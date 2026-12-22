/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0097dad0 @ 0x0097dad0 (SporeApp(V2).c:882888)
undefined4 * FUN_0097dad0(undefined4 *param_1)
{
  undefined4 *this;
  
  FUN_00962a10(param_1);
  this = param_1 + 1;
  *param_1 = &PTR_FUN_01443308;
  *this = &PTR_FUN_014431e8;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  FUN_00961760(this,0x40,'\x01');
  FUN_00961760(this,0x10,'\x01');
  FUN_00961760(this,0x200,'\x01');
  return param_1;
}

// FUN_0097e140 @ 0x0097e140 (SporeApp(V2).c:883155) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_0097e140_ghidra(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint *puVar7;
  
  iVar1 = *(int *)(param_1 + 4);
  puVar7 = *(uint **)(param_2 + 4);
  iVar2 = *(int *)(param_2 + 8);
  uVar5 = FUN_0097e030((void *)(iVar1 + 0xc),*(int *)(iVar1 + 0x10),*(uint *)(iVar1 + 0x14));
  *(undefined4 *)(iVar1 + 0x18) = 0;
  for (; iVar2 != 0; iVar2 = iVar2 + -1) {
    piVar3 = (int *)puVar7[3];
    if (piVar3 != (int *)0x0) {
      param_2 = *puVar7;
      puVar6 = (uint *)FUN_0097e0b0((void *)(iVar1 + 0xc),&param_2);
      piVar4 = (int *)puVar6[2];
      if (piVar3 != piVar4) {
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
        }
        puVar6[2] = (uint)piVar3;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      *puVar6 = puVar7[1];
      puVar6[1] = puVar7[2];
      uVar5 = (**(code **)(*(int *)puVar7[3] + 4))();
    }
    puVar7 = puVar7 + 4;
  }
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_0097e1f0 @ 0x0097e1f0 (SporeApp(V2).c:883197) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_0097e1f0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_014433a8;
  param_1[1] = &PTR_LAB_01443390;
  piVar1 = (int *)param_1[0x1d7];
  if (piVar1 != (int *)0x0) {
    param_1[0x1d7] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if ((int *)param_1[0x1d7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d7] + 4))();
  }
  FUN_0097e030(param_1 + 3,param_1[4],param_1[5]);
  puVar2 = (undefined4 *)param_1[4];
  param_1[6] = 0;
  if ((1 < (uint)param_1[5]) && (puVar2 != (undefined4 *)param_1[0xf])) {
    if (((undefined4 *)param_1[0xc] <= puVar2) && (puVar2 < (undefined4 *)param_1[0xd])) {
      *puVar2 = param_1[10];
      param_1[10] = puVar2;
      *param_1 = &PTR_purecall_013eb938;
      param_1[1] = &PTR_purecall_013eb938;
      return;
    }
    FUN_00f47380((int)puVar2);
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_purecall_013eb938;
  return;
}

// EA_UTFWinControls_ImageCursorProvider_ImageCursorProvider_189b60 @ 0x0097e380 (SporeApp(V2).c:883267) [ci_lift, vcall_this]
undefined4 * EA_UTFWinControls_ImageCursorProvider_ImageCursorProvider_189b60_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  
  param_1[1] = &PTR_purecall_013fa72c;
  *param_1 = &PTR_FUN_014433a8;
  param_1[1] = &PTR_LAB_01443390;
  param_1[2] = 0;
  FUN_0097e2b0(param_1 + 3);
  param_1[0x1d7] = 0;
  piVar2 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x218,4,"ImageCursorProvider/CursorWindow",piVar2);
  if (puVar3 == (uint *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_0097dad0(puVar3);
  }
  piVar1 = (int *)param_1[0x1d7];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    param_1[0x1d7] = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return param_1;
}
