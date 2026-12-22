/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a1d710 @ 0x00a1d710 (SporeApp(V2).c:983248) [ci_lift, code_label, regvars, stackref, vcall_this]
uint FUN_00a1d710_ghidra(void *this, int param_1)
{
  undefined4 stack0xfffffff4;
  int *piVar1;
  uint in_EAX;
  int *piVar2;
  int iVar3;
  uint unaff_EDI;
  float10 fVar4;
  float10 extraout_ST0;
  
  if ((*(byte *)((int)this + 0xce4) & 0x80) != 0) {
    return in_EAX & 0xffffff00;
  }
  if ((((param_1 != 0) && ((void *)param_1 != this)) && ((*(byte *)(param_1 + 0xce4) & 0x10) != 0))
     && (((*(char *)(param_1 + 0xa0) != '\0' && (*(int *)(param_1 + 0xc90) == 0)) &&
         (in_EAX = *(uint *)(param_1 + 0x38), in_EAX == *(uint *)((int)this + 0x38))))) {
    piVar2 = (int *)EA_Audio_GetSystemAT();
    iVar3 = (**(code **)(*piVar2 + 0xf8))((void *)(piVar2), 0x71bc3009);
    if (iVar3 == 0) {
      in_EAX = 0;
      unaff_EDI = 0;
      if (0.2 < ABS(*(float *)(param_1 + 0x88) - *(float *)((int)this + 0x88))) return in_EAX & 0xffffff00;
    }
    else {
      sym_1_find_082850((void *)((int)this + 0x338),(undefined4 *)&stack0xfffffff4,(uint *)&DAT_014527ec)
      ;
      if (unaff_EDI != *(uint *)(*(int *)((int)this + 0x33c) + *(int *)((int)this + 0x340) * 4)) {
        piVar2 = *(int **)(unaff_EDI + 4);
        sym_1_find_082850((void *)(param_1 + 0x338),(undefined4 *)&stack0xfffffff4,(uint *)&DAT_014527ec)
        ;
        if (unaff_EDI != *(uint *)(*(int *)(param_1 + 0x33c) + *(int *)(param_1 + 0x340) * 4)) {
          piVar1 = *(int **)(unaff_EDI + 4);
          fVar4 = (float10)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
          in_EAX = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
          unaff_EDI = in_EAX;
          if ((float10)0.2 < ABS((float10)(float)fVar4 - extraout_ST0)) return in_EAX & 0xffffff00;
        }
      }
    }
    return CONCAT31((int3)(unaff_EDI >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_00a1e140 @ 0x00a1e140 (SporeApp(V2).c:983570) [frame, vcall_this]
void FUN_00a1e140(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  sym_1_find_082850((void *)((int)this + 0x334),&local_8,&param_1);
  if (local_8 != *(undefined4 **)(*(int *)((int)this + 0x338) + *(int *)((int)this + 0x33c) * 4)) {
    piVar1 = (int *)local_8[1];
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4e73a43a);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), param_2);
        return;
      }
    }
    if (piVar1 == param_2) {
      FUN_00d2c9f0((void *)((int)this + 0x334),(int *)&local_8,local_8,local_4);
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00a1e320 @ 0x00a1e320 (SporeApp(V2).c:983597) [ci_lift, code_label, frame, regvars]
void * FUN_00a1e320_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01218258();
  uint uVar1;
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [2], 0x24)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218258;
  local_c = ExceptionList;
  local_24[0] = 0;
  ExceptionList = &local_c;
  eastl_fixed_pool_base_init(local_24,(int)param_1 + 0x8c,0xf0,0xc,4);
  local_10 = (int)param_1 + 0x34;
  local_18 = (int)param_1 + 0x17c;
  local_14 = 0xc;
  local_1c = (int)param_1 + 0x8c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00a1cdb0(param_1,uVar1);
  local_30 = 0x461c4000;
  local_2c = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_28 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  local_4 = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_30,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    sym_1_DoRehash_082320(param_1,uVar1);
  }
  ExceptionList = local_c;
  return param_1;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a1e420 @ 0x00a1e420 (SporeApp(V2).c:983642) [ci_lift, code_label, frame, regvars]
void * FUN_00a1e420_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01218258();
  uint uVar1;
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [2], 0x24)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218258;
  local_c = ExceptionList;
  local_24[0] = 0;
  ExceptionList = &local_c;
  eastl_fixed_pool_base_init(local_24,(int)param_1 + 0xdc,0x1e0,0xc,4);
  local_10 = (int)param_1 + 0x34;
  local_18 = (int)param_1 + 700;
  local_14 = 0xc;
  local_1c = (int)param_1 + 0xdc;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00a1ce60(param_1,uVar1);
  local_30 = 0x461c4000;
  local_2c = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_28 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  local_4 = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_30,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    sym_1_DoRehash_082320(param_1,uVar1);
  }
  ExceptionList = local_c;
  return param_1;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a1e520 @ 0x00a1e520 (SporeApp(V2).c:983687)
int * FUN_00a1e520(void *this, int *param_1)
{
  int iVar1;
  void *_Dst;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != this) {
    iVar1 = param_1[1];
    pvVar2 = (void *)*param_1;
    _Dst = *(void **)this;
    uVar4 = iVar1 - (int)pvVar2 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)_Dst >> 2) < uVar4) {
      pvVar2 = FUN_00957b60(uVar4,pvVar2,iVar1);
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(void **)this = pvVar2;
      *(void **)((int)this + 8) = (void *)((int)pvVar2 + uVar4 * 4);
      *(void **)((int)this + 4) = (void *)((int)pvVar2 + uVar4 * 4);
      return this;
    }
    uVar3 = *(int *)((int)this + 4) - (int)_Dst >> 2;
    if (uVar3 < uVar4) {
      memcpy(_Dst,pvVar2,uVar3 * 4);
      pvVar2 = (void *)(*param_1 + ((int)*(void **)((int)this + 4) - *(int *)this >> 2) * 4);
      memcpy(*(void **)((int)this + 4),pvVar2,param_1[1] - (int)pvVar2);
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
      return this;
    }
    memcpy(_Dst,pvVar2,iVar1 - (int)pvVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 4;
  }
  return this;
}

// FUN_00a1e5f0 @ 0x00a1e5f0 (SporeApp(V2).c:983728) [ci_lift, regvars, stackref, vcall_this]
void FUN_00a1e5f0_ghidra(void *this, int *param_1)
{
  undefined4 stack0x00000000;
  undefined4 *puVar1;
  int *unaff_retaddr;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xd4))((void *)(param_1), this);
    puVar1 = *(undefined4 **)((int)this + 0xc80);
    if (puVar1 < *(undefined4 **)((int)this + 0xc84)) {
      *(undefined4 **)((int)this + 0xc80) = puVar1 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = param_1;
        (**(code **)*param_1)((void *)(param_1));
        return;
      }
    }
    else {
      SP_SimpleVector_DoInsertValue((void *)((int)this + 0xc7c),puVar1,(undefined4 *)&stack0x00000000);
      param_1 = unaff_retaddr;
    }
    (**(code **)*param_1)((void *)(param_1));
  }
  return;
}

// FUN_00a1e660 @ 0x00a1e660 (SporeApp(V2).c:983756) [vcall_this]
void FUN_00a1e660(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  void *_Src;
  void *_Dst;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0xc80);
  for (puVar3 = *(undefined4 **)(param_1 + 0xc7c); puVar3 != puVar1; puVar3 = puVar3 + 1) {
    piVar2 = (int *)*puVar3;
    (**(code **)(*piVar2 + 0x80))((void *)(piVar2), 3,1);
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  _Src = *(void **)(param_1 + 0xc80);
  _Dst = *(void **)(param_1 + 0xc7c);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0xc80) = *(int *)(param_1 + 0xc80) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00a1eef0 @ 0x00a1eef0 (SporeApp(V2).c:983780) [vcall_this]
void FUN_00a1eef0(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *_Src;
  void *_Dst;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  
  piVar6 = *(int **)(param_1 + 0x33c);
  iVar7 = *piVar6;
  if (iVar7 == 0) {
    piVar6 = piVar6 + 1;
    iVar7 = *piVar6;
    while (iVar7 == 0) {
      piVar6 = piVar6 + 1;
      iVar7 = *piVar6;
    }
    iVar7 = *piVar6;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x33c) + *(int *)(param_1 + 0x340) * 4);
  while (iVar7 != iVar1) {
    piVar2 = *(int **)(iVar7 + 4);
    iVar5 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2));
    if (iVar5 == param_1) {
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    }
    iVar7 = *(int *)(iVar7 + 8);
    while (iVar7 == 0) {
      piVar2 = piVar6 + 1;
      piVar6 = piVar6 + 1;
      iVar7 = *piVar2;
    }
  }
  FUN_00a24480((void *)(param_1 + 0x338),*(int *)(param_1 + 0x33c),*(uint *)(param_1 + 0x340));
  *(undefined4 *)(param_1 + 0x344) = 0;
  piVar6 = *(int **)(param_1 + 0x51c);
  iVar7 = *piVar6;
  if (iVar7 == 0) {
    piVar6 = piVar6 + 1;
    iVar7 = *piVar6;
    while (iVar7 == 0) {
      piVar6 = piVar6 + 1;
      iVar7 = *piVar6;
    }
    iVar7 = *piVar6;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x51c) + *(int *)(param_1 + 0x520) * 4);
  while (iVar7 != iVar1) {
    piVar2 = *(int **)(iVar7 + 4);
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    iVar7 = *(int *)(iVar7 + 8);
    while (iVar7 == 0) {
      piVar2 = piVar6 + 1;
      piVar6 = piVar6 + 1;
      iVar7 = *piVar2;
    }
  }
  FUN_00a1b6c0((void *)(param_1 + 0x518),*(int *)(param_1 + 0x51c),*(uint *)(param_1 + 0x520));
  *(undefined4 *)(param_1 + 0x524) = 0;
  puVar3 = *(undefined4 **)(param_1 + 0xbfc);
  for (puVar8 = *(undefined4 **)(param_1 + 0xbf8); puVar8 != puVar3; puVar8 = puVar8 + 1) {
    piVar6 = (int *)*puVar8;
    (**(code **)(*piVar6 + 0x14))((void *)(piVar6));
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  _Src = *(void **)(param_1 + 0xbfc);
  _Dst = *(void **)(param_1 + 0xbf8);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0xbfc) = *(int *)(param_1 + 0xbfc) + ((int)_Src - (int)_Dst >> 2) * -4;
  piVar6 = *(int **)(param_1 + 0x88c);
  iVar7 = *piVar6;
  if (iVar7 == 0) {
    piVar6 = piVar6 + 1;
    iVar7 = *piVar6;
    while (iVar7 == 0) {
      piVar6 = piVar6 + 1;
      iVar7 = *piVar6;
    }
    iVar7 = *piVar6;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x88c) + *(int *)(param_1 + 0x890) * 4);
  while (iVar7 != iVar1) {
    piVar2 = *(int **)(iVar7 + 4);
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    iVar7 = *(int *)(iVar7 + 8);
    while (iVar7 == 0) {
      piVar2 = piVar6 + 1;
      piVar6 = piVar6 + 1;
      iVar7 = *piVar2;
    }
  }
  FUN_00a1b6c0((void *)(param_1 + 0x888),*(int *)(param_1 + 0x88c),*(uint *)(param_1 + 0x890));
  *(undefined4 *)(param_1 + 0x894) = 0;
  if (*(int *)(param_1 + 0xc38) != 0) {
    puVar3 = *(undefined4 **)(param_1 + 0xc40);
    for (puVar8 = *(undefined4 **)(param_1 + 0xc3c); puVar8 != puVar3; puVar8 = puVar8 + 1) {
      uVar4 = *puVar8;
      piVar6 = (int *)EA_Audio_GetSystemAT();
      piVar6 = (int *)(**(code **)(*piVar6 + 0x11c))((void *)(piVar6), uVar4);
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 0x1c))
                  ((void *)(piVar6), *(undefined4 *)(param_1 + 0xce8),*(undefined4 *)(param_1 + 0xc38));
      }
    }
    (**(code **)(**(int **)(param_1 + 0xc38) + 0x14))((void *)(*(int *)(param_1 + 0xc38)));
    piVar6 = *(int **)(param_1 + 0xc38);
    if (piVar6 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xc38) = 0;
                    // WARNING: Could not recover jumptable at 0x00a1f173. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
      return;
    }
  }
  return;
}

