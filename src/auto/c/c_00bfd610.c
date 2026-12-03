/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bfd610 @ 0x00bfd610 (SporeApp(V2).c:1287312) [ci_lift, frame, regvars, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_0168cb6c
#undef DAT_0168cb70
#undef DAT_0168cb74
#define DAT_0168cb6c (*(undefined4 *)GIMG(0x168cb6c))
#define DAT_0168cb70 (*(undefined4 *)GIMG(0x168cb70))
#define DAT_0168cb74 (*(undefined4 *)GIMG(0x168cb74))
undefined4 FUN_00bfd610_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  int *this;
  undefined4 *puVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  float *pfVar7;
  undefined4 unaff_EDI;
  int iVar8;
  float10 fVar9;
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  this = param_1 + 0x16;
  FUN_0050f740(this,(undefined4 *)param_1[0x16],(undefined4 *)param_1[0x17]);
  piVar4 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
  iVar5 = (**(code **)(*piVar4 + 0xac))((void *)(piVar4));
  iVar8 = 0;
  if ((iVar5 != 0) && (*(int **)(iVar5 + 0x90) != (int *)0x0)) {
    iStack_14 = 0;
    uVar6 = FUN_006a0990(*(int **)(iVar5 + 0x90),(int *)0x519e304,(int)&fStack_10,&iStack_14,
                         unaff_EDI);
    if (((char)uVar6 != '\0') && (iVar5 = 0, 0 < (int)fStack_10)) {
      do {
        puVar1 = (undefined4 *)(iVar8 + iStack_14);
        puVar2 = (undefined4 *)param_1[0x17];
        if (puVar2 < (undefined4 *)param_1[0x18]) {
          param_1[0x17] = (int)(puVar2 + 3);
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = *puVar1;
            puVar2[1] = puVar1[1];
            puVar2[2] = puVar1[2];
          }
        }
        else {
          FUN_004b5ad0(this,puVar2,puVar1);
        }
        iVar5 = iVar5 + 1;
        iVar8 = iVar8 + 0xc;
      } while (iVar5 < (int)fStack_10);
    }
    *(undefined1 *)(param_1 + 0x1b) = 0;
  }
  if (*this == param_1[0x17]) {
    piVar4 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
    fVar9 = (float10)(**(code **)(*piVar4 + 0x34))((void *)(piVar4));
    fStack_10 = (float)fVar9;
    if (fVar9 <= (float10)0.01) {
      puVar1 = (undefined4 *)param_1[0x17];
      if (puVar1 < (undefined4 *)param_1[0x18]) {
        param_1[0x17] = (int)(puVar1 + 3);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = DAT_0168cb6c;
          puVar1[1] = DAT_0168cb70;
          puVar1[2] = DAT_0168cb74;
          return GHIDRA_UNKNOWN_RET;
        }
      }
      else {
        FUN_004b5ad0(this,puVar1,&DAT_0168cb6c);
      }
    }
    else {
      piVar4 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
      pfVar7 = (float *)(**(code **)(*piVar4 + 0x68))((void *)(piVar4));
      pfVar3 = (float *)param_1[0x17];
      fStack_4 = 1.0 / fStack_10;
      fStack_c = (pfVar7[3] + *pfVar7) * 0.5 * fStack_4;
      fStack_8 = (pfVar7[4] + pfVar7[1]) * 0.5 * fStack_4;
      fStack_4 = (pfVar7[5] + pfVar7[2]) * 0.5 * fStack_4;
      if ((float *)param_1[0x18] <= pfVar3) {
        return (undefined4)FUN_004b5ad0(this,pfVar3,&fStack_c);
      }
      param_1[0x17] = (int)(pfVar3 + 3);
      if (pfVar3 != (float *)0x0) {
        *pfVar3 = fStack_c;
        pfVar3[1] = fStack_8;
        pfVar3[2] = fStack_4;
        return GHIDRA_UNKNOWN_RET;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_0168cb6c
#undef DAT_0168cb70
#undef DAT_0168cb74
#define DAT_0168cb6c (*(float *)GIMG(0x168cb6c))
#define DAT_0168cb70 (*(float *)GIMG(0x168cb70))
#define DAT_0168cb74 (*(float *)GIMG(0x168cb74))

// FUN_00bfd800 @ 0x00bfd800 (SporeApp(V2).c:1287407) [ci_lift]
void FUN_00bfd800_ghidra(int *param_1)
{
  if ((param_1[0x16] == param_1[0x17]) || ((char)param_1[0x1b] != '\0')) {
    FUN_00bfd610(param_1);
  }
  FUN_00a68fb0(&DAT_01601760,(param_1[0x17] - param_1[0x16]) / 0xc);
  return;
}

// FUN_00bfd840 @ 0x00bfd840 (SporeApp(V2).c:1287419) [ci_lift, frame, vcall_this]
#undef DAT_0168cb6c
#undef DAT_0168cb70
#undef DAT_0168cb74
#define DAT_0168cb6c (*(undefined4 *)GIMG(0x168cb6c))
#define DAT_0168cb70 (*(undefined4 *)GIMG(0x168cb70))
#define DAT_0168cb74 (*(undefined4 *)GIMG(0x168cb74))
float * FUN_00bfd840_ghidra(void *this, float *param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  void *this_00;
  int *piVar6;
  float10 fVar7;
  ushort *puVar8;
#define local_38 GHIDRA_FARR(ushort, [2], 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if ((*(int *)((int)this + 0x58) == *(int *)((int)this + 0x5c)) ||
     (*(char *)((int)this + 0x6c) != '\0')) {
    FUN_00bfd610(this);
  }
  local_34 = DAT_0168cb6c;
  if (((*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58)) / 0xc < param_2) || (param_2 == -1)
     ) {
    param_2 = 0;
  }
  iVar1 = *(int *)((int)this + 0x58) + param_2 * 0xc;
  *param_1 = *(float *)(*(int *)((int)this + 0x58) + param_2 * 0xc);
  param_1[1] = *(float *)(iVar1 + 4);
  local_30 = DAT_0168cb70;
  param_1[2] = *(float *)(iVar1 + 8);
  local_38[0] = 0;
  local_2c = DAT_0168cb74;
  local_38[1] = 0;
  local_28 = 0x3f800000;
  FUN_0041cb40(&local_24,&DAT_0168d12c);
  puVar8 = local_38;
  this_00 = (void *)(**(code **)(*(int *)this + 8))((void *)(this));
  FUN_00c897e0(this_00,puVar8);
  piVar6 = (int *)(**(code **)(*(int *)this + 8))((void *)(this));
  fVar7 = (float10)(**(code **)(*piVar6 + 0x34))((void *)(piVar6));
  fVar5 = (float)fVar7;
  if ((local_38[0] & 2) != 0) {
    fVar2 = param_1[1];
    fVar3 = *param_1;
    fVar4 = param_1[2];
    *param_1 = fVar3 * local_24 + fVar2 * fStack_18 + fVar4 * fStack_c;
    param_1[1] = fVar3 * fStack_20 + fVar2 * fStack_14 + fVar4 * fStack_8;
    param_1[2] = fVar3 * fStack_1c + fVar2 * fStack_10 + fVar4 * fStack_4;
  }
  *param_1 = *param_1 * fVar5 + local_34;
  param_1[1] = fVar5 * param_1[1] + local_30;
  param_1[2] = param_1[2] * fVar5 + local_2c;
  return param_1;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_0168cb6c
#undef DAT_0168cb70
#undef DAT_0168cb74
#define DAT_0168cb6c (*(float *)GIMG(0x168cb6c))
#define DAT_0168cb70 (*(float *)GIMG(0x168cb70))
#define DAT_0168cb74 (*(float *)GIMG(0x168cb74))

// FUN_00bfd9f0 @ 0x00bfd9f0 (SporeApp(V2).c:1287487) [ci_lift, frame, vcall_this]
#undef DAT_0168cb6c
#undef DAT_0168cb70
#undef DAT_0168cb74
#define DAT_0168cb6c (*(undefined4 *)GIMG(0x168cb6c))
#define DAT_0168cb70 (*(undefined4 *)GIMG(0x168cb70))
#define DAT_0168cb74 (*(undefined4 *)GIMG(0x168cb74))
void FUN_00bfd9f0_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  int iVar3;
  void *this_00;
  int *piVar4;
  float *pfVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  ushort *puVar11;
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (this != (void *)0x0) {
    iVar3 = (**(code **)(*(int *)this + 0x5c))((void *)(this), 0x116dd1b);
    if (iVar3 != 0) {
      *param_1 = DAT_0168cb6c;
      param_1[1] = DAT_0168cb70;
      param_1[2] = DAT_0168cb74;
      return;
    }
  }
  if ((*(int *)((int)this + 0x58) == *(int *)((int)this + 0x5c)) ||
     (*(char *)((int)this + 0x6c) != '\0')) {
    FUN_00bfd610(this);
  }
  iVar3 = FUN_00a68fb0(&DAT_01601760,(*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58)) / 0xc
                      );
  fVar1 = *(float *)(*(int *)((int)this + 0x58) + iVar3 * 0xc);
  iVar3 = *(int *)((int)this + 0x58) + iVar3 * 0xc;
  fVar2 = *(float *)(iVar3 + 4);
  fVar9 = *(float *)(iVar3 + 8);
  fStack_34 = DAT_0168cb6c;
  fStack_30 = DAT_0168cb70;
  sStack_36 = 0;
  fStack_2c = DAT_0168cb74;
  uStack_38 = 0;
  fStack_28 = 1.0;
  FUN_0041cb40(&fStack_24,&DAT_0168d12c);
  puVar11 = &uStack_38;
  this_00 = (void *)(**(code **)(*(int *)this + 8))((void *)(this));
  FUN_00c897e0(this_00,puVar11);
  piVar4 = (int *)(**(code **)(*(int *)this + 8))((void *)(this));
  fVar6 = (float10)(**(code **)(*piVar4 + 0x34))((void *)(piVar4));
  fStack_28 = (float)fVar6;
  sStack_36 = sStack_36 + 1;
  fVar7 = fVar1;
  fVar8 = fVar2;
  if ((uStack_38 & 2) != 0) {
    fVar7 = fStack_18 * fVar2 + fStack_24 * fVar1 + fStack_c * fVar9;
    fVar8 = fStack_14 * fVar2 + fStack_20 * fVar1 + fStack_8 * fVar9;
    fVar9 = fStack_10 * fVar2 + fStack_1c * fVar1 + fStack_4 * fVar9;
  }
  fVar10 = fStack_34 + fStack_28 * fVar7;
  fVar7 = fStack_30 + fStack_28 * fVar8;
  fVar9 = fStack_2c + fStack_28 * fVar9;
  piVar4 = (int *)(**(code **)(*(int *)this + 8))((void *)(this));
  pfVar5 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
  fVar1 = pfVar5[1];
  fVar2 = pfVar5[2];
  *param_1 = fVar10 - *pfVar5;
  param_1[1] = fVar7 - fVar1;
  param_1[2] = fVar9 - fVar2;
  return;
}
#undef uStack_38
#undef sStack_36
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_0168cb6c
#undef DAT_0168cb70
#undef DAT_0168cb74
#define DAT_0168cb6c (*(float *)GIMG(0x168cb6c))
#define DAT_0168cb70 (*(float *)GIMG(0x168cb70))
#define DAT_0168cb74 (*(float *)GIMG(0x168cb74))

// FUN_00bfdc50 @ 0x00bfdc50 (SporeApp(V2).c:1287573)
void FUN_00bfdc50(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  undefined4 uVar3;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 10;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00bfd3e0(puVar1,(int)(puVar1 + -10));
    }
    FUN_00bfd490((int)param_1,*(int *)((int)this + 4) + -0x28,*(int *)((int)this + 4));
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_2 + 6);
    param_1[7] = param_2[7];
    param_1[8] = param_2[8];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x28;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x28;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00bfdd28;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x28,"Simulator",0);
LAB_00bfdd28: ;
  puVar1 = *(undefined4 **)this;
  this_00 = (void *)FUN_00bfd430((int)puVar1,(int)param_1,local_8);
  FUN_00bfc6e0(puVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00bfd3e0(this_00,(int)param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar3 = FUN_00bfd430((int)param_1,(int)puVar1,(undefined4 *)((int)this_00 + 0x28));
  FUN_00bfc6e0(param_1,puVar1,(int)this_00 + 0x28);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 *)((int)this + 4) = uVar3;
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 10;
  return;
}

// FUN_00bfddc0 @ 0x00bfddc0 (SporeApp(V2).c:1287636) [ci_lift, code_label, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00bfddc0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00bfde3b();
  undefined4 *puVar1;
  int iVar2;
#define local_28 GHIDRA_FARR(undefined4, [10], 0x28)
  
  for (iVar2 = *(int *)((int)this + 0x84); iVar2 != *(int *)((int)this + 0x88); iVar2 = iVar2 + 0x28
      ) {
    if (*(int *)(iVar2 + 0x20) == param_1) goto LAB_00bfde3b;
  }
  puVar1 = *(undefined4 **)((int)this + 0x88);
  if (puVar1 < *(undefined4 **)((int)this + 0x8c)) {
    *(undefined4 **)((int)this + 0x88) = puVar1 + 10;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00b63890(puVar1);
    }
  }
  else {
    FUN_00b63890(local_28);
    FUN_00bfdc50((void *)((int)this + 0x84),*(undefined4 **)((int)this + 0x88),local_28);
    FUN_00b638b0(local_28);
  }
  *(int *)(*(int *)((int)this + 0x88) + -8) = param_1;
  iVar2 = *(int *)((int)this + 0x88) + -0x28;
LAB_00bfde3b: ;
  return (undefined4)FUN_00bc3130(iVar2);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_28

// FUN_00bfde50 @ 0x00bfde50 (SporeApp(V2).c:1287668) [frame]
float10 FUN_00bfde50(int param_1, int param_2_)
{
  GHIDRA_FRAME(0x8);
  char param_2 = (char)param_2_;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00ceefd0(*(float *)(param_1 + 0x1d0),&local_4,&local_8);
  if (param_2 != '\0') {
    *(float *)(param_1 + 0x1d0) = local_4;
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_00bfdea0 @ 0x00bfdea0 (SporeApp(V2).c:1287683)
float10 FUN_00bfdea0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1d0) / (float10)*(float *)(param_1 + 0x1d4);
}

// FUN_00bfdf20 @ 0x00bfdf20 (SporeApp(V2).c:1287691)
void FUN_00bfdf20(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  
  fVar1 = DAT_0169cc08 * param_1 + *(float *)((int)this + 0x1d0);
  *(float *)((int)this + 0x1d0) = fVar1;
  if (*(float *)((int)this + 0x1d4) < fVar1) {
    *(float *)((int)this + 0x1d0) = *(float *)((int)this + 0x1d4);
  }
  return;
}

// FUN_00bfdf80 @ 0x00bfdf80 (SporeApp(V2).c:1287706) [vcall_this]
int * FUN_00bfdf80(int *param_1)
{
  int iVar1;
  void *this;
  int *piVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  if (iVar1 != -1) {
    this = (void *)FUN_00b3d300();
    piVar2 = FUN_00b25f40(this,iVar1);
    return piVar2;
  }
  return (int *)0x0;
}

// FUN_00bfdfb0 @ 0x00bfdfb0 (SporeApp(V2).c:1287724)
void FUN_00bfdfb0(void *this, int param_1)
{
  if (*(int *)((int)this + 0x1ec) != param_1) {
    *(int *)((int)this + 0x1ec) = param_1;
    FUN_00bc3130((int)this + 0x1f0);
  }
  if (*(int *)((int)this + 0x288) != 0) {
    *(int *)(*(int *)((int)this + 0x288) + 4) = param_1;
  }
  return;
}

// FUN_00bfdff0 @ 0x00bfdff0 (SporeApp(V2).c:1287739)
float10 FUN_00bfdff0(int param_1)
{
  float10 fVar1;
  float fVar2;
  ulonglong uVar3;
  
  uVar3 = FUN_00bc3190(param_1 + 0x1f0);
  fVar1 = (float10)*(int *)(param_1 + 0x210);
  if (*(int *)(param_1 + 0x210) < 0) {
    fVar1 = fVar1 + (float10)4.2949673e+09;
  }
  fVar2 = (float)(((-(float10)(longlong)((uVar3 >> 0x20 & 0x80000000) << 0x20) +
                   (float10)(uVar3 & 0x7fffffffffffffff)) / fVar1) * (float10)100.0);
  if (fVar2 <= 0.0) {
    fVar2 = 0.0;
  }
  if (100.0 <= fVar2) {
    fVar2 = 100.0;
  }
  return (float10)fVar2;
}

// FUN_00bfe0c0 @ 0x00bfe0c0 (SporeApp(V2).c:1287764) [vcall_this]
bool FUN_00bfe0c0(int *param_1)
{
  int iVar1;
  void *this;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  iVar1 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  if (iVar1 != -1) {
    this = (void *)FUN_00b3d300();
    piVar2 = FUN_00b25f40(this,iVar1);
  }
  return piVar2 != (int *)0x0;
}

// FUN_00bfe220 @ 0x00bfe220 (SporeApp(V2).c:1287782)
void FUN_00bfe220(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x288) = param_1;
  return;
}

// FUN_00bfe260 @ 0x00bfe260 (SporeApp(V2).c:1287791) [vcall_this]
undefined4 * FUN_00bfe260(void *this, int param_1)
{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*(int *)(param_1 + 0x108) + 0x10))((void *)(param_1 + 0x108));
  *(undefined4 *)this = uVar1;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 0x1ec);
  return this;
}

// FUN_00bfe290 @ 0x00bfe290 (SporeApp(V2).c:1287804) [ci_lift, frame, reloc_const]
void FUN_00bfe290_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x1570e20)),0x1a80d26);
  FUN_00692900(local_a14,param_1);
  return;
}
#undef local_a14

// FUN_00bfe2d0 @ 0x00bfe2d0 (SporeApp(V2).c:1287816) [ci_lift, frame, reloc_const]
void FUN_00bfe2d0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x1570e20)),0x1a80d26);
  FUN_00693e10(local_a14,param_1);
  return;
}
#undef local_a14

// FUN_00bfe450 @ 0x00bfe450 (SporeApp(V2).c:1287828) [vcall_this]
void FUN_00bfe450(void *this, undefined4 param_1, int *param_2)
{
  int *piVar1;
  
  *(undefined4 *)((int)this + 0x210) = 5000;
  *(undefined4 *)((int)this + 0x214) = param_1;
  piVar1 = *(int **)((int)this + 0x1e0);
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)((int)this + 0x1e0) = param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)((int)this + 0x1ec) != 1) {
    *(undefined4 *)((int)this + 0x1ec) = 1;
    FUN_00bc3130((int)this + 0x1f0);
  }
  if (*(int *)((int)this + 0x288) != 0) {
    *(undefined4 *)(*(int *)((int)this + 0x288) + 4) = 1;
  }
  return;
}

// FUN_00bfe4d0 @ 0x00bfe4d0 (SporeApp(V2).c:1287857) [vcall_this]
void FUN_00bfe4d0(int param_1)
{
  int *piVar1;
  
  *(undefined4 *)(param_1 + 0x210) = 0;
  *(undefined4 *)(param_1 + 0x214) = 0xffffffff;
  piVar1 = *(int **)(param_1 + 0x1e0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1e0) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(int *)(param_1 + 0x1ec) != 0) {
    *(undefined4 *)(param_1 + 0x1ec) = 0;
    FUN_00bc3130(param_1 + 0x1f0);
  }
  if (*(int *)(param_1 + 0x288) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x288) + 4) = 0;
  }
  return;
}

