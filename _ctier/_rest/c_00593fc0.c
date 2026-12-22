/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00593fc0 @ 0x00593fc0 (SporeApp(V2).c:193070)
undefined4 * FUN_00593fc0(void *this, int param_1)
{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 0xe0) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Editor",0);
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

// eastl_hashtable_DoRehash_594030 @ 0x00594030 (SporeApp(V2).c:193094)
void eastl_hashtable_DoRehash_594030(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = FUN_00593fc0(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar1[0x38];
        puVar1[0x38] = puVar4[uVar2 % param_1];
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

// FUN_005940e0 @ 0x005940e0 (SporeApp(V2).c:193137)
undefined4 * FUN_005940e0(void *this, int param_1)
{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 8) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Editor",0);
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

// eastl_hashtable_DoRehash_594150 @ 0x00594150 (SporeApp(V2).c:193161)
void eastl_hashtable_DoRehash_594150(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = FUN_005940e0(this,param_1);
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

// FUN_005941f0 @ 0x005941f0 (SporeApp(V2).c:193204)
void FUN_005941f0(void *this, int param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + uVar3 * 4);
      while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar2[4];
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
  return;
}

// eastl_fill @ 0x00594260 (SporeApp(V2).c:193237)
void eastl_fill(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_3;
  uVar2 = param_3[1];
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = uVar1;
    param_1[1] = uVar2;
  }
  return;
}

// eastl_fill_n @ 0x00594290 (SporeApp(V2).c:193254)
void eastl_fill_n(int *param_1, undefined4 *param_2, int param_3, undefined4 *param_4)
{
  if (param_3 == 0) {
    *param_1 = (int)param_2;
    return;
  }
  do {
    *param_2 = *param_4;
    param_3 = param_3 + -1;
    param_2[1] = param_4[1];
    param_2 = param_2 + 2;
  } while (param_3 != 0);
  *param_1 = (int)param_2;
  return;
}

// SP_cCollectableItems_ClearNewFlags @ 0x005942e0 (SporeApp(V2).c:193273)
void SP_cCollectableItems_ClearNewFlags(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x4d04);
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
  iVar2 = *(int *)(*(int *)(param_1 + 0x4d04) + *(int *)(param_1 + 0x4d08) * 4);
  while (iVar3 != iVar2) {
    *(byte *)(iVar3 + 8) = *(byte *)(iVar3 + 8) & 0xfd;
    iVar3 = *(int *)(iVar3 + 0x10);
    while (iVar3 == 0) {
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = *piVar1;
    }
  }
  return;
}

// SP_cCollectableItems_AreAllUnlockedHidden @ 0x00594330 (SporeApp(V2).c:193307)
bool SP_cCollectableItems_AreAllUnlockedHidden(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar3 = *(int **)(param_1 + 0x4d04);
  iVar2 = *piVar3;
  iVar4 = 0;
  iVar5 = 0;
  if (iVar2 == 0) {
    piVar3 = piVar3 + 1;
    iVar2 = *piVar3;
    while (iVar2 == 0) {
      piVar3 = piVar3 + 1;
      iVar2 = *piVar3;
    }
    iVar2 = *piVar3;
  }
  while (iVar2 != *(int *)(*(int *)(param_1 + 0x4d04) + *(int *)(param_1 + 0x4d08) * 4)) {
    iVar4 = iVar4 + (*(byte *)(iVar2 + 8) & 1);
    iVar5 = iVar5 + (~(uint)(*(byte *)(iVar2 + 8) >> 2) & 1);
    iVar2 = *(int *)(iVar2 + 0x10);
    while (iVar2 == 0) {
      piVar1 = piVar3 + 1;
      piVar3 = piVar3 + 1;
      iVar2 = *piVar1;
    }
  }
  return iVar4 == iVar5;
}

// SP_cCollectableItems_CountUnlocked @ 0x005943b0 (SporeApp(V2).c:193344)
int SP_cCollectableItems_CountUnlocked(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x4d04);
  iVar3 = *piVar4;
  iVar2 = 0;
  if (iVar3 == 0) {
    piVar4 = piVar4 + 1;
    iVar3 = *piVar4;
    while (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    }
    iVar3 = *piVar4;
  }
  while (iVar3 != *(int *)(*(int *)(param_1 + 0x4d04) + *(int *)(param_1 + 0x4d08) * 4)) {
    if ((*(byte *)(iVar3 + 8) & 1) != 0) {
      iVar2 = iVar2 + 1;
    }
    iVar3 = *(int *)(iVar3 + 0x10);
    while (iVar3 == 0) {
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = *piVar1;
    }
  }
  return iVar2;
}

// FUN_00594410 @ 0x00594410 (SporeApp(V2).c:193380) [ci_lift, unknown_ret]
undefined4 FUN_00594410_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)((int)this + 4);
  iVar2 = *piVar1;
  *param_1 = iVar2;
  param_1[1] = (int)piVar1;
  if (iVar2 == 0) {
    param_1[1] = (int)(piVar1 + 1);
    iVar2 = piVar1[1];
    while (iVar2 == 0) {
      param_1[1] = param_1[1] + 4;
      iVar2 = *(int *)param_1[1];
    }
    *param_1 = *(int *)param_1[1];
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00594450 @ 0x00594450 (SporeApp(V2).c:193404) [ci_lift, regvars]
void * FUN_00594450_ghidra(void *this, uint param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x3000,0x30,8);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x3000;
  *(undefined4 *)((int)this + 0x2c) = 0x30;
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
  puVar2 = FUN_00593cf0(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00594500 @ 0x00594500 (SporeApp(V2).c:193439) [ci_lift, regvars]
void * FUN_00594500_ghidra(void *this, uint param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x1800,0x18,8);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x1800;
  *(undefined4 *)((int)this + 0x2c) = 0x18;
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
  puVar2 = FUN_00593e00(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// eastl_list_remove @ 0x005945b0 (SporeApp(V2).c:193474) [ci_lift, unknown_ret]
undefined4 FUN_005945b0_ghidra(void *this, int *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = *(undefined4 **)this;
  while (puVar1 != this) {
    if ((puVar1[2] == *param_1) && (puVar1[3] == param_1[1])) {
      puVar1 = (undefined4 *)*puVar1;
      piVar2 = (int *)puVar1[1];
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      FUN_00f47380((int)piVar2);
    }
    else {
      puVar1 = (undefined4 *)*puVar1;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00594600 @ 0x00594600 (SporeApp(V2).c:193498) [ci_lift, regvars]
void * FUN_00594600_ghidra(void *this, uint param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x600,0x18,8);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x600;
  *(undefined4 *)((int)this + 0x2c) = 0x18;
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
  puVar2 = FUN_00593e00(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_005946b0 @ 0x005946b0 (SporeApp(V2).c:193533) [ci_lift, regvars]
void * FUN_005946b0_ghidra(void *this, uint param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x60,0x18,8);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x60;
  *(undefined4 *)((int)this + 0x2c) = 0x18;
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
  puVar2 = FUN_00593e00(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00594760 @ 0x00594760 (SporeApp(V2).c:193568) [ci_lift, regvars]
void * FUN_00594760_ghidra(void *this, uint param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x720,0xe4,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x720;
  *(undefined4 *)((int)this + 0x2c) = 0xe4;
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
  puVar2 = FUN_00593fc0(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00594820 @ 0x00594820 (SporeApp(V2).c:193603) [ci_lift, regvars]
void * FUN_00594820_ghidra(void *this, uint param_1)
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
  puVar2 = FUN_005940e0(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_005948d0 @ 0x005948d0 (SporeApp(V2).c:193638) [ci_lift, unknown_ret]
undefined4 FUN_005948d0_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Editor",0);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = *puVar1;
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar3 = puVar1;
    for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = *param_1;
      param_1 = param_1 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  puVar1[10] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00594920 @ 0x00594920 (SporeApp(V2).c:193666) [ci_lift, unknown_ret]
undefined4 FUN_00594920_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Editor",0);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = *puVar1;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
  }
  puVar1[4] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00594980 @ 0x00594980 (SporeApp(V2).c:193690) [ci_lift, unknown_ret]
undefined4 FUN_00594980_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Editor",0);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = *puVar1;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
  }
  puVar1[2] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// eastl_hashtable_find_5949d0 @ 0x005949d0 (SporeApp(V2).c:193712) [ci_lift, code_label, unknown_ret]
undefined4 FUN_005949d0_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00594a12();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_8 = *(uint **)(iVar1 + uVar2 * 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  if (local_8 != (uint *)0x0) {
    do {
      if ((*param_2 == *local_8) && (param_2[1] == local_8[1])) goto LAB_00594a12;
      local_8 = (uint *)local_8[10];
    } while (local_8 != (uint *)0x0);
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00594a12: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00594a40 @ 0x00594a40 (SporeApp(V2).c:193740) [frame]
void FUN_00594a40(void *this, int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = *param_2;
  uVar6 = uVar2 % *(uint *)((int)this + 8);
  iVar5 = *(int *)((int)this + 4);
  puVar3 = *(uint **)(iVar5 + uVar6 * 4);
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      iVar5 = FUN_005948d0(this,param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        eastl_hashtable_DoRehash_593d60(this,local_4);
      }
      iVar1 = uVar6 * 4;
      *(undefined4 *)(iVar5 + 0x28) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(int *)(iVar1 + *(int *)((int)this + 4)) = iVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = iVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if ((*param_2 == *puVar3) && (param_2[1] == puVar3[1])) break;
    puVar3 = (uint *)puVar3[10];
  }
  *param_1 = (int)puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar5 + uVar6 * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_00594b10 @ 0x00594b10 (SporeApp(V2).c:193786) [ci_lift, unknown_ret]
undefined4 FUN_00594b10_ghidra(void *this, int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Editor",0);
  if (puVar1 + 2 != (int *)0x0) {
    puVar1[2] = *param_1;
    puVar1[3] = param_1[1];
  }
  *puVar1 = this;
  puVar1[1] = *(undefined4 *)((int)this + 4);
  **(int **)((int)this + 4) = (int)puVar1;
  *(undefined4 **)((int)this + 4) = puVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00594b60 @ 0x00594b60 (SporeApp(V2).c:193805) [frame]
void FUN_00594b60(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar1 = *param_2;
  uVar5 = uVar1 % *(uint *)((int)this + 8);
  iVar2 = *(int *)((int)this + 4);
  puVar4 = *(uint **)(iVar2 + uVar5 * 4);
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar4 = (uint *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
      if (puVar4 != (uint *)0x0) {
        *puVar4 = *param_2;
        puVar4[1] = param_2[1];
        puVar4[2] = param_2[2];
        puVar4[3] = param_2[3];
      }
      puVar4[4] = 0;
      if (local_8[0] != '\0') {
        uVar5 = uVar1 % local_4;
        FUN_00593f10(this,local_4);
      }
      iVar2 = uVar5 * 4;
      puVar4[4] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar4;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar3 = *(int *)((int)this + 4);
      *param_1 = puVar4;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar3 + iVar2;
      return;
    }
    if ((*param_2 == *puVar4) && (param_2[1] == puVar4[1])) break;
    puVar4 = (uint *)puVar4[4];
  }
  *param_1 = puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar2 + uVar5 * 4;
  return;
}
#undef local_8
#undef local_4

// SP_ReadItemList @ 0x00594c70 (SporeApp(V2).c:193857) [frame, vcall_this]
void SP_ReadItemList(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = param_2;
  puVar4 = (undefined4 *)*param_2;
  while (puVar4 != puVar1) {
    puVar3 = (undefined4 *)*puVar4;
    FUN_00f47380((int)puVar4);
    puVar4 = puVar3;
  }
  *puVar1 = puVar1;
  puVar1[1] = puVar1;
  param_2 = (undefined4 *)0x0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,(uint *)&param_2,1,0);
  puVar4 = (undefined4 *)0x0;
  if (param_2 != (undefined4 *)0x0) {
    do {
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a800(piVar2,&uStack_8,1,0);
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Editor",0);
      if (puVar3 + 2 != (uint *)0x0) {
        puVar3[2] = uStack_8;
        puVar3[3] = uStack_4;
      }
      *puVar3 = puVar1;
      puVar3[1] = puVar1[1];
      *(undefined4 **)puVar1[1] = puVar3;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
      puVar1[1] = puVar3;
    } while (puVar4 < param_2);
  }
                    // WARNING: Could not recover jumptable at 0x00594d46. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef uStack_8
#undef uStack_4

// FUN_00594d50 @ 0x00594d50 (SporeApp(V2).c:193906) [frame]
void FUN_00594d50(void *this, int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = *param_2;
  uVar6 = uVar2 % *(uint *)((int)this + 8);
  iVar5 = *(int *)((int)this + 4);
  puVar3 = *(uint **)(iVar5 + uVar6 * 4);
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      iVar5 = FUN_00594920(this,param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        FUN_00593e70(this,local_4);
      }
      iVar1 = uVar6 * 4;
      *(undefined4 *)(iVar5 + 0x10) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(int *)(iVar1 + *(int *)((int)this + 4)) = iVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = iVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if ((*param_2 == *puVar3) && (param_2[1] == puVar3[1])) break;
    puVar3 = (uint *)puVar3[4];
  }
  *param_1 = (int)puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar5 + uVar6 * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_00594e20 @ 0x00594e20 (SporeApp(V2).c:193952) [frame]
void FUN_00594e20(void *this, int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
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
      iVar6 = FUN_00594920(this,param_2);
      if (local_8[0] != '\0') {
        uVar7 = uVar3 % local_4;
        FUN_00593e70(this,local_4);
      }
      iVar2 = uVar7 * 4;
      *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(int *)(iVar2 + *(int *)((int)this + 4)) = iVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = iVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[4];
  }
  *param_1 = (int)puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = (int)puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00594ee0 @ 0x00594ee0 (SporeApp(V2).c:193999) [code_label]
void FUN_00594ee0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00594f1c();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0;
      local_8 = (uint *)local_8[0x38]) {
    if (*param_2 == *local_8) goto LAB_00594f1c;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00594f1c: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_00594f40 @ 0x00594f40 (SporeApp(V2).c:194024) [frame]
void FUN_00594f40(void *this, int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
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
      iVar6 = FUN_00594980(this,param_2);
      if (local_8[0] != '\0') {
        uVar7 = uVar3 % local_4;
        eastl_hashtable_DoRehash_594150(this,local_4);
      }
      iVar2 = uVar7 * 4;
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(int *)(iVar2 + *(int *)((int)this + 4)) = iVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = iVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[2];
  }
  *param_1 = (int)puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = (int)puVar1;
  return;
}
#undef local_8
#undef local_4

// eastl_reverse_impl @ 0x00595000 (SporeApp(V2).c:194071)
void eastl_reverse_impl(undefined4 *param_1, int param_2)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)(param_2 + -8);
  if (param_1 < puVar3) {
    do {
      uVar1 = *param_1;
      uVar2 = param_1[1];
      *param_1 = *puVar3;
      param_1[1] = puVar3[1];
      *puVar3 = uVar1;
      puVar3[1] = uVar2;
      param_1 = param_1 + 2;
      puVar3 = puVar3 + -2;
    } while (param_1 < puVar3);
  }
  return;
}

// FUN_00595040 @ 0x00595040 (SporeApp(V2).c:194096) [ci_lift, frame, regvars, stackref]
undefined8 FUN_00595040_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int iVar1;
  uint uVar2;
  int *piVar3;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar3 = (int *)eastl_hashtable_find_5949d0((void *)(param_1 + 0x148c),local_8,(uint *)&stack0x00000004);
  iVar1 = *piVar3;
  if (iVar1 != *(int *)(*(int *)(param_1 + 0x1490) + *(int *)(param_1 + 0x1494) * 4)) {
    uVar2 = *(uint *)(iVar1 + 0x1c);
    return CONCAT44((*(uint *)(iVar1 + 0x10) >> 0x10 | (int)uVar2 >> 0x1f) << 0x10 |
                    (*(uint *)(iVar1 + 0x10) << 0x10 | uVar2) >> 0x10 |
                    (int)*(uint *)(iVar1 + 0x18) >> 0x1f,uVar2 << 0x10 | *(uint *)(iVar1 + 0x18));
  }
  return 0xffffffffffffffff;
}
#undef local_8

// SP_cCollectableItems_IsItemVisible @ 0x005950c0 (SporeApp(V2).c:194117) [ci_lift, frame, regvars, stackref]
uint FUN_005950c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  sym_1_find_456420((void *)(param_1 + 0x4d00),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(uint *)(*(int *)(param_1 + 0x4d04) + *(int *)(param_1 + 0x4d08) * 4)) {
    return ~(uint)(*(byte *)(local_8[0] + 8) >> 2) & 1;
  }
  return local_8[0] & 0xffffff00;
}
#undef local_8

// FUN_00595110 @ 0x00595110 (SporeApp(V2).c:194131) [ci_lift, frame, regvars, stackref]
byte FUN_00595110_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_456420((void *)(param_1 + 0x4d00),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)(param_1 + 0x4d04) + *(int *)(param_1 + 0x4d08) * 4)) {
    return *(byte *)(local_8[0] + 8) & 1;
  }
  eastl_hashtable_find_5949d0((void *)(param_1 + 0x148c),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)(param_1 + 0x1490) + *(int *)(param_1 + 0x1494) * 4)) {
    return 0;
  }
  return *(byte *)(param_1 + 0xc);
}
#undef local_8

// SP_cCollectableItems_IsItemNew @ 0x00595190 (SporeApp(V2).c:194149) [ci_lift, frame, regvars, stackref]
uint FUN_00595190_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  uint uVar1;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_456420((void *)(param_1 + 0x4d00),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)(param_1 + 0x4d04) + *(int *)(param_1 + 0x4d08) * 4)) {
    return *(byte *)(local_8[0] + 8) >> 1 & 1;
  }
  uVar1 = eastl_hashtable_find_5949d0((void *)(param_1 + 0x148c),local_8,(uint *)&stack0x00000004);
  return uVar1 & 0xffffff00;
}
#undef local_8

