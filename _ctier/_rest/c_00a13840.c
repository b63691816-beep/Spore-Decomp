/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a13840 @ 0x00a13840 (SporeApp(V2).c:971473) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00a13840_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff0;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int unaff_ESI;
  int unaff_EDI;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  sym_1_find_082850((void *)((int)this + 0x143c),&local_8,&param_1);
  if (local_8 != *(int *)(*(int *)((int)this + 0x1440) + *(int *)((int)this + 0x1444) * 4)) {
    piVar2 = *(int **)(local_8 + 4);
    (**(code **)(piVar2[1] + 0x14))((void *)(piVar2 + 1), param_2);
    iVar3 = (**(code **)(piVar2[1] + 0x18))((void *)(piVar2 + 1));
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0);
      FUN_00594410((void *)((int)this + 0x14),(int *)&stack0xfffffff0);
      iVar3 = *(int *)(*(int *)((int)this + 0x18) + *(int *)((int)this + 0x1c) * 4);
      while (unaff_EDI != iVar3) {
        (**(code **)(**(int **)(unaff_EDI + 4) + 0x1c))((void *)(*(int *)(unaff_EDI + 4)), uStack_4,piVar2);
        unaff_EDI = *(int *)(unaff_EDI + 8);
        while (unaff_EDI == 0) {
          piVar1 = (int *)(unaff_ESI + 4);
          unaff_ESI = unaff_ESI + 4;
          unaff_EDI = *piVar1;
        }
      }
    }
  }
  return;
}
#undef local_8
#undef uStack_4

// FUN_00a138f0 @ 0x00a138f0 (SporeApp(V2).c:971509) [ci_lift, code_label, frame, regvars, vcall_this, vcall_this_explicit, vcall_unknown_this]
uint FUN_00a138f0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01217f40();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint *puVar7;
  uint uVar8;
  float10 fVar9;
#define puStack_24 GHIDRA_FVAR(uint *, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define auStack_18 GHIDRA_FARR(undefined4, [3], 0x18)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar3 = param_1;
  iStack_4 = 0xffffffff;
  puStack_8 = &LAB_01217f40;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  param_1 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
  sym_1_find_082850((void *)((int)this + 0x14),&uStack_20,(uint *)&param_1);
  uVar8 = *(uint *)(*(int *)((int)this + 0x18) + *(int *)((int)this + 0x1c) * 4);
  if (uStack_20 == uVar8) {
    (**(code **)*piVar3)((void *)(piVar3));
    iStack_4 = 0;
    uStack_20 = (**(code **)(*piVar3 + 8))((void *)(piVar3));
    piStack_1c = piVar3;
    (**(code **)*piVar3)((void *)(piVar3));
    param_1 = (int *)((uint)param_1 & 0xffffff00);
    GHIDRA_PART(uchar, iStack_4, 0) = 1;
    FUN_00a136f0((void *)((int)this + 0x14),auStack_18,&uStack_20);
    iStack_4 = (uint)GHIDRA_PART(uint3, iStack_4, 1) << 8;
    if (piStack_1c != (int *)0x0) {
      (**(code **)(*piStack_1c + 4))((void *)(piStack_1c));
    }
    iStack_4 = 0xffffffff;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
    puVar7 = *(uint **)((int)this + 0x1440);
    uVar8 = *puVar7;
    if (uVar8 == 0) {
      puVar7 = puVar7 + 1;
      uVar8 = *puVar7;
      while (uVar8 == 0) {
        puVar7 = puVar7 + 1;
        uVar8 = *puVar7;
      }
      uVar8 = *puVar7;
    }
    uStack_20 = *(uint *)(*(int *)((int)this + 0x1440) + *(int *)((int)this + 0x1444) * 4);
    if (uVar8 != uStack_20) {
      do {
        piVar2 = *(int **)(uVar8 + 4);
        iVar4 = (**(code **)(piVar2[1] + 0x18))((void *)(piVar2 + 1));
        if (iVar4 != 0) {
          param_1 = (int *)(*piVar3 + 0x18);
          uVar5 = (**(code **)(*piVar2 + 0x18))(piVar2);
          (*(code *)*param_1)(uVar5);
        }
        uVar8 = *(uint *)(uVar8 + 8);
        while (uVar8 == 0) {
          puVar1 = puVar7 + 1;
          puVar7 = puVar7 + 1;
          uVar8 = *puVar1;
        }
      } while (uVar8 != uStack_20);
    }
    puStack_24 = *(uint **)((int)this + 0x1008);
    uVar8 = *puStack_24;
    if (uVar8 == 0) {
      puStack_24 = puStack_24 + 1;
      uVar8 = *puStack_24;
      while (uVar8 == 0) {
        puStack_24 = puStack_24 + 1;
        uVar8 = *puStack_24;
      }
      uVar8 = *puStack_24;
    }
    uStack_20 = *(uint *)(*(int *)((int)this + 0x1008) + *(int *)((int)this + 0x100c) * 4);
    puVar7 = puStack_24;
    if (uVar8 != uStack_20) {
      do {
        piVar2 = *(int **)(uVar8 + 4);
        param_1 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
        piVar6 = (int *)EA_Audio_GetSystemAT();
        iVar4 = (**(code **)(*piVar6 + 0xf8))((void *)(piVar6), param_1);
        if (iVar4 == 0) {
          iVar4 = *piVar3;
          fVar9 = (float10)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 1);
          (**(code **)(iVar4 + 0xc))(param_1,(float)fVar9);
          puVar7 = puStack_24;
        }
        uVar8 = *(uint *)(uVar8 + 8);
        while (uVar8 == 0) {
          puVar1 = puVar7 + 1;
          puVar7 = puVar7 + 1;
          puStack_24 = puVar7;
          uVar8 = *puVar1;
        }
      } while (uVar8 != uStack_20);
    }
    if (*(int *)((int)this + 0x10) != 0) {
      this = (void *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xb85523e5,0x3f800000,1);
    }
    ExceptionList = pvStack_c;
    return CONCAT31((int3)((uint)this >> 8),1);
  }
  ExceptionList = pvStack_c;
  return uVar8 & 0xffffff00;
}
#undef puStack_24
#undef uStack_20
#undef piStack_1c
#undef auStack_18
#undef pvStack_c
#undef puStack_8
#undef iStack_4

// FUN_00a13b40 @ 0x00a13b40 (SporeApp(V2).c:971627) [ci_lift, frame, vcall_this, vcall_unknown_this]
uint FUN_00a13b40_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar3 = param_1;
  param_1 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
  sym_1_find_082850((void *)((int)this + 0x14),&puStack_8,(uint *)&param_1);
  if (puStack_8 != *(undefined4 **)(*(uint *)((int)this + 0x18) + *(int *)((int)this + 0x1c) * 4)) {
    FUN_00d2c9f0((void *)((int)this + 0x14),(int *)&puStack_8,puStack_8,piStack_4);
    piVar7 = *(int **)((int)this + 0x1440);
    puVar6 = (undefined4 *)*piVar7;
    if (puVar6 == (undefined4 *)0x0) {
      piVar7 = piVar7 + 1;
      iVar2 = *piVar7;
      while (iVar2 == 0) {
        piVar7 = piVar7 + 1;
        iVar2 = *piVar7;
      }
      puVar6 = (undefined4 *)*piVar7;
    }
    puVar5 = *(undefined4 **)(*(int *)((int)this + 0x1440) + *(int *)((int)this + 0x1444) * 4);
    puStack_8 = puVar5;
    if (puVar6 != puVar5) {
      do {
        iVar2 = *piVar3;
        uVar4 = (**(code **)(*(int *)puVar6[1] + 0x18))((int *)puVar6[1]);
        puVar5 = (undefined4 *)(**(code **)(iVar2 + 0x1c))(uVar4);
        puVar6 = (undefined4 *)puVar6[2];
        while (puVar6 == (undefined4 *)0x0) {
          piVar1 = piVar7 + 1;
          piVar7 = piVar7 + 1;
          puVar6 = (undefined4 *)*piVar1;
        }
      } while (puVar6 != puStack_8);
    }
    if (*(int *)((int)this + 0x10) != 0) {
      puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xb85523e5,0,1);
    }
    return CONCAT31((int3)((uint)puVar5 >> 8),1);
  }
  return *(uint *)((int)this + 0x18) & 0xffffff00;
}
#undef puStack_8
#undef piStack_4

