/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c512f0 @ 0x00c512f0 (SporeApp(V2).c:1338292)
void FUN_00c512f0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int local_4;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 5;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-5];
      puVar2[1] = puVar2[-4];
      puVar2[2] = puVar2[-3];
      *(undefined1 *)(puVar2 + 3) = *(undefined1 *)(puVar2 + -2);
      puVar2[4] = puVar2[-1];
    }
    void_3bbfb0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -5),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  local_4 = ((int)puVar2 - *(int *)this) / 0x14;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00c513c5;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x14,"Simulator",0);
LAB_00c513c5: ;
  puVar3 = (undefined4 *)FUN_00c50e70(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(param_2 + 3);
    puVar3[4] = param_2[4];
  }
  uVar4 = FUN_00c50e70(param_1,*(undefined4 **)((int)this + 4),puVar3 + 5);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + local_4 * 5;
  return;
}

// FUN_00c51440 @ 0x00c51440 (SporeApp(V2).c:1338357) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00c51440_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00c5153c();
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
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 0x14) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00c5153c: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00ac8050(param_1,(LPCWSTR)0x0);
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00c5153c;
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

// FUN_00c51630 @ 0x00c51630 (SporeApp(V2).c:1338431) [frame, vcall_this]
void FUN_00c51630(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  uint *puVar2;
  undefined4 *this;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined1, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  this = param_2;
  puVar5 = (undefined4 *)*param_2;
  puVar1 = (undefined4 *)param_2[1];
  EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar1,puVar1,puVar5);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar1 - (int)puVar5) * -0x66666667) >> 0x20);
  this[1] = this[1] + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x14;
  param_2 = (undefined4 *)0x0;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,(uint *)&param_2,1,0);
  FUN_00c51240(this,(uint)param_2);
  puVar5 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      uStack_8 = 0;
      uStack_4 = 0;
      FUN_00c50b10(param_1,&uStack_14);
      puVar2 = (uint *)this[1];
      if (puVar2 < (uint *)this[2]) {
        this[1] = puVar2 + 5;
        if (puVar2 != (uint *)0x0) {
          *puVar2 = uStack_14;
          puVar2[1] = uStack_10;
          puVar2[2] = uStack_c;
          *(undefined1 *)(puVar2 + 3) = uStack_8;
          puVar2[4] = uStack_4;
        }
      }
      else {
        FUN_00c512f0(this,puVar2,&uStack_14);
      }
      puVar5 = (undefined4 *)((int)puVar5 + 1);
    } while (puVar5 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00c51733. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00c51e40 @ 0x00c51e40 (SporeApp(V2).c:1338816) [vcall_this]
void FUN_00c51e40(int *param_1)
{
  sys_gui();
  if (param_1[0x7c] != 1) {
    (**(code **)(*param_1 + 0x6c))((void *)(param_1));
    if (param_1[0x7c] != 1) {
      param_1[0x7c] = 1;
      FUN_00c47d80((int)param_1);
    }
    FUN_00c472e0(param_1);
    FUN_00c471c0(param_1);
    FUN_00c519a0((int)param_1);
    return;
  }
  return;
}

// FUN_00c51f90 @ 0x00c51f90 (SporeApp(V2).c:1338836) [vcall_this]
void FUN_00c51f90(int *param_1)
{
  FUN_00c44b80(param_1);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x3029f11);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x3029f12);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x248975f);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x2489766);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x248976a);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x2e9977e);
  return;
}

// FUN_00c52000 @ 0x00c52000 (SporeApp(V2).c:1338851) [vcall_this]
void FUN_00c52000(int *param_1)
{
  FUN_00c44bd0(param_1);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x3029f11);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x3029f12);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x248975f);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x2489766);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x248976a);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x2e9977e);
  return;
}

// thunk_FUN_00c44f20 @ 0x00c52070 (SporeApp(V2).c:1338866) [ci_lift, unknown_ret]
undefined4 thunk_FUN_00c44f20_ghidra(int param_1)
{
  void *this;
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x148);
  if (uVar1 != 0xffffffff) {
    uVar2 = 1;
    this = (void *)FUN_00b3d3e0();
    FUN_00dd6d10(this,uVar1,uVar2);
    *(undefined4 *)(param_1 + 0x148) = 0xffffffff;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c52220 @ 0x00c52220 (SporeApp(V2).c:1338965) [vcall_this]
undefined4 FUN_00c52220(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 8))((void *)(param_1), 0x2dd8c33);
    return uVar1;
  }
  return 0;
}

// FUN_00c52240 @ 0x00c52240 (SporeApp(V2).c:1338979) [vcall_this]
undefined4 FUN_00c52240(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 8))((void *)(param_1), 0xaeb336b4);
    return uVar1;
  }
  return 0;
}

// FUN_00c52260 @ 0x00c52260 (SporeApp(V2).c:1338993) [vcall_this]
undefined4 FUN_00c52260(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 8))((void *)(param_1), 0xd0036e08);
    return uVar1;
  }
  return 0;
}

// FUN_00c528a0 @ 0x00c528a0 (SporeApp(V2).c:1339037) [ci_lift]
undefined4 FUN_00c528a0_ghidra(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00c45a10(param_1);
  *(undefined4 *)(param_1 + 0x80) = uVar1;
  if (*(int *)(param_1 + 500) == 0x23da98ff) {
    iVar2 = FUN_00970b30(param_1);
    if (iVar2 != 0) {
      iVar2 = FUN_00970b30(param_1);
      iVar2 = *(int *)(iVar2 + 0x13c);
      *(int *)(param_1 + 0x80) =
           ((*(int *)(iVar2 + 0xc0) - *(int *)(iVar2 + 0xbc)) / 0xc +
           (*(int *)(iVar2 + 0xd4) - *(int *)(iVar2 + 0xd0)) / 0xc) * *(int *)(param_1 + 0x80);
    }
    uVar1 = *(undefined4 *)(param_1 + 0x80);
  }
  return uVar1;
}

