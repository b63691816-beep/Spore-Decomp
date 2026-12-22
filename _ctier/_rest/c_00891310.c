/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00891af0 @ 0x00891af0 (SporeApp(V2).c:717518)
undefined4 * FUN_00891af0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00891950(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// SetOption_185370 @ 0x008924b0 (SporeApp(V2).c:717854)
void SetOption_185370(void *this, int param_1, int param_2)
{
  if (param_1 == 0x12d) {
    *(bool *)((int)this + 0x48) = param_2 != 0;
  }
  return;
}

// GetFontDescription_1853c0 @ 0x008924d0 (SporeApp(V2).c:717865)
undefined1 GetFontDescription_1853c0(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((int)this + 0x4c);
  for (iVar1 = 0x1d; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return 1;
}

// FUN_008925c0 @ 0x008925c0 (SporeApp(V2).c:717894) [ci_lift, regvars, vcall_this]
void FUN_008925c0_ghidra(void *this, uint param_1)
{
  size_t _Size;
  ushort uVar1;
  ushort *puVar2;
  void *_Dst;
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
      puVar2 = *(ushort **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar2 != (ushort *)0x0) {
        uVar1 = *puVar2;
        *(undefined4 *)(*(int *)((int)this + 4) + uVar3 * 4) = *(undefined4 *)(puVar2 + 4);
        *(undefined4 *)(puVar2 + 4) = *(undefined4 *)((int)_Dst + ((uint)uVar1 % unaff_EBP) * 4);
        *(ushort **)((int)_Dst + ((uint)uVar1 % unaff_EBP) * 4) = puVar2;
        puVar2 = *(ushort **)(*(int *)((int)this + 4) + uVar3 * 4);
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

// FUN_00892970 @ 0x00892970 (SporeApp(V2).c:718013) [ci_lift, code_label, unknown_ret]
undefined4 FUN_00892970_ghidra(void *this, undefined4 *param_1, ushort *param_2)
{
  extern uint LAB_008929ac();
  int iVar1;
  uint uVar2;
  ushort *local_8;
  undefined4 *local_4;
  
  uVar2 = (uint)*param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(ushort **)(iVar1 + uVar2 * 4); local_8 != (ushort *)0x0;
      local_8 = *(ushort **)(local_8 + 4)) {
    if (*param_2 == *local_8) goto LAB_008929ac;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (ushort *)*local_4;
LAB_008929ac: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008929d0 @ 0x008929d0 (SporeApp(V2).c:718038) [ci_lift, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_008929d0_ghidra(void *this, undefined4 *param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint unaff_EBX;
  char unaff_BP;
  uint unaff_ESI;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  uVar5 = (uint)*param_2 % *(uint *)((int)this + 8);
  puVar4 = (undefined4 *)(*(int *)((int)this + 4) + uVar5 * 4);
  puVar2 = (ushort *)*puVar4;
  while( true ) {
    if (puVar2 == (ushort *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar4 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 0x1c) + 8))
                         ((void *)(*(int *)((int)this + 0x1c)), 0xc,0,*(undefined4 *)((int)this + 0x20));
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *puStack_4;
        puVar4[1] = puStack_4[1];
      }
      puVar4[2] = 0;
      if (unaff_BP != '\0') {
        uVar5 = unaff_ESI % unaff_EBX;
        FUN_008925c0(this,unaff_EBX);
      }
      iVar1 = uVar5 * 4;
      puVar4[2] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar4;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar3 = *(int *)((int)this + 4);
      *local_8 = puVar4;
      *(undefined1 *)(local_8 + 2) = 1;
      local_8[1] = iVar3 + iVar1;
      return GHIDRA_UNKNOWN_RET;
    }
    if (*param_2 == *puVar2) break;
    puVar2 = *(ushort **)(puVar2 + 4);
  }
  *param_1 = puVar2;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef puStack_4

// FUN_00892bc0 @ 0x00892bc0 (SporeApp(V2).c:718146) [frame]
uint FUN_00892bc0(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  puVar3 = (uint *)find_181c80((void *)((int)this + 300),local_8,(ushort *)&param_1);
  uVar1 = *puVar3;
  if (uVar1 != *(uint *)(*(int *)((int)this + 0x130) + *(int *)((int)this + 0x134) * 4)) {
    *param_2 = *(undefined4 *)(uVar1 + 4);
    param_2[1] = *(undefined4 *)(uVar1 + 8);
    param_2[2] = *(undefined4 *)(uVar1 + 0xc);
    param_2[3] = *(undefined4 *)(uVar1 + 0x10);
    uVar2 = *(undefined4 *)(uVar1 + 0x14);
    param_2[4] = uVar2;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef local_8

// cValueHolder_s00892c20_SetValue @ 0x00892c20 (SporeApp(V2).c:718170) [frame]
void cValueHolder_s00892c20_SetValue(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x28));
  FUN_00892970((void *)((int)this + 0x150),local_8,(ushort *)&param_1);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0x154) + *(int *)((int)this + 0x158) * 4)) {
    *(undefined4 *)(local_8[0] + 4) = param_2;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x28));
  return;
}
#undef local_8

// FUN_00892c70 @ 0x00892c70 (SporeApp(V2).c:718186) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00892c70_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar1;
  int *piVar2;
  undefined4 extraout_EAX;
  uint extraout_EAX_00;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  lpCriticalSection = (LPCRITICAL_SECTION)((int)this + 0x28);
  EnterCriticalSection(lpCriticalSection);
  piVar2 = (int *)FUN_00892970((void *)((int)this + 0x150),&local_8,(ushort *)&param_2);
  iVar1 = *piVar2;
  if (iVar1 != *(int *)(*(int *)((int)this + 0x154) + *(int *)((int)this + 0x158) * 4)) {
    (**(code **)(*(int *)this + 0x34))((void *)(this), param_2,(float *)((int)this + 0x10c));
    *(undefined4 *)((int)this + 0x124) = 0x20;
    *(int *)((int)this + 0x120) = iVar1 + 4;
    *(undefined4 *)((int)this + 0x104) = (int)(longlong)ROUND(*(float *)((int)this + 0x10c));
    *(int *)((int)this + 0x108) = (int)(longlong)ROUND(*(float *)((int)this + 0x110));
    *piStack_4 = (int)this + 0x104;
    LeaveCriticalSection(lpCriticalSection);
    return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
  }
  LeaveCriticalSection(lpCriticalSection);
  return extraout_EAX_00 & 0xffffff00;
}
#undef local_8
#undef piStack_4

