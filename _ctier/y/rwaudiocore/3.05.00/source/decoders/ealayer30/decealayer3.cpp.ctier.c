/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01136b10 @ 0x01136b10 (SporeApp(V2).c:2106089)
undefined4 FUN_01136b10(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  puVar2 = (undefined4 *)(param_1 + 0x47U & 0xfffffff8);
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 **)(param_1 + 0x34) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    iVar1 = FUN_01148e80(puVar2);
  }
  *(int *)(param_1 + 0x34) = iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}
