/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00925fe0 @ 0x00925fe0 (SporeApp(V2).c:824442) [vcall_this]
undefined4 * FUN_00925fe0(int param_1, int *param_2, undefined4 param_3)
{
  undefined4 *puVar1;
  
  if (param_2 == (int *)0x0) {
    param_2 = (int *)EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  }
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 4))((void *)(param_2), param_1 + 8,param_3,0,4,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
    return puVar1 + 2;
  }
  return (undefined4 *)0x0;
}

// FUN_00926020 @ 0x00926020 (SporeApp(V2).c:824460) [vcall_this]
undefined4 * FUN_00926020(int param_1, undefined4 param_2, undefined4 param_3)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 4))((void *)(piVar1), param_1 + 8,param_2,param_3,4,0);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = piVar1;
    return puVar2 + 2;
  }
  return (undefined4 *)0x0;
}

// FUN_00926060 @ 0x00926060 (SporeApp(V2).c:824477) [vcall_this]
void FUN_00926060(int param_1)
{
  if (param_1 != 0) {
    (**(code **)(**(int **)(param_1 + -8) + 0xc))((void *)(*(int *)(param_1 + -8)), param_1 + -8,0);
  }
  return;
}

// FUN_00926080 @ 0x00926080 (SporeApp(V2).c:824490)
#undef _DAT_01668eb4
#define _DAT_01668eb4 (*(undefined4 *)GIMG(0x1668eb4))
void FUN_00926080(SIZE_T param_1)
{
  if ((_DAT_01668eb4 & 1) == 0) {
    _DAT_01668eb4 = _DAT_01668eb4 | 1;
    DAT_01668eb0 = GetProcessHeap();
  }
  HeapAlloc(DAT_01668eb0,0,param_1);
  return;
}
#undef _DAT_01668eb4

// FUN_00926100 @ 0x00926100 (SporeApp(V2).c:824503)
LPCRITICAL_SECTION FUN_00926100(LPCRITICAL_SECTION param_1)
{
  LPCRITICAL_SECTION p_Var1;
  
  p_Var1 = (LPCRITICAL_SECTION)0x0;
  if (param_1 != (LPCRITICAL_SECTION)0x0) {
    param_1[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
    InitializeCriticalSectionAndSpinCount(param_1,10);
    p_Var1 = param_1;
  }
  return p_Var1;
}

// FUN_00926120 @ 0x00926120 (SporeApp(V2).c:824519)
PRTL_CRITICAL_SECTION_DEBUG FUN_00926120(LPCRITICAL_SECTION param_1)
{
  EnterCriticalSection(param_1);
  param_1[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)((int)&(param_1[1].DebugInfo)->Type + 1);
  return param_1[1].DebugInfo;
}

// FUN_00926140 @ 0x00926140 (SporeApp(V2).c:824529)
PRTL_CRITICAL_SECTION_DEBUG FUN_00926140(LPCRITICAL_SECTION param_1)
{
  PRTL_CRITICAL_SECTION_DEBUG p_Var1;
  
  param_1[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)((int)&param_1[1].DebugInfo[-1].SpareWORD + 1)
  ;
  p_Var1 = param_1[1].DebugInfo;
  LeaveCriticalSection(param_1);
  return p_Var1;
}

// EA_Trace_C26190_Hash @ 0x00926190 (SporeApp(V2).c:824543)
uint EA_Trace_C26190_Hash(void *this, char *param_1)
{
  char cVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0x811c9dc5;
  if (*(char *)((int)this + 0x4c) == '\0') {
    cVar1 = *param_1;
    while (uVar3 = (uint)cVar1, uVar3 != 0) {
      param_1 = param_1 + 1;
      if (uVar3 - 0x41 < 0x1a) {
        uVar3 = uVar3 + 0x20;
      }
      uVar2 = uVar2 * 0x1000193 ^ uVar3;
      cVar1 = *param_1;
    }
  }
  else {
    uVar3 = (uint)*param_1;
    if (uVar3 != 0) {
      do {
        param_1 = param_1 + 1;
        uVar2 = uVar2 * 0x1000193 ^ uVar3;
        uVar3 = (uint)*param_1;
      } while (uVar3 != 0);
      return uVar2;
    }
  }
  return uVar2;
}

// FUN_009261f0 @ 0x009261f0 (SporeApp(V2).c:824578) [code_label]
uint FUN_009261f0(void *this, byte *param_1, byte *param_2, uint param_3)
{
  extern uint LAB_00926248();
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = 0;
  bVar1 = *param_2;
  while (bVar1 != 0) {
    uVar2 = uVar2 + 1;
    bVar1 = param_2[uVar2];
  }
  if (param_3 != uVar2) {
    return uVar2 & 0xffffff00;
  }
  if (*(char *)((int)this + 0x4c) == '\0') {
    uVar5 = 0;
    if (param_3 != 0) {
      iVar3 = (int)param_1 - (int)param_2;
      do {
        uVar2 = (uint)(char)param_2[iVar3];
        if (uVar2 - 0x41 < 0x1a) {
          uVar2 = uVar2 + 0x20;
        }
        uVar4 = (uint)(char)*param_2;
        if (uVar4 - 0x41 < 0x1a) {
          uVar4 = uVar4 + 0x20;
        }
        if (uVar2 != uVar4) {
          return uVar2 & 0xffffff00;
        }
        uVar5 = uVar5 + 1;
        param_2 = param_2 + 1;
      } while (uVar5 < param_3);
    }
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  for (; 3 < param_3; param_3 = param_3 - 4) {
    if (*(int *)param_1 != *(int *)param_2) goto LAB_00926248;
    param_2 = param_2 + 4;
    param_1 = param_1 + 4;
  }
  if (param_3 == 0) {
    return 1;
  }
LAB_00926248: ;
  iVar3 = (uint)*param_1 - (uint)*param_2;
  if (iVar3 == 0) {
    if (param_3 < 2) {
      return 1;
    }
    iVar3 = (uint)param_1[1] - (uint)param_2[1];
    if (iVar3 == 0) {
      if (param_3 < 3) {
        return 1;
      }
      iVar3 = (uint)param_1[2] - (uint)param_2[2];
      if (iVar3 == 0) {
        if (param_3 < 4) {
          return 1;
        }
        iVar3 = (uint)param_1[3] - (uint)param_2[3];
      }
    }
  }
  return CONCAT31((int3)(iVar3 >> 0x1f),(iVar3 >> 0x1f | 1U) == 0);
}

// EA_Trace_C26190_Find @ 0x00926300 (SporeApp(V2).c:824651)
undefined1 * EA_Trace_C26190_Find(void *this, uint param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)
            (*(int *)((int)this + 0x38) + (param_1 % *(uint *)((int)this + 0x44)) * 4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return &_Source_013ec47c;
    }
    if (param_1 == puVar1[1]) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return (undefined1 *)puVar1[2];
}

// FUN_00926340 @ 0x00926340 (SporeApp(V2).c:824670) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00926340_ghidra(LPCRITICAL_SECTION param_1)
{
  return (undefined4)DeleteCriticalSection(param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00926410 @ 0x00926410 (SporeApp(V2).c:824725)
void FUN_00926410(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[0xc];
  while (puVar1 != (undefined4 *)0x0) {
    param_1[0xc] = *puVar1;
    (*(code *)param_1[0xb])(puVar1);
    puVar1 = (undefined4 *)param_1[0xc];
  }
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  if ((LPCRITICAL_SECTION)*param_1 != (LPCRITICAL_SECTION)0x0) {
    DeleteCriticalSection((LPCRITICAL_SECTION)*param_1);
    *param_1 = 0;
  }
  return;
}

// FUN_00926460 @ 0x00926460 (SporeApp(V2).c:824747)
undefined1 * FUN_00926460(void *this, byte *param_1)
{
  undefined4 *puVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  undefined1 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_1 == (byte *)0x0) {
    return (undefined1 *)0x0;
  }
  if (*param_1 == 0) {
    return &_Source_013ec47c;
  }
  uVar3 = EA_Trace_C26190_Hash(this,(char *)param_1);
  uVar6 = 0;
  do {
    uVar7 = uVar6;
    uVar6 = uVar7 + 1;
  } while (param_1[uVar6] != 0);
  lpCriticalSection = *(LPCRITICAL_SECTION *)this;
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
    EnterCriticalSection(lpCriticalSection);
    lpCriticalSection[1].DebugInfo =
         (PRTL_CRITICAL_SECTION_DEBUG)((int)&(lpCriticalSection[1].DebugInfo)->Type + 1);
  }
  uVar5 = uVar3 % *(uint *)((int)this + 0x44);
  puVar1 = (undefined4 *)(*(int *)((int)this + 0x38) + uVar5 * 4);
  for (puVar4 = *(undefined4 **)(*(int *)((int)this + 0x38) + uVar5 * 4);
      puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)*puVar4) {
    if ((uVar3 == puVar4[1]) &&
       (uVar5 = FUN_009261f0(this,param_1,(byte *)puVar4[2],uVar6), (char)uVar5 != '\0'))
    goto LAB_00926588;
  }
  uVar6 = uVar7 + 0x11 & 0xfffffffc;
  if (*(uint *)((int)this + 0x3c) < *(int *)((int)this + 0x40) + uVar6) {
    if (*(char *)((int)this + 0x4d) == '\0') {
      if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
        lpCriticalSection[1].DebugInfo =
             (PRTL_CRITICAL_SECTION_DEBUG)((int)&lpCriticalSection[1].DebugInfo[-1].SpareWORD + 1);
        LeaveCriticalSection(lpCriticalSection);
      }
      return &_Source_013ec47c;
    }
    puVar4 = (undefined4 *)SP_cRegistry_GetCacheType(*(uint *)((int)this + 0x3c));
    *puVar4 = 0;
    **(undefined4 **)((int)this + 0x34) = puVar4;
    *(undefined4 **)((int)this + 0x34) = puVar4;
    *(undefined4 *)((int)this + 0x40) = 4;
  }
  *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) + 1;
  puVar4 = (undefined4 *)(*(int *)((int)this + 0x34) + *(int *)((int)this + 0x40));
  *(uint *)((int)this + 0x40) = *(int *)((int)this + 0x40) + uVar6;
  puVar4[1] = uVar3;
  puVar4[2] = puVar4 + 3;
  memcpy(puVar4 + 3,param_1,uVar7 + 2);
  *puVar4 = *puVar1;
  *puVar1 = puVar4;
LAB_00926588: ;
  puVar2 = (undefined1 *)puVar4[2];
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
    lpCriticalSection[1].DebugInfo =
         (PRTL_CRITICAL_SECTION_DEBUG)((int)&lpCriticalSection[1].DebugInfo[-1].SpareWORD + 1);
    LeaveCriticalSection(lpCriticalSection);
  }
  return puVar2;
}

// FUN_009265b0 @ 0x009265b0 (SporeApp(V2).c:824821) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_009265b0_ghidra(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_EAX;
  
  iVar1 = *(int *)(param_1 + 0xc);
  while (iVar1 != 0) {
    puVar2 = *(undefined4 **)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = *puVar2;
    in_EAX = (**(code **)(param_1 + 0x18))(puVar2,*(undefined4 *)(param_1 + 0x1c));
    iVar1 = *(int *)(param_1 + 0xc);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_009265f0 @ 0x009265f0 (SporeApp(V2).c:824841)
uint FUN_009265f0(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)(*(int *)((int)this + 4) + 7 + param_1 & ~(*(int *)((int)this + 4) - 1U));
  puVar3 = (undefined4 *)(*(int *)(param_1 + 4) + *(int *)this * -2 + param_1);
  if (puVar2 <= puVar3) {
    *(undefined4 **)((int)this + 0x10) = puVar2;
    do {
      puVar1 = (undefined4 *)(*(int *)this + (int)puVar2);
      *puVar2 = puVar1;
      puVar2 = puVar1;
    } while (puVar1 <= puVar3);
    *puVar1 = 0;
    return CONCAT31((int3)((uint)puVar1 >> 8),1);
  }
  return *(int *)this * 2 & 0xffffff00;
}

// FUN_00926640 @ 0x00926640 (SporeApp(V2).c:824865) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_00926640_ghidra(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 in_EAX;
  
  iVar1 = *(int *)(param_1 + 0xc);
  while (iVar1 != 0) {
    puVar2 = *(undefined4 **)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = *puVar2;
    in_EAX = (**(code **)(param_1 + 0x18))(puVar2,*(undefined4 *)(param_1 + 0x1c));
    iVar1 = *(int *)(param_1 + 0xc);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00926650 @ 0x00926650 (SporeApp(V2).c:824885) [ci_lift, code_label, vcall_unknown_this]
uint FUN_00926650_ghidra(void *this, int *param_1, int param_2)
{
  extern uint LAB_00926688();
  uint uVar1;
  
  if (param_1 == (int *)0x0) {
    while (param_2 == 0) {
      param_2 = (*(int *)((int)this + 8) + 2) * *(int *)this + 0xc;
    }
    if (param_2 != -1) {
      param_1 = (int *)(**(code **)((int)this + 0x14))(param_2,*(undefined4 *)((int)this + 0x1c));
      if (param_1 != (int *)0x0) goto LAB_00926688;
    }
    return 0;
  }
LAB_00926688: ;
  *param_1 = *(int *)((int)this + 0xc);
  param_1[1] = param_2;
  *(int **)((int)this + 0xc) = param_1;
  uVar1 = FUN_009265f0(this,(int)param_1);
  return uVar1;
}

// FUN_00926790 @ 0x00926790 (SporeApp(V2).c:824965)
int FUN_00926790(int param_1)
{
  return param_1 + 8;
}

// FUN_009267a0 @ 0x009267a0 (SporeApp(V2).c:824973)
uint FUN_009267a0(int param_1)
{
  if (0x10 < param_1 + 0xbU) {
    return param_1 + 0xbU & 0xfffffff8;
  }
  return 0x10;
}

// FUN_009267c0 @ 0x009267c0 (SporeApp(V2).c:824984)
int FUN_009267c0(int *param_1)
{
  return (int)param_1 - *param_1;
}

// FUN_009267d0 @ 0x009267d0 (SporeApp(V2).c:824992)
int FUN_009267d0(int param_1)
{
  return param_1 + 0x30;
}

// GetPrevChunkIsInUse @ 0x009267e0 (SporeApp(V2).c:825000)
uint GetPrevChunkIsInUse(int param_1)
{
  return *(uint *)(param_1 + 4) & 1;
}

// GetLargeBinIndexFromChunkSize @ 0x009267f0 (SporeApp(V2).c:825008)
int GetLargeBinIndexFromChunkSize(uint param_1)
{
  if (param_1 >> 6 < 0x21) {
    return (param_1 >> 6) + 0x38;
  }
  if (param_1 >> 9 < 0x15) {
    return (param_1 >> 9) + 0x5b;
  }
  if (param_1 >> 0xc < 0xb) {
    return (param_1 >> 0xc) + 0x6e;
  }
  if (param_1 >> 0xf < 5) {
    return (param_1 >> 0xf) + 0x77;
  }
  if (param_1 >> 0x12 < 3) {
    return (param_1 >> 0x12) + 0x7c;
  }
  return 0x7e;
}

// FUN_00926840 @ 0x00926840 (SporeApp(V2).c:825031)
void FUN_00926840(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)((int)this + 0x440);
  *(int *)((int)this + 0x440) = param_1;
  *(int *)(param_1 + 0xc) = param_1;
  *(undefined4 *)(*(int *)((int)this + 0x440) + 8) =
       *(undefined4 *)(*(int *)((int)this + 0x440) + 0xc);
  if ((iVar1 != (int)this + 0x30) && (param_2 != '\0')) {
    iVar2 = *(int *)((int)this + 0x3c);
    *(int *)(iVar1 + 8) = (int)this + 0x30;
    *(int *)(iVar1 + 0xc) = iVar2;
    *(int *)((int)this + 0x3c) = iVar1;
    *(int *)(iVar2 + 8) = iVar1;
  }
  if (*(char *)((int)this + 0x46c) == '\0') {
    *(uint *)((int)this + 0x468) =
         (*(uint *)(*(int *)((int)this + 0x440) + 4) >> 1 & 0x3ffffffc) +
         *(int *)((int)this + 0x440);
  }
  return;
}

// FUN_009268b0 @ 0x009268b0 (SporeApp(V2).c:825059)
void FUN_009268b0(void *this, int param_1, uint param_2)
{
  *(uint *)(param_1 + 4) = param_2 | 1;
  *(int *)(param_1 + 0xc) = param_1;
  *(int *)(param_1 + 8) = param_1;
  *(uint *)(param_1 + param_2) = param_2;
  if (*(char *)((int)this + 0x46c) == '\0') {
    *(uint *)((int)this + 0x468) =
         (*(uint *)(*(int *)((int)this + 0x440) + 4) >> 1 & 0x3ffffffc) +
         *(int *)((int)this + 0x440);
  }
  return;
}

// AddDoubleFencepost @ 0x009268f0 (SporeApp(V2).c:825076)
void AddDoubleFencepost(int param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 4) & 0x7ffffff8;
  uVar2 = uVar1 - 0x10;
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0x80000007 | uVar2;
  *(uint *)(uVar2 + param_1) = uVar2;
  *(uint *)((uVar1 - 0xc) + param_1) = param_2 | 8;
  *(undefined4 *)((uVar1 - 8) + param_1) = 8;
  *(undefined4 *)((uVar1 - 4) + param_1) = 9;
  return;
}

// FUN_00926960 @ 0x00926960 (SporeApp(V2).c:825094)
void FUN_00926960(void *this, int param_1, uint param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  if (param_3 != '\0') {
    iVar2 = *(int *)(param_1 + 8);
    *(int *)((int)this + 0x38) = iVar2;
    *(int *)(iVar2 + 0xc) = (int)this + 0x30;
  }
  if (param_2 < 0x200) {
    uVar7 = param_2 >> 3;
    iVar5 = *(int *)((int)this + uVar7 * 8 + 0x34);
    iVar6 = (int)this + uVar7 * 8 + 0x28;
  }
  else {
    uVar7 = GetLargeBinIndexFromChunkSize(param_2);
    iVar3 = *(int *)((int)this + uVar7 * 8 + 0x34);
    iVar2 = (int)this + uVar7 * 8 + 0x28;
    iVar5 = iVar3;
    iVar6 = iVar2;
    if ((iVar2 != iVar3) &&
       (iVar6 = *(int *)(iVar2 + 8), iVar5 = iVar2, *(uint *)(iVar6 + 4) <= param_2)) {
      uVar4 = *(uint *)(iVar3 + 4);
      while (param_2 < (uVar4 & 0x7ffffff8)) {
        iVar3 = *(int *)(iVar3 + 0xc);
        uVar4 = *(uint *)(iVar3 + 4);
      }
      iVar6 = *(int *)(iVar3 + 8);
      iVar5 = iVar3;
    }
  }
  puVar1 = (uint *)((int)this + ((int)uVar7 >> 5) * 4 + 0x430);
  *puVar1 = *puVar1 | 1 << ((byte)uVar7 & 0x1f);
  *(int *)(param_1 + 8) = iVar6;
  *(int *)(param_1 + 0xc) = iVar5;
  *(int *)(iVar5 + 8) = param_1;
  *(int *)(iVar6 + 0xc) = param_1;
  return;
}

// UnlinkCoreBlock @ 0x00926a10 (SporeApp(V2).c:825143)
void UnlinkCoreBlock(int param_1)
{
  *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x18) = *(undefined4 *)(param_1 + 0x18);
  return;
}

// FUN_00926a30 @ 0x00926a30 (SporeApp(V2).c:825153)
uint FUN_00926a30(void *this, uint param_1)
{
  uint uVar1;
  
  uVar1 = *(uint *)((int)this + 0x460);
  while( true ) {
    if (uVar1 == (int)this + 0x448U) {
      return 0;
    }
    if ((uVar1 <= param_1) && (param_1 < *(int *)(uVar1 + 4) + uVar1)) break;
    uVar1 = *(uint *)(uVar1 + 0x18);
  }
  return uVar1;
}

// FUN_00926a60 @ 0x00926a60 (SporeApp(V2).c:825171) [ci_lift, regvars, vcall_unknown_this]
undefined4 FUN_00926a60_ghidra(void *this, LPVOID param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint in_EAX;
  uint uVar1;
  undefined4 uVar2;
  BOOL BVar3;
  
  uVar1 = in_EAX & 0xffffff00;
  if ((*(char *)((int)param_1 + 0xd) != '\0') ||
     ((param_2 != '\0' && (*(char *)((int)param_1 + 0xe) != '\0')))) {
    if (*(code **)((int)param_1 + 0x10) != (code *)0x0) {
      uVar2 = (**(code **)((int)param_1 + 0x10))
                        (this,param_1,*(undefined4 *)((int)param_1 + 8),
                         *(undefined4 *)((int)param_1 + 0x14));
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    BVar3 = VirtualFree(param_1,0,0x8000);
    uVar1 = CONCAT31((int3)((uint)BVar3 >> 8),1);
  }
  return uVar1;
}

// FUN_00926ab0 @ 0x00926ab0 (SporeApp(V2).c:825196)
undefined4 FUN_00926ab0(void *this, uint param_1)
{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 4) & 0x7ffffff8;
  if (uVar1 < 0x10) {
    uVar1 = FUN_00926a30(this,param_1);
    if ((uVar1 != 0) && (*(int *)(uVar1 + 4) + -0x10 + uVar1 <= param_1)) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_00926af0 @ 0x00926af0 (SporeApp(V2).c:825213) [ci_lift, unknown_ret]
undefined4 FUN_00926af0_ghidra(void *this, int param_1, int param_2, uint param_3, int param_4, int param_5, int param_6_)
{
  char param_6 = (char)param_6_;
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_6 == '\0') {
    iVar4 = (param_1 + param_4 + 7 + param_5 & -param_4) - param_5;
  }
  else {
    iVar4 = (((*(uint *)(param_1 + 4) & 0x7ffffff8) - param_3) + param_1 + 8 + param_5 & -param_4) -
            param_5;
  }
  *(undefined4 *)(*(int *)(param_1 + 8) + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 8) = *(undefined4 *)(param_1 + 8);
  uVar6 = ((iVar4 + -8) - param_1) + param_3;
  uVar5 = param_2 - uVar6;
  if (uVar5 < 0x10) {
    puVar1 = (uint *)(param_1 + 4 + param_2);
    *puVar1 = *puVar1 | 1;
  }
  else {
    iVar3 = *(int *)((int)this + 0x3c);
    *(int *)(uVar6 + 8 + param_1) = (int)this + 0x30;
    iVar4 = uVar6 + param_1;
    *(int *)(iVar4 + 0xc) = iVar3;
    *(int *)((int)this + 0x3c) = iVar4;
    *(int *)(iVar3 + 8) = iVar4;
    if (uVar6 < 0x200) {
      *(int *)((int)this + 0x444) = iVar4;
    }
    *(uint *)(param_1 + 4) = uVar6 | 1;
    *(uint *)(iVar4 + 4) = uVar5 | 1;
    *(uint *)(iVar4 + uVar5) = uVar5;
  }
  uVar6 = *(uint *)(param_1 + 4) & 0x7ffffff8;
  uVar5 = uVar6 - param_3;
  if (uVar5 < 0x10) {
    puVar1 = (uint *)(uVar6 + 4 + param_1);
    *puVar1 = *puVar1 | 1;
    return GHIDRA_UNKNOWN_RET;
  }
  iVar4 = *(int *)((int)this + 0x3c);
  *(int *)(param_1 + 8) = (int)this + 0x30;
  *(int *)(param_1 + 0xc) = iVar4;
  *(int *)((int)this + 0x3c) = param_1;
  puVar1 = (uint *)(uVar5 + param_1);
  *(int *)(iVar4 + 8) = param_1;
  if (param_3 < 0x200) {
    *(int *)((int)this + 0x444) = param_1;
  }
  puVar1[1] = param_3;
  puVar2 = (uint *)((int)puVar1 + param_3 + 4);
  *puVar2 = *puVar2 | 1;
  *(uint *)(param_1 + 4) = uVar5 | 1;
  *puVar1 = uVar5;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00926c20 @ 0x00926c20 (SporeApp(V2).c:825279) [code_label]
undefined4 * FUN_00926c20(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  extern uint LAB_00926ce4();
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  LPVOID lpAddress;
  uint *puVar4;
  DWORD flAllocationType;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  iVar1 = *(int *)((int)this + 0x4d4);
  uVar7 = iVar1 + -1 + param_1 & ~(iVar1 - 1U);
  uVar5 = 1;
  uVar3 = uVar7;
  if (uVar7 < *(uint *)((int)this + 0x4d8)) {
    uVar3 = (*(uint *)((int)this + 0x4d8) - 1) + iVar1 & ~(iVar1 - 1U);
  }
  uVar6 = uVar3 + 0xffff & 0xffff0000;
  lpAddress = VirtualAlloc((LPVOID)0x0,uVar6,0x2000,4);
  if (lpAddress != (LPVOID)0x0) {
    if (uVar7 < *(uint *)((int)this + 0x4dc)) {
      uVar7 = (*(uint *)((int)this + 0x4dc) - 1) + *(int *)((int)this + 0x4d4) &
              ~(*(int *)((int)this + 0x4d4) - 1U);
    }
    if ((uVar6 < uVar7) || (param_2 != '\0')) {
      uVar7 = uVar6;
    }
    puVar4 = VirtualAlloc(lpAddress,uVar7,0x1000,4);
    if (puVar4 != (uint *)0x0) goto LAB_00926ce4;
  }
  flAllocationType = 0x3000;
  if (*(char *)((int)this + 0x498) != '\0') {
    flAllocationType = 0x103000;
  }
  puVar4 = VirtualAlloc((LPVOID)0x0,uVar3,flAllocationType,4);
  if (puVar4 == (uint *)0x0) {
    return (undefined4 *)0x0;
  }
  uVar5 = 3;
  uVar6 = uVar3;
  uVar7 = uVar3;
LAB_00926ce4: ;
  *puVar4 = (int)puVar4 + 0x27U & 0xfffffff8;
  *(char *)(puVar4 + 3) = (char)(uVar5 >> 1);
  puVar4[2] = uVar7;
  uVar3 = (int)this + 0x448;
  puVar4[1] = uVar7;
  bVar8 = *(uint *)((int)this + 0x464) != uVar3;
  puVar4[7] = uVar3;
  *(bool *)((int)puVar4 + 0xd) = bVar8;
  *(bool *)((int)puVar4 + 0xf) = bVar8;
  *(undefined1 *)((int)puVar4 + 0xe) = 1;
  puVar4[4] = 0;
  puVar4[5] = 0;
  puVar4[6] = *(uint *)((int)this + 0x460);
  *(uint **)((int)this + 0x460) = puVar4;
  *(uint **)(puVar4[6] + 0x1c) = puVar4;
  puVar4[2] = uVar6;
  if ((*(char *)((int)this + 0x46c) == '\0') &&
     (*(int *)((int)this + 0x464) != *(int *)((int)this + 0x460))) {
    *(undefined1 *)((int)this + 0x46c) = 1;
    *(undefined4 *)((int)this + 0x468) = 0;
  }
  puVar2 = (undefined4 *)*puVar4;
  uVar7 = (int)puVar4 + (uVar7 - (int)puVar2);
  uVar3 = uVar7 & 0x7ffffff8;
  uVar6 = uVar3 - 0x10;
  puVar2[1] = uVar7 & 0x80000007 | uVar5 | uVar6;
  *puVar2 = 0;
  *(uint *)(uVar6 + (int)puVar2) = uVar6;
  *(undefined4 *)((uVar3 - 0xc) + (int)puVar2) = 8;
  *(undefined4 *)((uVar3 - 8) + (int)puVar2) = 8;
  *(undefined4 *)((uVar3 - 4) + (int)puVar2) = 9;
  return puVar2;
}

// FUN_00926db0 @ 0x00926db0 (SporeApp(V2).c:825361)
int FUN_00926db0(void *this, int param_1)
{
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  int iVar2;
  uint uVar3;
  BOOL BVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint dwSize;
  int iVar8;
  uint uVar9;
  int local_8;
  
  lpCriticalSection = *(LPCRITICAL_SECTION *)((int)this + 0x4e4);
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
    EnterCriticalSection(lpCriticalSection);
    lpCriticalSection[1].DebugInfo =
         (PRTL_CRITICAL_SECTION_DEBUG)((int)&(lpCriticalSection[1].DebugInfo)->Type + 1);
  }
  iVar7 = *(int *)((int)this + 0x460);
  local_8 = 0;
  iVar8 = 0;
  if (iVar7 != (int)this + 0x448) {
    do {
      if (((*(char *)(iVar7 + 0xd) != '\0') &&
          (piVar1 = (int *)(*(int *)(iVar7 + 4) + -0x10 + iVar7),
          (*(byte *)(*(int *)(iVar7 + 4) + -0xc + iVar7) & 1) == 0)) &&
         (iVar8 = (int)piVar1 - *piVar1, *(char *)(iVar7 + 0xf) != '\0')) {
        uVar9 = *(uint *)(iVar8 + 4) & 0x7ffffff8;
        if (param_1 + 0x40U < uVar9) {
          uVar3 = (*(uint *)((int)this + 0x4dc) >> 1) + 0xffff & 0xffff0000;
          uVar5 = uVar9 - (param_1 + 0x40U);
          dwSize = uVar3;
          if (uVar3 * 2 < uVar5) {
            uVar6 = uVar3 * 2;
            do {
              uVar6 = uVar6 + uVar3;
              dwSize = dwSize + uVar3;
            } while (uVar6 < uVar5);
          }
          if ((dwSize < uVar5) &&
             (BVar4 = VirtualFree((LPVOID)((*(int *)(iVar7 + 4) - dwSize) + iVar7),dwSize,0x4000),
             BVar4 != 0)) {
            local_8 = local_8 + dwSize;
            *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) - dwSize;
            if (iVar8 != *(int *)((int)this + 0x440)) {
              *(undefined4 *)(*(int *)(iVar8 + 8) + 0xc) = *(undefined4 *)(iVar8 + 0xc);
              *(undefined4 *)(*(int *)(iVar8 + 0xc) + 8) = *(undefined4 *)(iVar8 + 8);
            }
            *(uint *)(iVar8 + 4) = (uVar9 - dwSize) + 0x10 | *(uint *)(iVar8 + 4) & 0x80000007;
            AddDoubleFencepost(iVar8,0);
            if (iVar8 != *(int *)((int)this + 0x440)) {
              iVar2 = *(int *)((int)this + 0x3c);
              *(int *)(iVar8 + 8) = (int)this + 0x30;
              *(int *)(iVar8 + 0xc) = iVar2;
              *(int *)((int)this + 0x3c) = iVar8;
              *(int *)(iVar2 + 8) = iVar8;
            }
          }
        }
      }
      iVar7 = *(int *)(iVar7 + 0x18);
      iVar8 = local_8;
    } while (iVar7 != (int)this + 0x448);
  }
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
    lpCriticalSection[1].DebugInfo =
         (PRTL_CRITICAL_SECTION_DEBUG)((int)&lpCriticalSection[1].DebugInfo[-1].SpareWORD + 1);
    LeaveCriticalSection(lpCriticalSection);
  }
  return iVar8;
}

