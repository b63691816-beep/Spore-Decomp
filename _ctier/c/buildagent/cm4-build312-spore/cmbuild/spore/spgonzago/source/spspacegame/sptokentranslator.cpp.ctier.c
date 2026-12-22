/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0104a300 @ 0x0104a300 (SporeApp(V2).c:1957575)
undefined4 * FUN_0104a300(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0104a210(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
