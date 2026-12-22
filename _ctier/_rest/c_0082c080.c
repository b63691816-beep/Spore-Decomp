/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0082c080 @ 0x0082c080 (SporeApp(V2).c:646305) [ci_lift, unknown_ret]
undefined4 FUN_0082c080_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0082c100 @ 0x0082c100 (SporeApp(V2).c:646332) [code_label]
undefined4 * FUN_0082c100(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_0082c155();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_0082c155;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_0082c155: ;
  FUN_0082c080(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_0082c190 @ 0x0082c190 (SporeApp(V2).c:646375) [ci_lift, unknown_ret]
undefined4 FUN_0082c190_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0141a380;
  param_1[1] = &PTR_LAB_0141a37c;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0082c1d0 @ 0x0082c1d0 (SporeApp(V2).c:646390)
undefined4 * FUN_0082c1d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x14);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0082c550 @ 0x0082c550 (SporeApp(V2).c:646570) [vcall_this]
void FUN_0082c550(int *param_1)
{
  FUN_00833a80(param_1 + 0x99);
  FUN_00928dc0(param_1 + 0x90);
  param_1[0x8f] = (int)&PTR_purecall_014613b0;
  SP_cString_cString(param_1 + 0x8a);
  FUN_008e2b20(param_1 + 2);
  if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0082c592. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
    return;
  }
  return;
}

// FUN_0082c5a0 @ 0x0082c5a0 (SporeApp(V2).c:646589) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0082c5a0_ghidra(int *param_1)
{
  int iVar1;
  
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x3d]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x36]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x2f]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x28]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x21]);
  iVar1 = param_1[0x19];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x14];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x10]);
  FUN_00928dc0(param_1 + 4);
  param_1[3] = (int)&PTR_purecall_014613b0;
  if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0082c64d. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0082c650 @ 0x0082c650 (SporeApp(V2).c:646621)
void FUN_0082c650(void *this, uint param_1)
{
  int iVar1;
  void *_Dst;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    if (param_1 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 4,&DAT_013f6b3c,0);
    }
    memcpy(_Dst,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = _Dst;
    *(void **)((int)this + 4) = (void *)((int)_Dst + (*(int *)((int)this + 4) - iVar1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 4);
  }
  return;
}

// FUN_0082c6e0 @ 0x0082c6e0 (SporeApp(V2).c:646649) [code_label]
undefined4 * FUN_0082c6e0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_0082c735();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_0082c735;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_0082c735: ;
  FUN_0082c000(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_0082c810 @ 0x0082c810 (SporeApp(V2).c:646720) [vcall_this]
undefined4 * FUN_0082c810(void *this, int *param_1, undefined4 param_2)
{
  int iVar1;
  
  *(int **)this = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  *(undefined4 *)((int)this + 4) = param_2;
  *(undefined4 *)((int)this + 8) = param_2;
  *(undefined ***)((int)this + 0xc) = &PTR_purecall_014613b0;
  FUN_00928cd0((void *)((int)this + 0x10),0,0xffffffff,(undefined1 *)0x0,(undefined *)0x0,0);
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_0141a320;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined1 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  iVar1 = (int)this + 0x38;
  *(int *)((int)this + 0x3c) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined1 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  iVar1 = (int)this + 0x7c;
  *(int *)((int)this + 0x80) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined1 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  iVar1 = (int)this + 0x98;
  *(int *)((int)this + 0x9c) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined1 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0;
  iVar1 = (int)this + 0xb4;
  *(int *)((int)this + 0xb8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xdc) = 0;
  iVar1 = (int)this + 0xd0;
  *(int *)((int)this + 0xd4) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined1 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xe0) = 0;
  iVar1 = (int)this + 0xec;
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined4 *)((int)this + 0xf8) = 0;
  *(int *)((int)this + 0xf0) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined1 *)((int)this + 0xf8) = 0;
  *(undefined4 *)((int)this + 0xfc) = 0;
  return this;
}

// FUN_0082c970 @ 0x0082c970 (SporeApp(V2).c:646799) [vcall_this]
void FUN_0082c970(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  size_t sVar6;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-1];
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
    }
    CopyPtrsBackward(param_1,*(int **)((int)this + 4) + -1,*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar3 = (int *)*param_1;
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_0082ca3c;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,&DAT_013f6b3c,0);
LAB_0082ca3c: ;
  sVar6 = (int)param_1 - (int)*(void **)this;
  pvVar5 = memcpy(local_8,*(void **)this,sVar6);
  piVar1 = (int *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar1 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
  }
  sVar6 = *(int *)((int)this + 4) - (int)param_1;
  pvVar5 = memcpy(piVar1 + 1,param_1,sVar6);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (iVar4 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar4);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return;
}

