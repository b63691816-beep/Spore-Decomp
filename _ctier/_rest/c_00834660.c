/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00834660 @ 0x00834660 (SporeApp(V2).c:652774) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00834660_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  undefined4 *puVar2;
  
  if (param_1 == '\0') {
    if (*(char *)((int)this + 0x60) != '\0') {
      piVar1 = (int *)GetServer();
      (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), (int)this + 8,0x61dd1b7,0xffffd8f1);
      *(undefined1 *)((int)this + 0x60) = 0;
    }
  }
  else if (*(char *)((int)this + 0x60) == '\0') {
    piVar1 = (int *)GetServer();
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1), (int)this + 8,0x61dd1b7);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,&DAT_013f6b3c,0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2[0xc] = 0;
      *puVar2 = &PTR_FUN_013eb90c;
      LOCK();
      puVar2[1] = 0;
      UNLOCK();
      *puVar2 = &PTR_FUN_013eb844;
      puVar2[0xe] = 0;
    }
    puVar2[2] = this;
    piVar1 = (int *)GetServer();
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x61dd1b7,puVar2,0,0);
    *(undefined1 *)((int)this + 0x60) = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00834730 @ 0x00834730 (SporeApp(V2).c:652814) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00834730_ghidra(void *this, int *param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x88);
#define local_88 GHIDRA_FVAR(undefined **, 0x88)
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define local_80 GHIDRA_FARR(undefined **, [2], 0x80)
#define local_78 GHIDRA_FVAR(undefined **, 0x78)
#define local_74 GHIDRA_FVAR(int *, 0x74)
  
  BasicFactory_cSPUIBehaviorTimeFunctionSmoothRamp_GetClassNameById(&local_88,param_2,0,0,param_3,0);
  FUN_007f7530(local_80,param_1,param_4,(int)&local_88);
  FUN_007f8d10((void *)((int)this + 0x10),(int)local_80,param_1,0x61ee329);
  FUN_00834660(this,'\x01');
  local_80[0] = &PTR_FUN_013f6400;
  local_78 = &PTR_FUN_013f63fc;
  if (local_74 != (int *)0x0) {
    (**(code **)(*local_74 + 4))((void *)(local_74));
  }
  local_88 = &PTR_FUN_013f63fc;
  if (local_84 != (int *)0x0) {
    (**(code **)(*local_84 + 4))((void *)(local_84));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_88
#undef local_84
#undef local_80
#undef local_78
#undef local_74

// FUN_008347f0 @ 0x008347f0 (SporeApp(V2).c:652841) [code_label, frame, reloc_const_func, reloc_const_lab, vcall_this]
void FUN_008347f0(void *this, int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0xc8);
  extern uint LAB_008344d0();
  extern uint LAB_00834560();
#define local_c4 GHIDRA_FVAR(undefined **, 0xc4)
#define local_c0 GHIDRA_FVAR(int *, 0xc0)
#define local_bc GHIDRA_FARR(undefined4, [4], 0xbc)
#define local_ac GHIDRA_FVAR(ushort, 0xac)
#define local_aa GHIDRA_FVAR(undefined2, 0xaa)
#define local_a8 GHIDRA_FARR(undefined4, [4], 0xa8)
#define local_98 GHIDRA_FVAR(ushort, 0x98)
#define local_96 GHIDRA_FVAR(undefined2, 0x96)
#define local_94 GHIDRA_FARR(undefined4, [4], 0x94)
#define local_84 GHIDRA_FVAR(ushort, 0x84)
#define local_82 GHIDRA_FVAR(undefined2, 0x82)
#define local_80 GHIDRA_FARR(undefined **, [2], 0x80)
#define local_78 GHIDRA_FVAR(undefined **, 0x78)
#define local_74 GHIDRA_FVAR(int *, 0x74)
  
  BasicFactory_cSPUIBehaviorTimeFunctionSmoothRamp_GetClassNameById(&local_c4,param_2,0,0,param_3,0);
  local_84 = 0;
  local_aa = 0;
  local_82 = 0;
  local_ac = 0;
  FUN_0093dd80(local_bc,0x10,0x20,this,0,0);
  local_98 = 0;
  local_96 = 0;
  SPUICreateObjectAnimation(local_80,param_1,local_a8,((int)LAB_008344d0),((int)sys_gui),(int)&local_c4,local_bc,local_94,((int)LAB_00834560)
              );
  if ((local_98 & 4) != 0) {
    FUN_0093db80(local_a8,'\0');
  }
  if ((local_ac & 4) != 0) {
    FUN_0093db80(local_bc,'\0');
  }
  if ((local_84 & 4) != 0) {
    FUN_0093db80(local_94,'\0');
  }
  FUN_007f8d10((void *)((int)this + 0x10),(int)local_80,param_1,0x61ee328);
  FUN_00834660(this,'\x01');
  local_80[0] = &PTR_FUN_013f6400;
  local_78 = &PTR_FUN_013f63fc;
  if (local_74 != (int *)0x0) {
    (**(code **)(*local_74 + 4))((void *)(local_74));
  }
  local_c4 = &PTR_FUN_013f63fc;
  if (local_c0 != (int *)0x0) {
    (**(code **)(*local_c0 + 4))((void *)(local_c0));
  }
  return;
}
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_ac
#undef local_aa
#undef local_a8
#undef local_98
#undef local_96
#undef local_94
#undef local_84
#undef local_82
#undef local_80
#undef local_78
#undef local_74

// FUN_00834930 @ 0x00834930 (SporeApp(V2).c:652894) [vcall_this]
void FUN_00834930(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  uint uVar1;
  int *piVar2;
  
  if (*(char *)((int)this + 0x60) != '\0') {
    FUN_007f63b0((int)this + 0x10);
    uVar1 = FUN_007f6340((int)this + 0x10);
    FUN_00834660(this,(char)uVar1 == '\0');
  }
  if ((param_1 != '\0') && (*(int **)((int)this + 100) != (int *)0x0)) {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 100) + 0x10))((void *)(*(int *)((int)this + 100)));
    uVar1 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    if ((uVar1 & 1) != 0) {
      FUN_00834220((int)this);
    }
  }
  return;
}

// FUN_00834a00 @ 0x00834a00 (SporeApp(V2).c:652917) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00834a00_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffb8;
  undefined4 stack0xffffffbc;
  undefined4 stack0xffffffc0;
  undefined4 stack0xffffffc4;
  int iVar1;
  uint in_EAX;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float *pfVar6;
  uint uVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  if ((*(int **)((int)this + 100) != (int *)0x0) && (*(int *)((int)this + 0x68) != 0)) {
    *(undefined4 *)((int)this + 0x54) = param_1;
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 100) + 0x10))((void *)(*(int *)((int)this + 100)));
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x68) + 0x10))((void *)(*(int *)((int)this + 0x68)));
    FUN_00808d20(&fStack_20,piVar3,'\0');
    iVar1 = *piVar2;
    (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
    (**(code **)(iVar1 + 0x80))();
    uStack_14 = 0;
    uStack_10 = 0;
    fStack_c = fStack_1c - fStack_24;
    piStack_8 = (int *)ghidra_f2p((fStack_18 - fStack_20));
    (**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
    iVar1 = *piVar2;
    uVar4 = (**(code **)(*piVar3 + 0x40))((void *)(piVar3));
    (**(code **)(iVar1 + 0x84))(uVar4);
    piStack_8 = *(int **)((int)this + 100);
    iVar1 = *piStack_8;
    uVar5 = (**(code **)(**(int **)((int)this + 0x68) + 0x24))((void *)(*(int *)((int)this + 0x68)));
    (**(code **)(iVar1 + 0x28))(uVar5);
    uVar10 = 0xffffff;
    (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), 0xffffff);
    uVar9 = 0;
    (**(code **)(*piVar2 + 0xac))((void *)(piVar2), 0);
    (**(code **)(**(int **)((int)this + 0x68) + 0x34))
              ((void *)(*(int *)((int)this + 0x68)), &stack0xffffffc4,&stack0xffffffc0,&stack0xffffffbc,&stack0xffffffb8);
    (**(code **)(**(int **)((int)this + 100) + 0x38))((void *)(*(int *)((int)this + 100)), uVar4,uVar5,uVar10,uVar9);
    pfVar6 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    *(float *)((int)this + 0x5c) = pfVar6[2] - *pfVar6;
    (**(code **)(**(int **)((int)this + 100) + 0x1c))((void *)(*(int *)((int)this + 100)), 0);
    pfVar6 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    fVar8 = pfVar6[2] - *pfVar6;
    *(float *)((int)this + 0x58) = fVar8;
    if (*(float *)((int)this + 0x5c) <= fVar8 && fVar8 != *(float *)((int)this + 0x5c)) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
      FUN_00834730(this,piVar3,0x3e19999a,0,0);
      FUN_00834730(this,piVar2,0x3e19999a,0,0xff);
      FUN_008347f0(this,piVar2,0x3e19999a,0);
      piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x30),0x626e3b8,'\0');
      pfVar6 = (float *)0x0;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
        pfVar6 = (float *)FUN_00834730(this,piVar2,0x3e19999a,0,0xff);
      }
      if (*(char *)((int)this + 0x60) != '\0') {
        FUN_007f63b0((int)this + 0x10);
        uVar7 = FUN_007f6340((int)this + 0x10);
        pfVar6 = (float *)FUN_00834660(this,(char)uVar7 == '\0');
      }
    }
    return CONCAT31((int3)((uint)pfVar6 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef uStack_14
#undef uStack_10
#undef fStack_c
#undef piStack_8

// FUN_00834c60 @ 0x00834c60 (SporeApp(V2).c:652997) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00834c60_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  float fVar1;
  float fVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
#define afStack_10 GHIDRA_FARR(float, [2], 0x10)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int **)((int)this + 100) == (int *)0x0) {
    return GHIDRA_UNKNOWN_RET;
  }
  if (*(int *)((int)this + 0x68) == 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  piVar4 = (int *)(**(code **)(**(int **)((int)this + 100) + 0x10))((void *)(*(int *)((int)this + 100)));
  piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x68) + 0x10))((void *)(*(int *)((int)this + 0x68)));
  if (param_1 == '\0') {
    pfVar6 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    fVar1 = pfVar6[2];
    fVar2 = *pfVar6;
    pfVar6 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
    if (pfVar6[2] - *pfVar6 < fVar1 - fVar2) {
      bVar3 = false;
      goto LAB_00834cd2;
    }
  }
  bVar3 = true;
