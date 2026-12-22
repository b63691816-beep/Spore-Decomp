/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c56bd0 @ 0x00c56bd0 (SporeApp(V2).c:1340963) [ci_lift, vcall_this]
void FUN_00c56bd0_ghidra(void *this, int *param_1)
{
  int *this_00;
  
  this_00 = (int *)((int)this + 0x14c);
  if (*(int *)((int)this + 0x14c) == *(int *)((int)this + 0x150)) {
    (**(code **)(*(int *)this + 0xf8))((void *)(this));
    FUN_00c487d0(this);
    if (param_1 != this_00) {
      FUN_00423650(this_00,(void *)*param_1,(undefined2 *)param_1[1]);
    }
  }
  else if (this_00 != param_1) {
    FUN_00423650(param_1,(void *)*this_00,*(undefined2 **)((int)this + 0x150));
    return;
  }
  return;
}
