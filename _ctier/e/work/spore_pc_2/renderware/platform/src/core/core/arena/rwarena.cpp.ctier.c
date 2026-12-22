/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011e21b0 @ 0x011e21b0 (SporeApp(V2).c:2219979) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_011e21b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
#define local_4 GHIDRA_FVAR(undefined **, 0x4)
  
  local_4 = &PTR_LAB_0140a578;
  puVar1 = (undefined4 *)FUN_011e3e70((int *)&local_4);
  local_4 = &PTR_LAB_0140a578;
  return (undefined4)rw_core_arena_rw_ArenaTypeRegistry_Find((void *)*puVar1,param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_011e21e0 @ 0x011e21e0 (SporeApp(V2).c:2219994) [vcall_this]
void FUN_011e21e0(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = Types_5f28d0(*(int *)(*(int *)this + 0x34));
  if (*(int *)**(undefined4 **)(iVar1 + 8) != param_1[5]) {
    do {
      iVar2 = iVar2 + 1;
      iVar1 = Types_5f28d0(*(int *)(*(int *)this + 0x34));
    } while (**(int **)(*(int *)(iVar1 + 8) + iVar2 * 4) != param_1[5]);
  }
  *(int *)((int)this + 0x18) = *param_1;
  iVar1 = Types_5f28d0(*(int *)(*(int *)this + 0x34));
  (**(code **)(*(int *)(*(int *)(iVar1 + 8) + iVar2 * 4) + 4))((void *)(*(int *)(iVar1 + 8) + iVar2 * 4), *param_1,this);
  return;
}

// FUN_011e22c0 @ 0x011e22c0 (SporeApp(V2).c:2220057) [ci_lift, frame, unknown_ret]
undefined4 FUN_011e22c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  void *this;
  undefined4 *puVar1;
  int *piVar2;
#define local_4 GHIDRA_FVAR(undefined **, 0x4)
  
  local_4 = &PTR_LAB_0140a578;
  puVar1 = (undefined4 *)FUN_011e3e70((int *)&local_4);
  this = (void *)*puVar1;
  piVar2 = rw_core_arena_rw_ArenaTypeRegistry_Find(this,param_1);
  if (piVar2 == (int *)0x0) {
    FUN_011eb110(this,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_011e2300 @ 0x011e2300 (SporeApp(V2).c:2220077)
undefined4 FUN_011e2300(void *this, uint param_1)
{
  int iVar1;
  
  iVar1 = ExternalArenas_5f28f0(*(int *)((int)this + 0x34));
  return *(undefined4 *)
          (*(int *)(*(int *)(iVar1 + 8) + (param_1 >> 0x16) * 4) + (param_1 & 0x3fffff) * 0x18);
}

// FUN_011e2330 @ 0x011e2330 (SporeApp(V2).c:2220089)
undefined4 FUN_011e2330(undefined **param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  do {
    if (param_1[0x2a] == (undefined *)0x0) {
      return 0;
    }
    puVar3 = param_1[0x2a] + -1;
    param_1[0x2a] = puVar3;
    puVar1 = (undefined4 *)(*(int *)(param_1[0x1e] + 0x30) + (int)puVar3 * 0x18);
    iVar2 = puVar1[5];
  } while (iVar2 == 0);
  param_1 = &PTR_LAB_0140a578;
  puVar4 = (undefined4 *)FUN_011e3e70((int *)&param_1);
  param_1 = &PTR_LAB_0140a578;
  piVar5 = rw_core_arena_rw_ArenaTypeRegistry_Find((void *)*puVar4,iVar2);
  if ((code *)piVar5[4] != (code *)0x0) {
    (*(code *)piVar5[4])(*puVar1);
  }
  return 1;
}

// FUN_011e23a0 @ 0x011e23a0 (SporeApp(V2).c:2220119)
undefined4 FUN_011e23a0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x24);
}

// FUN_011e26f0 @ 0x011e26f0 (SporeApp(V2).c:2220359)
void FUN_011e26f0(int param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = Subreferences(*(int *)(*(int *)(param_1 + 0x78) + 0x34));
  iVar1 = param_1 + 0xe4;
  uVar3 = FUN_011eb170(iVar1);
  *(undefined4 *)(iVar2 + 0x18) = uVar3;
  iVar2 = Subreferences(*(int *)(*(int *)(param_1 + 0x78) + 0x34));
  uVar3 = FUN_011eb160(iVar1);
  *(undefined4 *)(iVar2 + 0x10) = uVar3;
  iVar2 = Subreferences(*(int *)(*(int *)(param_1 + 0x78) + 0x34));
  uVar3 = FUN_011eb150(iVar1);
  *(undefined4 *)(iVar2 + 0x14) = uVar3;
  iVar2 = ExternalArenas_5f28f0(*(int *)(*(int *)(param_1 + 0x78) + 0x34));
  uVar3 = FUN_011eb160(iVar1);
  *(undefined4 *)(*(int *)(iVar2 + 8) + 8) = uVar3;
  return;
}

// FUN_011e2760 @ 0x011e2760 (SporeApp(V2).c:2220384) [ci_lift, frame, vcall_unknown_this]
void FUN_011e2760_ghidra(int param_1, uint param_2)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  uVar1 = param_2;
  iVar5 = 0;
  iVar2 = *(int *)(param_2 + 0xa0) - *(int *)(param_2 + 0x7c);
  if (*(code **)(param_2 + 0x2c) == (code *)0x0) {
    (**(code **)(param_2 + 0x30))(0,0,iVar2,*(undefined4 *)(param_2 + 0x34));
  }
  else {
    (**(code **)(param_2 + 0x2c))(0,0,iVar2);
  }
  param_2 = 0;
  if (*(int *)(param_1 + 0x24) != 0) {
    do {
      puVar4 = (undefined4 *)(*(int *)(param_1 + 0x30) + iVar5);
      uStack_18 = *puVar4;
      uStack_14 = puVar4[1];
      uStack_10 = puVar4[2];
      uStack_c = puVar4[3];
      iStack_8 = puVar4[4];
      iStack_4 = puVar4[5];
      iVar6 = 0;
      iVar2 = Types_5f28d0(*(int *)(param_1 + 0x34));
      if (*(int *)**(undefined4 **)(iVar2 + 8) != iStack_4) {
        do {
          iVar6 = iVar6 + 1;
          iVar2 = Types_5f28d0(*(int *)(param_1 + 0x34));
        } while (**(int **)(*(int *)(iVar2 + 8) + iVar6 * 4) != iStack_4);
      }
      uStack_18 = uStack_14;
      uStack_14 = 0;
      iStack_8 = iVar6;
      if (*(code **)(uVar1 + 0x2c) == (code *)0x0) {
        (**(code **)(uVar1 + 0x30))(&uStack_18,0x18,0,*(undefined4 *)(uVar1 + 0x34));
      }
      else {
        (**(code **)(uVar1 + 0x2c))(&uStack_18,0x18,0);
      }
      param_2 = param_2 + 1;
      iVar5 = iVar5 + 0x18;
    } while (param_2 < *(uint *)(param_1 + 0x24));
  }
  *(uint *)(uVar1 + 0x7c) = *(int *)(uVar1 + 0x7c) + 3U & 0xfffffffc;
  *(uint *)(uVar1 + 0xc0) = *(int *)(uVar1 + 0xc0) + 3U & 0xfffffffc;
  uVar3 = *(uint *)(uVar1 + 0xc4);
  if (uVar3 < 5) {
    uVar3 = 4;
  }
  *(uint *)(uVar1 + 0xc4) = uVar3;
  iVar5 = *(int *)(param_1 + 0x24) * 0x18;
  *(int *)(uVar1 + 0x7c) = *(int *)(uVar1 + 0x7c) + iVar5;
  uVar3 = *(uint *)(uVar1 + 0xc4);
  iVar2 = *(int *)(uVar1 + 0xc0);
  *(int *)(uVar1 + 0xc0) = iVar2;
  if (uVar3 < 2) {
    uVar3 = 1;
  }
  *(uint *)(uVar1 + 0xc4) = uVar3;
  *(int *)(uVar1 + 0xc0) = iVar2 + iVar5;
  return;
}
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef iStack_8
#undef iStack_4

