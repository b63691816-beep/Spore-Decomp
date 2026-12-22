/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e94a00 @ 0x00e94a00 (SporeApp(V2).c:1681781)
void FUN_00e94a00(void)
{
  DAT_016c5c88 = DAT_016c5c88 == '\0';
  return;
}

// FUN_00e94b60 @ 0x00e94b60 (SporeApp(V2).c:1681831)
undefined4 * FUN_00e94b60(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  *param_1 = &PTR_FUN_01486d58;
  FUN_00b63890(param_1 + 0xe);
  FUN_00b63890(param_1 + 0x16);
  FUN_00b63890(param_1 + 0x1e);
  param_1[0x2b] = 0x40200000;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0x3f800000;
  param_1[0x2a] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  param_1[0x2d] = DAT_016c5ca0;
  param_1[0x2e] = DAT_016c5ca4;
  param_1[0x2f] = DAT_016c5ca8;
  param_1[0x30] = 0;
  param_1[0x31] = 0x40a00000;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[6] = 0x3f800000;
  param_1[7] = 0x3f800000;
  param_1[8] = 0x3f800000;
  return param_1;
}

// FUN_00e94c50 @ 0x00e94c50 (SporeApp(V2).c:1681861) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e94c50_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_01486d58;
  if (param_1[0x26] != 0) {
    FUN_00572020();
  }
  if ((int *)param_1[0x32] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x32] + 0xc))(0);
    piVar1 = (int *)param_1[0x32];
    if (piVar1 != (int *)0x0) {
      param_1[0x32] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0x33] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x33] + 0xc))(0);
    piVar1 = (int *)param_1[0x33];
    if (piVar1 != (int *)0x0) {
      param_1[0x33] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0x33] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x33] + 4))();
  }
  if ((int *)param_1[0x32] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x32] + 4))();
  }
  FUN_00b638b0(param_1 + 0x1e);
  FUN_00b638b0(param_1 + 0x16);
  FUN_00b638b0(param_1 + 0xe);
  FUN_00e92660(param_1);
  return;
}

// FUN_00e94d10 @ 0x00e94d10 (SporeApp(V2).c:1681901) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
int * FUN_00e94d10_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0137e8e0();
  undefined4 stack0xffffffe0;
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *this;
  int *piVar4;
  int iVar5;
  undefined *puVar6;
  int iVar7;
  int unaff_EBX;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xd0,"Simulator/cVehicleView",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00e94b60(puVar2);
  }
  if ((param_1 != (int *)0x0) &&
     (this = (void *)(**(code **)(*param_1 + 0xc))((void *)(param_1), &LAB_0137e8e0), this != (void *)0x0)) {
    cVar1 = (**(code **)(*(int *)((int)this + 0x34) + 0x90))((void *)((int)this + 0x34));
    if (cVar1 == '\0') {
      (**(code **)(*piVar3 + 0x24))((void *)(piVar3), this);
    }
    else {
      puVar2 = (undefined4 *)(**(code **)(*(int *)((int)this + 0x34) + 0x98))((void *)((int)this + 0x34));
      local_1c = *puVar2;
      iVar5 = *piVar3;
      uStack_18 = puVar2[1];
      uStack_14 = puVar2[2];
      iVar7 = unaff_EBX + 0x18;
      puVar2 = &local_1c;
      piVar4 = FUN_00b3d520();
      (**(code **)(iVar5 + 0x28))(param_1,piVar4,puVar2,iVar7);
      iVar5 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      if (iVar5 != 0) {
        puVar6 = (undefined *)FUN_00b5b800();
        if (puVar6 == &DAT_01654c10) {
          *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 0xfffffffb;
          piVar3[6] = DAT_015a8a48;
          piVar3[7] = DAT_015a8a4c;
          piVar3[8] = DAT_015a8a50;
        }
        else {
          *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) | 4;
          piVar4 = FUN_00c9f650(this,(int *)&stack0xffffffe0);
          piVar3[6] = *piVar4;
          piVar3[7] = piVar4[1];
          piVar3[8] = piVar4[2];
        }
        *(int *)(iVar5 + 0x4c) = piVar3[6];
        *(int *)(iVar5 + 0x50) = piVar3[7];
        *(int *)(iVar5 + 0x54) = piVar3[8];
        return piVar3;
      }
    }
  }
  return piVar3;
}
#undef local_1c
#undef uStack_18
#undef uStack_14

