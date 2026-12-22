/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00876eb0 @ 0x00876eb0 (SporeApp(V2).c:698074)
undefined4 FUN_00876eb0(int param_1)
{
  if ((param_1 != 0) && (*(char *)(param_1 + 0x123) != '\0')) {
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 2;
    return 7;
  }
  return 1;
}
