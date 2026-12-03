/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bd1c00 @ 0x00bd1c00 (SporeApp(V2).c:1257114)
undefined4 * FUN_00bd1c00(undefined4 *param_1)
{
  SP_cBuilding_cBuilding(param_1);
  *param_1 = &PTR_FUN_01467760;
  param_1[1] = &PTR_LAB_0146774c;
  param_1[0xd] = &PTR_LAB_01467688;
  param_1[0x42] = &PTR_LAB_01467668;
  param_1[0x48] = &PTR_LAB_01467600;
  param_1[0x7a] = &PTR_LAB_014675d8;
  return param_1;
}

// FUN_00bd1c40 @ 0x00bd1c40 (SporeApp(V2).c:1257129)
undefined4 * FUN_00bd1c40(undefined4 *param_1)
{
  SP_cBuilding_cBuilding(param_1);
  *param_1 = &PTR_FUN_01467998;
  param_1[1] = &PTR_LAB_01467984;
  param_1[0xd] = &PTR_LAB_014678c0;
  param_1[0x42] = &PTR_LAB_014678a0;
  param_1[0x48] = &PTR_LAB_01467838;
  param_1[0x7a] = &PTR_LAB_01467814;
  return param_1;
}

// FUN_00bd1c80 @ 0x00bd1c80 (SporeApp(V2).c:1257144)
undefined4 * FUN_00bd1c80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01467998;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01467984;
  *(undefined ***)((int)this + 0x34) = &PTR_LAB_014678c0;
  *(undefined ***)((int)this + 0x108) = &PTR_LAB_014678a0;
  *(undefined ***)((int)this + 0x120) = &PTR_LAB_01467838;
  *(undefined ***)((int)this + 0x1e8) = &PTR_LAB_01467814;
  FUN_00bd0dd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00bd2310 @ 0x00bd2310 (SporeApp(V2).c:1257162) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_0168b66c
#undef DAT_0168b670
#undef DAT_0168b674
#define DAT_0168b66c (*(undefined4 *)GIMG(0x168b66c))
#define DAT_0168b670 (*(undefined4 *)GIMG(0x168b670))
#define DAT_0168b674 (*(undefined4 *)GIMG(0x168b674))
void FUN_00bd2310_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  
  *(int *)((int)this + 0x654) = DAT_0168b66c;
  *(int *)((int)this + 0x658) = DAT_0168b670;
  *(int *)((int)this + 0x65c) = DAT_0168b674;
  *(undefined1 *)((int)this + 0xda) = 0;
  *(undefined1 *)((int)this + 0xa5) = 1;
  FUN_00b18550(this,param_1);
  piVar7 = *(int **)((int)this + 0x688);
  if (param_1 != piVar7) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x688) = param_1;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  iVar6 = *(int *)((int)this + 0x34);
  iVar2 = (**(code **)(*param_1 + 0x6c))((void *)(param_1));
  iVar2 = FUN_00bebe10(iVar2);
  (**(code **)(iVar6 + 0x94))(iVar2);
  FUN_00bd0000((int)this);
  piVar7 = *(int **)((int)this + 0x690);
  piVar1 = *(int **)((int)this + 0x68c);
  if (piVar7 != piVar1) {
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    *(int **)((int)this + 0x68c) = piVar7;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c05) {
    uVar4 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    pvVar5 = (void *)FUN_00b3d2a0();
    iVar6 = FUN_00ba9370(pvVar5,uVar4);
    if (iVar6 != 0) {
      iVar6 = FUN_00c317a0(iVar6);
      goto LAB_00bd240b;
    }
  }
  iVar6 = 0;
LAB_00bd240b: ;
  FUN_00bd15a0(this,iVar6);
  piVar7 = (int *)FUN_00b3d260();
  (**(code **)(*piVar7 + 0x38))((void *)(piVar7), (int *)((int)this + 0x51c));
  if (puVar3 == &DAT_01654c05) {
    if (*(int *)((int)this + 0x688) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)((int)this + 0x688) + 500;
    }
    (**(code **)(*(int *)((int)this + 0x51c) + 0xc))((void *)((int)this + 0x51c), DAT_0169ebbc,iVar6,0);
  }
  *(undefined4 *)((int)this + 0x224) = 5;
  piVar7 = (int *)DoAllocateBuckets_e68c90(0x24,"Simulator/cTurretRotatorLocomotion",0);
  if (piVar7 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7[2] = (int)&PTR_FUN_013ec458;
    piVar7[3] = 0;
    *piVar7 = (int)&PTR_FUN_01466c48;
    piVar7[2] = (int)&PTR_LAB_0147510c;
    piVar7[4] = 1;
    piVar7[5] = 0;
    piVar7[6] = DAT_0168b66c;
    piVar7[7] = DAT_0168b670;
    piVar7[8] = DAT_0168b674;
  }
  FUN_00c421b0((int *)((int)this + 0x34),piVar7);
  pvVar5 = (void *)FUN_00b3d300();
  piVar7 = FUN_00b20c60(pvVar5,0x2e72cae);
  if (piVar7 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x2e71a5a);
  }
  piVar1 = *(int **)((int)this + 0x6a0);
  if (piVar7 != piVar1) {
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    *(int **)((int)this + 0x6a0) = piVar7;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(void **)((int)this + 0x6a0) != (void *)0x0) {
    FUN_00c3f2d0(*(void **)((int)this + 0x6a0),this);
    pvVar5 = *(void **)((int)this + 0x6a0);
    uVar8 = (**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34), 0x40c00000);
    FUN_00c3f160(pvVar5,uVar8);
  }
  return;
}
#undef DAT_0168b66c
#undef DAT_0168b670
#undef DAT_0168b674
#define DAT_0168b66c (*(float *)GIMG(0x168b66c))
#define DAT_0168b670 (*(float *)GIMG(0x168b670))
#define DAT_0168b674 (*(float *)GIMG(0x168b674))

// FUN_00bd2600 @ 0x00bd2600 (SporeApp(V2).c:1257276)
#undef DAT_0168b66c
#undef DAT_0168b670
#undef DAT_0168b674
#undef DAT_0168bc38
#define DAT_0168b66c (*(undefined4 *)GIMG(0x168b66c))
#define DAT_0168b670 (*(undefined4 *)GIMG(0x168b670))
#define DAT_0168b674 (*(undefined4 *)GIMG(0x168b674))
#define DAT_0168bc38 (*(float *)GIMG(0x168bc38))
undefined4 * FUN_00bd2600(undefined4 *param_1)
{
  SP_cBuilding_cBuilding(param_1);
  *param_1 = &PTR_FUN_01467c28;
  param_1[1] = &PTR_LAB_01467c14;
  param_1[0xd] = &PTR_LAB_01467b50;
  param_1[0x42] = &PTR_LAB_01467b30;
  param_1[0x48] = &PTR_LAB_01467ac8;
  param_1[0x7a] = &PTR_LAB_01467aa4;
  param_1[0xd1] = 0;
  param_1[0xd2] = 0;
  param_1[0xd3] = 0;
  *(undefined2 *)(param_1 + 0xe2) = 0;
  *(undefined2 *)((int)param_1 + 0x38a) = 0;
  param_1[0xe3] = DAT_0168b66c;
  param_1[0xe4] = DAT_0168b670;
  param_1[0xe5] = DAT_0168b674;
  param_1[0xe6] = 0x3f800000;
  FUN_0041cb40(param_1 + 0xe7,&DAT_0168bc38);
  *(undefined1 *)(param_1 + 0x29) = 1;
  return param_1;
}
#undef DAT_0168b66c
#undef DAT_0168b670
#undef DAT_0168b674
#undef DAT_0168bc38
#define DAT_0168b66c (*(float *)GIMG(0x168b66c))
#define DAT_0168b670 (*(float *)GIMG(0x168b670))
#define DAT_0168b674 (*(float *)GIMG(0x168b674))
#define DAT_0168bc38 (*(undefined4 *)GIMG(0x168bc38))

// FUN_00bd27d0 @ 0x00bd27d0 (SporeApp(V2).c:1257302)
void FUN_00bd27d0(undefined4 *param_1)
{
  uint uVar1;
  
  *param_1 = &PTR_FUN_01467c28;
  param_1[1] = &PTR_LAB_01467c14;
  param_1[0xd] = &PTR_LAB_01467b50;
  param_1[0x42] = &PTR_LAB_01467b30;
  param_1[0x48] = &PTR_LAB_01467ac8;
  param_1[0x7a] = &PTR_LAB_01467aa4;
  FUN_00bd17e0(param_1[0xd1],param_1[0xd2]);
  uVar1 = param_1[0xd1];
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  FUN_00bd0dd0(param_1);
  return;
}

// FUN_00bd2840 @ 0x00bd2840 (SporeApp(V2).c:1257324) [ci_lift, code_label, frame, regvars, reloc_const, vcall_this]
undefined1 FUN_00bd2840_ghidra(undefined4 *param_1, LPCWSTR param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00bd2945();
  int iVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 unaff_ESI;
  int iVar7;
  undefined4 unaff_EDI;
  bool bVar8;
  int *unaff_retaddr;
  wchar_t *pwVar9;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define pwStack_24 GHIDRA_FVAR(wchar_t *, 0x24)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*(int *)(param_3 + 8) != *(int *)(param_3 + 0x18)) {
    bVar8 = param_2 == (LPCWSTR)0x0;
    if (bVar8) {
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
    if (((bVar8) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar8) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar9 = local_20;
    if (local_20 == local_1c) {
      pwVar9 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar9);
    iVar7 = *(int *)(param_3 + 8);
    iVar1 = *(int *)(param_3 + 0x10);
    iVar6 = *(int *)(param_3 + 0x14);
    iVar2 = *(int *)(param_3 + 0x18);
    while (iVar7 != iVar2) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00bd2945: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00675990(unaff_retaddr,(LPCWSTR)0x0,iVar7,((int)GIMG(0x1401158)));
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00bd2945;
      }
      iVar7 = iVar7 + 4;
      if (iVar7 == iVar1) {
        iVar7 = *(int *)(iVar6 + 4);
        iVar6 = iVar6 + 4;
        iVar1 = iVar7 + 0x100;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    pwVar9 = pwStack_24;
    if (pwStack_24 == local_20) {
      pwVar9 = L"list";
    }
    (**(code **)(*unaff_retaddr + 4))((void *)(unaff_retaddr), pwVar9);
    if ((2 < (int)((int)local_20 - (int)pwStack_24 & 0xfffffffeU)) && (pwStack_24 != (wchar_t *)0x0)
       ) {
      FUN_00f47380((int)pwStack_24);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef pwStack_24
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00bd29b0 @ 0x00bd29b0 (SporeApp(V2).c:1257410)
undefined4 * FUN_00bd29b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00bd27d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00bd29d0 @ 0x00bd29d0 (SporeApp(V2).c:1257422)
void * FUN_00bd29d0(undefined2 *param_1, undefined2 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00b778b0(param_3,param_1);
    }
    param_1 = param_1 + 0x632;
    param_3 = (void *)((int)param_3 + 0xc64);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00bd2a10 @ 0x00bd2a10 (SporeApp(V2).c:1257440)
void * FUN_00bd2a10(ushort *param_1, ushort *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00537dc0(param_3,param_1);
    *(undefined4 *)((int)param_3 + 0x38) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)((int)param_3 + 0x3c) = *(undefined4 *)(param_1 + 0x1e);
    *(undefined4 *)((int)param_3 + 0x40) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)((int)param_3 + 0x44) = *(undefined4 *)(param_1 + 0x22);
    *(undefined4 *)((int)param_3 + 0x48) = *(undefined4 *)(param_1 + 0x24);
    FUN_00473500((void *)((int)param_3 + 0x4c),(uint *)(param_1 + 0x26));
    param_1 = param_1 + 0x632;
    param_3 = (void *)((int)param_3 + 0xc64);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00bd2a80 @ 0x00bd2a80 (SporeApp(V2).c:1257462)
void * FUN_00bd2a80(ushort *param_1, ushort *param_2, void *param_3)
{
  ushort *puVar1;
  void *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -0x632;
    this = (void *)((int)param_3 + -0xc64);
    FUN_00537dc0(this,puVar1);
    *(undefined4 *)((int)param_3 + -0xc2c) = *(undefined4 *)(param_2 + -0x616);
    *(undefined4 *)((int)param_3 + -0xc28) = *(undefined4 *)(param_2 + -0x614);
    *(undefined4 *)((int)param_3 + -0xc24) = *(undefined4 *)(param_2 + -0x612);
    *(undefined4 *)((int)param_3 + -0xc20) = *(undefined4 *)(param_2 + -0x610);
    *(undefined4 *)((int)param_3 + -0xc1c) = *(undefined4 *)(param_2 + -0x60e);
    FUN_00473500((void *)((int)param_3 + -0xc18),(uint *)(param_2 + -0x60c));
    param_2 = puVar1;
    param_3 = this;
  } while (puVar1 != param_1);
  return this;
}

// FUN_00bd2af0 @ 0x00bd2af0 (SporeApp(V2).c:1257489) [frame, vcall_this]
void FUN_00bd2af0(int param_1)
{
  GHIDRA_FRAME(0x110);
  float *pfVar1;
  void *this;
  float *pfVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define uStack_10c GHIDRA_FVAR(uint, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define auStack_70 GHIDRA_FARR(ushort, [2], 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define afStack_24 GHIDRA_FARR(float, [4], 0x24)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar5 = (*(int *)(param_1 + 0x2a4) - *(int *)(param_1 + 0x2a0)) / 0xc;
  FUN_00473810((void *)(param_1 + 0x2c8),uVar5);
  FUN_00473810((void *)(param_1 + 0x2dc),uVar5);
  fVar7 = (float10)(**(code **)(*(int *)(param_1 + 0x34) + 0x34))((void *)(param_1 + 0x34));
  fStack_dc = (float)fVar7;
  pfVar1 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x30))((void *)(param_1 + 0x34));
  fStack_f0 = *pfVar1;
  fStack_ec = pfVar1[1];
  fStack_e8 = pfVar1[2];
  fStack_e4 = pfVar1[3];
  pfVar1 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  if (0 < (int)uVar5) {
    fStack_b0 = fStack_ec * fStack_ec;
    fStack_7c = fStack_ec * fStack_f0;
    fStack_84 = fStack_e8 * fStack_e8;
    fStack_98 = fStack_e8 * fStack_f0;
    fStack_88 = fStack_e8 * fStack_e4;
    fStack_b8 = fStack_e8 * fStack_ec;
    fStack_9c = fStack_f0 * fStack_f0;
    fStack_74 = fStack_e4 * fStack_f0;
    fStack_78 = fStack_7c - fStack_88;
    fStack_c4 = fStack_e4 * fStack_ec;
    fStack_a8 = fStack_c4 + fStack_98;
    fStack_a0 = 1.0 - (fStack_84 + fStack_b0) * 2.0;
    fStack_c0 = fStack_b8 - fStack_74;
    fStack_80 = fStack_88 + fStack_7c;
    fStack_bc = 1.0 - (fStack_84 + fStack_9c) * 2.0;
    fStack_ac = fStack_74 + fStack_b8;
    fStack_b4 = fStack_98 - fStack_c4;
    fStack_a4 = 1.0 - (fStack_b0 + fStack_9c) * 2.0;
    iVar4 = 0;
    do {
      iVar3 = *(int *)(param_1 + 0x2a0);
      fVar9 = *(float *)(iVar3 + iVar4) * fStack_dc;
      fVar10 = *(float *)(iVar3 + 4 + iVar4) * fStack_dc;
      fVar8 = *(float *)(iVar3 + iVar4 + 8) * fStack_dc;
      fStack_d8 = fStack_98;
      fStack_e0 = fStack_c4;
      fStack_d4 = fStack_7c;
      fStack_f4 = fStack_b8;
      fStack_104 = ((fStack_b8 - fStack_74) * fVar8 + (fStack_88 + fStack_7c) * fVar9) * 2.0 +
                   (1.0 - (fStack_84 + fStack_9c) * 2.0) * fVar10 + pfVar1[1];
      fStack_100 = ((fStack_74 + fStack_b8) * fVar10 + (fStack_98 - fStack_c4) * fVar9) * 2.0 +
                   (1.0 - (fStack_b0 + fStack_9c) * 2.0) * fVar8 + pfVar1[2];
      fStack_108 = *pfVar1 + ((fStack_7c - fStack_88) * fVar10 + (fStack_c4 + fStack_98) * fVar8) *
                             2.0 + (1.0 - (fStack_84 + fStack_b0) * 2.0) * fVar9;
      pfVar2 = &fStack_108;
      pfVar6 = &fStack_d0;
      fStack_fc = fStack_b0;
      fStack_f8 = fStack_9c;
      this = (void *)FUN_00b3d350();
      pfVar2 = (float *)FUN_00b815a0(this,pfVar6,pfVar2);
      fStack_108 = *pfVar2;
      fStack_104 = pfVar2[1];
      fStack_100 = pfVar2[2];
      iVar3 = *(int *)(param_1 + 0x2c8);
      *(float *)(iVar3 + iVar4) = fStack_108;
      iVar3 = iVar3 + iVar4;
      *(float *)(iVar3 + 4) = fStack_104;
      *(float *)(iVar3 + 8) = fStack_100;
      iVar3 = *(int *)(param_1 + 0x2b4);
      fVar8 = *(float *)(iVar3 + 4 + iVar4);
      fVar9 = *(float *)(iVar3 + 8 + iVar4);
      fVar10 = *(float *)(iVar3 + iVar4);
      pfVar2 = (float *)(*(int *)(param_1 + 0x2dc) + iVar4);
      iVar4 = iVar4 + 0xc;
      uVar5 = uVar5 - 1;
      *pfVar2 = (fVar9 * fStack_a8 + fVar8 * fStack_78) * 2.0 + fVar10 * fStack_a0;
      pfVar2[1] = (fStack_80 * fVar10 + fStack_c0 * fVar9) * 2.0 + fVar8 * fStack_bc;
      pfVar2[2] = (fStack_b4 * fVar10 + fStack_ac * fVar8) * 2.0 + fVar9 * fStack_a4;
    } while (uVar5 != 0);
  }
  *(undefined1 *)(param_1 + 0x2f0) = 1;
  pfVar2 = FUN_0059c190(auStack_70,&fStack_f0);
  fStack_34 = *pfVar1;
  fStack_30 = pfVar1[1];
  pfVar6 = afStack_24;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *pfVar6 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar6 = pfVar6 + 1;
  }
  fStack_2c = pfVar1[2];
  uStack_10c = (*(int *)(param_1 + 0x2f8) - *(int *)(param_1 + 0x2f4)) / 0x38;
  FUN_0041e3b0((int *)(param_1 + 0x308),uStack_10c);
  if (0 < (int)uStack_10c) {
    fStack_94 = afStack_24[0];
    uStack_90 = afStack_24[1];
    uStack_8c = afStack_24[2];
    fStack_f0 = afStack_24[3];
    fStack_ec = fStack_14;
    fStack_e8 = fStack_10;
    fStack_d0 = fStack_c;
    uStack_cc = uStack_8;
    uStack_c8 = uStack_4;
    iVar4 = 0;
    do {
      auStack_70[1] = 3;
      auStack_70[0] = 6;
      fStack_50 = fStack_f0;
      fStack_5c = fStack_94;
      fStack_6c = fStack_34;
      uStack_58 = uStack_90;
      fStack_44 = fStack_d0;
      fStack_4c = fStack_ec;
      fStack_68 = fStack_30;
      fStack_48 = fStack_e8;
      fStack_64 = fStack_2c;
      uStack_40 = uStack_cc;
      fStack_60 = fStack_dc;
      uStack_54 = afStack_24[2];
      uStack_3c = uStack_c8;
      FUN_0040ccb0(auStack_70,(ushort *)(*(int *)(param_1 + 0x2f4) + iVar4));
      FUN_00537dc0((void *)(*(int *)(param_1 + 0x308) + iVar4),auStack_70);
      iVar4 = iVar4 + 0x38;
      uStack_10c = uStack_10c - 1;
    } while (uStack_10c != 0);
  }
  if (*(int *)(param_1 + 0x1f0) != 0) {
    FUN_00be0020(*(int *)(param_1 + 0x1f0));
  }
  return;
}
#undef uStack_10c
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef fStack_fc
#undef fStack_f8
#undef fStack_f4
#undef fStack_f0
#undef fStack_ec
#undef fStack_e8
#undef fStack_e4
#undef fStack_e0
#undef fStack_dc
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef uStack_cc
#undef uStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef uStack_90
#undef uStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef auStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef uStack_58
#undef uStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef uStack_40
#undef uStack_3c
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef afStack_24
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef uStack_8
#undef uStack_4

// FUN_00bd3280 @ 0x00bd3280 (SporeApp(V2).c:1257692) [code_label, vcall_this]
uint FUN_00bd3280(void *this, int *param_1)
{
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  uint uVar2;
  void *this_00;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint local_c;
  
  if (param_1[0x2c8] == 1) {
    if (this == (void *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (int)this + 0x34;
    }
    uVar2 = FUN_00c9fee0((int)param_1);
    if (uVar2 == uVar4) {
      return uVar2 & 0xffffff00;
    }
  }
  this_00 = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,0x18c6de8);
  iVar7 = *(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2;
  uVar4 = 0;
  local_c = 0;
  if (0 < iVar7) {
    do {
      piVar1 = *(int **)(*(int *)(pcVar3 + 4) + local_c * 4);
      if (piVar1 != param_1) {
        iVar5 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
        iVar6 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
        if ((iVar5 == iVar6) && (piVar1[0x2c8] == 1)) {
          if (this == (void *)0x0) {
            iVar5 = 0;
          }
          else {
            iVar5 = (int)this + 0x120;
          }
          iVar6 = (**(code **)(piVar1[0x142] + 0x54))((void *)(piVar1 + 0x142));
          if (iVar6 == iVar5) {
            return CONCAT31((int3)((uint)iVar6 >> 8),1);
          }
        }
      }
      uVar4 = local_c + 1;
      local_c = uVar4;
    } while ((int)uVar4 < iVar7);
  }
  return uVar4 & 0xffffff00;
}

// FUN_00bd3380 @ 0x00bd3380 (SporeApp(V2).c:1257750) [frame, vcall_this]
void FUN_00bd3380(void *this, float *param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  local_10 = 5.0;
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c10) {
    local_10 = 0.0;
  }
  piVar4 = (int *)((int)this + -0x34);
  iVar3 = (**(code **)(*(int *)((int)this + -0x34) + 0x84))((void *)((int)this + -0x34));
  if (iVar3 != 0) {
    iVar3 = (**(code **)(*piVar4 + 0x84))((void *)(piVar4));
    if (*(int *)(iVar3 + 0x324) != 0) {
      iVar3 = (**(code **)(*piVar4 + 0x84))((void *)(piVar4));
      fVar5 = FUN_00bebe40(*(int *)(iVar3 + 0x324));
      local_10 = (float)fVar5;
    }
  }
  *(float *)((int)this + 0x314) = *param_1;
  *(float *)((int)this + 0x318) = param_1[1];
  *(float *)((int)this + 0x31c) = param_1[2];
  fStack_c = *param_1;
  fVar1 = 1.0 / SQRT(fStack_c * fStack_c + param_1[1] * param_1[1] + param_1[2] * param_1[2] + 1e-08
                    );
  fStack_c = fStack_c + fStack_c * fVar1 * local_10;
  fStack_8 = param_1[1] + param_1[1] * fVar1 * local_10;
  fStack_4 = param_1[2] + param_1[2] * fVar1 * local_10;
  FUN_00c88670(this,&fStack_c);
  FUN_00bd2af0((int)piVar4);
  piVar4 = (int *)(**(code **)(*piVar4 + 0x30))((void *)(piVar4));
  if (piVar4 != (int *)0x0) {
    puVar2 = (undefined *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    if (puVar2 == &DAT_018c43e8) {
      FUN_00bd7f20((int)piVar4);
    }
  }
  if (*(int *)((int)this + 0x310) != 0) {
    (**(code **)(*(int *)(*(int *)((int)this + 0x310) + 0x70) + 0x38))((void *)(*(int *)((int)this + 0x310) + 0x70), &fStack_c);
  }
  return;
}
#undef local_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00bd3550 @ 0x00bd3550 (SporeApp(V2).c:1257804) [code_label, vcall_this]
uint FUN_00bd3550(void *this, int *param_1)
{
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  uint uVar2;
  void *this_00;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint local_c;
  
  if (param_1[0x2c8] == 1) {
    if (this == (void *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (int)this + 0x34;
    }
    uVar2 = FUN_00c9fee0((int)param_1);
    if (uVar2 == uVar4) {
      return uVar2 & 0xffffff00;
    }
  }
  this_00 = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,0x18c6de8);
  iVar7 = *(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2;
  uVar4 = 0;
  local_c = 0;
  if (0 < iVar7) {
    do {
      piVar1 = *(int **)(*(int *)(pcVar3 + 4) + local_c * 4);
      if (piVar1 != param_1) {
        iVar5 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
        iVar6 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
        if ((iVar5 == iVar6) && (piVar1[0x2c8] == 1)) {
          if (this == (void *)0x0) {
            iVar5 = 0;
          }
          else {
            iVar5 = (int)this + 0x34;
          }
          iVar6 = FUN_00c9fee0((int)piVar1);
          if (iVar6 == iVar5) {
            return CONCAT31((int3)((uint)iVar6 >> 8),1);
          }
        }
      }
      uVar4 = local_c + 1;
      local_c = uVar4;
    } while ((int)uVar4 < iVar7);
  }
  return uVar4 & 0xffffff00;
}

// FUN_00bd3640 @ 0x00bd3640 (SporeApp(V2).c:1257862) [vcall_this]
void FUN_00bd3640(void *this, float *param_1)
{
  int *piVar1;
  undefined *puVar2;
  
  if (((*param_1 != *(float *)((int)this + 4)) || (param_1[1] != *(float *)((int)this + 8))) ||
     (param_1[2] != *(float *)((int)this + 0xc))) {
    FUN_00c88670(this,param_1);
    FUN_00bd2af0((int)this + -0x34);
    piVar1 = (int *)(**(code **)(*(int *)((int)this + -0x34) + 0x30))((void *)((int)this + -0x34));
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      if (puVar2 == &DAT_018c43e8) {
        FUN_00bd7f20((int)piVar1);
      }
    }
    *(undefined1 *)((int)this + 0x30c) = 1;
  }
  return;
}

// FUN_00bd36c0 @ 0x00bd36c0 (SporeApp(V2).c:1257886) [vcall_this]
void FUN_00bd36c0(void *this, float *param_1)
{
  int *piVar1;
  undefined *puVar2;
  
  if ((((*param_1 != *(float *)((int)this + 0x10)) || (param_1[1] != *(float *)((int)this + 0x14)))
      || (param_1[2] != *(float *)((int)this + 0x18))) ||
     (param_1[3] != *(float *)((int)this + 0x1c))) {
    FUN_00c886d0(this,param_1);
    FUN_00bd2af0((int)this + -0x34);
    piVar1 = (int *)(**(code **)(*(int *)((int)this + -0x34) + 0x30))((void *)((int)this + -0x34));
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      if (puVar2 == &DAT_018c43e8) {
        FUN_00bd7f20((int)piVar1);
      }
    }
    *(undefined1 *)((int)this + 0x30c) = 1;
  }
  return;
}

// FUN_00bd3750 @ 0x00bd3750 (SporeApp(V2).c:1257918) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint FUN_00bd3750_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00bd3986();
  extern uint LAB_00bd39ba();
  undefined4 stack0xffffffb0;
  undefined4 stack0xffffffb8;
  undefined4 stack0xffffffbc;
  undefined4 stack0xffffffc0;
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  ushort *this_00;
  char cVar12;
  uint uVar13;
  undefined *puVar14;
  undefined4 *puVar15;
  float *pfVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  short *psVar20;
  undefined4 uVar21;
  int *unaff_EBP;
  int *unaff_ESI;
  int iVar22;
  int iVar23;
  bool bVar24;
  int **ppiVar25;
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define apiStack_34 GHIDRA_FARR(int *, [2], 0x34)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_1c = this;
  uVar13 = FUN_00c8a550(this,param_1);
  if ((char)uVar13 == '\0') {
    return uVar13;
  }
  puVar14 = (undefined *)FUN_00b5b800();
  if (puVar14 != &DAT_01654c10) {
    puVar15 = FUN_00bcebc0();
    local_18 = *puVar15;
    local_14 = puVar15[1];
    local_10 = puVar15[2];
    pfVar16 = (float *)FUN_00bcec50();
    local_c = *pfVar16;
    local_8 = pfVar16[1];
    local_4 = pfVar16[2];
    FUN_00c893f0(this,&local_c);
  }
  if ((*(int *)(*(uint *)((int)this + 0x9c) + 0x90) == 0) || (*(char *)((int)this + 0x1fc) != '\0'))
  {
    return *(uint *)((int)this + 0x9c) & 0xffffff00;
  }
  iVar17 = (**(code **)(*(int *)this + 0xac))((void *)(this));
  if (iVar17 != 0) {
    puVar14 = (undefined *)FUN_00b5b800();
    if (puVar14 == &DAT_01654c10) {
      *(uint *)(iVar17 + 4) = *(uint *)(iVar17 + 4) & 0xfffff7fb;
      *(undefined4 *)(iVar17 + 0x4c) = DAT_0156d6fc;
      *(undefined4 *)(iVar17 + 0x50) = DAT_0156d700;
      *(undefined4 *)(iVar17 + 0x54) = DAT_0156d704;
      if (*(int *)(iVar17 + 0x90) != 0) {
        param_1 = (int *)((uint)param_1 & 0xffffff00);
        FUN_006a0ca0(*(int **)(*(int *)((int)this + 0x9c) + 0x90),0x4e5f251c,1,&param_1);
        param_1 = (int *)((uint)param_1 & 0xffffff00);
        FUN_006a0ca0(*(int **)(*(int *)((int)this + 0x9c) + 0x90),0xd4b5ed03,1,&param_1);
      }
    }
    else {
      *(uint *)(iVar17 + 4) = *(uint *)(iVar17 + 4) | 4;
      iVar22 = (**(code **)(*(int *)((int)this + -0x34) + 0x84))((void *)((int)this + -0x34));
      puVar15 = (undefined4 *)FUN_00bd99e0(iVar22);
      *(undefined4 *)(iVar17 + 0x4c) = *puVar15;
      *(undefined4 *)(iVar17 + 0x50) = puVar15[1];
      *(undefined4 *)(iVar17 + 0x54) = puVar15[2];
      *(uint *)(iVar17 + 4) = *(uint *)(iVar17 + 4) | 0x20;
    }
    *(uint *)(iVar17 + 4) = *(uint *)(iVar17 + 4) | 0x400;
  }
  pfVar16 = (float *)(**(code **)(*(int *)this + 0x98))((void *)(this));
  fVar9 = pfVar16[2];
  local_8 = pfVar16[1];
  fVar10 = *pfVar16;
  param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),((uint)fVar9 & 0xff00) == 0x7e00);
  apiStack_34[0] = (int *)0x0;
  uStack_2c = 0;
  piVar18 = (int *)FUN_0067dcd0();
  piVar19 = apiStack_34[0];
  if (apiStack_34[0] != (int *)0x0) {
    apiStack_34[0] = (int *)0x0;
    (**(code **)(*piVar19 + 4))((void *)(piVar19));
  }
  ppiVar25 = apiStack_34;
  local_8 = 4.110429e-37;
  pfVar16 = &local_c;
  local_c = fVar10;
  local_4 = fVar9;
  cVar12 = (**(code **)(*piVar18 + 0xc))((void *)(piVar18), pfVar16,ppiVar25,0,0);
  if (cVar12 == '\0') {
LAB_00bd3986: ;
    uVar21 = FUN_006a1400(*(int **)(*(int *)((int)this + 0x9c) + 0x90),0x43afa7e,(int)this + 0x244,
                          pfVar16,ppiVar25);
    if ((char)uVar21 == '\0') {
      bVar24 = (char)local_14 == '\0';
      local_14 = local_14 & 0xffffff00;
      if (bVar24) goto LAB_00bd39ba;
    }
  }
  else {
    if (unaff_ESI == (int *)0x0) {
      piVar19 = (int *)0x0;
    }
    else {
      piVar19 = (int *)(**(code **)(*unaff_ESI + 0xc))((void *)(unaff_ESI), 0x30bdee3);
    }
    FUN_00b5f950(&stack0xffffffbc,piVar19);
    if (unaff_EBP == (int *)0x0) goto LAB_00bd3986;
    psVar20 = (short *)FUN_00414e10((int)unaff_EBP);
    FUN_005c3d90((void *)((int)this + 0x244),psVar20);
  }
  local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),1);