LAB_00834cd2: ;
  FUN_00808d20(afStack_10,piVar5,'\0');
  pfVar6 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
  *(float *)((int)this + 0x5c) = pfVar6[2] - *pfVar6;
  *(float *)((int)this + 0x58) = fStack_8 - afStack_10[0];
  if (bVar3) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0x3e19999a;
  }
  FUN_00834730(this,piVar5,iVar8,0,0xff);
  if (bVar3) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0x3e19999a;
  }
  FUN_00834730(this,piVar4,iVar8,0,0);
  if (bVar3) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0x3e19999a;
  }
  FUN_008347f0(this,piVar4,iVar8,0);
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
  piVar4 = cSPUILayout_FindWindowByID((void *)((int)this + 0x30),0x626e3b8,'\0');
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
    if (bVar3) {
      iStack_4 = 0;
    }
    else {
      iStack_4 = 0x3e19999a;
    }
    FUN_00834730(this,piVar4,iStack_4,0,0);
  }
  if (*(char *)((int)this + 0x60) != '\0') {
    FUN_007f63b0((int)this + 0x10);
    uVar7 = FUN_007f6340((int)this + 0x10);
    FUN_00834660(this,(char)uVar7 == '\0');
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef afStack_10
#undef fStack_8
#undef iStack_4

// FUN_00834e30 @ 0x00834e30 (SporeApp(V2).c:653079) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00834e30_ghidra(void *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  
  FUN_00834c60(param_1,'\x01');
  FUN_007f8f00((int)param_1 + 0x10);
  FUN_00811ad0((void *)((int)param_1 + 0x30),'\x01');
  if (*(int **)((int)param_1 + 0x68) != (int *)0x0) {
    piVar2 = (int *)(**(code **)(**(int **)((int)param_1 + 0x68) + 0x10))((void *)(*(int *)((int)param_1 + 0x68)));
    (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), *(undefined4 *)((int)param_1 + 0x74));
    piVar2 = *(int **)((int)param_1 + 0x68);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x68) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = *(int **)((int)param_1 + 100);
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
    iVar1 = *piVar3;
    uVar4 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    (**(code **)(iVar1 + 0xe0))(uVar4);
    piVar2 = *(int **)((int)param_1 + 100);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 100) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)((int)param_1 + 0x70) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x70) + 0x108))((void *)(*(int *)((int)param_1 + 0x70)), (int)param_1 + 0xc);
    piVar2 = *(int **)((int)param_1 + 0x70);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x70) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = *(int **)((int)param_1 + 0x6c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x6c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (*(char *)((int)param_1 + 0x60) != '\0') {
    piVar2 = (int *)GetServer();
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), (int)param_1 + 8,0x61dd1b7,0xffffd8f1);
    *(undefined1 *)((int)param_1 + 0x60) = 0;
  }
  return;
}

// FUN_00834f30 @ 0x00834f30 (SporeApp(V2).c:653135) [vcall_this]
uint FUN_00834f30(void *this, int *param_1, int param_2)
{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar1 = *(int *)(param_2 + 8) - 0x1b;
  if ((uVar1 < 2) && (*(int *)(param_2 + 0xc) == 1)) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x14))((void *)(param_1));
    piVar2 = (int *)(**(code **)(*piVar2 + 0x48))((void *)(piVar2), 1);
    uVar3 = SPUIHelpers_IsWindowParent(*(int **)((int)this + 100),piVar2);
    if ((char)uVar3 != '\0') {
      uVar1 = FUN_00834a00((void *)((int)this + -0xc),*(undefined4 *)((int)this + 0x48));
      return uVar1 & 0xffffff00;
    }
    uVar1 = FUN_00834c60((void *)((int)this + -0xc),'\0');
  }
  return uVar1 & 0xffffff00;
}

// sym_0_Instance_fdd080 @ 0x008352c0 (SporeApp(V2).c:653294)
#undef DAT_0164f328
#define DAT_0164f328 (*(undefined4 *)GIMG(0x164f328))
int sym_0_Instance_fdd080(void)
{
  if (DAT_0164f328 != 0) {
    return DAT_0164f328 + -8;
  }
  return 0;
}
#undef DAT_0164f328
#define DAT_0164f328 (*(int *)GIMG(0x164f328))

// FUN_008352d0 @ 0x008352d0 (SporeApp(V2).c:653305) [ci_lift, unknown_ret]
#undef DAT_0164f328
#define DAT_0164f328 (*(undefined4 *)GIMG(0x164f328))
undefined4 FUN_008352d0_ghidra(undefined4 *param_1)
{
  DAT_0164f328 = param_1 + 2;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_0141aec8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  *(undefined1 *)((int)param_1 + 0x2e) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0164f328
#define DAT_0164f328 (*(int *)GIMG(0x164f328))

// FUN_00835320 @ 0x00835320 (SporeApp(V2).c:653328) [ci_lift, vcall_unknown_this]
#undef DAT_0164f328
#define DAT_0164f328 (*(undefined4 *)GIMG(0x164f328))
void FUN_00835320_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0141aec8;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 8))();
  }
  *param_1 = &PTR_FUN_013ec458;
  DAT_0164f328 = 0;
  return;
}
#undef DAT_0164f328
#define DAT_0164f328 (*(int *)GIMG(0x164f328))

// FUN_00835380 @ 0x00835380 (SporeApp(V2).c:653351)
undefined4 * FUN_00835380(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00835320(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008353a0 @ 0x008353a0 (SporeApp(V2).c:653363) [regvars, vcall_this]
undefined4 FUN_008353a0(int param_1)
{
  int *piVar1;
  undefined4 in_EAX;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    in_EAX = (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_008355e0 @ 0x008355e0 (SporeApp(V2).c:653513) [vcall_this]
void FUN_008355e0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_0141aea8;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00835610 @ 0x00835610 (SporeApp(V2).c:653528) [regvars, vcall_this]
undefined4 FUN_00835610(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint3 extraout_var;
  int *piVar4;
  
  piVar2 = (int *)PropertyManager();
  piVar1 = *(int **)(param_1 + 0x14);
  piVar4 = (int *)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    *piVar4 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  iVar3 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 0x5c770db7,piVar4);
  if ((char)iVar3 != '\0') {
    FUN_006237d0(&DAT_01548560,*piVar4);
    iVar3 = (uint)extraout_var << 8;
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}

// FUN_00835660 @ 0x00835660 (SporeApp(V2).c:653554) [ci_lift, regvars, vcall_this]
void FUN_00835660_ghidra(void *this, int param_1)
{
  int *piVar1;
  undefined4 unaff_retaddr;
  int *piVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),param_1,'\x01');
  piVar2 = *(int **)((int)this + 0xc);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0xc) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0x7c))((void *)(*(int *)((int)this + 0xc)), 0x10,1);
    piVar2 = *(int **)((int)this + 0xc);
    uVar4 = 1;
    uVar3 = 0xe;
    FUN_0067cad0();
    FUN_0080d710(piVar2,uVar3,uVar4);
    FUN_008354a0(this,unaff_retaddr);
  }
  return;
}

