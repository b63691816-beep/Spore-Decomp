/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b998a0 @ 0x00b998a0 (SporeApp(V2).c:1216200) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_0167a60c
#undef DAT_01688890
#undef DAT_01688894
#undef DAT_01688898
#undef DAT_01688924
#undef _DAT_0168887c
#undef _DAT_01688880
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
#define DAT_01688890 (*(float *)GIMG(0x1688890))
#define DAT_01688894 (*(float *)GIMG(0x1688894))
#define DAT_01688898 (*(float *)GIMG(0x1688898))
#define DAT_01688924 (*(float *)GIMG(0x1688924))
#define _DAT_0168887c (*(undefined4 *)GIMG(0x168887c))
#define _DAT_01688880 (*(undefined4 *)GIMG(0x1688880))
int * FUN_00b998a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xb8);
  undefined4 stack0xffffff38;
  undefined4 stack0xffffff48;
  char cVar1;
  void *pvVar2;
  void *pvVar3;
  float *pfVar4;
  int *this;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int unaff_EBX;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  undefined1 uVar18;
  int **ppiVar19;
  int **ppiVar20;
  float fVar21;
#define local_b4 GHIDRA_FVAR(int *, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(int *, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FVAR(int *, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(undefined8, 0x94)
#define afStack_8c GHIDRA_FARR(float, [2], 0x8c)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define puStack_78 GHIDRA_FVAR(undefined *, 0x78)
#define puStack_74 GHIDRA_FVAR(undefined2 *, 0x74)
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define auStack_68 GHIDRA_FARR(undefined4, [9], 0x68)
#define auStack_44 GHIDRA_FARR(undefined1, [32], 0x44)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
  
  pvVar2 = (void *)FUN_00b3d300();
  local_84 = (float)param_1[1];
  local_80 = param_1[2];
  local_7c = (undefined *)param_1[3];
  local_9c = (int *)param_1[4];
  local_98 = (float)param_1[5];
  ppiVar20 = &local_9c;
  pfVar4 = &local_84;
  ppiVar19 = &local_b4;
  local_94 = *(double *)(param_1 + 6);
  pvVar3 = (void *)FUN_00b3d350();
  pfVar4 = FUN_00b7f1f0(pvVar3,(float *)ppiVar19,pfVar4,(float *)ppiVar20);
  local_b4 = (int *)ghidra_f2p(*pfVar4);
  local_b0 = pfVar4[1];
  local_ac = (int *)ghidra_f2p(pfVar4[2]);
  local_a8 = pfVar4[3];
  local_94 = *(double *)(pfVar4 + 2);
  param_1[4] = (int)local_b4;
  param_1[5] = (int)local_b0;
  param_1[6] = (int)local_ac;
  param_1[7] = (int)local_a8;
  local_9c = local_b4;
  local_98 = local_b0;
  this = (int *)FUN_00bd9d70(&local_84,0);
  ppiVar20 = &local_b4;
  fVar21 = 2.1529234e+15;
  local_a0 = this;
  pvVar3 = (void *)FUN_004010a0();
  FUN_005ecf80(pvVar3,(int *)ppiVar20,(int)fVar21);
  (**(code **)this[0xd])((void *)(this + 0xd));
  if ((2 < (int)((int)local_b0 - unaff_EBX & 0xfffffffeU)) && (unaff_EBX != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  piVar5 = FUN_00b20c60(pvVar2,&DAT_018c816a);
  if (piVar5 == (int *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = (void *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x901f1362);
  }
  uVar17 = 0xaa9a8ed7;
  uVar15 = 0x416ca7fa;
  piVar5 = this;
  FUN_00cf74c0();
  SP_cCivModeStrategy_PostFeedbackEvent(piVar5,uVar15,uVar17);
  SP_cCivilization_Init(pvVar2,param_1[0xf],'\0');
  *(undefined1 *)((int)pvVar2 + 0x8a) = *(undefined1 *)((int)param_1 + 0x25);
  *(int *)((int)pvVar2 + 0x40) = param_1[0x11];
  puVar6 = (undefined4 *)FUN_00b6f0c0();
  FUN_00bef8f0(pvVar2,puVar6);
  local_7c = &_Src_01667bac;
  puStack_78 = &_Src_01667bac;
  puStack_74 = &DAT_01667bae;
  piVar5 = (int *)FUN_00b3d300();
  piVar5 = FUN_00b25fb0(piVar5);
  pvVar3 = (void *)FUN_00bef950((int)piVar5);
  FUN_004da330(pvVar3,&local_7c);
  FUN_00b6f380((void *)((int)pvVar2 + 0x3c),&local_7c);
  local_94 = (double)CONCAT44(1,(undefined4)local_94);
  piVar5 = (int *)sym_1_find_5c3d00((void *)((int)pvVar2 + 0x44),(int *)&stack0xffffff48,
                               (uint *)((int)&local_94 + 4));
  (*(code *)**(undefined4 **)((int)pvVar2 + 0x34))((void *)((int)pvVar2 + 0x34), *(undefined4 *)(*piVar5 + 0x14));
  uVar18 = 0;
  iVar7 = FUN_00bef920(param_1[10]);
  FUN_00be73d0(this,iVar7,uVar18);
  FUN_00bf4370(pvVar2,this);
  iVar7 = FUN_00a68fb0(&DAT_01601760,(DAT_01688884 - DAT_01688888) + 1);
  fVar21 = _DAT_0168887c;
  local_94 = (double)_DAT_01688880;
  iVar7 = iVar7 + DAT_01688888;
  piVar5 = (int *)((ulonglong)(double)_DAT_0168887c >> 0x20);
  fVar11 = FUN_009360d0((int *)&DAT_01601760);
  fVar12 = (float10)fVar21;
  fVar13 = (float10)local_94;
  fVar11 = fVar11 * (fVar12 - fVar13) + fVar13;
  if ((fVar11 < fVar12) && (fVar12 = fVar11, fVar11 < fVar13)) {
    fVar12 = fVar13;
  }
  FUN_00be8680(this,afStack_8c,(float)fVar12,iVar7,0,'\0',0,0,param_1[0xd]);
  local_ac = (int *)0x0;
  piVar8 = (int *)PropertyManager();
  piVar10 = local_ac;
  if (local_ac != (int *)0x0) {
    local_ac = (int *)0x0;
    (**(code **)(*piVar10 + 4))((void *)(piVar10));
  }
  cVar1 = (**(code **)(*piVar8 + 0x2c))((void *)(piVar8), param_1[0x12],param_1[0x14],&local_ac);
  if (cVar1 != '\0') {
    puStack_78 = (undefined *)ghidra_f2p(DAT_01688890);
    puStack_74 = (undefined2 *)ghidra_f2p(DAT_01688894);
    iStack_70 = DAT_01688898;
    local_7c = (undefined *)0x0;
    uStack_6c = 0x3f800000;
    FUN_0041cb40(auStack_68,&DAT_01688924);
    puStack_78 = (undefined *)param_1[1];
    GHIDRA_PART(ushort, local_7c, 0) = (ushort)local_7c | 4;
    GHIDRA_PART(ushort, local_7c, 2) = GHIDRA_PART(ushort, local_7c, 2) + 1;
    puStack_74 = (undefined2 *)param_1[2];
    iStack_70 = param_1[3];
    puVar6 = FUN_0059c190(auStack_44,(float *)&stack0xffffff38);
    puVar14 = auStack_68;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar14 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar14 = puVar14 + 1;
    }
    local_7c = (undefined *)(CONCAT22(GHIDRA_PART(ushort, local_7c, 2) + 1,(ushort)local_7c) | 2);
    iVar7 = FUN_00b3d350();
    iVar7 = (**(code **)(**(int **)(iVar7 + 0x24) + 0x54))((void *)(*(int *)(iVar7 + 0x24)), &local_7c,piVar5);
    local_b4[0xba] = iVar7;
    iVar7 = FUN_00bd81f0((int)local_b4);
    this = local_b4;
    if (iVar7 != 0) {
      iVar7 = local_b4[0xba];
      iVar9 = FUN_00bd81f0((int)local_b4);
      *(int *)(iVar9 + 0xbc) = iVar7;
      *(undefined4 *)(iVar9 + 0xc0) = 0;
      this = local_b4;
    }
  }
  FUN_00ae42f0(param_1,0);
  iVar7 = FUN_00b3d4d0();
  if (((*(int *)(iVar7 + 0x2c) == 1) || (*(int *)(iVar7 + 0x2c) == 2)) &&
     (iVar7 = FUN_00b3d4d0(), *(int *)(iVar7 + 0x148) == 0x2d25aee1)) {
    iVar7 = 0;
    puVar6 = FUN_00ad7a30(&local_7c,this + 0x48);
    puVar14 = (undefined4 *)0x9aa7f68f;
    pvVar3 = (void *)FUN_00b3d4d0();
    FUN_00ae09b0(pvVar3,puVar14,puVar6,iVar7);
    FUN_00ad7ad0((int)&local_7c);
    FUN_00bd7f70(this,(undefined4 *)&stack0xffffff38,&local_a0);
    iVar7 = FUN_00bd9b40((int)this);
    puVar6 = (undefined4 *)(**(code **)(*(int *)(iVar7 + 0x34) + 0x30))((void *)(iVar7 + 0x34));
    FUN_00ad79d0(auStack_44,(undefined4 *)&stack0xffffff38,puVar6);
    iVar7 = 0;
    puVar16 = auStack_44;
    puVar6 = (undefined4 *)0x3f04cafe;
    piStack_24 = local_a0;
    pvVar3 = (void *)FUN_00b3d4d0();
    FUN_00ae09b0(pvVar3,puVar6,puVar16,iVar7);
    piVar10 = (int *)GetServer();
    if (piVar10 != (int *)0x0) {
      (**(code **)(*piVar10 + 0x14))((void *)(piVar10), 0x445f729,0,0);
    }
    FUN_00ad7ad0((int)auStack_44);
  }
  piVar10 = (int *)FUN_00b993c0(*param_1);
  pvVar3 = (void *)FUN_00b3d300();
  FUN_00b225d0(pvVar3,piVar10);
  if (*(char *)((int)pvVar2 + 0x8a) == '\0') {
    FUN_00befd80(pvVar2,*(float *)((int)pvVar2 + 0x98) * 4.0,'\0');
  }
  iVar7 = FUN_00cf74c0();
  if (iVar7 != 0) {
    iVar7 = FUN_00cf74c0();
    iVar7 = GetThreadStackSize(iVar7);
    if (iVar7 != 0) {
      piVar10 = this;
      iVar7 = FUN_00cf74c0();
      pvVar2 = (void *)GetThreadStackSize(iVar7);
      Simulator_cCityDisplayStrategy_RefreshCityObject(pvVar2,piVar10);
    }
  }
  *(undefined1 *)(this[0xc9] + 0x108) = 1;
  if (DAT_0167a60c == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
    if (puVar6 == (undefined4 *)0x0) {
      DAT_0167a60c = (undefined4 *)0x0;
    }
    else {
      DAT_0167a60c = FUN_00ae5c30(puVar6);
    }
  }
  FUN_00ae3230(DAT_0167a60c,'\x01');
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  if ((2 < (int)((int)local_84 - (int)afStack_8c[0] & 0xfffffffeU)) && (afStack_8c[0] != 0.0)) {
    FUN_00f47380((int)afStack_8c[0]);
  }
  return this;
}
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef afStack_8c
#undef local_84
#undef local_80
#undef local_7c
#undef puStack_78
#undef puStack_74
#undef iStack_70
#undef uStack_6c
#undef auStack_68
#undef auStack_44
#undef piStack_24
#undef DAT_0167a60c
#undef DAT_01688890
#undef DAT_01688894
#undef DAT_01688898
#undef DAT_01688924
#undef _DAT_0168887c
#undef _DAT_01688880
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))
#define DAT_01688890 (*(undefined4 *)GIMG(0x1688890))
#define DAT_01688894 (*(undefined4 *)GIMG(0x1688894))
#define DAT_01688898 (*(undefined4 *)GIMG(0x1688898))
#define DAT_01688924 (*(undefined4 *)GIMG(0x1688924))