// FUN_00bfe530 @ 0x00bfe530 (SporeApp(V2).c:1287881) [ci_lift, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00bfe530_ghidra(int param_1)
{
  undefined4 stack0xfffffff0;
  int *piVar1;
  ushort uVar2;
  int *piVar3;
  float *pfVar4;
  void *this;
  undefined2 extraout_var;
  int iVar5;
  
  piVar1 = (int *)(param_1 + 0x34);
  piVar3 = (int *)(**(code **)(*(int *)(param_1 + 0x34) + 0x98))((void *)(param_1 + 0x34));
  if (*piVar3 == 0) {
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3f800000);
    pfVar4 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    this = (void *)FUN_00b3d350();
    uVar2 = FUN_00b88590(this,pfVar4);
    iVar5 = FUN_00b3d350();
    if (*(char *)(CONCAT22(extraout_var,uVar2) + *(int *)(iVar5 + 100)) != '\0') {
      (**(code **)(*piVar1 + 0x94))((void *)(piVar1), &stack0xfffffff0);
      return GHIDRA_UNKNOWN_RET;
    }
    (**(code **)(*piVar1 + 0x94))((void *)(piVar1), &stack0xfffffff0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bfe6c0 @ 0x00bfe6c0 (SporeApp(V2).c:1287911) [vcall_this]
void FUN_00bfe6c0(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = *(int **)(param_1 + 8);
  if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x24)) {
    if (piVar2 < *(int **)(param_1 + 0x18)) {
      do {
        if ((int *)*piVar2 != (int *)0x0) {
          (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
        }
        piVar2 = piVar2 + 1;
      } while (piVar2 < *(int **)(param_1 + 0x18));
    }
  }
  else {
    if (piVar2 < *(int **)(param_1 + 0x10)) {
      do {
        if ((int *)*piVar2 != (int *)0x0) {
          (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
        }
        piVar2 = piVar2 + 1;
      } while (piVar2 < *(int **)(param_1 + 0x10));
    }
    piVar2 = *(int **)(param_1 + 0x1c);
    if (piVar2 < *(int **)(param_1 + 0x18)) {
      do {
        if ((int *)*piVar2 != (int *)0x0) {
          (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
        }
        piVar2 = piVar2 + 1;
      } while (piVar2 < *(int **)(param_1 + 0x18));
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_00f47380(*(int *)(param_1 + 0x1c));
    }
  }
  piVar2 = (int *)(*(int *)(param_1 + 0x14) + 4);
  if (piVar2 < *(int **)(param_1 + 0x24)) {
    do {
      piVar3 = (int *)*piVar2;
      piVar1 = piVar3 + 0x40;
      for (; piVar3 < piVar1; piVar3 = piVar3 + 1) {
        if ((int *)*piVar3 != (int *)0x0) {
          (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
        }
      }
      if (*piVar2 != 0) {
        FUN_00f47380(*piVar2);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 < *(int **)(param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x14);
  return;
}

// SP_cGameNounManager_CreateNoun @ 0x00bfe7a0 (SporeApp(V2).c:1287976) [vcall_this]
undefined4 SP_cGameNounManager_CreateNoun(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x5776a2c);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x5776a28);
    return uVar2;
  }
  return 0;
}

// FUN_00bfe840 @ 0x00bfe840 (SporeApp(V2).c:1288026) [ci_lift, regvars, vcall_this]
void FUN_00bfe840_ghidra(undefined4 *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *in_stack_00000018;
  int *in_stack_0000001c;
  int *in_stack_00000024;
  int *in_stack_00000028;
  int *in_stack_0000002c;
  int *in_stack_00000030;
  int *in_stack_00000034;
  
  while (in_stack_00000018 != param_2) {
    if (in_stack_00000018 == in_stack_0000001c) {
      in_stack_00000024 = in_stack_00000024 + -1;
      in_stack_0000001c = (int *)*in_stack_00000024;
      in_stack_00000018 = in_stack_0000001c + 0x40;
    }
    in_stack_00000018 = in_stack_00000018 + -1;
    if (in_stack_00000028 == in_stack_0000002c) {
      in_stack_00000034 = in_stack_00000034 + -1;
      in_stack_0000002c = (int *)*in_stack_00000034;
      in_stack_00000028 = in_stack_0000002c + 0x40;
      in_stack_00000030 = in_stack_00000028;
    }
    in_stack_00000028 = in_stack_00000028 + -1;
    piVar1 = (int *)*in_stack_00000018;
    piVar2 = (int *)*in_stack_00000028;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *in_stack_00000028 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  *param_1 = in_stack_00000028;
  param_1[1] = in_stack_0000002c;
  param_1[2] = in_stack_00000030;
  param_1[3] = in_stack_00000034;
  return;
}

// FUN_00bfe900 @ 0x00bfe900 (SporeApp(V2).c:1288074) [ci_lift, frame, vcall_this]
void FUN_00bfe900_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  void *pvVar2;
  undefined4 uVar3;
  float *pfVar4;
  int *piVar5;
  float *pfVar6;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  pfVar4 = &local_18;
  local_18 = *param_1;
  local_14 = param_1[1];
  local_10 = param_1[2];
  pvVar2 = (void *)FUN_00b3d350();
  uVar3 = FUN_00b7e3e0(pvVar2,pfVar4);
  if ((char)uVar3 != '\0') {
    pfVar4 = &local_18;
    pfVar6 = local_c;
    pvVar2 = (void *)FUN_00b3d350();
    pfVar4 = (float *)FUN_00b81630(pvVar2,pfVar6,pfVar4);
    local_18 = *pfVar4;
    local_14 = pfVar4[1];
    local_10 = pfVar4[2];
  }
  if (*(int *)((int)this + 0x1a4) == 0) {
    pvVar2 = (void *)FUN_00b3d300();
    piVar5 = FUN_00b20c60(pvVar2,0x2e72cae);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x2e71a5a);
    }
    piVar1 = *(int **)((int)this + 0x1a4);
    if (piVar5 != piVar1) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x1a4) = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (*(void **)((int)this + 0x1a4) != (void *)0x0) {
      FUN_00c3f2d0(*(void **)((int)this + 0x1a4),(int *)((int)this + -0x34));
    }
  }
  FUN_00c88670(this,&local_18);
  pvVar2 = *(void **)((int)this + 0x1a4);
  uVar3 = (**(code **)(*(int *)this + 0x2c))((void *)(this), 0x41c80000);
  FUN_00c3f160(pvVar2,uVar3);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00bfea10 @ 0x00bfea10 (SporeApp(V2).c:1288135) [vcall_this]
void FUN_00bfea10(int param_1)
{
  undefined4 *puVar1;
  void *this;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x2c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (*(void **)(param_1 + 0x1d8) != (void *)0x0) {
    FUN_00c3f2d0(*(void **)(param_1 + 0x1d8),(int *)0x0);
    piVar2 = *(int **)(param_1 + 0x1d8);
    this = (void *)FUN_00b3d300();
    FUN_00b225d0(this,piVar2);
    piVar2 = *(int **)(param_1 + 0x1d8);
    *(undefined4 *)(param_1 + 0x1d8) = 0;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  puVar1 = *(undefined4 **)(param_1 + 0x1dc);
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  if (puVar1 != (undefined4 *)0x0) {
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  FUN_00bfe6c0(param_1 + 0x230);
  piVar2 = *(int **)(param_1 + 0x1e0);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1e0) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  (**(code **)(*(int *)(param_1 + 0x34) + 0xa4))((void *)(param_1 + 0x34));
  FUN_00bfc720(param_1 + 0x108);
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  return;
}

// FUN_00bfeaf0 @ 0x00bfeaf0 (SporeApp(V2).c:1288182)
void FUN_00bfeaf0(void *this, int param_1)
{
  FUN_00478db0((void *)((int)this + 0x1dc),param_1);
  return;
}

// FUN_00bfeb00 @ 0x00bfeb00 (SporeApp(V2).c:1288191) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00bfeb00_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  void *this;
  float *pfVar4;
  float *pfVar5;
  undefined4 unaff_EBX;
  undefined4 *in_stack_ffffffe4;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  if (*(char *)(param_1 + 0x1e4) == '\0') {
    if (*(int *)(*(int *)(param_1 + 0xd0) + 0x90) != 0) {
      FUN_006a1110(*(int **)(*(int *)(param_1 + 0xd0) + 0x90),0x51cae56,&local_18,unaff_EBX,
                   in_stack_ffffffe4);
      piVar1 = *(int **)(*(int *)(param_1 + 0xd0) + 0x90);
      if (piVar1 != (int *)0x0) {
        cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x51cae57,&stack0xffffffe4);
        if ((cVar2 != '\0') && (*(short *)((int)in_stack_ffffffe4 + 0x12) == 0xd)) {
          puVar3 = FUN_0041ea70(in_stack_ffffffe4);
          in_stack_ffffffe4 = (undefined4 *)*puVar3;
        }
      }
      this = (void *)FUN_00b3d350();
      pfVar4 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
      pfVar5 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x30))((void *)(param_1 + 0x34));
      pfVar5 = (float *)FUN_0059aed0(afStack_c,&local_18,pfVar5);
      local_18 = *pfVar4 + *pfVar5;
      fStack_14 = pfVar5[1] + pfVar4[1];
      fStack_10 = pfVar5[2] + pfVar4[2];
      FUN_00b83c40(this,&local_18,ghidra_p2f((void *)(in_stack_ffffffe4)),0x10000000,(undefined *)0x0);
    }
    *(undefined1 *)(param_1 + 0x1e4) = 1;
  }
  return;
}
#undef local_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00bfec10 @ 0x00bfec10 (SporeApp(V2).c:1288235)
undefined4 FUN_00bfec10(int param_1)
{
  if (*(undefined4 **)(param_1 + 0x238) == *(undefined4 **)(param_1 + 0x248)) {
    return 0;
  }
  return **(undefined4 **)(param_1 + 0x238);
}

// FUN_00bfec30 @ 0x00bfec30 (SporeApp(V2).c:1288246) [ci_lift, frame]
bool FUN_00bfec30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  piVar1 = (int *)FUN_00bfe7c0(local_10,*(int **)(param_1 + 8),*(int **)(param_1 + 0xc),
                               *(int **)(param_1 + 0x10),*(undefined4 **)(param_1 + 0x14),
                               *(int **)(param_1 + 0x18));
  return *piVar1 != *(int *)(param_1 + 0x18);
}
#undef local_10

// FUN_00bfeca0 @ 0x00bfeca0 (SporeApp(V2).c:1288260) [code_label, vcall_this]
undefined4 FUN_00bfeca0(int *param_1, int *param_2)
{
  extern uint LAB_0137e8e0();
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), &LAB_0137e8e0,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00bfecd0 @ 0x00bfecd0 (SporeApp(V2).c:1288277) [ci_lift]
undefined4 * FUN_00bfecd0_ghidra(undefined4 *param_1, int *param_2)
{
  FUN_00bfe840(param_1,param_2);
  return param_1;
}

// FUN_00bfed50 @ 0x00bfed50 (SporeApp(V2).c:1288286) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00bfed50_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_01469b00;
  param_1[1] = &PTR_LAB_01469aec;
  param_1[0xd] = &PTR_LAB_01469a28;
  param_1[0x42] = &PTR_LAB_014699c0;
  FUN_00b638b0(param_1 + 0x9a);
  FUN_00abf900(param_1 + 0x8c);
  FUN_00b638b0(param_1 + 0x7c);
  if ((int *)param_1[0x78] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x78] + 4))();
  }
  puVar1 = (undefined4 *)param_1[0x77];
  if (puVar1 != (undefined4 *)0x0) {
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  if ((int *)param_1[0x76] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x76] + 4))();
  }
  FUN_00bfcd00(param_1 + 0x42);
  FUN_00c8a420(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00bfeef0 @ 0x00bfeef0 (SporeApp(V2).c:1288321) [ci_lift]
undefined4 * FUN_00bfeef0_ghidra(undefined4 *param_1, int *param_2)
{
  FUN_00bfecd0(param_1,param_2);
  return param_1;
}

// FUN_00bfef70 @ 0x00bfef70 (SporeApp(V2).c:1288330)
undefined4 * FUN_00bfef70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00bfed50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00bfef90 @ 0x00bfef90 (SporeApp(V2).c:1288342) [ci_lift]
undefined4 * FUN_00bfef90_ghidra(undefined4 *param_1, int *param_2)
{
  FUN_00bfeef0(param_1,param_2);
  return param_1;
}

// FUN_00bff010 @ 0x00bff010 (SporeApp(V2).c:1288351)
undefined4 * FUN_00bff010(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  FUN_00bfd4e0(param_1 + 0x42);
  param_1[0x42] = &PTR_LAB_014699c0;
  param_1[0xd] = &PTR_LAB_01469a28;
  *param_1 = &PTR_FUN_01469b00;
  param_1[1] = &PTR_LAB_01469aec;
  param_1[0x74] = 0x42c80000;
  param_1[0x75] = 0x42c80000;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  *(undefined1 *)(param_1 + 0x79) = 0;
  *(undefined1 *)((int)param_1 + 0x1e5) = 0;
  *(undefined1 *)((int)param_1 + 0x1e6) = 0;
  *(undefined1 *)((int)param_1 + 0x1e7) = 0;
  *(undefined1 *)(param_1 + 0x7a) = 0;
  *(undefined1 *)((int)param_1 + 0x1e9) = 0;
  param_1[0x7b] = 0;
  FUN_00b63890(param_1 + 0x7c);
  param_1[0x84] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x85] = 0xffffffff;
  param_1[0x86] = 0xffffffff;
  param_1[0x87] = 0xffffffff;
  param_1[0x88] = 0xffffffff;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  FUN_00ca09f0(param_1 + 0x8c,0);
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  FUN_00b63890(param_1 + 0x9a);
  param_1[0xa2] = 0;
  FUN_00bc30f0((int)(param_1 + 0x7c));
  return param_1;
}

// FUN_00bff140 @ 0x00bff140 (SporeApp(V2).c:1288403) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00bff140_ghidra(void *this, int *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  bool bVar3;
  
  bVar3 = FUN_00bfec30((int)this + 0x230);
  piVar2 = param_1;
  if (!bVar3) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    puVar1 = *(undefined4 **)((int)this + 0x248);
    if (puVar1 + 1 == *(undefined4 **)((int)this + 0x250)) {
      FUN_00c92bd0((void *)((int)this + 0x230),(int *)&param_1);
    }
    else {
      *(undefined4 **)((int)this + 0x248) = puVar1 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = piVar2;
        if (piVar2 == (int *)0x0) {
          return GHIDRA_UNKNOWN_RET;
        }
        (**(code **)*piVar2)((void *)(piVar2));
      }
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bff1b0 @ 0x00bff1b0 (SporeApp(V2).c:1288439) [ci_lift, frame]
void FUN_00bff1b0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  FUN_00bfef90(local_10,(int *)*param_1);
  return;
}
#undef local_10

// FUN_00bff220 @ 0x00bff220 (SporeApp(V2).c:1288450) [frame]
uint FUN_00bff220(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  piVar1 = *(int **)((int)param_1 + 8);
  piVar3 = *(int **)((int)param_1 + 0xc);
  piVar2 = *(int **)((int)param_1 + 0x10);
  piVar4 = *(int **)((int)param_1 + 0x14);
  if (piVar1 != *(int **)((int)param_1 + 0x18)) {
    do {
      if (*piVar1 == *param_2) {
        piVar2 = FUN_00c95660(param_1,local_10,(int)piVar1,(int)piVar3,(int)piVar2,piVar4);
        return CONCAT31((int3)((uint)piVar2 >> 8),1);
      }
      piVar1 = piVar1 + 1;
      if (piVar1 == piVar2) {
        piVar1 = (int *)piVar4[1];
        piVar4 = piVar4 + 1;
        piVar2 = piVar1 + 0x40;
        piVar3 = piVar1;
      }
    } while (piVar1 != *(int **)((int)param_1 + 0x18));
  }
  return (uint)piVar1 & 0xffffff00;
}
#undef local_10

// FUN_00bff290 @ 0x00bff290 (SporeApp(V2).c:1288483)
void FUN_00bff290(void *this, int param_1)
{
  if ((*(int *)((int)this + 0x238) != *(int *)((int)this + 0x248)) &&
     (param_1 == **(int **)((int)this + 0x238))) {
    FUN_00c92b70((int)this + 0x230);
    return;
  }
  FUN_00bff220((void *)((int)this + 0x230),&param_1);
  return;
}

// FUN_00bff2d0 @ 0x00bff2d0 (SporeApp(V2).c:1288497) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00bff2d0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00ae5ea0();
  extern uint LAB_00b1e500();
  extern uint LAB_00bff471();
  extern uint LAB_00bff62d();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  code *pcVar1;
  float *pfVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined *puVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  int unaff_retaddr;
  int iVar14;
  uint *puVar15;
  uint *puVar16;
  char cVar17;
  undefined4 uVar18;
  undefined4 uVar19;
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define auStack_2c GHIDRA_FARR(uint, [11], 0x2c)
  
  auStack_2c[0] = (**(code **)(*(int *)this + 0x4c))((void *)(this));
  (**(code **)(*(int *)this + 0x48))((void *)(this), param_1);
  piVar11 = (int *)((int)this + 0x34);
  *(undefined4 *)((int)this + 0x218) = 0xffffffff;
  *(undefined4 *)((int)this + 0x21c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x220) = 0xffffffff;
  pcVar1 = *(code **)(*piVar11 + 0x2c);
  *(undefined4 *)((int)this + 0x224) = 0;
  *(undefined4 *)((int)this + 0x228) = 0;
  *(undefined4 *)((int)this + 0x22c) = 0;
  pfVar2 = (float *)(*pcVar1)();
  pvVar3 = (void *)FUN_00b3d350();
  uVar4 = FUN_00b7ea80(pvVar3,pfVar2);
  uVar12 = 0;
  uVar18 = 0;
  uVar13 = uVar4;
  iVar5 = unaff_retaddr;
  pvVar3 = (void *)FUN_00b3d350();
  FUN_00b841a0(pvVar3,uVar13,iVar5,uVar18);
  cVar17 = '\x01';
  pvVar3 = (void *)FUN_00b3d350();
  FUN_00b7ea30(pvVar3,uVar4,cVar17);
  iVar5 = (**(code **)(*(int *)this + 0x4c))((void *)(this));
  if (iVar5 != -1) {
    pvVar3 = (void *)FUN_00b3d300();
    piVar6 = FUN_00b25f40(pvVar3,iVar5);
    if (piVar6 != (int *)0x0) {
      *(undefined1 *)((int)piVar6 + 0x93) = 1;
    }
  }
  puVar7 = (undefined *)FUN_00b5b800();
  if ((puVar7 == &DAT_01654c05) && (iVar5 = FUN_01021260(), iVar5 != 0)) {
    iVar5 = FUN_01021260();
    iVar5 = FUN_00c70e00(iVar5);
    if (iVar5 == 4) {
      iVar5 = FUN_01002bd0();
      iVar5 = FUN_00b1fdb0(iVar5);
      if (iVar5 != 0) {
        FUN_00ff5b30(this);
      }
    }
  }
  puVar7 = (undefined *)FUN_00b5b800();
  if (puVar7 == &DAT_01654c04) {
    iVar5 = FUN_00cf74c0();
    pvVar3 = (void *)GetThreadStackSize(iVar5);
    FUN_00ce90a0(pvVar3,this);
    piVar6 = (int *)FUN_00b3d300();
    piVar6 = FUN_00b25fb0(piVar6);
    if ((piVar6 != (int *)0x0) && (iVar5 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6)), iVar5 == unaff_retaddr))
    {
      pvVar3 = (void *)FUN_00b3d300();
      pcVar8 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae5ea0,&LAB_00b1e500,0x403df5c
                           );
      uVar13 = *(int *)(pcVar8 + 8) - *(int *)(pcVar8 + 4) >> 2;
      if (uVar13 != 0) {
        do {
          iVar5 = (**(code **)(**(int **)(*(int *)(pcVar8 + 4) + uVar12 * 4) + 0x4c))((void *)(*(int *)(*(int *)(pcVar8 + 4) + uVar12 * 4)));
          if (iVar5 != unaff_retaddr) {
            if (uVar12 < uVar13) goto LAB_00bff471;
            break;
          }
          uVar12 = uVar12 + 1;
        } while (uVar12 < uVar13);
      }
      uVar13 = 0x3e7a7f8c;
      pvVar3 = (void *)FUN_00675250();
      FUN_00676710(pvVar3,uVar13);
    }
  }
LAB_00bff471: ;
  pvVar3 = (void *)FUN_00b3d300();
  piVar6 = (int *)FUN_00b25c30(pvVar3);
  if (piVar6 == (int *)0x0) {
    return;
  }
  uVar13 = 0;
  iVar5 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
  if (iVar5 == unaff_retaddr) {
    auStack_2c[0] = 0x521f703;
    auStack_2c[1] = 0;
    auStack_2c[2] = 0xaa9a8ed7;
    iVar5 = FUN_00b3d300();
    pvVar3 = (void *)FUN_00f67d90(iVar5);
    if (pvVar3 != (void *)0x0) {
      FUN_00c78420(pvVar3,auStack_2c);
    }
    cVar17 = '\x01';
    piVar6 = (int *)0x308f4ce8;
    pvVar3 = (void *)FUN_00cf74c0();
    FUN_00cfa990(pvVar3,piVar6,cVar17);
    uVar13 = 0x1000000;
    puVar7 = (undefined *)FUN_00b5b800();
    if (puVar7 != &DAT_01654c04) goto LAB_00bff62d;
    piVar6 = (int *)FUN_00b3d300();
    piVar6 = FUN_00b25fb0(piVar6);
    auStack_2c[6] = piVar6[0x31];
    auStack_2c[7] = piVar6[0x32];
    auStack_2c[8] = piVar6[0x33];
    auStack_2c[9] = 0x3f800000;
    (**(code **)(*piVar11 + 0x2c))((void *)(piVar11), auStack_2c + 6,0,0);
    iVar5 = (-(uint)(param_1 != 0) & 0x534fd5b) + 0x25fff938;
    uVar18 = 0xaa9a8ed7;
    pvVar3 = (void *)FUN_00b3d3e0();
    FUN_00dd8640(pvVar3,iVar5,uVar18);
    piVar6 = (int *)FUN_00b3d300();
    piVar6 = FUN_00b25fb0(piVar6);
    uVar19 = 0;
    iVar5 = piVar6[0x10];
    uVar18 = 0;
    puVar16 = auStack_2c + 3;
    puVar15 = auStack_2c + 6;
    auStack_2c[3] = 0;
    auStack_2c[4] = 0;
    auStack_2c[5] = 0;
    auStack_2c[6] = 0;
    auStack_2c[7] = 0;
    auStack_2c[8] = 0;
    piVar6 = (int *)FUN_00b3d300();
    piVar6 = FUN_00b25fb0(piVar6);
    iVar9 = FUN_00bef950((int)piVar6);
    iVar14 = 0x35f10b58;
  }
  else {
    if (iVar5 != iStack_30) {
      return;
    }
    piVar6 = (int *)FUN_00b3d300();
    piVar6 = FUN_00b25fb0(piVar6);
    uVar19 = 0;
    iVar5 = piVar6[0x10];
    uVar18 = 0;
    puVar16 = auStack_2c + 6;
    puVar15 = auStack_2c + 3;
    auStack_2c[6] = 0;
    auStack_2c[7] = 0;
    auStack_2c[8] = 0;
    auStack_2c[3] = 0;
    auStack_2c[4] = 0;
    auStack_2c[5] = 0;
    piVar6 = (int *)FUN_00b3d300();
    piVar6 = FUN_00b25fb0(piVar6);
    iVar9 = FUN_00bef950((int)piVar6);
    iVar14 = 0x3d2791ec;
  }
  FUN_00e3c7c0(iVar14,(uint *)(iVar9 + 0x504),puVar15,puVar16,iVar5,uVar18,uVar19);
