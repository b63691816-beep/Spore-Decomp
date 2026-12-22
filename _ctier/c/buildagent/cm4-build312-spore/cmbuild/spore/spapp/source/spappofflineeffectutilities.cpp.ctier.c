/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007dad80 @ 0x007dad80 (SporeApp(V2).c:592821) [vcall_this]
int * FUN_007dad80(int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x54))((void *)(param_1), 0x264fc2b);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x4c))((void *)(param_1), 0x264fc2b,"OfflineEffects");
    (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 4);
  }
  (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x40))((void *)(piVar1));
  return piVar1;
}

// FUN_007dade0 @ 0x007dade0 (SporeApp(V2).c:592838)
ulonglong FUN_007dade0(int param_1)
{
  ulonglong uVar1;
  
  if ((param_1 == 0) || (param_1 == -1)) {
    param_1 = -0x21524111;
  }
  FUN_00936090(&DAT_016778dc,param_1);
  FUN_009360b0(&DAT_016778dc);
  FUN_009360b0(&DAT_016778dc);
  uVar1 = FUN_009360b0(&DAT_016778dc);
  return uVar1;
}
