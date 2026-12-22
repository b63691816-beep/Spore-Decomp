/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0062fd60 @ 0x0062fd60 (SporeApp(V2).c:292292) [vcall_this]
uint FUN_0062fd60(int param_1)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)FUN_00634e40(*(void **)(param_1 + 0x24),0x3f67620);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    return uVar2 & 0xffffff01;
  }
  return 0;
}

// GetFullSmallPhotoName @ 0x0062fd90 (SporeApp(V2).c:292316)
wchar_t * GetFullSmallPhotoName(void)
{
  return L"CRE_%s-%08x_sml.jpg";
}

// FUN_0062fda0 @ 0x0062fda0 (SporeApp(V2).c:292324)
void FUN_0062fda0(int param_1)
{
  *(undefined4 *)(param_1 + 0x54) = 1;
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3a8ede4,'\x01');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3eab260,'\x01');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f15ea8,'\x01');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f15ef8,'\x01');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f6c0e8,'\x01');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f6c188,'\x01');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f6c1b4,'\x01');
  FUN_00635760(*(void **)(param_1 + 0x24),0x410cf00);
  FUN_00635760(*(void **)(param_1 + 0x24),0x41a30c0);
  return;
}

// FUN_0062fe40 @ 0x0062fe40 (SporeApp(V2).c:292342)
void FUN_0062fe40(int param_1)
{
  *(undefined4 *)(param_1 + 0x54) = 2;
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3a8ede4,'\x01');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3eab260,'\x01');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f15ea8,'\x01');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f15ef8,'\x01');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f6c0e8,'\x01');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f6c188,'\x01');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f6c1b4,'\x01');
  FUN_00635760(*(void **)(param_1 + 0x24),0x41a30c0);
  FUN_00635760(*(void **)(param_1 + 0x24),0x410cf00);
  return;
}

// FUN_0062fee0 @ 0x0062fee0 (SporeApp(V2).c:292360) [ci_lift, code_label, frame]
undefined4 FUN_0062fee0_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0062ff30();
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  FUN_0087cde0(local_14);
  if ((param_1 == (int *)0x0) || (bVar1 = FUN_0087ce00(local_14,param_1), bVar1 == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if (param_2 == 0x417b3a7) {
    if (!bVar2) goto LAB_0062ff30;
    iVar4 = 4;
LAB_0062ff23: ;
    bVar2 = FUN_0087d0b0(local_14,iVar4);
  }
  else if (param_2 == 0x417b3bc) {
    if (!bVar2) goto LAB_0062ff30;
    iVar4 = 2;
    goto LAB_0062ff23;
  }
  if ((bVar2) && (local_18 != 0)) {
    uVar3 = GetFrameInfo(local_14,0);
    FUN_0087d070(local_14);
    return uVar3;
  }
LAB_0062ff30: ;
  FUN_0087d070(local_14);
  return 0;
}
#undef local_18
#undef local_14

// SelectAll @ 0x00630090 (SporeApp(V2).c:292476) [ci_lift, unknown_ret]
undefined4 SelectAll_ghidra(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2 != 0) {
    do {
      if (uVar1 < (uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2)) {
        iVar2 = *(int *)(*(int *)((int)this + 4) + uVar1 * 4);
      }
      else {
        iVar2 = 0;
      }
      *(undefined1 *)(iVar2 + 0x38) = param_1;
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006300d0 @ 0x006300d0 (SporeApp(V2).c:292500) [regvars, vcall_this]
undefined4 * FUN_006300d0(int param_1)
{
  undefined2 uVar1;
  undefined2 uVar2;
  void *pvVar3;
  int *piVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 *puVar5;
  
  if (param_1 != 0) {
    pvVar3 = (void *)DoAllocateBuckets_e68c90(0x14,&DAT_013f6b3c,0);
    if (pvVar3 != (void *)0x0) {
      piVar4 = (int *)FUN_008333b0(pvVar3,param_1);
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
        FUN_00957c20(piVar4,1);
        uVar1 = FUN_008332a0((int)piVar4);
        uVar2 = FUN_008332d0((int)piVar4);
        pvVar3 = (void *)DoAllocateBuckets_e68c90(0x2c,&DAT_013f6b3c,0);
        if (pvVar3 != (void *)0x0) {
          puVar5 = UI_Image_Image(pvVar3,piVar4,CONCAT22(extraout_var,uVar1),
                                CONCAT22(extraout_var_00,uVar2),0,0,0x3f800000,0x3f800000,0);
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
          return puVar5;
        }
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
        return (undefined4 *)0x0;
      }
    }
  }
  return (undefined4 *)0x0;
}

// FUN_006301a0 @ 0x006301a0 (SporeApp(V2).c:292537) [ci_lift]
void FUN_006301a0_ghidra(int param_1)
{
  *(undefined4 *)(param_1 + 0x54) = 0;
  if ((*(int *)(param_1 + 8) - *(int *)(param_1 + 4) & 0xfffffffcU) != 0) {
    FUN_00635760(*(void **)(param_1 + 0x24),0x410cf00);
    FUN_00635760(*(void **)(param_1 + 0x24),0x41a30c0);
    FUN_00635760(*(void **)(param_1 + 0x24),0x4463e78);
    FUN_00635790(*(void **)(param_1 + 0x24),0x447c040);
    FUN_00635790(*(void **)(param_1 + 0x24),0x447c4e8);
    FUN_00634f20(*(void **)(param_1 + 0x24),0x3f67720);
  }
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3a8ede4,'\0');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3eab260,'\0');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f15ea8,'\0');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f15ef8,'\0');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f6c0e8,'\0');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f6c188,'\0');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f6c1b4,'\0');
  return;
}

// FUN_00630280 @ 0x00630280 (SporeApp(V2).c:292561) [ci_lift]
void FUN_00630280_ghidra(int param_1)
{
  *(undefined4 *)(param_1 + 0x54) = 0;
  if ((*(int *)(param_1 + 8) - *(int *)(param_1 + 4) & 0xfffffffcU) != 0) {
    FUN_00635760(*(void **)(param_1 + 0x24),0x41a30c0);
    FUN_00635760(*(void **)(param_1 + 0x24),0x410cf00);
    FUN_00635760(*(void **)(param_1 + 0x24),0x4463e78);
    FUN_00635790(*(void **)(param_1 + 0x24),0x447c040);
    FUN_00635790(*(void **)(param_1 + 0x24),0x447c4e8);
    FUN_00634f20(*(void **)(param_1 + 0x24),0x3f67720);
  }
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3a8ede4,'\0');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3eab260,'\0');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f15ea8,'\0');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f15ef8,'\0');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f6c0e8,'\0');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f6c188,'\0');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f6c1b4,'\0');
  return;
}

// FUN_00630360 @ 0x00630360 (SporeApp(V2).c:292585)
int FUN_00630360(void *this, int param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  
  uVar2 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2;
  iVar1 = 0;
  uVar3 = 0;
  if (uVar2 != 0) {
    piVar4 = *(int **)((int)this + 4);
    while (*(int *)(*piVar4 + 0x1c) != param_1) {
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
      if (uVar2 <= uVar3) {
        return iVar1;
      }
    }
    iVar1 = (*(int **)((int)this + 4))[uVar3];
  }
  return iVar1;
}

// FUN_00630410 @ 0x00630410 (SporeApp(V2).c:292651)
void * FUN_00630410(int param_1)
{
  void *this;
  int iVar1;
  uint uVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar3 = (void *)0x0;
  uVar2 = 0;
  pvVar4 = pvVar3;
  if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 != 0) {
    do {
      this = *(void **)(*(int *)(*(int *)(param_1 + 4) + uVar2 * 4) + 0x30);
      pvVar4 = pvVar3;
      if (((this != (void *)0x0) && (iVar1 = FUN_0068f970((int)this), pvVar4 = this, iVar1 != 4)) &&
         (pvVar4 = pvVar3, iVar1 != 7)) {
        FUN_00692400(this,'\0');
      }
      uVar2 = uVar2 + 1;
      pvVar3 = pvVar4;
    } while (uVar2 < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2));
  }
  return pvVar4;
}

// FUN_00630470 @ 0x00630470 (SporeApp(V2).c:292680)
undefined4 FUN_00630470(int param_1)
{
  void *this;
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 != 0) {
    do {
      this = *(void **)(*(int *)(*(int *)(param_1 + 4) + uVar3 * 4) + 0x34);
      if (this != (void *)0x0) {
        iVar2 = FUN_0068f970((int)this);
        if ((iVar2 == 4) || (iVar2 != 7)) {
          FUN_00692400(this,'\0');
        }
        iVar2 = *(int *)(*(int *)(param_1 + 4) + uVar3 * 4);
        iVar1 = *(int *)(iVar2 + 0x34);
        if (iVar1 != 0) {
          *(undefined4 *)(iVar2 + 0x34) = 0;
          FUN_00690120(iVar1);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2));
  }
  return 0;
}

// FUN_00630930 @ 0x00630930 (SporeApp(V2).c:292999) [vcall_this]
void FUN_00630930(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_FUN_013fe528;
  puVar4 = param_1 + 0x3a9;
  iVar3 = 4;
  do {
    piVar1 = puVar4 + -1;
    puVar4 = puVar4 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  iVar3 = param_1[0x39e];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  puVar4 = param_1 + 0x39c;
  iVar3 = 0x62;
  do {
    iVar2 = puVar4[-9];
    puVar4 = puVar4 + -9;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x1d]);
  iVar3 = param_1[10];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  FUN_005c7f10(param_1 + 1);
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00630d10 @ 0x00630d10 (SporeApp(V2).c:293230) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(int *)GIMG(0x15f7cf4))
undefined4 FUN_00630d10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
#define puStack_24 GHIDRA_FVAR(undefined *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_006b5060(local_14);
  piVar3 = (int *)FUN_00634e40(*(void **)(param_1 + 0x24),0x3f6c990);
  if (piVar3 != (int *)0x0) {
    FUN_006b54b0(local_14,0x7518573e,0x4587552);
    *(int *)(DAT_015f7cf4 + 0x10) = *(int *)(param_1 + 0x1c) + 1;
    *(int *)(DAT_015f7cf4 + 0x14) = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
    iVar1 = *piVar3;
    uVar4 = SP_cString_c_str((int)local_14);
    (**(code **)(iVar1 + 0x80))(uVar4);
  }
  piVar3 = (int *)FUN_00634e40(*(void **)(param_1 + 0x24),0x4474410);
  if (piVar3 != (int *)0x0) {
    puStack_24 = &_Src_01667bac;
    puStack_20 = &_Src_01667bac;
    puStack_1c = &DAT_01667bae;
    FUN_0041e050(&puStack_24,&_Format_013f01bc);
    (**(code **)(*piVar3 + 0x80))((void *)(piVar3), puStack_24);
    if ((2 < (int)((int)puStack_1c - (int)puStack_24 & 0xfffffffeU)) &&
       (puStack_24 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_24);
    }
  }
  piVar3 = FUN_00634dc0(*(void **)(param_1 + 0x24),0x4463820);
  if (piVar3 != (int *)0x0) {
    puStack_24 = &_Src_01667bac;
    puStack_20 = &_Src_01667bac;
    puStack_1c = &DAT_01667bae;
    FUN_0041e050(&puStack_24,&_Format_013f01bc);
    (**(code **)(*piVar3 + 0x80))((void *)(piVar3), puStack_24);
    if ((2 < (int)((int)puStack_1c - (int)puStack_24 & 0xfffffffeU)) &&
       (puStack_24 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_24);
    }
  }
  piVar3 = FUN_00634dc0(*(void **)(param_1 + 0x24),0x447ca18);
  if (piVar3 != (int *)0x0) {
    FUN_006b54b0(local_14,0x7518573e,0x456f912);
    if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 == 0) {
      *(undefined4 *)(DAT_015f7cf4 + 8) = 1;
      *(undefined4 *)(DAT_015f7cf4 + 0xc) = 1;
    }
    else {
      iVar1 = *(int *)(param_1 + 8);
      iVar2 = *(int *)(param_1 + 4);
      *(uint *)(DAT_015f7cf4 + 8) = *(uint *)(param_1 + 0x18) / 5 + 1;
      *(uint *)(DAT_015f7cf4 + 0xc) = ((iVar1 - iVar2 >> 2) - 1U) / 5 + 1;
    }
    iVar1 = *piVar3;
    uVar4 = SP_cString_c_str((int)local_14);
    (**(code **)(iVar1 + 0x80))(uVar4);
  }
  return (undefined4)SP_cString_cString(local_14);
  return GHIDRA_UNKNOWN_RET;
}
#undef puStack_24
#undef puStack_20
#undef puStack_1c
#undef local_14
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(undefined4 *)GIMG(0x15f7cf4))

