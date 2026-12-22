/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e93d50 @ 0x00e93d50 (SporeApp(V2).c:1681349)
undefined4 * FUN_00e93d50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e93c00(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e948b0 @ 0x00e948b0 (SporeApp(V2).c:1681738) [vcall_this]
void FUN_00e948b0(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    iVar1 = (**(code **)(*param_1 + 100))((void *)(param_1), param_2);
    iVar2 = 0;
    if (0 < iVar1) {
      do {
        (**(code **)(*param_1 + 0x70))((void *)(param_1), param_2,DAT_015a8a3c,0,0,iVar2);
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
  }
  return;
}

// FUN_00e94900 @ 0x00e94900 (SporeApp(V2).c:1681759) [vcall_this]
void FUN_00e94900(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    iVar1 = (**(code **)(*param_1 + 100))((void *)(param_1), param_2);
    iVar2 = 0;
    if (0 < iVar1) {
      do {
        (**(code **)(*param_1 + 0x70))((void *)(param_1), param_2,DAT_015a8a3c,1,0,iVar2);
        (**(code **)(*param_1 + 0x74))((void *)(param_1), param_2,DAT_015a8a3c,0,iVar2);
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
  }
  return;
}

// FUN_00e94a10 @ 0x00e94a10 (SporeApp(V2).c:1681792) [vcall_this]
#undef _DAT_015a8aac
#define _DAT_015a8aac (*(undefined4 *)GIMG(0x15a8aac))
void FUN_00e94a10(void *this, undefined4 param_1, double param_2_, double param_3_, int *param_4, int param_5)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  if (((param_5 != 0) && ((*(uint *)(param_5 + 4) >> 0xe & 1) != 0)) &&
     ((*(uint *)(param_5 + 4) >> 0x12 & 1) == 0)) {
    if (0.1 < param_2) {
      if (*(char *)this == '\0') {
        FUN_00e948b0(param_4,param_5);
        *(undefined1 *)this = 1;
      }
      (**(code **)(*param_4 + 0x7c))((void *)(param_4), param_5,(param_3 / _DAT_015a8aac) * (param_2 / param_3));
      return;
    }
    if (*(char *)this != '\0') {
      FUN_00e94900(param_4,param_5);
      *(undefined1 *)this = 0;
      (**(code **)(*param_4 + 0x7c))((void *)(param_4), param_5,0x3f800000);
    }
  }
  return;
}
#undef _DAT_015a8aac

// FUN_00e94ad0 @ 0x00e94ad0 (SporeApp(V2).c:1681817) [vcall_this]
void FUN_00e94ad0(int *param_1, int param_2, undefined4 param_3)
{
  if (((param_1 != (int *)0x0) && (param_2 != 0)) && ((*(uint *)(param_2 + 4) >> 0xe & 1) != 0)) {
    (**(code **)(*param_1 + 0x74))((void *)(param_1), param_2,DAT_015a8a44,0,param_3);
    (**(code **)(*param_1 + 0x70))((void *)(param_1), param_2,DAT_015a8a44,0,0,param_3);
    (**(code **)(*param_1 + 0x74))((void *)(param_1), param_2,DAT_015a8a40,0,param_3);
    (**(code **)(*param_1 + 0x70))((void *)(param_1), param_2,DAT_015a8a40,2,0,param_3);
  }
  return;
}

// FUN_00e94e50 @ 0x00e94e50 (SporeApp(V2).c:1681968) [ci_lift, frame, regvars, vcall_this]
void FUN_00e94e50_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int *piVar5;
  float unaff_retaddr;
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  piVar5 = (int *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0xc0) = 0;
  puVar3 = (undefined4 *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
  *(undefined4 *)((int)this + 0xb4) = *puVar3;
  *(undefined4 *)((int)this + 0xb8) = puVar3[1];
  *(undefined4 *)((int)this + 0xbc) = puVar3[2];
  (**(code **)(*piVar5 + 0x70))((void *)(piVar5));
  pfVar4 = (float *)(**(code **)(*piVar5 + 0x5c))((void *)(piVar5), auStack_c);
  fVar1 = pfVar4[1];
  fVar2 = pfVar4[2];
  *(float *)((int)this + 0xb4) = *pfVar4 * unaff_retaddr + *(float *)((int)this + 0xb4);
  *(float *)((int)this + 0xb8) = fVar1 * unaff_retaddr + *(float *)((int)this + 0xb8);
  *(float *)((int)this + 0xbc) = fVar2 * unaff_retaddr + *(float *)((int)this + 0xbc);
  return;
}
#undef auStack_c

// FUN_00e94f10 @ 0x00e94f10 (SporeApp(V2).c:1681997)
undefined4 * FUN_00e94f10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e94c50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e972b0 @ 0x00e972b0 (SporeApp(V2).c:1682254)
undefined4 FUN_00e972b0(uint param_1, int param_2)
{
  if ((param_2 + -1 + (uint)(0x5b02bb2 < param_1) == 0) && (param_1 + 0xfa4fd44d < 6)) {
    return 1;
  }
  return 0;
}

// FUN_00e972e0 @ 0x00e972e0 (SporeApp(V2).c:1682265)
undefined4 * FUN_00e972e0(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  param_1[0xd] = 0;
  *param_1 = &PTR_FUN_01486efc;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  return param_1;
}

// FUN_00e97310 @ 0x00e97310 (SporeApp(V2).c:1682284) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00e97310_ghidra(int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)param_1[1]) {
    do {
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 1);
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != (int *)param_1[1]);
  }
  return (undefined4)FUN_00533500(param_1,(int *)*param_1,(int *)param_1[1]);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e978e0 @ 0x00e978e0 (SporeApp(V2).c:1682552) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00e978e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0x00000000;
  undefined4 stack0xffffff94;
  undefined4 stack0xffffffa0;
  float fVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *unaff_EBP;
  int unaff_EDI;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
#define local_50 GHIDRA_FVAR(int, 0x50)
#define auStack_48 GHIDRA_FARR(undefined1, [4], 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x34) + 0x13c);
  local_30 = 0x3f733333;
  local_2c = 0x3f733333;
  local_28 = 0x3f733333;
  local_24 = 0x3f733333;
  local_20 = 0x3f733333;
  local_1c = 0x3f733333;
  local_3c = 0x3f733333;
  local_38 = 0x3f733333;
  local_34 = 0x3f733333;
  local_18 = 0x3f200000;
  local_14 = 0x3f066666;
  local_10 = 0x3ef33333;
  local_c = 0x3e99999a;
  local_8 = 0x3dcccccd;
  local_4 = 0;
  piVar3 = (int *)PropertyManager();
  piVar8 = (int *)0x243ad2b;
  uVar7 = 0x12e95823;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if (cVar2 != '\0') {
    uVar6 = 0x60321d8;
    piVar5 = unaff_EBP;
    FUN_006a1110(unaff_EBP,0x60321d8,&local_3c,uVar7,piVar8);
    uVar7 = 0x60321e4;
    piVar3 = unaff_EBP;
    FUN_006a1110(unaff_EBP,0x60321e4,&local_30,piVar5,uVar6);
    uVar6 = 0x60321e7;
    piVar5 = unaff_EBP;
    FUN_006a1110(unaff_EBP,0x60321e7,auStack_48,piVar3,uVar7);
    uVar7 = 0x60321e9;
    piVar3 = unaff_EBP;
    FUN_006a1110(unaff_EBP,0x60321e9,&local_24,piVar5,uVar6);
    FUN_006a1110(unaff_EBP,0x60321ee,&local_18,piVar3,uVar7);
  }
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  fVar1 = *(float *)(iVar4 + 0xb0);
  uVar7 = 0x6b306eeb;
  if (0.25 < fVar1) {
    if (0.75 <= fVar1) {
      uVar7 = 0x6b306eea;
    }
  }
  else {
    uVar7 = 0x6b306eec;
  }
  local_50 = iStack_44;
  fVar1 = *(float *)(iVar4 + 0xb4);
  iVar4 = local_38;
  if ((((fVar1 <= 0.2) || (iVar4 = local_2c, fVar1 <= 0.4)) || (iVar4 = iStack_44, fVar1 <= 0.6)) ||
     ((iVar4 = local_20, fVar1 <= 0.8 || (iVar4 = local_14, fVar1 <= 1.0)))) {
    local_50 = iVar4;
  }
  iVar4 = FUN_00b3d470();
  piVar3 = (int *)0x0;
  cVar2 = (**(code **)(**(int **)(iVar4 + 0x9c) + 8))((void *)(*(int *)(iVar4 + 0x9c)), uVar7,0,&stack0xffffffa0);
  if (cVar2 != '\0') {
    iVar4 = *(int *)(unaff_EDI + 0x34);
    piVar5 = *(int **)(iVar4 + 0x174);
    if (piVar5 < *(int **)(iVar4 + 0x178)) {
      *(int **)(iVar4 + 0x174) = piVar5 + 1;
      if ((piVar5 != (int *)0x0) && (*piVar5 = (int)piVar8, piVar8 != (int *)0x0)) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
    }
    else {
      FUN_00a0a360((void *)(iVar4 + 0x170),piVar5,(int *)&stack0xffffff94);
    }
    (**(code **)(*piVar8 + 0x40))((void *)(piVar8), 5,&stack0xffffffa0,1);
    (**(code **)(*piVar3 + 8))((void *)(piVar3), 0);
  }
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  if (&stack0x00000000 != (undefined1 *)0x50) {
    (**(code **)(local_50 + 4))();
  }
  return;
}
#undef local_50
#undef auStack_48
#undef iStack_44
#undef local_3c
#undef local_38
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