// FUN_00892d60 @ 0x00892d60 (SporeApp(V2).c:718217) [frame, vcall_this]
void FUN_00892d60(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_2;
  iVar6 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar6) / 0x18) < param_2) {
    iVar6 = (iVar6 - *(int *)this) / 0x18;
    uVar5 = iVar6 * 2;
    if (iVar6 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar6 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 0xc) + 8))
                         ((void *)(*(int *)((int)this + 0xc)), param_2 * 0x18,0,*(undefined4 *)((int)this + 0x10));
    }
    puVar4 = (undefined4 *)FUN_00720200(*(undefined4 **)this,param_1,puVar3);
    FUN_00714910(puVar4,uVar2,param_3);
    param_1 = (undefined4 *)FUN_00720200(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 6)
    ;
    iVar6 = *(int *)this;
    if (iVar6 != 0) {
      (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                ((void *)(*(int *)((int)this + 0xc)), iVar6,((*(int *)((int)this + 8) - iVar6) / 0x18) * 0x18);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 **)((int)this + 4) = param_1;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 6;
  }
  else if (param_2 != 0) {
    local_18 = *param_3;
    local_14 = param_3[1];
    local_10 = param_3[2];
    local_c = param_3[3];
    puVar3 = *(undefined4 **)((int)this + 4);
    local_8 = param_3[4];
    local_4 = param_3[5];
    uVar5 = (iVar6 - (int)param_1) / 0x18;
    if (param_2 < uVar5) {
      iVar6 = param_2 * 0x18;
      iVar1 = param_2 * -6;
      FUN_00720d70(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6;
      FUN_00cc8b50((int)param_1,(int)(puVar3 + iVar1),(int)puVar3);
      FUN_007144b0(puVar4,puVar4 + uVar2 * 6,&local_18);
      return;
    }
    iVar6 = param_2 - uVar5;
    FUN_00714910(puVar3,iVar6,&local_18);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6 * 0x18;
    FUN_00720d70(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x18;
    FUN_007144b0(puVar4,puVar3,&local_18);
    return;
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00893170 @ 0x00893170 (SporeApp(V2).c:718376) [ci_lift, frame]
int FUN_00893170_ghidra(void *this, ushort *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_00892970(this,local_14,param_1);
  if (local_14[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14[1] = 0;
    local_14[0] = CONCAT22(GHIDRA_PART(ushort, local_14[0], 2),*param_1);
    FUN_008929d0(this,local_14 + 2,(ushort *)local_14);
    local_14[0] = local_14[2];
  }
  return local_14[0] + 4;
}
#undef local_14

// FUN_008931d0 @ 0x008931d0 (SporeApp(V2).c:718393) [vcall_this]
void FUN_008931d0(void *this, undefined4 *param_1, uint param_2, undefined2 *param_3)
{
  undefined2 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  size_t sVar7;
  undefined2 *_Src;
  uint uVar8;
  undefined4 *puVar9;
  void *local_8;
  
  iVar4 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar4 >> 1) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 1;
    uVar3 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    uVar8 = iVar4 + param_2;
    if (iVar4 + param_2 < uVar3) {
      uVar8 = uVar3;
    }
    if (uVar8 == 0) {
      local_8 = (void *)0x0;
    }
    else {
      local_8 = (void *)(**(code **)(**(int **)((int)this + 0xc) + 8))
                                  ((void *)(*(int *)((int)this + 0xc)), uVar8 * 2,0,*(undefined4 *)((int)this + 0x10));
    }
    sVar7 = (int)param_1 - (int)*(void **)this;
    pvVar5 = memcpy(local_8,*(void **)this,sVar7);
    puVar2 = (undefined4 *)((int)pvVar5 + ((int)sVar7 >> 1) * 2);
    uVar1 = *param_3;
    if (param_2 != 0) {
      puVar9 = puVar2;
      for (uVar3 = param_2 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar9 = CONCAT22(uVar1,uVar1);
        puVar9 = puVar9 + 1;
      }
      for (uVar3 = (uint)((param_2 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
        *(undefined2 *)puVar9 = uVar1;
        puVar9 = (undefined4 *)((int)puVar9 + 2);
      }
    }
    sVar7 = *(int *)((int)this + 4) - (int)param_1;
    pvVar5 = memcpy((undefined2 *)((int)puVar2 + param_2 * 2),param_1,sVar7);
    iVar4 = *(int *)this;
    if (iVar4 != 0) {
      (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                ((void *)(*(int *)((int)this + 0xc)), iVar4,(*(int *)((int)this + 8) - iVar4 >> 1) * 2);
    }
    *(void **)this = local_8;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar7 >> 1) * 2);
    *(void **)((int)this + 8) = (void *)((int)local_8 + uVar8 * 2);
  }
  else if (param_2 != 0) {
    uVar1 = *param_3;
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar4 - (int)param_1 >> 1;
    if (param_2 < uVar3) {
      _Src = (undefined2 *)((int)puVar2 + param_2 * -2);
      memcpy(puVar2,_Src,(int)puVar2 - (int)_Src);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 2;
      memmove((undefined2 *)((int)puVar2 + ((int)_Src - (int)param_1 >> 1) * -2),param_1,
              (int)_Src - (int)param_1);
      puVar2 = (undefined4 *)(param_2 * 2 + (int)param_1);
      if (param_1 != puVar2) {
        do {
          *(undefined2 *)param_1 = uVar1;
          param_1 = (undefined4 *)((int)param_1 + 2);
        } while (param_1 != puVar2);
        return;
      }
    }
    else {
      uVar8 = param_2 - uVar3;
      if (uVar8 != 0) {
        puVar9 = puVar2;
        for (uVar6 = uVar8 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar9 = CONCAT22(uVar1,uVar1);
          puVar9 = puVar9 + 1;
        }
        for (uVar6 = (uint)((uVar8 & 1) != 0); uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined2 *)puVar9 = uVar1;
          puVar9 = (undefined4 *)((int)puVar9 + 2);
        }
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar8 * 2;
      memcpy(*(void **)((int)this + 4),param_1,(int)puVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 2;
      if (param_1 != puVar2) {
        do {
          *(undefined2 *)param_1 = uVar1;
          param_1 = (undefined4 *)((int)param_1 + 2);
        } while (param_1 != puVar2);
        return;
      }
    }
  }
  return;
}

// FUN_008933c0 @ 0x008933c0 (SporeApp(V2).c:718501)
undefined4 * FUN_008933c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_008930c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008933e0 @ 0x008933e0 (SporeApp(V2).c:718513) [frame]
void FUN_008933e0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar2 = *(undefined4 **)((int)this + 4);
  uVar3 = ((int)puVar2 - *(int *)this) / 0x18;
  if (uVar3 < param_1) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_00892d60(this,puVar2,param_1 - uVar3,&local_18);
    return;
  }
  puVar1 = (undefined4 *)(*(int *)this + param_1 * 0x18);
  FUN_00720250(puVar2,puVar2,puVar1);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar4 >> 2) - (iVar4 >> 0x1f)) * 0x18;
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// GlyphVec_resize_893480 @ 0x00893480 (SporeApp(V2).c:718548)
void GlyphVec_resize_893480(void *this, uint param_1)
{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 1;
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
    param_1 = 0;
    FUN_008931d0(this,_Src,uVar1,(undefined2 *)&param_1);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 2);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 1) * -2;
  return;
}

// GetScriptProperties @ 0x00893ed0 (SporeApp(V2).c:719064)
undefined1 GetScriptProperties(uint param_1, uint *param_2, uint param_3_)
{
  undefined1 param_3 = (undefined1)param_3_;
  undefined1 uVar1;
  uint uVar2;
  uint local_4;
  
  uVar2 = param_1 & 0x7f;
  uVar1 = 1;
  local_4 = 0x504;
  switch(param_1) {
  case 2: ;
    local_4 = 0xe34;
    break;
  default: ;
    uVar2 = 0x1e;
    uVar1 = param_3;
    break;
  case 0xc: ;
  case 0x12: ;
  case 0x1e: ;
  case 0x2c: ;
    break;
  case 0xe: ;
    local_4 = 0x514;
    break;
  case 0x15: ;
  case 0x16: ;
  case 0x19: ;
  case 0x1b: ;
    local_4 = 0x544;
    break;
  case 0x18: ;
    local_4 = 0x434;
    break;
  case 0x32: ;
    local_4 = 0x1594;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = uVar2;
    param_2[1] = local_4;
  }
  return uVar1;
}

