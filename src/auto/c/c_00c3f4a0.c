/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c3f4a0 @ 0x00c3f4a0 (SporeApp(V2).c:1326755)
undefined4 * FUN_00c3f4a0(undefined4 *param_1)
{
  FUN_00c6f7f0(param_1);
  param_1[0x8e] = 0x3f800000;
  param_1[0x90] = 0x3f800000;
  *param_1 = &PTR_FUN_0146c6f8;
  param_1[1] = &PTR_LAB_0146c6e4;
  param_1[0xd] = &PTR_LAB_0146c8dc;
  param_1[0x1c] = &PTR_LAB_0146c620;
  param_1[0x51] = &PTR_LAB_0146c5f8;
  param_1[0x52] = &PTR_LAB_0146c590;
  param_1[0x84] = &PTR_LAB_0146c570;
  param_1[0x8f] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0x7f7fffff;
  param_1[0x93] = 0;
  *(undefined1 *)((int)param_1 + 0x116) = 0;
  return param_1;
}

// FUN_00c3f540 @ 0x00c3f540 (SporeApp(V2).c:1326778)
undefined1 FUN_00c3f540(int param_1)
{
  return *(undefined1 *)(param_1 + 0x230);
}

// FUN_00c3f6f0 @ 0x00c3f6f0 (SporeApp(V2).c:1326786)
undefined4 * FUN_00c3f6f0(undefined4 *param_1)
{
  FUN_00c3f4a0(param_1);
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  *param_1 = &PTR_FUN_0146c8e8;
  param_1[1] = &PTR_LAB_0146c6e4;
  param_1[0xd] = &PTR_LAB_0146c8dc;
  param_1[0x1c] = &PTR_LAB_0146c818;
  param_1[0x51] = &PTR_LAB_0146c7f0;
  param_1[0x52] = &PTR_LAB_0146c788;
  param_1[0x84] = &PTR_LAB_0146c76c;
  param_1[0x42] = 0;
  return param_1;
}

// FUN_00c3f800 @ 0x00c3f800 (SporeApp(V2).c:1326805) [vcall_this]
undefined4 * FUN_00c3f800(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x24c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x24c) + 4))((void *)(*(int *)((int)this + 0x24c)));
  }
  FUN_00c3f250(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c3f850 @ 0x00c3f850 (SporeApp(V2).c:1326820)
void * FUN_00c3f850(void *this, undefined *param_1)
{
  void *pvVar1;
  
  if (param_1 == (undefined *)((int)&UNK_01186573 + 4)) {
    if (this != (void *)0x0) {
      return (void *)((int)this + 0x34);
    }
    return (void *)0x0;
  }
  if (param_1 != (undefined *)0x398420d) {
    pvVar1 = (void *)FUN_00b18460(this,(int)param_1);
    return pvVar1;
  }
  return this;
}

// FUN_00c3f880 @ 0x00c3f880 (SporeApp(V2).c:1326840)
void FUN_00c3f880(void *param_1)
{
  FUN_00b18550(param_1,(int *)0x0);
  return;
}

// FUN_00c3f890 @ 0x00c3f890 (SporeApp(V2).c:1326849) [ci_lift]
bool FUN_00c3f890_ghidra(void *this, int *param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00c8a550(this,param_1);
  return (char)uVar1 != '\0';
}

// FUN_00c3f8b0 @ 0x00c3f8b0 (SporeApp(V2).c:1326860) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c3f8b0_ghidra(void *this, undefined4 param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if ((((char)param_1 != *(char *)((int)this + 0x12d)) || (param_2 != '\0')) &&
     (*(char *)((int)this + 0x12d) = (char)param_1, *(char *)((int)this + 300) != '\0')) {
    iVar1 = (**(code **)(*(int *)((int)this + 0x34) + 0xb0))((void *)((int)this + 0x34));
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(*(int *)((int)this + 0x34) + 0xb0))((void *)((int)this + 0x34));
      iVar1 = *piVar2;
      uVar3 = (**(code **)(*(int *)((int)this + 0x34) + 0xac))((void *)((int)this + 0x34), param_1,1,0);
      (**(code **)(iVar1 + 0xc4))(uVar3);
    }
  }
  return;
}

// FUN_00c3f920 @ 0x00c3f920 (SporeApp(V2).c:1326884) [ci_lift, frame, reloc_const]
int FUN_00c3f920_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x1428);
  int iVar1;
  int iVar2;
  int iVar3;
#define local_1428 GHIDRA_FARR(undefined1, [2580], 0x1428)
#define local_a14 GHIDRA_FARR(undefined1, [2576], 0xa14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xc3f92a;
  FUN_00692f90(local_1428,(int)this + 0x34,((int)GIMG(0x157a1f8)),0x1a80d26);
  iVar1 = FUN_00695960(local_1428,param_1);
  iVar2 = FUN_00b18420(this,param_1);
  FUN_00692f90(local_a14,this,((int)GIMG(0x1573ee8)),0x1a80d26);
  iVar3 = FUN_00695960(local_a14,param_1);
  return iVar3 + iVar1 + iVar2;
}
#undef local_1428
#undef local_a14
#undef uStack_4

// SP_cLocomotiveObject_SetAngleVelocity @ 0x00c3f9a0 (SporeApp(V2).c:1326905) [ci_lift, unknown_ret]
undefined4 SP_cLocomotiveObject_SetAngleVelocity_ghidra(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x110) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c3f9b0 @ 0x00c3f9b0 (SporeApp(V2).c:1326914)
undefined4 * FUN_00c3f9b0(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  *param_1 = &PTR_FUN_0146ca88;
  param_1[1] = &PTR_LAB_0146ca74;
  param_1[0xd] = &PTR_LAB_0146c9b0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  FUN_006b5060(param_1 + 0x46);
  *(undefined1 *)(param_1 + 0x4b) = 0;
  *(undefined1 *)((int)param_1 + 0x12d) = 1;
  return param_1;
}

// FUN_00c3fa70 @ 0x00c3fa70 (SporeApp(V2).c:1326934) [ci_lift, vcall_unknown_this]
void FUN_00c3fa70_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0146ca88;
  param_1[1] = &PTR_LAB_0146ca74;
  param_1[0xd] = &PTR_LAB_0146c9b0;
  SP_cString_cString(param_1 + 0x46);
  if ((int *)param_1[0x43] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x43] + 100))();
  }
  if ((int *)param_1[0x42] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x42] + 4))();
  }
  FUN_00c8a420(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c3fad0 @ 0x00c3fad0 (SporeApp(V2).c:1326954) [vcall_this]
void FUN_00c3fad0(int param_1)
{
  int *piVar1;
  
  *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) & 0xfffffeff;
  piVar1 = *(int **)(param_1 + 0x108);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x108) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return;
}

// FUN_00c3fb00 @ 0x00c3fb00 (SporeApp(V2).c:1326970) [ci_lift, frame, reloc_const, vcall_this]
undefined4 FUN_00c3fb00_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  bool bVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x398420d;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&uStack_a18,1,0);
  cVar2 = FUN_00c88a90((void *)((int)this + 0x34),param_1);
  if (cVar2 != '\0') {
    cVar2 = FUN_00b18590(this,param_1);
    if (cVar2 != '\0') {
      bVar1 = true;
      goto LAB_00c3fb5d;
    }
  }
  bVar1 = false;
LAB_00c3fb5d: ;
  uVar4 = FUN_00692f90(auStack_a14,this,((int)GIMG(0x1573ee8)),0x1a80d26);
  if (bVar1) {
    uVar4 = FUN_00692900(auStack_a14,param_1);
    if ((char)uVar4 != '\0') {
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00c3fba0 @ 0x00c3fba0 (SporeApp(V2).c:1327006) [ci_lift, frame, reloc_const, vcall_this]
undefined4 FUN_00c3fba0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  bool bVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,&uStack_a18,1,0);
  cVar2 = FUN_00c88b00((void *)((int)this + 0x34),param_1);
  if (cVar2 != '\0') {
    cVar2 = FUN_00b18600(this,param_1);
    if (cVar2 != '\0') {
      bVar1 = true;
      goto LAB_00c3fbf5;
    }
  }
  bVar1 = false;
LAB_00c3fbf5: ;
  uVar4 = FUN_00692f90(auStack_a14,this,((int)GIMG(0x1573ee8)),0x1a80d26);
  if (bVar1) {
    uVar4 = FUN_00693e10(auStack_a14,param_1);
    if ((char)uVar4 != '\0') {
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00c3fc60 @ 0x00c3fc60 (SporeApp(V2).c:1327041)
undefined4 * FUN_00c3fc60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c3fa70(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c3fc80 @ 0x00c3fc80 (SporeApp(V2).c:1327053) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00c3fc80_ghidra(void *this, int param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffffc;
  short sVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  undefined4 *unaff_ESI;
  int *piVar10;
  undefined4 uVar11;
  undefined4 **ppuVar12;
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  iVar8 = param_1;
  puStack_c = param_3;
  uStack_10 = param_2;
  uVar4 = FUN_00b18400(this,param_1);
  if ((char)uVar4 != '\0') {
    piVar2 = *(int **)(iVar8 + 0xc);
    puStack_c = (undefined4 *)0x2e9c0dc;
    uStack_10 = 0xc3fcb3;
    uVar4 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
    if ((char)uVar4 != '\0') {
      uStack_10 = 0x2e9c0dc;
      puVar5 = (undefined4 *)(**(code **)(*piVar2 + 0x28))((void *)(piVar2));
      sVar1 = *(short *)((int)puVar5 + 0x12);
      if ((sVar1 == 0x20) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          puVar5 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar5);
        }
        else {
          puVar5 = (undefined4 *)*puVar5;
        }
      }
      else {
        puVar5 = (undefined4 *)FUN_006bb640();
      }
      *(undefined4 *)((int)this + 0xc4) = *puVar5;
      *(undefined4 *)((int)this + 200) = puVar5[1];
      *(undefined4 *)((int)this + 0xcc) = puVar5[2];
      piVar7 = &param_1;
      cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x5309c7d);
      if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 1)) {
        puVar5 = FUN_0041e920(unaff_ESI);
        *(undefined1 *)((int)this + 300) = *(undefined1 *)puVar5;
      }
      cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x67364ba,&stack0xfffffffc);
      if (((cVar3 != '\0') && (*(short *)((int)puStack_c + 0x12) == 1)) &&
         (pcVar6 = (char *)FUN_0041e920(puStack_c), *pcVar6 != '\0')) {
        piVar9 = (int *)0x0;
        piVar7 = (int *)FUN_00f48aa0();
        if (piVar7 != (int *)0x0) {
          piVar9 = (int *)(**(code **)(*piVar7 + 8))((void *)(piVar7));
        }
        puStack_c = (undefined4 *)((uint)puStack_c & 0xffffff00);
        piVar10 = piVar2;
        FUN_00407190(piVar2,0x3d08e15,(undefined1 *)&puStack_c);
        uStack_10 = 0;
        piVar7 = (int *)0x0;
        FUN_006a0ae0(piVar9,(int *)((-(uint)((char)puStack_c != '\0') & 0xffffffef) + 0x6735ee5),
                     (int)&uStack_10,&stack0xffffffec,piVar10);
        if (0 < (int)uStack_10) {
          iVar8 = FUN_00a68fb0(&DAT_01601760,uStack_10);
          *(int *)((int)this + 0xc4) = piVar7[iVar8 * 3];
          *(int *)((int)this + 200) = piVar7[iVar8 * 3 + 1];
          *(int *)((int)this + 0xcc) = piVar7[iVar8 * 3 + 2];
        }
      }
      ppuVar12 = &puStack_c;
      uVar11 = 0x1a85fc9d;
      cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
      if ((cVar3 != '\0') && (*(short *)((int)piVar7 + 0x12) == 9)) {
        puVar5 = FUN_0041e990(piVar7);
        *(undefined4 *)((int)this + 0x114) = *puVar5;
      }
      uVar11 = FUN_006a1360(piVar2,0x738fe71,(int)this + 0x118,uVar11,ppuVar12);
      return CONCAT31((int3)((uint)uVar11 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}
#undef uStack_10
#undef puStack_c

// FUN_00c3fe70 @ 0x00c3fe70 (SporeApp(V2).c:1327143) [vcall_this]
void FUN_00c3fe70(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0xd0);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0xd0) = 0;
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  piVar2 = *(int **)(param_1 + 0xd4);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xd4) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x108);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x108) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x10c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10c) = 0;
    (**(code **)(*piVar2 + 100))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x2c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  return;
}

// FUN_00c3ff10 @ 0x00c3ff10 (SporeApp(V2).c:1327185) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00c3ff10_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffff98;
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  float *pfVar8;
  undefined4 *puVar9;
#define uStack_44 GHIDRA_FVAR(ushort, 0x44)
#define sStack_42 GHIDRA_FVAR(short, 0x42)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define auStack_30 GHIDRA_FARR(undefined4, [9], 0x30)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  piVar6 = param_1;
  *(undefined1 *)((int)this + 0xa5) = 1;
  *(uint *)((int)this + 0x84) = *(uint *)((int)this + 0x84) | 0x100;
  piVar4 = *(int **)((int)this + 0x108);
  piVar1 = (int *)((int)this + 0x34);
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x108) = piVar6;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  *(undefined1 *)((int)this + 0x12d) = 0;
  if ((*(char *)((int)this + 300) != '\0') && (iVar3 = (**(code **)(*piVar1 + 0xb0))((void *)(piVar1)), iVar3 != 0))
  {
    piVar4 = (int *)(**(code **)(*piVar1 + 0xb0))((void *)(piVar1));
    iVar3 = *piVar4;
    uVar5 = (**(code **)(*piVar1 + 0xac))((void *)(piVar1), 0,1,0);
    (**(code **)(iVar3 + 0xc4))(uVar5);
  }
  switch(*(undefined4 *)((int)this + 0x110)) {
  case 1: ;
    uVar5 = 0x82d94ccd;
    break;
  default: ;
    goto switchD_00c3ffbd_caseD_2;
  case 3: ;
    uVar5 = 0x402e4458;
    break;
  case 4: ;
    uVar5 = 0x6b230eae;
    break;
  case 5: ;
    uVar5 = 0xa5eab12b;
    break;
  case 6: ;
    uVar5 = 0x9014f4b9;
  }
  param_1 = (int *)0x0;
  piVar6 = (int *)FUN_0067ddd0();
  piVar4 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  cVar2 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), uVar5,0,&param_1);
  if (cVar2 != '\0') {
    uStack_40 = DAT_0168e64c;
    uStack_3c = DAT_0168e650;
    sStack_42 = 0;
    uStack_38 = DAT_0168e654;
    uStack_44 = 0;
    uStack_34 = 0x3f800000;
    FUN_0041cb40(auStack_30,(undefined4 *)&DAT_0168e628);
    puVar7 = (undefined4 *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    uStack_40 = *puVar7;
    uStack_3c = puVar7[1];
    uStack_38 = puVar7[2];
    uStack_44 = uStack_44 | 4;
    sStack_42 = sStack_42 + 1;
    pfVar8 = (float *)(**(code **)(*piVar1 + 0x30))((void *)(piVar1));
    FUN_0059c190(&stack0xffffff98,pfVar8);
    puVar7 = (undefined4 *)&stack0xffffff98;
    puVar9 = auStack_30;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    }
    uStack_44 = uStack_44 | 2;
    sStack_42 = sStack_42 + 1;
    (**(code **)(*piStack_8 + 0x18))((void *)(piStack_8), &uStack_44);
    (**(code **)(*piStack_c + 8))((void *)(piStack_c), 0);
  }
  if (piStack_8 != (int *)0x0) {
    (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
  }
switchD_00c3ffbd_caseD_2: ;
  return;
}
#undef uStack_44
#undef sStack_42
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef auStack_30
#undef piStack_c
#undef piStack_8

// FUN_00c40200 @ 0x00c40200 (SporeApp(V2).c:1327292) [vcall_this_var]
undefined4 FUN_00c40200(int param_1)
{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x248) + 1;
  uVar3 = (*(int *)(param_1 + 0x250) - *(int *)(param_1 + 0x24c)) / 0xc;
  if (iVar1 < (int)uVar3) {
    pcVar2 = *(code **)(*(int *)(param_1 + 0x34) + 0x94);
    *(int *)(param_1 + 0x248) = iVar1;
    uVar4 = (*pcVar2)((void *)(param_1 + 0x34), *(int *)(param_1 + 0x24c) + iVar1 * 0xc);
    *(undefined1 *)(param_1 + 0xa4) = 0;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return uVar3 & 0xffffff00;
}

// FUN_00c40390 @ 0x00c40390 (SporeApp(V2).c:1327314) [ci_lift, frame, vcall_this]
int * FUN_00c40390_ghidra(int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar1 = param_1;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,&uStack_4,1,0);
  puVar2 = param_2;
  uVar4 = 0;
  if (0 < (int)uStack_4) {
    do {
      param_1 = (int *)((uint)param_1 & 0xffffff00);
      piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3), &param_1);
      FUN_0093ac80(piVar3);
      if (uVar4 < 3) {
        if ((char)param_1 == '\0') {
          *puVar2 = *puVar2 & ~(1 << ((byte)uVar4 & 0x1f));
        }
        else {
          *puVar2 = *puVar2 | 1 << ((byte)uVar4 & 0x1f);
        }
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < (int)uStack_4);
  }
  return piVar1;
}
#undef uStack_4

// FUN_00c40430 @ 0x00c40430 (SporeApp(V2).c:1327351) [vcall_this]
int * FUN_00c40430(int *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  piVar1 = param_1;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_1 = (int *)0x3;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
  uVar3 = 0;
  uVar4 = 1;
  bVar5 = true;
  do {
    if (bVar5) {
      bVar5 = (*param_2 & uVar4) != 0;
    }
    else {
      bVar5 = false;
    }
    piVar2 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),bVar5);
    FUN_0093a9a0(piVar2,&param_1,1);
    uVar3 = uVar3 + 1;
    uVar4 = uVar4 << 1 | (uint)((int)uVar4 < 0);
    bVar5 = uVar3 < 3;
  } while ((int)uVar3 < 3);
  return piVar1;
}

// FUN_00c404c0 @ 0x00c404c0 (SporeApp(V2).c:1327388)
undefined4 * FUN_00c404c0(undefined4 *param_1)
{
  FUN_00c3f9b0(param_1);
  param_1[0x4c] = &PTR_FUN_0146c564;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  *(undefined1 *)(param_1 + 0x51) = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  FUN_00bfd4e0(param_1 + 0x5c);
  *param_1 = &PTR_FUN_0146cc98;
  param_1[1] = &PTR_LAB_0146cc84;
  param_1[0xd] = &PTR_LAB_0146cbc0;
  param_1[0x4c] = &PTR_LAB_0146cbb0;
  param_1[0x5c] = &PTR_LAB_0146cb48;
  param_1[0x8e] = 0;
  param_1[0x91] = 0;
  *(undefined1 *)(param_1 + 0x8f) = 1;
  param_1[0x90] = 0xffffffff;
  param_1[0x92] = 0xffffffff;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x21] = param_1[0x21] | 0x200;
  *(undefined1 *)((int)param_1 + 0xa5) = 0;
  return param_1;
}

// FUN_00c405e0 @ 0x00c405e0 (SporeApp(V2).c:1327425)
undefined1 FUN_00c405e0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x23c);
}

// FUN_00c40720 @ 0x00c40720 (SporeApp(V2).c:1327433) [ci_lift, vcall_unknown_this]
void FUN_00c40720_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0146cc98;
  param_1[1] = &PTR_LAB_0146cc84;
  param_1[0xd] = &PTR_LAB_0146cbc0;
  param_1[0x4c] = &PTR_LAB_0146cbb0;
  param_1[0x5c] = &PTR_LAB_0146cb48;
  iVar1 = param_1[0x93];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00bfcd00(param_1 + 0x5c);
  param_1[0x4c] = &PTR_FUN_0146c564;
  if ((int *)param_1[0x5a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x5a] + 4))();
  }
  if ((int *)param_1[0x54] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x54] + 4))();
  }
  if ((int *)param_1[0x53] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x53] + 4))();
  }
  if ((int *)param_1[0x52] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x52] + 4))();
  }
  FUN_00c3fa70(param_1);
  return;
}

