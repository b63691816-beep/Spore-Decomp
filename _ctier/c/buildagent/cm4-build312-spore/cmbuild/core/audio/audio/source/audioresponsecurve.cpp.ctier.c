/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a1a110 @ 0x00a1a110 (SporeApp(V2).c:981082)
float10 FUN_00a1a110(int *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = param_1[0xd8];
  iVar4 = 0;
  if (0 < iVar1 + -1) {
    iVar2 = *param_1;
    iVar5 = iVar1 + -1;
    do {
      iVar3 = iVar5 + iVar4 >> 1;
      if (*(float *)(iVar2 + iVar3 * 0x14) <= param_2) {
        iVar4 = iVar3 + 1;
        iVar3 = iVar5;
      }
      iVar5 = iVar3;
    } while (iVar4 < iVar3);
    if (0 < iVar4) {
      if ((iVar1 + -1 <= iVar4) && (*(float *)(iVar2 + -0x14 + iVar1 * 0x14) <= param_2)) {
        return (float10)*(float *)(iVar2 + iVar1 * 0x14 + -0x10);
      }
      iVar1 = iVar2 + iVar4 * 0x14;
      return ((float10)param_2 - (float10)*(float *)(iVar2 + 8 + iVar4 * 0x14)) *
             (float10)*(float *)(iVar1 + 0x10) + (float10)*(float *)(iVar1 + 0xc);
    }
  }
  return (float10)*(float *)(*param_1 + 4);
}