// FUN_00dd2240 @ 0x00dd2240 (SporeApp(V2).c:1556188) [float_local, vcall_this]
void FUN_00dd2240(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  bool bVar3;
  float uStack_4;
  
  piVar2 = param_2;
  piVar1 = (int *)FUN_00b3d300();
  piVar1 = FUN_00b25fb0(piVar1);
  bVar3 = piVar1 != param_2;
  param_2 = (int *)(uint)bVar3;
  (**(code **)(*param_1 + 0x7c))((void *)(param_1), 1,param_2);
  if (bVar3) {
    FUN_00bd80d0(piVar2);
    piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x10edf11);
    if (piVar2 != (int *)0x0) {
      if (uStack_4 <= 0.0) {
        uStack_4 = 0.0;
      }
      if (100.0 <= uStack_4) {
        uStack_4 = 100.0;
      }
      (**(code **)(*piVar2 + 4))((void *)(piVar2), uStack_4);
    }
  }
  return;
}

// FUN_00dd2ad0 @ 0x00dd2ad0 (SporeApp(V2).c:1556621) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00dd2ad0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffdc;
  float fVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined1 *, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
  
  if (*(int **)((int)this + 0x28) == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    fStack_2c = 7.393402e-30;
    puStack_30 = (undefined1 *)0xdd2aea;
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0xc))((void *)(*(int *)((int)this + 0x28)));
  }
  fStack_2c = (float)param_1;
  puStack_30 = (undefined1 *)0xdd2b02;
  (**(code **)(**(int **)((int)this + 0x28) + 0x80))((void *)(*(int *)((int)this + 0x28)));
  puStack_30 = (undefined1 *)0xdd2b0c;
  (**(code **)(**(int **)((int)this + 0x20) + 0x34))((void *)(*(int *)((int)this + 0x20)));
  puStack_30 = (undefined1 *)0xdd2b2b;
  (**(code **)(**(int **)((int)this + 0x28) + 0x34))((void *)(*(int *)((int)this + 0x28)));
  puStack_30 = &stack0xffffffdc;
  fStack_34 = 2.0311243e-38;
  (**(code **)(**(int **)((int)this + 0x28) + 0x60))((void *)(*(int *)((int)this + 0x28)));
  fStack_34 = 0.0;
  (**(code **)(**(int **)((int)this + 0x28) + 100))((void *)(*(int *)((int)this + 0x28)), 0);
  (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), 1);
  FUN_00807690(*(int **)((int)this + 0x1c));
  pfVar4 = (float *)(**(code **)(**(int **)((int)this + 0x20) + 0x34))((void *)(*(int *)((int)this + 0x20)));
  fVar1 = *pfVar4;
  fVar2 = pfVar4[2];
  pfVar4 = (float *)(**(code **)(**(int **)((int)this + 0x28) + 0x34))((void *)(*(int *)((int)this + 0x28)));
  fStack_34 = *pfVar4;
  puStack_30 = (undefined1 *)ghidra_f2p(pfVar4[1]);
  fStack_2c = (fVar2 - fVar1) + fStack_34;
  (**(code **)(**(int **)((int)this + 0x28) + 0x60))((void *)(*(int *)((int)this + 0x28)), &fStack_34);
  (**(code **)(**(int **)((int)this + 0x28) + 100))((void *)(*(int *)((int)this + 0x28)), 0,0);
  (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), 1);
  FUN_00807690(*(int **)((int)this + 0x1c));
  return;
}
#undef fStack_34
#undef puStack_30
#undef fStack_2c

// FUN_00dd2cf0 @ 0x00dd2cf0 (SporeApp(V2).c:1556700)
void FUN_00dd2cf0(int param_1)
{
  cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x3619a7e,'\x01');
  return;
}

// FUN_00dd2d30 @ 0x00dd2d30 (SporeApp(V2).c:1556723) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00dd2d30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  bool bVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  char cVar5;
  float *pfVar6;
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  if (((*(int *)(param_1 + 0x24) != 0) && (*(int **)(param_1 + 0x18) != (int *)0x0)) &&
     (iVar2 = (**(code **)(**(int **)(param_1 + 0x18) + 0x10))((void *)(*(int *)(param_1 + 0x18))), iVar2 != 0)) {
    cVar5 = '\0';
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0x10))((void *)(*(int *)(param_1 + 0x18)));
    FUN_00808d20(&fStack_10,piVar3,cVar5);
    pfVar6 = &fStack_28;
    (**(code **)(**(int **)(param_1 + 0x24) + 0xd0))((void *)(*(int *)(param_1 + 0x24)));
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xcc))((void *)(*(int *)(param_1 + 0x24)), &fStack_28);
    pfVar4 = (float *)*piVar3;
    if (pfVar4 != pfVar6) {
      do {
        FUN_00808d20(&fStack_28,(int *)(pfVar4 + -1),'\0');
        if (((fStack_20 <= fStack_18) || (fStack_10 <= fStack_28)) ||
           ((fStack_1c <= fStack_14 || (fStack_c <= fStack_24)))) {
          fStack_1c = 0.0;
          fStack_24 = 0.0;
          fStack_20 = 0.0;
          fStack_28 = 0.0;
          bVar1 = false;
        }
        else {
          if (fStack_28 <= fStack_18) {
            fStack_28 = fStack_18;
          }
          if (fStack_24 <= fStack_14) {
            fStack_24 = fStack_14;
          }
          if (fStack_10 <= fStack_20) {
            fStack_20 = fStack_10;
          }
          if (fStack_c <= fStack_1c) {
            fStack_1c = fStack_c;
          }
          bVar1 = true;
        }
        (**(code **)((int)pfVar4[-1] + 0x7c))(0x10,!bVar1);
        pfVar4 = (float *)ghidra_f2p(*pfVar4);
      } while (pfVar4 != pfVar6);
    }
  }
  return;
}
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c

