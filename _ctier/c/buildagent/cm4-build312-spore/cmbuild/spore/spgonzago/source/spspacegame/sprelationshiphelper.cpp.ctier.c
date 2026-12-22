/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ff5270 @ 0x00ff5270 (SporeApp(V2).c:1902366) [ci_lift, regvars, vcall_this]
void FUN_00ff5270_ghidra(int *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  float unaff_ESI;
  undefined4 *unaff_retaddr;
  
  FUN_00b3d300();
  iVar1 = FUN_00b1f9d0();
  iVar2 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  if (iVar2 != iVar1) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x901f1362);
    iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4f396a66);
    iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee9b2232);
    pvVar4 = (void *)0x0;
    if (iVar1 != 0) {
      pvVar4 = (void *)FUN_00bef8e0(iVar1);
    }
    if (iVar2 != 0) {
      pvVar4 = (void *)FUN_00c8e7e0(iVar2);
    }
    if (iVar3 != 0) {
      iVar1 = FUN_00bd9bf0(iVar3);
      pvVar4 = (void *)FUN_00bef8e0(iVar1);
    }
    if (unaff_ESI != 0.0) {
      FUN_00ff51f0(pvVar4,unaff_ESI,unaff_retaddr);
    }
  }
  return;
}