LAB_00bff62d: ;
  if (param_1 != -1) {
    piVar6 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6[0xc] = 0;
      *piVar6 = (int)&PTR_FUN_013eb90c;
      LOCK();
      piVar6[1] = 0;
      UNLOCK();
      *piVar6 = (int)&PTR_FUN_013eb844;
      piVar6[0xe] = 0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    piVar6[0xc] = 0x53836de;
    piVar6[2] = param_1;
    piVar6[4] = uVar13 >> 0x18;
    piVar10 = (int *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
    piVar6[6] = *piVar10;
    iVar5 = (**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
    piVar6[8] = *(int *)(iVar5 + 4);
    iVar5 = (**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
    piVar6[10] = *(int *)(iVar5 + 8);
    piVar11 = (int *)SP_MessageServer();
    (**(code **)(*piVar11 + 0x14))((void *)(piVar11), piVar6[0xc],piVar6,0);
    (**(code **)(*piVar6 + 8))((void *)(piVar6));
  }
  return;
}
#undef iStack_30
#undef auStack_2c

// FUN_00bff6e0 @ 0x00bff6e0 (SporeApp(V2).c:1288703) [ci_lift, vcall_unknown_this]
void FUN_00bff6e0_ghidra(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  
  FUN_00bff2d0(this,param_1);
  FUN_00bfe530((int)this);
  iVar1 = *(int *)((int)this + 0x34);
  piVar2 = FUN_00b3d520();
  (**(code **)(iVar1 + 0xa0))(piVar2);
  FUN_00bfeb00((int)this);
  if (*(int *)((int)this + 0x1ec) != 3) {
    *(undefined4 *)((int)this + 0x1ec) = 3;
    FUN_00bc3130((int)this + 0x1f0);
  }
  if (*(int *)((int)this + 0x288) != 0) {
    *(undefined4 *)(*(int *)((int)this + 0x288) + 4) = 3;
  }
  return;
}

// FUN_00bff750 @ 0x00bff750 (SporeApp(V2).c:1288727) [ci_lift]
void FUN_00bff750_ghidra(void *param_1)
{
  *(undefined1 *)((int)param_1 + 0x1e7) = 0;
  FUN_00bff2d0(param_1,-1);
  *(undefined4 *)((int)param_1 + 0x210) = 0x9c4;
  if (*(int *)((int)param_1 + 0x1ec) != 5) {
    *(undefined4 *)((int)param_1 + 0x1ec) = 5;
    FUN_00bc3130((int)param_1 + 0x1f0);
  }
  if (*(int *)((int)param_1 + 0x288) != 0) {
    *(undefined4 *)(*(int *)((int)param_1 + 0x288) + 4) = 5;
  }
  return;
}

// FUN_00bff7a0 @ 0x00bff7a0 (SporeApp(V2).c:1288745) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_00bff7a0_ghidra(int *param_1)
{
  extern uint LAB_00bff9fc();
  extern uint LAB_00bffa60();
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  void *pvVar6;
  int *piVar7;
  int iVar8;
  longlong lVar9;
  int *piVar10;
  float *pfVar11;
  undefined1 uVar12;
  
  iVar8 = param_1[0x7b];
  if ((((int *)param_1[0x78] != (int *)0x0) &&
      (cVar1 = (**(code **)(*(int *)param_1[0x78] + 0x2c))(), cVar1 != '\0')) &&
     (piVar7 = (int *)param_1[0x78], piVar7 != (int *)0x0)) {
    param_1[0x78] = 0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  switch(iVar8) {
  case 0: ;
    *(undefined1 *)((int)param_1 + 0x1e7) = 0;
    *(undefined1 *)(param_1 + 0x7a) = 0;
    *(undefined1 *)((int)param_1 + 0x1e9) = 0;
    break;
  case 1: ;
    FUN_00bfe530((int)param_1);
    if ((param_1[0x78] != 0) && (*(char *)((int)param_1 + 0x1e7) == '\0')) {
      pvVar6 = (void *)FUN_00b3d300();
      piVar7 = (int *)SP_cGameNounManager_CreateNoun(pvVar6);
      uVar12 = (undefined1)param_1[0x85];
      (**(code **)(*piVar7 + 0x48))((void *)(piVar7));
      iVar8 = piVar7[0xd];
      uVar3 = (**(code **)(*(int *)(param_1[0x78] + 0x34) + 0x2c))((void *)(param_1[0x78] + 0x34));
      (**(code **)(iVar8 + 0x38))();
      iVar8 = param_1[0x78];
      pfVar11 = (float *)0x0;
      piVar10 = (int *)0x41a00000;
      uVar4 = (**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
      iVar8 = (**(code **)(*(int *)(iVar8 + 0x508) + 0x10))((void *)(iVar8 + 0x508), param_1,uVar4);
      pvVar6 = (void *)FUN_00b3d300();
      piVar5 = FUN_00b25f40(pvVar6,iVar8);
      FUN_00cbe640(piVar7,piVar5,piVar10,pfVar11,uVar3,uVar12);
      *(undefined1 *)((int)param_1 + 0x1e7) = 1;
    }
    lVar9 = FUN_00bc3190((int)(param_1 + 0x7c));
    if (((int)((ulonglong)lVar9 >> 0x20) != 0) || ((uint)param_1[0x84] < (uint)lVar9)) {
      FUN_00bff2d0(param_1,param_1[0x85]);
      param_1[0x85] = -1;
      FUN_00cb5bb0((int)param_1);
      iVar8 = 2;
      goto LAB_00bff993;
    }
    break;
  case 2: ;
    if (*(char *)((int)param_1 + 0x1e5) == '\0') {
      FUN_00bfeb00((int)param_1);
      *(undefined1 *)((int)param_1 + 0x1e5) = 1;
      *(undefined1 *)((int)param_1 + 0x1e6) = 0;
    }
    else if (*(char *)((int)param_1 + 0x1e6) != '\0') {
      iVar8 = 3;
      goto LAB_00bff993;
    }
    break;
  case 3: ;
    bVar2 = FUN_00bfe0c0(param_1);
    if (bVar2) {
      iVar8 = 4;
      goto LAB_00bff993;
    }
    break;
  case 4: ;
    bVar2 = FUN_00bfe0c0(param_1);
    if (!bVar2) {
      iVar8 = 3;
      goto LAB_00bff993;
    }
    break;
  case 5: ;
    lVar9 = FUN_00bc3190((int)(param_1 + 0x7c));
    if (((int)((ulonglong)lVar9 >> 0x20) != 0) || ((uint)param_1[0x84] < (uint)lVar9)) {
      (**(code **)(*param_1 + 0x48))((void *)(param_1), 0xffffffff);
      iVar8 = 6;
      goto LAB_00bff993;
    }
    break;
  case 6: ;
    *(undefined1 *)((int)param_1 + 0x1e5) = 0;
    iVar8 = 0;
LAB_00bff993: ;
    if (param_1[0x7b] != iVar8) {
      param_1[0x7b] = iVar8;
      FUN_00bc3130((int)(param_1 + 0x7c));
    }
    if (param_1[0xa2] != 0) {
      *(int *)(param_1[0xa2] + 4) = iVar8;
    }
  }
  if (0.0 < (float)param_1[0x89]) {
    param_1[0x89] = (int)((float)param_1[0x89] - 0.1);
  }
  if ((float)param_1[0x89] <= 0.0) {
LAB_00bff9fc: ;
    param_1[0x86] = -1;
    param_1[0x89] = 0;
  }
  else {
    iVar8 = param_1[0x86];
    pvVar6 = (void *)FUN_00b3d300();
    piVar7 = FUN_00b25f40(pvVar6,iVar8);
    if (piVar7 == (int *)0x0) goto LAB_00bff9fc;
  }
  if (0.0 < (float)param_1[0x8a]) {
    param_1[0x8a] = (int)((float)param_1[0x8a] - 0.1);
  }
  if (0.0 < (float)param_1[0x8a]) {
    iVar8 = param_1[0x87];
    pvVar6 = (void *)FUN_00b3d300();
    piVar7 = FUN_00b25f40(pvVar6,iVar8);
    if (piVar7 != (int *)0x0) goto LAB_00bffa60;
  }
  param_1[0x87] = -1;
  param_1[0x8a] = 0;
LAB_00bffa60: ;
  if (0.0 < (float)param_1[0x8b]) {
    param_1[0x8b] = (int)((float)param_1[0x8b] - 0.1);
  }
  if (0.0 < (float)param_1[0x8b]) {
    iVar8 = param_1[0x88];
    pvVar6 = (void *)FUN_00b3d300();
    piVar7 = FUN_00b25f40(pvVar6,iVar8);
    if (piVar7 != (int *)0x0) {
      return;
    }
  }
  param_1[0x88] = -1;
  param_1[0x8b] = 0;
  return;
}

// FUN_00c00490 @ 0x00c00490 (SporeApp(V2).c:1288892) [vcall_this]
void FUN_00c00490(int *param_1)
{
                    // WARNING: Could not recover jumptable at 0x00c00498. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x88))((void *)(param_1));
  return;
}

// FUN_00c004c0 @ 0x00c004c0 (SporeApp(V2).c:1288903)
undefined4 FUN_00c004c0(void *this, int param_1)
{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  
  iVar2 = FUN_00b3d380();
  uVar4 = FUN_00b316c0(iVar2);
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  uVar3 = (uint)uVar4;
  if ((((iVar2 != 0) || (20000 < uVar3)) &&
      (puVar1 = (uint *)((int)this + param_1 * 8 + 0x98),
      iVar2 - *(int *)((int)this + param_1 * 8 + 0x9c) == (uint)(uVar3 < *puVar1))) &&
     (uVar3 - *puVar1 < 20000)) {
    return 1;
  }
  return 0;
}

// FUN_00c00510 @ 0x00c00510 (SporeApp(V2).c:1288926)
void FUN_00c00510(void *this, int param_1)
{
  *(undefined4 *)((int)this + param_1 * 8 + 0x98) = 0;
  *(undefined4 *)((int)this + param_1 * 8 + 0x9c) = 0;
  return;
}

// FUN_00c00530 @ 0x00c00530 (SporeApp(V2).c:1288936) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00c00530_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&uStack_a18,1,0);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x15710b8)),0x1a80d26);
  FUN_00693e10(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00c005b0 @ 0x00c005b0 (SporeApp(V2).c:1288953) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00c005b0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  char cVar1;
  int *piVar2;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x17f243b;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar2,&uStack_a18,1,0);
  if (*(int **)((int)this + 0x11c) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0x11c) + 0x2c))((void *)(*(int *)((int)this + 0x11c)));
    if ((cVar1 != '\0') && (piVar2 = *(int **)((int)this + 0x11c), piVar2 != (int *)0x0)) {
      *(undefined4 *)((int)this + 0x11c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x15710b8)),0x1a80d26);
  FUN_00692900(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00c00650 @ 0x00c00650 (SporeApp(V2).c:1288979)
undefined4 FUN_00c00650(int param_1)
{
  return *(undefined4 *)(param_1 + 0x11c);
}

// FUN_00c00660 @ 0x00c00660 (SporeApp(V2).c:1288987) [vcall_this]
void FUN_00c00660(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x11c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x11c) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00c00850 @ 0x00c00850 (SporeApp(V2).c:1289007) [ci_lift, unknown_ret]
undefined4 FUN_00c00850_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 5;
    puVar1 = param_1 + 5;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-4] = puVar1[-4];
        puVar2[-3] = puVar1[-3];
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
      }
      param_1 = param_1 + 8;
      puVar1 = puVar1 + 8;
      param_3 = param_3 + 8;
      puVar2 = puVar2 + 8;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c008c0 @ 0x00c008c0 (SporeApp(V2).c:1289038) [ci_lift, frame, regvars, vcall_this, vcall_this_arr]
void FUN_00c008c0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *unaff_EDI;
#define puStack_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define ppiStack_3c GHIDRA_FVAR(int **, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define ppiStack_34 GHIDRA_FVAR(int **, 0x34)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define ppiStack_2c GHIDRA_FVAR(int **, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define ppiStack_24 GHIDRA_FVAR(int **, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define pppiStack_1c GHIDRA_FVAR(int ***, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define ppiStack_10 GHIDRA_FVAR(int **, 0x10)
  
  piVar1 = param_1;
  if (*param_1 != 0) {
    return;
  }
  param_1 = (int *)0x0;
  ppiStack_10 = (int **)0xc008dd;
  piVar3 = (int *)PropertyManager();
  piVar4 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    ppiStack_10 = (int **)0xc008f6;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  ppiStack_10 = &param_1;
  uStack_14 = 0;
  piStack_18 = (int *)0x16d4dff8;
  pppiStack_1c = (int ***)0xc0090b;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if (cVar2 != '\0') {
    if (unaff_EDI == (int *)0x0) {
      return;
    }
    pppiStack_1c = &ppiStack_10;
    piStack_20 = (int *)0x1905e43;
    ppiStack_24 = (int **)0xc00930;
    cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI));
    if ((cVar2 != '\0') && (*(short *)((int)piStack_18 + 0x12) == 9)) {
      ppiStack_24 = (int **)0xc00948;
      piVar4 = FUN_0041e990(piStack_18);
      *piVar1 = *piVar4;
    }
    if (ppiStack_10 == (int **)0x0) {
      return;
    }
    ppiStack_24 = &piStack_18;
    piStack_28 = (int *)0x1905e44;
    ppiStack_2c = (int **)0xc00969;
    cVar2 = (*(code *)(*ppiStack_10)[9])((void *)(ppiStack_10));
    if ((cVar2 != '\0') && (*(short *)((int)piStack_20 + 0x12) == 9)) {
      ppiStack_2c = (int **)0xc0097c;
      piVar4 = FUN_0041e990(piStack_20);
      piVar1[1] = *piVar4;
    }
    if (piStack_18 == (int *)0x0) {
      return;
    }
    ppiStack_2c = &piStack_20;
    piStack_30 = (int *)0x1905e45;
    ppiStack_34 = (int **)0xc0099e;
    cVar2 = (**(code **)(*piStack_18 + 0x24))((void *)(piStack_18));
    if ((cVar2 != '\0') && (*(short *)((int)piStack_28 + 0x12) == 9)) {
      ppiStack_34 = (int **)0xc009b1;
      piVar4 = FUN_0041e990(piStack_28);
      piVar1[2] = *piVar4;
    }
    if (piStack_20 == (int *)0x0) {
      return;
    }
    ppiStack_34 = &piStack_28;
    piStack_38 = (int *)0x1905e46;
    ppiStack_3c = (int **)0xc009d3;
    cVar2 = (**(code **)(*piStack_20 + 0x24))((void *)(piStack_20));
    if ((cVar2 != '\0') && (*(short *)((int)piStack_30 + 0x12) == 9)) {
      ppiStack_3c = (int **)0xc009e6;
      piVar4 = FUN_0041e990(piStack_30);
      piVar1[3] = *piVar4;
    }
    if (piStack_28 == (int *)0x0) {
      return;
    }
    ppiStack_3c = &piStack_30;
    puStack_40 = (undefined4 *)0x1905e47;
    cVar2 = (**(code **)(*piStack_28 + 0x24))((void *)(piStack_28));
    if ((cVar2 != '\0') && (*(short *)((int)piStack_38 + 0x12) == 9)) {
      piVar4 = FUN_0041e990(piStack_38);
      piVar1[4] = *piVar4;
    }
    if (piStack_30 == (int *)0x0) {
      return;
    }
    cVar2 = (**(code **)(*piStack_30 + 0x24))((void *)(piStack_30), 0x1905e48,&piStack_38);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_40 + 0x12) == 9)) {
      piVar4 = FUN_0041e990(puStack_40);
      piVar1[5] = *piVar4;
    }
    if (piStack_38 == (int *)0x0) {
      return;
    }
    cVar2 = (**(code **)(*piStack_38 + 0x24))((void *)(piStack_38), 0x1905e49,&puStack_40);
    if ((cVar2 != '\0') && (*(short *)((int)ppiStack_10 + 0x12) == 9)) {
      pppiStack_1c = (int ***)0xc00a7d;
      piVar4 = FUN_0041e990(ppiStack_10);
      piVar1[6] = *piVar4;
    }
  }
  if (unaff_EDI == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00c00a94. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  return;
}
#undef puStack_40
#undef ppiStack_3c
#undef piStack_38
#undef ppiStack_34
#undef piStack_30
#undef ppiStack_2c
#undef piStack_28
#undef ppiStack_24
#undef piStack_20
#undef pppiStack_1c
#undef piStack_18
#undef uStack_14
#undef ppiStack_10

// FUN_00c00aa0 @ 0x00c00aa0 (SporeApp(V2).c:1289166) [ci_lift]
int FUN_00c00aa0_ghidra(int param_1)
{
  int iVar1;
  
  FUN_00c008c0(&DAT_0168d228);
  iVar1 = 0;
  do {
    if (param_1 <= (int)(&DAT_0168d228)[iVar1]) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 7);
  return 0;
}

// FUN_00c00ad0 @ 0x00c00ad0 (SporeApp(V2).c:1289184) [ci_lift]
undefined4 FUN_00c00ad0_ghidra(int param_1)
{
  if (param_1 < 8) {
    FUN_00c008c0(&DAT_0168d228);
    return (&DAT_0168d228)[param_1];
  }
  return 0;
}

// SP_cCommunity_NotifyAttack @ 0x00c00b00 (SporeApp(V2).c:1289196) [ci_lift, frame, vcall_this]
void FUN_00c00b00_ghidra(void *this, double param_1_, int *param_2)
{
  GHIDRA_FRAME(0x60);
  float param_1 = (float)param_1_;
  float fVar1;
  bool bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  void *pvVar9;
  int *piVar10;
  ushort *puVar11;
  undefined **ppuVar12;
  uint uVar13;
  undefined8 uVar14;
  longlong lVar15;
  ulonglong uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  char *pcVar19;
  char cVar20;
  undefined4 *puVar21;
  undefined ***pppuVar22;
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(uint, 0x58)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(void *, 0x38)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  puVar3 = (undefined *)FUN_00b5b800();
  puVar4 = (undefined *)FUN_00b5b800();
  piVar10 = param_2;
  fVar1 = param_1;
  if ((puVar3 == &DAT_01654c02) || (uVar5 = FUN_00c004c0(this,(int)param_1), (char)uVar5 == '\0')) {
    LOCK();
    local_3c = 0;
    UNLOCK();
    local_40 = &PTR_FUN_013eb844;
    local_8 = 0;
    local_10 = 0x30aa01b;
    local_30 = 0xffff0000;
    local_28 = fVar1;
    local_20 = piVar10;
    local_38 = this;
    piVar6 = (int *)GetServer();
    (**(code **)(*piVar6 + 0x14))((void *)(piVar6), local_10,&local_40,0);
    FUN_00421cf0(&local_40);
  }
  iVar7 = FUN_00b3d380();
  uVar14 = FUN_00b316c0(iVar7);
  *(int *)((int)this + (int)fVar1 * 8 + 0x98) = (int)uVar14;
  *(int *)((int)this + (int)fVar1 * 8 + 0x9c) = (int)((ulonglong)uVar14 >> 0x20);
  if ((fVar1 != 2.8026e-45) && (puVar4 == &DAT_01654c04)) {
    FUN_00b3d300();
    iVar7 = FUN_00b1f9d0();
    iVar8 = (**(code **)(*(int *)this + 0x4c))((void *)(this));
    if (iVar8 == iVar7) {
      param_2 = (int *)((int)this + 0xb0);
      lVar15 = FUN_00bc3190((int)param_2);
      if (((int)((ulonglong)lVar15 >> 0x20) != 0) || (15000 < (uint)lVar15)) {
        pvVar9 = (void *)FUN_00b3d300();
        piVar10 = FUN_00b25f40(pvVar9,(int)piVar10);
        if (piVar10 == (int *)0x0) {
          piVar10 = (int *)FUN_00b3d300();
          piVar10 = FUN_00b25fb0(piVar10);
        }
        (**(code **)(*(int *)this + 0x5c))((void *)(this), &uStack_5c);
        puVar11 = (ushort *)(**(code **)(*(int *)((int)this + 0x34) + 4))((void *)((int)this + 0x34));
        EA_Hash_FNV1_String16(puVar11,0x811c9dc5,1);
        uVar5 = (**(code **)(*(int *)this + 0xc))((void *)(this), 0xee9b2232);
        uStack_58 = piVar10[0x31];
        iStack_54 = piVar10[0x32];
        iStack_50 = piVar10[0x33];
        uVar18 = 0xaa9a8ed7;
        uVar17 = 0x38320b95;
        uStack_4c = 0x3f800000;
        FUN_00cf74c0();
        SP_cCivModeStrategy_PostFeedbackEvent(uVar5,uVar17,uVar18);
        FUN_00435ed0(0xb3f166fd,0x387cfa0);
        piVar10 = (int *)FUN_0067dd30();
        iVar7 = (**(code **)(*piVar10 + 0x30))((void *)(piVar10), 0x4ea96cb);
        if (iVar7 != 0) {
          iVar7 = FUN_00b3d300();
          pvVar9 = (void *)FUN_00f67d90(iVar7);
          bVar2 = FUN_00c772c0(pvVar9,0x5b86eb6);
          if (!bVar2) {
            FUN_00c77bf0(pvVar9,0x5b86eb6);
            iVar7 = FUN_00ac86d0(this);
            iVar7 = FUN_00bd9b40(iVar7);
            if (iVar7 == 0) {
              piVar10 = (int *)0x0;
            }
            else {
              piVar10 = (int *)(iVar7 + 0x34);
            }
            FUN_00ad7a30(&local_40,piVar10);
            iVar7 = 0;
            pppuVar22 = &local_40;
            puVar21 = (undefined4 *)0x48ecbb8a;
            pvVar9 = (void *)FUN_00b3d4d0();
            FUN_00ae09b0(pvVar9,puVar21,pppuVar22,iVar7);
            puVar21 = (undefined4 *)0x0;
            cVar20 = '\x01';
            pcVar19 = "CVG_PlayerCityAttacked";
            pvVar9 = (void *)FUN_00b3d4d0();
            FUN_00ae0930(pvVar9,(int)pcVar19,cVar20,puVar21);
            FUN_00ad7ad0((int)&local_40);
          }
        }
      }
      FUN_00bc3130((int)param_2);
    }
  }
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c05) {
    iVar7 = FUN_010212a0();
    iVar8 = FUN_00b8dab0(iVar7);
    if (iVar8 == 5) {
      iVar8 = FUN_00b3d380();
      uVar16 = FUN_00b316c0(iVar8);
      uVar13 = (uint)(uVar16 >> 0x20);
      uStack_58 = uVar13 & 0x80000000;
      uStack_5c = 0;
      param_2 = (int *)ghidra_f2p((float)((-(float10)(longlong)(((ulonglong)uVar13 & 0x80000000) << 0x20) +
                               (float10)(uVar16 & 0x7fffffffffffffff)) * (float10)0.001));
      if (*(float *)(iVar7 + 300) == 0.0) {
        *(int **)(iVar7 + 300) = param_2;
        piVar10 = (int *)EA_Audio_GetSystemAT();
        if (piVar10 == (int *)0x0) {
          uVar5 = 0;
        }
        else {
          uVar5 = (**(code **)(*piVar10 + 0x20))((void *)(piVar10));
        }
      }
      else {
        if (0.0 <= *(float *)(iVar7 + 300)) {
          return;
        }
        param_1 = 60.0;
        ppuVar12 = FUN_01029940();
        FUN_0040cf10((int *)ppuVar12[2],0x5c2cbea,&param_1);
        if (*(float *)(iVar7 + 300) + ghidra_p2f((void *)(param_2)) <= param_1) {
          return;
        }
        *(int **)(iVar7 + 300) = param_2;
        uVar5 = FUN_00435e90();
      }
      FUN_00435ed0(0xe00c599a,uVar5);
    }
  }
  return;
}
#undef uStack_5c
#undef uStack_58
#undef iStack_54
#undef iStack_50
#undef uStack_4c
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_28
#undef local_20
#undef local_10
#undef local_8

// FUN_00c00e90 @ 0x00c00e90 (SporeApp(V2).c:1289362)
void FUN_00c00e90(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 4,"Simulator",0);
    }
    sym_0_023f10(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + (*(int *)((int)this + 4) - iVar1 >> 4) * 4;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 4;
  }
  return;
}

// FUN_00c00f20 @ 0x00c00f20 (SporeApp(V2).c:1289390)
void FUN_00c00f20(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 5) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 5,"Simulator",0);
    }
    FUN_00c00850(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + (*(int *)((int)this + 4) - iVar1 >> 5) * 8;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 8;
  }
  return;
}

// FUN_00c00fb0 @ 0x00c00fb0 (SporeApp(V2).c:1289418)
void FUN_00c00fb0(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x14) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x14,"Simulator",0);
    }
    FUN_00bda850(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x14) * 5;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 5;
  }
  return;
}

// FUN_00c01060 @ 0x00c01060 (SporeApp(V2).c:1289446)
void FUN_00c01060(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 8;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-8];
      puVar2[1] = puVar2[-7];
      puVar2[2] = puVar2[-6];
      puVar2[3] = puVar2[-5];
      puVar2[4] = puVar2[-4];
      puVar2[5] = puVar2[-3];
      puVar2[6] = puVar2[-2];
      puVar2[7] = puVar2[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar2 = puVar3 + -8;
    while (puVar2 != param_1) {
      puVar2 = puVar2 + -8;
      puVar3 = puVar3 + -8;
      puVar6 = puVar2;
      puVar7 = puVar3;
      for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
    return;
  }
  iVar5 = (int)puVar2 - *(int *)this >> 5;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00c0113b;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 << 5,"Simulator",0);
LAB_00c0113b: ;
  puVar3 = (undefined4 *)FUN_00c00850(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
    puVar3[5] = param_2[5];
    puVar3[6] = param_2[6];
    puVar3[7] = param_2[7];
  }
  uVar4 = FUN_00c00850(param_1,*(undefined4 **)((int)this + 4),puVar3 + 8);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 8;
  *(undefined4 *)((int)this + 4) = uVar4;
  return;
}

// FUN_00c011c0 @ 0x00c011c0 (SporeApp(V2).c:1289530)
undefined4 * FUN_00c011c0(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  param_1[0xd] = &PTR_purecall_013ef63c;
  *param_1 = &PTR_FUN_01469ce0;
  param_1[1] = &PTR_LAB_01469cd0;
  param_1[0xd] = &PTR_LAB_01469cb8;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  FUN_00b63890(param_1 + 0x2c);
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3e] = &_Src_01667bac;
  param_1[0x3f] = &_Src_01667bac;
  param_1[0x40] = &DAT_01667bae;
  param_1[0x44] = &DAT_01667bae;
  param_1[0x42] = &_Src_01667bac;
  param_1[0x43] = &_Src_01667bac;
  param_1[0x46] = 0xffffffff;
  param_1[0x47] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  FUN_00bc3130((int)(param_1 + 0x2c));
  return param_1;
}

// FUN_00c012f0 @ 0x00c012f0 (SporeApp(V2).c:1289579)
undefined4 * FUN_00c012f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00bdd680(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c01310 @ 0x00c01310 (SporeApp(V2).c:1289591)
void FUN_00c01310(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x70);
  puVar2 = *(undefined4 **)(param_1 + 0x74);
  EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar2,puVar2,puVar1);
  iVar3 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x66666667) >> 0x20);
  *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + ((iVar3 >> 3) - (iVar3 >> 0x1f)) * 0x14;
  return;
}

