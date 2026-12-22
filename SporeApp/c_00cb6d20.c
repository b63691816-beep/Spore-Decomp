/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00cb6d20 @ 0x00cb6d20 (SporeApp(V2).c:1401814) [vcall_this]
void FUN_00cb6d20(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x518);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x518) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x51c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x51c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c43f90((void *)(param_1 + 0x34));
  return;
}

// FUN_00cb6d80 @ 0x00cb6d80 (SporeApp(V2).c:1401840) [vcall_this]
void FUN_00cb6d80(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x520);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x520) = 0;
    (**(code **)(*piVar1 + 100))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c43f90((void *)(param_1 + 0x34));
  return;
}

// FUN_00cb6dc0 @ 0x00cb6dc0 (SporeApp(V2).c:1401861) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00cb6dc0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 uVar4;
  int *unaff_retaddr;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  pfVar3 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  fStack_1c = *pfVar3;
  iVar1 = *(int *)(param_1 + 0x34);
  fStack_14 = 1.0 / SQRT(fStack_1c * fStack_1c + pfVar3[1] * pfVar3[1] + pfVar3[2] * pfVar3[2] +
                         1e-08);
  fStack_1c = fStack_1c * fStack_14;
  fStack_18 = pfVar3[1] * fStack_14;
  fStack_14 = pfVar3[2] * fStack_14;
  uVar4 = FUN_00698180(afStack_10,(float *)&DAT_0169a9e8,&fStack_1c);
  (**(code **)(iVar1 + 0x3c))(uVar4);
  piVar2 = *(int **)(param_1 + 0x520);
  if (unaff_retaddr != piVar2) {
    if (unaff_retaddr != (int *)0x0) {
      (**(code **)(*unaff_retaddr + 0x60))((void *)(unaff_retaddr));
    }
    *(int **)(param_1 + 0x520) = unaff_retaddr;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 100))((void *)(piVar2));
    }
  }
  *(undefined4 *)(param_1 + 0x224) = 5;
  return;
}
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef afStack_10

// FUN_00cb6ea0 @ 0x00cb6ea0 (SporeApp(V2).c:1401900) [vcall_this]
undefined4 FUN_00cb6ea0(void *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00b20c60(param_1,0x4f76f0d);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4f76f08);
    return uVar2;
  }
  return 0;
}

// FUN_00cb6ed0 @ 0x00cb6ed0 (SporeApp(V2).c:1401916)
undefined4 * FUN_00cb6ed0(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c43860(param_1 + 0xd);
  param_1[0x141] = &PTR_LAB_0145dc98;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x144] = 0;
  *(undefined1 *)(param_1 + 0x145) = 0;
  *param_1 = &PTR_FUN_01475468;
  param_1[1] = &PTR_LAB_01475454;
  param_1[0xd] = &PTR_LAB_01475358;
  param_1[0x42] = &PTR_LAB_0147534c;
  param_1[0x141] = &PTR_LAB_01475324;
  param_1[0x149] = 0;
  param_1[0x14a] = 0;
  param_1[0x14c] = 0;
  param_1[0x14b] = 1;
  param_1[0x14d] = 0;
  return param_1;
}

// FUN_00cb6fe0 @ 0x00cb6fe0 (SporeApp(V2).c:1401941) [vcall_this]
undefined4 * FUN_00cb6fe0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x534) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x534) + 8))((void *)(*(int *)((int)this + 0x534)));
  }
  if (*(int **)((int)this + 0x524) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x524) + 100))((void *)(*(int *)((int)this + 0x524)));
  }
  *(undefined ***)((int)this + 0x504) = &PTR_LAB_0145dc98;
  FUN_00c432e0((undefined4 *)((int)this + 0x34));
  FUN_00b184c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cb7040 @ 0x00cb7040 (SporeApp(V2).c:1401961) [vcall_this]
void FUN_00cb7040(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  *(undefined4 *)((int)this + 0x518) = *puVar1;
  *(undefined4 *)((int)this + 0x51c) = puVar1[1];
  *(undefined4 *)((int)this + 0x520) = puVar1[2];
  *(undefined4 *)((int)this + 0x224) = 4;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x10,"Simulator/cBallisticLocomotion",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2[2] = (int)&PTR_FUN_013ec458;
    piVar2[3] = 0;
    *piVar2 = (int)&PTR_FUN_0147515c;
    piVar2[2] = (int)&PTR_LAB_0147510c;
  }
  FUN_00c421b0((void *)((int)this + 0x34),piVar2);
  *(undefined4 *)((int)this + 0x1fc) = *param_1;
  *(undefined4 *)((int)this + 0x200) = param_1[1];
  *(undefined4 *)((int)this + 0x204) = param_1[2];
  return;
}

// FUN_00cb70e0 @ 0x00cb70e0 (SporeApp(V2).c:1401991)
undefined4 * FUN_00cb70e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cb7110 @ 0x00cb7110 (SporeApp(V2).c:1402004) [code_label, frame, vcall_this]
uint FUN_00cb7110(int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00cb7265();
  extern uint LAB_00cb72d3();
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar1 = (float *)(param_1 + 0x14);
  pfVar3 = (float *)(**(code **)(*(int *)(param_1 + -0x4d0) + 0x2c))((void *)(param_1 + -0x4d0));
  fStack_4 = pfVar3[2] - *(float *)(param_1 + 0x1c);
  fStack_8 = pfVar3[1] - *(float *)(param_1 + 0x18);
  fStack_c = *pfVar3 - *pfVar1;
  fStack_20 = SQRT(fStack_c * fStack_c + fStack_8 * fStack_8 + fStack_4 * fStack_4);
  fStack_18 = fStack_c;
  fStack_14 = fStack_8;
  fStack_10 = fStack_4;
  if (0.0 < fStack_20) {
    fStack_10 = 1.0 / fStack_20;
    fStack_18 = fStack_10 * fStack_c;
    fStack_14 = fStack_8 * fStack_10;
    fStack_10 = fStack_4 * fStack_10;
    piStack_24 = (int *)0x0;
    fStack_20 = (float)FUN_00cb69e0(pfVar1,&fStack_18,fStack_20,&piStack_24,&fStack_c,
                                    *(int **)(param_1 + 0x20));
    piVar8 = piStack_24;
    if ((piStack_24 == (int *)0x0) ||
       (iVar4 = (**(code **)(*piStack_24 + 0xc))((void *)(piStack_24), 0xed7fc07), iVar4 == 0)) {
      if (fStack_20 != 4.2039e-45) {
        if (piVar8 == (int *)0x0) goto LAB_00cb72d3;
        piStack_1c = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), &PTR_LAB_013f94d4);
        if (piStack_1c == (int *)0x0) {
LAB_00cb7265: ;
          (**(code **)(*(int *)(param_1 + -0x4d0) + 0x38))((void *)(param_1 + -0x4d0), &fStack_c);
          (**(code **)(*(int *)(param_1 + -0x504) + 0x54))((void *)(param_1 + -0x504));
          if ((*(int *)(param_1 + 0x30) != 0) &&
             (piVar6 = (int *)FUN_0104f930(*(int *)(param_1 + 0x30)), piVar6 != (int *)0x0)) {
            (**(code **)(*piVar6 + 0x30))((void *)(piVar6), *(undefined4 *)(param_1 + 0x30),&fStack_10,piStack_24,0);
          }
          uVar7 = (**(code **)(*piVar8 + 4))((void *)(piVar8));
          return uVar7 & 0xffffff00;
        }
        iVar4 = (**(code **)(*(int *)(param_1 + -0x504) + 0x4c))((void *)(param_1 + -0x504));
        iVar5 = (**(code **)(*piStack_1c + 0x10))((void *)(piStack_1c));
        piVar8 = piStack_24;
        if (iVar5 != iVar4) goto LAB_00cb7265;
      }
      if (piVar8 == (int *)0x0) goto LAB_00cb72d3;
    }
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
LAB_00cb72d3: ;
  pfVar3 = (float *)(**(code **)(*(int *)(param_1 + -0x4d0) + 0x2c))((void *)(param_1 + -0x4d0));
  *pfVar1 = *pfVar3;
  *(float *)(param_1 + 0x18) = pfVar3[1];
  fVar2 = pfVar3[2];
  *(float *)(param_1 + 0x1c) = fVar2;
  return CONCAT31((int3)((uint)fVar2 >> 8),1);
}
#undef piStack_24
#undef fStack_20
#undef piStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00cb79f0 @ 0x00cb79f0 (SporeApp(V2).c:1402132)
undefined4 * FUN_00cb79f0(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c43860(param_1 + 0xd);
  param_1[0x141] = &PTR_LAB_0145dc98;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x144] = 0;
  *(undefined1 *)(param_1 + 0x145) = 0;
  *param_1 = &PTR_FUN_01475648;
  param_1[1] = &PTR_LAB_01475634;
  param_1[0xd] = &PTR_LAB_01475538;
  param_1[0x42] = &PTR_LAB_01475530;
  param_1[0x141] = &PTR_LAB_01475508;
  param_1[0x146] = 0;
  param_1[0x147] = 0;
  return param_1;
}

// FUN_00cb7b50 @ 0x00cb7b50 (SporeApp(V2).c:1402154) [vcall_this]
undefined4 * FUN_00cb7b50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x518) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x518) + 8))((void *)(*(int *)((int)this + 0x518)));
  }
  *(undefined ***)((int)this + 0x504) = &PTR_LAB_0145dc98;
  FUN_00c432e0((undefined4 *)((int)this + 0x34));
  FUN_00b184c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cb7ba0 @ 0x00cb7ba0 (SporeApp(V2).c:1402171)
void FUN_00cb7ba0(void *this, undefined4 *param_1, undefined4 param_2)
{
  int *piVar1;
  
  *(undefined4 *)((int)this + 0x224) = 5;
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x10,"Simulator/cVerticalRocketLocomotion",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[2] = (int)&PTR_FUN_013ec458;
    piVar1[3] = 0;
    *piVar1 = (int)&PTR_FUN_0147516c;
    piVar1[2] = (int)&PTR_LAB_0147510c;
  }
  FUN_00c421b0((void *)((int)this + 0x34),piVar1);
  *(undefined4 *)((int)this + 0x1fc) = *param_1;
  *(undefined4 *)((int)this + 0x200) = param_1[1];
  *(undefined4 *)((int)this + 0x204) = param_1[2];
  *(undefined4 *)((int)this + 0x51c) = param_2;
  return;
}

// FUN_00cb7c20 @ 0x00cb7c20 (SporeApp(V2).c:1402197) [vcall_this]
void FUN_00cb7c20(void *this, undefined4 *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  undefined4 *puVar2;
  
  *(uint *)((int)this + 0x224) = (param_2 == '\0') + 4;
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x10,"Simulator/cStraightLineLocomotion",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[2] = (int)&PTR_FUN_013ec458;
    piVar1[3] = 0;
    *piVar1 = (int)&PTR_FUN_0147517c;
    piVar1[2] = (int)&PTR_LAB_0147510c;
  }
  FUN_00c421b0((int *)((int)this + 0x34),piVar1);
  *(undefined4 *)((int)this + 0x1fc) = *param_1;
  *(undefined4 *)((int)this + 0x200) = param_1[1];
  *(undefined4 *)((int)this + 0x204) = param_1[2];
  *(undefined4 *)((int)this + 0x544) = 0;
  FUN_00bc3130((int)this + 0x548);
  puVar2 = (undefined4 *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  *(undefined4 *)((int)this + 0x520) = *puVar2;
  *(undefined4 *)((int)this + 0x524) = puVar2[1];
  *(undefined4 *)((int)this + 0x528) = puVar2[2];
  return;
}

// FUN_00cb7ce0 @ 0x00cb7ce0 (SporeApp(V2).c:1402231) [ci_lift, frame, reloc_const, vcall_this]
undefined1 FUN_00cb7ce0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x1430);
  int *piVar1;
  uint uVar2;
  int *piVar3;
#define cStack_142e GHIDRA_FVAR(char, 0x142e)
#define uStack_142d GHIDRA_FVAR(undefined1, 0x142d)
#define uStack_142c GHIDRA_FVAR(uint, 0x142c)
#define auStack_1428 GHIDRA_FARR(undefined1, [2580], 0x1428)
#define auStack_a14 GHIDRA_FARR(undefined1, [2576], 0xa14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xcb7cea;
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&uStack_142c,1,0);
  FUN_00b18600(this,param_1);
  FUN_00c43c10((void *)((int)this + 0x34),param_1);
  FUN_00692f90(auStack_1428,this,((int)GIMG(0x157d890)),0x1a80d26);
  uVar2 = FUN_00693e10(auStack_1428,param_1);
  uStack_142d = (undefined1)uVar2;
  uVar2 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  if (0x1f0000 < uVar2) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1), &cStack_142e);
    FUN_0093ac80(piVar1);
    if (cStack_142e != '\0') {
      piVar3 = (int *)DoAllocateBuckets_e68c90(0x50,"Simulator/cPathFollowingLocomotion",0);
      piVar1 = (int *)0x0;
      if (piVar3 != (int *)0x0) {
        piVar3[3] = 0;
        piVar3[2] = (int)&PTR_FUN_013ec458;
        *piVar3 = (int)&PTR_FUN_014754f8;
        piVar3[2] = (int)&PTR_LAB_014754e8;
        piVar3[4] = 0;
        piVar3[5] = 0;
        piVar3[6] = 0;
        piVar1 = piVar3;
      }
      piVar3 = *(int **)((int)this + 0x51c);
      if (piVar1 != piVar3) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *(int **)((int)this + 0x51c) = piVar1;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      FUN_00692f90(auStack_a14,*(undefined4 *)((int)this + 0x51c),((int)GIMG(0x157d540)),0x1a80d26);
      FUN_00693e10(auStack_a14,param_1);
      FUN_00c421b0((void *)((int)this + 0x34),*(int **)((int)this + 0x51c));
    }
  }
  FUN_00bc30f0((int)this + 0x548);
  return uStack_142d;
}
#undef cStack_142e
#undef uStack_142d
#undef uStack_142c
#undef auStack_1428
#undef auStack_a14
#undef uStack_4

// FUN_00cb7e50 @ 0x00cb7e50 (SporeApp(V2).c:1402292) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00cb7e50_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x60);
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 uVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  longlong lVar15;
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  pfVar2 = (float *)FUN_00d20610((int)param_1[5]);
  local_4c = *pfVar2;
  local_48 = pfVar2[1];
  local_44 = pfVar2[2];
  if (*(int *)((int)this + 0x18) != 0) {
    lVar15 = FUN_00bc3190((int)this + 0x20);
    if (((int)((ulonglong)lVar15 >> 0x20) != 0) || (0x5db < (uint)lVar15)) {
      pfVar2 = (float *)(**(code **)(*(int *)ghidra_f2p(param_1[5]) + 0x2c))();
      fStack_5c = *pfVar2;
      fStack_58 = pfVar2[1];
      fStack_54 = pfVar2[2];
      (**(code **)(*(int *)ghidra_f2p(param_1[5]) + 0x5c))(&fStack_28);
      pfVar2 = (float *)(**(code **)(**(int **)((int)this + 0x18) + 0x2c))((void *)(*(int *)((int)this + 0x18)));
      fVar7 = pfVar2[1] - fStack_5c;
      fVar10 = pfVar2[2] - fStack_58;
      fVar12 = *pfVar2 - fStack_60;
      fVar9 = 1.0 / SQRT(fVar10 * fVar10 + fVar12 * fVar12 + fVar7 * fVar7);
      fVar8 = 1.0 / SQRT(fStack_60 * fStack_60 + fStack_5c * fStack_5c + fStack_58 * fStack_58);
      fVar13 = fVar8 * fStack_60;
      fVar11 = fStack_5c * fVar8;
      fVar8 = fStack_58 * fVar8;
      fVar14 = fVar8 * fVar7 * fVar9 - fVar11 * fVar10 * fVar9;
      fVar10 = fVar10 * fVar9 * fVar13 - fVar8 * fVar9 * fVar12;
      fVar7 = fVar11 * fVar9 * fVar12 - fVar7 * fVar9 * fVar13;
      fVar9 = *(float *)((int)this + 0x10);
      fStack_38 = fVar9 * (fVar7 * fVar11 - fVar10 * fVar8) + fStack_60;
      fStack_30 = (fVar10 * fVar13 - fVar11 * fVar14) * fVar9 + fStack_58;
      fStack_34 = (fVar8 * fVar14 - fVar7 * fVar13) * fVar9 + fStack_5c;
      fVar9 = 1.0 / SQRT(fStack_34 * fStack_34 + fStack_30 * fStack_30 + fStack_38 * fStack_38);
      fStack_38 = fVar9 * fStack_38;
      fStack_34 = fStack_34 * fVar9;
      fStack_30 = fStack_30 * fVar9;
      pfVar2 = (float *)(**(code **)(**(int **)((int)this + 0x18) + 0x2c))((void *)(*(int *)((int)this + 0x18)));
      fVar9 = SQRT(*pfVar2 * *pfVar2 + pfVar2[1] * pfVar2[1] + pfVar2[2] * pfVar2[2]);
      local_44 = fStack_38 * fVar9 - fStack_60;
      fStack_3c = fStack_30 * fVar9 - fStack_58;
      fStack_40 = fStack_34 * fVar9 - fStack_5c;
      fVar9 = 1.0 / SQRT(fStack_40 * fStack_40 + fStack_3c * fStack_3c + local_44 * local_44);
      local_44 = fVar9 * local_44;
      fStack_40 = fStack_40 * fVar9;
      fStack_3c = fStack_3c * fVar9;
      fStack_38 = local_44;
      fStack_34 = fStack_40;
      fStack_30 = fStack_3c;
      fStack_20 = local_44;
      fStack_1c = fStack_40;
      fStack_18 = fStack_3c;
      pfVar2 = (float *)(**(code **)(**(int **)((int)this + 0x18) + 0x2c))((void *)(*(int *)((int)this + 0x18)));
      fVar9 = SQRT((pfVar2[1] - fStack_5c) * (pfVar2[1] - fStack_5c) +
                   (pfVar2[2] - fStack_58) * (pfVar2[2] - fStack_58) +
                   (*pfVar2 - fStack_60) * (*pfVar2 - fStack_60));
      if ((40.0 < fVar9) && (fVar9 < 300.0)) {
        pfVar2 = FUN_00436ce0(&fStack_14,&fStack_60);
        pfVar3 = FUN_00436ce0(&fStack_60,&local_44);
        fStack_20 = pfVar2[2] * pfVar3[1] - pfVar2[1] * pfVar3[2];
        fStack_18 = *pfVar3 * pfVar2[1] - *pfVar2 * pfVar3[1];
        fVar9 = *(float *)((int)this + 0x40);
        fVar5 = (float10)(fVar9 * 0.5);
        fVar6 = (float10)fsin(fVar5);
        fStack_1c = *pfVar2 * pfVar3[2] - *pfVar3 * pfVar2[2];
        fStack_58 = (float)fVar6;
        fVar5 = (float10)fcos(fVar5);
        fStack_60 = fStack_58 * fStack_38;
        fStack_5c = fStack_34 * fStack_58;
        fStack_58 = fStack_30 * fStack_58;
        fStack_54 = (float)fVar5;
        pfVar2 = (float *)FUN_0059aed0(&fStack_14,&fStack_20,&fStack_60);
        fStack_20 = *pfVar2 * 0.5 + fStack_38;
        fStack_1c = pfVar2[1] * 0.5 + fStack_34;
        fStack_18 = pfVar2[2] * 0.5 + fStack_30;
        pfVar2 = FUN_00436ce0(&fStack_14,&fStack_20);
        fVar8 = DAT_0169aa28;
        local_44 = *pfVar2;
        fStack_40 = pfVar2[1];
        fStack_3c = pfVar2[2];
        fVar9 = param_1[4] * *(float *)((int)this + 0x14) + fVar9;
        *(float *)((int)this + 0x40) = fVar9;
        if (fVar8 < fVar9) {
          *(float *)((int)this + 0x40) = fVar9 - fVar8;
        }
      }
      fStack_14 = fStack_28 * fStack_40 + fStack_24 * fStack_3c + fStack_2c * local_44;
      if (fStack_14 <= -1.0) {
        fStack_14 = -1.0;
      }
      if (1.0 <= fStack_14) {
        fStack_14 = 1.0;
      }
      fVar5 = (float10)ghidra_CIacos();
      fVar9 = 1.0;
      if ((float10)0 < fVar5) {
        fVar8 = (param_1[4] * *(float *)((int)this + 0x14)) / (float)fVar5;
        fVar9 = 1.0;
        fStack_14 = 1.0;
        if (fVar8 <= 1.0) {
          fVar9 = fVar8;
          fStack_14 = fVar8;
        }
      }
      FUN_00b0fd00(&fStack_20,&fStack_2c,&local_44,fVar9);
      fVar9 = *(float *)((int)this + 0x10);
      *param_1 = fVar9 * fStack_20;
      param_1[1] = fVar9 * fStack_1c;
      param_1[2] = fVar9 * fStack_18;
      iVar1 = *(int *)ghidra_f2p(param_1[5]);
      uVar4 = FUN_00698180(&fStack_14,(float *)&DAT_0169a9e8,&fStack_50);
      (**(code **)(iVar1 + 0x3c))(uVar4);
      return;
    }
  }
  *param_1 = local_4c;
  param_1[1] = local_48;
  param_1[2] = local_44;
  iVar1 = *(int *)ghidra_f2p(param_1[5]);
  uVar4 = FUN_00698180(local_10,(float *)&DAT_0169a9e8,&local_4c);
  (**(code **)(iVar1 + 0x3c))(uVar4);
  return;
}
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef local_4c
#undef local_48
#undef local_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef local_10

// FUN_00cb84b0 @ 0x00cb84b0 (SporeApp(V2).c:1402453) [vcall_this]
undefined4 * FUN_00cb84b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b638b0((undefined4 *)((int)this + 0x20));
  if (*(int **)((int)this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x18) + 0xc0))((void *)(*(int *)((int)this + 0x18)));
  }
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cb84f0 @ 0x00cb84f0 (SporeApp(V2).c:1402470)
undefined4 * FUN_00cb84f0(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c43860(param_1 + 0xd);
  param_1[0x141] = &PTR_LAB_0145dc98;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x144] = 0;
  *(undefined1 *)(param_1 + 0x145) = 0;
  FUN_00bfd4e0(param_1 + 0x146);
  *param_1 = &PTR_FUN_014758d8;
  param_1[1] = &PTR_LAB_014758c4;
  param_1[0xd] = &PTR_LAB_014757c8;
  param_1[0x42] = &PTR_LAB_014757c0;
  param_1[0x141] = &PTR_LAB_01475798;
  param_1[0x146] = &PTR_LAB_01475730;
  param_1[0x178] = 0;
  param_1[0x179] = 0;
  FUN_00b63890(param_1 + 0x17a);
  param_1[0x182] = 0;
  return param_1;
}

// FUN_00cb86a0 @ 0x00cb86a0 (SporeApp(V2).c:1402496) [ci_lift, vcall_unknown_this]
void FUN_00cb86a0_ghidra(undefined4 *param_1)
{
  if ((int *)param_1[0x182] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x182] + 4))();
  }
  FUN_00b638b0(param_1 + 0x17a);
  if ((int *)param_1[0x179] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x179] + 100))();
  }
  if ((int *)param_1[0x178] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x178] + 8))();
  }
  FUN_00bfcd00(param_1 + 0x146);
  param_1[0x141] = &PTR_LAB_0145dc98;
  FUN_00c432e0(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00cb8740 @ 0x00cb8740 (SporeApp(V2).c:1402518)
undefined4 * FUN_00cb8740(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00cb86a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cb8760 @ 0x00cb8760 (SporeApp(V2).c:1402532) [ci_lift, vcall_this]
#undef _DAT_0157d350
#undef _DAT_0169a410
#define _DAT_0157d350 (*(undefined4 *)GIMG(0x157d350))
#define _DAT_0169a410 (*(undefined4 *)GIMG(0x169a410))
void FUN_00cb8760_ghidra(void *this, int *param_1, int *param_2)
{
  int *this_00;
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  float10 fVar6;
  float fVar7;
  
  piVar3 = *(int **)((int)this + 0x5e4);
  if (param_2 != piVar3) {
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 0x60))((void *)(param_2));
    }
    *(int **)((int)this + 0x5e4) = param_2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 100))((void *)(piVar3));
    }
  }
  *(undefined4 *)((int)this + 0x224) = 4;
  pvVar2 = (void *)DoAllocateBuckets_e68c90(0x48,"Simulator/cSpaceDefenseMissileLocomotion",0);
  if (pvVar2 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    iVar4 = *(int *)((int)this + 0x5e0);
    piVar3 = (int *)(**(code **)(*param_2 + 8))((void *)(param_2));
    fVar6 = FUN_00c41d40(iVar4);
    fVar7 = (float)fVar6;
    fVar6 = FUN_0104be50(iVar4);
    piVar3 = FUN_00cb54a0(pvVar2,(float)fVar6,fVar7,piVar3);
  }
  this_00 = (int *)((int)this + 0x34);
  FUN_00c421b0(this_00,piVar3);
  *(int *)((int)this + 0x1fc) = *param_1;
  *(int *)((int)this + 0x200) = param_1[1];
  *(int *)((int)this + 0x204) = param_1[2];
  FUN_00bc3130((int)this + 0x5e8);
  iVar4 = FUN_01021080();
  if (iVar4 == 0) {
    pvVar2 = (void *)FUN_00b3d300();
    piVar3 = FUN_00b20c60(pvVar2,0x2e72cae);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x2e71a5a);
    }
    piVar1 = *(int **)((int)this + 0x608);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)this + 0x608) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    pvVar2 = *(void **)((int)this + 0x608);
    fVar6 = (float10)(**(code **)(*this_00 + 0x34))((void *)(this_00));
    uVar5 = (**(code **)(*this_00 + 0x2c))((void *)(this_00), (float)(fVar6 * (float10)_DAT_0157d350));
    FUN_00c3f160(pvVar2,uVar5);
    FUN_00c3f1b0(*(void **)((int)this + 0x608),_DAT_0169a410,0x7f7fffff);
    FUN_00c3f2d0(*(void **)((int)this + 0x608),this);
  }
  return;
}
#undef _DAT_0157d350
#undef _DAT_0169a410

// FUN_00cb88e0 @ 0x00cb88e0 (SporeApp(V2).c:1402605)
undefined4 * FUN_00cb88e0(undefined4 *param_1)
{
  float fVar1;
  
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  param_1[0x42] = &PTR_LAB_0145dc98;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  FUN_00ac03d0(param_1 + 0x47);
  *param_1 = &PTR_FUN_01475aa8;
  param_1[1] = &PTR_LAB_01475a94;
  param_1[0xd] = &PTR_LAB_014759d0;
  param_1[0x42] = &PTR_LAB_014759a4;
  param_1[0x47] = &PTR_LAB_01475988;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x56] = 0x43480000;
  param_1[0x57] = 0x3f800000;
  param_1[0x5c] = 0x3f800000;
  fVar1 = DAT_0157d364 * 8.0;
  *(undefined1 *)(param_1 + 0x55) = 0;
  *(undefined1 *)((int)param_1 + 0x155) = 0;
  *(undefined1 *)(param_1 + 0x5b) = 0;
  *(undefined1 *)((int)param_1 + 0x16d) = 0;
  *(undefined1 *)((int)param_1 + 0x16e) = 0;
  *(undefined1 *)((int)param_1 + 0x16f) = 0;
  param_1[0x5d] = fVar1;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  FUN_00b63890(param_1 + 0x70);
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  return param_1;
}

// FUN_00cb8b20 @ 0x00cb8b20 (SporeApp(V2).c:1402648) [ci_lift, vcall_unknown_this]
void FUN_00cb8b20_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x79];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x78] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x78] + 4))();
  }
  FUN_00b638b0(param_1 + 0x70);
  if ((int *)param_1[0x4e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4e] + 100))();
  }
  if ((int *)param_1[0x4d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4d] + 8))();
  }
  FUN_00ac0520(param_1 + 0x47);
  param_1[0x42] = &PTR_LAB_0145dc98;
  FUN_00c8a420(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00cb8ba0 @ 0x00cb8ba0 (SporeApp(V2).c:1402676) [vcall_this]
void FUN_00cb8ba0(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  
  if (1 < (uint)((*(int *)((int)this + 0x1e8) - *(int *)((int)this + 0x1e4)) / 0xc)) {
    pfVar6 = *(float **)((int)this + 0x1e4);
    *param_1 = *pfVar6;
    param_1[1] = pfVar6[1];
    param_1[2] = pfVar6[2];
    iVar5 = *(int *)((int)this + 0x1e8);
    *param_2 = *(float *)(iVar5 + -0xc);
    param_2[1] = *(float *)(iVar5 + -8);
    param_2[2] = *(float *)(iVar5 + -4);
    return;
  }
  pfVar6 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
  *param_1 = *pfVar6;
  param_1[1] = pfVar6[1];
  param_1[2] = pfVar6[2];
  fVar7 = *(float *)((int)this + 0x158);
  if (((*(int *)((int)this + 0x1e0) != 0) || (*(char *)((int)this + 0x16c) != '\0')) ||
     (*(char *)((int)this + 0x16d) != '\0')) {
    fVar7 = *param_1 - *(float *)((int)this + 0x148);
    fVar2 = param_1[1] - *(float *)((int)this + 0x14c);
    fVar1 = param_1[2] - *(float *)((int)this + 0x150);
    fVar7 = SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar7 * fVar7);
  }
  fVar1 = *(float *)((int)this + 0x164);
  fVar2 = *(float *)((int)this + 0x168);
  fVar3 = param_1[1];
  fVar4 = param_1[2];
  *param_2 = *param_1 + *(float *)((int)this + 0x160) * fVar7;
  param_2[1] = fVar3 + fVar1 * fVar7;
  param_2[2] = fVar4 + fVar2 * fVar7;
  return;
}

// FUN_00cb8cd0 @ 0x00cb8cd0 (SporeApp(V2).c:1402722)
#undef DAT_0169a414
#undef DAT_0169a418
#undef DAT_0169a41c
#define DAT_0169a414 (*(undefined4 *)GIMG(0x169a414))
#define DAT_0169a418 (*(undefined4 *)GIMG(0x169a418))
#define DAT_0169a41c (*(undefined4 *)GIMG(0x169a41c))
undefined4 * FUN_00cb8cd0(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  param_1[0x42] = &PTR_LAB_0145dc98;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  *param_1 = &PTR_FUN_014752b0;
  param_1[1] = &PTR_LAB_0147529c;
  param_1[0xd] = &PTR_LAB_014751d8;
  param_1[0x42] = &PTR_LAB_014751ac;
  param_1[0x47] = 0;
  param_1[0x48] = DAT_0169a414;
  param_1[0x49] = DAT_0169a418;
  param_1[0x4a] = DAT_0169a41c;
  param_1[0x4b] = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  FUN_00b63890(param_1 + 0x4e);
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  return param_1;
}
#undef DAT_0169a414
#undef DAT_0169a418
#undef DAT_0169a41c
#define DAT_0169a414 (*(float *)GIMG(0x169a414))
#define DAT_0169a418 (*(float *)GIMG(0x169a418))
#define DAT_0169a41c (*(float *)GIMG(0x169a41c))

// FUN_00cb8db0 @ 0x00cb8db0 (SporeApp(V2).c:1402754)
undefined4 * FUN_00cb8db0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00cb5bd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cb8dd0 @ 0x00cb8dd0 (SporeApp(V2).c:1402766)
undefined4 * FUN_00cb8dd0(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c43860(param_1 + 0xd);
  param_1[0x141] = &PTR_LAB_0145dc98;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x144] = 0;
  *(undefined1 *)(param_1 + 0x145) = 0;
  param_1[0xd] = &PTR_LAB_01475bc8;
  *param_1 = &PTR_FUN_01475b70;
  param_1[1] = &PTR_LAB_01475b60;
  param_1[0x42] = &PTR_LAB_01475b58;
  param_1[0x141] = &PTR_LAB_01475b30;
  param_1[0x146] = 0;
  param_1[0x147] = 0;
  param_1[0x148] = 0;
  param_1[0x149] = 0;
  param_1[0x14a] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x14e) = 0;
  *(undefined1 *)((int)param_1 + 0x539) = 0;
  FUN_00b63890(param_1 + 0x150);
  param_1[0x158] = 0xffffffff;
  FUN_00b63890(param_1 + 0x15a);
  param_1[0xa8] = 0;
  return param_1;
}