// SP_cCollectableItems_IsKnownItem @ 0x005951f0 (SporeApp(V2).c:194165) [ci_lift, frame, regvars, stackref]
undefined4 FUN_005951f0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  eastl_hashtable_find_5949d0((void *)(param_1 + 0x148c),local_8,(uint *)&stack0x00000004);
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x1490) >> 8),
                  local_8[0] !=
                  *(int *)(*(int *)(param_1 + 0x1490) + *(int *)(param_1 + 0x1494) * 4));
}
#undef local_8

// FUN_00595230 @ 0x00595230 (SporeApp(V2).c:194178) [ci_lift, frame]
bool FUN_00595230_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar5 = *(int **)((int)this + 0x18);
  local_20 = 0;
  local_1c = -1;
  if (piVar5 != (int *)((int)this + 0x14)) {
    do {
      iVar7 = piVar5[7];
      bVar4 = FUN_00595110((int)this);
      if (bVar4 != 0) {
        iVar6 = 0;
        iVar7 = iVar7 - piVar5[6] >> 3;
        if (0 < iVar7) {
          do {
            uVar1 = *(uint *)(piVar5[6] + iVar6 * 8);
            uVar2 = *(uint *)(piVar5[6] + 4 + iVar6 * 8);
            local_10 = uVar1;
            local_c = uVar2;
            sym_1_find_456420((void *)((int)this + 0x6d8c),local_8,&local_10);
            if (((local_8[0] !=
                  *(int *)(*(int *)((int)this + 0x6d90) + *(int *)((int)this + 0x6d94) * 4)) &&
                (iVar3 = *(int *)(local_8[0] + 8), local_1c <= iVar6)) && (local_20 <= iVar3)) {
              *param_1 = uVar1;
              param_1[1] = uVar2;
              local_20 = iVar3;
              local_1c = iVar6;
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar7);
        }
      }
      piVar5 = eastl_RBTreeIncrement(piVar5);
    } while (piVar5 != (int *)((int)this + 0x14));
  }
  return 0 < local_20;
}
#undef local_20
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_00595320 @ 0x00595320 (SporeApp(V2).c:194231) [ci_lift, code_label, frame, vcall_this]
undefined1 FUN_00595320_ghidra(int *param_1, LPCWSTR param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00595427();
  extern uint LAB_0059545f();
  extern uint LAB_0059547a();
  extern uint LAB_0059548b();
  undefined *puVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined **ppuVar4;
  undefined1 uVar5;
  bool bVar6;
#define local_50 GHIDRA_FVAR(undefined *, 0x50)
#define local_4c GHIDRA_FVAR(undefined *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined *, 0x48)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2 *, 0x38)
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar5 = 1;
  local_50 = &_Src_01667bac;
  local_4c = &_Src_01667bac;
  local_48 = &DAT_01667bad;
  FUN_00694f80(&local_50);
  if (local_50 != local_4c) {
    bVar6 = param_2 == (LPCWSTR)0x0;
    if (bVar6) {
      local_40 = &_Src_01667bac;
      local_3c = &_Src_01667bac;
      local_38 = &DAT_01667bae;
      ppuVar4 = &local_40;
    }
    else {
      ppuVar4 = (undefined **)EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    puVar2 = local_38;
    puVar1 = local_40;
    FUN_0056e2d0(&local_20,ppuVar4);
    if (((bVar6) && (2 < (int)((int)puVar2 - (int)puVar1 & 0xfffffffeU))) &&
       (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
    if (((!bVar6) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    FUN_0093c6d0(local_30,&local_50);
    if (local_20 == local_1c) {
      cVar3 = (**(code **)*param_1)((void *)(param_1), param_4);
  LAB_00595423: ;
      if (cVar3 == '\0') goto LAB_00595427;
  LAB_0059545f: ;
      cVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), local_30[0]);
      if (cVar3 == '\0') goto LAB_00595427;
      bVar6 = true;
    }
    else {
      cVar3 = (**(code **)*param_1)((void *)(param_1), local_20);
      if (DAT_015d8b4f == '\0') {
        if (cVar3 != '\0') goto LAB_0059545f;
      }
      else if (cVar3 != '\0') {
        cVar3 = (**(code **)(*param_1 + 8))((void *)(param_1), &DAT_013f36bc,param_4);
        goto LAB_00595423;
      }
  LAB_00595427: ;
      bVar6 = false;
    }
    if (local_20 == local_1c) {
      if (!bVar6) goto LAB_0059548b;
  LAB_0059547a: ;
      cVar3 = (**(code **)(*param_1 + 4))((void *)(param_1), param_4);
      if (cVar3 == '\0') goto LAB_0059548b;
      uVar5 = 1;
    }
    else {
      param_4 = local_20;
      if (bVar6) goto LAB_0059547a;
  LAB_0059548b: ;
      uVar5 = 0;
    }
    if ((2 < (int)(iStack_28 - local_30[0] & 0xfffffffeU)) && (local_30[0] != 0)) {
      FUN_00f47380(local_30[0]);
    }
    if ((2 < (int)(iStack_18 - local_20 & 0xfffffffeU)) && (local_20 != 0)) {
      FUN_00f47380(local_20);
    }
  }
  if ((1 < (int)local_48 - (int)local_50) && (local_50 != (undefined *)0x0)) {
    FUN_00f47380((int)local_50);
  }
  return uVar5;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef iStack_28
#undef local_20
#undef local_1c
#undef iStack_18
#undef local_10
#undef local_8

// FUN_005954f0 @ 0x005954f0 (SporeApp(V2).c:194330) [ci_lift, code_label, frame, vcall_this]
undefined1 FUN_005954f0_ghidra(int *param_1, LPCWSTR param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_005955f7();
  extern uint LAB_0059562f();
  extern uint LAB_0059564a();
  extern uint LAB_0059565b();
  undefined *puVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined **ppuVar4;
  undefined1 uVar5;
  bool bVar6;
#define local_50 GHIDRA_FVAR(undefined *, 0x50)
#define local_4c GHIDRA_FVAR(undefined *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined *, 0x48)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2 *, 0x38)
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar5 = 1;
  local_50 = &_Src_01667bac;
  local_4c = &_Src_01667bac;
  local_48 = &DAT_01667bad;
  FUN_00694ec0(&local_50);
  if (local_50 != local_4c) {
    bVar6 = param_2 == (LPCWSTR)0x0;
    if (bVar6) {
      local_40 = &_Src_01667bac;
      local_3c = &_Src_01667bac;
      local_38 = &DAT_01667bae;
      ppuVar4 = &local_40;
    }
    else {
      ppuVar4 = (undefined **)EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    puVar2 = local_38;
    puVar1 = local_40;
    FUN_0056e2d0(&local_20,ppuVar4);
    if (((bVar6) && (2 < (int)((int)puVar2 - (int)puVar1 & 0xfffffffeU))) &&
       (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
    if (((!bVar6) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    FUN_0093c6d0(local_30,&local_50);
    if (local_20 == local_1c) {
      cVar3 = (**(code **)*param_1)((void *)(param_1), param_4);
  LAB_005955f3: ;
      if (cVar3 == '\0') goto LAB_005955f7;
  LAB_0059562f: ;
      cVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), local_30[0]);
      if (cVar3 == '\0') goto LAB_005955f7;
      bVar6 = true;
    }
    else {
      cVar3 = (**(code **)*param_1)((void *)(param_1), local_20);
      if (DAT_015d8b52 == '\0') {
        if (cVar3 != '\0') goto LAB_0059562f;
      }
      else if (cVar3 != '\0') {
        cVar3 = (**(code **)(*param_1 + 8))((void *)(param_1), &DAT_013f36bc,param_4);
        goto LAB_005955f3;
      }
  LAB_005955f7: ;
      bVar6 = false;
    }
    if (local_20 == local_1c) {
      if (!bVar6) goto LAB_0059565b;
  LAB_0059564a: ;
      cVar3 = (**(code **)(*param_1 + 4))((void *)(param_1), param_4);
      if (cVar3 == '\0') goto LAB_0059565b;
      uVar5 = 1;
    }
    else {
      param_4 = local_20;
      if (bVar6) goto LAB_0059564a;
  LAB_0059565b: ;
      uVar5 = 0;
    }
    if ((2 < (int)(iStack_28 - local_30[0] & 0xfffffffeU)) && (local_30[0] != 0)) {
      FUN_00f47380(local_30[0]);
    }
    if ((2 < (int)(iStack_18 - local_20 & 0xfffffffeU)) && (local_20 != 0)) {
      FUN_00f47380(local_20);
    }
  }
  if ((1 < (int)local_48 - (int)local_50) && (local_50 != (undefined *)0x0)) {
    FUN_00f47380((int)local_50);
  }
  return uVar5;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef iStack_28
#undef local_20
#undef local_1c
#undef iStack_18
#undef local_10
#undef local_8

// SP_ReadItemFlagMap @ 0x005956c0 (SporeApp(V2).c:194429) [frame, vcall_this]
void SP_ReadItemFlagMap(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x28);
  void *this;
  int *piVar1;
  uint uVar2;
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define aiStack_1c GHIDRA_FARR(int, [2], 0x1c)
#define cStack_14 GHIDRA_FVAR(char, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined1, 0x8)
  
  this = param_2;
  FUN_005941f0(param_2,*(int *)((int)param_2 + 4),*(uint *)((int)param_2 + 8));
  *(undefined4 *)((int)this + 0xc) = 0;
  local_28 = 0;
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&local_28,1,0);
  uVar2 = 0;
  if (local_28 != 0) {
    do {
      piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
      FUN_0093a800(piVar1,&uStack_24,1,0);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
      FUN_0093a6c0(piVar1,&param_2,1);
      (**(code **)(*param_1 + 0x1c))((void *)(param_1));
      uStack_10 = uStack_24;
      uStack_c = uStack_20;
      uStack_8 = GHIDRA_PART(uchar, param_2, 0);
      FUN_00594d50(this,aiStack_1c,&uStack_10);
      if (cStack_14 == '\0') {
        *(undefined1 *)(aiStack_1c[0] + 8) = GHIDRA_PART(uchar, param_2, 0);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < local_28);
  }
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef local_28
#undef uStack_24
#undef uStack_20
#undef aiStack_1c
#undef cStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8

// SP_WriteItemList @ 0x005957d0 (SporeApp(V2).c:194478) [frame, vcall_this]
void SP_WriteItemList(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar2 = param_2;
  puVar4 = (undefined4 *)0x0;
  for (puVar1 = (undefined4 *)*param_2; puVar1 != param_2; puVar1 = (undefined4 *)*puVar1) {
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = puVar4;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_2,1,0);
  for (puVar1 = (undefined4 *)*puVar2; puVar1 != puVar2; puVar1 = (undefined4 *)*puVar1) {
    piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    uStack_4 = puVar1[3];
    uStack_8 = puVar1[2];
    piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
    FUN_0093ab10(piVar3,&uStack_8,1,0);
  }
                    // WARNING: Could not recover jumptable at 0x00595865. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}
#undef uStack_8
#undef uStack_4

// FUN_00595870 @ 0x00595870 (SporeApp(V2).c:194512)
void FUN_00595870(void *this, undefined4 *param_1, undefined4 *param_2)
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
      param_2 = param_2 + 2;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-2];
      puVar1[1] = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -8) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 3) * -8),param_1,sVar3);
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 3;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_0059591f;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 8,"Editor",0);
LAB_0059591f: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)sVar3 >> 3) * 8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
    puVar1[1] = param_2[1];
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 2,param_1,sVar3);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 3) * 8);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 8);
  return;
}

