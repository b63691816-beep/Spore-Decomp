/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c63f90 @ 0x00c63f90 (SporeApp(V2).c:1349342) [frame, vcall_this]
void FUN_00c63f90(int param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  void *pvVar4;
  undefined4 uVar5;
  float *pfVar6;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar1 = (int *)(param_1 + 0x34);
  pfVar2 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  if (((*(float *)(param_1 + 0x118) == *pfVar2) && (*(float *)(param_1 + 0x11c) == pfVar2[1])) &&
     (*(float *)(param_1 + 0x120) == pfVar2[2])) {
    uVar5 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    pfVar2 = &fStack_20;
    pvVar4 = (void *)FUN_00b3d350();
    pfVar2 = (float *)FUN_00b7f190(pvVar4,pfVar2,uVar5);
  }
  else {
    pfVar2 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    fStack_30 = *(float *)(param_1 + 0x118) - *pfVar2;
    fStack_2c = *(float *)(param_1 + 0x11c) - pfVar2[1];
    fStack_28 = *(float *)(param_1 + 0x120) - pfVar2[2];
    pfVar2 = &fStack_20;
    fStack_18 = 1.0 / SQRT(fStack_28 * fStack_28 + fStack_2c * fStack_2c + fStack_30 * fStack_30 +
                           1e-08);
    fStack_20 = fStack_18 * fStack_30;
    fStack_1c = fStack_18 * fStack_2c;
    fStack_18 = fStack_18 * fStack_28;
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    pfVar6 = &fStack_30;
    pvVar4 = (void *)FUN_00b3d350();
    pfVar2 = FUN_00b7f250(pvVar4,pfVar6,pfVar3,pfVar2);
  }
  fStack_10 = *pfVar2;
  fStack_c = pfVar2[1];
  fStack_8 = pfVar2[2];
  fStack_4 = pfVar2[3];
  (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), &fStack_10);
  return;
}
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00c640e0 @ 0x00c640e0 (SporeApp(V2).c:1349397) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00c640e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe4;
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  (**(code **)(*(int *)(param_1 + 0x34) + 0x60))((void *)(param_1 + 0x34), local_c);
  (**(code **)(*(int *)(param_1 + 0x34) + 0x38))((void *)(param_1 + 0x34), &stack0xffffffe4);
  return;
}
#undef local_c