// FUN_00dd2e80 @ 0x00dd2e80 (SporeApp(V2).c:1556786) [ci_lift, frame, vcall_this]
void FUN_00dd2e80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  char cVar2;
  void *pvVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined *puVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
  char cVar11;
  
  if (*(char *)(param_1 + 0x40) == '\0') {
    cVar11 = '\x01';
    cVar2 = '\0';
    puStack_18 = (undefined4 *)0xdd2e98;
    pvVar3 = (void *)FUN_0067cac0();
    puStack_18 = (undefined4 *)0xdd2e9f;
    FUN_0067c420(pvVar3,cVar2,cVar11);
    puStack_18 = (undefined4 *)0xdd2eae;
    piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x1c3bb0c,'\x01');
    if (piVar4 != (int *)0x0) {
      *(undefined1 *)(param_1 + 0x40) = 1;
      puStack_18 = (undefined4 *)0xdd2ec3;
      piVar5 = (int *)FUN_0067ddd0();
      piVar6 = *(int **)(param_1 + 0x2c);
      puVar1 = (undefined4 *)(param_1 + 0x2c);
      if (piVar6 != (int *)0x0) {
        *puVar1 = 0;
        puStack_18 = (undefined4 *)0xdd2edc;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      piStack_1c = (int *)0x0;
      puStack_18 = puVar1;
      cVar2 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), 0x4c4ba0a9);
      if (cVar2 != '\0') {
        (**(code **)(*(int *)*puVar1 + 8))((void *)(*puVar1), 0);
      }
      piVar6 = (int *)FUN_0067ddc0();
      (**(code **)(*piVar6 + 0x40))((void *)(piVar6));
      piVar6 = (int *)FUN_0067ddc0();
      (**(code **)(*piVar6 + 0x28))((void *)(piVar6), 0);
      puVar7 = (undefined *)FUN_00b5b800();
      piVar6 = (int *)0x0;
      if (puVar7 == &DAT_01654c05) {
        iVar9 = 0x5e66e88;
        iVar8 = FUN_010666a0();
        piVar6 = FUN_00e012b0(*(void **)(iVar8 + 0x224),iVar9);
        iVar8 = FUN_010666a0();
        FUN_01068330(iVar8);
      }
      else if (puVar7 == &DAT_01654c04) {
        iVar8 = FUN_00cf74c0();
        iVar8 = GetThreadStackSize(iVar8);
        piVar6 = Simulator_cCityDisplayStrategy_FindGlobalCivUIWindow(iVar8);
      }
      if (*(void **)(param_1 + 0xc) != (void *)0x0) {
        FUN_008121b0(*(void **)(param_1 + 0xc),piVar6,'\x01',0x5b598fa);
      }
      iVar8 = FUN_00b3d400();
      if (iVar8 != 0) {
        uVar10 = 0;
        pvVar3 = (void *)FUN_00b3d400();
        FUN_00e14c10(pvVar3,uVar10);
      }
      cVar2 = '\x01';
      pvVar3 = (void *)FUN_00b3d4f0();
      FUN_00e2f270(pvVar3,cVar2);
      piVar6 = (int *)&DAT_00000001;
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1);
      piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x5e4e5f8,'\x01');
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
      }
      piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x5e4e5f0,'\x01');
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
      }
      piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x6429c80,'\x01');
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
      }
      piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x5e3c090,'\x01');
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
      }
      piStack_1c = (int *)0x0;
      piVar5 = (int *)FUN_0067ddd0();
      piVar4 = piStack_1c;
      if (piStack_1c != (int *)0x0) {
        piStack_1c = (int *)0x0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      piVar4 = (int *)0x0;
      cVar2 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), 0x3d6f608,0,&piStack_1c);
      if (cVar2 != '\0') {
        (**(code **)(*piVar6 + 8))((void *)(piVar6), 0);
      }
      piVar5 = (int *)FUN_0067ddd0();
      piVar6 = *(int **)(param_1 + 0x10);
      puVar1 = (undefined4 *)(param_1 + 0x10);
      if (piVar6 != (int *)0x0) {
        *puVar1 = 0;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      cVar2 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), 0x3d6f60b,0,puVar1);
      if (cVar2 != '\0') {
        (**(code **)(*(int *)*puVar1 + 8))((void *)(*puVar1), 0);
      }
      FUN_00dd2820(param_1);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
  }
  return;
}
#undef piStack_1c
#undef puStack_18

// FUN_00dd30d0 @ 0x00dd30d0 (SporeApp(V2).c:1556913) [ci_lift, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00dd30d0_ghidra(int param_1)
{
  undefined4 stack0xfffffff4;
  char cVar1;
  void *pvVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  char cVar7;
  undefined4 uVar8;
  int iVar9;
  
  if (*(char *)(param_1 + 0x40) != '\0') {
    cVar7 = '\x01';
    cVar1 = '\x01';
    pvVar2 = (void *)FUN_0067cac0();
    FUN_0067c420(pvVar2,cVar1,cVar7);
    puVar3 = (undefined *)FUN_00b5b800();
    if (puVar3 == &DAT_01654c05) {
      iVar4 = FUN_010666a0();
      FUN_01068300(iVar4);
    }
    iVar4 = FUN_00b3d400();
    if (iVar4 != 0) {
      uVar8 = 1;
      pvVar2 = (void *)FUN_00b3d400();
      FUN_00e14c10(pvVar2,uVar8);
    }
    cVar1 = '\0';
    pvVar2 = (void *)FUN_00b3d4f0();
    FUN_00e2f270(pvVar2,cVar1);
    *(undefined4 *)(param_1 + 8) = 0;
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x5e4e5f8,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x5e4e5f0,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x6429c80,'\x01');
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
    }
    puVar3 = (undefined *)FUN_00b5b800();
    if (puVar3 == &DAT_01654c05) {
      iVar9 = 0x64e7368;
      iVar4 = FUN_010666a0();
      piVar5 = FUN_00e012b0(*(void **)(iVar4 + 0x224),iVar9);
      if (piVar5 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar5 + 0x10))((void *)(piVar5));
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
      }
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x1c3bb0c,'\x01');
    if (piVar5 != (int *)0x0) {
      *(undefined1 *)(param_1 + 0x40) = 0;
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
      if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x2c) + 0xc))((void *)(*(int *)(param_1 + 0x2c)), 1);
        piVar5 = *(int **)(param_1 + 0x2c);
        if (piVar5 != (int *)0x0) {
          *(undefined4 *)(param_1 + 0x2c) = 0;
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      if (*(int **)(param_1 + 0x10) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x10) + 0xc))((void *)(*(int *)(param_1 + 0x10)), 0);
        piVar5 = *(int **)(param_1 + 0x10);
        if (piVar5 != (int *)0x0) {
          *(undefined4 *)(param_1 + 0x10) = 0;
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      piVar5 = (int *)FUN_0067ddc0();
      (**(code **)(*piVar5 + 0x44))((void *)(piVar5));
      FUN_00dd2a10(param_1);
      piVar6 = (int *)FUN_0067ddd0();
      piVar5 = (int *)&stack0xfffffff4;
      cVar1 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), 0x3d6f60f,0);
      if (cVar1 != '\0') {
        (**(code **)(*piVar5 + 8))((void *)(piVar5), 0);
      }
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00dd32a0 @ 0x00dd32a0 (SporeApp(V2).c:1557007) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00dd32a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc8;
  undefined4 *puVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  int *piVar7;
  float unaff_EBP;
  float fVar8;
  float fVar9;
  int *piVar10;
  int *piVar11;
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  pfVar3 = (float *)(**(code **)(**(int **)(param_1 + 0x18) + 0x34))((void *)(*(int *)(param_1 + 0x18)));
  fStack_10 = *pfVar3;
  fStack_8 = pfVar3[2];
  pfVar3 = (float *)(**(code **)(**(int **)(param_1 + 0x24) + 0x34))((void *)(*(int *)(param_1 + 0x24)));
  fStack_20 = *pfVar3;
  fStack_1c = pfVar3[1];
  fStack_14 = pfVar3[3];
  fStack_28 = fStack_8 - fStack_10;
  fStack_18 = fStack_28 + fStack_20;
  pfVar3 = &fStack_20;
  (**(code **)(**(int **)(param_1 + 0x24) + 0x60))((void *)(*(int *)(param_1 + 0x24)), pfVar3);
  piVar10 = (int *)0x0;
  (**(code **)(**(int **)(param_1 + 0x24) + 100))((void *)(*(int *)(param_1 + 0x24)), 0,0);
  puVar1 = (undefined4 *)(param_1 + 0x34);
  piVar11 = (int *)0x0;
  for (puVar2 = *(undefined4 **)(param_1 + 0x34); puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2)
  {
    piVar7 = (int *)puVar2[2];
    piVar4 = (int *)(**(code **)(*piVar7 + 0x10))((void *)(piVar7));
    fStack_1c = 0.0;
    fStack_18 = 0.0;
    fStack_10 = 18.0;
    fStack_14 = unaff_EBP;
    (**(code **)(*piVar4 + 0x60))((void *)(piVar4), &fStack_1c);
    (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 1);
    iVar5 = (**(code **)(*piVar11 + 0x34))((void *)(piVar11));
    piVar11 = (int *)ghidra_f2p(((*(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4)) + ghidra_p2f((void *)(piVar11)) + 2.0));
  }
  fStack_20 = fStack_28 + ghidra_p2f((void *)(piVar11));
  (**(code **)(**(int **)(param_1 + 0x24) + 0x60))((void *)(*(int *)(param_1 + 0x24)), &fStack_2c);
  (**(code **)(**(int **)(param_1 + 0x24) + 100))((void *)(*(int *)(param_1 + 0x24)), 0,0);
  FUN_00807690(*(int **)(param_1 + 0x14));
  pfVar6 = (float *)(**(code **)(**(int **)(param_1 + 0x18) + 0x34))((void *)(*(int *)(param_1 + 0x18)));
  fVar8 = (pfVar6[2] - *pfVar6) + ghidra_p2f((void *)(piVar11));
  fVar9 = 0.0;
  for (puVar2 = (undefined4 *)*puVar1; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
    piVar7 = (int *)(**(code **)(*(int *)puVar2[2] + 0x10))();
    pfVar6 = (float *)(**(code **)(*piVar7 + 0x34))((void *)(piVar7));
    fStack_28 = *pfVar6;
    fStack_24 = pfVar6[1];
    fStack_1c = pfVar6[3];
    fStack_20 = (fVar8 - ghidra_p2f((void *)(piVar11))) + fStack_28;
    (**(code **)(*piVar7 + 0x60))((void *)(piVar7), &fStack_28);
    (**(code **)(*piVar7 + 100))((void *)(piVar7), 0,piVar10);
    (**(code **)(*piVar10 + 0x14))((void *)(piVar10), 1);
    pfVar6 = (float *)(**(code **)(*piVar7 + 0x34))((void *)(piVar7));
    piVar11 = (int *)ghidra_f2p(*pfVar6);
    unaff_EBP = pfVar6[1];
    fStack_2c = pfVar6[3];
    fVar8 = (ghidra_p2f((void *)(pfVar3)) - ghidra_p2f((void *)(piVar10))) + ghidra_p2f((void *)(piVar11));
    (**(code **)(*piVar7 + 0x60))((void *)(piVar7), &stack0xffffffc8);
    fVar9 = (fStack_1c - fStack_24) + fVar9 + 2.0;
  }
  fStack_2c = unaff_EBP + fVar9;
  (**(code **)(**(int **)(param_1 + 0x24) + 0x60))((void *)(*(int *)(param_1 + 0x24)), &stack0xffffffc8);
  (**(code **)(**(int **)(param_1 + 0x24) + 100))((void *)(*(int *)(param_1 + 0x24)), 0,0);
  FUN_00807690(*(int **)(param_1 + 0x14));
  FUN_00dd2d30(param_1);
  return;
}
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_8

