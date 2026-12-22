/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_009804e0 @ 0x009804e0 (SporeApp(V2).c:884210)
int FUN_009804e0(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != -0x10d4d6c5) {
    iVar1 = FUN_00950eb0(this,param_1);
    return iVar1;
  }
  if (this != (void *)0x0) {
    return (int)this + 0xc;
  }
  return 0;
}

// FUN_00980630 @ 0x00980630 (SporeApp(V2).c:884227) [vcall_this]
void FUN_00980630(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_01444044;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}
