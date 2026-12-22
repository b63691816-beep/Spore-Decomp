/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b8f470 @ 0x00b8f470 (SporeApp(V2).c:1208901) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00b8f470_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffdc;
  int *piVar1;
  void *pvVar2;
  int *this;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int *unaff_EBX;
  int iVar9;
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(50000,"Simulator",0);
  local_10 = piVar1;
  pvVar2 = (void *)DoAllocateBuckets_e68c90(0x18,"App/memorystream",0);
  if (pvVar2 == (void *)0x0) {
    this = (int *)0x0;
  }
  else {
    this = (int *)FUN_0093ba40(pvVar2,0,0);
    if (this != (int *)0x0) {
      (**(code **)(*this + 4))((void *)(this));
    }
  }
  EA_IO_FixedMemoryStream_SetData(this,piVar1,50000);
  (**(code **)(*this + 0x20))((void *)(this), 0);
  (**(code **)(*this + 0x28))((void *)(this), 0,0);
  puVar3 = FUN_00926020(0x388,"Simulator",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_008d9f80(puVar3,(short *)0x0,0);
    if (piVar1 != (int *)0x0) {
      (**(code **)piVar1[1])((void *)(piVar1 + 1));
    }
  }
  puVar3 = FUN_00926020(0x24,"Simulator",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_0069fa60(puVar3,(int)piVar1);
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
  }
  (**(code **)(piVar4[1] + 4))((void *)(piVar4 + 1));
  (**(code **)(*piVar1 + 0x50))((void *)(piVar1), this);
  (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), 0,1);
  FUN_00693d60(&stack0xffffffdc,piVar4,1,1,1);
  SP_cPrivateObjectDatabaseOStream_IsOpen((int)&stack0xffffffdc);
  if (piStack_14 == (int *)0x0) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = (void *)(**(code **)(*piStack_14 + 0xc))((void *)(piStack_14), 0x3e434e1);
  }
  FUN_00b8db70(pvVar2,unaff_EBX);
  FUN_00693900((undefined4 *)&stack0xffffffdc);
  (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
  (**(code **)(piVar4[1] + 0x1c))((void *)(piVar4 + 1));
  (**(code **)(piVar4[1] + 8))((void *)(piVar4 + 1));
  iVar9 = this[1];
  iVar5 = (**(code **)(*this + 0x1c))((void *)(this));
  piVar7 = local_10;
  piStack_14 = (int *)0x250003;
  piVar6 = (int *)(**(code **)(*local_10 + 0x18))((void *)(local_10));
  FUN_0093aa70(piVar6,(uint *)&piStack_14,1,0);
  piVar7 = (int *)(**(code **)(*piVar7 + 0x18))((void *)(piVar7));
  (**(code **)(*piVar7 + 0x38))((void *)(piVar7), iVar9,iVar5);
  FUN_00f47380(iVar5);
  (**(code **)(*piVar4 + 4))((void *)(piVar4));
  (**(code **)(piVar1[1] + 4))((void *)(piVar1 + 1));
  uVar8 = (**(code **)(*this + 8))((void *)(this));
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}
#undef piStack_14
#undef local_10
