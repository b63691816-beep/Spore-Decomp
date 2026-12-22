/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00926640 @ 0x00926640 (SporeApp(V2).c:824865) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_00926640_ghidra(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_EAX;
  
  iVar1 = *(int *)(param_1 + 0xc);
  while (iVar1 != 0) {
    puVar2 = *(undefined4 **)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = *puVar2;
    in_EAX = (**(code **)(param_1 + 0x18))(puVar2,*(undefined4 *)(param_1 + 0x1c));
    iVar1 = *(int *)(param_1 + 0xc);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00926650 @ 0x00926650 (SporeApp(V2).c:824885) [ci_lift, code_label, vcall_unknown_this]
uint FUN_00926650_ghidra(void *this, int *param_1, int param_2)
{
  extern uint LAB_00926688();
  uint uVar1;
  
  if (param_1 == (int *)0x0) {
    while (param_2 == 0) {
      param_2 = (*(int *)((int)this + 8) + 2) * *(int *)this + 0xc;
    }
    if (param_2 != -1) {
      param_1 = (int *)(**(code **)((int)this + 0x14))(param_2,*(undefined4 *)((int)this + 0x1c));
      if (param_1 != (int *)0x0) goto LAB_00926688;
    }
    return 0;
  }
LAB_00926688: ;
  *param_1 = *(int *)((int)this + 0xc);
  param_1[1] = param_2;
  *(int **)((int)this + 0xc) = param_1;
  uVar1 = FUN_009265f0(this,(int)param_1);
  return uVar1;
}
