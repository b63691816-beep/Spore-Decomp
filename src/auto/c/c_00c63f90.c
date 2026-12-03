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

// FUN_00c68280 @ 0x00c68280 (SporeApp(V2).c:1351530) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00c68280_ghidra(int param_1)
{
  GHIDRA_FRAME(0x648);
  undefined4 stack0x00000000;
  int *piVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  undefined2 in_FPUControlWord;
  float fVar13;
#define local_648 GHIDRA_FVAR(float, 0x648)
#define local_644 GHIDRA_FVAR(undefined4, 0x644)
#define uStack_640 GHIDRA_FVAR(undefined8, 0x640)
#define fStack_638 GHIDRA_FVAR(float, 0x638)
#define local_634 GHIDRA_FVAR(int *, 0x634)
#define fStack_630 GHIDRA_FVAR(float, 0x630)
#define fStack_62c GHIDRA_FVAR(float, 0x62c)
#define fStack_628 GHIDRA_FVAR(float, 0x628)
#define pfStack_624 GHIDRA_FVAR(float *, 0x624)
#define fStack_620 GHIDRA_FVAR(float, 0x620)
#define fStack_61c GHIDRA_FVAR(float, 0x61c)
#define pfStack_618 GHIDRA_FVAR(float *, 0x618)
#define pfStack_614 GHIDRA_FVAR(float *, 0x614)
#define afStack_600 GHIDRA_FARR(float, [384], 0x600)
  
  local_634 = (int *)(param_1 + 0x134);
  if (*(int *)(param_1 + 0x134) != 0) {
    local_644 = 4.2039e-45;
    local_648 = 1.79366e-43;
    pfVar5 = (float *)(param_1 + 0x130);
    if (0x7f < *(uint *)(param_1 + 0x130)) {
      pfVar5 = &local_648;
    }
    if ((uint)*pfVar5 < 4) {
      pfVar5 = (float *)&local_644;
    }
    local_648 = *(float *)(param_1 + 300);
    uVar11 = (uint)*pfVar5;
    piVar12 = (int *)(param_1 + 0x34);
    pfVar5 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
    fVar13 = *pfVar5 - *(float *)(param_1 + 0x118);
    fVar2 = pfVar5[1] - *(float *)(param_1 + 0x11c);
    fVar3 = pfVar5[2] - *(float *)(param_1 + 0x120);
    local_644 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar13 * fVar13);
    if (0.0 < local_648) {
      if (local_648 * 3.0 <= local_644) {
        if (local_644 <= local_648 * 128.0) {
          fVar13 = local_644 / local_648;
          uVar11 = (uint)local_644 >> 0x10;
          local_644 = (float)CONCAT22((short)uVar11,in_FPUControlWord);
          uStack_640 = (longlong)ROUND(fVar13);
          uVar11 = (int)(float)uStack_640 + 1;
        }
        else {
          local_648 = local_644 * 0.0078125;
          uVar11 = 0x80;
        }
      }
      else {
        local_648 = local_644 * 0.33333334;
        uVar11 = 3;
      }
    }
    else {
      uStack_640 = CONCAT44(GHIDRA_PART(uint, uStack_640, 4),uVar11);
      local_648 = (float)(int)uVar11;
      if ((int)uVar11 < 0) {
        local_648 = local_648 + 4.2949673e+09;
      }
      local_648 = local_644 / local_648;
    }
    pfVar5 = (float *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
    fVar13 = *pfVar5 - *(float *)(param_1 + 0x118);
    fStack_638 = pfVar5[2] - *(float *)(param_1 + 0x120);
    GHIDRA_PART(uint, uStack_640, 4) = pfVar5[1] - *(float *)(param_1 + 0x11c);
    pfStack_618 = afStack_600;
    uVar10 = 0;
    GHIDRA_PART(uint, uStack_640, 0) =
         1.0 / SQRT(GHIDRA_PART(uint, uStack_640, 4) * GHIDRA_PART(uint, uStack_640, 4) + fStack_638 * fStack_638 + fVar13 * fVar13
                    + 1e-08);
    fStack_630 = (float)uStack_640 * fVar13 * local_648;
    fStack_62c = GHIDRA_PART(uint, uStack_640, 4) * (float)uStack_640 * local_648;
    fStack_628 = fStack_638 * (float)uStack_640 * local_648;
    pfStack_614 = pfStack_618;
    if (uVar11 != 0) {
      do {
        GHIDRA_PART(uint, uStack_640, 0) = (float)(int)uVar10;
        if ((int)uVar10 < 0) {
          GHIDRA_PART(uint, uStack_640, 0) = (float)uStack_640 + 4.2949673e+09;
        }
        pfStack_624 = (float *)ghidra_f2p((*(float *)(param_1 + 0x118) + fStack_630 * (float)uStack_640));
        fStack_620 = *(float *)(param_1 + 0x11c) + fStack_62c * (float)uStack_640;
        fStack_61c = *(float *)(param_1 + 0x120) + fStack_628 * (float)uStack_640;
        if (pfStack_614 < &stack0x00000000) {
          pfVar5 = pfStack_614 + 3;
          if (pfStack_614 != (float *)0x0) {
            *pfStack_614 = ghidra_p2f((void *)(pfStack_624));
            pfStack_614[1] = fStack_620;
            pfStack_614[2] = fStack_61c;
          }
        }
        else {
          FUN_00ac4720(&pfStack_618,pfStack_614,&pfStack_624);
          pfVar5 = pfStack_614;
        }
        pfStack_614 = pfVar5;
        uVar10 = uVar10 + 1;
      } while (uVar10 < uVar11);
    }
    pfVar7 = pfStack_614;
    pfVar5 = pfStack_614 + -3;
    pfVar6 = (float *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
    if (((*pfVar5 != *pfVar6) || (pfVar7[-2] != pfVar6[1])) ||
       (pfVar5 = pfStack_614, pfVar7[-1] != pfVar6[2])) {
      pfVar7 = (float *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
      if (pfStack_614 < &stack0x00000000) {
        pfVar5 = pfStack_614 + 3;
        if (pfStack_614 != (float *)0x0) {
          *pfStack_614 = *pfVar7;
          pfStack_614[1] = pfVar7[1];
          pfStack_614[2] = pfVar7[2];
        }
      }
      else {
        FUN_00ac4720(&pfStack_618,pfStack_614,pfVar7);
        pfVar5 = pfStack_614;
      }
    }
    pfStack_614 = pfVar5;
    piVar12 = local_634;
    if (DAT_01693d70 == '\0') {
      iVar8 = (**(code **)(*(int *)*local_634 + 0x50))((void *)(*local_634), 0xd,&uStack_640);
      if ((iVar8 != 0) &&
         ((float)uStack_640 != (float)(((int)pfStack_614 - (int)pfStack_618) / 0xc))) {
        cVar4 = (**(code **)(*(int *)*piVar12 + 0x10))((void *)(*piVar12));
        if (cVar4 != '\0') {
          (**(code **)(*(int *)*piVar12 + 0xc))((void *)(*piVar12), 1);
        }
        piVar9 = (int *)FUN_0067ddd0();
        piVar1 = (int *)*piVar12;
        if (piVar1 != (int *)0x0) {
          *piVar12 = 0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), *(undefined4 *)(param_1 + 0x128),0,piVar12);
        if (cVar4 != '\0') {
          (**(code **)(*(int *)*piVar12 + 8))((void *)(*piVar12), 1);
        }
      }
    }
    else {
      FUN_00c67560(&pfStack_618,pfStack_614,0x80 - ((int)pfStack_614 - (int)pfStack_618) / 0xc,
                   pfStack_614 + -3);
      piVar12 = local_634;
    }
    (**(code **)(*(int *)*piVar12 + 0x40))
              ((void *)(*piVar12), 0xd,pfStack_618,((int)pfStack_614 - (int)pfStack_618) / 0xc);
    if ((pfStack_624 != (float *)0x0) && (pfStack_624 != pfStack_614)) {
      FUN_00f47380((int)pfStack_624);
    }
  }
  return;
}
#undef local_648
#undef local_644
#undef uStack_640
#undef fStack_638
#undef local_634
#undef fStack_630
#undef fStack_62c
#undef fStack_628
#undef pfStack_624
#undef fStack_620
#undef fStack_61c
#undef pfStack_618
#undef pfStack_614
#undef afStack_600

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

// FUN_00c68e30 @ 0x00c68e30 (SporeApp(V2).c:1352125)
undefined4 * FUN_00c68e30(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c43860(param_1 + 0xd);
  FUN_00bfd4e0(param_1 + 0x142);
  FUN_00abfe50(param_1 + 0x174);
  param_1[0xd] = &PTR_LAB_01471590;
  *param_1 = &PTR_FUN_01471538;
  param_1[1] = &PTR_LAB_01471528;
  param_1[0x42] = &PTR_LAB_01471520;
  param_1[0x174] = &PTR_LAB_014714b8;
  param_1[0x142] = &PTR_LAB_01471450;
  return param_1;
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

// FUN_00c69c60 @ 0x00c69c60 (SporeApp(V2).c:1352635) [ci_lift, frame, reloc_const, vcall_this]
undefined4 FUN_00c69c60_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  bool bVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x1b92b27;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&uStack_a18,1,0);
  cVar2 = FUN_00b18590(this,param_1);
  if (cVar2 != '\0') {
    cVar2 = FUN_00c88a90((void *)((int)this + 0x34),param_1);
    if (cVar2 != '\0') {
      bVar1 = true;
      goto LAB_00c69cbd;
    }
  }
  bVar1 = false;
LAB_00c69cbd: ;
  uVar4 = FUN_00692f90(auStack_a14,this,((int)GIMG(0x1577a98)),0x1a80d26);
  if (bVar1) {
    uVar4 = FUN_00692900(auStack_a14,param_1);
    if ((char)uVar4 != '\0') {
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}
#undef uStack_a18
#undef auStack_a14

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

// FUN_00c6a020 @ 0x00c6a020 (SporeApp(V2).c:1352789)
undefined1 FUN_00c6a020(int param_1)
{
  return *(undefined1 *)(param_1 + 0x218);
}

// FUN_00c6a030 @ 0x00c6a030 (SporeApp(V2).c:1352797)
bool FUN_00c6a030(int param_1)
{
  undefined *puVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x15c) != 9) {
    return true;
  }
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c01) {
    uVar3 = 0x7aee5ee7;
    FUN_00d38840();
    uVar2 = FUN_00d38980(uVar3);
    return (char)uVar2 == '\0';
  }
  return false;
}

