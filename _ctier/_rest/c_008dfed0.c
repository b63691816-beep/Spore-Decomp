/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008dfed0 @ 0x008dfed0 (SporeApp(V2).c:773559)
undefined4 * FUN_008dfed0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  *(undefined4 *)this = *param_1;
  FUN_008def20((int *)((int)this + 4),(int)(param_1[2] - param_1[1]) >> 3,param_1 + 4);
  FUN_008de840((int *)&param_1,(int *)puVar1[1],(int *)puVar1[2],*(int *)((int)this + 4));
  *(undefined4 **)((int)this + 8) = param_1;
  return this;
}

// FUN_008dff30 @ 0x008dff30 (SporeApp(V2).c:773574) [frame]
uint FUN_008dff30(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar6 = (int *)0x0;
  if (param_2 == (int *)0xffffffff) {
    local_c = *(int **)((int)this + 0x34);
    iVar4 = *local_c;
    if (iVar4 == 0) {
      local_c = local_c + 1;
      iVar4 = *local_c;
      while (iVar4 == 0) {
        local_c = local_c + 1;
        iVar4 = *local_c;
      }
      iVar4 = *local_c;
    }
    iVar3 = *(int *)(*(int *)((int)this + 0x34) + *(int *)((int)this + 0x38) * 4);
    piVar1 = local_c;
    local_8[0] = iVar3;
    if (iVar4 != iVar3) {
      do {
        piVar2 = *(int **)(iVar4 + 8);
        for (piVar5 = *(int **)(iVar4 + 4); piVar5 != piVar2; piVar5 = piVar5 + 2) {
          param_2 = (int *)((int)piVar6 + 1);
          iVar3 = *piVar5;
          piVar6 = (int *)DoAllocateBuckets_e68c90(0xc,"EASTL",0);
          if (piVar6 + 2 != (int *)0x0) {
            piVar6[2] = iVar3;
          }
          *piVar6 = param_1;
          piVar6[1] = *(int *)(param_1 + 4);
          **(int **)(param_1 + 4) = (int)piVar6;
          *(int **)(param_1 + 4) = piVar6;
          piVar1 = local_c;
          iVar3 = local_8[0];
          piVar6 = param_2;
        }
        iVar4 = *(int *)(iVar4 + 0x18);
        while (iVar4 == 0) {
          piVar2 = piVar1 + 1;
          piVar1 = piVar1 + 1;
          local_c = piVar1;
          iVar4 = *piVar2;
        }
      } while (iVar4 != iVar3);
      return (uint)piVar6;
    }
  }
  else {
    FUN_00aea1b0((void *)((int)this + 0x30),local_8,(uint *)&param_2);
    if (local_8[0] != *(int *)(*(int *)((int)this + 0x34) + *(int *)((int)this + 0x38) * 4)) {
      piVar1 = *(int **)(local_8[0] + 4);
      param_2 = *(int **)(local_8[0] + 8);
      if (piVar1 != param_2) {
        do {
          iVar4 = *piVar1;
          piVar6 = (int *)((int)piVar6 + 1);
          piVar2 = (int *)DoAllocateBuckets_e68c90(0xc,"EASTL",0);
          if (piVar2 + 2 != (int *)0x0) {
            piVar2[2] = iVar4;
          }
          *piVar2 = param_1;
          piVar2[1] = *(int *)(param_1 + 4);
          piVar1 = piVar1 + 2;
          **(int **)(param_1 + 4) = (int)piVar2;
          *(int **)(param_1 + 4) = piVar2;
        } while (piVar1 != param_2);
      }
    }
  }
  return (uint)piVar6;
}
#undef local_c
#undef local_8

// FUN_008e0250 @ 0x008e0250 (SporeApp(V2).c:773681)
undefined4 * FUN_008e0250(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  
  piVar1 = param_2;
  *(undefined4 *)this = *param_1;
  FUN_008def20((int *)((int)this + 4),param_2[1] - *param_2 >> 3,param_2 + 3);
  FUN_008de840((int *)&param_1,(int *)*piVar1,(int *)piVar1[1],*(int *)((int)this + 4));
  *(undefined4 **)((int)this + 8) = param_1;
  return this;
}

// FUN_008e02b0 @ 0x008e02b0 (SporeApp(V2).c:773696) [ci_lift, frame, regvars, vcall_this]
void FUN_008e02b0_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  void *this_00;
  uint uVar6;
  uint unaff_EBP;
  char unaff_SI;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar4 = (uint *)*puVar1;
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      this_00 = (void *)(**(code **)(**(int **)((int)this + 0x1c) + 8))
                                  ((void *)(*(int *)((int)this + 0x1c)), 0x18,0,*(undefined4 *)((int)this + 0x20));
      if (this_00 != (void *)0x0) {
        FUN_00688700(this_00,puStack_4);
      }
      *(undefined4 *)((int)this_00 + 0x14) = 0;
      if (unaff_SI != '\0') {
        uVar6 = uVar3 % unaff_EBP;
        FUN_008de5e0(this,unaff_EBP);
      }
      iVar2 = uVar6 * 4;
      *(undefined4 *)((int)this_00 + 0x14) = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(void **)(iVar2 + *(int *)((int)this + 4)) = this_00;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *local_8 = this_00;
      *(undefined1 *)(local_8 + 2) = 1;
      local_8[1] = iVar5 + iVar2;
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
#undef puStack_4

// FUN_008e0390 @ 0x008e0390 (SporeApp(V2).c:773750) [ci_lift, frame, regvars, vcall_this]
void FUN_008e0390_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint *puVar2;
  int iVar3;
  void *this_00;
  uint uVar4;
  uint unaff_EBX;
  char unaff_BP;
  uint uVar5;
  uint unaff_ESI;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  uVar5 = *param_2 ^ param_2[2];
  uVar4 = uVar5 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  puVar2 = *(uint **)(iVar1 + uVar4 * 4);
  while( true ) {
    if (puVar2 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      this_00 = (void *)(**(code **)(**(int **)((int)this + 0x1c) + 8))
                                  ((void *)(*(int *)((int)this + 0x1c)), 0x20,0,*(undefined4 *)((int)this + 0x20));
      if (this_00 != (void *)0x0) {
        FUN_005f8390(this_00,puStack_4);
      }
      *(undefined4 *)((int)this_00 + 0x1c) = 0;
      if (unaff_BP != '\0') {
        unaff_ESI = uVar5 % unaff_EBX;
        FUN_008de690(this,unaff_EBX);
      }
      iVar1 = unaff_ESI * 4;
      *(undefined4 *)((int)this_00 + 0x1c) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(void **)(iVar1 + *(int *)((int)this + 4)) = this_00;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar3 = *(int *)((int)this + 4);
      *local_8 = this_00;
      *(undefined1 *)(local_8 + 2) = 1;
      local_8[1] = iVar3 + iVar1;
      return;
    }
    if (((*param_2 == *puVar2) && (param_2[1] == puVar2[1])) && (param_2[2] == puVar2[2])) break;
    puVar2 = (uint *)puVar2[7];
  }
  *param_1 = puVar2;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar1 + uVar4 * 4;
  return;
}
#undef local_8
#undef puStack_4

// FUN_008e0550 @ 0x008e0550 (SporeApp(V2).c:773804) [ci_lift, frame, regvars, vcall_this]
void FUN_008e0550_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  void *this_00;
  uint uVar6;
  uint unaff_EBP;
  char unaff_SI;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar4 = (uint *)*puVar1;
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),(undefined1 *)&local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      this_00 = (void *)(**(code **)(**(int **)((int)this + 0x1c) + 8))
                                  ((void *)(*(int *)((int)this + 0x1c)), 0x1c,0,*(undefined4 *)((int)this + 0x20));
      if (this_00 != (void *)0x0) {
        FUN_008dfed0(this_00,puStack_4);
      }
      *(undefined4 *)((int)this_00 + 0x18) = 0;
      if (unaff_SI != '\0') {
        uVar6 = uVar3 % unaff_EBP;
        FUN_00888500(this,unaff_EBP);
      }
      iVar2 = uVar6 * 4;
      *(undefined4 *)((int)this_00 + 0x18) = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(void **)(iVar2 + *(int *)((int)this + 4)) = this_00;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *local_8 = this_00;
      *(undefined1 *)(local_8 + 2) = 1;
      local_8[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[6];
  }
  *param_1 = puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef puStack_4

// FUN_008e0630 @ 0x008e0630 (SporeApp(V2).c:773858) [ci_lift, vcall_this, vcall_unknown_this]
int FUN_008e0630_ghidra(void *this, uint *param_1)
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
      puVar4 = puVar2 + 6;
    } while (puVar2[6] != 0);
    uVar3 = *puVar4;
    while ((uVar3 != 0 && (puVar2 = (uint *)*puVar4, *param_1 == *puVar2))) {
      *puVar4 = puVar2[6];
      uVar3 = puVar2[1];
      if (uVar3 != 0) {
        (**(code **)(*(int *)puVar2[4] + 0xc))(uVar3,((int)(puVar2[3] - uVar3) >> 2) * 4);
      }
      (**(code **)(**(int **)((int)this + 0x1c) + 0xc))((void *)(*(int *)((int)this + 0x1c)), puVar2,0x1c);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      uVar3 = *puVar4;
    }
  }
  return iVar1 - *(int *)((int)this + 0xc);
}

// FUN_008e06d0 @ 0x008e06d0 (SporeApp(V2).c:773892) [vcall_this]
void FUN_008e06d0(void *this, int param_1, uint param_2)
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
        (**(code **)(**(int **)((int)this + 0x1c) + 0xc))((void *)(*(int *)((int)this + 0x1c)), iVar3,0x18);
        iVar3 = iVar2;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// FUN_008e0740 @ 0x008e0740 (SporeApp(V2).c:773922) [vcall_this]