// FUN_00c52d30 @ 0x00c52d30 (SporeApp(V2).c:1339241)
float * FUN_00c52d30(float *param_1, float *param_2, float *param_3)
{
  if (param_1 != param_2) {
    do {
      if (((*param_1 == *param_3) && (param_1[1] == param_3[1])) && (param_1[2] == param_3[2])) {
        return param_1;
      }
      param_1 = param_1 + 3;
    } while (param_1 != param_2);
  }
  return param_1;
}

// FUN_00c52d80 @ 0x00c52d80 (SporeApp(V2).c:1339257) [vcall_this]
int FUN_00c52d80(int *param_1, float *param_2)
{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  float fVar5;
  float local_8;
  int local_4;
  
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  local_4 = 0;
  local_8 = 3.4028235e+38;
  if (piVar4 == piVar1) {
    return 0;
  }
  do {
    iVar2 = *piVar4;
    pfVar3 = (float *)(**(code **)(*(int *)(iVar2 + 0x120) + 0x2c))((void *)(iVar2 + 0x120));
    fVar5 = (*pfVar3 - *param_2) * (*pfVar3 - *param_2) +
            (pfVar3[1] - param_2[1]) * (pfVar3[1] - param_2[1]) +
            (pfVar3[2] - param_2[2]) * (pfVar3[2] - param_2[2]);
    if (fVar5 < local_8) {
      local_8 = fVar5;
      local_4 = iVar2;
    }
    piVar4 = piVar4 + 1;
  } while (piVar4 != piVar1);
  return local_4;
}

// FUN_00c52f20 @ 0x00c52f20 (SporeApp(V2).c:1339356) [frame]
uint FUN_00c52f20(uint *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if (*param_1 != param_1[1]) {
    iVar2 = FUN_00ffbe50();
    iVar2 = FUN_00a1ad60(iVar2);
    puVar3 = (undefined4 *)FUN_00c4bdc0(local_c,param_1,(float *)(iVar2 + 0x718));
    *param_2 = *puVar3;
    param_2[1] = puVar3[1];
    uVar1 = puVar3[2];
    param_2[2] = uVar1;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return *param_1 & 0xffffff00;
}
#undef local_c

// FUN_00c52f80 @ 0x00c52f80 (SporeApp(V2).c:1339379) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c52f80_ghidra(int *param_1, float *param_2)
{
  return (undefined4)FUN_00c52d80(param_1,param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c52fa0 @ 0x00c52fa0 (SporeApp(V2).c:1339388)
#undef DAT_016907d4
#undef DAT_016907d8
#undef DAT_016907dc
#define DAT_016907d4 (*(int *)GIMG(0x16907d4))
#define DAT_016907d8 (*(undefined4 *)GIMG(0x16907d8))
#define DAT_016907dc (*(undefined4 * *)GIMG(0x16907dc))
undefined4 * FUN_00c52fa0(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  *param_1 = &PTR_FUN_0146e798;
  param_1[1] = &PTR_LAB_0146e788;
  param_1[0xd] = &PTR_LAB_0146e778;
  param_1[0x7d] = 0xffffffff;
  param_1[0x7c] = 0;
  param_1[0x7e] = DAT_016907d4;
  param_1[0x7f] = DAT_016907d8;
  param_1[0x80] = DAT_016907dc;
  param_1[0x81] = DAT_016907c8;
  param_1[0x82] = DAT_016907cc;
  param_1[0x83] = DAT_016907d0;
  param_1[0x84] = DAT_016907d4;
  param_1[0x85] = DAT_016907d8;
  param_1[0x86] = DAT_016907dc;
  param_1[0x87] = DAT_016907d4;
  param_1[0x88] = DAT_016907d8;
  param_1[0x89] = DAT_016907dc;
  param_1[0x8a] = DAT_016907d4;
  param_1[0x8b] = DAT_016907d8;
  param_1[0x8c] = DAT_016907dc;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  *(undefined1 *)(param_1 + 0x92) = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  return param_1;
}
#undef DAT_016907d4
#undef DAT_016907d8
#undef DAT_016907dc
#define DAT_016907d4 (*(undefined4 *)GIMG(0x16907d4))
#define DAT_016907d8 (*(int *)GIMG(0x16907d8))
#define DAT_016907dc (*(int *)GIMG(0x16907dc))

// FUN_00c53120 @ 0x00c53120 (SporeApp(V2).c:1339424)
undefined4 * FUN_00c53120(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x250);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)((int)this + 0x234);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00c47680(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c53690 @ 0x00c53690 (SporeApp(V2).c:1339446)
void FUN_00c53690(void *this, uint param_1)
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
    do_move_start_1c1e80(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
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

// FUN_00c53a50 @ 0x00c53a50 (SporeApp(V2).c:1339617) [ci_lift, unknown_ret]
undefined4 FUN_00c53a50_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    FUN_00c19d10(this,puVar1,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c53a90 @ 0x00c53a90 (SporeApp(V2).c:1339641)
void FUN_00c53a90(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)*param_1;
  puVar2 = (undefined4 *)param_1[1];
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar2,puVar2,puVar1);
  param_1[1] = param_1[1] + ((int)puVar2 - (int)puVar1 >> 4) * -0x10;
  return;
}

// FUN_00c54e50 @ 0x00c54e50 (SporeApp(V2).c:1340021) [code_label]
undefined4 FUN_00c54e50(int *param_1, undefined4 *param_2)
{
  extern uint LAB_00accc30();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  int iVar2;
  void *this;
  char *pcVar3;
  int iVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_8;
  
  this = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accc30,&LAB_00b1e500,0x1be418e);
  piVar8 = (int *)(pcVar3 + 4);
  local_8 = 3.4028235e+38;
  iVar4 = FUN_00ffbe50();
  iVar4 = FUN_00a1ad60(iVar4);
  iVar7 = *(int *)(pcVar3 + 8) - *piVar8 >> 2;
  iVar9 = 0;
  if (0 < iVar7) {
    do {
      iVar1 = *(int *)(*piVar8 + iVar9 * 4);
      iVar2 = *(int *)(iVar1 + 0xa4);
      if (((*(int *)(iVar2 + 0x504) == *param_1) && (*(int *)(iVar2 + 0x508) == param_1[1])) &&
         (*(int *)(iVar2 + 0x50c) == param_1[2])) {
        pfVar5 = (float *)FUN_00c6acc0(iVar1);
        fVar12 = pfVar5[1] - *(float *)(iVar4 + 0x71c);
        fVar11 = *pfVar5 - *(float *)(iVar4 + 0x718);
        fVar10 = pfVar5[2] - *(float *)(iVar4 + 0x720);
        fVar10 = fVar10 * fVar10 + fVar12 * fVar12 + fVar11 * fVar11;
        if (fVar10 < local_8) {
          puVar6 = (undefined4 *)FUN_00c6acc0(*(int *)(*piVar8 + iVar9 * 4));
          *param_2 = *puVar6;
          param_2[1] = puVar6[1];
          param_2[2] = puVar6[2];
          local_8 = fVar10;
        }
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar7);
    if (local_8 != 3.4028235e+38) {
      return 1;
    }
  }
  return 0;
}

// FUN_00c55130 @ 0x00c55130 (SporeApp(V2).c:1340151)
undefined4 * FUN_00c55130(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  *(undefined1 *)(param_1 + 0x7f) = 0;
  *param_1 = &PTR_FUN_0146ea50;
  param_1[1] = &PTR_LAB_0146dfac;
  param_1[0xd] = &PTR_LAB_0146ea40;
  return param_1;
}

// FUN_00c55290 @ 0x00c55290 (SporeApp(V2).c:1340167) [vcall_this]
void FUN_00c55290(int *param_1)
{
  FUN_00c44b80(param_1);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x43f2590);
  return;
}

// FUN_00c552b0 @ 0x00c552b0 (SporeApp(V2).c:1340177) [vcall_this]
void FUN_00c552b0(int *param_1)
{
  FUN_00c44bd0(param_1);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x43f2590);
  return;
}

// FUN_00c55890 @ 0x00c55890 (SporeApp(V2).c:1340358) [vcall_this]
void FUN_00c55890(int *param_1)
{
  FUN_00c44b80(param_1);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x5e37a53);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x2489760);
  return;
}

