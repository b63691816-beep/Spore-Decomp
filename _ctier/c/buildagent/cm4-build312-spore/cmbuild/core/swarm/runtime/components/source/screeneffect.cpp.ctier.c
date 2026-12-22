/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00abc3e0 @ 0x00abc3e0 (SporeApp(V2).c:1077677) [vcall_this]
void FUN_00abc3e0(int param_1)
{
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    if (-1 < *(int *)(param_1 + 0x1c)) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x70))((void *)(*(int *)(param_1 + 0x14)), *(int *)(param_1 + 0x1c));
    }
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
  }
  return;
}

// FUN_00abc410 @ 0x00abc410 (SporeApp(V2).c:1077692) [vcall_this]
void FUN_00abc410(int param_1)
{
  if (*(char *)(param_1 + 0x18) != '\0') {
    *(undefined1 *)(param_1 + 0x18) = 0;
    if ((*(int **)(param_1 + 0x14) != (int *)0x0) && (-1 < *(int *)(param_1 + 0x1c))) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x70))((void *)(*(int *)(param_1 + 0x14)), *(int *)(param_1 + 0x1c));
      *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
    }
  }
  return;
}
