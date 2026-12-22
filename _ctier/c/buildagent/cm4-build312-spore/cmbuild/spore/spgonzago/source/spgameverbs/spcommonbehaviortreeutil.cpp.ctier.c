/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
// FUN_00c032a0 @ 0x00c032a0 (SporeApp(V2).c:1290497) [vcall_this]
undefined4 FUN_00c032a0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xce9f6639);
    return uVar1;
  }
  return 0;
}

// FUN_00d99980 @ 0x00d99980 (SporeApp(V2).c:1531504) [vcall_this]
int * FUN_00d99980(int param_1)
{
  char cVar1;
  int *piVar2;
  
  if ((param_1 != 0) && (*(int **)(param_1 + 0x2c) != (int *)0x0)) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x2c) + 0xc))((void *)(*(int *)(param_1 + 0x2c)), 0xd0036e08);
    if ((piVar2 != (int *)0x0) && (*(char *)((int)piVar2 + 0x135) != '\0')) {
      cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
      if ((cVar1 == '\0') && ((*(byte *)(piVar2 + 0x2d6) & 4) == 0)) {
        return piVar2;
      }
    }
  }
  return (int *)0x0;
}

// FUN_00d999d0 @ 0x00d999d0 (SporeApp(V2).c:1531524) [vcall_this]
int * FUN_00d999d0(int param_1)
{
  char cVar1;
  int *piVar2;
  
  if ((param_1 != 0) && (*(int **)(param_1 + 0x2c) != (int *)0x0)) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x2c) + 0xc))((void *)(*(int *)(param_1 + 0x2c)), 0xce9f6639);
    if ((piVar2 != (int *)0x0) && (*(char *)((int)piVar2 + 0x135) != '\0')) {
      cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
      if (cVar1 == '\0') {
        return piVar2;
      }
    }
  }
  return (int *)0x0;
}