void FUN_008e0740(void *this, int param_1, uint param_2)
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
        iVar1 = *(int *)(iVar3 + 0xc);
        iVar2 = *(int *)(iVar3 + 0x1c);
        if ((2 < (int)(*(int *)(iVar3 + 0x14) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        (**(code **)(**(int **)((int)this + 0x1c) + 0xc))((void *)(*(int *)((int)this + 0x1c)), iVar3,0x20);
        iVar3 = iVar2;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// FUN_008e08c0 @ 0x008e08c0 (SporeApp(V2).c:774032) [ci_lift, frame]
int FUN_008e08c0_ghidra(void *this, void *param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_00aea1b0((void *)((int)this + 0x54),local_8,&param_2);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0x58) + *(int *)((int)this + 0x5c) * 4)) {
    FUN_0042b9e0(param_1,*(void **)((int)param_1 + 4),*(void **)(local_8[0] + 4),
                 *(void **)(local_8[0] + 8));
    return *(int *)(local_8[0] + 8) - *(int *)(local_8[0] + 4) >> 2;
  }
  puVar1 = *(uint **)((int)param_1 + 4);
  if (puVar1 < *(uint **)((int)param_1 + 8)) {
    *(uint **)((int)param_1 + 4) = puVar1 + 1;
    if (puVar1 != (uint *)0x0) {
      *puVar1 = param_2;
      return 1;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(param_1,puVar1,&param_2);
  }
  return 1;
}
#undef local_8

// FUN_008e0950 @ 0x008e0950 (SporeApp(V2).c:774060) [frame, vcall_this, vcall_this_arr]
int FUN_008e0950(void *this, void *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int ****ppppiVar2;
  int *****pppppiVar3;
  int iVar4;
  undefined4 *puVar5;
  int *****pppppiVar6;
#define local_c GHIDRA_FVAR(int ****, 0xc)
#define local_8 GHIDRA_FVAR(int ****, 0x8)
  
  puVar5 = *(undefined4 **)((int)this + 0x9c);
  puVar1 = *(undefined4 **)((int)this + 0xa0);
  iVar4 = 0;
  local_c = (int ****)&local_c;
  local_8 = (int ****)&local_c;
  pppppiVar6 = (int *****)local_c;
  for (; local_c = (int ****)pppppiVar6, puVar5 != puVar1; puVar5 = puVar5 + 2) {
    (**(code **)(*(int *)*puVar5 + 0x24))((void *)(*puVar5), &local_c,param_2);
    pppppiVar6 = (int *****)local_c;
  }
  if (pppppiVar6 != &local_c) {
    do {
      ppppiVar2 = pppppiVar6[2];
      puVar5 = *(undefined4 **)((int)param_1 + 4);
      if (puVar5 < *(undefined4 **)((int)param_1 + 8)) {
        *(undefined4 **)((int)param_1 + 4) = puVar5 + 3;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = ppppiVar2[2];
          puVar5[1] = ppppiVar2[3];
          puVar5[2] = ppppiVar2[4];
        }
      }
      else {
        FUN_004e3e10(param_1,puVar5,ppppiVar2 + 2);
      }
      pppppiVar6 = (int *****)*pppppiVar6;
      iVar4 = iVar4 + 1;
    } while (pppppiVar6 != &local_c);
  }
  pppppiVar6 = (int *****)local_c;
  if ((int *****)local_c != &local_c) {
    do {
      pppppiVar3 = (int *****)*pppppiVar6;
      if (pppppiVar6[2] != (int ****)0x0) {
        (*(code *)(*pppppiVar6[2])[1])((void *)(pppppiVar6[2]));
      }
      FUN_00f47380((int)pppppiVar6);
      pppppiVar6 = pppppiVar3;
    } while (pppppiVar3 != &local_c);
  }
  return iVar4;
}
#undef local_c
#undef local_8

// FUN_008e0e10 @ 0x008e0e10 (SporeApp(V2).c:774219) [ci_lift, frame]
undefined1 * FUN_008e0e10_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x28);
  uint *puVar1;
  undefined *puVar2;
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define local_14 GHIDRA_FARR(undefined1, [4], 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_00a3b2c0(this,&local_24,param_1);
  if (local_24 != *(undefined **)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_24 + 4;
  }
  local_24 = &_Src_01667bac;
  local_20 = &_Src_01667bac;
  local_1c = &DAT_01667bae;
  puVar1 = FUN_00688760(local_14,param_1,&local_24);
  FUN_008e02b0(this,&local_24,puVar1);
  puVar2 = local_24 + 4;
  if ((2 < (int)(local_8 - local_10 & 0xfffffffeU)) && (local_10 != 0)) {
    FUN_00f47380(local_10);
  }
  return puVar2;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_8

// FUN_008e0eb0 @ 0x008e0eb0 (SporeApp(V2).c:774249) [ci_lift, frame]
undefined1 * FUN_008e0eb0_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x30);
  uint *puVar1;
  undefined *puVar2;
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_24 GHIDRA_FVAR(undefined2 *, 0x24)
#define local_1c GHIDRA_FARR(undefined1, [12], 0x1c)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_008db3d0(this,&local_2c,param_1);
  if (local_2c != *(undefined **)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_2c + 0xc;
  }
  local_2c = &_Src_01667bac;
  local_28 = &_Src_01667bac;
  local_24 = &DAT_01667bae;
  puVar1 = FUN_005f8700(local_1c,param_1,&local_2c);
  FUN_008e0390(this,&local_2c,puVar1);
  puVar2 = local_2c + 0xc;
  if ((2 < (int)(local_8 - local_10 & 0xfffffffeU)) && (local_10 != 0)) {
    FUN_00f47380(local_10);
  }
  return puVar2;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_1c
#undef local_10
#undef local_8

// FUN_008e0f50 @ 0x008e0f50 (SporeApp(V2).c:774279) [vcall_this]
int * FUN_008e0f50(void *this, int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0x14);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 == param_2) {
    *param_3 = *(int *)(iVar1 + 0x14);
  }
  else {
    for (iVar2 = *(int *)(iVar1 + 0x14); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 0x14)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar2 + 0x14);
  }
  iVar1 = *(int *)(param_2 + 4);
  if ((2 < (int)(*(int *)(param_2 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  (**(code **)(**(int **)((int)this + 0x1c) + 0xc))((void *)(*(int *)((int)this + 0x1c)), param_2,0x18);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_008e0fe0 @ 0x008e0fe0 (SporeApp(V2).c:774314) [vcall_this]
int * FUN_008e0fe0(void *this, int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0x1c);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 == param_2) {
    *param_3 = *(int *)(iVar1 + 0x1c);
  }
  else {
    for (iVar2 = *(int *)(iVar1 + 0x1c); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 0x1c)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar2 + 0x1c);
  }
  iVar1 = *(int *)(param_2 + 0xc);
  if ((2 < (int)(*(int *)(param_2 + 0x14) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  (**(code **)(**(int **)((int)this + 0x1c) + 0xc))((void *)(*(int *)((int)this + 0x1c)), param_2,0x20);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_008e1070 @ 0x008e1070 (SporeApp(V2).c:774349) [vcall_this]
void FUN_008e1070(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 2;
    }
    if (piVar1 != (int *)0x0) {
      piVar3 = (int *)piVar1[-2];
      *piVar1 = (int)piVar3;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      piVar1[1] = piVar1[-1];
    }
    FUN_008df050((int)param_1,(int)(*(int **)((int)this + 4) + -2),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar3 = (int *)*param_1;
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 3;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_008e1154;
    }
  }
  local_8 = (int *)(**(code **)(**(int **)((int)this + 0xc) + 8))
                             ((void *)(*(int *)((int)this + 0xc)), local_4 * 8,0,*(undefined4 *)((int)this + 0x10));
LAB_008e1154: ;
  piVar1 = *(int **)this;
  piVar3 = int_0555a0(piVar1,param_1,local_8);
  int_0555f0(piVar1,param_1,(int)local_8);
  if (piVar3 != (int *)0x0) {
    piVar1 = (int *)*param_2;
    *piVar3 = (int)piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar3[1] = param_2[1];
  }
  piVar1 = *(int **)((int)this + 4);
  piVar4 = int_0555a0(param_1,piVar1,piVar3 + 2);
  int_0555f0(param_1,piVar1,(int)(piVar3 + 2));
  iVar2 = *(int *)this;
  if (iVar2 != 0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0xc))
              ((void *)(*(int *)((int)this + 0xc)), iVar2,(*(int *)((int)this + 8) - iVar2 >> 3) * 8);
  }
  *(int **)this = local_8;
  *(int **)((int)this + 4) = piVar4;
  *(int **)((int)this + 8) = local_8 + local_4 * 2;
  return;
}

// FUN_008e1200 @ 0x008e1200 (SporeApp(V2).c:774429) [vcall_this]
void FUN_008e1200(void *this, int param_1, uint param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint local_8;
  
  local_8 = 0;
  if (param_2 != 0) {
    do {
      iVar4 = *(int *)(param_1 + local_8 * 4);
      while (iVar4 != 0) {
        piVar1 = *(int **)(iVar4 + 8);
        iVar2 = *(int *)(iVar4 + 0x18);
        for (piVar5 = *(int **)(iVar4 + 4); piVar5 < piVar1; piVar5 = piVar5 + 2) {
          if ((int *)*piVar5 != (int *)0x0) {
            (**(code **)(*(int *)*piVar5 + 8))((void *)(*piVar5));
          }
        }
        iVar3 = *(int *)(iVar4 + 4);
        if (iVar3 != 0) {
          (**(code **)(**(int **)(iVar4 + 0x10) + 0xc))
                    ((void *)(*(int *)(iVar4 + 0x10)), iVar3,(*(int *)(iVar4 + 0xc) - iVar3 >> 3) * 8);
        }
        (**(code **)(**(int **)((int)this + 0x1c) + 0xc))((void *)(*(int *)((int)this + 0x1c)), iVar4,0x1c);
        iVar4 = iVar2;
      }
      *(undefined4 *)(param_1 + local_8 * 4) = 0;
      local_8 = local_8 + 1;
    } while (local_8 < param_2);
  }
  return;
}

// FUN_008e12c0 @ 0x008e12c0 (SporeApp(V2).c:774468) [vcall_this]
void FUN_008e12c0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 2;
    }
    if (piVar1 != (int *)0x0) {
      iVar2 = piVar1[-2];
      *piVar1 = iVar2;
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        UNLOCK();
      }
      piVar1[1] = piVar1[-1];
    }
    FUN_00799e00((int)param_1,(int)(*(int **)((int)this + 4) + -2),*(int **)((int)this + 4));
    sym_4cSplitModelElement(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 3;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_008e1370;
    }
  }
  local_8 = (int *)(**(code **)(**(int **)((int)this + 0xc) + 8))
                             ((void *)(*(int *)((int)this + 0xc)), local_4 * 8,0,*(undefined4 *)((int)this + 0x10));
