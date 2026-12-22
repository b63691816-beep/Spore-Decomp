/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00cee010 @ 0x00cee010 (SporeApp(V2).c:1434495) [ci_lift, vcall_unknown_this]
void FUN_00cee010_ghidra(void *this, void *param_1)
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  iVar1 = EA_ArgScript_cArguments_NumArguments((int)param_1);
  if (1 < iVar1) {
    iVar1 = **(int **)((int)this + 4);
    uVar2 = EA_ArgScript_cArguments_operator(param_1,1);
    uVar3 = (**(code **)(iVar1 + 0x9c))(uVar2);
    FUN_00cac1a0(uVar3);
  }
  return;
}

// FUN_00cee060 @ 0x00cee060 (SporeApp(V2).c:1434514) [vcall_this]
void FUN_00cee060(void)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067de20();
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), PTR_DAT_0158167c);
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), PTR_s_showpaths_01581680);
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), PTR_DAT_01581684);
  return;
}
