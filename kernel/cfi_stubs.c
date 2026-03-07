/*
 * Dummy symbol definitions to satisfy CFI jump table references that
 * are sometimes created erroneously when string data is misinterpreted as
 * a branch target.  These symbols are not actually called by the kernel
 * and exist only to keep the linker happy when building with
 * CONFIG_CFI_CLANG enabled.
 */

#include <linux/types.h>

#ifdef CONFIG_CFI_CLANG
void PT_REGS_PARM1(void) { }
void PT_REGS_PARM2(void) { }
void PT_REGS_PARM3(void) { }
void PT_REGS_SYSCALL_PARM4(void) { }
#endif
