#ifndef __KSU_LINUX_5_4_COMPAT_H
#define __KSU_LINUX_5_4_COMPAT_H

#include <linux/version.h>

#if LINUX_VERSION_CODE < KERNEL_VERSION(5, 7, 0)
#ifndef TWA_RESUME
#define TWA_RESUME true
#endif
#endif

#endif /* __KSU_LINUX_5_4_COMPAT_H */
