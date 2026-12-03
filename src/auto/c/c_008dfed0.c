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

// FUN_008e01c0 @ 0x008e01c0 (SporeApp(V2).c:773658) [frame]
void FUN_008e01c0(void *this, uint *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  LPCRITICAL_SECTION this_00;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x118);
  FUN_009221b0(this_00,(uint *)&DAT_01436ab8);
  FUN_008db3d0((void *)((int)this + 0xf4),local_8,param_1);
  if (local_8[0] == *(int *)(*(int *)((int)this + 0xf8) + *(int *)((int)this + 0xfc) * 4)) {
    (*(code *)PTR_FUN_0154c468)(param_1,param_2,this,0,0);
    FUN_00922270(this_00);
    return;
  }
  if ((undefined4 *)(local_8[0] + 0xc) != param_2) {
    FUN_00423650(param_2,*(void **)(local_8[0] + 0xc),*(undefined2 **)(local_8[0] + 0x10));
  }
  FUN_00922270(this_00);
  return;
}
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

// FUN_008e07b0 @ 0x008e07b0 (SporeApp(V2).c:773952) [frame, vcall_this]
void FUN_008e07b0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  LPCRITICAL_SECTION this_00;
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x10);
  local_4 = this;
  FUN_009221b0(this_00,(uint *)&DAT_01436ab8);
  local_4 = *(int **)this;
  piVar1 = local_4;
  piVar3 = this;
  if (local_4 != (int *)0x0) {
    while (local_4 = piVar1, local_4 != (int *)*param_1) {
      piVar1 = (int *)*local_4;
      piVar3 = local_4;
      if (piVar1 == (int *)0x0) {
        local_4 = piVar1;
        FUN_00922270(this_00);
        return;
      }
    }
    *piVar3 = *local_4;
    puVar2 = *(undefined4 **)((int)this + 0x44);
    if (puVar2 < *(undefined4 **)((int)this + 0x48)) {
      *(undefined4 **)((int)this + 0x44) = puVar2 + 1;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = local_4;
      }
    }
    else {
      FUN_008891f0((void *)((int)this + 0x40),puVar2,&local_4);
    }
    (**(code **)(*(int *)(local_4[1] + 4) + 4))((void *)(local_4[1] + 4));
  }
  FUN_00922270(this_00);
  return;
}
#undef local_4

// FUN_008e0840 @ 0x008e0840 (SporeApp(V2).c:773996) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_008e0840_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_4 = param_1;
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 4),(uint *)&DAT_01436ab8);
  local_4 = (undefined4 *)*param_1;
  if (local_4 != (undefined4 *)0x0) {
    puVar1 = param_1;
    do {
      LOCK();
      *puVar1 = 0;
      UNLOCK();
      puVar1 = (undefined4 *)param_1[0x11];
      if (puVar1 < (undefined4 *)param_1[0x12]) {
        param_1[0x11] = puVar1 + 1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = local_4;
        }
      }
      else {
        FUN_008891f0(param_1 + 0x10,puVar1,&local_4);
      }
      puVar1 = local_4;
      (**(code **)(*(int *)(local_4[1] + 4) + 4))((void *)(local_4[1] + 4));
      local_4 = (undefined4 *)*puVar1;
    } while (local_4 != (undefined4 *)0x0);
  }
  return (undefined4)FUN_00922270((LPCRITICAL_SECTION)(param_1 + 4));
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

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

// FUN_008e0a30 @ 0x008e0a30 (SporeApp(V2).c:774117) [ci_lift, frame, vcall_this]
int FUN_008e0a30_ghidra(void *this, void *param_1, undefined4 param_2, void *param_3)
{
  GHIDRA_FRAME(0x58);
  uint *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define uStack_4c GHIDRA_FVAR(uint, 0x4c)
#define aiStack_48 GHIDRA_FARR(int, [2], 0x48)
#define auStack_40 GHIDRA_FARR(undefined4, [3], 0x40)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define auStack_20 GHIDRA_FARR(undefined1, [4], 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_10 = 0x3f800000;
  local_c = 0x40000000;
  local_18 = 1;
  local_1c = &DAT_0154df28;
  local_14 = 0;
  local_8 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_58 = 0;
  for (puVar2 = (undefined4 *)**(undefined4 **)((int)this + 0x2c); puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)*puVar2) {
    iVar7 = 0;
    piVar6 = (int *)puVar2[1];
    local_54 = piVar6;
    (**(code **)(*piVar6 + 0x30))((void *)(piVar6), &local_34,param_2);
    iVar5 = (local_30 - local_34) / 0xc;
    if (0 < iVar5) {
      do {
        iStack_50 = iVar5;
        puVar1 = (uint *)(iVar7 + local_34);
        FUN_00c77680(auStack_20,aiStack_48,puVar1);
        if (aiStack_48[0] == local_1c[local_18]) {
          if (param_1 != (void *)0x0) {
            puVar3 = *(uint **)((int)param_1 + 4);
            if (puVar3 < *(uint **)((int)param_1 + 8)) {
              *(uint **)((int)param_1 + 4) = puVar3 + 3;
              if (puVar3 != (uint *)0x0) {
                *puVar3 = *puVar1;
                puVar3[1] = puVar1[1];
                puVar3[2] = puVar1[2];
              }
            }
            else {
              FUN_004e3e10(param_1,puVar3,puVar1);
            }
          }
          if (param_3 != (void *)0x0) {
            puVar4 = *(undefined4 **)((int)param_3 + 4);
            if (puVar4 < *(undefined4 **)((int)param_3 + 8)) {
              *(undefined4 **)((int)param_3 + 4) = puVar4 + 1;
              if (puVar4 != (undefined4 *)0x0) {
                *puVar4 = piVar6;
              }
            }
            else {
              SP_SimpleVector_DoInsertValue(param_3,puVar4,&local_54);
              piVar6 = local_54;
            }
          }
          uStack_4c = uStack_4c & 0xffffff00;
          FUN_008dfcd0(auStack_20,auStack_40,(uint *)(iVar7 + local_34));
          local_58 = local_58 + 1;
        }
        iVar7 = iVar7 + 0xc;
        iVar5 = iStack_50 + -1;
      } while (iStack_50 + -1 != 0);
      iStack_50 = 0;
    }
    iVar5 = (int)((ulonglong)((longlong)(local_30 - local_34) * -0x2aaaaaab) >> 0x20);
    local_30 = local_30 + ((iVar5 >> 1) - (iVar5 >> 0x1f)) * 0xc;
  }
  if ((local_34 != 0) && (*(int *)(local_34 + -4) != 0)) {
    FUN_00f47380(local_34);
  }
  FUN_0093dc70((int)local_1c,local_18);
  local_14 = 0;
  if (1 < local_18) {
    FUN_00f47380((int)local_1c);
  }
  return local_58;
}
#undef local_58
#undef local_54
#undef iStack_50
#undef uStack_4c
#undef aiStack_48
#undef auStack_40
#undef local_34
#undef local_30
#undef local_2c
#undef auStack_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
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

// FUN_008e1420 @ 0x008e1420 (SporeApp(V2).c:774541) [ci_lift, vcall_unknown_this]
void FUN_008e1420_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  FUN_008e0840(param_1);
  if (param_1[0x10] != param_1[0x11]) {
    do {
      param_1[0x11] = param_1[0x11] + -4;
    } while (param_1[0x10] != param_1[0x11]);
  }
  FUN_00926640((int)(param_1 + 0x15));
  iVar1 = param_1[0x10];
  if (iVar1 != 0) {
    (**(code **)(*(int *)param_1[0x13] + 0xc))(iVar1,(param_1[0x12] - iVar1 >> 2) * 4);
  }
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 4));
  return;
}

// FUN_008e1480 @ 0x008e1480 (SporeApp(V2).c:774563)
undefined4 FUN_008e1480(void *this, uint *param_1, short *param_2)
{
  short sVar1;
  undefined1 *this_00;
  LONG LVar2;
  short *psVar3;
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x118),(uint *)&DAT_01436ab8);
  this_00 = FUN_008e0eb0((void *)((int)this + 0xf4),param_1);
  sVar1 = *param_2;
  psVar3 = param_2;
  while (sVar1 != 0) {
    psVar3 = psVar3 + 1;
    sVar1 = *psVar3;
  }
  FUN_00423650(this_00,param_2,param_2 + ((int)psVar3 - (int)param_2 >> 1));
  LVar2 = FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x118));
  return CONCAT31((int3)((uint)LVar2 >> 8),1);
}

// FUN_008e14e0 @ 0x008e14e0 (SporeApp(V2).c:774586) [frame]
undefined4 FUN_008e14e0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  LPCRITICAL_SECTION this_00;
  LONG LVar1;
  uint uVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x118);
  FUN_009221b0(this_00,(uint *)&DAT_01436ab8);
  FUN_008db3d0((void *)((int)this + 0xf4),&local_8,param_1);
  if (local_8 != *(int *)(*(int *)((int)this + 0xf8) + *(int *)((int)this + 0xfc) * 4)) {
    FUN_008e0fe0((void *)((int)this + 0xf4),&local_8,local_8,local_4);
    LVar1 = FUN_00922270(this_00);
    return CONCAT31((int3)((uint)LVar1 >> 8),1);
  }
  uVar2 = FUN_00922270(this_00);
  return uVar2 & 0xffffff00;
}
#undef local_8
#undef local_4

// FUN_008e1560 @ 0x008e1560 (SporeApp(V2).c:774609) [frame]
uint FUN_008e1560(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  LPCRITICAL_SECTION this_00;
  short sVar1;
  undefined1 *this_01;
  LONG LVar2;
  undefined4 uVar3;
  int *piVar4;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x118);
  FUN_009221b0(this_00,(uint *)&DAT_01436ab8);
  FUN_00a3b2c0((void *)((int)this + 0xb0),local_8,&param_1);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0xb4) + *(int *)((int)this + 0xb8) * 4)) {
    uVar3 = IsTracing((undefined4 *)(local_8[0] + 4),param_2);
    LVar2 = FUN_00922270(this_00);
    return CONCAT31((int3)((uint)LVar2 >> 8),(char)uVar3);
  }
  this_01 = FUN_008e0e10((void *)((int)this + 0xb0),&param_1);
  sVar1 = (short)*param_2;
  piVar4 = param_2;
  while (sVar1 != 0) {
    piVar4 = (int *)((int)piVar4 + 2);
    sVar1 = *(short *)piVar4;
  }
  FUN_00423650(this_01,param_2,(undefined2 *)((int)param_2 + ((int)piVar4 - (int)param_2 >> 1) * 2))
  ;
  LVar2 = FUN_00922270(this_00);
  return CONCAT31((int3)((uint)LVar2 >> 8),1);
}
#undef local_8

// FUN_008e1610 @ 0x008e1610 (SporeApp(V2).c:774643) [ci_lift, frame, regvars, stackref]
undefined4 FUN_008e1610_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  LPCRITICAL_SECTION this;
  LONG LVar1;
  uint uVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  this = (LPCRITICAL_SECTION)(param_1 + 0x118);
  FUN_009221b0(this,(uint *)&DAT_01436ab8);
  FUN_00a3b2c0((void *)(param_1 + 0xb0),&local_8,(uint *)&stack0x00000004);
  if (local_8 != *(int *)(*(int *)(param_1 + 0xb4) + *(int *)(param_1 + 0xb8) * 4)) {
    FUN_008e0f50((void *)(param_1 + 0xb0),&local_8,local_8,local_4);
    LVar1 = FUN_00922270(this);
    return CONCAT31((int3)((uint)LVar1 >> 8),1);
  }
  uVar2 = FUN_00922270(this);
  return uVar2 & 0xffffff00;
}
#undef local_8
#undef local_4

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

