/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bc23d0 @ 0x00bc23d0 (SporeApp(V2).c:1246933) [ci_lift, frame, unknown_ret]
undefined4 FUN_00bc23d0_ghidra(void *this, int param_1, double param_2_, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  int iVar1;
  void *this_00;
  float *pfVar2;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if (param_1 != 0) {
    FUN_009fbc50();
    iVar1 = FUN_00b3d280();
    if (iVar1 != 0) {
      pfVar2 = local_c;
      this_00 = (void *)FUN_00b3d280();
      pfVar2 = (float *)FUN_00b137d0(this_00,pfVar2);
      *(float *)((int)this + param_1 * 8 + 0xc) =
           (pfVar2[2] - param_4) * (pfVar2[2] - param_4) +
           (pfVar2[1] - param_3) * (pfVar2[1] - param_3) + (*pfVar2 - param_2) * (*pfVar2 - param_2)
      ;
      return GHIDRA_UNKNOWN_RET;
    }
    *(undefined4 *)((int)this + param_1 * 8 + 0xc) = 0x7f7fffff;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