// FUN_011e28e0 @ 0x011e28e0 (SporeApp(V2).c:2220462) [frame]
undefined4 FUN_011e28e0(void *this, undefined **param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  undefined **ppuVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  ppuVar2 = param_1;
  if (*(undefined ***)((int)this + 0x24) <= param_1) {
    return 0;
  }
  iVar7 = *(int *)((int)this + 0x30);
  iVar8 = (int)param_1 * 0x18;
  iVar1 = *(int *)(iVar7 + 0x14 + iVar8);
  param_1 = &PTR_LAB_0140a578;
  puVar4 = (undefined4 *)FUN_011e3e70((int *)&param_1);
  param_1 = &PTR_LAB_0140a578;
  piVar5 = rw_core_arena_rw_ArenaTypeRegistry_Find((void *)*puVar4,iVar1);
  piVar3 = param_2;
  param_2[1] = *(int *)(iVar7 + iVar8);
  piVar6 = (int *)ArenaAccumulateResourceForExportedObject(local_20,*(undefined4 **)((int)this + 0x30) + (int)ppuVar2 * 6,
                               *(undefined4 **)((int)this + 0x30));
  piVar3[2] = *piVar6;
  piVar3[3] = piVar6[1];
  piVar3[4] = piVar6[2];
  piVar3[5] = piVar6[3];
  piVar6 = (int *)ArenaAccumulateResourceDescriptorForExportedObject(local_20,*(int *)((int)this + 0x30) + iVar8,
                               *(int *)((int)this + 0x30));
  piVar9 = piVar3 + 6;
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar9 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar9 = piVar9 + 1;
  }
  if (piVar5 != (int *)0x0) {
    *piVar3 = *piVar5;
    return 1;
  }
  *piVar3 = 0;
  return 1;
}
#undef local_20

// FUN_011e2c60 @ 0x011e2c60 (SporeApp(V2).c:2220668)
uint FUN_011e2c60(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)((int)this + 0x1c);
  uVar3 = FUN_011eb490((void *)(iVar2 + 0xe4));
  FUN_011e26f0(iVar2);
  puVar1 = (undefined4 *)(*(int *)(*(int *)(*(int *)((int)this + 8) + 8) + 8) + uVar3 * 0x18);
  *puVar1 = param_1;
  puVar1[1] = 0;
  puVar1[5] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1 = (undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x14) + uVar3 * 8);
  *puVar1 = param_2;
  puVar1[1] = param_3;
  return uVar3 | 0x800000;
}