// FUN_00e94f30 @ 0x00e94f30 (SporeApp(V2).c:1682009) [frame, vcall_this, vcall_this_var]
void FUN_00e94f30(void *this, int *param_1, undefined4 param_2, int param_3, int param_4_)
{
  GHIDRA_FRAME(0x80);
  char param_4 = (char)param_4_;
  float fVar1;
  float fVar2;
  code *pcVar3;
  float fVar4;
  char cVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define afStack_58 GHIDRA_FARR(float, [9], 0x58)
#define afStack_34 GHIDRA_FARR(float, [4], 0x34)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  piVar8 = param_1 + 0xd;
  cVar5 = (**(code **)(param_1[0xd] + 0x48))((void *)(param_1 + 0xd));
  if (cVar5 != '\0') {
    fVar4 = (float)param_3;
    if (param_3 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    fVar4 = fVar4 * 0.002;
    pfVar6 = (float *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
    fVar18 = *pfVar6;
    fVar1 = pfVar6[1];
    fVar2 = pfVar6[2];
    fVar15 = 1.0 / SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar18 * fVar18 + 1e-08);
    fVar11 = fVar15 * fVar18;
    fVar13 = fVar1 * fVar15;
    fVar15 = fVar2 * fVar15;
    fStack_74 = fVar11;
    fStack_70 = fVar13;
    uStack_6c = fVar15;
    if (param_4 == '\0') {
      fVar10 = (float10)(**(code **)(*piVar8 + 0x70))((void *)(piVar8));
      fVar17 = (float)-(fVar10 + (float10)4.0);
      pfVar6 = (float *)(**(code **)(*piVar8 + 0x5c))((void *)(piVar8), &fStack_80);
      fVar12 = *pfVar6;
      fVar14 = pfVar6[1];
      fVar16 = pfVar6[2];
    }
    else {
      iVar7 = (**(code **)(*piVar8 + 0x68))((void *)(piVar8));
      fVar17 = *(float *)(iVar7 + 0x14) + *(float *)((int)this + 0xc4);
      fVar12 = fVar11;
      fVar14 = fVar13;
      fVar16 = fVar15;
    }
    pcVar3 = *(code **)(*piVar8 + 0x5c);
    fStack_78 = (fVar16 * fVar17 + fVar2) - *(float *)((int)this + 0xbc);
    fStack_7c = (fVar14 * fVar17 + fVar1) - *(float *)((int)this + 0xb8);
    fStack_80 = (fVar12 * fVar17 + fVar18) - *(float *)((int)this + 0xb4);
    *(float *)((int)this + 0xb4) = *(float *)((int)this + 0xb4) + fStack_80 * fVar4;
    *(float *)((int)this + 0xb8) = fStack_7c * fVar4 + *(float *)((int)this + 0xb8);
    *(float *)((int)this + 0xbc) = fStack_78 * fVar4 + *(float *)((int)this + 0xbc);
    pfVar6 = (float *)(*pcVar3)((void *)(piVar8), auStack_c);
    afStack_34[0] = fVar13 * pfVar6[1] - fVar11 * pfVar6[2];
    afStack_34[1] = fVar2 * pfVar6[2] - fVar13 * *pfVar6;
    afStack_34[2] = fVar11 * *pfVar6 - fVar2 * pfVar6[1];
    fVar18 = 1.0 / SQRT(afStack_34[1] * afStack_34[1] +
                        afStack_34[2] * afStack_34[2] + afStack_34[0] * afStack_34[0]);
    afStack_34[0] = fVar18 * afStack_34[0];
    afStack_34[2] = afStack_34[2] * fVar18;
    afStack_34[1] = afStack_34[1] * fVar18;
    fVar18 = afStack_34[2] * fVar11 - afStack_34[1] * fVar13;
    fStack_20 = afStack_34[1] * fVar2 - fVar11 * afStack_34[0];
    fStack_24 = fVar13 * afStack_34[0] - afStack_34[2] * fVar2;
    afStack_34[3] = 1.0 / SQRT(fVar18 * fVar18 + fStack_24 * fStack_24 + fStack_20 * fStack_20);
    fStack_20 = fStack_20 * afStack_34[3];
    fStack_24 = fStack_24 * afStack_34[3];
    afStack_34[3] = afStack_34[3] * fVar18;
    uStack_68 = DAT_016c62ac;
    fStack_18 = fStack_74;
    uStack_64 = DAT_016c62b0;
    fStack_1c = fStack_78;
    uStack_60 = DAT_016c62b4;
    fStack_14 = fStack_70;
    uStack_6c = 0.0;
    uStack_5c = 0x3f800000;
    FUN_0041cb40(afStack_58,(undefined4 *)&DAT_016c6288);
    fVar18 = *(float *)((int)this + 0xc0);
    pfVar6 = afStack_34;
    pfVar9 = afStack_58;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar9 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar9 = pfVar9 + 1;
    }
    GHIDRA_PART(ushort, uStack_6c, 0) = SUB42(uStack_6c,0) | 2;
    GHIDRA_PART(ushort, uStack_6c, 2) = GHIDRA_PART(ushort, uStack_6c, 2) + 1;
    fVar18 = (SQRT(fStack_80 * fStack_80 + fStack_7c * fStack_7c + fVar4 * fVar4) * 0.035 - fVar18)
             * fVar15 + fVar18;
    *(float *)((int)this + 0xc0) = fVar18;
    FUN_005a2d90(&uStack_6c,fVar18);
    uStack_60 = *(undefined4 *)((int)this + 0xbc);
    uStack_68 = *(undefined4 *)((int)this + 0xb4);
    uStack_64 = *(undefined4 *)((int)this + 0xb8);
    uStack_6c = (float)(CONCAT22(GHIDRA_PART(ushort, uStack_6c, 2) + 1,(ushort)uStack_6c) | 4);
    (**(code **)(*param_1 + 0x18))((void *)(param_1), &uStack_6c);
  }
  return;
}
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef afStack_58
#undef afStack_34
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef auStack_c