// FUN_00a1f3e0 @ 0x00a1f3e0 (SporeApp(V2).c:983907) [code_label, frame, regvars]
void FUN_00a1f3e0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120c068();
  int iVar1;
  int iVar2;
  size_t _Size;
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c068;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  if (((iVar1 == 0) || (*(int *)(iVar1 + -4) != 0)) &&
     ((iVar2 = *param_1, iVar2 == 0 || (*(int *)(iVar2 + -4) != 0)))) {
    *(int *)this = iVar2;
    *param_1 = iVar1;
    iVar1 = *(int *)((int)this + 4);
    *(int *)((int)this + 4) = param_1[1];
    param_1[1] = iVar1;
    iVar1 = *(int *)((int)this + 8);
    *(int *)((int)this + 8) = param_1[2];
    param_1[2] = iVar1;
    return;
  }
  ExceptionList = &local_c;
  FUN_00a69430(&local_20,*(int *)((int)this + 4) - iVar1 >> 2);
  _Size = *(int *)((int)this + 4) - (int)*(void **)this;
  local_1c = memcpy(local_20,*(void **)this,_Size);
  local_1c = (void *)((int)local_1c + ((int)_Size >> 2) * 4);
  local_4 = 0;
  FUN_00a1e520(this,param_1);
  FUN_00a1e520(param_1,(int *)&local_20);
  if ((local_20 != (void *)0x0) && (*(int *)((int)local_20 + -4) != 0)) {
    FUN_00f47380((int)local_20);
  }
  ExceptionList = local_c;
  return;
}
#undef local_20
#undef local_1c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a1f4d0 @ 0x00a1f4d0 (SporeApp(V2).c:983952) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_00a1f4d0_ghidra(undefined4 *param_1)
{
  extern uint LAB_01218364();
  int iVar1;
  undefined4 *puVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01218364;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01452868;
  param_1[1] = &PTR_LAB_01453c9c;
  param_1[2] = &PTR_LAB_01452860;
  iVar1 = param_1[0x77f];
  local_4 = 0xf;
  if ((1 < param_1[0x781] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x69f];
  if ((iVar1 != 0) && (iVar1 != param_1[0x6a3])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x5c6];
  if ((iVar1 != 0) && (iVar1 != param_1[0x5ca])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x4ed];
  if ((iVar1 != 0) && (iVar1 != param_1[0x4f1])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x414];
  if ((iVar1 != 0) && (iVar1 != param_1[0x418])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x33b];
  if ((iVar1 != 0) && (iVar1 != param_1[0x33f])) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x324] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x324] + 4))();
  }
  iVar1 = param_1[799];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x30f];
  if ((iVar1 != 0) && (iVar1 != param_1[0x313])) {
    FUN_00f47380(iVar1);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0xc);
  if ((int *)param_1[0x30e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x30e] + 4))();
  }
  iVar1 = param_1[0x2fe];
  if ((iVar1 != 0) && (iVar1 != param_1[0x302])) {
    FUN_00f47380(iVar1);
  }
  FUN_00a1b6c0(param_1 + 0x222,param_1[0x223],param_1[0x224]);
  puVar2 = (undefined4 *)param_1[0x223];
  param_1[0x225] = 0;
  if ((1 < (uint)param_1[0x224]) && (puVar2 != (undefined4 *)param_1[0x22e])) {
    if ((puVar2 < (undefined4 *)param_1[0x22b]) || ((undefined4 *)param_1[0x22c] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x229];
      param_1[0x229] = puVar2;
    }
  }
  FUN_00a1b6c0(param_1 + 0x146,param_1[0x147],param_1[0x148]);
  puVar2 = (undefined4 *)param_1[0x147];
  param_1[0x149] = 0;
  if ((1 < (uint)param_1[0x148]) && (puVar2 != (undefined4 *)param_1[0x152])) {
    if ((puVar2 < (undefined4 *)param_1[0x14f]) || ((undefined4 *)param_1[0x150] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x14d];
      param_1[0x14d] = puVar2;
    }
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),8);
  FUN_00a24480(param_1 + 0xce,param_1[0xcf],param_1[0xd0]);
  puVar2 = (undefined4 *)param_1[0xcf];
  param_1[0xd1] = 0;
  if ((1 < (uint)param_1[0xd0]) && (puVar2 != (undefined4 *)param_1[0xda])) {
    if ((puVar2 < (undefined4 *)param_1[0xd7]) || ((undefined4 *)param_1[0xd8] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0xd5];
      param_1[0xd5] = puVar2;
    }
  }
  iVar1 = param_1[0xb8];
  if ((iVar1 != 0) && (iVar1 != param_1[0xbc])) {
    FUN_00f47380(iVar1);
  }
  GHIDRA_PART(uchar, local_4, 0) = 6;
  if ((int *)param_1[0xb7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb7] + 4))();
  }
  puVar2 = (undefined4 *)param_1[0xb6];
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar2[1] = 1;
    (**(code **)*puVar2)((void *)(puVar2), 1);
  }
  FUN_00a1b6c0(param_1 + 0x3e,param_1[0x3f],param_1[0x40]);
  puVar2 = (undefined4 *)param_1[0x3f];
  param_1[0x41] = 0;
  if ((1 < (uint)param_1[0x40]) && (puVar2 != (undefined4 *)param_1[0x4a])) {
    if ((puVar2 < (undefined4 *)param_1[0x47]) || ((undefined4 *)param_1[0x48] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x45];
      param_1[0x45] = puVar2;
    }
  }
  GHIDRA_PART(uchar, local_4, 0) = 3;
  FUN_00a10800((int)(param_1 + 0x39));
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  iVar1 = param_1[10];
  if ((1 < param_1[0xc] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[6];
  if ((1 < param_1[8] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[2] = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a1f840 @ 0x00a1f840 (SporeApp(V2).c:984096) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00a1f840_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0121837f();
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 *this_00;
  void *unaff_EBX;
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = (undefined4 *)&LAB_0121837f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_10 = this;
  cVar2 = (**(code **)(*(int *)((int)this + 0xe4) + 0x30))((void *)((int)this + 0xe4));
  if (cVar2 != '\0') {
    piVar3 = (int *)EA_Audio_GetSystemAT();
    iVar4 = (**(code **)(*piVar3 + 0xf8))((void *)(piVar3), param_1);
    if (iVar4 != 0) {
      puStack_8 = FUN_00a17090(0x1c);
      local_10 = (void *)0x0;
      if (puStack_8 == (undefined4 *)0x0) {
        this_00 = (undefined4 *)0x0;
      }
      else {
        this_00 = (undefined4 *)PB_ctor(puStack_8,this);
      }
      local_10 = (void *)0xffffffff;
      puStack_8 = this_00;
      PB_SetValue(this_00,ghidra_p2f((void *)(&local_10)));
      (**(code **)*this_00)((void *)(this_00));
      puVar1 = *(undefined4 **)((int)this + 0xbfc);
      if (puVar1 < *(undefined4 **)((int)this + 0xc00)) {
        *(undefined4 **)((int)this + 0xbfc) = puVar1 + 1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = this_00;
        }
      }
      else {
        FUN_00899480((void *)((int)this + 0xbf8),puVar1,&puStack_8);
      }
      (**(code **)(*(int *)((int)this + 4) + 0x18))((void *)((int)this + 4), param_1,puStack_8);
      ExceptionList = param_1;
      return;
    }
    (**(code **)(*(int *)((int)this + 4) + 0xc))((void *)((int)this + 4), param_1,&local_10,1);
  }
  ExceptionList = unaff_EBX;
  return;
}
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00a1f960 @ 0x00a1f960 (SporeApp(V2).c:984154) [ci_lift, regvars, vcall_this, vcall_unknown_this]
void FUN_00a1f960_ghidra(int *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int unaff_retaddr;
  
  (**(code **)(*param_1 + 0xd4))((void *)(param_1), 0);
  piVar5 = *(int **)(unaff_retaddr + 0x44);
  piVar1 = (int *)param_1[0x11];
  if (piVar5 != piVar1) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    param_1[0x11] = (int)piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar5 = *(int **)(unaff_retaddr + 0x44);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)(unaff_retaddr + 0x44) = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  puVar2 = *(undefined4 **)(unaff_retaddr + 0x2d8);
  puVar3 = (undefined4 *)param_1[0xb6];
  if (puVar2 != puVar3) {
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + 1;
    }
    param_1[0xb6] = (int)puVar2;
    if ((puVar3 != (undefined4 *)0x0) &&
       (iVar4 = puVar3[1], puVar3[1] = iVar4 + -1, iVar4 + -1 == 0)) {
      puVar3[1] = 1;
      (**(code **)*puVar3)((void *)(puVar3), 1);
    }
  }
  puVar2 = *(undefined4 **)(unaff_retaddr + 0x2d8);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined4 *)(unaff_retaddr + 0x2d8) = 0;
    iVar4 = puVar2[1];
    puVar2[1] = iVar4 + -1;
    if (iVar4 + -1 == 0) {
      puVar2[1] = 1;
      (**(code **)*puVar2)((void *)(puVar2), 1);
    }
  }
  param_1[0x778] = *(int *)(unaff_retaddr + 0x1de0);
  memcpy(param_1 + 0x779,(void *)(unaff_retaddr + 0x1de4),param_1[0x77b] * 4);
  FUN_00a1f3e0(param_1 + 799,(int *)(unaff_retaddr + 0xc7c));
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 0x38))(param_1 + 0x39);
  }
  if ((*(byte *)(unaff_retaddr + 0xce4) & 0x20) == 0) {
    param_1[0x339] = param_1[0x339] & 0xffffffdf;
  }
  else {
    param_1[0x339] = param_1[0x339] | 0x20;
  }
  piVar5 = (int *)EA_Audio_GetSystemAT();
  (**(code **)(*piVar5 + 0x70))((void *)(piVar5), param_1);
  param_1[0x339] = param_1[0x339] | 8;
  param_1[0x1a] = -0x40800000;
  return;
}

// FUN_00a1fab0 @ 0x00a1fab0 (SporeApp(V2).c:984225) [ci_lift, code_label, frame, regvars]
void * FUN_00a1fab0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01218bf8();
  uint uVar1;
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [2], 0x24)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218bf8;
  local_c = ExceptionList;
  local_24[0] = 0;
  ExceptionList = &local_c;
  eastl_fixed_pool_base_init(local_24,(int)param_1 + 0x8c,0xf0,0xc,4);
  local_10 = (int)param_1 + 0x34;
  local_18 = (int)param_1 + 0x17c;
  local_14 = 0xc;
  local_1c = (int)param_1 + 0x8c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00a1cdb0(param_1,uVar1);
  local_30 = 0x461c4000;
  local_2c = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_28 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  local_4 = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_30,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    sym_1_DoRehash_082320(param_1,uVar1);
  }
  ExceptionList = local_c;
  return param_1;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a20040 @ 0x00a20040 (SporeApp(V2).c:984433)
undefined4 * FUN_00a20040(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a1f4d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a20670 @ 0x00a20670 (SporeApp(V2).c:984776)
void FUN_00a20670(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_01452998;
  return;
}

// FUN_00a206c0 @ 0x00a206c0 (SporeApp(V2).c:984785)
void FUN_00a206c0(uint *param_1)
{
  if ((*param_1 & 0x30000) != 0x10000) {
    _controlfp(*param_1,0x30000);
  }
  return;
}

// FUN_00a20770 @ 0x00a20770 (SporeApp(V2).c:984829)
void FUN_00a20770(int param_1)
{
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x30));
  FUN_00922610((undefined4 *)(param_1 + 0x1c));
  FUN_00922610((undefined4 *)(param_1 + 0xc));
  return;
}

// FUN_00a20780 @ 0x00a20780 (SporeApp(V2).c:984840)
void FUN_00a20780(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_01403934;
  return;
}

// FUN_00a20790 @ 0x00a20790 (SporeApp(V2).c:984849)
void FUN_00a20790(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_0140de80;
  return;
}

// FUN_00a207a0 @ 0x00a207a0 (SporeApp(V2).c:984858) [vcall_this]
int FUN_00a207a0(undefined4 *param_1)
{
  int iVar1;
  
  param_1[6] = param_1[6] + -1;
  iVar1 = param_1[6];
  if (iVar1 < 1) {
    param_1[6] = 1;
    if (param_1 != (undefined4 *)&DAT_00000004) {
      (**(code **)*param_1)((void *)(param_1), 1);
    }
    iVar1 = 0;
  }
  return iVar1;
}

// FUN_00a20ba0 @ 0x00a20ba0 (SporeApp(V2).c:984959) [vcall_this]
void FUN_00a20ba0(int *param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00a0f9f0((int)(param_1 + 0x85));
  (**(code **)(*param_1 + 0x1e8))((void *)(param_1), uVar1);
  FUN_00a0f940((int)(param_1 + 0x85));
  return;
}

// FUN_00a20df0 @ 0x00a20df0 (SporeApp(V2).c:984972) [ci_lift, regvars, vcall_this]
undefined1 FUN_00a20df0_ghidra(int *param_1)
{
  char cVar1;
  byte bVar2;
  char *unaff_EBX;
  float10 fVar3;
  char unaff_retaddr;
  
  cVar1 = (**(code **)(*param_1 + 0x20))((void *)(param_1), 0xffffffff,0);
  if ((cVar1 != '\0') && (unaff_retaddr == '\0')) {
    return 1;
  }
  cVar1 = (**(code **)(*param_1 + 0x20))((void *)(param_1), 0xffffffff,0);
  if ((cVar1 == '\0') && (unaff_retaddr != '\0')) {
    return 0;
  }
  if ((*(byte *)(param_1 + 0x339) & 0x80) != 0) {
    return 1;
  }
  bVar2 = FUN_00a1af50((int)param_1);
  if (bVar2 != 0) {
    if (*unaff_EBX == '\0') {
      return 1;
    }
  }
  else if (*unaff_EBX != '\0') {
    return 0;
  }
  fVar3 = FUN_00a1af70((int)param_1);
  if ((float)fVar3 <= *(float *)(unaff_EBX + 0x10)) {
    if ((float)fVar3 < *(float *)(unaff_EBX + 0x10)) {
      return 1;
    }
    if ((bVar2 != 0) && (*unaff_EBX != '\0')) {
      fVar3 = (float10)(**(code **)(*param_1 + 0x60))((void *)(param_1));
      if (((float)fVar3 <= *(float *)(unaff_EBX + 0xc)) &&
         ((float)fVar3 < *(float *)(unaff_EBX + 0xc))) {
        return 1;
      }
    }
  }
  return 0;
}

