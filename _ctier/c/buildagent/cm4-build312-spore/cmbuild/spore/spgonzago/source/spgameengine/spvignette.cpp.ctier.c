/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bc36b0 @ 0x00bc36b0 (SporeApp(V2).c:1247806)
undefined4 * FUN_00bc36b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b11600(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