// FUN_00c64170 @ 0x00c64170 (SporeApp(V2).c:1349409) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00c64170_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe8;
  float fVar1;
  float *pfVar2;
  undefined1 *puVar3;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(float, [2], 0x10)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(int *)(param_1 + 0xd0) != 0) {
    local_14 = *(float *)(param_1 + 0x1c4);
    local_10[0] = *(float *)(param_1 + 0x1c0) + *(float *)(param_1 + 0x1b4);
    local_4 = *(float *)(param_1 + 0x1c8) * local_14;
    local_8 = *(float *)(param_1 + 0x1cc) * local_14;
    fVar1 = local_4;
    if ((local_10[0] < local_4) || (fVar1 = local_8, local_8 < local_10[0])) {
      local_14 = (local_14 / fVar1) * local_10[0];
      local_10[0] = fVar1;
    }
    (**(code **)(*(int *)(param_1 + 0x34) + 0x40))((void *)(param_1 + 0x34), local_14);
    puVar3 = &stack0xffffffe8;
    pfVar2 = local_10;
    fVar1 = *(float *)(param_1 + 0x1d0);
    local_10[0] = 0.0;
    (**(code **)(**(int **)(param_1 + 0xd4) + 0x80))
              ((void *)(*(int *)(param_1 + 0xd4)), *(undefined4 *)(param_1 + 0xd0),fVar1,pfVar2,puVar3,0);
    (**(code **)(**(int **)(param_1 + 0xd4) + 0x74))
              ((void *)(*(int *)(param_1 + 0xd4)), *(undefined4 *)(param_1 + 0xd0),*(undefined4 *)(param_1 + 0x1d0),
               (fVar1 - ghidra_p2f((void *)(puVar3))) * ghidra_p2f((void *)(pfVar2)) + ghidra_p2f((void *)(puVar3)),0);
    (**(code **)(**(int **)(param_1 + 0xd4) + 0x10c))((void *)(*(int *)(param_1 + 0xd4)), *(undefined4 *)(param_1 + 0xd0),0);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_8
#undef local_4

// FUN_00c642e0 @ 0x00c642e0 (SporeApp(V2).c:1349447) [frame]
void FUN_00c642e0(int param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00c63cb0(param_1);
  pfVar3 = (float *)(param_1 + 0x198);
  *(undefined4 *)(param_1 + 0x17c) = *(undefined4 *)(param_1 + 0x198);
  *(undefined4 *)(param_1 + 0x180) = *(undefined4 *)(param_1 + 0x19c);
  *(undefined4 *)(param_1 + 0x184) = *(undefined4 *)(param_1 + 0x1a0);
  pfVar2 = (float *)(param_1 + 0x18c);
  *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(param_1 + 0x1a4);
  *(float *)(param_1 + 0x170) = *pfVar2;
  *(undefined4 *)(param_1 + 0x174) = *(undefined4 *)(param_1 + 400);
  pfVar1 = &local_10;
  *(undefined4 *)(param_1 + 0x178) = *(undefined4 *)(param_1 + 0x194);
  this = (void *)FUN_00b3d350();
  FUN_00b7f1f0(this,pfVar1,pfVar2,pfVar3);
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(float *)(param_1 + 0x15c) = local_10;
  *(undefined4 *)(param_1 + 0x160) = local_c;
  *(undefined4 *)(param_1 + 0x164) = local_8;
  *(undefined4 *)(param_1 + 0x168) = local_4;
  *(undefined1 *)(param_1 + 0x120) = 0;
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c643a0 @ 0x00c643a0 (SporeApp(V2).c:1349486) [vcall_this]
void FUN_00c643a0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (*(char *)((int)this + 0x1b4) != param_1) {
    *(char *)((int)this + 0x1b4) = param_1;
    if (param_1 != '\0') {
      (**(code **)(*(int *)((int)this + 0x34) + 0x40))
                ((void *)((int)this + 0x34), *(float *)((int)this + 0x1b0) * *(float *)((int)this + 0x1a8) +
                 *(float *)((int)this + 0x1ac));
      return;
    }
    (**(code **)(*(int *)((int)this + 0x34) + 0x40))((void *)((int)this + 0x34), 0x3f800000);
  }
  return;
}

// FUN_00c64400 @ 0x00c64400 (SporeApp(V2).c:1349504) [vcall_this]
int FUN_00c64400(int param_1, int param_2)
{
  float *pfVar1;
  float *pfVar2;
  uint3 uVar3;
  
  pfVar1 = (float *)(**(code **)(*(int *)(param_2 + 0x34) + 0x2c))((void *)(param_2 + 0x34));
  pfVar2 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  uVar3 = (uint3)((uint)pfVar2 >> 8);
  if (2.0 < SQRT((pfVar2[1] - pfVar1[1]) * (pfVar2[1] - pfVar1[1]) +
                 (pfVar2[2] - pfVar1[2]) * (pfVar2[2] - pfVar1[2]) +
                 (*pfVar2 - *pfVar1) * (*pfVar2 - *pfVar1))) {
    return (uint)uVar3 << 8;
  }
  return CONCAT31(uVar3,1);
}

// FUN_00c64460 @ 0x00c64460 (SporeApp(V2).c:1349524) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00c64460_ghidra(void *this, int param_1)
{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int local_8;
  int local_4;
  
  if ((1 < (uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2)) &&
     (piVar1 = *(int **)((int)this + 4),
     piVar1[(*(int *)((int)this + 8) - (int)piVar1 >> 2) + -1] == param_1)) {
    iVar8 = *piVar1;
    pfVar5 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
    fVar2 = *pfVar5 - *(float *)(iVar8 + 0x118);
    fVar3 = pfVar5[1] - *(float *)(iVar8 + 0x11c);
    fVar4 = pfVar5[2] - *(float *)(iVar8 + 0x120);
    if (SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2) < 2.5) {
      (**(code **)(*(int *)(param_1 + 0x34) + 0x38))((void *)(param_1 + 0x34), **(int **)((int)this + 4) + 0x118);
      *(undefined1 *)this = 1;
      goto LAB_00c644ed;
    }
  }
  *(undefined1 *)this = 0;
LAB_00c644ed: ;
  iVar7 = **(int **)((int)this + 4);
  iVar8 = *(int *)(iVar7 + 0x118);
  local_8 = *(int *)(iVar7 + 0x11c);
  local_4 = *(int *)(iVar7 + 0x120);
  iVar7 = 0;
  if (0 < (int)(*(int *)((int)this + 8) - (int)*(int **)((int)this + 4) & 0xfffffffcU)) {
    do {
      piVar1 = *(int **)(*(int *)((int)this + 4) + iVar7 * 4);
      piVar1[0x46] = iVar8;
      piVar1[0x47] = local_8;
      piVar1[0x48] = local_4;
      piVar6 = (int *)(**(code **)(piVar1[0xd] + 0x2c))((void *)(piVar1 + 0xd));
      local_8 = piVar6[1];
      local_4 = piVar6[2];
      iVar8 = *piVar6;
      (**(code **)(*piVar1 + 0x68))((void *)(piVar1));
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c64590 @ 0x00c64590 (SporeApp(V2).c:1349578) [vcall_this]
float10 FUN_00c64590(int *param_1, int param_2, int param_3, int param_4)
{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float10 fVar4;
  
  if (param_2 + 2 == param_1[1] - *param_1 >> 2) {
    pfVar1 = (float *)(**(code **)(*(int *)(param_4 + 0x34) + 0x2c))((void *)(param_4 + 0x34));
    pfVar2 = (float *)(**(code **)(*(int *)(param_3 + 0x34) + 0x2c))((void *)(param_3 + 0x34));
    return SQRT(((float10)pfVar2[2] - (float10)pfVar1[2]) *
                ((float10)pfVar2[2] - (float10)pfVar1[2]) +
                ((float10)pfVar2[1] - (float10)pfVar1[1]) *
                ((float10)pfVar2[1] - (float10)pfVar1[1]) +
                ((float10)*pfVar2 - (float10)*pfVar1) * ((float10)*pfVar2 - (float10)*pfVar1)) -
           (float10)0.05;
  }
  pfVar1 = (float *)(**(code **)(*(int *)(*(int *)(*param_1 + (param_2 + 2) * 4) + 0x34) + 0x2c))((void *)(*(int *)(*param_1 + (param_2 + 2) * 4) + 0x34));
  pfVar2 = (float *)(**(code **)(*(int *)(param_4 + 0x34) + 0x2c))((void *)(param_4 + 0x34));
  pfVar3 = (float *)(**(code **)(*(int *)(param_3 + 0x34) + 0x2c))((void *)(param_3 + 0x34));
  fVar4 = FUN_00698b30(pfVar3,pfVar2,pfVar1);
  return fVar4;
}

// FUN_00c64630 @ 0x00c64630 (SporeApp(V2).c:1349605) [code_label, vcall_this]
int FUN_00c64630(int *param_1, int param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  extern uint LAB_00c646be();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  undefined4 uVar11;
  float *pfVar12;
  float *pfVar13;
  int *piVar14;
  int iVar15;
  bool bVar16;
  bool bVar17;
  float10 fVar18;
  float10 fVar19;
  
  if (param_4 * param_4 + param_5 * param_5 + param_3 * param_3 < 1.5258789e-05) {
    pfVar9 = (float *)(**(code **)(*(int *)(param_2 + 0x34) + 0x2c))((void *)(param_2 + 0x34));
    param_3 = *pfVar9;
    param_4 = pfVar9[1];
    param_5 = pfVar9[2];
  }
  piVar7 = (int *)*param_1;
  iVar10 = param_1[1] - (int)piVar7 >> 2;
  iVar15 = 0;
  piVar14 = piVar7;
  if (0 < iVar10) {
    do {
      if (*piVar14 == param_2) goto LAB_00c646be;
      iVar15 = iVar15 + 1;
      piVar14 = piVar14 + 1;
    } while (iVar15 < iVar10);
  }
  iVar15 = 0;
LAB_00c646be: ;
  if (iVar10 == 1) {
    return 0;
  }
  if (iVar15 == 0) {
    iVar10 = piVar7[1];
    uVar11 = FUN_00c63b40(param_2,&param_3,iVar10);
    if ((char)uVar11 == '\0') {
      return 0;
    }
    pfVar12 = (float *)(**(code **)(*(int *)(iVar10 + 0x34) + 0x2c))((void *)(iVar10 + 0x34));
    pfVar9 = (float *)(param_2 + 0x118);
    pfVar13 = (float *)(**(code **)(*(int *)(param_2 + 0x34) + 0x2c))((void *)(param_2 + 0x34));
    fVar18 = FUN_00698b30(pfVar13,pfVar9,pfVar12);
    fVar19 = FUN_00c64590(param_1,0,param_2,iVar10);
    bVar17 = (float10)(float)fVar18 == fVar19;
    bVar16 = (float10)(float)fVar18 < fVar19;
  }
  else if (iVar15 == iVar10 + -1) {
    iVar10 = piVar7[iVar15 + -1];
    uVar11 = FUN_00c63b40(param_2,&param_3,iVar10);
    if ((char)uVar11 == '\0') {
      return 0;
    }
    pfVar9 = (float *)(**(code **)(*(int *)(iVar10 + 0x34) + 0x2c))((void *)(iVar10 + 0x34));
    pfVar12 = (float *)(**(code **)(*(int *)(param_2 + 0x34) + 0x2c))((void *)(param_2 + 0x34));
    fVar1 = *pfVar12;
    fVar2 = *pfVar9;
    fVar3 = pfVar12[1];
    fVar4 = pfVar9[1];
    fVar5 = pfVar12[2];
    fVar6 = pfVar9[2];
    fVar18 = (float10)FUN_00c63b90(param_2,iVar10);
    fVar19 = SQRT((float10)(fVar1 - fVar2) * (float10)(fVar1 - fVar2) +
                  (float10)(fVar3 - fVar4) * (float10)(fVar3 - fVar4) +
                  (float10)(fVar5 - fVar6) * (float10)(fVar5 - fVar6)) - (float10)0.05;
    bVar17 = fVar19 == fVar18 + (float10)0.5;
    bVar16 = fVar19 < fVar18 + (float10)0.5;
  }
  else {
    iVar8 = piVar7[iVar15 + 1];
    iVar10 = piVar7[iVar15 + -1];
    pfVar12 = (float *)(**(code **)(*(int *)(iVar8 + 0x34) + 0x2c))((void *)(iVar8 + 0x34));
    pfVar9 = (float *)(param_2 + 0x118);
    pfVar13 = (float *)(**(code **)(*(int *)(param_2 + 0x34) + 0x2c))((void *)(param_2 + 0x34));
    fVar18 = FUN_00698b30(pfVar13,pfVar9,pfVar12);
    fVar1 = (float)fVar18;
    fVar18 = FUN_00c64590(param_1,iVar15,param_2,iVar8);
    fVar19 = (float10)FUN_00c63b90(param_2,iVar10);
    fVar2 = (float)fVar19;
    uVar11 = FUN_00c63b40(param_2,&param_3,iVar8);
    if ((((char)uVar11 != '\0') && ((float)fVar18 < fVar1)) && ((float)fVar18 < fVar2)) {
      return iVar8;
    }
    uVar11 = FUN_00c63b40(param_2,&param_3,iVar10);
    if ((char)uVar11 == '\0') {
      return 0;
    }
    bVar17 = fVar1 == fVar2;
    bVar16 = fVar1 < fVar2;
  }
  if (bVar16 || bVar17) {
    return 0;
  }
  return iVar10;
}

// FUN_00c64880 @ 0x00c64880 (SporeApp(V2).c:1349715) [code_label, vcall_this]
void FUN_00c64880(int *param_1, int *param_2, int *param_3)
{
  extern uint LAB_00c648b4();
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int local_4;
  
  piVar1 = (int *)*param_1;
  iVar2 = param_1[1] - (int)piVar1 >> 2;
  if (0 < iVar2) {
    local_4 = 0;
    piVar4 = piVar1;
    do {
      if ((int *)*piVar4 == param_2) goto LAB_00c648b4;
      local_4 = local_4 + 1;
      piVar4 = piVar4 + 1;
    } while (local_4 < iVar2);
  }
  local_4 = 0;
LAB_00c648b4: ;
  iVar3 = 0;
  piVar4 = piVar1;
  iVar5 = 0;
  if (0 < iVar2) {
    do {
      iVar5 = iVar3;
      if ((int *)*piVar4 == param_3) break;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
      iVar5 = 0;
    } while (iVar3 < iVar2);
  }
  piVar4 = (int *)piVar1[local_4];
  if (param_3 != piVar4) {
    if (param_3 != (int *)0x0) {
      (**(code **)*param_3)((void *)(param_3));
    }
    piVar1[local_4] = (int)param_3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  iVar2 = *param_1;
  piVar1 = *(int **)(iVar2 + iVar5 * 4);
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)(iVar2 + iVar5 * 4) = param_2;
    if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00c64935. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00c64940 @ 0x00c64940 (SporeApp(V2).c:1349779) [vcall_this]
void FUN_00c64940(void *this, int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)FUN_00c64630((int *)((int)this + 4),(int)param_1,*(float *)((int)this + 0x18),
                               *(float *)((int)this + 0x1c),*(float *)((int)this + 0x20));
  if (piVar1 != (int *)0x0) {
    FUN_00c64880((int *)((int)this + 4),param_1,piVar1);
  }
  FUN_00c64460(this,(int)param_1);
  puVar2 = (undefined4 *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
  *(undefined4 *)((int)this + 0x18) = *puVar2;
  *(undefined4 *)((int)this + 0x1c) = puVar2[1];
  *(undefined4 *)((int)this + 0x20) = puVar2[2];
  return;
}

// FUN_00c649b0 @ 0x00c649b0 (SporeApp(V2).c:1349800) [code_label, vcall_this]
uint FUN_00c649b0(int *param_1, int *param_2)
{
  extern uint LAB_00c64a56();
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  undefined2 uVar6;
  undefined3 uVar5;
  uint uVar4;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar8 = *param_2;
  uVar4 = (param_2[1] - iVar8) / 0xc;
  if (uVar4 != param_1[1] - *param_1 >> 2) {
    return CONCAT31((int3)(uVar4 >> 8),1);
  }
  iVar7 = 0;
  if (0 < (int)uVar4) {
    iVar9 = 0;
    do {
      pfVar3 = (float *)(**(code **)(*(int *)(*(int *)(*param_1 + iVar7 * 4) + 0x34) + 0x2c))((void *)(*(int *)(*param_1 + iVar7 * 4) + 0x34));
      fVar2 = *(float *)(iVar9 + iVar8);
      uVar6 = (undefined2)((uint)pfVar3 >> 0x10);
      uVar5 = CONCAT21(uVar6,(fVar2 == *pfVar3) << 6 | (NAN(fVar2) || NAN(*pfVar3)) << 2 | 2U |
                             fVar2 < *pfVar3);
      if (fVar2 != *pfVar3) {
LAB_00c64a56: ;
        return CONCAT31(uVar5,1);
      }
      fVar2 = *(float *)(iVar9 + 4 + iVar8);
      pfVar1 = pfVar3 + 1;
      uVar5 = CONCAT21(uVar6,(fVar2 == *pfVar1) << 6 | (NAN(fVar2) || NAN(*pfVar1)) << 2 | 2U |
                             fVar2 < *pfVar1);
      if (fVar2 != *pfVar1) goto LAB_00c64a56;
      fVar2 = *(float *)(iVar9 + 8 + iVar8);
      pfVar3 = pfVar3 + 2;
      uVar5 = CONCAT21(uVar6,(fVar2 == *pfVar3) << 6 | (NAN(fVar2) || NAN(*pfVar3)) << 2 | 2U |
                             fVar2 < *pfVar3);
      if (fVar2 != *pfVar3) goto LAB_00c64a56;
      iVar8 = *param_2;
      uVar4 = (param_2[1] - iVar8) * 0x2aaaaaab;
      iVar7 = iVar7 + 1;
      iVar9 = iVar9 + 0xc;
    } while (iVar7 < (param_2[1] - iVar8) / 0xc);
  }
  return uVar4 & 0xffffff00;
}

// FUN_00c64a70 @ 0x00c64a70 (SporeApp(V2).c:1349852)
uint FUN_00c64a70(void *this, int param_1)
{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (0 < (int)(*(int *)((int)this + 8) - *(int *)((int)this + 4) & 0xfffffffcU)) {
    piVar2 = *(int **)((int)this + 4);
    do {
      if (param_1 == *piVar2) {
        return CONCAT31((int3)(uVar1 >> 8),1);
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while ((int)uVar1 < *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2);
  }
  return uVar1 & 0xffffff00;
}

// FUN_00c64ad0 @ 0x00c64ad0 (SporeApp(V2).c:1349874) [ci_lift, unknown_ret]
undefined4 FUN_00c64ad0_ghidra(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar5 = 1.0 / SQRT(fVar1 * fVar1 + param_2[1] * param_2[1] + param_2[2] * param_2[2] +
                     param_2[3] * param_2[3] + 1e-08);
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  *param_1 = fVar1 * fVar5;
  param_1[1] = fVar2 * fVar5;
  param_1[2] = fVar5 * fVar3;
  param_1[3] = fVar5 * fVar4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c64b50 @ 0x00c64b50 (SporeApp(V2).c:1349898) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00c64b50_ghidra(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  uint *puVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  *(undefined1 *)((int)this + 0x115) = param_1;
  if (*(int *)((int)this + 0xd0) != 0) {
    piVar4 = (int *)SP_ModelManager();
    iVar3 = *(int *)((int)this + 0xd0);
    cVar2 = *(char *)((int)this + 0x115);
    uVar5 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 0x7aa969b,0);
    if (uVar5 < 0x40) {
      if (cVar2 != '\0') {
        puVar1 = (uint *)(iVar3 + 0x44 + (uVar5 >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)uVar5 & 0x1f);
        return GHIDRA_UNKNOWN_RET;
      }
      puVar1 = (uint *)(iVar3 + 0x44 + (uVar5 >> 5) * 4);
      *puVar1 = *puVar1 & ~(1 << ((byte)uVar5 & 0x1f));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c64bd0 @ 0x00c64bd0 (SporeApp(V2).c:1349928)
undefined4 * FUN_00c64bd0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c63ef0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c64bf0 @ 0x00c64bf0 (SporeApp(V2).c:1349940)
#undef DAT_01693dc8
#undef DAT_01693dcc
#undef DAT_01693dd0
#undef DAT_01693dd4
#undef DAT_01693dd8
#undef DAT_01693ddc
#define DAT_01693dc8 (*(float *)GIMG(0x1693dc8))
#define DAT_01693dcc (*(float *)GIMG(0x1693dcc))
#define DAT_01693dd0 (*(float *)GIMG(0x1693dd0))
#define DAT_01693dd4 (*(float *)GIMG(0x1693dd4))
#define DAT_01693dd8 (*(float *)GIMG(0x1693dd8))
#define DAT_01693ddc (*(float *)GIMG(0x1693ddc))
undefined4 * FUN_00c64bf0(undefined4 *param_1)
{
  FUN_00c63be0(param_1);
  *param_1 = &PTR_FUN_01471138;
  param_1[1] = &PTR_LAB_01471124;
  param_1[0xd] = &PTR_LAB_01471060;
  *(undefined2 *)((int)param_1 + 0x11a) = 0;
  *(undefined2 *)(param_1 + 0x46) = 0;
  param_1[0x47] = DAT_01693d74;
  param_1[0x48] = DAT_01693d78;
  param_1[0x49] = DAT_01693d7c;
  param_1[0x4a] = 0x3f800000;
  FUN_0041cb40(param_1 + 0x4b,&DAT_01693da4);
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = DAT_01693dc8;
  param_1[0x58] = DAT_01693dcc;
  param_1[0x59] = DAT_01693dd0;
  param_1[0x5a] = DAT_01693dd4;
  param_1[0x5b] = DAT_01693dd8;
  param_1[0x5c] = DAT_01693ddc;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0x3f800000;
  param_1[0x5f] = 0;
  FUN_00c88810(param_1 + 0xd,(int *)&DAT_015777f0);
  return param_1;
}
#undef DAT_01693dc8
#undef DAT_01693dcc
#undef DAT_01693dd0
#undef DAT_01693dd4
#undef DAT_01693dd8
#undef DAT_01693ddc
#define DAT_01693dc8 (*(undefined4 *)GIMG(0x1693dc8))
#define DAT_01693dcc (*(undefined4 *)GIMG(0x1693dcc))
#define DAT_01693dd0 (*(undefined4 *)GIMG(0x1693dd0))
#define DAT_01693dd4 (*(undefined4 *)GIMG(0x1693dd4))
#define DAT_01693dd8 (*(undefined4 *)GIMG(0x1693dd8))
#define DAT_01693ddc (*(undefined4 *)GIMG(0x1693ddc))

// FUN_00c64d70 @ 0x00c64d70 (SporeApp(V2).c:1349972)
undefined4 * FUN_00c64d70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01470eb0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01471124;
  *(undefined4 *)((int)this + 0x34) = &PTR_LAB_01470de8;
  FUN_00c8a420((undefined4 *)((int)this + 0x34));
  FUN_00b184c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c64db0 @ 0x00c64db0 (SporeApp(V2).c:1349988) [frame, vcall_this]
void FUN_00c64db0(int param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar4 = *(float *)(param_1 + 0x17c);
  fVar1 = *(float *)(param_1 + 0x150) + *(float *)(param_1 + 0x15c) * fVar4;
  fVar2 = *(float *)(param_1 + 0x154) + *(float *)(param_1 + 0x160) * fVar4;
  fVar3 = *(float *)(param_1 + 0x158) + *(float *)(param_1 + 0x164) * fVar4;
  fVar4 = fVar1;
  fVar5 = fVar2;
  if ((*(byte *)(param_1 + 0x118) & 2) != 0) {
    fVar4 = *(float *)(param_1 + 0x144) * fVar3 + *(float *)(param_1 + 0x138) * fVar2 +
            *(float *)(param_1 + 300) * fVar1;
    fVar5 = *(float *)(param_1 + 0x148) * fVar3 + *(float *)(param_1 + 0x13c) * fVar2 +
            *(float *)(param_1 + 0x130) * fVar1;
    fVar3 = *(float *)(param_1 + 0x14c) * fVar3 + *(float *)(param_1 + 0x140) * fVar2 +
            *(float *)(param_1 + 0x134) * fVar1;
  }
  fVar1 = *(float *)(param_1 + 0x128);
  local_c = *(float *)(param_1 + 0x11c) + fVar1 * fVar4;
  local_8 = *(float *)(param_1 + 0x120) + fVar1 * fVar5;
  local_4 = *(float *)(param_1 + 0x124) + fVar1 * fVar3;
  (**(code **)(*(int *)(param_1 + 0x34) + 0x38))((void *)(param_1 + 0x34), &local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00c64f00 @ 0x00c64f00 (SporeApp(V2).c:1350024) [frame, vcall_this]
void FUN_00c64f00(int param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  fVar1 = *(float *)(param_1 + 0x15c);
  fVar2 = *(float *)(param_1 + 0x160);
  local_14 = *(float *)(param_1 + 0x164);
  fVar3 = *(float *)(param_1 + 0x168);
  fVar4 = *(float *)(param_1 + 0x16c);
  local_20 = *(float *)(param_1 + 0x170);
  local_28 = fVar3;
  local_24 = fVar4;
  local_1c = fVar1;
  local_18 = fVar2;
  if ((*(byte *)(param_1 + 0x118) & 2) != 0) {
    local_1c = *(float *)(param_1 + 0x144) * local_14 + *(float *)(param_1 + 0x138) * fVar2 +
               *(float *)(param_1 + 300) * fVar1;
    local_18 = *(float *)(param_1 + 0x148) * local_14 + *(float *)(param_1 + 0x13c) * fVar2 +
               *(float *)(param_1 + 0x130) * fVar1;
    local_14 = *(float *)(param_1 + 0x14c) * local_14 + *(float *)(param_1 + 0x140) * fVar2 +
               *(float *)(param_1 + 0x134) * fVar1;
    local_28 = *(float *)(param_1 + 0x138) * fVar4 + *(float *)(param_1 + 0x144) * local_20 +
               *(float *)(param_1 + 300) * fVar3;
    local_24 = *(float *)(param_1 + 0x13c) * fVar4 + *(float *)(param_1 + 0x148) * local_20 +
               *(float *)(param_1 + 0x130) * fVar3;
    local_20 = *(float *)(param_1 + 0x140) * fVar4 + *(float *)(param_1 + 0x14c) * local_20 +
               *(float *)(param_1 + 0x134) * fVar3;
  }
  FUN_0069b600(local_10,&local_1c,&local_28);
  (**(code **)(*(int *)(param_1 + 0x34) + 0x3c))((void *)(param_1 + 0x34), local_10);
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_00c650d0 @ 0x00c650d0 (SporeApp(V2).c:1350070) [frame]
float * FUN_00c650d0(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x18);
  int *this_00;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  float fVar11;
#define local_14 GHIDRA_FVAR(LARGE_INTEGER, 0x14)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar8 = *(int *)((int)this + 0x10);
  *param_1 = *param_2;
  iVar10 = *(int *)((int)this + 0x14);
  this_00 = (int *)((int)this + 0x10);
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  if (iVar8 != 0 || iVar10 != 0) {
    QueryPerformanceCounter(&local_14);
    local_14.s.HighPart =
         (*(int *)((int)this + 0x2c) - GHIDRA_PART(uint, local_14, 4)) -
         (uint)((uint)*(float *)((int)this + 0x28) < local_14.s.LowPart);
    if (local_14.s.HighPart < 0) {
      return param_1;
    }
  }
  iVar8 = *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 4;
  bVar7 = false;
  iVar10 = 0;
  if (0 < iVar8) {
    fVar1 = *(float *)((int)this + 0x48);
    fVar2 = *(float *)((int)this + 0x4c);
    fVar3 = *(float *)((int)this + 0x44);
    fVar4 = *(float *)((int)this + 0x50);
    pfVar9 = *(float **)((int)this + 0x30);
    local_14.s.LowPart = (DWORD)param_2[1];
    do {
      fVar11 = pfVar9[1];
      fVar5 = pfVar9[2];
      fVar6 = *pfVar9;
      local_c = (fVar5 * (fVar4 * fVar1 + fVar2 * fVar3) + fVar11 * (fVar1 * fVar3 - fVar4 * fVar2))
                * 2.0 + fVar6 * (1.0 - (fVar2 * fVar2 + fVar1 * fVar1) * 2.0);
      local_4 = (fVar6 * (fVar2 * fVar3 - fVar4 * fVar1) + fVar11 * (fVar4 * fVar3 + fVar2 * fVar1))
                * 2.0 + fVar5 * (1.0 - (fVar1 * fVar1 + fVar3 * fVar3) * 2.0);
      local_8 = (fVar6 * (fVar4 * fVar2 + fVar1 * fVar3) + fVar5 * (fVar2 * fVar1 - fVar4 * fVar3))
                * 2.0 + fVar11 * (1.0 - (fVar2 * fVar2 + fVar3 * fVar3) * 2.0);
      fVar11 = param_2[2] * local_4 + *param_2 * local_c + (float)local_14.s.LowPart * local_8;
      if (pfVar9[3] <= fVar11 && fVar11 != pfVar9[3]) {
        bVar7 = true;
        if (*(char *)((int)this + 8) != '\0') {
          *param_1 = local_c;
          param_1[1] = local_8;
          param_1[2] = local_4;
        }
        break;
      }
      iVar10 = iVar10 + 1;
      pfVar9 = pfVar9 + 4;
    } while (iVar10 < iVar8);
  }
  fVar1 = *param_1;
  *(byte *)((int)this + 8) = *(byte *)((int)this + 8) | !bVar7;
  if (((fVar1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) {
    *this_00 = 0;
    *(undefined4 *)((int)this + 0x14) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 0x1c) = 0;
    return param_1;
  }
  if ((*this_00 == 0 && *(int *)((int)this + 0x14) == 0) && (*(int *)((int)this + 0xc) != 0)) {
    FUN_0093a480(this_00,*(int *)((int)this + 0xc),'\x01');
  }
  return param_1;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_00c653e0 @ 0x00c653e0 (SporeApp(V2).c:1350156)
void FUN_00c653e0(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_1 + 0xd;
  *param_1 = &PTR_FUN_01471280;
  param_1[1] = &PTR_LAB_0147126c;
  *puVar1 = &PTR_LAB_014711a8;
  param_1[0x46] = &PTR_LAB_014711a0;
  param_1[0x46] = &PTR_FUN_0147119c;
  iVar2 = param_1[0x52];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *param_1 = &PTR_FUN_01470eb0;
  param_1[1] = &PTR_LAB_01471124;
  *puVar1 = &PTR_LAB_01470de8;
  FUN_00c8a420(puVar1);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c654b0 @ 0x00c654b0 (SporeApp(V2).c:1350182)
void FUN_00c654b0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if (*(float *)((int)this + 0x1bc) != param_1) {
    *(float *)((int)this + 0x1bc) = param_1;
    FUN_00c640e0((int)this);
  }
  return;
}

// FUN_00c654e0 @ 0x00c654e0 (SporeApp(V2).c:1350194)
void FUN_00c654e0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if (*(float *)((int)this + 0x1c0) != param_1) {
    *(float *)((int)this + 0x1c0) = param_1;
    FUN_00c64170((int)this);
  }
  return;
}

// FUN_00c65510 @ 0x00c65510 (SporeApp(V2).c:1350206)
void FUN_00c65510(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if (*(float *)((int)this + 0x1c4) != param_1) {
    *(float *)((int)this + 0x1c4) = param_1;
    FUN_00c64170((int)this);
  }
  return;
}

// FUN_00c65540 @ 0x00c65540 (SporeApp(V2).c:1350218)
void FUN_00c65540(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_1 + 0xd;
  *param_1 = &PTR_FUN_014713c0;
  param_1[1] = &PTR_LAB_014713ac;
  *puVar1 = &PTR_LAB_014712e8;
  param_1[0x46] = &PTR_LAB_014712e4;
  param_1[0x46] = &PTR_FUN_0147119c;
  iVar2 = param_1[0x52];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *param_1 = &PTR_FUN_01470eb0;
  param_1[1] = &PTR_LAB_01471124;
  *puVar1 = &PTR_LAB_01470de8;
  FUN_00c8a420(puVar1);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c65610 @ 0x00c65610 (SporeApp(V2).c:1350244) [frame, vcall_this]
#undef DAT_01693dd4
#define DAT_01693dd4 (*(float *)GIMG(0x1693dd4))
void FUN_00c65610(int param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  float fVar2;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar2 = *(float *)(param_1 + 0x1b0) * *(float *)(param_1 + 0x1a8) + *(float *)(param_1 + 0x1ac);
  pfVar1 = (float *)FUN_0059aed0(&local_c,(float *)&DAT_01693dd4,(float *)(param_1 + 0x198));
  local_c = *(float *)(param_1 + 0x18c) + fVar2 * *pfVar1;
  local_8 = *(float *)(param_1 + 400) + pfVar1[1] * fVar2;
  local_4 = *(float *)(param_1 + 0x194) + pfVar1[2] * fVar2;
  (**(code **)(*(int *)(param_1 + 0x34) + 0x38))((void *)(param_1 + 0x34), &local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_01693dd4
#define DAT_01693dd4 (*(undefined4 *)GIMG(0x1693dd4))

// FUN_00c656c0 @ 0x00c656c0 (SporeApp(V2).c:1350264) [ci_lift, regvars, stackref, vcall_this]
uint FUN_00c656c0_ghidra(void *this, int *param_1)
{
  undefined4 stack0xffffffec;
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  uVar3 = FUN_00c8a550(this,param_1);
  uVar7 = 0;
  if (*(int *)((int)this + 0x9c) != 0) {
    if (*(char *)((int)this + 0xe0) != '\0') {
      puVar1 = (uint *)(*(int *)((int)this + 0x9c) + 4);
      *puVar1 = *puVar1 & 0xfffffffe;
    }
    piVar4 = (int *)SP_ModelManager();
    iVar2 = *(int *)((int)this + 0x9c);
    uVar5 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 0x6669387,0);
    if (uVar5 < 0x40) {
      puVar1 = (uint *)(iVar2 + 0x44 + (uVar5 >> 5) * 4);
      *puVar1 = *puVar1 | 1 << ((byte)uVar5 & 0x1f);
    }
    puVar1 = (uint *)(*(int *)((int)this + 0x9c) + 4);
    *puVar1 = *puVar1 | 2;
    iVar2 = *(int *)((int)this + 0x9c);
    puVar6 = (undefined4 *)FUN_00eedba0((float *)&stack0xffffffec,(int *)((int)this + -0x34));
    *(undefined4 *)(iVar2 + 0x4c) = *puVar6;
    *(undefined4 *)(iVar2 + 0x50) = puVar6[1];
    *(undefined4 *)(iVar2 + 0x54) = puVar6[2];
    uVar7 = FUN_00c64b50((int *)((int)this + -0x34),*(undefined1 *)((int)this + 0xe1));
  }
  return CONCAT31((int3)((uint)uVar7 >> 8),(char)uVar3);
}

// FUN_00c65780 @ 0x00c65780 (SporeApp(V2).c:1350303) [frame, vcall_this]
void FUN_00c65780(void *this, int *param_1)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  bool bVar5;
  float *pfVar6;
  int iVar7;
  float *pfVar8;
  float *pfVar9;
#define afStack_48 GHIDRA_FARR(float, [9], 0x48)
#define afStack_24 GHIDRA_FARR(float, [9], 0x24)
  
  iVar7 = *(int *)((int)this + 0xd0);
  if (iVar7 != 0) {
    if (param_1 == (int *)0x0) {
      *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 0xfffffffe;
      return;
    }
    *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) | 1;
  }
  if (param_1 != (int *)0x0) {
    pfVar6 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
    fVar1 = *pfVar6;
    fVar2 = pfVar6[1];
    fVar3 = pfVar6[2];
    if (((*(float *)((int)this + 0x11c) != fVar1) || (*(float *)((int)this + 0x120) != fVar2)) ||
       (bVar4 = false, *(float *)((int)this + 0x124) != fVar3)) {
      bVar4 = true;
    }
    *(ushort *)((int)this + 0x118) = *(ushort *)((int)this + 0x118) | 4;
    *(short *)((int)this + 0x11a) = *(short *)((int)this + 0x11a) + 1;
    *(float *)((int)this + 0x11c) = fVar1;
    *(float *)((int)this + 0x120) = fVar2;
    *(float *)((int)this + 0x124) = fVar3;
    pfVar6 = (float *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
    pfVar6 = FUN_004a9b40(afStack_24,pfVar6);
    pfVar8 = pfVar6;
    pfVar9 = afStack_48;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar9 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar9 = pfVar9 + 1;
    }
    bVar5 = operator_ne_T((float *)((int)this + 300),afStack_48);
    if ((bVar4) || (bVar5)) {
      bVar4 = true;
    }
    else {
      bVar4 = false;
    }
    pfVar8 = (float *)((int)this + 300);
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar8 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar8 = pfVar8 + 1;
    }
    *(ushort *)((int)this + 0x118) = *(ushort *)((int)this + 0x118) | 2;
    *(short *)((int)this + 0x11a) = *(short *)((int)this + 0x11a) + 1;
    if (bVar4) {
      FUN_00c64db0((int)this);
    }
    if (bVar5) {
      FUN_00c64f00((int)this);
    }
  }
  return;
}
#undef afStack_48
#undef afStack_24

// FUN_00c658e0 @ 0x00c658e0 (SporeApp(V2).c:1350376)
void FUN_00c658e0(void *this, float *param_1)
{
  if (((*(float *)((int)this + 0x150) != *param_1) || (*(float *)((int)this + 0x154) != param_1[1]))
     || (*(float *)((int)this + 0x158) != param_1[2])) {
    *(float *)((int)this + 0x150) = *param_1;
    *(float *)((int)this + 0x154) = param_1[1];
    *(float *)((int)this + 0x158) = param_1[2];
    FUN_00c64db0((int)this);
  }
  return;
}

// FUN_00c65940 @ 0x00c65940 (SporeApp(V2).c:1350391)
#undef DAT_01693dc8
#undef DAT_01693dcc
#undef DAT_01693dd0
#undef DAT_01693dd4
#undef DAT_01693dd8
#undef DAT_01693ddc
#define DAT_01693dc8 (*(float *)GIMG(0x1693dc8))
#define DAT_01693dcc (*(float *)GIMG(0x1693dcc))
#define DAT_01693dd0 (*(float *)GIMG(0x1693dd0))
#define DAT_01693dd4 (*(float *)GIMG(0x1693dd4))
#define DAT_01693dd8 (*(float *)GIMG(0x1693dd8))
#define DAT_01693ddc (*(float *)GIMG(0x1693ddc))
void FUN_00c65940(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = *param_1;
  fVar3 = 1.0 / SQRT(fVar4 * fVar4 + param_1[1] * param_1[1] + param_1[2] * param_1[2] + 1e-08);
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  if (((*(float *)((int)this + 0x15c) == fVar4 * fVar3) &&
      (*(float *)((int)this + 0x160) == fVar3 * fVar1)) &&
     (*(float *)((int)this + 0x164) == fVar3 * fVar2)) {
    return;
  }
  *(float *)((int)this + 0x15c) = fVar4 * fVar3;
  *(float *)((int)this + 0x160) = fVar3 * fVar1;
  *(float *)((int)this + 0x164) = fVar3 * fVar2;
  if (((*(float *)((int)this + 0x15c) != DAT_01693dd4) ||
      (*(float *)((int)this + 0x160) != DAT_01693dd8)) ||
     (*(float *)((int)this + 0x164) != DAT_01693ddc)) {
    if (((*(float *)((int)this + 0x15c) != -DAT_01693dd4) ||
        (*(float *)((int)this + 0x160) != -DAT_01693dd8)) ||
       (*(float *)((int)this + 0x164) != -DAT_01693ddc)) {
      *(float *)((int)this + 0x168) = DAT_01693dd4;
      *(float *)((int)this + 0x16c) = DAT_01693dd8;
      fVar4 = DAT_01693ddc;
      goto LAB_00c65ac8;
    }
  }
  *(undefined4 *)((int)this + 0x168) = DAT_01693dc8;
  *(undefined4 *)((int)this + 0x16c) = DAT_01693dcc;
  fVar4 = DAT_01693dd0;
LAB_00c65ac8: ;
  *(float *)((int)this + 0x170) = fVar4;
  FUN_00c64db0((int)this);
  FUN_00c64f00((int)this);
  return;
}
#undef DAT_01693dc8
#undef DAT_01693dcc
#undef DAT_01693dd0
#undef DAT_01693dd4
#undef DAT_01693dd8
#undef DAT_01693ddc
#define DAT_01693dc8 (*(undefined4 *)GIMG(0x1693dc8))
#define DAT_01693dcc (*(undefined4 *)GIMG(0x1693dcc))
#define DAT_01693dd0 (*(undefined4 *)GIMG(0x1693dd0))
#define DAT_01693dd4 (*(undefined4 *)GIMG(0x1693dd4))
#define DAT_01693dd8 (*(undefined4 *)GIMG(0x1693dd8))
#define DAT_01693ddc (*(undefined4 *)GIMG(0x1693ddc))

// FUN_00c65af0 @ 0x00c65af0 (SporeApp(V2).c:1350435) [ci_lift]
void FUN_00c65af0_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float *pfVar1;
  float *pfVar2;
  
  pfVar2 = (float *)((int)this + 0x178);
  if (param_1 < *(float *)((int)this + 0x178)) {
    pfVar2 = &param_1;
  }
  pfVar1 = (float *)((int)this + 0x174);
  if (*(float *)((int)this + 0x174) <= *pfVar2 && *pfVar2 != *(float *)((int)this + 0x174)) {
    pfVar1 = pfVar2;
  }
  if (*(float *)((int)this + 0x17c) != *pfVar1) {
    *(float *)((int)this + 0x17c) = *pfVar1;
    FUN_00c64db0((int)this);
  }
  return;
}

// FUN_00c65b50 @ 0x00c65b50 (SporeApp(V2).c:1350458) [ci_lift]
void FUN_00c65b50_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float *pfVar1;
  float *pfVar2;
  
  pfVar2 = (float *)((int)this + 0x178);
  pfVar1 = (float *)((int)this + 0x174);
  param_1 = (*(float *)((int)this + 0x178) - *(float *)((int)this + 0x174)) * param_1 +
            *(float *)((int)this + 0x174);
  if (param_1 < *pfVar2) {
    pfVar2 = &param_1;
  }
  if (*pfVar2 < *pfVar1 || *pfVar2 == *pfVar1) {
    pfVar2 = pfVar1;
  }
  if (*(float *)((int)this + 0x17c) != *pfVar2) {
    *(float *)((int)this + 0x17c) = *pfVar2;
    FUN_00c64db0((int)this);
  }
  return;
}

// FUN_00c65bc0 @ 0x00c65bc0 (SporeApp(V2).c:1350483)
undefined4 * FUN_00c65bc0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_0147119c;
  iVar1 = *(int *)((int)this + 0x30);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c65c00 @ 0x00c65c00 (SporeApp(V2).c:1350501)
#undef DAT_01693dc8
#undef DAT_01693dcc
#undef DAT_01693dd0
#undef DAT_01693dd4
#undef DAT_01693dd8
#undef DAT_01693ddc
#define DAT_01693dc8 (*(float *)GIMG(0x1693dc8))
#define DAT_01693dcc (*(float *)GIMG(0x1693dcc))
#define DAT_01693dd0 (*(float *)GIMG(0x1693dd0))
#define DAT_01693dd4 (*(float *)GIMG(0x1693dd4))
#define DAT_01693dd8 (*(float *)GIMG(0x1693dd8))
#define DAT_01693ddc (*(float *)GIMG(0x1693ddc))
undefined4 * FUN_00c65c00(undefined4 *param_1)
{
  FUN_00c63be0(param_1);
  param_1[0x46] = &PTR_FUN_0147119c;
  *(undefined1 *)(param_1 + 0x48) = 0;
  param_1[0x49] = 0;
  FUN_0093a560(param_1 + 0x4a,4,'\0');
  FUN_0093a480(param_1 + 0x4a,0,'\0');
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x57] = DAT_015777d0;
  param_1[0x58] = DAT_015777d4;
  param_1[0x59] = DAT_015777d8;
  param_1[0x5a] = DAT_015777dc;
  *param_1 = &PTR_FUN_01471280;
  param_1[1] = &PTR_LAB_0147126c;
  param_1[0xd] = &PTR_LAB_014711a8;
  param_1[0x46] = &PTR_LAB_014711a0;
  param_1[0x5c] = DAT_01693dd4;
  param_1[0x5d] = DAT_01693dd8;
  param_1[0x5e] = DAT_01693ddc;
  param_1[0x5f] = DAT_01693dc8;
  param_1[0x60] = DAT_01693dcc;
  param_1[0x61] = DAT_01693dd0;
  param_1[0x62] = DAT_015777d0;
  param_1[99] = DAT_015777d4;
  param_1[100] = DAT_015777d8;
  param_1[0x65] = DAT_015777dc;
  param_1[0x66] = DAT_01693d74;
  param_1[0x67] = DAT_01693d78;
  param_1[0x68] = DAT_01693d7c;
  param_1[0x69] = DAT_015777d0;
  param_1[0x6a] = DAT_015777d4;
  param_1[0x6b] = DAT_015777d8;
  param_1[0x6c] = DAT_015777dc;
  param_1[0x6d] = 0;
  param_1[0x6e] = 2;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0x3f800000;
  param_1[0x72] = 0;
  param_1[0x73] = 0x3f800000;
  param_1[0x74] = 0;
  FUN_00c88810(param_1 + 0xd,(int *)&DAT_015777fc);
  if (((float)param_1[0x72] != 0.0) || ((float)param_1[0x73] != 7.0)) {
    param_1[0x72] = 0;
    param_1[0x73] = 0x40e00000;
    FUN_00c64170((int)param_1);
  }
  return param_1;
}
#undef DAT_01693dc8
#undef DAT_01693dcc
#undef DAT_01693dd0
#undef DAT_01693dd4
#undef DAT_01693dd8
#undef DAT_01693ddc
#define DAT_01693dc8 (*(undefined4 *)GIMG(0x1693dc8))
#define DAT_01693dcc (*(undefined4 *)GIMG(0x1693dcc))
#define DAT_01693dd0 (*(undefined4 *)GIMG(0x1693dd0))
#define DAT_01693dd4 (*(undefined4 *)GIMG(0x1693dd4))
#define DAT_01693dd8 (*(undefined4 *)GIMG(0x1693dd8))
#define DAT_01693ddc (*(undefined4 *)GIMG(0x1693ddc))

// FUN_00c65e60 @ 0x00c65e60 (SporeApp(V2).c:1350557)
undefined4 * FUN_00c65e60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c653e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c65f00 @ 0x00c65f00 (SporeApp(V2).c:1350569)
undefined4 * FUN_00c65f00(undefined4 *param_1)
{
  FUN_00c63be0(param_1);
  param_1[0x46] = &PTR_FUN_0147119c;
  *(undefined1 *)(param_1 + 0x48) = 0;
  param_1[0x49] = 0;
  FUN_0093a560(param_1 + 0x4a,4,'\0');
  FUN_0093a480(param_1 + 0x4a,0,'\0');
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x57] = DAT_015777d0;
  param_1[0x58] = DAT_015777d4;
  param_1[0x59] = DAT_015777d8;
  param_1[0x5a] = DAT_015777dc;
  *param_1 = &PTR_FUN_014713c0;
  param_1[1] = &PTR_LAB_014713ac;
  param_1[0xd] = &PTR_LAB_014712e8;
  param_1[0x46] = &PTR_LAB_014712e4;
  param_1[0x5c] = DAT_01693d74;
  param_1[0x5d] = DAT_01693d78;
  param_1[0x5e] = DAT_01693d7c;
  param_1[0x5f] = DAT_015777d0;
  param_1[0x60] = DAT_015777d4;
  param_1[0x61] = DAT_015777d8;
  param_1[0x62] = DAT_015777dc;
  param_1[99] = DAT_01693d74;
  param_1[100] = DAT_01693d78;
  param_1[0x65] = DAT_01693d7c;
  param_1[0x66] = DAT_015777d0;
  param_1[0x67] = DAT_015777d4;
  param_1[0x68] = DAT_015777d8;
  param_1[0x69] = DAT_015777dc;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x6d) = 0;
  FUN_00c88810(param_1 + 0xd,(int *)&DAT_01577808);
  return param_1;
}

// FUN_00c660d0 @ 0x00c660d0 (SporeApp(V2).c:1350613)
undefined4 * FUN_00c660d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c65540(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c660f0 @ 0x00c660f0 (SporeApp(V2).c:1350625) [vcall_this]
void FUN_00c660f0(void *this, int *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  bool bVar5;
  float *pfVar6;
  float10 fVar7;
  
  iVar4 = *(int *)((int)this + 0xd0);
  if (iVar4 != 0) {
    if (param_1 == (int *)0x0) {
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xfffffffe;
      return;
    }
    *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 1;
  }
  if (param_1 != (int *)0x0) {
    bVar5 = false;
    pfVar6 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
    fVar1 = pfVar6[1];
    fVar2 = pfVar6[2];
    if (((*(float *)((int)this + 0x18c) != *pfVar6) || (*(float *)((int)this + 400) != fVar1)) ||
       (*(float *)((int)this + 0x194) != fVar2)) {
      *(float *)((int)this + 0x18c) = *pfVar6;
      *(float *)((int)this + 400) = fVar1;
      *(float *)((int)this + 0x194) = fVar2;
      bVar5 = true;
    }
    pfVar6 = (float *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
    fVar1 = pfVar6[1];
    fVar2 = pfVar6[2];
    fVar3 = pfVar6[3];
    if (((*(float *)((int)this + 0x198) != *pfVar6) || (*(float *)((int)this + 0x19c) != fVar1)) ||
       ((*(float *)((int)this + 0x1a0) != fVar2 || (*(float *)((int)this + 0x1a4) != fVar3)))) {
      *(float *)((int)this + 0x198) = *pfVar6;
      *(float *)((int)this + 0x19c) = fVar1;
      *(float *)((int)this + 0x1a0) = fVar2;
      *(float *)((int)this + 0x1a4) = fVar3;
      bVar5 = true;
      (**(code **)(*(int *)((int)this + 0x34) + 0x3c))((void *)((int)this + 0x34), (float *)((int)this + 0x198));
    }
    fVar7 = (float10)(**(code **)(*param_1 + 0x70))((void *)(param_1));
    if ((float10)*(float *)((int)this + 0x1a8) == fVar7) {
      if (!bVar5) {
        return;
      }
    }
    else {
      *(float *)((int)this + 0x1a8) = (float)fVar7;
      if (*(char *)((int)this + 0x1b4) != '\0') {
        FUN_00c63ae0((int)this);
        FUN_00c65610((int)this);
        return;
      }
    }
    FUN_00c65610((int)this);
  }
  return;
}

// FUN_00c662b0 @ 0x00c662b0 (SporeApp(V2).c:1350690) [vcall_this]
void FUN_00c662b0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if (*(float *)((int)this + 0x1ac) != param_1) {
    *(float *)((int)this + 0x1ac) = param_1;
    FUN_00c65610((int)this);
    if (*(char *)((int)this + 0x1b4) != '\0') {
      (**(code **)(*(int *)((int)this + 0x34) + 0x40))
                ((void *)((int)this + 0x34), *(float *)((int)this + 0x1b0) * *(float *)((int)this + 0x1a8) +
                 *(float *)((int)this + 0x1ac));
    }
  }
  return;
}

// FUN_00c66310 @ 0x00c66310 (SporeApp(V2).c:1350707) [vcall_this]
void FUN_00c66310(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if (*(float *)((int)this + 0x1b0) != param_1) {
    *(float *)((int)this + 0x1b0) = param_1;
    FUN_00c65610((int)this);
    if (*(char *)((int)this + 0x1b4) != '\0') {
      (**(code **)(*(int *)((int)this + 0x34) + 0x40))
                ((void *)((int)this + 0x34), *(float *)((int)this + 0x1a8) * *(float *)((int)this + 0x1b0) +
                 *(float *)((int)this + 0x1ac));
    }
  }
  return;
}

// FUN_00c66370 @ 0x00c66370 (SporeApp(V2).c:1350724) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00c66370_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0xffffffbc;
  float **ppfVar1;
  float **ppfVar2;
  float unaff_ESI;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define pfStack_4c GHIDRA_FVAR(float *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined1 *, 0x48)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  puStack_48 = local_18;
  pfStack_4c = &local_30;
  (**(code **)(*param_1 + 0x60))((void *)(param_1));
  (**(code **)(param_1[0xd] + 0x5c))((void *)(param_1 + 0xd), &stack0xffffffbc);
  fVar7 = fStack_20 * fStack_40 - fStack_1c * unaff_ESI;
  fVar3 = fStack_1c * ghidra_p2f((void *)(puStack_48)) - fStack_40 * fStack_24;
  fVar4 = unaff_ESI * fStack_24 - fStack_20 * ghidra_p2f((void *)(puStack_48));
  local_30 = fVar4 * unaff_ESI - fVar3 * fStack_40;
  fStack_14 = fStack_40 * fVar7 - fVar4 * ghidra_p2f((void *)(puStack_48));
  fStack_10 = fVar3 * ghidra_p2f((void *)(puStack_48)) - unaff_ESI * fVar7;
  fVar3 = (float)param_1[0x56];
  fVar4 = 1.0 / SQRT(local_30 * local_30 + fStack_14 * fStack_14 + fStack_10 * fStack_10 + 1e-08);
  fStack_10 = fStack_10 * fVar4;
  fVar8 = fVar4 * local_30;
  fStack_14 = fStack_14 * fVar4;
  fVar4 = (float)param_1[0x55];
  fVar7 = (float)param_1[0x54];
  fVar5 = fVar7;
  fVar6 = fVar4;
  if ((*(byte *)(param_1 + 0x46) & 2) != 0) {
    fVar5 = (float)param_1[0x51] * fVar3 + (float)param_1[0x4e] * fVar4 +
            fVar7 * (float)param_1[0x4b];
    local_30 = fVar5;
    fVar6 = (float)param_1[0x4c] * fVar7 + (float)param_1[0x52] * fVar3 +
            (float)param_1[0x4f] * fVar4;
    fVar3 = (float)param_1[0x4d] * fVar7 + (float)param_1[0x53] * fVar3 +
            (float)param_1[0x50] * fVar4;
  }
  fVar4 = (float)param_1[0x4a];
  fStack_28 = (float)param_1[0x49] + fVar3 * fVar4;
  fVar3 = (float)param_1[0x47] + fVar5 * fVar4;
  fStack_2c = (float)param_1[0x48] + fVar6 * fVar4;
  fVar4 = fVar8 * fStack_24 + fStack_14 * fStack_20 + fStack_10 * fStack_1c;
  if ((fVar4 != 0.0) &&
     (fVar4 = -((fStack_3c * fVar8 + fStack_34 * fStack_10 + fStack_38 * fStack_14 +
                -(fVar8 * fVar3 + fStack_28 * fStack_10 + fStack_2c * fStack_14)) / fVar4),
     0.0 <= fVar4)) {
    ppfVar2 = (float **)(param_1 + 0x5e);
    pfStack_4c = (float *)ghidra_f2p((((fStack_38 + fStack_20 * fVar4) - fStack_2c) * unaff_ESI +
                           ((fStack_3c + fVar4 * fStack_24) - fVar3) * ghidra_p2f((void *)(puStack_48)) +
                          ((fStack_34 + fStack_1c * fVar4) - fStack_28) * fStack_40));
    if (ghidra_p2f((void *)(pfStack_4c)) < (float)param_1[0x5e]) {
      ppfVar2 = &pfStack_4c;
    }
    ppfVar1 = (float **)(param_1 + 0x5d);
    if ((float)param_1[0x5d] <= ghidra_p2f((void *)(*ppfVar2)) && ghidra_p2f((void *)(*ppfVar2)) != (float)param_1[0x5d]) {
      ppfVar1 = ppfVar2;
    }
    if ((float)param_1[0x5f] != ghidra_p2f((void *)(*ppfVar1))) {
      param_1[0x5f] = (int)*ppfVar1;
      FUN_00c64db0((int)param_1);
    }
  }
  return;
}
#undef pfStack_4c
#undef puStack_48
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef local_18
#undef fStack_14
#undef fStack_10

// FUN_00c666f0 @ 0x00c666f0 (SporeApp(V2).c:1350810) [ci_lift]
void FUN_00c666f0_ghidra(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float *pfVar1;
  float *pfVar2;
  
  pfVar1 = (float *)((int)this + 0x174);
  *pfVar1 = param_1;
  pfVar2 = (float *)((int)this + 0x178);
  *pfVar2 = param_2;
  param_1 = *(float *)((int)this + 0x17c);
  if (param_1 < *pfVar2) {
    pfVar2 = &param_1;
  }
  if (*pfVar2 < *pfVar1 || *pfVar2 == *pfVar1) {
    pfVar2 = pfVar1;
  }
  if (param_1 != *pfVar2) {
    *(float *)((int)this + 0x17c) = *pfVar2;
    FUN_00c64db0((int)this);
  }
  return;
}

// FUN_00c66760 @ 0x00c66760 (SporeApp(V2).c:1350836) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00c66760_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  undefined4 uVar1;
  code *pcVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float *pfVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float *pfVar17;
  float *pfVar18;
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  FUN_00c63cb0(param_1);
  piVar3 = (int *)FUN_0067dd10();
  pfVar18 = &local_30;
  pfVar17 = &local_3c;
  pvVar4 = (void *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
  FUN_007c4900(pvVar4,pfVar17,pfVar18);
  piVar3 = (int *)(param_1 + 0x34);
  puVar5 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x34) + 0x60))((void *)(param_1 + 0x34), &fStack_48);
  *(undefined4 *)(param_1 + 0x170) = *puVar5;
  pfVar18 = (float *)(param_1 + 0x170);
  *(undefined4 *)(param_1 + 0x174) = puVar5[1];
  uVar1 = puVar5[2];
  pfVar17 = (float *)(param_1 + 0x1a4);
  *(undefined4 *)(param_1 + 0x188) = *(undefined4 *)(param_1 + 0x1a4);
  *(undefined4 *)(param_1 + 0x178) = uVar1;
  *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(param_1 + 0x1a8);
  *(undefined4 *)(param_1 + 400) = *(undefined4 *)(param_1 + 0x1ac);
  pcVar2 = *(code **)(*piVar3 + 0x2c);
  *(undefined4 *)(param_1 + 0x194) = *(undefined4 *)(param_1 + 0x1b0);
  pfVar6 = (float *)(*pcVar2)();
  fVar11 = *(float *)(param_1 + 0x178);
  fVar13 = *(float *)(param_1 + 0x174);
  fVar12 = *pfVar18;
  fStack_8 = -(pfVar6[2] * fVar11 + pfVar6[1] * fVar13 + *pfVar6 * fVar12);
  fVar10 = local_30 * fVar13 + fStack_34 * fVar12 + fStack_2c * fVar11;
  if (fVar10 != 0.0) {
    fVar11 = -((local_3c * fVar13 + fStack_40 * fVar12 + fStack_38 * fVar11 + fStack_8) / fVar10);
    if (0.0 <= fVar11) {
      pfVar6 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      fStack_4c = (fStack_40 + fStack_34 * fVar11) - *pfVar6;
      fStack_44 = (fStack_38 + fStack_2c * fVar11) - pfVar6[2];
      fStack_48 = (local_3c + local_30 * fVar11) - pfVar6[1];
      fVar11 = 1.0 / SQRT(fStack_48 * fStack_48 + fStack_44 * fStack_44 + fStack_4c * fStack_4c +
                          1e-08);
      fStack_4c = fVar11 * fStack_4c;
      fStack_48 = fStack_48 * fVar11;
      *(float *)(param_1 + 0x17c) = fStack_4c;
      fStack_44 = fStack_44 * fVar11;
      *(float *)(param_1 + 0x180) = fStack_48;
      *(float *)(param_1 + 0x184) = fStack_44;
      pfVar7 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      pfVar6 = &fStack_24;
      pvVar4 = (void *)FUN_00b3d350();
      FUN_00b7f1f0(pvVar4,pfVar6,pfVar7,pfVar17);
      pfVar17 = (float *)(param_1 + 0x17c);
      pfVar6 = &fStack_4c;
      pfVar7 = (float *)(**(code **)(*piVar3 + 0x5c))((void *)(piVar3), pfVar6,pfVar17,pfVar18);
      fVar8 = FUN_006994a0(pfVar7,pfVar6,pfVar17);
      fVar9 = (float10)fsin(fVar8 * (float10)0.5);
      fVar11 = (float)fVar9;
      fVar12 = fVar11 * *pfVar18;
      fVar8 = (float10)fcos(fVar8 * (float10)0.5);
      fVar10 = *(float *)(param_1 + 0x178) * fVar11;
      fVar11 = *(float *)(param_1 + 0x174) * fVar11;
      fVar13 = (float)fVar8;
      fVar14 = fVar13 * fStack_28 + fStack_1c * fVar12 + (fStack_20 * fVar11 - fStack_24 * fVar10);
      fVar15 = fStack_24 * fVar13 + fStack_1c * fVar11 + (fVar10 * fStack_28 - fStack_20 * fVar12);
      fVar16 = fStack_20 * fVar13 + fStack_1c * fVar10 + (fStack_24 * fVar12 - fVar11 * fStack_28);
      fVar13 = fStack_1c * fVar13 - (fStack_28 * fVar12 + fStack_20 * fVar10 + fStack_24 * fVar11);
      *(undefined4 *)(param_1 + 0x128) = 0;
      *(undefined4 *)(param_1 + 300) = 0;
      *(undefined4 *)(param_1 + 0x130) = 0;
      *(undefined4 *)(param_1 + 0x134) = 0;
      *(undefined1 *)(param_1 + 0x120) = 0;
      fVar11 = 1.0 / SQRT(fVar13 * fVar13 + fVar16 * fVar16 + fVar15 * fVar15 + fVar14 * fVar14 +
                          1e-08);
      *(float *)(param_1 + 0x15c) = fVar11 * fVar14;
      *(float *)(param_1 + 0x160) = fVar11 * fVar15;
      *(float *)(param_1 + 0x164) = fVar11 * fVar16;
      *(float *)(param_1 + 0x168) = fVar13 * fVar11;
    }
  }
  return;
}
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef local_3c
#undef fStack_38
#undef fStack_34
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_8

// FUN_00c66c10 @ 0x00c66c10 (SporeApp(V2).c:1350951) [frame, vcall_this]
#undef DAT_01693dc8
#undef DAT_01693dcc
#undef DAT_01693dd0
#undef _DAT_015777a8
#undef _DAT_01693d44
#undef _DAT_01693d48
#undef _DAT_01693d4c
#undef _DAT_01693d50
#undef _DAT_01693d54
#undef _DAT_01693d58
#undef _DAT_01693d5c
#undef _DAT_01693d60
#define DAT_01693dc8 (*(float *)GIMG(0x1693dc8))
#define DAT_01693dcc (*(float *)GIMG(0x1693dcc))
#define DAT_01693dd0 (*(float *)GIMG(0x1693dd0))
#define _DAT_015777a8 (*(undefined4 *)GIMG(0x15777a8))
#define _DAT_01693d44 (*(undefined4 *)GIMG(0x1693d44))
#define _DAT_01693d48 (*(undefined4 *)GIMG(0x1693d48))
#define _DAT_01693d4c (*(undefined4 *)GIMG(0x1693d4c))
#define _DAT_01693d50 (*(undefined4 *)GIMG(0x1693d50))
#define _DAT_01693d54 (*(undefined4 *)GIMG(0x1693d54))
#define _DAT_01693d58 (*(undefined4 *)GIMG(0x1693d58))
#define _DAT_01693d5c (*(undefined4 *)GIMG(0x1693d5c))
#define _DAT_01693d60 (*(undefined4 *)GIMG(0x1693d60))
void FUN_00c66c10(int param_1)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  float fVar2;
  float *pfVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  fVar4 = (float10)0.5;
  if ((DAT_01693d64 & 1) == 0) {
    DAT_01693d64 = DAT_01693d64 | 1;
    fVar5 = (float10)_DAT_015777a8 * fVar4 * fVar4;
    fVar6 = (float10)fsin(fVar5);
    _DAT_01693d5c = (float)fVar6;
    fVar5 = (float10)fcos(fVar5);
    _DAT_01693d54 = DAT_01693de0 * _DAT_01693d5c;
    _DAT_01693d58 = DAT_01693de4 * _DAT_01693d5c;
    _DAT_01693d5c = DAT_01693de8 * _DAT_01693d5c;
    _DAT_01693d60 = (float)fVar5;
  }
  if ((DAT_01693d64 & 2) == 0) {
    fVar4 = fVar4 * (float10)_DAT_015777a8 * fVar4;
    DAT_01693d64 = DAT_01693d64 | 2;
    fVar5 = (float10)fsin(fVar4);
    _DAT_01693d4c = (float)fVar5;
    fVar4 = (float10)fcos(fVar4);
    _DAT_01693d44 = DAT_01693dc8 * _DAT_01693d4c;
    _DAT_01693d48 = DAT_01693dcc * _DAT_01693d4c;
    _DAT_01693d4c = DAT_01693dd0 * _DAT_01693d4c;
    _DAT_01693d50 = (float)fVar4;
  }
  iVar1 = *(int *)(param_1 + 0x1b8);
  if (iVar1 == 0) {
    pfVar3 = (float *)FUN_007dcb00(local_10,(float *)(param_1 + 0x1a4),(float *)&DAT_01693d44);
    local_30 = *pfVar3;
    local_2c = pfVar3[1];
    local_28 = pfVar3[2];
    local_24 = pfVar3[3];
    fVar2 = local_2c * local_2c + local_28 * local_28 + local_24 * local_24;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        local_30 = *(float *)(param_1 + 0x1a4);
        local_2c = *(float *)(param_1 + 0x1a8);
        local_28 = *(float *)(param_1 + 0x1ac);
        local_24 = *(float *)(param_1 + 0x1b0);
      }
      goto LAB_00c66e4b;
    }
    pfVar3 = (float *)FUN_007dcb00(&local_20,(float *)(param_1 + 0x1a4),(float *)&DAT_01693d54);
    local_30 = *pfVar3;
    local_2c = pfVar3[1];
    local_28 = pfVar3[2];
    local_24 = pfVar3[3];
    fVar2 = local_2c * local_2c + local_28 * local_28 + local_24 * local_24;
  }
  fVar2 = 1.0 / SQRT(local_30 * local_30 + fVar2);
  local_30 = fVar2 * local_30;
  local_24 = local_24 * fVar2;
  local_28 = local_28 * fVar2;
  local_2c = local_2c * fVar2;
  local_20 = local_30;
  local_1c = local_2c;
  local_18 = local_28;
  local_14 = local_24;
LAB_00c66e4b: ;
  (**(code **)(*(int *)(param_1 + 0x34) + 0x3c))((void *)(param_1 + 0x34), &local_30);
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef DAT_01693dc8
#undef DAT_01693dcc
#undef DAT_01693dd0
#undef _DAT_015777a8
#undef _DAT_01693d44
#undef _DAT_01693d48
#undef _DAT_01693d4c
#undef _DAT_01693d50
#undef _DAT_01693d54
#undef _DAT_01693d58
#undef _DAT_01693d5c
#undef _DAT_01693d60
#define DAT_01693dc8 (*(undefined4 *)GIMG(0x1693dc8))
#define DAT_01693dcc (*(undefined4 *)GIMG(0x1693dcc))
#define DAT_01693dd0 (*(undefined4 *)GIMG(0x1693dd0))

// FUN_00c67440 @ 0x00c67440 (SporeApp(V2).c:1351035)
void FUN_00c67440(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 4;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-4];
      puVar3[1] = puVar3[-3];
      puVar3[2] = puVar3[-2];
      puVar3[3] = puVar3[-1];
    }
    do_copy_c7ead0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 4;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_00c674ea;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 << 4,"Simulator",0);