LAB_008e1370: ;
  piVar1 = *(int **)this;
  piVar3 = (int *)FUN_007992e0(piVar1,param_1,local_8);
  int_056400(piVar1,param_1,(int)local_8);
  if (piVar3 != (int *)0x0) {
    iVar2 = *param_2;
    *piVar3 = iVar2;
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      UNLOCK();
    }
    piVar3[1] = param_2[1];
  }
  piVar1 = *(int **)((int)this + 4);
  uVar4 = FUN_007992e0(param_1,piVar1,piVar3 + 2);
  int_056400(param_1,piVar1,(int)(piVar3 + 2));
  iVar2 = *(int *)this;
  if (iVar2 != 0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0xc))
              ((void *)(*(int *)((int)this + 0xc)), iVar2,(*(int *)((int)this + 8) - iVar2 >> 3) * 8);
  }
  *(int **)this = local_8;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(int **)((int)this + 8) = local_8 + local_4 * 2;
  return;
}

// FUN_008e1690 @ 0x008e1690 (SporeApp(V2).c:774666)
int FUN_008e1690(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = *(int **)((int)this + 4);
  iVar3 = (int)param_1 - *(int *)this >> 3;
  if ((param_1 == piVar1) && (piVar1 != *(int **)((int)this + 8))) {
    *(int **)((int)this + 4) = piVar1 + 2;
    if (piVar1 != (int *)0x0) {
      iVar2 = *param_2;
      *piVar1 = iVar2;
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        UNLOCK();
      }
      piVar1[1] = param_2[1];
      return *(int *)this + iVar3 * 8;
    }
  }
  else {
    FUN_008e12c0(this,param_1,param_2);
  }
  return *(int *)this + iVar3 * 8;
}

// FUN_008e1930 @ 0x008e1930 (SporeApp(V2).c:774827) [ci_lift, frame, vcall_this]
void FUN_008e1930_ghidra(void *this, uint param_1, void *param_2, void *param_3)
{
  GHIDRA_FRAME(0x38);
  uint uVar1;
  void *pvVar2;
  undefined4 *this_00;
  void *pvVar3;
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FARR(int, [4], 0x2c)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_34 = this;
  FUN_008e0630((void *)((int)this + 0x54),&param_1);
  pvVar2 = param_3;
  if (param_3 != (void *)0x0) {
    local_2c[3] = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
    uVar1 = param_1;
    local_2c[0] = 0;
    local_2c[1] = 0;
    local_2c[2] = 0;
    local_1c = 0;
    local_18 = param_1;
    FUN_00888620(&local_14,0,local_2c + 3);
    local_10 = memcpy(local_14,(void *)0x0,0);
    param_1 = param_1 & 0xffffff00;
    FUN_008897a0((void *)((int)this + 0x54),local_2c,&local_18);
    this_00 = (undefined4 *)(local_2c[0] + 4);
    FUN_00887240(this_00,(uint)pvVar2);
    memcpy((void *)*this_00,param_2,(int)pvVar2 * 4);
    pvVar3 = (void *)0x0;
    if (pvVar2 != (void *)0x0) {
      param_3 = (void *)((int)local_34 + 0x78);
      do {
        local_34 = *(void **)((int)param_2 + (int)pvVar3 * 4);
        param_1 = param_1 & 0xffffff00;
        local_30 = uVar1;
        FUN_008ded00(param_3,local_2c,(uint *)&local_34);
        pvVar3 = (void *)((int)pvVar3 + 1);
      } while (pvVar3 < pvVar2);
    }
    if (local_14 != (void *)0x0) {
      (**(code **)(*local_8 + 0xc))((void *)(local_8), local_14,(local_c - (int)local_14 >> 2) * 4);
    }
  }
  return;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_008e1d50 @ 0x008e1d50 (SporeApp(V2).c:775054) [frame, vcall_this]
undefined1 FUN_008e1d50(void *this, int param_1_, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
  char param_1 = (char)param_1_;
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  int *piVar6;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (param_1 == '\0') {
    piVar6 = *(int **)((int)this + 0x9c);
    uVar5 = 0;
    if (piVar6 != *(int **)((int)this + 0xa0)) {
      do {
        piVar3 = (int *)*piVar6;
        if (piVar3 == param_2) {
          piVar1 = piVar3 + 1;
          LOCK();
          iVar2 = *piVar1;
          *piVar1 = *piVar1;
          UNLOCK();
          if (iVar2 == 1) {
            (**(code **)(*piVar3 + 8))((void *)(piVar3));
          }
          if (piVar6 + 2 < *(int **)((int)this + 0xa0)) {
            int_056460(piVar6 + 2,*(int **)((int)this + 0xa0),piVar6);
          }
          *(int *)((int)this + 0xa0) = *(int *)((int)this + 0xa0) + -8;
          puVar4 = (undefined4 *)**(int **)((int)this + 0xa0);
          if (puVar4 != (undefined4 *)0x0) {
            piVar6 = puVar4 + 1;
            LOCK();
            iVar2 = *piVar6;
            *piVar6 = *piVar6 + -1;
            UNLOCK();
            if (iVar2 == 1) {
              LOCK();
              *piVar6 = 1;
              UNLOCK();
              if (puVar4 != (undefined4 *)0x0) {
                (**(code **)*puVar4)((void *)(puVar4), 1);
              }
            }
          }
          return 1;
        }
        piVar6 = piVar6 + 2;
      } while (piVar6 != *(int **)((int)this + 0xa0));
      return 0;
    }
  }
  else {
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
    local_8 = param_2;
    if (param_2 != (int *)0x0) {
      LOCK();
      param_2[1] = param_2[1] + 1;
      UNLOCK();
    }
    local_4 = param_3;
    if (param_2 != (int *)0x0) {
      piVar6 = param_2 + 1;
      LOCK();
      iVar2 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar6 = 1;
        UNLOCK();
        (**(code **)*param_2)((void *)(param_2), 1);
      }
    }
    uVar5 = 1;
    for (piVar6 = *(int **)((int)this + 0x9c); piVar6 != *(int **)((int)this + 0xa0);
        piVar6 = piVar6 + 2) {
      if ((int *)*piVar6 == param_2) {
        uVar5 = 0;
        goto LAB_008e1e38;
      }
      if (piVar6[1] < param_3) {
        FUN_008e1690((void *)((int)this + 0x9c),piVar6,(int *)&local_8);
        goto LAB_008e1e2b;
      }
    }
    piVar6 = *(int **)((int)this + 0xa0);
    if (piVar6 < *(int **)((int)this + 0xa4)) {
      *(int **)((int)this + 0xa0) = piVar6 + 2;
      if (piVar6 != (int *)0x0) {
        *piVar6 = (int)param_2;
        if (param_2 != (int *)0x0) {
          LOCK();
          param_2[1] = param_2[1] + 1;
          UNLOCK();
        }
        piVar6[1] = param_3;
      }
    }
    else {
      FUN_008e12c0((void *)((int)this + 0x9c),piVar6,(int *)&local_8);
    }
LAB_008e1e2b: ;
    (**(code **)(*param_2 + 4))((void *)(param_2));
LAB_008e1e38: ;
    if (local_8 != (int *)0x0) {
      piVar6 = local_8 + 1;
      LOCK();
      iVar2 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar6 = 1;
        UNLOCK();
        (**(code **)*local_8)((void *)(local_8), 1);
      }
    }
  }
  return uVar5;
}
#undef local_8
#undef local_4

// FUN_008e22a0 @ 0x008e22a0 (SporeApp(V2).c:775318)
undefined4 * FUN_008e22a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_008e1f10(this);
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_008e2300 @ 0x008e2300 (SporeApp(V2).c:775330) [vcall_this]
uint FUN_008e2300(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0x20);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2;
  UNLOCK();
  if (iVar1 == 0) {
    return (uint)piVar2 & 0xffffff00;
  }
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = iVar1 + -1;
  UNLOCK();
  if (((iVar1 + -1 == 0) && (*(char *)(param_1 + 0x1c) != '\0')) && (*(int *)(param_1 + 0xc) != 0))
  {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0x18))((void *)(*(int *)(param_1 + 0xc)));
    if ((*(char *)(param_1 + 0x1d) != '\0') &&
       (*(undefined4 **)(param_1 + 0xc) != (undefined4 *)0x0)) {
      piVar2 = (int *)(**(code **)**(undefined4 **)(param_1 + 0xc))((void *)(*(int *)(param_1 + 0xc)), 1);
    }
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}

// FUN_008e2350 @ 0x008e2350 (SporeApp(V2).c:775361)
void FUN_008e2350(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 8;
  *param_1 = &PTR_FUN_01436b98;
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1;
  UNLOCK();
  if (iVar2 != 0) {
    LOCK();
    *piVar1 = 1;
    UNLOCK();
    FUN_008e2300((int)param_1);
  }
  *param_1 = &PTR_FUN_013effb8;
  return;
}