// FUN_00a21170 @ 0x00a21170 (SporeApp(V2).c:985019)
void FUN_00a21170(int param_1)
{
  void *pvVar1;
  undefined **ppuVar2;
  
  pvVar1 = (void *)FUN_0112ce00(*(int *)(param_1 + 0xa4));
  if (pvVar1 != (void *)0x0) {
    FUN_0112dca0(pvVar1);
    ppuVar2 = FUN_00a158d0();
    FUN_0112cd60(pvVar1,(int *)ppuVar2);
    ppuVar2 = FUN_00a151c0();
    FUN_0112cd60(pvVar1,(int *)ppuVar2);
    ppuVar2 = FUN_00a149a0();
    FUN_0112cd60(pvVar1,(int *)ppuVar2);
    ppuVar2 = FUN_00a161b0();
    FUN_0112cd60(pvVar1,(int *)ppuVar2);
    ppuVar2 = FUN_00a15d30();
    FUN_0112cd60(pvVar1,(int *)ppuVar2);
    ppuVar2 = FUN_00a14800();
    FUN_0112cd60(pvVar1,(int *)ppuVar2);
  }
  pvVar1 = (void *)FUN_0112dc80(*(int *)(param_1 + 0xa4));
  if (pvVar1 != (void *)0x0) {
    FUN_0112dbd0(pvVar1);
    return;
  }
  return;
}

// sym_1_hash_node_39d330 @ 0x00a21260 (SporeApp(V2).c:985051) [vcall_this]
void sym_1_hash_node_39d330(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  return;
}

// FUN_00a21290 @ 0x00a21290 (SporeApp(V2).c:985068)
void FUN_00a21290(int *param_1)
{
  if (*(int *)(*param_1 + 0x10) != 0) {
    *param_1 = *(int *)(*param_1 + 0x10) + -0x10;
    return;
  }
  *param_1 = 0;
  return;
}

// FUN_00a212b0 @ 0x00a212b0 (SporeApp(V2).c:985081)
void FUN_00a212b0(int param_1, undefined4 param_2, int param_3, int param_4)
{
  int *piVar1;
  int iVar2;
  
  if (param_3 != param_4) {
    if (*(int *)(param_4 + 0x14) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_4 + 0x14) + -0x10;
    }
    piVar1 = (int *)(iVar2 + 0x10);
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_3 + 0x14);
    **(int **)(param_3 + 0x14) = *piVar1;
    iVar2 = *(int *)(param_1 + 0x14);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = iVar2 + -0x10;
    }
    *(int *)(iVar2 + 0x10) = param_3 + 0x10;
    *(int **)(param_3 + 0x14) = (int *)(iVar2 + 0x10);
    *piVar1 = param_1 + 0x10;
    *(int *)(param_1 + 0x14) = (int)piVar1;
  }
  return;
}

// FUN_00a21310 @ 0x00a21310 (SporeApp(V2).c:985114)
void FUN_00a21310(int param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)*param_2;
  if (piVar3 != param_2) {
    iVar2 = *(int *)(param_1 + 0x14);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = iVar2 + -0x10;
    }
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = piVar3 + -4;
    }
    if (param_2[1] == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = param_2[1] + -0x10;
    }
    if (piVar3 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = piVar3 + 4;
    }
    *(int **)(iVar2 + 0x10) = piVar1;
    piVar3[5] = iVar2 + 0x10;
    *(int *)(iVar4 + 0x10) = param_1 + 0x10;
    *(int *)(param_1 + 0x14) = iVar4 + 0x10;
    *param_2 = (int)param_2;
    param_2[1] = (int)param_2;
  }
  return;
}

// FUN_00a21380 @ 0x00a21380 (SporeApp(V2).c:985161)
void FUN_00a21380(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013eb918;
  return;
}

// FUN_00a21390 @ 0x00a21390 (SporeApp(V2).c:985170) [ci_lift, code_label, regvars]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
undefined4 FUN_00a21390_ghidra(int param_1)
{
  extern uint LAB_01219558();
  int *piVar1;
  uint3 extraout_var;
  int iVar2;
  void *unaff_ESI;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219558;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (DAT_016e61a8 != 0) {
    ExceptionList = &pvStack_c;
    FUN_0112c600(DAT_016e61a8);
  }
  local_4 = 0;
  piVar1 = (int *)FUN_00a34230((void *)(param_1 + 0x10),0x41695730);
  if (piVar1 != (int *)0x0) {
    FUN_0112ccc0(piVar1);
  }
  FUN_00a34890((void *)(param_1 + 0x10));
  iVar2 = (uint)extraout_var << 8;
  pvStack_c = (void *)0xffffffff;
  if (DAT_016e61a8 != 0) {
    iVar2 = FUN_0112c620(DAT_016e61a8);
  }
  ExceptionList = unaff_ESI;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a21410 @ 0x00a21410 (SporeApp(V2).c:985206) [code_label, regvars]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
undefined4 FUN_00a21410(void *this, void *param_1)
{
  extern uint LAB_01219578();
  int *piVar1;
  undefined4 uVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219578;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar1 = (int *)FUN_00a34230((void *)((int)this + 0x10),0x53747030);
  if (piVar1 == (int *)0x0) {
    ExceptionList = local_c;
    return 0;
  }
  if (DAT_016e61a8 != 0) {
    FUN_0112c600(DAT_016e61a8);
  }
  local_4 = 0;
  uVar2 = FUN_0112ccc0(piVar1);
  local_c = (void *)0xffffffff;
  if (DAT_016e61a8 != 0) {
    uVar2 = FUN_0112c620(DAT_016e61a8);
  }
  ExceptionList = param_1;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a214b0 @ 0x00a214b0 (SporeApp(V2).c:985239) [ci_lift, code_label, regvars]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
uint FUN_00a214b0_ghidra(void *this)
{
  extern uint LAB_01218558();
  void *pvVar1;
  bool bVar2;
  void *in_stack_00000010;
  void *local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218558;
  local_c = ExceptionList;
  bVar2 = *(int *)((int)this + 0x15f4) == 0;
  pvVar1 = ExceptionList;
  ExceptionList = &local_c;
  if (bVar2) {
    ExceptionList = &local_c;
    pvVar1 = (void *)FUN_00a34230((void *)((int)this + 0x10),0x53747030);
    *(void **)((int)this + 0x15f4) = pvVar1;
  }
  if (*(int *)((int)this + 0x15f4) == 0) {
    ExceptionList = local_c;
    return (uint)pvVar1 & 0xffffff00;
  }
  if (DAT_016e61a8 != 0) {
    pvVar1 = (void *)FUN_0112c600(DAT_016e61a8);
  }
  local_4 = 0;
  if (bVar2) {
    local_14 = in_stack_00000010;
    pvVar1 = (void *)FUN_0112ccc0(*(int **)((int)this + 0x15f4));
  }
  local_c = (void *)0xffffffff;
  if (DAT_016e61a8 != 0) {
    pvVar1 = (void *)FUN_0112c620(DAT_016e61a8);
  }
  ExceptionList = local_14;
  return CONCAT31((int3)((uint)pvVar1 >> 8),1);
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a21590 @ 0x00a21590 (SporeApp(V2).c:985283) [ci_lift, code_label, regvars]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
void FUN_00a21590_ghidra(int param_1)
{
  extern uint LAB_01219558();
  void *unaff_ESI;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219558;
  local_c = ExceptionList;
  if (*(int *)(param_1 + 0x15f4) != 0) {
    ExceptionList = &local_c;
    if (DAT_016e61a8 != 0) {
      ExceptionList = &local_c;
      FUN_0112c600(DAT_016e61a8);
    }
    local_4 = 0;
    FUN_0112ccc0(*(int **)(param_1 + 0x15f4));
    *(undefined4 *)(param_1 + 0x15f4) = 0;
    local_c = (void *)0xffffffff;
    if (DAT_016e61a8 != 0) {
      FUN_0112c620(DAT_016e61a8);
    }
  }
  ExceptionList = unaff_ESI;
  return;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a216c0 @ 0x00a216c0 (SporeApp(V2).c:985314) [vcall_this]
void FUN_00a216c0(int param_1)
{
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00a216cc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x10) + 4))((void *)(*(int *)(param_1 + 0x10)));
    return;
  }
  return;
}

// FUN_00a21a80 @ 0x00a21a80 (SporeApp(V2).c:985429) [code_label, frame, regvars, vcall_this]
int * FUN_00a21a80(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120c8b8();
  int *piVar1;
  int *piVar2;
  void **ppvVar3;
  int *piVar4;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120c8b8;
  if (param_1 == 0) {
    param_1 = -0xe33e979;
  }
  piVar1 = *(int **)((int)this + 0x119ba8);
  piVar4 = *(int **)((int)this + 0x119ba4);
  ppvVar3 = &local_c;
  local_c = ExceptionList;
  while( true ) {
    ExceptionList = ppvVar3;
    if (piVar4 == piVar1) {
      ExceptionList = local_c;
      return (int *)0x0;
    }
    piVar2 = (int *)*piVar4;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    uStack_4 = 0xffffffff;
    if (param_1 == piVar2[0x25c]) break;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    piVar4 = piVar4 + 1;
    ppvVar3 = ExceptionList;
  }
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  ExceptionList = local_c;
  return piVar2;
}
#undef local_c
#undef puStack_8
#undef uStack_4

// FUN_00a21b20 @ 0x00a21b20 (SporeApp(V2).c:985472) [ci_lift, regvars, vcall_this]
undefined4 FUN_00a21b20_ghidra(void *this, undefined4 param_1, void *param_2, undefined *param_3, undefined4 param_4)
{
  uint in_EAX;
  void *this_00;
  undefined *puVar1;
  
  if ((param_2 != (void *)0x0) && (param_3 != (undefined *)0x0)) {
    this_00 = (void *)(**(code **)(*(int *)this + 0x17c))((void *)(this), param_1);
    in_EAX = 0;
    if ((this_00 != (void *)0x0) && (in_EAX = FUN_00a21410(this_00,param_2), (char)in_EAX != '\0'))
    {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
    if ((param_3 != (undefined *)0x0) && (puVar1 = (undefined *)0x0, param_3 != (undefined *)0x0)) {
      do {
        in_EAX = (*(code *)param_3)(*(undefined4 *)((int)param_2 + (int)puVar1 * 4),param_4);
        puVar1 = puVar1 + 1;
      } while (puVar1 < param_3);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00a21b90 @ 0x00a21b90 (SporeApp(V2).c:985499) [ci_lift, regvars, vcall_this]
uint FUN_00a21b90_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  uint in_EAX;
  void *this_00;
  uint uVar1;
  
  if (param_4 != 0) {
    this_00 = (void *)(**(code **)(*(int *)this + 0x17c))((void *)(this), param_1);
    in_EAX = 0;
    if (this_00 != (void *)0x0) {
      uVar1 = FUN_00a214b0(this_00);
      return uVar1;
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00a21bf0 @ 0x00a21bf0 (SporeApp(V2).c:985520) [vcall_this]
void FUN_00a21bf0(int param_1)
{
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00a21bfc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0xc) + 4))((void *)(*(int *)(param_1 + 0xc)));
    return;
  }
  return;
}

// FUN_00a21c00 @ 0x00a21c00 (SporeApp(V2).c:985534) [code_label, frame, regvars, vcall_this]
void FUN_00a21c00(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120f8b8();
  int *piVar1;
  void **ppvVar2;
  int *piVar3;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f8b8;
  piVar1 = (int *)param_1[1];
  piVar3 = (int *)*param_1;
  local_4 = 0;
  ppvVar2 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar2, piVar3 < piVar1; piVar3 = piVar3 + 1) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 8))((void *)(*piVar3));
    }
    ppvVar2 = ExceptionList;
  }
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef pvStack_c
#undef puStack_8
#undef local_4

// begin_39f230 @ 0x00a21c70 (SporeApp(V2).c:985565)
void begin_39f230(void *this, int *param_1)
{
  if (*(int *)this != 0) {
    *param_1 = *(int *)this + -0x10;
    return;
  }
  *param_1 = 0;
  return;
}

// end_39f250 @ 0x00a21c90 (SporeApp(V2).c:985578) [ci_lift, unknown_ret]
undefined4 end_39f250_ghidra(void *this, int *param_1)
{
  if (this != (void *)0x0) {
    *param_1 = (int)this + -0x10;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a21cb0 @ 0x00a21cb0 (SporeApp(V2).c:985591)
void FUN_00a21cb0(int *param_1, int param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)(param_2 + 0x14);
  if (*piVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *piVar1 + -0x10;
  }
  if (param_3 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_3 + 0x10;
  }
  *piVar1 = iVar2;
  *(int *)(iVar3 + 0x10) = *piVar1;
  *(int **)(param_3 + 0x14) = (int *)(iVar3 + 0x10);
  *(int *)(param_3 + 0x10) = param_2 + 0x10;
  *param_1 = param_3;
  return;
}

// FUN_00a21d00 @ 0x00a21d00 (SporeApp(V2).c:985621) [vcall_this]
undefined4 * FUN_00a21d00(void *this, undefined4 *param_1, int *param_2)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  puVar1 = (undefined4 *)*param_2;
  *(undefined4 **)((int)this + 0xc) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  return this;
}

