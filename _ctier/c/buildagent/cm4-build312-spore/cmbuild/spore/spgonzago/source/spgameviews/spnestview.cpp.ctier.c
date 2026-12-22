/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e8df50 @ 0x00e8df50 (SporeApp(V2).c:1678404) [frame, vcall_this]
void FUN_00e8df50(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined *puVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_c = -0x169f5fc1;
  local_8 = 0;
  local_4 = 0;
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c01) {
    pvVar2 = (void *)FUN_00401090();
    iVar3 = FUN_004df420(pvVar2);
    iVar4 = FUN_00c6aa30(param_1);
    iVar5 = *(int *)(param_1 + 0x128);
    if (iVar4 == iVar3) {
      if ((iVar5 == 0) || (*(char *)(iVar5 + 0x84) == '\0')) {
        iVar5 = 0;
      }
      else {
        iVar5 = FUN_00d51660();
        iVar5 = EA_XML_XmlReader_SourcePath(iVar5);
      }
      if (iVar5 == 0) {
        local_c = -0x784d533e;
      }
      else if (iVar5 == 1) {
        local_c = -0x784d533d;
      }
      else {
        local_c = -0x784d5340;
      }
    }
    else {
      local_c = -0x1d65672;
      if (*(char *)(iVar5 + 400) == '\0') {
        local_c = 0x2d12268b;
      }
    }
    local_8 = 0;
    local_4 = 0;
  }
  piVar6 = (int *)(**(code **)(*(int *)(param_1 + 0x34) + 0x98))((void *)(param_1 + 0x34));
  if (((*piVar6 != local_c) || (piVar6[1] != local_8)) || (piVar6[2] != local_4)) {
    (**(code **)(*(int *)(param_1 + 0x34) + 0x94))((void *)(param_1 + 0x34), &local_c);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00e8e160 @ 0x00e8e160 (SporeApp(V2).c:1678514) [ci_lift, vcall_this, vcall_unknown_this]
int * FUN_00e8e160_ghidra(int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x34,"Simulator/cNestView",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_00e92af0(piVar2);
    piVar2[6] = 0x3f800000;
    piVar2[7] = 0x3f800000;
    *piVar2 = (int)&PTR_FUN_014866dc;
    piVar2[8] = 0x3f800000;
  }
  if (param_1 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1b92b27);
  }
  FUN_00e8df50(iVar3);
  iVar1 = *piVar2;
  uVar4 = (**(code **)(*(int *)(iVar3 + 0x34) + 0x98))((void *)(iVar3 + 0x34), &DAT_015a8890);
  piVar5 = FUN_00b3d520();
  (**(code **)(iVar1 + 0x28))(param_1,piVar5,uVar4);
  return piVar2;
}

// FUN_00e8e220 @ 0x00e8e220 (SporeApp(V2).c:1678550) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e8e220_ghidra(int *param_1)
{
  uint *puVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  void *pvVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  
  piVar6 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1));
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x1b92b27);
  }
  if (*(char *)((int)piVar6 + 0xa9) != '\0') {
    iVar7 = FUN_00b3d310();
    if (*(int *)(iVar7 + 0x20) == 0) {
      iVar7 = (**(code **)(piVar6[0xd] + 0xac))((void *)(piVar6 + 0xd));
      if ((iVar7 != 0) && ((char)param_1[0xc] == '\0')) {
        uVar8 = FUN_00b53940(piVar6 + 0xd);
        if (uVar8 == 0) {
          piVar10 = piVar6;
          pvVar9 = (void *)FUN_00b3d310();
          FUN_00b48770(pvVar9,piVar10);
        }
      }
    }
    if ((char)piVar6[0x48] != '\0') {
      piVar10 = (int *)(**(code **)(piVar6[0xd] + 0x98))((void *)(piVar6 + 0xd));
      iVar7 = piVar10[1];
      iVar2 = piVar10[2];
      iVar3 = *piVar10;
      piVar10 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1));
      if (piVar10 == (int *)0x0) {
        iVar11 = 0;
      }
      else {
        iVar11 = (**(code **)(*piVar10 + 0xc))((void *)(piVar10), 0x1b92b27);
      }
      FUN_00e8df50(iVar11);
      pcVar4 = *(code **)(piVar6[0xd] + 0x98);
      *(undefined1 *)(piVar6 + 0x48) = 0;
      piVar10 = (int *)(*pcVar4)();
      if (((iVar3 != *piVar10) || (iVar7 != piVar10[1])) || (iVar2 != piVar10[2])) {
        (**(code **)(piVar6[0xd] + 0xa4))((void *)(piVar6 + 0xd));
      }
    }
    iVar7 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
    if (iVar7 == 0) {
      cVar5 = (**(code **)(piVar6[0xd] + 0x90))((void *)(piVar6 + 0xd));
      if (cVar5 != '\0') {
        iVar7 = *param_1;
        uVar12 = (**(code **)(piVar6[0xd] + 0x98))((void *)(piVar6 + 0xd), &DAT_015a8890);
        piVar10 = FUN_00b3d520();
        (**(code **)(iVar7 + 0x28))(piVar6,piVar10,uVar12);
      }
    }
    (**(code **)(*param_1 + 0x18))((void *)(param_1), 1);
    (**(code **)(*param_1 + 0x10))((void *)(param_1), 1);
    iVar7 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
    if (iVar7 != 0) {
      piVar6 = (int *)SP_ModelManager();
      uVar8 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6), 0x6669387,0);
      if (uVar8 < 0x40) {
        puVar1 = (uint *)(iVar7 + 0x44 + (uVar8 >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)uVar8 & 0x1f);
      }
    }
    FUN_00e92ca0(param_1);
    return;
  }
  piVar10 = piVar6 + 0xd;
  iVar7 = (**(code **)(piVar6[0xd] + 0xac))((void *)(piVar6 + 0xd));
  if (iVar7 != 0) {
    pvVar9 = (void *)FUN_00b3d310();
    FUN_00b470b0(pvVar9,piVar6);
  }
  (**(code **)(*param_1 + 0x18))((void *)(param_1), 0);
  (**(code **)(*param_1 + 0x10))((void *)(param_1), 0);
  (**(code **)(*piVar10 + 0xa4))((void *)(piVar10));
  return;
}

