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

// FUN_008353f0 @ 0x008353f0 (SporeApp(V2).c:653396)
#undef _DAT_0164f44c
#undef _DAT_0164f45c
#define _DAT_0164f44c (*(undefined4 *)GIMG(0x164f44c))
#define _DAT_0164f45c (*(undefined4 *)GIMG(0x164f45c))
undefined1 FUN_008353f0(void *this, int param_1)
{
  undefined1 uVar1;
  float10 fVar2;
  
  uVar1 = 0;
  if ((*(char *)((int)this + 0x2c) == '\0') && (param_1 != *(int *)((int)this + 0x10))) {
    if ((*(char *)((int)this + 0x2d) != '\0') &&
       (fVar2 = FUN_00805080(),
       fVar2 - (float10)*(float *)((int)this + 0x28) < (float10)_DAT_0164f45c)) {
      uVar1 = 1;
    }
    fVar2 = FUN_00805080();
    if ((float10)_DAT_0164f44c < fVar2 - (float10)*(float *)((int)this + 0x24)) {
      return 1;
    }
  }
  return uVar1;
}
#undef _DAT_0164f44c
#undef _DAT_0164f45c

// FUN_00835440 @ 0x00835440 (SporeApp(V2).c:653421)
#undef _DAT_0164f46c
#define _DAT_0164f46c (*(undefined4 *)GIMG(0x164f46c))
undefined4 FUN_00835440(int param_1)
{
  float10 fVar1;
  
  if (*(char *)(param_1 + 0x2c) != '\0') {
    fVar1 = FUN_00805080();
    if ((float10)_DAT_0164f46c < fVar1 - (float10)*(float *)(param_1 + 0x24)) {
      return 1;
    }
  }
  return 0;
}
#undef _DAT_0164f46c

// FUN_00835470 @ 0x00835470 (SporeApp(V2).c:653439)
#undef _DAT_0164f47c
#define _DAT_0164f47c (*(undefined4 *)GIMG(0x164f47c))
undefined4 FUN_00835470(int param_1)
{
  float10 fVar1;
  
  if ((*(char *)(param_1 + 0x2c) != '\0') && (*(char *)(param_1 + 0x2e) == '\0')) {
    fVar1 = FUN_00805080();
    if ((float10)_DAT_0164f47c < fVar1 - (float10)*(float *)(param_1 + 0x24)) {
      return 1;
    }
  }
  return 0;
}
#undef _DAT_0164f47c

// FUN_008354a0 @ 0x008354a0 (SporeApp(V2).c:653455) [vcall_this]
void FUN_008354a0(void *this, undefined4 param_1)
{
  int *piVar1;
  
  (**(code **)(**(int **)((int)this + 0xc) + 0x80))((void *)(*(int *)((int)this + 0xc)), param_1);
  (**(code **)(**(int **)((int)this + 0xc) + 0x5c))((void *)(*(int *)((int)this + 0xc)), param_1);
  if ((*(int **)((int)this + 0xc) != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(**(int **)((int)this + 0xc) + 0xc))((void *)(*(int *)((int)this + 0xc)), 0xf15f4bd),
     piVar1 != (int *)0x0)) {
    (**(code **)(**(int **)((int)this + 0xc) + 0x68))((void *)(*(int *)((int)this + 0xc)), 0x44480000,0x44160000);
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 1);
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0);
  }
  return;
}

// FUN_00835520 @ 0x00835520 (SporeApp(V2).c:653474) [frame, vcall_this]
void FUN_00835520(int param_1)
{
  GHIDRA_FRAME(0x18);
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(undefined4, [2], 0x10)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  GetMainWindowArea(local_10);
  pfVar2 = (float *)(**(code **)(**(int **)(param_1 + 0xc) + 0x38))((void *)(*(int *)(param_1 + 0xc)));
  fStack_14 = 0.0;
  pfVar3 = pfVar2;
  if (*pfVar2 <= 0.0) {
    pfVar3 = &fStack_14;
  }
  pfVar1 = pfVar2 + 1;
  fStack_14 = *pfVar3;
  fStack_18 = 0.0;
  pfVar3 = pfVar1;
  if (*pfVar1 <= 0.0) {
    pfVar3 = &fStack_18;
  }
  fStack_18 = *pfVar3;
  if (fStack_8 < pfVar2[2]) {
    fStack_14 = *pfVar2 - (pfVar2[2] - fStack_8);
  }
  if (fStack_4 < pfVar2[3]) {
    fStack_18 = *pfVar1 - (pfVar2[3] - *pfVar1);
  }
  (**(code **)(**(int **)(param_1 + 0xc) + 0x70))((void *)(*(int *)(param_1 + 0xc)), fStack_14,fStack_18);
  return;
}
#undef fStack_18
#undef fStack_14
#undef local_10
#undef fStack_8
#undef fStack_4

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