LAB_00c674ea: ;
  puVar4 = (undefined4 *)sym_0_023f10(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[3] = param_2[3];
  }
  uVar5 = sym_0_023f10(param_1,*(undefined4 **)((int)this + 4),puVar4 + 4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 4;
  *(undefined4 **)this = puVar3;
  return;
}

// FUN_00c67560 @ 0x00c67560 (SporeApp(V2).c:1351097) [frame]
void FUN_00c67560(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar7) / 0xc) < param_2) {
    iVar7 = (iVar7 - *(int *)this) / 0xc;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0xc,"Simulator",0);
    }
    puVar4 = (undefined4 *)FUN_007ec550(*(undefined4 **)this,param_1,puVar3);
    FUN_006a4100(puVar4,uVar2,param_3);
    uVar5 = FUN_007ec550(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 3);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (iVar7 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 3;
  }
  else if (param_2 != 0) {
    local_c = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_8 = param_3[1];
    local_4 = param_3[2];
    uVar6 = (iVar7 - (int)param_1) / 0xc;
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0xc;
      iVar1 = param_2 * -3;
      FUN_004797a0(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_00abced0((int)param_1,(int)(puVar3 + iVar1),puVar3);
      FUN_00a177f0(puVar4,puVar4 + uVar2 * 3,&local_c);
      return;
    }
    iVar7 = param_2 - uVar6;
    FUN_006a4100(puVar3,iVar7,&local_c);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0xc;
    FUN_004797a0(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0xc;
    FUN_00a177f0(puVar4,puVar3,&local_c);
    return;
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00c67730 @ 0x00c67730 (SporeApp(V2).c:1351170) [vcall_this, vcall_this_var]
void FUN_00c67730(void *this, int *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  bool bVar5;
  float *pfVar6;
  code *pcVar7;
  float10 fVar8;
  
  iVar4 = *(int *)((int)this + 0xd0);
  if (iVar4 != 0) {
    if (param_1 == (int *)0x0) {
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xfffffffe;
      return;
    }
    *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 1;
  }
  if (param_1 != (int *)0x0) {
    bVar5 = false;
    pfVar6 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
    fVar1 = pfVar6[1];
    fVar2 = pfVar6[2];
    if (((*(float *)((int)this + 0x198) != *pfVar6) || (*(float *)((int)this + 0x19c) != fVar1)) ||
       (*(float *)((int)this + 0x1a0) != fVar2)) {
      *(float *)((int)this + 0x198) = *pfVar6;
      *(float *)((int)this + 0x19c) = fVar1;
      *(float *)((int)this + 0x1a0) = fVar2;
      bVar5 = true;
    }
    pfVar6 = (float *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
    fVar1 = pfVar6[1];
    fVar2 = pfVar6[2];
    fVar3 = pfVar6[3];
    if (((*(float *)((int)this + 0x1a4) != *pfVar6) || (*(float *)((int)this + 0x1a8) != fVar1)) ||
       ((*(float *)((int)this + 0x1ac) != fVar2 || (*(float *)((int)this + 0x1b0) != fVar3)))) {
      *(float *)((int)this + 0x1a4) = *pfVar6;
      *(float *)((int)this + 0x1a8) = fVar1;
      *(float *)((int)this + 0x1ac) = fVar2;
      *(float *)((int)this + 0x1b0) = fVar3;
      bVar5 = true;
      FUN_00c66c10((int)this);
    }
    if (*(int *)((int)this + 0x1b8) == 2) {
      pcVar7 = *(code **)(*param_1 + 0x74);
    }
    else {
      pcVar7 = *(code **)(*param_1 + 0x70);
    }
    fVar8 = (float10)(*pcVar7)((void *)(param_1));
    if (*(float *)((int)this + 0x1b4) != (float)fVar8) {
      *(float *)((int)this + 0x1b4) = (float)fVar8;
      FUN_00c64170((int)this);
    }
    if (bVar5) {
      FUN_00c640e0((int)this);
    }
  }
  return;
}

// FUN_00c678f0 @ 0x00c678f0 (SporeApp(V2).c:1351237) [frame, vcall_this]
#undef _DAT_015777a4
#undef _DAT_01693d68
#undef _DAT_01693d6c
#define _DAT_015777a4 (*(undefined4 *)GIMG(0x15777a4))
#define _DAT_01693d68 (*(undefined4 *)GIMG(0x1693d68))
#define _DAT_01693d6c (*(undefined4 *)GIMG(0x1693d6c))
void FUN_00c678f0(int param_1)
{
  GHIDRA_FRAME(0x70);
  float fVar1;
  float fVar2;
  int *piVar3;
  void *this;
  float *pfVar4;
  float *pfVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar3 = (int *)FUN_0067dd10();
  pfVar4 = &local_54;
  pfVar5 = &local_6c;
  this = (void *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
  FUN_007c4900(this,pfVar5,pfVar4);
  piVar3 = (int *)(param_1 + 0x34);
  pfVar4 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  fStack_48 = *pfVar4 - local_6c;
  fStack_40 = pfVar4[2] - fStack_64;
  fStack_44 = pfVar4[1] - fStack_68;
  pfVar4 = (float *)(param_1 + 0x170);
  fVar8 = 1.0 / SQRT(fStack_44 * fStack_44 + fStack_40 * fStack_40 + fStack_48 * fStack_48);
  fStack_48 = fVar8 * fStack_48;
  fStack_40 = fStack_40 * fVar8;
  fStack_44 = fStack_44 * fVar8;
  fVar8 = *(float *)(param_1 + 0x178) * fStack_40 + *(float *)(param_1 + 0x174) * fStack_44 +
          *pfVar4 * fStack_48;
  if ((_DAT_01693d6c & 1) == 0) {
    _DAT_01693d6c = _DAT_01693d6c | 1;
    fVar6 = (float10)fcos((float10)1.2566370517015457);
    _DAT_01693d68 = (float)fVar6;
  }
  if (_DAT_01693d68 <= ABS(fVar8)) {
    pfVar5 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
    fStack_c = *(float *)(param_1 + 0x174);
    fVar9 = *(float *)(param_1 + 0x178);
    fVar1 = *pfVar4;
    fVar11 = fVar9 * fStack_4c + fStack_c * fStack_50 + fVar1 * local_54;
    if (fVar11 != 0.0) {
      fVar8 = -((fVar1 * local_6c + fVar9 * fStack_64 + fStack_c * fStack_68 +
                -(pfVar5[2] * fVar9 + pfVar5[1] * fStack_c + *pfVar5 * fVar1)) / fVar11);
    }
    fStack_3c = local_54 * fVar8 + local_6c;
    fStack_38 = fStack_50 * fVar8 + fStack_68;
    fStack_34 = fStack_4c * fVar8 + fStack_64;
    pfVar5 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
    fStack_48 = fStack_3c - *pfVar5;
    fStack_40 = fStack_34 - pfVar5[2];
    fStack_44 = fStack_38 - pfVar5[1];
    fStack_58 = 1.0 / SQRT(fStack_44 * fStack_44 + fStack_40 * fStack_40 + fStack_48 * fStack_48 +
                           1e-08);
    fStack_60 = fStack_58 * fStack_48;
    fStack_5c = fStack_44 * fStack_58;
    fStack_58 = fStack_40 * fStack_58;
    fStack_3c = fStack_60;
    fStack_38 = fStack_5c;
    fStack_34 = fStack_58;
  }
  else {
    fStack_3c = *(float *)(param_1 + 0x178) * fStack_44 - *(float *)(param_1 + 0x174) * fStack_40;
    fStack_34 = *(float *)(param_1 + 0x174) * fStack_48 - *pfVar4 * fStack_44;
    fStack_38 = *pfVar4 * fStack_40 - *(float *)(param_1 + 0x178) * fStack_48;
    fVar8 = 1.0 / SQRT(fStack_38 * fStack_38 + fStack_34 * fStack_34 + fStack_3c * fStack_3c);
    fStack_3c = fVar8 * fStack_3c;
    fStack_38 = fStack_38 * fVar8;
    fStack_34 = fStack_34 * fVar8;
    pfVar5 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
    fStack_60 = *pfVar5 - *(float *)(param_1 + 0x108);
    fStack_58 = pfVar5[2] - *(float *)(param_1 + 0x110);
    fStack_5c = pfVar5[1] - *(float *)(param_1 + 0x10c);
    fVar9 = local_54 * fStack_48 + fStack_4c * fStack_40 + fStack_50 * fStack_44;
    if (fVar9 != 0.0) {
      fVar8 = -((fStack_48 * local_6c + fStack_40 * fStack_64 + fStack_44 * fStack_68 +
                -(fStack_60 * fStack_48 + fStack_58 * fStack_40 + fStack_5c * fStack_44)) / fVar9);
    }
    fStack_60 = (local_54 * fVar8 + local_6c) - fStack_60;
    fStack_5c = (fStack_50 * fVar8 + fStack_68) - fStack_5c;
    fStack_58 = (fStack_4c * fVar8 + fStack_64) - fStack_58;
    fVar6 = (float10)((((fStack_58 * fStack_34 + fStack_5c * fStack_38 + fStack_60 * fStack_3c) *
                       _DAT_015777a4) / (*(float *)(param_1 + 0x1c0) + *(float *)(param_1 + 0x1b4)))
                     * 0.5);
    fVar7 = (float10)fsin(fVar6);
    fStack_28 = (float)fVar7;
    fVar6 = (float10)fcos(fVar6);
    fStack_30 = *pfVar4 * fStack_28;
    fStack_2c = *(float *)(param_1 + 0x174) * fStack_28;
    fStack_28 = *(float *)(param_1 + 0x178) * fStack_28;
    fStack_24 = (float)fVar6;
    pfVar5 = (float *)FUN_0059aed0(&fStack_20,(float *)(param_1 + 0x17c),&fStack_30);
    fStack_60 = *pfVar5;
    fStack_5c = pfVar5[1];
    fStack_58 = pfVar5[2];
  }
  pfVar5 = FUN_00c650d0((void *)(param_1 + 0x118),&fStack_20,&fStack_60);
  fStack_60 = *pfVar5;
  fStack_5c = pfVar5[1];
  fStack_58 = pfVar5[2];
  fVar6 = FUN_006994a0((float *)(param_1 + 0x17c),&fStack_60,pfVar4);
  fVar8 = *(float *)(param_1 + 0x18c);
  fVar7 = (float10)fsin(fVar6 * (float10)0.5);
  fVar9 = *(float *)(param_1 + 0x188);
  fVar10 = (float)fVar7;
  fVar6 = (float10)fcos(fVar6 * (float10)0.5);
  fVar12 = *(float *)(param_1 + 0x174) * fVar10;
  fVar13 = *(float *)(param_1 + 0x178) * fVar10;
  fVar1 = *(float *)(param_1 + 400);
  fVar10 = fVar10 * *pfVar4;
  fVar11 = *(float *)(param_1 + 0x194);
  fVar2 = (float)fVar6;
  fStack_3c = fVar2 * fVar9;
  fStack_38 = fVar8 * fVar2;
  fStack_34 = fVar1 * fVar2;
  fStack_30 = fStack_3c + fVar10 * fVar11;
  fStack_2c = fStack_38 + fVar12 * fVar11;
  fStack_28 = fStack_34 + fVar13 * fVar11;
  fStack_48 = fStack_30 + (fVar1 * fVar12 - fVar8 * fVar13);
  fStack_44 = fStack_2c + (fVar13 * fVar9 - fVar1 * fVar10);
  fStack_40 = fStack_28 + (fVar8 * fVar10 - fVar12 * fVar9);
  fStack_4 = fVar2 * *(float *)(param_1 + 0x194) -
             (fVar1 * fVar13 + fVar8 * fVar12 + fVar9 * fVar10);
  fStack_18 = 1.0 / SQRT(fStack_40 * fStack_40 +
                         fStack_44 * fStack_44 + fStack_48 * fStack_48 + fStack_4 * fStack_4 + 1e-08
                        );
  fStack_20 = fStack_18 * fStack_48;
  fStack_1c = fStack_18 * fStack_44;
  fStack_14 = fStack_4 * fStack_18;
  fStack_18 = fStack_18 * fStack_40;
  if ((((*(float *)(param_1 + 0x1a4) != fStack_20) || (*(float *)(param_1 + 0x1a8) != fStack_1c)) ||
      (*(float *)(param_1 + 0x1ac) != fStack_18)) || (*(float *)(param_1 + 0x1b0) != fStack_14)) {
    *(float *)(param_1 + 0x1a4) = fStack_20;
    *(float *)(param_1 + 0x1a8) = fStack_1c;
    *(float *)(param_1 + 0x1ac) = fStack_18;
    *(float *)(param_1 + 0x1b0) = fStack_14;
    FUN_00c66c10(param_1);
  }
  return;
}
#undef local_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef local_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_c
#undef fStack_4
#undef _DAT_015777a4
#undef _DAT_01693d68
#undef _DAT_01693d6c

// FUN_00c680d0 @ 0x00c680d0 (SporeApp(V2).c:1351410)
void FUN_00c680d0(void *this, int param_1)
{
  if (*(int *)((int)this + 0x1b8) != param_1) {
    *(int *)((int)this + 0x1b8) = param_1;
    FUN_00c640e0((int)this);
    FUN_00c66c10((int)this);
  }
  return;
}

// FUN_00c68100 @ 0x00c68100 (SporeApp(V2).c:1351423) [ci_lift, code_label, regvars, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00c68100_ghidra(undefined4 param_1, int *param_2)
{
  extern uint LAB_00c68155();
  int *piVar1;
  void *this;
  int iVar2;
  int *piVar3;
  int *unaff_retaddr;
  int *piVar4;
  
  (**(code **)(*param_2 + 0x54))((void *)(param_2), 0);
  piVar4 = param_2;
  this = (void *)FUN_00b3d300();
  FUN_00b225d0(this,piVar4);
  piVar1 = (int *)unaff_retaddr[1];
  piVar4 = (int *)*unaff_retaddr;
  iVar2 = 0;
  piVar3 = piVar4;
  if (0 < (int)((int)piVar1 - (int)piVar4 & 0xfffffffcU)) {
    do {
      if ((int *)*piVar3 == param_2) goto LAB_00c68155;
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < (int)piVar1 - (int)piVar4 >> 2);
  }
  iVar2 = 0;
LAB_00c68155: ;
  piVar4 = piVar4 + iVar2;
  if (piVar4 + 1 < piVar1) {
    FUN_006782c0(piVar4 + 1,piVar1,piVar4);
  }
  unaff_retaddr[1] = unaff_retaddr[1] + -4;
  if (*(int **)unaff_retaddr[1] == (int *)0x0) {
    return GHIDRA_UNKNOWN_RET;
  }
                    // WARNING: Could not recover jumptable at 0x00c68180. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)unaff_retaddr[1] + 4))();
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c68190 @ 0x00c68190 (SporeApp(V2).c:1351466) [code_label]
void FUN_00c68190(void *this, int param_1)
{
  extern uint LAB_00c681de();
  extern uint LAB_00c68231();
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  
  *(undefined4 *)((int)this + 0x18) = DAT_01693d74;
  *(undefined4 *)((int)this + 0x1c) = DAT_01693d78;
  *(undefined4 *)((int)this + 0x20) = DAT_01693d7c;
  piVar1 = (int *)((int)this + 4);
LAB_00c681c0: ;
  do {
    piVar5 = (int *)*piVar1;
    iVar2 = *(int *)((int)this + 8) - (int)piVar5 >> 2;
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        if (*piVar5 == param_1) {
          if (iVar4 < 1) goto LAB_00c681de;
          piVar5 = *(int **)(*piVar1 + -4 + iVar4 * 4);
          uVar3 = FUN_00c64400((int)piVar5,param_1);
          if ((char)uVar3 == '\0') goto LAB_00c681de;
          FUN_00c68100(piVar1,piVar5);
          goto LAB_00c681c0;
        }
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar4 < iVar2);
    }
    iVar4 = 0;
LAB_00c681de: ;
    if ((*(int *)((int)this + 8) - *piVar1 >> 2) + -1 <= iVar4) {
LAB_00c68231: ;
      FUN_00c64460(this,0);
      return;
    }
    piVar5 = *(int **)(*piVar1 + 4 + iVar4 * 4);
    uVar3 = FUN_00c64400((int)piVar5,param_1);
    if ((char)uVar3 == '\0') goto LAB_00c68231;
    FUN_00c68100(piVar1,piVar5);
  } while( true );
}

// FUN_00c68250 @ 0x00c68250 (SporeApp(V2).c:1351514)
uint FUN_00c68250(void *this, int *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)((int)this + 4);
  if ((*(int *)((int)this + 8) - *piVar1 & 0xfffffffcU) == 4) {
    return (uint)piVar1 & 0xffffff00;
  }
  uVar2 = FUN_00c68100(piVar1,param_1);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00c686d0 @ 0x00c686d0 (SporeApp(V2).c:1351703) [frame]
void FUN_00c686d0(void *this, uint param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  float fVar7;
  float *pfVar8;
  uint uVar9;
  float10 fVar10;
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  puVar4 = *(undefined4 **)((int)this + 0x34);
  puVar5 = *(undefined4 **)((int)this + 0x30);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar4,puVar4,puVar5);
  *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + ((int)puVar4 - (int)puVar5 >> 4) * -0x10
  ;
  FUN_00c00e90((void *)((int)this + 0x30),param_1);
  uVar9 = 0;
  if (param_1 != 0) {
    pfVar8 = (float *)(param_2 + 8);
    do {
      puVar4 = *(undefined4 **)((int)this + 0x34);
      if (puVar4 < *(undefined4 **)((int)this + 0x38)) {
        *(undefined4 **)((int)this + 0x34) = puVar4 + 4;
      }
      else {
        FUN_00c67440((void *)((int)this + 0x30),puVar4,local_10);
      }
      fVar1 = pfVar8[-2];
      iVar6 = *(int *)((int)this + 0x34);
      fVar2 = *pfVar8;
      uVar9 = uVar9 + 1;
      fVar7 = 1.0 / SQRT(fVar1 * fVar1 + pfVar8[-1] * pfVar8[-1] + *pfVar8 * *pfVar8 + 1e-08);
      fVar3 = pfVar8[-1];
      *(float *)(iVar6 + -0x10) = fVar1 * fVar7;
      *(float *)(iVar6 + -0xc) = fVar7 * fVar3;
      *(float *)(iVar6 + -8) = fVar2 * fVar7;
      fVar10 = (float10)fcos((float10)*(float *)(param_3 + -4 + uVar9 * 4) * (float10)0.017453292);
      *(float *)(iVar6 + -4) = (float)fVar10;
      pfVar8 = pfVar8 + 3;
    } while (uVar9 < param_1);
  }
  return;
}
#undef local_10

// FUN_00c687e0 @ 0x00c687e0 (SporeApp(V2).c:1351754) [vcall_this]
void FUN_00c687e0(int *param_1)
{
  int iVar1;
  void *this;
  int iVar2;
  int *piVar3;
  
  iVar1 = *param_1;
  iVar2 = 0;
  if (0 < (int)(param_1[1] - iVar1 & 0xfffffffcU)) {
    do {
      (**(code **)(**(int **)(iVar1 + iVar2 * 4) + 0x54))((void *)(*(int *)(iVar1 + iVar2 * 4)), 0);
      piVar3 = *(int **)(*param_1 + iVar2 * 4);
      this = (void *)FUN_00b3d300();
      FUN_00b225d0(this,piVar3);
      iVar1 = *param_1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[1] - iVar1 >> 2);
  }
  FUN_00e25bd0(param_1,(int *)*param_1,(int *)param_1[1]);
  return;
}

// FUN_00c68840 @ 0x00c68840 (SporeApp(V2).c:1351780)
void FUN_00c68840(int param_1)
{
  FUN_00c687e0((int *)(param_1 + 4));
  return;
}

// FUN_00c68850 @ 0x00c68850 (SporeApp(V2).c:1351789) [vcall_this]
void FUN_00c68850(void *this, int *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 == (int *)0x0) {
    FUN_00c687e0((int *)((int)this + 4));
    return;
  }
  iVar1 = **(int **)((int)this + 4);
  puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  *(undefined4 *)(iVar1 + 0x118) = *puVar2;
  *(undefined4 *)(iVar1 + 0x11c) = puVar2[1];
  *(undefined4 *)(iVar1 + 0x120) = puVar2[2];
  FUN_00c64460(this,0);
  return;
}

// FUN_00c688a0 @ 0x00c688a0 (SporeApp(V2).c:1351810) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00c688a0_ghidra(void *this, undefined4 *param_1, undefined1 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  FUN_0050f740(param_1,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  iVar3 = 0;
  if (0 < (int)(*(int *)((int)this + 8) - *(int *)((int)this + 4) & 0xfffffffcU)) {
    do {
      puVar2 = (undefined4 *)
               (**(code **)(*(int *)(*(int *)(*(int *)((int)this + 4) + iVar3 * 4) + 0x34) + 0x2c))
                         ((void *)(*(int *)(*(int *)((int)this + 4) + iVar3 * 4) + 0x34));
      puVar1 = (undefined4 *)param_1[1];
      if (puVar1 < (undefined4 *)param_1[2]) {
        param_1[1] = puVar1 + 3;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *puVar2;
          puVar1[1] = puVar2[1];
          puVar1[2] = puVar2[2];
        }
      }
      else {
        FUN_004b5ad0(param_1,puVar1,puVar2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2);
    *param_2 = *(undefined1 *)this;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_2 = *(undefined1 *)this;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c68930 @ 0x00c68930 (SporeApp(V2).c:1351847) [vcall_this]
void FUN_00c68930(int param_1)
{
  uint *puVar1;
  char cVar2;
  
  FUN_00c63f90(param_1);
  FUN_00c68280(param_1);
  if (*(int **)(param_1 + 0x134) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)(param_1 + 0x134) + 0x10))((void *)(*(int *)(param_1 + 0x134)));
    if (cVar2 == '\0') {
      (**(code **)(**(int **)(param_1 + 0x134) + 8))((void *)(*(int *)(param_1 + 0x134)), 0);
    }
  }
  if (*(int *)(param_1 + 0xd0) != 0) {
    puVar1 = (uint *)(*(int *)(param_1 + 0xd0) + 4);
    *puVar1 = *puVar1 | 1;
  }
  return;
}

