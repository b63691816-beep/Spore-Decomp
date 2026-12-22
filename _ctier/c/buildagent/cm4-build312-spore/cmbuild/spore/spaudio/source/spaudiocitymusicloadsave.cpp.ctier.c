/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ea20a0 @ 0x00ea20a0 (SporeApp(V2).c:1689580) [code_label]
void FUN_00ea20a0(int param_1)
{
  extern uint LAB_00ad0e52();
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + 8;
  }
  FUN_0064bc50(-0x3ecdf9e6,iVar1,&LAB_00ad0e52);
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}

// FUN_00ea20d0 @ 0x00ea20d0 (SporeApp(V2).c:1689598) [vcall_this]
void FUN_00ea20d0(void *this, int *param_1)
{
  int iVar1;
  
  FUN_008099a0(param_1,0,'\x01');
  (**(code **)(*param_1 + 0x7c))((void *)(param_1), 1,1);
  if (this == (void *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)this + 0xc;
  }
  (**(code **)(*param_1 + 0x104))((void *)(param_1), iVar1);
  *(undefined1 *)((int)this + 0x25) = 1;
  return;
}

// FUN_00ea2120 @ 0x00ea2120 (SporeApp(V2).c:1689618) [ci_lift, vcall_this]
void FUN_00ea2120_ghidra(void *this, int *param_1)
{
  int iVar1;
  
  if (this == (void *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)this + 0xc;
  }
  (**(code **)(*param_1 + 0x108))((void *)(param_1), iVar1);
  (**(code **)(*param_1 + 0x7c))((void *)(param_1), 1,0);
  FUN_00809c50(param_1,0);
  *(undefined1 *)((int)this + 0x25) = 0;
  return;
}

// FUN_00ea2170 @ 0x00ea2170 (SporeApp(V2).c:1689638) [vcall_this]
undefined4 * FUN_00ea2170(undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_0140b5a0;
  param_1[3] = &PTR_purecall_01442690;
  param_1[4] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_01487278;
  param_1[2] = &PTR_FUN_01487274;
  param_1[3] = &PTR_LAB_01487258;
  param_1[4] = &PTR_LAB_01487250;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  *(undefined1 *)((int)param_1 + 0x26) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0xffffffff;
  param_1[0xc] = 0xffffffff;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x10c,"Audio",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_00ea4a10(puVar3);
  }
  puVar1 = (undefined4 *)param_1[6];
  if (puVar3 != puVar1) {
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)(puVar3[1] + 4))((void *)(puVar3 + 1));
    }
    param_1[6] = puVar3;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)(puVar1[1] + 8))((void *)(puVar1 + 1));
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Audio",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)cSPUILayout_cSPUILayout(puVar3);
  }
  piVar2 = (int *)param_1[7];
  if (piVar4 != piVar2) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    param_1[7] = piVar4;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Audio",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)cSPUILayout_cSPUILayout(puVar3);
  }
  piVar2 = (int *)param_1[8];
  if (piVar4 != piVar2) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    param_1[8] = piVar4;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  return param_1;
}

// FUN_00ea2310 @ 0x00ea2310 (SporeApp(V2).c:1689720) [vcall_this]
undefined4 FUN_00ea2310(int param_1)
{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar1 = cSPUILayout_Init(*(void **)(param_1 + 0x20),(int *)&DAT_015a8bfc,'\x01',0x5b598fa);
  if ((char)uVar1 != '\0') {
    uVar1 = cSPUILayout_Init(*(void **)(param_1 + 0x1c),(int *)&DAT_015a8c08,'\x01',0x5b598fa);
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_00ea4f00(*(void **)(param_1 + 0x18),*(int **)(param_1 + 0x1c));
      if ((char)uVar1 != '\0') {
        FUN_00810590(*(void **)(param_1 + 0x20),0);
        FUN_00ea4330(*(void **)(param_1 + 0x18),0);
        piVar2 = (int *)SP_MessageServer();
        (**(code **)(*piVar2 + 0x24))((void *)(piVar2), param_1 + 0x10,0x50b4709);
        piVar2 = (int *)SP_MessageServer();
        uVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), param_1 + 0x10,0x5132389);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_00ea23a0 @ 0x00ea23a0 (SporeApp(V2).c:1689748) [vcall_this]
void FUN_00ea23a0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x14);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x14) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00ea4af0(*(void **)((int)this + 0x18),param_1);
  return;
}