// FUN_00630f20 @ 0x00630f20 (SporeApp(V2).c:293299) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_01523310
#define DAT_01523310 (*(int *)GIMG(0x1523310))
void FUN_00630f20_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  short *psVar7;
  char cVar8;
  char cVar9;
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define puStack_38 GHIDRA_FVAR(undefined *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined2 *, 0x30)
#define auStack_2c GHIDRA_FARR(undefined4, [2], 0x2c)
#define aiStack_24 GHIDRA_FARR(int, [3], 0x24)
#define auStack_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  iVar1 = FUN_0067cac0();
  if (*(int *)(iVar1 + 0x4c) != 0) {
    cVar9 = '\x01';
    cVar8 = '\0';
    pvVar2 = (void *)FUN_0067cac0();
    FUN_0067c350(pvVar2,cVar8,cVar9);
  }
  piVar3 = (int *)FUN_00634e40(*(void **)(param_1 + 0x24),0x3ffb8cc);
  if (piVar3 != (int *)0x0) {
    local_4c = (int *)0x0;
    if ((*(uint *)(param_1 + 0x1c) < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2)) &&
       (iVar1 = *(int *)(*(int *)(param_1 + 4) + *(uint *)(param_1 + 0x1c) * 4), iVar1 != 0)) {
      piVar4 = (int *)FUN_0067dd60();
      iVar1 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4), *(undefined4 *)(iVar1 + 0xc),DAT_01523310,0);
      if (iVar1 == 0) {
        return;
      }
      piVar4 = (int *)FUN_0067dd60();
      (**(code **)(*piVar4 + 0x68))((void *)(piVar4), iVar1);
      piVar4 = FUN_006300d0(iVar1);
      FUN_00b5f950(&local_4c,piVar4);
      piVar4 = local_4c;
      FUN_008068d0(piVar3,(int)local_4c,0xffffffff);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    else {
      FUN_008068d0(piVar3,0,0xffffffff);
    }
  }
  piVar3 = (int *)FUN_00634e40(*(void **)(param_1 + 0x24),0x3f67620);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
    FUN_00635400(*(void **)(param_1 + 0x24),1);
    FUN_008099a0(piVar3,0,'\0');
    cVar9 = '\x01';
    cVar8 = '\0';
    pvVar2 = (void *)FUN_0067cac0();
    FUN_0067c420(pvVar2,cVar8,cVar9);
  }
  piVar3 = (int *)FUN_00607a60();
  puStack_38 = &_Src_01667bac;
  puStack_34 = &_Src_01667bac;
  puStack_30 = &DAT_01667bae;
  puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  FUN_006b8f00((LPCWSTR)*puVar5,(int *)&puStack_38);
  piVar3 = (int *)FUN_00634e40(*(void **)(param_1 + 0x24),0x4581d50);
  (**(code **)(*piVar3 + 0x80))((void *)(piVar3), puStack_38);
  FUN_006b5060(auStack_2c);
  piVar3 = (int *)FUN_00634e40(*(void **)(param_1 + 0x24),0x45adfc8);
  if (piVar3 != (int *)0x0) {
    FUN_006b54b0(auStack_2c,0x7518573e,0x45ad5b9);
    iVar1 = *piVar3;
    uVar6 = SP_cString_c_str((int)auStack_2c);
    (**(code **)(iVar1 + 0x80))(uVar6);
  }
  piVar3 = (int *)FUN_00634e40(*(void **)(param_1 + 0x24),0x45ae078);
  if (piVar3 != (int *)0x0) {
    FUN_006b54b0(auStack_2c,0x7518573e,0x45ad62f);
    iVar1 = *piVar3;
    uVar6 = SP_cString_c_str((int)auStack_2c);
    (**(code **)(iVar1 + 0x80))(uVar6);
  }
  piVar3 = (int *)FUN_00634e40(*(void **)(param_1 + 0x24),0x45ae090);
  if (piVar3 != (int *)0x0) {
    FUN_006b54b0(auStack_2c,0x7518573e,0x45ad634);
    iVar1 = *piVar3;
    uVar6 = SP_cString_c_str((int)auStack_2c);
    (**(code **)(iVar1 + 0x80))(uVar6);
  }
  piVar3 = (int *)FUN_00634e40(*(void **)(param_1 + 0x24),0x45ae0c0);
  if (piVar3 != (int *)0x0) {
    FUN_006b54b0(auStack_2c,0x7518573e,0x45ad63a);
    iVar1 = *piVar3;
    uVar6 = SP_cString_c_str((int)auStack_2c);
    (**(code **)(iVar1 + 0x80))(uVar6);
  }
  FUN_00630d10(param_1);
  FUN_00635790(*(void **)(param_1 + 0x24),0x447c4e8);
  FUN_00635790(*(void **)(param_1 + 0x24),0x447c040);
  FUN_00635790(*(void **)(param_1 + 0x24),0x447b968);
  FUN_00635790(*(void **)(param_1 + 0x24),0x447b980);
  FUN_00635790(*(void **)(param_1 + 0x24),0x3f6c990);
  FUN_00635790(*(void **)(param_1 + 0x24),0x56be960);
  FUN_00634f20(*(void **)(param_1 + 0x24),0x56be960);
  FUN_00635790(*(void **)(param_1 + 0x24),0x3f67720);
  if ((*(int *)(param_1 + 8) - *(int *)(param_1 + 4) & 0xfffffffcU) != 0) {
    FUN_00634f20(*(void **)(param_1 + 0x24),0x3f67720);
  }
  SP_cString_cString_df0910(auStack_18,0x7518573e,0x56bce10);
  psVar7 = (short *)SP_cString_c_str((int)auStack_18);
  local_4c = (int *)0x0;
  iStack_48 = 0;
  iStack_44 = 0;
  FUN_00579a90(&local_4c,psVar7);
  FUN_00635010(*(void **)(param_1 + 0x24),0x4581d90,&local_4c);
  if ((2 < (int)(iStack_44 - (int)local_4c & 0xfffffffeU)) && (local_4c != (int *)0x0)) {
    FUN_00f47380((int)local_4c);
  }
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x52f180,0x20,0);
  SP_cString_cString(aiStack_24);
  SP_cString_cString((int *)&puStack_38);
  if ((2 < (int)(iStack_40 - iStack_48 & 0xfffffffeU)) && (iStack_48 != 0)) {
    FUN_00f47380(iStack_48);
  }
  return;
}
#undef local_4c
#undef iStack_48
#undef iStack_44
#undef iStack_40
#undef puStack_38
#undef puStack_34
#undef puStack_30
#undef auStack_2c
#undef aiStack_24
#undef auStack_18
#undef DAT_01523310
#define DAT_01523310 (*(undefined4 *)GIMG(0x1523310))

// FUN_00631810 @ 0x00631810 (SporeApp(V2).c:293665) [ci_lift, code_label, frame]
undefined1 FUN_00631810_ghidra(int param_1, int param_2, int param_3, WCHAR *param_4, undefined4 param_5, int param_6)
{
  GHIDRA_FRAME(0x388);
  extern uint LAB_0063196f();
  char cVar1;
  WCHAR WVar2;
  undefined **ppuVar3;
  WCHAR *pWVar4;
  int iVar5;
  char *pcVar6;
  WCHAR *pWVar7;
  undefined1 uVar8;
  undefined *puVar9;
  undefined4 *puVar10;
  bool bVar11;
#define local_384 GHIDRA_FVAR(int, 0x384)
#define local_380 GHIDRA_FVAR(char *, 0x380)
#define local_37c GHIDRA_FVAR(undefined *, 0x37c)
#define local_378 GHIDRA_FVAR(undefined *, 0x378)
#define local_370 GHIDRA_FVAR(int, 0x370)
#define local_36c GHIDRA_FVAR(undefined *, 0x36c)
#define local_368 GHIDRA_FVAR(undefined *, 0x368)
#define local_364 GHIDRA_FVAR(undefined *, 0x364)
#define local_35c GHIDRA_FARR(int, [2], 0x35c)
#define local_354 GHIDRA_FVAR(int, 0x354)
#define local_34c GHIDRA_FARR(undefined4, [16], 0x34c)
#define local_30c GHIDRA_FARR(WCHAR, [130], 0x30c)
#define local_208 GHIDRA_FARR(WCHAR, [260], 0x208)
  
  puVar9 = &_Src_01667bac;
  local_368 = &_Src_01667bac;
  local_380 = &_Src_01667bac;
  local_37c = &_Src_01667bac;
  local_364 = &DAT_01667bad;
  local_378 = &DAT_01667bad;
  local_36c = &_Src_01667bac;
  sscanf((char *)(param_1 + 0x65c),"0x%08x:0x%08x",&local_370,&local_384);
  if (local_384 == 0x417b3bc) {
    pcVar6 = (char *)(param_1 + 0x65c);
    puVar10 = local_34c;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      puVar10 = puVar10 + 1;
    }
    FUN_00472fe0(&local_380,&_Format_013f5b98);
    iVar5 = FUN_0091bec0(&local_380,(char *)&_SubStr_013fe618,0xffffffff);
    pcVar6 = local_380;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    ppuVar3 = (undefined **)
              FUN_006082a0(&local_380,local_35c,iVar5 + 1,
                           (size_t)(pcVar6 + (-iVar5 - (int)(local_380 + 1))));
    if (ppuVar3 != &local_36c) {
      FUN_00454cb0(&local_36c,*ppuVar3,ppuVar3[1]);
      puVar9 = local_36c;
    }
    if ((1 < local_354 - local_35c[0]) && (local_35c[0] != 0)) {
      FUN_00f47380(local_35c[0]);
    }
    FUN_00938470((int)local_30c);
    StrncpyUTF8ToUTF16(local_208,0x208,local_30c,0xffffffff);
    pWVar4 = local_208;
    pWVar7 = param_4;
    do {
      WVar2 = *pWVar4;
      bVar11 = (ushort)WVar2 < (ushort)*pWVar7;
      if (WVar2 != *pWVar7) {
LAB_0063196f: ;
        bVar11 = 1 - bVar11 == (uint)(bVar11 != 0);
        goto LAB_0063197d;
      }
      if (WVar2 == L'\0') break;
      WVar2 = pWVar4[1];
      bVar11 = (ushort)WVar2 < (ushort)pWVar7[1];
      if (WVar2 != pWVar7[1]) goto LAB_0063196f;
      pWVar4 = pWVar4 + 2;
      pWVar7 = pWVar7 + 2;
    } while (WVar2 != L'\0');
    bVar11 = true;
  }
  else {
    bVar11 = true;
  }