// FUN_00c558c0 @ 0x00c558c0 (SporeApp(V2).c:1340369) [vcall_this]
void FUN_00c558c0(int *param_1)
{
  FUN_00c44bd0(param_1);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x5e37a53);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x2489760);
  return;
}

// FUN_00c559c0 @ 0x00c559c0 (SporeApp(V2).c:1340434) [vcall_this]
undefined4 FUN_00c559c0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x2afd27e);
    return uVar1;
  }
  return 0;
}

// FUN_00c55a30 @ 0x00c55a30 (SporeApp(V2).c:1340472) [vcall_this]
int FUN_00c55a30(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = *(int *)(param_1 + 500) - *(int *)(param_1 + 0x1f0) >> 2;
  if (0 < iVar4) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x1f0) + iVar3 * 4);
      if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2afd27e), iVar2 != 0)) {
        return iVar2;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar4);
  }
  return 0;
}

// FUN_00c55b80 @ 0x00c55b80 (SporeApp(V2).c:1340496)
undefined4 FUN_00c55b80(int param_1)
{
  int iVar1;
  char cVar2;
  int iVar3;
  uint *puVar4;
  void *pvVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *puVar8;
  char cVar9;
  uint *puVar10;
  int local_c;
  int local_8;
  
  *(undefined4 *)(param_1 + 0x16c) = 0;
  puVar8 = (uint *)(param_1 + 0x170);
  *puVar8 = DAT_01690de4;
  *(undefined4 *)(param_1 + 0x174) = DAT_01690de8;
  *(undefined4 *)(param_1 + 0x178) = DAT_01690dec;
  iVar3 = FUN_00970b30(param_1);
  iVar3 = *(int *)(iVar3 + 0x13c);
  iVar1 = (*(int *)(iVar3 + 0xd4) - *(int *)(iVar3 + 0xd0)) / 0xc;
  local_8 = 0;
  if (0 < iVar1) {
    local_c = 0;
    do {
      puVar4 = (uint *)(*(int *)(iVar3 + 0xd0) + local_c);
      puVar10 = puVar4;
      pvVar5 = (void *)FUN_00970b30(param_1);
      cVar2 = FUN_00c73ea0(pvVar5,puVar10);
      if (cVar2 == '\0') {
        pvVar5 = (void *)FUN_00401090();
        pvVar5 = FUN_004df550(pvVar5,puVar4);
        *(void **)(param_1 + 0x16c) = pvVar5;
        break;
      }
      local_c = local_c + 0xc;
      local_8 = local_8 + 1;
    } while (local_8 < iVar1);
  }
  iVar3 = *(int *)(param_1 + 0x16c);
  if (iVar3 != 0) {
    *puVar8 = *(uint *)(iVar3 + 0x504);
    *(undefined4 *)(param_1 + 0x174) = *(undefined4 *)(iVar3 + 0x508);
    uVar7 = *(undefined4 *)(iVar3 + 0x50c);
    *(undefined4 *)(param_1 + 0x178) = uVar7;
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  }
  uVar6 = FUN_00c46790(param_1);
  if ((char)uVar6 == '\0') {
    return uVar6 & 0xffffff00;
  }
  cVar9 = '\0';
  cVar2 = '\0';
  pvVar5 = (void *)FUN_00970b30(param_1);
  uVar7 = FUN_00c74690(pvVar5,puVar8,cVar2,cVar9);
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}

