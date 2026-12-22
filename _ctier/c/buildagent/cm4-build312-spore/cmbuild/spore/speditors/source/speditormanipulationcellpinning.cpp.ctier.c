/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005aa7a0 @ 0x005aa7a0 (SporeApp(V2).c:208406) [frame]
void FUN_005aa7a0(int param_1)
{
  GHIDRA_FRAME(0x40);
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar5 = FUN_004c49e0(*(void **)(param_1 + 0xe0),0);
  iVar5 = *(int *)(iVar5 + 0x34);
  iVar8 = *(int *)(param_1 + 0xe4);
  if (((iVar8 != 0) && (iVar5 != 0)) &&
     (iVar8 = (*(int *)(iVar8 + 0xc) - *(int *)(iVar8 + 8)) / 0xc, 0 < iVar8)) {
    iVar9 = 0;
    do {
      iVar4 = *(int *)(iVar5 + 0x1c);
      local_28 = *(float *)(iVar4 + 8 + iVar9);
      fVar1 = *(float *)(*(int *)(iVar5 + 8) + iVar9);
      iVar6 = *(int *)(iVar5 + 8) + iVar9;
      fVar2 = *(float *)(iVar6 + 4);
      fVar3 = *(float *)(iVar6 + 8);
      local_3c = *(uint *)(iVar4 + iVar9) ^ 0x80000000;
      local_38 = *(uint *)(iVar4 + 4 + iVar9) ^ 0x80000000;
      local_34 = -local_28;
      FUN_004a89e0(&local_24,&local_3c,&DAT_015e88dc);
      fVar10 = 1.0;
      if (ABS(local_28) < 0.5) {
        fVar10 = (1.0 - ABS(local_28)) * 0.5 + 1.0;
      }
      if (SQRT(*(float *)(param_1 + 0x38) * *(float *)(param_1 + 0x38) +
               *(float *)(param_1 + 0x3c) * *(float *)(param_1 + 0x3c) +
               *(float *)(param_1 + 0x40) * *(float *)(param_1 + 0x40)) < 0.1) {
        fVar10 = fVar10 * 1.5;
      }
      fVar11 = *(float *)(param_1 + 0x3c) * fVar10;
      fVar12 = *(float *)(param_1 + 0x40) * fVar10;
      fVar10 = *(float *)(param_1 + 0x38) * fVar10;
      pfVar7 = (float *)(*(int *)(*(int *)(param_1 + 0xe4) + 8) + iVar9);
      *pfVar7 = local_c * fVar12 + local_18 * fVar11 + local_24 * fVar10 + fVar1;
      iVar9 = iVar9 + 0xc;
      iVar8 = iVar8 + -1;
      pfVar7[1] = local_14 * fVar11 + local_20 * fVar10 + local_8 * fVar12 + fVar2;
      pfVar7[2] = local_4 * fVar12 + local_10 * fVar11 + local_1c * fVar10 + fVar3;
    } while (iVar8 != 0);
  }
  return;
}
#undef local_3c
#undef local_38
#undef local_34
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

// FUN_005aa9c0 @ 0x005aa9c0 (SporeApp(V2).c:208477) [ci_lift, frame, regvars, stackref]
undefined4 FUN_005aa9c0_ghidra(void *this)
{
  GHIDRA_FRAME(0x68);
  undefined4 stack0x00000004;
  undefined4 stack0x00000010;
  void *this_00;
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  float *in_stack_0000001c;
  undefined4 *in_stack_00000020;
  float *in_stack_00000024;
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FARR(float, [3], 0x3c)
#define local_30 GHIDRA_FARR(float, [3], 0x30)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  uVar1 = FUN_0050bd90(*(void **)((int)this + 0xe4),(float *)&stack0x00000004,
                       (float *)&stack0x00000010,'\x01',&local_60,&local_64,&local_5c,&local_54,
                       local_30);
  iVar2 = FUN_004c49e0(*(void **)((int)this + 0xe0),0);
  this_00 = *(void **)(iVar2 + 0x34);
  if (((char)uVar1 != '\0') && (this_00 != (void *)0x0)) {
    *in_stack_00000024 = local_54;
    in_stack_00000024[1] = local_50;
    in_stack_00000024[2] = local_4c;
    FUN_0050c490(this_00,&local_48,local_60,local_5c,local_58);
    FUN_0050c5a0(this_00,local_3c,local_60,local_5c,local_58);
    FUN_004a89e0(local_24,(uint *)local_3c,&DAT_015e88dc);
    *in_stack_0000001c = local_48;
    in_stack_0000001c[1] = local_44;
    in_stack_0000001c[2] = local_40;
    puVar3 = local_24;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *in_stack_00000020 = *puVar3;
      puVar3 = puVar3 + 1;
      in_stack_00000020 = in_stack_00000020 + 1;
    }
    return CONCAT31((int3)((uint)in_stack_0000001c >> 8),1);
  }
  return iVar2 + 0x34U & 0xffffff00;
}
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
#undef local_3c
#undef local_30
#undef local_24

