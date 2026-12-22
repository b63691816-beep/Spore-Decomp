/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a26450 @ 0x00a26450 (SporeApp(V2).c:989504) [code_label, vcall_this]
void FUN_00a26450(int *param_1)
{
  extern uint LAB_00a20eb0();
  char cVar1;
  int *piVar2;
  int *piVar3;
  
  (**(code **)(*param_1 + 0x140))((void *)(param_1));
  piVar3 = param_1 + 0x55d0e;
  FUN_00a24210(piVar3,&LAB_00a20eb0);
  if (*piVar3 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(*piVar3 + -0x10);
  }
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = param_1 + 0x55d0a;
  }
  while (piVar2 != piVar3) {
    cVar1 = (**(code **)(*param_1 + 0x14c))((void *)(param_1), piVar2,1);
    if (cVar1 == '\0') {
      cVar1 = FUN_00ef6410((int)piVar2);
      if (cVar1 == '\0') {
        (**(code **)(*piVar2 + 0x80))((void *)(piVar2), 3,1);
      }
      else {
        cVar1 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2), 3,0);
        if (cVar1 == '\0') {
          (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 1,3,0x3f800000,1);
        }
      }
    }
    else {
      cVar1 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2), 3,0);
      if (cVar1 != '\0') {
        (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0,3,0x3f800000,1);
      }
    }
    if (piVar2[4] == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(piVar2[4] + -0x10);
    }
  }
  return;
}

// FUN_00a26530 @ 0x00a26530 (SporeApp(V2).c:989558)
void FUN_00a26530(int param_1)
{
  FUN_00a1b6c0((void *)(param_1 + 0x118bb0),*(int *)(param_1 + 0x118bb4),
               *(uint *)(param_1 + 0x118bb8));
  *(undefined4 *)(param_1 + 0x118bbc) = 0;
  *(undefined4 *)(param_1 + 0x15b6b8) = 0;
  *(undefined4 *)(param_1 + 0x15b6bc) = 0;
  return;
}

// FUN_00a26570 @ 0x00a26570 (SporeApp(V2).c:989571) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00a26570_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_082850((void *)(param_1 + 0x157440),local_8,(uint *)&stack0x00000004);
  if (local_8[0] == *(int *)(*(int *)(param_1 + 0x157444) + *(int *)(param_1 + 0x157448) * 4)) {
    return 0;
  }
  return *(undefined4 *)(local_8[0] + 4);
}
#undef local_8

// FUN_00a265b0 @ 0x00a265b0 (SporeApp(V2).c:989585) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00a265b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_082850((void *)(param_1 + 0x404),local_8,(uint *)&stack0x00000004);
  if (local_8[0] == *(int *)(*(int *)(param_1 + 0x408) + *(int *)(param_1 + 0x40c) * 4)) {
    return 0;
  }
  return *(undefined4 *)(local_8[0] + 4);
}
#undef local_8

// FUN_00a26680 @ 0x00a26680 (SporeApp(V2).c:989599) [frame, regvars, vcall_this]
uint FUN_00a26680(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint in_EAX;
  undefined4 uVar3;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar2 = param_2;
  if (param_2 == (undefined4 *)0x0) {
    return in_EAX & 0xffffff00;
  }
  sym_1_find_082850((void *)((int)this + 0x13f4),local_8,&param_1);
  if (local_8[0] == *(uint *)(*(int *)((int)this + 0x13f8) + *(int *)((int)this + 0x13fc) * 4)) {
    return local_8[0] & 0xffffff00;
  }
  puVar1 = *(undefined4 **)(local_8[0] + 4);
  uVar3 = (**(code **)*puVar1)((void *)(puVar1));
  *puVar2 = puVar1;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef local_8

// FUN_00a266e0 @ 0x00a266e0 (SporeApp(V2).c:989624) [frame]
uint FUN_00a266e0(void *this, undefined4 param_1, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  undefined4 uVar1;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  sym_1_find_082850((void *)((int)this + 0x23e4),local_8,&param_1);
  if (local_8[0] == *(uint *)(*(int *)((int)this + 0x23e8) + *(int *)((int)this + 0x23ec) * 4)) {
    return local_8[0] & 0xffffff00;
  }
  uVar1 = PB_SetValue(*(void **)(local_8[0] + 4),param_2);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_8

// FUN_00a26730 @ 0x00a26730 (SporeApp(V2).c:989640) [frame, regvars, vcall_this]
uint FUN_00a26730(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint in_EAX;
  undefined4 uVar3;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar2 = param_2;
  if (param_2 == (undefined4 *)0x0) {
    return in_EAX & 0xffffff00;
  }
  sym_1_find_082850((void *)((int)this + 0x23e4),local_8,&param_1);
  if (local_8[0] == *(uint *)(*(int *)((int)this + 0x23e8) + *(int *)((int)this + 0x23ec) * 4)) {
    return local_8[0] & 0xffffff00;
  }
  puVar1 = *(undefined4 **)(local_8[0] + 4);
  uVar3 = (**(code **)*puVar1)((void *)(puVar1));
  *puVar2 = puVar1;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef local_8

// FUN_00a26860 @ 0x00a26860 (SporeApp(V2).c:989665) [code_label, regvars]
void FUN_00a26860(undefined4 *param_1)
{
  extern uint LAB_01218758();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01218758;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[4]);
  *param_1 = &PTR_FUN_013eb394;
  ExceptionList = local_c;
  return;
}

// FUN_00a268b0 @ 0x00a268b0 (SporeApp(V2).c:989684) [code_label, regvars, vcall_this, vcall_this_var]
#undef DAT_0166d9f4
#define DAT_0166d9f4 (*(int * *)GIMG(0x166d9f4))
void FUN_00a268b0(int *param_1)
{
  extern uint LAB_01218778();
  code *pcVar1;
  int *piVar2;
  bool bVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01218778;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0068fb70(param_1 + 0x4de57,param_1[0x4de58],param_1[0x4de59]);
  param_1[0x4de5a] = 0;
  param_1[0x56dac] = param_1[0x56dac] + 1;
  *(undefined1 *)((int)param_1 + 0x9b) = 0;
  if (*(char *)((int)param_1 + 0x3f5) == '\0') {
    (**(code **)(*param_1 + 0x1e0))((void *)(param_1));
    bVar3 = FUN_00a0f980((int)(param_1 + 0xe9));
    if (!bVar3) {
      if (DAT_0166d9f4 != (int *)0x0) {
        (**(code **)(*DAT_0166d9f4 + 0xc0))((void *)(DAT_0166d9f4));
      }
      uStack_4 = 0;
      FUN_00a0fee0(param_1 + 0xe9,param_1 + 0xd5);
      piVar2 = DAT_0166d9f4;
      *(undefined1 *)((int)param_1 + 0x3f5) = 1;
      uStack_4 = 0xffffffff;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc4))((void *)(piVar2));
      }
    }
  }
  if ((char)param_1[0xff] != '\0') {
    pcVar1 = *(code **)(*param_1 + 0x6c);
    *(undefined1 *)(param_1 + 0xff) = 0;
    (*pcVar1)((void *)(param_1));
  }
  ExceptionList = pvStack_c;
  return;
}
#undef DAT_0166d9f4
#define DAT_0166d9f4 (*(undefined4 *)GIMG(0x166d9f4))

// FUN_00a26990 @ 0x00a26990 (SporeApp(V2).c:989730) [frame]
undefined4 * FUN_00a26990(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14[0] = 0;
  eastl_fixed_pool_base_init(local_14,(int)(param_1 + 7),0x12c0,0xc,4);
  iVar1 = local_14[0];
  local_8 = param_1 + 0x4b7;
  *param_1 = 0;
  param_1[1] = 0;
  local_4 = 0xc;
  param_1[2] = 0;
  local_c = param_1 + 7;
  eastl_fixed_pool_base_init(param_1 + 2,local_14[0],0x12c0,0xc,4);
  param_1[4] = iVar1;
  param_1[5] = iVar1 + 0x12c0;
  param_1[6] = 0xc;
  *param_1 = param_1;
  param_1[1] = param_1;
  return param_1;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_00a26a20 @ 0x00a26a20 (SporeApp(V2).c:989759) [frame]
void FUN_00a26a20(void *this, undefined4 *param_1, uint *param_2)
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
      puVar6 = FUN_00a243e0(this,param_2);
      if (local_8[0] != '\0') {
        uVar7 = (uVar2 ^ uVar1) % local_4;
        FUN_00a21eb0(this,local_4);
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

// FUN_00a26b00 @ 0x00a26b00 (SporeApp(V2).c:989807) [frame]
void FUN_00a26b00(void *this, undefined4 *param_1, uint *param_2)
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
      puVar6 = FUN_00a21f60(param_2);
      if (local_8[0] != '\0') {
        uVar7 = (uVar2 ^ uVar1) % local_4;
        FUN_00998870(this,local_4);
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

// FUN_00a26be0 @ 0x00a26be0 (SporeApp(V2).c:989855) [frame]
void FUN_00a26be0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = *(uint **)((int)this + 0x1c);
      if (puVar5 == (uint *)0x0) {
        puVar5 = (uint *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"EASTL",0);
      }
      else {
        *(uint *)((int)this + 0x1c) = *puVar5;
      }
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
      }
      puVar5[1] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_00a22370(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[1] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      param_1[1] = iVar4 + iVar2;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[1];
  }
  *param_1 = puVar5;
  param_1[1] = puVar1;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}
#undef local_8
#undef local_4

// sym_1_DoInsertValue_0828b0 @ 0x00a26ce0 (SporeApp(V2).c:989911) [ci_lift, frame, unknown_ret]
undefined4 sym_1_DoInsertValue_0828b0_ghidra(void *this, int *param_1, uint *param_2)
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
      iVar6 = sym_1_DoAllocateNode_0826c0(this,param_2);
      if (local_8[0] != '\0') {
        uVar7 = uVar3 % local_4;
        sym_1_DoRehash_082320(this,local_4);
      }
      iVar2 = uVar7 * 4;
      *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar2 + *(int *)((int)this + 4));
      *(int *)(iVar2 + *(int *)((int)this + 4)) = iVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = iVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar2;
      return GHIDRA_UNKNOWN_RET;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[2];
  }
  *param_1 = (int)puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = (int)puVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4

// FUN_00a26da0 @ 0x00a26da0 (SporeApp(V2).c:989958) [code_label, frame, regvars, vcall_this]
void FUN_00a26da0(uint *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01212a18();
  uint uVar1;
  void **ppvVar2;
  uint uVar3;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01212a18;
  uVar1 = param_1[1];
  uVar3 = *param_1;
  local_4 = 0;
  ppvVar2 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar2, uVar3 < uVar1; uVar3 = uVar3 + 0x14) {
    if (*(int **)(uVar3 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(uVar3 + 0x10) + 4))((void *)(*(int *)(uVar3 + 0x10)));
    }
    ppvVar2 = ExceptionList;
  }
  uVar1 = *param_1;
  if ((uVar1 != 0) && (uVar1 != param_1[4])) {
    FUN_00f47380(uVar1);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00a26e10 @ 0x00a26e10 (SporeApp(V2).c:989990) [frame]
void FUN_00a26e10(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar5 = *param_2 ^ param_2[2];
  uVar4 = uVar5 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  puVar3 = *(uint **)(iVar1 + uVar4 * 4);
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar3 = (uint *)DoAllocateBuckets_e68c90(0x14,"EASTL",0);
      if (puVar3 != (uint *)0x0) {
        *puVar3 = *param_2;
        puVar3[1] = param_2[1];
        puVar3[2] = param_2[2];
        puVar3[3] = param_2[3];
      }
      puVar3[4] = 0;
      if (local_8[0] != '\0') {
        uVar4 = uVar5 % local_4;
        FUN_00998870(this,local_4);
      }
      iVar1 = uVar4 * 4;
      puVar3[4] = *(uint *)(iVar1 + *(int *)((int)this + 4));
      *(uint **)(iVar1 + *(int *)((int)this + 4)) = puVar3;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar2 = *(int *)((int)this + 4);
      *param_1 = puVar3;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar2 + iVar1;
      return;
    }
    if (((*param_2 == *puVar3) && (param_2[1] == puVar3[1])) && (param_2[2] == puVar3[2])) break;
    puVar3 = (uint *)puVar3[4];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar1 + uVar4 * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_00a26f30 @ 0x00a26f30 (SporeApp(V2).c:990042) [vcall_this]
void FUN_00a26f30(int param_1, uint param_2)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  if (param_2 != 0) {
    do {
      iVar4 = *(int *)(param_1 + uVar5 * 4);
      while (iVar4 != 0) {
        puVar1 = *(undefined4 **)(iVar4 + 4);
        iVar2 = *(int *)(iVar4 + 8);
        if ((puVar1 != (undefined4 *)0x0) &&
           (iVar3 = puVar1[1], puVar1[1] = iVar3 + -1, iVar3 + -1 == 0)) {
          puVar1[1] = 1;
          (**(code **)*puVar1)((void *)(puVar1), 1);
        }
        FUN_00f47380(iVar4);
        iVar4 = iVar2;
      }
      *(undefined4 *)(param_1 + uVar5 * 4) = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_2);
  }
  return;
}

// FUN_00a26fa0 @ 0x00a26fa0 (SporeApp(V2).c:990075)
int FUN_00a26fa0(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)((int)this + 8) = 0;
  puVar1 = (undefined4 *)((int)this + 4);
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *puVar1 = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    puVar5 = FUN_00a24530(*(int **)(param_1 + 0xc),puVar1);
    *(undefined4 **)((int)this + 0xc) = puVar5;
    puVar4 = (undefined4 *)*puVar5;
    puVar3 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar2;
      puVar4 = (undefined4 *)*puVar2;
    }
    *puVar1 = puVar3;
    puVar1 = (undefined4 *)puVar5[1];
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
      puVar5 = puVar3;
      puVar1 = (undefined4 *)puVar3[1];
    }
    *(undefined4 **)((int)this + 8) = puVar5;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return (int)this;
}

// FUN_00a27010 @ 0x00a27010 (SporeApp(V2).c:990116) [code_label, regvars, vcall_this]
undefined4 * FUN_00a27010(void *this, undefined4 *param_1)
{
  extern uint LAB_0120c9f4();
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c9f4;
  local_c = ExceptionList;
  puVar2 = *(undefined4 **)((int)this + 0x18);
  if (puVar2 == (undefined4 *)0x0) {
    ExceptionList = &local_c;
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x28),"EASTL",0);
  }
  else {
    ExceptionList = &local_c;
    *(undefined4 *)((int)this + 0x18) = *puVar2;
  }
  local_4 = 0;
  if (puVar2 + 4 != (undefined4 *)0x0) {
    puVar2[4] = *param_1;
    puVar2[5] = param_1[1];
    puVar2[6] = param_1[2];
    puVar1 = (undefined4 *)param_1[3];
    puVar2[7] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  ExceptionList = local_c;
  return puVar2;
}

// FUN_00a270b0 @ 0x00a270b0 (SporeApp(V2).c:990154)
void FUN_00a270b0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = &PTR_Reference_01452b88;
  puVar1 = param_1 + 0xb;
  param_1[9] = puVar1;
  param_1[6] = puVar1;
  param_1[5] = puVar1;
  param_1[7] = param_1 + 0x65;
  puVar1 = param_1 + 0x6b;
  param_1[0x69] = puVar1;
  param_1[0x66] = puVar1;
  param_1[0x65] = puVar1;
  param_1[0x67] = param_1 + 0x11f;
  return;
}

