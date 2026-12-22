/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c568d0 @ 0x00c568d0 (SporeApp(V2).c:1340888) [ci_lift]
void FUN_00c568d0_ghidra(int *param_1)
{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short *local_10;
  
  local_10 = (short *)&_Src_01667bac;
  FUN_00c487d0(param_1);
  uVar5 = 0x131a9f54;
  uVar4 = 0xcc0a183b;
  pvVar1 = (void *)FUN_00b3d3e0();
  uVar2 = FUN_00dd8640(pvVar1,uVar4,uVar5);
  pvVar1 = (void *)FUN_00b3d3e0();
  FUN_00dd6df0(pvVar1,uVar2,local_10);
  iVar3 = FUN_00970b30((int)param_1);
  *(char *)(iVar3 + 0x1b8) = *(char *)(iVar3 + 0x1b8) + -1;
  FUN_00c46b80(param_1);
  return;
}