LAB_00bd39ba: ;
  uVar13 = 0;
  uStack_3c = 0;
  iVar17 = 0;
  FUN_005f5930((undefined4 *)((int)this + 0x2c0));
  piVar19 = *(int **)(*(int *)((int)this + 0x9c) + 0x90);
  FUN_006a0c30(piVar19,(int *)0x4c71061,(int)&stack0xffffffc0,&uStack_3c,pfVar16);
  uVar21 = FUN_006a0c30(*(int **)(*(int *)((int)this + 0x9c) + 0x90),(int *)0x4c71062,
                        (int)&stack0xffffffb0,&stack0xffffffb8,piVar19);
  puVar15 = (undefined4 *)((int)this + 0x26c);
  piVar19 = this;
  if ((char)uVar21 == '\0') {
    FUN_0050f740(puVar15,(undefined4 *)*puVar15,*(undefined4 **)((int)this + 0x270));
  }
  else {
    FUN_00473810(puVar15,uVar13);
    piVar18 = (int *)((int)this + 0x280);
    FUN_00473810(piVar18,uVar13);
    iVar22 = 0;
    iStack_38 = 0;
    if (0 < (int)uVar13) {
      iVar23 = 0;
      do {
        iVar11 = apiStack_34[0][0x9b];
        puVar15 = (undefined4 *)(iVar22 + 4 + iVar17);
        *(undefined4 *)(iVar11 + iVar23) = *puVar15;
        *(undefined4 *)(iVar11 + 4 + iVar23) = puVar15[1];
        *(undefined4 *)(iVar11 + iVar23 + 8) = puVar15[2];
        puVar15 = (undefined4 *)(*piVar18 + iVar23);
        *puVar15 = DAT_0168bc2c;
        puVar15[1] = DAT_0168bc30;
        puVar15[2] = DAT_0168bc34;
        pfVar16 = (float *)(*piVar18 + iVar23);
        if ((*(byte *)(iVar22 + iVar17) & 2) != 0) {
          fVar9 = pfVar16[1];
          fVar10 = pfVar16[2];
          fVar2 = *pfVar16;
          fVar3 = *(float *)(iVar22 + 0x24 + iVar17);
          pfVar1 = (float *)(iVar22 + 0x14 + iVar17);
          fVar4 = pfVar1[1];
          fVar5 = pfVar1[7];
          fVar6 = pfVar1[2];
          fVar7 = pfVar1[5];
          fVar8 = pfVar1[8];
          *pfVar16 = *(float *)(iVar22 + 0x20 + iVar17) * fVar9 +
                     *(float *)(iVar22 + 0x2c + iVar17) * fVar10 + fVar2 * *pfVar1;
          pfVar16[1] = fVar4 * fVar2 + fVar3 * fVar9 + fVar5 * fVar10;
          pfVar16[2] = fVar6 * fVar2 + fVar7 * fVar9 + fVar8 * fVar10;
        }
        this_00 = *(ushort **)((int)this + 0x2c4);
        if (this_00 < *(ushort **)((int)this + 0x2c8)) {
          *(ushort **)((int)this + 0x2c4) = this_00 + 0x1c;
          if (this_00 != (ushort *)0x0) {
            FUN_0040ce80(this_00,(ushort *)(iVar22 + iVar17));
          }
        }
        else {
          FUN_00423960((undefined4 *)((int)this + 0x2c0),this_00,(ushort *)(iVar22 + iVar17));
        }
        iStack_38 = iStack_38 + 1;
        iVar23 = iVar23 + 0xc;
        iVar22 = iVar22 + 0x38;
        piVar19 = apiStack_34[0];
      } while (iStack_38 < (int)uVar13);
    }
  }
  FUN_00bd2af0((int)(piVar19 + -0xd));
  uVar21 = FUN_00bfd610(piVar19 + 0x3b);
  if (unaff_EBP != (int *)0x0) {
    uVar21 = (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  if (unaff_ESI != (int *)0x0) {
    uVar21 = (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return CONCAT31((int3)((uint)uVar21 >> 8),(char)local_14);
}
#undef uStack_3c
#undef iStack_38
#undef apiStack_34
#undef uStack_2c
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00bd3f10 @ 0x00bd3f10 (SporeApp(V2).c:1258129)
void FUN_00bd3f10(void *this, ushort *param_1, ushort *param_2)
{
  ushort *this_00;
  undefined2 *puVar1;
  int iVar2;
  void *this_01;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  this_00 = *(ushort **)((int)this + 4);
  if (this_00 != *(ushort **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < this_00)) {
      param_2 = param_2 + 0x632;
    }
    if (this_00 != (ushort *)0x0) {
      FUN_00b778b0(this_00,this_00 + -0x632);
    }
    FUN_00bd2a80(param_1,(ushort *)((int)*(void **)((int)this + 4) + -0xc64),
                 *(void **)((int)this + 4));
    FUN_00537dc0(param_1,param_2);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(param_1 + 0x1e) = *(undefined4 *)(param_2 + 0x1e);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
    *(undefined4 *)(param_1 + 0x22) = *(undefined4 *)(param_2 + 0x22);
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
    FUN_00473500(param_1 + 0x26,(uint *)(param_2 + 0x26));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc64;
    return;
  }
  local_4 = ((int)this_00 - *(int *)this) / 0xc64;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00bd3ff8;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0xc64,"Simulator",0);
LAB_00bd3ff8: ;
  puVar1 = *(undefined2 **)this;
  this_01 = FUN_00bd29d0(puVar1,param_1,local_8);
  FUN_00bd0d80((int)puVar1,(int)param_1,(int)local_8);
  if (this_01 != (void *)0x0) {
    FUN_00b778b0(this_01,param_2);
  }
  puVar1 = *(undefined2 **)((int)this + 4);
  pvVar3 = FUN_00bd29d0(param_1,puVar1,(void *)((int)this_01 + 0xc64));
  FUN_00bd0d80((int)param_1,(int)puVar1,(int)this_01 + 0xc64);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0xc64 + (int)local_8);
  return;
}

// FUN_00bd40a0 @ 0x00bd40a0 (SporeApp(V2).c:1258196) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_0168b66c
#undef DAT_0168b670
#undef DAT_0168b674
#undef DAT_0168bc38
#define DAT_0168b66c (*(undefined4 *)GIMG(0x168b66c))
#define DAT_0168b670 (*(undefined4 *)GIMG(0x168b670))
#define DAT_0168b674 (*(undefined4 *)GIMG(0x168b674))
#define DAT_0168bc38 (*(float *)GIMG(0x168bc38))
void FUN_00bd40a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x1a08);
  extern uint LAB_00bd46dd();
  undefined4 stack0xffffe5f0;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  void *pvVar5;
  ushort *puVar6;
  int iVar7;
  void *pvVar8;
  float *pfVar9;
  undefined4 uVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  byte *this;
  int iVar15;
  int *piVar16;
  undefined4 *puVar17;
  float10 fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
