/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008331a0 @ 0x008331a0 (SporeApp(V2).c:651729) [vcall_this]
void FUN_008331a0(void *this, int *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int iVar1;
  
  iVar1 = *(int *)((int)param_2 + 8);
  if (iVar1 == 0x12) {
    if (*(int *)((int)this + 0x74) != 0) {
      iVar1 = FUN_0067ddd0();
      if (iVar1 != 0) {
        (**(code **)(**(int **)((int)this + 0x74) + 0xc))((void *)(*(int *)((int)this + 0x74)), 0);
      }
    }
    *(undefined4 *)((int)this + 0x74) = 0;
    FUN_00963780(this,param_1,param_2);
    return;
  }
  if (((iVar1 == 0x10) || (iVar1 == 0x15)) || (iVar1 == 0x10002)) {
    FUN_00832e70(this,param_1);
  }
  FUN_00963780(this,param_1,param_2);
  return;
}