// FUN_0082cac0 @ 0x0082cac0 (SporeApp(V2).c:646875) [frame]
undefined4 * FUN_0082cac0(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00810af0(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00810af0(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00810af0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00810b90(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_0082cb90 @ 0x0082cb90 (SporeApp(V2).c:646906) [frame]
undefined4 * FUN_0082cb90(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_0082c080(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_0082c080(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_0082c080(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_0082c100(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_0082cc60 @ 0x0082cc60 (SporeApp(V2).c:646937)
int * FUN_0082cc60(void *this, uint param_1)
{
  uint uVar1;
  undefined4 *puVar2;
  
  FUN_0082bfa0(this,param_1);
  if (param_1 != 0) {
    puVar2 = *(undefined4 **)this;
    for (uVar1 = param_1 >> 1; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    for (uVar1 = (uint)((param_1 & 1) != 0); uVar1 != 0; uVar1 = uVar1 - 1) {
      *(undefined2 *)puVar2 = 0;
      puVar2 = (undefined4 *)((int)puVar2 + 2);
    }
  }
  *(uint *)((int)this + 4) = *(int *)this + param_1 * 2;
  return this;
}

// FUN_0082ccb0 @ 0x0082ccb0 (SporeApp(V2).c:646961) [frame, vcall_this]
void FUN_0082ccb0(void *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = *(int **)((int)param_1 + 4);
  if (piVar1 < *(int **)((int)param_1 + 8)) {
    *(int **)((int)param_1 + 4) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = 0;
    }
  }
  else {
    local_4 = (int *)0x0;
    FUN_0082c970(param_1,piVar1,(int *)&local_4);
    if (local_4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0082ccec. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*local_4 + 4))((void *)(local_4));
      return;
    }
  }
  return;
}
#undef local_4

// FUN_0082ccf0 @ 0x0082ccf0 (SporeApp(V2).c:646989) [vcall_this]
void FUN_0082ccf0(void *this, int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    *(int **)((int)this + 4) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_1;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
        return;
      }
    }
  }
  else {
    FUN_0082c970(this,piVar1,param_1);
  }
  return;
}

// FUN_0082dae0 @ 0x0082dae0 (SporeApp(V2).c:647656) [frame]
int * FUN_0082dae0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_14[0] = *param_1;
  local_14[2] = 0;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_14[1] = 0;
  local_14[3] = 0;
  local_14[4] = 0;
  FUN_0082cac0(this,&param_1,piVar4,local_14);
  return (int *)(param_1 + 5);
}
#undef local_14

// FUN_0082db80 @ 0x0082db80 (SporeApp(V2).c:647695) [frame]
int * FUN_0082db80(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_8[0] = *param_1;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_8[1] = 0;
  FUN_0082cb90(this,&param_1,piVar4,local_8);
  return (int *)(param_1 + 5);
}
#undef local_8

// FUN_0082e1d0 @ 0x0082e1d0 (SporeApp(V2).c:648030) [frame, regvars, vcall_this]
uint FUN_0082e1d0(int param_1)
{
  GHIDRA_FRAME(0x108);
  int *piVar1;
  int iVar2;
  uint in_EAX;
  void *this;
  int *this_00;
  uint uVar3;
  undefined4 uVar4;
#define aiStack_104 GHIDRA_FARR(int, [65], 0x104)
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    return in_EAX & 0xffffff00;
  }
  this = (void *)DoAllocateBuckets_e68c90(0x24,&DAT_013f6b3c,0);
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
  FUN_0082c810(aiStack_104,this_00,*(undefined4 *)(param_1 + 0x1c));
  uVar3 = FUN_0082dc00(aiStack_104);
  if ((char)uVar3 == '\0') {
    uVar3 = FUN_0082c5a0(aiStack_104);
    if (this_00 != (int *)0x0) {
      uVar3 = (**(code **)(*this_00 + 8))((void *)(this_00));
    }
    return uVar3 & 0xffffff00;
  }
  FUN_0093bb40(this_00,1,0.0);
  uVar4 = FUN_0082c5a0(aiStack_104);
  piVar1 = *(int **)(param_1 + 0x18);
  if (this_00 != piVar1) {
    if (this_00 != (int *)0x0) {
      uVar4 = (**(code **)(*this_00 + 4))((void *)(this_00));
    }
    *(int **)(param_1 + 0x18) = this_00;
    if (piVar1 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  iVar2 = *(int *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (iVar2 != 0) {
    FUN_00903120(iVar2);
    uVar4 = FUN_00f47380(iVar2);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (this_00 != (int *)0x0) {
    uVar4 = (**(code **)(*this_00 + 8))((void *)(this_00));
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef aiStack_104

// FUN_0082e340 @ 0x0082e340 (SporeApp(V2).c:648092)
void FUN_0082e340(void *this, undefined4 param_1, uint param_2)
{
  if (param_2 < 0x10) {
    *(undefined4 *)((int)this + param_2 * 4 + 0x188) = param_1;
  }
  return;
}

// FUN_0082e360 @ 0x0082e360 (SporeApp(V2).c:648103)
float10 FUN_0082e360(int param_1, uint param_2)
{
  if (param_2 < 0x10) {
    return (float10)*(float *)(param_1 + 0x188 + param_2 * 4);
  }
  return (float10)0;
}

// FUN_0082e380 @ 0x0082e380 (SporeApp(V2).c:648114)
void FUN_0082e380(void *this, undefined4 *param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)((int)this + param_2 * 4 + 0x188);
  puVar1 = puVar5 + param_3;
  if (puVar5 < puVar1) {
    iVar2 = (int)puVar1 + (3 - (int)puVar5);
    if (3 < (int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) {
      puVar3 = param_1;
      puVar4 = puVar5;
      do {
        puVar5 = puVar4 + 4;
        *puVar4 = *puVar3;
        param_1 = puVar3 + 4;
        puVar4[1] = puVar3[1];
        puVar4[2] = puVar3[2];
        puVar4[3] = puVar3[3];
        puVar3 = param_1;
        puVar4 = puVar5;
      } while ((int)puVar5 < (int)(puVar1 + -3));
    }
    for (; puVar5 < puVar1; puVar5 = puVar5 + 1) {
      *puVar5 = *param_1;
      param_1 = param_1 + 1;
    }
  }
  return;
}

// FUN_0082e3f0 @ 0x0082e3f0 (SporeApp(V2).c:648151)
int FUN_0082e3f0(void *this, int param_1)
{
  return (int)this + param_1 * 4 + 0x188;
}

// FUN_0082e470 @ 0x0082e470 (SporeApp(V2).c:648159) [code_label]
void FUN_0082e470(void)
{
  extern uint LAB_0082e300();
  SetShaderDef(0x234,sys_gui,sys_gui,sys_gui,&LAB_0082e300);
  return;
}

// FUN_0082e4a0 @ 0x0082e4a0 (SporeApp(V2).c:648168)
undefined4 FUN_0082e4a0(void)
{
  return DAT_0164e8f8;
}

// FUN_0082e4b0 @ 0x0082e4b0 (SporeApp(V2).c:648176)
#undef DAT_0164e8f8
#define DAT_0164e8f8 (*(int *)GIMG(0x164e8f8))
void FUN_0082e4b0(undefined4 param_1)
{
  DAT_0164e8f8 = param_1;
  return;
}
#undef DAT_0164e8f8
#define DAT_0164e8f8 (*(undefined4 *)GIMG(0x164e8f8))

// FUN_0082e4c0 @ 0x0082e4c0 (SporeApp(V2).c:648187)
#undef DAT_0164e8fc
#undef _DAT_0164e900
#undef _DAT_0164e904
#undef _DAT_0164e908
#define DAT_0164e8fc (*(undefined * *)GIMG(0x164e8fc))
#define _DAT_0164e900 (*(undefined4 *)GIMG(0x164e900))
#define _DAT_0164e904 (*(undefined4 *)GIMG(0x164e904))
#define _DAT_0164e908 (*(undefined4 *)GIMG(0x164e908))
void FUN_0082e4c0(undefined4 *param_1)
{
  DAT_0164e8fc = *param_1;
  _DAT_0164e900 = param_1[1];
  _DAT_0164e904 = param_1[2];
  _DAT_0164e908 = param_1[3];
  return;
}
#undef DAT_0164e8fc
#undef _DAT_0164e900
#undef _DAT_0164e904
#undef _DAT_0164e908
#define DAT_0164e8fc (*(undefined4 *)GIMG(0x164e8fc))

// FUN_0082e4f0 @ 0x0082e4f0 (SporeApp(V2).c:648199)
undefined4 FUN_0082e4f0(int *param_1, int *param_2)
{
  if ((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
     (param_1[3] == param_2[3])) {
    return 0;
  }
  return 1;
}

// FUN_0082e550 @ 0x0082e550 (SporeApp(V2).c:648211) [vcall_this, vcall_this_explicit]
#undef DAT_015fd918
#undef DAT_0164e8fc
#undef DAT_0164e90c
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0164e8fc (*(undefined * *)GIMG(0x164e8fc))
#define DAT_0164e90c (*(char *)GIMG(0x164e90c))
void FUN_0082e550(void *this, int param_1)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  FUN_007c4fd0(DAT_0164e8fc);
  uVar2 = FUN_00962da0((int)this + 0xc28);
  *(char *)this = (char)uVar2;
  *(undefined4 *)((int)this + 0x614) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(int *)((int)this + 0xc68) = param_1;
  if (*(int *)(param_1 + 0x174) == 0) {
    uVar2 = 0;
  }
  else {
    piVar3 = (int *)FUN_0067dd70();
    uVar2 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), *(undefined4 *)(param_1 + 0x174));
  }
  iVar1 = *(int *)((int)this + 0xc2c);
  *(undefined4 *)((int)this + 0xc64) = uVar2;
  iVar4 = FUN_011fa000(1);
  DAT_0164e90c = *(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0xb8) != 0;
  if ((bool)DAT_0164e90c) {
    (**(code **)(*DAT_016f89d0 + 0xe8))(DAT_016f89d0,0xae,(int)this + 0xc5c);
    (**(code **)(*DAT_016f89d0 + 0x130))(DAT_016f89d0,(undefined4 *)((int)this + 0xc4c));
    (**(code **)(*DAT_016f89d0 + 0xe4))(DAT_016f89d0,0xae,1);
    *(undefined4 *)((int)this + 0xc18) = *(undefined4 *)((int)this + 0xc4c);
    *(undefined4 *)((int)this + 0xc1c) = *(undefined4 *)((int)this + 0xc50);
    *(undefined4 *)((int)this + 0xc20) = *(undefined4 *)((int)this + 0xc54);
    *(undefined4 *)((int)this + 0xc24) = *(undefined4 *)((int)this + 0xc58);
    iVar4 = FUN_011fa000(2);
  }
  *(int *)(iVar1 + 0x18) = iVar4;
  return;
}
#undef DAT_015fd918
#undef DAT_0164e8fc
#undef DAT_0164e90c
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0164e8fc (*(undefined4 *)GIMG(0x164e8fc))
#define DAT_0164e90c (*(undefined1 *)GIMG(0x164e90c))

// FUN_0082e670 @ 0x0082e670 (SporeApp(V2).c:648255)
#undef PTR_DAT_0154744c
#define PTR_DAT_0154744c (*(undefined * *)GIMG(0x154744c))
undefined4 FUN_0082e670(void *this, uint param_1)
{
  uint uVar1;
  
  uVar1 = *(uint *)((int)this + 0x178);
  if (uVar1 != param_1) {
    if (uVar1 < 0xf) {
      *(int *)(PTR_DAT_0154744c + uVar1 * 4) = *(int *)(PTR_DAT_0154744c + uVar1 * 4) + -1;
    }
    *(uint *)((int)this + 0x178) = param_1;
    if ((-1 < (int)param_1) && ((int)param_1 < 0xf)) {
      *(int *)(PTR_DAT_0154744c + param_1 * 4) = *(int *)(PTR_DAT_0154744c + param_1 * 4) + 1;
    }
  }
  return CONCAT31((int3)(param_1 >> 8),1);
}
#undef PTR_DAT_0154744c
#define PTR_DAT_0154744c (*(undefined * *)GIMG(0x154744c))

// FUN_0082e6c0 @ 0x0082e6c0 (SporeApp(V2).c:648275) [ci_lift, vcall_this, vcall_unknown_this]
#undef PTR_DAT_0154744c
#define PTR_DAT_0154744c (*(undefined * *)GIMG(0x154744c))
undefined4 FUN_0082e6c0_ghidra(int *param_1)
{
  undefined4 uVar1;
  
  if ((uint)param_1[0x5e] < 0xf) {
    *(int *)(PTR_DAT_0154744c + param_1[0x5e] * 4) =
         *(int *)(PTR_DAT_0154744c + param_1[0x5e] * 4) + -1;
  }
  (**(code **)(*param_1 + 8))((void *)(param_1), 0);
  uVar1 = (**(code **)(PTR_PTR_015474a0 + 0xc))(param_1,0);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef PTR_DAT_0154744c
#define PTR_DAT_0154744c (*(undefined * *)GIMG(0x154744c))

// FUN_0082e700 @ 0x0082e700 (SporeApp(V2).c:648291)
#undef PTR_DAT_0154744c
#define PTR_DAT_0154744c (*(undefined * *)GIMG(0x154744c))
bool FUN_0082e700(uint param_1)
{
  if (param_1 < 0xf) {
    return 0 < *(int *)(PTR_DAT_0154744c + param_1 * 4);
  }
  return false;
}
#undef PTR_DAT_0154744c
#define PTR_DAT_0154744c (*(undefined * *)GIMG(0x154744c))

// anon_sSetLayerIdAPC @ 0x0082e720 (SporeApp(V2).c:648302) [vcall_this]
void anon_sSetLayerIdAPC(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_0141a4d0;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_0082e810 @ 0x0082e810 (SporeApp(V2).c:648317) [vcall_this]
void FUN_0082e810(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_0141a4f0;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// cSPUIShaderProxy_Free @ 0x0082e870 (SporeApp(V2).c:648332)
void cSPUIShaderProxy_Free(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 4);
  *param_1 = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 **)(iVar1 + 0x10) = param_1;
  return;
}

// FUN_0082eb80 @ 0x0082eb80 (SporeApp(V2).c:648514)
void FUN_0082eb80(void *this, uint param_1, int param_2)
{
  if (param_1 < 2) {
    FUN_00576650((void *)((int)this + param_1 * 4 + 0x180),param_2);
  }
  return;
}

// cSPUILayerIdWinProc_cSPUILayerIdWinProc @ 0x0082ebd0 (SporeApp(V2).c:648525)
void cSPUILayerIdWinProc_cSPUILayerIdWinProc(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0141a550;
  param_1[1] = &PTR_LAB_0141a538;
  *(undefined1 *)(param_1 + 3) = 1;
  *(undefined1 *)((int)param_1 + 0xd) = 1;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}

// FUN_0082ec20 @ 0x0082ec20 (SporeApp(V2).c:648541) [vcall_this]
undefined4 * FUN_0082ec20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0141a550;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0141a538;
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x14) + 4))((void *)(*(int *)((int)this + 0x14)));
  }
  *(undefined ***)((int)this + 4) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0082f020 @ 0x0082f020 (SporeApp(V2).c:648736) [vcall_this_explicit]
#undef DAT_0164e90c
#define DAT_0164e90c (*(char *)GIMG(0x164e90c))
void FUN_0082f020(undefined1 *param_1)
{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_0082e890((int)param_1);
  }
  sys_gui();
  *param_1 = 0;
  *(undefined4 *)(param_1 + 0xc68) = 0;
  if (DAT_0164e90c != '\0') {
    (**(code **)(*DAT_016f89d0 + 0xe4))(DAT_016f89d0,0xae,*(undefined4 *)(param_1 + 0xc5c));
    (**(code **)(*DAT_016f89d0 + 300))(DAT_016f89d0,param_1 + 0xc4c);
  }
  FUN_007c3c10();
  return;
}
#undef DAT_0164e90c
#define DAT_0164e90c (*(undefined1 *)GIMG(0x164e90c))

// FUN_0082f0b0 @ 0x0082f0b0 (SporeApp(V2).c:648755)
void FUN_0082f0b0(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0141a5e8;
  param_1[1] = &PTR_LAB_0141a5d0;
  *(undefined1 *)(param_1 + 3) = 1;
  param_1[4] = &_Src_01667bac;
  param_1[5] = &_Src_01667bac;
  param_1[6] = &DAT_01667bae;
  param_1[8] = 0;
  return;
}

// FUN_0082f110 @ 0x0082f110 (SporeApp(V2).c:648772) [vcall_this]
undefined4 * FUN_0082f110(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_0141a5e8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0141a5d0;
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x20) + 4))((void *)(*(int *)((int)this + 0x20)));
  }
  iVar1 = *(int *)((int)this + 0x10);
  if ((2 < (int)(*(int *)((int)this + 0x18) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)((int)this + 4) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0082f170 @ 0x0082f170 (SporeApp(V2).c:648796)
void FUN_0082f170(void *this, undefined4 *param_1, undefined4 *param_2)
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
      goto LAB_0082f210;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,&DAT_013f6b3c,0);
LAB_0082f210: ;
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

// FUN_0082f280 @ 0x0082f280 (SporeApp(V2).c:648853)
void FUN_0082f280(void *this, undefined4 *param_1, undefined4 *param_2)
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
      goto LAB_0082f32a;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 << 4,&DAT_013f6b3c,0);
LAB_0082f32a: ;
  puVar4 = (undefined4 *)do_move_start_1c1e80(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[3] = param_2[3];
  }
  uVar5 = do_move_start_1c1e80(param_1,*(undefined4 **)((int)this + 4),puVar4 + 4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 4;
  *(undefined4 **)this = puVar3;
  return;
}

// FUN_0082f3a0 @ 0x0082f3a0 (SporeApp(V2).c:648915)
int FUN_0082f3a0(void *this, undefined4 *param_1, undefined4 *param_2)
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
    FUN_0082f280(this,param_1,param_2);
  }
  return iVar2 * 0x10 + *(int *)this;
}