// FUN_00cb8f50 @ 0x00cb8f50 (SporeApp(V2).c:1402797) [ci_lift, vcall_unknown_this]
void FUN_00cb8f50_ghidra(undefined4 *param_1)
{
  FUN_00b638b0(param_1 + 0x15a);
  FUN_00b638b0(param_1 + 0x150);
  if ((int *)param_1[0x149] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x149] + 8))();
  }
  if ((int *)param_1[0x148] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x148] + 100))();
  }
  if ((int *)param_1[0x147] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x147] + 4))();
  }
  if ((int *)param_1[0x146] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x146] + 4))();
  }
  param_1[0x141] = &PTR_LAB_0145dc98;
  FUN_00c432e0(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00cb8ff0 @ 0x00cb8ff0 (SporeApp(V2).c:1402822)
undefined4 * FUN_00cb8ff0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00cb8f50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cb9010 @ 0x00cb9010 (SporeApp(V2).c:1402834)
undefined4 * FUN_00cb9010(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c43860(param_1 + 0xd);
  param_1[0x141] = &PTR_LAB_0145dc98;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x144] = 0;
  *(undefined1 *)(param_1 + 0x145) = 0;
  *param_1 = &PTR_FUN_01475e30;
  param_1[1] = &PTR_LAB_01475e1c;
  param_1[0xd] = &PTR_LAB_01475d20;
  param_1[0x42] = &PTR_LAB_01475d14;
  param_1[0x141] = &PTR_LAB_01475cec;
  param_1[0x146] = 0;
  param_1[0x147] = 0;
  FUN_00b63890(param_1 + 0x14c);
  param_1[0x154] = 0xffffffff;
  return param_1;
}

// FUN_00cb9170 @ 0x00cb9170 (SporeApp(V2).c:1402858) [vcall_this]
undefined4 * FUN_00cb9170(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b638b0((undefined4 *)((int)this + 0x530));
  if (*(int **)((int)this + 0x51c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x51c) + 4))((void *)(*(int *)((int)this + 0x51c)));
  }
  if (*(int **)((int)this + 0x518) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x518) + 4))((void *)(*(int *)((int)this + 0x518)));
  }
  *(undefined ***)((int)this + 0x504) = &PTR_LAB_0145dc98;
  FUN_00c432e0((undefined4 *)((int)this + 0x34));
  FUN_00b184c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cb91d0 @ 0x00cb91d0 (SporeApp(V2).c:1402887) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00cb91d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x80);
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffff80;
  undefined4 stack0xffffff88;
  undefined4 stack0xffffff90;
  char cVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float *pfVar6;
  int iVar7;
  code *pcVar8;
  undefined4 *puVar9;
  float *pfVar10;
#define piStack_7c GHIDRA_FVAR(int *, 0x7c)
#define uStack_4c GHIDRA_FVAR(ushort, 0x4c)
#define sStack_4a GHIDRA_FVAR(short, 0x4a)
#define uStack_48 GHIDRA_FVAR(ushort, 0x48)
#define sStack_46 GHIDRA_FVAR(short, 0x46)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define auStack_34 GHIDRA_FARR(undefined1, [52], 0x34)
  
  piVar2 = (int *)FUN_0067ddd0();
  piStack_7c = (int *)0x3701a5c;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x54))((void *)(piVar2));
  pfVar10 = (float *)(param_1 + 0x520);
  pvVar3 = (void *)FUN_00b3d350();
  uVar4 = FUN_00b7e3e0(pvVar3,pfVar10);
  if ((char)uVar4 == '\0') {
    if (*(char *)(param_1 + 0x554) == '\0') {
      if ((*(int *)(param_1 + 0x51c) == 0) ||
         (*(float *)(*(int *)(param_1 + 0x51c) + 0x224) < 100.0)) {
        uVar4 = 0x96a1703;
      }
      else {
        uVar4 = 0x63fbd7f4;
      }
    }
    else {
      uVar4 = 0xba78f977;
    }
  }
  else {
    if (*(char *)(param_1 + 0x554) != '\0') {
      pcVar8 = *(code **)(*piVar2 + 8);
      uVar4 = 0xba78f977;
      goto LAB_00cb9325;
    }
    if ((*(int *)(param_1 + 0x51c) == 0) || (*(float *)(*(int *)(param_1 + 0x51c) + 0x224) < 100.0))
    {
      uVar4 = 0x95938523;
    }
    else {
      uVar4 = 0x971fa14;
    }
  }
  pcVar8 = *(code **)(*piVar2 + 8);
LAB_00cb9325: ;
  piVar2 = (int *)&stack0xffffff90;
  cVar1 = (*pcVar8)(uVar4);
  if (cVar1 != '\0') {
    uStack_44 = DAT_0169aa18;
    uStack_40 = DAT_0169aa1c;
    sStack_46 = 0;
    uStack_3c = DAT_0169aa20;
    uStack_48 = 0;
    uStack_38 = 0x3f800000;
    FUN_0041cb40(auStack_34,&DAT_0169a9f4);
    puVar5 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
    uStack_44 = *puVar5;
    uStack_40 = puVar5[1];
    uStack_3c = puVar5[2];
    uStack_48 = uStack_48 | 4;
    sStack_46 = sStack_46 + 1;
    uVar4 = (**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
    pfVar10 = (float *)&stack0xffffff88;
    pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x5c))((void *)(param_1 + 0x34), pfVar10,uVar4);
    puVar5 = (undefined4 *)FUN_0069b440((float *)&stack0xffffff90,pfVar6,pfVar10);
    puVar9 = &uStack_38;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar9 = puVar9 + 1;
    }
    uStack_4c = uStack_4c | 2;
    sStack_4a = sStack_4a + 1;
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), &uStack_4c);
    iVar7 = *(int *)(param_1 + 0x550);
    pvVar3 = (void *)FUN_00b3d300();
    piVar2 = FUN_00b25f40(pvVar3,iVar7);
    if (piVar2 != (int *)0x0) {
      piStack_7c = (int *)piVar2[0x32];
      (**(code **)(_DAT_00000000 + 0x44))(5,&stack0xffffff80,3);
    }
    (**(code **)(_DAT_00000000 + 8))(0);
  }
  pvVar3 = *(void **)(param_1 + 0x51c);
  if (pvVar3 != (void *)0x0) {
    if (*(char *)(param_1 + 0x554) == '\0') {
      *(undefined1 *)((int)pvVar3 + 0x1e8) = 1;
    }
    else {
      FUN_00bff2d0(pvVar3,*(int *)(param_1 + 0x550));
    }
  }
  if (piStack_7c != (int *)0x0) {
    (**(code **)(*piStack_7c + 4))((void *)(piStack_7c));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef piStack_7c
#undef uStack_4c
#undef sStack_4a
#undef uStack_48
#undef sStack_46
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef auStack_34

// FUN_00cb94b0 @ 0x00cb94b0 (SporeApp(V2).c:1403002)
undefined4 * FUN_00cb94b0(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c43860(param_1 + 0xd);
  param_1[0x141] = &PTR_LAB_0145dc98;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x144] = 0;
  *(undefined1 *)(param_1 + 0x145) = 0;
  *param_1 = &PTR_FUN_01475ff0;
  param_1[1] = &PTR_LAB_01475fdc;
  param_1[0xd] = &PTR_LAB_01475ee0;
  param_1[0x42] = &PTR_LAB_01475ed4;
  param_1[0x141] = &PTR_LAB_01475eac;
  param_1[0x148] = 0;
  return param_1;
}

// FUN_00cb9600 @ 0x00cb9600 (SporeApp(V2).c:1403023) [vcall_this]
undefined4 * FUN_00cb9600(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x520) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x520) + 100))((void *)(*(int *)((int)this + 0x520)));
  }
  *(undefined ***)((int)this + 0x504) = &PTR_LAB_0145dc98;
  FUN_00c432e0((undefined4 *)((int)this + 0x34));
  FUN_00b184c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cb9650 @ 0x00cb9650 (SporeApp(V2).c:1403042) [ci_lift, frame, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00cb9650_ghidra(int param_1)
{
  GHIDRA_FRAME(0x78);
  extern int iRam27e375b3;
  undefined4 stack0xffffff90;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  int *unaff_EDI;
  undefined4 *puVar7;
  undefined1 **ppuVar8;
#define puStack_78 GHIDRA_FVAR(undefined1 *, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_4c GHIDRA_FVAR(ushort, 0x4c)
#define sStack_4a GHIDRA_FVAR(short, 0x4a)
#define uStack_48 GHIDRA_FVAR(ushort, 0x48)
#define sStack_46 GHIDRA_FVAR(short, 0x46)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define auStack_34 GHIDRA_FARR(undefined1, [52], 0x34)
  
  uStack_74 = 0xcb965b;
  piVar2 = (int *)FUN_0067ddd0();
  uStack_74 = 0x3701a5c;
  puStack_78 = (undefined1 *)0xcb9669;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x54))((void *)(piVar2));
  puStack_78 = &stack0xffffff90;
  cVar1 = (**(code **)(*piVar2 + 8))((void *)(piVar2));
  if (cVar1 != '\0') {
    uStack_44 = DAT_0169aa18;
    uStack_40 = DAT_0169aa1c;
    sStack_46 = 0;
    uStack_3c = DAT_0169aa20;
    uStack_48 = 0;
    uStack_38 = 0x3f800000;
    FUN_0041cb40(auStack_34,&DAT_0169a9f4);
    puVar3 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
    uStack_44 = *puVar3;
    uStack_40 = puVar3[1];
    uStack_3c = puVar3[2];
    uStack_48 = uStack_48 | 4;
    sStack_46 = sStack_46 + 1;
    uVar4 = (**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
    ppuVar8 = &puStack_78;
    pfVar5 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x5c))((void *)(param_1 + 0x34), ppuVar8,uVar4);
    puVar3 = (undefined4 *)FUN_0069b440((float *)&stack0xffffff90,pfVar5,(float *)ppuVar8);
    puVar7 = &uStack_38;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar7 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
    }
    uStack_4c = uStack_4c | 2;
    sStack_4a = sStack_4a + 1;
    (**(code **)(iRam27e375b3 + 0x18))(&uStack_4c);
    (**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI), 0);
  }
  return;
}
#undef puStack_78
#undef uStack_74
#undef uStack_4c
#undef sStack_4a
#undef uStack_48
#undef sStack_46
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef auStack_34

// FUN_00cb9780 @ 0x00cb9780 (SporeApp(V2).c:1403107) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00cb9780_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar3 = 1;
  }
  else {
    iVar3 = 0;
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x14,"Simulator",0);
  if (piVar2 + 4 != (int *)0x0) {
    piVar1 = (int *)*param_3;
    piVar2[4] = (int)piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
    }
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cb9810 @ 0x00cb9810 (SporeApp(V2).c:1403138) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00cb9810_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_0137e8e0();
  float fVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define local_20 GHIDRA_FARR(undefined1, [12], 0x20)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  piVar2 = (int *)FUN_00b3d240();
  if (param_1[0x14c] == 0) {
    iVar10 = *piVar2;
    uVar3 = (**(code **)(param_1[0xd] + 0x5c))((void *)(param_1 + 0xd), local_20);
    uVar3 = (**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd), uVar3);
    (**(code **)(iVar10 + 0x60))(&DAT_0147e293,uVar3);
  }
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  iVar10 = *piVar2;
  uVar3 = (**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd), 0x40400000,&local_14,0,0,0);
  (**(code **)(iVar10 + 0x48))(uVar3);
  iVar10 = (int)piStack_28 - (int)piStack_2c >> 2;
  piVar2 = piStack_2c;
  if (param_1[0x14c] != 3) {
    if (param_1[0x14c] == 4) {
      iVar11 = 0;
      iVar12 = iVar10;
      if (0 < iVar10) {
        do {
          if (((((int *)piStack_2c[iVar11] != (int *)0x0) &&
               (piVar2 = (int *)(**(code **)(*(int *)piStack_2c[iVar11] + 0xb8))(&PTR_LAB_013f94d4),
               piVar2 != (int *)0x0)) &&
              (piVar4 = (int *)(**(code **)(param_1[0x141] + 0x18))((void *)(param_1 + 0x141)), piVar4 != (int *)0x0)) &&
             (iVar5 = (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), &LAB_0137e8e0), iVar5 != 0)) {
            uVar3 = *(undefined4 *)(iVar5 + 0xc50);
            piVar4 = (int *)(**(code **)(*piVar2 + 8))((void *)(piVar2));
            pfVar6 = (float *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
            pfVar7 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
            fStack_30 = pfVar7[2] - pfVar6[2];
            fStack_34 = pfVar7[1] - pfVar6[1];
            fStack_38 = *pfVar7 - *pfVar6;
            iVar5 = *piVar2;
            fVar1 = 1.0 / SQRT(fStack_38 * fStack_38 + fStack_34 * fStack_34 + fStack_30 * fStack_30
                              );
            fStack_38 = fVar1 * fStack_38;
            fStack_34 = fStack_34 * fVar1;
            fStack_30 = fStack_30 * fVar1;
            uVar8 = (**(code **)(*param_1 + 0x4c))((void *)(param_1), param_1[0x14c],&fStack_38,0);
            iVar10 = iVar12;
            (**(code **)(iVar5 + 0x18))(uVar3,uVar8);
            iVar12 = iVar10;
          }
          iVar11 = iVar11 + 1;
          piVar2 = piStack_2c;
        } while (iVar11 < iVar10);
      }
    }
    else {
      iVar11 = 0;
      iVar12 = iVar10;
      if (0 < iVar10) {
        do {
          if (((int *)piStack_2c[iVar11] != (int *)0x0) &&
             (piVar2 = (int *)(**(code **)(*(int *)piStack_2c[iVar11] + 0xb8))(&PTR_LAB_013f94d4),
             piVar2 != (int *)0x0)) {
            piVar4 = (int *)(**(code **)(*piVar2 + 8))((void *)(piVar2));
            pfVar6 = (float *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
            pfVar7 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
            fStack_30 = pfVar7[2] - pfVar6[2];
            fStack_34 = pfVar7[1] - pfVar6[1];
            fStack_38 = *pfVar7 - *pfVar6;
            fVar1 = 1.0 / SQRT(fStack_38 * fStack_38 + fStack_34 * fStack_34 + fStack_30 * fStack_30
                              );
            fStack_38 = fVar1 * fStack_38;
            fStack_34 = fStack_34 * fVar1;
            fStack_30 = fStack_30 * fVar1;
            iVar9 = FUN_00a68fb0(&DAT_01601760,param_1[0x14b] - param_1[0x14a]);
            iVar5 = *piVar2;
            uVar3 = (**(code **)(*param_1 + 0x4c))((void *)(param_1), param_1[0x14c],&fStack_38,0);
            iVar10 = iVar12;
            (**(code **)(iVar5 + 0x18))((float)(param_1[0x14a] + iVar9),uVar3);
            iVar12 = iVar10;
          }
          iVar11 = iVar11 + 1;
          piVar2 = piStack_2c;
        } while (iVar11 < iVar10);
      }
    }
  }
  for (; piVar2 < piStack_28; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0xc0))((void *)(*piVar2));
    }
  }
  if ((piStack_2c != (int *)0x0) && (piStack_2c[-1] != 0)) {
    FUN_00f47380((int)piStack_2c);
  }
  return;
}
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef piStack_2c
#undef piStack_28
#undef local_20
#undef local_14
#undef local_10
#undef local_c

// FUN_00cb9b90 @ 0x00cb9b90 (SporeApp(V2).c:1403257)
undefined4 * FUN_00cb9b90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x10);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cb9bd0 @ 0x00cb9bd0 (SporeApp(V2).c:1403278) [ci_lift, frame, regvars, ret_tailcall, stackref, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_0169aa14
#define DAT_0169aa14 (*(undefined4 *)GIMG(0x169aa14))
undefined4 FUN_00cb9bd0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xc8);
  undefined4 stack0xfffffffc;
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  undefined4 uVar13;
  int *piVar14;
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define piStack_c4 GHIDRA_FVAR(int *, 0xc4)
#define puStack_b8 GHIDRA_FVAR(undefined1 *, 0xb8)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define dStack_a8 GHIDRA_FVAR(double, 0xa8)
#define iStack_a0 GHIDRA_FVAR(int, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define aiStack_88 GHIDRA_FARR(int, [5], 0x88)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define afStack_60 GHIDRA_FARR(float, [2], 0x60)
#define afStack_58 GHIDRA_FARR(float, [2], 0x58)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
  
  puStack_b8 = &stack0xfffffffc;
  piVar3 = (int *)FUN_00b3d240();
  aiStack_88[1] = 0;
  aiStack_88[2] = 0;
  aiStack_88[3] = 0;
  if (param_1[0x146] != 0) {
    iVar4 = *piVar3;
    piStack_c4 = (int *)0x0;
    uVar13 = 0;
    piVar9 = aiStack_88 + 1;
    piVar3 = param_1 + 0xd;
    fVar10 = SP_FIGHT_memory_block_GetAttackAngle(param_1[0x146]);
    uVar13 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), (float)fVar10,piVar9,uVar13);
    (**(code **)(iVar4 + 0x48))(uVar13);
    piVar9 = (int *)((int)(uStack_98 - uStack_9c) >> 2);
    uStack_c8 = (code *)0x0;
    iStack_a0 = 0;
    if (0 < (int)piVar9) {
      do {
        piVar7 = *(int **)(uStack_9c + iStack_a0 * 4);
        if ((piVar7 != (int *)0x0) &&
           (iVar4 = (**(code **)(*piVar7 + 0xb8))((void *)(piVar7), 0xb033b403), iVar4 != 0)) {
          if (*(int **)(param_1[0x146] + 0x114) == (int *)0x0) {
            uStack_b0 = 0;
          }
          else {
            uStack_b0 = (**(code **)(**(int **)(param_1[0x146] + 0x114) + 0xb8))((void *)(*(int *)(param_1[0x146] + 0x114)), &PTR_LAB_013f94d4);
          }
          pfVar5 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
          pfVar6 = (float *)(**(code **)(*(int *)(iVar4 + 0x34) + 0x2c))((void *)(iVar4 + 0x34));
          fStack_48 = pfVar6[2] - pfVar5[2];
          fStack_4c = pfVar6[1] - pfVar5[1];
          piStack_c4 = (int *)ghidra_f2p((*pfVar6 - *pfVar5));
          iVar1 = param_1[0x146];
          puStack_b8 = (undefined1 *)ghidra_f2p(
                       (1.0 / SQRT(ghidra_p2f((void *)(piStack_c4)) * ghidra_p2f((void *)(piStack_c4)) +
                                   fStack_4c * fStack_4c + fStack_48 * fStack_48)));
          fStack_50 = ghidra_p2f((void *)(puStack_b8)) * ghidra_p2f((void *)(piStack_c4));
          fStack_4c = fStack_4c * ghidra_p2f((void *)(puStack_b8));
          fStack_48 = fStack_48 * ghidra_p2f((void *)(puStack_b8));
          fVar10 = FUN_0104bdc0(iVar1);
          puStack_b8 = (undefined1 *)ghidra_f2p((float)fVar10);
          fVar11 = FUN_00ce6940(iVar1);
          fVar10 = (float10)ghidra_p2f((void *)(puStack_b8));
          fVar12 = FUN_009360d0((int *)&DAT_01601760);
          fVar10 = (float10)(double)(fVar10 - fVar11);
          fVar12 = fVar12 * fVar10;
          if ((fVar12 < fVar10) && (fVar10 = fVar12, fVar12 < (float10)0)) {
            fVar10 = (float10)0;
          }
          dStack_a8 = (double)fVar10;
          puStack_b8 = (undefined1 *)param_1[0x146];
          iVar1 = *(int *)(iVar4 + 0x508);
          uVar13 = (**(code **)(*param_1 + 0x4c))((void *)(param_1), 0,&fStack_50,uStack_b0);
          fVar10 = FUN_00ce6940((int)puStack_b8);
          (**(code **)(iVar1 + 0x18))((float)(fVar10 + (float10)dStack_a8),uVar13);
          if (*(int *)(iVar4 + 0x714) == 0) {
            uStack_c8 = FUN_01000000;
          }
        }
        iStack_a0 = iStack_a0 + 1;
      } while (iStack_a0 < (int)piVar9);
    }
    uVar13 = FUN_0104bf10(param_1[0x146]);
    if (GHIDRA_PART(uchar, uStack_c8, 3) != '\0') {
      uVar13 = FUN_0104bef0(param_1[0x146]);
    }
    piVar7 = (int *)FUN_0067ddd0();
    piVar7 = (int *)(**(code **)(*piVar7 + 0x54))((void *)(piVar7), 0x3701a5c);
    puStack_b8 = (undefined1 *)0x0;
    cVar2 = (**(code **)(*piVar7 + 8))((void *)(piVar7), uVar13,0,&puStack_b8);
    if (cVar2 != '\0') {
      uStack_94 = DAT_0169aa18;
      uStack_90 = DAT_0169aa1c;
      uStack_8c = DAT_0169aa20;
      aiStack_88[0] = 0x3f800000;
      uStack_98 = 0;
      aiStack_88[1] = DAT_0169a9f4;
      aiStack_88[2] = DAT_0169a9f8;
      aiStack_88[3] = DAT_0169a9fc;
      aiStack_88[4] = DAT_0169aa00;
      uStack_74 = DAT_0169aa04;
      uStack_70 = DAT_0169aa08;
      uStack_6c = DAT_0169aa0c;
      uStack_68 = DAT_0169aa10;
      piStack_64 = DAT_0169aa14;
      piVar14 = DAT_0169aa14;
      puVar8 = (undefined4 *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      uStack_94 = *puVar8;
      uStack_90 = puVar8[1];
      uStack_8c = puVar8[2];
      uStack_98 = CONCAT22(GHIDRA_PART(ushort, uStack_98, 2) + 1,(short)uStack_98) | 4;
      uVar13 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      pfVar5 = afStack_60;
      pfVar6 = (float *)(**(code **)(*piVar3 + 0x5c))((void *)(piVar3), pfVar5,uVar13);
      piVar3 = (int *)FUN_0069b440(afStack_58,pfVar6,pfVar5);
      piVar7 = aiStack_88;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar7 = *piVar3;
        piVar3 = piVar3 + 1;
        piVar7 = piVar7 + 1;
      }
      uStack_9c = CONCAT22(GHIDRA_PART(ushort, uStack_9c, 2) + 1,(short)uStack_9c) | 2;
      (**(code **)(*(int *)uStack_c8 + 0x18))((void *)(uStack_c8), &uStack_9c);
      (**(code **)(*piVar14 + 8))((void *)(piVar14), 0);
    }
    piVar3 = piVar9;
    if (piStack_c4 != (int *)0x0) {
      (**(code **)(*piStack_c4 + 4))((void *)(piStack_c4));
    }
    for (; piVar3 < GHIDRA_PART(uint, dStack_a8, 0); piVar3 = piVar3 + 1) {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 0xc0))((void *)(*piVar3));
      }
    }
    if ((piVar9 != (int *)0x0) && (piVar9[-1] != 0)) {
      FUN_00f47380((int)piVar9);
    }
    return GHIDRA_UNKNOWN_RET;
  }
  return (undefined4)FUN_00ad92d0(aiStack_88 + 1);
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_c8
#undef piStack_c4
#undef puStack_b8
#undef uStack_b0
#undef dStack_a8
#undef iStack_a0
#undef uStack_9c
#undef uStack_98
#undef uStack_94
#undef uStack_90
#undef uStack_8c
#undef aiStack_88
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef piStack_64
#undef afStack_60
#undef afStack_58
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef DAT_0169aa14
#define DAT_0169aa14 (*(int * *)GIMG(0x169aa14))

// FUN_00cba050 @ 0x00cba050 (SporeApp(V2).c:1403444) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0169aa14
#define DAT_0169aa14 (*(undefined4 *)GIMG(0x169aa14))
void FUN_00cba050_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xd0);
  undefined4 stack0xffffff44;
  int iVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  int *piVar9;
  double *pdVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *unaff_EDI;
  undefined4 *puVar13;
  float10 fVar14;
  float10 fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
#define uStack_cc GHIDRA_FVAR(int *, 0xcc)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined8, 0xa8)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define auStack_9c GHIDRA_FARR(undefined4, [4], 0x9c)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define piStack_78 GHIDRA_FVAR(int *, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define piStack_70 GHIDRA_FVAR(int *, 0x70)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define afStack_60 GHIDRA_FARR(float, [2], 0x60)
#define afStack_58 GHIDRA_FARR(float, [2], 0x58)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
  
  piVar5 = (int *)FUN_00b3d240();
  uVar17 = 0;
  local_4c = 0.0;
  local_48 = 0.0;
  local_44 = 0;
  iVar6 = *piVar5;
  uVar16 = 0;
  pfVar7 = &local_4c;
  piVar5 = param_1 + 0xd;
  fVar14 = SP_FIGHT_memory_block_GetAttackAngle(param_1[0x178]);
  uVar16 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), (float)fVar14,pfVar7,uVar16,uVar17);
  (**(code **)(iVar6 + 0x48))(uVar16);
  param_1[0x154] = 0;
  FUN_00bfc460(param_1 + 0x146,2);
  uVar12 = (int)afStack_60[0] - iStack_64 >> 2;
  uStack_cc = (int *)0x0;
  uStack_ac = 0;
  uStack_b0 = uVar12;
  if (0 < (int)uVar12) {
    do {
      piVar9 = *(int **)(iStack_64 + uStack_ac * 4);
      if ((piVar9 != (int *)0x0) && (iVar6 = (**(code **)(*piVar9 + 0xb8))((void *)(piVar9), 0xb033b403), iVar6 != 0))
      {
        if (*(int **)(param_1[0x178] + 0x114) == (int *)0x0) {
          uStack_b4 = 0;
        }
        else {
          uStack_b4 = (**(code **)(**(int **)(param_1[0x178] + 0x114) + 0xb8))((void *)(*(int *)(param_1[0x178] + 0x114)), &PTR_LAB_013f94d4);
        }
        pfVar7 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
        pfVar8 = (float *)(**(code **)(*(int *)(iVar6 + 0x34) + 0x2c))((void *)(iVar6 + 0x34));
        local_48 = pfVar8[2] - pfVar7[2];
        local_4c = pfVar8[1] - pfVar7[1];
        unaff_EDI = (int *)ghidra_f2p((*pfVar8 - *pfVar7));
        iVar1 = param_1[0x178];
        fVar3 = 1.0 / SQRT(ghidra_p2f((void *)(unaff_EDI)) * ghidra_p2f((void *)(unaff_EDI)) +
                           local_4c * local_4c + local_48 * local_48);
        fStack_50 = fVar3 * ghidra_p2f((void *)(unaff_EDI));
        local_4c = local_4c * fVar3;
        local_48 = local_48 * fVar3;
        fVar14 = FUN_0104bdc0(iVar1);
        fVar15 = FUN_00ce6940(iVar1);
        uStack_a8 = (double)((float10)(float)fVar14 - fVar15);
        fVar15 = FUN_009360d0((int *)&DAT_01601760);
        fVar14 = (float10)uStack_a8;
        fVar15 = fVar15 * fVar14;
        if ((fVar15 < fVar14) && (fVar14 = fVar15, fVar15 < (float10)0)) {
          fVar14 = (float10)0;
        }
        uStack_a8 = (double)fVar14;
        iVar1 = param_1[0x178];
        iVar2 = *(int *)(iVar6 + 0x508);
        uVar16 = (**(code **)(*param_1 + 0x4c))((void *)(param_1), 0,&fStack_50,uStack_b4);
        fVar14 = FUN_00ce6940(iVar1);
        (**(code **)(iVar2 + 0x18))((float)(fVar14 + (float10)uStack_a8),uVar16);
        uVar12 = uStack_b0;
        if (*(int *)(iVar6 + 0x714) == 0) {
          uStack_cc = (int *)0x1000000;
        }
      }
      uStack_ac = uStack_ac + 1;
    } while ((int)uStack_ac < (int)uVar12);
  }
  uVar16 = FUN_0104bf10(param_1[0x178]);
  if (GHIDRA_PART(uchar, uStack_cc, 3) != '\0') {
    uVar16 = FUN_0104bef0(param_1[0x178]);
  }
  piVar9 = (int *)FUN_0067ddd0();
  piVar9 = (int *)(**(code **)(*piVar9 + 0x54))((void *)(piVar9), 0x3701a5c);
  cVar4 = (**(code **)(*piVar9 + 8))((void *)(piVar9), uVar16,0,&stack0xffffff44);
  if (cVar4 != '\0') {
    uStack_a8 = (double)CONCAT44(DAT_0169aa1c,DAT_0169aa18);
    uStack_a0 = DAT_0169aa20;
    auStack_9c[0] = 0x3f800000;
    uStack_ac = 0;
    auStack_9c[1] = DAT_0169a9f4;
    auStack_9c[2] = DAT_0169a9f8;
    auStack_9c[3] = DAT_0169a9fc;
    uStack_8c = DAT_0169aa00;
    uStack_88 = DAT_0169aa04;
    uStack_84 = DAT_0169aa08;
    uStack_80 = DAT_0169aa0c;
    uStack_7c = DAT_0169aa10;
    piStack_78 = DAT_0169aa14;
    piVar9 = DAT_0169aa14;
    pdVar10 = (double *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
    uStack_a8 = *pdVar10;
    uStack_a0 = *(undefined4 *)(pdVar10 + 1);
    uStack_ac = CONCAT22(GHIDRA_PART(ushort, uStack_ac, 2) + 1,(short)uStack_ac) | 4;
    uVar16 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
    pfVar7 = afStack_60;
    pfVar8 = (float *)(**(code **)(*piVar5 + 0x5c))((void *)(piVar5), pfVar7,uVar16);
    puVar11 = (undefined4 *)FUN_0069b440(afStack_58,pfVar8,pfVar7);
    puVar13 = auStack_9c;
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar13 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar13 = puVar13 + 1;
    }
    uStack_b0 = CONCAT22(GHIDRA_PART(ushort, uStack_b0, 2) + 1,(short)uStack_b0) | 2;
    (**(code **)(*uStack_cc + 0x18))((void *)(uStack_cc), &uStack_b0);
    (**(code **)(*piVar9 + 8))((void *)(piVar9), 0);
  }
  piVar5 = piStack_74;
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    piVar5 = piStack_74;
  }
  for (; piVar5 < piStack_70; piVar5 = piVar5 + 1) {
    if ((int *)*piVar5 != (int *)0x0) {
      (**(code **)(*(int *)*piVar5 + 0xc0))((void *)(*piVar5));
    }
  }
  if ((piStack_74 != (int *)0x0) && (piStack_74[-1] != 0)) {
    FUN_00f47380((int)piStack_74);
  }
  return;
}
#undef uStack_cc
#undef uStack_b4
#undef uStack_b0
#undef uStack_ac
#undef uStack_a8
#undef uStack_a0
#undef auStack_9c
#undef uStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef piStack_78
#undef piStack_74
#undef piStack_70
#undef iStack_64
#undef afStack_60
#undef afStack_58
#undef fStack_50
#undef local_4c
#undef local_48
#undef local_44
#undef DAT_0169aa14
#define DAT_0169aa14 (*(int * *)GIMG(0x169aa14))

