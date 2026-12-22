/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006b5030 @ 0x006b5030 (SporeApp(V2).c:391468)
#undef DAT_01605354
#define DAT_01605354 (*(char *)GIMG(0x1605354))
void FUN_006b5030(uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  DAT_01605354 = param_1;
  return;
}
#undef DAT_01605354
#define DAT_01605354 (*(undefined1 *)GIMG(0x1605354))

// FUN_006b5060 @ 0x006b5060 (SporeApp(V2).c:391488) [code_label, regvars, vcall_this]
undefined4 * FUN_006b5060(undefined4 *param_1)
{
  extern uint LAB_0120e708();
  int iVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e708;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = 0;
  local_4 = 0;
  param_1[1] = 0;
  param_1[2] = &DAT_01409b1c;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  iVar1 = FUN_0067de50();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0067de50();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), param_1);
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_006b50d0 @ 0x006b50d0 (SporeApp(V2).c:391518) [ci_lift, frame, regvars, stackref]
int FUN_006b50d0_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_00a3b2c0(&DAT_015308a8,local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(PTR_DAT_015308ac + DAT_015308b0 * 4)) {
    return local_8[0] + 4;
  }
  return 0;
}
#undef local_8

// FUN_006b51a0 @ 0x006b51a0 (SporeApp(V2).c:391566) [code_label, frame, regvars]
int FUN_006b51a0(short *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_012152f8();
  void *pvVar1;
  void **this;
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  DAT_01605350 = DAT_01605350 + 1;
  local_1c = (void *)0x0;
  local_18 = (undefined2 *)0x0;
  local_14 = 0;
  ExceptionList = &local_c;
  FUN_00579a90(&local_1c,param_1);
  local_4 = 0;
  this = (void **)FUN_0068d340(&DAT_015308a8,(uint *)&DAT_01605350);
  pvVar1 = local_1c;
  if (&local_1c != this) {
    FUN_00423650(this,local_1c,local_18);
  }
  if ((2 < (int)(local_14 - (int)pvVar1 & 0xfffffffeU)) && (pvVar1 != (void *)0x0)) {
    FUN_00f47380((int)pvVar1);
  }
  ExceptionList = local_c;
  return DAT_01605350;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// SP_cString_cString @ 0x006b5240 (SporeApp(V2).c:391602) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this]
undefined4 SP_cString_cString_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0120e708();
  int iVar1;
  int *piVar2;
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120e708;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  local_10 = param_1;
  iVar1 = FUN_0067de50();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0067de50();
    (**(code **)(*piVar2 + 8))((void *)(piVar2), param_1);
  }
  piVar2 = (int *)param_1[1];
  if (piVar2 != (int *)0x0) {
    iVar1 = *piVar2;
    if ((2 < (int)(piVar2[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    FUN_00f47380((int)piVar2);
    param_1[1] = 0;
  }
  if (param_1[3] != 0) {
    uStack_14 = param_1[3];
    FUN_006b5110(&DAT_015308a8,&uStack_14);
    param_1[3] = 0;
  }
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    *param_1 = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  local_4 = 0xffffffff;
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
  }
  ExceptionList = pvStack_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006b5310 @ 0x006b5310 (SporeApp(V2).c:391652) [ci_lift, frame, vcall_this]
void FUN_006b5310_ghidra(void *this, short *param_1, int param_2_)
{
  GHIDRA_FRAME(0x8);
  char param_2 = (char)param_2_;
  void *pvVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = *(void **)((int)this + 0xc);
  pvVar1 = this;
  if (local_4 != (void *)0x0) {
    FUN_006b5110(&DAT_015308a8,(uint *)&local_4);
    *(undefined4 *)((int)this + 0xc) = 0;
    pvVar1 = local_4;
  }
  local_4 = pvVar1;
  if (((param_1 != (short *)0x0) && (*param_1 != 0)) && (param_1 != (short *)&DAT_01409b1c)) {
    if (param_2 == '\0') {
      *(short **)((int)this + 8) = param_1;
    }
    else {
      iVar3 = FUN_006b51a0(param_1);
      *(int *)((int)this + 0xc) = iVar3;
      puVar4 = (undefined4 *)FUN_006b50d0();
      *(undefined4 *)((int)this + 8) = *puVar4;
    }
    piVar5 = (int *)FUN_0067de50();
    piVar5 = (int *)(**(code **)(*piVar5 + 0x10))((void *)(piVar5));
    uVar2 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), *(undefined4 *)((int)this + 8));
    *(undefined1 *)((int)this + 0x10) = uVar2;
    return;
  }
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined **)((int)this + 8) = &DAT_01409b1c;
  return;
}
#undef local_4

// FUN_006b5430 @ 0x006b5430 (SporeApp(V2).c:391722) [ci_lift, vcall_this]
int * FUN_006b5430_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (this != param_1) {
    piVar1 = *(int **)this;
    piVar2 = (int *)*param_1;
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)this = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    *(int *)((int)this + 8) = param_1[2];
    *(char *)((int)this + 0x10) = (char)param_1[4];
    *(undefined1 *)((int)this + 0x11) = 0;
    if (param_1[3] != 0) {
      puVar3 = (undefined4 *)FUN_006b50d0();
      if (puVar3 != (undefined4 *)0x0) {
        FUN_006b5310(this,(short *)*puVar3,'\x01');
        return this;
      }
      FUN_006b5310(this,(short *)&DAT_01409b1c,'\0');
    }
  }
  return this;
}

