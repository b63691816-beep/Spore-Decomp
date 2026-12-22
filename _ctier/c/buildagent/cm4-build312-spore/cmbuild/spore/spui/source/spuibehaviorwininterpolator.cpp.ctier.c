/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007ff570 @ 0x007ff570 (SporeApp(V2).c:614550) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_007ff570_ghidra(void *this, double param_1_, int param_2)
{
  float param_1 = (float)param_1_;
  int iVar1;
  uint uVar2;
  
  if ((*(int *)((int)this + 0x10) != 0) && (param_2 == 0)) {
    if ((*(char *)((int)this + 0xd) != '\0') && (*(char *)((int)this + 0xc) == '\0')) {
      (**(code **)(*(int *)this + 0x28))((void *)(this));
      *(undefined1 *)((int)this + 0xc) = 1;
    }
    iVar1 = **(int **)((int)this + 0x10);
    uVar2 = FUN_007f5eb0(*(uint *)((int)this + 0x18),*(uint *)((int)this + 0x14),param_1);
    (**(code **)(iVar1 + 0x5c))(uVar2);
  }
  return;
}

// cSPUIBehaviorWinInterpolatorShadeColor_copy_from_value_from_window @ 0x007ff600 (SporeApp(V2).c:614570) [vcall_this]
void cSPUIBehaviorWinInterpolatorShadeColor_copy_from_value_from_window(int param_1)
{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x30))((void *)(*(int *)(param_1 + 0x10)));
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  return;
}

// FUN_007ff740 @ 0x007ff740 (SporeApp(V2).c:614598) [vcall_this]
void FUN_007ff740(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01416480;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}
