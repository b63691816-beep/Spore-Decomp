/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00830810 @ 0x00830810 (SporeApp(V2).c:649822)
undefined4 * FUN_00830810(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0141a760;
  param_1[1] = &PTR_LAB_0141a750;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0xffffffff;
  param_1[6] = 0xffffffff;
  param_1[7] = 1;
  param_1[8] = 1;
  param_1[9] = 1;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0x3f800000;
  param_1[0xf] = 0x3f800000;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 2;
  param_1[0x14] = 3;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x1b] = 0;
  SetStrength(param_1 + 0x12,2);
  param_1[0x1c] = 0;
  param_1[0x1d] = 2;
  param_1[0x1e] = 3;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x25] = 0;
  SetStrength(param_1 + 0x1c,2);
  return param_1;
}

// FUN_00830950 @ 0x00830950 (SporeApp(V2).c:649880) [vcall_this]
undefined4 * FUN_00830950(undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iStack_8;
  
  FUN_00988420(param_1);
  piVar1 = param_1 + 0x1f;
  *param_1 = &PTR_thunk_FUN_0083f5d0_0141a7d8;
  param_1[1] = &PTR_LAB_0141a7c0;
  param_1[3] = &PTR_FUN_0141a780;
  FUN_00830810(piVar1);
  puVar3 = param_1 + 0x45;
  *puVar3 = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  *(undefined1 *)(param_1 + 0x4d) = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0xffffffff;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0x3f800000;
  param_1[0x57] = 0x3f800000;
  (**(code **)*piVar1)((void *)(piVar1));
  iStack_8 = 8;
  do {
    piVar2 = (int *)*puVar3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *puVar3 = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    puVar3 = puVar3 + 1;
    iStack_8 = iStack_8 + -1;
  } while (iStack_8 != 0);
  return param_1;
}

// FUN_00830b30 @ 0x00830b30 (SporeApp(V2).c:649943) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00830b30_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  
  *param_1 = &PTR_thunk_FUN_0083f5d0_0141a7d8;
  param_1[1] = &PTR_LAB_0141a7c0;
  param_1[3] = &PTR_FUN_0141a780;
  piVar3 = param_1 + 0x45;
  iVar5 = 8;
  do {
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      if ((*(int *)(iVar1 + 0xc) != 0) && (piVar2 = *(int **)(iVar1 + 0xc), piVar2 != (int *)0x0)) {
        *(undefined4 *)(iVar1 + 0xc) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      iVar1 = *piVar3;
      if ((*(int *)(iVar1 + 0x10) != 0) && (piVar2 = *(int **)(iVar1 + 0x10), piVar2 != (int *)0x0))
      {
        *(undefined4 *)(iVar1 + 0x10) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar3 = piVar3 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  puVar4 = param_1 + 0x4d;
  iVar5 = 7;
  do {
    piVar3 = puVar4 + -1;
    puVar4 = puVar4 + -1;
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
    }
    iVar5 = iVar5 + -1;
  } while (-1 < iVar5);
  if ((int *)param_1[0x23] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x23] + 4))();
  }
  if ((int *)param_1[0x22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x22] + 4))();
  }
  param_1[0x20] = &PTR_FUN_013ec458;
  param_1[0x1f] = &PTR_purecall_013eb938;
  FUN_00987b10(param_1);
  return;
}

// FUN_00830c00 @ 0x00830c00 (SporeApp(V2).c:649998) [vcall_this]
int * FUN_00830c00(void *this, uint param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)((int)this + 0x7c);
  if (7 < param_1) {
    return piVar1;
  }
  if ((*(int *)((int)this + param_1 * 4 + 0x114) == 0) &&
     (piVar2 = *(int **)((int)this + param_1 * 4 + 0x114), piVar1 != piVar2)) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + param_1 * 4 + 0x114) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return *(int **)((int)this + param_1 * 4 + 0x114);
}

// FUN_00830cf0 @ 0x00830cf0 (SporeApp(V2).c:650060)
int FUN_00830cf0(void *this, uint param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00830c00(this,param_1);
  return piVar1[4];
}