#define fStack_1a04 GHIDRA_FVAR(float, 0x1a04)
#define fStack_1a00 GHIDRA_FVAR(float, 0x1a00)
#define fStack_19fc GHIDRA_FVAR(float, 0x19fc)
#define fStack_19f8 GHIDRA_FVAR(float, 0x19f8)
#define fStack_19f4 GHIDRA_FVAR(float, 0x19f4)
#define fStack_19f0 GHIDRA_FVAR(float, 0x19f0)
#define fStack_19ec GHIDRA_FVAR(float, 0x19ec)
#define iStack_19e8 GHIDRA_FVAR(int, 0x19e8)
#define pvStack_19e4 GHIDRA_FVAR(void *, 0x19e4)
#define fStack_19e0 GHIDRA_FVAR(float, 0x19e0)
#define fStack_19dc GHIDRA_FVAR(float, 0x19dc)
#define fStack_19d8 GHIDRA_FVAR(float, 0x19d8)
#define fStack_19d4 GHIDRA_FVAR(float, 0x19d4)
#define iStack_19d0 GHIDRA_FVAR(int, 0x19d0)
#define fStack_19cc GHIDRA_FVAR(float, 0x19cc)
#define fStack_19c8 GHIDRA_FVAR(float, 0x19c8)
#define fStack_19c4 GHIDRA_FVAR(float, 0x19c4)
#define fStack_19c0 GHIDRA_FVAR(float, 0x19c0)
#define fStack_19bc GHIDRA_FVAR(float, 0x19bc)
#define fStack_19b8 GHIDRA_FVAR(float, 0x19b8)
#define iStack_19b4 GHIDRA_FVAR(int, 0x19b4)
#define local_19b0 GHIDRA_FVAR(float, 0x19b0)
#define fStack_19ac GHIDRA_FVAR(float, 0x19ac)
#define fStack_19a8 GHIDRA_FVAR(float, 0x19a8)
#define piStack_19a4 GHIDRA_FVAR(int *, 0x19a4)
#define local_19a0 GHIDRA_FVAR(undefined4 *, 0x19a0)
#define fStack_199c GHIDRA_FVAR(float, 0x199c)
#define uStack_1998 GHIDRA_FVAR(undefined4, 0x1998)
#define uStack_1994 GHIDRA_FVAR(undefined4, 0x1994)
#define fStack_1990 GHIDRA_FVAR(float, 0x1990)
#define uStack_198c GHIDRA_FVAR(undefined4, 0x198c)
#define uStack_1988 GHIDRA_FVAR(undefined4, 0x1988)
#define uStack_1984 GHIDRA_FVAR(undefined4, 0x1984)
#define uStack_1980 GHIDRA_FVAR(undefined4, 0x1980)
#define uStack_197c GHIDRA_FVAR(undefined4, 0x197c)
#define fStack_1978 GHIDRA_FVAR(float, 0x1978)
#define uStack_1974 GHIDRA_FVAR(undefined4, 0x1974)
#define uStack_1970 GHIDRA_FVAR(undefined4, 0x1970)
#define uStack_196c GHIDRA_FVAR(undefined4, 0x196c)
#define uStack_1968 GHIDRA_FVAR(undefined4, 0x1968)
#define uStack_1964 GHIDRA_FVAR(undefined4, 0x1964)
#define fStack_1960 GHIDRA_FVAR(float, 0x1960)
#define uStack_195c GHIDRA_FVAR(undefined4, 0x195c)
#define uStack_1958 GHIDRA_FVAR(undefined4, 0x1958)
#define fStack_1954 GHIDRA_FVAR(float, 0x1954)
#define fStack_1950 GHIDRA_FVAR(float, 0x1950)
#define fStack_194c GHIDRA_FVAR(float, 0x194c)
#define fStack_1944 GHIDRA_FVAR(float, 0x1944)
#define fStack_1940 GHIDRA_FVAR(float, 0x1940)
#define fStack_1938 GHIDRA_FVAR(float, 0x1938)
#define fStack_1934 GHIDRA_FVAR(float, 0x1934)
#define fStack_1930 GHIDRA_FVAR(float, 0x1930)
#define fStack_192c GHIDRA_FVAR(float, 0x192c)
#define fStack_1928 GHIDRA_FVAR(float, 0x1928)
#define fStack_1924 GHIDRA_FVAR(float, 0x1924)
#define fStack_1920 GHIDRA_FVAR(float, 0x1920)
#define fStack_191c GHIDRA_FVAR(float, 0x191c)
#define fStack_1918 GHIDRA_FVAR(float, 0x1918)
#define fStack_1914 GHIDRA_FVAR(float, 0x1914)
#define fStack_1910 GHIDRA_FVAR(float, 0x1910)
#define iStack_190c GHIDRA_FVAR(int, 0x190c)
#define uStack_1908 GHIDRA_FVAR(undefined4, 0x1908)
#define uStack_1904 GHIDRA_FVAR(undefined4, 0x1904)
#define uStack_1900 GHIDRA_FVAR(undefined4, 0x1900)
#define fStack_18f8 GHIDRA_FVAR(float, 0x18f8)
#define fStack_18f4 GHIDRA_FVAR(float, 0x18f4)
#define fStack_18f0 GHIDRA_FVAR(float, 0x18f0)
#define iStack_18ec GHIDRA_FVAR(int, 0x18ec)
#define fStack_18e8 GHIDRA_FVAR(float, 0x18e8)
#define fStack_18e4 GHIDRA_FVAR(float, 0x18e4)
#define fStack_18e0 GHIDRA_FVAR(float, 0x18e0)
#define uStack_18dc GHIDRA_FVAR(undefined4, 0x18dc)
#define fStack_18d8 GHIDRA_FVAR(float, 0x18d8)
#define iStack_18d4 GHIDRA_FVAR(int, 0x18d4)
#define fStack_18d0 GHIDRA_FVAR(float, 0x18d0)
#define fStack_18cc GHIDRA_FVAR(float, 0x18cc)
#define fStack_18c8 GHIDRA_FVAR(float, 0x18c8)
#define fStack_18c4 GHIDRA_FVAR(float, 0x18c4)
#define uStack_18b4 GHIDRA_FVAR(ushort, 0x18b4)
#define uStack_18b2 GHIDRA_FVAR(undefined2, 0x18b2)
#define uStack_18b0 GHIDRA_FVAR(undefined4, 0x18b0)
#define uStack_18ac GHIDRA_FVAR(undefined4, 0x18ac)
#define uStack_18a8 GHIDRA_FVAR(undefined4, 0x18a8)
#define uStack_18a4 GHIDRA_FVAR(undefined4, 0x18a4)
#define auStack_18a0 GHIDRA_FARR(undefined1, [32], 0x18a0)
#define auStack_1880 GHIDRA_FARR(ushort, [2], 0x1880)
#define uStack_187c GHIDRA_FVAR(undefined4, 0x187c)
#define uStack_1878 GHIDRA_FVAR(undefined4, 0x1878)
#define uStack_1874 GHIDRA_FVAR(undefined4, 0x1874)
#define uStack_1870 GHIDRA_FVAR(undefined4, 0x1870)
#define fStack_186c GHIDRA_FVAR(float, 0x186c)
#define uStack_1868 GHIDRA_FVAR(undefined4, 0x1868)
#define uStack_1864 GHIDRA_FVAR(undefined4, 0x1864)
#define uStack_1860 GHIDRA_FVAR(undefined4, 0x1860)
#define uStack_185c GHIDRA_FVAR(undefined4, 0x185c)
#define uStack_1858 GHIDRA_FVAR(undefined4, 0x1858)
#define fStack_1854 GHIDRA_FVAR(float, 0x1854)
#define uStack_1850 GHIDRA_FVAR(undefined4, 0x1850)
#define uStack_184c GHIDRA_FVAR(undefined4, 0x184c)
#define puStack_1834 GHIDRA_FVAR(undefined1 *, 0x1834)
#define puStack_1830 GHIDRA_FVAR(undefined1 *, 0x1830)
#define ppfStack_182c GHIDRA_FVAR(float **, 0x182c)
#define uStack_1820 GHIDRA_FVAR(undefined4, 0x1820)
#define auStack_181c GHIDRA_FARR(undefined1, [3072], 0x181c)
#define pfStack_c1c GHIDRA_FVAR(float *, 0xc1c)
#define pfStack_c18 GHIDRA_FVAR(float *, 0xc18)
#define pfStack_c14 GHIDRA_FVAR(float *, 0xc14)
#define pfStack_c0c GHIDRA_FVAR(float *, 0xc0c)
#define afStack_c04 GHIDRA_FARR(float, [768], 0xc04)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  fStack_4 = 1.7380106e-38;
  local_19a0 = (undefined4 *)(param_1 + 0x344);
  *(undefined1 *)(param_1 + 0x340) = 0;
  pvVar5 = (void *)*local_19a0;
  puVar6 = *(ushort **)(param_1 + 0x348);
  local_19b0 = (float)param_1;
  pvVar8 = FUN_00bd2a10(puVar6,puVar6,pvVar5);
  FUN_00bd17e0((uint)pvVar8,*(uint *)(param_1 + 0x348));
  iVar13 = (int)((ulonglong)((longlong)((int)puVar6 - (int)pvVar5) * -0x52a4a3ff) >> 0x20);
  *(int *)(param_1 + 0x348) =
       *(int *)(param_1 + 0x348) + ((iVar13 >> 10) - (iVar13 >> 0x1f)) * 0xc64;
  piVar12 = (int *)(param_1 + 0x34);
  fVar18 = (float10)(**(code **)(*(int *)(param_1 + 0x34) + 0x74))((void *)(param_1 + 0x34));
  fStack_1a00 = (float)((float10)2.0 * (fVar18 + (float10)2.0));
  iVar13 = (**(code **)(*piVar12 + 0xac))((void *)(piVar12));
  uStack_18b0 = *(undefined4 *)(iVar13 + 0xc);
  uStack_18b4 = *(ushort *)(iVar13 + 8);
  uStack_18b2 = *(undefined2 *)(iVar13 + 10);
  uStack_18ac = *(undefined4 *)(iVar13 + 0x10);
  uStack_18a8 = *(undefined4 *)(iVar13 + 0x14);
  uStack_18a4 = *(undefined4 *)(iVar13 + 0x18);
  FUN_0041cb40(auStack_18a0,(undefined4 *)(iVar13 + 0x1c));
  this = (byte *)(param_1 + 0x388);
  FUN_00537dc0(this,&uStack_18b4);
  fStack_19b8 = fStack_1a00;
  *(short *)(param_1 + 0x38a) = *(short *)(param_1 + 0x38a) + 1;
  *(undefined4 *)(param_1 + 0x398) = 0x3f800000;
  fStack_18c4 = fStack_1a00 * 0.5;
  fStack_19e0 = 2.24208e-44;
  fStack_19c8 = fStack_18c4;
  fStack_1a00 = (float)(int)ROUND(fStack_18c4);
  if ((float)(int)fStack_1a00 < fStack_18c4) {
    fStack_1a00 = (float)((int)fStack_1a00 + 1);
  }
  pfVar9 = &fStack_19e0;
  if ((int)fStack_1a00 < 0x11) {
    pfVar9 = &fStack_1a00;
  }
  fVar19 = *pfVar9;
  iVar13 = 0;
  fStack_19b8 = fStack_19b8 / (float)(int)fVar19;
  fStack_19cc = fStack_19b8 * 0.5;
  uStack_1908 = 0;
  uStack_1904 = 0;
  uStack_1900 = 0;
  fStack_1a00 = 0.0;
  fStack_199c = fVar19;
  if ((int)fVar19 * (int)fVar19 == 0) {
    memcpy((void *)0x0,(void *)0x0,0);
  }
  else {
    FUN_004cea40(&uStack_1908,(undefined4 *)0x0,(int)fVar19 * (int)fVar19,&fStack_1a00);
  }
  fStack_19e0 = (float)FUN_00b3d350();
  fStack_19dc = fStack_19cc - fStack_19c8;
  (**(code **)(*piVar12 + 0x5c))((void *)(piVar12), &fStack_19c4);
  pfVar9 = (float *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
  fVar22 = *pfVar9;
  fStack_19cc = pfVar9[1];
  fStack_19b8 = pfVar9[2];
  fVar20 = 1.0 / SQRT(fStack_19b8 * fStack_19b8 + fStack_19cc * fStack_19cc + fVar22 * fVar22 +
                      1e-08);
  local_19b0 = fStack_19c4 * fStack_19b8 * fVar20 - fStack_19c0 * fStack_19cc * fVar20;
  fStack_19ac = fStack_19c0 * fVar22 * fVar20 - fStack_19b8 * fVar20 * fStack_19c8;
  fStack_19a8 = fStack_19cc * fVar20 * fStack_19c8 - fStack_19c4 * fVar22 * fVar20;
  fVar22 = 1.0 / SQRT(fStack_19ac * fStack_19ac +
                      fStack_19a8 * fStack_19a8 + local_19b0 * local_19b0 + 1e-08);
  local_19b0 = fVar22 * local_19b0;
  fStack_19ac = fStack_19ac * fVar22;
  fStack_19a8 = fStack_19a8 * fVar22;
  fStack_19fc = fStack_19ac * fStack_19e0;
  fStack_1a00 = local_19b0 * fStack_19e0;
  fStack_19f8 = fStack_19a8 * fStack_19e0;
  fStack_19dc = fStack_19c8 * fStack_19e0;
  fStack_19d8 = fStack_19c4 * fStack_19e0;
  fStack_19d4 = fStack_19c0 * fStack_19e0;
  pfVar9 = (float *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
  fStack_19dc = *pfVar9 + fStack_19dc + fStack_1a00;
  fStack_19d8 = pfVar9[1] + fStack_19d8 + fStack_19fc;
  fStack_19d4 = pfVar9[2] + fStack_19d4 + fStack_19f8;
  pfStack_c1c = afStack_c04;
  pfStack_c14 = &fStack_4;
  fStack_18e4 = fStack_19bc;
  fStack_18e0 = fStack_19bc;
  uStack_18dc = 0x40800000;
  pfStack_c18 = pfStack_c1c;
  pfStack_c0c = pfStack_c1c;
  if (0 < (int)fVar19) {
    fStack_1a04 = fStack_19bc * 0.0;
    iVar15 = 0;
    while( true ) {
      do {
        fVar19 = (float)iVar15 * fStack_19bc;
        fStack_1a00 = fStack_19c8 * fStack_1a04 + fStack_19dc + local_19b0 * fVar19;
        fStack_19fc = fStack_19c4 * fStack_1a04 + fStack_19d8 + fStack_19ac * fVar19;
        fStack_19f8 = fStack_19c0 * fStack_1a04 + fStack_19d4 + fStack_19a8 * fVar19;
        pfVar9 = (float *)FUN_00b81630(pvStack_19e4,&fStack_1930,&fStack_1a00);
        fStack_1a00 = *pfVar9;
        fStack_19fc = pfVar9[1];
        fStack_19f8 = pfVar9[2];
        if (pfStack_c18 < pfStack_c14) {
          pfVar9 = pfStack_c18 + 3;
          if (pfStack_c18 != (float *)0x0) {
            *pfStack_c18 = fStack_1a00;
            pfStack_c18[1] = fStack_19fc;
            pfStack_c18[2] = fStack_19f8;
          }
        }
        else {
          FUN_00ac4720(&pfStack_c1c,pfStack_c18,&fStack_1a00);
          pfVar9 = pfStack_c18;
        }
        pfStack_c18 = pfVar9;
        iVar15 = iVar15 + 1;
      } while (iVar15 < (int)local_19a0);
      iVar13 = iVar13 + 1;
      if ((int)local_19a0 <= iVar13) break;
      fStack_1a04 = (float)iVar13 * fStack_19bc;
      iVar15 = 0;
    }
  }
  iVar13 = ((int)pfStack_c18 - (int)pfStack_c1c) / 0xc;
  pfVar9 = pfStack_c1c;
  iVar15 = iStack_190c;
  uVar10 = (**(code **)(*piVar12 + 0x30))((void *)(piVar12));
  FUN_00b52e00(&fStack_18e4,uVar10,piVar12,pfVar9,iVar15,iVar13);
  fStack_19cc = 2.8026e-45;
  fStack_19e0 = 0.0;
  iStack_19e8 = 0;
  iVar13 = iStack_190c;
  puVar17 = local_19a0;
  if (0 < (int)local_19a0) {
    do {
      iVar14 = 0;
      iVar15 = iStack_19e8;
      do {
        if (*(int *)(iVar13 + (int)fStack_19e0 * 4) == 1) {
          iVar11 = iVar14;
          if (iVar14 < (int)puVar17) {
            piVar12 = (int *)(iVar13 + (iVar15 * (int)puVar17 + iVar14) * 4);
            do {
              if (*piVar12 != 1) break;
              iVar11 = iVar11 + 1;
              piVar12 = piVar12 + 1;
            } while (iVar11 < (int)puVar17);
          }
          fStack_19b8 = (float)(iVar11 - iVar14);
          iVar15 = iVar15 + 1;
          if (iVar15 < (int)puVar17) {
            piVar12 = (int *)(iVar13 + (iVar15 * (int)puVar17 + iVar14) * 4);
            iVar13 = iVar14;
            piVar16 = piVar12;
            do {
              for (; iVar13 < (int)fStack_19b8 + iVar14; iVar13 = iVar13 + 1) {
                if (*piVar12 != 1) goto LAB_00bd46dd;
                piVar12 = piVar12 + 1;
              }
              iVar15 = iVar15 + 1;
              piVar12 = piVar16 + (int)puVar17;
              iVar13 = iVar14;
              piVar16 = piVar12;
            } while (iVar15 < (int)puVar17);
          }
LAB_00bd46dd: ;
          iStack_18ec = iVar15 - iStack_19e8;
          if ((1 < (int)fStack_19b8) ||
             (iVar15 = iStack_19e8, iVar13 = iStack_190c, 1 < iStack_18ec)) {
            if (iStack_19e8 < iStack_18ec + iStack_19e8) {
              iStack_18d4 = (int)puVar17 * 4;
              fStack_1a04 = (float)((iStack_18ec + iStack_19e8) - iStack_19e8);
              piVar12 = (int *)(iStack_190c + (iStack_19e8 * (int)puVar17 + iVar14) * 4);
              do {
                if (iVar14 < (int)fStack_19b8 + iVar14) {
                  piVar16 = piVar12;
                  for (iVar13 = ((int)fStack_19b8 + iVar14) - iVar14; iVar13 != 0;
                      iVar13 = iVar13 + -1) {
                    *piVar16 = (int)fStack_19cc;
                    piVar16 = piVar16 + 1;
                  }
                }
                piVar12 = piVar12 + (int)puVar17;
                fStack_1a04 = (float)((int)fStack_1a04 + -1);
              } while (fStack_1a04 != 0.0);
            }
            puVar6 = (ushort *)piStack_19a4[1];
            if (puVar6 < (ushort *)piStack_19a4[2]) {
              piStack_19a4[1] = (int)(puVar6 + 0x632);
              if (puVar6 != (ushort *)0x0) {
                *puVar6 = 0;
                puVar6[1] = 0;
                *(undefined4 *)(puVar6 + 2) = DAT_0168b66c;
                *(undefined4 *)(puVar6 + 4) = DAT_0168b670;
                *(undefined4 *)(puVar6 + 6) = DAT_0168b674;
                puVar6[8] = 0;
                uStack_1994 = DAT_0168bc40;
                uVar10 = DAT_0168bc3c;
                puVar6[9] = 0x3f80;
                fStack_199c = DAT_0168bc38;
                uStack_1998 = DAT_0168bc3c;
                *(float *)(puVar6 + 10) = DAT_0168bc38;
                *(undefined4 *)(puVar6 + 0xc) = uVar10;
                *(undefined4 *)(puVar6 + 0xe) = uStack_1994;
                uStack_197c = DAT_0168bc4c;
                uVar10 = DAT_0168bc48;
                uStack_1984 = DAT_0168bc44;
                uStack_1980 = DAT_0168bc48;
                *(undefined4 *)(puVar6 + 0x10) = DAT_0168bc44;
                *(undefined4 *)(puVar6 + 0x12) = uVar10;
                *(undefined4 *)(puVar6 + 0x14) = uStack_197c;
                uStack_1970 = DAT_0168bc58;
                uVar10 = DAT_0168bc54;
                fStack_1978 = DAT_0168bc50;
                uStack_1974 = DAT_0168bc54;
                *(float *)(puVar6 + 0x16) = DAT_0168bc50;
                *(undefined4 *)(puVar6 + 0x18) = uVar10;
                *(undefined4 *)(puVar6 + 0x1a) = uStack_1970;
                *(ushort **)(puVar6 + 0x26) = puVar6 + 0x32;
                *(ushort **)(puVar6 + 0x28) = puVar6 + 0x32;
                puVar6[0x30] = 0;
                puVar6[0x31] = 0;
                *(ushort **)(puVar6 + 0x2a) = puVar6 + 0x632;
              }
            }
            else {
              uStack_187c = DAT_0168b66c;
              uStack_1878 = DAT_0168b670;
              uStack_1874 = DAT_0168b674;
              auStack_1880[0] = 0;
              auStack_1880[1] = 0;
              uStack_1870 = 0x3f800000;
              fStack_1960 = DAT_0168bc38;
              fStack_186c = DAT_0168bc38;
              uStack_195c = DAT_0168bc3c;
              uStack_1868 = DAT_0168bc3c;
              uStack_1958 = DAT_0168bc40;
              uStack_1864 = DAT_0168bc40;
              uStack_196c = DAT_0168bc44;
              uStack_1860 = DAT_0168bc44;
              uStack_1968 = DAT_0168bc48;
              uStack_185c = DAT_0168bc48;
              uStack_1964 = DAT_0168bc4c;
              uStack_1858 = DAT_0168bc4c;
              fStack_1990 = DAT_0168bc50;
              fStack_1854 = DAT_0168bc50;
              uStack_198c = DAT_0168bc54;
              uStack_1850 = DAT_0168bc54;
              uStack_1988 = DAT_0168bc58;
              uStack_184c = DAT_0168bc58;
              puStack_1834 = auStack_181c;
              ppfStack_182c = &pfStack_c1c;
              uStack_1820 = 0;
              puStack_1830 = puStack_1834;
              FUN_00bd3f10(piStack_19a4,puVar6,auStack_1880);
              if ((puStack_1834 != (undefined1 *)0x0) && (*(int *)(puStack_1834 + -4) != 0)) {
                FUN_00f47380((int)puStack_1834);
              }
            }
            iVar13 = *(int *)(iStack_19b4 + 0x348);
            *(undefined4 *)(iVar13 + -0xc2c) = 0x3f800000;
            fStack_18d0 = (float)iStack_18ec * fStack_19bc;
            fStack_18e8 = (float)(int)fStack_19b8 * fStack_19bc;
            fStack_18d8 = fStack_18d0;
            fStack_18cc = fStack_18e8;
            pfVar9 = &fStack_18d8;
            if (fStack_18d0 <= fStack_18e8) {
              pfVar9 = &fStack_18cc;
            }
            *(float *)(iVar13 + -0xc28) = *pfVar9 * 0.5;
            pfVar9 = (float *)FUN_00b81630(pvStack_19e4,&fStack_18c8,(float *)&stack0xffffe5f0);
            fVar19 = *pfVar9;
            fVar22 = pfVar9[1];
            fVar21 = fStack_18e8 + 0.2;
            fVar20 = pfVar9[2];
            fVar23 = fStack_18d0 + 0.2;
            pvVar5 = (void *)(iVar13 + -0xc18);
            pfVar9 = *(float **)(iVar13 + -0xc14);
            fStack_1a00 = local_19b0 * fVar21;
            fStack_19fc = fStack_19ac * fVar21;
            fStack_19f8 = fStack_19a8 * fVar21;
            fStack_19f4 = fStack_19c8 * fVar23;
            fStack_19f0 = fStack_19c4 * fVar23;
            fStack_19ec = fStack_19c0 * fVar23;
            if (pfVar9 < *(float **)(iVar13 + -0xc10)) {
              *(float **)(iVar13 + -0xc14) = pfVar9 + 3;
              if (pfVar9 != (float *)0x0) {
                *pfVar9 = fVar19;
                pfVar9[1] = fVar22;
                pfVar9[2] = fVar20;
              }
            }
            else {
              FUN_004b5ad0(pvVar5,pfVar9,(undefined4 *)&stack0xffffe5f0);
            }
            pfVar9 = *(float **)(iVar13 + -0xc14);
            fStack_1950 = fStack_19fc + fVar22;
            fStack_194c = fStack_19f8 + fVar20;
            fStack_18f8 = fStack_1a00 + fVar19;
            fStack_18f4 = fStack_1950;
            fStack_18f0 = fStack_194c;
            if (pfVar9 < *(float **)(iVar13 + -0xc10)) {
              *(float **)(iVar13 + -0xc14) = pfVar9 + 3;
              if (pfVar9 != (float *)0x0) {
                *pfVar9 = fStack_18f8;
                pfVar9[1] = fStack_1950;
                pfVar9[2] = fStack_194c;
              }
            }
            else {
              FUN_004b5ad0(pvVar5,pfVar9,&fStack_18f8);
            }
            pfVar9 = *(float **)(iVar13 + -0xc14);
            fStack_1920 = fStack_19fc + fVar22;
            fStack_191c = fStack_19f8 + fVar20;
            fStack_1918 = fStack_19f4 + fStack_1a00 + fVar19;
            fStack_1938 = fStack_1920 + fStack_19f0;
            fStack_1934 = fStack_191c + fStack_19ec;
            fStack_1914 = fStack_1938;
            fStack_1910 = fStack_1934;
            if (pfVar9 < *(float **)(iVar13 + -0xc10)) {
              *(float **)(iVar13 + -0xc14) = pfVar9 + 3;
              if (pfVar9 != (float *)0x0) {
                *pfVar9 = fStack_1918;
                pfVar9[1] = fStack_1938;
                pfVar9[2] = fStack_1934;
              }
            }
            else {
              FUN_004b5ad0(pvVar5,pfVar9,&fStack_1918);
            }
            pfVar9 = *(float **)(iVar13 + -0xc14);
            fStack_1944 = fStack_19f0 + fVar22;
            fStack_1940 = fStack_19ec + fVar20;
            fStack_1930 = fStack_19f4 + fVar19;
            fStack_192c = fStack_1944;
            fStack_1928 = fStack_1940;
            if (pfVar9 < *(float **)(iVar13 + -0xc10)) {
              *(float **)(iVar13 + -0xc14) = pfVar9 + 3;
              if (pfVar9 != (float *)0x0) {
                *pfVar9 = fStack_1930;
                pfVar9[1] = fStack_1944;
                pfVar9[2] = fStack_1940;
              }
            }
            else {
              FUN_004b5ad0(pvVar5,pfVar9,&fStack_1930);
            }
            pfVar9 = *(float **)(iVar13 + -0xc14);
            if (pfVar9 < *(float **)(iVar13 + -0xc10)) {
              *(float **)(iVar13 + -0xc14) = pfVar9 + 3;
              if (pfVar9 != (float *)0x0) {
                *pfVar9 = fVar19;
                pfVar9[1] = fVar22;
                pfVar9[2] = fVar20;
              }
            }
            else {
              FUN_004b5ad0(pvVar5,pfVar9,(undefined4 *)&stack0xffffe5f0);
            }
            fStack_19cc = (float)((int)fStack_19cc + 1);
            *(float *)(iVar13 + -0xc24) = fVar19 + fStack_1a00 * 0.5 + fStack_19f4 * 0.5;
            *(float *)(iVar13 + -0xc20) = fStack_19fc * 0.5 + fVar22 + fStack_19f0 * 0.5;
            *(float *)(iVar13 + -0xc1c) = fStack_19f8 * 0.5 + fVar20 + fStack_19ec * 0.5;
            iVar15 = iStack_19e8;
            iVar13 = iStack_190c;
            puVar17 = local_19a0;
          }
        }
        fStack_19e0 = (float)((int)fStack_19e0 + 1);
        iVar14 = iVar14 + 1;
      } while (iVar14 < (int)puVar17);
      iStack_19e8 = iVar15 + 1;
    } while (iVar15 + 1 < (int)puVar17);
  }
  fStack_19e0 = 0.0;
  iStack_19e8 = 0;
  if (0 < (int)puVar17) {
    do {
      iVar13 = 0;
      do {
        iVar15 = (int)fStack_19e0 * 4;
        fStack_19e0 = (float)((int)fStack_19e0 + 1);
        if (*(int *)(iStack_190c + iVar15) == 1) {
          puVar6 = (ushort *)piStack_19a4[1];
          if (puVar6 < (ushort *)piStack_19a4[2]) {
            piStack_19a4[1] = (int)(puVar6 + 0x632);
            if (puVar6 != (ushort *)0x0) {
              *puVar6 = 0;
              puVar6[1] = 0;
              *(undefined4 *)(puVar6 + 2) = DAT_0168b66c;
              *(undefined4 *)(puVar6 + 4) = DAT_0168b670;
              *(undefined4 *)(puVar6 + 6) = DAT_0168b674;
              puVar6[8] = 0;
              uStack_1988 = DAT_0168bc40;
              uVar10 = DAT_0168bc3c;
              puVar6[9] = 0x3f80;
              fStack_1990 = DAT_0168bc38;
              uStack_198c = DAT_0168bc3c;
              *(float *)(puVar6 + 10) = DAT_0168bc38;
              *(undefined4 *)(puVar6 + 0xc) = uVar10;
              *(undefined4 *)(puVar6 + 0xe) = uStack_1988;
              uStack_1964 = DAT_0168bc4c;
              uVar10 = DAT_0168bc48;
              uStack_196c = DAT_0168bc44;
              uStack_1968 = DAT_0168bc48;
              *(undefined4 *)(puVar6 + 0x10) = DAT_0168bc44;
              *(undefined4 *)(puVar6 + 0x12) = uVar10;
              *(undefined4 *)(puVar6 + 0x14) = uStack_1964;
              uStack_1958 = DAT_0168bc58;
              uVar10 = DAT_0168bc54;
              fStack_1960 = DAT_0168bc50;
              uStack_195c = DAT_0168bc54;
              *(float *)(puVar6 + 0x16) = DAT_0168bc50;
              *(undefined4 *)(puVar6 + 0x18) = uVar10;
              *(undefined4 *)(puVar6 + 0x1a) = uStack_1958;
              *(ushort **)(puVar6 + 0x26) = puVar6 + 0x32;
              *(ushort **)(puVar6 + 0x28) = puVar6 + 0x32;
              puVar6[0x30] = 0;
              puVar6[0x31] = 0;
              *(ushort **)(puVar6 + 0x2a) = puVar6 + 0x632;
            }
          }
          else {
            uStack_187c = DAT_0168b66c;
            uStack_1878 = DAT_0168b670;
            uStack_1874 = DAT_0168b674;
            auStack_1880[0] = 0;
            auStack_1880[1] = 0;
            uStack_1870 = 0x3f800000;
            fStack_1978 = DAT_0168bc38;
            fStack_186c = DAT_0168bc38;
            uStack_1974 = DAT_0168bc3c;
            uStack_1868 = DAT_0168bc3c;
            uStack_1970 = DAT_0168bc40;
            uStack_1864 = DAT_0168bc40;
            uStack_1984 = DAT_0168bc44;
            uStack_1860 = DAT_0168bc44;
            uStack_1980 = DAT_0168bc48;
            uStack_185c = DAT_0168bc48;
            uStack_197c = DAT_0168bc4c;
            uStack_1858 = DAT_0168bc4c;
            fStack_199c = DAT_0168bc50;
            fStack_1854 = DAT_0168bc50;
            uStack_1998 = DAT_0168bc54;
            uStack_1850 = DAT_0168bc54;
            uStack_1994 = DAT_0168bc58;
            uStack_184c = DAT_0168bc58;
            puStack_1834 = auStack_181c;
            ppfStack_182c = &pfStack_c1c;
            uStack_1820 = 0;
            puStack_1830 = puStack_1834;
            FUN_00bd3f10(piStack_19a4,puVar6,auStack_1880);
            if ((puStack_1834 != (undefined1 *)0x0) && (*(int *)(puStack_1834 + -4) != 0)) {
              FUN_00f47380((int)puStack_1834);
            }
          }
          iVar15 = *(int *)(iStack_19b4 + 0x348);
          *(undefined4 *)(iVar15 + -0xc2c) = 0x3f800000;
          *(int *)(iVar15 + -0xc28) = iStack_19d0;
          pfVar9 = (float *)FUN_00b81630(pvStack_19e4,&fStack_18c8,(float *)&stack0xffffe5f0);
          fVar19 = *pfVar9;
          fVar22 = pfVar9[1];
          fVar20 = pfVar9[2];
          pvVar5 = (void *)(iVar15 + -0xc18);
          pfVar9 = *(float **)(iVar15 + -0xc14);
          fStack_19f4 = local_19b0 * fStack_19bc;
          fStack_19f0 = fStack_19ac * fStack_19bc;
          fStack_19ec = fStack_19a8 * fStack_19bc;
          fStack_1a00 = fStack_19c8 * fStack_19bc;
          fStack_19fc = fStack_19c4 * fStack_19bc;
          fStack_19f8 = fStack_19c0 * fStack_19bc;
          if (pfVar9 < *(float **)(iVar15 + -0xc10)) {
            *(float **)(iVar15 + -0xc14) = pfVar9 + 3;
            if (pfVar9 != (float *)0x0) {
              *pfVar9 = fVar19;
              pfVar9[1] = fVar22;
              pfVar9[2] = fVar20;
            }
          }
          else {
            FUN_004b5ad0(pvVar5,pfVar9,(undefined4 *)&stack0xffffe5f0);
          }
          pfVar9 = *(float **)(iVar15 + -0xc14);
          fStack_1944 = fStack_19f0 + fVar22;
          fStack_1940 = fStack_19ec + fVar20;
          fStack_1930 = fStack_19f4 + fVar19;
          fStack_192c = fStack_1944;
          fStack_1928 = fStack_1940;
          if (pfVar9 < *(float **)(iVar15 + -0xc10)) {
            *(float **)(iVar15 + -0xc14) = pfVar9 + 3;
            if (pfVar9 != (float *)0x0) {
              *pfVar9 = fStack_1930;
              pfVar9[1] = fStack_1944;
              pfVar9[2] = fStack_1940;
            }
          }
          else {
            FUN_004b5ad0(pvVar5,pfVar9,&fStack_1930);
          }
          pfVar9 = *(float **)(iVar15 + -0xc14);
          fStack_18f4 = fStack_19f0 + fVar22;
          fStack_1954 = fStack_19f4 + fVar19 + fStack_1a00;
          fStack_194c = fStack_19ec + fVar20 + fStack_19f8;
          fStack_1914 = fStack_18f4 + fStack_19fc;
          fStack_1918 = fStack_1954;
          fStack_1910 = fStack_194c;
          if (pfVar9 < *(float **)(iVar15 + -0xc10)) {
            *(float **)(iVar15 + -0xc14) = pfVar9 + 3;
            if (pfVar9 != (float *)0x0) {
              pfVar9[1] = fStack_1914;
              *pfVar9 = fStack_1954;
              pfVar9[2] = fStack_194c;
            }
          }
          else {
            FUN_004b5ad0(pvVar5,pfVar9,&fStack_1918);
          }
          pfVar9 = *(float **)(iVar15 + -0xc14);
          fStack_1938 = fStack_19fc + fVar22;
          fStack_1934 = fStack_19f8 + fVar20;
          fStack_1924 = fStack_1a00 + fVar19;
          fStack_1920 = fStack_1938;
          fStack_191c = fStack_1934;
          if (pfVar9 < *(float **)(iVar15 + -0xc10)) {
            *(float **)(iVar15 + -0xc14) = pfVar9 + 3;
            if (pfVar9 != (float *)0x0) {
              *pfVar9 = fStack_1924;
              pfVar9[1] = fStack_1938;
              pfVar9[2] = fStack_1934;
            }
          }
          else {
            FUN_004b5ad0(pvVar5,pfVar9,&fStack_1924);
          }
          pfVar9 = *(float **)(iVar15 + -0xc14);
          if (pfVar9 < *(float **)(iVar15 + -0xc10)) {
            *(float **)(iVar15 + -0xc14) = pfVar9 + 3;
            if (pfVar9 != (float *)0x0) {
              *pfVar9 = fVar19;
              pfVar9[1] = fVar22;
              pfVar9[2] = fVar20;
            }
          }
          else {
            FUN_004b5ad0(pvVar5,pfVar9,(undefined4 *)&stack0xffffe5f0);
          }
          *(float *)(iVar15 + -0xc24) = fStack_19f4 * 0.5 + fVar19 + fStack_1a00 * 0.5;
          *(float *)(iVar15 + -0xc20) = fStack_19f0 * 0.5 + fVar22 + fStack_19fc * 0.5;
          *(float *)(iVar15 + -0xc1c) = fStack_19ec * 0.5 + fVar20 + fStack_19f8 * 0.5;
          puVar17 = local_19a0;
        }
        iVar13 = iVar13 + 1;
      } while (iVar13 < (int)puVar17);
      iStack_19e8 = iStack_19e8 + 1;
    } while (iStack_19e8 < (int)puVar17);
  }
  fStack_1a04 = (float)((piStack_19a4[1] - *piStack_19a4) / 0xc64);
  if (0 < (int)fStack_1a04) {
    iStack_19d0 = 0;
    do {
      iVar15 = *piStack_19a4 + iStack_19d0;
      pvStack_19e4 = (void *)0x0;
      iVar13 = (*(int *)(iVar15 + 0x50) - *(int *)(iVar15 + 0x4c)) / 0xc;
      if (3 < iVar13) {
        iVar14 = 0;
        iStack_19b4 = (iVar13 - 4U >> 2) + 1;
        pvStack_19e4 = (void *)(iStack_19b4 * 4);
        do {
          iVar11 = *(int *)(iVar15 + 0x4c);
          fVar19 = *(float *)(iVar11 + 8 + iVar14);
          fVar22 = *(float *)(param_1 + 0x394);
          fVar20 = *(float *)(param_1 + 0x390);
          pfVar9 = (float *)(iVar11 + iVar14);
          *pfVar9 = *(float *)(iVar11 + iVar14) - *(float *)(param_1 + 0x38c);
          pfVar9[1] = *(float *)(iVar11 + 4 + iVar14) - fVar20;
          pfVar9[2] = fVar19 - fVar22;
          if (*(float *)(param_1 + 0x398) != 1.0) {
            fVar19 = 1.0 / *(float *)(param_1 + 0x398);
            *pfVar9 = *pfVar9 * fVar19;
            pfVar9[1] = fVar19 * pfVar9[1];
            pfVar9[2] = pfVar9[2] * fVar19;
          }
          if ((*this & 2) != 0) {
            fVar19 = pfVar9[2];
            fVar22 = pfVar9[1];
            fVar20 = *pfVar9;
            fVar21 = *(float *)(param_1 + 0x3ac);
            fVar23 = *(float *)(param_1 + 0x3b0);
            fVar1 = *(float *)(param_1 + 0x3a8);
            fVar2 = *(float *)(param_1 + 0x3b4);
            fVar3 = *(float *)(param_1 + 0x3bc);
            fVar4 = *(float *)(param_1 + 0x3b8);
            *pfVar9 = *(float *)(param_1 + 0x3a4) * fVar19 + *(float *)(param_1 + 0x3a0) * fVar22 +
                      fVar20 * *(float *)(param_1 + 0x39c);
            pfVar9[1] = fVar23 * fVar19 + fVar21 * fVar22 + fVar1 * fVar20;
            pfVar9[2] = fVar3 * fVar19 + fVar4 * fVar22 + fVar20 * fVar2;
          }
          iVar11 = *(int *)(iVar15 + 0x4c);
          fVar19 = *(float *)(iVar11 + 0x14 + iVar14);
          fVar22 = *(float *)(param_1 + 0x394);
          fVar20 = *(float *)(param_1 + 0x390);
          pfVar9 = (float *)(iVar11 + 0xc + iVar14);
          *pfVar9 = *(float *)(iVar11 + 0xc + iVar14) - *(float *)(param_1 + 0x38c);
          pfVar9[1] = *(float *)(iVar11 + 0x10 + iVar14) - fVar20;
          pfVar9[2] = fVar19 - fVar22;
          if (*(float *)(param_1 + 0x398) != 1.0) {
            fVar19 = 1.0 / *(float *)(param_1 + 0x398);
            *pfVar9 = *pfVar9 * fVar19;
            pfVar9[1] = fVar19 * pfVar9[1];
            pfVar9[2] = pfVar9[2] * fVar19;
          }
          if ((*this & 2) != 0) {
            fVar19 = pfVar9[2];
            fVar22 = pfVar9[1];
            fVar20 = *pfVar9;
            fVar21 = *(float *)(param_1 + 0x3ac);
            fVar23 = *(float *)(param_1 + 0x3b0);
            fVar1 = *(float *)(param_1 + 0x3a8);
            fVar2 = *(float *)(param_1 + 0x3b4);
            fVar3 = *(float *)(param_1 + 0x3bc);
            fVar4 = *(float *)(param_1 + 0x3b8);
            *pfVar9 = *(float *)(param_1 + 0x3a4) * fVar19 + *(float *)(param_1 + 0x3a0) * fVar22 +
                      fVar20 * *(float *)(param_1 + 0x39c);
            pfVar9[1] = fVar23 * fVar19 + fVar21 * fVar22 + fVar1 * fVar20;
            pfVar9[2] = fVar3 * fVar19 + fVar4 * fVar22 + fVar20 * fVar2;
          }
          iVar7 = *(int *)(iVar15 + 0x4c);
          iVar11 = iVar14 + 0x24;
          fVar19 = *(float *)(iVar7 + -4 + iVar11);
          fVar22 = *(float *)(param_1 + 0x394);
          fVar20 = *(float *)(param_1 + 0x390);
          pfVar9 = (float *)(iVar7 + -0xc + iVar11);
          *pfVar9 = *(float *)(iVar7 + -0xc + iVar11) - *(float *)(param_1 + 0x38c);
          pfVar9[1] = *(float *)(iVar7 + -8 + iVar11) - fVar20;
          pfVar9[2] = fVar19 - fVar22;
          if (*(float *)(param_1 + 0x398) != 1.0) {
            fVar19 = 1.0 / *(float *)(param_1 + 0x398);
            *pfVar9 = *pfVar9 * fVar19;
            pfVar9[1] = fVar19 * pfVar9[1];
            pfVar9[2] = pfVar9[2] * fVar19;
          }
          if ((*this & 2) != 0) {
            fVar19 = pfVar9[2];
            fVar22 = pfVar9[1];
            fVar20 = *pfVar9;
            fVar21 = *(float *)(param_1 + 0x3ac);
            fVar23 = *(float *)(param_1 + 0x3b0);
            fVar1 = *(float *)(param_1 + 0x3a8);
            fVar2 = *(float *)(param_1 + 0x3b4);
            fVar3 = *(float *)(param_1 + 0x3bc);
            fVar4 = *(float *)(param_1 + 0x3b8);
            *pfVar9 = *(float *)(param_1 + 0x3a4) * fVar19 + *(float *)(param_1 + 0x3a0) * fVar22 +
                      fVar20 * *(float *)(param_1 + 0x39c);
            pfVar9[1] = fVar23 * fVar19 + fVar21 * fVar22 + fVar1 * fVar20;
            pfVar9[2] = fVar3 * fVar19 + fVar4 * fVar22 + fVar20 * fVar2;
          }
          iVar7 = *(int *)(iVar15 + 0x4c);
          fVar19 = *(float *)(iVar7 + 8 + iVar11);
          fVar22 = *(float *)(param_1 + 0x394);
          fVar20 = *(float *)(param_1 + 0x390);
          pfVar9 = (float *)(iVar7 + iVar11);
          *pfVar9 = *(float *)(iVar7 + iVar11) - *(float *)(param_1 + 0x38c);
          pfVar9[1] = *(float *)(iVar7 + 4 + iVar11) - fVar20;
          pfVar9[2] = fVar19 - fVar22;
          if (*(float *)(param_1 + 0x398) != 1.0) {
            fVar19 = 1.0 / *(float *)(param_1 + 0x398);
            *pfVar9 = *pfVar9 * fVar19;
            pfVar9[1] = fVar19 * pfVar9[1];
            pfVar9[2] = pfVar9[2] * fVar19;
          }
          if ((*this & 2) != 0) {
            fVar19 = pfVar9[2];
            fVar22 = pfVar9[1];
            fVar20 = *pfVar9;
            fVar21 = *(float *)(param_1 + 0x3ac);
            fVar23 = *(float *)(param_1 + 0x3b0);
            fVar1 = *(float *)(param_1 + 0x3a8);
            fVar2 = *(float *)(param_1 + 0x3b4);
            fVar3 = *(float *)(param_1 + 0x3bc);
            fVar4 = *(float *)(param_1 + 0x3b8);
            *pfVar9 = *(float *)(param_1 + 0x3a4) * fVar19 + *(float *)(param_1 + 0x3a0) * fVar22 +
                      fVar20 * *(float *)(param_1 + 0x39c);
            pfVar9[1] = fVar23 * fVar19 + fVar21 * fVar22 + fVar1 * fVar20;
            pfVar9[2] = fVar3 * fVar19 + fVar4 * fVar22 + fVar20 * fVar2;
          }
          iVar14 = iVar14 + 0x30;
          iStack_19b4 = iStack_19b4 + -1;
        } while (iStack_19b4 != 0);
      }
      if ((int)pvStack_19e4 < iVar13) {
        iVar14 = (int)pvStack_19e4 * 0xc;
        iVar13 = iVar13 - (int)pvStack_19e4;
        do {
          iVar11 = *(int *)(iVar15 + 0x4c);
          fVar19 = *(float *)(iVar11 + 4 + iVar14) - *(float *)(param_1 + 0x390);
          fVar22 = *(float *)(iVar11 + 8 + iVar14) - *(float *)(param_1 + 0x394);
          pfVar9 = (float *)(iVar11 + iVar14);
          *pfVar9 = *(float *)(iVar11 + iVar14) - *(float *)(param_1 + 0x38c);
          pfVar9[1] = fVar19;
          pfVar9[2] = fVar22;
          if (*(float *)(param_1 + 0x398) != 1.0) {
            fVar20 = 1.0 / *(float *)(param_1 + 0x398);
            *pfVar9 = *pfVar9 * fVar20;
            pfVar9[1] = fVar20 * fVar19;
            pfVar9[2] = fVar20 * fVar22;
          }
          if ((*this & 2) != 0) {
            fVar19 = pfVar9[2];
            fVar22 = pfVar9[1];
            fVar20 = *pfVar9;
            fVar21 = *(float *)(param_1 + 0x3ac);
            fVar23 = *(float *)(param_1 + 0x3b0);
            fVar1 = *(float *)(param_1 + 0x3a8);
            fVar2 = *(float *)(param_1 + 0x3b4);
            fVar3 = *(float *)(param_1 + 0x3bc);
            fVar4 = *(float *)(param_1 + 0x3b8);
            *pfVar9 = *(float *)(param_1 + 0x3a4) * fVar19 + *(float *)(param_1 + 0x3a0) * fVar22 +
                      fVar20 * *(float *)(param_1 + 0x39c);
            pfVar9[1] = fVar23 * fVar19 + fVar21 * fVar22 + fVar1 * fVar20;
            pfVar9[2] = fVar3 * fVar19 + fVar4 * fVar22 + fVar20 * fVar2;
          }
          iVar14 = iVar14 + 0xc;
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
      }
      iStack_19d0 = iStack_19d0 + 0xc64;
      fStack_1a04 = (float)((int)fStack_1a04 + -1);
    } while (fStack_1a04 != 0.0);
  }
  if ((pfStack_c1c != (float *)0x0) && (pfStack_c1c != pfStack_c0c)) {
    FUN_00f47380((int)pfStack_c1c);
  }
  if ((iStack_190c != 0) && (*(int *)(iStack_190c + -4) != 0)) {
    FUN_00f47380(iStack_190c);
  }
  return;
}
#undef fStack_1a04
#undef fStack_1a00
#undef fStack_19fc
#undef fStack_19f8
#undef fStack_19f4
#undef fStack_19f0
#undef fStack_19ec
#undef iStack_19e8
#undef pvStack_19e4
#undef fStack_19e0
#undef fStack_19dc
#undef fStack_19d8
#undef fStack_19d4
#undef iStack_19d0
#undef fStack_19cc
#undef fStack_19c8
#undef fStack_19c4
#undef fStack_19c0
#undef fStack_19bc
#undef fStack_19b8
#undef iStack_19b4
#undef local_19b0
#undef fStack_19ac
#undef fStack_19a8
#undef piStack_19a4
#undef local_19a0
#undef fStack_199c
#undef uStack_1998
#undef uStack_1994
#undef fStack_1990
#undef uStack_198c
#undef uStack_1988
#undef uStack_1984
#undef uStack_1980
#undef uStack_197c
#undef fStack_1978
#undef uStack_1974
#undef uStack_1970
#undef uStack_196c
#undef uStack_1968
#undef uStack_1964
#undef fStack_1960
#undef uStack_195c
#undef uStack_1958
#undef fStack_1954
#undef fStack_1950
#undef fStack_194c
#undef fStack_1944
#undef fStack_1940
#undef fStack_1938
#undef fStack_1934
#undef fStack_1930
#undef fStack_192c
#undef fStack_1928
#undef fStack_1924
#undef fStack_1920
#undef fStack_191c
#undef fStack_1918
#undef fStack_1914
#undef fStack_1910
#undef iStack_190c
#undef uStack_1908
#undef uStack_1904
#undef uStack_1900
#undef fStack_18f8
#undef fStack_18f4
#undef fStack_18f0
#undef iStack_18ec
#undef fStack_18e8
#undef fStack_18e4
#undef fStack_18e0
#undef uStack_18dc
#undef fStack_18d8
#undef iStack_18d4
#undef fStack_18d0
#undef fStack_18cc
#undef fStack_18c8
#undef fStack_18c4
#undef uStack_18b4
#undef uStack_18b2
#undef uStack_18b0
#undef uStack_18ac
#undef uStack_18a8
#undef uStack_18a4
#undef auStack_18a0
#undef auStack_1880
#undef uStack_187c
#undef uStack_1878
#undef uStack_1874
#undef uStack_1870
#undef fStack_186c
#undef uStack_1868
#undef uStack_1864
#undef uStack_1860
#undef uStack_185c
#undef uStack_1858
#undef fStack_1854
#undef uStack_1850
#undef uStack_184c
#undef puStack_1834
#undef puStack_1830
#undef ppfStack_182c
#undef uStack_1820
#undef auStack_181c
#undef pfStack_c1c
#undef pfStack_c18
#undef pfStack_c14
#undef pfStack_c0c
#undef afStack_c04
#undef fStack_4
#undef DAT_0168b66c
#undef DAT_0168b670
#undef DAT_0168b674
#undef DAT_0168bc38
#define DAT_0168b66c (*(float *)GIMG(0x168b66c))
#define DAT_0168b670 (*(float *)GIMG(0x168b670))
#define DAT_0168b674 (*(float *)GIMG(0x168b674))
#define DAT_0168bc38 (*(undefined4 *)GIMG(0x168bc38))

// FUN_00bd5ea0 @ 0x00bd5ea0 (SporeApp(V2).c:1259073) [ci_lift, code_label, frame, reloc_const, vcall_this]
undefined1 FUN_00bd5ea0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_00b1e500();
  extern uint LAB_00b21080();
  extern uint LAB_00b236c0();
  extern uint LAB_00d3d420();
  char cVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined *this;
  undefined4 *puVar9;
  bool bVar10;
#define local_59 GHIDRA_FVAR(undefined1, 0x59)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define pvStack_4c GHIDRA_FVAR(void *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define auStack_24 GHIDRA_FARR(undefined1, [16], 0x24)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
  
  local_59 = 1;
  piVar2 = (int *)(**(code **)(param_1[0xd] + 0x98))((void *)(param_1 + 0xd));
  iStack_58 = *piVar2;
  iStack_54 = piVar2[1];
  iStack_50 = piVar2[2];
  if (iStack_58 == 0) {
    return 1;
  }
  piVar2 = (int *)FUN_0067dcd0();
  cVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &iStack_58,0,0,0,0,0);
  if (cVar1 != '\0') {
    return 1;
  }
  iVar3 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  pvVar4 = (void *)FUN_00b3d300();
  FUN_00b25f40(pvVar4,iVar3);
  piStack_38 = (int *)0x0;
  uStack_34 = 0;
  uStack_30 = 0;
  pvStack_4c = (void *)0x0;
  puStack_48 = (undefined4 *)0x0;
  puStack_44 = (undefined4 *)0x0;
  iVar8 = 0x4e3f7777;
  iVar3 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
  if (iVar3 < 0x1a56abb) {
    if (iVar3 == 0x1a56aba) {
      iVar8 = 0x72c49181;
      goto LAB_00bd5f67;
    }
    if (iVar3 != 0x18ea1eb) {
      if (iVar3 == 0x18ea2cc) {
        iVar8 = 0x47c10953;
      }
      goto LAB_00bd5f67;
    }
  }
  else if (iVar3 != 0x70703b3) goto LAB_00bd5f67;
  iVar8 = -0x6616d0fb;
LAB_00bd5f67: ;
  puVar5 = FUN_00558960(auStack_24,0x2dc9d1e,0,iVar8);
  puVar9 = puStack_48;
  if (puStack_48 < puStack_44) {
    puVar7 = puStack_48 + 9;
    bVar10 = puStack_48 != (undefined4 *)0x0;
    puStack_48 = puVar7;
    if (bVar10) {
      FUN_00606880(puVar9,puVar5);
    }
  }
  else {
    FUN_004e39d0(&pvStack_4c,puStack_48,puVar5);
  }
  FUN_004e39a0(pvStack_14,pvStack_10);
  if ((pvStack_14 != (void *)0x0) && (*(int *)((int)pvStack_14 + -4) != 0)) {
    FUN_00f47380((int)pvStack_14);
  }
  puVar5 = FUN_00558960(auStack_24,0x3cc89b1,0,-0x6ec4dc42);
  puVar9 = puStack_48;
  if (puStack_48 < puStack_44) {
    puVar7 = puStack_48 + 9;
    bVar10 = puStack_48 != (undefined4 *)0x0;
    puStack_48 = puVar7;
    if (bVar10) {
      FUN_00606880(puVar9,puVar5);
    }
  }
  else {
    FUN_004e39d0(&pvStack_4c,puStack_48,puVar5);
  }
  FUN_004e39a0(pvStack_14,pvStack_10);
  if ((pvStack_14 != (void *)0x0) && (*(int *)((int)pvStack_14 + -4) != 0)) {
    FUN_00f47380((int)pvStack_14);
  }
  piVar2 = (int *)FUN_0067cb40();
  cVar1 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), &piStack_38,1,&pvStack_4c);
  if (cVar1 == '\0') {
    local_59 = 0;
  }
  else {
    piVar2 = (int *)FUN_0067cb40();
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2), piStack_38,1);
    FUN_00ba5df0(&iStack_58,piStack_38);
    this = &DAT_0168caf0;
    do {
      bVar10 = FUN_00bf2c80(this);
      if ((((bVar10) && (piVar2 = FUN_00bf9700(this,iVar8), *piVar2 == iStack_58)) &&
          (piVar2[1] == iStack_54)) && (piVar2[2] == iStack_50)) {
        FUN_00bf4a60(this,iVar8,piStack_38);
      }
      this = this + 0x1c;
    } while ((int)this < ((int)GIMG(0x168cb44)));
    pvVar4 = (void *)FUN_00b3d300();
    pcVar6 = FUN_00b21340(pvVar4,&LAB_00b21080,&LAB_00d3d420,&LAB_00b236c0,&LAB_00b1e500,0x18c816a);
    puVar5 = *(undefined4 **)(pcVar6 + 8);
    for (puVar9 = *(undefined4 **)(pcVar6 + 4); puVar9 != puVar5; puVar9 = puVar9 + 1) {
      piVar2 = (int *)FUN_00bf9770((void *)*puVar9,iVar8);
      if (((*piVar2 == iStack_58) && (piVar2[1] == iStack_54)) && (piVar2[2] == iStack_50)) {
        FUN_00bf4b10((void *)*puVar9,iVar8,piStack_38);
      }
    }
  }
  FUN_004e39a0(pvStack_4c,puStack_48);
  if ((pvStack_4c != (void *)0x0) && (*(int *)((int)pvStack_4c + -4) != 0)) {
    FUN_00f47380((int)pvStack_4c);
  }
  if ((piStack_38 != (int *)0x0) && (piStack_38[-1] != 0)) {
    FUN_00f47380((int)piStack_38);
  }
  return local_59;
}
#undef local_59
#undef iStack_58
#undef iStack_54
#undef iStack_50
#undef pvStack_4c
#undef puStack_48
#undef puStack_44
#undef piStack_38
#undef uStack_34
#undef uStack_30
#undef auStack_24
#undef pvStack_14
#undef pvStack_10