// FUN_00c01350 @ 0x00c01350 (SporeApp(V2).c:1289608) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00c01350_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000000;
  undefined4 stack0xfffffff0;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  float *pfVar9;
#define afStack_c GHIDRA_FARR(float, [2], 0xc)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if ((*(char *)((int)this + 0x6c) == '\0') &&
     ((**(code **)(*(int *)ghidra_f2p(param_1[0x20]) + 0x70))(), 0.0 < *(float *)((int)this + 0x50))) {
    pfVar6 = (float *)(**(code **)(*(int *)this + 0x58))((void *)(this), afStack_c);
    pfVar9 = *(float **)((int)this + 0x54);
    if (SQRT((pfVar6[2] - param_1[2]) * (pfVar6[2] - param_1[2]) +
             (pfVar6[1] - param_1[1]) * (pfVar6[1] - param_1[1]) +
             (*pfVar6 - *param_1) * (*pfVar6 - *param_1)) <= ghidra_p2f((void *)(pfVar9)) + 2.0) {
      puVar8 = &stack0xfffffff0;
      pfVar6 = (float *)(**(code **)(*(int *)this + 0x58))((void *)(this), puVar8,pfVar9,&stack0x00000000);
      uVar7 = FUN_00700c80(param_1,param_1 + 8,pfVar6,ghidra_p2f((void *)(puVar8)),pfVar9);
      if ((char)uVar7 != '\0') {
        fVar1 = *param_1;
        fVar2 = param_1[1];
        fVar3 = param_1[8];
        fVar4 = param_1[9];
        afStack_c[0] = param_1[2] + (param_1[10] - param_1[2]) * fStack_4;
        FUN_00b48e00(param_1 + 0x21);
        fVar5 = param_1[0x22];
        *(undefined4 *)((int)fVar5 + -0x2c) = 4;
        *(undefined4 *)((int)fVar5 + -0x28) = 1;
        *(float *)((int)fVar5 + -0x24) = fVar1 + (fVar3 - fVar1) * fStack_4;
        *(float *)((int)fVar5 + -0x20) = fVar2 + (fVar4 - fVar2) * fStack_4;
        *(float *)((int)fVar5 + -0x1c) = afStack_c[0];
        *(undefined4 *)((int)fVar5 + -0x18) = 0x3f800000;
      }
      return;
    }
  }
  return;
}
#undef afStack_c
#undef fStack_4

// FUN_00c014c0 @ 0x00c014c0 (SporeApp(V2).c:1289656) [frame, vcall_this]
void FUN_00c014c0(int *param_1)
{
  GHIDRA_FRAME(0x28);
  int *this;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  float *pfVar4;
  void *this_00;
  undefined4 *puVar5;
  float *pfVar6;
  float10 fVar7;
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define afStack_1c GHIDRA_FARR(float, [3], 0x1c)
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x68))((void *)(param_1));
  *(undefined1 *)(param_1 + 0x1b) = 0;
  puVar3 = (undefined4 *)param_1[0x10];
  this = param_1 + 0xf;
  puVar5 = (undefined4 *)*this;
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar3,puVar3,puVar5);
  param_1[0x10] = param_1[0x10] + ((int)puVar3 - (int)puVar5 >> 4) * -0x10;
  FUN_00c00e90(this,piVar2[1] - *piVar2 >> 2);
  FUN_00b3d350();
  puVar3 = (undefined4 *)*piVar2;
  puStack_20 = (undefined4 *)piVar2[1];
  if (puVar3 != puStack_20) {
    fStack_28 = 8.0;
    do {
      piVar2 = (int *)*puVar3;
      puVar5 = (undefined4 *)param_1[0x10];
      if (puVar5 < (undefined4 *)param_1[0x11]) {
        param_1[0x10] = (int)(puVar5 + 4);
      }
      else {
        FUN_00c67440(this,puVar5,auStack_10);
      }
      iVar1 = param_1[0x10];
      pfVar4 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
      pfVar6 = afStack_1c;
      this_00 = (void *)FUN_00b3d350();
      puVar5 = (undefined4 *)FUN_00b815a0(this_00,pfVar6,pfVar4);
      *(undefined4 *)(iVar1 + -0x10) = *puVar5;
      *(undefined4 *)(iVar1 + -0xc) = puVar5[1];
      *(undefined4 *)(iVar1 + -8) = puVar5[2];
      fVar7 = (float10)(**(code **)(*piVar2 + 0x74))((void *)(piVar2));
      fStack_24 = (float)fVar7;
      pfVar6 = &fStack_28;
      if (fVar7 <= (float10)8.0) {
        pfVar6 = &fStack_24;
      }
      puVar3 = puVar3 + 1;
      *(float *)(param_1[0x10] + -4) = *pfVar6;
    } while (puVar3 != puStack_20);
  }
  return;
}
#undef fStack_28
#undef fStack_24
#undef puStack_20
#undef afStack_1c
#undef auStack_10

// FUN_00c015e0 @ 0x00c015e0
/* GHIDRA-STUB: body failed to compile as C: pointer value used where a floating-point was expected @@ param_1[0x22] = (float)(puVar6 + 0xb); */
float * FUN_00c015e0_ghidra(void *this, float *param_1)
{
  ghidra_unimplemented("FUN_00c015e0_ghidra");
  return (float *)0;
}
#if 0
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  float fVar7;
  int iVar8;
  void *this_00;
  float *pfVar9;
  float unaff_EBP;
  int iVar10;
  float *pfVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fStack_8c;
  float fStack_84;
  float local_5c;
  float fStack_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float afStack_30 [12];
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = param_1[8];
  fVar5 = param_1[9];
  local_5c = param_1[10];
  fVar12 = (float10)(**(code **)(*(int *)param_1[0x20] + 0x74))();
  fStack_34 = (float)fVar12;
  fVar17 = fVar4 - fVar1;
  fVar15 = local_5c - fVar3;
  fVar13 = fVar5 - fVar2;
  fVar16 = 1.0 / SQRT(fVar13 * fVar13 + fVar15 * fVar15 + fVar17 * fVar17 + 1e-08);
  fVar17 = fVar16 * fVar17;
  fVar13 = fVar13 * fVar16;
  fVar15 = fVar15 * fVar16;
  fStack_50 = 1.0 / SQRT(fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2 + 1e-08);
  fStack_58 = fStack_50 * fVar1;
  fStack_54 = fVar2 * fStack_50;
  fStack_50 = fVar3 * fStack_50;
  iVar8 = *(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 4;
  if (0 < iVar8) {
    iVar10 = 0;
    fStack_84 = (float)iVar8;
    do {
      iVar8 = *(int *)((int)this + 0x3c);
      fStack_4c = *(float *)(iVar8 + iVar10);
      fStack_3c = *(float *)(iVar8 + 0xc + iVar10);
      fStack_44 = *(float *)(iVar8 + 8 + iVar10);
      fStack_48 = *(float *)(iVar8 + 4 + iVar10);
      fStack_40 = fStack_4c - fVar1;
      fVar16 = fStack_44 - fVar3;
      afStack_30[0] = fStack_48 - fVar2;
      fVar20 = fStack_40 * fStack_40 + fVar16 * fVar16 + afStack_30[0] * afStack_30[0];
      fStack_8c = (SQRT(fVar20) - fStack_3c) - fStack_34;
      if (fStack_8c <= 0.0) {
        if (fStack_3c <
            SQRT((fVar5 - fStack_48) * (fVar5 - fStack_48) +
                 (local_5c - fStack_44) * (local_5c - fStack_44) +
                 (fVar4 - fStack_4c) * (fVar4 - fStack_4c))) {
          puVar6 = (undefined4 *)param_1[0x22];
          if (puVar6 < (undefined4 *)param_1[0x23]) {
            param_1[0x22] = (float)(puVar6 + 0xb);
            if (puVar6 != (undefined4 *)0x0) {
              puVar6[1] = 1;
            }
          }
          else {
            afStack_30[2] = 1.4013e-45;
            FUN_00b47600(param_1 + 0x21,puVar6,afStack_30 + 1);
          }
          fVar16 = param_1[0x22];
          *(undefined4 *)((int)fVar16 + -0x2c) = 4;
          *(float *)((int)fVar16 + -0x20) = fStack_48;
          *(float *)((int)fVar16 + -0x24) = fStack_4c;
          *(float *)((int)fVar16 + -0x1c) = fStack_44;
          *(undefined4 *)((int)fVar16 + -0x28) = 2;
          *(undefined4 *)((int)fVar16 + -0x18) = 0x40000000;
        }
      }
      else if ((fStack_8c < 4.0) &&
              (0.0 < fStack_40 * fVar17 + fVar16 * fVar15 + afStack_30[0] * fVar13)) {
        fVar19 = fStack_4c - fVar4;
        fVar18 = fStack_44 - local_5c;
        fVar14 = fStack_48 - fVar5;
        fStack_38 = fVar19 * fVar19 + fVar18 * fVar18 + fVar14 * fVar14;
        if (1.0 <= SQRT(fStack_38)) {
          if (SQRT(fStack_38) < fStack_3c + 4.0) {
            fVar7 = 1.0 / SQRT(fStack_38 + 1e-08);
            fVar20 = 1.0 / SQRT(fVar20 + 1e-08);
            if (0.9 < fVar16 * fVar20 * fVar18 * fVar7 + afStack_30[0] * fVar20 * fVar14 * fVar7 +
                      fVar20 * fStack_40 * fVar7 * fVar19) goto LAB_00c01a9c;
          }
          FUN_00b48e00(param_1 + 0x21);
          fVar20 = param_1[0x22];
          fVar14 = fStack_50 * fVar13 - fStack_54 * fVar15;
          fVar19 = fStack_54 * fVar17 - fVar13 * fStack_58;
          fVar18 = fVar15 * fStack_58 - fStack_50 * fVar17;
          *(undefined4 *)((int)fVar20 + -0x2c) = 2;
          if (0.0 < fVar16 * fVar19 + afStack_30[0] * fVar18 + fStack_40 * fVar14) {
            fVar14 = fVar14 * -1.0;
            fVar18 = fVar18 * -1.0;
            fVar19 = fVar19 * -1.0;
          }
          fVar16 = 4.0 - fStack_8c;
          *(float *)((int)fVar20 + -0x24) = fVar14 * fVar16;
          *(float *)((int)fVar20 + -0x20) = fVar18 * fVar16;
          *(float *)((int)fVar20 + -0x1c) = fVar19 * fVar16;
          if (fStack_8c < 1.0) {
            *(undefined4 *)((int)fVar20 + -0x28) = 2;
          }
        }
      }
LAB_00c01a9c:
      iVar10 = iVar10 + 0x10;
      fStack_84 = (float)((int)fStack_84 + -1);
    } while (fStack_84 != 0.0);
    fStack_84 = 0.0;
  }
  this_00 = (void *)(**(code **)(*(int *)this + 0x6c))();
  pfVar9 = (float *)0x0;
  if (this_00 != (void *)0x0) {
    pfVar9 = (float *)(**(code **)(*(int *)this + 0x58))(&fStack_58);
    fVar3 = *(float *)((int)this_00 + 600);
    fVar4 = SQRT((fVar1 - pfVar9[1]) * (fVar1 - pfVar9[1]) +
                 (fVar2 - pfVar9[2]) * (fVar2 - pfVar9[2]) +
                 (fStack_84 - *pfVar9) * (fStack_84 - *pfVar9));
    if ((fVar3 - 4.0 < fVar4) && (fVar16 = *(float *)((int)this_00 + 0x25c), fVar4 < fVar16 + 4.0))
    {
      if ((_DAT_0168d820 & 1) == 0) {
        _DAT_0168d820 = _DAT_0168d820 | 1;
        DAT_0168d80c = 0;
        DAT_0168d810 = 0;
        _DAT_0168d814 = 0;
        _atexit((_func_4879 *)&LAB_013c3480);
      }
      FUN_00bed3c0(this_00,&DAT_0168d80c);
      pfVar9 = (float *)((DAT_0168d810 - DAT_0168d80c) * 0x2aaaaaab);
      iVar8 = (DAT_0168d810 - DAT_0168d80c) / 0xc;
      iVar10 = 0;
      if (0 < iVar8) {
        pfVar11 = (float *)(DAT_0168d80c + 8);
        do {
          if (SQRT((fVar1 - pfVar11[-1]) * (fVar1 - pfVar11[-1]) +
                   (fVar2 - *pfVar11) * (fVar2 - *pfVar11) +
                   (fStack_84 - pfVar11[-2]) * (fStack_84 - pfVar11[-2])) < fVar16 - fVar3) break;
          iVar10 = iVar10 + 1;
          pfVar11 = pfVar11 + 3;
        } while (iVar10 < iVar8);
      }
      if (iVar10 == iVar8) {
        puVar6 = (undefined4 *)param_1[0x22];
        if (puVar6 < (undefined4 *)param_1[0x23]) {
          param_1[0x22] = (float)(puVar6 + 0xb);
          if (puVar6 != (undefined4 *)0x0) {
            puVar6[1] = 1;
          }
        }
        else {
          afStack_30[1] = 1.4013e-45;
          FUN_00b47600(param_1 + 0x21,puVar6,afStack_30);
        }
        fVar1 = param_1[0x22];
        *(undefined4 *)((int)fVar1 + -0x2c) = 4;
        pfVar9 = (float *)(**(code **)(*(int *)this + 0x58))(&local_5c);
        *(float *)((int)fVar1 + -0x24) = fVar5;
        *(float *)((int)fVar1 + -0x20) = local_5c;
        *(float *)((int)fVar1 + -0x1c) = fStack_58;
        if (fStack_8c <= fVar16) {
          if (fVar16 <= unaff_EBP) {
            *(undefined4 *)((int)fVar1 + -0x18) = 0xbf800000;
            return pfVar9;
          }
        }
        else {
          unaff_EBP = fStack_8c - fVar16;
          fVar16 = 4.0;
        }
        *(float *)((int)fVar1 + -0x18) = (fVar16 - unaff_EBP) * 0.25;
        return pfVar9;
      }
    }
  }
  return pfVar9;
#endif

// FUN_00c01e20 @ 0x00c01e20 (SporeApp(V2).c:1289928) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00c01e20_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  
  if ((*(char *)((int)this + 0x6c) != '\0') || (param_1 != '\0')) {
    FUN_00c014c0(this);
    iVar1 = (**(code **)(*(int *)this + 0x6c))((void *)(this));
    if (iVar1 == 0) {
      *(undefined4 *)((int)this + 0x54) = 0;
      *(undefined4 *)((int)this + 0x50) = 0;
    }
    else {
      *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(iVar1 + 600);
      *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(iVar1 + 0x25c);
    }
    (**(code **)(*(int *)this + 0x80))((void *)(this));
    (**(code **)(*(int *)this + 0x88))((void *)(this));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c01e80 @ 0x00c01e80 (SporeApp(V2).c:1289952) [vcall_this]
void FUN_00c01e80(int param_1)
{
  int *piVar1;
  
  FUN_00b48e40((void *)(param_1 + 0xd0),*(int **)(param_1 + 0xd0),*(int **)(param_1 + 0xd4));
  FUN_00e25bd0((void *)(param_1 + 0xe4),*(int **)(param_1 + 0xe4),*(int **)(param_1 + 0xe8));
  piVar1 = *(int **)(param_1 + 0x11c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x11c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
                    // WARNING: Could not recover jumptable at 0x00c01ee4. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00c01ef0 @ 0x00c01ef0 (SporeApp(V2).c:1289977)
void FUN_00c01ef0(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 5) < param_1) {
    if (param_1 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 5,"Simulator",0);
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    puVar2 = *(undefined4 **)this;
    FUN_00be0dd0(puVar2,puVar1,puVar4);
    FUN_00bda890((int)puVar2,(int)puVar1,(int)puVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + (*(int *)((int)this + 4) - iVar3 >> 5) * 8;
    *(undefined4 **)((int)this + 8) = puVar4 + param_1 * 8;
  }
  return;
}

// FUN_00c02600 @ 0x00c02600 (SporeApp(V2).c:1290010) [vcall_this]
undefined4 FUN_00c02600(int param_1)
{
  int *piVar1;
  char cVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  cVar2 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  if ((((cVar2 == '\0') && (((uint)piVar1[0x2d6] >> 9 & 1) == 0)) &&
      (*(char *)((int)piVar1 + 0x135) != '\0')) && ((*(byte *)(piVar1 + 0x44) & 0x10) == 0)) {
    return 1;
  }
  return 0;
}

// FUN_00c02650 @ 0x00c02650 (SporeApp(V2).c:1290027) [vcall_this]
undefined4 FUN_00c02650(int param_1)
{
  int *piVar1;
  char cVar2;
  
  piVar1 = *(int **)(param_1 + 8);
  cVar2 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  if (((cVar2 == '\0') && (*(char *)((int)piVar1 + 0xa9) != '\0')) &&
     ((*(byte *)(piVar1 + 0x21) & 0x10) == 0)) {
    return 1;
  }
  return 0;
}

// FUN_00c02690 @ 0x00c02690 (SporeApp(V2).c:1290044) [ci_lift, unknown_ret]
undefined4 FUN_00c02690_ghidra(float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = 1.0 / SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1 + 1e-08);
  *param_1 = fVar1 * fVar4;
  param_1[1] = fVar2 * fVar4;
  param_1[2] = fVar3 * fVar4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c02710 @ 0x00c02710 (SporeApp(V2).c:1290064)
int FUN_00c02710(double param_1_)
{
  float param_1 = (float)param_1_;
  void *pvVar1;
  int iVar2;
  undefined4 local_4;
  
  local_4 = param_1 * 0.1;
  pvVar1 = (void *)FUN_00401090();
  iVar2 = FUN_004df420(pvVar1);
  if (iVar2 != 0) {
    local_4 = (param_1 - (*(float *)(iVar2 + 0x5b0) + *(float *)(iVar2 + 0x56c)) * 0.1) * 0.1 + 5.0;
  }
  iVar2 = (int)ROUND(local_4);
  if (iVar2 < 0) {
    return 0;
  }
  if (10 < iVar2) {
    iVar2 = 10;
  }
  return iVar2;
}

// FUN_00c028b0 @ 0x00c028b0 (SporeApp(V2).c:1290089) [code_label]
char FUN_00c028b0(int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  extern uint LAB_00c028ee();
  int iVar1;
  bool bVar2;
  
  iVar1 = *(int *)(param_1 + 0x57c);
  if (iVar1 < 0x372e2c05) {
    if (iVar1 == 0x372e2c04) {
      return '\x05';
    }
    if (iVar1 == -0x615cfce6) {
      return '\x03';
    }
    bVar2 = iVar1 == -0x333ca3ba;
  }
  else {
    if (iVar1 == 0x4178b8e8) goto LAB_00c028ee;
    bVar2 = iVar1 == 0x65672ade;
  }
  if (!bVar2) {
    return '\0';
  }
LAB_00c028ee: ;
  return (param_2 != '\0') + '\x05';
}

// FUN_00c02900 @ 0x00c02900 (SporeApp(V2).c:1290118) [regvars]
uint FUN_00c02900(int param_1)
{
  uint uVar1;
  char cVar2;
  undefined *puVar3;
  undefined3 extraout_var;
  
  puVar3 = (undefined *)FUN_00b5b800();
  uVar1 = *(uint *)(param_1 + 0xb58);
  if (puVar3 == &DAT_01654c10) {
    cVar2 = FUN_00c028b0(*(int *)(param_1 + 0xb20),(byte)(uVar1 >> 9) & 1);
    return CONCAT31(extraout_var,cVar2);
  }
  if (((uVar1 >> 9 & 1) == 0) && ((uVar1 >> 8 & 1) == 0)) {
    return 0;
  }
  return (uint)_Dst_0169e370;
}

// FUN_00c02970 @ 0x00c02970 (SporeApp(V2).c:1290140)
void FUN_00c02970(void *this, int *param_1)
{
  int iVar1;
  undefined *puVar2;
  
  if ((*(uint *)((int)this + 0xa98) >> 9 & 1) != 0) {
    iVar1 = FUN_00b3d320();
    puVar2 = (undefined *)FUN_00a42730(iVar1);
    if (puVar2 == &DAT_01654c01) {
      DAT_0169e37c = 0;
    }
  }
  FUN_00c43e40(this,param_1);
  return;
}

// FUN_00c029b0 @ 0x00c029b0 (SporeApp(V2).c:1290159)
undefined4 FUN_00c029b0(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1684) == 0) {
    iVar1 = FUN_00a68fb0(&DAT_01601760,3);
    *(int *)(param_1 + 0x1684) = iVar1 + 1;
  }
  return *(undefined4 *)(param_1 + 0x1684);
}

// FUN_00c02ba0 @ 0x00c02ba0 (SporeApp(V2).c:1290173) [ci_lift, vcall_this]
void FUN_00c02ba0_ghidra(int *param_1)
{
  int iVar1;
  void *this;
  int *piVar2;
  
  FUN_00c0b9a0((int)param_1);
  iVar1 = FUN_00b3d310();
  if (iVar1 != 0) {
    if (param_1 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = param_1 + 0x30;
    }
    this = (void *)FUN_00b3d310();
    FUN_00b453a0(this,piVar2);
  }
  (**(code **)(*param_1 + 0xcc))((void *)(param_1), 0);
  FUN_00c12190(param_1,(int *)0x2481de5);
  piVar2 = (int *)FUN_00b3d260();
  (**(code **)(*piVar2 + 0x38))((void *)(piVar2), param_1 + 0x16);
  FUN_00bc9de0((void *)param_1[0x589],0xffffffff);
                    // WARNING: Could not recover jumptable at 0x00c02c16. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0xbc))((void *)(param_1));
  return;
}

// FUN_00c02c20 @ 0x00c02c20 (SporeApp(V2).c:1290205)
void FUN_00c02c20(void *this, int param_1)
{
  if ((*(uint *)((int)this + 0xb58) >> 9 & 1) == 0) {
    *(int *)((int)this + 0x1678) = param_1;
    return;
  }
  if (0 < param_1) {
    FUN_00c0d0c0(this,3,'\x01');
    *(int *)((int)this + 0x1678) = param_1;
    return;
  }
  FUN_00c0d0c0(this,3,'\0');
  *(int *)((int)this + 0x1678) = param_1;
  return;
}

// FUN_00c02c70 @ 0x00c02c70 (SporeApp(V2).c:1290224)
undefined4 FUN_00c02c70(int param_1)
{
  return *(undefined4 *)(param_1 + 0x1678);
}

// FUN_00c02c90 @ 0x00c02c90 (SporeApp(V2).c:1290232)
void FUN_00c02c90(int *param_1)
{
  FUN_00c1cf20(param_1);
  param_1[0x2d6] = param_1[0x2d6] & 0xfffffff7;
  return;
}

// FUN_00c02cb0 @ 0x00c02cb0 (SporeApp(V2).c:1290244) [vcall_this]
#undef _DAT_01687a20
#undef _DAT_01687a24
#undef _DAT_01687a34
#undef _DAT_01687a38
#define _DAT_01687a20 (*(undefined4 *)GIMG(0x1687a20))
#define _DAT_01687a24 (*(undefined4 *)GIMG(0x1687a24))
#define _DAT_01687a34 (*(undefined4 *)GIMG(0x1687a34))
#define _DAT_01687a38 (*(undefined4 *)GIMG(0x1687a38))
void FUN_00c02cb0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  char cVar1;
  undefined *puVar2;
  int iVar3;
  float10 fVar4;
  ulonglong uVar5;
  
  cVar1 = (**(code **)(*(int *)((int)this + 0xc0) + 0x58))((void *)((int)this + 0xc0));
  if (cVar1 != '\0') {
    puVar2 = (undefined *)FUN_00b5b800();
    if (puVar2 == &DAT_01654c05) {
      return;
    }
    iVar3 = FUN_00b3d4d0();
    if (*(int *)(iVar3 + 0x2c) == 1) {
      return;
    }
    if (*(int *)(iVar3 + 0x2c) == 2) {
      return;
    }
  }
  FUN_00c0d440(this,param_1);
  if (*(char *)((int)this + 0xfb8) == '\0') {
    if (((*(uint *)((int)this + 0xb58) >> 9 & 1) != 0) &&
       (uVar5 = FUN_00bc3190((int)this + 0xfc0),
       (float10)_DAT_01687a34 <
       (-(float10)(longlong)((uVar5 >> 0x20 & 0x80000000) << 0x20) +
       (float10)(uVar5 & 0x7fffffffffffffff)) * (float10)0.001)) {
      fVar4 = (float10)(**(code **)(*(int *)((int)this + 0x5a8) + 0x58))((void *)((int)this + 0x5a8));
      if ((float10)*(float *)((int)this + 0x5e0) < fVar4 * (float10)_DAT_01687a38) {
        fVar4 = (float10)(**(code **)(*(int *)((int)this + 0x5a8) + 0x58))((void *)((int)this + 0x5a8));
        FUN_00bfd1a0((int *)((int)this + 0x5a8),
                     (float)(fVar4 * (float10)_DAT_01687a20 * (float10)param_1));
      }
    }
    return;
  }
  fVar4 = (float10)(**(code **)(*(int *)((int)this + 0x5a8) + 0x58))((void *)((int)this + 0x5a8));
  FUN_00bfd1a0((void *)((int)this + 0x5a8),
               (float)(fVar4 * (float10)_DAT_01687a24 * (float10)param_1));
  return;
}
#undef _DAT_01687a20
#undef _DAT_01687a24
#undef _DAT_01687a34
#undef _DAT_01687a38