// FUN_00c55de0 @ 0x00c55de0 (SporeApp(V2).c:1340601) [ci_lift, vcall_this]
void FUN_00c55de0_ghidra(int *param_1)
{
  char cVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)FUN_00c55a30((int)param_1);
  piVar3 = (int *)FUN_00c59d90((int)param_1);
  if (piVar3 == piVar2) {
    cVar1 = (**(code **)(*piVar2 + 0xf8))((void *)(piVar2));
    if (cVar1 == '\0') {
      if (piVar2[0x7c] == 1) {
        FUN_00c487d0(param_1);
        return;
      }
      FUN_00c487d0(param_1);
      return;
    }
  }
  FUN_00c5a260(param_1);
  return;
}

// FUN_00c55e50 @ 0x00c55e50 (SporeApp(V2).c:1340627) [ci_lift, vcall_this]
void FUN_00c55e50_ghidra(int *param_1)
{
  char cVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)FUN_00c55a30((int)param_1);
  piVar3 = (int *)FUN_00c59d90((int)param_1);
  if (piVar3 == piVar2) {
    cVar1 = (**(code **)(*piVar2 + 0xf8))((void *)(piVar2));
    if (cVar1 == '\0') {
      if (piVar2[0x7c] == 1) {
        FUN_00c487d0(param_1);
        return;
      }
      FUN_00c487d0(param_1);
      return;
    }
  }
  FUN_00c5a390(param_1);
  return;
}

// FUN_00c55f10 @ 0x00c55f10 (SporeApp(V2).c:1340683)
undefined4 * FUN_00c55f10(undefined4 *param_1)
{
  FUN_00c5ad40(param_1);
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  *(undefined1 *)(param_1 + 0x8f) = 0;
  *param_1 = &PTR_FUN_0146eca0;
  param_1[1] = &PTR_LAB_0146ec90;
  param_1[0xd] = &PTR_LAB_0146ec80;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  return param_1;
}

// FUN_00c55fc0 @ 0x00c55fc0 (SporeApp(V2).c:1340702)
undefined4 * FUN_00c55fc0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0146eca0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0146ec90;
  *(undefined ***)((int)this + 0x34) = &PTR_LAB_0146ec80;
  FUN_00ae6970((int *)((int)this + 0x240));
  FUN_00c5a7d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c56260 @ 0x00c56260 (SporeApp(V2).c:1340828)
void FUN_00c56260(int *param_1)
{
  void *this;
  uint uVar1;
  uint uVar2;
  
  if ((void *)param_1[0x27] != (void *)0x0) {
    FUN_00c71430((void *)param_1[0x27],3,'\0');
    *(char *)(param_1[0x27] + 0x1b8) = *(char *)(param_1[0x27] + 0x1b8) + -1;
  }
  uVar1 = param_1[0x7d];
  if (uVar1 != 0) {
    uVar2 = 1;
    this = (void *)FUN_00b3d3e0();
    FUN_00dd6d10(this,uVar1,uVar2);
  }
  FUN_00c49f90(param_1);
  return;
}

// FUN_00c56970 @ 0x00c56970 (SporeApp(V2).c:1340914)
undefined4 * FUN_00c56970(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  param_1[0x7c] = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0;
  *param_1 = &PTR_FUN_0146ef40;
  param_1[1] = &PTR_LAB_0146dfac;
  param_1[0xd] = &PTR_LAB_0146ef2c;
  return param_1;
}

// FUN_00c56ac0 @ 0x00c56ac0 (SporeApp(V2).c:1340928) [ci_lift]
undefined4 FUN_00c56ac0_ghidra(int *param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00c4ad50(param_1);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  uVar1 = FUN_00c4a0c0(param_1);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00c56ae0 @ 0x00c56ae0 (SporeApp(V2).c:1340943) [vcall_this]
void FUN_00c56ae0(int *param_1)
{
  FUN_00c44b80(param_1);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x5fa2448);
  return;
}

// FUN_00c56b00 @ 0x00c56b00 (SporeApp(V2).c:1340953) [vcall_this]
void FUN_00c56b00(int *param_1)
{
  FUN_00c44bd0(param_1);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x5fa2448);
  return;
}

// FUN_00c56d30 @ 0x00c56d30 (SporeApp(V2).c:1340985) [vcall_this]
void FUN_00c56d30(int *param_1)
{
  FUN_00c44b80(param_1);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x3029f11);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x248975f);
  return;
}

