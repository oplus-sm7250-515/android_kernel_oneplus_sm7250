/* SPDX-License-Identifier: GPL-2.0-only */
#ifndef _OPLUS_PROJECT_H
#define _OPLUS_PROJECT_H
static inline unsigned int get_project(void) { return 20801; }
static inline unsigned int get_PCB_Version(void) { return 0; }
static inline int is_project(int project) { return project == 20801; }
#endif