// FUN_00e8e420 @ 0x00e8e420 (SporeApp(V2).c:1678644) [frame, vcall_this, vcall_this_var]
#undef DAT_015d96fc
#undef DAT_015d97fc
#undef DAT_015d99fc
#define DAT_015d96fc (*(int *)GIMG(0x15d96fc))
#define DAT_015d97fc (*(int *)GIMG(0x15d97fc))
#define DAT_015d99fc (*(int *)GIMG(0x15d99fc))
void FUN_00e8e420(void *this, int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x60);
  code *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
#define auStack_5c GHIDRA_FARR(undefined4, [9], 0x5c)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define auStack_24 GHIDRA_FARR(undefined4, [7], 0x24)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  piVar2 = (int *)FUN_00c8b040(*(void **)((int)this + 0xc),param_1,0,param_2,0);
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
    uStack_34 = DAT_016c5370;
    uStack_30 = DAT_016c5374;
    sStack_36 = 0;
    uStack_2c = DAT_016c5378;
    uStack_38 = 0;
    iStack_28 = 0x3f800000;
    FUN_0041cb40(auStack_24,(undefined4 *)&DAT_016c534c);
    puVar3 = (undefined4 *)(**(code **)(**(int **)((int)this + 0xc) + 0x2c))((void *)(*(int *)((int)this + 0xc)));
    uStack_34 = *puVar3;
    uStack_30 = puVar3[1];
    uStack_2c = puVar3[2];
    uStack_38 = uStack_38 | 4;
    sStack_36 = sStack_36 + 1;
    pfVar4 = (float *)(**(code **)(**(int **)((int)this + 0xc) + 0x30))((void *)(*(int *)((int)this + 0xc)));
    FUN_0059c190(auStack_5c,pfVar4);
    pcVar1 = *(code **)(*piVar2 + 0x18);
    puVar3 = auStack_5c;
    puVar7 = auStack_24;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
    }
    uStack_38 = uStack_38 | 2;
    sStack_36 = sStack_36 + 2;
    iStack_28 = param_3;
    (*pcVar1)((void *)(piVar2), &uStack_38);
    piVar5 = FUN_00a7a960(3);
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    piVar5[6] = 1;
    iVar6 = param_3 * 0xc;
    piVar5[4] = *(int *)(iVar6 + DAT_015d96fc);
    piVar5[5] = 0;
    piVar5[10] = 2;
    piVar5[8] = *(int *)(iVar6 + DAT_015d99fc);
    piVar5[9] = 0;
    piVar5[0xe] = 3;
    piVar5[0xc] = *(int *)(iVar6 + DAT_015d97fc);
    piVar5[0xd] = 0;
    (**(code **)(*piVar2 + 0x4c))((void *)(piVar2), 3,piVar5);
    (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 1);
    FUN_00c88980(*(void **)((int)this + 0xc),iStack_8);
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  return;
}
#undef auStack_5c
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef iStack_28
#undef auStack_24
#undef iStack_8
#undef DAT_015d96fc
#undef DAT_015d97fc
#undef DAT_015d99fc
#define DAT_015d96fc (*(undefined4 *)GIMG(0x15d96fc))
#define DAT_015d97fc (*(undefined4 *)GIMG(0x15d97fc))
#define DAT_015d99fc (*(undefined4 *)GIMG(0x15d99fc))
