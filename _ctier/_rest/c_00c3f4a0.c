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

// SetColorizeColor_f0ed10 @ 0x00c41d90 (SporeApp(V2).c:1328220) [ci_lift, unknown_ret]
undefined4 SetColorizeColor_f0ed10_ghidra(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x1d4) = *param_1;
  *(undefined4 *)((int)this + 0x1d8) = param_1[1];
  *(undefined4 *)((int)this + 0x1dc) = param_1[2];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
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

// FUN_00c44c90 @ 0x00c44c90 (SporeApp(V2).c:1330148) [vcall_this]
bool FUN_00c44c90(int *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0xa8))((void *)(param_1));
  return iVar1 != 0;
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
