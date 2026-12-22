/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// anonymousnamespace_cGroupGameCommand_Execute @ 0x00ada110 (SporeApp(V2).c:1095357) [vcall_this]
void anonymousnamespace_cGroupGameCommand_Execute(void *this, void *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x40,"Simulator",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[0xc] = 0;
    *piVar1 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar1[1] = 0;
    UNLOCK();
    *piVar1 = (int)&PTR_FUN_013eb844;
    piVar1[0xe] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00838320(param_1,0);
  piVar1[0xc] = 0x4448b88;
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"id",1);
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), *puVar2);
    piVar1[2] = iVar3;
  }
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"data1",1);
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), *puVar2);
    piVar1[4] = iVar3;
  }
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"data2",1);
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), *puVar2);
    piVar1[6] = iVar3;
  }
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"data3",1);
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), *puVar2);
    piVar1[8] = iVar3;
  }
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"data4",1);
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), *puVar2);
    piVar1[10] = iVar3;
  }
  FUN_007e4190(*(void **)((int)this + 0xc),param_1,piVar1,'\0');
  (**(code **)(*piVar1 + 8))((void *)(piVar1));
  return;
}
