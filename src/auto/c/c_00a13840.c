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

// FUN_00a13d50 @ 0x00a13d50 (SporeApp(V2).c:971732) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00a13d50_ghidra(void *this, uint param_1, double param_2_)
{
  GHIDRA_FRAME(0x20);
  float param_2 = (float)param_2_;
  extern uint LAB_01217f8f();
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *this_00;
  int *piVar4;
  int iVar5;
  int *this_01;
  float10 fVar6;
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217f8f;
  local_c = ExceptionList;
  if (((ABS(param_2) == 0.0) || (((int)param_2 - 0x800000U & 0x7f800000) < 0x7f000000)) ||
     ((int)ABS(param_2) - 1U < 0x7fffff)) {
    if (param_1 == 0xb85523e5) {
      if (param_2 == 0.0) {
        ExceptionList = &local_c;
        FUN_00a13650(this,0);
        ExceptionList = local_c;
        return;
      }
      ExceptionList = &local_c;
      FUN_00a13650(this,1);
      ExceptionList = local_c;
      return;
    }
    ExceptionList = &local_c;
    sym_1_find_082850((void *)((int)this + 0x1004),&local_20,&param_1);
    if (local_20 != *(uint *)(*(int *)((int)this + 0x1008) + *(int *)((int)this + 0x100c) * 4)) {
      PB_SetValue(*(void **)(local_20 + 4),param_2);
      ExceptionList = local_c;
      return;
    }
    this_00 = FUN_00a17090(0x1c);
    this_01 = (int *)0x0;
    local_4 = 0;
    if (this_00 != (undefined4 *)0x0) {
      this_01 = (int *)PB_ctor(this_00,this);
    }
    local_4 = 0xffffffff;
    (**(code **)(*this_01 + 0x10))((void *)(this_01));
    FUN_00fccdd0(this_01,uVar2);
    PB_SetValue(this_01,param_2);
    (**(code **)*this_01)((void *)(this_01));
    local_4 = 1;
    local_20 = uVar2;
    piStack_1c = this_01;
    (**(code **)*this_01)((void *)(this_01));
    param_2 = (float)((uint)param_2 & 0xffffff00);
    GHIDRA_PART(uchar, local_4, 0) = 2;
    FUN_00a136f0((void *)((int)this + 0x1004),&uStack_18,&local_20);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    if (piStack_1c != (int *)0x0) {
      (**(code **)(*piStack_1c + 4))((void *)(piStack_1c));
    }
    local_4 = 0xffffffff;
    (**(code **)(*this_01 + 4))((void *)(this_01));
    piVar4 = (int *)EA_Audio_GetSystemAT();
    iVar5 = (**(code **)(*piVar4 + 0xf8))((void *)(piVar4), uVar2);
    if (iVar5 != 0) {
      (**(code **)(*(int *)this + 0x18))((void *)(this), uVar2,this_01);
      ExceptionList = pvStack_14;
      return;
    }
    FUN_00594410((void *)((int)this + 0x14),(int *)&local_20);
    uVar2 = *(uint *)(*(int *)((int)this + 0x18) + *(int *)((int)this + 0x1c) * 4);
    uVar3 = local_20;
    while (uVar3 != uVar2) {
      iVar5 = **(int **)(uVar3 + 4);
      fVar6 = (float10)(**(code **)(*this_01 + 0x1c))((void *)(this_01), 1);
      (**(code **)(iVar5 + 0xc))(param_1,(float)fVar6);
      uVar3 = *(uint *)(uVar3 + 8);
      while (uVar3 == 0) {
        puVar1 = (uint *)(piStack_1c + 1);
        piStack_1c = piStack_1c + 1;
        uVar3 = *puVar1;
      }
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_20
#undef piStack_1c
#undef uStack_18
#undef pvStack_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a13fc0 @ 0x00a13fc0 (SporeApp(V2).c:971828) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_00a13fc0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01217fbf();
  undefined4 stack0x00000000;
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  uint unaff_retaddr;
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define auStack_20 GHIDRA_FARR(undefined4, [3], 0x20)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01217fbf;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar4 = (int *)EA_Audio_GetSystemAT();
  uStack_28 = (**(code **)(*piVar4 + 0xf8))((void *)(piVar4), param_1);
  piVar4 = (int *)0x0;
  if (uStack_28 != 0) {
    puStack_8 = (undefined1 *)0x0;
    sym_1_find_082850((void *)((int)this + 0x143c),&piStack_24,(uint *)&stack0x00000000);
    piVar7 = (int *)0x0;
    if (piStack_24 == *(int **)(*(int *)((int)this + 0x1440) + *(int *)((int)this + 0x1444) * 4)) {
      piStack_24 = FUN_00a16ad0(0x6c);
      GHIDRA_PART(uchar, puStack_8, 0) = 1;
      if (piStack_24 != (int *)0x0) {
        piVar4 = FUN_00a16d00(piStack_24,this);
      }
      puStack_8 = (undefined1 *)((uint)GHIDRA_PART(uint3, puStack_8, 1) << 8);
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
        piVar7 = piVar4;
      }
      FUN_00a16a30(piVar7,unaff_retaddr);
      FUN_00a16a90(piVar7,uStack_28);
      piVar4 = piVar7 + 1;
      (**(code **)(piVar7[1] + 0x10))((void *)(piVar7 + 1), param_1);
      (**(code **)(*piVar7 + 0x10))((void *)(piVar7));
      uStack_28 = uStack_4;
      piStack_24 = piVar7;
      (**(code **)*piVar7)((void *)(piVar7));
      GHIDRA_PART(uchar, pvStack_c, 0) = 2;
      FUN_00a136f0((void *)((int)this + 0x143c),auStack_20,&uStack_28);
      pvStack_c = (void *)((uint)GHIDRA_PART(uint3, pvStack_c, 1) << 8);
      if (piStack_24 != (int *)0x0) {
        (**(code **)(*piStack_24 + 4))((void *)(piStack_24));
      }
    }
    else {
      piVar4 = (int *)piStack_24[1];
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
        piVar7 = piVar4;
      }
      piVar4 = piVar7 + 1;
      (**(code **)(piVar7[1] + 0x10))((void *)(piVar7 + 1), param_1);
    }
    iVar5 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    if (iVar5 == 1) {
      (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), 1);
      FUN_00594410((void *)((int)this + 0x14),(int *)&uStack_28);
      uVar2 = *(uint *)(*(int *)((int)this + 0x18) + *(int *)((int)this + 0x1c) * 4);
      uVar3 = uStack_28;
      piVar4 = piStack_24;
      while (uVar3 != uVar2) {
        (**(code **)(**(int **)(uVar3 + 4) + 0x18))((void *)(*(int *)(uVar3 + 4)), uStack_4,piVar7);
        uVar3 = *(uint *)(uVar3 + 8);
        while (uVar3 == 0) {
          puVar1 = (uint *)(piVar4 + 1);
          piVar4 = piVar4 + 1;
          uVar3 = *puVar1;
        }
      }
    }
    pvStack_c = (void *)0xffffffff;
    uVar6 = (**(code **)(*piVar7 + 4))((void *)(piVar7));
    ExceptionList = pvStack_14;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  ExceptionList = pvStack_10;
  return 0;
}
#undef uStack_28
#undef piStack_24
#undef auStack_20
#undef pvStack_14
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef uStack_4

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

