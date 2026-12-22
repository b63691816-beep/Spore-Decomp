/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);

// FUN_006a3180 @ 0x006a3180 (SporeApp(V2).c:377798) [vcall_this]
void FUN_006a3180(void *this, int *param_1)
{
  void *_Dst;
  void *_Src;
  int *this_00;
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  
  this_00 = param_1;
  _Dst = (void *)*param_1;
  _Src = (void *)param_1[1];
  memcpy(_Dst,_Src,0);
  this_00[1] = this_00[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  piVar1 = (int *)PropertyManager();
  param_1 = (int *)&DAT_00000001;
  if (1 < *(uint *)((int)this + 0x38)) {
    do {
      piVar6 = param_1;
      iVar2 = (**(code **)(*piVar1 + 0x50))((void *)(piVar1), param_1);
      if (*(short *)(iVar2 + 0x12) != 0) {
        puVar4 = (undefined4 *)this_00[1];
        if (puVar4 < (undefined4 *)this_00[2]) {
          this_00[1] = (int)(puVar4 + 1);
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = piVar6;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30(this_00,puVar4,&param_1);
          piVar6 = param_1;
        }
      }
      param_1 = (int *)((int)piVar6 + 1);
    } while (param_1 < *(int **)((int)this + 0x38));
  }
  puVar4 = (undefined4 *)this_00[1];
  uVar5 = (int)puVar4 - *this_00 >> 2;
  uVar3 = (*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18)) / 0x18 + uVar5;
  if (uVar5 < uVar3) {
    param_1 = (int *)0x0;
    FUN_004cea40(this_00,puVar4,uVar3 - uVar5,&param_1);
  }
  else {
    param_1 = (int *)(*this_00 + uVar3 * 4);
    memcpy(param_1,puVar4,0);
    this_00[1] = this_00[1] + ((int)puVar4 - (int)param_1 >> 2) * -4;
  }
  puVar4 = *(undefined4 **)((int)this + 0x18);
  if (puVar4 != *(undefined4 **)((int)this + 0x1c)) {
    iVar2 = uVar5 * 4;
    do {
      *(undefined4 *)(iVar2 + *this_00) = *puVar4;
      puVar4 = puVar4 + 6;
      iVar2 = iVar2 + 4;
    } while (puVar4 != *(undefined4 **)((int)this + 0x1c));
  }
  return;
}

