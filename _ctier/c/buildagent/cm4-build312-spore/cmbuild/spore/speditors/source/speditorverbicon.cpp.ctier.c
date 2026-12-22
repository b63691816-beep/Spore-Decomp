/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0059a400 @ 0x0059a400 (SporeApp(V2).c:198218) [ci_lift, regvars, stackref, vcall_this]
void FUN_0059a400_ghidra(int param_1)
{
  undefined4 stack0xffffff7c;
  int *piVar1;
  ulonglong uVar2;
  wchar_t *pwVar3;
  uint uVar4;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x24),0x76b8598,'\x01');
  if ((piVar1 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xf15f4bd), piVar1 != (int *)0x0)) {
    pwVar3 = (wchar_t *)&stack0xffffff7c;
    uVar4 = 0x40;
    uVar2 = FUN_011e0846();
    FUN_00881ae0((int)uVar2,(int)(uVar2 >> 0x20),pwVar3,uVar4);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), &stack0xffffff7c);
  }
  return;
}

// FUN_0059a500 @ 0x0059a500 (SporeApp(V2).c:198264) [code_label, frame, vcall_this]
void FUN_0059a500(void *this, double param_1_)
{
  GHIDRA_FRAME(0x98);
  float param_1 = (float)param_1_;
  extern uint LAB_0059a68e();
  extern uint LAB_0059a758();
  float fVar1;
  float fVar2;
  int *piVar3;
  uint uVar4;
  float10 fVar5;
  float fVar6;
  undefined **ppuVar7;
  int iVar8;
  undefined4 uVar9;
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_80 GHIDRA_FARR(undefined **, [2], 0x80)
#define local_78 GHIDRA_FVAR(undefined **, 0x78)
#define local_74 GHIDRA_FVAR(int *, 0x74)
  
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x24),0x7607a70,'\x01');
  if (*(char *)((int)this + 0x7c) == '\0') {
    uVar4 = FUN_007f62c0((void *)((int)this + 0x30),(int)piVar3,1);
    if ((char)uVar4 == '\0') {
      fVar1 = *(float *)((int)this + 0x60);
      fVar2 = *(float *)((int)this + 100);
      if (fVar2 <= fVar1) {
        if (fVar1 <= fVar2) goto LAB_0059a68e;
        uVar9 = *(undefined4 *)((int)this + 0x2c);
        fVar6 = *(float *)((int)this + 0x28);
        *(float *)((int)this + 0x60) = fVar1 - *(float *)((int)this + 0x68) * param_1 * 30.0;
      }
      else {
        local_90 = *(float *)((int)this + 0x68) * param_1 * 30.0 + fVar1;
        if (fVar2 <= local_90) {
          local_90 = fVar2;
        }
        uVar9 = *(undefined4 *)((int)this + 0x2c);
        *(float *)((int)this + 0x60) = local_90;
        fVar6 = (*(float *)((int)this + 0x28) * local_90) / (*(float *)((int)this + 100) + 1e-06);
        local_98 = fVar2;
      }
      (**(code **)(*piVar3 + 0x74))((void *)(piVar3), fVar6,uVar9);
      FUN_0059a400((int)this);
    }
  }
  else {
    local_98 = (*(float *)((int)this + 0x60) / (*(float *)((int)this + 100) + 1e-06)) *
               *(float *)((int)this + 0x28);
    local_94 = *(undefined4 *)((int)this + 0x2c);
    iVar8 = 0;
    ppuVar7 = (undefined **)0x3e4ccccd;
    *(undefined1 *)((int)this + 0x7c) = 0;
    fVar5 = FUN_00805080();
    SPUICreateWindowAnimationTargetSize(local_80,piVar3,(int *)&local_98,(float)fVar5,ppuVar7,iVar8);
    FUN_007f8d10((void *)((int)this + 0x30),(int)local_80,piVar3,1);
    local_80[0] = &PTR_FUN_013f6400;
    local_78 = &PTR_FUN_013f63fc;
    if (local_74 != (int *)0x0) {
      (**(code **)(*local_74 + 4))((void *)(local_74));
    }
  }
LAB_0059a68e: ;
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x24),0x7bfa675,'\x01');
  fVar1 = *(float *)((int)this + 0x6c);
  fVar2 = *(float *)((int)this + 0x70);
  if (fVar2 <= fVar1) {
    if (fVar1 <= fVar2) goto LAB_0059a758;
    uVar9 = *(undefined4 *)((int)this + 0x54);
    fVar6 = *(float *)((int)this + 0x50);
    *(float *)((int)this + 0x6c) =
         fVar1 - (*(float *)((int)this + 0x78) + *(float *)((int)this + 0x74)) * param_1;
  }
  else {
    local_90 = (*(float *)((int)this + 0x78) + *(float *)((int)this + 0x74)) * param_1 + fVar1;
    if (fVar2 <= local_90) {
      local_90 = fVar2;
    }
    uVar9 = *(undefined4 *)((int)this + 0x54);
    *(float *)((int)this + 0x6c) = local_90;
    fVar6 = (*(float *)((int)this + 0x50) * local_90) / (*(float *)((int)this + 0x70) + 1e-06);
    local_98 = fVar2;
  }
  (**(code **)(*piVar3 + 0x74))((void *)(piVar3), fVar6,uVar9);
  FUN_0059a470((int)this);
LAB_0059a758: ;
  FUN_007f63b0((int)this + 0x30);
  return;
}
#undef local_98
#undef local_94
#undef local_90
#undef local_80
#undef local_78
#undef local_74

// FUN_005e1d00 @ 0x005e1d00 (SporeApp(V2).c:238934)
#undef _DAT_015f0090
#define _DAT_015f0090 (*(undefined4 *)GIMG(0x15f0090))
void FUN_005e1d00(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if ((*(float *)((int)this + 4) != *(float *)this) ||
     (*(float *)((int)this + 8) < *(float *)((int)this + 0x10))) {
    fVar5 = *(float *)((int)this + 8) + param_1;
    fVar3 = *(float *)((int)this + 0x10);
    *(float *)((int)this + 8) = fVar5;
    if (fVar3 <= fVar5) {
      *(float *)((int)this + 4) = *(float *)this;
      *(float *)((int)this + 8) = fVar3;
      return;
    }
    fVar1 = *(float *)((int)this + 0x18);
    fVar5 = fVar5 / fVar3;
    fVar3 = 1.0 - fVar1;
    fVar4 = *(float *)((int)this + 0x14) + 1.0;
    param_1 = fVar4;
    if (0.1 <= fVar3) {
      param_1 = (float)(SQRT(((float10)1 / (float10)fVar3) * (float10)fVar5) * (float10)fVar4);
    }
    if (fVar3 < fVar5) {
      fVar6 = (fVar5 - fVar3) / (fVar1 * 0.25);
      if (fVar6 <= 0.0) {
        fVar6 = 0.0;
      }
      if (1.0 <= fVar6) {
        fVar6 = 1.0;
      }
      param_1 = (fVar4 - param_1) * fVar6 + param_1;
    }
    fVar3 = (float)(((float10)fVar5 - (float10)fVar3) / (float10)fVar1);
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
    if (1.0 <= fVar3) {
      fVar3 = 1.0;
    }
    fVar2 = (float10)fcos((float10)_DAT_015f0090 * (float10)fVar3 * (float10)1.5);
    *(float *)((int)this + 4) =
         (float)(((float10)*(float *)this - (float10)*(float *)((int)this + 0xc)) *
                 ((((float10)1 - (float10)fVar3) * fVar2 * (float10)*(float *)((int)this + 0x14) -
                  (float10)*(float *)((int)this + 0x14)) + (float10)param_1) +
                (float10)*(float *)((int)this + 0xc));
  }
  return;
}
#undef _DAT_015f0090

// FUN_005e2000 @ 0x005e2000 (SporeApp(V2).c:239079) [ci_lift, unknown_ret]
undefined4 FUN_005e2000_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f94a8;
  param_1[1] = &PTR_LAB_013f9494;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 6;
  *(undefined1 *)((int)param_1 + 0x6b) = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined1 *)((int)param_1 + 0x6f) = 0;
  *(undefined1 *)((int)param_1 + 0x71) = 0;
  *(undefined1 *)((int)param_1 + 0x72) = 0;
  *(undefined1 *)((int)param_1 + 0x73) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 1;
  *(undefined1 *)((int)param_1 + 0x69) = 1;
  *(undefined1 *)((int)param_1 + 0x6a) = 1;
  *(undefined1 *)((int)param_1 + 0x6d) = 1;
  *(undefined1 *)((int)param_1 + 0x6e) = 1;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  param_1[0x26] = 0x3f800000;
  param_1[0x27] = 0x3f800000;
  param_1[0x28] = 0;
  param_1[0x29] = 0x3f800000;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0x3f800000;
  param_1[0x2c] = 0x3f800000;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0x3f800000;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0x3f800000;
  param_1[0x33] = 0x3f800000;
  param_1[0x34] = 0;
  param_1[0x35] = 0x3f800000;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0x3f800000;
  param_1[0x3a] = 0x3f800000;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0x3f800000;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0x3f800000;
  param_1[0x3f] = 0x3f800000;
  param_1[0x40] = 0;
  param_1[0x41] = 0x3f800000;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0x3f800000;
  param_1[0x46] = 0x3f800000;
  param_1[0x47] = 0x3f800000;
  param_1[0x48] = 0;
  param_1[0x49] = 0x3f800000;
  param_1[0x4a] = 0x3f000000;
  param_1[0x4b] = 0x3f000000;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0x3f800000;
  param_1[0x4e] = 0x3f800000;
  param_1[0x4f] = 0x3f800000;
  param_1[0x50] = 0;
  param_1[0x51] = 0x3f800000;
  param_1[0x52] = 0x3f000000;
  param_1[0x53] = 0x3f000000;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0x3f800000;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005e23b0 @ 0x005e23b0 (SporeApp(V2).c:239260) [vcall_this]
