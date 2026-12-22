/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0059ace0 @ 0x0059ace0 (SporeApp(V2).c:198631) [ci_lift, unknown_ret]
#undef DAT_015e590c
#undef DAT_015e5910
#undef DAT_015e5914
#define DAT_015e590c (*(float *)GIMG(0x15e590c))
#define DAT_015e5910 (*(float *)GIMG(0x15e5910))
#define DAT_015e5914 (*(float *)GIMG(0x15e5914))
undefined4 FUN_0059ace0_ghidra(undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &PTR_FUN_013f64b4;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = DAT_015e590c;
  param_1[9] = DAT_015e5910;
  param_1[10] = DAT_015e5914;
  param_1[0xb] = DAT_015e590c;
  param_1[0xc] = DAT_015e5910;
  param_1[0xd] = DAT_015e5914;
  param_1[0xe] = DAT_015e590c;
  param_1[0xf] = DAT_015e5910;
  param_1[0x10] = DAT_015e5914;
  param_1[0x13] = 0x40200000;
  uVar1 = DAT_015e5984;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x14] = uVar1;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined1 *)((int)param_1 + 0x55) = 0;
  param_1[0x16] = DAT_015e590c;
  param_1[0x17] = DAT_015e5910;
  param_1[0x18] = DAT_015e5914;
  param_1[0x19] = DAT_015e590c;
  param_1[0x1a] = DAT_015e5910;
  param_1[0x1b] = DAT_015e5914;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  param_1[0x20] = 0x3f000000;
  *(undefined1 *)(param_1 + 0x21) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015e590c
#undef DAT_015e5910
#undef DAT_015e5914
#define DAT_015e590c (*(undefined4 *)GIMG(0x15e590c))
#define DAT_015e5910 (*(undefined4 *)GIMG(0x15e5910))
#define DAT_015e5914 (*(undefined4 *)GIMG(0x15e5914))

// FUN_0059b0f0 @ 0x0059b0f0 (SporeApp(V2).c:198820) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0059b0f0_ghidra(void *this, undefined4 *param_1, int param_2_, int param_3_)
{
  GHIDRA_FRAME(0x38);
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  undefined4 stack0xffffffbc;
  float fVar1;
  float fVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define auStack_2c GHIDRA_FARR(undefined1, [12], 0x2c)
#define auStack_20 GHIDRA_FARR(uint, [7], 0x20)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
#define local_3 GHIDRA_FVAR(undefined1, 0x3)
  
  *(undefined4 *)((int)this + 0x20) = *param_1;
  *(undefined4 *)((int)this + 0x24) = param_1[1];
  *(undefined4 *)((int)this + 0x28) = param_1[2];
  *(undefined4 *)((int)this + 0x2c) = *param_1;
  *(undefined4 *)((int)this + 0x30) = param_1[1];
  *(undefined4 *)((int)this + 0x34) = param_1[2];
  if (5.0 < SQRT(*(float *)((int)this + 0x2c) * *(float *)((int)this + 0x2c) +
                 *(float *)((int)this + 0x30) * *(float *)((int)this + 0x30) +
                 *(float *)((int)this + 0x34) * *(float *)((int)this + 0x34))) {
    fVar1 = *(float *)((int)this + 0x2c);
    fVar2 = 1.0 / SQRT(fVar1 * fVar1 + *(float *)((int)this + 0x30) * *(float *)((int)this + 0x30) +
                       *(float *)((int)this + 0x34) * *(float *)((int)this + 0x34));
    *(float *)((int)this + 0x2c) = fVar1 * fVar2 * 5.0;
    *(float *)((int)this + 0x30) = *(float *)((int)this + 0x30) * fVar2 * 5.0;
    *(float *)((int)this + 0x34) = *(float *)((int)this + 0x34) * fVar2 * 5.0;
  }
  if (param_3 != '\0') {
    *(undefined4 *)((int)this + 0x34) = 0;
  }
  if (param_2 != '\0') {
    iVar5 = *(int *)((int)this + 8);
    *(undefined4 *)(iVar5 + 4) = *(undefined4 *)((int)this + 0x2c);
    *(undefined4 *)(iVar5 + 8) = *(undefined4 *)((int)this + 0x30);
    *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)((int)this + 0x34);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x2c);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x30);
    *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x34);
    if (param_3 != '\0') {
      local_38 = *(undefined4 *)(*(int *)((int)this + 8) + 8);
      fVar1 = *(float *)(*(int *)((int)this + 8) + 4);
      local_34 = 0x43fa0000;
      auStack_20[2] = 0;
      auStack_20[3] = 0;
      auStack_20[4] = 0;
      auStack_20[5] = 0;
      auStack_20[6] = 0;
      local_3 = 0;
      local_4 = 4;
      piVar3 = (int *)SP_ModelManager();
      uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0x26f3933,0);
      if (uVar4 < 0x40) {
        auStack_20[uVar4 >> 5] = auStack_20[uVar4 >> 5] | 1 << ((byte)uVar4 & 0x1f);
      }
      fStack_30 = fVar1 - 1000.0;
      iVar5 = (**(code **)(**(int **)((int)this + 0xc) + 0x24))
                        ((void *)(*(int *)((int)this + 0xc)), &stack0xffffffbc,&local_38,0,auStack_2c,0,auStack_20,0,0);
      if (iVar5 != 0) {
        *(uint *)(*(int *)((int)this + 8) + 0xc) = auStack_20[1];
      }
    }
    FUN_00a047d0(*(void **)((int)this + 8),'\x01');
  }
  return;
}
#undef local_38
#undef local_34
#undef fStack_30
#undef auStack_2c
#undef auStack_20
#undef local_4
#undef local_3

