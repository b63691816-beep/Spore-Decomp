/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00535e40 @ 0x00535e40 (SporeApp(V2).c:142607) [vcall_this]
void FUN_00535e40(int *param_1)
{
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  int local_8;
  
  for (local_8 = 0; local_8 < 0x13; local_8 = local_8 + 1) {
    local_2c = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"ArgScript/PaintVariable",0);
    if (local_2c == (undefined4 *)0x0) {
      local_2c = (undefined4 *)0x0;
    }
    else {
      FUN_0053b1f0(local_2c);
      *local_2c = &PTR_purecall_013f2424;
      *local_2c = &PTR_FUN_013f2c74;
      local_2c[4] = local_8;
    }
    (**(code **)(*param_1 + 0x18))((void *)(param_1), (&PTR_DAT_013f2980)[local_8],local_2c);
  }
  local_30 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"ArgScript/PaintVarModifier",0);
  if (local_30 == (undefined4 *)0x0) {
    local_30 = (undefined4 *)0x0;
  }
  else {
    FUN_0053cca0(local_30);
    *local_30 = &PTR_purecall_013f2c34;
    *local_30 = &PTR_FUN_013f2c10;
  }
  (**(code **)(*param_1 + 0x18))((void *)(param_1), "modifier",local_30);
  local_34 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"ArgScript/PaintVariable",0);
  if (local_34 == (undefined4 *)0x0) {
    local_34 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_34);
    *local_34 = &PTR_purecall_013f2424;
    *local_34 = &PTR_FUN_013f2c74;
    local_34[4] = 2;
  }
  (**(code **)(*param_1 + 0x18))((void *)(param_1), "rotate",local_34);
  local_38 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"ArgScript/PaintVariable",0);
  if (local_38 == (undefined4 *)0x0) {
    local_38 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_38);
    *local_38 = &PTR_purecall_013f2424;
    *local_38 = &PTR_FUN_013f2c74;
    local_38[4] = 7;
  }
  (**(code **)(*param_1 + 0x18))((void *)(param_1), "varyHue",local_38);
  local_3c = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"ArgScript/PaintVariable",0);
  if (local_3c == (undefined4 *)0x0) {
    local_3c = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_3c);
    *local_3c = &PTR_purecall_013f2424;
    *local_3c = &PTR_FUN_013f2c74;
    local_3c[4] = 8;
  }
  (**(code **)(*param_1 + 0x18))((void *)(param_1), "varySat",local_3c);
  local_40 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"ArgScript/PaintVariable",0);
  if (local_40 == (undefined4 *)0x0) {
    local_40 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_40);
    *local_40 = &PTR_purecall_013f2424;
    *local_40 = &PTR_FUN_013f2c74;
    local_40[4] = 9;
  }
  (**(code **)(*param_1 + 0x18))((void *)(param_1), "varyVal",local_40);
  local_44 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/PaintCompat",0);
  if (local_44 == (undefined4 *)0x0) {
    local_44 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_44);
    *local_44 = &PTR_purecall_013f2424;
    *local_44 = &PTR_FUN_013f2bb4;
  }
  (**(code **)(*param_1 + 0x18))((void *)(param_1), "compareNormal",local_44);
  local_48 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/PaintCompat",0);
  if (local_48 == (undefined4 *)0x0) {
    local_48 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_48);
    *local_48 = &PTR_purecall_013f2424;
    *local_48 = &PTR_FUN_013f2b8c;
  }
  (**(code **)(*param_1 + 0x18))((void *)(param_1), "comparePosition",local_48);
  return;
}

// FUN_0053b930 @ 0x0053b930 (SporeApp(V2).c:145649) [vcall_this]
void FUN_0053b930(int *param_1)
{
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  int local_8;
  
  for (local_8 = 0; local_8 < 0x13; local_8 = local_8 + 1) {
    local_2c = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"ArgScript/PaintVariable",0);
    if (local_2c == (undefined4 *)0x0) {
      local_2c = (undefined4 *)0x0;
    }
    else {
      FUN_0053b1f0(local_2c);
      *local_2c = &PTR_purecall_013f2424;
      *local_2c = &PTR_FUN_013f340c;
      local_2c[4] = local_8;
    }
    (**(code **)(*param_1 + 0x18))((void *)(param_1), (&PTR_DAT_013f2e78)[local_8],local_2c);
  }
  local_30 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"ArgScript/PaintVarModifier",0);
  if (local_30 == (undefined4 *)0x0) {
    local_30 = (undefined4 *)0x0;
  }
  else {
    FUN_0053cca0(local_30);
    *local_30 = &PTR_purecall_013f2c34;
    *local_30 = &PTR_FUN_013f33e8;
  }
  (**(code **)(*param_1 + 0x18))((void *)(param_1), "modifier",local_30);
  local_34 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"ArgScript/PaintVariable",0);
  if (local_34 == (undefined4 *)0x0) {
    local_34 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_34);
    *local_34 = &PTR_purecall_013f2424;
    *local_34 = &PTR_FUN_013f340c;
    local_34[4] = 2;
  }
  (**(code **)(*param_1 + 0x18))((void *)(param_1), "rotate",local_34);
  local_38 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"ArgScript/PaintVariable",0);
  if (local_38 == (undefined4 *)0x0) {
    local_38 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_38);
    *local_38 = &PTR_purecall_013f2424;
    *local_38 = &PTR_FUN_013f340c;
    local_38[4] = 7;
  }
  (**(code **)(*param_1 + 0x18))((void *)(param_1), "varyHue",local_38);
  local_3c = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"ArgScript/PaintVariable",0);
  if (local_3c == (undefined4 *)0x0) {
    local_3c = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_3c);
    *local_3c = &PTR_purecall_013f2424;
    *local_3c = &PTR_FUN_013f340c;
    local_3c[4] = 8;
  }
  (**(code **)(*param_1 + 0x18))((void *)(param_1), "varySat",local_3c);
  local_40 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"ArgScript/PaintVariable",0);
  if (local_40 == (undefined4 *)0x0) {
    local_40 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_40);
    *local_40 = &PTR_purecall_013f2424;
    *local_40 = &PTR_FUN_013f340c;
    local_40[4] = 9;
  }
  (**(code **)(*param_1 + 0x18))((void *)(param_1), "varyVal",local_40);
  local_44 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/PaintCompat",0);
  if (local_44 == (undefined4 *)0x0) {
    local_44 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_44);
    *local_44 = &PTR_purecall_013f2424;
    *local_44 = &PTR_FUN_013f33d0;
  }
  (**(code **)(*param_1 + 0x18))((void *)(param_1), "compareNormal",local_44);
  local_48 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/PaintCompat",0);
  if (local_48 == (undefined4 *)0x0) {
    local_48 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_48);
    *local_48 = &PTR_purecall_013f2424;
    *local_48 = &PTR_FUN_013f33b8;
  }
  (**(code **)(*param_1 + 0x18))((void *)(param_1), "comparePosition",local_48);
  return;
}
