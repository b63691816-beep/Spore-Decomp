/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0059aea0 @ 0x0059aea0 (SporeApp(V2).c:198732)
void FUN_0059aea0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  uint *puVar1;
  
  if (*(int *)((int)this + 8) != 0) {
    *(char *)(*(int *)((int)this + 8) + 0x150) = param_1;
    if (param_1 != '\0') {
      puVar1 = (uint *)(*(int *)((int)this + 8) + 0x70);
      *puVar1 = *puVar1 | 0x80;
      return;
    }
    puVar1 = (uint *)(*(int *)((int)this + 8) + 0x70);
    *puVar1 = *puVar1 & 0xffffff7f;
  }
  return;
}