// FUN_006b54b0 @ 0x006b54b0 (SporeApp(V2).c:391758) [code_label, frame, vcall_this]
undefined4 FUN_006b54b0(void *this, uint param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_006b5543();
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  short *psVar5;
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  piVar1 = *(int **)((int)this + 4);
  *(undefined1 *)((int)this + 0x11) = 0;
  if (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    if ((2 < (int)(piVar1[2] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
      FUN_00f47380(iVar2);
    }
    FUN_00f47380((int)piVar1);
  }
  uVar3 = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  if (*(int *)this == 0) {
    if ((param_1 == 0xffffffff) || (param_2 == -1)) goto LAB_006b5543;
  }
  else if (*(uint *)(*(int *)this + 8) == param_1) goto LAB_006b5543;
  piVar4 = (int *)FUN_0067de40();
  piVar1 = *(int **)this;
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)this = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  local_c[0] = uVar3;
  local_c[1] = 0x2fac0b6;
  local_c[2] = 0x2fabf01;
  (**(code **)(*piVar4 + 0x24))((void *)(piVar4), local_c,this);
LAB_006b5543: ;
  if (*(uint *)((int)this + 0xc) != 0) {
    param_1 = *(uint *)((int)this + 0xc);
    FUN_006b5110(&DAT_015308a8,&param_1);
    *(undefined4 *)((int)this + 0xc) = 0;
  }
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined **)((int)this + 8) = &DAT_01409b1c;
  if (*(int **)this != (int *)0x0) {
    psVar5 = (short *)(**(code **)(**(int **)this + 0x14))((void *)(*(int *)this), param_2);
    if (*psVar5 == 0) {
      psVar5 = (short *)0x0;
    }
    else {
      FUN_006b5310(this,psVar5,'\0');
    }
    if ((*(int *)this != 0) && (psVar5 != (short *)0x0)) {
      return 1;
    }
  }
  return 0;
}
#undef local_c

// SP_cString_c_str @ 0x006b55c0 (SporeApp(V2).c:391818) [code_label, frame, regvars, vcall_this]
#undef DAT_01605354
#define DAT_01605354 (*(char *)GIMG(0x1605354))
undefined4 SP_cString_c_str(int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_012152f8();
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
#define aiStack_1c GHIDRA_FARR(int, [4], 0x1c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  uVar3 = *(undefined4 *)(param_1 + 8);
  if (*(char *)(param_1 + 0x11) == '\0') {
    if ((*(char *)(param_1 + 0x10) != '\0') || (DAT_01605354 != '\0')) {
      ExceptionList = &local_c;
      if (*(int *)(param_1 + 4) == 0) {
        ExceptionList = &local_c;
        puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"UI/SP::cString",0);
        if (puVar1 == (undefined4 *)0x0) {
          puVar1 = (undefined4 *)0x0;
        }
        else {
          *puVar1 = &_Src_01667bac;
          puVar1[1] = &_Src_01667bac;
          puVar1[2] = &DAT_01667bae;
        }
        *(undefined4 **)(param_1 + 4) = puVar1;
      }
      piVar2 = (int *)FUN_0067de50();
      piVar2 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
      (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 4));
      if (((DAT_01605354 != '\0') && (*(undefined **)(param_1 + 8) != &DAT_01409b1c)) &&
         (*(int *)(param_1 + 0xc) == 0)) {
        puVar1 = FUN_006b53a0(aiStack_1c,0xffff,*(int **)(param_1 + 4));
        uStack_4 = 0;
        FUN_0057cb60(*(void **)(param_1 + 4),puVar1);
        FUN_00933960(aiStack_1c);
      }
      uVar3 = **(undefined4 **)(param_1 + 4);
    }
  }
  else if (*(undefined4 **)(param_1 + 4) != (undefined4 *)0x0) {
    return **(undefined4 **)(param_1 + 4);
  }
  ExceptionList = local_c;
  return uVar3;
}
#undef aiStack_1c
#undef local_c
#undef puStack_8
#undef uStack_4
#undef DAT_01605354
#define DAT_01605354 (*(undefined1 *)GIMG(0x1605354))

// FUN_006b56d0 @ 0x006b56d0 (SporeApp(V2).c:391871)
void FUN_006b56d0(uint *param_1, void *param_2)
{
  FUN_006b54b0(param_2,*param_1,param_1[1]);
  return;
}

// FUN_006b56f0 @ 0x006b56f0 (SporeApp(V2).c:391880) [code_label, regvars, vcall_this]
int * FUN_006b56f0(void *this, int *param_1)
{
  extern uint LAB_0120e708();
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e708;
  pvStack_c = ExceptionList;
  puVar1 = (undefined4 *)*param_1;
  ExceptionList = &pvStack_c;
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(undefined4 *)((int)this + 4) = 0;
  local_4 = 0;
  *(int *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x11) = 0;
  iVar2 = FUN_0067de50();
  if (iVar2 != 0) {
    piVar3 = (int *)FUN_0067de50();
    (**(code **)(*piVar3 + 4))((void *)(piVar3), this);
  }
  FUN_006b5430(this,param_1);
  ExceptionList = pvStack_c;
  return this;
}

// SP_cString_cString_df0910 @ 0x006b5770 (SporeApp(V2).c:391917) [ci_lift, code_label, regvars, vcall_this]
undefined4 * SP_cString_cString_df0910_ghidra(void *this, uint param_1, int param_2)
{
  extern uint LAB_0120e708();
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e708;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined4 *)this = 0;
  local_4 = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined **)((int)this + 8) = &DAT_01409b1c;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x11) = 0;
  iVar1 = FUN_0067de50();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0067de50();
    (**(code **)(*piVar2 + 4))((void *)(piVar2), this);
  }
  FUN_006b54b0(this,param_1,param_2);
  ExceptionList = pvStack_c;
  return this;
}