// FUN_00a27110 @ 0x00a27110 (SporeApp(V2).c:990182)
undefined4 * FUN_00a27110(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_Reference_01452b88;
  iVar1 = *(int *)((int)this + 0x194);
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x1a4))) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)((int)this + 0x14);
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x24))) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a27240 @ 0x00a27240 (SporeApp(V2).c:990205)
void FUN_00a27240(void *param_1)
{
  undefined4 *puVar1;
  
  FUN_0068fb70(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  if ((1 < *(uint *)((int)param_1 + 8)) && (puVar1 != *(undefined4 **)((int)param_1 + 0x30))) {
    if ((*(undefined4 **)((int)param_1 + 0x24) <= puVar1) &&
       (puVar1 < *(undefined4 **)((int)param_1 + 0x28))) {
      *puVar1 = *(undefined4 *)((int)param_1 + 0x1c);
      *(undefined4 **)((int)param_1 + 0x1c) = puVar1;
      return;
    }
    FUN_00f47380((int)puVar1);
  }
  return;
}

// FUN_00a27290 @ 0x00a27290 (SporeApp(V2).c:990227)
undefined4 * FUN_00a27290(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 8);
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x18))) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a272d0 @ 0x00a272d0 (SporeApp(V2).c:990245)
void FUN_00a272d0(undefined4 *param_1)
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
  return;
}

// thunk_FUN_00a26da0 @ 0x? (SporeApp(V2).c:990269) [code_label, frame, regvars, vcall_this]
void thunk_FUN_00a26da0(uint *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01212a18();
  uint uVar1;
  void **ppvVar2;
  uint uVar3;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01212a18;
  uVar1 = param_1[1];
  uVar3 = *param_1;
  uStack_4 = 0;
  ppvVar2 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar2, uVar3 < uVar1; uVar3 = uVar3 + 0x14) {
    if (*(int **)(uVar3 + 0x10) != (int *)0x0) {
      (**(code **)(**(int **)(uVar3 + 0x10) + 4))((void *)(*(int *)(uVar3 + 0x10)));
    }
    ppvVar2 = ExceptionList;
  }
  uVar1 = *param_1;
  if ((uVar1 != 0) && (uVar1 != param_1[4])) {
    FUN_00f47380(uVar1);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00a272f0 @ 0x00a272f0 (SporeApp(V2).c:990301)
void FUN_00a272f0(void *param_1)
{
  undefined4 *puVar1;
  
  FUN_00a1b6c0(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  if ((1 < *(uint *)((int)param_1 + 8)) && (puVar1 != *(undefined4 **)((int)param_1 + 0x30))) {
    if ((*(undefined4 **)((int)param_1 + 0x24) <= puVar1) &&
       (puVar1 < *(undefined4 **)((int)param_1 + 0x28))) {
      *puVar1 = *(undefined4 *)((int)param_1 + 0x1c);
      *(undefined4 **)((int)param_1 + 0x1c) = puVar1;
      return;
    }
    FUN_00f47380((int)puVar1);
  }
  return;
}

// FUN_00a27340 @ 0x00a27340 (SporeApp(V2).c:990323) [ci_lift, frame, regvars, stackref, vcall_this]
undefined1 FUN_00a27340_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  undefined4 stack0xfffffff4;
  int *piVar1;
  int *piVar2;
  undefined1 uVar3;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  sym_1_find_082850(param_1 + 0x466ee,local_8,(uint *)&stack0x00000004);
  piVar2 = local_8[0];
  if (local_8[0] != *(int **)(param_1[0x466ef] + param_1[0x466f0] * 4)) {
    piVar1 = (int *)local_8[0][1];
    (**(code **)(*param_1 + 0x170))((void *)(param_1), piVar1);
    uVar3 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1));
    FUN_00d2c9f0(param_1 + 0x466ee,(int *)&stack0xfffffff4,piVar2,local_8[0]);
    return uVar3;
  }
  return 0;
}
#undef local_8

// FUN_00a273d0 @ 0x00a273d0 (SporeApp(V2).c:990345) [frame, vcall_this]
void FUN_00a273d0(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
#define aiStack_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar4 = (int *)param_1[0x466ef];
  puVar5 = (undefined4 *)*piVar4;
  if (puVar5 == (undefined4 *)0x0) {
    piVar4 = piVar4 + 1;
    iVar1 = *piVar4;
    while (iVar1 == 0) {
      piVar4 = piVar4 + 1;
      iVar1 = *piVar4;
    }
    puVar5 = (undefined4 *)*piVar4;
  }
  puVar2 = *(undefined4 **)(param_1[0x466ef] + param_1[0x466f0] * 4);
  while (puVar5 != puVar2) {
    piVar3 = (int *)puVar5[1];
    (**(code **)(*param_1 + 0x170))((void *)(param_1), piVar3);
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    piVar3 = FUN_00d2c9f0(param_1 + 0x466ee,aiStack_8,puVar5,piVar4);
    piVar4 = (int *)piVar3[1];
    puVar5 = (undefined4 *)*piVar3;
  }
  return;
}
#undef aiStack_8

// FUN_00a27460 @ 0x00a27460 (SporeApp(V2).c:990380) [ci_lift, frame, vcall_this]
uint * FUN_00a27460_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  uint **ppuVar2;
  bool bVar3;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  local_8[0] = 0;
  FUN_00833840((void *)((int)this + 0x80424),local_8,param_1);
  bVar3 = local_8[0] != *(int *)(*(int *)((int)this + 0x80428) + *(int *)((int)this + 0x8042c) * 4);
  if (bVar3) {
    ppuVar2 = (uint **)(local_8[0] + 0xc);
  }
  else {
    param_1 = (uint *)0x0;
    ppuVar2 = &param_1;
  }
  puVar1 = *ppuVar2;
  if ((!bVar3) && (param_1 != (uint *)0x0)) {
    (**(code **)(param_1[1] + 4))((void *)(param_1 + 1));
  }
  return puVar1;
}
#undef local_8

// FUN_00a274d0 @ 0x00a274d0 (SporeApp(V2).c:990407) [ci_lift]
int * FUN_00a274d0_ghidra(void *this, int *param_1, uint *param_2)
{
  sym_1_DoInsertValue_0828b0(this,param_1,param_2);
  return param_1;
}

// FUN_00a27500 @ 0x00a27500 (SporeApp(V2).c:990416)
undefined4 * FUN_00a27500(void *this, undefined4 *param_1, uint *param_2)
{
  FUN_00a26b00(this,param_1,param_2);
  return param_1;
}

// FUN_00a27530 @ 0x00a27530 (SporeApp(V2).c:990425) [code_label, frame, regvars, vcall_this]
int FUN_00a27530(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_012187a0();
  int iVar1;
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FARR(int, [3], 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012187a0;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  sym_1_find_082850(this,&local_20,param_1);
  if (local_20 != *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_20 + 4;
  }
  local_20 = *param_1;
  local_1c = (undefined4 *)0x0;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  GHIDRA_PART(uint3, local_4, 1) = 0;
  FUN_00a23830(this,local_18,&local_20);
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if ((local_1c != (undefined4 *)0x0) &&
     (iVar1 = local_1c[1], local_1c[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    local_1c[1] = 1;
    (**(code **)*local_1c)((void *)(local_1c), 1);
  }
  ExceptionList = local_c;
  return local_18[0] + 4;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a27600 @ 0x00a27600 (SporeApp(V2).c:990462)
undefined4 * FUN_00a27600(void *this, undefined4 *param_1, uint *param_2)
{
  FUN_00a26be0(this,param_1,param_2);
  return param_1;
}

// FUN_00a27630 @ 0x00a27630 (SporeApp(V2).c:990471)
undefined4 * FUN_00a27630(void *this, undefined4 *param_1, uint *param_2)
{
  FUN_00a136f0(this,param_1,param_2);
  return param_1;
}

// FUN_00a27660 @ 0x00a27660 (SporeApp(V2).c:990480) [vcall_this]
int * FUN_00a27660(void *this, int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0x10);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 == param_2) {
    *param_3 = *(int *)(iVar1 + 0x10);
  }
  else {
    for (iVar2 = *(int *)(iVar1 + 0x10); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 0x10)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
  }
  if (*(int **)(param_2 + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)(param_2 + 0xc) + 4))((void *)(*(int *)(param_2 + 0xc)));
  }
  FUN_00f47380(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_00a276e0 @ 0x00a276e0 (SporeApp(V2).c:990514) [vcall_this]
void FUN_00a276e0(void *this, int param_1, uint param_2)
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
        if (puVar2[3] != 0) {
          (**(code **)(*(int *)(puVar2[3] + 4) + 4))((void *)(puVar2[3] + 4));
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
  return;
}

// FUN_00a27760 @ 0x00a27760 (SporeApp(V2).c:990550) [code_label, regvars, vcall_this]
void FUN_00a27760(void *this, int *param_1, int *param_2)
{
  extern uint LAB_01219c95();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  size_t sVar6;
  void *local_18;
  int local_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  pvStack_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    local_4 = 0;
    ExceptionList = &pvStack_c;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-1];
      ExceptionList = &pvStack_c;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
    }
    local_4 = 0xffffffff;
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
    ExceptionList = pvStack_c;
    return;
  }
  local_14 = (int)piVar1 - *(int *)this >> 2;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &pvStack_c;
      goto LAB_00a2786c;
    }
  }
  ExceptionList = &pvStack_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 4,"EASTL",0);
LAB_00a2786c: ;
  sVar6 = (int)param_1 - (int)*(void **)this;
  pvVar5 = memcpy(local_18,*(void **)this,sVar6);
  piVar1 = (int *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  local_4 = 1;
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
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  *(void **)this = local_18;
  *(void **)((int)this + 8) = (void *)((int)local_18 + local_14 * 4);
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a27910 @ 0x00a27910 (SporeApp(V2).c:990641)
void FUN_00a27910(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 3;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-3];
      puVar2[1] = puVar2[-2];
      puVar2[2] = puVar2[-1];
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar3 = *(undefined4 **)((int)this + 4);
    while (puVar3 + -3 != param_1) {
      puVar2[-3] = puVar3[-6];
      puVar2[-2] = puVar3[-5];
      puVar2[-1] = puVar3[-4];
      puVar2 = puVar2 + -3;
      puVar3 = puVar3 + -3;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0xc;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00a279d5;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0xc,"EASTL",0);
LAB_00a279d5: ;
  puVar3 = (undefined4 *)FUN_00a11310(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
  }
  uVar4 = FUN_00a11310(param_1,*(undefined4 **)((int)this + 4),puVar3 + 3);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 3;
  return;
}

// sym_1_DoInsertValue_3b2510 @ 0x00a27a40 (SporeApp(V2).c:990707)
void sym_1_DoInsertValue_3b2510(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 6;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-6];
      puVar2[1] = puVar2[-5];
      puVar2[2] = puVar2[-4];
      puVar2[3] = puVar2[-3];
      puVar2[4] = puVar2[-2];
      puVar2[5] = puVar2[-1];
    }
    FUN_00cc8b50((int)param_1,*(int *)((int)this + 4) + -0x18,*(int *)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0x18;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00a27b16;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0x18,"EASTL",0);
LAB_00a27b16: ;
  puVar3 = (undefined4 *)FUN_00720200(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
    puVar3[5] = param_2[5];
  }
  uVar4 = FUN_00720200(param_1,*(undefined4 **)((int)this + 4),puVar3 + 6);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 6;
  return;
}

// FUN_00a27b90 @ 0x00a27b90 (SporeApp(V2).c:990774)
void FUN_00a27b90(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0xb;
    }
    if (puVar1 != (undefined4 *)0x0) {
      puVar5 = puVar1 + -0xb;
      for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar1 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar1 = puVar1 + 1;
      }
    }
    puVar5 = *(undefined4 **)((int)this + 4);
    puVar1 = puVar5 + -0xb;
    while (puVar1 != param_1) {
      puVar1 = puVar1 + -0xb;
      puVar5 = puVar5 + -0xb;
      puVar6 = puVar1;
      puVar7 = puVar5;
      for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x2c;
    return;
  }
  iVar3 = ((int)puVar1 - *(int *)this) / 0x2c;
  if (iVar3 == 0) {
    iVar3 = 1;
  }
  else {
    iVar3 = iVar3 * 2;
    if (iVar3 == 0) {
      local_4 = (undefined4 *)0x0;
      goto LAB_00a27c58;
    }
  }
  local_4 = (undefined4 *)DoAllocateBuckets_e68c90(iVar3 * 0x2c,"EASTL",0);
LAB_00a27c58: ;
  puVar1 = (undefined4 *)FUN_00b3d890(*(undefined4 **)this,param_1,local_4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar5 = puVar1;
    for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *param_2;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  uVar2 = FUN_00b3d890(param_1,*(undefined4 **)((int)this + 4),puVar1 + 0xb);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  *(undefined4 *)((int)this + 4) = uVar2;
  *(undefined4 **)this = local_4;
  *(undefined4 **)((int)this + 8) = local_4 + iVar3 * 0xb;
  return;
}