// FUN_00cba4e0 @ 0x00cba4e0 (SporeApp(V2).c:1403609) [ci_lift]
void FUN_00cba4e0_ghidra(void *this, double param_1_, int param_2, int param_3, int *param_4, int *param_5)
{
  float param_1 = (float)param_1_;
  int iVar1;
  int iVar2;
  void *this_00;
  int *piVar3;
  
  iVar1 = FUN_008e7f80((int)this);
  FUN_00bfcdd0(this,param_1,param_2,param_3,param_4,param_5);
  iVar2 = FUN_008e7f80((int)this);
  if ((iVar2 == 2) && (iVar1 != 2)) {
    piVar3 = (int *)((int)this + -0x518);
    FUN_00cba050(piVar3);
    this_00 = (void *)FUN_00b3d300();
    FUN_00b225d0(this_00,piVar3);
  }
  return;
}

// FUN_00cba540 @ 0x00cba540 (SporeApp(V2).c:1403632)
undefined4 * FUN_00cba540(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00cb8b20(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cba560 @ 0x00cba560 (SporeApp(V2).c:1403658) [ci_lift, regvars, vcall_this]
void FUN_00cba560_ghidra(undefined4 param_1, int param_2)
{
  int *piVar1;
  undefined4 unaff_retaddr;
  int *in_stack_0000001c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar1 = (int *)FUN_00b3d240();
  (**(code **)(*piVar1 + 0x48))((void *)(piVar1));
  if (in_stack_0000001c != (int *)0x0) {
    FUN_00cb59b0(0.0,0.0,uStack_8,uStack_4,unaff_retaddr,in_stack_0000001c,param_2);
  }
  return;
}

// FUN_00cba690 @ 0x00cba690 (SporeApp(V2).c:1403680) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00cba690_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x90);
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffff6c;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  float *pfVar5;
  void *pvVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  float *pfVar10;
  int iVar11;
  int *piVar12;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  undefined4 *puVar13;
  float10 fVar14;
  ulonglong uVar15;
  undefined4 uVar16;
  int *piVar17;
  float fVar18;
#define piStack_90 GHIDRA_FVAR(int *, 0x90)
#define piStack_8c GHIDRA_FVAR(int *, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define auStack_70 GHIDRA_FARR(undefined4, [13], 0x70)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define afStack_30 GHIDRA_FARR(float, [2], 0x30)
#define afStack_28 GHIDRA_FARR(float, [10], 0x28)
  
  if (((char)param_1[0x14e] != '\0') && (*(char *)((int)param_1 + 0x539) == '\0')) {
    piVar2 = (int *)FUN_0067ddd0();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x54))((void *)(piVar2), 0x3701a5c);
    cVar1 = (**(code **)(*piVar2 + 8))((void *)(piVar2), 0xf88730e6,0,&stack0xffffff6c);
    if (cVar1 != '\0') {
      FUN_00434040((undefined2 *)&uStack_74);
      puVar3 = (undefined4 *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
      auStack_70[0] = *puVar3;
      auStack_70[1] = puVar3[1];
      auStack_70[2] = puVar3[2];
      uStack_74 = CONCAT22(GHIDRA_PART(ushort, uStack_74, 2) + 1,(short)uStack_74) | 4;
      uVar4 = (**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
      pfVar10 = afStack_30;
      pfVar5 = (float *)(**(code **)(param_1[0xd] + 0x5c))((void *)(param_1 + 0xd), pfVar10,uVar4);
      puVar3 = (undefined4 *)FUN_0069b440(afStack_28,pfVar5,pfVar10);
      puVar13 = auStack_70 + 3;
      for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
        *puVar13 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar13 = puVar13 + 1;
      }
      uStack_78 = CONCAT22(GHIDRA_PART(ushort, uStack_78, 2) + 1,(short)uStack_78) | 2;
      (**(code **)(_DAT_00000000 + 0x18))(&uStack_78);
      iVar11 = param_1[0x158];
      pvVar6 = (void *)FUN_00b3d300();
      piVar2 = FUN_00b25f40(pvVar6,iVar11);
      if (piVar2 != (int *)0x0) {
        piStack_90 = (int *)piVar2[0x31];
        piStack_8c = (int *)piVar2[0x32];
        fStack_88 = (float)piVar2[0x33];
        (**(code **)(*unaff_EBP + 0x44))((void *)(unaff_EBP), 5,&piStack_90,3);
      }
      (**(code **)(*unaff_EBP + 8))((void *)(unaff_EBP), 0);
    }
    if (piStack_90 != (int *)0x0) {
      (**(code **)(*piStack_90 + 4))((void *)(piStack_90));
    }
  }
  if (param_1[0x147] == 0) {
    return;
  }
  if (param_1[0x149] == 0) {
    return;
  }
  cVar1 = (**(code **)(*(int *)(param_1[0x147] + 0x508) + 0x3c))((void *)(param_1[0x147] + 0x508));
  if (cVar1 == '\0') {
    piStack_90 = (int *)(**(code **)(*(int *)param_1[0x147] + 0x4c))();
  }
  else {
    piStack_90 = (int *)0xffffffff;
  }
  uStack_78 = param_1[0x149];
  piVar12 = (int *)param_1[0x147];
  iStack_7c = param_1[0x148];
  piStack_8c = (int *)ghidra_f2p((((float)piVar12[0x314] + 0.5) * 8.0));
  piVar2 = param_1 + 0x148;
  if (piVar12 == (int *)0x0) {
    uVar4 = 0;
  }
  else {
    uVar4 = (**(code **)(*piVar12 + 0xc))((void *)(piVar12), &PTR_LAB_013f94d4);
  }
  iVar11 = param_1[0x149];
  uVar7 = FUN_0104cd70(uStack_78);
  uVar7 = uVar7 & 0xff;
  uVar16 = 3;
  piVar12 = piStack_8c;
  piVar9 = piStack_8c;
  piVar17 = piStack_90;
  iVar8 = iStack_7c;
  fVar14 = FUN_0104be40(iVar11);
  fVar18 = (float)fVar14;
  (**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd), fVar18,piVar12,piVar9,uVar16,piVar17,uVar4,iVar8,uVar7);
  FUN_00cba560(fVar18,(int)piVar12);
  piVar12 = (int *)0x0;
  if ((int *)*piVar2 != (int *)0x0) {
    iVar11 = param_1[0x147];
    iVar8 = (**(code **)(*(int *)*piVar2 + 0x10))((void *)(*piVar2));
    FUN_00bfddc0((void *)(iVar11 + 0x508),iVar8);
  }
  if ((int *)*piVar2 == (int *)0x0) {
    piStack_90 = (int *)0x0;
  }
  else {
    piStack_90 = (int *)(**(code **)(*(int *)*piVar2 + 0x5c))((void *)(*piVar2), 0x3d5c477);
  }
  if ((int *)*piVar2 != (int *)0x0) {
    piVar12 = (int *)(**(code **)(*(int *)*piVar2 + 0x5c))((void *)(*piVar2), 0xe9cb8ba);
  }
  if ((int *)*piVar2 == (int *)0x0) {
    piVar9 = (int *)0x0;
  }
  else {
    piVar9 = (int *)(**(code **)(*(int *)*piVar2 + 0x5c))((void *)(*piVar2), 0x436f315);
  }
  if ((int *)*piVar2 == (int *)0x0) {
    iVar11 = 0;
  }
  else {
    iVar11 = (**(code **)(*(int *)*piVar2 + 0x5c))((void *)(*piVar2), 0xd0036e08);
  }
  if (piStack_90 == (int *)0x0) {
    if (piVar12 == (int *)0x0) {
      if (piVar9 == (int *)0x0) {
        if (iVar11 == 0) {
          return;
        }
        uVar7 = (*(int *)(param_1[0x146] + 0x14) - *(int *)(param_1[0x146] + 0x10)) / 0xc;
        if (uVar7 < 2) {
          return;
        }
        iVar11 = *(int *)(param_1[0x146] + 0x10);
        fStack_3c = *(float *)(iVar11 + -0xc + uVar7 * 0xc);
        iVar11 = iVar11 + -0xc + uVar7 * 0xc;
        fStack_38 = *(float *)(iVar11 + 4);
        fStack_34 = *(float *)(iVar11 + 8);
        iVar8 = *(int *)(param_1[0x146] + 0x10);
        iVar11 = uVar7 * 3 + -6;
        fStack_88 = fStack_3c - *(float *)(iVar8 + iVar11 * 4);
        uStack_84 = fStack_38 - *(float *)(iVar8 + 4 + iVar11 * 4);
        fStack_80 = fStack_34 - *(float *)(iVar8 + 8 + iVar11 * 4);
        FUN_00449c20(afStack_30,&fStack_88);
        piVar2 = (int *)FUN_00b3d240();
        (**(code **)(*piVar2 + 0x60))((void *)(piVar2), 0x65baa81,&fStack_3c,afStack_30);
        return;
      }
      iVar11 = (**(code **)(*piVar9 + 0x4c))((void *)(piVar9));
      iVar8 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
      if (iVar11 == iVar8) {
        return;
      }
      fVar18 = 1.0;
      uVar7 = 0x526e504;
      pfVar10 = (float *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
      iVar11 = *piVar9;
    }
    else {
      iVar11 = (**(code **)(*piVar12 + 0x4c))((void *)(piVar12));
      iVar8 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
      if (iVar11 == iVar8) {
        return;
      }
      fVar18 = 1.0;
      uVar7 = 0x526e504;
      pfVar10 = (float *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
      iVar11 = *piVar12;
    }
  }
  else {
    iVar11 = (**(code **)(*piStack_90 + 0x4c))((void *)(piStack_90));
    iVar8 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    if (iVar11 == iVar8) {
      return;
    }
    fVar18 = 1.0;
    uVar7 = 0x526e504;
    pfVar10 = (float *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
    iVar11 = *piStack_90;
  }
  pfVar5 = (float *)(**(code **)(iVar11 + 0x4c))();
  pvVar6 = (void *)FUN_00b3d2c0();
  FUN_00d06270(pvVar6,pfVar5,pfVar10,uVar7,fVar18);
  FUN_00b3d300();
  iVar11 = FUN_00b1f9d0();
  iVar8 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  if ((iVar8 == iVar11) && (iVar11 = FUN_00a68fb0(&DAT_01601760,10), iVar11 == 0)) {
    piVar2 = (int *)FUN_00cb4650(piVar2);
    iVar11 = FUN_00ca0380(param_1[0x147]);
    if ((piVar2 != (int *)0x0) && (cVar1 = (**(code **)(param_1[0xd] + 0x48))((void *)(param_1 + 0xd)), cVar1 != '\0')) {
      piVar12 = param_1 + 0x15a;
      piStack_8c = piVar12;
      cVar1 = FUN_00feba90((int)piVar12);
      if ((cVar1 == '\0') ||
         (uVar15 = FUN_00bc3190((int)piVar12), (ulonglong)(longlong)(iVar11 * 5000) < uVar15)) {
        piStack_90 = (int *)0x0;
        piVar12 = (int *)FUN_0067ddd0();
        iVar11 = *piVar12;
        piVar12 = FUN_00a16f40((int *)&piStack_90);
        cVar1 = (**(code **)(iVar11 + 0x2c))(0x69a49c25,0);
        if (cVar1 != '\0') {
          FUN_00434040((undefined2 *)&fStack_80);
          FUN_00571d40(&fStack_80,param_1 + 0x14b);
          uVar4 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
          pfVar10 = &fStack_3c;
          pfVar5 = (float *)(**(code **)(*piVar2 + 0x5c))((void *)(piVar2), pfVar10,uVar4);
          puVar3 = (undefined4 *)FUN_0069b440(&fStack_34,pfVar5,pfVar10);
          puVar13 = auStack_70;
          for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
            *puVar13 = *puVar3;
            puVar3 = puVar3 + 1;
            puVar13 = puVar13 + 1;
          }
          uStack_84 = (float)(CONCAT22(GHIDRA_PART(ushort, uStack_84, 2) + 2,(undefined2)uStack_84) | 2);
          uStack_74 = 0x40800000;
          (**(code **)(*unaff_EDI + 0x18))((void *)(unaff_EDI), &uStack_84);
          (**(code **)(*piVar12 + 8))((void *)(piVar12), 0);
        }
        FUN_00bc3130((int)unaff_EBP);
        if (unaff_ESI != (int *)0x0) {
          (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
        }
      }
    }
  }
  return;
}
#undef piStack_90
#undef piStack_8c
#undef fStack_88
#undef uStack_84
#undef fStack_80
#undef iStack_7c
#undef uStack_78
#undef uStack_74
#undef auStack_70
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef afStack_30
#undef afStack_28

// FUN_00cbac80 @ 0x00cbac80 (SporeApp(V2).c:1403928) [vcall_this]
int FUN_00cbac80(int param_1)
{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  longlong lVar6;
  
  iVar1 = param_1 + 0x2c;
  lVar6 = FUN_00bc3190(iVar1);
  if (lVar6 == 0) {
    pfVar5 = (float *)(**(code **)(*(int *)(param_1 + -0x4d0) + 0x2c))((void *)(param_1 + -0x4d0));
    fVar2 = *(float *)(param_1 + 0x1c) - *pfVar5;
    fVar3 = *(float *)(param_1 + 0x20) - pfVar5[1];
    fVar4 = *(float *)(param_1 + 0x24) - pfVar5[2];
    if (SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar2 * fVar2) < 2.0) {
      FUN_00bc30f0(iVar1);
      pfVar5 = (float *)FUN_00cb91d0(param_1 + -0x504);
    }
  }
  else {
    lVar6 = FUN_00bc3190(iVar1);
    pfVar5 = (float *)lVar6;
    if (((int)((ulonglong)lVar6 >> 0x20) != 0) || ((float *)0x3e8 < pfVar5)) {
      return (uint)(uint3)((ulonglong)lVar6 >> 8) << 8;
    }
  }
  return CONCAT31((int3)((uint)pfVar5 >> 8),1);
}

// FUN_00cbad90 @ 0x00cbad90 (SporeApp(V2).c:1403962) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00cbad90_ghidra(int *param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar2 = param_2;
  uVar1 = *(uint *)(param_2 + 0x14);
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = uVar1;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&param_2,1,0);
  for (piVar3 = *(int **)(uVar2 + 8); piVar3 != (int *)(uVar2 + 4); piVar3 = eastl_RBTreeIncrement(piVar3)) {
    uVar4 = 0;
    if ((int *)piVar3[4] != (int *)0x0) {
      uVar4 = (**(code **)(*(int *)piVar3[4] + 0xb8))(0x179c807);
    }
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), uVar4);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x00cbae14. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00cbae20 @ 0x00cbae20 (SporeApp(V2).c:1403992) [ci_lift, vcall_unknown_this]
void FUN_00cbae20_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00cbae20((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 0xc0))();
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_00cbae70 @ 0x00cbae70 (SporeApp(V2).c:1404011) [code_label]
undefined4 * FUN_00cbae70(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00cbaec5();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00cbaec5;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00cbaec5: ;
  FUN_00cb9780(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00cbaf00 @ 0x00cbaf00 (SporeApp(V2).c:1404054)
undefined4 * FUN_00cbaf00(void *this, int *param_1, undefined4 param_2)
{
  int *this_00;
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float fVar6;
  
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 0xc) = 0;
  this_00 = (int *)((int)this + 0x10);
  *(undefined ***)this = &PTR_FUN_014754f8;
  *(undefined ***)((int)this + 8) = &PTR_LAB_014754e8;
  FUN_00473460(this_00,param_1);
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x40) = param_2;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0x7f7fffff;
  *(undefined4 *)((int)this + 0x4c) = 0;
  if (*this_00 != *(int *)((int)this + 0x14)) {
    iVar1 = (*(int *)((int)this + 0x14) - *this_00) / 0xc + -1;
    *(int *)((int)this + 0x24) = iVar1;
    if (iVar1 != 0) {
      pfVar5 = (float *)*this_00;
      fVar6 = pfVar5[3];
      fVar2 = *pfVar5;
      fVar3 = pfVar5[5];
      fVar4 = pfVar5[2];
      *(float *)((int)this + 0x38) = pfVar5[4] - pfVar5[1];
      *(float *)((int)this + 0x34) = fVar6 - fVar2;
      *(float *)((int)this + 0x3c) = fVar3 - fVar4;
      fVar6 = SQRT(*(float *)((int)this + 0x34) * *(float *)((int)this + 0x34) +
                   *(float *)((int)this + 0x38) * *(float *)((int)this + 0x38) +
                   *(float *)((int)this + 0x3c) * *(float *)((int)this + 0x3c));
      *(float *)((int)this + 0x2c) = fVar6;
      fVar6 = 1.0 / fVar6;
      *(float *)((int)this + 0x34) = *(float *)((int)this + 0x34) * fVar6;
      *(float *)((int)this + 0x38) = *(float *)((int)this + 0x38) * fVar6;
      *(float *)((int)this + 0x3c) = *(float *)((int)this + 0x3c) * fVar6;
    }
    FUN_00cb4a70((int)this);
  }
  return this;
}

// FUN_00cbb020 @ 0x00cbb020 (SporeApp(V2).c:1404105) [ci_lift, frame, regvars, vcall_this]
uint FUN_00cbb020_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  undefined4 extraout_EAX;
  float unaff_ESI;
  float10 fVar6;
  float fVar7;
  float fVar8;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar3 = (float *)(**(code **)(*(int *)(param_1 + -0x4d0) + 0x2c))((void *)(param_1 + -0x4d0));
  fStack_c = *pfVar3;
  fStack_8 = pfVar3[1];
  fStack_4 = pfVar3[2];
  if (SQRT(fStack_4 * fStack_4 + fStack_8 * fStack_8 + fStack_c * fStack_c) <=
      *(float *)(param_1 + 0x18)) {
    pfVar3 = (float *)(**(code **)(*(int *)(param_1 + -0x4d0) + 0x2c))((void *)(param_1 + -0x4d0));
    iVar5 = FUN_00b3d350();
    fVar6 = FUN_00b7ef70(iVar5,pfVar3);
    if (fVar6 <= (float10)unaff_ESI) {
      return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
    }
  }
  else {
    fVar1 = *(float *)(param_1 + -0x308);
    fVar2 = 1.0 / SQRT(fVar1 * fVar1 + *(float *)(param_1 + -0x304) * *(float *)(param_1 + -0x304) +
                       *(float *)(param_1 + -0x300) * *(float *)(param_1 + -0x300));
    fVar7 = -(*(float *)(param_1 + -0x304) * fVar2);
    fVar8 = -(*(float *)(param_1 + -0x300) * fVar2);
    fStack_c = -(fVar1 * fVar2) * -(fVar1 * fVar2) + fStack_c;
    fStack_8 = fVar7 * fVar7 + fStack_8;
    fStack_4 = fVar8 * fVar8 + fStack_4;
    (**(code **)(*(int *)(param_1 + -0x4d0) + 0x38))((void *)(param_1 + -0x4d0), &fStack_c);
  }
  uVar4 = FUN_00cb9bd0((int *)(param_1 + -0x504));
  return uVar4 & 0xffffff00;
}
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00cbb4c0 @ 0x00cbb4c0 (SporeApp(V2).c:1404152) [frame, vcall_this]
void FUN_00cbb4c0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  int *this;
  int *piVar1;
  uint uVar2;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define auStack_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  this = param_2;
  FUN_00cbae20((undefined4 *)param_2[3]);
  piVar1 = this + 1;
  *piVar1 = (int)piVar1;
  this[2] = (int)piVar1;
  this[3] = 0;
  *(undefined1 *)(this + 4) = 0;
  this[5] = 0;
  local_c = 0;
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&local_c,1,0);
  uVar2 = 0;
  if (local_c != 0) {
    do {
      param_2 = (int *)0x0;
      (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x1186577,&param_2,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      FUN_00cbae70(this,auStack_8,(uint *)&param_2);
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 0xc0))((void *)(param_2));
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_c);
  }
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef local_c
#undef auStack_8

// FUN_00cbb590 @ 0x00cbb590 (SporeApp(V2).c:1404192) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00cbb590_ghidra(int *param_1, LPCWSTR param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00cbb68f();
  undefined *puVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  bool bVar5;
  undefined *puVar6;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar3 = 1;
  if (*(int *)(param_3 + 0x14) != 0) {
    bVar5 = param_2 == (LPCWSTR)0x0;
    if (bVar5) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar4 = &local_30;
    }
    else {
      piVar4 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar4);
    if (((bVar5) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar5) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    puVar1 = local_20;
    puVar6 = local_20;
    if (local_20 == local_1c) {
      puVar6 = &DAT_014011d0;
    }
    (**(code **)*param_1)((void *)(param_1), puVar6);
    for (piVar4 = *(int **)(param_3 + 8); piVar4 != (int *)(param_3 + 4);
        piVar4 = eastl_RBTreeIncrement(piVar4)) {
      if ((char)((uint)unaff_EBP >> 0x18) == '\0') {
LAB_00cbb68f: ;
        unaff_EBP = 0;
      }
      else {
        cVar2 = FUN_00ac8050(param_1,(LPCWSTR)0x0);
        unaff_EBP = 0x1000000;
        if (cVar2 == '\0') goto LAB_00cbb68f;
      }
    }
    uVar3 = (undefined1)((uint)unaff_ESI >> 0x18);
    puVar6 = puVar1;
    if (puVar1 == local_20) {
      puVar6 = &DAT_014011d0;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), puVar6);
    if ((2 < (int)((int)local_20 - (int)puVar1 & 0xfffffffeU)) && (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
  }
  return uVar3;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00cbb6f0 @ 0x00cbb6f0 (SporeApp(V2).c:1404264) [ci_lift, vcall_unknown_this]
void FUN_00cbb6f0_ghidra(undefined4 *param_1)
{
  FUN_00ae6970(param_1 + 0x177);
  if ((int *)param_1[0x176] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x176] + 0xc0))();
  }
  if ((int *)param_1[0x175] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x175] + 4))();
  }
  if ((int *)param_1[0x173] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x173] + 4))();
  }
  FUN_00cbae20((undefined4 *)param_1[0x15f]);
  FUN_00b638b0(param_1 + 0x152);
  if ((int *)param_1[0x147] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x147] + 4))();
  }
  if ((int *)param_1[0x146] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x146] + 8))();
  }
  param_1[0x141] = &PTR_LAB_0145dc98;
  FUN_00c432e0(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00cbb840 @ 0x00cbb840 (SporeApp(V2).c:1404293) [code_label, frame, vcall_this]
uint FUN_00cbb840(int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00cbb98b();
  extern uint LAB_00cbbb76();
  int *this;
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  float *pfVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  undefined *puVar9;
  int iVar10;
  float *pfVar11;
  undefined4 uVar12;
  undefined4 *puVar13;
  longlong lVar14;
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  this = (int *)(param_1 + 0x34);
  bVar4 = false;
  pfVar5 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  fStack_18 = *pfVar5;
  fStack_14 = pfVar5[1];
  fStack_10 = pfVar5[2];
  iVar10 = *(int *)(param_1 + 0x51c);
  if ((iVar10 == 0) || (*(int *)(iVar10 + 0x30) != *(int *)(iVar10 + 0x24))) {
    uVar6 = FUN_0104cd30(*(int *)(param_1 + 0x518));
    if ((char)uVar6 != '\0') {
      if (*(int **)(param_1 + 0x5d8) == (int *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)(**(code **)(**(int **)(param_1 + 0x5d8) + 0xb8))((void *)(*(int *)(param_1 + 0x5d8)), &PTR_LAB_013f94d4);
        if (piVar7 != (int *)0x0) {
          piVar8 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7));
          uVar6 = (**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
          if (((char)uVar6 != '\0') || (uVar6 = FUN_008e7f80((int)piVar7), uVar6 == 2))
          return uVar6 & 0xffffff00;
        }
      }
      puVar9 = (undefined *)FUN_00b5b800();
      if ((puVar9 == &DAT_01654c05) && (iVar10 = FUN_01021080(), iVar10 == 2)) {
        fStack_2c = 0.01;
        if (((piVar7 != (int *)0x0) &&
            (uVar6 = (**(code **)(*piVar7 + 0x5c))((void *)(piVar7), 0xb033b403), uVar6 != 0)) &&
           (*(int *)(uVar6 + 0x76c) == 3)) {
          return uVar6 & 0xffffff00;
        }
      }
      else {
        fStack_2c = 4.0;
      }
      if ((*(int *)(param_1 + 0x51c) == 0) &&
         (pfVar5 = (float *)(**(code **)(*this + 0x2c))((void *)(this)),
         fVar1 = *pfVar5 - *(float *)(param_1 + 0x58c),
         fVar2 = pfVar5[1] - *(float *)(param_1 + 0x590),
         fVar3 = pfVar5[2] - *(float *)(param_1 + 0x594),
         SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1) < fStack_2c)) goto LAB_00cbb98b;
    }
  }
  else {
LAB_00cbb98b: ;
    bVar4 = true;
  }
  *(undefined4 *)(param_1 + 0x5d0) = 3;
  piStack_30 = (int *)0x0;
  uVar6 = FUN_0104bfa0(*(int *)(param_1 + 0x518));
  lVar14 = FUN_00bc3190(param_1 + 0x548);
  if (((int)((ulonglong)lVar14 >> 0x20) != 0) || (uVar6 <= (uint)lVar14)) {
    bVar4 = true;
  }
  uVar6 = FUN_0104cd60(*(int *)(param_1 + 0x518));
  if ((char)uVar6 == '\0') {
    pfVar5 = (float *)(param_1 + 0x520);
    pfVar11 = (float *)(**(code **)(*this + 0x2c))((void *)(this));
    fStack_c = *pfVar11 - *pfVar5;
    fStack_4 = pfVar11[2] - *(float *)(param_1 + 0x528);
    fStack_8 = pfVar11[1] - *(float *)(param_1 + 0x524);
    fStack_2c = SQRT(fStack_8 * fStack_8 + fStack_4 * fStack_4 + fStack_c * fStack_c);
    fStack_24 = fStack_c;
    fStack_20 = fStack_8;
    fStack_1c = fStack_4;
    if (fStack_2c <= 0.0) goto LAB_00cbbb76;
    fStack_1c = 1.0 / fStack_2c;
    fStack_24 = fStack_1c * fStack_c;
    fStack_20 = fStack_8 * fStack_1c;
    fStack_1c = fStack_4 * fStack_1c;
    piVar7 = *(int **)(*(int *)(param_1 + 0x518) + 0x114);
    if (piVar7 == (int *)0x0) {
      piStack_28 = (int *)0x0;
    }
    else {
      piStack_28 = (int *)(**(code **)(*piVar7 + 0xb8))((void *)(piVar7), &PTR_LAB_013f94d4);
    }
    puVar9 = (undefined *)FUN_00b5b800();
    uVar6 = FUN_0104cd20(*(int *)(param_1 + 0x518));
    if ((puVar9 == &DAT_01654c10) || ((char)uVar6 != '\0')) {
      iVar10 = FUN_00cb6a50(pfVar5,&fStack_24,fStack_2c,&fStack_18);
      *(int *)(param_1 + 0x5d0) = iVar10;
      if (iVar10 != 3) {
        bVar4 = true;
      }
      if ((char)uVar6 != '\0') goto LAB_00cbbb76;
    }
    if (!bVar4) {
      uVar12 = FUN_00cb69e0(pfVar5,&fStack_24,fStack_2c,&piStack_30,&fStack_18,piStack_28);
      *(undefined4 *)(param_1 + 0x5d0) = uVar12;
      if ((*(int *)(param_1 + 0x5d8) == 0) ||
         (uVar6 = FUN_0104cd30(*(int *)(param_1 + 0x518)), (char)uVar6 == '\0')) {
        if (*(int *)(param_1 + 0x5d0) == 3) goto LAB_00cbbb7d;
        goto LAB_00cbbbce;
      }
      if (*(int *)(param_1 + 0x5d0) != 0) {
        goto LAB_00cbbb7d;
      }
    }
  }
  else {
LAB_00cbbb76: ;
    if (!bVar4) {
LAB_00cbbb7d: ;
      if ((*(int *)(param_1 + 0x51c) != 0) ||
         (pfVar5 = (float *)(**(code **)(*this + 0x2c))((void *)(this)),
         fVar1 = *pfVar5 - *(float *)(param_1 + 0x58c),
         fVar2 = pfVar5[1] - *(float *)(param_1 + 0x590),
         fVar3 = pfVar5[2] - *(float *)(param_1 + 0x594),
         1.5258789e-05 <= SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1))) {
        piVar7 = piStack_30;
        if ((*(int *)(param_1 + 0x5d8) != 0) &&
           ((uVar6 = FUN_0104cd30(*(int *)(param_1 + 0x518)), piVar7 = piStack_30,
            (char)uVar6 != '\0' && (*(int *)(param_1 + 0x51c) != 0)))) {
          piVar7 = (int *)FUN_00ae3330((int *)(param_1 + 0x5d8));
          pfVar5 = (float *)(**(code **)(*piVar7 + 0x28))
                                      ((void *)(piVar7), &fStack_c,*(undefined4 *)(param_1 + 0x598));
          *(float *)(param_1 + 0x58c) = *pfVar5;
          *(float *)(param_1 + 0x590) = pfVar5[1];
          *(float *)(param_1 + 0x594) = pfVar5[2];
          FUN_00cb4ae0(*(void **)(param_1 + 0x51c),(float *)(param_1 + 0x58c));
          piVar7 = piStack_30;
        }
        goto LAB_00cbbd7f;
      }
    }
  }
