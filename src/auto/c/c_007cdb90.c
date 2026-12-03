/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007cdb90 @ 0x007cdb90 (SporeApp(V2).c:584452) [ci_lift, unknown_ret]
undefined4 FUN_007cdb90_ghidra(float *param_1)
{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = FUN_009360d0(&DAT_016778dc);
  fVar4 = (float10)fVar1;
  fVar3 = fVar3 * ((float10)fVar2 - fVar4) + fVar4;
  if ((fVar3 < (float10)fVar2) && (fVar4 <= fVar3)) {
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// cConfigManagerUnnamedBE0 @ 0x007cdbe0 (SporeApp(V2).c:584473)
float * cConfigManagerUnnamedBE0(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar1 = *param_2;
  fVar2 = param_2[3];
  fVar3 = FUN_009360d0(&DAT_016778dc);
  fVar4 = (float10)fVar2;
  fVar5 = (float10)fVar1;
  fVar3 = fVar3 * (fVar4 - fVar5) + fVar5;
  if ((fVar3 < fVar4) && (fVar4 = fVar3, fVar3 < fVar5)) {
    fVar4 = fVar5;
  }
  *param_1 = (float)fVar4;
  fVar1 = param_2[1];
  fVar2 = param_2[4];
  fVar3 = FUN_009360d0(&DAT_016778dc);
  fVar4 = (float10)fVar2;
  fVar5 = (float10)fVar1;
  fVar3 = fVar3 * (fVar4 - fVar5) + fVar5;
  if ((fVar3 < fVar4) && (fVar4 = fVar3, fVar3 < fVar5)) {
    fVar4 = fVar5;
  }
  param_1[1] = (float)fVar4;
  fVar1 = param_2[2];
  fVar2 = param_2[5];
  fVar3 = FUN_009360d0(&DAT_016778dc);
  fVar4 = (float10)fVar2;
  fVar5 = (float10)fVar1;
  fVar3 = fVar3 * (fVar4 - fVar5) + fVar5;
  if ((fVar3 < fVar4) && (fVar4 = fVar5, fVar5 <= fVar3)) {
    param_1[2] = (float)fVar3;
    return param_1;
  }
  param_1[2] = (float)fVar4;
  return param_1;
}

// FUN_007cdcd0 @ 0x007cdcd0 (SporeApp(V2).c:584520) [frame, global_type_by_use, vcall_this]
#undef DAT_01636c20
#undef _DAT_0153d638
#define DAT_01636c20 (*(undefined4 * *)GIMG(0x1636c20))
#define _DAT_0153d638 (*(undefined4 *)GIMG(0x153d638))
void FUN_007cdcd0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_4 = param_1;
  if (DAT_01636e18 != (int *)0x0) {
    cVar2 = (**(code **)(*DAT_01636e18 + 0x24))((void *)(DAT_01636e18), 0xc5e2ea1b,&local_4);
    if ((cVar2 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(local_4);
      _DAT_0153d638 = *puVar3;
    }
    if (((DAT_01636e18 != (int *)0x0) &&
        (cVar2 = (**(code **)(*DAT_01636e18 + 0x24))((void *)(DAT_01636e18), 0x352f7423,&local_4), cVar2 != '\0')) &&
       (*(short *)((int)local_4 + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(local_4);
      DAT_0153d63c = *puVar3;
    }
  }
  piVar1 = DAT_01636e18;
  if (DAT_01636e18[0xc] == 0) {
    DAT_01636c20 = DAT_01636e18[0xd];
    return;
  }
  iVar4 = FUN_006237a0(DAT_01636e18[0xc]);
  DAT_01636c20 = piVar1[0xd] + iVar4;
  return;
}
#undef local_4
#undef DAT_01636c20
#undef _DAT_0153d638
#define DAT_01636c20 (*(int *)GIMG(0x1636c20))

// FUN_007cdd80 @ 0x007cdd80 (SporeApp(V2).c:584555) [vcall_this]
#undef DAT_01636e18
#define DAT_01636e18 (*(undefined4 *)GIMG(0x1636e18))
void FUN_007cdd80(void)
{
  int *piVar1;
  
  FUN_00aa7fa0(3,0);
  FUN_00aa7fa0(4,0);
  piVar1 = DAT_01636e18;
  if (DAT_01636e18 != (int *)0x0) {
    DAT_01636e18 = (int *)0x0;
                    // WARNING: Could not recover jumptable at 0x007cddae. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}
#undef DAT_01636e18
#define DAT_01636e18 (*(int * *)GIMG(0x1636e18))

// FUN_007cddc0 @ 0x007cddc0 (SporeApp(V2).c:584575)
#undef DAT_01636c20
#undef DAT_01636e18
#define DAT_01636c20 (*(undefined4 * *)GIMG(0x1636c20))
#define DAT_01636e18 (*(undefined4 *)GIMG(0x1636e18))
void FUN_007cddc0(void)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = DAT_01636e18;
  if (DAT_01636e18 != 0) {
    if (*(int *)(DAT_01636e18 + 0x30) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_006237a0(*(int *)(DAT_01636e18 + 0x30));
    }
    puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x34) + iVar2);
    if (puVar3 != DAT_01636c20) {
      FUN_007cdcd0(puVar3);
      return;
    }
  }
  return;
}
#undef DAT_01636c20
#undef DAT_01636e18
#define DAT_01636c20 (*(int *)GIMG(0x1636c20))
#define DAT_01636e18 (*(int * *)GIMG(0x1636e18))

// FUN_007cddf0 @ 0x007cddf0 (SporeApp(V2).c:584601) [vcall_this]
int FUN_007cddf0(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (*(int **)(param_1 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 8) + 4))((void *)(*(int *)(param_1 + 8)));
    }
    param_1 = param_1 + 0x10;
    param_3 = param_3 + 0x10;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_007cde30 @ 0x007cde30 (SporeApp(V2).c:584619) [ci_lift, unknown_ret]
undefined4 FUN_007cde30_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      iVar1 = param_1[2];
      param_3[2] = iVar1;
      if (iVar1 != 0) {
        LOCK();
        *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
        UNLOCK();
      }
    }
    param_3 = param_3 + 4;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// eastl_copy_backward_impl_do_copy @ 0x007cde80 (SporeApp(V2).c:584643) [vcall_this]
undefined4 * eastl_copy_backward_impl_do_copy(int param_1, int param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar4 = param_2 + -0x10;
    puVar3 = param_3 + -4;
    *puVar3 = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    piVar1 = *(int **)(param_2 + -8);
    piVar2 = (int *)param_3[-2];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[-2] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_3 = puVar3;
    param_2 = iVar4;
  } while (iVar4 != param_1);
  return puVar3;
}

// FUN_007cdee0 @ 0x007cdee0 (SporeApp(V2).c:584678)
void FUN_007cdee0(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if ((*(byte *)this & 2) != 0) {
    fVar1 = param_1[1];
    fVar2 = param_1[2];
    fVar3 = *param_1;
    fVar4 = *(float *)((int)this + 0x24);
    fVar5 = *(float *)((int)this + 0x18);
    fVar6 = *(float *)((int)this + 0x30);
    fVar7 = *(float *)((int)this + 0x1c);
    fVar8 = *(float *)((int)this + 0x28);
    fVar9 = *(float *)((int)this + 0x34);
    *param_1 = *(float *)((int)this + 0x20) * fVar1 + *(float *)((int)this + 0x2c) * fVar2 +
               *(float *)((int)this + 0x14) * fVar3;
    param_1[1] = fVar5 * fVar3 + fVar4 * fVar1 + fVar6 * fVar2;
    param_1[2] = fVar7 * fVar3 + fVar8 * fVar1 + fVar9 * fVar2;
  }
  fVar1 = *(float *)((int)this + 0x10);
  fVar2 = param_1[1];
  fVar3 = *param_1;
  fVar4 = param_1[2];
  param_1[1] = fVar2 * fVar1;
  param_1[2] = fVar1 * fVar4;
  *param_1 = fVar3 * fVar1;
  fVar5 = *(float *)((int)this + 8);
  fVar6 = *(float *)((int)this + 0xc);
  *param_1 = *(float *)((int)this + 4) + fVar3 * fVar1;
  param_1[1] = fVar5 + fVar2 * fVar1;
  param_1[2] = fVar6 + fVar1 * fVar4;
  return;
}

// FUN_007cec80 @ 0x007cec80 (SporeApp(V2).c:584723) [ci_lift, code_label, regvars, vcall_this]
#undef DAT_01636e18
#define DAT_01636e18 (*(undefined4 *)GIMG(0x1636e18))
void FUN_007cec80_ghidra(void)
{
  extern uint LAB_007cdff0();
  extern uint LAB_007ce500();
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *extraout_ECX;
  
  FUN_007d4460();
  FUN_007d5ff0();
  FUN_007e09a0();
  FUN_007e12a0();
  FUN_007ef270();
  FUN_007efa10();
  FUN_007edc10();
  FUN_007ee450();
  FUN_00a99150();
  FUN_007d7f40();
  FUN_00aa7fa0(3,&LAB_007cdff0);
  FUN_00aa7fa0(4,&LAB_007ce500);
  piVar3 = (int *)PropertyManager();
  piVar1 = DAT_01636e18;
  if (DAT_01636e18 != (int *)0x0) {
    DAT_01636e18 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0xc6db66f9,0xea5118b1,&DAT_01636e18);
  if (cVar2 != '\0') {
    FUN_007cdcd0(extraout_ECX);
    return;
  }
  return;
}
#undef DAT_01636e18
#define DAT_01636e18 (*(int * *)GIMG(0x1636e18))

// FUN_007ced20 @ 0x007ced20 (SporeApp(V2).c:584759) [code_label, regvars, vcall_this]
void FUN_007ced20(undefined4 *param_1)
{
  extern uint LAB_01215a33();
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215a33;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01411b88;
  local_4 = 1;
  if (*(char *)(param_1 + 1) != '\0') {
    piVar2 = (int *)GetServer();
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1,param_1[7],0xffffd8f1);
    param_1[7] = 0;
    *(undefined1 *)(param_1 + 1) = 0;
  }
  iVar1 = param_1[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013eb394;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007ceda0 @ 0x007ceda0 (SporeApp(V2).c:584790)
void FUN_007ceda0(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 8) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 8) + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      return;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
  }
  return;
}

// FUN_007cede0 @ 0x007cede0 (SporeApp(V2).c:584820)
int FUN_007cede0(int param_1, int param_2, int param_3)
{
  int iVar1;
  int *piVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x10) {
    if (*(int *)(param_1 + 8) != 0) {
      piVar2 = (int *)(*(int *)(param_1 + 8) + 8);
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      LOCK();
      iVar1 = *piVar2;
      *piVar2 = *piVar2;
      UNLOCK();
      if (iVar1 < 1) {
        LOCK();
        *piVar2 = *piVar2 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar2 = *piVar2;
        UNLOCK();
      }
    }
    param_3 = param_3 + 0x10;
  }
  return param_3;
}

// FUN_007cee40 @ 0x007cee40 (SporeApp(V2).c:584854) [ci_lift, unknown_ret]
undefined4 FUN_007cee40_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    iVar2 = param_1[2];
    iVar3 = param_3[2];
    if (iVar2 != iVar3) {
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
        UNLOCK();
      }
      param_3[2] = iVar2;
      if (iVar3 != 0) {
        piVar1 = (int *)(iVar3 + 8);
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar2 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    param_3 = param_3 + 4;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007ceec0 @ 0x007ceec0 (SporeApp(V2).c:584901)
void FUN_007ceec0(int param_1, int param_2, undefined4 *param_3)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  
  while (puVar4 = param_3, param_2 != param_1) {
    iVar5 = param_2 + -0x10;
    param_3 = puVar4 + -4;
    *param_3 = *(undefined4 *)(param_2 + -0x10);
    puVar4[-3] = *(undefined4 *)(param_2 + -0xc);
    iVar2 = *(int *)(param_2 + -8);
    iVar3 = puVar4[-2];
    param_2 = iVar5;
    if (iVar2 != iVar3) {
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
        UNLOCK();
      }
      puVar4[-2] = iVar2;
      if (iVar3 != 0) {
        piVar1 = (int *)(iVar3 + 8);
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar2 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
  }
  return;
}

// FUN_007cef40 @ 0x007cef40 (SporeApp(V2).c:584952)
void FUN_007cef40(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01411b88;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}

// FUN_007cef60 @ 0x007cef60 (SporeApp(V2).c:584965) [code_label, frame, regvars, vcall_this]
void FUN_007cef60(uint *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120f8b8();
  uint uVar1;
  void **ppvVar2;
  uint uVar3;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f8b8;
  uVar1 = param_1[1];
  uVar3 = *param_1;
  local_4 = 0;
  ppvVar2 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar2, uVar3 < uVar1; uVar3 = uVar3 + 0x10) {
    if (*(int **)(uVar3 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(uVar3 + 8) + 4))((void *)(*(int *)(uVar3 + 8)));
    }
    ppvVar2 = ExceptionList;
  }
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007cefd0 @ 0x007cefd0 (SporeApp(V2).c:584996)
void FUN_007cefd0(uint param_1, uint param_2)
{
  int iVar1;
  int *piVar2;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x10) {
    if (*(int *)(param_1 + 8) != 0) {
      piVar2 = (int *)(*(int *)(param_1 + 8) + 8);
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      LOCK();
      iVar1 = *piVar2;
      *piVar2 = *piVar2;
      UNLOCK();
      if (iVar1 < 1) {
        LOCK();
        *piVar2 = *piVar2 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar2 = *piVar2;
        UNLOCK();
      }
    }
  }
  return;
}

// FUN_007cf020 @ 0x007cf020 (SporeApp(V2).c:585029) [code_label, frame, regvars, vcall_this]
void FUN_007cf020(uint *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120f8b8();
  uint uVar1;
  void **ppvVar2;
  uint uVar3;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f8b8;
  uVar1 = param_1[1];
  uVar3 = *param_1;
  uStack_4 = 0;
  ppvVar2 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar2, uVar3 < uVar1; uVar3 = uVar3 + 0x10) {
    if (*(int **)(uVar3 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(uVar3 + 8) + 4))((void *)(*(int *)(uVar3 + 8)));
    }
    ppvVar2 = ExceptionList;
  }
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_007cf030 @ 0x007cf030 (SporeApp(V2).c:585060) [frame]
void FUN_007cf030(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = param_2;
  puVar2 = param_1;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 3) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 3;
    uVar5 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 8,&DAT_013ebc58,0);
    }
    puVar3 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar2);
    puVar6 = puVar3;
    for (uVar5 = uVar1; uVar5 != 0; uVar5 = uVar5 - 1) {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *param_3;
        puVar6[1] = param_3[1];
      }
      puVar6 = puVar6 + 2;
    }
    uVar4 = FUN_0099efa0((int)param_1,*(int *)((int)this + 4),puVar3 + uVar1 * 2);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar2;
    *(undefined4 *)((int)this + 4) = uVar4;
    *(undefined4 **)((int)this + 8) = puVar2 + param_2 * 2;
  }
  else if (param_2 != 0) {
    local_8 = *param_3;
    local_4 = param_3[1];
    puVar6 = *(undefined4 **)((int)this + 4);
    param_3 = (undefined4 *)(iVar7 - (int)param_1 >> 3);
    if (param_2 < param_3) {
      iVar7 = param_2 * 8;
      param_3 = puVar6 + param_2 * -2;
      FUN_0076ffd0(&param_1,param_3,puVar6,puVar6);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_0073fe50((int)puVar2,(int)param_3,puVar6);
      FUN_00a52da0(puVar2,puVar2 + uVar1 * 2,&local_8);
      return;
    }
    iVar7 = param_2 - (int)param_3;
    FUN_006ac440(puVar6,iVar7,&local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 8;
    FUN_0076ffd0(&param_1,puVar2,puVar6,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_3 * 8;
    FUN_00a52da0(puVar2,puVar6,&local_8);
    return;
  }
  return;
}
#undef local_8
#undef local_4

// FUN_007cf1f0 @ 0x007cf1f0 (SporeApp(V2).c:585137)
void FUN_007cf1f0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  size_t sVar2;
  void *_Dst;
  void *pvVar3;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 2;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-2];
      puVar1[1] = puVar1[-1];
    }
    sVar2 = (*(int *)((int)this + 4) + -8) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar2 >> 3) * -8),param_1,sVar2);
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 3;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_007cf29f;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 8,&DAT_013ebc58,0);
LAB_007cf29f: ;
  sVar2 = (int)param_1 - (int)*(void **)this;
  pvVar3 = memcpy(_Dst,*(void **)this,sVar2);
  puVar1 = (undefined4 *)((int)pvVar3 + ((int)sVar2 >> 3) * 8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
  }
  sVar2 = *(int *)((int)this + 4) - (int)param_1;
  pvVar3 = memcpy(puVar1 + 2,param_1,sVar2);
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar3 + ((int)sVar2 >> 3) * 8);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 8);
  return;
}