// FUN_005aad00 @ 0x005aad00 (SporeApp(V2).c:208633) [ci_lift, vcall_unknown_this]
void FUN_005aad00_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_LAB_013f70e4;
  param_1[5] = &PTR_LAB_013f70d4;
  iVar1 = param_1[0x44];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x3f];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x3a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x38] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x38] + 4))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 8))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 8))();
  }
  FUN_00453eb0(param_1 + 7);
  param_1[5] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_005ab220 @ 0x005ab220 (SporeApp(V2).c:208695) [ci_lift, frame, vcall_this]
#undef DAT_015e8814
#undef DAT_015e8818
#define DAT_015e8814 (*(float *)GIMG(0x15e8814))
#define DAT_015e8818 (*(float *)GIMG(0x15e8818))
void FUN_005ab220_ghidra(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x90);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  void *this_00;
  int iVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
#define local_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FARR(int, [6], 0x6c)
#define auStack_54 GHIDRA_FARR(undefined1, [48], 0x54)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  piVar1 = (int *)((int)this + 0x30);
  local_6c[0] = 0;
  local_6c[1] = 0;
  local_6c[2] = 0;
  FUN_00454ee0(local_6c,(int *)0x0,piVar1);
  piVar7 = (int *)FUN_0067dd10();
  pfVar9 = &local_90;
  pfVar13 = &local_84;
  this_00 = (void *)(**(code **)(*piVar7 + 0x58))((void *)(piVar7));
  FUN_007c4730(this_00,param_1,param_2,pfVar13,pfVar9);
  iVar8 = FUN_004a4840(local_6c);
  if (iVar8 != 0) {
    iVar8 = *piVar1;
    fVar11 = *(float *)(iVar8 + 0x4c);
    fVar2 = *(float *)(iVar8 + 0x50);
    *(float *)((int)this + 0x38) = *(float *)(iVar8 + 0x48) - fStack_78;
    *(float *)((int)this + 0x3c) = fVar11 - fStack_74;
    *(float *)((int)this + 0x40) = fVar2 - fStack_70;
    FUN_0041cb40(auStack_54,(undefined4 *)(iVar8 + 0x60));
    FUN_0041ded0(auStack_24,(int)auStack_54);
  }
  fStack_88 = (fStack_8c + local_90) * 0.0 + fStack_88;
  if (fStack_88 != 0.0) {
    fVar11 = -(((fStack_80 + local_84) * 0.0 + (DAT_015e8818 + DAT_015e8814) * -0.0 + 0.1 +
               fStack_7c) / fStack_88);
    if (0.0 <= fVar11) {
      iVar8 = *piVar1;
      fVar12 = *(float *)(iVar8 + 0x48) - (fVar11 * local_90 + local_84);
      fVar10 = *(float *)(iVar8 + 0x4c) - (fStack_8c * fVar11 + fStack_80);
      FUN_0041cb40(auStack_54,(undefined4 *)(iVar8 + 0x60));
      pfVar9 = FUN_0041ded0(auStack_24,(int)auStack_54);
      fVar11 = pfVar9[4];
      fVar2 = pfVar9[1];
      fVar3 = pfVar9[7];
      fVar4 = pfVar9[2];
      fVar5 = pfVar9[5];
      fVar6 = pfVar9[8];
      *(float *)((int)this + 0x38) = pfVar9[3] * fVar10 + fVar12 * *pfVar9 + pfVar9[6] * 0.0;
      *(float *)((int)this + 0x3c) = fVar2 * fVar12 + fVar11 * fVar10 + fVar3 * 0.0;
      *(float *)((int)this + 0x40) = fVar4 * fVar12 + fVar5 * fVar10 + fVar6 * 0.0;
    }
  }
  FUN_005aa7a0((int)this);
  FUN_00453eb0(local_6c);
  return;
}
#undef local_90
#undef fStack_8c
#undef fStack_88
#undef local_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef local_6c
#undef auStack_54
#undef auStack_24
#undef DAT_015e8814
#undef DAT_015e8818
#define DAT_015e8814 (*(undefined4 *)GIMG(0x15e8814))
#define DAT_015e8818 (*(undefined4 *)GIMG(0x15e8818))