// FUN_00e98440 @ 0x00e98440 (SporeApp(V2).c:1683013) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e98440_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_01486efc;
  if (param_1[0xd] != 0) {
    FUN_00e97310((int *)(param_1[0xd] + 0x170));
    FUN_00c723d0(param_1[0xd]);
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 0xc))(1);
    piVar1 = (int *)param_1[0x18];
    if (piVar1 != (int *)0x0) {
      param_1[0x18] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 0xc))(1);
    piVar1 = (int *)param_1[0x19];
    if (piVar1 != (int *)0x0) {
      param_1[0x19] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00e97310(param_1 + 0xe);
  FUN_00e97310(param_1 + 0x13);
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  dtor(param_1 + 0x13);
  dtor(param_1 + 0xe);
  FUN_00e92660(param_1);
  return;
}

// FUN_00e98a20 @ 0x00e98a20 (SporeApp(V2).c:1683248)
undefined4 * FUN_00e98a20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e98440(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e98a40 @ 0x00e98a40 (SporeApp(V2).c:1683260) [vcall_this]
undefined4 FUN_00e98a40(int param_1)
{
  float fVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  fVar1 = *(float *)(param_1 + 0x540);
  fVar3 = (float10)(**(code **)(*(int *)(param_1 + 0x508) + 0x58))((void *)(param_1 + 0x508));
  fVar3 = (float10)fVar1 / fVar3;
  fVar1 = (float)fVar3;
  if ((float10)0.5 <= fVar3) {
    return 0;
  }
  if (0.33 <= fVar1) {
    return 1;
  }
  uVar2 = 2;
  if (fVar1 < 0.2) {
    uVar2 = 3;
  }
  return uVar2;
}

// FUN_00e98ac0 @ 0x00e98ac0 (SporeApp(V2).c:1683286) [vcall_this]
undefined4 FUN_00e98ac0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x437443d);
    return uVar1;
  }
  return 0;
}

// FUN_00e98bd0 @ 0x00e98bd0 (SporeApp(V2).c:1683356) [ci_lift, vcall_this]
bool FUN_00e98bd0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  void *this;
  int iVar8;
  
  iVar4 = FUN_01021260();
  if (iVar4 == 0) {
    return false;
  }
  this = (void *)0x0;
  FUN_00feb9f0();
  piVar5 = (int *)FUN_00fedd50();
  iVar7 = 0;
  iVar8 = piVar5[1] - *piVar5 >> 2;
  if (0 < iVar8) {
    do {
      if (this != (void *)0x0) break;
      piVar1 = *(int **)(*piVar5 + iVar7 * 4);
      bVar2 = FUN_00c44c80((int)piVar1);
      if (((bVar2) && (cVar3 = (**(code **)(*piVar1 + 0xf8))((void *)(piVar1)), cVar3 == '\0')) &&
         (iVar6 = FUN_00970b30((int)piVar1), iVar6 == iVar4)) {
        this = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x3470926);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar8);
  }
  bVar2 = false;
  if (this != (void *)0x0) {
    bVar2 = FUN_00c5eb50(this,param_1);
  }
  return bVar2;
}

// FUN_00e98c80 @ 0x00e98c80 (SporeApp(V2).c:1683399) [regvars, vcall_this]
uint FUN_00e98c80(float *param_1, undefined4 *param_2)
{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  undefined3 extraout_var;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int *this;
  int iVar8;
  
  piVar3 = (int *)FUN_01021260();
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  this = (int *)0x0;
  FUN_00feb9f0();
  piVar4 = (int *)FUN_00fedd50();
  iVar7 = 0;
  iVar8 = piVar4[1] - *piVar4 >> 2;
  piVar5 = piVar4;
  if (0 < iVar8) {
    do {
      piVar5 = piVar4;
      if (this != (int *)0x0) break;
      piVar1 = *(int **)(*piVar4 + iVar7 * 4);
      bVar2 = FUN_00c44c80((int)piVar1);
      piVar5 = (int *)CONCAT31(extraout_var,bVar2);
      if (((bVar2) && (piVar5 = (int *)(**(code **)(*piVar1 + 0xf8))((void *)(piVar1)), (char)piVar5 == '\0')) &&
         (piVar5 = (int *)FUN_00970b30((int)piVar1), piVar5 == piVar3)) {
        piVar5 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2afd27e);
        this = piVar5;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar8);
  }
  uVar6 = (uint)piVar5 & 0xffffff00;
  if (this != (int *)0x0) {
    uVar6 = FUN_00c54f90(this,param_1,param_2);
  }
  return uVar6;
}

// FUN_00e98d30 @ 0x00e98d30 (SporeApp(V2).c:1683447) [frame]
uint FUN_00e98d30(int param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  puVar5 = local_c;
  this = (void *)FUN_00b3d430();
  piVar1 = (int *)FUN_00bbc510(this,puVar5);
  iVar2 = *(int *)(param_1 + 0xa4);
  if (((*(int *)(iVar2 + 0x504) == *piVar1) && (*(int *)(iVar2 + 0x508) == piVar1[1])) &&
     (*(int *)(iVar2 + 0x50c) == piVar1[2])) {
    piVar4 = *(int **)(param_1 + 0x40);
    iVar2 = *(int *)(param_1 + 0x44) - (int)piVar4;
    piVar1 = (int *)(iVar2 >> 2);
    iVar3 = 0;
    if (0 < (int)piVar1) {
      do {
        if (*(char *)(*piVar4 + 0xb5e) == '\0') {
          return CONCAT31((int3)(iVar2 >> 10),1);
        }
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar3 < (int)piVar1);
    }
  }
  return (uint)piVar1 & 0xffffff00;
}
#undef local_c

// FUN_00e98f60 @ 0x00e98f60 (SporeApp(V2).c:1683575)
int FUN_00e98f60(int *param_1, float *param_2, undefined *param_3)
{
  int *piVar1;
  int iVar2;
  char cVar3;
  float *pfVar4;
  int *piVar5;
  float fVar6;
  float local_8;
  int local_4;
  
  piVar1 = (int *)param_1[1];
  piVar5 = (int *)*param_1;
  local_4 = 0;
  local_8 = 3.4028235e+38;
  if (piVar5 == piVar1) {
    return 0;
  }
  do {
    iVar2 = *piVar5;
    cVar3 = (*(code *)param_3)(iVar2);
    if (cVar3 != '\0') {
      pfVar4 = (float *)FUN_00c6acc0(iVar2);
      fVar6 = (*pfVar4 - *param_2) * (*pfVar4 - *param_2) +
              (pfVar4[1] - param_2[1]) * (pfVar4[1] - param_2[1]) +
              (pfVar4[2] - param_2[2]) * (pfVar4[2] - param_2[2]);
      if (fVar6 < local_8) {
        local_8 = fVar6;
        local_4 = iVar2;
      }
    }
    piVar5 = piVar5 + 1;
  } while (piVar5 != piVar1);
  return local_4;
}