// FUN_00a13b8e @ 0x00a13b8e (SporeApp(V2).c:971681) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00a13b8e_ghidra(void *this)
{
  undefined4 stack0x00000014;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBX;
  int *unaff_EBP;
  void *unaff_ESI;
  int iVar4;
  int *piVar5;
  int in_stack_00000010;
  int iStack00000014;
  int *in_stack_00000018;
  
  FUN_00d2c9f0(unaff_ESI,&stack0x00000014,this,in_stack_00000018);
  piVar5 = *(int **)(unaff_EBX + 0x1440);
  iVar4 = *piVar5;
  if (iVar4 == 0) {
    piVar5 = piVar5 + 1;
    iVar4 = *piVar5;
    while (iVar4 == 0) {
      piVar5 = piVar5 + 1;
      iVar4 = *piVar5;
    }
    iVar4 = *piVar5;
  }
  iVar3 = *(int *)(*(int *)(unaff_EBX + 0x1440) + *(int *)(unaff_EBX + 0x1444) * 4);
  iStack00000014 = iVar3;
  if (iVar4 != iVar3) {
    do {
      iVar3 = *unaff_EBP;
      uVar2 = (**(code **)(**(int **)(iVar4 + 4) + 0x18))((void *)(*(int *)(iVar4 + 4)), *(int **)(iVar4 + 4));
      iVar3 = (**(code **)(iVar3 + 0x1c))(uVar2);
      iVar4 = *(int *)(iVar4 + 8);
      while (iVar4 == 0) {
        piVar1 = piVar5 + 1;
        piVar5 = piVar5 + 1;
        iVar4 = *piVar1;
      }
      unaff_EBX = in_stack_00000010;
    } while (iVar4 != iStack00000014);
  }
  if (*(int *)(unaff_EBX + 0x10) != 0) {
    iVar3 = (**(code **)(*unaff_EBP + 0xc))((void *)(unaff_EBP), 0xb85523e5,0,1);
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}

// FUN_00a141c0 @ 0x00a141c0 (SporeApp(V2).c:971922) [vcall_this]
undefined4 FUN_00a141c0(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  
  piVar7 = (int *)param_1[6];
  iVar6 = *piVar7;
  if (iVar6 == 0) {
    piVar7 = piVar7 + 1;
    iVar6 = *piVar7;
    while (iVar6 == 0) {
      piVar7 = piVar7 + 1;
      iVar6 = *piVar7;
    }
    iVar6 = *piVar7;
  }
  iVar2 = *(int *)(param_1[6] + param_1[7] * 4);
  while (iVar6 != iVar2) {
    puVar1 = (undefined4 *)(iVar6 + 4);
    iVar6 = *(int *)(iVar6 + 8);
    while (iVar6 == 0) {
      piVar3 = piVar7 + 1;
      piVar7 = piVar7 + 1;
      iVar6 = *piVar3;
    }
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), *puVar1);
  }
  piVar7 = (int *)param_1[0x510];
  iVar6 = *piVar7;
  if (iVar6 == 0) {
    piVar7 = piVar7 + 1;
    iVar6 = *piVar7;
    while (iVar6 == 0) {
      piVar7 = piVar7 + 1;
      iVar6 = *piVar7;
    }
    iVar6 = *piVar7;
  }
  iVar2 = *(int *)(param_1[0x510] + param_1[0x511] * 4);
  while (iVar6 != iVar2) {
    piVar3 = *(int **)(iVar6 + 4);
    piVar4 = (int *)(**(code **)(*piVar3 + 0x30))((void *)(piVar3));
    if (piVar4 == param_1) {
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3));
    }
    iVar6 = *(int *)(iVar6 + 8);
    while (iVar6 == 0) {
      piVar3 = piVar7 + 1;
      piVar7 = piVar7 + 1;
      iVar6 = *piVar3;
    }
  }
  FUN_00a24480(param_1 + 0x50f,param_1[0x510],param_1[0x511]);
  param_1[0x512] = 0;
  piVar7 = (int *)param_1[0x402];
  iVar6 = *piVar7;
  if (iVar6 == 0) {
    piVar7 = piVar7 + 1;
    iVar6 = *piVar7;
    while (iVar6 == 0) {
      piVar7 = piVar7 + 1;
      iVar6 = *piVar7;
    }
    iVar6 = *piVar7;
  }
  iVar2 = *(int *)(param_1[0x402] + param_1[0x403] * 4);
  while (iVar6 != iVar2) {
    (**(code **)(**(int **)(iVar6 + 4) + 0x14))((void *)(*(int *)(iVar6 + 4)));
    iVar6 = *(int *)(iVar6 + 8);
    while (iVar6 == 0) {
      piVar3 = piVar7 + 1;
      piVar7 = piVar7 + 1;
      iVar6 = *piVar3;
    }
  }
  uVar5 = FUN_00a24480(param_1 + 0x401,param_1[0x402],param_1[0x403]);
  param_1[0x404] = 0;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_00a14330 @ 0x00a14330 (SporeApp(V2).c:972010)
void FUN_00a14330(void *param_1)
{
  undefined4 *puVar1;
  
  FUN_00a24480(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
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

// FUN_00a14380 @ 0x00a14380 (SporeApp(V2).c:972032) [code_label, regvars]
void FUN_00a14380(undefined4 *param_1)
{
  extern uint LAB_01217ff4();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_01217ff4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_01449444;
  param_1[1] = &PTR_LAB_01449440;
  local_4 = 2;
  FUN_00a24480(param_1 + 0x50f,param_1[0x510],param_1[0x511]);
  puVar1 = (undefined4 *)param_1[0x510];
  param_1[0x512] = 0;
  if ((1 < (uint)param_1[0x511]) && (puVar1 != (undefined4 *)param_1[0x51b])) {
    if ((puVar1 < (undefined4 *)param_1[0x518]) || ((undefined4 *)param_1[0x519] <= puVar1)) {
      FUN_00f47380((int)puVar1);
    }
    else {
      *puVar1 = param_1[0x516];
      param_1[0x516] = puVar1;
    }
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_00a24480(param_1 + 0x401,param_1[0x402],param_1[0x403]);
  puVar1 = (undefined4 *)param_1[0x402];
  param_1[0x404] = 0;
  if ((1 < (uint)param_1[0x403]) && (puVar1 != (undefined4 *)param_1[0x40d])) {
    if ((puVar1 < (undefined4 *)param_1[0x40a]) || ((undefined4 *)param_1[0x40b] <= puVar1)) {
      FUN_00f47380((int)puVar1);
    }
    else {
      *puVar1 = param_1[0x408];
      param_1[0x408] = puVar1;
    }
  }
  local_4 = local_4 & 0xffffff00;
  FUN_00a24480(param_1 + 5,param_1[6],param_1[7]);
  puVar1 = (undefined4 *)param_1[6];
  param_1[8] = 0;
  if ((1 < (uint)param_1[7]) && (puVar1 != (undefined4 *)param_1[0x11])) {
    if ((puVar1 < (undefined4 *)param_1[0xe]) || ((undefined4 *)param_1[0xf] <= puVar1)) {
      FUN_00f47380((int)puVar1);
    }
    else {
      *puVar1 = param_1[0xc];
      param_1[0xc] = puVar1;
    }
  }
  param_1[1] = &PTR_FUN_013ef094;
  ExceptionList = local_c;
  return;
}

// FUN_00a144c0 @ 0x00a144c0 (SporeApp(V2).c:972091) [ci_lift, code_label, frame, regvars]
void * FUN_00a144c0_ghidra(void *param_1)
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
  eastl_fixed_pool_base_init(local_24,(int)param_1 + 0x104,600,0xc,4);
  local_10 = (int)param_1 + 0x34;
  local_18 = (int)param_1 + 0x35c;
  local_14 = 0xc;
  local_1c = (int)param_1 + 0x104;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00a240b0(param_1,uVar1);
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

// FUN_00a145c0 @ 0x00a145c0 (SporeApp(V2).c:972136) [ci_lift, code_label, regvars]
undefined4 * FUN_00a145c0_ghidra(void *this, undefined4 param_1)
{
  extern uint LAB_01217ff4();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01217ff4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  local_4 = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined ***)this = &PTR_FUN_01449444;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01449440;
  FUN_00a2f210((void *)((int)this + 0x14));
  GHIDRA_PART(uchar, local_4, 0) = 1;
  FUN_00a144c0((void *)((int)this + 0x1004));
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  FUN_00a144c0((void *)((int)this + 0x143c));
  ExceptionList = local_c;
  return this;
}

// FUN_00a14660 @ 0x00a14660 (SporeApp(V2).c:972164)
undefined4 * FUN_00a14660(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a14380(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// EA_Audio_Playlist_Count @ 0x00a14690 (SporeApp(V2).c:972176)
int EA_Audio_Playlist_Count(int param_1)
{
  return *(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 2;
}

// FUN_00a146a0 @ 0x00a146a0 (SporeApp(V2).c:972184)
undefined4 FUN_00a146a0(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 8) == *(int *)(param_1 + 0xc)) {
    return 0;
  }
  if ((*(int *)(param_1 + 0x9c) == 0) || (*(int *)(param_1 + 0x9c) == *(int *)(param_1 + 0xc))) {
    *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 8);
  }
  uVar1 = **(undefined4 **)(param_1 + 0x9c);
  *(undefined4 **)(param_1 + 0x9c) = *(undefined4 **)(param_1 + 0x9c) + 1;
  *(undefined4 *)(param_1 + 0x98) = uVar1;
  return uVar1;
}

// FUN_00a146e0 @ 0x00a146e0 (SporeApp(V2).c:972203)
void FUN_00a146e0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = (undefined4 *)(param_1 + 4);
  if (puVar3 < param_2) {
    iVar4 = (int)puVar3 - param_1;
    do {
      iVar2 = (*(code *)*param_3)((iVar4 >> 2) + 1);
      uVar1 = *puVar3;
      *puVar3 = *(undefined4 *)(param_1 + iVar2 * 4);
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + 4;
      *(undefined4 *)(param_1 + iVar2 * 4) = uVar1;
    } while (puVar3 < param_2);
  }
  return;
}

// FUN_00a14730 @ 0x00a14730 (SporeApp(V2).c:972228) [code_label, frame]
void FUN_00a14730(int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a14680();
  int *piVar1;
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_4 = &LAB_00a14680;
  FUN_00a146e0(*(int *)(param_1 + 8),*(undefined4 **)(param_1 + 0xc),&local_4);
  piVar1 = *(int **)(param_1 + 8);
  *(int **)(param_1 + 0x9c) = piVar1;
  if ((1 < (uint)(*(int *)(param_1 + 0xc) - (int)piVar1 >> 2)) &&
     (*piVar1 == *(int *)(param_1 + 0x98))) {
    FUN_00a146a0(param_1);
    return;
  }
  return;
}
#undef local_4

// EA_Audio_Playlist_Add @ 0x00a14780 (SporeApp(V2).c:972248)
void EA_Audio_Playlist_Add(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0xc);
  if (puVar1 < *(undefined4 **)((int)this + 0x10)) {
    *(undefined4 **)((int)this + 0xc) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      return;
    }
  }
  else {
    sym_1_DoInsertValue_3ab9d0((void *)((int)this + 8),puVar1,&param_1);
  }
  return;
}

// FUN_00a147b0 @ 0x00a147b0 (SporeApp(V2).c:972269)
undefined4 FUN_00a147b0(int param_1)
{
  void *_Src;
  void *_Dst;
  void *pvVar1;
  
  _Src = *(void **)(param_1 + 0xc);
  _Dst = *(void **)(param_1 + 8);
  pvVar1 = memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + ((int)_Src - (int)_Dst >> 2) * -4;
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 8);
  return CONCAT31((int3)((uint)pvVar1 >> 8),1);
}

// FUN_00a147f0 @ 0x00a147f0 (SporeApp(V2).c:972286)
void FUN_00a147f0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014bc0ec;
  return;
}

