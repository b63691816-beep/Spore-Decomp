/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011eb110 @ 0x011eb110 (SporeApp(V2).c:2228512) [ci_lift, unknown_ret]
undefined4 FUN_011eb110_ghidra(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)this + 4);
  *(int *)((int)this + 4) = iVar2 + 1;
  puVar1 = (undefined4 *)((int)this + iVar2 * 0x14 + 8);
  *puVar1 = param_1;
  puVar1[1] = FUN_011eb0d0;
  puVar1[2] = FUN_011fb220;
  puVar1[3] = FUN_012057f0;
  puVar1[4] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
