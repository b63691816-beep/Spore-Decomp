/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

void ghidra_log(const char *fmt, ...);

// FUN_0083d020 @ 0x0083d020 (SporeApp(V2).c:659476)
undefined4 * FUN_0083d020(void *this, undefined4 *param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  iVar1 = param_1[4];
  *(int *)((int)this + 0x10) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  return this;
}

// FUN_0083d080 @ 0x0083d080 (SporeApp(V2).c:659507)
void FUN_0083d080(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1[4];
  if (iVar2 != 0) {
    piVar1 = (int *)(iVar2 + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00f47380(iVar2);
    }
  }
  iVar2 = *param_1;
  if ((1 < param_1[2] - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_0083d0c0 @ 0x0083d0c0 (SporeApp(V2).c:659530) [code_label, regvars]
void * FUN_0083d0c0(undefined4 *param_1)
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
  this = (void *)DoAllocateBuckets_e68c90(0x18,"ArgScript",0);
  local_4 = 0;
  if (this != (void *)0x0) {
    FUN_0083d020(this,param_1);
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_0083d140 @ 0x0083d140 (SporeApp(V2).c:659554) [frame]
void FUN_0083d140(void *this, undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  void *pvVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  pbVar7 = (byte *)*param_2;
  uVar9 = 0x811c9dc5;
  bVar2 = *pbVar7;
  while (bVar2 != 0) {
    pbVar7 = pbVar7 + 1;
    uVar9 = uVar9 * 0x1000193 ^ (uint)bVar2;
    bVar2 = *pbVar7;
  }
  uVar8 = uVar9 % *(uint *)((int)this + 8);
  piVar3 = *(int **)(*(int *)((int)this + 4) + uVar8 * 4);
  local_8 = *(int *)((int)this + 4) + uVar8 * 4;
  do {
    if (piVar3 == (int *)0x0) {
LAB_0083d1af: ;
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      pvVar6 = FUN_0083d0c0(param_2);
      if ((char)local_8 != '\0') {
        uVar8 = uVar9 % local_4;
        FUN_0083cf50(this,local_4);
      }
      iVar1 = uVar8 * 4;
      *(undefined4 *)((int)pvVar6 + 0x14) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(void **)(iVar1 + *(int *)((int)this + 4)) = pvVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = pvVar6;
      param_1[1] = iVar4 + iVar1;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    cVar5 = FUN_00554fb0(param_2,piVar3);
    if (cVar5 != '\0') {
      if (piVar3 != (int *)0x0) {
        *param_1 = piVar3;
        param_1[1] = local_8;
        *(undefined1 *)(param_1 + 2) = 0;
        return;
      }
      goto LAB_0083d1af;
    }
    piVar3 = (int *)piVar3[5];
  } while( true );
}
#undef local_8
#undef local_4

// FUN_0083dd00 @ 0x0083dd00 (SporeApp(V2).c:660046)
void FUN_0083dd00(int param_1, uint param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (param_2 != 0) {
    do {
      piVar4 = *(int **)(param_1 + uVar5 * 4);
      while (piVar4 != (int *)0x0) {
        iVar2 = piVar4[4];
        piVar3 = (int *)piVar4[5];
        if (iVar2 != 0) {
          piVar1 = (int *)(iVar2 + 4);
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            FUN_00f47380(iVar2);
          }
        }
        iVar2 = *piVar4;
        if ((1 < piVar4[2] - iVar2) && (iVar2 != 0)) {
          FUN_00f47380(iVar2);
        }
        FUN_00f47380((int)piVar4);
        piVar4 = piVar3;
      }
      *(undefined4 *)(param_1 + uVar5 * 4) = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_2);
  }
  return;
}

// FUN_0083ddb0 @ 0x0083ddb0 (SporeApp(V2).c:660108) [code_label, frame, regvars]
int FUN_0083ddb0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01217530();
  int *piVar1;
  int iVar2;
#define local_2c GHIDRA_FARR(uint, [3], 0x2c)
#define local_20 GHIDRA_FARR(int, [2], 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217530;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  find_fa76b0(this,local_2c,param_1);
  if (local_2c[0] != *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_2c[0] + 0x10;
  }
  param_1 = (int *)0x0;
  local_4 = 0;
  piVar1 = FUN_0083cef0(local_20,piVar1,(int *)&param_1);
  local_2c[0] = local_2c[0] & 0xffffff00;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_0083d140(this,local_2c,piVar1);
  iVar2 = local_2c[0] + 0x10;
  if ((local_10 != 0) &&
     (*(int *)(local_10 + 4) = *(int *)(local_10 + 4) + -1, *(int *)(local_10 + 4) == 0)) {
    FUN_00f47380(local_10);
  }
  if ((1 < local_18 - local_20[0]) && (local_20[0] != 0)) {
    FUN_00f47380(local_20[0]);
  }
  ExceptionList = local_c;
  return iVar2;
}
#undef local_2c
#undef local_20
#undef local_18
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0083dea0 @ 0x0083dea0 (SporeApp(V2).c:660151)
int FUN_0083dea0(void *this, int *param_1)
{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  byte *pbVar8;
  int *piVar9;
  
  pbVar8 = (byte *)*param_1;
  uVar7 = 0x811c9dc5;
  bVar2 = *pbVar8;
  while (bVar2 != 0) {
    pbVar8 = pbVar8 + 1;
    uVar7 = uVar7 * 0x1000193 ^ (uint)bVar2;
    bVar2 = *pbVar8;
  }
  uVar7 = uVar7 % *(uint *)((int)this + 8);
  iVar3 = *(int *)((int)this + 0xc);
  piVar9 = (int *)(*(int *)((int)this + 4) + uVar7 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar7 * 4) != 0) {
    do {
      piVar4 = (int *)*piVar9;
      cVar6 = FUN_00554fb0(param_1,piVar4);
      if (cVar6 != '\0') break;
      piVar9 = piVar4 + 5;
    } while (piVar4[5] != 0);
    iVar5 = *piVar9;
    while (iVar5 != 0) {
      piVar4 = (int *)*piVar9;
      cVar6 = FUN_00554fb0(param_1,piVar4);
      if (cVar6 == '\0') break;
      *piVar9 = piVar4[5];
      iVar5 = piVar4[4];
      if (iVar5 != 0) {
        piVar1 = (int *)(iVar5 + 4);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          FUN_00f47380(iVar5);
        }
      }
      iVar5 = *piVar4;
      if ((1 < piVar4[2] - iVar5) && (iVar5 != 0)) {
        FUN_00f47380(iVar5);
      }
      FUN_00f47380((int)piVar4);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      iVar5 = *piVar9;
    }
  }
  return iVar3 - *(int *)((int)this + 0xc);
}

// FUN_0083df90 @ 0x0083df90 (SporeApp(V2).c:660210) [ci_lift, code_label, frame, regvars, unknown_ret]
undefined4 FUN_0083df90_ghidra(void *this, char *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218738();
  uint uVar1;
  char *pcVar2;
  undefined *_Dst;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  undefined *puVar6;
  size_t _Size;
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  pcVar2 = param_1;
  if (param_2 == 0) {
    do {
      pcVar5 = pcVar2;
      pcVar2 = pcVar5 + 1;
    } while (*pcVar5 != '\0');
    uVar1 = ((int)pcVar5 - (int)param_1) + 1;
    if (uVar1 < 2) {
      _Dst = &_Src_01667bac;
      puVar6 = &DAT_01667bad;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar1,"ArgScript",0);
      puVar6 = _Dst + uVar1;
    }
    local_1c = _Dst;
    local_14 = puVar6;
    memcpy(_Dst,param_1,(int)pcVar5 - (int)param_1);
    local_18 = _Dst + ((int)pcVar5 - (int)param_1);
    *local_18 = 0;
    FUN_0083dea0(this,(int *)&local_1c);
    iVar4 = (int)puVar6 - (int)_Dst;
  }
  else {
    do {
      pcVar5 = pcVar2;
      pcVar2 = pcVar5 + 1;
    } while (*pcVar5 != '\0');
    _Size = (int)pcVar5 - (int)param_1;
    if (_Size + 1 < 2) {
      _Dst = &_Src_01667bac;
      local_14 = &DAT_01667bad;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      _Dst = (undefined *)DoAllocateBuckets_e68c90(_Size + 1,"ArgScript",0);
      local_14 = _Dst + _Size + 1;
    }
    local_1c = _Dst;
    memcpy(_Dst,param_1,_Size);
    local_18 = _Dst + ((int)pcVar5 - (int)param_1);
    *local_18 = 0;
    local_4 = 0;
    piVar3 = (int *)FUN_0083ddb0(this,(int *)&local_1c);
    iVar4 = *piVar3;
    if (param_2 != iVar4) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
      *piVar3 = param_2;
      if (iVar4 != 0) {
        piVar3 = (int *)(iVar4 + 4);
        *piVar3 = *piVar3 + -1;
        if (*piVar3 == 0) {
          FUN_00f47380(iVar4);
        }
      }
    }
    iVar4 = (int)local_14 - (int)_Dst;
  }
  if ((1 < iVar4) && (_Dst != (undefined *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  ExceptionList = local_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0083f660 @ 0x0083f660 (SporeApp(V2).c:661278) [ci_lift, unknown_ret]
undefined4 FUN_0083f660_ghidra(int param_1)
{
  *(undefined1 *)(param_1 + 0x28) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0083f86c @ 0x0083f86c (SporeApp(V2).c:661426) [ci_lift, regvars, vcall_this]
uint FUN_0083f86c_ghidra(void)
{
  undefined4 *puVar1;
  longlong lVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  undefined4 uVar8;
  int *piVar9;
  int unaff_EBX;
  uint uVar10;
  int unaff_EBP;
  int unaff_ESI;
  undefined8 uVar11;
  
  uVar11 = FUN_0093a3a0((uint *)(unaff_ESI + 0x50));
  *(undefined8 *)(unaff_EBP + -0x34) = uVar11;
  lVar2 = *(longlong *)(unaff_EBP + -0x34);
  uVar10 = unaff_EBX + 1;
  *(uint *)(unaff_ESI + 0x50) = 0;
  *(undefined4 *)(unaff_ESI + 0x54) = 0;
  *(undefined4 *)(unaff_ESI + 0x58) = 0;
  fVar3 = *(float *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_ESI + 0x5c) = 0;
  *(float *)(unaff_EBP + -0x18) = (float)lVar2 * *(float *)(unaff_ESI + 100) + fVar3;
  iVar5 = *(int *)(unaff_ESI + 0x18);
  iVar6 = *(int *)(unaff_ESI + 0x14);
  *(uint *)(unaff_EBP + -0x1c) = uVar10;
  if (uVar10 < (uint)((iVar5 - iVar6) / 0x14)) {
    if (*(int *)(unaff_ESI + 0x50) == 0 && *(int *)(unaff_ESI + 0x54) == 0) {
      if (*(int *)(unaff_ESI + 0x60) == 1) {
        uVar11 = rdtsc();
        uVar8 = (undefined4)uVar11;
        *(int *)(unaff_ESI + 0x54) = (int)((ulonglong)uVar11 >> 0x20);
      }
      else {
        QueryPerformanceCounter((LARGE_INTEGER *)(unaff_EBP + -0x2c));
        uVar8 = *(undefined4 *)(unaff_EBP + -0x2c);
        *(undefined4 *)(unaff_ESI + 0x54) = *(undefined4 *)(unaff_EBP + -0x28);
      }
      *(undefined4 *)(unaff_ESI + 0x50) = uVar8;
    }
    puVar1 = (undefined4 *)(*(int *)(unaff_ESI + 0x14) + uVar10 * 0x14);
    iVar5 = **(int **)(unaff_ESI + 0x10);
    *(undefined4 **)(unaff_EBP + -0x20) = puVar1;
    uVar8 = *puVar1;
    pcVar7 = *(code **)(iVar5 + 0x38);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    (*pcVar7)(uVar8);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    uVar10 = FUN_0083f86c();
    return uVar10;
  }
  piVar9 = (int *)GetServer();
  if (piVar9 != (int *)0x0) {
    *(undefined4 *)(unaff_EBP + -0x3c) = *(undefined4 *)(unaff_ESI + 0x10);
    *(int *)(unaff_EBP + -0x44) = unaff_ESI;
    *(uint *)(unaff_EBP + -0x4c) = (uint)(*(char *)(unaff_EBP + -0x11) != '\0');
    (**(code **)(*piVar9 + 0x14))((void *)(piVar9), 0x4b3bc676,unaff_EBP + -0x4c,0);
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  cVar4 = *(char *)(unaff_EBP + -0x11);
  *(undefined1 *)(unaff_ESI + 0x28) = 0;
  return (uint)(cVar4 == '\0');
}

// FUN_0083f8f0 @ 0x0083f8f0 (SporeApp(V2).c:661497) [vcall_this]
void FUN_0083f8f0(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)*param_1;
  if ((puVar1 != (undefined4 *)0x0) &&
     (iVar2 = puVar1[0x90], puVar1[0x90] = iVar2 + -1, iVar2 + -1 == 0)) {
    puVar1[0x90] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  return;
}

// FUN_0083f920 @ 0x0083f920 (SporeApp(V2).c:661514)
undefined4 * FUN_0083f920(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0092fc50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// sym_4_AutoRefCount_126f90 @ 0x0083f940 (SporeApp(V2).c:661526) [vcall_this]
int * sym_4_AutoRefCount_126f90(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)*param_1;
  puVar2 = *(undefined4 **)this;
  if (puVar1 != puVar2) {
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[0x90] = puVar1[0x90] + 1;
    }
    *(undefined4 **)this = puVar1;
    if ((puVar2 != (undefined4 *)0x0) &&
       (iVar3 = puVar2[0x90], puVar2[0x90] = iVar3 + -1, iVar3 + -1 == 0)) {
      puVar2[0x90] = 1;
      (**(code **)*puVar2)((void *)(puVar2), 1);
    }
  }
  return this;
}

// FUN_0083f990 @ 0x0083f990 (SporeApp(V2).c:661551)
undefined4 * FUN_0083f990(void *this, undefined4 *param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  iVar1 = param_1[4];
  *(int *)((int)this + 0x10) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x240) = *(int *)(iVar1 + 0x240) + 1;
  }
  return this;
}

// FUN_0083fa00 @ 0x0083fa00 (SporeApp(V2).c:661582) [code_label, frame, regvars, vcall_this]
void FUN_0083fa00(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120c028();
  undefined4 *puVar1;
  int iVar2;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120c028;
  pvStack_c = ExceptionList;
  puVar1 = (undefined4 *)param_1[4];
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if ((puVar1 != (undefined4 *)0x0) &&
     (iVar2 = puVar1[0x90], ExceptionList = &pvStack_c, puVar1[0x90] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[0x90] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  iVar2 = *param_1;
  if ((1 < param_1[2] - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_0083fa80 @ 0x0083fa80 (SporeApp(V2).c:661612)
undefined4 * FUN_0083fa80(void *this, undefined4 *param_1, int *param_2)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  iVar1 = *param_2;
  *(int *)((int)this + 0x10) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x240) = *(int *)(iVar1 + 0x240) + 1;
  }
  return this;
}

// FUN_0083fae0 @ 0x0083fae0 (SporeApp(V2).c:661643)
undefined4 * FUN_0083fae0(void *this, undefined4 *param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  *(undefined2 *)((int)this + 0x10) = *(undefined2 *)(param_1 + 4);
  return this;
}

// FUN_0083fb40 @ 0x0083fb40 (SporeApp(V2).c:661670) [code_label, regvars]
void * FUN_0083fb40(undefined4 *param_1)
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
  this = (void *)DoAllocateBuckets_e68c90(0x18,"ArgScript",0);
  local_4 = 0;
  if (this != (void *)0x0) {
    FUN_0083f990(this,param_1);
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_0083fbc0 @ 0x0083fbc0 (SporeApp(V2).c:661694) [code_label, frame, regvars]
int * FUN_0083fbc0(undefined4 *param_1, undefined4 *param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01215f01();
  uint uVar1;
  int iVar2;
  void *_Src;
  void *_Dst;
  void **ppvVar3;
  int iVar4;
  size_t _Size;
  undefined1 *puVar5;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01215f01;
  local_c = ExceptionList;
  ppvVar3 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar3;
    local_4 = 0;
    if (param_3 != (int *)0x0) {
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      iVar2 = param_1[1];
      _Src = (void *)*param_1;
      _Size = iVar2 - (int)_Src;
      uVar1 = _Size + 1;
      if (uVar1 < 2) {
        *param_3 = (int)&_Src_01667bac;
        param_3[1] = (int)&_Src_01667bac;
        param_3[2] = (int)&DAT_01667bad;
      }
      else {
        iVar4 = DoAllocateBuckets_e68c90(uVar1,"ArgScript",0);
        *param_3 = iVar4;
        param_3[1] = iVar4;
        param_3[2] = iVar4 + uVar1;
      }
      _Dst = (void *)*param_3;
      memcpy(_Dst,_Src,_Size);
      puVar5 = (undefined1 *)((int)_Dst + (iVar2 - (int)_Src));
      param_3[1] = (int)puVar5;
      *puVar5 = 0;
      *(undefined2 *)(param_3 + 4) = *(undefined2 *)(param_1 + 4);
    }
    param_1 = param_1 + 5;
    param_3 = param_3 + 5;
    ppvVar3 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0083fcd0 @ 0x0083fcd0 (SporeApp(V2).c:661754)
undefined4 * FUN_0083fcd0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_1 != param_3) {
      FUN_00454cb0(param_3,(void *)*param_1,(undefined1 *)param_1[1]);
    }
    *(undefined2 *)(param_3 + 4) = *(undefined2 *)(param_1 + 4);
    param_1 = param_1 + 5;
    param_3 = param_3 + 5;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0083fd20 @ 0x0083fd20 (SporeApp(V2).c:661773)
undefined4 * FUN_0083fd20(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -5;
    this = param_3 + -5;
    if (puVar1 != this) {
      FUN_00454cb0(this,(void *)*puVar1,(undefined1 *)param_2[-4]);
    }
    *(undefined2 *)(param_3 + -1) = *(undefined2 *)(param_2 + -1);
    param_2 = puVar1;
    param_3 = this;
  } while (puVar1 != param_1);
  return this;
}

// FUN_0083fd70 @ 0x0083fd70 (SporeApp(V2).c:661797)
void FUN_0083fd70(int *param_1, int *param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 5) {
    iVar1 = *param_1;
    if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_0083fdb0 @ 0x0083fdb0 (SporeApp(V2).c:661813)
void FUN_0083fdb0(int *param_1)
{
  int iVar1;
  
  FUN_0083fd70((int *)*param_1,(int *)param_1[1]);
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_0083fde0 @ 0x0083fde0 (SporeApp(V2).c:661828) [frame]
void FUN_0083fde0(void *this, undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  void *pvVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  pbVar7 = (byte *)*param_2;
  uVar9 = 0x811c9dc5;
  bVar2 = *pbVar7;
  while (bVar2 != 0) {
    pbVar7 = pbVar7 + 1;
    uVar9 = uVar9 * 0x1000193 ^ (uint)bVar2;
    bVar2 = *pbVar7;
  }
  uVar8 = uVar9 % *(uint *)((int)this + 8);
  piVar3 = *(int **)(*(int *)((int)this + 4) + uVar8 * 4);
  local_8 = *(int *)((int)this + 4) + uVar8 * 4;
  do {
    if (piVar3 == (int *)0x0) {
LAB_0083fe4f: ;
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      pvVar6 = FUN_0083fb40(param_2);
      if ((char)local_8 != '\0') {
        uVar8 = uVar9 % local_4;
        FUN_0083cf50(this,local_4);
      }
      iVar1 = uVar8 * 4;
      *(undefined4 *)((int)pvVar6 + 0x14) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(void **)(iVar1 + *(int *)((int)this + 4)) = pvVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = pvVar6;
      param_1[1] = iVar4 + iVar1;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    cVar5 = FUN_00554fb0(param_2,piVar3);
    if (cVar5 != '\0') {
      if (piVar3 != (int *)0x0) {
        *param_1 = piVar3;
        param_1[1] = local_8;
        *(undefined1 *)(param_1 + 2) = 0;
        return;
      }
      goto LAB_0083fe4f;
    }
    piVar3 = (int *)piVar3[5];
  } while( true );
}
#undef local_8
#undef local_4

// FUN_0083fee0 @ 0x0083fee0 (SporeApp(V2).c:661890)
void FUN_0083fee0(int param_1, uint param_2)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      piVar2 = *(int **)(param_1 + uVar3 * 4);
      while (piVar2 != (int *)0x0) {
        piVar1 = (int *)piVar2[5];
        FUN_0083fa00(piVar2);
        FUN_00f47380((int)piVar2);
        piVar2 = piVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_0083ff30 @ 0x0083ff30 (SporeApp(V2).c:661916) [code_label, frame, regvars]
int FUN_0083ff30(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01217560();
  int *piVar1;
  int iVar2;
#define local_2c GHIDRA_FARR(uint, [3], 0x2c)
#define local_20 GHIDRA_FARR(int, [5], 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217560;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  find_fa76b0(this,local_2c,param_1);
  if (local_2c[0] != *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_2c[0] + 0x10;
  }
  param_1 = (int *)0x0;
  local_4 = 0;
  piVar1 = FUN_0083fa80(local_20,piVar1,(int *)&param_1);
  local_2c[0] = local_2c[0] & 0xffffff00;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  FUN_0083fde0(this,local_2c,piVar1);
  iVar2 = local_2c[0] + 0x10;
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  FUN_0083fa00(local_20);
  ExceptionList = local_c;
  return iVar2;
}
#undef local_2c
#undef local_20
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0083fff0 @ 0x0083fff0 (SporeApp(V2).c:661952) [code_label, regvars]
void FUN_0083fff0(void *this, int *param_1, int *param_2)
{
  extern uint LAB_01219c95();
  int *piVar1;
  int iVar2;
  int *this_00;
  int *piVar3;
  int *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 5;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (piVar1 != (int *)0x0) {
      ExceptionList = &local_c;
      FUN_0083fae0(piVar1,piVar1 + -5);
    }
    local_4 = 0xffffffff;
    FUN_0083fd20(param_1,*(undefined4 **)((int)this + 4) + -5,*(undefined4 **)((int)this + 4));
    if (param_2 != param_1) {
      FUN_00454cb0(param_1,(void *)*param_2,(undefined1 *)param_2[1]);
    }
    *(short *)(param_1 + 4) = (short)param_2[4];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)piVar1 - *(int *)this) / 0x14;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (int *)0x0;
      ExceptionList = &local_c;
      goto LAB_008400f2;
    }
  }
  ExceptionList = &local_c;
  local_18 = (int *)DoAllocateBuckets_e68c90(local_14 * 0x14,"ArgScript",0);
LAB_008400f2: ;
  piVar1 = *(int **)this;
  this_00 = FUN_0083fbc0(piVar1,param_1,local_18);
  FUN_009fc390(piVar1,param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (int *)0x0) {
    FUN_0083fae0(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  local_4 = 0xffffffff;
  piVar3 = FUN_0083fbc0(param_1,piVar1,this_00 + 5);
  FUN_009fc390(param_1,piVar1,(int)(this_00 + 5));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(int **)((int)this + 4) = piVar3;
  *(int **)this = local_18;
  *(int **)((int)this + 8) = local_18 + local_14 * 5;
  ExceptionList = local_c;
  return;
}

// FUN_008401a0 @ 0x008401a0 (SporeApp(V2).c:662028) [code_label, regvars]
void FUN_008401a0(void *this, int *param_1)
{
  extern uint LAB_0120f721();
  int *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(int **)((int)this + 4);
  if (this_00 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = this_00 + 5;
    local_4 = 0;
    if (this_00 != (int *)0x0) {
      FUN_0083fae0(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_0083fff0(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_00840220 @ 0x00840220 (SporeApp(V2).c:662060)
void FUN_00840220(int param_1)
{
  FUN_0083fee0(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_008407a0 @ 0x008407a0 (SporeApp(V2).c:662284)
int * FUN_008407a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00840250(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// EA_ArgScript_ParseEnum_039b80 @ 0x008407c0 (SporeApp(V2).c:662296)
undefined4 EA_ArgScript_ParseEnum_039b80(char *param_1, undefined4 *param_2, undefined4 *param_3)
{
  char *_Str2;
  undefined4 uVar1;
  int iVar2;
  
  _Str2 = (char *)*param_2;
  while( true ) {
    if (_Str2 == (char *)0x0) {
      return 0;
    }
    iVar2 = _stricmp(param_1,_Str2);
    if (iVar2 == 0) break;
    _Str2 = (char *)param_2[2];
    param_2 = param_2 + 2;
  }
  uVar1 = param_2[1];
  *param_3 = uVar1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00840810 @ 0x00840810 (SporeApp(V2).c:662320)
int FUN_00840810(int param_1, int *param_2)
{
  int iVar1;
  
  iVar1 = *param_2;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (param_1 == param_2[1]) break;
    param_2 = param_2 + 2;
    iVar1 = *param_2;
  }
  return *param_2;
}

// FUN_00840840 @ 0x00840840 (SporeApp(V2).c:662339)
undefined4 FUN_00840840(char *param_1, undefined4 *param_2, undefined4 *param_3)
{
  char *_Str2;
  undefined4 uVar1;
  int iVar2;
  
  _Str2 = (char *)*param_2;
  while( true ) {
    if (_Str2 == (char *)0x0) {
      return 0;
    }
    iVar2 = _stricmp(param_1,_Str2);
    if (iVar2 == 0) break;
    _Str2 = (char *)param_2[3];
    param_2 = param_2 + 3;
  }
  uVar1 = param_2[1];
  *param_3 = uVar1;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00840890 @ 0x00840890 (SporeApp(V2).c:662363)
uint FUN_00840890(char *param_1, int *param_2, char *param_3)
{
  size_t sVar1;
  size_t sVar2;
  
  sVar1 = strspn(param_1,param_3);
  sVar2 = strcspn(param_1 + sVar1,param_3);
  *param_2 = (sVar2 + sVar1) - sVar1;
  return -(uint)(sVar1 != sVar2 + sVar1) & (uint)(param_1 + sVar1);
}

// FUN_00841150 @ 0x00841150 (SporeApp(V2).c:662807) [ci_lift]
undefined4 FUN_00841150_ghidra(void *this, int *param_1)
{
  FUN_0083d240(param_1,'(');
  FUN_0083d240(param_1,')');
  return *(undefined4 *)(*(int *)((int)this + 8) + 0x1c);
}

// FUN_00841190 @ 0x00841190 (SporeApp(V2).c:662817) [ci_lift]
undefined4 FUN_00841190_ghidra(void *this, int *param_1)
{
  FUN_0083d240(param_1,'(');
  FUN_0083d240(param_1,')');
  return *(undefined4 *)(*(int *)((int)this + 8) + 0x20);
}

// FUN_00841220 @ 0x00841220 (SporeApp(V2).c:662827) [code_label, regvars, vcall_this]
undefined4 FUN_00841220(void *this, undefined4 param_1)
{
  extern uint LAB_01217630();
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_01217630;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  uVar1 = (**(code **)(*(int *)this + 0x38))((void *)(this), param_1);
  ExceptionList = local_10;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00841290 @ 0x00841290 (SporeApp(V2).c:662854) [code_label, regvars, vcall_this]
undefined4 FUN_00841290(void *this, undefined4 param_1)
{
  extern uint LAB_01217640();
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_01217640;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  uVar1 = (**(code **)(*(int *)this + 0x3c))((void *)(this), param_1);
  ExceptionList = local_10;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00841300 @ 0x00841300 (SporeApp(V2).c:662881) [code_label, regvars, vcall_this]
undefined4 FUN_00841300(void *this, undefined4 param_1)
{
  extern uint LAB_01217650();
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_01217650;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  uVar1 = (**(code **)(*(int *)this + 0x40))((void *)(this), param_1);
  ExceptionList = local_10;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00841370 @ 0x00841370 (SporeApp(V2).c:662908) [code_label, regvars, vcall_this]
undefined4 FUN_00841370(void *this, undefined4 param_1, undefined4 param_2)
{
  extern uint LAB_01217660();
  undefined4 uVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_01217660;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  uVar1 = (**(code **)(*(int *)this + 0x44))((void *)(this), param_1,param_2);
  ExceptionList = local_10;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_008413e0 @ 0x008413e0 (SporeApp(V2).c:662935) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_008413e0_ghidra(void *this, char *param_1)
{
  return (undefined4)FUN_0083f510((void *)((int)this + 0x4c),param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008413f0 @ 0x008413f0 (SporeApp(V2).c:662944) [ci_lift, unknown_ret]
undefined4 FUN_008413f0_ghidra(void *this, char *param_1)
{
  FUN_0083e4f0((void *)((int)this + 0x4c),param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// thunk_FUN_0083c750 @ 0x? (SporeApp(V2).c:662953)
void thunk_FUN_0083c750(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_0141b5ac;
  return;
}

// thunk_FUN_0083c7c0 @ 0x? (SporeApp(V2).c:662962)
void thunk_FUN_0083c7c0(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_0141b5c4;
  return;
}

// EA_ArgScript_cParser_LineLocationInfo @ 0x008414c0 (SporeApp(V2).c:662971)
undefined4 EA_ArgScript_cParser_LineLocationInfo(int param_1)
{
  return *(undefined4 *)(param_1 + 0x154);
}

// FUN_008417c0 @ 0x008417c0 (SporeApp(V2).c:663085) [ci_lift]
uint FUN_008417c0_ghidra(void *this, uint param_1, uint param_2, byte *param_3)
{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  
  uVar3 = param_1;
  iVar2 = *(int *)this;
  param_1 = (*(int *)((int)this + 4) - iVar2) - param_1;
  pbVar6 = param_3;
  do {
    bVar1 = *pbVar6;
    pbVar6 = pbVar6 + 1;
  } while (bVar1 != 0);
  uVar7 = (int)pbVar6 - (int)(param_3 + 1);
  puVar4 = &param_1;
  if (param_2 <= param_1) {
    puVar4 = &param_2;
  }
  pbVar6 = (byte *)(iVar2 + uVar3);
  uVar3 = (iVar2 - (int)pbVar6) + uVar3 + *puVar4;
  param_1 = uVar3;
  param_2 = uVar7;
  puVar4 = &param_2;
  if ((int)uVar3 <= (int)uVar7) {
    puVar4 = &param_1;
  }
  uVar5 = FUN_005f7870(pbVar6,param_3,*puVar4);
  if (uVar5 == 0) {
    if ((int)uVar3 < (int)uVar7) {
      return 0xffffffff;
    }
    uVar5 = (uint)((int)uVar7 < (int)uVar3);
  }
  return uVar5;
}

// FUN_00841900 @ 0x00841900 (SporeApp(V2).c:663143) [code_label, regvars]
undefined4 * FUN_00841900(undefined4 *param_1)
{
  extern uint LAB_01217678();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217678;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  EA_ArgScript_cCommandBase_cCommandBase_022040(param_1);
  local_4 = 0;
  *param_1 = &PTR_FUN_0141befc;
  FUN_00837ff0(param_1 + 4);
  ExceptionList = local_c;
  return param_1;
}

// FUN_00841c30 @ 0x00841c30 (SporeApp(V2).c:663264) [code_label, regvars]
undefined4 * FUN_00841c30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  extern uint LAB_01217678();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01217678;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00837fa0((int *)((int)this + 0x10));
  local_4 = 0xffffffff;
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  ExceptionList = local_c;
  return this;
}

// FUN_00841c90 @ 0x00841c90 (SporeApp(V2).c:663287) [frame]
void FUN_00841c90(int param_1)
{
  GHIDRA_FRAME(0x8);
  void *_Dst;
  int iVar1;
  int *piVar2;
  void *_Src;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x144) + -4);
  local_8[0] = (*(int *)(param_1 + 0x134) - *(int *)(param_1 + 0x130)) - iVar1;
  local_8[1] = 0xffffffff;
  piVar2 = local_8;
  if (local_8[0] == -1) {
    piVar2 = local_8 + 1;
  }
  _Dst = (void *)(*(int *)(param_1 + 0x130) + iVar1);
  _Src = (void *)(*piVar2 + (int)_Dst);
  if (_Dst != _Src) {
    memmove(_Dst,_Src,(*(int *)(param_1 + 0x134) - (int)_Src) + 1);
    *(int *)(param_1 + 0x134) = (int)_Dst + (*(int *)(param_1 + 0x134) - (int)_Src);
  }
  *(int *)(param_1 + 0x144) = *(int *)(param_1 + 0x144) + -4;
  return;
}
#undef local_8

// FUN_00841d00 @ 0x00841d00 (SporeApp(V2).c:663315)
int FUN_00841d00(void *this, char *param_1, int param_2)
{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  
  pcVar3 = param_1;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  iVar2 = *(int *)this;
  iVar4 = (int)pcVar3 - (int)(param_1 + 1);
  pcVar3 = *(char **)((int)this + 4);
  if ((uint)(iVar4 + param_2) <= (uint)((int)pcVar3 - iVar2)) {
    pcVar5 = FUN_00609d90((char *)(iVar2 + param_2),pcVar3,param_1,param_1 + iVar4);
    if ((pcVar5 != pcVar3) || (iVar4 == 0)) {
      return (int)pcVar5 - iVar2;
    }
  }
  return -1;
}

// FUN_00841d60 @ 0x00841d60 (SporeApp(V2).c:663343) [code_label, regvars]
undefined4 * FUN_00841d60(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_0120c028();
  undefined4 *this_00;
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  size_t sVar4;
  undefined1 *puVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c028;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  pvVar2 = (void *)*param_1;
  sVar4 = iVar1 - (int)pvVar2;
  FUN_00475ab0(this,sVar4 + 1);
  pvVar3 = *(void **)this;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar5 = (undefined1 *)((int)pvVar3 + (iVar1 - (int)pvVar2));
  *(undefined1 **)((int)this + 4) = puVar5;
  *puVar5 = 0;
  this_00 = (undefined4 *)((int)this + 0x10);
  *this_00 = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  pvVar2 = (void *)*param_2;
  local_4 = 0;
  iVar1 = param_2[1];
  sVar4 = iVar1 - (int)pvVar2;
  FUN_00475ab0(this_00,sVar4 + 1);
  pvVar3 = (void *)*this_00;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar5 = (undefined1 *)((int)pvVar3 + (iVar1 - (int)pvVar2));
  *(undefined1 **)((int)this + 0x14) = puVar5;
  *puVar5 = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_00841e30 @ 0x00841e30 (SporeApp(V2).c:663392)
void FUN_00841e30(void *this, uint param_1)
{
  byte bVar1;
  undefined4 *puVar2;
  size_t _Size;
  void *_Dst;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"ArgScript",0);
  memset(_Dst,0,_Size);
  uVar4 = 0;
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        pbVar5 = (byte *)*puVar2;
        uVar3 = 0x811c9dc5;
        bVar1 = *pbVar5;
        while (bVar1 != 0) {
          pbVar5 = pbVar5 + 1;
          uVar3 = uVar3 * 0x1000193 ^ (uint)bVar1;
          bVar1 = *pbVar5;
        }
        *(undefined4 *)(*(int *)((int)this + 4) + uVar4 * 4) = puVar2[8];
        puVar2[8] = *(undefined4 *)((int)_Dst + (uVar3 % param_1) * 4);
        *(undefined4 **)((int)_Dst + (uVar3 % param_1) * 4) = puVar2;
        puVar2 = *(undefined4 **)(*(int *)((int)this + 4) + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 8));
  }
  if (*(uint *)((int)this + 8) < 2) {
    *(void **)((int)this + 4) = _Dst;
    *(uint *)((int)this + 8) = param_1;
    return;
  }
  FUN_00f47380(*(int *)((int)this + 4));
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00841f00 @ 0x00841f00 (SporeApp(V2).c:663441) [code_label, regvars]
undefined4 * FUN_00841f00(void *this, undefined4 *param_1)
{
  extern uint LAB_0120c028();
  undefined4 *this_00;
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  size_t sVar4;
  undefined1 *puVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c028;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  pvVar2 = (void *)*param_1;
  sVar4 = iVar1 - (int)pvVar2;
  FUN_00475ab0(this,sVar4 + 1);
  pvVar3 = *(void **)this;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar5 = (undefined1 *)((int)pvVar3 + (iVar1 - (int)pvVar2));
  *(undefined1 **)((int)this + 4) = puVar5;
  *puVar5 = 0;
  this_00 = (undefined4 *)((int)this + 0x10);
  *this_00 = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  pvVar2 = (void *)param_1[4];
  local_4 = 0;
  iVar1 = param_1[5];
  sVar4 = iVar1 - (int)pvVar2;
  FUN_00475ab0(this_00,sVar4 + 1);
  pvVar3 = (void *)*this_00;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar5 = (undefined1 *)((int)pvVar3 + (iVar1 - (int)pvVar2));
  *(undefined1 **)((int)this + 0x14) = puVar5;
  *puVar5 = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_00841fd0 @ 0x00841fd0 (SporeApp(V2).c:663490) [code_label, frame, regvars]
void FUN_00841fd0(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_012177ab();
  int iVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012177ab;
  local_c = ExceptionList;
  iVar1 = *(int *)(param_1 + 0x80);
  local_4 = 0;
  ExceptionList = &local_c;
  if ((1 < *(int *)(param_1 + 0x88) - iVar1) && (ExceptionList = &local_c, iVar1 != 0)) {
    ExceptionList = &local_c;
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x6c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x58);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00837fa0((int *)(param_1 + 0x14));
  iVar1 = *(int *)(param_1 + 4);
  if ((1 < *(int *)(param_1 + 0xc) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00842720 @ 0x00842720 (SporeApp(V2).c:663804)
void FUN_00842720(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[4];
  if ((1 < param_1[6] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00842760 @ 0x00842760 (SporeApp(V2).c:663822)
int * FUN_00842760(void *this, int param_1, undefined4 *param_2)
{
  FUN_0068c9e0(this,(void *)(*(int *)this + param_1),(void *)*param_2,param_2[1]);
  return this;
}

// FUN_00842790 @ 0x00842790 (SporeApp(V2).c:663831) [ci_lift, code_label, unknown_ret]
undefined4 FUN_00842790_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_008427fb();
  byte bVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  int *local_8;
  int local_4;
  
  pbVar5 = (byte *)*param_2;
  uVar4 = 0x811c9dc5;
  bVar1 = *pbVar5;
  while (bVar1 != 0) {
    pbVar5 = pbVar5 + 1;
    uVar4 = uVar4 * 0x1000193 ^ (uint)bVar1;
    bVar1 = *pbVar5;
  }
  uVar2 = *(uint *)((int)this + 8);
  uVar4 = uVar4 % uVar2;
  local_4 = *(int *)((int)this + 4);
  local_8 = *(int **)(local_4 + uVar4 * 4);
  do {
    if (local_8 == (int *)0x0) {
LAB_008427ed: ;
      local_8 = *(int **)(local_4 + uVar2 * 4);
      uVar4 = uVar2;
LAB_008427fb: ;
      local_4 = local_4 + uVar4 * 4;
      *param_1 = local_8;
      param_1[1] = local_4;
      return GHIDRA_UNKNOWN_RET;
    }
    cVar3 = FUN_00554fb0(param_2,local_8);
    if (cVar3 != '\0') {
      if (local_8 != (int *)0x0) goto LAB_008427fb;
      goto LAB_008427ed;
    }
    local_8 = (int *)local_8[8];
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00842830 @ 0x00842830 (SporeApp(V2).c:663876) [code_label, regvars]
void * FUN_00842830(undefined4 *param_1)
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
  this = (void *)DoAllocateBuckets_e68c90(0x24,"ArgScript",0);
  local_4 = 0;
  if (this != (void *)0x0) {
    FUN_00841f00(this,param_1);
  }
  *(undefined4 *)((int)this + 0x20) = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_00842b70 @ 0x00842b70 (SporeApp(V2).c:664049) [code_label, regvars]
void FUN_00842b70(undefined4 *param_1)
{
  extern uint LAB_012176ee();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012176ee;
  local_c = ExceptionList;
  local_4 = 2;
  ExceptionList = &local_c;
  FUN_00837fa0(param_1 + 0x18);
  iVar1 = param_1[0xe];
  if ((iVar1 != 0) && (iVar1 != param_1[0x12])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[4];
  if ((iVar1 != 0) && (iVar1 != param_1[8])) {
    FUN_00f47380(iVar1);
  }
  local_4 = 0xffffffff;
  FUN_0083c7c0(param_1);
  ExceptionList = local_c;
  return;
}

// FUN_00842bf0 @ 0x00842bf0 (SporeApp(V2).c:664078)
undefined4 * FUN_00842bf0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00842b70(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00843240 @ 0x00843240 (SporeApp(V2).c:664353)
void FUN_00843240(void *this, undefined4 *param_1, undefined4 *param_2)
{
  if ((param_1 != (undefined4 *)0x0) && ((undefined4 *)((int)this + 0xe0) != param_1)) {
    FUN_00454cb0(param_1,*(void **)((int)this + 0xe0),*(undefined1 **)((int)this + 0xe4));
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)((int)this + 0xf0);
  }
  return;
}

// FUN_008439b0 @ 0x008439b0 (SporeApp(V2).c:664646) [frame]
void FUN_008439b0(void *this, undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  void *pvVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  pbVar7 = (byte *)*param_2;
  uVar9 = 0x811c9dc5;
  bVar2 = *pbVar7;
  while (bVar2 != 0) {
    pbVar7 = pbVar7 + 1;
    uVar9 = uVar9 * 0x1000193 ^ (uint)bVar2;
    bVar2 = *pbVar7;
  }
  uVar8 = uVar9 % *(uint *)((int)this + 8);
  piVar3 = *(int **)(*(int *)((int)this + 4) + uVar8 * 4);
  local_8 = *(int *)((int)this + 4) + uVar8 * 4;
  do {
    if (piVar3 == (int *)0x0) {
LAB_00843a1f: ;
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      pvVar6 = FUN_00842830(param_2);
      if ((char)local_8 != '\0') {
        uVar8 = uVar9 % local_4;
        FUN_00841e30(this,local_4);
      }
      iVar1 = uVar8 * 4;
      *(undefined4 *)((int)pvVar6 + 0x20) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(void **)(iVar1 + *(int *)((int)this + 4)) = pvVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = pvVar6;
      param_1[1] = iVar4 + iVar1;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    cVar5 = FUN_00554fb0(param_2,piVar3);
    if (cVar5 != '\0') {
      if (piVar3 != (int *)0x0) {
        *param_1 = piVar3;
        param_1[1] = local_8;
        *(undefined1 *)(param_1 + 2) = 0;
        return;
      }
      goto LAB_00843a1f;
    }
    piVar3 = (int *)piVar3[8];
  } while( true );
}
#undef local_8
#undef local_4

// FUN_00843ab0 @ 0x00843ab0 (SporeApp(V2).c:664708)
void FUN_00843ab0(void *this, undefined4 *param_1, undefined4 *param_2)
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
      goto LAB_00843b50;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"ArgScript",0);
LAB_00843b50: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}

// FUN_00843bc0 @ 0x00843bc0 (SporeApp(V2).c:664765)
void FUN_00843bc0(void *this, undefined1 *param_1, undefined1 *param_2)
{
  int iVar1;
  void *_Dst;
  void *pvVar2;
  undefined1 *puVar3;
  size_t sVar4;
  uint local_4;
  
  puVar3 = *(undefined1 **)((int)this + 4);
  if (puVar3 != *(undefined1 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 1;
    }
    if (puVar3 != (undefined1 *)0x0) {
      *puVar3 = puVar3[-1];
    }
    iVar1 = *(int *)((int)this + 4) + -1;
    memmove(param_1 + (*(int *)((int)this + 4) - iVar1),param_1,iVar1 - (int)param_1);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
    return;
  }
  if ((int)puVar3 - *(int *)this == 0) {
    local_4 = 1;
  }
  else {
    local_4 = ((int)puVar3 - *(int *)this) * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_00843c53;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4,"ArgScript",0);
LAB_00843c53: ;
  sVar4 = (int)param_1 - (int)*(void **)this;
  pvVar2 = memcpy(_Dst,*(void **)this,sVar4);
  puVar3 = (undefined1 *)((int)pvVar2 + sVar4);
  if (puVar3 != (undefined1 *)0x0) {
    *puVar3 = *param_2;
  }
  sVar4 = *(int *)((int)this + 4) - (int)param_1;
  pvVar2 = memcpy(puVar3 + 1,param_1,sVar4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(void **)this = _Dst;
  *(uint *)((int)this + 8) = (int)_Dst + local_4;
  *(size_t *)((int)this + 4) = (int)pvVar2 + sVar4;
  return;
}

// FUN_00843cc0 @ 0x00843cc0 (SporeApp(V2).c:664821) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00843cc0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01217748();
  char *pcVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined **ppuVar6;
  char *pcVar7;
  size_t _Size;
  byte *_Dst;
  bool bVar8;
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_1c GHIDRA_FVAR(byte *, 0x1c)
#define local_18 GHIDRA_FVAR(byte *, 0x18)
#define local_14 GHIDRA_FVAR(byte *, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217748;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar3 = (undefined4 *)FUN_00838320(param_1,1);
  _Dst = &_Src_01667bac;
  local_2c = &_Src_01667bac;
  local_28 = &_Src_01667bac;
  local_24 = &DAT_01667bad;
  pcVar1 = (char *)*puVar3;
  local_4 = 0;
  pcVar7 = pcVar1;
  do {
    pcVar4 = pcVar7;
    pcVar7 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  _Size = (int)pcVar4 - (int)pcVar1;
  if (_Size + 1 < 2) {
    local_14 = &DAT_01667bad;
  }
  else {
    _Dst = (byte *)DoAllocateBuckets_e68c90(_Size + 1,"ArgScript",0);
    local_14 = _Dst + _Size + 1;
  }
  local_1c = _Dst;
  memcpy(_Dst,pcVar1,_Size);
  local_18 = _Dst + ((int)pcVar4 - (int)pcVar1);
  *local_18 = 0;
  if ((1 < (uint)((int)local_18 - (int)_Dst)) && (_Dst[1] == 0x3a)) {
    iVar5 = isalpha((uint)*_Dst);
    if (iVar5 != 0) {
      bVar8 = false;
      goto LAB_00843daa;
    }
  }
  iVar5 = FUN_00841d00(&local_1c,"\\/",0);
  bVar8 = iVar5 != 0;
LAB_00843daa: ;
  if ((1 < (int)local_14 - (int)_Dst) && (_Dst != (byte *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  if (bVar8) {
    ppuVar6 = (undefined **)(*(int *)((int)this + 0xc) + 0xd0);
    if (ppuVar6 != &local_2c) {
      FUN_00454cb0(&local_2c,*ppuVar6,*(undefined1 **)(*(int *)((int)this + 0xc) + 0xd4));
    }
  }
  pcVar1 = (char *)*puVar3;
  do {
    pcVar7 = pcVar1;
    pcVar1 = pcVar7 + 1;
  } while (*pcVar7 != '\0');
  FUN_00455d60(&local_2c,(char *)*puVar3,pcVar7);
  puVar2 = local_2c;
  (**(code **)(**(int **)((int)this + 4) + 0x38))((void *)(*(int *)((int)this + 4)), local_2c);
  if ((1 < (int)local_28 - (int)puVar2) && (puVar2 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar2);
  }
  ExceptionList = pvStack_10;
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00843e50 @ 0x00843e50 (SporeApp(V2).c:664909) [code_label, frame, regvars, vcall_this]
void FUN_00843e50(void *this, void *param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_01217458();
  char *pcVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  undefined **ppuVar6;
  char *pcVar7;
  size_t _Size;
  byte *_Dst;
  bool bVar8;
#define local_5c GHIDRA_FVAR(undefined *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined *, 0x58)
#define local_54 GHIDRA_FVAR(undefined *, 0x54)
#define local_4c GHIDRA_FVAR(byte *, 0x4c)
#define local_48 GHIDRA_FVAR(byte *, 0x48)
#define local_44 GHIDRA_FVAR(byte *, 0x44)
#define local_3c GHIDRA_FARR(undefined1, [48], 0x3c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217458;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar3 = (undefined4 *)FUN_00838320(param_1,1);
  _Dst = &_Src_01667bac;
  local_5c = &_Src_01667bac;
  local_58 = &_Src_01667bac;
  local_54 = &DAT_01667bad;
  pcVar1 = (char *)*puVar3;
  local_4 = 0;
  pcVar7 = pcVar1;
  do {
    pcVar4 = pcVar7;
    pcVar7 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  _Size = (int)pcVar4 - (int)pcVar1;
  if (_Size + 1 < 2) {
    local_44 = &DAT_01667bad;
  }
  else {
    _Dst = (byte *)DoAllocateBuckets_e68c90(_Size + 1,"ArgScript",0);
    local_44 = _Dst + _Size + 1;
  }
  local_4c = _Dst;
  memcpy(_Dst,pcVar1,_Size);
  local_48 = _Dst + ((int)pcVar4 - (int)pcVar1);
  *local_48 = 0;
  if ((1 < (uint)((int)local_48 - (int)_Dst)) && (_Dst[1] == 0x3a)) {
    iVar5 = isalpha((uint)*_Dst);
    if (iVar5 != 0) {
      bVar8 = false;
      goto LAB_00843f3a;
    }
  }
  iVar5 = FUN_00841d00(&local_4c,"\\/",0);
  bVar8 = iVar5 != 0;
LAB_00843f3a: ;
  if ((1 < (int)local_44 - (int)_Dst) && (_Dst != (byte *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  if (bVar8) {
    ppuVar6 = (undefined **)(*(int *)((int)this + 0xc) + 0xd0);
    if (ppuVar6 != &local_5c) {
      FUN_00454cb0(&local_5c,*ppuVar6,*(undefined1 **)(*(int *)((int)this + 0xc) + 0xd4));
    }
  }
  pcVar1 = (char *)*puVar3;
  do {
    pcVar7 = pcVar1;
    pcVar1 = pcVar7 + 1;
  } while (*pcVar7 != '\0');
  FUN_00455d60(&local_5c,(char *)*puVar3,pcVar7);
  puVar2 = local_5c;
  iVar5 = stat64i32(local_5c,local_3c);
  if (iVar5 == 0) {
    (**(code **)(**(int **)((int)this + 4) + 0x38))((void *)(*(int *)((int)this + 4)), puVar2);
  }
  if ((1 < (int)local_54 - (int)puVar2) && (puVar2 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar2);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_5c
#undef local_58
#undef local_54
#undef local_4c
#undef local_48
#undef local_44
#undef local_3c
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00844650 @ 0x00844650 (SporeApp(V2).c:665294)
void FUN_00844650(int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 1) {
      FUN_00841fd0((int)piVar1);
      FUN_00f47380((int)piVar1);
      return;
    }
    *piVar1 = *piVar1 + -1;
  }
  return;
}

// FUN_00844680 @ 0x00844680 (SporeApp(V2).c:665313) [code_label, regvars]
void FUN_00844680(int *param_1)
{
  extern uint LAB_0120c028();
  int *piVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c028;
  local_c = ExceptionList;
  piVar1 = (int *)param_1[4];
  local_4 = 0;
  ExceptionList = &local_c;
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 1) {
      ExceptionList = &local_c;
      FUN_00841fd0((int)piVar1);
      FUN_00f47380((int)piVar1);
    }
    else {
      ExceptionList = &local_c;
      *piVar1 = *piVar1 + -1;
    }
  }
  iVar2 = *param_1;
  if ((1 < param_1[2] - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  ExceptionList = local_c;
  return;
}

// FUN_00844700 @ 0x00844700 (SporeApp(V2).c:665348) [ci_lift, unknown_ret]
undefined4 FUN_00844700_ghidra(int param_1, uint param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      piVar3 = *(int **)(param_1 + uVar4 * 4);
      while (piVar3 != (int *)0x0) {
        iVar1 = piVar3[4];
        piVar2 = (int *)piVar3[8];
        if ((1 < piVar3[6] - iVar1) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        iVar1 = *piVar3;
        if ((1 < piVar3[2] - iVar1) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        FUN_00f47380((int)piVar3);
        piVar3 = piVar2;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00844860 @ 0x00844860 (SporeApp(V2).c:665382) [code_label, regvars]
undefined4 * FUN_00844860(undefined4 *param_1)
{
  extern uint LAB_012177ab();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012177ab;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = 0;
  param_1[1] = &_Src_01667bac;
  param_1[2] = &_Src_01667bac;
  param_1[3] = &DAT_01667bad;
  local_4 = 0;
  FUN_00837ff0(param_1 + 5);
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = &_Src_01667bac;
  param_1[0x21] = &_Src_01667bac;
  param_1[0x22] = &DAT_01667bad;
  param_1[0x24] = 0xffffffff;
  ExceptionList = local_c;
  return param_1;
}

// FUN_008448f0 @ 0x008448f0 (SporeApp(V2).c:665414)
void FUN_008448f0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 2;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-2];
      puVar3[1] = puVar3[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar4 = puVar3;
    while (puVar3 = puVar3 + -2, puVar3 != param_1) {
      puVar4[-2] = puVar3[-2];
      puVar4[-1] = puVar3[-1];
      puVar4 = puVar4 + -2;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 3;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_0084499a;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 * 8,"ArgScript",0);
LAB_0084499a: ;
  puVar4 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
  }
  uVar5 = FUN_0099efa0((int)param_1,*(int *)((int)this + 4),puVar4 + 2);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar3;
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 2;
  return;
}

// FUN_00844a00 @ 0x00844a00 (SporeApp(V2).c:665475)
undefined4 * FUN_00844a00(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  int *piVar2;
  size_t _Size;
  undefined1 *puVar3;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar3 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar3;
  *puVar3 = 0;
  piVar2 = (int *)*param_2;
  *(int **)((int)this + 0x10) = piVar2;
  if (piVar2 != (int *)0x0) {
    *piVar2 = *piVar2 + 1;
  }
  return this;
}

// FUN_00844a60 @ 0x00844a60 (SporeApp(V2).c:665507)
undefined4 * FUN_00844a60(void *this, undefined4 *param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  int *piVar2;
  size_t _Size;
  undefined1 *puVar3;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar3 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar3;
  *puVar3 = 0;
  piVar2 = (int *)param_1[4];
  *(int **)((int)this + 0x10) = piVar2;
  if (piVar2 != (int *)0x0) {
    *piVar2 = *piVar2 + 1;
  }
  return this;
}
