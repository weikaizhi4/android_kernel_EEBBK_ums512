/* P22H190 (EEBBK) port: weak stubs for hooks provided by OPPO/Realme
 * device trees that this vendor tree assumes but our board does not have.
 */
#include <linux/types.h>
#include <linux/module.h>

__attribute__((weak)) int  set_lcm_bias_voltage_parameter(void *a) { return 0; }
__attribute__((weak)) int  set_lcm_bias_voltage_for_sprd(void *a) { return 0; }
__attribute__((weak)) int  lcd_bias_get_register_val(void *a) { return 0; }
__attribute__((weak)) int  touch_black_test(int en) { return 0; }
__attribute__((weak)) int  tp_gesture(int en) { return 0; }
__attribute__((weak)) int  himax_chip_common_resume_esd(void) { return 0; }
__attribute__((weak)) int  himax_chip_common_suspend_esd(void) { return 0; }
__attribute__((weak)) int  himax_mcu_vsn_recovery_flag;
__attribute__((weak)) char *search_str(const char *s, const char *n) { return 0; }