// Process @ 0x00a14a60 (SporeApp(V2).c:972353) [code_label]
#undef DAT_016e61a8
#undef _DAT_0155204c
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
#define _DAT_0155204c (*(undefined4 *)GIMG(0x155204c))
undefined4 Process(float *param_1, int param_2)
{
  extern uint LAB_00a15092();
  void *_Src;
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  float *pfVar6;
  int iVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float *pfVar10;
  float fVar11;
  float *pfVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  float10 fVar18;
  float *pfVar19;
  float fVar20;
  float fVar21;
  float *pfVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  float local_54;
  float local_50;
  int local_48;
  float *local_44;
  int local_38;
  float local_c;
  
  pfVar12 = param_1;
  uVar17 = (uint)*(byte *)((int)param_1 + 0x21);
  iVar16 = 0;
  fVar21 = 0.0;
  pfVar22 = (float *)0x0;
  pfVar6 = param_1 + 0x2a;
  local_54 = 0.0;
  param_1 = (float *)0x0;
  if (3 < uVar17) {
    iVar14 = (uVar17 - 4 >> 2) + 1;
    iVar16 = iVar14 * 4;
    do {
      fVar20 = *pfVar6;
      if (0.0 <= fVar20) {
        if (1.0 < fVar20) {
          fVar20 = 1.0;
        }
      }
      else {
        fVar20 = 0.0;
      }
      pfVar19 = (float *)ghidra_f2p(pfVar6[2]);
      if (0.0 <= ghidra_p2f((void *)(pfVar19))) {
        if (0.999 < ghidra_p2f((void *)(pfVar19))) {
          pfVar19 = (float *)0x3f7fbe77;
        }
      }
      else {
        pfVar19 = (float *)0x0;
      }
      if (fVar21 < fVar20) {
        fVar21 = fVar20;
      }
      if (ghidra_p2f((void *)(pfVar22)) < ghidra_p2f((void *)(pfVar19))) {
        pfVar22 = pfVar19;
      }
      fVar20 = pfVar6[10];
      if (0.0 <= fVar20) {
        if (1.0 < fVar20) {
          fVar20 = 1.0;
        }
      }
      else {
        fVar20 = 0.0;
      }
      pfVar19 = (float *)ghidra_f2p(pfVar6[0xc]);
      if (0.0 <= ghidra_p2f((void *)(pfVar19))) {
        if (0.999 < ghidra_p2f((void *)(pfVar19))) {
          pfVar19 = (float *)0x3f7fbe77;
        }
      }
      else {
        pfVar19 = (float *)0x0;
      }
      if (fVar21 < fVar20) {
        fVar21 = fVar20;
      }
      if (ghidra_p2f((void *)(pfVar22)) < ghidra_p2f((void *)(pfVar19))) {
        pfVar22 = pfVar19;
      }
      fVar20 = pfVar6[0x14];
      if (0.0 <= fVar20) {
        if (1.0 < fVar20) {
          fVar20 = 1.0;
        }
      }
      else {
        fVar20 = 0.0;
      }
      pfVar19 = (float *)ghidra_f2p(pfVar6[0x16]);
      if (0.0 <= ghidra_p2f((void *)(pfVar19))) {
        if (0.999 < ghidra_p2f((void *)(pfVar19))) {
          pfVar19 = (float *)0x3f7fbe77;
        }
      }
      else {
        pfVar19 = (float *)0x0;
      }
      if (fVar21 < fVar20) {
        fVar21 = fVar20;
      }
      if (ghidra_p2f((void *)(pfVar22)) < ghidra_p2f((void *)(pfVar19))) {
        pfVar22 = pfVar19;
      }
      fVar20 = pfVar6[0x1e];
      if (0.0 <= fVar20) {
        if (1.0 < fVar20) {
          fVar20 = 1.0;
        }
      }
      else {
        fVar20 = 0.0;
      }
      pfVar19 = (float *)ghidra_f2p(pfVar6[0x20]);
      if (0.0 <= ghidra_p2f((void *)(pfVar19))) {
        if (0.999 < ghidra_p2f((void *)(pfVar19))) {
          pfVar19 = (float *)0x3f7fbe77;
        }
      }
      else {
        pfVar19 = (float *)0x0;
      }
      pfVar6 = pfVar6 + 0x28;
      if (fVar21 < fVar20) {
        fVar21 = fVar20;
      }
      if (ghidra_p2f((void *)(pfVar22)) < ghidra_p2f((void *)(pfVar19))) {
        pfVar22 = pfVar19;
      }
      iVar14 = iVar14 + -1;
      param_1 = pfVar22;
      local_54 = fVar21;
    } while (iVar14 != 0);
  }
  if (iVar16 < (int)uVar17) {
    iVar16 = uVar17 - iVar16;
    do {
      fVar21 = *pfVar6;
      if (0.0 <= fVar21) {
        if (1.0 < fVar21) {
          fVar21 = 1.0;
        }
      }
      else {
        fVar21 = 0.0;
      }
      pfVar22 = (float *)ghidra_f2p(pfVar6[2]);
      if (0.0 <= ghidra_p2f((void *)(pfVar22))) {
        if (0.999 < ghidra_p2f((void *)(pfVar22))) {
          pfVar22 = (float *)0x3f7fbe77;
        }
      }
      else {
        pfVar22 = (float *)0x0;
      }
      pfVar6 = pfVar6 + 10;
      if (local_54 < fVar21) {
        local_54 = fVar21;
      }
      if (ghidra_p2f((void *)(param_1)) < ghidra_p2f((void *)(pfVar22))) {
        param_1 = pfVar22;
      }
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
  }
  if (0.0 < local_54) {
    local_48 = 0;
    fVar18 = (((float10)0.6931471805599453 * (float10)0.009999999776482582) /
             ((float10)0.6931471805599453 * (float10)ghidra_p2f((void *)(param_1)))) * (float10)local_54 *
             (float10)*(float *)(*(int *)(param_2 + 0x30018) + 0xc) *
             (float10)*(float *)(param_2 + 0x30028);
    *(float *)((int)pfVar12[2] + 0x28) =
         (float)((fVar18 - (float10)pfVar12[6]) + (float10)*(float *)((int)pfVar12[2] + 0x28));
    pfVar12[6] = (float)fVar18;
    iVar16 = *(int *)(param_2 + 0x30020);
    iVar14 = *(int *)(param_2 + 0x3000c);
    iVar3 = *(int *)(param_2 + 0x30010);
    if (uVar17 != 0) {
      pfVar6 = pfVar12 + 9;
      local_44 = pfVar12 + 0x28;
      do {
        fVar21 = local_44[2];
        _Src = (void *)(*(int *)(iVar14 + 4) + (uint)*(ushort *)(iVar14 + 0xe) * local_48 * 4);
        pfVar12 = (float *)(*(int *)(iVar3 + 4) + (uint)*(ushort *)(iVar3 + 0xe) * local_48 * 4);
        if (fVar21 == 0.0) {
          memcpy(pfVar12,_Src,iVar16 * 4);
        }
        else {
          fVar2 = *(float *)(*(int *)(param_2 + 0x30018) + 0xc);
          local_50 = local_44[6];
          fVar20 = *local_44;
          fVar1 = local_44[4];
          local_54 = local_44[8];
          iVar7 = (int)local_54;
          local_c = (float)(longlong)ROUND((local_50 / fVar2) * _DAT_0155204c * 65536.0);
          fVar5 = local_c;
          if ((local_50 == 0.0) || (local_54 == 0.0)) {
            local_50 = 0.0;
            local_54 = 0.0;
          }
          fVar2 = fVar2 * *(float *)(param_2 + 0x30028);
          dVar23 = ceil((double)(fVar2 * local_50));
          dVar24 = ceil((double)(local_54 + local_54));
          dVar25 = ceil((double)(fVar2 * fVar21));
          fVar21 = *pfVar6;
          local_c = (float)(longlong)
                           ROUND(dVar25 + (double)(float)dVar24 + (double)(float)dVar23 + 1.0);
          fVar2 = local_c;
          if (fVar21 == 0.0) {
LAB_00a14e5c: ;
            puVar8 = (undefined4 *)
                     FUN_0112c820(DAT_016e61a8,(int)local_c * 4,
                                  "rw::audio::core::Chorus::DelayBuffer",4,(int *)0x0);
            *pfVar6 = ghidra_p2f((void *)(puVar8));
            Memset32(puVar8,0,(int)local_c);
            pfVar6[1] = *pfVar6;
            dVar23 = ceil((double)((float)dVar23 + local_54 + 1.0));
            fVar21 = *pfVar6;
            pfVar6[3] = local_c;
            pfVar6[4] = 9.8607613e-32;
            local_c = (float)(longlong)ROUND(dVar23);
            pfVar6[2] = (float)((int)fVar21 + (int)local_c * 4);
            if (fVar21 == 0.0) goto LAB_00a15092;
          }
          else if (pfVar6[3] != local_c) {
            FUN_0112c850(DAT_016e61a8,fVar21,(int *)0x0);
            *pfVar6 = 0.0;
            goto LAB_00a14e5c;
          }
          param_1 = (float *)ghidra_f2p(pfVar6[1]);
          pfVar19 = (float *)ghidra_f2p(pfVar6[2]);
          pfVar22 = (float *)((int)fVar21 + (int)pfVar6[3] * 4);
          if (0 < iVar16) {
            iVar15 = (int)_Src - (int)pfVar12;
            local_38 = iVar16;
            do {
              if (pfVar22 <= param_1) {
                param_1 = (float *)ghidra_f2p(*pfVar6);
              }
              if (pfVar22 <= pfVar19) {
                pfVar19 = (float *)ghidra_f2p(*pfVar6);
              }
              if ((local_50 == 0.0) || (local_54 == 0.0)) {
                fVar21 = *pfVar19;
              }
              else {
                iVar13 = *(int *)(&DAT_01449548 + ((uint)pfVar6[4] >> 0x10) * 4) * iVar7 >> 0x10;
                fVar21 = (float)(*(int *)(&DAT_01449548 + ((uint)pfVar6[4] >> 0x10) * 4) * iVar7 &
                                0xffff) * 1.5258789e-05;
                if (iVar13 < 0) {
                  fVar21 = 1.0 - fVar21;
                }
                pfVar9 = pfVar19 + iVar13;
                if (pfVar22 <= pfVar9) {
                  pfVar9 = pfVar9 + -(int)fVar2;
                }
                if (pfVar9 < (float *)ghidra_f2p(*pfVar6)) {
                  pfVar9 = pfVar9 + (int)fVar2;
                }
                pfVar10 = pfVar9 + 1;
                if (pfVar9 + 1 == pfVar22) {
                  pfVar10 = (float *)ghidra_f2p(*pfVar6);
                }
                fVar11 = (float)((int)fVar5 + (int)pfVar6[4]);
                fVar21 = (*pfVar10 - *pfVar9) * fVar21 + *pfVar9;
                pfVar6[4] = fVar11;
                while (0xfffffff < (uint)fVar11) {
                  pfVar6[4] = (float)((int)pfVar6[4] + -0x10000000);
                  fVar11 = pfVar6[4];
                }
              }
              fVar11 = *(float *)(iVar15 + (int)pfVar12);
              *param_1 = fVar21 * fVar1 + fVar11;
              if (fVar20 == 0.0) {
LAB_00a1504f: ;
                *pfVar12 = fVar11;
              }
              else {
                if (fVar20 != 1.0) {
                  fVar11 = fVar11 * (1.0 - fVar20) + fVar21 * fVar20;
                  goto LAB_00a1504f;
                }
                *pfVar12 = fVar21;
              }
              param_1 = param_1 + 1;
              pfVar12 = pfVar12 + 1;
              pfVar19 = pfVar19 + 1;
              local_38 = local_38 + -1;
            } while (local_38 != 0);
          }
          pfVar6[2] = ghidra_p2f((void *)(pfVar19));
          pfVar6[1] = ghidra_p2f((void *)(param_1));
        }
LAB_00a15092: ;
        local_48 = local_48 + 1;
        pfVar6 = pfVar6 + 5;
        local_44 = local_44 + 10;
      } while (local_48 < (int)uVar17);
    }
    uVar4 = *(undefined4 *)(param_2 + 0x30010);
    *(undefined4 *)(param_2 + 0x30010) = *(undefined4 *)(param_2 + 0x3000c);
    *(undefined4 *)(param_2 + 0x3000c) = uVar4;
  }
  return 1;
}
#undef DAT_016e61a8
#undef _DAT_0155204c
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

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

// Process_3d7e50 @ 0x00a15220 (SporeApp(V2).c:972758) [code_label]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
undefined4 Process_3d7e50(double param_1_, int param_2)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00a155f2();
  float *_Dst;
  float *pfVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float local_30;
  float local_2c;
  int local_24;
  float *local_20;
  int local_18;
  int local_c;
  
  fVar2 = param_1;
  uVar12 = (uint)*(byte *)((int)param_1 + 0x21);
  iVar13 = 0;
  fVar18 = 0.0;
  fVar19 = 0.0;
  pfVar5 = (float *)((int)param_1 + 0x78);
  local_30 = 0.0;
  param_1 = 0.0;
  if (3 < uVar12) {
    iVar8 = (uVar12 - 4 >> 2) + 1;
    iVar13 = iVar8 * 4;
    do {
      fVar17 = *pfVar5;
      if (0.0 <= fVar17) {
        if (60.0 < fVar17) {
          fVar17 = 60.0;
        }
      }
      else {
        fVar17 = 0.0;
      }
      fVar16 = pfVar5[2];
      if (0.0 <= fVar16) {
        if (0.999 < fVar16) {
          fVar16 = 0.999;
        }
      }
      else {
        fVar16 = 0.0;
      }
      if (fVar18 < fVar17) {
        fVar18 = fVar17;
      }
      if (fVar19 < fVar16) {
        fVar19 = fVar16;
      }
      fVar17 = pfVar5[4];
      if (0.0 <= fVar17) {
        if (60.0 < fVar17) {
          fVar17 = 60.0;
        }
      }
      else {
        fVar17 = 0.0;
      }
      fVar16 = pfVar5[6];
      if (0.0 <= fVar16) {
        if (0.999 < fVar16) {
          fVar16 = 0.999;
        }
      }
      else {
        fVar16 = 0.0;
      }
      if (fVar18 < fVar17) {
        fVar18 = fVar17;
      }
      if (fVar19 < fVar16) {
        fVar19 = fVar16;
      }
      fVar17 = pfVar5[8];
      if (0.0 <= fVar17) {
        if (60.0 < fVar17) {
          fVar17 = 60.0;
        }
      }
      else {
        fVar17 = 0.0;
      }
      fVar16 = pfVar5[10];
      if (0.0 <= fVar16) {
        if (0.999 < fVar16) {
          fVar16 = 0.999;
        }
      }
      else {
        fVar16 = 0.0;
      }
      if (fVar18 < fVar17) {
        fVar18 = fVar17;
      }
      if (fVar19 < fVar16) {
        fVar19 = fVar16;
      }
      fVar17 = pfVar5[0xc];
      if (0.0 <= fVar17) {
        if (60.0 < fVar17) {
          fVar17 = 60.0;
        }
      }
      else {
        fVar17 = 0.0;
      }
      fVar16 = pfVar5[0xe];
      if (0.0 <= fVar16) {
        if (0.999 < fVar16) {
          fVar16 = 0.999;
        }
      }
      else {
        fVar16 = 0.0;
      }
      pfVar5 = pfVar5 + 0x10;
      if (fVar18 < fVar17) {
        fVar18 = fVar17;
      }
      if (fVar19 < fVar16) {
        fVar19 = fVar16;
      }
      iVar8 = iVar8 + -1;
      param_1 = fVar19;
      local_30 = fVar18;
    } while (iVar8 != 0);
  }
  if (iVar13 < (int)uVar12) {
    iVar13 = uVar12 - iVar13;
    do {
      fVar18 = *pfVar5;
      if (0.0 <= fVar18) {
        if (60.0 < fVar18) {
          fVar18 = 60.0;
        }
      }
      else {
        fVar18 = 0.0;
      }
      fVar19 = pfVar5[2];
      if (0.0 <= fVar19) {
        if (0.999 < fVar19) {
          fVar19 = 0.999;
        }
      }
      else {
        fVar19 = 0.0;
      }
      pfVar5 = pfVar5 + 4;
      if (local_30 < fVar18) {
        local_30 = fVar18;
      }
      if (param_1 < fVar19) {
        param_1 = fVar19;
      }
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
  }
  if (0.0 < local_30) {
    local_24 = 0;
    fVar15 = (((float10)0.6931471805599453 * (float10)0.009999999776482582) /
             ((float10)0.6931471805599453 * (float10)param_1)) * (float10)local_30 *
             (float10)*(float *)(*(int *)(param_2 + 0x30018) + 0xc) *
             (float10)*(float *)(param_2 + 0x30028);
    *(float *)(*(int *)((int)fVar2 + 8) + 0x28) =
         (float)((fVar15 - (float10)*(float *)((int)fVar2 + 0x18)) +
                (float10)*(float *)(*(int *)((int)fVar2 + 8) + 0x28));
    *(float *)((int)fVar2 + 0x18) = (float)fVar15;
    iVar13 = *(int *)(param_2 + 0x30020);
    fVar18 = *(float *)((int)fVar2 + 0x70);
    iVar8 = *(int *)(param_2 + 0x3000c);
    iVar3 = *(int *)(param_2 + 0x30010);
    local_20 = (float *)((int)fVar2 + 0x78);
    fVar19 = 1.0 - fVar18;
    if (uVar12 != 0) {
      piVar14 = (int *)((int)fVar2 + 0x24);
      do {
        pfVar5 = (float *)(*(int *)(iVar8 + 4) + (uint)*(ushort *)(iVar8 + 0xe) * local_24 * 4);
        _Dst = (float *)(*(int *)(iVar3 + 4) + (uint)*(ushort *)(iVar3 + 0xe) * local_24 * 4);
        local_2c = *local_20;
        if (0.0 <= local_2c) {
          if (60.0 < local_2c) {
            local_2c = 60.0;
          }
        }
        else {
          local_2c = 0.0;
        }
        fVar2 = local_20[2];
        local_20 = local_20 + 4;
        local_c = (int)(longlong)
                       ROUND(*(float *)(*(int *)(param_2 + 0x30018) + 0xc) *
                             *(float *)(param_2 + 0x30028) * local_2c);
        if ((*piVar14 != 0) && (piVar14[2] != local_c)) {
          FUN_0112c850(DAT_016e61a8,*piVar14,(int *)0x0);
          *piVar14 = 0;
        }
        if (local_c == 0) {
          memcpy(_Dst,pfVar5,iVar13 * 4);
        }
        else {
          iVar11 = *piVar14;
          if (iVar11 == 0) {
            puVar6 = (undefined4 *)
                     FUN_0112c820(DAT_016e61a8,local_c * 4,
                                  "rw::audio::core::MultiDelay::DelayBuffer",4,(int *)0x0);
            *piVar14 = (int)puVar6;
            if (puVar6 != (undefined4 *)0x0) {
              Memset32(puVar6,0,local_c);
              iVar11 = *piVar14;
              piVar14[1] = iVar11;
              piVar14[2] = local_c;
              if (iVar11 != 0) goto LAB_00a155f2;
            }
          }
          else {
LAB_00a155f2: ;
            pfVar7 = (float *)piVar14[1];
            pfVar1 = (float *)(iVar11 + piVar14[2] * 4);
            local_18 = 0;
            pfVar9 = _Dst;
            pfVar10 = pfVar5;
            if (3 < iVar13) {
              iVar11 = (iVar13 - 4U >> 2) + 1;
              local_18 = iVar11 * 4;
              do {
                fVar17 = *pfVar7;
                fVar16 = *pfVar10;
                *pfVar7 = fVar17 * fVar2 + fVar16;
                if (fVar18 == 0.0) {
LAB_00a1566f: ;
                  *pfVar9 = fVar16;
                }
                else {
                  if (fVar18 != 1.0) {
                    fVar16 = fVar16 * fVar19 + fVar17 * fVar18;
                    goto LAB_00a1566f;
                  }
                  *pfVar9 = fVar17;
                }
                pfVar7 = pfVar7 + 1;
                if (pfVar1 <= pfVar7) {
                  pfVar7 = (float *)*piVar14;
                }
                fVar17 = *(float *)((int)pfVar5 + (4 - (int)_Dst) + (int)pfVar9);
                fVar16 = *pfVar7;
                *pfVar7 = fVar16 * fVar2 + fVar17;
                if (fVar18 == 0.0) {
LAB_00a156be: ;
                  pfVar9[1] = fVar17;
                }
                else {
                  if (fVar18 != 1.0) {
                    fVar17 = fVar17 * fVar19 + fVar16 * fVar18;
                    goto LAB_00a156be;
                  }
                  pfVar9[1] = fVar16;
                }
                pfVar7 = pfVar7 + 1;
                if (pfVar1 <= pfVar7) {
                  pfVar7 = (float *)*piVar14;
                }
                fVar17 = *pfVar7;
                fVar16 = pfVar10[2];
                *pfVar7 = fVar17 * fVar2 + fVar16;
                if (fVar18 == 0.0) {
LAB_00a15709: ;
                  pfVar9[2] = fVar16;
                }
                else {
                  if (fVar18 != 1.0) {
                    fVar16 = fVar16 * fVar19 + fVar17 * fVar18;
                    goto LAB_00a15709;
                  }
                  pfVar9[2] = fVar17;
                }
                pfVar7 = pfVar7 + 1;
                if (pfVar1 <= pfVar7) {
                  pfVar7 = (float *)*piVar14;
                }
                fVar17 = *pfVar7;
                fVar16 = pfVar10[3];
                *pfVar7 = fVar17 * fVar2 + fVar16;
                if (fVar18 == 0.0) {
LAB_00a15754: ;
                  pfVar9[3] = fVar16;
                }
                else {
                  if (fVar18 != 1.0) {
                    fVar16 = fVar16 * fVar19 + fVar17 * fVar18;
                    goto LAB_00a15754;
                  }
                  pfVar9[3] = fVar17;
                }
                pfVar7 = pfVar7 + 1;
                if (pfVar1 <= pfVar7) {
                  pfVar7 = (float *)*piVar14;
                }
                pfVar9 = pfVar9 + 4;
                pfVar10 = pfVar10 + 4;
                iVar11 = iVar11 + -1;
              } while (iVar11 != 0);
            }
            if (local_18 < iVar13) {
              local_18 = iVar13 - local_18;
              do {
                fVar17 = *pfVar7;
                fVar16 = *pfVar10;
                *pfVar7 = fVar17 * fVar2 + fVar16;
                if (fVar18 == 0.0) {
LAB_00a157cb: ;
                  *pfVar9 = fVar16;
                }
                else {
                  if (fVar18 != 1.0) {
                    fVar16 = fVar16 * fVar19 + fVar17 * fVar18;
                    goto LAB_00a157cb;
                  }
                  *pfVar9 = fVar17;
                }
                pfVar7 = pfVar7 + 1;
                if (pfVar1 <= pfVar7) {
                  pfVar7 = (float *)*piVar14;
                }
                pfVar9 = pfVar9 + 1;
                pfVar10 = pfVar10 + 1;
                local_18 = local_18 + -1;
              } while (local_18 != 0);
            }
            piVar14[1] = (int)pfVar7;
          }
        }
        local_24 = local_24 + 1;
        piVar14 = piVar14 + 3;
      } while (local_24 < (int)uVar12);
    }
    uVar4 = *(undefined4 *)(param_2 + 0x30010);
    *(undefined4 *)(param_2 + 0x30010) = *(undefined4 *)(param_2 + 0x3000c);
    *(undefined4 *)(param_2 + 0x3000c) = uVar4;
  }
  return 1;
}
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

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

// rw_audio_core_VuMeter1_ResetFunc @ 0x00a161c0 (SporeApp(V2).c:973425)
void rw_audio_core_VuMeter1_ResetFunc(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0x48);
  iVar2 = 0x13;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 0x140) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x148) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  return;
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

// FUN_00a16920 @ 0x00a16920 (SporeApp(V2).c:973766) [code_label, reloc_const, reloc_const_lab]
int FUN_00a16920(undefined4 *param_1)
{
  extern uint LAB_00a16290();
  undefined4 *puVar1;
  uint3 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_00a16870(param_1,0x48);
  uVar4 = 0;
  *(undefined1 *)((int)param_1 + 0x159) = 0;
  param_1[0xf] = (int)(*(float *)(param_1[1] + 0xc0) * 0.01);
  puVar1 = param_1 + 0x12;
  iVar3 = 0x13;
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 2;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  *(undefined1 *)(param_1 + 0x56) = 0;
  rw_audio_core_VuMeter1_ResetFunc((int)param_1);
  param_1[0x10] = 0;
  param_1[0x38] = uVar4;
  param_1[0x44] = uVar4;
  param_1[0x39] = uVar4;
  param_1[0x45] = uVar4;
  param_1[0x3a] = uVar4;
  param_1[0x46] = uVar4;
  param_1[0x3b] = uVar4;
  param_1[0x47] = uVar4;
  param_1[0x3c] = uVar4;
  param_1[0x48] = uVar4;
  param_1[0x3d] = uVar4;
  param_1[0x49] = uVar4;
  uVar4 = FUN_0112d8e0((void *)(param_1[1] + 0x60),param_1 + 9,((int)LAB_00a16290),(int)param_1,((int)GIMG(0x1452110)),1,1);
  uVar2 = (uint3)((uint)uVar4 >> 8);
  if ((char)uVar4 != '\0') {
    return (uint)uVar2 << 8;
  }
  *(undefined1 *)((int)param_1 + 0x159) = 1;
  return CONCAT31(uVar2,1);
}

// FUN_00a16a20 @ 0x00a16a20 (SporeApp(V2).c:973811)
void FUN_00a16a20(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00a16a30 @ 0x00a16a30 (SporeApp(V2).c:973820)
void FUN_00a16a30(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x5c) = param_1;
  return;
}

// FUN_00a16a90 @ 0x00a16a90 (SporeApp(V2).c:973829)
void FUN_00a16a90(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x54) = param_1;
  return;
}

// EA_Audio_PrimitiveAggregate_AsInterface @ 0x00a16aa0 (SporeApp(V2).c:973838)
int EA_Audio_PrimitiveAggregate_AsInterface(void *this, int param_1)
{
  if ((param_1 != -0x11c0ae92) && (param_1 != 0x4bc808e5)) {
    if ((param_1 == 0x4e73a43a) && (this != (void *)0x0)) {
      return (int)this + 4;
    }
    this = (void *)0x0;
  }
  return (int)this;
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

// FUN_00a16d00 @ 0x00a16d00 (SporeApp(V2).c:973974)
undefined4 * FUN_00a16d00(void *this, undefined4 param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  undefined4 uVar2;
  
  uVar2 = DAT_01552ba0;
  *(undefined ***)((int)this + 4) = &PTR_purecall_01442690;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_01452188;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0145216c;
  *(undefined ***)((int)this + 8) = &PTR_LAB_01452168;
  iVar1 = (int)this + 0x28;
  *(int *)((int)this + 0x20) = iVar1;
  *(int *)((int)this + 0x14) = iVar1;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 0x18) = (int)this + 0x50;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined1 *)((int)this + 100) = 0;
  *(undefined1 *)((int)this + 0x50) = 1;
  *(undefined4 *)((int)this + 0x54) = 0xd256aaba;
  *(undefined4 *)((int)this + 0x60) = uVar2;
  *(undefined4 *)((int)this + 0x68) = param_1;
  _Src = *(void **)((int)this + 0x14);
  _Dst = *(void **)((int)this + 0x10);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + ((int)_Src - (int)_Dst >> 2) * -4;
  return this;
}

// FUN_00a16e70 @ 0x00a16e70 (SporeApp(V2).c:974010) [vcall_this]
undefined4 FUN_00a16e70(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)GetServer();
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    if (param_1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_1 + 4;
    }
    uVar2 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar3,0x2b0c259,0xffffd8f1);
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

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

// FUN_00a17a00 @ 0x00a17a00 (SporeApp(V2).c:974477) [ci_lift, regvars, vcall_this]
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

