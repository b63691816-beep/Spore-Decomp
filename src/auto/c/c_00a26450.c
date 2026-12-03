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

// FUN_00a28120 @ 0x00a28120 (SporeApp(V2).c:991010) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
uint FUN_00a28120_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00a2824f();
  extern uint LAB_00a28326();
  extern uint LAB_01218800();
  int iVar1;
  byte bVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  code *pcVar8;
  int *unaff_EBX;
  int *unaff_ESI;
  void *unaff_retaddr;
  undefined8 uVar9;
  int *piVar10;
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define auStack_28 GHIDRA_FARR(undefined4, [3], 0x28)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define pvStack_18 GHIDRA_FVAR(void *, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01218800;
  pvStack_c = ExceptionList;
  local_44 = 0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar4 = (int *)(**(code **)(*(int *)this + 0x1d4))((void *)(this), param_2);
  piVar10 = unaff_EBX;
  if (piVar4 != unaff_EBX) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    piVar10 = piVar4;
    if (unaff_EBX != (int *)0x0) {
      (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
    }
  }
  if (piVar10 == (int *)0x0) {
    local_44 = 0;
    FUN_00a0fab0(unaff_retaddr,0x3475381,(int *)&local_44);
    if (local_44 == 0) {
      uVar5 = FUN_00a0fb60(unaff_retaddr,0x347537e);
      piVar4 = (int *)0x0;
      if (uVar5 == 0) goto LAB_00a28326;
      local_44 = (**(code **)(*(int *)this + 0xf4))((void *)(this));
    }
    iVar1 = *(int *)(*(int *)((int)this + 0x137960) + *(int *)((int)this + 0x137964) * 4);
    piVar4 = (int *)FUN_00a23ef0((void *)((int)this + 0x13795c),auStack_28,&local_44);
    if (*piVar4 != iVar1) {
  LAB_00a28326: ;
      ExceptionList = pvStack_10;
      return (uint)piVar4 & 0xffffff00;
    }
    uVar6 = FUN_00a0fa70(unaff_retaddr,0x3475391,&iStack_1c);
    if (((char)uVar6 == '\0') ||
       (uVar6 = FUN_00a0fa70(unaff_retaddr,0x3475395,(int *)&pvStack_18), (char)uVar6 == '\0')) {
  LAB_00a2824f: ;
      bVar2 = 0;
    }
    else {
      uVar6 = FUN_00a0fa70(unaff_retaddr,0x3475398,&iStack_14);
      bVar2 = 1;
      if ((char)uVar6 == '\0') goto LAB_00a2824f;
    }
    piStack_40 = (int *)0x0;
    puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),1);
    FUN_00a0fb90(unaff_retaddr,0x347539c,(int *)&piStack_40);
    cVar3 = (**(code **)(*(int *)this + 0x94))
                      ((void *)(this), local_44,param_1,piStack_40,-(uint)bVar2 & (uint)&iStack_1c);
    if (cVar3 == '\0') {
      FUN_00a26be0((void *)((int)this + 0x13795c),auStack_28,&local_44);
      uVar5 = (**(code **)(*(int *)this + 0x98))((void *)(this), param_1,1);
      pvStack_10 = (void *)0xffffffff;
      if (unaff_ESI != (int *)0x0) {
        uVar5 = (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
      }
      ExceptionList = pvStack_18;
      return uVar5 & 0xffffff00;
    }
    puStack_8 = (undefined1 *)((uint)puStack_8 & 0xffffff00);
    if (piStack_40 != (int *)0x0) {
      (**(code **)(*piStack_40 + 4))((void *)(piStack_40));
    }
  }
  uStack_30 = 0;
  puVar7 = (undefined4 *)FUN_00a0f880(unaff_retaddr,&uStack_30,&uStack_3c,&iStack_34,&iStack_38);
  do {
    if (puVar7 == (undefined4 *)0x0) {
      fStack_2c = 0.0;
      FUN_00a0fa70(unaff_retaddr,0x12c65397,(int *)&fStack_2c);
      uVar6 = (**(code **)(*piVar10 + 0x14))((void *)(piVar10), (double)fStack_2c);
      pvStack_10 = (void *)0xffffffff;
      if (unaff_ESI != (int *)0x0) {
        uVar6 = (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
      }
      ExceptionList = pvStack_18;
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    if (iStack_34 == 0) {
      pcVar8 = *(code **)(piVar10[1] + 0xc);
      uVar9 = CONCAT44(1,*puVar7);
LAB_00a283c3: ;
      (*pcVar8)(uStack_3c,uVar9);
    }
    else if (iStack_34 == 5) {
      pcVar8 = *(code **)(*piVar10 + 100);
      uVar9 = CONCAT44(iStack_38,puVar7);
      goto LAB_00a283c3;
    }
    puVar7 = (undefined4 *)FUN_00a0f880(unaff_retaddr,&uStack_30,&uStack_3c,&iStack_34,&iStack_38);
  } while( true );
}
#undef local_44
#undef piStack_40
#undef uStack_3c
#undef iStack_38
#undef iStack_34
#undef uStack_30
#undef fStack_2c
#undef auStack_28
#undef iStack_1c
#undef pvStack_18
#undef iStack_14
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00a28810 @ 0x00a28810
/* GHIDRA-STUB: body failed to compile as C: invalid type argument of unary '*' (have 'undefined4' {aka 'unsigned int'}) @@ (*(code *)*_DAT_00000000)(); */
void FUN_00a28810_ghidra(int param_1)
{
  ghidra_unimplemented("FUN_00a28810_ghidra");
}
#if 0
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  void **ppvVar5;
  char cVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *local_58;
  undefined4 auStack_44 [2];
  int aiStack_3c [2];
  undefined4 auStack_34 [3];
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int *piStack_1c;
  void *local_14;
  undefined1 *puStack_10;
  int iStack_c;
  
  iStack_c = 0xffffffff;
  puStack_10 = &LAB_01218840;
  local_58 = *(int **)(param_1 + 0x118a40);
  iVar9 = *local_58;
  if (iVar9 == 0) {
    local_58 = local_58 + 1;
    iVar9 = *local_58;
    while (iVar9 == 0) {
      local_58 = local_58 + 1;
      iVar9 = *local_58;
    }
    iVar9 = *local_58;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x118a40) + *(int *)(param_1 + 0x118a44) * 4);
  ppvVar5 = &local_14;
  local_14 = ExceptionList;
  piVar8 = local_58;
  do {
    while( true ) {
      ExceptionList = ppvVar5;
      if (iVar9 == iVar2) {
        ExceptionList = local_14;
        return;
      }
      piVar7 = *(int **)(iVar9 + 0xc);
      bVar4 = false;
      cVar6 = (**(code **)(*piVar7 + 0x10))();
      if (cVar6 != '\0') break;
LAB_00a289e2:
      iVar9 = *(int *)(iVar9 + 0x10);
      while (ppvVar5 = ExceptionList, iVar9 == 0) {
        piVar8 = local_58 + 1;
        local_58 = local_58 + 1;
        iVar9 = *piVar8;
        piVar8 = local_58;
      }
    }
    iStack_c = 0;
    cVar6 = (**(code **)(*piVar7 + 0x14))();
    if (cVar6 != '\0') {
      if (*(int *)(param_1 + 0x15b770) != 0) {
        iVar3 = *(int *)(*(int *)(param_1 + 0x118a20) + *(int *)(param_1 + 0x118a24) * 4);
        piVar7 = (int *)FUN_00833840((void *)(param_1 + 0x118a1c),auStack_44,(uint *)&DAT_00000008);
        local_58 = piVar8;
        if (*piVar7 == iVar3) {
          *(int *)(param_1 + 0x15b758) = *(int *)(param_1 + 0x15b758) + iRam00000018;
          uStack_28 = _DAT_00000008;
          uStack_24 = _DAT_0000000c;
          uStack_20 = uRam00000010;
          piStack_1c = (int *)0x0;
          (*(code *)*_DAT_00000000)();
          iStack_c._0_1_ = 1;
          FUN_00a26b00((void *)(param_1 + 0x118a1c),auStack_34,&uStack_28);
          iStack_c = (uint)iStack_c._1_3_ << 8;
          if (piStack_1c != (int *)0x0) {
            (**(code **)(*piStack_1c + 4))();
          }
          puVar1 = (undefined4 *)(*(int *)(param_1 + 0x118a20) + *(int *)(param_1 + 0x118a24) * 4);
          *(undefined4 *)(param_1 + 0x15b750) = *puVar1;
          *(undefined4 **)(param_1 + 0x15b754) = puVar1;
        }
      }
      bVar4 = true;
    }
    iStack_c = 0xffffffff;
    if (!bVar4) goto LAB_00a289e2;
    piVar8 = FUN_00a27660((void *)(param_1 + 0x118a3c),aiStack_3c,iVar9,local_58);
    local_58 = (int *)piVar8[1];
    iVar9 = *piVar8;
    ppvVar5 = ExceptionList;
    piVar8 = local_58;
  } while( true );
#endif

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

// EA_Audio_System_ReadTuningValues @ 0x00a29be0 (SporeApp(V2).c:991848) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_01552da0
#define DAT_01552da0 (*(int *)GIMG(0x1552da0))
uint EA_Audio_System_ReadTuningValues_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x98);
  extern uint LAB_012152f8();
  int iVar1;
  char cVar2;
  short *psVar3;
  undefined4 uVar4;
  uint uVar5;