// FUN_00c68980 @ 0x00c68980 (SporeApp(V2).c:1351870) [vcall_this]
void FUN_00c68980(void *this, int *param_1)
{
  float fVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  float *pfVar5;
  
  iVar3 = *(int *)((int)this + 0xd0);
  if (iVar3 != 0) {
    if (param_1 == (int *)0x0) {
      *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) & 0xfffffffe;
      goto LAB_00c68a60;
    }
    *(uint *)(iVar3 + 4) = *(uint *)(iVar3 + 4) | 1;
  }
  if (param_1 != (int *)0x0) {
    pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
    fVar1 = pfVar5[1];
    fVar2 = pfVar5[2];
    if (((*(float *)((int)this + 0x118) != *pfVar5) || (*(float *)((int)this + 0x11c) != fVar1)) ||
       (*(float *)((int)this + 0x120) != fVar2)) {
      *(float *)((int)this + 0x118) = *pfVar5;
      *(float *)((int)this + 0x11c) = fVar1;
      *(float *)((int)this + 0x120) = fVar2;
      FUN_00c63f90((int)this);
      FUN_00c68280((int)this);
    }
    if (*(int **)((int)this + 0x134) == (int *)0x0) {
      return;
    }
    cVar4 = (**(code **)(**(int **)((int)this + 0x134) + 0x10))((void *)(*(int *)((int)this + 0x134)));
    if (cVar4 != '\0') {
      return;
    }
                    // WARNING: Could not recover jumptable at 0x00c68a5a. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)((int)this + 0x134) + 8))((void *)(*(int *)((int)this + 0x134)));
    return;
  }