LAB_0063197d: ;
  if (((local_370 == param_2) && (local_384 == param_3)) && (bVar11)) {
    uVar8 = 1;
  }
  else {
    uVar8 = 0;
  }
  if ((1 < (int)local_378 - (int)local_380) && (local_380 != (char *)0x0)) {
    FUN_00f47380((int)local_380);
  }
  if ((1 < (int)local_364 - (int)puVar9) && (puVar9 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar9);
  }
  if ((2 < (int)(param_6 - (int)param_4 & 0xfffffffeU)) && (param_4 != (WCHAR *)0x0)) {
    FUN_00f47380((int)param_4);
  }
  return uVar8;
}
#undef local_384
#undef local_380
#undef local_37c
#undef local_378
#undef local_370
#undef local_36c
#undef local_368
#undef local_364
#undef local_35c
#undef local_354
#undef local_34c
#undef local_30c
#undef local_208

// FUN_00631a10 @ 0x00631a10 (SporeApp(V2).c:293772) [vcall_this]
void FUN_00631a10(void *this, int param_1)
{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = *(int **)((int)this + 0xe78);
  bVar1 = false;
  if (piVar4 != *(int **)((int)this + 0xe7c)) {
    do {
      iVar5 = *piVar4;
      if (iVar5 == param_1) {
        piVar2 = (int *)FUN_0067dd60();
        iVar3 = (**(code **)(*piVar2 + 0x20))
                          ((void *)(piVar2), *(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 8),0);
        piVar2 = (int *)(iVar3 + 8);
        LOCK();
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar2;
        *piVar2 = *piVar2;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar2 = *piVar2 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar2 = *piVar2;
          UNLOCK();
        }
        *(undefined1 *)(iVar5 + 0x39) = 0;
        piVar2 = piVar4 + 1;
        if (piVar2 < *(int **)((int)this + 0xe7c)) {
          memcpy(piVar4,piVar2,(int)*(int **)((int)this + 0xe7c) - (int)piVar2);
        }
        *(int *)((int)this + 0xe7c) = *(int *)((int)this + 0xe7c) + -4;
        bVar1 = true;
        break;
      }
      piVar4 = piVar4 + 1;
      bVar1 = false;
    } while (piVar4 != *(int **)((int)this + 0xe7c));
  }
  if ((*(int *)((int)this + 0xe8c) == param_1) && (!bVar1)) {
    piVar4 = (int *)FUN_0067dd60();
    iVar5 = (**(code **)(*piVar4 + 0x20))
                      ((void *)(piVar4), *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8),0);
    piVar4 = (int *)(iVar5 + 8);
    LOCK();
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    LOCK();
    iVar5 = *piVar4;
    *piVar4 = *piVar4;
    UNLOCK();
    if (iVar5 < 1) {
      LOCK();
      *piVar4 = *piVar4 + 1;
      UNLOCK();
      *(undefined1 *)(param_1 + 0x39) = 0;
      *(undefined4 *)((int)this + 0xe8c) = 0;
      return;
    }
    LOCK();
    *piVar4 = *piVar4;
    UNLOCK();
    *(undefined1 *)(param_1 + 0x39) = 0;
    *(undefined4 *)((int)this + 0xe8c) = 0;
  }
  return;
}

// FUN_00631b30 @ 0x00631b30 (SporeApp(V2).c:293857) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this]
#undef __Src_01667bac
#define __Src_01667bac (*(undefined4 *)GIMG(0x1667bac))
int FUN_00631b30_ghidra(void)
{
  GHIDRA_FRAME(0x2a0);
  undefined4 stack0xfffffd4c;
  undefined4 *puVar1;
  wchar_t *pwVar2;
  char cVar3;
  bool bVar4;
  int *piVar5;
  short *psVar6;
  undefined4 *puVar7;
  int iVar8;
  ushort *puVar9;
  undefined2 *puVar10;
  undefined4 in_stack_fffffd28;
  undefined1 *puVar11;
  undefined **ppuVar12;
#define piStack_29c GHIDRA_FVAR(int *, 0x29c)
#define puStack_294 GHIDRA_FVAR(undefined *, 0x294)
#define local_290 GHIDRA_FVAR(int *, 0x290)
#define local_28c GHIDRA_FVAR(undefined2 *, 0x28c)
#define ppuStack_284 GHIDRA_FVAR(undefined **, 0x284)
#define ppuStack_27c GHIDRA_FVAR(undefined **, 0x27c)
#define uStack_278 GHIDRA_FVAR(undefined4, 0x278)
#define uStack_274 GHIDRA_FVAR(undefined4, 0x274)
#define puStack_270 GHIDRA_FVAR(undefined4 *, 0x270)
#define puStack_26c GHIDRA_FVAR(undefined4 *, 0x26c)
#define uStack_268 GHIDRA_FVAR(undefined4, 0x268)
#define uStack_264 GHIDRA_FVAR(undefined4, 0x264)
#define uStack_260 GHIDRA_FVAR(undefined4, 0x260)
#define uStack_25c GHIDRA_FVAR(undefined4, 0x25c)
#define uStack_258 GHIDRA_FVAR(undefined4, 0x258)
#define uStack_254 GHIDRA_FVAR(undefined4, 0x254)
#define auStack_250 GHIDRA_FARR(undefined1, [4], 0x250)
#define iStack_24c GHIDRA_FVAR(int, 0x24c)
#define apwStack_248 GHIDRA_FARR(wchar_t *, [2], 0x248)
#define iStack_240 GHIDRA_FVAR(int, 0x240)
#define auStack_238 GHIDRA_FARR(undefined4, [142], 0x238)
  
  piVar5 = (int *)FUN_006b1f90();
  local_290 = piVar5;
  puStack_270 = (undefined4 *)(**(code **)(*piVar5 + 0x5c))((void *)(piVar5), &DAT_013f8f14);
  uStack_278 = 0xffffffff;
  puStack_26c = (undefined4 *)0xffffffff;
  uStack_268 = 0;
  uStack_264 = 0;
  uStack_260 = 0;
  ppuStack_27c = &PTR_FUN_013eb898;
  uStack_274 = 0x11ac196;
  (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &uStack_268,&ppuStack_27c);
  puVar1 = puStack_26c;
  iVar8 = 0;
  puVar7 = puStack_270;
  while (puVar7 != puVar1) {
    uStack_25c = *puVar7;
    uStack_258 = puVar7[1];
    uStack_254 = puVar7[2];
    piVar5 = (int *)FUN_008de1a0();
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), &uStack_25c,&stack0xfffffd4c);
    ppuVar12 = &puStack_294;
    piVar5 = &iStack_24c;
    puVar11 = auStack_250;
    local_28c = &DAT_01667bae;
    local_290 = (int *)&_Src_01667bac;
    puStack_294 = &_Src_01667bac;
    puVar10 = &DAT_01667bae;
    puVar9 = (ushort *)&_Src_01667bac;
    memcpy(&_Src_01667bac,&_Src_01667bac,0);
    __Src_01667bac = 0;
    cVar3 = FUN_006312f0(puVar9,((int)GIMG(0x1667bac)),(int)puVar10,in_stack_fffffd28,(int)puVar11,piVar5,
                         ppuVar12);
    if (cVar3 != '\0') {
      piVar5 = (int *)&stack0xfffffd4c;
      psVar6 = (short *)(**(code **)(*piStack_29c + 0x28))((void *)(piStack_29c));
      FUN_006309e0(apwStack_248,psVar6,piVar5);
      FUN_00931da0(auStack_238,(LPCSTR)0x0);
      pwVar2 = apwStack_248[0];
      EA_IO_FileStream_SetPath_931810(auStack_238,apwStack_248[0]);
      in_stack_fffffd28 = 1;
      bVar4 = EA_IO_FileStream_Open(auStack_238,1,6,1,0);
      if (bVar4) {
        iVar8 = iVar8 + 1;
      }
      EA_IO_FileStream_FileStream(auStack_238);
      if ((2 < (int)(iStack_240 - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wchar_t *)0x0)) {
        FUN_00f47380((int)pwVar2);
      }
    }
    puVar7 = puVar7 + 3;
    if ((2 < (int)((int)local_28c - (int)puStack_294 & 0xfffffffeU)) &&
       (puStack_294 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_294);
    }
  }
  ppuStack_284 = &PTR_FUN_013eb394;
  if ((puStack_270 != (undefined4 *)0x0) && (puStack_270[-1] != 0)) {
    FUN_00f47380((int)puStack_270);
  }
  return iVar8;
}
#undef piStack_29c
#undef puStack_294
#undef local_290
#undef local_28c
#undef ppuStack_284
#undef ppuStack_27c
#undef uStack_278
#undef uStack_274
#undef puStack_270
#undef puStack_26c
#undef uStack_268
#undef uStack_264
#undef uStack_260
#undef uStack_25c
#undef uStack_258
#undef uStack_254
#undef auStack_250
#undef iStack_24c
#undef apwStack_248
#undef iStack_240
#undef auStack_238
#undef __Src_01667bac

