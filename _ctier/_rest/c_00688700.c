/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00688700 @ 0x00688700 (SporeApp(V2).c:357420)
undefined4 * FUN_00688700(void *this, undefined4 *param_1)
{
  undefined4 *this_00;
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = *param_1;
  this_00 = (undefined4 *)((int)this + 4);
  *this_00 = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  _Src = (void *)param_1[1];
  iVar2 = param_1[2] - (int)_Src >> 1;
  FUN_00429760(this_00,iVar2 + 1);
  _Dst = (void *)*this_00;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 8) = puVar1;
  *puVar1 = 0;
  return this;
}

// FUN_00688760 @ 0x00688760 (SporeApp(V2).c:357449)
undefined4 * FUN_00688760(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *this_00;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined2 *puVar1;
  int iVar2;
  
  *(undefined4 *)this = *param_1;
  this_00 = (undefined4 *)((int)this + 4);
  *this_00 = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  _Src = (void *)*param_2;
  iVar2 = param_2[1] - (int)_Src >> 1;
  FUN_00429760(this_00,iVar2 + 1);
  _Dst = (void *)*this_00;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)((int)_Dst + _Size);
  *(undefined2 **)((int)this + 8) = puVar1;
  *puVar1 = 0;
  return this;
}

// FUN_006887c0 @ 0x006887c0 (SporeApp(V2).c:357478) [code_label, regvars]
int FUN_006887c0(undefined4 *param_1)
{
  extern uint LAB_0120c9f4();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c9f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = DoAllocateBuckets_e68c90(0x24,&DAT_013ebc58,0);
  local_4 = 0;
  if ((void *)(iVar1 + 0x10) != (void *)0x0) {
    FUN_00688700((void *)(iVar1 + 0x10),param_1);
  }
  ExceptionList = local_c;
  return iVar1;
}

// FUN_00688830 @ 0x00688830 (SporeApp(V2).c:357501) [frame]
undefined4 FUN_00688830(undefined4 param_1, undefined **param_2)
{
  GHIDRA_FRAME(0x8);
  undefined **ppuVar1;
#define local_4 GHIDRA_FVAR(undefined **, 0x4)
  
  sym_1_find_5c3d00(&DAT_0152ba34,(int *)&local_4,&param_1);
  if (local_4 != &PTR_LOOP_0152ba38) {
    ppuVar1 = local_4 + 5;
    if (ppuVar1 != param_2) {
      ppuVar1 = (undefined **)FUN_00423650(param_2,*ppuVar1,(undefined2 *)local_4[6]);
    }
    return CONCAT31((int3)((uint)ppuVar1 >> 8),1);
  }
  return 0x152ba00;
}
#undef local_4