// FUN_00a17b00 @ 0x00a17b00 (SporeApp(V2).c:974543)
void FUN_00a17b00(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar4 = *(undefined4 **)this;
  uVar2 = ((int)param_2 - (int)param_1) / 0xc;
  if ((uint)((*(int *)((int)this + 8) - (int)puVar4) / 0xc) < uVar2) {
    puVar4 = FUN_006604b0(uVar2,param_1,param_2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 4) = puVar4 + uVar2 * 3;
    *(undefined4 **)((int)this + 8) = puVar4 + uVar2 * 3;
    return;
  }
  uVar3 = (*(int *)((int)this + 4) - (int)puVar4) / 0xc;
  if (uVar2 <= uVar3) {
    uVar5 = FUN_00b84c80(param_1,param_2,puVar4);
    *(undefined4 *)((int)this + 4) = uVar5;
    return;
  }
  FUN_00b84c80(param_1,param_1 + uVar3 * 3,puVar4);
  FUN_00512050(&param_2,param_1 + uVar3 * 3,param_2,*(undefined4 **)((int)this + 4));
  *(undefined4 **)((int)this + 4) = param_2;
  return;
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

// FUN_00a17c70 @ 0x00a17c70 (SporeApp(V2).c:974628) [code_label, regvars, vcall_this]
undefined4 FUN_00a17c70(void *this, int *param_1, undefined4 *param_2, undefined4 param_3, undefined4 param_4)
{
  extern uint LAB_012180a0();
  LPCRITICAL_SECTION this_00;
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  LONG LVar5;
  uint uVar6;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012180a0;
  pvStack_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x10);
  ExceptionList = &pvStack_c;
  FUN_009221b0(this_00,(uint *)&DAT_01452330);
  local_4 = 0;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x84,"audio",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00a17be0(puVar2);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)((void *)(piVar3));
  }
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if (piVar3 != (int *)0x0) {
    piVar4 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
    piVar3[2] = *piVar4;
    piVar3[3] = piVar4[1];
    piVar3[4] = piVar4[2];
    cVar1 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,piVar3,param_3,param_4);
    if (cVar1 != '\0') {
      *param_2 = piVar3;
      (**(code **)*piVar3)((void *)(piVar3));
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      local_4 = 0xffffffff;
      LVar5 = FUN_00922270(this_00);
      ExceptionList = pvStack_c;
      return CONCAT31((int3)((uint)LVar5 >> 8),1);
    }
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  local_4 = 0xffffffff;
  uVar6 = FUN_00922270(this_00);
  ExceptionList = pvStack_c;
  return uVar6 & 0xffffff00;
}

// FUN_00a17da0 @ 0x00a17da0 (SporeApp(V2).c:974690) [ci_lift, code_label, frame, regvars, vcall_this]
char FUN_00a17da0_ghidra(void *this, int param_1, int *param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0xf0);
  extern uint LAB_012180e9();
  undefined4 ****ppppuVar1;
  undefined4 ****ppppuVar2;
  char cVar3;
  LPCRITICAL_SECTION p_Var4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *unaff_EBX;
  int iVar11;
  char *pcVar12;
  char *pcVar13;
  char cVar14;
#define piStack_f0 GHIDRA_FVAR(int *, 0xf0)
#define piStack_ec GHIDRA_FVAR(int *, 0xec)
#define pcStack_e4 GHIDRA_FVAR(char *, 0xe4)
#define local_e0 GHIDRA_FVAR(LPCRITICAL_SECTION, 0xe0)
#define puStack_dc GHIDRA_FVAR(undefined *, 0xdc)
#define puStack_d4 GHIDRA_FVAR(undefined *, 0xd4)
#define puStack_d0 GHIDRA_FVAR(undefined *, 0xd0)
#define puStack_cc GHIDRA_FVAR(undefined2 *, 0xcc)
#define aiStack_c4 GHIDRA_FARR(int, [2], 0xc4)
#define iStack_bc GHIDRA_FVAR(int, 0xbc)
#define aiStack_b4 GHIDRA_FARR(int, [2], 0xb4)
#define iStack_ac GHIDRA_FVAR(int, 0xac)
#define iStack_a0 GHIDRA_FVAR(int, 0xa0)
#define piStack_9c GHIDRA_FVAR(int *, 0x9c)
#define pppuStack_98 GHIDRA_FVAR(undefined4 ***, 0x98)
#define pppuStack_94 GHIDRA_FVAR(undefined4 ***, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define pvStack_54 GHIDRA_FVAR(void *, 0x54)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined1 *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
  
  local_44 = 0xffffffff;
  puStack_48 = &LAB_012180e9;
  local_4c = ExceptionList;
  p_Var4 = (LPCRITICAL_SECTION)((int)this + 0x10);
  ExceptionList = &local_4c;
  local_e0 = p_Var4;
  FUN_009221b0(p_Var4,(uint *)&DAT_01452330);
  local_44 = 0;
  if (param_4 != 0x2b9f662) {
    local_44 = 0xffffffff;
    FUN_00922270(p_Var4);
    ExceptionList = local_4c;
    return '\0';
  }
  pcStack_e4 = (char *)(**(code **)(*param_2 + 0x18))((void *)(param_2));
  p_Var4 = (LPCRITICAL_SECTION)(**(code **)(*param_2 + 0x1c))((void *)(param_2));
  pppuStack_98 = &pppuStack_98;
  *(undefined1 *)(param_1 + 0x20) = 1;
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_88 = 0;
  local_44 = CONCAT31(GHIDRA_PART(uint3, local_44, 1),1);
  pppuStack_94 = pppuStack_98;
  (**(code **)(*(int *)(param_1 + 0x14) + 0xc))((void *)(param_1 + 0x14), &piStack_9c,1);
  cVar14 = '\x01';
  piVar8 = piStack_9c;
  if (piStack_9c != &iStack_a0) {
    do {
      iVar11 = piVar8[4];
      pcStack_e4 = &_Src_01667bac;
      local_e0 = (LPCRITICAL_SECTION)&_Src_01667bac;
      puStack_dc = &DAT_01667bad;
      local_4c = (void *)CONCAT31(GHIDRA_PART(uint3, local_4c, 1),2);
      piVar5 = (int *)EA_Audio_GetSystemAT();
      iVar6 = (**(code **)(*piVar5 + 0xec))((void *)(piVar5));
      if ((iVar6 == 0) ||
         (cVar3 = (**(code **)(*(int *)(param_1 + 0x14) + 0x20))((void *)(param_1 + 0x14), iVar11), cVar3 == '\0')) {
LAB_00a17fa5: ;
        cVar14 = '\0';
      }
      else {
        switch(*(undefined2 *)((int)unaff_EBX + 0x12)) {
        case 1: ;
          uVar7 = FUN_00571ef0((int)unaff_EBX);
          if (uVar7 == 1) {
            pcVar12 = "prop bool %s";
          }
          else {
            pcVar12 = "prop bools %s";
          }
          FUN_00840c70(&pcStack_e4,pcVar12);
          puVar9 = FUN_00446ff0(unaff_EBX);
          iVar11 = 0;
          if (0 < (int)uVar7) {
            do {
              if (*(char *)(iVar11 + (int)puVar9) == '\0') {
                pcVar13 = "";
                pcVar12 = " false";
              }
              else {
                pcVar13 = "";
                pcVar12 = " true";
              }
              FUN_00455d60(&pcStack_e4,pcVar12,pcVar13);
              iVar11 = iVar11 + 1;
            } while (iVar11 < (int)uVar7);
          }
          break;
        case 9: ;
          uVar7 = FUN_00571ef0((int)unaff_EBX);
          if (uVar7 == 1) {
            pcVar12 = "prop int %s";
          }
          else {
            pcVar12 = "prop ints %s";
          }
          FUN_00840c70(&pcStack_e4,pcVar12);
          FUN_00446ff0(unaff_EBX);
          iVar11 = 0;
          if (0 < (int)uVar7) {
            do {
              FUN_00840c70(&pcStack_e4,&DAT_01412838);
              iVar11 = iVar11 + 1;
            } while (iVar11 < (int)uVar7);
          }
          break;
        case 10: ;
          uVar7 = FUN_00571ef0((int)unaff_EBX);
          if (uVar7 == 1) {
            pcVar12 = "prop uint %s";
          }
          else {
            pcVar12 = "prop uints %s";
          }
          FUN_00840c70(&pcStack_e4,pcVar12);
          FUN_00446ff0(unaff_EBX);
          iVar11 = 0;
          if (0 < (int)uVar7) {
            do {
              FUN_00840c70(&pcStack_e4,&DAT_01412838);
              iVar11 = iVar11 + 1;
            } while (iVar11 < (int)uVar7);
          }
          break;
        case 0xd: ;
          uVar7 = FUN_00571ef0((int)unaff_EBX);
          if (uVar7 == 1) {
            pcVar12 = "prop float %s";
          }
          else {
            pcVar12 = "prop floats %s";
          }
          FUN_00840c70(&pcStack_e4,pcVar12);
          FUN_00446ff0(unaff_EBX);
          iVar11 = 0;
          if (0 < (int)uVar7) {
            do {
              FUN_00840c70(&pcStack_e4," %.3f");
              iVar11 = iVar11 + 1;
            } while (iVar11 < (int)uVar7);
          }
          break;
        case 0x12: ;
          uVar7 = FUN_00571ef0((int)unaff_EBX);
          if (uVar7 == 1) {
            pcVar12 = "prop string8 %s";
          }
          else {
            pcVar12 = "prop string8s %s";
          }
          FUN_00840c70(&pcStack_e4,pcVar12);
          FUN_00446ff0(unaff_EBX);
          if (0 < (int)uVar7) {
            do {
              FUN_00840c70(&pcStack_e4,&DAT_01452428);
              uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
          }
          break;
        case 0x13: ;
          uVar7 = FUN_00571ef0((int)unaff_EBX);
          if (uVar7 == 1) {
            pcVar12 = "prop string %s";
          }
          else {
            pcVar12 = "prop strings %s";
          }
          FUN_00840c70(&pcStack_e4,pcVar12);
          puVar9 = FUN_00446ff0(unaff_EBX);
          if (0 < (int)uVar7) {
            do {
              ConvertToString8(aiStack_b4,puVar9);
              GHIDRA_PART(uchar, local_4c, 0) = 3;
              FUN_00840c70(&pcStack_e4,&DAT_01452428);
              local_4c = (void *)CONCAT31(GHIDRA_PART(uint3, local_4c, 1),2);
              if ((1 < iStack_ac - aiStack_b4[0]) && (aiStack_b4[0] != 0)) {
                FUN_00f47380(aiStack_b4[0]);
              }
              puVar9 = puVar9 + 4;
              uVar7 = uVar7 - 1;
            } while (uVar7 != 0);
          }
          break;
        case 0x20: ;
          uVar7 = FUN_00571ef0((int)unaff_EBX);
          if ((((uVar7 == 1) && (iVar11 != 0x701ed91e)) && (iVar11 != -0xa735f42)) &&
             ((iVar11 != 0x14043549 && (iVar11 != 0x7cb81a35)))) {
            pcVar12 = "prop key %s";
          }
          else {
            pcVar12 = "prop keys %s";
          }
          FUN_00840c70(&pcStack_e4,pcVar12);
          puVar9 = FUN_00446ff0(unaff_EBX);
          iVar11 = 0;
          if (0 < (int)uVar7) {
            do {
              puStack_d4 = &_Src_01667bac;
              puStack_d0 = &_Src_01667bac;
              puStack_cc = &DAT_01667bae;
              local_4c = (void *)CONCAT31(GHIDRA_PART(uint3, local_4c, 1),4);
              puVar9[2] = 0x21407ee;
              puVar9[1] = 0x2b9f662;
              piVar5 = (int *)FUN_008de1a0();
              (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), puVar9);
              iVar6 = FUN_004f6ab0(&puStack_d4,0x21,0);
              if (iVar6 != -1) {
                FUN_008ddc10(puVar9,&puStack_d4,piStack_f0);
                iVar6 = FUN_004f6ab0(&puStack_d4,0x21,0);
                if (iVar6 != -1) {
                  FUN_00933960((int *)&puStack_d4);
                  goto LAB_00a17fa5;
                }
              }
              ConvertToString8(aiStack_c4,&puStack_d4);
              local_4c = (void *)CONCAT31(GHIDRA_PART(uint3, local_4c, 1),6);
              uVar10 = rfind_da7500(aiStack_c4,'.',0xffffffff);
              if (0 < (int)uVar10) {
                FUN_00478930(aiStack_c4,uVar10);
              }
              FUN_00840c70(&pcStack_e4,&DAT_01452428);
              if ((1 < iStack_bc - aiStack_c4[0]) && (aiStack_c4[0] != 0)) {
                FUN_00f47380(aiStack_c4[0]);
              }
              local_4c = (void *)CONCAT31(GHIDRA_PART(uint3, local_4c, 1),2);
              if ((2 < (int)((int)puStack_cc - (int)puStack_d4 & 0xfffffffeU)) &&
                 (puStack_d4 != (undefined *)0x0)) {
                FUN_00f47380((int)puStack_d4);
              }
              iVar11 = iVar11 + 1;
              puVar9 = puVar9 + 3;
            } while (iVar11 < (int)uVar7);
          }
        }
        if (cVar14 == '\0') goto LAB_00a17fa5;
        uVar7 = FUN_0093abd0(piStack_ec,pcStack_e4,(int)local_e0 - (int)pcStack_e4,3);
        cVar14 = '\x01';
        if ((char)uVar7 == '\0') goto LAB_00a17fa5;
      }
      local_4c = (void *)CONCAT31(GHIDRA_PART(uint3, local_4c, 1),1);
      if ((1 < (int)puStack_dc - (int)pcStack_e4) && (pcStack_e4 != (char *)0x0)) {
        FUN_00f47380((int)pcStack_e4);
      }
      piVar8 = eastl_RBTreeIncrement(piVar8);
    } while (piVar8 != &iStack_a0);
  }
  *(undefined1 *)(param_1 + 0x20) = 0;
  local_4c = (void *)((uint)local_4c & 0xffffff00);
  ppppuVar2 = (undefined4 ****)pppuStack_98;
  while (ppppuVar2 != (undefined4 ****)0x0) {
    sym_1_DoNukeSubtree_12a3b0(*ppppuVar2);
    ppppuVar1 = (undefined4 ****)ppppuVar2[1];
    FUN_00f47380((int)ppppuVar2);
    ppppuVar2 = ppppuVar1;
  }
  local_4c = (void *)0xffffffff;
  FUN_00922270(p_Var4);
  ExceptionList = pvStack_54;
  return cVar14;
}
#undef piStack_f0
#undef piStack_ec
#undef pcStack_e4
#undef local_e0
#undef puStack_dc
#undef puStack_d4
#undef puStack_d0
#undef puStack_cc
#undef aiStack_c4
#undef iStack_bc
#undef aiStack_b4
#undef iStack_ac
#undef iStack_a0
#undef piStack_9c
#undef pppuStack_98
#undef pppuStack_94
#undef uStack_90
#undef uStack_8c
#undef uStack_88
#undef pvStack_54
#undef local_4c
#undef puStack_48
#undef local_44

// FUN_00a18440 @ 0x00a18440 (SporeApp(V2).c:974975)
undefined4 * FUN_00a18440(void *this, undefined4 *param_1, uint *param_2)
{
  FUN_00a17a70(this,param_1,param_2);
  return param_1;
}

// FUN_00a18470 @ 0x00a18470 (SporeApp(V2).c:974984) [ci_lift, unknown_ret]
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

// FUN_00a18520 @ 0x00a18520 (SporeApp(V2).c:975027) [ci_lift, unknown_ret]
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

// FUN_00a18760 @ 0x00a18760 (SporeApp(V2).c:975085) [frame, vcall_this]
void FUN_00a18760(void *this, void *param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 *puVar2;
  void *this_00;
  undefined4 *puVar3;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  this_00 = param_1;
  if ((char)param_2 != '\0') {
    sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)param_1 + 0xc));
    iVar1 = (int)this_00 + 4;
    *(int *)iVar1 = iVar1;
    *(int *)((int)this_00 + 8) = iVar1;
    *(undefined4 *)((int)this_00 + 0xc) = 0;
    *(undefined1 *)((int)this_00 + 0x10) = 0;
    *(undefined4 *)((int)this_00 + 0x14) = 0;
  }
  puVar2 = *(undefined4 **)((int)this + 0x14);
  for (puVar3 = *(undefined4 **)((int)this + 0x10); puVar3 != puVar2; puVar3 = puVar3 + 6) {
    param_1 = (void *)*puVar3;
    param_2 = param_2 & 0xffffff00;
    FUN_00a17a70(this_00,local_8,(uint *)&param_1);
  }
  if ((*(char *)((int)this + 0xc) == '\0') && (*(int *)((int)this + 0x28) != 0)) {
    (**(code **)(*(int *)(*(int *)((int)this + 0x28) + 0x14) + 0xc))((void *)(*(int *)((int)this + 0x28) + 0x14), this_00,0);
  }
  return;
}
#undef local_8

// FUN_00a187f0 @ 0x00a187f0 (SporeApp(V2).c:975118) [vcall_this]
undefined4 FUN_00a187f0(void *this, uint param_1)
{
  uint *puVar1;
  uint *puVar2;
  uint3 uVar4;
  undefined4 uVar3;
  
  puVar1 = *(uint **)((int)this + 0x14);
  puVar2 = (uint *)FUN_00612db0(*(int *)((int)this + 0x10),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 6)) {
    puVar2 = puVar1;
  }
  uVar4 = (uint3)((uint)puVar2 >> 8);
  if (puVar2 != puVar1) {
    return CONCAT31(uVar4,1);
  }
  if (*(int *)((int)this + 0x28) != 0) {
                    // WARNING: Could not recover jumptable at 0x00a18844. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar3 = (**(code **)(*(int *)(*(int *)((int)this + 0x28) + 0x14) + 0x18))((void *)(*(int *)((int)this + 0x28) + 0x14));
    return uVar3;
  }
  return (uint)uVar4 << 8;
}

