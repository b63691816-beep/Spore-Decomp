/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00f94c50 @ 0x00f94c50 (SporeApp(V2).c:1839433) [frame]
void FUN_00f94c50(int *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  FUN_0093a780(param_1,&local_4,1,0);
  *(uint *)(param_3 + 8) = local_4 & 0xf;
  FUN_0093a780(param_1,(uint *)(param_3 + 0x10),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x14),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0xc),1,0);
  return;
}
#undef local_4