// FUN_00e99010 @ 0x00e99010 (SporeApp(V2).c:1683614) [ci_lift, unknown_ret]
undefined4 FUN_00e99010_ghidra(float *param_1, undefined4 *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  pfVar7 = (float *)*param_2;
  pfVar6 = (float *)param_2[1];
  fVar11 = 3.4028235e+38;
  *param_1 = DAT_016c6350;
  param_1[1] = DAT_016c6354;
  param_1[2] = DAT_016c6358;
  if (pfVar7 != pfVar6) {
    fVar1 = *param_3;
    fVar2 = param_3[1];
    fVar3 = param_3[2];
    do {
      fVar4 = pfVar7[2];
      fVar5 = pfVar7[1];
      fVar8 = *pfVar7 - fVar1;
      fVar10 = fVar4 - fVar3;
      fVar9 = fVar5 - fVar2;
      fVar8 = fVar10 * fVar10 + fVar8 * fVar8 + fVar9 * fVar9;
      if (fVar8 < fVar11) {
        *param_1 = *pfVar7;
        param_1[1] = fVar5;
        param_1[2] = fVar4;
        fVar11 = fVar8;
      }
      pfVar7 = pfVar7 + 3;
    } while (pfVar7 != pfVar6);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e990f0 @ 0x00e990f0 (SporeApp(V2).c:1683660) [vcall_this]
undefined4 * FUN_00e990f0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      puVar1 = (undefined4 *)param_1[3];
      param_3[3] = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
    }
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00e99140 @ 0x00e99140 (SporeApp(V2).c:1683687) [vcall_this]
undefined4 * FUN_00e99140(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    piVar1 = (int *)param_1[3];
    piVar2 = (int *)param_3[3];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[3] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00e991b0 @ 0x00e991b0 (SporeApp(V2).c:1683719) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00e991b0_ghidra(int *param_1)
{
  undefined4 stack0xffffffdc;
  int *piVar1;
  int *piVar2;
  uint in_EAX;
  int *piVar3;
  int unaff_EDI;
  int iVar4;
  undefined4 uVar5;
  
  piVar2 = param_1;
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  if (param_1[0x196] == 4) {
    param_1 = (int *)0x0;
    piVar3 = (int *)PropertyManager();
    piVar1 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = (int *)piVar2[0x194];
    iVar4 = piVar2[0x193];
    uVar5 = 0x34d97fa;
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), iVar4,0x34d97fa,&param_1);
    in_EAX = FUN_006a1250(piVar1,0x34f1a4f,&stack0xffffffdc,iVar4,uVar5);
    if (unaff_EDI != 0x7ecbe6f5) {
      if (piVar1 != (int *)0x0) {
        in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      return in_EAX & 0xffffff00;
    }
    if (piVar1 != (int *)0x0) {
      in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}

// FUN_00e99280 @ 0x00e99280 (SporeApp(V2).c:1683763) [frame, vcall_this]
void FUN_00e99280(int param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x50);
  float fVar1;
  float *pfVar2;
  int iVar3;
  void *this;
  undefined4 *puVar4;
  ushort *puVar5;
  float *pfVar6;
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define afStack_34 GHIDRA_FARR(float, [4], 0x34)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  pfVar2 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  fStack_4c = *pfVar2;
  fStack_48 = pfVar2[1];
  fStack_44 = pfVar2[2];
  fStack_38 = 1.0 / SQRT(fStack_4c * fStack_4c + fStack_44 * fStack_44 + fStack_48 * fStack_48);
  fStack_40 = fStack_38 * fStack_4c;
  fStack_3c = fStack_38 * fStack_48;
  fStack_38 = fStack_38 * fStack_44;
  iVar3 = (**(code **)(*(int *)(param_1 + 0x34) + 0x68))((void *)(param_1 + 0x34));
  fVar1 = *(float *)(iVar3 + 0x14);
  *param_2 = *param_2 | 4;
  param_2[1] = param_2[1] + 1;
  fStack_4c = fVar1 * fStack_40 + fStack_4c;
  fStack_48 = fVar1 * fStack_3c + fStack_48;
  fStack_44 = fVar1 * fStack_38 + fStack_44;
  *(float *)(param_2 + 2) = fStack_4c;
  *(float *)(param_2 + 4) = fStack_48;
  pfVar2 = &fStack_4c;
  pfVar6 = afStack_34;
  *(float *)(param_2 + 6) = fStack_44;
  this = (void *)FUN_00b3d350();
  FUN_00b7f190(this,pfVar6,pfVar2);
  FUN_0059c190(auStack_24,afStack_34);
  *param_2 = *param_2 | 2;
  param_2[1] = param_2[1] + 1;
  puVar4 = auStack_24;
  puVar5 = param_2 + 10;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 2;
  }
  return;
}
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef afStack_34
#undef auStack_24

// FUN_00e9a1f0 @ 0x00e9a1f0 (SporeApp(V2).c:1684441) [frame, vcall_this]
void FUN_00e9a1f0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  char *pcVar7;
#define auStack_38 GHIDRA_FARR(ushort, [28], 0x38)
  
  if (param_1 == (void *)0x0) {
    return;
  }
  bVar2 = FUN_00c38990(param_1,7);
  if (bVar2) {
    FUN_00c389c0(param_1,7,'\0');
    pcVar7 = "UI_unlock_space_rare";
  }
  else {
    bVar2 = FUN_00c38990(param_1,5);
    if (!bVar2) {
      bVar2 = FUN_00c38990(param_1,6);
      if (bVar2) {
        FUN_00c389c0(param_1,6,'\0');
      }
      goto LAB_00e9a2aa;
    }
    FUN_00c389c0(param_1,5,'\0');
    pcVar7 = "UI_unlock_space_tool";
  }
  uVar4 = EA_Hash_FNV1_String8((byte *)pcVar7,0x811c9dc5,1);
  if (uVar4 != 0) {
    piVar5 = (int *)FUN_0067ddd0();
    piVar1 = *(int **)((int)this + 0xac);
    piVar6 = (int *)((int)this + 0xac);
    if (piVar1 != (int *)0x0) {
      *piVar6 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), uVar4,0,piVar6);
    if (*piVar6 != 0) {
      FUN_00434040(auStack_38);
      FUN_00e99280((int)param_1,auStack_38);
      (**(code **)(*(int *)*piVar6 + 0x18))((void *)(*piVar6), auStack_38);
      (**(code **)(*(int *)*piVar6 + 8))((void *)(*piVar6), 0);
    }
  }
LAB_00e9a2aa: ;
  if (*(int **)((int)this + 0xac) != (int *)0x0) {
    cVar3 = (**(code **)(**(int **)((int)this + 0xac) + 0x10))((void *)(*(int *)((int)this + 0xac)));
    if (cVar3 != '\0') {
      FUN_00434040(auStack_38);
      FUN_00e99280((int)param_1,auStack_38);
      (**(code **)(**(int **)((int)this + 0xac) + 0x18))((void *)(*(int *)((int)this + 0xac)), auStack_38);
      return;
    }
    piVar1 = *(int **)((int)this + 0xac);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0xac) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}
#undef auStack_38

// FUN_00e9a470 @ 0x00e9a470 (SporeApp(V2).c:1684576) [frame, vcall_this]
void FUN_00e9a470(void *this, int param_1)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int iVar8;
  undefined4 *puVar9;
