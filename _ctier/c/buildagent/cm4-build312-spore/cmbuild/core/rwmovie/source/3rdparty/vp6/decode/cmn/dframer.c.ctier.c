/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// InitHeaderBuffer @ 0x00fd4520 (SporeApp(V2).c:1880286)
void InitHeaderBuffer(undefined4 *param_1, undefined1 *param_2)
{
  *param_1 = param_2;
  param_1[1] = CONCAT31(CONCAT21(CONCAT11(*param_2,param_2[1]),param_2[2]),param_2[3]);
  param_1[2] = 0x20;
  param_1[3] = 4;
  return;
}

// VP6_LoadFrame @ 0x00fd4780 (SporeApp(V2).c:1880390) [ci_lift]
undefined4 VP6_LoadFrame_ghidra(void)
{
  int iVar1;
  
  iVar1 = FUN_00fd45f0();
  if (iVar1 == 0) {
    return 0;
  }
  return 1;
}