// FUN_00a14800 @ 0x00a14800 (SporeApp(V2).c:972295)
undefined ** FUN_00a14800(void)
{
  return &PTR_s_BitCrusher_01551c00;
}

// FUN_00a149a0 @ 0x00a149a0 (SporeApp(V2).c:972303)
undefined ** FUN_00a149a0(void)
{
  return &PTR_s_Chorus_01552000;
}

// FUN_00a149b0 @ 0x00a149b0 (SporeApp(V2).c:972311) [code_label, regvars]
undefined4 * FUN_00a149b0(undefined4 *param_1)
{
  extern uint LAB_00a14980();
  extern uint LAB_00a151a0();
  extern uint LAB_01218008();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01218008;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0144d554;
  _eh_vector_constructor_iterator_
            (param_1 + 9,0x14,6,(_func_void_void_ptr *)&LAB_00a14980,
             (_func_void_void_ptr *)&LAB_00a151a0);
  ExceptionList = local_c;
  return param_1;
}

// FUN_00a14a10 @ 0x00a14a10 (SporeApp(V2).c:972332) [code_label, regvars]
void FUN_00a14a10(undefined4 *param_1)
{
  extern uint LAB_00a151a0();
  extern uint LAB_01218008();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01218008;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  _eh_vector_destructor_iterator_(param_1 + 9,0x14,6,(_func_void_void_ptr *)&LAB_00a151a0);
  *param_1 = &PTR_FUN_014bc0ec;
  ExceptionList = local_c;
  return;
}

// FUN_00a150e0 @ 0x00a150e0 (SporeApp(V2).c:972677) [code_label, regvars]
void FUN_00a150e0(undefined4 *param_1, int param_2)
{
  extern uint LAB_0120f991();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f991;
  local_c = ExceptionList;
  local_4 = 0;
  if (param_1 != (undefined4 *)0x0) {
    ExceptionList = &local_c;
    FUN_00a149b0(param_1);
  }
  if (param_2 != 0) {
    param_1[3] = param_2 + (int)param_1;
  }
  ExceptionList = local_c;
  return;
}

// FUN_00a15130 @ 0x00a15130 (SporeApp(V2).c:972700)
undefined4 * FUN_00a15130(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a14a10(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a15150 @ 0x00a15150 (SporeApp(V2).c:972712)
undefined4 FUN_00a15150(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_00a150e0(param_1,0xa0);
  puVar1 = param_1 + 0x28;
  iVar2 = 0x1e;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}

// FUN_00a151c0 @ 0x00a151c0 (SporeApp(V2).c:972731)
undefined ** FUN_00a151c0(void)
{
  return &PTR_s_Stereo_Delay_015521f8;
}

// FUN_00a151d0 @ 0x00a151d0 (SporeApp(V2).c:972739) [code_label, regvars]
void FUN_00a151d0(undefined4 *param_1)
{
  extern uint LAB_00a151a0();
  extern uint LAB_01218008();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01218008;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  _eh_vector_destructor_iterator_(param_1 + 9,0xc,6,(_func_void_void_ptr *)&LAB_00a151a0);
  *param_1 = &PTR_FUN_014bc0ec;
  ExceptionList = local_c;
  return;
}

// FUN_00a15870 @ 0x00a15870 (SporeApp(V2).c:973120)
undefined4 * FUN_00a15870(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a151d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a15890 @ 0x00a15890 (SporeApp(V2).c:973132)
undefined4 FUN_00a15890(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_00a15c80(param_1,0x70);
  puVar1 = param_1 + 0x1c;
  iVar2 = 0xd;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}

// FUN_00a158d0 @ 0x00a158d0 (SporeApp(V2).c:973151)
undefined ** FUN_00a158d0(void)
{
  return &PTR_s_RingModulator_015523f8;
}

// FUN_00a15c20 @ 0x00a15c20 (SporeApp(V2).c:973159) [code_label, regvars]
undefined4 * FUN_00a15c20(undefined4 *param_1)
{
  extern uint LAB_00a151a0();
  extern uint LAB_01218008();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01218008;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_014515f4;
  _eh_vector_constructor_iterator_
            (param_1 + 9,0xc,6,FUN_00b7d170,(_func_void_void_ptr *)&LAB_00a151a0);
  ExceptionList = local_c;
  return param_1;
}

// FUN_00a15c80 @ 0x00a15c80 (SporeApp(V2).c:973179) [code_label, regvars]
void FUN_00a15c80(undefined4 *param_1, int param_2)
{
  extern uint LAB_0120f991();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f991;
  local_c = ExceptionList;
  local_4 = 0;
  if (param_1 != (undefined4 *)0x0) {
    ExceptionList = &local_c;
    FUN_00a15c20(param_1);
  }
  if (param_2 != 0) {
    param_1[3] = param_2 + (int)param_1;
  }
  ExceptionList = local_c;
  return;
}

// FUN_00a15cd0 @ 0x00a15cd0 (SporeApp(V2).c:973202)
undefined4 FUN_00a15cd0(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_00a15c80(param_1,0x70);
  puVar1 = param_1 + 0x1c;
  iVar2 = 0xe;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0x1e] = 0x3f800000;
  param_1[0x38] = 0;
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}

// FUN_00a15d30 @ 0x00a15d30 (SporeApp(V2).c:973223)
undefined ** FUN_00a15d30(void)
{
  return &PTR_s_SignalTap_01552510;
}

// FUN_00a15d40 @ 0x00a15d40 (SporeApp(V2).c:973231) [ci_lift, frame, regvars, vcall_unknown_this]
undefined4 FUN_00a15d40_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  float *pfVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined4 extraout_EDX;
  uint uVar7;
  uint uVar8;
  int iVar9;
  float fVar10;
  ulonglong uVar11;
#define local_30 GHIDRA_FARR(int, [6], 0x30)
#define local_18 GHIDRA_FARR(int, [6], 0x18)
  
  iVar1 = param_1;
  if (*(char *)(param_1 + 0x24) != '\0') {
    *(float *)(*(int *)(param_1 + 8) + 0x28) =
         (3.4028235e+38 - *(float *)(param_1 + 0x18)) + *(float *)(*(int *)(param_1 + 8) + 0x28);
    *(undefined4 *)(param_1 + 0x18) = 0x7f7fffff;
    if (*(int *)(param_1 + 0x28) != *(int *)(param_1 + 0x2c)) {
      uVar5 = (uint)*(byte *)(param_1 + 0x20);
      iVar9 = *(int *)(param_2 + 0x30010);
      iVar2 = 0;
      if (uVar5 != 0) {
        do {
          local_18[iVar2] =
               *(int *)(*(int *)(param_2 + 0x3000c) + 4) +
               (uint)*(ushort *)(*(int *)(param_2 + 0x3000c) + 0xe) * iVar2 * 4;
          iVar2 = iVar2 + 1;
        } while (iVar2 < (int)uVar5);
      }
      local_30[0] = *(int *)(iVar9 + 4);
      local_30[1] = *(int *)(iVar9 + 4) + (uint)*(ushort *)(iVar9 + 0xe) * 4;
      FUN_0112d590(local_30,local_18,1.0,2,uVar5,0x100);
      uVar11 = ftol2(*(undefined4 *)(param_1 + 0x1d8),extraout_EDX);
      uVar5 = *(int *)(param_2 + 0x30020) / (int)uVar11;
      param_1 = 0;
      while ((uVar5 != 0 && (*(int *)(iVar1 + 0x28) != *(int *)(iVar1 + 0x2c)))) {
        uVar7 = (uint)(*(int *)(iVar1 + 0x1d0) - *(int *)(iVar1 + 0x1d4)) >> 2;
        if (uVar5 < uVar7) {
          uVar7 = uVar5;
        }
        puVar3 = (undefined2 *)(**(int **)(iVar1 + 0x28) + *(int *)(iVar1 + 0x1d4));
        iVar9 = 0;
        do {
          pfVar4 = (float *)(local_30[iVar9] + param_1 * 4);
          puVar6 = puVar3;
          for (uVar8 = uVar7; uVar8 != 0; uVar8 = uVar8 - 1) {
            fVar10 = *pfVar4;
            pfVar4 = pfVar4 + (int)uVar11;
            if (fVar10 <= 1.0) {
              if (fVar10 < -1.0) {
                fVar10 = -1.0;
              }
            }
            else {
              fVar10 = 1.0;
            }
            *puVar6 = (short)(int)(fVar10 * 32767.0);
            puVar6 = puVar6 + 2;
          }
          iVar9 = iVar9 + 1;
          puVar3 = puVar3 + 1;
        } while (iVar9 < 2);
        param_1 = param_1 + uVar7;
        *(int *)(iVar1 + 0x1d4) = *(int *)(iVar1 + 0x1d4) + uVar7 * 4;
        uVar5 = uVar5 - uVar7;
        if (*(int *)(iVar1 + 0x1d4) == *(int *)(iVar1 + 0x1d0)) {
          if (*(code **)(iVar1 + 0x1dc) != (code *)0x0) {
            (**(code **)(iVar1 + 0x1dc))
                      (**(undefined4 **)(iVar1 + 0x28),*(undefined4 *)(iVar1 + 0x1e0));
          }
          **(undefined4 **)(iVar1 + 0x28) = *(undefined4 *)(*(int *)(iVar1 + 0x2c) + -4);
          *(int *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x2c) + -4;
          *(undefined4 *)(iVar1 + 0x1d4) = 0;
        }
      }
    }
  }
  return 1;
}
#undef local_30
#undef local_18

// FUN_00a15f70 @ 0x00a15f70 (SporeApp(V2).c:973319)
undefined4 * FUN_00a15f70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x28);
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x38))) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_FUN_014bc0ec;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a16029 @ 0x00a16029 (SporeApp(V2).c:973337) [ci_lift, regvars, vcall_unknown_this]
void FUN_00a16029_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 *param_3)
{
  code *pcVar1;
  void *_Dst;
  undefined4 uVar2;
  int in_EAX;
  int iVar3;
  code *unaff_EBX;
  undefined4 *puVar4;
  code *pcVar5;
  void *_Src;
  bool in_ZF;
  
  if (in_ZF) {
    *(undefined4 *)((int)this + 0x1dc) = param_3[1];
    *(undefined4 *)((int)this + 0x1e0) = param_3[2];
    *(undefined4 *)((int)this + 0x1d0) = *param_3;
    uVar2 = param_3[3];
    *(code **)((int)this + 0x1d4) = unaff_EBX;
    *(undefined4 *)((int)this + 0x1d8) = uVar2;
    *(undefined1 *)((int)this + 0x24) = 1;
    *(float *)(*(int *)((int)this + 8) + 0x28) =
         (3.4028235e+38 - *(float *)((int)this + 0x18)) + *(float *)(*(int *)((int)this + 8) + 0x28)
    ;
    *(undefined4 *)((int)this + 0x18) = 0x7f7fffff;
    return;
  }
  if (in_EAX != 1) {
    if (in_EAX == 2) {
      pcVar5 = (code *)param_3[1];
      puVar4 = (undefined4 *)*param_3;
      if (pcVar5 != unaff_EBX) {
        do {
          pcVar1 = *(code **)((int)this + 0x2c);
          pcVar5 = ((undefined *)pcVar5) + -1;
          if (pcVar1 < *(code **)((int)this + 0x30)) {
            *(code **)((int)this + 0x2c) = ((undefined *)pcVar1) + 4;
            if (pcVar1 != unaff_EBX) {
              *(undefined4 *)pcVar1 = *puVar4;
            }
          }
          else {
            FUN_00899480((void *)((int)this + 0x28),(undefined4 *)pcVar1,puVar4);
          }
          puVar4 = puVar4 + 1;
        } while (pcVar5 != unaff_EBX);
      }
    }
    return;
  }
  *(char *)((int)this + 0x24) = (char)unaff_EBX;
  *(float *)(*(int *)((int)this + 8) + 0x28) =
       -*(float *)((int)this + 0x18) + *(float *)(*(int *)((int)this + 8) + 0x28);
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar3 = EA_Audio_GetSystemAT();
  _Src = *(void **)((int)this + 0x2c);
  if (iVar3 != 0) {
    iVar3 = *(int *)((int)this + 0x28);
    pcVar5 = (code *)0x0;
    pcVar1 = unaff_EBX;
    while (pcVar1 < (code *)((int)_Src - iVar3 >> 2)) {
      if (*(code **)((int)this + 0x1dc) != unaff_EBX) {
        (**(code **)((int)this + 0x1dc))
                  (*(undefined4 *)(*(int *)((int)this + 0x28) + (int)pcVar5 * 4),
                   *(undefined4 *)((int)this + 0x1e0));
      }
      pcVar5 = ((undefined *)pcVar5) + 1;
      pcVar1 = pcVar5;
    }
    _Src = *(void **)((int)this + 0x2c);
  }
  _Dst = *(void **)((int)this + 0x28);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00a161b0 @ 0x00a161b0 (SporeApp(V2).c:973417)
undefined ** FUN_00a161b0(void)
{
  return &PTR_s_VuMeter1_015527e0;
}

// FUN_00a16340 @ 0x00a16340 (SporeApp(V2).c:973461)
void FUN_00a16340(int param_1)
{
  undefined4 uVar1;
  char cVar2;
  
  cVar2 = *(char *)(param_1 + 0x21);
  if (cVar2 == '\x01') {
    *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0x140);
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x128);
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0xf8);
    return;
  }
  *(undefined4 *)(param_1 + 0xa8) = *(undefined4 *)(param_1 + 0x140);
  uVar1 = *(undefined4 *)(param_1 + 0x144);
  if (cVar2 == '\x02') {
    *(undefined4 *)(param_1 + 0xb8) = uVar1;
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x128);
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 300);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0xf8);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0xfc);
    return;
  }
  if (cVar2 == '\x04') {
    *(undefined4 *)(param_1 + 0xb8) = uVar1;
    *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x148);
    *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0x14c);
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x128);
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 300);
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x130);
    *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x134);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0xf8);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0xfc);
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x100);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x104);
    return;
  }
  *(undefined4 *)(param_1 + 0xb0) = uVar1;
  *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x148);
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x14c);
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0x150);
  *(undefined4 *)(param_1 + 0xd0) = *(undefined4 *)(param_1 + 0x154);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x128);
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_1 + 300);
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x130);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_1 + 0x134);
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0xf8);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0xfc);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x100);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x104);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x108);
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x10c);
  return;
}