// DoInsertValue_3ed800 @ 0x00a27cc0 (SporeApp(V2).c:990855) [frame]
undefined4 * DoInsertValue_3ed800(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00a24640(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00a24640(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00a24640(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00a246c0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00a27d90 @ 0x00a27d90 (SporeApp(V2).c:990886)
void FUN_00a27d90(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  bool bVar3;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    bVar3 = *param_3 < (uint)param_2[4];
    if ((*param_3 == param_2[4]) &&
       (bVar3 = param_3[2] < (uint)param_2[6], param_3[2] == param_2[6])) {
      bVar3 = param_3[1] < (uint)param_2[5];
    }
    if (!bVar3) {
      iVar2 = 1;
      goto LAB_00a27dd5;
    }
  }
  iVar2 = 0;
LAB_00a27dd5: ;
  piVar1 = FUN_00a27010(this,param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_00a27e00 @ 0x00a27e00 (SporeApp(V2).c:990916)
int FUN_00a27e00(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x14,"EASTL",0);
  }
  FUN_00a24750(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00a27e60 @ 0x00a27e60 (SporeApp(V2).c:990933) [frame]
undefined4 FUN_00a27e60(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  undefined4 *puVar2;
#define local_10 GHIDRA_FARR(uint, [4], 0x10)
  
  sym_1_find_5c3d00((void *)((int)this + 4),(int *)local_10,&param_1);
  uVar1 = param_1;
  if ((int)this + 8U == local_10[0]) {
    param_1 = param_1 & 0xffffff00;
    local_10[0] = uVar1;
    local_10[1] = 1;
    puVar2 = FUN_00a246c0((void *)((int)this + 4),local_10 + 2,local_10);
    return CONCAT31((int3)((uint)puVar2 >> 8),1);
  }
  *(int *)(local_10[0] + 0x14) = *(int *)(local_10[0] + 0x14) + 1;
  return CONCAT31((int3)(local_10[0] >> 8),1);
}
#undef local_10

// FUN_00a27ed0 @ 0x00a27ed0 (SporeApp(V2).c:990955) [ci_lift, code_label, frame, regvars]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
uint FUN_00a27ed0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_012187c0();
  undefined1 uVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_EBX;
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012187c0;
  local_c = ExceptionList;
  if (param_1 == 0) {
    return (uint)ExceptionList & 0xffffff00;
  }
  ExceptionList = &local_c;
  if (DAT_016e61a8 != 0) {
    ExceptionList = &local_c;
    FUN_0112c600(DAT_016e61a8);
  }
  local_4 = 0;
  piVar2 = (int *)FUN_00a34230((void *)((int)this + 0x10),0x41695730);
  if (piVar2 != (int *)0x0) {
    local_1c = &_Src_01667bac;
    local_18 = &_Src_01667bac;
    local_14 = &DAT_01667bad;
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    FUN_00472fe0(&local_1c,"%s.aiff");
    FUN_0112ccc0(piVar2);
    local_c = (void *)((uint)local_c & 0xffffff00);
    if ((1 < (int)local_1c - unaff_EBX) && (unaff_EBX != 0)) {
      FUN_00f47380(unaff_EBX);
    }
  }
  uVar3 = FUN_00a34b50((void *)((int)this + 0x10),*(int *)(param_1 + 0x970),(int *)0x0);
  uVar1 = (undefined1)uVar3;
  local_c = (void *)0xffffffff;
  if (DAT_016e61a8 != 0) {
    uVar3 = FUN_0112c620(DAT_016e61a8);
  }
  ExceptionList = local_14;
  return CONCAT31((int3)((uint)uVar3 >> 8),uVar1);
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a28a20 @ 0x00a28a20 (SporeApp(V2).c:991239) [frame]
void FUN_00a28a20(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00833840((void *)((int)this + 0x15bbf4),local_1c,param_1);
  if (local_1c[0] == *(int *)(*(int *)((int)this + 0x15bbf8) + *(int *)((int)this + 0x15bbfc) * 4))
  {
    local_10 = *param_1;
    local_c = param_1[1];
    local_8 = param_1[2];
    local_4 = 1;
    FUN_00a26e10((void *)((int)this + 0x15bbf4),local_1c,&local_10);
    return;
  }
  *(int *)(local_1c[0] + 0xc) = *(int *)(local_1c[0] + 0xc) + 1;
  return;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a28aa0 @ 0x00a28aa0 (SporeApp(V2).c:991264) [code_label, frame, regvars, vcall_this]
undefined4 FUN_00a28aa0(void *this, undefined4 param_1, undefined4 *param_2, int param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01218858();
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01218858;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  sym_1_find_082850((void *)((int)this + 0x118b90),local_14,&param_1);
  puVar5 = (undefined4 *)0x0;
  if (local_14[0] == *(int *)(*(int *)((int)this + 0x118b94) + *(int *)((int)this + 0x118b98) * 4))
  {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xa0,"Audio",0);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = 0;
      *puVar3 = &PTR_FUN_01452b9c;
      puVar5 = puVar3 + 8;
      puVar3[6] = puVar5;
      puVar3[3] = puVar5;
      puVar3[2] = puVar5;
      puVar3[4] = puVar3 + 0x26;
      puVar3[0x26] = 0;
      puVar3[0x27] = puVar3[3];
      puVar3[1] = puVar3[1] + 1;
      puVar5 = puVar3;
    }
    uVar1 = FUN_00a147b0((int)puVar5);
    if ((char)uVar1 == '\0') {
      local_4 = 0xffffffff;
      if (puVar5 != (undefined4 *)0x0) {
        uVar1 = puVar5[1] - 1;
        puVar5[1] = uVar1;
        if (uVar1 == 0) {
          puVar5[1] = 1;
          uVar1 = (**(code **)*puVar5)((void *)(puVar5), 1);
        }
      }
      ExceptionList = local_c;
      return uVar1 & 0xffffff00;
    }
    iVar4 = param_3;
    puVar3 = param_2;
    if (0 < param_3) {
      do {
        EA_Audio_Playlist_Add(puVar5,*puVar3);
        iVar4 = iVar4 + -1;
        puVar3 = puVar3 + 3;
      } while (iVar4 != 0);
    }
    FUN_00a14730((int)puVar5);
    puVar2 = (undefined4 *)FUN_00a27530((void *)((int)this + 0x118b90),&param_1);
    puVar3 = (undefined4 *)*puVar2;
    if (puVar5 != puVar3) {
      if (puVar5 != (undefined4 *)0x0) {
        puVar5[1] = puVar5[1] + 1;
      }
      *puVar2 = puVar5;
      if ((puVar3 != (undefined4 *)0x0) &&
         (iVar4 = puVar3[1], puVar3[1] = iVar4 + -1, iVar4 + -1 == 0)) {
        puVar3[1] = 1;
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  else {
    puVar3 = *(undefined4 **)(local_14[0] + 4);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
      puVar5 = puVar3;
    }
  }
  if (param_4 != (undefined4 *)0x0) {
    puVar5[1] = puVar5[1] + 1;
    *param_4 = puVar5;
  }
  local_4 = 0xffffffff;
  puVar3 = param_4;
  if (puVar5 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)(puVar5[1] + -1);
    puVar5[1] = puVar3;
    if (puVar3 == (undefined4 *)0x0) {
      puVar5[1] = 1;
      puVar3 = (undefined4 *)(**(code **)*puVar5)((void *)(puVar5), 1);
    }
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)puVar3 >> 8),1);
}
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a28c60 @ 0x00a28c60 (SporeApp(V2).c:991365) [code_label, frame, regvars, vcall_this]
void FUN_00a28c60(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218920();
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define auStack_18 GHIDRA_FARR(undefined4, [3], 0x18)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218920;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (param_1 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)*param_1)((void *)(param_1));
  }
  local_4 = 0;
  local_20 = param_1;
  local_1c = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  GHIDRA_PART(uchar, local_4, 0) = 1;
  FUN_00a136f0((void *)((int)this + 0x158f50),auStack_18,(uint *)&local_20);
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))((void *)(local_1c));
  }
  local_4 = 0xffffffff;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_20
#undef local_1c
#undef auStack_18
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00a28d10 @ 0x00a28d10 (SporeApp(V2).c:991405) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00a28d10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int *piVar1;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  sym_1_find_082850((void *)(param_1 + 0x158f50),&local_8,(uint *)&stack0x00000004);
  if (local_8 != *(undefined4 **)(*(uint *)(param_1 + 0x158f54) + *(int *)(param_1 + 0x158f58) * 4))
  {
    piVar1 = FUN_00d2c9f0((void *)(param_1 + 0x158f50),(int *)&local_8,local_8,local_4);
    return CONCAT31((int3)((uint)piVar1 >> 8),1);
  }
  return *(uint *)(param_1 + 0x158f54) & 0xffffff00;
}
#undef local_8
#undef local_4