// FUN_00bd6180 @ 0x00bd6180 (SporeApp(V2).c:1259214)
int FUN_00bd6180(int param_1)
{
  if (*(char *)(param_1 + 0x340) != '\0') {
    FUN_00bd40a0(param_1);
  }
  return param_1 + 0x344;
}

// FUN_00bd61c0 @ 0x00bd61c0 (SporeApp(V2).c:1259225) [vcall_this]
void FUN_00bd61c0(int param_1)
{
  void *this;
  int *piVar1;
  
  if (*(int **)(param_1 + 0xc0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc0) + 0xc))((void *)(*(int *)(param_1 + 0xc0)), 1);
    piVar1 = *(int **)(param_1 + 0xc0);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc0) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0xc4);
  if (piVar1 != (int *)0x0) {
    this = (void *)FUN_00b3d300();
    FUN_00b225d0(this,piVar1);
    piVar1 = *(int **)(param_1 + 0xc4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc4) = 0;
                    // WARNING: Could not recover jumptable at 0x00bd6222. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00bd6300 @ 0x00bd6300 (SporeApp(V2).c:1259259)
#undef _DAT_0156def8
#define _DAT_0156def8 (*(undefined4 *)GIMG(0x156def8))
void FUN_00bd6300(int param_1)
{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = _DAT_0156def8;
  fVar4 = -_DAT_0156def8;
  fVar1 = FUN_009360d0((int *)&DAT_01601760);
  fVar2 = (float10)fVar5;
  fVar3 = (float10)fVar4;
  fVar1 = fVar1 * (fVar2 - fVar3) + fVar3;
  if ((fVar2 <= fVar1) || (fVar2 = fVar3, fVar1 < fVar3)) {
    fVar1 = fVar2;
  }
  fVar2 = (float10)fcos(fVar1);
  fVar1 = (float10)fsin(fVar1);
  fVar4 = ((1.0 - *(float *)(param_1 + 0x74)) * *(float *)(param_1 + 0x5c)) /
          (*(float *)(param_1 + 0x48) * (float)fVar2 + 1.0);
  fVar5 = fVar4 * (float)fVar2;
  fVar4 = (float)(fVar1 * (float10)fVar4);
  *(float *)(param_1 + 0xa0) =
       *(float *)(param_1 + 0x7c) * fVar5 + *(float *)(param_1 + 0x88) * fVar4;
  *(float *)(param_1 + 0xa4) =
       *(float *)(param_1 + 0x80) * fVar5 + *(float *)(param_1 + 0x8c) * fVar4;
  *(float *)(param_1 + 0xa8) =
       *(float *)(param_1 + 0x84) * fVar5 + *(float *)(param_1 + 0x90) * fVar4;
  return;
}
#undef _DAT_0156def8

// FUN_00bd6410 @ 0x00bd6410 (SporeApp(V2).c:1259294)
undefined4 * FUN_00bd6410(void *this, int param_1)
{
  FUN_00b18660(this);
  *(undefined ***)this = &PTR_FUN_01467e78;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01467e64;
  *(int *)((int)this + 0x34) = param_1;
  *(undefined1 *)((int)this + 0x38) = 1;
  *(undefined4 *)((int)this + 0xa0) = DAT_0168bc90;
  *(undefined4 *)((int)this + 0xa4) = DAT_0168bc94;
  *(undefined4 *)((int)this + 0xa8) = DAT_0168bc98;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined **)((int)this + 0xb0) = &_Src_01667bac;
  *(undefined **)((int)this + 0xb4) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0xb8) = &DAT_01667bae;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0;
  *(undefined4 *)((int)this + 200) = 0x3f800000;
  if (param_1 == 0) {
    *(undefined4 *)((int)this + 0xa0) = DAT_0168bc90;
    *(undefined4 *)((int)this + 0xa4) = DAT_0168bc94;
    *(undefined4 *)((int)this + 0xa8) = DAT_0168bc98;
    *(undefined1 *)((int)this + 0x38) = 1;
  }
  return this;
}