// FUN_00c56d60 @ 0x00c56d60 (SporeApp(V2).c:1340996) [vcall_this]
void FUN_00c56d60(int *param_1)
{
  FUN_00c44bd0(param_1);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x3029f11);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x248975f);
  return;
}

// FUN_00c57570 @ 0x00c57570 (SporeApp(V2).c:1341289) [vcall_this]
void FUN_00c57570(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)((iVar1 - iVar2) / 0xc);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_2,1,0);
  piVar3 = (int *)piVar4[1];
  for (piVar4 = (int *)*piVar4; piVar4 != piVar3; piVar4 = piVar4 + 3) {
    FUN_00c56e60(param_1,piVar4);
  }
                    // WARNING: Could not recover jumptable at 0x00c575dc. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00c575e0 @ 0x00c575e0 (SporeApp(V2).c:1341316) [vcall_this]
void FUN_00c575e0(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = param_2;
  iVar4 = param_2[1];
  iVar1 = *param_2;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)((iVar4 - iVar1) / 0x14);
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar2,(uint *)&param_2,1,0);
  piVar2 = (int *)piVar5[1];
  for (piVar5 = (int *)*piVar5; piVar5 != piVar2; piVar5 = piVar5 + 5) {
    piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    iVar4 = piVar5[4];
    piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
    param_2 = (int *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),(char)iVar4 != '\0');
    FUN_0093a9a0(piVar3,&param_2,1);
    if (*piVar5 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *piVar5 + 0xd4;
    }
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), iVar4);
  }
                    // WARNING: Could not recover jumptable at 0x00c5768c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00c57690 @ 0x00c57690 (SporeApp(V2).c:1341355) [vcall_this]
int * FUN_00c57690(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(char *)((int)this + 0x10) = (char)param_1[4];
  return this;
}

// FUN_00c576d0 @ 0x00c576d0 (SporeApp(V2).c:1341374) [vcall_this]
int * FUN_00c576d0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)this;
  piVar2 = (int *)*param_1;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
    }
    *(int **)this = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  return this;
}

// FUN_00c57720 @ 0x00c57720 (SporeApp(V2).c:1341398) [vcall_this]
int * FUN_00c57720(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)this;
  piVar2 = (int *)*param_1;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
    }
    *(int **)this = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  *(char *)((int)this + 0x10) = (char)param_1[4];
  return this;
}

// FUN_00c57780 @ 0x00c57780 (SporeApp(V2).c:1341424) [vcall_this]
int * FUN_00c57780(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      piVar1 = (int *)*param_1;
      *param_3 = (int)piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
    }
    param_1 = param_1 + 3;
    param_3 = param_3 + 3;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c577d0 @ 0x00c577d0 (SporeApp(V2).c:1341450) [vcall_this]
int FUN_00c577d0(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 0xc0))((void *)(*param_1));
    }
    param_1 = param_1 + 3;
    param_3 = param_3 + 0xc;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c57810 @ 0x00c57810 (SporeApp(V2).c:1341468) [vcall_this]
int * FUN_00c57810(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 != param_2) {
    piVar3 = param_3 + 3;
    piVar2 = param_1 + 3;
    do {
      if (param_3 != (int *)0x0) {
        piVar1 = (int *)*param_1;
        *param_3 = (int)piVar1;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
        }
        piVar3[-2] = piVar2[-2];
        piVar3[-1] = piVar2[-1];
        *piVar3 = *piVar2;
        *(char *)(piVar3 + 1) = (char)piVar2[1];
      }
      param_1 = param_1 + 5;
      piVar2 = piVar2 + 5;
      param_3 = param_3 + 5;
      piVar3 = piVar3 + 5;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00c57880 @ 0x00c57880 (SporeApp(V2).c:1341502) [vcall_this]
int FUN_00c57880(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 0xc0))((void *)(*param_1));
    }
    param_1 = param_1 + 5;
    param_3 = param_3 + 0x14;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c578c0 @ 0x00c578c0 (SporeApp(V2).c:1341520) [vcall_this]
int * FUN_00c578c0(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)*param_1;
    piVar2 = (int *)*param_3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
      }
    }
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_1 = param_1 + 3;
    param_3 = param_3 + 3;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c57930 @ 0x00c57930 (SporeApp(V2).c:1341551) [vcall_this]
int * FUN_00c57930(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -0xc);
    piVar2 = (int *)param_3[-3];
    iVar3 = param_2 + -0xc;
    piVar4 = param_3 + -3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      *piVar4 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
      }
    }
    param_3[-2] = *(int *)(param_2 + -8);
    param_3[-1] = *(int *)(param_2 + -4);
    param_2 = iVar3;
    param_3 = piVar4;
  } while (iVar3 != param_1);
  return piVar4;
}

// FUN_00c579a0 @ 0x00c579a0 (SporeApp(V2).c:1341586) [vcall_this]
int * FUN_00c579a0(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)*param_1;
    piVar2 = (int *)*param_3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
      }
    }
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    *(char *)(param_3 + 4) = (char)param_1[4];
    param_1 = param_1 + 5;
    param_3 = param_3 + 5;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c57a10 @ 0x00c57a10 (SporeApp(V2).c:1341619) [vcall_this]
int * FUN_00c57a10(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -0x14);
    piVar2 = (int *)param_3[-5];
    iVar4 = param_2 + -0x14;
    piVar3 = param_3 + -5;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
      }
      *piVar3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
      }
    }
    param_3[-4] = *(int *)(param_2 + -0x10);
    param_3[-3] = *(int *)(param_2 + -0xc);
    param_3[-2] = *(int *)(param_2 + -8);
    *(undefined1 *)(param_3 + -1) = *(undefined1 *)(param_2 + -4);
    param_3 = piVar3;
    param_2 = iVar4;
  } while (iVar4 != param_1);
  return piVar3;
}