// FUN_00c02df0 @ 0x00c02df0 (SporeApp(V2).c:1290291)
#undef DAT_01687a00
#define DAT_01687a00 (*(undefined4 *)GIMG(0x1687a00))
void FUN_00c02df0(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  float10 fVar3;
  
  uVar1 = FUN_00c0bb90(param_1);
  if ((char)uVar1 != '\0') {
    fVar3 = FUN_00c0b9c0(param_1);
    if (fVar3 < (float10)DAT_01687a10) {
      iVar2 = 3;
      goto LAB_00c02e69;
    }
  }
  uVar1 = FUN_00c0bb90(param_1);
  if ((char)uVar1 == '\0') {
    fVar3 = FUN_00bfc490((int *)(param_1 + 0x5a8));
    if ((float10)DAT_01687a0c <= fVar3 * (float10)DAT_01687a00) {
      fVar3 = FUN_00c0b9c0(param_1);
      iVar2 = 2;
      if ((float10)DAT_01687a0c <= fVar3) {
        iVar2 = 1;
      }
    }
    else {
      iVar2 = 4;
    }
  }
  else {
    iVar2 = 5;
  }
LAB_00c02e69: ;
  if (iVar2 != *(int *)(param_1 + 0xcc0)) {
    *(int *)(param_1 + 0xcc0) = iVar2;
    *(undefined1 *)(param_1 + 0xb61) = 1;
  }
  return;
}
#undef DAT_01687a00
#define DAT_01687a00 (*(float *)GIMG(0x1687a00))

// FUN_00c02e80 @ 0x00c02e80 (SporeApp(V2).c:1290333)
void FUN_00c02e80(void *param_1)
{
  FUN_00c0cf50(param_1);
  FUN_00c0b710((int)param_1);
  return;
}

// FUN_00c02eb0 @ 0x00c02eb0 (SporeApp(V2).c:1290343) [vcall_this]
bool FUN_00c02eb0(void *this, int *param_1)
{
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  void *this_00;
  
  bVar1 = FUN_00c0b780((int)this);
  if (!bVar1) {
    return false;
  }
  cVar2 = (**(code **)(*(int *)this + 0xd0))((void *)(this));
  if ((cVar2 != '\0') || ((*(uint *)((int)this + 0xb58) >> 8 & 1) != 0)) {
    iVar3 = FUN_00b3d300();
    iVar3 = FUN_00b1fdb0(iVar3);
    if ((iVar3 != 0) && (*(int *)(*(int *)(iVar3 + 0xb4c) + 0x1d8) == -0x6be42b41)) {
      piVar4 = FUN_00c0ee90(iVar3);
      if (piVar4 != (int *)0x0) {
        piVar4 = FUN_00c0ee90(iVar3);
        iVar3 = FUN_00c0bbd0((int)piVar4);
        iVar5 = FUN_00c0bbd0((int)param_1);
        if (iVar3 == iVar5) {
          return false;
        }
      }
    }
  }
  this_00 = (void *)FUN_00b3d4c0();
  if (this_00 != (void *)0x0) {
    iVar3 = FUN_00ba3f90(this_00,(uint *)((int)this + 0xb28),param_1,this);
    return (bool)('\x01' - (iVar3 != 1));
  }
  return *(int *)((int)this + 0xb20) != param_1[0x2c8];
}

// FUN_00c03010 @ 0x00c03010 (SporeApp(V2).c:1290383) [frame]
char FUN_00c03010(int param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  char cVar2;
  void *pvVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint *puVar7;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = (uint *)(param_1 + 0xb28);
  if (*puVar1 != 0) {
    puVar7 = puVar1;
    pvVar3 = (void *)FUN_00401090();
    pvVar3 = FUN_004df550(pvVar3,puVar7);
    if (pvVar3 == (void *)0x0) {
      iVar6 = *(int *)(param_1 + 0xe84);
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      if (iVar6 == 0) {
        puVar7 = &local_c;
        uVar5 = 0xdada0591;
        puVar4 = puVar1;
        pvVar3 = (void *)FUN_00401090();
        uVar5 = FUN_004df7d0(pvVar3,puVar4,uVar5,puVar7);
        cVar2 = (char)uVar5;
      }
      else {
        puVar7 = &local_c;
        puVar4 = puVar1;
        pvVar3 = (void *)FUN_00401090();
        uVar5 = FUN_004df830(pvVar3,puVar4,iVar6,puVar7);
        cVar2 = (char)uVar5;
      }
      if (cVar2 != '\0') {
        FUN_00ba5df0((int *)puVar1,&local_c);
        *puVar1 = local_c;
        *(undefined4 *)(param_1 + 0xb2c) = local_8;
        *(undefined4 *)(param_1 + 0xb30) = local_4;
      }
      return cVar2;
    }
  }
  return '\x01';
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00c03170 @ 0x00c03170 (SporeApp(V2).c:1290436)
void FUN_00c03170(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x1680) = param_1;
  return;
}

// FUN_00c03180 @ 0x00c03180 (SporeApp(V2).c:1290445)
undefined4 FUN_00c03180(int param_1)
{
  return *(undefined4 *)(param_1 + 0x1680);
}

// FUN_00c03250 @ 0x00c03250 (SporeApp(V2).c:1290471)
float10 FUN_00c03250(int param_1)
{
  return (float10)*(float *)(param_1 + 0x32c);
}

// FUN_00c03260 @ 0x00c03260 (SporeApp(V2).c:1290479) [ci_lift, unknown_ret]
undefined4 FUN_00c03260_ghidra(void)
{
  undefined4 *puVar1;
  
  if (DAT_0168d824 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Simulator/SimSingleton",0);
    if (puVar1 != (undefined4 *)0x0) {
      DAT_0168d824 = FUN_00f30bc0(puVar1);
      return GHIDRA_UNKNOWN_RET;
    }
    DAT_0168d824 = (undefined4 *)0x0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c032a0 @ 0x00c032a0 (SporeApp(V2).c:1290497) [vcall_this]
undefined4 FUN_00c032a0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xce9f6639);
    return uVar1;
  }
  return 0;
}

// FUN_00c032c0 @ 0x00c032c0 (SporeApp(V2).c:1290511)
undefined4 * FUN_00c032c0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined *param_4)
{
  char cVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    cVar1 = (*(code *)param_4)(*param_1);
    if (cVar1 == '\0') {
      *param_3 = *param_1;
      param_3 = param_3 + 1;
    }
    param_1 = param_1 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c03300 @ 0x00c03300 (SporeApp(V2).c:1290533)
void FUN_00c03300(undefined4 *param_1, undefined4 *param_2)
{
  float fVar1;
  float *pfVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = param_1;
  if (param_1 != param_2) {
    while (puVar3 = puVar3 + 1, puVar3 != param_2) {
      pfVar2 = (float *)*puVar3;
      puVar4 = puVar3;
      if (puVar3 != param_1) {
        fVar1 = *pfVar2;
        do {
          if (*(float *)puVar4[-1] <= fVar1) break;
          *puVar4 = (float *)puVar4[-1];
          puVar4 = puVar4 + -1;
        } while (puVar4 != param_1);
      }
      *puVar4 = pfVar2;
    }
  }
  return;
}

// FUN_00c03350 @ 0x00c03350 (SporeApp(V2).c:1290562)
void FUN_00c03350(undefined4 *param_1, undefined4 *param_2)
{
  float fVar1;
  float *pfVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    pfVar2 = (float *)*param_1;
    fVar1 = *pfVar2;
    puVar3 = param_1;
    puVar4 = param_1;
    while( true ) {
      puVar4 = puVar4 + -1;
      if (*(float *)*puVar4 <= fVar1) break;
      *puVar3 = (float *)*puVar4;
      puVar3 = puVar3 + -1;
    }
    *puVar3 = pfVar2;
  }
  return;
}

// FUN_00c033a0 @ 0x00c033a0 (SporeApp(V2).c:1290588) [ci_lift, unknown_ret]
undefined4 FUN_00c033a0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    if (param_3 != (undefined4 *)0x0) {
      puVar2 = param_1;
      puVar3 = param_3;
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    param_3 = param_3 + 8;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c033d0 @ 0x00c033d0 (SporeApp(V2).c:1290612) [ci_lift, vcall_unknown_this]
float10 FUN_00c033d0_ghidra(undefined4 *param_1)
{
  char cVar1;
  float *pfVar2;
  float local_4;
  
  local_4 = DAT_01582f54;
  if ((param_1 != (undefined4 *)0x0) && ((int *)param_1[0x10f] != (int *)0x0)) {
    cVar1 = (**(code **)(*(int *)param_1[0x10f] + 0x24))(0xe6f2fce8,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(param_1);
      local_4 = *pfVar2;
      if (local_4 < 0.0) {
        local_4 = DAT_01582f54;
      }
    }
  }
  return (float10)local_4;
}

// FUN_00c03440 @ 0x00c03440 (SporeApp(V2).c:1290635) [ci_lift, frame, regvars]
float10 FUN_00c03440_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 unaff_ESI;
  int iVar4;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar4 = (int)_Dst_0169e370 * 2 - param_1;
  local_c = 1.0;
  if (-1 < iVar4) {
    param_1 = 0;
    local_8 = 0;
    local_4 = iVar4;
    iVar1 = FUN_00d38840();
    uVar2 = FUN_006a08b0(*(int **)(iVar1 + 0xb4),(int *)0x3819a4d3,(int)&param_1,&local_8,unaff_ESI)
    ;
    if (((char)uVar2 != '\0') && (0 < param_1)) {
      piVar3 = &local_4;
      if (param_1 <= iVar4) {
        piVar3 = &param_1;
      }
      local_c = *(float *)(local_8 + *piVar3 * 4);
    }
  }
  return (float10)local_c;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00c034d0 @ 0x00c034d0 (SporeApp(V2).c:1290669) [code_label, vcall_this]
undefined4 FUN_00c034d0(int param_1)
{
  extern uint LAB_00c034ee();
  char cVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x10);
  if (piVar3 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    if (iVar2 == 0x2c9cc91) goto LAB_00c034ee;
  }
  piVar3 = (int *)0x0;
LAB_00c034ee: ;
  cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if (((cVar1 == '\0') && (*(char *)((int)piVar3 + 0xa9) != '\0')) &&
     ((*(byte *)(piVar3 + 0x21) & 0x10) == 0)) {
    return 1;
  }
  return 0;
}

// FUN_00c03520 @ 0x00c03520 (SporeApp(V2).c:1290693) [vcall_this]
undefined4 FUN_00c03520(int param_1)
{
  char cVar1;
  int iVar2;
  
  if (*(int **)(param_1 + 0x10) == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x10) + 0xc))((void *)(*(int *)(param_1 + 0x10)), 0x1186577);
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x10) + 0x2c))((void *)(*(int *)(param_1 + 0x10)));
  if (((cVar1 == '\0') && (*(char *)(iVar2 + 0x75) != '\0')) &&
     ((*(byte *)(iVar2 + 0x50) & 0x10) == 0)) {
    return 1;
  }
  return 0;
}

// FUN_00c035b0 @ 0x00c035b0 (SporeApp(V2).c:1290715) [vcall_this]
void FUN_00c035b0(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x18);
  piVar1 = (int *)(param_1 + -0x34);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)(param_1 + 0x18) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return;
}

// FUN_00c035f0 @ 0x00c035f0 (SporeApp(V2).c:1290737) [frame, vcall_this]
void FUN_00c035f0(int *param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *this;
  float *pfVar2;
  float10 fVar3;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  this = param_1;
  if ((param_1 != (int *)0x0) && (param_1[0x2d5] != 0)) {
    if ((((uint)param_1[0x2d6] >> 9 & 1) == 0) &&
       ((param_1[0x2cd] == 1 && ((param_1[0x2d6] & 1U) != 0)))) {
      iVar1 = DAT_01582f4c * 3 + 0x138;
      local_18 = *(float *)(param_1[0x2c8] + iVar1 * 4);
      iVar1 = param_1[0x2c8] + iVar1 * 4;
      local_14 = *(float *)(iVar1 + 4);
      local_10 = *(float *)(iVar1 + 8);
      FUN_0067ff30(local_18,local_14,local_10,(float *)&param_1,&local_20,&local_1c);
      param_1 = (int *)ghidra_f2p((DAT_01583338 * 360.0 + ghidra_p2f((void *)(param_1))));
      if (360.0 < ghidra_p2f((void *)(param_1))) {
        param_1 = (int *)ghidra_f2p((ghidra_p2f((void *)(param_1)) - 360.0));
      }
      if (ghidra_p2f((void *)(param_1)) < 0.0) {
        param_1 = (int *)ghidra_f2p((ghidra_p2f((void *)(param_1)) + 360.0));
      }
      fVar3 = SP_cSPEditorComplexityMeter_AsInterface(DAT_0158333c * local_20);
      local_20 = (float)fVar3;
      fVar3 = SP_cSPEditorComplexityMeter_AsInterface(DAT_01583340 * local_1c);
      local_1c = (float)fVar3;
      pfVar2 = (float *)FUN_0067fe30((int)local_c,ghidra_p2f((void *)(param_1)),local_20,(float)fVar3);
      local_18 = *pfVar2;
      local_14 = pfVar2[1];
      local_10 = pfVar2[2];
      (**(code **)(*this + 0xe4))((void *)(this), &local_18);
      FUN_00c0d950(this,1);
      fVar3 = (float10)(**(code **)(*this + 0x80))((void *)(this), 0);
      (**(code **)(this[0x30] + 0x40))((void *)(this + 0x30), (float)fVar3);
      return;
    }
    (**(code **)(*param_1 + 0xe4))((void *)(param_1), &DAT_0157126c);
    FUN_00c0d950(this,0);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00c037c0 @ 0x00c037c0 (SporeApp(V2).c:1290790) [ci_lift, code_label, vcall_this, vcall_this_var, vcall_unknown_this]
bool FUN_00c037c0_ghidra(void *this, int param_1, undefined4 param_2, undefined4 param_3)
{
  extern uint LAB_00c0387a();
  extern uint LAB_00c03934();
  int iVar1;
  code *pcVar2;
  float fVar3;
  int iVar4;
  bool bVar5;
  undefined *puVar6;
  char cVar7;
  float10 fVar8;
  
  cVar7 = (char)param_3;
  if (cVar7 == '\0') {
    *(undefined1 *)((int)this + 0xb5e) = 0;
  }
  FUN_00c222f0(this,param_1);
  if ((cVar7 == '\0') || (iVar1 = *(int *)((int)this + 0xb20), iVar1 == 0)) {
LAB_00c0387a: ;
    FUN_00c21090(this);
  }
  else {
    iVar4 = (*(int *)((int)this + 0xe44) - *(int *)((int)this + 0xe40)) / 0x24;
    fVar3 = (float)iVar4;
    if (iVar4 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    if (*(float *)(iVar1 + 0x590) != fVar3) {
      iVar4 = (*(int *)((int)this + 0xe44) - *(int *)((int)this + 0xe40)) / 0x24;
      fVar3 = (float)iVar4;
      if (iVar4 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      if (*(float *)(iVar1 + 0x594) != fVar3) goto LAB_00c0387a;
    }
    FUN_00c13eb0(this);
  }
  FUN_00cee2c0((void *)((int)this + 0x34),(int *)0x0,1,0x7f7fffff,0.0,1);
  if (cVar7 == '\0') {
    pcVar2 = *(code **)(*(int *)this + 0x80);
    *(uint *)((int)this + 0xb58) = *(uint *)((int)this + 0xb58) & 0xfffeff7f;
    iVar1 = *(int *)((int)this + 0xc0);
    fVar8 = (float10)(*pcVar2)((void *)(this), 0);
    (**(code **)(iVar1 + 0x40))((float)fVar8);
  }
  (**(code **)(*(int *)this + 0xac))((void *)(this), cVar7 == '\0');
  (**(code **)(*(int *)this + 0xcc))((void *)(this), param_3);
  bVar5 = FUN_00c0b770((int)this);
  if ((!bVar5) && ((*(uint *)((int)this + 0xb58) >> 9 & 1) == 0)) {
    puVar6 = (undefined *)FUN_00b5b800();
    if (puVar6 != &DAT_01654c01) {
      puVar6 = (undefined *)FUN_00b5b800();
      if (puVar6 != &DAT_01654c02) goto LAB_00c03934;
    }
    FUN_00bc30f0((int)this + 0x1628);
  }
LAB_00c03934: ;
  return *(int *)((int)this + 0xb20) != 0;
}

// FUN_00c03950 @ 0x00c03950 (SporeApp(V2).c:1290852) [ci_lift, frame, regvars, vcall_this]
int FUN_00c03950_ghidra(void *this, double param_1_, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  int *piVar1;
  float fVar2;
  char cVar3;
  uint3 extraout_var;
  float *pfVar4;
  float *pfVar5;
  undefined *puVar6;
  uint uVar7;
  uint3 extraout_var_00;
  float unaff_EBX;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  int unaff_retaddr;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  cVar3 = FUN_00c0c130((int)param_1);
  if (cVar3 != '\0') {
    return (uint)extraout_var << 8;
  }
  pfVar4 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  piVar1 = (int *)((int)this + 0xc0);
  pfVar5 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  fStack_14 = pfVar4[1] - pfVar5[1];
  fVar10 = pfVar4[2] - pfVar5[2];
  fStack_18 = *pfVar4 - *pfVar5;
  fVar2 = SQRT(fStack_18 * fStack_18 + fVar10 * fVar10 + fStack_14 * fStack_14 + 1e-08);
  if (1.5258789e-05 <= ABS(param_3)) {
    fStack_4 = 1.0 / fVar2;
    fStack_18 = fStack_4 * fStack_18;
    fStack_14 = fStack_14 * fStack_4;
    fStack_4 = fVar10 * fStack_4;
    fStack_c = fStack_18;
    fStack_8 = fStack_14;
  }
  else {
    fStack_18 = (1.0 / fVar2) * fStack_18;
    fStack_14 = fStack_14 * (1.0 / fVar2);
    fVar8 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
    fVar9 = (float10)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x74))((void *)((int)param_1 + 0xc0));
    param_3 = (float)((float10)fVar2 - (fVar9 + (float10)(float)fVar8));
  }
  puVar6 = (undefined *)FUN_00b5b800();
  if (puVar6 == &DAT_01654c10) {
    uVar7 = *(uint *)((int)this + 0xb58) >> 8;
    if ((uVar7 & 1) == 0) {
      if (param_3 < *(float *)((int)this + 0x32c)) {
        return 1;
      }
      return 0;
    }
  }
  else {
    fVar8 = FUN_00c0e4f0(this);
    fVar9 = FUN_00c0c010((int)this);
    fVar9 = (float10)fcos(fVar9 * (float10)0.008726646);
    pfVar4 = (float *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1), &fStack_c);
    cVar3 = FUN_00c0c130(unaff_retaddr);
    uVar7 = CONCAT31(extraout_var_00,cVar3);
    if (((cVar3 != '\0') || (param_1 < (float)(fVar8 * (float10)param_2))) ||
       (pfVar4[1] * fStack_18 + pfVar4[2] * fStack_14 + *pfVar4 * (float)fVar9 < unaff_EBX)) {
      return (uint)extraout_var_00 << 8;
    }
  }
  return CONCAT31((int3)(uVar7 >> 8),1);
}
#undef fStack_18
#undef fStack_14
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00c03c20 @ 0x00c03c20 (SporeApp(V2).c:1290928) [vcall_this]
uint FUN_00c03c20(void *this, uint param_1)
{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  
  piVar1 = (int *)FUN_00c0ee60((int)this);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    FUN_00c0bf10(this,0x10,0,0x2788b9,0x40049000,0x7f7fffff,0x100000,0,param_1,0,piVar1,'\0');
    uVar3 = 0;
    uVar2 = 0x10;
    FUN_00d539d0();
    FUN_00d52e90(uVar2,uVar3);
    return param_1;
  }
  return param_1;
}

