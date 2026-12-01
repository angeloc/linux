/* SPDX-License-Identifier: GPL-2.0 */
#ifndef __MACH_MSTAR_H
#define __MACH_MSTAR_H

#if defined(CONFIG_SUSPEND) && defined(CONFIG_MACH_INFINITY)
int msc313_pm_init(void);
#else
static inline int msc313_pm_init(void) { return 0; }
#endif

#endif