// FUN_00a164d0 @ 0x00a164d0 (SporeApp(V2).c:973520) [code_label, regvars]
undefined4 * FUN_00a164d0(undefined4 *param_1)
{
  extern uint LAB_01218008();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01218008;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  *param_1 = &PTR_LAB_01452100;
  FUN_0112dbb0(param_1 + 9);
  ExceptionList = local_c;
  return param_1;
}

// FUN_00a16550 @ 0x00a16550
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar15 = maxps(auVar14,auVar15); */
void FUN_00a16550_ghidra(void *this, int param_1, int param_2)
{
  ghidra_unimplemented("FUN_00a16550_ghidra");
}
#if 0
  float *pfVar1;
  float *pfVar2;
  byte bVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 in_XMM2 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  int local_14;
  float *local_c;
  int local_8;
  
  bVar3 = *(byte *)((int)this + 0x21);
  local_14 = 0;
  if (bVar3 == 0) {
    *(undefined4 *)((int)this + 0x40) = 0;
    return;
  }
  pfVar7 = (float *)((int)this + 0xe0);
  do {
    iVar9 = *(int *)((int)this + 0x40);
    pfVar4 = (float *)(*(int *)(param_1 + 4) + (uint)*(ushort *)(param_1 + 0xe) * local_14 * 4);
    pfVar1 = pfVar4 + param_2;
    local_8 = iVar9;
    local_c = pfVar4;
    while (pfVar4 < pfVar1) {
      uVar8 = (int)pfVar1 - (int)pfVar4 >> 2;
      uVar5 = *(int *)((int)this + 0x3c) - iVar9;
      if ((int)uVar8 < (int)uVar5) {
        uVar5 = uVar8;
      }
      uVar5 = uVar5 & 0xfffffffc;
      if (uVar5 == 0) {
        fVar10 = *pfVar4;
        if (fVar10 <= 0.0) {
          fVar10 = fVar10 * -1.0;
        }
        if (pfVar7[0xc] <= fVar10 && fVar10 != pfVar7[0xc]) {
          pfVar7[0xc] = fVar10;
        }
        if (pfVar7[0x18] <= fVar10 && fVar10 != pfVar7[0x18]) {
          pfVar7[0x18] = fVar10;
        }
        fVar10 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        iVar9 = iVar9 + 1;
        *pfVar7 = fVar10 * fVar10 + *pfVar7;
        local_c = pfVar4;
        local_8 = iVar9;
      }
      else if (((uint)pfVar4 & 0xf) == 0) {
        pfVar2 = pfVar4 + uVar5;
        pfVar4 = local_c;
        do {
          auVar14._0_4_ = *pfVar4 * *pfVar4;
          auVar14._4_4_ = pfVar4[1] * pfVar4[1];
          auVar14._8_4_ = pfVar4[2] * pfVar4[2];
          auVar14._12_4_ = pfVar4[3] * pfVar4[3];
          auVar16._8_8_ = in_XMM2._8_8_;
          auVar16._0_8_ = auVar14._8_8_;
          auVar15._4_4_ = 0;
          auVar15._0_4_ = auVar14._4_4_;
          auVar15._8_4_ = auVar14._12_4_;
          auVar15._12_4_ = 0;
          auVar15 = maxps(auVar14,auVar15);
          auVar17._4_4_ = 0;
          auVar17._0_4_ = auVar14._12_4_;
          auVar17._8_4_ = in_XMM2._12_4_;
          auVar17._12_4_ = 0;
          auVar17 = maxps(auVar16,auVar17);
          auVar17 = maxps(auVar15,auVar17);
          auVar17 = sqrtps(auVar17,auVar17);
          auVar15 = maxps(ZEXT416((uint)pfVar7[0xc]),auVar17);
          in_XMM2 = maxps(ZEXT416((uint)pfVar7[0x18]),auVar17);
          pfVar7[0xc] = auVar15._0_4_;
          pfVar7[0x18] = in_XMM2._0_4_;
          *pfVar7 = auVar14._0_4_ + auVar14._4_4_ + auVar14._8_4_ + auVar14._12_4_ + *pfVar7;
          local_8 = local_8 + 4;
          pfVar4 = pfVar4 + 4;
          iVar9 = local_8;
          local_c = pfVar4;
        } while (pfVar4 != pfVar2);
      }
      else if (0 < (int)uVar5) {
        iVar6 = (uVar5 - 1 >> 2) + 1;
        do {
          fVar10 = *pfVar4;
          if (fVar10 <= 0.0) {
            fVar10 = fVar10 * -1.0;
          }
          fVar11 = pfVar4[1];
          if (fVar11 <= 0.0) {
            fVar11 = fVar11 * -1.0;
          }
          fVar12 = pfVar4[2];
          if (fVar12 <= 0.0) {
            fVar12 = fVar12 * -1.0;
          }
          fVar13 = pfVar4[3];
          if (fVar13 <= 0.0) {
            fVar13 = fVar13 * -1.0;
          }
          if (pfVar7[0xc] <= fVar10 && fVar10 != pfVar7[0xc]) {
            pfVar7[0xc] = fVar10;
          }
          if (pfVar7[0xc] <= fVar11 && fVar11 != pfVar7[0xc]) {
            pfVar7[0xc] = fVar11;
          }
          if (pfVar7[0xc] <= fVar12 && fVar12 != pfVar7[0xc]) {
            pfVar7[0xc] = fVar12;
          }
          if (pfVar7[0xc] <= fVar13 && fVar13 != pfVar7[0xc]) {
            pfVar7[0xc] = fVar13;
          }
          fVar10 = pfVar7[0xc];
          if (pfVar7[0x18] <= fVar10 && fVar10 != pfVar7[0x18]) {
            pfVar7[0x18] = fVar10;
          }
          fVar10 = *pfVar4 * *pfVar4 + *pfVar7;
          *pfVar7 = fVar10;
          fVar10 = pfVar4[1] * pfVar4[1] + fVar10;
          *pfVar7 = fVar10;
          fVar10 = pfVar4[2] * pfVar4[2] + fVar10;
          *pfVar7 = fVar10;
          pfVar2 = pfVar4 + 3;
          iVar9 = iVar9 + 4;
          pfVar4 = pfVar4 + 4;
          iVar6 = iVar6 + -1;
          fVar10 = *pfVar2 * *pfVar2 + fVar10;
          in_XMM2 = ZEXT416((uint)fVar10);
          *pfVar7 = fVar10;
          local_c = pfVar4;
          local_8 = iVar9;
        } while (iVar6 != 0);
      }
      if (*(int *)((int)this + 0x3c) <= iVar9) {
        iVar9 = 0;
        pfVar7[0x12] = pfVar7[0xc];
        local_8 = 0;
        iVar6 = *(int *)((int)this + 0x3c);
        pfVar7[0xc] = 0.0;
        fVar10 = *pfVar7;
        *pfVar7 = 0.0;
        pfVar7[6] = SQRT(fVar10 / (float)iVar6);
      }
    }
    local_14 = local_14 + 1;
    pfVar7 = pfVar7 + 1;
  } while (local_14 < (int)(uint)bVar3);
  *(int *)((int)this + 0x40) = iVar9;
  return;