// FUN_00631df0 @ 0x00631df0 (SporeApp(V2).c:293974) [vcall_this]
void FUN_00631df0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  piVar1 = *(int **)((int)this + 8);
  if (piVar1 < *(int **)((int)this + 0xc)) {
    *(int **)((int)this + 8) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar2;
      if (piVar2 == (int *)0x0) {
        return;
      }
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  else {
    FUN_005c8480((void *)((int)this + 4),piVar1,(int *)&param_1);
    piVar2 = param_1;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  return;
}

// FUN_00631e50 @ 0x00631e50 (SporeApp(V2).c:294007) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_00631e50_ghidra(void)
{
  GHIDRA_FRAME(0x68);
  undefined4 stack0xffffff8c;
  undefined *_Src;
  undefined *puVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  ushort *_Dst;
  undefined4 *puVar5;
  undefined4 unaff_ESI;
  undefined1 uVar6;
  int iVar7;
  ushort *puVar8;
  ushort *puVar9;
  undefined4 in_stack_ffffff68;
  int *piVar10;
  undefined **ppuVar11;
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define puStack_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define puStack_54 GHIDRA_FVAR(undefined *, 0x54)
#define puStack_50 GHIDRA_FVAR(undefined *, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined2 *, 0x4c)
#define puStack_44 GHIDRA_FVAR(undefined *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined *, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined2 *, 0x3c)
#define ppuStack_34 GHIDRA_FVAR(undefined **, 0x34)
#define ppuStack_2c GHIDRA_FVAR(undefined **, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  uVar6 = (undefined1)((uint)unaff_ESI >> 0x18);
  piVar3 = (int *)FUN_006b1f90();
  puStack_20 = (undefined4 *)(**(code **)(*piVar3 + 0x5c))((void *)(piVar3), &DAT_013f8f14);
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  ppuStack_2c = &PTR_FUN_013eb898;
  uStack_28 = 0xffffffff;
  uStack_24 = 0x11ac196;
  puStack_1c = (undefined4 *)0xffffffff;
  (**(code **)(*piVar3 + 0x30))((void *)(piVar3), &uStack_18,&ppuStack_2c);
  puStack_44 = &_Src_01667bac;
  puStack_40 = &_Src_01667bac;
  puStack_3c = &DAT_01667bae;
  puStack_64 = puStack_1c;
  puVar5 = puStack_20;
  if (puStack_20 != puStack_1c) {
    do {
      local_60 = *puVar5;
      uStack_5c = puVar5[1];
      uStack_58 = puVar5[2];
      piVar3 = (int *)FUN_008de1a0();
      puStack_54 = &_Src_01667bac;
      puStack_50 = &_Src_01667bac;
      puStack_4c = &DAT_01667bae;
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), &local_60,&puStack_54);
      puVar1 = puStack_50;
      _Src = puStack_54;
      ppuVar11 = &puStack_44;
      piVar3 = (int *)&stack0xffffff8c;
      piVar10 = &iStack_68;
      uVar4 = ((int)puStack_50 - (int)puStack_54 >> 1) + 1;
      if (uVar4 < 2) {
        _Dst = (ushort *)&_Src_01667bac;
        puVar9 = &DAT_01667bae;
      }
      else {
        _Dst = (ushort *)DoAllocateBuckets_e68c90(uVar4 * 2,"Editor",0);
        puVar9 = _Dst + uVar4;
      }
      iVar7 = (int)puVar1 - (int)_Src >> 1;
      puVar8 = _Dst;
      memcpy(_Dst,_Src,iVar7 * 2);
      _Dst[iVar7] = 0;
      cVar2 = FUN_006312f0(puVar8,(int)(_Dst + iVar7),(int)puVar9,in_stack_ffffff68,(int)piVar10,
                           piVar3,ppuVar11);
      if ((cVar2 != '\0') && (iStack_68 == iStack_8)) {
        uVar6 = 1;
        if ((2 < (int)((int)puStack_4c - (int)puStack_54 & 0xfffffffeU)) &&
           (puStack_54 != (undefined *)0x0)) {
          FUN_00f47380((int)puStack_54);
        }
        FUN_0041e050(puStack_4,&DAT_013f5c04);
        goto LAB_00631f00;
      }
      puVar5 = puVar5 + 3;
      if ((2 < (int)((int)puStack_4c - (int)puStack_54 & 0xfffffffeU)) &&
         (puStack_54 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_54);
      }
    } while (puVar5 != puStack_64);
  }
  FUN_0041e050(puStack_4,&DAT_013f5c04);
LAB_00631f00: ;
  if ((2 < (int)((int)puStack_3c - (int)puStack_44 & 0xfffffffeU)) &&
     (puStack_44 != (undefined *)0x0)) {
    FUN_00f47380((int)puStack_44);
  }
  ppuStack_34 = &PTR_FUN_013eb394;
  if ((puStack_20 != (undefined4 *)0x0) && (puStack_20[-1] != 0)) {
    puStack_20 = (undefined4 *)FUN_00f47380((int)puStack_20);
  }
  return CONCAT31((int3)((uint)puStack_20 >> 8),uVar6);
}
#undef iStack_68
#undef puStack_64
#undef local_60
#undef uStack_5c
#undef uStack_58
#undef puStack_54
#undef puStack_50
#undef puStack_4c
#undef puStack_44
#undef puStack_40
#undef puStack_3c
#undef ppuStack_34
#undef ppuStack_2c
#undef uStack_28
#undef uStack_24
#undef puStack_20
#undef puStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef iStack_8
#undef puStack_4

// FUN_006320d0 @ 0x006320d0 (SporeApp(V2).c:294125) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_006320d0_ghidra(void *this, uint param_1, int param_2_)
{
  GHIDRA_FRAME(0x30);
  char param_2 = (char)param_2_;
  int iVar1;
  void *this_00;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
#define local_30 GHIDRA_FVAR(LPCWSTR, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define local_20 GHIDRA_FVAR(undefined2 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  if (param_1 < (uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2)) {
    iVar1 = param_1 * 4;
    this_00 = *(void **)(*(int *)(iVar1 + *(int *)((int)this + 4)) + 0x30);
    if (this_00 != (void *)0x0) {
      FUN_00692400(this_00,'\0');
      iVar2 = *(int *)(iVar1 + *(int *)((int)this + 4));
      iVar3 = *(int *)(iVar2 + 0x30);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar2 + 0x30) = 0;
        FUN_00690120(iVar3);
      }
    }
    if (param_2 != '\0') {
      local_20 = (undefined2 *)&_Src_01667bac;
      local_1c = (undefined2 *)&_Src_01667bac;
      local_18 = &DAT_01667bae;
      local_30 = (LPCWSTR)&_Src_01667bac;
      local_2c = &_Src_01667bac;
      local_28 = &DAT_01667bae;
      piVar4 = (int *)FUN_006b1f90();
      local_10 = &_Src_01667bac;
      local_c = &_Src_01667bac;
      local_8 = &DAT_01667bae;
      uVar5 = FUN_00631e50();
      if ((char)uVar5 != '\0') {
        uVar6 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
        FUN_0041e050(&local_30,uVar6);
        FUN_0041e050(&local_20,L"CRE_%s-%08x_ful.png");
        FUN_00429580(&local_30,local_20,local_1c);
        FUN_00931fd0(local_30);
        uVar6 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
        FUN_0041e050(&local_30,uVar6);
        FUN_0041e050(&local_20,L"CRE_%s-%08x_sml.jpg");
        FUN_00429580(&local_30,local_20,local_1c);
        FUN_00931fd0(local_30);
      }
      if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined *)0x0))
      {
        FUN_00f47380((int)local_10);
      }
      if ((2 < (int)((int)local_28 - (int)local_30 & 0xfffffffeU)) && (local_30 != (LPCWSTR)0x0)) {
        FUN_00f47380((int)local_30);
      }
      if ((2 < (int)((int)local_18 - (int)local_20 & 0xfffffffeU)) &&
         (local_20 != (undefined2 *)0x0)) {
        FUN_00f47380((int)local_20);
      }
    }
    FUN_00631a10(this,*(int *)(iVar1 + *(int *)((int)this + 4)));
    piVar4 = *(int **)(*(int *)((int)this + 4) + iVar1);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(*(int *)((int)this + 4) + iVar1) = 0;
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
    piVar7 = (int *)(*(int *)((int)this + 4) + iVar1);
    piVar4 = piVar7 + 1;
    if (piVar4 < *(int **)((int)this + 8)) {
      FUN_0062ffd0(piVar4,*(int **)((int)this + 8),piVar7);
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + -4;
    if ((int *)**(int **)((int)this + 8) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)((int)this + 8) + 8))();
    }
    uVar5 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2;
    if (uVar5 <= *(uint *)((int)this + 0x1c)) {
      *(uint *)((int)this + 0x1c) = uVar5 - 1;
    }
    if (*(uint *)((int)this + 0x1c) < *(uint *)((int)this + 0x18)) {
      *(uint *)((int)this + 0x18) = *(uint *)((int)this + 0x18) - 5;
    }
  }
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_00632320 @ 0x00632320 (SporeApp(V2).c:294222) [ci_lift, frame, reloc_const_scaled, vcall_this, vcall_unknown_this]
void FUN_00632320_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  void *this_00;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  short *psVar6;
  uint uVar8;
  int *piVar9;
  undefined2 *puVar10;
  LPCWSTR pWVar11;
#define local_50 GHIDRA_FVAR(undefined2 *, 0x50)
#define local_4c GHIDRA_FVAR(undefined2 *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined2 *, 0x48)
#define local_40 GHIDRA_FVAR(short *, 0x40)
#define local_3c GHIDRA_FVAR(undefined2 *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2 *, 0x38)
#define local_30 GHIDRA_FVAR(LPCWSTR, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define local_20 GHIDRA_FVAR(LPCWSTR, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  short *psVar7;
  
  if (param_1 < (uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2)) {
    iVar1 = param_1 * 4;
    this_00 = *(void **)(*(int *)(iVar1 + *(int *)((int)this + 4)) + 0x30);
    if (this_00 != (void *)0x0) {
      FUN_00692400(this_00,'\0');
      iVar2 = *(int *)(iVar1 + *(int *)((int)this + 4));
      iVar3 = *(int *)(iVar2 + 0x30);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar2 + 0x30) = 0;
        FUN_00690120(iVar3);
      }
    }
    puVar10 = &DAT_01667bae;
    local_40 = (short *)&_Src_01667bac;
    local_3c = (undefined2 *)&_Src_01667bac;
    local_38 = &DAT_01667bae;
    local_30 = (LPCWSTR)&_Src_01667bac;
    local_2c = &_Src_01667bac;
    local_28 = &DAT_01667bae;
    local_50 = (undefined2 *)&_Src_01667bac;
    local_4c = (undefined2 *)&_Src_01667bac;
    local_48 = &DAT_01667bae;
    local_20 = (LPCWSTR)&_Src_01667bac;
    local_1c = &_Src_01667bac;
    local_18 = &DAT_01667bae;
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    piVar4 = (int *)FUN_006b1f90();
    uVar5 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
    FUN_0041e050(&local_40,uVar5);
    psVar6 = (short *)&DAT_013fe62c;
    do {
      psVar7 = psVar6;
      psVar6 = psVar7 + 1;
    } while (*psVar6 != 0);
    FUN_00429580(&local_40,(undefined2 *)&DAT_013fe62c,
                 (undefined2 *)(&DAT_013fe62c + ((int)(psVar7 + -(int)(((uint)GIMG(0x13fe62c) - 0x2u) / 2u)) >> 1) * 2));
    Create_02aa20(local_40);
    uVar8 = FUN_00631e50();
    pWVar11 = local_30;
    if ((char)uVar8 != '\0') {
      uVar5 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
      FUN_0041e050(&local_20,uVar5);
      FUN_0041e050(&local_50,L"CRE_%s-%08x_ful.png");
      FUN_00429580(&local_20,local_50,local_4c);
      FUN_00423650(&local_30,local_40,local_3c);
      FUN_00429580(&local_30,local_50,local_4c);
      FUN_00931ff0(local_20,local_30,'\x01');
      uVar5 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
      FUN_0041e050(&local_20,uVar5);
      FUN_0041e050(&local_50,L"CRE_%s-%08x_sml.jpg");
      FUN_00429580(&local_20,local_50,local_4c);
      FUN_00423650(&local_30,local_40,local_3c);
      FUN_00429580(&local_30,local_50,local_4c);
      pWVar11 = local_30;
      FUN_00931ff0(local_20,local_30,'\x01');
      puVar10 = local_28;
    }
    FUN_00631a10(this,*(int *)(iVar1 + *(int *)((int)this + 4)));
    piVar4 = *(int **)(*(int *)((int)this + 4) + iVar1);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(*(int *)((int)this + 4) + iVar1) = 0;
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
    piVar9 = (int *)(*(int *)((int)this + 4) + iVar1);
    piVar4 = piVar9 + 1;
    if (piVar4 < *(int **)((int)this + 8)) {
      FUN_0062ffd0(piVar4,*(int **)((int)this + 8),piVar9);
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + -4;
    if ((int *)**(int **)((int)this + 8) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)((int)this + 8) + 8))();
    }
    uVar8 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2;
    if (uVar8 <= *(uint *)((int)this + 0x1c)) {
      *(uint *)((int)this + 0x1c) = uVar8 - 1;
    }
    if (*(uint *)((int)this + 0x1c) < *(uint *)((int)this + 0x18)) {
      *(uint *)((int)this + 0x18) = *(uint *)((int)this + 0x18) - 5;
    }
    if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined *)0x0)) {
      FUN_00f47380((int)local_10);
    }
    if ((2 < (int)((int)local_18 - (int)local_20 & 0xfffffffeU)) && (local_20 != (LPCWSTR)0x0)) {
      FUN_00f47380((int)local_20);
    }
    if ((2 < (int)((int)local_48 - (int)local_50 & 0xfffffffeU)) && (local_50 != (undefined2 *)0x0))
    {
      FUN_00f47380((int)local_50);
    }
    if ((2 < (int)((int)puVar10 - (int)pWVar11 & 0xfffffffeU)) && (pWVar11 != (LPCWSTR)0x0)) {
      FUN_00f47380((int)pWVar11);
    }
    if ((2 < (int)((int)local_38 - (int)local_40 & 0xfffffffeU)) && (local_40 != (short *)0x0)) {
      FUN_00f47380((int)local_40);
    }
  }
  return;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_00632660 @ 0x00632660 (SporeApp(V2).c:294356)