// FUN_0082f500 @ 0x0082f500 (SporeApp(V2).c:648995)
void FUN_0082f500(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = param_1 + 0x62;
  iVar4 = 1;
  do {
    piVar2 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if (*piVar2 != 0) {
      piVar2 = (int *)(*piVar2 + 8);
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      LOCK();
      iVar1 = *piVar2;
      *piVar2 = *piVar2;
      UNLOCK();
      if (iVar1 < 1) {
        LOCK();
        *piVar2 = *piVar2 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar2 = *piVar2;
        UNLOCK();
      }
    }
    iVar4 = iVar4 + -1;
  } while (-1 < iVar4);
  iVar4 = param_1[0x48];
  if (((2 < (int)(param_1[0x4a] - iVar4 & 0xfffffffeU)) && (iVar4 != 0)) && (iVar4 != param_1[0x4c])
     ) {
    FUN_00f47380(iVar4);
  }
  iVar4 = param_1[1];
  if ((iVar4 != 0) && (iVar4 != param_1[5])) {
    FUN_00f47380(iVar4);
  }
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_0082f5a0 @ 0x0082f5a0 (SporeApp(V2).c:649045)
undefined4 * FUN_0082f5a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0082f500(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0082f680 @ 0x0082f680 (SporeApp(V2).c:649118) [ci_lift, unknown_ret]
undefined4 FUN_0082f680_ghidra(void *this, uint *param_1, uint *param_2)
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
  puVar2 = (uint *)FUN_00e23ee0(puVar2,(int)puVar3,param_2);
  if ((puVar2 == puVar1) || (*param_2 < *puVar2)) {
    FUN_0082f3a0(this,puVar2,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0082f6e0 @ 0x0082f6e0 (SporeApp(V2).c:649141) [vcall_this]
#undef PTR_DAT_0154744c
#define PTR_DAT_0154744c (*(undefined * *)GIMG(0x154744c))
int * FUN_0082f6e0(void)
{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  if (DAT_0164ea4c == (int *)0x0) {
    piVar3 = (int *)FUN_0082f630();
    piVar1 = DAT_0164ea4c;
    if (piVar3 != DAT_0164ea4c) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      DAT_0164ea4c = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    uVar2 = DAT_0164ea4c[0x5e];
    piVar1 = DAT_0164ea4c + 0x5e;
    if (uVar2 != 0) {
      if (uVar2 < 0xf) {
        *(int *)(PTR_DAT_0154744c + uVar2 * 4) = *(int *)(PTR_DAT_0154744c + uVar2 * 4) + -1;
      }
      *piVar1 = 0;
      *(int *)PTR_DAT_0154744c = *(int *)PTR_DAT_0154744c + 1;
    }
  }
  return DAT_0164ea4c;
}
#undef PTR_DAT_0154744c
#define PTR_DAT_0154744c (*(undefined * *)GIMG(0x154744c))

// SPUIShader_Shutdown @ 0x0082f8a0 (SporeApp(V2).c:649252) [reloc_const, vcall_this]
#undef DAT_0164e910
#define DAT_0164e910 (*(int *)GIMG(0x164e910))
void SPUIShader_Shutdown(void)
{
  int iVar1;
  int *piVar2;
  
  if (DAT_0164e90d != '\0') {
    FUN_00956a30();
    iVar1 = DAT_0164e910;
    *(int *)(DAT_0164e910 + 0xc60) = *(int *)(DAT_0164e910 + 0xc60) + -1;
    if (*(int *)(iVar1 + 0xc60) == 0) {
      FUN_00962d10(iVar1 + 0xc28);
    }
    piVar2 = FUN_0082f6e0();
    (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
    piVar2 = DAT_0164ea4c;
    if (DAT_0164ea4c != (int *)0x0) {
      DAT_0164ea4c = (int *)0x0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    FUN_00f47380(DAT_0164e910);
    DAT_0164e910 = 0;
    DAT_0164e90d = 0;
    FUN_009265b0(((int)GIMG(0x164e990)));
    return;
  }
  return;
}
#undef DAT_0164e910
#define DAT_0164e910 (*(undefined1 * *)GIMG(0x164e910))

// FUN_0082f930 @ 0x0082f930 (SporeApp(V2).c:649283) [frame]
uint * FUN_0082f930(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  uint *puVar2;
#define local_10 GHIDRA_FARR(uint, [4], 0x10)
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00e23ee0(*(uint **)this,(int)puVar1,param_1);
  if ((puVar2 == puVar1) || (*param_1 < *puVar2)) {
    local_10[0] = *param_1;
    local_10[1] = 0x10;
    local_10[2] = 0;
    local_10[3] = 0xffffffff;
    puVar2 = (uint *)FUN_0082f680(this,puVar2,local_10);
  }
  return puVar2 + 1;
}
#undef local_10

// FUN_00830020 @ 0x00830020 (SporeApp(V2).c:649579) [ci_lift, code_label, vcall_this]
undefined1 FUN_00830020_ghidra(int *param_1, undefined1 *param_2)
{
  extern uint LAB_00830052();
  int *this;
  int *piVar1;
  
  this = (int *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
  if (this != (int *)0x0) {
    piVar1 = FUN_0082f6e0();
    if (this != piVar1) goto LAB_00830052;
  }
  this = (int *)FUN_0082f630();
  (**(code **)(*param_1 + 0x8c))((void *)(param_1), this);
LAB_00830052: ;
  (**(code **)(*param_1 + 0x90))((void *)(param_1));
  FUN_0082f9a0(this,*(LPCWSTR *)(param_2 + 4));
  return *param_2;
}

// SetStrength @ 0x00830150 (SporeApp(V2).c:649600)
void SetStrength(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 4) = param_1;
  switch(param_1) {
  case 1: ;
    *(undefined4 *)((int)this + 0x1c) = 0x39d1b717;
    *(undefined4 *)((int)this + 0x20) = 0x3e800000;
    return;
  case 2: ;
    *(undefined4 *)((int)this + 0x1c) = 0x399d4952;
    *(undefined4 *)((int)this + 0x20) = 0x3f000000;
    return;
  case 3: ;
    *(undefined4 *)((int)this + 0x1c) = 0x3951b717;
    *(undefined4 *)((int)this + 0x20) = 0x3f400000;
    return;
  case 4: ;
    *(undefined4 *)((int)this + 0x1c) = 0x38d1b717;
    *(undefined4 *)((int)this + 0x20) = 0x3f800000;
    return;
  case 5: ;
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x20) = 0x3fa00000;
    return;
  case 6: ;
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x20) = 0x3fc00000;
    return;
  case 7: ;
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x20) = 0x3feccccd;
    return;
  case 8: ;
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x20) = 0x40166666;
    return;
  case 9: ;
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x20) = 0x4049999a;
  }
  return;
}

// FUN_00830280 @ 0x00830280 (SporeApp(V2).c:649646)
void FUN_00830280(void *this, undefined4 param_1)
{
  *(undefined4 *)this = param_1;
  switch(param_1) {
  case 1: ;
    *(undefined4 *)((int)this + 0x18) = 0x3f800000;
    *(undefined4 *)((int)this + 0x14) = 0x3f800000;
    return;
  case 2: ;
    *(undefined4 *)((int)this + 0x18) = 0x40000000;
    *(undefined4 *)((int)this + 0x14) = 0x40000000;
    return;
  case 3: ;
    *(undefined4 *)((int)this + 0x18) = 0x40400000;
    *(undefined4 *)((int)this + 0x14) = 0x40400000;
    return;
  case 4: ;
    *(undefined4 *)((int)this + 0x18) = 0x40800000;
    *(undefined4 *)((int)this + 0x14) = 0x40800000;
    return;
  case 5: ;
    *(undefined4 *)((int)this + 0x18) = 0x40a00000;
    *(undefined4 *)((int)this + 0x14) = 0x40a00000;
    return;
  case 6: ;
    *(undefined4 *)((int)this + 0x18) = 0x40c00000;
    *(undefined4 *)((int)this + 0x14) = 0x40c00000;
    return;
  case 7: ;
    *(undefined4 *)((int)this + 0x18) = 0x40e00000;
    *(undefined4 *)((int)this + 0x14) = 0x40e00000;
    return;
  case 8: ;
    *(undefined4 *)((int)this + 0x18) = 0x41000000;
    *(undefined4 *)((int)this + 0x14) = 0x41000000;
    return;
  case 9: ;
    *(undefined4 *)((int)this + 0x18) = 0x41100000;
    *(undefined4 *)((int)this + 0x14) = 0x41100000;
  }
  return;
}

// FUN_00830380 @ 0x00830380 (SporeApp(V2).c:649694)
#undef _DAT_015476a4
#undef _DAT_015476a8
#undef _DAT_015476ac
#undef _DAT_015476b0
#define _DAT_015476a4 (*(undefined4 *)GIMG(0x15476a4))
#define _DAT_015476a8 (*(undefined4 *)GIMG(0x15476a8))
#define _DAT_015476ac (*(undefined4 *)GIMG(0x15476ac))
#define _DAT_015476b0 (*(undefined4 *)GIMG(0x15476b0))
void FUN_00830380(int *param_1, int *param_2)
{
  if (param_1[9] == DAT_015476b4) {
    param_1[9] = param_2[9];
  }
  if (*param_1 == DAT_01547690) {
    *param_1 = *param_2;
  }
  if (param_1[1] == DAT_01547694) {
    param_1[1] = param_2[1];
  }
  if (param_1[2] == DAT_01547698) {
    param_1[2] = param_2[2];
  }
  if ((float)param_1[5] == _DAT_015476a4) {
    param_1[5] = param_2[5];
  }
  if ((float)param_1[6] == _DAT_015476a8) {
    param_1[6] = param_2[6];
  }
  if ((float)param_1[7] == _DAT_015476ac) {
    param_1[7] = param_2[7];
  }
  if ((float)param_1[8] == _DAT_015476b0) {
    param_1[8] = param_2[8];
  }
  return;
}
#undef _DAT_015476a4
#undef _DAT_015476a8
#undef _DAT_015476ac
#undef _DAT_015476b0

// FUN_00830480 @ 0x00830480 (SporeApp(V2).c:649726)
void FUN_00830480(undefined4 *param_1, undefined4 param_2)
{
  *param_1 = &DAT_0141a6f0;
  param_1[1] = param_2;
  param_1[2] = 1;
  return;
}

// FUN_008304a0 @ 0x008304a0 (SporeApp(V2).c:649737)
void FUN_008304a0(undefined4 *param_1, undefined4 param_2)
{
  *param_1 = &DAT_0141a710;
  param_1[1] = param_2;
  param_1[2] = 1;
  return;
}

// FUN_008304c0 @ 0x008304c0 (SporeApp(V2).c:649748) [ci_lift, regvars, vcall_this]
int * FUN_008304c0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  int *piVar1;
  int *piVar2;
  int *unaff_ESI;
  
  piVar2 = (int *)(**(code **)(*(int *)this + 0x20))((void *)(this), param_1,0x5400186,param_3,param_4);
  piVar1 = (int *)*unaff_ESI;
  if (piVar2 == piVar1) {
    return piVar1;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  *unaff_ESI = (int)piVar2;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return (int *)*unaff_ESI;
  }
  return piVar2;
}

// ScaleAndOffsetRect @ 0x008306e0 (SporeApp(V2).c:649774)
float * ScaleAndOffsetRect(float *param_1, float *param_2, float *param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  
  fVar1 = *param_2;
  *param_1 = fVar1;
  fVar2 = param_2[1];
  param_1[1] = fVar2;
  fVar3 = param_2[2];
  fVar5 = *param_3;
  param_1[2] = fVar3;
  fVar4 = param_2[3];
  param_1[3] = fVar4;
  dVar6 = floor((double)((fVar5 - 1.0) * (fVar3 - fVar1) * 0.5));
  dVar7 = floor((double)((param_3[1] - 1.0) * (fVar4 - fVar2) * 0.5));
  dVar8 = floor((double)param_4[1]);
  dVar9 = floor((double)*param_4);
  *param_1 = (*param_1 - (float)dVar6) + (float)dVar9;
  param_1[1] = (param_1[1] - (float)dVar7) + (float)dVar8;
  param_1[2] = param_1[2] + (float)dVar9 + (float)dVar6;
  param_1[3] = (float)dVar8 + param_1[3] + (float)dVar7;
  return param_1;
}

// FUN_008307e0 @ 0x008307e0 (SporeApp(V2).c:649809) [vcall_this]
void FUN_008307e0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  FUN_00830480(param_1,this);
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00830910 @ 0x00830910 (SporeApp(V2).c:649867) [vcall_this]
void FUN_00830910(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  FUN_008304a0(param_1,(int)this + -4);
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00830a50 @ 0x00830a50 (SporeApp(V2).c:649935)
int FUN_00830a50(int param_1)
{
  return param_1 + 0x28;
}

// FUN_00830c80 @ 0x00830c80 (SporeApp(V2).c:650023)
int FUN_00830c80(void *this, uint param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00830c00(this,param_1);
  return piVar1[5];
}

// FUN_00830c90 @ 0x00830c90 (SporeApp(V2).c:650034)
int * FUN_00830c90(void *this, int *param_1, uint param_2)
{
  int *piVar1;
  
  piVar1 = FUN_00830c00(this,param_2);
  *param_1 = piVar1[10];
  param_1[1] = piVar1[0xb];
  return param_1;
}

// FUN_00830cc0 @ 0x00830cc0 (SporeApp(V2).c:650047)
int * FUN_00830cc0(void *this, int *param_1, uint param_2)
{
  int *piVar1;
  
  piVar1 = FUN_00830c00(this,param_2);
  *param_1 = piVar1[0xc];
  param_1[1] = piVar1[0xd];
  return param_1;
}

// FUN_00830d10 @ 0x00830d10 (SporeApp(V2).c:650071)
int FUN_00830d10(void *this, uint param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00830c00(this,param_1);
  return piVar1[6];
}

// FUN_00830d20 @ 0x00830d20 (SporeApp(V2).c:650082)
int FUN_00830d20(void *this, uint param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00830c00(this,param_1);
  return piVar1[8];
}

// FUN_00830d30 @ 0x00830d30 (SporeApp(V2).c:650093)
int * FUN_00830d30(void *this, int *param_1, uint param_2)
{
  int *piVar1;
  
  piVar1 = FUN_00830c00(this,param_2);
  *param_1 = piVar1[0xe];
  param_1[1] = piVar1[0xf];
  return param_1;
}

// FUN_00830d60 @ 0x00830d60 (SporeApp(V2).c:650106)
int * FUN_00830d60(void *this, int *param_1, uint param_2)
{
  int *piVar1;
  
  piVar1 = FUN_00830c00(this,param_2);
  *param_1 = piVar1[0x10];
  param_1[1] = piVar1[0x11];
  return param_1;
}

// FUN_00831030 @ 0x00831030 (SporeApp(V2).c:650190) [vcall_this]
undefined4 * FUN_00831030(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)));
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00831080 @ 0x00831080 (SporeApp(V2).c:650209)
undefined4 * FUN_00831080(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00830b30(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_008310a0 @ 0x008310a0 (SporeApp(V2).c:650221) [vcall_this]
int FUN_008310a0(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  piVar1 = *(int **)(param_1 + 0xc);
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
  piVar1 = *(int **)(param_1 + 0x10);
  piVar2 = *(int **)((int)this + 0x10);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x10) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  puVar4 = (undefined4 *)(param_1 + 0x48);
  puVar5 = (undefined4 *)((int)this + 0x48);
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar4 = (undefined4 *)(param_1 + 0x70);
  puVar5 = (undefined4 *)((int)this + 0x70);
  for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  return (int)this;
}

// FUN_008311f0 @ 0x008311f0 (SporeApp(V2).c:650315) [ci_lift, unknown_ret]
undefined4 FUN_008311f0_ghidra(void *this, uint param_1, int param_2)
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
  this_00[6] = param_2;
  if ((*(char *)((int)this + 0x134) == '\0') && (param_1 != 8)) {
    *(undefined1 *)((int)this + 0x134) = 0;
    return GHIDRA_UNKNOWN_RET;
  }
  *(undefined1 *)((int)this + 0x134) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00831270 @ 0x00831270 (SporeApp(V2).c:650346) [ci_lift]
void FUN_00831270_ghidra(void *this, uint param_1, int param_2)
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
  this_00[8] = param_2;
  if ((*(char *)((int)this + 0x134) == '\0') && (param_1 != 8)) {
    *(undefined1 *)((int)this + 0x134) = 0;
    return;
  }
  *(undefined1 *)((int)this + 0x134) = 1;
  return;
}