// FUN_00c40830 @ 0x00c40830 (SporeApp(V2).c:1327467) [vcall_this]
void FUN_00c40830(void *this, double param_1_, int param_2_)
{
  float param_1 = (float)param_1_;
  char param_2 = (char)param_2_;
  undefined4 *puVar1;
  
  if (param_1 <= 0.0) {
    param_1 = 0.0;
  }
  if (3.4028235e+38 <= param_1) {
    param_1 = 3.4028235e+38;
  }
  *(int *)((int)this + 0x240) = (int)(param_1 * 1000.0);
  if ((int)(param_1 * 1000.0) < 1) {
    *(uint *)((int)this + 0x238) = *(uint *)((int)this + 0x238) & 0xfffffffd;
  }
  else {
    *(uint *)((int)this + 0x238) = *(uint *)((int)this + 0x238) | 2;
  }
  if (param_2 == '\0') {
    *(uint *)((int)this + 0x238) = *(uint *)((int)this + 0x238) | 4;
    puVar1 = *(undefined4 **)((int)this + 0xd0);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)(*(int *)*puVar1 + 0x16c))((void *)(*puVar1), puVar1,1);
    }
  }
  else {
    *(uint *)((int)this + 0x238) = *(uint *)((int)this + 0x238) & 0xfffffffb;
  }
  if (*(int *)((int)this + 0xd0) != 0) {
    *(undefined4 *)(*(int *)((int)this + 0xd0) + 0x58) = 0x3f800000;
  }
  return;
}

// FUN_00c408f0 @ 0x00c408f0 (SporeApp(V2).c:1327503) [ci_lift, code_label, vcall_this, vcall_this_var]
void FUN_00c408f0_ghidra(void *this, int param_1)
{
  extern uint LAB_00c409b2();
  uint *puVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  void *this_00;
  float10 fVar6;
  int *piVar7;
  
  if (*(char *)((int)this + 0xa9) == '\0') {
    puVar2 = *(undefined4 **)((int)this + 0xd0);
    if ((puVar2 != (undefined4 *)0x0) && (((uint)puVar2[1] >> 0xf & 1) != 0)) {
      (**(code **)(*(int *)*puVar2 + 0x16c))((void *)(*puVar2), puVar2,0);
      return;
    }
  }
  else {
    if ((*(byte *)((int)this + 0x238) & 1) != 0) {
      return;
    }
    if ((*(byte *)((int)this + 0x238) & 2) == 0) {
      return;
    }
    if ((0 < *(int *)((int)this + 0x240)) &&
       (iVar4 = *(int *)((int)this + 0x240) - param_1, *(int *)((int)this + 0x240) = iVar4,
       iVar4 < 1)) {
      *(undefined4 *)((int)this + 0x240) = 0;
      *(undefined4 *)((int)this + 0x244) = 3000;
    }
    if (*(int *)((int)this + 0x244) < 1) {
      return;
    }
    iVar4 = *(int *)((int)this + 0xd0);
    if (iVar4 != 0) {
      iVar5 = *(int *)((int)this + 0x244) - param_1;
      *(int *)((int)this + 0x244) = iVar5;
      if (0 < iVar5) {
        fVar6 = (float10)ghidra_CIpow();
        *(float *)(iVar4 + 0x58) =
             (float)(fVar6 * (float10)*(float *)(iVar4 + 0x58) +
                    ((float10)1 - fVar6) * (float10)0.01);
        puVar1 = (uint *)(*(int *)((int)this + 0xd0) + 4);
        *puVar1 = *puVar1 | 2;
        return;
      }
      if ((*(byte *)((int)this + 0x238) & 4) == 0) goto LAB_00c409b2;
      *(undefined4 *)(iVar4 + 0x58) = 0;
    }
    if ((*(byte *)((int)this + 0x238) & 4) == 0) {
LAB_00c409b2: ;
      piVar7 = this;
      this_00 = (void *)FUN_00b3d300();
      FUN_00b225d0(this_00,piVar7);
      *(undefined4 *)((int)this + 0x244) = 0;
      return;
    }
    (**(code **)(*(int *)this + 0x34))((void *)(this), 0);
    pcVar3 = *(code **)(*(int *)((int)this + 0x34) + 0x38);
    *(undefined1 *)((int)this + 0xa9) = 0;
    (*pcVar3)((void *)((int)this + 0x34), &DAT_0168e65c);
    if (*(undefined4 **)((int)this + 0xd0) != (undefined4 *)0x0) {
      FUN_00571d90(*(undefined4 **)((int)this + 0xd0));
    }
  }
  return;
}

// FUN_00c40a90 @ 0x00c40a90 (SporeApp(V2).c:1327575)
undefined4 * FUN_00c40a90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c40720(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c40e80 @ 0x00c40e80 (SporeApp(V2).c:1327587) [vcall_this]
void FUN_00c40e80(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
  
  piVar5 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)((iVar1 - iVar2) / 0xc);
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093aa70(piVar4,(uint *)&param_2,1,0);
  puVar3 = (uint *)piVar5[1];
  for (puVar6 = (uint *)*piVar5; puVar6 != puVar3; puVar6 = puVar6 + 3) {
    piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
    FUN_0093aa70(piVar5,puVar6,3,0);
  }
                    // WARNING: Could not recover jumptable at 0x00c40f02. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00c40f10 @ 0x00c40f10 (SporeApp(V2).c:1327618) [reloc_const_scaled]
undefined4 * FUN_00c40f10(undefined4 *param_1)
{
  wchar_t *pwVar1;
  wchar_t *pwVar2;
  
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  *param_1 = &PTR_FUN_0146ce60;
  param_1[1] = &PTR_LAB_0146ce4c;
  param_1[0xd] = &PTR_LAB_0146cd88;
  param_1[0x42] = &_Src_01667bac;
  param_1[0x43] = &_Src_01667bac;
  param_1[0x44] = &DAT_01667bae;
  *(undefined1 *)(param_1 + 0x46) = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4f] = 0x3f800000;
  pwVar1 = ((wchar_t *)GIMG(0x146cd60));
  do {
    pwVar2 = pwVar1;
    pwVar1 = pwVar2 + 1;
  } while (*pwVar1 != L'\0');
  FUN_00423650(param_1 + 0x42,((wchar_t *)GIMG(0x146cd60)),
               ((wchar_t *)GIMG(0x146cd60)) + ((int)(pwVar2 + -(int)(((uint)GIMG(0x146cd60) - 0x2u) / 2u)) >> 1));
  return param_1;
}

// FUN_00c41040 @ 0x00c41040 (SporeApp(V2).c:1327651) [ci_lift, vcall_unknown_this]
void FUN_00c41040_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x4a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x48] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x48] + 4))();
  }
  if ((int *)param_1[0x47] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x47] + 4))();
  }
  iVar1 = param_1[0x42];
  if ((2 < (int)(param_1[0x44] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00c8a420(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c410c0 @ 0x00c410c0 (SporeApp(V2).c:1327677)
undefined4 * FUN_00c410c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c41040(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c410e0 @ 0x00c410e0 (SporeApp(V2).c:1327689) [frame]
void FUN_00c410e0(void *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 *puVar1;
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 0xf;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = DAT_0168e690;
      puVar1[1] = DAT_0168e694;
      puVar1[2] = DAT_0168e698;
      puVar1[3] = 0x3f800000;
      puVar1[4] = 0;
      *(undefined1 *)(puVar1 + 0xe) = 0;
      return;
    }
  }
  else {
    local_3c = DAT_0168e690;
    local_2c = 0;
    local_4 = 0;
    local_38 = DAT_0168e694;
    local_34 = DAT_0168e698;
    local_30 = 0x3f800000;
    FUN_00ac45e0(param_1,puVar1,&local_3c);
  }
  return;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_4

// FUN_00c41190 @ 0x00c41190 (SporeApp(V2).c:1327727)
int FUN_00c41190(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *this_00;
  int iVar1;
  
  this_00 = *(undefined4 **)((int)this + 4);
  iVar1 = ((int)param_1 - *(int *)this) / 0x3c;
  if ((param_1 == this_00) && (this_00 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = this_00 + 0xf;
    if (this_00 != (undefined4 *)0x0) {
      FUN_00ac1ff0(this_00,param_2);
      return *(int *)this + iVar1 * 0x3c;
    }
  }
  else {
    FUN_00ac45e0(this,param_1,param_2);
  }
  return *(int *)this + iVar1 * 0x3c;
}

// FUN_00c41210 @ 0x00c41210 (SporeApp(V2).c:1327750) [frame, vcall_this]
void FUN_00c41210(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  undefined4 *this;
  int *piVar2;
  undefined4 *puVar3;
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  this = param_2;
  FUN_0050f740(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
  param_2 = (undefined4 *)0x0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,(uint *)&param_2,1,0);
  FUN_00473890(this,(uint)param_2);
  puVar3 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_c,3,0);
      puVar1 = (uint *)this[1];
      if (puVar1 < (uint *)this[2]) {
        this[1] = puVar1 + 3;
        if (puVar1 != (uint *)0x0) {
          *puVar1 = uStack_c;
          puVar1[1] = uStack_8;
          puVar1[2] = uStack_4;
        }
      }
      else {
        FUN_004b5ad0(this,puVar1,&uStack_c);
      }
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    } while (puVar3 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00c412e9. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00c412f0 @ 0x00c412f0 (SporeApp(V2).c:1327797) [vcall_this]
void FUN_00c412f0(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x11c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x11c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x120);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x120) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_0050f740((void *)(param_1 + 0x128),*(undefined4 **)(param_1 + 0x128),
               *(undefined4 **)(param_1 + 300));
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  return;
}

// FUN_00c41360 @ 0x00c41360 (SporeApp(V2).c:1327825) [frame, vcall_this]
void FUN_00c41360(int param_1)
{
  GHIDRA_FRAME(0x78);
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  float *pfVar5;
  void *pvVar6;
  float *pfVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined **ppuVar16;
  float **ppfVar17;
  float fVar18;
  float fVar19;
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define pfStack_50 GHIDRA_FVAR(float *, 0x50)
#define pfStack_4c GHIDRA_FVAR(float *, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
  
  FUN_0050f740((void *)(param_1 + 0x128),*(undefined4 **)(param_1 + 0x128),
               *(undefined4 **)(param_1 + 300));
  uVar11 = 0;
  if ((((*(int **)(param_1 + 0x11c) != (int *)0x0) &&
       (iVar4 = (**(code **)(**(int **)(param_1 + 0x11c) + 0x6c))((void *)(*(int *)(param_1 + 0x11c))), iVar4 != 0)) &&
      (*(int **)(param_1 + 0x120) != (int *)0x0)) &&
     (iVar4 = (**(code **)(**(int **)(param_1 + 0x120) + 0x6c))((void *)(*(int *)(param_1 + 0x120))), iVar4 != 0)) {
    piVar2 = *(int **)(param_1 + 0x11c);
    pfStack_50 = (float *)0x0;
    pfStack_4c = (float *)0x0;
    uStack_48 = 0;
    iVar4 = 0;
    pfVar5 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x120) + 0x120) + 0x2c))((void *)(*(int *)(param_1 + 0x120) + 0x120));
    pfVar7 = &fStack_5c;
    pvVar6 = (void *)(**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
    pfVar7 = FUN_00bec660(pvVar6,pfVar7,pfVar5,iVar4);
    fStack_68 = *pfVar7;
    piVar2 = *(int **)(param_1 + 0x120);
    fStack_64 = pfVar7[1];
    fStack_60 = pfVar7[2];
    iVar4 = 0;
    pfVar5 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x11c) + 0x120) + 0x2c))((void *)(*(int *)(param_1 + 0x11c) + 0x120));
    pfVar7 = &fStack_5c;
    pvVar6 = (void *)(**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
    pfVar7 = FUN_00bec660(pvVar6,pfVar7,pfVar5,iVar4);
    fStack_74 = *pfVar7;
    fStack_70 = pfVar7[1];
    fStack_6c = pfVar7[2];
    uVar8 = FUN_004232c0(&fStack_68,(float *)&DAT_0168e690);
    if ((char)uVar8 != '\0') {
      iVar4 = 5;
      pfVar7 = &fStack_5c;
      pvVar6 = (void *)(**(code **)(**(int **)(param_1 + 0x11c) + 0x6c))((void *)(*(int *)(param_1 + 0x11c)));
      pfVar7 = FUN_00bec2d0(pvVar6,pfVar7,iVar4);
      fStack_68 = *pfVar7;
      fStack_64 = pfVar7[1];
      fStack_60 = pfVar7[2];
    }
    uVar8 = FUN_004232c0(&fStack_74,(float *)&DAT_0168e690);
    if ((char)uVar8 != '\0') {
      iVar4 = 5;
      pfVar7 = &fStack_5c;
      pvVar6 = (void *)(**(code **)(**(int **)(param_1 + 0x120) + 0x6c))((void *)(*(int *)(param_1 + 0x120)));
      pfVar7 = FUN_00bec2d0(pvVar6,pfVar7,iVar4);
      fStack_74 = *pfVar7;
      fStack_70 = pfVar7[1];
      fStack_6c = pfVar7[2];
    }
    fVar19 = 1.0;
    ppfVar17 = &pfStack_50;
    pfVar7 = &fStack_74;
    fVar18 = 0.0;
    pfVar5 = &fStack_68;
    ppuVar16 = &PTR_s_landAvoidCities_01565b54;
    pvVar6 = (void *)FUN_00b3d290();
    CAStar_findPath(pvVar6,(int *)ppuVar16,(int *)pfVar5,(int *)pfVar7,(int)ppfVar17,fVar18,fVar19);
    iVar4 = (int)pfStack_4c - (int)pfStack_50 >> 0x1f;
    if (((int)pfStack_4c - (int)pfStack_50) / 0x3c + iVar4 != iVar4) {
      iVar4 = 0;
      do {
        pfVar5 = (float *)((int)pfStack_50 + iVar4);
        pfVar7 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x120) + 0x120) + 0x2c))((void *)(*(int *)(param_1 + 0x120) + 0x120));
        fStack_5c = *pfVar5 - *pfVar7;
        fStack_58 = pfVar5[1] - pfVar7[1];
        fStack_54 = pfVar5[2] - pfVar7[2];
        iVar9 = (**(code **)(**(int **)(param_1 + 0x120) + 0x6c))((void *)(*(int *)(param_1 + 0x120)));
        if (SQRT(fStack_58 * fStack_58 + fStack_54 * fStack_54 + fStack_5c * fStack_5c) <
            *(float *)(iVar9 + 0x25c) + 1.0) {
          FUN_00ac4570(&pfStack_50,pfStack_50 + uVar11 * 0xf,pfStack_4c);
          break;
        }
        uVar11 = uVar11 + 1;
        iVar4 = iVar4 + 0x3c;
      } while (uVar11 < (uint)(((int)pfStack_4c - (int)pfStack_50) / 0x3c));
    }
    iVar4 = ((int)pfStack_4c - (int)pfStack_50) / 0x3c;
    if (iVar4 != 0) {
      iVar9 = iVar4 * 0x3c;
      do {
        pfVar7 = (float *)(iVar9 + -0x3c + (int)pfStack_50);
        pfVar5 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x11c) + 0x120) + 0x2c))((void *)(*(int *)(param_1 + 0x11c) + 0x120));
        fStack_5c = *pfVar7 - *pfVar5;
        fStack_58 = pfVar7[1] - pfVar5[1];
        fStack_54 = pfVar7[2] - pfVar5[2];
        iVar10 = (**(code **)(**(int **)(param_1 + 0x11c) + 0x6c))((void *)(*(int *)(param_1 + 0x11c)));
        if (SQRT(fStack_58 * fStack_58 + fStack_54 * fStack_54 + fStack_5c * fStack_5c) <
            *(float *)(iVar10 + 0x25c) + 1.0) {
          FUN_00ac4570(&pfStack_50,pfStack_50,pfStack_50 + iVar4 * 0xf);
          break;
        }
        iVar4 = iVar4 + -1;
        iVar9 = iVar9 + -0x3c;
      } while (iVar4 != 0);
    }
    pfVar7 = pfStack_50;
    if (pfStack_50 != pfStack_4c) {
      pfVar5 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x11c) + 0x120) + 0x2c))((void *)(*(int *)(param_1 + 0x11c) + 0x120));
      fStack_5c = *pfVar7 - *pfVar5;
      fStack_58 = pfVar7[1] - pfVar5[1];
      fStack_54 = pfVar7[2] - pfVar5[2];
      iVar4 = (**(code **)(**(int **)(param_1 + 0x11c) + 0x6c))((void *)(*(int *)(param_1 + 0x11c)));
      if (*(float *)(iVar4 + 0x25c) + 3.0 <
          SQRT(fStack_58 * fStack_58 + fStack_54 * fStack_54 + fStack_5c * fStack_5c)) {
        iVar4 = (**(code **)(**(int **)(param_1 + 0x11c) + 0x6c))((void *)(*(int *)(param_1 + 0x11c)));
        pfVar7 = pfStack_50;
        fVar19 = *(float *)(iVar4 + 0x25c) + 1.0;
        pfVar5 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x11c) + 0x120) + 0x2c))((void *)(*(int *)(param_1 + 0x11c) + 0x120));
        fVar15 = *pfVar7 - *pfVar5;
        fVar14 = pfVar7[2] - pfVar5[2];
        fVar13 = pfVar7[1] - pfVar5[1];
        fVar18 = 1.0 / SQRT(fVar13 * fVar13 + fVar14 * fVar14 + fVar15 * fVar15);
        fStack_5c = fVar18 * fVar15 * fVar19;
        fStack_58 = fVar13 * fVar18 * fVar19;
        fStack_54 = fVar14 * fVar18 * fVar19;
        pfVar7 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x11c) + 0x120) + 0x2c))((void *)(*(int *)(param_1 + 0x11c) + 0x120));
        fStack_5c = *pfVar7 + fStack_5c;
        fStack_58 = pfVar7[1] + fStack_58;
        fStack_54 = pfVar7[2] + fStack_54;
        uStack_3c = DAT_0168e690;
        uStack_38 = DAT_0168e694;
        uStack_34 = DAT_0168e698;
        uStack_30 = 0x3f800000;
        uStack_2c = 0;
        uStack_4 = 0;
        FUN_00c41190(&pfStack_50,pfStack_50,&uStack_3c);
        *pfStack_50 = fStack_5c;
        pfStack_50[1] = fStack_58;
        pfStack_50[2] = fStack_54;
      }
      pfVar7 = pfStack_4c;
      pfVar12 = pfStack_4c + -0xf;
      pfVar5 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x120) + 0x120) + 0x2c))((void *)(*(int *)(param_1 + 0x120) + 0x120));
      fStack_5c = *pfVar12 - *pfVar5;
      fStack_58 = pfVar7[-0xe] - pfVar5[1];
      fStack_54 = pfVar7[-0xd] - pfVar5[2];
      iVar4 = (**(code **)(**(int **)(param_1 + 0x120) + 0x6c))((void *)(*(int *)(param_1 + 0x120)));
      if (*(float *)(iVar4 + 0x25c) + 3.0 <
          SQRT(fStack_58 * fStack_58 + fStack_54 * fStack_54 + fStack_5c * fStack_5c)) {
        iVar4 = (**(code **)(**(int **)(param_1 + 0x120) + 0x6c))((void *)(*(int *)(param_1 + 0x120)));
        pfVar7 = pfStack_4c;
        fVar19 = *(float *)(iVar4 + 0x25c) + 1.0;
        pfVar12 = pfStack_4c + -0xf;
        pfVar5 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x120) + 0x120) + 0x2c))((void *)(*(int *)(param_1 + 0x120) + 0x120));
        fVar15 = *pfVar12 - *pfVar5;
        fVar14 = pfVar7[-0xd] - pfVar5[2];
        fVar13 = pfVar7[-0xe] - pfVar5[1];
        fVar18 = 1.0 / SQRT(fVar13 * fVar13 + fVar14 * fVar14 + fVar15 * fVar15);
        fStack_5c = fVar18 * fVar15 * fVar19;
        fStack_58 = fVar13 * fVar18 * fVar19;
        fStack_54 = fVar14 * fVar18 * fVar19;
        pfVar7 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x120) + 0x120) + 0x2c))((void *)(*(int *)(param_1 + 0x120) + 0x120));
        fStack_5c = fStack_5c + *pfVar7;
        fStack_54 = pfVar7[2] + fStack_54;
        fStack_58 = pfVar7[1] + fStack_58;
        FUN_00c410e0(&pfStack_50);
        pfStack_4c[-0xf] = fStack_5c;
        pfStack_4c[-0xe] = fStack_58;
        pfStack_4c[-0xd] = fStack_54;
      }
    }
    iVar4 = ((int)pfStack_4c - (int)pfStack_50) / 0x3c;
    pfVar7 = pfStack_50;
    if (iVar4 != 0) {
      iVar9 = 0;
      do {
        puVar3 = *(undefined4 **)(param_1 + 300);
        puVar1 = (undefined4 *)(iVar9 + (int)pfVar7);
        if (puVar3 < *(undefined4 **)(param_1 + 0x130)) {
          *(undefined4 **)(param_1 + 300) = puVar3 + 3;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *puVar1;
            puVar3[1] = puVar1[1];
            puVar3[2] = puVar1[2];
            pfVar7 = pfStack_50;
          }
        }
        else {
          FUN_004b5ad0((void *)(param_1 + 0x128),puVar3,puVar1);
          pfVar7 = pfStack_50;
        }
        iVar9 = iVar9 + 0x3c;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if ((pfVar7 != (float *)0x0) && (pfVar7[-1] != 0.0)) {
      FUN_00f47380((int)pfVar7);
    }
  }
  return;
}
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef pfStack_50
#undef pfStack_4c
#undef uStack_48
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_4