LAB_00c68a60: ;
  if ((*(int **)((int)this + 0x134) != (int *)0x0) &&
     (cVar4 = (**(code **)(**(int **)((int)this + 0x134) + 0x10))((void *)(*(int *)((int)this + 0x134))), cVar4 != '\0')) {
                    // WARNING: Could not recover jumptable at 0x00c68a8c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)((int)this + 0x134) + 0xc))((void *)(*(int *)((int)this + 0x134)));
    return;
  }
  return;
}

// FUN_00c68aa0 @ 0x00c68aa0 (SporeApp(V2).c:1351924)
void FUN_00c68aa0(int param_1)
{
  float fVar1;
  
  if (*(char *)(param_1 + 0x124) == '\0') {
    fVar1 = 2.51813e-42;
  }
  else {
    fVar1 = 8.26065e-42;
  }
  FUN_00ebb720((int *)(param_1 + 0x34),fVar1);
  FUN_00c63f90(param_1);
  FUN_00c68280(param_1);
  return;
}

// FUN_00c68ae0 @ 0x00c68ae0 (SporeApp(V2).c:1351943) [vcall_this]
void FUN_00c68ae0(void *this, float *param_1)
{
  float *pfVar1;
  
  pfVar1 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  if (((*pfVar1 != *param_1) || (pfVar1[1] != param_1[1])) || (pfVar1[2] != param_1[2])) {
    (**(code **)(*(int *)((int)this + 0x34) + 0x38))((void *)((int)this + 0x34), param_1);
    FUN_00c63f90((int)this);
    FUN_00c68280((int)this);
  }
  return;
}

