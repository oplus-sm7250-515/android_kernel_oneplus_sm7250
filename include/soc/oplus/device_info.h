/* SPDX-License-Identifier: GPL-2.0-only */
#ifndef _OPLUS_DEVICE_INFO_H
#define _OPLUS_DEVICE_INFO_H
struct manufacture_info {
	char *version;
	char *manufacture;
	char *fw_path;
};
static inline int register_device_proc(char *name, char *version, char *vendor)
{
	return 0;
}
int register_devinfo(char *name, struct manufacture_info *info);
#endif