// FUN_007cf310 @ 0x007cf310 (SporeApp(V2).c:585195) [frame]
void FUN_007cf310(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 4) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 4;
    uVar2 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar2 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar2) {
      param_2 = uVar2;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 << 4,&DAT_013ebc58,0);
    }
    puVar4 = (undefined4 *)do_move_start_1c1e80(*(undefined4 **)this,param_1,puVar3);
    FUN_0088f820(puVar4,uVar1,param_3);
    uVar5 = do_move_start_1c1e80(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar1 * 4);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (iVar7 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 4;
  }
  else if (param_2 != 0) {
    local_10 = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_c = param_3[1];
    local_8 = param_3[2];
    local_4 = param_3[3];
    uVar2 = iVar7 - (int)param_1 >> 4;
    if (uVar2 <= param_2) {
      iVar7 = param_2 - uVar2;
      FUN_0088f820(puVar3,iVar7,&local_10);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x10;
      FUN_007f1890(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x10;
      FUN_00898580(puVar4,puVar3,&local_10);
      return;
    }
    iVar6 = param_2 * 0x10;
    iVar7 = param_2 * -4;
    FUN_007f1890(&param_3,puVar3 + iVar7,puVar3,puVar3);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6;
    do_copy_c7ead0((int)param_1,(int)(puVar3 + iVar7),puVar3);
    FUN_00898580(puVar4,puVar4 + uVar1 * 4,&local_10);
    return;
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// V16_clear @ 0x007cf4b0 (SporeApp(V2).c:585270)
void V16_clear(uint *param_1)
{
  FUN_007cefd0(*param_1,param_1[1]);
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  return;
}

// FUN_007cf4e0 @ 0x007cf4e0 (SporeApp(V2).c:585282) [code_label, regvars]
void FUN_007cf4e0(int param_1)
{
  extern uint LAB_01215a6c();
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_01215a6c;
  local_c = ExceptionList;
  local_4 = 3;
  ExceptionList = &local_c;
  FUN_004b5440((int *)(param_1 + 100));
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_00f47380(*(int *)(param_1 + 0x4c));
  }
  FUN_007cefd0(*(uint *)(param_1 + 0x34),*(uint *)(param_1 + 0x38));
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_00f47380(*(int *)(param_1 + 0x34));
  }
  local_4 = local_4 & 0xffffff00;
  FUN_007cef60((uint *)(param_1 + 0x1c));
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  ExceptionList = local_c;
  return;
}

// FUN_007cf570 @ 0x007cf570 (SporeApp(V2).c:585312)
int FUN_007cf570(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = (int)param_1 - *(int *)this >> 3;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      return *(int *)this + iVar2 * 8;
    }
  }
  else {
    FUN_007cf1f0(this,param_1,param_2);
  }
  return *(int *)this + iVar2 * 8;
}

// createBig @ 0x007cf5d0 (SporeApp(V2).c:585336)
undefined4 * createBig(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x78,&DAT_013ebc58,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[0xd] = 0;
    puVar1[0xe] = 0;
    puVar1[0xf] = 0;
    puVar1[0x13] = 0;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
    puVar1[0x19] = 0;
    puVar1[0x1a] = 0;
    puVar1[0x1b] = 0;
    *param_1 = puVar1;
    return param_1;
  }
  *param_1 = 0;
  return param_1;
}

// Vec8_resize @ 0x007cf630 (SporeApp(V2).c:585368) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_007cf630_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = *(int *)this;
  if ((uint)((int)*(undefined4 **)((int)this + 4) - iVar1 >> 3) < param_1) {
    local_8 = 0;
    local_4 = 0;
    FUN_007cf030(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - iVar1 >> 3),&local_8);
    return GHIDRA_UNKNOWN_RET;
  }
  return (undefined4)erase_0a5f80(this,(undefined4 *)(iVar1 + param_1 * 8),*(undefined4 **)((int)this + 4));
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4

// FUN_007cf690 @ 0x007cf690 (SporeApp(V2).c:585389)
int * FUN_007cf690(void *this, int *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00ec4ac0(*(int *)this,(int)puVar1,param_2);
  if (puVar2 != puVar1) {
    if ((puVar2[1] <= param_2[1]) && ((param_2[1] != puVar2[1] || (*puVar2 <= *param_2)))) {
      *param_1 = (int)puVar2;
      *(undefined1 *)(param_1 + 1) = 0;
      return param_1;
    }
  }
  iVar3 = FUN_007cf570(this,puVar2,param_2);
  *param_1 = iVar3;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_007cf6f0 @ 0x007cf6f0 (SporeApp(V2).c:585413) [frame]
void FUN_007cf6f0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar3 = (int)puVar1 - *(int *)this >> 4;
  if (uVar3 < param_1) {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_007cf310(this,puVar1,param_1 - uVar3,&local_10);
    return;
  }
  puVar2 = (undefined4 *)(param_1 * 0x10 + *(int *)this);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1,puVar1,puVar2);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar1 - (int)puVar2 >> 4) * -0x10;
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_007cf760 @ 0x007cf760 (SporeApp(V2).c:585442)
void FUN_007cf760(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 4;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-4];
      puVar1[1] = puVar1[-3];
      iVar2 = puVar1[-2];
      puVar1[2] = iVar2;
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
        UNLOCK();
      }
    }
    FUN_007ceec0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    FUN_00576650(param_1 + 2,param_2[2]);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 4;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_007cf82a;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 << 4,&DAT_013ebc58,0);
LAB_007cf82a: ;
  puVar1 = *(undefined4 **)this;
  puVar3 = (undefined4 *)FUN_007cde30(puVar1,param_1,local_8);
  FUN_007cede0((int)puVar1,(int)param_1,(int)local_8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    iVar2 = param_2[2];
    puVar3[2] = iVar2;
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
      UNLOCK();
    }
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar4 = FUN_007cde30(param_1,puVar1,puVar3 + 4);
  FUN_007cede0((int)param_1,(int)puVar1,(int)(puVar3 + 4));
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 4;
  return;
}

// FUN_007cf8d0 @ 0x007cf8d0 (SporeApp(V2).c:585517) [code_label]
undefined4 FUN_007cf8d0(void *this, int param_1, undefined4 *param_2)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  
  if (param_1 != *(int *)((int)this + 0x1c)) {
    return param_1 & 0xffffff00;
  }
  uVar3 = *param_2;
  uVar4 = param_2[10];
  iVar7 = param_2[2];
  iVar5 = param_2[8];
  if ((iVar7 != 0) && (uVar4 != 0)) {
    uVar6 = *(uint *)((int)this + 8);
    piVar1 = (int *)((int)this + 8);
    if (uVar6 == *(uint *)((int)this + 0xc)) {
      uVar6 = Vec8_resize(piVar1,uVar4);
    }
    if (uVar4 == *(int *)((int)this + 0xc) - *piVar1 >> 3) {
      piVar2 = (int *)(*piVar1 + iVar5 * 8);
      if (*(int *)(*piVar1 + iVar5 * 8) == 0) {
        *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
      }
      *piVar2 = iVar7;
      *(undefined4 *)(*piVar1 + 4 + iVar5 * 8) = uVar3;
      return CONCAT31((int3)((uint)piVar2 >> 8),1);
    }
    return uVar6 & 0xffffff00;
  }
  iVar7 = *(int *)((int)this + 8);
  piVar1 = (int *)((int)this + 8);
  if (iVar7 != *(int *)((int)this + 0xc)) {
    uVar6 = *(int *)((int)this + 0xc) - *piVar1 >> 3;
    if (uVar4 != uVar6) return uVar6 & 0xffffff00;
    if (*(int *)(*piVar1 + iVar5 * 8) != 0) {
      *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + -1;
    }
    *(undefined4 *)(*piVar1 + iVar5 * 8) = 0;
    iVar7 = *piVar1;
    *(undefined4 *)(iVar7 + 4 + iVar5 * 8) = 0;
    if (*(int *)((int)this + 0x20) == 0) {
      iVar7 = erase_0a5f80(piVar1,(undefined4 *)*piVar1,*(undefined4 **)((int)this + 0xc));
    }
  }
  return CONCAT31((int3)((uint)iVar7 >> 8),1);
}

// FUN_007cf9b0 @ 0x007cf9b0 (SporeApp(V2).c:585573) [code_label, frame, regvars, vcall_this]
void FUN_007cf9b0(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120c8b8();
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = ExceptionList;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120c8b8;
  ExceptionList = &local_c;
  iVar3 = param_1[8];
  iVar4 = param_1[7];
  *param_1 = 0;
  piStack_10 = param_1;
  for (; iVar4 != iVar3; iVar4 = iVar4 + 0x10) {
    piVar1 = *(int **)(iVar4 + 8);
    if (piVar1 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
      if (cVar2 == '\0') {
        *param_1 = *param_1 + 1;
      }
      else {
        piStack_10 = (int *)0x0;
        uStack_4 = 0;
        (**(code **)(*piVar1 + 0x14))((void *)(piVar1), &piStack_10);
        FUN_004b54b0(param_1 + 0x19,(int *)&piStack_10);
        piVar1 = *(int **)(iVar4 + 8);
        if (piVar1 != (int *)0x0) {
          *(undefined4 *)(iVar4 + 8) = 0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        uStack_4 = 0xffffffff;
        if (piStack_10 != (int *)0x0) {
          (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
        }
      }
    }
  }
  for (iVar3 = param_1[0xd]; iVar3 != param_1[0xe]; iVar3 = iVar3 + 0x10) {
    if ((*(int *)(iVar3 + 8) != 0) && ((*(byte *)(*(int *)(iVar3 + 8) + 4) & 1) == 0)) {
      *param_1 = *param_1 + 1;
    }
  }
  ExceptionList = local_c;
  return;
}
#undef piStack_10
#undef local_c
#undef puStack_8
#undef uStack_4

// PtrX_reset @ 0x007cfa90 (SporeApp(V2).c:585628)
void PtrX_reset(int *param_1)
{
  int iVar1;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    FUN_007cf4e0(iVar1);
    FUN_00f47380(iVar1);
  }
  *param_1 = 0;
  return;
}

// checkPtr @ 0x007cfac0 (SporeApp(V2).c:585644)
undefined4 checkPtr(undefined4 *param_1)
{
  if (*(int *)*param_1 != 0) {
    FUN_007cf9b0((int *)*param_1);
  }
  return CONCAT31((int3)((uint)*param_1 >> 8),*(int *)*param_1 == 0);
}

// FUN_007cfae0 @ 0x007cfae0 (SporeApp(V2).c:585655) [code_label, regvars]
int * FUN_007cfae0(void *this, uint param_1)
{
  extern uint LAB_01212a18();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x18;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x418;
  local_4 = 0;
  FUN_007cf6f0(this,param_1);
  ExceptionList = local_c;
  return this;
}

// MapW_tryInsert @ 0x007cfb40 (SporeApp(V2).c:585679)
int MapW_tryInsert(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar3 = (int)param_1 - *(int *)this >> 4;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      iVar2 = param_2[2];
      puVar1[2] = iVar2;
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
        UNLOCK();
        return iVar3 * 0x10 + *(int *)this;
      }
    }
  }
  else {
    FUN_007cf760(this,param_1,param_2);
  }
  return iVar3 * 0x10 + *(int *)this;
}

// FUN_007cfbb0 @ 0x007cfbb0 (SporeApp(V2).c:585711)
void FUN_007cfbb0(undefined4 *param_1)
{
  void *pvVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  pvVar1 = (void *)param_1[2];
  pvVar2 = (void *)param_1[1];
  memcpy(pvVar2,pvVar1,0);
  param_1[2] = param_1[2] + ((int)pvVar1 - (int)pvVar2 >> 3) * -8;
  puVar3 = (undefined4 *)param_1[0xd];
  puVar4 = (undefined4 *)param_1[0xe];
  uVar5 = FUN_007cee40(puVar4,puVar4,puVar3);
  FUN_007cefd0(uVar5,param_1[0xe]);
  param_1[0xe] = param_1[0xe] + ((int)puVar4 - (int)puVar3 >> 4) * -0x10;
  FUN_006130e0(param_1 + 7,(undefined4 *)param_1[7],(undefined4 *)param_1[8]);
  pvVar1 = (void *)param_1[0x14];
  pvVar2 = (void *)param_1[0x13];
  memcpy(pvVar2,pvVar1,0);
  param_1[0x14] = param_1[0x14] + ((int)pvVar1 - (int)pvVar2 >> 3) * -8;
  FUN_00533500(param_1 + 0x19,(int *)param_1[0x19],(int *)param_1[0x1a]);
  *param_1 = 0;
  return;
}

// W_clear @ 0x007cfc60 (SporeApp(V2).c:585741)
void W_clear(undefined4 *param_1)
{
  FUN_007cfbb0((undefined4 *)*param_1);
  return;
}

// FUN_007cfc70 @ 0x007cfc70 (SporeApp(V2).c:585750)
int * FUN_007cfc70(void *this, int *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)lower_bound_1c26d0(*(uint **)this,(int)puVar1,param_2);
  if (puVar2 != puVar1) {
    if ((puVar2[1] <= param_2[1]) && ((param_2[1] != puVar2[1] || (*puVar2 <= *param_2)))) {
      *param_1 = (int)puVar2;
      *(undefined1 *)(param_1 + 1) = 0;
      return param_1;
    }
  }
  iVar3 = MapW_tryInsert(this,puVar2,param_2);
  *param_1 = iVar3;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_007cfcd0 @ 0x007cfcd0 (SporeApp(V2).c:585774) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_007cfcd0_ghidra(void *this, int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_01215ab8();
  void *pvVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 unaff_ESI;
  uint *puVar8;
  undefined4 unaff_EDI;
  ulonglong uVar9;
#define puStack_78 GHIDRA_FVAR(uint *, 0x78)
#define local_74 GHIDRA_FVAR(void *, 0x74)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(char, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define cStack_60 GHIDRA_FVAR(char, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define cStack_58 GHIDRA_FVAR(char, 0x58)
#define local_54 GHIDRA_FARR(uint, [3], 0x54)
#define auStack_48 GHIDRA_FARR(uint, [7], 0x48)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215ab8;
  local_c = ExceptionList;
  if (0 < (int)param_1) {
    local_70 = param_1;
    puVar8 = param_2;
    ExceptionList = &local_c;
    local_74 = this;
    do {
      uVar6 = puVar8[2];
      if ((int)uVar6 < 0x13) {
        if (uVar6 == 0x12) {
          FUN_007d00e0(this,*puVar8,puVar8[1]);
        }
        else if (uVar6 == 0) {
          param_1 = (int *)0x0;
          uStack_1c = *puVar8;
          uStack_18 = puVar8[1];
          iStack_14 = 0;
          local_4 = 1;
          FUN_007cfc70((void *)((int)this + 0x34),&iStack_64,&uStack_1c);
          if (iStack_14 != 0) {
            piVar4 = (int *)(iStack_14 + 8);
            LOCK();
            *piVar4 = *piVar4 + -1;
            UNLOCK();
            LOCK();
            iVar5 = *piVar4;
            *piVar4 = *piVar4;
            UNLOCK();
            if (iVar5 < 1) {
              LOCK();
              *piVar4 = *piVar4 + 1;
              UNLOCK();
            }
            else {
              LOCK();
              *piVar4 = *piVar4;
              UNLOCK();
            }
          }
          local_4 = 0xffffffff;
          if (cStack_60 != '\0') {
            piVar4 = (int *)FUN_0067dd60();
            iVar5 = (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), *puVar8,0,puVar8[1],0);
            FUN_00576650((void *)(iStack_64 + 8),iVar5);
            this = local_74;
          }
        }
        else if (uVar6 == 2) {
          param_1 = (int *)0x0;
          local_2c = *puVar8;
          local_28 = puVar8[1];
          local_24 = (int *)0x0;
          GHIDRA_PART(uchar, local_4, 0) = 3;
          GHIDRA_PART(uint3, local_4, 1) = 0;
          FUN_007cabc0((void *)((int)this + 0x1c),&local_6c,&local_2c);
          local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
          if (local_24 != (int *)0x0) {
            (**(code **)(*local_24 + 4))((void *)(local_24));
          }
          local_4 = 0xffffffff;
          if (local_68 != '\0') {
            local_54[0] = *puVar8;
            local_54[2] = puVar8[1];
            local_54[1] = 0xe6bce5;
            param_2 = (uint *)0x0;
            param_1 = (int *)0x0;
            local_4 = 5;
            piVar3 = (int *)FUN_0067dcd0();
            piVar4 = param_1;
            if (param_1 != (int *)0x0) {
              param_1 = (int *)0x0;
              (**(code **)(*piVar4 + 4))((void *)(piVar4));
            }
            puVar7 = param_2;
            if (param_2 != (uint *)0x0) {
              param_2 = (uint *)0x0;
              (**(code **)(*puVar7 + 4))((void *)(puVar7));
            }
            cVar2 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3), local_54,&param_2,&param_1,0,0,0,0,0);
            if (cVar2 == '\0') {
              local_54[1] = 0x2f4e681b;
              piVar3 = (int *)FUN_0067dcd0();
              piVar4 = param_1;
              if (param_1 != (int *)0x0) {
                param_1 = (int *)0x0;
                (**(code **)(*piVar4 + 4))((void *)(piVar4));
              }
              puVar7 = param_2;
              if (param_2 != (uint *)0x0) {
                param_2 = (uint *)0x0;
                (**(code **)(*puVar7 + 4))((void *)(puVar7));
              }
              (**(code **)(*piVar3 + 0x10))((void *)(piVar3), local_54,&param_2,&param_1,0,0,0,0,0);
            }
            if (param_2 == (uint *)0x0) {
              if (param_1 != (int *)0x0) {
                FUN_004b54b0((void *)((int)this + 100),(int *)&param_1);
              }
            }
            else {
              FUN_00ac9480((void *)(local_6c + 8),(int *)&param_2);
            }
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),4);
            puVar7 = param_2;
            if (param_1 != (int *)0x0) {
              (**(code **)(*param_1 + 4))((void *)(param_1));
              puVar7 = param_2;
            }
            goto LAB_007d00a7;
          }
        }
      }
      else if ((uVar6 == 0x102) &&
              (FUN_007cf690((void *)((int)this + 0x4c),&iStack_5c,puVar8), cStack_58 != '\0')) {
        auStack_48[3] = 0;
        auStack_48[4] = 0;
        auStack_48[5] = 2;
        puStack_78 = (uint *)0x0;
        local_4 = 6;
        piVar4 = (int *)PropertyManager();
        puVar7 = puStack_78;
        if (puStack_78 != (uint *)0x0) {
          puStack_78 = (uint *)0x0;
          (**(code **)(*puVar7 + 4))((void *)(puVar7));
        }
        uVar9 = __aullshr(0x20,puVar8[1]);
        cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), *puVar8,(int)uVar9,&puStack_78);
        puVar7 = puStack_78;
        this = local_74;
        if (cVar2 != '\0') {
          auStack_48[0] = 0;
          auStack_48[1] = 0;
          auStack_48[2] = 0;
          iVar5 = 0;
          do {
            uVar6 = FUN_006a1250((int *)puStack_78,iVar5 + 0xf9efbb,auStack_48,unaff_EDI,unaff_ESI);
            pvVar1 = local_74;
            if ((char)uVar6 != '\0') {
              auStack_48[3] = auStack_48[0];
              auStack_48[4] = auStack_48[2];
              FUN_007cfcd0(local_74,(int *)&DAT_00000001,auStack_48 + 3);
              this = pvVar1;
            }
            iVar5 = iVar5 + 1;
            puVar7 = puStack_78;
          } while (iVar5 < 4);
        }
