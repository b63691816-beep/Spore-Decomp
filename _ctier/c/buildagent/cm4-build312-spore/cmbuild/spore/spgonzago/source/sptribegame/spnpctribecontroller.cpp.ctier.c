/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bd2af0 @ 0x00bd2af0 (SporeApp(V2).c:1257489) [frame, vcall_this]
void FUN_00bd2af0(int param_1)
{
  GHIDRA_FRAME(0x110);
  float *pfVar1;
  void *this;
  float *pfVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define uStack_10c GHIDRA_FVAR(uint, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define auStack_70 GHIDRA_FARR(ushort, [2], 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define afStack_24 GHIDRA_FARR(float, [4], 0x24)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar5 = (*(int *)(param_1 + 0x2a4) - *(int *)(param_1 + 0x2a0)) / 0xc;
  FUN_00473810((void *)(param_1 + 0x2c8),uVar5);
  FUN_00473810((void *)(param_1 + 0x2dc),uVar5);
  fVar7 = (float10)(**(code **)(*(int *)(param_1 + 0x34) + 0x34))((void *)(param_1 + 0x34));
  fStack_dc = (float)fVar7;
  pfVar1 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x30))((void *)(param_1 + 0x34));
  fStack_f0 = *pfVar1;
  fStack_ec = pfVar1[1];
  fStack_e8 = pfVar1[2];
  fStack_e4 = pfVar1[3];
  pfVar1 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  if (0 < (int)uVar5) {
    fStack_b0 = fStack_ec * fStack_ec;
    fStack_7c = fStack_ec * fStack_f0;
    fStack_84 = fStack_e8 * fStack_e8;
    fStack_98 = fStack_e8 * fStack_f0;
    fStack_88 = fStack_e8 * fStack_e4;
    fStack_b8 = fStack_e8 * fStack_ec;
    fStack_9c = fStack_f0 * fStack_f0;
    fStack_74 = fStack_e4 * fStack_f0;
    fStack_78 = fStack_7c - fStack_88;
    fStack_c4 = fStack_e4 * fStack_ec;
    fStack_a8 = fStack_c4 + fStack_98;
    fStack_a0 = 1.0 - (fStack_84 + fStack_b0) * 2.0;
    fStack_c0 = fStack_b8 - fStack_74;
    fStack_80 = fStack_88 + fStack_7c;
    fStack_bc = 1.0 - (fStack_84 + fStack_9c) * 2.0;
    fStack_ac = fStack_74 + fStack_b8;
    fStack_b4 = fStack_98 - fStack_c4;
    fStack_a4 = 1.0 - (fStack_b0 + fStack_9c) * 2.0;
    iVar4 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0x2a0);
      fVar9 = *(float *)(iVar3 + iVar4) * fStack_dc;
      fVar10 = *(float *)(iVar3 + 4 + iVar4) * fStack_dc;
      fVar8 = *(float *)(iVar3 + iVar4 + 8) * fStack_dc;
      fStack_d8 = fStack_98;
      fStack_e0 = fStack_c4;
      fStack_d4 = fStack_7c;
      fStack_f4 = fStack_b8;
      fStack_104 = ((fStack_b8 - fStack_74) * fVar8 + (fStack_88 + fStack_7c) * fVar9) * 2.0 +
                   (1.0 - (fStack_84 + fStack_9c) * 2.0) * fVar10 + pfVar1[1];
      fStack_100 = ((fStack_74 + fStack_b8) * fVar10 + (fStack_98 - fStack_c4) * fVar9) * 2.0 +
                   (1.0 - (fStack_b0 + fStack_9c) * 2.0) * fVar8 + pfVar1[2];
      fStack_108 = *pfVar1 + ((fStack_7c - fStack_88) * fVar10 + (fStack_c4 + fStack_98) * fVar8) *
                             2.0 + (1.0 - (fStack_84 + fStack_b0) * 2.0) * fVar9;
      pfVar2 = &fStack_108;
      pfVar6 = &fStack_d0;
      fStack_fc = fStack_b0;
      fStack_f8 = fStack_9c;
      this = (void *)FUN_00b3d350();
      pfVar2 = (float *)FUN_00b815a0(this,pfVar6,pfVar2);
      fStack_108 = *pfVar2;
      fStack_104 = pfVar2[1];
      fStack_100 = pfVar2[2];
      iVar3 = *(int *)(param_1 + 0x2c8);
      *(float *)(iVar3 + iVar4) = fStack_108;
      iVar3 = iVar3 + iVar4;
      *(float *)(iVar3 + 4) = fStack_104;
      *(float *)(iVar3 + 8) = fStack_100;
      iVar3 = *(int *)(param_1 + 0x2b4);
      fVar8 = *(float *)(iVar3 + 4 + iVar4);
      fVar9 = *(float *)(iVar3 + 8 + iVar4);
      fVar10 = *(float *)(iVar3 + iVar4);
      pfVar2 = (float *)(*(int *)(param_1 + 0x2dc) + iVar4);
      iVar4 = iVar4 + 0xc;
      uVar5 = uVar5 - 1;
      *pfVar2 = (fVar9 * fStack_a8 + fVar8 * fStack_78) * 2.0 + fVar10 * fStack_a0;
      pfVar2[1] = (fStack_80 * fVar10 + fStack_c0 * fVar9) * 2.0 + fVar8 * fStack_bc;
      pfVar2[2] = (fStack_b4 * fVar10 + fStack_ac * fVar8) * 2.0 + fVar9 * fStack_a4;
    } while (uVar5 != 0);
  }
  *(undefined1 *)(param_1 + 0x2f0) = 1;
  pfVar2 = FUN_0059c190(auStack_70,&fStack_f0);
  fStack_34 = *pfVar1;
  fStack_30 = pfVar1[1];
  pfVar6 = afStack_24;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar6 = pfVar6 + 1;
  }
  fStack_2c = pfVar1[2];
  uStack_10c = (*(int *)(param_1 + 0x2f8) - *(int *)(param_1 + 0x2f4)) / 0x38;
  FUN_0041e3b0((int *)(param_1 + 0x308),uStack_10c);
  if (0 < (int)uStack_10c) {
    fStack_94 = afStack_24[0];
    uStack_90 = afStack_24[1];
    uStack_8c = afStack_24[2];
    fStack_f0 = afStack_24[3];
    fStack_ec = fStack_14;
    fStack_e8 = fStack_10;
    fStack_d0 = fStack_c;
    uStack_cc = uStack_8;
    uStack_c8 = uStack_4;
    iVar4 = 0;
    do {
      auStack_70[1] = 3;
      auStack_70[0] = 6;
      fStack_50 = fStack_f0;
      fStack_5c = fStack_94;
      fStack_6c = fStack_34;
      uStack_58 = uStack_90;
      fStack_44 = fStack_d0;
      fStack_4c = fStack_ec;
      fStack_68 = fStack_30;
      fStack_48 = fStack_e8;
      fStack_64 = fStack_2c;
      uStack_40 = uStack_cc;
      fStack_60 = fStack_dc;
      uStack_54 = afStack_24[2];
      uStack_3c = uStack_c8;
      FUN_0040ccb0(auStack_70,(ushort *)(*(int *)(param_1 + 0x2f4) + iVar4));
      FUN_00537dc0((void *)(*(int *)(param_1 + 0x308) + iVar4),auStack_70);
      iVar4 = iVar4 + 0x38;
      uStack_10c = uStack_10c - 1;
    } while (uStack_10c != 0);
  }
  if (*(int *)(param_1 + 0x1f0) != 0) {
    FUN_00be0020(*(int *)(param_1 + 0x1f0));
  }
  return;
}
#undef uStack_10c
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef fStack_fc
#undef fStack_f8
#undef fStack_f4
#undef fStack_f0
#undef fStack_ec
#undef fStack_e8
#undef fStack_e4
#undef fStack_e0
#undef fStack_dc
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef uStack_cc
#undef uStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef uStack_90
#undef uStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef auStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef uStack_58
#undef uStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef uStack_40
#undef uStack_3c
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef afStack_24
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef uStack_8
#undef uStack_4

