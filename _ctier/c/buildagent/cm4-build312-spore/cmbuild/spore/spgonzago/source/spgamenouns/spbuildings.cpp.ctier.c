/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bcc7e0 @ 0x00bcc7e0 (SporeApp(V2).c:1254482)
void FUN_00bcc7e0(void *this, int param_1)
{
  FUN_00bcc760(this,*(int *)((int)this + 0x290) + param_1);
  return;
}

// Codec @ 0x00bce3d0 (SporeApp(V2).c:1255596)
undefined4 Codec(int param_1)
{
  return *(undefined4 *)(param_1 + 0x698);
}

// FUN_00bce470 @ 0x00bce470 (SporeApp(V2).c:1255651)
undefined4 FUN_00bce470(int param_1)
{
  return *(undefined4 *)(param_1 + 0x6a0);
}

// FUN_00bce480 @ 0x00bce480 (SporeApp(V2).c:1255659) [vcall_this]
void FUN_00bce480(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x6a4);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x60))((void *)(param_1));
    }
    *(int **)((int)this + 0x6a4) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 100))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00bce5c0 @ 0x00bce5c0 (SporeApp(V2).c:1255718)
undefined4 FUN_00bce5c0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x688);
}

// FUN_00bcf490 @ 0x00bcf490 (SporeApp(V2).c:1256313) [regvars, vcall_this]
undefined4 FUN_00bcf490(void *this, int *param_1)
{
  uint in_EAX;
  undefined4 *puVar1;
  int *this_00;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (*(int *)((int)this + 0x1ec) != 0) {
    FUN_00bcda90(ghidra_p2f((void *)(this)));
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x80,"Simulator/cObjectInstanceInventoryItem",0);
    in_EAX = 0;
    if (puVar1 != (undefined4 *)0x0) {
      this_00 = FUN_00c6f3d0(puVar1);
      in_EAX = 0;
      if (this_00 != (int *)0x0) {
        (**(code **)(*this_00 + 4))((void *)(this_00));
        FUN_00c6f5e0(this_00,param_1);
        (**(code **)(**(int **)((int)this + 0x1ec) + 0x80))((void *)(*(int *)((int)this + 0x1ec)), this_00,0,1);
        puVar2 = (undefined *)FUN_00b5b800();
        if (puVar2 == &DAT_01654c10) {
          FUN_00f1aff0(*(void **)(DAT_016c7aa4 + 0x78),(int)this,param_1);
        }
        uVar3 = (**(code **)(*this_00 + 8))((void *)(this_00));
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00bd0dd0 @ 0x00bd0dd0 (SporeApp(V2).c:1256725) [ci_lift, vcall_unknown_this]
void FUN_00bd0dd0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_014670b0;
  param_1[1] = &PTR_LAB_0146709c;
  param_1[0xd] = &PTR_LAB_01466fd8;
  param_1[0x42] = &PTR_LAB_01466fb8;
  param_1[0x48] = &PTR_LAB_01466f50;
  param_1[0x7a] = &PTR_LAB_01466f28;
  FUN_00b638b0(param_1 + 200);
  iVar1 = param_1[0xc2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xbd];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xb7];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xb2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xad];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xa8];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x9e];
  if ((2 < (int)(param_1[0xa0] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00b638b0(param_1 + 0x96);
  FUN_00b638b0(param_1 + 0x8e);
  FUN_004aa120(param_1 + 0x7e);
  if ((int *)param_1[0x7c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7c] + 4))();
  }
  if ((int *)param_1[0x7b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7b] + 4))();
  }
  param_1[0x7a] = &PTR_LAB_01466c0c;
  FUN_00bfcd00(param_1 + 0x48);
  FUN_00ac0520(param_1 + 0x42);
  FUN_00c8a420(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00bd3750 @ 0x00bd3750 (SporeApp(V2).c:1257918) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint FUN_00bd3750_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00bd3986();
  extern uint LAB_00bd39ba();
  undefined4 stack0xffffffb0;
  undefined4 stack0xffffffb8;
  undefined4 stack0xffffffbc;
  undefined4 stack0xffffffc0;
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  ushort *this_00;
  char cVar12;
  uint uVar13;
  undefined *puVar14;
  undefined4 *puVar15;
  float *pfVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  short *psVar20;
  undefined4 uVar21;
  int *unaff_EBP;
  int *unaff_ESI;
  int iVar22;
  int iVar23;
  bool bVar24;
  int **ppiVar25;
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define apiStack_34 GHIDRA_FARR(int *, [2], 0x34)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_1c = this;
  uVar13 = FUN_00c8a550(this,param_1);
  if ((char)uVar13 == '\0') {
    return uVar13;
  }
  puVar14 = (undefined *)FUN_00b5b800();
  if (puVar14 != &DAT_01654c10) {
    puVar15 = FUN_00bcebc0();
    local_18 = *puVar15;
    local_14 = puVar15[1];
    local_10 = puVar15[2];
    pfVar16 = (float *)FUN_00bcec50();
    local_c = *pfVar16;
    local_8 = pfVar16[1];
    local_4 = pfVar16[2];
    FUN_00c893f0(this,&local_c);
  }
  if ((*(int *)(*(uint *)((int)this + 0x9c) + 0x90) == 0) || (*(char *)((int)this + 0x1fc) != '\0'))
  {
    return *(uint *)((int)this + 0x9c) & 0xffffff00;
  }
  iVar17 = (**(code **)(*(int *)this + 0xac))((void *)(this));
  if (iVar17 != 0) {
    puVar14 = (undefined *)FUN_00b5b800();
    if (puVar14 == &DAT_01654c10) {
      *(uint *)(iVar17 + 4) = *(uint *)(iVar17 + 4) & 0xfffff7fb;
      *(undefined4 *)(iVar17 + 0x4c) = DAT_0156d6fc;
      *(undefined4 *)(iVar17 + 0x50) = DAT_0156d700;
      *(undefined4 *)(iVar17 + 0x54) = DAT_0156d704;
      if (*(int *)(iVar17 + 0x90) != 0) {
        param_1 = (int *)((uint)param_1 & 0xffffff00);
        FUN_006a0ca0(*(int **)(*(int *)((int)this + 0x9c) + 0x90),0x4e5f251c,1,&param_1);
        param_1 = (int *)((uint)param_1 & 0xffffff00);
        FUN_006a0ca0(*(int **)(*(int *)((int)this + 0x9c) + 0x90),0xd4b5ed03,1,&param_1);
      }
    }
    else {
      *(uint *)(iVar17 + 4) = *(uint *)(iVar17 + 4) | 4;
      iVar22 = (**(code **)(*(int *)((int)this + -0x34) + 0x84))((void *)((int)this + -0x34));
      puVar15 = (undefined4 *)FUN_00bd99e0(iVar22);
      *(undefined4 *)(iVar17 + 0x4c) = *puVar15;
      *(undefined4 *)(iVar17 + 0x50) = puVar15[1];
      *(undefined4 *)(iVar17 + 0x54) = puVar15[2];
      *(uint *)(iVar17 + 4) = *(uint *)(iVar17 + 4) | 0x20;
    }
    *(uint *)(iVar17 + 4) = *(uint *)(iVar17 + 4) | 0x400;
  }
  pfVar16 = (float *)(**(code **)(*(int *)this + 0x98))((void *)(this));
  fVar9 = pfVar16[2];
  local_8 = pfVar16[1];
  fVar10 = *pfVar16;
  param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),((uint)fVar9 & 0xff00) == 0x7e00);
  apiStack_34[0] = (int *)0x0;
  uStack_2c = 0;
  piVar18 = (int *)FUN_0067dcd0();
  piVar19 = apiStack_34[0];
  if (apiStack_34[0] != (int *)0x0) {
    apiStack_34[0] = (int *)0x0;
    (**(code **)(*piVar19 + 4))((void *)(piVar19));
  }
  ppiVar25 = apiStack_34;
  local_8 = 4.110429e-37;
  pfVar16 = &local_c;
  local_c = fVar10;
  local_4 = fVar9;
  cVar12 = (**(code **)(*piVar18 + 0xc))((void *)(piVar18), pfVar16,ppiVar25,0,0);
  if (cVar12 == '\0') {
LAB_00bd3986: ;
    uVar21 = FUN_006a1400(*(int **)(*(int *)((int)this + 0x9c) + 0x90),0x43afa7e,(int)this + 0x244,
                          pfVar16,ppiVar25);
    if ((char)uVar21 == '\0') {
      bVar24 = (char)local_14 == '\0';
      local_14 = local_14 & 0xffffff00;
      if (bVar24) goto LAB_00bd39ba;
    }
  }
  else {
    if (unaff_ESI == (int *)0x0) {
      piVar19 = (int *)0x0;
    }
    else {
      piVar19 = (int *)(**(code **)(*unaff_ESI + 0xc))((void *)(unaff_ESI), 0x30bdee3);
    }
    FUN_00b5f950(&stack0xffffffbc,piVar19);
    if (unaff_EBP == (int *)0x0) goto LAB_00bd3986;
    psVar20 = (short *)FUN_00414e10((int)unaff_EBP);
    FUN_005c3d90((void *)((int)this + 0x244),psVar20);
  }
  local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),1);