#define iStack_98 GHIDRA_FVAR(int, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define pcStack_90 GHIDRA_FVAR(char *, 0x90)
#define iStack_8c GHIDRA_FVAR(int, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define pcStack_84 GHIDRA_FVAR(char *, 0x84)
#define iStack_80 GHIDRA_FVAR(int, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define piStack_78 GHIDRA_FVAR(int *, 0x78)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  if (((*param_1 == DAT_01552da0) && (param_1[1] == DAT_01552da4)) &&
     (param_1 = (int *)param_1[2], param_1 == DAT_01552da8)) {
    if (*(int **)((int)this + 0x1f8) == (int *)0x0) {
      return (uint)param_1 & 0xffffff00;
    }
    iStack_44 = (int)this + 0x3fd;
    iStack_48 = 0x7188e63e;
    ExceptionList = &local_c;
    (**(code **)(**(int **)((int)this + 0x1f8) + 0x24))((void *)(*(int *)((int)this + 0x1f8)));
    (**(code **)(**(int **)((int)this + 0x1f8) + 0x30))((void *)(*(int *)((int)this + 0x1f8)));
    (**(code **)(*(int *)this + 0x1c0))((void *)(this));
    cVar2 = (**(code **)(**(int **)((int)this + 0x1f8) + 0x1c))((void *)(*(int *)((int)this + 0x1f8)));
    if (cVar2 != '\0') {
      if ((*(ushort *)(iStack_48 + 0x10) & 0x30) == 0) {
        uVar5 = (uint)(*(short *)(iStack_48 + 0x12) != 0);
      }
      else {
        uVar5 = *(uint *)(iStack_48 + 8);
      }
      if (0 < (int)uVar5) {
        do {
          (**(code **)(*(int *)this + 0xf4))((void *)(this));
          (**(code **)(*(int *)this + 0xe8))((void *)(this));
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
    }
    cVar2 = (**(code **)(**(int **)((int)this + 0x1f8) + 0x4c))((void *)(*(int *)((int)this + 0x1f8)));
    if ((cVar2 != '\0') && (uVar5 = 0, uStack_20 != 0)) {
      do {
        (**(code **)(*(int *)this + 0x120))((void *)(this));
        uVar5 = uVar5 + 1;
      } while (uVar5 < uStack_20);
    }
    iVar1 = **(int **)((int)this + 0x1f8);
    (**(code **)(*(int *)this + 0xf4))((void *)(this));
    psVar3 = (short *)(**(code **)(iVar1 + 0x3c))();
    if (psVar3 != (short *)0x0) {
      iStack_48 = 0;
      iStack_44 = 0;
      FUN_00579a90(&iStack_48,psVar3);
      piStack_78 = (int *)0xa29da3;
      uVar4 = IsTracing(&iStack_48,(int *)L"mono");
      if ((char)uVar4 == '\0') {
        piStack_78 = (int *)0xa29dbd;
        uVar4 = IsTracing(&iStack_48,(int *)L"stereo");
        if ((char)uVar4 == '\0') {
          piStack_78 = (int *)0xa29dd3;
          uVar4 = IsTracing(&iStack_48,(int *)&DAT_01452c58);
          if ((char)uVar4 == '\0') {
            piStack_78 = (int *)0xa29df1;
            IsTracing(&iStack_48,(int *)&DAT_01452c50);
          }
        }
      }
      piStack_78 = (int *)0xa29e17;
      (**(code **)(*(int *)this + 0xfc))((void *)(this));
      if ((2 < (int)(-iStack_48 & 0xfffffffeU)) && (iStack_48 != 0)) {
        FUN_00f47380(iStack_48);
      }
    }
    piStack_78 = (int *)0xa29e55;
    cVar2 = (**(code **)(**(int **)((int)this + 0x1f8) + 0x30))((void *)(*(int *)((int)this + 0x1f8)));
    if (cVar2 != '\0') {
      uStack_7c = 0x6a371e0;
      iStack_80 = 0xa29e72;
      piStack_78 = &iStack_44;
      (**(code **)(*(int *)this + 0xfc))((void *)(this));
    }
    piStack_78 = (int *)ghidra_f2p((float)*(int *)((int)this + 0x200));
    uStack_7c = 0x6df5822d;
    iStack_80 = 0xa29e91;
    (**(code **)(*(int *)this + 0xfc))((void *)(this));
    iVar1 = **(int **)((int)this + 0x1f8);
    iStack_80 = (int)this + 0xec;
    pcStack_84 = "streampoolnumstreams";
    uStack_88 = 0xa29eb5;
    uStack_88 = (**(code **)(*(int *)this + 0xf4))((void *)(this));
    iStack_8c = 0xa29ebc;
    (**(code **)(iVar1 + 0x2c))();
    iVar1 = **(int **)((int)this + 0x1f8);
    iStack_8c = (int)this + 0xf0;
    pcStack_90 = "streampoolbuffersize";
    uStack_94 = 0xa29ee0;
    uStack_94 = (**(code **)(*(int *)this + 0xf4))((void *)(this));
    iStack_98 = 0xa29ee7;
    (**(code **)(iVar1 + 0x2c))();
    iVar1 = **(int **)((int)this + 0x1f8);
    iStack_98 = (int)this + 0xf4;
    uVar4 = (**(code **)(*(int *)this + 0xf4))((void *)(this));
    (**(code **)(iVar1 + 0x2c))(uVar4);
    iVar1 = **(int **)((int)this + 0x1f8);
    uVar4 = (**(code **)(*(int *)this + 0xf4))((void *)(this), "RemoveMostFrequentlyUnusedTimeSliceUSec");
    (**(code **)(iVar1 + 0x2c))(uVar4);
    iVar1 = **(int **)((int)this + 0x1f8);
    uVar4 = (**(code **)(*(int *)this + 0xf4))((void *)(this), "RemoveIfOlderThanSeconds",&pcStack_90);
    cVar2 = (**(code **)(iVar1 + 0x30))(uVar4);
    if (cVar2 != '\0') {
      *(undefined8 *)((int)this + 0x15b768) = 0x3828a58100000000;
    }
    iVar1 = **(int **)((int)this + 0x1f8);
    uVar4 = (**(code **)(*(int *)this + 0xf4))((void *)(this), "BinaryResourceCacheSizeMB",&iStack_98);
    cVar2 = (**(code **)(iVar1 + 0x2c))(uVar4);
    if (cVar2 != '\0') {
      *(int *)((int)this + 0x15b770) = ((int)this + 0x15b764) * 0x100000;
    }
    if (*(char *)((int)this + 0x15b774) != '\0') {
      *(undefined4 *)((int)this + 0x15b770) = 0;
    }
    (**(code **)(**(int **)((int)this + 0x1f8) + 0x2c))((void *)(*(int *)((int)this + 0x1f8)), 0xed9f3a3d,(int)this + 0x20c);
    (**(code **)(**(int **)((int)this + 0x1f8) + 0x2c))((void *)(*(int *)((int)this + 0x1f8)), 0xdcdf5a2d,(int)this + 0x204);
    param_1 = (int *)(**(code **)(**(int **)((int)this + 0x1f8) + 0x2c))
                               ((void *)(*(int *)((int)this + 0x1f8)), 0xe25ce39d,(int)this + 0x208);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}
#undef iStack_98
#undef uStack_94
#undef pcStack_90
#undef iStack_8c
#undef uStack_88
#undef pcStack_84
#undef iStack_80
#undef uStack_7c
#undef piStack_78
#undef iStack_48
#undef iStack_44
#undef uStack_20
#undef local_c
#undef puStack_8
#undef uStack_4
#undef DAT_01552da0
#define DAT_01552da0 (*(undefined4 *)GIMG(0x1552da0))

// FUN_00a2a020 @ 0x00a2a020 (SporeApp(V2).c:991995) [ci_lift, code_label, regvars, vcall_this]
bool FUN_00a2a020_ghidra(int *param_1)
{
  extern uint LAB_01218900();
  undefined4 *puVar1;
  int *this;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int unaff_EBX;
  undefined4 *puVar7;
  void *pvStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01218900;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar3 = (int *)(**(code **)(*param_1 + 0x17c))((void *)(param_1), 0xf1cc1687);
  puVar1 = (undefined4 *)param_1[0x466ea];
  for (puVar7 = (undefined4 *)param_1[0x466e9]; puVar7 != puVar1; puVar7 = puVar7 + 1) {
    this = (int *)*puVar7;
    if (this != (int *)0x0) {
      (**(code **)*this)((void *)(this));
    }
    iVar2 = this[0x25e];
    puStack_8 = (undefined1 *)0x1;
    if ((iVar2 == this[0x25f]) || (iVar2 == 0)) {
      uVar4 = 0xf1cc1687;
    }
    else {
      uVar4 = (**(code **)(*param_1 + 0xf4))((void *)(param_1), iVar2);
    }
    piVar5 = (int *)(**(code **)(*param_1 + 0x17c))((void *)(param_1), uVar4);
    if (piVar5 == (int *)0x0) {
      unaff_EBX = unaff_EBX + 1;
    }
    else {
      (**(code **)*piVar5)((void *)(piVar5));
      if (this != piVar3) {
        FUN_00a21390((int)this);
        uVar6 = FUN_00a27ed0(this,(int)piVar5);
        if ((char)uVar6 == '\0') {
          unaff_EBX = unaff_EBX + 1;
        }
      }
      puStack_8 = (undefined1 *)((uint)puStack_8 & 0xffffff00);
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    puStack_8 = (undefined1 *)0xffffffff;
    if (this != (int *)0x0) {
      (**(code **)(*this + 4))((void *)(this));
    }
  }
  ExceptionList = pvStack_10;
  return unaff_EBX == 0;
}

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

// FUN_00a2be10 @ 0x00a2be10 (SporeApp(V2).c:993192) [code_label, frame, regvars, vcall_this]
void FUN_00a2be10(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01218990();
  int *piVar1;
  int *piVar2;
  void **ppvVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01218990;
  pvStack_c = ExceptionList;
  piVar6 = (int *)0x0;
  local_20 = (int *)0x0;
  local_1c = (int *)0x0;
  local_18 = (int *)0x0;
  iVar4 = *(int *)((int)this + 0x157438);
  local_4 = 0;
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = iVar4 + -0x10;
  }
  if ((int *)((int)this + 0x157438) == (int *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = (int)this + 0x157428;
  }
  ExceptionList = &pvStack_c;
  ppvVar3 = &pvStack_c;
  if (iVar4 != iVar5) {
    do {
      ExceptionList = ppvVar3;
      local_24 = iVar4;
      if (local_1c < local_18) {
        piVar6 = local_1c + 1;
        if (local_1c != (int *)0x0) {
          *local_1c = iVar4;
        }
      }
      else {
        SP_SimpleVector_DoInsertValue(&local_20,local_1c,&local_24);
        piVar6 = local_1c;
      }
      local_1c = piVar6;
      piVar6 = local_20;
      if (*(int *)(iVar4 + 0x10) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(iVar4 + 0x10) + -0x10;
      }
      ppvVar3 = ExceptionList;
      piVar2 = local_1c;
    } while (iVar4 != iVar5);
    while (piVar6 != piVar2) {
      piVar1 = (int *)piVar2[-1];
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
      local_1c = piVar2 + -1;
      (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 3,param_1);
      pvStack_c = (void *)((uint)pvStack_c & 0xffffff00);
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      piVar2 = piVar2 + -1;
    }
  }
  if ((piVar6 != (int *)0x0) && (piVar6[-1] != 0)) {
    FUN_00f47380((int)piVar6);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef pvStack_c
#undef puStack_8
#undef local_4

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

// FUN_00a2c6c0 @ 0x00a2c6c0 (SporeApp(V2).c:993514) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_this_dataflow, vcall_unknown_this]
undefined4 FUN_00a2c6c0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_00a2c7d7();
  extern uint LAB_01218a68();
  undefined4 stack0x00000000;
  undefined4 stack0xffffff7c;
  undefined4 stack0xffffff80;
  undefined4 stack0xffffff84;
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int unaff_EBX;
  int *piVar10;
  int *unaff_retaddr;
  undefined4 uVar11;
#define uStack_78 GHIDRA_FVAR(uint, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define piStack_70 GHIDRA_FVAR(int *, 0x70)
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define uStack_64 GHIDRA_FVAR(uint, 0x64)
#define apiStack_60 GHIDRA_FARR(int *, [2], 0x60)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define aiStack_50 GHIDRA_FARR(int, [4], 0x50)
#define auStack_40 GHIDRA_FARR(undefined4, [3], 0x40)
#define aiStack_34 GHIDRA_FARR(int, [9], 0x34)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01218a68;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  (**(code **)(*(int *)this + 0x1ec))((void *)(this), param_1);
  puVar4 = (undefined4 *)Type_0b52a0((int)param_1);
  puVar5 = puVar4;
  if ((undefined4 *)0x436201e < puVar4) {
    if (puVar4 < (undefined4 *)0x4fe2221) {
      if (puVar4 == (undefined4 *)0x4fe2220) {
        FUN_00a0fab0(param_1,0x4362049,(int *)&stack0x00000000);
        puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x120))((void *)(this), unaff_retaddr);
      }
      else if (puVar4 < (undefined4 *)0x44f2b22) {
        if (puVar4 == (undefined4 *)0x44f2b21) {
          uStack_78 = 0;
          piStack_74 = (int *)0x1;
          FUN_00a0fab0(param_1,0x3475385,(int *)&stack0x00000000);
          FUN_00a0fab0(param_1,0x42c8c8b,(int *)&stack0xffffff84);
          FUN_00a0fab0(param_1,0x47fc2f4,(int *)&uStack_78);
          FUN_00a0fab0(param_1,0x47fc2fa,(int *)&piStack_74);
          iStack_68 = CONCAT31(GHIDRA_PART(uint3, iStack_68, 1),unaff_EBX != 0);
          uStack_64 = CONCAT31(GHIDRA_PART(uint3, uStack_64, 1),piStack_74 != (int *)0x0);
          begin_39f230((void *)((int)this + 0x157438),(int *)&piStack_70);
          end_39f250((void *)((int)this + 0x157438),(int *)&piStack_6c);
          iVar9 = iStack_68;
          piVar7 = piStack_70;
          while (piVar7 != piStack_6c) {
            cVar3 = (**(code **)(*piVar7 + 0x3c))((void *)(piVar7), unaff_retaddr);
            if (cVar3 != '\0') {
              (**(code **)(*piVar7 + 0x1c))((void *)(piVar7), iVar9,uStack_78,0x40000000,uStack_64);
            }
            if (piVar7[4] == 0) {
              piVar7 = (int *)0x0;
            }
            else {
              piVar7 = (int *)(piVar7[4] + -0x10);
            }
          }
          for (puVar5 = *(undefined4 **)((int)this + 0x13769c);
              puVar5 != *(undefined4 **)((int)this + 0x1376a0); puVar5 = puVar5 + 1) {
            if ((int *)*puVar5 == unaff_retaddr) {
              if (unaff_EBX == 0) {
                *puVar5 = (*(undefined4 **)((int)this + 0x1376a0))[-1];
                *(int *)((int)this + 0x1376a0) = *(int *)((int)this + 0x1376a0) + -4;
              }
              goto switchD_00a2c73f_caseD_3475332;
            }
          }
          puVar5 = *(undefined4 **)((int)this + 0x1376a0);
          if (puVar5 < *(undefined4 **)((int)this + 0x1376a4)) {
            *(undefined4 **)((int)this + 0x1376a0) = puVar5 + 1;
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = unaff_retaddr;
            }
          }
          else {
            puVar5 = (undefined4 *)
                     FUN_00899480((void *)((int)this + 0x13769c),puVar5,
                                  (undefined4 *)&stack0x00000000);
          }
        }
        else if (puVar4 < (undefined4 *)0x44888b1) {
          if (puVar4 == (undefined4 *)0x44888b0) {
            FUN_00a0fab0(param_1,0x34753a0,(int *)&stack0x00000000);
            puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x80))((void *)(this), 0);
          }
          else if (puVar4 == (undefined4 *)0x437419c) {
            piStack_74 = (int *)0x0;
            uStack_78 = 0;
            FUN_00a0fab0(param_1,0x43741f1,(int *)&piStack_74);
            FUN_00a0fab0(param_1,0x43741ff,(int *)&stack0x00000000);
            puVar5 = (undefined4 *)FUN_00a0fab0(param_1,0x43743cb,(int *)&uStack_78);
          }
          else {
            puVar5 = puVar4 + -0x10dd076;
            if (puVar4 + -0x10dd076 == (undefined4 *)0x0) {
              uStack_78 = 0;
              FUN_00a0fab0(param_1,0x43741f1,(int *)&stack0xffffff84);
              FUN_00a0fab0(param_1,0x43741ff,(int *)&stack0x00000000);
              puVar5 = (undefined4 *)FUN_00a0fab0(param_1,0x43743cb,(int *)&uStack_78);
            }
          }
        }
        else if (puVar4 == (undefined4 *)0x44888b5) {
          begin_39f230((void *)((int)this + 0x157438),(int *)&stack0x00000000);
          puVar5 = (undefined4 *)end_39f250((void *)((int)this + 0x157438),(int *)&piStack_70);
          while (unaff_retaddr != piStack_70) {
            puVar5 = (undefined4 *)(**(code **)(*unaff_retaddr + 0x20))((void *)(unaff_retaddr), 0xffffffff,0);
            if ((char)puVar5 != '\0') {
              puVar5 = (undefined4 *)(**(code **)(*unaff_retaddr + 0x80))((void *)(unaff_retaddr), 3,0);
            }
            if (unaff_retaddr[4] == 0) {
              unaff_retaddr = (int *)0x0;
            }
            else {
              unaff_retaddr = (int *)(unaff_retaddr[4] + -0x10);
            }
          }
        }
      }
      else if (puVar4 == (undefined4 *)0x45010e7) {
        piStack_74 = (int *)0x0;
        FUN_00a0fab0(param_1,0x4501144,(int *)&piStack_6c);
        FUN_00a0fab0(param_1,0x4502374,(int *)&uStack_64);
        FUN_00a0fab0(param_1,0x4597e49,&iStack_68);
        FUN_00a0fb90(param_1,0x45705b8,(int *)&piStack_74);
        FUN_00a0fb90(param_1,0x45706c7,(int *)&stack0x00000000);
        puVar5 = (undefined4 *)
                 (**(code **)(*(int *)this + 0x1f8))((void *)(this), piStack_6c,iStack_68,uStack_64,piStack_74,0);
      }
      else if (puVar4 == (undefined4 *)0x4503efa) {
        FUN_00a0fab0(param_1,0x4501144,(int *)&stack0x00000000);
        puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x1fc))((void *)(this), unaff_retaddr);
      }
      else if (puVar4 == (undefined4 *)0x4640907) {
        uVar6 = 0;
        piStack_74 = (int *)0x0;
        FUN_00a0fab0(param_1,0x4501144,&iStack_68);
        FUN_00a0fb90(param_1,0x45705b8,(int *)&piStack_74);
        FUN_00a0fb90(param_1,0x45706c7,(int *)&stack0x00000000);
        piVar7 = FUN_00a0fbd0(param_1,0x4501150,&uStack_64);
        if (piVar7 != (int *)0x0) {
          uVar6 = uStack_64 >> 2;
        }
        puVar5 = (undefined4 *)
                 (**(code **)(*(int *)this + 500))((void *)(this), iStack_68,piVar7,uVar6,piStack_74,0);
      }
    }
    else if (puVar4 < (undefined4 *)0x673a568) {
      if (puVar4 == (undefined4 *)0x673a567) {
        FUN_00a0fab0(param_1,0x4362049,(int *)&uStack_64);
        FUN_00a0fab0(param_1,0x3475385,(int *)&stack0x00000000);
        puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x10c))((void *)(this), uStack_64,unaff_retaddr);
      }
      else if (puVar4 == (undefined4 *)0x566783b) {
        FUN_00a0fab0(param_1,0x34753a7,&iStack_68);
        bVar2 = FUN_00a0fa50(param_1,0x34753ad,(int *)0x0,(int *)0x0);
        if (bVar2) {
          FUN_00a0fab0(param_1,0x34753ad,(int *)&stack0x00000000);
        }
        FUN_00a0fa70(param_1,0x34753aa,(int *)&uStack_64);
        puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0xb0))((void *)(this), iStack_68,uStack_64,0);
      }
      else if (puVar4 == (undefined4 *)0x60c62f5) {
        piVar7 = FUN_00a0fbd0(param_1,0x60c631d,apiStack_60);
        puVar5 = (undefined4 *)0x0;
        if (piVar7 != (int *)0x0) {
          puVar5 = (undefined4 *)0x0;
          for (piVar10 = (int *)((uint)apiStack_60[0] >> 2); piVar10 != (int *)0x0;
              piVar10 = (int *)((int)piVar10 + -1)) {
            iVar9 = *piVar7;
            piVar7 = piVar7 + 1;
            piStack_70 = (int *)0x0;
            iVar1 = *(int *)this;
            uVar11 = 0x21407ee;
            puStack_8 = (undefined1 *)0x2;
            piVar8 = FUN_00a16f40((int *)&piStack_70);
            cVar3 = (**(code **)(iVar1 + 0x138))((void *)(this), iVar9,piVar8,uVar11);
            if (cVar3 == '\0') {
              iStack_54 = 0x1a527db;
              aiStack_50[0] = 0x21407ee;
              iStack_58 = iVar9;
              puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x194))((void *)(this), &iStack_58,0,0);
            }
            else {
              puVar5 = (undefined4 *)
                       (**(code **)(*piVar10 + 0x4c))((void *)(piVar10), 0x701ed91e,&stack0xffffff7c,&stack0xffffff80);
              if (((char)puVar5 != '\0') && (uVar6 = 0, uStack_78 != 0)) {
                do {
                  iStack_58 = *piStack_74;
                  piStack_74 = piStack_74 + 3;
                  iStack_54 = 0x1a527db;
                  aiStack_50[0] = 0x21407ee;
                  puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x194))((void *)(this), &iStack_58,0,0);
                  uVar6 = uVar6 + 1;
                } while (uVar6 < uStack_78);
              }
            }
            puStack_8 = (undefined1 *)0xffffffff;
            if (piStack_70 != (int *)0x0) {
              puVar5 = (undefined4 *)(**(code **)(*piStack_70 + 4))((void *)(piStack_70));
            }
          }
        }
      }
      else if (puVar4 == (undefined4 *)0x673a543) {
        FUN_00a0fab0(param_1,0x4362049,(int *)&uStack_64);
        FUN_00a0fab0(param_1,0x3475385,(int *)&stack0x00000000);
        puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x104))((void *)(this), uStack_64,unaff_retaddr);
      }
    }
    else if (puVar4 == (undefined4 *)0x7ead55c) {
      puVar5 = (undefined4 *)FUN_00a0fab0(param_1,0x4362049,(int *)&uStack_64);
      if ((char)puVar5 != '\0') {
        begin_39f230((void *)((int)this + 0x157438),(int *)&stack0x00000000);
        puVar5 = (undefined4 *)end_39f250((void *)((int)this + 0x157438),(int *)apiStack_60);
        while (unaff_retaddr != apiStack_60[0]) {
          puVar5 = (undefined4 *)(**(code **)(*unaff_retaddr + 0x3c))((void *)(unaff_retaddr), uStack_64);
          if ((char)puVar5 != '\0') {
            puVar5 = (undefined4 *)(**(code **)(*unaff_retaddr + 0x80))((void *)(unaff_retaddr), 3,0);
          }
          if (unaff_retaddr[4] == 0) {
            unaff_retaddr = (int *)0x0;
          }
          else {
            unaff_retaddr = (int *)(unaff_retaddr[4] + -0x10);
          }
        }
      }
    }
    else if (puVar4 == (undefined4 *)0x7f43dc0) {
      puVar5 = (undefined4 *)FUN_00a0fc10(param_1,0x39e41ea,(int *)((int)this + 0x15bbe4));
      *(undefined1 *)((int)this + 0x15bbf0) = 1;
    }
    else {
      puVar5 = puVar4 + -0x1fd0f74;
      if (puVar5 == (undefined4 *)0x0) {
        *(undefined1 *)((int)this + 0x15bbf0) = 0;
      }
    }
    goto switchD_00a2c73f_caseD_3475332;
  }
  if (puVar4 == (undefined4 *)0x436201e) {
    iStack_58 = 0;
    iStack_54 = 0;
    aiStack_50[0] = 0;
    FUN_00a0fab0(param_1,0x4362059,&iStack_54);
    FUN_00a0fab0(param_1,0x3475385,&iStack_58);
    FUN_00a0fab0(param_1,0x4362049,aiStack_50);
    (**(code **)(*(int *)this + 0x1bc))((void *)(this), &iStack_58);
    FUN_00a0fab0(param_1,0x3475385,(int *)&stack0x00000000);
    puVar5 = (undefined4 *)((int)this + 0x157438);
    if (*(int *)((int)this + 0x157438) == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)(*(int *)((int)this + 0x157438) + -0x10);
    }
    if (puVar5 == (undefined4 *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = (int *)((int)this + 0x157428);
    }
    while (piVar7 != piVar10) {
      puVar5 = (undefined4 *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7), unaff_retaddr);
      if ((char)puVar5 != '\0') {
        puVar5 = (undefined4 *)(**(code **)(*piVar7 + 0x34))((void *)(piVar7));
      }
      if (piVar7[4] == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)(piVar7[4] + -0x10);
      }
    }
    goto switchD_00a2c73f_caseD_3475332;
  }
  if (puVar4 < (undefined4 *)0x3991985) {
    if (puVar4 == (undefined4 *)0x3991984) {
      FUN_00a0fab0(param_1,0x3475385,(int *)&piStack_74);
      FUN_00a0fa70(param_1,0x34753aa,(int *)&stack0x00000000);
      puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0xe0))((void *)(this), piStack_74,unaff_retaddr);
      goto switchD_00a2c73f_caseD_3475332;
    }
    if ((undefined4 *)0x3475373 < puVar4) {
      if (puVar4 == (undefined4 *)0x3475376) {
        FUN_00a0fab0(param_1,0x3475385,(int *)&stack0xffffff84);
        FUN_00a0fab0(param_1,0x34753a7,(int *)&uStack_78);
        bVar2 = FUN_00a0fa50(param_1,0x34753ad,(int *)0x0,(int *)0x0);
        if (bVar2) {
          FUN_00a0fab0(param_1,0x34753ad,(int *)&stack0x00000000);
        }
        FUN_00a0fa70(param_1,0x34753aa,(int *)&piStack_74);
        puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0xac))((void *)(this), unaff_EBX,uStack_78,piStack_74,0);
      }
      else if (puVar4 == (undefined4 *)0x347537a) {
        FUN_00a0fab0(param_1,0x3475385,(int *)&uStack_78);
        FUN_00a0fab0(param_1,0x34753a7,(int *)&piStack_74);
        piVar7 = FUN_00a0fbd0(param_1,0x34753b0,(undefined4 *)&stack0x00000000);
        puVar5 = (undefined4 *)
                 (**(code **)(*(int *)this + 0xa8))((void *)(this), uStack_78,piStack_74,piVar7,unaff_retaddr);
      }
      else {
        puVar5 = (undefined4 *)((int)puVar4 + -0x399197f);
        if ((undefined4 *)((int)puVar4 + -0x399197f) == (undefined4 *)0x0) {
          FUN_00a0fab0(param_1,0x3475385,(int *)&stack0x00000000);
          iVar9 = *(int *)this;
          uVar6 = FUN_00a0fb60(param_1,0x347537e);
          puVar5 = (undefined4 *)(**(code **)(iVar9 + 0xd8))(unaff_retaddr,uVar6);
        }
      }
      goto switchD_00a2c73f_caseD_3475332;
    }
    if (puVar4 == (undefined4 *)0x3475373) {
      FUN_00a0fab0(param_1,0x3475385,(int *)&stack0xffffff84);
      FUN_00a0fa70(param_1,0x3475391,(int *)&uStack_78);
      FUN_00a0fa70(param_1,0x3475395,(int *)&piStack_74);
      FUN_00a0fa70(param_1,0x3475398,(int *)&stack0x00000000);
      puVar5 = (undefined4 *)
               (**(code **)(*(int *)this + 0xa4))((void *)(this), unaff_EBX,uStack_78,piStack_74,unaff_retaddr);
      goto switchD_00a2c73f_caseD_3475332;
    }
    puVar5 = (undefined4 *)0x0;
    switch((int)(puVar4)) {
    case 0x3475331: ;
      FUN_00a0fab0(param_1,0x3475381,(int *)&stack0x00000000);
      FUN_00a0fab0(param_1,0x3475385,(int *)&piStack_74);
      piVar7 = (int *)0x0;
      uVar11 = FUN_00a0fc10(param_1,0x39e41ea,&iStack_58);
      if ((char)uVar11 != '\0') {
        piVar7 = &iStack_58;
      }
      puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x94))((void *)(this), unaff_retaddr,piStack_74,0,piVar7,0)
      ;
      if ((char)puVar5 == '\0') {
        FUN_00a27600((void *)((int)this + 0x13795c),auStack_40,(uint *)&stack0x00000000);
        uVar6 = (**(code **)(*(int *)this + 0x98))((void *)(this), piStack_74,1);
LAB_00a2c7d7: ;
        ExceptionList = pvStack_10;
        return uVar6 & 0xffffff00;
      }
      break;
    case 0x3475365: ;
      uVar6 = FUN_00a0fab0(param_1,0x3475385,(int *)&stack0x00000000);
      if ((char)uVar6 == '\0') goto LAB_00a2c7d7;
      puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x200))((void *)(this), param_1,unaff_retaddr);
      if ((char)puVar5 == '\0') {
        puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x128))((void *)(this), 0x3a129ee,unaff_retaddr,0,0,0);
      }
      break;
    case 0x347536b: ;
      goto switchD_00a2c73f_caseD_347536b;
    case 0x347536f: ;
      FUN_00a0fab0(param_1,0x3475385,(int *)&piStack_74);
      FUN_00a0fa70(param_1,0x34753a4,(int *)&stack0x00000000);
      puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0xa0))((void *)(this), piStack_74,unaff_retaddr);
    }
  }
  else {
    if ((undefined4 *)0x407ab38 < puVar4) {
      if (puVar4 == (undefined4 *)0x407ab40) {
        FUN_00a0fab0(param_1,0x3475385,(int *)&piStack_74);
        FUN_00a0fab0(param_1,0x34753a7,(int *)&stack0x00000000);
        puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x1dc))((void *)(this), piStack_74,unaff_retaddr);
      }
      else if (puVar4 == (undefined4 *)0x42c8c77) {
        piStack_74 = (int *)0x0;
        FUN_00a0fab0(param_1,0x3475385,(int *)&uStack_78);
        FUN_00a0fab0(param_1,0x42c8c8b,(int *)&stack0xffffff84);
        FUN_00a0fab0(param_1,0x47fc2f4,(int *)&piStack_74);
        FUN_00a0fab0(param_1,0x47fc2fa,(int *)&stack0x00000000);
        piVar7 = (int *)(**(code **)(*(int *)this + 0x1d4))((void *)(this), uStack_78);
        puVar5 = (undefined4 *)0x0;
        if (piVar7 != (int *)0x0) {
          puVar5 = (undefined4 *)
                   (**(code **)(*piVar7 + 0x1c))((void *)(piVar7), unaff_EBX != 0,piStack_74,0xbf800000,1);
        }
      }
      else if (puVar4 == (undefined4 *)0x435b26d) {
        *(undefined1 *)((int)this + 0x3fc) = 1;
      }
      goto switchD_00a2c73f_caseD_3475332;
    }
    if (puVar4 == (undefined4 *)0x407ab38) {
      FUN_00a0fab0(param_1,0x3475385,(int *)&piStack_74);
      FUN_00a0fab0(param_1,0x34753a7,(int *)&stack0x00000000);
      puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0x1d8))((void *)(this), piStack_74,unaff_retaddr);
      goto switchD_00a2c73f_caseD_3475332;
    }
    if (puVar4 == (undefined4 *)0x3992099) {
      FUN_00a0fab0(param_1,0x490d2eb,(int *)&stack0x00000000);
      FUN_00a0fc10(param_1,0x3abafae,&iStack_58);
      *(int *)((int)this + 0x15b6d8) = iStack_58;
      *(int *)((int)this + 0x15b6dc) = iStack_54;
      *(int *)((int)this + 0x15b6e0) = aiStack_50[0];
      FUN_00a0fc60(param_1,0x39e41fc,aiStack_34);
      puVar5 = (undefined4 *)0x0;
      piVar7 = aiStack_34;
      piVar10 = (int *)((int)this + 0x15b6f0);
      for (iVar9 = 9; iVar9 != 0; iVar9 = iVar9 + -1) {
        *piVar10 = *piVar7;
        piVar7 = piVar7 + 1;
        piVar10 = piVar10 + 1;
      }
      goto switchD_00a2c73f_caseD_3475332;
    }
    if (puVar4 != (undefined4 *)0x3a12a81) {
      if (puVar4 == (undefined4 *)0x3cdd1a9) {
        FUN_00a0fab0(param_1,0x34753a7,(int *)&piStack_74);
        FUN_00a0fa70(param_1,0x34753aa,(int *)&stack0x00000000);
        puVar5 = (undefined4 *)(**(code **)(*(int *)this + 0xfc))((void *)(this), piStack_74,unaff_retaddr);
      }
      goto switchD_00a2c73f_caseD_3475332;
    }