// FUN_011e2e40 @ 0x011e2e40 (SporeApp(V2).c:2220807) [ci_lift, vcall_unknown_this]
void FUN_011e2e40_ghidra(void *this, undefined4 *param_1)
{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  
  if (this == (void *)0x0) {
    iVar5 = 0;
  }
  else {
    iVar5 = (int)this + -0xc;
  }
  iVar9 = 0;
  while( true ) {
    if (this == (void *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)this + -0xc;
    }
    iVar3 = Types_5f28d0(*(int *)(*(int *)(iVar3 + 0x78) + 0x34));
    if (**(int **)(*(int *)(iVar3 + 8) + iVar9 * 4) == param_1[5]) break;
    iVar9 = iVar9 + 1;
  }
  if (this == (void *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)this + -0xc;
  }
  iVar3 = Types_5f28d0(*(int *)(*(int *)(iVar3 + 0x78) + 0x34));
  puVar1 = *(uint **)(*(int *)(iVar3 + 8) + iVar9 * 4);
  uVar4 = *puVar1;
  param_1[5] = uVar4;
  if ((0x1002f < uVar4) && (uVar4 < 0x10040)) {
    if ((uVar4 < 0x10030) || (0x1003f < uVar4)) {
      iVar5 = 0;
    }
    else {
      iVar5 = uVar4 - 0x1002f;
    }
    iVar3 = *(int *)((int)this + iVar5 * 8 + 0x40);
    puVar6 = (undefined4 *)(*(int *)((int)this + iVar5 * 4 + 0x30) + iVar3);
    puVar10 = puVar6;
    if (1 < (uint)param_1[3]) {
      uVar4 = param_1[3] - 1;
      puVar10 = (undefined4 *)((uint)(uVar4 + (int)puVar6) & ~uVar4);
    }
    uVar4 = param_1[2];
    if (uVar4 != 0) {
      puVar8 = (undefined4 *)*param_1;
      puVar11 = puVar10;
      for (uVar7 = uVar4 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *puVar11 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar11 = puVar11 + 1;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar11 = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
        puVar11 = (undefined4 *)((int)puVar11 + 1);
      }
    }
    *(undefined1 **)((int)this + iVar9 * 8 + 0x40) =
         (undefined1 *)((int)puVar10 + iVar3 + (param_1[2] - (int)puVar6));
    return;
  }
  uVar4 = *(uint *)(iVar5 + 0x7c);
  if (1 < (uint)param_1[3]) {
    uVar7 = param_1[3] - 1;
    uVar4 = uVar4 + uVar7 & ~uVar7;
  }
  param_1[1] = uVar4;
  iVar9 = *(int *)(iVar5 + 0x7c);
  *(uint *)(iVar5 + 0x7c) = uVar4;
  iVar9 = uVar4 - iVar9;
  *(undefined4 *)(iVar5 + 0xc0) = param_1[1];
  *(undefined4 *)(iVar5 + 0xc4) = *(undefined4 *)(iVar5 + 0xc4);
  uVar2 = *param_1;
  if (*(code **)((int)this + 0x20) == (code *)0x0) {
    (**(code **)((int)this + 0x24))(uVar2,param_1[2],iVar9,*(undefined4 *)((int)this + 0x28));
  }
  else {
    (**(code **)((int)this + 0x20))(uVar2,param_1[2],iVar9);
  }
  iVar9 = param_1[2];
  *(int *)(iVar5 + 0x7c) = *(int *)(iVar5 + 0x7c) + iVar9;
  uVar4 = *(uint *)(iVar5 + 0xc4);
  iVar3 = *(int *)(iVar5 + 0xc0);
  *(int *)(iVar5 + 0xc0) = iVar3;
  if (uVar4 < 2) {
    uVar4 = 1;
  }
  *(uint *)(iVar5 + 0xc4) = uVar4;
  *(int *)(iVar5 + 0xc0) = iVar3 + iVar9;
  *(undefined4 *)((int)this + 0x68) = uVar2;
  (*(code *)puVar1[2])(uVar2,param_1[1],iVar5);
  return;
}