LAB_00cbbbce: ;
  uVar6 = FUN_0104cd60(*(int *)(param_1 + 0x518));
  if ((((char)uVar6 != '\0') &&
      (uVar6 = FUN_0104cd30(*(int *)(param_1 + 0x518)), (char)uVar6 != '\0')) &&
     (*(int *)(param_1 + 0x5d8) != 0)) {
    *(undefined4 *)(param_1 + 0x5d0) = 0;
    piVar7 = (int *)FUN_00ad2670((int *)(param_1 + 0x5d8));
    FUN_00b5f950(&piStack_30,piVar7);
  }
  *(undefined4 *)(param_1 + 0x544) = 1;
  FUN_00c421b0(this,(int *)0x0);
  *(undefined4 *)(param_1 + 0x224) = 5;
  *(undefined4 *)(param_1 + 0x540) = 0;
  FUN_00bc3170(param_1 + 0x548);
  *(undefined4 *)(param_1 + 0x1fc) = 0;
  *(undefined4 *)(param_1 + 0x200) = 0;
  *(undefined4 *)(param_1 + 0x204) = 0;
  FUN_00cbae20(*(undefined4 **)(param_1 + 0x57c));
  piVar7 = piStack_30;
  iVar10 = param_1 + 0x574;
  *(undefined4 *)(param_1 + 0x57c) = 0;
  *(undefined4 *)(param_1 + 0x584) = 0;
  *(int *)iVar10 = iVar10;
  *(int *)(param_1 + 0x578) = iVar10;
  *(undefined1 *)(param_1 + 0x580) = 0;
  piVar8 = *(int **)(param_1 + 0x5d4);
  if (piStack_30 != piVar8) {
    if (piStack_30 != (int *)0x0) {
      (**(code **)*piStack_30)((void *)(piStack_30));
    }
    *(int **)(param_1 + 0x5d4) = piVar7;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  (**(code **)(*this + 0x38))((void *)(this), &fStack_18);
  if (((*(int *)(param_1 + 0x518) != 0) &&
      (uVar6 = FUN_0104cda0(*(int *)(param_1 + 0x518)), (char)uVar6 == '\0')) &&
     (piVar8 = (int *)FUN_0104f930(*(int *)(param_1 + 0x518)), piVar8 != (int *)0x0)) {
    (**(code **)(*piVar8 + 0x30))
              ((void *)(piVar8), *(undefined4 *)(param_1 + 0x518),&fStack_18,*(undefined4 *)(param_1 + 0x5d0),
               *(undefined4 *)(param_1 + 0x5d4));
  }
LAB_00cbbd7f: ;
  puVar13 = (undefined4 *)(**(code **)(*this + 0x2c))((void *)(this));
  *(undefined4 *)(param_1 + 0x520) = *puVar13;
  *(undefined4 *)(param_1 + 0x524) = puVar13[1];
  uVar12 = puVar13[2];
  *(undefined4 *)(param_1 + 0x528) = uVar12;
  if (piVar7 != (int *)0x0) {
    uVar12 = (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  return CONCAT31((int3)((uint)uVar12 >> 8),1);
}
#undef piStack_30
#undef fStack_2c
#undef piStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00cbbdc0 @ 0x00cbbdc0 (SporeApp(V2).c:1404507) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00cbbdc0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00cbbefd();
  extern uint LAB_00cbc1ee();
  bool bVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  char cVar6;
  uint *extraout_EAX;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  float *pfVar12;
  float *pfVar13;
  int *piVar14;
  uint *puVar15;
  float10 fVar16;
  ulonglong uVar17;
  longlong lVar18;
  float fVar19;
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define puStack_3c GHIDRA_FVAR(uint *, 0x3c)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define auStack_34 GHIDRA_FARR(undefined4, [2], 0x34)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define puStack_14 GHIDRA_FVAR(uint *, 0x14)
#define puStack_10 GHIDRA_FVAR(uint *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  piVar7 = param_1 + 0x152;
  cVar6 = FUN_00feba90((int)piVar7);
  if (cVar6 == '\0') {
    (**(code **)(*param_1 + 0x58))((void *)(param_1), param_1[0x174],param_1[0x175]);
    FUN_00bc3130((int)piVar7);
  }
  iVar10 = param_1[0x146];
  uVar17 = FUN_00bc3190((int)piVar7);
  uVar9 = (uint)(uVar17 >> 0x20);
  uStack_38 = uVar9 & 0x80000000;
  puStack_3c = (uint *)0x0;
  fVar16 = FUN_0104bf60(iVar10);
  fVar19 = (float)param_1[0x14d];
  fVar16 = fVar16 * (float10)(float)(-(float10)(longlong)(((ulonglong)uVar9 & 0x80000000) << 0x20) +
                                    (float10)(uVar17 & 0x7fffffffffffffff)) * (float10)0.001;
  param_1[0x150] = (int)(float)fVar16;
  bVar1 = (float)fVar16 < fVar19;
  if (!bVar1) {
    param_1[0x150] = (int)fVar19;
    param_1[0x151] = 2;
  }
  puStack_14 = extraout_EAX;
  if ((float)param_1[0x150] <= 0.0) {
LAB_00cbbeab: ;
    if (bVar1) goto LAB_00cbc1ee;
  }
  else {
    lVar18 = FUN_00bc3190((int)piVar7);
    puStack_14 = (uint *)((uint)lVar18 - param_1[0x15a]);
    if (((int)((ulonglong)lVar18 >> 0x20) - param_1[0x15b] ==
         (uint)((uint)lVar18 < (uint)param_1[0x15a])) && (puStack_14 < (uint *)0xfb))
    goto LAB_00cbbeab;
  }
  if (*(int **)(param_1[0x146] + 0x114) == (int *)0x0) {
    piStack_4c = (int *)0x0;
LAB_00cbbefd: ;
    iStack_50 = -1;
  }
  else {
    piStack_4c = (int *)(**(code **)(**(int **)(param_1[0x146] + 0x114) + 0xb8))((void *)(*(int *)(param_1[0x146] + 0x114)), &PTR_LAB_013f94d4);
    if (piStack_4c == (int *)0x0) goto LAB_00cbbefd;
    iStack_50 = (**(code **)(*piStack_4c + 0x10))((void *)(piStack_4c));
    cVar6 = (**(code **)(*piStack_4c + 0x3c))((void *)(piStack_4c));
    if (cVar6 != '\0') goto LAB_00cbbefd;
  }
  lVar18 = FUN_00bc3190((int)piVar7);
  *(longlong *)(param_1 + 0x15a) = lVar18;
  puStack_14 = (uint *)0x0;
  puStack_10 = (uint *)0x0;
  uStack_c = 0;
  if (0.0 < (float)param_1[0x150]) {
    piVar7 = (int *)FUN_00b3d240();
    iVar10 = *piVar7;
    uVar8 = (**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd), param_1[0x150],&puStack_14,1,0,0);
    (**(code **)(iVar10 + 0x48))(uVar8);
  }
  puStack_3c = puStack_10;
  puVar15 = puStack_14;
  if (puStack_14 != puStack_10) {
    do {
      piVar7 = (int *)*puVar15;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0xbc))((void *)(piVar7));
      }
      piVar11 = param_1 + 0x15d;
      piVar5 = (int *)param_1[0x15f];
      piVar14 = piVar11;
      while (piVar2 = piVar5, piVar2 != (int *)0x0) {
        if ((int *)piVar2[4] < piVar7) {
          piVar5 = (int *)*piVar2;
        }
        else {
          piVar5 = (int *)piVar2[1];
          piVar14 = piVar2;
        }
      }
      if ((piVar14 == piVar11) || (piVar7 < (int *)piVar14[4])) {
        piVar14 = piVar11;
      }
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0xc0))((void *)(piVar7));
      }
      if (piVar14 == piVar11) {
        piStack_40 = piVar7;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 0xbc))((void *)(piVar7));
        }
        FUN_00cbae70(param_1 + 0x15c,auStack_34,(uint *)&piStack_40);
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 0xc0))((void *)(piVar7));
          piVar7 = (int *)(**(code **)(*piVar7 + 0xb8))((void *)(piVar7), &PTR_LAB_013f94d4);
          if (((piVar7 != (int *)0x0) && (param_1[0x146] != 0)) &&
             ((uVar9 = FUN_0104cd70(param_1[0x146]), (char)uVar9 != '\0' ||
              ((iStack_50 == -1 || (iVar10 = (**(code **)(*piVar7 + 0x10))((void *)(piVar7)), iStack_50 != iVar10)))
              ))) {
            piVar11 = (int *)(**(code **)(*piVar7 + 8))((void *)(piVar7));
            pfVar12 = (float *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
            pfVar13 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
            fStack_24 = pfVar13[2] - pfVar12[2];
            fStack_28 = pfVar13[1] - pfVar12[1];
            fStack_2c = *pfVar13 - *pfVar12;
            piStack_40 = (int *)ghidra_f2p((1.0 / SQRT(fStack_2c * fStack_2c +
                                            fStack_28 * fStack_28 + fStack_24 * fStack_24)));
            fStack_20 = ghidra_p2f((void *)(piStack_40)) * fStack_2c;
            fStack_1c = fStack_28 * ghidra_p2f((void *)(piStack_40));
            fStack_18 = fStack_24 * ghidra_p2f((void *)(piStack_40));
            iVar10 = FUN_00a68fb0(&DAT_01601760,param_1[0x14c] - param_1[0x14b]);
            (**(code **)(*piVar7 + 0x18))
                      ((void *)(piVar7), (float)(param_1[0x14b] + iVar10),iStack_50,param_1[0x14e],&fStack_20,
                       piStack_4c);
          }
        }
      }
      puVar15 = puVar15 + 1;
    } while (puVar15 != puStack_3c);
  }
  puVar15 = puStack_14;
  puVar3 = puStack_10;
  if ((param_1[0x146] != 0) &&
     (uVar9 = FUN_0104cd40(param_1[0x146]), puVar15 = puStack_14, puVar3 = puStack_10,
     (char)uVar9 != '\0')) {
    fVar19 = (float)param_1[0x150];
    pfVar12 = (float *)(**(code **)(param_1[0xd] + 0x2c))((void *)(param_1 + 0xd));
    FUN_00b3d430();
    FUN_00bbec40(pfVar12,fVar19);
    puVar15 = puStack_14;
    puVar3 = puStack_10;
  }
  for (; puVar4 = puStack_10, puVar15 < puStack_10; puVar15 = puVar15 + 1) {
    puStack_10 = puVar3;
    if ((int *)*puVar15 != (int *)0x0) {
      (**(code **)(*(int *)*puVar15 + 0xc0))((void *)(*puVar15));
    }
    puVar3 = puStack_10;
    puStack_10 = puVar4;
  }
  if ((puStack_14 != (uint *)0x0) && (puStack_14[-1] != 0)) {
    puStack_10 = puVar3;
    puStack_14 = (uint *)FUN_00f47380((int)puStack_14);
  }
LAB_00cbc1ee: ;
  return CONCAT31((int3)((uint)puStack_14 >> 8),1);
}
#undef iStack_50
#undef piStack_4c
#undef piStack_40
#undef puStack_3c
#undef uStack_38
#undef auStack_34
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef puStack_14
#undef puStack_10
#undef uStack_c

// FUN_00cbc200 @ 0x00cbc200 (SporeApp(V2).c:1404692) [vcall_this]
void FUN_00cbc200(void *this, int *param_1, void *param_2, int *param_3)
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
    FUN_00b2ac90(piVar1,(int)pvVar5,param_3);
    sVar8 = *(int *)((int)this + 4) - (int)piVar2;
    pvVar5 = memcpy(piVar1 + (int)pvVar5,piVar2,sVar8);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar3);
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
      FUN_00b2ac90(piVar1,(int)pvVar5 - (int)pvVar7,(int *)&param_3);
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

// FUN_00cbc930 @ 0x00cbc930 (SporeApp(V2).c:1404969)
#undef DAT_0169a414
#undef DAT_0169a418
#undef DAT_0169a41c
#define DAT_0169a414 (*(undefined4 *)GIMG(0x169a414))
#define DAT_0169a418 (*(undefined4 *)GIMG(0x169a418))
#define DAT_0169a41c (*(undefined4 *)GIMG(0x169a41c))
undefined4 * FUN_00cbc930(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00b18660(param_1);
  FUN_00c43860(param_1 + 0xd);
  param_1[0x141] = &PTR_LAB_0145dc98;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x144] = 0;
  *(undefined1 *)(param_1 + 0x145) = 0;
  *param_1 = &PTR_FUN_01476180;
  param_1[1] = &PTR_LAB_01476334;
  param_1[0xd] = &PTR_LAB_01476080;
  param_1[0x42] = &PTR_LAB_01476078;
  param_1[0x141] = &PTR_LAB_01476050;
  param_1[0x146] = 0;
  param_1[0x147] = 0;
  param_1[0x14b] = 0;
  param_1[0x14c] = 1;
  param_1[0x14d] = 0x3f800000;
  param_1[0x14e] = 0;
  param_1[0x14f] = 0x3f800000;
  param_1[0x150] = 0;
  param_1[0x151] = 0;
  FUN_00b63890(param_1 + 0x152);
  puVar1 = param_1 + 0x15d;
  param_1[0x15e] = 0;
  param_1[0x15f] = 0;
  param_1[0x160] = 0;
  param_1[0x15e] = puVar1;
  param_1[0x15f] = 0;
  *(undefined1 *)(param_1 + 0x160) = 0;
  param_1[0x161] = 0;
  *puVar1 = puVar1;
  param_1[0x163] = DAT_0169a414;
  param_1[0x164] = DAT_0169a418;
  param_1[0x165] = DAT_0169a41c;
  param_1[0x166] = 0xffffffff;
  param_1[0x167] = DAT_0169a414;
  param_1[0x168] = DAT_0169a418;
  param_1[0x169] = DAT_0169a41c;
  param_1[0x173] = 0;
  param_1[0x175] = 0;
  param_1[0x176] = 0;
  param_1[0x177] = 0;
  param_1[0x178] = 0;
  param_1[0x179] = 0;
  param_1[0xa8] = 0;
  return param_1;
}
#undef DAT_0169a414
#undef DAT_0169a418
#undef DAT_0169a41c
#define DAT_0169a414 (*(float *)GIMG(0x169a414))
#define DAT_0169a418 (*(float *)GIMG(0x169a418))
#define DAT_0169a41c (*(float *)GIMG(0x169a41c))

// FUN_00cbcaf0 @ 0x00cbcaf0 (SporeApp(V2).c:1405024)
float10 FUN_00cbcaf0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x38);
}

// FUN_00cbcb70 @ 0x00cbcb70 (SporeApp(V2).c:1405032)
undefined4 * FUN_00cbcb70(undefined4 *param_1)
{
  FUN_00cbc930(param_1);
  *param_1 = &PTR_FUN_01476348;
  param_1[1] = &PTR_LAB_01476334;
  param_1[0xd] = &PTR_LAB_01476238;
  param_1[0x42] = &PTR_LAB_01476078;
  param_1[0x141] = &PTR_LAB_0147620c;
  return param_1;
}

// FUN_00cbcc20 @ 0x00cbcc20 (SporeApp(V2).c:1405046)
undefined4 * FUN_00cbcc20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00cbb6f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cbce30 @ 0x00cbce30 (SporeApp(V2).c:1405324) [ci_lift, regvars, stackref]
undefined4 FUN_00cbce30_ghidra(void)
{
  undefined4 stack0x00000010;
  undefined4 stack0x0000001c;
  undefined4 stack0x0000003c;
  undefined4 stack0x000000c0;
  float10 fVar1;
  int iVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fStack00000004;
  float fStack00000008;
  float fStack0000000c;
  float fStack00000010;
  float fStack00000014;
  float fStack00000018;
  float fStack0000001c;
  float fStack00000020;
  float fStack00000024;
  float fStack00000028;
  float fStack0000002c;
  float fStack00000038;
  float in_stack_000000c0;
  float in_stack_000000c4;
  float in_stack_000000c8;
  float in_stack_000000d0;
  float in_stack_000000d4;
  float in_stack_000000d8;
  float in_stack_000000dc;
  float in_stack_000000e0;
  float in_stack_000000e4;
  void *in_stack_000000e8;
  
  iVar2 = FUN_00b3d350();
  fVar6 = FUN_00b7e4d0(iVar2);
  fVar20 = (float)(fVar6 + (float10)80.0);
  fVar7 = (float10)(in_stack_000000dc - in_stack_000000d0);
  fVar8 = (float10)(in_stack_000000e4 - in_stack_000000d8);
  fVar9 = (float10)(in_stack_000000e0 - in_stack_000000d4);
  fVar10 = (float10)1e-08;
  fVar1 = (float10)1;
  fStack00000008 = (float)(fVar1 / SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7 + fVar10));
  fStack00000004 = fStack00000008 * (in_stack_000000dc - in_stack_000000d0);
  fVar11 = fStack00000008 * (in_stack_000000e4 - in_stack_000000d8);
  fStack00000008 = fStack00000008 * (in_stack_000000e0 - in_stack_000000d4);
  fVar7 = (float10)in_stack_000000d4 * (float10)in_stack_000000d4 +
          (float10)in_stack_000000d8 * (float10)in_stack_000000d8 +
          (float10)in_stack_000000d0 * (float10)in_stack_000000d0;
  fStack00000028 = (float)(((fVar6 + (float10)80.0) - SQRT(fVar7)) * (float10)-4.4444445e-05);
  fVar18 = (float)(fVar1 / SQRT(fVar7 + fVar10));
  fVar12 = fVar18 * in_stack_000000d0 * fStack00000004 + fVar18 * in_stack_000000d8 * fVar11 +
           fVar18 * in_stack_000000d4 * fStack00000008;
  fVar11 = fVar11 - fVar12 * fVar18 * in_stack_000000d8;
  fVar6 = (float10)fVar11;
  fStack00000008 = fStack00000008 - fVar12 * fVar18 * in_stack_000000d4;
  fVar7 = (float10)fStack00000008;
  fStack00000004 = fStack00000004 - fVar18 * in_stack_000000d0 * fVar12;
  iVar2 = 0;
  fVar8 = (float10)fStack00000004;
  fStack0000000c = (float)(fVar1 / SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar6 * fVar6 + fVar10));
  fStack00000004 = fStack0000000c * fStack00000004;
  fStack00000008 = fStack0000000c * fStack00000008;
  fStack0000000c = fStack0000000c * fVar11;
  fVar18 = in_stack_000000d8;
  fStack0000002c = fVar20;
  do {
    fVar11 = (float)iVar2 * 12.5;
    fStack00000014 = fStack00000008 * fVar11 + in_stack_000000d4;
    fStack00000018 = fStack0000000c * fVar11 + fVar18;
    fStack00000010 = fStack00000004 * fVar11 + in_stack_000000d0;
    pfVar3 = *(float **)((int)in_stack_000000e8 + 4);
    fStack00000024 = (fVar11 - 150.0) * (fVar11 - 150.0) * fStack00000028 + fVar20;
    fVar11 = 1.0 / SQRT(fStack00000010 * fStack00000010 +
                        fStack00000014 * fStack00000014 + fStack00000018 * fStack00000018 + 1e-08);
    fStack0000001c = fVar11 * fStack00000010 * fStack00000024;
    fStack00000020 = fVar11 * fStack00000014 * fStack00000024;
    fStack00000024 = fVar11 * fStack00000018 * fStack00000024;
    if (pfVar3 < *(float **)((int)in_stack_000000e8 + 8)) {
      *(float **)((int)in_stack_000000e8 + 4) = pfVar3 + 3;
      if (pfVar3 != (float *)0x0) {
        *pfVar3 = fStack0000001c;
        pfVar3[1] = fStack00000020;
        pfVar3[2] = fStack00000024;
        fVar18 = in_stack_000000d8;
      }
    }
    else {
      FUN_004b5ad0(in_stack_000000e8,pfVar3,&stack0x0000001c);
      fVar18 = in_stack_000000d8;
      fVar20 = fStack0000002c;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0xc);
  fVar18 = fVar18 - in_stack_000000e4;
  in_stack_000000d0 = in_stack_000000d0 - in_stack_000000dc;
  in_stack_000000d4 = in_stack_000000d4 - in_stack_000000e0;
  fVar11 = 1.0 / SQRT(in_stack_000000d4 * in_stack_000000d4 +
                      fVar18 * fVar18 + in_stack_000000d0 * in_stack_000000d0 + 1e-08);
  fVar12 = in_stack_000000e0 * in_stack_000000e0 +
           in_stack_000000dc * in_stack_000000dc + in_stack_000000e4 * in_stack_000000e4;
  fStack00000028 = (fStack0000002c - SQRT(fVar12)) * -4.4444445e-05;
  fVar12 = 1.0 / SQRT(fVar12 + 1e-08);
  fVar13 = fVar12 * in_stack_000000dc * fVar11 * in_stack_000000d0 +
           in_stack_000000e4 * fVar12 * fVar11 * fVar18 +
           in_stack_000000e0 * fVar12 * fVar11 * in_stack_000000d4;
  fVar14 = fVar11 * in_stack_000000d0 - fVar12 * in_stack_000000dc * fVar13;
  fVar19 = fVar11 * fVar18 - fVar13 * in_stack_000000e4 * fVar12;
  fVar11 = fVar11 * in_stack_000000d4 - fVar13 * in_stack_000000e0 * fVar12;
  iVar2 = 0;
  fVar18 = 1.0 / SQRT(fVar11 * fVar11 + fVar19 * fVar19 + fVar14 * fVar14 + 1e-08);
  pfVar3 = (float *)&stack0x0000003c;
  do {
    fVar12 = (float)iVar2 * 12.5;
    fVar16 = in_stack_000000e0 + fVar12 * fVar18 * fVar11;
    fVar17 = in_stack_000000e4 + fVar12 * fVar18 * fVar19;
    fVar15 = fVar18 * fVar14 * fVar12 + in_stack_000000dc;
    fVar13 = (fVar12 - 150.0) * (fVar12 - 150.0) * fStack00000028 + fVar20;
    iVar2 = iVar2 + 1;
    fVar12 = 1.0 / SQRT(fVar15 * fVar15 + fVar16 * fVar16 + fVar17 * fVar17 + 1e-08);
    *pfVar3 = fVar12 * fVar15 * fVar13;
    pfVar3[1] = fVar13 * fVar12 * fVar16;
    pfVar3[2] = fVar13 * fVar12 * fVar17;
    pfVar3 = pfVar3 + 3;
  } while (iVar2 < 0xc);
  iVar2 = *(int *)((int)in_stack_000000e8 + 4);
  fStack00000010 = *(float *)(iVar2 + -0xc);
  fStack00000014 = *(float *)(iVar2 + -8);
  fStack00000018 = *(float *)(iVar2 + -4);
  do {
    fStack00000004 = in_stack_000000c0 - fStack00000010;
    fStack00000008 = in_stack_000000c4 - fStack00000014;
    fStack0000000c = in_stack_000000c8 - fStack00000018;
    fVar11 = SQRT(fStack00000008 * fStack00000008 +
                  fStack0000000c * fStack0000000c + fStack00000004 * fStack00000004);
    fVar12 = 1.0 / fVar11;
    fVar18 = 1.0 / SQRT(fStack00000014 * fStack00000014 + fStack00000018 * fStack00000018 +
                        fStack00000010 * fStack00000010 + 1e-08);
    fStack00000038 = fVar18 * fStack00000018;
    fVar13 = fVar18 * fStack00000010 * fStack00000004 * fVar12 +
             fStack00000038 * fVar12 * fStack0000000c +
             fVar18 * fStack00000014 * fVar12 * fStack00000008;
    fStack0000001c = fStack00000004 * fVar12 - fVar18 * fStack00000010 * fVar13;
    fStack00000024 = fVar12 * fStack0000000c - fVar13 * fStack00000038;
    fStack00000020 = fVar12 * fStack00000008 - fVar13 * fVar18 * fStack00000014;
    fVar18 = 1.0 / SQRT(fStack00000020 * fStack00000020 +
                        fStack00000024 * fStack00000024 + fStack0000001c * fStack0000001c + 1e-08);
    fStack00000018 = fVar18 * fStack00000024 * 16.0 + fStack00000018;
    fStack00000014 = fVar18 * fStack00000020 * 16.0 + fStack00000014;
    fStack00000010 = fVar18 * fStack0000001c * 16.0 + fStack00000010;
    pfVar3 = *(float **)((int)in_stack_000000e8 + 4);
    fVar18 = 1.0 / SQRT(fStack00000010 * fStack00000010 +
                        fStack00000014 * fStack00000014 + fStack00000018 * fStack00000018 + 1e-08);
    fStack00000010 = fVar18 * fStack00000010 * fVar20;
    fStack00000014 = fVar18 * fStack00000014 * fVar20;
    fStack00000018 = fVar18 * fStack00000018 * fVar20;
    if (pfVar3 < *(float **)((int)in_stack_000000e8 + 8)) {
      *(float **)((int)in_stack_000000e8 + 4) = pfVar3 + 3;
      if (pfVar3 != (float *)0x0) {
        *pfVar3 = fStack00000010;
        pfVar3[1] = fStack00000014;
        pfVar3[2] = fStack00000018;
      }
    }
    else {
      FUN_004b5ad0(in_stack_000000e8,pfVar3,&stack0x00000010);
      fVar20 = fStack0000002c;
    }
  } while (33.6 <= fVar11);
  puVar5 = &stack0x000000c0;
  iVar2 = 0xc;
  do {
    puVar4 = *(undefined4 **)((int)in_stack_000000e8 + 4);
    if (puVar4 < *(undefined4 **)((int)in_stack_000000e8 + 8)) {
      *(undefined4 **)((int)in_stack_000000e8 + 4) = puVar4 + 3;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *puVar5;
        puVar4[1] = puVar5[1];
        puVar4[2] = puVar5[2];
      }
    }
    else {
      puVar4 = (undefined4 *)FUN_004b5ad0(in_stack_000000e8,puVar4,puVar5);
    }
    puVar5 = puVar5 + -3;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}

// FUN_00cbd620 @ 0x00cbd620 (SporeApp(V2).c:1405530) [ci_lift, frame, regvars, vcall_this]
#undef _DAT_0169aa70
#define _DAT_0169aa70 (*(undefined4 *)GIMG(0x169aa70))
uint FUN_00cbd620_ghidra(int *param_1, int *param_2, void *param_3, double param_4_, double param_5_, double param_6_)
{
  GHIDRA_FRAME(0x48);
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  uint extraout_EAX;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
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
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if ((_DAT_0169aa70 & 1) == 0) {
    DAT_0169aa6c = DAT_0157d35c * 0.5;
    _DAT_0169aa70 = _DAT_0169aa70 | 1;
  }
  pfVar3 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  fStack_48 = *pfVar3;
  fStack_44 = pfVar3[1];
  fStack_40 = pfVar3[2];
  if (param_2 == (int *)0x0) {
    fStack_18 = param_4;
    fStack_14 = param_5;
  }
  else {
    pfVar3 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
    fStack_18 = *pfVar3 + param_4;
    fStack_14 = pfVar3[1] + param_5;
    param_6 = pfVar3[2] + param_6;
  }
  fStack_30 = fStack_18;
  fStack_2c = fStack_14;
  pfVar3 = &fStack_30;
  pfVar12 = &fStack_48;
  fStack_28 = param_6;
  fStack_10 = param_6;
  iVar4 = FUN_00b3d350();
  fVar5 = FUN_00b81470(iVar4,pfVar12,pfVar3);
  if (fVar5 < (float10)200.0) {
    return extraout_EAX & 0xffffff00;
  }
  fStack_10 = fStack_28 - fStack_40;
  fStack_14 = fStack_2c - fStack_44;
  fVar10 = fStack_30 - fStack_48;
  fStack_24 = fVar10 * 0.5 + fStack_48;
  fStack_1c = fStack_10 * 0.5 + fStack_40;
  fStack_20 = fStack_14 * 0.5 + fStack_44;
  fVar11 = (float)((float10)1 /
                  SQRT((float10)fStack_14 * (float10)fStack_14 +
                       (float10)fStack_10 * (float10)fStack_10 + (float10)fVar10 * (float10)fVar10 +
                       (float10)1e-08));
  fVar5 = (float10)fStack_24;
  fVar6 = (float10)fStack_1c;
  fVar10 = fVar11 * fVar10;
  fStack_14 = fStack_14 * fVar11;
  fStack_10 = fStack_10 * fVar11;
  fVar7 = (float10)fStack_20;
  fVar9 = (float10)1 / SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5 + (float10)1e-08);
  fStack_3c = (float)(fVar9 * fVar5);
  fStack_38 = (float)(fVar7 * fVar9);
  fStack_34 = (float)(fVar6 * fVar9);
  iVar4 = 0x40;
  fVar5 = SQRT((fVar6 - (float10)fStack_40) * (fVar6 - (float10)fStack_40) +
               (fVar5 - (float10)fStack_48) * (fVar5 - (float10)fStack_48) +
               (fVar7 - (float10)fStack_44) * (fVar7 - (float10)fStack_44));
  fVar6 = (float10)DAT_0169aa6c;
  fVar7 = (float10)fpatan(fVar6,(float10)1);
  fVar7 = fVar7 * fVar5;
  fVar11 = (float)fVar7;
  fVar9 = (float10)fcos(fVar6);
  fStack_24 = fStack_3c * fVar11 + fStack_24;
  fStack_20 = fStack_38 * fVar11 + fStack_20;
  fStack_1c = fStack_34 * fVar11 + fStack_1c;
  param_1 = (int *)ghidra_f2p((DAT_0157d364 + DAT_0169aa6c));
  fVar11 = DAT_0169aa6c * 2.0 + DAT_0157d364;
  fVar6 = (float10)fsin(fVar6);
  fStack_18 = fVar10;
  do {
    fVar8 = (float10)fcos((float10)ghidra_p2f((void *)(param_1)));
    pfVar3 = *(float **)((int)param_3 + 4);
    fVar1 = (float)(fVar8 * (float10)(float)(fVar5 / fVar9));
    fVar8 = (float10)fsin((float10)ghidra_p2f((void *)(param_1)));
    fVar2 = (float)(fVar8 * (float10)(float)(fVar7 / fVar6));
    fStack_c = fVar10 * fVar1 + fStack_24 + fStack_3c * fVar2;
    fStack_8 = fStack_14 * fVar1 + fStack_20 + fStack_38 * fVar2;
    fStack_4 = fStack_10 * fVar1 + fStack_1c + fStack_34 * fVar2;
    if (pfVar3 < *(float **)((int)param_3 + 8)) {
      *(float **)((int)param_3 + 4) = pfVar3 + 3;
      if (pfVar3 != (float *)0x0) {
        *pfVar3 = fStack_c;
        pfVar3[1] = fStack_8;
        pfVar3[2] = fStack_4;
      }
    }
    else {
      pfVar3 = (float *)FUN_004b5ad0(param_3,pfVar3,&fStack_c);
      fVar10 = fStack_18;
    }
    param_1 = (int *)ghidra_f2p((ghidra_p2f((void *)(param_1)) - fVar11 * 0.015625));
    if (ghidra_p2f((void *)(param_1)) < 0.0) {
      param_1 = (int *)ghidra_f2p((DAT_0169aa28 + ghidra_p2f((void *)(param_1))));
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return CONCAT31((int3)((uint)pfVar3 >> 8),1);
}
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
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef _DAT_0169aa70

// FUN_00cc0870 @ 0x00cc0870 (SporeApp(V2).c:1406776) [ci_lift, frame, regvars, vcall_this]
void FUN_00cc0870_ghidra(void *this, undefined4 param_1, int *param_2, float *param_3)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  int **ppiVar6;
  int iVar7;
  void *this_00;
  undefined4 uVar8;
  undefined4 *puVar9;
  float10 fVar10;
  undefined4 unaff_retaddr;
  float fVar11;
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  piVar1 = param_2;
  local_24 = 0;
  *(undefined4 *)((int)this + 0x224) = 5;
  if (param_2 == (int *)0x0) {
    *(float *)((int)this + 0x59c) = *param_3;
    *(float *)((int)this + 0x5a0) = param_3[1];
    *(float *)((int)this + 0x5a4) = param_3[2];
    local_20 = *param_3;
    local_1c = param_3[1];
    local_18 = param_3[2];
  }
  else {
    *(undefined4 *)((int)this + 0x598) = *(undefined4 *)(*(int *)((int)this + 0x518) + 0x11c);
    piVar3 = *(int **)((int)this + 0x5d8);
    if (param_2 != piVar3) {
      (**(code **)(*param_2 + 0xbc))((void *)(param_2));
      *(int **)((int)this + 0x5d8) = piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
      }
    }
    piVar3 = (int *)(**(code **)(*piVar1 + 0xb8))((void *)(piVar1), &PTR_LAB_013f94d4);
    pfVar4 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    pfVar5 = (float *)(**(code **)(*piVar3 + 0x28))((void *)(piVar3), &local_24,*(undefined4 *)((int)this + 0x598));
    local_20 = *pfVar5 - *pfVar4;
    local_1c = pfVar5[1] - pfVar4[1];
    local_18 = pfVar5[2] - pfVar4[2];
  }
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  if (*(int *)(*(int *)((int)this + 0x518) + 0x114) == 0) {
    piVar3 = (int *)((int)this + 0x34);
    local_24 = 1;
    param_2 = piVar3;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
    }
    ppiVar6 = &param_2;
  }
  else {
    ppiVar6 = (int **)(*(int *)((int)this + 0x518) + 0x114);
    piVar3 = param_2;
  }
  piVar2 = *ppiVar6;
  if (((local_24 & 1) != 0) && (piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
  }
  iVar7 = *(int *)((int)this + 0x518);
  fVar10 = FUN_0104bda0(iVar7);
  fVar11 = (float)fVar10;
  iVar7 = FUN_00cb36e0(iVar7);
  FUN_00cbf120(piVar2,piVar1,local_14,local_20,local_1c,local_18,iVar7,fVar11);
  iVar7 = local_14[0];
  piVar1 = (int *)((int)this + 0x34);
  (**(code **)(*(int *)((int)this + 0x34) + 0x38))((void *)((int)this + 0x34), local_14[0]);
  this_00 = (void *)DoAllocateBuckets_e68c90(0x50,"Simulator/cPathFollowingLocomotion",0);
  if (this_00 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    uVar8 = FUN_0104bd90(*(int *)((int)this + 0x518));
    piVar3 = FUN_00cbaf00(this_00,(int *)&local_18,uVar8);
  }
  piVar2 = *(int **)((int)this + 0x51c);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)this + 0x51c) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_00c421b0(piVar1,*(int **)((int)this + 0x51c));
  *(undefined4 *)((int)this + 0x58c) = *(undefined4 *)(local_14[0] + -0xc);
  *(undefined4 *)((int)this + 0x590) = *(undefined4 *)(local_14[0] + -8);
  *(undefined4 *)((int)this + 0x594) = *(undefined4 *)(local_14[0] + -4);
  (**(code **)(*piVar1 + 0xc4))((void *)(piVar1), unaff_retaddr,0);
  *(undefined4 *)((int)this + 0x544) = 0;
  FUN_00bc3130((int)this + 0x548);
  puVar9 = (undefined4 *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  *(undefined4 *)((int)this + 0x520) = *puVar9;
  *(undefined4 *)((int)this + 0x524) = puVar9[1];
  *(undefined4 *)((int)this + 0x528) = puVar9[2];
  if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
    FUN_00f47380(iVar7);
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_00cc15b0 @ 0x00cc15b0 (SporeApp(V2).c:1406891) [ci_lift, frame, regvars, vcall_this]
int * FUN_00cc15b0_ghidra(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0xb0);
  int *piVar1;
  int iVar2;
  void *pvVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  void *unaff_retaddr;
#define piStack_b0 GHIDRA_FVAR(int *, 0xb0)
#define piStack_ac GHIDRA_FVAR(int *, 0xac)
#define piStack_a8 GHIDRA_FVAR(int *, 0xa8)
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define local_80 GHIDRA_FARR(int, [32], 0x80)
  
  pvVar3 = param_1;
  if ((param_2 != (int *)0x0) && (iVar2 = FUN_008e7f80((int)param_2), iVar2 != 2)) {
    iVar2 = (**(code **)(*param_2 + 0x5c))((void *)(param_2), 0x436f315);
    if ((iVar2 != 0) && (pvVar3 = (void *)FUN_00bce5c0(iVar2), pvVar3 == unaff_retaddr)) {
      return param_2;
    }
    piVar4 = (int *)(**(code **)(*param_2 + 0x5c))((void *)(param_2), 0xe9cb8ba);
    pvVar3 = unaff_retaddr;
    if ((piVar4 != (int *)0x0) &&
       (pvVar5 = (void *)(**(code **)(*piVar4 + 0x84))((void *)(piVar4)), pvVar5 == unaff_retaddr)) {
      return param_2;
    }
  }
  local_98 = local_80;
  local_94 = local_98;
  FUN_00be5700(pvVar3,&local_98);
  if (local_98 != local_94) {
    do {
      iVar2 = FUN_00a68fb0(&DAT_01601760,(int)local_94 - (int)local_98 >> 2);
      if (local_98[iVar2] == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(local_98[iVar2] + 0x588);
      }
      iVar6 = FUN_008e7f80((int)piVar4);
      if (iVar6 == 0) {
        FUN_008e2b20((int *)&local_98);
        return piVar4;
      }
      piVar8 = (int *)local_94[-1];
      piVar4 = local_98 + iVar2;
      piVar1 = (int *)*piVar4;
      if (piVar8 != piVar1) {
        if (piVar8 != (int *)0x0) {
          (**(code **)*piVar8)((void *)(piVar8));
        }
        *piVar4 = (int)piVar8;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      uVar7 = (int)local_94 - (int)local_98 >> 2;
      uVar9 = uVar7 - 1;
      if (uVar7 < uVar9) {
        piStack_b0 = (int *)0x0;
        FUN_00cbc200(&local_98,local_94,(void *)(uVar9 - uVar7),(int *)&piStack_b0);
      }
      else {
        FUN_00e25bd0(&local_98,local_98 + uVar9,local_94);
      }
    } while (local_98 != local_94);
  }
  piVar8 = (int *)FUN_00c8e810((int)pvVar3);
  FUN_00b93c60(&piStack_ac,piVar8[1] - *piVar8 >> 2);
  piVar4 = piStack_ac;
  FUN_00829110((int *)&piStack_b0,(int *)*piVar8,(int *)piVar8[1],(int)piStack_ac);
  piStack_a8 = piStack_b0;
  if (piVar4 != piStack_b0) {
    do {
      uVar9 = (int)piStack_a8 - (int)piVar4 >> 2;
      iVar2 = FUN_00a68fb0(&DAT_01601760,uVar9);
      piVar8 = (int *)piVar4[iVar2];
      iVar6 = (**(code **)(*piVar8 + 0x38))((void *)(piVar8));
      if ((iVar6 != 0x1007ae63) && (iVar6 = FUN_008e7f80((int)(piVar8 + 0x48)), iVar6 == 0)) {
        piVar8 = piVar8 + 0x48;
        goto LAB_00cc186d;
      }
      piStack_b0 = (int *)piVar4[iVar2];
      piVar8 = (int *)piStack_a8[-1];
      if (piVar8 != piStack_b0) {
        if (piVar8 != (int *)0x0) {
          (**(code **)*piVar8)((void *)(piVar8));
        }
        piVar4[iVar2] = (int)piVar8;
        if (piStack_b0 != (int *)0x0) {
          (**(code **)(*piStack_b0 + 4))((void *)(piStack_b0));
        }
      }
      uVar7 = uVar9 - 1;
      if (uVar9 < uVar7) {
        piStack_b0 = (int *)0x0;
        FUN_00babb70(&piStack_ac,piStack_a8,(void *)(uVar7 - uVar9),(int *)&piStack_b0);
      }
      else {
        FUN_00e25bd0(&piStack_ac,piVar4 + uVar7,piStack_a8);
      }
      pvVar3 = param_1;
      piVar4 = piStack_ac;
    } while (piStack_ac != piStack_a8);
  }
  iVar2 = FUN_00bd9b40((int)pvVar3);
  if (iVar2 == 0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)(iVar2 + 0x120);
  }
LAB_00cc186d: ;
  FUN_00ae6970((int *)&piStack_ac);
  FUN_008e2b20((int *)&local_98);
  return piVar8;
}
#undef piStack_b0
#undef piStack_ac
#undef piStack_a8
#undef local_98
#undef local_94
#undef local_80