switchD_00a2c73f_caseD_347536b: ;
    FUN_00a0fab0(param_1,0x3475385,(int *)&piStack_74);
    FUN_00a0fab0(param_1,0x34753a0,(int *)&stack0x00000000);
    puVar5 = (undefined4 *)
             (**(code **)(*(int *)this + 0x98))((void *)(this), piStack_74,unaff_retaddr != (int *)0x0);
  }
switchD_00a2c73f_caseD_3475332: ;
  ExceptionList = pvStack_10;
  return CONCAT31((int3)((uint)puVar5 >> 8),1);
}
#undef uStack_78
#undef piStack_74
#undef piStack_70
#undef piStack_6c
#undef iStack_68
#undef uStack_64
#undef apiStack_60
#undef iStack_58
#undef iStack_54
#undef aiStack_50
#undef auStack_40
#undef aiStack_34
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef uStack_4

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

// FUN_00a2da30 @ 0x00a2da30 (SporeApp(V2).c:993997) [code_label, frame, regvars, vcall_this]
void FUN_00a2da30(int param_1)
{
  GHIDRA_FRAME(0x80);
  extern uint LAB_01218ac8();
  DWORD DVar1;
  undefined8 uVar2;
  int iVar3;
  int *piVar4;
#define iStack_80 GHIDRA_FVAR(int, 0x80)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(undefined **, 0x78)
#define uStack_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FVAR(LARGE_INTEGER, 0x70)
#define auStack_68 GHIDRA_FARR(undefined4, [3], 0x68)
#define uStack_5c GHIDRA_FVAR(uint, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
  DWORD DStack_50;
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_38 GHIDRA_FARR(int, [5], 0x38)
#define local_24 GHIDRA_FVAR(DWORD, 0x24)
#define local_20 GHIDRA_FVAR(LONG, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218ac8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0093a560(&local_24,4,'\0');
  if (local_14 == 1) {
    uVar2 = rdtsc();
    local_70.s.HighPart = (LONG)((ulonglong)uVar2 >> 0x20);
    local_24 = (DWORD)uVar2;
  }
  else {
    QueryPerformanceCounter(&local_70);
    local_24 = local_70.s.LowPart;
  }
  local_1c = 0;
  local_18 = 0;
  local_20 = local_70.s.HighPart;
  piVar4 = (int *)FUN_008de1a0();
  if (piVar4 != (int *)0x0) {
    local_78 = &PTR_LAB_014529f0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    local_4 = 2;
    (**(code **)(*piVar4 + 0x38))((void *)(piVar4), &local_4c,&local_78,local_38);
    FUN_00a276e0((void *)(param_1 + 0x80424),*(int *)(param_1 + 0x80428),
                 *(uint *)(param_1 + 0x8042c));
    iVar3 = (local_48 - local_4c) / 0xc;
    *(undefined4 *)(param_1 + 0x80430) = 0;
    iStack_7c = 0;
    if (0 < iVar3) {
      iStack_80 = 0;
      do {
        DVar1 = *(DWORD *)(local_38[0] + iStack_7c * 4);
        local_70.s.LowPart = DVar1;
        if (DVar1 != 0) {
          (*(code *)**(undefined4 **)(DVar1 + 4))((void *)(DVar1 + 4));
        }
        uStack_5c = *(uint *)(iStack_80 + local_4c);
        uStack_58 = *(undefined4 *)(iStack_80 + 4 + local_4c);
        uStack_54 = *(undefined4 *)(iStack_80 + 8 + local_4c);
        GHIDRA_PART(uchar, local_4, 0) = 3;
        DStack_50 = DVar1;
        if (DVar1 != 0) {
          (*(code *)**(undefined4 **)(DVar1 + 4))((void *)(DVar1 + 4));
        }
        uStack_74 = uStack_74 & 0xffffff00;
        GHIDRA_PART(uchar, local_4, 0) = 4;
        FUN_00a26a20((void *)(param_1 + 0x80424),auStack_68,&uStack_5c);
        GHIDRA_PART(uchar, local_4, 0) = 3;
        if (DStack_50 != 0) {
          (**(code **)(*(int *)(DStack_50 + 4) + 4))((void *)(DStack_50 + 4));
        }
        local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
        if (DVar1 != 0) {
          (**(code **)(*(int *)(DVar1 + 4) + 4))((void *)(DVar1 + 4));
        }
        iStack_80 = iStack_80 + 0xc;
        iStack_7c = iStack_7c + 1;
      } while (iStack_7c < iVar3);
    }
    if ((local_38[0] != 0) && (*(int *)(local_38[0] + -4) != 0)) {
      FUN_00f47380(local_38[0]);
    }
    if ((local_4c != 0) && (*(int *)(local_4c + -4) != 0)) {
      FUN_00f47380(local_4c);
    }
  }
  ExceptionList = local_c;
  return;
}
#undef iStack_80
#undef iStack_7c
#undef local_78
#undef uStack_74
#undef local_70
#undef auStack_68
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef local_4c
#undef local_48
#undef local_44
#undef local_38
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a2dc40 @ 0x00a2dc40 (SporeApp(V2).c:994104) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00a2dc40_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_01218af0();
  undefined4 stack0xffffff94;
  undefined4 stack0xffffff9c;
  int *this;
  int iVar1;
  int ***pppiVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined4 uVar6;
  int ****ppppiVar7;
  undefined4 unaff_EBX;
  int *unaff_EDI;
#define local_60 GHIDRA_FVAR(int **, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define aiStack_58 GHIDRA_FARR(int, [2], 0x58)
#define aiStack_50 GHIDRA_FARR(int, [3], 0x50)
#define auStack_44 GHIDRA_FARR(undefined1, [4], 0x44)
#define pppiStack_40 GHIDRA_FVAR(int ***, 0x40)
#define pppiStack_3c GHIDRA_FVAR(int ***, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define pvStack_24 GHIDRA_FVAR(void *, 0x24)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_c = 0xffffffff;
  puStack_10 = &LAB_01218af0;
  pvStack_14 = ExceptionList;
  this = param_1 + 0x468f6;
  ExceptionList = &pvStack_14;
  FUN_00a1b6c0(this,param_1[0x468f7],param_1[0x468f8]);
  param_1[0x468f9] = 0;
  local_60 = (int **)0x0;
  iVar1 = *param_1;
  local_c = 0;
  uVar6 = (**(code **)(iVar1 + 0xf4))("aggregation",&local_60,0x21407ee);
  cVar5 = (**(code **)(iVar1 + 0x138))(uVar6);
  if (cVar5 == '\0') {
    uStack_1c = 0xffffffff;
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
      ExceptionList = pvStack_24;
      return;
    }
  }
  else {
    pppiStack_40 = (int ***)&pppiStack_40;
    puStack_38 = (undefined4 *)0x0;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_1c = CONCAT31(GHIDRA_PART(uint3, uStack_1c, 1),1);
    pppiStack_3c = pppiStack_40;
    (**(code **)(*unaff_EDI + 0xc))((void *)(unaff_EDI), auStack_44,1);
    ppppiVar7 = (int ****)pppiStack_3c;
    if ((int ****)pppiStack_3c != &pppiStack_40) {
      do {
        pppiVar2 = ppppiVar7[4];
        (**(code **)(*unaff_EDI + 0x38))((void *)(unaff_EDI), pppiVar2,&stack0xffffff9c);
        sym_1_find_082850(this,aiStack_58,(uint *)&stack0xffffff94);
        iVar1 = aiStack_58[0];
        if (aiStack_58[0] == *(int *)(param_1[0x468f7] + param_1[0x468f8] * 4)) {
          uStack_5c = 0;
          local_60 = (int **)pppiVar2;
          sym_1_DoInsertValue_0828b0(this,aiStack_50,(uint *)&local_60);
          iVar1 = aiStack_50[0];
        }
        *(undefined4 *)(iVar1 + 4) = unaff_EBX;
        ppppiVar7 = (int ****)eastl_RBTreeIncrement((int *)ppppiVar7);
      } while (ppppiVar7 != &pppiStack_40);
    }
    uStack_1c = uStack_1c & 0xffffff00;
    puVar4 = puStack_38;
    while (puVar4 != (undefined4 *)0x0) {
      sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar4);
      puVar3 = (undefined4 *)puVar4[1];
      FUN_00f47380((int)puVar4);
      puVar4 = puVar3;
    }
    uStack_1c = 0xffffffff;
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
  }
  ExceptionList = pvStack_24;
  return;
}
#undef local_60
#undef uStack_5c
#undef aiStack_58
#undef aiStack_50
#undef auStack_44
#undef pppiStack_40
#undef pppiStack_3c
#undef puStack_38
#undef uStack_34
#undef uStack_30
#undef pvStack_24
#undef uStack_1c
#undef pvStack_14
#undef puStack_10
#undef local_c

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