// FUN_00c03d60 @ 0x00c03d60 (SporeApp(V2).c:1290950) [code_label, vcall_this]
void FUN_00c03d60(int *param_1)
{
  extern uint LAB_00c03dc5();
  char cVar1;
  int *piVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  
  piVar2 = (int *)FUN_00c0ee60((int)param_1);
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (((uint)param_1[0x2d6] >> 9 & 1) != 0) {
    puVar3 = (undefined *)FUN_00b5b800();
    if (puVar3 == &DAT_01654c10) {
      iVar4 = FUN_008e7f80((int)piVar2);
      if (iVar4 != 2) {
        piVar5 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
        cVar1 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
        if (cVar1 == '\0') goto LAB_00c03dc5;
      }
      (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
    }
    else {
      piVar5 = FUN_00c0ee90((int)param_1);
      if ((piVar5 != (int *)0x0) &&
         ((*(char *)((int)piVar5 + 0xb5e) != '\0' || (*(char *)((int)piVar5 + 0x135) == '\0')))) {
        iVar4 = FUN_00d38840();
        if ((*(int *)(iVar4 + 0x68) != 0) ||
           (puVar3 = (undefined *)FUN_00b5b800(), puVar3 == &DAT_01654c10)) {
          FUN_00bfcae0((int)piVar2);
        }
        if (*(char *)((int)piVar5 + 0x135) == '\0') {
          (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
          return;
        }
      }
    }
  }
LAB_00c03dc5: ;
  iVar4 = (**(code **)(*piVar2 + 8))((void *)(piVar2));
  if (*(char *)(iVar4 + 0x75) == '\0') {
    (**(code **)(*param_1 + 0x84))((void *)(param_1), 0,0,0);
    if (((uint)param_1[0x2d6] >> 9 & 1) != 0) {
      FUN_00c0bf10(param_1,0x100000,0,0x2788b9,0x40049000,0x7f7fffff,0x100000,0,0,0,(int *)0x0,'\0')
      ;
      return;
    }
  }
  else {
    cVar1 = (**(code **)(param_1[0x30] + 0x58))((void *)(param_1 + 0x30));
    if (cVar1 != '\0') {
      FUN_00bfd2b0(piVar2);
    }
  }
  return;
}

// FUN_00c03ec0 @ 0x00c03ec0 (SporeApp(V2).c:1291011)
void FUN_00c03ec0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  
  uVar1 = *(uint *)((int)this + 0x110);
  *(undefined4 *)((int)this + 0xeac) = 2;
  uVar2 = *(uint *)(*(int *)((int)this + 0xb4c) + 0x5fc);
  iVar4 = FUN_00bc9980((void *)(*(int *)((int)this + 0xb4c) + 8),param_1);
  iVar5 = FUN_00b3d380();
  uVar6 = FUN_00b316c0(iVar5);
  puVar3 = *(undefined4 **)((int)this + 0xb4c);
  ForwardWalkTree(param_1,(-(double)(longlong)((uVar6 >> 0x20 & 0x80000000) << 0x20) +
                       (double)(uVar6 & 0x7fffffffffffffff)) * 0.0010000000474974513,(int *)*puVar3,
               this,puVar3 + 0x74,puVar3[0x17a],
               (-(uint)((uVar1 & 0x100) != 0x100) & 0xffffe000) + 0x2000 | uVar2 | 0x100000,iVar4);
  return;
}

// FUN_00c03f90 @ 0x00c03f90 (SporeApp(V2).c:1291037) [vcall_this]
void FUN_00c03f90(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  
  puVar5 = *(uint **)(param_1 + 0x1624);
  if (*puVar5 != 0) {
    uVar4 = 0;
    uVar6 = 0;
    do {
      if (0xdf < uVar6) {
        return;
      }
      piVar2 = *(int **)(uVar6 + 0x1c + (int)puVar5);
      uVar4 = uVar4 | *(uint *)(uVar6 + 4 + (int)puVar5);
      piVar1 = (int *)(uVar6 + 0x1c + (int)puVar5);
      if (((piVar2 != (int *)0x0) && (iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xce9f6639), iVar3 != 0))
         && (*(char *)(iVar3 + 0xb5e) != '\0')) {
        *(undefined4 *)(uVar6 + 4 + (int)puVar5) = 0;
        piVar2 = (int *)*piVar1;
        if (piVar2 != (int *)0x0) {
          *piVar1 = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      puVar5 = *(uint **)(param_1 + 0x1624);
      uVar6 = uVar6 + 0x1c;
    } while (*puVar5 != uVar4);
  }
  return;
}

// FUN_00c04010 @ 0x00c04010 (SporeApp(V2).c:1291076) [frame, vcall_this]
#undef DAT_0150c890
#undef DAT_0150c8a0
#define DAT_0150c890 (*(undefined4 *)GIMG(0x150c890))
#define DAT_0150c8a0 (*(undefined4 *)GIMG(0x150c8a0))
float10 FUN_00c04010(int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined *puVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  bool bVar7;
  float10 fVar8;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_8 = 0.0;
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c10) {
    uVar2 = (**(code **)(*param_1 + 0xd8))((void *)(param_1));
    fVar8 = FUN_004d12a0(uVar2);
    return fVar8 + (float10)*(float *)(param_1[0x2c8] + 0x56c);
  }
  iVar5 = param_1[0x2c8];
  pvVar3 = (void *)FUN_00401090();
  iVar4 = FUN_004df420(pvVar3);
  bVar7 = iVar5 != iVar4;
  if (bVar7) {
    if ((param_1[0x59d] != 0) && (local_4 = *(float *)(param_1[0x59d] + 0x154), 0.0 < local_4))
    goto LAB_00c040fa;
    if (param_1[0x3a1] != 0) {
      local_4 = *(float *)(param_1[0x3a1] + 0x340);
      goto LAB_00c040fa;
    }
    local_8 = DAT_0150c890;
  }
  else {
    iVar5 = FUN_00b3d300();
    piVar6 = (int *)FUN_00b1fdb0(iVar5);
    if (piVar6 == (int *)0x0) {
      iVar5 = param_1[0x2c8];
      local_8 = DAT_0150c8a0;
    }
    else {
      uVar2 = (**(code **)(*piVar6 + 0xd8))((void *)(piVar6));
      fVar8 = FUN_004d12a0(uVar2);
      local_8 = (float)fVar8;
      iVar5 = param_1[0x2c8];
    }
  }
  local_4 = *(float *)(iVar5 + 0x56c);
LAB_00c040fa: ;
  if ((local_4 < 1.5258789e-05) && (bVar7)) {
    local_4 = *(float *)(iVar5 + 0x56c);
    local_8 = DAT_0150c890;
  }
  return (float10)local_8 + (float10)local_4;
}
#undef local_8
#undef local_4
#undef DAT_0150c890
#undef DAT_0150c8a0
#define DAT_0150c890 (*(float *)GIMG(0x150c890))
#define DAT_0150c8a0 (*(float *)GIMG(0x150c8a0))

// FUN_00c04140 @ 0x00c04140 (SporeApp(V2).c:1291135) [ci_lift, frame]
float10 FUN_00c04140_ghidra(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  float10 fVar1;
  bool bVar2;
  void *this;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  float fVar6;
  undefined4 uVar7;
  int iVar8;
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar3 = *(int *)(param_1 + 0x1674);
  local_4 = 100.0;
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x88) != 0)) {
    iVar8 = *(int *)(iVar3 + 0xf0);
    uVar7 = *(undefined4 *)(iVar3 + 0x88);
    this = (void *)FUN_00401090();
    iVar3 = FUN_004e0050(this,uVar7,iVar8);
    if (iVar3 != 0) {
      if (GHIDRA_PART(uchar, param_2, 0) == '\0') {
        local_4 = *(float *)(iVar3 + 800);
      }
      else {
        local_4 = *(float *)(iVar3 + 0x324);
      }
    }
  }
  bVar2 = FUN_00c0b770(param_1);
  fVar6 = DAT_01582e28;
  if ((!bVar2) || (fVar6 = DAT_01582e2c, (*(byte *)(param_1 + 0xb58) & 1) != 0)) {
    local_4 = fVar6 * local_4;
  }
  iVar3 = FUN_00c0b8d0(param_1);
  fVar5 = FUN_00c03440(iVar3);
  fVar1 = (float10)local_4;
  local_4 = 1.0;
  pfVar4 = &param_2;
  if (fVar5 * fVar1 <= (float10)1) {
    pfVar4 = &local_4;
  }
  return (float10)*pfVar4;
}
#undef local_4

// FUN_00c042e0 @ 0x00c042e0 (SporeApp(V2).c:1291183) [reloc_const, vcall_this]
void FUN_00c042e0(int *param_1)
{
  bool bVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  
  (**(code **)(param_1[0x16] + 0x14))((void *)(param_1 + 0x16), 1);
  uVar2 = param_1[0x2d6];
  if ((uVar2 >> 9 & 1) == 0) {
    if ((uVar2 >> 8 & 1) != 0) {
      puVar6 = &DAT_01590888;
      goto LAB_00c043ed;
    }
    iVar5 = param_1[0x59d];
    if ((iVar5 != 0) && (*(int *)(iVar5 + 0x15c) == 9)) {
      puVar6 = &DAT_01590aa8;
      goto LAB_00c043ed;
    }
    if ((uVar2 & 0x4000) != 0) {
      FUN_00bcb660((void *)param_1[0x2d3],((int)GIMG(0x1590b30)));
      FUN_00c0b370(param_1,0x609ea52);
      goto LAB_00c043f8;
    }
    if ((iVar5 == 0) || (iVar5 = *(int *)(iVar5 + 0x15c), iVar5 == 0)) {
      bVar1 = FUN_00c0b770((int)param_1);
      if (bVar1) {
        puVar6 = &DAT_015906f0;
      }
      else {
        puVar6 = &DAT_01590778;
      }
      goto LAB_00c043ed;
    }
    if (iVar5 == 1) {
      puVar6 = &DAT_01590910;
      goto LAB_00c043ed;
    }
    if (iVar5 == 7) {
      bVar1 = FUN_00c0b770((int)param_1);
      pvVar3 = (void *)param_1[0x2d3];
      if (bVar1) {
        puVar6 = &DAT_01590998;
      }
      else {
        puVar6 = &DAT_01590a20;
      }
    }
    else {
      if (iVar5 == 0xb) {
        puVar6 = &DAT_015aa9e8;
        goto LAB_00c043ed;
      }
      bVar1 = FUN_00c0b770((int)param_1);
      pvVar3 = (void *)param_1[0x2d3];
      if (bVar1) {
        puVar6 = &DAT_015906f0;
      }
      else {
        puVar6 = &DAT_01590778;
      }
    }
  }
  else {
    param_1[0x3ab] = 2;
    puVar6 = &DAT_01590800;
LAB_00c043ed: ;
    pvVar3 = (void *)param_1[0x2d3];
  }
  FUN_00bcb660(pvVar3,(int)puVar6);
LAB_00c043f8: ;
  if (param_1[0x2c8] != 0) {
    puVar6 = (undefined *)FUN_00b5b800();
    *(undefined4 *)(param_1[0x2d3] + 0x5fc) = 0;
    iVar5 = param_1[0x2d3];
    bVar1 = FUN_00c0b780((int)param_1);
    *(uint *)(iVar5 + 0x5fc) = *(uint *)(iVar5 + 0x5fc) | -(uint)bVar1 & 2;
    iVar5 = param_1[0x2d3];
    bVar1 = FUN_00c0b7a0((int)param_1);
    *(uint *)(iVar5 + 0x5fc) = *(uint *)(iVar5 + 0x5fc) | -(uint)bVar1 & 4;
    iVar5 = param_1[0x2d3];
    uVar2 = FUN_00c0c0e0((int)param_1);
    *(uint *)(iVar5 + 0x5fc) = *(uint *)(iVar5 + 0x5fc) | -(uint)((uVar2 & 0xff) != 0) & 0x80;
    *(uint *)(param_1[0x2d3] + 0x5fc) =
         *(uint *)(param_1[0x2d3] + 0x5fc) | (puVar6 != &DAT_01654c01) - 1 & 8;
    *(uint *)(param_1[0x2d3] + 0x5fc) =
         *(uint *)(param_1[0x2d3] + 0x5fc) | (puVar6 != &DAT_01654c02) - 1 & 0x8000000;
    *(uint *)(param_1[0x2d3] + 0x5fc) =
         *(uint *)(param_1[0x2d3] + 0x5fc) | (puVar6 != &DAT_01654c05) - 1 & 0x400;
    *(uint *)(param_1[0x2d3] + 0x5fc) =
         *(uint *)(param_1[0x2d3] + 0x5fc) | (puVar6 != &DAT_01654c04) - 1 & 0x8000;
    *(uint *)(param_1[0x2d3] + 0x5fc) =
         *(uint *)(param_1[0x2d3] + 0x5fc) |
         (-(uint)(*(int *)(param_1[0x2c8] + 0x588) != 1) & 0xffffffc0) + 0x40;
    if (*(float *)(param_1[0x2c8] + 0x590) <= 0.0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 0x800;
    }
    *(uint *)(param_1[0x2d3] + 0x5fc) = *(uint *)(param_1[0x2d3] + 0x5fc) | uVar2;
    iVar5 = param_1[0x2d3];
    pvVar3 = (void *)FUN_00401090();
    iVar4 = FUN_004df420(pvVar3);
    *(uint *)(iVar5 + 0x5fc) = *(uint *)(iVar5 + 0x5fc) | (param_1[0x2c8] != iVar4) - 1 & 0x1000;
  }
  iVar5 = (**(code **)(*param_1 + 0xd8))((void *)(param_1));
  if (4 < iVar5) {
    *(uint *)(param_1[0x2d3] + 0x5fc) = *(uint *)(param_1[0x2d3] + 0x5fc) | 0x200;
  }
  return;
}

// FUN_00c04590 @ 0x00c04590 (SporeApp(V2).c:1291301)
undefined4 FUN_00c04590(int param_1)
{
  return *(undefined4 *)(param_1 + 0x1674);
}

// FUN_00c045a0 @ 0x00c045a0 (SporeApp(V2).c:1291309) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00c045a0_ghidra(void *this, int *param_1)
{
  int *piVar1;
  
  if (*(void **)((int)this + 0x1674) != (void *)0x0) {
    FUN_00c6b440(*(void **)((int)this + 0x1674),this);
  }
  piVar1 = *(int **)((int)this + 0x1674);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x1674) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c045f0 @ 0x00c045f0 (SporeApp(V2).c:1291332)
int FUN_00c045f0(int param_1)
{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(*(int *)(param_1 + 0xb20) + 0x6d8) - *(int *)(*(int *)(param_1 + 0xb20) + 0x6d4)
          >> 2;
  puVar1 = (undefined *)FUN_00b5b800();
  if (((*(uint *)(param_1 + 0xb58) >> 9 & 1) != 0) && (puVar1 == &DAT_01654c01)) {
    return iVar3 + 3;
  }
  uVar2 = FUN_00c0c0e0(param_1);
  if (((char)uVar2 == '\0') || ((puVar1 != &DAT_01654c04 && (puVar1 != &DAT_01654c05)))) {
    uVar2 = FUN_00c0c0e0(param_1);
    if ((char)uVar2 == '\0') {
      return iVar3;
    }
    if (puVar1 != &DAT_01654c10) {
      return iVar3;
    }
  }
  return iVar3 + 2;
}

// FUN_00c04710 @ 0x00c04710 (SporeApp(V2).c:1291360) [regvars]
undefined4 FUN_00c04710(int param_1)
{
  bool bVar1;
  uint in_EAX;
  undefined3 extraout_var;
  
  if ((*(uint *)(param_1 + 0xb58) & 0x4000) == 0) {
    bVar1 = FUN_00c0b770(param_1);
    in_EAX = CONCAT31(extraout_var,bVar1);
    if (((bVar1) || (in_EAX = *(uint *)(*(int *)(param_1 + 0x1674) + 0x164), in_EAX == 0)) ||
       ((*(uint *)(in_EAX + 0xb58) & 0x4000) == 0)) {
      return in_EAX & 0xffffff00;
    }
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}

// FUN_00c04750 @ 0x00c04750 (SporeApp(V2).c:1291380)
int FUN_00c04750(int param_1)
{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c10) {
    piVar2 = FUN_00b18530(param_1);
    if (piVar2 != (int *)0x0) {
      iVar3 = FUN_00f3c0e0();
      return iVar3 * 0x4e0 + piVar2[0x1c];
    }
  }
  return 0;
}

// FUN_00c04790 @ 0x00c04790 (SporeApp(V2).c:1291400)
undefined4 FUN_00c04790(int param_1)
{
  int iVar1;
  
  if (((*(uint *)(param_1 + 0xb58) >> 8 & 1) == 0) && ((*(uint *)(param_1 + 0xb58) >> 9 & 1) == 0))
  {
    iVar1 = FUN_00c04750(param_1);
    if (iVar1 != 0) {
      iVar1 = FUN_00c04750(param_1);
      return *(undefined4 *)(iVar1 + 0x4a8);
    }
    return 0;
  }
  return 2;
}

// FUN_00c047d0 @ 0x00c047d0 (SporeApp(V2).c:1291419)
undefined4 FUN_00c047d0(int param_1)
{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c10) {
    piVar2 = FUN_00b18530(param_1);
    if (piVar2 != (int *)0x0) {
      iVar3 = FUN_00f3c0e0();
      iVar3 = iVar3 * 0x4e0 + piVar2[0x1c];
      if ((iVar3 != 0) && (*(char *)(iVar3 + 0x4c8) == '\0')) {
        return *(undefined4 *)(iVar3 + 0x4ac);
      }
    }
  }
  return 2;
}

// FUN_00c04820 @ 0x00c04820 (SporeApp(V2).c:1291442)
undefined4 * FUN_00c04820(undefined4 *param_1, undefined4 *param_2, undefined *param_3)
{
  char cVar1;
  undefined4 *puVar2;
  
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
  puVar2 = FUN_00c032c0(param_1 + 1,param_2,param_1,param_3);
  return puVar2;
}

// FUN_00c04870 @ 0x00c04870 (SporeApp(V2).c:1291465) [vcall_this]
void FUN_00c04870(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_00f47380(*(int *)(param_1 + 0x1c));
  }
  piVar2 = (int *)(*(int *)(param_1 + 0x24) + -4);
  *(int **)(param_1 + 0x24) = piVar2;
  iVar1 = *piVar2;
  *(int *)(param_1 + 0x1c) = iVar1;
  *(int *)(param_1 + 0x20) = iVar1 + 0xa0;
  *(int *)(param_1 + 0x18) = iVar1 + 0x8c;
  if (*(int **)(iVar1 + 0x9c) != (int *)0x0) {
    (**(code **)(**(int **)(iVar1 + 0x9c) + 4))((void *)(*(int *)(iVar1 + 0x9c)));
  }
  if (*(int **)(iVar1 + 0x98) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00c048bc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(iVar1 + 0x98) + 4))((void *)(*(int *)(iVar1 + 0x98)));
    return;
  }
  return;
}

// FUN_00c048c0 @ 0x00c048c0 (SporeApp(V2).c:1291494) [vcall_this]
undefined4 * FUN_00c048c0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined1 *)((int)this + 4) = *(undefined1 *)(param_1 + 1);
  *(undefined1 *)((int)this + 5) = *(undefined1 *)((int)param_1 + 5);
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 8) = param_1[2];
  puVar1 = (undefined4 *)param_1[3];
  *(undefined4 **)((int)this + 0xc) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  puVar1 = (undefined4 *)param_1[4];
  *(undefined4 **)((int)this + 0x10) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  return this;
}

// FUN_00c04920 @ 0x00c04920 (SporeApp(V2).c:1291521)
void FUN_00c04920(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        puVar2 = param_2;
        puVar3 = param_4;
        for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      param_2 = param_2 + 8;
      param_4 = param_4 + 8;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// SP_cRTTCapture_cCubemapJob_Init @ 0x00c04960 (SporeApp(V2).c:1291551)
void SP_cRTTCapture_cCubemapJob_Init(int param_1, int param_2, int param_3, int param_4, float *param_5)
{
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  
  while( true ) {
    iVar3 = param_4 * 2;
    iVar4 = iVar3 + 2;
    if (param_3 <= iVar4) break;
    pfVar2 = *(float **)(param_1 + iVar4 * 4);
    fVar1 = **(float **)(param_1 + -4 + iVar4 * 4);
    if (*pfVar2 <= fVar1 && fVar1 != *pfVar2) {
      iVar4 = iVar3 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + iVar4 * 4);
    param_4 = iVar4;
  }
  if (iVar4 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + -4 + iVar4 * 4);
    param_4 = iVar3 + 1;
  }
  if (param_4 <= param_2) {
    *(float **)(param_1 + param_4 * 4) = param_5;
    return;
  }
  fVar1 = *param_5;
  do {
    iVar4 = param_4 + -1 >> 1;
    pfVar2 = *(float **)(param_1 + iVar4 * 4);
    if (fVar1 < *pfVar2 || fVar1 == *pfVar2) break;
    *(float **)(param_1 + param_4 * 4) = pfVar2;
    param_4 = iVar4;
  } while (param_2 < iVar4);
  *(float **)(param_1 + param_4 * 4) = param_5;
  return;
}

// FUN_00c04dd0 @ 0x00c04dd0 (SporeApp(V2).c:1291593)
void FUN_00c04dd0(void *this, int param_1)
{
  undefined *puVar1;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c10) {
    FUN_00c22210(this,param_1);
    return;
  }
  if (*(int *)((int)this + 0xb34) != param_1) {
    if (param_1 == 1) {
      if (*(int *)((int)this + 0x1688) == 0) {
        *(undefined4 *)((int)this + 0x1688) = 1;
        return;
      }
    }
    else {
      FUN_00c22210(this,param_1);
      if ((*(uint *)((int)this + 0xb58) >> 9 & 1) == 0) {
        FUN_00c0d3a0((int)this);
        FUN_00c042e0(this);
      }
      FUN_00c035f0(this);
    }
  }
  return;
}

// FUN_00c04e50 @ 0x00c04e50 (SporeApp(V2).c:1291624) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0150c8d4
#define DAT_0150c8d4 (*(float *)GIMG(0x150c8d4))
void FUN_00c04e50_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  BADSPACEBASE *register0x00000010 = 0;
  int iVar1;
  void *this_00;
  float *pfVar2;
  float unaff_ESI;
  float10 fVar3;
  float unaff_retaddr;
  int *piVar4;
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  switch(*(undefined4 *)((int)this + 0x1688)) {
  case 1: ;
    FUN_00c1d400(this,0x3a616fee);
    (**(code **)(*(int *)this + 0x80))((void *)(this), 0);
    fVar3 = (float10)(**(code **)(*(int *)this + 0x80))((void *)(this), 1);
    *(undefined4 *)((int)this + 0x1688) = 2;
    *(float *)((int)this + 0x1690) =
         (float)((fVar3 - (float10)fStack_4) * (float10)0.5 + (float10)fStack_4);
    return;
  case 2: ;
    fVar3 = (float10)(**(code **)(*(int *)((int)this + 0xc0) + 0x34))((void *)((int)this + 0xc0));
    fStack_4 = (float)fVar3;
    pfVar2 = (float *)((int)this + 0x1690);
    if (fVar3 < (float10)*(float *)((int)this + 0x1690)) {
      param_1 = DAT_0150c8d4 * param_1 + (float)fVar3;
      if (param_1 < *pfVar2 || param_1 == *pfVar2) {
        pfVar2 = &param_1;
      }
      (**(code **)(*(int *)((int)this + 0xc0) + 0x40))((void *)((int)this + 0xc0), *pfVar2);
      return;
    }
    FUN_00c22210(this,1);
    (**(code **)(*(int *)((int)this + 0x5a8) + 0x2c))((void *)((int)this + 0x5a8), 1);
    (**(code **)(*(int *)((int)this + 0xc0) + 0x40))((void *)((int)this + 0xc0), *pfVar2);
    *(undefined4 *)((int)this + 0x1688) = 3;
    if ((*(uint *)((int)this + 0xb58) >> 9 & 1) != 0) {
      piVar4 = (int *)&DAT_00000004;
      this_00 = (void *)FUN_00d51660();
      FUN_00d4d5c0(this_00,piVar4);
    }
    if (((*(uint *)((int)this + 0xb58) >> 9 & 1) == 0) &&
       ((*(uint *)((int)this + 0xb58) >> 8 & 1) == 0)) {
      FUN_00c0d3a0((int)this);
      FUN_00c042e0(this);
      FUN_00c035f0(this);
      return;
    }
    break;
  case 3: ;
    fVar3 = (float10)(**(code **)(*(int *)((int)this + 0xc0) + 0x34))((void *)((int)this + 0xc0));
    fStack_8 = (float)fVar3;
    fVar3 = (float10)(**(code **)(*(int *)this + 0x80))((void *)(this), 0);
    fStack_8 = (float)fVar3;
    if ((float10)unaff_ESI < fVar3) {
      pfVar2 = &fStack_8;
      if (DAT_0150c8d4 * unaff_retaddr + unaff_ESI <= (float)fVar3) {
        pfVar2 = (float *)register0x00000010;
      }
      (**(code **)(*(int *)((int)this + 0xc0) + 0x40))((void *)((int)this + 0xc0), *pfVar2);
      return;
    }
    *(undefined4 *)((int)this + 0x1688) = 4;
    return;
  case 4: ;
    iVar1 = *(int *)((int)this + 0xc0);
    fVar3 = (float10)(**(code **)(*(int *)this + 0x80))((void *)(this), 0);
    (**(code **)(iVar1 + 0x40))((float)fVar3);
    FUN_00c0bbe0(this);
    FUN_00c17350(this,0x715fb4a7,0);
    *(undefined4 *)((int)this + 0x1688) = 0;
  }
  return;
}
#undef fStack_8
#undef fStack_4
#undef DAT_0150c8d4
#define DAT_0150c8d4 (*(undefined4 *)GIMG(0x150c8d4))