// FUN_00926f10 @ 0x00926f10 (SporeApp(V2).c:825439)
int * FUN_00926f10(void *this, uint param_1)
{
  uint *puVar1;
  DWORD flAllocationType;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = *(int *)((int)this + 0x4d4) + 0x1e + param_1 & ~(*(int *)((int)this + 0x4d4) - 1U);
  if (param_1 <= uVar4) {
    flAllocationType = 0x3000;
    if (*(char *)((int)this + 0x498) != '\0') {
      flAllocationType = 0x103000;
    }
    piVar2 = VirtualAlloc((LPVOID)0x0,uVar4,flAllocationType,4);
    if (piVar2 != (int *)0x0) {
      *(int *)((int)this + 0x48c) = *(int *)((int)this + 0x48c) + uVar4;
      *(int *)((int)this + 0x488) = *(int *)((int)this + 0x488) + 1;
      uVar4 = uVar4 - 0x10;
      if (((uint)piVar2 & 7) == 0) {
        *piVar2 = 0;
        piVar2[1] = uVar4 | 2;
      }
      else {
        iVar3 = 8 - ((uint)piVar2 & 7);
        piVar2 = (int *)((int)piVar2 + iVar3);
        uVar4 = uVar4 - iVar3;
        *piVar2 = iVar3;
        piVar2[1] = uVar4 - iVar3 | 2;
      }
      puVar1 = (uint *)((int)piVar2 + uVar4);
      *puVar1 = uVar4;
      puVar1[1] = 0x13;
      uVar4 = *(uint *)((int)this + 0x4a8);
      puVar1[2] = (int)this + 0x49c;
      puVar1[3] = uVar4;
      *(uint **)((int)this + 0x4a8) = puVar1;
      *(uint **)(uVar4 + 8) = puVar1;
      return piVar2 + 2;
    }
  }
  return (int *)0x0;
}

// FUN_00926fd0 @ 0x00926fd0 (SporeApp(V2).c:825486)
void FUN_00926fd0(void *this, int param_1)
{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  
  if (param_1 != 0) {
    uVar4 = *(uint *)(param_1 + -4);
    puVar7 = (uint *)(param_1 + -8);
    uVar8 = uVar4 & 0x7ffffff8;
    if ((uVar8 <= *(uint *)((int)this + 4)) &&
       ((*(uint **)((int)this + 0x468) == (uint *)0x0 || (puVar7 < *(uint **)((int)this + 0x468)))))
    {
      *(uint *)((int)this + 4) = *(uint *)((int)this + 4) | 1;
      uVar5 = *(undefined4 *)((int)this + (uVar8 >> 3) * 4);
      *(uint *)(param_1 + -4) = *(uint *)(param_1 + -4) | 0x80000004;
      *(undefined4 *)(param_1 + 4) = uVar5;
      *(uint **)((int)this + (uVar8 >> 3) * 4) = puVar7;
      return;
    }
    if ((uVar4 & 2) == 0) {
      puVar1 = (uint *)(uVar8 + (int)puVar7);
      uVar6 = *(uint *)(uVar8 + 4 + (int)puVar7) & 0x7ffffff8;
      if ((uVar4 & 1) == 0) {
        uVar8 = uVar8 + *puVar7;
        puVar7 = (uint *)((int)puVar7 - *puVar7);
        puVar7[1] = uVar8 | 1;
        *puVar1 = uVar8;
        *(uint *)(puVar7[2] + 0xc) = puVar7[3];
        *(uint *)(puVar7[3] + 8) = puVar7[2];
      }
      if ((*(byte *)((int)puVar1 + uVar6 + 4) & 1) == 0) {
        *(uint *)(puVar1[2] + 0xc) = puVar1[3];
        *(uint *)(puVar1[3] + 8) = puVar1[2];
        uVar8 = uVar8 + uVar6;
        puVar7[1] = uVar8 | 1;
        *(uint *)(uVar8 + (int)puVar7) = uVar8;
      }
      else {
        puVar1[1] = puVar1[1] & 0xfffffffe;
        *puVar1 = uVar8;
      }
      if ((puVar7 == *(uint **)((int)this + 0x440)) || (puVar1 == *(uint **)((int)this + 0x440))) {
        *(uint **)((int)this + 0x440) = puVar7;
        FUN_009268b0(this,(int)puVar7,uVar8);
      }
      else {
        uVar4 = *(uint *)((int)this + 0x3c);
        puVar7[2] = (int)this + 0x30;
        puVar7[3] = uVar4;
        *(uint **)((int)this + 0x3c) = puVar7;
        *(uint **)(uVar4 + 8) = puVar7;
      }
      if (((0xffff < uVar8) && (uVar5 = FUN_00926ab0(this,uVar8 + (int)puVar7), (char)uVar5 != '\0')
          ) && (*(uint *)((int)this + 0x4c8) <= uVar8)) {
        FUN_00926db0(this,*(int *)((int)this + 0x4cc));
        return;
      }
    }
    else {
      uVar4 = *puVar7;
      piVar2 = (int *)(uVar8 + 0xc + (int)puVar7);
      piVar3 = (int *)(uVar8 + 8 + (int)puVar7);
      *(int *)(*piVar3 + 0xc) = *piVar2;
      *(int *)(*piVar2 + 8) = *piVar3;
      *(int *)((int)this + 0x48c) = *(int *)((int)this + 0x48c) - (uVar4 + 0x10 + uVar8);
      *(int *)((int)this + 0x488) = *(int *)((int)this + 0x488) + -1;
      VirtualFree((LPVOID)((int)puVar7 - uVar4),0,0x8000);
    }
  }
  return;
}

// FUN_009272c0 @ 0x009272c0 (SporeApp(V2).c:825662) [code_label]
int * FUN_009272c0(void *this, uint param_1)
{
  extern uint LAB_00927445();
  undefined4 *puVar1;
  uint *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  LPVOID pvVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  bool bVar13;
  
  puVar12 = *(undefined4 **)((int)this + 0x460);
  puVar1 = (undefined4 *)((int)this + 0x448);
  uVar10 = 0;
  bVar13 = false;
  if (puVar12 != puVar1) {
    do {
      if (param_1 <= (uint)(puVar12[2] - puVar12[1])) {
        uVar10 = param_1;
        if (param_1 < *(uint *)((int)this + 0x4dc)) {
          uVar10 = *(uint *)((int)this + 0x4dc);
        }
        uVar11 = puVar12[2] - puVar12[1];
        if (uVar11 < uVar10) {
          uVar10 = uVar11;
        }
        pvVar6 = VirtualAlloc((LPVOID)(puVar12[1] + (int)puVar12),uVar10,0x1000,4);
        if (pvVar6 == (LPVOID)0x0) {
          puVar12[2] = puVar12[1];
        }
        break;
      }
      puVar12 = (undefined4 *)puVar12[6];
    } while (puVar12 != puVar1);
    if (puVar12 != puVar1) {
      iVar4 = puVar12[1];
      uVar11 = uVar10;
      if (iVar4 == 0) {
        piVar7 = (int *)((int)puVar12 + 0x27U & 0xfffffff8);
        uVar9 = (int)puVar12 + (uVar10 - (int)piVar7);
        uVar5 = uVar9 & 0x7ffffff8;
        uVar8 = uVar5 - 0x10;
        *puVar12 = piVar7;
        piVar7[1] = uVar9 & 0x80000007 | 1 | uVar8;
        *piVar7 = 0;
        *(uint *)(uVar8 + (int)piVar7) = uVar8;
        *(undefined4 *)((uVar5 - 0xc) + (int)piVar7) = 8;
        *(undefined4 *)((uVar5 - 8) + (int)piVar7) = 8;
        *(undefined4 *)((uVar5 - 4) + (int)piVar7) = 9;
        FUN_00926840(this,(int)piVar7,'\x01');
        bVar13 = true;
      }
      else {
        piVar3 = (int *)(iVar4 + -0x10 + (int)puVar12);
        if ((*(byte *)(iVar4 + -0xc + (int)puVar12) & 1) == 0) {
          piVar7 = (int *)((int)piVar3 - *piVar3);
          *(int *)(piVar7[2] + 0xc) = piVar7[3];
          *(int *)(piVar7[3] + 8) = piVar7[2];
          uVar11 = *piVar3 + uVar10;
          piVar7[1] = uVar11 | 1;
          bVar13 = piVar7 == *(int **)((int)this + 0x440);
        }
        else {
          piVar3[1] = uVar10 | 1;
          piVar7 = piVar3;
        }
        puVar2 = (uint *)((int)piVar7 + uVar11);
        *puVar2 = uVar11;
        puVar2[1] = 8;
        puVar2[2] = 8;
        puVar2[3] = 9;
      }
      puVar12[1] = puVar12[1] + uVar10;
      if (piVar7 != (int *)0x0) goto LAB_00927445;
    }
  }
  piVar7 = FUN_00926c20(this,param_1,'\0');
  if (piVar7 == (int *)0x0) {
    return (int *)0x0;
  }
  FUN_00926840(this,(int)piVar7,'\x01');
  bVar13 = true;
  uVar11 = piVar7[1] & 0x7ffffff8;
LAB_00927445: ;
  if (param_1 < uVar11) {
    piVar7[1] = param_1 | 1;
    puVar2 = (uint *)((int)piVar7 + param_1);
    uVar11 = uVar11 - param_1;
    *puVar2 = param_1;
    puVar2[1] = uVar11;
    *(uint *)((int)puVar2 + uVar11) = uVar11;
    if (bVar13) {
      *(uint **)((int)this + 0x440) = puVar2;
      puVar2[3] = (uint)puVar2;
      *(undefined4 *)(*(int *)((int)this + 0x440) + 8) =
           *(undefined4 *)(*(int *)((int)this + 0x440) + 0xc);
      if (*(char *)((int)this + 0x46c) == '\0') {
        *(uint *)((int)this + 0x468) =
             (*(uint *)(*(int *)((int)this + 0x440) + 4) >> 1 & 0x3ffffffc) +
             *(int *)((int)this + 0x440);
        return piVar7;
      }
    }
    else {
      uVar10 = *(uint *)((int)this + 0x3c);
      puVar2[2] = (int)this + 0x30;
      puVar2[3] = uVar10;
      *(uint **)((int)this + 0x3c) = puVar2;
      *(uint **)(uVar10 + 8) = puVar2;
    }
  }
  return piVar7;
}

// FUN_009276c0 @ 0x009276c0 (SporeApp(V2).c:825885) [ci_lift, unknown_ret]
undefined4 FUN_009276c0_ghidra(void *this, int param_1)
{
  LPCRITICAL_SECTION lpCriticalSection;
  
  if (param_1 != 0) {
    lpCriticalSection = *(LPCRITICAL_SECTION *)((int)this + 0x4e4);
    if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
      EnterCriticalSection(lpCriticalSection);
      lpCriticalSection[1].DebugInfo =
           (PRTL_CRITICAL_SECTION_DEBUG)((int)&(lpCriticalSection[1].DebugInfo)->Type + 1);
    }
    FUN_00926fd0(this,param_1);
    if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
      lpCriticalSection[1].DebugInfo =
           (PRTL_CRITICAL_SECTION_DEBUG)((int)&lpCriticalSection[1].DebugInfo[-1].SpareWORD + 1);
      LeaveCriticalSection(lpCriticalSection);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00927700 @ 0x00927700 (SporeApp(V2).c:825909)
void FUN_00927700(void *param_1)
{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  uVar2 = *(uint *)((int)param_1 + 4);
  if (uVar2 == 0) {
    FUN_009274d0(param_1,(uint *)0x0,0,1,0,0,0);
    return;
  }
  piVar5 = (int *)((int)param_1 + 8);
  do {
    puVar4 = (uint *)*piVar5;
    if (puVar4 != (uint *)0x0) {
      *piVar5 = 0;
      do {
        puVar4[1] = puVar4[1] & 0x7ffffffb;
        puVar3 = (uint *)puVar4[3];
        uVar6 = puVar4[1] & 0x7ffffff8;
        puVar1 = (uint *)(uVar6 + (int)puVar4);
        uVar7 = *(uint *)(uVar6 + 4 + (int)puVar4) & 0x7ffffff8;
        if ((puVar4[1] & 1) == 0) {
          uVar6 = uVar6 + *puVar4;
          puVar4 = (uint *)((int)puVar4 - *puVar4);
          puVar4[1] = uVar6 | 1;
          *puVar1 = uVar6;
          *(uint *)(puVar4[2] + 0xc) = puVar4[3];
          *(uint *)(puVar4[3] + 8) = puVar4[2];
        }
        if ((*(byte *)(uVar7 + 4 + (int)puVar1) & 1) == 0) {
          *(uint *)(puVar1[2] + 0xc) = puVar1[3];
          *(uint *)(puVar1[3] + 8) = puVar1[2];
          uVar6 = uVar6 + uVar7;
          puVar4[1] = uVar6 | 1;
          *(uint *)(uVar6 + (int)puVar4) = uVar6;
        }
        else {
          puVar1[1] = puVar1[1] & 0xfffffffe;
          *puVar1 = uVar6;
        }
        if ((puVar4 == *(uint **)((int)param_1 + 0x440)) ||
           (puVar1 == *(uint **)((int)param_1 + 0x440))) {
          *(uint **)((int)param_1 + 0x440) = puVar4;
          puVar4[3] = (uint)puVar4;
          puVar4[2] = (uint)puVar4;
          puVar4[1] = uVar6 | 1;
          *(uint *)(uVar6 + (int)puVar4) = uVar6;
          if (*(char *)((int)param_1 + 0x46c) == '\0') {
            *(uint *)((int)param_1 + 0x468) =
                 (*(uint *)(*(int *)((int)param_1 + 0x440) + 4) >> 1 & 0x3ffffffc) +
                 *(int *)((int)param_1 + 0x440);
          }
        }
        else {
          uVar6 = *(uint *)((int)param_1 + 0x3c);
          puVar4[2] = (int)param_1 + 0x30;
          puVar4[3] = uVar6;
          *(uint **)((int)param_1 + 0x3c) = puVar4;
          *(uint **)(uVar6 + 8) = puVar4;
        }
        puVar4 = puVar3;
      } while (puVar3 != (uint *)0x0);
    }
    bVar8 = piVar5 != (int *)((int)param_1 + (uVar2 >> 3) * 4);
    piVar5 = piVar5 + 1;
  } while (bVar8);
  *(uint *)((int)param_1 + 4) = *(uint *)((int)param_1 + 4) & 0xfffffffe;
  return;
}

// FUN_00927a50 @ 0x00927a50 (SporeApp(V2).c:826070)
undefined4 FUN_00927a50(char *param_1)
{
  LPVOID pvVar1;
  LPCRITICAL_SECTION p_Var2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *local_8;
  
  if (param_1[0x50c] == '\x01') {
    param_1[0x50c] = '\0';
    for (local_8 = DAT_01668ec0; local_8 != (undefined4 *)0x0; local_8 = (undefined4 *)local_8[2]) {
      (*(code *)*local_8)(param_1,0,local_8[1]);
    }
  }
  if (*(int *)(param_1 + 0x4e4) != 0) {
    FUN_00926120(*(LPCRITICAL_SECTION *)(param_1 + 0x4e4));
  }
  pcVar5 = (char *)0x0;
  if (*param_1 != '\0') {
    *param_1 = '\0';
    uVar3 = GetPrevChunkIsInUse((int)param_1);
    if (uVar3 != 0) {
      FUN_00927700(param_1);
    }
    while (*(char **)(param_1 + 0x4a8) != param_1 + 0x49c) {
      iVar4 = FUN_009267c0(*(int **)(param_1 + 0x4a8));
      iVar4 = FUN_00926790(iVar4);
      FUN_00926fd0(param_1,iVar4);
    }
    while (*(char **)(param_1 + 0x464) != param_1 + 0x448) {
      pvVar1 = *(LPVOID *)(param_1 + 0x464);
      UnlinkCoreBlock((int)pvVar1);
      FUN_00926a60(param_1,pvVar1,'\x01');
    }
    iVar4 = FUN_009267d0((int)param_1);
    *(int *)(param_1 + 0x440) = iVar4;
    param_1[0x468] = '\0';
    param_1[0x469] = '\0';
    param_1[0x46a] = '\0';
    param_1[0x46b] = '\0';
    param_1[0x46c] = '\0';
    pcVar5 = param_1;
  }
  if (*(int *)(param_1 + 0x4e4) != 0) {
    p_Var2 = *(LPCRITICAL_SECTION *)(param_1 + 0x4e4);
    param_1[0x4e4] = '\0';
    param_1[0x4e5] = '\0';
    param_1[0x4e6] = '\0';
    param_1[0x4e7] = '\0';
    FUN_00926140(p_Var2);
    pcVar5 = (char *)FUN_00926340(p_Var2);
  }
  return CONCAT31((int3)((uint)pcVar5 >> 8),1);
}

// FUN_00927be0 @ 0x00927be0 (SporeApp(V2).c:826129) [ci_lift, code_label, frame, vcall_unknown_this]
int * FUN_00927be0_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00927d35();
  extern uint LAB_00927f07();
  extern uint LAB_00927f21();
  extern uint LAB_009280ca();
  extern uint LAB_00928179();
  uint uVar1;
  LPCRITICAL_SECTION lpCriticalSection;
  LPCRITICAL_SECTION p_Var2;
  char cVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  bool bVar16;
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
  
  local_1c = 0;
  local_c = 0;
  local_18 = (int *)0x0;
  if ((param_2 & 8) != 0) {
LAB_009280ca: ;
    piVar7 = FUN_00926f10(this,param_1);
    return piVar7;
  }
  uVar4 = FUN_009267a0(param_1);
while (true) {
    uVar10 = param_2 & 1;
    uVar13 = param_2 & 0x200;
    if (uVar13 == 0) {
      if ((uVar4 <= *(uint *)((int)this + 4)) && (uVar10 == 0)) {
        piVar7 = (int *)((int)this + (uVar4 >> 3) * 4);
        iVar15 = *piVar7;
        if (iVar15 != 0) {
          *(uint *)(iVar15 + 4) = *(uint *)(iVar15 + 4) & 0x7ffffffb;
          *piVar7 = *(int *)(iVar15 + 0xc);
          return (int *)(iVar15 + 8);
        }
      }
      if (uVar4 < 0x200) {
        local_1c = uVar4 >> 3;
        uVar14 = (int)this + local_1c * 8 + 0x28;
        uVar6 = *(uint *)(uVar14 + 8);
        if (uVar6 != uVar14) {
          uVar14 = *(uint *)((int)this + 0x468);
          if (uVar14 != 0) {
            if (uVar10 == 0) {
              bVar16 = uVar6 < uVar14;
            }
            else {
              bVar16 = uVar14 <= uVar6 + uVar4;
            }
            if (!bVar16) goto LAB_00927d35;
          }
          puVar5 = (uint *)(uVar6 + 4 + uVar4);
          *puVar5 = *puVar5 | 1;
          *(undefined4 *)(*(int *)(uVar6 + 8) + 0xc) = *(undefined4 *)(uVar6 + 0xc);
          *(int *)(*(int *)(uVar6 + 0xc) + 8) = *(int *)(uVar6 + 8);
          return (int *)(uVar6 + 8);
        }
      }
      else {
        if (uVar4 >> 6 < 0x21) {
          local_1c = (uVar4 >> 6) + 0x38;
        }
        else if (uVar4 >> 9 < 0x15) {
          local_1c = (uVar4 >> 9) + 0x5b;
        }
        else if (uVar4 >> 0xc < 0xb) {
          local_1c = (uVar4 >> 0xc) + 0x6e;
        }
        else if (uVar4 >> 0xf < 5) {
          local_1c = (uVar4 >> 0xf) + 0x77;
        }
        else if (uVar4 >> 0x12 < 3) {
          local_1c = (uVar4 >> 0x12) + 0x7c;
        }
        else {
          local_1c = 0x7e;
        }
        if ((*(uint *)((int)this + 4) & 1) != 0) {
          FUN_00927700(this);
        }
      }
    }
  LAB_00927d35: ;
    do {
      if (uVar13 == 0) {
        uVar14 = (int)this + 0x30;
        uVar6 = *(uint *)((int)this + 0x38);
        while (uVar6 != uVar14) {
          uVar11 = *(uint *)((int)this + 0x468);
          uVar9 = *(uint *)(uVar6 + 8);
          uVar8 = *(uint *)(uVar6 + 4) & 0x7ffffff8;
          if (uVar11 == 0) {
            bVar16 = true;
          }
          else if (uVar10 == 0) {
            bVar16 = uVar6 < uVar11;
          }
          else {
            bVar16 = uVar11 <= uVar8 + uVar6;
          }
          if ((((uVar4 < 0x200) && (uVar6 == *(uint *)((int)this + 0x444))) && (uVar9 == uVar14)) &&
             ((uVar4 + 0x10 < uVar8 && (bVar16)))) {
            piVar7 = (int *)(uVar6 + 8);
            *(undefined4 *)(*(int *)(uVar6 + 8) + 0xc) = *(undefined4 *)(uVar6 + 0xc);
            *(int *)(*(int *)(uVar6 + 0xc) + 8) = *piVar7;
            uVar10 = uVar8 - uVar4;
            if (0xf < uVar10) {
              iVar12 = *(int *)((int)this + 0x3c);
              iVar15 = uVar6 + uVar4;
              *(int *)(iVar15 + 0xc) = iVar12;
              *(int *)(iVar15 + 8) = (int)this + 0x30;
              *(int *)((int)this + 0x3c) = iVar15;
              *(int *)(iVar12 + 8) = iVar15;
              *(int *)((int)this + 0x444) = iVar15;
              *(uint *)(uVar6 + 4) = uVar4 | 1;
              *(uint *)(iVar15 + 4) = uVar10 | 1;
              *(uint *)(iVar15 + uVar10) = uVar10;
              return piVar7;
            }
            goto LAB_0092811e;
          }
          *(uint *)((int)this + 0x38) = uVar9;
          *(uint *)(uVar9 + 0xc) = uVar14;
          if ((uVar8 == uVar4) && (bVar16)) {
            puVar5 = (uint *)(uVar8 + 4 + uVar6);
            *puVar5 = *puVar5 | 1;
            return (int *)(uVar6 + 8);
          }
          FUN_00926960(this,uVar6,uVar8,'\0');
          uVar6 = *(uint *)((int)this + 0x38);
        }
        if (0x1ff < uVar4) {
          for (uVar6 = *(uint *)((int)this + local_1c * 8 + 0x30);
              uVar6 != (int)this + local_1c * 8 + 0x28; uVar6 = *(uint *)(uVar6 + 8)) {
            uVar8 = *(uint *)(uVar6 + 4) & 0x7ffffff8;
            if (uVar4 <= uVar8) {
              uVar14 = *(uint *)((int)this + 0x468);
              if (uVar14 == 0) {
  LAB_00928179: ;
                piVar7 = (int *)(uVar6 + 8);
                *(undefined4 *)(*(int *)(uVar6 + 8) + 0xc) = *(undefined4 *)(uVar6 + 0xc);
                *(int *)(*(int *)(uVar6 + 0xc) + 8) = *piVar7;
                uVar10 = uVar8 - uVar4;
                if (0xf < uVar10) {
                  iVar12 = *(int *)((int)this + 0x3c);
                  iVar15 = uVar6 + uVar4;
                  *(int *)(iVar15 + 8) = (int)this + 0x30;
                  *(int *)(iVar15 + 0xc) = iVar12;
                  *(int *)((int)this + 0x3c) = iVar15;
                  *(int *)(iVar12 + 8) = iVar15;
                  *(uint *)(uVar6 + 4) = uVar4 | 1;
                  *(uint *)(iVar15 + 4) = uVar10 | 1;
                  *(uint *)(iVar15 + uVar10) = uVar10;
                  return piVar7;
                }
  LAB_0092811e: ;
                puVar5 = (uint *)(uVar8 + 4 + uVar6);
                *puVar5 = *puVar5 | 1;
                return piVar7;
              }
              if (uVar10 == 0) {
                bVar16 = uVar6 < uVar14;
              }
              else {
                bVar16 = uVar14 <= uVar8 + uVar6;
              }
              if (bVar16) goto LAB_00928179;
            }
          }
        }
        local_1c = local_1c + 1;
        uVar14 = (int)this + local_1c * 8 + 0x28;
        uVar9 = (int)local_1c >> 5;
        local_10 = *(uint *)((int)this + uVar9 * 4 + 0x430);
        uVar11 = 1 << ((byte)local_1c & 0x1f);
  LAB_00927e57: ;
        do {
          while( true ) {
            if ((local_10 < uVar11) || (uVar11 == 0)) {
              puVar5 = (uint *)((int)this + uVar9 * 4 + 0x430);
              do {
                uVar9 = uVar9 + 1;
                puVar5 = puVar5 + 1;
                if (3 < uVar9) goto LAB_00927f21;
                local_10 = *puVar5;
              } while (local_10 == 0);
              uVar14 = uVar9 * 0x100 + 0x28 + (int)this;
              uVar11 = 1;
            }
            for (; (local_10 & uVar11) == 0; uVar11 = uVar11 * 2) {
              uVar14 = uVar14 + 8;
            }
            uVar6 = *(uint *)(uVar14 + 8);
            if (uVar6 != uVar14) break;
            local_10 = local_10 & ~uVar11;
            uVar14 = uVar14 + 8;
            *(uint *)((int)this + uVar9 * 4 + 0x430) = local_10;
            uVar11 = uVar11 * 2;
          }
          uVar8 = *(uint *)(uVar6 + 4);
          uVar1 = *(uint *)((int)this + 0x468);
          do {
            uVar8 = uVar8 & 0x7ffffff8;
            if (uVar1 == 0) {
  LAB_00927f07: ;
              if (uVar6 == uVar14) {
                uVar14 = uVar14 + 8;
                uVar11 = uVar11 * 2;
                goto LAB_00927e57;
              }
              piVar7 = (int *)(uVar6 + 8);
              *(undefined4 *)(*(int *)(uVar6 + 8) + 0xc) = *(undefined4 *)(uVar6 + 0xc);
              *(int *)(*(int *)(uVar6 + 0xc) + 8) = *piVar7;
              uVar10 = uVar8 - uVar4;
              if (0xf < uVar10) {
                iVar12 = *(int *)((int)this + 0x3c);
                iVar15 = uVar6 + uVar4;
                *(int *)(iVar15 + 8) = (int)this + 0x30;
                *(int *)(iVar15 + 0xc) = iVar12;
                *(int *)((int)this + 0x3c) = iVar15;
                *(int *)(iVar12 + 8) = iVar15;
                if (uVar4 < 0x200) {
                  *(int *)((int)this + 0x444) = iVar15;
                }
                *(uint *)(uVar6 + 4) = uVar4 | 1;
                *(uint *)(iVar15 + 4) = uVar10 | 1;
                *(uint *)(iVar15 + uVar10) = uVar10;
                return piVar7;
              }
              goto LAB_0092811e;
            }
            if (uVar10 == 0) {
              bVar16 = uVar6 < uVar1;
            }
            else {
              bVar16 = uVar1 <= uVar8 + uVar6;
            }
            if (bVar16) goto LAB_00927f07;
            uVar6 = *(uint *)(uVar6 + 8);
            uVar8 = *(uint *)(uVar6 + 4);
          } while (uVar6 != uVar14);
          uVar14 = uVar14 + 8;
          uVar11 = uVar11 * 2;
        } while( true );
      }
  LAB_00927f21: ;
      uVar14 = *(uint *)((int)this + 0x440);
      uVar6 = *(uint *)(uVar14 + 4) & 0x7ffffff8;
      if (uVar4 + 0x10 <= uVar6) {
        if (uVar10 == 0) {
          uVar11 = uVar6 - uVar4;
          uVar10 = uVar14 + uVar4;
          *(uint *)(uVar14 + 4) = uVar4 | 1;
          *(uint *)(uVar10 + 4) = uVar11 | 1;
          uVar13 = uVar14;
        }
        else {
          uVar13 = (uVar14 - uVar4) + uVar6;
          uVar10 = uVar14;
          if ((uVar13 & 7) == 0) {
            uVar11 = uVar6 - uVar4;
            *(uint *)(uVar13 + 4) = uVar4;
            puVar5 = (uint *)(uVar13 + 4 + uVar4);
            *puVar5 = *puVar5 | 1;
            *(uint *)(uVar13 + uVar4) = uVar4;
          }
          else {
            uVar13 = uVar13 & 0xfffffff8;
            uVar11 = uVar13 - uVar14;
            iVar15 = uVar6 - uVar11;
            *(int *)(uVar13 + 4) = iVar15;
            puVar5 = (uint *)(uVar13 + 4 + iVar15);
            *puVar5 = *puVar5 | 1;
            *(int *)(uVar13 + iVar15) = iVar15;
          }
        }
        *(uint *)((int)this + 0x440) = uVar10;
        *(uint *)(uVar10 + 0xc) = uVar10;
        *(uint *)(uVar10 + 8) = uVar10;
        *(uint *)(uVar10 + 4) = uVar11 | 1;
        *(uint *)(uVar11 + uVar10) = uVar11;
        if (*(char *)((int)this + 0x46c) == '\0') {
          *(uint *)((int)this + 0x468) =
               (*(uint *)(*(int *)((int)this + 0x440) + 4) >> 1 & 0x3ffffffc) +
               *(int *)((int)this + 0x440);
        }
        return (int *)(uVar13 + 8);
      }
      if ((*(byte *)((int)this + 4) & 1) == 0) break;
      FUN_00927700(this);
      local_1c = uVar4 >> 3;
    } while( true );
    if (uVar13 == 0) {
      if ((((*(char *)((int)this + 0x46d) != '\0') && (*(uint *)((int)this + 0x494) <= uVar4)) &&
          (*(int *)((int)this + 0x488) < *(int *)((int)this + 0x490))) &&
         (local_18 = FUN_00926f10(this,param_1), local_18 != (int *)0x0)) {
        return local_18;
      }
      if (((param_2 & 0x40000000) == 0) && (*(char *)((int)this + 0x46c) == '\0')) {
        if (uVar10 == 0) {
          param_2 = param_2 | 0x40000001;
        }
        else {
          param_2 = param_2 & 0xfffffffc | 0x40000000;
        }
        local_1c = 0;
        local_c = 0;
        local_18 = (int *)0x0;
        if ((param_2 & 8) != 0) goto LAB_009280ca;
      }
      else {
        if ((*(char *)((int)this + 0x46d) != '\0') &&
           (piVar7 = FUN_009272c0(this,uVar4), piVar7 != (int *)0x0)) {
          puVar5 = (uint *)((piVar7[1] & 0x7ffffff8U) + 4 + (int)piVar7);
          *puVar5 = *puVar5 | 1;
          local_18 = piVar7 + 2;
        }
        if (local_18 != (int *)0x0) {
          return local_18;
        }
        if (*(int *)((int)this + 0x4ac) == 0) {
          return (int *)0x0;
        }
        local_c = local_c + 1;
        if (*(uint *)((int)this + 0x4b4) <= local_c) {
          return (int *)0x0;
        }
        iVar15 = *(int *)(*(int *)((int)this + 0x4e4) + 0x18);
        iVar12 = iVar15;
        if (0 < iVar15) {
          do {
            lpCriticalSection = *(LPCRITICAL_SECTION *)((int)this + 0x4e4);
            p_Var2 = lpCriticalSection + 1;
            p_Var2->DebugInfo =
                 (PRTL_CRITICAL_SECTION_DEBUG)((int)&p_Var2->DebugInfo[-1].SpareWORD + 1);
            LeaveCriticalSection(lpCriticalSection);
            iVar12 = iVar12 + -1;
          } while (iVar12 != 0);
        }
        cVar3 = (**(code **)((int)this + 0x4ac))
                          (this,param_1,param_1 + 0x40,*(undefined4 *)((int)this + 0x4b0));
        if (0 < iVar15) {
          do {
            p_Var2 = *(LPCRITICAL_SECTION *)((int)this + 0x4e4);
            EnterCriticalSection(p_Var2);
            p_Var2 = p_Var2 + 1;
            p_Var2->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)((int)&p_Var2->DebugInfo->Type + 1);
            iVar15 = iVar15 + -1;
          } while (iVar15 != 0);
        }
        if (cVar3 == '\0') {
          return (int *)0x0;
        }
      }
    }
    else {
      param_2 = param_2 & 0xfffffdff;
    }
}
}
#undef local_1c
#undef local_18
#undef local_10
#undef local_c