// FUN_00c6a070 @ 0x00c6a070 (SporeApp(V2).c:1352819)
void FUN_00c6a070(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x191) = param_1;
  return;
}

// FUN_00c6a100 @ 0x00c6a100 (SporeApp(V2).c:1352828) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00c6a100_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffe0;
  int *piVar1;
  int iVar2;
  void *this;
  float *pfVar3;
  void *this_00;
  undefined4 *puVar4;
  float *pfVar5;
  char cVar6;
#define afStack_1c GHIDRA_FARR(float, [2], 0x1c)
#define auStack_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 0x4000;
  piVar1 = (int *)(param_1 + 0x34);
  *(undefined1 *)(param_1 + 0xa5) = 1;
  this = (void *)FUN_00b3d350();
  pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  cVar6 = '\0';
  pfVar5 = afStack_1c;
  this_00 = (void *)FUN_00b3d350();
  FUN_00b82970(this_00,pfVar5,pfVar3,cVar6);
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), afStack_1c);
  iVar2 = *piVar1;
  puVar4 = FUN_00b7f190(this,auStack_14,&stack0xffffffe0);
  (**(code **)(iVar2 + 0x3c))(puVar4);
  return;
}
#undef afStack_1c
#undef auStack_14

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

// FUN_00c6a270 @ 0x00c6a270 (SporeApp(V2).c:1352913)
undefined4 * FUN_00c6a270(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  FUN_00ac03d0(param_1 + 0x42);
  FUN_00bfd4e0(param_1 + 0x48);
  param_1[0x42] = &PTR_LAB_01471a7c;
  *param_1 = &PTR_FUN_01471a28;
  param_1[1] = &PTR_LAB_01471a14;
  param_1[0xd] = &PTR_LAB_01471950;
  param_1[0x48] = &PTR_LAB_014718e8;
  param_1[0x7a] = 0;
  *(undefined1 *)(param_1 + 0x7b) = 1;
  param_1[0x7c] = 10000;
  param_1[0x7d] = 0;
  FUN_00b63890(param_1 + 0x7e);
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x31] = 0xa76cd528;
  param_1[0x32] = 0;
  *(undefined1 *)((int)param_1 + 0xa5) = 0;
  param_1[0x88] = 0x3f800000;
  param_1[0x22] = 5;
  param_1[0x33] = 0;
  return param_1;
}

// FUN_00c6a430 @ 0x00c6a430 (SporeApp(V2).c:1352943) [ci_lift, vcall_unknown_this]
void FUN_00c6a430_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01471a28;
  param_1[1] = &PTR_LAB_01471a14;
  param_1[0xd] = &PTR_LAB_01471950;
  param_1[0x42] = &PTR_LAB_01471a7c;
  param_1[0x48] = &PTR_LAB_014718e8;
  if ((int *)param_1[0x87] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x87] + 4))();
  }
  if ((int *)param_1[0x86] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x86] + 4))();
  }
  FUN_00b638b0(param_1 + 0x7e);
  if ((int *)param_1[0x7d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7d] + 4))();
  }
  FUN_00bfcd00(param_1 + 0x48);
  FUN_00ac0520(param_1 + 0x42);
  FUN_00c8a420(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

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

// FUN_00c6a670 @ 0x00c6a670 (SporeApp(V2).c:1353003)
void FUN_00c6a670(void *this, int param_1)
{
  *(int *)((int)this + 0x1e8) = param_1;
  *(undefined1 *)((int)this + 0x1ec) = 1;
  if (*(int *)((int)this + 500) != 0) {
    *(undefined1 *)(*(int *)((int)this + 500) + 0xfc) = 1;
  }
  if (param_1 != 0) {
    FUN_00c6a100((int)this);
  }
  if ((param_1 == 4) || (param_1 == 3)) {
    FUN_00bc3130((int)this + 0x1f8);
    FUN_00b530e0((int *)((int)this + 0x34),0);
  }
  if (param_1 == 4) {
    *(undefined4 *)((int)this + 0x154) = 2;
  }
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

// FUN_00c6a870 @ 0x00c6a870 (SporeApp(V2).c:1353089)
undefined4 * FUN_00c6a870(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  FUN_00ac03d0(param_1 + 0x42);
  *(undefined1 *)(param_1 + 0x48) = 0;
  param_1[0x49] = 0;
  *param_1 = &PTR_FUN_01471b98;
  param_1[1] = &PTR_LAB_01471b84;
  param_1[0xd] = &PTR_LAB_01471ac0;
  param_1[0x42] = &PTR_LAB_01471aa4;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  return param_1;
}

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

// FUN_00c6aa30 @ 0x00c6aa30 (SporeApp(V2).c:1353157)
undefined4 FUN_00c6aa30(int param_1)
{
  if (*(int *)(param_1 + 0x128) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x128) + 0xa4);
  }
  return 0;
}

// FUN_00c6aa50 @ 0x00c6aa50 (SporeApp(V2).c:1353168)
uint FUN_00c6aa50(int param_1)
{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  int *piVar6;
  
  iVar1 = *(int *)(param_1 + 0x128);
  pvVar2 = (void *)FUN_00401090();
  uVar3 = FUN_004df420(pvVar2);
  if (((*(uint *)(iVar1 + 0xa4) != uVar3) &&
      (uVar3 = *(uint *)(param_1 + 0x128), *(char *)(uVar3 + 0x191) == '\0')) &&
     (*(char *)(uVar3 + 400) == '\0')) {
    piVar6 = (int *)0x0;
    puVar4 = (uint *)(uVar3 + 0x98);
    piVar5 = (int *)0x0;
    pvVar2 = (void *)FUN_00b3d4c0();
    uVar3 = FUN_00ba3f90(pvVar2,puVar4,piVar5,piVar6);
    if (uVar3 != 4) {
      return uVar3 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}

// FUN_00c6aab0 @ 0x00c6aab0 (SporeApp(V2).c:1353198) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00c6aab0_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  float *pfVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
#define afStack_1c GHIDRA_FARR(float, [2], 0x1c)
#define auStack_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  piVar1 = (int *)((int)this + 0x34);
  pfVar2 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  if (((*pfVar2 != *param_1) || (pfVar2[1] != param_1[1])) || (pfVar2[2] != param_1[2])) {
    if (*(int *)((int)this + 300) != 0) {
      iVar3 = FUN_00b3d350();
      if (iVar3 != 0) {
        iVar3 = FUN_00b3d350();
        if (*(int *)(iVar3 + 0x24) != 0) {
          iVar3 = FUN_00b3d350();
          (**(code **)(**(int **)(iVar3 + 0x24) + 0x58))((void *)(*(int *)(iVar3 + 0x24)), *(undefined4 *)((int)this + 300),0);
          *(undefined4 *)((int)this + 300) = 0;
        }
      }
    }
    iVar3 = *piVar1;
    pfVar2 = afStack_1c;
    pvVar4 = (void *)FUN_00b3d350();
    uVar5 = FUN_00b815a0(pvVar4,pfVar2,param_1);
    (**(code **)(iVar3 + 0x38))(uVar5);
    uVar5 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    puVar6 = auStack_14;
    pvVar4 = (void *)FUN_00b3d350();
    FUN_00b7f190(pvVar4,puVar6,uVar5);
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), auStack_14);
    *(undefined1 *)((int)this + 0x120) = 1;
  }
  return;
}
#undef afStack_1c
#undef auStack_14

// FUN_00c6ab90 @ 0x00c6ab90 (SporeApp(V2).c:1353241) [vcall_this]
void FUN_00c6ab90(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  if (((*(int *)(param_1 + 300) == 0) && (*(int *)(param_1 + 0xd0) != 0)) &&
     (*(int *)(*(int *)(param_1 + 0xd0) + 0x90) != 0)) {
    iVar1 = FUN_00b3d350();
    if (*(int **)(iVar1 + 0x24) != (int *)0x0) {
      uVar2 = (**(code **)(**(int **)(iVar1 + 0x24) + 0x54))
                        ((void *)(*(int *)(iVar1 + 0x24)), *(int *)(param_1 + 0xd0) + 8,
                         *(undefined4 *)(*(int *)(param_1 + 0xd0) + 0x90));
      *(undefined4 *)(param_1 + 300) = uVar2;
    }
    iVar1 = FUN_00b3d430();
    if (iVar1 != 0) {
      FUN_00bbc3f0(iVar1);
      return;
    }
  }
  return;
}

// FUN_00c6abf0 @ 0x00c6abf0 (SporeApp(V2).c:1353267)
void * FUN_00c6abf0(void *this, uint param_1)
{
  void *pvVar1;
  uint *puVar2;
  
  if (param_1 < (uint)((*(int *)((int)this + 0xac) - *(int *)((int)this + 0xa8)) / 0xc)) {
    puVar2 = (uint *)(*(int *)((int)this + 0xa8) + param_1 * 0xc);
    pvVar1 = (void *)FUN_00401090();
    pvVar1 = FUN_004df550(pvVar1,puVar2);
    return pvVar1;
  }
  return (void *)0x0;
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

// FUN_00c6acc0 @ 0x00c6acc0 (SporeApp(V2).c:1353318) [vcall_this]
int FUN_00c6acc0(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x160) != 0) {
                    // WARNING: Could not recover jumptable at 0x00c6acd2. Too many branches
                    // WARNING: Treating indirect jump as call
    iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x160) + 0x34) + 0x2c))((void *)(*(int *)(param_1 + 0x160) + 0x34));
    return iVar1;
  }
  return param_1 + 0x34;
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