// FUN_008e1700 @ 0x008e1700 (SporeApp(V2).c:774697) [ci_lift, frame, regvars, vcall_this, vcall_this_arr, vcall_unknown_this]
undefined4 FUN_008e1700_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  uint *puVar2;
  int ****ppppiVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 in_EAX;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *****pppppiVar9;
  int *piVar10;
  uint *puVar11;
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define auStack_2c GHIDRA_FARR(undefined4, [2], 0x2c)
#define auStack_24 GHIDRA_FARR(undefined1, [4], 0x24)
#define ppppiStack_20 GHIDRA_FVAR(int ****, 0x20)
#define ppppiStack_1c GHIDRA_FVAR(int ****, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  if (*(char *)(param_1 + 4) != '\0') {
    piVar10 = *(int **)(param_1 + 0x9c);
    piVar1 = *(int **)(param_1 + 0xa0);
    *(undefined1 *)(param_1 + 4) = 0;
    local_38 = param_1;
    for (; piVar10 != piVar1; piVar10 = piVar10 + 2) {
      piVar6 = (int *)(*piVar10 + 4);
      LOCK();
      iVar8 = *piVar6;
      *piVar6 = *piVar6;
      UNLOCK();
      if (iVar8 == 1) {
        (**(code **)(*(int *)*piVar10 + 8))((void *)(*piVar10));
      }
    }
    piVar10 = *(int **)(param_1 + 0x9c);
    piVar1 = *(int **)(param_1 + 0xa0);
    piVar6 = int_056460(piVar1,piVar1,piVar10);
    EA_Allocator_EASTLCoreAllocator_DoDestroyValues_055fc0(piVar6,*(int **)(param_1 + 0xa0));
    *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + ((int)piVar1 - (int)piVar10 >> 3) * -8;
    piVar10 = *(int **)(param_1 + 0x34);
    ppppiStack_20 = (int ****)&ppppiStack_20;
    puStack_18 = (undefined4 *)0x0;
    uStack_14 = 0;
    uStack_10 = 0;
    iVar8 = *piVar10;
    if (iVar8 == 0) {
      piVar10 = piVar10 + 1;
      iVar8 = *piVar10;
      while (iVar8 == 0) {
        piVar10 = piVar10 + 1;
        iVar8 = *piVar10;
      }
      iVar8 = *piVar10;
    }
    iVar7 = *(int *)(*(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x38) * 4);
    iStack_34 = iVar7;
    ppppiStack_1c = ppppiStack_20;
    if (iVar8 != iVar7) {
      do {
        puVar2 = *(uint **)(iVar8 + 8);
        param_1 = local_38;
        for (puVar11 = *(uint **)(iVar8 + 4); local_38 = param_1, puVar11 != puVar2;
            puVar11 = puVar11 + 2) {
          uStack_3c = *puVar11;
          FUN_00a17a70(auStack_24,auStack_2c,&uStack_3c);
          iVar7 = iStack_34;
          param_1 = local_38;
        }
        iVar8 = *(int *)(iVar8 + 0x18);
        while (iVar8 == 0) {
          piVar1 = piVar10 + 1;
          piVar10 = piVar10 + 1;
          iVar8 = *piVar1;
        }
      } while (iVar8 != iVar7);
    }
    pppppiVar9 = (int *****)ppppiStack_1c;
    puVar5 = puStack_18;
    if ((int *****)ppppiStack_1c != &ppppiStack_20) {
      do {
        ppppiVar3 = pppppiVar9[4];
        iVar8 = (*(code *)(*ppppiVar3)[3])((void *)(ppppiVar3));
        if (iVar8 != 0) {
          (*(code *)(*ppppiVar3)[5])((void *)(ppppiVar3));
        }
        pppppiVar9 = (int *****)eastl_RBTreeIncrement((int *)pppppiVar9);
        puVar5 = puStack_18;
      } while (pppppiVar9 != &ppppiStack_20);
    }
    while (puVar5 != (undefined4 *)0x0) {
      sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar5);
      puVar4 = (undefined4 *)puVar5[1];
      FUN_00f47380((int)puVar5);
      puVar5 = puVar4;
    }
    ppppiStack_20 = (int ****)&ppppiStack_20;
    puStack_18 = (undefined4 *)0x0;
    uStack_14 = uStack_14 & 0xffffff00;
    uStack_10 = 0;
    ppppiStack_1c = ppppiStack_20;
    FUN_008e1200((void *)(param_1 + 0x30),*(int *)(param_1 + 0x34),*(uint *)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x3c) = 0;
    puVar5 = puStack_18;
    while (puVar5 != (undefined4 *)0x0) {
      sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar5);
      puVar4 = (undefined4 *)puVar5[1];
      FUN_00f47380((int)puVar5);
      puVar5 = puVar4;
    }
    for (puVar5 = (undefined4 *)**(undefined4 **)(param_1 + 0x2c); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)*puVar5) {
      iVar8 = (**(code **)(*(int *)puVar5[1] + 0x10))();
      if (iVar8 != 0) {
        (**(code **)(*(int *)puVar5[1] + 8))();
      }
    }
    in_EAX = FUN_008e0840(*(undefined4 **)(param_1 + 0x2c));
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef uStack_3c
#undef local_38
#undef iStack_34
#undef auStack_2c
#undef auStack_24
#undef ppppiStack_20
#undef ppppiStack_1c
#undef puStack_18
#undef uStack_14
#undef uStack_10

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

// FUN_008e1a50 @ 0x008e1a50 (SporeApp(V2).c:774882) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_008e1a50_ghidra(void *this, int param_1_, int *param_2)
{
  GHIDRA_FRAME(0x60);
  char param_1 = (char)param_1_;
  undefined4 stack0xffffff9c;
  uint *puVar1;
  uint in_EAX;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  int iVar5;
  void *pvVar6;
  int *piVar7;
  void *unaff_ESI;
  void *pvVar8;
  int *piVar9;
#define local_60 GHIDRA_FVAR(void *, 0x60)
#define uStack_5c GHIDRA_FVAR(uint, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(void *, 0x48)
#define uStack_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define puStack_3c GHIDRA_FVAR(uint *, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define aiStack_24 GHIDRA_FARR(int, [6], 0x24)
#define puStack_c GHIDRA_FVAR(uint *, 0xc)
#define puStack_8 GHIDRA_FVAR(uint *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  uVar2 = in_EAX & 0xffffff00;
  if (param_2 != (int *)0x0) {
    local_60 = this;
    if (param_1 == '\0') {
      FUN_00594410((void *)((int)this + 0x30),(int *)&local_40);
      puVar3 = *(uint **)((int)this + 0x34);
      pvVar6 = (void *)puVar3[*(int *)((int)this + 0x38)];
      pvVar8 = local_40;
      local_48 = pvVar6;
      if (local_40 != pvVar6) {
        do {
          piVar9 = *(int **)((int)pvVar8 + 4);
          if (piVar9 != *(int **)((int)pvVar8 + 8)) {
            piVar7 = piVar9 + 2;
            do {
              if ((int *)*piVar9 == param_2) {
                iVar5 = (**(code **)(*param_2 + 0xc))((void *)(param_2));
                if (iVar5 == 1) {
                  (**(code **)(*param_2 + 0x14))((void *)(param_2));
                }
                if (piVar7 < *(int **)((int)pvVar8 + 8)) {
                  FUN_007e1b00(piVar7,*(int **)((int)pvVar8 + 8),piVar9);
                }
                *(int *)((int)pvVar8 + 8U) = *(int *)((int)pvVar8 + 8U) + -8;
                puVar3 = *(uint **)((int)pvVar8 + 8);
                if ((int *)*puVar3 != (int *)0x0) {
                  puVar3 = (uint *)(**(code **)(*(int *)*puVar3 + 8))((void *)(*puVar3));
                }
              }
              else {
                piVar9 = piVar9 + 2;
                piVar7 = piVar7 + 2;
              }
              pvVar6 = local_48;
            } while (piVar9 != *(int **)((int)pvVar8 + 8));
          }
          pvVar8 = *(void **)((int)pvVar8 + 0x18);
          while (pvVar8 == (void *)0x0) {
            puVar3 = puStack_3c + 1;
            pvVar8 = (void *)puStack_3c[1];
            puStack_3c = puVar3;
          }
        } while (pvVar8 != pvVar6);
      }
    }
    else {
      (**(code **)(*param_2 + 0x10))((void *)(param_2));
      uVar2 = (**(code **)(*param_2 + 0x2c))((void *)(param_2), 0,0);
      if (uVar2 == 1) {
        puVar3 = &uStack_5c;
      }
      else {
        puVar3 = (uint *)DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                                      (uint)((ulonglong)uVar2 * 4),"Resource/Temp TypeId Array",0);
      }
      (**(code **)(*param_2 + 0x2c))((void *)(param_2), puVar3,uVar2);
      puVar1 = puVar3;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        puStack_c = puVar3;
        FUN_00aea1b0((void *)((int)this + 0x30),&local_60,puVar3);
        pvVar6 = local_60;
        if (local_60 == *(void **)(*(int *)((int)this + 0x34) + *(int *)((int)this + 0x38) * 4)) {
          uStack_30 = *(undefined4 *)((int)unaff_ESI + 8);
          puStack_3c = (uint *)0x0;
          uStack_38 = 0;
          uStack_34 = 0;
          uStack_2c = 0;
          FUN_008e0250(&uStack_28,puVar3,(int *)&puStack_3c);
          FUN_008decb0((int *)&puStack_3c);
          FUN_008e0550((void *)((int)this + 0x30),&local_48,&uStack_28);
          pvVar6 = local_48;
          local_60 = local_48;
          uStack_5c = uStack_44;
          FUN_008decb0(aiStack_24);
        }
        iVar5 = iStack_4;
        for (piVar9 = *(int **)((int)pvVar6 + 4);
            ((piVar9 != *(int **)((int)pvVar6 + 8) && ((int *)*piVar9 != param_2)) &&
            (iStack_4 <= piVar9[1])); piVar9 = piVar9 + 2) {
        }
        if (piVar9 == *(int **)((int)pvVar6 + 8)) {
          piStack_58 = param_2;
          (**(code **)(*param_2 + 4))((void *)(param_2));
          piVar9 = *(int **)((int)pvVar6 + 8);
          iStack_54 = iVar5;
          if (piVar9 < *(int **)((int)pvVar6 + 0xc)) {
            *(int **)((int)pvVar6 + 8) = piVar9 + 2;
            if (piVar9 != (int *)0x0) {
              *piVar9 = (int)param_2;
              (**(code **)(*param_2 + 4))((void *)(param_2));
              piVar9[1] = iVar5;
            }
          }
          else {
            FUN_008e1070((void *)((int)pvVar6 + 4),piVar9,(int *)&piStack_58);
          }
          if (piStack_58 != (int *)0x0) {
            (**(code **)(*piStack_58 + 8))((void *)(piStack_58));
          }
        }
        else {
          piStack_50 = param_2;
          (**(code **)(*param_2 + 4))((void *)(param_2));
          iStack_4c = iVar5;
          piVar7 = *(int **)((int)pvVar6 + 8);
          if ((piVar9 == piVar7) && (piVar7 != *(int **)((int)pvVar6 + 0xc))) {
            *(int **)((int)pvVar6 + 8) = piVar7 + 2;
            if (piVar7 != (int *)0x0) {
              *piVar7 = (int)param_2;
              (**(code **)(*param_2 + 4))((void *)(param_2));
              piVar7[1] = iStack_4;
            }
          }
          else {
            FUN_008e1070((void *)((int)pvVar6 + 4),piVar9,(int *)&piStack_50);
          }
          if (piStack_50 != (int *)0x0) {
            (**(code **)(*piStack_50 + 8))((void *)(piStack_50));
          }
        }
        puVar3 = puStack_c + 1;
        this = unaff_ESI;
        puVar1 = puStack_8;
        puStack_c = puVar3;
      }
      puVar3 = (uint *)&stack0xffffff9c;
      if (puVar1 != puVar3) {
        uVar4 = FUN_00f47380((int)puVar1);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
    uVar2 = CONCAT31((int3)((uint)puVar3 >> 8),1);
  }
  return uVar2;
}
#undef local_60
#undef uStack_5c
#undef piStack_58
#undef iStack_54
#undef piStack_50
#undef iStack_4c
#undef local_48
#undef uStack_44
#undef local_40
#undef puStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef aiStack_24
#undef puStack_c
#undef puStack_8
#undef iStack_4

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

// FUN_008e1f10 @ 0x008e1f10 (SporeApp(V2).c:775184) [ci_lift, vcall_unknown_this]
void FUN_008e1f10_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01436ae8;
  FUN_008e1420((undefined4 *)param_1[0xb]);
  (**(code **)(*(int *)param_1[2] + 0xc))(param_1[0xb],0);
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x52));
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x46));
  FUN_008e0740(param_1 + 0x3d,param_1[0x3e],param_1[0x3f]);
  param_1[0x40] = 0;
  if (1 < (uint)param_1[0x3f]) {
    (**(code **)(*(int *)param_1[0x44] + 0xc))(param_1[0x3e],param_1[0x3f] * 4 + 4);
  }
  sym_1TraceHelper(param_1 + 0x35);
  FUN_008e06d0(param_1 + 0x2c,param_1[0x2d],param_1[0x2e]);
  param_1[0x2f] = 0;
  if (1 < (uint)param_1[0x2e]) {
    (**(code **)(*(int *)param_1[0x33] + 0xc))(param_1[0x2d],param_1[0x2e] * 4 + 4);
  }
  EA_Allocator_EASTLCoreAllocator_DoDestroyValues_055fc0((int *)param_1[0x27],(int *)param_1[0x28]);
  iVar1 = param_1[0x27];
  if (iVar1 != 0) {
    (**(code **)(*(int *)param_1[0x2a] + 0xc))(iVar1,(param_1[0x29] - iVar1 >> 3) * 8);
  }
  FUN_008de7f0(param_1 + 0x1e,param_1[0x1f],param_1[0x20]);
  param_1[0x21] = 0;
  if (1 < (uint)param_1[0x20]) {
    (**(code **)(*(int *)param_1[0x25] + 0xc))(param_1[0x1f],param_1[0x20] * 4 + 4);
  }
  FUN_00889380(param_1 + 0x15,param_1[0x16],param_1[0x17]);
  param_1[0x18] = 0;
  if (1 < (uint)param_1[0x17]) {
    (**(code **)(*(int *)param_1[0x1c] + 0xc))(param_1[0x16],param_1[0x17] * 4 + 4);
  }
  FUN_008e1200(param_1 + 0xc,param_1[0xd],param_1[0xe]);
  param_1[0xf] = 0;
  if (1 < (uint)param_1[0xe]) {
    (**(code **)(*(int *)param_1[0x13] + 0xc))(param_1[0xd],param_1[0xe] * 4 + 4);
  }
  sym_1_DoNukeSubtree_054e60(param_1 + 3,(undefined4 *)param_1[6]);
  *param_1 = &PTR_FUN_013effb8;
  return;
}

