/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00999480 @ 0x00999480 (SporeApp(V2).c:897758) [ci_lift, vcall_unknown_this]
void FUN_00999480_ghidra(void *this, undefined4 param_1)
{
  if (*(code **)((int)this + 0x2c) != (code *)0x0) {
    (**(code **)((int)this + 0x2c))(param_1,0,0,0,*(undefined4 *)((int)this + 0x30));
  }
  return;
}

// FUN_009994a0 @ 0x009994a0 (SporeApp(V2).c:897769) [ci_lift, regvars, vcall_this]
undefined4 FUN_009994a0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)(**(code **)(*(int *)this + 0x10))((void *)(this), 0xafc46457);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x10))
                      ((void *)(piVar1), unaff_retaddr,param_1,param_2,(int)this + 0x18,
                       *(undefined4 *)((int)this + 0x2c),*(undefined4 *)((int)this + 0x30));
    return uVar2;
  }
  return 0x4fc40001;
}