// FUN_008e23e0 @ 0x008e23e0 (SporeApp(V2).c:775410)
undefined4 * FUN_008e23e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)((int)this + 0x20);
  *(undefined ***)this = &PTR_FUN_01436b98;
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1;
  UNLOCK();
  if (iVar2 != 0) {
    LOCK();
    *piVar1 = 1;
    UNLOCK();
    FUN_008e2300((int)this);
  }
  *(undefined ***)this = &PTR_FUN_013effb8;
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_008e2430 @ 0x008e2430 (SporeApp(V2).c:775437)
undefined4 * FUN_008e2430(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  FUN_008e52b0(this,param_1,3);
  *(undefined ***)this = &PTR_FUN_01436d44;
  *(undefined4 *)((int)this + 0x18) = param_2;
  *(undefined4 *)((int)this + 0x1c) = param_3;
  return this;
}

// FUN_008e2460 @ 0x008e2460 (SporeApp(V2).c:775450) [ci_lift]
undefined4 * FUN_008e2460_ghidra(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01436d44;
  pfnAPC_010829f0();
  pfnAPC_010829f0();
  FUN_008e52e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008e24a0 @ 0x008e24a0 (SporeApp(V2).c:775465) [frame]
undefined4 FUN_008e24a0(int param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_10 = *(undefined4 *)(param_1 + 0x18);
  local_c = 0;
  FUN_008f3790(&local_8,&PTR_u_action_0154c490,&PTR_s_bad_allocation_0154c5d8,&local_10);
  if (local_8 + 8 == local_4) {
    return *(undefined4 *)(local_8 + 4);
  }
  return local_c;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008e24f0 @ 0x008e24f0 (SporeApp(V2).c:775484)
undefined4 * FUN_008e24f0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  FUN_008e52b0(this,param_1,4);
  *(undefined ***)this = &PTR_FUN_01437bd8;
  *(undefined4 *)((int)this + 0x18) = param_2;
  *(undefined4 *)((int)this + 0x1c) = param_3;
  return this;
}

// FUN_008e2520 @ 0x008e2520 (SporeApp(V2).c:775497)
undefined4 * FUN_008e2520(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_008e52e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008e2540 @ 0x008e2540 (SporeApp(V2).c:775509)
int FUN_008e2540(int param_1, void *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = param_1 + 7U & 0xfffffff8;
  if ((int)((*(int *)((int)param_2 + 8) - *(int *)((int)param_2 + 0xc)) - uVar4) < 0) {
    uVar3 = AllocateNewBlock(param_2,uVar4);
    if ((char)uVar3 == '\0') {
      return 0;
    }
  }
  iVar2 = *(int *)((int)param_2 + 0xc);
  iVar1 = iVar2 + uVar4;
  *(int *)((int)param_2 + 0xc) = iVar1;
  *(int *)((int)param_2 + 0x10) = iVar1;
  return iVar2;
}

// FUN_008e2580 @ 0x008e2580 (SporeApp(V2).c:775533) [ci_lift, regvars]
bool FUN_008e2580_ghidra(void *param_1)
{
  ushort *in_EAX;
  wchar_t *_Str1;
  int iVar1;
  wchar_t *unaff_ESI;
  
  _Str1 = (wchar_t *)GetAttrValue(param_1,in_EAX);
  if (_Str1 == unaff_ESI) {
    return true;
  }
  if ((_Str1 != (wchar_t *)0x0) && (unaff_ESI != (wchar_t *)0x0)) {
    iVar1 = _wcsicmp(_Str1,unaff_ESI);
    return (bool)('\x01' - (iVar1 != 0));
  }
  return false;
}

// FUN_008e25d0 @ 0x008e25d0 (SporeApp(V2).c:775554)
void * FUN_008e25d0(void *this, short *param_1, int param_2)
{
  short sVar1;
  size_t _Size;
  short *psVar2;
  undefined4 uVar3;
  void *_Dst;
  uint uVar4;
  
  if (param_2 == -1) {
    psVar2 = param_1;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    param_2 = (int)psVar2 - (int)(param_1 + 1) >> 1;
  }
  _Size = param_2 * 2;
  uVar4 = _Size + 9 & 0xfffffff8;
  if ((int)((*(int *)((int)this + 0x10) - *(int *)((int)this + 0x14)) - uVar4) < 0) {
    uVar3 = AllocateNewBlock((void *)((int)this + 8),uVar4);
    if ((char)uVar3 == '\0') {
      _Dst = (void *)0x0;
      goto LAB_008e2629;
    }
  }
  _Dst = *(void **)((int)this + 0x14);
  *(uint *)((int)this + 0x14) = (int)_Dst + uVar4;
  *(uint *)((int)this + 0x18) = (int)_Dst + uVar4;
LAB_008e2629: ;
  memcpy(_Dst,param_1,_Size);
  *(undefined2 *)(_Size + (int)_Dst) = 0;
  return _Dst;
}

// FUN_008e2650 @ 0x008e2650 (SporeApp(V2).c:775592)
undefined4 * FUN_008e2650(void *this, short *param_1, short *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  void *this_00;
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (param_3 != '\0') {
    param_1 = FUN_008e25d0(this,param_1,-1);
    param_2 = FUN_008e25d0(this,param_2,-1);
  }
  if ((param_2 != (short *)0x0) && (param_1 != (short *)0x0)) {
    if ((-1 < (*(int *)((int)this + 0x10) - *(int *)((int)this + 0x14)) + -0x20) ||
       (uVar1 = AllocateNewBlock((void *)((int)this + 8),0x20), (char)uVar1 != '\0')) {
      this_00 = *(void **)((int)this + 0x14);
      *(int *)((int)this + 0x14) = (int)this_00 + 0x20;
      *(int *)((int)this + 0x18) = (int)this_00 + 0x20;
      if (this_00 != (void *)0x0) {
        puVar2 = FUN_008e2430(this_00,this,param_1,param_2);
        return puVar2;
      }
    }
    return (undefined4 *)0x0;
  }
  return (undefined4 *)0x0;
}

// FUN_008e2770 @ 0x008e2770 (SporeApp(V2).c:775660)
undefined4 * FUN_008e2770(void *this, short *param_1, int param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  short sVar1;
  void *this_00;
  short *psVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (param_2 == -1) {
    psVar2 = param_1;
    do {
      sVar1 = *psVar2;
      psVar2 = psVar2 + 1;
    } while (sVar1 != 0);
    param_2 = (int)psVar2 - (int)(param_1 + 1) >> 1;
  }
  if (param_3 != '\0') {
    param_1 = FUN_008e25d0(this,param_1,param_2);
  }
  if (param_1 != (short *)0x0) {
    if (((*(int *)((int)this + 0x10) - *(int *)((int)this + 0x14)) + -0x20 < 0) &&
       (uVar3 = AllocateNewBlock((void *)((int)this + 8),0x20), (char)uVar3 == '\0')) {
      return (undefined4 *)0x0;
    }
    this_00 = *(void **)((int)this + 0x14);
    *(int *)((int)this + 0x14) = (int)this_00 + 0x20;
    *(int *)((int)this + 0x18) = (int)this_00 + 0x20;
    if (this_00 == (void *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar4 = FUN_008e24f0(this_00,this,param_1,param_2);
    return puVar4;
  }
  return (undefined4 *)0x0;
}

// EA_XHTML_DOM_Document_SetDocumentElement @ 0x008e2800 (SporeApp(V2).c:775699)
void EA_XHTML_DOM_Document_SetDocumentElement(void *this, undefined4 param_1)
{
  *(undefined1 *)((int)this + 0x2c) = 1;
  *(undefined4 *)((int)this + 0x40) = param_1;
  return;
}

// FUN_008e2870 @ 0x008e2870 (SporeApp(V2).c:775750) [vcall_this]
void FUN_008e2870(int param_1)
{
  if ((*(int *)(param_1 + 0x38) != 0) && (*(int *)(param_1 + 0x40) != 0)) {
                    // WARNING: Could not recover jumptable at 0x008e2884. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x40) + 0x28))((void *)(*(int *)(param_1 + 0x40)));
    return;
  }
  return;
}

// FUN_008e28b0 @ 0x008e28b0 (SporeApp(V2).c:775778) [vcall_this]
void FUN_008e28b0(void *this, uint param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  
  if (param_1 < (uint)(*(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2)) {
    iVar1 = *(int *)((int)this + 0x108);
    piVar2 = *(int **)(iVar1 + param_1 * 4);
    if (param_2 != piVar2) {
      if (param_2 != (int *)0x0) {
        (**(code **)*param_2)((void *)(param_2));
      }
      *(int **)(iVar1 + param_1 * 4) = param_2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  return;
}

// EA_XHTML_DOM_Document_GetResource @ 0x008e2900 (SporeApp(V2).c:775802)
undefined4 EA_XHTML_DOM_Document_GetResource(void *this, uint param_1)
{
  if (param_1 < (uint)(*(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2)) {
    return *(undefined4 *)(*(int *)((int)this + 0x108) + param_1 * 4);
  }
  return 0;
}

// FUN_008e2930 @ 0x008e2930 (SporeApp(V2).c:775813) [vcall_this]
void FUN_008e2930(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x104);
  while (iVar1 != param_1 + 0x100) {
    (**(code **)(**(int **)(param_1 + 0x34) + 8))((void *)(*(int *)(param_1 + 0x34)), *(undefined4 *)(*(int *)(param_1 + 0x104) + 0x14))
    ;
    iVar1 = *(int *)(param_1 + 0x104);
  }
  return;
}

// FUN_008e2960 @ 0x008e2960 (SporeApp(V2).c:775829)
undefined4 * FUN_008e2960(void *this, undefined4 param_1, undefined4 param_2)
{
  FUN_008e4940(this,param_1,param_2);
  *(undefined ***)this = &PTR_FUN_013fcc88;
  *(undefined4 *)((int)this + 0x44) = 0;
  return this;
}

// FUN_008e2990 @ 0x008e2990 (SporeApp(V2).c:775840)
undefined4 * FUN_008e2990(void *this, undefined4 param_1, undefined4 param_2)
{
  FUN_008e4940(this,param_1,param_2);
  *(undefined ***)this = &PTR_FUN_01436d60;
  *(undefined4 *)((int)this + 0x44) = 0;
  return this;
}

// FUN_008e29c0 @ 0x008e29c0 (SporeApp(V2).c:775851)
undefined4 * FUN_008e29c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_008e4bd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008e2a10 @ 0x008e2a10 (SporeApp(V2).c:775881) [frame, vcall_this]
void FUN_008e2a10(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = (int *)((int)this + 0x100);
  piVar5 = (int *)*piVar1;
  if (piVar5 != piVar1) {
    while (piVar5[5] != param_1[1]) {
      piVar5 = (int *)*piVar5;
      if (piVar5 == piVar1) {
        return;
      }
    }
    iVar2 = piVar5[4];
    iVar3 = *(int *)((int)this + 0x108);
    piVar1 = (int *)param_1[4];
    piVar4 = *(int **)(iVar3 + iVar2 * 4);
    local_8 = this;
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(iVar3 + iVar2 * 4) = piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar1 = (int *)piVar5[1];
    iVar2 = *piVar5;
    *piVar1 = iVar2;
    *(int **)(iVar2 + 4) = piVar1;
    *piVar5 = 0;
    piVar5[1] = 0;
    if ((*param_1 != 4) && (*(undefined1 *)(local_8 + 0xb) = 1, (char)param_1[2] == '\0')) {
      local_8 = (int *)local_8[0x10];
      local_4 = 6;
      (**(code **)(*local_8 + 0x24))((void *)(local_8), &local_8,1);
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_008e2af0 @ 0x008e2af0 (SporeApp(V2).c:775932) [vcall_this]
int FUN_008e2af0(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 1;
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar2 = iVar2 + -1;
  if (iVar2 == 0) {
    LOCK();
    *piVar1 = 1;
    UNLOCK();
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 8))((void *)(param_1), 1);
    }
    iVar2 = 0;
  }
  return iVar2;
}

// FUN_008e2b20 @ 0x008e2b20 (SporeApp(V2).c:775958) [vcall_this]
void FUN_008e2b20(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 1) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (iVar2 != param_1[4])) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_008e2b60 @ 0x008e2b60 (SporeApp(V2).c:775980)
undefined4 * FUN_008e2b60(void *this, undefined4 param_1, undefined4 param_2)
{
  FUN_008e5370(this,param_1,10,param_2);
  *(undefined ***)this = &PTR_FUN_01436da8;
  return this;
}

// FUN_008e2b90 @ 0x008e2b90 (SporeApp(V2).c:775990) [ci_lift, vcall_unknown_this]
void FUN_008e2b90_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_01436ddc;
  puVar1 = (undefined4 *)param_1[0x41];
  while (puVar1 != param_1 + 0x40) {
    (**(code **)(*(int *)param_1[0xd] + 8))(*(undefined4 *)(param_1[0x41] + 0x14));
    puVar1 = (undefined4 *)param_1[0x41];
  }
  FUN_00928dc0(param_1 + 2);
  FUN_008e2b20(param_1 + 0x42);
  FUN_00620230(param_1 + 0x40);
  FUN_008e2b20(param_1 + 0x2a);
  FUN_008e2b20(param_1 + 0x14);
  FUN_00928dc0(param_1 + 2);
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_008e2eb0 @ 0x008e2eb0 (SporeApp(V2).c:776147)
undefined4 * FUN_008e2eb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_008e2b90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008e2ed0 @ 0x008e2ed0 (SporeApp(V2).c:776159) [ci_lift, unknown_ret]
undefined4 FUN_008e2ed0_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x50);
  if ((2 < (int)(*(int *)(param_1 + 0x58) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x38);
  if ((2 < (int)(*(int *)(param_1 + 0x40) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if ((2 < (int)(*(int *)(param_1 + 0x1c) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008e2f30 @ 0x008e2f30 (SporeApp(V2).c:776181) [frame]
void FUN_008e2f30(void *this, int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *_Dst;
  void *pvVar4;
  int *piVar5;
  int *piVar6;
  size_t sVar7;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar2 = param_3;
  piVar5 = param_1;
  if (param_2 != param_3) {
    iVar3 = *(int *)((int)this + 4);
    piVar6 = (int *)((int)param_3 - (int)param_2 >> 2);
    if (piVar6 <= (int *)(*(int *)((int)this + 8) - iVar3 >> 2)) {
      piVar1 = *(int **)((int)this + 4);
      param_1 = (int *)(iVar3 - (int)param_1 >> 2);
      if (param_1 <= piVar6) {
        param_3 = (int *)((int)param_1 * 4);
        local_8 = (int *)((int)param_3 + (int)param_2);
        FUN_00829110(&local_4,local_8,piVar2,(int)piVar1);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)piVar6 - (int)param_1) * 4;
        FUN_00829110((int *)&param_1,piVar5,piVar1,*(int *)((int)this + 4));
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_3;
        EA_XHTML_Style_Stylesheet_0b9540((int)param_2,(int)local_8,(int *)((int)param_3 + (int)piVar5));
        return;
      }
      param_1 = (int *)((int)piVar6 * 4);
      FUN_00829110((int *)&local_8,piVar1 + -(int)piVar6,piVar1,(int)piVar1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_1;
      EA_XHTML_Style_Stylesheet_0b9540((int)piVar5,(int)(piVar1 + -(int)piVar6),piVar1);
      FUN_006782c0(param_2,param_3,piVar5);
      return;
    }
    iVar3 = iVar3 - *(int *)this >> 2;
    piVar5 = (int *)(iVar3 * 2);
    if (iVar3 == 0) {
      piVar5 = (int *)0x1;
    }
    local_8 = (int *)((int)piVar6 + iVar3);
    if (local_8 < piVar5) {
      local_8 = piVar5;
    }
    if (local_8 == (int *)0x0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)DoAllocateBuckets_e68c90((int)local_8 * 4,"EASTL",0);
    }
    piVar5 = param_1;
    sVar7 = (int)param_1 - (int)*(void **)this;
    pvVar4 = memcpy(_Dst,*(void **)this,sVar7);
    FUN_00829110((int *)&param_2,param_2,param_3,(int)((int)pvVar4 + ((int)sVar7 >> 2) * 4));
    sVar7 = *(int *)((int)this + 4) - (int)piVar5;
    pvVar4 = memcpy(param_2,piVar5,sVar7);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar3);
    }
    *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar7 >> 2) * 4);
    *(void **)this = _Dst;
    *(void **)((int)this + 8) = (void *)((int)_Dst + (int)local_8 * 4);
  }
  return;
}
#undef local_8
#undef local_4

// sym_1_DoInsertValue_0ba280 @ 0x008e3230 (SporeApp(V2).c:776314) [vcall_this]
void sym_1_DoInsertValue_0ba280(void *this, int *param_1, int *param_2)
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
    EA_XHTML_Style_Stylesheet_0b9540((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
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
      goto LAB_008e32fc;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"EASTL",0);
LAB_008e32fc: ;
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

// sym_1_push_back_0ba7c0 @ 0x008e3620 (SporeApp(V2).c:776513) [vcall_this]
void sym_1_push_back_0ba7c0(void *this, int *param_1)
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
    sym_1_DoInsertValue_0ba280(this,piVar1,param_1);
  }
  return;
}

// FUN_008e3850 @ 0x008e3850 (SporeApp(V2).c:776638) [frame, vcall_this]
int FUN_008e3850(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = *(int **)(param_1 + 0x10c);
  local_4 = (int *)0x0;
  iVar2 = *(int *)(param_1 + 0x10c) - *(int *)(param_1 + 0x108) >> 2;
  if (piVar1 < *(int **)(param_1 + 0x110)) {
    *(int **)(param_1 + 0x10c) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = 0;
      return iVar2;
    }
  }
  else {
    FUN_00962210((int *)(param_1 + 0x108),piVar1,(int *)&local_4);
    if (local_4 != (int *)0x0) {
      (**(code **)(*local_4 + 4))((void *)(local_4));
    }
  }
  return iVar2;
}
#undef local_4

// FUN_008e38b0 @ 0x008e38b0 (SporeApp(V2).c:776666)
uint FUN_008e38b0(wint_t *param_1)
{
  wint_t wVar1;
  int iVar2;
  
  while( true ) {
    iVar2 = iswctype(*param_1,0x107);
    if ((((iVar2 == 0) && (wVar1 = *param_1, wVar1 != 0x2b)) && (wVar1 != 0x2e)) && (wVar1 != 0x2d))
    break;
    param_1 = param_1 + 1;
  }
  return (*param_1 != 0x3a) - 1 & (uint)param_1;
}

// FUN_008e3900 @ 0x008e3900 (SporeApp(V2).c:776683)
wint_t * FUN_008e3900(wint_t *param_1)
{
  wint_t wVar1;
  int iVar2;
  
  iVar2 = iswctype(*param_1,0x157);
  for (; (((iVar2 != 0 && (wVar1 = *param_1, wVar1 != 0x2f)) && (wVar1 != 0x3b)) &&
         ((wVar1 != 0x3f && (wVar1 != 0x23)))); param_1 = param_1 + 1) {
    iVar2 = iswctype(param_1[1],0x157);
  }
  return param_1;
}

// FUN_008e3960 @ 0x008e3960 (SporeApp(V2).c:776699)
wint_t * FUN_008e3960(wint_t *param_1)
{
  wint_t wVar1;
  int iVar2;
  
  iVar2 = iswctype(*param_1,0x157);
  for (; (((iVar2 != 0 && (wVar1 = *param_1, wVar1 != 0x3b)) && (wVar1 != 0x3f)) && (wVar1 != 0x23))
      ; param_1 = param_1 + 1) {
    iVar2 = iswctype(param_1[1],0x157);
  }
  return param_1;
}

// FUN_008e39b0 @ 0x008e39b0 (SporeApp(V2).c:776715)
void FUN_008e39b0(void *this, uint param_1)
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
    FUN_008e3e50(this,param_1 - uVar1,0);
    return;
  }
  return;
}

// FUN_008e3a10 @ 0x008e3a10 (SporeApp(V2).c:776740) [ci_lift, regvars]
uint FUN_008e3a10_ghidra(int param_1)
{
  short *psVar1;
  void *_Src;
  void *pvVar2;
  int *unaff_EBX;
  void *_Dst;
  void *pvVar3;
  
  _Src = (void *)unaff_EBX[1];
  pvVar2 = (void *)(*unaff_EBX + param_1 * 2);
  pvVar3 = _Src;
  if (_Src == pvVar2) {
    return (uint)pvVar2 & 0xffffff00;
  }
  do {
    _Dst = (void *)((int)pvVar3 + -2);
    if (_Dst <= pvVar2) break;
    psVar1 = (short *)((int)pvVar3 + -4);
    pvVar3 = _Dst;
  } while (*psVar1 != 0x2f);
  if (_Dst != _Src) {
    pvVar2 = memmove(_Dst,_Src,2);
    unaff_EBX[1] = unaff_EBX[1] + ((int)_Src - (int)_Dst >> 1) * -2;
  }
  return CONCAT31((int3)((uint)pvVar2 >> 8),1);
}

// FUN_008e3a70 @ 0x008e3a70 (SporeApp(V2).c:776771) [ci_lift]
int * FUN_008e3a70_ghidra(void *this, uint param_1, uint param_2)
{
  void *_Src;
  void *_Dst;
  int iVar1;
  uint uVar2;
  uint *puVar3;
  
  uVar2 = param_1;
  iVar1 = *(int *)this;
  param_1 = (*(int *)((int)this + 4) - iVar1 >> 1) - param_1;
  puVar3 = &param_1;
  if (param_2 <= param_1) {
    puVar3 = &param_2;
  }
  _Src = (void *)(iVar1 + (*puVar3 + uVar2) * 2);
  _Dst = (void *)(iVar1 + uVar2 * 2);
  if (_Dst != _Src) {
    memmove(_Dst,_Src,(*(int *)((int)this + 4) - (int)_Src >> 1) * 2 + 2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 1) * -2;
  }
  return this;
}

// FUN_008e3ad0 @ 0x008e3ad0 (SporeApp(V2).c:776798)
void FUN_008e3ad0(void *this, uint param_1)
{
  int iVar1;
  
  if (1 < param_1) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 2,"EASTL",0);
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

// FUN_008e3b30 @ 0x008e3b30 (SporeApp(V2).c:776818)
undefined4 * FUN_008e3b30(void *this, undefined4 *param_1)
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
  FUN_008e3ad0(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  return this;
}

// FUN_008e3cc0 @ 0x008e3cc0 (SporeApp(V2).c:776910) [frame]
void FUN_008e3cc0(void *this, void **param_1)
{
  GHIDRA_FRAME(0x18);
  void *pvVar1;
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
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
  FUN_008e3b30(&local_14,this);
  if (param_1 != this) {
    FUN_00678ee0(this,*param_1,param_1[1]);
  }
  if (&local_14 != param_1) {
    FUN_00678ee0(param_1,local_14,local_10);
  }
  if (((2 < (int)(local_c - (int)local_14 & 0xfffffffeU)) && (local_14 != (void *)0x0)) &&
     (local_14 != local_4)) {
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_008e3d60 @ 0x008e3d60 (SporeApp(V2).c:776947) [frame]
void FUN_008e3d60(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  size_t _Size;
  void *_Dst;
  undefined2 *puVar2;
#define local_14 GHIDRA_FARR(void *, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if ((param_1 != 0xffffffff) && ((uint)(*(int *)((int)this + 4) - *(int *)this >> 1) < param_1)) {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 2,"EASTL",0);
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
    return;
  }
  if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this >> 1)) {
    FUN_008e39b0(this,param_1);
  }
  FUN_008e3b30(local_14,this);
  FUN_008e3cc0(this,local_14);
  if (((2 < (int)(local_c - (int)local_14[0] & 0xfffffffeU)) && (local_14[0] != (void *)0x0)) &&
     (local_14[0] != local_4)) {
    FUN_00f47380((int)local_14[0]);
  }
  return;
}
#undef local_14
#undef local_c
#undef local_4

// FUN_008e3e50 @ 0x008e3e50 (SporeApp(V2).c:776988) [ci_lift, frame]
int * FUN_008e3e50_ghidra(void *this, uint param_1, uint param_2)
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
      FUN_008e3d60(this,*puVar7 + 1);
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

// FUN_008e3f10 @ 0x008e3f10 (SporeApp(V2).c:777050) [ci_lift, frame, unknown_ret]
undefined4 FUN_008e3f10_ghidra(void *this, uint param_1_)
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
      FUN_008e3d60(this,*puVar2 + 1);
    }
  }
  **(undefined2 **)((int)this + 4) = param_1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 2;
  **(undefined2 **)((int)this + 4) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4

