/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0067e3f0 @ 0x0067e3f0 (SporeApp(V2).c:349277) [code_label, regvars, vcall_this]
undefined4 * FUN_0067e3f0(void *this, undefined4 *param_1)
{
  extern uint LAB_01217678();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217678;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  EA_ArgScript_cCommandBase_cCommandBase_022040(this);
  *(undefined ***)this = &PTR_LAB_01401a6c;
  local_4 = 0;
  *(undefined4 **)((int)this + 0x10) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  ExceptionList = local_c;
  return this;
}

// FUN_0067e480 @ 0x0067e480 (SporeApp(V2).c:349301) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_0067e480_ghidra(int *param_1)
{
  extern uint LAB_0120c016();
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  void *pvVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120c016;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar1 = (int *)(**(code **)(*(int *)param_1[0x11] + 0x20))(&_Str2_01401ac4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
  }
  puStack_8 = (undefined1 *)0x0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 0x1c))(piVar1);
  }
  pvVar2 = (void *)DoAllocateBuckets_e68c90(0x18,"App/CheatManager",0);
  GHIDRA_PART(uchar, puStack_8, 0) = 1;
  if (pvVar2 == (void *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_0067e220(pvVar2,param_1,piVar1);
  }
  puStack_8 = (undefined1 *)((uint)GHIDRA_PART(uint3, puStack_8, 1) << 8);
  (**(code **)(*param_1 + 0x18))((void *)(param_1), &_Str2_01401ac4,puVar3,0);
  pvVar2 = (void *)DoAllocateBuckets_e68c90(0x14,"App/CheatManager",0);
  if (pvVar2 == (void *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_0067e310(pvVar2,param_1);
  }
  pvVar4 = (void *)0x0;
  (**(code **)(*param_1 + 0x18))((void *)(param_1), "history",puVar3);
  pvVar2 = (void *)DoAllocateBuckets_e68c90(0x14,"App/CheatManager",0);
  if (pvVar2 == (void *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_0067e3f0(pvVar2,param_1);
  }
  (**(code **)(*param_1 + 0x18))((void *)(param_1), "clear",puVar3,0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
  }
  ExceptionList = pvVar4;
  return;
}

// FUN_0067e7f0 @ 0x0067e7f0 (SporeApp(V2).c:349464) [ci_lift, vcall_unknown_this]
void FUN_0067e7f0_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  
  for (piVar1 = *(int **)((int)this + 0x50); piVar1 != (int *)((int)this + 0x4c);
      piVar1 = eastl_RBTreeIncrement(piVar1)) {
    (**(code **)(*(int *)piVar1[4] + 0x24))(param_1);
  }
  return;
}

// FUN_0067ed00 @ 0x0067ed00 (SporeApp(V2).c:349624) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_0067ed00_ghidra(int *param_1)
{
  extern uint LAB_0120c0b4();
  int *piVar1;
  void *this;
  undefined4 *puVar2;
  int *piVar3;
  void *this_00;
  undefined4 uVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120c0b4;
  local_c = ExceptionList;
  if (param_1[0x11] == 0) {
    ExceptionList = &local_c;
    piVar1 = FUN_008408d0();
    piVar3 = (int *)param_1[0x11];
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_1[0x11] = (int)piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    (**(code **)(*(int *)param_1[0x11] + 8))();
    FUN_0067e480(param_1);
    this = (void *)DoAllocateBuckets_e68c90(0x20,"App/CheatManager",0);
    uStack_4 = 0;
    if (this == (void *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = FUN_0067e9a0(this,param_1);
    }
    uStack_4 = 0xffffffff;
    (**(code **)(*(int *)param_1[0x11] + 0xbc))(puVar2);
    (**(code **)(*(int *)param_1[0x11] + 0x30))();
    piVar3 = (int *)FUN_009234c0();
    uVar4 = 0;
    if (piVar3 != (int *)0x0) {
      this_00 = (void *)DoAllocateBuckets_e68c90(0x28,"App/CheatManager",0);
      puStack_8 = (undefined1 *)0x1;
      if (this_00 == (void *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = FUN_0067e100(this_00,"AppConsole",param_1);
      }
      puStack_8 = (undefined1 *)0xffffffff;
      (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), puVar2);
      (**(code **)(*piVar3 + 0x30))((void *)(piVar3), "AppConsole",0,100);
      uVar4 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), "AppConsole","Console",1);
    }
    ExceptionList = this;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return param_1[0x11] & 0xffffff00;
}
