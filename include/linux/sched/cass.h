/* SPDX-License-Identifier: GPL-2.0 */
#ifndef _LINUX_SCHED_CASS_H
#define _LINUX_SCHED_CASS_H

#include <linux/types.h>

struct task_struct;
struct cpumask;

#ifdef CONFIG_SCHED_CASS
int sched_cass_select_cpu(struct task_struct *p, const struct cpumask *allowed,
			 int prev_cpu, bool sync, bool rt);
#endif
#endif