// FUN_00bd6530 @ 0x00bd6530 (SporeApp(V2).c:1259323) [ci_lift, vcall_unknown_this]
void FUN_00bd6530_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01467e78;
  param_1[1] = &PTR_LAB_01467e64;
  if ((int *)param_1[0x31] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x31] + 4))();
  }
  if ((int *)param_1[0x30] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x30] + 4))();
  }
  iVar1 = param_1[0x2c];
  if ((2 < (int)(param_1[0x2e] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00b184c0(param_1);
  return;
}

// FUN_00bd6590 @ 0x00bd6590 (SporeApp(V2).c:1259346) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00bd6590_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x68);
  float param_1 = (float)param_1_;
  undefined4 stack0xffffff94;
  float *pfVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  float unaff_retaddr;
#define local_68 GHIDRA_FARR(float, [2], 0x68)
#define afStack_60 GHIDRA_FARR(float, [9], 0x60)
#define uStack_3c GHIDRA_FVAR(ushort, 0x3c)
#define sStack_3a GHIDRA_FVAR(short, 0x3a)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  pfVar1 = (float *)((int)this + 0xa0);
  pfVar3 = (float *)FUN_00fe8780(local_68,pfVar1,&DAT_0168bc90,(char *)((int)this + 0x38),param_1);
  *pfVar1 = *pfVar3;
  *(float *)((int)this + 0xa4) = pfVar3[1];
  *(float *)((int)this + 0xa8) = pfVar3[2];
  if (*(int **)((int)this + 0xc0) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)((int)this + 0xc0) + 0x10))((void *)(*(int *)((int)this + 0xc0)));
    if (cVar2 != '\0') {
      uStack_34 = DAT_0168bce8;
      uStack_30 = DAT_0168bcec;
      uStack_2c = DAT_0168bcf0;
      fStack_38 = 0.0;
      fStack_28 = 1.0;
      FUN_0041cb40(auStack_24,(undefined4 *)&DAT_0168bcc4);
      (**(code **)(**(int **)((int)this + 0xc0) + 0x20))((void *)(*(int *)((int)this + 0xc0)), &fStack_38);
      if (*(int *)((int)this + 0x34) == 2) {
        pfVar3 = FUN_00449c20((float *)&stack0xffffff94,pfVar1);
        FUN_0069b1c0(afStack_60,(float *)&DAT_0156defc,pfVar3);
        pfVar3 = afStack_60;
        pfVar5 = &fStack_28;
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *pfVar5 = *pfVar3;
          pfVar3 = pfVar3 + 1;
          pfVar5 = pfVar5 + 1;
        }
        uStack_3c = uStack_3c | 2;
        sStack_3a = sStack_3a + 1;
      }
      else if (*(float *)((int)this + 0xac) != 0.0) {
        uStack_3c = uStack_3c | 4;
        sStack_3a = sStack_3a + 1;
        uStack_30 = DAT_0168bc98;
        fStack_38 = DAT_0168bc90;
        uStack_34 = DAT_0168bc94;
        FUN_007d1ac0(&uStack_3c,*(float *)((int)this + 0xac) * unaff_retaddr);
      }
      fStack_38 = *pfVar1;
      uStack_34 = *(undefined4 *)((int)this + 0xa4);
      uStack_30 = *(undefined4 *)((int)this + 0xa8);
      uStack_3c = uStack_3c | 4;
      sStack_3a = sStack_3a + 1;
      (**(code **)(**(int **)((int)this + 0xc0) + 0x18))((void *)(*(int *)((int)this + 0xc0)), &uStack_3c);
    }
  }
  return;
}
#undef local_68
#undef afStack_60
#undef uStack_3c
#undef sStack_3a
#undef fStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef fStack_28
#undef auStack_24

// FUN_00bd6730 @ 0x00bd6730 (SporeApp(V2).c:1259415)
undefined4 * FUN_00bd6730(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00bd6530(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00bd6750 @ 0x00bd6750 (SporeApp(V2).c:1259427)
void FUN_00bd6750(int param_1)
{
  FUN_00ac0450(param_1 + 0x108);
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  return;
}

// FUN_00bd68c0 @ 0x00bd68c0 (SporeApp(V2).c:1259437) [ci_lift]
void FUN_00bd68c0_ghidra(int param_1)
{
  FUN_00b7d390(&DAT_0168bd4c);
  FUN_00b7d2e0(&DAT_0168bd4c,(short *)&DAT_01467f48,0x1f41,0);
  FUN_00b7d2e0(&DAT_0168bd4c,(short *)&DAT_01467f40,0x1f43,0);
  FUN_00b7d2e0(&DAT_0168bd4c,(short *)&DAT_01467f38,0x1f42,0);
  if (param_1 != 0) {
    FUN_00b7cc60(&DAT_0168bd4c,(int *)(param_1 + 0x34));
    return;
  }
  FUN_00b7cc60(&DAT_0168bd4c,(int *)0x0);
  return;
}

// FUN_00bd6940 @ 0x00bd6940 (SporeApp(V2).c:1259454) [ci_lift]
void FUN_00bd6940_ghidra(int param_1)
{
  FUN_00b7d390(&DAT_0168bd4c);
  FUN_00b7d2e0(&DAT_0168bd4c,L"Energy",0x1f47,0);
  FUN_00b7d2e0(&DAT_0168bd4c,L"Entertainment",0x1f49,0);
  FUN_00b7d2e0(&DAT_0168bd4c,L"Happiness",0x1f4a,0);
  FUN_00b7d2e0(&DAT_0168bd4c,(short *)&DAT_01467f50,0x1f4b,0);
  if (param_1 != 0) {
    FUN_00b7cc60(&DAT_0168bd4c,(int *)(param_1 + 0x34));
    return;
  }
  FUN_00b7cc60(&DAT_0168bd4c,(int *)0x0);
  return;
}

// FUN_00bd69d0 @ 0x00bd69d0 (SporeApp(V2).c:1259472) [ci_lift]
void FUN_00bd69d0_ghidra(int param_1)
{
  FUN_00b7d390(&DAT_0168bd4c);
  FUN_00b7d2e0(&DAT_0168bd4c,L"Hunger",0x1f46,0);
  FUN_00b7d2e0(&DAT_0168bd4c,L"Energy",0x1f47,0);
  FUN_00b7d2e0(&DAT_0168bd4c,L"Health",0x1f48,0);
  FUN_00b7d2e0(&DAT_0168bd4c,(short *)&DAT_01467f50,0x1f4b,0);
  if (param_1 != 0) {
    FUN_00b7cc60(&DAT_0168bd4c,(int *)(param_1 + 0x34));
    return;
  }
  FUN_00b7cc60(&DAT_0168bd4c,(int *)0x0);
  return;
}

// FUN_00bd6a60 @ 0x00bd6a60 (SporeApp(V2).c:1259490)
uint FUN_00bd6a60(uint *param_1)
{
  if ((param_1[4] & 0x30) != 0) {
    return *param_1;
  }
  return -(uint)(*(short *)((int)param_1 + 0x12) != 0) & (uint)param_1;
}

// FUN_00bd6a80 @ 0x00bd6a80 (SporeApp(V2).c:1259501) [vcall_this]
undefined4 * FUN_00bd6a80(undefined4 *param_1)
{
  int *piVar1;
  
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  FUN_00ac03d0(param_1 + 0x42);
  *param_1 = &PTR_FUN_014680b0;
  param_1[1] = &PTR_LAB_0146809c;
  param_1[0xd] = &PTR_LAB_01467fd8;
  param_1[0x42] = &PTR_LAB_01467fb8;
  param_1[0x48] = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  piVar1 = (int *)param_1[0x48];
  if (piVar1 != (int *)0x0) {
    param_1[0x48] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return param_1;
}

// FUN_00bd6c10 @ 0x00bd6c10 (SporeApp(V2).c:1259525) [ci_lift, vcall_unknown_this]
void FUN_00bd6c10_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014680b0;
  param_1[1] = &PTR_LAB_0146809c;
  param_1[0xd] = &PTR_LAB_01467fd8;
  param_1[0x42] = &PTR_LAB_01467fb8;
  if ((int *)param_1[0x48] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x48] + 4))();
  }
  FUN_00ac0520(param_1 + 0x42);
  FUN_00c8a420(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00bd6e00 @ 0x00bd6e00 (SporeApp(V2).c:1259543) [vcall_this]
void FUN_00bd6e00(int param_1)
{
  int iVar1;
  
  FUN_00b7d390(&DAT_0168bd4c);
  FUN_00b7d2e0(&DAT_0168bd4c,L"Set Creature Motives",8000,0);
  FUN_00b7d2e0(&DAT_0168bd4c,L"Show Happiness Window",0x1f44,0);
  FUN_00b7d2e0(&DAT_0168bd4c,L"Toggle ID Colors",0x1f4c,0);
  FUN_00b7d2e0(&DAT_0168bd4c,L"Max Out Vehicles",0x1f4d,0);
  if (*(int **)(param_1 + 0x120) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x120) + 0x38))((void *)(*(int *)(param_1 + 0x120)));
    if (iVar1 == -0x1164ddce) {
      FUN_00b7d2e0(&DAT_0168bd4c,L"Toggle Show Path Graph",0x1f45,0);
    }
  }
  FUN_00b7cc60(&DAT_0168bd4c,(int *)(param_1 + 0x34));
  return;
}

// FUN_00bd6eb0 @ 0x00bd6eb0 (SporeApp(V2).c:1259565) [vcall_this]
void FUN_00bd6eb0(int *param_1, int param_2, int param_3)
{
  int iVar1;
  uint uVar2;
  float10 fVar3;
  
  if (param_3 == 0x1f41) {
    param_3 = 1;
  }
  else if (param_3 == 0x1f42) {
    param_3 = 0x32;
  }
  else if (param_3 == 0x1f43) {
    param_3 = 100;
  }
  uVar2 = 0;
  if (param_2 == 0x1f4b) {
    iVar1 = *param_1;
    if (param_1[1] - iVar1 >> 2 != 0) {
      do {
        FUN_00c0b9d0(*(void **)(iVar1 + uVar2 * 4),(float)param_3);
        iVar1 = *(int *)(*param_1 + uVar2 * 4);
        fVar3 = (float10)(**(code **)(*(int *)(iVar1 + 0x5a8) + 0x58))((void *)(iVar1 + 0x5a8));
        FUN_00f924e0((void *)(iVar1 + 0x5a8),(float)(fVar3 * (float10)((float)param_3 * 0.01)));
        iVar1 = *param_1;
        uVar2 = uVar2 + 1;
      } while (uVar2 < (uint)(param_1[1] - iVar1 >> 2));
    }
  }
  else {
    iVar1 = *param_1;
    if (param_1[1] - iVar1 >> 2 != 0) {
      do {
        if (param_2 == 0x1f48) {
          iVar1 = *(int *)(iVar1 + uVar2 * 4);
          fVar3 = (float10)(**(code **)(*(int *)(iVar1 + 0x5a8) + 0x58))((void *)(iVar1 + 0x5a8));
          FUN_00f924e0((void *)(iVar1 + 0x5a8),(float)((float10)param_3 * (float10)0.01 * fVar3));
        }
        else {
          FUN_00c0b9d0(*(void **)(iVar1 + uVar2 * 4),(float)param_3);
        }
        iVar1 = *param_1;
        uVar2 = uVar2 + 1;
      } while (uVar2 < (uint)(param_1[1] - iVar1 >> 2));
      return;
    }
  }
  return;
}

// FUN_00bd6ff0 @ 0x00bd6ff0 (SporeApp(V2).c:1259618)
undefined4 * FUN_00bd6ff0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00bd6c10(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00bd7010 @ 0x00bd7010 (SporeApp(V2).c:1259630)
undefined4 * FUN_00bd7010(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013eb384;
  FUN_00b5b960(param_1 + 1);
  *(undefined1 *)(param_1 + 8) = 0;
  *param_1 = &PTR_FUN_014683c8;
  param_1[1] = &PTR_LAB_01468378;
  param_1[2] = &PTR_LAB_01468374;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  return param_1;
}

// FUN_00bd70b0 @ 0x00bd70b0 (SporeApp(V2).c:1259649)
void FUN_00bd70b0(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_014683c8;
  param_1[1] = &PTR_LAB_01468378;
  param_1[2] = &PTR_LAB_01468374;
  piVar1 = (int *)param_1[9];
  if (piVar1 != (int *)0x0) {
    param_1[9] = 0;
    FUN_00571db0(piVar1,param_1[10],param_1[0xb],param_1[0xc],param_1[0xd]);
  }
  FUN_00b5b9a0(param_1 + 1);
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00bd7110 @ 0x00bd7110 (SporeApp(V2).c:1259669) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00bd7110_ghidra(int param_1, int param_2)
{
  int *piVar1;
  
  if ((param_1 != 0) && (*(int **)(param_1 + 0x120) != (int *)0x0)) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x120) + 0xc))((void *)(*(int *)(param_1 + 0x120)), 0x4f396a66);
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x90))((void *)(piVar1));
      FUN_00bd6eb0(piVar1,param_1,param_2);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bd7160 @ 0x00bd7160 (SporeApp(V2).c:1259686) [ci_lift, unknown_ret]
undefined4 FUN_00bd7160_ghidra(void)
{
  undefined4 *puVar1;
  void *this;
  void *pvVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  
  pvVar2 = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b25ca0(pvVar2);
  puVar1 = *(undefined4 **)(pcVar3 + 4);
  for (puVar9 = *(undefined4 **)pcVar3; puVar9 != puVar1; puVar9 = puVar9 + 1) {
    pvVar2 = (void *)*puVar9;
    piVar4 = (int *)FUN_00bef6c0((int)pvVar2);
    if ((int *)*piVar4 != (int *)piVar4[1]) {
      iVar5 = FUN_00bd81d0(*(int *)*piVar4);
      if (iVar5 == -1) {
        FUN_00be73d0(*(void **)*piVar4,0,0);
      }
      iVar5 = 0;
      do {
        iVar6 = FUN_00bf0c60(pvVar2,iVar5,-1,-1,'\0');
        iVar7 = FUN_00bf1fd0(pvVar2,iVar5);
        for (iVar7 = iVar7 - iVar6; 0 < iVar7; iVar7 = iVar7 + -1) {
          iVar6 = FUN_00a68fb0(&DAT_01601760,piVar4[1] - *piVar4 >> 2);
          this = *(void **)(*piVar4 + iVar6 * 4);
          iVar6 = GetVehicleResourceTag(iVar5,0);
          piVar8 = (int *)FUN_00bf9770(pvVar2,iVar6);
          FUN_00bddda0(this,iVar5,0,*piVar8,piVar8[1],piVar8[2]);
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < 5);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bd7270 @ 0x00bd7270 (SporeApp(V2).c:1259731) [ci_lift, unknown_ret]
undefined4 FUN_00bd7270_ghidra(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  *param_1 = 1.0 - (fVar3 * fVar3 + fVar2 * fVar2) * 2.0;
  param_1[1] = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
  param_1[2] = (fVar3 * fVar1 - fVar4 * fVar2) * 2.0;
  param_1[3] = 0.0;
  param_1[4] = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
  param_1[5] = 1.0 - (fVar3 * fVar3 + fVar1 * fVar1) * 2.0;
  param_1[7] = 0.0;
  param_1[6] = (fVar4 * fVar1 + fVar3 * fVar2) * 2.0;
  param_1[8] = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0;
  param_1[9] = (fVar3 * fVar2 - fVar4 * fVar1) * 2.0;
  param_1[0xb] = 0.0;
  param_1[10] = 1.0 - (fVar2 * fVar2 + fVar1 * fVar1) * 2.0;
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xe] = 0.0;
  param_1[0xf] = 1.0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bd73e0 @ 0x00bd73e0 (SporeApp(V2).c:1259764)
undefined4 * FUN_00bd73e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00bd70b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00bd7400 @ 0x00bd7400 (SporeApp(V2).c:1259776) [ci_lift, frame, regvars, vcall_this]
void FUN_00bd7400_ghidra(void)
{
  GHIDRA_FRAME(0xa0);
  int *in_EAX;
  void *this;
  int *piVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define afStack_40 GHIDRA_FARR(float, [16], 0x40)
  
  this = (void *)FUN_00b3d300();
  piVar1 = FUN_00b20c60(this,0x2a37e35);
  if (piVar1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2a37e34);
  }
  pfVar3 = (float *)(**(code **)(*in_EAX + 0x2c))((void *)(in_EAX));
  fStack_9c = *pfVar3;
  fStack_98 = pfVar3[1];
  fStack_94 = pfVar3[2];
  pfVar3 = (float *)(**(code **)(*in_EAX + 0x30))((void *)(in_EAX));
  fStack_90 = *pfVar3;
  fStack_8c = pfVar3[1];
  fStack_88 = pfVar3[2];
  fStack_84 = pfVar3[3];
  puVar4 = (undefined4 *)FUN_00bd7270(afStack_40,&fStack_90);
  FUN_0045dca0(&fStack_80,puVar4);
  fVar7 = DAT_0168bd44 * 12.0;
  fVar8 = DAT_0168bd48 * 12.0;
  fVar6 = DAT_0168bd40 * 12.0;
  fStack_9c = fStack_60 * fVar8 + fStack_70 * fVar7 + fStack_80 * fVar6 + fStack_50 + fStack_9c;
  fStack_98 = fStack_5c * fVar8 + fStack_6c * fVar7 + fStack_7c * fVar6 + fStack_4c + fStack_98;
  fStack_94 = fStack_58 * fVar8 + fStack_68 * fVar7 + fStack_78 * fVar6 + fStack_48 + fStack_94;
  (**(code **)(*(int *)(iVar2 + 0x34) + 0x38))((void *)(iVar2 + 0x34), &fStack_9c);
  (**(code **)(*(int *)(iVar2 + 0x34) + 0x3c))((void *)(iVar2 + 0x34), &fStack_94);
  piVar5 = (int *)(**(code **)(*in_EAX + 0xb8))((void *)(in_EAX), 0x17f243b);
  piVar1 = *(int **)(iVar2 + 0x120);
  if (piVar5 != piVar1) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)(iVar2 + 0x120) = piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef afStack_40

// FUN_00bd7640 @ 0x00bd7640 (SporeApp(V2).c:1259855) [ci_lift, vcall_this]
#undef _DAT_0168bcf8
#define _DAT_0168bcf8 (*(undefined4 *)GIMG(0x168bcf8))
void FUN_00bd7640_ghidra(int param_1, undefined4 param_2)
{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  _DAT_0168bcf8 = param_2;
  if (param_1 != 0) {
    if (*(int **)(param_1 + 0x120) == (int *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x120) + 0xc))((void *)(*(int *)(param_1 + 0x120)), 0x4f396a66);
    }
    if (*(int **)(param_1 + 0x120) == (int *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x120) + 0xc))((void *)(*(int *)(param_1 + 0x120)), 0xee9b2232);
    }
  }
  switch(param_2) {
  case 8000: ;
    if (iVar1 != 0) {
      FUN_00bd69d0(param_1);
    }
    if (iVar2 != 0) {
      FUN_00bd6940(param_1);
    }
    break;
  case 0x1f41: ;
  case 0x1f42: ;
  case 0x1f43: ;
    FUN_00bd7110(param_1,DAT_0168bcfc);
    return;
  case 0x1f44: ;
    if (iVar2 != 0) {
      sys_gui();
      return;
    }
    break;
  case 0x1f46: ;
  case 0x1f47: ;
  case 0x1f48: ;
  case 0x1f49: ;
  case 0x1f4a: ;
  case 0x1f4b: ;
    DAT_0168bcfc = param_2;
    FUN_00bd68c0(param_1);
    return;
  case 0x1f4c: ;
    DAT_0168bcf4 = DAT_0168bcf4 == '\0';
    return;
  case 0x1f4d: ;
    FUN_00bd7160();
    return;
  }
  return;
}
#undef _DAT_0168bcf8