// FUN_008e20c0 @ 0x008e20c0 (SporeApp(V2).c:775232) [vcall_this]
undefined4 * FUN_008e20c0(void *this, int param_1)
{
  int iVar1;
  void *this_00;
  undefined4 *puVar2;
  
  *(undefined ***)this = &PTR_FUN_01436ae8;
  *(undefined1 *)((int)this + 4) = 0;
  if (param_1 == 0) {
    param_1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  }
  *(int *)((int)this + 8) = param_1;
  *(undefined1 *)((int)this + 0xc) = 0;
  iVar1 = (int)this + 0x10;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(int *)((int)this + 0x24) = param_1;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x14) = iVar1;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined1 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  this_00 = (void *)(**(code **)(**(int **)((int)this + 8) + 8))((void *)(*(int *)((int)this + 8)), 0x78,"Resource/Mgr/DBList",0);
  if (this_00 == (void *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_008de8e0(this_00,*(uint *)((int)this + 8));
  }
  *(undefined4 **)((int)this + 0x2c) = puVar2;
  *(undefined4 *)((int)this + 0x40) = 0x3f800000;
  *(undefined4 *)((int)this + 0x44) = 0x40000000;
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x38) = 1;
  *(undefined4 **)((int)this + 0x34) = &DAT_0154df28;
  *(undefined4 *)((int)this + 100) = 0x3f800000;
  *(undefined4 *)((int)this + 0x68) = 0x40000000;
  *(undefined4 *)((int)this + 0x70) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x5c) = 1;
  *(undefined4 **)((int)this + 0x58) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x88) = 0x3f800000;
  *(undefined4 *)((int)this + 0x8c) = 0x40000000;
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x80) = 1;
  *(undefined4 **)((int)this + 0x7c) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0x3f800000;
  *(undefined4 *)((int)this + 0xc4) = 0x40000000;
  *(undefined4 *)((int)this + 0xcc) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xb8) = 1;
  *(undefined4 **)((int)this + 0xb4) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 200) = 0;
  FUN_00925f30((void *)((int)this + 0xd4),*(undefined4 *)((int)this + 8),0x400,0x20);
  *(undefined4 *)((int)this + 0x104) = 0x3f800000;
  *(undefined4 *)((int)this + 0x108) = 0x40000000;
  *(void **)((int)this + 0x110) = (void *)((int)this + 0xd4);
  *(undefined4 *)((int)this + 0x114) = 0;
  *(undefined4 *)((int)this + 0xfc) = 1;
  *(undefined4 **)((int)this + 0xf8) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x100) = 0;
  *(undefined4 *)((int)this + 0x10c) = 0;
  sym_0Mutex((void *)((int)this + 0x118),(char *)0x0,'\x01');
  sym_0Mutex((void *)((int)this + 0x148),(char *)0x0,'\x01');
  return this;
}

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

// FUN_008e26e0 @ 0x008e26e0 (SporeApp(V2).c:775621)
undefined4 * FUN_008e26e0(void *this, short *param_1, int param_2, int param_3_)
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
    puVar4 = FUN_008e55d0(this_00,this,param_1,param_2);
    return puVar4;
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