// FUN_00a18910 @ 0x00a18910 (SporeApp(V2).c:975146) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this, vcall_this_var]
#undef DAT_015d1168
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
undefined4 FUN_00a18910_ghidra(uint *param_1)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_01218128();
  float *this;
  undefined4 *puVar1;
  short sVar2;
  code *pcVar3;
  uint uVar4;
  char cVar5;
  ushort uVar6;
  uint *puVar7;
  float *pfVar8;
  uint *unaff_EBX;
  uint *puVar9;
  uint unaff_EBP;
  int *this_00;
  int iVar10;
  uint *puVar11;
  int unaff_EDI;
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FARR(uint *, [7], 0x68)
#define uStack_4c GHIDRA_FVAR(uint, 0x4c)
#define puStack_48 GHIDRA_FVAR(uint *, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_34 GHIDRA_FVAR(uint *, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_24 GHIDRA_FVAR(ushort, 0x24)
#define local_22 GHIDRA_FVAR(undefined2, 0x22)
#define pvStack_20 GHIDRA_FVAR(void *, 0x20)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01218128;
  pvStack_c = ExceptionList;
  local_24 = 0;
  local_22 = 0;
  local_4 = 0;
  this = (float *)(param_1 + 0x12);
  ExceptionList = &pvStack_c;
  local_68[0] = param_1;
  FUN_00542b80(this,&local_34);
  local_4 = 0xffffffff;
  if ((local_24 & 4) != 0) {
    FUN_0093db80(&local_34,'\0');
  }
  local_24 = 0;
  local_22 = 0;
  local_4 = 1;
  FUN_00542b80(param_1 + 0x17,&local_34);
  local_4 = 0xffffffff;
  if ((local_24 & 4) != 0) {
    FUN_0093db80(&local_34,'\0');
  }
  uStack_6c = (float)((uint)uStack_6c & 0xffffff);
  cVar5 = (**(code **)(param_1[5] + 0x24))((void *)(param_1 + 5), 0x5a32a0ce,(int)&uStack_6c + 3);
  puVar11 = param_1;
  if ((cVar5 != '\0') && ((char)(unaff_EBP >> 0x18) != '\0')) {
    uStack_6c = 1.0;
    do {
      puVar9 = (uint *)puVar11[10];
      puVar7 = (uint *)FUN_00612db0(puVar11[9],(int)puVar9,(uint *)&DAT_01452380);
      if (((puVar7 == puVar9) || (0x25df0108 < *puVar7)) || (puVar7 == puVar7 + 6)) {
        puVar7 = puVar9;
      }
      if (puVar7 != puVar9) {
        sVar2 = *(short *)((int)puVar7 + 0x16);
        if ((sVar2 == 0xd) || (sVar2 == 0x10)) {
          if ((puVar7[5] & 0x30) == 0) {
            pfVar8 = (float *)(-(uint)(sVar2 != 0) & (uint)(puVar7 + 1));
          }
          else {
            pfVar8 = (float *)puVar7[1];
          }
        }
        else {
          pfVar8 = (float *)&DAT_015d1168;
        }
        uStack_6c = *pfVar8 * uStack_6c;
      }
      puVar11 = (uint *)puVar11[0xf];
    } while (puVar11 != (uint *)0x0);
    if ((param_1[0x16] & 4) != 0) {
      FUN_0093db80(this,'\x01');
    }
    uVar6 = (ushort)param_1[0x16] & 2;
    puVar11 = unaff_EBX;
    if ((uVar6 == 0) || (*(short *)((int)param_1 + 0x5a) == 0xd)) {
      *this = uStack_6c;
      *(undefined2 *)((int)param_1 + 0x5a) = 0xd;
      *(ushort *)(param_1 + 0x16) = uVar6;
    }
    else {
      FUN_0093dd80(this,0xd,0,&uStack_6c,4,1);
    }
  }
  iVar10 = 0;
  *(undefined1 *)(puVar11 + 8) = 1;
  local_68[6] = (uint *)0x7cb81a35;
  uStack_4c = 0xf58ca0be;
  puStack_48 = (uint *)0x14043549;
  local_68[0] = (uint *)0x0;
  local_68[1] = (uint *)0x0;
  local_68[2] = (uint *)0x0;
  local_68[3] = (uint *)0x0;
  local_68[4] = (uint *)0x0;
  local_68[5] = (uint *)0x0;
  do {
    puVar1 = (undefined4 *)((int)local_68 + iVar10 + 0xc);
    cVar5 = (**(code **)(param_1[5] + 0x4c))
                      ((void *)(param_1 + 5), *(undefined4 *)((int)local_68 + iVar10 + 0x18),
                       (int *)((int)local_68 + iVar10),puVar1);
    if (cVar5 != '\0') {
      puVar11 = (uint *)*puVar1;
      FUN_004f6b70(puVar11,puVar11 + *(int *)((int)local_68 + iVar10) * 3);
    }
    iVar10 = iVar10 + 4;
  } while (iVar10 < 0xc);
  pcVar3 = *(code **)(param_1[5] + 0x4c);
  *(undefined1 *)(unaff_EBX + 8) = 0;
  (*pcVar3)((void *)(param_1 + 5), 0x7cb81a35,local_68,local_68 + 3);
  puVar11 = local_68[0];
  puVar9 = (uint *)0x0;
  puStack_48 = (uint *)0x0;
  uStack_44 = 0;
  uStack_40 = 0;
  local_34 = (uint *)0x0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_18 = 3;
  if ((unaff_EBP != 0) && (uStack_6c != 0.0)) {
    FUN_004548d0(&puStack_48,unaff_EBP);
    puVar7 = puStack_48;
    iVar10 = FUN_00a18470(puVar11,puVar11 + unaff_EBP * 3,local_68[2],
                          local_68[2] + (int)uStack_6c * 3,puStack_48);
    uVar4 = (iVar10 - (int)puVar7) / 0xc;
    if (uVar4 != unaff_EBP) {
      unaff_EBP = uVar4;
      puVar11 = puVar7;
    }
  }
  if (unaff_EBX != (uint *)0x0) {
    FUN_004548d0(&local_34,unaff_EBP + (int)unaff_EBX);
    puVar9 = local_34;
    iVar10 = FUN_00a18520(puVar11,puVar11 + unaff_EBP * 3,local_68[1],
                          local_68[1] + (int)unaff_EBX * 3,local_34);
    uVar4 = (iVar10 - (int)puVar9) / 0xc;
    if (uVar4 != unaff_EBP) {
      unaff_EBP = uVar4;
      puVar11 = puVar9;
    }
  }
  if (puVar11 != local_68[0]) {
    this_00 = (int *)(unaff_EDI + 0x70);
    FUN_00a17b00(this_00,puVar11,puVar11 + unaff_EBP * 3);
    uStack_4c = 0;
    FUN_0093dd80(local_68 + 3,0x20,0x20,(void *)*this_00,0xc,
                 (*(int *)(unaff_EDI + 0x74) - *this_00) / 0xc);
    GHIDRA_PART(uchar, uStack_18, 0) = 4;
    FUN_00542b80((void *)(unaff_EDI + 0x5c),local_68 + 3);
    uStack_18 = CONCAT31(GHIDRA_PART(uint3, uStack_18, 1),3);
    if ((uStack_4c & 4) != 0) {
      FUN_0093db80(local_68 + 3,'\0');
    }
  }
  if (*(int *)(unaff_EDI + 0x40) == 0) {
    puVar11 = (uint *)0x0;
  }
  else {
    puVar11 = (uint *)(*(int *)(unaff_EDI + 0x40) + -0x18);
  }
  if (unaff_EDI == -0x40) {
    puVar7 = (uint *)0x0;
  }
  else {
    puVar7 = (uint *)(unaff_EDI + 0x28);
  }
  while (puVar11 != puVar7) {
    FUN_00a18910(puVar11);
    if (puVar11[6] == 0) {
      puVar11 = (uint *)0x0;
    }
    else {
      puVar11 = (uint *)(puVar11[6] - 0x18);
    }
  }
  if ((puVar9 != (uint *)0x0) && (puVar9[-1] != 0)) {
    FUN_00f47380((int)puVar9);
  }
  if ((puStack_48 != (uint *)0x0) && (puStack_48[-1] != 0)) {
    FUN_00f47380((int)puStack_48);
  }
  ExceptionList = pvStack_20;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_6c
#undef local_68
#undef uStack_4c
#undef puStack_48
#undef uStack_44
#undef uStack_40
#undef local_34
#undef uStack_30
#undef uStack_2c
#undef local_24
#undef local_22
#undef pvStack_20
#undef uStack_18
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_015d1168
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))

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

