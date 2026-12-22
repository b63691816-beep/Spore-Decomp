/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00980250 @ 0x00980250 (SporeApp(V2).c:884076) [vcall_this]
void FUN_00980250(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_01443e0c;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// thunk_FUN_0083f5d0 @ 0x? (SporeApp(V2).c:884091)
undefined4 thunk_FUN_0083f5d0(int param_1)
{
  undefined4 uVar1;
  
  uVar1 = EA_ArgScript_cBlockCommandBase_AddRef(param_1);
  return uVar1;
}
