/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b2d660 @ 0x00b2d660 (SporeApp(V2).c:1146810) [vcall_this]
void FUN_00b2d660(int param_1)
{
  int *piVar1;
  undefined4 *this;
  int *piVar2;
  
  this = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Simulator",0);
  if (this == (undefined4 *)0x0) {
    this = (undefined4 *)0x0;
  }
  else {
    FUN_00f8fa10(this,0x80,0);
    *this = &PTR_FUN_0145fd58;
  }
  *(undefined4 **)(param_1 + 0x38) = this;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x38,"Simulator",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_00ff3810(piVar2,*(int *)(param_1 + 0x38),1.0,0.0);
    *piVar2 = (int)&PTR_FUN_0145fd28;
    piVar2[1] = (int)&PTR_LAB_0145fd24;
    piVar2[0xd] = 0x3f000000;
  }
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0x3c) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar2 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar2 + 0x88))((void *)(piVar2), 0x107ae878,0,*(undefined4 *)(param_1 + 0x3c));
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x380,"Simulator",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    cTerrainDistributeInfo_ctor(piVar2);
    *piVar2 = (int)&PTR_FUN_0145fd8c;
    piVar2[1] = (int)&PTR_LAB_0145fd88;
    memset(piVar2 + 0xb0,0,0xc0);
    piVar2[0x94] = (int)(piVar2 + 0xb0);
    piVar2[0x95] = 4;
  }
  piVar1 = *(int **)(param_1 + 0x40);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0x40) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00b2cd90(param_1);
  return;
}