LAB_007d00a7: ;
        local_4 = 0xffffffff;
        if (puVar7 != (uint *)0x0) {
          (**(code **)(*puVar7 + 4))((void *)(puVar7));
        }
      }
      puVar8 = puVar8 + 4;
      local_70 = (int *)((int)local_70 + -1);
    } while (local_70 != (int *)0x0);
  }
  ExceptionList = local_c;
  return;
}
#undef puStack_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef iStack_64
#undef cStack_60
#undef iStack_5c
#undef cStack_58
#undef local_54
#undef auStack_48
#undef local_2c
#undef local_28
#undef local_24
#undef uStack_1c
#undef uStack_18
#undef iStack_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007d00e0 @ 0x007d00e0 (SporeApp(V2).c:585974) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_007d00e0_ghidra(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x440);
  extern uint LAB_0120fa0b();
  undefined4 stack0xfffffbc0;
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int unaff_EBX;
#define iStack_43c GHIDRA_FVAR(int, 0x43c)
#define local_438 GHIDRA_FVAR(int, 0x438)
#define local_434 GHIDRA_FVAR(char, 0x434)
#define puStack_430 GHIDRA_FVAR(uint *, 0x430)
#define puStack_420 GHIDRA_FVAR(uint *, 0x420)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_0120fa0b;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  FUN_007cf690((void *)((int)this + 4),&local_438,&param_1);
  if (local_434 != '\0') {
    piVar2 = (int *)FUN_0067ddd0();
    uVar1 = param_2;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x6c))((void *)(piVar2), param_1,param_2,0,0);
    FUN_007cfae0(&stack0xfffffbc0,(uint)piVar2);
    uStack_1c = 0;
    piVar3 = (int *)FUN_0067ddd0();
    (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), param_1,uVar1,unaff_EBX,iStack_43c - unaff_EBX >> 4);
    FUN_007cfcd0(this,piVar2,puStack_430);
    *(int *)this = (*(int *)((int)this + 0x20) - *(int *)((int)this + 0x1c) >> 4) +
                   (*(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 4);
    if ((puStack_430 != (uint *)0x0) && (puStack_430 != puStack_420)) {
      FUN_00f47380((int)puStack_430);
    }
  }
  ExceptionList = local_14;
  return;
}
#undef iStack_43c
#undef local_438
#undef local_434
#undef puStack_430
#undef puStack_420
#undef uStack_1c
#undef local_14
#undef puStack_10
#undef uStack_c

// W2_f @ 0x007d01d0 (SporeApp(V2).c:586017) [ci_lift]
void FUN_007d01d0_ghidra(void *this, uint param_1, undefined4 param_2)
{
  FUN_007d00e0(*(void **)this,param_1,param_2);
  return;
}

// FUN_007d01f0 @ 0x007d01f0 (SporeApp(V2).c:586026) [vcall_this]
int * FUN_007d01f0(int *param_1, ushort *param_2)
{
  ushort *puVar1;
  
  puVar1 = param_2;
  param_2 = (ushort *)(uint)*param_2;
  FUN_0093a9d0(param_1,(undefined2 *)&param_2,1,0);
  param_2 = *(ushort **)(puVar1 + 8);
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  (**(code **)(*param_1 + 0x38))((void *)(param_1), puVar1 + 10,0x24);
  (**(code **)(*param_1 + 0x38))((void *)(param_1), puVar1 + 2,0xc);
  return param_1;
}

// FUN_007d0250 @ 0x007d0250 (SporeApp(V2).c:586043)
int * FUN_007d0250(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = param_2;
  piVar2 = (int *)(param_2[1] - *param_2 >> 2);
  param_2 = piVar2;
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    do {
      param_2 = *(int **)(*piVar1 + (int)piVar3 * 4);
      FUN_0093aa70(param_1,(uint *)&param_2,1,0);
      piVar3 = (int *)((int)piVar3 + 1);
    } while (piVar3 < piVar2);
  }
  return param_1;
}

// FUN_007d02b0 @ 0x007d02b0 (SporeApp(V2).c:586067) [frame]
int * FUN_007d02b0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar4 = param_2;
  piVar2 = param_1;
  uVar5 = param_2[1] - *param_2 >> 3;
  local_4 = uVar5;
  FUN_0093aa70(param_1,&local_4,1,0);
  uVar3 = 0;
  if (uVar5 != 0) {
    do {
      param_1 = *(int **)(*piVar4 + uVar3 * 8);
      iVar1 = *piVar4 + uVar3 * 8;
      FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
      param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),*(undefined1 *)(iVar1 + 4));
      FUN_0093a9a0(piVar2,&param_1,1);
      param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),*(undefined1 *)(iVar1 + 5));
      FUN_0093a9a0(piVar2,&param_1,1);
      uVar3 = uVar3 + 1;
      piVar4 = param_2;
    } while (uVar3 < uVar5);
  }
  return piVar2;
}
#undef local_4

// FUN_007d0340 @ 0x007d0340 (SporeApp(V2).c:586101)
void FUN_007d0340(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_007d0360 @ 0x007d0360 (SporeApp(V2).c:586115) [ci_lift, regvars, stackref, vcall_this]
void FUN_007d0360_ghidra(int *param_1, int param_2)
{
  undefined4 stack0xfffffffc;
  (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2,8);
  FUN_007d0250(param_1,(int *)(param_2 + 8));
  FUN_0093aa70(param_1,(uint *)&stack0xfffffffc,1,0);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffffc,1,0);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffffc,1,0);
  FUN_0093a9a0(param_1,&stack0xfffffffc,1);
  return;
}

// FUN_007d03f0 @ 0x007d03f0 (SporeApp(V2).c:586129)
void FUN_007d03f0(int *param_1, uint param_2)
{
  uint uVar1;
  int *piVar2;
  
  uVar1 = param_2;
  param_2 = *(uint *)(param_2 + 0x14);
  FUN_0093aa70(param_1,&param_2,1,0);
  for (piVar2 = *(int **)(uVar1 + 8); piVar2 != (int *)(uVar1 + 4); piVar2 = eastl_RBTreeIncrement(piVar2)) {
    param_2 = piVar2[4];
    FUN_0093aa70(param_1,&param_2,1,0);
  }
  return;
}

// FUN_007d0450 @ 0x007d0450 (SporeApp(V2).c:586147)
int * FUN_007d0450(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = param_2;
  piVar2 = (int *)((param_2[1] - *param_2) / 0x2c);
  param_2 = piVar2;
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  if (piVar2 != (int *)0x0) {
    iVar3 = 0;
    do {
      FUN_007d0360(param_1,*piVar1 + iVar3);
      iVar3 = iVar3 + 0x2c;
      piVar2 = (int *)((int)piVar2 + -1);
    } while (piVar2 != (int *)0x0);
  }
  return param_1;
}

// FUN_007d04b0 @ 0x007d04b0 (SporeApp(V2).c:586171) [frame, vcall_this]
int * FUN_007d04b0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar3 = param_2;
  piVar2 = param_1;
  piVar1 = (int *)((param_2[1] - *param_2) / 0x68);
  param_2 = piVar1;
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  if (piVar1 != (int *)0x0) {
    iVar4 = 0;
    param_1 = piVar1;
    do {
      iVar5 = *piVar3 + iVar4;
      param_2 = (int *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),*(undefined1 *)(*piVar3 + iVar4));
      FUN_0093a9a0(piVar2,&param_2,1);
      param_2 = *(int **)(iVar5 + 4);
      FUN_0093aa70(piVar2,(uint *)&param_2,1,0);
      param_2 = (int *)(uint)*(ushort *)(iVar5 + 8);
      FUN_0093a9d0(piVar2,(undefined2 *)&param_2,1,0);
      local_4 = *(uint *)(iVar5 + 0x18);
      FUN_0093aa70(piVar2,&local_4,1,0);
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), iVar5 + 0x1c,0x24);
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), iVar5 + 0xc,0xc);
      FUN_007d03f0(piVar2,iVar5 + 0x4c);
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), iVar5 + 0x40,0xc);
      iVar4 = iVar4 + 0x68;
      param_1 = (int *)((int)param_1 + -1);
    } while (param_1 != (int *)0x0);
  }
  return piVar2;
}
#undef local_4

// FUN_007d05b0 @ 0x007d05b0 (SporeApp(V2).c:586212) [ci_lift, unknown_ret]
undefined4 FUN_007d05b0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((int)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x14,&DAT_013ebc58,0);
  if (piVar1 + 4 != (int *)0x0) {
    piVar1[4] = *param_3;
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007d0630 @ 0x007d0630 (SporeApp(V2).c:586238)
int FUN_007d0630(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x2c;
    param_3 = param_3 + 0x2c;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_007d0670 @ 0x007d0670 (SporeApp(V2).c:586259)
int FUN_007d0670(int param_1)
{
  int iVar1;
  
  *(undefined2 *)(param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = DAT_01636f68;
  *(undefined4 *)(param_1 + 0x10) = DAT_01636f6c;
  *(undefined4 *)(param_1 + 0x14) = DAT_01636f70;
  *(undefined4 *)(param_1 + 0x18) = 0x3f800000;
  FUN_0041cb40((void *)(param_1 + 0x1c),(undefined4 *)&DAT_016370e8);
  iVar1 = param_1 + 0x50;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(int *)(param_1 + 0x54) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  return param_1;
}

// FUN_007d06e0 @ 0x007d06e0 (SporeApp(V2).c:586285)
void FUN_007d06e0(int param_1)
{
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x58));
  return;
}

// FUN_007d06f0 @ 0x007d06f0 (SporeApp(V2).c:586294) [ci_lift, regvars, stackref, vcall_this]
void FUN_007d06f0_ghidra(int *param_1, uint param_2)
{
  undefined4 stack0x00000000;
  uint uVar1;
  
  uVar1 = param_2;
  param_2 = *(uint *)(param_2 + 0xc);
  FUN_0093aa70(param_1,&param_2,1,0);
  param_2 = *(uint *)(uVar1 + 0x10);
  FUN_0093aa70(param_1,&param_2,1,0);
  (**(code **)(*param_1 + 0x38))((void *)(param_1), uVar1 + 0x14,0xc);
  FUN_0093aa70(param_1,(uint *)&stack0x00000000,1,0);
  FUN_0093aa70(param_1,(uint *)&stack0x00000000,1,0);
  FUN_0093aa70(param_1,(uint *)&stack0x00000000,1,0);
  FUN_0093aa70(param_1,(uint *)&stack0x00000000,1,0);
  FUN_007d0450(param_1,(int *)(uVar1 + 0x30));
  FUN_007d02b0(param_1,(int *)(uVar1 + 0x44));
  FUN_007d04b0(param_1,(int *)(uVar1 + 0x58));
  FUN_0053bd00(param_1,(int *)(uVar1 + 0x6c));
  FUN_0093aa70(param_1,(uint *)&stack0x00000000,1,0);
  FUN_0093a9a0(param_1,&stack0x00000000,1);
  FUN_0093a9a0(param_1,&stack0x00000000,1);
  FUN_0093aa70(param_1,(uint *)&stack0x00000000,1,0);
  return;
}

// FUN_007d0850 @ 0x007d0850 (SporeApp(V2).c:586322) [code_label]
undefined4 * FUN_007d0850(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_007d08a5();
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar1 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      bVar1 = *param_2 < piVar3[4];
      if (bVar1) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar3;
  if (bVar1) {
    if (piVar3 == *(int **)((int)this + 8)) goto LAB_007d08a5;
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if (*piVar2 <= piVar4[4]) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_007d08a5: ;
  FUN_007d05b0(this,&param_2,piVar3,piVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_007d08e0 @ 0x007d08e0 (SporeApp(V2).c:586365)
void FUN_007d08e0(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x2c) {
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_007d0920 @ 0x007d0920 (SporeApp(V2).c:586381)
undefined4 * FUN_007d0920(int *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,&DAT_013ebc58,0);
  if (puVar1 + 4 != (int *)0x0) {
    puVar1[4] = param_1[4];
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = param_2;
  *(char *)(puVar1 + 3) = (char)param_1[3];
  if ((int *)*param_1 != (int *)0x0) {
    puVar2 = FUN_007d0920((int *)*param_1,puVar1);
    *puVar1 = puVar2;
  }
  puVar4 = puVar1;
  for (puVar2 = (undefined4 *)param_1[1]; puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[1]) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,&DAT_013ebc58,0);
    if (puVar3 + 4 != (undefined4 *)0x0) {
      puVar3[4] = puVar2[4];
    }
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = puVar4;
    *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(puVar2 + 3);
    puVar4[1] = puVar3;
    if ((int *)*puVar2 != (int *)0x0) {
      puVar4 = FUN_007d0920((int *)*puVar2,puVar3);
      *puVar3 = puVar4;
    }
    puVar4 = puVar3;
  }
  return puVar1;
}

// FUN_007d0a00 @ 0x007d0a00 (SporeApp(V2).c:586424)
int FUN_007d0a00(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 0x68) {
    puVar2 = *(undefined4 **)(param_1 + 0x58);
    while (puVar2 != (undefined4 *)0x0) {
      sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar2);
      puVar1 = (undefined4 *)puVar2[1];
      FUN_00f47380((int)puVar2);
      puVar2 = puVar1;
    }
    param_3 = param_3 + 0x68;
  }
  return param_3;
}

// FUN_007d0a60 @ 0x007d0a60 (SporeApp(V2).c:586445)
undefined4 * FUN_007d0a60(void *this, undefined4 *param_1, int *param_2)
{
  FUN_007d0850(this,param_1,param_2);
  return param_1;
}

// FUN_007d0a90 @ 0x007d0a90 (SporeApp(V2).c:586454)
void FUN_007d0a90(uint *param_1)
{
  uint uVar1;
  
  FUN_007d08e0(*param_1,param_1[1]);
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  return;
}

// sym_1_c78cf0 @ 0x007d0ac0 (SporeApp(V2).c:586469)
int sym_1_c78cf0(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)((int)this + 8) = 0;
  puVar1 = (undefined4 *)((int)this + 4);
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *puVar1 = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    puVar5 = FUN_007d0920(*(int **)(param_1 + 0xc),puVar1);
    *(undefined4 **)((int)this + 0xc) = puVar5;
    puVar4 = (undefined4 *)*puVar5;
    puVar3 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar2;
      puVar4 = (undefined4 *)*puVar2;
    }
    *puVar1 = puVar3;
    puVar1 = (undefined4 *)puVar5[1];
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
      puVar5 = puVar3;
      puVar1 = (undefined4 *)puVar3[1];
    }
    *(undefined4 **)((int)this + 8) = puVar5;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return (int)this;
}