void FUN_00632660(void *param_1)
{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2;
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    if (uVar2 < (uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2)) {
      iVar1 = *(int *)(*(int *)((int)param_1 + 4) + uVar2 * 4);
    }
    else {
      iVar1 = 0;
    }
    if (*(char *)(iVar1 + 0x38) != '\0') {
      FUN_006320d0(param_1,uVar2,'\x01');
    }
  }
  uVar2 = 0;
  if (*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2 != 0) {
    do {
      if (uVar2 < (uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2)) {
        iVar1 = *(int *)(*(int *)((int)param_1 + 4) + uVar2 * 4);
      }
      else {
        iVar1 = 0;
      }
      *(undefined1 *)(iVar1 + 0x38) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2));
  }
  FUN_006301a0((int)param_1);
  return;
}

// FUN_006326f0 @ 0x006326f0 (SporeApp(V2).c:294393)
void FUN_006326f0(void *param_1)
{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2;
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    if (uVar2 < (uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2)) {
      iVar1 = *(int *)(*(int *)((int)param_1 + 4) + uVar2 * 4);
    }
    else {
      iVar1 = 0;
    }
    if (*(char *)(iVar1 + 0x38) != '\0') {
      FUN_00632320(param_1,uVar2);
    }
  }
  uVar2 = 0;
  if (*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2 != 0) {
    do {
      if (uVar2 < (uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2)) {
        iVar1 = *(int *)(*(int *)((int)param_1 + 4) + uVar2 * 4);
      }
      else {
        iVar1 = 0;
      }
      *(undefined1 *)(iVar1 + 0x38) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2));
  }
  FUN_00630280((int)param_1);
  return;
}

// FUN_00632780 @ 0x00632780 (SporeApp(V2).c:294430) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined1 FUN_00632780_ghidra(int param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00632850();
  undefined4 stack0xffffffa8;
  undefined4 stack0xffffffd8;
  char cVar1;
  int *piVar2;
  short *psVar3;
  void *this;
  int *piVar4;
  int iVar5;
  undefined1 uVar6;
  int unaff_retaddr;
  int in_stack_0000001c;
  int in_stack_00000024;
  WCHAR *pWVar7;
  undefined4 uVar8;
#define aiStack_24 GHIDRA_FARR(int, [2], 0x24)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
  
  piVar2 = (int *)FUN_006b1f90();
  piVar4 = &param_1;
  psVar3 = (short *)(**(code **)(*piVar2 + 0x28))((void *)(piVar2));
  FUN_006309e0(aiStack_24,psVar3,piVar4);
  pWVar7 = (WCHAR *)0x22c;
  uVar6 = 0;
  this = (void *)DoAllocateBuckets_e68c90(0x22c,"Editor",0);
  if (this != (void *)0x0) {
    piVar4 = FUN_00931da0(this,(LPCSTR)0x0);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4));
      cVar1 = (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
      uVar8 = 0x63281d;
      piVar2 = piVar4;
      iVar5 = FUN_0062fee0(piVar4,param_1);
      if ((cVar1 == '\0') || (iVar5 == 0)) {
    LAB_00632850: ;
        uVar6 = 0;
      }
      else {
        FUN_0056e2d0(&stack0xffffffa8,&param_2);
        cVar1 = FUN_00631810(iVar5,unaff_retaddr,param_1,pWVar7,uVar8,(int)piVar2);
        if (cVar1 == '\0') goto LAB_00632850;
        uVar6 = 1;
      }
      if (iVar5 != 0) {
        FUN_0087cde0((undefined4 *)&stack0xffffffd8);
        FUN_0087ce00(&stack0xffffffd8,piVar4);
        thunk_FUN_0087d4c0(iVar5);
        FUN_0087d070((undefined4 *)&stack0xffffffd8);
      }
      (**(code **)(*piVar4 + 0x18))((void *)(piVar4));
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  if ((2 < (int)(iStack_1c - aiStack_24[0] & 0xfffffffeU)) && (aiStack_24[0] != 0)) {
    FUN_00f47380(aiStack_24[0]);
  }
  if ((2 < (int)(param_3 - param_1 & 0xfffffffeU)) && (param_1 != 0)) {
    FUN_00f47380(param_1);
  }
  if ((2 < (int)(in_stack_00000024 - in_stack_0000001c & 0xfffffffeU)) && (in_stack_0000001c != 0))
  {
    FUN_00f47380(in_stack_0000001c);
  }
  return uVar6;
}
#undef aiStack_24
#undef iStack_1c

