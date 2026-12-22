/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00925fe0 @ 0x00925fe0 (SporeApp(V2).c:824442) [vcall_this]
undefined4 * FUN_00925fe0(int param_1, int *param_2, undefined4 param_3)
{
  undefined4 *puVar1;
  
  if (param_2 == (int *)0x0) {
    param_2 = (int *)EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  }
  puVar1 = (undefined4 *)(**(code **)(*param_2 + 4))((void *)(param_2), param_1 + 8,param_3,0,4,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_2;
    return puVar1 + 2;
  }
  return (undefined4 *)0x0;
}

// FUN_00926020 @ 0x00926020 (SporeApp(V2).c:824460) [vcall_this]
undefined4 * FUN_00926020(int param_1, undefined4 param_2, undefined4 param_3)
{
  int *piVar1;
  undefined4 *puVar2;
  
  piVar1 = (int *)EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 4))((void *)(piVar1), param_1 + 8,param_2,param_3,4,0);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = piVar1;
    return puVar2 + 2;
  }
  return (undefined4 *)0x0;
}

// FUN_00926060 @ 0x00926060 (SporeApp(V2).c:824477) [vcall_this]
void FUN_00926060(int param_1)
{
  if (param_1 != 0) {
    (**(code **)(**(int **)(param_1 + -8) + 0xc))((void *)(*(int *)(param_1 + -8)), param_1 + -8,0);
  }
  return;
}
