/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00454b10 @ 0x00454b10 (SporeApp(V2).c:42004)
undefined4 * FUN_00454b10(undefined4 *param_1)
{
  undefined4 *local_8;
  
  if ((*(short *)((int)param_1 + 0x12) == 0x20) || (*(short *)((int)param_1 + 0x12) == 0x10)) {
    if ((*(ushort *)(param_1 + 4) & 0x30) == 0) {
      local_8 = param_1;
      if (*(short *)((int)param_1 + 0x12) == 0) {
        local_8 = (undefined4 *)0x0;
      }
    }
    else {
      local_8 = (undefined4 *)*param_1;
    }
  }
  else {
    local_8 = (undefined4 *)FUN_006bb640();
  }
  return local_8;
}