void FUN_005e23b0(void *this, undefined4 param_1, uint param_2_, uint param_3_)
{
  undefined1 param_2 = (undefined1)param_2_;
  undefined1 param_3 = (undefined1)param_3_;
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)((int)this + 0x10);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x10) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)((int)this + 0x14);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x14) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)((int)this + 0x1c);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x1c) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)((int)this + 0x20);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x20) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)((int)this + 0x24);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x24) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = *(int **)((int)this + 0x2c);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x2c) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  *(undefined1 *)((int)this + 0x69) = 0;
  *(undefined1 *)((int)this + 0x6d) = 0;
  *(undefined1 *)((int)this + 0x6e) = 0;
  *(undefined1 *)((int)this + 0x72) = 0;
  *(undefined1 *)((int)this + 0x73) = 0;
  *(undefined1 *)((int)this + 0x68) = param_3;
  *(undefined1 *)((int)this + 0x6c) = param_2;
  piVar3 = (int *)((int)this + 0x30);
  iVar2 = 5;
  do {
    piVar1 = (int *)*piVar3;
    if (piVar1 != (int *)0x0) {
      *piVar3 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  (**(code **)(*(int *)this + 0x48))((void *)(this), param_1);
  return;
}

// FUN_005e2860 @ 0x005e2860 (SporeApp(V2).c:239321)
float10 FUN_005e2860(int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  if (*(char *)(param_1 + 0x6d) == '\0') {
    return (float10)1;
  }
  if (param_2 != '\0') {
    return (float10)*(float *)(param_1 + 0xe8);
  }
  return (float10)*(float *)(*(int *)(param_1 + 0x170) + 0x18);
}

// FUN_005e2960 @ 0x005e2960 (SporeApp(V2).c:239391) [vcall_this]
void FUN_005e2960(void *this, double param_1_, double param_2_, double param_3_, double param_4_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float10 fVar1;
  float fVar2;
  float fVar3;
  float local_8;
  
  if (*(int *)((int)this + 0x10) == 0) {
    local_8 = 1.0;
  }
  else {
    fVar1 = FUN_00805200(*(int *)((int)this + 0x10));
    local_8 = (float)fVar1;
  }
  if (*(int *)((int)this + 0x10) == 0) {
    fVar3 = 1.0;
  }
  else {
    fVar1 = FUN_00805230(*(int *)((int)this + 0x10));
    fVar3 = (float)fVar1;
  }
  if ((local_8 != 1.0) || (fVar3 != 1.0)) {
    if ((*(int *)((int)this + 0x74) == -0x17e90fb7) || (*(int *)((int)this + 0x74) == 0x3eb432)) {
      fVar3 = param_3 - param_1;
      param_1 = param_1 - (fVar3 - fVar3 * local_8) * 0.5;
      param_3 = param_1 + fVar3;
    }
    else {
      fVar2 = param_4 - param_2;
      param_2 = param_2 - (fVar2 - fVar2 * fVar3) * 0.5;
      param_4 = param_2 + fVar2;
    }
  }
  (**(code **)(**(int **)((int)this + 0x10) + 0x60))((void *)(*(int *)((int)this + 0x10)), &param_1);
  return;
}

// FUN_005e2a80 @ 0x005e2a80 (SporeApp(V2).c:239431) [vcall_this]
void FUN_005e2a80(int param_1)
{
  int *piVar1;
  void *this;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0x5b598fa;
  this = (void *)thunk_FUN_0080fee0();
  piVar2 = (int *)cSPUILayoutManager_GetWorldMainWindow(this,uVar4);
  (**(code **)(*piVar2 + 0x108))((void *)(piVar2), param_1);
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0x108))((void *)(*(int *)(param_1 + 0x18)), param_1);
    piVar2 = *(int **)(param_1 + 0x18);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x108))((void *)(*(int *)(param_1 + 0x14)), param_1);
    piVar2 = *(int **)(param_1 + 0x14);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0xc),'\x01');
    piVar2 = *(int **)(param_1 + 0xc);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x170) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x170) + 0x14))((void *)(*(int *)(param_1 + 0x170)));
    piVar2 = *(int **)(param_1 + 0x170);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x170) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x174) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x174) + 0x24))((void *)(*(int *)(param_1 + 0x174)));
    piVar2 = *(int **)(param_1 + 0x174);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x174) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x1c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x20);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x2c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)(param_1 + 0x30);
  iVar3 = 5;
  do {
    piVar1 = (int *)*piVar2;
    if (piVar1 != (int *)0x0) {
      *piVar2 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

// FUN_005e2c30 @ 0x005e2c30 (SporeApp(V2).c:239525) [frame, vcall_this]
void FUN_005e2c30(int *param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  int *piVar2;
#define aiStack_18 GHIDRA_FARR(int, [2], 0x18)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  cVar1 = (**(code **)(*param_1 + 0x40))((void *)(param_1));
  iStack_10 = param_1[0x5f];
  aiStack_18[0] = param_1[0x5c];
  uStack_8 = 0;
  if (cVar1 != '\0') {
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x4aca143,aiStack_18,0);
    return;
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0xd418db2d,aiStack_18,0);
  return;
}
#undef aiStack_18
#undef iStack_10
#undef uStack_8

// FUN_005e2e50 @ 0x005e2e50 (SporeApp(V2).c:239602) [vcall_this]
void FUN_005e2e50(int param_1)
{
  if (*(char *)(param_1 + 0x71) != '\0') {
    *(undefined4 *)(param_1 + 0xa4) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x9c) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x98) = 0x3f800000;
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(undefined4 *)(param_1 + 0xa0) = 0;
    if (*(int **)(param_1 + 0x14) != (int *)0x0) {
      FUN_00807bb0(*(int **)(param_1 + 0x14),(float *)(param_1 + 0x48),1);
      (**(code **)(**(int **)(param_1 + 0x14) + 0x7c))((void *)(*(int *)(param_1 + 0x14)), 2,*(undefined1 *)(param_1 + 0x70));
    }
  }
  return;
}

// FUN_005e2ec0 @ 0x005e2ec0 (SporeApp(V2).c:239621) [vcall_this]
void FUN_005e2ec0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  
  if (*(char *)((int)this + 0x68) == '\0') {
    *(float *)((int)this + 0xf0) = param_1;
    *(float *)((int)this + 0xe8) = param_1;
    *(float *)((int)this + 0xe4) = param_1;
    *(undefined4 *)((int)this + 0xf4) = 0;
    *(undefined4 *)((int)this + 0xec) = 0;
    (**(code **)(*(int *)this + 0x38))((void *)(this), param_1);
  }
  else {
    fVar1 = *(float *)((int)this + 0xe8);
    if (param_1 <= fVar1) {
      if (param_1 < fVar1) {
        *(undefined4 *)((int)this + 100) = 5;
        *(float *)((int)this + 0xf0) = fVar1;
        *(float *)((int)this + 0xe8) = fVar1;
        *(float *)((int)this + 0xe4) = param_1;
        *(undefined4 *)((int)this + 0xf4) = 0x3f333333;
        *(undefined4 *)((int)this + 0xec) = 0;
        if (*(char *)((int)this + 0x69) != '\0') {
          *(undefined4 *)((int)this + 0x104) = 0x3f8ccccd;
          *(undefined4 *)((int)this + 0xfc) = 0x3f8ccccd;
          *(undefined4 *)((int)this + 0xf8) = 0x3f800000;
          *(undefined4 *)((int)this + 0x10c) = 0x3fd9999a;
          *(undefined4 *)((int)this + 0x110) = 0x3f400000;
          *(undefined4 *)((int)this + 0x108) = 0x3f333333;
          *(undefined4 *)((int)this + 0x100) = 0;
          *(undefined4 *)((int)this + 0x118) = 0x3f400000;
          *(undefined4 *)((int)this + 0x128) = 0x3ecccccd;
          *(undefined4 *)((int)this + 0x124) = 0;
          *(undefined4 *)((int)this + 0x11c) = 0;
          *(undefined4 *)((int)this + 300) = 0x3f19999a;
          *(undefined4 *)((int)this + 0x114) = 0;
          *(undefined4 *)((int)this + 0x130) = 0x3f333333;
          *(undefined4 *)((int)this + 0x120) = 0;
          if (*(int **)((int)this + 0x20) != (int *)0x0) {
            (**(code **)(**(int **)((int)this + 0x20) + 0x5c))((void *)(*(int *)((int)this + 0x20)), 0xffff0000);
            FUN_00804fc0(*(int **)((int)this + 0x20),0.0);
            (**(code **)(**(int **)((int)this + 0x20) + 0x7c))((void *)(*(int *)((int)this + 0x20)), 1,1);
            return;
          }
        }
      }
    }
    else {
      *(undefined4 *)((int)this + 100) = 4;
      *(float *)((int)this + 0xf0) = fVar1;
      *(float *)((int)this + 0xe8) = fVar1;
      *(float *)((int)this + 0xe4) = param_1;
      *(undefined4 *)((int)this + 0xf4) = 0x3f333333;
      *(undefined4 *)((int)this + 0xec) = 0;
      if (*(char *)((int)this + 0x69) != '\0') {
        *(undefined4 *)((int)this + 0x104) = 0x3f666666;
        *(undefined4 *)((int)this + 0xfc) = 0x3f666666;
        *(undefined4 *)((int)this + 0xf8) = 0x3f800000;
        *(undefined4 *)((int)this + 0x10c) = 0x3fd9999a;
        *(undefined4 *)((int)this + 0x110) = 0x3f400000;
        *(undefined4 *)((int)this + 0x108) = 0x3f333333;
        *(undefined4 *)((int)this + 0x100) = 0;
        *(undefined4 *)((int)this + 0x118) = 0x3f400000;
        *(undefined4 *)((int)this + 0x128) = 0x3ecccccd;
        *(undefined4 *)((int)this + 0x124) = 0;
        *(undefined4 *)((int)this + 0x11c) = 0;
        *(undefined4 *)((int)this + 300) = 0x3f19999a;
        *(undefined4 *)((int)this + 0x114) = 0;
        *(undefined4 *)((int)this + 0x130) = 0x3f333333;
        *(undefined4 *)((int)this + 0x120) = 0;
        if (*(int **)((int)this + 0x20) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x20) + 0x5c))((void *)(*(int *)((int)this + 0x20)), 0xff00ff00);
          FUN_00804fc0(*(int **)((int)this + 0x20),0.0);
          (**(code **)(**(int **)((int)this + 0x20) + 0x7c))((void *)(*(int *)((int)this + 0x20)), 1,1);
          return;
        }
      }
    }
  }
  return;
}

