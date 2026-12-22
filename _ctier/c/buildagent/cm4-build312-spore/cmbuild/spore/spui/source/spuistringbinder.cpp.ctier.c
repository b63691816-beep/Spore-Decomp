/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00803020 @ 0x00803020 (SporeApp(V2).c:616466)
undefined4 * FUN_00803020(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  param_1[1] = &PTR_purecall_01442690;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_01417604;
  param_1[1] = &PTR_LAB_014175e8;
  param_1[2] = &PTR_LAB_014175d8;
  cSPUILayout_cSPUILayout(param_1 + 4);
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  uVar3 = DoAllocateBuckets_e68c90(64000,"UI/DebugConsole",0);
  param_1[0x13] = uVar3;
  piVar4 = (int *)DoAllocateBuckets_e68c90(4,"UI/DebugConsole",0);
  if (piVar4 == (int *)0x0) {
    param_1[0x12] = 0;
    return param_1;
  }
  puVar1 = (undefined4 *)param_1[0x13];
  *piVar4 = (int)puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0x86421357;
    *(undefined4 *)(*piVar4 + 4) = 0xf9f0;
    iVar2 = *piVar4;
    *(undefined4 *)(iVar2 + 0x14) = 0;
    *(undefined4 *)(iVar2 + 0x10) = 8;
    *(int *)(iVar2 + 0x18) = *(int *)(*piVar4 + 4) + -8;
    *(int *)(iVar2 + 0x1c) = iVar2 + 0x10;
    *(int *)(*piVar4 + 8) = *(int *)(*piVar4 + 4) + -8;
    *(int **)(*piVar4 + 0xc) = (int *)(iVar2 + 0x18);
    param_1[0x12] = piVar4;
    return param_1;
  }
  *piVar4 = 0;
  param_1[0x12] = piVar4;
  return param_1;
}

// FUN_00832160 @ 0x00832160 (SporeApp(V2).c:650969)
void FUN_00832160(undefined4 *param_1)
{
  int *this;
  
  this = param_1 + 3;
  *param_1 = &PTR_FUN_0141a830;
  param_1[1] = &PTR_LAB_0141a82c;
  FUN_004bcab0(this,param_1[0x84]);
  if ((*this != 0) && ((*(uint *)(*this + 0x10) & 0x40000000) != 0)) {
    FUN_004bca10(this);
  }
  *this = 0;
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  return;
}