// FUN_00cc1c30 @ 0x00cc1c30
/* GHIDRA-STUB: body failed to compile as C: lvalue required as decrement operand @@ fVar18 = --(fVar21 * fVar18); */
undefined4 FUN_00cc1c30_ghidra(void *param_1)
{
  ghidra_unimplemented("FUN_00cc1c30_ghidra");
  return (undefined4)0;
}
#if 0
  int *piVar1;
  char cVar2;
  void *pvVar3;
  char *pcVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  float *pfVar8;
  int *piVar9;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar10;
  int iVar11;
  undefined4 *puVar12;
  float10 fVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  ulonglong uVar22;
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  ushort uStack_68;
  short sStack_66;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 auStack_54 [9];
  float afStack_30 [3];
  float afStack_24 [9];
  
  iVar11 = (int)param_1 + 0x548;
  cVar2 = FUN_00feba90(iVar11);
  if (cVar2 == '\0') {
    FUN_00bc3130(iVar11);
    pvVar3 = (void *)FUN_00b3d300();
    pcVar4 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
    FUN_01011cc0((void *)((int)param_1 + 0x5dc),(int *)(pcVar4 + 4));
  }
  uVar22 = FUN_00bc3190(iVar11);
  fVar13 = (-(float10)(longlong)((uVar22 >> 0x20 & 0x80000000) << 0x20) +
           (float10)(uVar22 & 0x7fffffffffffffff)) * (float10)0.001;
  if ((float10)20.0 <= fVar13) {
    if (*(int **)((int)param_1 + 0x5cc) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x5cc) + 0xc))(0);
      piVar9 = *(int **)((int)param_1 + 0x5cc);
      *(undefined4 *)((int)param_1 + 0x5cc) = 0;
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))();
      }
    }
    *(undefined4 *)((int)param_1 + 0x544) = 2;
    FUN_00e25bd0((undefined4 *)((int)param_1 + 0x5dc),*(int **)((int)param_1 + 0x5dc),
                 *(int **)((int)param_1 + 0x5e0));
    uVar10 = extraout_var_00;
  }
  else {
    piVar9 = (int *)((int)param_1 + 0x5cc);
    if (*(int *)((int)param_1 + 0x5cc) == 0) {
      uVar5 = FUN_0104bf10(*(int *)((int)param_1 + 0x518));
      piVar6 = (int *)FUN_0067ddd0();
      piVar1 = (int *)*piVar9;
      if (piVar1 != (int *)0x0) {
        *piVar9 = 0;
        (**(code **)(*piVar1 + 4))();
      }
      cVar2 = (**(code **)(*piVar6 + 0x2c))(uVar5,0,piVar9);
      if (cVar2 != '\0') {
        FUN_00434040(&uStack_68);
        puVar7 = (undefined4 *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))();
        uStack_64 = *puVar7;
        uStack_60 = puVar7[1];
        uStack_5c = puVar7[2];
        uStack_68 = uStack_68 | 4;
        sStack_66 = sStack_66 + 1;
        pfVar8 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))();
        fStack_80 = *pfVar8;
        fStack_78 = 1.0 / SQRT(fStack_80 * fStack_80 + pfVar8[1] * pfVar8[1] + pfVar8[2] * pfVar8[2]
                              );
        fStack_80 = fStack_78 * fStack_80;
        fStack_7c = pfVar8[1] * fStack_78;
        fStack_78 = pfVar8[2] * fStack_78;
        pfVar8 = (float *)FUN_006985b0(afStack_30,&fStack_80);
        fStack_74 = *pfVar8;
        fStack_6c = 1.0 / SQRT(fStack_74 * fStack_74 + pfVar8[1] * pfVar8[1] + pfVar8[2] * pfVar8[2]
                              );
        fStack_74 = fStack_6c * fStack_74;
        fStack_70 = pfVar8[1] * fStack_6c;
        fStack_6c = pfVar8[2] * fStack_6c;
        puVar7 = (undefined4 *)FUN_0069b440(afStack_24,&fStack_74,&fStack_80);
        puVar12 = auStack_54;
        for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
          *puVar12 = *puVar7;
          puVar7 = puVar7 + 1;
          puVar12 = puVar12 + 1;
        }
        uStack_68 = uStack_68 | 2;
        sStack_66 = sStack_66 + 1;
        (**(code **)(**(int **)((int)param_1 + 0x5cc) + 0x18))(&uStack_68);
        (**(code **)(**(int **)((int)param_1 + 0x5cc) + 8))(0);
        if (*(int *)((int)param_1 + 0x538) == 0xb) {
          pfVar8 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))();
          pvVar3 = (void *)FUN_00b3d300();
          piVar9 = (int *)FUN_00ace2c0(pvVar3);
          pvVar3 = (void *)FUN_00ac9310(piVar9,pfVar8);
          if (pvVar3 != (void *)0x0) {
            FUN_00bda120(pvVar3,*(int **)((int)param_1 + 0x5cc));
          }
        }
      }
    }
    fVar13 = (float10)fcos((float10)(float)fVar13 * (float10)0.05 * (float10)DAT_0157d364);
    pfVar8 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))();
    fVar18 = *pfVar8;
    fVar20 = pfVar8[2];
    fVar21 = 1.0 / SQRT(fVar18 * fVar18 + pfVar8[1] * pfVar8[1] + pfVar8[2] * pfVar8[2] + 1e-08);
    fVar19 = pfVar8[1];
    iVar11 = FUN_00b3d350();
    fVar14 = FUN_00b7e4d0(iVar11);
    fVar17 = (float)(fVar14 * (float10)(float)(((float10)1 - fVar13) * (float10)0.5) * (float10)2.3)
    ;
    pfVar8 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))();
    fVar15 = *pfVar8 + -(fVar21 * fVar18) * fVar17;
    fVar16 = pfVar8[1] + -(fVar19 * fVar21) * fVar17;
    fVar17 = pfVar8[2] + -(fVar20 * fVar21) * fVar17;
    fVar18 = --(fVar21 * fVar18);
    fVar19 = --(fVar19 * fVar21);
    fVar20 = --(fVar20 * fVar21);
    piVar9 = (int *)(**(code **)(**(int **)((int)param_1 + 0x518) + 0x18))();
    iVar11 = *piVar9;
    if (((iVar11 == DAT_0169a8f0) && (piVar9[1] == DAT_0169a8f4)) && (piVar9[2] == DAT_0169a8f8)) {
      uVar5 = FUN_00cc1890(param_1,fVar15,fVar16,fVar17,fVar18,fVar19,fVar20);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    if (((iVar11 == DAT_0169a8e4) && (piVar9[1] == DAT_0169a8e8)) && (piVar9[2] == DAT_0169a8ec)) {
      uVar5 = FUN_00cc0700(fVar15,fVar16,fVar17,fVar18,fVar19,fVar20);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    if (((iVar11 == DAT_0169a89c) && (piVar9[1] == DAT_0169a8a0)) && (piVar9[2] == DAT_0169a8a4)) {
      uVar5 = FUN_00cbc3c0(param_1,fVar15,fVar16,fVar17,fVar18,fVar19,fVar20);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    cVar2 = FUN_004eb930(piVar9,&DAT_0169a908);
    uVar10 = extraout_var;
    if (cVar2 != '\0') {
      uVar5 = FUN_00cbc7f0(param_1,fVar15,fVar16,fVar17,fVar18,fVar19,fVar20);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
  }
  return CONCAT31(uVar10,1);
#endif

// FUN_00cc22c0 @ 0x00cc22c0 (SporeApp(V2).c:1407307) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00cc22c0_ghidra(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float *pfVar9;
  char *pcVar10;
  undefined *puVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  float10 fVar15;
  float fVar16;
  uint uVar17;
#define local_72 GHIDRA_FVAR(byte, 0x72)
#define afStack_6c GHIDRA_FARR(float, [4], 0x6c)
#define afStack_5c GHIDRA_FARR(float, [9], 0x5c)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define afStack_24 GHIDRA_FARR(float, [9], 0x24)
  
  FUN_00b3d240();
  if (param_1 == 0) {
    if ((((param_2 == (int *)0x0) || (iVar4 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0xb033b403), iVar4 == 0)
         ) || (*(int *)(iVar4 + 0x714) != 0)) ||
       (iVar4 = FUN_0104bef0(*(int *)((int)this + 0x518)), iVar4 == 0)) {
      uVar3 = EA_UTFWinExtras_WinXHTML_GetDocument(*(int *)((int)this + 0x518));
    }
    else {
      uVar3 = FUN_0104bef0(*(int *)((int)this + 0x518));
    }
  }
  else if ((param_1 == 1) || (param_1 != 2)) {
    uVar3 = FUN_0104bf10(*(int *)((int)this + 0x518));
  }
  else {
    uVar3 = FUN_0104bf20(*(int *)((int)this + 0x518));
  }
  local_72 = 0;
  bVar2 = false;
  if (*(int *)((int)this + 0x518) != 0) {
    iVar4 = FUN_0104c100(*(int *)((int)this + 0x518));
    if (iVar4 == 0xeb54070) {
      bVar2 = true;
    }
    else {
      local_72 = FUN_0104cd00(*(int *)((int)this + 0x518));
    }
  }
  piVar1 = *(int **)((int)this + 0x5cc);
  piVar12 = (int *)((int)this + 0x5cc);
  *piVar12 = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (param_2 == (int *)0x0) {
    pvVar5 = (void *)0x0;
  }
  else {
    pvVar5 = (void *)(**(code **)(*param_2 + 0xc))((void *)(param_2), &PTR_LAB_013f94d4);
  }
  if ((param_1 == 0) && (pvVar5 != (void *)0x0)) {
    piVar6 = (int *)FUN_00bfcc80(pvVar5,uVar3);
    piVar1 = (int *)*piVar12;
    if (piVar6 != piVar1) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *piVar12 = (int)piVar6;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  else {
    piVar6 = (int *)FUN_0067ddd0();
    piVar1 = (int *)*piVar12;
    if (piVar1 != (int *)0x0) {
      *piVar12 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), uVar3,0,piVar12);
  }
  if (*piVar12 != 0) {
    uStack_34 = DAT_0169aa18;
    uStack_30 = DAT_0169aa1c;
    sStack_36 = 0;
    uStack_2c = DAT_0169aa20;
    uStack_38 = 0;
    fStack_28 = 1.0;
    FUN_0041cb40(afStack_24,&DAT_0169a9f4);
    piVar12 = (int *)((int)this + 0x34);
    puVar7 = (undefined4 *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
    uStack_34 = *puVar7;
    uStack_30 = puVar7[1];
    uStack_2c = puVar7[2];
    uStack_38 = uStack_38 | 4;
    sStack_36 = sStack_36 + 1;
    if (local_72 == 0) {
      if (bVar2) {
        pfVar8 = (float *)((int)this + 0x5a8);
      }
      else {
        pfVar8 = (float *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
        pfVar9 = (float *)(**(code **)(*piVar12 + 0x5c))((void *)(piVar12), afStack_6c);
        pfVar8 = (float *)FUN_0069b440(afStack_5c,pfVar9,pfVar8);
      }
    }
    else {
      uVar3 = (**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
      pfVar8 = afStack_6c;
      pvVar5 = (void *)FUN_00b3d350();
      pfVar8 = (float *)FUN_00b7f190(pvVar5,pfVar8,uVar3);
      pfVar8 = FUN_004a9b40(afStack_5c,pfVar8);
    }
    pfVar9 = afStack_24;
    for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pfVar9 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar9 = pfVar9 + 1;
    }
    uStack_38 = uStack_38 | 2;
    sStack_36 = sStack_36 + 1;
    iVar4 = FUN_01021080();
    if (iVar4 != 0) {
      fVar15 = (float10)(**(code **)(**(int **)(*(int *)((int)this + 0x518) + 0x114) + 0x34))((void *)(*(int *)(*(int *)((int)this + 0x518) + 0x114)));
      fStack_28 = (float)fVar15;
      sStack_36 = sStack_36 + 1;
    }
    iVar4 = FUN_0104c100(*(int *)((int)this + 0x518));
    if (iVar4 == -0x13bc64c1) {
      pfVar8 = afStack_6c;
      pvVar5 = (void *)FUN_01021300();
      FUN_00c32cd0(pvVar5,pfVar8);
      (**(code **)(**(int **)((int)this + 0x5cc) + 0x40))((void *)(*(int *)((int)this + 0x5cc)), 5,afStack_6c,1);
    }
    (**(code **)(**(int **)((int)this + 0x5cc) + 0x18))((void *)(*(int *)((int)this + 0x5cc)), &uStack_38);
    (**(code **)(**(int **)((int)this + 0x5cc) + 8))((void *)(*(int *)((int)this + 0x5cc)), 0);
    if (*(int *)((int)this + 0x538) == 0xb) {
      pvVar5 = (void *)FUN_00b3d300();
      pcVar10 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,
                             0x18c43e8);
      pfVar8 = (float *)(**(code **)(*piVar12 + 0x2c))((void *)(piVar12));
      pvVar5 = (void *)FUN_00ac9310((int *)(pcVar10 + 4),pfVar8);
      if (pvVar5 != (void *)0x0) {
        FUN_00bda120(pvVar5,*(int **)((int)this + 0x5cc));
      }
    }
  }
  iVar4 = *(int *)((int)this + 0x538);
  if (((iVar4 == 0xe) || (iVar4 == 0xf)) || (iVar4 == 10)) {
    pfVar8 = (float *)(**(code **)(*(int *)((int)this + 0x34) + 0x2c))((void *)((int)this + 0x34));
    pvVar5 = (void *)FUN_00b3d480();
    FUN_00ac8530(pvVar5,pfVar8);
  }
  puVar11 = (undefined *)FUN_00b5b800();
  if (puVar11 == &DAT_01654c10) {
    iVar4 = (**(code **)(*(int *)((int)this + 0x504) + 0x18))((void *)((int)this + 0x504));
    if (iVar4 == 0) {
      iVar14 = *(int *)((int)this + 0x34);
      iVar13 = -1;
    }
    else {
      piVar12 = (int *)(**(code **)(*(int *)((int)this + 0x504) + 0x18))((void *)((int)this + 0x504));
      iVar13 = (**(code **)(*piVar12 + 0x10))((void *)(piVar12));
      iVar14 = *(int *)((int)this + 0x34);
    }
    uVar17 = (uint)(iVar4 == 0);
    fVar16 = *(float *)((int)this + 0x534);
    pfVar8 = (float *)(**(code **)(iVar14 + 0x2c))();
    FUN_00c03260();
    FUN_00f315a0(pfVar8,fVar16,uVar17,iVar13);
  }
  return;
}
#undef local_72
#undef afStack_6c
#undef afStack_5c
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef fStack_28
#undef afStack_24

// FUN_00cc26a0 @ 0x00cc26a0 (SporeApp(V2).c:1407495) [code_label, vcall_this]
void * FUN_00cc26a0(double param_1_, double param_2_, double param_3_, int param_4_, int param_5_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  char param_4 = (char)param_4_;
  char param_5 = (char)param_5_;
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  bool bVar2;
  void *pvVar3;
  char *pcVar4;
  uint *puVar5;
  float *pfVar6;
  int iVar7;
  void *pvVar8;
  float fVar9;
  int local_10;
  void *local_c;
  float local_8;
  
  pvVar3 = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
  iVar7 = *(int *)(pcVar4 + 8) - *(int *)(pcVar4 + 4) >> 2;
  local_c = (void *)0x0;
  local_8 = 0.0;
  local_10 = 0;
  pvVar3 = (void *)0x0;
  if (0 < iVar7) {
    do {
      pvVar3 = *(void **)(*(int *)(pcVar4 + 4) + local_10 * 4);
      iVar1 = *(int *)((int)pvVar3 + 0x714);
      bVar2 = FUN_00c38990(pvVar3,1);
      if ((!bVar2) &&
         ((*(int *)((int)pvVar3 + 0x6c8) == 0 ||
          (puVar5 = FUN_00bc96a0((void *)(*(int *)((int)pvVar3 + 0x6c8) + 8),8,0),
          puVar5 == (uint *)0x0)))) {
        pvVar8 = (void *)0x0;
        if ((param_5 != '\0') && (((iVar1 == 2 || (iVar1 == 4)) || (iVar1 == 5)))) {
          pvVar8 = pvVar3;
        }
        if ((param_4 != '\0') && ((iVar1 == 0 || (iVar1 == 3)))) {
          pvVar8 = pvVar3;
        }
        if (pvVar8 != (void *)0x0) {
          pfVar6 = (float *)(**(code **)(*(int *)((int)pvVar8 + 0x34) + 0x2c))((void *)((int)pvVar8 + 0x34));
          fVar9 = (param_3 - pfVar6[2]) * (param_3 - pfVar6[2]) +
                  (param_2 - pfVar6[1]) * (param_2 - pfVar6[1]) +
                  (param_1 - *pfVar6) * (param_1 - *pfVar6);
          if ((local_c == (void *)0x0) || (fVar9 < local_8)) {
            local_c = pvVar8;
            local_8 = fVar9;
          }
        }
      }
      local_10 = local_10 + 1;
      pvVar3 = local_c;
    } while (local_10 < iVar7);
  }
  return pvVar3;
}

// FUN_00cc28c0 @ 0x00cc28c0 (SporeApp(V2).c:1407554)
undefined4 * FUN_00cc28c0(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  *(undefined1 *)((int)param_1 + 0x3a) = 0;
  *(undefined1 *)((int)param_1 + 0x3b) = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined1 *)((int)param_1 + 0x3d) = 0;
  *param_1 = &PTR_FUN_014767c8;
  return param_1;
}

// FUN_00cc2980 @ 0x00cc2980 (SporeApp(V2).c:1407571) [ci_lift, frame, vcall_this]
int * FUN_00cc2980_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  float10 fVar7;
  int **ppiVar8;
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  uStack_1c = 0;
  piStack_20 = (int *)0x0;
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x38,"Simulator/cDefaultToolProjectileView",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    FUN_00e92af0(piVar1);
    *piVar1 = (int)&PTR_FUN_014606d0;
  }
  if (param_1 != (int *)0x0) {
    uStack_1c = 0x24270c4;
    piStack_20 = (int *)0xcc29ce;
    iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
    if (iVar2 != 0) {
      piStack_20 = param_1;
      (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
      *(undefined1 *)(piVar1 + 0xd) = 0;
      iVar3 = FUN_00c9c2b0(*(int *)(iVar2 + 0x518));
      if (iVar3 != 0) {
        iVar3 = FUN_00c9c2b0(*(int *)(iVar2 + 0x518));
        Simulator_cSpatialObject_CreateAndStartEffect((void *)piVar1[3],iVar3,0,0x500f162);
        if ((iVar3 == 0x203c5a15) || (iVar3 == -0x66dc7852)) {
          iVar3 = 0x45000000;
        }
        else {
          iVar3 = 0x44800000;
        }
        FUN_00c88a00((void *)piVar1[3],0x500f162,iVar3);
      }
      iVar3 = FUN_0104bf50(*(int *)(iVar2 + 0x518));
      if (iVar3 != 0) {
        *(undefined1 *)((int)piVar1 + 0x35) = 0;
        iVar3 = FUN_0104bf50(*(int *)(iVar2 + 0x518));
        Simulator_cSpatialObject_CreateAndStartEffect((void *)piVar1[3],iVar3,0,0x6565ae1);
        FUN_00c88a00((void *)piVar1[3],0x6565ae1,0x44800000);
        iVar3 = FUN_00c9c2b0(*(int *)(iVar2 + 0x518));
        if (((iVar3 == 0x79c7d671) || (iVar3 == -0x66dc7852)) || (iVar3 == -0x1726a04c)) {
          *(undefined1 *)((int)piVar1 + 0x35) = 1;
        }
      }
      fVar7 = (float10)(**(code **)(*(int *)(iVar2 + 0x504) + 0x1c))((void *)(iVar2 + 0x504));
      fStack_4 = (float)fVar7;
      piVar4 = (int *)FUN_00c888e0((void *)piVar1[3],0x500f162);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x44))((void *)(piVar4), 1,&fStack_4,1);
        iVar3 = FUN_0104bd80(*(int *)(iVar2 + 0x518));
        if (iVar3 == -0x17ef2afb) {
          iVar3 = (**(code **)(*(int *)(iVar2 + 0x504) + 0x18))((void *)(iVar2 + 0x504));
          if (iVar3 != 0) {
            piVar5 = (int *)(**(code **)(*(int *)(iVar2 + 0x504) + 0x18))((void *)(iVar2 + 0x504));
            ppiVar8 = &piStack_20;
            piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5));
            uVar6 = FUN_0102c720(piVar5,ppiVar8);
            if ((char)uVar6 != '\0') {
              (**(code **)(*piVar4 + 0x44))((void *)(piVar4), 5,&piStack_20,3);
            }
          }
        }
      }
      return piVar1;
    }
    return piVar1;
  }
  return piVar1;
}
#undef piStack_20
#undef uStack_1c
#undef fStack_4

// FUN_00cc2c90 @ 0x00cc2c90 (SporeApp(V2).c:1407655)
undefined4 * FUN_00cc2c90(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  *param_1 = &PTR_FUN_014767fc;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  return param_1;
}

// FUN_00cc2cb0 @ 0x00cc2cb0 (SporeApp(V2).c:1407667) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00cc2cb0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_014767fc;
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 0xc))(0);
    piVar1 = (int *)param_1[0xd];
    if (piVar1 != (int *)0x0) {
      param_1[0xd] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 0xc))(0);
    piVar1 = (int *)param_1[0xe];
    if (piVar1 != (int *)0x0) {
      param_1[0xe] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  FUN_00e92660(param_1);
  return;
}

// FUN_00cc2d70 @ 0x00cc2d70 (SporeApp(V2).c:1407701) [ci_lift, regvars, stackref, vcall_this]
int * FUN_00cc2d70_ghidra(int *param_1)
{
  undefined4 stack0xffffffd8;
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffec;
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int *piStack_c;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator/cDefaultBeamProjectileView",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    FUN_00e92af0(piVar1);
    *piVar1 = (int)&PTR_FUN_014767c8;
    piVar1[0xd] = 0;
    *(undefined1 *)(piVar1 + 0xe) = 0;
    *(undefined1 *)((int)piVar1 + 0x39) = 0;
    *(undefined1 *)((int)piVar1 + 0x3a) = 0;
    *(undefined1 *)((int)piVar1 + 0x3b) = 0;
    *(undefined1 *)(piVar1 + 0xf) = 0;
    *(undefined1 *)((int)piVar1 + 0x3d) = 0;
  }
  if (param_1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
  }
  (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
  *(undefined1 *)((int)piVar1 + 0x39) = 0;
  iVar3 = FUN_0104bf00(*(int *)(iVar2 + 0x134));
  Simulator_cSpatialObject_CreateAndStartEffect((void *)piVar1[3],iVar3,0,0x246350a);
  iVar3 = FUN_0104bf40(*(int *)(iVar2 + 0x134));
  Simulator_cSpatialObject_CreateAndStartEffect((void *)piVar1[3],iVar3,0,-0x6ec748d7);
  iVar3 = FUN_0104bf10(*(int *)(iVar2 + 0x134));
  FUN_00c8b060((void *)piVar1[3],iVar3,0,0x246350b);
  iVar3 = FUN_0104bf20(*(int *)(iVar2 + 0x134));
  FUN_00c8b060((void *)piVar1[3],iVar3,0,0x246350c);
  iVar3 = EA_UTFWinExtras_WinXHTML_GetDocument(*(int *)(iVar2 + 0x134));
  FUN_00c8b060((void *)piVar1[3],iVar3,0,0x246350d);
  FUN_00c88a00((void *)piVar1[3],0x246350a,0x45000000);
  FUN_00c88a00((void *)piVar1[3],-0x6ec748d7,0x45000000);
  FUN_00c88a00((void *)piVar1[3],0x246350b,0x45000000);
  FUN_00c88a00((void *)piVar1[3],0x246350c,0x45000000);
  FUN_00c88a00((void *)piVar1[3],0x246350d,0x45000000);
  iVar3 = FUN_0104bef0(*(int *)(iVar2 + 0x134));
  if (iVar3 != 0) {
    iVar3 = FUN_0104bef0(*(int *)(iVar2 + 0x134));
    FUN_00c8b060((void *)piVar1[3],iVar3,0,0x47f791a);
    FUN_00c88a00((void *)piVar1[3],0x47f791a,0x44800000);
  }
  piVar1[0xd] = 0;
  *(undefined1 *)(piVar1 + 0xe) = 0;
  (**(code **)(*(int *)(iVar2 + 0x108) + 0x1c))((void *)(iVar2 + 0x108));
  piVar4 = (int *)FUN_00c888e0((void *)piVar1[3],0x246350a);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x44))((void *)(piVar4), 1,&stack0xffffffec);
    iVar2 = FUN_0104bd80(*(int *)(iVar2 + 0x134));
    if (iVar2 == -0x17ef2afb) {
      iVar2 = (**(code **)(*piStack_c + 0x18))((void *)(piStack_c));
      if (iVar2 != 0) {
        piVar5 = (int *)(**(code **)(*piStack_c + 0x18))((void *)(piStack_c));
        puVar7 = &stack0xffffffe4;
        piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5));
        uVar6 = FUN_0102c720(piVar5,puVar7);
        if ((char)uVar6 != '\0') {
          (**(code **)(*piVar4 + 0x44))((void *)(piVar4), 5,&stack0xffffffe4,3);
          piVar4 = (int *)FUN_00c888e0((void *)piVar1[3],-0x6ec748d7);
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 0x44))((void *)(piVar4), 5,&stack0xffffffd8,3);
          }
        }
      }
    }
  }
  return piVar1;
}