// FUN_008e2810 @ 0x008e2810 (SporeApp(V2).c:775709) [code_label]
void * FUN_008e2810(int param_1)
{
  extern uint LAB_008e2847();
  ushort uVar1;
  void *pvVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  bool bVar6;
  
  pvVar2 = *(void **)(param_1 + 0x40);
  if (pvVar2 != (void *)0x0) {
    puVar3 = *(ushort **)((int)pvVar2 + 0x34);
    puVar5 = &DAT_013f8f4c;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_008e2847: ;
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_008e284c;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_008e2847;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_008e284c: ;
    if (iVar4 == 0) {
      pvVar2 = (void *)FUN_008e4480(pvVar2,(ushort *)L"body",0);
      return pvVar2;
    }
  }
  return pvVar2;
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

// FUN_008e2890 @ 0x008e2890 (SporeApp(V2).c:775764) [vcall_this]
void FUN_008e2890(int param_1)
{
  if ((*(int *)(param_1 + 0x38) != 0) && (*(int *)(param_1 + 0x40) != 0)) {
                    // WARNING: Could not recover jumptable at 0x008e28a4. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x40) + 0x2c))((void *)(*(int *)(param_1 + 0x40)));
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

// FUN_008e29e0 @ 0x008e29e0 (SporeApp(V2).c:775863)
uint FUN_008e29e0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x100);
  while( true ) {
    if (puVar1 == (undefined4 *)((int)this + 0x100)) {
      return (uint)puVar1 & 0xffffff00;
    }
    if ((param_1 == '\0') || (*(char *)(puVar1 + 3) != '\0')) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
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

// FUN_008e2c10 @ 0x008e2c10 (SporeApp(V2).c:776013)
undefined4 * FUN_008e2c10(void *this, wchar_t *param_1, undefined4 *param_2, int param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  undefined4 *this_00;
  undefined4 *puVar4;
  
  if (param_4 != '\0') {
    param_1 = FUN_008e25d0(this,param_1,-1);
  }
  if (param_1 == (wchar_t *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar1 = _wcsicmp(param_1,(wchar_t *)PTR_DAT_0154c5f8);
  if (iVar1 == 0) {
    if ((-1 < (*(int *)((int)this + 0x10) - *(int *)((int)this + 0x14)) + -0x48) ||
       (uVar2 = AllocateNewBlock((void *)((int)this + 8),0x48), (char)uVar2 != '\0')) {
      this_00 = *(undefined4 **)((int)this + 0x14);
      *(undefined4 **)((int)this + 0x14) = this_00 + 0x12;
      *(undefined4 **)((int)this + 0x18) = this_00 + 0x12;
      if (this_00 != (undefined4 *)0x0) {
        FUN_008e5370(this_00,this,9,param_1);
        *this_00 = &PTR_FUN_01436da8;
        goto LAB_008e2d85;
      }
    }
  }
  else {
    iVar1 = _wcsicmp(param_1,(wchar_t *)PTR_u_object_0154c5f4);
    if (iVar1 == 0) {
      pvVar3 = (void *)FUN_008e2540(0x44,(void *)((int)this + 8));
      if (pvVar3 != (void *)0x0) {
        this_00 = FUN_008e2b60(pvVar3,this,param_1);
        goto LAB_008e2d85;
      }
    }
    else {
      iVar1 = _wcsicmp(param_1,(wchar_t *)PTR_u_form_0154c5f0);
      if (iVar1 == 0) {
        pvVar3 = (void *)FUN_008e2540(0x48,(void *)((int)this + 8));
        if (pvVar3 != (void *)0x0) {
          this_00 = FUN_008e2990(pvVar3,this,param_1);
          goto LAB_008e2d85;
        }
      }
      else {
        iVar1 = _wcsicmp(param_1,(wchar_t *)PTR_u_input_0154c5ec);
        if ((((iVar1 == 0) ||
             (iVar1 = _wcsicmp(param_1,(wchar_t *)PTR_u_button_0154c5e8), iVar1 == 0)) ||
            (iVar1 = _wcsicmp(param_1,(wchar_t *)PTR_u_select_0154c5e4), iVar1 == 0)) ||
           (iVar1 = _wcsicmp(param_1,(wchar_t *)PTR_u_textarea_0154c5e0), iVar1 == 0)) {
          pvVar3 = (void *)FUN_008e2540(0x50,(void *)((int)this + 8));
          if (pvVar3 != (void *)0x0) {
            this_00 = FUN_008e2960(pvVar3,this,param_1);
            goto LAB_008e2d85;
          }
        }
        else {
          pvVar3 = (void *)FUN_008e2540(0x44,(void *)((int)this + 8));
          if (pvVar3 != (void *)0x0) {
            this_00 = FUN_008e4940(pvVar3,this,param_1);
LAB_008e2d85: ;
            if (this_00 != (undefined4 *)0x0) {
              for (; param_3 != 0; param_3 = param_3 + -1) {
                puVar4 = FUN_008e2650(this,(short *)*param_2,(short *)param_2[1],param_4);
                FUN_008e4380(this_00,(int)puVar4);
                param_2 = param_2 + 2;
              }
            }
            return this_00;
          }
        }
      }
    }
  }
  return (undefined4 *)0x0;
}

// FUN_008e2dd0 @ 0x008e2dd0 (SporeApp(V2).c:776096)
undefined4 * FUN_008e2dd0(void *this, short *param_1)
{
  int iVar1;
  undefined4 uVar2;
  void *pvVar3;
  
  *(undefined ***)this = &PTR_FUN_01436d94;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_01436ddc;
  FUN_00928cd0((void *)((int)this + 8),0,0xffffffff,(undefined1 *)0x0,(undefined *)0x0,0);
  *(undefined1 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  uVar2 = FUN_008fe480();
  *(undefined4 *)((int)this + 0x34) = uVar2;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  iVar1 = (int)this + 0x68;
  *(int *)((int)this + 0x60) = iVar1;
  *(int *)((int)this + 0x54) = iVar1;
  *(int *)((int)this + 0x50) = iVar1;
  *(int *)((int)this + 0x58) = (int)this + 0xa8;
  iVar1 = (int)this + 0xc0;
  *(int *)((int)this + 0xb8) = iVar1;
  *(int *)((int)this + 0xac) = iVar1;
  *(int *)((int)this + 0xa8) = iVar1;
  *(int *)((int)this + 0xb0) = (int)this + 0x100;
  iVar1 = (int)this + 0x100;
  *(int *)((int)this + 0x104) = iVar1;
  *(int *)iVar1 = iVar1;
  iVar1 = (int)this + 0x120;
  *(int *)((int)this + 0x118) = iVar1;
  *(int *)((int)this + 0x10c) = iVar1;
  *(int *)((int)this + 0x108) = iVar1;
  *(int *)((int)this + 0x110) = (int)this + 0x31c;
  FUN_00928b00((void *)((int)this + 8),0,0,0,0,0);
  if (param_1 != (short *)0x0) {
    pvVar3 = FUN_008e25d0(this,param_1,-1);
    *(void **)((int)this + 0x48) = pvVar3;
  }
  return this;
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

// FUN_008e3380 @ 0x008e3380 (SporeApp(V2).c:776390) [ci_lift, frame, regvars, vcall_this]
void FUN_008e3380_ghidra(void *this, int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x78);
  bool bVar1;
  int iVar2;
  wchar_t *_Str1;
  void *this_00;
  int *piVar3;
  undefined4 uVar4;
  wint_t *pwVar5;
  int *piVar6;
  int unaff_EBP;
#define local_74 GHIDRA_FVAR(undefined *, 0x74)
#define local_70 GHIDRA_FVAR(undefined *, 0x70)
#define local_6c GHIDRA_FVAR(undefined2 *, 0x6c)
#define auStack_68 GHIDRA_FARR(undefined1, [72], 0x68)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
  
  iVar2 = param_1[10];
  if (iVar2 == 6) {
    iVar2 = GetAttrValue(param_1,&DAT_013f36b0);
    if (iVar2 != 0) {
      *(int *)((int)this + 0x4c) = iVar2;
      return;
    }
  }
  else if (iVar2 == 7) {
    bVar1 = EA_XHTML_DOM_Element_HasResource((int)param_1);
    if ((!bVar1) &&
       ((_Str1 = (wchar_t *)GetAttrValue(param_1,&DAT_013f36bc), _Str1 == L"text/css" ||
        ((_Str1 != (wchar_t *)0x0 && (iVar2 = _wcsicmp(_Str1,L"text/css"), iVar2 == 0)))))) {
      local_74 = &_Src_01667bac;
      local_70 = &_Src_01667bac;
      local_6c = &DAT_01667bae;
      (**(code **)(*param_1 + 8))((void *)(param_1), &local_74);
      this_00 = (void *)DoAllocateBuckets_e68c90(0x70,"XHTML/Page/Style/Stylesheet",0);
      if (this_00 == (void *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        iVar2 = *(int *)((int)this + 0x4c);
        if (iVar2 == 0) {
          iVar2 = *(int *)((int)this + 0x48);
        }
        piVar3 = FUN_008f9db0(this_00,iVar2);
      }
      FUN_008f3900(auStack_68,piVar3 + 2,unaff_EBP,local_74);
      uStack_20 = *(undefined4 *)((int)this + 0x44);
      uVar4 = FUN_008f9220(auStack_68,piVar3);
      if ((char)uVar4 == '\0') {
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 8))((void *)(piVar3), 1);
        }
        piVar3 = (int *)0x0;
      }
      FUN_008e42e0(param_1,piVar3);
      FUN_008e2ed0((int)auStack_68);
      if ((2 < (int)((int)local_70 - unaff_EBP & 0xfffffffeU)) && (unaff_EBP != 0)) {
        FUN_00f47380(unaff_EBP);
        return;
      }
    }
  }
  else if (iVar2 == 8) {
    pwVar5 = (wint_t *)GetAttrValue(param_1,&DAT_013f36b0);
    bVar1 = EA_XHTML_DOM_Element_HasResource((int)param_1);
    if ((!bVar1) &&
       (((bVar1 = FUN_008e2580(param_1), bVar1 || (bVar1 = FUN_008e2580(param_1), bVar1)) &&
        (FUN_008e42e0(param_1,(int *)0x0), pwVar5 != (wint_t *)0x0)))) {
      FUN_008e3100(this,pwVar5,0,param_1[0xb],1,param_2);
    }
  }
  else if (iVar2 == 9) {
    pwVar5 = (wint_t *)GetAttrValue(param_1,(ushort *)&DAT_01436bf8);
    bVar1 = EA_XHTML_DOM_Element_HasResource((int)param_1);
    if ((!bVar1) && (FUN_008e42e0(param_1,(int *)0x0), pwVar5 != (wint_t *)0x0)) {
      FUN_008e3100(this,pwVar5,1,param_1[0xb],0,param_2);
      return;
    }
  }
  else {
    if (param_1[6] == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(param_1[6] + -4);
    }
    while( true ) {
      if (param_1 == (int *)0xffffffe8) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = param_1 + 5;
      }
      if (piVar3 == piVar6) break;
      iVar2 = Type_0b52a0((int)piVar3);
      if (iVar2 == 1) {
        FUN_008e3380(this,piVar3,param_2);
      }
      if (piVar3[1] == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(piVar3[1] + -4);
      }
    }
  }
  return;
}
#undef local_74
#undef local_70
#undef local_6c
#undef auStack_68
#undef uStack_20

// FUN_008e3600 @ 0x008e3600 (SporeApp(V2).c:776502)
void FUN_008e3600(void *this, undefined4 param_1)
{
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    FUN_008e3380(this,*(int **)((int)this + 0x40),param_1);
  }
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

// EA_XHTML_DOM_Document_GetStylesheets @ 0x008e3660 (SporeApp(V2).c:776539) [ci_lift, code_label, regvars, stackref, vcall_this]
void EA_XHTML_DOM_Document_GetStylesheets_ghidra(void *this, void *param_1)
{
  extern uint LAB_008e37a9();
  undefined4 stack0x00000000;
  int *piVar1;
  int *piVar2;
  wchar_t *pwVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  
  if (*(int *)((int)param_1 + 0x28) == 7) {
    piVar2 = (int *)EA_XHTML_DOM_Element_GetResource((int)param_1);
    if ((piVar2 != (int *)0x0) &&
       (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x23faacf), piVar2 != (int *)0x0)) {
      (**(code **)*piVar2)((void *)(piVar2));
      piVar1 = *(int **)((int)this + 0x54);
      if (piVar1 < *(int **)((int)this + 0x58)) {
        *(int **)((int)this + 0x54) = piVar1 + 1;
        if (piVar1 != (int *)0x0) {
          *piVar1 = (int)piVar2;
          (**(code **)*piVar2)((void *)(piVar2));
        }
      }
      else {
        sym_1_DoInsertValue_0ba280((void *)((int)this + 0x50),piVar1,(int *)&stack0x00000000);
      }
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
        return;
      }
    }
  }
  else if (*(int *)((int)param_1 + 0x28) == 8) {
    pwVar3 = (wchar_t *)GetAttrValue(param_1,&DAT_013f36a8);
    if ((((pwVar3 == L"stylesheet") ||
         (((pwVar3 != (wchar_t *)0x0 && (iVar4 = _wcsicmp(pwVar3,L"stylesheet"), iVar4 == 0)) ||
          (pwVar3 = (wchar_t *)GetAttrValue(param_1,&DAT_013f36bc), pwVar3 == L"text/css")))) ||
        ((pwVar3 != (wchar_t *)0x0 && (iVar4 = _wcsicmp(pwVar3,L"text/css"), iVar4 == 0)))) &&
       ((piVar2 = (int *)EA_XHTML_DOM_Element_GetResource((int)param_1), piVar2 != (int *)0x0 &&
        (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x23faacf), piVar2 != (int *)0x0)))) {
      (**(code **)*piVar2)((void *)(piVar2));
      sym_1_push_back_0ba7c0((void *)((int)this + 0x50),(int *)&stack0x00000000);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  else {
    if (*(int *)((int)param_1 + 0x18) == 0) goto LAB_008e37a9;
    pvVar6 = (void *)(*(int *)((int)param_1 + 0x18) + -4);
    while( true ) {
      if (param_1 == (void *)0xffffffe8) {
        pvVar5 = (void *)0x0;
      }
      else {
        pvVar5 = (void *)((int)param_1 + 0x14);
      }
      if (pvVar6 == pvVar5) break;
      iVar4 = Type_0b52a0((int)pvVar6);
      if (iVar4 == 1) {
        EA_XHTML_DOM_Document_GetStylesheets(this,pvVar6);
      }
      if (*(int *)((int)pvVar6 + 4) == 0) {
LAB_008e37a9: ;
        pvVar6 = (void *)0x0;
      }
      else {
        pvVar6 = (void *)(*(int *)((int)pvVar6 + 4) + -4);
      }
    }
  }
  return;
}

// FUN_008e37e0 @ 0x008e37e0 (SporeApp(V2).c:776615)
int FUN_008e37e0(void *param_1)
{
  void *pvVar1;
  
  if (*(char *)((int)param_1 + 0x2c) != '\0') {
    FUN_00e25bd0((void *)((int)param_1 + 0x50),*(int **)((int)param_1 + 0x50),
                 *(int **)((int)param_1 + 0x54));
    FUN_008e2f30((void *)((int)param_1 + 0x50),*(int **)((int)param_1 + 0x54),
                 *(int **)((int)param_1 + 0xa8),*(int **)((int)param_1 + 0xac));
    if (*(void **)((int)param_1 + 0x40) != (void *)0x0) {
      pvVar1 = (void *)FUN_008e4480(*(void **)((int)param_1 + 0x40),(ushort *)L"head",0);
      if (pvVar1 != (void *)0x0) {
        EA_XHTML_DOM_Document_GetStylesheets(param_1,pvVar1);
      }
    }
    *(undefined1 *)((int)param_1 + 0x2c) = 0;
  }
  return (int)param_1 + 0x50;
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

// FUN_008e3b90 @ 0x008e3b90 (SporeApp(V2).c:776845) [code_label, regvars, reloc_const_scaled]
uint FUN_008e3b90(wchar_t *param_1, int *param_2)
{
  extern uint LAB_008e3c06();
  uint in_EAX;
  uint uVar1;
  uint uVar2;
  wint_t *pwVar3;
  short *psVar4;
  int iVar6;
  undefined4 uVar7;
  wchar_t *_Str1;
  short *psVar5;
  
  if (param_1 == (wchar_t *)0x0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = FUN_008e38b0((wint_t *)param_1);
  if (uVar1 != 0) {
    uVar2 = _wcsnicmp(param_1,L"file:",5);
    if (uVar2 != 0) return uVar2 & 0xffffff00;
    param_1 = (wchar_t *)(uVar1 + 2);
  }
  if ((*param_1 == L'/') && (param_1[1] == L'/')) {
    _Str1 = param_1 + 2;
    param_1 = (wchar_t *)FUN_008e3900((wint_t *)_Str1);
    uVar2 = (int)param_1 - (int)_Str1 >> 1;
    if (uVar2 != 0) {
      if (uVar2 == 9) {
        uVar2 = _wcsnicmp(_Str1,L"localhost",9);
        if (uVar2 == 0) goto LAB_008e3c06;
      }
      return uVar2 & 0xffffff00;
    }
  }
LAB_008e3c06: ;
  pwVar3 = FUN_008e3960((wint_t *)param_1);
  if (*param_1 == L'/') {
    psVar4 = (short *)&_Source_013fa030;
    do {
      psVar5 = psVar4;
      psVar4 = psVar5 + 1;
    } while (*psVar4 != 0);
    FUN_00678ee0(param_2,&_Source_013fa030,
                 (int *)(&_Source_013fa030 + ((int)(psVar5 + -(int)(((uint)GIMG(0x13fa030) - 0x2u) / 2u)) >> 1) * 2));
    param_1 = param_1 + 1;
  }
  else if ((undefined2 *)*param_2 != (undefined2 *)param_2[1]) {
    *(undefined2 *)*param_2 = 0;
    param_2[1] = *param_2;
  }
  iVar6 = iswctype(*param_1,0x103);
  if ((iVar6 != 0) && (param_1[1] == L'|')) {
    FUN_00678ee0(param_2,param_1,(int *)pwVar3);
    *(undefined2 *)(*param_2 + 2) = 0x3a;
    uVar7 = EA_IO_Path_Canonicalize(param_2);
    return CONCAT31((int3)((uint)uVar7 >> 8),1);
  }
  FUN_00672750(param_2,(int *)param_1,(int *)pwVar3);
  uVar7 = EA_IO_Path_Canonicalize(param_2);
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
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

// FUN_008e3fa0 @ 0x008e3fa0 (SporeApp(V2).c:777093) [ci_lift, code_label]
int * FUN_008e3fa0_ghidra(int *param_1, wint_t *param_2, wint_t *param_3)
{
  extern uint LAB_008e41a4();
  wint_t wVar1;
  uint uVar2;
  wint_t *pwVar3;
  wint_t *pwVar4;
  undefined4 uVar5;
  wint_t *pwVar6;
  int iVar7;
  uint uVar8;
  
  if ((undefined2 *)*param_1 != (undefined2 *)param_1[1]) {
    *(undefined2 *)*param_1 = 0;
    param_1[1] = *param_1;
  }
  if (*param_3 == 0) {
    wVar1 = *param_2;
    pwVar6 = param_2;
    while (wVar1 != 0) {
      pwVar6 = pwVar6 + 1;
      wVar1 = *pwVar6;
    }
    FUN_00678ee0(param_1,param_2,(int *)(param_2 + ((int)pwVar6 - (int)param_2 >> 1)));
    return param_1;
  }
  if (*param_3 == 0x23) {
    wVar1 = *param_2;
    pwVar6 = param_2;
    while (wVar1 != 0) {
      pwVar6 = pwVar6 + 1;
      wVar1 = *pwVar6;
    }
    FUN_00678ee0(param_1,param_2,(int *)(param_2 + ((int)pwVar6 - (int)param_2 >> 1)));
    uVar8 = 0xffffffff;
    uVar2 = FUN_008364c0(param_1,0x23,0);
    FUN_008e3a70(param_1,uVar2,uVar8);
    wVar1 = *param_3;
    pwVar6 = param_3;
    while (wVar1 != 0) {
      pwVar6 = pwVar6 + 1;
      wVar1 = *pwVar6;
    }
    FUN_00672750(param_1,(int *)param_3,(int *)(param_3 + ((int)pwVar6 - (int)param_3 >> 1)));
    return param_1;
  }
  uVar2 = FUN_008e38b0(param_3);
  if (uVar2 != 0) {
    FUN_00678ff0(param_1,(short *)param_3);
    return param_1;
  }
  uVar2 = FUN_008e38b0(param_2);
  pwVar6 = param_2;
  if (uVar2 != 0) {
    pwVar6 = (wint_t *)(uVar2 + 2);
    FUN_00672750(param_1,(int *)param_2,(int *)pwVar6);
  }
  if ((*param_3 != 0x2f) || (param_3[1] != 0x2f)) {
    pwVar3 = pwVar6;
    if ((*pwVar6 == 0x2f) && (pwVar6[1] == 0x2f)) {
      pwVar3 = FUN_008e3900(pwVar6 + 2);
      FUN_00672750(param_1,(int *)pwVar6,(int *)pwVar3);
    }
    if (*param_3 != 0x2f) {
      pwVar6 = FUN_008e3960(pwVar3);
      pwVar4 = FUN_008e3960(param_3);
      iVar7 = param_1[1] - *param_1 >> 1;
      FUN_00672750(param_1,(int *)pwVar3,(int *)pwVar6);
      if (param_3 < pwVar4) {
        FUN_008e3a10(iVar7);
        pwVar6 = param_3 + 2;
        pwVar3 = param_3 + 1;
        do {
          if (*param_3 != 0x2e) goto LAB_008e41a4;
          if (*pwVar3 == 0x2f) {
            param_3 = param_3 + 2;
            pwVar3 = pwVar3 + 2;
            pwVar6 = pwVar6 + 2;
            continue;
          }
          if (pwVar3 == pwVar4) {
LAB_008e41af: ;
            param_3 = param_3 + 1;
            pwVar3 = pwVar3 + 1;
            pwVar6 = pwVar6 + 1;
          }
          else {
            if (*pwVar3 != 0x2e) {
LAB_008e41a4: ;
              FUN_008e3f10(param_1,*param_3);
              goto LAB_008e41af;
            }
            if (*pwVar6 == 0x2f) {
              param_3 = param_3 + 3;
              pwVar3 = pwVar3 + 3;
              pwVar6 = pwVar6 + 3;
              uVar5 = FUN_008e3a10(iVar7);
              if ((char)uVar5 == '\0') {
                FUN_005d6fc0(param_1,(int *)&DAT_01409f64);
              }
            }
            else {
              if (pwVar6 != pwVar4) goto LAB_008e41a4;
              param_3 = param_3 + 2;
              pwVar3 = pwVar3 + 2;
              pwVar6 = pwVar6 + 2;
              uVar5 = FUN_008e3a10(iVar7);
              if ((char)uVar5 == '\0') {
                FUN_005d6fc0(param_1,(int *)&DAT_01436ea8);
              }
            }
          }
        } while (param_3 < pwVar4);
      }
      else if (*param_3 != 0x3b) {
        if (*pwVar6 == 0x3b) {
          iVar7 = iswctype(0x3b,0x157);
          for (; ((iVar7 != 0 && (wVar1 = *pwVar6, wVar1 != 0x3f)) && (wVar1 != 0x23));
              pwVar6 = pwVar6 + 1) {
            FUN_008e3f10(param_1,wVar1);
            iVar7 = iswctype(pwVar6[1],0x157);
          }
        }
        if (*param_3 != 0x3f) {
          if (*pwVar6 == 0x3f) {
            iVar7 = iswctype(0x3f,0x157);
            for (; (iVar7 != 0 && (*pwVar6 != 0x23)); pwVar6 = pwVar6 + 1) {
              FUN_008e3f10(param_1,*pwVar6);
              iVar7 = iswctype(pwVar6[1],0x157);
            }
          }
          if (*param_3 != 0x23) {
            if (*pwVar6 == 0x23) {
              iVar7 = iswctype(0x23,0x157);
              while (iVar7 != 0) {
                FUN_008e3f10(param_1,*pwVar6);
                pwVar3 = pwVar6 + 1;
                pwVar6 = pwVar6 + 1;
                iVar7 = iswctype(*pwVar3,0x157);
              }
            }
            return param_1;
          }
        }
      }
    }
  }
  FUN_005d6fc0(param_1,(int *)param_3);
  return param_1;
}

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

// FUN_008e4310 @ 0x008e4310 (SporeApp(V2).c:777279) [vcall_this]
void FUN_008e4310(void *this, undefined4 param_1, int param_2)
{
  int iVar1;
  
  if (param_2 == 1) {
    if (*(int *)((int)this + 0x14) != 0) {
                    // WARNING: Could not recover jumptable at 0x008e432d. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(**(int **)((int)this + 0x14) + 0x24))((void *)(*(int *)((int)this + 0x14)));
      return;
    }
    iVar1 = *(int *)((int)this + 0x10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x3c) != 0)) {
      (**(code **)(**(int **)(iVar1 + 0x3c) + 0x10))((void *)(*(int *)(iVar1 + 0x3c)), param_1);
    }
  }
  return;
}

// EA_XHTML_DOM_Element_AppendChild @ 0x008e4350 (SporeApp(V2).c:777301)
void EA_XHTML_DOM_Element_AppendChild(void *this, int param_1)
{
  int *piVar1;
  
  *(undefined1 *)(*(int *)((int)this + 0x10) + 0x2c) = 1;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((int)this + 0x1c);
  piVar1 = (int *)(param_1 + 4);
  *piVar1 = (int)this + 0x18;
  *(int **)((int)this + 0x1c) = piVar1;
  **(undefined4 **)(param_1 + 8) = piVar1;
  *(void **)(param_1 + 0x14) = this;
  return;
}

// FUN_008e4380 @ 0x008e4380 (SporeApp(V2).c:777318) [vcall_this]
int FUN_008e4380(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  
  *(undefined1 *)(*(int *)((int)this + 0x10) + 0x2c) = 1;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((int)this + 0x24);
  piVar1 = (int *)(param_1 + 4);
  *piVar1 = (int)this + 0x20;
  *(int **)((int)this + 0x24) = piVar1;
  **(undefined4 **)(param_1 + 8) = piVar1;
  iVar2 = _wcsicmp(*(wchar_t **)(param_1 + 0x18),L"id");
  if (iVar2 == 0) {
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x1c);
  }
  else {
    iVar2 = _wcsicmp(*(wchar_t **)(param_1 + 0x18),L"class");
    if (iVar2 == 0) {
      *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x1c);
    }
  }
  (**(code **)(*(int *)this + 0x30))
            ((void *)(this), *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  return param_1;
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

// FUN_008e4480 @ 0x008e4480 (SporeApp(V2).c:777387) [code_label]
uint FUN_008e4480(void *this, ushort *param_1, int param_2)
{
  extern uint LAB_008e44f6();
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  bool bVar7;
  
  if (*(int *)((int)this + 0x18) == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(int *)((int)this + 0x18) - 4;
  }
  if (param_2 != 0) {
    if (*(int *)(param_2 + 4) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(param_2 + 4) - 4;
    }
  }
  do {
    if (this == (void *)0xffffffe8) {
      uVar3 = 0;
    }
    else {
      uVar3 = (int)this + 0x14;
    }
    if (uVar2 == uVar3) {
      return 0;
    }
    iVar4 = Type_0b52a0(uVar2);
    if (iVar4 == 1) {
      puVar6 = *(ushort **)(uVar2 + 0x34);
      puVar5 = param_1;
      do {
        uVar1 = *puVar5;
        bVar7 = uVar1 < *puVar6;
        if (uVar1 != *puVar6) {
LAB_008e44f6: ;
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_008e44fb;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar5[1];
        bVar7 = uVar1 < puVar6[1];
        if (uVar1 != puVar6[1]) goto LAB_008e44f6;
        puVar5 = puVar5 + 2;
        puVar6 = puVar6 + 2;
      } while (uVar1 != 0);
      iVar4 = 0;
LAB_008e44fb: ;
      if (iVar4 == 0) {
        uVar2 = FUN_008e52f0(uVar2);
        return uVar2;
      }
    }
    if (*(int *)(uVar2 + 4) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(int *)(uVar2 + 4) - 4;
    }
  } while( true );
}

// EA_XHTML_DOM_Element_GetAttr @ 0x008e4530 (SporeApp(V2).c:777459) [code_label]
int EA_XHTML_DOM_Element_GetAttr(void *this, ushort *param_1)
{
  extern uint LAB_008e4586();
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  bool bVar6;
  
  if (*(int *)((int)this + 0x20) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)((int)this + 0x20) + -4;
  }
  do {
    if (this == (void *)0xffffffe0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (int)this + 0x1c;
    }
    if (iVar2 == iVar4) {
      return 0;
    }
    puVar5 = *(ushort **)(iVar2 + 0x18);
    puVar3 = param_1;
    do {
      uVar1 = *puVar3;
      bVar6 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_008e4586: ;
        iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_008e458b;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar6 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_008e4586;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_008e458b: ;
    if (iVar4 == 0) {
      return iVar2;
    }
    if (*(int *)(iVar2 + 4) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 4) + -4;
    }
  } while( true );
}

// GetAttrValue @ 0x008e45b0 (SporeApp(V2).c:777518)
undefined4 GetAttrValue(void *this, ushort *param_1)
{
  int iVar1;
  
  iVar1 = EA_XHTML_DOM_Element_GetAttr(this,param_1);
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + 0x1c);
  }
  return 0;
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

// FUN_008e4b10 @ 0x008e4b10 (SporeApp(V2).c:777726)
undefined4 FUN_008e4b10(void *this, int *param_1)
{
  int iVar1;
  wint_t *pwVar2;
  int *piVar3;
  wint_t *pwVar4;
  
  pwVar2 = (wint_t *)GetAttrValue(this,(ushort *)PTR_u_action_0154c6ec);
  if ((pwVar2 != (wint_t *)0x0) && (iVar1 = *(int *)((int)this + 0x10), iVar1 != 0)) {
    pwVar4 = *(wint_t **)(iVar1 + 0x4c);
    if (pwVar4 == (wint_t *)0x0) {
      pwVar4 = *(wint_t **)(iVar1 + 0x48);
    }
    piVar3 = FUN_008e3fa0(param_1,pwVar4,pwVar2);
    return CONCAT31((int3)((uint)piVar3 >> 8),1);
  }
  return (uint)pwVar2 & 0xffffff00;
}

// SetControl @ 0x008e4b60 (SporeApp(V2).c:777748) [ci_lift, unknown_ret, vcall_this]
undefined4 SetControl_ghidra(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x44);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x44) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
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

// EA_XHTML_DOM_Form_GatherControlValues @ 0x008e4c00 (SporeApp(V2).c:777795) [vcall_this]
void EA_XHTML_DOM_Form_GatherControlValues(void *this, int *param_1, wchar_t *param_2, undefined4 param_3)
{
  char cVar1;
  wchar_t *_Str1;
  wchar_t *_Str2;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = *(int **)(*(int *)((int)this + 0x10) + 0x38);
  cVar1 = (**(code **)(*param_1 + 0x18))((void *)(param_1));
  if ((cVar1 != '\0') && (param_1[10] == 0x17)) {
    _Str1 = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_DAT_0154c6fc);
    _Str2 = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_DAT_0154c6f8);
    iVar2 = _wcsicmp(_Str1,(wchar_t *)PTR_u_radio_0154c718);
    if ((iVar2 == 0) && (iVar2 = _wcsicmp(param_2,_Str2), iVar2 == 0)) {
      (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), param_1,param_3);
    }
  }
  if (param_1[6] == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(param_1[6] + -4);
  }
  while( true ) {
    if (param_1 == (int *)0xffffffe8) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = param_1 + 5;
    }
    if (piVar3 == piVar4) break;
    iVar2 = Type_0b52a0((int)piVar3);
    if (iVar2 == 1) {
      EA_XHTML_DOM_Form_GatherControlValues(this,piVar3,param_2,param_3);
    }
    if (piVar3[1] == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(piVar3[1] + -4);
    }
  }
  return;
}