// FUN_00c6b040 @ 0x00c6b040 (SporeApp(V2).c:1353495) [ci_lift, frame, vcall_this]
#undef DAT_01693e50
#undef DAT_01693e54
#undef DAT_01693e58
#define DAT_01693e50 (*(undefined4 *)GIMG(0x1693e50))
#define DAT_01693e54 (*(undefined4 *)GIMG(0x1693e54))
#define DAT_01693e58 (*(undefined4 *)GIMG(0x1693e58))
void FUN_00c6b040_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x48);
  uint *puVar1;
  void *this_00;
  float *pfVar2;
  int *piVar3;
  void *this_01;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
#define local_48 GHIDRA_FVAR(int, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define afStack_1c GHIDRA_FARR(float, [3], 0x1c)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar3 = &local_48;
  iVar4 = *(int *)((int)this + 0x1f0);
  if (((0 < iVar4) && (iVar4 != 0x7fffffff)) &&
     (iVar5 = *(int *)((int)this + 500), *(char *)(iVar5 + 400) == '\0')) {
    param_1 = iVar4 - param_1;
    local_48 = 0;
    if (-1 < param_1) {
      piVar3 = &param_1;
    }
    iVar4 = *piVar3;
    *(int *)((int)this + 0x1f0) = iVar4;
    if (iVar4 == 0) {
      *(undefined4 *)((int)this + 0x1e8) = 3;
      *(undefined1 *)((int)this + 0x1ec) = 1;
      if (iVar5 != 0) {
        *(undefined1 *)(iVar5 + 0xfc) = 1;
      }
      FUN_00c6a100((int)this);
      FUN_00bc3130((int)this + 0x1f8);
      piVar3 = (int *)((int)this + 0x34);
      FUN_00b530e0(piVar3,0);
      if (*(int *)((int)this + 0x218) != 0) {
        this_00 = (void *)FUN_00b3d350();
        pfVar2 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
        fStack_44 = *pfVar2;
        fStack_40 = pfVar2[1];
        fStack_3c = pfVar2[2];
        piVar3 = (int *)FUN_0067dd10();
        piVar3 = (int *)(**(code **)(*piVar3 + 0x50))((void *)(piVar3));
        this_01 = (void *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
        fStack_38 = DAT_01693e50;
        fStack_34 = DAT_01693e54;
        fStack_30 = DAT_01693e58;
        if (this_01 != (void *)0x0) {
          FUN_007c3d30(this_01,&fStack_38,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
        }
        iVar4 = FUN_00d51660();
        iVar4 = FUN_00ff0420(iVar4);
        if (iVar4 == 0) {
          fStack_2c = fStack_38 - fStack_44;
          fStack_28 = fStack_34 - fStack_40;
          fStack_24 = fStack_30 - fStack_3c;
          FUN_00449c20(afStack_1c,&fStack_2c);
          pfVar2 = FUN_00b7f250(this_00,&fStack_2c,&fStack_44,afStack_1c);
          fStack_10 = *pfVar2;
          fStack_c = pfVar2[1];
          fStack_8 = pfVar2[2];
          fStack_4 = pfVar2[3];
        }
        else {
          pfVar2 = (float *)(**(code **)(*(int *)(iVar4 + 0xc0) + 0x2c))((void *)(iVar4 + 0xc0));
          fStack_2c = *pfVar2 - fStack_44;
          fStack_28 = pfVar2[1] - fStack_40;
          fStack_24 = pfVar2[2] - fStack_3c;
          FUN_00449c20(afStack_1c,&fStack_2c);
          pfVar2 = FUN_00b7f250(this_00,&fStack_2c,&fStack_44,afStack_1c);
          fStack_10 = *pfVar2;
          fStack_c = pfVar2[1];
          fStack_8 = pfVar2[2];
          fStack_4 = pfVar2[3];
        }
        (**(code **)(*(int *)(*(int *)((int)this + 0x218) + 0xc0) + 0x44))((void *)(*(int *)((int)this + 0x218) + 0xc0), &fStack_44,&fStack_10);
        puVar1 = (uint *)(*(int *)((int)this + 0x218) + 0xb58);
        *puVar1 = *puVar1 & 0xfffff7ff;
        *(undefined1 *)(*(int *)((int)this + 0x218) + 0x135) = 1;
        FUN_00bc97f0((void *)(*(int *)(*(int *)((int)this + 0x218) + 0xb4c) + 8),0,0x1000000,
                     0x40a00000,(int *)0x0);
        return;
      }
      piVar7 = *(int **)((int)this + 500);
      iVar4 = piVar7[0x29];
      uVar6 = 0;
      iVar5 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      piVar3 = FUN_00c099e0(iVar5,iVar4,uVar6,piVar7);
      FUN_00bc97f0((void *)(piVar3[0x2d3] + 8),0,0x1000000,0x40a00000,(int *)0x0);
    }
  }
  return;
}
#undef local_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef afStack_1c
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_01693e50
#undef DAT_01693e54
#undef DAT_01693e58
#define DAT_01693e50 (*(float *)GIMG(0x1693e50))
#define DAT_01693e54 (*(float *)GIMG(0x1693e54))
#define DAT_01693e58 (*(float *)GIMG(0x1693e58))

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

// FUN_00c6b440 @ 0x00c6b440 (SporeApp(V2).c:1353631) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00c6b440_ghidra(void *this, int *param_1)
{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  piVar3 = *(int **)((int)this + 0x164);
  if (piVar3 == param_1) {
    iVar5 = 0;
    if (piVar3 != (int *)0x0) {
      *(uint *)(piVar3[0x2d3] + 0x5fc) = *(uint *)(piVar3[0x2d3] + 0x5fc) & 0xffbfffff;
    }
    piVar3 = *(int **)((int)this + 0x164);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x164) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    if (0 < (int)(*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) & 0xfffffffcU)) {
      do {
        piVar3 = BuildingTarget(*(int **)(*(int *)((int)this + 0x40) + iVar5 * 4));
        if ((piVar3 != param_1) &&
           (uVar4 = FUN_00c6af40((int)piVar3,(int)this), (char)uVar4 != '\0')) {
          piVar2 = *(int **)((int)this + 0x164);
          if (piVar3 != piVar2) {
            if (piVar3 != (int *)0x0) {
              (**(code **)*piVar3)((void *)(piVar3));
            }
            *(int **)((int)this + 0x164) = piVar3;
            if (piVar2 != (int *)0x0) {
              (**(code **)(*piVar2 + 4))((void *)(piVar2));
            }
          }
          puVar1 = (uint *)(*(int *)(*(int *)((int)this + 0x164) + 0xb4c) + 0x5fc);
          *puVar1 = *puVar1 | 0x400000;
          break;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) >> 2);
    }
  }
  if (*(int **)((int)this + 0x194) == param_1) {
    FUN_00c02c20(param_1,0);
    piVar3 = *(int **)((int)this + 0x194);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x194) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c6b540 @ 0x00c6b540 (SporeApp(V2).c:1353687) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00c6b540_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if ((*(char *)(param_1 + 400) == '\0') &&
     (piVar2 = (int *)((*(int *)(param_1 + 0xf4) -
                       (*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2)) -
                      *(int *)(param_1 + 0xf8)), 0 < (int)piVar2)) {
    if (*(int *)(param_1 + 0x160) == 0) {
      iVar1 = param_1 + 0x34;
    }
    else {
      iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x160) + 0x34) + 0x2c))((void *)(*(int *)(param_1 + 0x160) + 0x34));
    }
    FUN_00c69f80(param_1);
    FUN_00c09fa0(iVar1,*(float *)(param_1 + 0xa4),piVar2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c6b5b0 @ 0x00c6b5b0 (SporeApp(V2).c:1353711) [frame, vcall_this]
#undef DAT_01693e50
#undef DAT_01693e54
#undef DAT_01693e58
#define DAT_01693e50 (*(undefined4 *)GIMG(0x1693e50))
#define DAT_01693e54 (*(undefined4 *)GIMG(0x1693e54))
#define DAT_01693e58 (*(undefined4 *)GIMG(0x1693e58))
void FUN_00c6b5b0(int param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  void *this;
  float *pfVar2;
  float fVar3;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = (void *)FUN_00b3d350();
  local_c = DAT_01693e50;
  local_8 = DAT_01693e54;
  local_4 = DAT_01693e58;
  fVar3 = *(float *)(param_1 + 0x108);
  if (*(float *)(param_1 + 0x108) <= 1.5258789e-05) {
    fVar3 = DAT_01582e8c;
  }
  if (*(int *)(param_1 + 0x160) == 0) {
    pfVar2 = (float *)(param_1 + 0x34);
  }
  else {
    pfVar2 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x160) + 0x34) + 0x2c))((void *)(*(int *)(param_1 + 0x160) + 0x34));
  }
  cVar1 = FUN_00b8bb70(this,pfVar2,fVar3,&local_c);
  if (cVar1 != '\0') {
    *(float *)(param_1 + 0x20c) = local_c;
    *(undefined4 *)(param_1 + 0x210) = local_8;
    *(undefined4 *)(param_1 + 0x214) = local_4;
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_01693e50
#undef DAT_01693e54
#undef DAT_01693e58
#define DAT_01693e50 (*(float *)GIMG(0x1693e50))
#define DAT_01693e54 (*(float *)GIMG(0x1693e54))
#define DAT_01693e58 (*(float *)GIMG(0x1693e58))

// FUN_00c6b660 @ 0x00c6b660 (SporeApp(V2).c:1353749) [ci_lift, frame, vcall_this]
#undef _DAT_01693eac
#define _DAT_01693eac (*(undefined4 *)GIMG(0x1693eac))
float * FUN_00c6b660_ghidra(void *this, float *param_1, int param_2)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  void *pvVar6;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  int iVar10;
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
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (param_2 == 0) {
    if (*(int *)((int)this + 0x160) == 0) {
      pfVar4 = (float *)((int)this + 0x34);
    }
    else {
      pfVar4 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x160) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x160) + 0x34));
    }
    *param_1 = *pfVar4;
    param_1[1] = pfVar4[1];
    param_1[2] = pfVar4[2];
    return param_1;
  }
  fVar7 = (float10)FUN_00572a10(*(float *)((int)this + 0x114),*(float *)((int)this + 0x118));
  iVar10 = *(int *)((int)this + 0x10c);
  fVar2 = (float)fVar7;
  fVar9 = (float)(param_2 + -1) * _DAT_01693eac;
  if (*(int *)((int)this + 0x160) == 0) {
    pfVar4 = (float *)((int)this + 0x34);
  }
  else {
    pfVar4 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x160) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x160) + 0x34));
  }
  fVar1 = *pfVar4;
  fVar3 = 1.0 / SQRT(fVar1 * fVar1 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2]);
  fVar7 = (float10)(fVar9 / (float)(iVar10 + -1)) * (float10)0.5;
  fVar8 = (float10)fsin(fVar7);
  fStack_18 = (float)fVar8;
  fVar7 = (float10)fcos(fVar7);
  fStack_20 = fStack_18 * fVar1 * fVar3;
  fStack_1c = pfVar4[1] * fVar3 * fStack_18;
  fStack_18 = pfVar4[2] * fVar3 * fStack_18;
  fStack_14 = (float)fVar7;
  if (*(int *)((int)this + 0x160) == 0) {
    iVar10 = (int)this + 0x34;
    pfVar4 = afStack_10;
    pvVar6 = (void *)FUN_00b3d350();
    FUN_00b7f190(pvVar6,pfVar4,iVar10);
    pfVar4 = (float *)FUN_0059aed0(&fStack_38,(float *)&DAT_01693ea0,afStack_10);
    fStack_44 = *pfVar4;
    fStack_40 = pfVar4[1];
    fStack_3c = pfVar4[2];
    pfVar4 = (float *)FUN_0059aed0(&fStack_38,&fStack_44,&fStack_20);
  }
  else {
    pfVar4 = &fStack_20;
    pfVar5 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x160) + 0x34) + 0x5c))((void *)(*(int *)((int)this + 0x160) + 0x34), &fStack_38)
    ;
    pfVar4 = (float *)FUN_0059aed0(&fStack_44,pfVar5,pfVar4);
  }
  fStack_44 = *pfVar4 * fVar2;
  fStack_40 = pfVar4[1] * fVar2;
  fStack_3c = pfVar4[2] * fVar2;
  if (*(int *)((int)this + 0x160) == 0) {
    pfVar4 = (float *)((int)this + 0x34);
  }
  else {
    pfVar4 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x160) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x160) + 0x34));
  }
  fStack_38 = fStack_44 + *pfVar4;
  fStack_34 = pfVar4[1] + fStack_40;
  fStack_30 = pfVar4[2] + fStack_3c;
  pfVar4 = &fStack_38;
  pfVar5 = &fStack_2c;
  pvVar6 = (void *)FUN_00b3d350();
  FUN_00b815a0(pvVar6,pfVar5,pfVar4);
  *param_1 = fStack_2c;
  param_1[1] = fStack_28;
  param_1[2] = fStack_24;
  return param_1;
}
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
#undef afStack_10
#undef _DAT_01693eac