// FUN_00632900 @ 0x00632900 (SporeApp(V2).c:294498) [ci_lift, unknown_ret]
#undef DAT_01523310
#define DAT_01523310 (*(int *)GIMG(0x1523310))
undefined4 FUN_00632900_ghidra(void *this, int param_1, int param_2)
{
  int iVar1;
  bool bVar2;
  int *piVar3;
  
  bVar2 = false;
  piVar3 = (int *)FUN_00630360(this,param_1);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)DoAllocateBuckets_e68c90(0x3c,"Editor",0);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3[1] = 0;
      *piVar3 = (int)&PTR_FUN_013fe518;
      piVar3[4] = 0;
      piVar3[5] = 0;
      piVar3[6] = 0;
      piVar3[8] = (int)&_Src_01667bac;
      piVar3[9] = (int)&_Src_01667bac;
      piVar3[10] = (int)&DAT_01667bae;
      piVar3[0xc] = 0;
      piVar3[0xd] = 0;
    }
    bVar2 = true;
  }
  piVar3[7] = param_1;
  *(undefined1 *)(piVar3 + 0xe) = 0;
  iVar1 = piVar3[0xc];
  if (iVar1 != 0) {
    piVar3[0xc] = 0;
    FUN_00690120(iVar1);
  }
  *(undefined1 *)((int)piVar3 + 0x39) = 1;
  iVar1 = DAT_01523310;
  if (param_2 == 0x417b3bc) {
    piVar3[3] = param_1;
    piVar3[2] = iVar1;
  }
  if (bVar2) {
    FUN_00631df0(this,piVar3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01523310
#define DAT_01523310 (*(undefined4 *)GIMG(0x1523310))

// FUN_00632ab0 @ 0x00632ab0 (SporeApp(V2).c:294604) [ci_lift, unknown_ret]
undefined4 FUN_00632ab0_ghidra(void *this, int param_1)
{
  int *piVar1;
  
  param_1 = FUN_00630360(this,param_1);
  piVar1 = *(int **)((int)this + 0xe7c);
  if (piVar1 < *(int **)((int)this + 0xe80)) {
    *(int **)((int)this + 0xe7c) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_1;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    FUN_00630b30((void *)((int)this + 0xe78),piVar1,&param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00632ba0 @ 0x00632ba0 (SporeApp(V2).c:294674) [ci_lift, regvars]
void FUN_00632ba0_ghidra(void *param_1)
{
  void *extraout_ECX;
  
  FUN_00635760(*(void **)((int)param_1 + 0x24),0x4463e78);
  FUN_00635790(*(void **)((int)param_1 + 0x24),0x447c040);
  FUN_00635790(*(void **)((int)param_1 + 0x24),0x447c4e8);
  FUN_00634f20(*(void **)((int)param_1 + 0x24),0x3f67720);
  SelectAll(param_1,1);
  FUN_00632660(extraout_ECX);
  FUN_006301a0((int)param_1);
  FUN_00632b00((int)param_1);
  return;
}

// FUN_00632c00 @ 0x00632c00 (SporeApp(V2).c:294692) [ci_lift, regvars]
void FUN_00632c00_ghidra(void *param_1)
{
  void *extraout_ECX;
  
  FUN_00635760(*(void **)((int)param_1 + 0x24),0x4463e78);
  FUN_00635790(*(void **)((int)param_1 + 0x24),0x447c040);
  FUN_00635790(*(void **)((int)param_1 + 0x24),0x447c4e8);
  FUN_00634f20(*(void **)((int)param_1 + 0x24),0x3f67720);
  SelectAll(param_1,1);
  FUN_006326f0(extraout_ECX);
  FUN_00630280((int)param_1);
  FUN_00632b00((int)param_1);
  return;
}

// FUN_00632c60 @ 0x00632c60 (SporeApp(V2).c:294710)
void FUN_00632c60(void *param_1)
{
  int iVar1;
  
  FUN_00635760(*(void **)((int)param_1 + 0x24),0x4463e78);
  FUN_00635790(*(void **)((int)param_1 + 0x24),0x447c040);
  FUN_00635790(*(void **)((int)param_1 + 0x24),0x447c4e8);
  FUN_00634f20(*(void **)((int)param_1 + 0x24),0x3f67720);
  SelectAll(param_1,0);
  if ((*(uint *)((int)param_1 + 0x1c) <
       (uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2)) &&
     (iVar1 = *(int *)(*(int *)((int)param_1 + 4) + *(uint *)((int)param_1 + 0x1c) * 4), iVar1 != 0)
     ) {
    *(undefined1 *)(iVar1 + 0x38) = 1;
    FUN_00632660(param_1);
    FUN_006301a0((int)param_1);
    FUN_006303a0((int)param_1);
    return;
  }
  return;
}

// FUN_00632ce0 @ 0x00632ce0 (SporeApp(V2).c:294735)
void FUN_00632ce0(void *param_1)
{
  int iVar1;
  
  FUN_00635760(*(void **)((int)param_1 + 0x24),0x4463e78);
  FUN_00635790(*(void **)((int)param_1 + 0x24),0x447c040);
  FUN_00635790(*(void **)((int)param_1 + 0x24),0x447c4e8);
  FUN_00634f20(*(void **)((int)param_1 + 0x24),0x3f67720);
  SelectAll(param_1,0);
  if ((*(uint *)((int)param_1 + 0x1c) <
       (uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2)) &&
     (iVar1 = *(int *)(*(int *)((int)param_1 + 4) + *(uint *)((int)param_1 + 0x1c) * 4), iVar1 != 0)
     ) {
    *(undefined1 *)(iVar1 + 0x38) = 1;
    FUN_006326f0(param_1);
    FUN_00630280((int)param_1);
    FUN_006303a0((int)param_1);
    return;
  }
  return;
}

// FUN_00632d60 @ 0x00632d60 (SporeApp(V2).c:294760) [ci_lift, frame, reloc_const, vcall_this]
uint FUN_00632d60_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  int *piVar2;
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  uVar1 = *(uint *)((int)this + 0x1c);
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  if ((uVar1 < (uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2)) &&
     (*(int *)(*(int *)((int)this + 4) + uVar1 * 4) != 0)) {
    local_18 = &DAT_01667bae;
    FUN_00631e50();
    FUN_0041e050(&local_10,L"CRE_%s-%08x_sml.jpg");
    piVar2 = (int *)FUN_006b1f90();
    (**(code **)(*piVar2 + 0x68))((void *)(piVar2), local_10);
    if ((2 < (int)((int)&_Src_01667bac - param_1 & 0xfffffffeU)) && (param_1 != 0)) {
      FUN_00f47380(param_1);
    }
    if (2 < (int)((uint)(local_10 + -((int)GIMG(0x1667bae))) & 0xfffffffe)) {
      local_18 = (undefined2 *)FUN_00f47380(((int)GIMG(0x1667bae)));
    }
    return CONCAT31((int3)((uint)local_18 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_00632f30 @ 0x00632f30 (SporeApp(V2).c:294857) [vcall_this]
void FUN_00632f30(int param_1)
{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  
  *(undefined1 *)(param_1 + 0x20) = 0;
  pvVar2 = FUN_00630410(param_1);
  if (pvVar2 != (void *)0x0) {
    do {
      iVar3 = FUN_0068f970((int)pvVar2);
    } while (iVar3 == 4);
  }
  iVar3 = FUN_00630470(param_1);
  if (iVar3 != 0) {
    do {
      iVar4 = FUN_0068f970(iVar3);
    } while (iVar4 == 4);
  }
  FUN_00632b00(param_1);
  FUN_006303a0(param_1);
  uVar6 = 0;
  if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 != 0) {
    do {
      piVar5 = (int *)(*(int *)(param_1 + 4) + uVar6 * 4);
      piVar1 = (int *)*piVar5;
      if (piVar1 != (int *)0x0) {
        *piVar5 = 0;
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2));
  }
  piVar5 = (int *)(param_1 + 0xe90);
  iVar3 = 5;
  do {
    piVar1 = (int *)*piVar5;
    if (piVar1 != (int *)0x0) {
      *piVar5 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar5 = piVar5 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

// FUN_00633080 @ 0x00633080 (SporeApp(V2).c:294938)
void FUN_00633080(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x18);
  iVar2 = (((*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) - 1U) / 5) * 5;
  *(int *)(param_1 + 0x18) = iVar2;
  if (iVar2 != iVar1) {
    FUN_00632b00(param_1);
    return;
  }
  return;
}

// FUN_00633230 @ 0x00633230 (SporeApp(V2).c:295030) [frame]
undefined4 FUN_00633230(void *this, undefined4 param_1, int param_2, uint param_3, uint param_4, uint param_5)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = (void *)((int)this + 0x68);
  uVar4 = 0;
  uVar5 = 0;
  uVar2 = 0;
  uVar3 = 0;
  sym_1_find_5c3d00(local_4,&local_8,&param_1);
  if (local_8 != (int)this + 0x6c) {
    uVar4 = *(uint *)(local_8 + 0x14);
    uVar5 = *(uint *)(local_8 + 0x18);
    uVar2 = *(uint *)(local_8 + 0x1c);
    uVar3 = *(uint *)(local_8 + 0x20);
  }
  if (param_2 == 0x417b3a7) {
    uVar4 = uVar4 | 1;
  }
  else if (param_2 == 0x417b3bc) {
    uVar4 = uVar4 | 2;
    uVar2 = param_4;
    uVar3 = param_5;
    uVar5 = param_3;
  }
  puVar1 = (uint *)FUN_00632e90(local_4,&param_1);
  *puVar1 = uVar4;
  puVar1[1] = uVar5;
  puVar1[2] = uVar2;
  puVar1[3] = uVar3;
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_006332c0 @ 0x006332c0 (SporeApp(V2).c:295073) [ci_lift, frame, regvars, stackref, vcall_this]
undefined1 FUN_006332c0_ghidra(void)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffff94;
  undefined4 stack0xffffffa0;
  undefined4 stack0xffffffac;
  undefined4 stack0xffffffcc;
  undefined4 stack0xffffffd0;
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int unaff_EBX;
  undefined4 unaff_EBP;
  int iVar5;
  ushort *puVar6;
  void *_Src;
  int iVar7;
  ushort *_Dst;
  ushort *puVar8;
  int iVar9;
  undefined4 in_stack_ffffffac;
  undefined1 *puVar10;
  undefined2 **ppuVar11;
#define local_28 GHIDRA_FVAR(void *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FARR(undefined2 *, [2], 0x18)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
#define puStack_4 GHIDRA_FVAR(uint *, 0x4)
  
  local_28 = (void *)0xffffffff;
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  piVar2 = (int *)FUN_008de1a0();
  local_20 = &_Src_01667bac;
  local_1c = &_Src_01667bac;
  local_18[0] = &DAT_01667bae;
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
  _Src = local_28;
  ppuVar11 = local_18;
  piVar2 = (int *)&stack0xffffffd0;
  puVar10 = &stack0xffffffcc;
  _Dst = (ushort *)0x0;
  iVar9 = 0;
  FUN_00429760(&stack0xffffffa0,(local_24 - (int)local_28 >> 1) + 1);
  iVar5 = local_24 - (int)_Src >> 1;
  puVar6 = _Dst;
  puVar8 = _Dst;
  memcpy(_Dst,_Src,iVar5 * 2);
  _Dst[iVar5] = 0;
  iVar7 = 0x63336e;
  cVar1 = FUN_006312f0(puVar8,(int)(_Dst + iVar5),iVar9,in_stack_ffffffac,(int)puVar10,piVar2,
                       ppuVar11);
  FUN_006b1f90();
  if (cVar1 != '\0') {
    FUN_0056e2d0(&stack0xffffffac,local_18);
    FUN_0056e2d0(&stack0xffffff94,&local_28);
    cVar1 = FUN_00632780((int)puVar6,_Src,iVar7);
    if (cVar1 != '\0') {
      uVar3 = FUN_00633230((void *)0x0,unaff_EBP,unaff_EBX,*puStack_4,puStack_4[1],puStack_4[2]);
      if ((char)uVar3 != '\0') {
        uVar4 = 1;
        goto LAB_006333e4;
      }
    }
  }
  uVar4 = 0;
LAB_006333e4: ;
  if ((2 < (int)((int)local_20 - (int)local_28 & 0xfffffffeU)) && (local_28 != (void *)0x0)) {
    FUN_00f47380((int)local_28);
  }
  if ((2 < (int)((int)local_10 - (int)local_18[0] & 0xfffffffeU)) &&
     (local_18[0] != (undefined2 *)0x0)) {
    FUN_00f47380((int)local_18[0]);
  }
  return uVar4;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef puStack_4

// FUN_00633760 @ 0x00633760 (SporeApp(V2).c:295291) [ci_lift, frame, vcall_this]
undefined4 FUN_00633760_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define ppuStack_20 GHIDRA_FVAR(undefined **, 0x20)
#define ppuStack_18 GHIDRA_FVAR(undefined **, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar2 = (int *)FUN_006b1f90();
  uStack_c = (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), &DAT_013f8f14);
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_14 = 0xffffffff;
  uStack_8 = 0xffffffff;
  ppuStack_18 = &PTR_FUN_013eb898;
  uStack_10 = 0x11ac196;
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), &uStack_2c,&ppuStack_18);
  for (iVar4 = iStack_34; iVar4 != iStack_30; iVar4 = iVar4 + 0xc) {
    FUN_006332c0();
  }
  piVar2 = *(int **)(param_1 + 0x70);
  while (piVar2 != (int *)(param_1 + 0x6c)) {
    if (((piVar2[5] & 1U) == 0) || (((uint)piVar2[5] >> 1 & 1) == 0)) {
      *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
      piVar3 = eastl_RBTreeIncrement(piVar2);
      RBTreeErase(piVar2,(int *)(param_1 + 0x6c));
      FUN_00f47380((int)piVar2);
      piVar2 = piVar3;
    }
    else {
      piVar2 = eastl_RBTreeIncrement(piVar2);
    }
  }
  uVar1 = *(undefined4 *)(param_1 + 0x7c);
  ppuStack_20 = &PTR_FUN_013eb394;
  if ((iStack_34 != 0) && (*(int *)(iStack_34 + -4) != 0)) {
    FUN_00f47380(iStack_34);
  }
  return uVar1;
}
#undef iStack_34
#undef iStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef ppuStack_20
#undef ppuStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8

// FUN_006338a0 @ 0x006338a0 (SporeApp(V2).c:295346) [frame, vcall_this]
void FUN_006338a0(int param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
  
  local_14 = param_1;
  FUN_00633760(param_1);
  piVar5 = *(int **)(param_1 + 0x70);
  local_1c = 0;
  if (piVar5 != (int *)(param_1 + 0x6c)) {
    do {
      if (0x62 < local_1c) {
        return;
      }
      piVar4 = (int *)DoAllocateBuckets_e68c90(0x3c,"Editor",0);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4[1] = 0;
        *piVar4 = (int)&PTR_FUN_013fe518;
        piVar4[4] = 0;
        piVar4[5] = 0;
        piVar4[6] = 0;
        piVar4[8] = (int)&_Src_01667bac;
        piVar4[9] = (int)&_Src_01667bac;
        piVar4[10] = (int)&DAT_01667bae;
        piVar4[0xc] = 0;
        piVar4[0xd] = 0;
      }
      piVar4[7] = piVar5[4];
      local_10 = piVar5[5];
      iVar1 = piVar5[8];
      iVar2 = piVar5[7];
      piVar4[4] = piVar5[6];
      piVar4[5] = iVar2;
      piVar4[6] = iVar1;
      *(undefined1 *)(piVar4 + 0xe) = 0;
      iVar1 = piVar4[0xc];
      if (iVar1 != 0) {
        piVar4[0xc] = 0;
        FUN_00690120(iVar1);
      }
      iVar1 = piVar4[0xd];
      if (iVar1 != 0) {
        piVar4[0xd] = 0;
        FUN_00690120(iVar1);
      }
      *(undefined1 *)((int)piVar4 + 0x39) = 0;
      local_18 = piVar4;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      piVar3 = *(int **)(local_14 + 8);
      if (piVar3 < *(int **)(local_14 + 0xc)) {
        *(int **)(local_14 + 8) = piVar3 + 1;
        if (piVar3 != (int *)0x0) {
          *piVar3 = (int)piVar4;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      else {
        FUN_005c8480((void *)(local_14 + 4),piVar3,(int *)&local_18);
        piVar4 = local_18;
      }
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
      piVar5 = eastl_RBTreeIncrement(piVar5);
      local_1c = local_1c + 1;
    } while (piVar5 != (int *)(local_14 + 0x6c));
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_006339e0 @ 0x006339e0 (SporeApp(V2).c:295429) [frame, vcall_this]
void FUN_006339e0(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  uint *this_00;
  int *piVar3;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *(int *)((int)this + 0x24) = param_1;
  *(undefined4 *)((int)this + 0x1c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x50) = 0;
  FUN_006338a0((int)this);
  local_8 = 0x40a00000;
  local_4 = 0xc1700000;
  piVar3 = (int *)((int)this + 0xe90);
  param_1 = 5;
  do {
    piVar2 = (int *)FUN_009512c0();
    this_00 = FUN_009512d0(0x68,4,"UI/Tooltip",piVar2);
    if (this_00 == (uint *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_00835e30(this_00,L"Tooltips",0x3754e6c,L"***PLACEHOLDER***",&local_8,0,
                            (short *)&DAT_013fe4c4,0);
    }
    piVar1 = (int *)*piVar3;
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *piVar3 = (int)piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar3[7] = 0;
    piVar3 = piVar3 + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  *(undefined4 *)((int)this + 0xea8) = 0;
  return;
}
#undef local_8
#undef local_4

// FUN_00633ac0 @ 0x00633ac0 (SporeApp(V2).c:295477) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00633ac0_ghidra(void *this, int *param_1, int param_2, int param_3, undefined4 *param_4, uint param_5_)
{
  GHIDRA_FRAME(0x20);
  undefined1 param_5 = (undefined1)param_5_;
  extern uint LAB_00633890();
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *unaff_retaddr;
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  iVar5 = param_2;
  piVar4 = param_1;
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  if (((*param_1 == 0) && (param_1[2] == 0)) && (param_1[1] == 0)) {
    FUN_00631e50();
    local_20 = &_Src_01667bac;
    local_1c = &_Src_01667bac;
    local_18 = &DAT_01667bae;
    FUN_0041e050(&local_20,L"CRE_%s-%08x_sml.jpg");
    piVar2 = (int *)FUN_006b1f90();
    (**(code **)(*piVar2 + 0x68))((void *)(piVar2), local_20,piVar4);
    if ((2 < (int)((int)local_18 - (int)local_20 & 0xfffffffeU)) && (local_20 != (undefined *)0x0))
    {
      FUN_00f47380((int)local_20);
    }
  }
  piVar3 = (int *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
  piVar2 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    *piVar3 = (int)&PTR_purecall_013f1ab0;
    piVar3[1] = (int)&PTR_FUN_013ef094;
    LOCK();
    piVar3[2] = 0;
    UNLOCK();
    *piVar3 = (int)&PTR_FUN_014906dc;
    piVar3[1] = (int)&PTR_LAB_014188c0;
    piVar3[3] = 0;
    piVar3[4] = 0;
    piVar3[5] = 0;
    piVar3[6] = 0;
    piVar3[7] = 0;
    piVar3[8] = 0;
    piVar3[10] = 0;
    piVar3[0xb] = 0;
    *(undefined1 *)(piVar3 + 9) = 0;
    (**(code **)*piVar3)((void *)(piVar3));
    piVar2 = piVar3;
  }
  piVar2[3] = *piVar4;
  piVar2[4] = piVar4[1];
  piVar2[5] = piVar4[2];
  piVar2[6] = iVar5;
  piVar2[7] = param_3;
  piVar2[8] = (int)param_4;
  *(undefined1 *)(piVar2 + 9) = param_5;
  piVar2[10] = 0x476e786;
  piVar2[0xb] = *(int *)((int)this + 0xea8);
  piVar4 = (int *)FUN_0068f4d0();
  param_1 = (int *)0x0;
  (**(code **)(*piVar4 + 0x10))((void *)(piVar4), &param_1);
  *unaff_retaddr = &LAB_00633890;
  unaff_retaddr[1] = this;
  unaff_retaddr[6] = 4;
  FUN_0068f9b0(unaff_retaddr,piVar2);
  FUN_006909b0((int)unaff_retaddr);
  iVar5 = FUN_00630360(this,iVar5);
  puVar1 = *(undefined4 **)(iVar5 + 0x34);
  if (unaff_retaddr != puVar1) {
    param_4 = unaff_retaddr;
    if (unaff_retaddr != (undefined4 *)0x0) {
      FUN_0068f950((int)unaff_retaddr);
    }
    *(undefined4 **)(iVar5 + 0x34) = param_4;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00690120((int)puVar1);
    }
  }
  *(int *)((int)this + 0x50) = *(int *)((int)this + 0x50) + 1;
  if (unaff_retaddr != (undefined4 *)0x0) {
    FUN_00690120((int)unaff_retaddr);
  }
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  if ((2 < (int)((int)local_c - iStack_14 & 0xfffffffeU)) && (iStack_14 != 0)) {
    FUN_00f47380(iStack_14);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef iStack_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00633cc0 @ 0x00633cc0 (SporeApp(V2).c:295577) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_01523310
#define DAT_01523310 (*(int *)GIMG(0x1523310))
undefined4 FUN_00633cc0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  iVar1 = FUN_00630470((int)param_1);
  if (iVar1 != 0) {
    do {
      iVar2 = FUN_0068f970(iVar1);
    } while (iVar2 == 4);
  }
  uVar7 = 0;
  piVar6 = (int *)((int)param_1 + 0xe90);
  do {
    local_14[0] = 0x3eab260;
    local_14[1] = 0x3f15ea8;
    local_14[2] = 0x3f15ef8;
    local_14[3] = 0x3f6c0e8;
    local_14[4] = 0x3f6c188;
    piVar3 = FUN_00634dc0(*(void **)((int)param_1 + 0x24),local_14[uVar7]);
    if (piVar3 != (int *)0x0) {
      uVar5 = *(int *)((int)param_1 + 0x18) + uVar7;
      if ((uVar5 < (uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2)) &&
         (iVar1 = *(int *)(*(int *)((int)param_1 + 4) + uVar5 * 4), iVar1 != 0)) {
        local_14[0] = 0x3eab260;
        local_14[1] = 0x3f15ea8;
        local_14[2] = 0x3f15ef8;
        local_14[3] = 0x3f6c0e8;
        local_14[4] = 0x3f6c188;
        FUN_00635040(*(void **)((int)param_1 + 0x24),local_14[uVar7],0x583897c,
                     (int *)L"*ClickToEmail*",(undefined4 *)*piVar6);
        if (*(char *)(iVar1 + 0x39) == '\0') {
          piVar6[7] = *(int *)(iVar1 + 0x1c);
          FUN_00633ac0(param_1,(int *)(iVar1 + 0x10),*(int *)(iVar1 + 0x1c),uVar7,piVar3,0);
        }
        else {
          piVar4 = (int *)FUN_0067dd60();
          iVar1 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4), *(undefined4 *)(iVar1 + 0xc),DAT_01523310,0);
          piVar4 = (int *)FUN_0067dd60();
          (**(code **)(*piVar4 + 0x68))((void *)(piVar4), iVar1);
          piVar4 = FUN_006300d0(iVar1);
          if (piVar4 == (int *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            (**(code **)*piVar4)((void *)(piVar4));
          }
          FUN_008068d0(piVar3,(int)piVar4,0);
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
        }
      }
      else {
        piVar6[7] = 0;
        FUN_008068d0(piVar3,0,0);
        local_14[0] = 0x3eab260;
        local_14[1] = 0x3f15ea8;
        local_14[2] = 0x3f15ef8;
        local_14[3] = 0x3f6c0e8;
        local_14[4] = 0x3f6c188;
        FUN_00635290(*(void **)((int)param_1 + 0x24),local_14[uVar7],*piVar6);
      }
    }
    uVar7 = uVar7 + 1;
    piVar6 = piVar6 + 1;
  } while (uVar7 < 5);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef DAT_01523310
#define DAT_01523310 (*(undefined4 *)GIMG(0x1523310))

// FUN_00633ea0 @ 0x00633ea0 (SporeApp(V2).c:295656) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00633ea0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe0;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *unaff_ESI;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar1 = (int *)FUN_00634e40(*(void **)((int)param_1 + 0x24),0x3ffb8cc);
  if (piVar1 != (int *)0x0) {
    if (((uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2) <=
         *(uint *)((int)param_1 + 0x1c)) ||
       (iVar3 = *(int *)(*(int *)((int)param_1 + 4) + *(uint *)((int)param_1 + 0x1c) * 4),
       iVar3 == 0)) {
      local_c[0] = 0.0;
      local_c[1] = 0.0;
      local_c[2] = 0.0;
      FUN_00807bb0(piVar1,local_c,0);
      return;
    }
    if (*(char *)(iVar3 + 0x39) == '\0') {
      FUN_00633ac0(param_1,(int *)(iVar3 + 0x10),*(int *)(iVar3 + 0x1c),5,piVar1,1);
    }
    else {
      piVar2 = (int *)FUN_0067dd60();
      iVar3 = (**(code **)(*piVar2 + 0x20))
                        ((void *)(piVar2), *(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 8),0);
      piVar2 = (int *)FUN_0067dd60();
      (**(code **)(*piVar2 + 0x68))((void *)(piVar2), iVar3);
      piVar2 = FUN_006300d0(iVar3);
      FUN_00b5f950(&stack0xffffffe0,piVar2);
      FUN_008068d0(piVar1,(int)unaff_ESI,0xffffffff);
      if (unaff_ESI != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00633f45. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
        return;
      }
    }
  }
  return;
}
#undef local_c

// FUN_00633f90 @ 0x00633f90 (SporeApp(V2).c:295702) [ci_lift, vcall_this]
void FUN_00633f90_ghidra(void *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  switch(*(undefined4 *)((int)param_1 + 0xe74)) {
  case 0: ;
    iVar3 = 0x447a553;
    FUN_00632c60(param_1);
    break;
  case 1: ;
    iVar3 = 0x4479851;
    FUN_00632ba0(param_1);
    break;
  case 2: ;
    iVar3 = 0x447a54c;
    FUN_00632ce0(param_1);
    break;
  case 3: ;
    iVar3 = 0x4479848;
    FUN_00632c00(param_1);
  }
  iVar1 = FUN_00631b30();
  *(int *)((int)param_1 + 0xea4) = iVar1;
  FUN_00633cc0(param_1);
  FUN_00630d10((int)param_1);
  FUN_00633ea0(param_1);
  piVar2 = (int *)SP_MessageServer();
  if ((piVar2 != (int *)0x0) && (iVar3 != 0)) {
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), iVar3,0,0);
  }
  return;
}

// FUN_00634030 @ 0x00634030 (SporeApp(V2).c:295741) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00634030_ghidra(void *param_1)
{
  int iVar1;
  uint uVar2;
  
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)param_1 + 0x74));
  iVar1 = (int)param_1 + 0x6c;
  *(int *)((int)param_1 + 0x70) = iVar1;
  *(undefined4 *)((int)param_1 + 0x74) = 0;
  *(undefined1 *)((int)param_1 + 0x78) = 0;
  *(undefined4 *)((int)param_1 + 0x7c) = 0;
  *(int *)iVar1 = iVar1;
  uVar2 = *(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2;
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    FUN_006320d0(param_1,uVar2,'\0');
  }
  FUN_006338a0((int)param_1);
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  FUN_00633cc0(param_1);
  FUN_00630d10((int)param_1);
  if (*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2 == 0) {
    return (undefined4)FUN_00635760(*(void **)((int)param_1 + 0x24),0x4463e78);
  }
  return (undefined4)FUN_00635760(*(void **)((int)param_1 + 0x24),0x4463e78);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006340c0 @ 0x006340c0 (SporeApp(V2).c:295772) [vcall_this]
undefined4 FUN_006340c0(void *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)SP_MessageServer();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1,0x4235e47);
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1,0x476e786);
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1,0x41a218d);
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1,0x4755bcf);
  }
  iVar2 = FUN_00631b30();
  *(int *)((int)param_1 + 0xea4) = iVar2;
  FUN_00630d10((int)param_1);
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  FUN_00633cc0(param_1);
  uVar3 = FUN_00630d10((int)param_1);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00634140 @ 0x00634140 (SporeApp(V2).c:295797) [ci_lift, code_label, vcall_this]