// FUN_005e3180 @ 0x005e3180 (SporeApp(V2).c:239706)
void FUN_005e3180(int param_1)
{
  if (*(int *)(param_1 + 0x28) != 0) {
    *(undefined4 *)(param_1 + 0x15c) = 0;
    *(undefined4 *)(param_1 + 0x154) = 0;
    *(undefined4 *)(param_1 + 0x158) = 0;
    *(undefined4 *)(param_1 + 0x164) = 0;
    *(undefined4 *)(param_1 + 0x160) = 0;
    *(undefined4 *)(param_1 + 0x168) = 0x3f000000;
    FUN_00804fc0(*(int **)(param_1 + 0x28),*(float *)(param_1 + 0x15c));
  }
  return;
}

// FUN_005e3d50 @ 0x005e3d50 (SporeApp(V2).c:239834) [vcall_this]
void FUN_005e3d50(int param_1)
{
  bool bVar1;
  bool bVar2;
  float *pfVar3;
  float10 fVar4;
  float fVar5;
  float local_c;
  float local_8;
  
  if (*(char *)(param_1 + 0x68) == '\0') {
    *(undefined4 *)(param_1 + 100) = 1;
    if (*(char *)(param_1 + 0x69) == '\0') {
      return;
    }
    if (*(int **)(param_1 + 0x10) == (int *)0x0) {
      return;
    }
    (**(code **)(**(int **)(param_1 + 0x10) + 0x7c))((void *)(*(int *)(param_1 + 0x10)), 1,0);
    return;
  }
  bVar1 = false;
  bVar2 = false;
  if (((((*(float *)(param_1 + 0xac) == 1.0) || (*(float *)(param_1 + 200) == 1.0)) &&
       (bVar2 = true, *(float *)(param_1 + 0xcc) == *(float *)(param_1 + 200))) &&
      ((*(float *)(param_1 + 0xd8) <= *(float *)(param_1 + 0xd0) &&
       (*(float *)(param_1 + 0xb0) == *(float *)(param_1 + 0xac))))) &&
     (*(float *)(param_1 + 0xbc) <= *(float *)(param_1 + 0xb4))) {
    bVar1 = true;
  }
  local_c = 0.0;
  if (!bVar1) {
    pfVar3 = (float *)(param_1 + 0xd0);
    if (*(float *)(param_1 + 0xd0) < *(float *)(param_1 + 0xb4) ||
        *(float *)(param_1 + 0xd0) == *(float *)(param_1 + 0xb4)) {
      pfVar3 = (float *)(param_1 + 0xb4);
    }
    local_c = *pfVar3;
    if (bVar2) {
      local_c = 0.7 - local_c;
    }
  }
  *(undefined4 *)(param_1 + 100) = 0;
  if (*(char *)(param_1 + 0x69) != '\0') {
    if (*(int *)(param_1 + 0x10) == 0) {
      local_8 = 1.0;
    }
    else {
      fVar4 = FUN_00805200(*(int *)(param_1 + 0x10));
      local_8 = (float)fVar4;
    }
    if (*(int *)(param_1 + 0x10) == 0) {
      fVar5 = 1.0;
    }
    else {
      fVar4 = FUN_00805230(*(int *)(param_1 + 0x10));
      fVar5 = (float)fVar4;
    }
    if ((*(int *)(param_1 + 0x74) == -0x17e90fb7) || (*(int *)(param_1 + 0x74) == 0x3eb432)) {
      if (bVar1) {
        *(float *)(param_1 + 0xb8) = local_8;
        *(float *)(param_1 + 0xb0) = local_8;
        *(undefined4 *)(param_1 + 0xac) = 0x3da3d70a;
        *(undefined4 *)(param_1 + 0xc0) = 0x3dcccccd;
        *(undefined4 *)(param_1 + 0xbc) = 0x3f333333;
        *(undefined4 *)(param_1 + 0xc4) = 0x3f000000;
        *(undefined4 *)(param_1 + 0xb4) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0xac) = 0x3da3d70a;
        *(float *)(param_1 + 0xb4) = local_c;
        *(undefined4 *)(param_1 + 0xb8) = 0x3f800000;
      }
      *(undefined4 *)(param_1 + 0xe0) = 0;
      *(undefined4 *)(param_1 + 0xdc) = 0;
      *(undefined4 *)(param_1 + 0xd8) = 0;
      *(float *)(param_1 + 200) = fVar5;
      *(float *)(param_1 + 0xcc) = fVar5;
      *(float *)(param_1 + 0xd4) = fVar5;
LAB_005e4062: ;
      *(undefined4 *)(param_1 + 0xd0) = 0;
    }
    else {
      if (bVar1) {
        *(float *)(param_1 + 0xb8) = local_8;
        *(float *)(param_1 + 0xb0) = local_8;
        *(float *)(param_1 + 0xac) = local_8;
        *(undefined4 *)(param_1 + 0xbc) = 0;
        *(undefined4 *)(param_1 + 0xc0) = 0;
        *(undefined4 *)(param_1 + 0xc4) = 0;
        *(undefined4 *)(param_1 + 0xb4) = 0;
        *(float *)(param_1 + 0xd4) = fVar5;
        *(float *)(param_1 + 0xcc) = fVar5;
        *(undefined4 *)(param_1 + 200) = 0x3da3d70a;
        *(undefined4 *)(param_1 + 0xdc) = 0x3dcccccd;
        *(undefined4 *)(param_1 + 0xd8) = 0x3f333333;
        *(undefined4 *)(param_1 + 0xe0) = 0x3f000000;
        goto LAB_005e4062;
      }
      *(undefined4 *)(param_1 + 200) = 0x3da3d70a;
      *(float *)(param_1 + 0xd0) = local_c;
      *(float *)(param_1 + 0xb8) = local_8;
      *(float *)(param_1 + 0xb0) = local_8;
      *(float *)(param_1 + 0xac) = local_8;
      *(undefined4 *)(param_1 + 0xbc) = 0;
      *(undefined4 *)(param_1 + 0xc0) = 0;
      *(undefined4 *)(param_1 + 0xc4) = 0;
      *(undefined4 *)(param_1 + 0xb4) = 0;
    }
    fVar4 = FUN_00805040(*(int **)(param_1 + 0x10));
    if (!bVar1) {
      *(undefined4 *)(param_1 + 0x134) = 0;
      *(undefined4 *)(param_1 + 0x138) = 0x3f800000;
      *(float *)(param_1 + 0x140) = local_c;
      *(undefined4 *)(param_1 + 0x144) = 0x3f800000;
      goto LAB_005e414e;
    }
    *(float *)(param_1 + 0x144) = (float)fVar4;
    *(float *)(param_1 + 0x13c) = (float)fVar4;
    *(undefined4 *)(param_1 + 0x138) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x148) = 0x3e800000;
    *(undefined4 *)(param_1 + 0x14c) = 0x3e800000;
    *(undefined4 *)(param_1 + 0x134) = 0;
    *(undefined4 *)(param_1 + 0x150) = 0x3f333333;
    *(undefined4 *)(param_1 + 0x140) = 0;
  }
  if (bVar1) {
    *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_1 + 0xe8);
    *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0xe8);
    *(undefined4 *)(param_1 + 0xe4) = 0;
    *(undefined4 *)(param_1 + 0xf4) = 0x3f333333;
    *(undefined4 *)(param_1 + 0xec) = 0;
    return;
  }
LAB_005e414e: ;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(float *)(param_1 + 0xec) = local_c;
  return;
}