// FUN_007d0b30 @ 0x007d0b30 (SporeApp(V2).c:586510)
void FUN_007d0b30(uint param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x68) {
    puVar2 = *(undefined4 **)(param_1 + 0x58);
    while (puVar2 != (undefined4 *)0x0) {
      sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar2);
      puVar1 = (undefined4 *)puVar2[1];
      FUN_00f47380((int)puVar2);
      puVar2 = puVar1;
    }
  }
  return;
}

// FUN_007d0b80 @ 0x007d0b80 (SporeApp(V2).c:586530)
int FUN_007d0b80(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (this == (void *)param_1) {
    return (int)this;
  }
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0xc));
  puVar1 = (undefined4 *)((int)this + 4);
  *puVar1 = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    puVar5 = FUN_007d0920(*(int **)(param_1 + 0xc),puVar1);
    *(undefined4 **)((int)this + 0xc) = puVar5;
    puVar4 = (undefined4 *)*puVar5;
    puVar3 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar2;
      puVar4 = (undefined4 *)*puVar2;
    }
    *puVar1 = puVar3;
    puVar1 = (undefined4 *)puVar5[1];
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
      puVar5 = puVar3;
      puVar1 = (undefined4 *)puVar3[1];
    }
    *(undefined4 **)((int)this + 8) = puVar5;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return (int)this;
}

// FUN_007d0c10 @ 0x007d0c10 (SporeApp(V2).c:586572) [frame]
void FUN_007d0c10(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  FUN_0093a780(param_1,&local_14,1,0);
  uVar1 = 0;
  if (local_14 != 0) {
    do {
      FUN_0093a780(param_1,&local_c,1,0);
      local_10 = local_10 & 0xffffff00;
      FUN_007d0850(param_2,local_8,(int *)&local_c);
      uVar1 = uVar1 + 1;
    } while (uVar1 < local_14);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_007d0c80 @ 0x007d0c80 (SporeApp(V2).c:586596) [vcall_this]
void FUN_007d0c80(int *param_1, int param_2)
{
  FUN_0093a6c0(param_1,param_2,1);
  FUN_0093a780(param_1,(uint *)(param_2 + 4),1,0);
  FUN_0093a700(param_1,(undefined2 *)(param_2 + 8),1,0);
  FUN_0093a780(param_1,(uint *)(param_2 + 0x18),1,0);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), param_2 + 0x1c,0x24);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), param_2 + 0xc,0xc);
  FUN_007d0c10(param_1,(void *)(param_2 + 0x4c));
  (**(code **)(*param_1 + 0x30))((void *)(param_1), param_2 + 0x40,0xc);
  return;
}

// FUN_007d0d00 @ 0x007d0d00 (SporeApp(V2).c:586612) [code_label, regvars]
void FUN_007d0d00(uint *param_1)
{
  extern uint LAB_0120f188();
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_007d0b30(*param_1,param_1[1]);
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_007d0d60 @ 0x007d0d60 (SporeApp(V2).c:586635)
undefined1 * FUN_007d0d60(void *this, undefined1 *param_1)
{
  *(undefined1 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined2 *)((int)this + 8) = *(undefined2 *)(param_1 + 8);
  *(undefined2 *)((int)this + 10) = *(undefined2 *)(param_1 + 10);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  FUN_0041cb40((void *)((int)this + 0x1c),(undefined4 *)(param_1 + 0x1c));
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_1 + 0x48);
  sym_1_c78cf0((void *)((int)this + 0x4c),(int)(param_1 + 0x4c));
  return this;
}

