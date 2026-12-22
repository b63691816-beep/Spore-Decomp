/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// rw_audio_core_CopyWithGainSseImplementation @ 0x01134200 (SporeApp(V2).c:2104116)
void rw_audio_core_CopyWithGainSseImplementation(float *param_1, float *param_2, double param_3_, int param_4)
{
  float param_3 = (float)param_3_;
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  pfVar1 = param_1 + param_4;
  do {
    fVar2 = param_2[1];
    fVar3 = param_2[2];
    fVar4 = param_2[3];
    fVar5 = param_2[4];
    fVar6 = param_2[5];
    fVar7 = param_2[6];
    fVar8 = param_2[7];
    *param_1 = *param_2 * param_3;
    param_1[1] = fVar2 * param_3;
    param_1[2] = fVar3 * param_3;
    param_1[3] = fVar4 * param_3;
    param_1[4] = fVar5 * param_3;
    param_1[5] = fVar6 * param_3;
    param_1[6] = fVar7 * param_3;
    param_1[7] = fVar8 * param_3;
    fVar2 = param_2[9];
    fVar3 = param_2[10];
    fVar4 = param_2[0xb];
    fVar5 = param_2[0xc];
    fVar6 = param_2[0xd];
    fVar7 = param_2[0xe];
    fVar8 = param_2[0xf];
    param_1[8] = param_2[8] * param_3;
    param_1[9] = fVar2 * param_3;
    param_1[10] = fVar3 * param_3;
    param_1[0xb] = fVar4 * param_3;
    param_1[0xc] = fVar5 * param_3;
    param_1[0xd] = fVar6 * param_3;
    param_1[0xe] = fVar7 * param_3;
    param_1[0xf] = fVar8 * param_3;
    param_2 = param_2 + 0x10;
    param_1 = param_1 + 0x10;
  } while (param_1 != pfVar1);
  return;
}
