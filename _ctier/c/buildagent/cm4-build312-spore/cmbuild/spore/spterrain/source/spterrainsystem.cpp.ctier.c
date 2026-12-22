/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00fc1c00 @ 0x00fc1c00 (SporeApp(V2).c:1866452) [ci_lift, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 * FUN_00fc1c00_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01491308;
  param_1[1] = &PTR_LAB_01491304;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  piVar1 = DAT_015fd918;
  param_1[6] = 0;
  param_1[7] = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  param_1[8] = 0x26b7d69;
  param_1[9] = 0;
  if (piVar1 != (int *)0x0) {
    FUN_0075e6d0(param_1 + 6,piVar1);
  }
  return param_1;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00fc1c70 @ 0x00fc1c70 (SporeApp(V2).c:1866480) [ci_lift, code_label, vcall_this]
undefined4 FUN_00fc1c70_ghidra(int param_1)
{
  extern uint LAB_00f52690();
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar1 = (int *)FUN_0067ddd0();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x4c))((void *)(piVar1), 0x3fbae24,0);
  (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 2);
  piVar2 = (int *)SP_ModelManager();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x3fbae24,0,0);
  (**(code **)(*piVar2 + 0x148))((void *)(piVar2), piVar1);
  (**(code **)(*piVar2 + 0x134))((void *)(piVar2), 0);
  FUN_0075e620((float *)(param_1 + 0x18));
  (**(code **)(*piVar2 + 0x154))((void *)(piVar2), *(float *)(param_1 + 0x18));
  (**(code **)(*piVar2 + 0x158))((void *)(piVar2), &DAT_016d6e70,0x43fa0000);
  FUN_00fc23b0();
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), 0x5309d37,&LAB_00f52690);
  iVar3 = FUN_00f95da0();
  FUN_00f96310(iVar3);
  FUN_00f48ac0(iVar3);
  piVar2 = (int *)FUN_00f6a930();
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
    *(int **)(param_1 + 0xc) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  FUN_00f69a30(*(int *)(param_1 + 0xc));
  FUN_00f48ab0(*(undefined4 *)(param_1 + 0xc));
  piVar1 = cTerrainResourceManager_ctor();
  FUN_00f940a0(piVar1);
  FUN_00f48ad0(piVar1);
  piVar1 = (int *)DoAllocateBuckets_e68c90(0xc,"Terrain/TerrainSphereWrapper/cTerrainSphereWrapper",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[1] = (int)&PTR_FUN_013ef094;
    piVar1[2] = 0;
    *piVar1 = (int)&PTR_FUN_01491328;
    piVar1[1] = (int)&PTR_LAB_014188c0;
  }
  piVar2 = *(int **)(param_1 + 0x14);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)(param_1 + 0x14) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_0067cc50(*(undefined4 *)(param_1 + 0x14));
  FUN_00fba330();
  uVar4 = sys_gui();
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// FUN_00fc1e10 @ 0x00fc1e10 (SporeApp(V2).c:1866549)
undefined4 * FUN_00fc1e10(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"Terrain/TerrainSystem/cTerrainSystem",0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00fc1c00(puVar1);
    return puVar1;
  }
  return (undefined4 *)0x0;
}