// FUN_005e4190 @ 0x005e4190 (SporeApp(V2).c:239977) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_005e4190_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_005e42c3();
  extern uint LAB_005e4437();
  undefined4 stack0x00000000;
  undefined4 stack0xffffffe8;
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  void *this_00;
  int *piVar4;
  uint uVar5;
  int unaff_ESI;
  undefined4 *unaff_retaddr;
  undefined4 uVar6;
  int iVar7;
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  piVar4 = *(int **)((int)this + 0x170);
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x170) = param_1;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  cVar2 = (**(code **)(*(int *)param_1[0x30] + 0x1c))(0x4bf1b5f);
  if ((cVar2 != '\0') &&
     (((*(char *)((int)this + 0x6b) == '\0' || (*(char *)((int)this + 0x6a) != '\0')) &&
      ((int *)param_1[0x30] != (int *)0x0)))) {
    cVar2 = (**(code **)(*(int *)param_1[0x30] + 0x24))(0x4bf1b5f,&stack0x00000000);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_retaddr + 0x12) == 1)) {
      puVar3 = FUN_0041e920(unaff_retaddr);
      *(undefined1 *)((int)this + 0x6a) = *(undefined1 *)puVar3;
    }
  }
  cVar2 = (**(code **)(*(int *)param_1[0x30] + 0x1c))(0x5407d4b);
  if ((cVar2 != '\0') && ((int *)param_1[0x30] != (int *)0x0)) {
    cVar2 = (**(code **)(*(int *)param_1[0x30] + 0x24))(0x5407d4b,&puStack_4);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_4 + 0x12) == 1)) {
      puVar3 = FUN_0041e920(puStack_4);
      *(undefined1 *)((int)this + 0x73) = *(undefined1 *)puVar3;
    }
  }
  if (((*(char *)((int)this + 0x69) != '\0') && (*(char *)((int)this + 0x6a) != '\0')) ||
     (*(char *)((int)this + 0x6c) != '\0')) {
    if (*(int *)((int)this + 0x60) == 0) {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x78,"Editor",0);
      if (puVar3 == (undefined4 *)0x0) goto LAB_005e42c3;
      piVar4 = FUN_006051d0(puVar3);
    }
    else {
      this_00 = (void *)DoAllocateBuckets_e68c90(0x78,"Editor",0);
      if (this_00 == (void *)0x0) {
LAB_005e42c3: ;
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = FUN_00605220(this_00,*(undefined4 *)((int)this + 0x60));
      }
    }
    piVar1 = *(int **)((int)this + 0x174);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)((int)this + 0x174) = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (*(int **)((int)this + 0x174) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x174) + 0x1c))((void *)(*(int *)((int)this + 0x174)));
    }
  }
  *(undefined1 *)((int)this + 0x6d) = *(undefined1 *)(*(int *)((int)this + 0x170) + 0xd);
  if (*(float *)(*(int *)((int)this + 0x170) + 0x18) == -1.0) {
    *(undefined4 *)((int)this + 0xf0) = 0;
    *(undefined4 *)((int)this + 0xe8) = 0;
    *(undefined4 *)((int)this + 0xe4) = 0;
    *(undefined4 *)((int)this + 0xf4) = 0;
    *(undefined4 *)((int)this + 0xec) = 0;
  }
  if (*(char *)((int)this + 0x6e) == '\0') {
    uVar6 = *(undefined4 *)(*(int *)((int)this + 0x170) + 0x18);
    *(undefined4 *)((int)this + 0xf0) = uVar6;
    *(undefined4 *)((int)this + 0xe8) = uVar6;
    *(undefined4 *)((int)this + 0xe4) = uVar6;
    *(undefined4 *)((int)this + 0xf4) = 0;
    *(undefined4 *)((int)this + 0xec) = 0;
  }
  else if (*(char *)((int)this + 0x68) == '\0') {
    uVar6 = *(undefined4 *)(*(int *)((int)this + 0x170) + 0x18);
    *(undefined4 *)((int)this + 0xf0) = uVar6;
    *(undefined4 *)((int)this + 0xe8) = uVar6;
    *(undefined4 *)((int)this + 0xe4) = uVar6;
    *(undefined4 *)((int)this + 0xf4) = 0;
    *(undefined4 *)((int)this + 0xec) = 0;
    *(undefined1 *)((int)this + 0x6e) = 1;
  }
  else {
    *(undefined4 *)((int)this + 0xe4) = *(undefined4 *)(*(int *)((int)this + 0x170) + 0x18);
    *(undefined4 *)((int)this + 0xf0) = 0;
    *(undefined4 *)((int)this + 0xe8) = 0;
    *(undefined4 *)((int)this + 0xf4) = 0x3f333333;
    *(undefined4 *)((int)this + 0xec) = 0;
    *(undefined1 *)((int)this + 0x6e) = 1;
  }
  if (*(char *)((int)this + 0x6d) == '\0') {
    *(undefined1 *)((int)this + 0x6e) = 0;
  }
  piVar4 = *(int **)((int)this + 0x1c);
  if (*(char *)((int)this + 0x6e) == '\0') {
    if (piVar4 == (int *)0x0) goto LAB_005e4437;
    uVar6 = 0;
  }
  else {
    if (piVar4 == (int *)0x0) goto LAB_005e4437;
    uVar6 = 1;
  }
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,uVar6);
LAB_005e4437: ;
  if (*(char *)((int)this + 0x69) != '\0') {
    iVar7 = *(int *)((int)this + 0x170);
    if (*(int *)(iVar7 + 0x94) == 0) {
      iVar7 = *(int *)(iVar7 + 0x90);
    }
    else {
      iVar7 = *(int *)(iVar7 + 0x94);
    }
    uVar5 = FUN_00458de0(iVar7);
    if (*(int **)((int)this + 0x14) != (int *)0x0) {
      SetWindowIconImage(*(int **)((int)this + 0x14),uVar5);
    }
    if (*(int **)((int)this + 0x18) != (int *)0x0) {
      SetWindowIconImage(*(int **)((int)this + 0x18),uVar5);
    }
    if (*(char *)((int)this + 0x69) != '\0') {
      (**(code **)(*(int *)this + 0x38))((void *)(this), *(undefined4 *)(*(int *)((int)this + 0x170) + 0x18));
      if ((*(int **)((int)this + 0x24) != (int *)0x0) &&
         (*(int *)(*(int *)((int)this + 0x170) + 0x7c) != -1)) {
        (**(code **)(**(int **)((int)this + 0x24) + 0x80))
                  ((void *)(*(int *)((int)this + 0x24)), *(undefined4 *)(*(int *)((int)this + 0x170) + 0x68));
      }
    }
  }
  piVar4 = *(int **)((int)this + 0x2c);
  if (piVar4 != (int *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x170) + 0x20))((void *)(*(int *)((int)this + 0x170)), &stack0xffffffe8,0);
    (**(code **)(*piVar4 + 0x80))((void *)(piVar4), *puVar3);
    if ((2 < (int)(iStack_10 - unaff_ESI & 0xfffffffeU)) && (unaff_ESI != 0)) {
      FUN_00f47380(unaff_ESI);
    }
  }
  uVar5 = param_1[0x14];
  if (((-1 < (int)uVar5) && (uVar5 < 5)) &&
     (piVar4 = *(int **)((int)this + uVar5 * 4 + 0x30), piVar4 != (int *)0x0)) {
    uVar6 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4));
    if (*(int **)((int)this + 0x14) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x14) + 0x5c))((void *)(*(int *)((int)this + 0x14)), uVar6);
    }
    if (*(int **)((int)this + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x18) + 0x5c))((void *)(*(int *)((int)this + 0x18)), uVar6);
    }
  }
  return;
}
#undef iStack_10
#undef puStack_4

// FUN_005e4560 @ 0x005e4560 (SporeApp(V2).c:240149) [ci_lift, code_label, frame, regvars, ret_tailcall, stackref, unknown_ret, vcall_this]
#undef DAT_015ee298
#undef _DAT_015efee8
#undef _DAT_015efef4
#define DAT_015ee298 (*(int * *)GIMG(0x15ee298))
#define _DAT_015efee8 (*(undefined4 *)GIMG(0x15efee8))
#define _DAT_015efef4 (*(undefined4 *)GIMG(0x15efef4))
undefined4 FUN_005e4560_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_013bd5c0();
  undefined4 stack0xffffffb8;
  short *psVar1;
  void *pvVar2;
  float *pfVar3;
  int *piVar4;
  float unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined2 in_FPUControlWord;
  float fVar5;
  float fVar6;
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(undefined8, 0x40)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(ushort, 0x24)
#define uStack_22 GHIDRA_FVAR(undefined2, 0x22)
#define uStack_20 GHIDRA_FVAR(ushort, 0x20)
#define uStack_1e GHIDRA_FVAR(undefined2, 0x1e)
#define local_18 GHIDRA_FVAR(ushort, 0x18)
#define local_16 GHIDRA_FVAR(undefined2, 0x16)
#define local_14 GHIDRA_FARR(float, [3], 0x14)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  FUN_006b5060(local_14);
  if (*(char *)(*(int *)(param_1 + 0x170) + 0xf) == '\0') {
    if ((_DAT_015efef4 & 1) == 0) {
      _DAT_015efef4 = _DAT_015efef4 | 1;
      DAT_015efee4 = &_Src_01667bac;
      _DAT_015efee8 = &_Src_01667bac;
      DAT_015efeec = &DAT_01667bae;
      _atexit((_func_4879 *)&LAB_013bd5c0);
    }
    local_18 = 0;
    local_16 = 0;
    FUN_0093dd80(&local_28,0x13,9,&DAT_015efee4,0x10,1);
    FUN_00828c30(*(void **)(param_1 + 0x174),0x4d97708,&local_28,1,(int *)0x0);
    if ((local_18 & 4) != 0) {
      FUN_0093db80(&local_28,'\0');
    }
  }
  else {
    local_44 = (float)CONCAT22(GHIDRA_PART(ushort, local_44, 2),in_FPUControlWord);
    local_40 = (longlong)ROUND(*(float *)(*(int *)(param_1 + 0x170) + 0x18));
    *(int *)(DAT_015ee298 + 0x58) = (int)local_40;
    FUN_006a1360(*(int **)(*(int *)(param_1 + 0x170) + 0xc0),0x62d00e8,local_14,unaff_EDI,unaff_ESI)
    ;
    psVar1 = (short *)SP_cString_c_str((int)local_14);
    local_40 = 0;
    local_38 = 0;
    FUN_00579a90(&local_40,psVar1);
    local_16 = 0;
    local_18 = 0;
    FUN_0093dd80(&local_28,0x13,9,&local_40,0x10,1);
    FUN_00828c30(*(void **)(param_1 + 0x174),0x4d97708,&local_28,1,(int *)0x0);
    if ((local_18 & 4) != 0) {
      FUN_0093db80(&local_28,'\0');
    }
    if ((2 < (int)(local_38 - (int)local_40 & 0xfffffffeU)) && ((int)local_40 != 0)) {
      FUN_00f47380((int)local_40);
    }
  }
  pvVar2 = (void *)(**(code **)(**(int **)(param_1 + 0x170) + 0x20))((void *)(*(int *)(param_1 + 0x170)), &local_40,0);
  uStack_20 = 0;
  uStack_1e = 0;
  FUN_0093dd80(&uStack_30,0x13,9,pvVar2,0x10,1);
  FUN_00828c30(*(void **)(param_1 + 0x174),0x331cc0e,&uStack_30,1,(int *)0x0);
  if ((uStack_20 & 4) != 0) {
    FUN_0093db80(&uStack_30,'\0');
  }
  if ((2 < (int)((int)local_40 - (int)unaff_EBX & 0xfffffffeU)) && (unaff_EBX != 0.0)) {
    FUN_00f47380((int)unaff_EBX);
  }
  pvVar2 = (void *)(**(code **)(**(int **)(param_1 + 0x170) + 0x24))((void *)(*(int *)(param_1 + 0x170)), &stack0xffffffb8);
  uStack_24 = 0;
  uStack_22 = 0;
  FUN_0093dd80(&uStack_34,0x13,9,pvVar2,0x10,1);
  FUN_00828c30(*(void **)(param_1 + 0x174),0x331cc0f,&uStack_34,1,(int *)0x0);
  if ((uStack_24 & 4) != 0) {
    FUN_0093db80(&uStack_34,'\0');
  }
  if ((2 < (int)((int)local_44 - unaff_EBP & 0xfffffffeU)) && (unaff_EBP != 0)) {
    FUN_00f47380(unaff_EBP);
  }
  if ((*(char *)(*(int *)(param_1 + 0x170) + 0x10) == '\0') ||
     (*(int *)(*(int *)(param_1 + 0x170) + 0x14) < -1)) {
    FUN_006052c0(*(void **)(param_1 + 0x174),0x4d97710);
  }
  else {
    FUN_006052c0(*(void **)(param_1 + 0x174),0x4d97710);
    uStack_22 = 0;
    uStack_24 = 0;
    FUN_0093dd80(&uStack_34,0x13,9,(void *)(*(int *)(param_1 + 0x170) + 0x68),0x10,1);
    FUN_00828c30(*(void **)(param_1 + 0x174),0x4d97710,&uStack_34,1,(int *)0x0);
    if ((uStack_24 & 4) != 0) {
      FUN_0093db80(&uStack_34,'\0');
    }
  }
  (**(code **)(**(int **)(param_1 + 0x174) + 0x20))((void *)(*(int *)(param_1 + 0x174)));
  FUN_006053a0(*(int *)(param_1 + 0x174));
  pfVar3 = (float *)(**(code **)(*piStack_8 + 0x38))((void *)(piStack_8));
  piVar4 = (int *)(**(code **)(*piStack_8 + 0x10))((void *)(piStack_8));
  (**(code **)(*piVar4 + 0xc0))
            ((void *)(piVar4), (int)&local_40 + 4,(pfVar3[2] + *pfVar3) * 0.5,(pfVar3[3] + pfVar3[1]) * 0.5);
  piVar4 = (int *)WindowManager();
  piVar4 = (int *)(**(code **)(*piVar4 + 4))((void *)(piVar4));
  pfVar3 = (float *)(**(code **)(*piVar4 + 0x34))((void *)(piVar4));
  fVar5 = (pfVar3[2] - *pfVar3) * 0.025;
  fVar6 = (pfVar3[3] - pfVar3[1]) * 0.033333335;
  local_14[0] = fVar5;
  piVar4 = (int *)FUN_00828100(*(int *)(param_1 + 0x174));
  if (piVar4 != (int *)0x0) {
    pfVar3 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    local_14[0] = -(pfVar3[2] - *pfVar3) - fVar5;
  }
  FUN_006052f0(*(void **)(param_1 + 0x174));
  FUN_008283a0(*(void **)(param_1 + 0x174),unaff_EBX,local_44,local_14[0],fVar6);
  return (undefined4)SP_cString_cString(&iStack_2c);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_44
