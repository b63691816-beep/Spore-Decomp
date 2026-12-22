/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00fc81b0 @ 0x00fc81b0 (SporeApp(V2).c:1870318) [regvars]
uint FUN_00fc81b0(int *param_1, uint *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint in_EAX;
  
  if (0xf < *param_2) {
    puVar1 = (undefined4 *)*param_1;
    *param_3 = *puVar1;
    param_3[1] = puVar1[1];
    param_3[2] = puVar1[2];
    uVar2 = puVar1[3];
    param_3[3] = uVar2;
    *param_1 = *param_1 + 0x10;
    *param_2 = *param_2 - 0x10;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}