// FUN_00835cc0 @ 0x00835cc0 (SporeApp(V2).c:653731)
undefined4 * FUN_00835cc0(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0141af08;
  param_1[1] = &PTR_LAB_0141aeec;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_00579a90(param_1 + 3,L"Tooltips");
  param_1[7] = 0x3754e6c;
  param_1[8] = 0x3754e6c;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bae;
  param_1[0xd] = &_Src_01667bac;
  param_1[0xe] = &_Src_01667bac;
  param_1[0xf] = &DAT_01667bae;
  param_1[0x11] = DAT_01548558;
  param_1[0x12] = DAT_0154855c;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0xffffffff;
  return param_1;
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

// FUN_00835ed0 @ 0x00835ed0 (SporeApp(V2).c:653839)
#undef DAT_0164f328
#define DAT_0164f328 (*(undefined4 *)GIMG(0x164f328))
void FUN_00835ed0(void *this, ushort *param_1, undefined4 param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  ushort uVar1;
  ushort *puVar2;
  void *this_00;
  
  if (param_1 != (ushort *)0x0) {
    uVar1 = *param_1;
    puVar2 = param_1;
    while (uVar1 != 0) {
      puVar2 = puVar2 + 1;
      uVar1 = *puVar2;
    }
    FUN_00423650((void *)((int)this + 0x24),param_1,param_1 + ((int)puVar2 - (int)param_1 >> 1));
    *(undefined4 *)((int)this + 100) = param_2;
    if ((*(char *)((int)this + 0x58) != '\0') && (param_3 != '\0')) {
      if (DAT_0164f328 == 0) {
        this_00 = (void *)0x0;
      }
      else {
        this_00 = (void *)(DAT_0164f328 + -8);
      }
      FUN_008356e0(this_00,'\x01',*(int **)((int)this + 0x60),(float *)((int)this + 0x4c),
                   *(int *)((int)this + 0x1c),(int)this + 0x44,param_1,param_2,
                   *(undefined4 *)((int)this + 0x5c),0);
    }
  }
  return;
}
#undef DAT_0164f328
#define DAT_0164f328 (*(int *)GIMG(0x164f328))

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

// FUN_00836990 @ 0x00836990 (SporeApp(V2).c:654352)
void FUN_00836990(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x58);
  if (((2 < (int)(*(int *)(param_1 + 0x60) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != *(int *)(param_1 + 0x68))) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 4);
  if (((2 < (int)(*(int *)(param_1 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != *(int *)(param_1 + 0x14))) {
    FUN_00f47380(iVar1);
  }
  return;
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

// FUN_00836bd0 @ 0x00836bd0 (SporeApp(V2).c:654502) [ci_lift, frame, regvars, stackref, vcall_this]
#undef PTR_u_utfres____01548784
#define PTR_u_utfres____01548784 (*(undefined4 *)GIMG(0x1548784))
uint FUN_00836bd0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x68);
  undefined4 stack0xffffff88;
  undefined4 stack0xffffff90;
  undefined4 stack0xffffff94;
  wchar_t *pwVar1;
  char cVar2;
  uint in_EAX;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int unaff_EDI;
#define auStack_64 GHIDRA_FARR(uint, [22], 0x64)
#define apiStack_c GHIDRA_FARR(int *, [3], 0xc)
  
  if (*(int *)((int)this + 8) != 0) {
    iVar3 = FUN_008de1a0();
    in_EAX = 0;
    if (iVar3 != 0) {
      FUN_006743f0(auStack_64 + 4,*(int **)((int)param_1 + 0xc));
      FUN_005e8e80(auStack_64 + 4);
      auStack_64[1] = 0;
      auStack_64[2] = 0;
      auStack_64[3] = 0;
      eastl_allocator_find_da5480(auStack_64 + 4,(short *)PTR_u_utfres____01548784,0);
      pwVar1 = (wchar_t *)(auStack_64[4] + DAT_0164f730 * 2);
      piVar4 = (int *)FUN_008de1a0();
      cVar2 = (**(code **)(*piVar4 + 0x78))((void *)(piVar4), auStack_64 + 1,pwVar1,0,0);
      if (cVar2 == '\0') {
        uVar5 = FUN_008de0c0(pwVar1,(ulong *)&stack0xffffff90);
        cVar2 = (char)uVar5;
      }
      FUN_00836740(this,pwVar1);
      if (((cVar2 != '\0') && (apiStack_c[0] != (int *)0xffffffff)) &&
         (sym_1_find_082850((void *)((int)this + 0xc),(undefined4 *)&stack0xffffff88,
                       (uint *)&stack0xffffff94),
         unaff_EDI != *(int *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4))) {
        FUN_00a355e0(param_1,*(char **)(unaff_EDI + 4));
        apiStack_c[0] = (int *)0x0;
        iVar3 = FUN_00808660((int *)&DAT_00000001,(undefined4 *)&stack0xffffff90,apiStack_c);
        if (iVar3 != -1) {
          SetStream(param_1,apiStack_c[0]);
          FUN_008ffb40(*(void **)((int)this + 8),(uint)param_1,(int *)0x2);
          FUN_006861d0();
          uVar5 = FUN_0057cb80((int *)auStack_64);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
      }
      FUN_008ffb40(*(void **)((int)this + 8),(uint)param_1,(int *)0x3);
      if (((2 < (int)(auStack_64[2] - auStack_64[0] & 0xfffffffe)) && (auStack_64[0] != 0)) &&
         (auStack_64[0] != auStack_64[4])) {
        auStack_64[0] = FUN_00f47380(auStack_64[0]);
      }
      return auStack_64[0] & 0xffffff00;
    }
  }
  return in_EAX & 0xffffff00;
}
#undef auStack_64
#undef apiStack_c
#undef PTR_u_utfres____01548784

// FUN_00836d50 @ 0x00836d50 (SporeApp(V2).c:654561) [frame]
#undef PTR_u_data__01548788
#define PTR_u_data__01548788 (*(undefined4 *)GIMG(0x1548788))
void FUN_00836d50(void *this, short *param_1)
{
  GHIDRA_FRAME(0x428);
  wchar_t *pwVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  size_t sVar6;
  uint uVar7;
#define local_428 GHIDRA_FVAR(wchar_t *, 0x428)
#define local_424 GHIDRA_FVAR(wchar_t *, 0x424)
#define local_420 GHIDRA_FVAR(int, 0x420)
#define local_418 GHIDRA_FVAR(wchar_t *, 0x418)
#define local_214 GHIDRA_FARR(int, [133], 0x214)
  
  *(undefined1 *)((int)this + 0x86c) = 0;
  FUN_006726f0((void *)((int)this + 0x58),0);
  FUN_008366e0((void *)((int)this + 4),0);
  *(undefined4 *)this = 0;
  if (param_1 != (short *)0x0) {
    FUN_007f48d0(&local_428,param_1);
    pwVar1 = local_428;
    if ((int)local_424 - (int)local_428 >> 1 != 0) {
      for (; pwVar1 != local_424; pwVar1 = pwVar1 + 1) {
        if (*pwVar1 == L':') {
          if ((pwVar1 != local_424) && (iVar2 = (int)pwVar1 - (int)local_428 >> 1, iVar2 != -1)) {
            sVar6 = iVar2 + 1;
            iVar2 = wcsncmp(local_428,(wchar_t *)PTR_u_data__01548788,sVar6);
            if ((iVar2 == 0) &&
               ((iVar2 = FUN_00836500(&local_428,0x2c,0xffffffff), iVar2 != -1 &&
                (iVar2 + 2U < (uint)((int)local_424 - (int)local_428 >> 1))))) {
              local_428[iVar2] = L';';
              uVar7 = iVar2 + 1;
              puVar3 = FUN_00836a30(&local_428,local_214,uVar7,
                                    ((int)local_424 - (int)local_428 >> 1) - uVar7);
              FUN_008369e0((void *)((int)this + 0x58),(int *)*puVar3);
              FUN_0057cb80(local_214);
              while (sVar6 != uVar7) {
                uVar4 = FUN_008364c0(&local_428,0x3b,sVar6);
                iVar2 = wcsncmp(L"base64",local_428 + sVar6,uVar4 - sVar6);
                if (iVar2 == 0) {
                  *(undefined1 *)((int)this + 0x86c) = 1;
                }
                else {
                  uVar5 = FUN_008364c0(&local_428,0x3d,sVar6);
                  if ((uVar5 == 0xffffffff) || (uVar4 <= uVar5)) {
                    uVar5 = FUN_008364c0(&local_428,0x2f,sVar6);
                    if ((uVar5 != 0xffffffff) && (uVar5 < uVar4)) {
                      puVar3 = FUN_00836a30(&local_428,local_214,sVar6,uVar4 - sVar6);
                      FUN_008369e0((void *)((int)this + 4),(int *)*puVar3);
                      FUN_0057cb80(local_214);
                    }
                  }
                  else {
                    sVar6 = uVar4 - (uVar5 + 1);
                    pwVar1 = local_428 + uVar5 + 1;
                    iVar2 = wcsncmp(pwVar1,L"utf-16",sVar6);
                    if (iVar2 == 0) {
                      *(undefined4 *)this = 0x10;
                    }
                    else {
                      iVar2 = wcsncmp(pwVar1,L"utf-8",sVar6);
                      if (iVar2 == 0) {
                        *(undefined4 *)this = 8;
                      }
                      else {
                        iVar2 = wcsncmp(pwVar1,L"ascii",sVar6);
                        if (iVar2 == 0) {
                          *(undefined4 *)this = 4;
                        }
                        else {
                          iVar2 = wcsncmp(pwVar1,L"iso-8859-1",sVar6);
                          if (iVar2 == 0) {
                            *(undefined4 *)this = 0x6faf;
                          }
                          else {
                            iVar2 = wcsncmp(pwVar1,L"unknown",sVar6);
                            if (iVar2 != 0) {
                              FUN_00836d50(this,(short *)0x0);
                              FUN_0057cb80((int *)&local_428);
                              return;
                            }
                            *(undefined4 *)this = 0;
                          }
                        }
                      }
                    }
                  }
                }
                sVar6 = uVar4 + 1;
              }
            }
          }
          break;
        }
      }
    }
    if (((2 < (int)(local_420 - (int)local_428 & 0xfffffffeU)) && (local_428 != (wchar_t *)0x0)) &&
       (local_428 != local_418)) {
      FUN_00f47380((int)local_428);
    }
  }
  return;
}
#undef local_428
#undef local_424
#undef local_420
#undef local_418
#undef local_214
#undef PTR_u_data__01548788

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

// FUN_008371e0 @ 0x008371e0 (SporeApp(V2).c:654751)
void * FUN_008371e0(void *this, short *param_1)
{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)((int)this + 0x18);
  *(undefined2 **)((int)this + 0x14) = puVar1;
  *(undefined2 **)((int)this + 8) = puVar1;
  *(undefined2 **)((int)this + 4) = puVar1;
  *(int *)((int)this + 0xc) = (int)this + 0x58;
  *puVar1 = 0;
  puVar1 = (undefined2 *)((int)this + 0x6c);
  *(undefined2 **)((int)this + 0x68) = puVar1;
  *(undefined2 **)((int)this + 0x5c) = puVar1;
  *(undefined2 **)((int)this + 0x58) = puVar1;
  *(int *)((int)this + 0x60) = (int)this + 0x86c;
  *puVar1 = 0;
  FUN_00836d50(this,param_1);
  return this;
}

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

// EA_ArgScript_cArguments_operator @ 0x00837f20 (SporeApp(V2).c:655332)
undefined4 EA_ArgScript_cArguments_operator(void *this, int param_1)
{
  return *(undefined4 *)(*(int *)((int)this + 0x14) + param_1 * 4);
}

// EA_ArgScript_cArguments_NumArguments @ 0x00837f30 (SporeApp(V2).c:655340)
int EA_ArgScript_cArguments_NumArguments(int param_1)
{
  return *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2;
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

// FUN_00837f60 @ 0x00837f60 (SporeApp(V2).c:655362)
void FUN_00837f60(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 != *(int *)(param_1 + 0x2c)) {
    do {
      *(undefined1 *)(iVar1 + 0xc) = 1;
      iVar1 = iVar1 + 0x10;
    } while (iVar1 != *(int *)(param_1 + 0x2c));
  }
  return;
}

// FUN_00837f80 @ 0x00837f80 (SporeApp(V2).c:655379)
void FUN_00837f80(void *this, int *param_1, undefined4 *param_2)
{
  *param_1 = *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 2;
  *param_2 = *(undefined4 *)((int)this + 0x14);
  return;
}

// FUN_00837fa0 @ 0x00837fa0 (SporeApp(V2).c:655389)
void FUN_00837fa0(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[10];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00837ff0 @ 0x00837ff0 (SporeApp(V2).c:655411)
void FUN_00837ff0(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  return;
}

// EA_ArgScript_cArguments_MainArguments @ 0x00838020 (SporeApp(V2).c:655430) [ci_lift, frame]
int EA_ArgScript_cArguments_MainArguments_ghidra(void *this, int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  iVar1 = *(int *)((int)this + 0x40);
  if (iVar1 < param_2) {
    EA_ArgScript_cError_cError(local_10,"Expecting at least %d arguments");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  if (param_3 < iVar1) {
    EA_ArgScript_cError_cError(local_10,"Expecting at most %d arguments");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  if (param_1 != (int *)0x0) {
    *param_1 = iVar1;
  }
  if (0 < *(int *)((int)this + 0x40)) {
    return *(int *)((int)this + 0x14) + *(int *)((int)this + 0x3c) * 4;
  }
  return 0;
}
#undef local_10

// HasFlag @ 0x008380b0 (SporeApp(V2).c:655458) [ci_lift, frame, regvars]
uint HasFlag_ghidra(void *this, char *param_1)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 *puVar1;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  puVar1 = *(undefined4 **)((int)this + 0x28);
  if (puVar1 != *(undefined4 **)((int)this + 0x2c)) {
    do {
      if ((*(char *)(puVar1 + 3) == '\0') &&
         (in_EAX = _stricmp((char *)*puVar1,param_1), in_EAX == 0)) {
        if (puVar1[2] == 0) {
          *(undefined1 *)(puVar1 + 3) = 1;
          return 1;
        }
        EA_ArgScript_cError_cError(local_10,"Not expecting any arguments for option \'%s\'");
                    // WARNING: Subroutine does not return
        _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
      }
      puVar1 = puVar1 + 4;
    } while (puVar1 != *(undefined4 **)((int)this + 0x2c));
  }
  return in_EAX & 0xffffff00;
}
#undef local_10

// OptionArguments @ 0x00838130 (SporeApp(V2).c:655486) [ci_lift, frame]
int OptionArguments_ghidra(void *this, char *param_1, int *param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 *puVar2;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  puVar2 = *(undefined4 **)((int)this + 0x28);
  if (puVar2 != *(undefined4 **)((int)this + 0x2c)) {
    do {
      if ((*(char *)(puVar2 + 3) == '\0') && (iVar1 = _stricmp((char *)*puVar2,param_1), iVar1 == 0)
         ) {
        iVar1 = puVar2[2];
        if (iVar1 < param_3) {
          EA_ArgScript_cError_cError(local_10,"Expecting at least %d arguments for option \'%s\'");
                    // WARNING: Subroutine does not return
          _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
        }
        if (iVar1 <= param_4) {
          if (param_2 != (int *)0x0) {
            *param_2 = iVar1;
          }
          *(undefined1 *)(puVar2 + 3) = 1;
          return *(int *)((int)this + 0x14) + puVar2[1] * 4;
        }
        EA_ArgScript_cError_cError(local_10,"Expecting at most %d arguments for option \'%s\'");
                    // WARNING: Subroutine does not return
        _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
      }
      puVar2 = puVar2 + 4;
    } while (puVar2 != *(undefined4 **)((int)this + 0x2c));
  }
  return 0;
}
#undef local_10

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

// FUN_00838320 @ 0x00838320 (SporeApp(V2).c:655585) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00838320_ghidra(void *this, int param_1)
{
  return (undefined4)EA_ArgScript_cArguments_MainArguments(this,(int *)0x0,param_1,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// EA_ArgScript_cArguments_OptionArguments @ 0x00838330 (SporeApp(V2).c:655594) [ci_lift, ret_tailcall, unknown_ret]
undefined4 EA_ArgScript_cArguments_OptionArguments_ghidra(void *this, char *param_1, int param_2)
{
  return (undefined4)OptionArguments(this,param_1,(int *)0x0,param_2,param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00838350 @ 0x00838350 (SporeApp(V2).c:655603)
void FUN_00838350(void *this, undefined4 *param_1)
{
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  _Src = (void *)param_1[1];
  _Dst = (void *)*param_1;
  memcpy(_Dst,_Src,0);
  param_1[1] = param_1[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  puVar2 = *(undefined4 **)((int)this + 0x28);
  if (puVar2 != *(undefined4 **)((int)this + 0x2c)) {
    do {
      if (*(char *)(puVar2 + 3) == '\0') {
        puVar1 = (undefined4 *)param_1[1];
        if (puVar1 < (undefined4 *)param_1[2]) {
          param_1[1] = puVar1 + 1;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = *puVar2;
          }
        }
        else {
          DoInsertValue_0232a0(param_1,puVar1,puVar2);
        }
      }
      puVar2 = puVar2 + 4;
    } while (puVar2 != *(undefined4 **)((int)this + 0x2c));
  }
  return;
}

// EA_ArgScript_cArguments_SplitIntoArguments @ 0x008383c0 (SporeApp(V2).c:655638) [ci_lift, code_label, frame]
void EA_ArgScript_cArguments_SplitIntoArguments_ghidra(void *this, byte *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_008384f7();
  byte *pbVar1;
  int *piVar2;
  byte bVar3;
  byte bVar4;
  void *_Src;
  void *_Dst;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  size_t _Size;
#define local_24 GHIDRA_FVAR(undefined1 *, 0x24)
#define local_20 GHIDRA_FVAR(byte *, 0x20)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define local_18 GHIDRA_FVAR(size_t, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  _Src = *(void **)((int)this + 0x18);
  _Dst = *(void **)((int)this + 0x14);
  local_1c = this;
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + ((int)_Src - (int)_Dst >> 2) * -4;
  puVar5 = *(undefined4 **)((int)this + 0x28);
  puVar6 = *(undefined4 **)((int)this + 0x2c);
  local_14 = (int *)((int)this + 0x28);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar6,puVar6,puVar5);
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + ((int)puVar6 - (int)puVar5 >> 4) * -0x10
  ;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  pbVar8 = param_1;
  do {
    bVar3 = *pbVar8;
    pbVar8 = pbVar8 + 1;
  } while (bVar3 != 0);
  if ((byte *)(*(int *)((int)this + 4) - *(int *)this) < pbVar8 + (1 - (int)(param_1 + 1))) {
    FUN_006b73e0(this,(uint)(pbVar8 + (1 - (int)(param_1 + 1))));
  }
  local_24 = *(undefined1 **)this;
  do {
    local_20 = param_1;
    iVar9 = isspace((uint)*param_1);
    pbVar8 = param_1;
    pbVar1 = local_20;
    while (iVar9 != 0) {
      pbVar1 = pbVar8 + 1;
      pbVar8 = pbVar8 + 1;
      iVar9 = isspace((uint)*pbVar1);
      pbVar1 = pbVar8;
    }
    bVar3 = *pbVar8;
    if (bVar3 == 0) {
      return;
    }
    iVar9 = 0;
    param_1 = pbVar8;
    local_20 = pbVar1;
    do {
      bVar4 = *param_1;
      if (bVar4 == 0x22) {
        if ((iVar9 == 0) && (pbVar8 != param_1)) goto LAB_008384f7;
        do {
          pbVar1 = param_1 + 1;
          param_1 = param_1 + 1;
          if (*pbVar1 == 0) {
            EA_ArgScript_cError_cError(&local_10,"missing end quote");
                    // WARNING: Subroutine does not return
            _CxxThrowException(&local_10,(ThrowInfo *)&pThrowInfo_014f9174);
          }
        } while (*pbVar1 != 0x22);
joined_r0x008384d4: ;
        if (iVar9 == 0) goto LAB_008384f7;
      }
      else if (bVar4 == 0x28) {
        if ((iVar9 == 0) && (pbVar8 != param_1)) goto LAB_008384f7;
        iVar9 = iVar9 + 1;
      }
      else {
        if (bVar4 == 0x29) {
          if (iVar9 == 0) {
            EA_ArgScript_cError_cError(&local_10,"unexpected \')\'");
                    // WARNING: Subroutine does not return
            _CxxThrowException(&local_10,(ThrowInfo *)&pThrowInfo_014f9174);
          }
          iVar9 = iVar9 + -1;
          goto joined_r0x008384d4;
        }
        if ((iVar9 == 0) && (iVar10 = isspace((uint)bVar4), iVar10 != 0)) goto LAB_008384f7;
      }
      param_1 = param_1 + 1;
    } while (*param_1 != 0);
    if (iVar9 != 0) {
      EA_ArgScript_cError_cError(&local_10,"missing \')\'");
                    // WARNING: Subroutine does not return
      _CxxThrowException(&local_10,(ThrowInfo *)&pThrowInfo_014f9174);
    }
LAB_008384f7: ;
    _Size = (int)param_1 - (int)pbVar8;
    if ((*pbVar8 == 0x22) || (*pbVar8 == 0x28)) {
      pbVar8 = pbVar8 + 1;
      param_1 = param_1 + 1;
      _Size = _Size - 1;
      local_20 = pbVar8;
    }
    local_18 = _Size;
    if ((bVar3 == 0x2d) && (_Size == 1)) {
      EA_ArgScript_cError_cError(&local_10,"option has no label");
                    // WARNING: Subroutine does not return
      _CxxThrowException(&local_10,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    iVar9 = isalpha((uint)pbVar8[1]);
    if ((iVar9 == 0) || (bVar3 != 0x2d)) {
      if (*local_14 == local_14[1]) {
        *(int *)((int)local_1c + 0x40) = *(int *)((int)local_1c + 0x40) + 1;
      }
      else {
        piVar2 = (int *)(*(int *)((int)local_1c + 0x2c) + -8);
        *piVar2 = *piVar2 + 1;
      }
    }
    else {
      local_4 = 0;
      puVar5 = (undefined4 *)local_14[1];
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      if (puVar5 < (undefined4 *)local_14[2]) {
        local_14[1] = (int)(puVar5 + 4);
        _Size = local_18;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = 0;
          puVar5[3] = 0;
        }
      }
      else {
        FUN_00838200(local_14,puVar5,&local_10);
      }
      iVar9 = *(int *)((int)local_1c + 0x2c);
      *(undefined1 **)(iVar9 + -0x10) = local_24 + 1;
      *(int *)(iVar9 + -0xc) =
           (*(int *)((int)local_1c + 0x18) - *(int *)((int)local_1c + 0x14) >> 2) + 1;
      *(undefined4 *)(iVar9 + -8) = 0;
      *(undefined1 *)(iVar9 + -4) = 0;
      pbVar8 = local_20;
    }
    puVar5 = *(undefined4 **)((int)local_1c + 0x18);
    if (puVar5 < *(undefined4 **)((int)local_1c + 0x1c)) {
      *(undefined4 **)((int)local_1c + 0x18) = puVar5 + 1;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = local_24;
      }
    }
    else {
      DoInsertValue_0232a0((void *)((int)local_1c + 0x14),puVar5,&local_24);
    }
    puVar7 = local_24;
    memcpy(local_24,pbVar8,_Size);
    puVar7[_Size] = 0;
    local_24 = puVar7 + _Size + 1;
  } while( true );
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008386d0 @ 0x008386d0 (SporeApp(V2).c:655813) [code_label, regvars]
undefined4 * FUN_008386d0(void *this, byte *param_1)
{
  extern uint LAB_0121738e();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121738e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  local_4 = 2;
  EA_ArgScript_cArguments_SplitIntoArguments(this,param_1);
  ExceptionList = local_c;
  return this;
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

// EA_ArgScript_cArgumentSpec_ArgTypeFromName @ 0x008387c0 (SporeApp(V2).c:655886)
uint EA_ArgScript_cArgumentSpec_ArgTypeFromName(void *this, char *param_1)
{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  size_t _MaxCount;
  uint uVar6;
  uint local_4;
  
  local_4 = 0;
  pcVar5 = param_1;
  do {
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  _MaxCount = (int)pcVar5 - (int)(param_1 + 1);
  if (((2 < _MaxCount) && (param_1[_MaxCount - 2] == '[')) && (param_1[_MaxCount - 1] == ']')) {
    local_4 = 0x4000;
    _MaxCount = _MaxCount - 2;
  }
  iVar3 = _strnicmp(param_1,(char *)&_Str2_01408a60,_MaxCount);
  if (iVar3 == 0) {
    return local_4 | 1;
  }
  iVar3 = _strnicmp(param_1,(char *)&_Str2_01408a5c,_MaxCount);
  if (iVar3 == 0) {
    return local_4 | 2;
  }
  iVar3 = _strnicmp(param_1,"float",_MaxCount);
  if (iVar3 == 0) {
    return local_4 | 3;
  }
  iVar3 = _strnicmp(param_1,"double",_MaxCount);
  if (iVar3 == 0) {
    return local_4 | 4;
  }
  iVar3 = _strnicmp(param_1,"string",_MaxCount);
  if (iVar3 == 0) {
    return local_4 | 6;
  }
  bVar2 = namespace_eq_023c20(param_1,"cstr",_MaxCount);
  if (!bVar2) {
    bVar2 = namespace_eq_023c20(param_1,"cstring",_MaxCount);
    if (!bVar2) {
      bVar2 = namespace_eq_023c20(param_1,"vector2",_MaxCount);
      if (bVar2) {
        return local_4 | 7;
      }
      bVar2 = namespace_eq_023c20(param_1,"vector3",_MaxCount);
      if (bVar2) {
        return local_4 | 8;
      }
      bVar2 = namespace_eq_023c20(param_1,"vector4",_MaxCount);
      if (bVar2) {
        return local_4 | 9;
      }
      bVar2 = namespace_eq(param_1,"colorRGB, typeLen");
      if (bVar2) {
        return local_4 | 10;
      }
      bVar2 = namespace_eq_023c20(param_1,"colorRGBA",_MaxCount);
      if (bVar2) {
        return local_4 | 0xb;
      }
      iVar4 = *(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58);
      iVar3 = iVar4 >> 0x1f;
      uVar6 = 0;
      if (iVar4 / 0x18 + iVar3 != iVar3) {
        iVar3 = 0;
        do {
          bVar2 = namespace_eq_023fe0((undefined4 *)(*(int *)((int)this + 0x58) + iVar3),param_1);
          if (bVar2) {
            return uVar6 + 0xc | local_4;
          }
          uVar6 = uVar6 + 1;
          iVar3 = iVar3 + 0x18;
        } while (uVar6 < (uint)((*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58)) / 0x18));
      }
      return 0;
    }
  }
  return local_4 | 5;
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

// FUN_00838cd0 @ 0x00838cd0 (SporeApp(V2).c:656159) [code_label, frame, regvars]
int * FUN_00838cd0(undefined4 *param_1, undefined4 *param_2, int *param_3)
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

// FUN_00839090 @ 0x00839090 (SporeApp(V2).c:656408) [ci_lift, code_label, frame, regvars]
undefined4 * FUN_00839090_ghidra(undefined4 *param_1, undefined4 *param_2, char *param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  char cVar1;
  void *pvVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  char **ppcVar6;
  int iVar7;
  size_t _Size;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
#define local_20 GHIDRA_FVAR(char *, 0x20)
#define local_1c GHIDRA_FVAR(char *, 0x1c)
#define local_18 GHIDRA_FVAR(char *, 0x18)
#define local_14 GHIDRA_FVAR(char *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  local_20 = (char *)0x0;
  iVar7 = param_2[1];
  pvVar2 = (void *)*param_2;
  _Size = iVar7 - (int)pvVar2;
  uVar5 = _Size + 1;
  local_1c = (char *)0x0;
  local_18 = (char *)0x0;
  local_14 = (char *)0x0;
  if (uVar5 < 2) {
    pcVar3 = &_Src_01667bac;
    local_14 = &DAT_01667bad;
    ExceptionList = &local_c;
  }
  else {
    ExceptionList = &local_c;
    pcVar3 = (char *)DoAllocateBuckets_e68c90(uVar5,"ArgScript",0);
    local_14 = pcVar3 + uVar5;
  }
  local_1c = pcVar3;
  local_18 = pcVar3;
  memcpy(pcVar3,pvVar2,_Size);
  local_18 = pcVar3 + (iVar7 - (int)pvVar2);
  *local_18 = '\0';
  local_4 = 0;
  FUN_00454cb0(param_2,&_Source_013ec47c,&_Source_013ec47c);
  pcVar10 = local_18;
  pcVar8 = local_1c;
  pcVar3 = param_3;
  if (param_3 != (char *)0x0) {
    pcVar4 = param_3;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    if (pcVar4 != param_3 + 1) {
      uVar5 = FUN_00838a60(&local_1c,param_3,0);
      if (uVar5 == 0) {
        local_20 = &DAT_00000001;
        pcVar8 = local_18;
        pcVar10 = local_1c;
        do {
          param_3 = pcVar8 + -(int)pcVar10;
          ppcVar6 = &param_3;
          if (param_3 != (char *)0x0) {
            ppcVar6 = &local_20;
          }
          pcVar9 = *ppcVar6 + (int)pcVar10;
          pcVar4 = pcVar3;
          if (pcVar10 != pcVar9) {
            memmove(pcVar10,pcVar9,(size_t)(pcVar8 + (1 - (int)pcVar9)));
            pcVar8 = local_18 + ((int)pcVar10 - (int)pcVar9);
            local_18 = pcVar8;
            pcVar10 = local_1c;
          }
          do {
            pcVar9 = pcVar4;
            pcVar4 = pcVar9 + 1;
          } while (*pcVar9 != '\0');
          if ((pcVar8 == pcVar10) ||
             (pcVar4 = CharTypeStringFindFirstOf_0c16a0(pcVar10,pcVar8,pcVar3,pcVar9), pcVar4 == pcVar8)) {
            uVar5 = 0xffffffff;
          }
          else {
            uVar5 = (int)pcVar4 - (int)pcVar10;
          }
        } while (uVar5 == 0);
      }
      if (uVar5 != 0xffffffff) {
        FUN_00838de0(param_2,(int *)&local_1c,uVar5 + 1,0xffffffff);
        FUN_00838de0(&local_1c,(int *)&local_1c,0,uVar5);
      }
      FUN_0057cb10(param_1,&local_1c);
      iVar7 = (int)local_14 - (int)local_1c;
      goto joined_r0x00839288;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00475ab0(param_1,(uint)(local_18 + (1 - (int)local_1c)));
  pvVar2 = (void *)*param_1;
  memcpy(pvVar2,pcVar8,(int)pcVar10 - (int)pcVar8);
  pcVar10 = pcVar10 + ((int)pvVar2 - (int)pcVar8);
  param_1[1] = pcVar10;
  *pcVar10 = '\0';
  iVar7 = (int)local_14 - (int)local_1c;
joined_r0x00839288: ;
  if ((1 < iVar7) && (local_1c != (char *)0x0)) {
    FUN_00f47380((int)local_1c);
  }
  ExceptionList = local_c;
  return param_1;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_008392b0 @ 0x008392b0 (SporeApp(V2).c:656529) [ci_lift, code_label, frame, regvars]
void FUN_008392b0_ghidra(void *param_1, undefined4 param_2, int param_3, char *param_4, int param_5)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_012173b0();
  char *pcVar1;
  uint uVar2;
  int iVar3;
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_012173b0;
  local_c = ExceptionList;
  uVar2 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  do {
    if (uVar2 < (uint)((int)param_4 - param_3)) {
      for (pcVar1 = (char *)(param_3 + uVar2); pcVar1 != param_4; pcVar1 = pcVar1 + 1) {
        if (*pcVar1 == '\n') {
          if (pcVar1 != param_4) {
            iVar3 = (int)pcVar1 - param_3;
            goto LAB_00839308;
          }
          break;
        }
      }
    }
    iVar3 = -1;
LAB_00839308: ;
    FUN_006082a0(&param_3,local_1c,uVar2,iVar3 - uVar2);
    GHIDRA_PART(uchar, local_4, 0) = 1;
    FUN_00840c70(param_1,"%s%s\n");
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    if ((1 < local_14 - local_1c[0]) && (local_1c[0] != 0)) {
      FUN_00f47380(local_1c[0]);
    }
    uVar2 = iVar3 + 1;
    if (iVar3 == -1) {
      if ((1 < param_5 - param_3) && (param_3 != 0)) {
        FUN_00f47380(param_3);
      }
      ExceptionList = local_c;
      return;
    }
  } while( true );
}
#undef local_1c
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_008393a0 @ 0x008393a0 (SporeApp(V2).c:656580) [ci_lift]
void FUN_008393a0_ghidra(void *param_1, undefined4 param_2, int *param_3, int param_4)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint local_4;
  
  FUN_00455d60(param_1,(undefined1 *)&_Format_01401b70,(undefined1 *)((int)&_Format_01401b70 + 1));
  iVar3 = *param_3;
  iVar2 = param_3[1] - iVar3 >> 0x1f;
  iVar4 = 0;
  local_4 = 0;
  if ((param_3[1] - iVar3) / 0x18 + iVar2 != iVar2) {
    do {
      if (*(int *)(iVar4 + 0x10 + iVar3) == 0) {
        if (param_4 == 2) {
          FUN_00840c70(param_1,"<p><b>%s</b></p><blockquote><i>");
        }
        else {
          FUN_00840c70(param_1,"%s%s:\n");
        }
        piVar5 = *(int **)(iVar4 + 0x14 + *param_3);
        iVar3 = *piVar5;
        while (iVar3 != 0) {
          if (param_4 == 2) {
            FUN_00840c70(param_1,"%s: %s</br>\n");
          }
          else {
            FUN_00840c70(param_1,"%s   %s: %s\n");
          }
          piVar1 = piVar5 + 3;
          piVar5 = piVar5 + 3;
          iVar3 = *piVar1;
        }
      }
      else {
        if (param_4 == 2) {
          FUN_00840c70(param_1,"<p><b>%s</b></p><blockquote><i>");
        }
        else {
          FUN_00840c70(param_1,"%s%s:\n");
        }
        piVar5 = *(int **)(iVar4 + 0x10 + *param_3);
        iVar3 = *piVar5;
        while (iVar3 != 0) {
          if (param_4 == 2) {
            FUN_00840c70(param_1,"%s</br>\n");
          }
          else {
            FUN_00840c70(param_1,"%s   %s\n");
          }
          piVar1 = piVar5 + 2;
          piVar5 = piVar5 + 2;
          iVar3 = *piVar1;
        }
      }
      if (param_4 == 2) {
        FUN_00840c70(param_1,"</i></blockquote>");
      }
      iVar3 = *param_3;
      local_4 = local_4 + 1;
      iVar4 = iVar4 + 0x18;
    } while (local_4 < (uint)((param_3[1] - iVar3) / 0x18));
  }
  return;
}

// FUN_00839540 @ 0x00839540 (SporeApp(V2).c:656652) [ci_lift, code_label, frame, regvars]
void FUN_00839540_ghidra(void *this, char *param_1, uint *param_2, char *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_012173d0();
  char *this_00;
  char *pcVar1;
  char **ppcVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
#define local_2c GHIDRA_FVAR(char *, 0x2c)
#define local_28 GHIDRA_FVAR(char *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this_00 = param_3;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012173d0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00454cb0(param_3,&_Source_013ec47c,&_Source_013ec47c);
  pcVar1 = *(char **)param_1;
  if (pcVar1 != *(char **)(param_1 + 4)) {
    if (((uint)((int)*(char **)(param_1 + 4) - (int)pcVar1) < 2) || (*pcVar1 != '%')) {
      FUN_0057cb10(&local_2c,(undefined4 *)param_1);
      local_4 = 0;
      if ((*local_2c == '<') && (local_28[-1] == '>')) {
        FUN_0061e200(&local_2c,(uint)(local_28 + (-1 - (int)local_2c)),1);
        FUN_0061e200(&local_2c,0,1);
      }
      pcVar5 = local_2c;
      pcVar4 = local_28 + -(int)local_2c;
      pcVar1 = local_2c;
      if (pcVar4 != (char *)0x0) {
        for (; pcVar1 != local_28; pcVar1 = pcVar1 + 1) {
          if (*pcVar1 == ':') {
            if ((pcVar1 != local_28) &&
               (pcVar1 = pcVar1 + -(int)local_2c, pcVar1 != (char *)0xffffffff)) {
              param_3 = pcVar4;
              param_1 = pcVar1;
              ppcVar2 = &param_3;
              if (pcVar1 <= pcVar4) {
                ppcVar2 = &param_1;
              }
              FUN_00454cb0(this_00,local_2c,*ppcVar2 + (int)local_2c);
              ppcVar2 = (char **)FUN_008389f0(local_1c,(int *)&local_2c,(int)(pcVar1 + 1),0xffffffff
                                             );
              local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
              if (ppcVar2 != &local_2c) {
                FUN_00454cb0(&local_2c,*ppcVar2,ppcVar2[1]);
                pcVar5 = local_2c;
              }
              if ((1 < local_14 - local_1c[0]) && (local_1c[0] != 0)) {
                FUN_00f47380(local_1c[0]);
              }
            }
            break;
          }
        }
      }
      uVar3 = EA_ArgScript_cArgumentSpec_ArgTypeFromName(this,pcVar5);
      *param_2 = uVar3;
      if ((1 < local_24 - (int)pcVar5) && (pcVar5 != (char *)0x0)) {
        FUN_00f47380((int)pcVar5);
      }
      ExceptionList = local_c;
      return;
    }
    switch(pcVar1[1]) {
    case 'b': ;
      *param_2 = 1;
      ExceptionList = local_c;
      return;
    case 'd': ;
      *param_2 = 2;
      ExceptionList = local_c;
      return;
    case 'f': ;
    case 'g': ;
      *param_2 = 3;
      ExceptionList = local_c;
      return;
    case 's': ;
      *param_2 = 5;
      ExceptionList = local_c;
      return;
    }
  }
  *param_2 = 0;
  ExceptionList = local_c;
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_008397a0 @ 0x008397a0 (SporeApp(V2).c:656750)
void FUN_008397a0(void *this, uint param_1, void *param_2)
{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  
  uVar2 = param_1 & 0x3fff;
  switch(uVar2) {
  case 0: ;
    FUN_0060c4e0(param_2,"invalid");
    break;
  case 1: ;
    FUN_0060c4e0(param_2,(char *)&_Str2_01408a60);
    break;
  case 2: ;
    FUN_0060c4e0(param_2,(char *)&_Str2_01408a5c);
    break;
  case 3: ;
    FUN_0060c4e0(param_2,"float");
    break;
  case 4: ;
    FUN_0060c4e0(param_2,"double");
    break;
  case 5: ;
  case 6: ;
    FUN_0060c4e0(param_2,"string");
    break;
  case 7: ;
    FUN_0060c4e0(param_2,"vector2");
    break;
  case 8: ;
    FUN_0060c4e0(param_2,"vector3");
    break;
  case 9: ;
    FUN_0060c4e0(param_2,"vector4");
    break;
  case 10: ;
    FUN_0060c4e0(param_2,"rgb");
    break;
  case 0xb: ;
    FUN_0060c4e0(param_2,"rgba");
    break;
  default: ;
    if ((uVar2 - 0xc < 0x100) &&
       (uVar2 - 0xc < (uint)((*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58)) / 0x18))) {
      iVar1 = uVar2 * 3 + -0x24;
      pcVar4 = *(char **)(*(int *)((int)this + 0x58) + 4 + iVar1 * 8);
      pcVar3 = *(char **)(*(int *)((int)this + 0x58) + iVar1 * 8);
    }
    else {
      pcVar4 = "";
      pcVar3 = "unknown";
    }
    FUN_00455d60(param_2,pcVar3,pcVar4);
  }
  if ((param_1 & 0xc000) == 0x4000) {
    FUN_00455d60(param_2,&DAT_0141b378,&DAT_0141b37a);
  }
  return;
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

// FUN_00839c00 @ 0x00839c00 (SporeApp(V2).c:656961) [ci_lift]
void FUN_00839c00_ghidra(void *this, void *param_1, int *param_2, int param_3)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int local_8;
  
  local_8 = 0;
  if (param_3 == 2) {
    FUN_00455d60(param_1,&DAT_0141b3c0,&DAT_0141b3c3);
  }
  iVar3 = *param_2;
  uVar2 = 0;
  iVar4 = 0;
  if (param_2[1] - iVar3 >> 5 != 0) {
    iVar1 = 0;
    do {
      if (uVar2 != 0) {
        FUN_00455d60(param_1,(undefined1 *)&DAT_013ed024,(undefined1 *)((int)&DAT_013ed024 + 1));
      }
      if (*(char *)(iVar1 + 0x18 + iVar3) == '\0') {
        FUN_00455d60(param_1,&DAT_0141b3bc,&DAT_0141b3bd);
        local_8 = local_8 + 1;
      }
      if (param_3 == 2) {
        puVar6 = &DAT_0141b3b8;
        puVar5 = &DAT_0141b3b4;
      }
      else {
        puVar6 = &DAT_0141b3b1;
        puVar5 = &DAT_0141b3b0;
      }
      FUN_00455d60(param_1,puVar5,puVar6);
      if (*(int *)(iVar1 + 4 + iVar3) != *(int *)(iVar1 + 8 + iVar3)) {
        FUN_00840c70(param_1,&DAT_0141b3ac);
      }
      FUN_008397a0(this,*(uint *)(iVar1 + iVar3),param_1);
      if (param_3 == 2) {
        puVar6 = &DAT_0141b3a8;
        puVar5 = &DAT_0141b3a4;
      }
      else {
        puVar6 = &DAT_0141b3a1;
        puVar5 = &DAT_0141b3a0;
      }
      FUN_00455d60(param_1,puVar5,puVar6);
      if ((*(uint *)(iVar1 + iVar3) & 0x8000) != 0) {
        FUN_00455d60(param_1,&DAT_0141b398,&DAT_0141b39c);
      }
      iVar3 = *param_2;
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0x20;
      iVar4 = local_8;
    } while (uVar2 < (uint)(param_2[1] - iVar3 >> 5));
  }
  if (0 < iVar4) {
    do {
      FUN_00455d60(param_1,&DAT_0141b394,&DAT_0141b395);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (param_3 == 2) {
    FUN_00455d60(param_1,&DAT_0141b38c,&DAT_0141b390);
  }
  FUN_00455d60(param_1,(undefined1 *)&_Format_01401b70,(undefined1 *)((int)&_Format_01401b70 + 1));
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

// FUN_00839f90 @ 0x00839f90 (SporeApp(V2).c:657163) [ci_lift, regvars, stackref]
void FUN_00839f90_ghidra(void *this, char *param_1, char *param_2, int param_3)
{
  undefined4 stack0xffffffd4;
  uint uVar1;
  void *pvVar2;
  char *this_00;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;
  size_t sVar6;
  int iVar7;
  undefined *puVar8;
  char *pcVar9;
  int *piVar10;
  char *pcVar11;
  
  this_00 = param_2;
  if (param_3 != 0) {
    pcVar9 = param_1;
    if (param_3 == 2) {
      EA_ArgScript_Sprintf(param_2,"<tr><td><a name=\"%s\"></a><b>%s</b> ");
    }
    else {
      do {
        pcVar11 = pcVar9;
        pcVar9 = pcVar11 + 1;
      } while (*pcVar11 != '\0');
      FUN_00454cb0(param_2,param_1,pcVar11);
      FUN_00455d60(param_2,(undefined1 *)&DAT_013ed024,(undefined1 *)((int)&DAT_013ed024 + 1));
    }
    piVar10 = (int *)((int)this + 0x30);
    iVar7 = 0x83a026;
    pcVar9 = param_2;
    FUN_00839c00(this,param_2,piVar10,param_3);
    if (param_3 == 2) {
      pcVar11 = "<br><blockquote><p>";
      pcVar9 = (char *)0x83a03c;
      FUN_00455d60(param_2,"<br><blockquote><p>","");
      FUN_0057cb10(&stack0xffffffd4,(undefined4 *)((int)this + 0x20));
      FUN_008392b0(param_2,&_Source_013ec47c,iVar7,pcVar9,(int)pcVar11);
      pcVar9 = " Options:</p>";
    }
    else {
      FUN_0057cb10(&stack0xffffffd4,(undefined4 *)((int)this + 0x20));
      FUN_008392b0(param_2,&_Format_0141b444,iVar7,pcVar9,(int)piVar10);
      pcVar9 = "\n    Options:\n";
    }
    FUN_00840c70(param_2,pcVar9);
    iVar5 = *(int *)((int)this + 0x48) - *(int *)((int)this + 0x44);
    iVar7 = iVar5 >> 0x1f;
    param_1 = (char *)0x0;
    if (iVar5 / 0x38 + iVar7 != iVar7) {
      param_2 = (char *)0x0;
      do {
        if (param_3 == 2) {
          pcVar9 = "<b>-%s</b> ";
        }
        else {
          pcVar9 = "    -%s ";
        }
        FUN_00840c70(this_00,pcVar9);
        FUN_00839c00(this,this_00,(int *)(param_2 + *(int *)((int)this + 0x44) + 0x20),param_3);
        if (param_3 == 2) {
          FUN_00455d60(this_00,"<br><blockquote>","");
          iVar7 = *(int *)(param_2 + *(int *)((int)this + 0x44) + 0x10 + 4);
          pvVar2 = *(void **)(param_2 + *(int *)((int)this + 0x44) + 0x10);
          sVar6 = iVar7 - (int)pvVar2;
          uVar1 = sVar6 + 1;
          if (uVar1 < 2) {
            puVar3 = &_Src_01667bac;
            puVar4 = &DAT_01667bad;
          }
          else {
            puVar3 = (undefined *)DoAllocateBuckets_e68c90(uVar1,"ArgScript",0);
            puVar4 = puVar3 + uVar1;
          }
          puVar8 = puVar3;
          memcpy(puVar3,pvVar2,sVar6);
          puVar3[iVar7 - (int)pvVar2] = '\0';
          FUN_008392b0(this_00,&_Source_013ec47c,(int)puVar8,puVar3 + (iVar7 - (int)pvVar2),
                       (int)puVar4);
          FUN_00455d60(this_00,"</blockquote>","");
        }
        else {
          iVar7 = *(int *)(param_2 + *(int *)((int)this + 0x44) + 0x10 + 4);
          pvVar2 = *(void **)(param_2 + *(int *)((int)this + 0x44) + 0x10);
          sVar6 = iVar7 - (int)pvVar2;
          uVar1 = sVar6 + 1;
          if (uVar1 < 2) {
            puVar3 = &_Src_01667bac;
            puVar4 = &DAT_01667bad;
          }
          else {
            puVar3 = (undefined *)DoAllocateBuckets_e68c90(uVar1,"ArgScript",0);
            puVar4 = puVar3 + uVar1;
          }
          puVar8 = puVar3;
          memcpy(puVar3,pvVar2,sVar6);
          puVar3[iVar7 - (int)pvVar2] = '\0';
          FUN_008392b0(this_00,"        ",(int)puVar8,puVar3 + (iVar7 - (int)pvVar2),(int)puVar4);
        }
        param_2 = param_2 + 0x38;
        param_1 = param_1 + 1;
      } while (param_1 < (char *)((*(int *)((int)this + 0x48) - *(int *)((int)this + 0x44)) / 0x38))
      ;
    }
    if (*(int *)((int)this + 0x58) != *(int *)((int)this + 0x5c)) {
      if (param_3 == 2) {
        FUN_00455d60(this_00,"\n<p>Types:</p>","");
      }
      FUN_008393a0(this_00,&_Format_0141b444,(int *)((int)this + 0x58),param_3);
    }
    if (param_3 == 2) {
      FUN_00455d60(this_00,"</blockquote></td></tr>","");
    }
    return;
  }
  EA_ArgScript_Sprintf(param_2,&_Format_013f5b98);
  return;
}

// FUN_0083a2f0 @ 0x0083a2f0 (SporeApp(V2).c:657286)
undefined4 FUN_0083a2f0(void *this, char *param_1, int param_2)
{
  FUN_00839f90(this,param_1,(char *)((int)this + 0xb8),param_2);
  return *(undefined4 *)((int)this + 0xb8);
}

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
  this_00 = FUN_00838cd0(piVar1,param_1,local_18);
  FUN_00838ed0(piVar1,param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (int *)0x0) {
    FUN_00e84850(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  local_4 = 0xffffffff;
  piVar3 = FUN_00838cd0(param_1,piVar1,this_00 + 6);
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

// FUN_0083a9f0 @ 0x0083a9f0 (SporeApp(V2).c:657650) [code_label, regvars]
undefined4 * FUN_0083a9f0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  extern uint LAB_0121743f();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121743f;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined **)this = &_Src_01667bac;
  *(undefined **)((int)this + 4) = &_Src_01667bac;
  *(undefined **)((int)this + 8) = &DAT_01667bad;
  *(undefined **)((int)this + 0x10) = &_Src_01667bac;
  *(undefined **)((int)this + 0x14) = &_Src_01667bac;
  *(undefined **)((int)this + 0x18) = &DAT_01667bad;
  *(undefined **)((int)this + 0x20) = &_Src_01667bac;
  *(undefined **)((int)this + 0x24) = &_Src_01667bac;
  *(undefined **)((int)this + 0x28) = &DAT_01667bad;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined1 *)((int)this + 0x6c) = param_1;
  local_4 = 5;
  *(undefined4 *)((int)this + 0x70) = 0;
  FUN_00837ff0((undefined4 *)((int)this + 0x74));
  *(undefined **)((int)this + 0xb8) = &_Src_01667bac;
  *(undefined **)((int)this + 0xbc) = &_Src_01667bac;
  *(undefined **)((int)this + 0xc0) = &DAT_01667bad;
  ExceptionList = local_c;
  return this;
}

// EA_ArgScript_cArgumentSpec_ParseVectorArgument @ 0x0083aaa0 (SporeApp(V2).c:657691) [ci_lift, code_label, frame, regvars]
undefined4 EA_ArgScript_cArgumentSpec_ParseVectorArgument_ghidra(void *this, uint *param_1, byte *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  long lVar1;
  float10 fVar2;
#define local_1c GHIDRA_FARR(double, [2], 0x1c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  switch(*param_1 & 0x3fff) {
  case 1: ;
    if (param_1[5] != 0) {
      ExceptionList = &local_c;
      lVar1 = atol((char *)param_2);
      param_2 = (byte *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),lVar1 != 0);
      eastl_sp_vector_allocator_push_back_018d00((void *)param_1[5],(undefined1 *)&param_2);
    }
    ExceptionList = local_c;
    return 0;
  case 2: ;
    if (param_1[5] != 0) {
      ExceptionList = &local_c;
      param_2 = (byte *)atol((char *)param_2);
      push_back_0173a0((void *)param_1[5],&param_2);
    }
    break;
  case 3: ;
    if (param_1[5] != 0) {
      ExceptionList = &local_c;
      fVar2 = (float10)FUN_00838740(param_2);
      param_2 = (byte *)ghidra_f2p((float)fVar2);
      push_back_018070((void *)param_1[5],&param_2);
    }
    ExceptionList = local_c;
    return 0;
  case 4: ;
    if (param_1[5] != 0) {
      ExceptionList = &local_c;
      fVar2 = (float10)FUN_00838740(param_2);
      local_1c[0] = (double)fVar2;
      eastl_sp_vector_allocator_push_back_c88680((void *)param_1[5],local_1c);
    }
    ExceptionList = local_c;
    return 0;
  case 5: ;
    if ((void *)param_1[5] != (void *)0x0) {
      ExceptionList = &local_c;
      push_back_0235e0((void *)param_1[5],&param_2);
    }
    ExceptionList = local_c;
    return 0;
  case 6: ;
    if (param_1[5] != 0) {
      ExceptionList = &local_c;
      FUN_0057ed80(local_1c,(char *)param_2);
      local_4 = 0;
      FUN_00553cc0((void *)param_1[5],(undefined4 *)local_1c);
      FUN_00530670((int *)local_1c);
    }
    ExceptionList = local_c;
    return 0;
  default: ;
    ExceptionList = &local_c;
    EA_ArgScript_Sprintf((void *)((int)this + 0xb8),"Unknown vector arg type %d");
    ExceptionList = local_c;
    return 4;
  }
  ExceptionList = local_c;
  return 0;
}
#undef local_1c
#undef local_c
#undef puStack_8
#undef local_4

// EA_ArgScript_cArgumentSpec_ParseVectorArgument_026570 @ 0x0083ac80 (SporeApp(V2).c:657768) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 EA_ArgScript_cArgumentSpec_ParseVectorArgument_026570_ghidra(void *this, uint *param_1, char *param_2, int *param_3)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_01217458();
  undefined1 uVar1;
  undefined4 *puVar2;
  float10 fVar3;
#define local_5c GHIDRA_FARR(double, [2], 0x5c)
#define local_4c GHIDRA_FARR(undefined1, [8], 0x4c)
#define local_44 GHIDRA_FARR(undefined1, [12], 0x44)
#define local_38 GHIDRA_FARR(undefined1, [12], 0x38)
#define local_2c GHIDRA_FARR(undefined1, [16], 0x2c)
#define local_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217458;
  local_c = ExceptionList;
  switch(*param_1 & 0x3fff) {
  case 1: ;
    if (param_1[5] != 0) {
      ExceptionList = &local_c;
      uVar1 = (**(code **)(*param_3 + 0x94))((void *)(param_3), param_2);
      param_2 = (char *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),uVar1);
      eastl_sp_vector_allocator_push_back_018d00((void *)param_1[5],(undefined1 *)&param_2);
    }
    ExceptionList = local_c;
    return 0;
  case 2: ;
    if (param_1[5] != 0) {
      ExceptionList = &local_c;
      param_2 = (char *)(**(code **)(*param_3 + 0x9c))((void *)(param_3), param_2);
      push_back_0173a0((void *)param_1[5],&param_2);
    }
    ExceptionList = local_c;
    return 0;
  case 3: ;
    if (param_1[5] != 0) {
      ExceptionList = &local_c;
      fVar3 = (float10)(**(code **)(*param_3 + 0x98))((void *)(param_3), param_2);
      param_2 = (char *)ghidra_f2p((float)fVar3);
      push_back_018070((void *)param_1[5],&param_2);
    }
    ExceptionList = local_c;
    return 0;
  case 4: ;
    if (param_1[5] != 0) {
      ExceptionList = &local_c;
      fVar3 = (float10)(**(code **)(*param_3 + 0x98))((void *)(param_3), param_2);
      local_5c[0] = (double)fVar3;
      eastl_sp_vector_allocator_push_back_c88680((void *)param_1[5],local_5c);
    }
    ExceptionList = local_c;
    return 0;
  case 5: ;
    if ((void *)param_1[5] != (void *)0x0) {
      ExceptionList = &local_c;
      push_back_0235e0((void *)param_1[5],&param_2);
    }
    ExceptionList = local_c;
    return 0;
  case 6: ;
    if (param_1[5] != 0) {
      ExceptionList = &local_c;
      FUN_0057ed80(local_5c,param_2);
      local_4 = 0;
      FUN_00553cc0((void *)param_1[5],(undefined4 *)local_5c);
      FUN_00530670((int *)local_5c);
    }
    ExceptionList = local_c;
    return 0;
  case 7: ;
    if ((param_1[5] != 0) && (param_3 != (int *)0x0)) {
      ExceptionList = &local_c;
      puVar2 = (undefined4 *)(**(code **)(*param_3 + 0xa4))((void *)(param_3), local_4c,param_2);
      eastl_sp_vector_allocator_push_back_0257d0((void *)param_1[5],puVar2);
    }
    ExceptionList = local_c;
    return 0;
  case 8: ;
    if ((param_1[5] != 0) && (param_3 != (int *)0x0)) {
      ExceptionList = &local_c;
      puVar2 = (undefined4 *)(**(code **)(*param_3 + 0xa8))((void *)(param_3), local_44,param_2);
      push_back_ef8fd0((void *)param_1[5],puVar2);
    }
    break;
  case 9: ;
    if (param_1[5] == 0) {
      return 0;
    }
    if (param_3 == (int *)0x0) {
      return 0;
    }
    ExceptionList = &local_c;
    puVar2 = (undefined4 *)(**(code **)(*param_3 + 0xac))((void *)(param_3), local_2c,param_2);
    eastl_sp_vector_allocator_push_back_025810((void *)param_1[5],puVar2);
    ExceptionList = local_c;
    return 0;
  case 10: ;
    if ((param_1[5] != 0) && (param_3 != (int *)0x0)) {
      ExceptionList = &local_c;
      puVar2 = (undefined4 *)(**(code **)(*param_3 + 0xb0))((void *)(param_3), local_38,param_2);
      push_back_ef8fd0((void *)param_1[5],puVar2);
      ExceptionList = pvStack_14;
      return 0;
    }
    break;
  case 0xb: ;
    if ((param_1[5] != 0) && (param_3 != (int *)0x0)) {
      ExceptionList = &local_c;
      puVar2 = (undefined4 *)(**(code **)(*param_3 + 0xb4))((void *)(param_3), local_1c,param_2);
      eastl_sp_vector_allocator_push_back_025810((void *)param_1[5],puVar2);
      ExceptionList = pvStack_14;
      return 0;
    }
    return 0;
  default: ;
    ExceptionList = &local_c;
    EA_ArgScript_Sprintf((void *)((int)this + 0xb8),"Unknown vector arg type %d");
    ExceptionList = local_c;
    return 4;
  }
  ExceptionList = local_c;
  return 0;
}
#undef local_5c
#undef local_4c
#undef local_44
#undef local_38
#undef local_2c
#undef local_1c
#undef pvStack_14
#undef local_c
#undef puStack_8
#undef local_4

// EA_ArgScript_cArgumentSpec_ParseArgument @ 0x0083afc0 (SporeApp(V2).c:657898) [ci_lift]
int EA_ArgScript_cArgumentSpec_ParseArgument_ghidra(void *this, uint *param_1, byte *param_2)
{
  void *this_00;
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  long lVar4;
  undefined4 uVar5;
  int iVar6;
  float10 fVar7;
  
  if (-1 < (int)param_1[7]) {
    *(uint *)((int)this + 0x70) = *(uint *)((int)this + 0x70) | 1 << ((byte)param_1[7] & 0x1f);
  }
  uVar1 = *param_1;
  if ((uVar1 & 0x4000) != 0) {
    this_00 = (void *)((int)this + 0x74);
    EA_ArgScript_cArguments_SplitIntoArguments(this_00,param_2);
    iVar6 = 0;
    iVar2 = EA_ArgScript_cArguments_NumArguments((int)this_00);
    if (0 < iVar2) {
      do {
        pbVar3 = (byte *)EA_ArgScript_cArguments_operator(this_00,iVar6);
        iVar2 = EA_ArgScript_cArgumentSpec_ParseVectorArgument(this,param_1,pbVar3);
        if (iVar2 != 0) {
          return iVar2;
        }
        iVar6 = iVar6 + 1;
        iVar2 = EA_ArgScript_cArguments_NumArguments((int)this_00);
      } while (iVar6 < iVar2);
    }
    return 0;
  }
  switch(uVar1) {
  case 1: ;
    if (param_1[5] != 0) {
      lVar4 = atol((char *)param_2);
      *(bool *)param_1[5] = lVar4 != 0;
    }
    return 0;
  case 2: ;
    if (param_1[5] != 0) {
      lVar4 = atol((char *)param_2);
      *(long *)param_1[5] = lVar4;
    }
    return 0;
  case 3: ;
    if (param_1[5] != 0) {
      fVar7 = (float10)FUN_00838740(param_2);
      *(float *)param_1[5] = (float)fVar7;
    }
    return 0;
  case 4: ;
    if (param_1[5] != 0) {
      fVar7 = (float10)FUN_00838740(param_2);
      *(double *)param_1[5] = (double)fVar7;
    }
    return 0;
  case 5: ;
    if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[5] = param_2;
    }
    return 0;
  case 6: ;
    if ((void *)param_1[5] != (void *)0x0) {
      FUN_006a4380((void *)param_1[5],(char *)param_2);
    }
    return 0;
  }
  if ((0xb < (int)uVar1) &&
     (uVar1 - 0xc < (uint)((*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58)) / 0x18))) {
    uVar5 = EA_ArgScript_ParseEnum_039b80((char *)param_2,
                         *(undefined4 **)
                          (*(int *)((int)this + 0x58) + 0x10 + (uVar1 * 3 + -0x24) * 8),&param_2);
    if ((char)uVar5 != '\0') {
      *(byte **)param_1[5] = param_2;
      return 0;
    }
    EA_ArgScript_Sprintf((void *)((int)this + 0xb8),"Unknown enum \'%s\' of type %s");
    return 6;
  }
  EA_ArgScript_Sprintf((void *)((int)this + 0xb8),"Unknown arg type %d");
  return 4;
}

// EA_ArgScript_cArgumentSpec_ParseArgument_026ab0 @ 0x0083b1d0 (SporeApp(V2).c:657986) [ci_lift, frame, vcall_this, vcall_this_var]
int EA_ArgScript_cArgumentSpec_ParseArgument_026ab0_ghidra(void *this, uint *param_1, byte *param_2, int *param_3)
{
  GHIDRA_FRAME(0x40);
  void *this_00;
  uint uVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  undefined1 uVar4;
  int iVar5;
  char *pcVar6;
  code *pcVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  int iVar11;
  float10 fVar12;
  int *piVar13;
#define local_40 GHIDRA_FARR(undefined1, [8], 0x40)
#define local_38 GHIDRA_FARR(undefined1, [12], 0x38)
#define local_2c GHIDRA_FARR(undefined1, [12], 0x2c)
#define local_20 GHIDRA_FARR(undefined1, [16], 0x20)
#define local_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  pbVar3 = param_2;
  if (-1 < (int)param_1[7]) {
    *(uint *)((int)this + 0x70) = *(uint *)((int)this + 0x70) | 1 << ((byte)param_1[7] & 0x1f);
  }
  uVar1 = *param_1;
  if ((uVar1 & 0x4000) != 0) {
    this_00 = (void *)((int)this + 0x74);
    EA_ArgScript_cArguments_SplitIntoArguments(this_00,param_2);
    iVar11 = 0;
    iVar5 = EA_ArgScript_cArguments_NumArguments((int)this_00);
    if (0 < iVar5) {
      do {
        piVar13 = param_3;
        pcVar6 = (char *)EA_ArgScript_cArguments_operator(this_00,iVar11);
        iVar5 = EA_ArgScript_cArgumentSpec_ParseVectorArgument_026570(this,param_1,pcVar6,piVar13);
        if (iVar5 != 0) {
          return iVar5;
        }
        iVar11 = iVar11 + 1;
        iVar5 = EA_ArgScript_cArguments_NumArguments((int)this_00);
      } while (iVar11 < iVar5);
    }
    return 0;
  }
  switch(uVar1) {
  case 1: ;
    if (param_1[5] != 0) {
      uVar4 = (**(code **)(*param_3 + 0x94))((void *)(param_3), param_2);
      *(undefined1 *)param_1[5] = uVar4;
    }
    return 0;
  case 2: ;
    if (param_1[5] != 0) {
      uVar9 = (**(code **)(*param_3 + 0x9c))((void *)(param_3), param_2);
      *(undefined4 *)param_1[5] = uVar9;
    }
    return 0;
  case 3: ;
    if (param_1[5] != 0) {
      fVar12 = (float10)(**(code **)(*param_3 + 0x98))((void *)(param_3), param_2);
      *(float *)param_1[5] = (float)fVar12;
    }
    return 0;
  case 4: ;
    if (param_1[5] != 0) {
      fVar12 = (float10)(**(code **)(*param_3 + 0x98))((void *)(param_3), param_2);
      *(double *)param_1[5] = (double)fVar12;
    }
    return 0;
  case 5: ;
    if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[5] = param_2;
    }
    return 0;
  case 6: ;
    if ((void *)param_1[5] != (void *)0x0) {
      FUN_006a4380((void *)param_1[5],(char *)param_2);
    }
    return 0;
  case 7: ;
    if ((param_1[5] != 0) && (param_3 != (int *)0x0)) {
      puVar8 = (undefined4 *)(**(code **)(*param_3 + 0xa4))((void *)(param_3), local_40,param_2);
      puVar2 = (undefined4 *)param_1[5];
      *puVar2 = *puVar8;
      puVar2[1] = puVar8[1];
    }
    return 0;
  case 8: ;
    if (param_1[5] == 0) {
      return 0;
    }
    if (param_3 == (int *)0x0) {
      return 0;
    }
    pcVar7 = *(code **)(*param_3 + 0xa8);
    puVar10 = local_38;
    break;
  case 9: ;
    if ((param_1[5] != 0) && (param_3 != (int *)0x0)) {
      puVar8 = (undefined4 *)(**(code **)(*param_3 + 0xac))((void *)(param_3), local_20,param_2);
      puVar2 = (undefined4 *)param_1[5];
      *puVar2 = *puVar8;
      puVar2[1] = puVar8[1];
      puVar2[2] = puVar8[2];
      puVar2[3] = puVar8[3];
    }
    return 0;
  case 10: ;
    if (param_1[5] == 0) {
      return 0;
    }
    if (param_3 == (int *)0x0) {
      return 0;
    }
    pcVar7 = *(code **)(*param_3 + 0xb0);
    puVar10 = local_2c;
    break;
  case 0xb: ;
    if (param_1[5] == 0) {
      return 0;
    }
    if (param_3 == (int *)0x0) {
      return 0;
    }
    puVar8 = (undefined4 *)(**(code **)(*param_3 + 0xb4))((void *)(param_3), local_10,param_2);
    puVar2 = (undefined4 *)param_1[5];
    *puVar2 = *puVar8;
    puVar2[1] = puVar8[1];
    puVar2[2] = puVar8[2];
    puVar2[3] = puVar8[3];
    return 0;
  default: ;
    if (((int)uVar1 < 0xc) ||
       ((uint)((*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58)) / 0x18) <= uVar1 - 0xc)) {
      EA_ArgScript_Sprintf((void *)((int)this + 0xb8),"Unknown arg type %d");
      return 4;
    }
    iVar5 = (uVar1 * 3 + -0x24) * 8;
    iVar11 = *(int *)((int)this + 0x58) + iVar5;
    if (((*(int *)(iVar11 + 0x14) == 0) ||
        (uVar9 = FUN_00840840((char *)param_2,*(undefined4 **)(iVar11 + 0x14),&param_2),
        (char)uVar9 == '\0')) &&
       ((*(int *)(*(int *)((int)this + 0x58) + 0x10 + iVar5) == 0 ||
        (uVar9 = EA_ArgScript_ParseEnum_039b80((char *)pbVar3,
                              *(undefined4 **)(*(int *)((int)this + 0x58) + iVar5 + 0x10),&param_2),
        (char)uVar9 == '\0')))) {
      EA_ArgScript_Sprintf((void *)((int)this + 0xb8),"Unknown enum \'%s\' of type %s");
      return 6;
    }
    *(byte **)param_1[5] = param_2;
    return 0;
  }
  puVar8 = (undefined4 *)(*pcVar7)((void *)(param_3), puVar10,param_2);
  puVar2 = (undefined4 *)param_1[5];
  *puVar2 = *puVar8;
  puVar2[1] = puVar8[1];
  puVar2[2] = puVar8[2];
  return 0;
}
#undef local_40
#undef local_38
#undef local_2c
#undef local_20
#undef local_10

// EA_ArgScript_cArgumentSpec_ParseOptionArgs @ 0x0083b580 (SporeApp(V2).c:658151) [ci_lift]
int EA_ArgScript_cArgumentSpec_ParseOptionArgs_ghidra(void *this, int *param_1, uint *param_2, uint param_3, int *param_4)
{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  
  puVar2 = param_2;
  uVar7 = 0;
  uVar6 = param_1[1] - *param_1 >> 5;
  bVar1 = false;
  if (*param_2 < param_3) {
    param_2 = (uint *)0x0;
    do {
      if ((uVar6 <= uVar7) ||
         ((**(char **)*puVar2 == '-' &&
          (iVar3 = isalpha((uint)(byte)(*(char **)*puVar2)[1]), iVar3 != 0)))) break;
      if ((uVar7 == uVar6 - 1) &&
         (puVar4 = (uint *)(*param_1 + (int)param_2), (*puVar4 & 0x8000) != 0)) {
        bVar1 = true;
        if (param_4 == (int *)0x0) {
          iVar3 = EA_ArgScript_cArgumentSpec_ParseVectorArgument(this,puVar4,*(byte **)*puVar2);
        }
        else {
          iVar3 = EA_ArgScript_cArgumentSpec_ParseVectorArgument_026570(this,puVar4,*(char **)*puVar2,param_4);
        }
      }
      else {
        if (param_4 == (int *)0x0) {
          iVar3 = EA_ArgScript_cArgumentSpec_ParseArgument(this,(uint *)(*param_1 + (int)param_2),*(byte **)*puVar2);
        }
        else {
          iVar3 = EA_ArgScript_cArgumentSpec_ParseArgument_026ab0(this,(uint *)(*param_1 + (int)param_2),*(byte **)*puVar2,param_4);
        }
        uVar7 = uVar7 + 1;
        param_2 = param_2 + 8;
      }
      if (iVar3 != 0) {
        return iVar3;
      }
      *puVar2 = *puVar2 + 4;
    } while (*puVar2 < param_3);
    if (bVar1) {
      return 0;
    }
  }
  if ((uVar6 <= uVar7) ||
     (pcVar5 = (char *)(uVar7 * 0x20 + 0x18 + *param_1),
     *(char *)(uVar7 * 0x20 + 0x18 + *param_1) == '\0')) {
    return 0;
  }
  do {
    if (*pcVar5 == '\0') break;
    uVar7 = uVar7 + 1;
    pcVar5 = pcVar5 + 0x20;
  } while (uVar7 < uVar6);
  EA_ArgScript_Sprintf((void *)((int)this + 0xb8),"Not enough arguments: expecting at least %d more");
  return 2;
}

// FUN_0083b6d0 @ 0x0083b6d0 (SporeApp(V2).c:658217) [ci_lift, code_label]
int FUN_0083b6d0_ghidra(void *this, uint *param_1, uint param_2, int *param_3)
{
  extern uint LAB_0083b718();
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *_Str1;
  uint uVar6;
  
  iVar2 = *(int *)*param_1;
  _Str1 = (char *)(iVar2 + 1);
  *param_1 = (uint)((int *)*param_1 + 1);
  if (*(char *)((int)this + 0x6c) != '\0') {
    iVar3 = _stricmp(_Str1,(char *)&_Str2_01401ac4);
    if (iVar3 != 0) {
      iVar3 = _stricmp(_Str1,(char *)&_Str2_0141b534);
      if (iVar3 != 0) goto LAB_0083b718;
    }
    return 1;
  }
LAB_0083b718: ;
  iVar5 = *(int *)((int)this + 0x48) - *(int *)((int)this + 0x44);
  iVar3 = iVar5 >> 0x1f;
  uVar6 = 0;
  if (iVar5 / 0x38 + iVar3 != iVar3) {
    iVar3 = 0;
    do {
      iVar5 = _stricmp(*(char **)(*(int *)((int)this + 0x44) + iVar3),_Str1);
      if (iVar5 == 0) {
        iVar3 = *(int *)((int)this + 0x44) + uVar6 * 0x38;
        iVar5 = *(int *)(iVar3 + 0x34);
        if (-1 < iVar5) {
          *(uint *)((int)this + 0x70) = *(uint *)((int)this + 0x70) | 1 << ((byte)iVar5 & 0x1f);
        }
        iVar3 = EA_ArgScript_cArgumentSpec_ParseOptionArgs(this,(int *)(iVar3 + 0x20),param_1,param_2,param_3);
        if (iVar3 != 0) {
          FUN_00455d60((void *)((int)this + 0xb8),&DAT_0141b518,&DAT_0141b51d);
          pcVar4 = _Str1;
          do {
            cVar1 = *pcVar4;
            pcVar4 = pcVar4 + 1;
          } while (cVar1 != '\0');
          FUN_00455d60((void *)((int)this + 0xb8),_Str1,_Str1 + ((int)pcVar4 - (iVar2 + 2)));
        }
        return iVar3;
      }
      uVar6 = uVar6 + 1;
      iVar3 = iVar3 + 0x38;
    } while (uVar6 < (uint)((*(int *)((int)this + 0x48) - *(int *)((int)this + 0x44)) / 0x38));
  }
  EA_ArgScript_Sprintf((void *)((int)this + 0xb8),"Unknown option \'%s\'");
  return 5;
}

// FUN_0083b810 @ 0x0083b810 (SporeApp(V2).c:658275) [ci_lift]
int FUN_0083b810_ghidra(void *this, uint param_1, undefined4 *param_2, int *param_3)
{
  char *this_00;
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  
  this_00 = (char *)((int)this + 0xb8);
  FUN_00454cb0(this_00,"no error","");
  pcVar2 = (char *)*param_2;
  puVar1 = param_2 + param_1;
  uVar7 = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  param_2 = param_2 + 1;
  uVar4 = *(int *)((int)this + 0x34) - *(int *)((int)this + 0x30) >> 5;
  if (param_2 < puVar1) {
    iVar6 = 0;
    param_1 = 1;
    do {
      puVar3 = param_2;
      if ((*(char *)*param_2 == '-') &&
         (iVar5 = isalpha((uint)(byte)((char *)*param_2)[1]), iVar5 != 0)) {
        iVar5 = FUN_0083b6d0(this,(uint *)&param_2,(uint)puVar1,param_3);
        if (iVar5 != 0) {
          if (iVar5 == 1) {
            FUN_00839f90(this,pcVar2,this_00,1);
          }
          return iVar5;
        }
      }
      else {
        if (uVar4 <= uVar7) {
          EA_ArgScript_Sprintf(this_00,"Too many default arguments (expecting at most %d)\n");
          return 3;
        }
        if ((param_1 == uVar4) &&
           (puVar8 = (uint *)(iVar6 + *(int *)((int)this + 0x30)),
           (*(uint *)(iVar6 + *(int *)((int)this + 0x30)) & 0x8000) != 0)) {
          if (param_3 == (int *)0x0) {
            iVar5 = EA_ArgScript_cArgumentSpec_ParseVectorArgument(this,puVar8,(byte *)*puVar3);
          }
          else {
            iVar5 = EA_ArgScript_cArgumentSpec_ParseVectorArgument_026570(this,puVar8,(char *)*puVar3,param_3);
          }
        }
        else {
          puVar8 = (uint *)(*(int *)((int)this + 0x30) + iVar6);
          if (param_3 == (int *)0x0) {
            iVar5 = EA_ArgScript_cArgumentSpec_ParseArgument(this,puVar8,(byte *)*puVar3);
          }
          else {
            iVar5 = EA_ArgScript_cArgumentSpec_ParseArgument_026ab0(this,puVar8,(byte *)*puVar3,param_3);
          }
          param_1 = param_1 + 1;
          uVar7 = uVar7 + 1;
          iVar6 = iVar6 + 0x20;
        }
        if (iVar5 != 0) {
          return iVar5;
        }
        param_2 = puVar3 + 1;
      }
    } while (param_2 < puVar1);
  }
  if (((uVar7 < uVar4) &&
      (puVar8 = (uint *)(uVar7 * 0x20 + *(int *)((int)this + 0x30)), (char)puVar8[6] != '\0')) &&
     ((*puVar8 & 0x8000) == 0)) {
    FUN_006a4380(this_00,"Not enough arguments");
    return 2;
  }
  return 0;
}

// FUN_0083b9d0 @ 0x0083b9d0 (SporeApp(V2).c:658356) [ci_lift, frame]
void FUN_0083b9d0_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int iVar2;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  puVar1 = param_1;
  FUN_00837f80(param_1,(int *)&local_14,&param_1);
  FUN_00837f60((int)puVar1);
  iVar2 = FUN_0083b810(this,local_14,param_1,param_2);
  if (iVar2 != 0) {
    EA_ArgScript_cError_cError(local_10,*(undefined4 *)((int)this + 0xb8));
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  return;
}
#undef local_14
#undef local_10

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

// FUN_0083bcd0 @ 0x0083bcd0 (SporeApp(V2).c:658499) [ci_lift, code_label, frame, regvars, stackref]
undefined4 FUN_0083bcd0_ghidra(void *param_1, char *param_2, char *param_3)
{
  GHIDRA_FRAME(0xf0);
  extern uint LAB_0083c057();
  extern uint LAB_0083c19e();
  extern uint LAB_012174f4();
  undefined4 stack0x00000010;
  uint uVar1;
  uint *puVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined3 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char **ppcVar12;
  char *pcVar13;
  int iVar14;
  int **ppiVar15;
  undefined1 *_Dst;
  int iVar16;
  int iVar17;
  char *pcVar18;
  bool bVar19;
#define local_ec GHIDRA_FVAR(int *, 0xec)
#define local_e8 GHIDRA_FVAR(undefined4 *, 0xe8)
#define local_e1 GHIDRA_FVAR(char, 0xe1)
#define local_e0 GHIDRA_FVAR(int *, 0xe0)
#define local_dc GHIDRA_FVAR(char *, 0xdc)
#define local_d8 GHIDRA_FVAR(char *, 0xd8)
#define local_d4 GHIDRA_FVAR(char *, 0xd4)
#define local_cc GHIDRA_FVAR(char *, 0xcc)
#define local_c8 GHIDRA_FVAR(char *, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined *, 0xc4)
#define local_bc GHIDRA_FVAR(int *, 0xbc)
#define local_b8 GHIDRA_FVAR(char *, 0xb8)
#define local_b4 GHIDRA_FVAR(char *, 0xb4)
#define local_b0 GHIDRA_FVAR(char *, 0xb0)
#define local_ac GHIDRA_FVAR(undefined *, 0xac)
#define local_a8 GHIDRA_FVAR(int *, 0xa8)
#define local_a4 GHIDRA_FVAR(int *, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined1, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined1 *, 0x94)
#define local_90 GHIDRA_FVAR(undefined1 *, 0x90)
#define local_8c GHIDRA_FVAR(undefined *, 0x8c)
#define local_84 GHIDRA_FVAR(undefined *, 0x84)
#define local_80 GHIDRA_FVAR(undefined *, 0x80)
#define local_7c GHIDRA_FVAR(undefined *, 0x7c)
#define local_74 GHIDRA_FVAR(undefined *, 0x74)
#define local_70 GHIDRA_FVAR(undefined *, 0x70)
#define local_6c GHIDRA_FVAR(undefined *, 0x6c)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FARR(int, [2], 0x4c)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_3c GHIDRA_FARR(int, [2], 0x3c)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_2c GHIDRA_FARR(int, [2], 0x2c)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_1c GHIDRA_FARR(char *, [2], 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012174f4;
  local_c = ExceptionList;
  pcVar9 = param_2;
  do {
    pcVar18 = pcVar9;
    pcVar9 = pcVar18 + 1;
  } while (*pcVar18 != '\0');
  ExceptionList = &local_c;
  FUN_00454cb0((void *)((int)param_1 + 0x10),param_2,pcVar18);
  FUN_00454cb0((void *)((int)param_1 + 0x20),&_Source_013ec47c,&_Source_013ec47c);
  puVar4 = *(undefined4 **)((int)param_1 + 0x30);
  puVar5 = *(undefined4 **)((int)param_1 + 0x34);
  puVar7 = FUN_00838f20(puVar5,puVar5,puVar4);
  FUN_0076e430((uint)puVar7,*(uint *)((int)param_1 + 0x34));
  *(int *)((int)param_1 + 0x34) =
       *(int *)((int)param_1 + 0x34) + ((int)puVar5 - (int)puVar4 >> 5) * -0x20;
  FUN_0083ba40((undefined4 *)((int)param_1 + 0x44),*(undefined4 **)((int)param_1 + 0x44),
               *(undefined4 **)((int)param_1 + 0x48));
  puVar4 = *(undefined4 **)((int)param_1 + 0x58);
  puVar5 = *(undefined4 **)((int)param_1 + 0x5c);
  piVar8 = FUN_00838ff0(puVar5,puVar5,puVar4);
  FUN_0076e470(piVar8,*(int **)((int)param_1 + 0x5c));
  iVar16 = (int)((ulonglong)((longlong)((int)puVar5 - (int)puVar4) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)param_1 + 0x5c) =
       *(int *)((int)param_1 + 0x5c) + ((iVar16 >> 2) - (iVar16 >> 0x1f)) * 0x18;
  FUN_00454cb0((void *)((int)param_1 + 0xb8),"no error","");
  local_98 = 0;
  local_e8 = (undefined4 *)&stack0x00000010;
  do {
    if (param_3 == (char *)0x0) {
      ExceptionList = local_c;
      return local_98;
    }
    local_dc = (char *)0x0;
    local_d8 = (char *)0x0;
    local_d4 = (char *)0x0;
    pcVar9 = param_3;
    do {
      pcVar18 = pcVar9;
      pcVar9 = pcVar18 + 1;
    } while (*pcVar18 != '\0');
    uVar1 = ((int)pcVar18 - (int)param_3) + 1;
    if (uVar1 < 2) {
      pcVar9 = &_Src_01667bac;
      local_d4 = &DAT_01667bad;
    }
    else {
      pcVar9 = (char *)DoAllocateBuckets_e68c90(uVar1,"ArgScript",0);
      local_d4 = pcVar9 + uVar1;
    }
    local_dc = pcVar9;
    local_d8 = pcVar9;
    memcpy(pcVar9,param_3,(int)pcVar18 - (int)param_3);
    local_d8 = pcVar18 + ((int)pcVar9 - (int)param_3);
    *local_d8 = '\0';
    local_cc = &_Src_01667bac;
    local_c8 = &_Src_01667bac;
    local_c4 = &DAT_01667bad;
    GHIDRA_PART(uint3, local_4, 1) = 0;
    uVar6 = GHIDRA_PART(uint3, local_4, 1);
    GHIDRA_PART(uchar, local_4, 0) = 1;
    GHIDRA_PART(uint3, local_4, 1) = 0;
    if (local_dc == local_d8) {
LAB_0083c057: ;
      GHIDRA_PART(uint3, local_4, 1) = uVar6;
      ppcVar12 = (char **)FUN_00839090(local_3c,&local_dc," \t\n");
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),4);
      pcVar9 = &_Src_01667bac;
      pcVar18 = &_Src_01667bac;
      if (ppcVar12 != &local_cc) {
        FUN_00454cb0(&local_cc,*ppcVar12,ppcVar12[1]);
        pcVar9 = local_cc;
        pcVar18 = local_c8;
      }
      if ((1 < local_34 - local_3c[0]) && (local_3c[0] != 0)) {
        FUN_00f47380(local_3c[0]);
      }
      local_84 = &_Src_01667bac;
      local_80 = &_Src_01667bac;
      local_7c = &DAT_01667bad;
      local_74 = &_Src_01667bac;
      local_70 = &_Src_01667bac;
      local_6c = &DAT_01667bad;
      local_64 = 0;
      local_60 = 0;
      local_5c = 0;
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
      if ((pcVar9 == pcVar18) || (*pcVar9 != '-')) {
LAB_0083c19e: ;
        local_ec = (int *)((int)param_1 + 0x30);
        local_e1 = '\0';
      }
      else {
        iVar16 = isalpha((uint)(byte)pcVar9[1]);
        if (iVar16 == 0) goto LAB_0083c19e;
        local_e1 = '\x01';
        if (pcVar18[-1] == '^') {
          pcVar10 = pcVar18 + (-1 - (int)pcVar9);
          local_ec = (int *)(pcVar18 + (-(int)pcVar9 - (int)pcVar10));
          local_e0 = (int *)0x1;
          ppiVar15 = &local_ec;
          if ((int *)(pcVar18 + (-(int)pcVar9 - (int)pcVar10)) != (int *)0x0) {
            ppiVar15 = &local_e0;
          }
          pcVar13 = pcVar9 + (int)((int)*ppiVar15 + (int)pcVar10);
          pcVar10 = pcVar9 + (int)pcVar10;
          if (pcVar10 != pcVar13) {
            memmove(pcVar10,pcVar13,((int)pcVar18 - (int)pcVar13) + 1);
            pcVar18 = pcVar10 + ((int)pcVar18 - (int)pcVar13);
            local_c8 = pcVar18;
          }
          local_50 = *local_e8;
          local_e8 = local_e8 + 1;
        }
        else {
          local_50 = 0xffffffff;
        }
        local_e0 = (int *)(pcVar18 + (-1 - (int)pcVar9));
        local_ec = (int *)0xffffffff;
        ppiVar15 = &local_e0;
        if ((int *)(pcVar18 + (-1 - (int)pcVar9)) == (int *)0xffffffff) {
          ppiVar15 = &local_ec;
        }
        FUN_00454cb0(&local_84,pcVar9 + 1,pcVar9 + (int)*ppiVar15 + 1);
        ppcVar12 = (char **)FUN_00839090(local_4c,&local_dc," \t\n");
        GHIDRA_PART(uchar, local_4, 0) = 6;
        if (ppcVar12 != &local_cc) {
          FUN_00454cb0(&local_cc,*ppcVar12,ppcVar12[1]);
          pcVar9 = local_cc;
          pcVar18 = local_c8;
        }
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
        if ((1 < local_44 - local_4c[0]) && (local_4c[0] != 0)) {
          FUN_00f47380(local_4c[0]);
        }
        local_ec = &local_64;
      }
      iVar17 = 0;
      iVar16 = 0;
      if (pcVar9 != pcVar18) {
        do {
          iVar14 = _stricmp(pcVar9,(char *)&_Str2_0141b2a8);
          if (iVar14 == 0) {
            if (local_dc != local_d8) {
              FUN_00429480((int *)&local_84);
              iVar17 = (int)local_c4 - (int)pcVar9;
              iVar16 = iVar17 + -1;
              bVar19 = iVar17 == 1;
LAB_0083c6a8: ;
              if ((!bVar19 && SBORROW4(iVar17,1) == iVar16 < 0) && (pcVar9 != (char *)0x0)) {
                FUN_00f47380((int)pcVar9);
              }
              if ((1 < (int)local_d4 - (int)local_dc) && (local_dc != (char *)0x0)) {
                FUN_00f47380((int)local_dc);
              }
              ExceptionList = local_c;
              return 2;
            }
            if (*local_ec == local_ec[1]) {
              FUN_00429480((int *)&local_84);
              iVar17 = (int)local_c4 - (int)pcVar9;
              iVar16 = iVar17 + -1;
              bVar19 = iVar16 == 0;
              goto LAB_0083c6a8;
            }
            puVar2 = (uint *)(local_ec[1] + -0x20);
            *puVar2 = *puVar2 | 0xc000;
            ppcVar12 = (char **)FUN_00839090(local_1c,&local_dc," \t\n");
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),7);
            if (ppcVar12 != &local_cc) {
              FUN_00454cb0(&local_cc,*ppcVar12,ppcVar12[1]);
              pcVar9 = local_cc;
              pcVar18 = local_c8;
            }
            iVar14 = local_14 - (int)local_1c[0];
            pcVar10 = local_1c[0];
          }
          else {
            local_b4 = &_Src_01667bac;
            local_b0 = &_Src_01667bac;
            local_ac = &DAT_01667bad;
            GHIDRA_PART(uchar, local_4, 0) = 8;
            if (*pcVar9 == '[') {
              iVar17 = iVar17 + 1;
              local_e0 = (int *)(pcVar18 + -(int)pcVar9);
              local_bc = (int *)&DAT_00000001;
              ppiVar15 = &local_e0;
              if ((int *)(pcVar18 + -(int)pcVar9) != (int *)0x0) {
                ppiVar15 = &local_bc;
              }
              pcVar10 = pcVar9 + (int)*ppiVar15;
              if (pcVar9 != pcVar10) {
                memmove(pcVar9,pcVar10,((int)pcVar18 - (int)pcVar10) + 1);
                pcVar18 = pcVar9 + ((int)pcVar18 - (int)pcVar10);
                local_c8 = pcVar18;
              }
            }
            local_a0 = iVar17 == iVar16;
            if (pcVar9 != pcVar18) {
              do {
                if (pcVar18[-1] != ']') break;
                pcVar10 = pcVar18 + (-1 - (int)pcVar9);
                iVar17 = iVar17 + -1;
                local_bc = (int *)(pcVar18 + (-(int)pcVar9 - (int)pcVar10));
                local_e0 = (int *)&DAT_00000001;
                ppiVar15 = &local_bc;
                if ((int *)(pcVar18 + (-(int)pcVar9 - (int)pcVar10)) != (int *)0x0) {
                  ppiVar15 = &local_e0;
                }
                pcVar13 = pcVar9 + (int)((int)*ppiVar15 + (int)pcVar10);
                pcVar10 = pcVar9 + (int)pcVar10;
                if (pcVar10 != pcVar13) {
                  memmove(pcVar10,pcVar13,((int)pcVar18 - (int)pcVar13) + 1);
                  pcVar18 = pcVar10 + ((int)pcVar18 - (int)pcVar13);
                }
              } while (pcVar9 != pcVar18);
              local_c8 = pcVar18;
            }
            puVar4 = local_e8;
            local_e8 = local_e8 + 1;
            local_a4 = (int *)*puVar4;
            if (pcVar18[-1] == '^') {
              pcVar10 = pcVar18 + (-1 - (int)pcVar9);
              local_bc = (int *)(pcVar18 + (-(int)pcVar9 - (int)pcVar10));
              local_e0 = (int *)&DAT_00000001;
              ppiVar15 = &local_bc;
              if ((int *)(pcVar18 + (-(int)pcVar9 - (int)pcVar10)) != (int *)0x0) {
                ppiVar15 = &local_e0;
              }
              pcVar13 = pcVar9 + (int)((int)*ppiVar15 + (int)pcVar10);
              pcVar10 = pcVar9 + (int)pcVar10;
              if (pcVar10 != pcVar13) {
                memmove(pcVar10,pcVar13,((int)pcVar18 - (int)pcVar13) + 1);
                pcVar18 = pcVar10 + ((int)pcVar18 - (int)pcVar13);
                local_c8 = pcVar18;
              }
              local_9c = *local_e8;
              local_e8 = local_e8 + 1;
            }
            else {
              local_9c = 0xffffffff;
            }
            FUN_00839540(param_1,(char *)&local_cc,(uint *)&local_b8,(char *)&local_b4);
            if (local_b8 == (char *)0x0) {
              local_98 = 3;
            }
            piVar8 = (int *)local_ec[1];
            if (piVar8 < (int *)local_ec[2]) {
              local_ec[1] = (int)(piVar8 + 8);
              GHIDRA_PART(uchar, local_4, 0) = 9;
              local_e0 = piVar8;
              local_bc = piVar8;
              if (piVar8 != (int *)0x0) {
                FUN_00838ab0(piVar8,&local_b8);
              }
              GHIDRA_PART(uchar, local_4, 0) = 8;
            }
            else {
              FUN_0083a3c0(local_ec,piVar8,&local_b8);
            }
            ppcVar12 = (char **)FUN_00839090(local_2c,&local_dc," \t\n");
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),10);
            if (ppcVar12 != &local_cc) {
              FUN_00454cb0(&local_cc,*ppcVar12,ppcVar12[1]);
              pcVar9 = local_cc;
              pcVar18 = local_c8;
            }
            if ((1 < local_24 - local_2c[0]) && (local_2c[0] != 0)) {
              FUN_00f47380(local_2c[0]);
            }
            iVar14 = (int)local_ac - (int)local_b4;
            pcVar10 = local_b4;
            iVar16 = iVar17;
          }
          local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
          if ((1 < iVar14) && (pcVar10 != (char *)0x0)) {
            FUN_00f47380((int)pcVar10);
          }
        } while (pcVar9 != pcVar18);
        if (iVar17 != 0) {
          FUN_00429480((int *)&local_84);
          if ((1 < (int)local_c4 - (int)pcVar9) && (pcVar9 != (char *)0x0)) {
            FUN_00f47380((int)pcVar9);
          }
          if ((int)local_d4 - (int)local_dc < 2) {
            ExceptionList = local_c;
            return 1;
          }
          if (local_dc == (char *)0x0) {
            ExceptionList = local_c;
            return 1;
          }
          FUN_00f47380((int)local_dc);
          ExceptionList = local_c;
          return 1;
        }
      }
      pcVar18 = (char *)*local_e8;
      local_e8 = local_e8 + 1;
      pcVar10 = pcVar18;
      do {
        pcVar13 = pcVar10;
        pcVar10 = pcVar13 + 1;
      } while (*pcVar13 != '\0');
      local_ec = (int *)(pcVar13 + -(int)pcVar18);
      if ((char *)((int)local_ec + 1) < (char *)0x2) {
        _Dst = &_Src_01667bac;
        local_8c = &DAT_01667bad;
      }
      else {
        _Dst = (undefined1 *)DoAllocateBuckets_e68c90((uint)((int)local_ec + 1),"ArgScript",0);
        local_8c = _Dst + (int)((int)local_ec + 1);
      }
      local_94 = _Dst;
      memcpy(_Dst,pcVar18,(size_t)local_ec);
      local_90 = _Dst + ((int)pcVar13 - (int)pcVar18);
      *local_90 = 0;
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0xb);
      if (local_e1 == '\0') {
        FUN_00455d60((void *)((int)param_1 + 0x20),_Dst,local_90);
      }
      else {
        FUN_00454cb0(&local_74,_Dst,local_90);
        FUN_0083bc50((void *)((int)param_1 + 0x44),(int *)&local_84);
      }
      if ((1 < (int)local_8c - (int)_Dst) && (_Dst != (undefined1 *)0x0)) {
        FUN_00f47380((int)_Dst);
      }
      FUN_00429480((int *)&local_84);
      iVar16 = (int)local_c4 - (int)pcVar9;
joined_r0x0083c642: ;
      if ((1 < iVar16) && (pcVar9 != (char *)0x0)) {
        FUN_00f47380((int)pcVar9);
      }
      iVar16 = (int)local_d4 - (int)local_dc;
    }
    else {
      if (*local_dc != ':') {
        if (*local_dc != '*') goto LAB_0083c057;
        local_ec = (int *)*local_e8;
        local_e8 = local_e8 + 1;
        pcVar9 = local_dc + 1;
        pcVar18 = local_dc + 2;
        pcVar10 = pcVar9;
        do {
          cVar3 = *pcVar10;
          pcVar10 = pcVar10 + 1;
        } while (cVar3 != '\0');
        pcVar13 = pcVar10 + -(int)pcVar18;
        if (pcVar13 + 1 < (char *)0x2) {
          pcVar11 = &_Src_01667bac;
          local_b0 = &DAT_01667bad;
          GHIDRA_PART(uint3, local_4, 1) = uVar6;
        }
        else {
          GHIDRA_PART(uint3, local_4, 1) = uVar6;
          pcVar11 = (char *)DoAllocateBuckets_e68c90((uint)(pcVar13 + 1),"ArgScript",0);
          local_b0 = pcVar11 + (int)(pcVar13 + 1);
        }
        local_b8 = pcVar11;
        memcpy(pcVar11,pcVar9,(size_t)pcVar13);
        local_b4 = pcVar11 + (int)(pcVar10 + -(int)pcVar18);
        *local_b4 = '\0';
        local_a8 = (int *)0x0;
        local_a4 = local_ec;
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
        FUN_0083a830((void *)((int)param_1 + 0x58),(int *)&local_b8);
        iVar16 = (int)local_b0 - (int)local_b8;
        pcVar9 = local_b8;
        goto joined_r0x0083c642;
      }
      pcVar9 = local_dc + 1;
      local_ec = (int *)*local_e8;
      pcVar18 = local_dc + 2;
      pcVar10 = pcVar9;
      do {
        cVar3 = *pcVar10;
        pcVar10 = pcVar10 + 1;
      } while (cVar3 != '\0');
      pcVar13 = pcVar10 + -(int)pcVar18;
      if (pcVar13 + 1 < (char *)0x2) {
        pcVar11 = &_Src_01667bac;
        local_b0 = &DAT_01667bad;
        local_e8 = local_e8 + 1;
      }
      else {
        local_e8 = local_e8 + 1;
        pcVar11 = (char *)DoAllocateBuckets_e68c90((uint)(pcVar13 + 1),"ArgScript",0);
        local_b0 = pcVar11 + (int)(pcVar13 + 1);
      }
      local_b8 = pcVar11;
      memcpy(pcVar11,pcVar9,(size_t)pcVar13);
      local_b4 = pcVar11 + (int)(pcVar10 + -(int)pcVar18);
      *local_b4 = '\0';
      local_a8 = local_ec;
      local_a4 = (int *)0x0;
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
      FUN_0083a830((void *)((int)param_1 + 0x58),(int *)&local_b8);
      if ((1 < (int)local_b0 - (int)local_b8) && (local_b8 != (char *)0x0)) {
        FUN_00f47380((int)local_b8);
      }
      iVar16 = (int)local_d4 - (int)local_dc;
    }
    local_4 = 0xffffffff;
    if ((1 < iVar16) && (local_dc != (char *)0x0)) {
      FUN_00f47380((int)local_dc);
    }
    param_3 = (char *)*local_e8;
    local_e8 = local_e8 + 1;
  } while( true );
}
#undef local_ec
#undef local_e8
#undef local_e1
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_bc
#undef local_b8
#undef local_b4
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
#undef local_84
#undef local_80
#undef local_7c
#undef local_74
#undef local_70
#undef local_6c
#undef local_64
#undef local_60
#undef local_5c
#undef local_50
#undef local_4c
#undef local_44
#undef local_3c
#undef local_34
#undef local_2c
#undef local_24
#undef local_1c
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0083c750 @ 0x0083c750 (SporeApp(V2).c:658982)
void FUN_0083c750(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_0141b5ac;
  return;
}

