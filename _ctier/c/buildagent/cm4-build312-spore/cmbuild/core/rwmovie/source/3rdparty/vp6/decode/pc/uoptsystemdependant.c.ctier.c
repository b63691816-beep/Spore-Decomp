/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00fd1ba0 @ 0x00fd1ba0 (SporeApp(V2).c:1878626) [ci_lift, vcall_unknown_this]
void FUN_00fd1ba0_ghidra(void)
{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  iVar1 = FUN_00fd1ea0();
  if (iVar1 != 0) {
    iVar2 = 0xc;
  }
                    // WARNING: Could not recover jumptable at 0x00fd1bbc. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(&UNK_00fd1c40 + (uint)(byte)(&UNK_00fd1c50)[iVar2] * 4))();
  return;
}