#undef DAT_01523310
#define DAT_01523310 (*(int *)GIMG(0x1523310))
undefined4 FUN_00634140_ghidra(void *this, uint param_1, int param_2)
{
  extern uint LAB_0063420f();
  extern uint LAB_0063427a();
  extern uint LAB_00634292();
  int iVar1;
  int *piVar2;
  uint3 uVar7;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  bool bVar8;
  
  uVar7 = (uint3)(param_1 >> 8);
  if (param_1 < 0x4755bd0) {
    if ((param_1 == 0x4755bcf) || (param_1 == 0x41a218d)) {
      *(int *)((int)this + 0xea4) = *(int *)((int)this + 0xea4) + 1;
      return (uint)uVar7 << 8;
    }
    if (param_1 == 0x4235e47) {
      iVar6 = *(int *)((int)this + 0xe70);
      *(int *)((int)this + 0x50) = *(int *)((int)this + 0x50) + -1;
      *(int *)((int)this + 0xe70) = iVar6 + 1;
      iVar1 = *(int *)((int)this + iVar6 * 0x24 + 0xa4);
      param_2 = FUN_006329b0(this,iVar6,iVar1,DAT_01523310);
      if ((char)param_2 != '\0') {
        FUN_00632900(this,iVar1,0x417b3bc);
        FUN_00630d10((int)this);
        param_2 = FUN_00633cc0(this);
      }
      if (*(int *)((int)this + 0x50) == 0) {
        FUN_00635760(*(void **)((int)this + 0x24),0x410cf00);
        FUN_00635760(*(void **)((int)this + 0x24),0x41a30c0);
        uVar3 = FUN_00634ef0(*(void **)((int)this + 0x24),0x3a8ede4);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      goto LAB_00634372;
    }
LAB_0063420f: ;
    return (uint)uVar7 << 8;
  }
  if (param_1 != 0x476e786) goto LAB_0063420f;
  if (*(int *)((int)this + 0xea8) == *(int *)(param_2 + 0x20)) {
    *(int *)((int)this + 0x50) = *(int *)((int)this + 0x50) + -1;
    bVar8 = *(int *)(param_2 + 0x10) == 0;
    piVar2 = *(int **)(param_2 + 0x18);
    iVar6 = *(int *)(param_2 + 8);
    param_2 = iVar6 * 9;
    iVar1 = *(int *)((int)this + iVar6 * 0x24 + 0xa4);
    if (!((bVar8) && (*(int *)((int)this + iVar6 * 4 + 0xeac) != iVar1))) {
      iVar4 = FUN_00630360(this,iVar1);
      if (iVar4 == 0) {
        GHIDRA_PART(uchar, param_1, 0) = '\0';
    LAB_0063427a: ;
        param_2 = FUN_006329b0(this,iVar6,iVar1,DAT_01523310);
        if ((char)param_2 != '\0') goto LAB_00634292;
      }
      else {
        GHIDRA_PART(uchar, param_1, 0) = *(char *)(iVar4 + 0x39);
        if ((char)param_1 == '\0') goto LAB_0063427a;
    LAB_00634292: ;
        FUN_00632900(this,iVar1,0x417b3bc);
        FUN_00630d10((int)this);
        piVar5 = (int *)FUN_0067dd60();
        iVar6 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5), iVar1,DAT_01523310,0);
        piVar5 = (int *)FUN_0067dd60();
        (**(code **)(*piVar5 + 0x68))((void *)(piVar5), iVar6);
        piVar5 = FUN_006300d0(iVar6);
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        param_2 = FUN_008068d0(piVar2,(int)piVar5,0);
        if ((char)param_1 == '\0') {
          LOCK();
          *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + 1;
          UNLOCK();
          if (bVar8) {
            param_2 = FUN_00632ab0(this,iVar1);
          }
          else {
            param_2 = FUN_00630360(this,iVar1);
            *(int *)((int)this + 0xe8c) = param_2;
          }
        }
        if (piVar5 != (int *)0x0) {
          param_2 = (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      if (*(int *)((int)this + 0x50) == 0) {
        FUN_00635760(*(void **)((int)this + 0x24),0x410cf00);
        FUN_00635760(*(void **)((int)this + 0x24),0x41a30c0);
        param_2 = FUN_00634ef0(*(void **)((int)this + 0x24),0x3a8ede4);
      }
    }
  }
LAB_00634372: ;
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}
#undef DAT_01523310
#define DAT_01523310 (*(undefined4 *)GIMG(0x1523310))

// FUN_00634380 @ 0x00634380 (SporeApp(V2).c:295895)
void FUN_00634380(void *this, uint param_1)
{
  int iVar1;
  
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x74));
  iVar1 = (int)this + 0x6c;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x70) = iVar1;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined1 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  iVar1 = FUN_00631b30();
  if (iVar1 != *(int *)((int)this + 0xea4)) {
    *(int *)((int)this + 0xea4) = iVar1;
    FUN_00634030(this);
  }
  if (param_1 < (uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2)) {
    *(uint *)((int)this + 0x1c) = param_1;
    FUN_00630f20((int)this);
  }
  return;
}