// FUN_00a21d30 @ 0x00a21d30 (SporeApp(V2).c:985639) [ci_lift, unknown_ret]
undefined4 FUN_00a21d30_ghidra(void *this, undefined4 *param_1)
{
  int iVar1;
  
  **(undefined4 **)((int)this + 0xfc0) = *param_1;
  *(int *)((int)this + 0xfc0) = *(int *)((int)this + 0xfc0) + 4;
  if (*(int *)((int)this + 0xfc0) == *(int *)((int)this + 4)) {
    *(undefined4 *)((int)this + 0xfc0) = *(undefined4 *)this;
  }
  if (*(int *)((int)this + 0xfc0) == *(int *)((int)this + 0xfbc)) {
    iVar1 = *(int *)((int)this + 0xfbc) + 4;
    *(int *)((int)this + 0xfbc) = iVar1;
    if (iVar1 == *(int *)((int)this + 4)) {
      *(undefined4 *)((int)this + 0xfbc) = *(undefined4 *)this;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    *(int *)((int)this + 0xfc4) = *(int *)((int)this + 0xfc4) + 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a21d90 @ 0x00a21d90 (SporeApp(V2).c:985665) [vcall_this]
undefined4 * FUN_00a21d90(void *this, undefined4 *param_1, int *param_2)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  puVar1 = (undefined4 *)*param_2;
  *(undefined4 **)((int)this + 4) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  return this;
}

// FUN_00a21dc0 @ 0x00a21dc0 (SporeApp(V2).c:985681) [ci_lift, unknown_ret]
undefined4 FUN_00a21dc0_ghidra(void *this, int *param_1, uint *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  
  puVar1 = (undefined4 *)((int)this + 4);
  puVar4 = puVar1;
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)((int)this + 0xc);
    do {
      bVar5 = (uint)puVar2[4] < *param_2;
      if ((puVar2[4] == *param_2) && (bVar5 = (uint)puVar2[6] < param_2[2], puVar2[6] == param_2[2])
         ) {
        bVar5 = (uint)puVar2[5] < param_2[1];
      }
      if (bVar5) {
        puVar3 = (undefined4 *)*puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)0x0);
  }
  if (puVar4 != puVar1) {
    bVar5 = *param_2 < (uint)puVar4[4];
    if ((*param_2 == puVar4[4]) && (bVar5 = param_2[2] < (uint)puVar4[6], param_2[2] == puVar4[6]))
    {
      bVar5 = param_2[1] < (uint)puVar4[5];
    }
    if (!bVar5) {
      *param_1 = (int)puVar4;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  *param_1 = (int)puVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a21e40 @ 0x00a21e40 (SporeApp(V2).c:985727)
undefined4 * FUN_00a21e40(void *this, int param_1)
{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 0x10) {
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

// FUN_00a21eb0 @ 0x00a21eb0 (SporeApp(V2).c:985751)
void FUN_00a21eb0(void *this, uint param_1)
{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  puVar3 = FUN_00a21e40(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar4 = (puVar1[2] ^ *puVar1) % param_1;
        *(uint *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar1[4];
        puVar1[4] = puVar3[uVar4];
        puVar3[uVar4] = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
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

// FUN_00a21f60 @ 0x00a21f60 (SporeApp(V2).c:985794) [code_label, regvars, vcall_this]
undefined4 * FUN_00a21f60(undefined4 *param_1)
{
  extern uint LAB_0120f721();
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"EASTL",0);
  local_4 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
    puVar2[1] = param_1[1];
    puVar2[2] = param_1[2];
    puVar1 = (undefined4 *)param_1[3];
    puVar2[3] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar2[4] = 0;
  ExceptionList = local_c;
  return puVar2;
}

// FUN_00a21ff0 @ 0x00a21ff0 (SporeApp(V2).c:985826)
undefined4 * FUN_00a21ff0(void *this, int param_1)
{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 0x1e4) {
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

// FUN_00a22060 @ 0x00a22060 (SporeApp(V2).c:985850)
void FUN_00a22060(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = FUN_00a21ff0(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar1[0x79];
        puVar1[0x79] = puVar4[uVar2 % param_1];
        puVar4[uVar2 % param_1] = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar3 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar3 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar3) &&
       (puVar3 < *(undefined4 **)((int)this + 0x28))) {
      *puVar3 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar3;
      *(undefined4 **)((int)this + 4) = puVar4;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    FUN_00f47380((int)puVar3);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00a22110 @ 0x00a22110 (SporeApp(V2).c:985893)
void FUN_00a22110(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = FUN_00894dc0(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar1[9];
        puVar1[9] = puVar4[uVar2 % param_1];
        puVar4[uVar2 % param_1] = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar3 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar3 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar3) &&
       (puVar3 < *(undefined4 **)((int)this + 0x28))) {
      *puVar3 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar3;
      *(undefined4 **)((int)this + 4) = puVar4;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    FUN_00f47380((int)puVar3);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// sym_1_DoAllocateBuckets_082270 @ 0x00a221b0 (SporeApp(V2).c:985936)
undefined4 * sym_1_DoAllocateBuckets_082270(void *this, int param_1)
{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 8) {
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

// sym_1_DoRehash_082320 @ 0x00a22220 (SporeApp(V2).c:985960)
void sym_1_DoRehash_082320(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = sym_1_DoAllocateBuckets_082270(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar1[2];
        puVar1[2] = puVar4[uVar2 % param_1];
        puVar4[uVar2 % param_1] = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar3 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar3 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar3) &&
       (puVar3 < *(undefined4 **)((int)this + 0x28))) {
      *puVar3 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar3;
      *(undefined4 **)((int)this + 4) = puVar4;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    FUN_00f47380((int)puVar3);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00a222c0 @ 0x00a222c0 (SporeApp(V2).c:986003) [ci_lift, unknown_ret]
undefined4 FUN_00a222c0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    if ((puVar2 < (undefined4 *)param_1[4]) || ((undefined4 *)param_1[5] <= puVar2)) {
      FUN_00f47380((int)puVar2);
      puVar2 = puVar1;
    }
    else {
      *puVar2 = param_1[2];
      param_1[2] = puVar2;
      puVar2 = puVar1;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a22300 @ 0x00a22300 (SporeApp(V2).c:986027)
undefined4 * FUN_00a22300(void *this, int param_1)
{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 4) {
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

// FUN_00a22370 @ 0x00a22370 (SporeApp(V2).c:986051)
void FUN_00a22370(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = FUN_00a22300(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar1[1];
        puVar1[1] = puVar4[uVar2 % param_1];
        puVar4[uVar2 % param_1] = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar3 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar3 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar3) &&
       (puVar3 < *(undefined4 **)((int)this + 0x28))) {
      *puVar3 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar3;
      *(undefined4 **)((int)this + 4) = puVar4;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    FUN_00f47380((int)puVar3);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00a22410 @ 0x00a22410 (SporeApp(V2).c:986094)
void FUN_00a22410(void *this, int *param_1, undefined *param_2)
{
  char cVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  if (this != param_1) {
    if (*(int *)this == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)this + -0x10;
    }
    if (*param_1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(*param_1 + -0x10);
    }
    piVar5 = piVar4;
    if (iVar6 != (int)this + -0x10) {
      do {
        if (piVar5 == param_1 + -4) {
          return;
        }
        cVar1 = (*(code *)param_2)(piVar5,iVar6);
        if (cVar1 == '\0') {
          piVar4 = piVar5;
          if (*(int *)(iVar6 + 0x10) == 0) {
            iVar6 = 0;
          }
          else {
            iVar6 = *(int *)(iVar6 + 0x10) + -0x10;
          }
        }
        else {
          if (piVar5[4] == 0) {
            piVar4 = (int *)0x0;
          }
          else {
            piVar4 = (int *)(piVar5[4] + -0x10);
          }
          if (piVar5 != piVar4) {
            if (piVar4[5] == 0) {
              iVar2 = 0;
            }
            else {
              iVar2 = piVar4[5] + -0x10;
            }
            piVar3 = (int *)(iVar2 + 0x10);
            *(int *)(*(int *)(iVar2 + 0x10) + 4) = piVar5[5];
            *(int *)piVar5[5] = *piVar3;
            if (*(int *)(iVar6 + 0x14) == 0) {
              iVar2 = 0;
            }
            else {
              iVar2 = *(int *)(iVar6 + 0x14) + -0x10;
            }
            *(int *)(iVar2 + 0x10) = (int)(piVar5 + 4);
            piVar5[5] = iVar2 + 0x10;
            *piVar3 = iVar6 + 0x10;
            *(int **)(iVar6 + 0x14) = piVar3;
          }
        }
        piVar5 = piVar4;
      } while (iVar6 != (int)this + -0x10);
    }
    if (piVar4 != param_1 + -4) {
      FUN_00a212b0((int)this + -0x10,param_1,(int)piVar4,(int)(param_1 + -4));
    }
  }
  return;
}

// FUN_00a22510 @ 0x00a22510 (SporeApp(V2).c:986174)
int FUN_00a22510(void *this, int *param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x18),iVar2,640000,0x20,4);
  *(int *)((int)this + 0x20) = iVar2;
  *(undefined4 *)((int)this + 0x28) = 0x20;
  *(int *)((int)this + 0x24) = iVar2 + 640000;
  *(int *)((int)this + 8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  return (int)this;
}

// sym_4cDrawSetInfo @ 0x00a22580 (SporeApp(V2).c:986202) [vcall_this]
undefined4 * sym_4cDrawSetInfo(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  piVar1 = *(int **)((int)this + 0x10);
  piVar2 = (int *)param_1[4];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0x10) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return this;
}

// FUN_00a225d0 @ 0x00a225d0 (SporeApp(V2).c:986228) [code_label, frame, regvars, vcall_this]
undefined4 * FUN_00a225d0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  undefined4 *puVar1;
  void **ppvVar2;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar2 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar2;
    local_4 = 0;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      puVar1 = (undefined4 *)param_1[4];
      param_3[4] = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
    }
    param_1 = param_1 + 5;
    param_3 = param_3 + 5;
    ppvVar2 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a22680 @ 0x00a22680 (SporeApp(V2).c:986267) [vcall_this]
int FUN_00a22680(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (*(int **)(param_1 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x10) + 4))((void *)(*(int *)(param_1 + 0x10)));
    }
    param_1 = param_1 + 0x14;
    param_3 = param_3 + 0x14;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a226c0 @ 0x00a226c0 (SporeApp(V2).c:986285) [vcall_this]
undefined4 * FUN_00a226c0(int param_1, int param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar4 = param_2 + -0x14;
    puVar3 = param_3 + -5;
    *puVar3 = *(undefined4 *)(param_2 + -0x14);
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    piVar1 = *(int **)(param_2 + -4);
    piVar2 = (int *)param_3[-1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[-1] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_3 = puVar3;
    param_2 = iVar4;
  } while (iVar4 != param_1);
  return puVar3;
}

// FUN_00a22730 @ 0x00a22730 (SporeApp(V2).c:986322) [vcall_this]
undefined4 * FUN_00a22730(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    piVar1 = (int *)param_1[4];
    piVar2 = (int *)param_3[4];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[4] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_1 = param_1 + 5;
    param_3 = param_3 + 5;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a227a0 @ 0x00a227a0 (SporeApp(V2).c:986355)
void FUN_00a227a0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x80) = param_1;
  *(undefined ***)this = &PTR_FUN_013eb90c;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_LAB_01452a28;
  *(undefined4 *)((int)this + 0x88) = 0;
  return;
}

// FUN_00a227d0 @ 0x00a227d0 (SporeApp(V2).c:986370) [code_label, regvars]
void FUN_00a227d0(undefined4 *param_1)
{
  extern uint LAB_01218583();
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_01218583;
  local_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 10));
  local_4 = local_4 & 0xffffff00;
  FUN_00a21c00(param_1 + 5);
  *param_1 = &PTR_LAB_01452998;
  ExceptionList = local_c;
  return;
}

// FUN_00a22820 @ 0x00a22820 (SporeApp(V2).c:986391) [vcall_this]
void FUN_00a22820(void *this, void *param_1)
{
  int iVar1;
  void *this_00;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  
  this_00 = param_1;
  piVar4 = *(int **)((int)this + 0xc);
  if (piVar4 != (int *)((int)this + 8)) {
    do {
      iVar1 = piVar4[4];
      cVar2 = (**(code **)(**(int **)this + 0x10))((void *)(*(int *)this), iVar1,&param_1);
      if (cVar2 != '\0') {
        FUN_00a102e0(this_00,0x407c01d);
        uVar3 = (**(code **)(**(int **)this + 8))((void *)(*(int *)this));
        thunk_FUN_00a10120(this_00,0x3475385,uVar3);
        thunk_FUN_00a10120(this_00,0x34753a7,iVar1);
        FUN_00a10390(this_00,0x34753aa,param_1);
        FUN_00a0f940((int)this_00);
      }
      piVar4 = eastl_RBTreeIncrement(piVar4);
    } while (piVar4 != (int *)((int)this + 8));
  }
  return;
}

// FUN_00a228b0 @ 0x00a228b0 (SporeApp(V2).c:986422) [vcall_this]
#undef DAT_0166d9f4
#define DAT_0166d9f4 (*(int * *)GIMG(0x166d9f4))
void FUN_00a228b0(void)
{
  if (DAT_0166d9f4 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00a228c2. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*DAT_0166d9f4 + 0xc4))((void *)(DAT_0166d9f4));
    return;
  }
  return;
}
#undef DAT_0166d9f4
#define DAT_0166d9f4 (*(undefined4 *)GIMG(0x166d9f4))

// SharedHolder_dtor_SharedHolder @ 0x00a22b20 (SporeApp(V2).c:986519) [code_label, regvars, vcall_this]
void SharedHolder_dtor_SharedHolder(undefined4 *param_1)
{
  extern uint LAB_01218598();
  int *piVar1;
  int iVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01218598;
  local_c = ExceptionList;
  iVar3 = param_1[10];
  local_4 = 0;
  if (iVar3 != 0) {
    piVar1 = (int *)(iVar3 + 8);
    LOCK();
    iVar2 = *piVar1;
    ExceptionList = &local_c;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if ((undefined4 *)(iVar3 + 4) != (undefined4 *)0x0) {
        (*(code *)**(undefined4 **)(iVar3 + 4))((void *)(iVar3 + 4), 1);
      }
    }
  }
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}

// PropListA22_PropListA22 @ 0x00a22cf0 (SporeApp(V2).c:986556) [ci_lift, unknown_ret]
undefined4 FUN_00a22cf0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[10] = 0;
  *param_1 = &PTR_Reference_01452a9c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// Mgr_SetPaused @ 0x00a22d50 (SporeApp(V2).c:986576) [code_label, regvars, vcall_this]
uint Mgr_SetPaused(void *this, undefined4 param_1, undefined4 param_2)
{
  extern uint LAB_00a22d71();
  char cVar1;
  uint in_EAX;
  undefined3 extraout_var;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  if ((char)param_2 == '\0') {
    if (*(char *)((int)this + 0x95) != '\0') goto LAB_00a22d71;
  }
  else if (*(char *)((int)this + 0x95) == '\0') {
LAB_00a22d71: ;
    piVar2 = (int *)((int)this + 0x157438);
    *(char *)((int)this + 0x95) = (char)param_2;
    if (*piVar2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(*piVar2 + -0x10);
    }
    if (piVar2 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)((int)this + 0x157428);
    }
    while (piVar3 != piVar4) {
      (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), param_2,0,0xbf800000,1);
      cVar1 = FUN_00ef6410((int)piVar3);
      piVar2 = (int *)CONCAT31(extraout_var,cVar1);
      if (cVar1 == '\0') {
        piVar2 = (int *)(**(code **)(*piVar3 + 0x80))((void *)(piVar3), 3,param_1);
      }
      if (piVar3[4] == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(piVar3[4] + -0x10);
      }
    }
    return CONCAT31((int3)((uint)piVar2 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// Mgr_AttachEffect @ 0x00a22df0 (SporeApp(V2).c:986626) [ci_lift, code_label, regvars, stackref, vcall_this]
uint FUN_00a22df0_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  extern uint LAB_012185f0();
  undefined4 stack0xffffffec;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int *unaff_EBP;
  int *unaff_EDI;
  int *unaff_retaddr;
  int *piStack_c;
  int *piStack_8;
  int *piStack_4;
  
  puVar1 = param_2;
  piStack_4 = (int *)0xffffffff;
  piStack_8 = (int *)&LAB_012185f0;
  piStack_c = ExceptionList;
  ExceptionList = &piStack_c;
  uVar4 = (**(code **)(*(int *)this + 0x1d4))((void *)(this));
  puVar2 = param_2;
  if (uVar4 != 0) {
    ExceptionList = this;
    return uVar4 & 0xffffff00;
  }
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)((void *)(param_2));
  }
  piStack_8 = (int *)0x0;
  if (puVar2 == (undefined4 *)0x0) {
    (**(code **)(*(int *)this + 0x138))((void *)(this), unaff_retaddr,&stack0xffffffec,0x21407ee);
  }
  param_1 = 0;
  piStack_8 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_8, 1),1);
  uVar4 = (**(code **)(*(int *)this + 0x1b0))((void *)(this), &param_1);
  if ((char)uVar4 == '\0') {
    piStack_c = (int *)((uint)piStack_c & 0xffffff00);
    if (unaff_retaddr != (int *)0x0) {
      uVar4 = (**(code **)(*unaff_retaddr + 4))((void *)(unaff_retaddr));
    }
    piStack_c = (int *)0xffffffff;
    if (unaff_EBP != (int *)0x0) {
      uVar4 = (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
    }
    ExceptionList = puVar2;
    return uVar4 & 0xffffff00;
  }
  (**(code **)(*unaff_retaddr + 0x2c))((void *)(unaff_retaddr), unaff_EBP);
  (**(code **)(*piStack_4 + 0x40))((void *)(piStack_4), unaff_retaddr);
  (**(code **)(*piStack_8 + 0x50))((void *)(piStack_8), puVar1);
  uVar4 = (**(code **)(*piStack_c + 0xc))((void *)(piStack_c));
  piVar3 = piStack_4;
  if ((char)uVar4 == '\0') {
    if (piStack_c != (int *)0x0) {
      uVar4 = (**(code **)(*piStack_c + 4))((void *)(piStack_c));
    }
    if (unaff_EDI != (int *)0x0) {
      uVar4 = (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
    ExceptionList = puVar1;
    return uVar4 & 0xffffff00;
  }
  if (piStack_4 != (int *)0x0) {
    uVar4 = (**(code **)*piStack_c)((void *)(piStack_c));
    *piVar3 = (int)piStack_c;
  }
  if (piStack_c != (int *)0x0) {
    uVar4 = (**(code **)(*piStack_c + 4))((void *)(piStack_c));
  }
  if (unaff_EDI != (int *)0x0) {
    uVar4 = (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  ExceptionList = puVar1;
  return CONCAT31((int3)(uVar4 >> 8),1);
}

// FindObject @ 0x00a22fa0 (SporeApp(V2).c:986704) [code_label, frame, regvars, vcall_this]
uint FindObject(undefined4 param_1, undefined4 param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01218608();
  int *piVar1;
  int *piVar2;
  void *pvVar3;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01218608;
  piStack_c = ExceptionList;
  local_14 = 0x2b9f662;
  local_10 = param_3;
  local_18 = param_1;
  param_3 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &piStack_c;
  piVar1 = (int *)FUN_008de1a0();
  piVar2 = param_3;
  if (param_3 != (int *)0x0) {
    param_3 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  pvVar3 = (void *)0x0;
  piVar2 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), &local_18,&param_3,0,0,0,0);
  piVar1 = local_10;
  if ((char)piVar2 == '\0') {
    if (piStack_c != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piStack_c + 4))((void *)(piStack_c));
    }
    ExceptionList = pvVar3;
    return (uint)piVar2 & 0xffffff00;
  }
  if (local_10 != (int *)0x0) {
    (**(code **)*piStack_c)((void *)(piStack_c));
    if (piStack_c == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = piStack_c + 5;
    }
    *piVar1 = (int)piVar2;
  }
  if (piStack_c != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piStack_c + 4))((void *)(piStack_c));
  }
  ExceptionList = pvVar3;
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}
#undef local_18
#undef local_14
#undef local_10
#undef piStack_c
#undef puStack_8
#undef local_4