// FUN_007d0dd0 @ 0x007d0dd0 (SporeApp(V2).c:586656) [code_label, regvars]
int * FUN_007d0dd0(int *param_1, undefined1 *param_2, undefined1 *param_3, int param_4)
{
  extern uint LAB_0120f991();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x68) {
    local_4 = 0;
    if ((void *)*param_1 != (void *)0x0) {
      FUN_007d0d60((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x68;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_007d0e50 @ 0x007d0e50 (SporeApp(V2).c:586680) [code_label, frame, regvars]
void * FUN_007d0e50(undefined1 *param_1, undefined1 *param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      FUN_007d0d60(param_3,param_1);
    }
    param_1 = param_1 + 0x68;
    param_3 = (void *)((int)param_3 + 0x68);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007d0ee0 @ 0x007d0ee0 (SporeApp(V2).c:586710) [code_label, frame, regvars]
void FUN_007d0ee0(void *param_1, int param_2, undefined1 *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210971();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210971;
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar1, param_2 != 0; param_2 = param_2 + -1) {
    local_4 = 0;
    if (param_1 != (void *)0x0) {
      FUN_007d0d60(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x68);
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007d0f60 @ 0x007d0f60 (SporeApp(V2).c:586735) [code_label, frame, regvars]
void FUN_007d0f60(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01215aee();
  int iVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01215aee;
  local_c = ExceptionList;
  iVar1 = param_1[0x1b];
  local_4 = 2;
  ExceptionList = &local_c;
  if ((iVar1 != 0) && (ExceptionList = &local_c, *(int *)(iVar1 + -4) != 0)) {
    ExceptionList = &local_c;
    FUN_00f47380(iVar1);
  }
  FUN_007d0d00(param_1 + 0x16);
  iVar1 = param_1[0x11];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_007d08e0(param_1[0xc],param_1[0xd]);
  iVar1 = param_1[0xc];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007d1000 @ 0x007d1000 (SporeApp(V2).c:586769)
void FUN_007d1000(int param_1)
{
  FUN_007d0f60((undefined4 *)(param_1 + 4));
  return;
}

// FUN_007d1010 @ 0x007d1010 (SporeApp(V2).c:586778) [ci_lift, unknown_ret]
undefined4 FUN_007d1010_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = 0xebb8e524;
  *param_1 = &PTR_FUN_01411f04;
  param_1[3] = 0;
  param_1[4] = 0x3f800000;
  param_1[5] = DAT_01636ef4;
  param_1[6] = DAT_01636ef8;
  param_1[7] = DAT_01636efc;
  param_1[8] = 0x3f800000;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined1 *)((int)param_1 + 0x85) = 0;
  param_1[0x22] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007d10b0 @ 0x007d10b0 (SporeApp(V2).c:586814)
undefined4 * FUN_007d10b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007d0f60(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007d10d0 @ 0x007d10d0 (SporeApp(V2).c:586826)
int * FUN_007d10d0(int *param_1, int *param_2)
{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  piVar3 = param_2;
  Vec8_resize(param_2,(uint)param_1);
  piVar4 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    do {
      puVar1 = (uint *)(*piVar3 + (int)piVar4 * 8);
      FUN_0093a780(piVar2,puVar1,1,0);
      FUN_0093a6c0(piVar2,puVar1 + 1,1);
      FUN_0093a6c0(piVar2,(int)puVar1 + 5,1);
      piVar4 = (int *)((int)piVar4 + 1);
    } while (piVar4 < param_1);
  }
  return piVar2;
}

// FUN_007d1140 @ 0x007d1140 (SporeApp(V2).c:586853)
undefined4 * FUN_007d1140(void *this, undefined4 *param_1)
{
  void *pvVar1;
  size_t _Size;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  FUN_004aa350((undefined4 *)((int)this + 8),(int)(param_1[3] - param_1[2]) >> 2);
  _Size = param_1[3] - (int)param_1[2];
  pvVar1 = memcpy(*(void **)((int)this + 8),(void *)param_1[2],_Size);
  *(void **)((int)this + 0xc) = (void *)((int)pvVar1 + ((int)_Size >> 2) * 4);
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined1 *)((int)this + 0x28) = *(undefined1 *)(param_1 + 10);
  return this;
}

// FUN_007d11b0 @ 0x007d11b0 (SporeApp(V2).c:586874) [code_label, regvars]
int * FUN_007d11b0(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  extern uint LAB_0120f991();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0xb) {
    local_4 = 0;
    if ((void *)*param_1 != (void *)0x0) {
      FUN_007d1140((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x2c;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_007d1230 @ 0x007d1230 (SporeApp(V2).c:586898) [code_label, frame, regvars]
void * FUN_007d1230(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      FUN_007d1140(param_3,param_1);
    }
    param_1 = param_1 + 0xb;
    param_3 = (void *)((int)param_3 + 0x2c);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007d12c0 @ 0x007d12c0 (SporeApp(V2).c:586928)
undefined4 * FUN_007d12c0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    FUN_0050d4e0(param_3 + 2,param_1 + 2);
    param_3[7] = param_1[7];
    puVar1 = param_1 + 0xb;
    puVar2 = param_3 + 0xb;
    param_3[8] = param_1[8];
    param_3[9] = param_1[9];
    *(undefined1 *)(param_3 + 10) = *(undefined1 *)(param_1 + 10);
    param_1 = puVar1;
    param_3 = puVar2;
  } while (puVar1 != param_2);
  return puVar2;
}

// FUN_007d1320 @ 0x007d1320 (SporeApp(V2).c:586955)
undefined1 * FUN_007d1320(undefined1 *param_1, undefined1 *param_2, undefined1 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    *(undefined4 *)(param_3 + 4) = *(undefined4 *)(param_1 + 4);
    FUN_00537dc0(param_3 + 8,(ushort *)(param_1 + 8));
    *(undefined4 *)(param_3 + 0x40) = *(undefined4 *)(param_1 + 0x40);
    *(undefined4 *)(param_3 + 0x44) = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(param_3 + 0x48) = *(undefined4 *)(param_1 + 0x48);
    FUN_007d0b80(param_3 + 0x4c,(int)(param_1 + 0x4c));
    param_1 = param_1 + 0x68;
    param_3 = param_3 + 0x68;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_007d1380 @ 0x007d1380 (SporeApp(V2).c:586977)
void FUN_007d1380(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      FUN_0050d4e0(param_1 + 2,param_3 + 2);
      param_1[7] = param_3[7];
      puVar1 = param_1 + 0xb;
      param_1[8] = param_3[8];
      param_1[9] = param_3[9];
      *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_3 + 10);
      param_1 = puVar1;
    } while (puVar1 != param_2);
  }
  return;
}

// FUN_007d13d0 @ 0x007d13d0 (SporeApp(V2).c:587000) [code_label, frame, regvars]
void FUN_007d13d0(void *param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210971();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210971;
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar1, param_2 != 0; param_2 = param_2 + -1) {
    local_4 = 0;
    if (param_1 != (void *)0x0) {
      FUN_007d1140(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x2c);
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007d1450 @ 0x007d1450 (SporeApp(V2).c:587025)
undefined4 * FUN_007d1450(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x2c;
    puVar2 = param_3 + -0xb;
    *puVar2 = *(undefined4 *)(param_2 + -0x2c);
    param_3[-10] = *(undefined4 *)(param_2 + -0x28);
    FUN_0050d4e0(param_3 + -9,(uint *)(param_2 + -0x24));
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    *(undefined1 *)(param_3 + -1) = *(undefined1 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_007d14b0 @ 0x007d14b0 (SporeApp(V2).c:587052)
void FUN_007d14b0(undefined1 *param_1, undefined1 *param_2, undefined1 *param_3)
{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
      FUN_00537dc0(param_1 + 8,(ushort *)(param_3 + 8));
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_3 + 0x40);
      *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_3 + 0x44);
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_3 + 0x48);
      FUN_007d0b80(param_1 + 0x4c,(int)(param_3 + 0x4c));
      param_1 = param_1 + 0x68;
    } while (param_1 != param_2);
  }
  return;
}

// FUN_007d1510 @ 0x007d1510 (SporeApp(V2).c:587072)
undefined1 * FUN_007d1510(int param_1, int param_2, undefined1 *param_3)
{
  int iVar1;
  undefined1 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x68;
    puVar2 = param_3 + -0x68;
    *puVar2 = *(undefined1 *)(param_2 + -0x68);
    *(undefined4 *)(param_3 + -100) = *(undefined4 *)(param_2 + -100);
    FUN_00537dc0(param_3 + -0x60,(ushort *)(param_2 + -0x60));
    *(undefined4 *)(param_3 + -0x28) = *(undefined4 *)(param_2 + -0x28);
    *(undefined4 *)(param_3 + -0x24) = *(undefined4 *)(param_2 + -0x24);
    *(undefined4 *)(param_3 + -0x20) = *(undefined4 *)(param_2 + -0x20);
    FUN_007d0b80(param_3 + -0x1c,param_2 + -0x1c);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_007d18c0 @ 0x007d18c0 (SporeApp(V2).c:587099)
undefined4 * FUN_007d18c0(undefined4 *param_1)
{
  FUN_0083cdd0(param_1);
  *param_1 = &PTR_LAB_01411f48;
  param_1[0xd] = 0x30bac64;
  FUN_007d1010(param_1 + 0xe);
  param_1[0x31] = 0;
  param_1[0x32] = &_Src_01667bac;
  param_1[0x33] = &_Src_01667bac;
  param_1[0x34] = &DAT_01667bad;
  return param_1;
}

// FUN_007d1910 @ 0x007d1910 (SporeApp(V2).c:587115) [ci_lift, vcall_unknown_this]
void FUN_007d1910_ghidra(void *this, void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint *puVar4;
  float10 fVar5;
  
  iVar1 = **(int **)((int)this + 4);
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  fVar5 = (float10)(**(code **)(iVar1 + 0x98))(*puVar2);
  *(float *)(*(int *)((int)this + 0xc) + 0x14) = (float)fVar5;
  uVar3 = HasFlag(param_1,"fixed");
  puVar4 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  if ((char)uVar3 != '\0') {
    *puVar4 = *puVar4 | 0x10;
    return;
  }
  *puVar4 = *puVar4 & 0xffffffef;
  return;
}

// FUN_007d1970 @ 0x007d1970 (SporeApp(V2).c:587140) [ci_lift, frame, vcall_unknown_this]
void FUN_007d1970_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 *puVar2;
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  iVar1 = **(int **)((int)this + 4);
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  puVar2 = (undefined4 *)(**(code **)(iVar1 + 0xb0))(local_c,*puVar2);
  iVar1 = *(int *)((int)this + 0xc);
  *(undefined4 *)(iVar1 + 0x18) = *puVar2;
  *(undefined4 *)(iVar1 + 0x1c) = puVar2[1];
  *(undefined4 *)(iVar1 + 0x20) = puVar2[2];
  return;
}
#undef local_c

// FUN_007d19c0 @ 0x007d19c0 (SporeApp(V2).c:587159) [ci_lift, vcall_unknown_this]
void FUN_007d19c0_ghidra(void *this, void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  float10 fVar3;
  
  iVar1 = **(int **)((int)this + 4);
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  fVar3 = (float10)(**(code **)(iVar1 + 0x98))(*puVar2);
  *(float *)(*(int *)((int)this + 0xc) + 0x24) = (float)fVar3;
  return;
}

// FUN_007d19f0 @ 0x007d19f0 (SporeApp(V2).c:587175) [vcall_this]
void FUN_007d19f0(void *this, void *param_1)
{
  char cVar1;
  undefined4 *puVar2;
  uint *puVar3;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  cVar1 = (**(code **)(**(int **)((int)this + 4) + 0x94))((void *)(*(int *)((int)this + 4)), *puVar2);
  puVar3 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  if (cVar1 != '\0') {
    *puVar3 = *puVar3 | 8;
    return;
  }
  *puVar3 = *puVar3 & 0xfffffff7;
  return;
}

// FUN_007d1a30 @ 0x007d1a30 (SporeApp(V2).c:587195)
void FUN_007d1a30(void *this, void *param_1)
{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = EA_ArgScript_cArguments_MainArguments(param_1,(int *)&param_1,1,0x7fffffff);
  iVar4 = 0;
  if (0 < (int)param_1) {
    do {
      uVar3 = EA_ArgScript_ParseEnum(*(char **)(iVar2 + iVar4 * 4),&PTR_s_visible_0153d728);
      if (uVar3 < 0x20) {
        puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x84);
        *puVar1 = *puVar1 | 1 << ((byte)uVar3 & 0x1f);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)param_1);
  }
  return;
}

// FUN_007d1a90 @ 0x007d1a90 (SporeApp(V2).c:587220)
void FUN_007d1a90(void *this, void *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  uVar2 = EA_ArgScript_ParseEnum((char *)*puVar1,&PTR_s_boundingSphere_0153d798);
  *(char *)(*(int *)((int)this + 0xc) + 0x88) = (char)uVar2;
  return;
}

// FUN_007d1ac0 @ 0x007d1ac0 (SporeApp(V2).c:587234)
void FUN_007d1ac0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float fVar6;
  
  fVar5 = (float10)fsin((float10)param_1);
  fVar1 = *(float *)((int)this + 0x14);
  fVar2 = *(float *)((int)this + 0x18);
  fVar3 = *(float *)((int)this + 0x1c);
  fVar6 = (float)fVar5;
  fVar5 = (float10)fcos((float10)param_1);
  fVar4 = (float)fVar5;
  *(float *)((int)this + 0x14) = fVar1 * fVar4 + *(float *)((int)this + 0x20) * fVar6;
  *(float *)((int)this + 0x18) = fVar2 * fVar4 + *(float *)((int)this + 0x24) * fVar6;
  *(float *)((int)this + 0x1c) = fVar3 * fVar4 + *(float *)((int)this + 0x28) * fVar6;
  fVar6 = -fVar6;
  *(ushort *)this = *(ushort *)this | 2;
  *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
  *(float *)((int)this + 0x20) = fVar1 * fVar6 + *(float *)((int)this + 0x20) * fVar4;
  *(float *)((int)this + 0x24) = fVar2 * fVar6 + *(float *)((int)this + 0x24) * fVar4;
  *(float *)((int)this + 0x28) = fVar3 * fVar6 + *(float *)((int)this + 0x28) * fVar4;
  return;
}

// FUN_007d1c00 @ 0x007d1c00 (SporeApp(V2).c:587265)
int * FUN_007d1c00(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x2c,&DAT_013ebc58,0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = param_1 * 0x2c + iVar1;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_007d1c60 @ 0x007d1c60 (SporeApp(V2).c:587285)
int * FUN_007d1c60(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x68,&DAT_013ebc58,0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = param_1 * 0x68 + iVar1;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_007d1cc0 @ 0x007d1cc0 (SporeApp(V2).c:587305) [code_label, frame, regvars, vcall_this]
void FUN_007d1cc0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01215b50();
  uint *puVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
#define local_44 GHIDRA_FARR(ulong, [8], 0x44)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215b50;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar3 = (undefined4 *)FUN_00838320(param_1,1);
  local_44[0] = 0;
  local_44[1] = 0;
  local_44[2] = 0;
  puVar3 = EA_ConvertToString16(local_44 + 6,(LPCWSTR)*puVar3,0xffffffff);
  local_4 = 0;
  FUN_0068d840(local_44,(wchar_t *)*puVar3,0,0);
  local_4 = 0xffffffff;
  if ((2 < (int)(local_24 - local_44[6] & 0xfffffffe)) && (local_44[6] != 0)) {
    FUN_00f47380(local_44[6]);
  }
  *(ulong *)(*(int *)((int)this + 0xc) + 0x28) = local_44[0];
  *(ulong *)(*(int *)((int)this + 0xc) + 0x2c) = local_44[2];
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"message",1);
  if (puVar3 != (undefined4 *)0x0) {
    local_44[3] = 0;
    local_44[4] = 0;
    local_44[5] = 0;
    puVar3 = EA_ConvertToString16(local_1c,(LPCWSTR)*puVar3,0xffffffff);
    local_4 = 1;
    FUN_0068d840(local_44 + 3,(wchar_t *)*puVar3,0,0);
    local_4 = 0xffffffff;
    if ((2 < (int)(local_14 - local_1c[0] & 0xfffffffeU)) && (local_1c[0] != 0)) {
      FUN_00f47380(local_1c[0]);
    }
    *(ulong *)(*(int *)((int)this + 0xc) + 0x8c) = local_44[3];
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 4;
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"overrideSet",1);
  if (puVar3 == (undefined4 *)0x0) {
    *(undefined1 *)(*(int *)((int)this + 0xc) + 0x89) = 0;
  }
  else {
    uVar2 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), *puVar3);
    *(undefined1 *)(*(int *)((int)this + 0xc) + 0x89) = uVar2;
  }
  uVar4 = HasFlag(param_1,"noAttachments");
  if ((char)uVar4 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 0x20;
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_44
#undef local_24
#undef local_1c
#undef local_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007d1e40 @ 0x007d1e40 (SporeApp(V2).c:587372) [code_label, frame, regvars]
void FUN_007d1e40(void *this, void *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_012152f8();
  undefined4 *puVar1;
#define local_28 GHIDRA_FARR(ulong, [5], 0x28)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  puVar1 = EA_ConvertToString16(local_28 + 3,(LPCWSTR)*puVar1,0xffffffff);
  local_4 = 0;
  FUN_0068d840(local_28,(wchar_t *)*puVar1,0,0);
  if ((int)(local_14 - local_28[3] & 0xfffffffe) < 3) {
    *(ulong *)(*(int *)((int)this + 0xc) + 0x30) = local_28[0];
    ExceptionList = local_c;
    return;
  }
  if (local_28[3] != 0) {
    FUN_00f47380(local_28[3]);
    *(ulong *)(*(int *)((int)this + 0xc) + 0x30) = local_28[0];
    ExceptionList = local_c;
    return;
  }
  *(ulong *)(*(int *)((int)this + 0xc) + 0x30) = local_28[0];
  ExceptionList = local_c;
  return;
}
#undef local_28
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007d23d0 @ 0x007d23d0 (SporeApp(V2).c:587411) [ci_lift, frame]
void FUN_007d23d0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  puVar3 = (undefined4 *)FUN_00838320(param_1,3);
  iVar4 = FUN_00a6ebd0(*(void **)(*(int *)((int)this + 0xc) + 0x90),(char *)*puVar3,0x10);
  local_10 = iVar4;
  if (iVar4 < 0) {
    EA_ArgScript_cError_cError(&local_10,"Unknown split model kernel: %s");
                    // WARNING: Subroutine does not return
    _CxxThrowException(&local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  uVar5 = EA_ArgScript_ParseEnum((char *)puVar3[1],&PTR_s_negativeOnly_0153d7c8);
  local_c = CONCAT31(GHIDRA_PART(uint3, local_c, 1),(char)uVar5);
  uVar5 = EA_ArgScript_ParseEnum((char *)puVar3[2],&PTR_s_default_0153d7e8);
  iVar1 = *(int *)((int)this + 0xc);
  GHIDRA_PART(ushort, local_c, 0) = CONCAT11((char)uVar5,(undefined1)local_c);
  piVar2 = *(int **)(iVar1 + 0x4c);
  if (piVar2 < *(int **)(iVar1 + 0x50)) {
    *(int **)(iVar1 + 0x4c) = piVar2 + 2;
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar4;
      piVar2[1] = local_c;
      return;
    }
  }
  else {
    FUN_007e1340((void *)(iVar1 + 0x48),piVar2,&local_10);
  }
  return;
}
#undef local_10
#undef local_c

// FUN_007d2490 @ 0x007d2490 (SporeApp(V2).c:587452) [code_label, frame, regvars]
void FUN_007d2490(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01215cb8();
  int iVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01215cb8;
  local_c = ExceptionList;
  iVar1 = param_1[0x32];
  local_4 = 0;
  ExceptionList = &local_c;
  if ((1 < param_1[0x34] - iVar1) && (ExceptionList = &local_c, iVar1 != 0)) {
    ExceptionList = &local_c;
    FUN_00f47380(iVar1);
  }
  FUN_007d0f60(param_1 + 0xe);
  local_4 = 0xffffffff;
  FUN_0083cd90(param_1);
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007d2500 @ 0x007d2500 (SporeApp(V2).c:587478)
int FUN_007d2500(int param_1, undefined1 *param_2, undefined1 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x68,&DAT_013ebc58,0);
  }
  FUN_007d0dd0(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_007d2560 @ 0x007d2560 (SporeApp(V2).c:587495)
undefined4 * FUN_007d2560(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007d2490(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007d2580 @ 0x007d2580 (SporeApp(V2).c:587507) [code_label, regvars]
int * FUN_007d2580(void *this, int *param_1)
{
  extern uint LAB_0120f188();
  int *piVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_007d1c60(this,(param_1[1] - *param_1) / 0x68);
  local_4 = 0;
  FUN_007d0dd0((int *)&param_1,(undefined1 *)*piVar1,(undefined1 *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  ExceptionList = local_c;
  return this;
}

// FUN_007d2610 @ 0x007d2610 (SporeApp(V2).c:587530)
int FUN_007d2610(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x2c,&DAT_013ebc58,0);
  }
  FUN_007d11b0(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_007d2670 @ 0x007d2670 (SporeApp(V2).c:587547) [code_label, regvars, vcall_this]
void FUN_007d2670(undefined4 param_1, int *param_2)
{
  extern uint LAB_01215d04();
  undefined4 *puVar1;
  undefined *puVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  int *local_4;
  
  local_4 = (int *)0xffffffff;
  puStack_8 = &LAB_01215d04;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xd8,"ArgScript/GameModelEffect",0);
  local_4 = (int *)0x0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_007d18c0(puVar1);
  }
  local_4 = (int *)0xffffffff;
  puVar2 = PTR_s_gameModel_0153d644;
  (**(code **)(*param_2 + 0x14))((void *)(param_2), PTR_s_gameModel_0153d644,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/GroupGameModel",0);
  pvStack_c = (void *)0x1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_LAB_01411eec;
  }
  pvStack_c = (void *)0xffffffff;
  (**(code **)(*local_4 + 0x18))((void *)(local_4), PTR_s_gameModel_0153d644,puVar1);
  ExceptionList = puVar2;
  return;
}

// FUN_007d2740 @ 0x007d2740 (SporeApp(V2).c:587588) [code_label, regvars]
int * FUN_007d2740(void *this, int *param_1)
{
  extern uint LAB_0120f188();
  int *piVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_007d1c00(this,(param_1[1] - *param_1) / 0x2c);
  local_4 = 0;
  FUN_007d11b0((int *)&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  ExceptionList = local_c;
  return this;
}

// FUN_007d27d0 @ 0x007d27d0 (SporeApp(V2).c:587611)
int * FUN_007d27d0(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  piVar2 = param_2;
  FUN_004afc80(param_2,(uint)param_1);
  piVar3 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    do {
      FUN_0093a780(piVar1,(uint *)(*piVar2 + (int)piVar3 * 4),1,0);
      piVar3 = (int *)((int)piVar3 + 1);
    } while (piVar3 < param_1);
  }
  return piVar1;
}

// FUN_007d2830 @ 0x007d2830 (SporeApp(V2).c:587634) [code_label, regvars]
undefined4 * FUN_007d2830(void *this, int param_1)
{
  extern uint LAB_01215d39();
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  size_t _Size;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  iVar1 = param_1;
  puStack_8 = &LAB_01215d39;
  local_c = ExceptionList;
  puVar2 = (undefined4 *)0x0;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_013ef094;
  local_4 = 0;
  if (param_1 != 0) {
    puVar2 = (undefined4 *)(param_1 + 8);
  }
  *(undefined4 *)((int)this + 8) = *puVar2;
  *(undefined ***)this = &PTR_FUN_01411f04;
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  FUN_007d2740((void *)((int)this + 0x30),(int *)(param_1 + 0x30));
  GHIDRA_PART(uchar, local_4, 0) = 1;
  FUN_006a40a0((undefined4 *)((int)this + 0x44),*(int *)(iVar1 + 0x48) - *(int *)(iVar1 + 0x44) >> 3
              );
  FUN_0076ffd0(&param_1,*(undefined4 **)(iVar1 + 0x44),*(undefined4 **)(iVar1 + 0x48),
               *(undefined4 **)((int)this + 0x44));
  *(int *)((int)this + 0x48) = param_1;
  GHIDRA_PART(uchar, local_4, 0) = 2;
  FUN_007d2580((void *)((int)this + 0x58),(int *)(iVar1 + 0x58));
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
  FUN_004aa350((undefined4 *)((int)this + 0x6c),*(int *)(iVar1 + 0x70) - *(int *)(iVar1 + 0x6c) >> 2
              );
  _Size = *(int *)(iVar1 + 0x70) - (int)*(void **)(iVar1 + 0x6c);
  pvVar3 = memcpy(*(void **)((int)this + 0x6c),*(void **)(iVar1 + 0x6c),_Size);
  *(void **)((int)this + 0x70) = (void *)((int)pvVar3 + ((int)_Size >> 2) * 4);
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)(iVar1 + 0x80);
  *(undefined1 *)((int)this + 0x84) = *(undefined1 *)(iVar1 + 0x84);
  *(undefined1 *)((int)this + 0x85) = *(undefined1 *)(iVar1 + 0x85);
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(iVar1 + 0x88);
  ExceptionList = local_c;
  return this;
}

// FUN_007d2990 @ 0x007d2990 (SporeApp(V2).c:587692)
undefined4 * FUN_007d2990(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_007d12c0(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_007d08e0((uint)puVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x2e8ba2e9) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 3) - (iVar2 >> 0x1f)) * 0x2c;
  return param_1;
}

// FUN_007d29e0 @ 0x007d29e0 (SporeApp(V2).c:587707)
undefined1 * FUN_007d29e0(void *this, undefined1 *param_1, undefined1 *param_2)
{
  undefined1 *puVar1;
  int iVar2;
  
  puVar1 = FUN_007d1320(param_2,*(undefined1 **)((int)this + 4),param_1);
  FUN_007d0b30((uint)puVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x4ec4ec4f) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 5) - (iVar2 >> 0x1f)) * 0x68;
  return param_1;
}

// FUN_007d2a30 @ 0x007d2a30 (SporeApp(V2).c:587722) [code_label, frame, regvars]
void FUN_007d2a30(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01215d58();
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 *puVar6;
#define local_38 GHIDRA_FARR(undefined4, [2], 0x38)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar3 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215d58;
  local_c = ExceptionList;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x2c) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x2c;
    uVar5 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar1 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      pvVar4 = (void *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      pvVar4 = (void *)DoAllocateBuckets_e68c90(param_2 * 0x2c,&DAT_013ebc58,0);
    }
    puVar2 = param_1;
    puVar6 = *(undefined4 **)this;
    param_1 = FUN_007d1230(puVar6,param_1,pvVar4);
    FUN_007d0630((int)puVar6,(int)puVar2,(int)pvVar4);
    FUN_007d13d0(param_1,uVar3,param_3);
    puVar6 = param_1 + uVar3 * 0xb;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = FUN_007d1230(puVar2,param_1,puVar6);
    FUN_007d0630((int)puVar2,(int)param_1,(int)puVar6);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)((int)this + 4) = param_3;
    *(void **)this = pvVar4;
    *(void **)((int)this + 8) = (void *)(param_2 * 0x2c + (int)pvVar4);
  }
  else if (param_2 != 0) {
    ExceptionList = &local_c;
    FUN_007d1140(local_38,param_3);
    puVar6 = *(undefined4 **)((int)this + 4);
    uVar5 = (*(int *)((int)this + 4) - (int)param_1) / 0x2c;
    local_4 = 0;
    if (uVar3 < uVar5) {
      FUN_007d11b0((int *)&param_3,puVar6 + uVar3 * -0xb,puVar6,(int)puVar6);
      puVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x2c;
      FUN_007d1450((int)param_1,(int)(puVar6 + uVar3 * -0xb),puVar6);
      FUN_007d1380(puVar2,puVar2 + uVar3 * 0xb,local_38);
    }
    else {
      FUN_007d13d0(puVar6,uVar3 - uVar5,local_38);
      puVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar3 - uVar5) * 0x2c;
      FUN_007d11b0((int *)&param_1,param_1,puVar6,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x2c;
      FUN_007d1380(puVar2,puVar6,local_38);
    }
    if ((local_30 != 0) && (*(int *)(local_30 + -4) != 0)) {
      FUN_00f47380(local_30);
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_38
#undef local_30
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007d2c70 @ 0x007d2c70 (SporeApp(V2).c:587809) [code_label, frame, regvars]
void FUN_007d2c70(void *this, undefined1 *param_1, uint param_2, undefined1 *param_3)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_01215da8();
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  undefined1 *puVar6;
#define local_74 GHIDRA_FARR(undefined1, [88], 0x74)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar3 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215da8;
  local_c = ExceptionList;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x68) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x68;
    uVar5 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar1 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      pvVar4 = (void *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      pvVar4 = (void *)DoAllocateBuckets_e68c90(param_2 * 0x68,&DAT_013ebc58,0);
    }
    puVar2 = param_1;
    puVar6 = *(undefined1 **)this;
    param_1 = FUN_007d0e50(puVar6,param_1,pvVar4);
    FUN_007d0a00((int)puVar6,(int)puVar2,(int)pvVar4);
    FUN_007d0ee0(param_1,uVar3,param_3);
    puVar6 = param_1 + uVar3 * 0x68;
    param_1 = *(undefined1 **)((int)this + 4);
    param_3 = FUN_007d0e50(puVar2,param_1,puVar6);
    FUN_007d0a00((int)puVar2,(int)param_1,(int)puVar6);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = pvVar4;
    *(undefined1 **)((int)this + 4) = param_3;
    *(void **)((int)this + 8) = (void *)(param_2 * 0x68 + (int)pvVar4);
  }
  else if (param_2 != 0) {
    ExceptionList = &local_c;
    FUN_007d0d60(local_74,param_3);
    puVar6 = *(undefined1 **)((int)this + 4);
    uVar5 = (*(int *)((int)this + 4) - (int)param_1) / 0x68;
    local_4 = 0;
    if (uVar3 < uVar5) {
      FUN_007d0dd0((int *)&param_3,puVar6 + uVar3 * -0x68,puVar6,(int)puVar6);
      puVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x68;
      FUN_007d1510((int)param_1,(int)(puVar6 + uVar3 * -0x68),puVar6);
      FUN_007d14b0(puVar2,puVar2 + uVar3 * 0x68,local_74);
    }
    else {
      FUN_007d0ee0(puVar6,uVar3 - uVar5,local_74);
      puVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar3 - uVar5) * 0x68;
      FUN_007d0dd0((int *)&param_1,param_1,puVar6,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x68;
      FUN_007d14b0(puVar2,puVar6,local_74);
    }
    local_4 = 0xffffffff;
    sym_1_DoNukeSubtree_12a3b0(local_1c);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = local_c;
  return;
}
#undef local_74
#undef local_1c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007d2f90 @ 0x007d2f90 (SporeApp(V2).c:587895)
uint * FUN_007d2f90(void *this, uint *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined4 *puVar7;
  
  puVar5 = param_1;
  if (param_1 != this) {
    puVar7 = (undefined4 *)*param_1;
    uVar3 = (int)(param_1[1] - (int)puVar7) / 0x2c;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x2c) < uVar3) {
      iVar6 = FUN_007d2610(uVar3,puVar7,(undefined4 *)param_1[1]);
      FUN_007d08e0(*(uint *)this,*(uint *)((int)this + 4));
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(uint *)((int)this + 4) = uVar3 * 0x2c + iVar6;
      *(int *)this = iVar6;
      *(uint *)((int)this + 8) = uVar3 * 0x2c + iVar6;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0x2c;
    if (uVar4 < uVar3) {
      FUN_007d12c0(puVar7,puVar7 + uVar4 * 0xb,puVar1);
      param_1 = (uint *)puVar5[1];
      FUN_007d11b0((int *)&param_1,
                   (undefined4 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x2c) * 0x2c + *puVar5),param_1,
                   *(int *)((int)this + 4));
      *(uint *)((int)this + 4) = uVar3 * 0x2c + *(int *)this;
      return this;
    }
    puVar7 = FUN_007d12c0(puVar7,(undefined4 *)param_1[1],puVar1);
    FUN_007d08e0((uint)puVar7,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = uVar3 * 0x2c + *(int *)this;
  }
  return this;
}