// FUN_00ea25f0 @ 0x00ea25f0 (SporeApp(V2).c:1689850) [vcall_this]
void FUN_00ea25f0(void *param_1)
{
  int iVar1;
  int *piVar2;
  
  if ((*(char *)((int)param_1 + 0x26) != '\0') || (*(char *)((int)param_1 + 0x25) != '\0')) {
    iVar1 = FUN_0067dda0();
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_0067dda0();
      (**(code **)(*piVar2 + 0x14))
                ((void *)(piVar2), *(undefined4 *)((int)param_1 + 0x2c),*(undefined4 *)((int)param_1 + 0x30));
    }
    if (*(char *)((int)param_1 + 0x26) != '\0') {
      iVar1 = SP_Renderer();
      if (iVar1 != 0) {
        piVar2 = (int *)SP_Renderer();
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), *(undefined4 *)((int)param_1 + 0x28));
      }
    }
    *(undefined1 *)((int)param_1 + 0x26) = 0;
    if (*(char *)((int)param_1 + 0x25) != '\0') {
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x20),0x50232c0,'\x01');
      FUN_00ea2120(param_1,piVar2);
    }
    *(undefined1 *)((int)param_1 + 0x25) = 0;
  }
  return;
}

// FUN_00ea26f0 @ 0x00ea26f0 (SporeApp(V2).c:1689914) [vcall_this]
void FUN_00ea26f0(void *param_1)
{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  
  if (*(char *)((int)param_1 + 0x24) != '\0') {
    iVar1 = FUN_00401030();
    if (iVar1 != 0) {
      pvVar2 = (void *)FUN_00401030();
      FUN_0064ab20(pvVar2);
    }
  }
  *(undefined1 *)((int)param_1 + 0x24) = 0;
  FUN_00ea25f0(param_1);
  piVar3 = *(int **)((int)param_1 + 0x14);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x14) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), (int)param_1 + 0x10,0x50b4709,0xffffd8f1);
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), (int)param_1 + 0x10,0x5132389,0xffffd8f1);
  FUN_00ea4b40(*(void **)((int)param_1 + 0x18));
  FUN_00811ad0(*(void **)((int)param_1 + 0x1c),'\x01');
  FUN_00811ad0(*(void **)((int)param_1 + 0x20),'\x01');
  return;
}

// FUN_00ea2790 @ 0x00ea2790 (SporeApp(V2).c:1689947) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015a8bf8
#define DAT_015a8bf8 (*(int *)GIMG(0x15a8bf8))
undefined1 FUN_00ea2790_ghidra(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffcc;
  undefined4 stack0xffffffdc;
  void *pvVar1;
  int *piVar2;
  int iVar3;
  short *psVar4;
  undefined4 uVar5;
  undefined4 unaff_EBX;
  int iVar6;
  int *piVar7;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  if (DAT_015a8bf8 == param_4) {
    iVar6 = 0;
    local_1c = (int *)0x0;
    local_18 = param_2;
    local_14 = 0x30bdee3;
    local_10 = param_4;
    piVar2 = (int *)FUN_0067dcd0();
    piVar7 = local_1c;
    if (local_1c != (int *)0x0) {
      local_1c = (int *)0x0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    piVar7 = (int *)0x0;
    (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &local_18,&local_1c,0,0,0);
    if (piVar7 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x30bdee3);
    }
    unaff_EBX = local_14;
    local_1c = piStack_c;
    piVar2 = (int *)FUN_0067dcd0();
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &stack0xffffffdc,&stack0xffffffcc,0,0,0,0);
    if (local_1c != (int *)0x0) {
      iVar6 = (**(code **)(*local_1c + 0xc))((void *)(local_1c));
    }
    if ((iVar3 != 0) && (iVar6 != 0)) {
      pvVar1 = *(void **)(param_1 + 0x14);
      psVar4 = (short *)FUN_00414e10(iVar3);
      FUN_00eae090(pvVar1,psVar4);
      pvVar1 = *(void **)(param_1 + 0x14);
      psVar4 = (short *)FUN_005508c0(iVar3);
      FUN_00eae0c0(pvVar1,psVar4);
      uVar5 = FUN_00eb0b70(*(void **)(param_1 + 0x14),iVar6);
      if ((char)uVar5 != '\0') {
        FUN_00eaceb0();
      }
    }
    if (local_1c != (int *)0x0) {
      (**(code **)(*local_1c + 4))((void *)(local_1c));
    }
  }
  return (char)unaff_EBX;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef piStack_c
