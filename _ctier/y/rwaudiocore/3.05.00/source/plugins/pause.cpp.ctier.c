/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0113ae80 @ 0x0113ae80 (SporeApp(V2).c:2108607)
undefined4 * FUN_0113ae80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  sys_gui();
  *(undefined ***)this = &PTR_FUN_014bc0ec;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