// FUN_00c050b0 @ 0x00c050b0 (SporeApp(V2).c:1291705) [ci_lift, code_label, frame, global_type_by_use, regvars, stackref, vcall_this, vcall_this_var]
#undef DAT_0168d828
#undef _DAT_0168d82c
#define DAT_0168d828 (*(undefined4 * *)GIMG(0x168d828))
#define _DAT_0168d82c (*(undefined4 *)GIMG(0x168d82c))
void FUN_00c050b0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_013c34a0();
  undefined4 stack0xffffff6c;
  undefined4 stack0xffffff78;
  code *pcVar1;
  bool bVar2;
  int *piVar3;
  char cVar4;
  undefined *puVar5;
  float *pfVar6;
  void *pvVar7;
  float *pfVar8;
  int *piVar9;
  int iVar10;
  float *pfVar11;
  float10 fVar12;
  undefined4 *puVar13;
  undefined1 *puVar14;
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define afStack_74 GHIDRA_FARR(float, [12], 0x74)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define auStack_34 GHIDRA_FARR(undefined1, [12], 0x34)
#define auStack_28 GHIDRA_FARR(undefined1, [40], 0x28)
  
  if (*(char *)((int)param_1 + 0x137) != '\0') {
    (**(code **)(*param_1 + 0x58))((void *)(param_1));
  }
  puVar5 = (undefined *)FUN_00b5b800();
  if ((puVar5 == &DAT_01654c10) && (((uint)param_1[0x2d6] >> 9 & 1) != 0)) {
    pfVar6 = (float *)(**(code **)(param_1[0x30] + 0x2c))((void *)(param_1 + 0x30));
    fStack_40 = *pfVar6;
    fStack_3c = pfVar6[1];
    cVar4 = '\0';
    pfVar8 = &fStack_40;
    pfVar11 = &fStack_84;
    fStack_38 = pfVar6[2];
    pvVar7 = (void *)FUN_00b3d350();
    FUN_00b82b40(pvVar7,pfVar11,pfVar8,cVar4);
    bVar2 = 49.0 < (fStack_38 - uStack_7c) * (fStack_38 - uStack_7c) +
                   (fStack_3c - fStack_80) * (fStack_3c - fStack_80) +
                   (fStack_40 - fStack_84) * (fStack_40 - fStack_84);
    if ((_DAT_0168d82c & 1) == 0) {
      _DAT_0168d82c = _DAT_0168d82c | 1;
      DAT_0168d828 = (int *)0x0;
      _atexit((_func_4879 *)&LAB_013c34a0);
    }
    if (DAT_0168d828 == (int *)0x0) {
      if (bVar2) {
        piVar9 = (int *)FUN_0067ddd0();
        piVar3 = DAT_0168d828;
        if (DAT_0168d828 != (int *)0x0) {
          DAT_0168d828 = (int *)0x0;
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
        (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0x7d84378e,0,&DAT_0168d828);
        if (DAT_0168d828 != (int *)0x0) {
          FUN_00434040((undefined2 *)&fStack_84);
          (**(code **)(*DAT_0168d828 + 0x20))((void *)(DAT_0168d828), &fStack_84);
          puVar14 = &stack0xffffff6c;
          puVar13 = &uStack_44;
          pvVar7 = (void *)FUN_00b3d350();
          pfVar8 = (float *)FUN_00b7f190(pvVar7,puVar13,puVar14);
          pfVar8 = FUN_0059c190(auStack_34,pfVar8);
          pcVar1 = *(code **)(param_1[0x30] + 0x74);
          pfVar11 = afStack_74;
          for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
            *pfVar11 = *pfVar8;
            pfVar8 = pfVar8 + 1;
            pfVar11 = pfVar11 + 1;
          }
          fVar12 = (float10)(*pcVar1)((void *)(param_1 + 0x30));
          fStack_78 = (float)fVar12;
          (**(code **)(*DAT_0168d828 + 0x18))((void *)(DAT_0168d828), &stack0xffffff78);
          (**(code **)(*DAT_0168d828 + 8))((void *)(DAT_0168d828), 0);
        }
      }
    }
    else {
      if (bVar2) {
        cVar4 = (**(code **)(*DAT_0168d828 + 0x10))((void *)(DAT_0168d828));
        if (cVar4 == '\0') {
          (**(code **)(*DAT_0168d828 + 8))((void *)(DAT_0168d828), 0);
        }
        FUN_00434040((undefined2 *)&fStack_78);
        (**(code **)(*DAT_0168d828 + 0x20))((void *)(DAT_0168d828), &fStack_78);
        GHIDRA_PART(ushort, uStack_7c, 0) = SUB42(uStack_7c,0) | 4;
        GHIDRA_PART(ushort, uStack_7c, 2) = GHIDRA_PART(ushort, uStack_7c, 2) + 1;
        puVar14 = &stack0xffffff78;
        afStack_74[0] = fStack_84;
        pfVar8 = &fStack_38;
        afStack_74[1] = fStack_80;
        pvVar7 = (void *)FUN_00b3d350();
        pfVar8 = (float *)FUN_00b7f190(pvVar7,pfVar8,puVar14);
        pfVar8 = FUN_0059c190(auStack_28,pfVar8);
        pfVar11 = afStack_74 + 3;
        for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
          *pfVar11 = *pfVar8;
          pfVar8 = pfVar8 + 1;
          pfVar11 = pfVar11 + 1;
        }
        uStack_7c = (float)(CONCAT22(GHIDRA_PART(ushort, uStack_7c, 2) + 1,(ushort)uStack_7c) | 2);
        (**(code **)(*DAT_0168d828 + 0x18))((void *)(DAT_0168d828), &uStack_7c);
        return;
      }
      (**(code **)(*DAT_0168d828 + 0xc))((void *)(DAT_0168d828), 0);
      piVar3 = DAT_0168d828;
      if (DAT_0168d828 != (int *)0x0) {
        DAT_0168d828 = (int *)0x0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
        return;
      }
    }
  }
  return;
}
#undef fStack_84
#undef fStack_80
#undef uStack_7c
#undef fStack_78
#undef afStack_74
#undef uStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef auStack_34
#undef auStack_28
#undef DAT_0168d828
#undef _DAT_0168d82c
#define DAT_0168d828 (*(undefined4 *)GIMG(0x168d828))

// FUN_00c053b0 @ 0x00c053b0 (SporeApp(V2).c:1291830) [frame, vcall_this]
#undef DAT_0168d8c4
#undef DAT_0169e388
#undef _DAT_015716c0
#undef _DAT_0168d830
#undef _DAT_0168d834
#define DAT_0168d8c4 (*(undefined4 *)GIMG(0x168d8c4))
#define DAT_0169e388 (*(float *)GIMG(0x169e388))
#define _DAT_015716c0 (*(undefined4 *)GIMG(0x15716c0))
#define _DAT_0168d830 (*(undefined4 *)GIMG(0x168d830))
#define _DAT_0168d834 (*(undefined4 *)GIMG(0x168d834))
void FUN_00c053b0(void *this, int param_1)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define fStack_54 GHIDRA_FVAR(float, 0x54)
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
#define afStack_20 GHIDRA_FARR(float, [4], 0x20)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar2 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0));
  fStack_38 = *pfVar2;
  fStack_34 = pfVar2[1];
  fStack_30 = pfVar2[2];
  if (((*(uint *)((int)this + 0xb58) >> 9 & 1) == 0) || (DAT_0169e37f == '\0')) {
    fStack_44 = *(float *)(param_1 + 0x14) - fStack_38;
    fStack_40 = *(float *)(param_1 + 0x18) - fStack_34;
    fStack_3c = *(float *)(param_1 + 0x1c) - fStack_30;
    fStack_4c = SQRT(fStack_40 * fStack_40 + fStack_3c * fStack_3c + fStack_44 * fStack_44);
    if (_DAT_015716c0 < fStack_4c) {
      fStack_4c = 1.0 / fStack_4c;
      fStack_50 = fStack_4c * fStack_44;
      fStack_48 = fStack_3c * fStack_4c;
      fStack_4c = fStack_40 * fStack_4c;
      fVar6 = fStack_50;
      fVar8 = fStack_4c;
      fVar9 = fStack_48;
      fStack_44 = fStack_50;
      fStack_40 = fStack_4c;
      fStack_3c = fStack_48;
    }
    else {
      fVar6 = -DAT_0168d8c4;
      fVar8 = -DAT_0168d8c8;
      fStack_54 = -DAT_0168d8cc;
      fStack_50 = fVar6;
      fStack_4c = fVar8;
      fStack_48 = fStack_54;
      pfVar2 = (float *)FUN_0059aed0(afStack_20,&fStack_50,
                                     (float *)(*(int *)((int)this + 0xb54) + 0x10));
      fStack_50 = *pfVar2;
      fStack_4c = pfVar2[1];
      fStack_48 = pfVar2[2];
      uVar3 = FUN_0059ab70((uint *)&fStack_50);
      if ((char)uVar3 == '\0') {
        fStack_48 = fStack_54;
        fStack_50 = fVar6;
        fStack_4c = fVar8;
      }
      fStack_44 = fStack_50;
      fStack_40 = fStack_4c;
      fStack_3c = fStack_48;
      fVar6 = fStack_50;
      fVar8 = fStack_4c;
      fVar9 = fStack_48;
    }
  }
  else {
    (**(code **)(*(int *)((int)this + 0xc0) + 0x5c))((void *)((int)this + 0xc0), &fStack_44);
    (**(code **)(*(int *)((int)this + 0xc0) + 0x60))((void *)((int)this + 0xc0), &fStack_54);
    if ((_DAT_0168d834 & 1) == 0) {
      _DAT_0168d834 = _DAT_0168d834 | 1;
      _DAT_0168d830 = 1.0471976;
    }
    if (fStack_48 * (fStack_44 * DAT_0169e38c - fStack_40 * DAT_0169e388) +
        fStack_4c * (fStack_3c * DAT_0169e388 - fStack_44 * DAT_0169e390) +
        (fStack_40 * DAT_0169e390 - fStack_3c * DAT_0169e38c) * fStack_50 <= 0.0) {
      fVar4 = -(float10)_DAT_0168d830 * (float10)0.5;
      fVar5 = (float10)fsin(fVar4);
      fStack_8 = (float)fVar5;
      fVar4 = (float10)fcos(fVar4);
      fStack_10 = fStack_8 * fStack_50;
      fStack_c = fStack_4c * fStack_8;
      fStack_8 = fStack_48 * fStack_8;
      fStack_4 = (float)fVar4;
      pfVar2 = (float *)FUN_00799320(afStack_20,&fStack_10);
      fStack_10 = *pfVar2;
      fStack_c = pfVar2[1];
      fStack_8 = pfVar2[2];
      fStack_4 = pfVar2[3];
    }
    else {
      fVar4 = (float10)_DAT_0168d830 * (float10)0.5;
      fVar5 = (float10)fsin(fVar4);
      fStack_8 = (float)fVar5;
      fVar4 = (float10)fcos(fVar4);
      fStack_10 = fStack_8 * fStack_50;
      fStack_c = fStack_4c * fStack_8;
      fStack_8 = fStack_48 * fStack_8;
      fStack_4 = (float)fVar4;
      pfVar2 = (float *)FUN_00799320(afStack_20,&fStack_10);
      fStack_10 = *pfVar2;
      fStack_c = pfVar2[1];
      fStack_8 = pfVar2[2];
      fStack_4 = pfVar2[3];
    }
    pfVar2 = (float *)FUN_0059aed0(afStack_20,&DAT_0169e388,&fStack_10);
    fVar6 = *pfVar2;
    fVar8 = pfVar2[1];
    fVar9 = pfVar2[2];
  }
  iVar1 = *(int *)((int)this + 0xb54);
  fVar7 = 1.0 - DAT_015716b8;
  fStack_2c = *(float *)(iVar1 + 0x164) * DAT_015716b8 + (fVar6 * DAT_015716bc + fStack_38) * fVar7;
  fStack_28 = *(float *)(iVar1 + 0x168) * DAT_015716b8 + (fVar8 * DAT_015716bc + fStack_34) * fVar7;
  fStack_24 = *(float *)(iVar1 + 0x16c) * DAT_015716b8 + (fVar9 * DAT_015716bc + fStack_30) * fVar7;
  FUN_00c0d1e0(this,&fStack_2c);
  return;
}
#undef fStack_54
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
#undef afStack_20
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_0168d8c4
#undef DAT_0169e388
#undef _DAT_015716c0
#undef _DAT_0168d830
#undef _DAT_0168d834
#define DAT_0168d8c4 (*(float *)GIMG(0x168d8c4))
#define DAT_0169e388 (*(undefined4 *)GIMG(0x169e388))

// FUN_00c05810 @ 0x00c05810 (SporeApp(V2).c:1291965) [ci_lift, vcall_this]
#undef DAT_0150c884
#undef _DAT_01582ea0
#undef _DAT_01582ea4
#undef _DAT_01582ea8
#undef _DAT_01582ecc
#define DAT_0150c884 (*(uint *)GIMG(0x150c884))
#define _DAT_01582ea0 (*(undefined4 *)GIMG(0x1582ea0))
#define _DAT_01582ea4 (*(undefined4 *)GIMG(0x1582ea4))
#define _DAT_01582ea8 (*(undefined4 *)GIMG(0x1582ea8))
#define _DAT_01582ecc (*(undefined4 *)GIMG(0x1582ecc))
void FUN_00c05810_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  char cVar6;
  undefined *puVar7;
  void *this_00;
  float *pfVar8;
  int iVar9;
  undefined4 uVar10;
  float10 fVar11;
  longlong lVar12;
  
  FUN_00c0c200((int)this);
  iVar9 = (int)this + 0x1628;
  cVar5 = FUN_00feba90(iVar9);
  if (cVar5 != '\0') {
    lVar12 = FUN_00bc3190(iVar9);
    if (((int)((ulonglong)lVar12 >> 0x20) != 0) || (DAT_0150c884 < (uint)lVar12)) {
      FUN_00bc3110(iVar9);
    }
  }
  puVar7 = (undefined *)FUN_00b5b800();
  if (puVar7 != &DAT_01654c10) {
    FUN_00c04e50(this,param_1);
  }
  FUN_00c17de0(this,param_1);
  iVar9 = *(int *)((int)this + 0xeac);
  if (iVar9 == 2) {
    piVar1 = (int *)((int)this + 0xc0);
    this_00 = (void *)FUN_00b532b0((uint)piVar1);
    if (this_00 != (void *)0x0) {
      pfVar8 = (float *)FUN_00d20610((int)piVar1);
      fVar2 = *pfVar8;
      fVar3 = pfVar8[1];
      fVar4 = pfVar8[2];
      fVar11 = (float10)(**(code **)(*piVar1 + 0xd8))((void *)(piVar1));
      if ((((*(char *)((int)this + 0x137) != '\0') &&
           (_DAT_01582ecc <=
            (float)(SQRT((float10)(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4)) * fVar11))) &&
          (cVar5 = FUN_00c0c120((int)this), cVar5 != '\0')) ||
         ((*(int *)((int)this + 0xe8c) != -1 &&
          (iVar9 = (**(code **)(*(int *)this + 0xb4))((void *)(this), *(int *)((int)this + 0xe8c)),
          *(int *)(iVar9 + 8) == 0x1f)))) {
        cVar5 = '\x01';
      }
      else {
        cVar5 = '\0';
      }
      cVar6 = FUN_00a64a00((int)this_00);
      if (cVar6 != cVar5) {
        FUN_00aef390(this_00,cVar5,DAT_01582ed0);
      }
    }
    iVar9 = *(int *)((int)this + 0xeac);
  }
  if (iVar9 < 2) {
    cVar5 = FUN_00c0c130((int)this);
    if (cVar5 != '\0') {
switchD_00c05a0b_caseD_1: ;
      *(undefined4 *)((int)this + 0xb80) = 0;
      return;
    }
  }
  else {
    if ((*(int *)((int)this + 0xb4c) != 0) &&
       (*(int *)(*(int *)((int)this + 0xb4c) + 0x1d8) == 0x2d852e6)) {
      fVar11 = FUN_00c0c070();
      *(float *)((int)this + 0xb80) =
           (float)(fVar11 * (float10)_DAT_01582ea8 + (float10)*(float *)((int)this + 0x1000));
      return;
    }
    cVar5 = FUN_00c0c130((int)this);
    if (cVar5 != '\0') goto switchD_00c05a0b_caseD_1;
    cVar5 = FUN_00c0c120((int)this);
    if (cVar5 == '\0') {
      uVar10 = FUN_00c0b750((int)this);
      switch(uVar10) {
      case 0: ;
      case 2: ;
        if ((*(char *)((int)this + 0x137) != '\0') || ((*(uint *)((int)this + 0x110) & 0x1000) != 0)
           ) {
          fVar11 = FUN_00c0c070();
          *(float *)((int)this + 0xb80) =
               (float)(fVar11 * (float10)_DAT_01582ea0 + (float10)*(float *)((int)this + 0x1000));
          return;
        }
        goto LAB_00c059e6;
      case 1: ;
        goto switchD_00c05a0b_caseD_1;
      case 3: ;
        break;
      default: ;
        goto switchD_00c05a0b_default;
      }
    }
    if ((*(char *)((int)this + 0x137) != '\0') || ((*(uint *)((int)this + 0x110) & 0x1000) != 0)) {
      fVar11 = FUN_00c0c070();
      *(float *)((int)this + 0xb80) =
           (float)(fVar11 * (float10)_DAT_01582ea4 + (float10)*(float *)((int)this + 0x1000));
switchD_00c05a0b_default: ;
      return;
    }
  }
LAB_00c059e6: ;
  fVar11 = FUN_00c0c070();
  *(float *)((int)this + 0xb80) = (float)(fVar11 + (float10)*(float *)((int)this + 0x1000));
  return;
}
#undef DAT_0150c884
#undef _DAT_01582ea0
#undef _DAT_01582ea4
#undef _DAT_01582ea8
#undef _DAT_01582ecc
#define DAT_0150c884 (*(int *)GIMG(0x150c884))

// SP_cSPCreatureAnimal_UpdateEffects @ 0x00c05a80 (SporeApp(V2).c:1292081) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00c05a80_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffc4;
  float fVar1;
  char cVar2;
  undefined *puVar3;
  uint uVar4;
  int *piVar5;
  uint3 uVar6;
  float10 fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
#define local_38 GHIDRA_FARR(undefined2, [6], 0x38)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
  
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c01) {
    cVar2 = (**(code **)(*(int *)((int)param_1 + 0xc0) + 0x58))((void *)((int)param_1 + 0xc0));
    if ((cVar2 != '\0') && (0 < *(int *)((int)param_1 + 0xeac))) {
      uVar8 = (**(code **)(*(int *)((int)param_1 + 0xc0) + 0x48))((void *)((int)param_1 + 0xc0));
      uVar6 = (uint3)((uint)uVar8 >> 8);
      if ((*(char *)((int)param_1 + 0xfb8) == '\0') || ((char)uVar8 == '\0')) {
        piVar5 = (int *)((uint)uVar6 << 8);
      }
      else {
        piVar5 = (int *)CONCAT31(uVar6,1);
      }
      FUN_00c17cc0(param_1,piVar5,0,0xe1a4bd93,0xf20c24d8,0);
      uVar9 = 0x35052b7;
      uVar8 = 0xe55dc391;
      cVar2 = FUN_00c0c120((int)param_1);
      FUN_00c201a0(param_1,cVar2,uVar8,uVar9);
    }
    if ((*(char *)((int)param_1 + 0xb5e) == '\0') &&
       (uVar4 = FUN_00bca0c0(*(void **)((int)param_1 + 0xb48),1,1,0,0), uVar4 != 0xffffffff)) {
      cVar2 = '\x01';
    }
    else {
      cVar2 = '\0';
    }
    FUN_00c1d5e0(param_1,cVar2,0xdc5ed5b9,0xdc5ed5b9);
  }
  else if (puVar3 + -0x1654c04 < (undefined *)0x2) {
    fVar1 = *(float *)((int)param_1 + 0x169c);
    uVar8 = 0x1f750af4;
    uVar4 = FUN_00c0c0e0((int)param_1);
    piVar5 = FUN_00c1d5e0(param_1,0.0 < fVar1,
                          (-(uint)((uVar4 & 0xff) != 0) & 0x9f7f1be0) + 0x1f750af4,uVar8);
    if (piVar5 != (int *)0x0) {
      FUN_00434040(local_38);
      (**(code **)(*piVar5 + 0x20))((void *)(piVar5), local_38);
      fVar7 = (float10)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x34))((void *)((int)param_1 + 0xc0));
      fStack_2c = (float)fVar7;
      (**(code **)(*piVar5 + 0x18))((void *)(piVar5), &stack0xffffffc4);
      return;
    }
  }
  return;
}
#undef local_38
#undef fStack_2c

// FUN_00c05bf0 @ 0x00c05bf0 (SporeApp(V2).c:1292143) [vcall_this]
#undef DAT_0150c888
#define DAT_0150c888 (*(float *)GIMG(0x150c888))
float10 FUN_00c05bf0(int param_1)
{
  bool bVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fStack_18;
  
  fVar5 = (float10)(**(code **)(*(int *)(param_1 + -0x5a8) + 0x7c))((void *)(param_1 + -0x5a8));
  fVar6 = (float)fVar5;
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 != &DAT_01654c10) {
    fStack_18 = DAT_01582e80;
    if ((*(uint *)(param_1 + 0x5b0) >> 9 & 1) == 0) {
      fStack_18 = 1.0;
    }
    bVar1 = FUN_00c0b770(param_1 + -0x5a8);
    fVar7 = DAT_0150c888;
    if ((!bVar1) || (fVar7 = DAT_01582f50, (*(byte *)(param_1 + 0x5b0) & 1) != 0)) {
      fStack_18 = fVar7 * fStack_18;
    }
    return (float10)fStack_18 * (float10)fVar6;
  }
  puVar2 = (undefined *)FUN_00b5b800();
  if ((puVar2 == &DAT_01654c10) && (piVar3 = FUN_00b18530(param_1 + -0x5a8), piVar3 != (int *)0x0))
  {
    iVar4 = FUN_00f3c0e0();
    iVar4 = iVar4 * 0x4e0 + piVar3[0x1c];
    if (iVar4 != 0) {
      fVar6 = *(float *)(iVar4 + 0x48c) * fVar6;
      iVar4 = (int)ROUND(fVar6);
      if ((float)iVar4 < fVar6) {
        iVar4 = iVar4 + 1;
      }
      return (float10)iVar4;
    }
  }
  fVar6 = *(float *)(*(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10) + 0x170) * fVar6;
  iVar4 = (int)ROUND(fVar6);
  if ((float)iVar4 < fVar6) {
    iVar4 = iVar4 + 1;
  }
  return (float10)iVar4;
}
#undef DAT_0150c888
#define DAT_0150c888 (*(undefined4 *)GIMG(0x150c888))