// FUN_011e3190 @ 0x011e3190 (SporeApp(V2).c:2221003) [ci_lift, code_label, frame, unknown_ret]
undefined4 FUN_011e3190_ghidra(int *param_1, int param_2, int param_3, undefined4 param_4, int param_5, int *param_6)
{
  GHIDRA_FRAME(0xa0);
  extern uint LAB_011e3279();
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
#define local_a0 GHIDRA_FARR(int, [9], 0xa0)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FARR(int, [8], 0x60)
#define local_40 GHIDRA_FARR(undefined4, [8], 0x40)
#define local_20 GHIDRA_FARR(undefined4, [8], 0x20)
  
  local_a0[0] = 0x98;
  local_a0[2] = 0;
  local_a0[3] = 1;
  local_a0[4] = 0;
  local_a0[5] = 1;
  local_a0[6] = 0;
  local_a0[7] = 1;
  local_a0[1] = 4;
  if (param_3 == 0) {
    piVar3 = (int *)FUN_011e49d0(local_a0 + 8,*(int *)(param_5 + 4));
    Y_BaseResourceDescriptors(local_a0,piVar3);
    iVar4 = 0;
    if (*(int *)(param_5 + 4) != 0) {
      do {
        puVar1 = *(undefined4 **)(*(int *)(param_5 + 8) + iVar4 * 4);
        if (puVar1 != (undefined4 *)0x0) {
          iVar2 = *(int *)*puVar1;
          if (iVar2 == 0x10005) {
            piVar3 = (int *)FUN_011e49d0(local_a0 + 8,puVar1[1]);
          }
          else if (iVar2 == 0x10006) {
            piVar3 = (int *)GetResourceDescriptor_5f3240(local_60,puVar1[1]);
          }
          else if (iVar2 == 0x10007) {
            piVar3 = (int *)GetResourceDescriptor_5f3350(local_40);
          }
          else {
            if (iVar2 != 0x10008) goto LAB_011e3279;
            piVar3 = (int *)GetResourceDescriptor_5f33f0(local_20);
          }
          Y_BaseResourceDescriptors(local_a0,piVar3);
        }
LAB_011e3279: ;
        iVar4 = iVar4 + 1;
      } while (iVar4 != *(int *)(param_5 + 4));
    }
    Y_BaseResourceDescriptors(local_a0,param_6);
  }
  local_a0[8] = param_2 * 0x18;
  local_7c = 4;
  local_78 = 0;
  local_74 = 1;
  local_70 = 0;
  local_6c = 1;
  local_68 = 0;
  local_64 = 1;
  Y_BaseResourceDescriptors(local_a0,local_a0 + 8);
  piVar3 = local_a0;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *param_1 = *piVar3;
    piVar3 = piVar3 + 1;
    param_1 = param_1 + 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_a0
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_40
#undef local_20

// FUN_011e3300 @ 0x011e3300 (SporeApp(V2).c:2221081) [frame]
undefined4 FUN_011e3300(void *this, undefined4 *param_1, undefined4 param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = (int *)((int)this + 0x24);
  local_8 = *(int *)((int)this + 0x30) + *(int *)((int)this + 0x20) * 0x18;
  local_10 = *(int *)((int)this + 0x30) + *local_c * 0x18;
  AddResourceToArena(param_1,param_3,param_2,&local_10);
  return local_4;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_011e3350 @ 0x011e3350 (SporeApp(V2).c:2221099) [frame, vcall_this]
undefined4 FUN_011e3350(void *this, int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  uint uVar2;
  int iVar3;
  void **ppvVar4;
  undefined4 *puVar5;
#define local_30 GHIDRA_FARR(void *, [4], 0x30)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined **, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *(undefined4 *)(param_1 + 0x9c) = param_2;
  *(undefined4 *)(param_1 + 0x7c) = param_2;
  local_30[3] = (void *)0x1;
  local_1c = (undefined **)0x1;
  local_14 = 1;
  local_30[1] = (void *)0x1;
  uVar2 = 0;
  local_30[2] = (void *)0x0;
  local_20 = 0;
  local_18 = 0;
  local_30[0] = (void *)0x0;
  *(void **)(param_1 + 0x78) = this;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  ppvVar4 = local_30;
  puVar5 = (undefined4 *)(param_1 + 0xc0);
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *ppvVar4;
    ppvVar4 = ppvVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  if (*(int *)((int)this + 0x24) != 0) {
    iVar3 = 0;
    do {
      *(undefined4 *)(*(int *)((int)this + 0x30) + 4 + iVar3) = 0;
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x18;
    } while (uVar2 < *(uint *)((int)this + 0x24));
  }
  local_c = rw_sections_size_from(*(int *)(*(int *)(param_1 + 0x78) + 0x34));
  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 0x98;
  uVar2 = *(uint *)(param_1 + 0xc4);
  piVar1 = (int *)(param_1 + 0xc0);
  iVar3 = *piVar1;
  *piVar1 = iVar3;
  if (uVar2 < 2) {
    uVar2 = 1;
  }
  *(uint *)(param_1 + 0xc4) = uVar2;
  *piVar1 = iVar3 + 0x98;
  FUN_011e26f0(param_1);
  local_20 = param_1 + 0xb0;
  local_1c = &PTR_PTR_015d034c;
  if (*(undefined ***)(param_1 + 0xbc) != (undefined **)0x0) {
    local_1c = *(undefined ***)(param_1 + 0xbc);
  }
  local_8 = 0;
  local_10 = 0x98;
  local_4 = 4;
  local_14 = param_1;
  local_30[0] = this;
  local_30[1] = (void *)Types_5f28d0(*(int *)((int)this + 0x34));
  local_30[2] = (void *)ExternalArenas_5f28f0(*(int *)((int)this + 0x34));
  local_30[3] = (void *)Subreferences(*(int *)((int)this + 0x34));
  *(void ***)((int)this + 0x3c) = local_30;
  (**(code **)(**(int **)((int)this + 0x34) + 4))((void *)(*(int *)((int)this + 0x34)), *(int **)((int)this + 0x34),local_30);
  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + local_8;
  uVar2 = *(uint *)(param_1 + 0xc4);
  iVar3 = *piVar1;
  *piVar1 = iVar3;
  if (uVar2 < 2) {
    uVar2 = 1;
  }
  *piVar1 = iVar3 + local_8;
  *(uint *)(param_1 + 0xc4) = uVar2;
  *(undefined4 *)((int)this + 0x3c) = 0;
  return 1;
}
#undef local_30
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_011e34d0 @ 0x011e34d0 (SporeApp(V2).c:2221187) [ci_lift, frame]
undefined4 FUN_011e34d0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x68);
  uint uVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  void *this;
  uint uVar6;
  int *piVar7;
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FARR(uint, [4], 0x60)
#define local_50 GHIDRA_FARR(int, [8], 0x50)
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined **, 0x1c)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar6 = 0;
  if (((*(char *)((int)param_1 + 0xac) == '\0') &&
      (*(uint *)(*(int *)((int)param_1 + 0x78) + 0x24) <= *(uint *)((int)param_1 + 0xa8))) &&
     (*(int *)((int)param_1 + 0xb4) != 0)) {
    local_68 = 0;
    local_64 = 1;
    Vec38_CtorCopy(local_50,&local_68);
    piVar7 = local_50;
    piVar2 = (int *)rw_atom_singleton_get();
    FUN_011eaf70(local_60,(int *)((int)param_1 + 0xb0),piVar2,piVar7);
    FUN_011e3300(*(void **)((int)param_1 + 0x78),local_60,0x10010,local_50);
    *(undefined1 *)((int)param_1 + 0xac) = 1;
    uVar6 = local_60[0];
  }
  uVar1 = *(uint *)((int)param_1 + 0xa8);
  if (*(uint *)(*(int *)((int)param_1 + 0x78) + 0x24) <= uVar1) {
    *(uint *)((int)param_1 + 0x7c) = *(int *)((int)param_1 + 0x7c) + 3U & 0xfffffffc;
    *(uint *)((int)param_1 + 0xc0) = *(int *)((int)param_1 + 0xc0) + 3U & 0xfffffffc;
    uVar6 = *(uint *)((int)param_1 + 0xc4);
    if (uVar6 < 5) {
      uVar6 = 4;
    }
    *(uint *)((int)param_1 + 0xc4) = uVar6;
    *(int *)((int)param_1 + 0xa0) = *(int *)((int)param_1 + 0x7c);
    iVar3 = *(int *)(*(int *)((int)param_1 + 0x78) + 0x24) * 0x18;
    *(int *)((int)param_1 + 0x7c) = *(int *)((int)param_1 + 0x7c) + iVar3;
    uVar6 = *(uint *)((int)param_1 + 0xc4);
    iVar5 = *(int *)((int)param_1 + 0xc0);
    *(int *)((int)param_1 + 0xc0) = iVar5;
    if (uVar6 < 2) {
      uVar6 = 1;
    }
    *(uint *)((int)param_1 + 0xc4) = uVar6;
    *(int *)((int)param_1 + 0xc0) = iVar5 + iVar3;
    pvVar4 = (void *)Subreferences(*(int *)(*(int *)((int)param_1 + 0x78) + 0x34));
    UnfixData(pvVar4,(int)param_1);
    return 0;
  }
  piVar7 = (int *)(*(int *)(*(int *)((int)param_1 + 0x78) + 0x30) + uVar1 * 0x18);
  *(uint *)((int)param_1 + 0xa8) = uVar1 + 1;
  if (piVar7[1] == 0) {
    uVar1 = piVar7[5];
    if ((uVar1 < 0x10030) || (0x1003f < uVar1)) {
      Align_5efa80(param_1,piVar7[3]);
      piVar7[1] = *(int *)((int)param_1 + 0x7c);
      AddOffset(param_1,piVar7[2]);
      if (*(uint *)((int)param_1 + 0xc4) < (uint)piVar7[3]) {
        *(int *)((int)param_1 + 0xc4) = piVar7[3];
      }
    }
    else {
      if ((uVar1 < 0x10030) || (0x1003f < uVar1)) {
        iVar5 = 0;
      }
      else {
        iVar5 = uVar1 - 0x1002f;
      }
      piVar2 = (int *)((int)param_1 + iVar5 * 8 + 0xc0);
      if (*(uint *)((int)param_1 + 0xc4) < (uint)piVar7[3]) {
        *(int *)((int)param_1 + 0xc4) = piVar7[3];
      }
      local_64 = piVar7[3];
      local_68 = 0;
      Align(piVar2,(int)&local_68);
      local_68 = piVar7[2];
      local_64 = piVar7[3];
      piVar7[1] = *piVar2;
      YBaseResourceDescriptor(piVar2,&local_68);
    }
  }
  if (4 < (uint)piVar7[5]) {
    local_10 = piVar7[1];
    local_30[0] = *(int *)((int)param_1 + 0x78);
    local_20 = (int)param_1 + 0xb0;
    local_1c = &PTR_PTR_015d034c;
    if (*(undefined ***)((int)param_1 + 0xbc) != (undefined **)0x0) {
      local_1c = *(undefined ***)((int)param_1 + 0xbc);
    }
    local_8 = 0;
    local_c = piVar7[2];
    local_4 = piVar7[3];
    local_14 = param_1;
    local_28 = ExternalArenas_5f28f0(*(int *)(local_30[0] + 0x34));
    local_24 = Subreferences(*(int *)(*(int *)((int)param_1 + 0x78) + 0x34));
    *(int **)(*(int *)((int)param_1 + 0x78) + 0x3c) = local_30;
    FUN_011e21e0(local_30,piVar7);
    if (uVar6 != 0) {
      pvVar4 = *(void **)((int)param_1 + 0x78);
      this = (void *)Atoms_5f2930(*(int *)((int)pvVar4 + 0x34));
      FUN_011e4db0(this,uVar6,pvVar4);
    }
    *(undefined4 *)(*(int *)((int)param_1 + 0x78) + 0x3c) = 0;
    AddOffset(param_1,local_8);
  }
  return 1;
}
#undef local_68
#undef local_64
#undef local_60
#undef local_50
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_011e3780 @ 0x011e3780 (SporeApp(V2).c:2221312) [ci_lift, frame, vcall_unknown_this]
undefined4 FUN_011e3780_ghidra(int param_1)
{
  GHIDRA_FRAME(0xc0);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
#define local_c0 GHIDRA_FARR(undefined4, [8], 0xc0)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FARR(undefined4, [16], 0x7c)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FARR(uint, [9], 0x28)
  
  puVar2 = (undefined4 *)ArenaCalculateFinalResourceDescriptor(local_28,param_1);
  puVar1 = (undefined4 *)(param_1 + 0xc);
  puVar7 = puVar1;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar7 = puVar7 + 1;
  }
  AllocateTemporaryRefixStorage(puVar1,puVar1);
  puVar1 = *(undefined4 **)(param_1 + 0x78);
  if (((1 < *(uint *)(param_1 + 0xc4)) &&
      ((*(uint *)(param_1 + 0xc4) - 1 & *(uint *)(param_1 + 0x9c)) != 0)) &&
     ((*(int *)(param_1 + 0x2c) != 0 || (*(int *)(param_1 + 0x30) != 0)))) {
    return 0;
  }
  iVar3 = rw_sections_size_from(puVar1[0xd]);
  iVar4 = *(int *)(param_1 + 0x2c);
  puVar2 = puVar1;
  puVar7 = local_c0;
  for (iVar5 = 0x26; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar7 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar7 = puVar7 + 1;
  }
  if ((iVar4 == 0) && (*(int *)(param_1 + 0x30) == 0)) {
    *(code **)(param_1 + 0x2c) = FUN_012057f0;
  }
  local_88 = *(undefined4 *)(param_1 + 0x9c);
  local_a0 = local_9c;
  *(undefined4 *)(param_1 + 0x7c) = local_88;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  local_98 = *(undefined4 *)(param_1 + 0xc4);
  local_90 = *(undefined4 *)(param_1 + 0xa0);
  puVar2 = (undefined4 *)(param_1 + 0xc);
  puVar7 = local_7c;
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar7 = puVar7 + 1;
  }
  local_3c = 0;
  local_34 = 0;
  local_94 = 0;
  local_8c = 0x98;
  local_84 = 0;
  local_80 = 0;
  local_38 = 0;
  local_30 = 0;
  local_2c = 0;
  if (*(code **)(param_1 + 0x2c) == (code *)0x0) {
    (**(code **)(param_1 + 0x30))(local_c0,0x98,0,*(undefined4 *)(param_1 + 0x34));
  }
  else {
    (**(code **)(param_1 + 0x2c))(local_c0,0x98,0);
  }
  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 0x98;
  uVar6 = *(uint *)(param_1 + 0xc4);
  iVar4 = *(int *)(param_1 + 0xc0);
  *(int *)(param_1 + 0xc0) = iVar4;
  if (uVar6 < 2) {
    uVar6 = 1;
  }
  *(uint *)(param_1 + 0xc4) = uVar6;
  *(int *)(param_1 + 0xc0) = iVar4 + 0x98;
  Refix_5f3b00((undefined4 *)puVar1[0xd],*(int *)(param_1 + 0x9c) + iVar3 + 0x98,param_1);
  return 1;
}
#undef local_c0
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28

