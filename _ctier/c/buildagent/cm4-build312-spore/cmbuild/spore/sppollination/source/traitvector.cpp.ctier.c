/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00571790 @ 0x00571790 (SporeApp(V2).c:175856) [frame]
float10 FUN_00571790(void *param_1, uint *param_2, double param_3_)
{
  GHIDRA_FRAME(0x20);
  float param_3 = (float)param_3_;
  float *pfVar1;
  float10 fVar2;
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(char, 0xc)
  
  if (ABS(param_3) <= 1.5258789e-05) {
    fVar2 = (float10)0;
  }
  else {
    local_1c = *param_2;
    local_18 = param_2[1];
    local_14 = param_3;
    FUN_00571840(param_1,&local_10,&local_1c);
    pfVar1 = (float *)(local_10 + 8);
    if (local_c == '\0') {
      *pfVar1 = *pfVar1 + param_3;
    }
    *(float *)((int)param_1 + 0x18) = *(float *)((int)param_1 + 0x18) + param_3;
    fVar2 = (float10)*pfVar1;
  }
  return fVar2;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