// FUN_00830d90 @ 0x00830d90 (SporeApp(V2).c:650119) [ci_lift, frame, regvars, stackref, vcall_unknown_this]
void FUN_00830d90_ghidra(void *this, float *param_1, int param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffbc;
  undefined4 ***pppuVar1;
  int iVar2;
  undefined4 uVar3;
  double dVar4;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define afStack_24 GHIDRA_FARR(float, [6], 0x24)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  afStack_24[5] = *(float *)((int)this + 0x34);
  local_c = *(undefined4 *)((int)this + 0x38);
  afStack_24[1] = 0.0;
  afStack_24[2] = 0.0;
  afStack_24[3] = 1.0;
  afStack_24[4] = 1.0;
  local_8 = 1.0 - *(float *)((int)this + 0x3c);
  local_4 = 1.0 - *(float *)((int)this + 0x40);
  (**(code **)((int)*param_1 + 4))(param_4);
  if (param_4 == 0) {
    pppuVar1 = *(undefined4 ****)(param_2 + 0xc);
    ScaleAndOffsetRect(&fStack_34,param_1,(float *)(param_2 + 0x28),(float *)(param_2 + 0x30));
    switch(*(undefined4 *)((int)this + 0x30)) {
    case 1: ;
      (**(code **)((int)*param_1 + 0x58))(&fStack_34,pppuVar1,afStack_24);
      return;
    case 2: ;
      FUN_0095d000((int *)param_1,&fStack_34,afStack_24,pppuVar1,afStack_24 + 4,
                   *(float *)((int)this + 0x44),*(float *)((int)this + 0x48));
      return;
    case 3: ;
      FUN_0095c5f0((int *)param_1,&fStack_34,afStack_24,(int)pppuVar1,*(float *)((int)this + 0x44),
                   *(float *)((int)this + 0x48),0.0,0.0);
      return;
    case 4: ;
      FUN_0095ca40((int *)param_1,&fStack_34,afStack_24,pppuVar1,afStack_24 + 4,
                   *(float *)((int)this + 0x44),*(float *)((int)this + 0x48));
      return;
    }
  }
  else if (param_4 == 1) {
    fStack_3c = *(float *)(param_2 + 0x40) + *(float *)(param_2 + 0x30);
    iVar2 = *(int *)(param_2 + 0x1c);
    uVar3 = *(undefined4 *)(param_2 + 0x10);
    fStack_38 = *(float *)(param_2 + 0x44) + *(float *)(param_2 + 0x34);
    ScaleAndOffsetRect(&fStack_34,param_1,(float *)&stack0xffffffbc,&fStack_3c);
    if (iVar2 == 0) {
      dVar4 = floor((double)fStack_34);
      fStack_34 = (float)dVar4;
      dVar4 = floor((double)fStack_2c);
      fStack_2c = (float)dVar4;
      dVar4 = floor((double)fStack_30);
      fStack_30 = (float)dVar4;
      dVar4 = floor((double)fStack_28);
      fStack_28 = (float)dVar4;
    }
    (**(code **)((int)*param_1 + 0x58))(&fStack_34,uVar3,afStack_24);
  }
  return;
}
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef afStack_24
#undef local_c
#undef local_8
#undef local_4

// FUN_00831170 @ 0x00831170 (SporeApp(V2).c:650284) [ci_lift]
void FUN_00831170_ghidra(void *this, uint param_1, int param_2)
{
  int *this_00;
  void *this_01;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  this_00 = FUN_00830c00(this,param_1);
  if ((param_1 < 8) && (this_00 == (int *)((int)this + 0x7c))) {
    uVar4 = 0;
    uVar3 = 0;
    iVar2 = (int)this + param_1 * 4 + 0x114;
    uVar1 = 0x540037e;
    this_01 = (void *)EA_COM_GetFactoryRegistry();
    this_00 = FUN_008304c0(this_01,uVar1,iVar2,uVar3,uVar4);
    FUN_008310a0(this_00,(int)this + 0x7c);
  }
  this_00[5] = param_2;
  if ((*(char *)((int)this + 0x134) == '\0') && (param_1 != 8)) {
    *(undefined1 *)((int)this + 0x134) = 0;
    return;
  }
  *(undefined1 *)((int)this + 0x134) = 1;
  return;
}