#define auStack_5c GHIDRA_FARR(undefined1, [36], 0x5c)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  if (param_1 != 0) {
    uVar4 = FUN_00bfc600(param_1 + 0x508);
    piVar1 = (int *)((int)this + 0xbc);
    if ((char)uVar4 == '\0') {
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 0);
        piVar2 = (int *)*piVar1;
        if (piVar2 != (int *)0x0) {
          *piVar1 = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
    }
    else if (*piVar1 == 0) {
      piVar5 = (int *)FUN_0067ddd0();
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), 0x46cca23c,0,piVar1);
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
      }
    }
    if (((int *)*piVar1 != (int *)0x0) &&
       (cVar3 = (**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1)), cVar3 != '\0')) {
      FUN_00434040(&uStack_38);
      puVar6 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
      uStack_34 = *puVar6;
      uStack_30 = puVar6[1];
      uStack_2c = puVar6[2];
      uStack_38 = uStack_38 | 4;
      sStack_36 = sStack_36 + 1;
      pfVar7 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x30))((void *)(param_1 + 0x34));
      puVar6 = FUN_0059c190(auStack_5c,pfVar7);
      puVar9 = auStack_24;
      for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar9 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar9 = puVar9 + 1;
      }
      uStack_38 = uStack_38 | 2;
      sStack_36 = sStack_36 + 1;
      (**(code **)(*(int *)*piVar1 + 0x18))((void *)(*piVar1), &uStack_38);
    }
  }
  return;
}
#undef auStack_5c
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef auStack_24

// FUN_00e9a6a0 @ 0x00e9a6a0 (SporeApp(V2).c:1684713) [frame, vcall_this]
void FUN_00e9a6a0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  undefined4 *puVar6;
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
  
  if (param_1 != (void *)0x0) {
    bVar3 = FUN_00c38990(param_1,8);
    if (bVar3) {
      FUN_00c389c0(param_1,8,'\0');
      piVar5 = (int *)FUN_0067ddd0();
      piVar2 = *(int **)((int)this + 0xb4);
      piVar1 = (int *)((int)this + 0xb4);
      if (piVar2 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), 0x4338a32d,0,piVar1);
      if (*piVar1 != 0) {
        FUN_00434040(&uStack_38);
        FUN_00e99280((int)param_1,&uStack_38);
        (**(code **)(*(int *)*piVar1 + 0x18))((void *)(*piVar1), &uStack_38);
        (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
      }
    }
    if (*(int **)((int)this + 0xb4) != (int *)0x0) {
      cVar4 = (**(code **)(**(int **)((int)this + 0xb4) + 0x10))((void *)(*(int *)((int)this + 0xb4)));
      if (cVar4 != '\0') {
        FUN_00434040(&uStack_38);
        puVar6 = (undefined4 *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
        uStack_34 = *puVar6;
        uStack_30 = puVar6[1];
        uStack_2c = puVar6[2];
        uStack_38 = uStack_38 | 4;
        sStack_36 = sStack_36 + 1;
        (**(code **)(**(int **)((int)this + 0xb4) + 0x18))((void *)(*(int *)((int)this + 0xb4)), &uStack_38);
        return;
      }
      piVar1 = *(int **)((int)this + 0xb4);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)((int)this + 0xb4) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  return;
}
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c

// FUN_00e9b030 @ 0x00e9b030 (SporeApp(V2).c:1685069) [vcall_this]
void FUN_00e9b030(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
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
      puVar1[2] = puVar1[-2];
      puVar3 = (undefined4 *)puVar1[-1];
      puVar1[3] = puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3));
      }
    }
    FUN_0065ce10((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    sym_4AssetInfo_d83d70(param_1,param_2);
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
      goto LAB_00e9b0ee;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 << 4,"Simulator",0);
LAB_00e9b0ee: ;
  puVar1 = *(undefined4 **)this;
  puVar3 = FUN_00e990f0(puVar1,param_1,local_8);
  FUN_0065c750((int)puVar1,(int)param_1,(int)local_8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar1 = (undefined4 *)param_2[3];
    puVar3[3] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar4 = FUN_00e990f0(param_1,puVar1,puVar3 + 4);
  FUN_0065c750((int)param_1,(int)puVar1,(int)(puVar3 + 4));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 4;
  return;
}

// FUN_00e9c6b0 @ 0x00e9c6b0 (SporeApp(V2).c:1685865)
undefined4 * FUN_00e9c6b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e9c530(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e9c6d0 @ 0x00e9c6d0 (SporeApp(V2).c:1685877) [ci_lift, code_label, frame, vcall_this]
undefined4 FUN_00e9c6d0_ghidra(float *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00ad4930();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  void *this;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
#define local_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  this = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad4930,&LAB_00b1e500,0x2dd8c42);
  piVar7 = (int *)(pcVar2 + 4);
  iVar6 = *(int *)(pcVar2 + 8) - *(int *)(pcVar2 + 4) >> 2;
  iVar5 = 0;
  local_14 = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  puVar3 = (undefined4 *)0x0;
  if (0 < iVar6) {
    do {
      pcVar2 = (char *)FUN_00e991b0(*(int **)(*piVar7 + iVar5 * 4));
      puVar8 = puVar3;
      if ((char)pcVar2 != '\0') {
        pcVar2 = (char *)(**(code **)(*(int *)(*(int *)(*piVar7 + iVar5 * 4) + 0x34) + 0x2c))((void *)(*(int *)(*piVar7 + iVar5 * 4) + 0x34));
        if (puVar3 < local_c) {
          local_10 = puVar3 + 3;
          puVar8 = local_10;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *(undefined4 *)pcVar2;
            puVar3[1] = *(undefined4 *)(pcVar2 + 4);
            puVar3[2] = *(undefined4 *)(pcVar2 + 8);
          }
        }
        else {
          pcVar2 = (char *)FUN_004b5ad0(&local_14,puVar3,(undefined4 *)pcVar2);
          puVar8 = local_10;
        }
      }
      puVar1 = local_14;
      iVar5 = iVar5 + 1;
      puVar3 = puVar8;
    } while (iVar5 < iVar6);
    if (local_14 != puVar8) {
      puVar3 = (undefined4 *)FUN_00c4bdc0(local_20,&local_14,param_1);
      *param_2 = *puVar3;
      param_2[1] = puVar3[1];
      uVar4 = puVar3[2];
      param_2[2] = uVar4;
      if ((puVar1 != (undefined4 *)0x0) && (puVar1[-1] != 0)) {
        uVar4 = FUN_00f47380((int)puVar1);
      }
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    if ((local_14 != (undefined4 *)0x0) && (local_14[-1] != 0)) {
      pcVar2 = (char *)FUN_00f47380((int)local_14);
    }
  }
  return (uint)pcVar2 & 0xffffff00;
}
#undef local_20
#undef local_14
#undef local_10
#undef local_c

// FUN_00e9c7f0 @ 0x00e9c7f0 (SporeApp(V2).c:1685947) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_00e9c7f0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00e9c885();
  extern uint LAB_00e9c98d();
  undefined4 stack0xffffffdc;
  int iVar1;
  bool bVar2;
  int *piVar3;
  undefined3 extraout_var;
  int *piVar4;
  int *piVar5;
  void *pvVar6;
  undefined3 extraout_var_00;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  float *unaff_retaddr;
  uint uVar10;
  int iVar11;
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  iVar11 = 0x7bdbb97d;
  FUN_00feb9f0();
  piVar3 = (int *)FUN_00fee480(iVar11);
  piVar4 = (int *)0x0;
  if (piVar3 == (int *)0x0) goto LAB_00e9c98d;
  piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x422227e);
  piVar4 = (int *)0x0;
  if (piVar3 == (int *)0x0) goto LAB_00e9c98d;
  bVar2 = FUN_00c44c80((int)piVar3);
  piVar4 = (int *)CONCAT31(extraout_var,bVar2);
  if (((!bVar2) || (piVar4 = (int *)(**(code **)(*piVar3 + 0xf8))((void *)(piVar3)), (char)piVar4 != '\0')) ||
     (piVar4 = (int *)FUN_01021080(), piVar4 != (int *)0x0)) goto LAB_00e9c98d;
  piVar5 = (int *)FUN_010212a0();
  piVar4 = (int *)FUN_00c5f3d0((int)piVar3);
  if (piVar5 == piVar4) {
    uVar10 = 0x4922e21;
    iVar11 = FUN_00b3d300();
    pvVar6 = (void *)FUN_00f67d90(iVar11);
    bVar2 = FUN_00c772c0(pvVar6,uVar10);
    if (bVar2) goto LAB_00e9c885;
  }
  else {
LAB_00e9c885: ;
    piVar4 = (int *)FUN_00c5f3b0((int)piVar3);
    if (piVar5 != piVar4) goto LAB_00e9c98d;
    uVar10 = 0x4922e1f;
    iVar11 = FUN_00b3d300();
    pvVar6 = (void *)FUN_00f67d90(iVar11);
    bVar2 = FUN_00c772c0(pvVar6,uVar10);
    piVar4 = (int *)CONCAT31(extraout_var_00,bVar2);
    if (bVar2) goto LAB_00e9c98d;
  }
  pvVar6 = (void *)FUN_00b3d300();
  piVar3 = (int *)FUN_00c5fd60(pvVar6);
  iVar9 = 0;
  iVar11 = piVar3[1] - *piVar3 >> 2;
  iStack_18 = 0;
  iStack_14 = 0;
  uStack_10 = 0;
  piVar4 = piVar3;
  if (0 < iVar11) {
    do {
      piVar4 = *(int **)(*piVar3 + iVar9 * 4);
      if ((piVar4 != (int *)0x0) && ((piVar4[0x8a] == 0x611a05e || (piVar4[0x8a] == 0x611a05f)))) {
        puVar7 = (undefined4 *)(**(code **)(piVar4[0x1c] + 0x2c))((void *)(piVar4 + 0x1c));
        piVar4 = (int *)FUN_004739d0(&iStack_18,puVar7);
      }
      iVar1 = iStack_18;
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar11);
    if (iStack_18 != iStack_14) {
      puVar7 = (undefined4 *)FUN_00c4bdc0((float *)&stack0xffffffdc,&iStack_18,unaff_retaddr);
      *param_1 = *puVar7;
      param_1[1] = puVar7[1];
      uVar8 = puVar7[2];
      param_1[2] = uVar8;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        uVar8 = FUN_00f47380(iVar1);
      }
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
    if ((iStack_18 != 0) && (*(int *)(iStack_18 + -4) != 0)) {
      piVar4 = (int *)FUN_00f47380(iStack_18);
    }
  }
LAB_00e9c98d: ;
  return (uint)piVar4 & 0xffffff00;
}
#undef iStack_18
#undef iStack_14
#undef uStack_10