// Mgr_FindObject2 @ 0x00a23090 (SporeApp(V2).c:986760) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_00a23090_ghidra(void *this, int *param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01218608();
  int *piVar1;
  uint *unaff_retaddr;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01218608;
  pvStack_c = ExceptionList;
  local_14 = (void *)0x2b9f662;
  local_10 = param_3;
  local_18 = param_1;
  param_3 = 0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar1 = (int *)(**(code **)(*(int *)this + 0x18c))((void *)(this), &local_18,&param_3);
  if ((char)piVar1 == '\0') {
    pvStack_c = (void *)0xffffffff;
    if (param_1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*param_1 + 4))((void *)(param_1));
    }
    ExceptionList = local_14;
    return (uint)piVar1 & 0xffffff00;
  }
  if (unaff_retaddr != (uint *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
    if (param_1 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = param_1 + 5;
    }
    *unaff_retaddr = (uint)piVar1;
  }
  pvStack_c = (void *)0xffffffff;
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 4))((void *)(param_1));
  }
  ExceptionList = local_14;
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}
#undef local_18
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// Mgr_FindByName @ 0x00a23160 (SporeApp(V2).c:986809) [regvars, vcall_this]
uint Mgr_FindByName(void *this, int *param_1, undefined4 *param_2)
{
  uint in_EAX;
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_EAX & 0xffffff00;
  }
  piVar1 = (int *)((int)this + 0x157438);
  if (*piVar1 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(*piVar1 + -0x10);
  }
  if (piVar1 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)((int)this + 0x157428);
  }
  while( true ) {
    if (piVar4 == piVar3) {
      return (uint)piVar1 & 0xffffff00;
    }
    if ((piVar4 != param_1) &&
       (piVar1 = (int *)(**(code **)(*param_1 + 0xc4))((void *)(param_1), piVar4), (char)piVar1 != '\0')) break;
    if (piVar4[4] == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(piVar4[4] + -0x10);
    }
  }
  uVar2 = (**(code **)*piVar4)((void *)(piVar4));
  *param_2 = piVar4;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// Mgr_PickBest @ 0x00a231e0 (SporeApp(V2).c:986854) [vcall_this]
bool Mgr_PickBest(void *this, int param_1, int param_2, int param_3_, undefined4 *param_4)
{
  char param_3 = (char)param_3_;
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  float10 fVar6;
  double local_10;
  
  local_10 = 1000000000000.0;
  iVar1 = *(int *)((int)this + 0x157438);
  piVar5 = (int *)0x0;
  if (iVar1 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(iVar1 + -0x10);
  }
  if ((int *)((int)this + 0x157438) == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)((int)this + 0x157428);
  }
  if (piVar4 != piVar3) {
    do {
      if ((((param_3 == '\0') ||
           (cVar2 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4), 0xffffffff,0), cVar2 == '\0')) &&
          (piVar4[0xe] == param_1)) &&
         ((piVar4[0xf] != param_2 &&
          (fVar6 = (float10)(**(code **)(*piVar4 + 0x4c))((void *)(piVar4)), fVar6 < (float10)local_10)))) {
        local_10 = (double)fVar6;
        piVar5 = piVar4;
      }
      if (piVar4[4] == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(piVar4[4] + -0x10);
      }
    } while (piVar4 != piVar3);
    if ((piVar5 != (int *)0x0) && (param_4 != (undefined4 *)0x0)) {
      (**(code **)*piVar5)((void *)(piVar5));
      *param_4 = piVar5;
    }
  }
  return piVar5 != (int *)0x0;
}

// FUN_00a232a0 @ 0x00a232a0 (SporeApp(V2).c:986907) [vcall_this]
bool FUN_00a232a0(void *this, int param_1, int param_2, int param_3_, int *param_4, undefined4 *param_5)
{
  char param_3 = (char)param_3_;
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  float10 fVar5;
  float local_4;
  
  piVar3 = (int *)*param_4;
  piVar4 = (int *)0x0;
  local_4 = 0.0;
  if (this == (void *)0xffea8bc8) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)((int)this + 0x157428);
  }
  if (piVar3 != piVar2) {
    do {
      if ((((param_3 == '\0') ||
           (cVar1 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3), 0xffffffff,0), cVar1 == '\0')) &&
          (piVar3[0xe] == param_1)) && (piVar3[0xf] != param_2)) {
        fVar5 = (float10)(**(code **)(*piVar3 + 0x84))((void *)(piVar3));
        if ((float10)local_4 < fVar5) {
          piVar4 = piVar3;
          local_4 = (float)fVar5;
        }
      }
      if (piVar3[4] == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(piVar3[4] + -0x10);
      }
    } while (piVar3 != piVar2);
    if ((piVar4 != (int *)0x0) && (param_5 != (undefined4 *)0x0)) {
      (**(code **)*piVar4)((void *)(piVar4));
      *param_5 = piVar4;
    }
  }
  return piVar4 != (int *)0x0;
}

