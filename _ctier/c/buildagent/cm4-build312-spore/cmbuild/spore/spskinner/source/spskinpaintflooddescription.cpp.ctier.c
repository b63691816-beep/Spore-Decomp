/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00534cf0 @ 0x00534cf0 (SporeApp(V2).c:141995) [vcall_this]
void FUN_00534cf0(void *this, undefined4 param_1, int param_2)
{
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  int local_24;
  int local_20;
  
  if (param_2 == 0) {
    local_20 = 0;
  }
  else {
    local_20 = param_2 + -0xc;
  }
  *(int *)((int)this + 0x30) = local_20;
  OnRegister_021cf0(this,param_1,param_2);
  if (this == (void *)0x0) {
    local_24 = 0;
  }
  else {
    local_24 = (int)this + 0x34;
  }
  FUN_00fd9450(this,local_24);
  local_28 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Skinner",0);
  if (local_28 == (undefined4 *)0x0) {
    local_28 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(local_28);
    *local_28 = &PTR_purecall_013f2424;
    *local_28 = &PTR_purecall_013f2424;
    *local_28 = &PTR_FUN_013f2acc;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "hairFaceCamera",local_28);
  local_2c = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Skinner",0);
  if (local_2c == (undefined4 *)0x0) {
    local_2c = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(local_2c);
    *local_2c = &PTR_purecall_013f2424;
    *local_2c = &PTR_purecall_013f2424;
    *local_2c = &PTR_FUN_013f2aa4;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "diffuseColor",local_2c);
  local_30 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Skinner",0);
  if (local_30 == (undefined4 *)0x0) {
    local_30 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(local_30);
    *local_30 = &PTR_purecall_013f2424;
    *local_30 = &PTR_purecall_013f2424;
    *local_30 = &PTR_FUN_013f2a7c;
    local_30[4] = 0;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "diffuseBlend",local_30);
  local_34 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Skinner",0);
  if (local_34 == (undefined4 *)0x0) {
    local_34 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(local_34);
    *local_34 = &PTR_purecall_013f2424;
    *local_34 = &PTR_purecall_013f2424;
    *local_34 = &PTR_FUN_013f2a7c;
    local_34[4] = 1;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "specularBlend",local_34);
  local_38 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Skinner",0);
  if (local_38 == (undefined4 *)0x0) {
    local_38 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_38);
    *local_38 = &PTR_purecall_013f2424;
    *local_38 = &PTR_FUN_013f2a7c;
    local_38[4] = 2;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "bumpBlend",local_38);
  FUN_00535e40(this);
  return;
}

// FUN_00534f80 @ 0x00534f80 (SporeApp(V2).c:142084) [frame, vcall_this]
void FUN_00534f80(void *this, void *param_1)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  long lVar2;
  float *pfVar3;
#define local_34 GHIDRA_FARR(float, [7], 0x34)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)FUN_00838320(param_1,1);
  iVar1 = _strnicmp((char *)*local_8,"color",5);
  if ((iVar1 == 0) && (iVar1 = isdigit((uint)*(byte *)(*local_8 + 5)), iVar1 != 0)) {
    lVar2 = atol((char *)(*local_8 + 5));
    if (lVar2 - 1U < 3) {
      *(uint *)(*(int *)(*(int *)((int)this + 0xc) + 0x38) + 0x54) = lVar2 - 1U;
      iVar1 = *(int *)(*(int *)((int)this + 0xc) + 0x38);
      *(undefined4 *)(iVar1 + 0x48) = 0;
      *(undefined4 *)(iVar1 + 0x4c) = 0;
      *(undefined4 *)(iVar1 + 0x50) = 0x3f800000;
    }
  }
  else {
    iVar1 = _stricmp((char *)*local_8,"identity");
    if (iVar1 == 0) {
      *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x38) + 0x54) = 0xfffffffe;
      iVar1 = *(int *)(*(int *)((int)this + 0xc) + 0x38);
      *(undefined4 *)(iVar1 + 0x48) = 0;
      *(undefined4 *)(iVar1 + 0x4c) = 0;
      *(undefined4 *)(iVar1 + 0x50) = 0x3f800000;
    }
    else {
      pfVar3 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xb0))((void *)(*(int *)((int)this + 4)));
      local_18 = 0.0;
      if (0.0 <= *pfVar3) {
        local_18 = *pfVar3;
      }
      if (1.0 <= local_18) {
        local_18 = 1.0;
      }
      local_14 = 0.0;
      if (0.0 <= pfVar3[1]) {
        local_14 = pfVar3[1];
      }
      if (1.0 <= local_14) {
        local_14 = 1.0;
      }
      local_10 = 0.0;
      if (0.0 <= pfVar3[2]) {
        local_10 = pfVar3[2];
      }
      if (1.0 <= local_10) {
        local_10 = 1.0;
      }
      *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x38) + 0x54) = 0xffffffff;
      pfVar3 = FUN_00529d30(local_34,local_18,local_14,local_10);
      iVar1 = *(int *)(*(int *)((int)this + 0xc) + 0x38);
      *(float *)(iVar1 + 0x48) = *pfVar3;
      *(float *)(iVar1 + 0x4c) = pfVar3[1];
      *(float *)(iVar1 + 0x50) = pfVar3[2];
    }
  }
  return;
}
#undef local_34
#undef local_18
#undef local_14
#undef local_10
#undef local_8

// FUN_00535720 @ 0x00535720 (SporeApp(V2).c:142334) [vcall_this]
void FUN_00535720(int *param_1, int *param_2)
{
  undefined4 *puVar1;
  undefined4 *local_24;
  undefined4 *local_20;
  
  local_20 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintFloodEffect",0);
  if (local_20 == (undefined4 *)0x0) {
    local_20 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(local_20);
    *local_20 = &PTR_purecall_013f1ffc;
    *local_20 = &PTR_purecall_013f1ffc;
    *local_20 = &PTR_FUN_013f2b1c;
  }
  (**(code **)(*param_1 + 0x18))((void *)(param_1), "SPSkinPaintFlood",local_20);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,"ArgScript/SPSkinPaintFloodEffectBlock",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_24 = (undefined4 *)0x0;
  }
  else {
    local_24 = FUN_005357e0(puVar1);
  }
  (**(code **)(*param_2 + 0x14))((void *)(param_2), "SPSkinPaintFlood",local_24);
  return;
}
