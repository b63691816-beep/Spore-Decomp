/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d00560 @ 0x00d00560 (SporeApp(V2).c:1445319) [ci_lift]
void FUN_00d00560_ghidra(int param_1)
{
  FUN_00b6f7d0(param_1);
  if (*(char *)(param_1 + 0x70) != '\0') {
    FUN_00b6f650(param_1);
    *(undefined1 *)(param_1 + 0x70) = 0;
  }
  return;
}
