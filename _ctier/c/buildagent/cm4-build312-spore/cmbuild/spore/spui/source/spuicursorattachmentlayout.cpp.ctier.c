/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008011f0 @ 0x008011f0 (SporeApp(V2).c:615079)
void FUN_008011f0(undefined4 *param_1)
{
  *param_1 = &PTR_thunk_FUN_00c6a960_01416e9c;
  param_1[1] = &PTR_LAB_01416e8c;
  param_1[0x1e] = &PTR_purecall_013eb938;
  FUN_00828670(param_1);
  return;
}

// thunk_FUN_00c6a960 @ 0x? (SporeApp(V2).c:615091)
void thunk_FUN_00c6a960(int param_1)
{
  FUN_00c6a960(param_1);
  return;
}

// thunk_FUN_007b86e0 @ 0x? (SporeApp(V2).c:615100)
int thunk_FUN_007b86e0(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_007b86e0(param_1);
  return iVar1;
}