// FUN_008e4ce0 @ 0x008e4ce0 (SporeApp(V2).c:777845) [code_label, frame, vcall_this]
void FUN_008e4ce0(void *this, int *param_1, undefined *param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_008e4e45();
  extern uint LAB_008e4e74();
  char cVar1;
  int iVar2;
  wchar_t *_Str1;
  undefined *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  cVar1 = (**(code **)(*param_1 + 0x18))((void *)(param_1));
  if ((cVar1 == '\0') ||
     (iVar2 = EA_XHTML_DOM_Element_GetAttr(param_1,(ushort *)PTR_u_disabled_0154c6f4), iVar2 != 0))
  goto LAB_008e4e93;
  piVar5 = *(int **)(param_1[4] + 0x38);
  iVar2 = param_1[10];
  puStack_10 = &_Src_01667bac;
  puStack_c = &_Src_01667bac;
  puStack_8 = &DAT_01667bae;
  uVar6 = param_3;
  if (iVar2 == 0x17) {
    _Str1 = (wchar_t *)GetAttrValue(param_1,(ushort *)PTR_DAT_0154c6fc);
    if ((_Str1 == (wchar_t *)0x0) ||
       (((iVar2 = _wcsicmp(_Str1,L"text"), iVar2 == 0 ||
         (iVar2 = _wcsicmp(_Str1,L"password"), iVar2 == 0)) ||
        (iVar2 = _wcsicmp(_Str1,L"hidden"), iVar2 == 0)))) goto LAB_008e4e45;
    iVar2 = _wcsicmp(_Str1,L"checkbox");
    if ((iVar2 == 0) || (iVar2 = _wcsicmp(_Str1,L"radio"), iVar2 == 0)) {
      (**(code **)(*piVar5 + 0x18))((void *)(piVar5), param_1,&puStack_10);
      if (puStack_10 == puStack_c) goto LAB_008e4e74;
      goto LAB_008e4e5e;
    }
    iVar2 = _wcsicmp(_Str1,L"submit");
    if (iVar2 == 0) {
      puVar3 = (undefined *)GetAttrValue(param_1,(ushort *)PTR_u_value_0154c700);
      iVar2 = GetAttrValue(param_1,(ushort *)PTR_DAT_0154c6f8);
      if (((puVar3 == (undefined *)0x0) || (iVar2 == 0)) || (param_1 != *(int **)((int)this + 0x44))
         ) goto LAB_008e4e74;
      goto LAB_008e4e6c;
    }
    iVar2 = _wcsicmp(_Str1,L"file");
    if (iVar2 != 0) {
      _wcsicmp(_Str1,L"image");
    }
  }
  else {
    if ((iVar2 != 0x18) && (iVar2 != 0x1a)) goto LAB_008e4e74;
LAB_008e4e45: ;
    (**(code **)(*piVar5 + 0x18))((void *)(piVar5), param_1,&puStack_10);
LAB_008e4e5e: ;
    puVar3 = puStack_10;
    iVar2 = GetAttrValue(param_1,(ushort *)PTR_DAT_0154c6f8);
LAB_008e4e6c: ;
    (*(code *)param_2)(iVar2,puVar3,uVar6);
  }
LAB_008e4e74: ;
  if ((2 < (int)((int)puStack_8 - (int)puStack_10 & 0xfffffffeU)) &&
     (puStack_10 != (undefined *)0x0)) {
    FUN_00f47380((int)puStack_10);
  }
LAB_008e4e93: ;
  if (param_1[6] == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)(param_1[6] + -4);
  }
  while( true ) {
    if (param_1 == (int *)0xffffffe8) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = param_1 + 5;
    }
    if (piVar5 == piVar4) break;
    iVar2 = Type_0b52a0((int)piVar5);
    if (iVar2 == 1) {
      FUN_008e4ce0(this,piVar5,param_2,param_3,param_4);
    }
    if (piVar5[1] == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(piVar5[1] + -4);
    }
  }
  return;
}
#undef puStack_10
#undef puStack_c
#undef puStack_8

// FUN_008e4f00 @ 0x008e4f00 (SporeApp(V2).c:777941)
void FUN_008e4f00(void *this, undefined *param_1, undefined4 param_2)
{
  FUN_008e4ce0(this,this,param_1,param_2,0);
  return;
}

// FUN_008e4f20 @ 0x008e4f20 (SporeApp(V2).c:777950) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_008e4f20_ghidra(void *this, int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x10);
  int *this_00;
  void *this_01;
  char cVar1;
  undefined2 *puVar2;
  wchar_t *_Str1;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  code *pcVar7;
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  this_00 = param_1;
  piVar4 = *(int **)(*(int *)((int)this + 0x10) + 0x38);
  cVar1 = (**(code **)(*param_1 + 0x18))((void *)(param_1));
  if (cVar1 != '\0') {
    iVar6 = this_00[10];
    if (iVar6 == 0x17) {
      _Str1 = (wchar_t *)GetAttrValue(this_00,(ushort *)PTR_DAT_0154c6fc);
      puVar2 = (undefined2 *)GetAttrValue(this_00,(ushort *)PTR_u_value_0154c700);
      iVar6 = _wcsicmp(_Str1,(wchar_t *)PTR_u_checkbox_0154c714);
      if (iVar6 == 0) {
        iVar6 = GetAttrValue(this_00,(ushort *)PTR_u_checked_0154c704);
        pcVar7 = *(code **)(*piVar4 + 0x1c);
        puVar2 = (undefined2 *)(-(uint)(iVar6 != 0) & (uint)puVar2);
      }
      else {
        iVar6 = _wcsicmp(_Str1,(wchar_t *)PTR_u_radio_0154c718);
        if (iVar6 == 0) {
          piVar4 = (int *)GetAttrValue(this_00,(ushort *)PTR_DAT_0154c6f8);
          param_1 = piVar4;
          iVar6 = GetAttrValue(this_00,(ushort *)PTR_u_checked_0154c704);
          this_01 = param_2;
          if (((piVar4 != (int *)0x0) && (puVar2 != (undefined2 *)0x0)) &&
             ((FUN_008fbbf0(param_2,&puStack_10,&param_1),
              puStack_10 ==
              *(undefined **)(*(int *)((int)this_01 + 4) + *(int *)((int)this_01 + 8) * 4) ||
              (iVar6 != 0)))) {
            puVar3 = (undefined4 *)FUN_008fc610(this_01,(int *)&param_1);
            *puVar3 = puVar2;
          }
          goto LAB_008e50cd;
        }
        if (puVar2 == (undefined2 *)0x0) {
          puVar2 = &DAT_013ec468;
        }
        pcVar7 = *(code **)(*piVar4 + 0x1c);
      }
      (*pcVar7)(this_00,puVar2);
    }
    else if (iVar6 == 0x18) {
      puVar2 = (undefined2 *)GetAttrValue(this_00,(ushort *)PTR_u_value_0154c700);
      if (puVar2 == (undefined2 *)0x0) {
        puVar2 = &DAT_013ec468;
      }
      (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), this_00,puVar2);
    }
    else if (iVar6 == 0x1a) {
      puStack_10 = &_Src_01667bac;
      puStack_c = &_Src_01667bac;
      puStack_8 = &DAT_01667bae;
      (**(code **)(*this_00 + 8))((void *)(this_00), &puStack_10);
      (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), this_00,this);
      if ((2 < (int)((int)puStack_8 - (int)puStack_10 & 0xfffffffeU)) &&
         (puStack_10 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_10);
      }
    }
  }
