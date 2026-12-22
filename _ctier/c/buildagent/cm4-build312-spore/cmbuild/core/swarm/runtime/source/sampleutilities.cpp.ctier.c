/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a7c630 @ 0x00a7c630 (SporeApp(V2).c:1044250) [ci_lift, unknown_ret]
#undef _DAT_01564c58
#undef _DAT_01677520
#undef _DAT_01677524
#define _DAT_01564c58 (*(undefined4 *)GIMG(0x1564c58))
#define _DAT_01677520 (*(undefined4 *)GIMG(0x1677520))
#define _DAT_01677524 (*(undefined4 *)GIMG(0x1677524))
undefined4 FUN_00a7c630_ghidra(float *param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar2 = param_3 * 2.0 - _DAT_01677524;
  fVar4 = param_2 * 2.0 - _DAT_01677520;
  fVar5 = -fVar2;
  if (fVar4 <= fVar5) {
    if (fVar4 < fVar2) {
      fVar3 = (fVar2 / fVar4 + 4.0) * DAT_01564c4c * 0.25;
      fVar5 = -fVar4;
    }
    else {
      fVar3 = 0.0;
      if (fVar2 != 0.0) {
        fVar3 = (6.0 - fVar4 / fVar2) * DAT_01564c4c * 0.25;
      }
    }
  }
  else if (fVar2 < fVar4) {
    fVar3 = (fVar2 / fVar4) * DAT_01564c4c * 0.25;
    fVar5 = fVar4;
  }
  else {
    fVar3 = (2.0 - fVar4 / fVar2) * DAT_01564c4c * 0.25;
    fVar5 = fVar2;
  }
  fVar4 = DAT_01564c54 * fVar3 + 12582912.0;
  uVar1 = (uint)fVar4 & 0xf;
  fVar2 = *(float *)(&DAT_01677840 + uVar1 * 8);
  fVar3 = fVar3 - (float)((int)fVar4 + -0x4b400000) * _DAT_01564c58;
  fVar4 = *(float *)(&DAT_01677844 + uVar1 * 8);
  *param_1 = (fVar4 - (fVar4 * fVar3 * 0.5 + fVar2) * fVar3) * fVar5;
  param_1[1] = ((fVar4 - fVar2 * fVar3 * 0.5) * fVar3 + fVar2) * fVar5;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_01564c58
#undef _DAT_01677520
#undef _DAT_01677524