// FUN_00a28e90 @ 0x00a28e90 (SporeApp(V2).c:991423) [ci_lift, frame]
int FUN_00a28e90_ghidra(void *this, uint param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  int iVar2;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  sym_1_find_082850((void *)((int)this + 0x118bb0),&local_14,&param_1);
  iVar2 = param_2;
  uVar1 = param_1;
  if (local_14 == *(uint *)(*(int *)((int)this + 0x118bb4) + *(int *)((int)this + 0x118bb8) * 4)) {
    param_1 = param_1 & 0xffffff00;
    local_14 = uVar1;
    local_10 = param_2;
    sym_1_DoInsertValue_0828b0((void *)((int)this + 0x118bb0),local_c,&local_14);
    return iVar2;
  }
  *(int *)(local_14 + 4) = *(int *)(local_14 + 4) + param_2;
  return *(int *)(local_14 + 4);
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00a29000 @ 0x00a29000 (SporeApp(V2).c:991448) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_00a29000_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff4;
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint in_EAX;
  undefined4 uVar4;
#define apiStack_8 GHIDRA_FARR(int *, [2], 0x8)
  
  piVar3 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)(**(code **)(*param_1 + 0x54))((void *)(param_1));
    sym_1_find_082850((void *)((int)this + 0x157440),apiStack_8,(uint *)&param_1);
    piVar2 = apiStack_8[0];
    in_EAX = *(uint *)((int)this + 0x157444);
    if (apiStack_8[0] != *(int **)(in_EAX + *(int *)((int)this + 0x157448) * 4)) {
      (**(code **)(*(int *)this + 0x170))((void *)(this), piVar3 + 1);
      FUN_00d2c9f0((void *)((int)this + 0x157440),(int *)&stack0xfffffff4,piVar2,apiStack_8[0]);
      iVar1 = piVar3[4];
      if ((iVar1 != 0) && (piVar2 = (int *)piVar3[5], piVar2 != (int *)0x0)) {
        *piVar2 = iVar1;
        *(int **)(iVar1 + 4) = piVar2;
        piVar3[4] = 0;
        piVar3[5] = 0;
      }
      piVar3[4] = 0;
      piVar3[5] = 0;
      uVar4 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef apiStack_8

// FUN_00a290b0 @ 0x00a290b0 (SporeApp(V2).c:991485) [ci_lift, frame, regvars, vcall_this]
uint FUN_00a290b0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  uint in_EAX;
  undefined4 uVar2;
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define aiStack_c GHIDRA_FARR(int, [3], 0xc)
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
    sym_1_find_082850((void *)((int)this + 0x404),&uStack_14,(uint *)&param_1);
    in_EAX = *(uint *)((int)this + 0x408);
    if (uStack_14 == *(uint *)(in_EAX + *(int *)((int)this + 0x40c) * 4)) {
      uStack_14 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
      param_1 = (int *)((uint)param_1 & 0xffffff00);
      piStack_10 = piVar1;
      uVar2 = sym_1_DoInsertValue_0828b0((void *)((int)this + 0x404),aiStack_c,&uStack_14);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef uStack_14
#undef piStack_10
#undef aiStack_c

// FUN_00a29140 @ 0x00a29140 (SporeApp(V2).c:991513) [frame, regvars, vcall_this]
uint FUN_00a29140(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  uint in_EAX;
  int *piVar1;
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  if (param_1 != (int *)0x0) {
    param_1 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
    sym_1_find_082850((void *)((int)this + 0x13f4),&puStack_8,(uint *)&param_1);
    in_EAX = *(uint *)((int)this + 0x13f8);
    if (puStack_8 != *(undefined4 **)(in_EAX + *(int *)((int)this + 0x13fc) * 4)) {
      piVar1 = FUN_00d2c9f0((void *)((int)this + 0x13f4),(int *)&puStack_8,puStack_8,piStack_4);
      return CONCAT31((int3)((uint)piVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef puStack_8
#undef piStack_4

// FUN_00a291b0 @ 0x00a291b0 (SporeApp(V2).c:991535) [vcall_this]
void FUN_00a291b0(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x13f8);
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
  iVar2 = *(int *)(*(int *)(param_1 + 0x13f8) + *(int *)(param_1 + 0x13fc) * 4);
  while (iVar3 != iVar2) {
    (**(code **)(**(int **)(iVar3 + 4) + 0x14))((void *)(*(int *)(iVar3 + 4)));
    iVar3 = *(int *)(iVar3 + 8);
    while (iVar3 == 0) {
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = *piVar1;
    }
  }
  FUN_00a24480((void *)(param_1 + 0x13f4),*(int *)(param_1 + 0x13f8),*(uint *)(param_1 + 0x13fc));
  *(undefined4 *)(param_1 + 0x1400) = 0;
  return;
}

// FUN_00a29230 @ 0x00a29230 (SporeApp(V2).c:991571) [vcall_this]
void FUN_00a29230(int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x23e8);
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
  iVar1 = *(int *)(*(int *)(param_1 + 0x23e8) + *(int *)(param_1 + 0x23ec) * 4);
  while (iVar3 != iVar1) {
    piVar2 = *(int **)(iVar3 + 4);
    *(undefined4 *)(iVar3 + 4) = 0;
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    iVar3 = *(int *)(iVar3 + 8);
    while (iVar3 == 0) {
      piVar2 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = *piVar2;
    }
  }
  FUN_00a24480((void *)(param_1 + 0x13f4),*(int *)(param_1 + 0x13f8),*(uint *)(param_1 + 0x13fc));
  *(undefined4 *)(param_1 + 0x1400) = 0;
  return;
}

// FUN_00a292d0 @ 0x00a292d0 (SporeApp(V2).c:991610) [frame]
undefined4 FUN_00a292d0(int param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  if (*(uint **)(param_1 + 0x12d968) == *(uint **)(param_1 + 0x12d96c)) {
    return 0;
  }
  local_14 = **(uint **)(param_1 + 0x12d968);
  *(int *)(param_1 + 0x12d968) = *(int *)(param_1 + 0x12d968) + 4;
  if (*(int *)(param_1 + 0x12d968) == *(int *)(param_1 + 0x12c9b0)) {
    *(undefined4 *)(param_1 + 0x12d968) = *(undefined4 *)(param_1 + 0x12c9ac);
  }
  *(int *)(param_1 + 0x12d970) = *(int *)(param_1 + 0x12d970) + -1;
  local_10 = local_10 & 0xffffff00;
  FUN_00a26be0((void *)(param_1 + 0x128ae0),local_c,&local_14);
  return local_14;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00a29340 @ 0x00a29340 (SporeApp(V2).c:991633) [frame]
undefined4 FUN_00a29340(int param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  if (*(uint **)(param_1 + 0x137690) == *(uint **)(param_1 + 0x137694)) {
    return 0;
  }
  local_14 = **(uint **)(param_1 + 0x137690);
  *(int *)(param_1 + 0x137690) = *(int *)(param_1 + 0x137690) + 4;
  if (*(int *)(param_1 + 0x137690) == *(int *)(param_1 + 0x1366d8)) {
    *(undefined4 *)(param_1 + 0x137690) = *(undefined4 *)(param_1 + 0x1366d4);
  }
  *(int *)(param_1 + 0x137698) = *(int *)(param_1 + 0x137698) + -1;
  local_10 = local_10 & 0xffffff00;
  FUN_00a26be0((void *)(param_1 + 0x132808),local_c,&local_14);
  local_10 = local_10 & 0xffffff00;
  FUN_00a26be0((void *)(param_1 + 0x128ae0),local_c,&local_14);
  return local_14;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00a29690 @ 0x00a29690 (SporeApp(V2).c:991658) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00a29690_ghidra(void *this, uint *param_1, undefined4 *param_2, int *param_3)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_012188b8();
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  float10 fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FARR(void *, [2], 0x30)
#define local_28 GHIDRA_FARR(int, [3], 0x28)
#define auStack_1c GHIDRA_FARR(undefined1, [4], 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined1, 0x18)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_012188b8;
  pvStack_c = ExceptionList;
  local_34 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if (*(int *)((int)this + 0x15b770) != 0) {
    ExceptionList = &pvStack_c;
    FUN_00833840((void *)((int)this + 0x118a1c),local_30,param_1);
    if (local_30[0] !=
        *(void **)(*(int *)((int)this + 0x118a20) + *(int *)((int)this + 0x118a24) * 4)) {
      puVar1 = *(undefined4 **)((int)local_30[0] + 0xc);
      fVar8 = (float10)(**(code **)(*(int *)this + 0xcc))((void *)(this));
      piVar4 = param_3;
      *(double *)(puVar1 + 8) = (double)fVar8;
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = 0;
      }
      if (param_3 != (int *)0x0) {
        FUN_00a28a20(this,param_1);
        param_2 = (undefined4 *)(**(code **)*puVar1)((void *)(puVar1));
        *piVar4 = (int)puVar1;
      }
      *(int *)((int)this + 0x15b760) = *(int *)((int)this + 0x15b760) + 1;
      local_4 = 0xffffffff;
      if (local_34 != (int *)0x0) {
        param_2 = (undefined4 *)(**(code **)(*local_34 + 4))((void *)(local_34));
      }
      ExceptionList = pvStack_c;
      return CONCAT31((int3)((uint)param_2 >> 8),1);
    }
  }
  local_30[0] = (void *)((int)this + 0x118a3c);
  FUN_00833840(local_30[0],local_28,param_1);
  if (local_28[0] != *(int *)(*(int *)((int)this + 0x118a40) + *(int *)((int)this + 0x118a44) * 4))
  {
    uVar3 = 0;
    piVar4 = (int *)0x0;
    if (param_2 != (undefined4 *)0x0) {
      puVar1 = *(undefined4 **)(local_28[0] + 0xc);
      *param_2 = puVar1;
      uVar3 = (**(code **)*puVar1)((void *)(puVar1));
      piVar4 = local_34;
    }
    local_4 = 0xffffffff;
    if (piVar4 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    ExceptionList = pvStack_c;
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  *(int *)((int)this + 0x15b75c) = *(int *)((int)this + 0x15b75c) + 1;
  piVar4 = (int *)FUN_008d5d00();
  uVar6 = 0;
  if (piVar4 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*(int *)this + 0x188))((void *)(this), param_1);
    uVar6 = 0;
    if (piVar5 != (int *)0x0) {
      param_3 = (int *)0x0;
      GHIDRA_PART(uchar, local_4, 0) = 1;
      uVar6 = (**(code **)(*piVar5 + 0x34))((void *)(piVar5), param_1,&param_3,1,6,1,0);
      if ((char)uVar6 != '\0') {
        iVar2 = *piVar4;
        uVar3 = *(undefined4 *)((int)this + 0x15b778);
        uVar11 = 0;
        uVar10 = 0;
        uVar9 = 0;
        piVar4 = param_3;
        puVar7 = param_1;
        piVar5 = FUN_00a16f40((int *)&local_34);
        uStack_18 = (**(code **)(iVar2 + 0x10))(uVar3,piVar5,uVar9,piVar4,uVar10,puVar7,uVar11);
        (**(code **)(*piStack_10 + 0x24))((void *)(piStack_10));
        puVar7 = FUN_00a21d00(auStack_1c,param_1,(int *)&local_34);
        GHIDRA_PART(uchar, local_4, 0) = 2;
        FUN_00a27500(local_30[0],local_28,puVar7);
        GHIDRA_PART(uchar, local_4, 0) = 1;
        if (piStack_10 != (int *)0x0) {
          (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
        }
        uVar6 = 0;
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = local_34;
          uVar6 = (**(code **)*local_34)((void *)(local_34));
        }
      }
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      if (param_3 != (int *)0x0) {
        uVar6 = (**(code **)(*param_3 + 8))((void *)(param_3));
      }
    }
  }
  local_4 = 0xffffffff;
  if (local_34 != (int *)0x0) {
    uVar6 = (**(code **)(*local_34 + 4))((void *)(local_34));
  }
  ExceptionList = pvStack_c;
  return uVar6 & 0xffffff00;
}
#undef local_34
#undef local_30
#undef local_28
#undef auStack_1c
#undef uStack_18
#undef piStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00a29a50 @ 0x00a29a50 (SporeApp(V2).c:991782) [frame, vcall_this]
void FUN_00a29a50(int *param_1)
{
  GHIDRA_FRAME(0x28);
  double dVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  float10 fVar5;
  longlong lVar6;
#define aiStack_28 GHIDRA_FARR(int, [2], 0x28)
#define local_20 GHIDRA_FARR(DWORD, [5], 0x20)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  if ((param_1[0x4628a] != 0) && (param_1[0x56ddc] != 0)) {
    FUN_0093a560(local_20,3,'\0');
    FUN_00571e80(local_20);
    if ((uint)param_1[0x56ddc] < (uint)param_1[0x56dd6]) {
      do {
        if (param_1[0x56dd4] == *(int *)(param_1[0x46288] + param_1[0x46289] * 4)) {
          piVar3 = (int *)param_1[0x46288];
          iVar4 = *piVar3;
          if (iVar4 == 0) {
            piVar3 = piVar3 + 1;
            iVar4 = *piVar3;
            while (iVar4 == 0) {
              piVar3 = piVar3 + 1;
              iVar4 = *piVar3;
            }
            iVar4 = *piVar3;
          }
          param_1[0x56dd4] = iVar4;
          param_1[0x56dd5] = (int)piVar3;
        }
        iVar4 = *(int *)(param_1[0x56dd4] + 0xc);
        dVar1 = *(double *)(iVar4 + 0x20);
        fVar5 = (float10)(**(code **)(*param_1 + 0xcc))((void *)(param_1));
        if (fVar5 - (float10)dVar1 <= (float10)*(double *)(param_1 + 0x56dda)) {
          iVar4 = *(int *)(param_1[0x56dd4] + 0x10);
          param_1[0x56dd4] = iVar4;
          while (iVar4 == 0) {
            param_1[0x56dd5] = param_1[0x56dd5] + 4;
            iVar4 = *(int *)param_1[0x56dd5];
            param_1[0x56dd4] = iVar4;
          }
        }
        else {
          param_1[0x56dd6] = param_1[0x56dd6] - *(int *)(iVar4 + 0x18);
          piVar3 = FUN_00a27660(param_1 + 0x46287,aiStack_28,param_1[0x56dd4],
                                (int *)param_1[0x56dd5]);
          param_1[0x56dd4] = *piVar3;
          param_1[0x56dd5] = piVar3[1];
        }
        lVar6 = FUN_0093a3a0(local_20);
        fVar2 = (float)param_1[0x56dd9];
        if (param_1[0x56dd9] < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
      } while (((float)lVar6 * fStack_c <= fVar2) &&
              ((uint)param_1[0x56ddc] < (uint)param_1[0x56dd6]));
    }
  }
  return;
}
#undef aiStack_28
#undef local_20
#undef fStack_c

// FUN_00a2a150 @ 0x00a2a150 (SporeApp(V2).c:992058) [code_label, frame, regvars, vcall_this]
int FUN_00a2a150(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01218920();
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FARR(int, [3], 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218920;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  sym_1_find_082850(this,&local_20,param_1);
  if (local_20 != *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_20 + 4;
  }
  local_20 = *param_1;
  local_1c = (int *)0x0;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  GHIDRA_PART(uint3, local_4, 1) = 0;
  FUN_00a136f0(this,local_18,&local_20);
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))((void *)(local_1c));
  }
  ExceptionList = local_c;
  return local_18[0] + 4;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a2a210 @ 0x00a2a210 (SporeApp(V2).c:992092) [ci_lift, code_label, frame, regvars]
void * FUN_00a2a210_ghidra(void *param_1)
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
  eastl_fixed_pool_base_init(local_24,(int)param_1 + 0x35c,0x960,0xc,4);
  local_10 = (int)param_1 + 0x34;
  local_18 = (int)param_1 + 0xcbc;
  local_14 = 0xc;
  local_1c = (int)param_1 + 0x35c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00a23570(param_1,uVar1);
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

// FUN_00a2a310 @ 0x00a2a310 (SporeApp(V2).c:992137) [ci_lift, code_label, frame, regvars]
void * FUN_00a2a310_ghidra(void *param_1)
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
  eastl_fixed_pool_base_init(local_24,(int)param_1 + 0x3ebc,480000,0xc,4);
  local_10 = (int)param_1 + 0x34;
  local_18 = (int)param_1 + 0x791bc;
  local_14 = 0xc;
  local_1c = (int)param_1 + 0x3ebc;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00a23620(param_1,uVar1);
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

// FUN_00a2a410 @ 0x00a2a410 (SporeApp(V2).c:992182) [ci_lift, code_label, frame, regvars]
void * FUN_00a2a410_ghidra(void *param_1)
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
  eastl_fixed_pool_base_init(local_24,(int)param_1 + 100,0x78,0xc,4);
  local_10 = (int)param_1 + 0x34;
  local_18 = (int)param_1 + 0xdc;
  local_14 = 0xc;
  local_1c = (int)param_1 + 100;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00a23780(param_1,uVar1);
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

// FUN_00a2a510 @ 0x00a2a510 (SporeApp(V2).c:992227) [ci_lift, frame]
int FUN_00a2a510_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  sym_1_find_082850(this,local_14,param_1);
  if (local_14[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14[0] = *param_1;
    local_14[1] = 0;
    sym_1_DoInsertValue_0828b0(this,(int *)(local_14 + 2),local_14);
    local_14[0] = local_14[2];
  }
  return local_14[0] + 4;
}
#undef local_14

// FUN_00a2a570 @ 0x00a2a570 (SporeApp(V2).c:992244) [ci_lift, code_label, frame, regvars]
void * FUN_00a2a570_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01218938();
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
  puStack_8 = &LAB_01218938;
  local_c = ExceptionList;
  local_24[0] = 0;
  ExceptionList = &local_c;
  eastl_fixed_pool_base_init(local_24,(int)param_1 + 0xfdc,8000,8,4);
  local_10 = (int)param_1 + 0x34;
  local_18 = (int)param_1 + 0x2f1c;
  local_14 = 8;
  local_1c = (int)param_1 + 0xfdc;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00a23c70(param_1,uVar1);
  local_30 = 0x461c4000;
  local_2c = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_28 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  local_4 = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_30,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00a22370(param_1,uVar1);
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

// FUN_00a2a670 @ 0x00a2a670 (SporeApp(V2).c:992289) [ci_lift, code_label, frame, regvars]
void * FUN_00a2a670_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01218938();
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
  puStack_8 = &LAB_01218938;
  local_c = ExceptionList;
  local_24[0] = 0;
  ExceptionList = &local_c;
  eastl_fixed_pool_base_init(local_24,(int)param_1 + 0x1cc,800,8,4);
  local_10 = (int)param_1 + 0x34;
  local_18 = (int)param_1 + 0x4ec;
  local_14 = 8;
  local_1c = (int)param_1 + 0x1cc;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00a23e40(param_1,uVar1);
  local_30 = 0x461c4000;
  local_2c = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_28 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  local_4 = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_30,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00a22370(param_1,uVar1);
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

// FUN_00a2a770 @ 0x00a2a770 (SporeApp(V2).c:992334) [ci_lift, code_label, frame, regvars]
void * FUN_00a2a770_ghidra(void *param_1)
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
  eastl_fixed_pool_base_init(local_24,(int)param_1 + 0xfdc,120000,0xc,4);
  local_10 = (int)param_1 + 0x34;
  local_18 = (int)param_1 + 0x1e49c;
  local_14 = 0xc;
  local_1c = (int)param_1 + 0xfdc;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00a23f50(param_1,uVar1);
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

// FUN_00a2a870 @ 0x00a2a870 (SporeApp(V2).c:992379) [ci_lift, code_label, frame, regvars]
void * FUN_00a2a870_ghidra(void *param_1)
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
  eastl_fixed_pool_base_init(local_24,(int)param_1 + 0x1cc,0x4b0,0xc,4);
  local_10 = (int)param_1 + 0x34;
  local_18 = (int)param_1 + 0x67c;
  local_14 = 0xc;
  local_1c = (int)param_1 + 0x1cc;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00a23990(param_1,uVar1);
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

// FUN_00a2a970 @ 0x00a2a970 (SporeApp(V2).c:992424) [ci_lift, code_label, frame, regvars]
void * FUN_00a2a970_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01218938();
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
  puStack_8 = &LAB_01218938;
  local_c = ExceptionList;
  local_24[0] = 0;
  ExceptionList = &local_c;
  eastl_fixed_pool_base_init(local_24,(int)param_1 + 0x104,400,8,4);
  local_10 = (int)param_1 + 0x34;
  local_18 = (int)param_1 + 0x294;
  local_14 = 8;
  local_1c = (int)param_1 + 0x104;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00a24160(param_1,uVar1);
  local_30 = 0x461c4000;
  local_2c = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_28 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  local_4 = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_30,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00a22370(param_1,uVar1);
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

// FUN_00a2aa70 @ 0x00a2aa70 (SporeApp(V2).c:992469)
void FUN_00a2aa70(int param_1)
{
  undefined4 *puVar1;
  
  FUN_00a1b6c0((void *)(param_1 + 4),*(int *)(param_1 + 8),*(uint *)(param_1 + 0xc));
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

// FUN_00a2aac0 @ 0x00a2aac0 (SporeApp(V2).c:992491) [code_label, regvars, vcall_this]
void FUN_00a2aac0(void *this, int *param_1)
{
  extern uint LAB_0120f721();
  int *piVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = piVar1 + 1;
    local_4 = 0;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_1;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2), piVar1,piVar1);
        ExceptionList = local_c;
        return;
      }
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_00a27760(this,piVar1,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_00a2ab40 @ 0x00a2ab40 (SporeApp(V2).c:992528) [frame]
void FUN_00a2ab40(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      return;
    }
  }
  else {
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_00a27910(param_1,puVar1,&local_c);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// sym_1_push_back_3b24b0 @ 0x00a2ab80 (SporeApp(V2).c:992557) [frame]
void sym_1_push_back_3b24b0(void *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 6;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0;
      return;
    }
  }
  else {
    local_18 = 0;
    local_14 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_10 = 0;
    sym_1_DoInsertValue_3b2510(param_1,puVar1,&local_18);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a2abe0 @ 0x00a2abe0 (SporeApp(V2).c:992595)
void FUN_00a2abe0(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar2 + 0xb;
    if (puVar2 != (undefined4 *)0x0) {
      for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = *param_1;
        param_1 = param_1 + 1;
        puVar2 = puVar2 + 1;
      }
      return;
    }
  }
  else {
    FUN_00a27b90(this,puVar2,param_1);
  }
  return;
}

// FUN_00a2ac20 @ 0x00a2ac20 (SporeApp(V2).c:992621) [code_label, regvars, vcall_this]
void FUN_00a2ac20(void *this, int *param_1, int *param_2)
{
  extern uint LAB_01219c95();
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  size_t sVar4;
  void *local_18;
  int local_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  pvStack_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    local_4 = 0;
    ExceptionList = &pvStack_c;
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)piVar1[-1];
      ExceptionList = &pvStack_c;
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    local_4 = 0xffffffff;
    FUN_005c1dc0((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    ExceptionList = pvStack_c;
    return;
  }
  local_14 = (int)piVar1 - *(int *)this >> 2;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &pvStack_c;
      goto LAB_00a2ad2e;
    }
  }
  ExceptionList = &pvStack_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 4,"EASTL",0);
LAB_00a2ad2e: ;
  sVar4 = (int)param_1 - (int)*(void **)this;
  pvVar3 = memcpy(local_18,*(void **)this,sVar4);
  piVar1 = (int *)((int)pvVar3 + ((int)sVar4 >> 2) * 4);
  local_4 = 1;
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)*param_2;
    *piVar1 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  sVar4 = *(int *)((int)this + 4) - (int)param_1;
  pvVar3 = memcpy(piVar1 + 1,param_1,sVar4);
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar3 + ((int)sVar4 >> 2) * 4);
  *(void **)this = local_18;
  *(void **)((int)this + 8) = (void *)((int)local_18 + local_14 * 4);
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a2add0 @ 0x00a2add0 (SporeApp(V2).c:992709)
void FUN_00a2add0(void *this, int param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint local_8;
  
  local_8 = 0;
  if (param_2 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + local_8 * 4);
      while (puVar4 = puVar1, puVar4 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar4[9];
        puVar3 = (undefined4 *)puVar4[5];
        while (puVar3 != (undefined4 *)0x0) {
          sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar3);
          puVar2 = (undefined4 *)puVar3[1];
          FUN_00f47380((int)puVar3);
          puVar3 = puVar2;
        }
        if (puVar4 != *(undefined4 **)((int)this + 0x30)) {
          if ((puVar4 < *(undefined4 **)((int)this + 0x24)) ||
             (*(undefined4 **)((int)this + 0x28) <= puVar4)) {
            FUN_00f47380((int)puVar4);
          }
          else {
            *puVar4 = *(undefined4 *)((int)this + 0x1c);
            *(undefined4 **)((int)this + 0x1c) = puVar4;
          }
        }
      }
      *(undefined4 *)(param_1 + local_8 * 4) = 0;
      local_8 = local_8 + 1;
    } while (local_8 < param_2);
  }
  return;
}

// FUN_00a2ae90 @ 0x00a2ae90 (SporeApp(V2).c:992751) [vcall_this]
undefined4 * FUN_00a2ae90(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = FUN_00a22730(param_2,*(undefined4 **)((int)this + 4),param_1);
  if (puVar1 < *(undefined4 **)((int)this + 4)) {
    piVar2 = puVar1 + 4;
    iVar3 = (uint)((int)*(undefined4 **)((int)this + 4) + (-1 - (int)puVar1)) / 0x14 + 1;
    do {
      if ((int *)*piVar2 != (int *)0x0) {
        (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
      }
      piVar2 = piVar2 + 5;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 3) - (iVar3 >> 0x1f)) * 0x14;
  return param_1;
}

// FUN_00a2af30 @ 0x00a2af30 (SporeApp(V2).c:992777) [code_label, regvars, vcall_this]
void FUN_00a2af30(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_01219c95();
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_18;
  int local_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  pvStack_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 5;
    }
    local_4 = 0;
    ExceptionList = &pvStack_c;
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = &pvStack_c;
      *puVar1 = puVar1[-5];
      puVar1[1] = puVar1[-4];
      puVar1[2] = puVar1[-3];
      puVar1[3] = puVar1[-2];
      puVar3 = (undefined4 *)puVar1[-1];
      puVar1[4] = puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3));
      }
    }
    local_4 = 0xffffffff;
    FUN_00a226c0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -5),
                 *(undefined4 **)((int)this + 4));
    sym_4cDrawSetInfo(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    ExceptionList = pvStack_c;
    return;
  }
  local_14 = ((int)puVar1 - *(int *)this) / 0x14;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (undefined4 *)0x0;
      ExceptionList = &pvStack_c;
      goto LAB_00a2b046;
    }
  }
  ExceptionList = &pvStack_c;
  local_18 = (undefined4 *)DoAllocateBuckets_e68c90(local_14 * 0x14,"EASTL",0);
