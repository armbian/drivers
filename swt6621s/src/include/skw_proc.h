/* SPDX-License-Identifier: GPL-2.0 */
/*
 * Since Linux 7.5 procfs copies what is written to an entry into a kernel
 * buffer, and calls ->proc_write_buf() with that instead of a user pointer.
 */
#ifndef __SKW_PROC_H__
#define __SKW_PROC_H__

#include <linux/proc_fs.h>
#include <linux/string.h>
#include <linux/uaccess.h>
#include <linux/version.h>

#if LINUX_VERSION_CODE >= KERNEL_VERSION(7, 5, 0)
typedef char *skw_proc_buf_t;

static inline unsigned long skw_proc_copy(void *to, skw_proc_buf_t from, unsigned long n)
{
	memcpy(to, from, n);
	return 0;
}

static inline int skw_proc_get_char(char *c, skw_proc_buf_t from)
{
	*c = *from;
	return 0;
}
#else
typedef const char __user *skw_proc_buf_t;

static inline unsigned long skw_proc_copy(void *to, skw_proc_buf_t from, unsigned long n)
{
	return copy_from_user(to, from, n);
}

static inline int skw_proc_get_char(char *c, skw_proc_buf_t from)
{
	return get_user(*c, from);
}
#endif

#endif /* __SKW_PROC_H__ */