// FUN_00831380 @ 0x00831380 (SporeApp(V2).c:650409) [ci_lift]
void FUN_00831380_ghidra(void *this, uint param_1, int *param_2)
{
  int *this_00;
  void *this_01;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  this_00 = FUN_00830c00(this,param_1);
  if ((param_1 < 8) && (this_00 == (int *)((int)this + 0x7c))) {
    uVar4 = 0;
    uVar3 = 0;
    iVar2 = (int)this + param_1 * 4 + 0x114;
    uVar1 = 0x540037e;
    this_01 = (void *)EA_COM_GetFactoryRegistry();
    this_00 = FUN_008304c0(this_01,uVar1,iVar2,uVar3,uVar4);
    FUN_008310a0(this_00,(int)this + 0x7c);
  }
  this_00[0x10] = *param_2;
  this_00[0x11] = param_2[1];
  if ((*(char *)((int)this + 0x134) == '\0') && (param_1 != 8)) {
    *(undefined1 *)((int)this + 0x134) = 0;
    return;
  }
  *(undefined1 *)((int)this + 0x134) = 1;
  return;
}

// FUN_00831410 @ 0x00831410 (SporeApp(V2).c:650441) [vcall_this]
int * FUN_00831410(void *this, uint param_1, void *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  piVar3 = (int *)((int)this + 0x7c);
  switch(param_1 & 7) {
  case 0: ;
    if ((param_1 & 8) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = 4;
    }
    break;
  case 1: ;
    if ((param_1 & 8) == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 5;
    }
    break;
  case 2: ;
    if ((param_1 & 8) == 0) {
      uVar4 = 2;
    }
    else {
      uVar4 = 6;
    }
    break;
  case 3: ;
    if ((param_1 & 8) == 0) {
      uVar4 = 3;
    }
    else {
      uVar4 = 7;
    }
    break;
  default: ;
    goto switchD_00831426_default;
  }
  piVar3 = FUN_00830c00(this,uVar4);
switchD_00831426_default: ;
  if (param_2 != (void *)0x0) {
    FUN_008310a0(param_2,(int)piVar3);
    if (*(int *)((int)param_2 + 0xc) == 0) {
      piVar1 = *(int **)((int)param_2 + 0xc);
      piVar2 = *(int **)((int)this + 0x88);
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)((int)param_2 + 0xc) = piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
    }
    if (*(int *)((int)param_2 + 0x10) == 0) {
      piVar1 = *(int **)((int)param_2 + 0x10);
      piVar2 = *(int **)((int)this + 0x8c);
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)((int)param_2 + 0x10) = piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
    }
    FUN_00830380((int *)((int)param_2 + 0x48),(int *)((int)this + 0xc4));
    FUN_00830380((int *)((int)param_2 + 0x70),(int *)((int)this + 0xec));
  }
  return piVar3;
}