// FUN_005959a0 @ 0x005959a0 (SporeApp(V2).c:194572) [ci_lift, frame]
void FUN_005959a0_ghidra(void *this, uint *param_1, uint *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
#define local_14 GHIDRA_FARR(char, [4], 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  fVar1 = (float)eastl_distance((int)param_1,(int *)param_2,(int)param_3);
  eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_14,*(int *)((int)this + 8),
               *(float *)((int)this + 0xc),fVar1);
  if (local_14[0] != '\0') {
    FUN_00593e70(this,local_10);
  }
  while (param_1 != param_3) {
    FUN_00594e20(this,local_c,param_1);
    param_1 = (uint *)param_1[4];
    while (param_1 == (uint *)0x0) {
      param_2 = param_2 + 1;
      param_1 = (uint *)*param_2;
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00595a90 @ 0x00595a90 (SporeApp(V2).c:194599) [ci_lift, frame, regvars, vcall_this]
void FUN_00595a90_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  void *unaff_ESI;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int *piVar11;
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define local_44 GHIDRA_FARR(int, [2], 0x44)
#define auStack_3c GHIDRA_FARR(undefined4, [2], 0x3c)
#define auStack_34 GHIDRA_FARR(undefined4, [3], 0x34)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
  
  local_44[0] = (int)this + 0x6d8c;
  FUN_007611f0(*(int *)((int)this + 0x6d90),*(uint *)((int)this + 0x6d94));
  iVar7 = 0;
  *(undefined4 *)((int)this + 0x6d98) = 0;
  local_54 = (int *)0x0;
  piVar5 = (int *)FUN_0067dcd0();
  piVar9 = local_54;
  if (local_54 != (int *)0x0) {
    local_54 = (int *)0x0;
    (**(code **)(*piVar9 + 4))((void *)(piVar9));
  }
  piVar9 = (int *)0x0;
  cVar4 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), param_1,&local_54,0,0,0,0);
  if (cVar4 != '\0') {
    piVar5 = piVar9;
    piVar11 = piVar9;
    if (piVar9 != (int *)0x0) {
      (**(code **)*piVar9)((void *)(piVar9));
    }
    uVar10 = (piVar9[0x27] - piVar9[0x26]) / 0x1d8;
    uStack_14 = 0;
    piVar8 = piVar9;
    if (uVar10 != 0) {
      do {
        iVar1 = piVar9[0x26];
        piVar8 = *(int **)(iVar7 + 4 + iVar1);
        uVar2 = *(undefined4 *)(iVar7 + iVar1);
        iStack_4c = *(int *)(*(int *)((int)this + 0x1490) + *(int *)((int)this + 0x1494) * 4);
        local_54 = piVar8;
        uStack_50 = uVar2;
        piVar6 = (int *)eastl_hashtable_find_5949d0((void *)((int)this + 0x148c),auStack_3c,(uint *)&local_54);
        piVar9 = piVar11;
        if ((*piVar6 != iStack_4c) &&
           (((uVar3 = *(uint *)(iVar7 + 0xc + iVar1), uVar10 <= uVar3 ||
             (*(int *)(iVar7 + 4 + iVar1) != *(int *)(uVar3 * 0x1d8 + 4 + iVar1))) ||
            (uStack_14 < uVar3)))) {
          sym_1_find_456420(unaff_ESI,local_44,(uint *)&local_54);
          if (local_44[0] ==
              *(int *)(*(int *)((int)unaff_ESI + 4) + *(int *)((int)unaff_ESI + 8) * 4)) {
            uStack_20 = 1;
            piStack_28 = piVar8;
            uStack_24 = uVar2;
            FUN_00594b60(unaff_ESI,auStack_34,(uint *)&piStack_28);
            piVar9 = piVar11;
          }
          else {
            *(int *)(local_44[0] + 8) = *(int *)(local_44[0] + 8) + 1;
            piVar9 = piVar11;
          }
        }
        uStack_14 = uStack_14 + 1;
        iVar7 = iVar7 + 0x1d8;
        piVar8 = piVar9;
        piVar11 = piVar9;
      } while (uStack_14 < uVar10);
    }
    piVar9 = piVar5;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 4))((void *)(piVar9));
  }
  return;
}
#undef local_54
#undef uStack_50
#undef iStack_4c
#undef local_44
#undef auStack_3c
#undef auStack_34
#undef piStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_14

// FUN_00595c60 @ 0x00595c60 (SporeApp(V2).c:194694) [ci_lift, frame]
void * FUN_00595c60_ghidra(void *param_1)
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
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x43c,0x3000,0x30,8);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x343c;
  local_8 = 0x30;
  local_10 = (int)param_1 + 0x43c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00594450(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    eastl_hashtable_DoRehash_593d60(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00595d40 @ 0x00595d40 (SporeApp(V2).c:194728) [frame]
int FUN_00595d40(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_50 GHIDRA_FARR(int, [3], 0x50)
#define local_44 GHIDRA_FARR(undefined4, [6], 0x44)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  eastl_hashtable_find_5949d0(this,local_50,param_1);
  if (local_50[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_44[0] = 0xffffffff;
    local_44[3] = 0xffffffff;
    local_44[4] = 0xffffffff;
    local_28 = *param_1;
    local_44[2] = 0;
    local_2c = 0;
    local_24 = param_1[1];
    local_44[1] = 0;
    puVar2 = local_44;
    puVar3 = local_20;
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    FUN_00594a40(this,local_50,&local_28);
  }
  return local_50[0] + 8;
}
#undef local_50
#undef local_44
#undef local_2c
#undef local_28
#undef local_24
#undef local_20

// FUN_00595dd0 @ 0x00595dd0 (SporeApp(V2).c:194765) [ci_lift, frame]
void * FUN_00595dd0_ghidra(void *param_1)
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
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x43c,0x1800,0x18,8);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x1c3c;
  local_8 = 0x18;
  local_10 = (int)param_1 + 0x43c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00594500(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00593e70(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00595eb0 @ 0x00595eb0 (SporeApp(V2).c:194799) [frame]
int FUN_00595eb0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined1, 0x8)
  
  sym_1_find_456420(this,local_1c,param_1);
  if (local_1c[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_10 = *param_1;
    local_c = param_1[1];
    local_8 = 0;
    FUN_00594d50(this,local_1c,&local_10);
  }
  return local_1c[0] + 8;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_00595f20 @ 0x00595f20 (SporeApp(V2).c:194819) [ci_lift, frame]
void * FUN_00595f20_ghidra(void *param_1)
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
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x13c,0x600,0x18,8);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x73c;
  local_8 = 0x18;
  local_10 = (int)param_1 + 0x13c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00594600(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00593e70(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00595ff0 @ 0x00595ff0 (SporeApp(V2).c:194853) [frame]
int FUN_00595ff0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  sym_1_find_456420(this,local_1c,param_1);
  if (local_1c[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_10 = *param_1;
    local_c = param_1[1];
    local_8 = 0;
    local_4 = 0;
    FUN_00594d50(this,local_1c,&local_10);
  }
  return local_1c[0] + 8;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00596060 @ 0x00596060 (SporeApp(V2).c:194875) [ci_lift, frame]
void * FUN_00596060_ghidra(void *param_1)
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
  FUN_00594820(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    eastl_hashtable_DoRehash_594150(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00596130 @ 0x00596130 (SporeApp(V2).c:194909) [frame]
int FUN_00596130(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  sym_1_find_082850(this,local_14,param_1);
  if (local_14[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14[0] = *param_1;
    local_14[1] = 0;
    FUN_00594f40(this,(int *)(local_14 + 2),local_14);
    local_14[0] = local_14[2];
  }
  return local_14[0] + 4;
}
#undef local_14

// SP_cItemFlagMapHolder_Destroy @ 0x00596190 (SporeApp(V2).c:194926)
void SP_cItemFlagMapHolder_Destroy(int param_1)
{
  undefined4 *puVar1;
  
  FUN_005941f0((void *)(param_1 + 4),*(int *)(param_1 + 8),*(uint *)(param_1 + 0xc));
  puVar1 = *(undefined4 **)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x10) = 0;
  if ((1 < *(uint *)(param_1 + 0xc)) && (puVar1 != *(undefined4 **)(param_1 + 0x34))) {
    if ((*(undefined4 **)(param_1 + 0x28) <= puVar1) && (puVar1 < *(undefined4 **)(param_1 + 0x2c)))
    {
      *puVar1 = *(undefined4 *)(param_1 + 0x20);
      *(undefined4 **)(param_1 + 0x20) = puVar1;
      return;
    }
    FUN_00f47380((int)puVar1);
  }
  return;
}

// FUN_005961e0 @ 0x005961e0 (SporeApp(V2).c:194948) [ci_lift, frame]
void * FUN_005961e0_ghidra(void *param_1)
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
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x4c,0x60,0x18,8);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0xac;
  local_8 = 0x18;
  local_10 = (int)param_1 + 0x4c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_005946b0(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00593e70(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// eastl_fixed_vector_base_clear @ 0x005962b0 (SporeApp(V2).c:194982)
void eastl_fixed_vector_base_clear(undefined4 *param_1)
{
  void *_Src;
  void *_Dst;
  
  _Src = (void *)param_1[1];
  _Dst = (void *)*param_1;
  memcpy(_Dst,_Src,0);
  param_1[1] = param_1[1] + ((int)_Src - (int)_Dst >> 3) * -8;
  return;
}

// FUN_005962e0 @ 0x005962e0 (SporeApp(V2).c:194997) [ci_lift, code_label, frame, regvars, reloc_const, vcall_this]
undefined1 FUN_005962e0_ghidra(int *param_1, LPCWSTR param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00596404();
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int iVar6;
  bool bVar7;
  undefined *puVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*(int *)(param_3 + 0xc) != 0) {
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
    puVar8 = local_20;
    if (local_20 == local_1c) {
      puVar8 = &DAT_013f6254;
    }
    (**(code **)*param_1)((void *)(param_1), puVar8);
    piVar1 = *(int **)(param_3 + 4);
    iVar6 = *piVar1;
    piVar5 = piVar1;
    if (iVar6 == 0) {
      piVar5 = piVar1 + 1;
      iVar6 = piVar1[1];
      while (iVar6 == 0) {
        piVar5 = piVar5 + 1;
        iVar6 = *piVar5;
      }
      iVar6 = *piVar5;
    }
    iVar2 = piVar1[*(int *)(param_2 + 4)];
    while (iVar6 != iVar2) {
      if ((char)((uint)unaff_EBP >> 0x18) == '\0') {
LAB_00596404: ;
        unaff_EBP = 0;
      }
      else {
        cVar3 = FUN_00595320(param_1,(LPCWSTR)0x0,iVar6 + 8,((int)GIMG(0x13f6230)));
        unaff_EBP = 0x1000000;
        if (cVar3 == '\0') goto LAB_00596404;
      }
      iVar6 = *(int *)(iVar6 + 0x10);
      while (iVar6 == 0) {
        piVar1 = piVar5 + 1;
        piVar5 = piVar5 + 1;
        iVar6 = *piVar1;
      }
    }
    uVar4 = (undefined1)((uint)unaff_ESI >> 0x18);
    puVar8 = puStack_24;
    if (puStack_24 == local_20) {
      puVar8 = &DAT_013f6254;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), puVar8);
    if ((2 < (int)((int)local_20 - (int)puStack_24 & 0xfffffffeU)) &&
       (puStack_24 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_24);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef puStack_24
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_005965b0 @ 0x005965b0 (SporeApp(V2).c:195090)
void FUN_005965b0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      return;
    }
  }
  else {
    sym_1_DoInsertValue_3ab9d0(this,puVar1,param_1);
  }
  return;
}

// FUN_005965e0 @ 0x005965e0 (SporeApp(V2).c:195111) [ci_lift, frame]
void * FUN_005965e0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)this + 0x4c,0x60,0x18,8);
  local_4 = (int)this + 0x34;
  local_c = (int)this + 0xac;
  local_8 = 0x18;
  local_10 = (int)this + 0x4c;
  uVar2 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_005946b0(this,uVar2);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)this + 0x10) = 0x461c4000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  uVar2 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)this + 0xc));
  if (*(uint *)((int)this + 8) < uVar2) {
    FUN_00593e70(this,uVar2);
  }
  puVar3 = *(uint **)(param_1 + 4);
  puVar1 = puVar3 + *(int *)(param_1 + 8);
  puVar4 = (uint *)*puVar3;
  if (puVar4 == (uint *)0x0) {
    puVar3 = puVar3 + 1;
    uVar2 = *puVar3;
    while (uVar2 == 0) {
      puVar3 = puVar3 + 1;
      uVar2 = *puVar3;
    }
    puVar4 = (uint *)*puVar3;
  }
  FUN_005959a0(this,puVar4,puVar3,(uint *)*puVar1);
  return this;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_005966e0 @ 0x005966e0 (SporeApp(V2).c:195161) [frame]
void FUN_005966e0(void *this, undefined4 *param_1, void *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 *_Src;
  int iVar6;
  size_t sVar7;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  pvVar4 = param_2;
  puVar1 = param_1;
  iVar6 = *(int *)((int)this + 4);
  if ((void *)(*(int *)((int)this + 8) - iVar6 >> 3) < param_2) {
    iVar6 = iVar6 - *(int *)this >> 3;
    uVar5 = iVar6 * 2;
    if (iVar6 == 0) {
      uVar5 = 1;
    }
    local_8 = iVar6 + (int)param_2;
    if (local_8 < uVar5) {
      local_8 = uVar5;
    }
    if (local_8 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)DoAllocateBuckets_e68c90(local_8 * 8,"Editor",0);
    }
    puVar2 = param_1;
    sVar7 = (int)param_1 - (int)*(void **)this;
    pvVar3 = memcpy(param_2,*(void **)this,sVar7);
    puVar1 = (undefined4 *)((int)pvVar3 + ((int)sVar7 >> 3) * 8);
    eastl_fill_n((int *)&param_1,puVar1,(int)pvVar4,param_3);
    sVar7 = *(int *)((int)this + 4) - (int)puVar2;
    pvVar4 = memcpy(puVar1 + (int)pvVar4 * 2,puVar2,sVar7);
    iVar6 = *(int *)this;
    if ((iVar6 != 0) && (iVar6 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar6);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar7 >> 3) * 8);
    *(void **)((int)this + 8) = (void *)((int)param_2 + local_8 * 8);
  }
  else if (param_2 != (void *)0x0) {
    local_8 = *param_3;
    local_4 = param_3[1];
    puVar2 = *(undefined4 **)((int)this + 4);
    param_1 = (undefined4 *)(iVar6 - (int)param_1 >> 3);
    if (param_1 <= param_2) {
      iVar6 = (int)param_2 - (int)param_1;
      eastl_fill_n((int *)&param_3,puVar2,iVar6,&local_8);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6 * 8;
      memcpy(*(void **)((int)this + 4),puVar1,(int)puVar2 - (int)puVar1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_1 * 8;
      eastl_fill(puVar1,puVar2,&local_8);
      return;
    }
    param_1 = (undefined4 *)((int)param_2 * 8);
    _Src = puVar2 + (int)param_2 * -2;
    memcpy(puVar2,_Src,(int)puVar2 - (int)_Src);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_1;
    memmove(puVar2 + ((int)_Src - (int)puVar1 >> 3) * -2,puVar1,(int)_Src - (int)puVar1);
    eastl_fill(puVar1,(undefined4 *)((int)param_1 + (int)puVar1),&local_8);
    return;
  }
  return;
}
#undef local_8
#undef local_4

// FUN_005968b0 @ 0x005968b0 (SporeApp(V2).c:195236)
void * FUN_005968b0(int param_1, void *param_2, int param_3)
{
  void *_Dst;
  
  if (param_1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 8,"Editor",0);
  }
  memcpy(_Dst,param_2,param_3 - (int)param_2);
  return _Dst;
}