#endif

// FUN_00a16820 @ 0x00a16820 (SporeApp(V2).c:973707)
undefined4 FUN_00a16820(void *param_1, int param_2)
{
  if (*(float *)((int)param_1 + 0xd8) != 0.0) {
    FUN_00a16550(param_1,*(int *)(param_2 + 0x3000c),0x100);
    FUN_00a16340((int)param_1);
    *(undefined1 *)((int)param_1 + 0x158) = 1;
    return 1;
  }
  return 1;
}

// FUN_00a16870 @ 0x00a16870 (SporeApp(V2).c:973721) [code_label, regvars]
void FUN_00a16870(undefined4 *param_1, int param_2)
{
  extern uint LAB_0120f991();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f991;
  local_c = ExceptionList;
  local_4 = 0;
  if (param_1 != (undefined4 *)0x0) {
    ExceptionList = &local_c;
    FUN_00a164d0(param_1);
  }
  if (param_2 != 0) {
    param_1[3] = param_2 + (int)param_1;
  }
  ExceptionList = local_c;
  return;
}

// SysGui_ScalarDeletingDtor @ 0x00a168c0 (SporeApp(V2).c:973744) [code_label, regvars]
undefined4 * SysGui_ScalarDeletingDtor(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  extern uint LAB_01218008();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01218008;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  sys_gui();
  *(undefined ***)this = &PTR_FUN_014bc0ec;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  ExceptionList = local_c;
  return this;
}

// FUN_00a16a20 @ 0x00a16a20 (SporeApp(V2).c:973811)
void FUN_00a16a20(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00a16ad0 @ 0x00a16ad0 (SporeApp(V2).c:973852) [global_type_by_use]
undefined4 * FUN_00a16ad0(uint param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  if (param_1 != 0x6c) {
    puVar1 = (undefined4 *)SP_cRegistry_GetCacheType(param_1);
    return puVar1;
  }
  do {
    puVar1 = DAT_0166d900;
    if (DAT_0166d900 != (undefined4 *)0x0) {
      DAT_0166d900 = (undefined4 *)*DAT_0166d900;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_0166d8f0,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00a16b10 @ 0x00a16b10 (SporeApp(V2).c:973875)
#undef DAT_0166d900
#define DAT_0166d900 (*(undefined * *)GIMG(0x166d900))
void FUN_00a16b10(undefined4 *param_1, int param_2)
{
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 == 0x6c) {
      *param_1 = DAT_0166d900;
      DAT_0166d900 = param_1;
      return;
    }
    FUN_00f47380((int)param_1);
  }
  return;
}
#undef DAT_0166d900
#define DAT_0166d900 (*(undefined4 * *)GIMG(0x166d900))

// PAgg_OnConfigurePrimitive @ 0x00a16b40 (SporeApp(V2).c:973891) [vcall_this]
void PAgg_OnConfigurePrimitive(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)((int)this + 0x14);
  for (puVar2 = *(undefined4 **)((int)this + 0x10); puVar2 != puVar1; puVar2 = puVar2 + 1) {
    (**(code **)(*(int *)*puVar2 + 0x24))((void *)(*puVar2), param_1);
  }
  if (*(int *)((int)this + 0x58) == param_1) {
    *(undefined1 *)((int)this + 0x50) = 0;
  }
  return;
}

// FUN_00a16b80 @ 0x00a16b80 (SporeApp(V2).c:973909) [vcall_this]
uint FUN_00a16b80(void *this, int *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = *(int **)((int)this + 0xc);
  while( true ) {
    if (piVar1 == *(int **)((int)this + 0x10)) {
      return (uint)piVar1 & 0xffffff00;
    }
    if ((int *)*piVar1 == param_1) break;
    piVar1 = piVar1 + 1;
  }
  *piVar1 = (*(int **)((int)this + 0x10))[-1];
  *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + -4;
  uVar2 = (**(code **)(*param_1 + 4))((void *)(param_1));
  *(undefined1 *)((int)this + 0x4c) = 1;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00a16bc0 @ 0x00a16bc0 (SporeApp(V2).c:973932) [ci_lift, regvars]
undefined4 FUN_00a16bc0_ghidra(int param_1)
{
  int extraout_EAX;
  int iVar1;
  float10 fVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != *(int *)(param_1 + 0x14)) {
    fVar2 = FUN_00a367a0(param_1);
    *(float *)(param_1 + 0x60) = (float)fVar2;
    iVar1 = extraout_EAX;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

// FUN_00a16ca0 @ 0x00a16ca0 (SporeApp(V2).c:973950)
#undef DAT_0166d900
#define DAT_0166d900 (*(undefined * *)GIMG(0x166d900))
undefined4 * FUN_00a16ca0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_01452188;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0145216c;
  *(undefined ***)((int)this + 8) = &PTR_LAB_01452168;
  iVar1 = *(int *)((int)this + 0x10);
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x20))) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ef094;
  *(undefined ***)((int)this + 4) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_0166d900;
    DAT_0166d900 = this;
  }
  return this;
}
#undef DAT_0166d900
#define DAT_0166d900 (*(undefined4 * *)GIMG(0x166d900))

// FUN_00a16ed0 @ 0x00a16ed0 (SporeApp(V2).c:974033)
void FUN_00a16ed0(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 0x20) = param_2;
  return;
}

// FUN_00a16f40 @ 0x00a16f40 (SporeApp(V2).c:974042) [vcall_this]
int * FUN_00a16f40(int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    *param_1 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return param_1;
}

