/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_009a8560 @ 0x009a8560 (SporeApp(V2).c:908643)
int * FUN_009a8560(uint *param_1, uint *param_2)
{
  int *piVar1;
  
  if ((*param_1 & 0x101c03) == 0) {
    piVar1 = FUN_009a84f0((int *)&DAT_015506c8,8,param_1[1],param_2);
    return piVar1;
  }
  if ((*param_1 & 0x100003) == 1) {
    piVar1 = FUN_009a84f0((int *)&DAT_015506c8,8,0x746f6f72,param_2);
    return piVar1;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = 0;
  }
  return (int *)0x0;
}
