/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// png_read_data @ 0x0086d8b0 (SporeApp(V2).c:691573) [ci_lift, unknown_ret]
undefined4 png_read_data_ghidra(int *param_1)
{
  if ((code *)param_1[0x14] != (code *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0086d8bf. Too many branches
                    // WARNING: Treating indirect jump as call
    (*(code *)param_1[0x14])();
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_0086b250(param_1,"Call to NULL read function");
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// png_set_read_fn_242360 @ 0x0086d910 (SporeApp(V2).c:691604)
void png_set_read_fn_242360(int param_1, undefined4 param_2, int param_3)
{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x54) = param_2;
    if (param_3 == 0) {
      *(code **)(param_1 + 0x50) = FUN_0086d8d0;
    }
    else {
      *(int *)(param_1 + 0x50) = param_3;
    }
    if (*(int *)(param_1 + 0x4c) != 0) {
      *(undefined4 *)(param_1 + 0x4c) = 0;
      png_set_pHYs(param_1,"It\'s an error to set both read_data_fn and write_data_fn in the ");
      png_set_pHYs(param_1,"same structure.  Resetting write_data_fn to NULL.");
    }
    *(undefined4 *)(param_1 + 0x14c) = 0;
  }
  return;
}