// FUN_00c41b00 @ 0x00c41b00 (SporeApp(V2).c:1328059) [ci_lift, code_label, frame, regvars, reloc_const, vcall_this]
undefined1 FUN_00c41b00_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00c41c01();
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
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 0xc) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00c41c01: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00acadb0(param_1,(LPCWSTR)0x0,iVar6,((int)GIMG(0x145a178)));
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00c41c01;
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

// FUN_00c41c60 @ 0x00c41c60 (SporeApp(V2).c:1328133) [vcall_this]
void FUN_00c41c60(void *this, int *param_1, int *param_2, undefined4 param_3)
{
  int *piVar1;
  undefined4 uVar2;
  
  FUN_00b18550(this,param_1);
  piVar1 = *(int **)((int)this + 0x11c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x11c) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)((int)this + 0x120);
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)((int)this + 0x120) = param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(undefined4 *)((int)this + 0x124) = param_3;
  uVar2 = DAT_0169cb58;
  *(undefined1 *)((int)this + 0x118) = 1;
  *(undefined4 *)((int)this + 0x13c) = uVar2;
  FUN_00c41360((int)this);
  return;
}

// FUN_00c41d00 @ 0x00c41d00 (SporeApp(V2).c:1328170)
void * FUN_00c41d00(void *this, undefined *param_1)
{
  void *pvVar1;
  
  if (param_1 != (undefined *)0x116dd1b) {
    pvVar1 = (void *)FUN_00c884f0(this,param_1);
    return pvVar1;
  }
  return this;
}

// FUN_00c41d20 @ 0x00c41d20 (SporeApp(V2).c:1328184)
void FUN_00c41d20(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x1e0) = param_1;
  return;
}

// FUN_00c41d40 @ 0x00c41d40 (SporeApp(V2).c:1328193)
float10 FUN_00c41d40(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1e0);
}

// FUN_00c41d50 @ 0x00c41d50 (SporeApp(V2).c:1328201)
int FUN_00c41d50(int param_1)
{
  return param_1 + 0x1d4;
}

// FUN_00c41d60 @ 0x00c41d60 (SporeApp(V2).c:1328209)
void FUN_00c41d60(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x1c8) = *param_1;
  *(undefined4 *)((int)this + 0x1cc) = param_1[1];
  *(undefined4 *)((int)this + 0x1d0) = param_1[2];
  return;
}

// SetColorizeColor_f0ed10 @ 0x00c41d90 (SporeApp(V2).c:1328220) [ci_lift, unknown_ret]
undefined4 SetColorizeColor_f0ed10_ghidra(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x1d4) = *param_1;
  *(undefined4 *)((int)this + 0x1d8) = param_1[1];
  *(undefined4 *)((int)this + 0x1dc) = param_1[2];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c41dc0 @ 0x00c41dc0 (SporeApp(V2).c:1328231) [ci_lift, regvars, stackref]
void FUN_00c41dc0_ghidra(float *param_1)
{
  undefined4 stack0x00000008;
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  char cVar4;
  float10 fVar5;
  float10 fVar6;
  float *in_stack_00000014;
  float *in_stack_00000018;
  
  pfVar3 = param_1;
  pfVar1 = param_1 + 3;
  fVar5 = FUN_00698b30((float *)&stack0x00000008,param_1,pfVar1);
  pfVar2 = param_1 + 6;
  fVar6 = FUN_00698b30((float *)&stack0x00000008,pfVar1,pfVar2);
  cVar4 = fVar6 < (float10)(float)fVar5;
  param_1 = (float *)ghidra_f2p((float)fVar5);
  if ((bool)cVar4) {
    param_1 = (float *)ghidra_f2p((float)fVar6);
  }
  fVar5 = FUN_00698b30((float *)&stack0x00000008,pfVar2,pfVar3);
  if (fVar5 < (float10)ghidra_p2f((void *)(param_1))) {
    cVar4 = '\x02';
  }
  if (cVar4 != '\0') {
    if (cVar4 != '\x01') {
      *in_stack_00000014 = *pfVar2;
      in_stack_00000014[1] = pfVar3[7];
      in_stack_00000014[2] = pfVar3[8];
      *in_stack_00000018 = *pfVar3;
      in_stack_00000018[1] = pfVar3[1];
      in_stack_00000018[2] = pfVar3[2];
      return;
    }
    *in_stack_00000014 = *pfVar1;
    in_stack_00000014[1] = pfVar3[4];
    in_stack_00000014[2] = pfVar3[5];
    *in_stack_00000018 = *pfVar2;
    in_stack_00000018[1] = pfVar3[7];
    in_stack_00000018[2] = pfVar3[8];
    return;
  }
  *in_stack_00000014 = *pfVar3;
  in_stack_00000014[1] = pfVar3[1];
  in_stack_00000014[2] = pfVar3[2];
  *in_stack_00000018 = *pfVar1;
  in_stack_00000018[1] = pfVar3[4];
  in_stack_00000018[2] = pfVar3[5];
  return;
}

// FUN_00c41ec0 @ 0x00c41ec0 (SporeApp(V2).c:1328286)
int FUN_00c41ec0(int param_1)
{
  return param_1 + 500;
}

// FUN_00c41ed0 @ 0x00c41ed0 (SporeApp(V2).c:1328294)
undefined4 FUN_00c41ed0(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  if ((param_2 * param_2 < param_1) &&
     ((*(float *)((int)this + 0x260) <= 0.0 ||
      (*(float *)((int)this + 0x254) * *(float *)((int)this + 0x254) < param_1)))) {
    return 0;
  }
  return 1;
}

// FUN_00c41f20 @ 0x00c41f20 (SporeApp(V2).c:1328307)
float10 FUN_00c41f20(int param_1)
{
  return (float10)*(float *)(param_1 + 0x1e4);
}

// FUN_00c41f30 @ 0x00c41f30 (SporeApp(V2).c:1328315) [ci_lift, regvars, vcall_this, vcall_this_var]
void FUN_00c41f30_ghidra(void *this, int *param_1)
{
  code *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *this_00;
  char unaff_SI;
  undefined **ppuVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  puVar2 = (undefined4 *)(**(code **)(*(int *)this + 0x2c))((void *)(this));
  *(undefined4 *)((int)this + 0x1a8) = *puVar2;
  *(undefined4 *)((int)this + 0x1ac) = puVar2[1];
  *(undefined4 *)((int)this + 0x1b0) = puVar2[2];
  *(int *)((int)this + 0x1b4) = *param_1;
  *(int *)((int)this + 0x1b8) = param_1[1];
  *(int *)((int)this + 0x1bc) = param_1[2];
  pcVar1 = *(code **)(*(int *)this + 0x58);
  *(undefined4 *)((int)this + 0x1c4) = 0;
  *(undefined4 *)((int)this + 0x1c0) = 0;
  *(undefined4 *)((int)this + 0x270) = 4;
  (*pcVar1)((void *)(this));
  (**(code **)(*(int *)this + 0xc4))((void *)(this), 0,0);
  iVar7 = 0;
  iVar6 = (int)this + 0xd4;
  iVar5 = (int)this + 0x4b8;
  piVar3 = (int *)(**(code **)(*(int *)this + 0x2c))((void *)(this));
  ppuVar4 = &PTR_s_landAvoidCities_01565b54;
  this_00 = (void *)FUN_00b3d290();
  CAStar_findPathFast(this_00,(int *)ppuVar4,piVar3,param_1,iVar5,iVar6,unaff_SI,iVar7);
  return;
}

// FUN_00c41ff0 @ 0x00c41ff0 (SporeApp(V2).c:1328353) [ci_lift, regvars, vcall_this, vcall_this_var]
undefined4 FUN_00c41ff0_ghidra(void *this, int *param_1, int param_2, int param_3)
{
  code *pcVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *this_00;
  undefined4 uVar5;
  char unaff_SI;
  float unaff_retaddr;
  undefined **ppuVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  piVar7 = param_1;
  puVar3 = (undefined4 *)(**(code **)(*(int *)this + 0x2c))((void *)(this));
  *(undefined4 *)((int)this + 0x1a8) = *puVar3;
  *(undefined4 *)((int)this + 0x1ac) = puVar3[1];
  *(undefined4 *)((int)this + 0x1b0) = puVar3[2];
  *(int *)((int)this + 0x1b4) = *param_1;
  *(int *)((int)this + 0x1b8) = param_1[1];
  *(int *)((int)this + 0x1bc) = param_1[2];
  pcVar1 = *(code **)(*(int *)this + 0x58);
  *(int *)((int)this + 0x1c0) = param_2;
  *(int *)((int)this + 0x1c4) = param_3;
  *(undefined4 *)((int)this + 0x270) = 4;
  uVar2 = (*pcVar1)((void *)(this));
  param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),uVar2);
  (**(code **)(*(int *)this + 0xc4))((void *)(this), 0,0);
  iVar10 = 0;
  iVar9 = (int)this + 0xd4;
  iVar8 = (int)this + 0x4b8;
  piVar4 = (int *)(**(code **)(*(int *)this + 0x2c))((void *)(this));
  ppuVar6 = &PTR_s_landAvoidCities_01565b54;
  this_00 = (void *)FUN_00b3d290();
  uVar5 = FUN_00ac65d0(this_00,(int *)ppuVar6,piVar4,piVar7,unaff_retaddr,ghidra_p2f((void *)(param_1)),iVar8,iVar9
                       ,unaff_SI,iVar10);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_00c420d0 @ 0x00c420d0 (SporeApp(V2).c:1328398)
int FUN_00c420d0(int param_1)
{
  return param_1 + 0x278;
}

// FUN_00c420f0 @ 0x00c420f0 (SporeApp(V2).c:1328406)
float10 FUN_00c420f0(int *param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = FUN_009360d0(param_1);
  fVar2 = FUN_009360d0(param_1);
  fVar3 = FUN_009360d0(param_1);
  return (fVar3 + (float10)(float)fVar2 + (float10)(float)fVar1) *
         ((float10)param_3 - (float10)param_2) * (float10)0.33333334 + (float10)param_2;
}

// FUN_00c42140 @ 0x00c42140 (SporeApp(V2).c:1328422) [ci_lift, unknown_ret]
undefined4 FUN_00c42140_ghidra(void *this, int param_1)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = 0;
  if (*(int *)((int)this + 0x494) - *(int *)((int)this + 0x490) >> 2 != 0) {
    piVar3 = *(int **)((int)this + 0x490);
    while (param_1 != *piVar3) {
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 1;
      if ((uint)(*(int *)((int)this + 0x494) - *(int *)((int)this + 0x490) >> 2) <= uVar2) {
        return GHIDRA_UNKNOWN_RET;
      }
    }
    iVar1 = *(int *)((int)this + 0x490);
    *(undefined4 *)(iVar1 + uVar2 * 4) =
         *(undefined4 *)(iVar1 + -4 + (*(int *)((int)this + 0x494) - iVar1 >> 2) * 4);
    *(int *)((int)this + 0x494) = *(int *)((int)this + 0x494) + -4;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c421b0 @ 0x00c421b0 (SporeApp(V2).c:1328449) [vcall_this]
void FUN_00c421b0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x4cc);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x4cc) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00c421f0 @ 0x00c421f0 (SporeApp(V2).c:1328469)
int FUN_00c421f0(int param_1)
{
  if (*(int *)(param_1 + 500) == *(int *)(param_1 + 0x1f8)) {
    return param_1 + 0x208;
  }
  return *(int *)(param_1 + 0x1f8) + -0x3c;
}

// FUN_00c42210 @ 0x00c42210 (SporeApp(V2).c:1328480) [regvars, vcall_this]
undefined4 FUN_00c42210(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  undefined4 in_EAX;
  float *pfVar2;
  float local_c;
  float local_8;
  float local_4;
  
  if (*(int *)((int)this + 0x250) == 0) {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  if (*(int *)((int)this + 500) == *(int *)((int)this + 0x1f8)) {
    local_c = *(float *)((int)this + 0x208);
    local_8 = *(float *)((int)this + 0x20c);
    local_4 = *(float *)((int)this + 0x210);
  }
  else {
    iVar1 = *(int *)((int)this + 0x1f8);
    local_c = *(float *)(iVar1 + -0x3c);
    local_8 = *(float *)(iVar1 + -0x38);
    local_4 = *(float *)(iVar1 + -0x34);
  }
  pfVar2 = (float *)(**(code **)(*(int *)this + 0x2c))((void *)(this));
  if (SQRT((local_4 - pfVar2[2]) * (local_4 - pfVar2[2]) +
           (local_8 - pfVar2[1]) * (local_8 - pfVar2[1]) + (local_c - *pfVar2) * (local_c - *pfVar2)
          ) < param_1) {
    return 1;
  }
  return 0;
}

// FUN_00c422c0 @ 0x00c422c0 (SporeApp(V2).c:1328515) [vcall_this]
float10 FUN_00c422c0(int *param_1)
{
  float *pfVar1;
  
  if (param_1[0x94] != 0) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
    return ((float10)(float)param_1[0x82] - (float10)*pfVar1) *
           ((float10)(float)param_1[0x82] - (float10)*pfVar1) +
           ((float10)(float)param_1[0x83] - (float10)pfVar1[1]) *
           ((float10)(float)param_1[0x83] - (float10)pfVar1[1]) +
           ((float10)(float)param_1[0x84] - (float10)pfVar1[2]) *
           ((float10)(float)param_1[0x84] - (float10)pfVar1[2]);
  }
  return (float10)0;
}

// FUN_00c42350 @ 0x00c42350 (SporeApp(V2).c:1328534) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_00c42350_ghidra(int *param_1)
{
  extern uint LAB_00d9a9c0();
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if ((float)param_1[0x9b] != 0.0) {
    piVar2 = (int *)FUN_00b3d240();
    uVar3 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x17f243b);
    iVar1 = *piVar2;
    uVar3 = (**(code **)(*param_1 + 0x2c))((void *)(param_1), param_1[0x9b],param_1 + 0x9e,0,&LAB_00d9a9c0,uVar3);
    (**(code **)(iVar1 + 0x48))(uVar3);
  }
  return;
}

// FUN_00c423c0 @ 0x00c423c0 (SporeApp(V2).c:1328553)
int * FUN_00c423c0(int *param_1)
{
  if (*param_1 == param_1[1]) {
    return param_1 + 5;
  }
  return (int *)(param_1[1] + -0x3c);
}

// FUN_00c42650 @ 0x00c42650 (SporeApp(V2).c:1328623) [frame]
uint FUN_00c42650(float *param_1, float *param_2, float *param_3, float *param_4, float *param_5)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  uVar1 = FUN_00c423d0(param_1,param_2,param_3,param_4,param_5,&local_c);
  if ((char)uVar1 == '\0') {
    return uVar1 & 0xffffff00;
  }
  if ((local_4 - param_5[2]) * (local_4 - param_5[2]) + (local_c - *param_5) * (local_c - *param_5)
      + (local_8 - param_5[1]) * (local_8 - param_5[1]) < 1.5258789e-05) {
    return 1;
  }
  return 0;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00c426e0 @ 0x00c426e0 (SporeApp(V2).c:1328645)
undefined4 FUN_00c426e0(void *this, int param_1)
{
  int *piVar1;
  
  for (piVar1 = *(int **)((int)this + 0x490);
      (piVar1 != *(int **)((int)this + 0x494) && (*piVar1 != param_1)); piVar1 = piVar1 + 1) {
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),piVar1 != *(int **)((int)this + 0x494));
}

// FUN_00c42710 @ 0x00c42710 (SporeApp(V2).c:1328658) [frame]
#undef DAT_0168e7e4
#undef DAT_0168e7e8
#undef DAT_0168e7ec
#define DAT_0168e7e4 (*(int *)GIMG(0x168e7e4))
#define DAT_0168e7e8 (*(int *)GIMG(0x168e7e8))
#define DAT_0168e7ec (*(int *)GIMG(0x168e7ec))
float * FUN_00c42710(float *param_1, float *param_2)
{
  GHIDRA_FRAME(0xb8);
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FARR(float, [3], 0x90)
#define local_84 GHIDRA_FARR(float, [3], 0x84)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  local_94 = ((int)param_2[0x22] - (int)param_2[0x21]) / 0x2c;
  *param_1 = DAT_0168e7e4;
  param_1[1] = DAT_0168e7e8;
  param_1[2] = DAT_0168e7ec;
  if (local_94 != 0) {
    local_9c = 0;
    do {
      puVar3 = (undefined4 *)((int)param_2[0x21] + local_9c);
      fVar6 = DAT_0168e7e8;
      fVar8 = DAT_0168e7ec;
      fVar9 = DAT_0168e7e4;
      switch(*puVar3) {
      case 0: ;
        local_70 = param_2[2] - (float)puVar3[4];
        local_74 = param_2[1] - (float)puVar3[3];
        local_78 = *param_2 - (float)puVar3[2];
        local_98 = (float)puVar3[6];
        local_5c = (float)puVar3[7];
        fVar7 = SQRT(local_78 * local_78 + local_74 * local_74 + local_70 * local_70);
        local_20 = fVar7;
        if (fVar7 <= local_98) {
          local_20 = local_98;
        }
        if (local_5c <= local_20) {
          local_20 = local_5c;
        }
        fVar5 = (local_20 - local_98) / (local_5c - local_98);
        fVar5 = (3.0 - fVar5 * 2.0) * fVar5 * fVar5;
        if (fVar5 != 0.0) {
          fVar7 = 1.0 / (fVar7 + 1e-08);
          fVar9 = (float)puVar3[5];
          fVar6 = local_74 * fVar7 * fVar5 * fVar9;
          fVar8 = local_70 * fVar7 * fVar5 * fVar9;
          fVar9 = fVar9 * fVar7 * local_78 * fVar5;
        }
        break;
      case 1: ;
        local_68 = *param_2 - (float)puVar3[2];
        local_60 = param_2[2] - (float)puVar3[4];
        local_64 = param_2[1] - (float)puVar3[3];
        local_4c = (float)puVar3[6];
        local_48 = (float)puVar3[7];
        fVar7 = SQRT(local_64 * local_64 + local_60 * local_60 + local_68 * local_68);
        local_30 = fVar7;
        if (fVar7 <= local_4c) {
          local_30 = local_4c;
        }
        if (local_48 <= local_30) {
          local_30 = local_48;
        }
        fVar5 = (local_30 - local_4c) / (local_48 - local_4c);
        fVar5 = 1.0 - (3.0 - fVar5 * 2.0) * fVar5 * fVar5;
        if (fVar5 != 0.0) {
          fVar7 = 1.0 / (fVar7 + 1e-08);
          fVar9 = (float)puVar3[5];
          fVar6 = local_64 * fVar7 * fVar5 * fVar9;
          fVar8 = local_60 * fVar7 * fVar5 * fVar9;
          fVar9 = fVar9 * fVar7 * local_68 * fVar5;
        }
        break;
      case 2: ;
        fVar6 = (float)puVar3[3];
        fVar8 = (float)puVar3[4];
        fVar9 = (float)puVar3[2];
        break;
      case 3: ;
        local_b8 = (float)puVar3[2];
        local_b4 = (float)puVar3[3];
        local_b0 = (float)puVar3[4];
        local_a8 = (float)puVar3[5];
        local_a4 = (float)puVar3[6];
        local_a0 = (float)puVar3[7];
        fVar4 = FUN_00698ca0(param_2,&local_b8,&local_a8,&local_ac);
        fVar7 = (float)fVar4;
        local_40 = (float)puVar3[9];
        local_44 = (float)puVar3[10];
        local_10 = fVar7;
        if (fVar7 <= local_40) {
          local_10 = local_40;
        }
        if (local_44 <= local_10) {
          local_10 = local_44;
        }
        fVar6 = (local_10 - local_40) / (local_44 - local_40);
        local_6c = 1.0 - (3.0 - fVar6 * 2.0) * fVar6 * fVar6;
        fVar6 = DAT_0168e7e8;
        fVar8 = DAT_0168e7ec;
        fVar9 = DAT_0168e7e4;
        if (local_6c != 0.0) {
          if (local_ac == 0) {
            local_3c = local_a8 - local_b8;
            local_38 = local_a4 - local_b4;
            local_34 = local_a0 - local_b0;
            pfVar1 = FUN_00449c20(local_90,&local_b8);
            pfVar2 = FUN_00449c20(local_84,&local_3c);
            local_b8 = (pfVar2[1] * pfVar1[2] - pfVar2[2] * pfVar1[1]) * fVar7;
            local_b4 = (*pfVar1 * pfVar2[2] - *pfVar2 * pfVar1[2]) * fVar7;
            local_b0 = (*pfVar2 * pfVar1[1] - *pfVar1 * pfVar2[1]) * fVar7;
          }
          else if (local_ac == 1) {
            local_b8 = *param_2 - local_b8;
            local_b4 = param_2[1] - local_b4;
            local_b0 = param_2[2] - local_b0;
          }
          else {
            local_b8 = *param_2 - local_a8;
            local_b4 = param_2[1] - local_a4;
            local_b0 = param_2[2] - local_a0;
          }
          fVar7 = 1.0 / (fVar7 + 1e-08);
          fVar9 = (float)puVar3[8];
          fVar6 = local_b4 * fVar7 * local_6c * fVar9;
          fVar8 = local_b0 * fVar7 * local_6c * fVar9;
          fVar9 = fVar9 * fVar7 * local_b8 * local_6c;
        }
        break;
      case 4: ;
        local_58 = *param_2 - (float)puVar3[2];
        local_54 = param_2[1] - (float)puVar3[3];
        local_50 = param_2[2] - (float)puVar3[4];
        fVar7 = 1.0 / SQRT(local_58 * local_58 + local_54 * local_54 + local_50 * local_50 + 1e-08);
        fVar9 = (float)puVar3[5];
        fVar6 = local_54 * fVar7 * fVar9;
        fVar8 = local_50 * fVar7 * fVar9;
        fVar9 = fVar7 * local_58 * fVar9;
      }
      local_9c = local_9c + 0x2c;
      local_94 = local_94 + -1;
      param_1[1] = fVar6 + param_1[1];
      *param_1 = *param_1 + fVar9;
      param_1[2] = param_1[2] + fVar8;
    } while (local_94 != 0);
  }
  return param_1;
}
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
#undef local_84
#undef local_78
#undef local_74
#undef local_70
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
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_20
#undef local_10
#undef DAT_0168e7e4
#undef DAT_0168e7e8
#undef DAT_0168e7ec
#define DAT_0168e7e4 (*(float *)GIMG(0x168e7e4))
#define DAT_0168e7e8 (*(float *)GIMG(0x168e7e8))
#define DAT_0168e7ec (*(float *)GIMG(0x168e7ec))