// EA_XHTML_DOM_Element_HasResource @ 0x008e42c0 (SporeApp(V2).c:777247)
bool EA_XHTML_DOM_Element_HasResource(int param_1)
{
  return *(int *)(param_1 + 0x2c) != -1;
}

// EA_XHTML_DOM_Element_GetResource @ 0x008e42d0 (SporeApp(V2).c:777255) [ci_lift, ret_tailcall, unknown_ret]
undefined4 EA_XHTML_DOM_Element_GetResource_ghidra(int param_1)
{
  return (undefined4)EA_XHTML_DOM_Document_GetResource(*(void **)(param_1 + 0x10),*(uint *)(param_1 + 0x2c));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008e42e0 @ 0x008e42e0 (SporeApp(V2).c:777264) [ci_lift, unknown_ret]
undefined4 FUN_008e42e0_ghidra(void *this, int *param_1)
{
  int iVar1;
  
  if (*(int *)((int)this + 0x2c) == -1) {
    iVar1 = FUN_008e3850(*(int *)((int)this + 0x10));
    *(int *)((int)this + 0x2c) = iVar1;
  }
  FUN_008e28b0(*(void **)((int)this + 0x10),*(uint *)((int)this + 0x2c),param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008e4400 @ 0x008e4400 (SporeApp(V2).c:777347)
undefined4 * FUN_008e4400(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  
  FUN_008e52b0(this,param_1,1);
  *(undefined ***)this = &PTR_FUN_01436f60;
  iVar1 = (int)this + 0x18;
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)iVar1 = iVar1;
  iVar1 = (int)this + 0x20;
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x28) = param_2;
  *(undefined4 *)((int)this + 0x2c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x34) = param_3;
  return this;
}

// FUN_008e4450 @ 0x008e4450 (SporeApp(V2).c:777373)
undefined4 * FUN_008e4450(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00620230((undefined4 *)((int)this + 0x20));
  FUN_00620230((undefined4 *)((int)this + 0x18));
  FUN_008e52e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008e45d0 @ 0x008e45d0 (SporeApp(V2).c:777532) [code_label, vcall_this]
int * FUN_008e45d0(void *this, ushort *param_1, ushort *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  extern uint LAB_008e4658();
  extern uint LAB_008e46c6();
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  bool bVar7;
  
  piVar3 = (int *)EA_XHTML_DOM_Element_GetAttr(this,param_1);
  if (param_2 == (ushort *)0x0) {
    if (piVar3 == (int *)0x0) goto LAB_008e46c6;
    *(undefined1 *)(*(int *)((int)this + 0x10) + 0x2c) = 1;
    (**(code **)(*(int *)this + 0x30))((void *)(this), piVar3[6],piVar3[7]);
    piVar2 = (int *)piVar3[2];
    iVar5 = piVar3[1];
    *piVar2 = iVar5;
    *(int **)(iVar5 + 4) = piVar2;
    piVar3[1] = 0;
    piVar3[2] = 0;
    EA_XHTML_DOM_Node_Dispose(piVar3);
  }
  else if (piVar3 == (int *)0x0) {
    piVar3 = FUN_008e2650(*(void **)((int)this + 0x10),(short *)param_1,(short *)param_2,param_3);
    if (piVar3 == (int *)0x0) goto LAB_008e46c6;
    piVar2 = piVar3 + 1;
    piVar3[2] = *(int *)((int)this + 0x24);
    *piVar2 = (int)this + 0x20;
    *(int **)((int)this + 0x24) = piVar2;
    *(int **)piVar3[2] = piVar2;
  }
  else {
    puVar4 = (ushort *)piVar3[7];
    puVar6 = param_2;
    do {
      uVar1 = *puVar4;
      bVar7 = uVar1 < *puVar6;
      if (uVar1 != *puVar6) {
LAB_008e4658: ;
        iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_008e465d;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar4[1];
      bVar7 = uVar1 < puVar6[1];
      if (uVar1 != puVar6[1]) goto LAB_008e4658;
      puVar4 = puVar4 + 2;
      puVar6 = puVar6 + 2;
    } while (uVar1 != 0);
    iVar5 = 0;
LAB_008e465d: ;
    if (iVar5 == 0) {
      return piVar3;
    }
    if (param_3 != '\0') {
      param_2 = FUN_008e25d0(*(void **)((int)this + 0x10),(short *)param_2,-1);
    }
    if (param_2 != (ushort *)0x0) {
      pfnAPC_010829f0();
      piVar3[7] = (int)param_2;
    }
  }
  (**(code **)(*(int *)this + 0x30))((void *)(this), piVar3[6],piVar3[7]);
LAB_008e46c6: ;
  *(undefined1 *)(*(int *)((int)this + 0x10) + 0x2c) = 1;
  return piVar3;
}

// FUN_008e48a0 @ 0x008e48a0 (SporeApp(V2).c:777604) [code_label, vcall_this]
void FUN_008e48a0(int param_1)
{
  extern uint LAB_008e48b1();
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x18) == 0) goto LAB_008e48b1;
  piVar3 = (int *)(*(int *)(param_1 + 0x18) + -4);
  while( true ) {
    if (param_1 == -0x18) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(param_1 + 0x14);
    }
    if (piVar3 == piVar1) break;
    iVar2 = Type_0b52a0((int)piVar3);
    if (iVar2 == 1) {
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    }
    if (piVar3[1] == 0) {
LAB_008e48b1: ;
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(piVar3[1] + -4);
    }
  }
  return;
}

