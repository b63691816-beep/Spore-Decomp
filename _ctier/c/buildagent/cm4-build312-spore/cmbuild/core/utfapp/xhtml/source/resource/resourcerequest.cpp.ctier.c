/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// SetEncoding @ 0x009002f0 (SporeApp(V2).c:797211)
undefined4 SetEncoding(void *this, undefined4 param_1, int param_2)
{
  if (param_2 <= *(int *)((int)this + 0x28)) {
    *(int *)((int)this + 0x28) = param_2;
    *(undefined4 *)((int)this + 0x24) = param_1;
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return param_2 & 0xffffff00;
}
