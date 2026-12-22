/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00bc30f0 @ 0x00bc30f0 (SporeApp(V2).c:1247513) [ci_lift, vcall_unknown_this]
void FUN_00bc30f0_ghidra(int param_1)
{
  undefined8 uVar1;
  
  if (*(char *)(param_1 + 0x18) == '\0') {
    uVar1 = (**(code **)(param_1 + 0x1c))();
    *(undefined8 *)(param_1 + 0x10) = uVar1;
    *(undefined1 *)(param_1 + 0x18) = 1;
  }
  return;
}

// FUN_00bc3110 @ 0x00bc3110 (SporeApp(V2).c:1247528) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_00bc3110_ghidra(int param_1)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    uVar4 = (**(code **)(param_1 + 0x1c))();
    uVar3 = (uint)uVar4 - *(uint *)(param_1 + 0x10);
    *(undefined1 *)(param_1 + 0x18) = 0;
    puVar1 = (uint *)(param_1 + 8);
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + uVar3;
    *(int *)(param_1 + 0xc) =
         *(int *)(param_1 + 0xc) +
         (((int)((ulonglong)uVar4 >> 0x20) - *(int *)(param_1 + 0x14)) -
         (uint)((uint)uVar4 < *(uint *)(param_1 + 0x10))) + (uint)CARRY4(uVar2,uVar3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bc3130 @ 0x00bc3130 (SporeApp(V2).c:1247553) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_00bc3130_ghidra(int param_1)
{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(param_1 + 0x1c))();
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x18) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bc3170 @ 0x00bc3170 (SporeApp(V2).c:1247585) [ci_lift, unknown_ret]
undefined4 FUN_00bc3170_ghidra(int param_1)
{
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00bc3190 @ 0x00bc3190 (SporeApp(V2).c:1247598) [ci_lift, vcall_unknown_this]
longlong FUN_00bc3190_ghidra(int param_1)
{
  longlong lVar1;
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    lVar1 = (**(code **)(param_1 + 0x1c))();
    return lVar1 + CONCAT44((*(int *)(param_1 + 0xc) - *(int *)(param_1 + 0x14)) -
                            (uint)(*(uint *)(param_1 + 8) < *(uint *)(param_1 + 0x10)),
                            *(uint *)(param_1 + 8) - *(uint *)(param_1 + 0x10));
  }
  return *(longlong *)(param_1 + 8);
}

// FUN_00feba90 @ 0x00feba90 (SporeApp(V2).c:1894611)
undefined1 FUN_00feba90(int param_1)
{
  return *(undefined1 *)(param_1 + 0x18);
}