// FUN_008e48f0 @ 0x008e48f0 (SporeApp(V2).c:777638) [code_label, vcall_this]
void FUN_008e48f0(int param_1)
{
  extern uint LAB_008e4901();
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x18) == 0) goto LAB_008e4901;
  piVar3 = (int *)(*(int *)(param_1 + 0x18) + -4);
  while( true ) {
    if (param_1 == -0x18) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(param_1 + 0x14);
    }
    if (piVar3 == piVar1) break;
    iVar2 = Type_0b52a0((int)piVar3);
    if (iVar2 == 1) {
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
    }
    if (piVar3[1] == 0) {
LAB_008e4901: ;
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(piVar3[1] + -4);
    }
  }
  return;
}

// FUN_008e4940 @ 0x008e4940 (SporeApp(V2).c:777672) [frame]
undefined4 * FUN_008e4940(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_008e52b0(this,param_1,1);
  *(undefined ***)this = &PTR_FUN_01436f60;
  iVar1 = (int)this + 0x18;
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)iVar1 = iVar1;
  iVar1 = (int)this + 0x20;
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0x34) = param_2;
  param_1 = param_2;
  *(undefined4 *)((int)this + 0x2c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  param_2 = 0;
  FUN_008f3790(&local_8,&PTR_u_anchor_0154c618,&PTR_s_bad_allocation_0154c6e8,&param_1);
  if (local_8 + 8 == local_4) {
    *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(local_8 + 4);
    return this;
  }
  *(undefined4 *)((int)this + 0x28) = param_2;
  return this;
}
#undef local_8
#undef local_4