// FUN_007d30d0 @ 0x007d30d0 (SporeApp(V2).c:587943)
uint * FUN_007d30d0(void *this, uint *param_1)
{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  undefined1 *puVar7;
  
  puVar5 = param_1;
  if (param_1 != this) {
    puVar7 = (undefined1 *)*param_1;
    uVar3 = (int)(param_1[1] - (int)puVar7) / 0x68;
    puVar1 = *(undefined1 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x68) < uVar3) {
      iVar6 = FUN_007d2500(uVar3,puVar7,(undefined1 *)param_1[1]);
      FUN_007d0b30(*(uint *)this,*(uint *)((int)this + 4));
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(uint *)((int)this + 4) = uVar3 * 0x68 + iVar6;
      *(int *)this = iVar6;
      *(uint *)((int)this + 8) = uVar3 * 0x68 + iVar6;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0x68;
    if (uVar4 < uVar3) {
      FUN_007d1320(puVar7,puVar7 + uVar4 * 0x68,puVar1);
      param_1 = (uint *)puVar5[1];
      FUN_007d0dd0((int *)&param_1,
                   (undefined1 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x68) * 0x68 + *puVar5),
                   (undefined1 *)param_1,*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = uVar3 * 0x68 + *(int *)this;
      return this;
    }
    puVar7 = FUN_007d1320(puVar7,(undefined1 *)param_1[1],puVar1);
    FUN_007d0b30((uint)puVar7,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = uVar3 * 0x68 + *(int *)this;
  }
  return this;
}

// FUN_007d3210 @ 0x007d3210 (SporeApp(V2).c:587991) [code_label, regvars]
void FUN_007d3210(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_01219c95();
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0xb;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = &local_c;
      FUN_007d1140(puVar1,puVar1 + -0xb);
    }
    local_4 = 0xffffffff;
    FUN_007d1450((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -0xb),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    FUN_0050d4e0(param_1 + 2,param_2 + 2);
    param_1[7] = param_2[7];
    param_1[8] = param_2[8];
    param_1[9] = param_2[9];
    *(undefined1 *)(param_1 + 10) = *(undefined1 *)(param_2 + 10);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x2c;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)puVar1 - *(int *)this) / 0x2c;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_007d3326;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 0x2c,&DAT_013ebc58,0);
LAB_007d3326: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_007d1230(puVar1,param_1,local_18);
  FUN_007d0630((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    FUN_007d1140(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = FUN_007d1230(param_1,puVar1,(void *)((int)this_00 + 0x2c));
  FUN_007d0630((int)param_1,(int)puVar1,(int)this_00 + 0x2c);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_18;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_14 * 0x2c + (int)local_18);
  ExceptionList = local_c;
  return;
}

// FUN_007d33e0 @ 0x007d33e0 (SporeApp(V2).c:588071) [code_label, regvars]
void FUN_007d33e0(void *this, undefined1 *param_1, undefined1 *param_2)
{
  extern uint LAB_01219c95();
  undefined1 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  puVar1 = *(undefined1 **)((int)this + 4);
  if (puVar1 != *(undefined1 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x68;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (undefined1 *)0x0) {
      ExceptionList = &local_c;
      FUN_007d0d60(puVar1,puVar1 + -0x68);
    }
    local_4 = 0xffffffff;
    FUN_007d1510((int)param_1,(int)(*(undefined1 **)((int)this + 4) + -0x68),
                 *(undefined1 **)((int)this + 4));
    *param_1 = *param_2;
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
    FUN_00537dc0(param_1 + 8,(ushort *)(param_2 + 8));
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 0x40);
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
    FUN_007d0b80(param_1 + 0x4c,(int)(param_2 + 0x4c));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x68;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)puVar1 - *(int *)this) / 0x68;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_007d34fc;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 0x68,&DAT_013ebc58,0);
LAB_007d34fc: ;
  puVar1 = *(undefined1 **)this;
  this_00 = FUN_007d0e50(puVar1,param_1,local_18);
  FUN_007d0a00((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    FUN_007d0d60(this_00,param_2);
  }
  puVar1 = *(undefined1 **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = FUN_007d0e50(param_1,puVar1,(void *)((int)this_00 + 0x68));
  FUN_007d0a00((int)param_1,(int)puVar1,(int)this_00 + 0x68);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_18;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_14 * 0x68 + (int)local_18);
  ExceptionList = local_c;
  return;
}

// FUN_007d35b0 @ 0x007d35b0 (SporeApp(V2).c:588151)
int FUN_007d35b0(void *this, int param_1)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(param_1 + 8);
  }
  *(undefined4 *)((int)this + 8) = *puVar1;
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  FUN_007d2f90((void *)((int)this + 0x30),(uint *)(param_1 + 0x30));
  FUN_007f1ac0((void *)((int)this + 0x44),(int *)(param_1 + 0x44));
  FUN_007d30d0((void *)((int)this + 0x58),(uint *)(param_1 + 0x58));
  FUN_0050d4e0((void *)((int)this + 0x6c),(uint *)(param_1 + 0x6c));
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)(param_1 + 0x80);
  *(undefined1 *)((int)this + 0x84) = *(undefined1 *)(param_1 + 0x84);
  *(undefined1 *)((int)this + 0x85) = *(undefined1 *)(param_1 + 0x85);
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(param_1 + 0x88);
  return (int)this;
}

// FUN_007d3670 @ 0x007d3670 (SporeApp(V2).c:588185) [code_label, regvars]
void FUN_007d3670(void *this, undefined4 *param_1)
{
  extern uint LAB_0120f721();
  undefined4 *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(undefined4 **)((int)this + 4);
  if (this_00 < *(undefined4 **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(undefined4 **)((int)this + 4) = this_00 + 0xb;
    local_4 = 0;
    if (this_00 != (undefined4 *)0x0) {
      FUN_007d1140(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_007d3210(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_007d36f0 @ 0x007d36f0 (SporeApp(V2).c:588217) [code_label, regvars]
void FUN_007d36f0(void *this, undefined1 *param_1)
{
  extern uint LAB_0120f721();
  undefined1 *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(undefined1 **)((int)this + 4);
  if (this_00 < *(undefined1 **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(undefined1 **)((int)this + 4) = this_00 + 0x68;
    local_4 = 0;
    if (this_00 != (undefined1 *)0x0) {
      FUN_007d0d60(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_007d33e0(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_007d3770 @ 0x007d3770 (SporeApp(V2).c:588249) [code_label, frame, regvars]
void FUN_007d3770(void *this, uint param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01215d58();
  int iVar1;
  undefined4 *puVar2;
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined1, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215d58;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((uint)(((int)puVar2 - iVar1) / 0x2c) < param_1) {
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_007d2a30(this,puVar2,param_1 - ((int)puVar2 - iVar1) / 0x2c,&local_38);
    if ((local_30 != 0) && (*(int *)(local_30 + -4) != 0)) {
      FUN_00f47380(local_30);
    }
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  FUN_007d2990(this,(undefined4 *)(param_1 * 0x2c + iVar1),puVar2);
  ExceptionList = local_c;
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007d3860 @ 0x007d3860 (SporeApp(V2).c:588299) [code_label, frame, regvars]
void FUN_007d3860(void *this, uint param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_01215da8();
  undefined1 *puVar1;
#define local_74 GHIDRA_FARR(undefined1, [88], 0x74)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215da8;
  local_c = ExceptionList;
  if ((uint)(((int)*(undefined1 **)((int)this + 4) - *(int *)this) / 0x68) < param_1) {
    ExceptionList = &local_c;
    puVar1 = (undefined1 *)FUN_007d0670((int)local_74);
    local_4 = 0;
    FUN_007d2c70(this,*(undefined1 **)((int)this + 4),
                 param_1 - ((int)*(undefined1 **)((int)this + 4) - *(int *)this) / 0x68,puVar1);
    local_4 = 0xffffffff;
    sym_1_DoNukeSubtree_12a3b0(local_1c);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  FUN_007d29e0(this,(undefined1 *)(param_1 * 0x68 + *(int *)this),*(undefined1 **)((int)this + 4));
  ExceptionList = local_c;
  return;
}
#undef local_74
#undef local_1c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007d3930 @ 0x007d3930 (SporeApp(V2).c:588331) [code_label, frame, regvars, vcall_this]
void FUN_007d3930(void *this, void *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01215d58();
  int iVar1;
  float *pfVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
#define local_44 GHIDRA_FVAR(int, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined1, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215d58;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_3c = EA_ArgScript_cArguments_MainArguments(param_1,&local_44,1,0x7fffffff);
  iVar6 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  FUN_007d3670((void *)(*(int *)((int)this + 0xc) + 0x34),&local_38);
  local_4 = 0xffffffff;
  if ((local_30 != 0) && (*(int *)(local_30 + -4) != 0)) {
    FUN_00f47380(local_30);
  }
  iVar1 = *(int *)(*(int *)((int)this + 0xc) + 0x38);
  pfVar7 = (float *)(iVar1 + -0x2c);
  if (0 < local_44) {
    do {
      fVar8 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(local_3c + iVar6 * 4));
      fStack_40 = (float)fVar8;
      pfVar2 = *(float **)(iVar1 + -0x20);
      if (pfVar2 < *(float **)(iVar1 + -0x1c)) {
        *(float **)(iVar1 + -0x20) = pfVar2 + 1;
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = fStack_40;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar1 + -0x24),pfVar2,&fStack_40);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_44);
  }
  puVar3 = (undefined4 *)OptionArguments(param_1,"length",&local_44,1,2);
  if (puVar3 != (undefined4 *)0x0) {
    fVar8 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    *pfVar7 = (float)fVar8;
    *(float *)(iVar1 + -0x28) = (float)fVar8;
    if (1 < local_44) {
      fVar8 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[1]);
      *pfVar7 = (float)((float10)*pfVar7 - fVar8);
      *(float *)(iVar1 + -0x28) = (float)(fVar8 + (float10)*(float *)(iVar1 + -0x28));
    }
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"channel",1);
  if (puVar3 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + -8) = 0;
  }
  else {
    uVar4 = EA_Hash_FNV1_String8((byte *)*puVar3,0x811c9dc5,1);
    *(uint *)(iVar1 + -8) = uVar4;
  }
  uVar5 = HasFlag(param_1,"sustain");
  if ((char)uVar5 == '\0') {
    uVar5 = HasFlag(param_1,"single");
    if ((char)uVar5 == '\0') {
      uVar5 = HasFlag(param_1,"loop");
      if ((char)uVar5 != '\0') {
        *(undefined1 *)(iVar1 + -4) = 0;
      }
    }
    else {
      *(undefined1 *)(iVar1 + -4) = 2;
    }
  }
  else {
    *(undefined1 *)(iVar1 + -4) = 1;
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
  if (puVar3 != (undefined4 *)0x0) {
    fVar8 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    *(float *)(iVar1 + -0x10) = (float)fVar8;
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"speedScale",1);
  if (puVar3 != (undefined4 *)0x0) {
    fVar8 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    *(float *)(iVar1 + -0xc) = (float)fVar8;
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_44
#undef fStack_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007d3b60 @ 0x007d3b60 (SporeApp(V2).c:588452) [ci_lift, code_label, frame, regvars, vcall_this]
#undef _DAT_0163703c
#define _DAT_0163703c (*(undefined4 *)GIMG(0x163703c))
void FUN_007d3b60_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_01215dcb();
  undefined4 *puVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define uStack_b8 GHIDRA_FVAR(uint, 0xb8)
#define uStack_b4 GHIDRA_FVAR(uint, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FARR(undefined1, [4], 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define uStack_9c GHIDRA_FVAR(ushort, 0x9c)
#define sStack_9a GHIDRA_FVAR(short, 0x9a)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define auStack_58 GHIDRA_FARR(undefined1, [12], 0x58)
#define puStack_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_3c GHIDRA_FARR(int, [4], 0x3c)
#define local_2c GHIDRA_FARR(int, [4], 0x2c)
#define local_1c GHIDRA_FARR(int, [4], 0x1c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215dcb;
  pvStack_c = ExceptionList;
  iVar4 = 2;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_bc,2,0x7fffffff);
  FUN_007d0670((int)local_a4);
  local_4 = 0;
  uVar2 = EA_ArgScript_ParseEnum((char *)*puVar1,&PTR_s_filter_0153d820);
  local_a4[0] = (undefined1)uVar2;
  uVar2 = uVar2 & 0xff;
  if (uVar2 == 0) {
    local_a0 = *(int *)(*(int *)((int)this + 0xc) + 0x4c) -
               *(int *)(*(int *)((int)this + 0xc) + 0x48) >> 3;
  }
  else {
    if (uVar2 == 1) {
      if (local_bc < 3) {
        EA_ArgScript_cError_cError(local_2c,"Either meta particle or at least one split index unspecified");
                    // WARNING: Subroutine does not return
        _CxxThrowException(local_2c,(ThrowInfo *)&pThrowInfo_014f9174);
      }
      local_a0 = FUN_00a6eb60(*(void **)(*(int *)((int)this + 0xc) + 0x90),(char *)puVar1[1],2);
      if (local_a0 < 0) {
        EA_ArgScript_cError_cError(local_1c,"Unknown meta particle: %s");
                    // WARNING: Subroutine does not return
        _CxxThrowException(local_1c,(ThrowInfo *)&pThrowInfo_014f9174);
      }
      if (2 < local_bc) {
        do {
          uStack_b4 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), puVar1[iVar4]);
          uStack_b8 = uStack_b8 & 0xffffff00;
          FUN_007d0850(auStack_58,&fStack_b0,(int *)&uStack_b4);
          iVar4 = iVar4 + 1;
        } while (iVar4 < local_bc);
      }
      goto LAB_007d3d20;
    }
    if (uVar2 != 2) {
      EA_ArgScript_cError_cError(local_3c,"Unimplemented split command");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_3c,(ThrowInfo *)&pThrowInfo_014f9174);
    }
  }
  iVar4 = 1;
  if (1 < local_bc) {
    do {
      uStack_b8 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), puVar1[iVar4]);
      uStack_b4 = uStack_b4 & 0xffffff00;
      FUN_007d0850(auStack_58,&fStack_b0,(int *)&uStack_b8);
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_bc);
  }
LAB_007d3d20: ;
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"origin",1);
  if (puVar1 != (undefined4 *)0x0) {
    pfVar3 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), local_3c,*puVar1);
    fStack_b0 = *pfVar3;
    fStack_a8 = pfVar3[2];
    fStack_ac = pfVar3[1];
    fVar6 = fStack_8c * fStack_b0;
    uStack_9c = uStack_9c | 4;
    fVar8 = fStack_8c * fStack_a8;
    fVar7 = fStack_8c * fStack_ac;
    fStack_98 = fStack_98 + fStack_88 * fVar6 + fStack_7c * fVar7 + fStack_70 * fVar8;
    sStack_9a = sStack_9a + 1;
    fStack_94 = fStack_94 + fStack_84 * fVar6 + fStack_78 * fVar7 + fStack_6c * fVar8;
    fStack_90 = fStack_90 + fStack_80 * fVar6 + fStack_74 * fVar7 + fStack_68 * fVar8;
    fStack_64 = fStack_b0;
    fStack_60 = fStack_ac;
    fStack_5c = fStack_a8;
  }
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"offset",1);
  if (puVar1 != (undefined4 *)0x0) {
    pfVar3 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), local_3c,*puVar1);
    fStack_98 = fStack_98 + *pfVar3;
    fStack_94 = pfVar3[1] + fStack_94;
    fStack_90 = pfVar3[2] + fStack_90;
    uStack_9c = uStack_9c | 4;
    sStack_9a = sStack_9a + 1;
  }
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"rotateZ",1);
  if (puVar1 != (undefined4 *)0x0) {
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
    FUN_007d1ac0(&uStack_9c,(float)(fVar5 * (float10)_DAT_0163703c));
  }
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"rotateY",1);
  if (puVar1 != (undefined4 *)0x0) {
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
    FUN_006b9050(&uStack_9c,(float)(fVar5 * (float10)_DAT_0163703c));
  }
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"rotateX",1);
  if (puVar1 != (undefined4 *)0x0) {
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
    FUN_005a2d90(&uStack_9c,(float)(fVar5 * (float10)_DAT_0163703c));
  }
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"rotateXYZ",3);
  if (puVar1 != (undefined4 *)0x0) {
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[2]);
    FUN_007d1ac0(&local_a0,(float)(fVar5 * (float10)_DAT_0163703c));
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[1]);
    FUN_006b9050(local_a4,(float)(fVar5 * (float10)_DAT_0163703c));
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
    FUN_005a2d90(&uStack_9c,(float)(fVar5 * (float10)_DAT_0163703c));
  }
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"rotateZXY",3);
  if (puVar1 != (undefined4 *)0x0) {
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[2]);
    FUN_006b9050(&local_a0,(float)(fVar5 * (float10)_DAT_0163703c));
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[1]);
    FUN_005a2d90(local_a4,(float)(fVar5 * (float10)_DAT_0163703c));
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
    FUN_007d1ac0(&uStack_9c,(float)(fVar5 * (float10)_DAT_0163703c));
  }
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"scale",1);
  if (puVar1 != (undefined4 *)0x0) {
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
    uStack_9c = uStack_9c | 1;
    sStack_9a = sStack_9a + 1;
    fStack_8c = (float)(fVar5 * (float10)fStack_8c);
  }
  FUN_007d36f0((void *)(*(int *)((int)this + 0xc) + 0x5c),local_a4);
  local_4 = 0xffffffff;
  while (puStack_4c != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puStack_4c);
    puVar1 = (undefined4 *)puStack_4c[1];
    FUN_00f47380((int)puStack_4c);
    puStack_4c = puVar1;
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_bc
#undef uStack_b8
#undef uStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef local_a4
#undef local_a0
#undef uStack_9c
#undef sStack_9a
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef auStack_58
#undef puStack_4c
#undef local_3c
#undef local_2c
#undef local_1c
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef _DAT_0163703c