LAB_008e50cd: ;
  if (this_00[6] == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(this_00[6] + -4);
  }
  while( true ) {
    if (this_00 == (int *)0xffffffe8) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = this_00 + 5;
    }
    if (piVar4 == piVar5) break;
    iVar6 = Type_0b52a0((int)piVar4);
    if (iVar6 == 1) {
      FUN_008e4f20(this,piVar4,param_2);
    }
    if (piVar4[1] == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(piVar4[1] + -4);
    }
  }
  return;
}
#undef puStack_10
#undef puStack_c
#undef puStack_8

// FUN_008e5130 @ 0x008e5130 (SporeApp(V2).c:778055) [frame]
void FUN_008e5130(void *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
#define local_20 GHIDRA_FARR(undefined1, [4], 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_10 = 0x3f800000;
  local_c = 0x40000000;
  local_18 = 1;
  local_1c = &DAT_0154df28;
  local_14 = 0;
  local_8 = 0;
  FUN_008e4f20(param_1,param_1,local_20);
  puVar3 = (undefined4 *)*local_1c;
  piVar4 = local_1c;
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = local_1c + 1;
    iVar2 = local_1c[1];
    while (iVar2 == 0) {
      piVar4 = piVar4 + 1;
      iVar2 = *piVar4;
    }
    puVar3 = (undefined4 *)*piVar4;
  }
  if (puVar3 != (undefined4 *)local_1c[local_18]) {
    do {
      EA_XHTML_DOM_Form_GatherControlValues(param_1,param_1,(wchar_t *)*puVar3,puVar3[1]);
      puVar3 = (undefined4 *)puVar3[2];
      while (puVar3 == (undefined4 *)0x0) {
        piVar1 = piVar4 + 1;
        piVar4 = piVar4 + 1;
        puVar3 = (undefined4 *)*piVar1;
      }
    } while (puVar3 != (undefined4 *)local_1c[local_18]);
  }
  FUN_00693230((int)local_1c,local_18);
  local_14 = 0;
  if (1 < local_18) {
    FUN_00f47380((int)local_1c);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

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

// FUN_008e52e0 @ 0x008e52e0 (SporeApp(V2).c:778133)
void FUN_008e52e0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01436fd0;
  return;
}

// FUN_008e52f0 @ 0x008e52f0 (SporeApp(V2).c:778142)
uint FUN_008e52f0(uint param_1)
{
  return ~-(uint)(*(int *)(param_1 + 0xc) != 1) & param_1;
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

// FUN_008e5580 @ 0x008e5580 (SporeApp(V2).c:778293) [frame, reloc_const]
undefined2 FUN_008e5580(undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_008e5480(&local_8,((int)GIMG(0x154c740)),((int)GIMG(0x154cf28)),&param_1);
  if (local_8 + 8 == local_4) {
    return *(undefined2 *)(local_8 + 4);
  }
  return 0;
}
#undef local_8
#undef local_4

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

// FUN_008e59a0 @ 0x008e59a0 (SporeApp(V2).c:778494)
void FUN_008e59a0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  short *psVar1;
  int iVar2;
  undefined4 *puVar3;
  short *psVar4;
  
  if ((*(int *)((int)this + 0x21c) != 0) &&
     (*(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 1 != 0)) {
    psVar1 = *(short **)((int)this + 8);
    iVar2 = *(int *)((int)this + 0xc) - (int)psVar1 >> 1;
    if (param_1 != '\0') {
      if (iVar2 != 0) {
        psVar4 = psVar1 + iVar2 + -1;
        do {
          if (*psVar4 != 0x20) break;
          iVar2 = iVar2 + -1;
          psVar4 = psVar4 + -1;
        } while (iVar2 != 0);
      }
      psVar1[iVar2] = 0;
    }
    if (iVar2 != 0) {
      puVar3 = FUN_008e26e0(*(void **)((int)this + 4),psVar1,iVar2,'\x01');
      EA_XHTML_DOM_Element_AppendChild(*(void **)((int)this + 0x21c),(int)puVar3);
    }
    if (*(undefined2 **)((int)this + 8) != *(undefined2 **)((int)this + 0xc)) {
      **(undefined2 **)((int)this + 8) = 0;
      *(undefined4 *)((int)this + 0xc) = *(undefined4 *)((int)this + 8);
    }
  }
  return;
}

// FUN_008e5c50 @ 0x008e5c50 (SporeApp(V2).c:778531) [vcall_this]
void FUN_008e5c50(void *param_1)
{
  undefined4 uVar1;
  
  FUN_008e59a0(param_1,'\x01');
  if (*(undefined4 **)((int)param_1 + 0x21c) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)param_1 + 0x21c))((void *)(*(int *)((int)param_1 + 0x21c)));
    uVar1 = FUN_00ff0420(*(int *)((int)param_1 + 0x21c));
    *(undefined4 *)((int)param_1 + 0x21c) = uVar1;
  }
  *(undefined1 *)((int)param_1 + 0x224) = 0;
  FUN_00904680(*(int *)((int)param_1 + 0x220));
  return;
}

// FUN_008e5ca0 @ 0x008e5ca0 (SporeApp(V2).c:778549)
void FUN_008e5ca0(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01437be4;
  if (param_1[0x88] != 0) {
    sym_0_fixed_string_W_0IA_00_eastl_QAE_XZ(param_1[0x88]);
    param_1[0x88] = 0;
  }
  iVar1 = param_1[2];
  if (((2 < (int)(param_1[4] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) && (iVar1 != param_1[6])) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_LAB_014357e4;
  return;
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

// FUN_008e5da0 @ 0x008e5da0 (SporeApp(V2).c:778624)
void FUN_008e5da0(void *this, short *param_1, int param_2)
{
  short sVar1;
  
  for (; 0 < param_2; param_2 = param_2 + -1) {
    sVar1 = *param_1;
    if ((((sVar1 == 0x20) || (sVar1 == 9)) || (sVar1 == 0xc)) ||
       (((sVar1 == 0xd || (sVar1 == 10)) || (sVar1 == 0x200b)))) {
      if (*(char *)((int)this + 0x224) == '\0') {
        FUN_008e5d10((void *)((int)this + 8),0x20);
        *(undefined1 *)((int)this + 0x224) = 1;
      }
    }
    else {
      FUN_008e5d10((void *)((int)this + 8),sVar1);
      *(undefined1 *)((int)this + 0x224) = 0;
    }
    param_1 = param_1 + 1;
  }
  return;
}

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

// FUN_008e5fb0 @ 0x008e5fb0 (SporeApp(V2).c:778687) [code_label, frame]
void FUN_008e5fb0(int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008e5930();
  extern uint LAB_008e5980();
  extern uint LAB_008e5a70();
  extern uint LAB_008e5b90();
  extern uint LAB_008e5e20();
  extern uint LAB_008e5e50();
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  if (*(int *)(param_1 + 0x220) != 0) {
    ParseBuffer_AtomParser_Feed_SP_QAE_NPBDI_Z(*(int *)(param_1 + 0x220),local_8);
    if (local_8[0] != 0) {
      FUN_0090a870(*(int *)(param_1 + 0x220));
      XML_SetUserData(*(int *)(param_1 + 0x220),&LAB_008e5b90,FUN_008e5c50);
      XML_SetCharacterDataHandler(*(int *)(param_1 + 0x220),&LAB_008e5e20);
      XML_ExternalEntityParserCreate(*(int *)(param_1 + 0x220),&LAB_008e5930);
      XML_SetDoctypeDeclHandler_08d1e0(*(int *)(param_1 + 0x220),sys_gui,sys_gui);
      XML_ParserCreate(*(int *)(param_1 + 0x220),&LAB_008e5a70);
      XML_SetDefaultHandlerExpand_08d1c0(*(int *)(param_1 + 0x220),&LAB_008e5980);
      XML_SetDefaultHandlerExpand(*(int *)(param_1 + 0x220),&LAB_008e5e50);
      XML_SetUserData_08d0a0(*(int **)(param_1 + 0x220),param_1);
      XML_SetDoctypeDeclHandler(*(int *)(param_1 + 0x220),1);
    }
  }
  return;
}
#undef local_8

// FUN_008e60a0 @ 0x008e60a0 (SporeApp(V2).c:778712) [vcall_this]
undefined4 FUN_008e60a0(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_008e5fb0((int)this);
  while( true ) {
    iVar1 = FUN_00903400(*(int *)((int)this + 0x220),0x1000);
    if (iVar1 == 0) break;
    iVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1), iVar1,0x1000);
    if (iVar1 == -1) break;
    iVar2 = FUN_00904580(*(int *)((int)this + 0x220),iVar1,(uint)(iVar1 != 0x1000));
    if (iVar2 != 1) break;
    if ((iVar1 != 0x1000) == 1) {
      return 0;
    }
  }
  uVar3 = FUN_008e5730(this,*(int *)((int)this + 0x220),
                       *(undefined4 *)(*(int *)((int)this + 4) + 0x48));
  return uVar3;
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
    iVar1 = FUN_008ec910(*(int *)((int)this + 0xc));
    *(int *)((int)this + 0x10) = iVar1;
  }
  FUN_008eb910(*(void **)((int)this + 0xc),*(uint *)((int)this + 0x10),param_1);
  return;
}

// FUN_008e6710 @ 0x008e6710 (SporeApp(V2).c:778934) [ci_lift, regvars, vcall_this]
undefined4 FUN_008e6710_ghidra(void *this, undefined4 param_1, undefined4 param_2, float *param_3)
{
  float *pfVar1;
  int iVar2;
  uint in_EAX;
  undefined2 uVar6;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  float unaff_ESI;
  float10 fVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  float *unaff_retaddr;
  undefined4 *puStack_4;
  
  if (*(char *)((int)this + 0x44) != '\0') {
    fVar8 = *param_3;
    pfVar1 = param_3 + 2;
    uVar6 = (undefined2)(in_EAX >> 0x10);
    in_EAX = (uint)CONCAT21(uVar6,(fVar8 == *pfVar1) << 6 | (NAN(fVar8) || NAN(*pfVar1)) << 2 | 2U |
                                  fVar8 < *pfVar1) << 8;
    if (fVar8 != *pfVar1) {
      fVar8 = param_3[1];
      pfVar1 = param_3 + 3;
      in_EAX = (uint)CONCAT21(uVar6,(fVar8 == *pfVar1) << 6 | (NAN(fVar8) || NAN(*pfVar1)) << 2 | 2U
                                    | fVar8 < *pfVar1) << 8;
      if (fVar8 != *pfVar1) {
        piVar3 = (int *)EA_XHTML_Layout_Page_GetResource(*(void **)((int)this + 0xc),*(uint *)((int)this + 0x10));
        in_EAX = 0;
        if (piVar3 != (int *)0x0) {
          piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xee3f516e);
          in_EAX = 0;
          if (piVar3 != (int *)0x0) {
            piVar4 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x2f84737);
            in_EAX = 0;
            if (piVar4 != (int *)0x0) {
              iVar2 = piVar4[1];
              fVar8 = (param_3[2] - *param_3) - (float)*piVar4;
              if (*(int *)((int)this + 0x24) == 10) {
                fVar8 = fVar8 * 0.5;
              }
              else {
                fVar7 = FUN_008f95c0((float *)((int)this + 0x20),fVar8,(int)this + 0x30);
                fVar8 = (float)fVar7;
              }
              fVar9 = (param_3[3] - param_3[1]) - (float)iVar2;
              if (*(int *)((int)this + 0x2c) == 10) {
                fVar9 = fVar9 * 0.5;
              }
              else {
                fVar7 = FUN_008f95c0((float *)((int)this + 0x28),fVar9,(int)this + 0x30);
                fVar9 = (float)fVar7;
              }
              dVar10 = floor((double)fVar8);
              fVar8 = (float)dVar10;
              floor((double)fVar9);
              if (*(int *)((int)this + 0x1c) == 1) {
                fVar8 = fVar8 - *unaff_retaddr;
              }
              EA_XHTML_Layout_RenderingContext_SetColor(puStack_4);
              uVar5 = FUN_008e6340(ghidra_p2f((void *)(puStack_4)),*param_3,param_3[1],param_3[2],param_3[3],piVar3
                                   ,1.0,1.0,unaff_ESI,(int)fVar8);
              return CONCAT31((int3)((uint)uVar5 >> 8),1);
            }
          }
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_008e68f0 @ 0x008e68f0 (SporeApp(V2).c:779011) [ci_lift, vcall_this]
void FUN_008e68f0_ghidra(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x2a0);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x2a4);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x2a8);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x2ac);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x2b0);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x2b4);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2b8);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x430);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x434);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x438);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x43c);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x440);
  *(bool *)((int)this + 0x44) = *(int *)((int)this + 0x14) != 0;
  if (*(int *)((int)this + 0x14) != 0) {
    piVar1 = (int *)EA_XHTML_Layout_Page_GetResource(*(void **)((int)this + 0xc),*(uint *)((int)this + 0x10));
    if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xee3f516e), iVar2 != 0)) {
      return;
    }
    if (*(int *)((int)this + 8) == 0) {
      FUN_008ec5e0(*(void **)((int)this + 0xc),(int)this,*(wint_t **)((int)this + 0x14));
    }
  }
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

