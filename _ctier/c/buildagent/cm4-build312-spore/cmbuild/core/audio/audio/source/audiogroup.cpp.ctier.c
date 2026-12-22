/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a13650 @ 0x00a13650 (SporeApp(V2).c:971350) [code_label, vcall_this]
void FUN_00a13650(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  extern uint LAB_00a13660();
  extern uint LAB_00a1366e();
  extern uint LAB_00a1367a();
  int *piVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = *(int *)((int)this + 0x10);
  if (param_1 == 0) {
    if (iVar4 == 1) goto LAB_00a1366e;
LAB_00a13660: ;
    bVar3 = false;
  }
  else {
    if (iVar4 != 0) goto LAB_00a13660;
LAB_00a1366e: ;
    bVar3 = true;
  }
  if (param_1 == 0) {
    if (iVar4 == 0) goto LAB_00a1367a;
    iVar4 = iVar4 + -1;
  }
  else {
    iVar4 = iVar4 + 1;
  }
  *(int *)((int)this + 0x10) = iVar4;
LAB_00a1367a: ;
  if (bVar3) {
    piVar5 = *(int **)((int)this + 0x18);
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
    iVar2 = *(int *)(*(int *)((int)this + 0x18) + *(int *)((int)this + 0x1c) * 4);
    if (iVar4 != iVar2) {
      do {
        (**(code **)(**(int **)(iVar4 + 4) + 0xc))((void *)(*(int *)(iVar4 + 4)), 0xb85523e5,(float)param_1,1);
        iVar4 = *(int *)(iVar4 + 8);
        while (iVar4 == 0) {
          piVar1 = piVar5 + 1;
          piVar5 = piVar5 + 1;
          iVar4 = *piVar1;
        }
      } while (iVar4 != iVar2);
    }
  }
  return;
}

// FUN_00a137b0 @ 0x00a137b0 (SporeApp(V2).c:971455) [frame, regvars, vcall_this]
uint FUN_00a137b0(void *this, undefined4 param_1, float *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
  float10 extraout_ST0;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  sym_1_find_082850((void *)((int)this + 0x1004),local_8,&param_1);
  if (local_8[0] == *(uint *)(*(int *)((int)this + 0x1008) + *(int *)((int)this + 0x100c) * 4)) {
    return local_8[0] & 0xffffff00;
  }
  uVar1 = (**(code **)(**(int **)(local_8[0] + 4) + 0x1c))((void *)(*(int *)(local_8[0] + 4)));
  *param_2 = (float)extraout_ST0;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_8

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
