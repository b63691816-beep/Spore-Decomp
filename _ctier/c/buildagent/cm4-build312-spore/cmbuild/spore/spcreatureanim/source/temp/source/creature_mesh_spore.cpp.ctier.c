/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_009c6440 @ 0x009c6440 (SporeApp(V2).c:926820) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_009c6440_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (*(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28)) / 0x14;
  if (iVar2 != 0) {
    iVar3 = 0;
    do {
      if (*(int *)(iVar3 + 0xc + *(int *)((int)this + 0x28)) != 0) {
        puVar1 = *(undefined4 **)(iVar3 + 0xc + *(int *)((int)this + 0x28));
        (**(code **)(*(int *)*puVar1 + 0x16c))((void *)(*puVar1), puVar1,param_3);
      }
      iVar3 = iVar3 + 0x14;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (*(int *)((int)this + 8) != 0) {
    (**(code **)(*(int *)**(undefined4 **)((int)this + 8) + 0x16c))
              (*(undefined4 **)((int)this + 8),param_3);
  }
  return;
}
