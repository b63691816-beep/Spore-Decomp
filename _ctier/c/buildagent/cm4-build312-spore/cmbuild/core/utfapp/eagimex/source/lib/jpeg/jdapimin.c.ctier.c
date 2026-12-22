/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// jpeg_input_complete @ 0x00857a50 (SporeApp(V2).c:678326) [ci_lift, vcall_this, vcall_this_explicit]
int jpeg_input_complete_ghidra(int *param_1)
{
  int iVar1;
  
  iVar1 = 0;
  switch(param_1[4]) {
  case 200: ;
    (**(code **)(param_1[0x16d] + 4))((void *)(param_1 + 0x16d), param_1);
    (**(code **)(param_1[5] + 8))((void *)(param_1 + 5), param_1);
    param_1[4] = 0xc9;
  case 0xc9: ;
    iVar1 = (**(code **)param_1[0x16d])((void *)(param_1 + 0x16d), param_1);
    if (iVar1 == 1) {
      FUN_00857880();
      param_1[4] = 0xca;
      return 1;
    }
    break;
  case 0xca: ;
    return 1;
  case 0xcb: ;
  case 0xcc: ;
  case 0xcd: ;
  case 0xce: ;
  case 0xcf: ;
  case 0xd0: ;
  case 0xd2: ;
    iVar1 = (**(code **)param_1[0x16d])((void *)(param_1 + 0x16d), param_1);
    return iVar1;
  default: ;
    *(undefined4 *)(*param_1 + 0x14) = 0x12;
    *(int *)(*param_1 + 0x18) = param_1[4];
    (**(code **)*param_1)(param_1);
  }
  return iVar1;
}
