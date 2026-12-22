/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// cFastParticlesEffect_Shutdown @ 0x00a93ea0 (SporeApp(V2).c:1057090) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00a93ea0_ghidra(int *param_1)
{
  int *piVar1;
  
  if ((char)param_1[3] != '\0') {
    (**(code **)(*param_1 + 0xc))((void *)(param_1), 1);
  }
  if (-1 < param_1[0x61]) {
    piVar1 = (int *)(**(code **)(*(int *)param_1[8] + 0x20))();
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), param_1[0x61]);
  }
  param_1[8] = 0;
  param_1[7] = 0;
  return;
}