// FUN_00cc5100 @ 0x00cc5100 (SporeApp(V2).c:1408168)
#undef DAT_015812c0
#undef DAT_015812c4
#define DAT_015812c0 (*(undefined4 *)GIMG(0x15812c0))
#define DAT_015812c4 (*(undefined4 *)GIMG(0x15812c4))
float10 FUN_00cc5100(void *param_1, int *param_2)
{
  ulonglong uVar1;
  
  uVar1 = FUN_00cc5070(param_1,param_2);
  return (float10)1 -
         (-(float10)(longlong)((uVar1 >> 0x20 & 0x80000000) << 0x20) +
         (float10)(uVar1 & 0x7fffffffffffffff)) /
         (-(float10)(longlong)(((ulonglong)DAT_015812c4 & 0x80000000) << 0x20) +
         (float10)(CONCAT44(DAT_015812c4,DAT_015812c0) & 0x7fffffffffffffff));
}
#undef DAT_015812c0
#undef DAT_015812c4
#define DAT_015812c0 (*(int *)GIMG(0x15812c0))
#define DAT_015812c4 (*(uint *)GIMG(0x15812c4))

// FUN_00cc5610 @ 0x00cc5610 (SporeApp(V2).c:1408441)
#undef DAT_0169b054
#define DAT_0169b054 (*(int * *)GIMG(0x169b054))
void FUN_00cc5610(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_014768f0;
  param_1[2] = &PTR_FUN_014768cc;
  iVar1 = param_1[0x34];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1f];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00cc5390((undefined4 *)param_1[0x1b]);
  iVar1 = param_1[0x14];
  if ((2 < (int)(param_1[0x16] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00b638b0(param_1 + 0xc);
  FUN_00b638b0(param_1 + 4);
  *param_1 = &PTR_FUN_014768b0;
  param_1[2] = &PTR_FUN_0147688c;
  FUN_00b5b690((int)param_1);
  if (DAT_0169b054 == param_1) {
    DAT_0169b054 = (undefined4 *)0x0;
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_purecall_013eb938;
  return;
}
#undef DAT_0169b054
#define DAT_0169b054 (*(undefined * *)GIMG(0x169b054))

// FUN_00cc5a70 @ 0x00cc5a70 (SporeApp(V2).c:1408614)
#undef DAT_0169b054
#define DAT_0169b054 (*(int * *)GIMG(0x169b054))
undefined4 * FUN_00cc5a70(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00b5b6c0(param_1);
  *param_1 = &PTR_FUN_014768b0;
  param_1[2] = &PTR_FUN_0147688c;
  DAT_0169b054 = param_1;
  FUN_00b5b6f0(param_1);
  *param_1 = &PTR_FUN_014768f0;
  param_1[2] = &PTR_FUN_014768cc;
  FUN_00b63890(param_1 + 4);
  FUN_00b63890(param_1 + 0xc);
  param_1[0x16] = &DAT_01667bae;
  param_1[0x14] = &_Src_01667bac;
  param_1[0x15] = &_Src_01667bac;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  puVar1 = param_1 + 0x19;
  param_1[0x1a] = puVar1;
  *puVar1 = puVar1;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[0x1d] = 0;
  param_1[0x1f] = param_1 + 0x25;
  param_1[0x20] = param_1 + 0x25;
  param_1[0x21] = param_1 + 0x34;
  param_1[0x24] = 0;
  param_1[0x34] = param_1 + 0x3a;
  param_1[0x35] = param_1 + 0x3a;
  param_1[0x36] = param_1 + 0x3f;
  param_1[0x39] = 0;
  param_1[0x3f] = 0;
  return param_1;
}
#undef DAT_0169b054
#define DAT_0169b054 (*(undefined * *)GIMG(0x169b054))

// FUN_00cc6910 @ 0x00cc6910 (SporeApp(V2).c:1408924) [code_label, frame, vcall_this]
#undef DAT_015812c0
#undef DAT_015812c4
#define DAT_015812c0 (*(undefined4 *)GIMG(0x15812c0))
#define DAT_015812c4 (*(undefined4 *)GIMG(0x15812c4))
void FUN_00cc6910(void *this, undefined4 param_1, uint param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00accbb0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cc6d94();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  float fVar2;
  bool bVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 *puVar6;
  char cVar7;
  int iVar8;
  int *piVar9;
  void *pvVar10;
  char *pcVar11;
  undefined4 uVar12;
  int *piVar13;
  float *pfVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  int *piVar18;
  undefined4 *puVar19;
  uint *puVar20;
  float10 fVar21;
  float10 fVar22;
  float fVar23;
  ulonglong uVar24;
  uint uVar25;
  int *piVar26;
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define puStack_10 GHIDRA_FVAR(uint *, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar8 = FUN_00b3d4d0();
  if (*(int *)(iVar8 + 0x2c) == 1) {
    return;
  }
  if (*(int *)(iVar8 + 0x2c) == 2) {
    return;
  }
  iVar8 = FUN_00b3d380();
  if ((*(byte *)(iVar8 + 0x48) & 1) != 0) {
    return;
  }
  iVar8 = FUN_00b3d300();
  piVar9 = (int *)FUN_00bfc5f0(iVar8);
  fVar2 = (float)((-(float10)(longlong)(((ulonglong)param_2 & 0x80000000) << 0x20) +
                  (float10)(CONCAT44(param_2,param_1) & 0x7fffffffffffffff)) * (float10)0.001);
  DAT_0157e940 = DAT_0157e940 - fVar2;
  if (0.0 <= DAT_0157e940) goto switchD_00cc69fa_default;
  pvVar10 = (void *)FUN_00b3d300();
  pcVar11 = FUN_00b21340(pvVar10,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
  switch(*(int *)(pcVar11 + 8) - *(int *)(pcVar11 + 4) >> 2) {
  case 1: ;
    piVar9 = (int *)FUN_0067dd30();
    iVar8 = (**(code **)(*piVar9 + 0x30))((void *)(piVar9), 0x4ea96cb);
    uVar25 = 0x11ade9ce;
    FUN_00cd40b0();
    uVar12 = FUN_00cd4460(uVar25);
    if (((char)uVar12 != '\0') || (bVar3 = false, iVar8 == 0)) {
      iVar15 = (int)this + 0x10;
      cVar7 = FUN_00feba90(iVar15);
      if (cVar7 == '\0') {
        FUN_00bc3130(iVar15);
      }
      fVar21 = FUN_004e1c70(DAT_01581288,0x3d346a77,25.0);
      uVar24 = FUN_00bc3190(iVar15);
      uVar25 = (uint)(uVar24 >> 0x20);
      uStack_4 = uVar25 & 0x80000000;
      uStack_8 = 0;
      bVar3 = (float10)(float)fVar21 <
              (-(float10)(longlong)(((ulonglong)uVar25 & 0x80000000) << 0x20) +
              (float10)(uVar24 & 0x7fffffffffffffff)) * (float10)0.001;
    }
    uVar25 = 0x14363974;
    FUN_00cd40b0();
    uVar12 = FUN_00cd4460(uVar25);
    if (((char)uVar12 != '\0') || (bVar5 = false, iVar8 == 0)) {
      iVar8 = (int)this + 0x30;
      cVar7 = FUN_00feba90(iVar8);
      if (cVar7 == '\0') {
        FUN_00bc3130(iVar8);
      }
      fVar21 = FUN_004e1c70(DAT_01581288,0x1a09d79e,25.0);
      uVar24 = FUN_00bc3190(iVar8);
      uVar25 = (uint)(uVar24 >> 0x20);
      uStack_4 = uVar25 & 0x80000000;
      uStack_8 = 0;
      if ((-(float10)(longlong)(((ulonglong)uVar25 & 0x80000000) << 0x20) +
          (float10)(uVar24 & 0x7fffffffffffffff)) * (float10)0.001 <= (float10)(float)fVar21) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
    }
    if ((bVar3) || (bVar5)) {
      (**(code **)(*(int *)this + 0x24))((void *)(this), 0);
      pvVar10 = (void *)FUN_00cd3440();
      if (pvVar10 != (void *)0x0) {
        FUN_00b706a0(pvVar10,(int *)0xdcdf2f2f);
      }
    }
    goto switchD_00cc69fa_default;
  case 2: ;
    iVar8 = FUN_00cd40b0();
    if (*(int *)(iVar8 + 0x40) == *(int *)(iVar8 + 0x44)) {
      iVar8 = FUN_004e1c30(DAT_01581288,0x4c87e711,100);
      iVar15 = (**(code **)(*piVar9 + 0xa4))((void *)(piVar9));
      if (iVar15 <= iVar8) goto switchD_00cc69fa_default;
    }
    break;
  case 3: ;
  case 4: ;
    break;
  case 5: ;
    iVar8 = FUN_00cd40b0();
    if ((uint)(*(int *)(iVar8 + 0x44) - *(int *)(iVar8 + 0x40) >> 4) < 3)
    goto switchD_00cc69fa_default;
    break;
  default: ;
    goto switchD_00cc69fa_default;
  }
  (**(code **)(*(int *)this + 0x24))((void *)(this), 0);
switchD_00cc69fa_default: ;
  pvVar10 = (void *)FUN_00b3d300();
  pcVar11 = FUN_00b21340(pvVar10,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
  piStack_c = *(int **)(pcVar11 + 8);
  piVar9 = *(int **)(pcVar11 + 4);
  if (piVar9 != piStack_c) {
    do {
      piVar18 = (int *)*piVar9;
      if ((0.0 < (float)piVar18[0xb3]) &&
         (fVar23 = (float)piVar18[0xb3] - fVar2, piVar18[0xb3] = (int)fVar23, fVar23 <= 0.0)) {
        piVar26 = (int *)0x0;
        FUN_00b3d300();
        piVar13 = (int *)FUN_00b1f9d0();
        pfVar14 = (float *)(**(code **)(*piVar18 + 0x4c))((void *)(piVar18));
        pvVar10 = (void *)FUN_00b3d2c0();
        fVar21 = FUN_00d05a20(pvVar10,pfVar14,piVar13,piVar26);
        fVar23 = (float)fVar21;
        pvVar10 = (void *)FUN_00b3d2c0();
        iVar8 = FUN_00d00780(pvVar10,fVar23);
        if (iVar8 == 4) {
LAB_00cc6d94: ;
          iVar8 = 0;
        }
        else {
          fVar22 = FUN_00c8ead0((int)piVar18);
          fVar23 = (float)fVar22;
          pvVar10 = (void *)FUN_00b3d2c0();
          iVar15 = FUN_00d00780(pvVar10,fVar23);
          fVar23 = DAT_0158135c;
          if ((((iVar8 == 1) || (fVar23 = DAT_01581360, iVar8 == 2)) ||
              (fVar23 = DAT_01581364, iVar8 == 3)) &&
             (fVar23 = fVar23 - (float)fVar21, fVar23 < 0.0)) {
            uVar25 = 0x530cf06;
            FUN_00b3d300();
            pfVar14 = (float *)FUN_00b1f9d0();
            pfVar16 = (float *)(**(code **)(*piVar18 + 0x4c))((void *)(piVar18));
            pvVar10 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar10,pfVar16,pfVar14,uVar25,fVar23);
          }
          piVar26 = (int *)0x0;
          FUN_00b3d300();
          piVar13 = (int *)FUN_00b1f9d0();
          pfVar14 = (float *)(**(code **)(*piVar18 + 0x4c))((void *)(piVar18));
          pvVar10 = (void *)FUN_00b3d2c0();
          fVar21 = FUN_00d05a20(pvVar10,pfVar14,piVar13,piVar26);
          fVar23 = (float)fVar21;
          pvVar10 = (void *)FUN_00b3d2c0();
          iVar17 = FUN_00d00780(pvVar10,fVar23);
          iVar8 = DAT_01581378;
          if (iVar17 <= iVar15) goto LAB_00cc6d94;
        }
        piVar18[0xb3] = iVar8;
      }
      piVar18 = (int *)(**(code **)(*piVar18 + 0x90))((void *)(piVar18));
      puStack_10 = (uint *)piVar18[1];
      puVar20 = (uint *)*piVar18;
      if (puVar20 != puStack_10) {
        do {
          piVar18 = (int *)*puVar20;
          iVar8 = FUN_00c0b760((int)piVar18);
          if (iVar8 == 0) {
            if (piVar18 != (int *)0x0) {
              (**(code **)*piVar18)((void *)(piVar18));
            }
            pvVar10 = (void *)((int)this + 0x60);
            puVar1 = (undefined4 *)((int)this + 100);
            puVar6 = *(undefined4 **)((int)this + 0x6c);
            puVar19 = puVar1;
            while (puVar4 = puVar6, puVar4 != (undefined4 *)0x0) {
              if ((int *)puVar4[4] < piVar18) {
                puVar6 = (undefined4 *)*puVar4;
              }
              else {
                puVar6 = (undefined4 *)puVar4[1];
                puVar19 = puVar4;
              }
            }
            if ((puVar19 == puVar1) || (piVar18 < (int *)puVar19[4])) {
              puVar19 = puVar1;
            }
            if (piVar18 != (int *)0x0) {
              (**(code **)(*piVar18 + 4))((void *)(piVar18));
            }
            piStack_18 = piVar18;
            if (puVar19 == (undefined4 *)((int)this + 100)) {
              if (piVar18 != (int *)0x0) {
                (**(code **)*piVar18)((void *)(piVar18));
              }
              piVar13 = FUN_00cc5ee0(pvVar10,(uint *)&piStack_18);
              FUN_00bc30f0((int)piVar13);
              if (piVar18 != (int *)0x0) {
                (**(code **)(*piVar18 + 4))((void *)(piVar18));
              }
            }
            piStack_18 = piVar18;
            if (piVar18 != (int *)0x0) {
              (**(code **)*piVar18)((void *)(piVar18));
            }
            piVar13 = FUN_00cc5ee0(pvVar10,(uint *)&piStack_18);
            if (piVar18 != (int *)0x0) {
              (**(code **)(*piVar18 + 4))((void *)(piVar18));
            }
            cVar7 = FUN_00feba90((int)piVar13);
            if ((cVar7 != '\0') &&
               (uVar24 = FUN_00bc3190((int)piVar13), CONCAT44(DAT_015812c4,DAT_015812c0) < uVar24))
            {
              (**(code **)(*piVar18 + 0x78))((void *)(piVar18));
              piStack_18 = piVar18;
              (**(code **)*piVar18)((void *)(piVar18));
              sym_1_find_5c3d00(pvVar10,(int *)&piStack_14,(uint *)&piStack_18);
              if (piStack_14 != (int *)((int)this + 100)) {
                FUN_00cc5340(pvVar10,&uStack_8,piStack_14);
              }
              (**(code **)(*piVar18 + 4))((void *)(piVar18));
            }
          }
          (**(code **)(*piVar18 + 0x88))((void *)(piVar18), fVar2);
          puVar20 = puVar20 + 1;
        } while (puVar20 != puStack_10);
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != piStack_c);
  }
  return;
}
#undef piStack_18
#undef piStack_14
#undef puStack_10
#undef piStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_015812c0
#undef DAT_015812c4
#define DAT_015812c0 (*(int *)GIMG(0x15812c0))
#define DAT_015812c4 (*(uint *)GIMG(0x15812c4))

// FUN_0135d100 @ 0x0135d100 (SporeApp(V2).c:2463855) [code_label, frame]
void FUN_0135d100(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00693090();
  extern uint LAB_00ae3310();
  extern uint LAB_00ae3470();
  extern uint LAB_00ae3490();
  extern uint LAB_00cc5010();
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
  
  local_3c[0] = "mPostTutorialDelayTimer_Mating";
  local_3c[1] = (char *)0x5ee5e11;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3470;
  local_14 = (code *)&LAB_00ae3490;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ae3310;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x10;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157ea38;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPostTutorialDelayTimer_Food";
  local_3c[1] = (char *)0x66a2038;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3470;
  local_14 = (code *)&LAB_00ae3490;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00ae3310;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x30;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157ea74;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mTribeAppearanceProperty";
  local_3c[1] = (char *)0x629a22d;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0xfc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157eab0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mBabyGrowthTimers";
  local_3c[1] = (char *)0x57a481e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00cc5d40;
  local_14 = FUN_00cc54f0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00cc5010;
  local_4 = FUN_00d022e0;
  local_3c[2] = (char *)0x60;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157eaec;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNPCTribeSpeciesKeys";
  local_3c[1] = (char *)0x600dd49;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c95780;
  local_14 = FUN_00c6adc0;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00c6c4e0;
  local_3c[2] = (char *)0x7c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157eb28;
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