#undef local_40
#undef local_38
#undef uStack_34
#undef uStack_30
#undef iStack_2c
#undef local_28
#undef uStack_24
#undef uStack_22
#undef uStack_20
#undef uStack_1e
#undef local_18
#undef local_16
#undef local_14
#undef piStack_8
#undef DAT_015ee298
#undef _DAT_015efee8
#undef _DAT_015efef4
#define DAT_015ee298 (*(int *)GIMG(0x15ee298))

// FUN_0080c840 @ 0x0080c840 (SporeApp(V2).c:624107) [code_label, frame, vcall_this]
undefined4 * FUN_0080c840(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0080a9d0();
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
#define local_40 GHIDRA_FARR(int, [3], 0x40)
#define appuStack_34 GHIDRA_FARR(undefined **, [11], 0x34)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  *(undefined ***)this = &PTR_FUN_01417cb0;
  *(undefined4 *)((int)this + 4) = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[1];
  FUN_00406540((int)this + 0xc,(int)(param_1 + 2),0x28,0xb,&LAB_0080a9d0);
  iVar5 = (int)this + 0x1dc;
  *(int *)((int)this + 0x1d4) = iVar5;
  *(int *)((int)this + 0x1c8) = iVar5;
  *(int *)((int)this + 0x1c4) = iVar5;
  *(int *)((int)this + 0x1cc) = (int)this + 0x418;
  piVar6 = (int *)0x0;
  *(undefined4 *)((int)this + 0x418) = 0;
  iVar5 = *(int *)((int)this + 4);
  *(undefined1 *)((int)this + 0x41c) = 1;
  if (iVar5 == 0) {
    iVar5 = 0x40464100;
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"UI/cSPUIInfoLine",0);
  if (puVar1 != (undefined4 *)0x0) {
    piVar6 = (int *)cSPUILayout_cSPUILayout(puVar1);
  }
  piVar3 = *(int **)((int)this + 0x418);
  if (piVar6 != piVar3) {
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    *(int **)((int)this + 0x418) = piVar6;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  local_40[0] = *(int *)((int)this + 8);
  local_40[1] = 0x510a95b;
  local_40[2] = iVar5;
  uVar2 = cSPUILayout_Init(*(void **)((int)this + 0x418),local_40,'\0',0x5b598fa);
  if ((char)uVar2 == '\0') {
    FUN_00811ad0(*(void **)((int)this + 0x418),'\x01');
    piVar6 = *(int **)((int)this + 0x418);
    if (piVar6 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x418) = 0;
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
    }
    *(undefined1 *)((int)this + 0x41c) = 0;
  }
  if (*(int *)((int)this + 0x418) != 0) {
    uVar2 = 0;
    piVar6 = (int *)((int)this + 0xc);
    do {
      if (*piVar6 == 0) {
        return this;
      }
      piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x418),*piVar6,'\x01');
      puVar4 = FUN_0080af20(appuStack_34,piVar6,piVar3);
      puVar1 = *(undefined4 **)((int)this + 0x1c8);
      if (puVar1 < *(undefined4 **)((int)this + 0x1cc)) {
        *(undefined4 **)((int)this + 0x1c8) = puVar1 + 0xd;
        if (puVar1 != (undefined4 *)0x0) {
          FUN_0080af90(puVar1,(int)puVar4);
        }
      }
      else {
        FUN_0080baa0((int *)((int)this + 0x1c4),puVar1,puVar4);
      }
      piVar3 = piStack_8;
      appuStack_34[0] = &PTR_FUN_01417cac;
      if (piStack_8 != (int *)0x0) {
        piStack_8 = (int *)0x0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
        if (piStack_8 != (int *)0x0) {
          (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
        }
      }
      uVar2 = uVar2 + 1;
      piVar6 = piVar6 + 10;
    } while (uVar2 < 0xb);
  }
  return this;
}
#undef local_40
#undef appuStack_34
#undef piStack_8

// FUN_0080ce20 @ 0x0080ce20 (SporeApp(V2).c:624424) [frame, vcall_this]
void FUN_0080ce20(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x430);
  undefined4 *this_00;
  int *piVar1;
  undefined4 *puVar2;
#define local_42c GHIDRA_FARR(undefined **, [113], 0x42c)
#define local_268 GHIDRA_FARR(int, [149], 0x268)
#define local_14 GHIDRA_FVAR(int *, 0x14)
  
  puVar2 = FUN_0080c840(local_42c,param_1);
  this_00 = *(undefined4 **)((int)this + 0x10);
  if (this_00 < *(undefined4 **)((int)this + 0x14)) {
    *(undefined4 **)((int)this + 0x10) = this_00 + 0x10b;
    if (this_00 != (undefined4 *)0x0) {
      FUN_0080cb30(this_00,(int)puVar2);
    }
  }
  else {
    FUN_0080cc80((void *)((int)this + 0xc),this_00,puVar2);
  }
  piVar1 = local_14;
  local_42c[0] = &PTR_FUN_01417cb0;
  if (local_14 != (int *)0x0) {
    local_14 = (int *)0x0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
    if (local_14 != (int *)0x0) {
      (**(code **)(*local_14 + 8))((void *)(local_14));
    }
  }
  FUN_0080b8f0(local_268);
  return;
}
#undef local_42c
#undef local_268
#undef local_14

// FUN_00e47930 @ 0x00e47930 (SporeApp(V2).c:1634858) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015a5b30
#define DAT_015a5b30 (*(float *)GIMG(0x15a5b30))
void FUN_00e47930_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xd0);
  extern uint LAB_00e47bfb();
  extern uint LAB_00e47c2e();
  extern uint LAB_00e47c38();
  extern uint LAB_00e47fe4();
  extern uint LAB_00e48139();
  extern uint LAB_00e48408();
  int *piVar1;
  float10 fVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  int iVar13;
  undefined4 *puVar14;
  void *pvVar15;
  float *pfVar16;
  float **ppfVar17;
  code *pcVar18;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  float10 fVar19;
  int *piVar20;
  undefined4 uVar21;
  wchar_t *pwVar22;