// FUN_008312f0 @ 0x008312f0 (SporeApp(V2).c:650377) [ci_lift]
void FUN_008312f0_ghidra(void *this, uint param_1, int *param_2)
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
  this_00[0xe] = *param_2;
  this_00[0xf] = param_2[1];
  if ((*(char *)((int)this + 0x134) == '\0') && (param_1 != 8)) {
    *(undefined1 *)((int)this + 0x134) = 0;
    return;
  }
  *(undefined1 *)((int)this + 0x134) = 1;
  return;
}

// FUN_00831ef0 @ 0x00831ef0 (SporeApp(V2).c:650843) [vcall_this]
void FUN_00831ef0(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int local_4;
  
  FUN_00987900(param_1);
  piVar2 = (int *)(param_1 + 0x114);
  local_4 = 8;
  piVar5 = piVar2;
  do {
    iVar3 = *piVar5;
    if (iVar3 == 0) {
      piVar4 = (int *)*piVar5;
      piVar1 = (int *)(param_1 + 0x7c);
      if (piVar1 != piVar4) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *piVar5 = (int)piVar1;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
    }
    else {
      FUN_00830280((void *)(iVar3 + 0x70),*(undefined4 *)(iVar3 + 0x70));
      SetStrength((void *)(iVar3 + 0x70),*(undefined4 *)(iVar3 + 0x74));
      FUN_00830280((void *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x48));
      SetStrength((void *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x4c));
    }
    piVar5 = piVar5 + 1;
    local_4 = local_4 + -1;
  } while (local_4 != 0);
  *(undefined1 *)(param_1 + 0x134) = 0;
  piVar5 = (int *)(param_1 + 0x7c);
  if ((*piVar2 == 0) && (piVar1 = (int *)*piVar2, piVar5 != piVar1)) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *piVar2 = (int)piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_008310a0(piVar5,*piVar2);
  return;
}

// FUN_00832010 @ 0x00832010 (SporeApp(V2).c:650898) [frame, regvars]
undefined4 FUN_00832010(void *this, int param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  short sVar1;
  uint in_EAX;
  short *psVar2;
  uint *puVar3;
  undefined4 uVar4;
  short *psVar5;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  if (param_2 == 0x12) {
    SP_cString_cString_df0910(local_14,param_3[2],*param_3);
    FUN_004bcab0((void *)((int)this + 0xc),*(uint *)((int)this + 0x210));
    psVar2 = (short *)SP_cString_c_str((int)local_14);
    psVar5 = psVar2 + 1;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    puVar3 = FUN_004bfc40((void *)((int)this + 0xc),((int)psVar2 - (int)psVar5 >> 1) * 2 + 2,4);
    *(uint **)((int)this + 0x210) = puVar3;
    psVar2 = (short *)SP_cString_c_str((int)local_14);
    psVar5 = *(short **)((int)this + 0x210);
    do {
      sVar1 = *psVar2;
      *psVar5 = sVar1;
      psVar2 = psVar2 + 1;
      psVar5 = psVar5 + 1;
    } while (sVar1 != 0);
    **(undefined4 **)(param_1 + 4) = *(undefined4 *)((int)this + 0x210);
    uVar4 = SP_cString_cString(local_14);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}
#undef local_14

// FUN_008321b0 @ 0x008321b0 (SporeApp(V2).c:650989)
undefined4 * FUN_008321b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00832160(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008321d0 @ 0x008321d0 (SporeApp(V2).c:651001) [vcall_this]
undefined4 FUN_008321d0(int param_1)
{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 100) + 0x10))((void *)(*(int *)(param_1 + 100)));
  iVar2 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  if (0.0 < *(float *)(iVar2 + 0xc) || *(float *)(iVar2 + 0xc) == 0.0) {
    lVar3 = FUN_0093a3a0((uint *)(param_1 + 0x10));
    if ((float)lVar3 * *(float *)(param_1 + 0x24) <= *(float *)(param_1 + 0x30)) {
      return 0;
    }
  }
  return 1;
}

// FUN_00832230 @ 0x00832230 (SporeApp(V2).c:651021) [code_label, frame, vcall_this]
undefined4 FUN_00832230(void *this, int param_1_)
{
  GHIDRA_FRAME(0x90);
  char param_1 = (char)param_1_;
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  longlong lVar6;
  undefined ***pppuVar7;
#define ppuStack_8c GHIDRA_FVAR(undefined **, 0x8c)
#define piStack_88 GHIDRA_FVAR(int *, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define appuStack_80 GHIDRA_FARR(undefined **, [2], 0x80)
#define ppuStack_78 GHIDRA_FVAR(undefined **, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
  
  uVar1 = FUN_008321d0((int)this);
  if ((char)uVar1 == '\0') {
    if (param_1 == '\0') {
      uVar1 = FUN_007f62c0((void *)((int)this + 0x40),*(int *)((int)this + 100),0x61ee327);
      if ((char)uVar1 != '\0') return uVar1 & 0xffffff00;
    }
    lVar6 = FUN_0093a3a0((uint *)((int)this + 0x10));
    local_84 = *(float *)((int)this + 0x30) - (float)lVar6 * *(float *)((int)this + 0x24);
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 100) + 0x10))((void *)(*(int *)((int)this + 100)));
    iVar3 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    fVar5 = *(float *)(iVar3 + 4) - *(float *)(iVar3 + 0xc);
    BasicFactory_cSPUIBehaviorTimeFunctionSmoothRamp_GetClassNameById(&ppuStack_8c,(int)local_84,0,0,0,0);
    pppuVar7 = &ppuStack_8c;
    iVar3 = 0;
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 100) + 0x10))((void *)(*(int *)((int)this + 100)));
    FUN_007f7050(appuStack_80,piVar2,iVar3,(int)fVar5,(int)pppuVar7);
    uVar4 = FUN_007f8d10((void *)((int)this + 0x40),(int)appuStack_80,*(int **)((int)this + 100),
                         0x61ee327);
    appuStack_80[0] = &PTR_FUN_013f6400;
    ppuStack_78 = &PTR_FUN_013f63fc;
    if (piStack_74 != (int *)0x0) {
      uVar4 = (**(code **)(*piStack_74 + 4))((void *)(piStack_74));
    }
    ppuStack_8c = &PTR_FUN_013f63fc;
    if (piStack_88 != (int *)0x0) {
      uVar4 = (**(code **)(*piStack_88 + 4))((void *)(piStack_88));
    }
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef ppuStack_8c
#undef piStack_88
#undef local_84
#undef appuStack_80
#undef ppuStack_78
#undef piStack_74

// FUN_00832370 @ 0x00832370 (SporeApp(V2).c:651073)
undefined4 FUN_00832370(void *param_1)
{
  DWORD *pDVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar2 = *(uint *)((int)param_1 + 0x10) | *(uint *)((int)param_1 + 0x14);
  pDVar1 = (DWORD *)((int)param_1 + 0x10);
  if (uVar2 != 0) {
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  uVar3 = FUN_00832230(param_1,'\x01');
  if ((char)uVar3 != '\0') {
    FUN_00435480(pDVar1);
  }
  if (*pDVar1 == 0 && *(int *)((int)param_1 + 0x14) == 0) {
    FUN_0093a2e0(pDVar1);
    FUN_007f6210((void *)((int)param_1 + 0x40),*(int *)((int)param_1 + 100),0x61ee327);
  }
  if (*pDVar1 != 0 || *(int *)((int)param_1 + 0x14) != 0) {
    return 1;
  }
  return 0;
}

// FUN_008323d0 @ 0x008323d0 (SporeApp(V2).c:651101) [vcall_this]
void FUN_008323d0(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x7c);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_1 + 0x88) + 0xc))
              ((void *)(*(int *)(param_1 + 0x88)), iVar1,(*(int *)(param_1 + 0x84) - iVar1 >> 2) * 4);
  }
  iVar1 = *(int *)(param_1 + 0x68);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_1 + 0x74) + 0xc))
              ((void *)(*(int *)(param_1 + 0x74)), iVar1,(*(int *)(param_1 + 0x70) - iVar1 >> 2) * 4);
  }
  iVar1 = *(int *)(param_1 + 0x54);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_1 + 0x60) + 0xc))
              ((void *)(*(int *)(param_1 + 0x60)), iVar1,(*(int *)(param_1 + 0x5c) - iVar1 >> 5) << 5);
  }
  iVar1 = *(int *)(param_1 + 0x40);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_1 + 0x4c) + 0xc))
              ((void *)(*(int *)(param_1 + 0x4c)), iVar1,(*(int *)(param_1 + 0x48) - iVar1 >> 3) * 8);
  }
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_1 + 0x38) + 0xc))
              ((void *)(*(int *)(param_1 + 0x38)), iVar1,(*(int *)(param_1 + 0x34) - iVar1 >> 1) * 2);
  }
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0xc))
              ((void *)(*(int *)(param_1 + 0x24)), iVar1,((*(int *)(param_1 + 0x20) - iVar1) / 0xc) * 0xc);
  }
  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 0xc) - iVar1 >> 1;
  if ((1 < iVar2) && (iVar1 != 0)) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0xc))((void *)(*(int *)(param_1 + 0x10)), iVar1,iVar2 * 2);
  }
  return;
}

// FUN_008324d0 @ 0x008324d0 (SporeApp(V2).c:651147) [vcall_this]
void FUN_008324d0(int param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x10) != 0 || *(int *)(param_1 + 0x14) != 0) {
    uVar1 = FUN_008321d0(param_1);
    if ((char)uVar1 == '\0') {
      FUN_007f6210((void *)(param_1 + 0x40),*(int *)(param_1 + 100),0x61ee329);
    }
  }
  FUN_0093a2e0((uint *)(param_1 + 0x10));
  FUN_007f6210((void *)(param_1 + 0x40),*(int *)(param_1 + 100),0x61ee327);
  *(uint *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,&DAT_013f6b3c,0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[0xc] = 0x620837e;
    *puVar2 = &PTR_FUN_013eb90c;
    LOCK();
    puVar2[1] = 0;
    UNLOCK();
    *puVar2 = &PTR_FUN_013eb844;
    puVar2[0xe] = 0;
  }
  puVar2[2] = param_1;
  puVar2[4] = *(undefined4 *)(param_1 + 0x3c);
  piVar3 = (int *)GetServer();
  (**(code **)(*piVar3 + 0x18))((void *)(piVar3), puVar2[0xc],puVar2,0,0);
  return;
}

// FUN_00832580 @ 0x00832580 (SporeApp(V2).c:651188) [ci_lift, frame, regvars, vcall_this]
void FUN_00832580_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  float unaff_EDI;
  float *pfVar6;
  float fVar7;