// FUN_00cc3000 @ 0x00cc3000 (SporeApp(V2).c:1407786) [ci_lift, regvars, stackref, vcall_this]
int * FUN_00cc3000_ghidra(int *param_1)
{
  undefined4 stack0xfffffff0;
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  void *this;
  
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x34,"Simulator/cDefaultAoEAreaView",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_00e92af0(piVar2);
    *piVar2 = (int)&PTR_FUN_01460738;
  }
  if (param_1 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4167194);
  }
  (**(code **)(*piVar2 + 0x24))((void *)(piVar2), param_1);
  bVar1 = FUN_00cb5fe0((int)piVar3);
  if (bVar1) {
    iVar4 = FUN_00cb6020((int)piVar3);
    Simulator_cSpatialObject_CreateAndStartEffect((void *)piVar2[3],iVar4,0,0x4178e6e);
  }
  iVar4 = FUN_00cb6060((int)piVar3);
  Simulator_cSpatialObject_CreateAndStartEffect((void *)piVar2[3],iVar4,0,0x4178e6f);
  iVar4 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
  if (iVar4 != -1) {
    iVar4 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
    this = (void *)FUN_00b3d300();
    piVar3 = FUN_00b25f40(this,iVar4);
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)FUN_00c888e0((void *)piVar2[3],0x4178e6e);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x44))((void *)(piVar3), 5,&stack0xfffffff0,3);
      }
      piVar3 = (int *)FUN_00c888e0((void *)piVar2[3],0x4178e6f);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x44))((void *)(piVar3), 5,&stack0xfffffff0,3);
      }
    }
  }
  return piVar2;
}

// FUN_00cc3140 @ 0x00cc3140 (SporeApp(V2).c:1407838) [ci_lift, regvars, stackref, vcall_this]
int * FUN_00cc3140_ghidra(int *param_1)
{
  undefined4 stack0xfffffff0;
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *this;
  int *piVar4;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x38,"Simulator/cCulturalProjectileView",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    FUN_00e92af0(piVar1);
    *piVar1 = (int)&PTR_FUN_0146076c;
  }
  (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1);
  *(undefined1 *)(piVar1 + 0xd) = 0;
  Simulator_cSpatialObject_CreateAndStartEffect((void *)piVar1[3],0x4cc9a429,0,0);
  FUN_00c88a00((void *)piVar1[3],0,0x44800000);
  piVar2 = (int *)FUN_00c888e0((void *)piVar1[3],0);
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    this = (void *)FUN_00b3d300();
    piVar4 = FUN_00b25f40(this,iVar3);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x44))((void *)(piVar2), 5,&stack0xfffffff0,3);
    }
  }
  return piVar1;
}

// FUN_00cc3380 @ 0x00cc3380 (SporeApp(V2).c:1407873) [ci_lift, regvars, stackref, vcall_this]
int * FUN_00cc3380_ghidra(int *param_1)
{
  undefined4 stack0xfffffff0;
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  void *this;
  int *piVar5;
  
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x34,"Simulator/cResourceProjectileView",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_00e92af0(piVar2);
    *piVar2 = (int)&PTR_FUN_014607a0;
  }
  (**(code **)(*piVar2 + 0x24))((void *)(piVar2), param_1);
  if (param_1 != (int *)0x0) {
    iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x5776a28);
    if (iVar3 != 0) {
      cVar1 = FUN_00c8e7c0(iVar3);
      if (cVar1 != '\0') {
        iVar3 = -0x6aef75d;
        goto LAB_00cc33f7;
      }
    }
  }
  iVar3 = 0x4aad8baf;
LAB_00cc33f7: ;
  Simulator_cSpatialObject_CreateAndStartEffect((void *)piVar2[3],iVar3,0,0);
  FUN_00c88a00((void *)piVar2[3],0,0x44800000);
  piVar4 = (int *)FUN_00c888e0((void *)piVar2[3],0);
  if (piVar4 != (int *)0x0) {
    iVar3 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    this = (void *)FUN_00b3d300();
    piVar5 = FUN_00b25f40(this,iVar3);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x44))((void *)(piVar4), 5,&stack0xfffffff0,3);
    }
  }
  return piVar2;
}

// FUN_00cc3550 @ 0x00cc3550 (SporeApp(V2).c:1407920)
undefined4 * FUN_00cc3550(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00cc2cb0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cc36d0 @ 0x00cc36d0 (SporeApp(V2).c:1407932) [vcall_this]
undefined4 * FUN_00cc36d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  undefined4 uVar2;
  
  *(undefined ***)this = &PTR_FUN_014767c8;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0xb8))((void *)(*(int *)((int)this + 0xc)), 0x24630ce);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x134) != 0)) {
      uVar2 = FUN_0104cb70(*(int *)(iVar1 + 0x134));
      if ((char)uVar2 != '\0') {
        FUN_00c8b0a0(*(void **)((int)this + 0xc),0);
      }
    }
  }
  FUN_00e92660(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cc3f40 @ 0x00cc3f40 (SporeApp(V2).c:1407957) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00cc3f40_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x80);
  void *this;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *unaff_ESI;
  undefined4 *puVar4;
#define local_7c GHIDRA_FVAR(int *, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define afStack_70 GHIDRA_FARR(float, [4], 0x70)
#define auStack_60 GHIDRA_FARR(undefined1, [36], 0x60)
#define uStack_3c GHIDRA_FVAR(ushort, 0x3c)
#define sStack_3a GHIDRA_FVAR(short, 0x3a)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define auStack_28 GHIDRA_FARR(undefined4, [10], 0x28)
  
  local_7c = param_1;
  FUN_00e92ca0(param_1);
  if (((int *)param_1[3] != (int *)0x0) &&
     (this = (void *)(**(code **)(*(int *)param_1[3] + 0xb8))(0x4167194), this != (void *)0x0)) {
    piStack_38 = DAT_0169b048;
    uStack_34 = DAT_0169b04c;
    uStack_3c = 0;
    uStack_30 = DAT_0169b050;
    sStack_3a = 0;
    uStack_2c = 0x3f800000;
    FUN_0041cb40(auStack_28,&DAT_0169b024);
    piVar1 = (int *)FUN_00c888e0((void *)param_1[3],0x4178e6e);
    if (piVar1 != (int *)0x0) {
      FUN_00cb5d80(this,(float *)&local_7c,afStack_70);
      uStack_3c = uStack_3c | 4;
      sStack_3a = sStack_3a + 1;
      piStack_38 = local_7c;
      uStack_34 = uStack_78;
      uStack_30 = uStack_74;
      puVar2 = FUN_0059c190(auStack_60,afStack_70);
      uStack_2c = *(undefined4 *)((int)this + 300);
      puVar4 = auStack_28;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      uStack_3c = uStack_3c | 2;
      sStack_3a = sStack_3a + 2;
      (**(code **)(*piVar1 + 0x18))((void *)(piVar1), &uStack_3c);
      param_1 = unaff_ESI;
    }
    piVar1 = (int *)FUN_00c888e0((void *)param_1[3],0x4178e6f);
    if (piVar1 != (int *)0x0) {
      puVar2 = &DAT_0169b024;
      puVar4 = auStack_28;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      piStack_38 = DAT_0169b048;
      uStack_34 = DAT_0169b04c;
      uStack_30 = DAT_0169b050;
      uStack_3c = 0;
      sStack_3a = 0;
      uStack_2c = 0x3f800000;
      FUN_00cb5e10(this,(float *)&local_7c,afStack_70);
      uStack_3c = uStack_3c | 4;
      piStack_38 = local_7c;
      uStack_34 = uStack_78;
      sStack_3a = sStack_3a + 1;
      uStack_30 = uStack_74;
      puVar2 = FUN_0059c190(auStack_60,afStack_70);
      puVar4 = auStack_28;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      uStack_3c = uStack_3c | 2;
      sStack_3a = sStack_3a + 1;
      (**(code **)(*piVar1 + 0x18))((void *)(piVar1), &uStack_3c);
    }
  }
  return;
}
#undef local_7c
#undef uStack_78
#undef uStack_74
#undef afStack_70
#undef auStack_60
#undef uStack_3c
#undef sStack_3a
#undef piStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef auStack_28

// FUN_00cc4160 @ 0x00cc4160 (SporeApp(V2).c:1408049)
void FUN_00cc4160(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  size_t sVar3;
  void *_Dst;
  void *pvVar4;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 2) * -4),param_1,sVar3);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_00cc4200;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Simulator",0);
LAB_00cc4200: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}

// FUN_00cc4fa0 @ 0x00cc4fa0 (SporeApp(V2).c:1408106) [frame, vcall_this]
void FUN_00cc4fa0(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined2, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  uVar3 = 0;
  uVar4 = *(int *)(param_1 + 0xd4) - *(int *)(param_1 + 0xd0) >> 2;
  if (uVar4 != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0xd0) + uVar3 * 4);
      if (iVar1 != 0) {
        piVar2 = (int *)FUN_00401010();
        local_4 = 0;
        local_2 = 4;
        local_8 = 0x609b763;
        (**(code **)(*piVar2 + 0x4c))((void *)(piVar2), iVar1 + 0x504,&local_8);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
  }
  return;
}
#undef local_8
#undef local_4
#undef local_2

// FUN_00cc5070 @ 0x00cc5070 (SporeApp(V2).c:1408137) [ci_lift, frame, vcall_this]
#undef DAT_015812c0
#define DAT_015812c0 (*(undefined4 *)GIMG(0x15812c0))
longlong FUN_00cc5070_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int **ppiVar2;
  longlong lVar3;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = param_1;
  local_4 = this;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  sym_1_find_5c3d00((void *)((int)this + 0x60),(int *)&local_4,(uint *)&param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (local_4 != (int *)((int)this + 100)) {
    lVar3 = FUN_00bc3190((int)(local_4 + 6));
    local_4 = (int *)0x0;
    ppiVar2 = &param_1;
    if (DAT_015812c0 - (int)lVar3 < 1) {
      ppiVar2 = &local_4;
    }
    return (longlong)(int)*ppiVar2;
  }
  return 0;
}
#undef local_4
#undef DAT_015812c0
#define DAT_015812c0 (*(int *)GIMG(0x15812c0))

// FUN_00cc5100 @ 0x00cc5100 (SporeApp(V2).c:1408168)
#undef DAT_015812c0
#undef DAT_015812c4
#define DAT_015812c0 (*(undefined4 *)GIMG(0x15812c0))
#define DAT_015812c4 (*(undefined4 *)GIMG(0x15812c4))
float10 FUN_00cc5100(void *param_1, int *param_2)
{
  ulonglong uVar1;
  
  uVar1 = FUN_00cc5070(param_1,param_2);
  return (float10)1 -
         (-(float10)(longlong)((uVar1 >> 0x20 & 0x80000000) << 0x20) +
         (float10)(uVar1 & 0x7fffffffffffffff)) /
         (-(float10)(longlong)(((ulonglong)DAT_015812c4 & 0x80000000) << 0x20) +
         (float10)(CONCAT44(DAT_015812c4,DAT_015812c0) & 0x7fffffffffffffff));
}
#undef DAT_015812c0
#undef DAT_015812c4
#define DAT_015812c0 (*(int *)GIMG(0x15812c0))
#define DAT_015812c4 (*(uint *)GIMG(0x15812c4))

// FUN_00cc5170 @ 0x00cc5170 (SporeApp(V2).c:1408183) [frame, vcall_this]
void FUN_00cc5170(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  piVar1 = param_1;
  local_4 = this;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  sym_1_find_5c3d00((void *)((int)this + 0x60),(int *)&local_4,(uint *)&param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (local_4 != (void *)((int)this + 100)) {
    param_1 = DAT_015812c8;
    FUN_00b638c0((void *)((int)local_4 + 0x18),(uint)DAT_015812c8);
    return;
  }
  return;
}
#undef local_4

// FUN_00cc51e0 @ 0x00cc51e0 (SporeApp(V2).c:1408208)
#undef DAT_0169b054
#define DAT_0169b054 (*(int * *)GIMG(0x169b054))
undefined4 * FUN_00cc51e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014768b0;
  *(undefined ***)((int)this + 8) = &PTR_FUN_0147688c;
  FUN_00b5b690((int)this);
  if (DAT_0169b054 == this) {
    DAT_0169b054 = (void *)0x0;
  }
  *(undefined ***)((int)this + 8) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
#undef DAT_0169b054
#define DAT_0169b054 (*(undefined * *)GIMG(0x169b054))

// FUN_00cc5230 @ 0x00cc5230 (SporeApp(V2).c:1408227) [vcall_this]
int * FUN_00cc5230(void *this, int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(undefined ***)((int)this + 8) = &PTR_FUN_01465d4c;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(int *)((int)this + 0x10) = param_1[4];
  *(int *)((int)this + 0x14) = param_1[5];
  *(int *)((int)this + 0x18) = param_1[6];
  *(int *)((int)this + 0x1c) = param_1[7];
  *(char *)((int)this + 0x20) = (char)param_1[8];
  *(int *)((int)this + 0x24) = param_1[9];
  *(undefined ***)((int)this + 8) = &PTR_FUN_01464448;
  return this;
}

// FUN_00cc5290 @ 0x00cc5290 (SporeApp(V2).c:1408251) [vcall_this]
void FUN_00cc5290(void)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined **ppuVar5;
  
  iVar4 = FUN_00b3d350();
  puVar3 = DAT_0157ea24;
  if (iVar4 != 0) {
    iVar4 = FUN_00b3d350();
    piVar1 = *(int **)(iVar4 + 0x24);
    ppuVar5 = (undefined **)PTR_LOOP_0157ea20;
    puVar3 = DAT_0157ea24;
    if (piVar1 != (int *)0x0) {
      for (; puVar3 = DAT_0157ea24, ppuVar5 != &PTR_LOOP_0157ea1c;
          ppuVar5 = (undefined **)eastl_RBTreeIncrement((int *)ppuVar5)) {
        if (ppuVar5[4] != (undefined *)0xffffffff) {
          (**(code **)(*piVar1 + 0xc0))((void *)(piVar1), ppuVar5[4]);
        }
      }
    }
  }
  while (puVar3 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar3);
    puVar2 = (undefined4 *)puVar3[1];
    FUN_00f47380((int)puVar3);
    puVar3 = puVar2;
  }
  PTR_LOOP_0157ea1c = (undefined *)&PTR_LOOP_0157ea1c;
  PTR_LOOP_0157ea20 = (undefined *)&PTR_LOOP_0157ea1c;
  DAT_0157ea24 = (undefined4 *)0x0;
  DAT_0157ea28 = 0;
  DAT_0157ea2c = 0;
  return;
}

// FUN_00cc5340 @ 0x00cc5340 (SporeApp(V2).c:1408292) [ci_lift, vcall_unknown_this]
void FUN_00cc5340_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar1 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  FUN_00b638b0(param_2 + 6);
  if ((int *)param_2[4] != (int *)0x0) {
    (**(code **)(*(int *)param_2[4] + 4))();
  }
  FUN_00f47380((int)param_2);
  *param_1 = piVar1;
  return;
}

// FUN_00cc5390 @ 0x00cc5390 (SporeApp(V2).c:1408311) [ci_lift, vcall_unknown_this]
void FUN_00cc5390_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00cc5390((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    FUN_00b638b0(param_1 + 6);
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 4))();
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_00cc53e0 @ 0x00cc53e0 (SporeApp(V2).c:1408331) [vcall_this]
int * FUN_00cc53e0(void *this, int *param_1, int param_2)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(undefined ***)((int)this + 8) = &PTR_FUN_01465d4c;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_2 + 0x14);
  *(undefined1 *)((int)this + 0x20) = *(undefined1 *)(param_2 + 0x18);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined ***)((int)this + 8) = &PTR_FUN_01464448;
  return this;
}

// FUN_00cc5440 @ 0x00cc5440 (SporeApp(V2).c:1408355)
void FUN_00cc5440(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x24) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x24,"Simulator",0);
    }
    FUN_00b7f710(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x24) * 9;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 9;
  }
  return;
}

