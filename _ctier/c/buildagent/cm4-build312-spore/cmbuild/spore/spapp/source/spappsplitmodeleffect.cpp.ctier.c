/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007e15b0 @ 0x007e15b0 (SporeApp(V2).c:596206) [frame]
void FUN_007e15b0(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int *piVar3;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  if ((*(char *)(param_1 + 0x14) == '\0') && (*(int *)(param_1 + 0x18) != 0)) {
    piVar1 = *(int **)(param_1 + 0x20);
    piVar3 = *(int **)(param_1 + 0x1c);
    if (piVar3 != piVar1) {
      do {
        piVar2 = (int *)FUN_007d7640(*(void **)(param_1 + 0x18),local_8,*piVar3,
                                     (undefined2 *)(param_1 + 0x30),0);
        *piVar3 = *piVar2;
        piVar3[1] = piVar2[1];
        piVar3 = piVar3 + 2;
      } while (piVar3 != piVar1);
    }
    *(undefined1 *)(param_1 + 0x14) = 1;
  }
  return;
}
#undef local_8