// FUN_00c42de0 @ 0x00c42de0 (SporeApp(V2).c:1328842)
int FUN_00c42de0(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 0x494);
  piVar2 = *(int **)(param_1 + 0x490);
  if (piVar2 != piVar1) {
    do {
      if ((code *)*piVar2 == FUN_00b49a50) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar1);
    if ((piVar2 != piVar1) && (*(char *)(param_1 + 0x19c) != '\0')) {
      return param_1 + 400;
    }
  }
  return param_1 + 0x208;
}

// FUN_00c42e20 @ 0x00c42e20 (SporeApp(V2).c:1328866) [ci_lift, frame, regvars, vcall_this]
#undef _DAT_0168e818
#define _DAT_0168e818 (*(undefined4 *)GIMG(0x168e818))
int FUN_00c42e20_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 in_EAX;
  uint3 uVar16;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  undefined4 uVar15;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float fVar20;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define afStack_30 GHIDRA_FARR(float, [3], 0x30)
#define afStack_24 GHIDRA_FARR(float, [3], 0x24)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  uVar16 = (uint3)((uint)in_EAX >> 8);
  if ((*(byte *)(param_1 + 0x9c) & 6) != 0) {
    return (uint)uVar16 << 8;
  }
  if (param_1[0x94] == 0) {
    return CONCAT31(uVar16,1);
  }
  if (param_1[0x7d] == param_1[0x7e]) {
    pfVar13 = (float *)(param_1 + 0x82);
  }
  else {
    pfVar13 = (float *)(param_1[0x7e] + -0x3c);
  }
  if (pfVar13[4] == 0.0) {
    fVar1 = pfVar13[3];
    pfVar14 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
    iVar12 = param_1[0x94] + -1;
    fVar20 = (pfVar13[2] - pfVar14[2]) * (pfVar13[2] - pfVar14[2]) +
             (pfVar13[1] - pfVar14[1]) * (pfVar13[1] - pfVar14[1]) +
             (*pfVar13 - *pfVar14) * (*pfVar13 - *pfVar14);
    switch(iVar12) {
    case 0: ;
    case 1: ;
      uVar15 = FUN_00c41ed0(param_1,fVar20,fVar1);
      return uVar15;
    case 2: ;
    case 3: ;
      uVar15 = FUN_00c41ed0(param_1,fVar20,fVar1);
      if ((char)uVar15 == '\0') {
        return 0;
      }
      pfVar13 = afStack_c;
      pfVar14 = (float *)(**(code **)(*param_1 + 0x5c))((void *)(param_1), pfVar13,param_1 + 0x91);
      fVar17 = FUN_00455cc0(pfVar14,pfVar13);
      if (fVar17 <= (float10)(float)param_1[0x96]) {
        return 0;
      }
      return 1;
    }
  }
  else {
    iVar12 = (int)pfVar13[4] + -1;
    if (iVar12 == 0) {
      fVar1 = pfVar13[5];
      fVar20 = pfVar13[6];
      fVar2 = pfVar13[7];
      fVar3 = pfVar13[8];
      fVar4 = pfVar13[9];
      fVar5 = pfVar13[10];
      fVar6 = pfVar13[0xb];
      fVar7 = pfVar13[0xc];
      fVar8 = pfVar13[0xd];
      pfVar13 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
      fVar9 = *pfVar13;
      fVar10 = pfVar13[1];
      fVar11 = pfVar13[2];
      fStack_3c = fVar1 - fVar9;
      fStack_38 = fVar20 - fVar10;
      fStack_34 = fVar2 - fVar11;
      FUN_00449c20(afStack_30,&fStack_3c);
      fStack_3c = fVar3 - fVar9;
      fStack_38 = fVar4 - fVar10;
      fStack_34 = fVar5 - fVar11;
      FUN_00449c20(afStack_24,&fStack_3c);
      fStack_3c = fVar6 - fVar9;
      fStack_38 = fVar7 - fVar10;
      fStack_34 = fVar8 - fVar11;
      FUN_00449c20(afStack_18,&fStack_3c);
      fVar17 = (float10)ghidra_CIacos();
      fVar18 = (float10)ghidra_CIacos();
      fVar19 = (float10)ghidra_CIacos();
      if ((float10)0.01 <=
          ABS((fVar19 + (float10)(float)(fVar18 + (float10)(float)fVar17)) - (float10)_DAT_0168e818)
         ) {
        return 0;
      }
      return 1;
    }
  }
  return CONCAT31((int3)((uint)iVar12 >> 8),1);
}
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef afStack_30
#undef afStack_24
#undef afStack_18
#undef afStack_c
#undef _DAT_0168e818

// FUN_00c431a0 @ 0x00c431a0 (SporeApp(V2).c:1328982) [ci_lift, frame, regvars, vcall_this]
void FUN_00c431a0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  undefined4 unaff_ESI;
  float10 fVar2;
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int *)((int)this + 0x4cc) != 0) {
    local_8 = (float)param_1;
    if (param_1 < 0) {
      local_8 = local_8 + 4.2949673e+09;
    }
    local_8 = local_8 * 0.001;
    cVar1 = (**(code **)(*(int *)this + 0xf8))((void *)(this));
    if (cVar1 == '\0') {
      fStack_c = 0.0;
    }
    else {
      fVar2 = (float10)(**(code **)(*(int *)this + 200))((void *)(this));
      fStack_c = (float)fVar2;
    }
    uStack_18 = *(undefined4 *)((int)this + 0x1c8);
    uStack_14 = *(undefined4 *)((int)this + 0x1cc);
    uStack_10 = *(undefined4 *)((int)this + 0x1d0);
    pvStack_4 = this;
    (**(code **)(**(int **)((int)this + 0x4cc) + 0xc))((void *)(*(int *)((int)this + 0x4cc)), &uStack_18);
    if (*(int *)((int)this + 0x250) != 0) {
      *(float *)((int)this + 0x1a0) = *(float *)((int)this + 0x1a0) + fStack_c;
    }
    *(undefined4 *)((int)this + 0x1c8) = unaff_ESI;
    *(undefined4 *)((int)this + 0x1cc) = uStack_18;
    *(undefined4 *)((int)this + 0x1d0) = uStack_14;
  }
  return;
}
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef fStack_c
#undef local_8
#undef pvStack_4

// FUN_00c43270 @ 0x00c43270 (SporeApp(V2).c:1329026) [vcall_this]
int * FUN_00c43270(int *param_1, int *param_2, int *param_3, undefined *param_4)
{
  int *piVar1;
  int *piVar2;
  char cVar3;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    cVar3 = (*(code *)param_4)(*param_1);
    if (cVar3 == '\0') {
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
      param_3 = param_3 + 1;
    }
    param_1 = param_1 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00c432e0 @ 0x00c432e0 (SporeApp(V2).c:1329059) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c432e0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_0146cf38;
  param_1[0x35] = &PTR_LAB_0146cf2c;
  piVar1 = (int *)param_1[0x133];
  if (piVar1 != (int *)0x0) {
    param_1[0x133] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if ((int *)param_1[0x133] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x133] + 4))();
  }
  iVar2 = param_1[0x12e];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x124];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_00ad92d0(param_1 + 0x9e);
  iVar2 = param_1[0x7d];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x3c];
  if ((iVar2 != 0) && (iVar2 != param_1[0x40])) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x37];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  cPathFinderHandle_dtor_cPathFinderHandle(param_1 + 0x35);
  FUN_00c8a420(param_1);
  return;
}

// FUN_00c433f0 @ 0x00c433f0 (SporeApp(V2).c:1329103)
#undef DAT_0168e7e4
#undef DAT_0168e7e8
#undef DAT_0168e7ec
#define DAT_0168e7e4 (*(int *)GIMG(0x168e7e4))
#define DAT_0168e7e8 (*(int *)GIMG(0x168e7e8))
#define DAT_0168e7ec (*(int *)GIMG(0x168e7ec))
void FUN_00c433f0(int param_1)
{
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x20) = DAT_0168e7e4;
  *(undefined4 *)(param_1 + 0x24) = DAT_0168e7e8;
  *(undefined4 *)(param_1 + 0x28) = DAT_0168e7ec;
  *(undefined4 *)(param_1 + 0x2c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0x40000000;
  *(undefined4 *)(param_1 + 0x70) = 0x3f666666;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0x7f7fffff;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  return;
}
#undef DAT_0168e7e4
#undef DAT_0168e7e8
#undef DAT_0168e7ec
#define DAT_0168e7e4 (*(float *)GIMG(0x168e7e4))
#define DAT_0168e7e8 (*(float *)GIMG(0x168e7e8))
#define DAT_0168e7ec (*(float *)GIMG(0x168e7ec))

// FUN_00c436a0 @ 0x00c436a0 (SporeApp(V2).c:1329132) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0168e7e4
#undef DAT_0168e7e8
#undef DAT_0168e7ec
#define DAT_0168e7e4 (*(int *)GIMG(0x168e7e4))
#define DAT_0168e7e8 (*(int *)GIMG(0x168e7e8))
#define DAT_0168e7ec (*(int *)GIMG(0x168e7ec))
void FUN_00c436a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x78);
  int unaff_EBX;
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_28 GHIDRA_FVAR(undefined1, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_60 = DAT_0168e7e4;
  local_5c = DAT_0168e7e8;
  local_58 = DAT_0168e7ec;
  local_14 = 0x40000000;
  local_54 = 0x3f800000;
  local_10 = 0x3f666666;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_50 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_c = 0x7f7fffff;
  local_8 = 0;
  local_4 = 0;
  (**(code **)(*param_1 + 0xdc))((void *)(param_1), &local_74);
  if ((unaff_EBX != 0) && (*(int *)(unaff_EBX + -4) != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  (**(code **)(*param_1 + 0xc4))((void *)(param_1), 0,1);
  param_1[0x9c] = 0;
  return;
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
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
#undef DAT_0168e7e4
#undef DAT_0168e7e8
#undef DAT_0168e7ec
#define DAT_0168e7e4 (*(float *)GIMG(0x168e7e4))
#define DAT_0168e7e8 (*(float *)GIMG(0x168e7e8))
#define DAT_0168e7ec (*(float *)GIMG(0x168e7ec))

// FUN_00c43790 @ 0x00c43790 (SporeApp(V2).c:1329184) [vcall_this]
void FUN_00c43790(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  
  piVar5 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)(iVar1 - iVar2 >> 2);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_2,1,0);
  piVar3 = (int *)piVar5[1];
  for (piVar5 = (int *)*piVar5; piVar5 != piVar3; piVar5 = piVar5 + 1) {
    uVar4 = 0;
    if ((int *)*piVar5 != (int *)0x0) {
      uVar4 = (**(code **)(*(int *)*piVar5 + 0xb8))((void *)(*piVar5), 0x179c807);
    }
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), uVar4);
  }
                    // WARNING: Could not recover jumptable at 0x00c43806. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00c43810 @ 0x00c43810 (SporeApp(V2).c:1329216)
int * FUN_00c43810(int *param_1, int *param_2, undefined *param_3)
{
  char cVar1;
  int *piVar2;
  
  while( true ) {
    if (param_1 == param_2) {
      return param_1;
    }
    cVar1 = (*(code *)param_3)(*param_1);
    if (cVar1 != '\0') break;
    param_1 = param_1 + 1;
  }
  if (param_1 == param_2) {
    return param_1;
  }
  piVar2 = FUN_00c43270(param_1 + 1,param_2,param_1,param_3);
  return piVar2;
}

// FUN_00c43860 @ 0x00c43860 (SporeApp(V2).c:1329239)
#undef DAT_0168e7e4
#undef DAT_0168e7e8
#undef DAT_0168e7ec
#define DAT_0168e7e4 (*(int *)GIMG(0x168e7e4))
#define DAT_0168e7e8 (*(int *)GIMG(0x168e7e8))
#define DAT_0168e7ec (*(int *)GIMG(0x168e7ec))
undefined4 * FUN_00c43860(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  FUN_00c89630(param_1);
  VtblObj_VtblObj(param_1 + 0x35);
  *param_1 = &PTR_LAB_0146cf38;
  param_1[0x35] = &PTR_LAB_0146cf2c;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  puVar1 = param_1 + 0x42;
  param_1[0x40] = puVar1;
  param_1[0x3d] = puVar1;
  param_1[0x3c] = puVar1;
  param_1[0x3e] = param_1 + 0x62;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = DAT_0168e7e4;
  param_1[0x65] = DAT_0168e7e8;
  param_1[0x66] = DAT_0168e7ec;
  *(undefined1 *)(param_1 + 0x67) = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = DAT_0168e7e4;
  param_1[0x6b] = DAT_0168e7e8;
  param_1[0x6c] = DAT_0168e7ec;
  param_1[0x6d] = DAT_0168e7e4;
  param_1[0x6e] = DAT_0168e7e8;
  param_1[0x6f] = DAT_0168e7ec;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = DAT_0168e7e4;
  param_1[0x73] = DAT_0168e7e8;
  param_1[0x74] = DAT_0168e7ec;
  uVar2 = DAT_0157424c;
  param_1[0x75] = DAT_0168e7e4;
  param_1[0x76] = DAT_0168e7e8;
  param_1[0x77] = DAT_0168e7ec;
  param_1[0x78] = 0;
  param_1[0x79] = 0x3f800000;
  param_1[0x7a] = uVar2;
  param_1[0x7b] = 0;
  param_1[0x7c] = 1;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x82] = DAT_0168e7e4;
  param_1[0x83] = DAT_0168e7e8;
  param_1[0x84] = DAT_0168e7ec;
  param_1[0x85] = 0x3f800000;
  param_1[0x86] = 0;
  *(undefined1 *)(param_1 + 0x90) = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x95] = 0x40000000;
  param_1[0x96] = 0x3f666666;
  param_1[0x98] = 0;
  param_1[0x94] = 0;
  param_1[0x97] = 0x7f7fffff;
  param_1[0x99] = 0;
  *(undefined1 *)(param_1 + 0x9a) = 1;
  param_1[0x9b] = 0x41a00000;
  param_1[0x9c] = 0;
  *(undefined1 *)(param_1 + 0x9d) = 0;
  param_1[0x9e] = param_1 + 0xa4;
  param_1[0x9f] = param_1 + 0xa4;
  param_1[0xa3] = 0;
  param_1[0xa0] = param_1 + 0x124;
  param_1[0x124] = param_1 + 0x12a;
  param_1[0x125] = param_1 + 0x12a;
  param_1[0x129] = 0;
  param_1[0x126] = param_1 + 0x12e;
  param_1[0x12e] = 0;
  param_1[0x12f] = 0;
  param_1[0x130] = 0;
  param_1[0x133] = 0;
  fVar3 = FUN_009360d0((int *)&DAT_0167ec50);
  fVar4 = FUN_009360d0((int *)&DAT_0167ec50);
  fVar5 = FUN_009360d0((int *)&DAT_0167ec50);
  param_1[0x62] =
       (float)((fVar5 + (float10)(float)fVar4 + (float10)(float)fVar3) * (float10)0.6666667 *
               (float10)0.2 + (float10)0.8);
  fVar3 = FUN_009360d0((int *)&DAT_0167ec50);
  fVar4 = FUN_009360d0((int *)&DAT_0167ec50);
  fVar5 = FUN_009360d0((int *)&DAT_0167ec50);
  *(undefined1 *)((int)param_1 + 0xa6) = 0;
  *(undefined1 *)((int)param_1 + 0x71) = 0;
  param_1[99] = (float)((fVar5 + (float10)(float)fVar4 + (float10)(float)fVar3) * (float10)0.6666667
                        * (float10)0.3 + (float10)(float)0x3f333333);
  return param_1;
}
#undef DAT_0168e7e4
#undef DAT_0168e7e8
#undef DAT_0168e7ec
#define DAT_0168e7e4 (*(float *)GIMG(0x168e7e4))
#define DAT_0168e7e8 (*(float *)GIMG(0x168e7e8))
#define DAT_0168e7ec (*(float *)GIMG(0x168e7ec))

// FUN_00c43bf0 @ 0x00c43bf0 (SporeApp(V2).c:1329340)
undefined4 * FUN_00c43bf0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c432e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c43c10 @ 0x00c43c10 (SporeApp(V2).c:1329352) [ci_lift, frame, reloc_const, vcall_this]
uint FUN_00c43c10_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&uStack_a18,1,0);
  FUN_00c88b00(this,param_1);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x1574258)),0x1a80d26);
  uVar2 = FUN_00693e10(auStack_a14,param_1);
  FUN_00b3d310();
  piVar3 = FUN_00c14350();
  piVar1 = *(int **)((int)this + 0x4cc);
  piVar4 = piVar3;
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      piVar4 = (int *)(**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)this + 0x4cc) = piVar3;
    if (piVar1 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),(char)uVar2);
}
#undef uStack_a18
#undef auStack_a14

// FUN_00c43cc0 @ 0x00c43cc0 (SporeApp(V2).c:1329386)
void FUN_00c43cc0(void *this, undefined4 *param_1, undefined4 *param_2)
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
      goto LAB_00c43d6a;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 << 4,"Simulator",0);
LAB_00c43d6a: ;
  puVar4 = (undefined4 *)FUN_00ba7920(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[3] = param_2[3];
  }
  uVar5 = FUN_00ba7920(param_1,*(undefined4 **)((int)this + 4),puVar4 + 4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 4;
  *(undefined4 **)this = puVar3;
  return;
}

