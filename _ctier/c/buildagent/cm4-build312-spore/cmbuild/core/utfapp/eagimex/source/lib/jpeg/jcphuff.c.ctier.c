/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00855cc0 @ 0x00855cc0 (SporeApp(V2).c:677213) [ci_lift, regvars]
void FUN_00855cc0_ghidra(char *param_1, int param_2)
{
  int in_EAX;
  
  if (*(int *)(param_2 + 0xc) == 0) {
    for (; in_EAX != 0; in_EAX = in_EAX + -1) {
      FUN_00855b80((int)*param_1,1);
      param_1 = param_1 + 1;
    }
  }
  return;
}