// EA_Audio_FactoryConfiguration_AddLegacyPropertyTypes @ 0x00a18d90 (SporeApp(V2).c:975370) [frame]
void EA_Audio_FactoryConfiguration_AddLegacyPropertyTypes(uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  void *this;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = param_1;
  local_4 = EA_Hash_FNV1_String8((byte *)"parent",0x811c9dc5,1);
  this = (void *)(param_1 + 0x40);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0x20;
  local_4 = EA_Hash_FNV1_String8(&DAT_01452784,0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8(&DAT_01452780,0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"pitch",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"mindistance",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"maxdistance",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"rolloff",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"streambuffersize",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 10;
  local_4 = EA_Hash_FNV1_String8((byte *)"streambufferreadsize",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 10;
  local_4 = EA_Hash_FNV1_String8(&DAT_01452724,0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 1;
  local_4 = EA_Hash_FNV1_String8((byte *)"islooped",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 1;
  local_4 = EA_Hash_FNV1_String8((byte *)"samples",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7fffffe0;
  local_4 = EA_Hash_FNV1_String8((byte *)"fadein",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"fadeout",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"priority",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"autoduck",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 1;
  local_4 = EA_Hash_FNV1_String8((byte *)"duckcurve",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7ffffff3;
  local_4 = EA_Hash_FNV1_String8((byte *)"ducks",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 1;
  local_4 = EA_Hash_FNV1_String8((byte *)"attenuation",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7ffffff3;
  local_4 = EA_Hash_FNV1_String8((byte *)"primitives",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7fffffed;
  local_4 = EA_Hash_FNV1_String8((byte *)"soundtype",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0x20;
  local_4 = EA_Hash_FNV1_String8((byte *)"enable",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"startdelay",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"showmindistance",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 1;
  local_4 = EA_Hash_FNV1_String8((byte *)"footcurvenumlegstogain",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7ffffff3;
  local_4 = EA_Hash_FNV1_String8((byte *)"footcurveveltogain",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7ffffff3;
  local_4 = EA_Hash_FNV1_String8((byte *)"footcurvelentohipass",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7ffffff3;
  local_4 = EA_Hash_FNV1_String8((byte *)"footcurvemasstopitch",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7ffffff3;
  local_4 = EA_Hash_FNV1_String8((byte *)"footcurvefootsizetopitch",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7ffffff3;
  local_4 = EA_Hash_FNV1_String8((byte *)"footcurvemasstohipass",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7ffffff3;
  local_4 = EA_Hash_FNV1_String8((byte *)"footcurvemasstogain",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7ffffff3;
  local_4 = EA_Hash_FNV1_String8((byte *)"footcurvefootsizetogain",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7ffffff3;
  local_4 = EA_Hash_FNV1_String8((byte *)"footcurvefootsizetohipass",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7ffffff3;
  local_4 = EA_Hash_FNV1_String8((byte *)"atmospheric",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7ffffff3;
  local_4 = EA_Hash_FNV1_String8((byte *)"polyphony",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 10;
  local_4 = EA_Hash_FNV1_String8((byte *)"streampoolguid",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0x20;
  local_4 = EA_Hash_FNV1_String8((byte *)"probability",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"dspchain",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7fffffed;
  local_4 = EA_Hash_FNV1_String8(&DAT_01452584,0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7fffffed;
  local_4 = EA_Hash_FNV1_String8((byte *)"dacoutputmode",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0x13;
  local_4 = EA_Hash_FNV1_String8((byte *)"ignorecontext",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 1;
  local_4 = EA_Hash_FNV1_String8((byte *)"voicetemplate",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0x20;
  local_4 = EA_Hash_FNV1_String8((byte *)"foottype",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0x13;
  local_4 = EA_Hash_FNV1_String8((byte *)"mouthtype",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0x13;
  local_4 = EA_Hash_FNV1_String8((byte *)"weapontype",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0x13;
  local_4 = EA_Hash_FNV1_String8(&DAT_0143d200,0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"wetlevel",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7ffffff3;
  local_4 = EA_Hash_FNV1_String8((byte *)"reverbtime",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"reverbspacesize",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"timeinvariantpitch",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = 0xd;
  local_4 = EA_Hash_FNV1_String8((byte *)"listeneroffset",0x811c9dc5,1);
  piVar1 = FUN_00643a40(this,&local_4);
  *piVar1 = -0x7ffffff3;
  return;
}
#undef local_4

// FUN_00a196f0 @ 0x00a196f0 (SporeApp(V2).c:975537) [ci_lift, vcall_this]
char FUN_00a196f0_ghidra(int *param_1, uint *param_2)
{
  undefined2 *puVar1;
  char cVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  
  puVar1 = (undefined2 *)((int)param_2 + 0x12);
  if (*(short *)((int)param_2 + 0x12) != 0) {
    FUN_00542b80(param_2,(undefined4 *)&DAT_0166d9a0);
  }
  cVar2 = FUN_0093a700(param_1,puVar1,1,0);
  if ((cVar2 == '\0') ||
     (cVar2 = FUN_0093a700(param_1,(undefined2 *)(param_2 + 4),1,0), cVar2 == '\0')) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  if ((param_2[4] & 0x30) == 0) {
    switch(*puVar1) {
    case 1: ;
      if ((bVar3) && (uVar4 = FUN_0093ac80(param_1), (char)uVar4 != '\0')) {
        return '\x01';
      }
      break;
    case 2: ;
    case 6: ;
      if ((bVar3) && (cVar2 = FUN_00593840(param_1,param_2), cVar2 != '\0')) {
        return '\x01';
      }
      break;
    case 3: ;
    case 8: ;
      if ((bVar3) && (cVar2 = FUN_00692720(param_1,(undefined2 *)param_2,0), cVar2 != '\0')) {
        return '\x01';
      }
      break;
    default: ;
      if ((bVar3) && (iVar5 = (**(code **)(*param_1 + 0x30))((void *)(param_1), param_2,0x10), iVar5 != 0)) {
        *(ushort *)(param_2 + 4) = (ushort)param_2[4] & 0xfff2;
        return '\x01';
      }
      *(ushort *)(param_2 + 4) = (ushort)param_2[4] & 0xfff2;
      return '\0';
    case 5: ;
      if ((bVar3) && (cVar2 = FUN_00593840(param_1,param_2), cVar2 != '\0')) {
        return '\x01';
      }
      break;
    case 7: ;
      if ((bVar3) && (cVar2 = FUN_00692720(param_1,(undefined2 *)param_2,0), cVar2 != '\0')) {
        return '\x01';
      }
      break;
    case 9: ;
      if ((bVar3) && (cVar2 = FUN_00692740(param_1,param_2,0), cVar2 != '\0')) {
        return '\x01';
      }
      break;
    case 10: ;
      if ((bVar3) && (cVar2 = FUN_00692740(param_1,param_2,0), cVar2 != '\0')) {
        return '\x01';
      }
      break;
    case 0xb: ;
      if ((bVar3) && (cVar2 = FUN_00692760(param_1,param_2,0), cVar2 != '\0')) {
        return '\x01';
      }
      break;
    case 0xc: ;
      if ((bVar3) && (cVar2 = FUN_00692760(param_1,param_2,0), cVar2 != '\0')) {
        return '\x01';
      }
      break;
    case 0xd: ;
      if ((bVar3) && (cVar2 = FUN_00692740(param_1,param_2,0), cVar2 != '\0')) {
        return '\x01';
      }
      break;
    case 0xe: ;
      if ((bVar3) && (cVar2 = FUN_00692760(param_1,param_2,0), cVar2 != '\0')) {
        return '\x01';
      }
      break;
    case 0x11: ;
      *puVar1 = 0;
      *(undefined2 *)(param_2 + 4) = 0;
      return '\0';
    case 0x12: ;
      *param_2 = (uint)&_Src_01667bac;
      param_2[1] = (uint)&_Src_01667bac;
      param_2[2] = (uint)&DAT_01667bad;
      if ((bVar3) && (bVar3 = FUN_00a17a00(param_1,param_2), bVar3)) {
        return '\x01';
      }
      break;
    case 0x13: ;
      *param_2 = (uint)&_Src_01667bac;
      param_2[1] = (uint)&_Src_01667bac;
      param_2[2] = (uint)&DAT_01667bae;
      if ((bVar3) && (bVar3 = FUN_00a18d20(param_1,param_2), bVar3)) {
        return '\x01';
      }
    }
  }
  else {
    if ((param_2[4] & 0x40) == 0) {
      if (((bVar3) && (cVar2 = FUN_0093a780(param_1,param_2 + 2,1,0), cVar2 != '\0')) &&
         (cVar2 = FUN_0093a780(param_1,param_2 + 1,1,0), cVar2 != '\0')) {
        cVar2 = '\x01';
      }
      else {
        cVar2 = '\0';
      }
      puVar6 = (uint *)DoAllocateBuckets_e68c90(param_2[2] * param_2[1],"Audio/EAVariant/kfCArray",0);
      uVar4 = param_2[1];
      puVar7 = (uint *)(param_2[2] * uVar4 + (int)puVar6);
      *param_2 = (uint)puVar6;
      if (puVar7 <= puVar6) {
        return cVar2;
      }
      do {
        switch(*(undefined2 *)((int)param_2 + 0x12)) {
        case 1: ;
          if ((cVar2 == '\0') || (uVar4 = FUN_0093ac80(param_1), (char)uVar4 == '\0'))
          goto LAB_00a19c53;
          cVar2 = '\x01';
          break;
        case 2: ;
        case 6: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00593840(param_1,puVar6), cVar2 == '\0'))
          goto LAB_00a19c53;
          cVar2 = '\x01';
          break;
        case 3: ;
        case 8: ;
          if ((cVar2 == '\0') ||
             (cVar2 = FUN_00692720(param_1,(undefined2 *)puVar6,0), cVar2 == '\0'))
          goto LAB_00a19c53;
          cVar2 = '\x01';
          break;
        default: ;
          if ((cVar2 == '\0') || (iVar5 = (**(code **)(*param_1 + 0x30))((void *)(param_1), puVar6,uVar4), iVar5 == 0))
          {
            cVar2 = '\0';
          }
          else {
            cVar2 = '\x01';
          }
          *(ushort *)(param_2 + 4) = (ushort)param_2[4] & 0xfffe;
          break;
        case 5: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00593840(param_1,puVar6), cVar2 == '\0'))
          goto LAB_00a19c53;
          cVar2 = '\x01';
          break;
        case 7: ;
          if ((cVar2 == '\0') ||
             (cVar2 = FUN_00692720(param_1,(undefined2 *)puVar6,0), cVar2 == '\0'))
          goto LAB_00a19c53;
          cVar2 = '\x01';
          break;
        case 9: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00692740(param_1,puVar6,0), cVar2 == '\0'))
          goto LAB_00a19c53;
          cVar2 = '\x01';
          break;
        case 10: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00692740(param_1,puVar6,0), cVar2 == '\0'))
          goto LAB_00a19c53;
          cVar2 = '\x01';
          break;
        case 0xb: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00692760(param_1,puVar6,0), cVar2 == '\0'))
          goto LAB_00a19c53;
          cVar2 = '\x01';
          break;
        case 0xc: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00692760(param_1,puVar6,0), cVar2 == '\0'))
          goto LAB_00a19c53;
          cVar2 = '\x01';
          break;
        case 0xd: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00692740(param_1,puVar6,0), cVar2 == '\0'))
          goto LAB_00a19c53;
          cVar2 = '\x01';
          break;
        case 0xe: ;
          if ((cVar2 == '\0') || (cVar2 = FUN_00692760(param_1,puVar6,0), cVar2 == '\0'))
          goto LAB_00a19c53;
          cVar2 = '\x01';
          break;
        case 0x10: ;
          if ((cVar2 == '\0') || (iVar5 = (**(code **)(*param_1 + 0x30))((void *)(param_1), puVar6,uVar4), iVar5 == 0))
          goto LAB_00a19c53;
          cVar2 = '\x01';
          break;
        case 0x11: ;
          *(undefined2 *)(param_2 + 4) = 0;
          *(undefined2 *)((int)param_2 + 0x12) = 0;
          FUN_00f47380(*param_2);
LAB_00a19c53: ;
          cVar2 = '\0';
          break;
        case 0x12: ;
          if (puVar6 != (uint *)0x0) {
            *puVar6 = (uint)&_Src_01667bac;
            puVar6[1] = (uint)&_Src_01667bac;
            puVar6[2] = (uint)&DAT_01667bad;
          }
          if ((cVar2 == '\0') || (bVar3 = FUN_00a17a00(param_1,puVar6), !bVar3)) goto LAB_00a19c53;
          cVar2 = '\x01';
          break;
        case 0x13: ;
          if (puVar6 != (uint *)0x0) {
            *puVar6 = (uint)&_Src_01667bac;
            puVar6[1] = (uint)&_Src_01667bac;
            puVar6[2] = (uint)&DAT_01667bae;
          }
          if ((cVar2 == '\0') || (bVar3 = FUN_00a18d20(param_1,puVar6), !bVar3)) goto LAB_00a19c53;
          cVar2 = '\x01';
        }
        uVar4 = param_2[1];
        puVar6 = (uint *)((int)puVar6 + uVar4);
        if (puVar7 <= puVar6) {
          return cVar2;
        }
      } while( true );
    }
    *(undefined2 *)(param_2 + 4) = 0;
    *puVar1 = 0;
  }
  return '\0';
}

// FUN_00a19d60 @ 0x00a19d60 (SporeApp(V2).c:975779) [code_label, regvars]
undefined4 * FUN_00a19d60(undefined4 *param_1)
{
  extern uint LAB_00ad77c2();
  extern uint LAB_01218169();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01218169;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_013effa8;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = &LAB_00ad77c2;
  local_4 = 0;
  *param_1 = &PTR_FUN_014527a8;
  sym_0Mutex(param_1 + 4,(char *)0x0,'\x01');
  puVar1 = param_1 + 0x11;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  *puVar1 = puVar1;
  param_1[0x12] = puVar1;
  param_1[0x13] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[0x15] = 0;
  param_1[0x17] = &_Src_01667bac;
  param_1[0x18] = &_Src_01667bac;
  param_1[0x19] = &DAT_01667bad;
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
  EA_Audio_FactoryConfiguration_AddLegacyPropertyTypes((uint)param_1);
  ExceptionList = local_c;
  return param_1;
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

// FUN_00a19e90 @ 0x00a19e90 (SporeApp(V2).c:980939) [code_label, frame, regvars, vcall_this]
int FUN_00a19e90(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00a19f26();
  extern uint LAB_00a19f8d();
  int *piVar1;
  char cVar2;
  char extraout_AL;
  uint3 extraout_var;
  uint3 uVar5;
  uint3 extraout_var_00;
  int *piVar3;
  uint3 extraout_var_01;
  int iVar4;
  undefined3 extraout_var_03;
  char cVar6;
  int iVar7;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  undefined3 extraout_var_02;
  
  cVar2 = FUN_0093a780(param_1,&local_14,1,0);
  uVar5 = extraout_var;
  if (cVar2 != '\0') {
    if (-1 < (int)local_14) {
LAB_00a19f26: ;
      iVar7 = 0;
      piVar1 = (int *)((int)this + 0x24);
      FUN_006a2b80(piVar1,local_14 & 0x7fffffff);
      iVar4 = (*(int *)((int)this + 0x28) - *piVar1) / 0x18;
      cVar2 = '\x01';
      cVar6 = '\x01';
      iStack_10 = iVar4;
      if (0 < iVar4) {
        do {
          if (cVar2 == '\0') {
LAB_00a19f8d: ;
            cVar6 = '\0';
          }
          else {
            cVar2 = FUN_0093a780(param_1,(uint *)(*piVar1 + iVar7),1,0);
            iVar4 = CONCAT31(extraout_var_02,cVar2);
            if (cVar2 == '\0') goto LAB_00a19f8d;
            cVar2 = FUN_00a196f0(param_1,(uint *)(*piVar1 + iVar7 + 4));
            iVar4 = CONCAT31(extraout_var_03,cVar2);
            if (cVar2 == '\0') goto LAB_00a19f8d;
            cVar6 = '\x01';
          }
          iVar7 = iVar7 + 0x18;
          iStack_10 = iStack_10 + -1;
          cVar2 = cVar6;
        } while (iStack_10 != 0);
      }
      return CONCAT31((int3)((uint)iVar4 >> 8),cVar6);
    }
    local_c[0] = 0;
    local_c[1] = 0;
    local_c[2] = 0;
    cVar2 = FUN_0093a780(param_1,local_c,3,0);
    uVar5 = extraout_var_00;
    if (cVar2 != '\0') {
      piVar3 = (int *)FUN_008de1a0();
      piVar1 = *(int **)((int)this + 0x3c);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x3c) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      (**(code **)(*piVar3 + 0xc))((void *)(piVar3), local_c,(undefined4 *)((int)this + 0x3c),0,0,0,0);
      uVar5 = extraout_var_01;
      if (extraout_AL != '\0') goto LAB_00a19f26;
    }
  }
  return (uint)uVar5 << 8;
}
#undef local_14
#undef iStack_10
#undef local_c

// FUN_00a19fb0 @ 0x00a19fb0 (SporeApp(V2).c:981015) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint FUN_00a19fb0_ghidra(int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_012181b0();
  undefined4 stack0xffffffe0;
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 unaff_EBP;
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piStack_4 = (int *)0xffffffff;
  puStack_8 = &LAB_012181b0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar3 = (int *)(**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if ((piVar3 == (int *)0x0) || (iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3)), iVar4 != 0x34728492)) {
    piVar3 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
    FUN_00a19e90(param_2,piVar3);
  }
  piVar3 = (int *)0x0;
  piStack_4 = (int *)0x0;
  iStack_18 = 0;
  pvStack_14 = (void *)0x0;
  uStack_10 = 0;
  cVar2 = (**(code **)(param_2[5] + 0x34))((void *)(param_2 + 5), 0x5f6317d5,&iStack_18);
  if (cVar2 != '\0') {
    if ((iStack_18 == 0) || (iStack_18 == -1)) {
      iStack_18 = 0x21407ee;
    }
    piStack_4 = (int *)0x0;
    pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),1);
    piVar5 = (int *)FUN_008de1a0();
    piVar1 = piStack_4;
    if (piStack_4 != (int *)0x0) {
      piStack_4 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    cVar2 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), &stack0xffffffe0,&piStack_4,0,0,0,0);
    piVar1 = piStack_4;
    if ((cVar2 != '\0') && (piStack_4 != (int *)0x0)) {
      (**(code **)*piStack_4)((void *)(piStack_4));
      piVar3 = piVar1;
    }
    pvStack_c = (void *)((uint)pvStack_c & 0xffffff00);
    if (piStack_4 != (int *)0x0) {
      (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
    }
  }
  FUN_00a17820(param_2,piVar3);
  uVar6 = FUN_00a18910(param_2);
  pvStack_c = (void *)0xffffffff;
  if (piVar3 != (int *)0x0) {
    uVar6 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  ExceptionList = pvStack_14;
  return CONCAT31((int3)((uint)uVar6 >> 8),(char)((uint)unaff_EBP >> 0x18));
}
#undef iStack_18
#undef pvStack_14
#undef uStack_10
#undef pvStack_c
#undef puStack_8
#undef piStack_4

// FUN_00a1a110 @ 0x00a1a110 (SporeApp(V2).c:981082)
float10 FUN_00a1a110(int *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = param_1[0xd8];
  iVar4 = 0;
  if (0 < iVar1 + -1) {
    iVar2 = *param_1;
    iVar5 = iVar1 + -1;
    do {
      iVar3 = iVar5 + iVar4 >> 1;
      if (*(float *)(iVar2 + iVar3 * 0x14) <= param_2) {
        iVar4 = iVar3 + 1;
        iVar3 = iVar5;
      }
      iVar5 = iVar3;
    } while (iVar4 < iVar3);
    if (0 < iVar4) {
      if ((iVar1 + -1 <= iVar4) && (*(float *)(iVar2 + -0x14 + iVar1 * 0x14) <= param_2)) {
        return (float10)*(float *)(iVar2 + iVar1 * 0x14 + -0x10);
      }
      iVar1 = iVar2 + iVar4 * 0x14;
      return ((float10)param_2 - (float10)*(float *)(iVar2 + 8 + iVar4 * 0x14)) *
             (float10)*(float *)(iVar1 + 0x10) + (float10)*(float *)(iVar1 + 0xc);
    }
  }
  return (float10)*(float *)(*param_1 + 4);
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

// EA_Audio_ResponseCurve_SetResponseCurveData_3bd070 @ 0x00a1a590 (SporeApp(V2).c:981336)
bool EA_Audio_ResponseCurve_SetResponseCurveData_3bd070(void *this, int param_1, uint param_2)
{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float local_4;
  
  puVar5 = *(undefined4 **)this;
  puVar6 = *(undefined4 **)((int)this + 4);
  EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar6,puVar6,puVar5);
  iVar7 = (int)((ulonglong)((longlong)((int)puVar6 - (int)puVar5) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar7 >> 3) - (iVar7 >> 0x1f)) * 0x14;
  sym_1_resize_3bcef0(this,param_2);
  iVar7 = 0;
  if (3 < (int)param_2) {
    do {
      fVar3 = *(float *)(param_1 + iVar7 * 8);
      fVar4 = *(float *)(param_1 + 4 + iVar7 * 8);
      if (iVar7 == 0) {
        fVar8 = fVar3 - 1e-10;
        fVar9 = fVar4;
      }
      else {
        fVar8 = *(float *)(param_1 + -8 + iVar7 * 8);
        fVar9 = *(float *)(param_1 + -4 + iVar7 * 8);
      }
      local_4 = fVar4 - fVar9;
      if (1e-10 <= ABS(local_4)) {
        if (local_4 * 1e-10 < fVar3 - fVar8) {
          local_4 = local_4 / (fVar3 - fVar8);
          goto LAB_00a1a67a;
        }
      }
      else {
        local_4 = 0.0;
LAB_00a1a67a: ;
        pfVar2 = (float *)(*(int *)this + iVar7 * 0x14);
        *pfVar2 = fVar3;
        pfVar2[1] = fVar4;
        pfVar2[2] = fVar8;
        pfVar2[3] = fVar9;
        pfVar2[4] = local_4;
      }
      fVar3 = *(float *)(param_1 + 8 + iVar7 * 8);
      fVar4 = *(float *)(param_1 + 0xc + iVar7 * 8);
      if (iVar7 == -1) {
        fVar8 = fVar3 - 1e-10;
        fVar9 = fVar4;
      }
      else {
        fVar8 = *(float *)(param_1 + iVar7 * 8);
        fVar9 = *(float *)(param_1 + 4 + iVar7 * 8);
      }
      local_4 = fVar4 - fVar9;
      if (1e-10 <= ABS(local_4)) {
        if (local_4 * 1e-10 < fVar3 - fVar8) {
          local_4 = local_4 / (fVar3 - fVar8);
          goto LAB_00a1a72f;
        }
      }
      else {
        local_4 = 0.0;
LAB_00a1a72f: ;
        pfVar2 = (float *)(*(int *)this + (iVar7 * 5 + 5) * 4);
        *pfVar2 = fVar3;
        pfVar2[1] = fVar4;
        pfVar2[2] = fVar8;
        pfVar2[3] = fVar9;
        pfVar2[4] = local_4;
      }
      fVar3 = *(float *)(param_1 + 0x10 + iVar7 * 8);
      fVar4 = *(float *)(param_1 + 0x14 + iVar7 * 8);
      iVar1 = iVar7 + 2;
      if (iVar1 == 0) {
        fVar8 = fVar3 - 1e-10;
        fVar9 = fVar4;
      }
      else {
        fVar8 = *(float *)(param_1 + 8 + iVar7 * 8);
        fVar9 = *(float *)(param_1 + 0xc + iVar7 * 8);
      }
      local_4 = fVar4 - fVar9;
      if (1e-10 <= ABS(local_4)) {
        if (local_4 * 1e-10 < fVar3 - fVar8) {
          local_4 = local_4 / (fVar3 - fVar8);
          goto LAB_00a1a7e6;
        }
      }
      else {
        local_4 = 0.0;
LAB_00a1a7e6: ;
        pfVar2 = (float *)(*(int *)this + iVar1 * 0x14);
        *pfVar2 = fVar3;
        pfVar2[1] = fVar4;
        pfVar2[2] = fVar8;
        pfVar2[3] = fVar9;
        pfVar2[4] = local_4;
      }
      fVar3 = *(float *)(param_1 + 0x18 + iVar7 * 8);
      fVar4 = *(float *)(param_1 + 0x1c + iVar7 * 8);
      if (iVar7 + 3 == 0) {
        fVar8 = fVar3 - 1e-10;
        fVar9 = fVar4;
      }
      else {
        fVar8 = *(float *)(param_1 + iVar1 * 8);
        fVar9 = *(float *)(param_1 + 0x14 + iVar7 * 8);
      }
      local_4 = fVar4 - fVar9;
      if (1e-10 <= ABS(local_4)) {
        if (local_4 * 1e-10 < fVar3 - fVar8) {
          local_4 = local_4 / (fVar3 - fVar8);
          goto LAB_00a1a89b;
        }
      }
      else {
        local_4 = 0.0;
LAB_00a1a89b: ;
        pfVar2 = (float *)(*(int *)this + (iVar7 + 3) * 0x14);
        *pfVar2 = fVar3;
        pfVar2[1] = fVar4;
        pfVar2[2] = fVar8;
        pfVar2[3] = fVar9;
        pfVar2[4] = local_4;
      }
      iVar7 = iVar7 + 4;
    } while (iVar7 < (int)(param_2 - 3));
  }
  do {
    if ((int)param_2 <= iVar7) {
      *(int *)((int)this + 0x360) = (*(int *)((int)this + 4) - *(int *)this) / 0x14;
      return *(int *)this != *(int *)((int)this + 4);
    }
    fVar3 = *(float *)(param_1 + iVar7 * 8);
    fVar4 = *(float *)(param_1 + 4 + iVar7 * 8);
    if (iVar7 == 0) {
      fVar8 = fVar3 - 1e-10;
      fVar9 = fVar4;
    }
    else {
      fVar8 = *(float *)(param_1 + -8 + iVar7 * 8);
      fVar9 = *(float *)(param_1 + -4 + iVar7 * 8);
    }
    local_4 = fVar4 - fVar9;
    if (1e-10 <= ABS(local_4)) {
      if (local_4 * 1e-10 < fVar3 - fVar8) {
        local_4 = local_4 / (fVar3 - fVar8);
        goto LAB_00a1a963;
      }
    }
    else {
      local_4 = 0.0;
LAB_00a1a963: ;
      pfVar2 = (float *)(*(int *)this + iVar7 * 0x14);
      *pfVar2 = fVar3;
      pfVar2[1] = fVar4;
      pfVar2[2] = fVar8;
      pfVar2[3] = fVar9;
      pfVar2[4] = local_4;
    }
    iVar7 = iVar7 + 1;
  } while( true );
}

// FUN_00a1a9d0 @ 0x00a1a9d0 (SporeApp(V2).c:981509) [ci_lift, frame, regvars, vcall_this]
int FUN_00a1a9d0_ghidra(void *this, int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  char extraout_AL;
  uint3 extraout_var;
  uint3 uVar1;
  uint3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined1 *puVar2;
  undefined1 *puVar3;
#define local_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define local_14 GHIDRA_FARR(undefined1, [4], 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = 0;
  local_c = 0;
  local_8 = 0x3f800000;
  local_4 = 0x3f800000;
  EA_Audio_ResponseCurve_SetResponseCurveData_3bd070(this,(int)&local_10,2);
  uVar1 = extraout_var;
  if (param_1 != (int *)0x0) {
    puVar3 = local_14;
    puVar2 = local_18;
    (**(code **)(*param_1 + 0x44))((void *)(param_1), param_2);
    uVar1 = extraout_var_00;
    if (extraout_AL != '\0') {
      EA_Audio_ResponseCurve_SetResponseCurveData_3bd070(this,(int)puVar3,(int)puVar2 >> 1);
      return CONCAT31(extraout_var_01,1);
    }
  }
  return (uint)uVar1 << 8;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// sym_0ResponseCurve @ 0x00a1aa50 (SporeApp(V2).c:981547) [code_label, frame, regvars]
int * sym_0ResponseCurve(int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_012181c8();
  int *piVar1;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012181c8;
  local_c = ExceptionList;
  piVar1 = param_1 + 6;
  ExceptionList = &local_c;
  param_1[4] = (int)piVar1;
  param_1[1] = (int)piVar1;
  *param_1 = (int)piVar1;
  param_1[2] = (int)(param_1 + 0xd8);
  local_4 = 0;
  param_1[0xd8] = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0x3f800000;
  local_10 = 0x3f800000;
  EA_Audio_ResponseCurve_SetResponseCurveData_3bd070(param_1,(int)&local_1c,2);
  ExceptionList = local_c;
  return param_1;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a1aad0 @ 0x00a1aad0 (SporeApp(V2).c:981580) [code_label, frame, regvars]
bool FUN_00a1aad0(char *param_1, int param_2_)
{
  GHIDRA_FRAME(0x1b8);
  char param_2 = (char)param_2_;
  extern uint LAB_0121208b();
  char *pcVar1;
  int iVar2;
  char cVar3;
  float *pfVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  float10 fVar9;
#define local_1b4 GHIDRA_FVAR(float, 0x1b4)
#define local_1b0 GHIDRA_FVAR(uint, 0x1b0)
#define local_1ac GHIDRA_FVAR(void *, 0x1ac)
#define local_1a8 GHIDRA_FVAR(undefined4, 0x1a8)
#define local_1a4 GHIDRA_FVAR(float *, 0x1a4)
#define local_1a0 GHIDRA_FVAR(float *, 0x1a0)
#define local_19c GHIDRA_FVAR(float *, 0x19c)
#define local_194 GHIDRA_FVAR(float *, 0x194)
#define local_18c GHIDRA_FARR(float, [64], 0x18c)
#define local_8c GHIDRA_FARR(float, [32], 0x8c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121208b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  for (pcVar8 = param_1; (param_2 == '\0' && (*pcVar8 != '\0')); pcVar8 = pcVar8 + 1) {
    iVar6 = isalnum((int)*pcVar8);
    if (iVar6 == 0) {
      param_2 = *pcVar8;
    }
  }
  local_1b0 = 1;
  cVar3 = *param_1;
  pcVar8 = param_1;
  while (cVar3 != '\0') {
    if (cVar3 == param_2) {
      local_1b0 = local_1b0 + 1;
    }
    pcVar1 = pcVar8 + 1;
    pcVar8 = pcVar8 + 1;
    cVar3 = *pcVar1;
  }
  if ((local_1b0 & 1) == 0) {
    local_1a4 = local_18c;
    local_19c = local_8c;
    local_4 = 0;
    local_1a0 = local_1a4;
    local_194 = local_1a4;
    FUN_00ab94c0(&local_1a4,local_1b0);
    iVar6 = 0;
    while( true ) {
      uVar7 = 0;
      cVar3 = param_1[iVar6];
      while ((cVar3 != '\0' && (cVar3 != param_2))) {
        if (uVar7 < 0x7f) {
          *(char *)((int)local_8c + uVar7) = cVar3;
          uVar7 = uVar7 + 1;
        }
        iVar2 = iVar6 + 1;
        iVar6 = iVar6 + 1;
        cVar3 = param_1[iVar2];
      }
      *(undefined1 *)((int)local_8c + uVar7) = 0;
      fVar9 = FUN_0092dc50((byte *)local_8c,&local_1a8);
      local_1b4 = (float)fVar9;
      if (local_1a0 < local_19c) {
        pfVar4 = local_1a0 + 1;
        if (local_1a0 != (float *)0x0) {
          *local_1a0 = local_1b4;
        }
      }
      else {
        FUN_00a1a1e0(&local_1a4,local_1a0,&local_1b4);
        pfVar4 = local_1a0;
      }
      local_1a0 = pfVar4;
      if (param_1[iVar6] == '\0') break;
      iVar6 = iVar6 + 1;
    }
    bVar5 = EA_Audio_ResponseCurve_SetResponseCurveData_3bd070(local_1ac,(int)local_1a4,(int)local_1b0 / 2);
    if ((local_1a4 != (float *)0x0) && (local_1a4 != local_194)) {
      FUN_00f47380((int)local_1a4);
    }
  }
  else {
    bVar5 = false;
  }
  ExceptionList = local_c;
  return bVar5;
}
#undef local_1b4
#undef local_1b0
#undef local_1ac
#undef local_1a8
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_194
#undef local_18c
#undef local_8c
#undef local_c
#undef puStack_8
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

// FUN_00a1ad60 @ 0x00a1ad60 (SporeApp(V2).c:981706)
undefined4 FUN_00a1ad60(int param_1)
{
  return *(undefined4 *)(param_1 + 0x40);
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

// FUN_00a1aef0 @ 0x00a1aef0 (SporeApp(V2).c:981767) [vcall_this]
void FUN_00a1aef0(void *this, undefined4 param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  int *piVar1;
  
  if ((*(byte *)((int)this + 0xce4) & 0x80) == 0) {
    *(uint *)((int)this + 0xce4) = *(uint *)((int)this + 0xce4) | 0x80;
    *(undefined4 *)((int)this + 0xdc) = param_1;
    *(undefined1 *)((int)this + 0x9c) = param_2;
    piVar1 = (int *)EA_Audio_GetSystemAT();
    (**(code **)(*piVar1 + 0x128))((void *)(piVar1), 0x63e3de7,*(undefined4 *)((int)this + 0x3c),param_1,param_2,this)
    ;
  }
  return;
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

// FUN_00a1b480 @ 0x00a1b480 (SporeApp(V2).c:981972) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint FUN_00a1b480_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00a1b515();
  undefined4 stack0xffffffe0;
  char cVar1;
  uint uVar2;
  float unaff_ESI;
  undefined4 uVar3;
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define auStack_18 GHIDRA_FARR(undefined1, [20], 0x18)
  
  (**(code **)(*(int *)this + 0x5c))((void *)(this), param_1);
  uVar2 = *(uint *)((int)this + 0xce4);
  if ((uVar2 & 0x20) != 0) {
LAB_00a1b64f: ;
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  if (-1 < (char)uVar2) {
    if (*(char *)((int)this + 0x9f) != '\0') {
      uVar2 = (**(code **)(*(int *)this + 0x20))((void *)(this), 0xffffffff,0);
      if ((char)uVar2 != '\0') goto LAB_00a1b4f9;
    }
    if ((((*(byte *)((int)this + 0xc0) & 8) != 0) && (5.0 < *(float *)((int)this + 0x324))) &&
       (*(char *)((int)this + 0x9d) == '\0')) {
      uVar2 = (**(code **)(*(int *)this + 0x80))((void *)(this), 4,1);
      goto LAB_00a1b4f9;
    }
    if (*(int *)((int)this + 0x44) == 0) {
      cVar1 = (**(code **)(*(int *)this + 0x6c))((void *)(this));
      if (cVar1 == '\0') goto LAB_00a1b515;
      cVar1 = (**(code **)(**(int **)((int)this + 0x44) + 0x10))((void *)(*(int *)((int)this + 0x44)));
      if (cVar1 == '\0') goto LAB_00a1b515;
    }
    uVar2 = (**(code **)(**(int **)((int)this + 0x44) + 0x48))((void *)(*(int *)((int)this + 0x44)));
    if ((char)uVar2 != '\0') {
      uVar3 = *(undefined4 *)((int)this + 0x3c);
      (**(code **)(**(int **)((int)this + 0x44) + 0x24))((void *)(*(int *)((int)this + 0x44)));
      cVar1 = (**(code **)(*(int *)this + 0xac))((void *)(this), 0x98ac8996,&stack0xffffffe0);
      if (cVar1 != '\0') {
        *(undefined4 *)((int)this + 0xc98) = uVar3;
      }
      *(undefined1 *)((int)this + 0xcb0) = 1;
      *(undefined4 *)((int)this + 0xcb4) = 0;
      *(undefined4 *)((int)this + 0xcac) = 1;
      (**(code **)(**(int **)((int)this + 0x44) + 0x3c))((void *)(*(int *)((int)this + 0x44)), 0);
      cVar1 = (**(code **)(*(int *)this + 0x20))((void *)(this), 0xffffffff,1);
      if (cVar1 != '\0') {
        (**(code **)(**(int **)((int)this + 0x44) + 0x1c))((void *)(*(int *)((int)this + 0x44)), 1);
      }
      (**(code **)(*(int *)this + 0x7c))((void *)(this));
      uVar2 = (**(code **)(*(int *)this + 0x9c))((void *)(this), 0,0,1);
      if ((*(byte *)((int)this + 0xce4) & 0x80) == 0) {
        cVar1 = (**(code **)(**(int **)((int)this + 0x44) + 0x14))
                          ((void *)(*(int *)((int)this + 0x44)), *(undefined8 *)((int)this + 0xcc8));
        if (cVar1 == '\0') {
LAB_00a1b515: ;
          uVar2 = (**(code **)(*(int *)this + 0x80))((void *)(this), 4,0);
          return uVar2 & 0xffffff00;
        }
        uVar2 = (**(code **)(**(int **)((int)this + 0x44) + 0x30))((void *)(*(int *)((int)this + 0x44)), 0xba03d0cd,auStack_18);
        if ((char)uVar2 != '\0') {
          uStack_1c = (undefined4)(longlong)ROUND(unaff_ESI);
          *(undefined4 *)((int)this + 0xcd8) = uStack_1c;
        }
        *(undefined4 *)((int)this + 0x324) = 0;
        *(uint *)((int)this + 0xce4) = *(uint *)((int)this + 0xce4) | 0x20;
        goto LAB_00a1b64f;
      }
    }
  }
LAB_00a1b4f9: ;
  return uVar2 & 0xffffff00;
}
#undef uStack_1c
#undef auStack_18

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

// FUN_00a1b730 @ 0x00a1b730 (SporeApp(V2).c:982098) [ci_lift, code_label, frame, regvars, vcall_this, vcall_this_var]
uint FUN_00a1b730_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00a1b822();
  extern uint LAB_00a1b839();
  extern uint LAB_00a1b88b();
  extern uint LAB_0120c8b8();
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int *unaff_EDI;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c8b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = param_1;
  piVar2 = (int *)EA_Audio_GetSystemAT();
  piVar3 = (int *)0x0;
  if (piVar2 == (int *)0x0) goto LAB_00a1b839;
  if ((*(byte *)(param_1 + 0x339) & 1) != 0) goto LAB_00a1b88b;
  param_1[0x339] = param_1[0x339] | 1;
  local_10 = (int *)0x0;
  local_4 = 0;
  (**(code **)(*piVar2 + 0x138))((void *)(piVar2), 0x25238ae2,&local_10,0x21407ee);
  FUN_00a10920(param_1 + 0x39,unaff_EDI);
  param_1[0x77d] = 0x3f800000;
  param_1[0x77c] = 0x3f800000;
  param_1[0x77e] = 0;
  param_1[0x778] = 0;
  param_1[0x779] = 0;
  param_1[0x77a] = 0;
  (**(code **)(*piVar2 + 0x184))((void *)(piVar2), param_1 + 0x783,0,0);
  pcVar1 = *(code **)(*param_1 + 0x34);
  param_1[0xc9] = 0;
  param_1[0xcb] = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  param_1[0x1a] = -0x40800000;
  piVar3 = (int *)(*pcVar1)((void *)(param_1));
  if ((char)piVar3 == '\0') {
LAB_00a1b822: ;
    local_4 = 0xffffffff;
    if (local_10 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*local_10 + 4))((void *)(local_10));
    }
LAB_00a1b839: ;
    ExceptionList = local_c;
    return (uint)piVar3 & 0xffffff00;
  }
  if ((param_1[0x339] & 0x2000U) == 0) {
    piVar3 = (int *)(**(code **)(*piVar2 + 0x164))((void *)(piVar2), param_1);
    if ((char)piVar3 == '\0') goto LAB_00a1b822;
    param_1[0x339] = param_1[0x339] | 0x2000;
  }
  piVar2 = piVar3;
  local_4 = 0xffffffff;
  if (local_10 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*local_10 + 4))((void *)(local_10));
  }
LAB_00a1b88b: ;
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00a1b8a0 @ 0x00a1b8a0 (SporeApp(V2).c:982164) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016e61a8
#define DAT_016e61a8 (*(int *)GIMG(0x16e61a8))
uint FUN_00a1b8a0_ghidra(void *this, double param_1_, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  undefined4 stack0x00000000;
  double dVar1;
  char cVar2;
  uint in_EAX;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *unaff_ESI;
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((*(byte *)((int)this + 0xce4) & 0x10) != 0) {
    if ((*(char *)((int)this + 0x9d) != '\0') || (*(int *)((int)this + 0xc90) != 0)) {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
    *(undefined4 *)((int)this + 0x324) = 0;
    *(undefined4 *)((int)this + 0x32c) = 0;
    *(undefined4 *)((int)this + 0x68) = 0xbf800000;
    if (*(int **)((int)this + 0x44) != (int *)0x0) {
      local_c = *(undefined4 *)((int)this + 0x40);
      local_8 = *(undefined4 *)((int)this + 0xe0);
      local_4 = 0x21407ee;
      in_EAX = (**(code **)(**(int **)((int)this + 0x44) + 0x28))((void *)(*(int *)((int)this + 0x44)), &local_c);
    }
    *(uint *)((int)this + 0xce4) = *(uint *)((int)this + 0xce4) & 0xffffff5f;
  }
  if ((*(byte *)((int)this + 0xce4) & 0x80) != 0) {
    return in_EAX & 0xffffff00;
  }
  piVar3 = (int *)EA_Audio_GetSystemAT();
  if (piVar3 == (int *)0x0) {
    uVar4 = (**(code **)(*(int *)this + 0x80))((void *)(this), 4,0);
    return uVar4 & 0xffffff00;
  }
  dVar1 = (double)CONCAT44(param_2,param_1);
  if ((dVar1 == 0.0) && (DAT_016e61a8 != 0)) {
    dVar1 = *(double *)(DAT_016e61a8 + 8);
  }
  piStack_14 = (int *)0x0;
  *(double *)((int)this + 0xcc8) = dVar1 + (double)*(float *)((int)this + 0x328);
  if (*(char *)((int)this + 0xa0) != '\0') {
    cVar2 = (**(code **)(*piVar3 + 0x150))((void *)(piVar3), this,&piStack_14);
    if (cVar2 != '\0') {
      (**(code **)(*piStack_14 + 0xb8))((void *)(piStack_14), this);
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
      uVar4 = (**(code **)(*(int *)this + 0xac))((void *)(this), 0x98ac8996,&stack0x00000000);
      if ((char)uVar4 != '\0') {
        *(undefined4 *)((int)this + 0xc98) = local_8;
      }
      *(undefined1 *)((int)this + 0xcb0) = 1;
      *(undefined4 *)((int)this + 0xcb4) = 0;
      *(undefined4 *)((int)this + 0xcac) = 1;
      goto LAB_00a1bb6e;
    }
  }
  if (1 < *(int *)((int)this + 0x1e0c)) {
    cVar2 = (**(code **)(*(int *)this + 0xac))((void *)(this), 0x56e7c242,&param_1);
    if (cVar2 != '\0') {
      iVar5 = rand();
      param_1 = (float)iVar5 * param_1 * 2.0 * 3.051851e-05 - param_1;
      fStack_10 = 1.0;
      (**(code **)(*(int *)this + 0xac))((void *)(this), 0x71bc3009,&fStack_10);
      *(float *)((int)this + 0x84) = fStack_10 + param_1;
    }
  }
  cVar2 = (**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4), 0x66ef9aba);
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4), 0xe4dd1818);
    if (cVar2 != '\0') {
      cVar2 = (**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4), 0xcd928a9);
      if (cVar2 != '\0') {
        cVar2 = (**(code **)(*(int *)this + 0x90))((void *)(this));
        if (cVar2 == '\0') {
          uVar4 = (**(code **)(*(int *)this + 0x80))((void *)(this), 4,0);
          goto LAB_00a1baff;
        }
        if (((*(byte *)((int)this + 0xce4) & 0x10) != 0) &&
           (*(int **)((int)this + 0x44) != (int *)0x0)) {
          fStack_10 = *(float *)((int)this + 0x40);
          local_c = *(undefined4 *)((int)this + 0xe0);
          local_8 = 0x21407ee;
          (**(code **)(**(int **)((int)this + 0x44) + 0x28))((void *)(*(int *)((int)this + 0x44)), &fStack_10);
        }
      }
    }
  }
  (**(code **)(*(int *)this + 0x70))((void *)(this), 0);
  uVar4 = *(uint *)((int)this + 0xce4);
  if (-1 < (char)uVar4) {
    if ((uVar4 & 8) == 0) {
      uVar4 = (**(code **)(*piVar3 + 0x70))((void *)(piVar3), this);
      *(uint *)((int)this + 0xce4) = *(uint *)((int)this + 0xce4) | 8;
    }
LAB_00a1bb6e: ;
    if ((*(byte *)((int)this + 0xce4) & 0x10) == 0) {
      uVar4 = (*(code *)**(undefined4 **)this)((void *)(this));
      *(uint *)((int)this + 0xce4) = *(uint *)((int)this + 0xce4) | 0x10;
    }
    return CONCAT31((int3)(uVar4 >> 8),1);
  }
LAB_00a1baff: ;
  return uVar4 & 0xffffff00;
}
#undef piStack_14
#undef fStack_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e61a8
#define DAT_016e61a8 (*(undefined * *)GIMG(0x16e61a8))

// FUN_00a1bba0 @ 0x00a1bba0 (SporeApp(V2).c:982275) [ci_lift, code_label, regvars, stackref, vcall_this]
undefined4 FUN_00a1bba0_ghidra(void *this, int param_1, int *param_2)
{
  extern uint LAB_00a1bbd2();
  extern uint LAB_01217358();
  undefined4 stack0x00000000;
  char cVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01217358;
  local_c = ExceptionList;
  if ((*(uint *)((int)this + 0xce4) & 0x200) != 0) {
    pvVar2 = ExceptionList;
    ExceptionList = &local_c;
    if ((char)param_2 == '\0') {
LAB_00a1bbd2: ;
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)pvVar2 >> 8),1);
    }
    goto LAB_00a1bded;
  }
  ExceptionList = &local_c;
  *(int *)((int)this + 0xdc) = param_1;
  if ((*(char *)((int)this + 0x9c) == '\0') && ((char)param_2 == '\0')) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  *(char *)((int)this + 0x9c) = cVar1;
  if (((cVar1 == '\0') && (param_1 == 2)) && ((*(uint *)((int)this + 0xce4) & 0x10) != 0)) {
    param_2 = (int *)((uint)param_2 & 0xffffff00);
    pvVar2 = (void *)(**(code **)(*(int *)((int)this + 0xe4) + 0x24))((void *)((int)this + 0xe4), 0xaeb34f7,&param_2);
    if ((((char)pvVar2 != '\0') && ((char)param_2 != '\0')) && (*(char *)((int)this + 0x9d) == '\0')
       ) goto LAB_00a1bbd2;
  }
  *(uint *)((int)this + 0xce4) = *(uint *)((int)this + 0xce4) | 0x280;
  piVar3 = (int *)EA_Audio_GetSystemAT();
  if (piVar3 != (int *)0x0) {
    if (*(int *)((int)this + 0xdc) == 0) {
      if (*(char *)((int)this + 0xcd5) != '\0') {
        (**(code **)(*piVar3 + 0x168))((void *)(piVar3));
        (**(code **)(*piVar3 + 0x170))((void *)(piVar3), (int)this + 4);
        *(uint *)((int)this + 0xce4) = *(uint *)((int)this + 0xce4) & 0xffffdfff;
        local_c = (void *)0x0;
        cVar1 = (**(code **)(*piVar3 + 0x94))
                          ((void *)(piVar3), *(undefined4 *)((int)this + 0x38),*(undefined4 *)((int)this + 0x3c),
                           *(undefined4 *)((int)this + 0xf0),(int)this + 0xa8,&stack0x00000000);
        if (cVar1 != '\0') {
          (**(code **)(*param_2 + 0x14))((void *)(param_2), 0);
        }
        uStack_4 = 0xffffffff;
        if (param_2 != (int *)0x0) {
          (**(code **)(*param_2 + 4))((void *)(param_2));
        }
      }
      if ((*(int *)((int)this + 0xdc) == 0) && (*(char *)((int)this + 0xcd5) != '\0'))
      goto LAB_00a1bd3d;
    }
    (**(code **)(*piVar3 + 0x128))((void *)(piVar3), 0x3a129e8,*(undefined4 *)((int)this + 0x3c),0,0,0);
  }
LAB_00a1bd3d: ;
  if ((*(byte *)((int)this + 0xce4) & 0x10) != 0) {
    cVar1 = (**(code **)(*(int *)this + 0x20))((void *)(this), 0xffffffff,1);
    if (cVar1 == '\0') {
      iVar4 = (**(code **)(*(int *)this + 0xac))((void *)(this), 0xe8ab99b9,&param_1);
      if ((((char)iVar4 != '\0') && (*(char *)((int)this + 0x9c) == '\0')) &&
         (((*(char *)((int)this + 0xa0) != '\0' &&
           ((iVar4 = *(int *)((int)this + 0xc90), iVar4 != 0 &&
            ((*(byte *)(iVar4 + 0xce4) & 0x20) != 0)))) ||
          ((*(byte *)((int)this + 0xce4) & 0x20) != 0)))) {
        *(int *)((int)this + 0xca8) = param_1;
        *(undefined1 *)((int)this + 0xcb0) = 1;
        *(undefined4 *)((int)this + 0xcb4) = 0;
        *(undefined4 *)((int)this + 0xcac) = 5;
        *(uint *)((int)this + 0xce4) = *(uint *)((int)this + 0xce4) | 0x40;
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)iVar4 >> 8),1);
      }
    }
  }
LAB_00a1bded: ;
  uVar5 = (**(code **)(*(int *)this + 0x8c))((void *)(this));
  ExceptionList = local_c;
  return uVar5;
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

// FUN_00a1c290 @ 0x00a1c290 (SporeApp(V2).c:982424) [ci_lift, regvars, vcall_this, vcall_unknown_this]
uint FUN_00a1c290_ghidra(undefined4 *param_1)
{
  uint in_EAX;
  undefined4 uVar1;
  int *piVar2;
  
  if ((int *)param_1[0x324] == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (**(code **)(*(int *)param_1[0x324] + 0xbc))(param_1);
  if ((*(byte *)(param_1 + 0x339) & 0x10) == 0) {
    uVar1 = (**(code **)*param_1)((void *)(param_1));
    param_1[0x339] = param_1[0x339] | 0x10;
  }
  if ((*(byte *)(param_1 + 0x339) & 8) == 0) {
    piVar2 = (int *)EA_Audio_GetSystemAT();
    uVar1 = (**(code **)(*piVar2 + 0x70))((void *)(piVar2), param_1);
    param_1[0x339] = param_1[0x339] | 8;
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00a1c2f0 @ 0x00a1c2f0 (SporeApp(V2).c:982453) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00a1c2f0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_012181e8();
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffffd8;
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *unaff_EBX;
  int iVar5;
  int *unaff_ESI;
  int *unaff_EDI;
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012181e8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_1c = EA_Audio_GetSystemAT();
  if (local_1c == 0) {
    ExceptionList = local_c;
    return 0;
  }
  iVar5 = param_1[0x10];
  if (iVar5 == 0) {
    iVar5 = param_1[0xe];
  }
  piVar4 = param_1 + 0x38;
  cVar1 = (**(code **)(param_1[0x39] + 0x2c))((void *)(param_1 + 0x39), 0x6610c2bd);
  if ((cVar1 != '\0') ||
     (uVar2 = (**(code **)(*unaff_EDI + 0x178))((void *)(unaff_EDI), iVar5,piVar4), (char)uVar2 != '\0')) {
    local_c = (void *)0x0;
    uVar2 = (**(code **)(*unaff_EDI + 0x180))((void *)(unaff_EDI), *piVar4,&stack0xffffffd8);
    if ((char)uVar2 != '\0') {
      local_1c = *piVar4;
      uStack_18 = 0x21407ee;
      iStack_20 = iVar5;
      (**(code **)(_DAT_00000000 + 0x28))(&iStack_20);
      (**(code **)(*unaff_EBX + 0x38))((void *)(unaff_EBX), param_1 + 0x39);
      iVar5 = *unaff_ESI;
      uVar3 = (**(code **)(*param_1 + 0x54))((void *)(param_1));
      (**(code **)(iVar5 + 0x24))(uVar3);
      uVar2 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
      if ((char)uVar2 != '\0') {
        piVar4 = FUN_00ac9480(param_1 + 0x11,(int *)&stack0xffffffd8);
        ExceptionList = pvStack_14;
        return CONCAT31((int3)((uint)piVar4 >> 8),1);
      }
    }
  }
  ExceptionList = pvStack_14;
  return uVar2 & 0xffffff00;
}
#undef iStack_20
#undef local_1c
#undef uStack_18
#undef pvStack_14
#undef local_c
#undef puStack_8
#undef uStack_4

// FUN_00a1c460 @ 0x00a1c460 (SporeApp(V2).c:982514) [ci_lift, code_label, frame, regvars, vcall_this, vcall_this_arr]
undefined1 FUN_00a1c460_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01218222();
  int *piVar1;
  char cVar2;
  int **ppiVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int *unaff_EBX;
  int *this;
  uint unaff_EDI;
  int *piVar7;
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define ppiStack_34 GHIDRA_FVAR(int **, 0x34)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define pvStack_18 GHIDRA_FVAR(void *, 0x18)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01218222;
  pvStack_c = ExceptionList;
  ppiStack_34 = &local_28;
  piStack_38 = &local_24;
  ExceptionList = &pvStack_c;
  local_20 = param_1;
  cVar2 = (**(code **)(*(int *)(param_1 + 0xe4) + 0x48))((void *)(param_1 + 0xe4), 0x3da0a727);
  if (cVar2 == '\0') {
    ExceptionList = pvStack_18;
    return 0;
  }
  if (unaff_EDI == 0) {
    ExceptionList = pvStack_18;
    return 1;
  }
  do {
    if (unaff_EDI < 2) {
      ExceptionList = pvStack_18;
      return 0;
    }
    piVar1 = *ppiStack_34;
    piVar7 = ppiStack_34[1];
    piVar6 = (int *)0x0;
    if (piVar1 == (int *)0x0) {
      ExceptionList = pvStack_18;
      return 0;
    }
    if (piVar7 == (int *)0x0) {
      ExceptionList = pvStack_18;
      return 0;
    }
    ppiVar3 = ppiStack_34 + 2;
    uVar5 = 0;
    if (unaff_EDI != 2) {
      piVar6 = ppiStack_34[2];
      ppiVar3 = ppiStack_34 + 3;
      uVar5 = unaff_EDI - 3;
      if ((uVar5 != 0) && (*ppiVar3 == (int *)0x0)) {
        ppiVar3 = ppiStack_34 + 4;
        uVar5 = unaff_EDI - 4;
      }
    }
    unaff_EDI = uVar5;
    ppiStack_34 = ppiVar3;
    this = (int *)0x0;
    local_28 = (int *)0x0;
    uStack_10 = 0;
    if ((piVar6 != (int *)0x0) &&
       (cVar2 = (**(code **)(*(int *)(param_1 + 0xe4) + 0x44))((void *)(param_1 + 0xe4), piVar6,&local_24,&local_20),
       cVar2 != '\0')) {
      puStack_1c = FUN_00a171e0(0x38c);
      GHIDRA_PART(uchar, uStack_10, 0) = 1;
      if (puStack_1c == (undefined4 *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = FUN_00a173f0(puStack_1c,iStack_2c);
      }
      uStack_10 = (uint)GHIDRA_PART(uint3, uStack_10, 1) << 8;
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
        this = piVar6;
        local_28 = piVar6;
      }
      FUN_00a171c0(this,local_20,local_24 / 2);
      (**(code **)(*this + 0x2c))((void *)(this), 1);
    }
    piStack_38 = (int *)0x0;
    uStack_10 = CONCAT31(GHIDRA_PART(uint3, uStack_10, 1),2);
    piVar4 = (int *)EA_Audio_GetSystemAT();
    piVar6 = piStack_38;
    if (piStack_38 != (int *)0x0) {
      piStack_38 = (int *)0x0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    cVar2 = (**(code **)(*piVar4 + 0xe4))((void *)(piVar4), piVar7,&piStack_38);
    if (cVar2 == '\0') {
      (*(code *)(*ppiStack_34)[0x2d])((void *)(ppiStack_34), piVar1,piVar7,this);
    }
    else {
      piVar7 = unaff_EBX;
      if (this != (int *)0x0) {
        FUN_00a37080(this,unaff_EBX);
        (**(code **)(*this + 0x10))((void *)(this));
        piVar7 = unaff_EBX;
        if ((this != unaff_EBX) && ((**(code **)*this)((void *)(this)), piVar7 = this, unaff_EBX != (int *)0x0)) {
          (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
        }
      }
      cVar2 = (*(code *)ppiStack_34[1][6])(piVar1,piVar7);
      unaff_EBX = piVar7;
      if (cVar2 == '\0') {
        (**(code **)(*piStack_38 + 0x2c))((void *)(piStack_38), 0);
        uStack_10 = uStack_10 & 0xffffff00;
        if (piStack_38 != (int *)0x0) {
          (**(code **)(*piStack_38 + 4))((void *)(piStack_38));
        }
        uStack_10 = 0xffffffff;
        if (this == (int *)0x0) {
          ExceptionList = pvStack_18;
          return 0;
        }
        (**(code **)(*this + 4))((void *)(this));
        ExceptionList = pvStack_18;
        return 0;
      }
    }
    uStack_10 = uStack_10 & 0xffffff00;
    if (piStack_38 != (int *)0x0) {
      (**(code **)(*piStack_38 + 4))((void *)(piStack_38));
    }
    uStack_10 = 0xffffffff;
    if (this != (int *)0x0) {
      (**(code **)(*this + 4))((void *)(this));
    }
    param_1 = iStack_2c;
  } while (unaff_EDI != 0);
  ExceptionList = pvStack_18;
  return 1;
}
#undef piStack_38
#undef ppiStack_34
#undef iStack_2c
#undef local_28
#undef local_24
#undef local_20
#undef puStack_1c
#undef pvStack_18
#undef uStack_10
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00a1c710 @ 0x00a1c710
/* GHIDRA-STUB: body failed to compile as C: pointer value used where a floating-point was expected @@ fVar6 = FUN_00a1b020((float)(param_1 + 0x325)); */
void FUN_00a1c710_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00a1c710_ghidra");
}
#if 0
  float *pfVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  float *pfVar5;
  float unaff_EDI;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float unaff_retaddr;
  undefined4 uVar10;
  int iVar11;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  float *pfStack_58;
  float fStack_54;
  float fStack_50;
  float *pfStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_18;
  float fStack_c;
  float fStack_8;
  undefined4 uStack_4;
  
  pfVar1 = (float *)(param_1 + 0xcb);
  uStack_3c = 0x893f8476;
  uStack_40 = 0xa1c72e;
  uStack_38 = pfVar1;
  cVar2 = (**(code **)(*(int *)param_1[0x11] + 0x30))();
  if (cVar2 == '\0') {
    *pfVar1 = *pfVar1 + unaff_retaddr;
  }
  uStack_40 = 1;
  uStack_44 = 0xffffffff;
  uStack_48 = 0xa1c74d;
  uVar3 = (**(code **)(*param_1 + 0x20))();
  uStack_38 = (float *)CONCAT13(uVar3,(undefined3)uStack_38);
  uStack_48 = uStack_4;
  pfStack_4c = (float *)0xa1c75f;
  (**(code **)(*param_1 + 0x78))();
  if ((char)uStack_4 != '\0') {
    fStack_50 = 1.4857065e-38;
    (**(code **)(*param_1 + 0x5c))();
  }
  if ((((param_1[0x339] & 0x400U) != 0) && (-1 < (char)param_1[0x339])) &&
     ((float)param_1[0x334] <= (float)param_1[0xc9])) {
    pfStack_4c = (float *)0x0;
    fStack_50 = 0.0;
    fStack_54 = 1.4857135e-38;
    (**(code **)(*param_1 + 0x80))();
  }
  if ((((char)param_1[0x335] != '\0') && ((*(byte *)(param_1 + 0x339) & 0x80) == 0)) &&
     ((int *)param_1[0x11] != (int *)0x0)) {
    pfStack_4c = &fStack_8;
    fStack_50 = -2.2043163e+11;
    fStack_54 = 1.4857194e-38;
    cVar2 = (**(code **)(*(int *)param_1[0x11] + 0x30))();
    if (cVar2 != '\0') {
      pfStack_4c = (float *)&stack0xffffffcc;
      fStack_50 = -6.482883e+24;
      fStack_54 = 1.4857229e-38;
      (**(code **)(param_1[1] + 0x10))();
      if (fStack_8 <= unaff_EDI) {
        fVar7 = 0.0;
      }
      else {
        fVar7 = fStack_8 - unaff_EDI;
      }
      if (fVar7 <= *pfVar1) {
        pfStack_4c = (float *)0x0;
        fStack_50 = 0.0;
        fStack_54 = 1.48573e-38;
        (**(code **)(*param_1 + 0x80))();
      }
    }
  }
  fVar7 = (float)param_1[0x77d];
  if (fVar7 != (float)param_1[0x77c]) {
    fStack_8 = (float)param_1[0x77c] - fVar7;
    if (fStack_8 < 0.0) {
      fVar9 = -1.0;
    }
    else {
      fVar9 = 1.0;
    }
    fStack_8 = ABS(fStack_8);
    fVar8 = (float)param_1[0x77e] * fStack_c;
    if (fStack_8 < (float)param_1[0x77e] * fStack_c) {
      fVar8 = fStack_8;
    }
    param_1[0x77d] = (int)(fVar8 * fVar9 + fVar7);
  }
  if ((((param_1[0x339] & 0x800U) != 0) && ((float)param_1[0x77d] == 0.0)) && (param_1[0x11] != 0))
  {
    param_1[0x339] = param_1[0x339] & 0xfffff7ff;
    pfStack_4c = (float *)0x1;
    fStack_50 = 1.4857549e-38;
    (**(code **)(*(int *)param_1[0x11] + 0x1c))();
  }
  fVar7 = (float)param_1[0x77d];
  fStack_8 = (float)param_1[0x19];
  pfStack_4c = (float *)0xa1c8e9;
  fVar6 = FUN_00a1b020((float)(param_1 + 0x325));
  fVar7 = (float)(fVar6 * (float10)fStack_8 * (float10)fVar7);
  if (((*(byte *)(param_1 + 0x30) & 8) == 0) || (*(byte *)(param_1 + 0x30) == 0xf)) {
    pfStack_4c = (float *)fStack_8;
    fStack_50 = 1.4857652e-38;
    fStack_8 = fVar7;
    cVar2 = (**(code **)(*param_1 + 0x88))();
    iVar11 = *param_1;
    fStack_50 = 0.0;
    if (cVar2 == '\0') {
      fStack_54 = 2.8026e-45;
      pfStack_58 = (float *)0xa1c95f;
      cVar2 = (**(code **)(iVar11 + 0x20))();
      fVar7 = fStack_8;
      if (cVar2 != '\0') {
        pfStack_4c = (float *)0x1;
        fStack_50 = 0.0;
        fStack_54 = 2.8026e-45;
        pfStack_58 = (float *)0x0;
        uStack_5c = 0xa1c978;
        (**(code **)(*param_1 + 0x1c))();
        fVar7 = fStack_8;
      }
    }
    else if (*(char *)((int)param_1 + 0x9d) == '\0') {
      fStack_54 = 4.2039e-45;
      pfStack_58 = (float *)0xa1c956;
      (**(code **)(iVar11 + 0x80))();
      fVar7 = fStack_8;
    }
    else {
      fStack_54 = 2.8026e-45;
      pfStack_58 = (float *)0xa1c931;
      cVar2 = (**(code **)(iVar11 + 0x20))();
      fVar7 = fStack_8;
      if (cVar2 == '\0') {
        pfStack_4c = (float *)0x1;
        fStack_50 = 0.0;
        fStack_54 = 2.8026e-45;
        pfStack_58 = (float *)0x1;
        uStack_5c = 0xa1c94a;
        (**(code **)(*param_1 + 0x1c))();
        fVar7 = fStack_8;
      }
    }
  }
  fStack_8 = fVar7;
  if (((int *)param_1[0x11] != (int *)0x0) && (uStack_3c._3_1_ == '\0')) {
    fVar7 = (float)param_1[0x1a];
    if (fStack_8 != fVar7) {
      uStack_38 = (float *)param_1[0x18];
      if ((0.0 < (float)uStack_38) && (0.0 <= fVar7)) {
        fVar9 = ABS(fStack_8 - fVar7);
        if ((float)uStack_38 < fVar9) {
          fStack_8 = ((fStack_8 - fVar7) / fVar9) * (float)uStack_38 + fVar7;
        }
      }
      pfStack_4c = (float *)0x1;
      fStack_50 = fStack_8;
      fStack_54 = 3.8685032e-16;
      pfStack_58 = (float *)0xa1ca12;
      (**(code **)(*(int *)param_1[0x11] + 0x2c))();
    }
    param_1[0x1a] = (int)fStack_8;
    if ((*(char *)((int)param_1 + 0x9e) != '\0') && ((char)param_1[0x30] == '\x0f')) {
      fStack_50 = (float)param_1[0x12];
      pfStack_4c = (float *)0x1;
      fStack_54 = -1.416906e-31;
      pfStack_58 = (float *)0xa1ca52;
      (**(code **)(param_1[1] + 0xc))();
      pfStack_58 = (float *)0xa1ca57;
      piVar4 = (int *)EA_Audio_GetSystemAT();
      pfVar1 = (float *)(param_1 + 0x2a);
      uStack_5c = 0xa1ca6a;
      pfStack_58 = pfVar1;
      fVar6 = (float10)(**(code **)(*piVar4 + 0x1a8))();
      uStack_5c = 1;
      fStack_60 = (float)fVar6;
      fStack_64 = -5.666458e+16;
      fStack_68 = 1.4858155e-38;
      (**(code **)(param_1[1] + 0xc))();
      fStack_68 = 1.4013e-45;
      if ((char)param_1[0x28] == '\0') {
        fStack_6c = *pfVar1;
        fStack_70 = 6.599924e-36;
        fStack_74 = 1.4858329e-38;
        (**(code **)(*(int *)param_1[0x11] + 0x2c))();
        fStack_78 = (float)param_1[0x2b];
        fStack_74 = 1.4013e-45;
        fStack_7c = 6.599923e-36;
        (**(code **)(*(int *)param_1[0x11] + 0x2c))();
        iVar11 = param_1[0x2c];
        piVar4 = (int *)param_1[0x11];
        uVar10 = 0x50c5d65;
      }
      else {
        fStack_6c = (float)param_1[0x31];
        fStack_70 = 6.599924e-36;
        fStack_74 = 1.4858206e-38;
        (**(code **)(*(int *)param_1[0x11] + 0x2c))();
        fStack_78 = (float)param_1[0x32];
        fStack_74 = 1.4013e-45;
        fStack_7c = 6.599923e-36;
        (**(code **)(*(int *)param_1[0x11] + 0x2c))();
        (**(code **)(*(int *)param_1[0x11] + 0x2c))(0x50c5d65,param_1[0x33],1);
        iVar11 = param_1[0x36];
        piVar4 = (int *)param_1[0x11];
        uVar10 = 0x26341ede;
      }
      (**(code **)(*piVar4 + 0x2c))(uVar10,iVar11,1);
      fStack_54 = 96000.0;
      if (1 < param_1[0x783]) {
        fVar6 = FUN_00a1a110(param_1 + 0x33b,(float)param_1[0x12]);
        fStack_7c = (float)fVar6;
        pfVar5 = &fStack_7c;
        if ((float10)(float)param_1[0x1e] <= fVar6) {
          pfVar5 = (float *)(param_1 + 0x1e);
        }
        fStack_54 = *pfVar5;
        fVar6 = FUN_00a1a110(param_1 + 0x414,(float)param_1[0x12]);
        fStack_7c = (float)fVar6;
        fVar6 = FUN_00a1a110(param_1 + 0x4ed,(float)param_1[0x12]);
        fStack_7c = (float)fVar6;
        if ((param_1[0x339] & 0x4000U) != 0) {
          piVar4 = (int *)EA_Audio_GetSystemAT();
          pfVar5 = (float *)(**(code **)(*piVar4 + 0x7c))(param_1[0x29]);
          fStack_78 = *pfVar5 - *pfVar1;
          fStack_70 = pfVar5[2] - (float)param_1[0x2c];
          fStack_74 = pfVar5[1] - (float)param_1[0x2b];
          fStack_6c = fStack_78 - (float)param_1[0x2d];
          fStack_64 = fStack_70 - (float)param_1[0x2f];
          fStack_68 = fStack_74 - (float)param_1[0x2e];
          param_1[0x2d] = (int)fStack_78;
          param_1[0x2e] = (int)fStack_74;
          param_1[0x2f] = (int)fStack_70;
          fVar7 = (float)param_1[0x23] * 0.9 +
                  (SQRT(fStack_68 * fStack_68 + fStack_64 * fStack_64 + fStack_6c * fStack_6c) /
                  (float)pfStack_58) * 0.1;
          param_1[0x23] = (int)fVar7;
          if (0.0 <= fVar7) {
            pfStack_58 = (float *)0x3f800000;
          }
          else {
            pfStack_58 = (float *)0xbf800000;
          }
          fVar6 = FUN_00a1a110(param_1 + 0x5c6,ABS(fVar7));
          param_1[0x20] = (int)(float)(fVar6 * (float10)(float)pfStack_58 + (float10)1.0);
        }
      }
      uVar10 = 1;
      (**(code **)(*(int *)param_1[0x11] + 0x2c))(0x647a7836,fStack_54,1);
      (**(code **)(*(int *)param_1[0x11] + 0x2c))(0xa26a765f,iVar11,1);
      (**(code **)(*(int *)param_1[0x11] + 0x2c))(0x49eb68db,uVar10,1);
    }
    if ((float)param_1[0x22] != (float)param_1[0x24]) {
      fStack_50 = (float)param_1[0x21] * (float)param_1[0x20] * (float)param_1[0x22];
      pfStack_4c = (float *)0x1;
      fStack_54 = 1.8637201e+30;
      pfStack_58 = (float *)0xa1cd93;
      (**(code **)(*(int *)param_1[0x11] + 0x2c))();
      param_1[0x24] = iStack_18;
    }
  }
  return;
#endif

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

// FUN_00a1cf60 @ 0x00a1cf60 (SporeApp(V2).c:983041) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00a1cf60_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  float10 fVar9;
  
  if (param_1 != '\0') {
    piVar6 = *(int **)((int)this + 0x33c);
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
    iVar1 = *(int *)(*(int *)((int)this + 0x33c) + *(int *)((int)this + 0x340) * 4);
    while (iVar7 != iVar1) {
      (**(code **)(**(int **)(iVar7 + 4) + 0x28))((void *)(*(int *)(iVar7 + 4)), 0,0);
      iVar7 = *(int *)(iVar7 + 8);
      while (iVar7 == 0) {
        piVar4 = piVar6 + 1;
        piVar6 = piVar6 + 1;
        iVar7 = *piVar4;
      }
    }
  }
  piVar6 = *(int **)((int)this + 0x33c);
  puVar8 = (undefined4 *)*piVar6;
  if (puVar8 == (undefined4 *)0x0) {
    piVar6 = piVar6 + 1;
    iVar7 = *piVar6;
    while (iVar7 == 0) {
      piVar6 = piVar6 + 1;
      iVar7 = *piVar6;
    }
    puVar8 = (undefined4 *)*piVar6;
  }
  puVar2 = *(undefined4 **)(*(int *)((int)this + 0x33c) + *(int *)((int)this + 0x340) * 4);
  while (puVar8 != puVar2) {
    uVar3 = *puVar8;
    piVar4 = (int *)puVar8[1];
    if ((param_1 != '\0') || (cVar5 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4), 0), cVar5 != '\0')) {
      iVar7 = *(int *)this;
      fVar9 = (float10)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4), 1);
      (**(code **)(iVar7 + 0x98))(uVar3,(float)fVar9);
    }
    puVar8 = (undefined4 *)puVar8[2];
    while (puVar8 == (undefined4 *)0x0) {
      piVar4 = piVar6 + 1;
      piVar6 = piVar6 + 1;
      puVar8 = (undefined4 *)*piVar4;
    }
  }
  return;
}

// FUN_00a1d080 @ 0x00a1d080 (SporeApp(V2).c:983109) [vcall_this]
void FUN_00a1d080(int param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  if (*(int *)(param_1 + 0x44) == 0) {
    return;
  }
  piVar4 = *(int **)(param_1 + 0xfc);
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
  puVar3 = *(undefined4 **)(*(int *)(param_1 + 0xfc) + *(int *)(param_1 + 0x100) * 4);
  while (puVar5 != puVar3) {
    (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))((void *)(*(int *)(param_1 + 0x44)), *puVar5,puVar5[1],1);
    puVar5 = (undefined4 *)puVar5[2];
    while (puVar5 == (undefined4 *)0x0) {
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      puVar5 = (undefined4 *)*piVar1;
    }
  }
  if (((*(byte *)(param_1 + 0xc0) & 8) == 0) && (1 < *(int *)(param_1 + 0x1e0c))) {
    if ((*(uint *)(param_1 + 0xce4) & 0x8000) != 0) {
      (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))((void *)(*(int *)(param_1 + 0x44)), 0x647a7836,*(undefined4 *)(param_1 + 0x78),1)
      ;
    }
    if ((*(uint *)(param_1 + 0xce4) & 0x10000) != 0) {
      (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))((void *)(*(int *)(param_1 + 0x44)), 0xa26a765f,*(undefined4 *)(param_1 + 0x7c),1)
      ;
    }
    if ((*(uint *)(param_1 + 0xce4) & 0x20000) != 0) {
      (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))((void *)(*(int *)(param_1 + 0x44)), 0x49eb68db,*(undefined4 *)(param_1 + 0x74),1)
      ;
    }
  }
  if (*(char *)(param_1 + 0xa0) == '\0') {
    if ((*(byte *)(param_1 + 0xc0) & 1) != 0) {
      (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))((void *)(*(int *)(param_1 + 0x44)), 0x50c5d67,*(undefined4 *)(param_1 + 0xa8),1);
    }
    if ((*(byte *)(param_1 + 0xc0) & 2) != 0) {
      (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))((void *)(*(int *)(param_1 + 0x44)), 0x50c5d66,*(undefined4 *)(param_1 + 0xac),1);
    }
    if ((*(byte *)(param_1 + 0xc0) & 4) != 0) {
      uVar6 = *(undefined4 *)(param_1 + 0xb0);
      goto LAB_00a1d229;
    }
  }
  else {
    if ((*(byte *)(param_1 + 0xc0) & 1) != 0) {
      (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))((void *)(*(int *)(param_1 + 0x44)), 0x50c5d67,*(undefined4 *)(param_1 + 0xc4),1);
    }
    if ((*(byte *)(param_1 + 0xc0) & 2) != 0) {
      (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))((void *)(*(int *)(param_1 + 0x44)), 0x50c5d66,*(undefined4 *)(param_1 + 200),1);
    }
    if ((*(byte *)(param_1 + 0xc0) & 4) != 0) {
      uVar6 = *(undefined4 *)(param_1 + 0xcc);
LAB_00a1d229: ;
      (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))((void *)(*(int *)(param_1 + 0x44)), 0x50c5d65,uVar6,1);
    }
  }
  if ((*(byte *)(param_1 + 0xc0) & 8) != 0) {
    (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))((void *)(*(int *)(param_1 + 0x44)), 0xf616b72,*(undefined4 *)(param_1 + 0x54),1);
    (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))((void *)(*(int *)(param_1 + 0x44)), 0x3593710,*(undefined4 *)(param_1 + 0x58),1);
    if ((*(byte *)(param_1 + 0xc0) & 8) != 0) {
      uVar6 = 0x3f800000;
      goto LAB_00a1d290;
    }
  }
  uVar6 = 0;