// FUN_011e3940 @ 0x011e3940 (SporeApp(V2).c:2221410) [frame]
undefined4 FUN_011e3940(uint param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint uVar2;
  int iVar3;
  void *this;
  uint uVar4;
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_1;
  iVar1 = *(int *)(param_1 + 0x78);
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_10 = 0;
  iVar3 = FUN_011eb530(*(int *)(param_1 + 0xa8),*(int *)(iVar1 + 0x30),
                       *(int *)(iVar1 + 0x30) + *(int *)(iVar1 + 0x24) * 0x18,&local_10,
                       (int *)&local_14,(int *)&param_1);
  if (iVar3 == 0) {
    FUN_011e2760(iVar1,uVar2);
    uVar4 = uVar2;
    this = (void *)Subreferences(*(int *)(*(int *)(uVar2 + 0x78) + 0x34));
    RefixData(this,uVar4);
    FUN_011eb830(iVar1,uVar2);
    return 0;
  }
  *(uint *)(uVar2 + 0xa8) = param_1;
  FUN_011e2e40((void *)(uVar2 + 0xc),local_14);
  return 1;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_011e39e0 @ 0x011e39e0 (SporeApp(V2).c:2221448)
bool FUN_011e39e0(undefined4 *param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  
  iVar4 = param_1[0x1e];
  do {
    uVar2 = param_1[0x2a];
    if (*(uint *)(iVar4 + 0x24) <= uVar2) {
      return false;
    }
    puVar1 = (undefined4 *)(*(int *)(iVar4 + 0x30) + uVar2 * 0x18);
    param_1[0x2a] = uVar2 + 1;
  } while (puVar1[5] == 0);
  iVar4 = Types_5f28d0(*(int *)(iVar4 + 0x34));
  iVar4 = *(int *)(*(int *)(iVar4 + 8) + puVar1[4] * 4);
  param_1[0x1f] = puVar1[1];
  pcVar3 = *(code **)(iVar4 + 0xc);
  if (pcVar3 != (code *)0x0) {
    iVar4 = (*pcVar3)(*puVar1,param_1);
    if (iVar4 == 0) {
      *(undefined4 *)*param_1 = 0;
    }
  }
  return *(int *)*param_1 != 0;
}

// FUN_011e3ac0 @ 0x011e3ac0 (SporeApp(V2).c:2221501) [frame]
void FUN_011e3ac0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar3 = *param_1;
  local_8 = 0;
  local_4 = 0;
  iVar2 = *(int *)this;
  iVar1 = FindBaseObject(iVar2,uVar3,(int *)&local_8);
  if (iVar1 != 0) {
    *param_1 = local_8;
    return;
  }
  iVar1 = FindExistingSubObject(this,uVar3,(int *)&local_8);
  if (iVar1 == 0) {
    iVar2 = FindNewSubObject(iVar2,uVar3,(int *)&local_8,&local_4);
    if (iVar2 != 0) {
      uVar3 = FUN_011e2c60(this,*param_1,local_8,local_4);
      *param_1 = uVar3;
      return;
    }
    uVar3 = *(uint *)(*(int *)((int)this + 8) + 4);
    uVar5 = 0;
    if (uVar3 != 0) {
      piVar4 = (int *)(*(int *)((int)this + 8) + 0xc);
      do {
        if (((uVar5 != 0) && (uVar5 != 2)) &&
           (iVar2 = FindBaseObject(*piVar4,*param_1,(int *)&local_8), iVar2 != 0)) {
          *param_1 = uVar5 << 0x16 | local_8;
          return;
        }
        uVar5 = uVar5 + 1;
        piVar4 = piVar4 + 1;
      } while (uVar5 < uVar3);
    }
    uVar5 = 0;
    if (uVar3 == 0) {
      return;
    }
    iVar2 = 0xc;
    while (((iVar2 == 0xc || (iVar2 == 0x14)) ||
           (iVar1 = FindNewSubObject(*(int *)(iVar2 + *(int *)((int)this + 8)),*param_1,(int *)&local_8,
                                 &local_4), iVar1 == 0))) {
      uVar5 = uVar5 + 1;
      iVar2 = iVar2 + 4;
      if (uVar3 <= uVar5) {
        return;
      }
    }
    uVar3 = FUN_011e2c60(this,*param_1,uVar5 << 0x16 | local_8,local_4);
    *param_1 = uVar3;
    return;
  }
  *param_1 = local_8 | 0x800000;
  return;
}
#undef local_8
#undef local_4