LAB_00a2b046: ;
  puVar1 = *(undefined4 **)this;
  puVar3 = FUN_00a225d0(puVar1,param_1,local_18);
  FUN_00a22680((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar1 = (undefined4 *)param_2[4];
    puVar3[4] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  local_4 = 0xffffffff;
  puVar4 = FUN_00a225d0(param_1,puVar1,puVar3 + 5);
  FUN_00a22680((int)param_1,(int)puVar1,(int)(puVar3 + 5));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)this = local_18;
  *(undefined4 **)((int)this + 8) = local_18 + local_14 * 5;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a2b120 @ 0x00a2b120 (SporeApp(V2).c:992867)
undefined4 * FUN_00a2b120(void *this, undefined4 *param_1, uint *param_2)
{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  
  puVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar6 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      bVar6 = *param_2 < (uint)piVar3[4];
      if ((*param_2 == piVar3[4]) && (bVar6 = param_2[2] < (uint)piVar3[6], param_2[2] == piVar3[6])
         ) {
        bVar6 = param_2[1] < (uint)piVar3[5];
      }
      if (bVar6) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar3;
  if (bVar6) {
    if (piVar3 == *(int **)((int)this + 8)) {
      FUN_00a27d90(this,&param_2,piVar3,param_2,'\0');
      *param_1 = param_2;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  uVar1 = *puVar2;
  bVar6 = (uint)piVar4[4] < uVar1;
  if ((piVar4[4] == uVar1) && (bVar6 = (uint)piVar4[6] < puVar2[2], piVar4[6] == puVar2[2])) {
    bVar6 = (uint)piVar4[5] < puVar2[1];
  }
  if (!bVar6) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  if (piVar3 != (int *)((int)this + 4)) {
    bVar6 = uVar1 < (uint)piVar3[4];
    if ((uVar1 == piVar3[4]) && (bVar6 = puVar2[2] < (uint)piVar3[6], puVar2[2] == piVar3[6])) {
      bVar6 = puVar2[1] < (uint)piVar3[5];
    }
    if (!bVar6) {
      iVar5 = 1;
      goto LAB_00a2b1ee;
    }
  }
  iVar5 = 0;
LAB_00a2b1ee: ;
  piVar4 = FUN_00a27010(this,puVar2);
  eastl_RBTreeInsert(piVar4,piVar3,(undefined4 *)((int)this + 4),iVar5);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar4;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00a2b230 @ 0x00a2b230 (SporeApp(V2).c:992939) [ci_lift, frame]
void FUN_00a2b230_ghidra(void *this, uint *param_1, uint *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
#define local_14 GHIDRA_FARR(char, [4], 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  fVar1 = (float)FUN_0060d5d0((int)param_1,(int *)param_2,(int)param_3);
  eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_14,*(int *)((int)this + 8),
               *(float *)((int)this + 0xc),fVar1);
  if (local_14[0] != '\0') {
    sym_1_DoRehash_082320(this,local_10);
  }
  while (param_1 != param_3) {
    sym_1_DoInsertValue_0828b0(this,local_c,param_1);
    param_1 = (uint *)param_1[2];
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

// FUN_00a2b2e0 @ 0x00a2b2e0 (SporeApp(V2).c:992966)
void FUN_00a2b2e0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = *(undefined4 **)this;
  uVar2 = ((int)param_2 - (int)param_1) / 0x14;
  if ((uint)((*(int *)((int)this + 8) - (int)puVar5) / 0x14) < uVar2) {
    iVar4 = FUN_00a27e00(uVar2,param_1,param_2);
    FUN_00a24500(*(uint *)this,*(uint *)((int)this + 4));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    iVar1 = iVar4 + uVar2 * 0x14;
    *(int *)this = iVar4;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1;
    return;
  }
  uVar3 = (*(int *)((int)this + 4) - (int)puVar5) / 0x14;
  if (uVar2 <= uVar3) {
    puVar5 = FUN_00a22730(param_1,param_2,puVar5);
    FUN_00a24500((uint)puVar5,*(uint *)((int)this + 4));
    *(undefined4 **)((int)this + 4) = puVar5;
    return;
  }
  FUN_00a22730(param_1,param_1 + uVar3 * 5,puVar5);
  FUN_00a24750((int *)&param_2,param_1 + uVar3 * 5,param_2,*(int *)((int)this + 4));
  *(undefined4 **)((int)this + 4) = param_2;
  return;
}

// FUN_00a2b7d0 @ 0x00a2b7d0 (SporeApp(V2).c:993007) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_0166d9f4
#define DAT_0166d9f4 (*(int * *)GIMG(0x166d9f4))
uint FUN_00a2b7d0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01218968();
  undefined4 stack0x00000000;
  undefined4 stack0xffffffa0;
  undefined4 stack0xffffffa8;
  undefined4 stack0xffffffb0;
  int *piVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  LPCWSTR pWVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  int *unaff_retaddr;
#define aiStack_48 GHIDRA_FARR(int, [3], 0x48)
#define aiStack_3c GHIDRA_FARR(int, [4], 0x3c)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define pvStack_20 GHIDRA_FVAR(void *, 0x20)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar2 = DAT_0166d9f4;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01218968;
  local_c = ExceptionList;
  if (DAT_0166d9f4 == (int *)0x0) {
    return (uint)ExceptionList & 0xffffff00;
  }
  piVar10 = (int *)(param_1 + 0x14);
  ExceptionList = &local_c;
  uVar4 = (**(code **)(*(int *)(param_1 + 0x14) + 0x18))((void *)(param_1 + 0x14));
  if (((char)uVar4 != '\0') && (uVar4 = (**(code **)(*piVar10 + 0x18))((void *)(piVar10)), (char)uVar4 != '\0')) {
    iVar5 = (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
    cVar3 = (**(code **)(*piVar10 + 0x18))((void *)(piVar10));
    if (cVar3 != '\0') {
      (**(code **)(*piVar10 + 0x28))((void *)(piVar10), 0xed4c265f,&stack0xffffffb0);
    }
    (**(code **)(*piVar10 + 0x28))((void *)(piVar10), 0xb2550953,(int)this + 0x15f8);
    (**(code **)(*piVar10 + 0x24))((void *)(piVar10), 0x6b16ae3d,(int)this + 0x15fc);
    pWVar6 = (LPCWSTR)(**(code **)(*piVar10 + 0x3c))((void *)(piVar10), 0x2f8b3bf4);
    if (pWVar6 != (LPCWSTR)0x0) {
      puVar7 = EA_ConvertToString8(aiStack_48,pWVar6,0xffffffff);
      pvStack_20 = (void *)0x0;
      FUN_00579c60((undefined4 *)((int)this + 0x988),puVar7);
      pvStack_20 = (void *)0xffffffff;
      FUN_00530670(aiStack_48);
      uVar8 = (**(code **)(*piVar2 + 0xf4))((void *)(piVar2), *(undefined4 *)((int)this + 0x988));
      *(undefined4 *)((int)this + 0x970) = uVar8;
    }
    cVar3 = (**(code **)(*piVar10 + 0x18))((void *)(piVar10), 0x2fe09c83);
    if ((cVar3 != '\0') &&
       (pWVar6 = (LPCWSTR)(**(code **)(*piVar10 + 0x3c))((void *)(piVar10), 0x2fe09c83), pWVar6 != (LPCWSTR)0x0)) {
      puVar7 = EA_ConvertToString8(aiStack_3c,pWVar6,0xffffffff);
      piStack_24 = (int *)0x1;
      FUN_00579c60((void *)((int)this + 0x978),puVar7);
      piStack_24 = (int *)0xffffffff;
      FUN_00530670(aiStack_3c);
      uVar8 = (**(code **)(*piVar2 + 0xf0))((void *)(piVar2), pWVar6);
      *(undefined4 *)((int)this + 0x974) = uVar8;
    }
    (**(code **)(*piVar10 + 0x34))((void *)(piVar10), 0x544e850b,&stack0xffffffa8);
    piStack_24 = (int *)0x0;
    uStack_2c = 2;
    piVar9 = (int *)FUN_008de1a0();
    piVar1 = piStack_24;
    if (piStack_24 != (int *)0x0) {
      piStack_24 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    uVar4 = (**(code **)(*piVar9 + 0xc))((void *)(piVar9), &stack0xffffffa0,&piStack_24,0,0,0,0);
    if ((char)uVar4 == '\0') {
      puStack_8 = (undefined1 *)0xffffffff;
      if (unaff_retaddr != (int *)0x0) {
        uVar4 = (**(code **)(*unaff_retaddr + 4))((void *)(unaff_retaddr));
      }
      ExceptionList = pvStack_10;
      return uVar4 & 0xffffff00;
    }
    piVar1 = (int *)((int)this + 0x10);
    uVar8 = FUN_00a12f90(unaff_retaddr,iVar5,piVar1);
    if (((char)uVar8 != '\0') && (*(int *)((int)this + 0x18) != *(int *)((int)this + 0x1c))) {
      *(undefined4 *)((int)this + 0x1978) = *(undefined4 *)((int)this + 0x988);
      **(int **)((int)this + 0x18) = (int)this + 0x1978;
      FUN_00a34d70(piVar1,*(undefined4 *)((int)this + 0x974));
      cVar3 = (**(code **)(*piVar10 + 0x18))((void *)(piVar10));
      if (cVar3 != '\0') {
        (**(code **)(*piVar10 + 0x2c))((void *)(piVar10), 0x8a69beee);
      }
      FUN_00a342c0(piVar1,*(undefined1 *)((int)this + 0x1608));
      if (*piVar1 != 0) {
        aiStack_48[1] = 0;
        aiStack_48[0] = 0;
        (**(code **)(*piVar2 + 0x184))((void *)(piVar2), 0,aiStack_48 + 1);
        FUN_00a340b0(piVar1,(int *)0x0,0);
        FUN_00a33dc0((int)piVar1);
        (**(code **)(*piVar2 + 0x70))((void *)(piVar2), (int)this + 4);
        *(undefined1 *)((int)this + 0x998) = 1;
        uStack_18 = 0xffffffff;
        uVar8 = FUN_007a9610((int *)&pvStack_10);
        ExceptionList = pvStack_20;
        return CONCAT31((int3)((uint)uVar8 >> 8),1);
      }
    }
    puStack_8 = (undefined1 *)0xffffffff;
    uVar4 = FUN_007a9610((int *)&stack0x00000000);
  }
  ExceptionList = pvStack_10;
  return uVar4 & 0xffffff00;
}
#undef aiStack_48
#undef aiStack_3c
#undef uStack_2c
#undef piStack_24
#undef pvStack_20
#undef uStack_18
#undef pvStack_10
#undef local_c
#undef puStack_8
#undef uStack_4
#undef DAT_0166d9f4
#define DAT_0166d9f4 (*(undefined4 *)GIMG(0x166d9f4))

// FUN_00a2bb30 @ 0x00a2bb30 (SporeApp(V2).c:993123) [ci_lift, vcall_this]
#undef DAT_0166d9f4
#define DAT_0166d9f4 (*(int * *)GIMG(0x166d9f4))
undefined4 FUN_00a2bb30_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  
  if ((DAT_0166d9f4 != (int *)0x0) && (*(char *)(param_1 + 0x998) != '\0')) {
    (**(code **)(*DAT_0166d9f4 + 0x74))((void *)(DAT_0166d9f4), param_1 + 4);
  }
  *(undefined1 *)(param_1 + 0x998) = 0;
  FUN_00a343e0((int *)(param_1 + 0x10));
  FUN_009e0480((void *)(param_1 + 0x18),*(undefined4 **)(param_1 + 0x18),
               *(undefined4 **)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(int *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x970) = 0;
  FUN_00a21590(param_1);
  piVar5 = *(int **)(param_1 + 0x9a0);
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
  iVar1 = *(int *)(*(int *)(param_1 + 0x9a0) + *(int *)(param_1 + 0x9a4) * 4);
  while (iVar6 != iVar1) {
    piVar2 = *(int **)(iVar6 + 4);
    iVar3 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2));
    if (iVar3 == param_1) {
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    }
    iVar6 = *(int *)(iVar6 + 8);
    while (iVar6 == 0) {
      piVar2 = piVar5 + 1;
      piVar5 = piVar5 + 1;
      iVar6 = *piVar2;
    }
  }
  FUN_00a24480((void *)(param_1 + 0x99c),*(int *)(param_1 + 0x9a0),*(uint *)(param_1 + 0x9a4));
  *(undefined4 *)(param_1 + 0x9a8) = 0;
  uVar4 = FUN_00a1b6c0((void *)(param_1 + 0xdd4),*(int *)(param_1 + 0xdd8),
                       *(uint *)(param_1 + 0xddc));
  *(undefined4 *)(param_1 + 0xde0) = 0;
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef DAT_0166d9f4
#define DAT_0166d9f4 (*(undefined4 *)GIMG(0x166d9f4))

// FUN_00a2bde0 @ 0x00a2bde0 (SporeApp(V2).c:993179)
void FUN_00a2bde0(int param_1)
{
  FUN_00a26f30(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_00a2c140 @ 0x00a2c140 (SporeApp(V2).c:993280) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef _DAT_0166da28
#define _DAT_0166da28 (*(undefined4 *)GIMG(0x166da28))
void FUN_00a2c140_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_012189e0();
  extern uint LAB_013c17f0();
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *_Src;
  void *_Dst;
  int *_Src_00;
  int *piVar4;
  int *piVar5;
  char cVar6;
  int iVar7;
  int *unaff_EBP;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FARR(int *, [2], 0x1c)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012189e0;
  local_c = ExceptionList;
  iVar7 = param_1[0x55d0e];
  if (iVar7 == 0) {
    piVar8 = (int *)0x0;
  }
  else {
    piVar8 = (int *)(iVar7 + -0x10);
  }
  if (param_1 + 0x55d0e == (int *)0x0) {
    local_1c[0] = (int *)0x0;
  }
  else {
    local_1c[0] = param_1 + 0x55d0a;
  }
  ExceptionList = &local_c;
  local_14 = param_1;
  if (piVar8 != local_1c[0]) {
    do {
      if ((((*(byte *)(piVar8 + 0x339) & 0x10) != 0) &&
          (cVar6 = FUN_00a1af60((int)piVar8), cVar6 != '\0')) &&
         (iVar7 = FUN_00a1b3f0((int)piVar8), iVar7 == 0)) {
        if ((_DAT_0166da28 & 1) == 0) {
          _DAT_0166da28 = _DAT_0166da28 | 1;
          DAT_0166da14 = (int *)0x0;
          DAT_0166da18 = (int *)0x0;
          DAT_0166da1c = (int *)0x0;
          _atexit((_func_4879 *)&LAB_013c17f0);
        }
        piVar1 = (int *)piVar8[800];
        piVar5 = DAT_0166da18;
        for (piVar9 = (int *)piVar8[799]; piVar2 = DAT_0166da14, _Src_00 = piVar5,
            piVar4 = DAT_0166da14, piVar9 != piVar1; piVar9 = piVar9 + 1) {
          piVar2 = (int *)*piVar9;
          DAT_0166da18 = piVar5;
          local_10 = piVar2;
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          uStack_4 = 0;
          cVar6 = (**(code **)(*piVar2 + 0xc4))((void *)(piVar2), piVar8);
          piVar5 = DAT_0166da18;
          if (cVar6 == '\0') {
            local_1c[0] = piVar2;
            if (DAT_0166da18 < DAT_0166da1c) {
              piVar5 = DAT_0166da18 + 1;
              if (DAT_0166da18 != (int *)0x0) {
                *DAT_0166da18 = (int)piVar2;
                DAT_0166da18 = piVar5;
                piVar5 = DAT_0166da18;
              }
            }
            else {
              SP_SimpleVector_DoInsertValue(&DAT_0166da14,DAT_0166da18,local_1c);
              piVar5 = DAT_0166da18;
            }
          }
          DAT_0166da18 = piVar5;
          puStack_8 = (undefined1 *)0xffffffff;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
          piVar5 = DAT_0166da18;
        }
        for (; DAT_0166da14 = piVar2, DAT_0166da18 = _Src_00, piVar4 != piVar5; piVar4 = piVar4 + 1)
        {
          piVar9 = (int *)*piVar4;
          local_10 = piVar9;
          if (piVar9 != (int *)0x0) {
            (**(code **)*piVar9)((void *)(piVar9));
          }
          uStack_4 = 1;
          (**(code **)(*piVar9 + 0xc0))((void *)(piVar9));
          uStack_4 = 0xffffffff;
          (**(code **)(*piVar9 + 4))((void *)(piVar9));
          piVar2 = DAT_0166da14;
          _Src_00 = DAT_0166da18;
        }
        memcpy(piVar2,_Src_00,0);
        piVar9 = local_14;
        DAT_0166da18 = DAT_0166da18 + -((int)_Src_00 - (int)piVar2 >> 2);
        piStack_20 = (int *)0x0;
        uStack_4 = 2;
        cVar6 = (**(code **)(*local_14 + 0x150))((void *)(local_14), piVar8,&piStack_20);
        if (cVar6 != '\0') {
          if (((*(byte *)(piVar8 + 0x339) & 0x20) != 0) && ((int *)piVar8[0x11] != (int *)0x0)) {
            (**(code **)(*(int *)piVar8[0x11] + 0x18))();
            (**(code **)(*(int *)piVar8[0x11] + 0x38))(0);
            piVar1 = (int *)piVar8[0x11];
            if (piVar1 != (int *)0x0) {
              piVar8[0x11] = 0;
              (**(code **)(*piVar1 + 4))((void *)(piVar1));
            }
            piVar8[0x339] = piVar8[0x339] & 0xffffffdf;
          }
          if ((*(byte *)(piVar8 + 0x339) & 8) != 0) {
            piVar8[0x339] = piVar8[0x339] & 0xfffffff7;
            (**(code **)(*piVar9 + 0x74))((void *)(piVar9), piVar8);
          }
          puVar3 = (undefined4 *)piVar8[800];
          for (puVar10 = (undefined4 *)piVar8[799]; puVar10 != puVar3; puVar10 = puVar10 + 1) {
            piVar9 = (int *)*puVar10;
            local_10 = piVar9;
            if (piVar9 != (int *)0x0) {
              (**(code **)*piVar9)((void *)(piVar9));
            }
            uStack_4 = CONCAT31(GHIDRA_PART(uint3, uStack_4, 1),3);
            (**(code **)(*piVar9 + 0xd4))((void *)(piVar9), 0);
            (**(code **)(*unaff_EBP + 0xb8))((void *)(unaff_EBP), piVar9);
            local_c = (void *)CONCAT31(GHIDRA_PART(uint3, local_c, 1),2);
            (**(code **)(*piVar9 + 4))((void *)(piVar9));
          }
          _Src = (void *)piVar8[800];
          _Dst = (void *)piVar8[799];
          memcpy(_Dst,_Src,0);
          piVar8[800] = piVar8[800] + ((int)_Src - (int)_Dst >> 2) * -4;
          (**(code **)(*piStack_20 + 0xb8))((void *)(piStack_20), piVar8);
        }
        uStack_4 = 0xffffffff;
        if (piStack_20 != (int *)0x0) {
          (**(code **)(*piStack_20 + 4))((void *)(piStack_20));
        }
      }
      if (piVar8[4] == 0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)(piVar8[4] + -0x10);
      }
    } while (piVar8 != local_1c[0]);
  }
  ExceptionList = local_c;
  return;
}
#undef piStack_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef uStack_4
#undef _DAT_0166da28

// FUN_00a2c450 @ 0x00a2c450 (SporeApp(V2).c:993441) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00a2c450_ghidra(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01218a12();
  undefined1 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_01218a12;
  pvStack_c = ExceptionList;
  piVar3 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  sym_1_find_082850((void *)((int)this + 0x119bb8),&local_14,&param_1);
  piVar4 = (int *)0x0;
  if (local_14 == *(void **)(*(int *)((int)this + 0x119bbc) + *(int *)((int)this + 0x119bc0) * 4)) {
    local_14 = (void *)DoAllocateBuckets_e68c90(0x1874,"Audio",0);
    GHIDRA_PART(uchar, local_4, 0) = 1;
    if (local_14 != (void *)0x0) {
      piVar3 = FUN_00a145c0(local_14,param_1);
    }
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
      piVar4 = piVar3;
    }
    (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    puVar2 = (undefined4 *)FUN_00a2a150((void *)((int)this + 0x119bb8),&param_1);
    piVar3 = (int *)*puVar2;
    if (piVar4 != piVar3) {
      (**(code **)*piVar4)((void *)(piVar4));
      *puVar2 = piVar4;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    (**(code **)(*(int *)this + 0x16c))((void *)(this), piVar4);
  }
  else {
    piVar3 = *(int **)((int)local_14 + 4);
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
      piVar4 = piVar3;
    }
  }
  uVar1 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4), param_2);
  puStack_8 = (undefined1 *)0xffffffff;
  (**(code **)(*piVar4 + 4))((void *)(piVar4));
  ExceptionList = pvStack_10;
  return uVar1;
}
#undef local_14
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00a2d940 @ 0x00a2d940 (SporeApp(V2).c:993956) [code_label, regvars]
undefined4 * FUN_00a2d940(void *this, int param_1)
{
  extern uint LAB_01218758();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01218758;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_01452ca0;
  FUN_00a26fa0((void *)((int)this + 4),param_1);
  ExceptionList = local_c;
  return this;
}

// FUN_00a2d9d0 @ 0x00a2d9d0 (SporeApp(V2).c:993975) [code_label, regvars]
undefined4 * FUN_00a2d9d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  extern uint LAB_01218758();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01218758;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x10));
  *(undefined ***)this = &PTR_FUN_013eb394;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  ExceptionList = local_c;
  return this;
}