// FUN_00e9c9a0 @ 0x00e9c9a0 (SporeApp(V2).c:1686039) [code_label, frame]
undefined1 FUN_00e9c9a0(float *param_1, undefined4 *param_2, double param_3_)
{
  GHIDRA_FRAME(0xb0);
  float param_3 = (float)param_3_;
  extern uint LAB_00accc30();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  int **ppiVar8;
  undefined4 uVar9;
  char cVar10;
  uint *puVar11;
  int iVar12;
#define local_b0 GHIDRA_FVAR(uint, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_a4 GHIDRA_FVAR(uint, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define local_80 GHIDRA_FARR(int, [32], 0x80)
  
  puVar11 = &local_b0;
  uVar6 = 0;
  pvVar1 = (void *)FUN_00b3d430();
  FUN_00bbc4f0(pvVar1,puVar11);
  puVar11 = &local_a4;
  pvVar1 = (void *)FUN_00b3d430();
  FUN_00bbc510(pvVar1,puVar11);
  if (((DAT_016c6380 == local_b0) && (DAT_016c6384 == local_ac)) && (DAT_016c6388 == local_a8)) {
    if (((DAT_016c6380 != local_a4) || (DAT_016c6384 != local_a0)) || (DAT_016c6388 != local_9c)) {
      pvVar1 = (void *)FUN_00b3d300();
      pcVar4 = FUN_00b21340(pvVar1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accc30,&LAB_00b1e500,0x1be418e
                           );
      iVar12 = FUN_00e98f60((int *)(pcVar4 + 4),param_1,FUN_00e98d30);
      if (iVar12 != 0) {
        puVar5 = (undefined4 *)FUN_00c6acc0(iVar12);
        *param_2 = *puVar5;
        param_2[1] = puVar5[1];
        param_2[2] = puVar5[2];
        return 1;
      }
    }
  }
  else {
    local_98 = local_80;
    puVar11 = &local_b0;
    cVar10 = '\x01';
    ppiVar8 = &local_98;
    local_94 = local_98;
    pvVar1 = (void *)FUN_00b3d440();
    FUN_00b09340(pvVar1,param_1,param_3,(int *)ppiVar8,cVar10,(int *)puVar11);
    if (local_98 != local_94) {
      iVar12 = *local_98;
      puVar11 = &local_b0;
      pvVar1 = (void *)FUN_00b3d420();
      iVar2 = FUN_00b90410(pvVar1,puVar11);
      if ((iVar12 != 0) && (iVar2 != 0)) {
        uVar9 = *(undefined4 *)(iVar12 + 0x10);
        iVar12 = 0;
        uVar3 = FUN_00b8f860(iVar2);
        FUN_00b3d3c0();
        uVar7 = FUN_00b72410(uVar3,uVar9);
        pvVar1 = (void *)FUN_00b3d3c0();
        iVar12 = FUN_00b74e90(pvVar1,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20),iVar12);
        if ((iVar12 != 0) && ((*(byte *)(iVar12 + 0x34) & 1) == 0)) {
          *param_2 = *(undefined4 *)(iVar12 + 0x38);
          param_2[1] = *(undefined4 *)(iVar12 + 0x3c);
          param_2[2] = *(undefined4 *)(iVar12 + 0x40);
          uVar6 = 1;
        }
      }
    }
    if ((local_98 != (int *)0x0) && (local_98[-1] != 0)) {
      FUN_00f47380((int)local_98);
    }
  }
  return uVar6;
}
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_80

// FUN_00e9da50 @ 0x00e9da50 (SporeApp(V2).c:1686446)
void FUN_00e9da50(void *this, float *param_1)
{
  undefined1 uVar1;
  
  if (((*(float *)((int)this + 0x9c) == *param_1) && (*(float *)((int)this + 0xa0) == param_1[1]))
     && (*(float *)((int)this + 0xa4) == param_1[2])) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 *)((int)this + 0xac) = uVar1;
  *(float *)((int)this + 0x9c) = *param_1;
  *(float *)((int)this + 0xa0) = param_1[1];
  *(float *)((int)this + 0xa4) = param_1[2];
  return;
}

// FUN_00e9dac0 @ 0x00e9dac0 (SporeApp(V2).c:1686467) [regvars]
uint FUN_00e9dac0(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  uint in_EAX;
  undefined4 uVar3;
  int *piVar4;
  
  piVar1 = *(int **)((int)this + 0xb4);
  piVar4 = *(int **)((int)this + 0xb0);
  while( true ) {
    if (piVar4 == piVar1) {
      return in_EAX & 0xffffff00;
    }
    iVar2 = *piVar4;
    in_EAX = FUN_00a42730(iVar2);
    if (in_EAX == param_1) break;
    piVar4 = piVar4 + 1;
  }
  uVar3 = FUN_00a34eb0(iVar2);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00e9db10 @ 0x00e9db10 (SporeApp(V2).c:1686493)
int FUN_00e9db10(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  
  fVar1 = *param_1;
  iVar4 = *(int *)((int)this + 0x28);
  fVar5 = ABS(fVar1);
  fVar2 = param_1[1];
  fVar11 = (float)iVar4 * 0.5;
  fVar7 = ABS(fVar2);
  fVar3 = param_1[2];
  fVar6 = ABS(fVar3);
  if ((fVar6 < fVar5) || (fVar6 < fVar7)) {
    if (fVar7 < fVar5) {
      iVar8 = (int)((fVar2 / fVar1 + 1.0) * fVar11);
      iVar9 = (int)((param_1[2] / fVar5 + 1.0) * fVar11);
      iVar10 = 2;
      if (*param_1 < 0.0) {
        iVar10 = 3;
      }
    }
    else {
      iVar8 = (int)((fVar3 / fVar2 + 1.0) * fVar11);
      iVar9 = (int)((*param_1 / fVar7 + 1.0) * fVar11);
      if (param_1[1] < 0.0) {
        iVar10 = 5;
      }
      else {
        iVar10 = 4;
      }
    }
  }
  else {
    iVar8 = (int)((fVar1 / fVar3 + 1.0) * fVar11);
    iVar9 = (int)((param_1[1] / fVar6 + 1.0) * fVar11);
    if (param_1[2] < 0.0) {
      iVar10 = 1;
    }
    else {
      iVar10 = 0;
    }
  }
  if (iVar8 == iVar4) {
    iVar8 = iVar8 + -1;
  }
  if (iVar9 == iVar4) {
    iVar9 = iVar9 + -1;
  }
  return (*(int *)((int)this + 0x28) * iVar10 + iVar9) * *(int *)((int)this + 0x28) + iVar8;
}

// FUN_00e9dcc0 @ 0x00e9dcc0 (SporeApp(V2).c:1686557) [regvars]
uint FUN_00e9dcc0(void *this, int param_1)
{
  int *piVar1;
  uint in_EAX;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 != 0) {
    iVar2 = FUN_00e9db10(this,(float *)(param_1 + 8));
    piVar4 = *(int **)(*(int *)((int)this + 0x2c) + iVar2 * 4);
    piVar1 = (int *)*piVar4;
    iVar2 = piVar4[1] - (int)piVar1;
    in_EAX = iVar2 >> 2;
    if (0 < (int)in_EAX) {
      iVar3 = 0;
      piVar4 = piVar1;
      do {
        if (*piVar4 == param_1) {
          piVar1[iVar3] = 0;
          return CONCAT31((int3)(iVar2 >> 10),1);
        }
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar3 < (int)in_EAX);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00e9dd20 @ 0x00e9dd20 (SporeApp(V2).c:1686590)
int FUN_00e9dd20(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = *(int **)((int)this + 0xb4);
  piVar4 = *(int **)((int)this + 0xb0);
  while( true ) {
    if (piVar4 == piVar1) {
      return 0;
    }
    iVar2 = *piVar4;
    iVar3 = FUN_00a42730(iVar2);
    if (iVar3 == param_1) break;
    piVar4 = piVar4 + 1;
  }
  return iVar2;
}

// FUN_00e9ddc0 @ 0x00e9ddc0 (SporeApp(V2).c:1686633) [vcall_this]
void FUN_00e9ddc0(int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)param_1[1];
  for (piVar2 = (int *)*param_1; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0xc))((void *)(*piVar2));
    }
  }
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  return;
}