// FUN_00596900 @ 0x00596900 (SporeApp(V2).c:195253) [code_label, frame]
int FUN_00596900(void *this, int *param_1, byte *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_005969c8();
  void *_Src;
  void *_Dst;
  int *piVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  bool bVar6;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
  
  _Src = (void *)param_1[1];
  _Dst = (void *)*param_1;
  memcpy(_Dst,_Src,0);
  param_1[1] = param_1[1] + ((int)_Src - (int)_Dst >> 3) * -8;
  piVar1 = *(int **)((int)this + 0x1490);
  puVar4 = (uint *)*piVar1;
  piVar5 = piVar1;
  if (puVar4 == (uint *)0x0) {
    piVar5 = piVar1 + 1;
    iVar2 = piVar1[1];
    while (iVar2 == 0) {
      piVar5 = piVar5 + 1;
      iVar2 = *piVar5;
    }
    puVar4 = (uint *)*piVar5;
  }
  local_8 = (uint *)piVar1[*(int *)((int)this + 0x1494)];
  if (puVar4 != local_8) {
    do {
      local_18 = *puVar4;
      local_14 = puVar4[1];
      if (param_2 == (byte *)0x0) {
LAB_005969c8: ;
        if ((param_3 == (uint *)0x0) || (puVar4[2] == *param_3)) {
          puVar3 = (uint *)param_1[1];
          if (puVar3 < (uint *)param_1[2]) {
            param_1[1] = (int)(puVar3 + 2);
            if (puVar3 != (uint *)0x0) {
              *puVar3 = *puVar4;
              puVar3[1] = puVar4[1];
            }
          }
          else {
            FUN_004786e0(param_1,puVar3,puVar4);
          }
        }
      }
      else {
        sym_1_find_456420((void *)((int)this + 0x4d00),local_10,&local_18);
        if (local_10[0] == *(int *)(*(int *)((int)this + 0x4d04) + *(int *)((int)this + 0x4d08) * 4)
           ) {
          bVar6 = *param_2 == 0;
        }
        else {
          bVar6 = *param_2 == (*(byte *)(local_10[0] + 8) & 1);
        }
        if (bVar6) goto LAB_005969c8;
      }
      puVar4 = (uint *)puVar4[10];
      while (puVar4 == (uint *)0x0) {
        piVar1 = piVar5 + 1;
        piVar5 = piVar5 + 1;
        puVar4 = (uint *)*piVar1;
      }
    } while (puVar4 != local_8);
  }
  return param_1[1] - *param_1 >> 3;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_8

// FUN_00596b70 @ 0x00596b70 (SporeApp(V2).c:195407) [frame]
undefined4 FUN_00596b70(void *this, uint param_1, uint param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0;
  local_8 = 0;
  uVar1 = FUN_00596a30(this,param_1,param_2,&local_4,&local_8,param_4,(byte *)0x0);
  if ((0 < local_8) && ((param_3 == 2 || (uVar1 = param_3, 0 < local_4 == (param_3 == 1))))) {
    return CONCAT31((int3)((uint)param_3 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef local_8
#undef local_4

// FUN_00596be0 @ 0x00596be0 (SporeApp(V2).c:195425) [ci_lift, frame]
void FUN_00596be0_ghidra(void *this, undefined4 *param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined8 *puVar2;
  void *_Src;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined8 uVar8;
#define local_8 GHIDRA_FVAR(undefined8, 0x8)
  
  if (param_4 != 0) {
    for (iVar1 = (*(int *)(param_4 + 0x9c) - *(int *)(param_4 + 0x98)) / 0x8c; iVar1 != 0;
        iVar1 = iVar1 + -1) {
      uVar8 = FUN_00595040((int)this);
      local_8 = uVar8;
      uVar6 = FUN_00596b70(this,(uint)uVar8,(uint)((ulonglong)uVar8 >> 0x20),param_2,param_3);
      if ((char)uVar6 != '\0') {
        puVar2 = (undefined8 *)param_1[1];
        if (puVar2 < (undefined8 *)param_1[2]) {
          param_1[1] = puVar2 + 1;
          if (puVar2 != (undefined8 *)0x0) {
            *puVar2 = uVar8;
          }
        }
        else {
          FUN_00595870(param_1,(undefined4 *)puVar2,(undefined4 *)&local_8);
        }
      }
    }
    piVar7 = int64_cc98b0((int *)*param_1,(int *)param_1[1]);
    _Src = (void *)param_1[1];
    memcpy(piVar7,_Src,0);
    param_1[1] = param_1[1] + ((int)_Src - (int)piVar7 >> 3) * -8;
    return;
  }
  piVar7 = *(int **)((int)this + 0x18);
  if (piVar7 != (int *)((int)this + 0x14)) {
    do {
      uVar3 = piVar7[5];
      uVar4 = piVar7[4];
      local_8 = *(undefined8 *)(piVar7 + 4);
      uVar6 = FUN_00596b70(this,uVar4,uVar3,param_2,param_3);
      if ((char)uVar6 != '\0') {
        puVar5 = (uint *)param_1[1];
        if (puVar5 < (uint *)param_1[2]) {
          param_1[1] = puVar5 + 2;
          if (puVar5 != (uint *)0x0) {
            *puVar5 = uVar4;
            puVar5[1] = uVar3;
          }
        }
        else {
          FUN_00595870(param_1,puVar5,(undefined4 *)&local_8);
        }
      }
      piVar7 = eastl_RBTreeIncrement(piVar7);
    } while (piVar7 != (int *)((int)this + 0x14));
  }
  return;
}
#undef local_8

// FUN_00596d70 @ 0x00596d70 (SporeApp(V2).c:195492) [ci_lift, regvars, stackref]
void FUN_00596d70_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)FUN_00595eb0((void *)(param_1 + 0x4d00),(uint *)&stack0x00000004);
  *puVar1 = 4;
  eastl_list_remove((void *)(param_1 + 0x6d80),(int *)&stack0x00000004);
  return;
}

// FUN_00596da0 @ 0x00596da0 (SporeApp(V2).c:195505) [ci_lift, regvars]
undefined4 FUN_00596da0_ghidra(void *this, uint param_1, undefined4 param_2, int param_3)
{
  byte bVar1;
  undefined3 extraout_var;
  uint uVar2;
  byte *pbVar3;
  undefined4 uVar4;
  
  bVar1 = FUN_00595110((int)this);
  uVar2 = CONCAT31(extraout_var,bVar1);
  if ((bVar1 == 0) &&
     ((uVar2 = *(int *)((int)this + 0x6d70) - param_3, param_3 == 0 || (-1 < (int)uVar2)))) {
    *(uint *)((int)this + 0x6d70) = uVar2;
    pbVar3 = (byte *)FUN_00595eb0((void *)((int)this + 0x4d00),&param_1);
    *pbVar3 = *pbVar3 | 3;
    uVar4 = FUN_00594b10((void *)((int)this + 0x6d80),(int *)&param_1);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

// FUN_00596e10 @ 0x00596e10 (SporeApp(V2).c:195529) [ci_lift, regvars, stackref]
undefined4 FUN_00596e10_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  byte *pbVar1;
  undefined4 uVar2;
  
  pbVar1 = (byte *)FUN_00595eb0((void *)(param_1 + 0x4d00),(uint *)&stack0x00000004);
  *pbVar1 = *pbVar1 & 0xfc;
  uVar2 = eastl_list_remove((void *)(param_1 + 0x6d80),(int *)&stack0x00000004);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00596e40 @ 0x00596e40 (SporeApp(V2).c:195543) [ci_lift, regvars, stackref]
undefined4 FUN_00596e40_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  int iVar1;
  
  iVar1 = FUN_00595d40((void *)(param_1 + 0x148c),(uint *)&stack0x00000004);
  return *(undefined4 *)(iVar1 + 0x18);
}

// FUN_00596e60 @ 0x00596e60 (SporeApp(V2).c:195554) [ci_lift, frame]
undefined4 FUN_00596e60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x100);
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint *puVar7;
  int iVar8;
#define local_100 GHIDRA_FVAR(uint, 0x100)
#define local_fc GHIDRA_FVAR(uint, 0xfc)
#define local_f8 GHIDRA_FARR(int, [2], 0xf8)
#define local_f0 GHIDRA_FARR(undefined1, [4], 0xf0)
#define local_ec GHIDRA_FVAR(int *, 0xec)
#define local_e8 GHIDRA_FVAR(uint, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_cc GHIDRA_FVAR(int *, 0xcc)
#define local_c8 GHIDRA_FVAR(int *, 0xc8)
#define local_c0 GHIDRA_FVAR(int *, 0xc0)
  
  FUN_00596060(local_f0);
  piVar3 = *(int **)(param_1 + 0x1490);
  puVar7 = (uint *)*piVar3;
  if (puVar7 == (uint *)0x0) {
    piVar3 = piVar3 + 1;
    iVar8 = *piVar3;
    while (iVar8 == 0) {
      piVar3 = piVar3 + 1;
      iVar8 = *piVar3;
    }
    puVar7 = (uint *)*piVar3;
  }
  puVar1 = *(uint **)(*(int *)(param_1 + 0x1490) + *(int *)(param_1 + 0x1494) * 4);
  if (puVar7 != puVar1) {
    do {
      local_100 = *puVar7;
      local_fc = puVar7[1];
      sym_1_find_456420((void *)(param_1 + 0x4d00),local_f8,&local_100);
      if ((local_f8[0] != *(int *)(*(int *)(param_1 + 0x4d04) + *(int *)(param_1 + 0x4d08) * 4)) &&
         ((*(byte *)(local_f8[0] + 8) & 2) != 0)) {
        piVar4 = (int *)FUN_00596130(local_f0,puVar7 + 4);
        *piVar4 = *piVar4 + 1;
      }
      puVar7 = (uint *)puVar7[10];
      while (puVar7 == (uint *)0x0) {
        piVar4 = piVar3 + 1;
        piVar3 = piVar3 + 1;
        puVar7 = (uint *)*piVar4;
      }
    } while (puVar7 != puVar1);
  }
  puVar5 = (undefined4 *)*local_ec;
  iVar8 = 0;
  uVar6 = 0;
  piVar3 = local_ec;
  if (puVar5 == (undefined4 *)0x0) {
    piVar3 = local_ec + 1;
    iVar2 = local_ec[1];
    while (iVar2 == 0) {
      piVar3 = piVar3 + 1;
      iVar2 = *piVar3;
    }
    puVar5 = (undefined4 *)*piVar3;
  }
  while (puVar5 != (undefined4 *)local_ec[local_e8]) {
    if (iVar8 < (int)puVar5[1]) {
      uVar6 = *puVar5;
      iVar8 = puVar5[1];
    }
    puVar5 = (undefined4 *)puVar5[2];
    while (puVar5 == (undefined4 *)0x0) {
      piVar4 = piVar3 + 1;
      piVar3 = piVar3 + 1;
      puVar5 = (undefined4 *)*piVar4;
    }
  }
  FUN_00a1b6c0(local_f0,(int)local_ec,local_e8);
  local_e4 = 0;
  if ((1 < local_e8) && (local_ec != local_c0)) {
    if ((local_cc <= local_ec) && (local_ec < local_c8)) {
      *local_ec = local_d4;
      return uVar6;
    }
    FUN_00f47380((int)local_ec);
  }
  return uVar6;
}
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_d4
#undef local_cc
#undef local_c8
#undef local_c0

// FUN_00596fc0 @ 0x00596fc0 (SporeApp(V2).c:195647) [frame]
void FUN_00596fc0(void *this, void *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  piVar4 = *(int **)((int)this + 0x1490);
  puVar5 = (undefined4 *)*piVar4;
  if (puVar5 == (undefined4 *)0x0) {
    piVar4 = piVar4 + 1;
    iVar2 = *piVar4;
    while (iVar2 == 0) {
      piVar4 = piVar4 + 1;
      iVar2 = *piVar4;
    }
    puVar5 = (undefined4 *)*piVar4;
  }
  local_8 = *(undefined4 **)(*(int *)((int)this + 0x1490) + *(int *)((int)this + 0x1494) * 4);
  if (puVar5 != local_8) {
    do {
      local_10 = *puVar5;
      local_c = puVar5[1];
      if (puVar5[4] == param_2) {
        puVar3 = *(undefined4 **)((int)param_1 + 4);
        if (puVar3 < *(undefined4 **)((int)param_1 + 8)) {
          *(undefined4 **)((int)param_1 + 4) = puVar3 + 2;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = local_10;
            puVar3[1] = local_c;
          }
        }
        else {
          FUN_004786e0(param_1,puVar3,&local_10);
        }
      }
      puVar5 = (undefined4 *)puVar5[10];
      while (puVar5 == (undefined4 *)0x0) {
        piVar1 = piVar4 + 1;
        piVar4 = piVar4 + 1;
        puVar5 = (undefined4 *)*piVar1;
      }
    } while (puVar5 != local_8);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00597060 @ 0x00597060 (SporeApp(V2).c:195701) [frame, regvars]
undefined4 FUN_00597060(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 in_EAX;
  undefined3 uVar4;
  uint uVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar1 = param_1;
  piVar3 = *(int **)((int)this + 0x18);
  uVar4 = (undefined3)((uint)in_EAX >> 8);
  if (piVar3 != (int *)((int)this + 0x14)) {
    do {
      local_4 = 0;
      param_1 = 0;
      uVar2 = FUN_00596a30(this,piVar3[4],piVar3[5],&local_4,&param_1,iVar1,(byte *)0x0);
      if (0 < param_1) {
        return uVar2 & 0xffffff00;
      }
      piVar3 = eastl_RBTreeIncrement(piVar3);
    } while (piVar3 != (int *)((int)this + 0x14));
    uVar4 = (undefined3)((uint)piVar3 >> 8);
  }
  return CONCAT31(uVar4,1);
}
#undef local_4

// FUN_005970d0 @ 0x005970d0 (SporeApp(V2).c:195731) [frame]
void FUN_005970d0(void *this, int param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  uint *puVar2;
  byte *pbVar3;
  int *piVar5;
  int iVar6;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_2c GHIDRA_FARR(int, [2], 0x2c)
#define local_24 GHIDRA_FARR(int, [3], 0x24)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined1, 0x10)
  int iVar4;
  
  if (param_1 < 1) {
    piVar5 = *(int **)((int)this + 0x4d04);
    iVar6 = *piVar5;
    if (iVar6 == 0) {
      piVar5 = piVar5 + 1;
      iVar6 = *piVar5;
      while (iVar6 == 0) {
        piVar5 = piVar5 + 1;
        iVar6 = *piVar5;
      }
      iVar6 = *piVar5;
    }
    iVar4 = *(int *)(*(int *)((int)this + 0x4d04) + *(int *)((int)this + 0x4d08) * 4);
    while (iVar6 != iVar4) {
      if ((*(byte *)(iVar6 + 8) & 1) == 0) {
        *(undefined1 *)(iVar6 + 8) = 4;
      }
      iVar6 = *(int *)(iVar6 + 0x10);
      while (iVar6 == 0) {
        piVar1 = piVar5 + 1;
        piVar5 = piVar5 + 1;
        iVar6 = *piVar1;
      }
    }
  }
  else {
    piVar5 = *(int **)((int)this + 0x18);
    if (piVar5 != (int *)((int)this + 0x14)) {
      do {
        local_38 = 0;
        iVar6 = piVar5[7] - piVar5[6] >> 3;
        local_3c = 0;
        if (0 < iVar6) {
          do {
            puVar2 = (uint *)(piVar5[6] + local_38 * 8);
            sym_1_find_456420((void *)((int)this + 0x4d00),local_2c,puVar2);
            iVar4 = local_2c[0];
            if (local_2c[0] ==
                *(int *)(*(int *)((int)this + 0x4d04) + *(int *)((int)this + 0x4d08) * 4)) {
              local_18 = *puVar2;
              local_14 = puVar2[1];
              local_10 = 0;
              FUN_00594d50((void *)((int)this + 0x4d00),local_24,&local_18);
              iVar4 = local_24[0];
            }
            pbVar3 = (byte *)(iVar4 + 8);
            if ((*pbVar3 & 1) == 0) {
              if (local_3c < param_1) {
                local_3c = local_3c + 1;
                *pbVar3 = 0;
              }
              else {
                *pbVar3 = 4;
              }
            }
            local_38 = local_38 + 1;
          } while (local_38 < iVar6);
        }
        piVar5 = eastl_RBTreeIncrement(piVar5);
      } while (piVar5 != (int *)((int)this + 0x14));
      return;
    }
  }
  return;
}
#undef local_3c
#undef local_38
#undef local_2c
#undef local_24
#undef local_18
#undef local_14
#undef local_10

// FUN_00597230 @ 0x00597230 (SporeApp(V2).c:195816)
void FUN_00597230(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00597230(this,(undefined4 *)*param_1);
    iVar1 = param_1[6];
    puVar2 = (undefined4 *)param_1[1];
    if ((iVar1 != 0) && (iVar1 != param_1[10])) {
      FUN_00f47380(iVar1);
    }
    if ((param_1 < *(undefined4 **)((int)this + 0x20)) ||
       (*(undefined4 **)((int)this + 0x24) <= param_1)) {
      FUN_00f47380((int)param_1);
      param_1 = puVar2;
    }
    else {
      *param_1 = *(undefined4 *)((int)this + 0x18);
      *(undefined4 **)((int)this + 0x18) = param_1;
      param_1 = puVar2;
    }
  }
  return;
}

// FUN_00597290 @ 0x00597290 (SporeApp(V2).c:195845)
undefined4 * FUN_00597290(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Editor",0);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = *puVar1;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    FUN_005965e0(puVar1 + 1,(int)(param_1 + 1));
  }
  puVar1[0x38] = 0;
  return puVar1;
}

// FUN_005972f0 @ 0x005972f0 (SporeApp(V2).c:195867)
void FUN_005972f0(void *this, void *param_1, int param_2)
{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  
  pvVar3 = *(void **)this;
  uVar5 = param_2 - (int)param_1 >> 3;
  if ((uint)(*(int *)((int)this + 8) - (int)pvVar3 >> 3) < uVar5) {
    pvVar3 = FUN_005968b0(uVar5,param_1,param_2);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar2);
    }
    pvVar1 = (void *)((int)pvVar3 + uVar5 * 8);
    *(void **)this = pvVar3;
    *(void **)((int)this + 8) = pvVar1;
    *(void **)((int)this + 4) = pvVar1;
    return;
  }
  uVar4 = *(int *)((int)this + 4) - (int)pvVar3 >> 3;
  if (uVar5 <= uVar4) {
    pvVar3 = memcpy(pvVar3,param_1,param_2 - (int)param_1);
    *(void **)((int)this + 4) = (void *)((int)pvVar3 + uVar5 * 8);
    return;
  }
  pvVar1 = (void *)((int)param_1 + uVar4 * 8);
  memcpy(pvVar3,param_1,(int)pvVar1 - (int)param_1);
  pvVar3 = memcpy(*(void **)((int)this + 4),pvVar1,param_2 - (int)pvVar1);
  *(void **)((int)this + 4) = (void *)((int)pvVar3 + (param_2 - (int)pvVar1 >> 3) * 8);
  return;
}