// FUN_00a2df80 @ 0x00a2df80 (SporeApp(V2).c:994197) [frame]
void * FUN_00a2df80(void *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14[0] = 0;
  eastl_fixed_pool_base_init(local_14,(int)param_1 + 0x2c,640000,0x20,4);
  local_8 = (int)param_1 + 0x9c42c;
  local_4 = 0x20;
  local_c = (int)param_1 + 0x2c;
  FUN_00a22510(param_1,local_14);
  return param_1;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_00a2dfe0 @ 0x00a2dfe0 (SporeApp(V2).c:994216) [code_label, regvars, vcall_this]
void FUN_00a2dfe0(void *this, int *param_1)
{
  extern uint LAB_0120f721();
  int *piVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = piVar1 + 1;
    local_4 = 0;
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)*param_1;
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2), piVar1,piVar1);
        ExceptionList = local_c;
        return;
      }
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_00a2ac20(this,piVar1,param_1);
  }
  ExceptionList = local_c;
  return;
}

// A_map_3ede70 @ 0x00a2e060 (SporeApp(V2).c:994253) [frame]
int * A_map_3ede70(void *this, uint *param_1)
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
  DoInsertValue_3ed800(this,&param_1,piVar4,local_8);
  return (int *)(param_1 + 5);
}
#undef local_8

// FUN_00a2e0e0 @ 0x00a2e0e0 (SporeApp(V2).c:994289)
int FUN_00a2e0e0(void *this, uint *param_1)
{
  int iVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint *puVar6;
  
  iVar1 = *(int *)((int)this + 0xc);
  uVar5 = *param_1 % *(uint *)((int)this + 8);
  puVar6 = (uint *)(*(int *)((int)this + 4) + uVar5 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar5 * 4) != 0) {
    do {
      puVar2 = (uint *)*puVar6;
      if (*param_1 == *puVar2) break;
      puVar6 = puVar2 + 9;
    } while (puVar2[9] != 0);
    uVar5 = *puVar6;
    while ((uVar5 != 0 && (puVar2 = (uint *)*puVar6, *param_1 == *puVar2))) {
      *puVar6 = puVar2[9];
      puVar4 = (undefined4 *)puVar2[5];
      while (puVar4 != (undefined4 *)0x0) {
        sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar4);
        puVar3 = (undefined4 *)puVar4[1];
        FUN_00f47380((int)puVar4);
        puVar4 = puVar3;
      }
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
      uVar5 = *puVar6;
    }
  }
  return iVar1 - *(int *)((int)this + 0xc);
}

// FUN_00a2e1b0 @ 0x00a2e1b0 (SporeApp(V2).c:994336)
int * FUN_00a2e1b0(void *this, int *param_1, undefined4 *param_2, int *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = param_2[9];
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  puVar2 = (undefined4 *)*param_3;
  if (puVar2 == param_2) {
    *param_3 = puVar2[9];
  }
  else {
    for (puVar3 = (undefined4 *)puVar2[9]; puVar3 != param_2; puVar3 = (undefined4 *)puVar3[9]) {
      puVar2 = puVar3;
    }
    puVar2[9] = puVar3[9];
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_2[5]);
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

// FUN_00a2e260 @ 0x00a2e260 (SporeApp(V2).c:994378) [code_label, regvars, vcall_this]
void FUN_00a2e260(void *this, undefined4 *param_1)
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
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(undefined4 **)((int)this + 4) = puVar1 + 5;
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      puVar2 = (undefined4 *)param_1[4];
      puVar1[4] = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2), puVar1,puVar1);
        ExceptionList = local_c;
        return;
      }
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_00a2af30(this,puVar1,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_00a2e2f0 @ 0x00a2e2f0 (SporeApp(V2).c:994419) [ci_lift, code_label, frame, regvars]
void * FUN_00a2e2f0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01218258();
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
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
  eastl_fixed_pool_base_init(local_24,(int)this + 0x8c,0xf0,0xc,4);
  local_10 = (int)this + 0x34;
  local_18 = (int)this + 0x17c;
  local_14 = 0xc;
  local_1c = (int)this + 0x8c;
  uVar2 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00a1cdb0(this,uVar2);
  local_30 = 0x461c4000;
  local_2c = 0x40000000;
  *(undefined4 *)((int)this + 0x10) = 0x461c4000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  local_28 = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  local_4 = 0;
  uVar2 = eastl_prime_rehash_policy_GetBucketCount(&local_30,*(uint *)((int)this + 0xc));
  if (*(uint *)((int)this + 8) < uVar2) {
    sym_1_DoRehash_082320(this,uVar2);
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
  FUN_00a2b230(this,puVar4,puVar3,(uint *)*puVar1);
  ExceptionList = local_c;
  return this;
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

// FUN_00a2e420 @ 0x00a2e420 (SporeApp(V2).c:994480) [code_label, regvars]
undefined4 * FUN_00a2e420(void *this, undefined4 *param_1)
{
  extern uint LAB_0120f721();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    ExceptionList = &local_c;
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"EASTL",0);
  }
  else {
    ExceptionList = &local_c;
    *(undefined4 *)((int)this + 0x1c) = *puVar1;
  }
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    FUN_00a26fa0(puVar1 + 2,(int)(param_1 + 2));
  }
  puVar1[9] = 0;
  ExceptionList = local_c;
  return puVar1;
}

// FUN_00a2e4c0 @ 0x00a2e4c0 (SporeApp(V2).c:994513) [code_label, frame, partial_var, regvars, vcall_this]
int * FUN_00a2e4c0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_01218b48();
  LPCRITICAL_SECTION this_00;
  int *piVar1;
  ulonglong uVar2;
  int *piVar3;
  longlong lVar4;