// FUN_007d40f0 @ 0x007d40f0 (SporeApp(V2).c:588633) [vcall_this]
int * FUN_007d40f0(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  FUN_007d3770(param_2,(uint)param_1);
  piVar2 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    iVar3 = 0;
    do {
      iVar4 = *param_2 + iVar3;
      (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar4,8);
      FUN_007d27d0(piVar1,(int *)(iVar4 + 8));
      FUN_0093a780(piVar1,(uint *)(iVar4 + 0x1c),1,0);
      FUN_0093a780(piVar1,(uint *)(iVar4 + 0x20),1,0);
      FUN_0093a780(piVar1,(uint *)(iVar4 + 0x24),1,0);
      FUN_0093a6c0(piVar1,iVar4 + 0x28,1);
      piVar2 = (int *)((int)piVar2 + 1);
      iVar3 = iVar3 + 0x2c;
    } while (piVar2 < param_1);
  }
  return piVar1;
}

// anon_cGameModelEffectCommand_Execute @ 0x007d4190 (SporeApp(V2).c:588664)
int * anon_cGameModelEffectCommand_Execute(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  piVar2 = param_2;
  FUN_007d3860(param_2,(uint)param_1);
  piVar3 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    iVar4 = 0;
    do {
      FUN_007d0c80(piVar1,*piVar2 + iVar4);
      piVar3 = (int *)((int)piVar3 + 1);
      iVar4 = iVar4 + 0x68;
    } while (piVar3 < param_1);
  }
  return piVar1;
}

// FUN_007d4300 @ 0x007d4300 (SporeApp(V2).c:588690) [ci_lift, regvars, stackref, vcall_this]
void FUN_007d4300_ghidra(int *param_1, undefined4 param_2, int param_3)
{
  undefined4 stack0xfffffffc;
  int *piVar1;
  int iVar2;
  undefined4 unaff_ESI;
  int unaff_retaddr;
  
  piVar1 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  iVar2 = param_3;
  *(uint *)(param_3 + 0xc) = (uint)param_1 & 0x3f;
  FUN_0093a780(piVar1,(uint *)(param_3 + 0x10),1,0);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0x14,0xc);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x20),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x24),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x28),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x2c),1,0);
  FUN_007d40f0(piVar1,(int *)(iVar2 + 0x30));
  FUN_007d10d0(piVar1,(int *)(iVar2 + 0x44));
  anon_cGameModelEffectCommand_Execute(piVar1,(int *)(iVar2 + 0x58));
  FUN_0053bc90(piVar1,(int *)(iVar2 + 0x6c));
  FUN_0093a780(piVar1,(uint *)&stack0xfffffffc,1,0);
  *(undefined4 *)(iVar2 + 0x80) = unaff_ESI;
  FUN_0093a6c0(piVar1,iVar2 + 0x84,1);
  FUN_0093a6c0(piVar1,iVar2 + 0x85,1);
  if (7 < unaff_retaddr) {
    FUN_0093a780(piVar1,(uint *)(iVar2 + 0x88),1,0);
    return;
  }
  *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) & 0xfffffffb;
  *(undefined4 *)(iVar2 + 0x88) = 0;
  return;
}

// FUN_007d4460 @ 0x007d4460 (SporeApp(V2).c:588729) [code_label]
#undef _DAT_01676354
#undef _DAT_0167635c
#undef _DAT_01676360
#undef _DAT_01676368
#undef _DAT_0167636c
#define _DAT_01676354 (*(undefined4 *)GIMG(0x1676354))
#define _DAT_0167635c (*(undefined4 *)GIMG(0x167635c))
#define _DAT_01676360 (*(undefined4 *)GIMG(0x1676360))
#define _DAT_01676368 (*(undefined4 *)GIMG(0x1676368))
#define _DAT_0167636c (*(undefined4 *)GIMG(0x167636c))
void FUN_007d4460(void)
{
  extern uint LAB_007d0830();
  extern uint LAB_007d4410();
  _DAT_01676354 = FUN_007d2670;
  _DAT_0167635c = &LAB_007d4410;
  _DAT_01676360 = &LAB_007d0830;
  _DAT_01676368 = 7;
  _DAT_0167636c = 8;
  return;
}
#undef _DAT_01676354
#undef _DAT_0167635c
#undef _DAT_01676360
#undef _DAT_01676368
#undef _DAT_0167636c

// FUN_007d44a0 @ 0x007d44a0 (SporeApp(V2).c:588742) [vcall_this]
void FUN_007d44a0(undefined4 *param_1)
{
  (**(code **)(*(int *)*param_1 + 0x16c))((void *)(*param_1), param_1,1);
  return;
}

// FUN_007d44c0 @ 0x007d44c0 (SporeApp(V2).c:588751) [ci_lift, code_label, regvars]
int FUN_007d44c0_ghidra(int *param_1, undefined4 param_2)
{
  extern uint LAB_0121720a();
  undefined4 *puVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121720a;
  local_c = ExceptionList;
  iVar2 = 0;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x8c,"Swarm",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = FUN_007d1010(puVar1);
  }
  local_4 = 0xffffffff;
  FUN_007d4300(param_1,param_2,iVar2);
  ExceptionList = local_c;
  return iVar2;
}

// FUN_007d4590 @ 0x007d4590 (SporeApp(V2).c:588792) [vcall_this]
int * FUN_007d4590(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x34))((void *)(param_1));
    }
    *(int **)this = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    }
  }
  return this;
}

// FUN_007d45d0 @ 0x007d45d0 (SporeApp(V2).c:588812) [ci_lift, unknown_ret]
undefined4 FUN_007d45d0_ghidra(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = FUN_009360d0(&DAT_016778dc);
  fVar2 = (float10)(param_1 - param_2);
  fVar1 = fVar1 * ((float10)(param_2 + param_1) - fVar2) + fVar2;
  if ((fVar1 < (float10)(param_2 + param_1)) && (fVar2 <= fVar1)) {
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// cEffectParams_UnknownStore @ 0x007d4620 (SporeApp(V2).c:588829) [vcall_this]
void cEffectParams_UnknownStore(void *this, int param_1, int *param_2)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + param_1 * 4 + 0xb4);
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)((int)this + param_1 * 4 + 0xb4) = param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_007d4820 @ 0x007d4820 (SporeApp(V2).c:588863) [vcall_this]
void FUN_007d4820(void *this, undefined4 param_1)
{
  int iVar1;
  int iVar2;
  
  *(char *)((int)this + 0x15) = (char)param_1;
  iVar1 = *(int *)((int)this + 0xb0) - *(int *)((int)this + 0xac) >> 6;
  if (iVar1 != 0) {
    iVar2 = 0;
    do {
      (**(code **)(**(int **)(*(int *)((int)this + 0xac) + 0x3c + iVar2) + 0x28))((void *)(*(int *)(*(int *)((int)this + 0xac) + 0x3c + iVar2)), param_1);
      iVar2 = iVar2 + 0x40;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  iVar1 = *(int *)((int)this + 0x38);
  if (iVar1 != 0) {
    if ((char)param_1 != '\0') {
      *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 1;
      return;
    }
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xfffffffe;
  }
  return;
}

// FUN_007d4880 @ 0x007d4880 (SporeApp(V2).c:588892)
void FUN_007d4880(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_007d48a0 @ 0x007d48a0 (SporeApp(V2).c:588906) [vcall_this]
int FUN_007d48a0(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x3c) + 0x38))((void *)(*(int *)(param_1 + 0x3c)));
    }
    param_1 = param_1 + 0x40;
    param_3 = param_3 + 0x40;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_007d48e0 @ 0x007d48e0 (SporeApp(V2).c:588924)
int * FUN_007d48e0(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x78,&DAT_013ebc58,0);
  }
  *(int *)this = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)((int)this + 8) = iVar1 + param_1 * 0x78;
  return this;
}

// FUN_007d4940 @ 0x007d4940 (SporeApp(V2).c:588943)
int FUN_007d4940(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 4);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x1c;
    param_3 = param_3 + 0x1c;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_007d4980 @ 0x007d4980 (SporeApp(V2).c:588968)
void FUN_007d4980(void *this, ushort *param_1)
{
  int *piVar1;
  int *piVar2;
  int local_4;
  
  FUN_00537dc0((void *)((int)this + 8),param_1);
  local_4 = (*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40)) / 0x1c;
  if (local_4 != 0) {
    param_1 = (ushort *)0x0;
    do {
      piVar1 = *(int **)((int)param_1 + *(int *)((int)this + 0x40) + 8);
      for (piVar2 = *(int **)((int)param_1 + *(int *)((int)this + 0x40) + 4);
          (piVar2 != piVar1 && (*piVar2 != -2)); piVar2 = piVar2 + 0x1e) {
      }
joined_r0x007d49fe: ;
      if (piVar2 != piVar1) {
        FUN_0079a0d0(piVar2 + 1,(byte *)((int)this + 8));
        do {
          piVar2 = piVar2 + 0x1e;
          if (piVar2 == piVar1) break;
        } while (*piVar2 != -2);
        goto joined_r0x007d49fe;
      }
      param_1 = param_1 + 0xe;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  return;
}

// FUN_007d4a40 @ 0x007d4a40 (SporeApp(V2).c:589002)
undefined1 * FUN_007d4a40(void *this, undefined2 *param_1, byte *param_2, uint param_3_)
{
  undefined1 param_3 = (undefined1)param_3_;
  *(undefined1 *)this = param_3;
  *(undefined2 *)((int)this + 4) = *param_1;
  *(undefined2 *)((int)this + 6) = param_1[1];
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 6);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 8);
  FUN_0041cb40((void *)((int)this + 0x18),(undefined4 *)(param_1 + 10));
  *(undefined2 *)((int)this + 0x3e) = 0;
  *(undefined2 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = DAT_01637118;
  *(undefined4 *)((int)this + 0x44) = DAT_0163711c;
  *(undefined4 *)((int)this + 0x48) = DAT_01637120;
  *(undefined4 *)((int)this + 0x4c) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x50),&DAT_0163725c);
  FUN_0079a0d0(this,param_2);
  return this;
}

// FUN_007d4ae0 @ 0x007d4ae0 (SporeApp(V2).c:589027) [code_label, regvars]
void FUN_007d4ae0(int param_1)
{
  extern uint LAB_01215e39();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215e39;
  local_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &local_c;
  _eh_vector_destructor_iterator_((void *)(param_1 + 0xb4),4,9,FUN_007a9610);
  iVar1 = *(int *)(param_1 + 0xa0);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 100);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_007d4dd0 @ 0x007d4dd0 (SporeApp(V2).c:589054) [code_label, frame, vcall_this]
void FUN_007d4dd0(void *this, double param_1_, double param_2_, undefined4 param_3)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  extern uint LAB_007d4ea4();
  uint *puVar1;
  undefined4 *puVar2;
  float fVar3;
  bool bVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  float *pfVar10;
  int iVar11;
  uint uVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