// FUN_00dd35c0 @ 0x00dd35c0 (SporeApp(V2).c:1557095) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00dd35c0_ghidra(void *this, int *param_1)
{
  undefined4 stack0xffffffcc;
  undefined4 stack0xffffffd4;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  
  *(int **)((int)this + 8) = param_1;
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5dff098,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5e4f778,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5e4f788,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5e4f770,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x4501222,'\x01');
  piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
  piVar2 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x49382e8,1);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5edff88,'\x01');
  iVar4 = FUN_00bf0f40((int)param_1);
  iVar4 = FUN_00bef920(iVar4);
  iVar5 = FUN_00bf1e20((int)param_1);
  pfVar6 = (float *)FUN_00dd1ce0(iVar4,iVar5);
  FUN_00e2f5c0(piVar3,pfVar6);
  puVar7 = (uint *)cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x6243260,'\x01');
  if (puVar7 != (uint *)0x0) {
    uVar9 = *puVar7;
    uVar8 = FUN_00458a40((float *)(param_1 + 0x31));
    (**(code **)(uVar9 + 0xac))(uVar8);
  }
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
  piVar3 = (int *)sym_1_find_5c3d00(param_1 + 0x11,(int *)&stack0xffffffcc,(uint *)&stack0xffffffd4);
  (**(code **)(*piVar2 + 0x80))((void *)(piVar2), *(undefined4 *)(*piVar3 + 0x14));
  uVar9 = FUN_00458a40((float *)(param_1 + 0x31));
  piVar2 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x2cf324c,1);
  (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), uVar9);
  iVar4 = FUN_00bf0f40((int)param_1);
  iVar4 = FUN_00bef920(iVar4);
  piVar2 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x2cf2f30,1);
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,iVar4 == 2);
  piVar2 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x2cf2f34,1);
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,iVar4 == 1);
  piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x2cf2f38,1);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,iVar4 == 0);
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x4a4504f,'\x01');
  FUN_00dd2240(piVar1,param_1);
  return;
}

// FUN_00dd3810 @ 0x00dd3810 (SporeApp(V2).c:1557153) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00dd3810_ghidra(void *this, int param_1)
{
  undefined4 stack0xffffffc4;
  undefined4 stack0xffffffcc;
  int *piVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *unaff_EBP;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x4501222,'\x01');
  piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
  cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5edff88,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
  if (param_1 != 0) {
    iVar2 = FUN_00bd9bf0(param_1);
    *(int *)((int)this + 8) = iVar2;
    iVar3 = FUN_00bf0f40(iVar2);
    iVar3 = FUN_00bef920(iVar3);
    iVar2 = FUN_00bf1e20(iVar2);
    pfVar4 = (float *)FUN_00dd1ce0(iVar3,iVar2);
    FUN_00e2f5c0(unaff_EBP,pfVar4);
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x6243260,'\x01');
    if (piVar5 != (int *)0x0) {
      iVar2 = *piVar5;
      pfVar4 = (float *)FUN_00bd99e0(param_1);
      FUN_00458a40(pfVar4);
      (**(code **)(iVar2 + 0xac))();
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5dff098,'\x01');
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5e4f778,'\x01');
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5e4f788,'\x01');
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5e4f770,'\x01');
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
    piVar5 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x49382e8,1);
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
    piVar6 = (int *)sym_1_find_5c3d00((void *)(*(int *)((int)this + 8) + 0x44),(int *)&stack0xffffffc4,
                                 (uint *)&stack0xffffffcc);
    (**(code **)(*piVar5 + 0x80))((void *)(piVar5), *(undefined4 *)(*piVar6 + 0x14));
    pfVar4 = (float *)FUN_00bd99e0(param_1);
    uVar7 = FUN_00458a40(pfVar4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))((void *)(piVar1), 0x2cf324c,1);
    (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), uVar7);
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x4a4504f,'\x01');
    if (piVar1 != (int *)0x0) {
      FUN_00dd2240(piVar1,*(int **)((int)this + 8));
    }
  }
  return;
}

// FUN_00dd3a00 @ 0x00dd3a00 (SporeApp(V2).c:1557211) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00dd3a00_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00dd3ad8();
  undefined4 stack0xffffffb4;
  int *piVar1;
  int *piVar2;
  int *piVar3;
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (param_1 == (int *)0x0) {
    piVar1 = (int *)0x0;
    piVar2 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x901f1362);
    piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee9b2232);
  }
  cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x4501222,'\x01');
  if (piVar1 == (int *)0x0) {
    if (piVar2 == (int *)0x0) goto LAB_00dd3ad8;
    FUN_00dd3810(this,(int)piVar2);
    LOCK();
    UNLOCK();
    uStack_10 = 0x58b8189;
    piStack_38 = piVar2;
  }
  else {
    FUN_00dd35c0(this,piVar1);
    LOCK();
    UNLOCK();
    uStack_10 = 0x58b8f28;
    piStack_38 = piVar1;
  }
  uStack_3c = 0;
  ppuStack_40 = &PTR_FUN_013eb844;
  uStack_8 = 0;
  uStack_30 = 0xffffffff;
  piVar3 = (int *)GetServer();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), uStack_10,&ppuStack_40,0);
  FUN_00421cf0(&ppuStack_40);
LAB_00dd3ad8: ;
  if ((param_2 != (int *)0x0) && ((piVar2 == (int *)0x0 || (param_2 != piVar2)))) {
    if ((piVar1 != (int *)0x0) && (piVar2 = (int *)FUN_00bd9bf0((int)param_2), piVar2 == piVar1)) {
      return;
    }
    LOCK();
    uStack_3c = 0;
    UNLOCK();
    ppuStack_40 = &PTR_FUN_013eb844;
    uStack_8 = 0;
    uStack_10 = 0x58b817b;
    piStack_38 = param_2;
    uStack_30 = 0xffffffff;
    piVar1 = (int *)GetServer();
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), uStack_10,&ppuStack_40,0);
    FUN_00421cf0((undefined4 *)&stack0xffffffb4);
  }
  return;
}
#undef ppuStack_40
#undef uStack_3c
#undef piStack_38
#undef uStack_30
#undef uStack_10
#undef uStack_8