// FUN_00a2f180 @ 0x00a2f180 (SporeApp(V2).c:994801)
void FUN_00a2f180(void *this, undefined4 param_1, int param_2)
{
  int *piVar1;
  
  piVar1 = A_map_3ede70((void *)((int)this + 0x118a5c),&param_1);
  *piVar1 = param_2;
  return;
}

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

// FUN_00a30460 @ 0x00a30460 (SporeApp(V2).c:995476) [code_label, frame, vcall_this]
void FUN_00a30460(void *this, uint *param_1, double param_2_)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  extern uint LAB_00a30729();
  int *this_00;
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  if (param_1 < (uint *)0x194f967d) {
    if (param_1 == (uint *)0x194f967c) {
      if (param_2 == 0.0) {
        *(undefined1 *)((int)this + 0x97) = 1;
      }
      else {
        *(undefined1 *)((int)this + 0x97) = 0;
      }
    }
    else if (param_1 == (uint *)0x435b383) {
      *(float *)((int)this + 0xa8) = param_2;
      switch((int)param_2) {
      case 0: ;
        *(undefined4 *)((int)this + 0xb0) = 1;
        break;
      case 2: ;
        *(undefined4 *)((int)this + 0xb0) = 4;
        break;
      case 3: ;
        *(undefined4 *)((int)this + 0xb0) = 6;
        break;
      default: ;
        *(undefined4 *)((int)this + 0xa8) = 0x3f800000;
      case 1: ;
        *(undefined4 *)((int)this + 0xb0) = 2;
      }
    }
    else if (param_1 == (uint *)0x6a371e0) {
      *(float *)((int)this + 0xac) = param_2;
    }
    else if (param_1 == (uint *)0x9cd802a) {
      if (param_2 == 0.0) {
        *(undefined1 *)((int)this + 0x98) = 1;
      }
      else {
        *(undefined1 *)((int)this + 0x98) = 0;
      }
    }
  }
  else if (param_1 == (uint *)0x6df5822d) {
    *(int *)((int)this + 0x200) = (int)param_2;
    _Src = *(void **)((int)this + 0x15bb80);
    _Dst = *(void **)((int)this + 0x15bb7c);
    this_00 = (int *)((int)this + 0x15bb7c);
    memcpy(_Dst,_Src,0);
    *(int *)((int)this + 0x15bb80) =
         *(int *)((int)this + 0x15bb80) + ((int)_Src - (int)_Dst >> 2) * -4;
    local_14 = (uint *)0x0;
    local_18 = 0;
    if (*(int *)((int)this + 0x200) == 1) {
      (**(code **)(**(int **)((int)this + 0x1f8) + 0x48))((void *)(*(int *)((int)this + 0x1f8)), 0xdf59188d,&local_18,&local_14);
    }
    else if (*(int *)((int)this + 0x200) == 2) {
      (**(code **)(**(int **)((int)this + 0x1f8) + 0x48))((void *)(*(int *)((int)this + 0x1f8)), 0xb5760a90,&local_18,&local_14);
    }
    FUN_0089cb60(this_00,local_18);
    memcpy((void *)*this_00,local_14,local_18 * 4);
    puVar1 = *(undefined4 **)((int)this + 0x119ba8);
    for (puVar3 = *(undefined4 **)((int)this + 0x119ba4); puVar3 != puVar1; puVar3 = puVar3 + 1) {
      (**(code **)(*(int *)*puVar3 + 0x20))
                ((void *)(*puVar3), *(undefined4 *)((int)this + 0x200),*this_00,
                 *(int *)((int)this + 0x15bb80) - *this_00 >> 2);
    }
    if (*(int *)((int)this + 0x157438) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)((int)this + 0x157438) + -0x10;
    }
    if (this == (void *)0xffea8bc8) {
      iVar5 = 0;
    }
    else {
      iVar5 = (int)this + 0x157428;
    }
    while (iVar4 != iVar5) {
      (**(code **)(*(int *)(iVar4 + 4) + 0xc))((void *)(iVar4 + 4), 0x6df5822d,(float)*(int *)((int)this + 0x200),1);
      if (*(int *)(iVar4 + 0x10) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)(iVar4 + 0x10) + -0x10;
      }
    }
  }
  else if (param_1 == (uint *)0x899eb157) {
    if (param_2 == 0.0) {
      *(undefined1 *)((int)this + 0x99) = 0;
    }
    else {
      *(undefined1 *)((int)this + 0x99) = 1;
    }
  }
  uVar2 = *(uint *)((int)this + 0x137784);
  iVar4 = *(int *)((int)this + 0x137780);
  for (local_14 = *(uint **)(iVar4 + ((uint)param_1 % uVar2) * 4); local_14 != (uint *)0x0;
      local_14 = (uint *)local_14[2]) {
    if (param_1 == (uint *)*local_14) goto LAB_00a30729;
  }
  local_14 = *(uint **)(iVar4 + uVar2 * 4);
LAB_00a30729: ;
  if (local_14 == *(uint **)(iVar4 + uVar2 * 4)) {
    local_14 = param_1;
    local_10 = param_2;
    sym_1_DoInsertValue_0828b0((void *)((int)this + 0x13777c),local_c,(uint *)&local_14);
    return;
  }
  local_14[1] = (uint)param_2;
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00a30940 @ 0x00a30940 (SporeApp(V2).c:995607) [ci_lift, code_label, frame, regvars, vcall_this, vcall_this_arr]
void FUN_00a30940_ghidra(void)
{
  GHIDRA_FRAME(0x9c4f8);
  extern uint LAB_01218e4e();
  int ****ppppiVar1;
  void *this;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined **ppuVar9;
  int *****pppppiVar10;
#define uStack_9c4f8 GHIDRA_FVAR(uint, 0x9c4f8)
#define iStack_9c4f4 GHIDRA_FVAR(int, 0x9c4f4)
#define iStack_9c4f0 GHIDRA_FVAR(int, 0x9c4f0)
#define piStack_9c4ec GHIDRA_FVAR(int *, 0x9c4ec)
#define piStack_9c4e8 GHIDRA_FVAR(int *, 0x9c4e8)
#define piStack_9c4e4 GHIDRA_FVAR(int *, 0x9c4e4)
  int ****appppiStack_9c4e0 [2];
#define ppppiStack_9c4d8 GHIDRA_FVAR(int ****, 0x9c4d8)
#define ppppiStack_9c4d4 GHIDRA_FVAR(int ****, 0x9c4d4)
#define iStack_9c4d0 GHIDRA_FVAR(int, 0x9c4d0)
#define uStack_9c4cc GHIDRA_FVAR(undefined4, 0x9c4cc)
#define uStack_9c4c8 GHIDRA_FVAR(uint, 0x9c4c8)
#define ppuStack_9c4c4 GHIDRA_FVAR(undefined **, 0x9c4c4)
#define iStack_9c4c0 GHIDRA_FVAR(int, 0x9c4c0)
#define uStack_9c4bc GHIDRA_FVAR(undefined4, 0x9c4bc)
#define uStack_9c4b0 GHIDRA_FVAR(uint, 0x9c4b0)
#define iStack_9c4ac GHIDRA_FVAR(int, 0x9c4ac)
#define iStack_9c4a8 GHIDRA_FVAR(int, 0x9c4a8)
#define piStack_9c4a4 GHIDRA_FVAR(int *, 0x9c4a4)
#define uStack_9c4a0 GHIDRA_FVAR(uint, 0x9c4a0)
#define iStack_9c49c GHIDRA_FVAR(int, 0x9c49c)
#define iStack_9c498 GHIDRA_FVAR(int, 0x9c498)
#define piStack_9c494 GHIDRA_FVAR(int *, 0x9c494)
#define piStack_9c490 GHIDRA_FVAR(int *, 0x9c490)
#define iStack_9c48c GHIDRA_FVAR(int, 0x9c48c)
#define piStack_9c488 GHIDRA_FVAR(int *, 0x9c488)
#define auStack_9c484 GHIDRA_FARR(undefined4, [2], 0x9c484)
#define auStack_9c47c GHIDRA_FARR(undefined4, [3], 0x9c47c)
#define auStack_9c470 GHIDRA_FARR(undefined1, [4], 0x9c470)
#define iStack_9c46c GHIDRA_FVAR(int, 0x9c46c)
#define piStack_9c468 GHIDRA_FVAR(int *, 0x9c468)
#define puStack_9c464 GHIDRA_FVAR(undefined4 *, 0x9c464)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  puStack_10 = &LAB_01218e4e;
  pvStack_14 = ExceptionList;
  ppuStack_9c4c4 = &PTR_LAB_01452a00;
  local_c = 0;
  ExceptionList = &pvStack_14;
  FUN_00a2df80(&piStack_9c468);
  GHIDRA_PART(uchar, local_c, 0) = 1;
  piVar4 = (int *)FUN_008de1a0();
  iStack_9c4d0 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  ppppiStack_9c4d8 = (int ****)&ppppiStack_9c4d8;
  uStack_9c4cc = 0;
  local_c = CONCAT31(GHIDRA_PART(uint3, local_c, 1),2);
  ppppiStack_9c4d4 = ppppiStack_9c4d8;
  (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), ppppiStack_9c4d8,0);
  pppppiVar10 = (int *****)appppiStack_9c4e0[0];
  if ((int *****)appppiStack_9c4e0[0] != appppiStack_9c4e0) {
    do {
      ppppiVar1 = pppppiVar10[2];
      iVar5 = (*(code *)(*ppppiVar1)[3])((void *)(ppppiVar1));
      if (iVar5 != 0x34728492) {
        ppuStack_9c4c4 = (undefined **)0x0;
        iStack_9c4c0 = 0;
        uStack_9c4bc = 0;
        pvStack_14 = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_14, 1),3);
        (*(code *)(*ppppiVar1)[0xc])((void *)(ppppiVar1), &ppuStack_9c4c4,&uStack_9c4cc);
        iVar5 = (iStack_9c4c0 - (int)ppuStack_9c4c4) / 0xc;
        ppuVar9 = ppuStack_9c4c4;
        if (0 < iVar5) {
          iVar8 = 0;
          iStack_9c4d0 = iVar5;
          do {
            uStack_9c4f8 = *(uint *)((int)ppuVar9 + iVar8);
            iStack_9c4f4 = *(int *)((int)ppuVar9 + iVar8 + 4);
            iStack_9c4f0 = *(int *)((int)ppuVar9 + iVar8 + 8);
            piVar4 = (int *)FUN_00a21dc0(auStack_9c470,&iStack_9c48c,&uStack_9c4f8);
            if ((int *)*piVar4 == &iStack_9c46c) {
              piStack_9c4e8 = (int *)0x0;
              pvStack_14 = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_14, 1),4);
              cVar3 = (*(code *)(*ppppiVar1)[0xd])((void *)(ppppiVar1), &uStack_9c4f8,&piStack_9c4e8,1,3,1,0);
              if (cVar3 != '\0') {
                puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x84,"Audio/ResourceConfiguration/Preload",0);
                if (puVar6 == (undefined4 *)0x0) {
                  piVar4 = (int *)0x0;
                }
                else {
                  piVar4 = (int *)FUN_00a17be0(puVar6);
                }
                piStack_9c490 = piVar4;
                if (piVar4 != (int *)0x0) {
                  (**(code **)*piVar4)((void *)(piVar4));
                }
                piVar4[2] = uStack_9c4f8;
                piVar4[3] = iStack_9c4f4;
                piVar4[4] = iStack_9c4f0;
                GHIDRA_PART(uchar, pvStack_14, 0) = 5;
                piVar7 = (int *)(**(code **)(*piStack_9c4e8 + 0x18))((void *)(piStack_9c4e8));
                iVar5 = FUN_00a19e90(piVar4,piVar7);
                if ((char)iVar5 != '\0') {
                  uStack_9c4a0 = uStack_9c4f8;
                  iStack_9c49c = iStack_9c4f4;
                  iStack_9c498 = iStack_9c4f0;
                  piStack_9c494 = piVar4;
                  (**(code **)*piVar4)((void *)(piVar4));
                  uStack_9c4c8 = uStack_9c4c8 & 0xffffff00;
                  GHIDRA_PART(uchar, pvStack_14, 0) = 6;
                  FUN_00a2b120(auStack_9c470,auStack_9c484,&uStack_9c4a0);
                  GHIDRA_PART(uchar, pvStack_14, 0) = 5;
                  (**(code **)(*piVar4 + 4))((void *)(piVar4));
                  piStack_9c488 = piVar4;
                  (**(code **)*piVar4)((void *)(piVar4));
                  uStack_9c4b0 = uStack_9c4f8;
                  iStack_9c4ac = iStack_9c4f4;
                  iStack_9c4a8 = iStack_9c4f0;
                  GHIDRA_PART(uchar, pvStack_14, 0) = 7;
                  piStack_9c4a4 = piVar4;
                  (**(code **)*piVar4)((void *)(piVar4));
                  piStack_9c4ec = (int *)((uint)piStack_9c4ec & 0xffffff00);
                  GHIDRA_PART(uchar, pvStack_14, 0) = 8;
                  FUN_00a26b00(piStack_9c4e4 + 0x4627f,auStack_9c47c,&uStack_9c4b0);
                  GHIDRA_PART(uchar, pvStack_14, 0) = 7;
                  if (piStack_9c4a4 != (int *)0x0) {
                    (**(code **)(*piStack_9c4a4 + 4))((void *)(piStack_9c4a4));
                  }
                  GHIDRA_PART(uchar, pvStack_14, 0) = 5;
                  (**(code **)(*piVar4 + 4))((void *)(piVar4));
                }
                pvStack_14 = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_14, 1),4);
                (**(code **)(*piVar4 + 4))((void *)(piVar4));
              }
              pvStack_14 = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_14, 1),3);
              ppuVar9 = ppuStack_9c4c4;
              if (piStack_9c4e8 != (int *)0x0) {
                (**(code **)(*piStack_9c4e8 + 8))((void *)(piStack_9c4e8));
                ppuVar9 = ppuStack_9c4c4;
              }
            }
            iVar8 = iVar8 + 0xc;
            iStack_9c4d0 = iStack_9c4d0 + -1;
          } while (iStack_9c4d0 != 0);
        }
        pvStack_14 = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_14, 1),2);
        if ((ppuVar9 != (undefined **)0x0) && (ppuVar9[-1] != (undefined *)0x0)) {
          FUN_00f47380((int)ppuVar9);
        }
      }
      pppppiVar10 = (int *****)*pppppiVar10;
    } while (pppppiVar10 != appppiStack_9c4e0);
  }
  piVar4 = piStack_9c468;
  if (piStack_9c468 != &iStack_9c46c) {
    do {
      this = (void *)piVar4[7];
      uStack_9c4f8 = 0;
      iStack_9c4f4 = 0;
      iStack_9c4f0 = 0;
      cVar3 = (**(code **)(*(int *)((int)this + 0x14) + 0x34))((void *)((int)this + 0x14), 0x5f6317d5,&uStack_9c4f8);
      if (cVar3 != '\0') {
        if ((iStack_9c4f0 == 0) || (iStack_9c4f0 == -1)) {
          iStack_9c4f0 = 0x21407ee;
        }
        if ((iStack_9c4f4 == 0) || (iStack_9c4f4 == -1)) {
          iStack_9c4f4 = 0x2b9f662;
        }
        piVar7 = (int *)0x0;
        piStack_9c4ec = (int *)0x0;
        pvStack_14 = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_14, 1),9);
        FUN_00a21dc0(auStack_9c470,(int *)&piStack_9c4e4,&uStack_9c4f8);
        if (piStack_9c4e4 != &iStack_9c46c) {
          piVar2 = (int *)piStack_9c4e4[7];
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
            piVar7 = piVar2;
            piStack_9c4ec = piVar2;
          }
          FUN_00a17820(this,piVar7);
        }
        pvStack_14 = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_14, 1),2);
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
      }
      piVar4 = eastl_RBTreeIncrement(piVar4);
    } while (piVar4 != &iStack_9c46c);
  }
  piVar4 = piStack_9c468;
  if (piStack_9c468 != &iStack_9c46c) {
    do {
      FUN_00a18910((uint *)piVar4[7]);
      piVar4 = eastl_RBTreeIncrement(piVar4);
    } while (piVar4 != &iStack_9c46c);
  }
  GHIDRA_PART(uchar, pvStack_14, 0) = 1;
  if ((int *****)appppiStack_9c4e0[0] != appppiStack_9c4e0) {
    do {
      pppppiVar10 = (int *****)*appppiStack_9c4e0[0];
      (*(code *)(*ppppiStack_9c4d8)[3])((void *)(ppppiStack_9c4d8), appppiStack_9c4e0[0],0xc);
      appppiStack_9c4e0[0] = (int ****)pppppiVar10;
    } while (pppppiVar10 != appppiStack_9c4e0);
  }
  pvStack_14 = (void *)((uint)GHIDRA_PART(uint3, pvStack_14, 1) << 8);
  FUN_006ae600(auStack_9c470,puStack_9c464);
  ExceptionList = (void *)0xa30966;
  return;
}
#undef uStack_9c4f8
#undef iStack_9c4f4
#undef iStack_9c4f0
#undef piStack_9c4ec
#undef piStack_9c4e8
#undef piStack_9c4e4
#undef ppppiStack_9c4d8
#undef ppppiStack_9c4d4
#undef iStack_9c4d0
#undef uStack_9c4cc
#undef uStack_9c4c8
#undef ppuStack_9c4c4
#undef iStack_9c4c0
#undef uStack_9c4bc
#undef uStack_9c4b0
#undef iStack_9c4ac
#undef iStack_9c4a8
#undef piStack_9c4a4
#undef uStack_9c4a0
#undef iStack_9c49c
#undef iStack_9c498
#undef piStack_9c494
#undef piStack_9c490
#undef iStack_9c48c
#undef piStack_9c488
#undef auStack_9c484
#undef auStack_9c47c
#undef auStack_9c470
#undef iStack_9c46c
#undef piStack_9c468
#undef puStack_9c464
#undef pvStack_14
#undef puStack_10
#undef local_c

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