// FUN_005973a0 @ 0x005973a0 (SporeApp(V2).c:195905) [ci_lift, frame]
uint FUN_005973a0_ghidra(void *this, uint param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
#define local_8 GHIDRA_FVAR(undefined8, 0x8)
  
  local_8 = FUN_00595040((int)this);
  find_31a550((void *)((int)this + 0x10),(int *)&param_1,(uint *)&local_8);
  if (param_1 != (int)this + 0x14U) {
    uVar1 = FUN_00596da0(this,**(uint **)(param_1 + 0x18),(*(uint **)(param_1 + 0x18))[1],param_3);
    return uVar1;
  }
  return param_1 & 0xffffff00;
}
#undef local_8

// FUN_00597410 @ 0x00597410 (SporeApp(V2).c:195922) [ci_lift, code_label, frame]
char FUN_00597410_ghidra(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_005974ff();
  int iVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  byte *pbVar6;
  int *piVar7;
  int iVar8;
#define local_11 GHIDRA_FVAR(char, 0x11)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar8 = param_1[1] - *param_1 >> 3;
  local_11 = '\0';
  cVar4 = '\0';
  if ((iVar8 != 0) && (local_10 = 0, 0 < iVar8)) {
    do {
      iVar1 = *(int *)(*param_1 + 4 + local_10 * 8);
      uVar2 = *(uint *)(*param_1 + local_10 * 8);
      local_8 = uVar2;
      local_4 = iVar1;
      bVar3 = FUN_00595110((int)this);
      if ((bVar3 == 0) &&
         ((iVar5 = *(int *)((int)this + 0x6d70) - param_2, param_2 == 0 || (-1 < iVar5)))) {
        *(int *)((int)this + 0x6d70) = iVar5;
        pbVar6 = (byte *)FUN_00595eb0((void *)((int)this + 0x4d00),&local_8);
        *pbVar6 = *pbVar6 | 3;
        piVar7 = (int *)DoAllocateBuckets_e68c90(0x10,"Editor",0);
        if ((uint *)(piVar7 + 2) != (uint *)0x0) {
          piVar7[2] = uVar2;
          piVar7[3] = iVar1;
        }
        *piVar7 = (int)this + 0x6d80;
        piVar7[1] = *(int *)((int)this + 0x6d84);
        **(undefined4 **)((int)this + 0x6d84) = piVar7;
        *(int **)((int)this + 0x6d84) = piVar7;
        if ((local_11 == '\0') && (local_10 != 0)) goto LAB_005974ff;
        local_11 = '\x01';
      }
      else {
LAB_005974ff: ;
        local_11 = '\0';
      }
      local_10 = local_10 + 1;
      cVar4 = local_11;
    } while (local_10 < iVar8);
  }
  return cVar4;
}
#undef local_11
#undef local_10
#undef local_8
#undef local_4

// FUN_00597530 @ 0x00597530 (SporeApp(V2).c:195978)
void FUN_00597530(void *this, uint param_1, uint *param_2)
{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 3;
  if (uVar1 < param_1) {
    FUN_005966e0(this,_Src,(void *)(param_1 - uVar1),param_2);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 8);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 3) * -8;
  return;
}

// FUN_00597590 @ 0x00597590 (SporeApp(V2).c:195999) [frame]
void FUN_00597590(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = *param_2;
  uVar6 = uVar2 % *(uint *)((int)this + 8);
  puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar3 = (uint *)*puVar5;
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = FUN_00597290(this,param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        eastl_hashtable_DoRehash_594030(this,local_4);
      }
      iVar1 = uVar6 * 4;
      puVar5[0x38] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if (uVar2 == *puVar3) break;
    puVar3 = (uint *)puVar3[0x38];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar5;
  return;
}
#undef local_8
#undef local_4

// FUN_00597650 @ 0x00597650 (SporeApp(V2).c:196045)
void FUN_00597650(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_005941f0(param_1 + 1,param_1[2],param_1[3]);
  puVar1 = (undefined4 *)param_1[2];
  param_1[4] = 0;
  if ((1 < (uint)param_1[3]) && (puVar1 != (undefined4 *)param_1[0xd])) {
    if ((puVar1 < (undefined4 *)param_1[10]) || ((undefined4 *)param_1[0xb] <= puVar1)) {
      FUN_00f47380((int)puVar1);
    }
    else {
      *puVar1 = param_1[8];
      param_1[8] = puVar1;
    }
  }
  if (param_1 != *(undefined4 **)((int)this + 0x30)) {
    if ((*(undefined4 **)((int)this + 0x24) <= param_1) &&
       (param_1 < *(undefined4 **)((int)this + 0x28))) {
      *param_1 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = param_1;
      return;
    }
    FUN_00f47380((int)param_1);
  }
  return;
}

