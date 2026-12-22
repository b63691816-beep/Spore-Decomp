/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01148da0 @ 0x01148da0 (SporeApp(V2).c:2118159)
void FUN_01148da0(float *param_1, double param_2_, uint param_3)
{
  float param_2 = (float)param_2_;
  float *pfVar1;
  
  if (0 < (int)param_3) {
    if ((((uint)param_1 & 0xf) == 0) && ((param_3 & 0xf) == 0)) {
      pfVar1 = param_1 + param_3;
      do {
        *param_1 = *param_1 * param_2;
        param_1[1] = param_1[1] * param_2;
        param_1[2] = param_1[2] * param_2;
        param_1[3] = param_1[3] * param_2;
        param_1[4] = param_1[4] * param_2;
        param_1[5] = param_1[5] * param_2;
        param_1[6] = param_1[6] * param_2;
        param_1[7] = param_1[7] * param_2;
        param_1[8] = param_1[8] * param_2;
        param_1[9] = param_1[9] * param_2;
        param_1[10] = param_1[10] * param_2;
        param_1[0xb] = param_1[0xb] * param_2;
        param_1[0xc] = param_1[0xc] * param_2;
        param_1[0xd] = param_1[0xd] * param_2;
        param_1[0xe] = param_1[0xe] * param_2;
        param_1[0xf] = param_1[0xf] * param_2;
        param_1 = param_1 + 0x10;
      } while (param_1 != pfVar1);
      return;
    }
    pfVar1 = param_1 + param_3;
    for (; param_1 < pfVar1; param_1 = param_1 + 1) {
      *param_1 = *param_1 * param_2;
    }
  }
  return;
}