// EA_Audio_System_InitAT @ 0x00a31170 (SporeApp(V2).c:996018) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_this_arr]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
uint FUN_00a31170_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_01218ec6();
  undefined4 stack0xffffff44;
  undefined4 stack0xffffff5c;
  undefined4 stack0xffffff64;
  int *****pppppiVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int *****pppppiVar11;
  undefined4 unaff_EDI;
  int *****pppppiVar12;
  undefined4 uVar13;
  undefined4 uVar14;
#define uStack_8c GHIDRA_FVAR(uint, 0x8c)
#define iStack_88 GHIDRA_FVAR(int, 0x88)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define aiStack_7c GHIDRA_FARR(int, [5], 0x7c)
#define ppppiStack_68 GHIDRA_FVAR(int ****, 0x68)
#define ppppiStack_64 GHIDRA_FVAR(int ****, 0x64)
#define piStack_60 GHIDRA_FVAR(int *, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define pvStack_18 GHIDRA_FVAR(void *, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  uStack_c = 0xffffffff;
  puStack_10 = &LAB_01218ec6;
  pvStack_14 = ExceptionList;
  ExceptionList = &pvStack_14;
  *(undefined1 *)((int)param_1 + 0x9a) = 0;
  piVar3 = (int *)(param_1[0x46288] + param_1[0x46289] * 4);
  param_1[0x56dd4] = *piVar3;
  param_1[0x56dd5] = (int)piVar3;
  param_1[0x56dd6] = 0;
  param_1[0x56dd7] = 0;
  param_1[0x56dd8] = 0;
  piVar3 = (int *)FUN_008de1a0();
  if (piVar3 != (int *)0x0) {
    puVar4 = FUN_00926020(8,"Audio",0);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = &PTR_FUN_013effa8;
      LOCK();
      puVar4[1] = 0;
      UNLOCK();
      *puVar4 = &PTR_LAB_01452a34;
    }
    (**(code **)(*piVar3 + 0x44))((void *)(piVar3));
    piVar5 = FUN_00926020(8,"Audio",0);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      *piVar5 = (int)&PTR_FUN_013effa8;
      LOCK();
      piVar5[1] = 0;
      UNLOCK();
      *piVar5 = (int)&PTR_LAB_01452a68;
    }
    piVar9 = (int *)param_1[0x56dde];
    if (piVar5 != piVar9) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      param_1[0x56dde] = (int)piVar5;
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 8))((void *)(piVar9));
      }
    }
    (**(code **)(*piVar3 + 0x44))((void *)(piVar3), 1);
    puVar4 = FUN_00926020(8,"Audio",0);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      *puVar4 = &PTR_FUN_013effa8;
      LOCK();
      puVar4[1] = 0;
      UNLOCK();
      *puVar4 = &PTR_LAB_01452ab0;
    }
    (**(code **)(*piVar3 + 0x44))((void *)(piVar3), 1,puVar4,0);
  }
  (**(code **)(*param_1 + 0x1bc))((void *)(param_1));
  puVar4 = rw_audio_core_System_CreateInstance(param_1 + 0x27);
  param_1[0x29] = (int)puVar4;
  uVar7 = 0;
  if (puVar4 != (undefined4 *)0x0) {
    FUN_00a102a0(param_1 + 0xad,5000);
    FUN_00a102a0(param_1 + 0xe9,5000);
    if (DAT_016e61a8 != 0) {
      FUN_0112c600(DAT_016e61a8);
    }
    puStack_10 = (undefined1 *)0x0;
    SetViewer_ec9cb0((void *)param_1[0x29],FUN_00b1e4d0);
    (**(code **)(*param_1 + 0x1b4))((void *)(param_1));
    if (DAT_016f4b10 == 0) {
      FUN_011e64c0(&piStack_40);
      piStack_3c = param_1 + 0x28;
      piStack_40 = param_1 + 0x3e;
      uStack_38 = 2;
      uStack_34 = 0x400;
      FUN_011e5cd0(&piStack_40);
    }
    iVar6 = FUN_011e58f0();
    if (iVar6 != 0) {
      FUN_011e59b0(param_1 + 0x66,0);
    }
    puVar4 = FUN_0112e290(0x2ea8fb98,param_1[0x3b],param_1[0x3c],param_1[0x3d],(void *)param_1[0x29]
                          ,param_1 + 0x27);
    param_1[0x3a] = (int)puVar4;
    uStack_8c = 0x1a527db;
    puVar4 = (undefined4 *)FUN_00a2a510(param_1 + 0x4629e,&uStack_8c);
    *puVar4 = FUN_00a20700;
    (**(code **)(*param_1 + 0x1f0))((void *)(param_1));
    FUN_00a2ef60((int)param_1);
    FUN_00a2da30((int)param_1);
    (**(code **)(*param_1 + 0x1c4))((void *)(param_1));
    iVar6 = (**(code **)(*param_1 + 0x17c))((void *)(param_1));
    if (iVar6 != 0) {
      iVar8 = FUN_00a34230((void *)(iVar6 + 0x10),0x53756230);
      if (iVar8 != 0) {
        FUN_009879d0((void *)param_1[0x29],iVar8);
        piVar3 = (int *)FUN_00a34230((void *)(iVar6 + 0x10),0x44616330);
        if (piVar3 != (int *)0x0) {
          iStack_88 = param_1[0x2a];
          FUN_0112ccc0(piVar3);
          uStack_8c = param_1[0x2b];
          FUN_0112ccc0(piVar3);
          uVar14 = 0;
          uVar13 = 3;
          FUN_0112ccc0(piVar3);
          if ((((*(char *)((int)param_1 + 0x96) == '\0') && (*(char *)((int)param_1 + 0x99) == '\0')
               ) && (*(char *)((int)param_1 + 0x97) == '\0')) && ((char)param_1[0x26] == '\0')) {
            cVar2 = '\0';
          }
          else {
            cVar2 = '\x01';
          }
          piVar3 = (int *)CONCAT31((int3)((uint)unaff_EDI >> 8),cVar2);
          if (cVar2 != *(char *)((int)param_1 + 0x9a)) {
            FUN_00a233b0(param_1,piVar3,'\x01');
          }
          (**(code **)(*param_1 + 0x1c8))((void *)(param_1), uVar13,uVar14);
          uVar7 = 0x7d1;
          do {
            FUN_00a21d30(param_1 + 0x4c610,(undefined4 *)&stack0xffffff5c);
            uVar7 = uVar7 + 1;
          } while (uVar7 < 0xbb9);
          aiStack_7c[0] = 0;
          aiStack_7c[2] = 0x21407ee;
          aiStack_7c[1] = 0x2b9f662;
          uStack_80 = (**(code **)(*param_1 + 0xf4))((void *)(param_1), "system");
          piVar5 = (int *)FUN_008de1a0();
          piVar5 = (int *)(**(code **)(*piVar5 + 0x58))((void *)(piVar5), &uStack_80);
          if ((piVar5 != (int *)0x0) &&
             (iVar6 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5)), iVar6 != 0x34728492)) {
            FUN_00a30940();
          }
          (**(code **)(*param_1 + 0xfc))((void *)(param_1), 0x6df5822d,(float)param_1[0x80]);
          piVar5 = (int *)FUN_008de1a0();
          pppppiVar11 = (int *****)0x0;
          if (piVar5 != (int *)0x0) {
            uStack_80 = 0xa101b2c4;
            aiStack_7c[0] = 0x5bad11c;
            aiStack_7c[1] = 0x21407ee;
            piStack_60 = (int *)EA_Allocator_ICoreAllocator_GetDefaultAllocator();
            ppppiStack_68 = (int ****)&ppppiStack_68;
            uStack_5c = 0;
            uStack_38 = CONCAT31(GHIDRA_PART(uint3, uStack_38, 1),1);
            ppppiStack_64 = ppppiStack_68;
            (**(code **)(*piVar5 + 0x5c))((void *)(piVar5), ppppiStack_68,&uStack_80);
            pppppiVar11 = (int *****)ppppiStack_68;
            if ((int *****)ppppiStack_68 != &ppppiStack_68) {
              do {
                piVar5 = (int *)0x0;
                GHIDRA_PART(uchar, uStack_38, 0) = 2;
                cVar2 = (*(code *)(*pppppiVar11[2])[0xd])((void *)(pppppiVar11[2]), &uStack_80,&stack0xffffff44,1,6,1,0);
                if ((cVar2 != '\0') &&
                   (piVar9 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5)), piVar9 != (int *)0x0)) {
                  uVar7 = (**(code **)(*piVar9 + 0x1c))((void *)(piVar9));
                  puStack_58 = (undefined4 *)0x0;
                  uStack_54 = 0;
                  uStack_50 = 0;
                  GHIDRA_PART(uchar, uStack_38, 0) = 3;
                  FUN_004c0410(&puStack_58,uVar7);
                  puVar4 = puStack_58;
                  uVar10 = (**(code **)(*piVar9 + 0x30))((void *)(piVar9), puStack_58,uVar7);
                  if ((uVar7 == uVar10) && (uVar7 = uVar7 >> 3, uVar7 != 0)) {
                    do {
                      piVar5 = (int *)*puVar4;
                      uVar7 = uVar7 - 1;
                      iVar6 = *(int *)(param_1[0x4dffb] + param_1[0x4dffc] * 4);
                      puVar4 = puVar4 + 2;
                      piVar9 = (int *)sym_1_find_082850(param_1 + 0x4dffa,(undefined4 *)&stack0xffffff64,
                                                   (uint *)&stack0xffffff44);
                      if (*piVar9 == iVar6) {
                        sym_1_DoInsertValue_0828b0(param_1 + 0x4dffa,aiStack_7c,(uint *)&stack0xffffff5c);
                      }
                      piVar9 = piVar3;
                    } while (uVar7 != 0);
                  }
                  (**(code **)(*piVar9 + 0x18))((void *)(piVar9));
                  if ((puStack_58 != (undefined4 *)0x0) && (puStack_58[-1] != 0)) {
                    FUN_00f47380((int)puStack_58);
                  }
                }
                uStack_38 = CONCAT31(GHIDRA_PART(uint3, uStack_38, 1),1);
                if (piVar5 != (int *)0x0) {
                  (**(code **)(*piVar5 + 8))((void *)(piVar5));
                }
                pppppiVar11 = (int *****)*pppppiVar11;
              } while (pppppiVar11 != &ppppiStack_68);
            }
            uStack_38 = uStack_38 & 0xffffff00;
            pppppiVar11 = (int *****)ppppiStack_68;
            pppppiVar12 = (int *****)ppppiStack_68;
            if ((int *****)ppppiStack_68 != &ppppiStack_68) {
              do {
                pppppiVar1 = (int *****)*pppppiVar12;
                pppppiVar11 = (int *****)(**(code **)(*piStack_60 + 0xc))((void *)(piStack_60), pppppiVar12,0xc);
                pppppiVar12 = pppppiVar1;
              } while (pppppiVar1 != &ppppiStack_68);
            }
          }
          uStack_38 = 0xffffffff;
          if (DAT_016e61a8 != 0) {
            pppppiVar11 = (int *****)FUN_0112c620(DAT_016e61a8);
          }
          ExceptionList = piStack_40;
          return CONCAT31((int3)((uint)pppppiVar11 >> 8),1);
        }
      }
    }
    uVar7 = 0;
    puStack_10 = (undefined1 *)0xffffffff;
    if (DAT_016e61a8 != 0) {
      uVar7 = FUN_0112c620(DAT_016e61a8);
    }
  }
  ExceptionList = pvStack_18;
  return uVar7 & 0xffffff00;
}
#undef uStack_8c
#undef iStack_88
#undef uStack_80
#undef aiStack_7c
#undef ppppiStack_68
#undef ppppiStack_64
#undef piStack_60
#undef uStack_5c
#undef puStack_58
#undef uStack_54
#undef uStack_50
#undef piStack_40
#undef piStack_3c
#undef uStack_38
#undef uStack_34
#undef pvStack_18
#undef pvStack_14
#undef puStack_10
#undef uStack_c
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a31800 @ 0x00a31800 (SporeApp(V2).c:996276) [ci_lift, code_label, regvars, vcall_this, vcall_this_var]
#undef DAT_0166d9fc
#undef DAT_016e61a8
#define DAT_0166d9fc (*(undefined4 *)GIMG(0x166d9fc))
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
undefined4 FUN_00a31800_ghidra(int *param_1)
{
  extern uint LAB_01218ee0();
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  undefined4 *puVar5;
  void *pvVar6;
  void *pvVar7;
  int *piVar8;
  uint _NewValue;
  undefined4 uVar9;
  void *pvStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01218ee0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00a0fdd0(param_1 + 0xad);
  (**(code **)(*param_1 + 0x1b8))((void *)(param_1));
  (**(code **)(*param_1 + 0xdc))((void *)(param_1));
  (**(code **)(*param_1 + 0x80))((void *)(param_1), 1);
  piVar4 = param_1 + 0x55f18;
  if ((int *)*piVar4 != piVar4) {
    piVar1 = (int *)*piVar4;
    param_1[0x563d2] = (int)piVar1;
    while (piVar1 != piVar4) {
      iVar2 = param_1[0x563d2];
      (**(code **)(**(int **)(iVar2 + 8) + 8))((void *)(*(int *)(iVar2 + 8)), 0x49742400,0x49742400);
      if (param_1[0x563d2] == iVar2) {
        param_1[0x563d2] = *(int *)param_1[0x563d2];
      }
      piVar1 = (int *)param_1[0x563d2];
    }
  }
  pcVar3 = *(code **)(*param_1 + 0x1d0);
  param_1[0x84] = 0;
  (*pcVar3)((void *)(param_1));
  (**(code **)(*param_1 + 0x1cc))((void *)(param_1));
  piVar4 = (int *)param_1[2];
  if (piVar4 != (int *)0x0) {
    param_1[2] = 0;
    FUN_00571db0(piVar4,param_1[3],param_1[4],param_1[5],param_1[6]);
  }
  if (param_1[0x3a] != 0) {
    if (DAT_016e61a8 != 0) {
      FUN_0112c600(DAT_016e61a8);
    }
    puStack_8 = (undefined1 *)0x0;
    FUN_0112e410((int *)param_1[0x3a]);
    param_1[0x3a] = 0;
    puStack_8 = (undefined1 *)0xffffffff;
    if (DAT_016e61a8 != 0) {
      FUN_0112c620(DAT_016e61a8);
    }
  }
  if (param_1[0x29] != 0) {
    _NewValue = _controlfp(0,0);
    if ((_NewValue & 0x30000) != 0x10000) {
      _controlfp(0x10000,0x30000);
    }
    puStack_8 = (undefined1 *)0x1;
    FUN_0112c880(param_1[0x29]);
    param_1[0x29] = 0;
    puStack_8 = (undefined1 *)0xffffffff;
    if ((_NewValue & 0x30000) != 0x10000) {
      _controlfp(_NewValue,0x30000);
    }
  }
  FUN_011e5d30();
  piVar4 = param_1 + 0x55f18;
  if ((int *)*piVar4 != piVar4) {
    piVar1 = (int *)*piVar4;
    param_1[0x563d2] = (int)piVar1;
    while (piVar1 != piVar4) {
      iVar2 = param_1[0x563d2];
      (**(code **)(*param_1 + 0x74))((void *)(param_1), *(undefined4 *)(iVar2 + 8));
      if (param_1[0x563d2] == iVar2) {
        param_1[0x563d2] = *(int *)param_1[0x563d2];
      }
      piVar1 = (int *)param_1[0x563d2];
    }
    FUN_00a222c0(piVar4);
    *piVar4 = (int)piVar4;
    param_1[0x55f19] = (int)piVar4;
  }
  FUN_00a1b6c0(param_1 + 0x101,param_1[0x102],param_1[0x103]);
  param_1[0x104] = 0;
  FUN_00a24480(param_1 + 0x4fd,param_1[0x4fe],param_1[0x4ff]);
  param_1[0x500] = 0;
  FUN_00a1b6c0(param_1 + 0x8f9,param_1[0x8fa],param_1[0x8fb]);
  param_1[0x8fc] = 0;
  FUN_00a1b6c0(param_1 + 0xcf5,param_1[0xcf6],param_1[0xcf7]);
  param_1[0xcf8] = 0;
  FUN_00a276e0(param_1 + 0x20109,param_1[0x2010a],param_1[0x2010b]);
  param_1[0x2010c] = 0;
  FUN_00b6fdf0(param_1[0x46280],param_1[0x46281]);
  param_1[0x46282] = 0;
  FUN_00b6fdf0(param_1[0x46288],param_1[0x46289]);
  param_1[0x4628a] = 0;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x4629a]);
  piVar4 = param_1 + 0x46298;
  param_1[0x46299] = (int)piVar4;
  param_1[0x4629a] = 0;
  *(undefined1 *)(param_1 + 0x4629b) = 0;
  param_1[0x4629c] = 0;
  *piVar4 = (int)piVar4;
  FUN_00a1b6c0(param_1 + 0x4629e,param_1[0x4629f],param_1[0x462a0]);
  param_1[0x462a1] = 0;
  FUN_00a26f30(param_1[0x462e5],param_1[0x462e6]);
  param_1[0x462e7] = 0;
  FUN_00a1b6c0(param_1 + 0x462ec,param_1[0x462ed],param_1[0x462ee]);
  param_1[0x462ef] = 0;
  puVar5 = (undefined4 *)param_1[0x466e8];
  if (puVar5 != (undefined4 *)0x0) {
    FUN_00926410(puVar5);
    FUN_00f47380((int)puVar5);
  }
  param_1[0x466e8] = 0;
  FUN_00e25bd0(param_1 + 0x466e9,(int *)param_1[0x466e9],(int *)param_1[0x466ea]);
  FUN_00a24480(param_1 + 0x466ee,param_1[0x466ef],param_1[0x466f0]);
  param_1[0x466f1] = 0;
  FUN_00a1b6c0(param_1 + 0x468f6,param_1[0x468f7],param_1[0x468f8]);
  param_1[0x468f9] = 0;
  FUN_00a2f6e0(param_1 + 0x46cf2,param_1[0x46cf3],param_1[0x46cf4]);
  param_1[0x46cf5] = 0;
  FUN_00a2add0(param_1 + 0x49ded,param_1[0x49dee],param_1[0x49def]);
  param_1[0x49df0] = 0;
  FUN_0068fb70(param_1 + 0x4a2b8,param_1[0x4a2b9],param_1[0x4a2ba]);
  param_1[0x4a2bb] = 0;
  param_1[0x4b65a] = param_1[0x4b26b];
  param_1[0x4b65b] = param_1[0x4b26b];
  param_1[0x4b65c] = 0;
  FUN_0068fb70(param_1 + 0x4b65d,param_1[0x4b65e],param_1[0x4b65f]);
  param_1[0x4b660] = 0;
  param_1[0x4c9ff] = param_1[0x4c610];
  param_1[0x4ca00] = param_1[0x4c610];
  param_1[0x4ca01] = 0;
  FUN_0068fb70(param_1 + 0x4ca02,param_1[0x4ca03],param_1[0x4ca04]);
  param_1[0x4ca05] = 0;
  param_1[0x4dda4] = param_1[0x4d9b5];
  param_1[0x4dda5] = param_1[0x4d9b5];
  param_1[0x4dda6] = 0;
  pvVar6 = (void *)param_1[0x4dda8];
  pvVar7 = (void *)param_1[0x4dda7];
  memcpy(pvVar7,pvVar6,0);
  param_1[0x4dda8] = param_1[0x4dda8] + ((int)pvVar6 - (int)pvVar7 >> 2) * -4;
  piVar4 = param_1 + 0x55d0e;
  piVar1 = (int *)param_1[0x55d0e];
  while (piVar1 != piVar4) {
    piVar8 = (int *)*piVar1;
    piVar1[1] = 0;
    *piVar1 = 0;
    piVar1 = piVar8;
  }
  param_1[0x55d0f] = (int)piVar4;
  *piVar4 = (int)piVar4;
  FUN_00a24480(param_1 + 0x55d10,param_1[0x55d11],param_1[0x55d12]);
  param_1[0x55d13] = 0;
  pvVar6 = (void *)param_1[0x56ee0];
  pvVar7 = (void *)param_1[0x56edf];
  memcpy(pvVar7,pvVar6,0);
  param_1[0x56ee0] = param_1[0x56ee0] + ((int)pvVar6 - (int)pvVar7 >> 2) * -4;
  FUN_00b6fdf0(param_1[0x46290],param_1[0x46291]);
  param_1[0x46292] = 0;
  FUN_00a1b6c0(param_1 + 0x4dddf,param_1[0x4dde0],param_1[0x4dde1]);
  param_1[0x4dde2] = 0;
  piVar4 = (int *)param_1[0x56dde];
  if (piVar4 != (int *)0x0) {
    param_1[0x56dde] = 0;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
  }
  uVar9 = FUN_00a1b6c0(param_1 + 0x4dffa,param_1[0x4dffb],param_1[0x4dffc]);
  param_1[0x4dffd] = 0;
  DAT_0166d9fc = 0;
  ExceptionList = pvStack_10;
  return CONCAT31((int3)((uint)uVar9 >> 8),1);
}
#undef DAT_0166d9fc
#undef DAT_016e61a8
#define DAT_0166d9fc (*(LPVOID *)GIMG(0x166d9fc))
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a31f20 @ 0x00a31f20 (SporeApp(V2).c:996461) [code_label, frame, regvars, vcall_this]
undefined4 FUN_00a31f20(void *this, void *param_1)
{
  GHIDRA_FRAME(0xc8);
  extern uint LAB_00a321f8();
  extern uint LAB_01218f26();
  int *piVar1;
  int iVar2;
  void *this_00;
#define local_c8 GHIDRA_FVAR(uint, 0xc8)
#define local_c4 GHIDRA_FVAR(int, 0xc4)
#define local_c0 GHIDRA_FVAR(int, 0xc0)
#define local_bc GHIDRA_FVAR(int *, 0xbc)
#define piStack_b8 GHIDRA_FVAR(int *, 0xb8)
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FVAR(int, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define auStack_a4 GHIDRA_FARR(undefined4, [2], 0xa4)
#define local_9c GHIDRA_FVAR(undefined **, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_8c GHIDRA_FVAR(uint, 0x8c)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218f26;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar1 = (int *)Type_0b52a0((int)param_1);
  if (piVar1 == (int *)0x3a0fcce) {
    iVar2 = GetServer();
    piVar1 = (int *)0x0;
    if (iVar2 != 0) {
      FUN_00a0fab0(param_1,0x3a0fce5,&local_c4);
      FUN_00a0fab0(param_1,0x3475385,(int *)&local_c8);
      FUN_00a0fab0(param_1,0x39e3c9f,&local_c0);
      local_1c = 0x3a127dc;
      LOCK();
      local_98 = 0;
      UNLOCK();
      local_9c = &PTR_LAB_01452a28;
      local_4 = 1;
      local_94 = local_c4;
      local_8c = local_c8;
      local_14 = 7;
      local_84 = local_c0;
      piVar1 = (int *)GetServer();
      piVar1 = (int *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x3a127dc,&local_9c,0);
      if (local_c4 == 0x3a129ee) {
        FUN_00a30f10((void *)((int)this + 0x11b3c8),&local_c8);
        FUN_00a23ef0((void *)((int)this + 0x128ae0),&local_bc,&local_c8);
        piVar1 = local_bc;
        if (local_bc !=
            *(int **)(*(int *)((int)this + 0x128ae4) + *(int *)((int)this + 0x128ae8) * 4)) {
          FUN_00a23db0((void *)((int)this + 0x128ae0),(int *)&local_bc,local_bc,piStack_b8);
          if (local_c8 - 0x3e9 < 1000) {
            this_00 = (void *)((int)this + 0x12c9ac);
          }
          else {
            piVar1 = (int *)(local_c8 - 1);
            if ((int *)0x3e7 < piVar1) goto LAB_00a321f8;
            iVar2 = *(int *)(*(int *)((int)this + 0x13280c) + *(int *)((int)this + 0x132810) * 4);
            piVar1 = (int *)FUN_00a23ef0((void *)((int)this + 0x132808),auStack_a4,&local_c8);
            if (*piVar1 != iVar2) goto LAB_00a321f8;
            this_00 = (void *)((int)this + 0x1366d4);
          }
          piVar1 = (int *)FUN_00a21d30(this_00,&local_c8);
        }
      }
    }
  }
  else if (piVar1 == (int *)0x407c01d) {
    FUN_00a0fab0(param_1,0x3475385,(int *)&local_bc);
    FUN_00a0fab0(param_1,0x34753a7,&local_b4);
    FUN_00a0fa70(param_1,0x34753aa,&local_ac);
    piVar1 = (int *)(**(code **)(*(int *)this + 0x1e4))((void *)(this), local_bc,local_b4,local_ac);
  }
  else if (piVar1 == (int *)0x45022f5) {
    iVar2 = GetServer();
    piVar1 = (int *)0x0;
    if (iVar2 != 0) {
      FUN_00a0fab0(param_1,0x4502316,(int *)&local_c8);
      FUN_00a0fab0(param_1,0x39e3c9f,&local_c4);
      FUN_00a0fab0(param_1,0x39e3ca6,&local_b0);
      FUN_00a0fab0(param_1,0x39e3caa,&local_a8);
      FUN_00a0fab0(param_1,0x39e3cb1,&local_c0);
      FUN_00a227a0(&local_9c,local_c8);
      local_94 = local_c4;
      local_8c = local_b0;
      local_14 = local_14 | 0xf;
      local_4 = 0;
      local_84 = local_a8;
      local_7c = local_c0;
      piVar1 = (int *)GetServer();
      piVar1 = (int *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1), local_c8,&local_9c,0);
    }
  }
LAB_00a321f8: ;
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef piStack_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef auStack_a4
#undef local_9c
#undef local_98
#undef local_94
#undef local_8c
#undef local_84
#undef local_7c
#undef local_1c
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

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

// FUN_00a32550 @ 0x00a32550 (SporeApp(V2).c:996720) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_00a32550_ghidra(undefined4 *param_1)
{
  extern uint LAB_01219232();
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_01219232;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01452d28;
  param_1[1] = &PTR_LAB_01452d14;
  local_4 = 0x30;
  FUN_007611f0(param_1[0x56efe],param_1[0x56eff]);
  param_1[0x56f00] = 0;
  if (1 < (uint)param_1[0x56eff]) {
    FUN_00f47380(param_1[0x56efe]);
  }
  iVar1 = param_1[0x56edf];
  if ((iVar1 != 0) && (iVar1 != param_1[0x56ee3])) {
    FUN_00f47380(iVar1);
  }
  FUN_00a26da0(param_1 + 0x56ddf);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x2f);
  if ((int *)param_1[0x56dde] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x56dde] + 8))();
  }
  iVar1 = param_1[0x56dce];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x2d);
  FUN_00a24480(param_1 + 0x563d4,param_1[0x563d5],param_1[0x563d6]);
  puVar2 = (undefined4 *)param_1[0x563d5];
  param_1[0x563d7] = 0;
  if ((1 < (uint)param_1[0x563d6]) && (puVar2 != (undefined4 *)param_1[0x563e0])) {
    if ((puVar2 < (undefined4 *)param_1[0x563dd]) || ((undefined4 *)param_1[0x563de] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x563db];
      param_1[0x563db] = puVar2;
    }
  }
  FUN_00a222c0(param_1 + 0x55f18);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x2b);
  FUN_00a24480(param_1 + 0x55d10,param_1[0x55d11],param_1[0x55d12]);
  puVar2 = (undefined4 *)param_1[0x55d11];
  param_1[0x55d13] = 0;
  if ((1 < (uint)param_1[0x55d12]) && (puVar2 != (undefined4 *)param_1[0x55d1c])) {
    if ((puVar2 < (undefined4 *)param_1[0x55d19]) || ((undefined4 *)param_1[0x55d1a] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x55d17];
      param_1[0x55d17] = puVar2;
    }
  }
  FUN_00620230(param_1 + 0x55d0e);
  FUN_00a1b6c0(param_1 + 0x4dffa,param_1[0x4dffb],param_1[0x4dffc]);
  puVar2 = (undefined4 *)param_1[0x4dffb];
  param_1[0x4dffd] = 0;
  if ((1 < (uint)param_1[0x4dffc]) && (puVar2 != (undefined4 *)param_1[0x4e006])) {
    if ((puVar2 < (undefined4 *)param_1[0x4e003]) || ((undefined4 *)param_1[0x4e004] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x4e001];
      param_1[0x4e001] = puVar2;
    }
  }
  FUN_0068fb70(param_1 + 0x4de57,param_1[0x4de58],param_1[0x4de59]);
  puVar2 = (undefined4 *)param_1[0x4de58];
  param_1[0x4de5a] = 0;
  if ((1 < (uint)param_1[0x4de59]) && (puVar2 != (undefined4 *)param_1[0x4de63])) {
    if ((puVar2 < (undefined4 *)param_1[0x4de60]) || ((undefined4 *)param_1[0x4de61] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x4de5e];
      param_1[0x4de5e] = puVar2;
    }
  }
  FUN_00a1b6c0(param_1 + 0x4dddf,param_1[0x4dde0],param_1[0x4dde1]);
  puVar2 = (undefined4 *)param_1[0x4dde0];
  param_1[0x4dde2] = 0;
  if ((1 < (uint)param_1[0x4dde1]) && (puVar2 != (undefined4 *)param_1[0x4ddeb])) {
    if ((puVar2 < (undefined4 *)param_1[0x4dde8]) || ((undefined4 *)param_1[0x4dde9] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x4dde6];
      param_1[0x4dde6] = puVar2;
    }
  }
  iVar1 = param_1[0x4dda7];
  if ((iVar1 != 0) && (iVar1 != param_1[0x4ddab])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x4d9b5];
  if ((iVar1 != 0) && (iVar1 != param_1[0x4d9b9])) {
    FUN_00f47380(iVar1);
  }
  FUN_0068fb70(param_1 + 0x4ca02,param_1[0x4ca03],param_1[0x4ca04]);
  puVar2 = (undefined4 *)param_1[0x4ca03];
  param_1[0x4ca05] = 0;
  if ((1 < (uint)param_1[0x4ca04]) && (puVar2 != (undefined4 *)param_1[0x4ca0e])) {
    if ((puVar2 < (undefined4 *)param_1[0x4ca0b]) || ((undefined4 *)param_1[0x4ca0c] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x4ca09];
      param_1[0x4ca09] = puVar2;
    }
  }
  iVar1 = param_1[0x4c610];
  if ((iVar1 != 0) && (iVar1 != param_1[0x4c614])) {
    FUN_00f47380(iVar1);
  }
  FUN_0068fb70(param_1 + 0x4b65d,param_1[0x4b65e],param_1[0x4b65f]);
  puVar2 = (undefined4 *)param_1[0x4b65e];
  param_1[0x4b660] = 0;
  if ((1 < (uint)param_1[0x4b65f]) && (puVar2 != (undefined4 *)param_1[0x4b669])) {
    if ((puVar2 < (undefined4 *)param_1[0x4b666]) || ((undefined4 *)param_1[0x4b667] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x4b664];
      param_1[0x4b664] = puVar2;
    }
  }
  iVar1 = param_1[0x4b26b];
  if ((iVar1 != 0) && (iVar1 != param_1[0x4b26f])) {
    FUN_00f47380(iVar1);
  }
  FUN_0068fb70(param_1 + 0x4a2b8,param_1[0x4a2b9],param_1[0x4a2ba]);
  puVar2 = (undefined4 *)param_1[0x4a2b9];
  param_1[0x4a2bb] = 0;
  if ((1 < (uint)param_1[0x4a2ba]) && (puVar2 != (undefined4 *)param_1[0x4a2c4])) {
    if ((puVar2 < (undefined4 *)param_1[0x4a2c1]) || ((undefined4 *)param_1[0x4a2c2] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x4a2bf];
      param_1[0x4a2bf] = puVar2;
    }
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x1f);
  FUN_00a2add0(param_1 + 0x49ded,param_1[0x49dee],param_1[0x49def]);
  puVar2 = (undefined4 *)param_1[0x49dee];
  param_1[0x49df0] = 0;
  if ((1 < (uint)param_1[0x49def]) && (puVar2 != (undefined4 *)param_1[0x49df9])) {
    if ((puVar2 < (undefined4 *)param_1[0x49df6]) || ((undefined4 *)param_1[0x49df7] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x49df4];
      param_1[0x49df4] = puVar2;
    }
  }
  FUN_00a2f6e0(param_1 + 0x46cf2,param_1[0x46cf3],param_1[0x46cf4]);
  puVar2 = (undefined4 *)param_1[0x46cf3];
  param_1[0x46cf5] = 0;
  if ((1 < (uint)param_1[0x46cf4]) && (puVar2 != (undefined4 *)param_1[0x46cfe])) {
    if ((puVar2 < (undefined4 *)param_1[0x46cfb]) || ((undefined4 *)param_1[0x46cfc] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x46cf9];
      param_1[0x46cf9] = puVar2;
    }
  }
  FUN_00a1b6c0(param_1 + 0x468f6,param_1[0x468f7],param_1[0x468f8]);
  puVar2 = (undefined4 *)param_1[0x468f7];
  param_1[0x468f9] = 0;
  if ((1 < (uint)param_1[0x468f8]) && (puVar2 != (undefined4 *)param_1[0x46902])) {
    if ((puVar2 < (undefined4 *)param_1[0x468ff]) || ((undefined4 *)param_1[0x46900] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x468fd];
      param_1[0x468fd] = puVar2;
    }
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x1c);
  FUN_00a24480(param_1 + 0x466ee,param_1[0x466ef],param_1[0x466f0]);
  puVar2 = (undefined4 *)param_1[0x466ef];
  param_1[0x466f1] = 0;
  if ((1 < (uint)param_1[0x466f0]) && (puVar2 != (undefined4 *)param_1[0x466fa])) {
    if ((puVar2 < (undefined4 *)param_1[0x466f7]) || ((undefined4 *)param_1[0x466f8] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x466f5];
      param_1[0x466f5] = puVar2;
    }
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x1b);
  FUN_00a23920(param_1 + 0x466e9);
  FUN_00a1b6c0(param_1 + 0x462ec,param_1[0x462ed],param_1[0x462ee]);
  puVar2 = (undefined4 *)param_1[0x462ed];
  param_1[0x462ef] = 0;
  if ((1 < (uint)param_1[0x462ee]) && (puVar2 != (undefined4 *)param_1[0x462f8])) {
    if ((puVar2 < (undefined4 *)param_1[0x462f5]) || ((undefined4 *)param_1[0x462f6] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x462f3];
      param_1[0x462f3] = puVar2;
    }
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x19);
  FUN_00a26f30(param_1[0x462e5],param_1[0x462e6]);
  param_1[0x462e7] = 0;
  if (1 < (uint)param_1[0x462e6]) {
    FUN_00f47380(param_1[0x462e5]);
  }
  FUN_00a1b6c0(param_1 + 0x4629e,param_1[0x4629f],param_1[0x462a0]);
  puVar2 = (undefined4 *)param_1[0x4629f];
  param_1[0x462a1] = 0;
  if ((1 < (uint)param_1[0x462a0]) && (puVar2 != (undefined4 *)param_1[0x462aa])) {
    if ((puVar2 < (undefined4 *)param_1[0x462a7]) || ((undefined4 *)param_1[0x462a8] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x462a5];
      param_1[0x462a5] = puVar2;
    }
  }
  GHIDRA_PART(uchar, local_4, 0) = 0x17;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x4629a]);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x16);
  FUN_00b6fdf0(param_1[0x46290],param_1[0x46291]);
  param_1[0x46292] = 0;
  if (1 < (uint)param_1[0x46291]) {
    FUN_00f47380(param_1[0x46290]);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x15);
  FUN_00b6fdf0(param_1[0x46288],param_1[0x46289]);
  param_1[0x4628a] = 0;
  if (1 < (uint)param_1[0x46289]) {
    FUN_00f47380(param_1[0x46288]);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x14);
  FUN_00b6fdf0(param_1[0x46280],param_1[0x46281]);
  param_1[0x46282] = 0;
  if (1 < (uint)param_1[0x46281]) {
    FUN_00f47380(param_1[0x46280]);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x13);
  FUN_00a276e0(param_1 + 0x20109,param_1[0x2010a],param_1[0x2010b]);
  puVar2 = (undefined4 *)param_1[0x2010a];
  param_1[0x2010c] = 0;
  if ((1 < (uint)param_1[0x2010b]) && (puVar2 != (undefined4 *)param_1[0x20115])) {
    if ((puVar2 < (undefined4 *)param_1[0x20112]) || ((undefined4 *)param_1[0x20113] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x20110];
      param_1[0x20110] = puVar2;
    }
  }
  FUN_00a1b6c0(param_1 + 0xcf5,param_1[0xcf6],param_1[0xcf7]);
  puVar2 = (undefined4 *)param_1[0xcf6];
  param_1[0xcf8] = 0;
  if ((1 < (uint)param_1[0xcf7]) && (puVar2 != (undefined4 *)param_1[0xd01])) {
    if ((puVar2 < (undefined4 *)param_1[0xcfe]) || ((undefined4 *)param_1[0xcff] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0xcfc];
      param_1[0xcfc] = puVar2;
    }
  }
  FUN_00a1b6c0(param_1 + 0x8f9,param_1[0x8fa],param_1[0x8fb]);
  puVar2 = (undefined4 *)param_1[0x8fa];
  param_1[0x8fc] = 0;
  if ((1 < (uint)param_1[0x8fb]) && (puVar2 != (undefined4 *)param_1[0x905])) {
    if ((puVar2 < (undefined4 *)param_1[0x902]) || ((undefined4 *)param_1[0x903] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x900];
      param_1[0x900] = puVar2;
    }
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0x10);
  FUN_00a24480(param_1 + 0x4fd,param_1[0x4fe],param_1[0x4ff]);
  puVar2 = (undefined4 *)param_1[0x4fe];
  param_1[0x500] = 0;
  if ((1 < (uint)param_1[0x4ff]) && (puVar2 != (undefined4 *)param_1[0x509])) {
    if ((puVar2 < (undefined4 *)param_1[0x506]) || ((undefined4 *)param_1[0x507] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x504];
      param_1[0x504] = puVar2;
    }
  }
  FUN_00a1b6c0(param_1 + 0x101,param_1[0x102],param_1[0x103]);
  puVar2 = (undefined4 *)param_1[0x102];
  param_1[0x104] = 0;
  if ((1 < (uint)param_1[0x103]) && (puVar2 != (undefined4 *)param_1[0x10d])) {
    if ((puVar2 < (undefined4 *)param_1[0x10a]) || ((undefined4 *)param_1[0x10b] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x108];
      param_1[0x108] = puVar2;
    }
  }
  iVar1 = param_1[0xe9];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xd5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xc1];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xad];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x99];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x85];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  GHIDRA_PART(uchar, local_4, 0) = 8;
  if ((int *)param_1[0x7e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7e] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 7;
  FUN_00a227d0(param_1 + 0x66);
  GHIDRA_PART(uchar, local_4, 0) = 6;
  FUN_011e64d0((int)(param_1 + 0x3e));
  GHIDRA_PART(uchar, local_4, 0) = 5;
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x2e));
  param_1[0x28] = &PTR_LAB_0140de80;
  param_1[0x27] = &PTR_LAB_01403934;
  GHIDRA_PART(uchar, local_4, 0) = 2;
  EA_Thread_Condition_dtor_Condition((int)(param_1 + 10));
  GHIDRA_PART(uchar, local_4, 0) = 1;
  FUN_00922e10(param_1 + 8);
  piVar3 = (int *)param_1[2];
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (piVar3 != (int *)0x0) {
    param_1[2] = 0;
    FUN_00571db0(piVar3,param_1[3],param_1[4],param_1[5],param_1[6]);
  }
  param_1[1] = &PTR_FUN_013eb394;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a32ea0 @ 0x00a32ea0 (SporeApp(V2).c:997087) [ci_lift, frame]