// FUN_005ab5c0 @ 0x005ab5c0 (SporeApp(V2).c:208774) [ci_lift, frame, vcall_this]
undefined4 FUN_005ab5c0_ghidra(void *this, undefined4 param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x60);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  int *piVar1;
  int *this_00;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
#define auStack_5c GHIDRA_FARR(undefined1, [16], 0x5c)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  iVar5 = *(int *)((int)this + 0x30);
  iVar8 = *(int *)(iVar5 + 0x28);
  piVar1 = (int *)((int)this + 0x30);
  if ((*(byte *)(iVar5 + 0xdcf) & 1) != 0) {
    FUN_0041cb40(local_24,(undefined4 *)(iVar5 + 0x60));
    FUN_0041cb40(auStack_5c,&DAT_015e8950);
    FUN_0043ffa0();
    FUN_00449420(local_24,0);
  }
  this_00 = (int *)((int)this + 0x1c);
  FUN_00454280(this_00,*(int **)((int)this + 0x1c),*(int **)((int)this + 0x20));
  FUN_0048c790(*piVar1,this_00,'\0');
  piVar2 = *(int **)((int)this + 0x20);
  piVar4 = (int *)*this_00;
  if (piVar4 != piVar2) {
    do {
      if (*piVar4 == *piVar1) {
        if (piVar4 != piVar2) {
          uStack_4c = 0x5ab65d;
          piVar4 = FUN_005aa740(piVar4 + 1,piVar2,piVar4,piVar1);
        }
        break;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != piVar2);
  }
  FUN_00454280(this_00,piVar4,piVar2);
  FUN_004961d0(*piVar1,this_00);
  cVar3 = FUN_004adc40(iVar8);
  if (cVar3 == '\0') {
    FUN_004a8860((void *)*piVar1,this_00);
  }
  FUN_004a7f30((void *)*piVar1,this_00,'\0');
  iVar5 = *piVar1;
  *(float *)((int)this + 0x144) = param_3;
  *(float *)((int)this + 0x140) = param_2;
  *(bool *)((int)this + 0x124) = *(int *)(iVar5 + 0x33c) != 0;
  *(undefined4 *)((int)this + 0xb0) = *(undefined4 *)(iVar5 + 0x48);
  *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)(iVar5 + 0x4c);
  uVar7 = *(undefined4 *)(iVar5 + 0x50);
  *(undefined4 *)((int)this + 0xb8) = uVar7;
  puVar6 = (undefined4 *)(iVar5 + 0x60);
  puVar9 = (undefined4 *)((int)this + 0xbc);
  for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar9 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar9 = puVar9 + 1;
  }
  if (*(void **)((int)this + 0xe0) != (void *)0x0) {
    iVar5 = FUN_004c49e0(*(void **)((int)this + 0xe0),0);
    uVar7 = 0;
    if (iVar5 != 0) {
      iVar5 = FUN_004c49e0(*(void **)((int)this + 0xe0),0);
      uVar7 = 0;
      if (*(int *)(iVar5 + 0x34) != 0) {
        puVar6 = FUN_00523570(*(int *)(iVar5 + 0x34));
        *(undefined4 **)((int)this + 0xe4) = puVar6;
        if (*(char *)((int)this + 0x44) == '\0') {
          FUN_005aa7a0((int)this);
        }
        else {
          FUN_005ab220(this,param_2,param_3);
        }
        uVar7 = (**(code **)(*(int *)this + 0x1c))((void *)(this));
      }
    }
  }
  piVar1 = *(int **)((int)this + 0x34);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x34) = 0;
    uVar7 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}
#undef auStack_5c
#undef uStack_4c
#undef local_24