// FUN_00831650 @ 0x00831650 (SporeApp(V2).c:650524) [vcall_this]
void FUN_00831650(int param_1)
{
  int *this;
  int *piVar1;
  
  if (*(char *)(param_1 + 0x134) == '\0') {
    this = (int *)(param_1 + 0x7c);
    if ((*(int *)(param_1 + 0x114) == 0) && (piVar1 = *(int **)(param_1 + 0x114), this != piVar1)) {
      if (this != (int *)0x0) {
        (**(code **)*this)((void *)(this));
      }
      *(int **)(param_1 + 0x114) = this;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_008310a0(this,*(int *)(param_1 + 0x114));
  }
  return;
}

// FUN_00831760 @ 0x00831760 (SporeApp(V2).c:650548) [ci_lift, vcall_this]
void FUN_00831760_ghidra(void *this, uint param_1, int *param_2)
{
  int *piVar1;
  int *this_00;
  void *this_01;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  this_00 = FUN_00830c00(this,param_1);
  if ((param_1 < 8) && (this_00 == (int *)((int)this + 0x7c))) {
    uVar5 = 0;
    uVar4 = 0;
    iVar3 = (int)this + param_1 * 4 + 0x114;
    uVar2 = 0x540037e;
    this_01 = (void *)EA_COM_GetFactoryRegistry();
    this_00 = FUN_008304c0(this_01,uVar2,iVar3,uVar4,uVar5);
    FUN_008310a0(this_00,(int)this + 0x7c);
  }
  piVar1 = (int *)this_00[4];
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    this_00[4] = (int)param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((*(char *)((int)this + 0x134) == '\0') && (param_1 != 8)) {
    *(undefined1 *)((int)this + 0x134) = 0;
    FUN_00831650((int)this);
    return;
  }
  *(undefined1 *)((int)this + 0x134) = 1;
  FUN_00831650((int)this);
  return;
}

// FUN_00831810 @ 0x00831810 (SporeApp(V2).c:650591) [ci_lift, frame, vcall_this]
void FUN_00831810_ghidra(void *this, void *param_1, float *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x1b0);
  float *pfVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  double dVar9;
#define pfStack_1ac GHIDRA_FVAR(float *, 0x1ac)
#define local_1a8 GHIDRA_FVAR(float, 0x1a8)
#define uStack_1a4 GHIDRA_FVAR(undefined4, 0x1a4)
#define uStack_1a0 GHIDRA_FVAR(undefined4, 0x1a0)
#define uStack_19c GHIDRA_FVAR(undefined4, 0x19c)
#define fStack_198 GHIDRA_FVAR(float, 0x198)
#define fStack_194 GHIDRA_FVAR(float, 0x194)
#define fStack_190 GHIDRA_FVAR(float, 0x190)
#define fStack_18c GHIDRA_FVAR(float, 0x18c)
#define fStack_188 GHIDRA_FVAR(float, 0x188)
#define fStack_184 GHIDRA_FVAR(float, 0x184)
#define uStack_180 GHIDRA_FVAR(uint, 0x180)
#define fStack_17c GHIDRA_FVAR(float, 0x17c)
#define fStack_178 GHIDRA_FVAR(float, 0x178)
#define fStack_174 GHIDRA_FVAR(float, 0x174)
#define fStack_170 GHIDRA_FVAR(float, 0x170)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define fStack_15c GHIDRA_FVAR(float, 0x15c)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define lStack_14c GHIDRA_FVAR(longlong, 0x14c)
#define apiStack_144 GHIDRA_FARR(int *, [2], 0x144)
#define aiStack_13c GHIDRA_FARR(int, [2], 0x13c)
#define puStack_134 GHIDRA_FVAR(undefined1 *, 0x134)
#define acStack_130 GHIDRA_FARR(char, [4], 0x130)
#define piStack_12c GHIDRA_FVAR(int *, 0x12c)
#define piStack_128 GHIDRA_FVAR(int *, 0x128)
#define iStack_124 GHIDRA_FVAR(int, 0x124)
#define uStack_120 GHIDRA_FVAR(undefined4, 0x120)
#define puStack_11c GHIDRA_FVAR(undefined1 *, 0x11c)
#define uStack_118 GHIDRA_FVAR(undefined1, 0x118)
#define piStack_114 GHIDRA_FVAR(int *, 0x114)
#define piStack_110 GHIDRA_FVAR(int *, 0x110)
#define iStack_10c GHIDRA_FVAR(int, 0x10c)
#define uStack_108 GHIDRA_FVAR(undefined4, 0x108)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define uStack_100 GHIDRA_FVAR(undefined1, 0x100)
#define piStack_fc GHIDRA_FVAR(int *, 0xfc)
#define piStack_f8 GHIDRA_FVAR(int *, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define uStack_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define puStack_ec GHIDRA_FVAR(undefined1 *, 0xec)
#define uStack_e8 GHIDRA_FVAR(undefined1, 0xe8)
#define piStack_e4 GHIDRA_FVAR(int *, 0xe4)
#define piStack_e0 GHIDRA_FVAR(int *, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define puStack_d4 GHIDRA_FVAR(undefined1 *, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined1, 0xd0)
#define piStack_cc GHIDRA_FVAR(int *, 0xcc)
#define piStack_c8 GHIDRA_FVAR(int *, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define uStack_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define uStack_b8 GHIDRA_FVAR(undefined1, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define aiStack_a4 GHIDRA_FARR(int, [3], 0xa4)
#define piStack_98 GHIDRA_FVAR(int *, 0x98)
#define piStack_94 GHIDRA_FVAR(int *, 0x94)
#define iStack_90 GHIDRA_FVAR(int, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define iStack_80 GHIDRA_FVAR(int, 0x80)
#define auStack_5c GHIDRA_FARR(undefined1, [40], 0x5c)
#define auStack_34 GHIDRA_FARR(undefined1, [48], 0x34)
  
  piVar3 = (int *)FUN_0095bc10(param_1,0);
  (**(code **)(*piVar3 + 4))((void *)(piVar3), 0xffffffff);
  *(uint *)((int)this + 0x138) = *param_3;
  *(uint *)((int)this + 0x13c) = param_3[1];
  *(uint *)((int)this + 0x140) = param_3[2];
  *(uint *)((int)this + 0x144) = param_3[3];
  FUN_00830810(aiStack_a4);
  FUN_00831410(this,*(uint *)((int)this + 0x138),aiStack_a4);
  pfVar1 = (float *)((int)this + 0x148);
  if ((((*(float *)((int)this + 0x148) != *param_2) || (*(float *)((int)this + 0x14c) != param_2[1])
       ) || (*(float *)((int)this + 0x150) != param_2[2])) ||
     (*(float *)((int)this + 0x154) != param_2[3])) {
    *pfVar1 = *param_2;
    *(float *)((int)this + 0x14c) = param_2[1];
    *(float *)((int)this + 0x150) = param_2[2];
    *(float *)((int)this + 0x154) = param_2[3];
    *(float *)((int)this + 0x158) = 1.0 / (*(float *)((int)this + 0x150) - *pfVar1) + 1e-06;
    *(float *)((int)this + 0x15c) =
         1.0 / (*(float *)((int)this + 0x154) - *(float *)((int)this + 0x14c)) + 1e-06;
  }
  if ((piStack_98 == (int *)0x0) && (piStack_94 == (int *)0x0)) {
    FUN_0095d780((int *)pfStack_1ac,pfVar1,param_3[2],*param_3 & 0xf);
    if ((*param_3 & 0x10) != 0) {
      FUN_0095da40((int *)pfStack_1ac,pfVar1,0xffffffff,*(float *)((int)this + 0x50));
    }
    if (piStack_94 != (int *)0x0) {
      (**(code **)(*piStack_94 + 4))((void *)(piStack_94));
    }
    if (piStack_98 != (int *)0x0) {
      (**(code **)(*piStack_98 + 4))((void *)(piStack_98));
      return;
    }
  }
  else {
    apiStack_144[0] = aiStack_a4;
    apiStack_144[1] = piStack_98;
    aiStack_13c[0] = iStack_90;
    aiStack_13c[1] = 0;
    puStack_134 = auStack_34;
    if ((iStack_80 == 1) || (acStack_130[0] = '\0', iStack_80 == 2)) {
      acStack_130[0] = '\x01';
    }
    piStack_12c = aiStack_a4;
    puStack_11c = auStack_5c;
    piStack_128 = piStack_98;
    iStack_124 = iStack_90;
    uStack_120 = 0;
    if ((iStack_84 == 1) || (uStack_118 = 0, iStack_84 == 2)) {
      uStack_118 = 1;
    }
    iStack_10c = iStack_90;
    piStack_110 = piStack_98;
    puStack_ec = auStack_34;
    piStack_114 = aiStack_a4;
    piStack_fc = aiStack_a4;
    uStack_108 = 0;
    uStack_104 = 0;
    uStack_100 = 1;
    piStack_f8 = piStack_94;
    uStack_f4 = uStack_8c;
    uStack_f0 = 1;
    if ((iStack_80 == 1) || (uStack_e8 = 0, iStack_80 == 3)) {
      uStack_e8 = 1;
    }
    piStack_e4 = aiStack_a4;
    puStack_d4 = auStack_5c;
    piStack_e0 = piStack_94;
    uStack_dc = uStack_8c;
    uStack_d8 = 1;
    if ((iStack_84 == 1) || (uStack_d0 = 0, iStack_84 == 3)) {
      uStack_d0 = 1;
    }
    piStack_cc = aiStack_a4;
    piStack_c8 = piStack_94;
    uStack_c4 = uStack_8c;
    uStack_c0 = 1;
    uStack_bc = 0;
    uStack_b8 = 1;
    iVar5 = 0;
    do {
      if ((*(int *)((int)apiStack_144 + iVar5 + 4) != 0) && (acStack_130[iVar5] != '\0')) {
        puVar2 = *(undefined4 **)(acStack_130 + iVar5 + -4);
        if (puVar2 == (undefined4 *)0x0) {
          FUN_00830d90(this,pfStack_1ac,(int)this + 0x148,*(undefined4 *)((int)apiStack_144 + iVar5)
                       ,*(int *)((int)aiStack_13c + iVar5));
        }
        else {
          uStack_1a4 = 0;
          uStack_1a0 = 2;
          uStack_19c = 3;
          fStack_190 = 0.0;
          fStack_18c = 0.0;
          fStack_198 = 0.0;
          fStack_194 = 0.0;
          uStack_180 = 0;
          SetStrength(&uStack_1a4,2);
          FUN_0096e3a0(&uStack_1a4,puVar2,1);
          fStack_15c = fStack_194;
          fStack_164 = fStack_198;
          fVar7 = -fStack_18c;
          fVar6 = -fStack_190;
          fStack_16c = (fVar7 + fStack_18c) * 0.5;
          fStack_160 = (fVar6 + fStack_190) * 0.5;
          uVar4 = uStack_180 & 0xffffff;
          fStack_17c = (fStack_190 - fStack_160) * (fStack_190 - fStack_160) +
                       (fStack_18c - fStack_16c) * (fStack_18c - fStack_16c) + 1.0;
          fStack_168 = fStack_190;
          fStack_178 = fStack_18c;
          fStack_158 = SQRT(fStack_190 * fStack_190 + fStack_18c * fStack_18c) + 1.0;
          fVar8 = fStack_18c;
          fStack_170 = fVar7;
          if (fVar6 <= fStack_190) {
            do {
              if (fVar7 <= fVar8) {
                dVar9 = floor((double)(fVar6 + fStack_164));
                fStack_174 = (float)dVar9;
                local_1a8 = fVar7;
                do {
                  dVar9 = floor((double)(local_1a8 + fStack_15c));
                  fStack_154 = (float)dVar9;
                  if ((fStack_174 != 0.0) || (fStack_154 != 0.0)) {
                    fStack_b0 = *(float *)((int)this + 0x14c) + fStack_154;
                    fStack_b4 = *(float *)((int)this + 0x148) + fStack_174;
                    fStack_a8 = *(float *)((int)this + 0x154) + fStack_154;
                    fStack_ac = *(float *)((int)this + 0x150) + fStack_174;
                    fStack_150 = (fStack_184 / fStack_158) *
                                 (1.0 - ((fVar6 - fStack_160) * (fVar6 - fStack_160) +
                                        (local_1a8 - fStack_16c) * (local_1a8 - fStack_16c)) /
                                        fStack_17c) + fStack_188;
                    if (0.0 <= fStack_150) {
                      if (1.0 < fStack_150) {
                        fStack_150 = 1.0;
                      }
                    }
                    else {
                      fStack_150 = 0.0;
                    }
                    fStack_150 = fStack_150 * 255.0;
                    lStack_14c = (longlong)ROUND(fStack_150);
                    FUN_00830d90(this,pfStack_1ac,(int)&fStack_b4,
                                 *(undefined4 *)((int)apiStack_144 + iVar5),
                                 (int)lStack_14c * 0x1000000 + uVar4);
                  }
                  local_1a8 = local_1a8 + 1.0;
                  fVar7 = fStack_170;
                  fVar8 = fStack_178;
                } while (local_1a8 <= fStack_178);
              }
              fVar6 = fVar6 + 1.0;
            } while (fVar6 <= fStack_168);
          }
        }
      }
      iVar5 = iVar5 + 0x18;
    } while (iVar5 < 0x90);
    if (piStack_94 != (int *)0x0) {
      (**(code **)(*piStack_94 + 4))((void *)(piStack_94));
    }
    if (piStack_98 != (int *)0x0) {
      (**(code **)(*piStack_98 + 4))((void *)(piStack_98));
    }
  }
  return;
}
#undef pfStack_1ac
#undef local_1a8
#undef uStack_1a4
#undef uStack_1a0
#undef uStack_19c
#undef fStack_198
#undef fStack_194
#undef fStack_190
#undef fStack_18c
#undef fStack_188
#undef fStack_184
#undef uStack_180
#undef fStack_17c
#undef fStack_178
#undef fStack_174
#undef fStack_170
#undef fStack_16c
#undef fStack_168
#undef fStack_164
#undef fStack_160
#undef fStack_15c
#undef fStack_158
#undef fStack_154
#undef fStack_150
#undef lStack_14c
#undef apiStack_144
#undef aiStack_13c
#undef puStack_134
#undef acStack_130
#undef piStack_12c
#undef piStack_128
#undef iStack_124
#undef uStack_120
#undef puStack_11c
#undef uStack_118
#undef piStack_114
#undef piStack_110
#undef iStack_10c
#undef uStack_108
#undef uStack_104
#undef uStack_100
#undef piStack_fc
#undef piStack_f8
#undef uStack_f4
#undef uStack_f0
#undef puStack_ec
#undef uStack_e8
#undef piStack_e4
#undef piStack_e0
#undef uStack_dc
#undef uStack_d8
#undef puStack_d4
#undef uStack_d0
#undef piStack_cc
#undef piStack_c8
#undef uStack_c4
#undef uStack_c0
#undef uStack_bc
#undef uStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef aiStack_a4
#undef piStack_98
#undef piStack_94
#undef iStack_90
#undef uStack_8c
#undef iStack_84
#undef iStack_80
#undef auStack_5c
#undef auStack_34