// FUN_00bd7c60 @ 0x00bd7c60 (SporeApp(V2).c:1259919)
bool FUN_00bd7c60(void *this, int param_1)
{
  return *(int *)((int)this + 0x1dc) == param_1;
}

// FUN_00bd7c80 @ 0x00bd7c80 (SporeApp(V2).c:1259927)
void FUN_00bd7c80(int param_1)
{
  *(uint *)(param_1 + 0x214) =
       (uint)(*(int *)(param_1 + 0x214) == 0) * 4 + 1 + *(int *)(param_1 + 0x214);
  return;
}

// FUN_00bd7d00 @ 0x00bd7d00 (SporeApp(V2).c:1259937)
float10 FUN_00bd7d00(int param_1)
{
  return (float10)*(float *)(param_1 + 0x304);
}

// FUN_00bd7d10 @ 0x00bd7d10 (SporeApp(V2).c:1259945)
void FUN_00bd7d10(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 0x74c) = param_1;
  *(undefined4 *)((int)this + 0x748) = param_2;
  if (*(void **)((int)this + 0x2f0) != (void *)0x0) {
    FUN_00ff03b0(*(void **)((int)this + 0x2f0),param_1);
    FUN_00ff03c0(*(void **)((int)this + 0x2f0),*(undefined4 *)((int)this + 0x748));
  }
  return;
}

// FUN_00bd7d60 @ 0x00bd7d60 (SporeApp(V2).c:1259959)
undefined4 FUN_00bd7d60(int param_1)
{
  if ((*(char *)(param_1 + 0x698) != '\0') && (50.0 < *(float *)(param_1 + 0x304))) {
    return 1;
  }
  return 0;
}

// FUN_00bd7d90 @ 0x00bd7d90 (SporeApp(V2).c:1259970) [ci_lift, vcall_this]
void FUN_00bd7d90_ghidra(int param_1)
{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  cVar1 = (**(code **)(*(int *)(param_1 + 0x120) + 0x58))((void *)(param_1 + 0x120));
  if ((cVar1 != '\0') && (*(char *)(param_1 + 0x698) == '\0')) {
    (**(code **)(*(int *)(param_1 + 0x120) + 0x2c))((void *)(param_1 + 0x120), 0,1,0);
    uVar4 = 0xaa9a8ed7;
    uVar3 = 0x864de15c;
    iVar2 = param_1;
    FUN_00cf74c0();
    SP_cCivModeStrategy_PostFeedbackEvent(iVar2,uVar3,uVar4);
  }
  *(undefined1 *)(param_1 + 0x698) = 1;
  FUN_00bc3130(param_1 + 0x6a0);
  return;
}

// FUN_00bd7df0 @ 0x00bd7df0 (SporeApp(V2).c:1259994)
undefined4 FUN_00bd7df0(int param_1)
{
  if ((*(char *)(param_1 + 0x6c0) != '\0') &&
     (*(float *)(param_1 + 0x304) <= 50.0 && *(float *)(param_1 + 0x304) != 50.0)) {
    return 1;
  }
  return 0;
}

// FUN_00bd7e20 @ 0x00bd7e20 (SporeApp(V2).c:1260006)
undefined4 FUN_00bd7e20(int param_1)
{
  if (*(float *)(param_1 + 0x304) <= 50.0) {
    return 1;
  }
  return 0;
}

// FUN_00bd7e40 @ 0x00bd7e40 (SporeApp(V2).c:1260017)
void FUN_00bd7e40(uint param_1)
{
  int iVar1;
  void *this;
  uint uVar2;
  
  *(undefined1 *)(param_1 + 0x2e1) = 0;
  if ((-1 < *(int *)(param_1 + 0x29c)) && (*(int *)(param_1 + 0x29c) < 3)) {
    iVar1 = FUN_00b3d4d0();
    if ((*(int *)(iVar1 + 0x2c) != 1) && (*(int *)(iVar1 + 0x2c) != 2)) {
      uVar2 = param_1;
      this = (void *)FUN_00b3d480();
      uVar2 = FUN_00ac8d60(this,uVar2);
      if ((char)uVar2 == '\0') {
        return;
      }
    }
    *(undefined1 *)(param_1 + 0x6c0) = 0;
    FUN_00bc3130(param_1 + 0x6c8);
    *(undefined1 *)(param_1 + 0x2a0) = 1;
  }
  return;
}

// FUN_00bd7ea0 @ 0x00bd7ea0 (SporeApp(V2).c:1260044)
void FUN_00bd7ea0(int param_1)
{
  int *piVar1;
  void *this;
  
  *(undefined1 *)(param_1 + 0x2e4) = 0;
  piVar1 = (int *)FUN_00b3d300();
  piVar1 = FUN_00b25fb0(piVar1);
  this = (void *)FUN_00b3d480();
  FUN_00ac8d00(this,param_1,(int)piVar1);
  return;
}

// FUN_00bd7ed0 @ 0x00bd7ed0 (SporeApp(V2).c:1260060)
void FUN_00bd7ed0(int param_1)
{
  if (0x14 < *(int *)(param_1 + 0x64c)) {
    *(int *)(param_1 + 0x64c) = *(int *)(param_1 + 0x64c) + -1;
  }
  return;
}

// FUN_00bd7ef0 @ 0x00bd7ef0 (SporeApp(V2).c:1260071)
undefined4 FUN_00bd7ef0(int param_1)
{
  if (param_1 == 0x1a55e4d) {
    return 0x1a56aba;
  }
  if (param_1 != 0xecade42) {
    return 0x18eb106;
  }
  return 0x18ea2cc;
}

// FUN_00bd7f20 @ 0x00bd7f20 (SporeApp(V2).c:1260085)
void FUN_00bd7f20(int param_1)
{
  *(undefined1 *)(param_1 + 0x6c) = 1;
  return;
}

// FUN_00bd7f30 @ 0x00bd7f30 (SporeApp(V2).c:1260094) [regvars]
void FUN_00bd7f30(void)
{
  void *this;
  int extraout_var;
  
  this = (void *)FUN_00b3d480();
  FUN_00ac8d40(this,extraout_var);
  return;
}

// FUN_00bd7f40 @ 0x00bd7f40 (SporeApp(V2).c:1260107)
int FUN_00bd7f40(int param_1)
{
  return param_1 + 0x3ec;
}

// FUN_00bd7f50 @ 0x00bd7f50 (SporeApp(V2).c:1260115)
int FUN_00bd7f50(int param_1)
{
  return param_1 + 0x450;
}

// FUN_00bd7f60 @ 0x00bd7f60 (SporeApp(V2).c:1260123)
int FUN_00bd7f60(int param_1)
{
  return param_1 + 0x4b4;
}

// FUN_00bd7f70 @ 0x00bd7f70 (SporeApp(V2).c:1260131)
void FUN_00bd7f70(void *this, undefined4 *param_1, undefined4 *param_2)
{
  *param_1 = *(undefined4 *)((int)this + 0x51c);
  param_1[1] = *(undefined4 *)((int)this + 0x520);
  param_1[2] = *(undefined4 *)((int)this + 0x524);
  *param_2 = 0x41000000;
  return;
}

// FUN_00bd7fb0 @ 0x00bd7fb0 (SporeApp(V2).c:1260143)
float10 FUN_00bd7fb0(void)
{
  return (float10)80.0;
}

// FUN_00bd7fc0 @ 0x00bd7fc0 (SporeApp(V2).c:1260151) [vcall_this]
int FUN_00bd7fc0(void *this, int param_1)
{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = (**(code **)(*(int *)this + 0x4c))((void *)(this));
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (((param_1 != iVar1) && (param_1 == *(int *)((int)this + 0x75c))) &&
     (100.0 < *(float *)((int)this + 0x758) || *(float *)((int)this + 0x758) == 100.0)) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}

// FUN_00bd8000 @ 0x00bd8000 (SporeApp(V2).c:1260168) [vcall_this]
void FUN_00bd8000(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x20c;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2,0x5416d55);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x20c;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2,0x56e50f1);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x20c;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2,0x40fafdf);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x20c;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2,0x5f74817);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x20c;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2,0x6787056);
  return;
}

// FUN_00bd80d0 @ 0x00bd80d0 (SporeApp(V2).c:1260219) [vcall_this]
float10 FUN_00bd80d0(int *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  piVar1 = (int *)FUN_00b3d300();
  piVar1 = FUN_00b25fb0(piVar1);
  if (param_1 == piVar1) {
    return (float10)50.0;
  }
  FUN_00b3d300();
  uVar2 = FUN_00b1f9d0();
  uVar3 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  fVar4 = FUN_00d00d00(uVar3,uVar2);
  return fVar4;
}

// FUN_00bd8110 @ 0x00bd8110 (SporeApp(V2).c:1260241) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00bd8110_ghidra(void)
{
  int iVar1;
  
  iVar1 = 0;
  FUN_00b3d430();
  return (undefined4)FUN_00bbe5f0(iVar1);
  return GHIDRA_UNKNOWN_RET;
}

// GetAtmosphereType @ 0x00bd8120 (SporeApp(V2).c:1260254)
undefined4 GetAtmosphereType(int param_1)
{
  return *(undefined4 *)(param_1 + 0x64c);
}

// FUN_00bd8130 @ 0x00bd8130 (SporeApp(V2).c:1260262)
int FUN_00bd8130(int param_1)
{
  return param_1 + 0x308;
}

// FUN_00bd8140 @ 0x00bd8140 (SporeApp(V2).c:1260270)
void FUN_00bd8140(void *this, int param_1)
{
  *(int *)((int)this + 0x2f4) = param_1;
  if (param_1 < 0) {
    *(undefined4 *)((int)this + 0x2f4) = 0;
  }
  return;
}

// FUN_00bd8160 @ 0x00bd8160 (SporeApp(V2).c:1260282)
undefined4 FUN_00bd8160(int param_1)
{
  return *(undefined4 *)(param_1 + 0x2f4);
}

// FUN_00bd8170 @ 0x00bd8170 (SporeApp(V2).c:1260290) [ci_lift, unknown_ret]
undefined4 FUN_00bd8170_ghidra(void *this, int param_1)
{
  *(int *)((int)this + 0x2f8) = param_1;
  if (param_1 < 0) {
    *(undefined4 *)((int)this + 0x2f8) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bd8190 @ 0x00bd8190 (SporeApp(V2).c:1260302)
undefined4 FUN_00bd8190(int param_1)
{
  return *(undefined4 *)(param_1 + 0x2f8);
}

// FUN_00bd81a0 @ 0x00bd81a0 (SporeApp(V2).c:1260310)
int FUN_00bd81a0(int param_1)
{
  return param_1 + 0x548;
}

// FUN_00bd81d0 @ 0x00bd81d0 (SporeApp(V2).c:1260318)
undefined4 FUN_00bd81d0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x540);
}

// FUN_00bd81e0 @ 0x00bd81e0 (SporeApp(V2).c:1260326)
void FUN_00bd81e0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x2f0) = param_1;
  return;
}

// FUN_00bd81f0 @ 0x00bd81f0 (SporeApp(V2).c:1260335)
undefined4 FUN_00bd81f0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x2f0);
}

// FUN_00bd8210 @ 0x00bd8210 (SporeApp(V2).c:1260343) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00bd8210_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  void *this;
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x58))((void *)(param_1), local_c);
  this = (void *)FUN_00b3d350();
  return (undefined4)FUN_00b88590(this,pfVar1);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c

// FUN_00bd8230 @ 0x00bd8230 (SporeApp(V2).c:1260358)
int FUN_00bd8230(int param_1)
{
  return param_1 + 0x684;
}

// FUN_00bd8240 @ 0x00bd8240 (SporeApp(V2).c:1260366)
undefined4 FUN_00bd8240(int param_1)
{
  char cVar1;
  longlong lVar2;
  
  cVar1 = FUN_00feba90(param_1 + 0x230);
  if (cVar1 != '\0') {
    lVar2 = FUN_00bc3190(param_1 + 0x230);
    if (((int)((ulonglong)lVar2 >> 0x20) == 0) && ((uint)lVar2 < 120000)) {
      return 1;
    }
  }
  return 0;
}

// FUN_00bd8280 @ 0x00bd8280 (SporeApp(V2).c:1260384)
undefined4 FUN_00bd8280(int param_1)
{
  char cVar1;
  longlong lVar2;
  
  cVar1 = FUN_00feba90(param_1 + 0x250);
  if (cVar1 != '\0') {
    lVar2 = FUN_00bc3190(param_1 + 0x250);
    if (((int)((ulonglong)lVar2 >> 0x20) == 0) && ((uint)lVar2 < 30000)) {
      return 1;
    }
  }
  return 0;
}

// FUN_00bd82c0 @ 0x00bd82c0 (SporeApp(V2).c:1260402)
undefined4 FUN_00bd82c0(int param_1)
{
  char cVar1;
  uint uVar2;
  longlong lVar3;
  
  cVar1 = FUN_00feba90(param_1 + 0x270);
  if (cVar1 != '\0') {
    lVar3 = FUN_00bc3190(param_1 + 0x270);
    uVar2 = (uint)((ulonglong)lVar3 >> 0x20);
    if ((uVar2 <= *(uint *)(param_1 + 0x294)) &&
       ((uVar2 < *(uint *)(param_1 + 0x294) || ((uint)lVar3 < *(uint *)(param_1 + 0x290))))) {
      return 1;
    }
  }
  return 0;
}

// FUN_00bd8300 @ 0x00bd8300 (SporeApp(V2).c:1260425)
void FUN_00bd8300(void *this, int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  char cVar5;
  uint uVar6;
  ulonglong uVar7;
  
  iVar1 = (int)this + 0x270;
  cVar5 = FUN_00feba90(iVar1);
  if (cVar5 != '\0') {
    uVar2 = *(uint *)((int)this + 0x290);
    iVar3 = *(int *)((int)this + 0x294);
    uVar4 = *(ulonglong *)((int)this + 0x290);
    uVar7 = FUN_00bc3190(iVar1);
    if (uVar7 <= uVar4) {
      uVar6 = param_1 * 1000;
      *(uint *)((int)this + 0x294) = ((int)uVar6 >> 0x1f) + iVar3 + (uint)CARRY4(uVar6,uVar2);
      *(uint *)((int)this + 0x290) = uVar6 + uVar2;
      return;
    }
  }
  FUN_00bc3130(iVar1);
  *(int *)((int)this + 0x294) = param_1 * 1000 >> 0x1f;
  *(int *)((int)this + 0x290) = param_1 * 1000;
  return;
}

// FUN_00bd8380 @ 0x00bd8380 (SporeApp(V2).c:1260458)
void FUN_00bd8380(void *this, uint param_1_, undefined4 param_2)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x2fc) = param_1;
  *(undefined4 *)((int)this + 0x300) = param_2;
  return;
}

// FUN_00bd83a0 @ 0x00bd83a0 (SporeApp(V2).c:1260468)
undefined1 FUN_00bd83a0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x80c);
}

// FUN_00bd83b0 @ 0x00bd83b0 (SporeApp(V2).c:1260476)
void FUN_00bd83b0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x80c) = param_1;
  return;
}

// FUN_00bd83c0 @ 0x00bd83c0 (SporeApp(V2).c:1260485) [vcall_this]
void FUN_00bd83c0(int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  *param_1 = 0;
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00bd83d6. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00bd83e0 @ 0x00bd83e0 (SporeApp(V2).c:1260503) [ci_lift, unknown_ret]
#undef DAT_0167a690
#define DAT_0167a690 (*(undefined4 * *)GIMG(0x167a690))
undefined4 FUN_00bd83e0_ghidra(void)
{
  undefined4 *puVar1;
  
  if (DAT_0167a690 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator/SimSingleton",0);
    if (puVar1 != (undefined4 *)0x0) {
      DAT_0167a690 = FUN_00ae6a70(puVar1);
      return GHIDRA_UNKNOWN_RET;
    }
    DAT_0167a690 = (undefined4 *)0x0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0167a690
#define DAT_0167a690 (*(undefined * *)GIMG(0x167a690))

// FUN_00bd8420 @ 0x00bd8420 (SporeApp(V2).c:1260521) [vcall_this]
undefined4 FUN_00bd8420(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x3d5c477);
    return uVar1;
  }
  return 0;
}

// FUN_00bd8440 @ 0x00bd8440 (SporeApp(V2).c:1260535) [code_label, vcall_this]
undefined4 FUN_00bd8440(int *param_1)
{
  extern uint LAB_0137e8e0();
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xb8))((void *)(*param_1), &LAB_0137e8e0);
    return uVar1;
  }
  return 0;
}

// FUN_00bd8460 @ 0x00bd8460 (SporeApp(V2).c:1260549) [vcall_this]
undefined4 FUN_00bd8460(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x175cdc9);
    return uVar1;
  }
  return 0;
}

// FUN_00bd8480 @ 0x00bd8480 (SporeApp(V2).c:1260563) [vcall_this]
int FUN_00bd8480(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (*(int **)(param_1 + 0x78) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x78) + 0xc0))((void *)(*(int *)(param_1 + 0x78)));
    }
    if (*(int **)(param_1 + 0x70) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x70) + 0xc0))((void *)(*(int *)(param_1 + 0x70)));
    }
    FUN_00b638b0((undefined4 *)(param_1 + 0x50));
    FUN_00b638b0((undefined4 *)(param_1 + 0x30));
    param_1 = param_1 + 0x80;
    param_3 = param_3 + 0x80;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00bd84e0 @ 0x00bd84e0 (SporeApp(V2).c:1260586) [vcall_this]
undefined4 FUN_00bd84e0(int *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xee9b2232);
    return uVar2;
  }
  return 0;
}

// FUN_00bd8500 @ 0x00bd8500 (SporeApp(V2).c:1260602) [ci_lift, vcall_this]
#undef DAT_0168bd70
#define DAT_0168bd70 (*(undefined4 * *)GIMG(0x168bd70))
void FUN_00bd8500_ghidra(void *this, uint param_1_, int *param_2)
{
  undefined1 param_1 = (undefined1)param_1_;
  int *piVar1;
  void *this_00;
  int *piVar2;
  undefined4 uVar3;
  
  FUN_00b18550(this,param_2);
  uVar3 = 0x2e72cae;
  *(undefined1 *)((int)this + 0x1d4) = param_1;
  this_00 = (void *)FUN_00b3d300();
  piVar2 = FUN_00b20c60(this_00,uVar3);
  piVar1 = *(int **)((int)this + 0x208);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0x208) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00c3f160(*(void **)((int)this + 0x208),&DAT_0168bd70);
  FUN_00c3f2d0(*(void **)((int)this + 0x208),this);
  FUN_00bfc470((void *)((int)this + 0x38),1);
  return;
}
#undef DAT_0168bd70
#define DAT_0168bd70 (*(undefined4 *)GIMG(0x168bd70))

// FUN_00bd85c0 @ 0x00bd85c0 (SporeApp(V2).c:1260633)
void FUN_00bd85c0(void *this, float *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)((int)this + 0x1f8) - *(int *)((int)this + 500) >> 2;
  iVar3 = 0;
  *param_2 = iVar1;
  if (0 < iVar1) {
    piVar2 = *(int **)((int)this + 500);
    do {
      iVar3 = iVar3 + 1;
      *param_1 = (*(float *)(*piVar2 + 0xc50) + 0.5) * 0.6666667 + *param_1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < *param_2);
  }
  return;
}

// FUN_00bd8630 @ 0x00bd8630 (SporeApp(V2).c:1260656)
undefined4 FUN_00bd8630(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1d8) == 2) {
    FUN_00b3d300();
    iVar1 = FUN_00b1f9d0();
    if (*(int *)(param_1 + 0x1dc) == iVar1) {
      return 1;
    }
  }
  return 0;
}

// FUN_00bd8660 @ 0x00bd8660 (SporeApp(V2).c:1260673) [vcall_this]
int FUN_00bd8660(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  float10 fVar7;
  int iStack_14;
  int local_10;
  float fStack_c;
  
  local_10 = 0;
  (**(code **)(*(int *)(param_1 + 0x100) + 0x2c))((void *)(param_1 + 0x100));
  iStack_14 = 0;
  do {
    piVar6 = *(int **)(param_1 + 500);
    if (piVar6 != *(int **)(param_1 + 0x1f8)) {
      piVar2 = *(int **)(param_1 + 0x1f8);
      fStack_c = 3.4028235e+38;
      if (piVar6 != piVar2) {
        do {
          iVar3 = *piVar6;
          piVar1 = (int *)(iVar3 + 0x508);
          iVar4 = FUN_008e7f80((int)piVar1);
          if ((iVar4 != 2) &&
             (((piVar5 = (int *)(**(code **)(*piVar1 + 0x54))((void *)(piVar1)), piVar5 != (int *)0x0 &&
               (iVar4 = (**(code **)(*piVar5 + 0x5c))((void *)(piVar5), 0x3d5c477), iVar4 != 0)) || (0 < iStack_14))))
          {
            fVar7 = FUN_00bfc490(piVar1);
            if (fVar7 < (float10)fStack_c) {
              local_10 = iVar3;
              fStack_c = (float)fVar7;
            }
          }
          piVar6 = piVar6 + 1;
        } while (piVar6 != piVar2);
        if (local_10 != 0) {
          return local_10;
        }
      }
    }
    iStack_14 = iStack_14 + 1;
    if (1 < iStack_14) {
      return local_10;
    }
  } while( true );
}