#define afStack_14 GHIDRA_FARR(float, [5], 0x14)
  
  piVar3 = (int *)(**(code **)(**(int **)((int)param_1 + 100) + 0x10))((void *)(*(int *)((int)param_1 + 100)));
  fVar7 = *(float *)((int)param_1 + 0x88);
  (**(code **)(*piVar3 + 0x80))((void *)(piVar3), fVar7);
  iVar4 = (**(code **)(**(int **)((int)param_1 + 0x60) + 0x38))((void *)(*(int *)((int)param_1 + 0x60)));
  fVar1 = *(float *)(iVar4 + 0xc);
  fVar2 = *(float *)(iVar4 + 4);
  pfVar6 = afStack_14;
  (**(code **)(**(int **)((int)param_1 + 100) + 0x20))((void *)(*(int *)((int)param_1 + 100)), pfVar6,1,1);
  (**(code **)(*piVar3 + 0x74))((void *)(piVar3), (fVar1 - fVar2) - fVar7,afStack_14[0] - unaff_EDI);
  (**(code **)(*piVar3 + 0x70))((void *)(piVar3), 0,pfVar6);
  FUN_007f6210((void *)((int)param_1 + 0x40),*(int *)((int)param_1 + 100),0x61ee328);
  FUN_0093a2e0((uint *)((int)param_1 + 0x10));
  FUN_007f6210((void *)((int)param_1 + 0x40),*(int *)((int)param_1 + 100),0x61ee327);
  if (*(char *)((int)param_1 + 0x39) != '\0') {
    FUN_00832370(param_1);
  }
  *(undefined1 *)((int)param_1 + 0x38) = 0;
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,&DAT_013f6b3c,0);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5[0xc] = 0x620837e;
    *puVar5 = &PTR_FUN_013eb90c;
    LOCK();
    puVar5[1] = 0;
    UNLOCK();
    *puVar5 = &PTR_FUN_013eb844;
    puVar5[0xe] = 0;
  }
  puVar5[2] = param_1;
  puVar5[4] = *(undefined4 *)((int)param_1 + 0x3c);
  piVar3 = (int *)GetServer();
  (**(code **)(*piVar3 + 0x18))((void *)(piVar3), puVar5[0xc],puVar5,0,0);
  return;
}
#undef afStack_14

// FUN_008326c0 @ 0x008326c0 (SporeApp(V2).c:651240) [ci_lift]
void FUN_008326c0_ghidra(void *param_1)
{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_007f62c0((void *)((int)param_1 + 0x40),*(int *)((int)param_1 + 100),0x61ee329);
  if ((char)uVar1 == '\0') {
    if (*(char *)((int)param_1 + 0x38) != '\0') {
      FUN_00832580(param_1);
    }
    if (*(int *)((int)param_1 + 0x10) != 0 || *(int *)((int)param_1 + 0x14) != 0) {
      uVar2 = FUN_008321d0((int)param_1);
      if ((char)uVar2 != '\0') {
        FUN_008324d0((int)param_1);
      }
    }
  }
  FUN_007f63b0((int)param_1 + 0x40);
  return;
}

// FUN_00832710 @ 0x00832710 (SporeApp(V2).c:651264) [ci_lift, vcall_unknown_this]
void FUN_00832710_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0141a894;
  param_1[2] = &PTR_LAB_0141a884;
  iVar1 = param_1[0x22];
  if (((2 < (int)(param_1[0x24] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[0x26])
     ) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  FUN_007f8c20(param_1 + 0x10);
  param_1[2] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00832790 @ 0x00832790 (SporeApp(V2).c:651290) [vcall_this]
void FUN_00832790(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  if ((*(int *)(param_1 + 100) != 0) && (*(int *)(param_1 + 0x60) != 0)) {
    if (*(int *)(param_1 + 0x10) != 0 || *(int *)(param_1 + 0x14) != 0) {
      FUN_008324d0(param_1);
    }
    FUN_004c1c80((void *)(param_1 + 0x88),0);
    FUN_007f8f00(param_1 + 0x40);
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 100) + 0x10))((void *)(*(int *)(param_1 + 100)));
    (**(code **)(**(int **)(param_1 + 0x60) + 0x38))((void *)(*(int *)(param_1 + 0x60)));
    (**(code **)(**(int **)(param_1 + 0x60) + 0xdc))((void *)(*(int *)(param_1 + 0x60)), piVar1);
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x60) + 0x10))((void *)(*(int *)(param_1 + 0x60)));
    (**(code **)(*piVar2 + 0xd8))((void *)(piVar2), piVar1);
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x60) + 0x10))((void *)(*(int *)(param_1 + 0x60)));
    (**(code **)(*piVar2 + 0xe0))((void *)(piVar2), *(undefined4 *)(param_1 + 0x60));
    (**(code **)(**(int **)(param_1 + 100) + 0x38))
              ((void *)(*(int *)(param_1 + 100)), *(undefined4 *)(param_1 + 0x78),*(undefined4 *)(param_1 + 0x7c),
               *(undefined4 *)(param_1 + 0x80),*(undefined4 *)(param_1 + 0x84));
    (**(code **)(*piVar1 + 0x6c))((void *)(piVar1), param_1 + 0x68);
    piVar1 = *(int **)(param_1 + 0x60);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x60) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(param_1 + 100);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 100) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = (int *)GetServer();
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1 + 8,0x61dd1b7,0xffffd8f1);
  }
  return;
}

// FUN_00832900 @ 0x00832900 (SporeApp(V2).c:651331)
undefined4 * FUN_00832900(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_0141a894;
  param_1[2] = &PTR_LAB_0141a884;
  FUN_0093a560(param_1 + 4,5,'\0');
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0;
  param_1[0xc] = 0x3f800000;
  param_1[0xd] = 0x3f800000;
  *(undefined1 *)(param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0x39) = 0;
  param_1[0xf] = 0;
  FUN_007f83e0(param_1 + 0x10);
  param_1[0x18] = 0;
  puVar1 = param_1 + 0x27;
  param_1[0x19] = 0;
  param_1[0x26] = puVar1;
  param_1[0x23] = puVar1;
  param_1[0x22] = puVar1;
  param_1[0x24] = param_1 + 0xa7;
  *(undefined2 *)puVar1 = 0;
  return param_1;
}

