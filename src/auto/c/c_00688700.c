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

// FUN_00688bb0 @ 0x00688bb0 (SporeApp(V2).c:357704) [code_label, frame, regvars]
void FUN_00688bb0(undefined4 param_1, wint_t *param_2)
{
  GHIDRA_FRAME(0x228);
  extern uint LAB_0120c7ab();
  ushort *puVar1;
  int iVar2;
  void **this;
  int iVar3;
  ushort *puVar4;
#define local_224 GHIDRA_FVAR(void *, 0x224)
#define local_220 GHIDRA_FVAR(undefined2 *, 0x220)
#define local_21c GHIDRA_FVAR(int, 0x21c)
#define local_214 GHIDRA_FARR(ushort, [260], 0x214)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar4 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c7ab;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_009309b0(local_214,param_2,(ushort *)0x0,4);
  if (puVar1 != (ushort *)0x0) {
    puVar4 = local_214;
  }
  local_224 = (void *)0x0;
  local_220 = (undefined2 *)0x0;
  local_21c = 0;
  FUN_00579a90(&local_224,(short *)puVar4);
  iVar2 = (int)local_220 - (int)local_224 >> 1;
  iVar3 = 0;
  local_4 = 0;
  if (0 < iVar2) {
    do {
      if (*(short *)((int)local_224 + iVar3 * 2) == 0x5c) {
        *(undefined2 *)((int)local_224 + iVar3 * 2) = 0x2f;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if (*(short *)((int)local_224 + iVar2 * 2 + -2) != 0x2f) {
    FUN_004f6510(&local_224,0x2f);
  }
  this = (void **)FUN_00688ad0(&DAT_0152ba34,&param_1);
  if (&local_224 != this) {
    FUN_00423650(this,local_224,local_220);
  }
  if ((2 < (int)(local_21c - (int)local_224 & 0xfffffffeU)) && (local_224 != (void *)0x0)) {
    FUN_00f47380((int)local_224);
  }
  ExceptionList = local_c;
  return;
}
#undef local_224
#undef local_220
#undef local_21c
#undef local_214
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00688cb0 @ 0x00688cb0 (SporeApp(V2).c:357760) [frame]
int FUN_00688cb0(void)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = 0xa02149;
  piVar1 = FUN_00688ad0(&DAT_0152ba34,&local_4);
  return *piVar1;
}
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

// FUN_00688fa0 @ 0x00688fa0 (SporeApp(V2).c:357965) [ci_lift, code_label, frame, regvars, vcall_this]
int * FUN_00688fa0_ghidra(short *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_0120c84c();
  void *_Src;
  int *piVar1;
  short *psVar2;
  LPCWSTR *ppWVar3;
  undefined4 *puVar4;
  undefined4 *this;
  LPCWSTR pWVar5;
  int unaff_ESI;
  int iVar6;
  LPCWSTR pWStack_4c;
  LPCWSTR pWStack_48;
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define pvStack_3c GHIDRA_FVAR(void *, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FARR(int, [4], 0x2c)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define pvStack_18 GHIDRA_FVAR(void *, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined1, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c84c;
  pvStack_c = ExceptionList;
  local_2c[0] = 0;
  local_2c[1] = 0;
  local_2c[2] = 0;
  ExceptionList = &pvStack_c;
  FUN_00579a90(local_2c,param_1);
  local_4 = 0;
  piVar1 = (int *)FUN_006b1f90();
  psVar2 = (short *)(**(code **)(*piVar1 + 0x28))((void *)(piVar1));
  pvStack_3c = (void *)0x0;
  iStack_38 = 0;
  uStack_34 = 0;
  FUN_00579a90(&pvStack_3c,psVar2);
  _Src = pvStack_3c;
  iVar6 = iStack_38 - (int)pvStack_3c >> 1;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  pWStack_4c = (LPCWSTR)0x0;
  pWStack_48 = (LPCWSTR)0x0;
  uStack_44 = 0;
  FUN_00429760(&pWStack_4c,iVar6 + 1);
  pWVar5 = pWStack_4c;
  memcpy(pWStack_4c,_Src,iVar6 * 2);
  pWStack_48 = pWVar5 + iVar6;
  *pWStack_48 = L'\0';
  GHIDRA_PART(uchar, local_4, 0) = 2;
  EnsureExists(pWVar5);
  ppWVar3 = (LPCWSTR *)FUN_00688f00(&iStack_1c,(int *)&pWStack_4c,local_2c);
  GHIDRA_PART(uchar, local_4, 0) = 3;
  if (ppWVar3 != &pWStack_4c) {
    FUN_00423650(&pWStack_4c,*ppWVar3,ppWVar3[1]);
    pWVar5 = pWStack_4c;
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if ((2 < (int)(iStack_14 - iStack_1c & 0xfffffffeU)) && (iStack_1c != 0)) {
    FUN_00f47380(iStack_1c);
  }
  FUN_00931fd0(pWVar5);
  puVar4 = FUN_00926020(0x388,"Simulator",0);
  GHIDRA_PART(uchar, local_4, 0) = 4;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_008d9f80(puVar4,(short *)0x0,0);
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if (puVar4 != (undefined4 *)0x0) {
    (**(code **)puVar4[1])((void *)(puVar4 + 1));
  }
  GHIDRA_PART(uchar, local_4, 0) = 5;
  this = FUN_00926020(0x24,"Simulator",0);
  GHIDRA_PART(uchar, local_4, 0) = 6;
  if (this == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_0069fa60(this,(int)puVar4);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
  (**(code **)(piVar1[1] + 4))((void *)(piVar1 + 1));
  (**(code **)(piVar1[1] + 0x2c))((void *)(piVar1 + 1), pWVar5);
  (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0,1);
  uStack_10 = 2;
  if (unaff_ESI != 0) {
    (**(code **)(*(int *)(unaff_ESI + 4) + 4))((void *)(unaff_ESI + 4));
  }
  if ((2 < (int)((int)this - (int)pWVar5 & 0xfffffffeU)) && (pWVar5 != (LPCWSTR)0x0)) {
    FUN_00f47380((int)pWVar5);
  }
  if ((2 < (int)(iStack_40 - (int)pWStack_48 & 0xfffffffeU)) && (pWStack_48 != (LPCWSTR)0x0)) {
    FUN_00f47380((int)pWStack_48);
  }
  if ((2 < (int)(iStack_30 - iStack_38 & 0xfffffffeU)) && (iStack_38 != 0)) {
    FUN_00f47380(iStack_38);
  }
  ExceptionList = pvStack_18;
  return piVar1;
}
#undef uStack_44
#undef iStack_40
#undef pvStack_3c
#undef iStack_38
#undef uStack_34
#undef iStack_30
#undef local_2c
#undef iStack_1c
#undef pvStack_18
#undef iStack_14
#undef uStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006891f0 @ 0x006891f0 (SporeApp(V2).c:358077) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_006891f0_ghidra(short *param_1, short *param_2)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_0120c8a0();
  LPCWSTR pWVar1;
  LPCWSTR pWVar2;
  LPCWSTR pWVar3;
  void *_Src;
  int *piVar4;
  short *psVar5;
  LPCWSTR *ppWVar6;
  uint uVar7;
  int iVar8;
  LPCWSTR pWStack_6c;
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
  LPCWSTR pWStack_5c;
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
  LPCWSTR pWStack_4c;
  LPCWSTR pWStack_48;
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define pvStack_3c GHIDRA_FVAR(void *, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define aiStack_2c GHIDRA_FARR(int, [4], 0x2c)
  LPCWSTR apWStack_1c [2];
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120c8a0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar4 = (int *)FUN_006b1f90();
  psVar5 = (short *)(**(code **)(*piVar4 + 0x28))((void *)(piVar4));
  pvStack_3c = (void *)0x0;
  iStack_38 = 0;
  iStack_34 = 0;
  FUN_00579a90(&pvStack_3c,psVar5);
  _Src = pvStack_3c;
  iVar8 = iStack_38 - (int)pvStack_3c >> 1;
  uStack_4 = 0;
  pWStack_4c = (LPCWSTR)0x0;
  pWStack_48 = (LPCWSTR)0x0;
  iStack_44 = 0;
  FUN_00429760(&pWStack_4c,iVar8 + 1);
  pWVar3 = pWStack_4c;
  memcpy(pWStack_4c,_Src,iVar8 * 2);
  pWStack_48 = pWVar3 + iVar8;
  *pWStack_48 = L'\0';
  GHIDRA_PART(uchar, uStack_4, 0) = 1;
  EnsureExists(pWVar3);
  pWStack_6c = (LPCWSTR)0x0;
  uStack_68 = 0;
  iStack_64 = 0;
  FUN_00579a90(&pWStack_6c,param_2);
  GHIDRA_PART(uchar, uStack_4, 0) = 2;
  ppWVar6 = (LPCWSTR *)FUN_00688f00(aiStack_2c,(int *)&pWStack_4c,(int *)&pWStack_6c);
  GHIDRA_PART(uchar, uStack_4, 0) = 3;
  if (ppWVar6 != &pWStack_6c) {
    FUN_00423650(&pWStack_6c,*ppWVar6,ppWVar6[1]);
  }
  GHIDRA_PART(uchar, uStack_4, 0) = 2;
  if ((2 < (int)(aiStack_2c[2] - aiStack_2c[0] & 0xfffffffeU)) && (aiStack_2c[0] != 0)) {
    FUN_00f47380(aiStack_2c[0]);
  }
  pWStack_5c = (LPCWSTR)0x0;
  uStack_58 = 0;
  iStack_54 = 0;
  FUN_00579a90(&pWStack_5c,param_1);
  GHIDRA_PART(uchar, uStack_4, 0) = 4;
  ppWVar6 = (LPCWSTR *)FUN_00688f00(aiStack_2c,(int *)&pWStack_4c,(int *)&pWStack_5c);
  GHIDRA_PART(uchar, uStack_4, 0) = 5;
  if (ppWVar6 != &pWStack_5c) {
    FUN_00423650(&pWStack_5c,*ppWVar6,ppWVar6[1]);
  }
  GHIDRA_PART(uchar, uStack_4, 0) = 4;
  if ((2 < (int)(aiStack_2c[2] - aiStack_2c[0] & 0xfffffffeU)) && (aiStack_2c[0] != 0)) {
    FUN_00f47380(aiStack_2c[0]);
  }
  aiStack_2c[0] = 0;
  aiStack_2c[1] = 0;
  aiStack_2c[2] = 0;
  FUN_00579a90(aiStack_2c,L".old");
  GHIDRA_PART(uchar, uStack_4, 0) = 6;
  FUN_00688f00(apWStack_1c,(int *)&pWStack_6c,aiStack_2c);
  uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),8);
  if ((2 < (int)(aiStack_2c[2] - aiStack_2c[0] & 0xfffffffeU)) && (aiStack_2c[0] != 0)) {
    FUN_00f47380(aiStack_2c[0]);
  }
  pWVar1 = pWStack_6c;
  uVar7 = FUN_00931fa0(pWStack_6c);
  if ((char)uVar7 != '\0') {
    FUN_00931ff0(pWVar1,apWStack_1c[0],'\x01');
  }
  pWVar2 = pWStack_5c;
  FUN_00931ff0(pWStack_5c,pWVar1,'\x01');
  uVar7 = FUN_00931fa0(apWStack_1c[0]);
  if ((char)uVar7 != '\0') {
    FUN_00931fd0(apWStack_1c[0]);
  }
  if ((2 < (int)(iStack_14 - (int)apWStack_1c[0] & 0xfffffffeU)) && (apWStack_1c[0] != (LPCWSTR)0x0)
     ) {
    FUN_00f47380((int)apWStack_1c[0]);
  }
  if ((2 < (int)(iStack_54 - (int)pWVar2 & 0xfffffffeU)) && (pWVar2 != (LPCWSTR)0x0)) {
    FUN_00f47380((int)pWVar2);
  }
  if ((2 < (int)(iStack_64 - (int)pWVar1 & 0xfffffffeU)) && (pWVar1 != (LPCWSTR)0x0)) {
    FUN_00f47380((int)pWVar1);
  }
  if ((2 < (int)(iStack_44 - (int)pWVar3 & 0xfffffffeU)) && (pWVar3 != (LPCWSTR)0x0)) {
    FUN_00f47380((int)pWVar3);
  }
  if ((2 < (int)(iStack_34 - (int)pvStack_3c & 0xfffffffeU)) && (pvStack_3c != (void *)0x0)) {
    FUN_00f47380((int)pvStack_3c);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef uStack_68
#undef iStack_64
#undef uStack_58
#undef iStack_54
#undef iStack_44
#undef pvStack_3c
#undef iStack_38
#undef iStack_34
#undef aiStack_2c
#undef iStack_14
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// SP_SetFPUPrecision @ 0x006894d0 (SporeApp(V2).c:358202)
void SP_SetFPUPrecision(void)
{
  return;
}

// SP_SetFPURounding @ 0x00689510 (SporeApp(V2).c:358210)
void SP_SetFPURounding(int param_1)
{
  if (param_1 != 3) {
    return;
  }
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

// FUN_006895b0 @ 0x006895b0 (SporeApp(V2).c:358239)
undefined4 FUN_006895b0(void)
{
  return DAT_015ff660;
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

// FUN_006896a0 @ 0x006896a0 (SporeApp(V2).c:358259) [regvars, vcall_this]
undefined4 FUN_006896a0(void *this, int *param_1, int param_2)
{
  short *in_EAX;
  
  for (; (((param_2 != 0 && (*param_1 != 0)) &&
          (in_EAX = (short *)param_1[1], in_EAX != (short *)0x0)) && (*in_EAX != 0));
      param_1 = param_1 + 3) {
    in_EAX = (short *)(**(code **)(*(int *)this + 0x1c))((void *)(this), *param_1,in_EAX,param_1[2]);
    param_2 = param_2 + -1;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// SP_cCommandServer_UnregisterCommands @ 0x006896f0 (SporeApp(V2).c:358275) [regvars, vcall_this]
undefined4 SP_cCommandServer_UnregisterCommands(void *this, int *param_1, int param_2)
{
  undefined4 in_EAX;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    in_EAX = 0;
    if (*param_1 == 0) break;
    in_EAX = (**(code **)(*(int *)this + 0x28))((void *)(this), *param_1);
    param_1 = param_1 + 3;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00689750 @ 0x00689750 (SporeApp(V2).c:358291) [code_label, frame, regvars, vcall_this]
#undef DAT_015ff660
#define DAT_015ff660 (*(int * *)GIMG(0x15ff660))
undefined4 FUN_00689750(void *this, undefined4 param_1, void *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120c8b8();
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  void *pvVar5;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = DAT_015ff660;
  puStack_8 = &LAB_0120c8b8;
  pvStack_c = ExceptionList;
  local_10 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if ((DAT_015ff660 != (int *)0x0) &&
     (ExceptionList = &pvStack_c,
     cVar2 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,&param_1,&local_10), cVar2 != '\0')) {
    piVar4 = local_10;
    pvVar5 = param_2;
    uVar3 = (**(code **)(*piVar1 + 0x54))((void *)(piVar1), param_1);
    local_10 = (int *)0xffffffff;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    ExceptionList = pvVar5;
    return uVar3;
  }
  local_4 = 0xffffffff;
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  ExceptionList = pvStack_c;
  return 2;
}
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4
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

// FUN_00689c50 @ 0x00689c50 (SporeApp(V2).c:358443) [vcall_this]
void FUN_00689c50(void *this, undefined4 param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (*(int *)((int)this + 0x20) != 0) {
    piVar2 = eastl_RBTreeDecrement((undefined4 *)((int)this + 0x10));
    iVar1 = piVar2[4] + 1;
  }
  (**(code **)(*(int *)this + 0x20))((void *)(this), iVar1,param_1);
  return;
}

// FUN_00689c80 @ 0x00689c80 (SporeApp(V2).c:358460) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00689c80_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120d658();
  undefined4 stack0x00000004;
  undefined4 stack0xffffffd8;
#define local_20 GHIDRA_FARR(undefined1, [8], 0x20)
#define bStack_18 GHIDRA_FVAR(byte, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined2, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  pvStack_c = ExceptionList;
  local_e = 0;
  local_10 = 0;
  ExceptionList = &pvStack_c;
  FUN_00422eb0(local_20,(undefined4 *)&stack0x00000004);
  local_4 = 0;
  (**(code **)(*param_1 + 0x20))((void *)(param_1), 0x2b999d2b);
  pvStack_c = (void *)0xffffffff;
  if ((bStack_18 & 4) != 0) {
    FUN_0093db80(&stack0xffffffd8,'\0');
  }
  ExceptionList = pvStack_14;
  return;
}
#undef local_20
#undef bStack_18
#undef pvStack_14
#undef local_10
#undef local_e
#undef pvStack_c
#undef puStack_8
#undef local_4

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

// FUN_00689dc0 @ 0x00689dc0 (SporeApp(V2).c:358534) [regvars, vcall_this]
undefined4 FUN_00689dc0(void *this, undefined4 *param_1, undefined4 param_2, int *param_3)
{
  int *in_EAX;
  undefined4 uVar1;
  int *piVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    while (piVar2 != (int *)((int)this + 8)) {
      FUN_00689dc0(this,piVar2 + 5,param_2,param_3);
      piVar2 = eastl_RBTreeIncrement(piVar2);
      in_EAX = piVar2;
    }
  }
  else {
    if (param_3 != (int *)0x0) {
      if ((char)param_2 != '\0') {
        uVar1 = (**(code **)(*param_3 + 0x18))((void *)(param_3), *param_1,param_1 + 1,param_1 + 5);
        return CONCAT31((int3)((uint)uVar1 >> 8),1);
      }
      uVar1 = (**(code **)(*param_3 + 0x1c))((void *)(param_3), *param_1,param_1 + 1,param_1 + 5);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    piVar2 = *(int **)((int)this + 0x34);
    if (piVar2 != (int *)((int)this + 0x30)) {
      do {
        FUN_00689dc0(this,param_1,param_2,(int *)piVar2[4]);
        piVar2 = eastl_RBTreeIncrement(piVar2);
      } while (piVar2 != (int *)((int)this + 0x30));
      return CONCAT31((int3)((uint)piVar2 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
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

// FUN_0068a320 @ 0x0068a320 (SporeApp(V2).c:358829) [reloc_const_scaled]
void FUN_0068a320(undefined4 *param_1, undefined4 *param_2)
{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  
  if (param_2 != param_1) {
    FUN_00423650(param_2,(void *)*param_1,(undefined2 *)param_1[1]);
  }
  psVar2 = (short *)param_1[1];
  psVar3 = (short *)*param_1;
  if (((int)psVar2 - (int)psVar3 >> 1 != 0) && (psVar1 = psVar3, psVar3 != psVar2)) {
    do {
      if (*psVar1 == 1) break;
      psVar1 = psVar1 + 1;
    } while (psVar1 != psVar2);
    if ((psVar1 != psVar2) && ((int)psVar1 - (int)psVar3 >> 1 == 0)) {
      psVar1 = psVar3;
      if (psVar3 == psVar2) {
        return;
      }
      do {
        if (*psVar1 == 9) break;
        psVar1 = psVar1 + 1;
      } while (psVar1 != psVar2);
      if (psVar1 == psVar2) {
        return;
      }
      if ((int)psVar1 - (int)psVar3 >> 1 == -1) {
        return;
      }
    }
  }
  psVar2 = (short *)&DAT_01403308;
  do {
    psVar3 = psVar2;
    psVar2 = psVar3 + 1;
  } while (*psVar2 != 0);
  FUN_005f7da0(param_2,(void *)*param_2,&DAT_01403308,
               (uint)(&DAT_01403308 + ((int)(psVar3 + -(int)(((uint)GIMG(0x1403308) - 0x2u) / 2u)) >> 1) * 2));
  psVar2 = (short *)&DAT_01403308;
  do {
    psVar3 = psVar2;
    psVar2 = psVar3 + 1;
  } while (*psVar2 != 0);
  FUN_00429580(param_2,(undefined2 *)&DAT_01403308,
               (undefined2 *)(&DAT_01403308 + ((int)(psVar3 + -(int)(((uint)GIMG(0x1403308) - 0x2u) / 2u)) >> 1) * 2));
  return;
}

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

// FUN_0068a720 @ 0x0068a720 (SporeApp(V2).c:359046) [code_label, regvars]
void FUN_0068a720(undefined4 *param_1)
{
  extern uint LAB_0120ca1e();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120ca1e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_01403310;
  param_1[1] = &PTR_LAB_0140330c;
  local_4 = 2;
  if ((*(byte *)(param_1 + 0xe) & 4) != 0) {
    FUN_0093db80(param_1 + 10,'\0');
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_0068a0f0((undefined4 *)param_1[6]);
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}

// FUN_0068a8d0 @ 0x0068a8d0 (SporeApp(V2).c:359072) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_0068a8d0_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120ca6e();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120ca6e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01403354;
  param_1[1] = &PTR_LAB_01403350;
  local_4 = 2;
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  FUN_0084aad0((int *)param_1[3],(int *)param_1[4]);
  iVar1 = param_1[3];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_0068aae0 @ 0x0068aae0 (SporeApp(V2).c:359102) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_0068aae0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_012142b8();
  int *piVar1;
  int *piVar2;
  int *piVar3;
#define local_14 GHIDRA_FARR(uint, [2], 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012142b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (param_1 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)*param_1)((void *)(param_1));
  }
  local_4 = 0;
  piVar2 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x2c),(int *)local_14,(uint *)&param_1);
  if (*piVar2 == (int)this + 0x30) {
    local_14[0] = local_14[0] & 0xffffff00;
    piVar2 = (int *)FUN_0068a140((void *)((int)this + 0x2c),local_14,(uint *)&param_1);
    if (*(int *)((int)this + 0x18) != 0) {
      piVar3 = *(int **)((int)this + 0xc);
      while (piVar3 != (int *)((int)this + 8)) {
        FUN_00689dc0(this,piVar3 + 5,1,piVar1);
        piVar3 = eastl_RBTreeIncrement(piVar3);
        piVar2 = piVar3;
      }
    }
  }
  local_4 = 0xffffffff;
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}
#undef local_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_0068abb0 @ 0x0068abb0 (SporeApp(V2).c:359146) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_0068abb0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_012142b8();
  int *piVar1;
  int *piVar2;
  int *piVar3;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012142b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_10 = this;
  if (param_1 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)*param_1)((void *)(param_1));
  }
  local_4 = 0;
  sym_1_find_5c3d00((void *)((int)this + 0x2c),(int *)&local_10,(uint *)&param_1);
  piVar2 = local_10;
  piVar3 = (int *)((int)this + 0x30);
  if (local_10 != piVar3) {
    *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + -1;
    eastl_RBTreeIncrement(local_10);
    RBTreeErase(piVar2,(int *)((int)this + 0x30));
    if ((int *)piVar2[4] != (int *)0x0) {
      (**(code **)(*(int *)piVar2[4] + 4))();
    }
    piVar3 = (int *)FUN_00f47380((int)piVar2);
  }
  local_4 = 0xffffffff;
  if (piVar1 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_0068ac60 @ 0x0068ac60 (SporeApp(V2).c:359190) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_0068ac60_ghidra(int *param_1, undefined4 *param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_012152f8();
  undefined4 uVar1;
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined2 *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  local_1c = &_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bae;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_0041e050(&local_1c,*param_2);
  if (local_1c != local_18) {
    uVar1 = (**(code **)(*param_1 + 0x50))((void *)(param_1), &local_1c);
    if ((2 < (int)((int)local_1c - param_3 & 0xfffffffeU)) && (param_3 != 0)) {
      FUN_00f47380(param_3);
    }
    ExceptionList = local_14;
    return uVar1;
  }
  if ((2 < (int)((int)local_14 - (int)local_1c & 0xfffffffeU)) && (local_1c != (undefined *)0x0)) {
    FUN_00f47380((int)local_1c);
  }
  ExceptionList = local_c;
  return 2;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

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

// FUN_0068b370 @ 0x0068b370 (SporeApp(V2).c:359328) [ci_lift, code_label, frame, regvars, vcall_this]
#undef _DAT_015ff8dc
#define _DAT_015ff8dc (*(undefined4 *)GIMG(0x15ff8dc))
undefined4 FUN_0068b370_ghidra(void *this, int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_0120cad0();
  extern uint LAB_013beb80();
  uint uVar1;
  void *_Src;
  size_t _Size;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined *_Dst;
  void *unaff_EBX;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int *unaff_retaddr;
#define puStack_44 GHIDRA_FVAR(undefined2 *, 0x44)
#define local_40 GHIDRA_FVAR(undefined2 *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2 *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined2 *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined2 *, 0x2c)
#define apuStack_24 GHIDRA_FARR(undefined4 *, [4], 0x24)
#define uStack_14 GHIDRA_FVAR(ushort, 0x14)
#define sStack_12 GHIDRA_FVAR(short, 0x12)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120cad0;
  pvStack_c = ExceptionList;
  puVar6 = (undefined2 *)&_Src_01667bac;
  local_40 = (undefined2 *)&_Src_01667bac;
  local_3c = &_Src_01667bac;
  local_38 = &DAT_01667bae;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_00429520(param_2,0);
  puVar2 = (undefined2 *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
  puVar5 = &DAT_01667bae;
  puStack_44 = puVar2;
  if (puVar2 != (undefined2 *)0xffffffff) {
    do {
      puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x18))((void *)(param_1), puVar2);
      sStack_12 = 0x13;
      GHIDRA_PART(uchar, puStack_8, 0) = 1;
      uStack_14 = 0xb;
      FUN_00542b80(apuStack_24,puVar3);
      puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),2);
      if ((sStack_12 == 0x13) || (sStack_12 == 0x10)) {
        puVar3 = apuStack_24[0];
        if ((uStack_14 & 0x30) == 0) {
          puVar3 = (undefined4 *)(-(uint)(sStack_12 != 0) & (uint)apuStack_24);
        }
      }
      else {
        if ((_DAT_015ff8dc & 1) == 0) {
          _DAT_015ff8dc = _DAT_015ff8dc | 1;
          DAT_015ff8cc = &_Src_01667bac;
          DAT_015ff8d0 = &_Src_01667bac;
          DAT_015ff8d4 = &DAT_01667bae;
          _atexit((_func_4879 *)&LAB_013beb80);
        }
        puVar3 = &DAT_015ff8cc;
      }
      _Src = (void *)*puVar3;
      iVar4 = puVar3[1] - (int)_Src >> 1;
      uVar1 = iVar4 + 1;
      if (uVar1 < 2) {
        _Dst = &_Src_01667bac;
        puVar2 = &DAT_01667bae;
      }
      else {
        uVar1 = uVar1 * 2;
        _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar1,&DAT_013ebc58,0);
        puVar2 = (undefined2 *)(_Dst + uVar1);
      }
      _Size = iVar4 * 2;
      puStack_34 = _Dst;
      puStack_2c = puVar2;
      memcpy(_Dst,_Src,_Size);
      puStack_30 = (undefined2 *)(_Dst + _Size);
      *puStack_30 = 0;
      GHIDRA_PART(uchar, puStack_8, 0) = 3;
      FUN_00423650(&puStack_44,_Dst,puStack_30);
      puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),2);
      if ((2 < (int)((int)puVar2 - (int)_Dst & 0xfffffffeU)) && (_Dst != (undefined *)0x0)) {
        FUN_00f47380((int)_Dst);
      }
      FUN_0068a320(&puStack_44,&puStack_44);
      if (unaff_EBX != this) {
        FUN_004f6510(param_1,0x20);
      }
      puVar6 = puStack_44;
      FUN_00429580(param_1,puStack_44,local_40);
      puStack_8 = (undefined1 *)((uint)puStack_8 & 0xffffff00);
      if ((uStack_14 & 4) != 0) {
        FUN_0093db80(apuStack_24,'\0');
      }
      puVar2 = (undefined2 *)(**(code **)(*unaff_retaddr + 0x3c))((void *)(unaff_retaddr), unaff_EBX);
    } while (puVar2 != (undefined2 *)0xffffffff);
    puVar2 = (undefined2 *)0xffffffff;
    puVar5 = local_38;
  }
  if ((2 < (int)((int)puVar5 - (int)puVar6 & 0xfffffffeU)) && (puVar6 != (undefined2 *)0x0)) {
    puVar2 = (undefined2 *)FUN_00f47380((int)puVar6);
  }
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}
#undef puStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef puStack_34
#undef puStack_30
#undef puStack_2c
#undef apuStack_24
#undef uStack_14
#undef sStack_12
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef _DAT_015ff8dc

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

// FUN_0068bc50 @ 0x0068bc50 (SporeApp(V2).c:359782) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_0068bc50_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120cb84();
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_0120cb84;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01403410;
  local_4 = 4;
  FUN_00eb6280((undefined4 *)param_1[0xe]);
  GHIDRA_PART(uchar, local_4, 0) = 3;
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  FUN_0068b9d0((undefined4 *)param_1[4]);
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_0068bcf0 @ 0x0068bcf0 (SporeApp(V2).c:359816) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_0068bcf0_ghidra(int *param_1)
{
  int *piVar1;
  
  FUN_0068b9d0((undefined4 *)param_1[4]);
  piVar1 = param_1 + 2;
  *piVar1 = (int)piVar1;
  param_1[3] = (int)piVar1;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  (**(code **)(*param_1 + 0x4c))((void *)(param_1), 0);
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 0x14))();
    piVar1 = (int *)param_1[9];
    if (piVar1 != (int *)0x0) {
      param_1[9] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 0x14))();
    piVar1 = (int *)param_1[10];
    if (piVar1 != (int *)0x0) {
      param_1[10] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  for (piVar1 = (int *)param_1[0xd]; piVar1 != param_1 + 0xc; piVar1 = eastl_RBTreeIncrement(piVar1)) {
  }
  FUN_00eb6280((undefined4 *)param_1[0xe]);
  piVar1 = param_1 + 0xc;
  param_1[0xd] = (int)piVar1;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[0x10] = 0;
  *piVar1 = (int)piVar1;
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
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

// FUN_0068c680 @ 0x0068c680 (SporeApp(V2).c:360318)
uint FUN_0068c680(char *param_1, int param_2)
{
  wint_t wVar1;
  uint uVar2;
  
  uVar2 = 0x811c9dc5;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    wVar1 = towlower((short)*param_1);
    uVar2 = uVar2 * 0x1000193 ^ (uint)wVar1;
    param_1 = param_1 + 1;
  }
  return uVar2;
}

// SetKeyKind @ 0x0068c6d0 (SporeApp(V2).c:360335)
void SetKeyKind(int param_1, uint param_2_, uint param_3_)
{
  undefined1 param_2 = (undefined1)param_2_;
  undefined1 param_3 = (undefined1)param_3_;
  *(uint *)(param_1 + 8) = (uint)CONCAT11(param_2,param_3) | *(uint *)(param_1 + 8) & 0xffff0000;
  return;
}

// SP_SetKeyVariant @ 0x0068c700 (SporeApp(V2).c:360344)
void SP_SetKeyVariant(int param_1, int param_2)
{
  *(uint *)(param_1 + 8) =
       *(uint *)(param_1 + 8) ^ (param_2 << 0x18 ^ *(uint *)(param_1 + 8)) & 0x1f000000;
  return;
}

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

// FUN_0068c770 @ 0x0068c770 (SporeApp(V2).c:360386)
wint_t * FUN_0068c770(wint_t *param_1, wint_t *param_2, int param_3_, int param_4_)
{
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  wint_t *pwVar1;
  int iVar2;
  wint_t *pwVar3;
  wint_t *pwVar4;
  int iVar5;
  
  pwVar3 = param_1;
  pwVar4 = param_2;
  if (param_3 != '\0') {
    do {
      pwVar3 = param_1;
      if (pwVar4 == param_1) break;
      pwVar1 = pwVar4 + -1;
      pwVar3 = pwVar4;
      pwVar4 = pwVar1;
    } while (*pwVar1 != 0x5f);
  }
  if ((int)((int)param_2 - (int)pwVar3 & 0xfffffffeU) < 0x10) {
    return (wint_t *)0x0;
  }
  if ((*pwVar3 == 0x30) && ((pwVar3[1] == 0x78 || (pwVar3[1] == 0x58)))) {
    pwVar3 = pwVar3 + 2;
  }
  else {
    iVar5 = iswctype(*pwVar3,4);
    if (iVar5 == 0) {
      return (wint_t *)0x0;
    }
  }
  iVar5 = 0;
  pwVar4 = pwVar3;
  if (pwVar3 != param_2) {
    do {
      iVar2 = iswctype(*pwVar4,0x80);
      if (iVar2 == 0) {
        return (wint_t *)0x0;
      }
      pwVar4 = pwVar4 + 1;
      iVar5 = iVar5 + 1;
    } while (pwVar4 != param_2);
    if ((iVar5 == 8) || ((iVar5 == 0x10 && (param_4 != '\0')))) {
      return pwVar3;
    }
  }
  return (wint_t *)0x0;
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

// FUN_0068cc10 @ 0x0068cc10 (SporeApp(V2).c:360682) [ci_lift, frame]
int * FUN_0068cc10_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  size_t _Size;
  int *piVar1;
  int **ppiVar2;
  void *_Dst;
  void *_Dst_00;
  undefined2 *puVar3;
  int iVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if (param_1 != param_2) {
    iVar4 = (int)param_2 - (int)param_1 >> 1;
    piVar1 = (int *)((*(int *)((int)this + 8) - *(int *)this >> 1) + -1);
    local_4 = (int *)((*(int *)((int)this + 4) - *(int *)this >> 1) + iVar4);
    if (piVar1 < local_4) {
      if (piVar1 < (int *)0x9) {
        piVar1 = (int *)&DAT_00000008;
      }
      else {
        piVar1 = (int *)((int)piVar1 * 2);
      }
      ppiVar2 = &local_4;
      if (local_4 <= piVar1) {
        ppiVar2 = &param_2;
      }
      param_2 = (int *)(((int)*ppiVar2 + 1) * 2);
      _Dst = (void *)DoAllocateBuckets_e68c90((uint)param_2,&DAT_013ebc58,0);
      _Size = (*(int *)((int)this + 4) - (int)*(void **)this >> 1) * 2;
      memcpy(_Dst,*(void **)this,_Size);
      _Dst_00 = (void *)(_Size + (int)_Dst);
      memcpy(_Dst_00,param_1,iVar4 * 2);
      puVar3 = (undefined2 *)((int)_Dst_00 + iVar4 * 2);
      *puVar3 = 0;
      iVar4 = *(int *)this;
      if (((2 < (int)(*(int *)((int)this + 8) - iVar4 & 0xfffffffeU)) && (iVar4 != 0)) &&
         (iVar4 != *(int *)((int)this + 0x10))) {
        FUN_00f47380(iVar4);
      }
      *(void **)this = _Dst;
      *(undefined2 **)((int)this + 4) = puVar3;
      *(int *)((int)this + 8) = (int)param_2 + (int)_Dst;
      return this;
    }
    local_4 = this;
    memcpy((void *)(*(int *)((int)this + 4) + 2),(void *)((int)param_1 + 2),
           ((int)param_2 - ((int)param_1 + 2) >> 1) * 2);
    *(undefined2 *)(iVar4 * 2 + *(int *)((int)this + 4)) = 0;
    **(undefined2 **)((int)this + 4) = (short)*param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar4 * 2;
  }
  return this;
}
#undef local_4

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

// FUN_0068d0d0 @ 0x0068d0d0 (SporeApp(V2).c:360946) [ci_lift, reloc_const_scaled, vcall_this]
void FUN_0068d0d0_ghidra(int param_1, undefined4 *param_2, short *param_3)
{
  short sVar1;
  short *psVar2;
  int *piVar4;
  int iVar5;
  short *psVar3;
  
  FUN_0041e050(param_2,L"0x%08x");
  if (param_3 != (short *)0x0) {
    psVar2 = (short *)&DAT_013fe614;
    do {
      psVar3 = psVar2;
      psVar2 = psVar3 + 1;
    } while (*psVar2 != 0);
    FUN_005f7da0(param_2,(void *)*param_2,&DAT_013fe614,
                 (uint)(&DAT_013fe614 + ((int)(psVar3 + -(int)(((uint)GIMG(0x13fe614) - 0x2u) / 2u)) >> 1) * 2));
    sVar1 = *param_3;
    psVar2 = param_3;
    while (sVar1 != 0) {
      psVar2 = psVar2 + 1;
      sVar1 = *psVar2;
    }
    FUN_005f7da0(param_2,(void *)*param_2,param_3,
                 (uint)(param_3 + ((int)psVar2 - (int)param_3 >> 1)));
  }
  piVar4 = (int *)FUN_0067dcd0();
  iVar5 = (**(code **)(*piVar4 + 0x8c))((void *)(piVar4), *(undefined4 *)(param_1 + 4));
  if (iVar5 == 0) {
    FUN_004e0850(param_2,L"!0x%08x.0x%08x");
    return;
  }
  FUN_004e0850(param_2,L"!0x%08x.%ls");
  return;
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

// FUN_0068d290 @ 0x0068d290 (SporeApp(V2).c:361031) [ci_lift, reloc_const, vcall_this]
void FUN_0068d290_ghidra(int param_1, undefined4 *param_2, char *param_3)
{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  
  FUN_00472fe0(param_2,"0x%08x");
  if (param_3 != (char *)0x0) {
    FUN_0068c9e0(param_2,(void *)*param_2,&DAT_01403550,((int)GIMG(0x1403551)));
    pcVar4 = param_3;
    do {
      pcVar1 = pcVar4;
      pcVar4 = pcVar1 + 1;
    } while (*pcVar1 != '\0');
    FUN_0068c9e0(param_2,(void *)*param_2,param_3,(uint)pcVar1);
  }
  piVar2 = (int *)FUN_0067dcd0();
  iVar3 = (**(code **)(*piVar2 + 0x8c))((void *)(piVar2), *(undefined4 *)(param_1 + 4));
  if (iVar3 == 0) {
    pcVar4 = "!0x%08x.0x%08x";
  }
  else {
    pcVar4 = "!0x%08x.%ls";
  }
  FUN_005f9450(param_2,pcVar4);
  if (param_3 != (char *)0x0) {
    FUN_00472fe0(param_2,"%hs_%hs");
  }
  return;
}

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

// FUN_0068d5a0 @ 0x0068d5a0 (SporeApp(V2).c:361189) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_0068d5a0_ghidra(ulong *param_1, byte *param_2, ulong param_3, uint param_4)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_0120d148();
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  char *pcVar4;
  byte *pbVar5;
  byte *pbVar6;
  ulong uVar7;
  int *piVar8;
  uint uVar9;
  uint *puVar10;
  ulong *_Buf;
#define local_44 GHIDRA_FVAR(byte *, 0x44)
#define local_40 GHIDRA_FVAR(undefined2 *, 0x40)
#define local_3c GHIDRA_FVAR(undefined2 *, 0x3c)
#define local_38 GHIDRA_FVAR(void **, 0x38)
#define local_30 GHIDRA_FVAR(undefined2 *, 0x30)
#define local_2c GHIDRA_FARR(undefined2, [16], 0x2c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  _Buf = (ulong *)param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d148;
  local_c = ExceptionList;
  if ((param_2 == (byte *)0x0) || (*param_2 == 0)) {
    return (uint)ExceptionList & 0xffffff00;
  }
  ExceptionList = &local_c;
  param_1[1] = param_3;
  local_44 = (byte *)0x0;
  puVar1 = (ulong *)strchr((char *)param_2,0x2e);
  puVar2 = _Buf;
  if (puVar1 == (ulong *)0x0) {
    do {
      puVar1 = puVar2;
      puVar2 = (ulong *)((int)puVar1 + 1);
    } while ((byte)*puVar1 != 0);
  }
  else {
    local_44 = (byte *)((int)puVar1 + 1);
  }
  puVar2 = memchr(_Buf,0x21,(int)puVar1 - (int)_Buf);
  puVar10 = param_1 + 2;
  if (puVar2 == (ulong *)0x0) {
    *puVar10 = param_4;
    puVar3 = _Buf;
    puVar2 = _Buf;
  }
  else {
    param_2 = (byte *)((int)puVar2 + 1);
    *puVar10 = 0xffffffff;
    puVar3 = (ulong *)param_2;
  }
  if (puVar3 == puVar1) {
    *param_1 = 0xffffffff;
  }
  else {
    pbVar5 = FUN_0068c820((byte *)puVar3,(byte *)puVar1,'\x01','\x01');
    if (pbVar5 == (byte *)0x0) {
      puVar3 = (ulong *)FUN_0068c680((char *)param_2,(int)puVar1 - (int)param_2);
      *param_1 = (ulong)puVar3;
    }
    else {
      puVar3 = (ulong *)strtoul((char *)pbVar5,(char **)0x0,0x10);
      *param_1 = (ulong)puVar3;
    }
  }
  puVar1 = puVar2;
  if (_Buf != puVar2) {
    do {
      puVar3 = (ulong *)((int)puVar1 + -1);
      if (*(byte *)puVar3 == 0x40) {
        *puVar10 = 0;
        goto LAB_0068d733;
      }
      puVar1 = puVar3;
    } while (puVar3 != _Buf);
    param_2 = (byte *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),0x5f);
    pcVar4 = FUN_0068c750((char *)_Buf,(char *)puVar2,(char *)&param_2);
    pbVar5 = (byte *)_Buf;
    if (pcVar4 != (char *)0x0) {
      pbVar5 = (byte *)(pcVar4 + 1);
    }
    pbVar5 = FUN_0068c820(pbVar5,(byte *)puVar2,'\0','\0');
    if (pbVar5 == (byte *)0x0) {
      uVar9 = FUN_0068c680((char *)_Buf,(int)puVar2 - (int)_Buf);
      *puVar10 = uVar9;
      piVar8 = (int *)FUN_0068d340(&DAT_0152c864,puVar10);
      FUN_00429520(piVar8,(int)puVar2 - (int)_Buf);
      puVar3 = (ulong *)0x0;
      do {
        *(short *)((int)puVar3 + *piVar8) = (short)(char)(byte)*_Buf;
        _Buf = (ulong *)((int)_Buf + 1);
        puVar3 = (ulong *)((int)puVar3 + 2);
      } while (_Buf != puVar2);
    }
    else {
      puVar3 = (ulong *)strtoul((char *)pbVar5,(char **)0x0,0x10);
      *puVar10 = (uint)puVar3;
    }
  }
LAB_0068d733: ;
  if ((local_44 != (byte *)0x0) &&
     (param_1[1] = 0xffffffff, puVar3 = param_1, pbVar5 = local_44, *local_44 != 0)) {
    do {
      pbVar6 = pbVar5;
      pbVar5 = pbVar6 + 1;
    } while (*pbVar6 != 0);
    pbVar5 = FUN_0068c820(local_44,pbVar6,'\0','\0');
    if (pbVar5 != (byte *)0x0) {
      uVar7 = strtoul((char *)pbVar5,(char **)0x0,0x10);
      param_1[1] = uVar7;
      ExceptionList = local_c;
      return CONCAT31((int3)(uVar7 >> 8),1);
    }
    local_40 = local_2c;
    local_38 = &local_c;
    local_2c[0] = 0;
    local_4 = 0;
    local_3c = local_40;
    local_30 = local_40;
    FUN_0068d0b0(&local_40,&DAT_013f3da0);
    piVar8 = (int *)FUN_0067dcd0();
    uVar9 = (**(code **)(*piVar8 + 0x88))((void *)(piVar8), local_40);
    if (uVar9 == 0xffffffff) {
      uVar9 = FUN_0068c680((char *)local_44,(int)pbVar6 - (int)local_44);
    }
    param_1[1] = uVar9;
    puVar3 = (ulong *)FUN_0057cb80((int *)&local_40);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)puVar3 >> 8),1);
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0068d840 @ 0x0068d840 (SporeApp(V2).c:361329) [ci_lift, regvars, vcall_this]
undefined4 FUN_0068d840_ghidra(ulong *param_1, wchar_t *param_2, ulong param_3, ulong param_4)
{
  wchar_t wVar1;
  uint in_EAX;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  ulong *puVar4;
  short *psVar5;
  uint uVar6;
  void *this;
  wchar_t *pwVar7;
  ulong uVar8;
  int *piVar9;
  int iVar10;
  wchar_t *pwVar11;
  uint *puVar12;
  int unaff_retaddr;
  wchar_t *local_4;
  
  pwVar7 = param_2;
  if ((param_2 == (wchar_t *)0x0) || (*param_2 == L'\0')) {
    return in_EAX & 0xffffff00;
  }
  param_1[1] = param_3;
  local_4 = (wchar_t *)0x0;
  pwVar2 = wcschr(param_2,L'.');
  if (pwVar2 == (wchar_t *)0x0) {
    pwVar2 = pwVar7;
    do {
      wVar1 = *pwVar2;
      pwVar2 = pwVar2 + 1;
    } while (wVar1 != L'\0');
    pwVar2 = pwVar7 + ((int)pwVar2 - (int)(pwVar7 + 1) >> 1);
  }
  else {
    local_4 = pwVar2 + 1;
  }
  iVar10 = (int)pwVar2 - (int)pwVar7 >> 1;
  pwVar11 = pwVar7;
  do {
    if (iVar10 == 0) {
      param_1[2] = param_4;
      pwVar3 = pwVar7;
      pwVar11 = pwVar7;
LAB_0068d8cc: ;
      puVar12 = param_1 + 2;
      if (pwVar3 == pwVar2) {
        *param_1 = 0xffffffff;
        puVar4 = param_1;
      }
      else {
        pwVar3 = (wchar_t *)FUN_0068c770((wint_t *)pwVar3,(wint_t *)pwVar2,'\x01','\x01');
        if (pwVar3 == (wchar_t *)0x0) {
          puVar4 = (ulong *)FUN_008dd7d0((wint_t *)param_2,(int)pwVar2 - (int)param_2 >> 1);
          *param_1 = (ulong)puVar4;
        }
        else {
          puVar4 = (ulong *)wcstoul(pwVar3,(wchar_t **)0x0,0x10);
          *param_1 = (ulong)puVar4;
        }
      }
      if (pwVar7 != pwVar11) {
        param_2 = (wchar_t *)0x40;
        puVar4 = (ulong *)namespace_StrRChr_wchar_t(pwVar7,pwVar11,(short *)&param_2);
        if (puVar4 == (ulong *)0x0) {
          param_2 = (wchar_t *)0x5f;
          psVar5 = namespace_StrRChr_wchar_t(pwVar7,pwVar11,(short *)&param_2);
          pwVar2 = pwVar7;
          if (psVar5 != (short *)0x0) {
            pwVar2 = psVar5 + 1;
          }
          pwVar2 = (wchar_t *)FUN_0068c770((wint_t *)pwVar2,(wint_t *)pwVar11,'\0','\0');
          if (pwVar2 == (wchar_t *)0x0) {
            uVar6 = FUN_008dd7d0((wint_t *)pwVar7,(int)pwVar11 - (int)pwVar7 >> 1);
            *puVar12 = uVar6;
            this = (void *)FUN_0068d340(&DAT_0152c864,puVar12);
            puVar4 = (ulong *)FUN_00423650(this,pwVar7,pwVar11);
          }
          else {
            puVar4 = (ulong *)wcstoul(pwVar2,(wchar_t **)0x0,0x10);
            *puVar12 = (uint)puVar4;
          }
        }
        else {
          *puVar12 = 0;
        }
      }
      if ((local_4 != (wchar_t *)0x0) &&
         (param_1[1] = 0xffffffff, puVar4 = param_1, *local_4 != L'\0')) {
        pwVar7 = local_4;
        do {
          wVar1 = *pwVar7;
          pwVar7 = pwVar7 + 1;
        } while (wVar1 != L'\0');
        pwVar2 = (wchar_t *)
                 FUN_0068c770((wint_t *)local_4,
                              (wint_t *)(local_4 + ((int)pwVar7 - (int)(local_4 + 1) >> 1)),'\0',
                              '\0');
        if (pwVar2 != (wchar_t *)0x0) {
          uVar8 = wcstoul(pwVar2,(wchar_t **)0x0,0x10);
          param_1[1] = uVar8;
          return CONCAT31((int3)(uVar8 >> 8),1);
        }
        piVar9 = (int *)FUN_0067dcd0();
        puVar4 = (ulong *)(**(code **)(*piVar9 + 0x88))((void *)(piVar9), local_4);
        if (puVar4 == (ulong *)0xffffffff) {
          puVar4 = (ulong *)FUN_008dd7d0((wint_t *)local_4,
                                         (int)(local_4 + ((int)pwVar7 - (int)(local_4 + 1) >> 1)) -
                                         (int)local_4 >> 1);
        }
        *(ulong **)(unaff_retaddr + 4) = puVar4;
      }
      return CONCAT31((int3)((uint)puVar4 >> 8),1);
    }
    if (*pwVar11 == L'!') {
      pwVar3 = pwVar11 + 1;
      param_1[2] = 0xffffffff;
      param_2 = pwVar3;
      goto LAB_0068d8cc;
    }
    pwVar11 = pwVar11 + 1;
    iVar10 = iVar10 + -1;
  } while( true );
}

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