#define pfStack_d0 GHIDRA_FVAR(float *, 0xd0)
#define piStack_cc GHIDRA_FVAR(int *, 0xcc)
#define piStack_c8 GHIDRA_FVAR(int *, 0xc8)
#define pfStack_c4 GHIDRA_FVAR(float *, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define puStack_bc GHIDRA_FVAR(undefined *, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define pfStack_b4 GHIDRA_FVAR(float *, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define iStack_a4 GHIDRA_FVAR(int, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define piStack_90 GHIDRA_FVAR(int *, 0x90)
#define uStack_8c GHIDRA_FVAR(uint, 0x8c)
#define iStack_88 GHIDRA_FVAR(int, 0x88)
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define awStack_80 GHIDRA_FARR(wchar_t, [64], 0x80)
  
  if ((void *)param_1[3] == (void *)0x0) {
    return;
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[3],-0x6b1d392e,'\x01');
  piVar20 = (int *)param_1[8];
  if (piVar4 != piVar20) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    param_1[8] = (int)piVar4;
    if (piVar20 != (int *)0x0) {
      (**(code **)(*piVar20 + 4))((void *)(piVar20));
    }
  }
  if ((int *)param_1[8] != (int *)0x0) {
    piVar4 = param_1;
    (**(code **)(*(int *)param_1[8] + 0x104))(param_1);
    uVar21 = 0;
    piVar20 = (int *)&DAT_00000001;
    (**(code **)(*(int *)param_1[8] + 0x7c))(1,0);
    piVar5 = (int *)FUN_009512c0();
    puVar6 = FUN_009512d0(0xb8,8,"UI/InflateEffect",piVar5);
    if (puVar6 == (uint *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = FUN_0097e690(puVar6);
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
        piVar8 = piVar5 + 3;
        (**(code **)(piVar5[3] + 0x18))((void *)(piVar5 + 3), 0x3e4ccccd);
        (**(code **)(*piVar8 + 0x28))((void *)(piVar8), 0x3f000000,0x3f000000);
        (**(code **)(*piVar8 + 0x30))((void *)(piVar8), 2);
        (**(code **)(*piVar8 + 0x38))((void *)(piVar8), 0x41700000);
        (**(code **)(*piVar8 + 0x20))((void *)(piVar8), 1);
        (**(code **)(piVar5[0x18] + 0x18))((void *)(piVar5 + 0x18), 0x3dcccccd);
        piVar20 = (int *)param_1[8];
        iVar10 = *piVar20;
        uVar7 = (**(code **)(*piVar8 + 0x10))((void *)(piVar8));
        (**(code **)(iVar10 + 0x104))(uVar7);
      }
    }
    piVar8 = (int *)FUN_009512c0();
    puVar6 = FUN_009512d0(0x60,8,"UI/FadeEffect",piVar8);
    if (puVar6 == (uint *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      piVar8 = FUN_0096f060(puVar6);
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
        piVar1 = piVar8 + 3;
        (**(code **)(piVar8[3] + 0x18))((void *)(piVar8 + 3), 0x3e4ccccd);
        (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0,0);
        (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0);
        (**(code **)(*piVar1 + 0x20))((void *)(piVar1), 1);
        piVar4 = (int *)param_1[8];
        puVar9 = (undefined4 *)(*piVar4 + 0x104);
        uVar7 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
        (*(code *)*puVar9)(uVar7);
      }
    }
    (**(code **)(*(int *)param_1[8] + 0x7c))(1,1,piVar20,uVar21,piVar4);
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[3],0x60c6ca8,'\x01');
  piVar20 = (int *)param_1[9];
  if (piVar4 != piVar20) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    param_1[9] = (int)piVar4;
    if (piVar20 != (int *)0x0) {
      (**(code **)(*piVar20 + 4))((void *)(piVar20));
    }
  }
  iVar10 = param_1[0x1a];
  piStack_cc = (int *)0xffffffff;
  if (((iVar10 == -0x660f2e26) || (iVar10 == -0x55095554)) || (iVar10 == -0x23568930)) {
    iVar10 = FUN_00b3d410();
    iVar10 = FUN_00e3b5d0(iVar10);
    if (iVar10 != -0x13566b82) {
      piVar4 = (int *)PropertyManager();
      piVar20 = (int *)param_1[0x19];
      if (piVar20 != (int *)0x0) {
        param_1[0x19] = 0;
        (**(code **)(*piVar20 + 4))((void *)(piVar20));
      }
      (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), iVar10,0xe1d7164f,param_1 + 0x19);
      if (iVar10 == -0x585616ae) {
        iVar10 = param_1[0x3c];
        if (iVar10 == 0xa35d0f5) {
LAB_00e47c38: ;
          piStack_cc = (int *)0x0;
        }
        else if (iVar10 == 0x3360727f) {
LAB_00e47bfb: ;
          piStack_cc = (int *)0x2;
        }
        else if (iVar10 == 0x6aeb96a1) goto LAB_00e47c2e;
      }
      else if (iVar10 == 0x2500e82c) {
        iVar10 = param_1[0x3c];
        if (iVar10 == 0xa35d0f5) {
LAB_00e47c2e: ;
          piStack_cc = (int *)&DAT_00000001;
        }
        else {
          if (iVar10 == 0x3360727f) goto LAB_00e47c38;
          if (iVar10 == 0x6aeb96a1) goto LAB_00e47bfb;
        }
      }
    }
  }
  iVar10 = 0;
  iStack_88 = 0;
  uVar21 = FUN_006a0ae0((int *)param_1[0x19],(int *)0x65263b4,(int)&iStack_88,&iStack_84,unaff_EDI);
  if ((char)uVar21 == '\0') {
    piVar20 = param_1;
    pvVar15 = (void *)FUN_00b3d410();
    uVar21 = FUN_00e3cf60(pvVar15,piVar20);
    if ((char)uVar21 != '\0') {
      if (param_1[9] != 0) {
        FUN_006b5060(&fStack_b0);
        uVar21 = FUN_006a1360((int *)param_1[0x19],0x60b3e8e,&fStack_b0,unaff_EDI,unaff_ESI);
        if ((char)uVar21 != '\0') {
          iVar10 = *(int *)param_1[9];
          uVar21 = SP_cString_c_str((int)&fStack_b0);
          (**(code **)(iVar10 + 0x80))(uVar21);
        }
        SP_cString_cString((int *)&fStack_b0);
      }
      piVar20 = cSPUILayout_FindWindowByID((void *)param_1[3],0x34f77eef,'\x01');
      if (piVar20 != (int *)0x0) {
        if ((param_1[0x35] < 2) && (param_1[0x36] < 1)) {
LAB_00e47fe4: ;
          pcVar18 = *(code **)(*piVar20 + 0x80);
          pwVar22 = L"";
        }
        else {
          (**(code **)(*piVar20 + 0x7c))((void *)(piVar20), 1,1);
          iVar10 = param_1[0x36];
          if (iVar10 < 1) {
            iVar10 = param_1[0x35];
          }
          if (iVar10 == 0) goto LAB_00e47fe4;
          FUN_00881ae0(iVar10,iVar10 >> 0x1f,awStack_80,0x40);
          pcVar18 = *(code **)(*piVar20 + 0x80);
          pwVar22 = awStack_80;
        }
        (*pcVar18)(pwVar22);
      }
      piVar20 = cSPUILayout_FindWindowByID((void *)param_1[3],0x1562b7e4,'\x01');
      if (piVar20 != (int *)0x0) {
        uVar12 = FUN_00b6f0d0(*(uint *)(*(int *)(param_1[0x2a] + 0xc) + 0x2c));
        (**(code **)(*piVar20 + 0x5c))((void *)(piVar20), uVar12);
      }
      piVar20 = cSPUILayout_FindWindowByID((void *)param_1[3],0x15302964,'\x01');
      if (piVar20 != (int *)0x0) {
        uVar12 = FUN_00b6f0d0(*(uint *)(*(int *)(param_1[0x2a] + 0xc) + 0x30));
        (**(code **)(*piVar20 + 0x5c))((void *)(piVar20), uVar12);
      }
      pfStack_d0 = (float *)0x0;
      uVar21 = FUN_006a12a0((int *)param_1[0x19],0x60b3e90,&pfStack_d0,unaff_EDI,unaff_ESI);
      if ((char)uVar21 != '\0') {
        fStack_b0 = 0.0;
        fStack_ac = 0.0;
        fStack_a8 = 0.0;
        if (pfStack_d0 < (float *)0x78f7bdce) {
          if (pfStack_d0 == (float *)0x78f7bdcd) {
            iVar10 = 0;
            goto LAB_00e48119;
          }
          if (pfStack_d0 == (float *)0x251b2c0) {
            iVar10 = 5;
            goto LAB_00e48119;
          }
          if (pfStack_d0 == (float *)0x25a7ca68) {
            iVar10 = 1;
            goto LAB_00e48119;
          }
          if (pfStack_d0 == (float *)0x2b022d18) {
            iVar10 = 2;
            pvVar15 = (void *)FUN_00b3d410();
            pfVar11 = (float *)FUN_00e36fb0(pvVar15,iVar10);
            fStack_b0 = *pfVar11;
            fStack_ac = pfVar11[1];
            fStack_a8 = pfVar11[2];
          }
        }
        else {
          if (pfStack_d0 == (float *)0x86a510bc) {
            iVar10 = 3;
          }
          else if (pfStack_d0 == (float *)0xe50a3d1a) {
            iVar10 = 6;
          }
          else {
            if (pfStack_d0 != (float *)0xf2451b0b) goto LAB_00e48139;
            iVar10 = 4;
          }
LAB_00e48119: ;
          pvVar15 = (void *)FUN_00b3d410();
          pfVar11 = (float *)FUN_00e36fb0(pvVar15,iVar10);
          fStack_b0 = *pfVar11;
          fStack_ac = pfVar11[1];
          fStack_a8 = pfVar11[2];
        }
LAB_00e48139: ;
        piVar20 = cSPUILayout_FindWindowByID((void *)param_1[3],0x60c6db0,'\x01');
        if (piVar20 != (int *)0x0) {
          (**(code **)(*piVar20 + 0x7c))((void *)(piVar20), 1,fStack_b0 != 0.0);
          FUN_00807bb0(piVar20,&fStack_b0,0xffffffff);
        }
      }
    }
    fStack_c0 = 0.0;
    puStack_bc = (undefined *)0x0;
    fStack_b8 = 0.0;
    uVar12 = FUN_006a1250((int *)param_1[0x19],0x60b3e8d,&fStack_c0,unaff_EDI,unaff_ESI);
    if ((char)uVar12 != '\0') {
      piVar20 = cSPUILayout_FindWindowByID((void *)param_1[3],0x60c6db8,'\x01');
      pfVar11 = &fStack_c0;
      pvVar15 = (void *)FUN_00b3d410();
      FUN_00e3b2a0(pvVar15,piVar20,pfVar11);
    }
  }
  else {
    if ((int *)param_1[8] != (int *)0x0) {
      (**(code **)(*(int *)param_1[8] + 0x74))(param_1[0x1d],param_1[0x1c]);
    }
    if (piStack_cc == (int *)0xffffffff) {
      FUN_00410370((int *)param_1[0x19],0x65263c8,&piStack_cc);
    }
    FUN_009e0480(param_1 + 0x14,(undefined4 *)param_1[0x14],(undefined4 *)param_1[0x15]);
    if (0 < iStack_88) {
      piVar20 = param_1 + 10;
      pfStack_c4 = (float *)0x0;
      piStack_c8 = (int *)0x6527160;
      do {
        piVar4 = piStack_c8 + -0x1949c58;
        if (((piVar4 < (int *)0x3) && ((void *)param_1[3] != (void *)0x0)) &&
           (piVar5 = cSPUILayout_FindWindowByID((void *)param_1[3],(int)piStack_c8,'\x01'), piVar5 != (int *)0x0))
        {
          (**(code **)(*piVar5 + 0x5c))((void *)(piVar5), (-(uint)(piVar4 != piStack_cc) & 0xff737374) - 1);
        }
        pfVar11 = (float *)cSPUILayout_FindWindowByID((void *)param_1[3],(int)piStack_c8,'\x01');
        pfStack_d0 = pfVar11;
        if (pfVar11 != (float *)0x0) {
          (**(code **)ghidra_f2p(*pfVar11))((void *)(pfVar11));
        }
        piVar4 = (int *)param_1[0xb];
        if (piVar4 < (int *)param_1[0xc]) {
          param_1[0xb] = (int)(piVar4 + 1);
          if (piVar4 == (int *)0x0) goto LAB_00e47d63;
          *piVar4 = (int)pfVar11;
          if (pfVar11 != (float *)0x0) {
            (**(code **)ghidra_f2p(*pfVar11))((void *)(pfVar11));
            goto LAB_00e47d63;
          }
        }
        else {
          FUN_004b6000(piVar20,piVar4,(int *)&pfStack_d0);
          pfVar11 = pfStack_d0;
LAB_00e47d63: ;
          if (pfVar11 != (float *)0x0) {
            (**(code **)((int)*pfVar11 + 4))();
          }
        }
        if (*(int *)(*piVar20 + iVar10) != 0) {
          puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0xa0,&DAT_013f6b3c,0);
          if (puVar9 == (undefined4 *)0x0) {
            pfVar11 = (float *)0x0;
          }
          else {
            pfVar11 = (float *)FUN_006775f0(puVar9);
          }
          FUN_00677220(pfVar11,*(int **)(*piVar20 + iVar10),1,'\x01');
          fStack_c0 = *(float *)((int)pfStack_c4 + iStack_84);
          puStack_bc = &DAT_00b1b104;
          fStack_b8 = -1.86419e+34;
          FUN_00677700(pfVar11,'\x01',(int *)&fStack_c0);
          pfStack_d0 = pfVar11;
          if (pfVar11 != (float *)0x0) {
            (**(code **)ghidra_f2p(*pfVar11))((void *)(pfVar11));
          }
          piVar4 = (int *)param_1[0x10];
          if (piVar4 < (int *)param_1[0x11]) {
            param_1[0x10] = (int)(piVar4 + 1);
            if (piVar4 == (int *)0x0) goto LAB_00e47e2b;
            *piVar4 = (int)pfVar11;
            if (pfVar11 != (float *)0x0) {
              (**(code **)ghidra_f2p(*pfVar11))((void *)(pfVar11));
              goto LAB_00e47e2b;
            }
          }
          else {
            FUN_00aea5d0(param_1 + 0xf,piVar4,(int *)&pfStack_d0);
            pfVar11 = pfStack_d0;
LAB_00e47e2b: ;
            if (pfVar11 != (float *)0x0) {
              (**(code **)((int)*pfVar11 + 4))();
            }
          }
          if (piStack_cc != (int *)0xffffffff) {
            (**(code **)(**(int **)(*piVar20 + iVar10) + 0x7c))((void *)(*(int *)(*piVar20 + iVar10)), 2,0);
            (**(code **)(**(int **)(*piVar20 + iVar10) + 0x7c))((void *)(*(int *)(*piVar20 + iVar10)), 0x10,1);
          }
        }
        piStack_90 = (int *)0x0;
        piVar5 = (int *)PropertyManager();
        piVar4 = piStack_90;
        if (piStack_90 != (int *)0x0) {
          piStack_90 = (int *)0x0;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        cVar3 = (**(code **)(*piVar5 + 0x2c))
                          ((void *)(piVar5), *(undefined4 *)((int)pfStack_c4 + iStack_84),0xf865c777,&piStack_90);
        if ((cVar3 != '\0') &&
           (uVar12 = FUN_006a11b0(piStack_90,0xd4f639cd,&fStack_b0,unaff_EDI,unaff_ESI),
           (char)uVar12 != '\0')) {
          pfVar11 = (float *)param_1[0x15];
          if (pfVar11 < (float *)param_1[0x16]) {
            param_1[0x15] = (int)(pfVar11 + 3);
            if (pfVar11 != (float *)0x0) {
              *pfVar11 = fStack_b0;
              pfVar11[1] = fStack_ac;
              pfVar11[2] = fStack_a8;
            }
          }
          else {
            FUN_004b5ad0(param_1 + 0x14,pfVar11,&fStack_b0);
          }
        }
        if (piStack_90 != (int *)0x0) {
          (**(code **)(*piStack_90 + 4))((void *)(piStack_90));
        }
        pfStack_c4 = pfStack_c4 + 3;
        piVar4 = (int *)((int)piStack_c8 + 1);
        iVar13 = (int)piStack_c8 + -0x652715f;
        iVar10 = iVar10 + 4;
        piStack_c8 = piVar4;
      } while (iVar13 < iStack_88);
    }
  }
  if ((((int *)param_1[0x19] != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)param_1[0x19] + 0x24))(0x60def8e,&pfStack_d0), cVar3 != '\0'))
     && (*(short *)((int)pfStack_d0 + 0x12) == 1)) {
    pfVar11 = pfStack_d0;
    if (((uint)pfStack_d0[4] & 0x30) != 0) {
      pfVar11 = (float *)ghidra_f2p(*pfStack_d0);
    }
    pfStack_d0 = (float *)CONCAT31(GHIDRA_PART(uint3, pfStack_d0, 1),*(undefined1 *)pfVar11);
    piVar20 = cSPUILayout_FindWindowByID((void *)param_1[3],0x60df097,'\x01');
    if (piVar20 != (int *)0x0) {
      (**(code **)(*piVar20 + 0x7c))((void *)(piVar20), 1,pfStack_d0);
    }
  }
  if ((((int *)param_1[0x19] != (int *)0x0) &&
      (cVar3 = (**(code **)(*(int *)param_1[0x19] + 0x24))(0x60def8f,&pfStack_d0), cVar3 != '\0'))
     && (*(short *)((int)pfStack_d0 + 0x12) == 1)) {
    pfVar11 = pfStack_d0;
    if (((uint)pfStack_d0[4] & 0x30) != 0) {
      pfVar11 = (float *)ghidra_f2p(*pfStack_d0);
    }
    pfStack_d0 = (float *)CONCAT31(GHIDRA_PART(uint3, pfStack_d0, 1),*(undefined1 *)pfVar11);
    piVar20 = cSPUILayout_FindWindowByID((void *)param_1[3],0x60df098,'\x01');
    if (piVar20 != (int *)0x0) {
      (**(code **)(*piVar20 + 0x7c))((void *)(piVar20), 1,pfStack_d0);
    }
  }
  iVar10 = FUN_00b3d410();
  if (iVar10 != 0) {
    iVar10 = param_1[0x3a];
    if ((iVar10 == -0x68909bbb) || (iVar10 == -0x4f10ec5a)) {
      puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
      if (puVar9 == (undefined4 *)0x0) {
        piVar20 = (int *)0x0;
      }
      else {
        piVar20 = (int *)cSPUILayout_cSPUILayout(puVar9);
      }
      piVar4 = (int *)param_1[5];
      if (piVar20 != piVar4) {
        if (piVar20 != (int *)0x0) {
          (**(code **)(*piVar20 + 4))((void *)(piVar20));
        }
        param_1[5] = (int)piVar20;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 8))((void *)(piVar4));
        }
      }
      fStack_c0 = (float)((-(uint)(param_1[0x3a] != -0x68909bbb) & 0x878404b0) + 0x429ae500);
      fStack_b8 = DAT_015a5b30;
      puStack_bc = (undefined *)0x510a95b;
      cSPUILayout_Init((void *)param_1[5],(int *)&fStack_c0,'\x01',0x5b598fa);
      iVar10 = FUN_00b3d410();
      FUN_008121b0((void *)param_1[5],*(int **)(iVar10 + 0x48),'\x01',0x5b598fa);
      piVar20 = cSPUILayout_FindWindowByID((void *)param_1[5],0x755431d4,'\x01');
      if (piVar20 != (int *)0x0) {
        (**(code **)(*piVar20 + 0x80))((void *)(piVar20), param_1[0x22]);
      }
    }
    else if (iVar10 != -0x3f89b57d) goto LAB_00e48408;
    piVar20 = (int *)param_1[7];
    pvVar15 = (void *)FUN_00b3d410();
    piVar20 = (int *)FUN_00e40670(pvVar15,piVar20);
    if (piVar20 != (int *)0x0) {
      puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
      if (puVar9 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)cSPUILayout_cSPUILayout(puVar9);
      }
      piVar5 = (int *)param_1[4];
      if (piVar4 != piVar5) {
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        param_1[4] = (int)piVar4;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 8))((void *)(piVar5));
        }
      }
      fStack_b0 = -1.300427e-33;
      fStack_ac = 6.801953e-36;
      fStack_a8 = DAT_015a5b30;
      cSPUILayout_Init((void *)param_1[4],(int *)&fStack_b0,'\x01',0x5b598fa);
      FUN_008121b0((void *)param_1[4],piVar20,'\x01',0x5b598fa);
    }
  }