// FUN_0083c760 @ 0x0083c760 (SporeApp(V2).c:658991) [vcall_this]
int FUN_0083c760(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 2;
  *piVar1 = *piVar1 + -1;
  iVar2 = param_1[2];
  if (*piVar1 == 0) {
    (**(code **)(*param_1 + 0x14))((void *)(param_1), 1);
    iVar2 = 0;
  }
  return iVar2;
}

// OnRegister_021cf0 @ 0x0083c780 (SporeApp(V2).c:659009)
void OnRegister_021cf0(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 0xc) = param_2;
  return;
}

// FUN_0083c7c0 @ 0x0083c7c0 (SporeApp(V2).c:659019)
void FUN_0083c7c0(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_0141b5c4;
  return;
}

// EA_ArgScript_cCommandBase_OnRegister @ 0x0083c7f0 (SporeApp(V2).c:659028)
void EA_ArgScript_cCommandBase_OnRegister(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}

// EA_ArgScript_cCommandBase_cCommandBase_022040 @ 0x0083c800 (SporeApp(V2).c:659037) [ci_lift, unknown_ret]
undefined4 EA_ArgScript_cCommandBase_cCommandBase_022040_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_0141b5ac;
  param_1[1] = 0;
  param_1[2] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0083c840 @ 0x0083c840 (SporeApp(V2).c:659048)