// sym_8Text_080890 @ 0x008940b0 (SporeApp(V2).c:719166) [ci_lift, code_label, regvars]
uint sym_8Text_080890_ghidra(ushort *param_1, int param_2)
{
  extern uint LAB_008941ab();
  float *pfVar1;
  float fVar2;
  ushort uVar3;
  undefined4 in_EAX;
  undefined2 uVar6;
  ushort *puVar4;
  uint uVar5;
  ushort *puVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  
  fVar2 = *(float *)(param_1 + 0x100);
  pfVar1 = (float *)(param_2 + 0x200);
  uVar9 = (uint)CONCAT21((short)((uint)in_EAX >> 0x10),
                         (fVar2 == *pfVar1) << 6 | (NAN(fVar2) || NAN(*pfVar1)) << 2 | 2U |
                         fVar2 < *pfVar1) << 8;
  if ((fVar2 == *pfVar1) &&
     (uVar9 = *(uint *)(param_1 + 0x102), uVar9 == *(uint *)(param_2 + 0x204))) {
    fVar2 = *(float *)(param_1 + 0x104);
    pfVar1 = (float *)(param_2 + 0x208);
    uVar9 = (uint)CONCAT21((short)(uVar9 >> 0x10),
                           (fVar2 == *pfVar1) << 6 | (NAN(fVar2) || NAN(*pfVar1)) << 2 | 2U |
                           fVar2 < *pfVar1) << 8;
    if (((fVar2 == *pfVar1) &&
        (((uVar9 = *(uint *)(param_1 + 0x106), uVar9 == *(uint *)(param_2 + 0x20c) &&
          (uVar9 = *(uint *)(param_1 + 0x108), uVar9 == *(uint *)(param_2 + 0x210))) &&
         (uVar9 = *(uint *)(param_1 + 0x10a), uVar9 == *(uint *)(param_2 + 0x214))))) &&
       (uVar9 = *(uint *)(param_1 + 0x10c), uVar9 == *(uint *)(param_2 + 0x218))) {
      fVar2 = *(float *)(param_1 + 0x10e);
      pfVar1 = (float *)(param_2 + 0x21c);
      uVar6 = (undefined2)(uVar9 >> 0x10);
      uVar9 = (uint)CONCAT21(uVar6,(fVar2 == *pfVar1) << 6 | (NAN(fVar2) || NAN(*pfVar1)) << 2 | 2U
                                   | fVar2 < *pfVar1) << 8;
      if (fVar2 == *pfVar1) {
        fVar2 = *(float *)(param_1 + 0x110);
        pfVar1 = (float *)(param_2 + 0x220);
        uVar9 = (uint)CONCAT21(uVar6,(fVar2 == *pfVar1) << 6 | (NAN(fVar2) || NAN(*pfVar1)) << 2 |
                                     2U | fVar2 < *pfVar1) << 8;
        if (fVar2 == *pfVar1) {
          uVar9 = 0;
          iVar8 = param_2 - (int)param_1;
          do {
            puVar7 = (ushort *)(iVar8 + (int)param_1);
            puVar4 = param_1;
            do {
              uVar3 = *puVar4;
              bVar10 = uVar3 < *puVar7;
              if (uVar3 != *puVar7) {
LAB_008941ab: ;
                uVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
                goto LAB_008941b0;
              }
              if (uVar3 == 0) break;
              uVar3 = puVar4[1];
              bVar10 = uVar3 < puVar7[1];
              if (uVar3 != puVar7[1]) goto LAB_008941ab;
              puVar4 = puVar4 + 2;
              puVar7 = puVar7 + 2;
            } while (uVar3 != 0);
            uVar5 = 0;
LAB_008941b0: ;
            if (uVar5 != 0) {
              return uVar5 & 0xffffff00;
            }
            uVar9 = uVar9 + 1;
            param_1 = param_1 + 0x20;
            if (7 < uVar9) {
              return 1;
            }
          } while( true );
        }
      }
    }
  }
  return uVar9 & 0xffffff00;
}

