/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// sym_0NameLookup @ 0x0094d230 (SporeApp(V2).c:855212)
undefined4 * sym_0NameLookup(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = 0;
  param_1[1] = 10000;
  param_1[2] = 1800000;
  param_1[5] = 0;
  puVar1 = param_1 + 4;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  *puVar1 = puVar1;
  param_1[5] = puVar1;
  sym_0Mutex(param_1 + 10,(char *)0x0,'\x01');
  return param_1;
}