void FUN_00a32ea0_ghidra(void *this, undefined4 param_1, uint param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  void *this_00;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  this_00 = (void *)FUN_00a323e0((void *)((int)this + 0x11b3c8),&param_1);
  sym_1_find_082850(this_00,&local_14,&param_2);
  uVar1 = param_2;
  if (local_14 != *(uint *)(*(int *)((int)this_00 + 4) + *(int *)((int)this_00 + 8) * 4)) {
    *(undefined4 *)(local_14 + 4) = param_3;
    return;
  }
  param_2 = param_2 & 0xffffff00;
  local_14 = uVar1;
  local_10 = param_3;
  sym_1_DoInsertValue_0828b0(this_00,local_c,&local_14);
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00a32f20 @ 0x00a32f20 (SporeApp(V2).c:997114) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0166d9f4
#undef _DAT_0166da98
#undef _DAT_0166daa0
#undef _DAT_0166de90
#define DAT_0166d9f4 (*(int * *)GIMG(0x166d9f4))
#define _DAT_0166da98 (*(undefined4 *)GIMG(0x166da98))
#define _DAT_0166daa0 (*(undefined4 *)GIMG(0x166daa0))
#define _DAT_0166de90 (*(undefined4 *)GIMG(0x166de90))
void FUN_00a32f20_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x98);
  float param_1 = (float)param_1_;
  extern uint LAB_00a33070();
  extern uint LAB_00a331d7();
  extern uint LAB_01219253();
  extern uint LAB_013c1810();
  uint *puVar1;
  undefined4 *this_00;
  void *this_01;
  int *piVar2;
  undefined8 uVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint *puVar11;