// FUN_005976d0 @ 0x005976d0 (SporeApp(V2).c:196076) [ci_lift, frame]
char FUN_005976d0_ghidra(void *this, int *param_1, uint param_2, uint param_3, int param_4)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  void *_Dst;
  void *_Src;
  byte bVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 *_Dst_00;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  find_31a550((void *)((int)this + 0x10),&local_10,&param_2);
  if (local_10 == (int)this + 0x14) {
    return '\0';
  }
  iVar7 = 0;
  iVar8 = *(int *)(local_10 + 0x1c) - *(int *)(local_10 + 0x18) >> 3;
  param_2 = CONCAT31(GHIDRA_PART(uint3, param_2, 1),1);
  local_c = -1;
  if (0 < iVar8) {
    do {
      local_8 = *(uint *)(*(int *)(local_10 + 0x18) + iVar7 * 8);
      local_4 = *(uint *)(*(int *)(local_10 + 0x18) + 4 + iVar7 * 8);
      piVar4 = (int *)FUN_00595d40((void *)((int)this + 0x148c),&local_8);
      bVar2 = FUN_00595110((int)this);
      if ((bVar2 == 0) && ((param_4 == -1 || (*piVar4 < param_4)))) {
        if ((local_c == -1) || (local_c == *piVar4)) {
          bVar2 = 1;
        }
        else {
          bVar2 = 0;
        }
        param_2 = CONCAT31(GHIDRA_PART(uint3, param_2, 1),(byte)param_2 & bVar2);
        puVar1 = (uint *)param_1[1];
        local_c = *piVar4;
        if (puVar1 < (uint *)param_1[2]) {
          param_1[1] = (int)(puVar1 + 2);
          if (puVar1 != (uint *)0x0) {
            *puVar1 = local_8;
            puVar1[1] = local_4;
          }
        }
        else {
          FUN_00595870(param_1,puVar1,&local_8);
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar8);
  }
  puVar6 = (undefined4 *)param_1[1];
  _Dst_00 = (undefined4 *)*param_1;
  uVar5 = (int)puVar6 - (int)_Dst_00 >> 3;
  if (1 < (int)uVar5) {
    if ((byte)param_2 == '\0') {
      eastl_reverse_impl(_Dst_00,(int)puVar6);
    }
    else if (param_4 == 1) {
      iVar7 = FUN_00a68fb0(&DAT_01601760,uVar5);
      _Dst = (void *)*param_1;
      _Src = (void *)param_1[1];
      uVar5 = *(uint *)((int)_Dst + iVar7 * 8);
      param_3 = *(uint *)((int)_Dst + iVar7 * 8 + 4);
      param_2 = uVar5;
      memcpy(_Dst,_Src,0);
      param_1[1] = param_1[1] + ((int)_Src - (int)_Dst >> 3) * -8;
      puVar1 = (uint *)param_1[1];
      if ((uint *)param_1[2] <= puVar1) {
        FUN_00595870(param_1,puVar1,&param_2);
        cVar3 = FUN_00597410(this,param_1,0);
        return cVar3;
      }
      param_1[1] = (int)(puVar1 + 2);
      if (puVar1 != (uint *)0x0) {
        *puVar1 = uVar5;
        puVar1[1] = param_3;
        cVar3 = FUN_00597410(this,param_1,0);
        return cVar3;
      }
    }
    else if (_Dst_00 != puVar6) {
      puVar6 = _Dst_00 + 2;
      iVar7 = 0;
      do {
        if (iVar7 < param_4) {
          _Dst_00 = _Dst_00 + 2;
          puVar6 = puVar6 + 2;
        }
        else {
          if (puVar6 < (undefined4 *)param_1[1]) {
            memcpy(_Dst_00,puVar6,param_1[1] - (int)puVar6);
          }
          param_1[1] = param_1[1] + -8;
        }
        iVar7 = iVar7 + 1;
      } while (_Dst_00 != (undefined4 *)param_1[1]);
      cVar3 = FUN_00597410(this,param_1,0);
      return cVar3;
    }
  }
  cVar3 = FUN_00597410(this,param_1,0);
  return cVar3;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00597a20 @ 0x00597a20 (SporeApp(V2).c:196238)
void FUN_00597a20(int param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  
  _Src = *(void **)(param_1 + 28000);
  _Dst = *(void **)(param_1 + 0x6d5c);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 28000) = *(int *)(param_1 + 28000) + ((int)_Src - (int)_Dst >> 2) * -4;
  FUN_00593c80((void *)(param_1 + 0x148c),*(int *)(param_1 + 0x1490),*(uint *)(param_1 + 0x1494));
  *(undefined4 *)(param_1 + 0x1498) = 0;
  FUN_00597230((void *)(param_1 + 0x10),*(undefined4 **)(param_1 + 0x1c));
  iVar1 = param_1 + 0x14;
  *(int *)(param_1 + 0x18) = iVar1;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(int *)iVar1 = iVar1;
  FUN_005941f0((void *)(param_1 + 0x4d00),*(int *)(param_1 + 0x4d04),*(uint *)(param_1 + 0x4d08));
  *(undefined4 *)(param_1 + 0x4d0c) = 0;
  FUN_007611f0(*(int *)(param_1 + 0x6d90),*(uint *)(param_1 + 0x6d94));
  *(undefined4 *)(param_1 + 0x6d98) = 0;
  return;
}

// FUN_00597ad0 @ 0x00597ad0 (SporeApp(V2).c:196267) [frame]
void * FUN_00597ad0(void *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14[0] = 0;
  eastl_fixed_pool_base_init(local_14,(int)param_1 + 0x2c,0x1400,0x50,8);
  local_8 = (int)param_1 + 0x142c;
  local_4 = 0x50;
  local_c = (int)param_1 + 0x2c;
  FUN_00593c10(param_1,local_14);
  return param_1;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_00597b30 @ 0x00597b30 (SporeApp(V2).c:196286) [ci_lift, unknown_ret]
undefined4 FUN_00597b30_ghidra(void *this, int param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      puVar2 = *(undefined4 **)(param_1 + uVar3 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar2[0x38];
        FUN_00597650(this,puVar2);
        puVar2 = puVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00597b80 @ 0x00597b80 (SporeApp(V2).c:196311)
void FUN_00597b80(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_013f626c;
  param_1[1] = &PTR_LAB_013f625c;
  FUN_007611f0(param_1[0x1b64],param_1[0x1b65]);
  param_1[0x1b66] = 0;
  if (1 < (uint)param_1[0x1b65]) {
    FUN_00f47380(param_1[0x1b64]);
  }
  puVar3 = (undefined4 *)param_1[0x1b60];
  while (puVar3 != param_1 + 0x1b60) {
    puVar1 = (undefined4 *)*puVar3;
    FUN_00f47380((int)puVar3);
    puVar3 = puVar1;
  }
  iVar2 = param_1[6999];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_005941f0(param_1 + 0x1340,param_1[0x1341],param_1[0x1342]);
  puVar3 = (undefined4 *)param_1[0x1341];
  param_1[0x1343] = 0;
  if ((1 < (uint)param_1[0x1342]) && (puVar3 != (undefined4 *)param_1[0x134c])) {
    if ((puVar3 < (undefined4 *)param_1[0x1349]) || ((undefined4 *)param_1[0x134a] <= puVar3)) {
      FUN_00f47380((int)puVar3);
    }
    else {
      *puVar3 = param_1[0x1347];
      param_1[0x1347] = puVar3;
    }
  }
  FUN_00593c80(param_1 + 0x523,param_1[0x524],param_1[0x525]);
  puVar3 = (undefined4 *)param_1[0x524];
  param_1[0x526] = 0;
  if ((1 < (uint)param_1[0x525]) && (puVar3 != (undefined4 *)param_1[0x52f])) {
    if ((puVar3 < (undefined4 *)param_1[0x52c]) || ((undefined4 *)param_1[0x52d] <= puVar3)) {
      FUN_00f47380((int)puVar3);
    }
    else {
      *puVar3 = param_1[0x52a];
      param_1[0x52a] = puVar3;
    }
  }
  FUN_00597230(param_1 + 4,(undefined4 *)param_1[7]);
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00597d00 @ 0x00597d00 (SporeApp(V2).c:196367) [ci_lift, frame]
int FUN_00597d00_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x1c8);
  void *pvVar1;
  int iVar2;
#define local_1c8 GHIDRA_FARR(uint, [3], 0x1c8)
#define local_1bc GHIDRA_FARR(undefined1, [4], 0x1bc)
#define local_1b8 GHIDRA_FVAR(undefined4 *, 0x1b8)
#define local_1b4 GHIDRA_FVAR(uint, 0x1b4)
#define local_1b0 GHIDRA_FVAR(undefined4, 0x1b0)
#define local_1a0 GHIDRA_FVAR(undefined4, 0x1a0)
#define local_198 GHIDRA_FVAR(undefined4 *, 0x198)
#define local_194 GHIDRA_FVAR(undefined4 *, 0x194)
#define local_18c GHIDRA_FVAR(undefined4 *, 0x18c)
#define local_e0 GHIDRA_FVAR(uint, 0xe0)
#define local_dc GHIDRA_FARR(undefined1, [220], 0xdc)
  
  FUN_00594ee0(this,local_1c8,param_1);
  if (local_1c8[0] != *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_1c8[0] + 4;
  }
  pvVar1 = FUN_005961e0(local_1bc);
  local_e0 = *param_1;
  FUN_005965e0(local_dc,(int)pvVar1);
  local_1c8[0] = local_1c8[0] & 0xffffff00;
  FUN_00597590(this,local_1c8,&local_e0);
  iVar2 = local_1c8[0] + 4;
  SP_cItemFlagMapHolder_Destroy((int)&local_e0);
  FUN_005941f0(local_1bc,(int)local_1b8,local_1b4);
  local_1b0 = 0;
  if ((1 < local_1b4) && (local_1b8 != local_18c)) {
    if ((local_198 <= local_1b8) && (local_1b8 < local_194)) {
      *local_1b8 = local_1a0;
      return iVar2;
    }
    FUN_00f47380((int)local_1b8);
  }
  return iVar2;
}
#undef local_1c8
#undef local_1bc
#undef local_1b8
#undef local_1b4
#undef local_1b0
#undef local_1a0
#undef local_198
#undef local_194
#undef local_18c
#undef local_e0
#undef local_dc

// FUN_00597e00 @ 0x00597e00 (SporeApp(V2).c:196409) [ci_lift]
undefined4 * FUN_00597e00_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f626c;
  param_1[1] = &PTR_LAB_013f625c;
  *(undefined1 *)(param_1 + 3) = 1;
  FUN_00597ad0(param_1 + 4);
  FUN_00595c60(param_1 + 0x523);
  FUN_00595dd0(param_1 + 0x1340);
  param_1[6999] = 0;
  param_1[7000] = 0;
  param_1[0x1b59] = 0;
  param_1[0x1b5c] = 0;
  param_1[0x1b5d] = 0;
  param_1[0x1b5e] = 0x3f800000;
  param_1[0x1b5f] = 0x3f800000;
  puVar1 = param_1 + 0x1b60;
  *puVar1 = puVar1;
  param_1[0x1b61] = puVar1;
  param_1[0x1b67] = 0x3f800000;
  param_1[0x1b68] = 0x40000000;
  param_1[0x1b66] = 0;
  param_1[0x1b69] = 0;
  param_1[0x1b65] = 1;
  param_1[0x1b64] = &DAT_0154df28;
  return param_1;
}

// FUN_00597ee0 @ 0x00597ee0 (SporeApp(V2).c:196443)
undefined4 * FUN_00597ee0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00597b80(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00597f00 @ 0x00597f00 (SporeApp(V2).c:196455) [ci_lift, frame, vcall_this]
void FUN_00597f00_ghidra(void *this, void *param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x8c8);
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  void *pvVar5;
  uint **ppuVar6;
  int *piVar7;
  byte bVar8;
  byte bVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;
  longlong lVar13;
#define local_8c5 GHIDRA_FVAR(byte, 0x8c5)
#define local_8c4 GHIDRA_FVAR(int *, 0x8c4)
#define uStack_8c0 GHIDRA_FVAR(uint, 0x8c0)
#define uStack_8bc GHIDRA_FVAR(uint, 0x8bc)
#define local_8b8 GHIDRA_FVAR(undefined8, 0x8b8)
#define local_8b0 GHIDRA_FVAR(void *, 0x8b0)
#define uStack_8ac GHIDRA_FVAR(uint, 0x8ac)
#define puStack_8a8 GHIDRA_FVAR(uint *, 0x8a8)
#define iStack_8a4 GHIDRA_FVAR(int, 0x8a4)
#define puStack_8a0 GHIDRA_FVAR(uint *, 0x8a0)
#define iStack_89c GHIDRA_FVAR(int, 0x89c)
#define puStack_898 GHIDRA_FVAR(uint *, 0x898)
#define puStack_894 GHIDRA_FVAR(undefined4 *, 0x894)
#define puStack_890 GHIDRA_FVAR(uint *, 0x890)
#define iStack_88c GHIDRA_FVAR(int, 0x88c)
#define puStack_888 GHIDRA_FVAR(uint *, 0x888)
#define auStack_880 GHIDRA_FARR(uint, [2], 0x880)
#define uStack_878 GHIDRA_FVAR(undefined4, 0x878)
#define uStack_874 GHIDRA_FVAR(undefined4, 0x874)
#define apuStack_870 GHIDRA_FARR(uint *, [3], 0x870)
#define auStack_864 GHIDRA_FARR(undefined4, [2], 0x864)
#define local_85c GHIDRA_FARR(undefined1, [4], 0x85c)
#define puStack_858 GHIDRA_FVAR(undefined4 *, 0x858)
#define uStack_854 GHIDRA_FVAR(uint, 0x854)
#define uStack_850 GHIDRA_FVAR(undefined4, 0x850)
#define uStack_840 GHIDRA_FVAR(undefined4, 0x840)
#define puStack_838 GHIDRA_FVAR(undefined4 *, 0x838)
#define puStack_834 GHIDRA_FVAR(undefined4 *, 0x834)
#define puStack_82c GHIDRA_FVAR(undefined4 *, 0x82c)
  
  local_8b0 = this;
  FUN_00595f20(local_85c);
  if (param_3 != (int *)0x0) {
    local_8c4 = (int *)0x0;
    FUN_004bafc0(param_3,(int *)&local_8c4);
    if (local_8c4 != (int *)0x0) {
      for (iVar12 = (local_8c4[0x27] - local_8c4[0x26]) / 0x8c; iVar12 != 0; iVar12 = iVar12 + -1) {
        local_8b8 = FUN_00595040((int)this);
        puVar4 = (undefined4 *)FUN_00595ff0(local_85c,(uint *)&local_8b8);
        *puVar4 = 1;
        puVar4[1] = 0;
      }
      if (local_8c4 != (int *)0x0) {
        (**(code **)(*local_8c4 + 4))((void *)(local_8c4));
      }
    }
  }
  local_8c4 = *(int **)((int)this + 0x18);
  if (local_8c4 != (int *)((int)this + 0x14)) {
    do {
      uVar1 = local_8c4[4];
      uStack_8bc = local_8c4[5];
      local_8b8 = *(undefined8 *)(local_8c4 + 4);
      uVar3 = uVar1 >> 0x10;
      uStack_8c0 = uVar1 & 0xffff;
      pvVar5 = (void *)FUN_00597d00(param_1,&uStack_8bc);
      iVar12 = *(int *)((int)pvVar5 + 4);
      puStack_888 = *(uint **)(iVar12 + *(uint *)((int)pvVar5 + 8) * 4);
      uVar10 = uVar3 % *(uint *)((int)pvVar5 + 8);
      for (puVar2 = *(uint **)(iVar12 + uVar10 * 4); puVar2 != (uint *)0x0;
          puVar2 = (uint *)puVar2[4]) {
        if (uVar3 == *puVar2) {
          puStack_8a8 = puVar2;
          iStack_8a4 = iVar12 + uVar10 * 4;
          ppuVar6 = &puStack_8a8;
          goto LAB_00598074;
        }
      }
      puStack_894 = (undefined4 *)(iVar12 + *(int *)((int)pvVar5 + 8) * 4);
      puStack_898 = (uint *)*puStack_894;
      ppuVar6 = &puStack_898;
LAB_00598074: ;
      local_8c5 = *ppuVar6 == puStack_888;
      uVar10 = *(uint *)((int)pvVar5 + 8);
      for (puVar2 = *(uint **)(iVar12 + (uVar3 % uVar10) * 4); puVar2 != (uint *)0x0;
          puVar2 = (uint *)puVar2[4]) {
        if (uVar3 == *puVar2) {
          puStack_8a0 = puVar2;
          iStack_89c = iVar12 + (uVar3 % uVar10) * 4;
          ppuVar6 = &puStack_8a0;
          goto LAB_005980af;
        }
      }
      iStack_88c = iVar12 + uVar10 * 4;
      puStack_890 = *(uint **)(iVar12 + uVar10 * 4);
      ppuVar6 = &puStack_890;
LAB_005980af: ;
      puVar2 = *ppuVar6;
      if (puVar2 == *(uint **)(iVar12 + uVar10 * 4)) {
        uStack_8ac = uStack_8ac & 0xffffff00;
        uStack_878 = 0;
        uStack_874 = 0;
        auStack_880[0] = uVar3;
        FUN_00594e20(pvVar5,(int *)apuStack_870,auStack_880);
        puVar2 = apuStack_870[0];
      }
      puVar11 = puVar2 + 2;
      if (local_8c5 != 0) {
        *puVar11 = 0;
        puVar2[3] = 0;
      }
      iVar12 = puStack_858[uStack_854];
      piVar7 = (int *)sym_1_find_456420(local_85c,auStack_864,(uint *)&local_8b8);
      bVar8 = (byte)uStack_8c0;
      if (*piVar7 != iVar12) {
        lVar13 = __allshl(bVar8 + 0x30,0);
        *puVar11 = *puVar11 | (uint)lVar13;
        puVar2[3] = puVar2[3] | (uint)((ulonglong)lVar13 >> 0x20);
      }
      pvVar5 = local_8b0;
      local_8c5 = 1;
      uStack_8bc = 0;
      uStack_8c0 = 0;
      FUN_00596a30(local_8b0,uVar1,GHIDRA_PART(uint, local_8b8, 4),(int *)&uStack_8bc,(int *)&uStack_8c0,param_2,
                   &local_8c5);
      if (local_8c5 != 0) {
        lVar13 = __allshl(bVar8,0);
        *puVar11 = *puVar11 | (uint)lVar13;
        puVar2[3] = puVar2[3] | (uint)((ulonglong)lVar13 >> 0x20);
      }
      if (0 < (int)uStack_8c0) {
        bVar9 = bVar8 + 0x10;
        if ((int)uStack_8bc < 1) {
          bVar9 = bVar8 + 0x20;
        }
        lVar13 = __allshl(bVar9,0);
        *puVar11 = *puVar11 | (uint)lVar13;
        puVar2[3] = puVar2[3] | (uint)((ulonglong)lVar13 >> 0x20);
      }
      local_8c4 = eastl_RBTreeIncrement(local_8c4);
    } while (local_8c4 != (int *)((int)pvVar5 + 0x14));
  }
  FUN_005941f0(local_85c,(int)puStack_858,uStack_854);
  uStack_850 = 0;
  if ((1 < uStack_854) && (puStack_858 != puStack_82c)) {
    if ((puStack_838 <= puStack_858) && (puStack_858 < puStack_834)) {
      *puStack_858 = uStack_840;
      return;
    }
    FUN_00f47380((int)puStack_858);
  }
  return;
}
#undef local_8c5
#undef local_8c4
#undef uStack_8c0
#undef uStack_8bc
#undef local_8b8
#undef local_8b0
#undef uStack_8ac
#undef puStack_8a8
#undef iStack_8a4
#undef puStack_8a0
#undef iStack_89c
#undef puStack_898
#undef puStack_894
#undef puStack_890
#undef iStack_88c
#undef puStack_888
#undef auStack_880
#undef uStack_878
#undef uStack_874
#undef apuStack_870
#undef auStack_864
#undef local_85c
#undef puStack_858
#undef uStack_854
#undef uStack_850
#undef uStack_840
#undef puStack_838
#undef puStack_834
#undef puStack_82c

// FUN_00598260 @ 0x00598260 (SporeApp(V2).c:196617)
undefined4 * FUN_00598260(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)((int)this + 0x18);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x28),"Editor",0);
  }
  else {
    *(undefined4 *)((int)this + 0x18) = *puVar2;
  }
  if (puVar2 + 4 != (undefined4 *)0x0) {
    puVar2[4] = *param_1;
    puVar2[5] = param_1[1];
    puVar1 = puVar2 + 0xc;
    puVar2[10] = puVar1;
    puVar2[7] = puVar1;
    puVar2[6] = puVar1;
    puVar2[8] = puVar2 + 0x14;
    FUN_005972f0(puVar2 + 6,(void *)param_1[2],param_1[3]);
  }
  return puVar2;
}

// FUN_005982e0 @ 0x005982e0 (SporeApp(V2).c:196645)
void FUN_005982e0(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    if (((uint)param_2[5] <= param_3[1]) &&
       ((param_3[1] != param_2[5] || ((uint)param_2[4] <= *param_3)))) {
      iVar2 = 1;
      goto LAB_00598316;
    }
  }
  iVar2 = 0;
