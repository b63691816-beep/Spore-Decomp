/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// Shutdown_ee2180 @ 0x006afae0 (SporeApp(V2).c:387058) [ci_lift, vcall_this, vcall_unknown_this]
void Shutdown_ee2180_ghidra(int *param_1)
{
  if (param_1[5] != 0) {
    (**(code **)(*param_1 + 0x44))((void *)(param_1), 0,param_1[5],0);
  }
                    // WARNING: Could not recover jumptable at 0x006afaff. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)param_1[3] + 8))();
  return;
}