// FUN_00c43de0 @ 0x00c43de0 (SporeApp(V2).c:1329448)
void * FUN_00c43de0(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  FUN_00c1b790(this,param_1);
  piVar2 = param_1 + 5;
  piVar3 = (int *)((int)this + 0x14);
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  *(int *)((int)this + 0x50) = param_1[0x14];
  *(int *)((int)this + 0x54) = param_1[0x15];
  *(int *)((int)this + 0x58) = param_1[0x16];
  *(int *)((int)this + 0x5c) = param_1[0x17];
  *(int *)((int)this + 0x60) = param_1[0x18];
  *(int *)((int)this + 100) = param_1[0x19];
  *(int *)((int)this + 0x68) = param_1[0x1a];
  *(int *)((int)this + 0x6c) = param_1[0x1b];
  *(int *)((int)this + 0x70) = param_1[0x1c];
  return this;
}

// FUN_00c43e40 @ 0x00c43e40 (SporeApp(V2).c:1329479) [code_label]
#undef DAT_0168e7e4
#undef DAT_0168e7e8
#undef DAT_0168e7ec
#undef _DAT_0168e744
#define DAT_0168e7e4 (*(int *)GIMG(0x168e7e4))
#define DAT_0168e7e8 (*(int *)GIMG(0x168e7e8))
#define DAT_0168e7ec (*(int *)GIMG(0x168e7ec))
#define _DAT_0168e744 (*(undefined4 *)GIMG(0x168e744))
void FUN_00c43e40(void *this, int *param_1)
{
  extern uint LAB_00c43e9d();
  extern uint LAB_013c38c0();
  int iVar1;
  undefined4 uVar2;
  void *this_00;
  
  iVar1 = FUN_01021080();
  if ((iVar1 == 0) && (param_1[0x17] != 0)) {
    if (((float)param_1[5] != DAT_0168e7e4) ||
       (((float)param_1[6] != DAT_0168e7e8 || ((float)param_1[7] != DAT_0168e7ec)))) {
      uVar2 = FUN_0059ab70((uint *)(param_1 + 5));
      if ((char)uVar2 != '\0') goto LAB_00c43e9d;
    }
    if ((_DAT_0168e744 & 1) == 0) {
      _DAT_0168e744 = _DAT_0168e744 | 1;
      FUN_00b46d90(&DAT_0168e6d0,param_1);
      _atexit((_func_4879 *)&LAB_013c38c0);
    }
    return;
  }
LAB_00c43e9d: ;
  if ((*(byte *)((int)this + 0x270) & 4) != 0) {
    iVar1 = (int)this + 0xd4;
    this_00 = (void *)FUN_00b3d290();
    FUN_00ac4ef0(this_00,iVar1);
    *(uint *)((int)this + 0x270) = *(uint *)((int)this + 0x270) & 0xfffffffb;
  }
  FUN_00c43de0((void *)((int)this + 500),param_1);
  if (*(int *)((int)this + 0x4cc) != 0) {
    *(undefined1 *)(*(int *)((int)this + 0x4cc) + 4) = 1;
  }
  *(undefined4 *)((int)this + 0x1a0) = 0;
  return;
}
#undef DAT_0168e7e4
#undef DAT_0168e7e8
#undef DAT_0168e7ec
#undef _DAT_0168e744
#define DAT_0168e7e4 (*(float *)GIMG(0x168e7e4))
#define DAT_0168e7e8 (*(float *)GIMG(0x168e7e8))
#define DAT_0168e7ec (*(float *)GIMG(0x168e7ec))

// FUN_00c43f20 @ 0x00c43f20 (SporeApp(V2).c:1329517)
int FUN_00c43f20(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = (int)param_1 - *(int *)this >> 4;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      return iVar2 * 0x10 + *(int *)this;
    }
  }
  else {
    FUN_00c43cc0(this,param_1,param_2);
  }
  return iVar2 * 0x10 + *(int *)this;
}

// FUN_00c43f90 @ 0x00c43f90 (SporeApp(V2).c:1329543) [vcall_this]
void FUN_00c43f90(void *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)param_1 + 0x4cc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x4cc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00b48e40((void *)((int)param_1 + 0x278),*(int **)((int)param_1 + 0x278),
               *(int **)((int)param_1 + 0x27c));
  FUN_00ac5330((int)param_1 + 0xd4);
  FUN_00c8b2e0(param_1);
  return;
}

// FUN_00c43fe0 @ 0x00c43fe0 (SporeApp(V2).c:1329562)
void FUN_00c43fe0(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)((int)this + 0x494);
  piVar2 = *(int **)((int)this + 0x490);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar1);
    if (piVar2 != piVar1) {
      return;
    }
  }
  if (piVar1 < *(int **)((int)this + 0x498)) {
    *(int **)((int)this + 0x494) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_1;
      return;
    }
  }
  else {
    FUN_00b96600((void *)((int)this + 0x490),piVar1,&param_1);
  }
  return;
}

// FUN_00c44040 @ 0x00c44040 (SporeApp(V2).c:1329594)
void FUN_00c44040(int param_1)
{
  void *_Src;
  void *_Dst;
  
  _Src = *(void **)(param_1 + 0x494);
  _Dst = *(void **)(param_1 + 0x490);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x494) = *(int *)(param_1 + 0x494) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00c44080 @ 0x00c44080 (SporeApp(V2).c:1329611) [ci_lift, code_label, frame, reloc_const, vcall_this]
#undef _DAT_0168e7c8
#undef _DAT_0168e7e0
#define _DAT_0168e7c8 (*(undefined4 *)GIMG(0x168e7c8))
#define _DAT_0168e7e0 (*(undefined4 *)GIMG(0x168e7e0))
void FUN_00c44080_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_00c4455a();
  extern uint LAB_013c3900();
  float *pfVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define iStack_78 GHIDRA_FVAR(int, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define afStack_50 GHIDRA_FARR(float, [3], 0x50)
#define afStack_44 GHIDRA_FARR(float, [3], 0x44)
#define afStack_38 GHIDRA_FARR(float, [3], 0x38)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  if ((_DAT_0168e7e0 & 1) == 0) {
    _DAT_0168e7e0 = _DAT_0168e7e0 | 1;
    FUN_00c433f0(((int)GIMG(0x168e748)));
    _atexit((_func_4879 *)&LAB_013c3900);
  }
  pfVar1 = (float *)(**(code **)(*(int *)this + 0x2c))((void *)(this));
  DAT_0168e748 = *pfVar1;
  DAT_0168e74c = pfVar1[1];
  DAT_0168e750 = pfVar1[2];
  FUN_00c43de0(&DAT_0168e754,(int *)((int)this + 500));
  _DAT_0168e7c8 = this;
  FUN_00fea240(&DAT_0168e7cc,DAT_0168e7cc,DAT_0168e7d0);
  if (*(int *)((int)this + 0x250) != 0) {
    fVar11 = *(float *)((int)this + 0x20c) - DAT_0168e74c;
    fVar10 = *(float *)((int)this + 0x208) - DAT_0168e748;
    fVar12 = *(float *)((int)this + 0x210) - DAT_0168e750;
    fVar10 = fVar10 * fVar10 + fVar11 * fVar11 + fVar12 * fVar12;
    if ((*(int *)((int)this + 0x250) == 3) &&
       (fVar10 <= *(float *)((int)this + 0x214) * *(float *)((int)this + 0x214))) {
      *param_1 = *(float *)((int)this + 0x244);
      param_1[1] = *(float *)((int)this + 0x248);
      param_1[2] = *(float *)((int)this + 0x24c);
      return;
    }
    if (DAT_0168e7d0 < DAT_0168e7d4) {
      puVar9 = DAT_0168e7d0 + 0xb;
      if (DAT_0168e7d0 != (undefined4 *)0x0) {
        puVar9 = DAT_0168e7d0 + 1;
        DAT_0168e7d0 = DAT_0168e7d0 + 0xb;
        *puVar9 = 1;
        puVar9 = DAT_0168e7d0;
      }
    }
    else {
      uStack_28 = 1;
      FUN_00b47600(&DAT_0168e7cc,DAT_0168e7d0,&fStack_2c);
      puVar9 = DAT_0168e7d0;
    }
    DAT_0168e7d0 = puVar9;
    puVar9 = DAT_0168e7d0;
    puVar4 = DAT_0168e7d0 + -0xb;
    DAT_0168e7d0[-10] = 1;
    if ((*(int *)((int)this + 0x218) == 0) || (900.0 < fVar10)) {
      *puVar4 = 4;
      puVar4 = (undefined4 *)FUN_00c42de0((int)this);
      puVar9[-9] = *puVar4;
      puVar9[-8] = puVar4[1];
      puVar9[-7] = puVar4[2];
      puVar9[-6] = 0xbf800000;
    }
    else {
      pfVar1 = (float *)FUN_00c42de0((int)this);
      fStack_68 = *pfVar1;
      fStack_2c = *(float *)((int)this + 0x21c);
      uStack_28 = *(undefined4 *)((int)this + 0x220);
      fStack_64 = pfVar1[1];
      fStack_60 = pfVar1[2];
      uStack_24 = *(undefined4 *)((int)this + 0x224);
      uStack_20 = *(undefined4 *)((int)this + 0x228);
      uStack_1c = *(undefined4 *)((int)this + 0x22c);
      uStack_14 = *(undefined4 *)((int)this + 0x234);
      uStack_10 = *(undefined4 *)((int)this + 0x238);
      uStack_18 = *(undefined4 *)((int)this + 0x230);
      uStack_c = *(undefined4 *)((int)this + 0x23c);
      FUN_00c41dc0(&fStack_2c);
      fStack_5c = DAT_0168e748;
      fStack_58 = DAT_0168e74c;
      fStack_54 = DAT_0168e750;
      if (*(int *)((int)this + 500) == *(int *)((int)this + 0x1f8)) {
        fStack_74 = fStack_68;
        fStack_70 = fStack_64;
        fStack_6c = fStack_60;
      }
      else {
        iVar7 = *(int *)((int)this + 0x1f8);
        fStack_74 = *(float *)(iVar7 + -0x3c);
        fStack_70 = *(float *)(iVar7 + -0x38);
        fStack_6c = *(float *)(iVar7 + -0x34);
      }
      *puVar4 = 4;
      puVar9[-6] = 0xbf800000;
      uVar2 = FUN_00c42650(&fStack_74,&fStack_5c,afStack_44,afStack_50,afStack_38);
      if ((char)uVar2 == '\0') {
        puVar9[-9] = fStack_68;
        puVar9[-8] = fStack_64;
        puVar9[-7] = fStack_60;
      }
      else {
        puVar9[-9] = fStack_74;
        puVar9[-8] = fStack_70;
        puVar9[-7] = fStack_6c;
      }
    }
  }
  if ((*(int *)((int)this + 0x250) != 3) ||
     (uVar3 = FUN_00c42210(this,*(float *)((int)this + 0x214)), (char)uVar3 == '\0')) {
    puVar4 = *(undefined4 **)((int)this + 0x494);
    for (puVar9 = *(undefined4 **)((int)this + 0x490); puVar9 != puVar4; puVar9 = puVar9 + 1) {
      (*(code *)*puVar9)(&DAT_0168e748);
    }
  }
  if (DAT_0168e7cc == DAT_0168e7d0) {
    if (DAT_0168e7d0 < DAT_0168e7d4) {
      puVar9 = DAT_0168e7d0 + 0xb;
      if (DAT_0168e7d0 != (undefined4 *)0x0) {
        puVar9 = DAT_0168e7d0 + 1;
        DAT_0168e7d0 = DAT_0168e7d0 + 0xb;
        *puVar9 = 1;
        puVar9 = DAT_0168e7d0;
      }
    }
    else {
      uStack_28 = 1;
      FUN_00b47600(&DAT_0168e7cc,DAT_0168e7d0,&fStack_2c);
      puVar9 = DAT_0168e7d0;
    }
    DAT_0168e7d0 = puVar9;
    puVar9 = DAT_0168e7d0;
    DAT_0168e7d0[-0xb] = 2;
    puVar4 = (undefined4 *)(**(code **)(*(int *)this + 0x5c))((void *)(this), afStack_38);
    puVar9[-9] = *puVar4;
    puVar9[-8] = puVar4[1];
    puVar9[-7] = puVar4[2];
  }
  iStack_78 = 0;
  iVar7 = 0;
  while( true ) {
    pfVar1 = FUN_00c42710(afStack_38,&DAT_0168e748);
    fStack_74 = *pfVar1;
    fStack_70 = pfVar1[1];
    fStack_6c = pfVar1[2];
    iVar5 = FUN_00b3d310();
    if ((*(int *)(iVar5 + 0x20) == 0) ||
       (0.1 <= SQRT(fStack_70 * fStack_70 + fStack_6c * fStack_6c + fStack_74 * fStack_74)))
    goto LAB_00c445ed;
    if (DAT_0168e7cc == DAT_0168e7d0) break;
    iVar5 = ((int)DAT_0168e7d0 - (int)DAT_0168e7cc) / 0x2c;
    iVar8 = 0;
    if (0 < iVar5) {
      piVar6 = DAT_0168e7cc + 1;
LAB_00c44530: ;
      if (*piVar6 != iVar7) goto code_r0x00c44534;
      puVar9 = DAT_0168e7d0 + -0xb;
      puVar4 = DAT_0168e7cc + iVar8 * 0xb;
      for (iVar7 = 0xb; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar4 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar4 = puVar4 + 1;
      }
      DAT_0168e7d0 = DAT_0168e7d0 + -0xb;
      iVar7 = iStack_78;
    }
LAB_00c4455a: ;
    if (iVar8 == iVar5) {
      if (iVar7 != 0) {
        *param_1 = fStack_74;
        param_1[1] = fStack_70;
        param_1[2] = fStack_6c;
        return;
      }
      iStack_78 = 1;
      iVar7 = iStack_78;
    }
  }
  pfVar1 = (float *)(**(code **)(*(int *)this + 0x5c))((void *)(this), afStack_38);
  fStack_74 = *pfVar1 * 0.1;
  fStack_70 = pfVar1[1] * 0.1;
  fStack_6c = pfVar1[2] * 0.1;
LAB_00c445ed: ;
  *param_1 = fStack_74;
  param_1[1] = fStack_70;
  param_1[2] = fStack_6c;
  return;
code_r0x00c44534: ;
  iVar8 = iVar8 + 1;
  piVar6 = piVar6 + 0xb;
  if (iVar5 <= iVar8) goto LAB_00c4455a;
  goto LAB_00c44530;
}
#undef iStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef afStack_50
#undef afStack_44
#undef afStack_38
#undef fStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef _DAT_0168e7c8
#undef _DAT_0168e7e0

// FUN_00c44610 @ 0x00c44610 (SporeApp(V2).c:1329833) [reloc_const_func, vcall_this]
#undef DAT_0168e7e4
#undef DAT_0168e7e8
#undef DAT_0168e7ec
#undef _DAT_01574244
#define DAT_0168e7e4 (*(int *)GIMG(0x168e7e4))
#define DAT_0168e7e8 (*(int *)GIMG(0x168e7e8))
#define DAT_0168e7ec (*(int *)GIMG(0x168e7ec))
#define _DAT_01574244 (*(undefined4 *)GIMG(0x1574244))
void FUN_00c44610(int *param_1)
{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  if (((param_1 != (int *)0x0) && (iVar2 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0xce9f6639), iVar2 != 0))
     && ((*(uint *)(iVar2 + 0xb58) >> 9 & 1) == 0)) {
    cVar1 = FUN_00c0b700(iVar2);
    if ((cVar1 != '\0') && (fVar4 = FUN_00c422c0(param_1), (float10)_DAT_01574244 < fVar4)) {
      uVar3 = FUN_00c426e0(param_1,((int)FUN_00b49a50));
      if ((char)uVar3 != '\0') {
        return;
      }
      FUN_00c43fe0(param_1,((int)FUN_00b49a50));
      return;
    }
    uVar3 = FUN_00c426e0(param_1,((int)FUN_00b49a50));
    if ((char)uVar3 != '\0') {
      FUN_00c42140(param_1,((int)FUN_00b49a50));
      *(undefined1 *)(param_1 + 0x67) = 0;
      param_1[100] = DAT_0168e7e4;
      param_1[0x65] = DAT_0168e7e8;
      param_1[0x66] = DAT_0168e7ec;
    }
  }
  return;
}
#undef DAT_0168e7e4
#undef DAT_0168e7e8
#undef DAT_0168e7ec
#undef _DAT_01574244
#define DAT_0168e7e4 (*(float *)GIMG(0x168e7e4))
#define DAT_0168e7e8 (*(float *)GIMG(0x168e7e8))
#define DAT_0168e7ec (*(float *)GIMG(0x168e7ec))

// FUN_00c446d0 @ 0x00c446d0 (SporeApp(V2).c:1329866) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00c446d0_ghidra(void *this, undefined4 *param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  undefined4 *puVar1;
  undefined4 *this_00;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = param_1[2];
  local_4 = (uint)(param_2 != '\0');
  this_00 = (undefined4 *)((int)this + 0xf0);
  if (param_2 != '\0') {
    return (undefined4)FUN_00c43f20(this_00,(undefined4 *)*this_00,&local_10);
  }
  puVar1 = *(undefined4 **)((int)this + 0xf4);
  if (puVar1 < *(undefined4 **)((int)this + 0xf8)) {
    *(undefined4 **)((int)this + 0xf4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_10;
      puVar1[1] = local_c;
      puVar1[2] = local_8;
      puVar1[3] = 0;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    FUN_00c43cc0(this_00,puVar1,&local_10);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c44760 @ 0x00c44760 (SporeApp(V2).c:1329904) [ci_lift, frame, regvars, vcall_unknown_this]
void FUN_00c44760_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x78);
  char param_1 = (char)param_1_;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int unaff_ESI;
  float10 fVar4;
#define local_74 GHIDRA_FARR(undefined1, [116], 0x74)
  
  if (param_1 == '\0') {
    *(undefined4 *)((int)this + 0x19c) = 8;
    puVar3 = DAT_0168e820;
    if (DAT_0168e820 < DAT_0168e824) {
      puVar2 = DAT_0168e820 + 3;
      if (DAT_0168e820 != (undefined4 *)0x0) {
        *DAT_0168e820 = *(undefined4 *)((int)this + 0xd4);
        DAT_0168e820 = puVar2;
        puVar3[1] = *(undefined4 *)((int)this + 0xd8);
        puVar3[2] = *(undefined4 *)((int)this + 0xdc);
        puVar2 = DAT_0168e820;
      }
    }
    else {
      FUN_004b5ad0(&DAT_0168e81c,DAT_0168e820,(undefined4 *)((int)this + 0xd4));
      puVar2 = DAT_0168e820;
    }
    DAT_0168e820 = puVar2;
    puVar2 = DAT_0168e820;
    if (DAT_0168e820 < DAT_0168e824) {
      puVar3 = DAT_0168e820 + 3;
      if (DAT_0168e820 != (undefined4 *)0x0) {
        *DAT_0168e820 = *(undefined4 *)((int)this + 0xe0);
        DAT_0168e820 = puVar3;
        puVar2[1] = *(undefined4 *)((int)this + 0xe4);
        puVar2[2] = *(undefined4 *)((int)this + 0xe8);
        return;
      }
    }
    else {
      FUN_004b5ad0(&DAT_0168e81c,DAT_0168e820,(undefined4 *)((int)this + 0xe0));
      puVar3 = DAT_0168e820;
    }
  }
  else {
    puVar3 = DAT_0168e820;
    if (*(int *)((int)this + 0x3e4) != *(int *)((int)this + 1000)) {
      *(uint *)((int)this + 0x19c) = *(uint *)((int)this + 0x19c) & 0xfffffffb;
      iVar1 = *(int *)((int)this + -0xd4);
      puVar3 = FUN_00c1bad0(local_74,(int *)((int)this + 0x3e4));
      (**(code **)(iVar1 + 0xdc))(puVar3);
      if ((unaff_ESI != 0) && (*(int *)(unaff_ESI + -4) != 0)) {
        FUN_00f47380(unaff_ESI);
      }
      iVar1 = *(int *)((int)this + -0xd4);
      fVar4 = (float10)(**(code **)(iVar1 + 0xcc))(1);
      (**(code **)(iVar1 + 0xc4))((float)fVar4);
      return;
    }
  }
  DAT_0168e820 = puVar3;
  return;
}
#undef local_74