// FUN_008e4a70 @ 0x008e4a70 (SporeApp(V2).c:777706) [vcall_this]
void FUN_008e4a70(int param_1)
{
  FUN_008e48a0(param_1);
  (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + 0x38) + 0x10))((void *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38)), param_1);
  return;
}

// FUN_008e4a90 @ 0x008e4a90 (SporeApp(V2).c:777716) [vcall_this]
void FUN_008e4a90(int param_1)
{
  FUN_008e48f0(param_1);
  (**(code **)(**(int **)(*(int *)(param_1 + 0x10) + 0x38) + 0x14))((void *)(*(int *)(*(int *)(param_1 + 0x10) + 0x38)), param_1);
  return;
}

// FUN_008e4ba0 @ 0x008e4ba0 (SporeApp(V2).c:777768) [ci_lift, vcall_unknown_this]
void FUN_008e4ba0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013fcc88;
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  FUN_00620230(param_1 + 8);
  FUN_00620230(param_1 + 6);
  FUN_008e52e0(param_1);
  return;
}

// FUN_008e4bd0 @ 0x008e4bd0 (SporeApp(V2).c:777783)
void FUN_008e4bd0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01436d60;
  FUN_00620230(param_1 + 8);
  FUN_00620230(param_1 + 6);
  FUN_008e52e0(param_1);
  return;
}

// FUN_008e52a0 @ 0x008e52a0 (SporeApp(V2).c:778109)
void FUN_008e52a0(void *param_1)
{
  FUN_008e48a0((int)param_1);
  FUN_008e5130(param_1);
  return;
}

// FUN_008e52b0 @ 0x008e52b0 (SporeApp(V2).c:778119)
void FUN_008e52b0(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0xc) = param_2;
  *(undefined ***)this = &PTR_FUN_01436fd0;
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0x14) = 0;
  return;
}

// FUN_008e5370 @ 0x008e5370 (SporeApp(V2).c:778150)
undefined4 * FUN_008e5370(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  FUN_008e4400(this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR_FUN_01436da8;
  return this;
}

// wchar_t_1aa1e0 @ 0x008e53a0 (SporeApp(V2).c:778161) [ci_lift, unknown_ret]
undefined4 wchar_t_1aa1e0_ghidra(int param_1, int param_2, undefined4 *param_3)
{
  ushort *puVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  
  iVar4 = param_2 - param_1 >> 3;
  if (0 < iVar4) {
    do {
      iVar5 = iVar4 >> 1;
      puVar3 = *(ushort **)(param_1 + iVar5 * 8);
      uVar2 = *puVar3;
      puVar6 = (ushort *)*param_3;
      while ((uVar2 != 0 && (uVar2 == *puVar6))) {
        puVar1 = puVar3 + 1;
        puVar3 = puVar3 + 1;
        puVar6 = puVar6 + 1;
        uVar2 = *puVar1;
      }
      if (*puVar3 < *puVar6) {
        param_1 = param_1 + 8 + iVar5 * 8;
        iVar5 = iVar4 + (-1 - iVar5);
      }
      iVar4 = iVar5;
    } while (0 < iVar5);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// wchar_t_1aa250 @ 0x008e5410 (SporeApp(V2).c:778196) [ci_lift, unknown_ret]
undefined4 wchar_t_1aa250_ghidra(int param_1, int param_2, undefined4 *param_3)
{
  ushort *puVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  int iVar5;
  ushort *puVar6;
  
  iVar4 = param_2 - param_1 >> 3;
  if (0 < iVar4) {
    do {
      iVar5 = iVar4 >> 1;
      puVar6 = *(ushort **)(param_1 + iVar5 * 8);
      uVar2 = *(ushort *)*param_3;
      puVar3 = (ushort *)*param_3;
      while ((uVar2 != 0 && (uVar2 == *puVar6))) {
        puVar1 = puVar3 + 1;
        puVar3 = puVar3 + 1;
        puVar6 = puVar6 + 1;
        uVar2 = *puVar1;
      }
      if (*puVar6 <= *puVar3) {
        param_1 = param_1 + 8 + iVar5 * 8;
        iVar5 = iVar4 + (-1 - iVar5);
      }
      iVar4 = iVar5;
    } while (0 < iVar5);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008e5480 @ 0x008e5480 (SporeApp(V2).c:778231)
int * FUN_008e5480(int *param_1, int param_2, int param_3, undefined4 *param_4)
{
  ushort *puVar1;
  ushort uVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  ushort *puVar7;
  ushort *puVar8;
  int iVar9;
  
  iVar9 = param_3 - param_2 >> 3;
  if (0 < iVar9) {
    puVar3 = (ushort *)*param_4;
    do {
      iVar6 = iVar9 >> 1;
      puVar8 = *(ushort **)(param_2 + iVar6 * 8);
      iVar4 = param_2 + iVar6 * 8;
      uVar2 = *puVar8;
      puVar7 = puVar3;
      puVar5 = puVar8;
      while ((uVar2 != 0 && (uVar2 == *puVar7))) {
        puVar1 = puVar5 + 1;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
        uVar2 = *puVar1;
      }
      if (*puVar5 < *puVar7) {
        param_2 = iVar4 + 8;
        iVar6 = iVar9 + (-1 - iVar6);
        iVar4 = param_3;
      }
      else {
        uVar2 = *puVar3;
        puVar7 = puVar3;
        while ((uVar2 != 0 && (uVar2 == *puVar8))) {
          puVar5 = puVar7 + 1;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
          uVar2 = *puVar5;
        }
        if (*puVar8 <= *puVar7) {
          iVar9 = wchar_t_1aa250(iVar4 + 8,param_3,param_4);
          iVar4 = wchar_t_1aa1e0(param_2,iVar4,param_4);
          param_1[1] = iVar9;
          *param_1 = iVar4;
          return param_1;
        }
      }
      param_3 = iVar4;
      iVar9 = iVar6;
    } while (0 < iVar6);
  }
  *param_1 = param_2;
  param_1[1] = param_2;
  return param_1;
}

// FUN_008e55d0 @ 0x008e55d0 (SporeApp(V2).c:778308)
undefined4 * FUN_008e55d0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  FUN_008e52b0(this,param_1,2);
  *(undefined ***)this = &PTR_FUN_01437bd8;
  *(undefined4 *)((int)this + 0x18) = param_2;
  *(undefined4 *)((int)this + 0x1c) = param_3;
  return this;
}

// FUN_008e5600 @ 0x008e5600 (SporeApp(V2).c:778321)
void FUN_008e5600(void *this, short *param_1, int param_2)
{
  short sVar1;
  
  do {
    if (param_2 == 0) {
      return;
    }
    sVar1 = *param_1;
    if ((sVar1 == 10) || (sVar1 == 0xd)) {
      *(undefined1 *)((int)this + 0x438) = 0;
LAB_008e5657: ;
      *(undefined4 *)((int)this + 0x434) = 0;
    }
    else {
      *(short *)((int)this + *(int *)((int)this + 0x434) * 2 + 0x22c) = sVar1;
      *(int *)((int)this + 0x434) = *(int *)((int)this + 0x434) + 1;
      param_1 = param_1 + 1;
      if (0xff < *(uint *)((int)this + 0x434)) {
        *(undefined1 *)((int)this + 0x438) = 1;
        goto LAB_008e5657;
      }
    }
    *(int *)((int)this + 0x430) = *(int *)((int)this + 0x430) + 1;
    param_2 = param_2 + -1;
  } while( true );
}

// FUN_008e5670 @ 0x008e5670 (SporeApp(V2).c:778352) [code_label]
int FUN_008e5670(int param_1)
{
  extern uint LAB_008e570a();
  int iVar1;
  void *_Src;
  
  if (*(char *)(param_1 + 0x438) == '\0') {
    if (*(uint *)(param_1 + 0x434) < 0x41) goto LAB_008e570a;
    _Src = (void *)(param_1 + 0x1ac + *(uint *)(param_1 + 0x434) * 2);
LAB_008e56f8: ;
    memcpy((void *)(param_1 + 0x22c),_Src,0x80);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x434) + -0x40;
    if (-1 < iVar1) {
      _Src = (void *)(param_1 + 0x22c + iVar1 * 2);
      goto LAB_008e56f8;
    }
    memcpy((void *)(param_1 + (0x116 - iVar1) * 2),(void *)(param_1 + 0x22c),
           *(int *)(param_1 + 0x434) + 0x40 + iVar1);
    memcpy((void *)(param_1 + 0x22c),(void *)(param_1 + 0x42c + iVar1 * 2),iVar1 * -2);
  }
  *(undefined4 *)(param_1 + 0x434) = 0x40;
LAB_008e570a: ;
  *(undefined2 *)(param_1 + 0x22c + *(int *)(param_1 + 0x434) * 2) = 0;
  return param_1 + 0x22c;
}

// FUN_008e5730 @ 0x008e5730 (SporeApp(V2).c:778382) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_008e5730_ghidra(void *this, int param_1, undefined4 param_2)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  uVar2 = FUN_00903b40(param_1);
  switch(uVar2) {
  case 1: ;
    uVar2 = 0x2320000;
    break;
  default: ;
    uVar2 = 0x2320001;
    break;
  case 3: ;
    uVar2 = 0x2320002;
    break;
  case 4: ;
    uVar2 = 0x2320003;
    break;
  case 5: ;
    uVar2 = 0x2320004;
    break;
  case 6: ;
    uVar2 = 0x2320005;
    break;
  case 7: ;
    uVar2 = 0x2320006;
    break;
  case 8: ;
    uVar2 = 0x2320007;
    break;
  case 9: ;
    uVar2 = 0x2320008;
    break;
  case 10: ;
    uVar2 = 0x2320009;
    break;
  case 0xb: ;
    uVar2 = 0x232000a;
    break;
  case 0xc: ;
    uVar2 = 0x232000b;
    break;
  case 0xd: ;
    uVar2 = 0x232000c;
    break;
  case 0xe: ;
    uVar2 = 0x232000d;
    break;
  case 0xf: ;
    uVar2 = 0x232000e;
    break;
  case 0x10: ;
    uVar2 = 0x232000f;
    break;
  case 0x11: ;
    uVar2 = 0x2320010;
    break;
  case 0x12: ;
    uVar2 = 0x2320011;
    break;
  case 0x13: ;
    uVar2 = 0x2320012;
    break;
  case 0x14: ;
    uVar2 = 0x2320013;
    break;
  case 0x16: ;
    uVar2 = 0x2320014;
    break;
  case 0x18: ;
    uVar2 = 0x2320015;
    break;
  case 0x1b: ;
  case 0x1c: ;
    uVar2 = 0x2320016;
    break;
  case 0x1d: ;
    uVar2 = 0x2320017;
    break;
  case 0x1e: ;
    uVar2 = 0x2320018;
    break;
  case 0x1f: ;
    uVar2 = 0x2320019;
    break;
  case 0x20: ;
    uVar2 = 0x232001a;
  }
  piVar1 = *(int **)(*(int *)((int)this + 4) + 0x44);
  if (piVar1 != (int *)0x0) {
    iVar3 = StartDoctypeDeclHandler_XmlParser_DOM_XHTML_EA_KAXPAXPB_W11H_Z(*(int *)((int)this + 0x220));
    if (0 < iVar3) {
      iVar4 = AppendLineBuffer_XmlParser_DOM_XHTML_EA_IAEXPB_WI_Z(param_1);
      uVar5 = XML_GetCurrentColumnNumber(param_1);
      iVar3 = *piVar1;
      iVar6 = FUN_008e5670((int)this);
      (**(code **)(iVar3 + 4))(uVar2,param_2,iVar4,uVar5,iVar6);
      return uVar2;
    }
    (**(code **)(*piVar1 + 4))((void *)(piVar1), uVar2,param_2,0,0,0);
  }
  return uVar2;
}

// FUN_008e5cf0 @ 0x008e5cf0 (SporeApp(V2).c:778569)
undefined4 * FUN_008e5cf0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_008e5ca0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008e5d10 @ 0x008e5d10 (SporeApp(V2).c:778581) [frame]
void FUN_008e5d10(void *this, uint param_1_)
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
      FUN_004c29c0(this,*puVar2 + 1);
    }
  }
  **(undefined2 **)((int)this + 4) = param_1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 2;
  **(undefined2 **)((int)this + 4) = 0;
  return;
}
#undef local_8
#undef local_4

