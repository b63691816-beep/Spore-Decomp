/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA @ 0x00877330 (SporeApp(V2).c:698408) [ci_lift]
void C_0BM_HGGPCIDB_Call_5to_5NULL_5write_5function_AA_ghidra(int *param_1)
{
  if ((code *)param_1[0x13] != (code *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0087733f. Too many branches
                    // WARNING: Treating indirect jump as call
    (*(code *)param_1[0x13])();
    return;
  }
  FUN_0086b250(param_1,"Call to NULL write function");
  return;
}

// png_create_write_struct_2 @ 0x008773d0 (SporeApp(V2).c:698453) [code_label]
void png_create_write_struct_2(int param_1, undefined4 param_2, int param_3, int param_4)
{
  extern uint LAB_008773b0();
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x54) = param_2;
    if (param_3 == 0) {
      *(code **)(param_1 + 0x4c) = FUN_00877350;
    }
    else {
      *(int *)(param_1 + 0x4c) = param_3;
    }
    if (param_4 == 0) {
      *(undefined1 **)(param_1 + 0x14c) = &LAB_008773b0;
    }
    else {
      *(int *)(param_1 + 0x14c) = param_4;
    }
    if (*(int *)(param_1 + 0x50) != 0) {
      *(undefined4 *)(param_1 + 0x50) = 0;
      png_set_pHYs(param_1,"Attempted to set both read_data_fn and write_data_fn in");
      png_set_pHYs(param_1,"the same structure.  Resetting read_data_fn to NULL.");
    }
  }
  return;
}
