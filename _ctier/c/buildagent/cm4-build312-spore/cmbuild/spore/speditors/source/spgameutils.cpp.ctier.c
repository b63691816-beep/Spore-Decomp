/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00628450 @ 0x00628450 (SporeApp(V2).c:286799) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00628450_ghidra(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  char cVar1;
  int *piVar2;
  
  if (param_1 == (int *)0x0) {
    piVar2 = (int *)FUN_0067ddd0();
    param_1 = (int *)(**(code **)(*piVar2 + 0x5c))((void *)(piVar2));
  }
  cVar1 = (**(code **)(*param_1 + 8))((void *)(param_1), param_2,0,param_4);
  if (cVar1 != '\x01') {
    (**(code **)(*param_1 + 8))((void *)(param_1), 0xe18d6423,0,param_4);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