// FUN_00c448a0 @ 0x00c448a0 (SporeApp(V2).c:1329970) [ci_lift, code_label, frame, reloc_const, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00c448a0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  extern uint LAB_00c42310();
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = FUN_00c43810(*(int **)((int)this + 0x278),*(int **)((int)this + 0x27c),&LAB_00c42310);
  FUN_00b48e40((void *)((int)this + 0x278),piVar1,*(int **)((int)this + 0x27c));
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x116dd1b;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_a18,1,0);
  FUN_00c88a90(this,param_1);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x1574258)),0x1a80d26);
  return (undefined4)FUN_00692900(auStack_a14,param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00c44940 @ 0x00c44940 (SporeApp(V2).c:1329991)
void FUN_00c44940(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = DAT_0168e820;
  if (DAT_0168e820 < DAT_0168e824) {
    puVar2 = DAT_0168e820 + 3;
    if (DAT_0168e820 != (undefined4 *)0x0) {
      *DAT_0168e820 = param_1;
      DAT_0168e820 = puVar2;
      puVar1[1] = param_2;
      puVar1[2] = param_3;
      return;
    }
  }
  else {
    FUN_004b5ad0(&DAT_0168e81c,DAT_0168e820,&param_1);
    puVar2 = DAT_0168e820;
  }
  DAT_0168e820 = puVar2;
  return;
}

// FUN_00c44990 @ 0x00c44990 (SporeApp(V2).c:1330018)
void * FUN_00c44990(void *this, int param_1)
{
  void *pvVar1;
  
  if (param_1 != 0x34066a80) {
    pvVar1 = (void *)FUN_00b18460(this,param_1);
    return pvVar1;
  }
  return this;
}

// FUN_00c449c0 @ 0x00c449c0 (SporeApp(V2).c:1330032)
void FUN_00c449c0(int param_1)
{
  FUN_00bc3130(param_1 + 0x38);
  return;
}

// FUN_00c44a00 @ 0x00c44a00 (SporeApp(V2).c:1330041)
void * FUN_00c44a00(void *this, int param_1)
{
  void *pvVar1;
  
  if ((param_1 != 0x2aa5ada) && (param_1 != 0x34066a80)) {
    pvVar1 = (void *)FUN_00b18460(this,param_1);
    return pvVar1;
  }
  return this;
}

// FUN_00c44a20 @ 0x00c44a20 (SporeApp(V2).c:1330055) [ci_lift, frame, reloc_const]
undefined4 FUN_00c44a20_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int iVar1;
  char cVar2;
  undefined4 uVar3;
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  iVar1 = *(int *)((int)this + 0x16c);
  if (iVar1 == 0) {
    *(undefined4 *)((int)this + 0x170) = 0;
    *(undefined4 *)((int)this + 0x174) = 0;
    *(undefined4 *)((int)this + 0x178) = 0;
  }
  else {
    *(undefined4 *)((int)this + 0x170) = *(undefined4 *)(iVar1 + 0x504);
    *(undefined4 *)((int)this + 0x174) = *(undefined4 *)(iVar1 + 0x508);
    *(undefined4 *)((int)this + 0x178) = *(undefined4 *)(iVar1 + 0x50c);
  }
  cVar2 = FUN_00b18590(this,param_1);
  FUN_00692f90(local_a14,this,((int)GIMG(0x15745f0)),0x1a80d26);
  uVar3 = FUN_00692900(local_a14,param_1);
  if (((char)uVar3 != '\0') && (cVar2 != '\0')) {
    return 1;
  }
  return 0;
}
#undef local_a14

// FUN_00c44ad0 @ 0x00c44ad0 (SporeApp(V2).c:1330085) [ci_lift, frame, reloc_const]
byte FUN_00c44ad0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  byte bVar1;
  uint uVar2;
  void *pvVar3;
  uint *puVar4;
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  bVar1 = FUN_00b18600(this,param_1);
  FUN_00692f90(local_a14,this,((int)GIMG(0x15745f0)),0x1a80d26);
  uVar2 = FUN_00693e10(local_a14,param_1);
  puVar4 = (uint *)((int)this + 0x170);
  if (*(int *)((int)this + 0x170) != 0) {
    pvVar3 = (void *)FUN_00401090();
    pvVar3 = FUN_004df550(pvVar3,puVar4);
    *(void **)((int)this + 0x16c) = pvVar3;
  }
  return bVar1 & (byte)uVar2;
}
#undef local_a14

// FUN_00c44b80 @ 0x00c44b80 (SporeApp(V2).c:1330108) [vcall_this]
void FUN_00c44b80(int *param_1)
{
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x35ec3de);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x248975f);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x2489760);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x4249453);
  return;
}

// FUN_00c44bd0 @ 0x00c44bd0 (SporeApp(V2).c:1330120) [vcall_this]
void FUN_00c44bd0(int *param_1)
{
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x35ec3de);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x248975f);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x2489760);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x4249453);
  return;
}

// FUN_00c44c70 @ 0x00c44c70 (SporeApp(V2).c:1330132)
undefined4 FUN_00c44c70(int param_1)
{
  return *(undefined4 *)(param_1 + 0x84);
}

// FUN_00c44c80 @ 0x00c44c80 (SporeApp(V2).c:1330140)
bool FUN_00c44c80(int param_1)
{
  return *(int *)(param_1 + 0x84) == 3;
}

// FUN_00c44c90 @ 0x00c44c90 (SporeApp(V2).c:1330148) [vcall_this]
bool FUN_00c44c90(int *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0xa8))((void *)(param_1));
  return iVar1 != 0;
}

// FUN_00c44cb0 @ 0x00c44cb0 (SporeApp(V2).c:1330159) [vcall_this]
int FUN_00c44cb0(int *param_1)
{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0xf8))((void *)(param_1));
  if (cVar1 != '\0') {
    return 0x11965a4d;
  }
  cVar1 = (**(code **)(*param_1 + 0xfc))((void *)(param_1));
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x100))((void *)(param_1));
    return (-(uint)(cVar1 != '\0') & 0x2fcedfdc) + 0xe22e5c17;
  }
  return 0x1a2b6f64;
}

// FUN_00c44d00 @ 0x00c44d00 (SporeApp(V2).c:1330178) [code_label]
float10 FUN_00c44d00(int param_1, char *param_2)
{
  extern uint LAB_00c44e8c();
  char cVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  void *this;
  int iVar6;
  char cVar7;
  
  uVar3 = FUN_00b8d970(param_1);
  if ((char)uVar3 == '\0') {
    iVar4 = FUN_00b8d9b0();
    if ((iVar4 == 0) && ((*(uint *)(param_1 + 0x2c) & 0x800) == 0)) {
      iVar4 = param_1;
      FUN_00feb9f0();
      uVar5 = FUN_00fee110(iVar4);
      cVar1 = (char)uVar5;
      if ((*param_2 == '\0') && (param_2[1] == '\0')) {
LAB_00c44e8c: ;
        if (cVar1 != '\0') {
          return (float10)0.1;
        }
        return (float10)1.0;
      }
      this = (void *)FUN_01021300();
      iVar4 = FUN_00b8de30(param_1);
      iVar4 = FUN_00b1fdb0(iVar4);
      if (iVar4 == -1) {
        cVar7 = '\0';
        cVar2 = '\0';
      }
      else {
        iVar6 = FUN_00c31bf0(this,iVar4);
        cVar7 = (char)iVar6;
        iVar4 = FUN_00c31b10(this,iVar4);
        cVar2 = (char)iVar4;
      }
      if (*param_2 == '\0') {
        if (param_2[1] == '\0') goto LAB_00c44e8c;
        if (cVar7 == '\0') {
          if (cVar2 == '\0') {
            if (cVar1 != '\0') {
              return (float10)0.05;
            }
            return (float10)0.5;
          }
          if (cVar1 != '\0') {
            return (float10)0.07;
          }
          return (float10)1.5;
        }
      }
      else {
        if (cVar7 != '\0') {
          if (cVar1 != '\0') {
            return (float10)0.07;
          }
          return (float10)1.5;
        }
        if (cVar2 == '\0') {
          if (cVar1 != '\0') {
            return (float10)0.05;
          }
          return (float10)0.5;
        }
      }
      return (float10)0;
    }
  }
  return (float10)-1.0;
}

// FUN_00c44ed0 @ 0x00c44ed0 (SporeApp(V2).c:1330255) [vcall_this]
void FUN_00c44ed0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (*(char *)((int)this + 0x18c) != '\0') {
    if (param_1 == '\0') {
      (**(code **)(*(int *)this + 0x1a0))((void *)(this), 1);
    }
    *(char *)((int)this + 0x18c) = param_1;
    return;
  }
  *(char *)((int)this + 0x18c) = param_1;
  return;
}

// FUN_00c44f10 @ 0x00c44f10 (SporeApp(V2).c:1330271)
undefined4 FUN_00c44f10(int param_1)
{
  return *(undefined4 *)(param_1 + 0xf4);
}

// FUN_00c44f20 @ 0x00c44f20 (SporeApp(V2).c:1330279) [ci_lift, unknown_ret]
undefined4 FUN_00c44f20_ghidra(int param_1)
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

// FUN_00c44f50 @ 0x00c44f50 (SporeApp(V2).c:1330298) [reloc_const]
void FUN_00c44f50(void)
{
  undefined *this;
  int iVar1;
  
  FUN_006b54b0(&DAT_0168ee08,0x2db6dad3,0x43af4fa);
  FUN_006b54b0(&DAT_0168ee1c,0x2db6dad3,0x43af4fb);
  FUN_006b54b0(&DAT_0168ee30,0x2db6dad3,0x43af4fc);
  FUN_006b54b0(&DAT_0168ee44,0x2db6dad3,0x43af4fd);
  FUN_006b54b0(&DAT_0168ee58,0x2db6dad3,0x43af4fe);
  FUN_006b54b0(&DAT_0168ee6c,0x2db6dad3,0x43af4ff);
  FUN_006b54b0(&DAT_0168ee80,0x2db6dad3,0x43af500);
  FUN_006b54b0(&DAT_0168ee94,0x2db6dad3,0x43af501);
  FUN_006b54b0(&DAT_0168eea8,0x2db6dad3,0x43af520);
  FUN_006b54b0(&DAT_0168eebc,0x2db6dad3,0x43af521);
  FUN_006b54b0(&DAT_0168eed0,0x2db6dad3,0x43af523);
  FUN_006b54b0(&DAT_0168eee4,0x2db6dad3,0x43af523);
  FUN_006b54b0(&DAT_0168eef8,0x2db6dad3,0x43af504);
  FUN_006b54b0(&DAT_0168ef0c,0x2db6dad3,0x43af505);
  FUN_006b54b0(&DAT_0168ef20,0x2db6dad3,0x435eced);
  FUN_006b54b0(&DAT_0168ef34,0x2db6dad3,0x43af529);
  FUN_006b54b0(&DAT_0168f010,0x2db6dad3,0x43af52a);
  iVar1 = 0;
  this = &DAT_0168ef48;
  do {
    FUN_006b54b0(this,0x2db6dad3,iVar1 + 0x43af507);
    this = this + 0x14;
    iVar1 = iVar1 + 1;
  } while ((int)this < ((int)GIMG(0x168f010)));
  return;
}

// C45140_ctor @ 0x00c45140 (SporeApp(V2).c:1330333)
void C45140_ctor(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0146d180;
  param_1[1] = &PTR_LAB_0146d16c;
  param_1[0xd] = &PTR_LAB_0146d15c;
  FUN_00b638b0(param_1 + 0x16);
  FUN_00b638b0(param_1 + 0xe);
  param_1[0xd] = &PTR_FUN_013eb394;
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c451e0 @ 0x00c451e0 (SporeApp(V2).c:1330348) [vcall_this]
int * FUN_00c451e0(int param_1)
{
  int *piVar1;
  void *this;
  int *piVar2;
  uint uVar3;
  
  if ((*(int *)(param_1 + 0x90) != 0) || (uVar3 = *(uint *)(param_1 + 0x8c), uVar3 == 0xffffffff)) {
    return *(int **)(param_1 + 0x90);
  }
  this = (void *)FUN_00b3d2a0();
  piVar2 = (int *)FUN_00ba9370(this,uVar3);
  piVar1 = *(int **)(param_1 + 0x90);
  if (piVar2 == piVar1) {
    return piVar1;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  *(int **)(param_1 + 0x90) = piVar2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return *(int **)(param_1 + 0x90);
  }
  return piVar2;
}

// FUN_00c45250 @ 0x00c45250 (SporeApp(V2).c:1330378) [vcall_this]
void FUN_00c45250(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    iVar2 = -1;
  }
  else {
    iVar2 = param_1[0x21];
  }
  *(int *)((int)this + 0x94) = iVar2;
  piVar1 = *(int **)((int)this + 0x98);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x98) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00c452a0 @ 0x00c452a0 (SporeApp(V2).c:1330406) [vcall_this]
int * FUN_00c452a0(int param_1)
{
  int *piVar1;
  void *this;
  int *piVar2;
  uint uVar3;
  
  if ((*(int *)(param_1 + 0x98) != 0) || (uVar3 = *(uint *)(param_1 + 0x94), uVar3 == 0xffffffff)) {
    return *(int **)(param_1 + 0x98);
  }
  this = (void *)FUN_00b3d2a0();
  piVar2 = (int *)FUN_00ba9370(this,uVar3);
  piVar1 = *(int **)(param_1 + 0x98);
  if (piVar2 == piVar1) {
    return piVar1;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  *(int **)(param_1 + 0x98) = piVar2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return *(int **)(param_1 + 0x98);
  }
  return piVar2;
}

// FUN_00c45310 @ 0x00c45310 (SporeApp(V2).c:1330436) [ci_lift, regvars]
int FUN_00c45310_ghidra(void *this, int param_1)
{
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  if ((param_1 != 0) && (*(int **)((int)this + 0x180) != (int *)0x0)) {
    FUN_006a1400(*(int **)((int)this + 0x180),0xb2ccca,param_1,unaff_ESI,unaff_retaddr);
  }
  return param_1;
}

// FUN_00c45340 @ 0x00c45340 (SporeApp(V2).c:1330452) [ci_lift, frame, vcall_this]
undefined1 FUN_00c45340_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 0x180) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0x5590946);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 1)) {
      puVar2 = FUN_0041e920(&local_4);
      return *(undefined1 *)puVar2;
    }
  }
  return 1;
}
#undef local_4

// FUN_00c453b0 @ 0x00c453b0 (SporeApp(V2).c:1330473) [ci_lift, code_label, frame, regvars, vcall_this]
float10 FUN_00c453b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 uVar4;
  undefined4 unaff_EDI;
  int iVar5;
  undefined4 uVar6;
  float10 fVar7;
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iVar5 = 0;
  piVar2 = FUN_00c451e0(param_1);
  if (piVar2 != (int *)0x0) {
    iVar5 = piVar2[0x15];
  }
  local_c = 0.0;
  if (*(int **)(param_1 + 0x180) != (int *)0x0) {
    uVar4 = 0x24b0e0e4;
    if (iVar5 == 1) {
      uVar6 = 0xc7a32320;
  LAB_00c45406: ;
      cVar1 = (**(code **)(**(int **)(param_1 + 0x180) + 0x1c))((void *)(*(int *)(param_1 + 0x180)), uVar6);
      if (cVar1 != '\0') {
        uVar4 = uVar6;
      }
    }
    else {
      if (iVar5 == 2) {
        uVar6 = 0x665f8a72;
        goto LAB_00c45406;
      }
      if (iVar5 == 3) {
        uVar6 = 0xf7b6a107;
        goto LAB_00c45406;
      }
    }
    cVar1 = (**(code **)(**(int **)(param_1 + 0x180) + 0x1c))((void *)(*(int *)(param_1 + 0x180)), uVar4);
    if ((((cVar1 != '\0') && (*(int **)(param_1 + 0x180) != (int *)0x0)) &&
        (cVar1 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), uVar4,&puStack_10), cVar1 != '\0'))
       && (*(short *)((int)puStack_10 + 0x12) == 0xd)) {
      pfVar3 = (float *)FUN_0041ea70(puStack_10);
      local_c = *pfVar3;
    }
  }
  piVar2 = (int *)0x95250982;
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00f67d90(iVar5);
  fVar7 = FUN_00c75c30(iVar5,piVar2);
  puStack_10 = (undefined4 *)ghidra_f2p((float)fVar7);
  if ((*(int *)(param_1 + 0x8c) != -1) &&
     (iVar5 = FUN_01021090(), *(int *)(param_1 + 0x8c) != iVar5)) {
    iStack_14 = 0;
    iStack_18 = 0;
    FUN_006a08b0(*(int **)(param_1 + 0x180),(int *)0x5efb832,(int)&iStack_18,&iStack_14,unaff_EDI);
    if (0 < iStack_18) {
      piVar2 = FUN_00c451e0(param_1);
      iStack_8 = FUN_00c317a0((int)piVar2);
      iStack_4 = iStack_18 + -1;
      piVar2 = &iStack_8;
      if (iStack_18 + -1 <= iStack_8) {
        piVar2 = &iStack_4;
      }
      puStack_10 = *(undefined4 **)(iStack_14 + *piVar2 * 4);
    }
  }
  return (float10)ghidra_p2f((void *)(puStack_10)) * (float10)local_c;
}
#undef iStack_18
#undef iStack_14
#undef puStack_10
#undef local_c
#undef iStack_8
#undef iStack_4

// FUN_00c455b0 @ 0x00c455b0 (SporeApp(V2).c:1330551) [vcall_this]
uint FUN_00c455b0(void *this, int param_1, int param_2)
{
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(*(int *)this + 0x60))((void *)(this));
  if (iVar1 != 3) {
    uVar2 = (**(code **)(*(int *)this + 0x60))((void *)(this));
    if (uVar2 != 5) {
      return uVar2 & 0xffffff00;
    }
  }
  iVar1 = XML_GetIdAttributeIndex_08d0e0(*(int *)(*(int *)((int)this + 0x9c) + 0x13c));
  if ((iVar1 == param_2) && (param_1 == *(int *)((int)this + 0x8c))) {
    return 1;
  }
  return 0;
}

// FUN_00c45610 @ 0x00c45610 (SporeApp(V2).c:1330573) [vcall_this]
uint FUN_00c45610(int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uStack_8;
  
  iVar1 = FUN_01002bd0();
  piVar2 = (int *)FUN_00a1ad60(iVar1);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x1c0) - *(int *)(param_1 + 0x1bc);
  iVar4 = (*(int *)(param_1 + 0x1ac) - *(int *)(param_1 + 0x1a8)) / 0xc + iVar1 / 0xc;
  if (iVar4 < 1) {
    return CONCAT31((int3)((ulonglong)((longlong)iVar1 * 0x2aaaaaab) >> 8),1);
  }
  iVar1 = (**(code **)(*piVar2 + 0x8c))((void *)(piVar2));
  uStack_8 = (*(int *)(param_1 + 0x1c0) - *(int *)(param_1 + 0x1bc)) / 0xc;
  if (0 < uStack_8) {
    iVar5 = 0;
    do {
      iVar3 = (**(code **)(*piVar2 + 100))((void *)(piVar2), 0,*(int *)(param_1 + 0x1bc) + iVar5);
      if (iVar3 != -1) {
        iVar4 = iVar4 + -1;
      }
      iVar5 = iVar5 + 0xc;
      uStack_8 = uStack_8 + -1;
    } while (uStack_8 != 0);
  }
  uStack_8 = (*(int *)(param_1 + 0x1ac) - *(int *)(param_1 + 0x1a8)) / 0xc;
  if (0 < uStack_8) {
    iVar5 = 0;
    do {
      iVar3 = (**(code **)(*piVar2 + 100))((void *)(piVar2), 1,*(int *)(param_1 + 0x1a8) + iVar5);
      if (iVar3 != -1) {
        iVar4 = iVar4 + -1;
      }
      iVar5 = iVar5 + 0xc;
      uStack_8 = uStack_8 + -1;
    } while (uStack_8 != 0);
  }
  return (uint)(iVar4 <= iVar1);
}