#define local_3c GHIDRA_FVAR(undefined8, 0x3c)
#define local_34 GHIDRA_FVAR(LPCRITICAL_SECTION, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FARR(uint, [5], 0x2c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218b48;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00a248a0(local_2c,(int)this + 0x5c);
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x28);
  local_4 = 0;
  local_34 = CONCAT44(uStack_30,this_00);
  FUN_009221b0(this_00,(uint *)&DAT_01452960);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  local_3c = FUN_0093a3a0(local_2c);
  piVar3 = *(int **)((int)this + 0x14);
  *(float *)((int)this + 0x58) = (float)local_3c * local_18 + *(float *)((int)this + 0x58);
  while( true ) {
    if (piVar3 == *(int **)((int)this + 0x18)) {
      uVar2 = (ulonglong)local_3c >> 0x20;
      local_3c = CONCAT44((int)uVar2,param_1);
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      GHIDRA_PART(uchar, local_4, 0) = 2;
      FUN_00a2dfe0((void *)((int)this + 0x14),(int *)&local_3c);
      GHIDRA_PART(uchar, local_4, 0) = 1;
      if ((int *)local_3c != (int *)0x0) {
        (**(code **)(*(int *)local_3c + 8))((void *)(local_3c));
      }
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      FUN_00922270(this_00);
      local_4 = 0xffffffff;
      lVar4 = FUN_0093a3a0(local_2c);
      *local_14 = (float)lVar4 * local_18 + *local_14;
      ExceptionList = local_c;
      return param_1;
    }
    piVar1 = (int *)*piVar3;
    if (param_1 == piVar1) break;
    piVar3 = piVar3 + 1;
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  FUN_00922270(this_00);
  local_4 = 0xffffffff;
  lVar4 = FUN_0093a3a0(local_2c);
  *local_14 = (float)lVar4 * local_18 + *local_14;
  ExceptionList = local_c;
  return piVar1;
}
#undef local_3c
#undef local_34
#undef uStack_30
#undef local_2c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a2e620 @ 0x00a2e620 (SporeApp(V2).c:994580)
void FUN_00a2e620(int param_1)
{
  FUN_00b6fdf0(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_00a2edd0 @ 0x00a2edd0 (SporeApp(V2).c:994593) [ci_lift, frame]
void FUN_00a2edd0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00a23c10((void *)((int)this + 0x1277b4),&local_8,&param_1);
  if (*(undefined4 **)(*(int *)((int)this + 0x1277b8) + *(int *)((int)this + 0x1277bc) * 4) !=
      local_8) {
    FUN_00a25000(local_8 + 1);
    if (local_8[7] == 0) {
      FUN_00a2e1b0((void *)((int)this + 0x1277b4),(int *)&local_8,local_8,local_4);
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00a2eed0 @ 0x00a2eed0 (SporeApp(V2).c:994651) [frame, vcall_this]
uint FUN_00a2eed0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = param_1;
  param_1 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
  FUN_00a2e0e0((void *)((int)this + 0x1277b4),(uint *)&param_1);
  param_1 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
  sym_1_find_082850((void *)((int)this + 0x404),&puStack_8,(uint *)&param_1);
  if (puStack_8 == *(undefined4 **)(*(int *)((int)this + 0x408) + *(uint *)((int)this + 0x40c) * 4))
  {
    return *(uint *)((int)this + 0x40c) & 0xffffff00;
  }
  piVar1 = FUN_00b51640((void *)((int)this + 0x404),(int *)&puStack_8,puStack_8,piStack_4);
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}
#undef puStack_8
#undef piStack_4

// FUN_00a2ef35 @ 0x00a2ef35 (SporeApp(V2).c:994673) [ci_lift, regvars]
undefined4 FUN_00a2ef35_ghidra(void *this, undefined4 param_1, undefined4 param_2, int *param_3)
{
  int *piVar1;
  void *unaff_ESI;
  
  piVar1 = FUN_00b51640(unaff_ESI,&param_2,this,param_3);
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}

// FUN_00a2ef60 @ 0x00a2ef60 (SporeApp(V2).c:994685) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00a2ef60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_01218bd8();
  uint *puVar1;
  void *this;
  int iVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  void *this_00;
  uint *puVar7;
#define local_88 GHIDRA_FVAR(LARGE_INTEGER, 0x88)
#define uStack_80 GHIDRA_FVAR(uint, 0x80)
#define uStack_7c GHIDRA_FVAR(uint, 0x7c)
#define aiStack_78 GHIDRA_FARR(int, [2], 0x78)
#define aiStack_70 GHIDRA_FARR(int, [3], 0x70)
#define local_64 GHIDRA_FVAR(uint *, 0x64)
#define local_60 GHIDRA_FVAR(uint *, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_50 GHIDRA_FVAR(DWORD, 0x50)
#define local_4c GHIDRA_FVAR(LONG, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_38 GHIDRA_FARR(undefined1, [16], 0x38)
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_01218bd8;
  local_14 = ExceptionList;
  ExceptionList = &local_14;
  FUN_0093a560(&local_50,4,'\0');
  piVar6 = (int *)FUN_008de1a0();
  if (piVar6 != (int *)0x0) {
    if (local_40 == 1) {
      uVar4 = rdtsc();
      local_50 = (DWORD)uVar4;
      local_4c = (LONG)((ulonglong)uVar4 >> 0x20);
    }
    else {
      QueryPerformanceCounter(&local_88);
      local_50 = local_88.s.LowPart;
      local_4c = local_88.s.HighPart;
    }
    this = (void *)(param_1 + 0x118a5c);
    local_48 = 0;
    local_44 = 0;
    FUN_00a2d940(local_38,(int)this);
    local_64 = (uint *)0x0;
    local_60 = (uint *)0x0;
    local_5c = 0;
    local_c = 1;
    (**(code **)(*piVar6 + 0x38))((void *)(piVar6), &local_64,local_38,0);
    if (local_40 == 1) {
      uVar4 = rdtsc();
      local_4c = (LONG)((ulonglong)uVar4 >> 0x20);
      local_50 = (DWORD)uVar4;
    }
    else {
      QueryPerformanceCounter(&local_88);
      local_50 = local_88.s.LowPart;
      local_4c = local_88.s.HighPart;
    }
    this_00 = (void *)(param_1 + 0x33d4);
    local_48 = 0;
    local_44 = 0;
    FUN_00a1b6c0(this_00,*(int *)(param_1 + 0x33d8),*(uint *)(param_1 + 0x33dc));
    *(undefined4 *)(param_1 + 0x33e0) = 0;
    local_88.s.LowPart = (DWORD)local_60;
    puVar7 = local_64;
    if (local_64 != local_60) {
      do {
        sym_1_find_082850(this_00,aiStack_78,puVar7);
        if (*(int *)(*(int *)(param_1 + 0x33d8) + *(int *)(param_1 + 0x33dc) * 4) == aiStack_78[0])
        {
          uStack_80 = *puVar7;
          uStack_7c = puVar7[1];
          sym_1_DoInsertValue_0828b0(this_00,aiStack_70,&uStack_80);
        }
        else {
          puVar1 = (uint *)(aiStack_78[0] + 4);
          piVar6 = A_map_3ede70(this,puVar7 + 1);
          iVar2 = *piVar6;
          piVar6 = A_map_3ede70(this,puVar1);
          if (iVar2 < *piVar6) {
            *puVar1 = *puVar1;
          }
          else {
            *puVar1 = puVar7[1];
          }
        }
        puVar7 = puVar7 + 3;
      } while (puVar7 != (uint *)local_88.s.LowPart);
    }
    if ((local_64 != (uint *)0x0) && (local_64[-1] != 0)) {
      FUN_00f47380((int)local_64);
    }
    local_c = 2;
    puVar5 = puStack_28;
    while (puVar5 != (undefined4 *)0x0) {
      sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar5);
      puVar3 = (undefined4 *)puVar5[1];
      FUN_00f47380((int)puVar5);
      puVar5 = puVar3;
    }
  }
  ExceptionList = local_14;
  return;
}
#undef local_88
#undef uStack_80
#undef uStack_7c
#undef aiStack_78
#undef aiStack_70
#undef local_64
#undef local_60
#undef local_5c
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_38
#undef puStack_28
#undef local_14
#undef puStack_10
#undef local_c

// FUN_00a2f200 @ 0x00a2f200 (SporeApp(V2).c:994813)
void FUN_00a2f200(void *param_1)
{
  FUN_006ae600(param_1,*(undefined4 **)((int)param_1 + 0xc));
  return;
}

// FUN_00a2f210 @ 0x00a2f210 (SporeApp(V2).c:994822) [ci_lift, code_label, frame, regvars]
void * FUN_00a2f210_ghidra(void *param_1)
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
  eastl_fixed_pool_base_init(local_24,(int)param_1 + 0x35c,0x960,0xc,4);
  local_10 = (int)param_1 + 0x34;
  local_18 = (int)param_1 + 0xcbc;
  local_14 = 0xc;
  local_1c = (int)param_1 + 0x35c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00a23570(param_1,uVar1);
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

// FUN_00a2f310 @ 0x00a2f310 (SporeApp(V2).c:994867) [ci_lift, code_label, frame, regvars]
void * FUN_00a2f310_ghidra(void *param_1)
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
  eastl_fixed_pool_base_init(local_24,(int)param_1 + 0x1cc,0x4b0,0xc,4);
  local_10 = (int)param_1 + 0x34;
  local_18 = (int)param_1 + 0x67c;
  local_14 = 0xc;
  local_1c = (int)param_1 + 0x1cc;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00a23990(param_1,uVar1);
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

// FUN_00a2f410 @ 0x00a2f410 (SporeApp(V2).c:994912) [ci_lift, code_label, frame, regvars]
void * FUN_00a2f410_ghidra(void *param_1)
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
  eastl_fixed_pool_base_init(local_24,(int)param_1 + 0x80c,6000,0xc,4);
  local_10 = (int)param_1 + 0x34;
  local_18 = (int)param_1 + 0x1f7c;
  local_14 = 0xc;
  local_1c = (int)param_1 + 0x80c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00a24000(param_1,uVar1);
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

// FUN_00a2f510 @ 0x00a2f510 (SporeApp(V2).c:994957) [frame]
void FUN_00a2f510(void *this, undefined4 *param_1, uint *param_2)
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
      puVar5 = FUN_00a2e420(this,param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        FUN_00a22110(this,local_4);
      }
      iVar1 = uVar6 * 4;
      puVar5[9] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if (uVar2 == *puVar3) break;
    puVar3 = (uint *)puVar3[9];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar5;
  return;
}
#undef local_8
#undef local_4

// FUN_00a2f5d0 @ 0x00a2f5d0 (SporeApp(V2).c:995003) [code_label, regvars]
undefined4 * FUN_00a2f5d0(void *this, undefined4 *param_1)
{
  extern uint LAB_0120f721();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    ExceptionList = &local_c;
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"EASTL",0);
  }
  else {
    ExceptionList = &local_c;
    *(undefined4 *)((int)this + 0x1c) = *puVar1;
  }
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    FUN_00a2e2f0(puVar1 + 1,(int)(param_1 + 1));
  }
  puVar1[0x79] = 0;
  ExceptionList = local_c;
  return puVar1;
}

// FUN_00a2f660 @ 0x00a2f660 (SporeApp(V2).c:995035)
void FUN_00a2f660(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00a1b6c0(param_1 + 1,param_1[2],param_1[3]);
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

// FUN_00a2f6e0 @ 0x00a2f6e0 (SporeApp(V2).c:995066)
void FUN_00a2f6e0(void *this, int param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      puVar2 = *(undefined4 **)(param_1 + uVar3 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar2[0x79];
        FUN_00a2f660(this,puVar2);
        puVar2 = puVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00a2f730 @ 0x00a2f730 (SporeApp(V2).c:995095) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
int * FUN_00a2f730_ghidra(void *this, char *param_1)
{
  GHIDRA_FRAME(0x40);
  extern undefined4 _DAT_00000000;
  undefined4 stack0x00000000;
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  longlong lVar6;
#define auStack_3c GHIDRA_FARR(undefined1, [4], 0x3c)
#define local_38 GHIDRA_FARR(byte, [8], 0x38)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FARR(uint, [4], 0x2c)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float *, 0x18)
#define local_14 GHIDRA_FVAR(float *, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  GHIDRA_PART(uchar, iStack_8, 0) = 0x28;
  GHIDRA_PART(uint3, iStack_8, 1) = 0x1218c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00a248a0(local_2c,(int)this + 0x5c);
  local_4 = 0;
  piVar2 = (int *)FUN_008de1a0();
  if (piVar2 == (int *)0x0) {
    local_4 = 0xffffffff;
    lVar6 = FUN_0093a3a0(local_2c);
    *local_14 = (float)lVar6 * ghidra_p2f((void *)(local_18)) + *local_14;
    ExceptionList = local_c;
    return (int *)0x0;
  }
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0;
  local_38[4] = 0;
  local_38[5] = 0;
  local_38[6] = 0;
  local_38[7] = 0;
  local_30 = 0;
  uVar3 = FUN_00a24850(param_1,local_38);
  if ((char)uVar3 == '\0') {
    local_4 = 0xffffffff;
    lVar6 = FUN_0093a3a0(local_2c);
    *local_14 = (float)lVar6 * ghidra_p2f((void *)(local_18)) + *local_14;
    ExceptionList = local_c;
    return (int *)0x0;
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  piVar4 = (int *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2), local_38);
  piVar2 = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    (**(code **)piVar4[1])((void *)(piVar4 + 1));
    uVar3 = 0;
    if (param_1 == (char *)0x0) {
      uVar3 = 1;
    }
    else if (((uint)param_1 & 1) != 0) {
      uVar3 = 3;
    }
    GHIDRA_PART(uchar, iStack_8, 0) = 2;
    cVar1 = (**(code **)(*piVar4 + 0x34))((void *)(piVar4), auStack_3c,&stack0x00000000,uVar3,6,1,0);
    piVar2 = piVar4;
    if (cVar1 != '\0') {
      iVar5 = (**(code **)(_DAT_00000000 + 0x18))();
      if (iVar5 != 0) {
        piVar2 = FUN_00a2e4c0((void *)0x0,(int *)0x0);
        iStack_8 = (uint)GHIDRA_PART(uint3, iStack_8, 1) << 8;
        (**(code **)(piVar4[1] + 4))((void *)(piVar4 + 1));
        iStack_8 = 0xffffffff;
        FUN_00a24900(&local_30);
        ExceptionList = pvStack_10;
        return piVar2;
      }
      (**(code **)(_DAT_00000000 + 0x24))();
    }
  }
  iStack_8 = (uint)GHIDRA_PART(uint3, iStack_8, 1) << 8;
  if (piVar2 != (int *)0x0) {
    (**(code **)(piVar2[1] + 4))((void *)(piVar2 + 1));
  }
  iStack_8 = 0xffffffff;
  lVar6 = FUN_0093a3a0(&local_30);
  *local_18 = (float)lVar6 * fStack_1c + *local_18;
  ExceptionList = pvStack_10;
  return (int *)0x0;
}
#undef auStack_3c
#undef local_38
#undef local_30
#undef local_2c
#undef fStack_1c
#undef local_18
#undef local_14
#undef pvStack_10
#undef local_c
#undef iStack_8
#undef local_4

// FUN_00a2f960 @ 0x00a2f960 (SporeApp(V2).c:995190) [ci_lift, code_label, regvars]
undefined4 * FUN_00a2f960_ghidra(undefined4 *param_1)
{
  extern uint LAB_01218c8e();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01218c8e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_purecall_0144933c;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  local_4 = 0;
  *param_1 = &PTR_FUN_01452cc4;
  param_1[1] = &PTR_LAB_01452cb8;
  param_1[2] = &PTR_LAB_01452cb4;
  FUN_00a34760(param_1 + 4);
  param_1[0x25c] = 0;
  param_1[0x25d] = 0;
  param_1[0x25e] = &_Src_01667bac;
  param_1[0x25f] = &_Src_01667bac;
  param_1[0x260] = &DAT_01667bad;
  param_1[0x262] = &_Src_01667bac;
  param_1[0x263] = &_Src_01667bac;
  param_1[0x264] = &DAT_01667bad;
  GHIDRA_PART(uchar, local_4, 0) = 3;
  *(undefined1 *)(param_1 + 0x266) = 0;
  FUN_00a144c0(param_1 + 0x267);
  GHIDRA_PART(uchar, local_4, 0) = 4;
  FUN_00a2a870(param_1 + 0x375);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
  param_1[0x57d] = 0;
  param_1[0x57e] = 0;
  *(undefined1 *)(param_1 + 0x57f) = 1;
  *(undefined1 *)((int)param_1 + 0x15fd) = 0;
  param_1[0x580] = 0;
  *(undefined1 *)(param_1 + 0x581) = 0;
  param_1[0x582] = 0;
  FUN_00a2a970(param_1 + 0x583);
  ExceptionList = local_c;
  return param_1;
}

// FUN_00a2fac0 @ 0x00a2fac0 (SporeApp(V2).c:995236) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
void FUN_00a2fac0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01218ca8();
  int iVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  char cVar5;
  int unaff_EBP;
  int *piVar6;
  int *piVar7;
  float10 fVar8;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01218ca8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((*(char *)(param_1 + 0x1600) != '\0') &&
     (ExceptionList = &local_c, bVar4 = FUN_0112c640(DAT_016e61a8,*(uint *)(param_1 + 0x15fc)),
     bVar4)) {
    *(undefined4 *)(param_1 + 0x15fc) = 0;
    *(undefined1 *)(param_1 + 0x1600) = 0;
    FUN_00a343e0((int *)(param_1 + 0xc));
  }
  piVar6 = *(int **)(param_1 + 0x99c);
  piVar7 = (int *)*piVar6;
  if (piVar7 == (int *)0x0) {
    piVar6 = piVar6 + 1;
    iVar1 = *piVar6;
    while (iVar1 == 0) {
      piVar6 = piVar6 + 1;
      iVar1 = *piVar6;
    }
    piVar7 = (int *)*piVar6;
  }
  piVar2 = *(int **)(*(int *)(param_1 + 0x99c) + *(int *)(param_1 + 0x9a0) * 4);
  while (piVar7 != piVar2) {
    piVar3 = (int *)piVar7[1];
    iVar1 = *piVar7;
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    uStack_4 = 0;
    cVar5 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3), 0);
    if (cVar5 != '\0') {
      fVar8 = (float10)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
      FUN_00a33ee0((void *)(unaff_EBP + 0xc),iVar1,(float)fVar8);
    }
    puStack_8 = (undefined1 *)0xffffffff;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
    for (piVar7 = (int *)piVar7[2]; piVar7 == (int *)0x0; piVar7 = (int *)*piVar7) {
      piVar7 = piVar6 + 1;
      piVar6 = piVar6 + 1;
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef uStack_4
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a2fe30 @ 0x00a2fe30 (SporeApp(V2).c:995300) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_0166d9f4
#define DAT_0166d9f4 (*(int * *)GIMG(0x166d9f4))
void FUN_00a2fe30_ghidra(void *this, undefined4 *param_1, double param_2_)
{
  GHIDRA_FRAME(0x20);
  float param_2 = (float)param_2_;
  extern uint LAB_01218cf7();
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define aiStack_18 GHIDRA_FARR(int, [3], 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  puVar1 = param_1;
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_01218cf7;
  local_c = ExceptionList;
  if (((ABS(param_2) == 0.0) || (((int)param_2 - 0x800000U & 0x7f800000) < 0x7f000000)) ||
     ((int)ABS(param_2) - 1U < 0x7fffff)) {
    ExceptionList = &local_c;
    iVar2 = (**(code **)(*DAT_0166d9f4 + 0xf8))((void *)(DAT_0166d9f4), param_1);
    piVar3 = (int *)0x0;
    if (iVar2 == 0) {
      FUN_00a33ee0((void *)((int)this + 0x10),(int)puVar1,param_2);
    }
    else {
      iStack_4 = 0;
      sym_1_find_082850((void *)((int)this + 0xdd4),&puStack_20,(uint *)&param_1);
      piVar4 = (int *)0x0;
      if (puStack_20 ==
          *(undefined4 **)(*(int *)((int)this + 0xdd8) + *(int *)((int)this + 0xddc) * 4)) {
        puStack_20 = FUN_00a17090(0x1c);
        GHIDRA_PART(uchar, iStack_4, 0) = 1;
        if (puStack_20 != (undefined4 *)0x0) {
          piVar3 = (int *)PB_ctor(puStack_20,this);
        }
        iStack_4 = (uint)GHIDRA_PART(uint3, iStack_4, 1) << 8;
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
          piVar4 = piVar3;
        }
        puVar1 = param_1;
        FUN_00fccdd0(piVar4,param_1);
        PB_SetValue(piVar4,param_2);
        param_2 = (float)((uint)param_2 & 0xffffff00);
        puStack_20 = puVar1;
        piStack_1c = piVar4;
        sym_1_DoInsertValue_0828b0((void *)((int)this + 0xdd4),aiStack_18,(uint *)&puStack_20);
        (**(code **)(*(int *)this + 0x18))((void *)(this), puVar1,piVar4);
      }
      else {
        piVar3 = (int *)puStack_20[1];
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
          piVar4 = piVar3;
        }
        PB_SetValue(piVar4,param_2);
      }
      iStack_4 = 0xffffffff;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
        ExceptionList = local_c;
        return;
      }
    }
  }
  ExceptionList = local_c;
  return;
}
#undef puStack_20
#undef piStack_1c
#undef aiStack_18
#undef local_c
#undef puStack_8
#undef iStack_4
#undef DAT_0166d9f4
#define DAT_0166d9f4 (*(undefined4 *)GIMG(0x166d9f4))