// FUN_00cc54f0 @ 0x00cc54f0 (SporeApp(V2).c:1408383) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00cc54f0_ghidra(int *param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  
  uVar2 = param_2;
  uVar1 = *(uint *)(param_2 + 0x14);
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = uVar1;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&param_2,1,0);
  for (piVar3 = *(int **)(uVar2 + 8); piVar3 != (int *)(uVar2 + 4); piVar3 = eastl_RBTreeIncrement(piVar3)) {
    uVar4 = 0;
    if ((int *)piVar3[4] != (int *)0x0) {
      uVar4 = (**(code **)(*(int *)piVar3[4] + 0xc))(0x179c807);
    }
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), uVar4);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    FUN_00b638d0(piVar3 + 6,param_1);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x00cc5583. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00cc5590 @ 0x00cc5590 (SporeApp(V2).c:1408415) [ci_lift, unknown_ret]
undefined4 FUN_00cc5590_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x38,"Simulator",0);
  if (piVar1 + 4 != (int *)0x0) {
    FUN_00cc5230(piVar1 + 4,(int *)param_3);
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cc5610 @ 0x00cc5610 (SporeApp(V2).c:1408441)
#undef DAT_0169b054
#define DAT_0169b054 (*(int * *)GIMG(0x169b054))
void FUN_00cc5610(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_014768f0;
  param_1[2] = &PTR_FUN_014768cc;
  iVar1 = param_1[0x34];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1f];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00cc5390((undefined4 *)param_1[0x1b]);
  iVar1 = param_1[0x14];
  if ((2 < (int)(param_1[0x16] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00b638b0(param_1 + 0xc);
  FUN_00b638b0(param_1 + 4);
  *param_1 = &PTR_FUN_014768b0;
  param_1[2] = &PTR_FUN_0147688c;
  FUN_00b5b690((int)param_1);
  if (DAT_0169b054 == param_1) {
    DAT_0169b054 = (undefined4 *)0x0;
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_purecall_013eb938;
  return;
}
#undef DAT_0169b054
#define DAT_0169b054 (*(undefined * *)GIMG(0x169b054))

// FUN_00cc57c0 @ 0x00cc57c0 (SporeApp(V2).c:1408476) [code_label]
undefined4 * FUN_00cc57c0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00cc5815();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00cc5815;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00cc5815: ;
  FUN_00cc5590(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00cc5850 @ 0x00cc5850 (SporeApp(V2).c:1408519) [frame, vcall_this]
void FUN_00cc5850(int *param_1)
{
  GHIDRA_FRAME(0x58);
  int *piVar1;
  float *pfVar2;
  char cVar3;
  void *this;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define auStack_38 GHIDRA_FARR(undefined4, [2], 0x38)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar7 = param_1 + 0x48;
  local_40 = piVar7;
  cVar3 = (**(code **)(param_1[0x48] + 0x58))((void *)(param_1 + 0x48));
  if (cVar3 == '\0') {
    this = (void *)FUN_00b3d350();
    piVar1 = *(int **)((int)this + 0x24);
    if ((piVar1 != (int *)0x0) &&
       (iVar4 = FUN_00cd40b0(), *(int *)(iVar4 + 0x2c) != *(int *)(iVar4 + 0x30))) {
      iStack_3c = iVar4;
      fVar9 = (float10)(**(code **)(*param_1 + 0x60))((void *)(param_1));
      iStack_58 = (*(int *)(iVar4 + 0x30) - *(int *)(iVar4 + 0x2c)) / 0x14;
      if (iStack_58 != 0) {
        param_1 = (int *)0x0;
        do {
          piVar8 = (int *)(*(int *)(iVar4 + 0x2c) + (int)param_1);
          iVar6 = piVar8[1];
          if ((*piVar8 != iVar6) &&
             (pfVar5 = (float *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7)),
             fVar11 = *(float *)(iVar6 + -8) - pfVar5[1],
             fVar10 = *(float *)(iVar6 + -0xc) - *pfVar5,
             fVar12 = *(float *)(iVar6 + -4) - pfVar5[2],
             fVar11 * fVar11 + fVar10 * fVar10 + fVar12 * fVar12 <= (float)(fVar9 * fVar9))) {
            iVar6 = DoAllocateBuckets_e68c90(0x18,"Simulator",0);
            iVar4 = 0;
            if (iVar6 != 0) {
              *(undefined4 *)(iVar6 + 4) = 0;
              *(undefined4 *)(iVar6 + 8) = 0;
              *(undefined4 *)(iVar6 + 0xc) = 0;
              iVar4 = iVar6;
            }
            FUN_00cc5440((void *)(iVar4 + 4),(piVar8[1] - *piVar8) / 0xc);
            pfVar2 = (float *)piVar8[1];
            for (pfVar5 = (float *)*piVar8; pfVar5 != pfVar2; pfVar5 = pfVar5 + 3) {
              FUN_00b815a0(this,&fStack_30,pfVar5);
              uStack_18 = 0x3f800000;
              uStack_10 = 0x3f0b8b8c;
              fStack_24 = fStack_30;
              uStack_20 = uStack_2c;
              uStack_c = 0x3e8a8a8b;
              uStack_1c = uStack_28;
              uStack_14 = 0x53496b14;
              uStack_4 = 0xffffffff;
              uStack_8 = 0x3d989899;
              FUN_00b85db0((void *)(iVar4 + 4),&fStack_24);
            }
            iStack_44 = (**(code **)(*piVar1 + 0xb8))((void *)(piVar1), iVar4);
            FUN_007d0850(&DAT_0157ea18,auStack_38,&iStack_44);
            piVar7 = local_40;
            iVar4 = iStack_3c;
          }
          param_1 = param_1 + 5;
          iStack_58 = iStack_58 + -1;
        } while (iStack_58 != 0);
      }
    }
  }
  return;
}
#undef iStack_58
#undef iStack_44
#undef local_40
#undef iStack_3c
#undef auStack_38
#undef fStack_30
#undef uStack_2c
#undef uStack_28
#undef fStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00cc5a70 @ 0x00cc5a70 (SporeApp(V2).c:1408614)
#undef DAT_0169b054
#define DAT_0169b054 (*(int * *)GIMG(0x169b054))
undefined4 * FUN_00cc5a70(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00b5b6c0(param_1);
  *param_1 = &PTR_FUN_014768b0;
  param_1[2] = &PTR_FUN_0147688c;
  DAT_0169b054 = param_1;
  FUN_00b5b6f0(param_1);
  *param_1 = &PTR_FUN_014768f0;
  param_1[2] = &PTR_FUN_014768cc;
  FUN_00b63890(param_1 + 4);
  FUN_00b63890(param_1 + 0xc);
  param_1[0x16] = &DAT_01667bae;
  param_1[0x14] = &_Src_01667bac;
  param_1[0x15] = &_Src_01667bac;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  puVar1 = param_1 + 0x19;
  param_1[0x1a] = puVar1;
  *puVar1 = puVar1;
  param_1[0x1b] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[0x1d] = 0;
  param_1[0x1f] = param_1 + 0x25;
  param_1[0x20] = param_1 + 0x25;
  param_1[0x21] = param_1 + 0x34;
  param_1[0x24] = 0;
  param_1[0x34] = param_1 + 0x3a;
  param_1[0x35] = param_1 + 0x3a;
  param_1[0x36] = param_1 + 0x3f;
  param_1[0x39] = 0;
  param_1[0x3f] = 0;
  return param_1;
}
#undef DAT_0169b054
#define DAT_0169b054 (*(undefined * *)GIMG(0x169b054))

// FUN_00cc5b30 @ 0x00cc5b30 (SporeApp(V2).c:1408654)
undefined4 * FUN_00cc5b30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00cc5610(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00cc5b50 @ 0x00cc5b50 (SporeApp(V2).c:1408666)
void FUN_00cc5b50(int param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  
  FUN_00cc5390(*(undefined4 **)(param_1 + 0x6c));
  iVar1 = param_1 + 100;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x68) = iVar1;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  FUN_00cc5290();
  FUN_0050f740((void *)(param_1 + 0x7c),*(undefined4 **)(param_1 + 0x7c),
               *(undefined4 **)(param_1 + 0x80));
  _Src = *(void **)(param_1 + 0xd4);
  _Dst = *(void **)(param_1 + 0xd0);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00cc5bc0 @ 0x00cc5bc0 (SporeApp(V2).c:1408692)
void FUN_00cc5bc0(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  
  pvVar4 = (void *)FUN_00401090();
  iVar5 = FUN_004df420(pvVar4);
  FUN_0041e4d0(param_1,(*(int *)((int)this + 0xd4) - *(int *)((int)this + 0xd0) >> 2) +
                       (param_1[1] - *param_1) / 0xc);
  piVar1 = *(int **)((int)this + 0xd4);
  for (piVar6 = *(int **)((int)this + 0xd0); piVar6 != piVar1; piVar6 = piVar6 + 1) {
    iVar2 = *piVar6;
    if ((iVar2 != 0) && (iVar2 != iVar5)) {
      puVar3 = (undefined4 *)param_1[1];
      if (puVar3 < (undefined4 *)param_1[2]) {
        param_1[1] = (int)(puVar3 + 3);
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *(undefined4 *)(iVar2 + 0x504);
          puVar3[1] = *(undefined4 *)(iVar2 + 0x508);
          puVar3[2] = *(undefined4 *)(iVar2 + 0x50c);
        }
      }
      else {
        FUN_004e3e10(param_1,puVar3,(undefined4 *)(iVar2 + 0x504));
      }
    }
  }
  return;
}

// FUN_00cc5c70 @ 0x00cc5c70 (SporeApp(V2).c:1408729) [frame]
undefined4 * FUN_00cc5c70(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00cc5590(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00cc5590(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00cc5590(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00cc57c0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00cc5d40 @ 0x00cc5d40 (SporeApp(V2).c:1408760) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00cc5d40_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x58);
  int *this;
  int *piVar1;
  uint uVar2;
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define cStack_4c GHIDRA_FVAR(char, 0x4c)
#define auStack_48 GHIDRA_FARR(undefined4, [2], 0x48)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined1, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define apiStack_28 GHIDRA_FARR(int *, [2], 0x28)
#define ppuStack_20 GHIDRA_FVAR(undefined **, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined1, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = param_2;
  FUN_00cc5390((undefined4 *)param_2[3]);
  piVar1 = this + 1;
  *piVar1 = (int)piVar1;
  this[2] = (int)piVar1;
  this[3] = 0;
  *(undefined1 *)(this + 4) = 0;
  this[5] = 0;
  local_54 = 0;
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&local_54,1,0);
  uVar2 = 0;
  if (local_54 != 0) {
    do {
      param_2 = (int *)0x0;
      FUN_00b63890(auStack_48);
      piVar1 = param_2;
      if (param_2 != (int *)0x0) {
        param_2 = (int *)0x0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      (**(code **)(*param_1 + 0x28))((void *)(param_1), 0xce9f6639,&param_2,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      FUN_00b63930(&local_54,param_1);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      apiStack_28[0] = param_2;
      if (param_2 != (int *)0x0) {
        (**(code **)*param_2)((void *)(param_2));
      }
      uStack_18 = uStack_40;
      uStack_14 = uStack_3c;
      uStack_10 = uStack_38;
      uStack_c = uStack_34;
      uStack_8 = uStack_30;
      uStack_4 = uStack_2c;
      uStack_1c = 0;
      ppuStack_20 = &PTR_FUN_01464448;
      FUN_00cc57c0(this,&iStack_50,(uint *)apiStack_28);
      FUN_00b638b0(&ppuStack_20);
      if (apiStack_28[0] != (int *)0x0) {
        (**(code **)(*apiStack_28[0] + 4))();
      }
      if (cStack_4c == '\0') {
        *(undefined4 *)(iStack_50 + 0x20) = uStack_40;
        *(undefined4 *)(iStack_50 + 0x24) = uStack_3c;
        *(undefined4 *)(iStack_50 + 0x28) = uStack_38;
        *(undefined4 *)(iStack_50 + 0x2c) = uStack_34;
        *(undefined1 *)(iStack_50 + 0x30) = uStack_30;
        *(undefined4 *)(iStack_50 + 0x34) = uStack_2c;
      }
      FUN_00b638b0(auStack_48);
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))((void *)(param_2));
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_54);
  }
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef local_54
#undef iStack_50
#undef cStack_4c
#undef auStack_48
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef apiStack_28
#undef ppuStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00cc5ee0 @ 0x00cc5ee0 (SporeApp(V2).c:1408850) [ci_lift, frame, vcall_unknown_this]
int * FUN_00cc5ee0_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x48);
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint *puVar6;
#define local_48 GHIDRA_FARR(undefined4, [8], 0x48)
#define local_28 GHIDRA_FARR(int *, [2], 0x28)
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  puVar1 = param_1;
  puVar5 = (uint *)((int)this + 4);
  puVar6 = puVar5;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar2 = *(uint **)((int)this + 0xc);
    do {
      if (puVar2[4] < *param_1) {
        puVar3 = (uint *)*puVar2;
      }
      else {
        puVar3 = (uint *)puVar2[1];
        puVar6 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (uint *)0x0);
  }
  if ((puVar6 == puVar5) || (*param_1 < puVar6[4])) {
    puVar4 = FUN_00b63890(local_48);
    puVar5 = (uint *)FUN_00cc53e0(local_28,(int *)puVar1,(int)puVar4);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    FUN_00cc5c70(this,&param_1,(int *)puVar6,puVar5);
    puVar6 = param_1;
    FUN_00b638b0(local_20);
    if (local_28[0] != (int *)0x0) {
      (**(code **)(*local_28[0] + 4))();
    }
    FUN_00b638b0(local_48);
  }
  return (int *)(puVar6 + 6);
}
#undef local_48
#undef local_28
#undef local_20

// FUN_00cc5f80 @ 0x00cc5f80 (SporeApp(V2).c:1408896) [code_label]
void FUN_00cc5f80(void)
{
  extern uint LAB_00accbb0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  void *this;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = FUN_00b3d300();
  FUN_00bfc5f0(iVar1);
  this = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
  uVar4 = *(int *)(pcVar2 + 8) - *(int *)(pcVar2 + 4) >> 2;
  uVar3 = 0;
  if (uVar4 != 0) {
    do {
      FUN_00cc5850(*(int **)(*(int *)(pcVar2 + 4) + uVar3 * 4));
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar4);
  }
  return;
}

// FUN_00cc6910 @ 0x00cc6910 (SporeApp(V2).c:1408924) [code_label, frame, vcall_this]
#undef DAT_015812c0
#undef DAT_015812c4
#define DAT_015812c0 (*(undefined4 *)GIMG(0x15812c0))
#define DAT_015812c4 (*(undefined4 *)GIMG(0x15812c4))
void FUN_00cc6910(void *this, undefined4 param_1, uint param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00accbb0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cc6d94();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  float fVar2;
  bool bVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 *puVar6;
  char cVar7;
  int iVar8;
  int *piVar9;
  void *pvVar10;
  char *pcVar11;
  undefined4 uVar12;
  int *piVar13;
  float *pfVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  int *piVar18;
  undefined4 *puVar19;
  uint *puVar20;
  float10 fVar21;
  float10 fVar22;
  float fVar23;
  ulonglong uVar24;
  uint uVar25;
  int *piVar26;
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define puStack_10 GHIDRA_FVAR(uint *, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar8 = FUN_00b3d4d0();
  if (*(int *)(iVar8 + 0x2c) == 1) {
    return;
  }
  if (*(int *)(iVar8 + 0x2c) == 2) {
    return;
  }
  iVar8 = FUN_00b3d380();
  if ((*(byte *)(iVar8 + 0x48) & 1) != 0) {
    return;
  }
  iVar8 = FUN_00b3d300();
  piVar9 = (int *)FUN_00bfc5f0(iVar8);
  fVar2 = (float)((-(float10)(longlong)(((ulonglong)param_2 & 0x80000000) << 0x20) +
                  (float10)(CONCAT44(param_2,param_1) & 0x7fffffffffffffff)) * (float10)0.001);
  DAT_0157e940 = DAT_0157e940 - fVar2;
  if (0.0 <= DAT_0157e940) goto switchD_00cc69fa_default;
  pvVar10 = (void *)FUN_00b3d300();
  pcVar11 = FUN_00b21340(pvVar10,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
  switch(*(int *)(pcVar11 + 8) - *(int *)(pcVar11 + 4) >> 2) {
  case 1: ;
    piVar9 = (int *)FUN_0067dd30();
    iVar8 = (**(code **)(*piVar9 + 0x30))((void *)(piVar9), 0x4ea96cb);
    uVar25 = 0x11ade9ce;
    FUN_00cd40b0();
    uVar12 = FUN_00cd4460(uVar25);
    if (((char)uVar12 != '\0') || (bVar3 = false, iVar8 == 0)) {
      iVar15 = (int)this + 0x10;
      cVar7 = FUN_00feba90(iVar15);
      if (cVar7 == '\0') {
        FUN_00bc3130(iVar15);
      }
      fVar21 = FUN_004e1c70(DAT_01581288,0x3d346a77,25.0);
      uVar24 = FUN_00bc3190(iVar15);
      uVar25 = (uint)(uVar24 >> 0x20);
      uStack_4 = uVar25 & 0x80000000;
      uStack_8 = 0;
      bVar3 = (float10)(float)fVar21 <
              (-(float10)(longlong)(((ulonglong)uVar25 & 0x80000000) << 0x20) +
              (float10)(uVar24 & 0x7fffffffffffffff)) * (float10)0.001;
    }
    uVar25 = 0x14363974;
    FUN_00cd40b0();
    uVar12 = FUN_00cd4460(uVar25);
    if (((char)uVar12 != '\0') || (bVar5 = false, iVar8 == 0)) {
      iVar8 = (int)this + 0x30;
      cVar7 = FUN_00feba90(iVar8);
      if (cVar7 == '\0') {
        FUN_00bc3130(iVar8);
      }
      fVar21 = FUN_004e1c70(DAT_01581288,0x1a09d79e,25.0);
      uVar24 = FUN_00bc3190(iVar8);
      uVar25 = (uint)(uVar24 >> 0x20);
      uStack_4 = uVar25 & 0x80000000;
      uStack_8 = 0;
      if ((-(float10)(longlong)(((ulonglong)uVar25 & 0x80000000) << 0x20) +
          (float10)(uVar24 & 0x7fffffffffffffff)) * (float10)0.001 <= (float10)(float)fVar21) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
    }
    if ((bVar3) || (bVar5)) {
      (**(code **)(*(int *)this + 0x24))((void *)(this), 0);
      pvVar10 = (void *)FUN_00cd3440();
      if (pvVar10 != (void *)0x0) {
        FUN_00b706a0(pvVar10,(int *)0xdcdf2f2f);
      }
    }
    goto switchD_00cc69fa_default;
  case 2: ;
    iVar8 = FUN_00cd40b0();
    if (*(int *)(iVar8 + 0x40) == *(int *)(iVar8 + 0x44)) {
      iVar8 = FUN_004e1c30(DAT_01581288,0x4c87e711,100);
      iVar15 = (**(code **)(*piVar9 + 0xa4))((void *)(piVar9));
      if (iVar15 <= iVar8) goto switchD_00cc69fa_default;
    }
    break;
  case 3: ;
  case 4: ;
    break;
  case 5: ;
    iVar8 = FUN_00cd40b0();
    if ((uint)(*(int *)(iVar8 + 0x44) - *(int *)(iVar8 + 0x40) >> 4) < 3)
    goto switchD_00cc69fa_default;
    break;
  default: ;
    goto switchD_00cc69fa_default;
  }
  (**(code **)(*(int *)this + 0x24))((void *)(this), 0);
switchD_00cc69fa_default: ;
  pvVar10 = (void *)FUN_00b3d300();
  pcVar11 = FUN_00b21340(pvVar10,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accbb0,&LAB_00b1e500,0x18c6d19);
  piStack_c = *(int **)(pcVar11 + 8);
  piVar9 = *(int **)(pcVar11 + 4);
  if (piVar9 != piStack_c) {
    do {
      piVar18 = (int *)*piVar9;
      if ((0.0 < (float)piVar18[0xb3]) &&
         (fVar23 = (float)piVar18[0xb3] - fVar2, piVar18[0xb3] = (int)fVar23, fVar23 <= 0.0)) {
        piVar26 = (int *)0x0;
        FUN_00b3d300();
        piVar13 = (int *)FUN_00b1f9d0();
        pfVar14 = (float *)(**(code **)(*piVar18 + 0x4c))((void *)(piVar18));
        pvVar10 = (void *)FUN_00b3d2c0();
        fVar21 = FUN_00d05a20(pvVar10,pfVar14,piVar13,piVar26);
        fVar23 = (float)fVar21;
        pvVar10 = (void *)FUN_00b3d2c0();
        iVar8 = FUN_00d00780(pvVar10,fVar23);
        if (iVar8 == 4) {
LAB_00cc6d94: ;
          iVar8 = 0;
        }
        else {
          fVar22 = FUN_00c8ead0((int)piVar18);
          fVar23 = (float)fVar22;
          pvVar10 = (void *)FUN_00b3d2c0();
          iVar15 = FUN_00d00780(pvVar10,fVar23);
          fVar23 = DAT_0158135c;
          if ((((iVar8 == 1) || (fVar23 = DAT_01581360, iVar8 == 2)) ||
              (fVar23 = DAT_01581364, iVar8 == 3)) &&
             (fVar23 = fVar23 - (float)fVar21, fVar23 < 0.0)) {
            uVar25 = 0x530cf06;
            FUN_00b3d300();
            pfVar14 = (float *)FUN_00b1f9d0();
            pfVar16 = (float *)(**(code **)(*piVar18 + 0x4c))((void *)(piVar18));
            pvVar10 = (void *)FUN_00b3d2c0();
            FUN_00d06240(pvVar10,pfVar16,pfVar14,uVar25,fVar23);
          }
          piVar26 = (int *)0x0;
          FUN_00b3d300();
          piVar13 = (int *)FUN_00b1f9d0();
          pfVar14 = (float *)(**(code **)(*piVar18 + 0x4c))((void *)(piVar18));
          pvVar10 = (void *)FUN_00b3d2c0();
          fVar21 = FUN_00d05a20(pvVar10,pfVar14,piVar13,piVar26);
          fVar23 = (float)fVar21;
          pvVar10 = (void *)FUN_00b3d2c0();
          iVar17 = FUN_00d00780(pvVar10,fVar23);
          iVar8 = DAT_01581378;
          if (iVar17 <= iVar15) goto LAB_00cc6d94;
        }
        piVar18[0xb3] = iVar8;
      }
      piVar18 = (int *)(**(code **)(*piVar18 + 0x90))((void *)(piVar18));
      puStack_10 = (uint *)piVar18[1];
      puVar20 = (uint *)*piVar18;
      if (puVar20 != puStack_10) {
        do {
          piVar18 = (int *)*puVar20;
          iVar8 = FUN_00c0b760((int)piVar18);
          if (iVar8 == 0) {
            if (piVar18 != (int *)0x0) {
              (**(code **)*piVar18)((void *)(piVar18));
            }
            pvVar10 = (void *)((int)this + 0x60);
            puVar1 = (undefined4 *)((int)this + 100);
            puVar6 = *(undefined4 **)((int)this + 0x6c);
            puVar19 = puVar1;
            while (puVar4 = puVar6, puVar4 != (undefined4 *)0x0) {
              if ((int *)puVar4[4] < piVar18) {
                puVar6 = (undefined4 *)*puVar4;
              }
              else {
                puVar6 = (undefined4 *)puVar4[1];
                puVar19 = puVar4;
              }
            }
            if ((puVar19 == puVar1) || (piVar18 < (int *)puVar19[4])) {
              puVar19 = puVar1;
            }
            if (piVar18 != (int *)0x0) {
              (**(code **)(*piVar18 + 4))((void *)(piVar18));
            }
            piStack_18 = piVar18;
            if (puVar19 == (undefined4 *)((int)this + 100)) {
              if (piVar18 != (int *)0x0) {
                (**(code **)*piVar18)((void *)(piVar18));
              }
              piVar13 = FUN_00cc5ee0(pvVar10,(uint *)&piStack_18);
              FUN_00bc30f0((int)piVar13);
              if (piVar18 != (int *)0x0) {
                (**(code **)(*piVar18 + 4))((void *)(piVar18));
              }
            }
            piStack_18 = piVar18;
            if (piVar18 != (int *)0x0) {
              (**(code **)*piVar18)((void *)(piVar18));
            }
            piVar13 = FUN_00cc5ee0(pvVar10,(uint *)&piStack_18);
            if (piVar18 != (int *)0x0) {
              (**(code **)(*piVar18 + 4))((void *)(piVar18));
            }
            cVar7 = FUN_00feba90((int)piVar13);
            if ((cVar7 != '\0') &&
               (uVar24 = FUN_00bc3190((int)piVar13), CONCAT44(DAT_015812c4,DAT_015812c0) < uVar24))
            {
              (**(code **)(*piVar18 + 0x78))((void *)(piVar18));
              piStack_18 = piVar18;
              (**(code **)*piVar18)((void *)(piVar18));
              sym_1_find_5c3d00(pvVar10,(int *)&piStack_14,(uint *)&piStack_18);
              if (piStack_14 != (int *)((int)this + 100)) {
                FUN_00cc5340(pvVar10,&uStack_8,piStack_14);
              }
              (**(code **)(*piVar18 + 4))((void *)(piVar18));
            }
          }
          (**(code **)(*piVar18 + 0x88))((void *)(piVar18), fVar2);
          puVar20 = puVar20 + 1;
        } while (puVar20 != puStack_10);
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != piStack_c);
  }
  return;
}
#undef piStack_18
#undef piStack_14
#undef puStack_10
#undef piStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_015812c0
#undef DAT_015812c4
#define DAT_015812c0 (*(int *)GIMG(0x15812c0))
#define DAT_015812c4 (*(uint *)GIMG(0x15812c4))

// FUN_00cc6fc0 @ 0x00cc6fc0 (SporeApp(V2).c:1409179) [frame]
void FUN_00cc6fc0(int param_1)
{
  GHIDRA_FRAME(0x8);
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
  void *this;
  int iVar2;
  int iVar3;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  this = (void *)FUN_00401090();
  _Src = *(void **)(param_1 + 0xd4);
  _Dst = *(void **)(param_1 + 0xd0);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0xd4) = *(int *)(param_1 + 0xd4) + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar2 = (*(int *)(param_1 + 0x80) - *(int *)(param_1 + 0x7c)) / 0xc;
  if (iVar2 != 0) {
    iVar3 = 0;
    do {
      local_4 = FUN_004df550(this,(uint *)(*(int *)(param_1 + 0x7c) + iVar3));
      puVar1 = *(undefined4 **)(param_1 + 0xd4);
      if (puVar1 < *(undefined4 **)(param_1 + 0xd8)) {
        *(undefined4 **)(param_1 + 0xd4) = puVar1 + 1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = local_4;
        }
      }
      else {
        FUN_00b96600((void *)(param_1 + 0xd0),puVar1,&local_4);
      }
      iVar3 = iVar3 + 0xc;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_00cc5f80();
  return;
}
#undef local_4

// FUN_00cc7070 @ 0x00cc7070 (SporeApp(V2).c:1409220)
int FUN_00cc7070(int param_1)
{
  return param_1 + 0x984;
}

// FUN_00cc7080 @ 0x00cc7080 (SporeApp(V2).c:1409228)
int FUN_00cc7080(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  float fVar11;
  
  uVar4 = *(uint *)this;
  fVar1 = *param_1;
  fVar11 = (float)(int)uVar4 * 0.5;
  fVar5 = ABS(fVar1);
  fVar2 = param_1[1];
  fVar7 = ABS(fVar2);
  fVar3 = param_1[2];
  fVar6 = ABS(fVar3);
  if ((fVar6 < fVar5) || (fVar6 < fVar7)) {
    if (fVar7 < fVar5) {
      uVar8 = (uint)((fVar2 / fVar1 + 1.0) * fVar11);
      uVar9 = (uint)((param_1[2] / fVar5 + 1.0) * fVar11);
      iVar10 = 2;
      if (*param_1 < 0.0) {
        iVar10 = 3;
      }
    }
    else {
      uVar8 = (uint)((fVar3 / fVar2 + 1.0) * fVar11);
      uVar9 = (uint)((*param_1 / fVar7 + 1.0) * fVar11);
      if (param_1[1] < 0.0) {
        iVar10 = 5;
      }
      else {
        iVar10 = 4;
      }
    }
  }
  else {
    uVar8 = (uint)((fVar1 / fVar3 + 1.0) * fVar11);
    uVar9 = (uint)((param_1[1] / fVar6 + 1.0) * fVar11);
    if (param_1[2] < 0.0) {
      iVar10 = 1;
    }
    else {
      iVar10 = 0;
    }
  }
  if (uVar8 == uVar4) {
    uVar8 = uVar8 - 1;
  }
  if (uVar9 == uVar4) {
    uVar9 = uVar9 - 1;
  }
  return ((uVar8 & 0x1fff) + iVar10 * 0x2000) * 0x10000 + (uVar9 & 0xffff);
}

// FUN_00cc7240 @ 0x00cc7240 (SporeApp(V2).c:1409292)
float10 FUN_00cc7240(uint *param_1, float *param_2, float *param_3, float *param_4, uint param_5)
{
  float fVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  uVar3 = *param_1;
  if (param_5 != 0) {
    uVar3 = param_5;
  }
  iVar2 = FUN_00b3d350();
  fVar4 = FUN_00b7e390(iVar2);
  fVar14 = (float)fVar4;
  fVar7 = 1.0 / (float)(int)uVar3;
  fVar5 = fVar7 - 1.0;
  fVar6 = 1.0 / SQRT(fVar5 * fVar5 + fVar5 * fVar5 + 1.0);
  fVar10 = fVar6 * fVar5;
  fVar5 = fVar6 * fVar5;
  fVar13 = 1.0 / SQRT(fVar10 * fVar10 + fVar5 * fVar5 + fVar6 * fVar6 + 1e-08);
  fVar11 = fVar7 - 1.0;
  fVar8 = fVar7 * 3.0 - 1.0;
  fVar12 = 1.0 / SQRT(fVar8 * fVar8 + fVar11 * fVar11 + 1.0);
  fVar8 = fVar12 * fVar8;
  fVar11 = fVar12 * fVar11;
  fVar1 = 1.0 / SQRT(fVar8 * fVar8 + fVar11 * fVar11 + fVar12 * fVar12 + 1e-08);
  fVar8 = fVar13 * fVar10 * fVar14 - fVar8 * fVar1 * fVar14;
  fVar6 = fVar13 * fVar6 * fVar14 - fVar1 * fVar12 * fVar14;
  fVar13 = fVar5 * fVar13 * fVar14 - fVar1 * fVar11 * fVar14;
  fVar5 = SQRT(fVar13 * fVar13 + fVar6 * fVar6 + fVar8 * fVar8);
  *param_3 = fVar5;
  *param_2 = fVar5;
  iVar2 = *param_1 - 1;
  fVar13 = (float)iVar2 + 0.5;
  fVar10 = fVar13 * fVar7 * 2.0 - 1.0;
  fVar11 = ((float)iVar2 + 0.5) * fVar7 * 2.0 - 1.0;
  fVar6 = 1.0 / SQRT(fVar11 * fVar11 + fVar10 * fVar10 + 1.0);
  fVar11 = fVar6 * fVar11;
  fVar10 = fVar6 * fVar10;
  fVar8 = fVar13 * fVar7 * 2.0 - 1.0;
  fVar13 = 1.0 / SQRT(fVar11 * fVar11 + fVar10 * fVar10 + fVar6 * fVar6 + 1e-08);
  fVar9 = ((float)(int)(*param_1 - 2) + 0.5) * fVar7 * 2.0 - 1.0;
  fVar12 = 1.0 / SQRT(fVar9 * fVar9 + fVar8 * fVar8 + 1.0);
  fVar9 = fVar12 * fVar9;
  fVar8 = fVar12 * fVar8;
  fVar1 = 1.0 / SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar12 * fVar12 + 1e-08);
  fVar11 = fVar13 * fVar11 * fVar14 - fVar1 * fVar9 * fVar14;
  fVar8 = fVar13 * fVar10 * fVar14 - fVar1 * fVar8 * fVar14;
  fVar6 = fVar13 * fVar6 * fVar14 - fVar1 * fVar12 * fVar14;
  fVar6 = SQRT(fVar8 * fVar8 + fVar6 * fVar6 + fVar11 * fVar11);
  if (*param_3 < fVar6) {
    *param_3 = fVar6;
  }
  if (fVar6 < *param_2) {
    *param_2 = fVar6;
  }
  uVar3 = *param_1 >> 1;
  fVar11 = ((float)uVar3 + 0.5) * fVar7 * 2.0 - 1.0;
  fVar10 = ((float)uVar3 + 0.5) * fVar7 * 2.0 - 1.0;
  fVar8 = ((float)uVar3 + 0.5) * fVar7 * 2.0 - 1.0;
  fVar6 = 1.0 / SQRT(fVar11 * fVar11 + fVar10 * fVar10 + 1.0);
  fVar11 = fVar6 * fVar11;
  fVar10 = fVar6 * fVar10;
  fVar13 = 1.0 / SQRT(fVar11 * fVar11 + fVar10 * fVar10 + fVar6 * fVar6 + 1e-08);
  fVar7 = ((float)(int)(uVar3 + 1) + 0.5) * fVar7 * 2.0 - 1.0;
  fVar12 = 1.0 / SQRT(fVar7 * fVar7 + fVar8 * fVar8 + 1.0);
  fVar7 = fVar12 * fVar7;
  fVar8 = fVar12 * fVar8;
  fVar1 = 1.0 / SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar12 * fVar12 + 1e-08);
  fVar12 = fVar13 * fVar6 * fVar14 - fVar1 * fVar12 * fVar14;
  fVar6 = fVar13 * fVar10 * fVar14 - fVar1 * fVar8 * fVar14;
  fVar14 = fVar13 * fVar11 * fVar14 - fVar1 * fVar7 * fVar14;
  fVar14 = SQRT(fVar14 * fVar14 + fVar6 * fVar6 + fVar12 * fVar12);
  if (*param_3 < fVar14) {
    *param_3 = fVar14;
  }
  if (fVar14 < *param_2) {
    *param_2 = fVar14;
  }
  fVar14 = (fVar14 + fVar5) * 0.5;
  *param_4 = fVar14;
  return (float10)fVar14;
}

// FUN_00cc7830 @ 0x00cc7830 (SporeApp(V2).c:1409390) [frame, partial_var]
float10 FUN_00cc7830(uint *param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  longlong lVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  float10 fVar5;
  float fVar6;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  if (param_3 < 1.0) {
    iVar3 = FUN_00b3d350();
    fVar5 = FUN_00b7e390(iVar3);
    param_3 = (float)(fVar5 + (float10)30.0);
  }
  if (param_2 < 0.5) {
    param_2 = 0.5;
  }
  fVar6 = (DAT_0157eba0 * param_3) / param_2;
  lVar1 = (longlong)ROUND(fVar6);
  local_10 = (uint)lVar1;
  uVar2 = local_10;
  local_14 = local_10;
  local_10 = CONCAT44((int)((ulonglong)lVar1 >> 0x20),0x80);
  puVar4 = &local_14;
  if (uVar2 < 0x81) {
    puVar4 = &local_10;
  }
  *param_1 = *puVar4;
  FUN_00cc7240(param_1,(float *)(param_1 + 0x4c1),(float *)(param_1 + 0x4c0),
               (float *)(param_1 + 0x4c2),0);
  return (float10)fVar6;
}
#undef local_14
#undef local_10
#undef uStack_c

// FUN_00cc78f0 @ 0x00cc78f0 (SporeApp(V2).c:1409429) [ci_lift, unknown_ret]
undefined4 FUN_00cc78f0_ghidra(void *this, int param_1, uint param_2)
{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = ((float)(param_2 & 0xffff) + 0.5) * (1.0 / (float)*(int *)this) * 2.0 - 1.0;
  fVar3 = ((float)(param_2 >> 0x10 & 0x1fff) + 0.5) * (1.0 / (float)*(int *)this) * 2.0 - 1.0;
  iVar1 = ((int)(param_2 >> 0x1d) >> 1) * 4;
  fVar2 = 1.0 / SQRT(fVar3 * fVar3 + fVar4 * fVar4 + 1.0);
  fVar5 = fVar2;
  if ((param_2 >> 0x1d & 1) != 0) {
    fVar5 = -fVar2;
  }
  *(float *)(param_1 + (uint)(byte)(&DAT_01476a38)[iVar1] * 4) = fVar5 * fVar3;
  *(float *)(param_1 + (uint)(byte)(&DAT_01476a39)[iVar1] * 4) = fVar2 * fVar4;
  *(float *)(param_1 + (uint)(byte)(&DAT_01476a3a)[iVar1] * 4) = fVar5;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cc79d0 @ 0x00cc79d0 (SporeApp(V2).c:1409454) [frame]
uint FUN_00cc79d0(void *this, int *param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  uint *puVar1;
  uint uVar2;
  float *pfVar3;
  void *this_00;
  uint *puVar4;
  float fVar5;
  float *pfVar6;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  puVar1 = (uint *)param_1[1];
  puVar4 = (uint *)*param_1;
  local_20 = 0xffffffff;
  local_24 = 1e+07;
  if (puVar4 == puVar1) {
    return 0xffffffff;
  }
  do {
    uVar2 = *puVar4;
    pfVar3 = (float *)FUN_00cc78f0(this,(int)local_c,uVar2);
    pfVar6 = &local_18;
    this_00 = (void *)FUN_00b3d350();
    FUN_00b815a0(this_00,pfVar6,pfVar3);
    fVar5 = (local_10 - param_2[2]) * (local_10 - param_2[2]) +
            (local_14 - param_2[1]) * (local_14 - param_2[1]) +
            (local_18 - *param_2) * (local_18 - *param_2);
    if (fVar5 < local_24) {
      local_24 = fVar5;
      local_20 = uVar2;
    }
    puVar4 = puVar4 + 6;
  } while (puVar4 != puVar1);
  return local_20;
}
#undef local_24
#undef local_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00cc7aa0 @ 0x00cc7aa0 (SporeApp(V2).c:1409498)
void FUN_00cc7aa0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 6;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-6];
      puVar2[1] = puVar2[-5];
      puVar2[2] = puVar2[-4];
      puVar2[3] = puVar2[-3];
      puVar2[4] = puVar2[-2];
      puVar2[5] = puVar2[-1];
    }
    FUN_00cc8b50((int)param_1,*(int *)((int)this + 4) + -0x18,*(int *)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0x18;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00cc7b76;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0x18,"Simulator",0);
LAB_00cc7b76: ;
  puVar3 = (undefined4 *)FUN_00720200(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
    puVar3[5] = param_2[5];
  }
  uVar4 = FUN_00720200(param_1,*(undefined4 **)((int)this + 4),puVar3 + 6);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 6;
  return;
}

// FUN_00cc7bf0 @ 0x00cc7bf0 (SporeApp(V2).c:1409565)
undefined4 * FUN_00cc7bf0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x18,"Simulator",0);
  }
  FUN_00720d70(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00cc7c50 @ 0x00cc7c50 (SporeApp(V2).c:1409582)
void FUN_00cc7c50(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x984);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x994))) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x18))) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00cc7c90 @ 0x00cc7c90 (SporeApp(V2).c:1409600)
int FUN_00cc7c90(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = ((int)param_1 - *(int *)this) / 0x18;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 6;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      puVar1[4] = param_2[4];
      puVar1[5] = param_2[5];
      return *(int *)this + iVar2 * 0x18;
    }
  }
  else {
    FUN_00cc7aa0(this,param_1,param_2);
  }
  return *(int *)this + iVar2 * 0x18;
}