// FUN_009282e0 @ 0x009282e0 (SporeApp(V2).c:826503)
uint * FUN_009282e0(void *this, uint param_1, uint param_2, uint param_3, uint param_4)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  wchar_t *pwVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  char cVar15;
  uint local_14;
  
  if (((param_2 < 9) && (param_3 == 0)) && ((param_4 & 0x400) == 0)) {
    puVar4 = (uint *)FUN_00927be0(this,param_1,param_4);
    return puVar4;
  }
  uVar14 = param_2;
  if (param_2 < 0x10) {
    uVar14 = 0x10;
  }
  uVar5 = uVar14 - 1;
  if ((uVar14 & uVar5) != 0) {
    uVar5 = uVar5 | uVar5 >> 1;
    uVar5 = uVar5 | uVar5 >> 2;
    uVar5 = uVar5 | uVar5 >> 4;
    uVar5 = uVar5 | uVar5 >> 8;
    uVar14 = (uVar5 >> 0x10 | uVar5) + 1;
  }
  if ((param_3 & 7) != 0) {
    param_3 = param_3 + 7 & 0xfffffff8;
  }
  if (param_1 + 0xb < 0x11) {
    uVar5 = 0x10;
  }
  else {
    uVar5 = param_1 + 0xb & 0xfffffff8;
  }
  uVar9 = param_4 & 1;
  if (((param_4 & 4) != 0) && ((param_4 & 2) != 0)) {
    local_14 = 0;
    param_2 = 0;
    if (uVar5 < 0x200) {
      uVar10 = uVar5 >> 3;
    }
    else {
      uVar10 = GetLargeBinIndexFromChunkSize(uVar5);
    }
    param_1 = 0;
    do {
      if (param_1 == 0) {
        param_1 = uVar10 - 1;
        uVar6 = (int)this + 0x30;
      }
      else {
        uVar6 = (int)this + param_1 * 8 + 0x28;
      }
      for (uVar2 = *(uint *)(uVar6 + 0xc); uVar2 != uVar6; uVar2 = *(uint *)(uVar2 + 0xc)) {
        uVar12 = *(uint *)(uVar2 + 4) & 0x7ffffff8;
        if (((uVar5 <= uVar12) &&
            (iVar8 = ((uVar2 + uVar14 + 7 + param_3 & -uVar14) - param_3) + -8,
            iVar8 + uVar5 <= uVar12 + uVar2)) && (iVar8 != 0)) {
          if ((uVar2 < *(uint *)((int)this + 0x440) + 0xfec00000) &&
             ((local_14 == 0 || (uVar2 < local_14)))) {
            local_14 = uVar2;
          }
          if ((*(uint *)((int)this + 0x440) <= uVar2) && (param_2 < uVar2)) {
            param_2 = uVar2;
          }
        }
      }
      param_1 = param_1 + 1;
    } while ((int)param_1 < 0x80);
    if ((param_2 == 0) || (uVar9 == 0)) {
      iVar8 = *(int *)((int)this + 0x440);
      pwVar11 = (wchar_t *)(*(uint *)(iVar8 + 4) & 0x7ffffff8);
      if (L"mitems~):" < pwVar11) {
        param_4 = param_4 & 0xfffffeff;
      }
      if ((local_14 == 0) || ((uVar9 != 0 && ((param_4 & 0x100) == 0)))) {
        if (((~(byte)(param_4 >> 8) & 1) != 0) &&
           (((wchar_t *)(uVar5 + uVar14 + 0x10 + param_3) <= pwVar11 && ((param_4 & 1) != 0)))) {
          puVar13 = (uint *)((((*(uint *)(iVar8 + 4) & 0x7ffffff8) - uVar5) + iVar8 + 8 + param_3 &
                             -uVar14) - param_3);
          uVar14 = (int)puVar13 + (-8 - iVar8);
          uVar5 = (int)pwVar11 - uVar14;
          puVar13[-1] = uVar5;
          puVar4 = (uint *)((int)puVar13 + (uVar5 - 4));
          *puVar4 = *puVar4 | 1;
          *(uint *)((int)puVar13 + (uVar5 - 8)) = uVar5;
          *(int *)((int)this + 0x440) = iVar8;
          FUN_009268b0(this,iVar8,uVar14);
          return puVar13;
        }
        goto LAB_00928562;
      }
      cVar15 = '\0';
    }
    else {
      cVar15 = '\x01';
      local_14 = param_2;
    }
    iVar8 = FUN_00926af0(this,local_14,*(uint *)(local_14 + 4) & 0x7ffffff8,uVar5,uVar14,param_3,
                         cVar15);
    return (uint *)(iVar8 + 8);
  }
LAB_00928562: ;
  piVar7 = FUN_00927be0(this,uVar5 + uVar14 + 0x10 + param_3,param_4);
  if (piVar7 == (int *)0x0) {
    return (uint *)0x0;
  }
  puVar4 = (uint *)(piVar7 + -2);
  puVar13 = puVar4;
  if (((int)piVar7 + param_3) % uVar14 != 0) {
    puVar13 = (uint *)((((int)piVar7 + param_3 + (uVar14 - 1) & -uVar14) - param_3) + -8);
    if ((uint)((int)puVar13 - (int)puVar4) < 0x10) {
      puVar13 = (uint *)((int)puVar13 + uVar14);
    }
    uVar9 = (int)puVar13 - (int)puVar4;
    uVar14 = (piVar7[-1] & 0x7ffffff8U) - uVar9;
    if ((piVar7[-1] & 2U) != 0) {
      *puVar13 = *puVar4 + uVar9;
      puVar13[1] = uVar14 | 2;
      *(uint *)((int)puVar13 + uVar14) = uVar14;
      return puVar13 + 2;
    }
    puVar13[1] = uVar14 | 1;
    puVar4 = (uint *)((int)puVar13 + uVar14 + 4);
    *puVar4 = *puVar4 | 1;
    *(uint *)((int)puVar13 + uVar14) = uVar14;
    piVar7[-1] = piVar7[-1] & 0x80000007U | uVar9;
    *puVar13 = uVar9;
    uVar3 = *(undefined4 *)((int)this + 0x478);
    *(undefined4 *)((int)this + 0x478) = 0;
    FUN_00926fd0(this,(int)piVar7);
    *(undefined4 *)((int)this + 0x478) = uVar3;
  }
  if (((puVar13[1] & 2) == 0) && (uVar14 = puVar13[1] & 0x7ffffff8, uVar5 + 0x10 < uVar14)) {
    uVar14 = uVar14 - uVar5;
    *(uint *)(uVar5 + 4 + (int)puVar13) = uVar14 | 1;
    iVar8 = uVar5 + (int)puVar13;
    puVar13[1] = puVar13[1] & 0x80000007 | uVar5;
    iVar1 = uVar14 + iVar8;
    uVar5 = *(uint *)(uVar14 + 4 + iVar8) & 0x7ffffff8;
    if ((*(byte *)(uVar5 + 4 + iVar1) & 1) != 0) {
      uVar3 = *(undefined4 *)((int)this + 0x478);
      *(undefined4 *)((int)this + 0x478) = 0;
      FUN_00926fd0(this,iVar8 + 8);
      *(undefined4 *)((int)this + 0x478) = uVar3;
      return puVar13 + 2;
    }
    *(undefined4 *)(*(int *)(iVar1 + 8) + 0xc) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(*(int *)(iVar1 + 0xc) + 8) = *(undefined4 *)(iVar1 + 8);
    uVar14 = uVar14 + uVar5;
    *(uint *)(iVar8 + 4) = uVar14 | 1;
    *(uint *)(uVar14 + iVar8) = uVar14;
    if ((iVar8 != *(int *)((int)this + 0x440)) && (iVar1 != *(int *)((int)this + 0x440))) {
      iVar1 = *(int *)((int)this + 0x3c);
      *(int *)(iVar8 + 8) = (int)this + 0x30;
      *(int *)(iVar8 + 0xc) = iVar1;
      *(int *)((int)this + 0x3c) = iVar8;
      *(int *)(iVar1 + 8) = iVar8;
      return puVar13 + 2;
    }
    *(int *)((int)this + 0x440) = iVar8;
    FUN_009268b0(this,iVar8,uVar14);
  }
  return puVar13 + 2;
}

// FUN_00928730 @ 0x00928730 (SporeApp(V2).c:826682)
int * FUN_00928730(void *this, int *param_1, uint param_2, uint param_3)
{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  
  if (param_1 == (int *)0x0) {
    piVar4 = FUN_00927be0(this,param_2,param_3);
    return piVar4;
  }
  if (param_2 + 0xb < 0x11) {
    uVar10 = 0x10;
  }
  else {
    uVar10 = param_2 + 0xb & 0xfffffff8;
  }
  uVar6 = param_1[-1];
  uVar9 = uVar6 & 0x7ffffff8;
  if ((uVar6 & 2) == 0) {
    if (uVar9 < uVar10) {
      iVar1 = (uVar9 - 8) + (int)param_1;
      if ((iVar1 == *(int *)((int)this + 0x440)) &&
         (uVar5 = (*(uint *)(iVar1 + 4) & 0x7ffffff8) + uVar9, uVar10 + 0x10 <= uVar5)) {
        param_1[-1] = uVar6 & 0x80000007 | uVar10;
        iVar1 = (int)param_1 + (uVar10 - 8);
        *(int *)((int)this + 0x440) = iVar1;
        FUN_009268b0(this,iVar1,uVar5 - uVar10);
        return param_1;
      }
      iVar1 = (uVar9 - 8) + (int)param_1;
      if (((iVar1 == *(int *)((int)this + 0x440)) ||
          (uVar6 = *(uint *)(iVar1 + 4) & 0x7ffffff8, (*(byte *)(uVar6 + 4 + iVar1) & 1) != 0)) ||
         (uVar6 = uVar6 + uVar9, uVar6 < uVar10)) {
        piVar4 = FUN_00927be0(this,uVar10 - 7,param_3);
        if (piVar4 == (int *)0x0) {
          return (int *)0x0;
        }
        if (piVar4 + -2 != (int *)((uVar9 - 8) + (int)param_1)) {
          uVar3 = *(undefined4 *)((int)this + 0x478);
          uVar10 = uVar9 - 4;
          *(undefined4 *)((int)this + 0x478) = 0;
          if (uVar10 < 0x21) {
            if ((uVar10 >> 2) - 1 < 8) {
              piVar7 = piVar4;
              piVar8 = param_1;
              switch(uVar9) {
              case 0x20: ;
                *piVar4 = *param_1;
                piVar4[1] = param_1[1];
                piVar7 = piVar4 + 2;
                piVar8 = param_1 + 2;
              case 0x18: ;
                *piVar7 = *piVar8;
                piVar7[1] = piVar8[1];
                piVar7 = piVar7 + 2;
                piVar8 = piVar8 + 2;
              case 0x10: ;
                *piVar7 = *piVar8;
                piVar7[1] = piVar8[1];
                piVar7 = piVar7 + 2;
                piVar8 = piVar8 + 2;
              case 8: ;
                *piVar7 = *piVar8;
              }
            }
          }
          else {
            memcpy(piVar4,param_1,uVar10);
          }
          FUN_00926fd0(this,(int)param_1);
          *(undefined4 *)((int)this + 0x478) = uVar3;
          return piVar4;
        }
        uVar9 = (piVar4[-1] & 0x7ffffff8U) + uVar9;
      }
      else {
        *(undefined4 *)(*(int *)(iVar1 + 8) + 0xc) = *(undefined4 *)(iVar1 + 0xc);
        *(undefined4 *)(*(int *)(iVar1 + 0xc) + 8) = *(undefined4 *)(iVar1 + 8);
        uVar9 = uVar6;
      }
    }
    uVar6 = uVar9 - uVar10;
    if (uVar6 < 0x10) {
      param_1[-1] = param_1[-1] & 0x80000007U | uVar9;
      puVar2 = (uint *)((uVar9 - 4) + (int)param_1);
      *puVar2 = *puVar2 | 1;
      return param_1;
    }
    param_1[-1] = param_1[-1] & 0x80000007U | uVar10;
    *(uint *)((int)param_1 + (uVar10 - 4)) = uVar6 | 1;
    puVar2 = (uint *)((int)param_1 + uVar6 + (uVar10 - 4));
    *puVar2 = *puVar2 | 1;
    *(uint *)((int)param_1 + uVar6 + (uVar10 - 8)) = uVar6;
    uVar3 = *(undefined4 *)((int)this + 0x478);
    *(undefined4 *)((int)this + 0x478) = 0;
    FUN_00926fd0(this,(int)param_1 + uVar10);
    *(undefined4 *)((int)this + 0x478) = uVar3;
  }
  else if (uVar9 < uVar10 + 4) {
    piVar4 = FUN_00927be0(this,uVar10 - 7,param_3);
    if (piVar4 != (int *)0x0) {
      memcpy(piVar4,param_1,uVar9 - 8);
      uVar3 = *(undefined4 *)((int)this + 0x478);
      *(undefined4 *)((int)this + 0x478) = 0;
      FUN_00926fd0(this,(int)param_1);
      *(undefined4 *)((int)this + 0x478) = uVar3;
    }
    return piVar4;
  }
  return param_1;
}

// thunk_FUN_00927a50 @ 0x009289e0 (SporeApp(V2).c:826804)
undefined4 thunk_FUN_00927a50(char *param_1)
{
  LPVOID pvVar1;
  LPCRITICAL_SECTION p_Var2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 *puStack_8;
  
  if (param_1[0x50c] == '\x01') {
    param_1[0x50c] = '\0';
    for (puStack_8 = DAT_01668ec0; puStack_8 != (undefined4 *)0x0;
        puStack_8 = (undefined4 *)puStack_8[2]) {
      (*(code *)*puStack_8)(param_1,0,puStack_8[1]);
    }
  }
  if (*(int *)(param_1 + 0x4e4) != 0) {
    FUN_00926120(*(LPCRITICAL_SECTION *)(param_1 + 0x4e4));
  }
  pcVar5 = (char *)0x0;
  if (*param_1 != '\0') {
    *param_1 = '\0';
    uVar3 = GetPrevChunkIsInUse((int)param_1);
    if (uVar3 != 0) {
      FUN_00927700(param_1);
    }
    while (*(char **)(param_1 + 0x4a8) != param_1 + 0x49c) {
      iVar4 = FUN_009267c0(*(int **)(param_1 + 0x4a8));
      iVar4 = FUN_00926790(iVar4);
      FUN_00926fd0(param_1,iVar4);
    }
    while (*(char **)(param_1 + 0x464) != param_1 + 0x448) {
      pvVar1 = *(LPVOID *)(param_1 + 0x464);
      UnlinkCoreBlock((int)pvVar1);
      FUN_00926a60(param_1,pvVar1,'\x01');
    }
    iVar4 = FUN_009267d0((int)param_1);
    *(int *)(param_1 + 0x440) = iVar4;
    param_1[0x468] = '\0';
    param_1[0x469] = '\0';
    param_1[0x46a] = '\0';
    param_1[0x46b] = '\0';
    param_1[0x46c] = '\0';
    pcVar5 = param_1;
  }
  if (*(int *)(param_1 + 0x4e4) != 0) {
    p_Var2 = *(LPCRITICAL_SECTION *)(param_1 + 0x4e4);
    param_1[0x4e4] = '\0';
    param_1[0x4e5] = '\0';
    param_1[0x4e6] = '\0';
    param_1[0x4e7] = '\0';
    FUN_00926140(p_Var2);
    pcVar5 = (char *)FUN_00926340(p_Var2);
  }
  return CONCAT31((int3)((uint)pcVar5 >> 8),1);
}

// FUN_009289f0 @ 0x009289f0 (SporeApp(V2).c:826864)
int * FUN_009289f0(void *this, uint param_1, uint param_2)
{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  
  lpCriticalSection = *(LPCRITICAL_SECTION *)((int)this + 0x4e4);
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
    EnterCriticalSection(lpCriticalSection);
    lpCriticalSection[1].DebugInfo =
         (PRTL_CRITICAL_SECTION_DEBUG)((int)&(lpCriticalSection[1].DebugInfo)->Type + 1);
  }
  piVar1 = FUN_00927be0(this,param_1,param_2);
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
    lpCriticalSection[1].DebugInfo =
         (PRTL_CRITICAL_SECTION_DEBUG)((int)&lpCriticalSection[1].DebugInfo[-1].SpareWORD + 1);
    LeaveCriticalSection(lpCriticalSection);
  }
  return piVar1;
}

// FUN_00928a30 @ 0x00928a30 (SporeApp(V2).c:826887)
uint * FUN_00928a30(void *this, uint param_1, uint param_2, uint param_3, uint param_4)
{
  LPCRITICAL_SECTION lpCriticalSection;
  uint *puVar1;
  
  lpCriticalSection = *(LPCRITICAL_SECTION *)((int)this + 0x4e4);
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
    EnterCriticalSection(lpCriticalSection);
    lpCriticalSection[1].DebugInfo =
         (PRTL_CRITICAL_SECTION_DEBUG)((int)&(lpCriticalSection[1].DebugInfo)->Type + 1);
  }
  puVar1 = FUN_009282e0(this,param_1,param_2,param_3,param_4);
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
    lpCriticalSection[1].DebugInfo =
         (PRTL_CRITICAL_SECTION_DEBUG)((int)&lpCriticalSection[1].DebugInfo[-1].SpareWORD + 1);
    LeaveCriticalSection(lpCriticalSection);
  }
  return puVar1;
}

// FUN_00928a80 @ 0x00928a80 (SporeApp(V2).c:826910)
int * FUN_00928a80(void *this, int *param_1, uint param_2, uint param_3)
{
  LPCRITICAL_SECTION lpCriticalSection;
  int *piVar1;
  
  lpCriticalSection = *(LPCRITICAL_SECTION *)((int)this + 0x4e4);
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
    EnterCriticalSection(lpCriticalSection);
    lpCriticalSection[1].DebugInfo =
         (PRTL_CRITICAL_SECTION_DEBUG)((int)&(lpCriticalSection[1].DebugInfo)->Type + 1);
  }
  piVar1 = FUN_00928730(this,param_1,param_2,param_3);
  if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
    lpCriticalSection[1].DebugInfo =
         (PRTL_CRITICAL_SECTION_DEBUG)((int)&lpCriticalSection[1].DebugInfo[-1].SpareWORD + 1);
    LeaveCriticalSection(lpCriticalSection);
  }
  return piVar1;
}

// FUN_00928b00 @ 0x00928b00 (SporeApp(V2).c:826933) [ci_lift, vcall_unknown_this]
void FUN_00928b00_ghidra(void *this, uint param_1, uint param_2, uint param_3, uint param_4, uint param_5)
{
  uint uVar1;
  
  if (*(int *)((int)this + 4) == 0) {
    if (param_3 != 0) {
      *(uint *)((int)this + 0x14) = param_3;
    }
    if (param_4 != 0) {
      *(uint *)((int)this + 0x18) = param_4;
    }
    *(uint *)((int)this + 0x1c) = param_5;
    if (param_2 == 0) {
      param_2 = *(uint *)this;
    }
    else if (param_2 < 0xc) {
      param_2 = 0xc;
    }
    if ((param_1 != 0) ||
       (param_1 = (**(code **)((int)this + 0x14))(param_2,&param_2,param_5), param_1 != 0)) {
      *(uint *)((int)this + 4) = param_1;
      *(uint *)((int)this + 8) = param_2 + param_1;
      *(uint *)(param_1 + 4) = param_2 + param_1;
      **(undefined4 **)((int)this + 4) = 0;
      uVar1 = *(int *)((int)this + 4) + 8;
      *(uint *)((int)this + 0xc) = uVar1;
      *(uint *)((int)this + 0x10) = uVar1;
      if ((uVar1 & 7) != 0) {
        uVar1 = *(int *)((int)this + 4) + 0xfU & 0xfffffff8;
        *(uint *)((int)this + 0xc) = uVar1;
        *(uint *)((int)this + 0x10) = uVar1;
      }
    }
  }
  return;
}

// AllocateNewBlock @ 0x00928ba0 (SporeApp(V2).c:826974) [ci_lift, vcall_unknown_this]
undefined4 AllocateNewBlock_ghidra(void *this, uint param_1)
{
  undefined4 *puVar1;
  undefined4 *_Dst;
  uint _Size;
  
  _Size = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc);
  param_1 = (_Size >> 2) + _Size + 0x1008 + param_1;
  if (param_1 < 0x2000) {
    param_1 = 0x2000;
  }
  puVar1 = (undefined4 *)
           (**(code **)((int)this + 0x14))(param_1,&param_1,*(undefined4 *)((int)this + 0x1c));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *(undefined4 *)((int)this + 4);
    _Dst = puVar1 + 2;
    *(undefined4 **)((int)this + 4) = puVar1;
    puVar1[1] = (int)puVar1 + param_1;
    *(uint *)((int)this + 8) = (int)puVar1 + param_1;
    if (((uint)_Dst & 7) != 0) {
      _Dst = (undefined4 *)((int)puVar1 + 0xfU & 0xfffffff8);
    }
    if (((_Size != 0) && (_Dst != (undefined4 *)0x0)) &&
       (puVar1 = (undefined4 *)0x0, *(void **)((int)this + 0xc) != (void *)0x0)) {
      puVar1 = memcpy(_Dst,*(void **)((int)this + 0xc),_Size);
    }
    *(undefined4 **)((int)this + 0xc) = _Dst;
    *(uint *)((int)this + 0x10) = (int)_Dst + _Size;
    return CONCAT31((int3)((uint)puVar1 >> 8),1);
  }
  return 0;
}