// FUN_008945c0 @ 0x008945c0 (SporeApp(V2).c:719397) [ci_lift, regvars]
void * FUN_008945c0_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x60,0xc,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x60;
  *(undefined4 *)((int)this + 0x2c) = 0xc;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = sym_1_DoAllocateBuckets_082270(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// EA_Text_StyleManager_GetUniqueStyleId @ 0x00894810 (SporeApp(V2).c:719532) [ci_lift, frame, unknown_ret]
undefined4 EA_Text_StyleManager_GetUniqueStyleId_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint **ppuVar4;
#define local_18 GHIDRA_FVAR(uint *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  do {
    uVar1 = *(uint *)(param_1 + 0x14);
    uVar2 = *(uint *)(param_1 + 0xfc);
    iVar3 = *(int *)(param_1 + 0x10);
    for (local_18 = *(uint **)(iVar3 + (uVar2 % uVar1) * 4); local_18 != (uint *)0x0;
        local_18 = (uint *)local_18[2]) {
      if (uVar2 == *local_18) {
        local_14 = iVar3 + (uVar2 % uVar1) * 4;
        ppuVar4 = &local_18;
        goto LAB_00894861;
      }
    }
    local_c = iVar3 + uVar1 * 4;
    local_10 = *(uint **)(iVar3 + uVar1 * 4);
    ppuVar4 = &local_10;
LAB_00894861: ;
    if (*ppuVar4 == *(uint **)(*(int *)(param_1 + 0x10) + uVar1 * 4)) {
      *(uint *)(param_1 + 0xfc) = uVar2 + 1;
      return GHIDRA_UNKNOWN_RET;
    }
    *(int *)(param_1 + 0xfc) = *(int *)(param_1 + 0xfc) + 1;
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00894b10 @ 0x00894b10 (SporeApp(V2).c:719726) [ci_lift, frame]
void * FUN_00894b10_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x5c,0x60,0xc,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0xbc;
  local_8 = 0xc;
  local_10 = (int)param_1 + 0x5c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_008945c0(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    sym_1_DoRehash_082320(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00894c30 @ 0x00894c30 (SporeApp(V2).c:719776)
undefined4 * FUN_00894c30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00894890(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// EA_Text_TextStyleReader_Warn @ 0x00894c50 (SporeApp(V2).c:719788) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 EA_Text_TextStyleReader_Warn_ghidra(void *this, undefined4 param_1)
{
  *(int *)((int)this + 0x394) = *(int *)((int)this + 0x394) + 1;
  if (*(code **)((int)this + 0x388) != (code *)0x0) {
    (**(code **)((int)this + 0x388))
              (param_1,*(undefined4 *)((int)this + 0x28),*(undefined4 *)((int)this + 0x38c));
    *(undefined4 *)((int)this + 0x390) = param_1;
    return GHIDRA_UNKNOWN_RET;
  }
  *(undefined4 *)((int)this + 0x390) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00894ca0 @ 0x00894ca0 (SporeApp(V2).c:719804) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_00894ca0_ghidra(void *this, undefined4 param_1)
{
  if (*(code **)((int)this + 0x388) != (code *)0x0) {
    (**(code **)((int)this + 0x388))
              (param_1,*(undefined4 *)((int)this + 0x28),*(undefined4 *)((int)this + 0x38c));
    *(undefined4 *)((int)this + 0x390) = param_1;
    return GHIDRA_UNKNOWN_RET;
  }
  *(undefined4 *)((int)this + 0x390) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00894ce0 @ 0x00894ce0 (SporeApp(V2).c:719819)
bool FUN_00894ce0(undefined4 *param_1, byte *param_2)
{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  
  pbVar5 = (byte *)*param_1;
  bVar2 = *pbVar5;
  while (bVar2 != 0) {
    iVar3 = tolower((uint)bVar2);
    iVar4 = tolower((uint)*param_2);
    if ((char)iVar3 != (char)iVar4) break;
    pbVar1 = pbVar5 + 1;
    pbVar5 = pbVar5 + 1;
    param_2 = param_2 + 1;
    bVar2 = *pbVar1;
  }
  return (char)*pbVar5 < (char)*param_2;
}

// FUN_00894d30 @ 0x00894d30 (SporeApp(V2).c:719844)
bool FUN_00894d30(byte *param_1, undefined4 *param_2)
{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  
  pbVar5 = (byte *)*param_2;
  bVar2 = *param_1;
  while (bVar2 != 0) {
    iVar3 = tolower((uint)bVar2);
    iVar4 = tolower((uint)*pbVar5);
    if ((char)iVar3 != (char)iVar4) break;
    pbVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    pbVar5 = pbVar5 + 1;
    bVar2 = *pbVar1;
  }
  return (char)*param_1 < (char)*pbVar5;
}

// EA_Text_Lexer_CharStream_char_Read_037120 @ 0x00894d80 (SporeApp(V2).c:719869)
int EA_Text_Lexer_CharStream_char_Read_037120(undefined4 *param_1)
{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = (char *)*param_1;
  if (pcVar2 < (char *)param_1[1]) {
    cVar1 = *pcVar2;
    *param_1 = pcVar2 + 1;
    return (int)cVar1;
  }
  return 0;
}

// EA_Text_Lexer_CharStream_char_Skip_037260 @ 0x00894da0 (SporeApp(V2).c:719886)
uint EA_Text_Lexer_CharStream_char_Skip_037260(void *this, int param_1)
{
  char *pcVar1;
  
  pcVar1 = *(char **)this;
  if ((pcVar1 < *(char **)((int)this + 4)) && (param_1 == *pcVar1)) {
    *(char **)this = pcVar1 + 1;
    return CONCAT31((int3)((uint)(pcVar1 + 1) >> 8),1);
  }
  return (uint)pcVar1 & 0xffffff00;
}

// FUN_00894dc0 @ 0x00894dc0 (SporeApp(V2).c:719901)
undefined4 * FUN_00894dc0(void *this, int param_1)
{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 0x24) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"EASTL",0);
    }
    else {
      *(undefined4 *)((int)this + 0x1c) = *_Dst;
    }
  }
  else {
    _Dst = *(undefined4 **)((int)this + 0x30);
  }
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  return _Dst;
}

// FUN_00894e30 @ 0x00894e30 (SporeApp(V2).c:719925)
undefined1 FUN_00894e30(void *this, char *param_1)
{
  char cVar1;
  int iVar2;
  char cVar3;
  char *pcVar4;
  
  cVar1 = *param_1;
  iVar2 = 0;
  if (cVar1 != '\0') {
    pcVar4 = *(char **)this;
    do {
      if (pcVar4 < *(char **)((int)this + 4)) {
        cVar3 = *pcVar4;
      }
      else {
        cVar3 = '\0';
      }
      if (cVar1 != cVar3) {
        return 0;
      }
      cVar1 = param_1[iVar2 + 1];
      iVar2 = iVar2 + 1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
  }
  *(int *)this = *(int *)this + iVar2;
  return 1;
}

// FUN_00894e80 @ 0x00894e80 (SporeApp(V2).c:719958)
undefined4 FUN_00894e80(undefined4 *param_1, undefined4 *param_2)
{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)*param_2;
  piVar3 = (int *)*param_1;
  uVar1 = param_1[1] - (int)piVar3;
  if (uVar1 == param_2[1] - (int)piVar2) {
    for (; 3 < uVar1; uVar1 = uVar1 - 4) {
      if (*piVar3 != *piVar2) {
        return 0;
      }
      piVar2 = piVar2 + 1;
      piVar3 = piVar3 + 1;
    }
    if ((uVar1 == 0) ||
       (((char)*piVar2 == (char)*piVar3 &&
        ((uVar1 < 2 ||
         ((*(char *)((int)piVar2 + 1) == *(char *)((int)piVar3 + 1) &&
          ((uVar1 < 3 || (*(char *)((int)piVar2 + 2) == *(char *)((int)piVar3 + 2))))))))))) {
      return 1;
    }
  }
  return 0;
}

// FUN_00894ef0 @ 0x00894ef0 (SporeApp(V2).c:719989)
undefined4 * FUN_00894ef0(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  
  iVar3 = param_2 - (int)param_1 >> 3;
  while (iVar1 = iVar3, 0 < iVar1) {
    iVar3 = iVar1 >> 1;
    bVar2 = FUN_00894ce0(param_1 + iVar3 * 2,(byte *)*param_3);
    if (bVar2) {
      param_1 = param_1 + iVar3 * 2 + 2;
      iVar3 = iVar1 + (-1 - iVar3);
    }
  }
  return param_1;
}

// FUN_00894f40 @ 0x00894f40 (SporeApp(V2).c:720010)
undefined4 * FUN_00894f40(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  
  iVar3 = param_2 - (int)param_1 >> 3;
  while (iVar1 = iVar3, 0 < iVar1) {
    iVar3 = iVar1 >> 1;
    bVar2 = FUN_00894d30((byte *)*param_3,param_1 + iVar3 * 2);
    if (!bVar2) {
      param_1 = param_1 + iVar3 * 2 + 2;
      iVar3 = iVar1 + (-1 - iVar3);
    }
  }
  return param_1;
}

// FUN_00894f90 @ 0x00894f90 (SporeApp(V2).c:720031) [ci_lift, regvars]
void * FUN_00894f90_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,600,0x28,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 600;
  *(undefined4 *)((int)this + 0x2c) = 0x28;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = FUN_00894dc0(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00895040 @ 0x00895040 (SporeApp(V2).c:720066)
undefined4 FUN_00895040(undefined4 *param_1)
{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  while( true ) {
    pcVar2 = (char *)*param_1;
    cVar1 = *pcVar2;
    if (cVar1 == ';') {
      return 1;
    }
    if (cVar1 == '}') break;
    pcVar3 = (char *)param_1[1];
    if (pcVar3 <= pcVar2) {
      return 0;
    }
    if (cVar1 == '\r') {
      pcVar4 = pcVar2 + 1;
      *param_1 = pcVar4;
      if ((pcVar4 < pcVar3) && (*pcVar4 == '\n')) {
        *param_1 = pcVar2 + 2;
      }
      param_1[3] = param_1[3] + 1;
      param_1[2] = *param_1;
    }
    else {
      if (pcVar3 <= pcVar2) {
        return 0;
      }
      if (cVar1 == '\n') {
        param_1[3] = param_1[3] + 1;
        *param_1 = pcVar2 + 1;
        param_1[2] = pcVar2 + 1;
      }
      else {
        if (pcVar3 <= pcVar2) {
          return 0;
        }
        *param_1 = pcVar2 + 1;
      }
    }
  }
  return 1;
}

// FUN_008950b0 @ 0x008950b0 (SporeApp(V2).c:720116) [ci_lift, unknown_ret]
undefined4 FUN_008950b0_ghidra(int *param_1)
{
  char *pcVar1;
  
  while( true ) {
    pcVar1 = (char *)*param_1;
    if ((char *)param_1[1] <= pcVar1) {
      return GHIDRA_UNKNOWN_RET;
    }
    if (*pcVar1 == '\r') break;
    if (*pcVar1 == '\n') {
      *param_1 = *param_1 + 1;
      goto LAB_008950e5;
    }
    *param_1 = (int)(pcVar1 + 1);
  }
  *param_1 = *param_1 + 1;
  pcVar1 = (char *)*param_1;
  if ((pcVar1 < (char *)param_1[1]) && (*pcVar1 == '\n')) {
    param_1[3] = param_1[3] + 1;
    *param_1 = (int)(pcVar1 + 1);
    param_1[2] = (int)(pcVar1 + 1);
    return GHIDRA_UNKNOWN_RET;
  }
LAB_008950e5: ;
  param_1[3] = param_1[3] + 1;
  param_1[2] = *param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008950f0 @ 0x008950f0 (SporeApp(V2).c:720149)
void FUN_008950f0(void *this, uint param_1)
{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  
  puVar3 = FUN_00894dc0(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        pbVar6 = (byte *)*puVar2;
        uVar4 = 0x811c9dc5;
        bVar1 = *pbVar6;
        while (bVar1 != 0) {
          pbVar6 = pbVar6 + 1;
          uVar4 = uVar4 * 0x1000193 ^ (uint)bVar1;
          bVar1 = *pbVar6;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar2[9];
        puVar2[9] = puVar3[uVar4 % param_1];
        puVar3[uVar4 % param_1] = puVar2;
        puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar2 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar2) &&
       (puVar2 < *(undefined4 **)((int)this + 0x28))) {
      *puVar2 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar2;
      *(undefined4 **)((int)this + 4) = puVar3;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    FUN_00f47380((int)puVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_008951c0 @ 0x008951c0 (SporeApp(V2).c:720200) [code_label]
undefined4 FUN_008951c0(void *this, char *param_1)
{
  extern uint LAB_008951f4();
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;
  char *pcVar5;
  int iVar6;
  
  do {
    cVar3 = *param_1;
    iVar6 = 0;
    pcVar2 = param_1;
    if (cVar3 == '\0') {
LAB_008951f4: ;
      *(int *)this = *(int *)this + iVar6;
      return CONCAT31((int3)((uint)pcVar2 >> 8),1);
    }
    pcVar1 = *(char **)this;
    pcVar2 = *(char **)((int)this + 4);
    pcVar5 = pcVar1;
    while( true ) {
      if (pcVar5 < pcVar2) {
        cVar4 = *pcVar5;
      }
      else {
        cVar4 = '\0';
      }
      if (cVar3 != cVar4) break;
      cVar3 = param_1[iVar6 + 1];
      iVar6 = iVar6 + 1;
      pcVar5 = pcVar5 + 1;
      if (cVar3 == '\0') goto LAB_008951f4;
    }
    if (pcVar2 <= pcVar1) {
      return (uint)pcVar2 & 0xffffff00;
    }
    if (*pcVar1 == '\r') {
      pcVar5 = pcVar1 + 1;
      *(char **)this = pcVar5;
      if ((pcVar5 < pcVar2) && (*pcVar5 == '\n')) {
        *(char **)this = pcVar1 + 2;
      }
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      *(undefined4 *)((int)this + 8) = *(undefined4 *)this;
    }
    else {
      if (pcVar2 <= pcVar1) return (uint)pcVar2 & 0xffffff00;
      if (*pcVar1 == '\n') {
        *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
        *(char **)this = pcVar1 + 1;
        *(char **)((int)this + 8) = pcVar1 + 1;
      }
      else {
        if (pcVar2 <= pcVar1) return (uint)pcVar2 & 0xffffff00;
        *(char **)this = pcVar1 + 1;
      }
    }
  } while( true );
}

// FUN_00895250 @ 0x00895250 (SporeApp(V2).c:720265)
undefined4 * FUN_00895250(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar1 = (int)param_3 - (int)param_2 >> 3;
  do {
    while( true ) {
      puVar3 = param_3;
      if (iVar1 < 1) {
        *param_1 = param_2;
        param_1[1] = param_2;
        return param_1;
      }
      iVar5 = iVar1 >> 1;
      param_3 = param_2 + iVar5 * 2;
      bVar2 = FUN_00894ce0(param_3,(byte *)*param_4);
      if (!bVar2) break;
      param_2 = param_3 + 2;
      iVar1 = iVar1 + (-1 - iVar5);
      param_3 = puVar3;
    }
    bVar2 = FUN_00894d30((byte *)*param_4,param_3);
    iVar1 = iVar5;
  } while (bVar2);
  puVar3 = FUN_00894f40(param_3 + 2,(int)puVar3,param_4);
  puVar4 = FUN_00894ef0(param_2,(int)param_3,param_4);
  param_1[1] = puVar3;
  *param_1 = puVar4;
  return param_1;
}

// EA_Text_Lexer_TokenReader_SkipWS @ 0x008952f0 (SporeApp(V2).c:720304)
undefined1 EA_Text_Lexer_TokenReader_SkipWS(int *param_1)
{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined1 uVar5;
  
  uVar5 = 0;
  while( true ) {
    while( true ) {
      while( true ) {
        pcVar1 = (char *)*param_1;
        pcVar2 = (char *)param_1[1];
        if (pcVar2 <= pcVar1) {
          return uVar5;
        }
        if (*pcVar1 != '\r') break;
        pcVar3 = pcVar1 + 1;
        *param_1 = (int)pcVar3;
        if ((pcVar3 < pcVar2) && (*pcVar3 == '\n')) {
          *param_1 = (int)(pcVar1 + 2);
        }
        param_1[3] = param_1[3] + 1;
        param_1[2] = *param_1;
        uVar5 = 1;
      }
      if (pcVar2 <= pcVar1) {
        return uVar5;
      }
      if (*pcVar1 != '\n') break;
      param_1[3] = param_1[3] + 1;
      *param_1 = (int)(pcVar1 + 1);
      param_1[2] = (int)(pcVar1 + 1);
      uVar5 = 1;
    }
    if (pcVar2 <= pcVar1) {
      return uVar5;
    }
    iVar4 = iswctype((short)*pcVar1,8);
    if (iVar4 == 0) break;
    *param_1 = *param_1 + 1;
    uVar5 = 1;
  }
  return uVar5;
}

// FUN_00895370 @ 0x00895370 (SporeApp(V2).c:720354)
undefined4 * FUN_00895370(void *this, char *param_1)
{
  undefined1 *puVar1;
  char *pcVar2;
  char *pcVar3;
  
  puVar1 = (undefined1 *)((int)this + 0x14);
  *(undefined1 **)((int)this + 0x10) = puVar1;
  *(int *)((int)this + 8) = (int)this + 0x20;
  *(undefined1 **)((int)this + 4) = puVar1;
  *(undefined1 **)this = puVar1;
  *puVar1 = 0;
  pcVar2 = param_1;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  sym_1_append_0ca1c0(this,param_1,pcVar3);
  return this;
}

// FUN_008953b0 @ 0x008953b0 (SporeApp(V2).c:720378) [ci_lift, code_label, unknown_ret]
undefined4 FUN_008953b0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_0089541b();
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 *local_8;
  int local_4;
  
  pbVar5 = (byte *)*param_2;
  uVar3 = 0x811c9dc5;
  bVar1 = *pbVar5;
  while (bVar1 != 0) {
    pbVar5 = pbVar5 + 1;
    uVar3 = uVar3 * 0x1000193 ^ (uint)bVar1;
    bVar1 = *pbVar5;
  }
  uVar2 = *(uint *)((int)this + 8);
  uVar3 = uVar3 % uVar2;
  local_4 = *(int *)((int)this + 4);
  local_8 = *(undefined4 **)(local_4 + uVar3 * 4);
  do {
    if (local_8 == (undefined4 *)0x0) {
LAB_0089540d: ;
      local_8 = *(undefined4 **)(local_4 + uVar2 * 4);
      uVar3 = uVar2;
LAB_0089541b: ;
      local_4 = local_4 + uVar3 * 4;
      *param_1 = local_8;
      param_1[1] = local_4;
      return GHIDRA_UNKNOWN_RET;
    }
    uVar4 = FUN_00894e80(param_2,local_8);
    if ((char)uVar4 != '\0') {
      if (local_8 != (undefined4 *)0x0) goto LAB_0089541b;
      goto LAB_0089540d;
    }
    local_8 = (undefined4 *)local_8[9];
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00895450 @ 0x00895450 (SporeApp(V2).c:720423)
undefined4 * FUN_00895450(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *this_00;
  
  this_00 = *(undefined4 **)((int)this + 0x1c);
  if (this_00 == (undefined4 *)0x0) {
    this_00 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"EASTL",0);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = *this_00;
  }
  if (this_00 != (undefined4 *)0x0) {
    puVar1 = this_00 + 5;
    this_00[4] = puVar1;
    this_00[2] = this_00 + 8;
    this_00[1] = puVar1;
    *this_00 = puVar1;
    *(undefined1 *)puVar1 = 0;
    sym_1_append_0ca1c0(this_00,(undefined1 *)*param_1,(undefined1 *)param_1[1]);
    this_00[8] = param_1[8];
  }
  this_00[9] = 0;
  return this_00;
}

// FUN_008954c0 @ 0x008954c0 (SporeApp(V2).c:720452) [frame]
void FUN_008954c0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  pbVar6 = (byte *)*param_2;
  uVar8 = 0x811c9dc5;
  bVar2 = *pbVar6;
  while (bVar2 != 0) {
    pbVar6 = pbVar6 + 1;
    uVar8 = uVar8 * 0x1000193 ^ (uint)bVar2;
    bVar2 = *pbVar6;
  }
  uVar7 = uVar8 % *(uint *)((int)this + 8);
  puVar5 = *(undefined4 **)(*(int *)((int)this + 4) + uVar7 * 4);
  local_8 = *(int *)((int)this + 4) + uVar7 * 4;
  do {
    if (puVar5 == (undefined4 *)0x0) {
LAB_0089552f: ;
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = FUN_00895450(this,param_2);
      if ((char)local_8 != '\0') {
        uVar7 = uVar8 % local_4;
        FUN_008950f0(this,local_4);
      }
      iVar1 = uVar7 * 4;
      puVar5[9] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar3 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      param_1[1] = iVar3 + iVar1;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    uVar4 = FUN_00894e80(param_2,puVar5);
    if ((char)uVar4 != '\0') {
      if (puVar5 != (undefined4 *)0x0) {
        *param_1 = puVar5;
        param_1[1] = local_8;
        *(undefined1 *)(param_1 + 2) = 0;
        return;
      }
      goto LAB_0089552f;
    }
    puVar5 = (undefined4 *)puVar5[9];
  } while( true );
}
#undef local_8
#undef local_4

// FUN_008955c0 @ 0x008955c0 (SporeApp(V2).c:720513)
undefined4 FUN_008955c0(void *this, int param_1)
{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  pcVar3 = *(char **)this;
  if ((pcVar3 < *(char **)((int)this + 4)) &&
     (cVar1 = *pcVar3, pcVar3 = (char *)0x0, param_1 == cVar1)) {
    uVar2 = FUN_005306c0((void *)((int)this + 0x10),cVar1);
    *(int *)this = *(int *)this + 1;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return (uint)pcVar3 & 0xffffff00;
}

// FUN_008955f0 @ 0x008955f0 (SporeApp(V2).c:720532)
undefined4 FUN_008955f0(int *param_1)
{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = (char *)*param_1;
  if (pcVar2 < (char *)param_1[1]) {
    cVar1 = *pcVar2;
    pcVar2 = (char *)(int)cVar1;
    if (((pcVar2 + -0x61 < (char *)0x1a) || (pcVar2 + -0x41 < (char *)0x1a)) ||
       (pcVar2 == (char *)0x5f)) {
      uVar3 = FUN_005306c0(param_1 + 4,cVar1);
      *param_1 = *param_1 + 1;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return (uint)pcVar2 & 0xffffff00;
}

// FUN_00895630 @ 0x00895630 (SporeApp(V2).c:720555)
undefined4 FUN_00895630(int *param_1)
{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = (char *)*param_1;
  if (pcVar2 < (char *)param_1[1]) {
    cVar1 = *pcVar2;
    pcVar2 = (char *)(int)cVar1;
    if ((((pcVar2 + -0x61 < (char *)0x1a) || (pcVar2 + -0x41 < (char *)0x1a)) ||
        (pcVar2 == (char *)0x5f)) || ((pcVar2 + -0x30 < &DAT_0000000a || (pcVar2 == (char *)0x2d))))
    {
      uVar3 = FUN_005306c0(param_1 + 4,cVar1);
      *param_1 = *param_1 + 1;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return (uint)pcVar2 & 0xffffff00;
}

// FUN_00895680 @ 0x00895680 (SporeApp(V2).c:720579)
undefined4 FUN_00895680(int *param_1)
{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  pcVar3 = (char *)*param_1;
  if (pcVar3 < (char *)param_1[1]) {
    cVar1 = *pcVar3;
    pcVar3 = (char *)0x0;
    if ((cVar1 == '-') || (cVar1 == '+')) {
      uVar2 = FUN_005306c0(param_1 + 4,cVar1);
      *param_1 = *param_1 + 1;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return (uint)pcVar3 & 0xffffff00;
}

// FUN_008956c0 @ 0x008956c0 (SporeApp(V2).c:720601)
undefined4 FUN_008956c0(int *param_1)
{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  pcVar3 = (char *)*param_1;
  if ((pcVar3 < (char *)param_1[1]) &&
     (cVar1 = *pcVar3, pcVar3 = (char *)0x0, (int)cVar1 - 0x30U < 10)) {
    uVar2 = FUN_005306c0(param_1 + 4,cVar1);
    *param_1 = *param_1 + 1;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return (uint)pcVar3 & 0xffffff00;
}

// FUN_008956f0 @ 0x008956f0 (SporeApp(V2).c:720620)
undefined4 FUN_008956f0(int *param_1)
{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  pcVar3 = (char *)*param_1;
  if (pcVar3 < (char *)param_1[1]) {
    cVar1 = *pcVar3;
    pcVar3 = (char *)0x0;
    if ((cVar1 == 'x') || (cVar1 == 'X')) {
      uVar2 = FUN_005306c0(param_1 + 4,cVar1);
      *param_1 = *param_1 + 1;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return (uint)pcVar3 & 0xffffff00;
}

// FUN_00895730 @ 0x00895730 (SporeApp(V2).c:720642)
undefined4 FUN_00895730(int *param_1)
{
  char cVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  pcVar3 = (char *)*param_1;
  if (pcVar3 < (char *)param_1[1]) {
    cVar1 = *pcVar3;
    iVar2 = (int)cVar1;
    if (((iVar2 - 0x61U < 6) || (iVar2 - 0x41U < 6)) ||
       (pcVar3 = (char *)(iVar2 + -0x30), pcVar3 < &DAT_0000000a)) {
      uVar4 = FUN_005306c0(param_1 + 4,cVar1);
      *param_1 = *param_1 + 1;
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return (uint)pcVar3 & 0xffffff00;
}

// FUN_00895770 @ 0x00895770 (SporeApp(V2).c:720666) [ci_lift, unknown_ret]
undefined4 FUN_00895770_ghidra(uint *param_1)
{
  if (*param_1 < param_1[1]) {
    do {
      if (9 < (int)*(char *)*param_1 - 0x30U) {
        return GHIDRA_UNKNOWN_RET;
      }
      FUN_005306c0(param_1 + 4,*(char *)*param_1);
      *param_1 = *param_1 + 1;
    } while (*param_1 < param_1[1]);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00895cc0 @ 0x00895cc0 (SporeApp(V2).c:720903)
#undef _DAT_01667a38
#define _DAT_01667a38 (*(undefined4 *)GIMG(0x1667a38))
void FUN_00895cc0(uint *param_1)
{
  char *pcVar1;
  
  if ((_DAT_01667a38 & 1) == 0) {
    _DAT_01667a38 = _DAT_01667a38 | 1;
  }
  if (param_1[9] != 0xb) {
    FUN_00895040(param_1);
    pcVar1 = (char *)*param_1;
    if ((pcVar1 < (char *)param_1[1]) && (*pcVar1 == ';')) {
      *param_1 = (uint)(pcVar1 + 1);
    }
  }
  FUN_00895810(param_1);
  return;
}
#undef _DAT_01667a38

// FUN_00896210 @ 0x00896210 (SporeApp(V2).c:721232) [frame]
int FUN_00896210(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x30);
#define local_30 GHIDRA_FARR(int, [3], 0x30)
#define local_24 GHIDRA_FVAR(undefined1 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FARR(undefined1, [12], 0x10)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_008953b0(this,local_30,param_1);
  if (local_30[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_30[0] + 0x20;
  }
  local_24 = local_10;
  local_1c = &local_4;
  local_10[0] = 0;
  local_20 = local_24;
  local_14 = local_24;
  sym_1_append_0ca1c0(&local_24,(undefined1 *)*param_1,(undefined1 *)param_1[1]);
  local_4 = 0;
  FUN_008954c0(this,local_30,&local_24);
  if (((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined1 *)0x0)) &&
     (local_24 != local_14)) {
    FUN_00f47380((int)local_24);
  }
  return local_30[0] + 0x20;
}
#undef local_30
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_4

// FUN_00897460 @ 0x00897460 (SporeApp(V2).c:722173) [ci_lift, frame]
void * FUN_00897460_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x78,600,0x28,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x2d0;
  local_8 = 0x28;
  local_10 = (int)param_1 + 0x78;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00894f90(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_008950f0(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00897530 @ 0x00897530 (SporeApp(V2).c:722207) [ci_lift]
uint * FUN_00897530_ghidra(void *this, uint param_1, uint param_2, uint param_3)
{
  *(uint *)((int)this + 4) = param_3;
  *(uint *)this = param_2;
  *(uint *)((int)this + 8) = param_2;
  *(undefined4 *)((int)this + 0xc) = 1;
  *(undefined **)((int)this + 0x10) = &_Src_01667bac;
  *(undefined **)((int)this + 0x14) = &_Src_01667bac;
  *(undefined **)((int)this + 0x18) = &DAT_01667bad;
  *(uint *)((int)this + 0x20) = param_1;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined **)((int)this + 0x34) = &_Src_01667bac;
  *(undefined **)((int)this + 0x38) = &_Src_01667bac;
  *(undefined **)((int)this + 0x3c) = &DAT_01667bad;
  FUN_00897460((void *)((int)this + 0x44));
  *(undefined4 *)((int)this + 0x380) = 0;
  *(undefined4 *)((int)this + 900) = 0;
  *(undefined4 *)((int)this + 0x388) = 0;
  *(undefined4 *)((int)this + 0x38c) = 0;
  *(undefined4 *)((int)this + 0x390) = 0;
  *(undefined4 *)((int)this + 0x394) = 0;
  FUN_00895810(this);
  return this;
}

// FUN_008975c0 @ 0x008975c0 (SporeApp(V2).c:722238)
float10 FUN_008975c0(int param_1)
{
  double dVar1;
  double dVar2;
  
  dVar1 = floor((double)*(float *)(param_1 + 0xa0));
  dVar2 = ceil((double)*(float *)(param_1 + 0xa4));
  return (float10)(float)dVar1 - (float10)dVar2;
}

// FUN_00897600 @ 0x00897600 (SporeApp(V2).c:722251)
void FUN_00897600(void *this, undefined4 param_1)
{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  return;
}

// Reset_0dc590 @ 0x00897620 (SporeApp(V2).c:722261)
void Reset_0dc590(void *this, int param_1)
{
  *(undefined4 *)((int)this + 4) = 0;
  if (param_1 != 0) {
    *(int *)this = param_1;
  }
  return;
}

// FUN_00897640 @ 0x00897640 (SporeApp(V2).c:722273)
void FUN_00897640(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  *(undefined4 *)((int)this + 0x3c0) = param_1;
  *(undefined4 *)((int)this + 0x3c4) = param_2;
  *(undefined4 *)((int)this + 0x3c8) = param_3;
  return;
}

// GetDefaultTextStyle @ 0x00897670 (SporeApp(V2).c:722284)
int GetDefaultTextStyle(int param_1)
{
  return param_1 + 0xfc;
}

// GetLineState @ 0x00897680 (SporeApp(V2).c:722292)
undefined4 GetLineState(int param_1)
{
  return *(undefined4 *)(param_1 + 0x414);
}

// GetEndCharIndex @ 0x00897690 (SporeApp(V2).c:722300)
undefined4 GetEndCharIndex(int param_1)
{
  return *(undefined4 *)(param_1 + 0x40c);
}

// FUN_00897a60 @ 0x00897a60 (SporeApp(V2).c:722451)
int FUN_00897a60(int param_1, int param_2, short *param_3, short *param_4)
{
  int iVar1;
  short *psVar2;
  
  iVar1 = param_2;
  if (param_1 != param_2) {
    while (iVar1 = param_1, param_3 != param_4) {
      psVar2 = param_3;
      while (*(short *)(param_1 + -2) != *psVar2) {
        psVar2 = psVar2 + 1;
        if (psVar2 == param_4) {
          return param_1;
        }
      }
      if (psVar2 == param_4) {
        return param_1;
      }
      param_1 = param_1 + -2;
      if (param_1 == param_2) {
        return param_2;
      }
    }
  }
  return iVar1;
}

// FUN_00897f90 @ 0x00897f90 (SporeApp(V2).c:722713)
void FUN_00897f90(void *this, uint param_1, int param_2, float *param_3)
{
  uint *puVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  
  pfVar2 = param_3;
  *param_3 = 0.0;
  param_3[1] = 0.0;
  uVar6 = *(int *)((int)this + 0x58) - *(int *)((int)this + 0x54) >> 5;
  if (uVar6 != 0) {
    if (param_1 < (uint)(*(int *)((int)this + 0x6c) - *(int *)((int)this + 0x68) >> 2)) {
      uVar4 = *(uint *)(*(int *)((int)this + 0x68) + param_1 * 4);
    }
    else {
      uVar4 = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 1;
    }
    if (uVar6 <= uVar4) {
      uVar4 = uVar6 - 1;
      param_2 = 1;
    }
    uVar7 = uVar4 * 0x20 + *(int *)((int)this + 0x54);
    puVar1 = (uint *)(*(int *)((int)this + 0x40) + uVar4 * 8);
    uVar4 = uVar7;
    if (param_2 == 1) {
      puVar5 = puVar1;
      uVar3 = uVar7;
      do {
        uVar4 = uVar3;
        if (uVar6 * 0x20 + *(int *)((int)this + 0x54) <= uVar4 + 0x20) break;
        puVar5 = puVar5 + 2;
        uVar3 = uVar4 + 0x20;
      } while ((*puVar5 & 0xe0) != 0);
    }
    *param_3 = *(float *)(uVar4 + 4);
    param_3[1] = *(float *)(uVar4 + 8);
    if (param_2 == 1) {
      uVar6 = *puVar1;
      param_3 = *(float **)(uVar7 + 0xc);
      uVar4 = uVar6 >> 8 & 7;
      if ((uVar4 != 0) && ((uVar6 & 0x800) != 0)) {
        param_3 = (float *)ghidra_f2p((ghidra_p2f((void *)(param_3)) / (float)uVar4));
      }
      *pfVar2 = *pfVar2 + ghidra_p2f((void *)(param_3));
    }
  }
  return;
}

// FUN_008980d0 @ 0x008980d0 (SporeApp(V2).c:722782)
uint FUN_008980d0(void *this, uint *param_1, uint *param_2)
{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  iVar1 = *(int *)this;
  uVar2 = *(uint *)((int)this + 4);
  uVar6 = *(int *)(iVar1 + 0x44) - *(int *)(iVar1 + 0x40) >> 3;
  if (uVar2 < uVar6) {
    pbVar3 = (byte *)(*(int *)(iVar1 + 0x40) + uVar2 * 8);
    do {
      if ((*pbVar3 & 0x10) == 0) break;
      uVar2 = uVar2 + 1;
      pbVar3 = pbVar3 + 8;
    } while (uVar2 < uVar6);
  }
  *param_1 = uVar2;
  *param_2 = uVar2;
  if (uVar6 <= uVar2) {
    *(uint *)((int)this + 4) = uVar6;
    return uVar2 & 0xffffff00;
  }
  iVar1 = *(int *)this;
  if (*param_1 < (uint)(*(int *)(iVar1 + 0x80) - *(int *)(iVar1 + 0x7c) >> 2)) {
    iVar4 = *(int *)(*(int *)(iVar1 + 0x7c) + *param_1 * 4);
  }
  else {
    iVar4 = *(int *)(iVar1 + 8) - *(int *)(iVar1 + 4) >> 1;
  }
  iVar1 = *(int *)(*(int *)(iVar1 + 0x18) + iVar4 * 0xc);
  do {
    iVar4 = *(int *)this;
    if (uVar2 < (uint)(*(int *)(iVar4 + 0x80) - *(int *)(iVar4 + 0x7c) >> 2)) {
      iVar5 = *(int *)(*(int *)(iVar4 + 0x7c) + uVar2 * 4);
    }
    else {
      iVar5 = *(int *)(iVar4 + 8) - *(int *)(iVar4 + 4) >> 1;
    }
    if ((*(int *)(*(int *)(iVar4 + 0x18) + iVar5 * 0xc) != iVar1) ||
       ((*(byte *)(*(int *)(iVar4 + 0x40) + uVar2 * 8) & 0x10) != 0)) break;
    *param_2 = *param_2 + 1;
    uVar2 = uVar2 + 1;
  } while (uVar2 < uVar6);
  *(uint *)((int)this + 4) = uVar2;
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_008981a0 @ 0x008981a0 (SporeApp(V2).c:722836)
uint FUN_008981a0(void *this, uint *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  
  uVar2 = *(uint *)((int)this + 4);
  iVar1 = *(int *)this;
  uVar3 = *(int *)(iVar1 + 0x44) - *(int *)(iVar1 + 0x40) >> 3;
  if (uVar2 < uVar3) {
    pbVar4 = (byte *)(*(int *)(iVar1 + 0x40) + uVar2 * 8);
    do {
      if ((*pbVar4 & 0x10) != 0) {
        *param_1 = uVar2;
        *(uint *)((int)this + 4) = uVar2 + 1;
        return CONCAT31((int3)(uVar2 + 1 >> 8),1);
      }
      uVar2 = uVar2 + 1;
      pbVar4 = pbVar4 + 8;
    } while (uVar2 < uVar3);
  }
  *(uint *)((int)this + 4) = uVar3;
  return uVar2 & 0xffffff00;
}

// S898390_get @ 0x00898390 (SporeApp(V2).c:722957)
float10 S898390_get(int param_1, uint param_2)
{
  int iVar1;
  
  if (param_2 != 0) {
    if (param_2 < (uint)(*(int *)(param_1 + 0x484) - *(int *)(param_1 + 0x480) >> 2)) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x480) + param_2 * 4);
    }
    else {
      iVar1 = *(int *)(param_1 + 0x448) - *(int *)(param_1 + 0x444) >> 1;
    }
    if (iVar1 != 0) {
      iVar1 = iVar1 + -1;
    }
    return (float10)*(float *)(iVar1 * 0x20 + 0xc + *(int *)(param_1 + 0x46c)) +
           (float10)*(float *)(iVar1 * 0x20 + *(int *)(param_1 + 0x46c) + 4);
  }
  return (float10)0;
}

// FUN_008983f0 @ 0x008983f0 (SporeApp(V2).c:722980)
int FUN_008983f0(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)((int)this + 4) = 0;
  iVar1 = (int)this + 4;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  iVar2 = *param_1;
  *(undefined4 *)((int)this + 0x18) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x18),iVar2,0xa0,0x14,4);
  *(int *)((int)this + 0x20) = iVar2;
  *(undefined4 *)((int)this + 0x28) = 0x14;
  *(int *)((int)this + 0x24) = iVar2 + 0xa0;
  *(int *)((int)this + 8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  return (int)this;
}

// FUN_00898460 @ 0x00898460 (SporeApp(V2).c:723008) [ci_lift, frame]
int * FUN_00898460_ghidra(void *this, uint param_1, uint param_2)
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
      FUN_008997f0(this,*puVar7 + 1);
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

// FUN_00898520 @ 0x00898520 (SporeApp(V2).c:723070)
void FUN_00898520(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (param_1 != param_2) {
    puVar1 = param_1 + 8;
    puVar3 = param_3;
    puVar4 = param_1;
    for (iVar2 = 8; param_1 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}

// FUN_00898550 @ 0x00898550 (SporeApp(V2).c:723093)
void FUN_00898550(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      puVar2 = param_3;
      puVar3 = param_1;
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    param_1 = param_1 + 8;
  }
  return;
}

// FUN_00898580 @ 0x00898580 (SporeApp(V2).c:723117)
void FUN_00898580(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    param_1[3] = param_3[3];
  }
  return;
}

// FUN_00898a30 @ 0x00898a30 (SporeApp(V2).c:723362)
void FUN_00898a30(void *this, uint param_1)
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
    FUN_00898460(this,param_1 - uVar1,0);
    return;
  }
  return;
}

// FUN_00898a90 @ 0x00898a90 (SporeApp(V2).c:723387) [frame]
void FUN_00898a90(void *this, uint param_1_)
{
  GHIDRA_FRAME(0x8);
  undefined2 param_1 = (undefined2)param_1_;
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (*(int *)((int)this + 4) + 2 == *(int *)((int)this + 8)) {
    uVar3 = *(int *)((int)this + 8) - *(int *)this >> 1;
    uVar1 = *(int *)((int)this + 4) - *(int *)this >> 1;
    local_8 = uVar3 - 1;
    local_4 = uVar1 + 1;
    if (local_8 < 9) {
      local_8 = 8;
    }
    else {
      local_8 = local_8 * 2;
    }
    puVar4 = &local_4;
    if (uVar1 + 1 <= local_8) {
      puVar4 = &local_8;
    }
    local_4 = uVar1;
    local_8 = *puVar4;
    puVar2 = &local_4;
    if (uVar1 <= *puVar4) {
      puVar2 = &local_8;
    }
    if (uVar3 < *puVar2 + 1) {
      FUN_008997f0(this,*puVar2 + 1);
    }
  }
  **(undefined2 **)((int)this + 4) = param_1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 2;
  **(undefined2 **)((int)this + 4) = 0;
  return;
}
#undef local_8
#undef local_4

// FUN_00898b20 @ 0x00898b20 (SporeApp(V2).c:723430)
void FUN_00898b20(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar1 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  if ((*(int **)((int)this + 0x20) <= param_2) && (param_2 < *(int **)((int)this + 0x24))) {
    *param_2 = *(int *)((int)this + 0x18);
    *(int **)((int)this + 0x18) = param_2;
    *param_1 = piVar1;
    return;
  }
  FUN_00f47380((int)param_2);
  *param_1 = piVar1;
  return;
}

// FUN_00898b80 @ 0x00898b80 (SporeApp(V2).c:723451)
void FUN_00898b80(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        param_4[1] = param_2[1];
        param_4[2] = param_2[2];
      }
      param_2 = param_2 + 3;
      param_4 = param_4 + 3;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00898ce0 @ 0x00898ce0 (SporeApp(V2).c:723545) [frame]
undefined4 * FUN_00898ce0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14[0] = 0;
  eastl_fixed_pool_base_init(local_14,(int)(param_1 + 7),0x100,0x10,4);
  iVar1 = local_14[0];
  local_8 = param_1 + 0x47;
  *param_1 = 0;
  param_1[1] = 0;
  local_4 = 0x10;
  param_1[2] = 0;
  local_c = param_1 + 7;
  eastl_fixed_pool_base_init(param_1 + 2,local_14[0],0x100,0x10,4);
  param_1[4] = iVar1;
  param_1[5] = iVar1 + 0x100;
  param_1[6] = 0x10;
  *param_1 = param_1;
  param_1[1] = param_1;
  return param_1;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_00898d70 @ 0x00898d70 (SporeApp(V2).c:723574) [vcall_this]
undefined4 * FUN_00898d70(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)
             (**(code **)(**(int **)((int)this + 0xc) + 8))
                       ((void *)(*(int *)((int)this + 0xc)), param_1 * 0xc,0,*(undefined4 *)((int)this + 0x10));
  }
  FUN_00898b80(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00898dc0 @ 0x00898dc0 (SporeApp(V2).c:723593) [vcall_this]
undefined4 * FUN_00898dc0(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)
             (**(code **)(**(int **)((int)this + 0xc) + 8))
                       ((void *)(*(int *)((int)this + 0xc)), param_1 * 8,0,*(undefined4 *)((int)this + 0x10));
  }
  FUN_0076ffd0(&param_1,param_2,param_3,puVar1);
  return puVar1;
}