// FUN_00a23570 @ 0x00a23570 (SporeApp(V2).c:987054) [ci_lift, regvars]
void * FUN_00a23570_ghidra(void *this, uint param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x960,0xc,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x960;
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

// FUN_00a23620 @ 0x00a23620 (SporeApp(V2).c:987089) [ci_lift, regvars]
void * FUN_00a23620_ghidra(void *this, uint param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,480000,0xc,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 480000;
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

// FUN_00a236d0 @ 0x00a236d0 (SporeApp(V2).c:987124) [ci_lift, regvars]
void * FUN_00a236d0_ghidra(void *this, uint param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,600000,0x14,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 600000;
  *(undefined4 *)((int)this + 0x2c) = 0x14;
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
  puVar2 = FUN_00a21e40(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00a23780 @ 0x00a23780 (SporeApp(V2).c:987159) [ci_lift, regvars]
void * FUN_00a23780_ghidra(void *this, uint param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x78,0xc,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x78;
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

// FUN_00a23830 @ 0x00a23830 (SporeApp(V2).c:987194) [frame]
void FUN_00a23830(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar7 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar7 * 4);
  puVar6 = (uint *)*puVar1;
  while( true ) {
    if (puVar6 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar6 = (uint *)DoAllocateBuckets_e68c90(0xc,"EASTL",0);
      if (puVar6 != (uint *)0x0) {
        *puVar6 = *param_2;
        uVar4 = param_2[1];
        puVar6[1] = uVar4;
        if (uVar4 != 0) {
          *(int *)(uVar4 + 4) = *(int *)(uVar4 + 4) + 1;
        }
      }
      puVar6[2] = 0;
      if (local_8[0] != '\0') {
        uVar7 = uVar3 % local_4;
        sym_1_DoRehash_0f3470(this,local_4);
      }
      iVar2 = uVar7 * 4;
      puVar6[2] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = puVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar6) break;
    puVar6 = (uint *)puVar6[2];
  }
  *param_1 = puVar6;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00a23920 @ 0x00a23920 (SporeApp(V2).c:987250) [code_label, frame, regvars, vcall_this]
void FUN_00a23920(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120f188();
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  int *piVar4;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f188;
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  local_4 = 0;
  ppvVar3 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar3, piVar4 < piVar1; piVar4 = piVar4 + 1) {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
    }
    ppvVar3 = ExceptionList;
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00a23990 @ 0x00a23990 (SporeApp(V2).c:987283) [ci_lift, regvars]
void * FUN_00a23990_ghidra(void *this, uint param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x4b0,0xc,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x4b0;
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

// FUN_00a23a40 @ 0x00a23a40 (SporeApp(V2).c:987318) [ci_lift, regvars]
void * FUN_00a23a40_ghidra(void *this, uint param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0xbea0,0x1e8,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0xbea0;
  *(undefined4 *)((int)this + 0x2c) = 0x1e8;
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
  puVar2 = FUN_00a21ff0(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// sym_1_find_3a53d0 @ 0x00a23b00 (SporeApp(V2).c:987353) [code_label]
void sym_1_find_3a53d0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00a23b3c();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0;
      local_8 = (uint *)local_8[0x79]) {
    if (*param_2 == *local_8) goto LAB_00a23b3c;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00a23b3c: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_00a23b60 @ 0x00a23b60 (SporeApp(V2).c:987378) [ci_lift, regvars]
void * FUN_00a23b60_ghidra(void *this, uint param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,4000,0x28,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 4000;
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

// FUN_00a23c10 @ 0x00a23c10 (SporeApp(V2).c:987413) [code_label]
void FUN_00a23c10(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00a23c49();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0; local_8 = (uint *)local_8[9]
      ) {
    if (*param_2 == *local_8) goto LAB_00a23c49;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00a23c49: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_00a23c70 @ 0x00a23c70 (SporeApp(V2).c:987438) [ci_lift, regvars]
void * FUN_00a23c70_ghidra(void *this, uint param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,8000,8,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 8000;
  *(undefined4 *)((int)this + 0x2c) = 8;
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
  puVar2 = FUN_00a22300(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00a23d20 @ 0x00a23d20 (SporeApp(V2).c:987473)
int FUN_00a23d20(void *this, uint *param_1)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  
  iVar1 = *(int *)((int)this + 0xc);
  uVar3 = *param_1 % *(uint *)((int)this + 8);
  puVar4 = (uint *)(*(int *)((int)this + 4) + uVar3 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar3 * 4) != 0) {
    do {
      puVar2 = (uint *)*puVar4;
      if (*param_1 == *puVar2) break;
      puVar4 = puVar2 + 1;
    } while (puVar2[1] != 0);
    uVar3 = *puVar4;
    while ((uVar3 != 0 && (puVar2 = (uint *)*puVar4, *param_1 == *puVar2))) {
      *puVar4 = puVar2[1];
      if (puVar2 != *(uint **)((int)this + 0x30)) {
        if ((puVar2 < *(uint **)((int)this + 0x24)) || (*(uint **)((int)this + 0x28) <= puVar2)) {
          FUN_00f47380((int)puVar2);
        }
        else {
          *puVar2 = *(uint *)((int)this + 0x1c);
          *(uint **)((int)this + 0x1c) = puVar2;
        }
      }
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      uVar3 = *puVar4;
    }
  }
  return iVar1 - *(int *)((int)this + 0xc);
}

// FUN_00a23db0 @ 0x00a23db0 (SporeApp(V2).c:987511)
int * FUN_00a23db0(void *this, int *param_1, undefined4 *param_2, int *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = param_2[1];
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  puVar2 = (undefined4 *)*param_3;
  if (puVar2 == param_2) {
    *param_3 = puVar2[1];
  }
  else {
    for (puVar3 = (undefined4 *)puVar2[1]; puVar3 != param_2; puVar3 = (undefined4 *)puVar3[1]) {
      puVar2 = puVar3;
    }
    puVar2[1] = puVar3[1];
  }
  if (param_2 != *(undefined4 **)((int)this + 0x30)) {
    if ((*(undefined4 **)((int)this + 0x24) <= param_2) &&
       (param_2 < *(undefined4 **)((int)this + 0x28))) {
      *param_2 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = param_2;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      return param_1;
    }
    FUN_00f47380((int)param_2);
  }
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_00a23e40 @ 0x00a23e40 (SporeApp(V2).c:987552) [ci_lift, regvars]
void * FUN_00a23e40_ghidra(void *this, uint param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,800,8,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 800;
  *(undefined4 *)((int)this + 0x2c) = 8;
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
  puVar2 = FUN_00a22300(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00a23ef0 @ 0x00a23ef0 (SporeApp(V2).c:987587) [ci_lift, code_label, unknown_ret]
undefined4 FUN_00a23ef0_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00a23f29();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0; local_8 = (uint *)local_8[1]
      ) {
    if (*param_2 == *local_8) goto LAB_00a23f29;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00a23f29: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a23f50 @ 0x00a23f50 (SporeApp(V2).c:987612) [ci_lift, regvars]
void * FUN_00a23f50_ghidra(void *this, uint param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,120000,0xc,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 120000;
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

// FUN_00a24000 @ 0x00a24000 (SporeApp(V2).c:987647) [ci_lift, regvars]
void * FUN_00a24000_ghidra(void *this, uint param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,6000,0xc,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 6000;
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

// FUN_00a240b0 @ 0x00a240b0 (SporeApp(V2).c:987682) [ci_lift, regvars]
void * FUN_00a240b0_ghidra(void *this, uint param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,600,0xc,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 600;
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

// FUN_00a24160 @ 0x00a24160 (SporeApp(V2).c:987717) [ci_lift, regvars]
void * FUN_00a24160_ghidra(void *this, uint param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,400,8,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 400;
  *(undefined4 *)((int)this + 0x2c) = 8;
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
  puVar2 = FUN_00a22300(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00a24210 @ 0x00a24210 (SporeApp(V2).c:987752) [ci_lift, code_label, frame, regvars, stackref]
void FUN_00a24210_ghidra(void *this, undefined *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01218650();
  undefined4 stack0xffffffd0;
  void *pvVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 ***pppuVar4;
  void *pvVar5;
  int iVar6;
#define local_28 GHIDRA_FVAR(undefined4 **, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 **, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 **, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 **, 0x1c)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  puStack_10 = &LAB_01218650;
  local_14 = ExceptionList;
  pvVar1 = *(void **)this;
  if ((pvVar1 == (void *)0x0) || (pvVar5 = pvVar1, pvVar1 == (void *)0x10)) {
    pvVar5 = (void *)0x0;
  }
  if (pvVar5 != this) {
    if (pvVar1 == (void *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = (int)pvVar1 + -0x10;
    }
    if (*(int *)((int)this + 4) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)((int)this + 4) + -0x10;
    }
    if (iVar2 != iVar6) {
      local_20 = &local_20;
      local_28 = &local_28;
      local_c = 1;
      if (pvVar1 == (void *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (int)pvVar1 + -0x10;
      }
      iVar6 = (int)this + -0x10;
      if (iVar2 != iVar6) {
        do {
          if (*(int *)(iVar2 + 0x10) == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = *(int *)(iVar2 + 0x10) + -0x10;
          }
          if (iVar2 == iVar6) break;
          if (*(int *)(iVar6 + 0x14) == 0) {
            iVar6 = 0;
          }
          else {
            iVar6 = *(int *)(iVar6 + 0x14) + -0x10;
          }
        } while (iVar2 != iVar6);
      }
      if (*(int *)this == 0) {
        iVar6 = 0;
      }
      else {
        iVar6 = *(int *)this + -0x10;
      }
      if ((undefined4 ***)local_20 == (undefined4 ***)0x0) {
        puVar3 = (undefined1 *)0x0;
      }
      else {
        puVar3 = &stack0xffffffd0;
      }
      ExceptionList = &local_14;
      local_24 = local_28;
      local_1c = local_20;
      FUN_00a212b0((int)puVar3,this,iVar6,iVar2);
      if ((undefined4 ***)local_28 == (undefined4 ***)0x0) {
        pppuVar4 = (undefined4 ***)0x0;
      }
      else {
        pppuVar4 = (undefined4 ***)(local_28 + -4);
      }
      FUN_00a21310((int)pppuVar4,this);
      FUN_00a24210(&local_20,param_1);
      FUN_00a24210(&local_28,param_1);
      if (*(int *)this == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = *(int *)this + -0x10;
      }
      FUN_00a21310(iVar2,(int *)&local_20);
      FUN_00a22410(this,(int *)&local_28,param_1);
      if ((undefined4 ***)local_28 != &local_28) {
        do {
          pppuVar4 = (undefined4 ***)*local_28;
          local_28[1] = (undefined4 **)0x0;
          *local_28 = (undefined4 **)0x0;
          local_28 = pppuVar4;
        } while (pppuVar4 != &local_28);
      }
      if ((undefined4 ***)local_20 != &local_20) {
        do {
          pppuVar4 = (undefined4 ***)*local_20;
          local_20[1] = (undefined4 **)0x0;
          *local_20 = (undefined4 **)0x0;
          local_20 = pppuVar4;
        } while (pppuVar4 != &local_20);
      }
    }
  }
  ExceptionList = local_14;
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef puStack_10
#undef local_c

// FUN_00a243e0 @ 0x00a243e0 (SporeApp(V2).c:987873) [code_label, regvars, vcall_this]
undefined4 * FUN_00a243e0(void *this, undefined4 *param_1)
{
  extern uint LAB_0120f721();
  int iVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  puVar2 = *(undefined4 **)((int)this + 0x1c);
  if (puVar2 == (undefined4 *)0x0) {
    ExceptionList = &local_c;
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"EASTL",0);
  }
  else {
    ExceptionList = &local_c;
    *(undefined4 *)((int)this + 0x1c) = *puVar2;
  }
  local_4 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
    puVar2[1] = param_1[1];
    puVar2[2] = param_1[2];
    iVar1 = param_1[3];
    puVar2[3] = iVar1;
    if (iVar1 != 0) {
      (*(code *)**(undefined4 **)(iVar1 + 4))((void *)(iVar1 + 4));
    }
  }
  puVar2[4] = 0;
  ExceptionList = local_c;
  return puVar2;
}

// FUN_00a24480 @ 0x00a24480 (SporeApp(V2).c:987912) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_00a24480_ghidra(void *this, int param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + uVar3 * 4);
      while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar2[2];
        if ((int *)puVar2[1] != (int *)0x0) {
          (**(code **)(*(int *)puVar2[1] + 4))();
        }
        if (puVar2 != *(undefined4 **)((int)this + 0x30)) {
          if ((puVar2 < *(undefined4 **)((int)this + 0x24)) ||
             (*(undefined4 **)((int)this + 0x28) <= puVar2)) {
            FUN_00f47380((int)puVar2);
          }
          else {
            *puVar2 = *(undefined4 *)((int)this + 0x1c);
            *(undefined4 **)((int)this + 0x1c) = puVar2;
          }
        }
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a24500 @ 0x00a24500 (SporeApp(V2).c:987948) [vcall_this]
void FUN_00a24500(uint param_1, uint param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0x14) {
    if (*(int **)(param_1 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x10) + 4))((void *)(*(int *)(param_1 + 0x10)));
    }
  }
  return;
}

// FUN_00a24530 @ 0x00a24530 (SporeApp(V2).c:987961)
undefined4 * FUN_00a24530(int *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)FUN_00a245e0((int)param_1,param_2);
  if ((int *)*param_1 != (int *)0x0) {
    puVar2 = FUN_00a24530((int *)*param_1,puVar1);
    *puVar1 = puVar2;
  }
  puVar2 = (undefined4 *)param_1[1];
  puVar4 = puVar1;
  if (puVar2 != (undefined4 *)0x0) {
    do {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"EASTL",0);
      if (puVar3 + 4 != (undefined4 *)0x0) {
        puVar3[4] = puVar2[4];
        puVar3[5] = puVar2[5];
      }
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = puVar4;
      *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(puVar2 + 3);
      puVar4[1] = puVar3;
      if ((int *)*puVar2 != (int *)0x0) {
        puVar4 = FUN_00a24530((int *)*puVar2,puVar3);
        *puVar3 = puVar4;
      }
      puVar2 = (undefined4 *)puVar2[1];
      puVar4 = puVar3;
    } while (puVar2 != (undefined4 *)0x0);
    return puVar1;
  }
  return puVar1;
}

// FUN_00a245e0 @ 0x00a245e0 (SporeApp(V2).c:988002) [ci_lift, unknown_ret]
undefined4 FUN_00a245e0_ghidra(int param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"EASTL",0);
  if (puVar1 + 4 != (undefined4 *)0x0) {
    puVar1[4] = *(undefined4 *)(param_1 + 0x10);
    puVar1[5] = *(undefined4 *)(param_1 + 0x14);
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = param_2;
  *(undefined1 *)(puVar1 + 3) = *(undefined1 *)(param_1 + 0xc);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a24640 @ 0x00a24640 (SporeApp(V2).c:988021) [ci_lift, unknown_ret]
undefined4 FUN_00a24640_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x18,"EASTL",0);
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

// FUN_00a246c0 @ 0x00a246c0 (SporeApp(V2).c:988048) [code_label]
undefined4 * FUN_00a246c0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00a24715();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00a24715;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00a24715: ;
  FUN_00a24640(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00a24750 @ 0x00a24750 (SporeApp(V2).c:988091) [code_label, regvars, vcall_this]
int * FUN_00a24750(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  extern uint LAB_0120f991();
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 5) {
    puVar1 = (undefined4 *)*param_1;
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      puVar2 = (undefined4 *)param_2[4];
      puVar1[4] = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
    }
    *param_1 = *param_1 + 0x14;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_00a247f0 @ 0x00a247f0 (SporeApp(V2).c:988126) [code_label, regvars]
undefined4 * FUN_00a247f0(undefined4 *param_1)
{
  extern uint LAB_01218583();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218583;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_011e5d80(param_1,"resman:");
  *param_1 = &PTR_FUN_01452af0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  local_4 = 1;
  sym_0Mutex(param_1 + 10,(char *)0x0,'\x01');
  ExceptionList = local_c;
  return param_1;
}

// FUN_00a24850 @ 0x00a24850 (SporeApp(V2).c:988150)
undefined4 FUN_00a24850(char *param_1, byte *param_2)
{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined3 uVar4;
  
  iVar3 = _strnicmp(param_1,"resman:",7);
  if (iVar3 == 0) {
    param_1 = param_1 + 7;
  }
  cVar1 = *param_1;
  while (uVar4 = (undefined3)((uint)iVar3 >> 8), cVar1 != '\0') {
    bVar2 = (param_1[1] + -0x41) * '\x10' | cVar1 + 0xbfU;
    iVar3 = CONCAT31(uVar4,bVar2);
    param_1 = param_1 + 2;
    *param_2 = bVar2;
    param_2 = param_2 + 1;
    cVar1 = *param_1;
  }
  return CONCAT31(uVar4,1);
}

// FUN_00a248a0 @ 0x00a248a0 (SporeApp(V2).c:988176) [frame]
DWORD * FUN_00a248a0(void *this, DWORD param_1)
{
  GHIDRA_FRAME(0x8);
  undefined8 uVar1;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  FUN_0093a560(this,4,'\0');
  *(DWORD *)((int)this + 0x18) = param_1;
  if (*(int *)((int)this + 0x10) == 1) {
    uVar1 = rdtsc();
    *(int *)this = (int)uVar1;
    *(int *)((int)this + 4) = (int)((ulonglong)uVar1 >> 0x20);
  }
  else {
    QueryPerformanceCounter(&local_8);
    *(DWORD *)this = local_8.s.LowPart;
    *(LONG *)((int)this + 4) = local_8.s.HighPart;
  }
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  return this;
}
#undef local_8

// FUN_00a24900 @ 0x00a24900 (SporeApp(V2).c:988201)
void FUN_00a24900(uint *param_1)
{
  longlong lVar1;
  
  lVar1 = FUN_0093a3a0(param_1);
  *(float *)param_1[6] = (float)lVar1 * (float)param_1[5] + *(float *)param_1[6];
  return;
}

// FUN_00a24930 @ 0x00a24930 (SporeApp(V2).c:988213) [frame]
uint FUN_00a24930(int param_1)
{
  GHIDRA_FRAME(0x20);
  longlong lVar1;
#define local_20 GHIDRA_FARR(uint, [5], 0x20)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float *, 0x8)
  
  FUN_00a248a0(local_20,param_1 + 0x5c);
  lVar1 = FUN_0093a3a0(local_20);
  *local_8 = (float)lVar1 * local_c + *local_8;
  return (uint)local_8 & 0xffffff00;
}
#undef local_20
#undef local_c
#undef local_8

// FUN_00a24970 @ 0x00a24970 (SporeApp(V2).c:988229) [code_label, frame, regvars]
int FUN_00a24970(void *this, int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01218670();
  LPCRITICAL_SECTION this_00;
  int iVar1;
  int *piVar2;
  longlong lVar3;
#define local_2c GHIDRA_FARR(uint, [5], 0x2c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218670;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00a248a0(local_2c,(int)this + 0x5c);
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x28);
  local_4 = 0;
  FUN_009221b0(this_00,(uint *)&DAT_01452960);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  lVar3 = FUN_0093a3a0(local_2c);
  piVar2 = *(int **)((int)this + 0x14);
  *(float *)((int)this + 0x58) = (float)lVar3 * local_18 + *(float *)((int)this + 0x58);
  while( true ) {
    if (piVar2 == *(int **)((int)this + 0x18)) {
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      FUN_00922270(this_00);
      local_4 = 0xffffffff;
      lVar3 = FUN_0093a3a0(local_2c);
      *local_14 = (float)lVar3 * local_18 + *local_14;
      ExceptionList = local_c;
      return 0;
    }
    iVar1 = *piVar2;
    if (param_1 == iVar1) break;
    piVar2 = piVar2 + 1;
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  FUN_00922270(this_00);
  local_4 = 0xffffffff;
  lVar3 = FUN_0093a3a0(local_2c);
  *local_14 = (float)lVar3 * local_18 + *local_14;
  ExceptionList = local_c;
  return iVar1;
}
#undef local_2c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a24a90 @ 0x00a24a90 (SporeApp(V2).c:988280) [code_label, frame, regvars, vcall_this]
undefined4 FUN_00a24a90(void *this, int param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01218688();
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
#define local_2c GHIDRA_FARR(uint, [5], 0x2c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define pfStack_14 GHIDRA_FVAR(float *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218688;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00a248a0(local_2c,(int)this + 0x5c);
  local_4 = 0;
  piVar1 = (int *)FUN_00a24970(this,param_1);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1));
    if (iVar2 != 0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
      uVar3 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), param_2,param_3);
      goto LAB_00a24b01;
    }
  }
  uVar3 = 0;
LAB_00a24b01: ;
  local_4 = 0xffffffff;
  lVar4 = FUN_0093a3a0(local_2c);
  *pfStack_14 = (float)lVar4 * fStack_18 + *pfStack_14;
  ExceptionList = pvStack_c;
  return uVar3;
}
#undef local_2c
#undef fStack_18
#undef pfStack_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00a24b40 @ 0x00a24b40 (SporeApp(V2).c:988320) [code_label, frame, regvars, vcall_this]
undefined1 FUN_00a24b40(void *this, int param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01218688();
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
#define local_2c GHIDRA_FARR(uint, [5], 0x2c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define pfStack_14 GHIDRA_FVAR(float *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218688;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00a248a0(local_2c,(int)this + 0x5c);
  local_4 = 0;
  piVar2 = (int *)FUN_00a24970(this,param_1);
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    if (iVar3 != 0) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      uVar1 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2), param_2,param_3);
      goto LAB_00a24bb2;
    }
  }
  uVar1 = 0;
LAB_00a24bb2: ;
  local_4 = 0xffffffff;
  lVar4 = FUN_0093a3a0(local_2c);
  *pfStack_14 = (float)lVar4 * fStack_18 + *pfStack_14;
  ExceptionList = pvStack_c;
  return uVar1;
}
#undef local_2c
#undef fStack_18
#undef pfStack_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00a24bf0 @ 0x00a24bf0 (SporeApp(V2).c:988360) [code_label, frame, regvars, vcall_this]
undefined1 FUN_00a24bf0(void *this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01218688();
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
#define local_2c GHIDRA_FARR(uint, [5], 0x2c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define pfStack_14 GHIDRA_FVAR(float *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218688;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00a248a0(local_2c,(int)this + 0x5c);
  local_4 = 0;
  piVar2 = (int *)FUN_00a24970(this,param_1);
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    if (iVar3 != 0) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      uVar1 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), param_2,param_4);
      goto LAB_00a24c63;
    }
  }
  uVar1 = 0;
LAB_00a24c63: ;
  local_4 = 0xffffffff;
  lVar4 = FUN_0093a3a0(local_2c);
  *pfStack_14 = (float)lVar4 * fStack_18 + *pfStack_14;
  ExceptionList = pvStack_c;
  return uVar1;
}
#undef local_2c
#undef fStack_18
#undef pfStack_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00a24cb0 @ 0x00a24cb0 (SporeApp(V2).c:988401) [code_label, frame, regvars, vcall_this]
undefined4 FUN_00a24cb0(void *this, int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01218688();
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
#define local_2c GHIDRA_FARR(uint, [5], 0x2c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define pfStack_14 GHIDRA_FVAR(float *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218688;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00a248a0(local_2c,(int)this + 0x5c);
  local_4 = 0;
  piVar1 = (int *)FUN_00a24970(this,param_1);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1));
    if (iVar2 != 0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
      uVar3 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
      goto LAB_00a24d16;
    }
  }
  uVar3 = 0;