// FUN_00c68b40 @ 0x00c68b40 (SporeApp(V2).c:1351959) [vcall_this]
void FUN_00c68b40(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  
  if (*(int *)((int)this + 0x128) != param_1) {
    piVar1 = (int *)((int)this + 0x134);
    if (*(int **)((int)this + 0x134) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x134) + 0xc))((void *)(*(int *)((int)this + 0x134)), 0);
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    *(int *)((int)this + 0x128) = param_1;
    piVar4 = (int *)FUN_0067ddd0();
    piVar2 = (int *)*piVar1;
    if (piVar2 != (int *)0x0) {
      *piVar1 = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), *(undefined4 *)((int)this + 0x128),0,piVar1);
    if (cVar3 != '\0') {
      FUN_00c68280((int)this);
    }
  }
  return;
}

// FUN_00c68bd0 @ 0x00c68bd0 (SporeApp(V2).c:1351994)
void FUN_00c68bd0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if (*(float *)((int)this + 300) != param_1) {
    *(float *)((int)this + 300) = param_1;
    FUN_00c68280((int)this);
  }
  return;
}

// FUN_00c68c00 @ 0x00c68c00 (SporeApp(V2).c:1352006) [ci_lift, regvars, vcall_this]
int * FUN_00c68c00_ghidra(undefined4 param_1, int *param_2)
{
  int *piVar1;
  void *this;
  int *piVar2;
  int *piVar3;
  int *unaff_retaddr;
  
  this = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(this,0x76f6e64);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x76c67df);
  }
  FUN_00c68b40(piVar2,0x7553f996);
  if ((float)piVar2[0x4b] != 2.0) {
    piVar2[0x4b] = 0x40000000;
    FUN_00c68280((int)piVar2);
  }
  (**(code **)(piVar2[0xd] + 0x38))((void *)(piVar2 + 0xd), param_2);
  piVar1 = param_2;
  *(undefined1 *)(piVar2 + 0x49) = 1;
  if ((param_2 == (int *)0xffffffff) || (param_2 == (int *)(unaff_retaddr[1] - *unaff_retaddr >> 2))
     ) {
    param_2 = piVar2;
    (**(code **)*piVar2)((void *)(piVar2));
    piVar1 = (int *)unaff_retaddr[1];
    if (piVar1 < (int *)unaff_retaddr[2]) {
      unaff_retaddr[1] = (int)(piVar1 + 1);
      piVar3 = piVar2;
      if (piVar1 != (int *)0x0) {
        *piVar1 = (int)piVar2;
        (**(code **)*piVar2)((void *)(piVar2));
      }
    }
    else {
      FUN_00aea5d0(unaff_retaddr,piVar1,(int *)&param_2);
      piVar3 = param_2;
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  else {
    param_2 = piVar2;
    (**(code **)*piVar2)((void *)(piVar2));
    RefVec_F05b40(unaff_retaddr,(int *)(*unaff_retaddr + (int)piVar1 * 4),(int *)&param_2);
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))((void *)(param_2));
      return piVar2;
    }
  }
  return piVar2;
}

// FUN_00c68d20 @ 0x00c68d20 (SporeApp(V2).c:1352066) [code_label, vcall_this]
undefined4 FUN_00c68d20(void *this, int param_1)
{
  extern uint LAB_00c68d4e();
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)((int)this + 4);
  iVar1 = *(int *)((int)this + 8) - (int)piVar2 >> 2;
  iVar3 = 0;
  if (0 < iVar1) {
    do {
      if (*piVar2 == param_1) goto LAB_00c68d4e;
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < iVar1);
  }
  iVar3 = 0;
LAB_00c68d4e: ;
  piVar2 = (int *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34), iVar3);
  piVar2 = FUN_00c68c00((int)this + 4,piVar2);
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}

// FUN_00c68d70 @ 0x00c68d70 (SporeApp(V2).c:1352092)
void FUN_00c68d70(void *this, undefined4 *param_1, int *param_2)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = FUN_00c649b0((int *)((int)this + 4),param_2);
  if ((char)uVar1 != '\0') {
    FUN_00c687e0((int *)((int)this + 4));
    iVar4 = *param_2;
    iVar2 = 0;
    if (0 < (param_2[1] - iVar4) / 0xc) {
      iVar3 = 0;
      do {
        FUN_00c68c00((int)this + 4,(int *)(iVar4 + iVar3));
        iVar4 = *param_2;
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 0xc;
      } while (iVar2 < (param_2[1] - iVar4) / 0xc);
    }
    iVar4 = **(int **)((int)this + 4);
    *(undefined4 *)(iVar4 + 0x118) = *param_1;
    *(undefined4 *)(iVar4 + 0x11c) = param_1[1];
    *(undefined4 *)(iVar4 + 0x120) = param_1[2];
    FUN_00c64460(this,0);
  }
  return;
}

// FUN_00c68ed0 @ 0x00c68ed0 (SporeApp(V2).c:1352143)
void FUN_00c68ed0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01471538;
  param_1[1] = &PTR_LAB_01471528;
  param_1[0xd] = &PTR_LAB_01471590;
  param_1[0x42] = &PTR_LAB_01471520;
  param_1[0x142] = &PTR_LAB_01471450;
  param_1[0x174] = &PTR_LAB_014714b8;
  FUN_00abfec0(param_1 + 0x174);
  FUN_00bfcd00(param_1 + 0x142);
  FUN_00c432e0(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c68f30 @ 0x00c68f30 (SporeApp(V2).c:1352161)
void * FUN_00c68f30(void *this, undefined **param_1)
{
  void *pvVar1;
  
  if (param_1 == (undefined **)0x283d961) {
    return this;
  }
  pvVar1 = FUN_00c41d00((void *)((int)this + 0x34),(undefined *)param_1);
  if (pvVar1 == (void *)0x0) {
    pvVar1 = (void *)FUN_00bfc380((void *)((int)this + 0x508),param_1);
    if (pvVar1 == (void *)0x0) {
      pvVar1 = (void *)FUN_00b18460(this,(int)param_1);
      if (pvVar1 == (void *)0x0) {
        pvVar1 = (void *)FUN_00abf740((void *)((int)this + 0x5d0),(int)param_1);
      }
    }
  }
  return pvVar1;
}

// FUN_00c69010 @ 0x00c69010 (SporeApp(V2).c:1352184)
undefined4 * FUN_00c69010(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c68ed0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c69030 @ 0x00c69030 (SporeApp(V2).c:1352196) [vcall_this]
void FUN_00c69030(int param_1)
{
  int *piVar1;
  
  FUN_00bfc720(param_1 + 0x508);
  FUN_00c43f90((void *)(param_1 + 0x34));
  FUN_00abf710((int *)(param_1 + 0x5d0));
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
                    // WARNING: Could not recover jumptable at 0x00c69065. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00c69090 @ 0x00c69090 (SporeApp(V2).c:1352217) [vcall_this]
void FUN_00c69090(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x10,"Simulator/cGroundLocomotion",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[2] = (int)&PTR_FUN_013ec458;
    piVar1[3] = 0;
    *piVar1 = (int)&PTR_FUN_0146a344;
    piVar1[2] = (int)&PTR_LAB_0147510c;
  }
  FUN_00c421b0((void *)(param_1 + 0x34),piVar1);
  iVar2 = FUN_00b3d260();
  if (iVar2 != 0) {
    if (param_1 != 0) {
      piVar1 = (int *)FUN_00b3d260();
      (**(code **)(*piVar1 + 0x38))((void *)(piVar1), param_1 + 0x5d0);
      return;
    }
    piVar1 = (int *)FUN_00b3d260();
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0);
  }
  return;
}

// FUN_00c69150 @ 0x00c69150 (SporeApp(V2).c:1352249)
undefined4 * FUN_00c69150(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  FUN_00bfd4e0(param_1 + 0x42);
  param_1[0xd] = &PTR_LAB_01471778;
  *param_1 = &PTR_FUN_01471720;
  param_1[1] = &PTR_LAB_01471710;
  param_1[0x74] = 0;
  param_1[0x75] = 0xffffffff;
  param_1[0x42] = &PTR_LAB_014716a8;
  return param_1;
}

// FUN_00c69290 @ 0x00c69290 (SporeApp(V2).c:1352266)
void FUN_00c69290(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x74];
  *param_1 = &PTR_FUN_01471720;
  param_1[1] = &PTR_LAB_01471710;
  param_1[0xd] = &PTR_LAB_01471778;
  param_1[0x42] = &PTR_LAB_014716a8;
  if (iVar1 != 0) {
    FUN_00bcae90(iVar1);
    FUN_00f47380(iVar1);
    param_1[0x74] = 0;
  }
  FUN_00bfcd00(param_1 + 0x42);
  FUN_00c8a420(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c69300 @ 0x00c69300 (SporeApp(V2).c:1352289) [ci_lift, code_label, frame, reloc_const, vcall_this]
undefined1 FUN_00c69300_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa20);
  extern uint LAB_00c6936b();
  bool bVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 uVar5;
#define uStack_a19 GHIDRA_FVAR(undefined1, 0xa19)
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x6ef0ec9;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&uStack_a18,1,0);
  cVar2 = FUN_00b18590(this,param_1);
  if (cVar2 == '\0') {
LAB_00c6936b: ;
    bVar1 = false;
  }
  else {
    cVar2 = FUN_00c88a90((void *)((int)this + 0x34),param_1);
    if (cVar2 == '\0') goto LAB_00c6936b;
    cVar2 = FUN_00bfc4a0((void *)((int)this + 0x108),param_1);
    if (cVar2 == '\0') goto LAB_00c6936b;
    bVar1 = true;
  }
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x1577820)),0x1a80d26);
  if (bVar1) {
    uVar4 = FUN_00692900(auStack_a14,param_1);
    if ((char)uVar4 != '\0') {
      uVar5 = 1;
      goto LAB_00c69399;
    }
  }
  uVar5 = 0;