// FUN_00c6b8e0 @ 0x00c6b8e0 (SporeApp(V2).c:1353850) [frame]
int FUN_00c6b8e0(void *this, undefined4 param_1, float *param_2)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  void *this_00;
  float *pfVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  FUN_00b3d3c0();
  this_00 = (void *)FUN_00b3d350();
  FUN_00b88420((int)this_00);
  iVar4 = *(int *)((int)this + 0x1f8) - *(int *)((int)this + 500);
  iVar5 = 0;
  if (0 < iVar4) {
    do {
      if (*(char *)(iVar5 + *(int *)((int)this + 500)) == '\0') {
        FUN_00c6b660(this,&local_18,iVar5);
        piVar1 = (int *)(*(int *)((int)this + 0x1e0) + iVar5 * 4);
        if (*(int *)(*(int *)((int)this + 0x1e0) + iVar5 * 4) == 1) {
          *piVar1 = 0;
          pfVar2 = (float *)FUN_00b7ee70(this_00,local_c,&local_18);
          if (SQRT(*pfVar2 * *pfVar2 + pfVar2[1] * pfVar2[1] + pfVar2[2] * pfVar2[2]) < 0.65) {
            uVar3 = FUN_00b7e840(this_00,&local_18);
            if ((uVar3 & 0x98000000) == 0) {
              *piVar1 = 2;
              goto LAB_00c6b9b3;
            }
          }
        }
        if (*piVar1 == 2) {
LAB_00c6b9b3: ;
          *(undefined1 *)(iVar5 + *(int *)((int)this + 500)) = 1;
          *param_2 = local_18;
          param_2[1] = local_14;
          param_2[2] = local_10;
          return iVar5;
        }
        if (iVar5 == 0) {
          *piVar1 = 2;
          **(undefined1 **)((int)this + 500) = 1;
          *param_2 = local_18;
          param_2[1] = local_14;
          param_2[2] = local_10;
          return 0;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  return -1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00c6ba20 @ 0x00c6ba20 (SporeApp(V2).c:1353910) [ci_lift, frame, unknown_ret]
undefined4 FUN_00c6ba20_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  byte bVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  uint uVar9;
  float10 fVar10;
  float fVar11;
  float *pfVar12;
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
  
  fVar1 = *param_1;
  fVar11 = ABS(fVar1);
  fVar2 = param_1[1];
  fVar7 = ABS(fVar2);
  fVar3 = param_1[2];
  fVar6 = ABS(fVar3);
  if ((fVar6 < fVar11) || (fVar6 < fVar7)) {
    if (fVar7 < fVar11) {
      local_1c = (int)((fVar2 / fVar1 + 1.0) * 64.0);
      local_18 = (int)((param_1[2] / fVar11 + 1.0) * 64.0);
      uVar9 = 2;
      if (*param_1 < 0.0) {
        uVar9 = 3;
      }
    }
    else {
      local_1c = (int)((fVar3 / fVar2 + 1.0) * 64.0);
      local_18 = (int)((*param_1 / fVar7 + 1.0) * 64.0);
      if (param_1[1] < 0.0) {
        uVar9 = 5;
      }
      else {
        uVar9 = 4;
      }
    }
  }
  else {
    local_1c = (int)((fVar1 / fVar3 + 1.0) * 64.0);
    local_18 = (int)((param_1[1] / fVar6 + 1.0) * 64.0);
    if (param_1[2] < 0.0) {
      uVar9 = 1;
    }
    else {
      uVar9 = 0;
    }
  }
  if (local_1c == 0x80) {
    local_1c = 0x7f;
  }
  if (local_18 == 0x80) {
    local_18 = 0x7f;
  }
  iVar8 = ((int)uVar9 >> 1) * 4;
  fVar3 = ((float)local_1c + 0.5) * 0.015625 - 1.0;
  fVar1 = ((float)local_18 + 0.5) * 0.015625 - 1.0;
  fVar2 = 1.0 / SQRT(fVar1 * fVar1 + fVar3 * fVar3 + 1.0);
  fVar11 = fVar2;
  if ((uVar9 & 1) != 0) {
    fVar11 = -fVar2;
  }
  bVar4 = (&DAT_014718b1)[iVar8];
  bVar5 = (&DAT_014718b2)[iVar8];
  local_28[(byte)(&DAT_014718b0)[iVar8]] = fVar11 * fVar3;
  pfVar12 = local_28;
  local_28[bVar4] = fVar2 * fVar1;
  local_28[bVar5] = fVar11;
  iVar8 = FUN_00b3d350();
  fVar10 = FUN_00b7ef70(iVar8,pfVar12);
  local_28[0] = (float)((float10)local_28[0] * fVar10);
  local_28[1] = (float)((float10)local_28[1] * fVar10);
  local_28[2] = (float)(fVar10 * (float10)local_28[2]);
  if (*(void **)((int)this + 0x160) != (void *)0x0) {
    FUN_00c6aab0(*(void **)((int)this + 0x160),local_28);
  }
  *(float *)((int)this + 0x34) = local_28[0];
  *(float *)((int)this + 0x38) = local_28[1];
  *(float *)((int)this + 0x3c) = local_28[2];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_28
#undef local_1c
#undef local_18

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

// FUN_00c6bdc0 @ 0x00c6bdc0 (SporeApp(V2).c:1354062)
int FUN_00c6bdc0(int param_1)
{
  if (*(char *)(param_1 + 0x208) == '\0') {
    *(undefined1 *)(param_1 + 0x208) = 1;
    FUN_00c6b5b0(param_1);
  }
  return param_1 + 0x20c;
}

// FUN_00c6bde0 @ 0x00c6bde0 (SporeApp(V2).c:1354074) [ci_lift, vcall_unknown_this]
void FUN_00c6bde0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01471c08;
  param_1[1] = &PTR_LAB_01471bf8;
  iVar1 = param_1[0x7d];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x78];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00b638b0(param_1 + 0x70);
  FUN_00b638b0(param_1 + 0x68);
  if ((int *)param_1[0x65] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x65] + 4))();
  }
  sym_8_DoClear(param_1 + 0x5a);
  FUN_00926640((int)(param_1 + 0x5c));
  if ((int *)param_1[0x59] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x59] + 4))();
  }
  if ((int *)param_1[0x58] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x58] + 4))();
  }
  FUN_00b638b0(param_1 + 0x4c);
  iVar1 = param_1[0x2a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00ae6970(param_1 + 0x15);
  FUN_00ae6970(param_1 + 0x10);
  FUN_00b184c0(param_1);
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

// FUN_00c6c110 @ 0x00c6c110 (SporeApp(V2).c:1354218) [frame, reloc_const, reloc_const_func]
#undef DAT_01693e50
#undef DAT_01693e54
#undef DAT_01693e58
#define DAT_01693e50 (*(undefined4 *)GIMG(0x1693e50))
#define DAT_01693e54 (*(undefined4 *)GIMG(0x1693e54))
#define DAT_01693e58 (*(undefined4 *)GIMG(0x1693e58))
undefined4 * FUN_00c6c110(undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  FUN_00b18660(param_1);
  *param_1 = &PTR_FUN_01471c08;
  param_1[1] = &PTR_LAB_01471bf8;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x20] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x21) = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *(undefined1 *)((int)param_1 + 0x85) = 1;
  param_1[0x25] = 0x7f7fffff;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2f] = 0;
  param_1[0x2a] = param_1 + 0x30;
  param_1[0x2b] = param_1 + 0x30;
  param_1[0x2c] = param_1 + 0x3c;
  param_1[0x42] = 0;
  param_1[0x44] = 1;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  *(undefined1 *)(param_1 + 0x3f) = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x43] = 0;
  param_1[0x45] = 0x41200000;
  param_1[0x46] = 0x41700000;
  *(undefined1 *)(param_1 + 0x4a) = 1;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 5;
  param_1[0x4b] = 0;
  FUN_00b63890(param_1 + 0x4c);
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  FUN_00926720(local_20,0xc,4,8,(int *)0x0,-1,((int)SP_cRegistry_GetCacheType),((int)FUN_00f47410),((int)GIMG(0x1466904)));
  puVar1 = param_1 + 0x5a;
  puVar3 = local_20;
  puVar4 = param_1 + 0x5c;
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *puVar1 = puVar1;
  param_1[0x5b] = puVar1;
  FUN_00926640((int)local_20);
  *(undefined1 *)(param_1 + 100) = 0;
  *(undefined1 *)((int)param_1 + 0x191) = 0;
  *(undefined1 *)((int)param_1 + 0x192) = 0;
  param_1[0x65] = 0;
  *(undefined1 *)(param_1 + 0x66) = 0;
  FUN_00b63890(param_1 + 0x68);
  FUN_00b63890(param_1 + 0x70);
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  *(undefined1 *)(param_1 + 0x82) = 0;
  param_1[0x83] = DAT_01693e50;
  param_1[0x84] = DAT_01693e54;
  param_1[0x85] = DAT_01693e58;
  return param_1;
}
#undef local_20
#undef DAT_01693e50
#undef DAT_01693e54
#undef DAT_01693e58
#define DAT_01693e50 (*(float *)GIMG(0x1693e50))
#define DAT_01693e54 (*(float *)GIMG(0x1693e54))
#define DAT_01693e58 (*(float *)GIMG(0x1693e58))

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