// EA_Audio_ResponseCurve_SetResponseCurveData_3bd070 @ 0x00a1a590 (SporeApp(V2).c:981336)
bool EA_Audio_ResponseCurve_SetResponseCurveData_3bd070(void *this, int param_1, uint param_2)
{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float local_4;
  
  puVar5 = *(undefined4 **)this;
  puVar6 = *(undefined4 **)((int)this + 4);
  EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar6,puVar6,puVar5);
  iVar7 = (int)((ulonglong)((longlong)((int)puVar6 - (int)puVar5) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar7 >> 3) - (iVar7 >> 0x1f)) * 0x14;
  sym_1_resize_3bcef0(this,param_2);
  iVar7 = 0;
  if (3 < (int)param_2) {
    do {
      fVar3 = *(float *)(param_1 + iVar7 * 8);
      fVar4 = *(float *)(param_1 + 4 + iVar7 * 8);
      if (iVar7 == 0) {
        fVar8 = fVar3 - 1e-10;
        fVar9 = fVar4;
      }
      else {
        fVar8 = *(float *)(param_1 + -8 + iVar7 * 8);
        fVar9 = *(float *)(param_1 + -4 + iVar7 * 8);
      }
      local_4 = fVar4 - fVar9;
      if (1e-10 <= ABS(local_4)) {
        if (local_4 * 1e-10 < fVar3 - fVar8) {
          local_4 = local_4 / (fVar3 - fVar8);
          goto LAB_00a1a67a;
        }
      }
      else {
        local_4 = 0.0;
LAB_00a1a67a: ;
        pfVar2 = (float *)(*(int *)this + iVar7 * 0x14);
        *pfVar2 = fVar3;
        pfVar2[1] = fVar4;
        pfVar2[2] = fVar8;
        pfVar2[3] = fVar9;
        pfVar2[4] = local_4;
      }
      fVar3 = *(float *)(param_1 + 8 + iVar7 * 8);
      fVar4 = *(float *)(param_1 + 0xc + iVar7 * 8);
      if (iVar7 == -1) {
        fVar8 = fVar3 - 1e-10;
        fVar9 = fVar4;
      }
      else {
        fVar8 = *(float *)(param_1 + iVar7 * 8);
        fVar9 = *(float *)(param_1 + 4 + iVar7 * 8);
      }
      local_4 = fVar4 - fVar9;
      if (1e-10 <= ABS(local_4)) {
        if (local_4 * 1e-10 < fVar3 - fVar8) {
          local_4 = local_4 / (fVar3 - fVar8);
          goto LAB_00a1a72f;
        }
      }
      else {
        local_4 = 0.0;
LAB_00a1a72f: ;
        pfVar2 = (float *)(*(int *)this + (iVar7 * 5 + 5) * 4);
        *pfVar2 = fVar3;
        pfVar2[1] = fVar4;
        pfVar2[2] = fVar8;
        pfVar2[3] = fVar9;
        pfVar2[4] = local_4;
      }
      fVar3 = *(float *)(param_1 + 0x10 + iVar7 * 8);
      fVar4 = *(float *)(param_1 + 0x14 + iVar7 * 8);
      iVar1 = iVar7 + 2;
      if (iVar1 == 0) {
        fVar8 = fVar3 - 1e-10;
        fVar9 = fVar4;
      }
      else {
        fVar8 = *(float *)(param_1 + 8 + iVar7 * 8);
        fVar9 = *(float *)(param_1 + 0xc + iVar7 * 8);
      }
      local_4 = fVar4 - fVar9;
      if (1e-10 <= ABS(local_4)) {
        if (local_4 * 1e-10 < fVar3 - fVar8) {
          local_4 = local_4 / (fVar3 - fVar8);
          goto LAB_00a1a7e6;
        }
      }
      else {
        local_4 = 0.0;
LAB_00a1a7e6: ;
        pfVar2 = (float *)(*(int *)this + iVar1 * 0x14);
        *pfVar2 = fVar3;
        pfVar2[1] = fVar4;
        pfVar2[2] = fVar8;
        pfVar2[3] = fVar9;
        pfVar2[4] = local_4;
      }
      fVar3 = *(float *)(param_1 + 0x18 + iVar7 * 8);
      fVar4 = *(float *)(param_1 + 0x1c + iVar7 * 8);
      if (iVar7 + 3 == 0) {
        fVar8 = fVar3 - 1e-10;
        fVar9 = fVar4;
      }
      else {
        fVar8 = *(float *)(param_1 + iVar1 * 8);
        fVar9 = *(float *)(param_1 + 0x14 + iVar7 * 8);
      }
      local_4 = fVar4 - fVar9;
      if (1e-10 <= ABS(local_4)) {
        if (local_4 * 1e-10 < fVar3 - fVar8) {
          local_4 = local_4 / (fVar3 - fVar8);
          goto LAB_00a1a89b;
        }
      }
      else {
        local_4 = 0.0;
LAB_00a1a89b: ;
        pfVar2 = (float *)(*(int *)this + (iVar7 + 3) * 0x14);
        *pfVar2 = fVar3;
        pfVar2[1] = fVar4;
        pfVar2[2] = fVar8;
        pfVar2[3] = fVar9;
        pfVar2[4] = local_4;
      }
      iVar7 = iVar7 + 4;
    } while (iVar7 < (int)(param_2 - 3));
  }
  do {
    if ((int)param_2 <= iVar7) {
      *(int *)((int)this + 0x360) = (*(int *)((int)this + 4) - *(int *)this) / 0x14;
      return *(int *)this != *(int *)((int)this + 4);
    }
    fVar3 = *(float *)(param_1 + iVar7 * 8);
    fVar4 = *(float *)(param_1 + 4 + iVar7 * 8);
    if (iVar7 == 0) {
      fVar8 = fVar3 - 1e-10;
      fVar9 = fVar4;
    }
    else {
      fVar8 = *(float *)(param_1 + -8 + iVar7 * 8);
      fVar9 = *(float *)(param_1 + -4 + iVar7 * 8);
    }
    local_4 = fVar4 - fVar9;
    if (1e-10 <= ABS(local_4)) {
      if (local_4 * 1e-10 < fVar3 - fVar8) {
        local_4 = local_4 / (fVar3 - fVar8);
        goto LAB_00a1a963;
      }
    }
    else {
      local_4 = 0.0;
LAB_00a1a963: ;
      pfVar2 = (float *)(*(int *)this + iVar7 * 0x14);
      *pfVar2 = fVar3;
      pfVar2[1] = fVar4;
      pfVar2[2] = fVar8;
      pfVar2[3] = fVar9;
      pfVar2[4] = local_4;
    }
    iVar7 = iVar7 + 1;
  } while( true );
}