void FUN_0083c840(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_0141b5c4;
  param_1[1] = 0;
  param_1[2] = 0;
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

// FUN_0083cc30 @ 0x0083cc30 (SporeApp(V2).c:659223) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_0083cc30_ghidra(void *this, char *param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  uint uVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  undefined *_Dst;
  int *piVar5;
  int unaff_EBX;
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(char *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  pvStack_c = ExceptionList;
  local_1c = (undefined *)0x0;
  local_18 = (char *)0x0;
  local_14 = (undefined *)0x0;
  pcVar3 = param_1;
  do {
    pcVar4 = pcVar3;
    pcVar3 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  uVar1 = ((int)pcVar4 - (int)param_1) + 1;
  if (uVar1 < 2) {
    _Dst = &_Src_01667bac;
    local_14 = &DAT_01667bad;
    ExceptionList = &pvStack_c;
  }
  else {
    ExceptionList = &pvStack_c;
    _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar1,"ArgScript",0);
    local_14 = _Dst + uVar1;
  }
  local_1c = _Dst;
  memcpy(_Dst,param_1,(int)pcVar4 - (int)param_1);
  local_18 = pcVar4 + ((int)_Dst - (int)param_1);
  *local_18 = '\0';
  local_4 = 0;
  EA_ArgScript_MakeCaseInsensitive((int *)&local_1c);
  piVar5 = (int *)FUN_0083cb70((void *)((int)this + 0x10),(int *)&local_1c);
  piVar2 = (int *)*piVar5;
  if (param_2 != piVar2) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 0xc))((void *)(param_2));
    }
    *piVar5 = (int)param_2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    }
  }
  (**(code **)(*param_2 + 8))((void *)(param_2), *(undefined4 *)((int)this + 4),*(undefined4 *)((int)this + 0xc));
  if ((1 < (int)local_1c - unaff_EBX) && (unaff_EBX != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  ExceptionList = local_14;
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef pvStack_c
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

// FUN_0083cd90 @ 0x0083cd90 (SporeApp(V2).c:659302)
void FUN_0083cd90(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_0141b5e4;
  FUN_0083cad0(param_1[5],param_1[6]);
  param_1[7] = 0;
  if (1 < (uint)param_1[6]) {
    FUN_00f47380(param_1[5]);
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

// FUN_0083ce90 @ 0x0083ce90 (SporeApp(V2).c:659362)
void FUN_0083ce90(int *param_1)
{
  int iVar1;
  
  iVar1 = isspace((uint)*(byte *)*param_1);
  while (iVar1 != 0) {
    *param_1 = *param_1 + 1;
    iVar1 = isspace((uint)*(byte *)*param_1);
  }
  return;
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