#define auStack_2c GHIDRA_FARR(undefined1, [4], 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  uVar5 = param_3;
  if (*(int *)((int)this + 0xac) == *(int *)((int)this + 0xb0)) {
LAB_007d4ea4: ;
    FUN_00537dc0((void *)(*(int *)((int)this + 0x38) + 8),(ushort *)((int)this + 0x3c));
    iVar7 = *(int *)((int)this + 0x38);
    *(undefined4 *)(iVar7 + 0x4c) = *(undefined4 *)((int)this + 0x20);
    *(undefined4 *)(iVar7 + 0x50) = *(undefined4 *)((int)this + 0x24);
    *(undefined4 *)(iVar7 + 0x54) = *(undefined4 *)((int)this + 0x28);
    *(undefined4 *)(*(int *)((int)this + 0x38) + 0x58) = *(undefined4 *)((int)this + 0x2c);
    puVar1 = (uint *)(*(int *)((int)this + 0x38) + 4);
    *puVar1 = *puVar1 | 2;
    fVar14 = *(float *)((int)this + 0x80);
    if ((fVar14 != 1.0) || (*(float *)((int)this + 0x84) != 1.0)) {
      iVar7 = *(int *)((int)this + 0x38);
      fVar15 = *(float *)((int)this + 0x84);
      *(ushort *)(iVar7 + 8) = *(ushort *)(iVar7 + 8) | 1;
      *(short *)(iVar7 + 10) = *(short *)(iVar7 + 10) + 1;
      *(float *)(iVar7 + 0x18) = ((fVar15 - fVar14) * param_2 + fVar14) * *(float *)(iVar7 + 0x18);
    }
    *(float *)(*(int *)((int)this + 0x38) + 0x58) =
         ((*(float *)((int)this + 0x8c) - *(float *)((int)this + 0x88)) * param_2 +
         *(float *)((int)this + 0x88)) * *(float *)(*(int *)((int)this + 0x38) + 0x58);
    if ((*(int *)((int)this + 0x90) != *(int *)((int)this + 0x94)) &&
       ((*(uint *)(*(int *)((int)this + 0x38) + 4) >> 0xe & 1) != 0)) {
      fVar14 = *(float *)((int)this + 0x74) - *(float *)((int)this + 0x40);
      fVar3 = *(float *)((int)this + 0x78) - *(float *)((int)this + 0x44);
      fVar15 = *(float *)((int)this + 0x7c) - *(float *)((int)this + 0x48);
      iVar7 = (*(int *)((int)this + 0x94) - *(int *)((int)this + 0x90)) / 0xc;
      fStack_20 = SQRT(fVar14 * fVar14 + fVar3 * fVar3 + fVar15 * fVar15) /
                  *(float *)((int)this + 0x4c);
      if (iVar7 != 0) {
        iVar11 = 0;
        local_28 = 0;
        iStack_24 = iVar7;
        do {
          pfVar10 = (float *)(*(int *)((int)this + 0x90) + local_28);
          fVar14 = *(float *)(*(int *)(*(int *)((int)this + 0xc) + 0x30) + 0x20 + iVar11);
          fVar15 = param_1;
          if (0.0 < fVar14) {
            fVar15 = fVar14 * fStack_20;
          }
          fVar14 = fVar15 * pfVar10[1] + *pfVar10;
          *pfVar10 = fVar14;
          if (1.0 < fVar14) {
            cVar6 = *(char *)(*(int *)(*(int *)((int)this + 0xc) + 0x30) + 0x28 + iVar11);
            if (cVar6 == '\x01') {
              *pfVar10 = 1.0;
            }
            else if (cVar6 == '\x02') {
              *pfVar10 = 1.0;
              (**(code **)(*(int *)this + 0xc))((void *)(this), 0);
            }
            else {
              *pfVar10 = 0.0;
              fVar13 = (float10)FUN_007cdb90((float *)(*(int *)(*(int *)((int)this + 0xc) + 0x30) +
                                                      iVar11));
              fStack_1c = (float)fVar13;
              if (fVar13 <= (float10)0) {
                fVar14 = 0.0;
              }
              else {
                fVar14 = 1.0 / fStack_1c;
              }
              pfVar10[1] = fVar14;
            }
          }
          iVar7 = *(int *)(*(int *)((int)this + 0xc) + 0x30) + iVar11;
          if (*(char *)((int)this + 0x16) == '\0') {
            (**(code **)(**(int **)((int)this + 0xc4) + 0x70))
                      ((void *)(*(int *)((int)this + 0xc4)), *(undefined4 *)((int)this + 0x38),*(undefined4 *)(iVar7 + 0x24),3,0,0);
          }
          fVar14 = 0.0;
          (**(code **)(**(int **)((int)this + 0xc4) + 0x80))
                    ((void *)(*(int *)((int)this + 0xc4)), *(undefined4 *)((int)this + 0x38),*(undefined4 *)(iVar7 + 0x24),auStack_2c,
                     &param_3,0);
          fStack_c = *pfVar10;
          iVar8 = (*(int *)(iVar7 + 0xc) - (int)*(float **)(iVar7 + 8) >> 2) + -1;
          if (iVar8 == 0) {
            fVar15 = **(float **)(iVar7 + 8);
          }
          else {
            fVar15 = (float)iVar8;
            if (iVar8 < 0) {
              fVar15 = fVar15 + 4.2949673e+09;
            }
            fStack_c = fVar15 * fStack_c;
            iVar8 = (int)fStack_c;
            if (fStack_c - (float)iVar8 <= 0.0) {
              fVar15 = *(float *)(*(int *)(iVar7 + 8) + iVar8 * 4);
            }
            else {
              fVar15 = *(float *)(*(int *)(iVar7 + 8) + iVar8 * 4);
              fVar15 = (*(float *)(*(int *)(iVar7 + 8) + 4 + iVar8 * 4) - fVar15) *
                       (fStack_c - (float)iVar8) + fVar15;
            }
          }
          (**(code **)(**(int **)((int)this + 0xc4) + 0x74))
                    ((void *)(*(int *)((int)this + 0xc4)), *(undefined4 *)((int)this + 0x38),*(undefined4 *)(iVar7 + 0x24),
                     pfVar10[2] * fVar15 * (fStack_8 - fVar14),0);
          local_28 = local_28 + 0xc;
          iVar11 = iVar11 + 0x2c;
          iStack_24 = iStack_24 + -1;
        } while (iStack_24 != 0);
      }
      *(undefined4 *)((int)this + 0x74) = *(undefined4 *)((int)this + 0x40);
      *(undefined4 *)((int)this + 0x78) = *(undefined4 *)((int)this + 0x44);
      *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)((int)this + 0x48);
    }
    if ((*(char *)((int)this + 0x16) == '\0') &&
       (puVar2 = *(undefined4 **)((int)this + 0x38), ((uint)puVar2[1] >> 0xe & 1) != 0)) {
      (**(code **)(*(int *)*puVar2 + 0x16c))((void *)(*puVar2), puVar2,1);
      if (((*(uint *)(*(int *)((int)this + 0xc) + 0xc) >> 2 & 1) != 0) &&
         (piVar9 = (int *)GetServer(), piVar9 != (int *)0x0)) {
        fStack_20 = *(float *)((int)this + 0x38);
        uStack_10 = 0;
        uStack_18 = 1;
        (**(code **)(*piVar9 + 0x14))
                  ((void *)(piVar9), *(undefined4 *)(*(int *)((int)this + 0xc) + 0x88),&fStack_20,0);
      }
      *(undefined1 *)((int)this + 0x16) = 1;
    }
    return;
  }
  bVar4 = true;
  iVar7 = *(int *)((int)this + 0xb0) - *(int *)((int)this + 0xac) >> 6;
  if (iVar7 != 0) {
    iVar11 = 0;
    local_28 = iVar7;
    do {
      cVar6 = (**(code **)(**(int **)(iVar11 + 0x3c + *(int *)((int)this + 0xac)) + 0x10))((void *)(*(int *)(iVar11 + 0x3c + *(int *)((int)this + 0xac))));
      if (cVar6 != '\0') {
        bVar4 = false;
        (**(code **)(**(int **)(iVar11 + 0x3c + *(int *)((int)this + 0xac)) + 0x14))
                  ((void *)(*(int *)(iVar11 + 0x3c + *(int *)((int)this + 0xac))), param_1,param_2,uVar5);
      }
      iVar11 = iVar11 + 0x40;
      local_28 = local_28 + -1;
    } while (local_28 != 0);
    local_28 = 0;
    if (!bVar4) goto LAB_007d4ea4;
  }
  iVar7 = *(int *)((int)this + 0xa8);
  iVar8 = *(int *)(iVar7 + 0x44) - *(int *)(iVar7 + 0x40);
  iVar11 = iVar8 >> 0x1f;
  iVar8 = iVar8 / 0x1c + iVar11;
  uVar12 = 0;
  if (iVar8 != iVar11) {
    piVar9 = (int *)(*(int *)(iVar7 + 0x40) + 0x18);
    do {
      if (*piVar9 != 0) goto LAB_007d4ea4;
      uVar12 = uVar12 + 1;
      piVar9 = piVar9 + 7;
    } while (uVar12 < (uint)(iVar8 - iVar11));
  }
  (**(code **)(*(int *)this + 0xc))((void *)(this), 1);
  return;
}
#undef auStack_2c
#undef local_28
#undef iStack_24
#undef fStack_20
#undef fStack_1c
#undef uStack_18
#undef uStack_10
#undef fStack_c
#undef fStack_8

// FUN_007d5300 @ 0x007d5300 (SporeApp(V2).c:589282) [vcall_this]
undefined2 * FUN_007d5300(void *this, undefined2 *param_1)
{
  int *piVar1;
  
  *(undefined2 *)this = *param_1;
  *(undefined2 *)((int)this + 2) = param_1[1];
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 6);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 8);
  FUN_0041cb40((void *)((int)this + 0x14),(undefined4 *)(param_1 + 10));
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x1c);
  piVar1 = *(int **)(param_1 + 0x1e);
  *(int **)((int)this + 0x3c) = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
  }
  return this;
}

// FUN_007d5360 @ 0x007d5360 (SporeApp(V2).c:589305)
void FUN_007d5360(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x1c) {
    iVar1 = *(int *)(param_1 + 4);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_007d53a0 @ 0x007d53a0 (SporeApp(V2).c:589321) [code_label, regvars, vcall_this]
undefined2 * FUN_007d53a0(undefined2 *param_1, undefined2 *param_2, undefined2 *param_3)
{
  extern uint LAB_01210991();
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  if (param_1 != param_2) {
    puVar4 = (undefined4 *)(param_1 + 0x14);
    ExceptionList = &local_c;
    do {
      local_4 = 0;
      if (param_3 != (undefined2 *)0x0) {
        *param_3 = *param_1;
        param_3[1] = *(undefined2 *)((int)puVar4 + -0x26);
        *(undefined4 *)(param_3 + 2) = puVar4[-9];
        *(undefined4 *)(param_3 + 4) = puVar4[-8];
        *(undefined4 *)(param_3 + 6) = puVar4[-7];
        *(undefined4 *)(param_3 + 8) = puVar4[-6];
        uVar1 = puVar4[-4];
        uVar2 = puVar4[-3];
        *(undefined4 *)(param_3 + 10) = puVar4[-5];
        *(undefined4 *)(param_3 + 0xc) = uVar1;
        *(undefined4 *)(param_3 + 0xe) = uVar2;
        uVar1 = puVar4[-1];
        uVar2 = *puVar4;
        *(undefined4 *)(param_3 + 0x10) = puVar4[-2];
        *(undefined4 *)(param_3 + 0x12) = uVar1;
        *(undefined4 *)(param_3 + 0x14) = uVar2;
        uVar1 = puVar4[2];
        uVar2 = puVar4[3];
        *(undefined4 *)(param_3 + 0x16) = puVar4[1];
        *(undefined4 *)(param_3 + 0x18) = uVar1;
        *(undefined4 *)(param_3 + 0x1a) = uVar2;
        *(undefined4 *)(param_3 + 0x1c) = puVar4[4];
        piVar3 = (int *)puVar4[5];
        *(int **)(param_3 + 0x1e) = piVar3;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x34))((void *)(piVar3));
        }
      }
      param_1 = param_1 + 0x20;
      param_3 = param_3 + 0x20;
      puVar4 = puVar4 + 0x10;
    } while (param_1 != param_2);
    ExceptionList = local_c;
    return param_3;
  }
  return param_3;
}

// FUN_007d5520 @ 0x007d5520 (SporeApp(V2).c:589380) [vcall_this]
void * FUN_007d5520(ushort *param_1, ushort *param_2, void *param_3)
{
  int *piVar1;
  int *piVar2;
  void *this;
  ushort *puVar3;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar3 = param_2 + -0x20;
    this = (void *)((int)param_3 + -0x40);
    FUN_00537dc0(this,puVar3);
    *(undefined4 *)((int)param_3 + -8) = *(undefined4 *)(param_2 + -4);
    piVar1 = *(int **)(param_2 + -2);
    piVar2 = *(int **)((int)param_3 + -4);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
      }
      *(int **)((int)param_3 + -4) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      }
    }
    param_3 = this;
    param_2 = puVar3;
  } while (puVar3 != param_1);
  return this;
}

// FUN_007d5590 @ 0x007d5590 (SporeApp(V2).c:589415)
undefined2 * FUN_007d5590(undefined2 *param_1, ushort *param_2, undefined2 *param_3)
{
  *param_1 = *param_3;
  param_1[1] = param_3[1];
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_3 + 2);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_3 + 4);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_3 + 6);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_3 + 8);
  FUN_0041cb40(param_1 + 10,(undefined4 *)(param_3 + 10));
  FUN_00537f40(param_1,param_2);
  return param_1;
}

// FUN_007d55e0 @ 0x007d55e0 (SporeApp(V2).c:589431) [code_label, regvars]
undefined2 * FUN_007d55e0(undefined2 *param_1)
{
  extern uint LAB_01215e39();
  undefined2 *puVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215e39;
  local_c = ExceptionList;
  iVar2 = 0x18;
  puVar1 = param_1;
  ExceptionList = &local_c;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  *(undefined4 *)(param_1 + 0x32) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x36) = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x52) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  local_4 = 1;
  _eh_vector_constructor_iterator_(param_1 + 0x5a,4,9,FUN_00743b50,FUN_007a9610);
  ExceptionList = local_c;
  return param_1;
}

// FUN_007d56f0 @ 0x007d56f0 (SporeApp(V2).c:589485) [frame, vcall_this]
void FUN_007d56f0(void *this, ushort *param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x38);
  ushort *puVar1;
  ushort *puVar2;
  ushort *puVar3;
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(ushort, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar3 = param_2;
  puVar2 = param_1;
  if (*(int *)((int)this + 0xa8) != 0) {
    local_34 = *(undefined4 *)(param_1 + 2);
    local_36 = param_1[1];
    local_38 = *param_1;
    local_30 = *(undefined4 *)(param_1 + 4);
    local_2c = *(undefined4 *)(param_1 + 6);
    local_28 = *(float *)(param_1 + 8);
    puVar1 = param_1 + 10;
    FUN_0041cb40(&local_24,(undefined4 *)puVar1);
    local_28 = *(float *)((int)this + 0x30) * local_28;
    local_38 = local_38 | 1;
    local_36 = local_36 + 1;
    FUN_007d4980(*(void **)((int)this + 0xa8),&local_38);
    param_1 = (ushort *)(*(int *)((int)this + 0xb0) - *(int *)((int)this + 0xac) >> 6);
    if (param_1 != (ushort *)0x0) {
      param_2 = (ushort *)0x0;
      do {
        local_34 = *(undefined4 *)(puVar2 + 2);
        local_36 = puVar2[1];
        local_38 = *puVar2;
        local_30 = *(undefined4 *)(puVar2 + 4);
        local_2c = *(undefined4 *)(puVar2 + 6);
        local_28 = *(float *)(puVar2 + 8);
        local_24 = *(undefined4 *)puVar1;
        local_20 = *(undefined4 *)(puVar2 + 0xc);
        local_1c = *(undefined4 *)(puVar2 + 0xe);
        local_18 = *(undefined4 *)(puVar2 + 0x10);
        local_14 = *(undefined4 *)(puVar2 + 0x12);
        local_10 = *(undefined4 *)(puVar2 + 0x14);
        local_c = *(undefined4 *)(puVar2 + 0x16);
        local_8 = *(undefined4 *)(puVar2 + 0x18);
        local_4 = *(undefined4 *)(puVar2 + 0x1a);
        FUN_00537f40(&local_38,(ushort *)(*(int *)((int)this + 0xac) + (int)param_2));
        local_28 = *(float *)((int)this + 0x30) * local_28;
        local_38 = local_38 | 1;
        local_36 = local_36 + 1;
        (**(code **)(**(int **)((int)param_2 + *(int *)((int)this + 0xac) + 0x3c) + 0x18))
                  ((void *)(*(int *)((int)param_2 + *(int *)((int)this + 0xac) + 0x3c)), &local_38,puVar3);
        param_2 = param_2 + 0x20;
        param_1 = (ushort *)((int)param_1 + -1);
      } while (param_1 != (ushort *)0x0);
    }
  }
  local_34 = *(undefined4 *)(puVar3 + 2);
  local_38 = *puVar3;
  local_36 = puVar3[1];
  local_30 = *(undefined4 *)(puVar3 + 4);
  local_2c = *(undefined4 *)(puVar3 + 6);
  local_28 = *(float *)(puVar3 + 8);
  local_24 = *(undefined4 *)(puVar3 + 10);
  local_20 = *(undefined4 *)(puVar3 + 0xc);
  local_1c = *(undefined4 *)(puVar3 + 0xe);
  local_18 = *(undefined4 *)(puVar3 + 0x10);
  local_14 = *(undefined4 *)(puVar3 + 0x12);
  local_10 = *(undefined4 *)(puVar3 + 0x14);
  local_c = *(undefined4 *)(puVar3 + 0x16);
  local_8 = *(undefined4 *)(puVar3 + 0x18);
  local_4 = *(undefined4 *)(puVar3 + 0x1a);
  FUN_00537f40(&local_38,puVar2);
  puVar2 = (ushort *)((int)this + 0x3c);
  FUN_00537dc0(puVar2,&local_38);
  *puVar2 = *puVar2 | 1;
  *(short *)((int)this + 0x3e) = *(short *)((int)this + 0x3e) + 1;
  *(float *)((int)this + 0x4c) = *(float *)((int)this + 0x30) * *(float *)((int)this + 0x4c);
  if (*(int *)((int)this + 0x38) != 0) {
    FUN_00537dc0((void *)(*(int *)((int)this + 0x38) + 8),puVar2);
  }
  return;
}
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_007d5a30 @ 0x007d5a30 (SporeApp(V2).c:589581) [code_label, frame, regvars, vcall_this]
void FUN_007d5a30(uint *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120f188();
  uint uVar1;
  void **ppvVar2;
  uint uVar3;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f188;
  uVar1 = param_1[1];
  uVar3 = *param_1;
  local_4 = 0;
  ppvVar2 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar2, uVar3 < uVar1; uVar3 = uVar3 + 0x40) {
    if (*(int **)(uVar3 + 0x3c) != (int *)0x0) {
      (**(code **)(**(int **)(uVar3 + 0x3c) + 0x38))((void *)(*(int *)(uVar3 + 0x3c)));
    }
    ppvVar2 = ExceptionList;
  }
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007d5aa0 @ 0x007d5aa0 (SporeApp(V2).c:589613)
int * FUN_007d5aa0(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x1e) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      FUN_00799450(puVar1 + 1,(undefined1 *)(param_2 + 1));
    }
    *param_1 = *param_1 + 0x78;
  }
  return param_1;
}