// FUN_00c580f0 @ 0x00c580f0 (SporeApp(V2).c:1341943) [vcall_this]
void FUN_00c580f0(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 3) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 0xc0))((void *)(*piVar3));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_00c58130 @ 0x00c58130 (SporeApp(V2).c:1341965) [vcall_this]
void FUN_00c58130(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 5) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 0xc0))((void *)(*piVar3));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_00c58170 @ 0x00c58170 (SporeApp(V2).c:1341987)
undefined4 * FUN_00c58170(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  *param_1 = &PTR_FUN_0146f190;
  param_1[1] = &PTR_LAB_0146f17c;
  param_1[0xd] = &PTR_LAB_0146f16c;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8c] = DAT_016919c4;
  param_1[0x8d] = DAT_016919c8;
  param_1[0x8e] = DAT_016919cc;
  FUN_006b5060(param_1 + 0x8f);
  return param_1;
}

// FUN_00c58310 @ 0x00c58310 (SporeApp(V2).c:1342033)
void FUN_00c58310(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)this;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
  if (piVar2 + 2 != (int *)0x0) {
    piVar2[2] = *param_1;
  }
  *piVar2 = iVar1;
  piVar2[1] = *(int *)(iVar1 + 4);
  **(undefined4 **)(iVar1 + 4) = piVar2;
  *(int **)(iVar1 + 4) = piVar2;
  return;
}

// FUN_00c58360 @ 0x00c58360 (SporeApp(V2).c:1342053)
void FUN_00c58360(void *this, int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
  if (puVar1 + 2 != (int *)0x0) {
    puVar1[2] = *param_1;
  }
  *puVar1 = this;
  puVar1[1] = *(undefined4 *)((int)this + 4);
  **(int **)((int)this + 4) = (int)puVar1;
  *(undefined4 **)((int)this + 4) = puVar1;
  return;
}

// FUN_00c583b0 @ 0x00c583b0 (SporeApp(V2).c:1342071)
void FUN_00c583b0(void *this, uint param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0xc) < param_1) {
    if (param_1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)DoAllocateBuckets_e68c90(param_1 * 0xc,"Simulator",0);
    }
    piVar1 = *(int **)this;
    piVar2 = *(int **)((int)this + 4);
    FUN_00c57780(piVar1,piVar2,piVar4);
    FUN_00c577d0(piVar1,piVar2,(int)piVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(int **)this = piVar4;
    *(int **)((int)this + 4) = piVar4 + ((*(int *)((int)this + 4) - iVar3) / 0xc) * 3;
    *(int **)((int)this + 8) = piVar4 + param_1 * 3;
  }
  return;
}

// FUN_00c58470 @ 0x00c58470 (SporeApp(V2).c:1342104)
void FUN_00c58470(void *this, uint param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x14) < param_1) {
    if (param_1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)DoAllocateBuckets_e68c90(param_1 * 0x14,"Simulator",0);
    }
    piVar1 = *(int **)this;
    piVar2 = *(int **)((int)this + 4);
    FUN_00c57810(piVar1,piVar2,piVar4);
    FUN_00c57880(piVar1,piVar2,(int)piVar4);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    iVar3 = *(int *)this;
    *(int **)this = piVar4;
    *(int **)((int)this + 4) = piVar4 + ((*(int *)((int)this + 4) - iVar3) / 0x14) * 5;
    *(int **)((int)this + 8) = piVar4 + param_1 * 5;
  }
  return;
}

// FUN_00c58530 @ 0x00c58530 (SporeApp(V2).c:1342137)
undefined4 * FUN_00c58530(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  SP_cString_cString((int *)((int)this + 0x23c));
  iVar1 = *(int *)((int)this + 0x21c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00c58130((int *)((int)this + 0x208));
  FUN_00c580f0((int *)((int)this + 500));
  FUN_00c47680(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c58590 @ 0x00c58590 (SporeApp(V2).c:1342158) [vcall_this]
int * FUN_00c58590(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_00c578c0(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 3) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0xc0))((void *)(*piVar2));
    }
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 1) - (iVar3 >> 0x1f)) * 0xc;
  return param_1;
}

// FUN_00c58600 @ 0x00c58600 (SporeApp(V2).c:1342179) [vcall_this]
void FUN_00c58600(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 3;
    }
    if (piVar1 != (int *)0x0) {
      piVar3 = (int *)piVar1[-3];
      *piVar1 = (int)piVar3;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
      }
      piVar1[1] = piVar1[-2];
      piVar1[2] = piVar1[-1];
    }
    FUN_00c57930((int)param_1,(int)(*(int **)((int)this + 4) + -3),*(int **)((int)this + 4));
    FUN_00c576d0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0xc;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_00c586cd;
    }
  }
  local_8 = (int *)DoAllocateBuckets_e68c90(local_4 * 0xc,"Simulator",0);
LAB_00c586cd: ;
  piVar1 = *(int **)this;
  piVar3 = FUN_00c57780(piVar1,param_1,local_8);
  FUN_00c577d0(piVar1,param_1,(int)local_8);
  if (piVar3 != (int *)0x0) {
    piVar1 = (int *)*param_2;
    *piVar3 = (int)piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
    }
    piVar3[1] = param_2[1];
    piVar3[2] = param_2[2];
  }
  piVar1 = *(int **)((int)this + 4);
  piVar4 = FUN_00c57780(param_1,piVar1,piVar3 + 3);
  FUN_00c577d0(param_1,piVar1,(int)(piVar3 + 3));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(int **)((int)this + 4) = piVar4;
  *(int **)this = local_8;
  *(int **)((int)this + 8) = local_8 + local_4 * 3;
  return;
}