// FUN_00cad880 @ 0x00cad880 (SporeApp(V2).c:1397463) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef PTR_s_water_01565b2c
#define PTR_s_water_01565b2c (*(undefined * *)GIMG(0x1565b2c))
void FUN_00cad880_ghidra(void *this, float *param_1, double param_2_)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  undefined4 stack0xffffffd4;
  float *pfVar1;
  void *pvVar2;
  undefined *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined **ppuVar7;
  char cVar8;
  float10 fVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar5 = (int *)((int)this + -0x34);
  FUN_00ca72a0((int)piVar5);
  pfVar1 = (float *)(**(code **)(*(int *)this + 0x2c))((void *)(this));
  fStack_18 = *pfVar1;
  fStack_14 = pfVar1[1];
  fStack_10 = pfVar1[2];
  if (*(int *)((int)this + 0xae8) == 2) {
    pfVar1 = &fStack_18;
    pfVar12 = afStack_c;
    pvVar2 = (void *)FUN_00b3d350();
    pfVar1 = (float *)FUN_00b81630(pvVar2,pfVar12,pfVar1);
    fStack_18 = *pfVar1;
    fStack_14 = pfVar1[1];
    fStack_10 = pfVar1[2];
  }
  fStack_24 = *param_1;
  fStack_20 = param_1[1];
  fStack_1c = param_1[2];
  *(float *)((int)this + 0x1a8) = fStack_18;
  *(float *)((int)this + 0x1ac) = fStack_14;
  *(float *)((int)this + 0x1b4) = fStack_24;
  *(float *)((int)this + 0xd00) = fStack_24;
  *(float *)((int)this + 0x1b0) = fStack_10;
  *(float *)((int)this + 0x1b8) = fStack_20;
  *(float *)((int)this + 0xd04) = fStack_20;
  *(float *)((int)this + 0x1bc) = fStack_1c;
  *(undefined4 *)((int)this + 0x1c4) = 0;
  *(undefined4 *)((int)this + 0x1c0) = 0;
  *(undefined4 *)((int)this + 0xcfc) = 0;
  *(float *)((int)this + 0xd08) = fStack_1c;
  puVar3 = FUN_00ca0170(piVar5,&fStack_24);
  if ((char)puVar3 == '\0') {
    (**(code **)(*(int *)this + 0xe0))((void *)(this), &fStack_24,param_2,0x40000000,0);
    return;
  }
  if (*(int *)((int)this + 0xb94) == 2) {
    uVar4 = FUN_00cac740(piVar5,fStack_24,fStack_20,fStack_1c,0.0,param_2);
    if ((char)uVar4 != '\0') {
      iVar6 = *(int *)this;
      uVar4 = 0;
      fVar9 = FUN_00c9f380((int)piVar5);
      (**(code **)(iVar6 + 0xc4))((float)fVar9,uVar4);
      return;
    }
  }
  *(undefined4 *)((int)this + 0x270) = 4;
  if (piVar5 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x17f243b);
    if (piVar5 != (int *)0x0) {
      FUN_01021300();
      (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
    }
  }
  if (*(int *)((int)this + 0xae8) == 1) {
    ppuVar7 = &PTR_s_water_01565b2c;
  }
  else if (*(int *)((int)this + 0xae8) == 2) {
    ppuVar7 = &PTR_DAT_01565b40;
  }
  else {
    ppuVar7 = &PTR_s_landAvoidCities_01565b54;
  }
  (**(code **)(*(int *)this + 0xc4))((void *)(this), 0,0);
  if (this == (void *)0x34) {
    iVar6 = 0;
  }
  else {
    iVar6 = (int)this + 0xd4;
  }
  cVar8 = *(int *)((int)this + 0xb94) == 1;
  iVar11 = *(int *)((int)this + 0xcf0);
  iVar10 = (int)this + 0x4b8;
  piVar5 = (int *)&stack0xffffffd4;
  pfVar1 = &fStack_20;
  pvVar2 = (void *)FUN_00b3d290();
  CAStar_findPathFast(pvVar2,(int *)ppuVar7,(int *)pfVar1,piVar5,iVar10,iVar6,cVar8,iVar11);
  *(undefined4 *)((int)this + 0xb94) = 0;
  FUN_00bc3110((int)this + 0xb6c);
  return;
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c
#undef PTR_s_water_01565b2c
#define PTR_s_water_01565b2c (*(undefined * *)GIMG(0x1565b2c))
