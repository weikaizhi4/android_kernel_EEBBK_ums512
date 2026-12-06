/* P22H190: weak stubs for OPPO/Realme project-info hooks that the vendor
 * battery driver calls but our board never provides. */
#include <linux/types.h>
#include <linux/module.h>
#include <linux/hardware_info.h>

struct oplus_gauge_chip;

__attribute__((weak)) void get_hardware_info_data(enum hardware_id id, const void *data) { }
__attribute__((weak)) void oplus_gauge_init(struct oplus_gauge_chip *chip) { }
EXPORT_SYMBOL(get_hardware_info_data);
EXPORT_SYMBOL(oplus_gauge_init);