// FUN_012fe300 @ 0x012fe300 (SporeApp(V2).c:2443923)
#undef _DAT_015476e4
#undef _DAT_015476e8
#undef _DAT_015476ec
#undef _DAT_015476f0
#undef _DAT_015476f4
#undef _DAT_015476f8
#undef _DAT_015476fc
#undef _DAT_01547700
#undef _DAT_01547704
#undef _DAT_01547708
#undef _DAT_0154770c
#undef _DAT_01547710
#undef _DAT_01547714
#undef _DAT_01547718
#undef _DAT_0154771c
#undef _DAT_01547720
#undef _DAT_01547724
#undef _DAT_01547728
#undef _DAT_0154772c
#undef _DAT_01547730
#undef _DAT_01547734
#undef _DAT_01547738
#undef _DAT_0154773c
#undef _DAT_01547740
#undef _DAT_01547744
#undef _DAT_01547748
#undef _DAT_0154774c
#undef _DAT_01547750
#undef _DAT_01547754
#undef _DAT_01547758
#undef _DAT_0154775c
#undef _DAT_01547760
#undef _DAT_01547764
#undef _DAT_01547768
#undef _DAT_0154776c
#undef _DAT_01547770
#undef _DAT_01547774
#undef _DAT_01547778
#undef _DAT_0154777c
#undef _DAT_01547780
#undef _DAT_01547784
#undef _DAT_01547788
#undef _DAT_0154778c
#define _DAT_015476e4 (*(undefined4 *)GIMG(0x15476e4))
#define _DAT_015476e8 (*(undefined4 *)GIMG(0x15476e8))
#define _DAT_015476ec (*(undefined4 *)GIMG(0x15476ec))
#define _DAT_015476f0 (*(undefined4 *)GIMG(0x15476f0))
#define _DAT_015476f4 (*(undefined4 *)GIMG(0x15476f4))
#define _DAT_015476f8 (*(undefined4 *)GIMG(0x15476f8))
#define _DAT_015476fc (*(undefined4 *)GIMG(0x15476fc))
#define _DAT_01547700 (*(undefined4 *)GIMG(0x1547700))
#define _DAT_01547704 (*(undefined4 *)GIMG(0x1547704))
#define _DAT_01547708 (*(undefined4 *)GIMG(0x1547708))
#define _DAT_0154770c (*(undefined4 *)GIMG(0x154770c))
#define _DAT_01547710 (*(undefined4 *)GIMG(0x1547710))
#define _DAT_01547714 (*(undefined4 *)GIMG(0x1547714))
#define _DAT_01547718 (*(undefined4 *)GIMG(0x1547718))
#define _DAT_0154771c (*(undefined4 *)GIMG(0x154771c))
#define _DAT_01547720 (*(undefined4 *)GIMG(0x1547720))
#define _DAT_01547724 (*(undefined4 *)GIMG(0x1547724))
#define _DAT_01547728 (*(undefined4 *)GIMG(0x1547728))
#define _DAT_0154772c (*(undefined4 *)GIMG(0x154772c))
#define _DAT_01547730 (*(undefined4 *)GIMG(0x1547730))
#define _DAT_01547734 (*(undefined4 *)GIMG(0x1547734))
#define _DAT_01547738 (*(undefined4 *)GIMG(0x1547738))
#define _DAT_0154773c (*(undefined4 *)GIMG(0x154773c))
#define _DAT_01547740 (*(undefined4 *)GIMG(0x1547740))
#define _DAT_01547744 (*(undefined4 *)GIMG(0x1547744))
#define _DAT_01547748 (*(undefined4 *)GIMG(0x1547748))
#define _DAT_0154774c (*(undefined4 *)GIMG(0x154774c))
#define _DAT_01547750 (*(undefined4 *)GIMG(0x1547750))
#define _DAT_01547754 (*(undefined4 *)GIMG(0x1547754))
#define _DAT_01547758 (*(undefined4 *)GIMG(0x1547758))
#define _DAT_0154775c (*(undefined4 *)GIMG(0x154775c))
#define _DAT_01547760 (*(undefined4 *)GIMG(0x1547760))
#define _DAT_01547764 (*(undefined4 *)GIMG(0x1547764))
#define _DAT_01547768 (*(undefined4 *)GIMG(0x1547768))
#define _DAT_0154776c (*(undefined4 *)GIMG(0x154776c))
#define _DAT_01547770 (*(undefined4 *)GIMG(0x1547770))
#define _DAT_01547774 (*(undefined4 *)GIMG(0x1547774))
#define _DAT_01547778 (*(undefined4 *)GIMG(0x1547778))
#define _DAT_0154777c (*(undefined4 *)GIMG(0x154777c))
#define _DAT_01547780 (*(undefined4 *)GIMG(0x1547780))
#define _DAT_01547784 (*(undefined4 *)GIMG(0x1547784))
#define _DAT_01547788 (*(undefined4 *)GIMG(0x1547788))
#define _DAT_0154778c (*(undefined4 *)GIMG(0x154778c))
void FUN_012fe300(void)
{
  _DAT_015476e4 = 1;
  _DAT_015476e8 = 0;
  _DAT_015476ec = &PTR_LAB_0141a690;
  _DAT_015476f0 = 0x54010a1;
  _DAT_015476f4 = 0x13;
  _DAT_015476f8 = 0x118;
  _DAT_015476fc = 1;
  _DAT_01547700 = 0;
  _DAT_01547704 = &PTR_LAB_0141a690;
  _DAT_01547708 = 0x54010a2;
  _DAT_0154770c = 0x13;
  _DAT_01547710 = 0x11c;
  _DAT_01547714 = 1;
  _DAT_01547718 = 0;
  _DAT_0154771c = &PTR_LAB_0141a690;
  _DAT_01547720 = 0x54010a3;
  _DAT_01547724 = 0x13;
  _DAT_01547728 = 0x120;
  _DAT_0154772c = 1;
  _DAT_01547730 = 0;
  _DAT_01547734 = &PTR_LAB_0141a690;
  _DAT_01547738 = 0x54010a4;
  _DAT_0154773c = 0x13;
  _DAT_01547740 = 0x124;
  _DAT_01547744 = 1;
  _DAT_01547748 = 0;
  _DAT_0154774c = &PTR_LAB_0141a690;
  _DAT_01547750 = 0x54010a5;
  _DAT_01547754 = 0x13;
  _DAT_01547758 = 0x128;
  _DAT_0154775c = 1;
  _DAT_01547760 = 0;
  _DAT_01547764 = &PTR_LAB_0141a690;
  _DAT_01547768 = 0x54010a6;
  _DAT_0154776c = 0x13;
  _DAT_01547770 = 300;
  _DAT_01547774 = 1;
  _DAT_01547778 = 0;
  _DAT_0154777c = &PTR_LAB_0141a690;
  _DAT_01547780 = 0x54010a7;
  _DAT_01547784 = 0x13;
  _DAT_01547788 = 0x130;
  _DAT_0154778c = 1;
  return;
}
#undef _DAT_015476e4
#undef _DAT_015476e8
#undef _DAT_015476ec
#undef _DAT_015476f0
#undef _DAT_015476f4
#undef _DAT_015476f8
#undef _DAT_015476fc
#undef _DAT_01547700
#undef _DAT_01547704
#undef _DAT_01547708
#undef _DAT_0154770c
#undef _DAT_01547710
#undef _DAT_01547714
#undef _DAT_01547718
#undef _DAT_0154771c
#undef _DAT_01547720
#undef _DAT_01547724
#undef _DAT_01547728
#undef _DAT_0154772c
#undef _DAT_01547730
#undef _DAT_01547734
#undef _DAT_01547738
#undef _DAT_0154773c
#undef _DAT_01547740
#undef _DAT_01547744
#undef _DAT_01547748
#undef _DAT_0154774c
#undef _DAT_01547750
#undef _DAT_01547754
#undef _DAT_01547758
#undef _DAT_0154775c
#undef _DAT_01547760
#undef _DAT_01547764
#undef _DAT_01547768
#undef _DAT_0154776c
#undef _DAT_01547770
#undef _DAT_01547774
#undef _DAT_01547778
#undef _DAT_0154777c
#undef _DAT_01547780
#undef _DAT_01547784
#undef _DAT_01547788
#undef _DAT_0154778c