// FUN_00b279e0 @ 0x00b279e0 (SporeApp(V2).c:1142884) [ci_lift, frame, ramvar, regvars, reloc_const, stackref, vcall_this]
void FUN_00b279e0_ghidra(void *this, short *param_1)
{
  GHIDRA_FRAME(0xae0);
  extern short sRam00000012;
  undefined4 stack0xfffff514;
  int *piVar1;
  size_t _Size;
  char cVar2;
  int **ppiVar3;
  undefined4 *puVar4;
  undefined4 *this_00;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  void *pvVar9;
  int *piVar10;
  int unaff_EBX;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int unaff_EDI;
  undefined ***pppuVar14;
  uint uVar15;
#define local_ae0 GHIDRA_FVAR(undefined4, 0xae0)
#define local_adc GHIDRA_FVAR(undefined4 *, 0xadc)
#define auStack_ad8 GHIDRA_FARR(undefined1, [4], 0xad8)
#define uStack_ad4 GHIDRA_FVAR(undefined4, 0xad4)
#define local_ad0 GHIDRA_FVAR(int *, 0xad0)
#define local_acc GHIDRA_FVAR(int *, 0xacc)
#define local_ac8 GHIDRA_FVAR(undefined4, 0xac8)
#define piStack_ac4 GHIDRA_FVAR(int *, 0xac4)
#define local_ac0 GHIDRA_FVAR(int, 0xac0)
#define iStack_abc GHIDRA_FVAR(int, 0xabc)
#define local_ab8 GHIDRA_FVAR(int, 0xab8)
#define iStack_ab4 GHIDRA_FVAR(int, 0xab4)
#define local_ab0 GHIDRA_FVAR(int, 0xab0)
#define local_aac GHIDRA_FVAR(int, 0xaac)
#define local_aa8 GHIDRA_FVAR(undefined4, 0xaa8)
#define ppuStack_aa4 GHIDRA_FVAR(undefined **, 0xaa4)
#define local_aa0 GHIDRA_FVAR(undefined **, 0xaa0)
#define local_a9c GHIDRA_FARR(int, [3], 0xa9c)
#define local_a90 GHIDRA_FVAR(undefined **, 0xa90)
#define local_a8c GHIDRA_FVAR(undefined **, 0xa8c)
#define local_a88 GHIDRA_FVAR(undefined4, 0xa88)
#define puStack_a84 GHIDRA_FVAR(undefined4 *, 0xa84)
#define local_a78 GHIDRA_FVAR(undefined4 **, 0xa78)
#define local_a74 GHIDRA_FVAR(undefined4 **, 0xa74)
#define local_a70 GHIDRA_FVAR(undefined4, 0xa70)
#define local_a6c GHIDRA_FVAR(undefined4, 0xa6c)
#define local_a68 GHIDRA_FVAR(undefined4, 0xa68)
#define puStack_a50 GHIDRA_FVAR(undefined *, 0xa50)
#define uStack_a4c GHIDRA_FVAR(undefined4, 0xa4c)
#define auStack_a48 GHIDRA_FARR(undefined1, [8], 0xa48)
#define auStack_a40 GHIDRA_FARR(undefined1, [12], 0xa40)
#define local_a34 GHIDRA_FVAR(undefined4, 0xa34)
#define local_a30 GHIDRA_FVAR(uint, 0xa30)
#define local_a2c GHIDRA_FVAR(undefined4, 0xa2c)
#define auStack_a20 GHIDRA_FARR(undefined1, [2592], 0xa20)
  
  local_adc = (undefined4 *)0x0;
  local_ae0 = 0;
  FUN_00b275a0(this,param_1,&local_adc,&local_ae0);
  local_ab0 = 0;
  local_aac = 0;
  local_aa8 = 0;
  FUN_00579a90(&local_ab0,param_1);
  FUN_00b27540(this,&local_aa0);
  iVar11 = local_a9c[0] - (int)local_aa0 >> 1;
  local_ad0 = (int *)0x0;
  local_acc = (int *)0x0;
  local_ac8 = 0;
  FUN_00429760(&local_ad0,iVar11 + 1);
  piVar13 = local_ad0;
  _Size = iVar11 * 2;
  memcpy(local_ad0,local_aa0,_Size);
  local_acc = (int *)(_Size + (int)piVar13);
  *(undefined2 *)local_acc = 0;
  ppiVar3 = (int **)FUN_00688f00(&local_ac0,(int *)&local_ad0,&local_ab0);
  if (ppiVar3 != &local_ad0) {
    FUN_00423650(&local_ad0,*ppiVar3,(undefined2 *)ppiVar3[1]);
    piVar13 = local_ad0;
  }
  if ((2 < (int)(local_ab8 - local_ac0 & 0xfffffffeU)) && (local_ac0 != 0)) {
    FUN_00f47380(local_ac0);
  }
  local_a78 = &local_a78;
  local_a88 = 0;
  local_a90 = &PTR_FUN_0145fa98;
  local_a8c = &PTR_LAB_0145fa88;
  local_a70 = 0;
  local_a6c = 0;
  local_a68 = 0;
  local_a34 = 0;
  local_a30 = 0;
  local_a2c = 0;
  local_a74 = local_a78;
  puVar4 = FUN_00926020(0x388,"Simulator",0);
  if (puVar4 == (undefined4 *)0x0) {
    local_adc = (undefined4 *)0x0;
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_008d9f80(puVar4,(short *)0x0,0);
    local_adc = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)puVar4[1])((void *)(puVar4 + 1));
    }
  }
  this_00 = FUN_00926020(0x24,"Simulator",0);
  if (this_00 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_0069fa60(this_00,(int)puVar4);
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
  }
  piVar1 = piVar5 + 1;
  (**(code **)(piVar5[1] + 4))((void *)(piVar5 + 1));
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), piVar13);
  (**(code **)(*piVar5 + 0x3c))((void *)(piVar5), 1,0);
  FUN_00693cd0(&local_acc,piVar5,&WORD_01897c18,&WORD_01897c18,&WORD_01897c18);
  piVar13 = piStack_ac4;
  FUN_00692f90(auStack_a20,local_a9c,((int)GIMG(0x1568b08)),0x1a80d26);
  FUN_00693e10(auStack_a20,piVar13);
  uVar12 = (int)local_a90 << 0x10 | (uint)local_a8c;
  uVar15 = uVar12;
  SetGameSerializationVersion((int)&local_acc);
  SP_cPrivateObjectDatabaseOStream_IsOpen((int)&local_ad0);
  uVar8 = uStack_a4c;
  FUN_00d38840();
  thunk_FUN_00d414e0(uVar8);
  cVar2 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5), uVar12,uVar15);
  if (cVar2 != '\0') {
    piVar13 = (int *)0x0;
    if ((char)uStack_a4c != '\0') {
      piVar6 = (int *)PropertyManager();
      cVar2 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), 0xbb3685dc,0x4729a47,&stack0xfffff514);
      if (cVar2 != '\0') {
        piVar13 = (int *)FUN_00f48a80();
        piVar13 = (int *)(**(code **)(*piVar13 + 4))((void *)(piVar13), auStack_a48);
        (**(code **)(*piVar13 + 0x2c))((void *)(piVar13), unaff_EDI);
      }
    }
    piVar10 = (int *)0x0;
    piVar7 = (int *)FUN_00b3d230();
    piVar6 = local_acc;
    (**(code **)(*piVar7 + 0x4c))((void *)(piVar7));
    if ((char)puStack_a50 != '\0') {
      iVar11 = 0;
      if (((piVar13 != (int *)0x0) &&
          (cVar2 = (**(code **)(*piVar13 + 0x24))((void *)(piVar13), 0x3ad556a,&stack0xfffff514), cVar2 != '\0')) &&
         (sRam00000012 == 10)) {
        piVar7 = FUN_0041ea00((undefined4 *)0x0);
        iVar11 = *piVar7;
      }
      piVar10 = (int *)(iVar11 + -1);
      local_a30 = 0xa0002;
      FUN_00427fd0(auStack_a40,(undefined4 *)&stack0xfffff514);
      (**(code **)(*piVar13 + 0x14))((void *)(piVar13), 0x3ad556a,auStack_a40);
      if ((local_a30 & 4) != 0) {
        FUN_0093db80(auStack_a40,'\0');
      }
    }
    piVar13 = (int *)(**(code **)(*local_ad0 + 0x20))((void *)(local_ad0));
    uVar8 = FUN_00692ed0((int)auStack_ad8);
    piVar13 = (int *)(**(code **)(*piVar13 + 0x18))((void *)(piVar13), uVar8);
    pvVar9 = (void *)FUN_00675250();
    FUN_006768b0(pvVar9,piVar13,(uint)piVar6);
    if (puStack_a50 == &DAT_01654c00) {
      FUN_00e61510(local_acc);
    }
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 4))((void *)(piVar10));
    }
  }
  FUN_00693900(&uStack_ad4);
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  (**(code **)(*piVar1 + 8))((void *)(piVar1));
  iVar11 = FUN_00b3d2a0();
  FUN_00ba7dc0(iVar11);
  pppuVar14 = &ppuStack_aa4;
  pvVar9 = (void *)FUN_00b3d230();
  FUN_00b5cd90(pvVar9,pppuVar14);
  iVar11 = FUN_00b3d300();
  FUN_00b22960(iVar11);
  (**(code **)(*piVar5 + 4))((void *)(piVar5));
  if (unaff_EDI != 0) {
    (**(code **)(*(int *)(unaff_EDI + 4) + 4))((void *)(unaff_EDI + 4));
  }
  ppuStack_aa4 = &PTR_FUN_0145fa98;
  local_aa0 = &PTR_LAB_0145fa88;
  sym_1_DoNukeSubtree_12a3b0(puStack_a84);
  local_aa0 = &PTR_FUN_013ec458;
  ppuStack_aa4 = &PTR_purecall_013eb938;
  if ((2 < (int)((int)local_adc - unaff_EBX & 0xfffffffeU)) && (unaff_EBX != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  if ((2 < (int)(local_aac - iStack_ab4 & 0xfffffffeU)) && (iStack_ab4 != 0)) {
    FUN_00f47380(iStack_ab4);
  }
  if ((2 < (int)(iStack_abc - (int)piStack_ac4 & 0xfffffffeU)) && (piStack_ac4 != (int *)0x0)) {
    FUN_00f47380((int)piStack_ac4);
  }
  return;
}
#undef local_ae0
#undef local_adc
#undef auStack_ad8
#undef uStack_ad4
#undef local_ad0
#undef local_acc
#undef local_ac8
#undef piStack_ac4
#undef local_ac0
#undef iStack_abc
#undef local_ab8
#undef iStack_ab4
#undef local_ab0
#undef local_aac
#undef local_aa8
#undef ppuStack_aa4
#undef local_aa0
#undef local_a9c
#undef local_a90
#undef local_a8c
#undef local_a88
#undef puStack_a84
#undef local_a78
#undef local_a74
#undef local_a70
#undef local_a6c
#undef local_a68
#undef puStack_a50
#undef uStack_a4c
#undef auStack_a48
#undef auStack_a40
#undef local_a34
#undef local_a30
#undef local_a2c
#undef auStack_a20

// FUN_00b95500 @ 0x00b95500 (SporeApp(V2).c:1213074) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00b95500_ghidra(void)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffc4;
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined **ppuVar4;
  undefined4 unaff_ESI;
  undefined *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
#define puStack_38 GHIDRA_FVAR(undefined *, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined *, 0x2c)
#define apuStack_28 GHIDRA_FARR(undefined *, [2], 0x28)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define apuStack_18 GHIDRA_FARR(undefined2 *, [2], 0x18)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
  
  iVar1 = FUN_00b3d350();
  piVar2 = *(int **)(iVar1 + 0x24);
  if (piVar2 != (int *)0x0) {
    iVar1 = (**(code **)(*piVar2 + 8))((void *)(piVar2));
    if (iVar1 != 0) {
      puVar8 = &stack0xffffffc4;
      uVar7 = 0x3d03f84;
      uVar9 = 0;
      puStack_38 = (undefined *)0x0;
      uStack_34 = 0;
      piVar2 = (int *)(**(code **)(*piVar2 + 8))((void *)(piVar2));
      uVar3 = FUN_006a1250(piVar2,uVar7,puVar8,unaff_ESI,uVar9);
      if ((char)uVar3 != '\0') {
        puStack_20 = &_Src_01667bac;
        puStack_1c = &_Src_01667bac;
        apuStack_18[0] = &DAT_01667bae;
        puStack_30 = &_Src_01667bac;
        puStack_2c = &_Src_01667bac;
        apuStack_28[0] = &DAT_01667bad;
        piVar2 = (int *)FUN_0067dcd0();
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), &stack0xffffffc4,&puStack_20);
        ppuVar4 = (undefined **)ConvertToString8(apuStack_18,apuStack_28);
        puVar5 = &DAT_01667bad;
        puVar6 = &_Src_01667bac;
        if (ppuVar4 != &puStack_38) {
          FUN_00454cb0(&puStack_38,*ppuVar4,ppuVar4[1]);
          puVar5 = puStack_30;
          puVar6 = puStack_38;
        }
        if ((1 < iStack_10 - (int)apuStack_18[0]) && (apuStack_18[0] != (undefined2 *)0x0)) {
          FUN_00f47380((int)apuStack_18[0]);
        }
        if ((1 < (int)puVar5 - (int)puVar6) && (puVar6 != (undefined *)0x0)) {
          FUN_00f47380((int)puVar6);
        }
        if ((2 < (int)((int)puStack_20 - (int)apuStack_28[0] & 0xfffffffeU)) &&
           (apuStack_28[0] != (undefined *)0x0)) {
          FUN_00f47380((int)apuStack_28[0]);
        }
      }
    }
  }
  return;
}
#undef puStack_38
#undef uStack_34
#undef puStack_30
#undef puStack_2c
#undef apuStack_28
#undef puStack_20
#undef puStack_1c
#undef apuStack_18
#undef iStack_10

