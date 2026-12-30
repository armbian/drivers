/* SPDX-License-Identifier: GPL-2.0 */
#ifndef __AIC8800_SDK_FW_H
#define __AIC8800_SDK_FW_H

#include <linux/device.h>
#include <linux/firmware.h>
#include <linux/slab.h>
#include <linux/string.h>
#include <linux/vmalloc.h>

#define AIC8800_SDK_FW_DIR_SDIO	"aic8800/SDIO"
#define AIC8800_SDK_FW_DIR_USB	"aic8800/USB"

/*
 * Load <dir>/<name> from the firmware search path into a vmalloc'ed buffer,
 * with a NUL after the last byte (the text files are parsed as strings).
 *
 * This replaces the SDK's filp_open() loaders. Those run in kthreads too, where
 * the root filesystem is not visible since Linux 7.3.
 *
 * An absolute aic_fw_path below /lib/firmware (as in the modprobe.d files for
 * the DKMS packages) still works.
 *
 * Returns the size of the file, or -1.
 */
static inline int aic8800_sdk_load_fw(void **buf, const char *dir,
				      const char *name, struct device *dev)
{
	static const char root[] = "/lib/firmware/";
	const struct firmware *fw;
	char *path, *data;
	int ret;

	*buf = NULL;

	if (!strncmp(dir, root, sizeof(root) - 1))
		dir += sizeof(root) - 1;

	path = kasprintf(GFP_KERNEL, "%s/%s", dir, name);
	if (!path)
		return -1;

	ret = request_firmware_direct(&fw, path, dev);
	if (ret) {
		pr_err("aic8800_sdk: cannot load firmware %s: %d\n", path, ret);
		goto out;
	}

	ret = -1;
	if (!fw->size) {
		pr_err("aic8800_sdk: firmware %s is empty\n", path);
		goto release;
	}

	data = vmalloc(fw->size + 1);
	if (!data)
		goto release;

	memcpy(data, fw->data, fw->size);
	data[fw->size] = '\0';
	*buf = data;
	ret = fw->size;
	pr_debug("aic8800_sdk: loaded firmware %s, %d bytes\n", path, ret);

release:
	release_firmware(fw);
out:
	kfree(path);
	return ret < 0 ? -1 : ret;
}

#endif