// FUN_00e9e3a0 @ 0x00e9e3a0 (SporeApp(V2).c:1686948) [ci_lift, vcall_unknown_this]
void FUN_00e9e3a0_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_01487148;
  param_1[1] = &PTR_LAB_01487138;
  param_1[2] = &PTR_LAB_01487134;
  iVar1 = param_1[0x1ef];
  if ((1 < param_1[0x1f1] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x114];
  if ((iVar1 != 0) && (iVar1 != param_1[0x118])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x3b];
  if ((iVar1 != 0) && (iVar1 != param_1[0x3f])) {
    FUN_00f47380(iVar1);
  }
  if (param_1[0x31] != 0) {
    FUN_00f47380(param_1[0x31]);
  }
  FUN_00e9ddc0(param_1 + 0x2c);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x23]);
  if (param_1[0x1a] != 0) {
    FUN_00f47380(param_1[0x1a]);
  }
  if (param_1[0x15] != 0) {
    FUN_00f47380(param_1[0x15]);
  }
  if (param_1[0x10] != 0) {
    FUN_00f47380(param_1[0x10]);
  }
  if (param_1[0xb] != 0) {
    FUN_00f47380(param_1[0xb]);
  }
  piVar2 = (int *)param_1[5];
  if (piVar2 != (int *)0x0) {
    param_1[5] = 0;
    FUN_00571db0(piVar2,param_1[6],param_1[7],param_1[8],param_1[9]);
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  param_1[1] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_FUN_013ef094;
  return;
}

// FUN_00e9e8d0 @ 0x00e9e8d0 (SporeApp(V2).c:1687198)
undefined4 * FUN_00e9e8d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e9e3a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e9e8f0 @ 0x00e9e8f0 (SporeApp(V2).c:1687210) [vcall_this]
void FUN_00e9e8f0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  size_t sVar4;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)piVar1[-1];
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    FUN_00662870((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00e9e9be;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Simulator",0);
LAB_00e9e9be: ;
  sVar4 = (int)param_1 - (int)*(void **)this;
  pvVar3 = memcpy(local_8,*(void **)this,sVar4);
  piVar1 = (int *)((int)pvVar3 + ((int)sVar4 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)*param_2;
    *piVar1 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  sVar4 = *(int *)((int)this + 4) - (int)param_1;
  pvVar3 = memcpy(piVar1 + 1,param_1,sVar4);
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar3 + ((int)sVar4 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return;
}

// FUN_00e9ed00 @ 0x00e9ed00 (SporeApp(V2).c:1687414) [regvars]
uint FUN_00e9ed00(void *this, int param_1)
{
  int *this_00;
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint in_EAX;
  int iVar4;
  int3 iVar5;
  int iVar6;
  int *piVar7;
  
  iVar3 = param_1;
  if (param_1 == 0) {
    return in_EAX & 0xffffff00;
  }
  iVar4 = FUN_00e9db10(this,(float *)(param_1 + 8));
  this_00 = *(int **)(*(int *)((int)this + 0x2c) + iVar4 * 4);
  piVar1 = (int *)this_00[1];
  piVar2 = (int *)*this_00;
  iVar4 = (int)piVar1 - (int)piVar2 >> 2;
  iVar6 = 0;
  iVar5 = (int3)((int)piVar1 - (int)piVar2 >> 10);
  piVar7 = piVar2;
  if (0 < iVar4) {
    do {
      if (*piVar7 == 0) {
        piVar2[iVar6] = iVar3;
        return CONCAT31(iVar5,1);
      }
      iVar6 = iVar6 + 1;
      piVar7 = piVar7 + 1;
    } while (iVar6 < iVar4);
  }
  if (piVar1 < (int *)this_00[2]) {
    this_00[1] = (int)(piVar1 + 1);
    if (piVar1 != (int *)0x0) {
      *piVar1 = iVar3;
      return CONCAT31(iVar5,1);
    }
  }
  else {
    iVar4 = FUN_00ea9440(this_00,piVar1,&param_1);
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}

// FUN_00e9fbc0 @ 0x00e9fbc0 (SporeApp(V2).c:1687927)
void FUN_00e9fbc0(int param_1)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  void *_Dst;
  int iVar4;
  int *piVar5;
  
  FUN_00e9e350(param_1);
  uVar2 = *(int *)(param_1 + 0x28) * *(int *)(param_1 + 0x28) * 6;
  FUN_00eb0230((int *)(param_1 + 0x2c),uVar2);
  iVar4 = 0;
  if (0 < (int)uVar2) {
    do {
      piVar3 = (int *)DoAllocateBuckets_e68c90(0x14,"Audio",0);
      piVar5 = (int *)0x0;
      if (piVar3 != (int *)0x0) {
        *piVar3 = 0;
        piVar3[1] = 0;
        piVar3[2] = 0;
        piVar5 = piVar3;
      }
      if ((uint)(piVar5[2] - *piVar5 >> 2) < 100) {
        _Dst = (void *)DoAllocateBuckets_e68c90(400,"Simulator",0);
        memcpy(_Dst,(void *)*piVar5,piVar5[1] - *piVar5);
        if (*piVar5 != 0) {
          FUN_00f47380(*piVar5);
        }
        iVar1 = *piVar5;
        *piVar5 = (int)_Dst;
        piVar5[2] = (int)_Dst + 400;
        piVar5[1] = (int)((int)_Dst + (piVar5[1] - iVar1 >> 2) * 4);
      }
      *(int **)(*(int *)(param_1 + 0x2c) + iVar4 * 4) = piVar5;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uVar2);
  }
  return;
}

// FUN_00e9fe90 @ 0x00e9fe90 (SporeApp(V2).c:1688052) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e9fe90_ghidra(void *this, int *param_1)
{
  int *piVar1;
  
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0x108))((void *)(*(int *)((int)this + 0xc)), this);
    (**(code **)(**(int **)((int)this + 0xc) + 0x98))((void *)(*(int *)((int)this + 0xc)));
  }
  piVar1 = *(int **)((int)this + 0xc);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0xc) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0x104))((void *)(*(int *)((int)this + 0xc)), this);
    (**(code **)(**(int **)((int)this + 0xc) + 0x98))((void *)(*(int *)((int)this + 0xc)));
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0xc) + 0x10))((void *)(*(int *)((int)this + 0xc)));
                    // WARNING: Could not recover jumptable at 0x00e9ff18. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0xe8))((void *)(piVar1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e9ff20 @ 0x00e9ff20 (SporeApp(V2).c:1688085) [ci_lift]