// FUN_008e6a20 @ 0x008e6a20 (SporeApp(V2).c:779066) [frame, vcall_this]
void FUN_008e6a20(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int iVar2;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  if (*(int *)((int)this + 0x20) != 0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0x20) + 0x14))((void *)(*(int *)((int)this + 0x20)));
    if (cVar1 != '\0') {
      iVar2 = EA_XHTML_DOM_Element_GetResource(*(int *)((int)this + 0x20));
      FUN_008eedb0(param_1,*(float *)((int)this + 0x94),*(float *)((int)this + 0x98),
                   *(float *)((int)this + 0x9c),*(float *)((int)this + 0xa0));
      EA_XHTML_Layout_RenderingContext_SetColor(param_1);
      if (iVar2 == 0) {
        return;
      }
      FUN_008eec80(param_1,0.0,0.0,*(float *)((int)this + 0x9c) - *(float *)((int)this + 0x94),
                   *(float *)((int)this + 0xa0) - *(float *)((int)this + 0x98),iVar2);
      return;
    }
    if ((*(int *)((int)this + 0x20) != 0) &&
       (cVar1 = (**(code **)(**(int **)((int)this + 0x20) + 0x18))((void *)(*(int *)((int)this + 0x20))), cVar1 != '\0')) {
      return;
    }
  }
  FUN_008ee770(param_1,local_8);
  FUN_008ee740(param_1,(undefined4 *)((int)this + 0x48));
  FUN_008eedb0(param_1,*(float *)((int)this + 0x94),*(float *)((int)this + 0x98),
               *(float *)((int)this + 0x9c),*(float *)((int)this + 0xa0));
  param_1[0x157] = 0;
  EA_XHTML_Layout_ContainerItem_DrawContent(this,param_1);
  FUN_008ef6d0(param_1);
  FUN_008ee740(param_1,local_8);
  return;
}
#undef local_8

// FUN_008e6b70 @ 0x008e6b70 (SporeApp(V2).c:779105) [frame, regvars]
undefined4 FUN_008e6b70(void *this, void *param_1, void *param_2)
{
  GHIDRA_FRAME(0x8);
  uint in_EAX;
  undefined4 uVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  if ((((*(float *)((int)this + 0xa4) <= *(float *)((int)param_1 + 0x538)) &&
       (*(float *)((int)this + 0xa8) <= *(float *)((int)param_1 + 0x53c))) &&
      (*(float *)((int)param_1 + 0x538) < *(float *)((int)this + 0xac))) &&
     (*(float *)((int)param_1 + 0x53c) < *(float *)((int)this + 0xb0))) {
    FUN_008edd80(param_1,local_8);
    FUN_008edd50(param_1,(undefined4 *)((int)this + 0x48));
    FUN_008edeb0(param_1,*(float *)((int)this + 0x94),*(float *)((int)this + 0x98),
                 *(float *)((int)this + 0x9c),*(float *)((int)this + 0xa0));
    *(undefined4 *)((int)param_1 + 0x55c) = 0;
    uVar1 = FUN_008eaba0(this,(int)param_1,param_2);
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_008ee4a0(param_1,param_2);
      if ((char)uVar1 == '\0') {
        in_EAX = FUN_008edd50(param_1,local_8);
        goto LAB_008e6c4d;
      }
    }
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
LAB_008e6c4d: ;
  return in_EAX & 0xffffff00;
}
#undef local_8

