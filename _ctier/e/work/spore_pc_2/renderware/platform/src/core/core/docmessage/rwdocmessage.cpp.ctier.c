/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0120bb70 @ 0x0120bb70 (SporeApp(V2).c:2256830) [ci_lift, regvars, stackref]
void FUN_0120bb70_ghidra(undefined4 *param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 stack0x00000010;
  int *piVar1;
  
  if ((DAT_0171e744 & 1) == 0) {
    DAT_0171e744 = DAT_0171e744 | 1;
    DAT_0171e740 = FUN_0120bbf0;
  }
  piVar1 = DAT_0171e73c;
  if (DAT_0171e73c == (int *)0x0) {
    piVar1 = (int *)&DAT_0171e740;
  }
  if (*piVar1 != 0) {
    if ((DAT_0171e744 & 1) == 0) {
      DAT_0171e744 = DAT_0171e744 | 1;
      DAT_0171e740 = FUN_0120bbf0;
    }
    piVar1 = DAT_0171e73c;
    if (DAT_0171e73c == (int *)0x0) {
      piVar1 = (int *)&DAT_0171e740;
    }
    (*(code *)*piVar1)(*param_1,param_1[1],param_2,param_3,&stack0x00000010);
  }
  return;
}