// FUN_00c58770 @ 0x00c58770 (SporeApp(V2).c:1342248) [vcall_this]
int * FUN_00c58770(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_00c579a0(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 5) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0xc0))((void *)(*piVar2));
    }
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 3) - (iVar3 >> 0x1f)) * 0x14;
  return param_1;
}

// FUN_00c587e0 @ 0x00c587e0 (SporeApp(V2).c:1342269)
void FUN_00c587e0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int *this_00;
  int *piVar3;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 5;
    }
    if (piVar1 != (int *)0x0) {
      FUN_00c57690(piVar1,piVar1 + -5);
    }
    FUN_00c57a10((int)param_1,(int)(*(int **)((int)this + 4) + -5),*(int **)((int)this + 4));
    FUN_00c57720(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x14;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_00c58896;
    }
  }
  local_8 = (int *)DoAllocateBuckets_e68c90(local_4 * 0x14,"Simulator",0);
LAB_00c58896: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00c57810(piVar1,param_1,local_8);
  FUN_00c57880(piVar1,param_1,(int)local_8);
  if (this_00 != (int *)0x0) {
    FUN_00c57690(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  piVar3 = FUN_00c57810(param_1,piVar1,this_00 + 5);
  FUN_00c57880(param_1,piVar1,(int)(this_00 + 5));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(int **)((int)this + 4) = piVar3;
  *(int **)this = local_8;
  *(int **)((int)this + 8) = local_8 + local_4 * 5;
  return;
}

// FUN_00c58ee0 @ 0x00c58ee0 (SporeApp(V2).c:1342551)
void FUN_00c58ee0(void *this, int *param_1)
{
  int *this_00;
  
  this_00 = *(int **)((int)this + 4);
  if (this_00 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = this_00 + 5;
    if (this_00 != (int *)0x0) {
      FUN_00c57690(this_00,param_1);
      return;
    }
  }
  else {
    FUN_00c587e0(this,this_00,param_1);
  }
  return;
}

// FUN_00c58f10 @ 0x00c58f10 (SporeApp(V2).c:1342572) [frame, vcall_this]
void FUN_00c58f10(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 *this;
  int *piVar2;
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  this = param_2;
  piVar1 = param_1;
  FUN_00c58590(param_2,(int *)*param_2,(int *)param_2[1]);
  param_2 = (undefined4 *)0x0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,(uint *)&param_2,1,0);
  FUN_00c583b0(this,(uint)param_2);
  param_1 = (int *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      piStack_c = (int *)0x0;
      iStack_8 = 0;
      iStack_4 = 0;
      FUN_00c56de0(piVar1,(int *)&piStack_c);
      piVar2 = (int *)this[1];
      if (piVar2 < (int *)this[2]) {
        this[1] = piVar2 + 3;
        if (piVar2 != (int *)0x0) {
          *piVar2 = (int)piStack_c;
          if (piStack_c != (int *)0x0) {
            (**(code **)(*piStack_c + 0xbc))((void *)(piStack_c));
          }
          piVar2[1] = iStack_8;
          piVar2[2] = iStack_4;
        }
      }
      else {
        FUN_00c58600(this,piVar2,(int *)&piStack_c);
      }
      if (piStack_c != (int *)0x0) {
        (**(code **)(*piStack_c + 0xc0))((void *)(piStack_c));
      }
      param_1 = (int *)((int)param_1 + 1);
    } while (param_1 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00c59004. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  return;
}
#undef piStack_c
#undef iStack_8
#undef iStack_4

// FUN_00c59010 @ 0x00c59010 (SporeApp(V2).c:1342626) [ci_lift, frame, vcall_this]
#undef DAT_016919b8
#undef DAT_016919bc
#undef DAT_016919c0
#define DAT_016919b8 (*(undefined4 *)GIMG(0x16919b8))
#define DAT_016919bc (*(undefined4 *)GIMG(0x16919bc))
#define DAT_016919c0 (*(undefined4 *)GIMG(0x16919c0))
void FUN_00c59010_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  undefined4 *this;
  int *piVar2;
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define auStack_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  this = param_2;
  piVar1 = param_1;
  FUN_00c58770(param_2,(int *)*param_2,(int *)param_2[1]);
  param_2 = (undefined4 *)0x0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,(uint *)&param_2,1,0);
  FUN_00c58470(this,(uint)param_2);
  param_1 = (int *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      iStack_10 = DAT_016919b8;
      iStack_c = DAT_016919bc;
      piStack_14 = (int *)0x0;
      iStack_8 = DAT_016919c0;
      auStack_4[0] = 0;
      piVar2 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2), auStack_4);
      FUN_0093ac80(piVar2);
      piVar2 = piStack_14;
      if (piStack_14 != (int *)0x0) {
        piStack_14 = (int *)0x0;
        (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
      }
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0x3275872,&piStack_14,0);
      piVar2 = (int *)this[1];
      if (piVar2 < (int *)this[2]) {
        this[1] = piVar2 + 5;
        if (piVar2 != (int *)0x0) {
          *piVar2 = (int)piStack_14;
          if (piStack_14 != (int *)0x0) {
            (**(code **)(*piStack_14 + 0xbc))((void *)(piStack_14));
          }
          piVar2[1] = iStack_10;
          piVar2[2] = iStack_c;
          piVar2[3] = iStack_8;
          *(undefined1 *)(piVar2 + 4) = auStack_4[0];
        }
      }
      else {
        FUN_00c587e0(this,piVar2,(int *)&piStack_14);
      }
      if (piStack_14 != (int *)0x0) {
        (**(code **)(*piStack_14 + 0xc0))((void *)(piStack_14));
      }
      param_1 = (int *)((int)param_1 + 1);
    } while (param_1 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00c59184. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  return;
}
#undef piStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef auStack_4
#undef DAT_016919b8
#undef DAT_016919bc
#undef DAT_016919c0
#define DAT_016919b8 (*(int *)GIMG(0x16919b8))
#define DAT_016919bc (*(int *)GIMG(0x16919bc))
#define DAT_016919c0 (*(int *)GIMG(0x16919c0))