#define local_98 GHIDRA_FVAR(LARGE_INTEGER, 0x98)
#define local_90 GHIDRA_FVAR(DWORD, 0x90)
#define local_8c GHIDRA_FVAR(LONG, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define iStack_78 GHIDRA_FVAR(int, 0x78)
#define iStack_74 GHIDRA_FVAR(int, 0x74)
  LARGE_INTEGER LStack_70;
  LARGE_INTEGER LStack_68;
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define aiStack_58 GHIDRA_FARR(int, [2], 0x58)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define auStack_4c GHIDRA_FARR(undefined1, [24], 0x4c)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define auStack_2c GHIDRA_FARR(undefined1, [24], 0x2c)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219253;
  pvStack_c = ExceptionList;
  uVar10 = 0;
  ExceptionList = &pvStack_c;
  FUN_0093a560(&local_90,4,'\0');
  if (local_80 == 1) {
    uVar3 = rdtsc();
    local_98.s.HighPart = (LONG)((ulonglong)uVar3 >> 0x20);
    local_90 = (DWORD)uVar3;
  }
  else {
    QueryPerformanceCounter(&local_98);
    local_90 = local_98.s.LowPart;
  }
  this_00 = (undefined4 *)((int)this + 0x2b4);
  local_88 = 0;
  local_84 = 0;
  local_8c = local_98.s.HighPart;
  bVar4 = FUN_00a0f980((int)this_00);
  if ((bVar4) && (*(char *)((int)this + 0x3f4) != '\0')) {
    if (DAT_0166d9f4 != (int *)0x0) {
      (**(code **)(*DAT_0166d9f4 + 0xc0))((void *)(DAT_0166d9f4));
    }
    local_4 = 0;
    *(undefined1 *)((int)this + 0x3f4) = 0;
    FUN_00a0fee0(this_00,(int *)((int)this + 0x264));
    local_4 = 0xffffffff;
    if (DAT_0166d9f4 != (int *)0x0) {
      (**(code **)(*DAT_0166d9f4 + 0xc4))((void *)(DAT_0166d9f4));
    }
    FUN_00a0fdc0(this_00);
  }
  bVar4 = FUN_00a0f980((int)this_00);
  if (!bVar4) {
    iVar8 = *(int *)((int)this + 0x204);
    FUN_0093a560(auStack_4c,3,'\0');
    FUN_0093a480(auStack_4c,iVar8,'\x01');
    do {
      uVar10 = uVar10 + 1;
      if ((uVar10 & 3) == 0) {
        QueryPerformanceCounter(&LStack_70);
        iStack_5c = (iStack_30 - GHIDRA_PART(uint, LStack_70, 4)) - (uint)(uStack_34 < LStack_70.s.LowPart);
        if (iStack_5c < 0) goto LAB_00a33070;
      }
      uVar6 = FUN_00a0f9a0((int)this_00);
      if ((char)uVar6 == '\0') goto LAB_00a33070;
      iVar8 = *(int *)this;
      iVar7 = FUN_009892e0((int)this_00);
      (**(code **)(iVar8 + 0x130))(iVar7);
    } while( true );
  }
LAB_00a3308a: ;
  uVar10 = 0;
  if ((((*(char *)((int)this + 0x96) == '\0') && (*(char *)((int)this + 0x99) == '\0')) &&
      (*(char *)((int)this + 0x97) == '\0')) && (*(char *)((int)this + 0x98) == '\0')) {
    cVar5 = '\0';
  }
  else {
    cVar5 = '\x01';
  }
  GHIDRA_PART(uchar, local_98.s.LowPart, 0) = cVar5;
  if (cVar5 != *(char *)((int)this + 0x9a)) {
    FUN_00a233b0(this,local_98.s.LowPart,'\0');
  }
  piVar9 = (int *)((int)this + 0x157c60);
  if ((int *)*piVar9 != piVar9) {
    local_98.s.LowPart = (DWORD)(param_1 - *(float *)((int)this + 0x210));
    if ((float)local_98.s.LowPart < 0.0) {
      local_98.s.LowPart = 0;
    }
    if (*(int **)((int)this + 0x158f48) == piVar9) {
      (**(code **)(*(int *)this + 0x208))((void *)(this), local_98.s.LowPart,*(undefined4 *)((int)this + 0x15b6b0));
      *(float *)((int)this + 0x210) = param_1;
      *(int *)((int)this + 0x158f48) = *piVar9;
    }
    iVar8 = *(int *)((int)this + 0x20c);
    FUN_0093a560(auStack_2c,3,'\0');
    FUN_0093a480(auStack_2c,iVar8,'\x01');
while (true) {
      uVar10 = uVar10 + 1;
      if ((uVar10 & 3) == 0) {
        QueryPerformanceCounter(&LStack_68);
        iStack_5c = (iStack_10 - GHIDRA_PART(uint, LStack_68, 4)) - (uint)(uStack_14 < LStack_68.s.LowPart);
        if (iStack_5c < 0) goto LAB_00a331d7;
      }
      piVar2 = *(int **)((int)this + 0x158f48);
      if (piVar2 == piVar9) goto LAB_00a331d7;
      (**(code **)(*(int *)piVar2[2] + 8))(param_1,local_98.s.LowPart);
      if (*(int **)((int)this + 0x158f48) == piVar2) {
        *(undefined4 *)((int)this + 0x158f48) = **(undefined4 **)((int)this + 0x158f48);
      }
}
  }