// FUN_00f932f0 @ 0x00f932f0 (SporeApp(V2).c:1838442) [ci_lift, regvars, vcall_this, vcall_unknown_this]
int * FUN_00f932f0_ghidra(int *param_1, int param_2)
{
  code *pcVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  void *this;
  undefined4 *puVar5;
  int iVar6;
  char unaff_retaddr;
  
  piVar2 = param_1;
  puVar5 = (undefined4 *)param_1[4];
  iVar6 = param_1[2];
  cVar3 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0x2a907b7,&param_1);
  if ((cVar3 != '\0') && (*(short *)((int)puVar5 + 0x12) == 10)) {
    piVar4 = FUN_0041ea00(puVar5);
    iVar6 = *piVar4;
  }
  piVar4 = FUN_00fa23a0();
  if (piVar4 != (int *)0x0) {
    (**(code **)*piVar4)((void *)(piVar4));
  }
  this = (void *)DoAllocateBuckets_e68c90(0xc40,"Terrain/ResourceManager/cTerrainStateMgr",0);
  if (this == (void *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = FUN_00fbe130(this,piVar4);
  }
  piVar4[0x83] = (int)puVar5;
  FUN_00fc04b0(puVar5);
  pcVar1 = *(code **)(*piVar4 + 0x114);
  piVar4[0x73] = iVar6;
  (*pcVar1)(piVar2);
  (**(code **)(*piVar4 + 0x128))((void *)(piVar4));
  (**(code **)(*piVar4 + 0xa0))((void *)(piVar4));
  FUN_007dade0(iVar6);
  FUN_00f9b8c0(piVar4,0,0,(undefined4 *)(uint)(unaff_retaddr == '\0'),(char)param_1,param_2);
  (**(code **)(*piVar4 + 4))((void *)(piVar4));
  return piVar4;
}

