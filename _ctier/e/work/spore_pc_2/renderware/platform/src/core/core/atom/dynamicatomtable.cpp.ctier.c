/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011eab70 @ 0x011eab70 (SporeApp(V2).c:2228113) [ci_lift, frame, vcall_unknown_this]
void FUN_011eab70_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  if (param_1[1] != 0) {
    uVar1 = 0;
    if (param_1[1] != 0) {
      do {
        local_10[0] = *(int *)(*param_1 + uVar1 * 4);
        local_10[1] = 0;
        local_10[2] = 0;
        local_10[3] = 0;
        (**(code **)(*(int *)param_1[2] + 8))(local_10);
        uVar1 = uVar1 + 1;
      } while (uVar1 < (uint)param_1[1]);
    }
    local_10[0] = *param_1;
    local_10[1] = 0;
    local_10[2] = 0;
    local_10[3] = 0;
    (**(code **)(*(int *)param_1[2] + 8))(local_10);
    param_1[1] = 0;
  }
  return;
}
#undef local_10