// FUN_00c45760 @ 0x00c45760 (SporeApp(V2).c:1330623) [code_label, vcall_this]
#undef DAT_0168e844
#undef DAT_0168e848
#undef DAT_0168e84c
#define DAT_0168e844 (*(int *)GIMG(0x168e844))
#define DAT_0168e848 (*(int *)GIMG(0x168e848))
#define DAT_0168e84c (*(int *)GIMG(0x168e84c))
void FUN_00c45760(void *this, undefined4 *param_1)
{
  extern uint LAB_00c45837();
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  ushort uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  
  iVar8 = 0;
  piVar4 = FUN_00c451e0((int)this);
  if (piVar4 != (int *)0x0) {
    iVar8 = piVar4[0x15];
  }
  iVar10 = 0;
  if (iVar8 == 1) {
    iVar10 = 0x27eb756a;
  }
  else if (iVar8 == 2) {
    iVar10 = 0x1ff96460;
  }
  else if (iVar8 == 3) {
    iVar10 = 0x209f3e3;
  }
  if (*(int **)((int)this + 0x180) != (int *)0x0) {
    iVar8 = -0x1ed9e12a;
    if (iVar10 != 0) {
      cVar3 = (**(code **)(**(int **)((int)this + 0x180) + 0x1c))((void *)(*(int *)((int)this + 0x180)), iVar10);
      if (cVar3 != '\0') {
        iVar8 = iVar10;
      }
    }
    cVar3 = (**(code **)(**(int **)((int)this + 0x180) + 0x1c))((void *)(*(int *)((int)this + 0x180)), iVar8);
    if (cVar3 != '\0') {
      puVar5 = (uint *)(**(code **)(**(int **)((int)this + 0x180) + 0x28))((void *)(*(int *)((int)this + 0x180)), iVar8);
      uVar7 = (ushort)puVar5[4] & 0x30;
      if (uVar7 == 0) {
        if (*(short *)((int)puVar5 + 0x12) == 0) goto LAB_00c45837;
        uVar6 = 1;
      }
      else {
        uVar6 = puVar5[2];
        if ((int)uVar6 < 1) goto LAB_00c45837;
      }
      if (uVar7 == 0) {
        uVar9 = -(uint)(*(short *)((int)puVar5 + 0x12) != 0) & (uint)puVar5;
      }
      else {
        uVar9 = *puVar5;
      }
      iVar8 = FUN_00a68fb0(&DAT_01601760,uVar6);
      *param_1 = *(undefined4 *)(uVar9 + iVar8 * 0xc);
      param_1[1] = 0;
      param_1[2] = 0;
      return;
    }
  }
LAB_00c45837: ;
  uVar1 = DAT_0168e848;
  *param_1 = DAT_0168e844;
  uVar2 = DAT_0168e84c;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  return;
}
#undef DAT_0168e844
#undef DAT_0168e848
#undef DAT_0168e84c
#define DAT_0168e844 (*(undefined4 *)GIMG(0x168e844))
#define DAT_0168e848 (*(undefined4 *)GIMG(0x168e848))
#define DAT_0168e84c (*(undefined4 *)GIMG(0x168e84c))

// FUN_00c45860 @ 0x00c45860 (SporeApp(V2).c:1330696) [ci_lift, code_label, frame, regvars, vcall_this]
float10 FUN_00c45860_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00c458c4();
  char cVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 uVar4;
  float unaff_ESI;
  int iVar5;
  undefined4 uVar6;
#define local_8 GHIDRA_FARR(undefined4 *, [2], 0x8)
  
  iVar5 = 0;
  piVar2 = FUN_00c451e0(param_1);
  if (piVar2 != (int *)0x0) {
    iVar5 = piVar2[0x15];
  }
  local_8[0] = (undefined4 *)0x0;
  if (*(int **)(param_1 + 0x180) == (int *)0x0) {
    return (float10)0.0;
  }
  uVar4 = 0x6fa6f0f4;
  if (iVar5 == 1) {
    uVar6 = 0x5cf5e5e0;
  }
  else if (iVar5 == 2) {
    uVar6 = 0xaef74c9a;
  }
  else {
    if (iVar5 != 3) goto LAB_00c458c4;
    uVar6 = 0xe3833365;
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x180) + 0x1c))((void *)(*(int *)(param_1 + 0x180)), uVar6);
  if (cVar1 != '\0') {
    uVar4 = uVar6;
  }
LAB_00c458c4: ;
  cVar1 = (**(code **)(**(int **)(param_1 + 0x180) + 0x1c))((void *)(*(int *)(param_1 + 0x180)), uVar4);
  if ((cVar1 != '\0') && (*(int **)(param_1 + 0x180) != (int *)0x0)) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), uVar4,local_8);
    if ((cVar1 != '\0') && (*(short *)((int)local_8[0] + 0x12) == 0xd)) {
      pfVar3 = (float *)FUN_0041ea70(local_8[0]);
      unaff_ESI = *pfVar3;
    }
  }
  return (float10)unaff_ESI;
}
#undef local_8

// FUN_00c45920 @ 0x00c45920 (SporeApp(V2).c:1330746) [frame, vcall_this]
float10 FUN_00c45920(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 0x180) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), 0x6f1f48fe,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_00c45970 @ 0x00c45970 (SporeApp(V2).c:1330767) [frame, vcall_this]
float10 FUN_00c45970(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 0x180) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), 0x6f1f48aa,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_00c459c0 @ 0x00c459c0 (SporeApp(V2).c:1330788) [frame, vcall_this]
float10 FUN_00c459c0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 0x180) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), 0x6f1f48ab,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_00c45a10 @ 0x00c45a10 (SporeApp(V2).c:1330809) [ci_lift, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00c45a10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  char cVar1;
  char cVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  undefined4 unaff_ESI;
  float10 fVar7;
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(ulonglong, 0x18)
#define auStack_c GHIDRA_FARR(undefined4, [2], 0xc)
  
  local_18 = local_18 & 0xffffffff00000000;
  if (*(int **)(param_1 + 0x180) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), 0xd71a8119,&local_1c);
    if ((cVar1 != '\0') && (*(short *)((int)local_1c + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(local_1c);
      local_18 = CONCAT44(GHIDRA_PART(uint, local_18, 4),*puVar3);
    }
  }
  cVar1 = '\0';
  if (*(int **)(param_1 + 0x180) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), 0xd71a811a,&local_1c);
    if ((cVar2 != '\0') && (*(short *)((int)local_1c + 0x12) == 1)) {
      pcVar4 = (char *)FUN_0041e920(local_1c);
      cVar1 = *pcVar4;
    }
  }
  if (cVar1 == '\0') {
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) & 0xffffffdf;
  }
  else {
    *(uint *)(param_1 + 0x130) = *(uint *)(param_1 + 0x130) | 0x20;
  }
  if (*(int *)(param_1 + 0x8c) != -1) {
    iVar5 = FUN_01021090();
    if (*(int *)(param_1 + 0x8c) != iVar5) {
      auStack_c[0] = 0;
      local_1c = (undefined4 *)0x0;
      FUN_006a08b0(*(int **)(param_1 + 0x180),(int *)0x5efaf8b,(int)&local_1c,auStack_c,unaff_ESI);
      if (0 < (int)local_1c) {
        piVar6 = FUN_00c451e0(param_1);
        FUN_00c317a0((int)piVar6);
      }
    }
  }
  piVar6 = (int *)0x77174715;
  iVar5 = FUN_00b3d300();
  iVar5 = FUN_00f67d90(iVar5);
  fVar7 = FUN_00c75c30(iVar5,piVar6);
  GHIDRA_PART(uint, local_18, 0) =
       (float)(longlong)ROUND((float)(fVar7 * (float10)(float)local_18 * (float10)1000.0));
  *(float *)(param_1 + 0x80) = (float)local_18;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1c
#undef local_18
#undef auStack_c

// FUN_00c45b40 @ 0x00c45b40 (SporeApp(V2).c:1330870) [ci_lift, regvars, stackref]
int FUN_00c45b40_ghidra(int param_1)
{
  undefined4 stack0xfffffffc;
  undefined4 unaff_retaddr;
  
  FUN_006a12a0(*(int **)(param_1 + 0x180),0x1f7aaaaa,&stack0xfffffffc,param_1,unaff_retaddr);
  return param_1;
}

// FUN_00c45b60 @ 0x00c45b60 (SporeApp(V2).c:1330881) [ci_lift, regvars, stackref]
int FUN_00c45b60_ghidra(int param_1)
{
  undefined4 stack0xfffffffc;
  undefined4 unaff_retaddr;
  
  FUN_006a12a0(*(int **)(param_1 + 0x180),0x1f7aaaab,&stack0xfffffffc,param_1,unaff_retaddr);
  return param_1;
}

// FUN_00c45b80 @ 0x00c45b80 (SporeApp(V2).c:1330892) [frame, vcall_this]
float10 FUN_00c45b80(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 0x180) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), 0x17706bf8,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_00c45bd0 @ 0x00c45bd0 (SporeApp(V2).c:1330913) [frame, vcall_this]
float10 FUN_00c45bd0(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (*(int **)(param_1 + 0x180) != (int *)0x0) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x180) + 0x24))((void *)(*(int *)(param_1 + 0x180)), 0x1f707856,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_00c45c20 @ 0x00c45c20 (SporeApp(V2).c:1330936) [ci_lift, frame, vcall_this]
undefined4 FUN_00c45c20_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 0x180) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0x1f707858);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 0;
}
#undef local_4

// FUN_00c45c60 @ 0x00c45c60 (SporeApp(V2).c:1330959) [ci_lift, frame, vcall_this]
undefined1 FUN_00c45c60_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 0x180) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0x1f707857);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 1)) {
      puVar2 = FUN_0041e920(&local_4);
      return *(undefined1 *)puVar2;
    }
  }
  return 0;
}
#undef local_4

// FUN_00c45ca0 @ 0x00c45ca0 (SporeApp(V2).c:1330980)
undefined4 * FUN_00c45ca0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((*(byte *)((int)this + 0x130) & 1) == 0) {
    iVar2 = FUN_00feb9f0();
    puVar3 = (undefined4 *)FUN_00febaa0(iVar2);
  }
  else {
    iVar2 = FUN_00feb9f0();
    puVar3 = (undefined4 *)GetDefaultTextStyle(iVar2);
  }
  *param_1 = *puVar3;
  uVar1 = puVar3[2];
  param_1[1] = puVar3[1];
  param_1[2] = uVar1;
  return param_1;
}

// FUN_00c45ce0 @ 0x00c45ce0 (SporeApp(V2).c:1331004)
undefined4 FUN_00c45ce0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x9c);
}

// FUN_00c45cf0 @ 0x00c45cf0 (SporeApp(V2).c:1331012) [vcall_this]
void FUN_00c45cf0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x1e8);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0xbc))((void *)(param_1));
    }
    *(int **)((int)this + 0x1e8) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00c45d30 @ 0x00c45d30 (SporeApp(V2).c:1331032) [vcall_this]
void FUN_00c45d30(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    iVar2 = -1;
  }
  else {
    iVar2 = param_1[0x21];
  }
  *(int *)((int)this + 0x8c) = iVar2;
  piVar1 = *(int **)((int)this + 0x90);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x90) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00c45d80 @ 0x00c45d80 (SporeApp(V2).c:1331060)
undefined4 FUN_00c45d80(void *this, int param_1)
{
  if ((*(int *)((int)this + 0x1e8) != 0) &&
     (*(int *)(*(int *)((int)this + 0x1e8) + 0x13c) == param_1)) {
    return 1;
  }
  return 0;
}

// FUN_00c45e10 @ 0x00c45e10 (SporeApp(V2).c:1331072) [vcall_this]
void FUN_00c45e10(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  char cVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  bool bVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  uint uVar10;
  int iVar11;
  
  iVar3 = FUN_00b3d380();
  uVar8 = FUN_00b316c0(iVar3);
  iVar6 = 0;
  uVar9 = __aullrem((uint)uVar8,(uint)((ulonglong)uVar8 >> 0x20),1000,0);
  cVar2 = GHIDRA_PART(uchar, param_1, 0);
  iVar3 = *(int *)((int)this + 0x100);
  fVar1 = (float)((-(float10)(longlong)((uVar9 >> 0x20 & 0x80000000) << 0x20) +
                  (float10)(uVar9 & 0x7fffffffffffffff)) * (float10)0.001);
  if (iVar3 != -1) {
    bVar7 = GHIDRA_PART(uchar, param_1, 0) != '\0';
    param_1 = fVar1;
    if (bVar7) {
      param_1 = 1.0;
    }
    uVar10 = 0;
    pvVar4 = (void *)FUN_01046fc0();
    piVar5 = (int *)FUN_01045120(pvVar4,uVar10,iVar3);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x44))((void *)(piVar5));
    }
  }
  iVar3 = *(int *)((int)this + 0x104);
  if (iVar3 != -1) {
    param_1 = fVar1;
    if (cVar2 != '\0') {
      param_1 = 1.0;
    }
    uVar10 = 0;
    pvVar4 = (void *)FUN_01046fc0();
    piVar5 = (int *)FUN_01045120(pvVar4,uVar10,iVar3);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x44))((void *)(piVar5));
    }
  }
  if ((*(int *)((int)this + 0x108) != *(int *)((int)this + 0x10c)) &&
     (iVar3 = *(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2, 0 < iVar3)) {
    do {
      iVar11 = *(int *)(*(int *)((int)this + 0x108) + iVar6 * 4);
      if (iVar11 != -1) {
        param_1 = fVar1;
        if (cVar2 != '\0') {
          param_1 = 1.0;
        }
        uVar10 = 0;
        pvVar4 = (void *)FUN_01046fc0();
        piVar5 = (int *)FUN_01045120(pvVar4,uVar10,iVar11);
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 0x44))((void *)(piVar5), 4,&param_1,1);
        }
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar3);
  }
  return;
}

// FUN_00c45f80 @ 0x00c45f80 (SporeApp(V2).c:1331145)
byte FUN_00c45f80(int param_1)
{
  return ~(byte)(*(uint *)(param_1 + 0x130) >> 1) & 1;
}

// FUN_00c45f90 @ 0x00c45f90 (SporeApp(V2).c:1331153) [frame, vcall_this]
void FUN_00c45f90(void *this, int param_1_)
{
  GHIDRA_FRAME(0x8);
  char param_1 = (char)param_1_;
  char cVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_4 = this;
  if ((((*(int **)((int)this + 0x180) != (int *)0x0) &&
       (cVar1 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0x5590946,&local_4),
       cVar1 != '\0')) && (*(short *)((int)local_4 + 0x12) == 1)) &&
     (pcVar2 = (char *)FUN_0041e920(local_4), *pcVar2 == '\0')) {
    return;
  }
  piVar3 = FUN_00c451e0((int)this);
  if (piVar3 == (int *)0x0) {
    iVar6 = -1;
  }
  else {
    piVar3 = FUN_00c451e0((int)this);
    iVar6 = piVar3[0x21];
  }
  iVar10 = 0x305a4a16;
  iVar9 = -0x37040829;
  iVar7 = 0;
  iVar4 = XML_GetIdAttributeIndex_08d0e0(*(int *)(*(int *)((int)this + 0x9c) + 0x13c));
  pvVar5 = (void *)FUN_00b3d4a0();
  iVar6 = FUN_00ae93f0(pvVar5,iVar6,iVar4,iVar7,iVar9,iVar10);
  if (iVar6 != 0) {
    pvVar5 = (void *)FUN_00b3d4a0();
    FUN_00aea7f0(pvVar5,iVar6);
  }
  piVar3 = FUN_00c451e0((int)this);
  if (piVar3 == (int *)0x0) {
    iVar6 = -1;
  }
  else {
    piVar3 = FUN_00c451e0((int)this);
    iVar6 = piVar3[0x21];
  }
  iVar10 = -0x5876c6e3;
  iVar9 = -0x37040829;
  iVar7 = 0;
  iVar4 = XML_GetIdAttributeIndex_08d0e0(*(int *)(*(int *)((int)this + 0x9c) + 0x13c));
  pvVar5 = (void *)FUN_00b3d4a0();
  iVar6 = FUN_00ae93f0(pvVar5,iVar6,iVar4,iVar7,iVar9,iVar10);
  if (iVar6 != 0) {
    pvVar5 = (void *)FUN_00b3d4a0();
    FUN_00aea7f0(pvVar5,iVar6);
  }
  piVar3 = FUN_00c451e0((int)this);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0xffffffff;
  }
  else {
    piVar3 = FUN_00c451e0((int)this);
    piVar3 = (int *)piVar3[0x21];
  }
  iVar10 = 300000;
  iVar9 = 1;
  piVar8 = (int *)0x0;
  iVar4 = (-(uint)(param_1 != '\0') & 0x88d110f9) + 0xa789391d;
  iVar7 = -0x37040829;
  iVar6 = XML_GetIdAttributeIndex_08d0e0(*(int *)(*(int *)((int)this + 0x9c) + 0x13c));
  pvVar5 = (void *)FUN_00b3d4a0();
  thunk_FUN_00aeb160(pvVar5,piVar3,iVar6,iVar7,iVar4,piVar8,iVar9,iVar10);
  return;
}
#undef local_4