LAB_00a1d290: ;
  (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))((void *)(*(int *)(param_1 + 0x44)), 0x12d2a4d4,uVar6,1);
  (**(code **)(**(int **)(param_1 + 0x44) + 0x2c))((void *)(*(int *)(param_1 + 0x44)), 0x6df5822d,(float)*(int *)(param_1 + 0x1e0c),1);
  if (*(int *)(param_1 + 0x1dfc) != *(int *)(param_1 + 0x1e00)) {
    (**(code **)(**(int **)(param_1 + 0x44) + 0x34))
              ((void *)(*(int *)(param_1 + 0x44)), 0x2fe09c83,*(undefined4 *)(param_1 + 0x1dfc),
               *(int *)(param_1 + 0x1e00) - *(int *)(param_1 + 0x1dfc));
  }
  return;
}

// FUN_00a1d310 @ 0x00a1d310 (SporeApp(V2).c:983204) [code_label, vcall_this]
void FUN_00a1d310(void *this, uint param_1, char *param_2, undefined4 param_3)
{
  extern uint LAB_00a1d3b5();
  int *piVar1;
  undefined4 uVar2;
  
  if (param_1 < 0x8adce230) {
    if (param_1 != 0x8adce22f) {
      if (0x2fe09c83 < param_1) {
        if (param_1 == 0x7cb81a35) goto LAB_00a1d3b5;
        goto LAB_00a1d3de;
      }
      if (param_1 == 0x2fe09c83) {
        FUN_006a4380((void *)((int)this + 0x1dfc),param_2);
        piVar1 = (int *)EA_Audio_GetSystemAT();
        uVar2 = (**(code **)(*piVar1 + 0xf4))((void *)(piVar1), param_2);
        *(undefined4 *)((int)this + 800) = uVar2;
        goto LAB_00a1d3de;
      }
      if (param_1 == 0x14043549) {
        (**(code **)(*(int *)this + 0xa4))((void *)(this), param_2);
        return;
      }
      if (param_1 != 0x173c2710) goto LAB_00a1d3de;
    }
  }
  else if ((param_1 != 0x9b3918c4) && (param_1 != 0xbdc98ce5)) {
    if (param_1 == 0xf58ca0be) {
LAB_00a1d3b5: ;
      (**(code **)(*(int *)this + 0xa0))((void *)(this), param_2);
      return;
    }
    goto LAB_00a1d3de;
  }
  FUN_00a1aad0(param_2,'\0');
LAB_00a1d3de: ;
  if ((*(int **)((int)this + 0x44) != (int *)0x0) && (param_2 != (char *)0x0)) {
    (**(code **)(**(int **)((int)this + 0x44) + 0x34))((void *)(*(int *)((int)this + 0x44)), param_1,param_2,param_3);
  }
  return;
}