// FUN_00dd3b60 @ 0x00dd3b60 (SporeApp(V2).c:1557277) [ci_lift, vcall_unknown_this]
void FUN_00dd3b60_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_LAB_0147cd84;
  param_1[1] = &PTR_LAB_0147cd7c;
  iVar1 = param_1[0x3b];
  if ((2 < (int)(param_1[0x3d] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar2 = (int *)param_1[0x36];
  if (piVar2 != (int *)0x0) {
    param_1[0x36] = 0;
    FUN_00571db0(piVar2,param_1[0x37],param_1[0x38],param_1[0x39],param_1[0x3a]);
  }
  piVar2 = (int *)param_1[0x31];
  if (piVar2 != (int *)0x0) {
    param_1[0x31] = 0;
    FUN_00571db0(piVar2,param_1[0x32],param_1[0x33],param_1[0x34],param_1[0x35]);
  }
  if ((int *)param_1[0x30] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x30] + 4))();
  }
  if ((int *)param_1[0x2f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2f] + 4))();
  }
  SP_cString_cString(param_1 + 0x2a);
  SP_cString_cString(param_1 + 0x25);
  SP_cString_cString(param_1 + 0x20);
  SP_cString_cString(param_1 + 0x1b);
  SP_cString_cString(param_1 + 0x16);
  SP_cString_cString(param_1 + 0x11);
  FUN_0075f3f0(param_1 + 0xd);
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013eb394;
  return;
}