LAB_00c69399: ;
  if (*(int *)((int)this + 0x1d0) != 0) {
    piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
    uStack_a19 = 1;
    FUN_0093a9a0(piVar3,&uStack_a19,1);
    FUN_00bc9a80(*(void **)((int)this + 0x1d0),param_1);
    return uVar5;
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  uStack_a19 = 0;
  FUN_0093a9a0(piVar3,&uStack_a19,1);
  return uVar5;
}
#undef uStack_a19
#undef uStack_a18
#undef auStack_a14

// FUN_00c69420 @ 0x00c69420 (SporeApp(V2).c:1352344) [ci_lift, frame, reloc_const, vcall_this]
undefined4 FUN_00c69420_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa20);
  int iVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
#define cStack_a19 GHIDRA_FVAR(char, 0xa19)
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093a780(piVar4,&uStack_a18,1,0);
  cVar3 = FUN_00b18600(this,param_1);
  if (cVar3 != '\0') {
    cVar3 = FUN_00c88b00((void *)((int)this + 0x34),param_1);
    if (cVar3 != '\0') {
      cVar3 = FUN_00bfc540((void *)((int)this + 0x108),param_1);
      if (cVar3 != '\0') {
        bVar2 = true;
        goto LAB_00c69485;
      }
    }
  }
  bVar2 = false;
LAB_00c69485: ;
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x1577820)),0x1a80d26);
  if (bVar2) {
    FUN_00693e10(auStack_a14,param_1);
  }
  cStack_a19 = '\0';
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4), &cStack_a19);
  uVar5 = FUN_0093ac80(piVar4);
  if (cStack_a19 != '\0') {
    iVar1 = *(int *)((int)this + 0x1d0);
    if (iVar1 != 0) {
      FUN_00bcae90(iVar1);
      FUN_00f47380(iVar1);
    }
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x670,"Simulator/cBehaviorTreeData",0);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6 = FUN_00bcb2a0(puVar6);
    }
    *(undefined4 **)((int)this + 0x1d0) = puVar6;
    uVar5 = FUN_00bc9ac0(puVar6,param_1);
  }
  return CONCAT31((int3)(uVar5 >> 8),1);
}
#undef cStack_a19
#undef uStack_a18
#undef auStack_a14

// FUN_00c69540 @ 0x00c69540 (SporeApp(V2).c:1352402)
void FUN_00c69540(int param_1)
{
  int *piVar1;
  int iVar2;
  ulonglong uVar3;
  
  if ((*(int **)(param_1 + 0x1d0) != (int *)0x0) && (**(int **)(param_1 + 0x1d0) != 0)) {
    iVar2 = FUN_00b3d230();
    if (iVar2 != 0) {
      iVar2 = FUN_00b3d380();
      if (iVar2 != 0) {
        iVar2 = FUN_00b3d380();
        uVar3 = FUN_00b316c0(iVar2);
        piVar1 = *(int **)(param_1 + 0x1d0);
        Grid_ResetEntry((-(double)(longlong)((uVar3 >> 0x20 & 0x80000000) << 0x20) +
                     (double)(uVar3 & 0x7fffffffffffffff)) * 0.0010000000474974513,*piVar1,param_1,
                     piVar1 + 0x74,(undefined4 *)piVar1[0x17a],piVar1[0x17f]);
        FUN_00bcb3d0(*(undefined4 **)(param_1 + 0x1d0));
        return;
      }
    }
  }
  return;
}

// FUN_00c69600 @ 0x00c69600 (SporeApp(V2).c:1352430) [reloc_const]
void FUN_00c69600(int param_1)
{
  uint *puVar1;
  undefined4 *puVar2;
  
  if (DAT_01693e34 == '\0') {
    DAT_01693e34 = '\x01';
    FUN_00bc8fa0(((int)GIMG(0x1593930)));
  }
  FUN_00c69540(param_1);
  if (*(int *)(param_1 + 0x1d0) == 0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x670,"Simulator/cBehaviorTreeData",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = FUN_00bcb2a0(puVar2);
    }
    *(undefined4 **)(param_1 + 0x1d0) = puVar2;
  }
  FUN_00bcb660(*(void **)(param_1 + 0x1d0),((int)GIMG(0x1593930)));
  if (*(int *)(param_1 + 0x1d4) == 0) {
    puVar1 = (uint *)(*(int *)(param_1 + 0x1d0) + 0x5fc);
    *puVar1 = *puVar1 | 1;
  }
  else if (*(int *)(param_1 + 0x1d4) == 1) {
    puVar1 = (uint *)(*(int *)(param_1 + 0x1d0) + 0x5fc);
    *puVar1 = *puVar1 | 2;
    return;
  }
  return;
}

// FUN_00c696a0 @ 0x00c696a0 (SporeApp(V2).c:1352466)
uint FUN_00c696a0(int param_1, double param_2_, double param_3)
{
  float param_2 = (float)param_2_;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  
  piVar1 = *(int **)(param_1 + 0x1d0);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
    iVar2 = piVar1[0x17f];
    iVar4 = FUN_00bc9980(piVar1 + 2,param_2);
    puVar3 = *(undefined4 **)(param_1 + 0x1d0);
    uVar5 = FUN_00bc8ff0(param_2,param_3,(int *)*puVar3,param_1,puVar3 + 0x74,puVar3[0x17a],iVar2,
                         iVar4);
    return uVar5;
  }
  return (uint)piVar1 & 0xffffff00;
}

// FUN_00c69740 @ 0x00c69740 (SporeApp(V2).c:1352489)
undefined4 * FUN_00c69740(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c69290(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c69760 @ 0x00c69760 (SporeApp(V2).c:1352501) [ci_lift, vcall_this]
void FUN_00c69760_ghidra(void *this, int *param_1)
{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
    if (iVar1 != 0) {
      *(int **)((int)this + 0x1d4) = param_1;
      FUN_00c69600((int)this);
      FUN_00b18550(this,param_1);
    }
  }
  return;
}

// FUN_00c697a0 @ 0x00c697a0 (SporeApp(V2).c:1352519) [vcall_this]
void FUN_00c697a0(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  FUN_00bfc720(param_1 + 0x108);
  FUN_00c69540(param_1);
  return;
}

// FUN_00c69820 @ 0x00c69820 (SporeApp(V2).c:1352537)
undefined4 * FUN_00c69820(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  *param_1 = &PTR_FUN_01471860;
  return param_1;
}

// FUN_00c69850 @ 0x00c69850 (SporeApp(V2).c:1352547)
undefined4 * FUN_00c69850(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01471860;
  FUN_00e92660(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c699a0 @ 0x00c699a0 (SporeApp(V2).c:1352560) [vcall_this]
undefined4 FUN_00c699a0(int *param_1, int param_2)
{
  bool bVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = BuildingTarget(param_1);
  if (piVar3 != (int *)0x0) {
    bVar1 = FUN_00c0b770((int)param_1);
    if (bVar1) {
      cVar2 = (**(code **)(param_1[0x30] + 0x58))((void *)(param_1 + 0x30));
      if ((cVar2 == '\0') && (param_1[0x2c8] == *(int *)(param_2 + 0xa4))) {
        iVar4 = FUN_00d51660();
        piVar3 = (int *)FUN_00a1ad10(iVar4);
        if (piVar3 != param_1) {
          return 1;
        }
      }
    }
  }
  return 0;
}

// SP_cEgg_GetFieldValues @ 0x00c69a70 (SporeApp(V2).c:1352589) [ci_lift, frame, reloc_const]
int FUN_00c69a70_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x1428);
  int iVar1;
  int iVar2;
  int iVar3;
#define local_1428 GHIDRA_FARR(undefined1, [2580], 0x1428)
#define local_a14 GHIDRA_FARR(undefined1, [2576], 0xa14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xc69a7a;
  iVar1 = FUN_00b18420(this,param_1);
  FUN_00692f90(local_1428,(int)this + 0x34,((int)GIMG(0x157a1f8)),0x1a80d26);
  iVar2 = FUN_00695960(local_1428,param_1);
  FUN_00692f90(local_a14,this,((int)GIMG(0x15778f0)),0x1a80d26);
  iVar3 = FUN_00695960(local_a14,param_1);
  return iVar3 + iVar1 + iVar2;
}
#undef local_1428
#undef local_a14
#undef uStack_4

// FUN_00c69bb0 @ 0x00c69bb0 (SporeApp(V2).c:1352610)
void FUN_00c69bb0(int param_1)
{
  *(undefined1 *)(param_1 + 0x120) = 1;
  return;
}

// FUN_00c69bc0 @ 0x00c69bc0 (SporeApp(V2).c:1352619)
float * FUN_00c69bc0(float *param_1, float *param_2)
{
  void *this;
  float *pfVar1;
  char cVar2;
  
  cVar2 = '\0';
  pfVar1 = param_1;
  this = (void *)FUN_00b3d350();
  FUN_00b82970(this,pfVar1,param_2,cVar2);
  return param_1;
}

// FUN_00c69d00 @ 0x00c69d00 (SporeApp(V2).c:1352671) [ci_lift, frame, reloc_const, vcall_this]
undefined4 FUN_00c69d00_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  bool bVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,&uStack_a18,1,0);
  cVar2 = FUN_00b18600(this,param_1);
  if (cVar2 != '\0') {
    cVar2 = FUN_00c88b00((void *)((int)this + 0x34),param_1);
    if (cVar2 != '\0') {
      bVar1 = true;
      goto LAB_00c69d55;
    }
  }
  bVar1 = false;
LAB_00c69d55: ;
  uVar4 = FUN_00692f90(auStack_a14,this,((int)GIMG(0x1577a98)),0x1a80d26);
  if (bVar1) {
    uVar4 = FUN_00693e10(auStack_a14,param_1);
    if ((char)uVar4 != '\0') {
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00c69ee0 @ 0x00c69ee0 (SporeApp(V2).c:1352706) [frame, regvars]
undefined4 FUN_00c69ee0(int param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  void *in_EAX;
  void *pvVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  void **ppvVar6;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  puVar1 = (uint *)(param_1 + 0x98);
  if (*(int *)(param_1 + 0x98) != 0) {
    puVar4 = puVar1;
    pvVar2 = (void *)FUN_00401090();
    in_EAX = FUN_004df550(pvVar2,puVar4);
    if (in_EAX == (void *)0x0) {
      uVar5 = *(undefined4 *)(param_1 + 0x88);
      ppvVar6 = &local_c;
      puVar4 = puVar1;
      local_c = in_EAX;
      local_8 = in_EAX;
      local_4 = in_EAX;
      pvVar2 = (void *)FUN_00401090();
      uVar3 = FUN_004df7d0(pvVar2,puVar4,uVar5,ppvVar6);
      if ((char)uVar3 == '\0') {
        return uVar3 & 0xffffff00;
      }
      FUN_00ba5df0((int *)puVar1,&local_c);
      *puVar1 = (uint)local_c;
      *(void **)(param_1 + 0x9c) = local_8;
      *(void **)(param_1 + 0xa0) = local_4;
      in_EAX = local_c;
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00c69f80 @ 0x00c69f80
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float' from type 'int *' @@ local_4 = DAT_01582f58; */
float10 FUN_00c69f80_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00c69f80_ghidra");
  return (float10)0;
}
#if 0
  void *pvVar1;
  int iVar2;
  int iVar3;
  float local_4;
  
  pvVar1 = (void *)FUN_00401090();
  iVar2 = FUN_004df420(pvVar1);
  local_4 = DAT_01582f58;
  if (*(int *)(param_1 + 0xa4) == iVar2) {
    local_4 = 0.0;
  }
  iVar2 = *(int *)(param_1 + 0x88);
  if (iVar2 != 0) {
    iVar3 = *(int *)(param_1 + 0xf0);
    pvVar1 = (void *)FUN_00401090();
    iVar2 = FUN_004e0050(pvVar1,iVar2,iVar3);
    if (iVar2 != 0) {
      local_4 = *(float *)(iVar2 + 0x364);
    }
  }
  return (float10)local_4;
#endif

// SP_cHerd_SetWateringHole @ 0x00c69ff0 (SporeApp(V2).c:1352777)
void SP_cHerd_SetWateringHole(void *this, undefined4 *param_1)
{
  *(undefined1 *)((int)this + 0x208) = 1;
  *(undefined4 *)((int)this + 0x20c) = *param_1;
  *(undefined4 *)((int)this + 0x210) = param_1[1];
  *(undefined4 *)((int)this + 0x214) = param_1[2];
  return;
}

// FUN_00c6a070 @ 0x00c6a070 (SporeApp(V2).c:1352819)
void FUN_00c6a070(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x191) = param_1;
  return;
}

// FUN_00c6a180 @ 0x00c6a180 (SporeApp(V2).c:1352862)
#undef DAT_0150c8cc
#undef DAT_015d976c
#undef _DAT_0150c8dc
#define DAT_0150c8cc (*(float *)GIMG(0x150c8cc))
#define DAT_015d976c (*(int *)GIMG(0x15d976c))
#define _DAT_0150c8dc (*(undefined4 *)GIMG(0x150c8dc))
float10 FUN_00c6a180(double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  uint uVar2;
  float *pfVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  
  fVar6 = DAT_0150c8cc * _DAT_0150c8dc * param_1;
  fVar5 = 0.0;
  uVar2 = DAT_015d9770 - DAT_015d976c >> 2;
  uVar4 = 0;
  param_1 = 0.0;
  if (3 < (int)uVar2) {
    iVar1 = (uVar2 - 4 >> 2) + 1;
    pfVar3 = (float *)(DAT_015d976c + 8);
    uVar4 = iVar1 * 4;
    do {
      if ((fVar5 < 1.5258789e-05) || (pfVar3[-2] <= fVar6)) {
        fVar5 = pfVar3[-2];
      }
      if ((fVar5 < 1.5258789e-05) || (pfVar3[-1] <= fVar6)) {
        fVar5 = pfVar3[-1];
      }
      if ((fVar5 < 1.5258789e-05) || (*pfVar3 <= fVar6)) {
        fVar5 = *pfVar3;
      }
      if ((fVar5 < 1.5258789e-05) || (pfVar3[1] <= fVar6)) {
        fVar5 = pfVar3[1];
      }
      pfVar3 = pfVar3 + 4;
      iVar1 = iVar1 + -1;
      param_1 = fVar5;
    } while (iVar1 != 0);
  }
  for (; uVar4 < uVar2; uVar4 = uVar4 + 1) {
    fVar5 = *(float *)(DAT_015d976c + uVar4 * 4);
    if ((param_1 < 1.5258789e-05) || (fVar5 <= fVar6)) {
      param_1 = fVar5;
    }
  }
  if (param_1 < 1.5258789e-05) {
    param_1 = 1.0;
  }
  return (float10)param_1;
}
#undef DAT_0150c8cc
#undef DAT_015d976c
#undef _DAT_0150c8dc
#define DAT_0150c8cc (*(undefined4 *)GIMG(0x150c8cc))
#define DAT_015d976c (*(undefined4 *)GIMG(0x15d976c))

// FUN_00c6a4d0 @ 0x00c6a4d0 (SporeApp(V2).c:1352970) [vcall_this]
void FUN_00c6a4d0(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 500);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 500) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x218);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x218) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x21c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x21c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  FUN_00bfc720(param_1 + 0x120);
  FUN_00ac0450(param_1 + 0x108);
  return;
}