// FUN_00c05d40 @ 0x00c05d40 (SporeApp(V2).c:1292194) [ci_lift, vcall_this]
bool FUN_00c05d40_ghidra(void *this, undefined4 param_1)
{
  bool bVar1;
  void *pvVar2;
  void *pvVar3;
  uint *puVar4;
  uint *puVar5;
  
  puVar5 = (uint *)((int)this + 0xb28);
  puVar4 = puVar5;
  pvVar2 = (void *)FUN_00401090();
  pvVar2 = FUN_004df550(pvVar2,puVar4);
  if (*(int **)((int)this + 0x1674) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1674) + 0x3c))((void *)(*(int *)((int)this + 0x1674)), param_1);
  }
  bVar1 = FUN_00c22470(this);
  if (bVar1) {
    if (*puVar5 != 0) {
      pvVar3 = (void *)FUN_00401090();
      pvVar3 = FUN_004df550(pvVar3,puVar5);
      bVar1 = FUN_00c037c0(this,(int)pvVar3,0,1);
      if (pvVar2 != pvVar3) {
        FUN_00c21090(this);
        *(uint *)((int)this + 0xb58) = *(uint *)((int)this + 0xb58) & 0xffffff7f;
        if (*(int *)((int)this + 0x1674) != 0) {
          *(undefined1 *)(*(int *)((int)this + 0x1674) + 0x191) = 0;
        }
      }
    }
    if (bVar1 != false) {
      FUN_00c042e0(this);
      (**(code **)(*(int *)this + 0x54))((void *)(this));
    }
  }
  return bVar1;
}

// FUN_00c05df0 @ 0x00c05df0 (SporeApp(V2).c:1292234) [vcall_this]
void FUN_00c05df0(int *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = param_1[2];
  iVar2 = param_1[4];
  iVar1 = param_1[5];
  if (iVar3 != param_1[6]) {
    do {
      if (*(int **)(iVar3 + 0x10) != (int *)0x0) {
        (**(code **)(**(int **)(iVar3 + 0x10) + 4))((void *)(*(int *)(iVar3 + 0x10)));
      }
      if (*(int **)(iVar3 + 0xc) != (int *)0x0) {
        (**(code **)(**(int **)(iVar3 + 0xc) + 4))((void *)(*(int *)(iVar3 + 0xc)));
      }
      iVar3 = iVar3 + 0x14;
      if (iVar3 == iVar2) {
        iVar3 = *(int *)(iVar1 + 4);
        iVar1 = iVar1 + 4;
        iVar2 = iVar3 + 0xa0;
      }
    } while (iVar3 != param_1[6]);
  }
  if (*param_1 != 0) {
    iVar2 = param_1[9];
    for (piVar4 = (int *)param_1[5]; piVar4 < (int *)(iVar2 + 4); piVar4 = piVar4 + 1) {
      if (*piVar4 != 0) {
        FUN_00f47380(*piVar4);
      }
    }
    if (*param_1 != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_00c05e80 @ 0x00c05e80 (SporeApp(V2).c:1292277)
int FUN_00c05e80(int param_1)
{
  if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) {
    return *(int *)(*(int *)(param_1 + 0x24) + -4) + 0x8c;
  }
  return *(int *)(param_1 + 0x18) + -0x14;
}

// FUN_00c05ea0 @ 0x00c05ea0 (SporeApp(V2).c:1292288) [vcall_this]
void FUN_00c05ea0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 == *(int *)(param_1 + 0x1c)) {
    FUN_00c04870(param_1);
    return;
  }
  *(int *)(param_1 + 0x18) = iVar1 + -0x14;
  if (*(int **)(iVar1 + -4) != (int *)0x0) {
    (**(code **)(**(int **)(iVar1 + -4) + 4))((void *)(*(int *)(iVar1 + -4)));
  }
  if (*(int **)(iVar1 + -8) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00c05eca. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(iVar1 + -8) + 4))((void *)(*(int *)(iVar1 + -8)));
    return;
  }
  return;
}

// FUN_00c05ee0 @ 0x00c05ee0 (SporeApp(V2).c:1292313) [vcall_this]
void FUN_00c05ee0(int param_1)
{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x24)) {
    if (uVar1 < *(uint *)(param_1 + 0x18)) {
      do {
        if (*(int **)(uVar1 + 0x10) != (int *)0x0) {
          (**(code **)(**(int **)(uVar1 + 0x10) + 4))((void *)(*(int *)(uVar1 + 0x10)));
        }
        if (*(int **)(uVar1 + 0xc) != (int *)0x0) {
          (**(code **)(**(int **)(uVar1 + 0xc) + 4))((void *)(*(int *)(uVar1 + 0xc)));
        }
        uVar1 = uVar1 + 0x14;
      } while (uVar1 < *(uint *)(param_1 + 0x18));
    }
  }
  else {
    if (uVar1 < *(uint *)(param_1 + 0x10)) {
      do {
        if (*(int **)(uVar1 + 0x10) != (int *)0x0) {
          (**(code **)(**(int **)(uVar1 + 0x10) + 4))((void *)(*(int *)(uVar1 + 0x10)));
        }
        if (*(int **)(uVar1 + 0xc) != (int *)0x0) {
          (**(code **)(**(int **)(uVar1 + 0xc) + 4))((void *)(*(int *)(uVar1 + 0xc)));
        }
        uVar1 = uVar1 + 0x14;
      } while (uVar1 < *(uint *)(param_1 + 0x10));
    }
    uVar1 = *(uint *)(param_1 + 0x1c);
    if (uVar1 < *(uint *)(param_1 + 0x18)) {
      do {
        if (*(int **)(uVar1 + 0x10) != (int *)0x0) {
          (**(code **)(**(int **)(uVar1 + 0x10) + 4))((void *)(*(int *)(uVar1 + 0x10)));
        }
        if (*(int **)(uVar1 + 0xc) != (int *)0x0) {
          (**(code **)(**(int **)(uVar1 + 0xc) + 4))((void *)(*(int *)(uVar1 + 0xc)));
        }
        uVar1 = uVar1 + 0x14;
      } while (uVar1 < *(uint *)(param_1 + 0x18));
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_00f47380(*(int *)(param_1 + 0x1c));
    }
  }
  puVar3 = (uint *)(*(int *)(param_1 + 0x14) + 4);
  if (puVar3 < *(uint **)(param_1 + 0x24)) {
    do {
      uVar2 = *puVar3;
      uVar1 = uVar2 + 0xa0;
      for (; uVar2 < uVar1; uVar2 = uVar2 + 0x14) {
        if (*(int **)(uVar2 + 0x10) != (int *)0x0) {
          (**(code **)(**(int **)(uVar2 + 0x10) + 4))((void *)(*(int *)(uVar2 + 0x10)));
        }
        if (*(int **)(uVar2 + 0xc) != (int *)0x0) {
          (**(code **)(**(int **)(uVar2 + 0xc) + 4))((void *)(*(int *)(uVar2 + 0xc)));
        }
      }
      if (*puVar3 != 0) {
        FUN_00f47380(*puVar3);
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 < *(uint **)(param_1 + 0x24));
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x14);
  return;
}

// FUN_00c06000 @ 0x00c06000
/* GHIDRA-STUB: body failed to compile as C: invalid type argument of unary '*' (have 'undefined4' {aka 'unsigned int'}) @@ (*(code *)*_DAT_00000000)(); */
undefined4 * FUN_00c06000_ghidra(void)
{
  ghidra_unimplemented("FUN_00c06000_ghidra");
  return (undefined4 *)0;
}
#if 0
  if (DAT_0168d838 == (undefined4 *)0x0) {
    DAT_0168d838 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Simulator/LocomotionStrategy_Template",0);
    if (DAT_0168d838 != (undefined4 *)0x0) {
      DAT_0168d838[2] = &PTR_FUN_013ec458;
      DAT_0168d838[3] = 0;
      *DAT_0168d838 = &PTR_FUN_01469e30;
      DAT_0168d838[2] = &PTR_LAB_0147510c;
      (**(code **)*DAT_0168d838)();
      return DAT_0168d838;
    }
    DAT_0168d838 = (undefined4 *)0x0;
    (*(code *)*_DAT_00000000)();
  }
  return DAT_0168d838;
#endif

// FUN_00c06070 @ 0x00c06070 (SporeApp(V2).c:1292413) [frame, vcall_this]
void FUN_00c06070(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
#define local_14 GHIDRA_FARR(undefined4, [3], 0x14)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00c048c0(local_14,param_1);
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    FUN_00ac4060(this,1,1);
  }
  uVar2 = DoAllocateBuckets_e68c90(0xa0,"Simulator",0);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar2;
  if (*(void **)((int)this + 0x18) != (void *)0x0) {
    FUN_00c048c0(*(void **)((int)this + 0x18),local_14);
  }
  piVar3 = (int *)(*(int *)((int)this + 0x24) + 4);
  *(int **)((int)this + 0x24) = piVar3;
  iVar1 = *piVar3;
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)((int)this + 0x20) = iVar1 + 0xa0;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))((void *)(local_4));
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return;
}
#undef local_14
#undef local_8
#undef local_4

// FUN_00c06120 @ 0x00c06120 (SporeApp(V2).c:1292449) [ci_lift]
void FUN_00c06120_ghidra(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  if (1 < iVar3) {
    iVar2 = (iVar3 + -2 >> 1) + 1;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + -1;
      SP_cRTTCapture_cCubemapJob_Init(param_1,iVar2,iVar3,iVar2,*(float **)(param_1 + -4 + iVar1));
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00c06160 @ 0x00c06160 (SporeApp(V2).c:1292470) [ci_lift]
void FUN_00c06160_ghidra(undefined4 *param_1, int param_2)
{
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = param_2 - (int)param_1 >> 2;
  if (1 < iVar2) {
    puVar3 = (undefined4 *)(param_2 + -4);
    do {
      pfVar1 = (float *)*puVar3;
      *puVar3 = *param_1;
      SP_cRTTCapture_cCubemapJob_Init((int)param_1,0,iVar2 + -1,0,pfVar1);
      puVar3 = puVar3 + -1;
      iVar2 = (4 - (int)param_1) + (int)puVar3 >> 2;
    } while (1 < iVar2);
  }
  return;
}

// FUN_00c061b0 @ 0x00c061b0 (SporeApp(V2).c:1292493) [ci_lift, vcall_unknown_this]
void FUN_00c061b0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x589];
  *param_1 = &PTR_FUN_0146a0d8;
  param_1[1] = &PTR_LAB_0146a0c4;
  param_1[0xd] = &PTR_LAB_0146a080;
  param_1[0x16] = &PTR_LAB_0146a018;
  param_1[0x30] = &PTR_LAB_01469f18;
  param_1[0x65] = &PTR_LAB_01469f0c;
  param_1[0x164] = &PTR_LAB_01469ef0;
  param_1[0x16a] = &PTR_LAB_01469e88;
  param_1[0x19c] = &PTR_LAB_01469e6c;
  if (iVar1 != 0) {
    FUN_00bc9c90(iVar1);
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x5a6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5a6] + 100))();
  }
  if ((int *)param_1[0x59d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x59d] + 4))();
  }
  FUN_00b638b0(param_1 + 0x58a);
  iVar1 = param_1[0x503];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x4f5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x4cf];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x449];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x423];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00c05df0(param_1 + 0x418);
  FUN_00c05df0(param_1 + 0x40d);
  iVar1 = param_1[0x408];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00b638b0(param_1 + 0x3f8);
  FUN_00b638b0(param_1 + 0x3f0);
  FUN_00c1bbd0(param_1);
  return;
}

// GetTerraformScore @ 0x00c06330 (SporeApp(V2).c:1292553)
float10 GetTerraformScore(int param_1)
{
  return (float10)*(float *)(param_1 + 0x20);
}

// FUN_00c06500 @ 0x00c06500 (SporeApp(V2).c:1292561) [code_label, reloc_const_func, reloc_const_lab]
void FUN_00c06500(int param_1)
{
  extern uint LAB_00b498d0();
  void *this;
  int *piVar1;
  int iVar2;
  undefined *puVar3;
  
  FUN_00b5b800();
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  this = (void *)(param_1 + 0xc0);
  FUN_00b3d310();
  piVar1 = FUN_00c06000();
  FUN_00c421b0(this,piVar1);
  FUN_00c44040((int)this);
  iVar2 = FUN_00b3d310();
  if ((*(int *)(iVar2 + 0x20) == 0) || (*(int *)(iVar2 + 0x20) == 2)) {
    FUN_00c43fe0(this,((int)LAB_00b498d0));
  }
  if ((*(uint *)(param_1 + 0xb58) >> 9 & 1) != 0) {
    puVar3 = (undefined *)FUN_00b5b800();
    if (puVar3 == &DAT_01654c05) {
      FUN_00c43fe0(this,((int)FUN_00b49730));
      FUN_00c43fe0(this,((int)FUN_00b493e0));
      FUN_00c43fe0(this,((int)FUN_00b4c730));
    }
  }
  return;
}

// FUN_00c065a0 @ 0x00c065a0 (SporeApp(V2).c:1292593)
undefined4 * FUN_00c065a0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 5,"Simulator",0);
  }
  FUN_00c04920(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00c06600 @ 0x00c06600 (SporeApp(V2).c:1292610)
void FUN_00c06600(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  while (param_1 != param_2) {
    puVar3 = param_1 + 8;
    puVar1 = param_3 + 8;
    puVar4 = param_1;
    puVar5 = param_3;
    for (iVar2 = 8; param_1 = puVar3, param_3 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  return;
}

// FUN_00c06630 @ 0x00c06630 (SporeApp(V2).c:1292635) [ci_lift]
void FUN_00c06630_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  float fVar1;
  float *pfVar2;
  undefined4 *puVar3;
  
  FUN_00c06120((int)param_1,(int)param_2);
  for (puVar3 = param_2; puVar3 < param_3; puVar3 = puVar3 + 1) {
    pfVar2 = (float *)*puVar3;
    fVar1 = *(float *)*param_1;
    if (*pfVar2 <= fVar1 && fVar1 != *pfVar2) {
      *puVar3 = (float *)*param_1;
      SP_cRTTCapture_cCubemapJob_Init((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,pfVar2);
    }
  }
  FUN_00c06160(param_1,(int)param_2);
  return;
}

// FUN_00c066a0 @ 0x00c066a0 (SporeApp(V2).c:1292657) [frame, vcall_this]
undefined4 * FUN_00c066a0(void *param_1, int *param_2, undefined4 param_3, uint param_4_, uint param_5_)
{
  GHIDRA_FRAME(0x18);
  undefined1 param_4 = (undefined1)param_4_;
  undefined1 param_5 = (undefined1)param_5_;
  int *piVar1;
  int iVar2;
#define local_14 GHIDRA_FARR(undefined4, [3], 0x14)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar2 = *(int *)((int)param_1 + 0x18);
  if (iVar2 + 0x14 == *(int *)((int)param_1 + 0x20)) {
    local_8 = 0;
    local_4 = 0;
    FUN_00c06070(param_1,local_14);
  }
  else {
    *(int *)((int)param_1 + 0x18) = iVar2 + 0x14;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined4 *)(iVar2 + 0x10) = 0;
    }
  }
  iVar2 = *(int *)((int)param_1 + 0x18);
  if (iVar2 == *(int *)((int)param_1 + 0x1c)) {
    iVar2 = *(int *)(*(int *)((int)param_1 + 0x24) + -4) + 0xa0;
  }
  piVar1 = *(int **)(iVar2 + -8);
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)(iVar2 + -8) = param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(undefined4 *)(iVar2 + -0x14) = param_3;
  *(undefined1 *)(iVar2 + -0x10) = param_4;
  *(undefined1 *)(iVar2 + -0xf) = param_5;
  return (undefined4 *)(iVar2 + -0x14);
}
#undef local_14
#undef local_8
#undef local_4

// FUN_00c06750 @ 0x00c06750 (SporeApp(V2).c:1292702) [frame, vcall_this]
undefined4 * FUN_00c06750(void *param_1, int *param_2, undefined4 param_3, uint param_4_, uint param_5_)
{
  GHIDRA_FRAME(0x18);
  undefined1 param_4 = (undefined1)param_4_;
  undefined1 param_5 = (undefined1)param_5_;
  int *piVar1;
  int iVar2;
#define local_14 GHIDRA_FARR(undefined4, [3], 0x14)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar2 = *(int *)((int)param_1 + 0x18);
  if (iVar2 + 0x14 == *(int *)((int)param_1 + 0x20)) {
    local_8 = 0;
    local_4 = 0;
    FUN_00c06070(param_1,local_14);
  }
  else {
    *(int *)((int)param_1 + 0x18) = iVar2 + 0x14;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined4 *)(iVar2 + 0x10) = 0;
    }
  }
  iVar2 = *(int *)((int)param_1 + 0x18);
  if (iVar2 == *(int *)((int)param_1 + 0x1c)) {
    iVar2 = *(int *)(*(int *)((int)param_1 + 0x24) + -4) + 0xa0;
  }
  *(int **)(iVar2 + -0xc) = param_2;
  *(undefined4 *)(iVar2 + -0x14) = param_3;
  *(undefined1 *)(iVar2 + -0x10) = param_4;
  *(undefined1 *)(iVar2 + -0xf) = param_5;
  piVar1 = *(int **)(iVar2 + -4);
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)(iVar2 + -4) = param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return (undefined4 *)(iVar2 + -0x14);
}
#undef local_14
#undef local_8
#undef local_4

// FUN_00c06800 @ 0x00c06800 (SporeApp(V2).c:1292748)
undefined4 * FUN_00c06800(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_00c1f8d0(param_1);
  *param_1 = &PTR_FUN_0146a0d8;
  param_1[1] = &PTR_LAB_0146a0c4;
  param_1[0xd] = &PTR_LAB_0146a080;
  param_1[0x16] = &PTR_LAB_0146a018;
  param_1[0x30] = &PTR_LAB_01469f18;
  param_1[0x65] = &PTR_LAB_01469f0c;
  param_1[0x164] = &PTR_LAB_01469ef0;
  param_1[0x16a] = &PTR_LAB_01469e88;
  param_1[0x19c] = &PTR_LAB_01469e6c;
  *(undefined1 *)(param_1 + 0x3ee) = 0;
  *(undefined1 *)((int)param_1 + 0xfb9) = 0;
  FUN_00b63890(param_1 + 0x3f0);
  FUN_00b63890(param_1 + 0x3f8);
  param_1[0x400] = 0;
  param_1[0x401] = 0;
  param_1[0x402] = 0;
  param_1[0x403] = 0;
  param_1[0x404] = DAT_0157126c;
  param_1[0x405] = DAT_01571270;
  param_1[0x406] = DAT_01571274;
  param_1[0x407] = 0;
  param_1[0x408] = 0;
  param_1[0x409] = 0;
  param_1[0x40a] = 0;
  param_1[0x40d] = 0;
  param_1[0x40e] = 0;
  param_1[0x40f] = 0;
  param_1[0x410] = 0;
  param_1[0x411] = 0;
  param_1[0x412] = 0;
  param_1[0x413] = 0;
  param_1[0x414] = 0;
  param_1[0x415] = 0;
  param_1[0x416] = 0;
  FUN_00ac4190(param_1 + 0x40d,0);
  param_1[0x418] = 0;
  param_1[0x419] = 0;
  param_1[0x41a] = 0;
  param_1[0x41b] = 0;
  param_1[0x41c] = 0;
  param_1[0x41d] = 0;
  param_1[0x41e] = 0;
  param_1[0x41f] = 0;
  param_1[0x420] = 0;
  param_1[0x421] = 0;
  FUN_00ac4190(param_1 + 0x418,0);
  param_1[0x423] = param_1 + 0x429;
  param_1[0x424] = param_1 + 0x429;
  param_1[0x425] = param_1 + 0x449;
  param_1[0x428] = 0;
  param_1[0x449] = param_1 + 0x44f;
  param_1[0x44a] = param_1 + 0x44f;
  param_1[1099] = param_1 + 0x4cf;
  param_1[0x44e] = 0;
  param_1[0x4d4] = 0;
  param_1[0x4cf] = param_1 + 0x4d5;
  param_1[0x4d0] = param_1 + 0x4d5;
  param_1[0x4d1] = param_1 + 0x4f5;
  param_1[0x4f5] = param_1 + 0x4fb;
  param_1[0x4f6] = param_1 + 0x4fb;
  param_1[0x4f7] = param_1 + 0x503;
  param_1[0x4fa] = 0;
  param_1[0x503] = param_1 + 0x509;
  param_1[0x504] = param_1 + 0x509;
  param_1[0x508] = 0;
  param_1[0x505] = param_1 + 0x589;
  param_1[0x589] = 0;
  FUN_00b63890(param_1 + 0x58a);
  param_1[0x592] = 0;
  param_1[0x593] = 0;
  param_1[0x594] = 1;
  param_1[0x595] = 0;
  param_1[0x596] = 0;
  param_1[0x597] = 0;
  param_1[0x598] = 0;
  param_1[0x599] = 5;
  param_1[0x59a] = 0;
  *(undefined1 *)((int)param_1 + 0x166d) = 0;
  param_1[0x59c] = 0;
  param_1[0x59d] = 0;
  param_1[0x59e] = 0;
  param_1[0x59f] = 0;
  param_1[0x5a0] = 0;
  param_1[0x5a1] = 0;
  param_1[0x5a2] = 0;
  param_1[0x5a3] = 0;
  param_1[0x5a4] = 0;
  param_1[0x5a5] = 0;
  param_1[0x5a6] = 0;
  param_1[0x5a7] = 0;
  param_1[0xac] = 0;
  FUN_00b3d310();
  piVar1 = FUN_00c06000();
  FUN_00c421b0(param_1 + 0x30,piVar1);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xe4,"Simulator/cAIMemory",0);
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00bc9c10(puVar2);
  }
  param_1[0x589] = uVar3;
  FUN_00d7ca90((int)param_1);
  FUN_00bc3130((int)(param_1 + 0x3f0));
  return param_1;
}

// FUN_00c06af0 @ 0x00c06af0 (SporeApp(V2).c:1292865)
undefined4 * FUN_00c06af0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c061b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c06b10 @ 0x00c06b10 (SporeApp(V2).c:1292877)
int * FUN_00c06b10(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  piVar4 = param_1;
  if (param_1 != this) {
    puVar5 = (undefined4 *)*param_1;
    puVar1 = *(undefined4 **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar7 = (int)puVar2 - (int)puVar5 >> 5;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 5) < uVar7) {
      puVar5 = FUN_00c065a0(uVar7,puVar5,puVar2);
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(undefined4 **)((int)this + 4) = puVar5 + uVar7 * 8;
      *(undefined4 **)this = puVar5;
      *(undefined4 **)((int)this + 8) = puVar5 + uVar7 * 8;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)puVar1 >> 5;
    if (uVar6 < uVar7) {
      FUN_00c06600(puVar5,puVar5 + uVar6 * 8,puVar1);
      FUN_00c04920(&param_1,(undefined4 *)
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this >> 5) * 0x20 +
                            *piVar4),(undefined4 *)piVar4[1],*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = uVar7 * 0x20 + *(int *)this;
      return this;
    }
    FUN_00c06600(puVar5,puVar2,puVar1);
    *(uint *)((int)this + 4) = uVar7 * 0x20 + *(int *)this;
  }
  return this;
}

// FUN_00c06bf0 @ 0x00c06bf0 (SporeApp(V2).c:1292922)
void * FUN_00c06bf0(void *this, void *param_1, void *param_2)
{
  memcpy(param_1,param_2,*(int *)((int)this + 4) - (int)param_2);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return param_1;
}
