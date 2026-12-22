/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0085d100 @ 0x0085d100 (SporeApp(V2).c:682068) [vcall_this, vcall_this_explicit]
void FUN_0085d100(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x169];
  if (*(int *)(iVar1 + 8) == 0) {
    if ((param_1[0x15] != 0) && (param_1[0x22] == 0)) {
      if ((param_1[0x17] == 0) || (param_1[0x1b] == 0)) {
        if (param_1[0x19] == 0) {
          *(undefined4 *)(*param_1 + 0x14) = 0x2d;
          (**(code **)*param_1)(param_1);
        }
        else {
          param_1[0x173] = *(int *)(iVar1 + 0x14);
        }
      }
      else {
        param_1[0x173] = *(int *)(iVar1 + 0x18);
        *(undefined4 *)(iVar1 + 8) = 1;
      }
    }
    (**(code **)param_1[0x170])((void *)(param_1 + 0x170), param_1);
    (**(code **)(param_1[0x16b] + 8))((void *)(param_1 + 0x16b), param_1);
    if (param_1[0x11] == 0) {
      if (*(int *)(iVar1 + 0x10) == 0) {
        (**(code **)param_1[0x172])((void *)(param_1 + 0x172), param_1);
      }
      (**(code **)param_1[0x171])((void *)(param_1 + 0x171), param_1);
      if (param_1[0x15] != 0) {
        (**(code **)param_1[0x173])((void *)(param_1 + 0x173), param_1,*(undefined4 *)(iVar1 + 8));
      }
      (**(code **)param_1[0x16c])((void *)(param_1 + 0x16c), param_1,-(*(int *)(iVar1 + 8) != 0) & 3);
      (**(code **)param_1[0x16a])((void *)(param_1 + 0x16a), param_1,0);
    }
  }
  else {
    *(undefined4 *)(iVar1 + 8) = 0;
    (**(code **)param_1[0x173])((void *)(param_1 + 0x173), param_1,0);
    (**(code **)param_1[0x16c])((void *)(param_1 + 0x16c), param_1,2);
    (**(code **)param_1[0x16a])((void *)(param_1 + 0x16a), param_1,2);
  }
  if (param_1[2] != 0) {
    *(undefined4 *)(param_1[2] + 0xc) = *(undefined4 *)(iVar1 + 0xc);
    *(uint *)(param_1[2] + 0x10) = (*(int *)(iVar1 + 8) != 0) + 1 + *(int *)(iVar1 + 0xc);
    if ((param_1[0x10] != 0) && (*(int *)(param_1[0x16d] + 0x14) == 0)) {
      *(int *)(param_1[2] + 0x10) = *(int *)(param_1[2] + 0x10) + (param_1[0x1b] != 0) + 1;
    }
  }
  return;
}