// FUN_00832990 @ 0x00832990 (SporeApp(V2).c:651362)
undefined4 * FUN_00832990(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00832710(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008329b0 @ 0x008329b0 (SporeApp(V2).c:651374) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_008329b0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x640);
  undefined4 stack0xfffff9dc;
  undefined4 stack0xfffff9f0;
  float *this_00;
  undefined4 uVar1;
  undefined4 uVar2;
  uint in_EAX;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint *puVar6;
  uint *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  void *this_01;
  float10 fVar11;
  double dVar12;
  int *piVar13;
#define fStack_640 GHIDRA_FVAR(float, 0x640)
#define fStack_63c GHIDRA_FVAR(float, 0x63c)
#define fStack_638 GHIDRA_FVAR(float, 0x638)
#define fStack_634 GHIDRA_FVAR(float, 0x634)
#define fStack_630 GHIDRA_FVAR(float, 0x630)
#define fStack_62c GHIDRA_FVAR(float, 0x62c)
#define fStack_628 GHIDRA_FVAR(float, 0x628)
#define auStack_590 GHIDRA_FARR(undefined1, [48], 0x590)
#define auStack_560 GHIDRA_FARR(undefined1, [1376], 0x560)
  
  if (param_1 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
    iVar4 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3));
    in_EAX = 0;
    if (iVar4 != 0) {
      piVar3 = (int *)((int)this + 100);
      if (*(int **)((int)this + 100) == param_1) {
        return CONCAT31((int3)((uint)iVar4 >> 8),1);
      }
      FUN_00832790((int)this);
      FUN_00b5f950(piVar3,param_1);
      piVar5 = (int *)FUN_009512c0();
      fStack_628 = 1.2045562e-38;
      puVar6 = FUN_009512d0(0x20c,4,"UI/cSPUISubtitles",piVar5);
      if (puVar6 == (uint *)0x0) {
        puVar7 = (uint *)0x0;
      }
      else {
        FUN_00962a10(puVar6);
        puVar7 = puVar6 + 1;
        *puVar6 = (uint)&PTR_FUN_01414b10;
        *puVar7 = (uint)&PTR_FUN_014431e8;
      }
      this_00 = (float *)((int)this + 0x60);
      FUN_00b5f950(this_00,(int *)puVar7);
      (**(code **)(*(int *)ghidra_f2p(*this_00) + 0x5c))((void *)ghidra_f2p((*this_00)));
      fStack_628 = 1.2045665e-38;
      (**(code **)(*(int *)ghidra_f2p(*this_00) + 0x7c))((void *)ghidra_f2p((*this_00)));
      fStack_628 = 1.4013e-45;
      fStack_62c = 2.24208e-44;
      fStack_630 = 1.2045684e-38;
      (**(code **)(*(int *)ghidra_f2p(*this_00) + 0x7c))((void *)ghidra_f2p((*this_00)));
      fStack_630 = 1.2045698e-38;
      piVar8 = (int *)(**(code **)(*(int *)*piVar3 + 0x10))((void *)(*piVar3));
      fStack_630 = 1.2045713e-38;
      puVar9 = (undefined4 *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
      uVar10 = puVar9[1];
      uVar1 = puVar9[2];
      uVar2 = puVar9[3];
      fStack_630 = (float)((int)this + 0x84);
      fStack_634 = (float)((int)this + 0x80);
      fStack_638 = (float)((int)this + 0x7c);
      *(undefined4 *)((int)this + 0x68) = *puVar9;
      *(undefined4 *)((int)this + 0x6c) = uVar10;
      *(undefined4 *)((int)this + 0x70) = uVar1;
      *(undefined4 *)((int)this + 0x74) = uVar2;
      fStack_63c = (float)((int)this + 0x78);
      fStack_640 = 1.2045812e-38;
      (**(code **)(*(int *)*piVar3 + 0x34))((void *)(*piVar3));
      fStack_640 = 1.2045825e-38;
      piVar5 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
      fStack_640 = *this_00;
      (**(code **)(*piVar5 + 0xd8))((void *)(piVar5));
      piVar5 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
      piVar13 = piVar8;
      (**(code **)(*piVar5 + 0xdc))((void *)(piVar5), piVar8);
      piVar5 = piVar8;
      (**(code **)(*(int *)ghidra_f2p(*this_00) + 0xd8))((void *)ghidra_f2p((*this_00)), piVar8);
      if (*piVar3 == 0) {
        fStack_638 = 0.0;
      }
      else {
        fStack_638 = (float)(*piVar3 + -0x20c);
      }
      FUN_0089d820(auStack_560,0);
      FUN_00898bd0(&stack0xfffff9f0,0);
      uVar10 = (**(code **)(*(int *)((int)fStack_638 + 4) + 0x40))((void *)((int)fStack_638 + 4));
      puVar9 = (undefined4 *)0x0;
      this_01 = (void *)FUN_00885bd0('\0');
      puVar9 = FUN_00894670(this_01,uVar10,puVar9);
      EA_Text_Typesetter_LayoutParagraph(auStack_560,(int)&stack0xfffff9dc,2,0.0,0.0,100.0,100.0,puVar9,&stack0xfffff9f0,2
                  );
      fVar11 = FUN_008975c0((int)&stack0xfffff9f0);
      fStack_638 = (float)fVar11;
      *(float *)((int)this + 0x28) = (float)fVar11;
      fStack_634 = *(float *)((int)this + 0x68) - -*(float *)((int)this + 0x78);
      fStack_630 = *(float *)((int)this + 0x6c) - -*(float *)((int)this + 0x7c);
      fStack_62c = -*(float *)((int)this + 0x80) + *(float *)((int)this + 0x70);
      fStack_628 = -*(float *)((int)this + 0x84) + *(float *)((int)this + 0x74);
      dVar12 = floor((double)(((float10)fStack_628 - (float10)fStack_630) / fVar11));
      fStack_628 = (float)dVar12 * fStack_638 + fStack_630;
      (**(code **)(*(int *)ghidra_f2p(*this_00) + 0x6c))((void *)ghidra_f2p((*this_00)));
      (**(code **)(*(int *)*piVar3 + 0x38))((void *)(*piVar3), 0,0,0,0);
      fStack_628 = fStack_63c - ghidra_p2f((void *)(piVar13));
      fStack_634 = 0.0;
      fStack_630 = 0.0;
      fStack_62c = fStack_640 - ghidra_p2f((void *)(piVar5));
      (**(code **)(*piVar8 + 0x6c))((void *)(piVar8), &fStack_634);
      piVar3 = (int *)GetServer();
      (**(code **)(*piVar3 + 0x20))((void *)(piVar3), (int)this + 8,0x61dd1b7);
      puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,&DAT_013f6b3c,0);
      if (puVar9 == (undefined4 *)0x0) {
        puVar9 = (undefined4 *)0x0;
      }
      else {
        puVar9[0xc] = 0;
        *puVar9 = &PTR_FUN_013eb90c;
        LOCK();
        puVar9[1] = 0;
        UNLOCK();
        *puVar9 = &PTR_FUN_013eb844;
        puVar9[0xe] = 0;
      }
      puVar9[2] = this;
      piVar3 = (int *)GetServer();
      (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 0x61dd1b7,puVar9,0,0);
      FUN_008323d0((int)&fStack_640);
      uVar10 = FUN_0089c540((int)auStack_590);
      return CONCAT31((int3)((uint)uVar10 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef fStack_640
#undef fStack_63c
#undef fStack_638
#undef fStack_634
#undef fStack_630
#undef fStack_62c
#undef fStack_628
#undef auStack_590
#undef auStack_560

// FUN_00832dc0 @ 0x00832dc0 (SporeApp(V2).c:651549)
void FUN_00832dc0(undefined2 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = &DAT_0164efc8;
  puVar3 = (undefined4 *)(param_1 + 10);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)(param_1 + 8) = 0x3f800000;
  *(undefined4 *)(param_1 + 2) = DAT_0164ee48;
  *(undefined4 *)(param_1 + 4) = DAT_0164ee4c;
  *(undefined4 *)(param_1 + 6) = DAT_0164ee50;
  *param_1 = 0;
  param_1[1] = 0;
  return;
}

// FUN_00832e20 @ 0x00832e20 (SporeApp(V2).c:651574)
void * FUN_00832e20(void *this, int param_1)
{
  void *pvVar1;
  
  if (param_1 != 0x664cdf0) {
    pvVar1 = (void *)FUN_00963490(this,param_1);
    return pvVar1;
  }
  return this;
}

// FUN_00832e40 @ 0x00832e40 (SporeApp(V2).c:651588) [vcall_this]
void FUN_00832e40(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_0141a920;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00832e70 @ 0x00832e70 (SporeApp(V2).c:651603) [frame, vcall_this]
void FUN_00832e70(void *this, int *param_1)
{
  GHIDRA_FRAME(0x60);
  float *pfVar1;
  int *piVar2;
  void *this_00;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define auStack_30 GHIDRA_FARR(undefined4, [10], 0x30)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  if (*(int *)((int)this + 0x74) != 0) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
    pfVar1 = (float *)(**(code **)(*param_1 + 0xc0))
                                ((void *)(param_1), &fStack_58,(pfVar1[2] - *pfVar1) * 0.5,
                                 (pfVar1[3] - pfVar1[1]) * 0.5);
    fVar7 = *pfVar1;
    fVar8 = pfVar1[1];
    piVar2 = (int *)FUN_0067dd10();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
    pfVar1 = &fStack_50;
    pfVar9 = &fStack_5c;
    this_00 = (void *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
    FUN_007c4730(this_00,fVar7,fVar8,pfVar9,pfVar1);
    piVar2 = (int *)FUN_0067dd10();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x50))((void *)(piVar2));
    iVar3 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
    fVar6 = GetNearClip(iVar3);
    fStack_8 = (float)(fVar6 + (float10)10.0);
    fStack_5c = fStack_50 * fStack_8 + fStack_5c;
    fStack_58 = fStack_58 + fStack_4c * fStack_8;
    fStack_54 = fStack_54 + uStack_48 * fStack_8;
    uStack_44 = 0;
    fStack_40 = (float)DAT_0164ee48;
    fStack_3c = (float)DAT_0164ee4c;
    uStack_38 = DAT_0164ee50;
    uStack_34 = 0x3f800000;
    FUN_0041cb40(auStack_30,&DAT_0164efc8);
    puVar4 = &DAT_0164efc8;
    puVar5 = auStack_30;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    fStack_3c = (float)DAT_0164ee4c;
    fStack_40 = (float)DAT_0164ee48;
    uStack_38 = DAT_0164ee50;
    uStack_44 = 0;
    uStack_34 = 0x3f800000;
    (**(code **)(**(int **)((int)this + 0x74) + 0x18))((void *)(*(int *)((int)this + 0x74)), &uStack_44);
    uStack_48 = (float)(CONCAT22(GHIDRA_PART(ushort, uStack_48, 2) + 1,SUB42(uStack_48,0)) | 4);
    fStack_40 = fStack_5c;
    fStack_3c = fStack_58;
    (**(code **)(**(int **)((int)this + 0x74) + 0x14))((void *)(*(int *)((int)this + 0x74)), &uStack_48);
  }
  return;
}
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef uStack_48
#undef uStack_44
#undef fStack_40
#undef fStack_3c
#undef uStack_38
#undef uStack_34
#undef auStack_30
#undef fStack_8

// FUN_00833080 @ 0x00833080 (SporeApp(V2).c:651680) [ci_lift, regvars, vcall_this]
void FUN_00833080_ghidra(void *this, undefined4 param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  char cVar1;
  int iVar2;
  int *piVar3;
  int *unaff_EDI;
  
  iVar2 = FUN_0067ddd0();
  if (iVar2 != 0) {
    if ((param_2 <= 0.5) || (*(int *)((int)this + 0x74) != 0)) {
      if ((param_2 < 0.5) && (*(int **)((int)this + 0x74) != (int *)0x0)) {
        (**(code **)(**(int **)((int)this + 0x74) + 0xc))((void *)(*(int *)((int)this + 0x74)), 0);
        *(undefined4 *)((int)this + 0x74) = 0;
      }
    }
    else if (*(int *)((int)this + 0x70) != 0) {
      piVar3 = (int *)FUN_0067ddd0();
      cVar1 = (**(code **)(*piVar3 + 0x2c))
                        ((void *)(piVar3), *(undefined4 *)((int)this + 0x70),0,(undefined4 *)((int)this + 0x74));
      if (cVar1 != '\0') {
        FUN_00832e70(this,unaff_EDI);
        (**(code **)(**(int **)((int)this + 0x74) + 8))((void *)(*(int *)((int)this + 0x74)), 0);
        return;
      }
    }
  }
  return;
}

// FUN_00833110 @ 0x00833110 (SporeApp(V2).c:651712)
undefined4 * FUN_00833110(undefined4 *param_1)
{
  FUN_00963db0(param_1);
  *param_1 = &PTR_thunk_FUN_0083f5d0_0141a998;
  param_1[1] = &PTR_LAB_0141a97c;
  param_1[3] = &PTR_FUN_0141a940;
  param_1[0x18] = &_Src_01667bac;
  param_1[0x19] = &_Src_01667bac;
  param_1[0x1a] = &DAT_01667bae;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  return param_1;
}

// FUN_00833210 @ 0x00833210 (SporeApp(V2).c:651755)
undefined4 * FUN_00833210(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_0141a998;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0141a97c;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_0141a940;
  iVar1 = *(int *)((int)this + 0x60);
  if ((2 < (int)(*(int *)((int)this + 0x68) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00980420(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_008332a0 @ 0x008332a0 (SporeApp(V2).c:651776) [vcall_this]
undefined2 FUN_008332a0(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if ((*(byte *)(piVar1 + 1) & 1) == 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), piVar1);
  }
  return *(undefined2 *)(*piVar1 + 0xc);
}

// FUN_008332d0 @ 0x008332d0 (SporeApp(V2).c:651792) [vcall_this]
undefined2 FUN_008332d0(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if ((*(byte *)(piVar1 + 1) & 1) == 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2), piVar1);
  }
  return *(undefined2 *)(*piVar1 + 0xe);
}

// FUN_00833300 @ 0x00833300 (SporeApp(V2).c:651808) [ci_lift, regvars, vcall_this]
void FUN_00833300_ghidra(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
  uint unaff_EBP;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)(**(code **)(**(int **)((int)this + 0x1c) + 8))
                           ((void *)(*(int *)((int)this + 0x1c)), _Size + 4,0,*(undefined4 *)((int)this + 0x20));
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = (puVar1[2] ^ *puVar1) % unaff_EBP;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[4];
        puVar1[4] = *(uint *)((int)_Dst + uVar2 * 4);
        *(uint **)((int)_Dst + uVar2 * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
      param_1 = unaff_EBP;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    (**(code **)(**(int **)((int)this + 0x1c) + 0xc))
              ((void *)(*(int *)((int)this + 0x1c)), *(undefined4 *)((int)this + 4),*(uint *)((int)this + 8) * 4 + 4);
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_008333b0 @ 0x008333b0 (SporeApp(V2).c:651849) [ci_lift, unknown_ret]
undefined4 FUN_008333b0_ghidra(void *this, int param_1)
{
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_0141aaa0;
  *(undefined ***)((int)this + 8) = &PTR_LAB_0141aa9c;
  *(int *)((int)this + 0x10) = param_1;
  if (param_1 != 0) {
    LOCK();
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    UNLOCK();
  }
  *(undefined4 *)((int)this + 4) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00833400 @ 0x00833400 (SporeApp(V2).c:651868)
void FUN_00833400(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_0141aaa0;
  param_1[2] = &PTR_LAB_0141aa9c;
  if (param_1[4] != 0) {
    piVar2 = (int *)(param_1[4] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      param_1[2] = &PTR_FUN_013ef094;
      *param_1 = &PTR_purecall_013eb938;
      return;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
  }
  param_1[2] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00833460 @ 0x00833460 (SporeApp(V2).c:651904) [ci_lift, code_label, frame, vcall_this]
#undef PTR_s_image_bmp_01547df4
#undef PTR_s_image_gif_01547df8
#undef PTR_s_image_jpeg_01547dfc
#undef PTR_s_image_png_01547e00
#undef PTR_s_image_targa_01547e04
#define PTR_s_image_bmp_01547df4 (*(undefined4 *)GIMG(0x1547df4))
#define PTR_s_image_gif_01547df8 (*(undefined4 *)GIMG(0x1547df8))
#define PTR_s_image_jpeg_01547dfc (*(undefined4 *)GIMG(0x1547dfc))
#define PTR_s_image_png_01547e00 (*(undefined4 *)GIMG(0x1547e00))
#define PTR_s_image_targa_01547e04 (*(undefined4 *)GIMG(0x1547e04))
int FUN_00833460_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_008334b8();
  extern uint LAB_008334f5();
  extern uint LAB_00833530();
  extern uint LAB_00833568();
  extern uint LAB_008335a0();
  ushort uVar1;
  undefined4 *puVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  void *pvVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  bool bVar13;
  uint uVar14;
  undefined4 *puVar15;
#define local_30 GHIDRA_FARR(undefined4, [5], 0x30)
#define auStack_1c GHIDRA_FARR(undefined4, [3], 0x1c)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  iVar8 = param_3;
  pbVar6 = *(byte **)(param_3 + 0x10);
  if (((*(int *)pbVar6 != 0x67616d69) || (pbVar6[4] != 0x65)) ||
     (pbVar5 = pbVar6, pbVar11 = PTR_s_image_bmp_01547df4, pbVar6[5] != 0x2f)) {
    return 3;
  }
  do {
    bVar3 = *pbVar5;
    bVar13 = bVar3 < *pbVar11;
    if (bVar3 != *pbVar11) {
LAB_008334b8: ;
      iVar4 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
      goto LAB_008334bd;
    }
    if (bVar3 == 0) break;
    bVar3 = pbVar5[1];
    bVar13 = bVar3 < pbVar11[1];
    if (bVar3 != pbVar11[1]) goto LAB_008334b8;
    pbVar5 = pbVar5 + 2;
    pbVar11 = pbVar11 + 2;
  } while (bVar3 != 0);
  iVar4 = 0;
LAB_008334bd: ;
  puVar12 = (undefined4 *)0x0;
  pbVar5 = pbVar6;
  pbVar11 = PTR_s_image_gif_01547df8;
  if (iVar4 == 0) {
    iVar4 = 5;
  }
  else {
    do {
      bVar3 = *pbVar5;
      bVar13 = bVar3 < *pbVar11;
      if (bVar3 != *pbVar11) {
LAB_008334f5: ;
        iVar4 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
        goto LAB_008334fa;
      }
      if (bVar3 == 0) break;
      bVar3 = pbVar5[1];
      bVar13 = bVar3 < pbVar11[1];
      if (bVar3 != pbVar11[1]) goto LAB_008334f5;
      pbVar5 = pbVar5 + 2;
      pbVar11 = pbVar11 + 2;
    } while (bVar3 != 0);
    iVar4 = 0;
LAB_008334fa: ;
    pbVar5 = pbVar6;
    pbVar11 = PTR_s_image_jpeg_01547dfc;
    if (iVar4 == 0) {
      iVar4 = 7;
    }
    else {
      do {
        bVar3 = *pbVar5;
        bVar13 = bVar3 < *pbVar11;
        if (bVar3 != *pbVar11) {
LAB_00833530: ;
          iVar4 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
          goto LAB_00833535;
        }
        if (bVar3 == 0) break;
        bVar3 = pbVar5[1];
        bVar13 = bVar3 < pbVar11[1];
        if (bVar3 != pbVar11[1]) goto LAB_00833530;
        pbVar5 = pbVar5 + 2;
        pbVar11 = pbVar11 + 2;
      } while (bVar3 != 0);
      iVar4 = 0;
LAB_00833535: ;
      pbVar5 = pbVar6;
      pbVar11 = PTR_s_image_png_01547e00;
      if (iVar4 == 0) {
        iVar4 = 2;
      }
      else {
        do {
          bVar3 = *pbVar5;
          bVar13 = bVar3 < *pbVar11;
          if (bVar3 != *pbVar11) {
LAB_00833568: ;
            iVar4 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
            goto LAB_0083356d;
          }
          if (bVar3 == 0) break;
          bVar3 = pbVar5[1];
          bVar13 = bVar3 < pbVar11[1];
          if (bVar3 != pbVar11[1]) goto LAB_00833568;
          pbVar5 = pbVar5 + 2;
          pbVar11 = pbVar11 + 2;
        } while (bVar3 != 0);
        iVar4 = 0;
LAB_0083356d: ;
        pbVar5 = PTR_s_image_targa_01547e04;
        if (iVar4 == 0) {
          iVar4 = 4;
        }
        else {
          do {
            bVar3 = *pbVar6;
            bVar13 = bVar3 < *pbVar5;
            if (bVar3 != *pbVar5) {
LAB_008335a0: ;
              iVar4 = (1 - (uint)bVar13) - (uint)(bVar13 != 0);
              goto LAB_008335a5;
            }
            if (bVar3 == 0) break;
            bVar3 = pbVar6[1];
            bVar13 = bVar3 < pbVar5[1];
            if (bVar3 != pbVar5[1]) goto LAB_008335a0;
            pbVar6 = pbVar6 + 2;
            pbVar5 = pbVar5 + 2;
          } while (bVar3 != 0);
          iVar4 = 0;
LAB_008335a5: ;
          if (iVar4 != 0) {
            return 3;
          }
          iVar4 = 6;
        }
      }
    }
  }
  param_3 = 1;
  FUN_0087cde0(local_30);
  piVar9 = *(int **)(iVar8 + 0x3c);
  uVar7 = (**(code **)(*piVar9 + 0x1c))((void *)(piVar9));
  *param_2 = uVar7;
  bVar3 = FUN_0087ce00(local_30,piVar9);
  if (bVar3 != 0) {
    bVar13 = FUN_0087d0b0(local_30,iVar4);
    if ((bVar13) && (iVar8 = GetFrameInfo(local_30,0), iVar8 != 0)) {
      piVar9 = (int *)FUN_0067dd60();
      iVar4 = (**(code **)(*piVar9 + 0x40))
                        ((void *)(piVar9), *(undefined4 *)(iVar8 + 0x10),*(undefined4 *)(iVar8 + 0x14),1,8,0x15,0);
      AtomicRefPtr_AtomicRefPtr(&param_2,iVar4);
      puVar2 = param_2;
      if ((param_2 != (undefined4 *)0x0) && (iVar4 = FUN_0046f260(param_2), iVar4 != 0)) {
        bVar3 = 0;
        uVar14 = 2;
        pvVar10 = (void *)FUN_0046f260(puVar2);
        iVar4 = FUN_011ef750(pvVar10,uVar14,bVar3);
        if (iVar4 != 0) {
          uVar14 = FUN_0087cf00(local_30,iVar8,auStack_1c[0],uStack_10);
          if ((char)uVar14 != '\0') {
            param_3 = 0;
          }
          puVar15 = auStack_1c;
          pvVar10 = (void *)FUN_0046f260(puVar2);
          rw_graphics_Raster_Unlock(pvVar10,(int)puVar15);
        }
      }
      thunk_FUN_0087d4c0(iVar8);
      if (param_3 == 0) {
        pvVar10 = (void *)DoAllocateBuckets_e68c90(0x14,&DAT_013f6b3c,0);
        if (pvVar10 != (void *)0x0) {
          puVar12 = (undefined4 *)FUN_008333b0(pvVar10,(int)puVar2);
        }
        pvVar10 = (void *)DoAllocateBuckets_e68c90(0x2c,"UI/Image",0);
        if (pvVar10 == (void *)0x0) {
          puVar12 = (undefined4 *)0x0;
        }
        else {
          iVar8 = FUN_0046f260(puVar2);
          uVar1 = *(ushort *)(iVar8 + 0xe);
          iVar8 = FUN_0046f260(puVar2);
          puVar12 = UI_Image_Image(pvVar10,puVar12,(uint)*(ushort *)(iVar8 + 0xc),(uint)uVar1,0,0,
                                 0x3f800000,0x3f800000,0);
        }
        (**(code **)*puVar12)((void *)(puVar12));
        *param_1 = puVar12;
      }
      FUN_00576620((int *)&param_2);
    }
    FUN_0087d070(local_30);
    return param_3;
  }
  FUN_0087d070(local_30);
  return 1;
}
#undef local_30
#undef auStack_1c
#undef uStack_10
#undef PTR_s_image_bmp_01547df4
#undef PTR_s_image_gif_01547df8
#undef PTR_s_image_jpeg_01547dfc
#undef PTR_s_image_png_01547e00
#undef PTR_s_image_targa_01547e04

// FUN_00833790 @ 0x00833790 (SporeApp(V2).c:652111) [ci_lift, unknown_ret]
#undef _DAT_0164efec
#define _DAT_0164efec (*(undefined4 *)GIMG(0x164efec))
undefined4 FUN_00833790_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0141aabc;
  param_1[1] = &PTR_LAB_0141aab8;
  _DAT_0164efec = _DAT_0164efec + 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_0164efec

// FUN_008337d0 @ 0x008337d0 (SporeApp(V2).c:652124) [ci_lift, vcall_this]
undefined4 * FUN_008337d0_ghidra(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x20);
  puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x1c) + 8))((void *)(*(int *)(param_1 + 0x1c)), 0x14,0);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *puVar1;
    puVar2[1] = puVar1[1];
    puVar2[2] = puVar1[2];
    puVar1 = (undefined4 *)puVar1[3];
    puVar2[3] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar2[4] = 0;
  return puVar2;
}

// FUN_00833820 @ 0x00833820 (SporeApp(V2).c:652148)
undefined4 * FUN_00833820(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00833400(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00833840 @ 0x00833840 (SporeApp(V2).c:652160) [ci_lift, unknown_ret]
undefined4 FUN_00833840_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *local_8;
  
  uVar3 = (*param_2 ^ param_2[2]) % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  puVar2 = (undefined4 *)(iVar1 + uVar3 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar3 * 4); local_8 != (uint *)0x0; local_8 = (uint *)local_8[4]
      ) {
    if (((*param_2 == *local_8) && (param_2[1] == local_8[1])) && (param_2[2] == local_8[2]))
    goto LAB_00833891;
  }
  puVar2 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*puVar2;
LAB_00833891: ;
  *param_1 = local_8;
  param_1[1] = puVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008338c0 @ 0x008338c0 (SporeApp(V2).c:652186) [ci_lift, frame]
void FUN_008338c0_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar1 = param_2[2];
  uVar2 = *param_2;
  uVar7 = (uVar2 ^ uVar1) % *(uint *)((int)this + 8);
  iVar3 = *(int *)((int)this + 4);
  puVar4 = *(uint **)(iVar3 + uVar7 * 4);
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar6 = FUN_008337d0((int)this);
      if (local_8[0] != '\0') {
        uVar7 = (uVar2 ^ uVar1) % local_4;
        FUN_00833300(this,local_4);
      }
      iVar3 = uVar7 * 4;
      puVar6[4] = *(undefined4 *)(iVar3 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar3 + *(int *)((int)this + 4)) = puVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = puVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar3;
      return;
    }
    if (((*param_2 == *puVar4) && (param_2[1] == puVar4[1])) && (param_2[2] == puVar4[2])) break;
    puVar4 = (uint *)puVar4[4];
  }
  *param_1 = puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar3 + uVar7 * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_008339a0 @ 0x008339a0 (SporeApp(V2).c:652234)
