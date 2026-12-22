/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0085a820 @ 0x0085a820 (SporeApp(V2).c:680262) [ci_lift, vcall_this]
void FUN_0085a820_ghidra(int param_1)
{
  FUN_0085a5e0();
  FUN_0085a780();
  (*(code *)**(undefined4 **)(param_1 + 0x5bc))((void *)(param_1 + 0x5bc), param_1);
  (*(code *)**(undefined4 **)(param_1 + 0x5ac))((void *)(param_1 + 0x5ac), param_1);
  **(undefined4 **)(param_1 + 0x5b4) = *(undefined4 *)(*(int *)(param_1 + 0x5ac) + 4);
  return;
}

// FUN_0085a860 @ 0x0085a860 (SporeApp(V2).c:680275) [ci_lift, vcall_this, vcall_this_explicit]
int FUN_0085a860_ghidra(int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[0x16d];
  if (*(int *)(iVar1 + 0x14) != 0) {
    return 2;
  }
  iVar2 = (**(code **)(param_1[0x16e] + 4))((void *)(param_1 + 0x16e), param_1);
  if (iVar2 == 1) {
    if (*(int *)(iVar1 + 0x18) != 0) {
      FUN_0085a3e0();
      *(undefined4 *)(iVar1 + 0x18) = 0;
      return 1;
    }
    if (*(int *)(iVar1 + 0x10) == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x22;
      (**(code **)*param_1)(param_1);
    }
    FUN_0085a820((int)param_1);
  }
  else if (iVar2 == 2) {
    *(undefined4 *)(iVar1 + 0x14) = 1;
    if (*(int *)(iVar1 + 0x18) == 0) {
      if (param_1[0x24] < param_1[0x26]) {
        param_1[0x26] = param_1[0x24];
        return 2;
      }
    }
    else if (*(int *)(param_1[0x16e] + 0x54) != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x3a;
      (**(code **)*param_1)(param_1);
      return 2;
    }
  }
  return iVar2;
}

// FUN_0085a930 @ 0x0085a930 (SporeApp(V2).c:680317) [vcall_this, vcall_this_explicit]
void FUN_0085a930(int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[0x16d];
  *puVar1 = FUN_0085a860;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 1;
  (**(code **)(*param_1 + 0x10))(param_1);
  (**(code **)param_1[0x16e])((void *)(param_1 + 0x16e), param_1);
  param_1[0x28] = 0;
  return;
}