LAB_00598316: ;
  piVar1 = FUN_00598260(this,param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_00598340 @ 0x00598340 (SporeApp(V2).c:196670) [ci_lift, unknown_ret]
undefined4 FUN_00598340_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  uint uVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = (int *)((int)this + 4);
  bVar2 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar5 = piVar3;
      if (((uint)piVar5[5] < param_2[1]) ||
         (((uint)piVar5[5] <= param_2[1] && ((uint)piVar5[4] <= *param_2)))) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
      if (bVar2) {
        piVar3 = (int *)piVar5[1];
      }
      else {
        piVar3 = (int *)*piVar5;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar5;
  if (bVar2) {
    if (piVar5 == *(int **)((int)this + 8)) {
      if (piVar5 != (int *)((int)this + 4)) {
        if (((uint)piVar5[5] <= param_2[1]) &&
           ((param_2[1] != piVar5[5] || ((uint)piVar5[4] <= *param_2)))) {
          iVar4 = 1;
          goto LAB_005983f3;
        }
      }
      iVar4 = 0;
LAB_005983f3: ;
      piVar3 = FUN_00598260(this,param_2);
      eastl_RBTreeInsert(piVar3,piVar5,(undefined4 *)((int)this + 4),iVar4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar3;
      *(undefined1 *)(param_1 + 1) = 1;
      return GHIDRA_UNKNOWN_RET;
    }
    piVar3 = eastl_RBTreeDecrement(piVar5);
  }
  uVar1 = param_2[1];
  if ((uVar1 < (uint)piVar3[5]) || ((uVar1 <= (uint)piVar3[5] && (*param_2 <= (uint)piVar3[4])))) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return GHIDRA_UNKNOWN_RET;
  }
  if (piVar5 != (int *)((int)this + 4)) {
    if (((uint)piVar5[5] <= uVar1) && ((uVar1 != piVar5[5] || ((uint)piVar5[4] <= *param_2)))) {
      iVar4 = 1;
      goto LAB_00598422;
    }
  }
  iVar4 = 0;
LAB_00598422: ;
  piVar3 = FUN_00598260(this,param_2);
  eastl_RBTreeInsert(piVar3,piVar5,(undefined4 *)((int)this + 4),iVar4);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar3;
  *(undefined1 *)(param_1 + 1) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00598470 @ 0x00598470 (SporeApp(V2).c:196745) [ci_lift, frame]
void * FUN_00598470_ghidra(void *param_1)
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
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x5c,0x720,0xe4,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x77c;
  local_8 = 0xe4;
  local_10 = (int)param_1 + 0x5c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00594760(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    eastl_hashtable_DoRehash_594030(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00598b50 @ 0x00598b50 (SporeApp(V2).c:197081) [ci_lift, frame]
undefined4 * FUN_00598b50_ghidra(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  puVar3 = param_3;
  piVar4 = (int *)((int)this + 4);
  piVar1 = (int *)*piVar4;
  if ((param_2 != piVar1) && (param_2 != piVar4)) {
    piVar4 = eastl_RBTreeIncrement(param_2);
    uVar2 = param_3[1];
    if ((((uint)param_2[5] <= uVar2) &&
        ((((uint)param_2[5] < uVar2 || ((uint)param_2[4] < *param_3)) && (uVar2 <= (uint)piVar4[5]))
        )) && ((uVar2 < (uint)piVar4[5] || (*param_3 < (uint)piVar4[4])))) {
      if (*param_2 != 0) {
        FUN_005982e0(this,param_1,piVar4,param_3,'\x01');
        return param_1;
      }
      FUN_005982e0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
    FUN_00598340(this,local_8,param_3);
    *param_1 = local_8[0];
    return param_1;
  }
  if (*(int *)((int)this + 0x14) == 0) {
LAB_00598c7b: ;
    FUN_00598340(this,local_8,param_3);
    *param_1 = local_8[0];
    return param_1;
  }
  uVar2 = param_3[1];
  if ((uVar2 < (uint)piVar1[5]) || ((uVar2 <= (uint)piVar1[5] && (*param_3 <= (uint)piVar1[4]))))
  goto LAB_00598c7b;
  if (piVar1 != piVar4) {
    if (((uint)piVar1[5] <= uVar2) && ((uVar2 != piVar1[5] || ((uint)piVar1[4] <= *param_3)))) {
      param_3 = (uint *)&DAT_00000001;
      goto LAB_00598c4e;
    }
  }
  param_3 = (uint *)0x0;
LAB_00598c4e: ;
  piVar5 = FUN_00598260(this,puVar3);
  eastl_RBTreeInsert(piVar5,piVar1,piVar4,(int)param_3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar5;
  return param_1;
}
#undef local_8

// FUN_00598cb0 @ 0x00598cb0 (SporeApp(V2).c:197137) [ci_lift, frame]
int * FUN_00598cb0_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x88);
  int *piVar1;
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define local_80 GHIDRA_FVAR(undefined1 *, 0x80)
#define local_7c GHIDRA_FVAR(undefined1 *, 0x7c)
#define local_78 GHIDRA_FVAR(uint *, 0x78)
#define local_70 GHIDRA_FVAR(undefined1 *, 0x70)
#define local_68 GHIDRA_FARR(undefined1, [32], 0x68)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(undefined1 *, 0x40)
#define local_3c GHIDRA_FVAR(undefined1 *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined1 *, 0x38)
#define local_30 GHIDRA_FVAR(undefined1 *, 0x30)
#define local_28 GHIDRA_FARR(undefined1, [32], 0x28)
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
  
  FUN_00a057f0(this,(int *)&local_84,param_1);
  piVar1 = local_84;
  if ((local_84 == (int *)((int)this + 4)) ||
     ((param_1[1] <= (uint)local_84[5] &&
      ((param_1[1] < (uint)local_84[5] || (*param_1 < (uint)local_84[4])))))) {
    local_80 = local_68;
    local_48 = *param_1;
    local_78 = &local_48;
    local_44 = param_1[1];
    local_40 = local_28;
    local_38 = local_8;
    local_7c = local_80;
    local_70 = local_80;
    local_3c = local_40;
    local_30 = local_40;
    FUN_005972f0(&local_40,local_68,(int)local_68);
    local_84 = (int *)((uint)local_84 & 0xffffff00);
    FUN_00598b50(this,&local_84,piVar1,&local_48);
    piVar1 = local_84;
    if ((local_40 != (undefined1 *)0x0) && (local_40 != local_30)) {
      FUN_00f47380((int)local_40);
    }
    if ((local_80 != (undefined1 *)0x0) && (local_80 != local_70)) {
      FUN_00f47380((int)local_80);
    }
  }
  return piVar1 + 6;
}
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_70
#undef local_68
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_28
#undef local_8

// FUN_00599440 @ 0x00599440 (SporeApp(V2).c:197469) [ci_lift]
undefined4 FUN_00599440_ghidra(void *this, int *param_1, uint param_2, undefined4 param_3)
{
  undefined4 uVar1;
  
  *(undefined4 *)((int)this + 0x6d74) = param_3;
  uVar1 = FUN_00599040(this,param_1,param_2);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00599460 @ 0x00599460 (SporeApp(V2).c:197481) [vcall_this]
void FUN_00599460(int param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xc),0,'\x01');
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    if (iVar2 != 0) {
      piVar3 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
      (**(code **)(*piVar3 + 0xdc))((void *)(piVar3), piVar1);
    }
  }
  FUN_00828be0(param_1);
  return;
}

// FUN_005994b0 @ 0x005994b0 (SporeApp(V2).c:197502) [vcall_this]
undefined4 FUN_005994b0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xf15f4bd);
    return uVar1;
  }
  return 0;
}

// FUN_005994d0 @ 0x005994d0 (SporeApp(V2).c:197516)
undefined4 * FUN_005994d0(undefined4 *param_1)
{
  FUN_008286d0(param_1);
  *param_1 = &PTR_FUN_013f6374;
  param_1[1] = &PTR_LAB_013f6364;
  param_1[0x2a] = 0;
  FUN_00827fc0(param_1,L"TraitSuperPowerRollover",0x40464100);
  FUN_00c87bc0(param_1,0);
  FUN_00828010(param_1,0x3dcccccd);
  return param_1;
}

// FUN_00599530 @ 0x00599530 (SporeApp(V2).c:197531) [vcall_this]
void FUN_00599530(void *param_1)
{
  FUN_00828020(param_1,'\x01');
  if (*(int **)((int)param_1 + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xa8) + 0x7c))((void *)(*(int *)((int)param_1 + 0xa8)), 1,1);
  }
  return;
}

// FUN_00599560 @ 0x00599560 (SporeApp(V2).c:197543) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00599560_ghidra(void *param_1)
{
  FUN_00828020(param_1,'\0');
  if (*(int **)((int)param_1 + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xa8) + 0x7c))((void *)(*(int *)((int)param_1 + 0xa8)), 1,0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00599590 @ 0x00599590 (SporeApp(V2).c:197555) [vcall_this]
undefined4 * FUN_00599590(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xa8) + 4))((void *)(*(int *)((int)this + 0xa8)));
  }
  FUN_00828670(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005995d0 @ 0x005995d0 (SporeApp(V2).c:197570) [vcall_this]
uint FUN_005995d0(void *param_1)
{
  void *this;
  uint uVar1;
  int *piVar2;
  void *this_00;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  
  uVar1 = FUN_00828250((int)param_1);
  if ((char)uVar1 != '\0') {
    this = (void *)((int)param_1 + 0xc);
    piVar2 = cSPUILayout_FindWindowByID(this,0,'\x01');
    if (piVar2 != (int *)0x0) {
      FUN_00828020(param_1,'\0');
      if (*(int **)((int)param_1 + 0xa8) != (int *)0x0) {
        (**(code **)(**(int **)((int)param_1 + 0xa8) + 0x7c))((void *)(*(int *)((int)param_1 + 0xa8)), 1,0);
      }
      uVar6 = 0x5b598f6;
      this_00 = (void *)thunk_FUN_0080fee0();
      piVar3 = (int *)cSPUILayoutManager_GetWorldMainWindow(this_00,uVar6);
      (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), piVar2);
      puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      *(undefined4 *)((int)param_1 + 0x78) = *puVar4;
      *(undefined4 *)((int)param_1 + 0x7c) = puVar4[1];
      *(undefined4 *)((int)param_1 + 0x80) = puVar4[2];
      *(undefined4 *)((int)param_1 + 0x84) = puVar4[3];
      piVar2 = cSPUILayout_FindWindowByID(this,0x331cc0e,'\x01');
      if (piVar2 != (int *)0x0) {
        puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
        *(undefined4 *)((int)param_1 + 0x88) = *puVar4;
        *(undefined4 *)((int)param_1 + 0x8c) = puVar4[1];
        *(undefined4 *)((int)param_1 + 0x90) = puVar4[2];
        *(undefined4 *)((int)param_1 + 0x94) = puVar4[3];
      }
      piVar2 = cSPUILayout_FindWindowByID(this,0x331cc0f,'\x01');
      if (piVar2 != (int *)0x0) {
        puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
        *(undefined4 *)((int)param_1 + 0x98) = *puVar4;
        *(undefined4 *)((int)param_1 + 0x9c) = puVar4[1];
        *(undefined4 *)((int)param_1 + 0xa0) = puVar4[2];
        *(undefined4 *)((int)param_1 + 0xa4) = puVar4[3];
      }
    }
    piVar5 = cSPUILayout_FindWindowByID(this,0x680d540,'\x01');
    piVar2 = *(int **)((int)param_1 + 0xa8);
    piVar3 = piVar5;
    if (piVar5 != piVar2) {
      if (piVar5 != (int *)0x0) {
        piVar3 = (int *)(**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)param_1 + 0xa8) = piVar5;
      if (piVar2 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    return CONCAT31((int3)((uint)piVar3 >> 8),(char)uVar1);
  }
  return uVar1;
}

// FUN_00599730 @ 0x00599730 (SporeApp(V2).c:197636) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_00599730_ghidra(void *this, int *param_1, float *param_2)
{
  extern uint LAB_005997c8();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  
  pfVar5 = param_2;
  param_2 = (float *)FUN_008061c0((void *)((int)this + 0xc),(int)*param_2);
  if (param_2 != (float *)0x0) {
    (**(code **)ghidra_f2p(*param_2))((void *)(param_2));
    if (param_2 != (float *)0x0) goto LAB_005997c8;
  }
  pfVar7 = (float *)(**(code **)(*param_1 + 0x34))((void *)(param_1));
  pfVar6 = param_2;
  fVar1 = pfVar7[3];
  fVar2 = pfVar7[1];
  fVar3 = pfVar7[2];
  fVar4 = *pfVar7;
  if (param_2 != (float *)0x0) {
    param_2 = (float *)0x0;
    (**(code **)((int)*pfVar6 + 4))();
  }
  FUN_00806230(pfVar5,(int *)&param_2,'\0',(float)(int)ROUND(fVar3 - fVar4),
               (float)(int)ROUND(fVar1 - fVar2));
LAB_005997c8: ;
  FUN_008068d0(param_1,(int)param_2,0);
  if (param_2 != (float *)0x0) {
    (**(code **)((int)*param_2 + 4))();
  }
  return;
}

// FUN_00599bb0 @ 0x00599bb0 (SporeApp(V2).c:197811)
void FUN_00599bb0(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00429580(this,param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  return;
}

// FUN_00599be0 @ 0x00599be0 (SporeApp(V2).c:197829) [ci_lift]
void FUN_00599be0_ghidra(void *this, undefined4 param_1)
{
  FUN_005997f0(this,param_1,0xf865c777);
  return;
}

// FUN_00599c10 @ 0x00599c10 (SporeApp(V2).c:197838) [ci_lift]
void FUN_00599c10_ghidra(void *this, undefined4 param_1)
{
  FUN_005997f0(this,param_1,0x449505af);
  return;
}

// FUN_0059a180 @ 0x0059a180 (SporeApp(V2).c:198053)
void FUN_0059a180(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_01442690;
  return;
}

// FUN_0059a1c0 @ 0x0059a1c0 (SporeApp(V2).c:198062) [ci_lift, vcall_unknown_this]
void FUN_0059a1c0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f63fc;
  if ((int *)param_1[1] != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0059a1d2. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)param_1[1] + 4))();
    return;
  }
  return;
}

// FUN_0059a1e0 @ 0x0059a1e0 (SporeApp(V2).c:198077) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_0059a1e0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f6400;
  param_1[2] = &PTR_FUN_013f63fc;
  if ((int *)param_1[3] != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0059a1f9. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)param_1[3] + 4))();
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0059a200 @ 0x0059a200 (SporeApp(V2).c:198093) [vcall_this]
undefined4 * FUN_0059a200(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013f63fc;
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 4))((void *)(*(int *)((int)this + 4)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0059a230 @ 0x0059a230 (SporeApp(V2).c:198108) [vcall_this]
undefined4 * FUN_0059a230(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013f6400;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013f63fc;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0059a270 @ 0x0059a270 (SporeApp(V2).c:198124)
undefined4 * FUN_0059a270(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_013f641c;
  param_1[1] = &PTR_LAB_013f6414;
  param_1[2] = &PTR_LAB_013f6404;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  FUN_007f83e0(param_1 + 0xc);
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x19] = 0x3f800000;
  param_1[0x1a] = 0x3dcccccd;
  param_1[0x1c] = 0x3f800000;
  param_1[0x1d] = 0x41f00000;
  return param_1;
}

// FUN_0059a320 @ 0x0059a320 (SporeApp(V2).c:198154) [ci_lift, vcall_unknown_this]
void FUN_0059a320_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_013f641c;
  param_1[1] = &PTR_LAB_013f6414;
  param_1[2] = &PTR_LAB_013f6404;
  FUN_007f8c20(param_1 + 0xc);
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 8))();
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    param_1[4] = 0;
    FUN_00571db0(piVar1,param_1[5],param_1[6],param_1[7],param_1[8]);
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_0059a390 @ 0x0059a390 (SporeApp(V2).c:198179)
undefined4 * FUN_0059a390(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0059a320(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0059a3b0 @ 0x0059a3b0 (SporeApp(V2).c:198191) [vcall_this]
void FUN_0059a3b0(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x14),*(int *)(param_1 + 0x18),
                 *(uint *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20));
  }
  if (*(void **)(param_1 + 0x24) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x24),'\x01');
    piVar1 = *(int **)(param_1 + 0x24);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x24) = 0;
                    // WARNING: Could not recover jumptable at 0x0059a3fc. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_0059a470 @ 0x0059a470 (SporeApp(V2).c:198241) [frame, vcall_this]
