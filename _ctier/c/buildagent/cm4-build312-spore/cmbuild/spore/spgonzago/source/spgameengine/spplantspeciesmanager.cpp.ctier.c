/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b8f860 @ 0x00b8f860 (SporeApp(V2).c:1209029)
undefined4 FUN_00b8f860(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0xa0) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xa0) + 0x57c);
    if (iVar1 == -0x47996137) {
      return 0x29c388a;
    }
    if ((iVar1 != -0x4328c177) && (iVar1 == 0x37148141)) {
      return 0x3a8be428;
    }
  }
  return 0x6d60a1cc;
}