// FUN_00f93490 @ 0x00f93490 (SporeApp(V2).c:1838517) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00f93490_ghidra(void *this, undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000000;
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00f48a70();
  bVar1 = FUN_00f699a0();
  if (!bVar1) {
    iVar2 = FUN_00f48a70();
    FUN_00f6bc10(iVar2);
  }
  iVar2 = FUN_00f48a70();
  FUN_00f678a0(iVar2);
  local_c = *param_1;
  local_8 = param_1[1];
  local_4 = param_1[2];
  piVar3 = (int *)(**(code **)(*(int *)this + 4))((void *)(this), &local_c);
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)((void *)(piVar3));
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0x3ad556a,&stack0x00000000);
  }
  piVar4 = FUN_00f932f0(piVar3,param_2);
  if (piVar4 != (int *)0x0) {
    *param_1 = piVar4;
    uVar5 = (**(code **)*piVar4)((void *)(piVar4));
    if (piVar3 != (int *)0x0) {
      uVar5 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  uVar6 = 0;
  if (piVar3 != (int *)0x0) {
    uVar6 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  return uVar6 & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00f93790 @ 0x00f93790 (SporeApp(V2).c:1838655) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00f93790_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int **ppiVar8;
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define ppiStack_20 GHIDRA_FVAR(int **, 0x20)
#define local_18 GHIDRA_FARR(int *, [6], 0x18)
  
  local_18[0] = (int *)0x0;
  ppiStack_20 = (int **)0xf937a1;
  piVar3 = (int *)PropertyManager();
  piVar4 = local_18[0];
  if (local_18[0] != (int *)0x0) {
    local_18[0] = (int *)0x0;
    ppiStack_20 = (int **)0xf937ba;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  ppiStack_20 = local_18;
  piStack_24 = (int *)param_1[2];
  piStack_28 = (int *)*param_1;
  piStack_2c = (int *)0xf937d3;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if (cVar2 != '\0') {
    piStack_2c = (int *)0x3ad5568;
    piStack_30 = (int *)0xf937eb;
    (**(code **)(*piStack_24 + 0x18))((void *)(piStack_24));
    piStack_30 = (int *)0x3ad5569;
    piStack_34 = (int *)0xf937fb;
    (**(code **)(*piStack_28 + 0x18))((void *)(piStack_28));
    piStack_34 = (int *)0x43b29e1;
    uStack_38 = 0xf9380b;
    (**(code **)(*piStack_2c + 0x18))((void *)(piStack_2c));
    uStack_38 = 0x43b29e2;
    (**(code **)(*piStack_30 + 0x18))((void *)(piStack_30));
    local_18[0] = (int *)0x0;
    ppiStack_20 = (int **)0x0;
    FUN_00427fd0(&piStack_30,local_18);
    ppiVar8 = &piStack_30;
    (**(code **)(*piStack_34 + 0x14))((void *)(piStack_34), 0x3ad556a,ppiVar8);
    if (((uint)piStack_28 & 4) != 0) {
      FUN_0093db80(&uStack_38,'\0');
    }
    piVar4 = (int *)FUN_0067dcd0();
    uVar7 = 0;
    iVar1 = *piVar4;
    uVar6 = 0;
    puVar5 = FUN_006b1f90();
    (**(code **)(iVar1 + 0x20))(ppiVar8,0,puVar5,uVar6,uVar7);
  }
  if (piStack_24 != (int *)0x0) {
    piStack_28 = (int *)0xf938a5;
    (**(code **)(*piStack_24 + 4))((void *)(piStack_24));
  }
  return;
}
#undef uStack_38
#undef piStack_34
#undef piStack_30
#undef piStack_2c
#undef piStack_28
#undef piStack_24
#undef ppiStack_20
#undef local_18

// FUN_00f93c40 @ 0x00f93c40 (SporeApp(V2).c:1838907) [ci_lift, vcall_this]
undefined1 FUN_00f93c40_ghidra(void *this, int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  LPCWSTR pWStack_10;
  undefined *puStack_c;
  undefined2 *puStack_8;
  
  piVar4 = (int *)FUN_0067dcd0();
  if (*(int *)((int)this + 100) != 0) {
    (**(code **)(*piVar4 + 0x50))((void *)(piVar4), 0,*(int *)((int)this + 100),0);
    (**(code **)(**(int **)((int)this + 100) + 0x1c))((void *)(*(int *)((int)this + 100)));
    (**(code **)(**(int **)((int)this + 100) + 8))((void *)(*(int *)((int)this + 100)));
    iVar1 = *(int *)((int)this + 100);
    if (iVar1 != 0) {
      *(undefined4 *)((int)this + 100) = 0;
      (**(code **)(*(int *)(iVar1 + 4) + 4))((void *)(iVar1 + 4));
    }
  }
  (**(code **)(*(int *)this + 0x24))((void *)(this));
  if (param_1 == 0) {
    return 1;
  }
  pWStack_10 = (LPCWSTR)&_Src_01667bac;
  puStack_c = &_Src_01667bac;
  puStack_8 = &DAT_01667bae;
  piVar5 = (int *)FUN_006b1f90();
  (**(code **)(*piVar5 + 0x28))((void *)(piVar5), param_1);
  FUN_0041e050(&pWStack_10,L"%ls%ls.pld");
  GHIDRA_PART(uchar, param_1, 0) = 0;
  uVar6 = FUN_00931fa0(pWStack_10);
  if ((char)uVar6 != '\0') {
    puVar7 = FUN_00926020(0x388,"Terrain/ResourceManager/DatabasePackedFile",0);
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7 = FUN_008d9f80(puVar7,(short *)0x0,0);
    }
    puVar2 = *(undefined4 **)((int)this + 100);
    if (puVar7 != puVar2) {
      if (puVar7 != (undefined4 *)0x0) {
        (**(code **)puVar7[1])((void *)(puVar7 + 1));
      }
      *(undefined4 **)((int)this + 100) = puVar7;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)(puVar2[1] + 4))((void *)(puVar2 + 1));
      }
    }
    (**(code **)(**(int **)((int)this + 100) + 4))((void *)(*(int *)((int)this + 100)));
    (**(code **)(**(int **)((int)this + 100) + 0x2c))((void *)(*(int *)((int)this + 100)), pWStack_10);
    cVar3 = (**(code **)(**(int **)((int)this + 100) + 0x18))((void *)(*(int *)((int)this + 100)), 1,3,0);
    if (cVar3 != '\0') {
      (**(code **)(*piVar4 + 0x50))((void *)(piVar4), 1,*(undefined4 *)((int)this + 100),0xfffffc18);
      GHIDRA_PART(uchar, param_1, 0) = 1;
    }
  }
  if ((2 < (int)((int)puStack_8 - (int)pWStack_10 & 0xfffffffeU)) && (pWStack_10 != (LPCWSTR)0x0)) {
    FUN_00f47380((int)pWStack_10);
  }
  return (undefined1)param_1;
}