// FUN_00dd3ed0 @ 0x00dd3ed0 (SporeApp(V2).c:1557448) [ci_lift, frame, vcall_this]
void FUN_00dd3ed0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x80);
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
  
  (**(code **)(**(int **)((int)this + 0x24) + 0xe4))((void *)(*(int *)((int)this + 0x24)));
  puVar1 = (undefined4 *)((int)this + 0x34);
  FUN_0075f3f0(puVar1);
  *puVar1 = puVar1;
  *(undefined4 **)((int)this + 0x38) = puVar1;
  (**(code **)(**(int **)((int)this + 0x18) + 0x34))((void *)(*(int *)((int)this + 0x18)));
  if (0 < param_1) {
    do {
      uStack_68 = 0xdd3f43;
      piVar3 = FUN_00808930((float *)&DAT_015a2ac0,1);
      piVar4 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
      (**(code **)(*piVar4 + 0x54))((void *)(piVar4));
      (**(code **)(*piVar4 + 0x60))((void *)(piVar4));
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4));
      (**(code **)(*piVar4 + 0x104))((void *)(piVar4));
      uStack_68 = 0xdd3fc0;
      (**(code **)(**(int **)((int)this + 0x24) + 0xd8))((void *)(*(int *)((int)this + 0x24)));
      uStack_68 = 0x5163044d;
      uStack_6c = 0xdd3fd1;
      (**(code **)(*piVar4 + 0x84))((void *)(piVar4));
      uStack_6c = 0xffffb400;
      uStack_70 = 0;
      uStack_74 = 0xdd3fe1;
      (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
      uStack_74 = 0xff7f7f7f;
      uStack_78 = 1;
      uStack_7c = 0xdd3ff1;
      (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
      uStack_7c = 0xffffb400;
      (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 2);
      (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 3,0xffffb400);
      (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 7,0xffffb400);
      (**(code **)(*piVar3 + 0x54))((void *)(piVar3), 0x40000000,0x40000000,0x40000000,0x40000000);
      uStack_74 = 3;
      uStack_70 = 0;
      uStack_6c = 0;
      SetStrength(&uStack_7c,2);
      uStack_78 = 2;
      uStack_7c = 2;
      uStack_68 = 0x40000000;
      (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), &uStack_7c);
      piVar4 = (int *)(**(code **)(*piVar4 + 0xa8))((void *)(piVar4));
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x103c1908);
      }
      (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), 2);
      (**(code **)*piVar3)((void *)(piVar3));
      iVar2 = *(int *)((int)this + 0x34);
      piVar4 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
      if (piVar4 + 2 != (int *)0x0) {
        piVar4[2] = (int)piVar3;
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *piVar4 = iVar2;
      piVar4[1] = *(int *)(iVar2 + 4);
      **(undefined4 **)(iVar2 + 4) = piVar4;
      *(int **)(iVar2 + 4) = piVar4;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68

// FUN_00dd4260 @ 0x00dd4260 (SporeApp(V2).c:1557592) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00dd4260_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *this_00;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 uVar7;
  uint uVar8;
  double dVar9;
  float fVar10;
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)((int)this + 0xc) != 0) {
    FUN_00dd3d30((int)this);
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar5 = *(int **)((int)this + 0xc);
  if (piVar3 != piVar5) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 0xc) = piVar3;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  cSPUILayout_Init(*(void **)((int)this + 0xc),param_1,'\x01',0x5b598fa);
  *(undefined1 *)((int)this + 0x40) = 0;
  this_00 = (void *)DoAllocateBuckets_e68c90(0x34,&DAT_013f6b3c,0);
  if (this_00 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_007b07e0(this_00,0xffffffff);
  }
  piVar5 = *(int **)((int)this + 0x30);
  if (piVar3 != piVar5) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)this + 0x30) = piVar3;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  iStack_18 = 0x57df5ca;
  fStack_14 = 1.1941146e-35;
  fStack_10 = 1.19411464e-35;
  uStack_c = 0x5e51d28;
  uStack_8 = 0x5e51d30;
  uStack_4 = 0x1c3bb0c;
  uVar8 = 0;
  do {
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),(&iStack_18)[uVar8],'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x104))((void *)(piVar3), this);
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < 6);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x1c3bb0c,'\x01');
  iVar4 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  fStack_1c = *(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4);
  if (768.0 < fStack_1c) {
    fStack_1c = 768.0;
  }
  fStack_20 = fStack_1c * 1.3333334;
  fStack_24 = 0.0;
  fStack_28 = 0.0;
  (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), &fStack_28);
  piVar5 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
  pfVar6 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
  fStack_1c = *pfVar6;
  fStack_14 = pfVar6[2];
  fStack_10 = pfVar6[3];
  pfVar6 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  fVar1 = *pfVar6;
  fStack_28 = pfVar6[1];
  fStack_24 = pfVar6[2];
  fStack_20 = pfVar6[3];
  iVar4 = *piVar3;
  dVar9 = floor((double)(fStack_10 - (fStack_20 - fStack_28)));
  fVar10 = (float)dVar9;
  dVar9 = floor((double)(((fStack_14 - fStack_1c) - (fStack_24 - fVar1)) * 0.5 + fStack_1c));
  (**(code **)(iVar4 + 100))((float)dVar9,fVar10);
  piVar3 = *(int **)((int)this + 0x18);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x18) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar5 = FUN_00807600((ushort *)L"ScrollFrameVerticalGeneric",(undefined4 *)((int)this + 0x18),1);
  piVar3 = *(int **)((int)this + 0x14);
  if (piVar5 != piVar3) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)this + 0x14) = piVar5;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = *(int **)((int)this + 0x20);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x20) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar5 = FUN_00807600((ushort *)L"ScrollFrameVerticalGeneric",(undefined4 *)((int)this + 0x20),1);
  piVar3 = *(int **)((int)this + 0x1c);
  if (piVar5 != piVar3) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)this + 0x1c) = piVar5;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x4ade899,'\x01');
  (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), *(undefined4 *)((int)this + 0x14));
  iVar4 = **(int **)((int)this + 0x14);
  uVar7 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  (**(code **)(iVar4 + 0x60))(uVar7);
  (**(code **)(**(int **)((int)this + 0x14) + 100))((void *)(*(int *)((int)this + 0x14)), 0,0);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x4b30b3b,'\x01');
  (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), *(undefined4 *)((int)this + 0x1c));
  iVar4 = **(int **)((int)this + 0x1c);
  uVar7 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  (**(code **)(iVar4 + 0x60))(uVar7);
  (**(code **)(**(int **)((int)this + 0x1c) + 100))((void *)(*(int *)((int)this + 0x1c)), 0,0);
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x4adc3bf,'\x01');
  piVar3 = *(int **)((int)this + 0x24);
  if (piVar5 != piVar3) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)this + 0x24) = piVar5;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x18072cb,'\x01');
  piVar3 = *(int **)((int)this + 0x28);
  if (piVar5 != piVar3) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)this + 0x28) = piVar5;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0x10))((void *)(*(int *)((int)this + 0x24)));
  (**(code **)(*piVar3 + 0xdc))((void *)(piVar3), *(undefined4 *)((int)this + 0x24));
  (**(code **)(**(int **)((int)this + 0x18) + 0xd8))((void *)(*(int *)((int)this + 0x18)), *(undefined4 *)((int)this + 0x24));
  piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x10))((void *)(*(int *)((int)this + 0x28)));
  (**(code **)(*piVar3 + 0xdc))((void *)(piVar3), *(undefined4 *)((int)this + 0x28));
  (**(code **)(**(int **)((int)this + 0x20) + 0xd8))((void *)(*(int *)((int)this + 0x20)), *(undefined4 *)((int)this + 0x28));
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x1c3bb0c,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5e4e5f0,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5e4e5f8,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5e3c090,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5e62a48,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5da83b8,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5dbd7d8,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x6429c80,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  FUN_00dd3ed0(this,0);
  FUN_00dd2ad0(this,&DAT_013ec468);
  FUN_006b54b0((void *)((int)this + 0x44),0x2db6dad3,0x66f61c1);
  FUN_006b54b0((void *)((int)this + 0x58),0x2db6dad3,0x6790598);
  FUN_006b54b0((void *)((int)this + 0x6c),0x2db6dad3,0x6790599);
  FUN_006b54b0((void *)((int)this + 0x80),0x2db6dad3,0x679ed24);
  FUN_006b54b0((void *)((int)this + 0x94),0x2db6dad3,0x66f7a1c);
  FUN_006b54b0((void *)((int)this + 0xa8),0x2db6dad3,0x66f7a1d);
  iVar4 = (int)this + 4;
  piVar3 = (int *)SP_MessageServer();
  *(int **)((int)this + 0xc4) = piVar3;
  *(int *)((int)this + 200) = iVar4;
  *(undefined4 **)((int)this + 0xcc) = &DAT_015a2b30;
  *(undefined4 *)((int)this + 0xd0) = 1;
  *(undefined4 *)((int)this + 0xd4) = 0;
  if ((piVar3 != (int *)0x0) && (iVar4 != 0)) {
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3), iVar4,DAT_015a2b30);
  }
  return;
}
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef iStack_18
#undef fStack_14
#undef fStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00dd4b20 @ 0x00dd4b20 (SporeApp(V2).c:1557904) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_016e0d08
#undef PTR_u___F__p_015a2960
#define DAT_016e0d08 (*(undefined4 * *)GIMG(0x16e0d08))
#define PTR_u___F__p_015a2960 (*(undefined4 *)GIMG(0x15a2960))
void FUN_00dd4b20_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00dd4c11();
  extern uint LAB_00dd4dcf();
  extern uint LAB_00dd4e29();
  extern uint LAB_00dd4e87();
  undefined4 stack0xffffff74;
  undefined4 stack0xffffff7c;
  undefined2 *puVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  void *pvVar7;
  int *piVar8;
  int iVar9;
  void *pvVar10;
  int **ppiVar11;
  undefined *puVar12;
  int iVar13;
  undefined4 uVar14;
  undefined **ppuVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  int *unaff_EBP;
  char cVar19;
  float *pfVar20;
  int iVar21;
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define apuStack_1c GHIDRA_FARR(undefined2 *, [2], 0x1c)
#define apuStack_14 GHIDRA_FARR(undefined2 *, [2], 0x14)
#define apuStack_c GHIDRA_FARR(undefined2 *, [2], 0xc)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar3 = (int *)FUN_01021300();
  piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x4a4504f,'\x01');
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x49382d8,'\x01');
  cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x49382e8,'\x01');
  piVar6 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5edff88,'\x01');
  local_28 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x6243260,'\x01');
  pvVar7 = (void *)FUN_00b3d2a0();
  local_24 = FUN_00ba6dc0(pvVar7,param_2);
  piVar8 = (int *)FUN_01021260();
  if ((piVar8 != (int *)0x0) && (cVar2 = (**(code **)(*piVar8 + 0x58))((void *)(piVar8)), cVar2 == '\0')) {
    FUN_00e2e6e0(param_1,piVar4);
  }
  iVar21 = 1;
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4));
  if (unaff_EBP == (int *)0x0) {
LAB_00dd4c11: ;
    pfVar20 = (float *)&DAT_015a29a0;
  }
  else {
    iVar13 = unaff_EBP[0x4f];
    iVar9 = FUN_01021370();
    if (iVar9 == iVar13) {
      pfVar20 = (float *)&DAT_015a2a80;
    }
    else {
      cVar2 = (**(code **)(*unaff_EBP + 0x58))((void *)(unaff_EBP));
      if (cVar2 == '\0') goto LAB_00dd4c11;
      pfVar20 = (float *)&DAT_015a2a74;
    }
  }
  FUN_00e2f5c0(piVar5,pfVar20);
  pvVar7 = pvStack_4;
  pvVar10 = (void *)FUN_00b3d2a0();
  pvVar7 = (void *)FUN_00ba9370(pvVar10,(uint)pvVar7);
  if (pvVar7 != (void *)0x0) {
    pfVar20 = FUN_00c32cd0(pvVar7,(float *)&local_28);
    FUN_00458a40(pfVar20);
  }
  if (piVar6 != (int *)0x0) {
    if (pvVar7 == (void *)0x0) {
      local_28 = (int *)0xbf4a63b8;
      local_24 = 0x2f7d0004;
      uStack_20 = 0x354663b;
      ppiVar11 = &local_28;
    }
    else {
      ppiVar11 = (int **)FUN_00dd2320((int)pvVar7,0);
    }
    FUN_00e2f5c0(piVar6,(float *)ppiVar11);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xac))((void *)(piVar3));
  }
  puVar12 = (undefined *)FUN_00b5b800();
  if (puVar12 == &DAT_01654c05) {
    iVar9 = 0x64e7368;
    iVar13 = FUN_010666a0();
    piVar3 = FUN_00e012b0(*(void **)(iVar13 + 0x224),iVar9);
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
      piVar4 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3));
      piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3));
      if (piVar3 != (int *)0x0) {
        pfVar20 = (float *)FUN_00dd2320((int)piVar8,0);
        FUN_00e2f5c0(piVar3,pfVar20);
      }
      if (piVar4 != (int *)0x0) {
        iVar13 = *piVar4;
        pfVar20 = FUN_00c32cd0(piVar8,(float *)&local_28);
        FUN_00458a40(pfVar20);
        (**(code **)(iVar13 + 0xac))();
      }
    }
  }
  cVar2 = (char)param_1;
  if (cVar2 != '\0') {
    piVar3 = (int *)EA_Audio_GetSystemAT();
    if (piVar3 == (int *)0x0) {
      uVar14 = 0;
    }
    else {
      uVar14 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    }
    FUN_00435ed0(0x94271b42,uVar14);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5e3c090,'\x01');
  iVar13 = 1;
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
  apuStack_c[0] = &DAT_013ec468;
  if (cVar2 == '\0') {
LAB_00dd4dcf: ;
    pvStack_4 = (void *)((uint)pvStack_4 & 0xffffff00);
  }
  else {
    uVar14 = FUN_00dd21c0(this,(int)pvVar7,apuStack_c);
    pvStack_4 = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_4, 1),1);
    if ((char)uVar14 == '\0') goto LAB_00dd4dcf;
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x57df5ca,'\x01');
  pvVar7 = pvStack_4;
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
  FUN_00806de0(piVar3,(char)apuStack_14[0]);
  apuStack_14[0] = &DAT_013ec468;
  if (cVar2 == '\0') {
LAB_00dd4e29: ;
    apuStack_c[0] = (undefined2 *)((uint)apuStack_c[0] & 0xffffff00);
  }
  else {
    uVar14 = FUN_00dd4950(this,iVar21,apuStack_14);
    apuStack_c[0] = (undefined2 *)CONCAT31(GHIDRA_PART(uint3, apuStack_c[0], 1),1);
    if ((char)uVar14 == '\0') goto LAB_00dd4e29;
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x57df5c8,'\x01');
  puVar1 = apuStack_c[0];
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
  FUN_00806de0(piVar3,(char)apuStack_1c[0]);
  apuStack_1c[0] = &DAT_013ec468;
  if (cVar2 == '\0') {
LAB_00dd4e87: ;
    uVar18 = 0;
  }
  else {
    uVar14 = FUN_00dd2650(this,iVar13,apuStack_1c);
    uVar18 = 1;
    if ((char)uVar14 == '\0') goto LAB_00dd4e87;
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x57df5c9,'\x01');
  cVar19 = (char)uVar18;
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
  FUN_00806de0(piVar3,(char)local_24);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5dff098,'\x01');
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5e51d28,'\x01');
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5e51d30,'\x01');
  piVar5 = local_28;
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
  piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5e4f778,'\x01');
  uVar14 = 1;
  piVar3 = local_28;
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4));
  piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5e4f770,'\x01');
  piVar8 = (int *)&DAT_00000001;
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,local_28);
  piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5e4f788,'\x01');
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,uStack_34);
  piVar6 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x2cf324c,'\x01');
  piVar4 = piVar3;
  (**(code **)(*piVar6 + 0x5c))((void *)(piVar6));
  cVar2 = (char)piVar3;
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x66fc580,'\x01');
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,puVar1);
  if (cVar19 != '\0') {
    if (pvVar7 != (void *)0x0) {
      pfVar20 = (float *)0x0;
      pvVar10 = pvVar7;
      ppuVar15 = FUN_0102f810();
      fVar16 = FUN_01030b70((int)ppuVar15,pvVar10,pfVar20);
      if (fVar16 != 0.0) {
        FUN_008822e0((double)(int)fVar16,(wchar_t *)&stack0xffffff7c,0x10,(int)PTR_u___F__p_015a2960
                     ,(int *)&DAT_0147cd48);
        (**(code **)(*piVar3 + 0x80))((void *)(piVar3), &stack0xffffff7c);
        goto LAB_00dd5032;
      }
    }
    iVar21 = *piVar3;
    uVar17 = SP_cString_c_str((int)this + 0x44);
    (**(code **)(iVar21 + 0x80))(uVar17);
  }