// FUN_00c6a6e0 @ 0x00c6a6e0 (SporeApp(V2).c:1353026)
uint FUN_00c6a6e0(int param_1)
{
  switch(*(uint *)(param_1 + 0x1e8)) {
  case 0: ;
  case 6: ;
    *(undefined4 *)(param_1 + 0x1e8) = 1;
    *(undefined1 *)(param_1 + 0x1ec) = 1;
    if (*(int *)(param_1 + 500) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 500) + 0xfc) = 1;
    }
    break;
  case 1: ;
    *(undefined4 *)(param_1 + 0x1e8) = 2;
    *(undefined1 *)(param_1 + 0x1ec) = 1;
    if (*(int *)(param_1 + 500) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 500) + 0xfc) = 1;
    }
    FUN_00c6a100(param_1);
    return (uint)(*(int *)(param_1 + 0x1e8) == 4);
  case 2: ;
    *(undefined4 *)(param_1 + 0x1e8) = 4;
    *(undefined1 *)(param_1 + 0x1ec) = 1;
    if (*(int *)(param_1 + 500) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 500) + 0xfc) = 1;
    }
    FUN_00c6a100(param_1);
    FUN_00bc3130(param_1 + 0x1f8);
    FUN_00b530e0((int *)(param_1 + 0x34),0);
    *(undefined4 *)(param_1 + 0x154) = 2;
    return (uint)(*(int *)(param_1 + 0x1e8) == 4);
  default: ;
    return *(uint *)(param_1 + 0x1e8) & 0xffffff00;
  }
  FUN_00c6a100(param_1);
  return (uint)(*(int *)(param_1 + 0x1e8) == 4);
}

// FUN_00c6a7f0 @ 0x00c6a7f0 (SporeApp(V2).c:1353066) [frame]
void FUN_00c6a7f0(void *this, undefined4 *param_1, double param_2_)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_18 = *param_1;
  local_14 = param_1[1];
  local_c = param_1[3];
  local_4 = ABS((float)param_1[2]) + (float)param_1[5];
  local_8 = param_1[4];
  local_10 = 0;
  FUN_00c89160(this,&local_18,param_2);
  *(float *)((int)this + 0x5c) = *(float *)((int)this + 0x4c) * 0.5;
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c6a960 @ 0x00c6a960 (SporeApp(V2).c:1353108)
void FUN_00c6a960(int param_1)
{
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}

// FUN_00c6a970 @ 0x00c6a970 (SporeApp(V2).c:1353117) [ci_lift, vcall_unknown_this]
void FUN_00c6a970_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01471b98;
  param_1[1] = &PTR_LAB_01471b84;
  param_1[0xd] = &PTR_LAB_01471ac0;
  param_1[0x42] = &PTR_LAB_01471aa4;
  if ((int *)param_1[0x4a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4a] + 4))();
  }
  FUN_00ac0520(param_1 + 0x42);
  FUN_00c8a420(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c6a9c0 @ 0x00c6a9c0 (SporeApp(V2).c:1353135) [vcall_this]
void FUN_00c6a9c0(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x128);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x128) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00ac0450(param_1 + 0x108);
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  return;
}

// FUN_00c6ac40 @ 0x00c6ac40 (SporeApp(V2).c:1353284)
uint FUN_00c6ac40(int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x1f8) - *(int *)(param_1 + 500);
  uVar2 = 0;
  if (0 < iVar3) {
    do {
      if ((*(char *)(*(int *)(param_1 + 500) + uVar2) == '\0') &&
         ((iVar1 = *(int *)(*(int *)(param_1 + 0x1e0) + uVar2 * 4), iVar1 == 1 || (iVar1 == 2)))) {
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
      uVar2 = uVar2 + 1;
    } while ((int)uVar2 < iVar3);
  }
  return uVar2 & 0xffffff00;
}

// FUN_00c6ac90 @ 0x00c6ac90 (SporeApp(V2).c:1353307)
void FUN_00c6ac90(void *this, int param_1)
{
  if ((-1 < param_1) && (param_1 < *(int *)((int)this + 0x1f8) - *(int *)((int)this + 500))) {
    *(undefined1 *)(param_1 + *(int *)((int)this + 500)) = 0;
  }
  return;
}

// FUN_00c6ace0 @ 0x00c6ace0 (SporeApp(V2).c:1353334) [ci_lift, unknown_ret]
undefined4 FUN_00c6ace0_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  int *piVar2;
  
  *(char *)((int)this + 0x218) = param_1;
  if (*(int *)((int)this + 0x160) != 0) {
    *(char *)(*(int *)((int)this + 0x160) + 0xa9) = param_1;
  }
  if (param_1 != '\0') {
    piVar1 = *(int **)((int)this + 0x58);
    for (piVar2 = *(int **)((int)this + 0x54); piVar2 != piVar1; piVar2 = piVar2 + 1) {
      *(undefined1 *)(*piVar2 + 0x1ec) = 1;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c6ad30 @ 0x00c6ad30 (SporeApp(V2).c:1353355)
void FUN_00c6ad30(int param_1)
{
  if (*(char *)(param_1 + 400) == '\0') {
    *(undefined1 *)(param_1 + 400) = 1;
    if (*(int *)(param_1 + 0x160) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x160) + 0x120) = 1;
    }
  }
  return;
}

// FUN_00c6ad60 @ 0x00c6ad60 (SporeApp(V2).c:1353369)
void FUN_00c6ad60(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xa4);
  if (iVar1 != 0) {
    if (((*(int *)(param_1 + 0x15c) == 0) && (0.0 < *(float *)(iVar1 + 0x590))) &&
       (*(int *)(param_1 + 0x160) != 0)) {
      *(undefined4 *)(param_1 + 0x15c) = 4;
      return;
    }
    if ((*(int *)(param_1 + 0x15c) == 4) &&
       (*(float *)(iVar1 + 0x590) <= 1.5258789e-05 && *(float *)(iVar1 + 0x590) != 1.5258789e-05)) {
      *(undefined4 *)(param_1 + 0x15c) = 0;
    }
  }
  return;
}

// FUN_00c6adc0 @ 0x00c6adc0 (SporeApp(V2).c:1353391) [vcall_this]
void FUN_00c6adc0(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
  
  piVar4 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)((iVar1 - iVar2) / 0xc);
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,(uint *)&param_2,1,0);
  puVar3 = (uint *)piVar4[1];
  for (puVar6 = (uint *)*piVar4; puVar6 != puVar3; puVar6 = puVar6 + 3) {
    FUN_00ae2e40(param_1,puVar6);
  }
                    // WARNING: Could not recover jumptable at 0x00c6ae2c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00c6ae70 @ 0x00c6ae70 (SporeApp(V2).c:1353420) [vcall_this]
int * FUN_00c6ae70(int *param_1, int *param_2, int *param_3, undefined *param_4)
{
  int *piVar1;
  int *piVar2;
  char cVar3;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    cVar3 = (*(code *)param_4)(*param_1);
    if (cVar3 == '\0') {
      piVar1 = (int *)*param_1;
      piVar2 = (int *)*param_3;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *param_3 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      param_3 = param_3 + 1;
    }
    param_1 = param_1 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c6af40 @ 0x00c6af40 (SporeApp(V2).c:1353453) [vcall_this]
undefined4 FUN_00c6af40(int param_1, int param_2)
{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  
  if ((((param_1 != 0) && (*(char *)(param_1 + 0xb5e) == '\0')) &&
      (bVar1 = FUN_00c0b770(param_1), bVar1)) &&
     (((*(uint *)(param_1 + 0xb58) >> 8 & 1) == 0 &&
      (*(int *)(param_1 + 0xb20) == *(int *)(param_2 + 0xa4))))) {
    if ((*(uint *)(param_1 + 0xb58) >> 9 & 1) != 0) {
      iVar2 = FUN_00c04590(param_1);
      pfVar3 = (float *)FUN_00c6acc0(iVar2);
      pfVar4 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
      if (DAT_01582f5c * DAT_01582f5c <=
          (*pfVar4 - *pfVar3) * (*pfVar4 - *pfVar3) +
          (pfVar4[1] - pfVar3[1]) * (pfVar4[1] - pfVar3[1]) +
          (pfVar4[2] - pfVar3[2]) * (pfVar4[2] - pfVar3[2])) {
        return 0;
      }
    }
    return 1;
  }
  return 0;
}

// FUN_00c6b020 @ 0x00c6b020 (SporeApp(V2).c:1353483)
undefined4 * FUN_00c6b020(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c6a430(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c6b350 @ 0x00c6b350 (SporeApp(V2).c:1353605)
void FUN_00c6b350(int param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00c6a6e0(param_1 + -0x120);
  if ((char)uVar1 != '\0') {
    *(undefined4 *)(param_1 + 0x34) = 2;
  }
  return;
}

// FUN_00c6b370 @ 0x00c6b370 (SporeApp(V2).c:1353619)
undefined4 * FUN_00c6b370(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c6a970(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c6bce0 @ 0x00c6bce0 (SporeApp(V2).c:1354001) [vcall_this]
undefined4 FUN_00c6bce0(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x1b92b27,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00c6bd10 @ 0x00c6bd10 (SporeApp(V2).c:1354018)
int * FUN_00c6bd10(int *param_1, int *param_2, undefined *param_3)
{
  char cVar1;
  int *piVar2;
  
  while( true ) {
    if (param_1 == param_2) {
      return param_1;
    }
    cVar1 = (*(code *)param_3)(*param_1);
    if (cVar1 != '\0') break;
    param_1 = param_1 + 1;
  }
  if (param_1 == param_2) {
    return param_1;
  }
  piVar2 = FUN_00c6ae70(param_1 + 1,param_2,param_1,param_3);
  return piVar2;
}

// sym_8_DoClear @ 0x00c6bd60 (SporeApp(V2).c:1354041) [ci_lift, vcall_unknown_this]
void sym_8_DoClear_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    if ((int *)puVar2[2] != (int *)0x0) {
      (**(code **)(*(int *)puVar2[2] + 4))();
    }
    *puVar2 = param_1[6];
    param_1[6] = puVar2;
    puVar2 = puVar1;
  }
  return;
}

// FUN_00c6bf20 @ 0x00c6bf20 (SporeApp(V2).c:1354119) [ci_lift, code_label, frame, vcall_this]
undefined1 FUN_00c6bf20_ghidra(int *param_1, LPCWSTR param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00c6c027();
  extern uint LAB_00c6c05f();
  extern uint LAB_00c6c07a();
  extern uint LAB_00c6c08b();
  undefined *puVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined **ppuVar4;
  undefined1 uVar5;
  bool bVar6;
#define local_50 GHIDRA_FVAR(undefined *, 0x50)
#define local_4c GHIDRA_FVAR(undefined *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined *, 0x48)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2 *, 0x38)
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar5 = 1;
  local_50 = &_Src_01667bac;
  local_4c = &_Src_01667bac;
  local_48 = &DAT_01667bad;
  FUN_00694fe0(&local_50);
  if (local_50 != local_4c) {
    bVar6 = param_2 == (LPCWSTR)0x0;
    if (bVar6) {
      local_40 = &_Src_01667bac;
      local_3c = &_Src_01667bac;
      local_38 = &DAT_01667bae;
      ppuVar4 = &local_40;
    }
    else {
      ppuVar4 = (undefined **)EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    puVar2 = local_38;
    puVar1 = local_40;
    FUN_0056e2d0(&local_20,ppuVar4);
    if (((bVar6) && (2 < (int)((int)puVar2 - (int)puVar1 & 0xfffffffeU))) &&
       (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
    if (((!bVar6) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    FUN_0093c6d0(local_30,&local_50);
    if (local_20 == local_1c) {
      cVar3 = (**(code **)*param_1)((void *)(param_1), param_4);
  LAB_00c6c023: ;
      if (cVar3 == '\0') goto LAB_00c6c027;
  LAB_00c6c05f: ;
      cVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), local_30[0]);
      if (cVar3 == '\0') goto LAB_00c6c027;
      bVar6 = true;
    }
    else {
      cVar3 = (**(code **)*param_1)((void *)(param_1), local_20);
      if (DAT_015d8b55 == '\0') {
        if (cVar3 != '\0') goto LAB_00c6c05f;
      }
      else if (cVar3 != '\0') {
        cVar3 = (**(code **)(*param_1 + 8))((void *)(param_1), &DAT_013f36bc,param_4);
        goto LAB_00c6c023;
      }
  LAB_00c6c027: ;
      bVar6 = false;
    }
    if (local_20 == local_1c) {
      if (!bVar6) goto LAB_00c6c08b;
  LAB_00c6c07a: ;
      cVar3 = (**(code **)(*param_1 + 4))((void *)(param_1), param_4);
      if (cVar3 == '\0') goto LAB_00c6c08b;
      uVar5 = 1;
    }
    else {
      param_4 = local_20;
      if (bVar6) goto LAB_00c6c07a;
  LAB_00c6c08b: ;
      uVar5 = 0;
    }
    if ((2 < (int)(iStack_28 - local_30[0] & 0xfffffffeU)) && (local_30[0] != 0)) {
      FUN_00f47380(local_30[0]);
    }
    if ((2 < (int)(iStack_18 - local_20 & 0xfffffffeU)) && (local_20 != 0)) {
      FUN_00f47380(local_20);
    }
  }
  if ((1 < (int)local_48 - (int)local_50) && (local_50 != (undefined *)0x0)) {
    FUN_00f47380((int)local_50);
  }
  return uVar5;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef iStack_28
#undef local_20
#undef local_1c
#undef iStack_18
#undef local_10
#undef local_8

// FUN_00c6c370 @ 0x00c6c370 (SporeApp(V2).c:1354315)
undefined4 * FUN_00c6c370(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c6bde0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c6c390 @ 0x00c6c390 (SporeApp(V2).c:1354327) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00c6c390_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00c6c48c();
  int iVar1;
  wchar_t *pwVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  wchar_t *pwVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar2 = local_20;
    pwVar8 = local_20;
    if (local_20 == local_1c) {
      pwVar8 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 4) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00c6c48c: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00ac8050(param_1,(LPCWSTR)0x0);
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00c6c48c;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    pwVar8 = pwVar2;
    if (pwVar2 == local_20) {
      pwVar8 = L"list";
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), pwVar8);
    if ((2 < (int)((int)local_20 - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wchar_t *)0x0)) {
      FUN_00f47380((int)pwVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00c6c4e0 @ 0x00c6c4e0 (SporeApp(V2).c:1354401) [ci_lift, code_label, frame, regvars, reloc_const, vcall_this]
undefined1 FUN_00c6c4e0_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00c6c5e1();
  int iVar1;
  wchar_t *pwVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  wchar_t *pwVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar2 = local_20;
    pwVar8 = local_20;
    if (local_20 == local_1c) {
      pwVar8 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 0xc) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00c6c5e1: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00ae5530(param_1,(LPCWSTR)0x0,iVar6,((int)GIMG(0x145ba38)));
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00c6c5e1;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    pwVar8 = pwVar2;
    if (pwVar2 == local_20) {
      pwVar8 = L"list";
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), pwVar8);
    if ((2 < (int)((int)local_20 - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wchar_t *)0x0)) {
      FUN_00f47380((int)pwVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00c6c630 @ 0x00c6c630 (SporeApp(V2).c:1354475) [ci_lift, frame, regvars, vcall_this]
undefined1 FUN_00c6c630_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  wchar_t *pwVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 unaff_EBP;
  bool bVar5;
  wchar_t *pwVar6;
#define local_30 GHIDRA_FARR(int, [4], 0x30)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar2 = 1;
  if (*param_3 != param_3[1]) {
    bVar5 = param_2 == (LPCWSTR)0x0;
    if (bVar5) {
      local_30[0] = 0;
      local_30[1] = 0;
      local_30[2] = 0;
      FUN_00579a90(local_30,(short *)0x0);
      piVar3 = local_30;
    }
    else {
      piVar3 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar3);
    if (((bVar5) && (2 < (int)(local_30[2] - local_30[0] & 0xfffffffeU))) && (local_30[0] != 0)) {
      FUN_00f47380(local_30[0]);
    }
    if (((!bVar5) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar1 = local_20;
    pwVar6 = local_20;
    if (local_20 == local_1c) {
      pwVar6 = L"list";
    }
    uVar2 = (char)((uint)unaff_EBP >> 0x18);
    (**(code **)*param_1)((void *)(param_1), pwVar6);
    for (iVar4 = *(int *)param_2; iVar4 != *(int *)(param_2 + 2); iVar4 = iVar4 + 4) {
    }
    pwVar6 = pwVar1;
    if (pwVar1 == local_1c) {
      pwVar6 = L"list";
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), pwVar6);
    if ((2 < (int)((int)local_20 - (int)pwVar1 & 0xfffffffeU)) && (pwVar1 != (wchar_t *)0x0)) {
      FUN_00f47380((int)pwVar1);
    }
  }
  return uVar2;
}
#undef local_30
#undef local_20
#undef local_1c
#undef local_10
#undef local_8