// FUN_00c46120 @ 0x00c46120 (SporeApp(V2).c:1331232) [vcall_this]
undefined4 FUN_00c46120(int *param_1)
{
  char cVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0xa8))((void *)(param_1));
  if ((iVar2 != 0) && ((*(byte *)(param_1 + 0x4c) & 1) == 0)) {
    cVar1 = (**(code **)(*param_1 + 0x104))((void *)(param_1));
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

// FUN_00c46160 @ 0x00c46160 (SporeApp(V2).c:1331250) [vcall_this]
void FUN_00c46160(int param_1)
{
  int iVar1;
  int *piVar2;
  void *this;
  int iVar3;
  int iVar4;
  
  iVar3 = (*(int *)(param_1 + 0x198) - *(int *)(param_1 + 0x194)) / 0xc;
  if (0 < iVar3) {
    iVar4 = 0;
    do {
      iVar1 = FUN_01002bd0();
      piVar2 = (int *)FUN_00a1ad60(iVar1);
      iVar1 = (**(code **)(*piVar2 + 0x68))((void *)(piVar2), *(int *)(param_1 + 0x194) + iVar4);
      if (iVar1 != 0) {
        this = (void *)FUN_010666a0();
        FUN_0106f120(this,iVar1);
      }
      iVar4 = iVar4 + 0xc;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

// FUN_00c461d0 @ 0x00c461d0 (SporeApp(V2).c:1331279) [vcall_this]
void FUN_00c461d0(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  void *this;
  int iVar5;
  
  iVar1 = FUN_01002bd0();
  piVar2 = (int *)FUN_00a1ad60(iVar1);
  iVar1 = (*(int *)(param_1 + 0x1c0) - *(int *)(param_1 + 0x1bc)) / 0xc;
  if (0 < iVar1) {
    iVar5 = 0;
    do {
      uVar3 = (**(code **)(*piVar2 + 100))((void *)(piVar2), 0,*(int *)(param_1 + 0x1bc) + iVar5);
      iVar4 = (**(code **)(*piVar2 + 0x60))((void *)(piVar2), uVar3);
      if (iVar4 != 0) {
        this = (void *)FUN_010666a0();
        FUN_0106f120(this,iVar4);
      }
      iVar5 = iVar5 + 0xc;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

// FUN_00c46250 @ 0x00c46250 (SporeApp(V2).c:1331310) [vcall_this]
void FUN_00c46250(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  void *this;
  int iVar5;
  
  iVar1 = FUN_01002bd0();
  piVar2 = (int *)FUN_00a1ad60(iVar1);
  iVar1 = (*(int *)(param_1 + 0x1ac) - *(int *)(param_1 + 0x1a8)) / 0xc;
  if (0 < iVar1) {
    iVar5 = 0;
    do {
      uVar3 = (**(code **)(*piVar2 + 100))((void *)(piVar2), 1,*(int *)(param_1 + 0x1a8) + iVar5);
      iVar4 = (**(code **)(*piVar2 + 0x60))((void *)(piVar2), uVar3);
      if (iVar4 != 0) {
        this = (void *)FUN_010666a0();
        FUN_0106f120(this,iVar4);
      }
      iVar5 = iVar5 + 0xc;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

// FUN_00c46310 @ 0x00c46310 (SporeApp(V2).c:1331341) [ci_lift, frame, regvars, reloc_const, vcall_this]
undefined4 FUN_00c46310_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  undefined4 uVar1;
  int *piVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar3;
  uint uVar4;
  int iVar5;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x1574c48)),0x1a80d26);
  uVar1 = FUN_00692900(local_a14,param_1);
  uVar4 = *(int *)((int)this + 0x20) - *(int *)((int)this + 0x1c) >> 2;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = uVar4;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar2,&uStack_a18,1,0);
  iVar5 = 0;
  uVar3 = extraout_var;
  if (0 < (int)uVar4) {
    do {
      uStack_a18 = *(uint *)(*(int *)(*(int *)((int)this + 0x1c) + iVar5 * 4) + 0x70);
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093aa70(piVar2,&uStack_a18,1,0);
      iVar5 = iVar5 + 1;
      uVar3 = extraout_var_00;
    } while (iVar5 < (int)uVar4);
  }
  return CONCAT31(uVar3,(char)uVar1);
}
#undef uStack_a18
#undef local_a14

// FUN_00c463d0 @ 0x00c463d0 (SporeApp(V2).c:1331378) [vcall_this]
int * FUN_00c463d0(int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    *param_1 = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  return param_1;
}

// FUN_00c46470 @ 0x00c46470 (SporeApp(V2).c:1331393) [vcall_this]
void FUN_00c46470(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)(iVar1 - iVar2 >> 2);
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093aa70(piVar4,(uint *)&param_2,1,0);
  puVar3 = (undefined4 *)piVar5[1];
  for (puVar6 = (undefined4 *)*piVar5; puVar6 != puVar3; puVar6 = puVar6 + 1) {
    piVar5 = (int *)*puVar6;
    piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = piVar5;
    piVar5 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_0093aa70(piVar5,(uint *)&param_2,1,0);
  }
                    // WARNING: Could not recover jumptable at 0x00c464f1. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00c46500 @ 0x00c46500 (SporeApp(V2).c:1331426)
undefined4 * FUN_00c46500(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  param_1[0xd] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_0146d180;
  param_1[1] = &PTR_LAB_0146d16c;
  param_1[0xd] = &PTR_LAB_0146d15c;
  FUN_00b63890(param_1 + 0xe);
  FUN_00b63890(param_1 + 0x16);
  return param_1;
}

// FUN_00c46540 @ 0x00c46540 (SporeApp(V2).c:1331441)
undefined4 * FUN_00c46540(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0146d180;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0146d16c;
  *(undefined ***)((int)this + 0x34) = &PTR_LAB_0146d15c;
  FUN_00b638b0((undefined4 *)((int)this + 0x58));
  FUN_00b638b0((undefined4 *)((int)this + 0x38));
  *(undefined ***)((int)this + 0x34) = &PTR_FUN_013eb394;
  FUN_00b184c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c46590 @ 0x00c46590 (SporeApp(V2).c:1331459) [vcall_this]
void FUN_00c46590(int *param_1)
{
  void *pvVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  int *piVar6;
  uint uVar7;
  
  iVar3 = -1;
  iVar2 = -1;
  *(undefined1 *)(param_1 + 0x22) = 1;
  piVar6 = param_1;
  pvVar1 = (void *)FUN_00b3d4a0();
  FUN_00aea720(pvVar1,iVar2,iVar3,(int)piVar6);
  iVar2 = param_1[0x40];
  if (iVar2 != -1) {
    cVar5 = '\0';
    pvVar1 = (void *)FUN_01046fc0();
    FUN_01045a60(pvVar1,iVar2,cVar5);
    param_1[0x40] = -1;
  }
  iVar2 = param_1[0x41];
  if (iVar2 != -1) {
    cVar5 = '\0';
    pvVar1 = (void *)FUN_01046fc0();
    FUN_01045a60(pvVar1,iVar2,cVar5);
    param_1[0x41] = -1;
  }
  for (iVar2 = param_1[0x43] - param_1[0x42] >> 2; iVar2 != 0; iVar2 = iVar2 + -1) {
    iVar3 = *(int *)(param_1[0x43] + -4);
    cVar5 = '\0';
    pvVar1 = (void *)FUN_01046fc0();
    FUN_01045a60(pvVar1,iVar3,cVar5);
    param_1[0x43] = param_1[0x43] + -4;
  }
  if (param_1[0x7a] != 0) {
    cVar5 = '\0';
    pvVar1 = (void *)FUN_00b8de30(*(int *)(param_1[0x7a] + 0x13c));
    FUN_00bb9c10(pvVar1,cVar5);
  }
  uVar4 = param_1[0x52];
  if (uVar4 != 0xffffffff) {
    uVar7 = 1;
    pvVar1 = (void *)FUN_00b3d3e0();
    FUN_00dd6d10(pvVar1,uVar4,uVar7);
    param_1[0x52] = -1;
  }
  (**(code **)(*param_1 + 0x148))((void *)(param_1));
  for (iVar2 = param_1[0x4e] - param_1[0x4d] >> 2; iVar2 != 0; iVar2 = iVar2 + -1) {
    uVar4 = *(uint *)(param_1[0x4e] + -4);
    uVar7 = 0;
    pvVar1 = (void *)FUN_00b3d3e0();
    FUN_00dd6d10(pvVar1,uVar4,uVar7);
    param_1[0x4e] = param_1[0x4e] + -4;
  }
  return;
}

// FUN_00c466d0 @ 0x00c466d0 (SporeApp(V2).c:1331522) [vcall_this]
void FUN_00c466d0(int *param_1)
{
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  int *piVar4;
  
  piVar2 = (int *)PropertyManager();
  piVar1 = (int *)param_1[0x60];
  piVar4 = param_1 + 0x60;
  if (piVar1 != (int *)0x0) {
    *piVar4 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_1[0x1e],0x2ae1a8e,piVar4);
  if (*piVar4 == 0) {
    param_1[0x21] = 1;
    piVar4 = param_1;
    pvVar3 = (void *)FUN_00feb9f0();
    FUN_00febe00(pvVar3,piVar4);
    (**(code **)(*param_1 + 0x44))((void *)(param_1));
  }
  if ((param_1[0x21] == 2) || (param_1[0x21] == 3)) {
    (**(code **)(*param_1 + 0x144))((void *)(param_1));
    (**(code **)(*param_1 + 0x194))((void *)(param_1));
  }
  pvVar3 = (void *)param_1[0x7a];
  if (pvVar3 != (void *)0x0) {
    FUN_00b3d430();
    FUN_00bc1b10(pvVar3);
  }
  (**(code **)(*param_1 + 400))((void *)(param_1), 0);
  return;
}

// FUN_00c46790 @ 0x00c46790 (SporeApp(V2).c:1331560)
#undef DAT_0168e844
#undef DAT_0168e848
#undef DAT_0168e84c
#define DAT_0168e844 (*(int *)GIMG(0x168e844))
#define DAT_0168e848 (*(int *)GIMG(0x168e848))
#define DAT_0168e84c (*(int *)GIMG(0x168e84c))
uint FUN_00c46790(int param_1)
{
  undefined4 uVar1;
  uint uVar2;
  void *pvVar3;
  
  pvVar3 = FUN_00c70c10(*(int *)(param_1 + 0x1e8));
  *(void **)(param_1 + 0x16c) = pvVar3;
  uVar2 = DAT_0168e844;
  if (pvVar3 == (void *)0x0) {
    *(uint *)(param_1 + 0x170) = DAT_0168e844;
    *(undefined4 *)(param_1 + 0x174) = DAT_0168e848;
    *(undefined4 *)(param_1 + 0x178) = DAT_0168e84c;
    return uVar2 & 0xffffff00;
  }
  *(undefined4 *)(param_1 + 0x170) = *(undefined4 *)((int)pvVar3 + 0x504);
  *(undefined4 *)(param_1 + 0x174) = *(undefined4 *)((int)pvVar3 + 0x508);
  uVar1 = *(undefined4 *)((int)pvVar3 + 0x50c);
  *(undefined4 *)(param_1 + 0x178) = uVar1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef DAT_0168e844
#undef DAT_0168e848
#undef DAT_0168e84c
#define DAT_0168e844 (*(undefined4 *)GIMG(0x168e844))
#define DAT_0168e848 (*(undefined4 *)GIMG(0x168e848))
#define DAT_0168e84c (*(undefined4 *)GIMG(0x168e84c))

// FUN_00c46800 @ 0x00c46800 (SporeApp(V2).c:1331585)
undefined4 FUN_00c46800(int param_1)
{
  int *this;
  undefined4 uVar1;
  
  this = FUN_00c451e0(param_1);
  if (((*(int *)(param_1 + 0x8c) != -1) && (this != (int *)0x0)) && (*(int *)(param_1 + 0x9c) != 0))
  {
    uVar1 = FUN_00c308e0(this,*(int *)(*(int *)(param_1 + 0x9c) + 0x13c));
    if ((char)uVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}

// FUN_00c468b0 @ 0x00c468b0 (SporeApp(V2).c:1331604) [ci_lift, regvars, stackref, vcall_this]
void FUN_00c468b0_ghidra(int param_1)
{
  undefined4 stack0xfffffff0;
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float *pfVar9;
  uint uVar10;
  float fVar11;
  undefined4 *puVar12;
  
  if ((*(uint *)(param_1 + 0x130) >> 3 & 1) != 0) {
    uVar10 = *(uint *)(param_1 + 0x78);
    pvVar1 = (void *)FUN_00feb9f0();
    FUN_00fecbb0(pvVar1,uVar10);
  }
  piVar2 = FUN_00c451e0(param_1);
  if ((piVar2 != (int *)0x0) && (piVar3 = (int *)FUN_01021300(), piVar2 != piVar3)) {
    fVar8 = FUN_00c45970(param_1);
    pfVar9 = (float *)piVar2[0x21];
    fVar11 = (float)ABS(fVar8);
    uVar10 = 0x526e51d;
    pfVar4 = (float *)FUN_01021090();
    pvVar1 = (void *)FUN_00b3d2c0();
    FUN_00d06240(pvVar1,pfVar9,pfVar4,uVar10,fVar11);
    pfVar9 = (float *)piVar2[0x21];
    piVar3 = (int *)0x0;
    piVar2 = (int *)FUN_01021090();
    pvVar1 = (void *)FUN_00b3d2c0();
    FUN_00d00a10(pvVar1,pfVar9,piVar2,piVar3);
    puVar5 = FUN_00dd1ca0();
    FUN_00dd27c0((int)puVar5);
  }
  puVar12 = (undefined4 *)&DAT_00000004;
  pvVar1 = (void *)FUN_01002bd0();
  pvVar1 = FUN_01005180(pvVar1,puVar12);
  FUN_007eb820(pvVar1,8);
  *(undefined4 *)(*(int *)((int)pvVar1 + 0xc) + 0x1c) = *(undefined4 *)(param_1 + 0x78);
  iVar6 = (**(code **)(**(int **)(param_1 + 0x180) + 0x28))((void *)(*(int *)(param_1 + 0x180)), 0x1625a62e);
  if ((*(ushort *)(iVar6 + 0x10) & 0x30) == 0) {
    if (*(short *)(iVar6 + 0x12) == 0) {
      return;
    }
    iVar6 = 1;
  }
  else {
    iVar6 = *(int *)(iVar6 + 8);
    if (iVar6 < 1) {
      return;
    }
  }
  if (0 < iVar6) {
    do {
      puVar12 = (undefined4 *)&stack0xfffffff0;
      iVar7 = FUN_01002bd0();
      pvVar1 = (void *)FUN_00a1ad60(iVar7);
      FUN_00ff45e0(pvVar1,puVar12);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  return;
}

// FUN_00c469f0 @ 0x00c469f0 (SporeApp(V2).c:1331674) [vcall_this]
void FUN_00c469f0(int *param_1)
{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  void *pvVar4;
  undefined *puVar5;
  float10 fVar6;
  float *pfVar7;
  uint uVar8;
  float fVar9;
  undefined4 *puVar10;
  
  piVar1 = FUN_00c451e0((int)param_1);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)FUN_01021300();
    if (piVar1 != piVar2) {
      fVar6 = FUN_00c45920((int)param_1);
      pfVar7 = (float *)piVar1[0x21];
      fVar9 = (float)ABS(fVar6);
      uVar8 = 0x526e51c;
      pfVar3 = (float *)FUN_01021090();
      pvVar4 = (void *)FUN_00b3d2c0();
      FUN_00d06240(pvVar4,pfVar7,pfVar3,uVar8,fVar9);
      pfVar7 = (float *)piVar1[0x21];
      piVar2 = (int *)0x0;
      piVar1 = (int *)FUN_01021090();
      pvVar4 = (void *)FUN_00b3d2c0();
      FUN_00d00a10(pvVar4,pfVar7,piVar1,piVar2);
      puVar5 = FUN_00dd1ca0();
      FUN_00dd27c0((int)puVar5);
    }
  }
  puVar10 = (undefined4 *)&DAT_00000007;
  pvVar4 = (void *)FUN_01002bd0();
  pvVar4 = FUN_01005180(pvVar4,puVar10);
  FUN_007eb820(pvVar4,8);
  *(int *)(*(int *)((int)pvVar4 + 0xc) + 0x1c) = param_1[0x1e];
  if ((*(byte *)(param_1 + 0x4c) & 1) != 0) {
    FUN_00c45f90(param_1,'\0');
  }
                    // WARNING: Could not recover jumptable at 0x00c46aa0. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x84))((void *)(param_1));
  return;
}

// FUN_00c46ab0 @ 0x00c46ab0 (SporeApp(V2).c:1331724) [vcall_this]
void FUN_00c46ab0(int *param_1)
{
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  void *pvVar4;
  undefined *puVar5;
  float10 fVar6;
  float *pfVar7;
  uint uVar8;
  float fVar9;
  undefined4 *puVar10;
  
  piVar1 = FUN_00c451e0((int)param_1);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)FUN_01021300();
    if (piVar1 != piVar2) {
      fVar6 = FUN_00c459c0((int)param_1);
      pfVar7 = (float *)piVar1[0x21];
      fVar9 = (float)ABS(fVar6);
      uVar8 = 0x526e51e;
      pfVar3 = (float *)FUN_01021090();
      pvVar4 = (void *)FUN_00b3d2c0();
      FUN_00d06240(pvVar4,pfVar7,pfVar3,uVar8,fVar9);
      pfVar7 = (float *)piVar1[0x21];
      piVar2 = (int *)0x0;
      piVar1 = (int *)FUN_01021090();
      pvVar4 = (void *)FUN_00b3d2c0();
      FUN_00d00a10(pvVar4,pfVar7,piVar1,piVar2);
      puVar5 = FUN_00dd1ca0();
      FUN_00dd27c0((int)puVar5);
    }
  }
  puVar10 = (undefined4 *)&DAT_00000007;
  pvVar4 = (void *)FUN_01002bd0();
  pvVar4 = FUN_01005180(pvVar4,puVar10);
  FUN_007eb820(pvVar4,8);
  *(int *)(*(int *)((int)pvVar4 + 0xc) + 0x1c) = param_1[0x1e];
  if (((uint)param_1[0x4c] >> 3 & 1) != 0) {
    uVar8 = param_1[0x1e];
    pvVar4 = (void *)FUN_00feb9f0();
    FUN_00fecbb0(pvVar4,uVar8);
  }
  if ((*(byte *)(param_1 + 0x4c) & 1) != 0) {
    FUN_00c45f90(param_1,'\0');
  }
                    // WARNING: Could not recover jumptable at 0x00c46b7e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x84))((void *)(param_1));
  return;
}

// FUN_00c46b80 @ 0x00c46b80 (SporeApp(V2).c:1331779) [ci_lift, frame, vcall_this]
#undef DAT_0168e844
#undef DAT_0168e848
#undef DAT_0168e84c
#define DAT_0168e844 (*(int *)GIMG(0x168e844))
#define DAT_0168e848 (*(int *)GIMG(0x168e848))
#define DAT_0168e84c (*(int *)GIMG(0x168e84c))
void FUN_00c46b80_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  void *pvVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  undefined *puVar7;
  int iVar8;
  float10 fVar9;
  float *pfVar10;
  uint uVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 *puVar14;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (((uint)param_1[0x4c] >> 3 & 1) != 0) {
    uVar11 = param_1[0x1e];
    pvVar1 = (void *)FUN_00feb9f0();
    FUN_00fede80(pvVar1,uVar11);
  }
  if (((uint)param_1[0x4c] >> 7 & 1) != 0) {
    uVar11 = param_1[0x1e];
    piVar2 = FUN_00c451e0((int)param_1);
    iVar3 = FUN_00b3d300();
    pvVar1 = (void *)FUN_00f67d90(iVar3);
    FUN_00c75e30(pvVar1,(uint)piVar2,uVar11);
  }
  iVar3 = FUN_01002bd0();
  if (iVar3 != 0) {
    iVar3 = (param_1[0x48] - param_1[0x47]) / 0xc;
    if (0 < iVar3) {
      iVar8 = 0;
      do {
        piVar2 = (int *)(param_1[0x47] + iVar8);
        if (((*piVar2 != DAT_0168e844) || (piVar2[1] != DAT_0168e848)) ||
           (piVar2[2] != DAT_0168e84c)) {
          local_c = *piVar2;
          local_8 = piVar2[1];
          local_4 = piVar2[2];
          piVar2 = &local_c;
          iVar4 = FUN_01002bd0();
          pvVar1 = (void *)FUN_00a1ad60(iVar4);
          FUN_00ff45e0(pvVar1,piVar2);
        }
        iVar8 = iVar8 + 0xc;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  if (((param_1[0x29] != DAT_0168e844) || (param_1[0x2a] != DAT_0168e848)) ||
     (param_1[0x2b] != DAT_0168e84c)) {
    local_c = param_1[0x29];
    local_8 = param_1[0x2a];
    local_4 = param_1[0x2b];
    piVar2 = &local_c;
    iVar3 = FUN_01002bd0();
    pvVar1 = (void *)FUN_00a1ad60(iVar3);
    FUN_00ff45e0(pvVar1,piVar2);
  }
  if (0.0 < (float)param_1[0x28]) {
    pvVar1 = (void *)FUN_01021300();
    if (pvVar1 != (void *)0x0) {
      FUN_00c31a00(pvVar1,(int)(float)param_1[0x28]);
    }
  }
  piVar2 = FUN_00c451e0((int)param_1);
  if (piVar2 != (int *)0x0) {
    piVar5 = (int *)FUN_01021300();
    if (piVar2 != piVar5) {
      pfVar10 = (float *)piVar2[0x21];
      fVar9 = FUN_00c45860((int)param_1);
      fVar13 = (float)fVar9;
      uVar11 = 0x526e519;
      pfVar6 = (float *)FUN_01021090();
      pvVar1 = (void *)FUN_00b3d2c0();
      FUN_00d06240(pvVar1,pfVar10,pfVar6,uVar11,fVar13);
      pfVar10 = (float *)piVar2[0x21];
      piVar5 = (int *)0x0;
      piVar2 = (int *)FUN_01021090();
      pvVar1 = (void *)FUN_00b3d2c0();
      FUN_00d00a10(pvVar1,pfVar10,piVar2,piVar5);
      puVar7 = FUN_00dd1ca0();
      FUN_00dd27c0((int)puVar7);
    }
  }
  if (param_1[0x5f] == 0) {
    puVar14 = (undefined4 *)0x6;
    pvVar1 = (void *)FUN_01002bd0();
    pvVar1 = FUN_01005180(pvVar1,puVar14);
    FUN_007eb820(pvVar1,8);
    *(int *)(*(int *)((int)pvVar1 + 0xc) + 0x1c) = param_1[0x1e];
    if ((*(byte *)(param_1 + 0x4c) & 1) == 0) {
      iVar8 = 1;
      uVar12 = 0xe;
      iVar3 = FUN_01002bd0();
      pvVar1 = (void *)FUN_00bfc5f0(iVar3);
      FUN_00fe5430(pvVar1,uVar12,iVar8);
    }
    iVar3 = 1;
    uVar11 = 0xf5d3b6b4;
    pvVar1 = (void *)FUN_00675250();
    FUN_00676e90(pvVar1,uVar11,iVar3);
  }
  iVar3 = FUN_00ffbe50();
  FUN_00ffc6d0(iVar3);
  iVar3 = param_1[0x79];
  if (iVar3 != 0) {
    pvVar1 = (void *)FUN_00b3d4a0();
    FUN_00aea9e0(pvVar1,iVar3);
    piVar2 = (int *)param_1[0x79];
    if (piVar2 != (int *)0x0) {
      param_1[0x79] = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if ((*(byte *)(param_1 + 0x4c) & 1) != 0) {
    FUN_00c45f90(param_1,'\x01');
  }
                    // WARNING: Could not recover jumptable at 0x00c46e1d. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x84))((void *)(param_1));
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0168e844
#undef DAT_0168e848
#undef DAT_0168e84c
#define DAT_0168e844 (*(undefined4 *)GIMG(0x168e844))
#define DAT_0168e848 (*(undefined4 *)GIMG(0x168e848))
#define DAT_0168e84c (*(undefined4 *)GIMG(0x168e84c))