LAB_00a24d16: ;
  local_4 = 0xffffffff;
  lVar4 = FUN_0093a3a0(local_2c);
  *pfStack_14 = (float)lVar4 * fStack_18 + *pfStack_14;
  ExceptionList = pvStack_c;
  return uVar3;
}
#undef local_2c
#undef fStack_18
#undef pfStack_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00a24d60 @ 0x00a24d60 (SporeApp(V2).c:988441) [code_label, frame, regvars, vcall_this]
longlong FUN_00a24d60(void *this, int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01218688();
  int *piVar1;
  int iVar2;
  longlong lVar3;
#define local_2c GHIDRA_FARR(uint, [5], 0x2c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define pfStack_14 GHIDRA_FVAR(float *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218688;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00a248a0(local_2c,(int)this + 0x5c);
  local_4 = 0;
  piVar1 = (int *)FUN_00a24970(this,param_1);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1));
    if (iVar2 != 0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
      iVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0);
      goto LAB_00a24dc8;
    }
  }
  iVar2 = 0;
LAB_00a24dc8: ;
  local_4 = 0xffffffff;
  lVar3 = FUN_0093a3a0(local_2c);
  *pfStack_14 = (float)lVar3 * fStack_18 + *pfStack_14;
  ExceptionList = pvStack_c;
  return (longlong)iVar2;
}
#undef local_2c
#undef fStack_18
#undef pfStack_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00a24e10 @ 0x00a24e10 (SporeApp(V2).c:988480) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00a24e10_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_012186b0();
  LPCRITICAL_SECTION this_00;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  longlong lVar4;
#define local_2c GHIDRA_FARR(uint, [5], 0x2c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012186b0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00a248a0(local_2c,(int)this + 0x5c);
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x28);
  local_4 = 0;
  FUN_009221b0(this_00,(uint *)&DAT_01452960);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  lVar4 = FUN_0093a3a0(local_2c);
  piVar3 = *(int **)((int)this + 0x14);
  *(float *)((int)this + 0x58) = (float)lVar4 * local_18 + *(float *)((int)this + 0x58);
  do {
    if (piVar3 == *(int **)((int)this + 0x18)) {
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      FUN_00922270(this_00);
      local_4 = 0xffffffff;
      lVar4 = FUN_0093a3a0(local_2c);
LAB_00a24ebb: ;
      *local_14 = (float)lVar4 * local_18 + *local_14;
      ExceptionList = local_c;
      return;
    }
    if (param_1 == *piVar3) {
      piVar1 = (int *)*piVar3;
      piVar2 = (int *)(*(int **)((int)this + 0x18))[-1];
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        *piVar3 = (int)piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))((void *)(piVar1));
        }
      }
      *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + -4;
      if ((int *)**(int **)((int)this + 0x18) != (int *)0x0) {
        (**(code **)(*(int *)**(int **)((int)this + 0x18) + 8))();
      }
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      FUN_00922270(this_00);
      local_4 = 0xffffffff;
      lVar4 = FUN_0093a3a0(local_2c);
      goto LAB_00a24ebb;
    }
    piVar3 = piVar3 + 1;
  } while( true );
}
#undef local_2c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a24f50 @ 0x00a24f50 (SporeApp(V2).c:988546) [code_label, frame, regvars, vcall_this]
void FUN_00a24f50(void *this, int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01218688();
  int *piVar1;
  longlong lVar2;
#define local_2c GHIDRA_FARR(uint, [5], 0x2c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define pfStack_14 GHIDRA_FVAR(float *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218688;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00a248a0(local_2c,(int)this + 0x5c);
  local_4 = 0;
  piVar1 = (int *)FUN_00a24970(this,param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    FUN_00a24e10(this,param_1);
  }
  local_4 = 0xffffffff;
  lVar2 = FUN_0093a3a0(local_2c);
  *pfStack_14 = (float)lVar2 * fStack_18 + *pfStack_14;
  ExceptionList = pvStack_c;
  return;
}
#undef local_2c
#undef fStack_18
#undef pfStack_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00a24fe0 @ 0x00a24fe0 (SporeApp(V2).c:988578)
undefined4 * FUN_00a24fe0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a227d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a25000 @ 0x00a25000 (SporeApp(V2).c:988590) [ci_lift, frame, regvars, stackref]
void FUN_00a25000_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int *piVar1;
  int *piVar2;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = param_1;
  sym_1_find_5c3d00(param_1 + 1,(int *)&local_4,(uint *)&stack0x00000004);
  piVar2 = local_4;
  if (param_1 + 2 != local_4) {
    piVar1 = local_4 + 5;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      param_1[6] = param_1[6] + -1;
      eastl_RBTreeIncrement(local_4);
      RBTreeErase(piVar2,param_1 + 2);
      FUN_00f47380((int)piVar2);
    }
  }
  return;
}
#undef local_4