// FUN_00f93dd0 @ 0x00f93dd0 (SporeApp(V2).c:1838978) [ci_lift, frame, regvars, vcall_this]
void FUN_00f93dd0_ghidra(int param_1, undefined4 param_2, int *param_3)
{
  GHIDRA_FRAME(0x290);
  undefined4 *puVar1;
  int *piVar2;
  undefined4 **ppuVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 unaff_ESI;
  int *piVar7;
#define uStack_28c GHIDRA_FVAR(uint, 0x28c)
#define puStack_288 GHIDRA_FVAR(undefined4 *, 0x288)
#define uStack_284 GHIDRA_FVAR(undefined4, 0x284)
#define uStack_280 GHIDRA_FVAR(undefined4, 0x280)
#define uStack_27c GHIDRA_FVAR(uint, 0x27c)
#define uStack_274 GHIDRA_FVAR(ushort, 0x274)
#define uStack_272 GHIDRA_FVAR(undefined2, 0x272)
#define iStack_270 GHIDRA_FVAR(int, 0x270)
#define ppuStack_26c GHIDRA_FVAR(undefined4 **, 0x26c)
#define ppuStack_268 GHIDRA_FVAR(undefined4 **, 0x268)
#define ppuStack_264 GHIDRA_FVAR(undefined4 **, 0x264)
#define ppuStack_25c GHIDRA_FVAR(undefined4 **, 0x25c)
#define apuStack_254 GHIDRA_FARR(undefined4 *, [48], 0x254)
#define puStack_194 GHIDRA_FVAR(undefined4 *, 0x194)
#define puStack_190 GHIDRA_FVAR(undefined4 *, 0x190)
#define piStack_18c GHIDRA_FVAR(int *, 0x18c)
#define puStack_184 GHIDRA_FVAR(undefined4 *, 0x184)
#define auStack_17c GHIDRA_FARR(undefined4, [95], 0x17c)
  
  FUN_007dade0(param_1);
  piVar2 = param_3;
  ppuStack_26c = apuStack_254;
  ppuStack_264 = &puStack_194;
  piVar7 = (int *)0x40cf84e;
  ppuStack_268 = ppuStack_26c;
  ppuStack_25c = ppuStack_26c;
  do {
    uVar4 = FUN_006a0ae0(piVar2,piVar7,(int)&uStack_28c,&puStack_288,unaff_ESI);
    if ((char)uVar4 != '\0') {
      iVar5 = FUN_00a68fb0(&DAT_016778dc,uStack_28c);
      puVar1 = puStack_288 + iVar5 * 3;
      if (ppuStack_268 < ppuStack_264) {
        ppuVar3 = ppuStack_268 + 3;
        if (ppuStack_268 != (undefined4 **)0x0) {
          *ppuStack_268 = (undefined4 *)*puVar1;
          ppuStack_268[1] = (undefined4 *)puVar1[1];
          ppuStack_268[2] = (undefined4 *)puVar1[2];
        }
      }
      else {
        FUN_00425d30(&ppuStack_26c,ppuStack_268,puVar1);
        ppuVar3 = ppuStack_268;
      }
      ppuStack_268 = ppuVar3;
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2), piVar7);
    }
    piVar7 = (int *)((int)piVar7 + 1);
  } while (piVar7 < (int *)0x40cf858);
  if (ppuStack_26c != ppuStack_268) {
    puStack_194 = auStack_17c;
    piStack_18c = &param_1;
    puStack_190 = puStack_194;
    puStack_184 = puStack_194;
    uVar4 = FUN_006a0ae0(piVar2,(int *)0x3abb0af,(int)&uStack_28c,&puStack_288,unaff_ESI);
    if ((char)uVar4 != '\0') {
      FUN_00bed3e0(&puStack_194,uStack_28c);
      puVar1 = puStack_288 + uStack_28c * 3;
      puVar6 = puStack_194;
      for (; puStack_288 != puVar1; puStack_288 = puStack_288 + 3) {
        *puVar6 = *puStack_288;
        puVar6[1] = puStack_288[1];
        puVar6[2] = puStack_288[2];
        puVar6 = puVar6 + 3;
      }
    }
    FUN_00f93a20(&puStack_194,puStack_190,ppuStack_26c,ppuStack_268);
    uStack_274 = 0;
    uStack_272 = 0;
    FUN_0093dd80(&uStack_284,0x20,0x98,puStack_194,0xc,((int)puStack_190 - (int)puStack_194) / 0xc);
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x3abb0af,&uStack_284);
    if ((uStack_274 & 4) != 0) {
      FUN_0093db80(&uStack_284,'\0');
    }
    if ((puStack_194 != (undefined4 *)0x0) && (puStack_194 != puStack_184)) {
      FUN_00f47380((int)puStack_194);
    }
  }
  uVar4 = FUN_006a0990(piVar2,(int *)0x40d6a39,(int)&uStack_28c,&iStack_270,unaff_ESI);
  if ((char)uVar4 != '\0') {
    iVar5 = FUN_00a68fb0(&DAT_016778dc,uStack_28c);
    puVar1 = (undefined4 *)(iStack_270 + iVar5 * 0xc);
    uStack_284 = *puVar1;
    uStack_280 = puVar1[1];
    uStack_27c = puVar1[2];
    uStack_272 = 0x31;
    uStack_274 = 2;
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x3a23f99,&uStack_284);
    if ((uStack_27c & 4) != 0) {
      FUN_0093db80(&uStack_28c,'\0');
    }
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), 0x40d6a39);
  }
  if ((ppuStack_26c != (undefined4 **)0x0) && (ppuStack_26c != ppuStack_25c)) {
    FUN_00f47380((int)ppuStack_26c);
  }
  return;
}
#undef uStack_28c
#undef puStack_288
#undef uStack_284
#undef uStack_280
#undef uStack_27c
#undef uStack_274
#undef uStack_272
#undef iStack_270
#undef ppuStack_26c
#undef ppuStack_268
#undef ppuStack_264
#undef ppuStack_25c
#undef apuStack_254
#undef puStack_194
#undef puStack_190
#undef piStack_18c
#undef puStack_184
#undef auStack_17c

