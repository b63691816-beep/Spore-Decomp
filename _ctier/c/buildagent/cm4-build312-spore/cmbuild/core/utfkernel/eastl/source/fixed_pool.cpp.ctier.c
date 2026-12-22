/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// eastl_fixed_pool_base_init @ 0x00921260 (SporeApp(V2).c:819979)
void eastl_fixed_pool_base_init(void *this, int param_1, uint param_2, uint param_3, int param_4)
{
  undefined4 *puVar1;
  
  if (param_4 == 0) {
    param_4 = 1;
  }
  if (param_3 < 4) {
    param_3 = ~(param_4 - 1U) & param_4 + 3U;
  }
  puVar1 = (undefined4 *)(param_1 + -1 + param_4 & ~(param_4 - 1U));
  *(undefined4 **)this = puVar1;
  while (puVar1 < (undefined4 *)((param_2 / param_3 - 1) * param_3 + param_1)) {
    *puVar1 = (undefined4 *)((int)puVar1 + param_3);
    puVar1 = (undefined4 *)((int)puVar1 + param_3);
  }
  *puVar1 = 0;
  return;
}
