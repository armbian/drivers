# SPDX-License-Identifier: GPL-2.0
# The feature switches are fixed in this header, not in Kconfig
ccflags-y += -include $(src)/aic8800-sdk-config.h
ccflags-y += -include $(src)/../aic8800-sdk-symbols.h
ccflags-y += -I$(src)
ccflags-y += -DAIC_TRACE_INCLUDE_PATH=$(src)
# Vendor code: these would fail builds with CONFIG_WERROR
ccflags-y += -Wno-error -Wno-implicit-fallthrough -Wno-missing-prototypes -Wno-missing-declarations
ccflags-y += -Wno-unused-variable -Wno-unused-function -Wno-expansion-to-defined

obj-$(CONFIG_AIC8800_SDK_USB) += aic8800_fdrv_usb.o
aic8800_fdrv_usb-y := \
	rwnx_msg_tx.o \
	rwnx_msg_rx.o \
	rwnx_utils.o \
	rwnx_cmds.o \
	rwnx_irqs.o \
	rwnx_cfgfile.o \
	rwnx_strs.o \
	rwnx_rx.o \
	rwnx_tx.o \
	rwnx_txq.o \
	rwnx_main.o \
	rwnx_mod_params.o \
	rwnx_mesh.o \
	rwnx_platform.o \
	rwnx_pci.o \
	rwnx_dini.o \
	rwnx_v7.o \
	rwnx_tdls.o \
	rwnx_radar.o \
	rwnx_wakelock.o \
	ipc_host.o \
	aic_vendor.o \
	aic_priv_cmd.o \
	md5.o \
	regdb.o \
	aicwf_tcp_ack.o \
	aicwf_txrxif.o \
	aicwf_compat_8800dc.o \
	aicwf_compat_8800d80.o \
	aicwf_compat_8800d80n.o \
	aicwf_compat_8800d80x2.o \
	aicwf_compat_8800dln.o \
	aicwf_usb.o \
	usb_host.o

aic8800_fdrv_usb-$(CONFIG_DEBUG_FS) += rwnx_debugfs.o rwnx_fw_trace.o
aic8800_fdrv_usb-$(CONFIG_NL80211_TESTMODE) += rwnx_testmode.o
aic8800_fdrv_usb-$(CONFIG_WIRELESS_EXT) += aicwf_wext_linux.o
