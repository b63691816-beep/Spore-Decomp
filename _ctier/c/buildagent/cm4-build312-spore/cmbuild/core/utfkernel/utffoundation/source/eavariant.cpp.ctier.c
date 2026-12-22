/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0093db80 @ 0x0093db80 (SporeApp(V2).c:844995) [ci_lift, unknown_ret]
undefined4 FUN_0093db80_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    (*(code *)PTR_FUN_0154eb48)(1,this,0,0,0,0);
  }
  if ((param_1 != '\0') && ((*(byte *)((int)this + 0x10) & 2) == 0)) {
    *(undefined2 *)((int)this + 0x12) = 0;
    *(undefined2 *)((int)this + 0x10) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