// FUN_00688870 @ 0x00688870 (SporeApp(V2).c:357520)
void FUN_00688870(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)FUN_006887c0(param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_006888d0 @ 0x006888d0 (SporeApp(V2).c:357543) [ci_lift, unknown_ret]
undefined4 FUN_006888d0_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar5 = true;
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      piVar4 = piVar2;
      bVar5 = *param_2 < (uint)piVar4[4];
      if (bVar5) {
        piVar2 = (int *)piVar4[1];
      }
      else {
        piVar2 = (int *)*piVar4;
      }
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = piVar4;
  if (bVar5) {
    if (piVar4 == *(int **)((int)this + 8)) {
      if ((piVar4 == piVar1) || (local_4 = 1, *param_2 < (uint)piVar4[4])) {
        local_4 = 0;
      }
      piVar2 = (int *)FUN_006887c0(param_2);
      eastl_RBTreeInsert(piVar2,piVar4,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar2;
      *(undefined1 *)(param_1 + 1) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    piVar2 = eastl_RBTreeDecrement(piVar4);
  }
  if ((uint)piVar2[4] < *param_2) {
    if ((piVar4 == piVar1) || (*param_2 < (uint)piVar4[4])) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    piVar2 = (int *)FUN_006887c0(param_2);
    eastl_RBTreeInsert(piVar2,piVar4,piVar1,iVar3);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar2;
    *(undefined1 *)(param_1 + 1) = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006889e0 @ 0x006889e0 (SporeApp(V2).c:357605) [ci_lift, frame]
undefined4 * FUN_006889e0_ghidra(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  puVar3 = param_3;
  piVar4 = *(int **)((int)this + 4);
  piVar1 = (int *)((int)this + 4);
  if ((param_2 == piVar4) || (param_2 == piVar1)) {
    if ((*(int *)((int)this + 0x14) == 0) || (uVar2 = *param_3, uVar2 <= (uint)piVar4[4]))
    goto LAB_00688aa4;
    if ((piVar4 == piVar1) || (param_3 = (uint *)&DAT_00000001, uVar2 < (uint)piVar4[4])) {
      param_3 = (uint *)0x0;
    }
    piVar5 = (int *)FUN_006887c0(puVar3);
  }
  else {
    piVar4 = eastl_RBTreeIncrement(param_2);
    if ((*param_3 <= (uint)param_2[4]) || ((uint)piVar4[4] <= *param_3)) {
LAB_00688aa4: ;
      FUN_006888d0(this,local_8,param_3);
      *param_1 = local_8[0];
      return param_1;
    }
    if (*param_2 == 0) {
      FUN_00688870(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
    piVar5 = (int *)FUN_006887c0(param_3);
    param_3 = (uint *)0x0;
  }
  eastl_RBTreeInsert(piVar5,piVar4,piVar1,(int)param_3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar5;
  return param_1;
}
#undef local_8

// FUN_00688ad0 @ 0x00688ad0 (SporeApp(V2).c:357649) [ci_lift, code_label, frame, regvars]
int * FUN_00688ad0_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0120cc00();
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define local_20 GHIDRA_FARR(undefined1, [4], 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120cc00;
  local_c = ExceptionList;
  puVar3 = (uint *)((int)this + 4);
  puVar4 = puVar3;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar1 = *(uint **)((int)this + 0xc);
    do {
      if (puVar1[4] < *param_1) {
        puVar2 = (uint *)*puVar1;
      }
      else {
        puVar2 = (uint *)puVar1[1];
        puVar4 = puVar1;
      }
      puVar1 = puVar2;
    } while (puVar2 != (uint *)0x0);
  }
  if ((puVar4 == puVar3) || (*param_1 < puVar4[4])) {
    local_30 = &_Src_01667bac;
    local_2c = &_Src_01667bac;
    local_28 = &DAT_01667bae;
    local_4 = 0;
    ExceptionList = &local_c;
    puVar3 = FUN_00688760(local_20,param_1,&local_30);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    FUN_006889e0(this,&param_1,(int *)puVar4,puVar3);
    puVar4 = param_1;
    if ((2 < (int)(local_14 - local_1c & 0xfffffffeU)) && (local_1c != 0)) {
      FUN_00f47380(local_1c);
    }
  }
  ExceptionList = local_c;
  return (int *)(puVar4 + 5);
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00688cd0 @ 0x00688cd0 (SporeApp(V2).c:357773) [frame]
int FUN_00688cd0(void)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = 0xa0214a;
  piVar1 = FUN_00688ad0(&DAT_0152ba34,&local_4);
  return *piVar1;
}
#undef local_4

// FUN_00688cf0 @ 0x00688cf0 (SporeApp(V2).c:357786) [frame]
int FUN_00688cf0(void)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = 0xa02150;
  piVar1 = FUN_00688ad0(&DAT_0152ba34,&local_4);
  return *piVar1;
}
#undef local_4

// FUN_00688d10 @ 0x00688d10 (SporeApp(V2).c:357799)
undefined4 FUN_00688d10(int param_1)
{
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  return *(undefined4 *)(param_1 + 0x18);
}

// FUN_00688d20 @ 0x00688d20 (SporeApp(V2).c:357808) [vcall_this]
int FUN_00688d20(undefined4 *param_1)
{
  int iVar1;
  
  if (1 < (uint)param_1[6]) {
    iVar1 = param_1[6] - 1;
    param_1[6] = iVar1;
    return iVar1;
  }
  FUN_006bb820((int)param_1);
  (**(code **)*param_1)((void *)(param_1), 1);
  return 0;
}

// FUN_00688d50 @ 0x00688d50 (SporeApp(V2).c:357825) [code_label, regvars, vcall_this]
void FUN_00688d50(int param_1)
{
  extern uint LAB_01216cda();
  void *pvVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216cda;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  pvVar1 = (void *)DoAllocateBuckets_e68c90(0x20,&DAT_013ebc58,0);
  local_4 = 0;
  if (pvVar1 == (void *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_006bbc90(pvVar1,param_1);
  }
  local_4 = 0xffffffff;
  piVar3 = (int *)SP_MessageServer();
  pvVar1 = (void *)0x0;
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x24ce124,puVar2);
  ExceptionList = pvVar1;
  return;
}

// FUN_00688dd0 @ 0x00688dd0 (SporeApp(V2).c:357857) [code_label, regvars, vcall_this]
void FUN_00688dd0(int param_1)
{
  extern uint LAB_01216cda();
  void *pvVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216cda;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  pvVar1 = (void *)DoAllocateBuckets_e68c90(0x20,&DAT_013ebc58,0);
  local_4 = 0;
  if (pvVar1 == (void *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_006bbc90(pvVar1,param_1);
  }
  local_4 = 0xffffffff;
  piVar3 = (int *)SP_MessageServer();
  pvVar1 = (void *)0x0;
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x411e1e8d,puVar2);
  ExceptionList = pvVar1;
  return;
}

// FUN_00688e50 @ 0x00688e50 (SporeApp(V2).c:357889) [code_label, regvars, vcall_this]
void FUN_00688e50(int param_1)
{
  extern uint LAB_01216cda();
  void *pvVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216cda;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  pvVar1 = (void *)DoAllocateBuckets_e68c90(0x20,&DAT_013ebc58,0);
  local_4 = 0;
  if (pvVar1 == (void *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_006bbc90(pvVar1,param_1);
  }
  local_4 = 0xffffffff;
  piVar3 = (int *)SP_MessageServer();
  pvVar1 = (void *)0x0;
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x24ce123,puVar2);
  ExceptionList = pvVar1;
  return;
}

// SP_cOSFileDropNotificationMessage_GetFilePath @ 0x00688ed0 (SporeApp(V2).c:357921)
undefined4 SP_cOSFileDropNotificationMessage_GetFilePath(void *this, uint param_1)
{
  if (param_1 < (uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 4)) {
    return *(undefined4 *)(param_1 * 0x10 + *(int *)((int)this + 4));
  }
  return 0;
}

// FUN_00688f00 @ 0x00688f00 (SporeApp(V2).c:357932) [code_label, regvars]
undefined4 * FUN_00688f00(undefined4 *param_1, int *param_2, int *param_3)
{
  extern uint LAB_0120c7d9();
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c7d9;
  local_c = ExceptionList;
  iVar1 = param_3[1];
  iVar2 = *param_3;
  iVar3 = param_2[1];
  iVar4 = *param_2;
  local_4 = 0;
  ExceptionList = &local_c;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00429760(param_1,(iVar3 - iVar4 >> 1) + (iVar1 - iVar2 >> 1) + 1);
  *(undefined2 *)param_1[1] = 0;
  local_4 = 0;
  FUN_00429580(param_1,(undefined2 *)*param_2,(undefined2 *)param_2[1]);
  FUN_00429580(param_1,(undefined2 *)*param_3,(undefined2 *)param_3[1]);
  ExceptionList = local_c;
  return param_1;
}

// SP_SetFPUPrecision @ 0x006894d0 (SporeApp(V2).c:358202)
void SP_SetFPUPrecision(void)
{
  return;
}

// FUN_00689560 @ 0x00689560 (SporeApp(V2).c:358221)
void FUN_00689560(void)
{
  return;
}

// FUN_00689590 @ 0x00689590 (SporeApp(V2).c:358229) [regvars]
ushort FUN_00689590(void)
{
  ushort in_FPUControlWord;
  
  return ~in_FPUControlWord & 0x3f;
}

// FUN_006895c0 @ 0x006895c0 (SporeApp(V2).c:358247)
#undef DAT_015ff660
#define DAT_015ff660 (*(int * *)GIMG(0x15ff660))
undefined4 FUN_006895c0(undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = DAT_015ff660;
  DAT_015ff660 = param_1;
  return uVar1;
}
#undef DAT_015ff660
#define DAT_015ff660 (*(undefined4 *)GIMG(0x15ff660))

// FUN_00689810 @ 0x00689810 (SporeApp(V2).c:358333) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_00689810_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120c8e3();
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_0120c8e3;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_014032cc;
  local_4 = 1;
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  local_4 = local_4 & 0xffffff00;
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00689880 @ 0x00689880 (SporeApp(V2).c:358359) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_00689880_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120c924();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c924;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_014032e8;
  param_1[1] = &PTR_LAB_014032e4;
  local_4 = 4;
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 3;
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_00689810(param_1 + 4);
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00689920 @ 0x00689920 (SporeApp(V2).c:358393) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_00689920_ghidra(int *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = (**(code **)(*param_1 + 0x18))((void *)(param_1));
  piVar1 = (int *)param_1[0xe];
  if (piVar1 != (int *)0x0) {
    param_1[0xe] = 0;
    uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0xf];
  if (piVar1 != (int *)0x0) {
    param_1[0xf] = 0;
    uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    uVar2 = (**(code **)(*(int *)param_1[0x10] + 0x14))();
    piVar1 = (int *)param_1[0x10];
    if (piVar1 != (int *)0x0) {
      param_1[0x10] = 0;
      uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00689980 @ 0x00689980 (SporeApp(V2).c:358423) [vcall_this]
undefined4 FUN_00689980(int param_1)
{
  undefined4 uVar1;
  
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (*(int **)(param_1 + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0x14))((void *)(*(int *)(param_1 + 0x30)), 0);
  }
  if (*(int **)(param_1 + 0x34) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x34) + 0x14))((void *)(*(int *)(param_1 + 0x34)), 0);
  }
  (**(code **)(**(int **)(param_1 + 0x38) + 0x14))((void *)(*(int *)(param_1 + 0x38)), 0);
  uVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x14))((void *)(*(int *)(param_1 + 0x3c)), 0);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00689d20 @ 0x00689d20 (SporeApp(V2).c:358491)
undefined4 * FUN_00689d20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00689810(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00689d40 @ 0x00689d40 (SporeApp(V2).c:358503) [ci_lift, unknown_ret]
undefined4 FUN_00689d40_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_014032e8;
  param_1[1] = &PTR_LAB_014032e4;
  param_1[10] = 0;
  param_1[4] = &PTR_FUN_014032cc;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00689da0 @ 0x00689da0 (SporeApp(V2).c:358522)
undefined4 * FUN_00689da0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00689880(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00689e80 @ 0x00689e80 (SporeApp(V2).c:358572) [code_label, regvars]
void * FUN_00689e80(void *this, undefined4 *param_1)
{
  extern uint LAB_0120c988();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c988;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined2 *)((int)this + 0x10) = 0xb;
  local_4 = 0;
  *(undefined2 *)((int)this + 0x12) = 0x13;
  FUN_00542b80(this,param_1);
  ExceptionList = local_c;
  return this;
}

// FUN_00689ee0 @ 0x00689ee0 (SporeApp(V2).c:358592) [code_label, regvars]
undefined4 * FUN_00689ee0(void *this, undefined4 *param_1)
{
  extern uint LAB_0120c9ab();
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  size_t sVar4;
  undefined2 *puVar5;
  int iVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c9ab;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = *param_1;
  puVar1 = (undefined4 *)((int)this + 4);
  *puVar1 = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  pvVar2 = (void *)param_1[1];
  iVar6 = param_1[2] - (int)pvVar2 >> 1;
  FUN_00429760(puVar1,iVar6 + 1);
  pvVar3 = (void *)*puVar1;
  sVar4 = iVar6 * 2;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar5 = (undefined2 *)((int)pvVar3 + sVar4);
  *(undefined2 **)((int)this + 8) = puVar5;
  *puVar5 = 0;
  puVar1 = (undefined4 *)((int)this + 0x14);
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  local_4 = 0;
  pvVar2 = (void *)param_1[5];
  iVar6 = param_1[6] - (int)pvVar2 >> 1;
  FUN_00429760(puVar1,iVar6 + 1);
  pvVar3 = (void *)*puVar1;
  sVar4 = iVar6 * 2;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar5 = (undefined2 *)((int)pvVar3 + sVar4);
  *(undefined2 **)((int)this + 0x18) = puVar5;
  *puVar5 = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_0068a000 @ 0x0068a000 (SporeApp(V2).c:358643)
void FUN_0068a000(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if ((2 < (int)(*(int *)(param_1 + 0x1c) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 4);
  if ((2 < (int)(*(int *)(param_1 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_0068a040 @ 0x0068a040 (SporeApp(V2).c:358661) [ci_lift, frame]
int FUN_0068a040_ghidra(void *this, ushort *param_1)
{
  GHIDRA_FRAME(0x8);
  ushort uVar1;
  ushort *puVar2;
  ushort **ppuVar3;
  int iVar4;
  int *piVar5;
  ushort *puVar6;
  ushort *puVar7;
#define local_8 GHIDRA_FVAR(ushort *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar2 = param_1;
  piVar5 = *(int **)((int)this + 0xc);
  local_4 = (int *)((int)this + 8);
  if (piVar5 != (int *)((int)this + 8)) {
    do {
      uVar1 = *puVar2;
      puVar7 = puVar2;
      while (uVar1 != 0) {
        puVar7 = puVar7 + 1;
        uVar1 = *puVar7;
      }
      puVar6 = (ushort *)(piVar5[7] - piVar5[6] >> 1);
      puVar7 = (ushort *)(((int)puVar7 - (int)puVar2 >> 1) * 2 >> 1);
      local_8 = puVar6;
      ppuVar3 = &param_1;
      if ((int)puVar6 <= (int)puVar7) {
        ppuVar3 = &local_8;
      }
      param_1 = puVar7;
      iVar4 = FUN_00572930((ushort *)piVar5[6],puVar2,(int)*ppuVar3);
      if (((iVar4 == 0) && ((int)puVar7 <= (int)puVar6)) && ((int)puVar6 <= (int)puVar7)) {
        return piVar5[5];
      }
      piVar5 = eastl_RBTreeIncrement(piVar5);
    } while (piVar5 != local_4);
  }
  return 0;
}
#undef local_8
#undef local_4

// FUN_0068a0f0 @ 0x0068a0f0 (SporeApp(V2).c:358705)
void FUN_0068a0f0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_0068a0f0((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((*(byte *)(param_1 + 9) & 4) != 0) {
      FUN_0093db80(param_1 + 5,'\0');
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_0068a140 @ 0x0068a140 (SporeApp(V2).c:358724) [ci_lift, unknown_ret]
undefined4 FUN_0068a140_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar5 = true;
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      piVar4 = piVar2;
      bVar5 = *param_2 < (uint)piVar4[4];
      if (bVar5) {
        piVar2 = (int *)piVar4[1];
      }
      else {
        piVar2 = (int *)*piVar4;
      }
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = piVar4;
  if (bVar5) {
    if (piVar4 == *(int **)((int)this + 8)) {
      if ((piVar4 == piVar1) || (local_4 = 1, *param_2 < (uint)piVar4[4])) {
        local_4 = 0;
      }
      piVar2 = (int *)FUN_0067e610((int *)param_2);
      eastl_RBTreeInsert(piVar2,piVar4,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar2;
      *(undefined1 *)(param_1 + 1) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    piVar2 = eastl_RBTreeDecrement(piVar4);
  }
  if ((uint)piVar2[4] < *param_2) {
    if ((piVar4 == piVar1) || (*param_2 < (uint)piVar4[4])) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    piVar2 = (int *)FUN_0067e610((int *)param_2);
    eastl_RBTreeInsert(piVar2,piVar4,piVar1,iVar3);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar2;
    *(undefined1 *)(param_1 + 1) = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0068a250 @ 0x0068a250 (SporeApp(V2).c:358786) [code_label, regvars]
int FUN_0068a250(undefined4 *param_1)
{
  extern uint LAB_0120c9f4();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c9f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = DoAllocateBuckets_e68c90(0x28,&DAT_013ebc58,0);
  local_4 = 0;
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    *(undefined2 *)(iVar1 + 0x24) = 0;
    *(undefined2 *)(iVar1 + 0x26) = 0;
    FUN_00542b80((void *)(iVar1 + 0x14),param_1 + 1);
  }
  ExceptionList = local_c;
  return iVar1;
}

// FUN_0068a2e0 @ 0x0068a2e0 (SporeApp(V2).c:358814) [code_label]
#undef _DAT_015ff8dc
#define _DAT_015ff8dc (*(undefined4 *)GIMG(0x15ff8dc))
undefined4 * FUN_0068a2e0(void)
{
  extern uint LAB_013beb80();
  if ((_DAT_015ff8dc & 1) == 0) {
    _DAT_015ff8dc = _DAT_015ff8dc | 1;
    DAT_015ff8cc = &_Src_01667bac;
    DAT_015ff8d0 = &_Src_01667bac;
    DAT_015ff8d4 = &DAT_01667bae;
    _atexit((_func_4879 *)&LAB_013beb80);
  }
  return &DAT_015ff8cc;
}
#undef _DAT_015ff8dc

// FUN_0068a460 @ 0x0068a460 (SporeApp(V2).c:358882) [ci_lift, code_label, frame, regvars]
int * FUN_0068a460_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120c9d0();
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined2 *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c9d0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_007c7a40(this,param_1);
  local_1c = &_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bae;
  local_4 = 1;
  FUN_00555c40(*(undefined4 **)this,param_1,&local_1c);
  *(int *)((int)this + 4) = param_1 * 0x10 + *(int *)this;
  ExceptionList = local_c;
  return this;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0068a4f0 @ 0x0068a4f0 (SporeApp(V2).c:358909)
undefined4 * FUN_0068a4f0(undefined4 *param_1)
{
  short sVar1;
  undefined4 *puVar2;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0x13) && (sVar1 != 0x10)) {
    puVar2 = FUN_0068a2e0();
    return puVar2;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined4 *)*param_1;
  }
  return (undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_0068a520 @ 0x0068a520 (SporeApp(V2).c:358928)
void FUN_0068a520(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)FUN_0068a250(param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_0068a580 @ 0x0068a580 (SporeApp(V2).c:358951) [code_label, regvars]
int FUN_0068a580(undefined4 *param_1)
{
  extern uint LAB_0120c9f4();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c9f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = DoAllocateBuckets_e68c90(0x38,&DAT_013ebc58,0);
  local_4 = 0;
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    FUN_00689ee0((void *)(iVar1 + 0x14),param_1 + 1);
  }
  ExceptionList = local_c;
  return iVar1;
}

// FUN_0068a600 @ 0x0068a600 (SporeApp(V2).c:358975) [ci_lift, unknown_ret]
undefined4 FUN_0068a600_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar5 = true;
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      piVar4 = piVar2;
      bVar5 = *param_2 < (uint)piVar4[4];
      if (bVar5) {
        piVar2 = (int *)piVar4[1];
      }
      else {
        piVar2 = (int *)*piVar4;
      }
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = piVar4;
  if (bVar5) {
    if (piVar4 == *(int **)((int)this + 8)) {
      if ((piVar4 == piVar1) || (local_4 = 1, *param_2 < (uint)piVar4[4])) {
        local_4 = 0;
      }
      piVar2 = (int *)FUN_0068a250(param_2);
      eastl_RBTreeInsert(piVar2,piVar4,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar2;
      *(undefined1 *)(param_1 + 1) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    piVar2 = eastl_RBTreeDecrement(piVar4);
  }
  if ((uint)piVar2[4] < *param_2) {
    if ((piVar4 == piVar1) || (*param_2 < (uint)piVar4[4])) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    piVar2 = (int *)FUN_0068a250(param_2);
    eastl_RBTreeInsert(piVar2,piVar4,piVar1,iVar3);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar2;
    *(undefined1 *)(param_1 + 1) = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0068a710 @ 0x0068a710 (SporeApp(V2).c:359037)
void FUN_0068a710(int param_1)
{
  FUN_0068a0f0(*(undefined4 **)(param_1 + 0xc));
  return;
}

// FUN_0068ad30 @ 0x0068ad30 (SporeApp(V2).c:359226)
void FUN_0068ad30(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01403310;
  param_1[1] = &PTR_LAB_0140330c;
  param_1[5] = 0;
  puVar1 = param_1 + 4;
  param_1[6] = 0;
  param_1[7] = 0;
  *puVar1 = puVar1;
  param_1[5] = puVar1;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)((int)param_1 + 0x3a) = 0;
  return;
}

// FUN_0068ad70 @ 0x0068ad70 (SporeApp(V2).c:359251)
undefined4 * FUN_0068ad70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0068a720(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0068af10 @ 0x0068af10 (SporeApp(V2).c:359263) [code_label, regvars, vcall_this]
undefined4 * FUN_0068af10(undefined4 *param_1)
{
  extern uint LAB_0120ca6e();
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120ca6e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01403354;
  param_1[1] = &PTR_LAB_01403350;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  local_4 = 2;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x3c,"App/cCommandParameterSet",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = &PTR_FUN_013ef094;
    puVar2[2] = 0;
    *puVar2 = &PTR_FUN_01403310;
    puVar2[1] = &PTR_LAB_0140330c;
    puVar1 = puVar2 + 4;
    puVar2[5] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    *puVar1 = puVar1;
    puVar2[5] = puVar1;
    puVar2[6] = 0;
    *(undefined1 *)(puVar2 + 7) = 0;
    puVar2[8] = 0;
    *(undefined2 *)(puVar2 + 0xe) = 0;
    *(undefined2 *)((int)puVar2 + 0x3a) = 0;
  }
  param_1[8] = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)((void *)(puVar2));
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_0068afe0 @ 0x0068afe0 (SporeApp(V2).c:359314)
undefined4 * FUN_0068afe0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0068a8d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0068b5b0 @ 0x0068b5b0 (SporeApp(V2).c:359440) [code_label, regvars, vcall_this]
undefined4 FUN_0068b5b0(int param_1)
{
  extern uint LAB_0120cafa();
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120cafa;
  pvStack_c = ExceptionList;
  piVar2 = *(int **)(param_1 + 0x38);
  ExceptionList = &pvStack_c;
  if (piVar2 == (int *)0x0) {
    ExceptionList = &pvStack_c;
    piVar2 = (int *)DoAllocateBuckets_e68c90(0x3c,"App/cCommandParameterSet",0);
    if (piVar2 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar2[1] = (int)&PTR_FUN_013ef094;
      piVar2[2] = 0;
      *piVar2 = (int)&PTR_FUN_01403310;
      piVar2[1] = (int)&PTR_LAB_0140330c;
      piVar4 = piVar2 + 4;
      piVar2[5] = 0;
      piVar2[6] = 0;
      piVar2[7] = 0;
      *piVar4 = (int)piVar4;
      piVar2[5] = (int)piVar4;
      piVar2[6] = 0;
      *(undefined1 *)(piVar2 + 7) = 0;
      piVar2[8] = 0;
      *(undefined2 *)(piVar2 + 0xe) = 0;
      *(undefined2 *)((int)piVar2 + 0x3a) = 0;
      piVar4 = piVar2;
    }
    piVar1 = *(int **)(param_1 + 0x38);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        piVar2 = (int *)(**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)(param_1 + 0x38) = piVar4;
      if (piVar1 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  if (*(int *)(param_1 + 0x3c) == 0) {
    piVar2 = (int *)DoAllocateBuckets_e68c90(0x3c,"App/cCommandParameterSet",0);
    if (piVar2 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar2[1] = (int)&PTR_FUN_013ef094;
      piVar2[2] = 0;
      *piVar2 = (int)&PTR_FUN_01403310;
      piVar2[1] = (int)&PTR_LAB_0140330c;
      piVar4 = piVar2 + 4;
      piVar2[5] = 0;
      piVar2[6] = 0;
      piVar2[7] = 0;
      *piVar4 = (int)piVar4;
      piVar2[5] = (int)piVar4;
      piVar2[6] = 0;
      *(undefined1 *)(piVar2 + 7) = 0;
      piVar2[8] = 0;
      *(undefined2 *)(piVar2 + 0xe) = 0;
      *(undefined2 *)((int)piVar2 + 0x3a) = 0;
      piVar4 = piVar2;
    }
    piVar1 = *(int **)(param_1 + 0x3c);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        piVar2 = (int *)(**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)(param_1 + 0x3c) = piVar4;
      if (piVar1 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  if (*(int *)(param_1 + 0x40) == 0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"App/cStringCommandGenerator",0);
    uStack_4 = 0;
    if (puVar3 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_0068af10(puVar3);
    }
    piVar4 = *(int **)(param_1 + 0x40);
    uStack_4 = 0xffffffff;
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x40) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x40) + 0x10))((void *)(*(int *)(param_1 + 0x40)));
  }
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}

// FUN_0068b760 @ 0x0068b760 (SporeApp(V2).c:359553) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_0068b760_ghidra(int *param_1)
{
  extern uint LAB_0120cb44();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120cb44;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar2 = (**(code **)(*param_1 + 0x48))((void *)(param_1));
  if (iVar2 == 0) {
    piVar5 = (int *)0x0;
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,"App/cMessageCommandDispatcher",0);
    uStack_4 = 0;
    if (puVar3 != (undefined4 *)0x0) {
      piVar5 = (int *)FUN_00689d40(puVar3);
    }
    piVar1 = (int *)param_1[9];
    uStack_4 = 0xffffffff;
    if (piVar5 != piVar1) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      param_1[9] = (int)piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    (**(code **)(*(int *)param_1[9] + 0x10))();
    (**(code **)(*param_1 + 0x4c))((void *)(param_1), param_1[9]);
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"App/cStringCommandGenerator",0);
  uStack_4 = 1;
  if (puVar3 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_0068af10(puVar3);
  }
  piVar1 = (int *)param_1[10];
  uStack_4 = 0xffffffff;
  if (piVar5 != piVar1) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    param_1[10] = (int)piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  (**(code **)(*(int *)param_1[10] + 0x10))();
  uVar4 = (**(code **)(*param_1 + 0x40))((void *)(param_1), param_1[10]);
  ExceptionList = puVar3;
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// FUN_0068b950 @ 0x0068b950 (SporeApp(V2).c:359618)
void FUN_0068b950(void *this, undefined4 *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar2 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  iVar1 = param_2[10];
  if ((2 < (int)(param_2[0xc] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_2[6];
  if ((2 < (int)(param_2[8] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00f47380((int)param_2);
  *param_1 = piVar2;
  return;
}

// FUN_0068b9d0 @ 0x0068b9d0 (SporeApp(V2).c:359642)
void FUN_0068b9d0(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_0068b9d0((undefined4 *)*param_1);
    iVar1 = param_1[10];
    puVar2 = (undefined4 *)param_1[1];
    if ((2 < (int)(param_1[0xc] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = param_1[6];
    if ((2 < (int)(param_1[8] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar2;
  }
  return;
}

// FUN_0068ba40 @ 0x0068ba40 (SporeApp(V2).c:359667)
void FUN_0068ba40(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar5 = true;
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      piVar4 = piVar2;
      bVar5 = *param_2 < (uint)piVar4[4];
      if (bVar5) {
        piVar2 = (int *)piVar4[1];
      }
      else {
        piVar2 = (int *)*piVar4;
      }
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = piVar4;
  if (bVar5) {
    if (piVar4 == *(int **)((int)this + 8)) {
      if ((piVar4 == piVar1) || (local_4 = 1, *param_2 < (uint)piVar4[4])) {
        local_4 = 0;
      }
      piVar2 = (int *)FUN_0068a580(param_2);
      eastl_RBTreeInsert(piVar2,piVar4,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar2;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    piVar2 = eastl_RBTreeDecrement(piVar4);
  }
  if ((uint)piVar2[4] < *param_2) {
    if ((piVar4 == piVar1) || (*param_2 < (uint)piVar4[4])) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    piVar2 = (int *)FUN_0068a580(param_2);
    eastl_RBTreeInsert(piVar2,piVar4,piVar1,iVar3);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar2;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}

// FUN_0068bb50 @ 0x0068bb50 (SporeApp(V2).c:359729) [ci_lift, frame]
undefined4 * FUN_0068bb50_ghidra(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  puVar3 = param_3;
  piVar4 = *(int **)((int)this + 4);
  piVar1 = (int *)((int)this + 4);
  if ((param_2 == piVar4) || (param_2 == piVar1)) {
    if ((*(int *)((int)this + 0x14) == 0) || (uVar2 = *param_3, uVar2 <= (uint)piVar4[4]))
    goto LAB_0068bc14;
    if ((piVar4 == piVar1) || (param_3 = (uint *)&DAT_00000001, uVar2 < (uint)piVar4[4])) {
      param_3 = (uint *)0x0;
    }
    piVar5 = (int *)FUN_0068a250(puVar3);
  }
  else {
    piVar4 = eastl_RBTreeIncrement(param_2);
    if ((*param_3 <= (uint)param_2[4]) || ((uint)piVar4[4] <= *param_3)) {
LAB_0068bc14: ;
      FUN_0068a600(this,local_8,param_3);
      *param_1 = local_8[0];
      return param_1;
    }
    if (*param_2 == 0) {
      FUN_0068a520(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
    piVar5 = (int *)FUN_0068a250(param_3);
    param_3 = (uint *)0x0;
  }
  eastl_RBTreeInsert(piVar5,piVar4,piVar1,(int)param_3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar5;
  return param_1;
}
#undef local_8

// FUN_0068bc40 @ 0x0068bc40 (SporeApp(V2).c:359773)
void FUN_0068bc40(int param_1)
{
  FUN_0068b9d0(*(undefined4 **)(param_1 + 0xc));
  return;
}

// FUN_0068bf20 @ 0x0068bf20 (SporeApp(V2).c:359859) [ci_lift, code_label, frame, regvars]
int * FUN_0068bf20_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_0120d6e0();
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
#define local_38 GHIDRA_FARR(undefined4, [4], 0x38)
#define local_28 GHIDRA_FVAR(ushort, 0x28)
#define local_26 GHIDRA_FVAR(undefined2, 0x26)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [16], 0x20)
#define local_10 GHIDRA_FVAR(ushort, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_0120d6e0;
  local_c = ExceptionList;
  puVar1 = (uint *)((int)this + 4);
  puVar4 = puVar1;
  if (*(uint **)((int)this + 0xc) != (uint *)0x0) {
    puVar2 = *(uint **)((int)this + 0xc);
    do {
      if (puVar2[4] < *param_1) {
        puVar3 = (uint *)*puVar2;
      }
      else {
        puVar3 = (uint *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (uint *)0x0);
  }
  if ((puVar4 == puVar1) || (*param_1 < puVar4[4])) {
    local_28 = 0;
    local_26 = 0;
    local_24 = *param_1;
    local_4 = 0;
    local_10 = 0;
    local_e = 0;
    ExceptionList = &local_c;
    FUN_00542b80(local_20,local_38);
    param_1 = (uint *)((uint)param_1 & 0xffffff00);
    GHIDRA_PART(uchar, local_4, 0) = 1;
    FUN_0068bb50(this,&param_1,(int *)puVar4,&local_24);
    puVar4 = param_1;
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    if ((local_10 & 4) != 0) {
      FUN_0093db80(local_20,'\0');
    }
    local_4 = 0xffffffff;
    if ((local_28 & 4) != 0) {
      FUN_0093db80(local_38,'\0');
    }
  }
  ExceptionList = local_c;
  return (int *)(puVar4 + 5);
}
#undef local_38
#undef local_28
#undef local_26
#undef local_24
#undef local_20
#undef local_10
#undef local_e
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0068c040 @ 0x0068c040 (SporeApp(V2).c:359922) [ci_lift, unknown_ret]
undefined4 FUN_0068c040_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_01403410;
  puVar1 = param_1 + 2;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *puVar1 = puVar1;
  param_1[3] = puVar1;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  puVar1 = param_1 + 0xc;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *puVar1 = puVar1;
  param_1[0xd] = puVar1;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0068c0b0 @ 0x0068c0b0 (SporeApp(V2).c:359955)
undefined4 * FUN_0068c0b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0068bc50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0068c0d0 @ 0x0068c0d0 (SporeApp(V2).c:359967) [code_label, regvars]
undefined4 FUN_0068c0d0(void)
{
  extern uint LAB_01216cda();
  undefined4 *puVar1;
  undefined4 uVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216cda;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x4c,&DAT_013ebc58,0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_0068c040(puVar1);
    ExceptionList = local_c;
    return uVar2;
  }
  ExceptionList = local_c;
  return 0;
}

// int64_GetValue @ 0x0068c140 (SporeApp(V2).c:359993)
longlong int64_GetValue(longlong *param_1)
{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  do {
    lVar3 = *param_1;
    lVar2 = *param_1;
    LOCK();
    lVar1 = *param_1;
    if (lVar3 == lVar1) {
      *param_1 = *param_1;
    }
    UNLOCK();
  } while (lVar3 != lVar1);
  return lVar2;
}

// FUN_0068c1b0 @ 0x0068c1b0 (SporeApp(V2).c:360015)
longlong FUN_0068c1b0(void *this, undefined4 param_1, undefined4 param_2)
{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  do {
    lVar3 = *(longlong *)this;
    lVar2 = *(longlong *)this;
    LOCK();
    lVar1 = *(longlong *)this;
    if (lVar3 == lVar1) {
      *(ulonglong *)this = CONCAT44(param_2,param_1);
    }
    UNLOCK();
  } while (lVar3 != lVar1);
  return lVar2;
}

// FUN_0068c220 @ 0x0068c220 (SporeApp(V2).c:360037) [frame]
void FUN_0068c220(longlong *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  longlong lVar2;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  lVar2 = int64_GetValue(param_1);
  iVar1 = (int)lVar2;
  while (iVar1 != 0) {
    local_c = *(undefined4 *)((int)param_1 + 4);
    local_10 = (undefined4)*param_1;
    lVar2 = int64_GetValue((longlong *)&local_10);
    *(undefined4 *)param_1 = *(undefined4 *)((int)lVar2 + 8);
    *(undefined4 *)((int)param_1 + 4) = *(undefined4 *)((int)lVar2 + 0xc);
    lVar2 = int64_GetValue((longlong *)&local_10);
    FUN_00f47380((int)lVar2);
    lVar2 = int64_GetValue(param_1);
    iVar1 = (int)lVar2;
  }
  return;
}
#undef local_10
#undef local_c

// FUN_0068c280 @ 0x0068c280 (SporeApp(V2).c:360063) [ci_lift, frame, unknown_ret]
undefined4 FUN_0068c280_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  longlong lVar4;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(longlong, 0x8)
  
  lVar4 = int64_GetValue((longlong *)&param_1);
  *(undefined4 *)lVar4 = param_1;
  ((undefined4 *)lVar4)[1] = param_2;
  do {
    uVar1 = *(undefined4 *)this;
    uVar2 = *(undefined4 *)((int)this + 4);
    lVar4 = int64_GetValue((longlong *)&param_1);
    *(undefined4 *)((int)lVar4 + 8) = uVar1;
    *(undefined4 *)((int)lVar4 + 0xc) = uVar2;
    lVar4 = int64_GetValue((longlong *)&param_1);
    iVar3 = (int)lVar4;
    local_18 = uVar1;
    local_14 = uVar2;
    local_8 = int64_GetValue((longlong *)&local_18);
    local_c = ((uint)((ulonglong)local_8 >> 0x20) | iVar3 >> 0x1f) + 1;
    LOCK();
    lVar4 = *(longlong *)this;
    if (local_8 == lVar4) {
      *(ulonglong *)this = CONCAT44(local_c,iVar3);
    }
    UNLOCK();
    local_10 = iVar3;
  } while (local_8 != lVar4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0068c330 @ 0x0068c330 (SporeApp(V2).c:360104) [frame]
ulonglong FUN_0068c330(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x30);
  longlong *plVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 uVar5;
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(longlong, 0x10)
  
  local_30 = *(undefined4 *)((int)this + 8);
  plVar1 = (longlong *)((int)this + 8);
  local_2c = *(undefined4 *)((int)this + 0xc);
  uVar3 = int64_GetValue((longlong *)&local_30);
  iVar2 = (int)uVar3;
  while( true ) {
    if (iVar2 == 0) {
      return uVar3 & 0xffffffffffffff00;
    }
    lVar4 = int64_GetValue((longlong *)&local_30);
    local_20 = *(undefined4 *)((int)lVar4 + 8);
    local_1c = *(undefined4 *)((int)lVar4 + 0xc);
    lVar4 = int64_GetValue((longlong *)&local_20);
    iVar2 = (int)lVar4;
    local_28 = local_30;
    local_24 = local_2c;
    local_10 = int64_GetValue((longlong *)&local_28);
    local_14 = ((uint)((ulonglong)local_10 >> 0x20) | iVar2 >> 0x1f) + 1;
    LOCK();
    lVar4 = *plVar1;
    if (local_10 == lVar4) {
      *plVar1 = CONCAT44(local_14,iVar2);
    }
    UNLOCK();
    local_18 = iVar2;
    if (local_10 == lVar4) break;
    local_30 = *(undefined4 *)plVar1;
    local_2c = *(undefined4 *)((int)this + 0xc);
    uVar3 = int64_GetValue((longlong *)&local_30);
    iVar2 = (int)uVar3;
  }
  lVar4 = int64_GetValue((longlong *)&local_30);
  *param_1 = *(undefined4 *)lVar4;
  param_1[1] = ((undefined4 *)lVar4)[1];
  uVar5 = FUN_0068c280(this,local_30,local_2c);
  return CONCAT44((int)((ulonglong)uVar5 >> 0x20),CONCAT31((int3)((ulonglong)uVar5 >> 8),1));
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_0068c460 @ 0x0068c460 (SporeApp(V2).c:360162) [ci_lift, frame, vcall_unknown_this]
void FUN_0068c460_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  ulonglong uVar2;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define pcStack_4 GHIDRA_FVAR(code *, 0x4)
  
  if (*(int *)((int)param_1 + 0x10) != *(int *)((int)param_1 + 0x14)) {
    do {
      (**(code **)(*(int *)((int)param_1 + 0x14) + -4))
                (*(undefined4 *)(*(int *)((int)param_1 + 0x14) + -8));
      *(int *)((int)param_1 + 0x14) = *(int *)((int)param_1 + 0x14) + -8;
    } while (*(int *)((int)param_1 + 0x10) != *(int *)((int)param_1 + 0x14));
  }
  uVar2 = FUN_0068c330(param_1,&local_8);
  cVar1 = (char)uVar2;
  while (cVar1 != '\0') {
    (*pcStack_4)(local_8);
    uVar2 = FUN_0068c330(param_1,&local_8);
    cVar1 = (char)uVar2;
  }
  return;
}
#undef local_8
#undef pcStack_4

// thunk_FUN_0068c460 @ 0x0068c4d0 (SporeApp(V2).c:360189) [ci_lift, frame, vcall_unknown_this]
void thunk_FUN_0068c460_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  ulonglong uVar2;
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define pcStack_4 GHIDRA_FVAR(code *, 0x4)
  
  if (*(int *)((int)param_1 + 0x10) != *(int *)((int)param_1 + 0x14)) {
    do {
      (**(code **)(*(int *)((int)param_1 + 0x14) + -4))
                (*(undefined4 *)(*(int *)((int)param_1 + 0x14) + -8));
      *(int *)((int)param_1 + 0x14) = *(int *)((int)param_1 + 0x14) + -8;
    } while (*(int *)((int)param_1 + 0x10) != *(int *)((int)param_1 + 0x14));
  }
  uVar2 = FUN_0068c330(param_1,&uStack_8);
  cVar1 = (char)uVar2;
  while (cVar1 != '\0') {
    (*pcStack_4)(uStack_8);
    uVar2 = FUN_0068c330(param_1,&uStack_8);
    cVar1 = (char)uVar2;
  }
  return;
}
#undef uStack_8
#undef pcStack_4

// FUN_0068c4e0 @ 0x0068c4e0 (SporeApp(V2).c:360216) [frame]
void FUN_0068c4e0(longlong *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  ulonglong uVar2;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  iVar1 = (int)param_1[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  do {
    uVar2 = FUN_0068c330(param_1,local_8);
  } while ((char)uVar2 != '\0');
  FUN_0068c220(param_1);
  return;
}
#undef local_8

// FUN_0068c520 @ 0x0068c520 (SporeApp(V2).c:360236)
void * FUN_0068c520(void)
{
  void *this;
  
  this = (void *)DoAllocateBuckets_e68c90(0x38,&DAT_013ebc58,0);
  if (this != (void *)0x0) {
    FUN_0068c1b0(this,0,0);
    FUN_0068c1b0((void *)((int)this + 8),0,0);
    *(undefined4 *)((int)this + 0x10) = 0;
    *(undefined4 *)((int)this + 0x14) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 0x24) = 1;
    *(undefined4 *)((int)this + 0x28) = 5;
    *(undefined4 *)((int)this + 0x2c) = 2;
    *(undefined4 *)((int)this + 0x30) = 0x32;
    return this;
  }
  return (void *)0x0;
}

// FUN_0068c590 @ 0x0068c590 (SporeApp(V2).c:360259) [ci_lift, frame, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_0068c590_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  uVar8 = FUN_0068c330(param_1,&local_10);
  if ((char)uVar8 != '\0') {
    do {
      puVar1 = *(undefined4 **)((int)param_1 + 0x14);
      if (puVar1 < *(undefined4 **)((int)param_1 + 0x18)) {
        *(undefined4 **)((int)param_1 + 0x14) = puVar1 + 2;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = local_10;
          puVar1[1] = local_c;
        }
      }
      else {
        FUN_007e1340((void *)((int)param_1 + 0x10),puVar1,&local_10);
      }
      uVar8 = FUN_0068c330(param_1,&local_10);
    } while ((char)uVar8 != '\0');
  }
  iVar4 = *(int *)((int)param_1 + 0x24);
  uVar7 = *(uint *)((int)param_1 + 0x28);
  iVar5 = *(int *)((int)param_1 + 0x2c);
  uVar6 = *(uint *)((int)param_1 + 0x30);
  if (DAT_015fd918 != 0) {
    iVar2 = *(int *)(DAT_015fd918 + 0x3c);
    iVar4 = *(int *)(iVar2 + 0x134);
    uVar7 = *(uint *)(iVar2 + 0x138);
    iVar5 = *(int *)(iVar2 + 0x13c);
    uVar6 = *(uint *)(iVar2 + 0x140);
  }
  uVar3 = *(int *)((int)param_1 + 0x14) - *(int *)((int)param_1 + 0x10) >> 3;
  if ((uVar7 == 0) || (uVar7 = (uVar3 * iVar4) / uVar7 + iVar5, uVar3 < uVar7)) {
    uVar7 = uVar3;
  }
  if (uVar6 < uVar3 - uVar7) {
    uVar7 = uVar3 - uVar6;
  }
  for (; uVar7 != 0; uVar7 = uVar7 - 1) {
    (**(code **)(*(int *)((int)param_1 + 0x14) + -4))
              (*(undefined4 *)(*(int *)((int)param_1 + 0x14) + -8));
    *(int *)((int)param_1 + 0x14) = *(int *)((int)param_1 + 0x14) + -8;
  }
  return;
}
#undef local_10
#undef local_c
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// namespace_StrRChr_wchar_t @ 0x0068c720 (SporeApp(V2).c:360354)
short * namespace_StrRChr_wchar_t(short *param_1, short *param_2, short *param_3)
{
  if (param_2 != param_1) {
    do {
      param_2 = param_2 + -1;
      if (*param_2 == *param_3) {
        return param_2;
      }
    } while (param_2 != param_1);
  }
  return (short *)0x0;
}

// FUN_0068c750 @ 0x0068c750 (SporeApp(V2).c:360370)
char * FUN_0068c750(char *param_1, char *param_2, char *param_3)
{
  if (param_2 != param_1) {
    do {
      param_2 = param_2 + -1;
      if (*param_2 == *param_3) {
        return param_2;
      }
    } while (param_2 != param_1);
  }
  return (char *)0x0;
}

// FUN_0068c820 @ 0x0068c820 (SporeApp(V2).c:360438)
byte * FUN_0068c820(byte *param_1, byte *param_2, int param_3_, int param_4_)
{
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  byte *pbVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  pbVar5 = param_1;
  pbVar4 = param_2;
  if (param_3 != '\0') {
    do {
      pbVar5 = param_1;
      if (pbVar4 == param_1) break;
      pbVar1 = pbVar4 + -1;
      pbVar5 = pbVar4;
      pbVar4 = pbVar1;
    } while (*pbVar1 != 0x5f);
  }
  if ((int)param_2 - (int)pbVar5 < 8) {
    return (byte *)0x0;
  }
  if ((*pbVar5 == 0x30) && ((pbVar5[1] == 0x78 || (pbVar5[1] == 0x58)))) {
    pbVar5 = pbVar5 + 2;
  }
  else {
    iVar3 = isdigit((uint)*pbVar5);
    if (iVar3 == 0) {
      return (byte *)0x0;
    }
  }
  iVar3 = 0;
  pbVar4 = pbVar5;
  if (pbVar5 != param_2) {
    do {
      iVar2 = isxdigit((uint)*pbVar4);
      if (iVar2 == 0) {
        return (byte *)0x0;
      }
      pbVar4 = pbVar4 + 1;
      iVar3 = iVar3 + 1;
    } while (pbVar4 != param_2);
    if ((iVar3 == 8) || ((iVar3 == 0x10 && (param_4 != '\0')))) {
      return pbVar5;
    }
  }
  return (byte *)0x0;
}

// FUN_0068c8c0 @ 0x0068c8c0 (SporeApp(V2).c:360490) [ci_lift, frame]
int * FUN_0068c8c0_ghidra(void *this, uint param_1, uint param_2)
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
      FUN_0068d480(this,*puVar7 + 1);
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

// FUN_0068c980 @ 0x0068c980 (SporeApp(V2).c:360552)
void FUN_0068c980(void *this, uint param_1)
{
  int iVar1;
  
  if (1 < param_1) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 2,&DAT_013ebc58,0);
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

// FUN_0068c9e0 @ 0x0068c9e0 (SporeApp(V2).c:360572) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_0068c9e0_ghidra(void *this, void *param_1, void *param_2, uint param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  void **ppvVar6;
  void *_Dst;
  size_t sVar7;
  int iVar8;
  void *pvVar9;
  undefined1 *puVar10;
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  sVar7 = param_3 - (int)param_2;
  if (sVar7 != 0) {
    local_8 = *(void **)((int)this + 4);
    uVar1 = *(uint *)this;
    bVar3 = (int)(sVar7 + 1) <= *(int *)((int)this + 8) - (int)local_8;
    if ((param_3 < uVar1) || (bVar4 = true, local_8 < param_2)) {
      bVar4 = false;
    }
    if ((bVar3) && (!bVar4)) {
      iVar8 = (int)local_8 - (int)param_1;
      iVar2 = *(int *)((int)this + 4);
      if ((int)sVar7 <= iVar8) {
        memmove((void *)(iVar2 + 1),(void *)((iVar2 - sVar7) + 1),sVar7);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + sVar7;
        memmove((void *)(sVar7 + (int)param_1),param_1,(iVar8 - sVar7) + 1);
        return (undefined4)memcpy(param_1,param_2,sVar7);
      }
      pvVar9 = (void *)(iVar8 + 1 + (int)param_2);
      memmove((void *)(iVar2 + 1),pvVar9,param_3 - (int)pvVar9);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (sVar7 - iVar8);
      memmove(*(void **)((int)this + 4),param_1,(iVar2 - (int)param_1) + 1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar8;
      return (undefined4)memcpy(param_1,param_2,(int)pvVar9 - (int)param_2);
    }
    uVar5 = (*(int *)((int)this + 8) - uVar1) - 1;
    if (bVar3) {
      local_8 = (void *)((int)local_8 + sVar7 + (1 - uVar1));
    }
    else {
      local_4 = (void *)((int)local_8 + (sVar7 - uVar1));
      if (uVar5 < 9) {
        local_8 = (void *)0x8;
      }
      else {
        local_8 = (void *)(uVar5 * 2);
      }
      ppvVar6 = &local_4;
      if (local_4 <= local_8) {
        ppvVar6 = &local_8;
      }
      local_8 = (void *)((int)*ppvVar6 + 1);
    }
    _Dst = (void *)DoAllocateBuckets_e68c90((uint)local_8,&DAT_013ebc58,0);
    pvVar9 = *(void **)this;
    local_4 = _Dst;
    memcpy(_Dst,pvVar9,(int)param_1 - (int)pvVar9);
    pvVar9 = (void *)(((int)_Dst - (int)pvVar9) + (int)param_1);
    memcpy(pvVar9,param_2,sVar7);
    sVar7 = *(int *)((int)this + 4) - (int)param_1;
    pvVar9 = (void *)((int)pvVar9 + (param_3 - (int)param_2));
    memcpy(pvVar9,param_1,sVar7);
    puVar10 = (undefined1 *)((int)pvVar9 + sVar7);
    *puVar10 = 0;
    iVar2 = *(int *)this;
    if ((1 < *(int *)((int)this + 8) - iVar2) && (iVar2 != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = local_4;
    *(undefined1 **)((int)this + 4) = puVar10;
    *(int *)((int)this + 8) = (int)local_4 + (int)local_8;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4

// FUN_0068cbb0 @ 0x0068cbb0 (SporeApp(V2).c:360657)
void FUN_0068cbb0(void *this, uint param_1)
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
    FUN_0068c8c0(this,param_1 - uVar1,0);
    return;
  }
  return;
}

// FUN_0068cd40 @ 0x0068cd40 (SporeApp(V2).c:360739)
int * FUN_0068cd40(void *this, int param_1, char *param_2)
{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = param_2;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_0068c9e0(this,(void *)(*(int *)this + param_1),param_2,(uint)pcVar2);
  return this;
}

// FUN_0068cd80 @ 0x0068cd80 (SporeApp(V2).c:360756) [code_label, regvars]
void * FUN_0068cd80(undefined4 *param_1)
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
  this = (void *)DoAllocateBuckets_e68c90(0x18,&DAT_013ebc58,0);
  local_4 = 0;
  if (this != (void *)0x0) {
    FUN_00688700(this,param_1);
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_0068ce00 @ 0x0068ce00 (SporeApp(V2).c:360780) [code_label, frame]
int * FUN_0068ce00(void *this, undefined4 param_1, WCHAR *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0068ce7b();
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  iVar1 = *(int *)((int)this + 4);
  iVar3 = iVar1 - (int)*(undefined **)this >> 1;
  if (*(undefined **)this == &_Src_01667bac) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)((int)this + 8) - iVar1 >> 1;
  }
  iVar1 = FUN_00939950(iVar1,uVar4,param_1,param_2);
  if (iVar1 < *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 1) {
    if (iVar1 < 0) {
      local_8[1] = 7;
      local_8[0] = (*(int *)((int)this + 4) - *(int *)this >> 1) * 2;
      puVar2 = local_8;
      if (local_8[0] < 8) {
        puVar2 = local_8 + 1;
      }
      uVar4 = *puVar2;
      do {
        if (999999 < uVar4) goto LAB_0068ce7b;
        FUN_0068cbb0(this,uVar4);
        iVar1 = FUN_00939950(*(int *)this + iVar3 * 2,(uVar4 - iVar3) + 1,param_1,param_2);
        uVar4 = uVar4 * 2;
      } while (iVar1 < 0);
    }
  }
  else {
    FUN_0068cbb0(this,iVar1 + iVar3);
    iVar1 = FUN_00939950(*(int *)this + iVar3 * 2,iVar1 + 1,param_1,param_2);
LAB_0068ce7b: ;
    if (iVar1 < 0) {
      return this;
    }
  }
  *(int *)((int)this + 4) = *(int *)this + (iVar1 + iVar3) * 2;
  return this;
}
#undef local_8

// FUN_0068cf00 @ 0x0068cf00 (SporeApp(V2).c:360829)
undefined4 * FUN_0068cf00(void *this, undefined4 *param_1)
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
  FUN_0068c980(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  return this;
}

// FUN_0068cf60 @ 0x0068cf60 (SporeApp(V2).c:360856)
int * FUN_0068cf60(void *this, void *param_1, int *param_2)
{
  void *pvVar1;
  size_t _Size;
  uint uVar2;
  uint uVar3;
  void *_Dst;
  
  pvVar1 = *(void **)this;
  uVar2 = (int)param_2 - (int)param_1 >> 1;
  uVar3 = *(int *)((int)this + 4) - (int)pvVar1 >> 1;
  if (uVar3 < uVar2) {
    memcpy(pvVar1,param_1,uVar3 * 2);
    FUN_0068cc10(this,(int *)((int)param_1 + (*(int *)((int)this + 4) - *(int *)this >> 1) * 2),
                 param_2);
  }
  else {
    _Size = uVar2 * 2;
    memcpy(pvVar1,param_1,_Size);
    pvVar1 = *(void **)((int)this + 4);
    _Dst = (void *)(*(int *)this + _Size);
    if (_Dst != pvVar1) {
      memmove(_Dst,pvVar1,2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar1 - (int)_Dst >> 1) * -2;
      return this;
    }
  }
  return this;
}

// FUN_0068cff0 @ 0x0068cff0 (SporeApp(V2).c:360889) [frame]
void FUN_0068cff0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar7 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar7 * 4);
  puVar4 = (uint *)*puVar1;
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      pvVar6 = FUN_0068cd80(param_2);
      if (local_8[0] != '\0') {
        uVar7 = uVar3 % local_4;
        FUN_006a3a10(this,local_4);
      }
      iVar2 = uVar7 * 4;
      *(undefined4 *)((int)pvVar6 + 0x14) = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(void **)(iVar2 + *(int *)((int)this + 4)) = pvVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = pvVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[5];
  }
  *param_1 = puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_0068d0b0 @ 0x0068d0b0 (SporeApp(V2).c:360936) [ci_lift, regvars, stackref]
undefined4 * FUN_0068d0b0_ghidra(undefined4 *param_1, undefined4 param_2)
{
  undefined4 stack0x0000000c;
  param_1[1] = *param_1;
  FUN_0068ce00(param_1,param_2,(WCHAR *)&stack0x0000000c);
  return param_1;
}

// FUN_0068d1c0 @ 0x0068d1c0 (SporeApp(V2).c:360985) [code_label, frame, regvars]
void FUN_0068d1c0(void *this, void **param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120cc18();
  void *pvVar1;
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cc18;
  local_c = ExceptionList;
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
  ExceptionList = &local_c;
  FUN_0068cf00(&local_20,this);
  local_4 = 0;
  if (param_1 != this) {
    FUN_0068cf60(this,*param_1,param_1[1]);
  }
  if (&local_20 != param_1) {
    FUN_0068cf60(param_1,local_20,local_1c);
  }
  if (((2 < (int)(local_18 - (int)local_20 & 0xfffffffeU)) && (local_20 != (void *)0x0)) &&
     (local_20 != local_10)) {
    FUN_00f47380((int)local_20);
  }
  ExceptionList = local_c;
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0068d340 @ 0x0068d340 (SporeApp(V2).c:361066) [code_label, frame, regvars]
int FUN_0068d340(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0120cc00();
  uint *puVar1;
#define local_3c GHIDRA_FARR(int, [3], 0x3c)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define local_20 GHIDRA_FARR(undefined1, [4], 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cc00;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00a3b2c0(this,local_3c,param_1);
  if (local_3c[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_3c[0] + 4;
  }
  local_30 = &_Src_01667bac;
  local_2c = &_Src_01667bac;
  local_28 = &DAT_01667bae;
  local_4 = 0;
  puVar1 = FUN_00688760(local_20,param_1,&local_30);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_0068cff0(this,local_3c,puVar1);
  if ((2 < (int)(local_14 - local_1c & 0xfffffffeU)) && (local_1c != 0)) {
    FUN_00f47380(local_1c);
  }
  ExceptionList = local_c;
  return local_3c[0] + 4;
}
#undef local_3c
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0068d420 @ 0x0068d420 (SporeApp(V2).c:361106)
void FUN_0068d420(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      iVar3 = *(int *)(param_1 + uVar4 * 4);
      while (iVar3 != 0) {
        iVar1 = *(int *)(iVar3 + 4);
        iVar2 = *(int *)(iVar3 + 0x14);
        if ((2 < (int)(*(int *)(iVar3 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        FUN_00f47380(iVar3);
        iVar3 = iVar2;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// FUN_0068d480 @ 0x0068d480 (SporeApp(V2).c:361136) [code_label, frame, regvars]
void FUN_0068d480(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120cc18();
  int iVar1;
  size_t _Size;
  void *_Dst;
  undefined2 *puVar2;
#define local_20 GHIDRA_FARR(void *, [2], 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cc18;
  local_c = ExceptionList;
  if ((param_1 != 0xffffffff) && ((uint)(*(int *)((int)this + 4) - *(int *)this >> 1) < param_1)) {
    ExceptionList = &local_c;
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 2,&DAT_013ebc58,0);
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
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this >> 1)) {
    ExceptionList = &local_c;
    FUN_0068cbb0(this,param_1);
  }
  FUN_0068cf00(local_20,this);
  local_4 = 0;
  FUN_0068d1c0(this,local_20);
  if (((2 < (int)(local_18 - (int)local_20[0] & 0xfffffffeU)) && (local_20[0] != (void *)0x0)) &&
     (local_20[0] != local_10)) {
    FUN_00f47380((int)local_20[0]);
  }
  ExceptionList = local_c;
  return;
}
#undef local_20
#undef local_18
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0068da90 @ 0x0068da90 (SporeApp(V2).c:361457) [code_label]
void FUN_0068da90(void)
{
  extern uint LAB_0068d1a0();
  extern uint LAB_0068da70();
  FUN_008dd8d0(&LAB_0068da70,&LAB_0068d1a0);
  return;
}

// FUN_0068daf0 @ 0x0068daf0 (SporeApp(V2).c:361466) [ci_lift, unknown_ret]
undefined4 FUN_0068daf0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((int)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x18,&DAT_013ebc58,0);
  if (piVar1 + 4 != (int *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0068db70 @ 0x0068db70 (SporeApp(V2).c:361493) [code_label, regvars]
undefined4 * FUN_0068db70(undefined4 *param_1)
{
  extern uint LAB_0120cc46();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120cc46;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_01403594;
  param_1[1] = 0;
  puVar1 = param_1 + 3;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *puVar1 = puVar1;
  param_1[4] = puVar1;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  puVar1 = param_1 + 10;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *puVar1 = puVar1;
  param_1[0xb] = puVar1;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  local_4 = 1;
  FUN_0091ff50(param_1 + 1);
  ExceptionList = local_c;
  return param_1;
}

// FUN_0068dc00 @ 0x0068dc00 (SporeApp(V2).c:361532) [code_label]
undefined4 * FUN_0068dc00(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_0068dc55();
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar1 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      bVar1 = *param_2 < piVar3[4];
      if (bVar1) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar3;
  if (bVar1) {
    if (piVar3 == *(int **)((int)this + 8)) goto LAB_0068dc55;
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if (*piVar2 <= piVar4[4]) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_0068dc55: ;
  FUN_0068daf0(this,&param_2,piVar3,piVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_0068dc90 @ 0x0068dc90 (SporeApp(V2).c:361575) [code_label, regvars]
void FUN_0068dc90(undefined4 *param_1)
{
  extern uint LAB_0120cc5b();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120cc5b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_01403594;
  local_4 = 0;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0xc]);
  local_4 = 0xffffffff;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[5]);
  ExceptionList = local_c;
  return;
}

// FUN_0068dcf0 @ 0x0068dcf0 (SporeApp(V2).c:361596)
undefined4 * FUN_0068dcf0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0068dc90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0068ddc0 @ 0x0068ddc0 (SporeApp(V2).c:361608) [ci_lift, unknown_ret]
undefined4 FUN_0068ddc0_ghidra(int param_1)
{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(param_1 + 0x40);
  iVar3 = 0;
  if ((uVar2 & 0xffff0000) != 0) {
    iVar3 = 0x10;
    uVar2 = uVar2 >> 0x10;
  }
  if ((uVar2 & 0xff00) != 0) {
    iVar3 = iVar3 + 8;
    uVar2 = uVar2 >> 8;
  }
  if ((uVar2 & 0xf0) != 0) {
    iVar3 = iVar3 + 4;
    uVar2 = uVar2 >> 4;
  }
  if ((uVar2 & 0xc) != 0) {
    iVar3 = iVar3 + 2;
    uVar2 = uVar2 >> 2;
  }
  if ((uVar2 & 2) != 0) {
    iVar3 = iVar3 + 1;
  }
  uVar1 = *(undefined4 *)(&UNK_01403618 + iVar3 * 4);
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined4 *)(param_1 + 0x44) = 1;
  *(undefined4 *)(param_1 + 0x30) = 0x811c9dc5;
  *(uint *)(param_1 + 0x48) = ~(*(int *)(param_1 + 0x4c) - 1U);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0068de20 @ 0x0068de20 (SporeApp(V2).c:361647)
bool FUN_0068de20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  bool bVar4;
  int local_4;
  
  bVar4 = true;
  local_4 = 8;
  do {
    if (local_4 == 0) {
      return bVar4;
    }
    uVar2 = *(uint *)((int)this + 0x3c);
    if (*(uint *)((int)this + 0x40) <= uVar2) {
      do {
        if ((uVar2 & 1) == 0) {
          uVar2 = uVar2 >> 1;
        }
        else {
          uVar2 = uVar2 >> 1 ^ *(uint *)((int)this + 0x50);
        }
        *(uint *)((int)this + 0x3c) = uVar2;
        if (uVar2 == *(uint *)((int)this + 0x50)) {
          *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) << 1;
          *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) << 1;
        }
      } while (*(uint *)((int)this + 0x40) <= uVar2);
    }
    uVar2 = *(int *)((int)this + 0x30) * 0x1000193;
    pbVar3 = (byte *)(*(int *)this + *(uint *)((int)this + 0x3c));
    *(uint *)((int)this + 0x30) = uVar2;
    *(uint *)((int)this + 0x30) =
         (~*(uint *)((int)this + 0x48) & *(uint *)((int)this + 0x3c) & 0xff |
         (uint)*pbVar3 & *(uint *)((int)this + 0x48)) ^ uVar2;
    if (((uVar2 >> 0xf ^ (uint)param_1) & 1) == 0) {
      bVar1 = 0;
    }
    else {
      bVar1 = (byte)*(undefined4 *)((int)this + 0x44);
    }
    param_1 = param_1 >> 1;
    *pbVar3 = ~*(byte *)((int)this + 0x44) & *pbVar3 | bVar1;
    uVar2 = *(uint *)((int)this + 0x3c);
    if ((uVar2 & 1) == 0) {
      uVar2 = uVar2 >> 1;
    }
    else {
      uVar2 = uVar2 >> 1 ^ *(uint *)((int)this + 0x50);
    }
    *(uint *)((int)this + 0x3c) = uVar2;
    bVar4 = true;
    if (*(int *)((int)this + 0x3c) == *(int *)((int)this + 0x50)) {
      *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) << 1;
      *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) << 1;
      bVar4 = *(int *)((int)this + 0x44) != *(int *)((int)this + 0x4c);
    }
    local_4 = local_4 + -1;
  } while (bVar4 != false);
  return false;
}

// FUN_0068df00 @ 0x0068df00 (SporeApp(V2).c:361713)
void FUN_0068df00(int *param_1)
{
  int iVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  
  iVar1 = param_1[0x11];
  do {
    uVar3 = param_1[0xf];
    if ((uint)param_1[0x10] <= uVar3) {
      do {
        if ((uVar3 & 1) == 0) {
          uVar3 = uVar3 >> 1;
        }
        else {
          uVar3 = uVar3 >> 1 ^ param_1[0x14];
        }
        param_1[0xf] = uVar3;
        if (uVar3 == param_1[0x14]) {
          param_1[0x11] = param_1[0x11] << 1;
          param_1[0x12] = param_1[0x12] << 1;
        }
      } while ((uint)param_1[0x10] <= uVar3);
    }
    if (iVar1 == param_1[0x11]) {
      uVar3 = param_1[0xc] * 0x1000193;
      pbVar4 = (byte *)(*param_1 + param_1[0xf]);
      param_1[0xc] = uVar3;
      param_1[0xc] = (~param_1[0x12] & param_1[0xf] & 0xffU | (uint)*pbVar4 & param_1[0x12]) ^ uVar3
      ;
      bVar2 = (byte)param_1[0x11];
      *pbVar4 = ~bVar2 & *pbVar4 | -((uVar3 >> 0xf & 1) != 0) & bVar2;
      uVar3 = param_1[0xf];
      if ((uVar3 & 1) == 0) {
        uVar3 = uVar3 >> 1;
      }
      else {
        uVar3 = uVar3 >> 1 ^ param_1[0x14];
      }
      param_1[0xf] = uVar3;
      if (uVar3 == param_1[0x14]) {
        param_1[0x11] = param_1[0x11] << 1;
        param_1[0x12] = param_1[0x12] << 1;
      }
    }
  } while (iVar1 == param_1[0x11]);
  return;
}

// FUN_0068dfd0 @ 0x0068dfd0 (SporeApp(V2).c:361766)
bool FUN_0068dfd0(void *this, byte *param_1)
{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  bool bVar8;
  undefined4 local_4;
  
  bVar8 = true;
  local_4 = 8;
  bVar6 = 0;
  do {
    if (local_4 == 0) {
      *param_1 = bVar6;
      return bVar8;
    }
    uVar4 = *(uint *)((int)this + 0x3c);
    if (*(uint *)((int)this + 0x40) <= uVar4) {
      do {
        if ((uVar4 & 1) == 0) {
          uVar4 = uVar4 >> 1;
        }
        else {
          uVar4 = uVar4 >> 1 ^ *(uint *)((int)this + 0x50);
        }
        *(uint *)((int)this + 0x3c) = uVar4;
        if (uVar4 == *(uint *)((int)this + 0x50)) {
          *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) << 1;
          *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) << 1;
        }
      } while (*(uint *)((int)this + 0x40) <= uVar4);
    }
    uVar4 = *(uint *)((int)this + 0x3c);
    uVar1 = *(uint *)((int)this + 0x48);
    uVar7 = (uint)*(byte *)(uVar4 + *(int *)this);
    uVar5 = (~uVar1 & uVar4 & 0xff | uVar7 & uVar1) ^ *(int *)((int)this + 0x30) * 0x1000193;
    uVar2 = *(uint *)((int)this + 0x44);
    *(uint *)((int)this + 0x30) = uVar5;
    if ((uVar5 & 0x8000) == 0) {
      bVar3 = -((uVar7 & uVar2) != 0) & 0x80;
    }
    else {
      bVar3 = (-((uVar7 & uVar2) != 0) & 0x80U) + 0x80;
    }
    bVar6 = bVar6 >> 1 | bVar3;
    if ((uVar4 & 1) == 0) {
      uVar4 = uVar4 >> 1;
    }
    else {
      uVar4 = uVar4 >> 1 ^ *(uint *)((int)this + 0x50);
    }
    *(uint *)((int)this + 0x3c) = uVar4;
    bVar8 = true;
    if (uVar4 == *(uint *)((int)this + 0x50)) {
      bVar8 = uVar2 * 2 != *(int *)((int)this + 0x4c);
      *(uint *)((int)this + 0x44) = uVar2 * 2;
      *(uint *)((int)this + 0x48) = uVar1 * 2;
    }
    local_4 = local_4 + -1;
  } while (bVar8 != false);
  *param_1 = bVar6;
  return false;
}

// FUN_0068e0c0 @ 0x0068e0c0 (SporeApp(V2).c:361837) [regvars]
uint FUN_0068e0c0(int *param_1)
{
  uint uVar1;
  uint uVar2;
  uint in_EAX;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar1 = param_1[0x11];
  do {
    do {
      if (uVar1 != param_1[0x11]) {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
      uVar4 = param_1[0xf];
      if ((uint)param_1[0x10] <= uVar4) {
        do {
          if ((uVar4 & 1) == 0) {
            uVar4 = uVar4 >> 1;
          }
          else {
            uVar4 = uVar4 >> 1 ^ param_1[0x14];
          }
          param_1[0xf] = uVar4;
          if (uVar4 == param_1[0x14]) {
            param_1[0x11] = param_1[0x11] << 1;
            param_1[0x12] = param_1[0x12] << 1;
          }
        } while ((uint)param_1[0x10] <= uVar4);
      }
      uVar4 = param_1[0x11];
    } while (uVar1 != uVar4);
    uVar5 = param_1[0xf];
    uVar2 = param_1[0x12];
    uVar6 = (uint)*(byte *)(uVar5 + *param_1);
    uVar3 = (~uVar2 & uVar5 & 0xff | uVar6 & uVar2) ^ param_1[0xc] * 0x1000193;
    param_1[0xc] = uVar3;
    if ((uVar3 & 0x8000) == 0) {
      in_EAX = CONCAT31((int3)(-(uVar6 & uVar4) >> 8),-((uVar6 & uVar4) != 0)) & 0xffffff80;
    }
    else {
      uVar3 = CONCAT31((int3)(-(uVar6 & uVar4) >> 8),-((uVar6 & uVar4) != 0)) & 0xffffff80;
      in_EAX = CONCAT31((int3)(uVar3 >> 8),(char)uVar3 + -0x80);
    }
    if ((uVar5 & 1) == 0) {
      uVar5 = uVar5 >> 1;
    }
    else {
      uVar5 = uVar5 >> 1 ^ param_1[0x14];
    }
    param_1[0xf] = uVar5;
    if (uVar5 == param_1[0x14]) {
      param_1[0x11] = uVar4 * 2;
      param_1[0x12] = uVar2 * 2;
      if (uVar4 * 2 == param_1[0x13]) break;
    }
  } while ((char)in_EAX == '\0');
  return in_EAX & 0xffffff00;
}

// FUN_0068e1a0 @ 0x0068e1a0 (SporeApp(V2).c:361904) [ci_lift, code_label, frame, regvars, vcall_this]
char FUN_0068e1a0_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x2a98);
  extern uint LAB_0120cc7b();
  char cVar1;
  uint uVar2;
  int iVar3;
#define uStack_2a94 GHIDRA_FVAR(uint, 0x2a94)
#define local_2a90 GHIDRA_FARR(undefined4, [5], 0x2a90)
#define local_2a7c GHIDRA_FARR(undefined1, [16], 0x2a7c)
#define local_2a6c GHIDRA_FVAR(int, 0x2a6c)
#define local_2a68 GHIDRA_FVAR(undefined4, 0x2a68)
#define local_2a64 GHIDRA_FVAR(int, 0x2a64)
#define local_2644 GHIDRA_FVAR(undefined4, 0x2644)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cc7b;
  local_c = ExceptionList;
  uStack_10 = 0x68e1bf;
  iVar3 = 4;
  if ((param_2 != 0) && (*(int *)((int)this + 0x58) != *(int *)((int)this + 0x5c))) {
    return '\0';
  }
  if (param_2 != 0) {
    if (param_2 == 1) {
      iVar3 = 6;
    }
    else if (param_2 == 2) {
      iVar3 = 5;
    }
  }
  ExceptionList = &local_c;
  memset(local_2a7c,0,0x2a70);
  local_2a6c = *(int *)((int)this + 0x14);
  local_2a68 = *(undefined4 *)((int)this + 0x18);
  local_2a64 = *(int *)((int)this + 0x1c) * 8;
  if (*(char *)((int)this + 0x20) != '\0') {
    local_2644 = 8;
  }
  FUN_0087cf40(local_2a90);
  local_4 = 0;
  EA_Gimex_Writer_SetOutput(local_2a90,param_1);
  uVar2 = FUN_0087d2a0(local_2a90,iVar3,1);
  if ((char)uVar2 == '\0') {
    local_4 = 0xffffffff;
    FUN_0087d260(local_2a90);
    ExceptionList = local_c;
    return '\0';
  }
  uVar2 = FUN_0087d030(local_2a90,local_2a7c,*(undefined4 *)this,
                       (int)(local_2a64 * local_2a6c + (local_2a64 * local_2a6c >> 0x1f & 7U)) >> 3)
  ;
  cVar1 = (char)uVar2;
  FUN_0087cff0((int)local_2a90);
  if ((*(char *)((int)this + 0x55) != '\0') &&
     (*(int *)((int)this + 0x58) != *(int *)((int)this + 0x5c))) {
    uVar2 = FUN_00932da0((byte *)&DAT_0140369c,4,0xffffffff,'\0');
    uVar2 = FUN_00932da0(*(byte **)((int)this + 0x58),
                         *(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58),uVar2,'\x01');
    if ((cVar1 != '\0') && (cVar1 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0,2), cVar1 != '\0')) {
      uStack_2a94 = *(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58);
      cVar1 = FUN_0093aa70(param_1,&uStack_2a94,1,0);
      if ((((cVar1 != '\0') &&
           (cVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1), &DAT_0140369c,4), cVar1 != '\0')) &&
          (cVar1 = (**(code **)(*param_1 + 0x38))
                             ((void *)(param_1), *(undefined4 *)((int)this + 0x58),
                              *(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58)),
          cVar1 != '\0')) &&
         (uStack_2a94 = uVar2, cVar1 = FUN_0093aa70(param_1,&uStack_2a94,1,0), cVar1 != '\0')) {
        cVar1 = '\x01';
        goto LAB_0068e365;
      }
    }
    cVar1 = '\0';
  }
LAB_0068e365: ;
  local_4 = 0xffffffff;
  FUN_0087d260(local_2a90);
  ExceptionList = local_c;
  return cVar1;
}
#undef uStack_2a94
#undef local_2a90
#undef local_2a7c
#undef local_2a6c
#undef local_2a68
#undef local_2a64
#undef local_2644
#undef uStack_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0068e3b0 @ 0x0068e3b0 (SporeApp(V2).c:361991) [code_label]
size_t FUN_0068e3b0(void *this, byte *param_1, uint param_2)
{
  extern uint LAB_0068e47f();
  uint uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  undefined8 uVar6;
  
  if (*(char *)((int)this + 0x55) != '\0') {
    iVar3 = (*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x6c)) - *(int *)((int)this + 0x58);
    uVar4 = iVar3 - 8;
    if (*(char *)((int)this + 0x56) != '\0') {
      uVar4 = iVar3 - 0xc;
    }
    if ((*(int *)((int)this + 0x24) == 3) && (-1 < (int)uVar4)) {
      if (uVar4 < param_2) {
        param_2 = uVar4;
      }
      memcpy(param_1,(void *)(*(int *)((int)this + 0x58) + *(int *)((int)this + 0x6c)),param_2);
      *(int *)((int)this + 0x6c) = *(int *)((int)this + 0x6c) + param_2;
      return param_2;
    }
    *(undefined4 *)((int)this + 0x24) = 1;
    return 0xffffffff;
  }
  if (*(int *)((int)this + 0x24) == 3) {
    uVar4 = *(uint *)((int)this + 0x38);
    uVar1 = *(uint *)((int)this + 0x34);
    if (uVar4 <= uVar1) {
      if (uVar1 < uVar4 + param_2) {
        param_2 = uVar1 - uVar4;
      }
      bVar2 = true;
      pbVar5 = param_1;
      if (param_1 != param_1 + param_2) {
        do {
          if (bVar2 == false) goto LAB_0068e47f;
          bVar2 = FUN_0068dfd0(this,pbVar5);
          pbVar5 = pbVar5 + 1;
        } while (pbVar5 != param_1 + param_2);
        if (!bVar2) goto LAB_0068e47f;
      }
      *(int *)((int)this + 0x38) = *(int *)((int)this + 0x38) + param_2;
      uVar6 = FUN_00932df0(param_1,param_2,*(uint *)((int)this + 0x28),*(uint *)((int)this + 0x2c),
                           '\0');
      *(undefined8 *)((int)this + 0x28) = uVar6;
      return param_2;
    }
  }
LAB_0068e47f: ;
  *(undefined4 *)((int)this + 0x24) = 1;
  return 0xffffffff;
}

// FUN_0068e490 @ 0x0068e490 (SporeApp(V2).c:362049) [code_label, frame, regvars]
undefined4 FUN_0068e490(void *this, int param_1_)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *in_EAX;
  uint uVar6;
  size_t sVar7;
  undefined4 uVar8;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(byte, [4], 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (*(char *)((int)this + 0x55) == '\0') {
    if (*(int *)((int)this + 0x24) == 3) {
      uVar6 = CONCAT31((int3)((uint)in_EAX >> 8),1);
      do {
        if (*(uint *)((int)this + 0x34) <= *(uint *)((int)this + 0x38)) break;
        sVar7 = FUN_0068e3b0(this,local_c,4);
        uVar6 = CONCAT31((int3)(sVar7 >> 8),sVar7 != 0xffffffff);
      } while (sVar7 != 0xffffffff);
      iVar1 = *(int *)((int)this + 0x28);
      uVar5 = *(uint *)((int)this + 0x2c);
      *(undefined4 *)((int)this + 0x34) = 0xffffffff;
      if ((char)uVar6 != '\0') {
        uVar6 = FUN_0068e3b0(this,(byte *)&local_10,4);
        if (uVar6 != 0xffffffff) {
          uVar6 = FUN_0068e3b0(this,(byte *)&local_8,8);
          if ((((uVar6 != 0xffffffff) && (local_10 == 0x2450d16)) && (local_8 == iVar1)) &&
             (uVar6 = local_4, local_4 == uVar5)) {
            uVar8 = CONCAT31((int3)(local_4 >> 8),1);
            if (param_1 != '\0') {
              uVar8 = FUN_0068e0c0(this);
            }
            *(undefined4 *)((int)this + 0x24) = 1;
            return uVar8;
          }
        }
      }
      *(undefined4 *)((int)this + 0x24) = 1;
      return uVar6 & 0xffffff00;
    }
  }
  else if ((*(int *)((int)this + 0x24) == 3) &&
          (in_EAX = (int *)((*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x6c)) -
                           *(int *)((int)this + 0x58)), &DAT_00000007 < in_EAX)) {
    if (*(char *)((int)this + 0x56) != '\0') {
      iVar1 = *(int *)((int)this + 0x5c);
      iVar2 = *(int *)((int)this + 0x58);
      iVar3 = *(int *)((int)this + 0x58);
      iVar4 = *(int *)((int)this + 0x5c);
      uVar6 = FUN_00932da0(*(byte **)this,*(int *)((int)this + 4) - (int)*(byte **)this,DAT_0152ca8c
                           ,'\0');
      in_EAX = (int *)FUN_00932da0((byte *)(*(int *)((int)this + 0x58) + 8),(iVar4 - iVar3) + -0x14,
                                   uVar6,'\x01');
      if (*(int **)((iVar1 - iVar2) + -0xc + iVar3) != in_EAX) return (uint)in_EAX & 0xffffff00;
    }
    in_EAX = (int *)((*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58)) + -8 +
                    *(int *)((int)this + 0x58));
    if ((*in_EAX == (*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58)) + -0x10) &&
       ((in_EAX = (int *)in_EAX[1], in_EAX == (int *)0xe6adc7ce || (in_EAX == (int *)0xe6f1a35c))))
    {
      *(undefined4 *)((int)this + 0x24) = 1;
      return CONCAT31((int3)((uint)in_EAX >> 8),1);
    }
  }
  return (uint)in_EAX & 0xffffff00;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0068e610 @ 0x0068e610 (SporeApp(V2).c:362125)
void FUN_0068e610(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0xffffffff;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 8;
  param_1[0x14] = 0;
  *(undefined1 *)((int)param_1 + 0x55) = 0;
  *(undefined1 *)((int)param_1 + 0x56) = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  return;
}

// FUN_0068e670 @ 0x0068e670 (SporeApp(V2).c:362157) [frame, regvars]
undefined4 FUN_0068e670(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  uint in_EAX;
  uint uVar1;
  uint uVar2;
  int iVar3;
  size_t sVar4;
  byte *pbVar5;
  void *this_00;
  byte *pbVar6;
  byte *pbVar7;
  bool bVar8;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (*(char *)((int)this + 0x55) != '\0') {
    *(undefined1 *)((int)this + 0x56) = 0;
    if ((*(int *)((int)this + 0x24) != 1) ||
       (in_EAX = *(uint *)this, in_EAX == *(uint *)((int)this + 4))) goto LAB_0068e88a;
    pbVar6 = *(byte **)((int)this + 0x58);
    *(undefined4 *)((int)this + 0x24) = 3;
    uVar1 = 8;
    pbVar5 = (byte *)&DAT_014036a0;
    pbVar7 = pbVar6;
    do {
      if (*(int *)pbVar7 != *(int *)pbVar5) {
        iVar3 = (uint)*pbVar7 - (uint)*pbVar5;
        if (((iVar3 == 0) && (iVar3 = (uint)pbVar7[1] - (uint)pbVar5[1], iVar3 == 0)) &&
           (iVar3 = (uint)pbVar7[2] - (uint)pbVar5[2], iVar3 == 0)) {
          iVar3 = (uint)pbVar7[3] - (uint)pbVar5[3];
        }
        uVar1 = iVar3 >> 0x1f | 1;
        goto LAB_0068e6cb;
      }
      uVar1 = uVar1 - 4;
      pbVar5 = pbVar5 + 4;
      pbVar7 = pbVar7 + 4;
    } while (3 < uVar1);
    uVar1 = 0;
LAB_0068e6cb: ;
    uVar2 = 8;
    pbVar7 = (byte *)&DAT_014036a8;
    do {
      if (*(int *)pbVar6 != *(int *)pbVar7) {
        iVar3 = (uint)*pbVar6 - (uint)*pbVar7;
        if (((iVar3 == 0) && (iVar3 = (uint)pbVar6[1] - (uint)pbVar7[1], iVar3 == 0)) &&
           (iVar3 = (uint)pbVar6[2] - (uint)pbVar7[2], iVar3 == 0)) {
          iVar3 = (uint)pbVar6[3] - (uint)pbVar7[3];
        }
        uVar2 = iVar3 >> 0x1f | 1;
        goto LAB_0068e6fa;
      }
      uVar2 = uVar2 - 4;
      pbVar7 = pbVar7 + 4;
      pbVar6 = pbVar6 + 4;
    } while (3 < uVar2);
    uVar2 = 0;
LAB_0068e6fa: ;
    bVar8 = uVar2 == 0;
    in_EAX = CONCAT31((int3)(uVar2 >> 8),bVar8);
    if ((0xf < (uint)(*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58))) &&
       ((uVar1 == 0 || (bVar8)))) {
      *(undefined4 *)((int)this + 0x6c) = 8;
      if (param_1 != (int *)0x0) {
        *param_1 = (*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58)) + -0x10;
      }
      if (bVar8) {
        iVar3 = (*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58)) + -0x14;
        in_EAX = 0;
        if (iVar3 != 0) {
          if (param_1 != (int *)0x0) {
            *param_1 = iVar3;
          }
          *(undefined1 *)((int)this + 0x56) = 1;
          return CONCAT31((int3)((uint)iVar3 >> 8),1);
        }
        goto LAB_0068e88a;
      }
      goto LAB_0068e878;
    }
    goto LAB_0068e883;
  }
  if (*(int *)((int)this + 0x24) != 1) goto LAB_0068e88a;
  in_EAX = *(uint *)((int)this + 4);
  if ((*(uint *)this == in_EAX) ||
     (in_EAX = in_EAX - *(uint *)this, in_EAX != *(uint *)((int)this + 0x40))) goto LAB_0068e88a;
  FUN_0068ddc0((int)this);
  *(undefined4 *)((int)this + 0x34) = 0xffffffff;
  *(undefined4 *)((int)this + 0x24) = 3;
  sVar4 = FUN_0068e3b0(this_00,(byte *)&local_8,8);
  in_EAX = 0;
  if (sVar4 != 0) {
    if (local_8 != 0x2450d16) {
      FUN_0068ddc0((int)this);
      *(uint *)((int)this + 0x48) = ~*(uint *)((int)this + 0x44);
      *(undefined4 *)((int)this + 0x34) = 0xffffffff;
      *(undefined4 *)((int)this + 0x24) = 3;
      sVar4 = FUN_0068e3b0(this,(byte *)&local_8,8);
      in_EAX = 0;
      if ((sVar4 == 0) ||
         (in_EAX = CONCAT31((int3)(sVar4 >> 8),local_8 == 0x2450d16), local_8 != 0x2450d16))
      goto LAB_0068e883;
    }
    *(uint *)((int)this + 0x34) = local_4;
    *(undefined4 *)((int)this + 0x38) = 0;
    *(undefined4 *)((int)this + 0x28) = 0xffffffff;
    *(undefined4 *)((int)this + 0x2c) = 0xffffffff;
    in_EAX = local_4;
    if (param_1 != (int *)0x0) {
      *param_1 = local_4;
    }
LAB_0068e878: ;
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
LAB_0068e883: ;
  *(undefined4 *)((int)this + 0x24) = 1;
LAB_0068e88a: ;
  return in_EAX & 0xffffff00;
}
#undef local_8
#undef local_4

// FUN_0068e8a0 @ 0x0068e8a0 (SporeApp(V2).c:362280)
void FUN_0068e8a0(void *this, uint param_1, byte *param_2)
{
  void *_Src;
  int iVar1;
  
  _Src = *(void **)((int)this + 4);
  iVar1 = *(int *)this;
  if ((uint)((int)_Src - iVar1) < param_1) {
    FUN_004c10e0(this,_Src,(iVar1 - (int)_Src) + param_1,param_2);
    return;
  }
  memcpy((void *)(iVar1 + param_1),_Src,0);
  *(int *)((int)this + 4) = (int)(iVar1 + param_1) + (*(int *)((int)this + 4) - (int)_Src);
  return;
}

// FUN_0068e8f0 @ 0x0068e8f0 (SporeApp(V2).c:362299)
int FUN_0068e8f0(void *this, int param_1, int param_2, int param_3, uint param_4_)
{
  byte param_4 = (byte)param_4_;
  void *pvVar1;
  void *_Dst;
  int iVar2;
  uint uVar3;
  
  pvVar1 = *(void **)((int)this + 4);
  iVar2 = (int)(param_3 + (param_3 >> 0x1f & 7U)) >> 3;
  *(int *)((int)this + 0x1c) = iVar2;
  uVar3 = iVar2 * param_1 * param_2;
  *(int *)((int)this + 0x18) = param_2;
  _Dst = *(void **)this;
  *(int *)((int)this + 0x14) = param_1;
  *(byte *)((int)this + 0x20) = param_4;
  memcpy(_Dst,pvVar1,0);
  iVar2 = *(int *)this;
  *(int *)((int)this + 4) = (int)_Dst + (*(int *)((int)this + 4) - (int)pvVar1);
  pvVar1 = *(void **)((int)this + 4);
  param_4 = 0;
  if ((uint)((int)pvVar1 - iVar2) <= uVar3 && uVar3 - ((int)pvVar1 - iVar2) != 0) {
    FUN_004c10e0(this,pvVar1,(iVar2 - (int)pvVar1) + uVar3,&param_4);
    *(uint *)((int)this + 0x40) = uVar3;
    *(undefined4 *)((int)this + 0x24) = 1;
    return *(int *)this;
  }
  memcpy((void *)(iVar2 + uVar3),pvVar1,0);
  *(int *)((int)this + 4) = (int)(iVar2 + uVar3) + (*(int *)((int)this + 4) - (int)pvVar1);
  *(uint *)((int)this + 0x40) = uVar3;
  *(undefined4 *)((int)this + 0x24) = 1;
  return *(int *)this;
}

// FUN_0068e9a0 @ 0x0068e9a0 (SporeApp(V2).c:362335) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_0068e9a0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffd8;
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffec;
  int *this_00;
  undefined4 *puVar1;
  void *_Dst;
  void *_Src;
  int *piVar2;
  char cVar3;
  undefined1 *puVar4;
  undefined3 extraout_var;
  uint uVar5;
  undefined3 extraout_var_00;
  uint uVar6;
  undefined1 *unaff_EBX;
  int unaff_ESI;
  uint unaff_EDI;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
#define auStack_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  _Dst = *(void **)((int)this + 0x58);
  _Src = *(void **)((int)this + 0x5c);
  this_00 = (int *)((int)this + 0x58);
  puVar4 = memcpy(_Dst,_Src,0);
  *(int *)((int)this + 0x5c) = (int)_Dst + (*(int *)((int)this + 0x5c) - (int)_Src);
  if (param_1 != (int *)0x0) {
    iVar9 = 2;
    iVar8 = -0xc;
    puVar4 = (undefined1 *)(**(code **)(*param_1 + 0x28))((void *)(param_1));
    if ((char)puVar4 != '\0') {
      puVar4 = (undefined1 *)(**(code **)(*param_1 + 0x30))((void *)(param_1), auStack_10);
      if ((puVar4 == &DAT_00000008) &&
         (((puVar4 = unaff_EBX, unaff_EBX == (undefined1 *)0xe6adc7ce ||
           (unaff_EBX == (undefined1 *)0xe6f1a35c)) && (unaff_ESI != 0)))) {
        cVar3 = FUN_0093a780(param_1,(uint *)&stack0xffffffe4,1,0);
        puVar4 = (undefined1 *)CONCAT31(extraout_var,cVar3);
        if (cVar3 != '\0') {
          uVar5 = -(unaff_ESI + 0x1c);
          puVar7 = (undefined1 *)0x2;
          puVar4 = (undefined1 *)(**(code **)(*param_1 + 0x28))((void *)(param_1));
          if ((char)puVar4 != '\0') {
            cVar3 = FUN_0093a780(param_1,(uint *)&stack0xffffffec,1,0);
            puVar4 = (undefined1 *)CONCAT31(extraout_var_00,cVar3);
            if ((cVar3 != '\0') && (unaff_EBX == (undefined1 *)(iVar9 + 0x10))) {
              puVar4 = (undefined1 *)(**(code **)(*param_1 + 0x30))((void *)(param_1), &stack0xffffffd8,4);
              if ((puVar4 == &DAT_00000004) && (puVar4 = puVar7, puVar7 == (undefined1 *)0x724f7073)
                 ) {
                FUN_004c0410(this_00,unaff_EDI);
                iVar9 = (**(code **)(*param_1 + 0x30))((void *)(param_1), *this_00,unaff_EDI);
                if (iVar9 == iVar8) {
                  piVar2 = (int *)*this_00;
                  puVar1 = (undefined4 *)
                           ((*(int *)((int)this + 0x5c) - (int)piVar2) + -8 + (int)piVar2);
                  if ((((*piVar2 == -0x19523832) || (*piVar2 == -0x190e5ca4)) &&
                      ((piVar2[1] == 0 && ((undefined1 *)*puVar1 == puVar7)))) &&
                     ((iVar8 = puVar1[1], iVar8 == -0x19523832 || (iVar8 == -0x190e5ca4)))) {
                    uVar6 = FUN_00932da0((byte *)&DAT_0140369c,4,0xffffffff,'\0');
                    uVar6 = FUN_00932da0((byte *)*this_00,*(int *)((int)this + 0x5c) - *this_00,
                                         uVar6,'\x01');
                    if (uVar6 == uVar5) {
                      return CONCAT31((int3)(uVar6 >> 8),1);
                    }
                  }
                }
                puVar4 = (undefined1 *)FUN_00631dc0(this_00);
              }
            }
          }
        }
      }
    }
  }
  return (uint)puVar4 & 0xffffff00;
}
#undef auStack_10

// FUN_0068eb50 @ 0x0068eb50 (SporeApp(V2).c:362414) [ci_lift, code_label, frame, regvars]
char FUN_0068eb50_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01212cc8();
  int iVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FARR(undefined4, [5], 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01212cc8;
  local_c = ExceptionList;
  cVar2 = '\0';
  ExceptionList = &local_c;
  *(undefined1 *)((int)this + 0x55) = 0;
  if (param_1 != (int *)0x0) {
    FUN_0087cde0(local_20);
    local_4 = 0;
    FUN_0087ce00(local_20,param_1);
    cVar2 = FUN_0087d0b0(local_20,0x32);
    if ((((bool)cVar2) && (local_24 != 0)) &&
       (piVar3 = (int *)GetFrameInfo(local_20,0), piVar3 != (int *)0x0)) {
      if ((piVar3[6] == 0x18) || (piVar3[6] == 0x20)) {
        iVar1 = piVar3[4];
        *(int *)((int)this + 0x14) = iVar1;
        *(int *)((int)this + 0x18) = piVar3[5];
        *(int *)((int)this + 0x1c) = (int)(piVar3[6] + (piVar3[6] >> 0x1f & 7U)) >> 3;
        uVar6 = *(int *)((int)this + 0x1c) * *(int *)((int)this + 0x18) * iVar1;
        *(bool *)((int)this + 0x20) = piVar3[0x10e] == 8;
        FUN_004c0410(this,uVar6);
        *(undefined4 *)((int)this + 0x40) = 0;
        *(undefined4 *)((int)this + 0x24) = 0;
        uVar4 = FUN_0087cf00(local_20,piVar3,*(undefined4 *)this,
                             *(int *)((int)this + 0x1c) * *(int *)((int)this + 0x14));
        cVar2 = (char)uVar4;
        if (cVar2 != '\0') {
          *(uint *)((int)this + 0x40) = uVar6;
          if ((*piVar3 == 0x504e47) && (uVar5 = FUN_0068e9a0(this,param_1), (char)uVar5 != '\0')) {
            *(undefined1 *)((int)this + 0x55) = 1;
          }
          *(undefined4 *)((int)this + 0x24) = 1;
        }
        thunk_FUN_0087d4c0((int)piVar3);
      }
      else {
        cVar2 = '\0';
      }
    }
    local_4 = 0xffffffff;
    FUN_0087d070(local_20);
  }
  ExceptionList = local_c;
  return cVar2;
}
#undef local_24
#undef local_20
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0068eca0 @ 0x0068eca0 (SporeApp(V2).c:362477) [code_label]
bool FUN_0068eca0(void *this, byte *param_1, size_t param_2)
{
  extern uint LAB_0068ed4e();
  bool bVar1;
  byte *pbVar2;
  bool bVar3;
  undefined8 uVar4;
  
  if (*(char *)((int)this + 0x55) == '\0') {
    if (*(int *)((int)this + 0x24) == 2) {
      bVar1 = true;
      pbVar2 = param_1;
      if (param_1 != param_1 + param_2) {
        do {
          bVar3 = bVar1 == false;
          bVar1 = false;
          if (bVar3) goto LAB_0068ed4e;
          bVar1 = FUN_0068de20(this,*pbVar2);
          pbVar2 = pbVar2 + 1;
        } while (pbVar2 != param_1 + param_2);
        if (!bVar1) {
LAB_0068ed4e: ;
          *(undefined4 *)((int)this + 0x24) = 1;
          return bVar1;
        }
      }
      *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + param_2;
      uVar4 = FUN_00932df0(param_1,param_2,*(uint *)((int)this + 0x28),*(uint *)((int)this + 0x2c),
                           '\0');
      *(int *)((int)this + 0x28) = (int)uVar4;
      *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x24);
      *(int *)((int)this + 0x2c) = (int)((ulonglong)uVar4 >> 0x20);
      return bVar1;
    }
  }
  else if (*(int *)((int)this + 0x24) == 2) {
    FUN_004c0410((void *)((int)this + 0x58),
                 (*(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58)) + param_2);
    memcpy((void *)(*(int *)((int)this + 0x5c) - param_2),param_1,param_2);
    return true;
  }
  return false;
}

// FUN_0068ed70 @ 0x0068ed70 (SporeApp(V2).c:362523) [code_label, frame, regvars]
uint FUN_0068ed70(void *this, int param_1_)
{
  GHIDRA_FRAME(0x18);
  char param_1 = (char)param_1_;
  extern uint LAB_0068eed1();
  int *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  uint in_EAX;
  uint uVar6;
  undefined3 extraout_var;
#define local_14 GHIDRA_FARR(byte, [4], 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FARR(byte, [4], 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(char *)((int)this + 0x55) != '\0') {
    if (*(int *)((int)this + 0x24) != 2) {
      return in_EAX & 0xffffff00;
    }
    in_EAX = *(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58);
    this_00 = (int *)((int)this + 0x58);
    if (in_EAX < 8) return in_EAX & 0xffffff00;
    if (*(char *)((int)this + 0x56) != '\0') {
      uVar6 = FUN_00932da0(*(byte **)this,*(int *)((int)this + 4) - (int)*(byte **)this,DAT_0152ca8c
                           ,'\0');
      uVar6 = FUN_00932da0((byte *)(*this_00 + 8),(*(int *)((int)this + 0x5c) - *this_00) + -8,uVar6
                           ,'\x01');
      FUN_004c0410(this_00,(*(int *)((int)this + 0x5c) - *this_00) + 4);
      *(uint *)((*(int *)((int)this + 0x5c) - *this_00) + -4 + *this_00) = uVar6;
    }
    iVar1 = *(int *)((int)this + 0x5c);
    iVar2 = *this_00;
    local_8[0] = 0;
    local_8[1] = 0;
    local_8[2] = 0;
    local_8[3] = 0;
    FUN_004c0410(this_00,(*(int *)((int)this + 0x5c) - *this_00) + 8);
    uVar6 = *(int *)((int)this + 0x5c) - *this_00;
    iVar3 = *this_00;
    *(int *)((uVar6 - 8) + iVar3) = (iVar1 - iVar2) + -8;
    *(undefined4 *)((uVar6 - 4) + iVar3) = 0xe6f1a35c;
    goto LAB_0068ee2a;
  }
  if (*(int *)((int)this + 0x24) != 2) return in_EAX & 0xffffff00;
  local_c = *(undefined4 *)((int)this + 0x2c);
  local_10 = *(undefined4 *)((int)this + 0x28);
  uVar4 = *(undefined4 *)((int)this + 0x34);
  local_14[0] = 0x16;
  local_14[1] = 0xd;
  local_14[2] = 0x45;
  local_14[3] = 2;
  bVar5 = FUN_0068eca0(this,local_14,4);
  if (bVar5) {
    bVar5 = FUN_0068eca0(this,(byte *)&local_10,8);
    if (!bVar5) goto LAB_0068eed1;
    bVar5 = true;
    if (param_1 != '\0') {
      FUN_0068df00(this);
    }
  }
  else {
LAB_0068eed1: ;
    bVar5 = false;
  }
  uVar6 = FUN_0068ddc0((int)this);
  local_8[0] = 0x16;
  local_8[1] = 0xd;
  local_8[2] = 0x45;
  local_8[3] = 2;
  if (bVar5) {
    local_4 = uVar4;
    bVar5 = FUN_0068eca0(this,local_8,8);
    uVar6 = CONCAT31(extraout_var,bVar5);
    if (bVar5) {
LAB_0068ee2a: ;
      *(undefined4 *)((int)this + 0x24) = 1;
      return CONCAT31((int3)(uVar6 >> 8),1);
    }
  }
  *(undefined4 *)((int)this + 0x24) = 1;
  return uVar6 & 0xffffff00;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0068eef0 @ 0x0068eef0 (SporeApp(V2).c:362612) [frame, regvars]
undefined4 FUN_0068eef0(void *this, int param_1_)
{
  GHIDRA_FRAME(0x8);
  char param_1 = (char)param_1_;
  undefined4 *puVar1;
  void *_Src;
  void *_Dst;
  bool bVar2;
  undefined4 in_EAX;
  undefined4 uVar3;
  void *pvVar4;
  undefined3 extraout_var;
#define local_8 GHIDRA_FARR(byte, [8], 0x8)
  
  pvVar4 = (void *)CONCAT31((int3)((uint)in_EAX >> 8),param_1);
  *(char *)((int)this + 0x55) = param_1;
  if (param_1 == '\0') {
    _Src = *(void **)((int)this + 0x5c);
    _Dst = *(void **)((int)this + 0x58);
    pvVar4 = memcpy(_Dst,_Src,0);
    *(int *)((int)this + 0x5c) = (int)_Dst + (*(int *)((int)this + 0x5c) - (int)_Src);
    if (*(int *)((int)this + 0x24) == 1) {
      pvVar4 = *(void **)((int)this + 4);
      if ((*(void **)this != pvVar4) &&
         (pvVar4 = (void *)((int)pvVar4 - (int)*(void **)this),
         pvVar4 == *(void **)((int)this + 0x40))) {
        FUN_0068ddc0((int)this);
        local_8[0] = 0x16;
        local_8[1] = 0xd;
        local_8[2] = 0x45;
        local_8[3] = 2;
        local_8[4] = 0xff;
        local_8[5] = 0xff;
        local_8[6] = 0xff;
        local_8[7] = 0xff;
        *(undefined4 *)((int)this + 0x24) = 2;
        bVar2 = FUN_0068eca0(this,local_8,8);
        pvVar4 = (void *)CONCAT31(extraout_var,bVar2);
        if (bVar2) {
          *(undefined4 *)((int)this + 0x28) = 0xffffffff;
          *(undefined4 *)((int)this + 0x2c) = 0xffffffff;
          *(undefined4 *)((int)this + 0x34) = 0;
          return CONCAT31(extraout_var,1);
        }
        *(undefined4 *)((int)this + 0x24) = 1;
      }
    }
  }
  else {
    *(undefined1 *)((int)this + 0x56) = 0;
    if ((*(int *)((int)this + 0x24) == 1) &&
       (pvVar4 = *(void **)this, pvVar4 != *(void **)((int)this + 4))) {
      *(undefined4 *)((int)this + 0x24) = 2;
      uVar3 = FUN_004c0410((undefined4 *)((int)this + 0x58),8);
      puVar1 = *(undefined4 **)((int)this + 0x58);
      *puVar1 = 0xe6f1a35c;
      puVar1[1] = 0;
      *(undefined1 *)((int)this + 0x56) = 1;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return (uint)pvVar4 & 0xffffff00;
}
#undef local_8

// FUN_0068eff0 @ 0x0068eff0 (SporeApp(V2).c:362677) [code_label, regvars]
undefined4 * FUN_0068eff0(undefined4 *param_1)
{
  extern uint LAB_01214818();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214818;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_013ef094;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  local_4 = 0;
  *param_1 = &PTR_FUN_014036f4;
  sym_0Mutex(param_1 + 2,(char *)0x0,'\x01');
  param_1[0xe] = 0;
  ExceptionList = local_c;
  return param_1;
}

// FUN_0068f050 @ 0x0068f050 (SporeApp(V2).c:362701) [code_label, regvars]
void FUN_0068f050(undefined4 *param_1)
{
  extern uint LAB_0120cca3();
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_0120cca3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_014036f4;
  local_4 = 1;
  if (param_1[0xe] != 0) {
    FUN_00690120(param_1[0xe]);
  }
  local_4 = local_4 & 0xffffff00;
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 2));
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = local_c;
  return;
}

// FUN_0068f0b0 @ 0x0068f0b0 (SporeApp(V2).c:362725) [code_label, regvars]
undefined4 FUN_0068f0b0(void *this, void *param_1, int param_2)
{
  extern uint LAB_012146b8();
  int iVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012146b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 8),(uint *)&DAT_014036f0);
  iVar1 = *(int *)((int)this + 0x38);
  if (iVar1 != 0) {
    FUN_0068f950(iVar1);
  }
  iVar2 = *(int *)((int)this + 0x38);
  local_4 = 0;
  if (param_2 != iVar2) {
    if (param_2 != 0) {
      FUN_0068f950(param_2);
    }
    *(int *)((int)this + 0x38) = param_2;
    if (iVar2 != 0) {
      FUN_00690120(iVar2);
    }
  }
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 8));
  iVar2 = FUN_006913c0(param_1,iVar1);
  local_4 = 0xffffffff;
  if (iVar1 != 0) {
    iVar2 = FUN_00690120(iVar1);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

// FUN_0068f160 @ 0x0068f160 (SporeApp(V2).c:362766)
undefined4 * FUN_0068f160(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0068f050(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0068f180 @ 0x0068f180 (SporeApp(V2).c:362778) [code_label]
uint FUN_0068f180(void *this, void *param_1)
{
  extern uint LAB_00753fb0();
  uint uVar1;
  
  uVar1 = FUN_0068f0b0(*(void **)((int)this + 0xc),param_1,*(int *)((int)this + 0x10));
  if ((char)uVar1 != '\0') {
    uVar1 = FUN_0068f9f0(param_1,&LAB_00753fb0,this);
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}

// FUN_0068f1d0 @ 0x0068f1d0 (SporeApp(V2).c:362793) [code_label, partial_var, regvars]
int * FUN_0068f1d0(void *this, undefined4 *param_1, int param_2, int param_3)
{
  extern uint LAB_0068f1c0();
  extern uint LAB_0120ccd9();
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0120ccd9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_purecall_013f1ab0;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_014036fc;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014036f8;
  *(int *)((int)this + 0xc) = param_3;
  if (param_3 != 0) {
    LOCK();
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
    UNLOCK();
  }
  local_4 = 2;
  uStack_3 = 0;
  *(int *)((int)this + 0x10) = param_2;
  if (param_2 != 0) {
    FUN_0068f950(param_2);
  }
  local_4 = CONCAT31(uStack_3,3);
  *param_1 = &LAB_0068f1c0;
  param_1[1] = this;
  FUN_0068f9b0(param_1,this);
  ExceptionList = local_c;
  return this;
}

// FUN_0068f2b0 @ 0x0068f2b0 (SporeApp(V2).c:362833) [code_label, regvars, vcall_this]
void FUN_0068f2b0(undefined4 *param_1)
{
  extern uint LAB_0120cd0e();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120cd0e;
  local_c = ExceptionList;
  local_4 = 2;
  ExceptionList = &local_c;
  if (param_1[4] != 0) {
    ExceptionList = &local_c;
    FUN_00690120(param_1[4]);
  }
  puVar3 = (undefined4 *)param_1[3];
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ef094;
  ExceptionList = local_c;
  return;
}

// FUN_0068f330 @ 0x0068f330 (SporeApp(V2).c:362876)
undefined4 * FUN_0068f330(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0068f2b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0068f350 @ 0x0068f350 (SporeApp(V2).c:362888) [ci_lift, code_label, regvars, vcall_this]
uint FUN_0068f350_ghidra(void *this, int *param_1)
{
  extern uint LAB_0120cd3a();
  int *piVar1;
  uint uVar2;
  void *this_00;
  undefined4 uVar3;
  void *unaff_EBX;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120cd3a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar1 = (int *)FUN_0068f4d0();
  uVar2 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1), param_1);
  if ((char)uVar2 != '\0') {
    piVar1 = (int *)FUN_0068f4d0();
    uVar2 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1), param_1);
    if ((char)uVar2 != '\0') {
      this_00 = (void *)DoAllocateBuckets_e68c90(0x14,"App/JobLock",0);
      puStack_8 = (undefined1 *)0x0;
      if (this_00 == (void *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = FUN_0068f1d0(this_00,(undefined4 *)*param_1,*param_1,(int)this);
      }
      puStack_8 = (undefined1 *)0xffffffff;
      uVar3 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
        uVar3 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      ExceptionList = unaff_EBX;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  ExceptionList = unaff_EBX;
  return uVar2 & 0xffffff00;
}

// FUN_0068f420 @ 0x0068f420 (SporeApp(V2).c:362934)
void FUN_0068f420(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_01403758;
  return;
}

// FUN_0068f450 @ 0x0068f450 (SporeApp(V2).c:362943)
int FUN_0068f450(uint param_1)
{
  int iVar1;
  
  iVar1 = 0;
  if ((param_1 & 0xffff0000) != 0) {
    iVar1 = 0x10;
    param_1 = param_1 >> 0x10;
  }
  if ((param_1 & 0xff00) != 0) {
    iVar1 = iVar1 + 8;
    param_1 = param_1 >> 8;
  }
  if ((param_1 & 0xf0) != 0) {
    iVar1 = iVar1 + 4;
    param_1 = param_1 >> 4;
  }
  if ((param_1 & 0xc) != 0) {
    iVar1 = iVar1 + 2;
    param_1 = param_1 >> 2;
  }
  if ((param_1 & 2) != 0) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

// FUN_0068f4a0 @ 0x0068f4a0 (SporeApp(V2).c:362973)
void FUN_0068f4a0(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  FUN_00922610(param_1 + 2);
  return;
}
