/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e8cc90 @ 0x00e8cc90 (SporeApp(V2).c:1677886)
undefined4 * FUN_00e8cc90(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  param_1[6] = 0x3f800000;
  param_1[7] = 0x3f800000;
  param_1[9] = 0x3f6368f1;
  param_1[8] = 0x3f800000;
  param_1[10] = 0;
  *param_1 = &PTR_FUN_01486510;
  param_1[0xb] = 0x5c4fce4c;
  param_1[0xd] = 0;
  param_1[0xe] = 1;
  param_1[0xf] = 0;
  return param_1;
}

// FUN_00e8cd30 @ 0x00e8cd30 (SporeApp(V2).c:1677918) [ci_lift, code_label, vcall_this, vcall_unknown_this]
undefined4 * FUN_00e8cd30_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_00e8ce3d();
  extern uint LAB_00e8ce4e();
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iStack_c;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0x4ffcdeda);
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
  }
  iVar9 = piVar4[0x4b];
  iVar5 = FUN_00c35b60((int)piVar4);
  iVar1 = piVar4[0x4c];
  if (((*(int *)((int)this + 0x34) == iVar9) && (*(int *)((int)this + 0x38) == iVar5)) &&
     (*(int *)((int)this + 0x3c) == iVar1)) {
    uVar8 = *(undefined4 *)((int)this + 0x28);
    uVar2 = *(undefined4 *)((int)this + 0x2c);
    *param_1 = *(undefined4 *)((int)this + 0x24);
    param_1[1] = uVar8;
    param_1[2] = uVar2;
    goto LAB_00e8ce9d;
  }
  *(int *)((int)this + 0x34) = iVar9;
  *(int *)((int)this + 0x38) = iVar5;
  *(int *)((int)this + 0x3c) = iVar1;
  if ((int *)piVar4[0x4a] == (int *)0x0) {
    iStack_c = 0;
  }
  else {
    iStack_c = (**(code **)(*(int *)piVar4[0x4a] + 0x14))(0x4f176642);
  }
  if ((int *)piVar4[0x4a] == (int *)0x0) {
    param_2 = (int *)0x0;
  }
  else {
    param_2 = (int *)(**(code **)(*(int *)piVar4[0x4a] + 0x14))(0x4f396a66);
  }
  iVar7 = piVar4[0x4a];
  iVar6 = FUN_00b3d2b0();
  iVar6 = FUN_00ac79d0(iVar6);
  if (iVar7 == iVar6) {
    iVar7 = FUN_00b3d300();
    param_2 = (int *)FUN_00bfc5f0(iVar7);
  }
  if (iStack_c == 0) {
LAB_00e8ce3d: ;
    if (param_2 != (int *)0x0) {
      bVar3 = FUN_00c8e870((int)param_2);
      if (!bVar3) goto LAB_00e8ce4e;
    }
  }
  else {
    bVar3 = FUN_00c0b780(iStack_c);
    if (bVar3) goto LAB_00e8ce3d;
LAB_00e8ce4e: ;
    if (iVar9 == 3) {
      iVar9 = 0;
    }
  }
  uVar8 = 0;
  if (iVar1 == 1) {
    if ((iVar9 < 5) && (iVar5 < 7)) {
      uVar8 = *(undefined4 *)(&DAT_01486400 + (iVar9 * 7 + iVar5) * 4);
    }
  }
  else {
    uVar8 = *(undefined4 *)(&DAT_01486490 + (iVar5 + iVar9 * 4) * 4);
  }
  uVar2 = *(undefined4 *)((int)this + 0x28);
  *param_1 = uVar8;
  param_1[1] = uVar2;
  param_1[2] = 0xb4b1178d;
LAB_00e8ce9d: ;
  (**(code **)(*piVar4 + 4))((void *)(piVar4));
  return param_1;
}

// FUN_00e8cec0 @ 0x00e8cec0 (SporeApp(V2).c:1678013) [ci_lift, frame, vcall_unknown_this]
int * FUN_00e8cec0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator/cBundleView",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00e8cc90(puVar2);
  }
  puVar2 = (undefined4 *)((int)this + 0x18);
  *puVar2 = 0x3f800000;
  *(undefined4 *)((int)this + 0x1c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x20) = 0x3f800000;
  puVar4 = FUN_00e8cd30(this,local_c,param_1);
  puVar6 = (undefined4 *)((int)this + 0x24);
  *puVar6 = *puVar4;
  *(undefined4 *)((int)this + 0x28) = puVar4[1];
  *(undefined4 *)((int)this + 0x2c) = puVar4[2];
  iVar1 = *piVar3;
  piVar5 = FUN_00b3d520();
  (**(code **)(iVar1 + 0x28))(param_1,piVar5,puVar6,puVar2);
  return piVar3;
}
#undef local_c