// FUN_00bd8750 @ 0x00bd8750 (SporeApp(V2).c:1260726) [ci_lift, frame, unknown_ret]
undefined4 FUN_00bd8750_ghidra(float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  char cVar2;
  void *this;
  float *pfVar3;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  this = (void *)FUN_00b3d350();
  cVar2 = FUN_00b88f60(this,param_2,70.0,&local_18);
  if (cVar2 == '\0') {
    pfVar3 = (float *)FUN_00b81720(this,local_c);
    local_18 = *pfVar3 - *param_2;
    local_14 = pfVar3[1] - param_2[1];
    local_10 = pfVar3[2] - param_2[2];
  }
  fVar1 = 1.0 / SQRT(local_18 * local_18 + local_10 * local_10 + local_14 * local_14 + 1e-08);
  *param_1 = fVar1 * local_18;
  param_1[1] = fVar1 * local_14;
  param_1[2] = fVar1 * local_10;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00bd88c0 @ 0x00bd88c0 (SporeApp(V2).c:1260755) [ci_lift]
void FUN_00bd88c0_ghidra(int *param_1)
{
  int iVar1;
  void *this;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = (param_1[0x158] - param_1[0x157]) / 0xc;
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      if ((*(int *)(iVar3 + 4 + param_1[0x157]) != 0) && (iVar1 = FUN_00b3d350(), iVar1 != 0)) {
        iVar1 = FUN_00b3d350();
        FUN_00b7e360(iVar1);
        FUN_00c41c60(*(void **)(iVar3 + param_1[0x157] + 4),param_1,
                     *(int **)(iVar3 + param_1[0x157]),1);
        piVar4 = *(int **)(iVar3 + 4 + param_1[0x157]);
        this = (void *)FUN_00b3d350();
        FUN_00b8d420(this,piVar4);
      }
      iVar3 = iVar3 + 0xc;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00bd8960 @ 0x00bd8960 (SporeApp(V2).c:1260786) [vcall_this]
int FUN_00bd8960(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = *(int **)(param_1 + 0x344);
  iVar3 = 0;
  for (piVar4 = *(int **)(param_1 + 0x340); piVar4 != piVar1; piVar4 = piVar4 + 1) {
    iVar2 = (**(code **)(*(int *)*piVar4 + 0x38))((void *)(*piVar4));
    if (((iVar2 == 0xff10521) ||
        (iVar2 = (**(code **)(*(int *)*piVar4 + 0x38))((void *)(*piVar4)), iVar2 == 0x1007ae63)) &&
       (*(char *)(*piVar4 + 0x289) != '\0')) {
      iVar3 = iVar3 + 1;
    }
  }
  return DAT_0169c088 * iVar3;
}

// FUN_00bd89c0 @ 0x00bd89c0 (SporeApp(V2).c:1260809) [vcall_this]
undefined4 FUN_00bd89c0(int param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = 0xc;
  if (*(int **)(param_1 + 0x324) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x324) + 0x6c))((void *)(*(int *)(param_1 + 0x324)));
    switch(uVar1) {
    case 0: ;
    case 2: ;
      uVar2 = 6;
    }
  }
  return uVar2;
}

// FUN_00bd8a00 @ 0x00bd8a00 (SporeApp(V2).c:1260829) [ci_lift, frame, vcall_this]
int FUN_00bd8a00_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iVar6 = 0xc;
  if (*(int **)(param_1 + 0x324) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x324) + 0x6c))((void *)(*(int *)(param_1 + 0x324)));
    switch(uVar1) {
    case 0: ;
    case 2: ;
      iVar6 = 6;
    }
  }
  local_8 = iVar6;
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c05) {
    iVar3 = FUN_010212a0();
    iVar3 = FUN_00b8dab0(iVar3);
    if (iVar3 == 5) {
      iVar3 = 0;
      FUN_00b3d430();
      puVar4 = FUN_00bbe5f0(iVar3);
      iStack_4 = (int)puVar4 - (*(int *)(param_1 + 0x358) - *(int *)(param_1 + 0x354) >> 2);
      piVar5 = &local_8;
      if (iStack_4 <= iVar6) {
        piVar5 = &iStack_4;
      }
      return *piVar5;
    }
  }
  return iVar6;
}
#undef local_8
#undef iStack_4

// FUN_00bd8aa0 @ 0x00bd8aa0 (SporeApp(V2).c:1260872)
int FUN_00bd8aa0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x540);
  if (iVar1 == 0) {
    return (-(uint)(*(char *)(param_1 + 0x519) != '\0') & 0xfffffffd) + 8;
  }
  if (iVar1 == 1) {
    return (uint)(*(char *)(param_1 + 0x519) == '\0') * 2 + 4;
  }
  if (iVar1 == 2) {
    return (*(char *)(param_1 + 0x519) == '\0') + 3;
  }
  iVar1 = FUN_010212a0();
  iVar1 = FUN_00b8dab0(iVar1);
  if (iVar1 == 5) {
    return 8;
  }
  return 0;
}

// FUN_00bd8b10 @ 0x00bd8b10 (SporeApp(V2).c:1260897) [ci_lift, frame]
int FUN_00bd8b10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar1 = FUN_00bd8aa0(param_1);
  local_8 = iVar1;
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c05) {
    iVar3 = FUN_010212a0();
    iVar3 = FUN_00b8dab0(iVar3);
    if (iVar3 == 5) {
      iVar3 = 0;
      FUN_00b3d430();
      puVar4 = FUN_00bbe5f0(iVar3);
      local_4 = (int)puVar4 - (*(int *)(param_1 + 0x344) - *(int *)(param_1 + 0x340) >> 2);
      piVar5 = &local_8;
      if (local_4 <= iVar1) {
        piVar5 = &local_4;
      }
      return *piVar5;
    }
  }
  return iVar1;
}
#undef local_8
#undef local_4

// FUN_00bd8b80 @ 0x00bd8b80 (SporeApp(V2).c:1260931)
int FUN_00bd8b80(int param_1)
{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = (undefined *)FUN_00b5b800();
  iVar2 = *(int *)(param_1 + 0x678);
  if (puVar1 != &DAT_01654c05) {
    if ((*(char *)(param_1 + 0x698) != '\0') && (50.0 < *(float *)(param_1 + 0x304))) {
      iVar2 = iVar2 * 2;
    }
    if ((*(char *)(param_1 + 0x6c0) != '\0') &&
       (*(float *)(param_1 + 0x304) <= 50.0 && *(float *)(param_1 + 0x304) != 50.0)) {
      iVar2 = iVar2 / 2;
    }
  }
  return iVar2;
}

// FUN_00bd8bd0 @ 0x00bd8bd0 (SporeApp(V2).c:1260953)
void FUN_00bd8bd0(void *param_1)
{
  float fVar1;
  undefined *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 != &DAT_01654c05) {
    if (*(char *)((int)param_1 + 0x698) == '\0') {
      lVar6 = FUN_00bc3190((int)param_1 + 0x6a0);
      if (((((int)((ulonglong)lVar6 >> 0x20) != 0) || (10000 < (uint)lVar6)) &&
          (uVar3 = FUN_00c004c0(param_1,0), (char)uVar3 == '\0')) &&
         (uVar3 = FUN_00c004c0(param_1,1), (char)uVar3 == '\0')) {
        iVar4 = (int)(*(float *)((int)param_1 + 0x304) - 50.0);
        if (*(float *)((int)param_1 + 0x304) == 100.0) {
          iVar4 = iVar4 + 10;
        }
        iVar5 = FUN_00a68fb0(&DAT_01601760,200);
        if (iVar5 < iVar4) {
          FUN_00bd7d90((int)param_1);
        }
        else {
          FUN_00bc3130((int)param_1 + 0x6a0);
        }
      }
    }
    else {
      lVar6 = FUN_00bc3190((int)param_1 + 0x6a0);
      if ((((int)((ulonglong)lVar6 >> 0x20) != 0) || (60000 < (uint)lVar6)) ||
         ((uVar3 = FUN_00c004c0(param_1,0), (char)uVar3 != '\0' ||
          (uVar3 = FUN_00c004c0(param_1,1), (char)uVar3 != '\0')))) {
        *(undefined1 *)((int)param_1 + 0x698) = 0;
        FUN_00bc3130((int)param_1 + 0x6a0);
      }
    }
    iVar4 = (int)param_1 + 0x6c8;
    if (*(char *)((int)param_1 + 0x6c0) == '\0') {
      lVar6 = FUN_00bc3190(iVar4);
      if (((int)((ulonglong)lVar6 >> 0x20) != 0) || (5000 < (uint)lVar6)) {
        fVar1 = *(float *)((int)param_1 + 0x304);
        iVar5 = FUN_00a68fb0(&DAT_01601760,200);
        if (iVar5 < (int)(50.0 - fVar1)) {
          *(undefined1 *)((int)param_1 + 0x6c0) = 1;
          FUN_00bc3130(iVar4);
          return;
        }
        goto LAB_00bd8cef;
      }
    }
    else {
      lVar6 = FUN_00bc3190(iVar4);
      if (((int)((ulonglong)lVar6 >> 0x20) != 0) || (60000 < (uint)lVar6)) {
        *(undefined1 *)((int)param_1 + 0x6c0) = 0;
LAB_00bd8cef: ;
        FUN_00bc3130(iVar4);
        return;
      }
    }
  }
  return;
}

// FUN_00bd8d60 @ 0x00bd8d60 (SporeApp(V2).c:1261021)
undefined4 FUN_00bd8d60(void *this, int param_1)
{
  return *(undefined4 *)(*(int *)((int)this + 0x62c) + param_1 * 4);
}

// FUN_00bd8d70 @ 0x00bd8d70 (SporeApp(V2).c:1261029) [vcall_this]
undefined4 FUN_00bd8d70(void *this, int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  char cVar7;
  float *pfVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  bool bVar12;
  float fVar13;
  uint uStack_1c;
  undefined4 uStack_14;
  float fStack_10;
  
  cVar7 = (**(code **)(*(int *)this + 0x2c))((void *)(this));
  if (cVar7 != '\0') {
    return 0;
  }
  uVar11 = 0;
  uStack_14 = 0;
  uStack_1c = 3;
  if (*(int *)(param_1 + 0xb1c) == 1) {
    uVar11 = 3;
    uStack_1c = 4;
  }
  fStack_10 = 3.4028235e+38;
  pfVar8 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  fVar1 = *pfVar8;
  fVar2 = pfVar8[1];
  fVar3 = pfVar8[2];
  iVar9 = (**(code **)(*(int *)(param_1 + 0x508) + 0x10))((void *)(param_1 + 0x508));
  if (uVar11 < uStack_1c) {
    while( true ) {
      iVar4 = *(int *)(*(int *)((int)this + 0x62c) + uVar11 * 4);
      piVar10 = *(int **)(iVar4 + 0x1e0);
      bVar12 = false;
      while ((bVar6 = bVar12, piVar10 != *(int **)(iVar4 + 0x1e4) && (bVar6 = true, !bVar12))) {
        iVar5 = *piVar10;
        piVar10 = piVar10 + 1;
        bVar12 = iVar5 == iVar9;
      }
      if ((*(int *)(iVar4 + 0x1dc) == iVar9) || ((*(int *)(iVar4 + 0x1d8) != 2 && (bVar6)))) break;
      if (*(int *)(iVar4 + 0x1d8) != 2) {
        pfVar8 = (float *)(**(code **)(*(int *)(iVar4 + 0x100) + 0x2c))((void *)(iVar4 + 0x100));
        fVar13 = (fVar3 - pfVar8[2]) * (fVar3 - pfVar8[2]) +
                 (fVar2 - pfVar8[1]) * (fVar2 - pfVar8[1]) + (fVar1 - *pfVar8) * (fVar1 - *pfVar8);
        if (fVar13 < fStack_10) {
          uStack_14 = *(undefined4 *)(*(int *)((int)this + 0x62c) + uVar11 * 4);
          fStack_10 = fVar13;
        }
      }
      uVar11 = uVar11 + 1;
      if (uStack_1c <= uVar11) {
        return uStack_14;
      }
    }
    uStack_14 = *(undefined4 *)(*(int *)((int)this + 0x62c) + uVar11 * 4);
  }
  return uStack_14;
}

// FUN_00bd8f30 @ 0x00bd8f30 (SporeApp(V2).c:1261098) [ci_lift, unknown_ret]
undefined4 FUN_00bd8f30_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  bool bVar3;
  
  piVar2 = *(int **)(param_1 + 0x62c);
  bVar3 = false;
  while ((piVar2 != *(int **)(param_1 + 0x630) && (!bVar3))) {
    iVar1 = *piVar2;
    piVar2 = piVar2 + 1;
    bVar3 = *(int *)(iVar1 + 0x1d8) == 2;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bd8f60 @ 0x00bd8f60 (SporeApp(V2).c:1261117) [ci_lift, unknown_ret]
undefined4 FUN_00bd8f60_ghidra(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x340);
  piVar1 = *(int **)(param_1 + 0x344);
  uVar2 = 0;
  while ((piVar3 != piVar1 && ((char)uVar2 == '\0'))) {
    if ((0 < *(int *)(*piVar3 + 0x290)) ||
       (uVar2 = FUN_00bfc600(*piVar3 + 0x120), (char)uVar2 != '\0')) {
      uVar2 = 1;
    }
    piVar3 = piVar3 + 1;
  }
  piVar3 = *(int **)(param_1 + 0x354);
  piVar1 = *(int **)(param_1 + 0x358);
  while ((piVar3 != piVar1 && ((char)uVar2 == '\0'))) {
    if ((0 < *(int *)(*piVar3 + 0x684)) ||
       (uVar2 = FUN_00bfc600(*piVar3 + 0x588), (char)uVar2 != '\0')) {
      uVar2 = 1;
    }
    piVar3 = piVar3 + 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bd8fe0 @ 0x00bd8fe0 (SporeApp(V2).c:1261148)
void FUN_00bd8fe0(void *this, int param_1, int param_2)
{
  void *pvVar1;
  void *this_00;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  pvVar1 = (void *)FUN_01021260();
  if (pvVar1 != (void *)0x0) {
    this_00 = (void *)FUN_00c71040(pvVar1,param_1);
    pvVar1 = (void *)FUN_00c71040(pvVar1,param_2);
    if ((this_00 != (void *)0x0) && (pvVar1 != (void *)0x0)) {
      iVar3 = 0;
      iVar4 = *(int *)((int)this_00 + 0x40) - *(int *)((int)this_00 + 0x3c) >> 2;
      if (0 < iVar4) {
        do {
          piVar2 = (int *)FUN_005c65e0((int)this_00);
          if (*(int *)(*piVar2 + iVar3 * 4) == *(int *)((int)this + 0x2f0)) break;
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar4);
      }
      if (iVar3 != iVar4) {
        FUN_00ff2d50(this_00,iVar3,pvVar1);
      }
    }
  }
  return;
}

// FUN_00bd9060 @ 0x00bd9060 (SporeApp(V2).c:1261181) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00bd9060_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  void *this_00;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_retaddr;
  void *pvVar5;
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  *(undefined1 *)((int)this + 0x2e3) = 0;
  FUN_00bebdd0(*(void **)((int)this + 0x324),param_1 + 0x31);
  iVar1 = FUN_00b3d4d0();
  if ((*(int *)(iVar1 + 0x2c) != 1) && (*(int *)(iVar1 + 0x2c) != 2)) {
    pvVar5 = this;
    this_00 = (void *)FUN_00b3d480();
    uVar2 = FUN_00ac8d60(this_00,(uint)pvVar5);
    if ((char)uVar2 == '\0') {
      return;
    }
  }
  piVar3 = (int *)(**(code **)(*(int *)this + 0x6c))((void *)(this));
  iVar1 = (**(code **)(*piVar3 + 0x6c))((void *)(piVar3));
  if (iVar1 != 0) {
    piVar3 = (int *)(**(code **)(*(int *)this + 0x6c))((void *)(this));
    (**(code **)(*piVar3 + 0x6c))((void *)(piVar3));
  }
  piVar3 = (int *)FUN_00b3d240();
  iVar1 = *piVar3;
  uVar4 = (**(code **)(*param_1 + 0x4c))((void *)(param_1), 0xffffffff,0x3f800000);
  uVar4 = (**(code **)(*(int *)((int)this + 0x120) + 0x5c))((void *)((int)this + 0x120), auStack_c,uVar4);
  uVar4 = (**(code **)(*(int *)((int)this + 0x120) + 0x2c))((void *)((int)this + 0x120), uVar4);
  (**(code **)(iVar1 + 0x5c))(unaff_retaddr,uVar4);
  return;
}
#undef auStack_c

// FUN_00bd9140 @ 0x00bd9140 (SporeApp(V2).c:1261221) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00bd9140_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  iVar6 = 0;
  *(undefined1 *)((int)this + 0x2e5) = 0;
  iVar3 = *(int *)((int)this + 0x344) - *(int *)((int)this + 0x340) >> 2;
  if (0 < iVar3) {
    do {
      iVar1 = *(int *)(*(int *)((int)this + 0x340) + iVar6 * 4);
      piVar4 = (int *)FUN_00b3d240();
      iVar2 = *piVar4;
      piVar4 = (int *)(iVar1 + 0x34);
      uVar5 = (**(code **)(*param_1 + 0x4c))((void *)(param_1), 0xffffffff,0x3f800000);
      uVar5 = (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), auStack_c,uVar5);
      uVar5 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), uVar5);
      (**(code **)(iVar2 + 0x5c))(0x5f4d3ce,uVar5);
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3);
  }
  return;
}
#undef auStack_c

// FUN_00bd91e0 @ 0x00bd91e0 (SporeApp(V2).c:1261253) [ci_lift, code_label, ret_tailcall, unknown_ret]
undefined4 FUN_00bd91e0_ghidra(int param_1)
{
  extern uint LAB_00bd9244();
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 0x540);
  if (iVar1 == 0) {
    if (*(int *)(param_1 + 0x29c) == 1) {
      puVar2 = (undefined4 *)&DAT_0156e278;
    }
    else {
      puVar2 = (undefined4 *)&DAT_0156e26c;
    }
  }
  else if (iVar1 == 1) {
    if (*(int *)(param_1 + 0x29c) == 2) {
      puVar2 = (undefined4 *)&DAT_0156e284;
    }
    else {
      puVar2 = (undefined4 *)&DAT_0156e290;
    }
  }
  else {
    if (iVar1 != 2) goto LAB_00bd9244;
    if (*(int *)(param_1 + 0x29c) == 0) {
      puVar2 = (undefined4 *)&DAT_0156e254;
    }
    else {
      puVar2 = (undefined4 *)&DAT_0156e260;
    }
  }
  FUN_00809db0(&PTR_PTR_0156e29c,puVar2);
