/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_011374e0 @ 0x011374e0 (SporeApp(V2).c:2106505)
undefined4 FUN_011374e0(int param_1)
{
  short *psVar1;
  
  psVar1 = (short *)(*(int *)(param_1 + 0xc) + 0x8c);
  *psVar1 = *psVar1 + 1;
  return *(undefined4 *)(param_1 + 8);
}