// FUN_011e3c30 @ 0x011e3c30 (SporeApp(V2).c:2221567)
uint FUN_011e3c30(void *this, uint param_1)
{
  FUN_011e3ac0(*(void **)((int)this + 0x3c),&param_1);
  return param_1;
}

// FUN_011e3c50 @ 0x011e3c50 (SporeApp(V2).c:2221576) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_011e3c50_ghidra(int param_1, undefined4 param_2)
{
  *(undefined4 *)(param_1 + 0x2c) = param_2;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  return (undefined4)FUN_011e3780(param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_011e3c70 @ 0x011e3c70 (SporeApp(V2).c:2221588) [frame]
undefined4 FUN_011e3c70(int param_1, undefined **param_2, undefined4 *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined **ppuVar5;
  int *piVar6;
  undefined4 *puVar7;
  int aiStackY_400dc [65575];
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_20 GHIDRA_FARR(int, [4], 0x20)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  ppuVar5 = param_2;
  iVar4 = param_1;
  *(undefined4 *)(param_1 + 0x84) = *param_3;
  *(undefined4 *)(param_1 + 0x88) = param_3[1];
  *(undefined4 *)(param_1 + 0x8c) = param_3[2];
  *(undefined4 *)(param_1 + 0x90) = param_3[3];
  param_2[0x1e] = (undefined *)param_1;
  param_2[0x27] = *(undefined **)(param_1 + 0x38);
  param_2[0x1f] = *(undefined **)(param_1 + 0x38);
  param_2[0x2a] = (undefined *)0x0;
  *param_2 = (undefined *)param_4;
  *param_4 = 1;
  iVar1 = *(int *)(param_1 + 0x38);
  if (param_1 != iVar1) {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + (param_1 - iVar1);
    *(int *)(param_1 + 0x38) = param_1;
    local_28 = 0;
    if (*(int *)(param_1 + 0x24) != 0) {
      param_1 = 0;
      do {
        uVar2 = *(uint *)(*(int *)(iVar4 + 0x30) + 0x14 + param_1);
        piVar6 = (int *)(*(int *)(iVar4 + 0x30) + param_1);
        iVar3 = *piVar6;
        piVar6[1] = iVar3;
        if ((uVar2 < 0x10030) || (0x1003f < uVar2)) {
          *piVar6 = (iVar3 - iVar1) + iVar4;
        }
        else {
          if ((uVar2 < 0x10030) || (0x1003f < uVar2)) {
            param_4 = (undefined4 *)0x0;
          }
          else {
            param_4 = (undefined4 *)(uVar2 - 0x1002f);
          }
          local_10 = 0;
          local_c = 0;
          local_8 = 0;
          local_4 = 0;
          local_20[0] = *(int *)(iVar4 + 0x84);
          local_20[1] = *(undefined4 *)(iVar4 + 0x88);
          local_20[2] = *(undefined4 *)(iVar4 + 0x8c);
          local_20[3] = *(undefined4 *)(iVar4 + 0x90);
          *piVar6 = local_20[(int)param_4] + iVar3;
        }
        local_28 = local_28 + 1;
        param_1 = param_1 + 0x18;
      } while (local_28 < *(uint *)(iVar4 + 0x24));
    }
  }
  param_2[0x1f] = (undefined *)0x98;
  piVar6 = (int *)(*(int *)(iVar4 + 0x34) + iVar4);
  *(int **)(iVar4 + 0x34) = piVar6;
  iVar1 = *piVar6;
  param_2 = &PTR_LAB_0140a578;
  puVar7 = (undefined4 *)FUN_011e3e70((int *)&param_2);
  param_2 = &PTR_LAB_0140a578;
  piVar6 = rw_core_arena_rw_ArenaTypeRegistry_Find((void *)*puVar7,iVar1);
  **(undefined4 **)(iVar4 + 0x34) = piVar6;
  FUN_011e52b0(*(int *)(iVar4 + 0x34),ppuVar5);
  return 1;
}
#undef local_28
#undef local_20
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_011e3e70 @ 0x011e3e70 (SporeApp(V2).c:2221694) [code_label, vcall_this]
#undef _DAT_016f4994
#undef _DAT_016f499c
#define _DAT_016f4994 (*(undefined4 *)GIMG(0x16f4994))
#define _DAT_016f499c (*(undefined4 *)GIMG(0x16f499c))
undefined * FUN_011e3e70(int *param_1)
{
  extern uint LAB_013cb370();
  int *piVar1;
  undefined *puVar2;
  
  if ((DAT_016f49a0 & 1) == 0) {
    DAT_016f49a0 = DAT_016f49a0 | 1;
    _DAT_016f4994 = 0;
    DAT_016f4998 = 0;
    _DAT_016f499c = 0;
    _atexit((_func_4879 *)&LAB_013cb370);
  }
  piVar1 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
  puVar2 = (undefined *)*piVar1;
  if (puVar2 == (undefined *)0x0) {
    puVar2 = &DAT_016f4994;
  }
  return puVar2;
}
#undef _DAT_016f4994
#undef _DAT_016f499c

// FUN_011e40a0 @ 0x011e40a0 (SporeApp(V2).c:2221821) [ci_lift, frame]
void FUN_011e40a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x140);
  int *this;
  int iVar1;
#define local_13c GHIDRA_FARR(int, [2], 0x13c)
#define local_134 GHIDRA_FARR(undefined *, [30], 0x134)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
  
  if (*(int *)(param_1 + 0x2c) == 0) {
    FUN_011e2fe0(local_134);
    local_8c = *(undefined4 *)(param_1 + 0x24);
    local_bc = param_1;
    do {
      iVar1 = FUN_011e2330(local_134);
    } while (iVar1 != 0);
    FUN_011e2690((int)local_134);
  }
  if (*(undefined4 **)(param_1 + 0x94) != (undefined4 *)0x0) {
    this = (int *)**(undefined4 **)(param_1 + 0x94);
    FUN_011e3a60(this,local_13c,(uint *)(param_1 + 0x1c));
    if (local_13c[0] != *this + this[1] * 8) {
      FUN_011e3ed0(*(void **)(param_1 + 0x94),param_1);
    }
  }
  return;
}
#undef local_13c
#undef local_134
#undef local_bc
#undef local_8c