// FUN_00a30280 @ 0x00a30280 (SporeApp(V2).c:995373) [code_label, regvars]
void FUN_00a30280(int param_1)
{
  extern uint LAB_01218d82();
  undefined4 *puVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_01218d82;
  local_c = ExceptionList;
  local_4 = 3;
  ExceptionList = &local_c;
  FUN_0068fb70((void *)(param_1 + 0x160c),*(int *)(param_1 + 0x1610),*(uint *)(param_1 + 0x1614));
  puVar1 = *(undefined4 **)(param_1 + 0x1610);
  *(undefined4 *)(param_1 + 0x1618) = 0;
  if ((1 < *(uint *)(param_1 + 0x1614)) && (puVar1 != *(undefined4 **)(param_1 + 0x163c))) {
    if ((puVar1 < *(undefined4 **)(param_1 + 0x1630)) ||
       (*(undefined4 **)(param_1 + 0x1634) <= puVar1)) {
      FUN_00f47380((int)puVar1);
    }
    else {
      *puVar1 = *(undefined4 *)(param_1 + 0x1628);
      *(undefined4 **)(param_1 + 0x1628) = puVar1;
    }
  }
  FUN_00a1b6c0((void *)(param_1 + 0xdd4),*(int *)(param_1 + 0xdd8),*(uint *)(param_1 + 0xddc));
  puVar1 = *(undefined4 **)(param_1 + 0xdd8);
  *(undefined4 *)(param_1 + 0xde0) = 0;
  if ((1 < *(uint *)(param_1 + 0xddc)) && (puVar1 != *(undefined4 **)(param_1 + 0xe04))) {
    if ((puVar1 < *(undefined4 **)(param_1 + 0xdf8)) ||
       (*(undefined4 **)(param_1 + 0xdfc) <= puVar1)) {
      FUN_00f47380((int)puVar1);
    }
    else {
      *puVar1 = *(undefined4 *)(param_1 + 0xdf0);
      *(undefined4 **)(param_1 + 0xdf0) = puVar1;
    }
  }
  FUN_00a24480((void *)(param_1 + 0x99c),*(int *)(param_1 + 0x9a0),*(uint *)(param_1 + 0x9a4));
  puVar1 = *(undefined4 **)(param_1 + 0x9a0);
  *(undefined4 *)(param_1 + 0x9a8) = 0;
  if ((1 < *(uint *)(param_1 + 0x9a4)) && (puVar1 != *(undefined4 **)(param_1 + 0x9cc))) {
    if ((puVar1 < *(undefined4 **)(param_1 + 0x9c0)) ||
       (*(undefined4 **)(param_1 + 0x9c4) <= puVar1)) {
      FUN_00f47380((int)puVar1);
    }
    else {
      *puVar1 = *(undefined4 *)(param_1 + 0x9b8);
      *(undefined4 **)(param_1 + 0x9b8) = puVar1;
    }
  }
  iVar2 = *(int *)(param_1 + 0x988);
  if ((1 < *(int *)(param_1 + 0x990) - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = *(int *)(param_1 + 0x978);
  if ((1 < *(int *)(param_1 + 0x980) - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  local_4 = local_4 & 0xffffff00;
  FUN_00a34620(param_1 + 0x10);
  *(undefined ***)(param_1 + 8) = &PTR_FUN_013ef094;
  ExceptionList = local_c;
  return;
}

// FUN_00a303f0 @ 0x00a303f0 (SporeApp(V2).c:995442)
int FUN_00a303f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a30280((int)this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return (int)this;
}

// FUN_00a30410 @ 0x00a30410 (SporeApp(V2).c:995454)
void FUN_00a30410(void *param_1)
{
  undefined4 *puVar1;
  
  FUN_00a276e0(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  if ((1 < *(uint *)((int)param_1 + 8)) && (puVar1 != *(undefined4 **)((int)param_1 + 0x30))) {
    if ((*(undefined4 **)((int)param_1 + 0x24) <= puVar1) &&
       (puVar1 < *(undefined4 **)((int)param_1 + 0x28))) {
      *puVar1 = *(undefined4 *)((int)param_1 + 0x1c);
      *(undefined4 **)((int)param_1 + 0x1c) = puVar1;
      return;
    }
    FUN_00f47380((int)puVar1);
  }
  return;
}

// FUN_00a30e10 @ 0x00a30e10 (SporeApp(V2).c:995824) [ci_lift, code_label, frame, regvars]
void * FUN_00a30e10_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01218e68();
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
  puStack_8 = &LAB_01218e68;
  local_c = ExceptionList;
  local_24[0] = 0;
  ExceptionList = &local_c;
  eastl_fixed_pool_base_init(local_24,(int)param_1 + 0x2f1c,600000,0x14,4);
  local_10 = (int)param_1 + 0x34;
  local_18 = (int)param_1 + 0x956dc;
  local_14 = 0x14;
  local_1c = (int)param_1 + 0x2f1c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00a236d0(param_1,uVar1);
  local_30 = 0x461c4000;
  local_2c = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_28 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  local_4 = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_30,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00a21eb0(param_1,uVar1);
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

// FUN_00a30f10 @ 0x00a30f10 (SporeApp(V2).c:995869)
int FUN_00a30f10(void *this, uint *param_1)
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
      puVar4 = puVar2 + 0x79;
    } while (puVar2[0x79] != 0);
    uVar3 = *puVar4;
    while ((uVar3 != 0 && (puVar2 = (uint *)*puVar4, *param_1 == *puVar2))) {
      *puVar4 = puVar2[0x79];
      FUN_00a2f660(this,puVar2);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      uVar3 = *puVar4;
    }
  }
  return iVar1 - *(int *)((int)this + 0xc);
}

// FUN_00a30f80 @ 0x00a30f80 (SporeApp(V2).c:995899) [frame]
void FUN_00a30f80(void *this, undefined4 *param_1, uint *param_2)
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
      puVar5 = FUN_00a2f5d0(this,param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        FUN_00a22060(this,local_4);
      }
      iVar1 = uVar6 * 4;
      puVar5[0x79] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if (uVar2 == *puVar3) break;
    puVar3 = (uint *)puVar3[0x79];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar5;
  return;
}
#undef local_8
#undef local_4

// FUN_00a31040 @ 0x00a31040 (SporeApp(V2).c:995945) [code_label, regvars]
int * FUN_00a31040(void *this, int param_1)
{
  extern uint LAB_01212a18();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x18;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0xfbc;
  local_4 = 0;
  FUN_0089cb60(this,param_1 + 1);
  *(undefined4 *)((int)this + 0xfbc) = *(undefined4 *)this;
  *(undefined4 *)((int)this + 0xfc0) = *(undefined4 *)this;
  *(undefined4 *)((int)this + 0xfc4) = 0;
  ExceptionList = local_c;
  return this;
}

// FUN_00a310b0 @ 0x00a310b0 (SporeApp(V2).c:995972) [code_label, regvars]
int * FUN_00a310b0(void *this, undefined4 *param_1)
{
  extern uint LAB_01218e88();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01218e88;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x18;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x400;
  local_4 = 0;
  FUN_00a2b2e0(this,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  ExceptionList = local_c;
  return this;
}

// FUN_00a31120 @ 0x00a31120 (SporeApp(V2).c:995996)
void FUN_00a31120(void *param_1)
{
  undefined4 *puVar1;
  
  FUN_00a2add0(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  if ((1 < *(uint *)((int)param_1 + 8)) && (puVar1 != *(undefined4 **)((int)param_1 + 0x30))) {
    if ((*(undefined4 **)((int)param_1 + 0x24) <= puVar1) &&
       (puVar1 < *(undefined4 **)((int)param_1 + 0x28))) {
      *puVar1 = *(undefined4 *)((int)param_1 + 0x1c);
      *(undefined4 **)((int)param_1 + 0x1c) = puVar1;
      return;
    }
    FUN_00f47380((int)puVar1);
  }
  return;
}

// FUN_00a32220 @ 0x00a32220 (SporeApp(V2).c:996569) [ci_lift, code_label, frame, regvars]
void * FUN_00a32220_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01218f38();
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
  puStack_8 = &LAB_01218f38;
  local_c = ExceptionList;
  local_24[0] = 0;
  ExceptionList = &local_c;
  eastl_fixed_pool_base_init(local_24,(int)param_1 + 0x1cc,4000,0x28,4);
  local_10 = (int)param_1 + 0x34;
  local_18 = (int)param_1 + 0x116c;
  local_14 = 0x28;
  local_1c = (int)param_1 + 0x1cc;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00a23b60(param_1,uVar1);
  local_30 = 0x461c4000;
  local_2c = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_28 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  local_4 = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_30,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00a22110(param_1,uVar1);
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

// FUN_00a32320 @ 0x00a32320 (SporeApp(V2).c:996614) [code_label, frame, regvars]
void FUN_00a32320(undefined4 **param_1, undefined4 **param_2)
{
  GHIDRA_FRAME(0x410);
  extern uint LAB_01218f5b();
#define local_40c GHIDRA_FVAR(undefined4 *, 0x40c)
#define local_408 GHIDRA_FVAR(undefined4 *, 0x408)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218f5b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00a310b0(&local_40c,param_1);
  local_4 = 0;
  if (param_1 != param_2) {
    FUN_00a2ae90(param_1,*param_1,param_1[1]);
    FUN_00a2b2e0(param_1,*param_2,param_2[1]);
  }
  if (param_2 != &local_40c) {
    FUN_00a2ae90(param_2,*param_2,param_2[1]);
    FUN_00a2b2e0(param_2,local_40c,local_408);
  }
  local_4 = 0xffffffff;
  FUN_00a26da0((uint *)&local_40c);
  ExceptionList = local_c;
  return;
}
#undef local_40c
#undef local_408
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a323e0 @ 0x00a323e0 (SporeApp(V2).c:996645) [ci_lift, code_label, frame, regvars]
int FUN_00a323e0_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x3e0);
  extern uint LAB_01218f86();
  uint uVar1;
  void *pvVar2;
#define local_3dc GHIDRA_FARR(uint, [3], 0x3dc)
#define local_3d0 GHIDRA_FARR(undefined1, [4], 0x3d0)
#define local_3cc GHIDRA_FVAR(undefined4 *, 0x3cc)
#define local_3c8 GHIDRA_FVAR(uint, 0x3c8)
#define local_3c4 GHIDRA_FVAR(undefined4, 0x3c4)
#define local_3b4 GHIDRA_FVAR(undefined4, 0x3b4)
#define local_3ac GHIDRA_FVAR(undefined4 *, 0x3ac)
#define local_3a8 GHIDRA_FVAR(undefined4 *, 0x3a8)
#define local_3a0 GHIDRA_FVAR(undefined4 *, 0x3a0)
#define local_1f0 GHIDRA_FVAR(uint, 0x1f0)
#define local_1ec GHIDRA_FARR(undefined1, [480], 0x1ec)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218f86;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  sym_1_find_3a53d0(this,local_3dc,param_1);
  uVar1 = local_3dc[0];
  if (local_3dc[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    pvVar2 = FUN_00a1e320(local_3d0);
    local_1f0 = *param_1;
    local_4 = 0;
    FUN_00a2e2f0(local_1ec,(int)pvVar2);
    local_3dc[0] = local_3dc[0] & 0xffffff00;
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    FUN_00a30f80(this,local_3dc,&local_1f0);
    uVar1 = local_3dc[0];
    FUN_00a2aa70((int)&local_1f0);
    FUN_00a1b6c0(local_3d0,(int)local_3cc,local_3c8);
    local_3c4 = 0;
    if ((1 < local_3c8) && (local_3cc != local_3a0)) {
      if ((local_3cc < local_3ac) || (local_3a8 <= local_3cc)) {
        FUN_00f47380((int)local_3cc);
      }
      else {
        *local_3cc = local_3b4;
      }
    }
  }
  ExceptionList = local_c;
  return uVar1 + 4;
}
#undef local_3dc
#undef local_3d0
#undef local_3cc
#undef local_3c8
#undef local_3c4
#undef local_3b4
#undef local_3ac
#undef local_3a8
#undef local_3a0
#undef local_1f0
#undef local_1ec
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a32500 @ 0x00a32500 (SporeApp(V2).c:996698)
void FUN_00a32500(void *param_1)
{
  undefined4 *puVar1;
  
  FUN_00a2f6e0(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  if ((1 < *(uint *)((int)param_1 + 8)) && (puVar1 != *(undefined4 **)((int)param_1 + 0x30))) {
    if ((*(undefined4 **)((int)param_1 + 0x24) <= puVar1) &&
       (puVar1 < *(undefined4 **)((int)param_1 + 0x28))) {
      *puVar1 = *(undefined4 *)((int)param_1 + 0x1c);
      *(undefined4 **)((int)param_1 + 0x1c) = puVar1;
      return;
    }
    FUN_00f47380((int)puVar1);
  }
  return;
}

// FUN_00a33500 @ 0x00a33500 (SporeApp(V2).c:997362) [ci_lift, code_label, frame, regvars]
void * FUN_00a33500_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_01219268();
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
  puStack_8 = &LAB_01219268;
  local_c = ExceptionList;
  local_24[0] = 0;
  ExceptionList = &local_c;
  eastl_fixed_pool_base_init(local_24,(int)param_1 + 0x1cc,0xbea0,0x1e8,4);
  local_10 = (int)param_1 + 0x34;
  local_18 = (int)param_1 + 0xc06c;
  local_14 = 0x1e8;
  local_1c = (int)param_1 + 0x1cc;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00a23a40(param_1,uVar1);
  local_30 = 0x461c4000;
  local_2c = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_28 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  local_4 = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_30,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00a22060(param_1,uVar1);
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

// FUN_00a33d70 @ 0x00a33d70 (SporeApp(V2).c:997637)
undefined4 * FUN_00a33d70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a32550(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a33d90 @ 0x00a33d90 (SporeApp(V2).c:997649) [ci_lift, unknown_ret]
undefined4 FUN_00a33d90_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 9) {
    if (param_3 != (undefined4 *)0x0) {
      puVar2 = param_1;
      puVar3 = param_3;
      for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    param_3 = param_3 + 9;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