void FUN_0059a470(int param_1)
{
  GHIDRA_FRAME(0x88);
  int *piVar1;
  int iVar2;
#define awStack_84 GHIDRA_FARR(wchar_t, [66], 0x84)
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x24),0x7bfa673,'\x01');
  if ((piVar1 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xf15f4bd), piVar1 != (int *)0x0)) {
    iVar2 = (int)ROUND(*(float *)(param_1 + 0x6c));
    if ((float)iVar2 < *(float *)(param_1 + 0x6c)) {
      iVar2 = iVar2 + 1;
    }
    FUN_00881ae0(iVar2,iVar2 >> 0x1f,awStack_84,0x40);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), awStack_84);
  }
  return;
}
#undef awStack_84

// FUN_0059a770 @ 0x0059a770 (SporeApp(V2).c:198355) [regvars, vcall_this]
uint FUN_0059a770(void *this, int param_1, int *param_2)
{
  int *in_EAX;
  float fVar1;
  float fVar2;
  
  if (param_1 == 0x4aca143) {
    in_EAX = param_2;
    if ((int *)*param_2 != (int *)0x0) {
      in_EAX = (int *)(**(code **)(*(int *)*param_2 + 0xc))((void *)(*param_2), 0x4ac90b5);
      if (((in_EAX != (int *)0x0) && (in_EAX[10] != 0)) &&
         (in_EAX = (int *)in_EAX[0x31], in_EAX != (int *)0x0)) {
        fVar1 = *(float *)((int)this + 0x5c) - (float)in_EAX[0x41];
        fVar2 = 0.0;
        if (0.0 <= fVar1) {
          fVar2 = fVar1;
        }
        *(float *)((int)this + 0x5c) = fVar2;
        *(undefined1 *)((int)this + 0x78) = 1;
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_0059a980 @ 0x0059a980 (SporeApp(V2).c:198446) [vcall_this]
#undef _DAT_0150dd0c
#define _DAT_0150dd0c (*(undefined4 *)GIMG(0x150dd0c))
void FUN_0059a980(void *this, int param_1, int param_2, uint param_3)
{
  float fVar1;
  int iVar2;
  int *piVar3;
  float10 fVar4;
  
  if (param_2 != 0) {
    fVar4 = FUN_004d12a0(param_3);
    fVar1 = (float)(fVar4 + (float10)*(float *)(param_2 + 0x56c));
    iVar2 = (int)ROUND(fVar1);
    if ((float)iVar2 < fVar1) {
      iVar2 = iVar2 + 1;
    }
    *(float *)((int)this + 0x70) = (float)iVar2;
    *(undefined4 *)((int)this + 100) = *(undefined4 *)(param_2 + 0x644);
    *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(param_2 + 0x640);
    *(undefined4 *)((int)this + 0x78) = *(undefined4 *)(param_2 + 0x66c);
    iVar2 = (int)ROUND(*(float *)((int)this + 100) * 0.00036363635);
    *(int *)((int)this + 0x5c) = iVar2;
    if (iVar2 < 4) {
      if (iVar2 < 1) {
        *(undefined4 *)((int)this + 0x5c) = 1;
      }
    }
    else {
      *(undefined4 *)((int)this + 0x5c) = 3;
    }
    iVar2 = (int)ROUND((*(float *)((int)this + 0x68) / _DAT_0150dd0c) * 4.0);
    *(int *)((int)this + 0x58) = iVar2;
    if (iVar2 < 4) {
      if (iVar2 < 1) {
        *(undefined4 *)((int)this + 0x58) = 1;
      }
    }
    else {
      *(undefined4 *)((int)this + 0x58) = 3;
    }
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x24),0x760d080,'\x01');
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x10edf11);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3), (float)*(int *)((int)this + 0x5c) * 33.333332);
      }
    }
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x24),0x75f9168,'\x01');
    if (piVar3 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x10edf11);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3), (float)*(int *)((int)this + 0x58) * 33.333332);
      }
    }
  }
  fVar1 = (float)param_1;
  if (param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  FUN_0059a500(this,fVar1 * 0.001);
  return;
}
#undef _DAT_0150dd0c

// FUN_0059ab10 @ 0x0059ab10 (SporeApp(V2).c:198510)
undefined4 FUN_0059ab10(uint param_1)
{
  if (((param_1 & 0x7fffffff) != 0) && (0x7effffff < (param_1 - 0x800000 & 0x7f800000))) {
    return 0;
  }
  return 1;
}

// FUN_0059ab50 @ 0x0059ab50 (SporeApp(V2).c:198521)
float10 FUN_0059ab50(double param_1_, double param_2_, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  if (param_1 <= param_2) {
    param_1 = param_2;
  }
  if (param_3 <= param_1) {
    param_1 = param_3;
  }
  return (float10)param_1;
}

// FUN_0059ab70 @ 0x0059ab70 (SporeApp(V2).c:198535)
undefined4 FUN_0059ab70(uint *param_1)
{
  if (((*param_1 & 0x7fffffff) == 0) || ((*param_1 - 0x800000 & 0x7f800000) < 0x7f000000)) {
    if (((param_1[1] & 0x7fffffff) == 0) || ((param_1[1] - 0x800000 & 0x7f800000) < 0x7f000000)) {
      if (((param_1[2] & 0x7fffffff) == 0) || ((param_1[2] - 0x800000 & 0x7f800000) < 0x7f000000)) {
        return 1;
      }
    }
  }
  return 0;
}

// FUN_0059ac00 @ 0x0059ac00 (SporeApp(V2).c:198550) [ci_lift]
float10 FUN_0059ac00_ghidra(void)
{
  float fVar1;
  float10 fVar2;
  
  fVar1 = DAT_0150de58 + DAT_0150de58;
  fVar2 = (float10)ghidra_CIfmod();
  if ((float10)DAT_0150de58 < fVar2) {
    return fVar2 - (float10)fVar1;
  }
  if ((float)fVar2 < -DAT_0150de58) {
    fVar2 = fVar2 + (float10)fVar1;
  }
  return fVar2;
}

// FUN_0059ac50 @ 0x0059ac50 (SporeApp(V2).c:198569)
void FUN_0059ac50(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x54) = param_1;
  return;
}

// FUN_0059ac60 @ 0x0059ac60 (SporeApp(V2).c:198578)
void FUN_0059ac60(void *this, undefined4 *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  *(undefined4 *)((int)this + 0x58) = *param_1;
  *(undefined4 *)((int)this + 0x5c) = param_1[1];
  *(undefined4 *)((int)this + 0x60) = param_1[2];
  if (param_2 != '\0') {
    *(undefined4 *)((int)this + 100) = *param_1;
    *(undefined4 *)((int)this + 0x68) = param_1[1];
    *(undefined4 *)((int)this + 0x6c) = param_1[2];
  }
  return;
}

// SP_cSPEditorAnimatedCreatureData_CompareAnimationToLastPlayed @ 0x0059ac90 (SporeApp(V2).c:198594)
bool SP_cSPEditorAnimatedCreatureData_CompareAnimationToLastPlayed(void *this, int param_1)
{
  return *(int *)((int)this + 0x1c) == param_1;
}

// FUN_0059aca0 @ 0x0059aca0 (SporeApp(V2).c:198602)
void FUN_0059aca0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x70) = param_1;
  return;
}

// FUN_0059acb0 @ 0x0059acb0 (SporeApp(V2).c:198611)
undefined4 * FUN_0059acb0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      FUN_00a02c30((int)param_1);
    }
    *(int **)this = param_1;
    if (piVar1 != (int *)0x0) {
      FUN_00a05270(piVar1);
    }
  }
  return this;
}

// FUN_0059ae20 @ 0x0059ae20 (SporeApp(V2).c:198677)
void FUN_0059ae20(void *this, int *param_1, undefined4 param_2)
{
  int *piVar1;
  
  *(undefined4 *)((int)this + 0xc) = param_2;
  piVar1 = *(int **)((int)this + 8);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      FUN_00a02c30((int)param_1);
    }
    *(int **)((int)this + 8) = param_1;
    if (piVar1 != (int *)0x0) {
      FUN_00a05270(piVar1);
    }
  }
  *(undefined4 *)((int)this + 0x1c) = 0;
  return;
}

// FUN_0059ae60 @ 0x0059ae60 (SporeApp(V2).c:198699)
void FUN_0059ae60(int param_1)
{
  int *piVar1;
  
  *(undefined4 *)(param_1 + 0xc) = 0;
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    FUN_00a05270(piVar1);
    return;
  }
  return;
}

// FUN_0059ae80 @ 0x0059ae80 (SporeApp(V2).c:198716)
undefined1 FUN_0059ae80(int param_1)
{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = FUN_00a02b20(*(void **)(param_1 + 8),0);
  uVar2 = 1;
  if (cVar1 == '\0') {
    uVar2 = *(undefined1 *)(param_1 + 0x70);
  }
  return uVar2;
}

// FUN_0059aed0 @ 0x0059aed0 (SporeApp(V2).c:198752) [ci_lift, unknown_ret]
undefined4 FUN_0059aed0_ghidra(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar4 = param_3[3];
  fVar5 = *param_2;
  fVar6 = param_2[2];
  *param_1 = ((fVar4 * fVar2 + fVar3 * fVar1) * param_2[2] +
             (fVar2 * fVar1 - fVar4 * fVar3) * param_2[1]) * 2.0 +
             (1.0 - (fVar3 * fVar3 + fVar2 * fVar2) * 2.0) * fVar5;
  fVar7 = param_2[1];
  param_1[1] = ((fVar4 * fVar3 + fVar2 * fVar1) * fVar5 + (fVar3 * fVar2 - fVar4 * fVar1) * fVar6) *
               2.0 + (1.0 - (fVar3 * fVar3 + fVar1 * fVar1) * 2.0) * fVar7;
  param_1[2] = ((fVar3 * fVar1 - fVar4 * fVar2) * fVar5 + (fVar4 * fVar1 + fVar3 * fVar2) * fVar7) *
               2.0 + (1.0 - (fVar2 * fVar2 + fVar1 * fVar1) * 2.0) * fVar6;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SetQuaternionFromAxisAngle @ 0x0059b060 (SporeApp(V2).c:198782) [ci_lift, unknown_ret]
undefined4 FUN_0059b060_ghidra(float *param_1, float *param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar4 = (float10)fsin((float10)param_3 * (float10)0.5);
  fVar3 = (float)fVar4;
  fVar4 = (float10)fcos((float10)param_3 * (float10)0.5);
  *param_1 = *param_2 * fVar3;
  param_1[1] = fVar1 * fVar3;
  param_1[2] = fVar2 * fVar3;
  param_1[3] = (float)fVar4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0059b0b0 @ 0x0059b0b0 (SporeApp(V2).c:198804)
undefined4 * FUN_0059b0b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013f64b4;
  if (*(int **)((int)this + 8) != (int *)0x0) {
    FUN_00a05270(*(int **)((int)this + 8));
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0059b2f0 @ 0x0059b2f0 (SporeApp(V2).c:198893)
#undef DAT_015e5a0c
#define DAT_015e5a0c (*(undefined4 *)GIMG(0x15e5a0c))
void FUN_0059b2f0(void *this, double param_1_, int param_2_)
{
  float param_1 = (float)param_1_;
  char param_2 = (char)param_2_;
  float fVar1;
  int iVar2;
  float fVar3;
  float10 fVar4;
  float fVar5;
  
  *(float *)((int)this + 0x44) = param_1;
  if (param_2 != '\0') {
    iVar2 = *(int *)((int)this + 8);
    *(float *)((int)this + 0x48) = param_1;
    fVar3 = DAT_015e5a14;
    fVar4 = (float10)fsin((float10)param_1 * (float10)0.5);
    fVar1 = (float)fVar4;
    fVar4 = (float10)fcos((float10)param_1 * (float10)0.5);
    fVar5 = DAT_015e5a10 * fVar1;
    *(float *)(iVar2 + 0x10) = DAT_015e5a0c * fVar1;
    *(float *)(iVar2 + 0x14) = fVar5;
    *(float *)(iVar2 + 0x18) = fVar3 * fVar1;
    *(float *)(iVar2 + 0x1c) = (float)fVar4;
  }
  return;
}
#undef DAT_015e5a0c
#define DAT_015e5a0c (*(float *)GIMG(0x15e5a0c))

// FUN_0059b390 @ 0x0059b390 (SporeApp(V2).c:198921) [frame]
void FUN_0059b390(int param_1)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
#define local_18 GHIDRA_FARR(float, [6], 0x18)
  
  iVar5 = *(int *)(param_1 + 8);
  if (iVar5 != 0) {
    local_18[0] = 0.0;
    local_18[1] = -1.5;
    local_18[2] = 0.5;
    pfVar6 = (float *)FUN_0059aed0(local_18 + 3,local_18,(float *)(iVar5 + 0x10));
    fVar1 = pfVar6[1];
    fVar2 = pfVar6[2];
    fVar3 = *(float *)(iVar5 + 8);
    fVar4 = *(float *)(iVar5 + 0xc);
    *(float *)(param_1 + 0x58) = *pfVar6 + *(float *)(iVar5 + 4);
    *(float *)(param_1 + 0x5c) = fVar1 + fVar3;
    *(float *)(param_1 + 0x60) = fVar2 + fVar4;
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x58);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x5c);
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x60);
  }
  return;
}
#undef local_18

// FUN_0059b420 @ 0x0059b420 (SporeApp(V2).c:198954)
void FUN_0059b420(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 8);
  if (iVar1 != 0) {
    if (param_1 == '\0') {
      *(undefined4 *)(iVar1 + 0x154) = 1;
      iVar1 = *(int *)((int)this + 8);
      *(undefined4 *)(iVar1 + 0x164) = 0;
      *(undefined4 *)(iVar1 + 0x168) = 0xc1200000;
      *(undefined4 *)(iVar1 + 0x16c) = 0x3f800000;
    }
    else {
      *(undefined4 *)(iVar1 + 0x154) = 2;
      if (*(char *)((int)this + 0x55) == '\0') {
        FUN_0059b390((int)this);
        *(char *)((int)this + 0x55) = param_1;
        return;
      }
    }
    *(char *)((int)this + 0x55) = param_1;
  }
  return;
}

// FUN_0059c010 @ 0x0059c010 (SporeApp(V2).c:199299)
float * FUN_0059c010(float *param_1, float *param_2)
{
  if (*param_2 <= *param_1 && *param_1 != *param_2) {
    param_1 = param_2;
  }
  return param_1;
}