LAB_00dd5032: ;
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x66fc590,'\x01');
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,uVar18);
  if (cVar2 != '\0') {
    if (pvVar7 != (void *)0x0) {
      pfVar20 = (float *)0x0;
      pvVar10 = pvVar7;
      ppuVar15 = FUN_0102f810();
      fVar16 = FUN_0102f8d0((int)ppuVar15,pvVar10,pfVar20);
      if (fVar16 != 0.0) {
        FUN_008822e0((double)(int)fVar16,(wchar_t *)&stack0xffffff74,0x10,(int)PTR_u___F__p_015a2960
                     ,(int *)&DAT_0147cd48);
        (**(code **)(*piVar3 + 0x80))((void *)(piVar3), &stack0xffffff74);
        goto LAB_00dd50c5;
      }
    }
    iVar21 = *piVar3;
    uVar18 = SP_cString_c_str((int)this + 0x44);
    (**(code **)(iVar21 + 0x80))(uVar18);
  }
LAB_00dd50c5: ;
  *(undefined4 *)(DAT_016e0d08 + 0xc) = uVar14;
  if (pvVar7 == (void *)0x0) {
    piVar3 = (int *)((int)this + 0xec);
    uVar14 = IsTracing(piVar3,(int *)&DAT_013ec468);
    if ((char)uVar14 != '\0') {
      piVar6 = (int *)&stack0xffffff74;
      iVar21 = 0x51aa76bb;
      pvVar7 = (void *)FUN_004010a0();
      piVar6 = FUN_005ecf80(pvVar7,piVar6,iVar21);
      if (piVar6 != piVar3) {
        FUN_00423650(piVar3,(void *)*piVar6,(undefined2 *)piVar6[1]);
      }
      if ((2 < (int)((int)piVar5 - (int)piVar4 & 0xfffffffeU)) && (piVar4 != (int *)0x0)) {
        FUN_00f47380((int)piVar4);
      }
    }
    iVar21 = *piVar3;
  }
  else {
    piVar3 = (int *)FUN_005c65e0((int)pvVar7);
    iVar21 = *piVar3;
  }
  (**(code **)(*piVar8 + 0x80))((void *)(piVar8), iVar21);
  return;
}
#undef uStack_34
#undef local_28
#undef local_24
#undef uStack_20
#undef apuStack_1c
#undef apuStack_14
#undef apuStack_c
#undef pvStack_4
#undef DAT_016e0d08
#undef PTR_u___F__p_015a2960
#define DAT_016e0d08 (*(int *)GIMG(0x16e0d08))

// FUN_00dd5160 @ 0x00dd5160 (SporeApp(V2).c:1558157) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00dd5160_ghidra(void *this, int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00dd51fb();
  undefined4 stack0xffffffd0;
  undefined4 stack0xffffffd4;
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined *puVar6;
  float *pfVar7;
  float *pfVar8;
  void *pvVar9;
  undefined **ppuVar10;
  int *piVar11;
  float fVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int unaff_ESI;
  int *unaff_retaddr;
  int iVar18;
  int **ppiVar19;
  int iVar20;
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define uStack_12 GHIDRA_FVAR(undefined2, 0x12)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar14 = param_2;
  if (param_2[2] == -0x710f3723) {
    FUN_00dd2d30((int)this);
  }
  iVar2 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if (((iVar2 == 0x1c3bb0c) && (puVar14[2] == 0xe)) && (puVar14[3] == 1)) {
    uVar3 = 0x1c3bb0c;
    if (((*(byte *)(puVar14 + 4) & 1) != 0) && ((*(byte *)(puVar14 + 5) & 1) == 0)) {
      iVar2 = FUN_00b3d4a0();
      uVar3 = FUN_00aea210(iVar2);
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  if (puVar14[2] == 0x13) {
    uVar4 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    if (uVar4 < 0x5e51d29) {
      if ((uVar4 == 0x5e51d28) || ((0x57df5c7 < uVar4 && (uVar4 < 0x57df5cb)))) {
LAB_00dd51fb: ;
        piVar13 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x8ed27e7a);
        uVar3 = (**(code **)(*piVar13 + 0x2c))((void *)(piVar13));
        uVar5 = (**(code **)(*piVar13 + 0x20))((void *)(piVar13));
        (**(code **)(*unaff_retaddr + 0xcc))((void *)(unaff_retaddr), &stack0xffffffd4);
        (**(code **)(*unaff_retaddr + 0xd0))((void *)(unaff_retaddr), &stack0xffffffd4);
        puVar14 = param_2;
        if (piStack_28 != piStack_24) {
          do {
            if ((piStack_28 + -1 != (int *)0x0) &&
               (piVar13 = (int *)(**(code **)(piStack_28[-1] + 0xc))(0x8ed27e7a),
               piVar13 != (int *)0x0)) {
              (**(code **)(*piVar13 + 0x30))((void *)(piVar13), uVar3);
              (**(code **)(*piVar13 + 0x24))((void *)(piVar13), uVar5);
            }
            piStack_28 = (int *)*piStack_28;
            puVar14 = param_2;
          } while (piStack_28 != piStack_24);
        }
      }
    }
    else if (uVar4 == 0x5e51d30) goto LAB_00dd51fb;
  }
  iVar2 = puVar14[2];
  if (iVar2 == 10) {
    piVar13 = (int *)puVar14[6];
    uVar3 = 0;
    if (piVar13 != (int *)0x0) {
      uVar3 = (**(code **)*piVar13)((void *)(piVar13));
    }
    uVar4 = CONCAT31((int3)((uint)uVar3 >> 8),param_1 == piVar13);
    if ((puVar14[3] == 0x4b417d4) && (param_1 == piVar13)) {
      FUN_00b3d4a0();
      uVar4 = FUN_00ae90d0();
    }
    if (piVar13 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar13 + 4))((void *)(piVar13));
    }
    return uVar4 & 0xffffff00;
  }
  if (iVar2 == 0x1b) {
    piVar13 = (int *)puVar14[6];
    iVar2 = (**(code **)(*piVar13 + 0x1c))((void *)(piVar13));
    if (iVar2 == 0x4501222) {
      puVar6 = (undefined *)FUN_00b5b800();
      if (puVar6 == &DAT_01654c04) {
        if ((*(int *)((int)this + 8) != 0) && (iVar2 = FUN_00cf74c0(), iVar2 != 0)) {
          iVar2 = FUN_00cf74c0();
          iVar2 = GetThreadPriority_4c08ac(iVar2);
          if (iVar2 != 0) {
            iVar2 = FUN_00cf74c0();
            iVar2 = GetThreadPriority_4c08ac(iVar2);
            if (*(int *)(iVar2 + 0xe4) != 0) {
              iVar2 = FUN_00cf74c0();
              iVar2 = GetThreadPriority_4c08ac(iVar2);
              pvVar9 = *(void **)(iVar2 + 0xe4);
              cVar1 = '\0';
              pfVar7 = (float *)(**(code **)(**(int **)((int)this + 8) + 0x4c))((void *)(*(int *)((int)this + 8)));
              FUN_00e35290(pvVar9,piVar13,pfVar7,cVar1);
            }
          }
        }
      }
      else {
        puVar6 = (undefined *)FUN_00b5b800();
        if (puVar6 == &DAT_01654c05) {
          iVar2 = FUN_00b3d4a0();
          iVar2 = FUN_00a42730(iVar2);
          if (((iVar2 != 0) &&
              (pfVar7 = (float *)FUN_006c0200(iVar2), pfVar7 != (float *)0xffffffff)) &&
             (pfVar8 = (float *)FUN_01021090(), pfVar7 != pfVar8)) {
            iVar2 = FUN_010666a0();
            FUN_00e2d6a0(*(void **)(iVar2 + 0x5a4),piVar13,pfVar7,1);
          }
        }
      }
    }
  }
  else if ((iVar2 == 0x1c) &&
          (iVar2 = (**(code **)(*(int *)puVar14[6] + 0x1c))(), iVar2 == 0x4501222)) {
    puVar6 = (undefined *)FUN_00b5b800();
    if (puVar6 == &DAT_01654c04) {
      iVar2 = FUN_00cf74c0();
      iVar2 = GetThreadPriority_4c08ac(iVar2);
      FUN_00e352b0(*(int *)(iVar2 + 0xe4));
    }
    else {
      puVar6 = (undefined *)FUN_00b5b800();
      if (puVar6 == &DAT_01654c05) {
        iVar2 = FUN_00b3d4a0();
        iVar2 = FUN_00a42730(iVar2);
        if ((iVar2 != 0) && (iVar2 = FUN_006c0200(iVar2), iVar2 != -1)) {
          iVar2 = FUN_010666a0();
          FUN_00e2a6c0(*(int **)(iVar2 + 0x5a4));
        }
      }
    }
  }
  uVar4 = puVar14[3];
  if ((int)uVar4 < 0x5e4f771) {
    if (uVar4 != 0x5e4f770) {
      if ((int)uVar4 < 0x57df5cb) {
        if (uVar4 == 0x57df5ca) {
          piVar13 = (int *)EA_Audio_GetSystemAT();
          if (piVar13 == (int *)0x0) {
            uVar3 = 0;
          }
          else {
            uVar3 = (**(code **)(*piVar13 + 0x20))((void *)(piVar13));
          }
          FUN_00435ed0(0x94271b42,uVar3);
          iVar2 = FUN_01002bd0();
          FUN_01077630(*(int *)(iVar2 + 0x18));
          FUN_00dd2ad0(this,&DAT_013fa1d4);
          piVar13 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5dff098,'\x01');
          (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 1,1);
          piVar13 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x5e4f778,'\x01');
          uVar3 = (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 1,1);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        if (uVar4 == 0x4b417d4) {
          uVar3 = FUN_00435e90();
          FUN_00435ed0(0x7cd49637,uVar3);
          (**(code **)(**(int **)((int)this + 0x24) + 0xd0))((void *)(*(int *)((int)this + 0x24)), &param_2);
          iVar2 = 0;
          puVar14 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x24) + 0xcc))((void *)(*(int *)((int)this + 0x24)), &piStack_28);
          piVar13 = (int *)*puVar14;
          if (piVar13 != unaff_retaddr) {
            do {
              if (piStack_4 == piVar13 + -1) {
                pvVar9 = (void *)FUN_00b3d4a0();
                uVar3 = FUN_00aebcd0(pvVar9,iVar2);
                return CONCAT31((int3)((uint)uVar3 >> 8),1);
              }
              piVar13 = (int *)*piVar13;
              iVar2 = iVar2 + 1;
            } while (piVar13 != unaff_retaddr);
            return CONCAT31((int3)((uint)piVar13 >> 8),1);
          }
        }
        else {
          uVar4 = uVar4 + 0xfa820a38;
          if (1 < uVar4) return uVar4 & 0xffffff00;
          iVar2 = FUN_01021260();
          pvVar9 = (void *)FUN_00c71e30(iVar2);
          piVar13 = (int *)*puVar14;
          param_1 = (int *)&DAT_013ec468;
          if (puVar14[3] == 0x57df5c8) {
            uVar3 = FUN_00435e90();
            FUN_00435ed0(0xa56f01d6,uVar3);
            iVar2 = FUN_00ffbe50();
            FUN_010019a0(iVar2);
            pfVar7 = (float *)0x0;
            ppuVar10 = FUN_0102f810();
            piStack_28 = (int *)ghidra_f2p(FUN_01030b70((int)ppuVar10,pvVar9,pfVar7));
            piVar11 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x66fc580,'\x01');
            ppiVar19 = &param_1;
            iVar2 = FUN_01021260();
            uVar3 = FUN_00dd4950(this,iVar2,ppiVar19);
            cVar1 = (char)uVar3;
          }
          else {
            uVar3 = FUN_00435e90();
            FUN_00435ed0(0xe53b6408,uVar3);
            fVar12 = (float)FUN_00ffbe50();
            FUN_00ffd280(fVar12);
            pfVar7 = (float *)0x0;
            ppuVar10 = FUN_0102f810();
            piStack_28 = (int *)ghidra_f2p(FUN_0102f8d0((int)ppuVar10,pvVar9,pfVar7));
            piVar11 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xc),0x66fc590,'\x01');
            ppiVar19 = &param_1;
            iVar2 = FUN_01021260();
            uVar3 = FUN_00dd2650(this,iVar2,ppiVar19);
            cVar1 = (char)uVar3;
          }
          param_2 = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),cVar1);
          (**(code **)(*piVar13 + 0x7c))((void *)(piVar13), 2,param_2);
          FUN_00806de0(piVar13,(char)piStack_4);
          piVar13 = (int *)(**(code **)(*piVar11 + 0x7c))((void *)(piVar11), 1,unaff_retaddr);
          if (cVar1 != '\0') {
            if (unaff_ESI != 0) {
              FUN_00b33c30((double)unaff_ESI,(wchar_t *)&stack0xffffffd0,0x10);
              uStack_12 = 0;
              uVar3 = (**(code **)(*piVar11 + 0x80))((void *)(piVar11), &stack0xffffffd0);
              return CONCAT31((int3)((uint)uVar3 >> 8),1);
            }
            iVar2 = *piVar11;
            uVar3 = SP_cString_c_str((int)this + 0x44);
            uVar3 = (**(code **)(iVar2 + 0x80))(uVar3);
            return CONCAT31((int3)((uint)uVar3 >> 8),1);
          }
        }
        goto LAB_00dd5908;
      }
      if (uVar4 != 0x5dff098) return uVar4 & 0xffffff00;
      iVar2 = FUN_01002bd0();
      cVar1 = FUN_01075500(*(int *)(iVar2 + 0x18));
      if (cVar1 != '\0') {
        iVar2 = FUN_01002bd0();
        FUN_01075ef0(*(int *)(iVar2 + 0x18));
      }
      FUN_0102d7e0();
      iVar2 = FUN_00b3d4a0();
      iVar2 = FUN_00a42730(iVar2);
      iVar15 = FUN_01021260();
      iVar18 = 0x2ea8fb98;
      goto LAB_00dd58c8;
    }
    iVar2 = FUN_00b3d4a0();
    iVar2 = FUN_00a42730(iVar2);
    iVar15 = FUN_01021260();
    iVar16 = *(int *)(iVar15 + 0x13c);
    iVar20 = 0;
    piVar13 = (int *)0x0;
    iVar18 = -0x1d513abf;
    iVar15 = FUN_00b3d4a0();
    iVar15 = FUN_00a42730(iVar15);
    iVar15 = *(int *)(iVar15 + 0x38);
