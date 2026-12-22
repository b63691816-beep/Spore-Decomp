/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// ChangeFrameInfoConfiguration @ 0x00fd5fc0 (SporeApp(V2).c:1880970)
void ChangeFrameInfoConfiguration(int *param_1, uint *param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  param_1[3] = *param_2 >> 3;
  param_1[4] = param_2[1] >> 3;
  uVar1 = param_2[2];
  param_1[5] = uVar1;
  param_1[6] = param_2[3];
  uVar2 = uVar1 + param_1[3] * -8;
  uVar3 = uVar2 >> 1;
  *param_1 = (uVar1 + 1) * uVar3;
  param_1[7] = uVar3;
  uVar2 = uVar2 >> 2;
  param_1[1] = (param_2[1] + uVar3 * 2) * uVar1 + (param_1[6] + 1) * uVar2;
  param_1[2] = uVar2 * param_1[6] +
               (uVar3 * 2 + param_2[1]) * uVar1 + uVar2 + ((param_2[1] >> 1) + uVar3) * param_1[6];
  return;
}
