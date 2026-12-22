/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01205820 @ 0x01205820 (SporeApp(V2).c:2251861)
void FUN_01205820(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_2 * *param_1 + param_2[1] * param_1[1] + param_2[2] * param_1[2];
  param_3[1] = fVar1;
  *param_3 = fVar1;
  fVar2 = param_1[0x1c] *
          ABS(param_1[0x10] * *param_2 + param_1[0x11] * param_2[1] + param_1[0x12] * param_2[2]);
  *param_3 = fVar1 - fVar2;
  param_3[1] = fVar1 + fVar2;
  return;
}
