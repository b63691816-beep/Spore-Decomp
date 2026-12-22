/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ac0270 @ 0x00ac0270 (SporeApp(V2).c:1079930)
void FUN_00ac0270(void *this, void *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint local_34;
  
  FUN_00454cb0(param_1,"Interaction History:\n","");
  iVar5 = *(int *)((int)this + 0x20);
  iVar3 = *(int *)((int)this + 0x24);
  iVar4 = *(int *)((int)this + 0x2c);
  iVar1 = *(int *)((int)this + 0x10);
  local_34 = 0;
  while( true ) {
    if (iVar5 == iVar1) {
      return;
    }
    iVar2 = iVar5;
    if (iVar5 == iVar3) {
      iVar2 = *(int *)(iVar4 + -4) + 0x100;
    }
    FUN_00455d60(param_1,*(undefined1 **)(iVar2 + -0x10),*(undefined1 **)(iVar2 + -0xc));
    FUN_005306c0(param_1,10);
    local_34 = local_34 + 1;
    if (3 < local_34) break;
    if (iVar5 == iVar3) {
      iVar3 = *(int *)(iVar4 + -4);
      iVar4 = iVar4 + -4;
      iVar5 = iVar3 + 0x100;
    }
    iVar5 = iVar5 + -0x10;
  }
  return;
}