// FUN_008e6c60 @ 0x008e6c60 (SporeApp(V2).c:779137) [frame, vcall_this]
void FUN_008e6c60(void *this, float *param_1)
{
  GHIDRA_FRAME(0x20);
  char cVar1;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  local_20 = *param_1 + *(float *)((int)this + 0x94);
  local_1c = *(float *)((int)this + 0x98) + param_1[1];
  local_18 = *param_1 + *(float *)((int)this + 0x9c);
  local_14 = *(float *)((int)this + 0xa0) + param_1[1];
  if (*(int *)((int)this + 0x20) != 0) {
    cVar1 = (**(code **)(**(int **)((int)this + 0x20) + 0x18))((void *)(*(int *)((int)this + 0x20)));
    if (cVar1 != '\0') {
      fStack_10 = local_20;
      fStack_c = local_1c;
      fStack_8 = local_18;
      fStack_4 = local_14;
      (**(code **)(**(int **)((int)this + 0x20) + 0x20))((void *)(*(int *)((int)this + 0x20)), &fStack_10);
    }
  }
  (**(code **)(*(int *)this + 0x28))((void *)(this), &local_20);
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_008e6d30 @ 0x008e6d30 (SporeApp(V2).c:779170) [ci_lift, frame, regvars, vcall_this]
void FUN_008e6d30_ghidra(void *this, undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  char cVar5;
  float unaff_EBX;
  float fVar6;
  undefined4 unaff_retaddr;
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  fVar6 = *(float *)((int)this + 0x80);
  fVar1 = *(float *)((int)this + 0x70);
  fVar2 = *(float *)((int)this + 0x90);
  fVar3 = *(float *)((int)this + 0xa0);
  local_10 = param_1[0x14d];
  local_c = param_1[0x14e];
  local_8 = param_1[0x14f];
  local_4 = param_1[0x150];
  local_20 = (float)param_1[0x14d] + *(float *)((int)this + 0x94);
  local_1c = *(float *)((int)this + 0x98) + (float)param_1[0x14e];
  local_18 = *(float *)((int)this + 0x9c) + (float)param_1[0x14d];
  local_14 = *(float *)((int)this + 0xa0) + (float)param_1[0x14e];
  FUN_008efc80(param_1,&local_20);
  param_1[0x160] = 0;
  local_30 = (float)param_1[0x151];
  local_2c = (float)param_1[0x152];
  local_28 = (float)param_1[0x153];
  local_24 = param_1[0x154];
  param_1[0x151] = 0;
  param_1[0x152] = 0;
  param_1[0x153] = 0;
  param_1[0x154] = 0;
  param_1[0x157] = 0;
  if ((*(int **)((int)this + 0x20) == (int *)0x0) ||
     ((cVar5 = (**(code **)(**(int **)((int)this + 0x20) + 0x14))((void *)(*(int *)((int)this + 0x20))), cVar5 == '\0' &&
      (cVar5 = (**(code **)(**(int **)((int)this + 0x20) + 0x18))((void *)(*(int *)((int)this + 0x20))), cVar5 == '\0')))) {
    (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,param_2);
    FUN_008f0010(param_1);
  }
  else {
    uStack_38 = 0x41800000;
    fStack_34 = 16.0;
    (**(code **)(**(int **)((int)this + 0x20) + 0x10))((void *)(*(int *)((int)this + 0x20)), &uStack_38);
    param_1[0x157] = uStack_38;
    param_1[0x15b] = 0;
    param_1[0x15c] = uStack_38;
  }
  if ((void *)*param_1 == this) {
    FUN_008efcd0(param_1,3);
  }
  if (*(int *)(param_2 + 0x378) == 10) {
    *(float *)((int)this + 0xa0) = *(float *)((int)this + 0x98) + (float)param_1[0x157];
  }
  fVar6 = *(float *)((int)this + 0xa0) + (fVar1 - fVar6);
  *(float *)((int)this + 0x90) = fVar6;
  fVar6 = fVar6 + (fVar2 - fVar3);
  *(float *)((int)this + 0x80) = fVar6;
  *(float *)((int)this + 0x70) = fVar6 + unaff_EBX;
  param_1[0x14d] = *(undefined4 *)((int)this + 0x84);
  param_1[0x14e] = *(undefined4 *)((int)this + 0x88);
  param_1[0x14f] = *(undefined4 *)((int)this + 0x8c);
  param_1[0x150] = *(undefined4 *)((int)this + 0x90);
  fVar6 = *(float *)((int)this + 0x94);
  fVar1 = *(float *)((int)this + 0x98);
  param_1[0x14d] = (float)param_1[0x14d] + -fVar6;
  param_1[0x14e] = (float)param_1[0x14e] + -fVar1;
  param_1[0x14f] = (float)param_1[0x14f] + -fVar6;
  param_1[0x150] = (float)param_1[0x150] + -fVar1;
  for (piVar4 = (int *)param_1[0x160]; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[0x18]) {
    (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), param_1,param_2);
  }
  if (((float)param_1[0x151] == (float)param_1[0x153]) ||
     ((float)param_1[0x152] == (float)param_1[0x154])) {
    param_1[0x151] = *(undefined4 *)((int)this + 0x74);
    param_1[0x152] = *(undefined4 *)((int)this + 0x78);
    param_1[0x153] = *(undefined4 *)((int)this + 0x7c);
    param_1[0x154] = *(undefined4 *)((int)this + 0x80);
  }
  else {
    fVar6 = *(float *)((int)this + 0x94);
    fVar1 = *(float *)((int)this + 0x98);
    param_1[0x151] = (float)param_1[0x151] + fVar6;
    param_1[0x152] = fVar1 + (float)param_1[0x152];
    param_1[0x153] = fVar6 + (float)param_1[0x153];
    param_1[0x154] = fVar1 + (float)param_1[0x154];
    fVar6 = (float)param_1[0x151];
    if (*(float *)((int)this + 0x74) <= (float)param_1[0x151]) {
      fVar6 = *(float *)((int)this + 0x74);
    }
    param_1[0x151] = fVar6;
    fVar6 = (float)param_1[0x152];
    if (*(float *)((int)this + 0x78) <= (float)param_1[0x152]) {
      fVar6 = *(float *)((int)this + 0x78);
    }
    param_1[0x152] = fVar6;
    fVar6 = (float)param_1[0x153];
    if ((float)param_1[0x153] <= *(float *)((int)this + 0x7c)) {
      fVar6 = *(float *)((int)this + 0x7c);
    }
    param_1[0x153] = fVar6;
    fVar6 = (float)param_1[0x154];
    if ((float)param_1[0x154] <= *(float *)((int)this + 0x80)) {
      fVar6 = *(float *)((int)this + 0x80);
    }
    param_1[0x154] = fVar6;
  }
  *(undefined4 *)((int)this + 0xa4) = param_1[0x151];
  *(undefined4 *)((int)this + 0xa8) = param_1[0x152];
  *(undefined4 *)((int)this + 0xac) = param_1[0x153];
  *(undefined4 *)((int)this + 0xb0) = param_1[0x154];
  fVar6 = (float)param_1[0x151];
  if (fStack_34 <= (float)param_1[0x151]) {
    fVar6 = fStack_34;
  }
  param_1[0x151] = fVar6;
  fVar6 = (float)param_1[0x152];
  if (local_30 <= (float)param_1[0x152]) {
    fVar6 = local_30;
  }
  param_1[0x152] = fVar6;
  fVar6 = (float)param_1[0x153];
  if ((float)param_1[0x153] <= local_2c) {
    fVar6 = local_2c;
  }
  param_1[0x153] = fVar6;
  fVar6 = (float)param_1[0x154];
  if ((float)param_1[0x154] <= local_28) {
    fVar6 = local_28;
  }
  param_1[0x154] = fVar6;
  FUN_008efc80(param_1,&local_14);
  param_1[0x160] = unaff_retaddr;
  param_1[0x158] = unaff_EBX;
  param_1[0x157] = *(undefined4 *)((int)this + 0x70);
  return;
}
#undef uStack_38
#undef fStack_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008e7230 @ 0x008e7230 (SporeApp(V2).c:779325) [frame, vcall_this]
void FUN_008e7230(void *this, void *param_1, int param_2)
{
  GHIDRA_FRAME(0x5e0);
  float fVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  float10 fVar5;
  float fVar6;
  double dVar7;
#define fStack_5e0 GHIDRA_FVAR(float, 0x5e0)
#define local_5dc GHIDRA_FVAR(float, 0x5dc)
#define fStack_5d4 GHIDRA_FVAR(float, 0x5d4)
#define local_5d0 GHIDRA_FVAR(float, 0x5d0)
#define local_5cc GHIDRA_FVAR(float, 0x5cc)
#define local_5c8 GHIDRA_FVAR(float, 0x5c8)
#define local_5c4 GHIDRA_FVAR(float, 0x5c4)
#define fStack_5bc GHIDRA_FVAR(float, 0x5bc)
#define local_5b8 GHIDRA_FVAR(float, 0x5b8)
#define local_5b4 GHIDRA_FVAR(float, 0x5b4)
#define local_5b0 GHIDRA_FVAR(float, 0x5b0)
#define local_5ac GHIDRA_FVAR(float, 0x5ac)
#define local_5a8 GHIDRA_FVAR(float, 0x5a8)
#define local_5a4 GHIDRA_FVAR(float, 0x5a4)
#define local_5a0 GHIDRA_FVAR(float, 0x5a0)
#define fStack_598 GHIDRA_FVAR(float, 0x598)
#define local_594 GHIDRA_FARR(float, [3], 0x594)
#define local_588 GHIDRA_FVAR(undefined4, 0x588)
#define fStack_584 GHIDRA_FVAR(float, 0x584)
#define local_580 GHIDRA_FARR(undefined4, [332], 0x580)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
  
  local_588 = *(undefined4 *)((int)param_1 + 0x538);
  local_580[0] = *(undefined4 *)((int)param_1 + 0x540);
  local_594[0] = 0.0;
  local_594[1] = 0.0;
  local_5d0 = *(float *)((int)param_1 + 0x53c) - *(float *)((int)param_1 + 0x534);
  local_5cc = 0.0;
  local_5c8 = 0.0;
  local_5c4 = 0.0;
  local_5a8 = 0.0;
  local_5a4 = 0.0;
  local_5a0 = 0.0;
  local_5b8 = 0.0;
  local_5b4 = 0.0;
  local_5b0 = 0.0;
  local_5ac = 0.0;
  (**(code **)(**(int **)((int)this + 0x20) + 0x10))((void *)(*(int *)((int)this + 0x20)), local_594);
  if (*(int *)((int)this + 0x2c) == 5) {
    fStack_5e0 = *(float *)((int)param_1 + 0x558) - *(float *)((int)param_1 + 0x554);
  }
  if (((*(int *)((int)this + 0x54) == 0) && (*(int *)((int)this + 0x30) != 2)) &&
     (*(int *)((int)this + 0x30) != 3)) {
    cVar4 = '\0';
  }
  else {
    cVar4 = '\x01';
  }
  *(char *)((int)this + 0x50) = cVar4;
  if ((((cVar4 != '\0') && (*(int *)(param_2 + 0x370) == 10)) && (fStack_598 == 0.0)) ||
     (*(int *)((int)this + 0x2c) == 6)) {
    FUN_008ef870(local_580,fStack_5e0);
    (**(code **)(*(int *)this + 0x20))((void *)(this), local_580);
    FUN_008ef900(local_580);
    fStack_598 = fStack_50;
    *(undefined4 *)((int)param_1 + 0x568) = uStack_4c;
    *(float *)((int)param_1 + 0x564) = fStack_50;
    FUN_0089c540((int)local_580);
  }
  cVar4 = EA_XHTML_Style_StyleState_HasExplicitMargins(param_2);
  if (cVar4 == '\0') {
    if (*(int *)(param_2 + 0x370) == 10) {
      if (fStack_598 == 0.0) {
        local_5dc = fStack_5e0;
      }
      else {
        local_5dc = fStack_598;
      }
    }
    else {
      fVar5 = FUN_008f9660((float *)(param_2 + 0x36c),fStack_5e0,(float)(param_2 + 0x430));
      local_5dc = (float)fVar5;
    }
    if (*(int *)(param_2 + 0x378) == 10) {
      if (local_594[0] == 0.0) {
        fStack_5d4 = 0.0;
      }
      else {
        fStack_5d4 = local_594[0];
      }
    }
    else {
      fVar5 = FUN_008f9660((float *)(param_2 + 0x374),fStack_5e0,(float)(param_2 + 0x430));
      fStack_5d4 = (float)fVar5;
    }
    if (local_5dc < fStack_5e0) {
      local_5c8 = fStack_5e0 - local_5dc;
    }
  }
  else {
    fVar6 = (float)(param_2 + 0x430);
    fVar5 = FUN_008f95c0((float *)(param_2 + 0x34c),fStack_5e0,(int)fVar6);
    dVar7 = floor((double)(fVar5 + (float10)0.5));
    local_5d0 = (float)dVar7;
    fVar5 = FUN_008f95c0((float *)(param_2 + 0x30c),fStack_5e0,(int)fVar6);
    dVar7 = floor((double)(fVar5 + (float10)0.5));
    fVar1 = (float)dVar7;
    fVar5 = FUN_008f95c0((float *)(param_2 + 0x2ec),fStack_5e0,(int)fVar6);
    dVar7 = floor((double)(fVar5 + (float10)0.5));
    local_5cc = (float)dVar7;
    fVar5 = FUN_008f95c0((float *)(param_2 + 0x32c),fStack_5e0,(int)fVar6);
    dVar7 = floor((double)(fVar5 + (float10)0.5));
    local_5c4 = (float)dVar7;
    fVar5 = FUN_008f9660((float *)(param_2 + 0x35c),fStack_5e0,fVar6);
    dVar7 = floor((double)(fVar5 + (float10)0.5));
    local_5ac = (float)dVar7;
    fVar5 = FUN_008f9660((float *)(param_2 + 0x31c),fStack_5e0,fVar6);
    dVar7 = floor((double)(fVar5 + (float10)0.5));
    fVar2 = (float)dVar7;
    fVar5 = FUN_008f9660((float *)(param_2 + 0x2fc),fStack_5e0,fVar6);
    dVar7 = floor((double)(fVar5 + (float10)0.5));
    local_5a8 = (float)dVar7;
    fVar5 = FUN_008f9660((float *)(param_2 + 0x33c),fStack_5e0,fVar6);
    dVar7 = floor((double)(fVar5 + (float10)0.5));
    local_5a0 = (float)dVar7;
    fVar5 = FUN_008f9660((float *)(param_2 + 0x354),fStack_5e0,fVar6);
    dVar7 = floor((double)(fVar5 + (float10)0.5));
    fStack_5bc = (float)dVar7;
    fVar5 = FUN_008f9660((float *)(param_2 + 0x314),fStack_5e0,fVar6);
    dVar7 = floor((double)(fVar5 + (float10)0.5));
    fVar3 = (float)dVar7;
    fVar5 = FUN_008f9660((float *)(param_2 + 0x2f4),fStack_5e0,fVar6);
    dVar7 = floor((double)(fVar5 + (float10)0.5));
    local_5b8 = (float)dVar7;
    fVar5 = FUN_008f9660((float *)(param_2 + 0x334),fStack_5e0,fVar6);
    dVar7 = floor((double)(fVar5 + (float10)0.5));
    local_5b0 = (float)dVar7;
    if (*(int *)(param_2 + 0x370) == 10) {
      if (fStack_598 == 0.0) {
        local_5dc = 0.0;
      }
      else {
        local_5dc = fStack_598;
      }
    }
    else {
      fVar5 = FUN_008f9660((float *)(param_2 + 0x36c),fStack_5d4,fVar6);
      dVar7 = floor((double)(fVar5 + (float10)0.5));
      local_5dc = (float)dVar7;
    }
    if (*(int *)(param_2 + 0x378) == 10) {
      if (local_594[0] == 0.0) {
        fStack_5d4 = 0.0;
      }
      else {
        fStack_5d4 = local_594[0];
      }
    }
    else {
      fVar5 = FUN_008f9660((float *)(param_2 + 0x374),fStack_584 - local_594[2],fVar6);
      dVar7 = floor((double)(fVar5 + (float10)0.5));
      fStack_5d4 = (float)dVar7;
    }
    fVar6 = fStack_5e0 - (local_5dc + fVar3 + fStack_5bc + fVar2 + local_5ac + fVar1 + local_5d0);
    if (*(int *)(param_2 + 0x3a8) == 6) {
      if (*(int *)(param_2 + 0x370) == 10) {
        fVar5 = FUN_008f0240((int)param_1,fVar6);
        local_5dc = (float)fVar5;
        *(undefined4 *)(param_2 + 0x370) = 1;
      }
      else {
        local_5dc = local_5dc - (fVar3 + fStack_5bc + fVar2 + local_5ac);
      }
      if ((*(int *)(param_2 + 0x350) == 10) && (*(int *)(param_2 + 0x310) == 10)) {
        if (*(int *)(param_2 + 0x42c) == 0) {
          *(undefined4 *)(param_2 + 0x350) = 1;
        }
        else if (*(int *)(param_2 + 0x42c) == 2) {
          *(undefined4 *)(param_2 + 0x310) = 1;
        }
      }
      fVar6 = fStack_5e0 - (local_5dc + fVar3 + fStack_5bc + fVar2 + local_5ac + fVar1 + local_5d0);
    }
    local_5b4 = fVar3;
    local_5a4 = fVar2;
    if (fVar6 < 0.0) {
      fVar6 = -fVar6;
      if (fVar6 <= fVar1 + local_5d0) {
        if (fVar6 < fVar1) {
          local_5c8 = fVar1 - fVar6;
        }
        else {
          local_5c8 = 0.0;
          local_5d0 = local_5d0 - (fVar6 - fVar1);
        }
      }
      else {
        local_5d0 = 0.0;
        local_5c8 = 0.0;
      }
    }
    else {
      local_5c8 = fVar1;
      if (*(int *)((int)this + 0x54) == 0) {
        if (*(int *)(param_2 + 0x370) == 10) {
          if (*(int *)(param_2 + 0x350) == 10) {
            local_5d0 = 0.0;
          }
          if (*(int *)(param_2 + 0x310) == 10) {
            local_5c8 = 0.0;
          }
          if (*(int *)(param_2 + 0x360) == 10) {
            local_5ac = 0.0;
          }
          if (*(int *)(param_2 + 800) == 10) {
            local_5a4 = 0.0;
          }
          if (*(int *)(param_2 + 0x358) == 10) {
            fStack_5bc = 0.0;
          }
          if (*(int *)(param_2 + 0x318) == 10) {
            local_5b4 = 0.0;
          }
          local_5dc = fStack_5e0 -
                      (local_5b4 + fStack_5bc + local_5a4 + local_5ac + local_5c8 + local_5d0);
        }
        else if (*(int *)(param_2 + 0x350) == 10) {
          local_5d0 = fVar6;
          if (*(int *)(param_2 + 0x310) == 10) {
            dVar7 = floor((double)((fVar6 + 1.0) * 0.5));
            local_5d0 = (float)dVar7;
            local_5c8 = fVar6 - (float)dVar7;
          }
        }
        else {
          local_5c8 = fVar6;
          if (*(int *)(param_2 + 0x310) != 10) {
            if (*(int *)(param_2 + 0x358) == 10) {
              local_5c8 = fVar1;
              fStack_5bc = fVar6;
              if (*(int *)(param_2 + 0x318) == 10) {
                dVar7 = floor((double)((fVar6 + 1.0) * 0.5));
                fStack_5bc = (float)dVar7;
                local_5b4 = fVar6 - (float)dVar7;
              }
            }
            else {
              local_5c8 = fVar1;
              local_5b4 = fVar6;
              if (*(int *)(param_2 + 0x318) != 10) {
                if (*(int *)(param_2 + 0x360) == 10) {
                  local_5b4 = fVar3;
                  local_5ac = fVar6;
                  if (*(int *)(param_2 + 800) == 10) {
                    dVar7 = floor((double)((fVar6 + 1.0) * 0.5));
                    local_5ac = (float)dVar7;
                    local_5a4 = fVar6 - (float)dVar7;
                  }
                }
                else {
                  local_5b4 = fVar3;
                  local_5a4 = fVar6;
                  if (*(int *)(param_2 + 800) != 10) {
                    local_5c8 = fVar6 + fVar1;
                    local_5a4 = fVar2;
                  }
                }
              }
            }
          }
        }
      }
      else if (*(int *)(param_2 + 0x370) == 10) {
        fVar5 = FUN_008f0240((int)param_1,fVar6);
        local_5dc = (float)fVar5;
      }
    }
  }
  if (*(int *)((int)this + 0x54) != 0) {
    *(undefined4 *)((int)param_1 + 0x560) = 0;
  }
  FUN_008f01b0(param_1,local_5cc);
  if (local_5cc < 0.0) {
    local_5cc = 0.0;
  }
  if (local_5c4 < 0.0) {
    local_5c4 = 0.0;
  }
  *(undefined4 *)((int)this + 100) = 0;
  *(float *)((int)this + 0x68) = *(float *)((int)param_1 + 0x55c) - local_5cc;
  *(float *)((int)this + 0x6c) =
       local_5dc + local_5b4 + fStack_5bc + local_5a4 + local_5ac + local_5c8 + local_5d0;
  *(float *)((int)this + 0x70) =
       *(float *)((int)this + 0x68) + fStack_5d4 + local_5b0 + local_5b8 + local_5a0 + local_5a8 +
       local_5c4 + local_5cc;
  if (*(int *)((int)this + 0x54) == 1) {
    *(float *)((int)this + 0x6c) =
         (*(float *)((int)this + 0x6c) - *(float *)((int)this + 100)) +
         *(float *)((int)param_1 + 0x554);
    *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)param_1 + 0x554);
  }
  else if (*(int *)((int)this + 0x54) == 2) {
    *(float *)((int)this + 100) =
         *(float *)((int)param_1 + 0x558) -
         (*(float *)((int)this + 0x6c) - *(float *)((int)this + 100));
    *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)((int)param_1 + 0x558);
  }
  *(undefined4 *)((int)this + 0x74) = *(undefined4 *)((int)this + 100);
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)((int)this + 0x68);
  *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)((int)this + 0x6c);
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)((int)this + 0x70);
  *(float *)((int)this + 0x74) = *(float *)((int)this + 0x74) - -local_5d0;
  *(float *)((int)this + 0x7c) = -local_5c8 + *(float *)((int)this + 0x7c);
  *(float *)((int)this + 0x80) = -local_5c4 + *(float *)((int)this + 0x80);
  *(float *)((int)this + 0x78) = *(float *)((int)this + 0x78) - -local_5cc;
  *(float *)((int)this + 0xc0) = local_5a0;
  *(float *)((int)this + 0xbc) = local_5a4;
  *(float *)((int)this + 0xb4) = local_5ac;
  *(float *)((int)this + 0xb8) = local_5a8;
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)((int)this + 0x74);
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)((int)this + 0x78);
  *(undefined4 *)((int)this + 0x8c) = *(undefined4 *)((int)this + 0x7c);
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)((int)this + 0x80);
  *(float *)((int)this + 0x90) = -local_5a0 + *(float *)((int)this + 0x90);
  *(float *)((int)this + 0x8c) = -local_5a4 + *(float *)((int)this + 0x8c);
  *(float *)((int)this + 0x84) = *(float *)((int)this + 0x84) - -local_5ac;
  *(float *)((int)this + 0x88) = *(float *)((int)this + 0x88) - -local_5a8;
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)((int)this + 0x84);
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)((int)this + 0x88);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)((int)this + 0x8c);
  *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)((int)this + 0x90);
  *(float *)((int)this + 0x94) = *(float *)((int)this + 0x94) - -fStack_5bc;
  *(float *)((int)this + 0x98) = *(float *)((int)this + 0x98) - -local_5b8;
  *(float *)((int)this + 0x9c) = -local_5b4 + *(float *)((int)this + 0x9c);
  *(float *)((int)this + 0xa0) = -local_5b0 + *(float *)((int)this + 0xa0);
  return;
}
#undef fStack_5e0
#undef local_5dc
#undef fStack_5d4
#undef local_5d0
#undef local_5cc
#undef local_5c8
#undef local_5c4
#undef fStack_5bc
#undef local_5b8
#undef local_5b4
#undef local_5b0
#undef local_5ac
#undef local_5a8
#undef local_5a4
#undef local_5a0
#undef fStack_598
#undef local_594
#undef local_588
#undef fStack_584
#undef local_580
#undef fStack_50
#undef uStack_4c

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