// FUN_00a1a9d0 @ 0x00a1a9d0 (SporeApp(V2).c:981509) [ci_lift, frame, regvars, vcall_this]
int FUN_00a1a9d0_ghidra(void *this, int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  char extraout_AL;
  uint3 extraout_var;
  uint3 uVar1;
  uint3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined1 *puVar2;
  undefined1 *puVar3;
#define local_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define local_14 GHIDRA_FARR(undefined1, [4], 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0x3f800000;
  local_4 = 0x3f800000;
  EA_Audio_ResponseCurve_SetResponseCurveData_3bd070(this,(int)&local_10,2);
  uVar1 = extraout_var;
  if (param_1 != (int *)0x0) {
    puVar3 = local_14;
    puVar2 = local_18;
    (**(code **)(*param_1 + 0x44))((void *)(param_1), param_2);
    uVar1 = extraout_var_00;
    if (extraout_AL != '\0') {
      EA_Audio_ResponseCurve_SetResponseCurveData_3bd070(this,(int)puVar3,(int)puVar2 >> 1);
      return CONCAT31(extraout_var_01,1);
    }
  }
  return (uint)uVar1 << 8;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// sym_0ResponseCurve @ 0x00a1aa50 (SporeApp(V2).c:981547) [code_label, frame, regvars]
int * sym_0ResponseCurve(int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_012181c8();
  int *piVar1;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012181c8;
  local_c = ExceptionList;
  piVar1 = param_1 + 6;
  ExceptionList = &local_c;
  param_1[4] = (int)piVar1;
  param_1[1] = (int)piVar1;
  *param_1 = (int)piVar1;
  param_1[2] = (int)(param_1 + 0xd8);
  local_4 = 0;
  param_1[0xd8] = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  EA_Audio_ResponseCurve_SetResponseCurveData_3bd070(param_1,(int)&local_1c,2);
  ExceptionList = local_c;
  return param_1;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a1aad0 @ 0x00a1aad0 (SporeApp(V2).c:981580) [code_label, frame, regvars]
bool FUN_00a1aad0(char *param_1, int param_2_)
{
  GHIDRA_FRAME(0x1b8);
  char param_2 = (char)param_2_;
  extern uint LAB_0121208b();
  char *pcVar1;
  int iVar2;
  char cVar3;
  float *pfVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  float10 fVar9;
#define local_1b4 GHIDRA_FVAR(float, 0x1b4)
#define local_1b0 GHIDRA_FVAR(uint, 0x1b0)
#define local_1ac GHIDRA_FVAR(void *, 0x1ac)
#define local_1a8 GHIDRA_FVAR(undefined4, 0x1a8)
#define local_1a4 GHIDRA_FVAR(float *, 0x1a4)
#define local_1a0 GHIDRA_FVAR(float *, 0x1a0)
#define local_19c GHIDRA_FVAR(float *, 0x19c)
#define local_194 GHIDRA_FVAR(float *, 0x194)
#define local_18c GHIDRA_FARR(float, [64], 0x18c)
#define local_8c GHIDRA_FARR(float, [32], 0x8c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121208b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  for (pcVar8 = param_1; (param_2 == '\0' && (*pcVar8 != '\0')); pcVar8 = pcVar8 + 1) {
    iVar6 = isalnum((int)*pcVar8);
    if (iVar6 == 0) {
      param_2 = *pcVar8;
    }
  }
  local_1b0 = 1;
  cVar3 = *param_1;
  pcVar8 = param_1;
  while (cVar3 != '\0') {
    if (cVar3 == param_2) {
      local_1b0 = local_1b0 + 1;
    }
    pcVar1 = pcVar8 + 1;
    pcVar8 = pcVar8 + 1;
    cVar3 = *pcVar1;
  }
  if ((local_1b0 & 1) == 0) {
    local_1a4 = local_18c;
    local_19c = local_8c;
    local_4 = 0;
    local_1a0 = local_1a4;
    local_194 = local_1a4;
    FUN_00ab94c0(&local_1a4,local_1b0);
    iVar6 = 0;
    while( true ) {
      uVar7 = 0;
      cVar3 = param_1[iVar6];
      while ((cVar3 != '\0' && (cVar3 != param_2))) {
        if (uVar7 < 0x7f) {
          *(char *)((int)local_8c + uVar7) = cVar3;
          uVar7 = uVar7 + 1;
        }
        iVar2 = iVar6 + 1;
        iVar6 = iVar6 + 1;
        cVar3 = param_1[iVar2];
      }
      *(undefined1 *)((int)local_8c + uVar7) = 0;
      fVar9 = FUN_0092dc50((byte *)local_8c,&local_1a8);
      local_1b4 = (float)fVar9;
      if (local_1a0 < local_19c) {
        pfVar4 = local_1a0 + 1;
        if (local_1a0 != (float *)0x0) {
          *local_1a0 = local_1b4;
        }
      }
      else {
        FUN_00a1a1e0(&local_1a4,local_1a0,&local_1b4);
        pfVar4 = local_1a0;
      }
      local_1a0 = pfVar4;
      if (param_1[iVar6] == '\0') break;
      iVar6 = iVar6 + 1;
    }
    bVar5 = EA_Audio_ResponseCurve_SetResponseCurveData_3bd070(local_1ac,(int)local_1a4,(int)local_1b0 / 2);
    if ((local_1a4 != (float *)0x0) && (local_1a4 != local_194)) {
      FUN_00f47380((int)local_1a4);
    }
  }
  else {
    bVar5 = false;
  }
  ExceptionList = local_c;
  return bVar5;
}
#undef local_1b4
#undef local_1b0
#undef local_1ac
#undef local_1a8
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_194
#undef local_18c
#undef local_8c
#undef local_c
#undef puStack_8
#undef local_4
