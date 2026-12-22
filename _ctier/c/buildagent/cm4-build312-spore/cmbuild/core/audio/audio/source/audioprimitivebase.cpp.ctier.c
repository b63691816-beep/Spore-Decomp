/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a16e70 @ 0x00a16e70 (SporeApp(V2).c:974010) [vcall_this]
undefined4 FUN_00a16e70(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)GetServer();
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    if (param_1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_1 + 4;
    }
    uVar2 = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar3,0x2b0c259,0xffffd8f1);
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