// FUN_00928c40 @ 0x00928c40 (SporeApp(V2).c:827010) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_00928c40_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  puVar4 = *(undefined4 **)((int)this + 4);
  do {
    puVar6 = puVar4;
    if (puVar6 == (undefined4 *)0x0) {
      *(undefined4 *)((int)this + 4) = 0;
      *(undefined4 *)((int)this + 8) = 0;
      *(undefined4 *)((int)this + 0xc) = 0;
      *(undefined4 *)((int)this + 0x10) = 0;
      return GHIDRA_UNKNOWN_RET;
    }
    piVar1 = puVar6 + 2;
    if ((piVar1 <= param_1) && (param_1 <= (int *)puVar6[1])) {
      *(undefined4 **)((int)this + 4) = puVar6;
      uVar5 = puVar6[1];
      *(int **)((int)this + 0xc) = param_1;
      *(int **)((int)this + 0x10) = param_1;
      *(undefined4 *)((int)this + 8) = uVar5;
      return GHIDRA_UNKNOWN_RET;
    }
    if (*(int *)((int)this + 0x20) != 0) {
      while( true ) {
        piVar2 = *(int **)((int)this + 0x20);
        if ((((int *)piVar2[1] < piVar1) || ((int *)puVar6[1] <= (int *)piVar2[1])) ||
           (piVar2 < piVar1)) break;
        if (((int *)puVar6[1] <= piVar2) ||
           (iVar3 = *piVar2, *(int *)((int)this + 0x20) = iVar3, iVar3 == 0)) break;
      }
    }
    puVar4 = (undefined4 *)*puVar6;
    if (*(code **)((int)this + 0x18) != (code *)0x0) {
      (**(code **)((int)this + 0x18))(puVar6,*(undefined4 *)((int)this + 0x1c));
    }
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00928d40 @ 0x00928d40 (SporeApp(V2).c:827090)
int FUN_00928d40(void *this, int param_1, int param_2, int param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = param_2 - 1U | 7;
  iVar5 = uVar4 + 1;
  uVar4 = ~uVar4;
  uVar3 = param_1 + 7U & 0xfffffff8;
  iVar1 = (*(int *)((int)this + 0xc) + iVar5 + -1 + param_3 & uVar4) - param_3;
  if ((param_4 != '\0') && (*(uint *)((int)this + 8) < iVar1 + uVar3)) {
    uVar2 = AllocateNewBlock(this,uVar3 + iVar5 + param_3);
    if ((char)uVar2 == '\0') {
      return 0;
    }
    iVar1 = (*(int *)((int)this + 0xc) + iVar5 + -1 + param_3 & uVar4) - param_3;
  }
  *(uint *)((int)this + 0xc) = iVar1 + uVar3;
  *(uint *)((int)this + 0x10) = iVar1 + uVar3;
  return iVar1;
}

// FUN_00928dc0 @ 0x00928dc0 (SporeApp(V2).c:827118)
void FUN_00928dc0(void *param_1)
{
  FUN_00928c40(param_1,(int *)0x0);
  return;
}

// FUN_00928de0 @ 0x00928de0 (SporeApp(V2).c:827127)
void FUN_00928de0(LPCSTR param_1)
{
  if (param_1 != (LPCSTR)0x0) {
    OutputDebugStringA(param_1);
  }
  return;
}

// FUN_00928df0 @ 0x00928df0 (SporeApp(V2).c:827138) [frame]
DWORD FUN_00928df0(void)
{
  GHIDRA_FRAME(0x28);
#define local_24 GHIDRA_FVAR(_SYSTEM_INFO, 0x24)
  
  GetSystemInfo(&local_24);
  return local_24.dwPageSize;
}
#undef local_24

// FUN_00928e10 @ 0x00928e10 (SporeApp(V2).c:827149)
undefined4 FUN_00928e10(int param_1)
{
  *(int *)(param_1 + 0x430) = *(int *)(param_1 + 0x430) + 1;
  return *(undefined4 *)(param_1 + 0x430);
}

// FUN_00928e20 @ 0x00928e20 (SporeApp(V2).c:827158)
void FUN_00928e20(int param_1)
{
  short sVar1;
  short *psVar2;
  short *psVar3;
  int iVar4;
  
  psVar2 = (short *)(param_1 + 0x1c);
  psVar3 = psVar2;
  do {
    sVar1 = *psVar3;
    psVar3 = psVar3 + 1;
  } while (sVar1 != 0);
  if (0xff < (uint)((int)psVar3 - (param_1 + 0x1e) >> 1)) {
    *psVar2 = 0;
  }
  if (*psVar2 != 0) {
    psVar3 = (short *)(param_1 + 0x224);
    iVar4 = (int)psVar3 - (int)psVar2;
    do {
      sVar1 = *psVar2;
      *(short *)(iVar4 + (int)psVar2) = sVar1;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    psVar2 = psVar3;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    psVar2 = (short *)(param_1 + 0x222 + ((int)psVar2 - (param_1 + 0x226) >> 1) * 2);
    *(short **)(param_1 + 0x42c) = psVar2;
    while (psVar3 <= psVar2) {
      sVar1 = **(short **)(param_1 + 0x42c);
      if (((sVar1 == 0x5c) || (sVar1 == 0x2f)) || (sVar1 == 0x2e)) break;
      psVar2 = *(short **)(param_1 + 0x42c) + -1;
      *(short **)(param_1 + 0x42c) = psVar2;
    }
    psVar2 = *(short **)(param_1 + 0x42c);
    if ((psVar3 <= psVar2) && (*psVar2 == 0x2e)) {
      *psVar2 = 0;
      *(int *)(param_1 + 0x42c) = *(int *)(param_1 + 0x42c) + 2;
      return;
    }
    *(undefined4 *)(param_1 + 0x42c) = 0;
  }
  return;
}

// FUN_00928f00 @ 0x00928f00 (SporeApp(V2).c:827209) [ci_lift]
void FUN_00928f00_ghidra(void *this, wchar_t *param_1, uint param_2, int param_3)
{
  if (param_3 == 0) {
    wcsncpy(param_1,(wchar_t *)((int)this + 0x1c),param_2);
    return;
  }
  if (*(int *)((int)this + 0x42c) != 0) {
    FUN_00939a30((int)param_1,param_2,L"%ls.%03d.%ls");
    return;
  }
  FUN_00939a30((int)param_1,param_2,L"%ls.%03d");
  return;
}

// FUN_00928f70 @ 0x00928f70 (SporeApp(V2).c:827226)
undefined4 FUN_00928f70(int param_1)
{
  return *(undefined4 *)(param_1 + 0x444);
}

// FUN_00928f80 @ 0x00928f80 (SporeApp(V2).c:827234)
void FUN_00928f80(void *this, wchar_t *param_1)
{
  if ((*(int *)this == *(int *)((int)this + 4)) && (param_1 != (wchar_t *)0x0)) {
    wcsncpy((wchar_t *)((int)this + 0x1c),param_1,0x104);
    *(undefined2 *)((int)this + 0x222) = 0;
    FUN_00928e20((int)this);
  }
  return;
}

// FUN_00928fc0 @ 0x00928fc0 (SporeApp(V2).c:827247) [vcall_this]
longlong FUN_00928fc0(int *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = *param_1;
  if (iVar1 != param_1[1]) {
    iVar2 = param_1[1];
    uVar3 = (**(code **)(**(int **)(iVar2 + -4) + 0x1c))((void *)(*(int *)(iVar2 + -4)));
    return (ulonglong)((iVar2 - iVar1 >> 2) - 1) * 0x40000000 + (ulonglong)uVar3;
  }
  return 0xffffffff;
}

// FUN_00929000 @ 0x00929000 (SporeApp(V2).c:827265) [frame, regvars, vcall_this]
int FUN_00929000(int *param_1)
{
  GHIDRA_FRAME(0x208);
  int iVar1;
  uint3 uVar2;
  undefined3 extraout_var;
  uint uVar3;
#define awStack_208 GHIDRA_FARR(wchar_t, [260], 0x208)
  
  iVar1 = param_1[1];
  uVar3 = iVar1 - *param_1 >> 2;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((*(byte *)(param_1 + 0x10d) & 2) == 0) {
    param_1[0x111] = -0x3021fffa;
    return (uint)uVar2 << 8;
  }
  if (uVar3 < 2) {
    param_1[0x111] = -0x3021fff3;
    return (uint)uVar2 << 8;
  }
  (**(code **)(**(int **)(iVar1 + -4) + 0x34))((void *)(*(int *)(iVar1 + -4)));
  (**(code **)(**(int **)(param_1[1] + -4) + 0x18))((void *)(*(int *)(param_1[1] + -4)));
  (**(code **)(**(int **)(param_1[1] + -4) + 8))((void *)(*(int *)(param_1[1] + -4)));
  param_1[1] = param_1[1] + -4;
  FUN_00928f00(param_1,awStack_208,0x104,uVar3 - 1);
  FUN_00931fd0(awStack_208);
  return CONCAT31(extraout_var,1);
}
#undef awStack_208

// FUN_009290a0 @ 0x009290a0 (SporeApp(V2).c:827296) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_009290a0_ghidra(int *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(*param_1 + param_1[5] * 4) + 0x24))((void *)(*(int *)(*param_1 + param_1[5] * 4)), 0);
  param_1[6] = iVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009290c0 @ 0x009290c0 (SporeApp(V2).c:827308) [code_label, vcall_this]
char FUN_009290c0(int *param_1)
{
  extern uint LAB_009290e5();
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)*param_1;
  puVar1 = (undefined4 *)param_1[1];
  cVar2 = '\0';
  if (puVar3 != puVar1) {
    cVar2 = '\x01';
    do {
      if (cVar2 == '\0') {
LAB_009290e5: ;
        cVar2 = '\0';
      }
      else {
        cVar2 = (**(code **)(*(int *)*puVar3 + 0x34))((void *)(*puVar3));
        if (cVar2 == '\0') goto LAB_009290e5;
        cVar2 = '\x01';
      }
      puVar3 = puVar3 + 1;
    } while (puVar3 != puVar1);
  }
  return cVar2;
}

// FUN_00929100 @ 0x00929100 (SporeApp(V2).c:827338) [vcall_this]
int FUN_00929100(void *this, int param_1, uint param_2)
{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int local_4;
  
  if (*(int *)this == *(int *)((int)this + 4)) {
    return -1;
  }
  local_4 = 0;
  while ((0x40000000 < param_2 || (0x40000000 < *(int *)((int)this + 0x18) + param_2))) {
    uVar5 = 0x40000000 - *(int *)((int)this + 0x18);
    if (uVar5 != 0) {
      uVar1 = (**(code **)(**(int **)(*(int *)this + *(int *)((int)this + 0x14) * 4) + 0x30))
                        ((void *)(*(int *)(*(int *)this + *(int *)((int)this + 0x14) * 4)), param_1,uVar5);
      if (uVar1 == 0xffffffff) {
        piVar4 = *(int **)(*(int *)this + *(int *)((int)this + 0x14) * 4);
        goto LAB_009291d2;
      }
      *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + uVar1;
      local_4 = local_4 + uVar1;
      param_2 = param_2 - uVar1;
      param_1 = param_1 + uVar1;
      if (uVar1 < uVar5) {
        return local_4;
      }
    }
    if (*(int *)this + 4 + *(int *)((int)this + 0x14) * 4 == *(int *)((int)this + 4)) {
      return local_4;
    }
    iVar2 = *(int *)((int)this + 0x14) + 1;
    *(int *)((int)this + 0x14) = iVar2;
    *(undefined4 *)((int)this + 0x18) = 0;
    (**(code **)(**(int **)(*(int *)this + iVar2 * 4) + 0x28))((void *)(*(int *)(*(int *)this + iVar2 * 4)), 0,0);
  }
  iVar2 = (**(code **)(**(int **)(*(int *)this + *(int *)((int)this + 0x14) * 4) + 0x30))
                    ((void *)(*(int *)(*(int *)this + *(int *)((int)this + 0x14) * 4)), param_1,param_2);
  if (iVar2 != -1) {
    *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + iVar2;
    return iVar2 + local_4;
  }
  piVar4 = *(int **)(*(int *)this + *(int *)((int)this + 0x14) * 4);
LAB_009291d2: ;
  uVar3 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
  *(undefined4 *)((int)this + 0x444) = uVar3;
  uVar3 = (**(code **)(**(int **)(*(int *)this + *(int *)((int)this + 0x14) * 4) + 0x24))((void *)(*(int *)(*(int *)this + *(int *)((int)this + 0x14) * 4)), 0);
  *(undefined4 *)((int)this + 0x18) = uVar3;
  return -1;
}

// FUN_00929220 @ 0x00929220 (SporeApp(V2).c:827394)
undefined4 * FUN_00929220(void *this, LPCWSTR param_1)
{
  LPCWSTR pWVar1;
  
  pWVar1 = param_1;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x430) = 0;
  *(undefined4 *)((int)this + 0x434) = 0;
  *(undefined4 *)((int)this + 0x438) = 0;
  *(undefined4 *)((int)this + 0x43c) = 0;
  *(undefined4 *)((int)this + 0x440) = 0;
  *(undefined4 *)((int)this + 0x444) = 0;
  if (param_1 != (LPCWSTR)0x0) {
    param_1 = (LPCWSTR)0x104;
    FUN_0093c950(pWVar1,0xffffffff,8,(LPWSTR)((int)this + 0x1c),(uint *)&param_1,0x10);
    *(undefined2 *)((int)this + 0x222) = 0;
    FUN_00928e20((int)this);
  }
  return this;
}

// FUN_00929290 @ 0x00929290 (SporeApp(V2).c:827420) [regvars, vcall_this]
undefined4 FUN_00929290(int *param_1)
{
  int *piVar1;
  void *_Src;
  void *_Dst;
  void *in_EAX;
  int *piVar2;
  
  piVar1 = (int *)param_1[1];
  piVar2 = (int *)*param_1;
  if (piVar2 != piVar1) {
    for (; piVar2 != piVar1; piVar2 = piVar2 + 1) {
      (**(code **)(*(int *)*piVar2 + 0x18))((void *)(*piVar2));
      if ((undefined4 *)*piVar2 != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)*piVar2)((void *)(*piVar2), 1);
      }
    }
    _Src = (void *)param_1[1];
    _Dst = (void *)*param_1;
    in_EAX = memcpy(_Dst,_Src,0);
    param_1[1] = param_1[1] + ((int)_Src - (int)_Dst >> 2) * -4;
    param_1[0x10d] = 0;
    param_1[0x10e] = 0;
    param_1[0x10f] = 0;
    param_1[0x110] = 0;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00929310 @ 0x00929310 (SporeApp(V2).c:827452) [frame, vcall_this]
int FUN_00929310(int *param_1)
{
  GHIDRA_FRAME(0x210);
  undefined4 *puVar1;
  uint uVar2;
  uint3 uVar5;
  void *this;
  undefined4 uVar3;
  int iVar4;
#define local_20c GHIDRA_FVAR(undefined4 *, 0x20c)
#define local_208 GHIDRA_FARR(wchar_t, [260], 0x208)
  
  uVar2 = param_1[1] - *param_1 >> 2;
  uVar5 = (uint3)(param_1[1] - *param_1 >> 10);
  if (uVar2 == 0) {
    param_1[0x111] = -2;
    return (uint)uVar5 << 8;
  }
  if (0x3e6 < uVar2) {
    param_1[0x111] = -0x3021fff7;
    return (uint)uVar5 << 8;
  }
  if ((*(byte *)(param_1 + 0x10d) & 2) == 0) {
    param_1[0x111] = -0x3021fffa;
    return (uint)uVar5 << 8;
  }
  FUN_00928f00(param_1,local_208,0x104,uVar2);
  this = (void *)DoAllocateBuckets_e68c90(0x22c,"BigFileStream",0);
  if (this == (void *)0x0) {
    local_20c = (undefined4 *)0x0;
  }
  else {
    local_20c = sym_0FileStream(this,local_208);
  }
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 < (undefined4 *)param_1[2]) {
    param_1[1] = (int)(puVar1 + 1);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_20c;
    }
  }
  else {
    SP_SimpleVector_DoInsertValue(param_1,puVar1,&local_20c);
  }
  (**(code **)(**(int **)(param_1[1] + -4) + 4))((void *)(*(int *)(param_1[1] + -4)));
  uVar3 = (**(code **)(**(int **)(param_1[1] + -4) + 0x4c))
                    ((void *)(*(int *)(param_1[1] + -4)), param_1[0x10d],2,param_1[0x10f],param_1[0x110]);
  if ((char)uVar3 == '\0') {
    iVar4 = (**(code **)(**(int **)(param_1[1] + -4) + 0x14))((void *)(*(int *)(param_1[1] + -4)));
    param_1[0x111] = iVar4;
    uVar2 = (**(code **)(**(int **)(param_1[1] + -4) + 8))((void *)(*(int *)(param_1[1] + -4)));
    param_1[1] = param_1[1] + -4;
    return uVar2 & 0xffffff00;
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef local_20c
#undef local_208

// FUN_00929450 @ 0x00929450 (SporeApp(V2).c:827511)
void FUN_00929450(int *param_1)
{
  int iVar1;
  
  FUN_00929290(param_1);
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00929470 @ 0x00929470 (SporeApp(V2).c:827526) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint FUN_00929470_ghidra(void *this, uint param_1, uint param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x210);
  extern uint LAB_0092953e();
  extern uint LAB_00929622();
  extern uint LAB_00929781();
  undefined4 stack0xfffffde4;
  undefined4 stack0xfffffde8;
  LPCWSTR pWVar1;
  WCHAR WVar2;
  undefined4 *puVar3;
  char cVar4;
  LPCWSTR pWVar5;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  undefined4 uVar9;
  int iVar10;
  uint unaff_EDI;
#define local_20c GHIDRA_FVAR(undefined4 *, 0x20c)
#define local_208 GHIDRA_FARR(wchar_t, [254], 0x208)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (!((*(int *)this != *(int *)((int)this + 4)) || (param_1 == 0))) {
    if (param_2 == 6) {
      param_2 = ((param_1 & 2) != 0) + 3;
    }
    pWVar1 = (LPCWSTR)((int)this + 0x1c);
    uVar6 = param_1;
    if (*(short *)((int)this + 0x1c) == 0) {
  LAB_00929781: ;
      *(undefined4 *)((int)this + 0x444) = 0xcfde0003;
      return uVar6 & 0xffffff00;
    }
    pWVar5 = pWVar1;
    do {
      WVar2 = *pWVar5;
      pWVar5 = pWVar5 + 1;
    } while (WVar2 != L'\0');
    uVar6 = (int)pWVar5 - ((int)this + 0x1e) >> 1;
    if (0xfe < uVar6) goto LAB_00929781;
    uVar6 = FUN_00931fa0(pWVar1);
    if ((char)uVar6 == '\0') {
  LAB_0092953e: ;
      if ((param_2 == 3) || (param_2 == 5)) {
        *(undefined4 *)((int)this + 0x444) = 0xcfde0004;
        return param_2 & 0xffffff00;
      }
    }
    else {
      iVar10 = 1;
      uVar6 = 1;
      while( true ) {
        FUN_00928f00(this,local_208,0x104,uVar6);
        uVar7 = FUN_00931fa0(local_208);
        if ((char)uVar7 == '\0') break;
        iVar10 = iVar10 + 1;
        uVar7 = FUN_00932060(local_208);
        if ((uVar7 != 0x40000000) || (uVar6 = uVar6 + 1, 0x3e6 < uVar6)) break;
      }
      if (iVar10 == 0) goto LAB_0092953e;
      if (param_2 == 1) {
        *(undefined4 *)((int)this + 0x444) = 0xcfde000a;
        return uVar7 & 0xffffff00;
      }
    }
    pvVar8 = (void *)DoAllocateBuckets_e68c90(0x22c,"BigFileStream",0);
    if (pvVar8 == (void *)0x0) {
      local_20c = (undefined4 *)0x0;
    }
    else {
      local_20c = sym_0FileStream(pvVar8,pWVar1);
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    if (puVar3 < *(undefined4 **)((int)this + 8)) {
      *(undefined4 **)((int)this + 4) = puVar3 + 1;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = local_20c;
      }
    }
    else {
      SP_SimpleVector_DoInsertValue(this,puVar3,&local_20c);
    }
    (**(code **)(**(int **)(*(int *)((int)this + 4) + -4) + 4))((void *)(*(int *)(*(int *)((int)this + 4) + -4)));
    cVar4 = (**(code **)(**(int **)(*(int *)((int)this + 4) + -4) + 0x4c))
                      ((void *)(*(int *)(*(int *)((int)this + 4) + -4)), param_1,param_2,param_3,param_4);
    if (cVar4 == '\0') {
  LAB_00929622: ;
      uVar9 = (**(code **)(**(int **)(*(int *)((int)this + 4) + -4) + 0x14))((void *)(*(int *)(*(int *)((int)this + 4) + -4)));
      *(undefined4 *)((int)this + 0x444) = uVar9;
      uVar6 = FUN_00929290(this);
      return uVar6 & 0xffffff00;
    }
    if ((param_2 == 2) || (param_2 == 5)) {
      uVar6 = 1;
      if (1 < unaff_EDI) {
        do {
          FUN_00928f00(this,(wchar_t *)&stack0xfffffde8,0x104,uVar6);
          FUN_00931fd0((LPCWSTR)&stack0xfffffde8);
          uVar6 = uVar6 + 1;
        } while (uVar6 < unaff_EDI);
      }
    }
    else {
      uVar6 = 1;
      if (1 < unaff_EDI) {
        do {
          FUN_00928f00(this,(wchar_t *)&stack0xfffffde8,0x104,uVar6);
          pvVar8 = (void *)DoAllocateBuckets_e68c90(0x22c,"BigFileStream",0);
          if (pvVar8 != (void *)0x0) {
            sym_0FileStream(pvVar8,(wchar_t *)&stack0xfffffde8);
          }
          FUN_00997b10(this,(undefined4 *)&stack0xfffffde4);
          (**(code **)(**(int **)(*(int *)((int)this + 4) + -4) + 4))((void *)(*(int *)(*(int *)((int)this + 4) + -4)));
          cVar4 = (**(code **)(**(int **)(*(int *)((int)this + 4) + -4) + 0x4c))
                            ((void *)(*(int *)(*(int *)((int)this + 4) + -4)), uStack_c,3,param_3,param_4);
          if (cVar4 == '\0') goto LAB_00929622;
          uVar6 = uVar6 + 1;
        } while (uVar6 < unaff_EDI);
      }
    }
    *(undefined4 *)((int)this + 0x434) = uStack_c;
    *(undefined4 *)((int)this + 0x438) = uStack_8;
    *(int *)((int)this + 0x43c) = param_3;
    *(int *)((int)this + 0x440) = param_4;
    *(undefined4 *)((int)this + 0x444) = 0;
    *(undefined4 *)((int)this + 0x14) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
  }
  return (uint)(*(int *)this != *(int *)((int)this + 4));
}
#undef local_20c
#undef local_208
#undef uStack_c
#undef uStack_8

// FUN_009297a0 @ 0x009297a0 (SporeApp(V2).c:827656) [code_label, regvars, vcall_this]
uint FUN_009297a0(void *this, uint param_1, int param_2)
{
  extern uint LAB_009298be();
  char cVar1;
  uint in_EAX;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  if (*(int *)this == *(int *)((int)this + 4)) {
    return in_EAX & 0xffffff00;
  }
  if (param_1 == 0 && param_2 == 0) {
    uVar4 = 1;
    uVar5 = 0;
  }
  else {
    uVar4 = param_1 + 0x3fffffff >> 0x1e | (param_2 + (uint)(0xc0000000 < param_1)) * 4;
    uVar5 = (param_1 - 1 & 0x3fffffff) + 1;
  }
  uVar6 = *(int *)((int)this + 4) - *(int *)this >> 2;
  if (uVar4 < uVar6) {
    do {
      uVar7 = uVar6;
      iVar2 = FUN_00929000(this);
      if ((char)iVar2 == '\0') {
        uVar4 = (**(code **)(**(int **)(*(int *)this + *(int *)((int)this + 0x14) * 4) + 0x24))((void *)(*(int *)(*(int *)this + *(int *)((int)this + 0x14) * 4)), 0);
        *(uint *)((int)this + 0x18) = uVar4;
        return uVar4 & 0xffffff00;
      }
      uVar6 = uVar7 - 1;
    } while (uVar4 < uVar6);
    if (uVar6 <= *(uint *)((int)this + 0x14)) {
      *(uint *)((int)this + 0x14) = uVar7 - 2;
      *(undefined4 *)((int)this + 0x18) = 0x40000000;
    }
  }
  else {
    for (; uVar6 < uVar4; uVar6 = uVar6 + 1) {
      cVar1 = (**(code **)(**(int **)(*(int *)this + -4 + uVar6 * 4) + 0x20))((void *)(*(int *)(*(int *)this + -4 + uVar6 * 4)), 0x40000000);
      if (cVar1 == '\0') {
        uVar3 = (**(code **)(**(int **)(*(int *)this + -4 + uVar6 * 4) + 0x14))((void *)(*(int *)(*(int *)this + -4 + uVar6 * 4)));
        *(undefined4 *)((int)this + 0x444) = uVar3;
LAB_009298be: ;
        uVar4 = FUN_009290a0(this);
        return uVar4 & 0xffffff00;
      }
      uVar3 = FUN_00929310(this);
      if ((char)uVar3 == '\0') goto LAB_009298be;
    }
  }
  cVar1 = (**(code **)(**(int **)(*(int *)this + -4 + uVar6 * 4) + 0x20))((void *)(*(int *)(*(int *)this + -4 + uVar6 * 4)), uVar5);
  if (cVar1 != '\0') {
    if (uVar5 < *(uint *)((int)this + 0x18)) {
      *(uint *)((int)this + 0x18) = uVar5;
    }
    uVar3 = (**(code **)(**(int **)(*(int *)this + *(int *)((int)this + 0x14) * 4) + 0x24))((void *)(*(int *)(*(int *)this + *(int *)((int)this + 0x14) * 4)), 0);
    *(undefined4 *)((int)this + 0x18) = uVar3;
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  uVar3 = (**(code **)(**(int **)(*(int *)this + -4 + uVar6 * 4) + 0x14))((void *)(*(int *)(*(int *)this + -4 + uVar6 * 4)));
  *(undefined4 *)((int)this + 0x444) = uVar3;
  uVar4 = (**(code **)(**(int **)(*(int *)this + *(int *)((int)this + 0x14) * 4) + 0x24))((void *)(*(int *)(*(int *)this + *(int *)((int)this + 0x14) * 4)), 0);
  *(uint *)((int)this + 0x18) = uVar4;
  return uVar4 & 0xffffff00;
}

// FUN_00929900 @ 0x00929900 (SporeApp(V2).c:827728) [code_label, regvars, vcall_this]
uint FUN_00929900(void *this, uint param_1, int param_2, int param_3)
{
  extern uint LAB_00929a26();
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  uint in_EAX;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  
  lVar2 = CONCAT44(param_2,param_1);
  iVar9 = *(int *)((int)this + 4);
  if (*(int *)this == iVar9) {
    return in_EAX & 0xffffff00;
  }
  lVar1 = (ulonglong)((iVar9 - *(int *)this >> 2) - 1) * 0x40000000;
  uVar4 = (uint)lVar1;
  uVar5 = (**(code **)(**(int **)(iVar9 + -4) + 0x1c))((void *)(*(int *)(iVar9 + -4)));
  uVar6 = uVar5 + uVar4;
  if (param_3 != 0) {
    if (param_3 == 2) {
      lVar2 = CONCAT44((int)((ulonglong)lVar1 >> 0x20) + (uint)CARRY4(uVar5,uVar4) + param_2 +
                       (uint)CARRY4(uVar6,param_1),uVar6 + param_1);
    }
    else {
      if (*(int *)this == *(int *)((int)this + 4)) {
        lVar1 = 0;
      }
      else {
        lVar1 = (ulonglong)*(uint *)((int)this + 0x14) * 0x40000000 +
                (ulonglong)*(uint *)((int)this + 0x18);
      }
      lVar2 = lVar1 + lVar2;
    }
  }
  if ((lVar2 < 0) || (lVar2 == 0)) {
    uVar4 = 0;
    iVar9 = 0;
  }
  else {
    uVar4 = (int)lVar2 - 1U >> 0x1e | (int)((ulonglong)(lVar2 + -1) >> 0x20) * 4;
    iVar9 = ((uint)(lVar2 + -1) & 0x3fffffff) + 1;
  }
  iVar7 = *(int *)((int)this + 4) - *(int *)this;
  while ((uint)(iVar7 >> 2) <= uVar4) {
    iVar7 = (*(int *)((int)this + 4) - *(int *)this >> 2) + -1;
    *(int *)((int)this + 0x14) = iVar7;
    cVar3 = (**(code **)(**(int **)(*(int *)this + iVar7 * 4) + 0x28))((void *)(*(int *)(*(int *)this + iVar7 * 4)), 0x40000000,0);
    if ((cVar3 == '\0') ||
       (cVar3 = (**(code **)(**(int **)(*(int *)this + *(int *)((int)this + 0x14) * 4) + 0x38))((void *)(*(int *)(*(int *)this + *(int *)((int)this + 0x14) * 4)), 0,0)
       , cVar3 == '\0')) goto LAB_00929a26;
    FUN_00929310(this);
    iVar7 = *(int *)((int)this + 4) - *(int *)this;
  }
  *(uint *)((int)this + 0x14) = uVar4;
  *(int *)((int)this + 0x18) = iVar9;
  uVar8 = (**(code **)(**(int **)(*(int *)this + uVar4 * 4) + 0x28))((void *)(*(int *)(*(int *)this + uVar4 * 4)), iVar9,0);
  if ((char)uVar8 != '\0') {
    return CONCAT31((int3)((uint)uVar8 >> 8),1);
  }
LAB_00929a26: ;
  uVar8 = (**(code **)(**(int **)(*(int *)this + *(int *)((int)this + 0x14) * 4) + 0x14))((void *)(*(int *)(*(int *)this + *(int *)((int)this + 0x14) * 4)));
  *(undefined4 *)((int)this + 0x444) = uVar8;
  uVar4 = (**(code **)(**(int **)(*(int *)this + *(int *)((int)this + 0x14) * 4) + 0x24))((void *)(*(int *)(*(int *)this + *(int *)((int)this + 0x14) * 4)), 0);
  *(uint *)((int)this + 0x18) = uVar4;
  return uVar4 & 0xffffff00;
}

// FUN_00929a70 @ 0x00929a70 (SporeApp(V2).c:827802) [vcall_this]
int FUN_00929a70(void *this, int param_1, uint param_2)
{
  char cVar1;
  uint3 uVar4;
  undefined4 uVar2;
  uint uVar3;
  int iVar5;
  
  uVar4 = (uint3)((uint)*(int *)this >> 8);
  if (*(int *)this == *(int *)((int)this + 4)) {
    *(undefined4 *)((int)this + 0x444) = 0xfffffffe;
    return (uint)uVar4 << 8;
  }
  if ((*(byte *)((int)this + 0x434) & 2) != 0) {
    while( true ) {
      if ((param_2 < 0x40000001) && (*(int *)((int)this + 0x18) + param_2 < 0x40000001)) {
        uVar2 = (**(code **)(**(int **)(*(int *)this + *(int *)((int)this + 0x14) * 4) + 0x38))
                          ((void *)(*(int *)(*(int *)this + *(int *)((int)this + 0x14) * 4)), param_1,param_2);
        if ((char)uVar2 != '\0') {
          *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + param_2;
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        uVar2 = (**(code **)(**(int **)(*(int *)this + *(int *)((int)this + 0x14) * 4) + 0x14))((void *)(*(int *)(*(int *)this + *(int *)((int)this + 0x14) * 4)));
        *(undefined4 *)((int)this + 0x444) = uVar2;
        uVar3 = FUN_009290a0(this);
        return uVar3 & 0xffffff00;
      }
      iVar5 = 0x40000000 - *(int *)((int)this + 0x18);
      if (iVar5 != 0) {
        cVar1 = (**(code **)(**(int **)(*(int *)this + *(int *)((int)this + 0x14) * 4) + 0x38))
                          ((void *)(*(int *)(*(int *)this + *(int *)((int)this + 0x14) * 4)), param_1,iVar5);
        if (cVar1 == '\0') {
          uVar2 = (**(code **)(**(int **)(*(int *)this + *(int *)((int)this + 0x14) * 4) + 0x14))((void *)(*(int *)(*(int *)this + *(int *)((int)this + 0x14) * 4)));
          *(undefined4 *)((int)this + 0x444) = uVar2;
          uVar3 = (**(code **)(**(int **)(*(int *)this + *(int *)((int)this + 0x14) * 4) + 0x24))((void *)(*(int *)(*(int *)this + *(int *)((int)this + 0x14) * 4)), 0)
          ;
          *(uint *)((int)this + 0x18) = uVar3;
          return uVar3 & 0xffffff00;
        }
        *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + iVar5;
        param_1 = param_1 + iVar5;
        param_2 = param_2 - iVar5;
      }
      if ((*(int *)this + 4 + *(int *)((int)this + 0x14) * 4 == *(int *)((int)this + 4)) &&
         (uVar2 = FUN_00929310(this), (char)uVar2 == '\0')) break;
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *(undefined4 *)((int)this + 0x18) = 0;
      (**(code **)(**(int **)(*(int *)this + *(int *)((int)this + 0x14) * 4) + 0x28))((void *)(*(int *)(*(int *)this + *(int *)((int)this + 0x14) * 4)), 0,0);
    }
    uVar3 = (**(code **)(**(int **)(*(int *)this + *(int *)((int)this + 0x14) * 4) + 0x24))((void *)(*(int *)(*(int *)this + *(int *)((int)this + 0x14) * 4)), 0);
    *(uint *)((int)this + 0x18) = uVar3;
    return uVar3 & 0xffffff00;
  }
  *(undefined4 *)((int)this + 0x444) = 0xcfde0006;
  return (uint)uVar4 << 8;
}

// EA_Callback_SetPeriod @ 0x00929bc0 (SporeApp(V2).c:827862)
undefined4 EA_Callback_SetPeriod(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xc) = param_1;
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// FUN_00929bd0 @ 0x00929bd0 (SporeApp(V2).c:827871) [vcall_this]
#undef DAT_01668eec
#define DAT_01668eec (*(undefined4 * *)GIMG(0x1668eec))
undefined4 FUN_00929bd0(void)
{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_01668eec + 4))((void *)(DAT_01668eec), 0);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef DAT_01668eec
#define DAT_01668eec (*(int * *)GIMG(0x1668eec))

// FUN_00929bf0 @ 0x00929bf0 (SporeApp(V2).c:827882)
undefined4 FUN_00929bf0(void *this, int param_1)
{
  LPCRITICAL_SECTION this_00;
  uint uVar1;
  LONG LVar2;
  uint uVar3;
  int *piVar4;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x40);
  FUN_009221b0(this_00,(uint *)&DAT_0143e340);
  uVar1 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 4;
  if (uVar1 != 0) {
    piVar4 = (int *)(*(int *)((int)this + 4) + 8);
    uVar3 = 0;
    while (*piVar4 != param_1) {
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 4;
      if (uVar1 <= uVar3) {
        LVar2 = FUN_00922270(this_00);
        return CONCAT31((int3)((uint)LVar2 >> 8),1);
      }
    }
    *(undefined4 *)(uVar3 * 0x10 + 8 + *(int *)((int)this + 4)) = 0;
  }
  LVar2 = FUN_00922270(this_00);
  return CONCAT31((int3)((uint)LVar2 >> 8),1);
}