// FUN_00cc7d20 @ 0x00cc7d20 (SporeApp(V2).c:1409628)
void FUN_00cc7d20(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar4 = *(undefined4 **)this;
  uVar2 = ((int)param_2 - (int)param_1) / 0x18;
  if ((uint)((*(int *)((int)this + 8) - (int)puVar4) / 0x18) < uVar2) {
    puVar4 = FUN_00cc7bf0(uVar2,param_1,param_2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + uVar2 * 6;
    *(undefined4 **)((int)this + 8) = puVar4 + uVar2 * 6;
    return;
  }
  uVar3 = (*(int *)((int)this + 4) - (int)puVar4) / 0x18;
  if (uVar2 <= uVar3) {
    uVar5 = FUN_00720250(param_1,param_2,puVar4);
    *(undefined4 *)((int)this + 4) = uVar5;
    return;
  }
  FUN_00720250(param_1,param_1 + uVar3 * 6,puVar4);
  FUN_00720d70(&param_2,param_1 + uVar3 * 6,param_2,*(undefined4 **)((int)this + 4));
  *(undefined4 **)((int)this + 4) = param_2;
  return;
}

// FUN_00cc7e10 @ 0x00cc7e10 (SporeApp(V2).c:1409664)
void FUN_00cc7e10(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = 500;
  puVar1 = param_1 + 8;
  param_1[6] = puVar1;
  param_1[3] = puVar1;
  param_1[2] = puVar1;
  param_1[4] = param_1 + 0x260;
  puVar1 = param_1 + 0x267;
  param_1[0x265] = puVar1;
  param_1[0x262] = puVar1;
  param_1[0x261] = puVar1;
  param_1[0x263] = param_1 + 0x4bf;
  return;
}

// FUN_00cc7e60 @ 0x00cc7e60 (SporeApp(V2).c:1409685)
undefined4 FUN_00cc7e60(void *this, uint *param_1)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00612db0(*(int *)this,(int)puVar1,param_1);
  if (((puVar2 == puVar1) || (*param_1 < *puVar2)) || (puVar2 == puVar2 + 6)) {
    puVar2 = puVar1;
  }
  if (puVar2 != puVar1) {
    if (puVar2 + 6 < puVar1) {
      FUN_00720250(puVar2 + 6,puVar1,puVar2);
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x18;
    return 1;
  }
  return 0;
}

// FUN_00cc7ed0 @ 0x00cc7ed0 (SporeApp(V2).c:1409708) [ci_lift, unknown_ret]
undefined4 FUN_00cc7ed0_ghidra(void *this, uint *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = puVar1;
  if ((param_1 != puVar1) && (*param_2 < *param_1)) {
    puVar2 = *(uint **)this;
    puVar3 = param_1;
  }
  puVar2 = (uint *)FUN_00612db0((int)puVar2,(int)puVar3,param_2);
  if ((puVar2 == puVar1) || (*param_2 < *puVar2)) {
    FUN_00cc7c90(this,puVar2,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cc7f30 @ 0x00cc7f30 (SporeApp(V2).c:1409731) [ci_lift, unknown_ret]
undefined4 FUN_00cc7f30_ghidra(void *this, uint *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = puVar1;
  if ((param_1 != puVar1) && (*param_2 < *param_1)) {
    puVar2 = *(uint **)this;
    puVar3 = param_1;
  }
  puVar2 = (uint *)FUN_00612db0((int)puVar2,(int)puVar3,param_2);
  if ((puVar2 == puVar1) || (*param_2 < *puVar2)) {
    FUN_00cc7c90(this,puVar2,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cc7f90 @ 0x00cc7f90 (SporeApp(V2).c:1409754) [ci_lift, regvars, stackref]
void FUN_00cc7f90_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  FUN_00cc7e60((void *)(param_1 + 8),(uint *)&stack0x00000004);
  return;
}

// FUN_00cc7fa0 @ 0x00cc7fa0 (SporeApp(V2).c:1409763)
void FUN_00cc7fa0(int *param_1, undefined4 *param_2)
{
  uint *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  
  puVar1 = (uint *)param_2[1];
  for (puVar6 = (uint *)*param_2; puVar6 != puVar1; puVar6 = puVar6 + 6) {
    puVar2 = (uint *)param_1[1];
    puVar3 = (undefined4 *)*puVar6;
    param_2 = puVar3;
    puVar4 = (uint *)FUN_00612db0(*param_1,(int)puVar2,(uint *)&param_2);
    if (((puVar4 == puVar2) || (puVar3 < (undefined4 *)*puVar4)) ||
       (puVar5 = puVar4, puVar4 == puVar4 + 6)) {
      puVar5 = puVar2;
    }
    if (puVar5 != puVar2) {
      if (((puVar4 == puVar2) || (puVar3 < (undefined4 *)*puVar4)) || (puVar4 == puVar4 + 6)) {
        puVar4 = puVar2;
      }
      if (puVar4 != puVar2) {
        if (puVar4 + 6 < puVar2) {
          FUN_00720250(puVar4 + 6,puVar2,puVar4);
        }
        param_1[1] = param_1[1] + -0x18;
      }
    }
  }
  return;
}

// FUN_00cc8040 @ 0x00cc8040 (SporeApp(V2).c:1409800) [frame]
uint * FUN_00cc8040(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
  uint *puVar1;
  uint *puVar2;
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FARR(uint, [4], 0x18)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00612db0(*(int *)this,(int)puVar1,param_1);
  if ((puVar2 == puVar1) || (*param_1 < *puVar2)) {
    local_18[0] = *param_1;
    local_1c = local_1c & 0xffff0000;
    local_8 = 0;
    local_4 = local_1c;
    puVar2 = (uint *)FUN_00cc7ed0(this,puVar2,local_18);
  }
  return puVar2 + 1;
}
#undef local_1c
#undef local_18
#undef local_8
#undef local_4

// FUN_00cc80c0 @ 0x00cc80c0 (SporeApp(V2).c:1409824) [frame]
uint * FUN_00cc80c0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
  uint *puVar1;
  uint *puVar2;
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FARR(uint, [4], 0x18)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00612db0(*(int *)this,(int)puVar1,param_1);
  if ((puVar2 == puVar1) || (*param_1 < *puVar2)) {
    local_18[0] = *param_1;
    local_1c = local_1c & 0xffff0000;
    local_8 = 0;
    local_4 = local_1c;
    puVar2 = (uint *)FUN_00cc7f30(this,puVar2,local_18);
  }
  return puVar2 + 1;
}
#undef local_1c
#undef local_18
#undef local_8
#undef local_4

// FUN_00cc8140 @ 0x00cc8140 (SporeApp(V2).c:1409848) [frame]
undefined4 FUN_00cc8140(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
#define local_18 GHIDRA_FARR(uint, [2], 0x18)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar1 = param_1;
  puVar3 = *(uint **)((int)this + 0xc);
  local_18[0] = param_1;
  puVar2 = (uint *)FUN_00612db0(*(int *)((int)this + 8),(int)puVar3,local_18);
  if (((puVar2 == puVar3) || (uVar1 < *puVar2)) || (puVar2 == puVar2 + 6)) {
    puVar2 = puVar3;
  }
  if (puVar2 == *(uint **)((int)this + 0xc)) {
    local_10 = uVar1 & 0xffff;
    local_4 = local_4 & 0xffff0000;
    puVar3 = FUN_00cc8040((void *)((int)this + 8),&param_1);
    *puVar3 = uVar1 >> 0x10 & 0x1fff;
    puVar3[1] = local_10;
    puVar3[2] = uVar1 >> 0x1d;
    puVar3[3] = 0;
    puVar3[4] = local_4;
    return CONCAT31((int3)((uint)puVar3 >> 8),1);
  }
  return (uint)puVar2 & 0xffffff00;
}
#undef local_18
#undef local_10
#undef local_4

// FUN_00cc81f0 @ 0x00cc81f0 (SporeApp(V2).c:1409881) [frame]
void FUN_00cc81f0(uint param_1, undefined4 *param_2, uint param_3)
{
  GHIDRA_FRAME(0x40);
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar9 = param_3;
  puVar3 = param_2;
  if (param_3 < 6) {
    puVar1 = (undefined4 *)*param_2;
    puVar2 = (undefined4 *)param_2[1];
    FUN_00720250(puVar2,puVar2,puVar1);
    iVar8 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x2aaaaaab) >> 0x20);
    puVar3[1] = puVar3[1] + ((iVar8 >> 2) - (iVar8 >> 0x1f)) * 0x18;
    uVar5 = param_1 >> 0x10 & 0x1fff;
    local_18 = param_1 >> 0x1d;
    iVar8 = uVar5 + 1 + uVar9;
    param_3 = uVar5 - uVar9;
    iVar7 = (param_1 & 0xffff) + 1 + uVar9;
    if ((int)param_3 < iVar8) {
      uVar9 = (param_1 & 0xffff) - uVar9;
      local_2c = iVar7;
      local_28 = iVar8;
      local_24 = uVar9;
      do {
        uVar5 = uVar9;
        if ((int)uVar9 < iVar7) {
          do {
            param_1 = local_18;
            local_3c = param_3;
            local_38 = uVar5;
            FUN_00684ca0(*local_34,&param_1,&local_3c,(int *)&local_38,(int *)0x0,(int *)0x0);
            uVar4 = local_3c;
            uVar9 = param_1;
            local_4 = local_4 & 0xffff0000;
            local_10 = local_38;
            local_30 = (param_1 * 0x2000 + (local_3c & 0x1fff)) * 0x10000 + (local_38 & 0xffff);
            puVar6 = FUN_00cc80c0(param_2,&local_30);
            *puVar6 = uVar4;
            puVar6[1] = local_10;
            puVar6[2] = uVar9;
            puVar6[3] = 0;
            uVar5 = uVar5 + 1;
            puVar6[4] = local_4;
            iVar7 = local_2c;
            uVar9 = local_24;
            iVar8 = local_28;
          } while ((int)uVar5 < local_2c);
        }
        param_3 = param_3 + 1;
      } while ((int)param_3 < iVar8);
    }
  }
  return;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_18
#undef local_10
#undef local_4

// FUN_00cc8350 @ 0x00cc8350 (SporeApp(V2).c:1409956) [ci_lift, frame, unknown_ret]
undefined4 FUN_00cc8350_ghidra(void *this, void *param_1, float *param_2, double param_3_, uint param_4)
{
  GHIDRA_FRAME(0x70);
  float param_3 = (float)param_3_;
  byte bVar1;
  byte bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  void *this_00;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  int iVar14;
  float *pfVar15;
  float *pfVar16;
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FARR(float, [4], 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_48 = this;
  local_58 = FUN_00cc7080(this,param_2);
  local_18 = local_58 >> 0x1d;
  fVar13 = (float)(local_58 & 0xffff);
  uVar11 = local_58 >> 0x10 & 0x1fff;
  local_24 = local_24 & 0xffff0000;
  local_30 = fVar13;
  puVar6 = FUN_00cc8040(param_1,&local_58);
  *puVar6 = uVar11;
  puVar6[1] = (uint)fVar13;
  puVar6[2] = local_18;
  puVar6[3] = param_4;
  puVar6[4] = local_24;
  iVar8 = uVar11 + 2;
  iVar14 = (int)fVar13 - uVar11;
  local_4c = param_3 * param_3;
  local_44 = iVar14;
  do {
    uVar11 = uVar11 - 1;
    iVar10 = iVar14 + iVar8;
    local_58 = iVar14 + uVar11;
    bVar3 = false;
    local_5c = iVar10;
    uVar7 = local_58;
    for (uVar9 = uVar11; (int)uVar9 < iVar8; uVar9 = uVar9 + 1) {
      uVar12 = uVar7;
      if ((int)uVar7 < iVar10) {
        do {
          if ((((uVar9 == uVar11) || (uVar9 == iVar8 - 1U)) || (uVar7 == uVar12)) ||
             (uVar7 == iVar10 - 1U)) {
            local_6c = local_18;
            local_68 = uVar9;
            local_64 = uVar7;
            FUN_00684ca0(*(int *)this,&local_6c,&local_68,(int *)&local_64,(int *)0x0,(int *)0x0);
            uVar5 = local_64;
            uVar4 = local_68;
            uVar12 = local_6c;
            local_54 = ((float)(int)local_64 + 0.5) * (1.0 / (float)*(int *)this) * 2.0 - 1.0;
            local_50 = ((float)(int)local_68 + 0.5) * (1.0 / (float)*(int *)this) * 2.0 - 1.0;
            iVar14 = ((int)local_6c >> 1) * 4;
            local_60 = 1.0 / SQRT(local_50 * local_50 + local_54 * local_54 + 1.0);
            fVar13 = local_60;
            if ((local_6c & 1) != 0) {
              fVar13 = -local_60;
            }
            bVar1 = (&DAT_01476a39)[iVar14];
            local_40[(byte)(&DAT_01476a38)[iVar14]] = fVar13 * local_50;
            bVar2 = (&DAT_01476a3a)[iVar14];
            local_40[bVar1] = local_60 * local_54;
            pfVar16 = local_40;
            pfVar15 = local_40 + 3;
            local_40[bVar2] = fVar13;
            this_00 = (void *)FUN_00b3d350();
            FUN_00b815a0(this_00,pfVar15,pfVar16);
            iVar10 = local_5c;
            if ((param_2[2] - local_2c) * (param_2[2] - local_2c) +
                (param_2[1] - local_30) * (param_2[1] - local_30) +
                (*param_2 - local_40[3]) * (*param_2 - local_40[3]) < local_4c) {
              local_c = uVar12;
              local_60 = (float)(((uVar4 & 0x1fff) + uVar12 * 0x2000) * 0x10000 + (uVar5 & 0xffff));
              bVar3 = true;
              local_4 = local_4 & 0xffff0000;
              puVar6 = FUN_00cc8040(param_1,(uint *)&local_60);
              *puVar6 = uVar4;
              puVar6[1] = uVar5;
              puVar6[2] = local_c;
              puVar6[3] = param_4;
              puVar6[4] = local_4;
              iVar10 = local_5c;
              this = local_48;
            }
          }
          uVar7 = uVar7 + 1;
          uVar12 = local_58;
          iVar14 = local_44;
        } while ((int)uVar7 < iVar10);
      }
      uVar7 = uVar12;
    }
    iVar8 = iVar8 + 1;
  } while (bVar3);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_30
#undef local_2c
#undef local_24
#undef local_18
#undef local_c
#undef local_4

// FUN_00cc8670 @ 0x00cc8670 (SporeApp(V2).c:1410081)
void FUN_00cc8670(void *this, float *param_1, undefined4 *param_2, uint param_3)
{
  uint uVar1;
  
  uVar1 = FUN_00cc7080(this,param_1);
  FUN_00cc81f0(uVar1,param_2,param_3);
  return;
}

// FUN_00cc86a0 @ 0x00cc86a0 (SporeApp(V2).c:1410093) [frame]
void FUN_00cc86a0(undefined4 **param_1, uint param_2)
{
  GHIDRA_FRAME(0x9a0);
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  uint *puVar9;
#define local_99c GHIDRA_FARR(uint, [2], 0x99c)
#define local_994 GHIDRA_FVAR(uint, 0x994)
#define local_990 GHIDRA_FVAR(uint, 0x990)
#define local_988 GHIDRA_FVAR(uint, 0x988)
#define local_980 GHIDRA_FVAR(uint *, 0x980)
#define local_97c GHIDRA_FVAR(undefined4 *, 0x97c)
#define local_978 GHIDRA_FVAR(undefined4 *, 0x978)
#define local_974 GHIDRA_FVAR(undefined1 *, 0x974)
#define local_96c GHIDRA_FVAR(undefined4 *, 0x96c)
#define local_964 GHIDRA_FARR(undefined4, [600], 0x964)
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  local_97c = local_964;
  local_974 = local_4;
  puVar8 = *param_1;
  puVar6 = param_1[1];
  bVar5 = false;
  local_980 = puVar6;
  local_978 = local_97c;
  local_96c = local_97c;
  if (puVar8 != puVar6) {
    puVar9 = puVar8 + 1;
    do {
      local_99c[0] = *puVar8;
      uVar1 = puVar9[3];
      uVar2 = *puVar9;
      local_994 = puVar9[1];
      local_990 = puVar9[2];
      local_988 = puVar9[4];
      if (uVar1 == param_2) {
        bVar5 = true;
      }
      else {
        puVar6 = FUN_00cc8040(&local_97c,local_99c);
        *puVar6 = uVar2;
        puVar6[1] = local_994;
        puVar6[2] = local_990;
        puVar6[3] = uVar1;
        puVar6[4] = local_988;
        puVar6 = local_980;
      }
      puVar8 = puVar8 + 6;
      puVar9 = puVar9 + 6;
    } while (puVar8 != puVar6);
    if (bVar5) {
      if (param_1 != &local_97c) {
        puVar3 = *param_1;
        puVar4 = param_1[1];
        FUN_00720250(puVar4,puVar4,puVar3);
        iVar7 = (int)((ulonglong)((longlong)((int)puVar4 - (int)puVar3) * -0x2aaaaaab) >> 0x20);
        param_1[1] = param_1[1] + ((iVar7 >> 2) - (iVar7 >> 0x1f)) * 6;
        FUN_00cc7d20(param_1,local_97c,local_978);
      }
      *(undefined1 *)(param_1 + 0x25e) = local_4[0];
    }
  }
  if ((local_97c != (undefined4 *)0x0) && (local_97c != local_96c)) {
    FUN_00f47380((int)local_97c);
  }
  return;
}
#undef local_99c
#undef local_994
#undef local_990
#undef local_988
#undef local_980
#undef local_97c
#undef local_978
#undef local_974
#undef local_96c
#undef local_964
#undef local_4

// FUN_00cc87f0 @ 0x00cc87f0 (SporeApp(V2).c:1410169)
undefined4 FUN_00cc87f0(int param_1)
{
  if ((*(char *)(param_1 + 0x14) == '\0') && (*(char *)(param_1 + 0x15) == '\0')) {
    return 0;
  }
  return 1;
}

// FUN_00cc8810 @ 0x00cc8810 (SporeApp(V2).c:1410180)
undefined4 FUN_00cc8810(int param_1)
{
  if ((*(char *)(param_1 + 0x17) == '\0') && (*(char *)(param_1 + 0x16) == '\0')) {
    return 0;
  }
  return 1;
}

// FUN_00cc8830 @ 0x00cc8830 (SporeApp(V2).c:1410191)
undefined4 FUN_00cc8830(int param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = 0xb;
  if (param_1 != 0) {
    uVar1 = FUN_00c22dc0(param_1);
    switch(uVar1) {
    case 0: ;
      return 10;
    case 1: ;
      return 3;
    case 2: ;
      return 2;
    case 3: ;
      return 4;
    case 4: ;
      return 5;
    case 5: ;
      return 6;
    case 6: ;
      return 7;
    case 7: ;
      return 8;
    case 8: ;
      return 9;
    case 9: ;
      return 1;
    case 0xb: ;
      uVar2 = 0;
    }
  }
  return uVar2;
}

// FUN_00cc88e0 @ 0x00cc88e0 (SporeApp(V2).c:1410230)
undefined4 FUN_00cc88e0(undefined4 param_1)
{
  switch(param_1) {
  case 1: ;
  case 2: ;
  case 3: ;
  case 9: ;
    return 2;
  case 4: ;
  case 5: ;
  case 6: ;
    return 1;
  case 7: ;
  case 8: ;
    return 3;
  default: ;
    return 4;
  case 0xb: ;
    return 0;
  }
}

// FUN_00cc8940 @ 0x00cc8940 (SporeApp(V2).c:1410255)
void FUN_00cc8940(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  void *this_00;
  int iVar2;
  
  this_00 = (void *)((int)this + 0xb8);
  iVar2 = 2;
  if (param_1 != '\0') {
    do {
      piVar1 = (int *)FUN_0067de00();
      FUN_006f3df0(this_00,piVar1);
      this_00 = (void *)((int)this_00 + 0x60);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    return;
  }
  do {
    FUN_006f33d0((int)this_00);
    this_00 = (void *)((int)this_00 + 0x60);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

// FUN_00cc8990 @ 0x00cc8990 (SporeApp(V2).c:1410283) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00cc8990_ghidra(void)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00cd40b0();
  iVar2 = (**(code **)(*piVar1 + 0x6c))((void *)(piVar1));
  return (undefined4)rw_movie_BufferedWriter_GetBuffer(*(int *)(iVar2 + 0x4c));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cc89f0 @ 0x00cc89f0 (SporeApp(V2).c:1410297)
uint FUN_00cc89f0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0xffffffff;
  iVar3 = 0x7fffffff;
  iVar4 = (int)this + 0x178;
  if (param_1 == '\0') {
    iVar4 = (int)this + 0x218;
  }
  uVar2 = 0;
  do {
    iVar1 = *(int *)(iVar4 + uVar2 * 4);
    if (iVar1 < 1) {
      return uVar2;
    }
    if (iVar1 < iVar3) {
      iVar3 = iVar1;
      uVar5 = uVar2;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x28);
  return uVar5;
}

// FUN_00cc8a30 @ 0x00cc8a30 (SporeApp(V2).c:1410329) [vcall_this]
void FUN_00cc8a30(void *this, int *param_1, int param_2)
{
  void *pvVar1;
  int iVar2;
  
  iVar2 = 0;
  pvVar1 = (void *)FUN_00c22f50(param_2);
  iVar2 = FUN_00c8e820(pvVar1,iVar2);
  if (iVar2 == 0) {
    pvVar1 = (void *)FUN_00401090();
    iVar2 = FUN_004df420(pvVar1);
  }
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(iVar2 + 0x504);
  *(undefined4 *)((int)this + 0x8c) = *(undefined4 *)(iVar2 + 0x508);
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)(iVar2 + 0x50c);
  *(undefined4 *)((int)this + 0x8c) = 0x2f7d0004;
                    // WARNING: Could not recover jumptable at 0x00cc8a9c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x90))((void *)(param_1));
  return;
}

// FUN_00cc8aa0 @ 0x00cc8aa0 (SporeApp(V2).c:1410354) [vcall_this]
void FUN_00cc8aa0(void *this, undefined4 param_1)
{
  int *piVar1;
  
  if (*(void **)((int)this + 0x4c) != (void *)0x0) {
    piVar1 = FUN_00e012b0(*(void **)((int)this + 0x4c),0x6454b47);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
    }
    piVar1 = FUN_00e012b0(*(void **)((int)this + 0x4c),0x652a628);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
    }
    piVar1 = FUN_00e012b0(*(void **)((int)this + 0x4c),0x44827b8);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,(char)param_1 == '\0');
    }
  }
  return;
}

// FUN_00cc8b10 @ 0x00cc8b10 (SporeApp(V2).c:1410378) [ci_lift, unknown_ret]
#undef DAT_0169b054
#define DAT_0169b054 (*(int * *)GIMG(0x169b054))
undefined4 FUN_00cc8b10_ghidra(void)
{
  undefined4 *puVar1;
  
  if (DAT_0169b054 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x100,"Simulator/SimSingleton",0);
    if (puVar1 != (undefined4 *)0x0) {
      DAT_0169b054 = FUN_00cc5a70(puVar1);
      return GHIDRA_UNKNOWN_RET;
    }
    DAT_0169b054 = (undefined4 *)0x0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0169b054
#define DAT_0169b054 (*(undefined * *)GIMG(0x169b054))

// FUN_00cc8b50 @ 0x00cc8b50 (SporeApp(V2).c:1410396)
void FUN_00cc8b50(int param_1, int param_2, int param_3)
{
  for (; param_2 != param_1; param_2 = param_2 + -0x18) {
    *(undefined4 *)(param_3 + -0x18) = *(undefined4 *)(param_2 + -0x18);
    *(undefined4 *)(param_3 + -0x14) = *(undefined4 *)(param_2 + -0x14);
    *(undefined4 *)(param_3 + -0x10) = *(undefined4 *)(param_2 + -0x10);
    *(undefined4 *)(param_3 + -0xc) = *(undefined4 *)(param_2 + -0xc);
    *(undefined4 *)(param_3 + -8) = *(undefined4 *)(param_2 + -8);
    *(undefined4 *)(param_3 + -4) = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -0x18;
  }
  return;
}

// FUN_00cc8ba0 @ 0x00cc8ba0 (SporeApp(V2).c:1410413) [vcall_this]
void FUN_00cc8ba0(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(param_1 + 8);
  iVar3 = 6;
  do {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0x88))((void *)(*piVar2));
      piVar1 = (int *)*piVar2;
      if (piVar1 != (int *)0x0) {
        *piVar2 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar2 = piVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

// FUN_00cc8be0 @ 0x00cc8be0 (SporeApp(V2).c:1410439) [frame, vcall_this]
void FUN_00cc8be0(int param_1)
{
  GHIDRA_FRAME(0x80);
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float fVar9;
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FARR(undefined1, [16], 0x58)
#define local_48 GHIDRA_FARR(int, [6], 0x48)
#define local_30 GHIDRA_FARR(int, [6], 0x30)
#define local_18 GHIDRA_FARR(float, [6], 0x18)
  
  iVar5 = *(int *)(param_1 + 8);
  local_48[3] = *(int *)(*(int *)(param_1 + 0x14) + 0xa8) -
                *(int *)(*(int *)(param_1 + 0x14) + 0xa4) >> 3;
  piVar2 = (int *)(param_1 + 0x1c);
  local_48[4] = *(int *)(*(int *)(param_1 + 0x18) + 0xa8) -
                *(int *)(*(int *)(param_1 + 0x18) + 0xa4) >> 3;
  local_48[5] = *(int *)(*(int *)(param_1 + 0x1c) + 0xa8) -
                *(int *)(*(int *)(param_1 + 0x1c) + 0xa4) >> 3;
  iVar8 = *(int *)(iVar5 + 0xa8) - *(int *)(iVar5 + 0xa4) >> 3;
  iVar5 = *(int *)(*(int *)(param_1 + 0xc) + 0xa8) - *(int *)(*(int *)(param_1 + 0xc) + 0xa4) >> 3;
  iVar6 = *(int *)(*(int *)(param_1 + 0x10) + 0xa8) - *(int *)(*(int *)(param_1 + 0x10) + 0xa4) >> 3
  ;
  local_18[0] = 0.0;
  local_18[1] = 0.0;
  local_18[2] = 0.0;
  local_18[3] = 0.0;
  local_18[4] = 0.0;
  local_18[5] = 0.0;
  local_48[0] = iVar8;
  local_48[1] = iVar5;
  local_48[2] = iVar6;
  local_30[0] = iVar8;
  local_30[1] = iVar5;
  local_30[2] = iVar6;
  local_30[3] = local_48[3];
  local_30[4] = local_48[4];
  local_30[5] = local_48[5];
  GetMainWindowArea(&local_68);
  fVar9 = local_5c - local_64;
  local_7c = 0.0;
  do {
    local_78 = 0.0;
    if (0 < (int)local_7c) {
      if ((0 < local_48[0]) ||
         ((iVar7 = 0, iVar3 = 0x20, local_48[0] == 0 && (iVar3 = 0x20, iVar8 < 0x21)))) {
        iVar7 = local_48[0];
        iVar3 = iVar8;
      }
      iVar4 = 0;
      if ((iVar7 < local_48[1]) || ((local_48[1] == iVar7 && (iVar5 <= iVar3)))) {
        iVar4 = 1;
        iVar7 = local_48[1];
        iVar3 = iVar5;
      }
      if ((iVar7 < local_48[2]) || ((local_48[2] == iVar7 && (iVar6 <= iVar3)))) {
        iVar4 = 2;
        iVar7 = local_48[2];
        iVar3 = iVar6;
      }
      if ((iVar7 < local_48[3]) || ((local_48[3] == iVar7 && (local_30[3] <= iVar3)))) {
        iVar4 = 3;
        iVar7 = local_48[3];
        iVar3 = local_30[3];
      }
      if ((iVar7 < local_48[4]) || ((local_48[4] == iVar7 && (local_30[4] <= iVar3)))) {
        iVar4 = 4;
        iVar7 = local_48[4];
        iVar3 = local_30[4];
      }
      if ((iVar7 < local_48[5]) || ((local_48[5] == iVar7 && (local_30[5] <= iVar3)))) {
        iVar4 = 5;
      }
      local_48[iVar4] = local_48[iVar4] + 1 >> 1;
    }
    iVar7 = 0;
    local_80 = (int *)(param_1 + 8);
    do {
      puVar1 = (undefined4 *)
               (**(code **)(*(int *)*local_80 + 0x98))
                         ((void *)(*local_80), local_58,*(undefined4 *)((int)local_30 + iVar7),
                          *(undefined4 *)((int)local_48 + iVar7),0xbf800000);
      local_68 = *puVar1;
      local_80 = local_80 + 1;
      local_64 = (float)puVar1[1];
      uStack_60 = puVar1[2];
      local_5c = (float)puVar1[3];
      *(float *)((int)local_18 + iVar7) = local_5c - local_64;
      local_78 = (local_5c - local_64) + local_78;
      iVar7 = iVar7 + 4;
    } while (iVar7 < 0x18);
    local_7c = (float)((int)local_7c + 1);
  } while (fVar9 - 90.0 <= local_78);
  local_7c = 90.0;
  iVar5 = 0;
  do {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0x90))((void *)(*piVar2), 0,local_7c,0,0);
      (**(code **)(*(int *)*piVar2 + 0x94))((void *)(*piVar2), *(undefined4 *)((int)local_48 + iVar5 + 4));
      local_7c = *(float *)((int)local_18 + iVar5 + 0x14) + local_7c;
    }
    iVar5 = iVar5 + -4;
    piVar2 = piVar2 + -1;
  } while (-0x15 < iVar5);
  return;
}
#undef local_80
#undef local_7c
#undef local_78
#undef local_68
#undef local_64
#undef uStack_60
#undef local_5c
#undef local_58
#undef local_48
#undef local_30
#undef local_18

// FUN_00cc8ed0 @ 0x00cc8ed0 (SporeApp(V2).c:1410561) [ci_lift, code_label, vcall_this]
void FUN_00cc8ed0_ghidra(void *this, int *param_1)
{
  extern uint LAB_00cc8f7d();
  bool bVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  
  piVar8 = (int *)0x0;
  bVar1 = FUN_00c0b770((int)param_1);
  if (bVar1) {
    piVar2 = (int *)FUN_009512c0();
    puVar3 = FUN_009512d0(0x150,4,"UI/PosseItem",piVar2);
    if (puVar3 == (uint *)0x0) goto LAB_00cc8f7d;
    if (param_1 == (int *)0x0) {
      piVar2 = sym_0cSPUIPosseItemTribe(puVar3,(undefined4 *)0x0);
    }
    else {
      puVar4 = (undefined4 *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee3f516e);
      piVar2 = sym_0cSPUIPosseItemTribe(puVar3,puVar4);
    }
  }
  else {
    piVar2 = (int *)FUN_009512c0();
    puVar3 = FUN_009512d0(0x150,4,"UI/PosseItem",piVar2);
    if (puVar3 == (uint *)0x0) goto LAB_00cc8f7d;
    if (param_1 == (int *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee3f516e);
    }
    piVar2 = sym_0cSPUIPosseItemTribeBaby(puVar3,puVar4);
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
    piVar8 = piVar2;
  }
LAB_00cc8f7d: ;
  uVar5 = FUN_00cc8830((int)param_1);
  (**(code **)(*piVar8 + 0x88))((void *)(piVar8), uVar5);
  bVar1 = FUN_00c0b770((int)param_1);
  if (bVar1) {
    uVar5 = FUN_00c22dc0((int)param_1);
    iVar6 = FUN_00cc88e0(uVar5);
  }
  else {
    iVar6 = 5;
  }
  (**(code **)(**(int **)((int)this + iVar6 * 4 + 8) + 0xa4))((void *)(*(int *)((int)this + iVar6 * 4 + 8)), piVar8);
  iVar6 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0x3deb129);
  if (iVar6 != 0) {
    iVar7 = FUN_00b3d300();
    iVar7 = FUN_00bfc5f0(iVar7);
    bVar1 = FUN_00c8e870(iVar7);
    if (bVar1) {
      FUN_00c8e850(iVar7);
    }
    else {
      FUN_00c8e850(iVar7);
    }
    FUN_00e235e0(iVar6);
  }
  FUN_00cc8be0((int)this);
  (**(code **)(*piVar8 + 4))((void *)(piVar8));
  return;
}

// FUN_00cc9040 @ 0x00cc9040 (SporeApp(V2).c:1410635) [vcall_this]
void FUN_00cc9040(void *this, int *param_1)
{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
  bVar1 = FUN_00c0b770((int)param_1);
  if (bVar1) {
    uVar2 = FUN_00c22dc0((int)param_1);
    iVar3 = FUN_00cc88e0(uVar2);
  }
  else {
    iVar3 = 5;
  }
  uVar2 = FUN_00e24c90(*(void **)((int)this + iVar3 * 4 + 8),param_1);
  (**(code **)(**(int **)((int)this + iVar3 * 4 + 8) + 0xa8))((void *)(*(int *)((int)this + iVar3 * 4 + 8)), uVar2,1);
  FUN_00cc8be0((int)this);
  return;
}

// FUN_00cc90a0 @ 0x00cc90a0 (SporeApp(V2).c:1410658) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00cc90a0_ghidra(void *this, int *param_1)
{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
  bVar1 = FUN_00c0b770((int)param_1);
  if (bVar1) {
    uVar2 = FUN_00c22dc0((int)param_1);
    iVar3 = FUN_00cc88e0(uVar2);
    return (undefined4)FUN_00e24c90(*(void **)((int)this + iVar3 * 4 + 8),param_1);
  }
  return (undefined4)FUN_00e24c90(*(void **)((int)this + 0x1c),param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cc90f0 @ 0x00cc90f0 (SporeApp(V2).c:1410678) [ci_lift, regvars, vcall_this]
void FUN_00cc90f0_ghidra(void *this, int *param_1, int param_2)
{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  char unaff_BL;
  int unaff_retaddr;
  
  bVar1 = FUN_00c0b770((int)param_1);
  if (bVar1) {
    iVar2 = FUN_00cc88e0(param_2);
  }
  else {
    iVar2 = 5;
  }
  bVar1 = FUN_00c0b770((int)param_1);
  if (bVar1) {
    uVar3 = FUN_00c22dc0((int)param_1);
    param_2 = FUN_00cc88e0(uVar3);
  }
  else {
    param_2 = 5;
  }
  if (iVar2 != param_2) {
    piVar4 = (int *)FUN_00e24c90(*(void **)((int)this + iVar2 * 4 + 8),param_1);
    (**(code **)(*piVar4 + 0xbc))((void *)(piVar4));
    (**(code **)(**(int **)((int)this + iVar2 * 4 + 8) + 0xa8))((void *)(*(int *)((int)this + iVar2 * 4 + 8)), piVar4,1);
    FUN_00cc8ed0(this,param_1);
    if (unaff_BL != '\0') {
      piVar4 = (int *)FUN_00e24c90(*(void **)((int)this + unaff_retaddr * 4 + 8),param_1);
      (**(code **)(*piVar4 + 0xb8))((void *)(piVar4), 2);
    }
  }
  return;
}

// FUN_00cc91b0 @ 0x00cc91b0 (SporeApp(V2).c:1410718) [vcall_this]
void FUN_00cc91b0(void *this, undefined4 param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)((int)this + 8);
  iVar2 = 6;
  do {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0xc0))((void *)(*piVar1), param_1);
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}

// FUN_00cc91e0 @ 0x00cc91e0 (SporeApp(V2).c:1410738) [ci_lift, unknown_ret]
undefined4 FUN_00cc91e0_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  piVar5 = (int *)(param_1 + 8);
  iVar2 = 0;
  iVar3 = 0;
  iVar6 = 0;
  piVar4 = piVar5;
  do {
    if ((iVar6 != 5) && (*piVar4 != 0)) {
      iVar1 = FUN_00e23250(*piVar4);
      iVar2 = iVar2 + iVar1;
      iVar3 = iVar3 + (*(int *)(*piVar4 + 0xa8) - *(int *)(*piVar4 + 0xa4) >> 3);
    }
    iVar6 = iVar6 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar6 < 6);
  iVar6 = 6;
  if (iVar2 == iVar3) {
    do {
      if ((int *)*piVar5 != (int *)0x0) {
        FUN_00e21960((int *)*piVar5);
      }
      piVar5 = piVar5 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    return GHIDRA_UNKNOWN_RET;
  }
  do {
    if ((int *)*piVar5 != (int *)0x0) {
      FUN_00e21980((int *)*piVar5);
    }
    piVar5 = piVar5 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00cc9270 @ 0x00cc9270 (SporeApp(V2).c:1410785) [frame, vcall_this]
void FUN_00cc9270(void *this, float *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  bool bVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  float fVar6;
#define local_20 GHIDRA_FARR(undefined1, [16], 0x20)
#define local_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  bVar2 = false;
  piVar5 = (int *)((int)this + 8);
  iVar4 = 6;
  do {
    piVar1 = (int *)*piVar5;
    if ((piVar1 != (int *)0x0) && (piVar1[0x2a] - piVar1[0x29] >> 3 != 0)) {
      if (bVar2) {
        pfVar3 = (float *)(**(code **)(*piVar1 + 0x9c))((void *)(piVar1), local_20);
        fVar6 = *param_1;
        if (*pfVar3 <= *param_1) {
          fVar6 = *pfVar3;
        }
        *param_1 = fVar6;
        fVar6 = param_1[1];
        if (pfVar3[1] <= param_1[1]) {
          fVar6 = pfVar3[1];
        }
        param_1[1] = fVar6;
        fVar6 = param_1[2];
        if (param_1[2] <= pfVar3[2]) {
          fVar6 = pfVar3[2];
        }
        param_1[2] = fVar6;
        fVar6 = param_1[3];
        if (param_1[3] <= pfVar3[3]) {
          fVar6 = pfVar3[3];
        }
        param_1[3] = fVar6;
      }
      else {
        pfVar3 = (float *)(**(code **)(*piVar1 + 0x9c))((void *)(piVar1), local_10);
        *param_1 = *pfVar3;
        bVar2 = true;
        param_1[1] = pfVar3[1];
        param_1[2] = pfVar3[2];
        param_1[3] = pfVar3[3];
      }
    }
    piVar5 = piVar5 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}
#undef local_20
#undef local_10

// FUN_00cc9360 @ 0x00cc9360 (SporeApp(V2).c:1410843) [regvars]
undefined4 FUN_00cc9360(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint in_EAX;
  int *piVar4;
  int iVar5;
  
  iVar5 = 0;
  piVar4 = (int *)(param_1 + 8);
  do {
    if ((iVar5 != 5) && (*piVar4 != 0)) {
      iVar1 = *piVar4;
      iVar2 = *(int *)(iVar1 + 0xa8);
      iVar3 = *(int *)(iVar1 + 0xa4);
      in_EAX = FUN_00e23250(iVar1);
      if (in_EAX < (uint)(iVar2 - iVar3 >> 3)) {
        return in_EAX & 0xffffff00;
      }
    }
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar5 < 6);
  return CONCAT31((int3)(in_EAX >> 8),1);
}

// FUN_00cc93b0 @ 0x00cc93b0 (SporeApp(V2).c:1410873) [vcall_this]
void FUN_00cc93b0(void *this, undefined4 param_1)
{
  void *pvVar1;
  
  if (*(void **)((int)this + 0x4c) != (void *)0x0) {
    FUN_00e01350(*(void **)((int)this + 0x4c),param_1);
  }
  if (*(void **)((int)this + 0x78) != (void *)0x0) {
    FUN_00cc91b0(*(void **)((int)this + 0x78),param_1);
  }
  if (*(int *)((int)this + 0x70) != 0) {
    (**(code **)(*(int *)(*(int *)((int)this + 0x70) + 4) + 0x7c))((void *)(*(int *)((int)this + 0x70) + 4), 1,param_1);
  }
  if (*(int **)((int)this + 0x2b8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x2b8) + 0x2c))((void *)(*(int *)((int)this + 0x2b8)), param_1);
  }
  if ((char)param_1 == '\0') {
    pvVar1 = (void *)FUN_0067cab0();
    if (pvVar1 != (void *)0x0) {
      FUN_00801bb0(pvVar1,0x1002);
    }
  }
  pvVar1 = (void *)FUN_00b3d3e0();
  FUN_00dd8da0(pvVar1,(char)param_1);
  return;
}