// FUN_00f940a0 @ 0x00f940a0 (SporeApp(V2).c:1839089) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_00f940a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_00f941ac();
  extern uint LAB_00f94324();
  undefined4 stack0xffffff9c;
  undefined4 *puVar1;
  bool bVar2;
  char cVar3;
  undefined4 in_EAX;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint unaff_EBX;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int *unaff_EDI;
  undefined4 *puVar11;
  uint *puVar12;
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define piStack_70 GHIDRA_FVAR(int *, 0x70)
  uint uVar13;
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define auStack_50 GHIDRA_FARR(undefined1, [12], 0x50)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
  
  if ((char)param_1[3] == '\0') {
    piStack_70 = (int *)0x11ac19c;
    *(undefined1 *)(param_1 + 3) = 1;
    *(undefined1 *)(param_1 + 0x18) = 1;
    piStack_74 = (int *)0xf940c9;
    local_54 = param_1;
    local_3c = (int *)FUN_006b1f90();
    piStack_70 = (int *)0x0;
    piStack_74 = (int *)&DAT_00000001;
    puVar12 = &local_5c;
    local_38 = 0x5528db9;
    local_34 = 9.900113e-36;
    local_30 = 5.000244;
    local_5c = 0;
    puVar11 = &local_38;
    bVar2 = true;
    cVar3 = (**(code **)(*local_3c + 0x34))((void *)(local_3c), puVar11,puVar12,1,6);
    if (cVar3 == '\0') {
  LAB_00f941ac: ;
      piVar4 = (int *)PropertyManager();
      piStack_70 = (int *)0x0;
      iStack_2c = 0;
      iStack_28 = 0;
      uStack_24 = 0;
      uVar13 = 0xa3;
      do {
        piVar10 = (int *)((uVar13 & 0xff | 0x418400) << 8);
        (**(code **)(*piVar4 + 0x48))((void *)(piVar4), piVar10,&iStack_2c);
        iVar9 = 0;
        uVar8 = iStack_28 - iStack_2c >> 2;
        local_5c = uVar8;
        if (0 < (int)uVar8) {
          do {
            piVar5 = piStack_70;
            if (piStack_70 != (int *)0x0) {
              piStack_70 = (int *)0x0;
              (**(code **)(*piVar5 + 4))((void *)(piVar5));
            }
            cVar3 = (**(code **)(*piVar4 + 0x2c))
                              ((void *)(piVar4), *(undefined4 *)(iVar9 * 4 + iStack_2c),piVar10,&piStack_70);
            if ((cVar3 != '\0') &&
               (cVar3 = (**(code **)(*piStack_70 + 0x1c))((void *)(piStack_70), 0x6369b24), cVar3 == '\0')) {
              if ((piStack_70 != (int *)0x0) &&
                 ((cVar3 = (**(code **)(*piStack_70 + 0x24))((void *)(piStack_70), 0xd2f669ec,&piStack_58), cVar3 != '\0' &&
                  (*(short *)((int)piStack_58 + 0x12) == 10)))) {
                piVar5 = piStack_58;
                if ((*(byte *)(piStack_58 + 4) & 0x30) != 0) {
                  piVar5 = (int *)*piStack_58;
                }
                if (*piVar5 == 0) goto LAB_00f94324;
              }
              uVar6 = FUN_006a1110(piStack_70,0x3a23f98,&local_38,puVar11,puVar12);
              if ((char)uVar6 != '\0') {
                iVar7 = FUN_00fc2080(local_34,local_30);
                uStack_44 = *(undefined4 *)(iVar9 * 4 + iStack_2c);
                piVar5 = unaff_EDI + iVar7 * 5 + 4;
                puVar1 = (undefined4 *)piVar5[1];
                uStack_40 = 0;
                local_3c = piVar10;
                if (puVar1 < (undefined4 *)piVar5[2]) {
                  piVar5[1] = (int)(puVar1 + 3);
                  uVar8 = local_5c;
                  if (puVar1 != (undefined4 *)0x0) {
                    *puVar1 = uStack_44;
                    puVar1[1] = 0;
                    puVar1[2] = piVar10;
                  }
                }
                else {
                  FUN_004e3e10(piVar5,puVar1,&uStack_44);
                }
              }
            }
  LAB_00f94324: ;
            iVar9 = iVar9 + 1;
          } while (iVar9 < (int)uVar8);
        }
        piVar10 = piStack_74;
        uVar13 = uVar13 + 1;
      } while ((int)uVar13 < 0xac);
      if (piStack_74 != (int *)0x0) {
        piStack_74 = (int *)0x0;
        (**(code **)(*piVar10 + 8))((void *)(piVar10));
      }
      cVar3 = (**(code **)(*local_54 + 0x34))((void *)(local_54), auStack_50,&piStack_74,2,6,1,0);
      if (cVar3 != '\0') {
        piVar4 = (int *)(**(code **)(*piStack_74 + 0x18))((void *)(piStack_74));
        local_54 = (int *)0x80000002;
        FUN_0093aa70(piVar4,(uint *)&local_54,1,0);
        piVar10 = unaff_EDI + 4;
        iVar9 = 4;
        do {
          local_54 = (int *)((piVar10[1] - *piVar10) / 0xc);
          FUN_0093aa70(piVar4,(uint *)&local_54,1,0);
          FUN_0093aa70(piVar4,(uint *)*piVar10,(uint)(((piVar10[1] - *piVar10) / 0xc) * 0xc) >> 2,0);
          piVar10 = piVar10 + 5;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        (**(code **)(*piStack_74 + 0x24))((void *)(piStack_74));
      }
      if ((iStack_2c != 0) && (*(int *)(iStack_2c + -4) != 0)) {
        FUN_00f47380(iStack_2c);
      }
      param_1 = unaff_EDI;
      if (piStack_70 != (int *)0x0) {
        (**(code **)(*piStack_70 + 4))((void *)(piStack_70));
      }
    }
    else {
      piVar4 = (int *)(**(code **)(*piStack_74 + 0x18))((void *)(piStack_74));
      FUN_0093a780(piVar4,&local_5c,1,0);
      if (((int)local_5c < 0) && ((local_5c & 0x7fffffff) == 2)) {
        piVar10 = param_1 + 4;
        bVar2 = false;
        iVar9 = 4;
        do {
          FUN_0093a780(piVar4,(uint *)&stack0xffffff9c,1,0);
          FUN_004548d0(piVar10,unaff_EBX);
          FUN_0093a780(piVar4,(uint *)*piVar10,unaff_EBX * 0xc >> 2,0);
          piVar10 = piVar10 + 5;
          iVar9 = iVar9 + -1;
          param_1 = unaff_EDI;
        } while (iVar9 != 0);
      }
      (**(code **)(*piStack_74 + 0x24))((void *)(piStack_74));
      if (bVar2) goto LAB_00f941ac;
    }
    in_EAX = (**(code **)(*param_1 + 0x24))((void *)(param_1));
    if (piStack_74 != (int *)0x0) {
      in_EAX = (**(code **)(*piStack_74 + 8))((void *)(piStack_74));
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef piStack_74
#undef piStack_70
#undef local_5c
#undef piStack_58
#undef local_54
#undef auStack_50
#undef uStack_44
#undef uStack_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef iStack_2c
#undef iStack_28
#undef uStack_24

// FUN_00f94480 @ 0x00f94480 (SporeApp(V2).c:1839261) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
int * FUN_00f94480_ghidra(undefined4 param_1, undefined4 param_2, uint param_3)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00f944b7();
  extern uint LAB_00f94583();
  undefined4 stack0x00000000;
  undefined4 stack0xffffffcc;
  undefined4 stack0xffffffd4;
  void *this;
  char cVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  int *unaff_ESI;
  int *this_00;
  int *unaff_EDI;
  undefined4 *unaff_retaddr;
#define puStack_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_1c GHIDRA_FVAR(undefined2, 0x1c)
#define uStack_1a GHIDRA_FVAR(undefined2, 0x1a)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  puStack_38 = (undefined4 *)0xf9448f;
  piVar3 = (int *)PropertyManager();
  puStack_38 = &local_28;
  this_00 = (int *)0x0;
  local_28 = 0;
  cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_2,param_3);
  if (cVar1 == '\0') {
LAB_00f944b7: ;
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
    return (int *)0x0;
  }
  cVar1 = (**(code **)(*unaff_ESI + 0x1c))((void *)(unaff_ESI), 0x6369b24);
  if (cVar1 != '\0') goto LAB_00f944b7;
  if (unaff_ESI != (int *)0x0) {
    cVar1 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI), 0xd2f669ec,&stack0x00000000);
    if ((cVar1 != '\0') && (*(short *)((int)unaff_retaddr + 0x12) == 10)) {
      piVar4 = FUN_0041ea00(unaff_retaddr);
      if (*piVar4 == 0) {
        if (unaff_ESI != (int *)0x0) {
          (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
        }
        return (int *)0x0;
      }
    }
  }
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Terrain/ResourceManager/cPropertyList",0);
  if (puVar5 != (undefined4 *)0x0) {
    this_00 = (int *)FUN_006a1b90(puVar5);
  }
  this = DAT_015fd918;
  bVar2 = FUN_006a25a0(DAT_015fd918,0x636d04e);
  if (bVar2) {
LAB_00f94583: ;
    (**(code **)(*this_00 + 0x34))((void *)(this_00), unaff_ESI);
  }
  else {
    if ((param_3 & 0xff00) == 0xa100) {
      bVar2 = FUN_006a25a0(this,0x636d04d);
      if (bVar2) goto LAB_00f94583;
    }
    FUN_006a1710(this_00,unaff_ESI);
  }
  FUN_00f93dd0(*piStack_8,this_00,unaff_EDI);
  piVar4 = (int *)piStack_8[2];
  (**(code **)(*piVar3 + 0x34))((void *)(piVar3), this_00,*piStack_8);
  puStack_38 = puStack_10;
  uStack_1a = 0x20;
  uStack_1c = 2;
  FUN_00422f40(&stack0xffffffd4,&puStack_38);
  (**(code **)(*this_00 + 0x14))((void *)(this_00), 0x3d03f84,&stack0xffffffd4);
  if ((local_24 & 4) != 0) {
    FUN_0093db80(&stack0xffffffcc,'\0');
  }
  puVar5 = (undefined4 *)0x0;
  piVar3 = (int *)0x0;
  puVar6 = FUN_006b1f90();
  FUN_006b4b60(this_00,(int)puVar6,piVar3,puVar5);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  return this_00;
}
#undef puStack_38
#undef local_28
#undef local_24
#undef uStack_1c
#undef uStack_1a
#undef puStack_10
#undef piStack_8
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00f94660 @ 0x00f94660
/* GHIDRA-STUB: body failed to compile as C: called object is not a function or function pointer @@ uVar2 = (*pcRam00000024)(); */
uint FUN_00f94660_ghidra(int param_1, int *param_2)
{
  ghidra_unimplemented("FUN_00f94660_ghidra");
  return (uint)0;
}
#if 0
  char cVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  int *unaff_EBX;
  int *unaff_ESI;
  int *piStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  int *piStack_8;
  
  uStack_14 = 0;
  uStack_18 = 1;
  piStack_1c = (int *)0x6;
  piStack_8 = (int *)((uint)piStack_8 & 0xffffff);
  uVar2 = (**(code **)(*param_2 + 0x34))();
  if ((char)uVar2 != '\0') {
    piVar3 = (int *)(**(code **)(*piStack_1c + 0x18))();
    uVar2 = 0;
    if (piVar3 != (int *)0x0) {
      if (piStack_8 == (int *)0x0) {
        uVar5 = (**(code **)(*piVar3 + 0x1c))();
        FUN_004c0410((void *)0x0,uVar5);
        if (uVar5 != 0) {
          iVar4 = (**(code **)(*piVar3 + 0x30))(_DAT_00000000,uVar5);
          uVar2 = 0;
          if (iVar4 == 0) goto LAB_00f947ff;
        }
        (**(code **)(*piStack_1c + 0x24))();
        piVar3 = piStack_1c;
        if (piStack_1c != (int *)0x0) {
          piStack_1c = (int *)0x0;
          (**(code **)(*piVar3 + 8))();
        }
        uVar2 = (**(code **)(*unaff_EBX + 0x34))(param_1,&piStack_1c,2,1,1,0);
        if ((char)uVar2 != '\0') {
          piVar3 = (int *)(**(code **)(*piStack_1c + 0x18))();
          uVar2 = 0;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x38))(_DAT_00000000,uVar5);
            uVar2 = (*pcRam00000024)();
          }
        }
      }
      else {
        cVar1 = (**(code **)(*piStack_8 + 0x1c))
                          (piStack_1c,&stack0xfffffff0,0,*(undefined4 *)(param_1 + 4));
        pcVar6 = *(code **)(*unaff_ESI + 0x24);
        if (cVar1 != '\0') {
          (*pcVar6)();
          if (unaff_ESI != (int *)0x0) {
            (**(code **)(*unaff_ESI + 8))();
          }
          uVar2 = (**(code **)(*piStack_1c + 0x34))(param_1,&stack0xffffffd4,2,1,1,0);
          if ((char)uVar2 == '\0') goto LAB_00f947ff;
          iVar4 = (**(code **)(*piStack_1c + 0x18))();
          uVar2 = 0;
          if (iVar4 == 0) goto LAB_00f947ff;
          (**(code **)(*piStack_8 + 0x28))(0,piStack_1c,0,*(undefined4 *)(param_1 + 4));
          pcVar6 = *(code **)(_DAT_00000000 + 0x24);
        }
        uVar2 = (*pcVar6)();
      }
    }
  }
LAB_00f947ff:
  if (piStack_1c != (int *)0x0) {
    uVar2 = (**(code **)(*piStack_1c + 8))();
  }
  return uVar2 & 0xffffff00;
#endif
