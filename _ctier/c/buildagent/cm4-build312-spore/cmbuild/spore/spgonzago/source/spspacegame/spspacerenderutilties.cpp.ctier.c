/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01037a20 @ 0x01037a20 (SporeApp(V2).c:1943294) [ci_lift, vcall_this]
void FUN_01037a20_ghidra(int param_1)
{
  int iVar1;
  int *this;
  
  if (param_1 == 0) {
    param_1 = FUN_01021260();
  }
  iVar1 = FUN_00f48a70();
  this = (int *)FUN_00f67d90(iVar1);
  if ((param_1 != 0) && (this != (int *)0x0)) {
    (**(code **)(*this + 0xc))((void *)(this));
    GenerateImpostor(this,0x29ffa8d);
  }
  return;
}