LAB_00e48408: ;
  uStack_8c = 0;
  uVar21 = FUN_006a12a0((int *)param_1[0x19],0x608db3f,&uStack_8c,unaff_EDI,unaff_ESI);
  if ((char)uVar21 != '\0') {
    FUN_0092e3d0(&fStack_b0,2);
    puVar9 = (undefined4 *)0x0;
    iStack_a4 = 0;
    uStack_a0 = 0;
    uStack_9c = 0;
    FUN_00e45e90(param_1[0x2a],&fStack_b0,uStack_8c,(int *)param_1[0x19]);
    pfStack_b4 = &fStack_b0;
    fStack_c0 = 0.0;
    puStack_bc = (undefined *)0x0;
    fStack_b8 = 0.0;
    if ((uStack_8c == 0x94995d55) || (uStack_8c == 0x1e73d4fa)) {
      puVar14 = (undefined4 *)DoAllocateBuckets_e68c90(0xb0,"UI/TimelineEventSporepediaData",0);
      if (puVar14 != (undefined4 *)0x0) {
        puVar9 = FUN_00dd0ca0(puVar14);
      }
      puVar14 = (undefined4 *)param_1[0x27];
      if (puVar9 != puVar14) {
        if (puVar9 != (undefined4 *)0x0) {
          (**(code **)puVar9[4])((void *)(puVar9 + 4));
        }
        param_1[0x27] = (int)puVar9;
        if (puVar14 != (undefined4 *)0x0) {
          (**(code **)(puVar14[4] + 4))((void *)(puVar14 + 4));
        }
      }
    }
    else {
      puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,"UI/TimelineEventSporepediaData",0);
      if (puVar9 == (undefined4 *)0x0) {
        SP_cSPAssetData_operator(param_1 + 0x27,0);
      }
      else {
        puVar9 = FUN_00dd0da0(puVar9);
        SP_cSPAssetData_operator(param_1 + 0x27,(int)puVar9);
      }
    }
    piVar20 = param_1 + 0x27;
    (**(code **)(*(int *)*piVar20 + 4))((void *)(*piVar20), &fStack_c0);
    (**(code **)(*(int *)*piVar20 + 0xbc))((void *)(*piVar20), 1);
    iVar10 = (**(code **)(*(int *)*piVar20 + 0x24))((void *)(*piVar20));
    if (iVar10 == 0) {
      iVar10 = param_1[0x39];
      uVar21 = 0;
      if (iVar10 < -0x414ad734) {
        if (iVar10 == -0x414ad735) {
          uVar21 = 0xccc35c46;
        }
        else if (iVar10 == -0x5bd98cf5) {
          uVar21 = 0xdfad9f51;
        }
        else if (iVar10 == -0x52a9f7f4) {
          uVar21 = 0x9ea3031a;
        }
      }
      else if (iVar10 == -0x8e05cef) {
        uVar21 = 0x372e2c04;
      }
      else if (iVar10 == 0x2db6dad3) {
        uVar21 = 0x65672ade;
      }
      (**(code **)(*(int *)*piVar20 + 0xc0))((void *)(*piVar20), uVar21);
    }
    piVar4 = cSPUILayout_FindWindowByID((void *)param_1[3],0x608a509,'\x01');
    if (piVar4 != (int *)0x0) {
      puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0x108,"UI/TimelineEventSporepediaView",0);
      if (puVar9 == (undefined4 *)0x0) {
        pfVar11 = (float *)0x0;
      }
      else {
        pfVar11 = (float *)FUN_00657f70(puVar9);
      }
      pfStack_d0 = (float *)param_1[0x26];
      if (pfVar11 != pfStack_d0) {
        if (pfVar11 != (float *)0x0) {
          (**(code **)ghidra_f2p(*pfVar11))((void *)(pfVar11));
        }
        param_1[0x26] = (int)pfVar11;
        if (pfStack_d0 != (float *)0x0) {
          (**(code **)((int)*pfStack_d0 + 4))();
        }
      }
      (**(code **)(*(int *)param_1[0x26] + 0x1c))(piVar4,*piVar20,0,0);
      (**(code **)(*(int *)param_1[0x26] + 0x30))(0,0);
      piVar20 = *(int **)(param_1[0x26] + 0x28);
      if (piVar20 != (int *)0x0) {
        pfVar11 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
        (**(code **)(*piVar20 + 0x74))((void *)(piVar20), pfVar11[2] - *pfVar11,pfVar11[3] - pfVar11[1]);
      }
    }
    if ((iStack_a4 != 0) && (*(int *)(iStack_a4 + -4) != 0)) {
      FUN_00f47380(iStack_a4);
    }
  }
  if ((param_1[0x1a] == 0x278e6ca8) || (param_1[0x1a] == 0x246ba26c)) {
    fStack_c0 = 0.0;
    puStack_bc = (undefined *)0x0;
    fStack_b8 = 0.0;
    fStack_b0 = 0.0;
    fStack_ac = 0.0;
    fStack_a8 = 0.0;
    FUN_00e47100(param_1,&fStack_c0,unaff_EDI,unaff_ESI);
    FUN_00e39420(param_1[0x2a],0x10,&fStack_b0);
    piStack_cc = (int *)0x0;
    piVar4 = (int *)PropertyManager();
    piVar20 = piStack_cc;
    if (piStack_cc != (int *)0x0) {
      piStack_cc = (int *)0x0;
      (**(code **)(*piVar20 + 4))((void *)(piVar20));
    }
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), fStack_b0,fStack_a8,&piStack_cc);
    pfVar11 = &fStack_c0;
    pvVar15 = (void *)FUN_00401090();
    pfStack_d0 = FUN_004df550(pvVar15,(uint *)pfVar11);
    if (pfStack_d0 != (float *)0x0) {
      iVar13 = 0;
      iVar10 = (int)pfStack_d0[0x1b6] - (int)pfStack_d0[0x1b5] >> 2;
      if (0 < iVar10) {
        piVar20 = (int *)ghidra_f2p(pfStack_d0[0x1b5]);
        do {
          if (*(int **)(*piVar20 + 0x130) == piStack_cc) {
            puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0xd0,"UI/TimelineEventEditorVerbIconData",0);
            if (puVar9 == (undefined4 *)0x0) {
              piVar20 = (int *)0x0;
            }
            else {
              piVar20 = FUN_005e5b60(puVar9);
            }
            piVar4 = (int *)param_1[0x28];
            if (piVar20 != piVar4) {
              if (piVar20 != (int *)0x0) {
                (**(code **)*piVar20)((void *)(piVar20));
              }
              param_1[0x28] = (int)piVar20;
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 4))((void *)(piVar4));
              }
            }
            if ((int *)param_1[0x28] == (int *)0x0) {
              pvVar15 = (void *)0x0;
            }
            else {
              pvVar15 = (void *)(**(code **)(*(int *)param_1[0x28] + 0xc))(0x4ac90b5);
            }
            FUN_005e5950(pvVar15,pfStack_d0,*(undefined4 **)((int)pfStack_d0[0x1b5] + iVar13 * 4));
            break;
          }
          iVar13 = iVar13 + 1;
          piVar20 = piVar20 + 1;
        } while (iVar13 < iVar10);
      }
    }
    if (param_1[0x28] == 0) {
      puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0xd0,"UI/TimelineEventEditorVerbIconData",0);
      if (puVar9 == (undefined4 *)0x0) {
        piVar20 = (int *)0x0;
      }
      else {
        piVar20 = FUN_005e5b60(puVar9);
      }
      piVar4 = (int *)param_1[0x28];
      if (piVar20 != piVar4) {
        if (piVar20 != (int *)0x0) {
          (**(code **)*piVar20)((void *)(piVar20));
        }
        param_1[0x28] = (int)piVar20;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      (**(code **)(*(int *)param_1[0x28] + 0x10))(piStack_cc);
    }
    if ((*(int *)(param_1[0x28] + 0xa8) != 0) &&
       (piVar20 = cSPUILayout_FindWindowByID((void *)param_1[3],0x60c6db0,'\x01'), piVar20 != (int *)0x0)) {
      puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0x184,"UI/TimelineEventEditorVerbIcon",0);
      if (puVar9 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_005e2000(puVar9);
      }
      piVar5 = (int *)param_1[0x29];
      if (piVar4 != piVar5) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        param_1[0x29] = (int)piVar4;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      iVar10 = param_1[0x28];
      (**(code **)(*(int *)param_1[0x29] + 0x1c))
                (piVar20,*(undefined4 *)(iVar10 + 0xa8),*(undefined4 *)(iVar10 + 0xac),
                 *(undefined4 *)(iVar10 + 0xb0),iVar10,0,1,0xe816f049,0,0);
      piVar4 = (int *)FUN_007f54d0(param_1[0x29]);
      if (piVar4 != (int *)0x0) {
        pfVar11 = (float *)(**(code **)(*piVar20 + 0x38))((void *)(piVar20));
        pfVar16 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
        (**(code **)(*piVar4 + 0x70))
                  ((void *)(piVar4), ((pfVar16[2] - *pfVar16) - (pfVar11[2] - *pfVar11)) * -0.5,
                   ((pfVar16[3] - pfVar16[1]) - (pfVar11[3] - pfVar11[1])) * -0.5);
        iVar10 = (**(code **)(*piVar20 + 0x38))((void *)(piVar20));
        pfStack_d0 = (float *)ghidra_f2p((*(float *)(iVar10 + 0xc) - *(float *)(iVar10 + 4)));
        fVar19 = FUN_005e2910(param_1[0x29],'\0');
        fVar2 = (float10)ghidra_p2f((void *)(pfStack_d0));
        pfStack_c4 = (float *)0x3f800000;
        ppfVar17 = &pfStack_d0;
        pfStack_d0 = (float *)ghidra_f2p((float)(fVar2 / fVar19));
        if ((float10)1 <= fVar2 / fVar19) {
          ppfVar17 = &pfStack_c4;
        }
        FUN_00808210(piVar20,(int)*ppfVar17);
      }
      pvVar15 = (void *)GetLayerId(param_1[0x29]);
      if ((pvVar15 != (void *)0x0) && (param_1[0x1a] == 0x246ba26c)) {
        FUN_006052c0(pvVar15,0x4d97708);
      }
      piVar20 = (int *)FUN_007f54d0(param_1[0x29]);
      if ((piVar20 != (int *)0x0) &&
         (piVar20 = (int *)(**(code **)(*piVar20 + 0xf0))((void *)(piVar20), 0x6283c92,1), piVar20 != (int *)0x0)) {
        (**(code **)(*piVar20 + 0x7c))((void *)(piVar20), 0x10,1);
      }
    }
    if (piStack_cc != (int *)0x0) {
      (**(code **)(*piStack_cc + 4))((void *)(piStack_cc));
    }
  }
  piVar20 = cSPUILayout_FindWindowByID((void *)param_1[3],0x7f214c0,'\x01');
  if (((piVar20 != (int *)0x0) && (param_1[0x2a] != 0)) && (param_1[0x1a] == -0x443d5b11)) {
    SetWindowImageFromLayout(piVar20,(void *)param_1[3],
                 *(int *)(*(int *)(param_1[0x2a] + 0xc) + 0x68) + 0x7d21870,0xffffffff);
  }
  piVar20 = cSPUILayout_FindWindowByID((void *)param_1[3],0x53d6fe2a,'\x01');
  piVar4 = cSPUILayout_FindWindowByID((void *)param_1[3],0x53d6fe30,'\x01');
  if (((piVar4 != (int *)0x0) && (piVar20 != (int *)0x0)) &&
     ((param_1[0x2a] != 0 && (param_1[0x1a] == 0x1af2f7b7)))) {
    fStack_c0 = *(float *)(*(int *)(param_1[0x2a] + 0xc) + 100);
    puStack_bc = (undefined *)0x30bdee3;
    fStack_b8 = (float)DAT_015a5b50;
    piStack_c8 = (int *)0x0;
    piVar8 = (int *)FUN_0067dcd0();
    piVar5 = piStack_c8;
    if (piStack_c8 != (int *)0x0) {
      piStack_c8 = (int *)0x0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    cVar3 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8), &fStack_c0,&piStack_c8,0,0,0,0);
    if (cVar3 != '\0') {
      if (unaff_EDI == (int *)0x0) {
        return;
      }
      iVar10 = (**(code **)(*unaff_EDI + 0xc))((void *)(unaff_EDI), 0x30bdee3);
      if (iVar10 != 0) {
        iVar13 = *piVar20;
        uVar21 = FUN_00550880(iVar10);
        (**(code **)(iVar13 + 0x80))(uVar21);
        iVar13 = *piVar4;
        uVar21 = FUN_00414e10(iVar10);
        (**(code **)(iVar13 + 0x80))(uVar21);
      }
    }
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
  }
  return;
}
#undef pfStack_d0
#undef piStack_cc
#undef piStack_c8
#undef pfStack_c4
#undef fStack_c0
#undef puStack_bc
#undef fStack_b8
#undef pfStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef iStack_a4
#undef uStack_a0
#undef uStack_9c
#undef piStack_90
#undef uStack_8c
#undef iStack_88
#undef iStack_84
#undef awStack_80
#undef DAT_015a5b30
#define DAT_015a5b30 (*(undefined4 *)GIMG(0x15a5b30))