// FUN_00c6c8c0 @ 0x00c6c8c0 (SporeApp(V2).c:1354537) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00c6c8c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  void *this;
  int *piVar8;
  int *piVar9;
  int iVar10;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
  
  this = (void *)FUN_00b3d300();
  puVar1 = (undefined4 *)(param_1 + 0x40);
  FUN_00b93c60(&local_14,*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2);
  piVar8 = local_14;
  FUN_00829110((int *)&local_18,(int *)*puVar1,*(int **)(param_1 + 0x44),(int)local_14);
  for (; piVar8 != local_18; piVar8 = piVar8 + 1) {
    (**(code **)(*(int *)*piVar8 + 200))((void *)(*piVar8), 1);
  }
  for (piVar8 = FUN_006782c0(local_18,local_18,local_14); piVar8 < local_18; piVar8 = piVar8 + 1) {
    if ((int *)*piVar8 != (int *)0x0) {
      (**(code **)(*(int *)*piVar8 + 4))((void *)(*piVar8));
    }
  }
  piStack_10 = local_18 + -((int)local_18 - (int)local_14 >> 2);
  FUN_00e25bd0(puVar1,(int *)*puVar1,*(int **)(param_1 + 0x44));
  puVar1 = (undefined4 *)(param_1 + 0x168);
  puVar6 = *(undefined4 **)(param_1 + 0x168);
  while (puVar6 != puVar1) {
    puVar2 = (undefined4 *)*puVar6;
    if ((int *)puVar6[2] != (int *)0x0) {
      (**(code **)(*(int *)puVar6[2] + 4))();
    }
    *puVar6 = *(undefined4 *)(param_1 + 0x180);
    *(undefined4 **)(param_1 + 0x180) = puVar6;
    puVar6 = puVar2;
  }
  *puVar1 = puVar1;
  *(undefined4 **)(param_1 + 0x16c) = puVar1;
  if (*(int **)(param_1 + 0x194) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x194) + 200))((void *)(*(int *)(param_1 + 0x194)), 1);
    piVar8 = *(int **)(param_1 + 0x194);
    if (piVar8 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x194) = 0;
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  if (*(int **)(param_1 + 0x164) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x164) + 200))((void *)(*(int *)(param_1 + 0x164)), 1);
    piVar8 = *(int **)(param_1 + 0x164);
    if (piVar8 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x164) = 0;
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  pvVar3 = *(void **)(param_1 + 0x1f8);
  pvVar4 = *(void **)(param_1 + 500);
  memcpy(pvVar4,pvVar3,0);
  *(int *)(param_1 + 0x1f8) = (int)pvVar4 + (*(int *)(param_1 + 0x1f8) - (int)pvVar3);
  pvVar3 = *(void **)(param_1 + 0x1e4);
  pvVar4 = *(void **)(param_1 + 0x1e0);
  memcpy(pvVar4,pvVar3,0);
  *(int *)(param_1 + 0x1e4) = *(int *)(param_1 + 0x1e4) + ((int)pvVar3 - (int)pvVar4 >> 2) * -4;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
  iVar10 = (int)((ulonglong)
                 ((longlong)(*(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68)) * -0x2aaaaaab) >>
                0x20);
  *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + ((iVar10 >> 1) - (iVar10 >> 0x1f)) * 0xc;
  *(undefined1 *)(param_1 + 0x208) = 0;
  if (*(int **)(param_1 + 0x160) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x160) + 0x44))((void *)(*(int *)(param_1 + 0x160)));
    FUN_00b225d0(this,*(int **)(param_1 + 0x160));
    piVar8 = *(int **)(param_1 + 0x160);
    if (piVar8 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x160) = 0;
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  iVar10 = FUN_00989360((int)this);
  if (iVar10 == param_1) {
    FUN_00b1fdc0(this,(int *)0x0);
  }
  piVar5 = *(int **)(param_1 + 0x58);
  for (piVar8 = *(int **)(param_1 + 0x54); piVar8 != piVar5; piVar8 = piVar8 + 1) {
    iVar10 = *piVar8;
    piVar9 = *(int **)(iVar10 + 500);
    if (piVar9 != (int *)0x0) {
      *(undefined4 *)(iVar10 + 500) = 0;
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
    piVar9 = *(int **)(iVar10 + 0x218);
    if (piVar9 != (int *)0x0) {
      *(undefined4 *)(iVar10 + 0x218) = 0;
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
    FUN_00b225d0(this,(int *)*piVar8);
  }
  local_18 = *(int **)(param_1 + 0x54);
  piVar8 = *(int **)(param_1 + 0x58);
  piVar9 = FUN_006782c0(piVar8,piVar8,local_18);
  piVar5 = *(int **)(param_1 + 0x58);
  piVar7 = piStack_10;
  for (; piStack_10 = piVar7, piVar9 < piVar5; piVar9 = piVar9 + 1) {
    if ((int *)*piVar9 != (int *)0x0) {
      (**(code **)(*(int *)*piVar9 + 4))((void *)(*piVar9));
    }
    piVar7 = piStack_10;
  }
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + ((int)piVar8 - (int)local_18 >> 2) * -4;
  for (piVar8 = local_14; piVar8 < piVar7; piVar8 = piVar8 + 1) {
    if ((int *)*piVar8 != (int *)0x0) {
      (**(code **)(*(int *)*piVar8 + 4))((void *)(*piVar8));
    }
  }
  if ((local_14 != (int *)0x0) && (local_14[-1] != 0)) {
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_18
#undef local_14
#undef piStack_10

// FUN_00c6cbf0 @ 0x00c6cbf0 (SporeApp(V2).c:1354667) [frame, vcall_this]
void FUN_00c6cbf0(int param_1)
{
  GHIDRA_FRAME(0x98);
  float *pfVar1;
  undefined4 *puVar2;
  int iVar3;
  float *pfVar4;
  void *this;
  undefined4 *puVar5;
  float10 fVar6;
  float fVar7;
  undefined4 **ppuVar8;
  char cVar9;
  int *piVar10;
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define local_94 GHIDRA_FVAR(undefined4 *, 0x94)
#define local_80 GHIDRA_FARR(undefined4, [32], 0x80)
  
  if (*(char *)(param_1 + 0x208) == '\0') {
    *(undefined1 *)(param_1 + 0x208) = 1;
    FUN_00c6b5b0(param_1);
  }
  if (*(char *)(param_1 + 0x7c) == '\0') {
    *(undefined1 *)(param_1 + 0x7c) = 1;
    fVar7 = *(float *)(param_1 + 0x108);
    if (*(float *)(param_1 + 0x108) <= 1.5258789e-05) {
      fVar7 = DAT_01582e8c;
    }
    iVar3 = FUN_00b3d350();
    fVar6 = FUN_00b7e390(iVar3);
    local_98 = local_80;
    local_94 = local_98;
    if (*(int *)(param_1 + 0x160) == 0) {
      pfVar4 = (float *)(param_1 + 0x34);
    }
    else {
      pfVar4 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x160) + 0x34) + 0x2c))((void *)(*(int *)(param_1 + 0x160) + 0x34));
    }
    piVar10 = (int *)0x0;
    cVar9 = '\0';
    ppuVar8 = &local_98;
    this = (void *)FUN_00b3d440();
    FUN_00b09340(this,pfVar4,fVar7,(int *)ppuVar8,cVar9,piVar10);
    puVar2 = local_94;
    for (puVar5 = local_98; puVar5 != puVar2; puVar5 = puVar5 + 1) {
      pfVar4 = (float *)*puVar5;
      if ((float)(fVar6 * fVar6) < *pfVar4 * *pfVar4 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2]
         ) {
        pfVar1 = *(float **)(param_1 + 0x6c);
        if (pfVar1 < *(float **)(param_1 + 0x70)) {
          *(float **)(param_1 + 0x6c) = pfVar1 + 3;
          if (pfVar1 != (float *)0x0) {
            *pfVar1 = *pfVar4;
            pfVar1[1] = pfVar4[1];
            pfVar1[2] = pfVar4[2];
          }
        }
        else {
          FUN_004b5ad0((void *)(param_1 + 0x68),pfVar1,pfVar4);
        }
      }
    }
    if ((local_98 != (undefined4 *)0x0) && (local_98[-1] != 0)) {
      FUN_00f47380((int)local_98);
    }
  }
  return;
}
#undef local_98
#undef local_94
#undef local_80