// FUN_00929c60 @ 0x00929c60 (SporeApp(V2).c:827913) [regvars, vcall_this]
#undef DAT_01668eec
#undef DAT_01668ef0
#define DAT_01668eec (*(undefined4 * *)GIMG(0x1668eec))
#define DAT_01668ef0 (*(undefined4 * *)GIMG(0x1668ef0))
undefined4 FUN_00929c60(int param_1)
{
  int *piVar1;
  undefined4 in_EAX;
  void *this;
  
  if (*(char *)(param_1 + 0x20) != '\0') {
    this = DAT_01668eec;
    if (*(int *)(param_1 + 4) == 1) {
      this = DAT_01668ef0;
    }
    in_EAX = FUN_00929bf0(this,param_1);
    *(undefined1 *)(param_1 + 0x20) = 0;
    piVar1 = *(int **)(param_1 + 0x1c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef DAT_01668eec
#undef DAT_01668ef0
#define DAT_01668eec (*(int * *)GIMG(0x1668eec))
#define DAT_01668ef0 (*(undefined * *)GIMG(0x1668ef0))

// FUN_00929ca0 @ 0x00929ca0 (SporeApp(V2).c:827938) [regvars, vcall_this]
#undef DAT_01668eec
#undef DAT_01668ef0
#undef DAT_01668ef4
#define DAT_01668eec (*(undefined4 * *)GIMG(0x1668eec))
#define DAT_01668ef0 (*(undefined4 * *)GIMG(0x1668ef0))
#define DAT_01668ef4 (*(DWORD * *)GIMG(0x1668ef4))
undefined4 FUN_00929ca0(void)
{
  undefined4 in_EAX;
  
  if (DAT_01668ef4 != 0) {
    if (DAT_01668ef0 != (undefined4 *)0x0) {
      (**(code **)*DAT_01668ef0)((void *)(DAT_01668ef0), 1);
    }
    DAT_01668ef0 = (undefined4 *)0x0;
    if (DAT_01668eec != (undefined4 *)0x0) {
      (**(code **)*DAT_01668eec)((void *)(DAT_01668eec), 1);
    }
    DAT_01668eec = (undefined4 *)0x0;
    LOCK();
    DAT_01668ef8 = 0;
    UNLOCK();
    in_EAX = 0;
    if (DAT_01668ef4 != 0) {
      in_EAX = FUN_00f47380(DAT_01668ef4);
    }
    DAT_01668ef4 = 0;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef DAT_01668eec
#undef DAT_01668ef0
#undef DAT_01668ef4
#define DAT_01668eec (*(int * *)GIMG(0x1668eec))
#define DAT_01668ef0 (*(undefined * *)GIMG(0x1668ef0))
#define DAT_01668ef4 (*(int *)GIMG(0x1668ef4))

// FUN_00929d10 @ 0x00929d10 (SporeApp(V2).c:827966) [vcall_this]
#undef DAT_01668eec
#undef DAT_01668ef0
#define DAT_01668eec (*(undefined4 * *)GIMG(0x1668eec))
#define DAT_01668ef0 (*(undefined4 * *)GIMG(0x1668ef0))
void FUN_00929d10(int param_1)
{
  int *piVar1;
  void *this;
  
  if (*(char *)(param_1 + 0x20) != '\0') {
    this = DAT_01668eec;
    if (*(int *)(param_1 + 4) == 1) {
      this = DAT_01668ef0;
    }
    FUN_00929bf0(this,param_1);
    *(undefined1 *)(param_1 + 0x20) = 0;
    piVar1 = *(int **)(param_1 + 0x1c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
                    // WARNING: Could not recover jumptable at 0x00929d4a. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}
#undef DAT_01668eec
#undef DAT_01668ef0
#define DAT_01668eec (*(int * *)GIMG(0x1668eec))
#define DAT_01668ef0 (*(undefined * *)GIMG(0x1668ef0))

// FUN_00929d50 @ 0x00929d50 (SporeApp(V2).c:827993) [ci_lift, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_01668eec
#undef DAT_01668ef0
#define DAT_01668eec (*(undefined4 * *)GIMG(0x1668eec))
#define DAT_01668ef0 (*(undefined4 * *)GIMG(0x1668ef0))
undefined4 FUN_00929d50_ghidra(undefined4 *param_1)
{
  int *piVar1;
  void *this;
  
  *param_1 = &PTR_FUN_013fcab8;
  if (*(char *)(param_1 + 8) != '\0') {
    this = DAT_01668eec;
    if (param_1[1] == 1) {
      this = DAT_01668ef0;
    }
    FUN_00929bf0(this,(int)param_1);
    *(undefined1 *)(param_1 + 8) = 0;
    piVar1 = (int *)param_1[7];
    if (piVar1 != (int *)0x0) {
      param_1[7] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[7] != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00929d9c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)param_1[7] + 4))();
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01668eec
#undef DAT_01668ef0
#define DAT_01668eec (*(int * *)GIMG(0x1668eec))
#define DAT_01668ef0 (*(undefined * *)GIMG(0x1668ef0))

// FUN_00929da0 @ 0x00929da0 (SporeApp(V2).c:828024) [vcall_this]
undefined4 FUN_00929da0(void *this, int param_1, undefined4 param_2, int *param_3)
{
  int *piVar1;
  
  if (param_1 == 0) {
    *(code **)((int)this + 0x14) = FUN_00929d10;
    *(void **)((int)this + 0x18) = this;
    param_2 = 0;
  }
  else {
    *(int *)((int)this + 0x14) = param_1;
    *(undefined4 *)((int)this + 0x18) = param_2;
  }
  piVar1 = *(int **)((int)this + 0x1c);
  if (param_3 != piVar1) {
    if (param_3 != (int *)0x0) {
      param_2 = (**(code **)*param_3)((void *)(param_3));
    }
    *(int **)((int)this + 0x1c) = param_3;
    if (piVar1 != (int *)0x0) {
      param_2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}

// EA_Callback_Callback @ 0x00929e00 (SporeApp(V2).c:828053) [vcall_this]
undefined4 * EA_Callback_Callback(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_013fcab8;
  param_1[1] = 2;
  param_1[2] = 0;
  param_1[3] = 1000;
  param_1[4] = 500;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[5] = FUN_00929d10;
  param_1[6] = param_1;
  piVar1 = (int *)param_1[7];
  if (piVar1 != (int *)0x0) {
    param_1[7] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return param_1;
}

// FUN_00929e50 @ 0x00929e50 (SporeApp(V2).c:828077)
undefined4 * FUN_00929e50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00929d50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00929ef0 @ 0x00929ef0 (SporeApp(V2).c:828126)
void FUN_00929ef0(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 4,"EASTL",0);
    }
    do_move_start_1c1e80(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + (*(int *)((int)this + 4) - iVar1 >> 4) * 4;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 4;
  }
  return;
}

// FUN_00929f80 @ 0x00929f80 (SporeApp(V2).c:828154) [frame]
undefined4 * FUN_00929f80(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, uint param_4_)
{
  GHIDRA_FRAME(0x18);
  undefined1 param_4 = (undefined1)param_4_;
#define local_14 GHIDRA_FARR(char, [20], 0x14)
  
  *(undefined ***)this = &PTR_FUN_0143e344;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x18) = param_3;
  *(undefined4 *)((int)this + 0x1c) = param_1;
  *(undefined4 *)((int)this + 0x20) = param_2;
  *(undefined1 *)((int)this + 0x24) = 0;
  *(undefined1 *)((int)this + 0x25) = param_4;
  FUN_00936090((void *)((int)this + 0x28),-1);
  *(undefined4 *)((int)this + 0x2c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  sym_0Mutex((void *)((int)this + 0x40),(char *)0x0,'\x01');
  *(undefined4 *)((int)this + 0x70) = 0;
  FUN_00929ef0((void *)((int)this + 4),0x20);
  FUN_00921e00(local_14,1,(char *)0x0);
  EA_Thread_Mutex_Init((void *)((int)this + 0x40),local_14);
  *(undefined1 *)((int)this + 0x24) = 1;
  return this;
}
#undef local_14

// FUN_0092a020 @ 0x0092a020 (SporeApp(V2).c:828186) [regvars]
#undef DAT_01668eec
#undef DAT_01668ef0
#undef DAT_01668ef4
#define DAT_01668eec (*(undefined4 * *)GIMG(0x1668eec))
#define DAT_01668ef0 (*(undefined4 * *)GIMG(0x1668ef0))
#define DAT_01668ef4 (*(DWORD * *)GIMG(0x1668ef4))
undefined4 FUN_0092a020(void)
{
  undefined4 in_EAX;
  void *pvVar1;
  
  if (DAT_01668ef4 == (DWORD *)0x0) {
    pvVar1 = (void *)DoAllocateBuckets_e68c90(0x18,"CallbackSystem/Stopwatch",0);
    if (pvVar1 == (void *)0x0) {
      DAT_01668ef4 = (DWORD *)0x0;
    }
    else {
      DAT_01668ef4 = FUN_0093a560(pvVar1,4,'\x01');
    }
    pvVar1 = (void *)DoAllocateBuckets_e68c90(0x78,"CallbackSystem/CallbackProcessor",0);
    if (pvVar1 == (void *)0x0) {
      DAT_01668ef0 = (undefined4 *)0x0;
    }
    else {
      DAT_01668ef0 = FUN_00929f80(pvVar1,&DAT_01668ef8,&DAT_01668efc,DAT_01668ef4,1);
    }
    pvVar1 = (void *)DoAllocateBuckets_e68c90(0x78,"CallbackSystem/CallbackProcessor",0);
    if (pvVar1 != (void *)0x0) {
      DAT_01668eec = FUN_00929f80(pvVar1,&DAT_01668ef8,&DAT_01668efc,DAT_01668ef4,0);
      return CONCAT31((int3)((uint)DAT_01668eec >> 8),1);
    }
    DAT_01668eec = (undefined4 *)0x0;
    in_EAX = 0;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef DAT_01668eec
#undef DAT_01668ef0
#undef DAT_01668ef4
#define DAT_01668eec (*(int * *)GIMG(0x1668eec))
#define DAT_01668ef0 (*(undefined * *)GIMG(0x1668ef0))
#define DAT_01668ef4 (*(int *)GIMG(0x1668ef4))

// DoInsertValue_1c2fd0 @ 0x0092a100 (SporeApp(V2).c:828220)
void DoInsertValue_1c2fd0(void *this, undefined4 *param_1, undefined4 *param_2)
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
      goto LAB_0092a1aa;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 << 4,"EASTL",0);
LAB_0092a1aa: ;
  puVar4 = (undefined4 *)do_move_start_1c1e80(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[3] = param_2[3];
  }
  uVar5 = do_move_start_1c1e80(param_1,*(undefined4 **)((int)this + 4),puVar4 + 4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 4;
  *(undefined4 **)this = puVar3;
  return;
}

// FUN_0092a220 @ 0x0092a220 (SporeApp(V2).c:828282) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_01668eec
#undef DAT_01668ef0
#define DAT_01668eec (*(undefined4 * *)GIMG(0x1668eec))
#define DAT_01668ef0 (*(undefined4 * *)GIMG(0x1668ef0))
undefined4 FUN_0092a220_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int **ppiVar6;
  void *this;
  int *piVar7;
  ulonglong uVar8;
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  cVar2 = *(char *)(param_1 + 0x24);
  while( true ) {
    if (cVar2 == '\0') {
      return 0;
    }
    FUN_009221b0((void *)(param_1 + 0x40),(uint *)&DAT_0143e340);
    LOCK();
    **(int **)(param_1 + 0x1c) = **(int **)(param_1 + 0x1c) + 1;
    UNLOCK();
    if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
      piVar5 = *(int **)(param_1 + 0x1c);
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = *piVar5;
      UNLOCK();
      uVar8 = FUN_0093a5e0(*(uint **)(param_1 + 0x18));
      iStack_10 = (int)uVar8;
      piVar5 = *(int **)(param_1 + 0x20);
      LOCK();
      iStack_20 = *piVar5;
      *piVar5 = *piVar5;
      UNLOCK();
      if ((*(char *)(param_1 + 0x25) != '\0') && (*(int *)(param_1 + 0x30) + 1000 < iStack_10)) {
        *(float *)(param_1 + 0x2c) =
             (float)(iStack_10 - *(int *)(param_1 + 0x30)) /
             (float)(iVar1 - *(int *)(param_1 + 0x34));
        *(int *)(param_1 + 0x30) = iStack_10;
        *(int *)(param_1 + 0x34) = iVar1;
      }
      iStack_c = param_1 + 0x38;
      iStack_14 = param_1 + 0x3c;
      puStack_1c = &uStack_24;
      uStack_24 = 0;
      piVar5 = *(int **)(param_1 + 4);
      iStack_18 = iVar1;
      if (*(int **)(param_1 + 4) != *(int **)(param_1 + 8)) {
        do {
          iVar1 = piVar5[2];
          piStack_28 = piVar5 + 4;
          piStack_2c = (int *)0x0;
          if (iVar1 == 0) {
            piVar3 = *(int **)(param_1 + 8);
            piVar7 = piVar5;
            if (piStack_28 < piVar3) {
              do {
                *piVar7 = *piStack_28;
                piVar7[1] = piStack_28[1];
                piVar7[2] = piStack_28[2];
                piVar7[3] = piStack_28[3];
                piStack_28 = piStack_28 + 4;
                piVar7 = piVar7 + 4;
              } while (piStack_28 != piVar3);
            }
            *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -0x10;
            piStack_28 = piVar5;
          }
          else {
            iVar4 = *(int *)(iVar1 + 8);
            if (iVar4 == 0) {
              piStack_2c = &iStack_10;
            }
            else if (iVar4 == 1) {
              piStack_2c = &iStack_18;
            }
            else if (iVar4 == 2) {
              piStack_2c = &iStack_20;
            }
            iVar4 = *piStack_2c;
            if (*piVar5 <= iVar4) {
              if (*(code **)(iVar1 + 0x14) != (code *)0x0) {
                (**(code **)(iVar1 + 0x14))(*(undefined4 *)(iVar1 + 0x18),iVar4,iVar4 - piVar5[1]);
              }
              if (piVar5[2] == iVar1) {
                piVar5[1] = iVar4;
                if ((char)piVar5[3] == '\0') {
                  *piVar5 = *(int *)(iVar1 + 0xc) + iVar4;
                  iVar1 = *(int *)(iVar1 + 0x10);
                  if (iVar1 != 0) {
                    iVar4 = FUN_00a68fb0((void *)(param_1 + 0x28),iVar1 * 2);
                    *piVar5 = *piVar5 + (iVar4 - iVar1);
                  }
                  if (*(char *)(param_1 + 0x25) != '\0') {
                    if (*piVar5 < *(int *)piStack_2c[1]) {
                      *(int *)piStack_2c[1] = *piVar5;
                    }
                  }
                }
                else if (*(char *)(iVar1 + 0x20) != '\0') {
                  this = DAT_01668eec;
                  if (*(int *)(iVar1 + 4) == 1) {
                    this = DAT_01668ef0;
                  }
                  FUN_00929bf0(this,iVar1);
                  *(undefined1 *)(iVar1 + 0x20) = 0;
                  piVar5 = *(int **)(iVar1 + 0x1c);
                  if (piVar5 != (int *)0x0) {
                    *(undefined4 *)(iVar1 + 0x1c) = 0;
                    (**(code **)(*piVar5 + 4))((void *)(piVar5));
                  }
                }
              }
            }
          }
          piVar5 = piStack_28;
        } while (piStack_28 != *(int **)(param_1 + 8));
      }
    }
    FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x40));
    if (*(char *)(param_1 + 0x25) == '\0') break;
    piVar5 = (int *)0x7fffffff;
    if (*(int *)(param_1 + 4) != *(int *)(param_1 + 8)) {
      uVar8 = FUN_0093a5e0(*(uint **)(param_1 + 0x18));
      piStack_28 = (int *)(*(int *)(param_1 + 0x38) - (int)uVar8);
      piStack_2c = (int *)(int)((float)(*(int *)(param_1 + 0x3c) - (int)uVar8) *
                               *(float *)(param_1 + 0x2c));
      ppiVar6 = &piStack_28;
      if ((int)piStack_2c <= (int)piStack_28) {
        ppiVar6 = &piStack_2c;
      }
      piVar5 = *ppiVar6;
      if ((int)piVar5 < 0) {
        piVar5 = (int *)0x0;
      }
      piVar5 = (int *)((int)piVar5 / 2);
    }
    if (*(int *)(param_1 + 0x70) != 0) {
      piStack_28 = piVar5;
      FUN_00921df0((DWORD *)&piStack_28);
    }
    cVar2 = *(char *)(param_1 + 0x24);
  }
  return 0;
}
#undef piStack_2c
#undef piStack_28
#undef uStack_24
#undef iStack_20
#undef puStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef DAT_01668eec
#undef DAT_01668ef0
#define DAT_01668eec (*(int * *)GIMG(0x1668eec))
#define DAT_01668ef0 (*(undefined * *)GIMG(0x1668ef0))

// FUN_0092a4c0 @ 0x0092a4c0 (SporeApp(V2).c:828442) [vcall_this]
#undef DAT_01668eec
#undef DAT_01668ef0
#define DAT_01668eec (*(undefined4 * *)GIMG(0x1668eec))
#define DAT_01668ef0 (*(undefined4 * *)GIMG(0x1668ef0))
void FUN_0092a4c0(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *this;
  int iVar4;
  
  *param_1 = &PTR_FUN_0143e344;
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x10),(uint *)&DAT_0143e340);
  *(undefined1 *)(param_1 + 9) = 0;
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x10));
  if ((int *)param_1[0x1c] != (int *)0x0) {
    FUN_00922d10((int *)param_1[0x1c]);
    FUN_00922940((void *)param_1[0x1c],(uint *)&DAT_0143e340,(undefined4 *)0x0);
    EA_Trace_LogFormatterSimple_AsInterface((undefined4 *)param_1[0x1c]);
    param_1[0x1c] = 0;
  }
  iVar1 = param_1[2];
  for (iVar4 = param_1[1]; iVar4 != iVar1; iVar4 = iVar4 + 0x10) {
    iVar2 = *(int *)(iVar4 + 8);
    if ((iVar2 != 0) && (*(char *)(iVar2 + 0x20) != '\0')) {
      this = DAT_01668eec;
      if (*(int *)(iVar2 + 4) == 1) {
        this = DAT_01668ef0;
      }
      FUN_00929bf0(this,iVar2);
      *(undefined1 *)(iVar2 + 0x20) = 0;
      piVar3 = *(int **)(iVar2 + 0x1c);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(iVar2 + 0x1c) = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
  }
  param_1[2] = param_1[2] + ((int)(param_1[2] - param_1[1]) >> 4) * -0x10;
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x10));
  iVar1 = param_1[1];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_LAB_013fc474;
  return;
}
#undef DAT_01668eec
#undef DAT_01668ef0
#define DAT_01668eec (*(int * *)GIMG(0x1668eec))
#define DAT_01668ef0 (*(undefined * *)GIMG(0x1668ef0))

// FUN_0092a5d0 @ 0x0092a5d0 (SporeApp(V2).c:828490) [ci_lift, code_label, frame]
undefined4 FUN_0092a5d0_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0092a63c();
  extern uint LAB_0092a703();
  extern uint LAB_0092a780();
  LPCRITICAL_SECTION this_00;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  LONG LVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  ulonglong uVar10;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_4 GHIDRA_FVAR(char *, 0x4)
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x40);
  FUN_009221b0(this_00,(uint *)&DAT_0143e340);
  iVar2 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 4;
  iVar9 = -1;
  iVar6 = 0;
  if (iVar2 < 1) {
LAB_0092a63c: ;
    puVar3 = *(undefined4 **)((int)this + 8);
    local_10 = 0;
    if (puVar3 < *(undefined4 **)((int)this + 0xc)) {
      *(undefined4 **)((int)this + 8) = puVar3 + 4;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = local_18;
        puVar3[1] = local_14;
        puVar3[2] = 0;
        puVar3[3] = local_c;
        piVar7 = (int *)(*(int *)((int)this + 8) + -0x10);
        goto LAB_0092a68d;
      }
    }
    else {
      DoInsertValue_1c2fd0((int *)((int)this + 4),puVar3,&local_18);
    }
    piVar7 = (int *)(*(int *)((int)this + 8) + -0x10);
  }
  else {
    iVar1 = *(int *)((int)this + 4);
    piVar7 = (int *)(iVar1 + 8);
    do {
      if (*piVar7 == param_1) {
        if (-1 < iVar6) goto LAB_0092a703;
        break;
      }
      if ((*piVar7 == 0) && (iVar9 < 0)) {
        iVar9 = iVar6;
      }
      iVar6 = iVar6 + 1;
      piVar7 = piVar7 + 4;
    } while (iVar6 < iVar2);
    if (iVar9 < 0) goto LAB_0092a63c;
    piVar7 = (int *)(iVar9 * 0x10 + iVar1);
  }
LAB_0092a68d: ;
  piVar7[2] = param_1;
  *(undefined1 *)(piVar7 + 3) = (undefined1)param_2;
  iVar9 = 0;
  param_2 = 0;
  piVar8 = &param_2;
  if (*(int *)(param_1 + 8) == 0) {
    uVar10 = FUN_0093a5e0(*(uint **)((int)this + 0x18));
    iVar9 = (int)uVar10;
    piVar8 = (int *)((int)this + 0x38);
  }
  else if (*(int *)(param_1 + 8) == 1) {
    piVar8 = *(int **)((int)this + 0x1c);
    LOCK();
    iVar9 = *piVar8;
    *piVar8 = *piVar8;
    UNLOCK();
    piVar8 = (int *)((int)this + 0x3c);
  }
  *piVar7 = *(int *)(param_1 + 0xc) + iVar9;
  piVar7[1] = iVar9;
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar9 = *(int *)(param_1 + 0x10);
    iVar2 = FUN_00a68fb0((void *)((int)this + 0x28),iVar9 * 2);
    *piVar7 = *piVar7 + (iVar2 - iVar9);
  }
  if (*(char *)((int)this + 0x25) != '\0') {
    if (*piVar8 < *piVar7) {
      *piVar8 = *piVar7;
    }
LAB_0092a703: ;
    if (*(char *)((int)this + 0x25) != '\0') {
      if (*(int *)((int)this + 0x70) == 0) {
        puVar3 = FUN_00922bd0();
        *(undefined4 **)((int)this + 0x70) = puVar3;
        FUN_00922900(&local_18);
        local_4 = "CallbackProcessor";
        uVar4 = FUN_00922930();
        FUN_009231a0(*(void **)((int)this + 0x70),this,0,(int)&local_18,uVar4);
        LVar5 = FUN_00922270(this_00);
        return CONCAT31((int3)((uint)LVar5 >> 8),1);
      }
      uVar10 = FUN_0093a5e0(*(uint **)((int)this + 0x18));
      if (((int)(uVar10 >> 0x20) == 0) && ((uint)uVar10 <= *(uint *)((int)this + 0x38))) {
        piVar7 = *(int **)((int)this + 0x1c);
        LOCK();
        iVar9 = *piVar7;
        *piVar7 = *piVar7;
        UNLOCK();
        if (iVar9 <= *(int *)((int)this + 0x3c)) goto LAB_0092a780;
      }
      FUN_00922d10(*(int **)((int)this + 0x70));
    }
  }
