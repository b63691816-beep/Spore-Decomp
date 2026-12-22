/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005f0140 @ 0x005f0140 (SporeApp(V2).c:248041) [code_label, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_005f0140(int param_1)
{
  extern uint LAB_005a4150();
  void *pvVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  wchar_t *pwVar7;
  char cVar8;
  undefined4 uVar9;
  
  pvVar1 = (void *)DoAllocateBuckets_e68c90(200,"Editor",0);
  if (pvVar1 == (void *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_005ed360(pvVar1,1);
  }
  piVar5 = *(int **)(param_1 + 0x44);
  if (piVar2 != piVar5) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0x44) = piVar2;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x44) + 0x1c))((void *)(*(int *)(param_1 + 0x44)));
  pvVar1 = (void *)DoAllocateBuckets_e68c90(200,"Editor",0);
  if (pvVar1 == (void *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_005ed360(pvVar1,1);
  }
  piVar5 = *(int **)(param_1 + 0x48);
  if (piVar2 != piVar5) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0x48) = piVar2;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x48) + 0x1c))((void *)(*(int *)(param_1 + 0x48)));
  iVar3 = FUN_0067cad0();
  uVar4 = FUN_006c10e0(iVar3);
  piVar2 = (int *)FUN_0067cb20();
  piVar5 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2), L"SwatchManager");
  piVar2 = *(int **)(param_1 + 0x4c);
  if (piVar5 != piVar2) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)(param_1 + 0x4c) = piVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
    piVar2 = (int *)FUN_0067cb20();
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), 0x4373c4f);
  }
  (**(code **)(**(int **)(param_1 + 0x4c) + 0x1c))((void *)(*(int *)(param_1 + 0x4c)), uVar4,1,1,0,0);
  piVar5 = (int *)FUN_007c7700();
  piVar2 = *(int **)(param_1 + 0x50);
  if (piVar5 != piVar2) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
    *(int **)(param_1 + 0x50) = piVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x50) + 0x10))((void *)(*(int *)(param_1 + 0x50)), "swatchcamera");
    (**(code **)(**(int **)(param_1 + 0x50) + 0x20))((void *)(*(int *)(param_1 + 0x50)), 0xfcc521,&LAB_005a4150);
    (**(code **)(**(int **)(param_1 + 0x50) + 0x28))((void *)(*(int *)(param_1 + 0x50)));
  }
  uVar9 = 0;
  uVar4 = 0;
  cVar8 = '\x01';
  pwVar7 = L"cursor-grab_open";
  uVar6 = 0x648fbf1;
  pvVar1 = (void *)FUN_0067cab0();
  FUN_00802050(pvVar1,uVar6,pwVar7,cVar8,uVar4,uVar9);
  uVar9 = 0;
  uVar4 = 0;
  cVar8 = '\x01';
  pwVar7 = L"cursor-grab_close";
  uVar6 = 0x6493807;
  pvVar1 = (void *)FUN_0067cab0();
  FUN_00802050(pvVar1,uVar6,pwVar7,cVar8,uVar4,uVar9);
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00646ae0 @ 0x00646ae0 (SporeApp(V2).c:308118) [ci_lift, frame, vcall_unknown_this]
void FUN_00646ae0_ghidra(int param_1)
{
  GHIDRA_FRAME(0xb8);
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
#define auStack_b8 GHIDRA_FARR(undefined4, [9], 0xb8)
#define auStack_94 GHIDRA_FARR(undefined4, [4], 0x94)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_48 GHIDRA_FARR(undefined1, [16], 0x48)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define local_24 GHIDRA_FARR(undefined1, [16], 0x24)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
  
  if (*(int *)(param_1 + 0xb8) != 0) {
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    piVar2 = (int *)FUN_0067cb40();
    iVar1 = *piVar2;
    puVar3 = (undefined4 *)FUN_00558830((int)local_24);
    uStack_84 = 0x646b37;
    puVar4 = FUN_005589c0(local_48,0x2dc9d1e,0,0x80000000,0x7fffffff);
    puVar7 = auStack_94;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar3 = auStack_b8;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar3 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar3 = puVar3 + 1;
    }
    (**(code **)(iVar1 + 0x34))(piVar2,&local_5c);
    for (uVar6 = uStack_38; uVar6 < uStack_34; uVar6 = uVar6 + 0x24) {
      FUN_006066f0(uVar6);
    }
    uVar6 = uStack_14;
    if ((uStack_38 != 0) && (*(int *)(uStack_38 - 4) != 0)) {
      FUN_00f47380(uStack_38);
      uVar6 = uStack_14;
    }
    for (; uVar6 < uStack_10; uVar6 = uVar6 + 0x24) {
      FUN_006066f0(uVar6);
    }
    if ((uStack_14 != 0) && (*(int *)(uStack_14 - 4) != 0)) {
      FUN_00f47380(uStack_14);
    }
    FUN_006445c0(&local_5c);
    if ((local_5c != 0) && (*(int *)(local_5c + -4) != 0)) {
      FUN_00f47380(local_5c);
    }
  }
  return;
}
#undef auStack_b8
#undef auStack_94
#undef uStack_84
#undef local_5c
#undef local_58
#undef local_54
#undef local_48
#undef uStack_38
#undef uStack_34
#undef local_24
#undef uStack_14
#undef uStack_10
