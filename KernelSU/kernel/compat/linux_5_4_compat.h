#ifndef __KSU_LINUX_5_4_COMPAT_H
#define __KSU_LINUX_5_4_COMPAT_H

#include <linux/version.h>

#if LINUX_VERSION_CODE < KERNEL_VERSION(5, 7, 0)
#ifndef TWA_RESUME
#define TWA_RESUME true
#endif
#endif

#if LINUX_VERSION_CODE < KERNEL_VERSION(5, 8, 0)
#define copy_from_kernel_nofault probe_kernel_read
#define copy_to_kernel_nofault probe_kernel_write
#define copy_from_user_nofault probe_user_read
#define copy_to_user_nofault probe_user_write
#define strncpy_from_user_nofault strncpy_from_unsafe_user
#endif

#endif /* __KSU_LINUX_5_4_COMPAT_H */
