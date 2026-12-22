/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a3cce0 @ 0x00a3cce0 (SporeApp(V2).c:1004239) [ci_lift, code_label, regvars, vcall_this]
void FUN_00a3cce0_ghidra(int *param_1)
{
  extern uint LAB_01219af4();
  undefined4 *puVar1;
  int *unaff_retaddr;
  undefined *puVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 *local_4;
  
  local_4 = (undefined4 *)0xffffffff;
  puStack_8 = &LAB_01219af4;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/MixEventInline",0);
  local_4 = (undefined4 *)0x0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_LAB_01453920;
  }
  local_4 = (undefined4 *)0xffffffff;
  puVar2 = PTR_s_mixevent_01553c4c;
  (**(code **)(*param_1 + 0x18))((void *)(param_1), PTR_s_mixevent_01553c4c,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Swarm",0);
  pvStack_c = (void *)0x1;
  local_4 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_pfnAPC_010829f0_01453908;
  }
  pvStack_c = (void *)0xffffffff;
  (**(code **)(*unaff_retaddr + 0x14))((void *)(unaff_retaddr), "mixevent",puVar1);
  ExceptionList = puVar2;
  return;
}