// FUN_0059b4b0 @ 0x0059b4b0 (SporeApp(V2).c:198985) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015e590c
#undef DAT_015e5910
#undef DAT_015e5914
#undef DAT_015e5a0c
#undef _DAT_0150de50
#undef _DAT_0150dfe0
#define DAT_015e590c (*(float *)GIMG(0x15e590c))
#define DAT_015e5910 (*(float *)GIMG(0x15e5910))
#define DAT_015e5914 (*(float *)GIMG(0x15e5914))
#define DAT_015e5a0c (*(undefined4 *)GIMG(0x15e5a0c))
#define _DAT_0150de50 (*(undefined4 *)GIMG(0x150de50))
#define _DAT_0150dfe0 (*(undefined4 *)GIMG(0x150dfe0))
void FUN_0059b4b0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0xb0);
  undefined4 stack0xffffff64;
  undefined4 stack0xffffff68;
  float *pfVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  float *pfVar8;
  uint uVar9;
  float unaff_EBX;
  bool bVar10;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define pfStack_a8 GHIDRA_FVAR(float *, 0xa8)
#define pfStack_a4 GHIDRA_FVAR(float *, 0xa4)
#define pfStack_94 GHIDRA_FVAR(float *, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define pfStack_60 GHIDRA_FVAR(float *, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define pfStack_54 GHIDRA_FVAR(float *, 0x54)
#define afStack_50 GHIDRA_FARR(float, [7], 0x50)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
  
  if ((*(int **)((int)this + 8) != (int *)0x0) && (*(int *)((int)this + 0xc) != 0)) {
    local_6c = (float)param_1;
    if (param_1 < 0) {
      local_6c = local_6c + 4.2949673e+09;
    }
    local_6c = local_6c * 0.001;
    pfStack_a4 = &local_64;
    pfStack_a8 = (float *)0x0;
    local_64 = 0.0;
    uStack_ac = 0;
    local_74 = 1.0;
    local_84 = 1.0;
    (**(code **)(**(int **)((int)this + 8) + 0x58))((void *)(*(int *)((int)this + 8)), &local_68);
    piVar5 = (int *)FUN_0067cb20();
    iVar6 = (**(code **)(*piVar5 + 0x40))((void *)(piVar5), uStack_78);
    if ((iVar6 != 0) && (*(char *)(iVar6 + 0x1d) == '\0')) {
      unaff_EBX = 0.0;
      fStack_88 = 0.0;
      FUN_0059b390((int)this);
    }
    uVar7 = FUN_00a02710(iStack_7c);
    if ((char)uVar7 != '\0') {
      local_74 = 0.0;
      cVar4 = (**(code **)(**(int **)((int)this + 8) + 0x5c))((void *)(*(int *)((int)this + 8)), uStack_78,&stack0xffffff68,&local_74);
      if (cVar4 == '\0') {
        fStack_88 = 0.0;
        unaff_EBX = 0.0;
      }
      else {
        pfStack_a8 = (float *)0x0;
        local_84 = 1.0;
        unaff_EBX = local_74 / 0.0;
        if (local_74 / 0.0 <= 0.0) {
          unaff_EBX = 0.0;
        }
        fVar13 = 1.0;
        fStack_88 = unaff_EBX;
        fStack_70 = unaff_EBX;
        if (1.0 <= unaff_EBX) {
          unaff_EBX = fVar13;
          fStack_88 = fVar13;
          fStack_70 = fVar13;
        }
      }
    }
    pfVar1 = (float *)((int)this + 0x38);
    pfVar8 = (float *)FUN_00699600(&fStack_70,pfVar1,(float *)((int)this + 0x2c),
                                   *(float *)((int)this + 0x4c) * unaff_EBX * fStack_80);
    *pfVar1 = *pfVar8;
    *(float *)((int)this + 0x3c) = pfVar8[1];
    *(float *)((int)this + 0x40) = pfVar8[2];
    if (5.0 < SQRT(*pfVar1 * *pfVar1 + *(float *)((int)this + 0x3c) * *(float *)((int)this + 0x3c) +
                   *(float *)((int)this + 0x40) * *(float *)((int)this + 0x40))) {
      fVar13 = *pfVar1;
      local_84 = *(float *)((int)this + 0x3c);
      fVar14 = *(float *)((int)this + 0x40);
      pfStack_a8 = (float *)ghidra_f2p((1.0 / SQRT(fVar14 * fVar14 + local_84 * local_84 + fVar13 * fVar13)));
      *pfVar1 = ghidra_p2f((void *)(pfStack_a8)) * fVar13 * 5.0;
      *(float *)((int)this + 0x3c) = ghidra_p2f((void *)(pfStack_a8)) * local_84 * 5.0;
      *(float *)((int)this + 0x40) = ghidra_p2f((void *)(pfStack_a8)) * fVar14 * 5.0;
    }
    fVar11 = FUN_0069b840(*(float *)((int)this + 0x48),*(float *)((int)this + 0x44),
                          *(float *)((int)this + 0x50) * fStack_88 * fStack_80);
    *(float *)((int)this + 0x48) = (float)fVar11;
    pfStack_60 = (float *)ghidra_f2p((*(float *)((int)this + 0x58) - *pfVar1));
    fStack_5c = *(float *)((int)this + 0x5c) - *(float *)((int)this + 0x3c);
    fStack_58 = *(float *)((int)this + 0x60) - *(float *)((int)this + 0x40);
    pfStack_94 = (float *)ghidra_f2p((*(float *)((int)this + 100) - *pfVar1));
    fStack_90 = *(float *)((int)this + 0x68) - *(float *)((int)this + 0x3c);
    fStack_8c = *(float *)((int)this + 0x6c) - *(float *)((int)this + 0x40);
    if (((ghidra_p2f((void *)(pfStack_60)) != DAT_015e590c) || (fStack_5c != DAT_015e5910)) ||
       (fStack_58 != DAT_015e5914)) {
      pfStack_a8 = (float *)ghidra_f2p((1.0 / SQRT(ghidra_p2f((void *)(pfStack_60)) * ghidra_p2f((void *)(pfStack_60)) +
                                        fStack_5c * fStack_5c + fStack_58 * fStack_58)));
      pfStack_60 = (float *)ghidra_f2p((ghidra_p2f((void *)(pfStack_a8)) * ghidra_p2f((void *)(pfStack_60))));
      fStack_5c = fStack_5c * ghidra_p2f((void *)(pfStack_a8));
      fStack_58 = fStack_58 * ghidra_p2f((void *)(pfStack_a8));
    }
    if (((ghidra_p2f((void *)(pfStack_94)) != DAT_015e590c) || (fStack_90 != DAT_015e5910)) ||
       (pfStack_a4 = pfStack_60, pfStack_54 = pfStack_94, afStack_50[0] = fStack_90,
       afStack_50[1] = fStack_8c, fStack_8c != DAT_015e5914)) {
      pfStack_a8 = (float *)ghidra_f2p((1.0 / SQRT(ghidra_p2f((void *)(pfStack_94)) * ghidra_p2f((void *)(pfStack_94)) +
                                        fStack_90 * fStack_90 + fStack_8c * fStack_8c)));
      pfStack_a4 = (float *)ghidra_f2p((ghidra_p2f((void *)(pfStack_a8)) * ghidra_p2f((void *)(pfStack_94))));
      afStack_50[0] = fStack_90 * ghidra_p2f((void *)(pfStack_a8));
      afStack_50[1] = fStack_8c * ghidra_p2f((void *)(pfStack_a8));
      pfStack_54 = pfStack_a4;
    }
    if (*(char *)((int)this + 0x84) == '\0') {
      pfVar8 = (float *)FUN_00699600(&fStack_70,(float *)&pfStack_54,(float *)&pfStack_60,
                                     fStack_80 * 2.0);
      fVar13 = DAT_0150dfe4 * *pfVar8 + *pfVar1;
      fVar14 = *(float *)((int)this + 0x3c) + pfVar8[1] * DAT_0150dfe4;
      *(float *)((int)this + 0x6c) = *(float *)((int)this + 0x40) + pfVar8[2] * DAT_0150dfe4;
    }
    else {
      fVar11 = (float10)FUN_0069b760((float *)&pfStack_60,&DAT_015e5a88,&DAT_015e5a0c);
      pfStack_a8 = (float *)ghidra_f2p((float)fVar11);
      fVar11 = (float10)FUN_0069b760((float *)&pfStack_54,&DAT_015e5a88,&DAT_015e5a0c);
      fVar11 = FUN_0069b840((float)fVar11,ghidra_p2f((void *)(pfStack_a8)),DAT_0150dfe8 * fStack_80);
      fVar12 = (float10)fsin(fVar11);
      pfStack_a4 = (float *)ghidra_f2p((float)fVar12);
      fVar11 = (float10)fcos(fVar11);
      fVar13 = ghidra_p2f((void *)(pfStack_a4)) * DAT_0150dfe4 + *pfVar1;
      fVar14 = *(float *)((int)this + 0x3c) + (float)fVar11 * DAT_0150dfe4;
      *(float *)((int)this + 0x6c) = *(float *)((int)this + 0x40) + DAT_0150dfe4 * 0.0;
    }
    *(float *)((int)this + 0x68) = fVar14;
    *(float *)((int)this + 100) = fVar13;
    if (*(char *)((int)this + 0x55) != '\0') {
      fStack_58 = 0.0;
      pfStack_a4 = (float *)((uint)DAT_015e5a88 ^ 0x80000000);
      fVar11 = (float10)FUN_0069b760((float *)&pfStack_60,(float *)&pfStack_a4,&DAT_015e5a0c);
      pfStack_a8 = (float *)ghidra_f2p((float)-fVar11);
      fStack_88 = *(float *)((int)this + 0x48);
      fVar11 = FUN_0059ac00();
      local_84 = (float)fVar11;
      FUN_0059ac00();
      fVar11 = FUN_0059ac00();
      pfStack_a8 = (float *)ghidra_f2p((float)fVar11);
      if ((float10)_DAT_0150de50 < ABS(fVar11)) {
        FUN_00576b00(afStack_50 + 2,&DAT_015e5a0c);
        iVar6 = *(int *)((int)this + 8);
        fVar13 = *(float *)(iVar6 + 8);
        fVar14 = *(float *)(iVar6 + 0xc);
        *(float *)((int)this + 100) =
             (fStack_30 * 0.5 - afStack_50[5] * 1.5) + afStack_50[2] * 0.0 + *(float *)(iVar6 + 4);
        *(float *)((int)this + 0x68) =
             fVar13 + (afStack_50[3] * 0.0 - afStack_50[6] * 1.5) + fStack_2c * 0.5;
        *(float *)((int)this + 0x6c) =
             fVar14 + (afStack_50[4] * 0.0 - uStack_34 * 1.5) + fStack_28 * 0.5;
      }
    }
    iVar6 = *(int *)((int)this + 8);
    *(float *)(iVar6 + 4) = *pfVar1;
    *(undefined4 *)(iVar6 + 8) = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)((int)this + 0x40);
    fVar11 = (float10)*(float *)((int)this + 0x48) * (float10)0.5;
    iVar6 = *(int *)((int)this + 8);
    fVar12 = (float10)fsin(fVar11);
    pfStack_a8 = (float *)ghidra_f2p((float)fVar12);
    fVar11 = (float10)fcos(fVar11);
    fStack_70 = ghidra_p2f((void *)(pfStack_a8)) * DAT_015e5a0c;
    local_6c = ghidra_p2f((void *)(pfStack_a8)) * DAT_015e5a10;
    local_68 = ghidra_p2f((void *)(pfStack_a8)) * DAT_015e5a14;
    *(float *)(iVar6 + 0x10) = fStack_70;
    *(float *)(iVar6 + 0x14) = local_6c;
    *(float *)(iVar6 + 0x18) = local_68;
    local_64 = (float)fVar11;
    *(float *)(iVar6 + 0x1c) = local_64;
    uVar7 = FUN_00a027a0(iStack_7c);
    if (((char)uVar7 == '\0') ||
       (iVar6 = *(int *)((int)this + 8), *(char *)(*(int *)(iVar6 + 0x17c) + 0x2d4) == '\0')) {
      iVar6 = *(int *)((int)this + 8);
      *(undefined4 *)(iVar6 + 0x164) = *(undefined4 *)((int)this + 100);
      *(undefined4 *)(iVar6 + 0x168) = *(undefined4 *)((int)this + 0x68);
      *(undefined4 *)(iVar6 + 0x16c) = *(undefined4 *)((int)this + 0x6c);
    }
    else if (*(char *)((int)this + 0x84) == '\0') {
      fStack_90 = *(float *)((int)this + 0x24) - *(float *)((int)this + 0x3c);
      pfStack_a4 = (float *)ghidra_f2p((*(float *)((int)this + 0x20) - *pfVar1));
      fStack_8c = 0.0;
      if (SQRT(ghidra_p2f((void *)(pfStack_a4)) * ghidra_p2f((void *)(pfStack_a4)) + fStack_90 * fStack_90) <= _DAT_0150dfe0) {
        pfStack_a8 = (float *)((uint)DAT_015e5a88 ^ 0x80000000);
        fStack_90 = -DAT_015e5a8c;
        fStack_8c = -DAT_015e5a90;
        pfStack_94 = pfStack_a8;
        fStack_88 = fStack_8c;
        local_84 = fStack_90;
        pfVar8 = (float *)FUN_0059aed0(&fStack_70,(float *)&pfStack_94,(float *)(iVar6 + 0x10));
        pfStack_94 = (float *)ghidra_f2p(*pfVar8);
        fStack_90 = pfVar8[1];
        fStack_8c = pfVar8[2];
        uVar7 = FUN_0059ab70((uint *)&pfStack_94);
        if ((char)uVar7 == '\0') {
          pfStack_94 = pfStack_a8;
          fStack_90 = local_84;
          fStack_8c = fStack_88;
        }
        pfStack_a4 = pfStack_94;
        fVar13 = fStack_90;
        fVar14 = fStack_8c;
      }
      else {
        pfStack_94 = pfStack_a4;
        pfVar8 = FUN_00436ce0(&fStack_70,(float *)&pfStack_94);
        pfStack_a4 = (float *)ghidra_f2p(*pfVar8);
        fVar13 = pfVar8[1];
        fVar14 = pfVar8[2];
      }
      fVar14 = fVar14 * DAT_0150dfe4;
      fVar13 = fVar13 * DAT_0150dfe4;
      fVar2 = *(float *)((int)this + 0x3c);
      fVar3 = *(float *)((int)this + 0x40);
      fVar15 = 1.0 - DAT_0150dfdc;
      fVar16 = *(float *)(iVar6 + 0x168) * DAT_0150dfdc;
      fVar17 = *(float *)(iVar6 + 0x16c) * DAT_0150dfdc;
      *(float *)(iVar6 + 0x164) =
           *(float *)(iVar6 + 0x164) * DAT_0150dfdc +
           (ghidra_p2f((void *)(pfStack_a4)) * DAT_0150dfe4 + *pfVar1) * fVar15;
      *(float *)(iVar6 + 0x168) = fVar16 + (fVar2 + fVar13) * fVar15;
      *(float *)(iVar6 + 0x16c) = fVar17 + (fVar3 + fVar14) * fVar15;
      if (ABS(*(float *)(*(int *)((int)this + 8) + 0x16c)) < 1.5258789e-05) {
        *(undefined4 *)(*(int *)((int)this + 8) + 0x16c) = 0;
      }
      iVar6 = *(int *)((int)this + 8);
      *(undefined4 *)((int)this + 100) = *(undefined4 *)(iVar6 + 0x164);
      *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(iVar6 + 0x168);
      *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)(iVar6 + 0x16c);
      *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(iVar6 + 0x164);
      *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(iVar6 + 0x168);
      *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(iVar6 + 0x16c);
    }
    else {
      *(undefined4 *)(iVar6 + 0x164) = *(undefined4 *)((int)this + 100);
      *(undefined4 *)(iVar6 + 0x168) = *(undefined4 *)((int)this + 0x68);
      *(undefined4 *)(iVar6 + 0x16c) = *(undefined4 *)((int)this + 0x6c);
    }
    if (*(char *)((int)this + 0x54) == '\0') {
      pfStack_a4 = *(float **)(*(int *)((int)this + 8) + 4);
      afStack_50[2] = 0.0;
      afStack_50[3] = 0.0;
      afStack_50[4] = 0.0;
      afStack_50[5] = 0.0;
      afStack_50[6] = 0.0;
      uStack_34 = (float)((uint)GHIDRA_PART(ushort, uStack_34, 2) << 0x10);
      uStack_34 = (float)CONCAT31(GHIDRA_PART(uint3, uStack_34, 1),4);
      piVar5 = (int *)SP_ModelManager();
      uVar9 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0x26f3933,0);
      if (uVar9 < 0x40) {
        afStack_50[uVar9 >> 5] = (float)((uint)afStack_50[uVar9 >> 5] | 1 << ((byte)uVar9 & 0x1f));
      }
      pfStack_94 = (float *)ghidra_f2p((ghidra_p2f((void *)(pfStack_a4)) - 1000.0));
      iVar6 = (**(code **)(**(int **)((int)this + 0xc) + 0x24))
                        ((void *)(*(int *)((int)this + 0xc)), &uStack_ac,&stack0xffffff64,0,&uStack_78,0,afStack_50,0,0);
      if (iVar6 != 0) {
        if (0.0 < *(float *)((int)this + 0x7c)) {
          *(float *)((int)this + 0x7c) = *(float *)((int)this + 0x7c) - ghidra_p2f((void *)(pfStack_a8));
          return;
        }
        *(float *)(*(int *)((int)this + 8) + 0xc) = fStack_90 + *(float *)((int)this + 0x74);
        fVar13 = *(float *)((int)this + 0x74);
        fVar14 = *(float *)((int)this + 0x78);
        if (fVar14 <= fVar13) {
          if (fVar13 <= fVar14) {
            return;
          }
          fVar13 = fVar13 - *(float *)((int)this + 0x80) * ghidra_p2f((void *)(pfStack_a8));
          *(float *)((int)this + 0x74) = fVar13;
          bVar10 = fVar14 < fVar13;
        }
        else {
          fVar13 = *(float *)((int)this + 0x80) * ghidra_p2f((void *)(pfStack_a8)) + fVar13;
          *(float *)((int)this + 0x74) = fVar13;
          bVar10 = fVar13 < fVar14;
        }
        if (!bVar10 && fVar13 != fVar14) {
          *(float *)((int)this + 0x74) = fVar14;
        }
      }
    }
  }
  return;
}
#undef uStack_ac
#undef pfStack_a8
#undef pfStack_a4
#undef pfStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef local_84
#undef fStack_80
#undef iStack_7c
#undef uStack_78
#undef local_74
#undef fStack_70
#undef local_6c
#undef local_68
#undef local_64
#undef pfStack_60
#undef fStack_5c
#undef fStack_58
#undef pfStack_54
#undef afStack_50
#undef uStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef DAT_015e590c
#undef DAT_015e5910
#undef DAT_015e5914
#undef DAT_015e5a0c
#undef _DAT_0150de50
#undef _DAT_0150dfe0
#define DAT_015e590c (*(undefined4 *)GIMG(0x15e590c))
#define DAT_015e5910 (*(undefined4 *)GIMG(0x15e5910))
#define DAT_015e5914 (*(undefined4 *)GIMG(0x15e5914))
#define DAT_015e5a0c (*(float *)GIMG(0x15e5a0c))