// FUN_00c6cf10 @ 0x00c6cf10 (SporeApp(V2).c:1354738) [ci_lift, frame, vcall_this]
#undef DAT_0150c8d8
#define DAT_0150c8d8 (*(int *)GIMG(0x150c8d8))
int * FUN_00c6cf10_ghidra(void *this, double param_1_, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = this;
  pvVar2 = (void *)FUN_00b3d300();
  *(undefined1 *)((int)this + 0x198) = 1;
  *(undefined1 *)((int)this + 0xfc) = 1;
  piVar3 = FUN_00b20c60(pvVar2,0x2a034cd);
  local_4 = piVar3;
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)((void *)(piVar3));
  }
  piVar1 = (int *)piVar3[0x7d];
  if (this != piVar1) {
    (*(code *)**(undefined4 **)this)((void *)(this));
    piVar3[0x7d] = (int)this;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)((int)this + 0x58);
  if (piVar1 < *(int **)((int)this + 0x5c)) {
    *(int **)((int)this + 0x58) = piVar1 + 1;
    if ((piVar1 != (int *)0x0) && (*piVar1 = (int)piVar3, piVar3 != (int *)0x0)) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
  }
  else {
    FUN_00aea5d0((void *)((int)this + 0x54),piVar1,(int *)&local_4);
    piVar3 = local_4;
  }
  piVar1 = piVar3 + 0xd;
  *(undefined1 *)(piVar3 + 0x7b) = 1;
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), param_1);
  (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), param_1);
  piVar3[0x7a] = param_2;
  if (GHIDRA_PART(uchar, param_1, 0) != '\0') {
    FUN_00c6a100((int)piVar3);
  }
  piVar3[0x7c] = DAT_0150c8d8;
  if (param_3 != (int *)0x0) {
    local_4 = (int *)piVar3[0x86];
    if (param_3 != local_4) {
      (**(code **)*param_3)((void *)(param_3));
      piVar3[0x86] = (int)param_3;
      if (local_4 != (int *)0x0) {
        (**(code **)(*local_4 + 4))((void *)(local_4));
      }
    }
    if (GHIDRA_PART(uchar, param_1, 0) == '\0') {
      iVar4 = FUN_00a68fb0(&DAT_01601760,1000);
      iVar4 = iVar4 + 0x9c4;
    }
    else {
      iVar4 = 0x9c4;
    }
    piVar3[0x7c] = iVar4;
  }
  iVar4 = *(int *)((int)this + 0xa4);
  fVar5 = FUN_00c6a180(SQRT(*(float *)(iVar4 + 0x554) * *(float *)(iVar4 + 0x554) +
                            *(float *)(iVar4 + 0x558) * *(float *)(iVar4 + 0x558) +
                            *(float *)(iVar4 + 0x55c) * *(float *)(iVar4 + 0x55c)));
  param_1 = (float)fVar5;
  pvVar2 = (void *)FUN_00401090();
  iVar4 = FUN_004df420(pvVar2);
  if (*(int *)((int)this + 0xa4) == iVar4) {
    fVar5 = FUN_00c0b440((uint)_Dst_0169e370);
    local_4 = (int *)ghidra_f2p((float)fVar5);
    fVar5 = FUN_00d2e800(0);
    param_1 = (float)(fVar5 * (float10)ghidra_p2f((void *)(local_4)) * (float10)param_1);
  }
  piVar3[0x88] = (int)param_1;
  (**(code **)(*piVar1 + 0x40))((void *)(piVar1), param_1);
  (**(code **)(*piVar3 + 4))((void *)(piVar3));
  return piVar3;
}
#undef local_4
#undef DAT_0150c8d8
#define DAT_0150c8d8 (*(undefined4 *)GIMG(0x150c8d8))

// FUN_00c6d0f0 @ 0x00c6d0f0 (SporeApp(V2).c:1354826) [ci_lift, frame]
#undef _DAT_015778b8
#undef _DAT_015778bc
#undef _DAT_015778c0
#undef _DAT_01693eac
#define _DAT_015778b8 (*(undefined4 *)GIMG(0x15778b8))
#define _DAT_015778bc (*(undefined4 *)GIMG(0x15778bc))
#define _DAT_015778c0 (*(undefined4 *)GIMG(0x15778c0))
#define _DAT_01693eac (*(undefined4 *)GIMG(0x1693eac))
void FUN_00c6d0f0_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0xc8);
  int iVar1;
  float *pfVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  char cVar15;
  int *piVar16;
#define local_c4 GHIDRA_FVAR(int *, 0xc4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(int, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(void *, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FARR(float, [3], 0x4c)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FARR(float, [7], 0x30)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  local_58 = this;
  iVar1 = FUN_00b3d300();
  local_68 = (int *)FUN_00b1f9c0(iVar1);
  iVar1 = *(int *)((int)this + 0xa4);
  iVar6 = 0;
  iVar5 = (local_68[1] - *local_68 >> 2) + 1;
  local_84 = 1.0;
  if (iVar1 != 0) {
    local_a0 = SQRT(*(float *)(iVar1 + 0x554) * *(float *)(iVar1 + 0x554) +
                    *(float *)(iVar1 + 0x558) * *(float *)(iVar1 + 0x558) +
                    *(float *)(iVar1 + 0x55c) * *(float *)(iVar1 + 0x55c));
    fVar7 = FUN_00c0b440((uint)_Dst_0169e370);
    fVar8 = FUN_00d2e800(0);
    local_84 = (float)(fVar8 * (float10)(float)fVar7 * (float10)local_a0);
  }
  fVar7 = (float10)(DAT_015778b4 * 0.5);
  fVar8 = (float10)fsin(fVar7);
  local_94 = (float)((float10)_DAT_015778b8 * fVar8);
  local_90 = (float)((float10)_DAT_015778bc * fVar8);
  local_8c = (float)(fVar8 * (float10)_DAT_015778c0);
  fVar7 = (float10)fcos(fVar7);
  local_88 = (float)fVar7;
  fVar7 = (float10)(DAT_015778b4 * 0.5);
  fVar8 = (float10)fsin(fVar7);
  fVar11 = (float)fVar8;
  fVar7 = (float10)fcos(fVar7);
  fVar9 = fVar11 * DAT_015778c4;
  fVar10 = fVar11 * DAT_015778c8;
  fVar11 = fVar11 * DAT_015778cc;
  local_b0 = fVar11 * local_90 - fVar10 * local_8c;
  local_ac = local_8c * fVar9 - fVar11 * local_94;
  local_a8 = fVar10 * local_94 - local_90 * fVar9;
  local_40 = (float)fVar7;
  local_78 = local_88 * fVar9 + local_40 * local_94 + local_b0;
  local_74 = fVar10 * local_88 + local_40 * local_90 + local_ac;
  local_70 = fVar11 * local_88 + local_40 * local_8c + local_a8;
  local_6c = local_40 * local_88 - (fVar9 * local_94 + fVar11 * local_8c + fVar10 * local_90);
  pfVar2 = (float *)FUN_0059aed0(local_4c,param_1,&local_78);
  local_3c = *pfVar2;
  local_38 = pfVar2[1];
  local_34 = pfVar2[2];
  pvVar3 = (void *)FUN_00b3d350();
  FUN_00b7f250(pvVar3,local_30,param_1,&local_3c);
  pfVar2 = (float *)FUN_0059aed0(local_4c,(float *)&DAT_01693ea0,local_30);
  fVar11 = *pfVar2;
  fVar9 = pfVar2[2];
  fVar10 = pfVar2[1];
  fVar12 = 1.0 / SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11);
  fVar10 = fVar10 * fVar12;
  local_64 = *param_1;
  fVar9 = fVar9 * fVar12;
  fVar12 = fVar12 * fVar11;
  local_c4 = (int *)ghidra_f2p((1.0 / SQRT(local_64 * local_64 + param_1[1] * param_1[1] +
                                param_1[2] * param_1[2])));
  local_60 = param_1[1] * ghidra_p2f((void *)(local_c4));
  local_64 = ghidra_p2f((void *)(local_c4)) * local_64;
  local_5c = ghidra_p2f((void *)(local_c4)) * param_1[2];
  local_9c = 1;
  local_a4 = 0;
  if (0 < iVar5) {
    local_80 = 6;
    do {
      piVar16 = local_c4;
      local_b0 = *param_1;
      local_ac = param_1[1];
      local_a8 = param_1[2];
      local_c4 = (int *)((uint)local_c4 & 0xffffff00);
      if (0 < iVar6) {
        if (local_80 <= local_a4) {
          local_9c = local_9c + 1;
          local_80 = local_80 + 6;
          local_a4 = 0;
        }
        local_54 = (float)local_9c * local_84;
        fVar7 = (((float10)local_a4 * (float10)_DAT_01693eac) / (float10)local_80) * (float10)0.5;
        fVar8 = (float10)fsin(fVar7);
        fVar11 = (float)fVar8;
        fVar7 = (float10)fcos(fVar7);
        local_50 = local_60 * fVar11;
        fVar13 = local_5c * fVar11;
        fVar11 = fVar11 * local_64;
        local_a0 = local_50 * local_50;
        local_7c = local_50 * fVar11;
        local_98 = fVar13 * local_50;
        local_14 = (float)fVar7;
        local_50 = local_14 * local_50;
        local_a4 = local_a4 + 1;
        local_b0 = (((local_50 + fVar13 * fVar11) * fVar9 + (local_7c - local_14 * fVar13) * fVar10)
                    * 2.0 + (1.0 - (fVar13 * fVar13 + local_a0) * 2.0) * fVar12) * local_54 +
                   local_b0;
        local_ac = (((local_14 * fVar13 + local_7c) * fVar12 +
                    (local_98 - local_14 * fVar11) * fVar9) * 2.0 +
                   (1.0 - (fVar13 * fVar13 + fVar11 * fVar11) * 2.0) * fVar10) * local_54 + local_ac
        ;
        local_a8 = (((local_14 * fVar11 + local_98) * fVar10 + (fVar13 * fVar11 - local_50) * fVar12
                    ) * 2.0 + (1.0 - (fVar11 * fVar11 + local_a0) * 2.0) * fVar9) * local_54 +
                   local_a8;
      }
      pvVar3 = (void *)FUN_00b3d350();
      pfVar2 = (float *)FUN_00b81780(pvVar3,&local_94,&local_b0,2.0,5.0);
      local_78 = *pfVar2 - local_b0;
      local_74 = pfVar2[1] - local_ac;
      local_70 = pfVar2[2] - local_a8;
      FUN_00b7f250(pvVar3,local_10,&local_b0,&local_78);
      if (iVar6 == 0) {
        iVar1 = FUN_00b3d300();
        FUN_00b1fdb0(iVar1);
        local_c4 = (int *)CONCAT31(SUB43(piVar16,1),1);
      }
      cVar15 = '\0';
      pfVar2 = &local_b0;
      pfVar14 = local_4c;
      pvVar3 = (void *)FUN_00b3d350();
      FUN_00b82970(pvVar3,pfVar14,pfVar2,cVar15);
      piVar4 = FUN_00c6cf10(local_58,ghidra_p2f((void *)(local_4c)),(int)local_10,local_c4);
      piVar4[0x21] = piVar4[0x21] | 0x4000;
      piVar16 = piVar4 + 0xd;
      *(undefined1 *)((int)piVar4 + 0xa5) = 1;
      pvVar3 = (void *)FUN_00b3d310();
      FUN_00b45410(pvVar3,piVar16);
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar5);
  }
  return;
}
#undef local_c4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_14
#undef local_10
#undef _DAT_015778b8
#undef _DAT_015778bc
#undef _DAT_015778c0
#undef _DAT_01693eac