// FUN_00a16f60 @ 0x00a16f60 (SporeApp(V2).c:974057) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_00a16f60_ghidra(int *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  
  piVar2 = (int *)GetServer();
  if (piVar2 != (int *)0x0) {
    if (param_1 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = param_1 + 1;
    }
    (**(code **)(*piVar2 + 0x20))((void *)(piVar2), piVar3,0x2b0c259);
  }
  piVar3 = (int *)EA_Audio_GetSystemAT();
  piVar2 = (int *)param_1[6];
  if (piVar2 != (int *)0x0) {
    param_1[6] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  iVar1 = *piVar3;
  uVar4 = (**(code **)(*param_1 + 0x18))((void *)(param_1), param_1 + 6,0x21407ee);
  (**(code **)(iVar1 + 0x14))(uVar4);
  uVar4 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// PB_SetValue @ 0x00a16fd0 (SporeApp(V2).c:974090) [ci_lift, unknown_ret]
undefined4 FUN_00a16fd0_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  if (param_1 != *(float *)((int)this + 8)) {
    *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + -1;
    *(undefined1 *)((int)this + 0xc) = 1;
    *(float *)((int)this + 8) = param_1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// CAudioDispatch_Dispatch @ 0x00a17030 (SporeApp(V2).c:974103) [vcall_this]
void CAudioDispatch_Dispatch(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (param_1 != '\0') {
    (**(code **)(*piVar1 + 0x19c))((void *)(piVar1));
    return;
  }
  (**(code **)(*piVar1 + 0x1a0))((void *)(piVar1), this);
  return;
}

// FUN_00a17060 @ 0x00a17060 (SporeApp(V2).c:974119)
undefined4 FUN_00a17060(int param_1)
{
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return *(undefined4 *)(param_1 + 0x14);
}

// FUN_00a17090 @ 0x00a17090 (SporeApp(V2).c:974128)
undefined4 * FUN_00a17090(uint param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  if (param_1 != 0x1c) {
    puVar1 = (undefined4 *)SP_cRegistry_GetCacheType(param_1);
    return puVar1;
  }
  do {
    puVar1 = DAT_0166d948;
    if (DAT_0166d948 != (undefined4 *)0x0) {
      DAT_0166d948 = (undefined4 *)*DAT_0166d948;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_0166d938,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00a170d0 @ 0x00a170d0 (SporeApp(V2).c:974151)
void FUN_00a170d0(undefined4 *param_1, int param_2)
{
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 == 0x1c) {
      *param_1 = DAT_0166d948;
      DAT_0166d948 = param_1;
      return;
    }
    FUN_00f47380((int)param_1);
  }
  return;
}

// PB_ctor @ 0x00a17100 (SporeApp(V2).c:974167) [ci_lift, unknown_ret]
undefined4 FUN_00a17100_ghidra(void *this, undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = DAT_01552c10;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)this = &PTR_FUN_01452260;
  *(undefined4 *)((int)this + 8) = uVar1;
  *(undefined1 *)((int)this + 0xc) = 1;
  *(undefined4 *)((int)this + 0x18) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a171c0 @ 0x00a171c0 (SporeApp(V2).c:974185)
void FUN_00a171c0(void *this, int param_1, uint param_2)
{
  EA_Audio_ResponseCurve_SetResponseCurveData_3bd070((void *)((int)this + 0xc),param_1,param_2);
  return;
}

// FUN_00a171e0 @ 0x00a171e0 (SporeApp(V2).c:974194) [global_type_by_use]
undefined4 * FUN_00a171e0(uint param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  if (param_1 != 0x38c) {
    puVar1 = (undefined4 *)SP_cRegistry_GetCacheType(param_1);
    return puVar1;
  }
  do {
    puVar1 = DAT_0166d97c;
    if (DAT_0166d97c != (undefined4 *)0x0) {
      DAT_0166d97c = (undefined4 *)*DAT_0166d97c;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_0166d96c,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00a17220 @ 0x00a17220 (SporeApp(V2).c:974217)
#undef DAT_0166d97c
#define DAT_0166d97c (*(undefined * *)GIMG(0x166d97c))
void FUN_00a17220(undefined4 *param_1, int param_2)
{
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 == 0x38c) {
      *param_1 = DAT_0166d97c;
      DAT_0166d97c = param_1;
      return;
    }
    FUN_00f47380((int)param_1);
  }
  return;
}
#undef DAT_0166d97c
#define DAT_0166d97c (*(undefined4 * *)GIMG(0x166d97c))

// PResp_RecomputeValue @ 0x00a17250 (SporeApp(V2).c:974233) [ci_lift, regvars, vcall_this]
undefined4 FUN_00a17250_ghidra(int param_1)
{
  undefined4 in_EAX;
  undefined4 extraout_EAX;
  float10 fVar1;
  
  if (*(int **)(param_1 + 0x370) != (int *)0x0) {
    fVar1 = (float10)(**(code **)(**(int **)(param_1 + 0x370) + 0x1c))((void *)(*(int *)(param_1 + 0x370)));
    fVar1 = FUN_00a1a110((int *)(param_1 + 0xc),(float)fVar1);
    *(float *)(param_1 + 0x37c) = (float)fVar1;
    in_EAX = extraout_EAX;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// PResp_Reconfigure @ 0x00a17280 (SporeApp(V2).c:974251) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_00a17280_ghidra(int *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (**(code **)(*param_1 + 0x2c))((void *)(param_1), 0);
  piVar1 = (int *)param_1[0xdc];
  if (piVar1 != (int *)0x0) {
    iVar3 = (**(code **)(*param_1 + 0x30))((void *)(param_1));
    iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1));
    if (iVar2 == iVar3) {
      iVar2 = (**(code **)(*(int *)param_1[0xdc] + 0x14))();
    }
    piVar1 = (int *)param_1[0xdc];
    if (piVar1 != (int *)0x0) {
      param_1[0xdc] = 0;
      iVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

// FUN_00a17360 @ 0x00a17360 (SporeApp(V2).c:974277) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_00a17360_ghidra(undefined4 *param_1)
{
  extern uint LAB_0121803e();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121803e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_014522ec;
  param_1[1] = &PTR_LAB_014522e8;
  local_4 = 2;
  if ((int *)param_1[0xdc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xdc] + 4))();
  }
  iVar1 = param_1[3];
  if ((iVar1 != 0) && (iVar1 != param_1[7])) {
    FUN_00f47380(iVar1);
  }
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a173f0 @ 0x00a173f0 (SporeApp(V2).c:974306) [code_label, partial_var, regvars, reloc_const]
undefined4 * FUN_00a173f0(void *this, undefined4 param_1)
{
  extern uint LAB_0121972c();
  undefined4 uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0121972c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  local_4 = 1;
  uStack_3 = 0;
  *(undefined ***)this = &PTR_FUN_014522ec;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014522e8;
  sym_0ResponseCurve((int *)((int)this + 0xc));
  *(undefined4 *)((int)this + 0x370) = 0;
  uVar1 = DAT_01552c48;
  local_4 = CONCAT31(uStack_3,3);
  *(undefined1 *)((int)this + 0x374) = 1;
  *(undefined4 *)((int)this + 0x378) = 0;
  *(undefined4 *)((int)this + 0x37c) = uVar1;
  *(undefined1 *)((int)this + 900) = 0;
  *(undefined4 *)((int)this + 0x388) = param_1;
  EA_Audio_ResponseCurve_SetResponseCurveData_3bd070((int *)((int)this + 0xc),((int)GIMG(0x1452320)),2);
  ExceptionList = local_c;
  return this;
}

// EA_Audio_FactoryConfiguration_GetFactoryType @ 0x00a174a0 (SporeApp(V2).c:974340)
#undef DAT_0166d97c
#define DAT_0166d97c (*(undefined * *)GIMG(0x166d97c))
undefined4 * EA_Audio_FactoryConfiguration_GetFactoryType(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a17360(this);
  if (((param_1 & 1) != 0) && (this != (void *)0x0)) {
    *(void **)this = DAT_0166d97c;
    DAT_0166d97c = this;
  }
  return this;
}
#undef DAT_0166d97c
#define DAT_0166d97c (*(undefined4 * *)GIMG(0x166d97c))

// FUN_00a177f0 @ 0x00a177f0 (SporeApp(V2).c:974353)
void FUN_00a177f0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
  }
  return;
}

// FUN_00a17820 @ 0x00a17820 (SporeApp(V2).c:974366) [vcall_this]
void FUN_00a17820(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  
  if (*(int *)((int)this + 0x3c) != 0) {
    piVar1 = *(int **)((int)this + 0x1c);
    iVar2 = *(int *)((int)this + 0x18);
    *piVar1 = iVar2;
    *(int **)(iVar2 + 4) = piVar1;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 0x1c) = 0;
  }
  piVar1 = *(int **)((int)this + 0x3c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x3c) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  iVar2 = *(int *)((int)this + 0x3c);
  if (iVar2 != 0) {
    *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(iVar2 + 0x44);
    piVar1 = (int *)((int)this + 0x18);
    *piVar1 = iVar2 + 0x40;
    *(int **)(iVar2 + 0x44) = piVar1;
    **(int **)((int)this + 0x1c) = (int)piVar1;
  }
  return;
}

// FUN_00a17890 @ 0x00a17890 (SporeApp(V2).c:974403) [ci_lift, unknown_ret]
undefined4 FUN_00a17890_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x14,"EASTL",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a17910 @ 0x00a17910 (SporeApp(V2).c:974429) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_00a17910_ghidra(undefined4 *param_1)
{
  extern uint LAB_01218084();
  int *piVar1;
  int iVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_01218084;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_014523d8;
  param_1[5] = &PTR_LAB_01452388;
  local_4 = 4;
  if (param_1[0xf] != 0) {
    piVar1 = (int *)param_1[7];
    iVar2 = param_1[6];
    *piVar1 = iVar2;
    *(int **)(iVar2 + 4) = piVar1;
    param_1[6] = 0;
    param_1[7] = 0;
  }
  iVar2 = param_1[0x1c];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((*(byte *)(param_1 + 0x1b) & 4) != 0) {
    FUN_0093db80(param_1 + 0x17,'\0');
  }
  GHIDRA_PART(uchar, local_4, 0) = 3;
  if ((*(byte *)(param_1 + 0x16) & 4) != 0) {
    FUN_0093db80(param_1 + 0x12,'\0');
  }
  FUN_00620230(param_1 + 0x10);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  VariantVec_dtor_VariantVec(param_1 + 9);
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// ReadString8FromStream @ 0x00a17a00 (SporeApp(V2).c:974477) [ci_lift, regvars, vcall_this]
bool FUN_00a17a00_ghidra(int *param_1, undefined4 *param_2)
{
  undefined4 *this;
  int iVar1;
  int unaff_retaddr;
  
  this = param_2;
  if ((undefined1 *)*param_2 != (undefined1 *)param_2[1]) {
    *(undefined1 *)*param_2 = 0;
    param_2[1] = *param_2;
  }
  FUN_0093a780(param_1,(uint *)&param_2,1,0);
  if (param_2 != (undefined4 *)0x0) {
    FUN_0047bf30(this,(int)param_2,0);
    iVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1), *this,param_2);
    return unaff_retaddr == iVar1;
  }
  return true;
}

// FUN_00a17a70 @ 0x00a17a70 (SporeApp(V2).c:974500) [code_label]
undefined4 * FUN_00a17a70(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00a17ac5();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00a17ac5;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00a17ac5: ;
  FUN_00a17890(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00a17be0 @ 0x00a17be0 (SporeApp(V2).c:974579) [ci_lift, unknown_ret]
undefined4 FUN_00a17be0_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = &PTR_purecall_01449238;
  *param_1 = &PTR_FUN_014523d8;
  param_1[5] = &PTR_LAB_01452388;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xf] = 0;
  puVar1 = param_1 + 0x10;
  param_1[0x11] = puVar1;
  *puVar1 = puVar1;
  *(undefined2 *)(param_1 + 0x16) = 0;
  *(undefined2 *)((int)param_1 + 0x5a) = 0;
  *(undefined2 *)(param_1 + 0x1b) = 0;
  *(undefined2 *)((int)param_1 + 0x6e) = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a17c50 @ 0x00a17c50 (SporeApp(V2).c:974616)
undefined4 * FUN_00a17c50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a17910(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a18440 @ 0x00a18440 (SporeApp(V2).c:974975)
undefined4 * FUN_00a18440(void *this, undefined4 *param_1, uint *param_2)
{
  FUN_00a17a70(this,param_1,param_2);
  return param_1;
}

// SetDifferenceKeys @ 0x00a18470 (SporeApp(V2).c:974984) [ci_lift, unknown_ret]
undefined4 FUN_00a18470_ghidra(uint *param_1, uint *param_2, uint *param_3, uint *param_4, uint *param_5)
{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  while ((param_1 != param_2 && (param_3 != param_4))) {
    uVar1 = *param_1;
    uVar2 = *param_3;
    bVar3 = uVar1 < uVar2;
    if ((uVar1 == uVar2) && (bVar3 = param_1[2] < param_3[2], param_1[2] == param_3[2])) {
      bVar3 = param_1[1] < param_3[1];
    }
    if (bVar3) {
      *param_5 = uVar1;
      param_5[1] = param_1[1];
      param_5[2] = param_1[2];
      param_1 = param_1 + 3;
      param_5 = param_5 + 3;
    }
    else {
      bVar3 = uVar2 < uVar1;
      if ((uVar2 == uVar1) && (bVar3 = param_3[2] < param_1[2], param_3[2] == param_1[2])) {
        bVar3 = param_3[1] < param_1[1];
      }
      if (!bVar3) {
        param_1 = param_1 + 3;
      }
      param_3 = param_3 + 3;
    }
  }
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    *param_5 = *param_1;
    param_5[1] = param_1[1];
    param_5[2] = param_1[2];
    param_5 = param_5 + 3;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SetUnionKeys @ 0x00a18520 (SporeApp(V2).c:975027) [ci_lift, unknown_ret]
undefined4 FUN_00a18520_ghidra(uint *param_1, uint *param_2, uint *param_3, uint *param_4, uint *param_5)
{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  while ((param_1 != param_2 && (param_3 != param_4))) {
    uVar2 = *param_1;
    uVar1 = *param_3;
    bVar3 = uVar2 < uVar1;
    if ((uVar2 == uVar1) && (bVar3 = param_1[2] < param_3[2], param_1[2] == param_3[2])) {
      bVar3 = param_1[1] < param_3[1];
    }
    if (bVar3) {
      *param_5 = uVar2;
      param_5[1] = param_1[1];
      uVar2 = param_1[2];
      param_1 = param_1 + 3;
    }
    else {
      bVar3 = uVar1 < uVar2;
      if ((uVar1 == uVar2) && (bVar3 = param_3[2] < param_1[2], param_3[2] == param_1[2])) {
        bVar3 = param_3[1] < param_1[1];
      }
      if (bVar3) {
        *param_5 = uVar1;
        param_5[1] = param_3[1];
        uVar2 = param_3[2];
      }
      else {
        *param_5 = uVar2;
        param_5[1] = param_1[1];
        uVar2 = param_1[2];
        param_1 = param_1 + 3;
      }
      param_3 = param_3 + 3;
    }
    param_5[2] = uVar2;
    param_5 = param_5 + 3;
  }
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    *param_5 = *param_1;
    param_5[1] = param_1[1];
    param_5[2] = param_1[2];
    param_5 = param_5 + 3;
  }
  for (; param_3 != param_4; param_3 = param_3 + 3) {
    *param_5 = *param_3;
    param_5[1] = param_3[1];
    param_5[2] = param_3[2];
    param_5 = param_5 + 3;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a18d20 @ 0x00a18d20 (SporeApp(V2).c:975347) [ci_lift, regvars, vcall_this]
bool FUN_00a18d20_ghidra(int *param_1, undefined4 *param_2)
{
  undefined4 *this;
  int iVar1;
  int unaff_retaddr;
  
  this = param_2;
  if ((undefined2 *)*param_2 != (undefined2 *)param_2[1]) {
    *(undefined2 *)*param_2 = 0;
    param_2[1] = *param_2;
  }
  FUN_0093a780(param_1,(uint *)&param_2,1,0);
  if (param_2 != (undefined4 *)0x0) {
    FUN_0042d2e0(this,(int)param_2,0);
    iVar1 = (**(code **)(*param_1 + 0x30))((void *)(param_1), *this,(int)param_2 * 2);
    return unaff_retaddr * 2 == iVar1;
  }
  return true;
}

// FUN_00a19e00 @ 0x00a19e00 (SporeApp(V2).c:975818) [code_label, frame, regvars]
void FUN_00a19e00(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01218193();
  int iVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puStack_8 = &LAB_01218193;
  local_c = ExceptionList;
  iVar1 = param_1[0x17];
  local_4 = 1;
  ExceptionList = &local_c;
  if ((1 < param_1[0x19] - iVar1) && (ExceptionList = &local_c, iVar1 != 0)) {
    ExceptionList = &local_c;
    FUN_00f47380(iVar1);
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x13]);
  local_4 = local_4 & 0xffffff00;
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 4));
  *param_1 = &PTR_FUN_013effb8;
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a19e70 @ 0x00a19e70 (SporeApp(V2).c:975845)
undefined4 * FUN_00a19e70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a19e00(this);
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_00a1a1a0 @ 0x00a1a1a0 (SporeApp(V2).c:981118)
uint FUN_00a1a1a0(void *this, undefined4 *param_1)
{
  uint uVar1;
  
  uVar1 = *(uint *)((int)this + 4);
  if (*(uint *)this == uVar1) {
    return uVar1 & 0xffffff00;
  }
  *param_1 = *(undefined4 *)(uVar1 - 0x14);
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// FUN_00a1a1c0 @ 0x00a1a1c0 (SporeApp(V2).c:981133)
uint FUN_00a1a1c0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)this;
  if (puVar1 == *(undefined4 **)((int)this + 4)) {
    return (uint)puVar1 & 0xffffff00;
  }
  *param_1 = *puVar1;
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// FUN_00a1a1e0 @ 0x00a1a1e0 (SporeApp(V2).c:981148)
void FUN_00a1a1e0(void *this, undefined4 *param_1, undefined4 *param_2)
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
      goto LAB_00a1a280;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"EASTL",0);
LAB_00a1a280: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}

// sym_1_DoInsertValues_3bc960 @ 0x00a1a2f0 (SporeApp(V2).c:981205) [frame]
void sym_1_DoInsertValues_3bc960(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar7) / 0x14) < param_2) {
    iVar7 = (iVar7 - *(int *)this) / 0x14;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x14,"EASTL",0);
    }
    puVar4 = (undefined4 *)EA_Audio_ResponseCurve_ResponseCurveData_3bbb80(*(undefined4 **)this,param_1,puVar3);
    EA_Audio_ResponseCurve_ResponseCurveData_3bc000(puVar4,uVar2,param_3);
    uVar5 = EA_Audio_ResponseCurve_ResponseCurveData_3bbb80(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 5);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (iVar7 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 5;
  }
  else if (param_2 != 0) {
    local_14 = *param_3;
    local_10 = param_3[1];
    local_c = param_3[2];
    puVar3 = *(undefined4 **)((int)this + 4);
    local_8 = param_3[3];
    local_4 = param_3[4];
    uVar6 = (iVar7 - (int)param_1) / 0x14;
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0x14;
      iVar1 = param_2 * -5;
      FUN_008f05f0(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      void_3bbfb0((int)param_1,(int)(puVar3 + iVar1),puVar3);
      FUN_00f96e70(puVar4,puVar4 + uVar2 * 5,&local_14);
      return;
    }
    iVar7 = param_2 - uVar6;
    EA_Audio_ResponseCurve_ResponseCurveData_3bc000(puVar3,iVar7,&local_14);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x14;
    FUN_008f05f0(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x14;
    FUN_00f96e70(puVar4,puVar3,&local_14);
    return;
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a1a4d0 @ 0x00a1a4d0 (SporeApp(V2).c:981282)
void FUN_00a1a4d0(void *this, undefined4 *param_1)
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
    FUN_00a1a1e0(this,puVar1,param_1);
  }
  return;
}