void FUN_008339a0(void *this, undefined4 *param_1, uint *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *local_8;
  
  uVar3 = (*param_2 ^ param_2[2]) % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  puVar2 = (undefined4 *)(iVar1 + uVar3 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar3 * 4); local_8 != (uint *)0x0;
      local_8 = (uint *)local_8[0xc]) {
    if (((*param_2 == *local_8) && (param_2[1] == local_8[1])) && (param_2[2] == local_8[2]))
    goto LAB_008339f1;
  }
  puVar2 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*puVar2;
LAB_008339f1: ;
  *param_1 = local_8;
  param_1[1] = puVar2;
  return;
}

// FUN_00833a20 @ 0x00833a20 (SporeApp(V2).c:652260) [vcall_this]
void FUN_00833a20(void *this, int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x10);
        if (*(int **)(iVar2 + 0xc) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 0xc) + 4))((void *)(*(int *)(iVar2 + 0xc)));
        }
        (**(code **)(**(int **)((int)this + 0x1c) + 0xc))((void *)(*(int *)((int)this + 0x1c)), iVar2,0x14);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00833a80 @ 0x00833a80 (SporeApp(V2).c:652290)
#undef _DAT_01547f60
#undef _DAT_01547f84
#undef _DAT_0164efec
#define _DAT_01547f60 (*(undefined4 *)GIMG(0x1547f60))
#define _DAT_01547f84 (*(undefined4 *)GIMG(0x1547f84))
#define _DAT_0164efec (*(undefined4 *)GIMG(0x164efec))
void FUN_00833a80(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0141aabc;
  param_1[1] = &PTR_LAB_0141aab8;
  _DAT_0164efec = _DAT_0164efec + -1;
  if (_DAT_0164efec == 0) {
    FUN_00833a20(&DAT_01547f54,(int)PTR_DAT_01547f58,DAT_01547f5c);
    _DAT_01547f60 = 0;
    FUN_00833a20(&DAT_01547f78,(int)PTR_DAT_01547f7c,DAT_01547f80);
    _DAT_01547f84 = 0;
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ef094;
  return;
}
#undef _DAT_01547f60
#undef _DAT_01547f84
#undef _DAT_0164efec

// FindOrInsertTextureEntry @ 0x00833af0 (SporeApp(V2).c:652309) [ci_lift, frame, vcall_this]
int FUN_00833af0_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00833840(this,local_1c,param_1);
  if (local_1c[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_1c[0] + 0xc;
  }
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = param_1[2];
  local_4 = (int *)0x0;
  FUN_008338c0(this,local_1c,&local_10);
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))((void *)(local_4));
  }
  return local_1c[0] + 0xc;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00833b80 @ 0x00833b80 (SporeApp(V2).c:652335)
