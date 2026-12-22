/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01141230 @ 0x01141230 (SporeApp(V2).c:2112940)
void FUN_01141230(int *param_1, int *param_2)
{
  if (param_2 == (int *)*param_1) {
    *param_1 = *(int *)*param_1;
  }
  if (param_2 == (int *)param_1[1]) {
    param_1[1] = ((int *)param_1[1])[1];
  }
  if ((int *)param_2[1] != (int *)0x0) {
    *(int *)param_2[1] = *param_2;
  }
  if (*param_2 != 0) {
    *(int *)(*param_2 + 4) = param_2[1];
  }
  param_1[2] = param_1[2] + -1;
  return;
}