LAB_00a33257: ;
  (**(code **)(*(int *)this + 0x204))((void *)(this));
  if (*(int *)((int)this + 0x15b77c) != *(int *)((int)this + 0x15b780)) {
    do {
      if ((_DAT_0166de90 & 1) == 0) {
        _DAT_0166de90 = _DAT_0166de90 | 1;
        _DAT_0166daa0 = &DAT_0166daa8;
        DAT_0166da94 = &DAT_0166daa8;
        DAT_0166da90 = &DAT_0166daa8;
        _DAT_0166da98 = &DAT_0166de90;
        _atexit((_func_4879 *)&LAB_013c1810);
      }
      FUN_00a32320(&DAT_0166da90,(undefined4 **)((int)this + 0x15b77c));
      local_98.s.LowPart = (DWORD)DAT_0166da94;
      if (DAT_0166da90 != DAT_0166da94) {
        puVar11 = DAT_0166da90 + 1;
        do {
          uVar10 = puVar11[-1];
          if (uVar10 == 0x3a0fd6e) {
            piVar9 = (int *)(**(code **)(*(int *)this + 0x1d4))((void *)(this), *puVar11);
            piStack_50 = piVar9;
            if (piVar9 != (int *)0x0) {
              (**(code **)*piVar9)((void *)(piVar9));
            }
            local_4 = 1;
            if (piVar9 != (int *)0x0) {
              (**(code **)(*piVar9 + 0x18))((void *)(piVar9), 0,1);
            }
            local_4 = 0xffffffff;
            if (piVar9 != (int *)0x0) {
              (**(code **)(*piVar9 + 4))((void *)(piVar9));
            }
LAB_00a33445: ;
            this_01 = (void *)((int)this + 0x3a4);
            FUN_00a102e0(this_01,0x3a0fcce);
            thunk_FUN_00a10120(this_01,0x3a0fce5,puVar11[-1]);
            thunk_FUN_00a10120(this_01,0x3475385,*puVar11);
            thunk_FUN_00a10120(this_01,0x39e3c9f,puVar11[1]);
            thunk_FUN_00a10120(this_01,0x39e3ca6,puVar11[2]);
            FUN_00a0f940((int)this_01);
          }
          else {
            if (uVar10 == 0x3a129ee) {
              if ((2000 < *puVar11) && (*puVar11 < 0xbb9)) {
                FUN_00a23ef0((void *)((int)this + 0x12d974),aiStack_58,puVar11);
                if (aiStack_58[0] !=
                    *(int *)(*(int *)((int)this + 0x12d978) + *(int *)((int)this + 0x12d97c) * 4)) {
                  FUN_00a23d20((void *)((int)this + 0x12d974),puVar11);
                  **(uint **)((int)this + 0x132800) = *puVar11;
                  *(int *)((int)this + 0x132800) = *(int *)((int)this + 0x132800) + 4;
                  if (*(int *)((int)this + 0x132800) == *(int *)((int)this + 0x131844)) {
                    *(undefined4 *)((int)this + 0x132800) = *(undefined4 *)((int)this + 0x131840);
                  }
                  if (*(int *)((int)this + 0x132800) == *(int *)((int)this + 0x1327fc)) {
                    iVar8 = *(int *)((int)this + 0x1327fc) + 4;
                    *(int *)((int)this + 0x1327fc) = iVar8;
                    if (iVar8 == *(int *)((int)this + 0x131844)) {
                      *(undefined4 *)((int)this + 0x1327fc) = *(undefined4 *)((int)this + 0x131840);
                    }
                  }
                  else {
                    *(int *)((int)this + 0x132804) = *(int *)((int)this + 0x132804) + 1;
                  }
                }
              }
              goto LAB_00a33445;
            }
            if (uVar10 != 0x63e3de7) goto LAB_00a33445;
            if ((int *)puVar11[3] != (int *)0x0) {
              (**(code **)(*(int *)puVar11[3] + 0x18))(puVar11[1],puVar11[2] != 0);
              piVar9 = (int *)puVar11[3];
              if (piVar9 != (int *)0x0) {
                puVar11[3] = 0;
                (**(code **)(*piVar9 + 4))((void *)(piVar9));
              }
            }
          }
          puVar1 = puVar11 + 4;
          puVar11 = puVar11 + 5;
        } while (puVar1 != (uint *)local_98.s.LowPart);
      }
      FUN_00a2ae90(&DAT_0166da90,DAT_0166da90,DAT_0166da94);
    } while (*(int *)((int)this + 0x15b77c) != *(int *)((int)this + 0x15b780));
  }
  ExceptionList = pvStack_c;
  return;
LAB_00a33070: ;
  iVar8 = FUN_00a0f990((int)this_00);
  if (iVar8 == 0) {
    FUN_00a0fdd0(this_00);
    *(int *)((int)this + 0x3f8) = *(int *)((int)this + 0x3f8) + 1;
  }
  goto LAB_00a3308a;
LAB_00a331d7: ;
  if (*(int **)((int)this + 0x158f48) == piVar9) {
    FUN_00594410((void *)((int)this + 0x158f50),&iStack_78);
    iVar8 = *(int *)(*(int *)((int)this + 0x158f54) + *(int *)((int)this + 0x158f58) * 4);
    while (iStack_78 != iVar8) {
      (**(code **)(**(int **)(iStack_78 + 4) + 0x24))((void *)(*(int *)(iStack_78 + 4)), *(undefined4 *)((int)this + 0x15b6b0));
      iStack_78 = *(int *)(iStack_78 + 8);
      while (iStack_78 == 0) {
        piVar9 = (int *)(iStack_74 + 4);
        iStack_74 = iStack_74 + 4;
        iStack_78 = *piVar9;
      }
    }
    (**(code **)(*(int *)this + 0x13c))((void *)(this));
    FUN_00a28810((int)this);
    (**(code **)(*(int *)this + 0x20c))((void *)(this));
  }
  goto LAB_00a33257;
}
#undef local_98
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef iStack_78
#undef iStack_74
#undef iStack_5c
#undef aiStack_58
#undef piStack_50
#undef auStack_4c
#undef uStack_34
#undef iStack_30
#undef auStack_2c
#undef uStack_14
#undef iStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_0166d9f4
#undef _DAT_0166da98
#undef _DAT_0166daa0
#undef _DAT_0166de90
#define DAT_0166d9f4 (*(undefined4 *)GIMG(0x166d9f4))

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

// FUN_00a33600 @ 0x00a33600 (SporeApp(V2).c:997407) [ci_lift, code_label, partial_var, regvars]
undefined4 * FUN_00a33600_ghidra(undefined4 *param_1)
{
  extern uint LAB_0121953e();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0121953e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_01452d28;
  param_1[1] = &PTR_LAB_01452d14;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  local_4 = 1;
  uStack_3 = 0;
  param_1[7] = 0;
  FUN_00743b50(param_1 + 8);
  local_4 = 2;
  FUN_00921f00(param_1 + 10,(undefined1 *)0x0,'\x01');
  param_1[0x24] = 0x1f400;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)((int)param_1 + 0x95) = 0;
  *(undefined1 *)((int)param_1 + 0x96) = 0;
  *(undefined1 *)((int)param_1 + 0x97) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)((int)param_1 + 0x99) = 0;
  *(undefined1 *)((int)param_1 + 0x9a) = 0;
  *(undefined1 *)((int)param_1 + 0x9b) = 0;
  param_1[0x27] = &PTR_LAB_01452a08;
  param_1[0x28] = &PTR_LAB_01452a18;
  param_1[0x2a] = 0x3f800000;
  local_4 = 5;
  param_1[0x2b] = 0x472c4400;
  param_1[0x2c] = 2;
  sym_0Mutex(param_1 + 0x2e,(char *)0x0,'\x01');
  local_4 = 6;
  param_1[0x3b] = 10;
  param_1[0x3c] = 0x1f400;
  param_1[0x3d] = 2;
  FUN_011e64f0(param_1 + 0x3e,"audio filesys",0,0);
  local_4 = 7;
  FUN_00a247f0(param_1 + 0x66);
  param_1[0x7e] = 0;
  local_4 = 9;
  *(undefined1 *)(param_1 + 0x7f) = 0;
  param_1[0x80] = 3;
  param_1[0x81] = 500;
  param_1[0x82] = 500;
  param_1[0x83] = 500;
  param_1[0x84] = 0;
  FUN_00a0fdf0(param_1 + 0x85);
  local_4 = 10;
  FUN_00a0fdf0(param_1 + 0x99);
  local_4 = 0xb;
  FUN_00a0fdf0(param_1 + 0xad);
  local_4 = 0xc;
  FUN_00a0fdf0(param_1 + 0xc1);
  local_4 = 0xd;
  FUN_00a0fdf0(param_1 + 0xd5);
  local_4 = 0xe;
  FUN_00a0fdf0(param_1 + 0xe9);
  *(undefined1 *)(param_1 + 0xfd) = 0;
  *(undefined1 *)((int)param_1 + 0x3f5) = 0;
  local_4 = 0xf;
  param_1[0xfe] = 0;
  *(undefined1 *)(param_1 + 0xff) = 0;
  *(undefined1 *)((int)param_1 + 0x3fd) = 1;
  param_1[0x100] = 0x40a00000;
  FUN_00a2a210(param_1 + 0x101);
  local_4 = 0x10;
  FUN_00a2f210(param_1 + 0x4fd);
  local_4 = 0x11;
  FUN_00a2a210(param_1 + 0x8f9);
  local_4 = 0x12;
  FUN_00a2a310(param_1 + 0xcf5);
  local_4 = 0x13;
  FUN_00a30e10(param_1 + 0x20109);
  param_1[0x46283] = 0x3f800000;
  param_1[0x46284] = 0x40000000;
  param_1[0x46281] = 1;
  param_1[0x46280] = &DAT_0154df28;
  param_1[0x46282] = 0;
  param_1[0x46285] = 0;
  param_1[0x4628b] = 0x3f800000;
  param_1[0x4628c] = 0x40000000;
  param_1[0x46289] = 1;
  param_1[0x46288] = &DAT_0154df28;
  param_1[0x4628a] = 0;
  param_1[0x4628d] = 0;
  param_1[0x46293] = 0x3f800000;
  param_1[0x46294] = 0x40000000;
  param_1[0x46291] = 1;
  param_1[0x46290] = &DAT_0154df28;
  param_1[0x46292] = 0;
  param_1[0x46295] = 0;
  puVar1 = param_1 + 0x46298;
  param_1[0x46299] = 0;
  param_1[0x4629a] = 0;
  param_1[0x4629b] = 0;
  *puVar1 = puVar1;
  param_1[0x46299] = puVar1;
  param_1[0x4629a] = 0;
  *(undefined1 *)(param_1 + 0x4629b) = 0;
  param_1[0x4629c] = 0;
  local_4 = 0x18;
  FUN_00a2a410(param_1 + 0x4629e);
  param_1[0x462e8] = 0x3f800000;
  param_1[0x462e9] = 0x40000000;
  param_1[0x462e6] = 1;
  param_1[0x462e5] = &DAT_0154df28;
  param_1[0x462e7] = 0;
  param_1[0x462ea] = 0;
  local_4 = 0x1a;
  FUN_00a2a210(param_1 + 0x462ec);
  param_1[0x466e9] = 0;
  param_1[0x466ea] = 0;
  param_1[0x466eb] = 0;
  local_4 = 0x1c;
  FUN_00a2f310(param_1 + 0x466ee);
  local_4 = 0x1d;
  FUN_00a2a210(param_1 + 0x468f6);
  local_4 = 0x1e;
  FUN_00a33500(param_1 + 0x46cf2);
  local_4 = 0x1f;
  FUN_00a32220(param_1 + 0x49ded);
  local_4 = 0x20;
  FUN_00a2a570(param_1 + 0x4a2b8);
  local_4 = 0x21;
  FUN_00a31040(param_1 + 0x4b26b,1000);
  local_4 = 0x22;
  FUN_00a2a570(param_1 + 0x4b65d);
  local_4 = 0x23;
  FUN_00a31040(param_1 + 0x4c610,1000);
  local_4 = 0x24;
  FUN_00a2a570(param_1 + 0x4ca02);
  local_4 = 0x25;
  FUN_00a31040(param_1 + 0x4d9b5,1000);
  puVar1 = param_1 + 0x4ddad;
  param_1[0x4ddab] = puVar1;
  param_1[0x4dda8] = puVar1;
  param_1[0x4dda7] = puVar1;
  param_1[0x4dda9] = param_1 + 0x4dddf;
  local_4 = 0x27;
  FUN_00a1e320(param_1 + 0x4dddf);
  local_4 = 0x28;
  FUN_00a2a670(param_1 + 0x4de57);
  local_4 = 0x29;
  FUN_00a2a770(param_1 + 0x4dffa);
  puVar1 = param_1 + 0x55d0e;
  param_1[0x55d0f] = puVar1;
  *puVar1 = puVar1;
  local_4 = 0x2b;
  FUN_00a2f310(param_1 + 0x55d10);
  local_4 = 0x2c;
  FUN_00a26990(param_1 + 0x55f18);
  param_1[0x563d2] = param_1 + 0x55f18;
  local_4 = CONCAT31(uStack_3,0x2d);
  param_1[0x563d3] = 0;
  FUN_00a2f410(param_1 + 0x563d4);
  param_1[0x56dac] = 0;
  param_1[0x56dad] = 0;
  param_1[0x56dae] = 0;
  param_1[0x56daf] = 0;
  param_1[0x56dce] = 0;
  param_1[0x56dcf] = 0;
  param_1[0x56dd0] = 0;
  param_1[0x56dd4] = 0;
  param_1[0x56dd5] = 0;
  *(undefined8 *)(param_1 + 0x56dda) = 0x4034000000000000;
  param_1[0x56dd6] = 0;
  param_1[0x56dd7] = 0;
  param_1[0x56dd8] = 0;
  param_1[0x56dd9] = 100;
  param_1[0x56ddc] = 0x6400000;
  *(undefined1 *)(param_1 + 0x56ddd) = 0;
  param_1[0x56dde] = 0;
  puVar1 = param_1 + 0x56de5;
  param_1[0x56de3] = puVar1;
  param_1[0x56de0] = puVar1;
  param_1[0x56ddf] = puVar1;
  param_1[0x56de1] = param_1 + 0x56edf;
  puVar1 = param_1 + 0x56ee5;
  param_1[0x56ee3] = puVar1;
  param_1[0x56ee0] = puVar1;
  param_1[0x56edf] = puVar1;
  param_1[0x56ee1] = param_1 + 0x56ef9;
  *(undefined1 *)(param_1 + 0x56efc) = 0;
  param_1[0x56f02] = 0x40000000;
  param_1[0x56f01] = 0x3f800000;
  param_1[0x56eff] = 1;
  param_1[0x56efe] = &DAT_0154df28;
  param_1[0x56f00] = 0;
  param_1[0x56f03] = 0;
  param_1[0x56db6] = DAT_0166da00;
  param_1[0x56db7] = DAT_0166da04;
  param_1[0x56db8] = DAT_0166da08;
  param_1[0x56dbc] = 0x3f800000;
  param_1[0x56dbd] = 0;
  param_1[0x56dbe] = 0;
  param_1[0x56dbf] = 0;
  param_1[0x56dc0] = 0x3f800000;
  param_1[0x56dc1] = 0;
  param_1[0x56dc2] = 0;
  param_1[0x56dc3] = 0;
  param_1[0x56dc4] = 0x3f800000;
  param_1[0x56db9] = DAT_0166da00;
  param_1[0x56dba] = DAT_0166da04;
  param_1[0x56dbb] = DAT_0166da08;
  param_1[0x56dc5] = 0x3f800000;
  param_1[0x56dc6] = 0;
  param_1[0x56dc7] = 0;
  param_1[0x56dc8] = 0;
  param_1[0x56dc9] = 0x3f800000;
  param_1[0x56dca] = 0;
  param_1[0x56dcb] = 0;
  param_1[0x56dcc] = 0;
  param_1[0x56dcd] = 0x3f800000;
  ExceptionList = local_c;
  return param_1;
}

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

// FUN_00a33dc0 @ 0x00a33dc0 (SporeApp(V2).c:997673) [code_label, regvars]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
int FUN_00a33dc0(int param_1)
{
  extern uint LAB_00a33e5f();
  extern uint LAB_01219558();
  void *this;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219558;
  local_c = ExceptionList;
  iVar2 = *(int *)(param_1 + 0x188) - *(int *)(param_1 + 0x184);
  iVar1 = iVar2 * 0x38e38e39;
  iVar2 = iVar2 / 0x24;
  if (iVar2 != 0) {
    iVar3 = 0;
    ExceptionList = &local_c;
    if (DAT_016e61a8 != 0) {
      ExceptionList = &local_c;
      iVar1 = FUN_0112c600(DAT_016e61a8);
    }
    local_4 = 0;
    if (0 < iVar2) {
      do {
        this = *(void **)(*(int *)(param_1 + 0x184) + 0x14 + iVar3);
        iVar1 = *(int *)(param_1 + 0x184) + iVar3;
        if (this != (void *)0x0) {
          if ((*(char *)(iVar1 + 0x18) == '\0') && ((*(byte *)(iVar1 + 0x20) & 2) == 0)) {
            uVar5 = *(undefined4 *)(iVar1 + 0x1c);
            uVar4 = *(undefined4 *)(iVar1 + 0xc);
          }
          else {
            if ((*(byte *)(iVar1 + 0x20) & 1) == 0) goto LAB_00a33e5f;
            uVar5 = *(undefined4 *)(iVar1 + 0x10);
            uVar4 = *(undefined4 *)(iVar1 + 0xc);
          }
          iVar1 = FUN_0112ccf0(this,uVar4,uVar5);
        }
LAB_00a33e5f: ;
        iVar3 = iVar3 + 0x24;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    local_4 = 0xffffffff;
    if (DAT_016e61a8 != 0) {
      iVar1 = FUN_0112c620(DAT_016e61a8);
    }
  }
  ExceptionList = local_c;
  return iVar1;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a33e90 @ 0x00a33e90 (SporeApp(V2).c:997732)
int FUN_00a33e90(void *this, int param_1)
{
  int iVar1;
  uint3 uVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = (*(int *)((int)this + 0x188) - *(int *)((int)this + 0x184)) / 0x24;
  iVar4 = 0;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (0 < iVar1) {
    piVar3 = *(int **)((int)this + 0x184);
    do {
      if (*piVar3 == param_1) {
        return CONCAT31(uVar2,1);
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 9;
    } while (iVar4 < iVar1);
  }
  return (uint)uVar2 << 8;
}