// FUN_00c6d7c0 @ 0x00c6d7c0 (SporeApp(V2).c:1355008) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_01582f58
#define DAT_01582f58 (*(int * *)GIMG(0x1582f58))
void FUN_00c6d7c0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00c6dc42();
  extern uint LAB_00c6df8b();
  extern uint LAB_00c6dfa3();
  uint *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  int *piVar7;
  undefined4 uVar8;
  float *pfVar9;
  int **ppiVar10;
  float *pfVar11;
  undefined4 *puVar12;
  int *piVar13;
  float10 fVar14;
  longlong lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  int iVar19;
  int *piVar20;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  iVar4 = FUN_00b3d300();
  iVar4 = FUN_00b1fdb0(iVar4);
  *(undefined4 *)((int)this + 0x104) = 0;
  *(undefined4 *)((int)this + 0x100) = 0;
  local_20 = (int *)0x0;
  local_28 = 0;
  if (0 < (int)(*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) & 0xfffffffcU)) {
    do {
      piVar7 = *(int **)(*(int *)((int)this + 0x40) + local_28 * 4);
      bVar2 = FUN_00c0b770((int)piVar7);
      if (bVar2) {
        if (((*(int *)((int)this + 0x164) == 0) && (*(int *)((int)this + 0x88) != -0x3de06997)) &&
           (uVar8 = FUN_00c6af40((int)piVar7,(int)this), (char)uVar8 != '\0')) {
          piVar13 = *(int **)((int)this + 0x164);
          if (piVar7 != piVar13) {
            if (piVar7 != (int *)0x0) {
              (**(code **)*piVar7)((void *)(piVar7));
            }
            *(int **)((int)this + 0x164) = piVar7;
            if (piVar13 != (int *)0x0) {
              (**(code **)(*piVar13 + 4))((void *)(piVar13));
            }
          }
          puVar1 = (uint *)(*(int *)(*(int *)((int)this + 0x164) + 0xb4c) + 0x5fc);
          *puVar1 = *puVar1 | 0x400000;
        }
      }
      else {
        piVar13 = (int *)0x0;
        if (iVar4 != 0) {
          piVar13 = (int *)FUN_00c0ee70(iVar4);
        }
        if ((piVar7[0x2d3] == 0) || (*(int *)(piVar7[0x2d3] + 0x1d8) != 0x2d852e6)) {
          bVar2 = false;
        }
        else {
          bVar2 = true;
        }
        cVar3 = FUN_00feba90((int)(piVar7 + 0x58a));
        if (((cVar3 == '\0') && (((uint)piVar7[0x2d6] >> 9 & 1) == 0)) &&
           ((iVar5 = FUN_00c0ee70((int)piVar7), iVar5 != iVar4 && ((piVar7 != piVar13 && (!bVar2))))
           )) {
          local_20 = piVar7;
        }
        *(int *)((int)this + 0x104) = *(int *)((int)this + 0x104) + 1;
      }
      local_28 = local_28 + 1;
    } while (local_28 < *(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) >> 2);
  }
  piVar7 = local_20;
  if (*(int *)((int)this + 0x104) < 1) {
    if (*(int *)((int)this + 0x164) != 0) {
      puVar1 = (uint *)(*(int *)(*(int *)((int)this + 0x164) + 0xb4c) + 0x5fc);
      *puVar1 = *puVar1 & 0xffbfffff;
    }
    piVar7 = *(int **)((int)this + 0x164);
    if (piVar7 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x164) = 0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  else {
    pvVar6 = (void *)FUN_00401090();
    iVar5 = FUN_004df420(pvVar6);
    local_20 = DAT_01582f58;
    if (*(int *)((int)this + 0xa4) == iVar5) {
      local_20 = (int *)0x0;
    }
    iVar5 = *(int *)((int)this + 0x88);
    piVar13 = local_20;
    if (iVar5 != 0) {
      iVar19 = *(int *)((int)this + 0xf0);
      pvVar6 = (void *)FUN_00401090();
      iVar5 = FUN_004e0050(pvVar6,iVar5,iVar19);
      piVar13 = local_20;
      if (iVar5 != 0) {
        piVar13 = *(int **)(iVar5 + 0x364);
      }
    }
    local_10 = (float)*(int *)((int)this + 0xf4) * ghidra_p2f((void *)(piVar13));
    iVar5 = (int)ROUND(local_10);
    if ((float)iVar5 < local_10) {
      iVar5 = iVar5 + 1;
    }
    if ((((piVar7 != (int *)0x0) && (iVar5 < *(int *)((int)this + 0x104))) &&
        (((uint)piVar7[0x2d6] >> 9 & 1) == 0)) && (((uint)piVar7[0x2d6] >> 8 & 1) == 0)) {
      (**(code **)(*piVar7 + 0xe8))((void *)(piVar7), 1);
    }
    piVar7 = BuildingTarget(*(int **)((int)this + 0x164));
    if ((piVar7 == (int *)0x0) ||
       (uVar8 = FUN_00c6af40(*(int *)((int)this + 0x164),(int)this), (char)uVar8 == '\0')) {
      iVar5 = *(int *)((int)this + 0x164);
      if ((iVar5 == 0) || ((*(char *)(iVar5 + 0x135) == '\0' || (*(char *)(iVar5 + 0xb5e) == '\0')))
         ) {
        if (*(int *)((int)this + 0x160) == 0) {
          pfVar9 = (float *)((int)this + 0x34);
        }
        else {
          pfVar9 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x160) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 0x160) + 0x34));
        }
      }
      else {
        pfVar9 = (float *)(**(code **)(*(int *)(iVar5 + 0xc0) + 0x2c))((void *)(iVar5 + 0xc0));
      }
      local_10 = *pfVar9;
      fStack_c = pfVar9[1];
      fStack_8 = pfVar9[2];
      iVar5 = 0;
      piVar7 = (int *)0x0;
      local_20 = (int *)0x7f7fffff;
      local_28 = 0;
      if (0 < (int)(*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) & 0xfffffffcU)) {
        do {
          piVar13 = BuildingTarget(*(int **)(*(int *)((int)this + 0x40) + iVar5 * 4));
          uVar8 = FUN_00c6af40((int)piVar13,(int)this);
          if (((char)uVar8 != '\0') &&
             ((piVar7 == (int *)0x0 ||
              (pfVar9 = (float *)(**(code **)(piVar13[0x30] + 0x2c))((void *)(piVar13 + 0x30)),
              (pfVar9[2] - fStack_8) * (pfVar9[2] - fStack_8) +
              (pfVar9[1] - fStack_c) * (pfVar9[1] - fStack_c) +
              (*pfVar9 - local_10) * (*pfVar9 - local_10) < ghidra_p2f((void *)(local_20)))))) {
            pfVar9 = (float *)(**(code **)(piVar13[0x30] + 0x2c))((void *)(piVar13 + 0x30));
            local_20 = (int *)ghidra_f2p(((pfVar9[2] - fStack_8) * (pfVar9[2] - fStack_8) +
                               (pfVar9[1] - fStack_c) * (pfVar9[1] - fStack_c) +
                              (*pfVar9 - local_10) * (*pfVar9 - local_10)));
            piVar7 = piVar13;
          }
          iVar5 = iVar5 + 1;
          local_28 = iVar5;
        } while (iVar5 < *(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) >> 2);
      }
      piVar13 = *(int **)((int)this + 0x164);
      if (piVar7 != piVar13) {
        if (piVar7 != (int *)0x0) {
          (**(code **)*piVar7)((void *)(piVar7));
        }
        *(int **)((int)this + 0x164) = piVar7;
        if (piVar13 != (int *)0x0) {
          (**(code **)(*piVar13 + 4))((void *)(piVar13));
        }
      }
      if (*(int *)((int)this + 0x164) != 0) {
        puVar1 = (uint *)(*(int *)(*(int *)((int)this + 0x164) + 0xb4c) + 0x5fc);
        *puVar1 = *puVar1 | 0x400000;
      }
    }
  }
  piVar7 = *(int **)((int)this + 0x194);
  piVar13 = BuildingTarget(piVar7);
  if ((((piVar13 == (int *)0x0) || (bVar2 = FUN_00c0b770((int)piVar7), !bVar2)) ||
      (cVar3 = (**(code **)(piVar7[0x30] + 0x58))((void *)(piVar7 + 0x30)), cVar3 != '\0')) ||
     (piVar7[0x2c8] != *(int *)((int)this + 0xa4))) {
LAB_00c6dc42: ;
    if (*(void **)((int)this + 0x194) != (void *)0x0) {
      FUN_00c02c20(*(void **)((int)this + 0x194),0);
      piVar7 = *(int **)((int)this + 0x194);
      if (piVar7 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x194) = 0;
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
  }
  else {
    iVar5 = FUN_00d51660();
    piVar13 = (int *)FUN_00a1ad10(iVar5);
    if (piVar13 == piVar7) goto LAB_00c6dc42;
  }
  if (((*(int *)((int)this + 0x15c) != 7) && (*(int *)((int)this + 0xa4) != 0)) &&
     ((*(char *)((int)this + 0x192) == '\0' && (*(char *)((int)this + 400) == '\0')))) {
    iVar5 = FUN_00b3d4d0();
    if ((*(int *)(iVar5 + 0x2c) != 1) && (*(int *)(iVar5 + 0x2c) != 2)) {
      piStack_1c = (int *)(*(int *)((int)this + 0xf4) -
                          (*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) >> 2));
      local_20 = DAT_01582f34;
      ppiVar10 = &piStack_1c;
      if ((int)DAT_01582f34 <= (int)piStack_1c) {
        ppiVar10 = &local_20;
      }
      piStack_1c = (int *)((int)*ppiVar10 -
                          (*(int *)((int)this + 0x58) - *(int *)((int)this + 0x54) >> 2));
      if (0 < (int)piStack_1c) {
        iVar5 = (int)this + 0x1a0;
        cVar3 = FUN_00feba90(iVar5);
        if (cVar3 != '\0') {
          lVar15 = FUN_00bc3190(iVar5);
          if (((int)((ulonglong)lVar15 >> 0x20) != 0) ||
             (*(uint *)((int)this + 0x11c) < (uint)lVar15)) {
            FUN_00bc3110(iVar5);
            bVar2 = false;
            if ((*(int *)((int)this + 0x194) == 0) ||
               (iVar5 = FUN_00c02c70(*(int *)((int)this + 0x194)), iVar5 == 0)) {
              puStack_14 = *(undefined4 **)((int)this + 0x44);
              puVar12 = *(undefined4 **)((int)this + 0x40);
              local_20 = (int *)0x7f7fffff;
              if (puVar12 != puStack_14) {
                do {
                  piVar7 = (int *)*puVar12;
                  uVar8 = FUN_00c699a0(piVar7,(int)this);
                  if ((char)uVar8 != '\0') {
                    if (*(int *)((int)this + 0x160) == 0) {
                      pfVar9 = (float *)((int)this + 0x34);
                    }
                    else {
                      pfVar9 = (float *)(**(code **)(*(int *)(*(int *)((int)this + 0x160) + 0x34) +
                                                    0x2c))((void *)(*(int *)((int)this + 0x160) + 0x34));
                    }
                    pfVar11 = (float *)(**(code **)(piVar7[0x30] + 0x2c))((void *)(piVar7 + 0x30));
                    piStack_18 = (int *)ghidra_f2p(((pfVar11[2] - pfVar9[2]) * (pfVar11[2] - pfVar9[2]) +
                                         (pfVar11[1] - pfVar9[1]) * (pfVar11[1] - pfVar9[1]) +
                                        (*pfVar11 - *pfVar9) * (*pfVar11 - *pfVar9)));
                    if (ghidra_p2f((void *)(piStack_18)) < ghidra_p2f((void *)(local_20))) {
                      FUN_00b5f950((void *)((int)this + 0x194),piVar7);
                      local_20 = piStack_18;
                    }
                  }
                  puVar12 = puVar12 + 1;
                } while (puVar12 != puStack_14);
              }
              if (*(void **)((int)this + 0x194) != (void *)0x0) {
                bVar2 = true;
                FUN_00c02c20(*(void **)((int)this + 0x194),(int)piStack_1c);
              }
            }
            else {
              bVar2 = true;
            }
            if ((*(char *)((int)this + 0x128) != '\0') && (!bVar2)) {
              if ((iVar4 == 0) || (*(int *)((int)this + 0xa4) != *(int *)(iVar4 + 0xb20))) {
                if ((local_28 < 1) ||
                   (fVar14 = FUN_009360d0((int *)&DAT_01601760),
                   (float10)ghidra_p2f((void *)(DAT_01582f58)) <= fVar14)) {
                  uVar8 = 1;
                }
                else {
                  uVar8 = 0;
                }
                iVar4 = *(int *)((int)this + 0xa4);
                fVar17 = 6.0;
                fVar16 = 2.0;
                piVar7 = this;
                pfVar11 = (float *)FUN_00c6acc0((int)this);
                pfVar9 = &local_10;
                pvVar6 = (void *)FUN_00b3d350();
                iVar5 = FUN_00b81780(pvVar6,pfVar9,pfVar11,fVar16,fVar17);
                FUN_00c099e0(iVar5,iVar4,uVar8,piVar7);
              }
              else {
                FUN_00c69f80((int)this);
                fVar16 = *(float *)((int)this + 0xa4);
                fVar18 = 6.0;
                fVar17 = 2.0;
                piVar7 = piStack_1c;
                pfVar11 = (float *)FUN_00c6acc0((int)this);
                pfVar9 = &local_10;
                pvVar6 = (void *)FUN_00b3d350();
                iVar4 = FUN_00b81780(pvVar6,pfVar9,pfVar11,fVar17,fVar18);
                FUN_00c09fa0(iVar4,fVar16,piVar7);
              }
            }
            goto LAB_00c6df45;
          }
        }
        cVar3 = FUN_00feba90(iVar5);
        if (cVar3 == '\0') {
          FUN_00bc3130(iVar5);
        }
      }
    }
  }