// FUN_00835d90 @ 0x00835d90 (SporeApp(V2).c:653764)
void FUN_00835d90(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0141af08;
  param_1[1] = &PTR_LAB_0141aeec;
  iVar1 = param_1[0xd];
  if ((2 < (int)(param_1[0xf] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[9];
  if ((2 < (int)(param_1[0xb] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[3];
  if ((2 < (int)(param_1[5] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00835e10 @ 0x00835e10 (SporeApp(V2).c:653790)
undefined4 * FUN_00835e10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00835d90(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00835f80 @ 0x00835f80 (SporeApp(V2).c:653872)
void FUN_00835f80(undefined4 *param_1, undefined4 param_2)
{
  *param_1 = &DAT_0141b014;
  param_1[1] = param_2;
  param_1[2] = 1;
  return;
}

// FUN_00835fa0 @ 0x00835fa0 (SporeApp(V2).c:653883) [vcall_this]
void FUN_00835fa0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  FUN_00835f80(param_1,(int)this + -4);
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00835fe0 @ 0x00835fe0 (SporeApp(V2).c:653896) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_var]
void FUN_00835fe0_ghidra(void *this, undefined4 *param_1, float *param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffc4;
  float fVar1;
  code *pcVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iStack_48 = 0x835ff6;
  piVar3 = (int *)FUN_0095bc10(param_1,0);
  if (*(int *)((int)this + 0xc) == 0) {
    iStack_48 = 0x8363d7;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
    iStack_48 = param_1[3];
    (**(code **)(*piVar3 + 0x38))((void *)(piVar3), *param_1,param_1[1],param_1[2]);
  }
  else {
    if (*(int *)((int)this + 0x10) != 0) {
      iStack_48 = 0x836013;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    iStack_48 = *(int *)((int)this + 0xc);
    fStack_20 = *param_2;
    fStack_18 = (float)*(int *)(iStack_48 + 0x1c) * 0.5;
    if (param_2[2] - fStack_20 < (float)*(int *)(iStack_48 + 0x1c)) {
      fVar1 = param_2[2];
      fStack_2c = 0.0;
      fStack_28 = (fStack_18 - ((float)*(int *)(iStack_48 + 0x1c) - (fVar1 - fStack_20)) * 0.5) /
                  (float)*(int *)(iStack_48 + 0x1c);
      fStack_14 = param_2[3];
      fStack_24 = 1.0;
      fStack_1c = param_2[1];
      fStack_18 = fVar1 - (fVar1 - fStack_20) * 0.5;
      (**(code **)(*piVar3 + 0x58))((void *)(piVar3), &fStack_20);
      fStack_20 = param_2[3];
      fStack_28 = param_2[1];
      fStack_24 = param_2[2];
      fStack_2c = (fStack_24 - *param_2) * 0.5 + *param_2;
      (**(code **)(*piVar3 + 0x58))((void *)(piVar3), &fStack_2c,*(undefined4 *)((int)this + 0xc),&stack0xffffffc4);
      FUN_0095bb20((int)param_1);
      return;
    }
    pcVar2 = *(code **)(*piVar3 + 0x58);
    if (param_2[2] - fStack_20 == (float)*(int *)(iStack_48 + 0x1c)) {
      fStack_10 = 0.0;
      uStack_c = 0;
      fStack_8 = 1.0;
      uStack_4 = 0x3f800000;
      (*pcVar2)((void *)(piVar3), param_2);
      FUN_0095bb20((int)param_1);
      return;
    }
    fStack_2c = 0.0;
    fStack_24 = 1.0;
    fStack_1c = param_2[1];
    fStack_14 = param_2[3];
    fStack_28 = 0.5;
    (*pcVar2)((void *)(piVar3), &fStack_20);
    fStack_20 = param_2[3];
    fStack_28 = param_2[1];
    fStack_24 = param_2[2];
    fStack_2c = fStack_24 - fStack_8;
    (**(code **)(*piVar3 + 0x58))((void *)(piVar3), &fStack_2c,*(undefined4 *)((int)this + 0xc),&stack0xffffffc4);
    fVar1 = param_2[1];
    fStack_2c = param_2[3];
    fVar4 = *param_2 + fStack_14;
    fVar5 = param_2[2] - fStack_14;
    if (fVar4 < fVar5) {
      do {
        fStack_1c = fStack_2c;
        fStack_20 = fVar5;
        if (fStack_10 < fVar5 - fVar4) {
          fStack_20 = fStack_10 + fVar4;
        }
        iStack_48 = 0x3ec00000;
        fStack_28 = fVar4;
        fStack_24 = fVar1;
        (**(code **)(*piVar3 + 0x58))((void *)(piVar3), &fStack_28,*(undefined4 *)((int)this + 0xc),&iStack_48);
        fVar4 = fStack_10 + fVar4;
      } while (fVar4 < fVar5);
      FUN_0095bb20((int)param_1);
      return;
    }
  }
  FUN_0095bb20((int)param_1);
  return;
}
#undef iStack_48
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef uStack_c
#undef fStack_8
#undef uStack_4

// cSPUIVariableWidthDrawable_cSPUIVariableWidthDrawable @ 0x00836420 (SporeApp(V2).c:653999)
void cSPUIVariableWidthDrawable_cSPUIVariableWidthDrawable(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  *param_1 = &PTR_thunk_FUN_0083f5d0_0141b050;
  param_1[1] = &PTR_LAB_0141b038;
  param_1[3] = 0;
  param_1[4] = 0xffffffff;
  return;
}

// SetStream @ 0x00836480 (SporeApp(V2).c:654013) [vcall_this]
void SetStream(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x3c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)((int)this + 0x3c) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  return;
}

// FUN_008364c0 @ 0x008364c0 (SporeApp(V2).c:654033)
int FUN_008364c0(void *this, int param_1_, uint param_2)
{
  short param_1 = (short)param_1_;
  short *psVar1;
  int iVar2;
  short *psVar3;
  
  psVar1 = *(short **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((param_2 < (uint)((int)psVar1 - iVar2 >> 1)) &&
     (psVar3 = (short *)(iVar2 + param_2 * 2), psVar3 != psVar1)) {
    do {
      if (*psVar3 == param_1) break;
      psVar3 = psVar3 + 1;
    } while (psVar3 != psVar1);
    if (psVar3 != psVar1) {
      return (int)psVar3 - iVar2 >> 1;
    }
  }
  return -1;
}

// FUN_00836500 @ 0x00836500 (SporeApp(V2).c:654057) [ci_lift, frame]
int FUN_00836500_ghidra(void *this, int param_1_, uint param_2)
{
  GHIDRA_FRAME(0x8);
  short param_1 = (short)param_1_;
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar1 = *(uint *)this;
  iVar2 = (int)(*(int *)((int)this + 4) - uVar1) >> 1;
  if (iVar2 != 0) {
    local_4 = iVar2 - 1;
    puVar3 = &param_2;
    if (local_4 <= param_2) {
      puVar3 = &local_4;
    }
    for (uVar4 = uVar1 + 2 + *puVar3 * 2;
        (uVar5 = uVar1, uVar1 < uVar4 && (uVar5 = uVar4, *(short *)(uVar4 - 2) != param_1));
        uVar4 = uVar4 - 2) {
    }
    if (uVar5 != uVar1) {
      return (int)((uVar5 - uVar1) + -2) >> 1;
    }
  }
  return -1;
}
#undef local_4

// FUN_00836560 @ 0x00836560 (SporeApp(V2).c:654088) [ci_lift, frame]
int * FUN_00836560_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar5 = param_1;
  uVar2 = *(int *)((int)this + 4) - *(int *)this >> 1;
  uVar3 = *(int *)((int)this + 8) - *(int *)this >> 1;
  uVar4 = uVar3 - 1;
  local_4 = uVar2 + param_1;
  if (uVar4 < local_4) {
    if (uVar4 < 9) {
      uVar4 = 8;
    }
    else {
      uVar4 = uVar4 * 2;
    }
    puVar6 = &local_4;
    if (local_4 <= uVar4) {
      puVar6 = &param_1;
    }
    local_4 = *puVar6;
    puVar7 = &param_1;
    if (uVar2 <= *puVar6) {
      puVar7 = &local_4;
    }
    if (uVar3 < *puVar7 + 1) {
      param_1 = uVar2;
      FUN_008370f0(this,*puVar7 + 1);
    }
  }
  if (uVar5 != 0) {
    puVar7 = (uint *)(*(int *)((int)this + 4) + 2);
    iVar1 = uVar5 * 2;
    puVar6 = (uint *)(iVar1 + -2 + (int)puVar7);
    if (puVar7 < puVar6) {
      uVar4 = ((uint)((int)puVar6 + (-1 - (int)puVar7)) >> 1) + 1;
      for (uVar5 = uVar4 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
        *puVar7 = param_2 & 0xffff | (param_2 & 0xffff) << 0x10;
        puVar7 = puVar7 + 1;
      }
      for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        *(short *)puVar7 = (short)param_2;
        puVar7 = (uint *)((int)puVar7 + 2);
      }
    }
    **(undefined2 **)((int)this + 4) = (short)param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar1;
    **(undefined2 **)((int)this + 4) = 0;
  }
  return this;
}
#undef local_4

// FUN_00836620 @ 0x00836620 (SporeApp(V2).c:654150)
void FUN_00836620(void *this, uint param_1)
{
  int iVar1;
  
  if (1 < param_1) {
    iVar1 = DoAllocateBuckets_e68c90(param_1,&DAT_013f6b3c,0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(uint *)((int)this + 8) = iVar1 + param_1;
    return;
  }
  *(undefined **)this = &_Src_01667bac;
  *(undefined **)((int)this + 4) = &_Src_01667bac;
  *(undefined **)((int)this + 8) = &DAT_01667bad;
  return;
}

// FUN_00836680 @ 0x00836680 (SporeApp(V2).c:654170)
void FUN_00836680(void *this, uint param_1)
{
  int iVar1;
  
  if (1 < param_1) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 2,&DAT_013f6b3c,0);
    *(uint *)((int)this + 8) = param_1 * 2 + iVar1;
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    return;
  }
  *(undefined **)this = &_Src_01667bac;
  *(undefined **)((int)this + 4) = &_Src_01667bac;
  *(undefined2 **)((int)this + 8) = &DAT_01667bae;
  return;
}

// FUN_008366e0 @ 0x008366e0 (SporeApp(V2).c:654190)
void FUN_008366e0(void *this, uint param_1)
{
  void *_Dst;
  void *_Src;
  uint uVar1;
  
  _Src = *(void **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 1;
  if (param_1 < uVar1) {
    _Dst = (void *)(*(int *)this + param_1 * 2);
    if (_Dst != _Src) {
      memmove(_Dst,_Src,2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 1) * -2;
    }
  }
  else if (uVar1 < param_1) {
    FUN_00836560(this,param_1 - uVar1,0);
    return;
  }
  return;
}

// FUN_00836740 @ 0x00836740 (SporeApp(V2).c:654215) [frame]
undefined4 FUN_00836740(void *this, wchar_t *param_1)
{
  GHIDRA_FRAME(0x18);
  wchar_t wVar1;
  undefined4 uVar2;
  wchar_t *pwVar3;
  char *pcVar4;
  wchar_t *pwVar5;
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FARR(char *, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  pwVar3 = wcsrchr(param_1,L'.');
  if (pwVar3 != (wchar_t *)0x0) {
    pwVar5 = pwVar3;
    do {
      wVar1 = *pwVar5;
      pwVar5 = pwVar5 + 1;
    } while (wVar1 != L'\0');
    if (1 < (uint)((int)pwVar5 - (int)(pwVar3 + 1) >> 1)) {
      EA_ConvertToString8(local_10,pwVar3 + 1,0xffffffff);
      FUN_00594410((void *)((int)this + 0xc),(int *)&local_18);
      if (local_18 != *(undefined4 **)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4))
      {
        do {
          pcVar4 = strstr((char *)local_18[1],local_10[0]);
          if (pcVar4 != (char *)0x0) {
            uVar2 = *local_18;
            if ((1 < local_8 - (int)local_10[0]) && (local_10[0] != (char *)0x0)) {
              FUN_00f47380((int)local_10[0]);
            }
            return uVar2;
          }
          for (local_18 = (undefined4 *)local_18[2]; local_18 == (undefined4 *)0x0;
              local_18 = (undefined4 *)*local_18) {
            local_18 = (undefined4 *)(local_14 + 4);
            local_14 = local_14 + 4;
          }
        } while (local_18 !=
                 *(undefined4 **)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4));
      }
      if ((1 < local_8 - (int)local_10[0]) && (local_10[0] != (char *)0x0)) {
        FUN_00f47380((int)local_10[0]);
      }
    }
  }
  return 0;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_8

// FUN_00836850 @ 0x00836850 (SporeApp(V2).c:654267)
undefined4 * FUN_00836850(void *this, undefined4 *param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00836620(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  return this;
}

// FUN_008368b0 @ 0x008368b0 (SporeApp(V2).c:654294)
undefined4 * FUN_008368b0(void *this, undefined4 *param_1)
{
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  _Src = (void *)*param_1;
  iVar2 = param_1[1] - (int)_Src >> 1;
  FUN_00836680(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  return this;
}

// FUN_00836910 @ 0x00836910 (SporeApp(V2).c:654321)
int * FUN_00836910(void *this, void *param_1, undefined1 *param_2)
{
  void *pvVar1;
  uint _Size;
  uint _Size_00;
  void *_Dst;
  
  pvVar1 = *(void **)this;
  _Size_00 = (int)param_2 - (int)param_1;
  _Size = *(int *)((int)this + 4) - (int)pvVar1;
  if (_Size < _Size_00) {
    memcpy(pvVar1,param_1,_Size);
    FUN_0045f430(this,(undefined1 *)((*(int *)((int)this + 4) - *(int *)this) + (int)param_1),
                 param_2);
  }
  else {
    memcpy(pvVar1,param_1,_Size_00);
    pvVar1 = *(void **)((int)this + 4);
    _Dst = (void *)(*(int *)this + _Size_00);
    if (_Dst != pvVar1) {
      memmove(_Dst,pvVar1,1);
      *(int *)((int)this + 4) = (int)_Dst + (*(int *)((int)this + 4) - (int)pvVar1);
      return this;
    }
  }
  return this;
}

// FUN_008369e0 @ 0x008369e0 (SporeApp(V2).c:654372)
undefined4 * FUN_008369e0(void *this, int *param_1)
{
  short sVar1;
  int *piVar2;
  
  piVar2 = *(int **)this;
  if (piVar2 != param_1) {
    if (piVar2 != *(int **)((int)this + 4)) {
      *(undefined2 *)piVar2 = 0;
      *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
    }
    sVar1 = (short)*param_1;
    piVar2 = param_1;
    while (sVar1 != 0) {
      piVar2 = (int *)((int)piVar2 + 2);
      sVar1 = *(short *)piVar2;
    }
    FUN_00672750(this,param_1,(int *)((int)param_1 + ((int)piVar2 - (int)param_1 >> 1) * 2));
  }
  return this;
}

// FUN_00836a30 @ 0x00836a30 (SporeApp(V2).c:654397) [ci_lift]
undefined4 * FUN_00836a30_ghidra(void *this, undefined4 *param_1, uint param_2, uint param_3)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  uVar4 = param_2;
  iVar2 = *(int *)this;
  param_2 = (*(int *)((int)this + 4) - iVar2 >> 1) - param_2;
  puVar5 = &param_2;
  if (param_3 <= param_2) {
    puVar5 = &param_3;
  }
  uVar3 = *puVar5;
  puVar1 = param_1 + 5;
  param_1[4] = puVar1;
  param_1[2] = param_1 + 0x85;
  param_1[1] = puVar1;
  *param_1 = puVar1;
  *(undefined2 *)puVar1 = 0;
  FUN_0042f9d0(param_1,(undefined2 *)(iVar2 + uVar4 * 2),(undefined2 *)(iVar2 + (uVar3 + uVar4) * 2)
              );
  return param_1;
}

// FUN_00836a90 @ 0x00836a90 (SporeApp(V2).c:654427) [frame]
void FUN_00836a90(void *this, void **param_1)
{
  GHIDRA_FRAME(0x18);
  void *pvVar1;
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if ((void **)((int)this + 0xc) == param_1 + 3) {
    pvVar1 = *(void **)this;
    *(void **)this = *param_1;
    *param_1 = pvVar1;
    pvVar1 = *(void **)((int)this + 4);
    *(void **)((int)this + 4) = param_1[1];
    param_1[1] = pvVar1;
    pvVar1 = *(void **)((int)this + 8);
    *(void **)((int)this + 8) = param_1[2];
    param_1[2] = pvVar1;
    return;
  }
  FUN_00836850(&local_14,this);
  if (param_1 != this) {
    FUN_00836910(this,*param_1,param_1[1]);
  }
  if (&local_14 != param_1) {
    FUN_00836910(param_1,local_14,local_10);
  }
  if (((1 < local_c - (int)local_14) && (local_14 != (void *)0x0)) && (local_14 != local_4)) {
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_00836b30 @ 0x00836b30 (SporeApp(V2).c:654463) [frame]
void FUN_00836b30(void *this, void **param_1)
{
  GHIDRA_FRAME(0x18);
  void *pvVar1;
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if ((void **)((int)this + 0xc) == param_1 + 3) {
    pvVar1 = *(void **)this;
    *(void **)this = *param_1;
    *param_1 = pvVar1;
    pvVar1 = *(void **)((int)this + 4);
    *(void **)((int)this + 4) = param_1[1];
    param_1[1] = pvVar1;
    pvVar1 = *(void **)((int)this + 8);
    *(void **)((int)this + 8) = param_1[2];
    param_1[2] = pvVar1;
    return;
  }
  FUN_008368b0(&local_14,this);
  if (param_1 != this) {
    FUN_00678ee0(this,*param_1,param_1[1]);
  }
  if (&local_14 != param_1) {
    FUN_00678ee0(param_1,local_14,local_10);
  }
  if (((2 < (int)(local_c - (int)local_14 & 0xfffffffeU)) && (local_14 != (void *)0x0)) &&
     (local_14 != local_4)) {
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_00837020 @ 0x00837020 (SporeApp(V2).c:654669) [frame]
void FUN_00837020(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
#define local_14 GHIDRA_FARR(void *, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if ((param_1 != 0xffffffff) && ((uint)(*(int *)((int)this + 4) - *(int *)this) < param_1)) {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1,&DAT_013f6b3c,0);
    _Size = *(int *)((int)this + 4) - (int)*(void **)this;
    memcpy(_Dst,*(void **)this,_Size);
    puVar2 = (undefined1 *)(_Size + (int)_Dst);
    *puVar2 = 0;
    iVar1 = *(int *)this;
    if (((1 < *(int *)((int)this + 8) - iVar1) && (iVar1 != 0)) &&
       (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = _Dst;
    *(undefined1 **)((int)this + 4) = puVar2;
    *(uint *)((int)this + 8) = (int)_Dst + param_1;
    return;
  }
  if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this)) {
    FUN_00837310(this,param_1);
  }
  FUN_00836850(local_14,this);
  FUN_00836a90(this,local_14);
  if (((1 < local_c - (int)local_14[0]) && (local_14[0] != (void *)0x0)) && (local_14[0] != local_4)
     ) {
    FUN_00f47380((int)local_14[0]);
  }
  return;
}
#undef local_14
#undef local_c
#undef local_4

// FUN_008370f0 @ 0x008370f0 (SporeApp(V2).c:654710) [frame]
void FUN_008370f0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  size_t _Size;
  void *_Dst;
  undefined2 *puVar2;
#define local_14 GHIDRA_FARR(void *, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if ((param_1 != 0xffffffff) && ((uint)(*(int *)((int)this + 4) - *(int *)this >> 1) < param_1)) {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 2,&DAT_013f6b3c,0);
    _Size = (*(int *)((int)this + 4) - (int)*(void **)this >> 1) * 2;
    memcpy(_Dst,*(void **)this,_Size);
    puVar2 = (undefined2 *)(_Size + (int)_Dst);
    *puVar2 = 0;
    iVar1 = *(int *)this;
    if (((2 < (int)(*(int *)((int)this + 8) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
       (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = _Dst;
    *(void **)((int)this + 8) = (void *)(param_1 * 2 + (int)_Dst);
    *(undefined2 **)((int)this + 4) = puVar2;
    return;
  }
  if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this >> 1)) {
    FUN_008366e0(this,param_1);
  }
  FUN_008368b0(local_14,this);
  FUN_00836b30(this,local_14);
  if (((2 < (int)(local_c - (int)local_14[0] & 0xfffffffeU)) && (local_14[0] != (void *)0x0)) &&
     (local_14[0] != local_4)) {
    FUN_00f47380((int)local_14[0]);
  }
  return;
}
#undef local_14
#undef local_c
#undef local_4

// FUN_00837230 @ 0x00837230 (SporeApp(V2).c:654774) [ci_lift, frame]
void FUN_00837230_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar1 = &local_4;
  local_4 = *(int *)((int)this + 4) - *(int *)this;
  if (local_4 <= param_1) {
    puVar1 = &param_1;
  }
  param_1 = *puVar1 + 1;
  if ((uint)(*(int *)((int)this + 8) - *(int *)this) < param_1) {
    FUN_00837020(this,param_1);
    return;
  }
  return;
}
#undef local_4

// FUN_00837270 @ 0x00837270 (SporeApp(V2).c:654795) [ci_lift, frame]
int * FUN_00837270_ghidra(void *this, int *param_1, uint param_2_)
{
  GHIDRA_FRAME(0x8);
  byte param_2 = (byte)param_2_;
  int *piVar1;
  int *piVar2;
  byte bVar3;
  int *piVar4;
  int **ppiVar5;
  int **ppiVar6;
  int *piVar7;
  uint uVar8;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar2 = param_1;
  piVar7 = (int *)(*(int *)((int)this + 4) - *(int *)this);
  uVar8 = *(int *)((int)this + 8) - *(int *)this;
  piVar4 = (int *)(uVar8 - 1);
  piVar1 = (int *)((int)piVar7 + (int)param_1);
  local_4 = this;
  if (piVar4 < piVar1) {
    local_4 = piVar1;
    if (piVar4 < (int *)0x9) {
      piVar4 = (int *)&DAT_00000008;
    }
    else {
      piVar4 = (int *)((int)piVar4 * 2);
    }
    ppiVar5 = &local_4;
    if (piVar1 <= piVar4) {
      ppiVar5 = &param_1;
    }
    local_4 = *ppiVar5;
    ppiVar6 = &param_1;
    if (piVar7 <= *ppiVar5) {
      ppiVar6 = &local_4;
    }
    param_1 = piVar7;
    if (uVar8 < (int)*ppiVar6 + 1U) {
      FUN_00837020(this,(int)*ppiVar6 + 1U);
    }
  }
  bVar3 = param_2;
  if (piVar2 != (int *)0x0) {
    memset((void *)(*(int *)((int)this + 4) + 1),(uint)param_2,(int)piVar2 - 1);
    **(byte **)((int)this + 4) = bVar3;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)piVar2;
    **(undefined1 **)((int)this + 4) = 0;
  }
  return this;
}
#undef local_4

// FUN_00837310 @ 0x00837310 (SporeApp(V2).c:654848)
void FUN_00837310(void *this, uint param_1)
{
  void *_Dst;
  void *_Src;
  uint uVar1;
  
  _Src = *(void **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this;
  if (param_1 < uVar1) {
    _Dst = (void *)(*(int *)this + param_1);
    if (_Dst != _Src) {
      memmove(_Dst,_Src,1);
      *(int *)((int)this + 4) = (int)_Dst + (*(int *)((int)this + 4) - (int)_Src);
    }
  }
  else if (uVar1 < param_1) {
    FUN_00837270(this,(int *)(param_1 - uVar1),0);
    return;
  }
  return;
}

// FUN_00837820 @ 0x00837820 (SporeApp(V2).c:655074) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_00837820_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x278);
  undefined4 stack0x00000000;
  undefined2 *puVar1;
  int iVar2;
  ushort *puVar3;
  bool bVar4;
  ushort *puVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  void *this;
  int *this_00;
  undefined4 uVar9;
  short sVar10;
  ushort uVar11;
  ushort *puVar12;
  undefined2 *puVar13;
#define puStack_278 GHIDRA_FVAR(undefined *, 0x278)
#define puStack_274 GHIDRA_FVAR(undefined *, 0x274)
#define puStack_270 GHIDRA_FVAR(undefined *, 0x270)
#define puStack_268 GHIDRA_FVAR(undefined *, 0x268)
#define puStack_264 GHIDRA_FVAR(undefined *, 0x264)
#define puStack_260 GHIDRA_FVAR(undefined *, 0x260)
#define auStack_258 GHIDRA_FARR(undefined1, [60], 0x258)
#define puStack_21c GHIDRA_FVAR(undefined1 *, 0x21c)
#define local_214 GHIDRA_FVAR(undefined2 *, 0x214)
#define local_210 GHIDRA_FVAR(undefined2 *, 0x210)
#define local_200 GHIDRA_FARR(undefined2, [254], 0x200)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if (param_1[0x16] == param_1[0x17]) {
    return param_1[0x16] & 0xffffff00;
  }
  uVar8 = (param_1[0x17] - param_1[0x16] >> 1) + 1;
  local_200[0] = 0;
  local_214 = local_200;
  local_210 = local_200;
  if (0x100 < uVar8) {
    FUN_004c29c0(&local_214,uVar8);
  }
  if ((*param_1 == 0x10) && ((char)param_1[0x21b] == '\0')) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  iVar2 = param_1[0x17];
  puVar3 = (ushort *)param_1[0x16];
  puVar5 = puVar3;
  while (puVar5 < puVar3 + (iVar2 - (int)puVar3 >> 1)) {
    uVar11 = *puVar5;
    puVar12 = puVar5 + 1;
    if (uVar11 == 0x25) {
      sVar10 = 0;
      if (bVar4) {
        uVar11 = *puVar12;
        if ((uVar11 < 0x30) || (0x39 < uVar11)) {
          if ((uVar11 < 0x41) || (0x46 < uVar11)) {
            if ((uVar11 < 0x61) || (0x66 < uVar11)) {
              sVar10 = 0;
            }
            else {
              sVar10 = uVar11 - 0x57;
            }
          }
          else {
            sVar10 = uVar11 - 0x37;
          }
        }
        else {
          sVar10 = uVar11 - 0x30;
        }
        uVar11 = puVar5[2];
        if ((uVar11 < 0x30) || (0x39 < uVar11)) {
          if ((uVar11 < 0x41) || (0x46 < uVar11)) {
            if ((uVar11 < 0x61) || (0x66 < uVar11)) {
              sVar6 = 0;
            }
            else {
              sVar6 = uVar11 - 0x57;
            }
          }
          else {
            sVar6 = uVar11 - 0x37;
          }
        }
        else {
          sVar6 = uVar11 - 0x30;
        }
        sVar10 = sVar10 * 0x1000 + sVar6 * 0x100;
        puVar12 = puVar5 + 4;
      }
      uVar11 = *puVar12;
      if ((uVar11 < 0x30) || (0x39 < uVar11)) {
        if ((uVar11 < 0x41) || (0x46 < uVar11)) {
          if ((uVar11 < 0x61) || (0x66 < uVar11)) {
            sVar6 = 0;
          }
          else {
            sVar6 = uVar11 - 0x57;
          }
        }
        else {
          sVar6 = uVar11 - 0x37;
        }
      }
      else {
        sVar6 = uVar11 - 0x30;
      }
      uVar11 = puVar12[1];
      if ((uVar11 < 0x30) || (0x39 < uVar11)) {
        if ((uVar11 < 0x41) || (0x46 < uVar11)) {
          if ((uVar11 < 0x61) || (0x66 < uVar11)) {
            sVar7 = 0;
          }
          else {
            sVar7 = uVar11 - 0x57;
          }
        }
        else {
          sVar7 = uVar11 - 0x37;
        }
      }
      else {
        sVar7 = uVar11 - 0x30;
      }
      uVar11 = sVar10 + sVar6 * 0x10 + sVar7;
      puVar12 = puVar12 + 2;
    }
    FUN_004c1ff0(&local_214,1,uVar11);
    puVar5 = puVar12;
  }
  this = (void *)DoAllocateBuckets_e68c90(0x24,"UI/cDataURI-MemoryStream",0);
  if (this == (void *)0x0) {
    this_00 = (int *)0x0;
  }
  else {
    this_00 = FUN_0093c270(this,0,0);
    if (this_00 != (int *)0x0) {
      (**(code **)(*this_00 + 4))((void *)(this_00));
    }
  }
  FUN_0093bb40(this_00,1,1.0);
  if ((char)param_1[0x21b] == '\0') {
    if (*param_1 == 0x10) {
      (**(code **)(*this_00 + 0x38))((void *)(this_00), local_214,((int)local_210 - (int)local_214 >> 1) * 2);
    }
    else {
      puVar1 = local_214 + ((int)local_210 - (int)local_214 >> 1);
      puVar13 = local_214;
      while (puVar13 < puVar1) {
        uVar8 = 0;
        do {
          if (puVar1 <= puVar13) break;
          auStack_258[uVar8] = *(undefined1 *)puVar13;
          uVar8 = uVar8 + 1;
          puVar13 = puVar13 + 1;
        } while (uVar8 < 0x40);
        auStack_258[uVar8] = 0;
        (**(code **)(*this_00 + 0x38))((void *)(this_00), auStack_258,uVar8);
      }
    }
  }
  else {
    uVar8 = ((int)local_210 - (int)local_214 >> 1) + 1;
    puStack_278 = &_Src_01667bac;
    puStack_274 = &_Src_01667bac;
    puStack_270 = &DAT_01667bad;
    if (1 < uVar8) {
      FUN_0047d240(&puStack_278,uVar8);
    }
    puVar1 = local_214 + ((int)local_210 - (int)local_214 >> 1);
    puVar13 = local_214;
    while (puVar13 < puVar1) {
      uVar8 = 0;
      do {
        if (puVar1 <= puVar13) break;
        auStack_258[uVar8] = *(undefined1 *)puVar13;
        uVar8 = uVar8 + 1;
        puVar13 = puVar13 + 1;
      } while (uVar8 < 0x40);
      FUN_00455d60(&puStack_278,auStack_258,auStack_258 + uVar8);
    }
    puStack_268 = &_Src_01667bac;
    puStack_264 = &_Src_01667bac;
    puStack_260 = &DAT_01667bad;
    uVar9 = FUN_00941af0((int *)&puStack_278,(int *)&puStack_268);
    if ((char)uVar9 == '\0') {
      if ((1 < (int)puStack_260 - (int)puStack_268) && (puStack_268 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_268);
      }
      if ((1 < (int)puStack_270 - (int)puStack_278) && (puStack_278 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_278);
      }
      if (this_00 != (int *)0x0) {
        (**(code **)(*this_00 + 8))((void *)(this_00));
      }
      if (((2 < (int)((int)&stack0x00000000 - (int)local_214 & 0xfffffffeU)) &&
          (local_214 != (undefined2 *)0x0)) && (local_214 != local_200)) {
        local_214 = (undefined2 *)FUN_00f47380((int)local_214);
      }
      return (uint)local_214 & 0xffffff00;
    }
    (**(code **)(*this_00 + 0x38))((void *)(this_00), puStack_268,(int)puStack_264 - (int)puStack_268);
    if ((1 < (int)puStack_260 - (int)puStack_268) && (puStack_268 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_268);
    }
    if ((1 < (int)puStack_270 - (int)puStack_278) && (puStack_278 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_278);
    }
  }
  (**(code **)(*this_00 + 0x28))((void *)(this_00), 0,0);
  *puStack_4 = this_00;
  (**(code **)(*this_00 + 4))((void *)(this_00));
  (**(code **)(*this_00 + 8))((void *)(this_00));
  if (((2 < (int)((int)local_214 - (int)puStack_21c & 0xfffffffeU)) &&
      (puStack_21c != (undefined1 *)0x0)) && (puStack_21c != &stack0x00000000)) {
    puStack_21c = (undefined1 *)FUN_00f47380((int)puStack_21c);
  }
  return CONCAT31((int3)((uint)puStack_21c >> 8),1);
}
#undef puStack_278
#undef puStack_274
#undef puStack_270
#undef puStack_268
#undef puStack_264
#undef puStack_260
#undef auStack_258
#undef puStack_21c
#undef local_214
#undef local_210
#undef local_200
#undef puStack_4

// FUN_00837ed0 @ 0x00837ed0 (SporeApp(V2).c:655299)
void FUN_00837ed0(int param_1)
{
  if (0 < *(int *)(param_1 + 0x40)) {
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
  }
  return;
}

// FUN_00837ee0 @ 0x00837ee0 (SporeApp(V2).c:655311) [regvars]
uint FUN_00837ee0(void *this, char *param_1)
{
  uint in_EAX;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x28);
  if (puVar1 != *(undefined4 **)((int)this + 0x2c)) {
    do {
      in_EAX = _stricmp((char *)*puVar1,param_1);
      if (in_EAX == 0) {
        return 1;
      }
      puVar1 = puVar1 + 4;
    } while (puVar1 != *(undefined4 **)((int)this + 0x2c));
  }
  return in_EAX & 0xffffff00;
}

// FUN_00837f40 @ 0x00837f40 (SporeApp(V2).c:655348)
void FUN_00837f40(int param_1)
{
  int iVar1;
  
  for (iVar1 = *(int *)(param_1 + 0x28);
      (iVar1 != *(int *)(param_1 + 0x2c) && (*(char *)(iVar1 + 0xc) != '\0')); iVar1 = iVar1 + 0x10)
  {
  }
  return;
}

// FUN_00838200 @ 0x00838200 (SporeApp(V2).c:655523)
void FUN_00838200(void *this, undefined4 *param_1, undefined4 *param_2)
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
      goto LAB_008382aa;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 << 4,"ArgScript",0);
LAB_008382aa: ;
  puVar4 = (undefined4 *)do_move_start_1c1e80(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[3] = param_2[3];
  }
  uVar5 = do_move_start_1c1e80(param_1,*(undefined4 **)((int)this + 4),puVar4 + 4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 4;
  *(undefined4 **)this = puVar3;
  return;
}

// FUN_00838740 @ 0x00838740 (SporeApp(V2).c:655842) [ci_lift, frame, unknown_ret]
undefined4 FUN_00838740_ghidra(byte *param_1)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_0092dc50(param_1,&local_4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// namespace_eq @ 0x00838760 (SporeApp(V2).c:655853)
bool namespace_eq(char *param_1, char *param_2)
{
  int iVar1;
  
  iVar1 = _stricmp(param_1,param_2);
  return (bool)('\x01' - (iVar1 != 0));
}

// namespace_eq_023c20 @ 0x00838780 (SporeApp(V2).c:655864)
bool namespace_eq_023c20(char *param_1, char *param_2, size_t param_3)
{
  int iVar1;
  
  iVar1 = _strnicmp(param_1,param_2,param_3);
  return (bool)('\x01' - (iVar1 != 0));
}

// namespace_eq_023fe0 @ 0x008387a0 (SporeApp(V2).c:655875)
bool namespace_eq_023fe0(undefined4 *param_1, char *param_2)
{
  int iVar1;
  
  iVar1 = _stricmp((char *)*param_1,param_2);
  return (bool)('\x01' - (iVar1 != 0));
}

// FUN_008389f0 @ 0x008389f0 (SporeApp(V2).c:655975) [ci_lift]
undefined4 * FUN_008389f0_ghidra(void *this, int *param_1, int param_2, size_t param_3)
{
  int iVar1;
  int *piVar2;
  void *_Dst;
  int **ppiVar3;
  undefined1 *puVar4;
  void *_Src;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = *param_1;
  param_1 = (int *)((param_1[1] - iVar1) - param_2);
  ppiVar3 = &param_1;
  if (param_3 <= param_1) {
    ppiVar3 = (int **)&param_3;
  }
  piVar2 = *ppiVar3;
  _Src = (void *)(iVar1 + param_2);
  param_3 = ((int)piVar2 + (int)_Src) - (int)_Src;
  FUN_00475ab0(this,param_3 + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,param_3);
  puVar4 = (undefined1 *)((int)_Dst + (((int)piVar2 + (int)_Src) - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar4;
  *puVar4 = 0;
  return this;
}

// FUN_00838a60 @ 0x00838a60 (SporeApp(V2).c:656008)
int FUN_00838a60(void *this, char *param_1, uint param_2)
{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = param_1;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  iVar1 = *(int *)this;
  pcVar2 = *(char **)((int)this + 4);
  if (param_2 < (uint)((int)pcVar2 - iVar1)) {
    pcVar3 = CharTypeStringFindFirstOf_0c16a0((char *)(iVar1 + param_2),pcVar2,param_1,pcVar3);
    if (pcVar3 != pcVar2) {
      return (int)pcVar3 - iVar1;
    }
  }
  return -1;
}

// FUN_00838ab0 @ 0x00838ab0 (SporeApp(V2).c:656033)
undefined4 * FUN_00838ab0(void *this, undefined4 *param_1)
{
  undefined4 *this_00;
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = *param_1;
  this_00 = (undefined4 *)((int)this + 4);
  *this_00 = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  iVar1 = param_1[2];
  _Src = (void *)param_1[1];
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this_00,_Size + 1);
  _Dst = (void *)*this_00;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 8) = puVar2;
  *puVar2 = 0;
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined1 *)((int)this + 0x18) = *(undefined1 *)(param_1 + 6);
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  return this;
}

// FUN_00838b30 @ 0x00838b30 (SporeApp(V2).c:656065)
int * FUN_00838b30(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 << 5,"ArgScript",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = param_1 * 0x20 + iVar1;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_00838b90 @ 0x00838b90 (SporeApp(V2).c:656085) [ci_lift, unknown_ret]
undefined4 FUN_00838b90_ghidra(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 != param_2) {
    iVar1 = param_1 - (int)param_3;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(iVar1 + (int)param_3);
        param_3[1] = *(undefined4 *)(iVar1 + 4 + (int)param_3);
      }
      param_3 = param_3 + 2;
    } while (iVar1 + (int)param_3 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00838bc0 @ 0x00838bc0 (SporeApp(V2).c:656105) [code_label, regvars]
int * FUN_00838bc0(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  extern uint LAB_0120f991();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 8) {
    local_4 = 0;
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00838ab0((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x20;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_00838c40 @ 0x00838c40 (SporeApp(V2).c:656129) [code_label, frame, regvars]
void * FUN_00838c40(undefined4 *param_1, undefined4 *param_2, void *param_3)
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
      FUN_00838ab0(param_3,param_1);
    }
    param_1 = param_1 + 8;
    param_3 = (void *)((int)param_3 + 0x20);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// UninitCopyEnumSpecs @ 0x00838cd0 (SporeApp(V2).c:656159) [code_label, frame, regvars]
int * UninitCopyEnumSpecs(undefined4 *param_1, undefined4 *param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01215f01();
  uint uVar1;
  int iVar2;
  void *_Src;
  void *_Dst;
  void **ppvVar3;
  size_t _Size;
  int iVar4;
  undefined1 *puVar5;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01215f01;
  local_c = ExceptionList;
  ppvVar3 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar3;
    local_4 = 0;
    if (param_3 != (int *)0x0) {
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      iVar2 = param_1[1];
      _Src = (void *)*param_1;
      _Size = iVar2 - (int)_Src;
      uVar1 = _Size + 1;
      if (uVar1 < 2) {
        *param_3 = (int)&_Src_01667bac;
        param_3[1] = (int)&_Src_01667bac;
        param_3[2] = (int)&DAT_01667bad;
      }
      else {
        iVar4 = DoAllocateBuckets_e68c90(uVar1,"ArgScript",0);
        *param_3 = iVar4;
        param_3[1] = iVar4;
        param_3[2] = iVar4 + uVar1;
      }
      _Dst = (void *)*param_3;
      memcpy(_Dst,_Src,_Size);
      puVar5 = (undefined1 *)((int)_Dst + (iVar2 - (int)_Src));
      param_3[1] = (int)puVar5;
      *puVar5 = 0;
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
    }
    param_1 = param_1 + 6;
    param_3 = param_3 + 6;
    ppvVar3 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00838de0 @ 0x00838de0 (SporeApp(V2).c:656220) [ci_lift]
void FUN_00838de0_ghidra(void *this, int *param_1, int param_2, uint param_3)
{
  void *pvVar1;
  int iVar2;
  int **ppiVar3;
  
  iVar2 = *param_1;
  param_1 = (int *)((param_1[1] - iVar2) - param_2);
  ppiVar3 = &param_1;
  if (param_3 <= param_1) {
    ppiVar3 = (int **)&param_3;
  }
  pvVar1 = (void *)(iVar2 + param_2);
  FUN_00454cb0(this,pvVar1,(undefined1 *)((int)*ppiVar3 + (int)pvVar1));
  return;
}

// FUN_00838e20 @ 0x00838e20 (SporeApp(V2).c:656240)
int FUN_00838e20(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 << 5,"ArgScript",0);
  }
  FUN_00838bc0(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00838e80 @ 0x00838e80 (SporeApp(V2).c:656257)
int FUN_00838e80(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 4);
    if ((1 < *(int *)(param_1 + 0xc) - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x20;
    param_3 = param_3 + 0x20;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00838ed0 @ 0x00838ed0 (SporeApp(V2).c:656278)
int FUN_00838ed0(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *param_1;
    if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 6;
    param_3 = param_3 + 0x18;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00838f20 @ 0x00838f20 (SporeApp(V2).c:656299)
undefined4 * FUN_00838f20(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *this;
  
  if (param_1 != param_2) {
    this = param_3 + 1;
    puVar1 = param_1 + 1;
    do {
      *param_3 = *param_1;
      if (puVar1 != this) {
        FUN_00454cb0(this,(void *)*puVar1,(undefined1 *)puVar1[1]);
      }
      this[4] = puVar1[4];
      *(undefined1 *)(this + 5) = *(undefined1 *)(puVar1 + 5);
      this[6] = puVar1[6];
      param_1 = param_1 + 8;
      param_3 = param_3 + 8;
      this = this + 8;
      puVar1 = puVar1 + 8;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00838f80 @ 0x00838f80 (SporeApp(V2).c:656328)
undefined4 * FUN_00838f80(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *this;
  
  if (param_2 != param_1) {
    puVar2 = (undefined4 *)(param_2 + 4);
    puVar4 = param_3 + 1;
    do {
      puVar1 = (undefined4 *)(param_2 + -0x20);
      param_2 = param_2 + -0x20;
      puVar3 = puVar2 + -8;
      param_3 = param_3 + -8;
      this = puVar4 + -8;
      *param_3 = *puVar1;
      if (puVar3 != this) {
        FUN_00454cb0(this,(void *)*puVar3,(undefined1 *)puVar2[-7]);
      }
      puVar4[-4] = puVar2[-4];
      *(undefined1 *)(puVar4 + -3) = *(undefined1 *)(puVar2 + -3);
      puVar4[-2] = puVar2[-2];
      puVar2 = puVar3;
      puVar4 = this;
    } while (param_2 != param_1);
    return param_3;
  }
  return param_3;
}

// FUN_00838ff0 @ 0x00838ff0 (SporeApp(V2).c:656363)
undefined4 * FUN_00838ff0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_1 != param_3) {
      FUN_00454cb0(param_3,(void *)*param_1,(undefined1 *)param_1[1]);
    }
    param_3[4] = param_1[4];
    param_3[5] = param_1[5];
    param_1 = param_1 + 6;
    param_3 = param_3 + 6;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00839040 @ 0x00839040 (SporeApp(V2).c:656383)
undefined4 * FUN_00839040(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -6;
    this = param_3 + -6;
    if (puVar1 != this) {
      FUN_00454cb0(this,(void *)*puVar1,(undefined1 *)param_2[-5]);
    }
    param_3[-2] = param_2[-2];
    param_3[-1] = param_2[-1];
    param_2 = puVar1;
    param_3 = this;
  } while (puVar1 != param_1);
  return this;
}

// FUN_00839950 @ 0x00839950 (SporeApp(V2).c:656815) [code_label, regvars]
int * FUN_00839950(void *this, int *param_1)
{
  extern uint LAB_012173e8();
  int *piVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012173e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00838b30(this,param_1[1] - *param_1 >> 5);
  local_4 = 0;
  FUN_00838bc0((int *)&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  ExceptionList = local_c;
  return this;
}

// eastl_sp_vector_allocator_DoInsertValue_025390 @ 0x008399d0 (SporeApp(V2).c:656838)
void eastl_sp_vector_allocator_DoInsertValue_025390(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 2;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-2];
      puVar3[1] = puVar3[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar4 = puVar3;
    while (puVar3 = puVar3 + -2, puVar3 != param_1) {
      puVar4[-2] = puVar3[-2];
      puVar4[-1] = puVar3[-1];
      puVar4 = puVar4 + -2;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 3;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_00839a7a;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 * 8,"ArgScript",0);
LAB_00839a7a: ;
  puVar4 = (undefined4 *)FUN_00838b90(*(int *)this,(int)param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
  }
  uVar5 = FUN_00838b90((int)param_1,*(int *)((int)this + 4),puVar4 + 2);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar3;
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 2;
  return;
}

// eastl_sp_vector_allocator_DoInsertValue_0254e0 @ 0x00839ae0 (SporeApp(V2).c:656899)
void eastl_sp_vector_allocator_DoInsertValue_0254e0(void *this, undefined4 *param_1, undefined4 *param_2)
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
      goto LAB_00839b8a;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 << 4,"ArgScript",0);
LAB_00839b8a: ;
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

// eastl_sp_vector_allocator_push_back_0257d0 @ 0x00839d80 (SporeApp(V2).c:657035)
void eastl_sp_vector_allocator_push_back_0257d0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      return;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_025390(this,puVar1,param_1);
  }
  return;
}

// eastl_sp_vector_allocator_push_back_025810 @ 0x00839dc0 (SporeApp(V2).c:657057)
void eastl_sp_vector_allocator_push_back_025810(void *this, undefined4 *param_1)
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
      return;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_0254e0(this,puVar1,param_1);
  }
  return;
}

// FUN_00839e00 @ 0x00839e00 (SporeApp(V2).c:657081) [code_label, regvars]
undefined4 * FUN_00839e00(void *this, undefined4 *param_1)
{
  extern uint LAB_012163f3();
  undefined4 *this_00;
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  size_t sVar4;
  undefined1 *puVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012163f3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  pvVar2 = (void *)*param_1;
  sVar4 = iVar1 - (int)pvVar2;
  FUN_00475ab0(this,sVar4 + 1);
  pvVar3 = *(void **)this;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar5 = (undefined1 *)((int)pvVar3 + (iVar1 - (int)pvVar2));
  *(undefined1 **)((int)this + 4) = puVar5;
  *puVar5 = 0;
  this_00 = (undefined4 *)((int)this + 0x10);
  *this_00 = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  pvVar2 = (void *)param_1[4];
  local_4 = 0;
  iVar1 = param_1[5];
  sVar4 = iVar1 - (int)pvVar2;
  FUN_00475ab0(this_00,sVar4 + 1);
  pvVar3 = (void *)*this_00;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar5 = (undefined1 *)((int)pvVar3 + (iVar1 - (int)pvVar2));
  *(undefined1 **)((int)this + 0x14) = puVar5;
  *puVar5 = 0;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_00839950((void *)((int)this + 0x20),param_1 + 8);
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  ExceptionList = local_c;
  return this;
}

// FUN_00839ef0 @ 0x00839ef0 (SporeApp(V2).c:657133) [code_label, frame, regvars]
void * FUN_00839ef0(undefined4 *param_1, undefined4 *param_2, void *param_3)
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
      FUN_00839e00(param_3,param_1);
    }
    param_1 = param_1 + 0xe;
    param_3 = (void *)((int)param_3 + 0x38);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0083a310 @ 0x0083a310 (SporeApp(V2).c:657295)
int FUN_0083a310(int *param_1, int *param_2, int param_3)
{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 != param_2) {
    do {
      uVar1 = param_1[9];
      for (uVar3 = param_1[8]; uVar3 < uVar1; uVar3 = uVar3 + 0x20) {
        iVar2 = *(int *)(uVar3 + 4);
        if ((1 < *(int *)(uVar3 + 0xc) - iVar2) && (iVar2 != 0)) {
          FUN_00f47380(iVar2);
        }
      }
      iVar2 = param_1[8];
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      iVar2 = param_1[4];
      if ((1 < param_1[6] - iVar2) && (iVar2 != 0)) {
        FUN_00f47380(iVar2);
      }
      iVar2 = *param_1;
      if ((1 < param_1[2] - iVar2) && (iVar2 != 0)) {
        FUN_00f47380(iVar2);
      }
      param_1 = param_1 + 0xe;
      param_3 = param_3 + 0x38;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_0083a3c0 @ 0x0083a3c0 (SporeApp(V2).c:657333) [code_label, regvars]
void FUN_0083a3c0(void *this, undefined4 *param_1, undefined4 *param_2)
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
      param_2 = param_2 + 8;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = &local_c;
      FUN_00838ab0(puVar1,puVar1 + -8);
    }
    local_4 = 0xffffffff;
    FUN_00838f80((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -8),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    if (param_2 + 1 != param_1 + 1) {
      FUN_00454cb0(param_1 + 1,(void *)param_2[1],(undefined1 *)param_2[2]);
    }
    param_1[5] = param_2[5];
    *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_2 + 6);
    param_1[7] = param_2[7];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
    ExceptionList = local_c;
    return;
  }
  local_14 = (int)puVar1 - *(int *)this >> 5;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_0083a4c6;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 << 5,"ArgScript",0);
LAB_0083a4c6: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00838c40(puVar1,param_1,local_18);
  FUN_00838e80((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    FUN_00838ab0(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = FUN_00838c40(param_1,puVar1,(void *)((int)this_00 + 0x20));
  FUN_00838e80((int)param_1,(int)puVar1,(int)this_00 + 0x20);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_18;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_14 * 0x20 + (int)local_18);
  ExceptionList = local_c;
  return;
}

// FUN_0083a580 @ 0x0083a580 (SporeApp(V2).c:657413) [code_label, regvars]
void FUN_0083a580(void *this, int *param_1, int *param_2)
{
  extern uint LAB_01219c95();
  int *piVar1;
  int iVar2;
  int *this_00;
  int *piVar3;
  int *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 6;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (piVar1 != (int *)0x0) {
      ExceptionList = &local_c;
      FUN_00e84850(piVar1,piVar1 + -6);
    }
    local_4 = 0xffffffff;
    FUN_00839040(param_1,*(undefined4 **)((int)this + 4) + -6,*(undefined4 **)((int)this + 4));
    if (param_2 != param_1) {
      FUN_00454cb0(param_1,(void *)*param_2,(undefined1 *)param_2[1]);
    }
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)piVar1 - *(int *)this) / 0x18;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (int *)0x0;
      ExceptionList = &local_c;
      goto LAB_0083a688;
    }
  }
  ExceptionList = &local_c;
  local_18 = (int *)DoAllocateBuckets_e68c90(local_14 * 0x18,"ArgScript",0);
LAB_0083a688: ;
  piVar1 = *(int **)this;
  this_00 = UninitCopyEnumSpecs(piVar1,param_1,local_18);
  FUN_00838ed0(piVar1,param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (int *)0x0) {
    FUN_00e84850(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  local_4 = 0xffffffff;
  piVar3 = UninitCopyEnumSpecs(param_1,piVar1,this_00 + 6);
  FUN_00838ed0(param_1,piVar1,(int)(this_00 + 6));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(int **)((int)this + 4) = piVar3;
  *(int **)this = local_18;
  *(int **)((int)this + 8) = local_18 + local_14 * 6;
  ExceptionList = local_c;
  return;
}

// FUN_0083a740 @ 0x0083a740 (SporeApp(V2).c:657490)
uint * FUN_0083a740(void *this, uint *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  puVar4 = param_1;
  if (param_1 != this) {
    puVar7 = (undefined4 *)*param_1;
    puVar1 = *(undefined4 **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar8 = (int)puVar2 - (int)puVar7 >> 5;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 5) < uVar8) {
      iVar5 = FUN_00838e20(uVar8,puVar7,puVar2);
      FUN_0076e430(*(uint *)this,*(uint *)((int)this + 4));
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(uint *)((int)this + 4) = uVar8 * 0x20 + iVar5;
      *(uint *)((int)this + 8) = uVar8 * 0x20 + iVar5;
      *(int *)this = iVar5;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)puVar1 >> 5;
    if (uVar6 < uVar8) {
      FUN_00838f20(puVar7,puVar7 + uVar6 * 8,puVar1);
      FUN_00838bc0((int *)&param_1,
                   (undefined4 *)((*(int *)((int)this + 4) - *(int *)this >> 5) * 0x20 + *puVar4),
                   (undefined4 *)puVar4[1],*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = uVar8 * 0x20 + *(int *)this;
      return this;
    }
    puVar7 = FUN_00838f20(puVar7,puVar2,puVar1);
    FUN_0076e430((uint)puVar7,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = uVar8 * 0x20 + *(int *)this;
  }
  return this;
}

// FUN_0083a830 @ 0x0083a830 (SporeApp(V2).c:657538) [code_label, regvars]
void FUN_0083a830(void *this, int *param_1)
{
  extern uint LAB_0120f721();
  int *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(int **)((int)this + 4);
  if (this_00 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = this_00 + 6;
    local_4 = 0;
    if (this_00 != (int *)0x0) {
      FUN_00e84850(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_0083a580(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_0083a8b0 @ 0x0083a8b0 (SporeApp(V2).c:657570)
undefined4 * FUN_0083a8b0(void *this, undefined4 *param_1)
{
  if (param_1 != this) {
    FUN_00454cb0(this,(void *)*param_1,(undefined1 *)param_1[1]);
  }
  if (param_1 + 4 != (undefined4 *)((int)this + 0x10)) {
    FUN_00454cb0((undefined4 *)((int)this + 0x10),(void *)param_1[4],(undefined1 *)param_1[5]);
  }
  FUN_0083a740((void *)((int)this + 0x20),param_1 + 8);
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  return this;
}

// FUN_0083a900 @ 0x0083a900 (SporeApp(V2).c:657586)
undefined4 * FUN_0083a900(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *this;
  
  if (param_1 != param_2) {
    this = param_3 + 4;
    puVar1 = param_1 + 4;
    do {
      if (param_1 != param_3) {
        FUN_00454cb0(param_3,(void *)*param_1,(undefined1 *)puVar1[-3]);
      }
      if (puVar1 != this) {
        FUN_00454cb0(this,(void *)*puVar1,(undefined1 *)puVar1[1]);
      }
      FUN_0083a740(this + 4,puVar1 + 4);
      this[9] = puVar1[9];
      param_1 = param_1 + 0xe;
      param_3 = param_3 + 0xe;
      this = this + 0xe;
      puVar1 = puVar1 + 0xe;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_0083a970 @ 0x0083a970 (SporeApp(V2).c:657616)
undefined4 * FUN_0083a970(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *this;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_2 != param_1) {
    puVar1 = param_3 + 4;
    puVar2 = param_2 + 4;
    do {
      param_2 = param_2 + -0xe;
      param_3 = param_3 + -0xe;
      puVar3 = puVar2 + -0xe;
      this = puVar1 + -0xe;
      if (param_2 != param_3) {
        FUN_00454cb0(param_3,(void *)*param_2,(undefined1 *)puVar2[-0x11]);
      }
      if (puVar3 != this) {
        FUN_00454cb0(this,(void *)*puVar3,(undefined1 *)puVar2[-0xd]);
      }
      FUN_0083a740(puVar1 + -10,puVar2 + -10);
      puVar1[-5] = puVar2[-5];
      puVar1 = this;
      puVar2 = puVar3;
    } while (param_2 != param_1);
    return param_3;
  }
  return param_3;
}

// FUN_0083ba40 @ 0x0083ba40 (SporeApp(V2).c:658378)
undefined4 * FUN_0083ba40(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_0083a900(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_0076e7a0(piVar1,*(int **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x6db6db6d) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 5) - (iVar2 >> 0x1f)) * 0x38;
  return param_1;
}

// FUN_0083baa0 @ 0x0083baa0 (SporeApp(V2).c:658394) [code_label, regvars]
void FUN_0083baa0(void *this, int *param_1, int *param_2)
{
  extern uint LAB_01219c95();
  int *piVar1;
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
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 0xe;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (piVar1 != (int *)0x0) {
      ExceptionList = &local_c;
      FUN_00839e00(piVar1,piVar1 + -0xe);
    }
    local_4 = 0xffffffff;
    FUN_0083a970(param_1,*(undefined4 **)((int)this + 4) + -0xe,*(undefined4 **)((int)this + 4));
    FUN_0083a8b0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x38;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)piVar1 - *(int *)this) / 0x38;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_0083bb9c;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 0x38,"ArgScript",0);
LAB_0083bb9c: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00839ef0(piVar1,param_1,local_18);
  FUN_0083a310(piVar1,param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    FUN_00839e00(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = FUN_00839ef0(param_1,piVar1,(void *)((int)this_00 + 0x38));
  FUN_0083a310(param_1,piVar1,(int)this_00 + 0x38);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = pvVar3;
  *(void **)this = local_18;
  *(void **)((int)this + 8) = (void *)((int)local_18 + local_14 * 0x38);
  ExceptionList = local_c;
  return;
}

// FUN_0083bc50 @ 0x0083bc50 (SporeApp(V2).c:658467) [code_label, regvars]
void FUN_0083bc50(void *this, int *param_1)
{
  extern uint LAB_0120f721();
  int *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(int **)((int)this + 4);
  if (this_00 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = this_00 + 0xe;
    local_4 = 0;
    if (this_00 != (int *)0x0) {
      FUN_00839e00(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_0083baa0(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_0083c880 @ 0x0083c880 (SporeApp(V2).c:659059) [code_label, regvars]
void * FUN_0083c880(undefined4 *param_1)
{
  extern uint LAB_0120f721();
  void *this;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)DoAllocateBuckets_e68c90(0x18,"ArgScript",0);
  local_4 = 0;
  if (this != (void *)0x0) {
    FUN_0067e900(this,param_1);
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_0083c900 @ 0x0083c900 (SporeApp(V2).c:659083) [frame]
void FUN_0083c900(void *this, undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  void *pvVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  pbVar7 = (byte *)*param_2;
  uVar9 = 0x811c9dc5;
  bVar2 = *pbVar7;
  while (bVar2 != 0) {
    pbVar7 = pbVar7 + 1;
    uVar9 = uVar9 * 0x1000193 ^ (uint)bVar2;
    bVar2 = *pbVar7;
  }
  uVar8 = uVar9 % *(uint *)((int)this + 8);
  piVar3 = *(int **)(*(int *)((int)this + 4) + uVar8 * 4);
  local_8 = *(int *)((int)this + 4) + uVar8 * 4;
  do {
    if (piVar3 == (int *)0x0) {
LAB_0083c96f: ;
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      pvVar6 = FUN_0083c880(param_2);
      if ((char)local_8 != '\0') {
        uVar8 = uVar9 % local_4;
        FUN_0083cf50(this,local_4);
      }
      iVar1 = uVar8 * 4;
      *(undefined4 *)((int)pvVar6 + 0x14) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(void **)(iVar1 + *(int *)((int)this + 4)) = pvVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = pvVar6;
      param_1[1] = iVar4 + iVar1;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    cVar5 = FUN_00554fb0(param_2,piVar3);
    if (cVar5 != '\0') {
      if (piVar3 != (int *)0x0) {
        *param_1 = piVar3;
        param_1[1] = local_8;
        *(undefined1 *)(param_1 + 2) = 0;
        return;
      }
      goto LAB_0083c96f;
    }
    piVar3 = (int *)piVar3[5];
  } while( true );
}
#undef local_8
#undef local_4

// FUN_0083cad0 @ 0x0083cad0 (SporeApp(V2).c:659145) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_0083cad0_ghidra(int param_1, uint param_2)
{
  extern uint LAB_0120c028();
  int *piVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c028;
  local_c = ExceptionList;
  uVar4 = 0;
  ExceptionList = &local_c;
  if (param_2 != 0) {
    do {
      piVar3 = *(int **)(param_1 + uVar4 * 4);
      while (piVar3 != (int *)0x0) {
        piVar1 = (int *)piVar3[5];
        local_4 = 0;
        if ((int *)piVar3[4] != (int *)0x0) {
          (**(code **)(*(int *)piVar3[4] + 0x10))();
        }
        iVar2 = *piVar3;
        local_4 = 0xffffffff;
        if ((1 < piVar3[2] - iVar2) && (iVar2 != 0)) {
          FUN_00f47380(iVar2);
        }
        FUN_00f47380((int)piVar3);
        piVar3 = piVar1;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  ExceptionList = local_c;
  return;
}

// FUN_0083cb70 @ 0x0083cb70 (SporeApp(V2).c:659187) [code_label, frame, regvars]
int FUN_0083cb70(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01217510();
  int *piVar1;
  int iVar2;
#define local_2c GHIDRA_FARR(uint, [3], 0x2c)
#define local_20 GHIDRA_FARR(int, [5], 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217510;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  find_fa76b0(this,local_2c,param_1);
  if (local_2c[0] != *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_2c[0] + 0x10;
  }
  param_1 = (int *)0x0;
  local_4 = 0;
  piVar1 = FUN_0067ee60(local_20,piVar1,(int *)&param_1);
  local_2c[0] = local_2c[0] & 0xffffff00;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  FUN_0083c900(this,local_2c,piVar1);
  iVar2 = local_2c[0] + 0x10;
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  FUN_0067e830(local_20);
  ExceptionList = local_c;
  return iVar2;
}
#undef local_2c
#undef local_20
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0083cd60 @ 0x0083cd60 (SporeApp(V2).c:659289)
void FUN_0083cd60(int param_1)
{
  FUN_0083cad0(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_0083cdd0 @ 0x0083cdd0 (SporeApp(V2).c:659316)
void FUN_0083cdd0(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_0141b5e4;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[8] = 0x3f800000;
  param_1[9] = 0x40000000;
  param_1[6] = 1;
  param_1[5] = &DAT_0154df28;
  param_1[7] = 0;
  param_1[10] = 0;
  return;
}

// FUN_0083ce20 @ 0x0083ce20 (SporeApp(V2).c:659334)
undefined4 * FUN_0083ce20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_purecall_0141b5e4;
  FUN_0083cad0(*(int *)((int)this + 0x14),*(uint *)((int)this + 0x18));
  *(undefined4 *)((int)this + 0x1c) = 0;
  if (1 < *(uint *)((int)this + 0x18)) {
    FUN_00f47380(*(int *)((int)this + 0x14));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0083ce70 @ 0x0083ce70 (SporeApp(V2).c:659351)
float10 FUN_0083ce70(double param_1_)
{
  float param_1 = (float)param_1_;
  double dVar1;
  
  dVar1 = ceil((double)param_1);
  return (float10)dVar1;
}

// FUN_0083ced0 @ 0x0083ced0 (SporeApp(V2).c:659377)
void FUN_0083ced0(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00f47380(iVar2);
    }
  }
  return;
}

// FUN_0083cef0 @ 0x0083cef0 (SporeApp(V2).c:659396)
undefined4 * FUN_0083cef0(void *this, undefined4 *param_1, int *param_2)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  iVar1 = *param_2;
  *(int *)((int)this + 0x10) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return this;
}

// FUN_0083cf50 @ 0x0083cf50 (SporeApp(V2).c:659427)
void FUN_0083cf50(void *this, uint param_1)
{
  byte bVar1;
  undefined4 *puVar2;
  size_t _Size;
  void *_Dst;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"ArgScript",0);
  memset(_Dst,0,_Size);
  uVar4 = 0;
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        pbVar5 = (byte *)*puVar2;
        uVar3 = 0x811c9dc5;
        bVar1 = *pbVar5;
        while (bVar1 != 0) {
          pbVar5 = pbVar5 + 1;
          uVar3 = uVar3 * 0x1000193 ^ (uint)bVar1;
          bVar1 = *pbVar5;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar4 * 4) = puVar2[5];
        puVar2[5] = *(undefined4 *)((int)_Dst + (uVar3 % param_1) * 4);
        *(undefined4 **)((int)_Dst + (uVar3 % param_1) * 4) = puVar2;
        puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 8));
  }
  if (*(uint *)((int)this + 8) < 2) {
    *(void **)((int)this + 4) = _Dst;
    *(uint *)((int)this + 8) = param_1;
    return;
  }
  FUN_00f47380(*(int *)((int)this + 4));
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}