// FUN_011e4130 @ 0x011e4130 (SporeApp(V2).c:2221852) [frame, reloc_const]
void FUN_011e4130(int param_1, int param_2, undefined **param_3)
{
  GHIDRA_FRAME(0x58);
  void *pvVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  int *piVar5;
#define local_54 GHIDRA_FVAR(undefined **, 0x54)
#define local_50 GHIDRA_FVAR(undefined *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_54 = &PTR_LAB_0140a578;
  puVar2 = FUN_011e3e70((int *)&local_54);
  *(undefined ***)(puVar2 + 4) = param_3;
  param_3 = &PTR_LAB_0140a578;
  puVar3 = (undefined4 *)FUN_011e3e70((int *)&param_3);
  puVar4 = rw_core_arena_rw_ArenaTypeRegistry_Open(param_1,param_2);
  *puVar3 = puVar4;
  param_3 = &PTR_LAB_0140a578;
  puVar3 = (undefined4 *)FUN_011e3e70((int *)&param_3);
  pvVar1 = (void *)*puVar3;
  param_3 = &PTR_LAB_0140a578;
  piVar5 = rw_core_arena_rw_ArenaTypeRegistry_Find(pvVar1,0);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)FUN_011eb110(pvVar1,0);
  }
  piVar5[3] = (int)FUN_012057f0;
  piVar5[1] = (int)FUN_011eb0d0;
  piVar5[2] = (int)FUN_011fb220;
  param_3 = &PTR_LAB_0140a578;
  puVar3 = (undefined4 *)FUN_011e3e70((int *)&param_3);
  pvVar1 = (void *)*puVar3;
  param_3 = &PTR_LAB_0140a578;
  piVar5 = rw_core_arena_rw_ArenaTypeRegistry_Find(pvVar1,0x10000);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)FUN_011eb110(pvVar1,0x10000);
  }
  piVar5[3] = (int)FUN_012057f0;
  piVar5[1] = (int)FUN_011eb0d0;
  piVar5[2] = (int)FUN_011fb220;
  param_3 = &PTR_LAB_0140a578;
  puVar3 = (undefined4 *)FUN_011e3e70((int *)&param_3);
  pvVar1 = (void *)*puVar3;
  param_3 = &PTR_LAB_0140a578;
  piVar5 = rw_core_arena_rw_ArenaTypeRegistry_Find(pvVar1,0x10002);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)FUN_011eb110(pvVar1,0x10002);
  }
  piVar5[3] = (int)FUN_012057f0;
  piVar5[1] = (int)FUN_011eb0d0;
  piVar5[2] = (int)FUN_011fb220;
  FUN_011eb4f0();
  FUN_011e57b0();
  FUN_011e5750();
  rw_core_atom_StaticAtomTable_InitializeArenaReadCallbacks();
  FUN_011eb080();
  param_3 = &PTR_LAB_0140a578;
  puVar2 = FUN_011e3e70((int *)&param_3);
  if ((DAT_016f4adc & 1) == 0) {
    DAT_016f4adc = DAT_016f4adc | 1;
    FUN_00764220(((int)GIMG(0x16f49a4)));
    _atexit((_func_4879 *)&DAT_013cb3b0);
  }
  *(undefined **)(puVar2 + 8) = &DAT_016f49a4;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_50 = &DAT_016f4a3c;
  FUN_011e50b0((int *)&local_50);
  local_3c = (int *)0x1;
  local_38 = 0;
  local_34 = 1;
  local_30 = 0;
  local_2c = 1;
  local_28 = 0;
  local_24 = 1;
  local_40 = 0;
  param_3 = &PTR_LAB_0140a578;
  puVar2 = FUN_011e3e70((int *)&param_3);
  param_3 = &PTR_LAB_0140a578;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_50 = &DAT_016f49a4;
  FUN_011e3f20(&local_50,1,0,0xffb00000,((int)GIMG(0x16f4a3c)),&local_40,(undefined4 *)(puVar2 + 4));
  local_20 = 0;
  local_1c = 1;
  local_40 = DAT_016f49d4 + DAT_016f49c8 * 0x18;
  local_38 = DAT_016f49d4 + DAT_016f49c4 * 0x18;
  local_18 = 0;
  local_14 = 1;
  local_10 = 0;
  local_c = 1;
  local_8 = 0;
  local_4 = 1;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_50 = (undefined *)0x0;
  local_3c = &DAT_016f49c8;
  AddResourceToArena(&local_50,&local_20,0,&local_40);
  return;
}
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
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