// FUN_008e5ea0 @ 0x008e5ea0 (SporeApp(V2).c:778649) [code_label]
undefined4 * FUN_008e5ea0(void *this, undefined4 param_1)
{
  extern uint LAB_008e5930();
  extern uint LAB_008e5980();
  extern uint LAB_008e5a70();
  extern uint LAB_008e5b90();
  extern uint LAB_008e5e20();
  extern uint LAB_008e5e50();
  undefined2 *puVar1;
  void *pvVar2;
  
  *(undefined4 *)((int)this + 4) = param_1;
  puVar1 = (undefined2 *)((int)this + 0x1c);
  *(undefined ***)this = &PTR_FUN_01437be4;
  *(undefined2 **)((int)this + 0x18) = puVar1;
  *(undefined2 **)((int)this + 0xc) = puVar1;
  *(undefined2 **)((int)this + 8) = puVar1;
  *(int *)((int)this + 0x10) = (int)this + 0x21c;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x21c) = 0;
  *(undefined4 *)((int)this + 0x220) = 0;
  *(undefined1 *)((int)this + 0x224) = 1;
  *(undefined4 *)((int)this + 0x228) = 0;
  *(undefined4 *)((int)this + 0x430) = 0;
  *(undefined4 *)((int)this + 0x434) = 0;
  *(undefined1 *)((int)this + 0x438) = 0;
  pvVar2 = FUN_0090af20(0);
  *(void **)((int)this + 0x220) = pvVar2;
  XML_SetUserData((int)pvVar2,&LAB_008e5b90,FUN_008e5c50);
  XML_SetCharacterDataHandler(*(int *)((int)this + 0x220),&LAB_008e5e20);
  XML_ExternalEntityParserCreate(*(int *)((int)this + 0x220),&LAB_008e5930);
  XML_SetDoctypeDeclHandler_08d1e0(*(int *)((int)this + 0x220),sys_gui,sys_gui);
  XML_ParserCreate(*(int *)((int)this + 0x220),&LAB_008e5a70);
  XML_SetDefaultHandlerExpand_08d1c0(*(int *)((int)this + 0x220),&LAB_008e5980);
  XML_SetDefaultHandlerExpand(*(int *)((int)this + 0x220),&LAB_008e5e50);
  XML_SetUserData_08d0a0(*(int **)((int)this + 0x220),(int)this);
  XML_SetDoctypeDeclHandler(*(int *)((int)this + 0x220),1);
  *(undefined1 *)((int)this + 0x224) = 1;
  return this;
}

// FUN_008e6130 @ 0x008e6130 (SporeApp(V2).c:778738) [ci_lift, unknown_ret]
undefined4 FUN_008e6130_ghidra(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_LAB_01437bf4;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = 0xffffffff;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 3;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined1 *)((int)this + 0x44) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008e6180 @ 0x008e6180 (SporeApp(V2).c:778759)
void FUN_008e6180(void *this, int *param_1)
{
  int iVar1;
  
  if (*(int *)((int)this + 0x10) == -1) {
    iVar1 = EA_XHTML_Layout_Page_AllocateResourceSlot(*(int *)((int)this + 0xc));
    *(int *)((int)this + 0x10) = iVar1;
  }
  FUN_008eb910(*(void **)((int)this + 0xc),*(uint *)((int)this + 0x10),param_1);
  return;
}

// FUN_008e69b0 @ 0x008e69b0 (SporeApp(V2).c:779044) [ci_lift, unknown_ret]
undefined4 FUN_008e69b0_ghidra(void *this, int param_1, int param_2, int param_3, int *param_4)
{
  int iVar1;
  
  *(int *)((int)this + 0x14) = param_2;
  *(int *)this = param_1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(int *)((int)this + 0x18) = param_3;
  *(int *)((int)this + 8) = *param_4;
  *(int *)((int)this + 0xc) = param_4[1];
  *(undefined4 *)((int)this + 4) = 0;
  for (; (param_1 != 0 &&
         ((iVar1 = Type_0b52a0(param_1), iVar1 != 1 ||
          (iVar1 = *(int *)(param_1 + 0x40), *(int *)((int)this + 4) = iVar1, iVar1 == 0))));
      param_1 = FUN_00ff0420(param_1)) {
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008e7da0 @ 0x008e7da0 (SporeApp(V2).c:779666)
void FUN_008e7da0(void *this, float *param_1)
{
  double dVar1;
  
  *param_1 = *(float *)((int)this + 0x7c) - *(float *)((int)this + 0x74);
  param_1[1] = *(float *)((int)this + 0x80) - *(float *)((int)this + 0x78);
  param_1[2] = 0.0;
  dVar1 = floor((double)(*(float *)((int)this + 0x58) + param_1[1] + 0.5));
  param_1[3] = (float)dVar1;
  param_1[4] = *param_1;
  return;
}