LAB_00bd39ba: ;
  uVar13 = 0;
  uStack_3c = 0;
  iVar17 = 0;
  FUN_005f5930((undefined4 *)((int)this + 0x2c0));
  piVar19 = *(int **)(*(int *)((int)this + 0x9c) + 0x90);
  FUN_006a0c30(piVar19,(int *)0x4c71061,(int)&stack0xffffffc0,&uStack_3c,pfVar16);
  uVar21 = FUN_006a0c30(*(int **)(*(int *)((int)this + 0x9c) + 0x90),(int *)0x4c71062,
                        (int)&stack0xffffffb0,&stack0xffffffb8,piVar19);
  puVar15 = (undefined4 *)((int)this + 0x26c);
  piVar19 = this;
  if ((char)uVar21 == '\0') {
    FUN_0050f740(puVar15,(undefined4 *)*puVar15,*(undefined4 **)((int)this + 0x270));
  }
  else {
    FUN_00473810(puVar15,uVar13);
    piVar18 = (int *)((int)this + 0x280);
    FUN_00473810(piVar18,uVar13);
    iVar22 = 0;
    iStack_38 = 0;
    if (0 < (int)uVar13) {
      iVar23 = 0;
      do {
        iVar11 = apiStack_34[0][0x9b];
        puVar15 = (undefined4 *)(iVar22 + 4 + iVar17);
        *(undefined4 *)(iVar11 + iVar23) = *puVar15;
        *(undefined4 *)(iVar11 + 4 + iVar23) = puVar15[1];
        *(undefined4 *)(iVar11 + iVar23 + 8) = puVar15[2];
        puVar15 = (undefined4 *)(*piVar18 + iVar23);
        *puVar15 = DAT_0168bc2c;
        puVar15[1] = DAT_0168bc30;
        puVar15[2] = DAT_0168bc34;
        pfVar16 = (float *)(*piVar18 + iVar23);
        if ((*(byte *)(iVar22 + iVar17) & 2) != 0) {
          fVar9 = pfVar16[1];
          fVar10 = pfVar16[2];
          fVar2 = *pfVar16;
          fVar3 = *(float *)(iVar22 + 0x24 + iVar17);
          pfVar1 = (float *)(iVar22 + 0x14 + iVar17);
          fVar4 = pfVar1[1];
          fVar5 = pfVar1[7];
          fVar6 = pfVar1[2];
          fVar7 = pfVar1[5];
          fVar8 = pfVar1[8];
          *pfVar16 = *(float *)(iVar22 + 0x20 + iVar17) * fVar9 +
                     *(float *)(iVar22 + 0x2c + iVar17) * fVar10 + fVar2 * *pfVar1;
          pfVar16[1] = fVar4 * fVar2 + fVar3 * fVar9 + fVar5 * fVar10;
          pfVar16[2] = fVar6 * fVar2 + fVar7 * fVar9 + fVar8 * fVar10;
        }
        this_00 = *(ushort **)((int)this + 0x2c4);
        if (this_00 < *(ushort **)((int)this + 0x2c8)) {
          *(ushort **)((int)this + 0x2c4) = this_00 + 0x1c;
          if (this_00 != (ushort *)0x0) {
            FUN_0040ce80(this_00,(ushort *)(iVar22 + iVar17));
          }
        }
        else {
          FUN_00423960((undefined4 *)((int)this + 0x2c0),this_00,(ushort *)(iVar22 + iVar17));
        }
        iStack_38 = iStack_38 + 1;
        iVar23 = iVar23 + 0xc;
        iVar22 = iVar22 + 0x38;
        piVar19 = apiStack_34[0];
      } while (iStack_38 < (int)uVar13);
    }
  }
  FUN_00bd2af0((int)(piVar19 + -0xd));
  uVar21 = FUN_00bfd610(piVar19 + 0x3b);
  if (unaff_EBP != (int *)0x0) {
    uVar21 = (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  if (unaff_ESI != (int *)0x0) {
    uVar21 = (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return CONCAT31((int3)((uint)uVar21 >> 8),(char)local_14);
}
#undef uStack_3c
#undef iStack_38
#undef apiStack_34
#undef uStack_2c
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0132abc0 @ 0x0132abc0 (SporeApp(V2).c:2452756) [code_label, frame]
void FUN_0132abc0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_0057ce00();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_00693150();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  extern uint LAB_00ae3310();
  extern uint LAB_00ae3430();
  extern uint LAB_00ae3450();
  extern uint LAB_00ae3470();
  extern uint LAB_00ae3490();
  extern uint LAB_00ae5720();
  extern uint LAB_00b6f550();
  extern uint LAB_00bca960();
  extern uint LAB_00bd0c80();
  extern uint LAB_00bd16d0();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mIsOn";
  local_3c[1] = (char *)0x2416eb8;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x1f4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156d770;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpOwnerCity";
  local_3c[1] = (char *)0x2416ebb;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00ae9e00;
  local_14 = (code *)&LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x1f0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156d7ac;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mEvents";
  local_3c[1] = (char *)0x41614aa;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00bd16d0;
  local_14 = FUN_00bd0bb0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00bd0c80;
  local_4 = FUN_00bd2840;
  local_3c[2] = (char *)0x1f8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156d7e8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mAttackTimer";
  local_3c[1] = (char *)0x4ac7af1;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3470;
  local_14 = (code *)&LAB_00ae3490;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ae3310;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x238;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156d824;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mDestroyTimer";
  local_3c[1] = (char *)0x5b9555b;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3470;
  local_14 = (code *)&LAB_00ae3490;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ae3310;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x258;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156d860;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mConnected";
  local_3c[1] = (char *)0x4b74e33;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x289;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156d89c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mEffectiveness";
  local_3c[1] = (char *)0x4b74e34;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x28c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156d8d8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mFreezeCount";
  local_3c[1] = (char *)0x4b74e37;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x290;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156d914;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMoneyCount";
  local_3c[1] = (char *)0x4efa697;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x294;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156d950;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mHappyCount";
  local_3c[1] = (char *)0x4efa698;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_c = FUN_00694ee0;
  local_3c[2] = (char *)0x298;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156d98c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[0] = "mUnhappyCount";
  local_3c[1] = (char *)0x4efa699;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_3c[2] = (char *)0x29c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156d9c8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNormalModelKey";
  local_3c[1] = (char *)0x5e4d3d3;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3430;
  local_14 = (code *)&LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_3c[2] = (char *)0x224;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156da04;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbIrradiated";
  local_3c[1] = (char *)0x5e4d3d4;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x230;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0156da40;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