// FUN_00e953a0 @ 0x00e953a0 (SporeApp(V2).c:1682140) [frame, vcall_this]
void FUN_00e953a0(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x140);
  float fVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  float fVar6;
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define pfStack_114 GHIDRA_FVAR(float *, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define pfStack_108 GHIDRA_FVAR(float *, 0x108)
#define pfStack_104 GHIDRA_FVAR(float *, 0x104)
#define pfStack_100 GHIDRA_FVAR(float *, 0x100)
#define pfStack_f8 GHIDRA_FVAR(float *, 0xf8)
#define afStack_f0 GHIDRA_FARR(float, [51], 0xf0)
#define afStack_24 GHIDRA_FARR(float, [6], 0x24)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar5 = (int *)(param_1 + 0x34);
  cVar2 = (**(code **)(*(int *)(param_1 + 0x34) + 0x48))((void *)(param_1 + 0x34));
  if (cVar2 != '\0') {
    pfVar3 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
    fStack_13c = *pfVar3;
    fStack_138 = pfVar3[1];
    fStack_134 = pfVar3[2];
    iVar4 = (**(code **)(*piVar5 + 0x68))((void *)(piVar5));
    fStack_130 = *(float *)(iVar4 + 0x14) * 0.85;
    pfVar3 = (float *)(**(code **)(*piVar5 + 0x30))((void *)(piVar5));
    FUN_0059c190(afStack_24,pfVar3);
    fStack_128 = fStack_8 * fStack_130 + fStack_138;
    fStack_124 = fStack_4 * fStack_130 + fStack_134;
    fStack_12c = fStack_c * fStack_130 + fStack_13c;
    pfStack_108 = afStack_f0;
    fStack_110 = (*(float *)((int)this + 0xb8) - fStack_128) * 0.0625;
    pfStack_100 = afStack_24;
    pfStack_114 = (float *)ghidra_f2p(((*(float *)((int)this + 0xb4) - fStack_12c) * 0.0625));
    fStack_10c = (*(float *)((int)this + 0xbc) - fStack_124) * 0.0625;
    fStack_118 = 1.0 / SQRT(fStack_12c * fStack_12c +
                            fStack_124 * fStack_124 + fStack_128 * fStack_128 + 1e-08);
    fStack_120 = fStack_118 * fStack_12c;
    fStack_130 = 0.0;
    fStack_11c = fStack_128 * fStack_118;
    fStack_118 = fStack_118 * fStack_124;
    pfStack_104 = pfStack_108;
    pfStack_f8 = pfStack_108;
    do {
      fVar1 = fStack_130;
      fStack_130 = ABS(8.0 - (float)(int)fStack_130) * 0.125;
      fVar6 = 1.0 - fStack_130 * fStack_130;
      fStack_13c = fStack_12c - fStack_120 * fVar6;
      fStack_138 = fStack_128 - fStack_11c * fVar6;
      fStack_134 = fStack_124 - fStack_118 * fVar6;
      if (pfStack_104 < pfStack_100) {
        pfVar3 = pfStack_104 + 1;
        if (pfStack_104 != (float *)0x0) {
          *pfStack_104 = fStack_13c;
        }
      }
      else {
        FUN_00cc4160(&pfStack_108,pfStack_104,&fStack_13c);
        pfVar3 = pfStack_104;
      }
      pfStack_104 = pfVar3;
      if (pfStack_104 < pfStack_100) {
        pfVar3 = pfStack_104 + 1;
        if (pfStack_104 != (float *)0x0) {
          *pfStack_104 = fStack_138;
        }
      }
      else {
        FUN_00cc4160(&pfStack_108,pfStack_104,&fStack_138);
        pfVar3 = pfStack_104;
      }
      pfStack_104 = pfVar3;
      if (pfStack_104 < pfStack_100) {
        pfVar3 = pfStack_104 + 1;
        if (pfStack_104 != (float *)0x0) {
          *pfStack_104 = fStack_134;
        }
      }
      else {
        FUN_00cc4160(&pfStack_108,pfStack_104,&fStack_134);
        pfVar3 = pfStack_104;
      }
      pfStack_104 = pfVar3;
      fStack_12c = fStack_12c + ghidra_p2f((void *)(pfStack_114));
      fStack_128 = fStack_128 + fStack_110;
      fStack_124 = fStack_124 + fStack_10c;
      fStack_130 = (float)((int)fVar1 + 1);
    } while ((int)fStack_130 < 0x11);
    (**(code **)(*param_2 + 0x44))((void *)(param_2), 0xd,pfStack_108,0x33);
    if ((pfStack_114 != (float *)0x0) && (pfStack_114 != pfStack_104)) {
      FUN_00f47380((int)pfStack_114);
    }
  }
  return;
}
#undef fStack_13c
#undef fStack_138
#undef fStack_134
#undef fStack_130
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef fStack_120
#undef fStack_11c
#undef fStack_118
#undef pfStack_114
#undef fStack_110
#undef fStack_10c
#undef pfStack_108
#undef pfStack_104
#undef pfStack_100
#undef pfStack_f8
#undef afStack_f0
#undef afStack_24
#undef fStack_c
#undef fStack_8
#undef fStack_4
