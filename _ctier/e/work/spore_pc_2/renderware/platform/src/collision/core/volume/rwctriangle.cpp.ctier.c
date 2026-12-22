/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01202960 @ 0x01202960 (SporeApp(V2).c:2249506)
void FUN_01202960(float *param_1, float *param_2, uint *param_3)
{
  float fVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar4 = *param_2;
  fVar7 = param_2[1];
  fVar1 = param_2[2];
  fVar5 = fVar4 * *param_1 + fVar7 * param_1[1] + fVar1 * param_1[2];
  fVar6 = fVar4 * param_1[8] + fVar7 * param_1[9] + fVar1 * param_1[10];
  fVar7 = fVar4 * param_1[0xc] + fVar7 * param_1[0xd] + fVar1 * param_1[0xe];
  uVar2 = (int)(fVar5 - fVar6) >> 0x1f;
  fVar4 = (float)(~uVar2 & (uint)fVar6 | (uint)fVar5 & uVar2);
  uVar3 = (int)(fVar4 - fVar7) >> 0x1f;
  *param_3 = ~uVar3 & (uint)fVar7 | (uint)fVar4 & uVar3;
  fVar4 = (float)(~uVar2 & (uint)fVar5 | (uint)fVar6 & uVar2);
  uVar2 = (int)(fVar4 - fVar7) >> 0x1f;
  param_3[1] = ~uVar2 & (uint)fVar4 | (uint)fVar7 & uVar2;
  return;
}
