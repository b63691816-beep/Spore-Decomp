/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005ee540 @ 0x005ee540 (SporeApp(V2).c:246856)
undefined4 * FUN_005ee540(undefined4 *param_1)
{
  FUN_005c6bf0(param_1);
  *param_1 = &PTR_FUN_013f98f8;
  param_1[3] = &PTR_FUN_013f98dc;
  param_1[4] = &PTR_LAB_013f98cc;
  param_1[8] = 0;
  param_1[2] = 0x71fa7d3f;
  return param_1;
}

// OnSelected @ 0x005ee6a0 (SporeApp(V2).c:246910) [ci_lift, vcall_this, vcall_unknown_this]
void OnSelected_ghidra(int *param_1)
{
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 0xac))(0x8800bbbb);
  }
                    // WARNING: Could not recover jumptable at 0x005ee6c1. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x14))((void *)(param_1));
  return;
}