// FUN_00a25050 @ 0x00a25050 (SporeApp(V2).c:988615)
undefined4 * FUN_00a25050(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_Reference_01452b3c;
  iVar1 = *(int *)((int)this + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a25090 @ 0x00a25090 (SporeApp(V2).c:988634) [code_label, regvars, vcall_this]
bool FUN_00a25090(void *this, int param_1, undefined4 *param_2, undefined4 param_3, undefined4 param_4)
{
  extern uint LAB_012142b8();
  char cVar1;
  int *piVar2;
  bool bVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012142b8;
  local_c = ExceptionList;
  bVar3 = false;
  if ((param_2 != (undefined4 *)0x0) && (param_1 != 0)) {
    ExceptionList = &local_c;
    piVar2 = (int *)DoAllocateBuckets_e68c90(0x2c,"audio",0);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      *piVar2 = (int)&PTR_Reference_013ebcdc;
      LOCK();
      piVar2[1] = 0;
      UNLOCK();
      piVar2[2] = 0;
      piVar2[3] = 0;
      piVar2[4] = 0;
      *piVar2 = (int)&PTR_Reference_01452b3c;
      piVar2[5] = -1;
      piVar2[6] = 0;
      piVar2[7] = 0;
      piVar2[8] = 0;
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    local_4 = 0;
    cVar1 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,piVar2,param_3,param_4);
    bVar3 = cVar1 != '\0';
    if (bVar3) {
      (**(code **)*piVar2)((void *)(piVar2));
      *param_2 = piVar2;
    }
    local_4 = 0xffffffff;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  ExceptionList = local_c;
  return bVar3;
}

// FUN_00a25190 @ 0x00a25190 (SporeApp(V2).c:988690) [code_label, frame, regvars, vcall_this]
undefined1 FUN_00a25190(void *this, int param_1, undefined4 *param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00a25220();
  extern uint LAB_00a2525d();
  extern uint LAB_0120c8b8();
  char cVar1;
  undefined4 *puVar2;
  undefined1 uVar3;
  int *piVar4;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120c8b8;
  local_c = ExceptionList;
  piVar4 = (int *)0x0;
  uVar3 = 0;
  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  if (param_1 == 0) {
    return 0;
  }
  local_10 = (int *)0x0;
  local_4 = 0;
  if (param_4 == 0x1a527db) {
    ExceptionList = &local_c;
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Audio",0);
    if (puVar2 == (undefined4 *)0x0) {
LAB_00a25220: ;
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)PropListA22_PropListA22(puVar2);
    }
  }
  else {
    ExceptionList = &local_c;
    if (param_4 != 0x42c9cbb) goto LAB_00a2525d;
    ExceptionList = &local_c;
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Audio",0);
    if (puVar2 == (undefined4 *)0x0) goto LAB_00a25220;
    piVar4 = (int *)PropListA22_PropListA22(puVar2);
  }
  FUN_00b5f950(&local_10,piVar4);
  piVar4 = local_10;
  if ((local_10 != (int *)0x0) &&
     (cVar1 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,local_10,param_3,param_4), cVar1 != '\0'))
  {
    (**(code **)*piVar4)((void *)(piVar4));
    *param_2 = piVar4;
    uVar3 = 1;
  }
LAB_00a2525d: ;
  local_4 = 0xffffffff;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  ExceptionList = local_c;
  return uVar3;
}
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a25290 @ 0x00a25290 (SporeApp(V2).c:988754)
undefined4 * FUN_00a25290(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  SharedHolder_dtor_SharedHolder(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a25980 @ 0x00a25980 (SporeApp(V2).c:989055) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00a25980_ghidra(int *param_1, LPCWSTR param_2, undefined4 param_3, undefined4 param_4, undefined8 param_5)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_012152f8();
  undefined4 *puVar1;
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012152f8;
  pvStack_c = ExceptionList;
  local_28 = 0;
  local_24 = 0;
  local_20 = (void *)0x0;
  ExceptionList = &pvStack_c;
  puVar1 = EA_ConvertToString16(local_1c,param_2,0xffffffff);
  local_4 = 0;
  (*(code *)PTR_FUN_0154c464)(&local_28,*puVar1,0,0,0,0);
  local_4 = 0xffffffff;
  if ((2 < (int)(iStack_14 - local_1c[0] & 0xfffffffeU)) && (local_1c[0] != 0)) {
    FUN_00f47380(local_1c[0]);
  }
  (**(code **)(*param_1 + 0x88))((void *)(param_1), local_28,param_3,param_4,param_5);
  ExceptionList = local_20;
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef iStack_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00a25a40 @ 0x00a25a40 (SporeApp(V2).c:989090) [frame, vcall_this]
uint FUN_00a25a40(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  sym_1_find_082850((void *)((int)this + 0x404),local_8,&param_1);
  if (local_8[0] == *(uint *)(*(int *)((int)this + 0x408) + *(int *)((int)this + 0x40c) * 4)) {
    return local_8[0] & 0xffffff00;
  }
  uVar1 = (**(code **)(**(int **)(local_8[0] + 4) + 0xc))((void *)(*(int *)(local_8[0] + 4)), param_2,param_3,param_4);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_8

// FUN_00a25aa0 @ 0x00a25aa0 (SporeApp(V2).c:989107) [vcall_this]
void FUN_00a25aa0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)((int)this + 0x408);
  iVar3 = *piVar4;
  if (iVar3 == 0) {
    piVar4 = piVar4 + 1;
    iVar3 = *piVar4;
    while (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    }
    iVar3 = *piVar4;
  }
  iVar2 = *(int *)(*(int *)((int)this + 0x408) + *(int *)((int)this + 0x40c) * 4);
  while (iVar3 != iVar2) {
    (**(code **)(**(int **)(iVar3 + 4) + 0xc))((void *)(*(int *)(iVar3 + 4)), param_1,param_2,param_3);
    iVar3 = *(int *)(iVar3 + 8);
    while (iVar3 == 0) {
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = *piVar1;
    }
  }
  return;
}

// FUN_00a25bd0 @ 0x00a25bd0 (SporeApp(V2).c:989141) [frame]
undefined4 FUN_00a25bd0(void *this, undefined4 param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  sym_1_find_3a53d0((void *)((int)this + 0x11b3c8),local_8,&param_1);
  uVar1 = local_8[0];
  if (local_8[0] != *(uint *)(*(int *)((int)this + 0x11b3cc) + *(int *)((int)this + 0x11b3d0) * 4))
  {
    sym_1_find_082850((void *)(local_8[0] + 4),local_8,&param_2);
    if (local_8[0] != *(uint *)(*(int *)(uVar1 + 8) + *(int *)(uVar1 + 0xc) * 4)) {
      *param_3 = *(undefined4 *)(local_8[0] + 4);
      return CONCAT31((int3)((uint)param_3 >> 8),1);
    }
  }
  return local_8[0] & 0xffffff00;
}
#undef local_8

// FUN_00a25ed0 @ 0x00a25ed0 (SporeApp(V2).c:989263) [code_label, regvars, vcall_this]
void FUN_00a25ed0(void *this, int *param_1)
{
  extern uint LAB_0120c8b8();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120c8b8;
  local_c = ExceptionList;
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)((int)this + 0x157c60);
    piVar3 = (int *)*piVar1;
    ExceptionList = &local_c;
    if (piVar3 != piVar1) {
      while( true ) {
        piVar2 = (int *)piVar3[2];
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        uStack_4 = 0;
        if (piVar2 == param_1) break;
        uStack_4 = 0xffffffff;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        piVar3 = (int *)*piVar3;
        if (piVar3 == piVar1) {
          ExceptionList = local_c;
          return;
        }
      }
      if (*(int **)((int)this + 0x158f48) == piVar3) {
        *(undefined4 *)((int)this + 0x158f48) = **(undefined4 **)((int)this + 0x158f48);
      }
      piVar1 = *(int **)(*piVar3 + 4);
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      if ((piVar1 < *(int **)((int)this + 0x157c70)) || (*(int **)((int)this + 0x157c74) <= piVar1))
      {
        FUN_00f47380((int)piVar1);
      }
      else {
        *piVar1 = *(int *)((int)this + 0x157c68);
        *(int **)((int)this + 0x157c68) = piVar1;
      }
      (**(code **)(*param_1 + 4))((void *)(param_1));
      uStack_4 = 0xffffffff;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  ExceptionList = local_c;
  return;
}

// FUN_00a25ff0 @ 0x00a25ff0 (SporeApp(V2).c:989325) [frame]
uint FUN_00a25ff0(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  sym_1_find_082850((void *)((int)this + 0x33d4),local_8,&param_1);
  if (local_8[0] == *(uint *)(*(int *)((int)this + 0x33d8) + *(int *)((int)this + 0x33dc) * 4)) {
    return local_8[0] & 0xffffff00;
  }
  *param_2 = *(undefined4 *)(local_8[0] + 4);
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}
#undef local_8

// FUN_00a260c0 @ 0x00a260c0 (SporeApp(V2).c:989368) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00a260c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_082850((void *)(param_1 + 0x11a3d8),local_8,(uint *)&stack0x00000004);
  if (local_8[0] == *(int *)(*(int *)(param_1 + 0x11a3dc) + *(int *)(param_1 + 0x11a3e0) * 4)) {
    return 0;
  }
  return *(undefined4 *)(local_8[0] + 4);
}
#undef local_8

// FUN_00a26100 @ 0x00a26100 (SporeApp(V2).c:989382) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_00a26100_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0120c0d8();
  int *piVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120c0d8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  sym_1_find_082850((void *)((int)this + 0x119bb8),&local_14,&param_1);
  uVar3 = *(uint *)(*(int *)((int)this + 0x119bbc) + *(int *)((int)this + 0x119bc0) * 4);
  if (local_14 != uVar3) {
    piVar1 = *(int **)(local_14 + 4);
    piVar5 = (int *)0x0;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
      piVar5 = piVar1;
    }
    cVar2 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), param_2);
    puStack_8 = (undefined1 *)0xffffffff;
    if (cVar2 != '\0') {
      uVar4 = (**(code **)(*piVar5 + 4))((void *)(piVar5));
      ExceptionList = pvStack_10;
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    uVar3 = (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  ExceptionList = local_c;
  return uVar3 & 0xffffff00;
}
#undef local_14
#undef pvStack_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a26230 @ 0x00a26230 (SporeApp(V2).c:989424) [vcall_this]
void FUN_00a26230(void *this, undefined4 param_1, undefined4 param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)((int)this + 0x119bbc);
  iVar3 = *piVar4;
  if (iVar3 == 0) {
    piVar4 = piVar4 + 1;
    iVar3 = *piVar4;
    while (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    }
    iVar3 = *piVar4;
  }
  iVar2 = *(int *)(*(int *)((int)this + 0x119bbc) + *(int *)((int)this + 0x119bc0) * 4);
  while (iVar3 != iVar2) {
    (**(code **)(**(int **)(iVar3 + 4) + 0x30))((void *)(*(int *)(iVar3 + 4)), param_1,param_2);
    iVar3 = *(int *)(iVar3 + 8);
    while (iVar3 == 0) {
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = *piVar1;
    }
  }
  return;
}

// FUN_00a262a0 @ 0x00a262a0 (SporeApp(V2).c:989458) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_00a262a0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000008;
  uint uVar1;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  sym_1_find_082850((void *)((int)this + 0x404),local_8,(uint *)&stack0x00000008);
  if (*(uint *)(*(int *)((int)this + 0x408) + *(int *)((int)this + 0x40c) * 4) != local_8[0]) {
    uVar1 = (**(code **)(*(int *)this + 0x108))((void *)(this), param_1,*(undefined4 *)(local_8[0] + 4));
    return uVar1;
  }
  return local_8[0] & 0xffffff00;
}
#undef local_8

// FUN_00a26300 @ 0x00a26300 (SporeApp(V2).c:989474) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_00a26300_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000008;
  uint uVar1;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  sym_1_find_082850((void *)((int)this + 0x404),local_8,(uint *)&stack0x00000008);
  if (*(uint *)(*(int *)((int)this + 0x408) + *(int *)((int)this + 0x40c) * 4) != local_8[0]) {
    uVar1 = (**(code **)(*(int *)this + 0x110))((void *)(this), param_1,*(undefined4 *)(local_8[0] + 4));
    return uVar1;
  }
  return local_8[0] & 0xffffff00;
}
#undef local_8

// FUN_00a26360 @ 0x00a26360 (SporeApp(V2).c:989490) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00a26360_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_082850((void *)(param_1 + 0x119bb8),local_8,(uint *)&stack0x00000004);
  if (local_8[0] == *(int *)(*(int *)(param_1 + 0x119bbc) + *(int *)(param_1 + 0x119bc0) * 4)) {
    return 0;
  }
  return *(undefined4 *)(local_8[0] + 4);
}
#undef local_8