#undef DAT_015a8bf8
#define DAT_015a8bf8 (*(undefined4 *)GIMG(0x15a8bf8))

// FUN_00ea2a60 @ 0x00ea2a60 (SporeApp(V2).c:1690053) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00ea2a60_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x80);
  undefined4 stack0xffffff60;
  short *psVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  void *this;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int *in_stack_ffffff44;
  undefined4 uVar8;
  int iVar9;
#define piStack_7c GHIDRA_FVAR(int *, 0x7c)
#define puStack_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
  
  if ((*(char *)((int)param_1 + 0x25) == '\0') && (*(char *)((int)param_1 + 0x26) == '\0')) {
    uStack_74 = 0xea2a8d;
    FUN_008121b0(*(void **)((int)param_1 + 0x1c),(int *)0x0,'\x01',0x5b598fa);
    FUN_00810590(*(void **)((int)param_1 + 0x1c),1);
    FUN_00ea4610(*(int *)((int)param_1 + 0x18));
    uStack_74 = 0xea2aae;
    FUN_008121b0(*(void **)((int)param_1 + 0x1c),(int *)0x0,'\0',0x5b598fa);
    piVar3 = (int *)FUN_0067dda0();
    uStack_74 = 0x15;
    puStack_78 = (undefined4 *)0x80;
    piStack_7c = (int *)0x80;
    puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
    *(undefined4 *)((int)param_1 + 0x2c) = *puVar4;
    *(undefined4 *)((int)param_1 + 0x30) = puVar4[1];
    piVar3 = (int *)FUN_0067dda0();
    (**(code **)(*piVar3 + 0x48))((void *)(piVar3));
    this = (void *)DoAllocateBuckets_e68c90(0x30,"Audio",0);
    if (this == (void *)0x0) {
      puStack_78 = (undefined4 *)0x0;
    }
    else {
      puStack_78 = FUN_00e36150(this,0x43000000,*(int **)((int)param_1 + 0x1c),
                                *(undefined4 *)((int)param_1 + 0x2c),
                                *(undefined4 *)((int)param_1 + 0x30));
      if (puStack_78 != (undefined4 *)0x0) {
        (**(code **)*puStack_78)((void *)(puStack_78));
      }
    }
    piVar3 = (int *)DoAllocateBuckets_e68c90(0x18,"Audio",0);
    if (piVar3 == (int *)0x0) {
      piStack_7c = (int *)0x0;
      piVar3 = (int *)0x0;
    }
    else {
      piVar3[4] = 0;
      *piVar3 = (int)&PTR_FUN_013eb90c;
      LOCK();
      piVar3[1] = 0;
      UNLOCK();
      *piVar3 = (int)&PTR_LAB_01452a28;
      piStack_7c = piVar3;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3[2] = (int)param_1;
    piVar5 = (int *)SP_Renderer();
    uVar6 = (**(code **)(*piVar5 + 0x78))((void *)(piVar5));
    *(undefined4 *)((int)param_1 + 0x28) = uVar6;
    *(undefined1 *)((int)param_1 + 0x26) = 1;
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x20),0x50232c0,'\x01');
    iVar9 = 0x50229a8;
    piVar7 = (int *)(**(code **)(*piVar5 + 0xf0))((void *)(piVar5));
    psVar1 = *(short **)(*(int *)((int)param_1 + 0x14) + 0x178);
    if (*psVar1 == 0) {
      if (piVar7 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0xcf428691);
      }
      SP_cString_cString_df0910(&piStack_7c,0xc047e881,0x58c84e6);
      iVar2 = *piVar3;
      uVar8 = 0;
      uVar6 = SP_cString_c_str((int)&piStack_7c);
      (**(code **)(iVar2 + 0x60))(uVar6,uVar8);
      (**(code **)(*piVar3 + 0x8c))((void *)(piVar3), 0,0);
      in_stack_ffffff44 = (int *)0x9;
      (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 9,0);
      piVar3 = (int *)WindowManager();
      (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 0,iVar9);
      SP_cString_cString((int *)&stack0xffffff60);
      piVar3 = (int *)&DAT_00000001;
    }
    else {
      (**(code **)(*piVar7 + 0x80))((void *)(piVar7), psVar1);
    }
    piVar7 = (int *)(**(code **)(*piVar5 + 0xf0))((void *)(piVar5), 0x5023398,0);
    (**(code **)(*piVar7 + 0x80))((void *)(piVar7), *(undefined4 *)(*(int *)((int)param_1 + 0x14) + 0x188));
    FUN_00ea20d0(param_1,piVar5);
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
    if (in_stack_ffffff44 != (int *)0x0) {
      (**(code **)(*in_stack_ffffff44 + 4))((void *)(in_stack_ffffff44));
    }
  }
  return;
}
#undef piStack_7c
#undef puStack_78
#undef uStack_74