LAB_0092a780: ;
  LVar5 = FUN_00922270(this_00);
  return CONCAT31((int3)((uint)LVar5 >> 8),1);
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_0092a7a0 @ 0x0092a7a0 (SporeApp(V2).c:828613) [regvars]
#undef DAT_01668eec
#undef DAT_01668ef0
#define DAT_01668eec (*(undefined4 * *)GIMG(0x1668eec))
#define DAT_01668ef0 (*(undefined4 * *)GIMG(0x1668ef0))
undefined4 FUN_0092a7a0(void *this, int param_1)
{
  undefined4 in_EAX;
  void *this_00;
  
  if (*(char *)((int)this + 0x20) == '\0') {
    this_00 = DAT_01668eec;
    if (*(int *)((int)this + 4) == 1) {
      this_00 = DAT_01668ef0;
    }
    in_EAX = FUN_0092a5d0(this_00,(int)this,param_1);
    *(char *)((int)this + 0x20) = (char)in_EAX;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef DAT_01668eec
#undef DAT_01668ef0
#define DAT_01668eec (*(int * *)GIMG(0x1668eec))
#define DAT_01668ef0 (*(undefined * *)GIMG(0x1668ef0))

// FUN_0092a7d0 @ 0x0092a7d0 (SporeApp(V2).c:828632) [regvars]
#undef DAT_01668eec
#undef DAT_01668ef0
#define DAT_01668eec (*(undefined4 * *)GIMG(0x1668eec))
#define DAT_01668ef0 (*(undefined4 * *)GIMG(0x1668ef0))
undefined4 FUN_0092a7d0(void *this, int param_1)
{
  char cVar1;
  undefined4 in_EAX;
  void *this_00;
  
  if (param_1 != *(int *)((int)this + 4)) {
    cVar1 = *(char *)((int)this + 0x20);
    if (cVar1 != '\0') {
      in_EAX = FUN_00929c60((int)this);
    }
    *(int *)((int)this + 4) = param_1;
    if ((cVar1 != '\0') && (*(char *)((int)this + 0x20) == '\0')) {
      this_00 = DAT_01668eec;
      if (param_1 == 1) {
        this_00 = DAT_01668ef0;
      }
      in_EAX = FUN_0092a5d0(this_00,(int)this,0);
      *(char *)((int)this + 0x20) = (char)in_EAX;
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef DAT_01668eec
#undef DAT_01668ef0
#define DAT_01668eec (*(int * *)GIMG(0x1668eec))
#define DAT_01668ef0 (*(undefined * *)GIMG(0x1668ef0))

// FUN_0092a820 @ 0x0092a820 (SporeApp(V2).c:828659)
undefined4 * FUN_0092a820(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0092a4c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0092a880 @ 0x0092a880 (SporeApp(V2).c:828671)
undefined1 * FUN_0092a880(undefined1 *param_1)
{
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  sym_0Mutex(param_1 + 0x118,(char *)0x0,'\x01');
  *(undefined4 *)(param_1 + 0x148) = 1000;
  param_1[0x14c] = 1;
  memset(param_1 + 0xc,0,0x108);
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  return param_1;
}

// FUN_0092a8d0 @ 0x0092a8d0 (SporeApp(V2).c:828688) [vcall_this]
uint FUN_0092a8d0(void *this, int param_1, undefined4 *param_2)
{
  LPCRITICAL_SECTION this_00;
  int iVar1;
  int *piVar2;
  uint uVar3;
  LONG LVar4;
  int iVar5;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x118);
  FUN_009221b0(this_00,(uint *)&DAT_0143e3a0);
  iVar1 = *(int *)((int)this + 0xc);
  iVar5 = 0;
  while( true ) {
    if (iVar1 == 0) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 0;
      }
      uVar3 = FUN_00922270(this_00);
      return uVar3 & 0xffffff00;
    }
    if (iVar1 == param_1) break;
    iVar1 = *(int *)((int)this + iVar5 * 8 + 0x14);
    iVar5 = iVar5 + 1;
  }
  if (param_2 != (undefined4 *)0x0) {
    piVar2 = *(int **)((int)this + iVar5 * 8 + 0x10);
    *param_2 = piVar2;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  LVar4 = FUN_00922270(this_00);
  return CONCAT31((int3)((uint)LVar4 >> 8),1);
}

// FUN_0092a940 @ 0x0092a940 (SporeApp(V2).c:828725) [vcall_this]
int FUN_0092a940(void *this, int param_1)
{
  LPCRITICAL_SECTION this_00;
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x118);
  FUN_009221b0(this_00,(uint *)&DAT_0143e3a0);
  iVar6 = 0;
  if (param_1 == -1) {
    piVar3 = (int *)((int)this + 0xc);
    if (*(int *)((int)this + 0xc) != 0) {
      puVar5 = (undefined4 *)((int)this + 0x10);
      do {
        piVar1 = (int *)*puVar5;
        *piVar3 = 0;
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
        iVar6 = iVar6 + 1;
        *puVar5 = 0;
        piVar3 = (int *)((int)this + iVar6 * 8 + 0xc);
        puVar5 = puVar5 + 2;
      } while (*piVar3 != 0);
      FUN_00922270(this_00);
      return iVar6;
    }
  }
  else {
    iVar4 = *(int *)((int)this + 0xc);
    iVar7 = 0;
    if (iVar4 != 0) {
      while (iVar4 != param_1) {
        iVar4 = *(int *)((int)this + iVar7 * 8 + 0x14);
        iVar7 = iVar7 + 1;
        if (iVar4 == 0) {
          FUN_00922270(this_00);
          return 0;
        }
      }
      (**(code **)(**(int **)((int)this + iVar7 * 8 + 0x10) + 8))((void *)(*(int *)((int)this + iVar7 * 8 + 0x10)));
      iVar7 = iVar7 + 1;
      iVar6 = 1;
      if (*(int *)((int)this + iVar7 * 8 + 4) != 0) {
        puVar5 = (undefined4 *)((int)this + iVar7 * 8 + 0x10);
        do {
          uVar2 = *puVar5;
          *(undefined4 *)((int)this + iVar7 * 8 + 4) = *(undefined4 *)((int)this + iVar7 * 8 + 0xc);
          *(undefined4 *)((int)this + iVar7 * 8 + 8) = uVar2;
          iVar7 = iVar7 + 1;
          puVar5 = puVar5 + 2;
        } while (*(int *)((int)this + iVar7 * 8 + 4) != 0);
      }
    }
  }
  FUN_00922270(this_00);
  return iVar6;
}

// FUN_0092aa20 @ 0x0092aa20 (SporeApp(V2).c:828790)
undefined1 FUN_0092aa20(void *this, void *param_1, int param_2)
{
  size_t _Size;
  BOOL BVar1;
  HGLOBAL hMem;
  LPVOID _Dst;
  HANDLE pvVar2;
  
  if ((*(char *)this != '\0') && (*(int *)((int)this + 4) == 0)) {
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + 1;
    BVar1 = OpenClipboard((HWND)0x0);
    if (BVar1 != 0) {
      EmptyClipboard();
      _Size = param_2 * 2;
      hMem = GlobalAlloc(2,_Size + 2);
      if ((hMem != (HGLOBAL)0x0) && (_Dst = GlobalLock(hMem), _Dst != (LPVOID)0x0)) {
        memcpy(_Dst,param_1,_Size);
        *(undefined2 *)(_Size + (int)_Dst) = 0;
        GlobalUnlock(hMem);
        pvVar2 = SetClipboardData(0xd,hMem);
        if (pvVar2 != (HANDLE)0x0) {
          CloseClipboard();
          *(int *)((int)this + 8) = *(int *)((int)this + 8) + -1;
          return 1;
        }
        GlobalFree(hMem);
      }
      CloseClipboard();
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + -1;
  }
  return 0;
}

// FUN_0092aae0 @ 0x0092aae0 (SporeApp(V2).c:828827)
undefined4 * FUN_0092aae0(void *this, short *param_1, int param_2)
{
  short sVar1;
  short *psVar2;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_LAB_0143e3bc;
  *(undefined4 *)((int)this + 4) = 3;
  if (param_1 != (short *)0x0) {
    if (param_2 == -1) {
      param_2 = -1;
      psVar2 = param_1;
      do {
        sVar1 = *psVar2;
        param_2 = param_2 + 1;
        psVar2 = psVar2 + 1;
      } while (sVar1 != 0);
    }
    memcpy((void *)((int)this + 0x10),param_1,param_2 * 2);
    *(undefined1 *)((int)this + param_2 * 2 + 0x10) = 0;
    *(int *)((int)this + 0xc) = param_2 * 2 + 2;
    return this;
  }
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0xc) = 2;
  return this;
}

// FUN_0092ab60 @ 0x0092ab60 (SporeApp(V2).c:828859) [vcall_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
int * FUN_0092ab60(short *param_1, int param_2)
{
  int *piVar1;
  
  piVar1 = FUN_009289f0(DAT_016c8b44,param_2 * 2 + 0x1a,0);
  if (piVar1 != (int *)0x0) {
    piVar1 = FUN_0092aae0(piVar1,param_1,param_2);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    return piVar1;
  }
  return (int *)0x0;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_0092abb0 @ 0x0092abb0 (SporeApp(V2).c:828877) [vcall_this]
undefined4 FUN_0092abb0(void *this, int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  LPCRITICAL_SECTION this_00;
  void *this_01;
  int iVar1;
  uint uVar2;
  void *pvVar3;
  LONG LVar4;
  int *piVar5;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x118);
  FUN_009221b0(this_00,(uint *)&DAT_0143e3a0);
  if (param_2 != '\0') {
    FUN_0092a940(this,-1);
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
    FUN_0092a940(this,iVar1);
    uVar2 = 0;
    piVar5 = (int *)((int)this + 0xc);
    do {
      if (*piVar5 == 0) {
        *(int *)((int)this + uVar2 * 8 + 0xc) = iVar1;
        *(int **)((int)this + uVar2 * 8 + 0x10) = param_1;
        break;
      }
      uVar2 = uVar2 + 1;
      piVar5 = piVar5 + 2;
    } while (uVar2 < 0x20);
    if (uVar2 == 0x20) {
      FUN_0092a940(this,*(int *)((int)this + 0xc));
      *(int *)((int)this + 0x104) = iVar1;
      *(int **)((int)this + 0x108) = param_1;
    }
    if (((*(int *)((int)this + 4) == 1) && (iVar1 == 3)) && (*(int *)((int)this + 8) != 0)) {
      FUN_00922270(this_00);
      this_01 = *(void **)((int)this + 8);
      uVar2 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
      iVar1 = (uVar2 >> 1) - 1;
      pvVar3 = (void *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
      FUN_0092aa20(this_01,pvVar3,iVar1);
      FUN_009221b0(this_00,(uint *)&DAT_0143e3a0);
    }
  }
  LVar4 = FUN_00922270(this_00);
  return CONCAT31((int3)((uint)LVar4 >> 8),1);
}

// FUN_0092ac90 @ 0x0092ac90 (SporeApp(V2).c:828929)
undefined4 FUN_0092ac90(undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(DAT_01668f00 + 0x10);
  *(undefined4 *)(DAT_01668f00 + 0x10) = param_1;
  return uVar1;
}

// FUN_0092acb0 @ 0x0092acb0 (SporeApp(V2).c:828941) [vcall_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
undefined1 FUN_0092acb0(void *param_1, short *param_2, int param_3)
{
  int *piVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  
  uVar3 = 0;
  piVar1 = FUN_009289f0(DAT_016c8b44,param_3 * 2 + 0x1a,0);
  if (piVar1 != (int *)0x0) {
    piVar1 = FUN_0092aae0(piVar1,param_2,param_3);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      uVar2 = FUN_0092abb0(param_1,piVar1,'\x01');
      uVar3 = (undefined1)uVar2;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  return uVar3;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_0092ad10 @ 0x0092ad10 (SporeApp(V2).c:828964) [regvars]
undefined4 FUN_0092ad10(int param_1)
{
  int iVar1;
  undefined4 in_EAX;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    if (*(HWND *)(iVar1 + 0x10) != (HWND)0x0) {
      ChangeClipboardChain(*(HWND *)(iVar1 + 0x10),*(HWND *)(iVar1 + 0x14));
      DestroyWindow(*(HWND *)(iVar1 + 0x10));
    }
    in_EAX = FUN_00f47380(iVar1);
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_0092ad50 @ 0x0092ad50 (SporeApp(V2).c:828984)
undefined4 FUN_0092ad50(int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 uVar1;
  undefined1 *puVar2;
  
  if ((*(int *)(DAT_01668f00 + 0x10) == 0) && (param_1 != '\0')) {
    puVar2 = (undefined1 *)DoAllocateBuckets_e68c90(0x150,"Clipboard",0);
    if (puVar2 != (undefined1 *)0x0) {
      puVar2 = FUN_0092a880(puVar2);
      uVar1 = *(undefined4 *)(DAT_01668f00 + 0x10);
      *(undefined1 **)(DAT_01668f00 + 0x10) = puVar2;
      return uVar1;
    }
    uVar1 = *(undefined4 *)(DAT_01668f00 + 0x10);
    *(undefined4 *)(DAT_01668f00 + 0x10) = 0;
    return uVar1;
  }
  return *(undefined4 *)(DAT_01668f00 + 0x10);
}

// FUN_0092adb0 @ 0x0092adb0 (SporeApp(V2).c:829007)
undefined1 FUN_0092adb0(void *this, undefined4 *param_1)
{
  short *psVar1;
  BOOL BVar2;
  HANDLE hMem;
  short *psVar3;
  SIZE_T SVar4;
  undefined1 uVar5;
  undefined1 local_5;
  
  uVar5 = 0;
  local_5 = 0;
  if ((undefined2 *)*param_1 != (undefined2 *)param_1[1]) {
    *(undefined2 *)*param_1 = 0;
    param_1[1] = *param_1;
  }
  if ((*(char *)this != '\0') && (*(int *)((int)this + 8) == 0)) {
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
    BVar2 = OpenClipboard((HWND)0x0);
    if (BVar2 != 0) {
      BVar2 = IsClipboardFormatAvailable(0xd);
      if (((BVar2 != 0) && (hMem = GetClipboardData(0xd), uVar5 = local_5, hMem != (HANDLE)0x0)) &&
         (psVar3 = GlobalLock(hMem), psVar3 != (short *)0x0)) {
        SVar4 = GlobalSize(hMem);
        FUN_0042e610(param_1,SVar4 >> 1);
        psVar1 = psVar3 + (SVar4 >> 1);
        for (; (psVar3 < psVar1 && (*psVar3 != 0)); psVar3 = psVar3 + 1) {
          FUN_004f6510(param_1,*psVar3);
        }
        GlobalUnlock(hMem);
        local_5 = 1;
        uVar5 = local_5;
      }
      CloseClipboard();
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
  }
  return uVar5;
}

// FUN_0092ae80 @ 0x0092ae80 (SporeApp(V2).c:829050) [frame]
LRESULT FUN_0092ae80(HWND param_1, UINT param_2, HWND param_3, LPARAM param_4)
{
  GHIDRA_FRAME(0x10);
  HWND hWnd;
  char cVar1;
  char *this;
  LRESULT LVar2;
#define local_10 GHIDRA_FVAR(short *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  this = (char *)GetWindowLongA(param_1,-0x15);
  if ((this != (char *)0x0) && (*this != '\0')) {
    if (param_2 == 0x30d) {
      hWnd = *(HWND *)(this + 0x14);
      if (param_3 != hWnd) {
        if (hWnd != (HWND)0x0) {
          SendMessageA(hWnd,0x30d,(WPARAM)param_3,param_4);
        }
        return 0;
      }
      *(LPARAM *)(this + 0x14) = param_4;
      return 0;
    }
    if (param_2 == 0x308) {
      local_10 = (short *)&_Src_01667bac;
      local_c = &_Src_01667bac;
      local_8 = &DAT_01667bae;
      if ((*(int *)(this + 0xc) != 0) && (cVar1 = FUN_0092adb0(this,&local_10), cVar1 != '\0')) {
        *(int *)(this + 4) = *(int *)(this + 4) + 1;
        FUN_0092acb0(*(void **)(this + 0xc),local_10,(int)local_c - (int)local_10 >> 1);
        *(int *)(this + 4) = *(int *)(this + 4) + -1;
      }
      if (*(HWND *)(this + 0x14) != (HWND)0x0) {
        SendMessageA(*(HWND *)(this + 0x14),0x308,(WPARAM)param_3,param_4);
      }
      if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (short *)0x0)) {
        FUN_00f47380((int)local_10);
      }
      return 0;
    }
  }
  LVar2 = DefWindowProcA(param_1,param_2,(WPARAM)param_3,param_4);
  return LVar2;
}
#undef local_10
#undef local_c
#undef local_8

// EA_Clipboard_Win32Clipboard_Win32Clipboard_0a7760 @ 0x0092afb0 (SporeApp(V2).c:829098) [frame]
char * EA_Clipboard_Win32Clipboard_Win32Clipboard_0a7760(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x28);
  HMODULE hInstance;
  HWND pHVar1;
  LPVOID lpParam;
#define local_28 GHIDRA_FVAR(WNDCLASSA, 0x28)
  
  *(undefined1 *)this = 1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0x409;
  GetVersion();
  if (*(char *)this != '\0') {
    local_28.hInstance = (HINSTANCE)0x0;
    local_28.hIcon = (HICON)0x0;
    local_28.hCursor = (HCURSOR)0x0;
    local_28.hbrBackground = (HBRUSH)0x0;
    local_28.lpszMenuName = (LPCSTR)0x0;
    local_28.lpszClassName = (LPCSTR)0x0;
    local_28.style = 0;
    local_28.lpfnWndProc = FUN_0092ae80;
    local_28.cbClsExtra = 0;
    local_28.cbWndExtra = 4;
    local_28.hInstance = GetModuleHandleA((LPCSTR)0x0);
    local_28.hIcon = (HICON)0x0;
    local_28.hCursor = (HCURSOR)0x0;
    local_28.hbrBackground = (HBRUSH)0x0;
    local_28.lpszMenuName = (LPCSTR)0x0;
    local_28.lpszClassName = "EAClipboardClass";
    RegisterClassA(&local_28);
    lpParam = (LPVOID)0x0;
    hInstance = GetModuleHandleA((LPCSTR)0x0);
    pHVar1 = CreateWindowExA(0,"EAClipboardClass","EAClipboard",0,-0x80000000,-0x80000000,
                             -0x80000000,-0x80000000,(HWND)0x0,(HMENU)0x0,hInstance,lpParam);
    *(HWND *)((int)this + 0x10) = pHVar1;
    if (pHVar1 != (HWND)0x0) {
      SetWindowLongA(pHVar1,-0x15,(LONG)this);
      pHVar1 = SetClipboardViewer(*(HWND *)((int)this + 0x10));
      *(HWND *)((int)this + 0x14) = pHVar1;
    }
  }
  return this;
}
#undef local_28

// FUN_0092b0b0 @ 0x0092b0b0 (SporeApp(V2).c:829148) [regvars]
undefined4 FUN_0092b0b0(int param_1)
{
  undefined4 in_EAX;
  void *this;
  char *pcVar1;
  
  if (((*(char *)(param_1 + 0x14c) != '\0') && (*(int *)(param_1 + 8) == 0)) &&
     (*(int *)(param_1 + 4) == 1)) {
    this = (void *)SP_cRegistry_GetCacheType(0x1c);
    if (this != (void *)0x0) {
      pcVar1 = EA_Clipboard_Win32Clipboard_Win32Clipboard_0a7760(this,param_1);
      *(char **)(param_1 + 8) = pcVar1;
      return CONCAT31((int3)((uint)pcVar1 >> 8),1);
    }
    in_EAX = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_0092b0f0 @ 0x0092b0f0 (SporeApp(V2).c:829171)
void FUN_0092b0f0(void *this, int param_1)
{
  LPCRITICAL_SECTION this_00;
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x118);
  FUN_009221b0(this_00,(uint *)&DAT_0143e3a0);
  *(int *)((int)this + 4) = param_1;
  if (*(char *)this != '\0') {
    if (param_1 == 1) {
      FUN_0092b0b0((int)this);
      FUN_00922270(this_00);
      return;
    }
    FUN_0092ad10((int)this);
  }
  FUN_00922270(this_00);
  return;
}

// FUN_0092b140 @ 0x0092b140 (SporeApp(V2).c:829193)
undefined4 FUN_0092b140(char *param_1)
{
  LPCRITICAL_SECTION this;
  void *this_00;
  char *pcVar1;
  LONG LVar2;
  
  this = (LPCRITICAL_SECTION)(param_1 + 0x118);
  FUN_009221b0(this,(uint *)&DAT_0143e3a0);
  if ((((*param_1 == '\0') && (*param_1 = '\x01', param_1[0x14c] != '\0')) &&
      (*(int *)(param_1 + 8) == 0)) && (*(int *)(param_1 + 4) == 1)) {
    this_00 = (void *)SP_cRegistry_GetCacheType(0x1c);
    if (this_00 != (void *)0x0) {
      pcVar1 = EA_Clipboard_Win32Clipboard_Win32Clipboard_0a7760(this_00,param_1);
      *(char **)(param_1 + 8) = pcVar1;
      LVar2 = FUN_00922270(this);
      return CONCAT31((int3)((uint)LVar2 >> 8),1);
    }
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
  }
  LVar2 = FUN_00922270(this);
  return CONCAT31((int3)((uint)LVar2 >> 8),1);
}

// FUN_0092b1b0 @ 0x0092b1b0 (SporeApp(V2).c:829223)
int FUN_0092b1b0(void *this, uint param_1)
{
  if (param_1 < (uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 4)) {
    return param_1 * 0x10 + *(int *)((int)this + 4);
  }
  return (int)this + 0x28;
}

// FUN_0092b1d0 @ 0x0092b1d0 (SporeApp(V2).c:829234)
void FUN_0092b1d0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f8d74;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = &_Src_01667bac;
  param_1[7] = &_Src_01667bac;
  param_1[8] = &DAT_01667bae;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &_Src_01667bac;
  param_1[0xc] = &DAT_01667bae;
  return;
}

// FUN_0092b200 @ 0x0092b200 (SporeApp(V2).c:829252)
uint FUN_0092b200(void *this, wchar_t *param_1, int param_2_, int param_3_, undefined4 *param_4, uint param_5)
{
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  short *psVar5;
  undefined4 *puVar6;
  int iVar7;
  bool bVar8;
  uint local_4;
  
  local_4 = 0xffffffff;
  if ((int)param_5 < 0) {
    param_5 = 0;
  }
  uVar2 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 4;
  uVar1 = local_4;
  if (param_5 < uVar2) {
    iVar7 = param_5 << 4;
    do {
      if (param_3 == '\0') {
        if (param_2 == '\0') {
          psVar5 = FUN_0092cc90(*(short **)(iVar7 + *(int *)((int)this + 4)),(wint_t *)param_1);
          bVar8 = psVar5 == (short *)0x0;
          goto LAB_0092b2c3;
        }
        iVar4 = _wcsicmp(*(wchar_t **)(iVar7 + *(int *)((int)this + 4)),param_1);
        uVar1 = param_5;
        if (iVar4 == 0) break;
      }
      else {
        if (param_2 == '\0') {
          iVar4 = eastl_allocator_find_da5480((void *)(*(int *)((int)this + 4) + iVar7),param_1,0);
          bVar8 = iVar4 == -1;
        }
        else {
          uVar3 = IsTracing((undefined4 *)(*(int *)((int)this + 4) + iVar7),(int *)param_1);
          bVar8 = (char)uVar3 == '\0';
        }
LAB_0092b2c3: ;
        uVar1 = param_5;
        if (!bVar8) break;
      }
      param_5 = param_5 + 1;
      iVar7 = iVar7 + 0x10;
      uVar1 = local_4;
    } while (param_5 < uVar2);
  }
  local_4 = uVar1;
  if (param_4 != (undefined4 *)0x0) {
    if (local_4 == 0xffffffff) {
      if ((undefined2 *)*param_4 != (undefined2 *)param_4[1]) {
        *(undefined2 *)*param_4 = 0;
        param_4[1] = *param_4;
      }
      return 0xffffffff;
    }
    puVar6 = (undefined4 *)(param_5 * 0x10 + *(int *)((int)this + 4));
    FUN_00423650(param_4,(void *)*puVar6,(undefined2 *)puVar6[1]);
  }
  return local_4;
}

// FUN_0092b300 @ 0x0092b300 (SporeApp(V2).c:829320) [partial_var]
uint FUN_0092b300(void *this, ushort *param_1, int param_2_, undefined4 *param_3, undefined *param_4)
{
  char param_2 = (char)param_2_;
  short *psVar1;
  ushort uVar2;
  short sVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  short *psVar10;
  undefined *puVar11;
  undefined *puVar12;
  int iVar13;
  
  if ((param_3 != (undefined4 *)0x0) && ((undefined2 *)*param_3 != (undefined2 *)param_3[1])) {
    *(undefined2 *)*param_3 = 0;
    param_3[1] = *param_3;
  }
  puVar12 = param_4;
  if ((int)param_4 < 0) {
    puVar12 = (undefined *)0x0;
  }
  iVar6 = 0;
  do {
    if ((uint)*param_1 == (int)(char)(&DAT_0143e400)[iVar6]) {
      param_1 = param_1 + 1;
      break;
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 2);
  puVar7 = param_1;
  do {
    uVar2 = *puVar7;
    puVar7 = puVar7 + 1;
  } while (uVar2 != 0);
  iVar6 = (int)puVar7 - (int)(param_1 + 1) >> 1;
  puVar11 = (undefined *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 4);
  if ((iVar6 != 0) &&
     (puVar12 < (undefined *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 4))) {
    if (param_2 == '\0') {
      param_4 = FUN_0092cc90;
    }
    else {
      param_4 = ((code *)wcsstr);
    }
    if (puVar12 < puVar11) {
      iVar13 = (int)puVar12 << 4;
      param_2 = puVar12;
      do {
        iVar4 = *(int *)((int)this + 4);
        puVar7 = *(ushort **)(iVar4 + iVar13);
        if (1 < (uint)(*(int *)(iVar4 + 4 + iVar13) - (int)puVar7 >> 1)) {
          iVar8 = 0;
          do {
            if ((uint)*puVar7 == (int)(char)(&DAT_0143e400)[iVar8]) {
              if (1 < iVar8) break;
              iVar9 = (*(code *)param_4)(puVar7 + 1,param_1);
              iVar8 = *(int *)(iVar4 + iVar13);
              if (iVar9 != iVar8 + 2) break;
              sVar3 = *(short *)(iVar9 + iVar6 * 2);
              psVar1 = (short *)(iVar9 + iVar6 * 2);
              if (sVar3 == 0) {
                if (*psVar1 != 0x3a) {
                  return (uint)param_2;
                }
              }
              else if (sVar3 != 0x3a) break;
              psVar10 = psVar1 + 1;
              if ((psVar10 != (short *)0x0) && (param_3 != (undefined4 *)0x0)) {
                sVar3 = *psVar10;
                iVar6 = ((int *)(iVar4 + iVar13))[1] - iVar8 >> 1;
                psVar5 = psVar10;
                if ((sVar3 == 0x22) && (*(short *)(iVar8 + -2 + iVar6 * 2) == 0x22)) {
                  FUN_00423650(param_3,psVar1 + 2,psVar1 + (iVar6 - ((int)psVar10 - iVar8 >> 1)));
                  return (uint)param_2;
                }
                while (sVar3 != 0) {
                  sVar3 = psVar5[1];
                  psVar5 = psVar5 + 1;
                }
                FUN_00423650(param_3,psVar10,psVar10 + ((int)psVar5 - (int)psVar10 >> 1));
              }
              return (uint)param_2;
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < 2);
        }
        param_2 = param_2 + 1;
        iVar13 = iVar13 + 0x10;
      } while (param_2 < (int)(puVar11));
    }
  }
  return 0xffffffff;
}

// FUN_0092b4d0 @ 0x0092b4d0 (SporeApp(V2).c:829421) [code_label]
void FUN_0092b4d0(int *param_1, void *param_2)
{
  extern uint LAB_0092b58b();
  int iVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_c;
  int local_8;
  
  WString_Erase(param_2,0,0xffffffff);
  local_c = 0;
  uVar7 = param_1[1] - *param_1 >> 4;
  if (uVar7 != 0) {
    local_8 = 0;
    do {
      iVar1 = *param_1;
      bVar2 = false;
      uVar6 = 0;
      uVar5 = *(int *)(local_8 + 4 + iVar1) - *(int *)(local_8 + iVar1) >> 1;
      bVar3 = false;
      if (uVar5 != 0) {
        do {
          if (bVar2) break;
          if (bVar3) goto LAB_0092b58b;
          iVar4 = 0;
          do {
            if ((uint)*(ushort *)(*(int *)(local_8 + iVar1) + uVar6 * 2) ==
                (int)" \t\n\rGetModuleFileNameW"[iVar4]) {
              bVar2 = true;
              goto LAB_0092b56a;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < 4);
          bVar3 = true;
LAB_0092b56a: ;
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar5);
        if (bVar3) {
          if (bVar2) {
            FUN_004f6510(param_2,0x22);
          }
LAB_0092b58b: ;
          FUN_00429580(param_2,*(undefined2 **)(*param_1 + local_8),
                       (undefined2 *)((undefined4 *)(*param_1 + local_8))[1]);
          if (bVar2) {
            FUN_004f6510(param_2,0x22);
          }
          if (local_c + 1 < uVar7) {
            FUN_004f6510(param_2,0x20);
          }
        }
      }
      local_c = local_c + 1;
      local_8 = local_8 + 0x10;
    } while (local_c < uVar7);
  }
  return;
}

// namespace_GetCurrentAppPath @ 0x0092b5f0 (SporeApp(V2).c:829486) [ci_lift, frame, global_type_by_use]
#undef DAT_01668f04
#define DAT_01668f04 (*(code * *)GIMG(0x1668f04))
int namespace_GetCurrentAppPath_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x218);
  short sVar1;
  HMODULE hModule;
  int iVar2;
  short *psVar3;
#define uStack_218 GHIDRA_FVAR(undefined4, 0x218)
#define local_20c GHIDRA_FARR(undefined1, [524], 0x20c)
  
  if (DAT_01668f08 == '\0') {
    hModule = GetModuleHandleW(L"Kernel32.dll");
    if (hModule != (HMODULE)0x0) {
      uStack_218 = (undefined1 *)0x92b61a;
      DAT_01668f04 = GetProcAddress(hModule,"GetModuleFileNameW");
    }
    DAT_01668f08 = '\x01';
  }
  if (DAT_01668f04 != (FARPROC)0x0) {
    uStack_218 = local_20c;
    iVar2 = (*DAT_01668f04)(0);
    if (iVar2 != 0) {
      psVar3 = (short *)&uStack_218;
      sVar1 = (short)uStack_218;
      while (sVar1 != 0) {
        psVar3 = psVar3 + 1;
        sVar1 = *psVar3;
      }
      FUN_00423650(param_1,&uStack_218,
                   (undefined2 *)((int)&uStack_218 + ((int)psVar3 - (int)&uStack_218 >> 1) * 2));
    }
  }
  return param_1[1] - *param_1 >> 1;
}
#undef uStack_218
#undef local_20c
#undef DAT_01668f04
#define DAT_01668f04 (*(FARPROC *)GIMG(0x1668f04))

// FUN_0092b690 @ 0x0092b690 (SporeApp(V2).c:829523)
void FUN_0092b690(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = &_Src_01667bac;
  param_1[7] = &_Src_01667bac;
  param_1[8] = &DAT_01667bae;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &_Src_01667bac;
  param_1[0xc] = &DAT_01667bae;
  *param_1 = &PTR_FUN_013f8d74;
  return;
}

// FUN_0092b6c0 @ 0x0092b6c0 (SporeApp(V2).c:829541)
void * FUN_0092b6c0(int param_1)
{
  if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) {
    FUN_0092b4d0((int *)(param_1 + 4),(void *)(param_1 + 0x18));
  }
  return (void *)(param_1 + 0x18);
}

// FUN_0092b6e0 @ 0x0092b6e0 (SporeApp(V2).c:829552)
undefined4 * FUN_0092b6e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005d7450(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0092b700 @ 0x0092b700 (SporeApp(V2).c:829564)
undefined4 * FUN_0092b700(void *this, undefined4 *param_1)
{
  int iVar1;
  
  if (param_1 + 4 < *(undefined4 **)((int)this + 4)) {
    FUN_0084ab40(param_1 + 4,*(undefined4 **)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x10;
  iVar1 = **(int **)((int)this + 4);
  if ((2 < (int)((*(int **)((int)this + 4))[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return param_1;
}

// FUN_0092b750 @ 0x0092b750 (SporeApp(V2).c:829582)
int FUN_0092b750(void *this, int *param_1, int *param_2)
{
  int *this_00;
  int iVar1;
  
  this_00 = *(int **)((int)this + 4);
  iVar1 = (int)param_1 - *(int *)this >> 4;
  if ((param_1 == this_00) && (this_00 != *(int **)((int)this + 8))) {
    *(int **)((int)this + 4) = this_00 + 4;
    if (this_00 != (int *)0x0) {
      FUN_0056e2d0(this_00,param_2);
      return iVar1 * 0x10 + *(int *)this;
    }
  }
  else {
    FUN_00554c30(this,param_1,param_2);
  }
  return iVar1 * 0x10 + *(int *)this;
}

// FUN_0092b7b0 @ 0x0092b7b0 (SporeApp(V2).c:829605) [frame]
void FUN_0092b7b0(void *this, short *param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  uVar1 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 4;
  if (uVar1 < param_2) {
    param_2 = uVar1;
  }
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  FUN_00579a90(local_10,param_1);
  FUN_0092b750((int *)((int)this + 4),(int *)(param_2 * 0x10 + *(int *)((int)this + 4)),local_10);
  if (*(undefined2 **)((int)this + 0x18) != *(undefined2 **)((int)this + 0x1c)) {
    **(undefined2 **)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)((int)this + 0x18);
  }
  if ((2 < (int)(local_10[2] - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  return;
}
#undef local_10

// FUN_0092b840 @ 0x0092b840 (SporeApp(V2).c:829632) [ci_lift, code_label, frame]
void FUN_0092b840_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0092b95c();
  extern uint LAB_0092b9dd();
  ushort *puVar1;
  ushort *_Dst;
  void *_Src;
  ushort *_Dst_00;
  int *piVar2;
  undefined4 **ppuVar3;
  int iVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  short *psVar9;
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(short *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define local_10 GHIDRA_FVAR(ushort *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_20 = (short *)&_Src_01667bac;
  local_1c = &_Src_01667bac;
  local_10 = (ushort *)0x0;
  local_c = 0;
  local_8 = 0;
  _Src = (void *)*param_1;
  iVar7 = param_1[1] - (int)_Src >> 1;
  local_18 = &DAT_01667bae;
  FUN_00429760(&local_10,iVar7 + 1);
  _Dst_00 = local_10;
  memcpy(local_10,_Src,iVar7 * 2);
  puVar5 = _Dst_00 + iVar7;
  *puVar5 = 0;
  puVar6 = (undefined4 *)*param_2;
  puVar8 = (undefined4 *)param_2[1];
  piVar2 = FUN_0084ab40(puVar8,puVar8,puVar6);
  FUN_0084aad0(piVar2,(int *)param_2[1]);
  param_2[1] = param_2[1] + ((int)puVar8 - (int)puVar6 >> 4) * -0x10;
  iVar7 = (int)puVar5 - (int)_Dst_00;
  puVar6 = param_2;
  while (iVar7 = iVar7 >> 1, param_2 = puVar6, iVar7 != 0) {
    iVar4 = 0;
    while ((uint)_Dst_00[iVar7 + -1] != (int)" \t\n\rGetModuleFileNameW"[iVar4]) {
      iVar4 = iVar4 + 1;
      if (3 < iVar4) goto LAB_0092b95c;
    }
    iVar4 = iVar7 + -1;
    param_1 = (undefined4 *)(iVar7 - iVar4);
    local_24 = (undefined4 *)&DAT_00000001;
    ppuVar3 = &param_1;
    if (param_1 != (undefined4 *)0x0) {
      ppuVar3 = &local_24;
    }
    puVar1 = _Dst_00 + (int)*ppuVar3 + iVar4;
    _Dst = _Dst_00 + iVar4;
    if (_Dst != puVar1) {
      memmove(_Dst,puVar1,((int)puVar5 - (int)puVar1 >> 1) * 2 + 2);
      puVar5 = puVar5 + -((int)puVar1 - (int)_Dst >> 1);
    }
    puVar6 = param_2;
    iVar7 = (int)puVar5 - (int)_Dst_00;
  }
LAB_0092b95c: ;
  iVar7 = (int)puVar5 - (int)_Dst_00;
  puVar8 = param_1;
  while (param_1 = (undefined4 *)(iVar7 >> 1), param_1 != (undefined4 *)0x0) {
    iVar7 = 0;
    while ((uint)*_Dst_00 != (int)" \t\n\rGetModuleFileNameW"[iVar7]) {
      iVar7 = iVar7 + 1;
      if (3 < iVar7) goto LAB_0092b9dd;
    }
    local_24 = (undefined4 *)&DAT_00000001;
    ppuVar3 = &param_1;
    if (param_1 != (undefined4 *)0x0) {
      ppuVar3 = &local_24;
    }
    puVar1 = _Dst_00 + (int)*ppuVar3;
    if (_Dst_00 != puVar1) {
      memmove(_Dst_00,puVar1,((int)puVar5 - (int)puVar1 >> 1) * 2 + 2);
      puVar5 = puVar5 + -((int)puVar1 - (int)_Dst_00 >> 1);
    }
    puVar8 = param_1;
    iVar7 = (int)puVar5 - (int)_Dst_00;
  }
LAB_0092b9dd: ;
  local_24 = (undefined4 *)((int)puVar5 - (int)_Dst_00 >> 1);
  psVar9 = local_20;
  param_1 = puVar8;
  if (local_24 != (undefined4 *)0x0) {
    iVar7 = 0;
    puVar8 = (undefined4 *)0x0;
    param_1 = (undefined4 *)0x0;
    if (local_24 != (undefined4 *)0x0) {
      do {
        iVar4 = 0;
        do {
          puVar6 = param_2;
          if ((uint)_Dst_00[(int)puVar8] == (int)" \t\n\rGetModuleFileNameW"[iVar4]) {
            if (((uint)param_1 & 1) == 0) {
              param_1 = (undefined4 *)0x0;
              FUN_00423650(&local_20,_Dst_00 + iVar7,_Dst_00 + iVar7 + ((int)puVar8 - iVar7));
              if (((*local_20 == 0x22) &&
                  (iVar7 = (int)local_1c - (int)local_20 >> 1, local_20[iVar7 + -1] == 0x22)) &&
                 (WString_Erase(&local_20,iVar7 + -1,1),
                 ((int)local_1c - (int)local_20 & 0xfffffffeU) != 0)) {
                WString_Erase(&local_20,0,1);
              }
              puVar6 = param_2;
              piVar2 = (int *)param_2[1];
              if (piVar2 < (int *)param_2[2]) {
                param_2[1] = piVar2 + 4;
                if (piVar2 != (int *)0x0) {
                  FUN_0056e2d0(piVar2,&local_20);
                }
              }
              else {
                FUN_00554c30(param_2,piVar2,(int *)&local_20);
              }
              puVar5 = _Dst_00 + (int)puVar8 + 1;
              do {
                iVar7 = 0;
                while ((uint)*puVar5 != (int)" \t\n\rGetModuleFileNameW"[iVar7]) {
                  iVar7 = iVar7 + 1;
                  if (3 < iVar7) {
                    iVar7 = (int)puVar8 + 1;
                    goto LAB_0092bb05;
                  }
                }
                puVar8 = (undefined4 *)((int)puVar8 + 1);
                puVar5 = puVar5 + 1;
              } while( true );
            }
            goto LAB_0092bb05;
          }
          iVar4 = iVar4 + 1;
        } while (iVar4 < 4);
        if (_Dst_00[(int)puVar8] == 0x22) {
          param_1 = (undefined4 *)((int)param_1 + 1);
        }
LAB_0092bb05: ;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
      } while (puVar8 < local_24);
    }
    FUN_00423650(&local_20,_Dst_00 + iVar7,_Dst_00 + iVar7 + ((int)puVar8 - iVar7));
    if (((*local_20 == 0x22) &&
        (iVar7 = (int)local_1c - (int)local_20 >> 1, local_20[iVar7 + -1] == 0x22)) &&
       (WString_Erase(&local_20,iVar7 + -1,1), ((int)local_1c - (int)local_20 & 0xfffffffeU) != 0)) {
      WString_Erase(&local_20,0,1);
    }
    psVar9 = local_20;
    piVar2 = (int *)puVar6[1];
    if (piVar2 < (int *)puVar6[2]) {
      puVar6[1] = piVar2 + 4;
      if (piVar2 != (int *)0x0) {
        FUN_0056e2d0(piVar2,&local_20);
      }
    }
    else {
      FUN_00554c30(puVar6,piVar2,(int *)&local_20);
      psVar9 = local_20;
    }
  }
  if ((2 < (int)(local_8 - (int)_Dst_00 & 0xfffffffeU)) && (_Dst_00 != (ushort *)0x0)) {
    FUN_00f47380((int)_Dst_00);
  }
  if ((2 < (int)((int)local_18 - (int)psVar9 & 0xfffffffeU)) && (psVar9 != (short *)0x0)) {
    FUN_00f47380((int)psVar9);
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_0092bbe0 @ 0x0092bbe0 (SporeApp(V2).c:829811) [code_label, frame, reloc_const_scaled]
void FUN_0092bbe0(void *param_1, short *param_2)
{
  GHIDRA_FRAME(0x440);
  extern uint LAB_0092c077();
  short sVar1;
  bool bVar2;
  undefined **ppuVar3;
  short *psVar4;
  undefined *puVar5;
  uint uVar6;
  undefined *puVar7;
  byte *pbVar8;
  int iVar9;
  undefined4 uVar10;
  undefined *puVar11;
  short *psVar12;
  uint uVar13;
  byte *pbVar14;
  undefined2 *puVar15;
#define local_440 GHIDRA_FVAR(byte *, 0x440)
#define local_43c GHIDRA_FVAR(undefined *, 0x43c)
#define local_438 GHIDRA_FVAR(undefined2 *, 0x438)
#define local_430 GHIDRA_FVAR(short *, 0x430)
#define local_42c GHIDRA_FVAR(short *, 0x42c)
#define local_428 GHIDRA_FVAR(undefined2 *, 0x428)
#define local_420 GHIDRA_FVAR(undefined *, 0x420)
#define local_41c GHIDRA_FVAR(undefined *, 0x41c)
#define local_418 GHIDRA_FVAR(undefined2 *, 0x418)
#define local_410 GHIDRA_FVAR(undefined *, 0x410)
#define local_40c GHIDRA_FVAR(undefined2 *, 0x40c)
#define local_408 GHIDRA_FVAR(undefined2 *, 0x408)
#define local_400 GHIDRA_FARR(short, [512], 0x400)
  
  psVar12 = (short *)&_Src_01667bac;
  bVar2 = 0 < (int)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) & 0xfffffff0U);
  local_430 = (short *)&_Src_01667bac;
  local_42c = (short *)&_Src_01667bac;
  local_428 = &DAT_01667bae;
  local_410 = &_Src_01667bac;
  local_40c = (undefined2 *)&_Src_01667bac;
  local_408 = &DAT_01667bae;
  if (bVar2) {
    if (*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 4 == 0) {
      ppuVar3 = (undefined **)((int)param_1 + 0x28);
    }
    else {
      ppuVar3 = *(undefined ***)((int)param_1 + 4);
    }
    if (ppuVar3 != &local_410) {
      FUN_00423650(&local_410,*ppuVar3,(undefined2 *)ppuVar3[1]);
    }
  }
  puVar15 = local_408;
  local_400[0] = 0;
  memset(local_400 + 1,0,0x3fe);
  if (param_2 == (short *)0x0) {
    namespace_GetCurrentAppPath((int *)&local_430);
    psVar4 = local_430;
    do {
      sVar1 = *psVar4;
      *(short *)(((int)local_400 - (int)local_430) + (int)psVar4) = sVar1;
      psVar4 = psVar4 + 1;
      psVar12 = local_430;
    } while (sVar1 != 0);
  }
  else {
    iVar9 = (int)local_400 - (int)param_2;
    do {
      sVar1 = *param_2;
      *(short *)(iVar9 + (int)param_2) = sVar1;
      param_2 = param_2 + 1;
    } while (sVar1 != 0);
  }
  if (bVar2) {
    local_420 = &_Src_01667bac;
    local_41c = &_Src_01667bac;
    local_418 = &DAT_01667bae;
    local_440 = &_Src_01667bac;
    local_43c = &_Src_01667bac;
    local_438 = &DAT_01667bae;
    if (psVar12 == local_42c) {
      psVar12 = local_400;
      sVar1 = local_400[0];
      while (sVar1 != 0) {
        psVar12 = psVar12 + 1;
        sVar1 = *psVar12;
      }
      FUN_00423650(&local_430,local_400,local_400 + ((int)psVar12 - (int)local_400 >> 1));
      psVar12 = local_430;
    }
    FUN_00423650(&local_420,psVar12,local_42c);
    puVar7 = local_41c;
    puVar11 = local_420;
    psVar12 = (short *)&DAT_0143e438;
    do {
      psVar4 = psVar12;
      psVar12 = psVar4 + 1;
    } while (*psVar12 != 0);
    uVar13 = (int)local_41c - (int)local_420 >> 1;
    if ((uVar13 == 0) ||
       (puVar5 = (undefined *)
                 CharTypeStringRFindFirstOf((int)(local_420 + (uVar13 - 1) * 2 + 2),(int)local_420,
                              (short *)&DAT_0143e438,
                              (short *)(&DAT_0143e438 + ((int)(psVar4 + -(int)(((uint)GIMG(0x143e438) - 0x2u) / 2u)) >> 1) * 2)),
       puVar5 == puVar11)) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = (int)(puVar5 + (-2 - (int)puVar11)) >> 1;
    }
    if (uVar6 < uVar13) {
      WString_Erase(&local_420,0,uVar6 + 1);
      puVar11 = local_420;
      puVar7 = local_41c;
    }
    psVar12 = &DAT_013f5ca8;
    do {
      psVar4 = psVar12;
      psVar12 = psVar4 + 1;
    } while (*psVar12 != 0);
    uVar13 = (int)puVar7 - (int)puVar11 >> 1;
    if ((uVar13 == 0) ||
       (puVar7 = (undefined *)
                 CharTypeStringRFindFirstOf((int)(puVar11 + (uVar13 - 1) * 2 + 2),(int)puVar11,&DAT_013f5ca8,
                              &DAT_013f5ca8 + ((int)(psVar4 + -(int)(((uint)GIMG(0x13f5ca8) - 0x2u) / 2u)) >> 1)), puVar7 == puVar11))
    {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = (int)(puVar7 + (-2 - (int)puVar11)) >> 1;
    }
    if (uVar6 < uVar13) {
      WString_Erase(&local_420,uVar6,0xffffffff);
    }
    FUN_005e8e80(&local_420);
    FUN_00423650(&local_440,local_410,local_40c);
    puVar11 = local_43c;
    pbVar14 = local_440;
    psVar12 = (short *)&DAT_0143e438;
    do {
      psVar4 = psVar12;
      psVar12 = psVar4 + 1;
    } while (*psVar12 != 0);
    uVar13 = (int)local_43c - (int)local_440 >> 1;
    if ((uVar13 == 0) ||
       (pbVar8 = (byte *)CharTypeStringRFindFirstOf((int)(local_440 + (uVar13 - 1) * 2 + 2),(int)local_440,
                                      (short *)&DAT_0143e438,
                                      (short *)(&DAT_0143e438 + ((int)(psVar4 + -(int)(((uint)GIMG(0x143e438) - 0x2u) / 2u)) >> 1) * 2
                                               )), pbVar8 == pbVar14)) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = (int)(pbVar8 + (-2 - (int)pbVar14)) >> 1;
    }
    if ((uVar6 < uVar13) &&
       ((((iVar9 = isalpha((uint)*pbVar14), iVar9 != 0 && (*(short *)(pbVar14 + 2) == 0x3a)) ||
         (*(short *)pbVar14 == 0x5c)) || (*(short *)pbVar14 == 0x2f)))) {
      WString_Erase(&local_440,0,uVar6 + 1);
      puVar11 = local_43c;
      pbVar14 = local_440;
    }
    psVar12 = &DAT_013f5ca8;
    do {
      psVar4 = psVar12;
      psVar12 = psVar4 + 1;
    } while (*psVar12 != 0);
    uVar13 = (int)puVar11 - (int)pbVar14 >> 1;
    if ((uVar13 == 0) ||
       (pbVar8 = (byte *)CharTypeStringRFindFirstOf((int)(pbVar14 + (uVar13 - 1) * 2 + 2),(int)pbVar14,
                                      &DAT_013f5ca8,&DAT_013f5ca8 + ((int)(psVar4 + -(int)(((uint)GIMG(0x13f5ca8) - 0x2u) / 2u)) >> 1)
                                     ), pbVar8 == pbVar14)) {
      uVar6 = 0xffffffff;
    }
    else {
      uVar6 = (int)(pbVar8 + (-2 - (int)pbVar14)) >> 1;
    }
    if (uVar6 < uVar13) {
      WString_Erase(&local_440,uVar6,0xffffffff);
      pbVar14 = local_440;
    }
    FUN_005e8e80(&local_440);
    uVar10 = FUN_0087d9a0(&local_420,&local_440);
    if ((char)uVar10 == '\0') {
      bVar2 = false;
    }
    else {
      if (*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 4 != 0) {
        FUN_0092b700((undefined4 *)((int)param_1 + 4),*(undefined4 **)((int)param_1 + 4));
        if (*(undefined2 **)((int)param_1 + 0x18) != *(undefined2 **)((int)param_1 + 0x1c)) {
          **(undefined2 **)((int)param_1 + 0x18) = 0;
          *(undefined4 *)((int)param_1 + 0x1c) = *(undefined4 *)((int)param_1 + 0x18);
        }
      }
      FUN_0092b7b0(param_1,local_430,0);
      bVar2 = true;
    }
    if ((2 < (int)((int)local_438 - (int)pbVar14 & 0xfffffffeU)) && (pbVar14 != (byte *)0x0)) {
      FUN_00f47380((int)pbVar14);
    }
    if ((2 < (int)((int)local_418 - (int)local_420 & 0xfffffffeU)) &&
       (local_420 != (undefined *)0x0)) {
      FUN_00f47380((int)local_420);
    }
    psVar12 = local_430;
    puVar15 = local_408;
    if (bVar2) goto LAB_0092c077;
  }
  psVar12 = local_400;
  sVar1 = local_400[0];
  while (sVar1 != 0) {
    psVar12 = psVar12 + 1;
    sVar1 = *psVar12;
  }
  FUN_00423650(&local_430,local_400,local_400 + ((int)psVar12 - (int)local_400 >> 1));
  psVar12 = local_430;
  if (local_430 != local_42c) {
    FUN_0092b7b0(param_1,local_430,0);
  }
LAB_0092c077: ;
  if ((2 < (int)((int)puVar15 - (int)local_410 & 0xfffffffeU)) && (local_410 != (undefined *)0x0)) {
    FUN_00f47380((int)local_410);
  }
  if ((2 < (int)((int)local_428 - (int)psVar12 & 0xfffffffeU)) && (psVar12 != (short *)0x0)) {
    FUN_00f47380((int)psVar12);
  }
  return;
}
#undef local_440
#undef local_43c
#undef local_438
#undef local_430
#undef local_42c
#undef local_428
#undef local_420
#undef local_41c
#undef local_418
#undef local_410
#undef local_40c
#undef local_408
#undef local_400

// FUN_0092c0c0 @ 0x0092c0c0 (SporeApp(V2).c:830040)
void FUN_0092c0c0(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  
  if (param_1 == (short *)0x0) {
    if (*(undefined2 **)((int)this + 0x18) != *(undefined2 **)((int)this + 0x1c)) {
      **(undefined2 **)((int)this + 0x18) = 0;
      *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)((int)this + 0x18);
    }
    FUN_0092b840((undefined4 *)((int)this + 0x18),(undefined4 *)((int)this + 4));
    return;
  }
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((undefined4 *)((int)this + 0x18),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1))
  ;
  FUN_0092b840((undefined4 *)((int)this + 0x18),(undefined4 *)((int)this + 4));
  return;
}

// FUN_0092c130 @ 0x0092c130 (SporeApp(V2).c:830068)
void FUN_0092c130(void *this, char *param_1)
{
  int *this_00;
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 == (char *)0x0) {
    if (*(undefined2 **)((int)this + 0x18) != *(undefined2 **)((int)this + 0x1c)) {
      **(undefined2 **)((int)this + 0x18) = 0;
      *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)((int)this + 0x18);
    }
  }
  else {
    pcVar2 = param_1;
    do {
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    uVar3 = (int)pcVar2 - (int)(param_1 + 1);
    this_00 = (int *)((int)this + 0x18);
    FUN_00429520(this_00,uVar3);
    uVar4 = 0;
    if (uVar3 != 0) {
      do {
        *(ushort *)(*this_00 + uVar4 * 2) = (ushort)(byte)param_1[uVar4];
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar3);
      FUN_0092b840(this_00,(undefined4 *)((int)this + 4));
      return;
    }
  }
  FUN_0092b840((undefined4 *)((int)this + 0x18),(undefined4 *)((int)this + 4));
  return;
}

// FUN_0092c1b0 @ 0x0092c1b0 (SporeApp(V2).c:830108)
undefined4 * FUN_0092c1b0(void *this, char *param_1)
{
  *(undefined ***)this = &PTR_FUN_013f8d74;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined **)((int)this + 0x18) = &_Src_01667bac;
  *(undefined **)((int)this + 0x1c) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x20) = &DAT_01667bae;
  *(undefined **)((int)this + 0x28) = &_Src_01667bac;
  *(undefined **)((int)this + 0x2c) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x30) = &DAT_01667bae;
  FUN_0092c130(this,param_1);
  *(undefined ***)this = &PTR_FUN_013f8d74;
  FUN_0092bbe0(this,(short *)0x0);
  return this;
}

// FUN_0092c210 @ 0x0092c210 (SporeApp(V2).c:830129)
undefined4 * FUN_0092c210(void *this, short *param_1)
{
  *(undefined ***)this = &PTR_FUN_013f8d74;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined **)((int)this + 0x18) = &_Src_01667bac;
  *(undefined **)((int)this + 0x1c) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x20) = &DAT_01667bae;
  *(undefined **)((int)this + 0x28) = &_Src_01667bac;
  *(undefined **)((int)this + 0x2c) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x30) = &DAT_01667bae;
  FUN_0092c0c0(this,param_1);
  *(undefined ***)this = &PTR_FUN_013f8d74;
  FUN_0092bbe0(this,(short *)0x0);
  return this;
}

// EA_Util_ReadFromBigEndian @ 0x0092c270 (SporeApp(V2).c:830150)
uint EA_Util_ReadFromBigEndian(uint *param_1, int param_2)
{
  uint uVar1;
  
  if (param_2 == 1) {
    return (uint)(byte)*param_1;
  }
  if (param_2 == 4) {
    uVar1 = *param_1;
    return uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
  }
  if (param_2 == 2) {
    return (uint)CONCAT11((char)(short)*param_1,(char)((ushort)(short)*param_1 >> 8));
  }
  if (param_2 == 3) {
    return (uint)CONCAT21(CONCAT11((char)*param_1,*(undefined1 *)((int)param_1 + 1)),
                          *(undefined1 *)((int)param_1 + 2));
  }
  return 0;
}

// EA_Util_WriteToBigEndian @ 0x0092c2d0 (SporeApp(V2).c:830174)
void EA_Util_WriteToBigEndian(uint *param_1, uint param_2, int param_3)
{
  undefined1 uVar1;
  
  if (param_3 == 1) {
    *(undefined1 *)param_1 = (undefined1)param_2;
    return;
  }
  if (param_3 == 4) {
    *param_1 = param_2 >> 0x18 | (param_2 & 0xff0000) >> 8 | (param_2 & 0xff00) << 8 |
               param_2 << 0x18;
    return;
  }
  uVar1 = (undefined1)(param_2 >> 8);
  if (param_3 == 2) {
    *(ushort *)param_1 = CONCAT11((undefined1)param_2,uVar1);
    return;
  }
  if (param_3 == 3) {
    *(char *)param_1 = (char)(param_2 >> 0x10);
    *(undefined1 *)((int)param_1 + 1) = uVar1;
    *(undefined1 *)((int)param_1 + 2) = (undefined1)param_2;
  }
  return;
}

// FUN_0092c340 @ 0x0092c340 (SporeApp(V2).c:830203)
int FUN_0092c340(byte *param_1, undefined4 param_2, byte *param_3)
{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  
  iVar4 = 0;
  if (param_3 != (byte *)0x0) {
    bVar2 = *param_3;
    pbVar6 = param_3 + 2;
    if ((bVar2 & 0x80) == 0) {
      if ((bVar2 & 1) != 0) {
        pbVar6 = param_3 + 5;
      }
      uVar5 = (uint)*pbVar6;
    }
    else {
      if ((bVar2 & 1) != 0) {
        pbVar6 = param_3 + 6;
      }
      bVar2 = *pbVar6;
      pbVar8 = pbVar6 + 1;
      pbVar6 = pbVar6 + 1;
      uVar5 = (uint)CONCAT11(bVar2,*pbVar8);
    }
    iVar4 = (uVar5 * 0x100 + (uint)pbVar6[1]) * 0x100 + (uint)pbVar6[2];
    pbVar6 = pbVar6 + 3;
    pbVar8 = param_1;
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            bVar2 = *pbVar6;
            pbVar7 = pbVar6 + 1;
            if ((char)bVar2 < '\0') break;
            bVar3 = *pbVar7;
            pbVar6 = pbVar6 + 2;
            uVar5 = bVar2 & 3;
            if ((bVar2 & 3) != 0) {
              do {
                uVar5 = uVar5 - 1;
                *pbVar8 = *pbVar6;
                pbVar8 = pbVar8 + 1;
                pbVar6 = pbVar6 + 1;
              } while (uVar5 != 0);
            }
            pbVar7 = pbVar8 + ((bVar2 & 0x60) * -8 - (uint)bVar3) + -1;
            iVar9 = (bVar2 >> 2 & 7) + 2;
            do {
              *pbVar8 = *pbVar7;
              pbVar8 = pbVar8 + 1;
              pbVar7 = pbVar7 + 1;
              bVar11 = iVar9 != 0;
              iVar9 = iVar9 + -1;
            } while (bVar11);
          }
          if ((bVar2 & 0x40) != 0) break;
          param_1 = (byte *)(uint)*pbVar7;
          pbVar1 = pbVar6 + 2;
          pbVar6 = pbVar6 + 3;
          param_3 = (byte *)(uint)*pbVar1;
          for (uVar5 = (uint)(*pbVar7 >> 6); uVar5 != 0; uVar5 = uVar5 - 1) {
            *pbVar8 = *pbVar6;
            pbVar8 = pbVar8 + 1;
            pbVar6 = pbVar6 + 1;
          }
          pbVar7 = pbVar8 + (((uint)param_1 & 0x3f) * -0x100 - (int)param_3) + -1;
          iVar9 = (bVar2 & 0x3f) + 3;
          do {
            *pbVar8 = *pbVar7;
            pbVar8 = pbVar8 + 1;
            pbVar7 = pbVar7 + 1;
            bVar11 = iVar9 != 0;
            iVar9 = iVar9 + -1;
          } while (bVar11);
        }
        if ((bVar2 & 0x20) != 0) break;
        param_1 = (byte *)(uint)*pbVar7;
        uVar10 = (uint)bVar2;
        param_3 = (byte *)(uint)pbVar6[2];
        bVar3 = pbVar6[3];
        pbVar6 = pbVar6 + 4;
        uVar5 = uVar10 & 3;
        if ((bVar2 & 3) != 0) {
          do {
            uVar5 = uVar5 - 1;
            *pbVar8 = *pbVar6;
            pbVar8 = pbVar8 + 1;
            pbVar6 = pbVar6 + 1;
          } while (uVar5 != 0);
        }
        pbVar7 = pbVar8 + (((int)param_1 * -0x100 + (uVar10 & 0x10) * -0x1000) - (int)param_3) + -1;
        iVar9 = (uVar10 & 0xc) * 0x40 + 4 + (uint)bVar3;
        do {
          *pbVar8 = *pbVar7;
          pbVar8 = pbVar8 + 1;
          pbVar7 = pbVar7 + 1;
          bVar11 = iVar9 != 0;
          iVar9 = iVar9 + -1;
        } while (bVar11);
      }
      uVar5 = (bVar2 & 0x1f) * 4 + 4;
      pbVar6 = pbVar7;
      if (0x70 < uVar5) break;
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pbVar8 = *pbVar6;
        pbVar8 = pbVar8 + 1;
        pbVar6 = pbVar6 + 1;
      }
    }
    uVar5 = bVar2 & 3;
    if ((bVar2 & 3) != 0) {
      do {
        uVar5 = uVar5 - 1;
        *pbVar8 = *pbVar7;
        pbVar8 = pbVar8 + 1;
        pbVar7 = pbVar7 + 1;
      } while (uVar5 != 0);
    }
  }
  return iVar4;
}