// FUN_011e43c0 @ 0x011e43c0 (SporeApp(V2).c:2221977) [frame]
void FUN_011e43c0(void)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
#define local_20 GHIDRA_FVAR(undefined **, 0x20)
#define local_1c GHIDRA_FVAR(undefined **, 0x1c)
#define local_18 GHIDRA_FVAR(undefined **, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_1c = &PTR_LAB_0140a578;
  puVar5 = FUN_011e3e70((int *)&local_1c);
  FUN_011e40a0(*(int *)(puVar5 + 8));
  local_20 = &PTR_LAB_0140a578;
  puVar5 = FUN_011e3e70((int *)&local_20);
  local_1c = *(undefined ***)(puVar5 + 4);
  local_20 = &PTR_LAB_0140a578;
  local_10 = (int *)*local_1c;
  local_c = local_10 + (int)local_1c[1] * 2;
  if ((*local_10 == -1) && (local_10 != local_c)) {
    do {
      local_10 = local_10 + 2;
      if (local_c <= local_10) break;
    } while (*local_10 == -1);
  }
  if (local_10 != local_c) {
    do {
      iVar1 = local_10[1];
      local_18 = &PTR_LAB_0140a578;
      puVar5 = FUN_011e3e70((int *)&local_18);
      piVar2 = *(int **)(puVar5 + 4);
      uVar7 = piVar2[1];
      local_14 = piVar2;
      uVar6 = RwHash32UInt32(*(uint *)(iVar1 + 0x1c),-0x7ee3623b);
      uVar6 = uVar6 % uVar7;
      iVar3 = *piVar2;
      iVar4 = *(int *)(iVar3 + uVar6 * 8);
      while ((*(int *)(iVar1 + 0x1c) != iVar4 && (iVar4 != -1))) {
        uVar6 = uVar6 + 1;
        if (uVar6 == uVar7) {
          uVar6 = 0;
        }
        iVar4 = *(int *)(iVar3 + uVar6 * 8);
      }
      if (*(int *)(iVar1 + 0x1c) != *(int *)(iVar3 + uVar6 * 8)) {
        uVar6 = local_14[1];
      }
      piVar2 = *(int **)(puVar5 + 4);
      local_4 = uVar7;
      FUN_011e2b90(piVar2,(int)((iVar3 + uVar6 * 8) - *piVar2) >> 3,piVar2[1]);
      *(undefined4 *)(iVar1 + 0x94) = 0;
      if (local_10 != local_c) {
        do {
          local_10 = local_10 + 2;
          if (local_c <= local_10) break;
        } while (*local_10 == -1);
      }
    } while (local_10 != (int *)(*local_1c + (int)local_1c[1] * 8));
  }
  puVar8 = (undefined4 *)*local_1c;
  puVar5 = local_1c[1];
  if (puVar8 < puVar8 + (int)puVar5 * 2) {
    puVar8[1] = 0;
    *puVar8 = 0xffffffff;
    uVar7 = (uint)((int)(puVar8 + (int)puVar5 * 2) + (-1 - (int)puVar8)) >> 2 & 0x3ffffffe;
    puVar9 = puVar8 + 2;
    for (; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
  }
  local_1c[2] = (undefined *)0x0;
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_4
