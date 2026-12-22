/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005c1e20 @ 0x005c1e20 (SporeApp(V2).c:218612) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_005c1e20_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffdc;
  undefined4 stack0xffffffe0;
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *unaff_ESI;
  int **ppiVar7;
  int **ppiVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define auStack_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  iVar6 = param_1[2];
  if (param_1[2] == 0) {
    iVar6 = DAT_01514dd0;
  }
  local_14 = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_14;
  if (local_14 != (int *)0x0) {
    local_14 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar4 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *param_1,iVar6);
  if (unaff_ESI == (int *)0x0) {
    return uVar4 & 0xffffff00;
  }
  *(undefined4 *)((int)this + 0x74) = *param_1;
  puVar11 = auStack_8;
  uVar10 = 0x337bf31;
  cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI));
  if ((cVar2 != '\0') && (*(short *)((int)puStack_10 + 0x12) == 1)) {
    puVar5 = FUN_0041e920(puStack_10);
    *(undefined1 *)((int)this + 0x50) = *(undefined1 *)puVar5;
  }
  if (((&local_14 != (int **)0x0) &&
      (cVar2 = (*(code *)local_14[9])(0x88025f5,&puStack_10), cVar2 != '\0')) &&
     (*(short *)((int)puStack_10 + 0x12) == 1)) {
    puVar5 = FUN_0041e920(puStack_10);
    *(undefined1 *)((int)this + 0x70) = *(undefined1 *)puVar5;
  }
  FUN_006a12a0((int *)&local_14,0xd20d4636,(int)this + 0x54,uVar10,puVar11);
  if (((&local_14 != (int **)0x0) &&
      (cVar2 = (*(code *)local_14[9])(0x3e0a564,&puStack_10), cVar2 != '\0')) &&
     (*(short *)((int)puStack_10 + 0x12) == 10)) {
    puVar5 = FUN_0041ea00(puStack_10);
    *(undefined4 *)((int)this + 0x58) = *puVar5;
  }
  uVar9 = 0xb35d7835;
  ppiVar8 = &local_14;
  FUN_006a1250((int *)&local_14,0xb35d7835,&stack0xffffffe0,uVar10,puVar11);
  *(undefined4 *)((int)this + 0x78) = 0;
  ppiVar7 = &local_14;
  FUN_006a1250((int *)&local_14,0xe6a31466,(int)this + 0x7c,ppiVar8,uVar9);
  FUN_006a0ae0((int *)&local_14,(int *)0x44f6c09,(int)&stack0xffffffdc,(int)this + 0x88,ppiVar7);
  if (((&local_14 != (int **)0x0) &&
      (cVar2 = (*(code *)local_14[9])(0x35eeb8b5,&puStack_10), cVar2 != '\0')) &&
     (*(short *)((int)puStack_10 + 0x12) == 10)) {
    puVar5 = FUN_0041ea00(puStack_10);
    *(undefined4 *)((int)this + 0x4c) = *puVar5;
  }
  if (iStack_c == 0) {
    FUN_006a12a0((int *)&local_14,0x9a6aaae5,(int)this + 0x48,uVar10,puVar11);
  }
  else {
    *(int *)((int)this + 0x48) = iStack_c;
  }
  uVar10 = FUN_006a1360((int *)&local_14,0x2e1942a8,(int)this + 0x5c,uVar10,puVar11);
  if (&local_14 != (int **)0x0) {
    uVar10 = (*(code *)local_14[1])();
  }
  return CONCAT31((int3)((uint)uVar10 >> 8),1);
}
#undef local_14
#undef puStack_10
#undef iStack_c
#undef auStack_8

// FUN_005c2020 @ 0x005c2020 (SporeApp(V2).c:218696)
undefined4 * FUN_005c2020(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_013f1ab0;
  *param_1 = &PTR_FUN_013f7ec4;
  param_1[2] = &PTR_FUN_013f7eb4;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0x89845152;
  param_1[0x13] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[0x15] = 0xffffffff;
  param_1[0x16] = 0xffffffff;
  FUN_006b5060(param_1 + 0x17);
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  *(undefined1 *)(param_1 + 0x23) = 0;
  return param_1;
}