// FUN_00c59cb0 @ 0x00c59cb0 (SporeApp(V2).c:1343299)
void * FUN_00c59cb0(void *this, int param_1)
{
  void *pvVar1;
  
  if (param_1 != 0x422227c) {
    pvVar1 = FUN_00c44a00(this,param_1);
    return pvVar1;
  }
  return this;
}

// FUN_00c59cd0 @ 0x00c59cd0 (SporeApp(V2).c:1343313) [ci_lift, frame, reloc_const]
undefined4 FUN_00c59cd0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  undefined4 uVar1;
  undefined4 uVar2;
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  uVar1 = FUN_00c44a20(this,param_1);
  FUN_00692f90(local_a14,this,((int)GIMG(0x1576638)),0x1a80d26);
  uVar2 = FUN_00692900(local_a14,param_1);
  if (((char)uVar2 != '\0') && ((char)uVar1 != '\0')) {
    return 1;
  }
  return 0;
}
#undef local_a14

// FUN_00c59d30 @ 0x00c59d30 (SporeApp(V2).c:1343331) [ci_lift, frame, reloc_const]
undefined4 FUN_00c59d30_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  byte bVar1;
  uint uVar2;
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  bVar1 = FUN_00c44ad0(this,param_1);
  FUN_00692f90(local_a14,this,((int)GIMG(0x1576638)),0x1a80d26);
  uVar2 = FUN_00693e10(local_a14,param_1);
  if (((char)uVar2 != '\0') && (bVar1 != 0)) {
    return 1;
  }
  return 0;
}
#undef local_a14

// FUN_00c59e20 @ 0x00c59e20 (SporeApp(V2).c:1343390)
void FUN_00c59e20(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x81];
  if ((-1 < iVar1) && (iVar1 < param_1[0x7d] - param_1[0x7c] >> 2)) {
    FUN_00c485d0(*(void **)(param_1[0x7c] + iVar1 * 4));
    FUN_00c46ab0(param_1);
    return;
  }
  FUN_00c485d0((void *)0x0);
  FUN_00c46ab0(param_1);
  return;
}

// FUN_00c59f60 @ 0x00c59f60 (SporeApp(V2).c:1343455)
void FUN_00c59f60(int param_1)
{
  if (*(int *)(param_1 + 0x204) < (*(int *)(param_1 + 500) - *(int *)(param_1 + 0x1f0) >> 2) + -1) {
    *(int *)(param_1 + 0x204) = *(int *)(param_1 + 0x204) + 1;
  }
  return;
}

// FUN_00c59f90 @ 0x00c59f90 (SporeApp(V2).c:1343466)
void FUN_00c59f90(void *this, uint param_1, undefined4 param_2)
{
  if (param_1 < 2) {
    *(undefined4 *)(*(int *)((int)this + 0x208) + param_1 * 4) = param_2;
  }
  return;
}

// FUN_00c59fb0 @ 0x00c59fb0 (SporeApp(V2).c:1343477)
undefined4 FUN_00c59fb0(void *this, uint param_1)
{
  if (param_1 < 2) {
    return *(undefined4 *)(*(int *)((int)this + 0x208) + param_1 * 4);
  }
  return 0;
}

// FUN_00c59fd0 @ 0x00c59fd0 (SporeApp(V2).c:1343488)
void FUN_00c59fd0(void *this, uint param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  
  if (param_1 < 2) {
    puVar1 = (undefined4 *)(*(int *)((int)this + 0x21c) + param_1 * 0xc);
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
    puVar1[2] = param_2[2];
  }
  return;
}

// FUN_00c5a000 @ 0x00c5a000 (SporeApp(V2).c:1343504) [vcall_this]
int FUN_00c5a000(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 500) - *(int *)(param_1 + 0x1f0) >> 2;
  iVar2 = 0;
  iVar4 = 0;
  if (0 < iVar3) {
    do {
      iVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x1f0) + iVar4 * 4) + 0xec))((void *)(*(int *)(*(int *)(param_1 + 0x1f0) + iVar4 * 4)));
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + iVar1;
    } while (iVar4 < iVar3);
  }
  return iVar2;
}

// FUN_00c5a130 @ 0x00c5a130 (SporeApp(V2).c:1343527) [regvars, vcall_this]
undefined4 FUN_00c5a130(int param_1)
{
  uint in_EAX;
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 500) - *(int *)(param_1 + 0x1f0) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      in_EAX = (**(code **)(**(int **)(*(int *)(param_1 + 0x1f0) + iVar2 * 4) + 0xf8))((void *)(*(int *)(*(int *)(param_1 + 0x1f0) + iVar2 * 4)));
      if ((char)in_EAX == '\0') {
        return in_EAX & 0xffffff00;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}
