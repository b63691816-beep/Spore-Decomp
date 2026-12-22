/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a37420 @ 0x00a37420 (SporeApp(V2).c:1000559) [ci_lift, vcall_this]
void FUN_00a37420_ghidra(int param_1)
{
  undefined4 uVar1;
  int *piVar2;
  
  if (*(char *)(param_1 + 0x1f) != '\0') {
    *(undefined1 *)(param_1 + 0x1f) = 0;
    if (((*(uint *)(*(int *)(param_1 + 0xc) + 8) >> 3 & 1) != 0) && (*(int *)(param_1 + 0x20) != 0))
    {
      FUN_00572020();
    }
    uVar1 = *(undefined4 *)(param_1 + 0x20);
    piVar2 = (int *)EA_Audio_GetSystemAT();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), uVar1);
    }
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return;
}
