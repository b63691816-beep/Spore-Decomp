/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00922bd0 @ 0x00922bd0 (SporeApp(V2).c:821800)
undefined4 * FUN_00922bd0(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)SP_cRegistry_GetCacheType(4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}