// FUN_00edc0e0 @ 0x00edc0e0 (SporeApp(V2).c:1726017) [ci_lift, frame, partial_var, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00edc0e0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x190);
  undefined4 stack0x00000000;
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
#define uStack_190 GHIDRA_FVAR(undefined4, 0x190)
#define fStack_18c GHIDRA_FVAR(float, 0x18c)
  float fVar19;
#define local_14c GHIDRA_FVAR(int *, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FVAR(undefined4, 0x144)
#define local_140 GHIDRA_FVAR(int, 0x140)
#define piStack_13c GHIDRA_FVAR(int *, 0x13c)
#define uStack_138 GHIDRA_FVAR(undefined1, 0x138)
#define uStack_137 GHIDRA_FVAR(undefined3, 0x137)
#define afStack_134 GHIDRA_FARR(float, [2], 0x134)
#define local_12c GHIDRA_FVAR(void *, 0x12c)
#define local_128 GHIDRA_FVAR(int *, 0x128)
#define local_120 GHIDRA_FARR(int, [11], 0x120)
#define auStack_f4 GHIDRA_FARR(undefined1, [20], 0xf4)
#define aiStack_e0 GHIDRA_FARR(int, [5], 0xe0)
#define iStack_cc GHIDRA_FVAR(int, 0xcc)
#define iStack_c8 GHIDRA_FVAR(int, 0xc8)
#define iStack_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(int *, 0xb8)
#define local_b4 GHIDRA_FVAR(int *, 0xb4)
#define local_a0 GHIDRA_FARR(int, [36], 0xa0)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
  
  local_12c = this;
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x743b980,'\x01');
  iVar4 = 8;
  local_128 = piVar3;
  local_120[0] = 0x7bd2d40;
  local_120[1] = 0x743b8e1;
  local_120[2] = 0x743b8e2;
  local_120[3] = 0x743b8e3;
  local_120[4] = 0x743b8e4;
  local_120[5] = 0x743b8e5;
  local_120[6] = 0x743b8e6;
  local_120[7] = 0x743b8e7;
  local_120[8] = 0x743b8e8;
  local_120[9] = 0x7bd2dd0;
  local_120[10] = 0x7bd2db8;
  if (param_1 + 1 < 8) {
    do {
      iVar8 = local_120[iVar4];
      local_120[iVar4] = local_120[iVar4 + 1];
      local_120[iVar4 + 1] = iVar8;
      iVar4 = iVar4 + -1;
    } while (param_1 + 1 < iVar4);
  }
  local_b4 = local_a0;
  local_b8 = local_a0;
  uVar13 = 0;
  do {
    local_14c = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),local_120[uVar13],'\x01');
    piVar14 = local_b4;
    local_144 = 0;
    local_148 = (float)CONCAT31(GHIDRA_PART(uint3, local_148, 1),1);
    local_140 = -0x40800000;
    if (local_b4 < &stack0x00000000) {
      local_b4 = local_b4 + 4;
      if (piVar14 != (int *)0x0) {
        *piVar14 = (int)local_14c;
        piVar14[1] = (int)local_148;
        piVar14[2] = 0;
        piVar14[3] = -0x40800000;
      }
    }
    else {
      FUN_00edbfc0(&local_b8,local_b4,&local_14c);
    }
    uVar13 = uVar13 + 1;
  } while (uVar13 < 0xb);
  pfVar5 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  afStack_134[0] = pfVar5[2] - *pfVar5;
  iVar4 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  piVar14 = local_b8;
  afStack_134[1] = *(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4);
  pfVar5 = (float *)(local_b8 + 2);
  *pfVar5 = 0.0;
  pfVar6 = (float *)(**(code **)(*(int *)*local_b8 + 0x38))((void *)(*local_b8));
  piVar14[3] = (int)((pfVar6[2] - *pfVar6) + *pfVar5);
  piVar7 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x7bd2dc0,'\x01');
  fVar19 = 0.0;
  (**(code **)(*piVar7 + 0x7c))((void *)(piVar7));
  iVar4 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7));
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = iVar4 + -0x20c;
  }
  (**(code **)(*(int *)(iVar4 + 0x20c) + 0x28))((void *)(iVar4 + 0x20c));
  uVar13 = 0;
  do {
    piVar11 = piVar14 + 4;
    piVar14[6] = (int)fVar19;
    if (uVar13 < 9) {
      iVar4 = FUN_00f3be30(*(int *)(DAT_016c7aa4 + 0x74));
      bVar1 = (int)uVar13 < iVar4;
    }
    else {
      bVar1 = false;
    }
    *(bool *)(piVar14 + 5) = bVar1;
    if (bVar1 != false) {
      fVar19 = fVar19 + 32.0;
      piVar12 = (int *)*piVar11;
      piVar14[7] = (int)fVar19;
      if (uVar13 == uStack_10) {
        iVar4 = 0x7428d90;
        piVar3 = (int *)(**(code **)(*piVar12 + 0xf0))((void *)(piVar12));
        fStack_18c = 2.1835108e-38;
        iVar4 = GetWindowDrawableImage(piVar3,iVar4);
        fStack_18c = 2.1835134e-38;
        (**(code **)(*piVar7 + 0x7c))((void *)(piVar7));
        fStack_18c = -5.189079e-30;
        uStack_190 = 0xedc386;
        iVar8 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7));
        if (iVar8 == 0) {
          iVar8 = 0;
        }
        else {
          iVar8 = iVar8 + -0x20c;
        }
        uStack_190 = 1;
        (**(code **)(*(int *)(iVar8 + 0x20c) + 0x28))((void *)(iVar8 + 0x20c));
        cVar2 = (**(code **)(*(int *)*piVar11 + 0xfc))((void *)(*piVar11));
        if (cVar2 != '\0') {
          piVar3 = (int *)WindowManager();
          (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 0,piVar7);
        }
        iVar8 = 0;
        (**(code **)(*(int *)*piVar11 + 0x7c))((void *)(*piVar11), 1);
        *piVar11 = (int)piVar7;
        piVar3 = (int *)(**(code **)(*piVar7 + 0xf0))((void *)(piVar7), 0x7428d90,0);
        FUN_008068d0(piVar3,iVar4,0);
        puVar9 = (undefined4 *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        uStack_190 = *puVar9;
        fStack_18c = (float)puVar9[1] -
                     ((float)*(int *)(iVar4 + 0x20) - ((float)puVar9[3] - (float)puVar9[1])) * 0.5;
        (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), &uStack_190);
        FUN_00f3be60(*(void **)(DAT_016c7aa4 + 0x74),0);
        SP_cString_cString_df0910(local_120 + 3,0xefdb68ec,0x760b0f8);
        piVar3 = (int *)(**(code **)(*(int *)*piVar11 + 0xf0))((void *)(*piVar11), 0x7959d08,1);
        iVar4 = *piVar3;
        uVar10 = SP_cString_c_str((int)(local_120 + 1));
        (**(code **)(iVar4 + 0x80))(uVar10);
        piVar3 = (int *)(**(code **)(*(int *)*piVar11 + 0xf0))((void *)(*piVar11), 0x743b978,1);
        uVar10 = FUN_00f26360(4);
        if ((piVar3 != (int *)0x0) &&
           (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xcf428691), piVar3 != (int *)0x0)) {
          (**(code **)(*piVar3 + 0x68))((void *)(piVar3), 0x20);
          (**(code **)(*piVar3 + 0x60))((void *)(piVar3), uVar10,0);
        }
        piVar3 = (int *)(**(code **)(*(int *)*piVar11 + 0xf0))((void *)(*piVar11), 0x710a140,1);
        uVar10 = FUN_00f26360(iVar8 + 0x3c);
        if ((piVar3 != (int *)0x0) &&
           (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xcf428691), piVar3 != (int *)0x0)) {
          (**(code **)(*piVar3 + 0x68))((void *)(piVar3), 0xc0);
          (**(code **)(*piVar3 + 0x60))((void *)(piVar3), uVar10,0);
        }
        piVar3 = (int *)(**(code **)(*(int *)*piVar11 + 0xf0))((void *)(*piVar11), 0x743bc38,1);
        iVar4 = *piVar3;
        iVar8 = FUN_00f3be30(*(int *)(DAT_016c7aa4 + 0x74));
        (**(code **)(iVar4 + 0x7c))(1,1 < iVar8);
        iVar8 = local_140;
        piVar3 = local_14c;
        iVar4 = local_14c[0x1e];
        piVar11 = cSPUILayout_FindWindowByID(*(void **)(local_140 + 0xc),0x7462210,'\x01');
        if ((piVar11 != (int *)0x0) &&
           (piVar11 = (int *)(**(code **)(*piVar11 + 0xc))((void *)(piVar11)), piVar11 != (int *)0x0)) {
          (**(code **)(*piVar11 + 0x28))((void *)(piVar11));
        }
        piVar11 = cSPUILayout_FindWindowByID(*(void **)(iVar8 + 0xc),0x7467fa8,'\x01');
        if (piVar11 != (int *)0x0) {
          (**(code **)(*piVar11 + 0x7c))((void *)(piVar11));
        }
        piVar11 = cSPUILayout_FindWindowByID(*(void **)(iVar8 + 0xc),0x7c3fbfe,'\x01');
        if (piVar11 != (int *)0x0) {
          (**(code **)(*piVar11 + 0x7c))((void *)(piVar11));
        }
        if (iVar4 != -1) {
          if (*(int **)(iVar8 + 0x4c) != (int *)0x0) {
            (**(code **)(**(int **)(iVar8 + 0x4c) + 0x1c))((void *)(*(int *)(iVar8 + 0x4c)));
            FUN_00f38bc0(*(void **)(iVar8 + 0x4c),piVar3[0x1e]);
          }
          piVar11 = cSPUILayout_FindWindowByID(*(void **)(iVar8 + 0xc),0x7e1fe70,'\x01');
          uStack_138 = CONCAT31(uStack_137,(char)piVar3[0x1f]);
          if ((piVar11 != (int *)0x0) &&
             (piVar12 = (int *)(**(code **)(*piVar11 + 0xc))((void *)(piVar11)), piVar12 != (int *)0x0)) {
            (**(code **)(*piVar12 + 0x28))((void *)(piVar12));
          }
          FUN_006b5060(local_120 + 6);
          if ((char)piVar3[0x1f] == '\0') {
            iVar4 = 0x615ffa7;
          }
          else {
            iVar4 = 0x615ffa8;
          }
          FUN_006b54b0(local_120 + 6,0xc0152a6d,iVar4);
          uVar10 = SP_cString_c_str((int)(local_120 + 6));
          fStack_18c = 2.1836396e-38;
          FUN_00806de0(piVar11,(char)uVar10);
          SP_cString_cString(local_120 + 6);
        }
        piVar11 = piVar14 + 8;
        iVar4 = FUN_00f3be30(*(int *)(DAT_016c7aa4 + 0x74));
        *(bool *)(piVar14 + 9) = iVar4 < 8;
        if ((int *)*piVar11 != (int *)0x0) {
          (**(code **)(*(int *)*piVar11 + 0x7c))((void *)(*piVar11));
        }
        SP_cString_cString_df0910(auStack_f4,0xf3108302,0x74663b1);
        uVar10 = SP_cString_c_str((int)auStack_f4);
        fStack_18c = 2.183654e-38;
        FUN_00806de0((int *)*piVar11,(char)uVar10);
        if ((char)piVar14[9] != '\0') {
          piVar14[10] = (int)fVar19;
          fVar19 = fVar19 + 32.0;
          piVar14[0xb] = (int)fVar19;
        }
        SP_cString_cString((int *)auStack_f4);
        SP_cString_cString(aiStack_e0);
        piVar3 = piStack_13c;
      }
      else {
        if ((piVar12 == (int *)0x0) || (iVar4 = (**(code **)(*piVar12 + 0xc))((void *)(piVar12)), iVar4 == 0)) {
          iVar4 = 0;
        }
        else {
          iVar4 = iVar4 + -0x20c;
        }
        (**(code **)(*(int *)(iVar4 + 0x20c) + 0x28))((void *)(iVar4 + 0x20c));
      }
    }
    uVar13 = uVar13 + 1;
    piVar14 = piVar11;
  } while ((int)uVar13 < 8);
  piVar11[6] = (int)fVar19;
  pfVar5 = (float *)(**(code **)(*(int *)piVar11[4] + 0x38))();
  fVar16 = (pfVar5[2] - *pfVar5) + (float)piVar11[6];
  piVar11[7] = (int)fVar16;
  fVar19 = 0.0;
  uVar13 = 0;
  if (iStack_c8 - iStack_cc >> 4 != 0) {
    iVar4 = 0;
    fVar19 = 0.0;
    do {
      iVar8 = iVar4 + iStack_cc;
      (**(code **)(**(int **)(iVar4 + iStack_cc) + 0x7c))((void *)(*(int *)(iVar4 + iStack_cc)));
      if (*(char *)(iVar8 + 4) != '\0') {
        fVar19 = fVar19 + 1.0;
        (**(code **)(*piVar3 + 0xec))((void *)(piVar3));
      }
      uVar13 = uVar13 + 1;
      iVar4 = iVar4 + 0x10;
    } while (uVar13 < (uint)(iStack_c8 - iStack_cc >> 4));
  }
  uVar13 = 0;
  fVar18 = 4.0;
  if (iStack_c8 - iStack_cc >> 4 != 0) {
    iVar4 = 0;
    do {
      if (*(char *)(iVar4 + 4 + iStack_cc) != '\0') {
        fVar17 = *(float *)(iVar4 + 0xc + iStack_cc) - *(float *)(iVar4 + 8 + iStack_cc);
        *(float *)(iVar4 + 8 + iStack_cc) = fVar18 - 4.0;
        if (afStack_134[uVar13] == (float)(uStack_10 + 0x743b8e1)) {
          fVar17 = fVar17 + (fVar19 - 1.0) * 4.0 + (local_148 - fVar16);
        }
        fVar18 = (fVar18 - 4.0) + fVar17;
        *(float *)(iVar4 + 0xc + iStack_cc) = fVar18;
      }
      uVar13 = uVar13 + 1;
      iVar4 = iVar4 + 0x10;
    } while (uVar13 < (uint)(iStack_c8 - iStack_cc >> 4));
  }
  uVar13 = 0;
  iVar4 = iStack_cc;
  if (iStack_c8 - iStack_cc >> 4 != 0) {
    iVar15 = 0;
    iVar8 = iStack_c8;
    do {
      if (*(char *)(iVar15 + 4 + iVar4) != '\0') {
        (**(code **)(**(int **)(iVar15 + iVar4) + 0x6c))((void *)(*(int *)(iVar15 + iVar4)));
        iVar4 = iStack_cc;
        iVar8 = iStack_c8;
      }
      uVar13 = uVar13 + 1;
      iVar15 = iVar15 + 0x10;
    } while (uVar13 < (uint)(iVar8 - iVar4 >> 4));
  }
  if ((iVar4 != 0) && (iVar4 != iStack_bc)) {
    FUN_00f47380(iVar4);
  }
  return;
}
#undef uStack_190
#undef fStack_18c
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef piStack_13c
#undef uStack_138
#undef uStack_137
#undef afStack_134
#undef local_12c
#undef local_128
#undef local_120
#undef auStack_f4
#undef aiStack_e0
#undef iStack_cc
#undef iStack_c8
#undef iStack_bc
#undef local_b8
#undef local_b4
#undef local_a0
#undef uStack_10
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