// sym_1_resize_3bcef0 @ 0x00a1a500 (SporeApp(V2).c:981303) [frame]
void sym_1_resize_3bcef0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar2 = *(undefined4 **)((int)this + 4);
  uVar3 = ((int)puVar2 - *(int *)this) / 0x14;
  if (uVar3 < param_1) {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    sym_1_DoInsertValues_3bc960(this,puVar2,param_1 - uVar3,&local_14);
    return;
  }
  puVar1 = (undefined4 *)(*(int *)this + param_1 * 0x14);
  EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar2,puVar2,puVar1);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x14;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// GetPitch_3ce5f0 @ 0x00a1ac70 (SporeApp(V2).c:981678)
float10 GetPitch_3ce5f0(int param_1, int param_2)
{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar2 = (float10)1.4426950408889634 * ((float10)param_1 - (float10)69.0) * (float10)0.0577623;
  fVar1 = ROUND(fVar2);
  fVar2 = (float10)f2xm1(fVar2 - fVar1);
  fVar1 = (float10)fscale((float10)1 + fVar2,fVar1);
  fVar3 = (float10)1.4426950408889634 * ((float10)param_2 - (float10)69.0) * (float10)0.0577623;
  fVar2 = ROUND(fVar3);
  fVar3 = (float10)f2xm1(fVar3 - fVar2);
  fVar2 = (float10)fscale((float10)1 + fVar3,fVar2);
  return (fVar1 * (float10)440.0) / (fVar2 * (float10)440.0);
}

// FUN_00a1ad10 @ 0x00a1ad10 (SporeApp(V2).c:981698)
undefined4 FUN_00a1ad10(int param_1)
{
  return *(undefined4 *)(param_1 + 0x38);
}

// FUN_00a1ad70 @ 0x00a1ad70 (SporeApp(V2).c:981714)
undefined4 FUN_00a1ad70(int param_1)
{
  return *(undefined4 *)(param_1 + 0x330);
}

// FUN_00a1ad80 @ 0x00a1ad80 (SporeApp(V2).c:981722)
undefined4 FUN_00a1ad80(int param_1)
{
  return *(undefined4 *)(param_1 + 0xcd8);
}

// FUN_00a1ad90 @ 0x00a1ad90 (SporeApp(V2).c:981730)
undefined4 FUN_00a1ad90(int param_1)
{
  return *(undefined4 *)(param_1 + 0xcdc);
}

// FUN_00a1ada0 @ 0x00a1ada0 (SporeApp(V2).c:981738)
undefined4 FUN_00a1ada0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xce0);
}

// FUN_00a1adb0 @ 0x00a1adb0 (SporeApp(V2).c:981746)
float10 FUN_00a1adb0(int param_1)
{
  return (float10)*(float *)(param_1 + 0x324);
}

// FUN_00a1ae50 @ 0x00a1ae50 (SporeApp(V2).c:981754) [vcall_this]
float10 FUN_00a1ae50(int *param_1)
{
  float10 fVar1;
  
  fVar1 = (float10)(**(code **)(*param_1 + 0xa8))
                             ((void *)(param_1), param_1[0x12],param_1[0x14],param_1[0x15],param_1[0x16],param_1[0x26])
  ;
  return fVar1 * (float10)(float)param_1[0x17];
}

