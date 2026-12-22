/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00853f90 @ 0x00853f90 (SporeApp(V2).c:675859) [ci_lift]
void FUN_00853f90_ghidra(int param_1)
{
  FUN_00853240(0xd8);
  if (*(int *)(param_1 + 200) != 0) {
    if (*(int *)(param_1 + 0x168) == 0) {
      FUN_00853c80();
    }
    else {
      FUN_00853a80();
    }
  }
  if (*(int *)(param_1 + 0xd4) != 0) {
    FUN_00853dc0();
    return;
  }
  return;
}