// FUN_0092c510 @ 0x0092c510 (SporeApp(V2).c:830337) [frame]
int FUN_0092c510(char *param_1, undefined1 *param_2, int param_3, uint param_4, void *param_5, int param_6)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
  char *pcVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  char cVar14;
  uint uVar15;
  char *pcVar16;
  uint uVar17;
  undefined1 *_Src;
  char *pcVar18;
  undefined1 *puVar19;
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
  
  uVar15 = 0;
  local_28 = 0;
  memset(param_5,-1,0x40000);
  uVar5 = param_3 - 4;
  pcVar18 = param_1;
  puVar19 = param_2;
  _Src = param_2;
joined_r0x0092c54a: ;
  do {
    if ((int)uVar5 < 0) {
      uVar5 = uVar15 + 4 + uVar5;
      while (3 < uVar5) {
        uVar15 = uVar5 & 0xfffffffc;
        if (0x70 < (int)uVar15) {
          uVar15 = 0x70;
        }
        uVar5 = uVar5 - uVar15;
        if (param_1 != (char *)0x0) {
          *pcVar18 = (char)(uVar15 >> 2) + -0x21;
          memcpy(pcVar18 + 1,_Src,uVar15);
        }
        _Src = _Src + uVar15;
        pcVar18 = pcVar18 + uVar15 + 1;
      }
      if (param_1 != (char *)0x0) {
        *pcVar18 = (char)uVar5 + -4;
      }
      pcVar18 = pcVar18 + 1;
      if (uVar5 != 0) {
        if (param_1 != (char *)0x0) {
          memcpy(pcVar18,_Src,uVar5);
        }
        pcVar18 = pcVar18 + uVar5;
      }
      return (int)pcVar18 - (int)param_1;
    }
    local_14 = 0;
    local_2c = 2;
    local_1c = 2;
    local_18 = uVar5;
    if (0x403 < (int)uVar5) {
      local_18 = 0x404;
    }
    uVar6 = (uint)CONCAT11(*puVar19,puVar19[2]) ^ (uint)(byte)puVar19[1] << 4;
    uVar17 = *(uint *)((int)param_5 + uVar6 * 4);
    uVar7 = (int)puVar19 - (int)param_2;
    uVar8 = uVar7 - param_4 & ((int)(uVar7 - param_4) < 1) - 1;
    uVar11 = uVar17;
    if ((int)uVar8 <= (int)uVar17) {
      do {
        pcVar16 = param_2 + uVar11;
        if ((puVar19[local_2c] == pcVar16[local_2c]) && (uVar9 = 0, local_18 != 0)) {
          iVar12 = (int)puVar19 - (int)pcVar16;
          do {
            pcVar2 = pcVar16 + iVar12;
            cVar3 = *pcVar16;
            pcVar16 = pcVar16 + 1;
            if (*pcVar2 != cVar3) break;
            uVar9 = uVar9 + 1;
          } while (uVar9 < local_18);
          uVar15 = local_28;
          if (local_2c < uVar9) {
            uVar1 = iVar12 - 1;
            if ((uVar1 < 0x400) && (uVar9 < 0xb)) {
              uVar13 = 2;
            }
            else if ((0x3fff < uVar1) || (uVar13 = 3, 0x43 < uVar9)) {
              uVar13 = 4;
            }
            if (((local_2c - local_1c) + 4 < (uVar9 - uVar13) + 4) &&
               (local_2c = uVar9, local_1c = uVar13, local_14 = uVar1, 0x403 < uVar9)) break;
          }
        }
        uVar11 = *(uint *)(param_6 + (uVar11 & param_4) * 4);
      } while ((int)uVar8 <= (int)uVar11);
      if ((local_1c < local_2c) && (3 < (int)uVar5)) {
        while (3 < uVar15) {
          uVar17 = uVar15 & 0xfffffffc;
          if (0x70 < (int)uVar17) {
            uVar17 = 0x70;
          }
          uVar15 = uVar15 - uVar17;
          if (param_1 != (char *)0x0) {
            *pcVar18 = (char)(uVar17 >> 2) + -0x21;
            memcpy(pcVar18 + 1,_Src,uVar17);
          }
          _Src = _Src + uVar17;
          pcVar18 = pcVar18 + uVar17 + 1;
          local_28 = uVar15;
        }
        cVar3 = (char)local_2c;
        cVar14 = (char)uVar15;
        cVar10 = (char)local_14;
        if (local_1c == 2) {
          if (param_1 == (char *)0x0) {
            pcVar18 = pcVar18 + 2;
          }
          else {
            *pcVar18 = ((byte)(local_14 >> 3) & 0xe0) + (cVar3 + -3) * '\x04' + cVar14;
            pcVar18[1] = cVar10;
            pcVar18 = pcVar18 + 2;
          }
        }
        else {
          cVar4 = (char)(local_14 >> 8);
          if (local_1c == 3) {
            if (param_1 == (char *)0x0) {
              pcVar18 = pcVar18 + 3;
            }
            else {
              *pcVar18 = cVar3 + '|';
              pcVar18[1] = cVar4 + cVar14 * '@';
              pcVar18[2] = cVar10;
              pcVar18 = pcVar18 + 3;
            }
          }
          else if (param_1 == (char *)0x0) {
            pcVar18 = pcVar18 + 4;
          }
          else {
            *pcVar18 = ((byte)(local_2c - 5 >> 6) & 0xfc) + ((byte)(local_14 >> 0xc) & 0xf0) +
                       cVar14 + -0x40;
            pcVar18[1] = cVar4;
            pcVar18[2] = cVar10;
            pcVar18[3] = cVar3 + -5;
            pcVar18 = pcVar18 + 4;
          }
        }
        if (uVar15 != 0) {
          if (param_1 != (char *)0x0) {
            memcpy(pcVar18,_Src,uVar15);
          }
          pcVar18 = pcVar18 + uVar15;
          local_28 = 0;
        }
        uVar15 = 0;
        if (0 < (int)local_2c) {
          local_14 = local_2c;
          do {
            uVar15 = (uint)CONCAT11(*puVar19,puVar19[2]) ^ (uint)(byte)puVar19[1] << 4;
            puVar19 = puVar19 + 1;
            *(undefined4 *)(param_6 + (uVar7 & param_4) * 4) =
                 *(undefined4 *)((int)param_5 + uVar15 * 4);
            *(uint *)((int)param_5 + uVar15 * 4) = uVar7;
            uVar7 = uVar7 + 1;
            local_14 = local_14 - 1;
            uVar15 = local_28;
          } while (local_14 != 0);
        }
        uVar5 = uVar5 - local_2c;
        _Src = puVar19;
        goto joined_r0x0092c54a;
      }
    }
    uVar15 = uVar15 + 1;
    *(uint *)(param_6 + (uVar7 & param_4) * 4) = uVar17;
    puVar19 = puVar19 + 1;
    uVar5 = uVar5 - 1;
    *(uint *)((int)param_5 + uVar6 * 4) = uVar7;
    local_28 = uVar15;
  } while( true );
}
#undef local_2c
#undef local_28
#undef local_1c
#undef local_18
#undef local_14