float10 FUN_00e9ff20_ghidra(int param_1, int param_2, int param_3)
{
  uint uVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  
  if ((param_2 < 0) && (param_3 == 0)) {
    if (param_1 == param_2) {
      return (float10)0.0;
    }
    fVar2 = (float10)ghidra_CIpow();
    return fVar2;
  }
  fVar3 = (float)(param_1 - param_2) / (float)(param_3 - param_2);
  fVar4 = 1.0;
  uVar1 = 2;
  while( true ) {
    if ((uVar1 & 1) != 0) {
      fVar4 = fVar4 * fVar3;
    }
    uVar1 = uVar1 >> 1;
    if (uVar1 == 0) break;
    fVar3 = fVar3 * fVar3;
  }
  return (float10)fVar4;
}

// FUN_00ea0350 @ 0x00ea0350 (SporeApp(V2).c:1688257) [vcall_this]
void FUN_00ea0350(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_3;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  return;
}

// FUN_00ea03a0 @ 0x00ea03a0 (SporeApp(V2).c:1688281) [vcall_this]
undefined4 * FUN_00ea03a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ea03e0 @ 0x00ea03e0 (SporeApp(V2).c:1688297) [ci_lift, regvars, stackref, vcall_this]
void FUN_00ea03e0_ghidra(void *this, int *param_1)
{
  undefined4 stack0xfffffff8;
  int *piVar1;
  undefined4 *unaff_EDI;
  undefined4 unaff_retaddr;
  
  piVar1 = param_1;
  (**(code **)(*param_1 + 0xcc))((void *)(param_1), &param_1);
  (**(code **)(*piVar1 + 0xd0))((void *)(piVar1), &stack0xfffffff8);
  for (; this != unaff_EDI; this = *(void **)this) {
    FUN_00ea03e0((undefined4 *)((int)this + -4),(undefined4 *)((int)this + -4));
  }
  piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,unaff_retaddr);
  }
  return;
}

// FUN_00ea0e60 @ 0x00ea0e60 (SporeApp(V2).c:1688668) [vcall_this]
void FUN_00ea0e60(int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)param_1[1];
  for (piVar2 = (int *)*param_1; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
  }
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  return;
}

// FUN_00ea1220 @ 0x00ea1220 (SporeApp(V2).c:1688840) [vcall_this]
void FUN_00ea1220(void *this, int *param_1, void *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  size_t sVar8;
  
  pvVar5 = param_2;
  if ((void *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    iVar3 = *(int *)((int)this + 4) - *(int *)this >> 2;
    uVar6 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar6 = 1;
    }
    uVar4 = iVar3 + (int)param_2;
    if (uVar4 < uVar6) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar4 * 4,"Simulator",0);
    }
    piVar2 = param_1;
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar7 = memcpy(param_2,*(void **)this,sVar8);
    piVar1 = (int *)((int)pvVar7 + ((int)sVar8 >> 2) * 4);
    CopyAddRef(piVar1,(int)pvVar5,param_3);
    sVar8 = *(int *)((int)this + 4) - (int)piVar2;
    pvVar5 = memcpy(piVar1 + (int)pvVar5,piVar2,sVar8);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar4 * 4);
  }
  else if (param_2 != (void *)0x0) {
    param_3 = (int *)*param_3;
    if (param_3 != (int *)0x0) {
      (**(code **)*param_3)((void *)(param_3));
    }
    piVar1 = *(int **)((int)this + 4);
    pvVar7 = (void *)(*(int *)((int)this + 4) - (int)param_1 >> 2);
    if (pvVar5 < pvVar7) {
      FUN_00829110((int *)&param_2,piVar1 + -(int)pvVar5,piVar1,(int)piVar1);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar5 * 4;
      EA_XHTML_Style_Stylesheet_0b9540((int)param_1,(int)(piVar1 + -(int)pvVar5),piVar1);
      FUN_00ea0350(piVar2,piVar2 + (int)pvVar5,(int *)&param_3);
    }
    else {
      CopyAddRef(piVar1,(int)pvVar5 - (int)pvVar7,(int *)&param_3);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar5 - (int)pvVar7) * 4;
      FUN_00829110((int *)&param_1,param_1,piVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar7 * 4;
      FUN_00ea0350(piVar2,piVar1,(int *)&param_3);
    }
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 4))((void *)(param_3));
      return;
    }
  }
  return;
}

// FUN_00ea1790 @ 0x00ea1790 (SporeApp(V2).c:1689094)
undefined4 * FUN_00ea1790(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ea1470(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ea1a30 @ 0x00ea1a30 (SporeApp(V2).c:1689214) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ea1a30_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01487238;
  param_1[1] = &PTR_LAB_0148721c;
  param_1[2] = &PTR_LAB_0148720c;
  if (param_1[0xf] != 0) {
    (**(code **)(*(int *)(param_1[0xf] + 4) + 8))((void *)(param_1[0xf] + 4));
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  if (param_1[0xc] != 0) {
    (**(code **)(*(int *)(param_1[0xc] + 0x10) + 4))((void *)(param_1[0xc] + 0x10));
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
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  param_1[1] = &PTR_purecall_013eb938;
  param_1[2] = &PTR_FUN_013ec458;
  return;
}

// FUN_00ea1b50 @ 0x00ea1b50 (SporeApp(V2).c:1689283) [vcall_this]
void FUN_00ea1b50(int param_1)
{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x34) != '\0') {
    FUN_00ea4b40(*(void **)(param_1 + 0x3c));
    if (*(int **)(param_1 + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x108))((void *)(*(int *)(param_1 + 0x18)), param_1 + 4);
    }
    piVar1 = *(int **)(param_1 + 0x18);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(param_1 + 0x1c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(param_1 + 0x20);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(param_1 + 0x24);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x24) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(param_1 + 0x28);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(param_1 + 0x2c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *(undefined1 *)(param_1 + 0x34) = 0;
  }
  return;
}

// FUN_00ea1bf0 @ 0x00ea1bf0 (SporeApp(V2).c:1689330)
undefined4 * FUN_00ea1bf0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ea1a30(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ea23e0 @ 0x00ea23e0 (SporeApp(V2).c:1689769) [ci_lift, regvars, stackref, vcall_this]
void FUN_00ea23e0_ghidra(int param_1)
{
  undefined4 stack0xffffffb0;
  undefined4 stack0xffffffd4;
  short *psVar1;
  int *piVar2;
  int *piVar3;
  short *psVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  void *pvVar10;
  int unaff_ESI;
  char cVar11;
  int iStack_10;
  
  if ((*(char *)(param_1 + 0x25) == '\0') && (*(char *)(param_1 + 0x26) == '\0')) {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x20),0x50229a8,'\x01');
    piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x20),0x5023398,'\x01');
    pvVar10 = *(void **)(param_1 + 0x14);
    psVar4 = (short *)(**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
    FUN_00eae090(pvVar10,psVar4);
    pvVar10 = *(void **)(param_1 + 0x14);
    psVar4 = (short *)(**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
    FUN_00eae0c0(pvVar10,psVar4);
    puVar5 = FUN_006b1f90();
    piVar2 = (int *)FUN_0067de60();
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x6c,"Audio",0);
    if (puVar6 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00eb1d70(puVar6);
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
    }
    piVar2[2] = unaff_ESI;
    piVar2[3] = (int)puVar5;
    piVar2[4] = iStack_10;
    FUN_00eb0390(*(void **)(param_1 + 0x14),(int)piVar2);
    piVar3 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0xd8,"Audio",0);
    if (puVar6 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_00550450(puVar6);
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
    }
    psVar4 = *(short **)(*(int *)(param_1 + 0x14) + 0x178);
    psVar1 = *(short **)(*(int *)(param_1 + 0x14) + 0x188);
    cVar11 = '\0';
    puVar6 = (undefined4 *)FUN_005507e0((int)piVar3);
    SP_Pollen_PollinatorAssetMetadata_SetMetadataFromFields(piVar3,(undefined4 *)&stack0xffffffd4,psVar4,psVar1,(short *)0x0,puVar6,cVar11);
    piVar7 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar7 + 0x20))((void *)(piVar7), piVar3,0);
    piVar8 = (int *)FUN_0067dda0();
    piVar9 = (int *)(**(code **)(*piVar8 + 0x18))
                              ((void *)(piVar8), *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30));
    piVar7 = piVar2;
    pvVar10 = (void *)FUN_005f7930();
    FUN_005fa8d0(pvVar10,(int)piVar7,piVar9);
    (**(code **)(*piVar8 + 0x14))((void *)(piVar8), *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30));
    piVar7 = (int *)FUN_0067cb40();
    (**(code **)(*piVar7 + 0x70))((void *)(piVar7), &stack0xffffffb0);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  return;
}