LAB_00c6df45: ;
  piVar7 = *(int **)((int)this + 0x54);
  if (piVar7 != *(int **)((int)this + 0x58)) {
    local_24 = piVar7 + 1;
    do {
      piVar13 = (int *)*piVar7;
      if (piVar13 != (int *)0x0) {
        (**(code **)*piVar13)((void *)(piVar13));
      }
      cVar3 = FUN_00feba90((int)(piVar13 + 0x7e));
      if (cVar3 == '\0') {
LAB_00c6df8b: ;
        if ((*(char *)((int)this + 400) != '\0') &&
           (cVar3 = (**(code **)(piVar13[0xd] + 0x48))((void *)(piVar13 + 0xd)), cVar3 == '\0')) goto LAB_00c6dfa3;
        FUN_00c6b040(piVar13,param_1);
        piVar7 = piVar7 + 1;
        local_24 = local_24 + 1;
      }
      else {
        lVar15 = FUN_00bc3190((int)(piVar13 + 0x7e));
        if (((int)((ulonglong)lVar15 >> 0x20) == 0) && ((uint)lVar15 < 0x2711)) goto LAB_00c6df8b;
LAB_00c6dfa3: ;
        piVar20 = piVar13;
        pvVar6 = (void *)FUN_00b3d300();
        FUN_00b225d0(pvVar6,piVar20);
        if (local_24 < *(int **)((int)this + 0x58)) {
          FUN_006782c0(local_24,*(int **)((int)this + 0x58),piVar7);
        }
        *(int *)((int)this + 0x58) = *(int *)((int)this + 0x58) + -4;
        if ((int *)**(int **)((int)this + 0x58) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)this + 0x58) + 4))();
        }
      }
      if (piVar13 != (int *)0x0) {
        (**(code **)(*piVar13 + 4))((void *)(piVar13));
      }
    } while (piVar7 != *(int **)((int)this + 0x58));
  }
  if (*(int *)((int)this + 0x160) != 0) {
    puVar1 = (uint *)(*(int *)((int)this + 0x160) + 0x84);
    *puVar1 = *puVar1 | 0x2000;
  }
  FUN_00c6cbf0((int)this);
  if ((*(uint *)((int)this + 0x80) != 0xffffffff) &&
     ((uint)((*(int *)((int)this + 0x6c) - *(int *)((int)this + 0x68)) / 0xc) <=
      *(uint *)((int)this + 0x80))) {
    *(undefined4 *)((int)this + 0x80) = 0;
  }
  iVar4 = (int)this + 0x1c0;
  cVar3 = FUN_00feba90(iVar4);
  if (cVar3 != '\0') {
    lVar15 = FUN_00bc3190(iVar4);
    if (((int)((ulonglong)lVar15 >> 0x20) == 0) && ((uint)lVar15 < 0x12d)) {
      return;
    }
  }
  FUN_00bc3130(iVar4);
  if (*(int *)((int)this + 0x68) != *(int *)((int)this + 0x6c)) {
    uVar8 = FUN_00a68fb0(&DAT_01601760,
                         (*(int *)((int)this + 0x6c) - *(int *)((int)this + 0x68)) / 0xc);
    *(undefined4 *)((int)this + 0x80) = uVar8;
  }
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef piStack_1c
#undef piStack_18
#undef puStack_14
#undef local_10
#undef fStack_c
#undef fStack_8
#undef DAT_01582f58
#define DAT_01582f58 (*(float *)GIMG(0x1582f58))