// FUN_0092c8e0 @ 0x0092c8e0 (SporeApp(V2).c:830532)
int FUN_0092c8e0(undefined2 *param_1, undefined4 param_2, undefined1 *param_3, uint param_4, uint param_5_)
{
  byte param_5 = (byte)param_5_;
  ushort uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int local_4;
  
  uVar1 = 0x10fb;
  local_4 = 3;
  uVar5 = 0x1ffff;
  if (0xffffff < (int)param_4) {
    uVar1 = 0x90fb;
    local_4 = 4;
  }
  if ((param_5 & 1) == 0) {
    uVar1 = uVar1 | 0x4000;
    uVar5 = 0x3fff;
  }
  pvVar2 = (void *)DoAllocateBuckets_e68c90(0x40000,"EACompression/HashTable/uint[]",0);
  iVar3 = DoAllocateBuckets_e68c90((uVar5 + 1) * 4,"EACompression/Link/uint[]",0);
  if (param_1 == (undefined2 *)0x0) {
    iVar4 = FUN_0092c510((char *)0x0,param_3,param_4,uVar5,pvVar2,iVar3);
  }
  else {
    *param_1 = CONCAT11((char)uVar1,(char)(uVar1 >> 8));
    EA_Util_WriteToBigEndian((uint *)(param_1 + 1),param_4,local_4);
    iVar4 = FUN_0092c510((char *)(local_4 + 2 + (int)param_1),param_3,param_4,uVar5,pvVar2,iVar3);
  }
  FUN_00f47380((int)pvVar2);
  FUN_00f47380(iVar3);
  return iVar4 + 2 + local_4;
}

// FUN_0092ca60 @ 0x0092ca60 (SporeApp(V2).c:830590)
uint FUN_0092ca60(ushort *param_1, undefined4 param_2, byte *param_3, uint param_4)
{
  ushort uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  if ((CONCAT11((char)uVar1,(char)(uVar1 >> 8)) & 0x1fff) == 0x10fb) {
    uVar2 = EA_Util_ReadFromBigEndian((uint *)(param_1 + 1),4 - (uint)((uVar1 & 0x80) != 0x80));
    if (param_3 == (byte *)0x0) {
      return uVar2;
    }
    if (uVar2 <= param_4) {
      uVar2 = FUN_0092c340(param_3,param_4,(byte *)param_1);
      return uVar2;
    }
  }
  return 0xffffffff;
}

// FUN_0092cad0 @ 0x0092cad0 (SporeApp(V2).c:830612)
bool FUN_0092cad0(undefined2 *param_1)
{
  return (CONCAT11((char)*param_1,(char)((ushort)*param_1 >> 8)) & 0x1fff) == 0x10fb;
}

// Memset32 @ 0x0092cb00 (SporeApp(V2).c:830620)
undefined4 * Memset32(undefined4 *param_1, undefined4 param_2, int param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 < param_1 + param_3) {
    puVar2 = param_1;
    for (iVar1 = ((uint)((int)(param_1 + param_3) + (-1 - (int)param_1)) >> 2) + 1; iVar1 != 0;
        iVar1 = iVar1 + -1) {
      *puVar2 = param_2;
      puVar2 = puVar2 + 1;
    }
  }
  return param_1;
}

// Strlcpy8 @ 0x0092cb30 (SporeApp(V2).c:830639)
uint Strlcpy8(void *param_1, char *param_2, uint param_3)
{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  uVar3 = (int)pcVar2 - (int)(param_2 + 1);
  if (uVar3 < param_3) {
    memcpy(param_1,param_2,uVar3 + 1);
  }
  else if (param_3 != 0) {
    memcpy(param_1,param_2,param_3 - 1);
    *(undefined1 *)((int)param_1 + (param_3 - 1)) = 0;
    return uVar3;
  }
  return uVar3;
}

// FUN_0092cb90 @ 0x0092cb90 (SporeApp(V2).c:830665)
uint FUN_0092cb90(void *param_1, short *param_2, uint param_3)
{
  short sVar1;
  short *psVar2;
  uint uVar3;
  
  psVar2 = param_2;
  do {
    sVar1 = *psVar2;
    psVar2 = psVar2 + 1;
  } while (sVar1 != 0);
  uVar3 = (int)psVar2 - (int)(param_2 + 1) >> 1;
  if (uVar3 < param_3) {
    memcpy(param_1,param_2,uVar3 * 2 + 2);
  }
  else if (param_3 != 0) {
    memcpy(param_1,param_2,param_3 * 2 - 2);
    *(undefined2 *)((int)param_1 + param_3 * 2 + -2) = 0;
    return uVar3;
  }
  return uVar3;
}

// Stristr8 @ 0x0092cc00 (SporeApp(V2).c:830691)
byte * Stristr8(byte *param_1, byte *param_2)
{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  
  if (*param_2 != 0) {
    if (*param_1 != 0) {
      iVar2 = (int)param_1 - (int)param_2;
      do {
        bVar1 = *param_1;
        pbVar5 = param_2;
        while (bVar1 != 0) {
          bVar1 = *pbVar5;
          if (bVar1 == 0) {
            return param_1;
          }
          iVar3 = tolower((uint)pbVar5[iVar2]);
          iVar4 = tolower((uint)bVar1);
          if (iVar3 != iVar4) break;
          pbVar5 = pbVar5 + 1;
          bVar1 = pbVar5[iVar2];
        }
        if (*pbVar5 == 0) {
          return param_1;
        }
        param_1 = param_1 + 1;
        iVar2 = iVar2 + 1;
      } while (*param_1 != 0);
    }
    param_1 = (byte *)0x0;
  }
  return param_1;
}

// FUN_0092cc90 @ 0x0092cc90 (SporeApp(V2).c:830731)
short * FUN_0092cc90(short *param_1, wint_t *param_2)
{
  short sVar1;
  wint_t wVar2;
  wint_t wVar3;
  int iVar4;
  wint_t *pwVar5;
  
  if (*param_2 != 0) {
    if (*param_1 != 0) {
      iVar4 = (int)param_1 - (int)param_2;
      do {
        sVar1 = *param_1;
        pwVar5 = param_2;
        while (sVar1 != 0) {
          wVar3 = *pwVar5;
          if (wVar3 == 0) {
            return param_1;
          }
          wVar2 = towlower(*(wint_t *)(iVar4 + (int)pwVar5));
          wVar3 = towlower(wVar3);
          if (wVar2 != wVar3) break;
          pwVar5 = pwVar5 + 1;
          sVar1 = *(short *)(iVar4 + (int)pwVar5);
        }
        if (*pwVar5 == 0) {
          return param_1;
        }
        param_1 = param_1 + 1;
        iVar4 = iVar4 + 2;
      } while (*param_1 != 0);
    }
    param_1 = (short *)0x0;
  }
  return param_1;
}

// FUN_0092cd20 @ 0x0092cd20 (SporeApp(V2).c:830771) [code_label]
byte * FUN_0092cd20(byte *param_1, byte *param_2, undefined4 *param_3)
{
  extern uint LAB_0092cda5();
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  
  if ((param_1 == (byte *)0x0) && (param_1 = (byte *)*param_3, param_1 == (byte *)0x0)) {
    return (byte *)0x0;
  }
  uVar4 = 0;
  uVar5 = 0;
  bVar1 = *param_2;
  pbVar3 = param_2;
  while (bVar1 != 0) {
    pbVar3 = pbVar3 + 1;
    uVar5 = uVar5 + 1;
    uVar4 = uVar4 | 0x80000000U >> (bVar1 & 0x1f);
    bVar1 = *pbVar3;
  }
  bVar1 = *param_1;
  while( true ) {
    if (bVar1 == 0) {
      *param_3 = 0;
      return (byte *)0x0;
    }
    if (-1 < (int)(uVar4 << (bVar1 & 0x1f))) break;
    uVar2 = 0;
    while( true ) {
      if (uVar5 <= uVar2) goto LAB_0092cda5;
      if (param_2[uVar2] == bVar1) break;
      uVar2 = uVar2 + 1;
    }
    bVar1 = param_1[1];
    param_1 = param_1 + 1;
  }
LAB_0092cda5: ;
  bVar1 = *param_1;
  pbVar3 = param_1;
  do {
    if (bVar1 == 0) {
      *param_3 = 0;
      return param_1;
    }
    if (((int)(uVar4 << (bVar1 & 0x1f)) < 0) && (uVar2 = 0, uVar5 != 0)) {
      do {
        if (param_2[uVar2] == bVar1) {
          *pbVar3 = 0;
          *param_3 = pbVar3 + 1;
          return param_1;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < uVar5);
    }
    bVar1 = pbVar3[1];
    pbVar3 = pbVar3 + 1;
  } while( true );
}

// FUN_0092ce00 @ 0x0092ce00 (SporeApp(V2).c:830834)
char * FUN_0092ce00(double param_1, int param_2, int *param_3, int *param_4, char *param_5)
{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = _ecvt(param_1,param_2,param_3,param_4);
  pcVar3 = param_5;
  do {
    cVar1 = *pcVar2;
    *pcVar3 = cVar1;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  return param_5;
}

// FUN_0092ce40 @ 0x0092ce40 (SporeApp(V2).c:830854)
char * FUN_0092ce40(double param_1, int param_2, int *param_3, int *param_4, char *param_5)
{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = _fcvt(param_1,param_2,param_3,param_4);
  pcVar3 = param_5;
  do {
    cVar1 = *pcVar2;
    *pcVar3 = cVar1;
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  return param_5;
}

// FUN_0092ce80 @ 0x0092ce80 (SporeApp(V2).c:830874) [frame]
ushort * FUN_0092ce80(double param_1, int param_2, int *param_3, int *param_4, ushort *param_5)
{
  GHIDRA_FRAME(0x160);
  ushort uVar1;
  byte *pbVar2;
  ushort *puVar3;
#define local_160 GHIDRA_FVAR(byte, 0x160)
#define local_15f GHIDRA_FARR(byte, [351], 0x15f)
  
  FUN_0092ce00(param_1,param_2,param_3,param_4,(char *)&local_160);
  pbVar2 = &local_160;
  puVar3 = param_5;
  while (local_160 != 0) {
    uVar1 = (ushort)local_160;
    local_160 = pbVar2[1];
    pbVar2 = pbVar2 + 1;
    *puVar3 = uVar1;
    puVar3 = puVar3 + 1;
  }
  *puVar3 = 0;
  return param_5;
}
#undef local_160
#undef local_15f

// FUN_0092cef0 @ 0x0092cef0 (SporeApp(V2).c:830899) [frame]
ushort * FUN_0092cef0(double param_1, int param_2, int *param_3, int *param_4, ushort *param_5)
{
  GHIDRA_FRAME(0x160);
  ushort uVar1;
  byte *pbVar2;
  ushort *puVar3;
#define local_160 GHIDRA_FVAR(byte, 0x160)
#define local_15f GHIDRA_FARR(byte, [351], 0x15f)
  
  FUN_0092ce40(param_1,param_2,param_3,param_4,(char *)&local_160);
  pbVar2 = &local_160;
  puVar3 = param_5;
  while (local_160 != 0) {
    uVar1 = (ushort)local_160;
    local_160 = pbVar2[1];
    pbVar2 = pbVar2 + 1;
    *puVar3 = uVar1;
    puVar3 = puVar3 + 1;
  }
  *puVar3 = 0;
  return param_5;
}
#undef local_160
#undef local_15f

// FUN_0092cf60 @ 0x0092cf60 (SporeApp(V2).c:830924) [ci_lift, regvars]
char * FUN_0092cf60_ghidra(int param_1, int param_2, char *param_3, int param_4)
{
  char *pcVar1;
  uint in_EAX;
  char cVar2;
  uint extraout_ECX;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  longlong lVar6;
  
  pcVar3 = param_3;
  if (param_4 != 0) {
    *param_3 = '-';
    pcVar3 = param_3 + 1;
    bVar5 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(param_2 + (uint)bVar5);
  }
  lVar6 = CONCAT44(param_2,param_1);
  pcVar1 = pcVar3;
  do {
    pcVar4 = pcVar1;
    lVar6 = __aulldvrm((uint)lVar6,(uint)((ulonglong)lVar6 >> 0x20),in_EAX,(int)in_EAX >> 0x1f);
    if (extraout_ECX < 10) {
      cVar2 = (char)extraout_ECX + '0';
    }
    else {
      cVar2 = (char)extraout_ECX + 'W';
    }
    *pcVar4 = cVar2;
    pcVar1 = pcVar4 + 1;
  } while (lVar6 != 0);
  pcVar4[1] = '\0';
  do {
    cVar2 = *pcVar4;
    *pcVar4 = *pcVar3;
    *pcVar3 = cVar2;
    pcVar4 = pcVar4 + -1;
    pcVar3 = pcVar3 + 1;
  } while (pcVar3 < pcVar4);
  return param_3;
}

// FUN_0092cff0 @ 0x0092cff0 (SporeApp(V2).c:830971)
void FUN_0092cff0(int param_1, int param_2, char *param_3, int param_4)
{
  if (((param_4 == 10) && (param_2 < 1)) && (param_2 < 0)) {
    FUN_0092cf60(param_1,param_2,param_3,1);
    return;
  }
  FUN_0092cf60(param_1,param_2,param_3,0);
  return;
}

// FUN_0092d040 @ 0x0092d040 (SporeApp(V2).c:830984) [ci_lift]
void FUN_0092d040_ghidra(int param_1, int param_2, char *param_3)
{
  FUN_0092cf60(param_1,param_2,param_3,0);
  return;
}

// FUN_0092d060 @ 0x0092d060 (SporeApp(V2).c:830993) [frame]
void FUN_0092d060(int param_1, int param_2, ushort *param_3, int param_4)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  byte *pbVar2;
#define local_30 GHIDRA_FVAR(byte, 0x30)
#define local_2f GHIDRA_FARR(byte, [47], 0x2f)
  
  if (((param_4 == 10) && (param_2 < 1)) && (param_2 < 0)) {
    iVar1 = 1;
  }
  else {
    iVar1 = 0;
  }
  FUN_0092cf60(param_1,param_2,(char *)&local_30,iVar1);
  pbVar2 = &local_30;
  while (local_30 != 0) {
    pbVar2 = pbVar2 + 1;
    *param_3 = (ushort)local_30;
    param_3 = param_3 + 1;
    local_30 = *pbVar2;
  }
  *param_3 = 0;
  return;
}
#undef local_30
#undef local_2f

// FUN_0092d0d0 @ 0x0092d0d0 (SporeApp(V2).c:831021) [ci_lift, frame]
void FUN_0092d0d0_ghidra(int param_1, int param_2, ushort *param_3)
{
  GHIDRA_FRAME(0x30);
  byte *pbVar1;
#define local_30 GHIDRA_FVAR(byte, 0x30)
#define local_2f GHIDRA_FARR(byte, [47], 0x2f)
  
  FUN_0092cf60(param_1,param_2,(char *)&local_30,0);
  pbVar1 = &local_30;
  while (local_30 != 0) {
    pbVar1 = pbVar1 + 1;
    *param_3 = (ushort)local_30;
    param_3 = param_3 + 1;
    local_30 = *pbVar1;
  }
  *param_3 = 0;
  return;
}
#undef local_30
#undef local_2f

// FUN_0092d120 @ 0x0092d120 (SporeApp(V2).c:831042) [ci_lift, code_label, regvars]
longlong FUN_0092d120_ghidra(byte *param_1, undefined4 *param_2, uint param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  extern uint LAB_0092d2eb();
  extern uint LAB_0092d356();
  extern uint LAB_0092d370();
  extern uint LAB_0092d3b5();
  byte bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint extraout_ECX;
  undefined4 unaff_EBX;
  uint uVar8;
  byte *pbVar9;
  undefined8 uVar10;
  byte local_24;
  byte local_23;
  undefined8 local_20;
  uint local_18;
  uint local_14;
  
  bVar1 = *param_1;
  local_20 = 0;
  bVar2 = false;
  bVar3 = false;
  local_23 = 0x2b;
  iVar4 = isspace((uint)bVar1);
  pbVar9 = param_1;
  while (pbVar9 = pbVar9 + 1, iVar4 != 0) {
    bVar1 = *pbVar9;
    iVar4 = isspace((uint)bVar1);
  }
  if ((bVar1 == 0x2d) || (local_24 = bVar1, bVar1 == 0x2b)) {
    local_24 = *pbVar9;
    pbVar9 = pbVar9 + 1;
    local_23 = bVar1;
  }
  iVar4 = CONCAT31((int3)((uint)unaff_EBX >> 8),local_24);
  if ((((int)param_3 < 0) || (param_3 == 1)) || (0x24 < (int)param_3)) {
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_1;
    }
    return 0;
  }
  if (param_3 == 0) {
    if (local_24 != 0x30) {
      param_3 = 10;
      goto LAB_0092d207;
    }
    if ((*pbVar9 != 0x78) && (*pbVar9 != 0x58)) {
      param_3 = 8;
      goto LAB_0092d207;
    }
    param_3 = 0x10;
  }
  else if ((param_3 != 0x10) || (local_24 != 0x30)) goto LAB_0092d207;
  if ((*pbVar9 == 0x78) || (*pbVar9 == 0x58)) {
    local_24 = pbVar9[1];
    pbVar9 = pbVar9 + 2;
  }
LAB_0092d207: ;
  uVar10 = __aulldvrm(0xffffffff,0xffffffff,param_3,(int)param_3 >> 0x1f);
LAB_0092d230: ;
  uVar8 = (uint)local_24;
  iVar5 = isdigit(uVar8);
  if (iVar5 == 0) {
    iVar5 = isalpha(uVar8);
    if (iVar5 == 0) goto LAB_0092d2eb;
    iVar5 = toupper(uVar8);
    uVar8 = iVar5 - 0x37;
  }
  else {
    uVar8 = (int)(char)local_24 - 0x30;
  }
  if (!(param_3 <= uVar8)) {
    local_14 = (uint)((ulonglong)uVar10 >> 0x20);
    bVar2 = true;
    if (((GHIDRA_PART(uint, local_20, 4) < local_14) ||
        ((local_18 = (uint)uVar10, GHIDRA_PART(uint, local_20, 4) == local_14 && ((uint)local_20 < local_18)))) ||
       (((uint)local_20 == local_18 &&
        ((GHIDRA_PART(uint, local_20, 4) == local_14 && ((iVar4 != 0 || (uVar8 <= extraout_ECX)))))))) {
      local_20 = __allmul(param_3,(int)param_3 >> 0x1f,(uint)local_20,GHIDRA_PART(uint, local_20, 4));
      local_20 = local_20 + (ulonglong)uVar8;
      local_24 = *pbVar9;
      pbVar9 = pbVar9 + 1;
    }
    else {
      local_24 = *pbVar9;
      bVar3 = true;
      pbVar9 = pbVar9 + 1;
    }
    goto LAB_0092d230;
  }
LAB_0092d2eb: ;
  pbVar9 = pbVar9 + -1;
  if (bVar2) {
    uVar6 = 0x7fffffff;
    param_1 = pbVar9;
    if (bVar3) {
      if (param_4 == '\0') {
        if (local_23 != 0x2d) goto LAB_0092d356;
LAB_0092d3b5: ;
        local_20 = -0x8000000000000000;
      }
      else {
        uVar6 = 0xffffffff;
LAB_0092d356: ;
        local_20 = CONCAT44(uVar6,0xffffffff);
      }
      piVar7 = _errno();
      *piVar7 = 0x22;
    }
    else if (param_4 == '\0') {
      if (local_23 == 0x2d) {
        if ((0x80000000 < GHIDRA_PART(uint, local_20, 4)) ||
           ((0x7fffffff < GHIDRA_PART(uint, local_20, 4) && ((uint)local_20 != 0)))) goto LAB_0092d3b5;
      }
      else if (((local_23 == 0x2b) && (0x7ffffffe < GHIDRA_PART(uint, local_20, 4))) &&
              (0x7fffffff < GHIDRA_PART(uint, local_20, 4))) goto LAB_0092d356;
    }
  }
  else if (param_2 == (undefined4 *)0x0) goto LAB_0092d370;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_1;
  }
LAB_0092d370: ;
  if (local_23 == 0x2d) {
    local_20 = CONCAT44(-(GHIDRA_PART(uint, local_20, 4) + ((uint)local_20 != 0)),-(uint)local_20);
  }
  return local_20;
}