LAB_00dd58d5: ;
    iVar16 = XML_GetIdAttributeIndex_08d0e0(iVar16);
    iVar17 = FUN_00b3d4a0();
    iVar17 = FUN_00a42730(iVar17);
    piVar11 = (int *)FUN_006c0200(iVar17);
    pvVar9 = (void *)FUN_00b3d4a0();
    FUN_00aeb720(pvVar9,piVar11,iVar16,iVar15,iVar18,piVar13,iVar20);
  }
  else {
    if (0x5e51d28 < (int)uVar4) {
      if (uVar4 != 0x5e51d30) return uVar4 & 0xffffff00;
      piVar13 = (int *)EA_Audio_GetSystemAT();
      if (piVar13 == (int *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (**(code **)(*piVar13 + 0x20))((void *)(piVar13));
      }
      FUN_00435ed0(0x94271b42,uVar3);
      iVar2 = FUN_00b3d4a0();
      iVar2 = FUN_00a42730(iVar2);
      iVar15 = FUN_01021260();
      iVar18 = -0x9094f5b;
LAB_00dd58c8: ;
      iVar20 = 0;
      piVar13 = (int *)0x0;
      iVar16 = *(int *)(iVar15 + 0x13c);
      iVar15 = -0x37040829;
      goto LAB_00dd58d5;
    }
    if (uVar4 == 0x5e51d28) {
      piVar13 = (int *)EA_Audio_GetSystemAT();
      if (piVar13 == (int *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (**(code **)(*piVar13 + 0x20))((void *)(piVar13));
      }
      FUN_00435ed0(0x94271b42,uVar3);
      iVar2 = FUN_00b3d4a0();
      iVar2 = FUN_00a42730(iVar2);
      iVar15 = FUN_01021260();
      iVar18 = -0x2c71ad41;
      goto LAB_00dd58c8;
    }
    if (uVar4 != 0x5e4f778) {
      uVar4 = uVar4 + 0xfa1b0878;
      if (uVar4 != 0) return uVar4 & 0xffffff00;
      iVar2 = FUN_00b3d4a0();
      iVar2 = FUN_00a42730(iVar2);
      iVar15 = FUN_01021260();
      iVar16 = *(int *)(iVar15 + 0x13c);
      iVar20 = 0;
      piVar13 = (int *)0x0;
      iVar18 = 0x1fce3de8;
      iVar15 = FUN_00b3d4a0();
      iVar15 = FUN_00a42730(iVar15);
      iVar15 = *(int *)(iVar15 + 0x38);
      goto LAB_00dd58d5;
    }
    iVar2 = FUN_01002bd0();
    cVar1 = FUN_01075500(*(int *)(iVar2 + 0x18));
    if (cVar1 != '\0') {
      iVar2 = FUN_01002bd0();
      FUN_01075ef0(*(int *)(iVar2 + 0x18));
    }
    FUN_0102d7e0();
    iVar2 = FUN_00b3d4a0();
    iVar2 = FUN_00a42730(iVar2);
    iVar15 = FUN_00b3d4a0();
    FUN_00aea210(iVar15);
  }
  pvVar9 = (void *)FUN_00b3d4a0();
  piVar13 = (int *)FUN_00aea850(pvVar9,iVar2);
LAB_00dd5908: ;
  return CONCAT31((int3)((uint)piVar13 >> 8),1);
}
#undef piStack_28
#undef piStack_24
#undef uStack_12
#undef piStack_4