// FUN_00a1af50 @ 0x00a1af50 (SporeApp(V2).c:981785)
byte FUN_00a1af50(int param_1)
{
  return *(byte *)(param_1 + 0xc0) >> 3 & 1;
}

// FUN_00a1af60 @ 0x00a1af60 (SporeApp(V2).c:981793)
undefined1 FUN_00a1af60(int param_1)
{
  return *(undefined1 *)(param_1 + 0xa0);
}

// FUN_00a1af70 @ 0x00a1af70 (SporeApp(V2).c:981801)
float10 FUN_00a1af70(int param_1)
{
  return (float10)*(float *)(param_1 + 0x70);
}

// FUN_00a1b020 @ 0x00a1b020 (SporeApp(V2).c:981809)
float10 FUN_00a1b020(double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)((int)param_1 + *(int *)((int)param_1 + 0x18) * 4);
  fVar2 = param_1;
  fVar3 = param_1;
  switch(*(int *)((int)param_1 + 0x18)) {
  case 0: ;
  case 2: ;
    return (float10)1;
  case 1: ;
    fVar2 = 1.0;
    fVar3 = 0.0;
    goto LAB_00a1b0b9;
  case 3: ;
    if (*(float *)((int)param_1 + 0x2c) == 0.0) {
      *(undefined4 *)((int)param_1 + 0x2c) = *(undefined4 *)((int)param_1 + 0x28);
    }
    fVar2 = *(float *)((int)param_1 + 0x24);
    fVar3 = *(float *)((int)param_1 + 0x2c);
    break;
  case 4: ;
    return (float10)*(float *)((int)param_1 + 0x24);
  case 5: ;
    if (*(float *)((int)param_1 + 0x30) == 0.0) {
      *(undefined4 *)((int)param_1 + 0x30) = *(undefined4 *)((int)param_1 + 0x28);
    }
    fVar3 = *(float *)((int)param_1 + 0x30);
    fVar2 = 0.0;
    goto LAB_00a1b0a9;
  case 6: ;
    return (float10)0;
  }
  if (fVar2 == 0.0) {
LAB_00a1b0a9: ;
    if (fVar3 < 1e-12) {
      fVar3 = fVar2;
    }
  }
LAB_00a1b0b9: ;
  if (fVar1 != 0.0) {
    fVar2 = ((fVar2 - fVar3) * *(float *)((int)param_1 + 0x20)) / fVar1 + fVar3;
  }
  *(float *)((int)param_1 + 0x28) = fVar2;
  return (float10)fVar2;
}

// FUN_00a1b100 @ 0x00a1b100 (SporeApp(V2).c:981862)
void FUN_00a1b100(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float *pfVar1;
  int iVar2;
  
  if ((((*(char *)((int)this + 0x1c) != '\0') && (iVar2 = *(int *)((int)this + 0x18), iVar2 != 0))
      && (iVar2 != 4)) && (iVar2 != 6)) {
    *(float *)((int)this + 0x20) = *(float *)((int)this + 0x20) + param_1;
    while (((iVar2 < 6 && (iVar2 = *(int *)((int)this + 0x18), iVar2 != 4)) &&
           (pfVar1 = (float *)((int)this + iVar2 * 4),
           *pfVar1 <= *(float *)((int)this + 0x20) && *(float *)((int)this + 0x20) != *pfVar1))) {
      iVar2 = iVar2 + 1;
      *(undefined1 *)((int)this + 0x1c) = 1;
      *(undefined4 *)((int)this + 0x20) = 0;
      *(int *)((int)this + 0x18) = iVar2;
    }
  }
  return;
}

// FUN_00a1b160 @ 0x00a1b160 (SporeApp(V2).c:981885)
int FUN_00a1b160(void *this, int param_1, int param_2, undefined4 *param_3)
{
  uint3 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar2 = (*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18)) / 0x2c;
  iVar3 = 0;
  uVar1 = (uint3)((uint)iVar2 >> 8);
  if (0 < iVar2) {
    puVar4 = *(undefined4 **)((int)this + 0x18);
    do {
      if (((((int)(uint)*(byte *)(puVar4 + 6) <= param_1) &&
           (param_1 <= (int)(uint)*(byte *)((int)puVar4 + 0x19))) &&
          ((int)(uint)*(byte *)((int)puVar4 + 0x1a) <= param_2)) &&
         (param_2 <= (int)(uint)*(byte *)((int)puVar4 + 0x1b))) {
        for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
          *param_3 = *puVar4;
          puVar4 = puVar4 + 1;
          param_3 = param_3 + 1;
        }
        return CONCAT31(uVar1,1);
      }
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 0xb;
    } while (iVar3 < iVar2);
  }
  return (uint)uVar1 << 8;
}

// FUN_00a1b1e0 @ 0x00a1b1e0 (SporeApp(V2).c:981919) [vcall_this]
undefined4 FUN_00a1b1e0(void *this, undefined4 param_1, undefined4 param_2)
{
  undefined4 uVar1;
  uint3 uVar2;
  
  uVar1 = (**(code **)(*(int *)((int)this + -4) + 0xac))((void *)((int)this + -4), param_1,param_2);
  uVar2 = (uint3)((uint)uVar1 >> 8);
  if ((char)uVar1 != '\0') {
    return CONCAT31(uVar2,1);
  }
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x40) + 0x30))((void *)(*(int *)((int)this + 0x40)), param_1,param_2);
    return uVar1;
  }
  return (uint)uVar2 << 8;
}

// FUN_00a1b320 @ 0x00a1b320 (SporeApp(V2).c:981939) [vcall_this]
uint FUN_00a1b320(void *this, int *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = *(int **)((int)this + 0xc7c);
  while( true ) {
    if (piVar3 == *(int **)((int)this + 0xc80)) {
      return (uint)*(int **)((int)this + 0xc80) & 0xffffff00;
    }
    piVar1 = (int *)*piVar3;
    if (piVar1 == param_1) break;
    piVar3 = piVar3 + 1;
  }
  (**(code **)(*param_1 + 0xd4))((void *)(param_1), 0);
  *piVar3 = *(int *)(*(int *)((int)this + 0xc80) + -4);
  *(int *)((int)this + 0xc80) = *(int *)((int)this + 0xc80) + -4;
  uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00a1b3f0 @ 0x00a1b3f0 (SporeApp(V2).c:981964)
undefined4 FUN_00a1b3f0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xc90);
}

// FUN_00a1b660 @ 0x00a1b660 (SporeApp(V2).c:982047)
void FUN_00a1b660(void *this, float *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  
  fVar1 = *param_1;
  *(float *)this = fVar1;
  fVar1 = ABS(fVar1 - *(float *)((int)this + 4));
  if ((param_2 != 0.0) && (1e-06 <= fVar1)) {
    *(float *)((int)this + 8) = fVar1 / param_2;
    return;
  }
  *(float *)((int)this + 4) = *param_1;
  return;
}

// FUN_00a1b6c0 @ 0x00a1b6c0 (SporeApp(V2).c:982065) [ci_lift, unknown_ret]
undefined4 FUN_00a1b6c0_ghidra(void *this, int param_1, uint param_2)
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

// FUN_00a1be10 @ 0x00a1be10 (SporeApp(V2).c:982368) [ci_lift, code_label, vcall_this, vcall_this_var, vcall_unknown_this]
undefined4 FUN_00a1be10_ghidra(int *param_1)
{
  code *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if ((char)param_1[0x28] != '\0') {
    if ((param_1[0x37] == 0) || (param_1[0x37] == 4)) {
      pcVar1 = *(code **)(*param_1 + 0xd0);
  LAB_00a1be4b: ;
      (*pcVar1)((void *)(param_1));
    }
    else if (param_1[799] != param_1[800]) {
      pcVar1 = *(code **)(*param_1 + 0xcc);
      goto LAB_00a1be4b;
    }
    if ((int *)param_1[0x324] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x324] + 0xbc))(param_1);
    }
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 0x18))();
    (**(code **)(*(int *)param_1[0x11] + 0x38))(0);
    piVar2 = (int *)param_1[0x11];
    if (piVar2 != (int *)0x0) {
      param_1[0x11] = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    param_1[0x339] = param_1[0x339] & 0xffffffdf;
  }
  piVar2 = (int *)EA_Audio_GetSystemAT();
  if (piVar2 != (int *)0x0) {
    if ((*(byte *)(param_1 + 0x339) & 8) != 0) {
      param_1[0x339] = param_1[0x339] & 0xfffffff7;
      (**(code **)(*piVar2 + 0x74))((void *)(piVar2), param_1);
    }
    (**(code **)(*piVar2 + 0x114))((void *)(piVar2), param_1 + 1);
    if ((param_1[0x339] & 0x2000U) != 0) {
      param_1[0x339] = param_1[0x339] & 0xffffdfff;
      (**(code **)(*piVar2 + 0x168))((void *)(piVar2), param_1);
    }
  }
  uVar3 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  if ((param_1[0x37] != 0) || (*(char *)((int)param_1 + 0xcd5) == '\0')) {
    uVar3 = (**(code **)(*piVar2 + 0x128))((void *)(piVar2), 0x3a129ee,param_1[0xf],0,0,0);
  }
  if ((*(byte *)(param_1 + 0x339) & 0x10) != 0) {
    param_1[0x339] = param_1[0x339] & 0xffffffef;
    uVar3 = (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00a1cdb0 @ 0x00a1cdb0 (SporeApp(V2).c:982949) [ci_lift, regvars]
void * FUN_00a1cdb0_ghidra(void *this, uint param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0xf0,0xc,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0xf0;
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

// FUN_00a1ce60 @ 0x00a1ce60 (SporeApp(V2).c:982984) [ci_lift, regvars]
void * FUN_00a1ce60_ghidra(void *this, uint param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x1e0,0xc,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x1e0;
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

// sym_1_DoAllocateNode_0826c0 @ 0x00a1cf10 (SporeApp(V2).c:983019) [ci_lift, unknown_ret]
undefined4 sym_1_DoAllocateNode_0826c0_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"EASTL",0);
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