LAB_00bd9244: ;
  iVar1 = FUN_00b3d380();
  return (undefined4)FUN_00b32220(iVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bd9260 @ 0x00bd9260 (SporeApp(V2).c:1261294)
uint FUN_00bd9260(void *this, int param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  
  uVar1 = (*(int *)((int)this + 0x560) - *(int *)((int)this + 0x55c)) / 0xc;
  uVar3 = 0;
  uVar2 = 0;
  if (uVar1 != 0) {
    piVar4 = *(int **)((int)this + 0x55c);
    uVar2 = uVar1;
    do {
      if (*piVar4 == param_1) {
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
      uVar2 = (*(int *)((int)this + 0x560) - *(int *)((int)this + 0x55c)) / 0xc;
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 3;
    } while (uVar3 < uVar2);
  }
  return uVar2 & 0xffffff00;
}

// FUN_00bd92d0 @ 0x00bd92d0 (SporeApp(V2).c:1261322) [frame, regvars, vcall_this]
int FUN_00bd92d0(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  ushort uVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  void *pvVar7;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  uint uVar8;
  int iVar9;
  float fVar10;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define auStack_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define auStack_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  iVar9 = 0;
  local_1c = 0;
  local_20 = 3.4028235e+38;
  local_28 = 0;
  do {
    piVar3 = (int *)FUN_00bef6c0(param_1);
    iVar4 = *piVar3;
    uVar8 = 0;
    if (piVar3[1] - iVar4 >> 2 != 0) {
      do {
        pvVar7 = *(void **)(iVar4 + uVar8 * 4);
        if ((pvVar7 != this) && ((*(int *)((int)pvVar7 + 0x540) == 2 || (0 < local_28)))) {
          pfVar5 = (float *)(**(code **)(*(int *)((int)pvVar7 + 0x120) + 0x2c))((void *)((int)pvVar7 + 0x120));
          pfVar6 = (float *)(**(code **)(*(int *)((int)this + 0x120) + 0x2c))((void *)((int)this + 0x120));
          fVar10 = (pfVar6[1] - pfVar5[1]) * (pfVar6[1] - pfVar5[1]) +
                   (pfVar6[2] - pfVar5[2]) * (pfVar6[2] - pfVar5[2]) +
                   (*pfVar6 - *pfVar5) * (*pfVar6 - *pfVar5);
          pfVar5 = (float *)(**(code **)(*(int *)this + 0x58))((void *)(this), auStack_18);
          pvVar7 = (void *)FUN_00b3d350();
          uVar1 = FUN_00b88590(pvVar7,pfVar5);
          pfVar5 = (float *)(**(code **)(**(int **)(*piVar3 + uVar8 * 4) + 0x58))((void *)(*(int *)(*piVar3 + uVar8 * 4)), auStack_10);
          pvVar7 = (void *)FUN_00b3d350();
          uVar2 = FUN_00b88590(pvVar7,pfVar5);
          if (CONCAT22(extraout_var,uVar1) != CONCAT22(extraout_var_00,uVar2)) {
            fVar10 = fVar10 * 10.0;
          }
          if (fVar10 < local_20) {
            local_1c = *(int *)(*piVar3 + uVar8 * 4);
            local_20 = fVar10;
          }
        }
        iVar4 = *piVar3;
        uVar8 = uVar8 + 1;
      } while (uVar8 < (uint)(piVar3[1] - iVar4 >> 2));
      iVar9 = local_1c;
      if (local_1c != 0) {
        return local_1c;
      }
    }
    local_28 = local_28 + 1;
    if (1 < local_28) {
      return iVar9;
    }
  } while( true );
}
#undef local_28
#undef local_20
#undef local_1c
#undef auStack_18
#undef auStack_10

// FUN_00bd9440 @ 0x00bd9440 (SporeApp(V2).c:1261391) [ci_lift, unknown_ret]
undefined4 FUN_00bd9440_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  FUN_00ceeb20(*(int *)((int)this + 0x344) - *(int *)((int)this + 0x340) >> 2,
               *(int *)((int)this + 0x64c),param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bd9480 @ 0x00bd9480 (SporeApp(V2).c:1261401)
undefined4 * FUN_00bd9480(void *this, undefined4 *param_1)
{
  FUN_00bec190(*(void **)((int)this + 0x324),param_1);
  return param_1;
}

// FUN_00bd94a0 @ 0x00bd94a0 (SporeApp(V2).c:1261410) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00bd94a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffc0;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float fVar5;
  float *pfVar6;
  void *pvVar7;
  undefined4 unaff_EBX;
  float unaff_ESI;
  int *unaff_retaddr;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  undefined1 *puVar11;
#define local_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FARR(undefined1, [4], 0x28)
#define auStack_24 GHIDRA_FARR(undefined1, [8], 0x24)
#define afStack_1c GHIDRA_FARR(float, [7], 0x1c)
  
  local_38 = *(float *)(param_1[0xc9] + 0x25c);
  puVar11 = local_28;
  puVar3 = (undefined4 *)(**(code **)(param_1[0x48] + 0x5c))((void *)(param_1 + 0x48), puVar11,0);
  puVar4 = (undefined4 *)(**(code **)(param_1[0x48] + 0x2c))((void *)(param_1 + 0x48));
  FUN_00af9cf0(param_1 + 0x12d,puVar4,unaff_EBX,puVar3,puVar11);
  FUN_00afec00(param_1 + 0x12d,unaff_retaddr,0x40800000);
  iVar8 = 0;
  fVar5 = (float)(param_1[0xd6] - param_1[0xd5] >> 2);
  if (0 < (int)fVar5) {
    do {
      piVar1 = *(int **)(param_1[0xd5] + iVar8 * 4);
      pfVar6 = (float *)(**(code **)(piVar1[0xd] + 0x2c))((void *)(piVar1 + 0xd));
      pvVar7 = (void *)FUN_00afad70(param_1 + 0x12d,pfVar6);
      if (pvVar7 != (void *)0x0) {
        FUN_00afa030(pvVar7,piVar1);
        local_38 = *(float *)((int)pvVar7 + 0xc);
        fStack_34 = *(float *)((int)pvVar7 + 0x10);
        fStack_30 = *(float *)((int)pvVar7 + 0x14);
        (**(code **)(piVar1[0xd] + 0x38))((void *)(piVar1 + 0xd), &local_38);
        pfVar6 = (float *)(**(code **)(*param_1 + 0x58))((void *)(param_1), auStack_24);
        fStack_34 = unaff_ESI - *pfVar6;
        fStack_30 = fVar5 - pfVar6[1];
        fStack_2c = local_38 - pfVar6[2];
        iVar2 = piVar1[0xd];
        pfVar6 = &fStack_34;
        pfVar10 = (float *)&stack0xffffffc0;
        pfVar9 = afStack_1c;
        pvVar7 = (void *)FUN_00b3d350();
        pfVar6 = FUN_00b7f250(pvVar7,pfVar9,pfVar10,pfVar6);
        (**(code **)(iVar2 + 0x3c))(pfVar6);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)fVar5);
  }
  return;
}
#undef local_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef local_28
#undef auStack_24
#undef afStack_1c

// FUN_00bd9620 @ 0x00bd9620 (SporeApp(V2).c:1261474)
void FUN_00bd9620(void *this, int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  if (0 < (param_1[1] - (int)puVar1) / 0xc) {
    *(undefined4 *)((int)this + 0x51c) = *puVar1;
    *(undefined4 *)((int)this + 0x520) = puVar1[1];
    *(undefined4 *)((int)this + 0x524) = puVar1[2];
  }
  return;
}

// FUN_00bd9660 @ 0x00bd9660 (SporeApp(V2).c:1261490) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00bd9660_ghidra(void *this, int *param_1)
{
  undefined4 stack0xffffffec;
  int *piVar1;
  int iVar2;
  float *pfVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  
  piVar1 = param_1 + 0x1c;
  pfVar3 = (float *)(**(code **)(param_1[0x1c] + 0x2c))((void *)(param_1 + 0x1c));
  pvVar4 = (void *)FUN_00afad70((void *)((int)this + 0x450),pfVar3);
  if (pvVar4 != (void *)0x0) {
    FUN_00afa030(pvVar4,param_1);
    iVar8 = (int)pvVar4 + 0xc;
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), iVar8);
    iVar2 = *piVar1;
    puVar5 = (undefined4 *)&stack0xffffffec;
    pvVar4 = (void *)FUN_00b3d350();
    puVar5 = FUN_00b7f190(pvVar4,puVar5,iVar8);
    uVar6 = (**(code **)(iVar2 + 0x3c))(puVar5);
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  iVar8 = *piVar1;
  uVar6 = (**(code **)(*(int *)(*(int *)((int)this + 800) + 0x34) + 0x2c))((void *)(*(int *)((int)this + 800) + 0x34));
  (**(code **)(iVar8 + 0x38))(uVar6);
  iVar8 = *piVar1;
  uVar6 = (**(code **)(*(int *)(*(int *)((int)this + 800) + 0x34) + 0x30))((void *)(*(int *)((int)this + 800) + 0x34));
  uVar7 = (**(code **)(iVar8 + 0x3c))(uVar6);
  return uVar7 & 0xffffff00;
}

// FUN_00bd9710 @ 0x00bd9710 (SporeApp(V2).c:1261527) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_0168bd70
#undef DAT_0168bd74
#undef DAT_0168bd78
#define DAT_0168bd70 (*(undefined4 * *)GIMG(0x168bd70))
#define DAT_0168bd74 (*(int *)GIMG(0x168bd74))
#define DAT_0168bd78 (*(int *)GIMG(0x168bd78))
undefined4 FUN_00bd9710_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  void *this;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar2 = (**(code **)(**(int **)(param_1 + 0x324) + 0x6c))((void *)(*(int *)(param_1 + 0x324)));
  if (iVar2 != 2) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x324) + 0x6c))((void *)(*(int *)(param_1 + 0x324)));
    if (iVar2 != 3) {
      *(undefined4 *)(param_1 + 0x32c) = DAT_0168bd70;
      *(undefined4 *)(param_1 + 0x330) = DAT_0168bd74;
      *(undefined4 *)(param_1 + 0x334) = DAT_0168bd78;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  pfVar3 = FUN_00bec2d0(*(void **)(param_1 + 0x324),&fStack_c,3);
  *(float *)(param_1 + 0x32c) = *pfVar3;
  pfVar1 = (float *)(param_1 + 0x32c);
  *(float *)(param_1 + 0x330) = pfVar3[1];
  *(float *)(param_1 + 0x334) = pfVar3[2];
  FUN_00bec190(*(void **)(param_1 + 0x324),&fStack_c);
  fStack_4 = *(float *)(param_1 + 0x334) - fStack_4;
  fStack_8 = *(float *)(param_1 + 0x330) - fStack_8;
  fStack_c = *pfVar1 - fStack_c;
  iVar2 = 0;
  fVar7 = 1.0 / SQRT(fStack_c * fStack_c + fStack_8 * fStack_8 + fStack_4 * fStack_4 + 1e-08);
  fVar5 = fStack_8 * fVar7 * 8.0;
  fVar6 = fStack_4 * fVar7 * 8.0;
  fVar7 = fVar7 * fStack_c * 8.0;
  *pfVar1 = *pfVar1 + fVar7;
  *(float *)(param_1 + 0x330) = fVar5 + *(float *)(param_1 + 0x330);
  *(float *)(param_1 + 0x334) = fVar6 + *(float *)(param_1 + 0x334);
  do {
    uVar4 = FUN_00c9e8e0(1,pfVar1);
    if ((char)uVar4 != '\0') break;
    *pfVar1 = *pfVar1 + fVar7;
    *(float *)(param_1 + 0x330) = *(float *)(param_1 + 0x330) + fVar5;
    iVar2 = iVar2 + 1;
    *(float *)(param_1 + 0x334) = *(float *)(param_1 + 0x334) + fVar6;
  } while (iVar2 < 8);
  pfVar3 = &fStack_c;
  pfVar8 = pfVar1;
  this = (void *)FUN_00b3d350();
  pfVar3 = (float *)FUN_00b81630(this,pfVar3,pfVar8);
  *pfVar1 = *pfVar3;
  *(float *)(param_1 + 0x330) = pfVar3[1];
  *(float *)(param_1 + 0x334) = pfVar3[2];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_0168bd70
#undef DAT_0168bd74
#undef DAT_0168bd78
#define DAT_0168bd70 (*(undefined4 *)GIMG(0x168bd70))
#define DAT_0168bd74 (*(undefined4 *)GIMG(0x168bd74))
#define DAT_0168bd78 (*(undefined4 *)GIMG(0x168bd78))

// FUN_00bd98c0 @ 0x00bd98c0 (SporeApp(V2).c:1261590)
int FUN_00bd98c0(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  float local_14;
  uint local_10;
  float local_8;
  int local_4;
  
  local_4 = 0;
  local_8 = 0.0;
  iVar4 = FUN_00bd8b10(param_1);
  iVar5 = (*(int *)(param_1 + 0x508) - *(int *)(param_1 + 0x504)) / 0x18;
  if (iVar5 < iVar4) {
    iVar4 = iVar5;
  }
  if (8 < iVar4) {
    iVar4 = 8;
  }
  local_10 = 0;
  iVar5 = 0;
  if (0 < iVar4) {
    do {
      iVar5 = FUN_00af9ff0((void *)(param_1 + 0x4b4),local_10);
      if ((iVar5 != 0) && (iVar6 = EA_XML_XmlReader_GetResultCode(iVar5), iVar6 == 0)) {
        local_14 = 1.0;
        uVar8 = 0;
        do {
          if (((local_10 != uVar8) &&
              (iVar6 = FUN_00af9ff0((void *)(param_1 + 0x4b4),uVar8), iVar6 != 0)) &&
             (iVar7 = EA_XML_XmlReader_GetResultCode(iVar6), iVar7 != 0)) {
            fVar1 = *(float *)(iVar5 + 0xc) - *(float *)(iVar6 + 0xc);
            fVar2 = *(float *)(iVar5 + 0x10) - *(float *)(iVar6 + 0x10);
            fVar3 = *(float *)(iVar5 + 0x14) - *(float *)(iVar6 + 0x14);
            local_14 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1) + local_14;
          }
          uVar8 = uVar8 + 1;
        } while ((int)uVar8 < iVar4);
        if (local_8 < local_14) {
          local_8 = local_14;
          local_4 = iVar5;
        }
      }
      local_10 = local_10 + 1;
      iVar5 = local_4;
    } while ((int)local_10 < iVar4);
  }
  return iVar5;
}

// FUN_00bd99e0 @ 0x00bd99e0 (SporeApp(V2).c:1261649)
undefined * FUN_00bd99e0(int param_1)
{
  if (*(int *)(param_1 + 0x590) != 0) {
    return (undefined *)(*(int *)(param_1 + 0x590) + 0xc4);
  }
  return &DAT_0156e14c;
}

// SP_cCity_PostEventForMajorCivCapturingCity @ 0x00bd9a00 (SporeApp(V2).c:1261660) [ci_lift, frame, vcall_this]
void FUN_00bd9a00_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  undefined4 uVar2;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = param_1[0x31];
  local_c = param_1[0x32];
  local_8 = param_1[0x33];
  local_4 = 0x3f800000;
  (**(code **)(*(int *)((int)this + 0x120) + 0x2c))((void *)((int)this + 0x120), &local_10,0,0);
  uVar2 = 0xaa9a8ed7;
  uVar1 = 0x459570dd;
  FUN_00cf74c0();
  FUN_00cf9110(param_1,this,uVar1,uVar2);
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00bd9a80 @ 0x00bd9a80 (SporeApp(V2).c:1261684) [frame]
float10 FUN_00bd9a80(int param_1)
{
  GHIDRA_FRAME(0x8);
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  void *this;
  int *piVar6;
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar2 = FUN_00b8de30(param_1);
  local_4 = 0.0;
  iVar3 = FUN_00b8dab0(param_1);
  if (iVar3 == 5) {
    iVar3 = FUN_00b1fdb0(iVar2);
    iVar4 = FUN_01021090();
    if (iVar3 != iVar4) {
      uVar5 = FUN_00b1fdb0(iVar2);
      this = (void *)FUN_00b3d2a0();
      uVar5 = FUN_00ba9370(this,uVar5);
      FUN_00b3d2a0();
      piVar6 = (int *)FUN_00baf700(uVar5);
      bVar1 = FUN_00c6fe50(param_1);
      if (!bVar1) {
        FUN_00b3d430();
        bVar1 = FUN_00bbe5c0(param_1);
        if (!bVar1) {
          FUN_0040cf10(piVar6,0x68086f3,&local_4);
          return (float10)local_4;
        }
      }
      FUN_0040cf10(piVar6,0x68086e9,&local_4);
    }
  }
  return (float10)local_4;
}
#undef local_4

// FUN_00bd9b40 @ 0x00bd9b40 (SporeApp(V2).c:1261725)
undefined4 FUN_00bd9b40(int param_1)
{
  return *(undefined4 *)(param_1 + 800);
}

// FUN_00bd9b50 @ 0x00bd9b50 (SporeApp(V2).c:1261733)
int FUN_00bd9b50(int param_1)
{
  return *(int *)(param_1 + 0x344) - *(int *)(param_1 + 0x340) >> 2;
}

// FUN_00bd9b60 @ 0x00bd9b60 (SporeApp(V2).c:1261741)
int FUN_00bd9b60(int param_1)
{
  return *(int *)(param_1 + 0x358) - *(int *)(param_1 + 0x354) >> 2;
}

// FUN_00bd9b70 @ 0x00bd9b70 (SporeApp(V2).c:1261749)
int FUN_00bd9b70(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = *(int **)(param_1 + 0x358);
  iVar3 = 0;
  for (piVar4 = *(int **)(param_1 + 0x354); piVar4 != piVar1; piVar4 = piVar4 + 1) {
    iVar2 = FUN_008e7f80(*piVar4 + 0x588);
    if (iVar2 == 0) {
      iVar3 = iVar3 + 1;
    }
  }
  return iVar3;
}

// FUN_00bd9bb0 @ 0x00bd9bb0 (SporeApp(V2).c:1261770)
int FUN_00bd9bb0(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = *(int **)(param_1 + 0x344);
  iVar3 = 0;
  for (piVar4 = *(int **)(param_1 + 0x340); piVar4 != piVar1; piVar4 = piVar4 + 1) {
    iVar2 = FUN_008e7f80(*piVar4 + 0x120);
    if (iVar2 == 0) {
      iVar3 = iVar3 + 1;
    }
  }
  return iVar3;
}

// FUN_00bd9bf0 @ 0x00bd9bf0 (SporeApp(V2).c:1261791)
undefined4 FUN_00bd9bf0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x590);
}

// FUN_00bd9c00 @ 0x00bd9c00 (SporeApp(V2).c:1261799) [regvars]
undefined4 FUN_00bd9c00(void *this, float *param_1)
{
  uint in_EAX;
  
  if (*(void **)((int)this + 0x324) != (void *)0x0) {
    in_EAX = FUN_00bec0f0(*(void **)((int)this + 0x324),param_1);
    if ((char)in_EAX != '\0') {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00bd9c30 @ 0x00bd9c30 (SporeApp(V2).c:1261815) [frame, regvars]
undefined4 FUN_00bd9c30(void *this, float *param_1, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  float *in_EAX;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(void **)((int)this + 0x324) != (void *)0x0) {
    FUN_00bec190(*(void **)((int)this + 0x324),&local_c);
    in_EAX = param_1;
    if (SQRT((param_1[2] - local_4) * (param_1[2] - local_4) +
             (param_1[1] - local_8) * (param_1[1] - local_8) +
             (*param_1 - local_c) * (*param_1 - local_c)) <
        *(float *)(*(int *)((int)this + 0x324) + 0x25c) + param_2) {
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return (uint)in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00bd9d20 @ 0x00bd9d20 (SporeApp(V2).c:1261838) [regvars]
undefined4 FUN_00bd9d20(int param_1)
{
  uint *puVar1;
  uint in_EAX;
  uint *puVar2;
  
  puVar2 = *(uint **)(param_1 + 0x340);
  puVar1 = *(uint **)(param_1 + 0x344);
  while( true ) {
    if (puVar2 == puVar1) {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
    in_EAX = FUN_008e7f80(*puVar2 + 0x120);
    if ((in_EAX != 2) && (in_EAX = *puVar2, in_EAX != *(uint *)(param_1 + 800))) break;
    puVar2 = puVar2 + 1;
  }
  return in_EAX & 0xffffff00;
}

// FUN_00bd9d70 @ 0x00bd9d70 (SporeApp(V2).c:1261860) [vcall_this]
int FUN_00bd9d70(undefined4 param_1, int param_2)
{
  void *this;
  int *piVar1;
  int iVar2;
  
  this = (void *)FUN_00b3d300();
  piVar1 = FUN_00b20c60(this,&DAT_018c43e8);
  if (piVar1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xee9b2232);
  }
  if (param_2 != 0) {
    (*(code *)**(undefined4 **)(iVar2 + 0x34))((void *)(iVar2 + 0x34), param_2);
  }
  (**(code **)(*(int *)(iVar2 + 0x120) + 0x38))((void *)(iVar2 + 0x120), param_1);
  return iVar2;
}

// FUN_00bd9dd0 @ 0x00bd9dd0 (SporeApp(V2).c:1261884) [vcall_this]
void FUN_00bd9dd0(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x764) != 0) {
    piVar1 = (int *)FUN_00b3d240();
    piVar1 = (int *)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), *(undefined4 *)(param_1 + 0x764));
    piVar1 = *(int **)(param_1 + 0x764);
    *(undefined4 *)(param_1 + 0x764) = 0;
    if (piVar1 != (int *)0x0) {
      FUN_00a05270(piVar1);
      return;
    }
  }
  return;
}

// FUN_00bd9e20 @ 0x00bd9e20 (SporeApp(V2).c:1261905)
undefined4 FUN_00bd9e20(int param_1)
{
  return *(undefined4 *)(param_1 + 0x324);
}

// FUN_00bd9e30 @ 0x00bd9e30 (SporeApp(V2).c:1261913)
undefined4 FUN_00bd9e30(int param_1)
{
  return *(undefined4 *)(param_1 + 0x328);
}

// FUN_00bd9e40 @ 0x00bd9e40 (SporeApp(V2).c:1261921) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00bd9e40_ghidra(int param_1)
{
  return (undefined4)FUN_00bef950(*(int *)(param_1 + 0x590));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bd9e50 @ 0x00bd9e50 (SporeApp(V2).c:1261930)
void FUN_00bd9e50(ushort *param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x178) != 0) {
    iVar1 = FUN_01021260();
    FUN_00ff2810(*(void **)(param_1 + 0x178),param_1,*(void **)(iVar1 + 0x13c));
  }
  return;
}

// cCity_GetCultureTarget @ 0x00bd9e80 (SporeApp(V2).c:1261944)
int cCity_GetCultureTarget(void *this, int param_1)
{
  if ((param_1 < 0) || (3 < param_1)) {
    param_1 = 0;
  }
  return param_1 * 0x80 + *(int *)((int)this + 0x618);
}

// cCity_SetCultureTargetBuckets @ 0x00bd9ea0 (SporeApp(V2).c:1261955)
void cCity_SetCultureTargetBuckets(void *this, uint param_1, undefined4 param_2, undefined4 param_3)
{
  if (param_1 < 4) {
    *(undefined4 *)(param_1 * 0x80 + *(int *)((int)this + 0x618)) = param_2;
    *(undefined4 *)(*(int *)((int)this + 0x618) + 4 + param_1 * 0x80) = param_3;
  }
  return;
}

// FUN_00bd9ed0 @ 0x00bd9ed0 (SporeApp(V2).c:1261967) [vcall_this]
void FUN_00bd9ed0(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  
  *(undefined4 *)(*(int *)((int)this + 0x618) + 8 + param_1 * 0x80) = 0;
  *(undefined4 *)(*(int *)((int)this + 0x618) + 0x10 + param_1 * 0x80) = 0;
  *(undefined4 *)(*(int *)((int)this + 0x618) + 0x18 + param_1 * 0x80) = 0;
  *(undefined4 *)(*(int *)((int)this + 0x618) + 0xc + param_1 * 0x80) = 0;
  *(undefined4 *)(*(int *)((int)this + 0x618) + 0x14 + param_1 * 0x80) = 0;
  *(undefined4 *)(*(int *)((int)this + 0x618) + 0x1c + param_1 * 0x80) = 0;
  iVar2 = param_1 * 0x80;
  *(undefined1 *)(iVar2 + 0x74 + *(int *)((int)this + 0x618)) = 0;
  *(undefined4 *)(iVar2 + 0x24 + *(int *)((int)this + 0x618)) = 0;
  *(undefined4 *)(iVar2 + 0x28 + *(int *)((int)this + 0x618)) = 0;
  *(undefined4 *)(iVar2 + 0x2c + *(int *)((int)this + 0x618)) = 0;
  FUN_00bc3170(iVar2 + 0x30 + *(int *)((int)this + 0x618));
  FUN_00bc3170(iVar2 + 0x50 + *(int *)((int)this + 0x618));
  piVar1 = *(int **)(iVar2 + 0x70 + *(int *)((int)this + 0x618));
  *(undefined4 *)(iVar2 + 0x70 + *(int *)((int)this + 0x618)) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  return;
}

// FUN_00bd9fa0 @ 0x00bd9fa0 (SporeApp(V2).c:1261996)
undefined4 FUN_00bd9fa0(void *param_1)
{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  bool bVar4;
  
  piVar2 = *(int **)((int)param_1 + 0x62c);
  bVar4 = false;
  if (piVar2 != *(int **)((int)param_1 + 0x630)) {
    do {
      if (bVar4) {
        return 1;
      }
      bVar4 = *(int *)(*piVar2 + 0x1d8) == 2;
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)((int)param_1 + 0x630));
    if (bVar4) {
      return 1;
    }
  }
  cVar1 = FUN_00bd8f60((int)param_1);
  if ((cVar1 == '\0') && (uVar3 = FUN_00c004c0(param_1,0), (char)uVar3 == '\0')) {
    return 0;
  }
  return 1;
}

// cCity_HasLayoutFlag @ 0x00bda000 (SporeApp(V2).c:1262027) [vcall_this]
uint cCity_HasLayoutFlag(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = 0;
  uVar5 = 0;
  do {
    iVar1 = FUN_00af9ff0((void *)((int)this + 0x3ec),uVar4);
    uVar3 = 0;
    if (iVar1 != 0) {
      piVar2 = (int *)EA_XML_XmlReader_GetResultCode(iVar1);
      uVar3 = 0;
      if (piVar2 != (int *)0x0) {
        uVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xe9cb8ba);
        if ((uVar3 != 0) && (*(char *)(uVar3 + 0x289) != '\0')) {
          uVar3 = (**(code **)(*(int *)this + 0x6c))((void *)(this));
          if (*(char *)(uVar5 + uVar3 + 0x274 + param_1) != '\0') {
            return CONCAT31((int3)(uVar3 >> 8),1);
          }
        }
      }
    }
    uVar5 = uVar5 + 0xe;
    uVar4 = uVar4 + 1;
  } while (uVar5 < 0xc4);
  return uVar3 & 0xffffff00;
}

// cCity_CanUseSuperweapon @ 0x00bda080 (SporeApp(V2).c:1262062)
bool cCity_CanUseSuperweapon(void *this, int param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00bf8a00(*(void **)((int)this + 0x590),param_1);
  return (char)uVar1 != '\0';
}

// FUN_00bda0a0 @ 0x00bda0a0 (SporeApp(V2).c:1262073) [vcall_this]
void FUN_00bda0a0(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x764) != 0) {
    piVar1 = (int *)FUN_00b3d240();
    piVar1 = (int *)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), *(undefined4 *)(param_1 + 0x764));
    piVar1 = *(int **)(param_1 + 0x764);
    *(undefined4 *)(param_1 + 0x764) = 0;
    if (piVar1 != (int *)0x0) {
      FUN_00a05270(piVar1);
    }
  }
  if (*(int **)(param_1 + 0x768) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x768) + 0xc))((void *)(*(int *)(param_1 + 0x768)), 0);
    piVar1 = *(int **)(param_1 + 0x768);
    *(undefined4 *)(param_1 + 0x768) = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00bc3110(param_1 + 0x770);
  return;
}