undefined4 * FUN_00833b80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00833a80(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00833ba0 @ 0x00833ba0 (SporeApp(V2).c:652347) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00833ba0_ghidra(undefined4 *param_1, double param_2_, float *param_3, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  extern uint LAB_00833ce5();
  extern uint LAB_00833fca();
  float *pfVar1;
  undefined2 uVar2;
  undefined *this;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  void *pvVar6;
  undefined2 extraout_var;
  float fVar8;
  undefined4 *puVar9;
  short *psVar10;
  undefined4 **ppuVar11;
  int *piVar12;
  float *pfVar13;
  float *pfVar14;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  float fVar7;
  undefined2 extraout_var_00;
  
  pfVar1 = param_3;
  local_10 = *param_3;
  local_c = param_3[1];
  local_8 = param_3[2];
  pfVar14 = (float *)0x0;
  this = FUN_0080a460();
  FUN_008339a0(this,&local_18,(uint *)pfVar1);
  if (local_18 != *(int **)(*(int *)(this + 4) + *(int *)(this + 8) * 4)) {
    local_c = (float)local_18[4];
    local_8 = (float)local_18[5];
    pfVar14 = (float *)(local_18 + 3);
    local_10 = *pfVar14;
  }
  local_24 = (int *)0x0;
  param_3 = (float *)0x0;
  local_20 = (int *)FindOrInsertTextureEntry(&DAT_01547f54,(uint *)pfVar1);
  local_18 = (int *)FindOrInsertTextureEntry(&DAT_01547f78,(uint *)&local_10);
  piVar3 = (int *)*local_18;
  piVar12 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)((void *)(piVar3));
    piVar12 = piVar3;
    local_24 = piVar3;
  }
  pfVar1 = (float *)*local_20;
  pfVar13 = (float *)0x0;
  if (pfVar1 != (float *)0x0) {
    (**(code **)ghidra_f2p(*pfVar1))((void *)(pfVar1));
    pfVar13 = pfVar1;
    param_3 = pfVar1;
  }
  puVar4 = param_1;
  psVar10 = (short *)ghidra_f2p(param_2);
  if (param_2 != 1.43073e-42) {
    if (param_2 != 1.43213e-42) goto LAB_00833fca;
    psVar10 = (short *)*param_1;
    if (*psVar10 != 0x13) goto LAB_00833fca;
    piVar3 = (int *)FUN_0067dd60();
    puVar9 = (undefined4 *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3), local_10,local_8,0);
    if (puVar9 != (undefined4 *)0x0) {
      LOCK();
      puVar9[2] = puVar9[2] + 1;
      UNLOCK();
      param_1 = puVar9;
      if ((piVar12 == (int *)0x0) || (puVar9 != (undefined4 *)piVar12[4])) {
        pvVar6 = (void *)DoAllocateBuckets_e68c90(0x14,"UI/Image",0);
        if (pvVar6 == (void *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)FUN_008333b0(pvVar6,(int)puVar9);
        }
        FUN_00b5f950(&local_24,piVar3);
        FUN_00ac9480(local_18,(int *)&local_24);
        piVar12 = local_24;
      }
      *(int **)puVar4[1] = piVar12;
      uVar5 = FUN_00576620((int *)&param_1);
      if (pfVar13 != (float *)0x0) {
        uVar5 = (**(code **)((int)*pfVar13 + 4))();
      }
      if (piVar12 != (int *)0x0) {
        uVar5 = (**(code **)(*piVar12 + 4))((void *)(piVar12));
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      goto LAB_00833e48;
    }
    *(undefined4 *)puVar4[1] = 0;
    ppuVar11 = &param_1;
    param_1 = (undefined4 *)0x0;
LAB_00833fc5: ;
    psVar10 = (short *)FUN_00576620((int *)ppuVar11);
LAB_00833fca: ;
    if (pfVar13 != (float *)0x0) {
      psVar10 = (short *)(**(code **)((int)*pfVar13 + 4))();
    }
    if (piVar12 != (int *)0x0) {
      psVar10 = (short *)(**(code **)(*piVar12 + 4))((void *)(piVar12));
    }
    return (uint)psVar10 & 0xffffff00;
  }
  if (*(short *)*param_1 != 0x13) goto LAB_00833fca;
  piVar3 = (int *)FUN_0067dd60();
  puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3), local_10,local_8,0);
  puStack_1c = puVar4;
  if (puVar4 == (undefined4 *)0x0) {
    if (pfVar13 == (float *)0x0) {
      pvVar6 = (void *)DoAllocateBuckets_e68c90(0x2c,"UI/Image",0);
      if (pvVar6 == (void *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        local_18 = (int *)&DAT_00000001;
        uStack_14 = 1;
        local_10 = 0.0;
        local_c = 0.0;
        local_8 = 1.0;
        uStack_4 = 0x3f800000;
        piVar3 = FUN_00957980(pvVar6,(undefined4 *)0x0,&local_18,&local_10,0);
      }
      FUN_00b5f950(&param_3,piVar3);
      FUN_00ac9480(local_20,(int *)&param_3);
      pfVar13 = param_3;
    }
    *(float **)param_1[1] = pfVar13;
    ppuVar11 = &puStack_1c;
    goto LAB_00833fc5;
  }
  LOCK();
  puVar4[2] = puVar4[2] + 1;
  UNLOCK();
  if (pfVar13 == (float *)0x0) {
    if (piVar12 == (int *)0x0) goto LAB_00833ce5;
  }
  else {
    if (piVar12 != (int *)0x0) {
      *(float **)param_1[1] = pfVar13;
      FUN_00576620((int *)&puStack_1c);
      (**(code **)((int)*pfVar13 + 4))();
      uVar5 = (**(code **)(*piVar12 + 4))((void *)(piVar12));
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
LAB_00833ce5: ;
    pvVar6 = (void *)DoAllocateBuckets_e68c90(0x14,"UI/Image",0);
    if (pvVar6 == (void *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_008333b0(pvVar6,(int)puVar4);
    }
    FUN_00b5f950(&local_24,piVar3);
    FUN_00ac9480(local_18,(int *)&local_24);
    piVar12 = local_24;
  }
  if (pfVar14 == (float *)0x0) {
    fVar7 = param_4;
    if ((int)param_4 < 1) {
      uVar2 = FUN_008332a0((int)piVar12);
      fVar7 = (float)CONCAT22(extraout_var,uVar2);
    }
    fVar8 = param_5;
    param_2 = fVar7;
    if ((int)param_5 < 1) {
      uVar2 = FUN_008332d0((int)piVar12);
      fVar8 = (float)CONCAT22(extraout_var_00,uVar2);
    }
    local_24 = (int *)0x0;
    local_18 = (int *)0x0;
    param_4 = 1.0;
    param_5 = 1.0;
  }
  else {
    local_18 = (int *)ghidra_f2p(pfVar14[3]);
    param_2 = pfVar14[7];
    fVar8 = pfVar14[8];
    local_24 = (int *)ghidra_f2p(pfVar14[4]);
    param_5 = pfVar14[5] - pfVar14[3];
    param_4 = pfVar14[6] - pfVar14[4];
  }
  if (pfVar13 == (float *)0x0) {
    pvVar6 = (void *)DoAllocateBuckets_e68c90(0x2c,"UI/Image",0);
    if (pvVar6 == (void *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = UI_Image_Image(pvVar6,piVar12,param_2,fVar8,local_18,local_24,param_5,param_4,0);
    }
    FUN_00b5f950(&param_3,piVar3);
    FUN_00ac9480(local_20,(int *)&param_3);
    pfVar13 = param_3;
  }
  *(float **)param_1[1] = pfVar13;
  uVar5 = FUN_00576620((int *)&puStack_1c);
  if (pfVar13 != (float *)0x0) {
    uVar5 = (**(code **)((int)*pfVar13 + 4))();
  }
  if (piVar12 != (int *)0x0) {
    uVar5 = (**(code **)(*piVar12 + 4))((void *)(piVar12));
  }
LAB_00833e48: ;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef local_24
#undef local_20
#undef puStack_1c
#undef local_18
#undef uStack_14
#undef local_10
#undef local_c
#undef local_8
#undef uStack_4

// FUN_00834020 @ 0x00834020 (SporeApp(V2).c:652563)
undefined4 * FUN_00834020(undefined4 *param_1)
{
  FUN_00989000(param_1);
  *param_1 = &PTR_thunk_FUN_0095f990_0141ac90;
  param_1[1] = &PTR_LAB_0141ab70;
  param_1[0x83] = &PTR_LAB_0141ab34;
  return param_1;
}

// FUN_008340d0 @ 0x008340d0 (SporeApp(V2).c:652575) [vcall_this]
void FUN_008340d0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_0141ad20;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00834100 @ 0x00834100 (SporeApp(V2).c:652590)
undefined4 * FUN_00834100(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0095f990_0141ac90;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0141ab70;
  *(undefined ***)((int)this + 0x20c) = &PTR_LAB_0141ab34;
  FUN_00988f90(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00834160 @ 0x00834160 (SporeApp(V2).c:652605) [ci_lift, vcall_unknown_this]
void FUN_00834160_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0141ada8;
  param_1[2] = &PTR_LAB_0141ad98;
  param_1[3] = &PTR_LAB_0141ad7c;
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
  }
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 4))();
  }
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  FUN_00811fe0(param_1 + 0xc);
  FUN_007f8c20(param_1 + 4);
  param_1[3] = &PTR_purecall_013eb938;
  param_1[2] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00834220 @ 0x00834220 (SporeApp(V2).c:652650) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_0164f240
#undef DAT_0164f244
#undef DAT_0164f248
#define DAT_0164f240 (*(undefined4 *)GIMG(0x164f240))
#define DAT_0164f244 (*(int * *)GIMG(0x164f244))
#define DAT_0164f248 (*(int * *)GIMG(0x164f248))
void FUN_00834220_ghidra(int param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_0083427f();
  undefined4 stack0xffffffb4;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float unaff_EBP;
  float fVar7;
  float fVar8;
  float *pfVar9;
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define auStack_28 GHIDRA_FARR(undefined4, [10], 0x28)
  
  fStack_50 = 1.2054198e-38;
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 100) + 0x10))((void *)(*(int *)(param_1 + 100)));
  fStack_50 = 1.2054215e-38;
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x68) + 0x10))((void *)(*(int *)(param_1 + 0x68)));
  fStack_50 = 1.205423e-38;
  for (piVar3 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1)); piVar3 != (int *)0x0;
      piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3))) {
    fStack_50 = 1.2054251e-38;
    uVar4 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    if ((uVar4 & 0x400) != 0) goto LAB_0083427f;
    fStack_50 = 1.2054273e-38;
  }
  fStack_50 = 1.2054289e-38;
  piVar3 = (int *)FUN_00957f30();
  fStack_50 = 1.2054301e-38;
  piVar3 = (int *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
LAB_0083427f: ;
  uStack_54 = 0;
  fStack_50 = 0.0;
  (**(code **)(*piVar3 + 0xc0))((void *)(piVar3), &uStack_30);
  pfVar5 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  pfVar9 = &fStack_3c;
  (**(code **)(*piVar3 + 0xc0))((void *)(piVar3), pfVar9,pfVar5[2] - *pfVar5,0);
  FUN_00808d20(auStack_28,piVar2,'\0');
  FUN_008070d0((int)auStack_28,piVar1);
  puVar6 = (undefined4 *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  uStack_38 = *puVar6;
  uStack_34 = puVar6[1];
  uStack_30 = puVar6[2];
  uStack_2c = puVar6[3];
  fVar8 = 0.0;
  pfVar5 = (float *)(**(code **)(*piVar1 + 0xc0))((void *)(piVar1), &uStack_54,0,0);
  fVar7 = *pfVar5;
  pfVar5 = (float *)(**(code **)(*piVar1 + 0xc0))((void *)(piVar1), &stack0xffffffb4,fStack_3c - unaff_EBP,0);
  fVar8 = ghidra_p2f((void *)(pfVar9)) - (fVar8 - 7.0);
  fVar7 = (*pfVar5 + 7.0) - fVar7;
  if (fVar8 <= 0.0) {
    if (0.0 < fVar7) {
      fStack_50 = -fVar7 + fStack_50;
    }
  }
  else {
    fStack_50 = fStack_50 + fVar8;
  }
  (**(code **)(*piVar1 + 0x6c))((void *)(piVar1), &fStack_50);
  if (((*(int *)(param_1 + 0x48) != DAT_0164f240) || (*(int *)(param_1 + 0x4c) != DAT_0164f244)) ||
     (*(int *)(param_1 + 0x50) != DAT_0164f248)) {
    piVar3 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x30),0x626e3b8,'\0');
    (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), &uStack_54);
    FUN_00807340(piVar1);
    piVar2 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
    (**(code **)(*piVar2 + 0xe8))((void *)(piVar2), piVar3);
  }
  piVar3 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
  (**(code **)(*piVar3 + 0xe8))((void *)(piVar3), piVar1);
  return;
}
#undef uStack_54
#undef fStack_50
#undef fStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef auStack_28
#undef DAT_0164f240
#undef DAT_0164f244
#undef DAT_0164f248
#define DAT_0164f240 (*(int *)GIMG(0x164f240))
#define DAT_0164f244 (*(int *)GIMG(0x164f244))
#define DAT_0164f248 (*(int *)GIMG(0x164f248))

// FUN_008345c0 @ 0x008345c0 (SporeApp(V2).c:652732)
#undef DAT_0164f240
#undef DAT_0164f244
#undef DAT_0164f248
#define DAT_0164f240 (*(undefined4 *)GIMG(0x164f240))
#define DAT_0164f244 (*(int * *)GIMG(0x164f244))
#define DAT_0164f248 (*(int * *)GIMG(0x164f248))
undefined4 * FUN_008345c0(undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_013eb384;
  param_1[3] = &PTR_purecall_01442690;
  *param_1 = &PTR_FUN_0141ada8;
  param_1[2] = &PTR_LAB_0141ad98;
  param_1[3] = &PTR_LAB_0141ad7c;
  FUN_007f83e0(param_1 + 4);
  cSPUILayout_cSPUILayout(param_1 + 0xc);
  param_1[0x12] = DAT_0164f240;
  param_1[0x13] = DAT_0164f244;
  uVar1 = DAT_0164f248;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x14] = uVar1;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  return param_1;
}
#undef DAT_0164f240
#undef DAT_0164f244
#undef DAT_0164f248
#define DAT_0164f240 (*(int *)GIMG(0x164f240))
#define DAT_0164f244 (*(int *)GIMG(0x164f244))
#define DAT_0164f248 (*(int *)GIMG(0x164f248))

// FUN_00834640 @ 0x00834640 (SporeApp(V2).c:652762)
undefined4 * FUN_00834640(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00834160(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