// SP_Audio_cCityMusicLoadSave_DoMessage @ 0x00ea267c (SporeApp(V2).c:1689882) [ci_lift, regvars, vcall_this]
char FUN_00ea267c_ghidra(int param_1)
{
  undefined4 *in_EAX;
  int iVar1;
  int *piVar2;
  void *this;
  char unaff_BL;
  uint uVar3;
  
  if (unaff_BL != '\0') {
    iVar1 = (**(code **)(*(int *)*in_EAX + 0x1c))((void *)(*in_EAX));
    if (iVar1 != 0x50229b0) {
      if (iVar1 != 0x50229b8) {
        return '\0';
      }
      piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),0x50232c0,'\x01');
      FUN_00ea2120((void *)(param_1 + -0xc),piVar2);
      FUN_00ea23e0(param_1 + -0xc);
      iVar1 = 1;
      uVar3 = 0x1f9c52ae;
      this = (void *)FUN_00675250();
      FUN_00676e90(this,uVar3,iVar1);
      return unaff_BL;
    }
    FUN_00ea25f0((void *)(param_1 + -0xc));
  }
  return unaff_BL;
}

// FUN_00ea29b0 @ 0x00ea29b0 (SporeApp(V2).c:1690015) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ea29b0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01487278;
  param_1[2] = &PTR_FUN_01487274;
  param_1[3] = &PTR_LAB_01487258;
  param_1[4] = &PTR_LAB_01487250;
  FUN_00ea26f0(param_1);
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 8))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 8))();
  }
  if (param_1[6] != 0) {
    (**(code **)(*(int *)(param_1[6] + 4) + 8))((void *)(param_1[6] + 4));
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  param_1[4] = &PTR_FUN_013eb394;
  param_1[3] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00ea2a30 @ 0x00ea2a30 (SporeApp(V2).c:1690043) [ci_lift]
void FUN_00ea2a30_ghidra(void *this, undefined4 *param_1)
{
  FUN_00ea2790((int)this + -8,*param_1,param_1[1],param_1[2]);
  *(undefined1 *)((int)this + 0x1c) = 0;
  return;
}

// FUN_00ea2d20 @ 0x00ea2d20 (SporeApp(V2).c:1690159)
undefined4 * FUN_00ea2d20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ea29b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// ssl3_pending @ 0x00ea2d40 (SporeApp(V2).c:1690171)
undefined4 ssl3_pending(void)
{
  return 0x41;
}

// FUN_00ea2da0 @ 0x00ea2da0 (SporeApp(V2).c:1690203) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00ea2da0_ghidra(void *this, int param_1, double param_2_)
{
  GHIDRA_FRAME(0x20);
  float param_2 = (float)param_2_;
  undefined4 stack0xffffffdc;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  float unaff_EBP;
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(*(int *)((int)this + 0x2c) + param_1 * 4),0x4506b98,'\x01');
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(*(int *)((int)this + 0x18) + param_1 * 4),0x4515be8,'\x01');
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(*(int *)((int)this + 0x2c) + param_1 * 4),0x4515bb0,'\x01');
  pfVar4 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  fStack_10 = *pfVar4;
  fStack_8 = pfVar4[2];
  fStack_14 = (1.0 / *(float *)(*(int *)((int)this + 0xc) + 0x20)) * param_2;
  fStack_20 = *(float *)((int)this + 100) * fStack_14;
  fStack_1c = *(float *)((int)this + 0x68) * fStack_14;
  fStack_18 = *(float *)((int)this + 0x6c) * fStack_14;
  fStack_14 = *(float *)((int)this + 0x70) * fStack_14;
  (**(code **)(*piVar1 + 0x60))((void *)(piVar1), &fStack_20);
  (**(code **)(*piVar2 + 0x60))((void *)(piVar2), &stack0xffffffdc);
  fStack_4 = (fStack_10 - fStack_18) / ((fStack_20 - unaff_EBP) + (fStack_10 - fStack_18));
  for (piVar1 = (int *)(**(code **)(*piVar2 + 0x10c))((void *)(piVar2), 0); piVar1 != (int *)0x0;
      piVar1 = (int *)(**(code **)(*piVar2 + 0x10c))((void *)(piVar2), piVar1)) {
    piVar3 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8f2b630b);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x18))((void *)(piVar3), fStack_8);
    }
    piVar3 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xaf3dad29);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x18))((void *)(piVar3), fStack_10);
    }
  }
  return;
}
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_8
#undef fStack_4

// FUN_00ea3040 @ 0x00ea3040 (SporeApp(V2).c:1690298) [vcall_this]
void FUN_00ea3040(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  
  *(int *)((int)this + 0x60) = *(int *)((int)this + 0x60) + (uint)(param_1 != '\0') * 2 + -1;
  if (*(void **)((int)this + 0x10) != (void *)0x0) {
    FUN_00eacf70(*(void **)((int)this + 0x10),0 < *(int *)((int)this + 0x60));
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x4efc540,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,0 < *(int *)((int)this + 0x60));
    }
  }
  return;
}

// FUN_00ea3cf0 @ 0x00ea3cf0 (SporeApp(V2).c:1690866)
undefined4 * FUN_00ea3cf0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ea3ab0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ea3d10 @ 0x00ea3d10 (SporeApp(V2).c:1690878) [vcall_this]
void FUN_00ea3d10(void *this, int *param_1, void *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  size_t sVar8;
  
  pvVar5 = param_2;
  if ((void *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    iVar3 = *(int *)((int)this + 4) - *(int *)this >> 2;
    uVar6 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar6 = 1;
    }
    uVar4 = iVar3 + (int)param_2;
    if (uVar4 < uVar6) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar4 * 4,"Simulator",0);
    }
    piVar2 = param_1;
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar7 = memcpy(param_2,*(void **)this,sVar8);
    piVar1 = (int *)((int)pvVar7 + ((int)sVar8 >> 2) * 4);
    FUN_005769d0(piVar1,(int)pvVar5,param_3);
    sVar8 = *(int *)((int)this + 4) - (int)piVar2;
    pvVar5 = memcpy(piVar1 + (int)pvVar5,piVar2,sVar8);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar4 * 4);
  }
  else if (param_2 != (void *)0x0) {
    param_3 = (int *)*param_3;
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 4))((void *)(param_3));
    }
    piVar1 = *(int **)((int)this + 4);
    pvVar7 = (void *)(*(int *)((int)this + 4) - (int)param_1 >> 2);
    if (pvVar5 < pvVar7) {
      FUN_01022c60((int *)&param_2,piVar1 + -(int)pvVar5,piVar1,(int)piVar1);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar5 * 4;
      FUN_005c1dc0((int)param_1,(int)(piVar1 + -(int)pvVar5),piVar1);
      FUN_00657f20(piVar2,piVar2 + (int)pvVar5,(int *)&param_3);
    }
    else {
      FUN_005769d0(piVar1,(int)pvVar5 - (int)pvVar7,(int *)&param_3);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar5 - (int)pvVar7) * 4;
      FUN_01022c60((int *)&param_1,param_1,piVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar7 * 4;
      FUN_00657f20(piVar2,piVar1,(int *)&param_3);
    }
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 8))((void *)(param_3));
      return;
    }
  }
  return;
}
