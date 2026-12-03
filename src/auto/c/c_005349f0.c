/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005349f0 @ 0x005349f0 (SporeApp(V2).c:141893)
void FUN_005349f0(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar2 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1c;
    if (puVar2 != (undefined4 *)0x0) {
      for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar2 = *param_1;
        param_1 = param_1 + 1;
        puVar2 = puVar2 + 1;
      }
    }
  }
  else {
    FUN_00534a70(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_00534a70 @ 0x00534a70 (SporeApp(V2).c:141918)
void FUN_00534a70(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  undefined4 *puVar6;
  void *local_6c;
  int local_68;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_68 = (*(int *)((int)this + 4) - *(int *)this) / 0x1c;
    if (local_68 == 0) {
      local_68 = 1;
    }
    else {
      local_68 = local_68 << 1;
    }
    if (local_68 == 0) {
      local_6c = (void *)0x0;
    }
    else {
      local_6c = (void *)FUN_0042dee0((int)this + 0xc,local_68 * 0x1c,4,0);
    }
    pvVar4 = *(void **)this;
    pvVar2 = memcpy(local_6c,pvVar4,(int)param_1 - (int)pvVar4);
    puVar3 = (undefined4 *)((int)pvVar2 + (((int)param_1 - (int)pvVar4) / 0x1c) * 0x1c);
    if (puVar3 != (undefined4 *)0x0) {
      puVar6 = puVar3;
      for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar6 = *param_2;
        param_2 = param_2 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    iVar5 = *(int *)((int)this + 4);
    pvVar4 = memcpy(puVar3 + 7,param_1,iVar5 - (int)param_1);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_6c;
    *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((iVar5 - (int)param_1) / 0x1c) * 0x1c);
    *(void **)((int)this + 8) = (void *)(local_68 * 0x1c + (int)local_6c);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 7;
    }
    if (*(undefined4 **)((int)this + 4) != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)(*(int *)((int)this + 4) + -0x1c);
      puVar6 = *(undefined4 **)((int)this + 4);
      for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar6 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    iVar5 = *(int *)((int)this + 4) + -0x1c;
    memmove((void *)(*(int *)((int)this + 4) + ((iVar5 - (int)param_1) / 0x1c) * -0x1c),param_1,
            iVar5 - (int)param_1);
    for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
      *param_1 = *local_8;
      local_8 = local_8 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1c;
  }
  return;
}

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

// FUN_00535280 @ 0x00535280 (SporeApp(V2).c:142153)
void FUN_00535280(void *this, void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  iVar1 = *(int *)(*(int *)((int)this + 0xc) + 0x38);
  uVar3 = EA_ArgScript_ParseEnum((char *)*puVar2,&PTR_s_alpha_013f2a10);
  *(char *)(iVar1 + 0x58 + *(int *)((int)this + 0x10)) = (char)uVar3;
  return;
}

// FUN_005352d0 @ 0x005352d0 (SporeApp(V2).c:142169) [vcall_this]
void FUN_005352d0(void *this, void *param_1)
{
  int iVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_00838320(param_1,1);
  iVar1 = *(int *)(*(int *)((int)this + 0xc) + 0x38);
  uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x94))((void *)(*(int *)((int)this + 4)), *puVar3);
  *(undefined1 *)(iVar1 + 0x44) = uVar2;
  return;
}

// FUN_00535320 @ 0x00535320 (SporeApp(V2).c:142185) [ci_lift]
void FUN_00535320_ghidra(int *param_1, undefined4 param_2, int param_3)
{
  FUN_0053a6d0(param_1,(int *)(param_3 + 8));
  FUN_0093ac80(param_1);
  FUN_00698140(param_1,(uint *)(param_3 + 0x48));
  FUN_0093a780(param_1,(uint *)(param_3 + 0x54),1,0);
  FUN_0093a6c0(param_1,param_3 + 0x58,1);
  FUN_0093a6c0(param_1,param_3 + 0x59,1);
  FUN_0093a6c0(param_1,param_3 + 0x5a,1);
  return;
}

// FUN_005353c0 @ 0x005353c0 (SporeApp(V2).c:142200) [frame]
void FUN_005353c0(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
#define local_15 GHIDRA_FVAR(undefined1, 0x15)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_13 GHIDRA_FVAR(undefined1, 0x13)
#define local_12 GHIDRA_FVAR(undefined1, 0x12)
#define local_11 GHIDRA_FVAR(undefined1, 0x11)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_6 GHIDRA_FVAR(char, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  FUN_0053a930(param_1,(int *)(param_2 + 8));
  local_6 = *(char *)(param_2 + 0x44);
  local_5 = local_6 != '\0';
  FUN_0093a9a0(param_1,&local_5,1);
  FUN_006980e0(param_1,(uint *)(param_2 + 0x48));
  local_10 = *(uint *)(param_2 + 0x54);
  local_c = local_10;
  FUN_0093aa70(param_1,&local_c,1,0);
  local_12 = *(undefined1 *)(param_2 + 0x58);
  local_11 = local_12;
  FUN_0093a9a0(param_1,&local_11,1);
  local_14 = *(undefined1 *)(param_2 + 0x59);
  local_13 = local_14;
  FUN_0093a9a0(param_1,&local_13,1);
  local_15 = *(undefined1 *)(param_2 + 0x5a);
  FUN_0093a9a0(param_1,&local_15,1);
  return;
}
#undef local_15
#undef local_14
#undef local_13
#undef local_12
#undef local_11
#undef local_10
#undef local_c
#undef local_6
#undef local_5

// FUN_005354a0 @ 0x005354a0 (SporeApp(V2).c:142234)
undefined4 * FUN_005354a0(int *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  undefined4 *local_20;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x5c,"Swarm",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_20 = (undefined4 *)0x0;
  }
  else {
    local_20 = FUN_00535500(puVar1);
  }
  FUN_00535320(param_1,param_2,(int)local_20);
  return local_20;
}

// FUN_00535500 @ 0x00535500 (SporeApp(V2).c:142253)
undefined4 * FUN_00535500(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013ef094;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013ef094;
  *param_1 = &PTR_FUN_013f2af0;
  FUN_005355e0(param_1 + 2);
  *(undefined1 *)(param_1 + 0x11) = 1;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0x3f800000;
  param_1[0x15] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x5a) = 0;
  *(undefined1 *)((int)param_1 + 0x59) = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  return param_1;
}

// FUN_005355a0 @ 0x005355a0 (SporeApp(V2).c:142274)
undefined4 * FUN_005355a0(void *this, uint param_1)
{
  FUN_00535660((uint *)((int)this + 8));
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005355e0 @ 0x005355e0 (SporeApp(V2).c:142287)
undefined4 * FUN_005355e0(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  return param_1;
}

// FUN_00535660 @ 0x00535660 (SporeApp(V2).c:142304)
void FUN_00535660(uint *param_1)
{
  uint local_30;
  uint local_1c;
  uint local_8;
  
  for (local_8 = param_1[10]; local_8 < param_1[0xb]; local_8 = local_8 + 4) {
  }
  FUN_00425990((int *)(param_1 + 10));
  for (local_1c = param_1[5]; local_1c < param_1[6]; local_1c = local_1c + 0x14) {
  }
  FUN_0050ea50((int *)(param_1 + 5));
  for (local_30 = *param_1; local_30 < param_1[1]; local_30 = local_30 + 0x10) {
  }
  FUN_00554b10((int *)param_1);
  return;
}

// FUN_00535700 @ 0x00535700 (SporeApp(V2).c:142325)
void FUN_00535700(int param_1, int *param_2)
{
  FUN_005353c0(param_2,param_1);
  return;
}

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

// FUN_005357e0 @ 0x005357e0 (SporeApp(V2).c:142365)
undefined4 * FUN_005357e0(undefined4 *param_1)
{
  int *piVar1;
  
  FUN_0083cdd0(param_1);
  *param_1 = &PTR_purecall_013f25d0;
  *param_1 = &PTR_purecall_013f25d0;
  param_1[0xd] = 0x2c1642d;
  *param_1 = &PTR_FUN_013f2b58;
  param_1[0xe] = 0;
  piVar1 = param_1 + 0xf;
  *piVar1 = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0x10] = *piVar1;
  param_1[0x11] = *piVar1 + 1;
  return param_1;
}

// FUN_00535880 @ 0x00535880 (SporeApp(V2).c:142388) [frame, vcall_this]
void FUN_00535880(void *this, void *param_1)
{
  GHIDRA_FRAME(0x68);
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  void *this_00;
  undefined4 *puVar4;
  int *piVar5;
#define local_68 GHIDRA_FVAR(char *, 0x68)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,3);
  if (local_8 < 2) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x5c,"Skinner",0);
    if (puVar4 == (undefined4 *)0x0) {
      local_50 = (undefined4 *)0x0;
    }
    else {
      local_50 = FUN_00535500(puVar4);
    }
    piVar5 = (int *)((int)this + 0x38);
    if (local_50 != (undefined4 *)*piVar5) {
      puVar4 = (undefined4 *)*piVar5;
      if (local_50 != (undefined4 *)0x0) {
        local_50[1] = local_50[1] + 1;
      }
      *piVar5 = (int)local_50;
      if (puVar4 != (undefined4 *)0x0) {
        FUN_00453540(puVar4);
      }
    }
  }
  else {
    iVar3 = FUN_00a6f090(*(void **)((int)this + 0x30),(int)puVar2,local_8,0x27);
    this_00 = (void *)DoAllocateBuckets_e68c90(0x5c,"Skinner",0);
    if (this_00 == (void *)0x0) {
      local_34 = (undefined4 *)0x0;
    }
    else {
      local_34 = FUN_00535b30(this_00,iVar3);
    }
    piVar5 = (int *)((int)this + 0x38);
    if (local_34 != (undefined4 *)*piVar5) {
      puVar4 = (undefined4 *)*piVar5;
      if (local_34 != (undefined4 *)0x0) {
        local_34[1] = local_34[1] + 1;
      }
      *piVar5 = (int)local_34;
      if (puVar4 != (undefined4 *)0x0) {
        FUN_00453540(puVar4);
      }
    }
  }
  pcVar1 = (char *)*puVar2;
  do {
    local_68 = pcVar1;
    pcVar1 = local_68 + 1;
  } while (*local_68 != '\0');
  FUN_00454cb0((void *)((int)this + 0x3c),(char *)*puVar2,local_68);
  *(undefined4 *)((int)this + 0x50) = 0xff;
  *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x38) + 8;
  (**(code **)(**(int **)((int)this + 4) + 0x8c))((void *)(*(int *)((int)this + 4)), this);
  return;
}
#undef local_68
#undef local_50
#undef local_34
#undef local_8

// FUN_00535a60 @ 0x00535a60 (SporeApp(V2).c:142460)
void FUN_00535a60(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 *puVar1;
  int *piVar2;
  
  if (param_1 == '\0') {
    FUN_00a6f9c0(*(void **)((int)this + 0x30),*(char **)((int)this + 0x3c),0x27,
                 *(undefined4 *)((int)this + 0x38));
  }
  piVar2 = (int *)((int)this + 0x38);
  if (*piVar2 != 0) {
    puVar1 = (undefined4 *)*piVar2;
    *piVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00453540(puVar1);
    }
  }
  *(undefined4 *)((int)this + 0x4c) = 0;
  return;
}

// FUN_00535b00 @ 0x00535b00 (SporeApp(V2).c:142484)
undefined4 * FUN_00535b00(void *this, uint param_1)
{
  FUN_00535be0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00535b30 @ 0x00535b30 (SporeApp(V2).c:142496)
undefined4 * FUN_00535b30(void *this, int param_1)
{
  *(undefined ***)this = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_FUN_013f2af0;
  FUN_00535c60((void *)((int)this + 8),(int *)(param_1 + 8));
  *(undefined1 *)((int)this + 0x44) = *(undefined1 *)(param_1 + 0x44);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined2 *)((int)this + 0x58) = *(undefined2 *)(param_1 + 0x58);
  *(undefined1 *)((int)this + 0x5a) = *(undefined1 *)(param_1 + 0x5a);
  return this;
}

// FUN_00535be0 @ 0x00535be0 (SporeApp(V2).c:142516)
void FUN_00535be0(undefined4 *param_1)
{
  int iVar1;
  
  if (1 < (int)(param_1[0x11] - param_1[0xf])) {
    iVar1 = param_1[0xf];
    if (iVar1 != 0) {
      FUN_00f47380(iVar1);
    }
  }
  if (param_1[0xe] != 0) {
    FUN_00453540((undefined4 *)param_1[0xe]);
  }
  FUN_0083cd90(param_1);
  return;
}

// FUN_00535c60 @ 0x00535c60 (SporeApp(V2).c:142536)
void * FUN_00535c60(void *this, int *param_1)
{
  FUN_00535d00(this,param_1);
  FUN_00535da0((void *)((int)this + 0x14),param_1 + 5);
  FUN_0050d440((void *)((int)this + 0x28),param_1 + 10);
  return this;
}

// FUN_00535cc0 @ 0x00535cc0 (SporeApp(V2).c:142547)
void FUN_00535cc0(void *this, void *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  FUN_00a6fc30(*(void **)((int)this + 0xc),param_1,(char *)*puVar1,0x27,'\0');
  return;
}

// FUN_00535d00 @ 0x00535d00 (SporeApp(V2).c:142559)
int * FUN_00535d00(void *this, int *param_1)
{
  void *pvVar1;
  int iVar2;
  undefined4 local_40;
  
  iVar2 = param_1[1] - *param_1 >> 4;
  if (iVar2 == 0) {
    local_40 = 0;
  }
  else {
    local_40 = FUN_0042dee0((int)this + 0xc,iVar2 << 4,4,0);
  }
  *(undefined4 *)this = local_40;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = iVar2 * 0x10 + *(int *)this;
  pvVar1 = FUN_005371a0((undefined4 *)*param_1,(undefined4 *)param_1[1],*(void **)this);
  *(void **)((int)this + 4) = pvVar1;
  return this;
}

// FUN_00535da0 @ 0x00535da0 (SporeApp(V2).c:142583)
int * FUN_00535da0(void *this, int *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_3c;
  
  iVar1 = (param_1[1] - *param_1) / 0x14;
  if (iVar1 == 0) {
    local_3c = 0;
  }
  else {
    local_3c = FUN_0042dee0((int)this + 0xc,iVar1 * 0x14,4,0);
  }
  *(undefined4 *)this = local_3c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = iVar1 * 0x14 + *(int *)this;
  puVar2 = FUN_00537240((undefined4 *)*param_1,(undefined4 *)param_1[1],*(undefined4 **)this);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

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

// FUN_005361a0 @ 0x005361a0 (SporeApp(V2).c:142712) [frame, vcall_this]
void FUN_005361a0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x28);
  char *_Str1;
  int iVar1;
  uint uVar2;
  float10 fVar3;
  char *_Str2;
  size_t _MaxCount;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1, 0x18)
#define local_17 GHIDRA_FVAR(undefined1, 0x17)
#define local_16 GHIDRA_FVAR(undefined1, 0x16)
#define local_15 GHIDRA_FVAR(undefined1, 0x15)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_c = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_8,0,100);
  local_14 = *(int *)(*(int *)((int)this + 0xc) + 0x50);
  if (local_14 == 0xff) {
    _MaxCount = 4;
    _Str2 = "vary";
    _Str1 = (char *)EA_ArgScript_cArguments_operator(param_1,0);
    iVar1 = _strnicmp(_Str1,_Str2,_MaxCount);
    if ((((iVar1 == 0) || (1 < local_8)) ||
        (uVar2 = FUN_00837ee0(param_1,"offset"), (uVar2 & 0xff) != 0)) ||
       (((uVar2 = FUN_00837ee0(param_1,"vary"), (uVar2 & 0xff) != 0 ||
         (uVar2 = FUN_00837ee0(param_1,"scaleNorm"), (uVar2 & 0xff) != 0)) ||
        (uVar2 = FUN_00837ee0(param_1,"scalePos"), (uVar2 & 0xff) != 0)))) {
      FUN_00536d40(this,param_1,(int)local_c,local_8);
      return;
    }
  }
  local_10 = *(int *)(*(int *)((int)this + 0xc) + 0x4c);
  local_28 = 0.0;
  local_24 = 1.0;
  local_20 = 0.0;
  local_1c = 1.0;
  local_18 = *(undefined1 *)((int)this + 0x10);
  local_17 = (undefined1)local_14;
  local_16 = 0;
  local_15 = 0;
  uVar2 = FUN_00837ee0(param_1,"add");
  if ((uVar2 & 0xff) == 0) {
    uVar2 = FUN_00837ee0(param_1,"mult");
    if ((uVar2 & 0xff) == 0) {
      uVar2 = FUN_00837ee0(param_1,"div");
      if ((uVar2 & 0xff) != 0) {
        local_16 = 3;
      }
    }
    else {
      local_16 = 2;
    }
  }
  else {
    local_16 = 1;
  }
  if (local_14 == 0xff) {
    if ((((local_8 == 1) ||
         (local_c = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"set",1), local_c != (undefined4 *)0x0)) ||
        (local_c = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"add",1), local_c != (undefined4 *)0x0)) ||
       ((local_c = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"mult",1), local_c != (undefined4 *)0x0 ||
        (local_c = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"div",1), local_c != (undefined4 *)0x0)))) {
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *local_c);
      local_20 = (float)fVar3;
    }
    HasFlag(param_1,"set");
    HasFlag(param_1,"add");
    HasFlag(param_1,"mult");
    HasFlag(param_1,"div");
  }
  else {
    local_c = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"range",2);
    if (local_c != (undefined4 *)0x0) {
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *local_c);
      local_28 = (float)fVar3;
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), local_c[1]);
      local_24 = (float)fVar3;
    }
    local_c = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"set",2);
    if (((local_c != (undefined4 *)0x0) ||
        (local_c = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"mult",2), local_c != (undefined4 *)0x0)) ||
       ((local_c = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"add",2), local_c != (undefined4 *)0x0 ||
        (local_c = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"div",2), local_c != (undefined4 *)0x0)))) {
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *local_c);
      local_20 = (float)fVar3;
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), local_c[1]);
      local_1c = (float)fVar3;
    }
    uVar2 = HasFlag(param_1,"open");
    if ((uVar2 & 0xff) == 0) {
      uVar2 = HasFlag(param_1,"clamp");
      if ((uVar2 & 0xff) == 0) {
        uVar2 = HasFlag(param_1,"wrap");
        if ((uVar2 & 0xff) == 0) {
          uVar2 = HasFlag(param_1,"mirror");
          if ((uVar2 & 0xff) == 0) {
            uVar2 = HasFlag(param_1,"clamp2");
            if ((uVar2 & 0xff) == 0) {
              uVar2 = HasFlag(param_1,"wrap2");
              if ((uVar2 & 0xff) == 0) {
                uVar2 = HasFlag(param_1,"mirror2");
                if ((uVar2 & 0xff) != 0) {
                  local_15 = 7;
                }
              }
              else {
                local_15 = 6;
              }
            }
            else {
              local_15 = 5;
            }
          }
          else {
            local_15 = 4;
          }
        }
        else {
          local_15 = 3;
        }
      }
      else {
        local_15 = 2;
      }
    }
    else {
      local_15 = 1;
    }
  }
  FUN_004227f0((void *)(local_10 + 0x14),&local_28);
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_17
#undef local_16
#undef local_15
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_005365b0 @ 0x005365b0 (SporeApp(V2).c:142856) [frame, vcall_this]
#undef DAT_015e1bf0
#undef DAT_015e1bf4
#undef DAT_015e1bf8
#undef _DAT_015e18f4
#undef _DAT_015e18f8
#undef _DAT_015e18fc
#define DAT_015e1bf0 (*(undefined4 *)GIMG(0x15e1bf0))
#define DAT_015e1bf4 (*(undefined4 *)GIMG(0x15e1bf4))
#define DAT_015e1bf8 (*(undefined4 *)GIMG(0x15e1bf8))
#define _DAT_015e18f4 (*(undefined4 *)GIMG(0x15e18f4))
#define _DAT_015e18f8 (*(undefined4 *)GIMG(0x15e18f8))
#define _DAT_015e18fc (*(undefined4 *)GIMG(0x15e18fc))
void FUN_005365b0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  float *pfVar2;
  float10 fVar3;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FARR(undefined1, [12], 0x34)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(byte, 0x10)
#define local_f GHIDRA_FVAR(byte, 0xf)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_20 = *(int **)(*(int *)((int)this + 0x30) + 0x4c);
  local_1c = DAT_015e1bf0;
  local_18 = DAT_015e1bf4;
  local_14 = DAT_015e1bf8;
  local_10 = 0xe;
  local_f = 0x13;
  local_e = 0;
  local_8 = 0;
  local_c = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,4);
  for (local_24 = 0; local_24 < (int)(uint)local_10; local_24 = local_24 + 1) {
    if (local_24 == 0xd) {
      for (local_28 = 0; local_28 < (int)(uint)local_f; local_28 = local_28 + 1) {
        iVar1 = _stricmp((char *)*local_c,(&PTR_DAT_013f2980)[local_28]);
        if (iVar1 == 0) {
          local_10 = (byte)local_24;
          local_f = (byte)local_28;
        }
      }
    }
    else {
      iVar1 = _stricmp((char *)*local_c,(&PTR_DAT_013f29cc)[local_24]);
      if (iVar1 == 0) {
        local_10 = (byte)local_24;
      }
    }
  }
  switch(local_10) {
  case 0: ;
  case 0xd: ;
    local_1c = 0.0;
    local_c = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"scale",1);
    if (local_c == (undefined4 *)0x0) {
      local_18 = 1.0;
    }
    else {
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *local_c);
      local_18 = (float)fVar3;
    }
    break;
  case 1: ;
  case 6: ;
  case 7: ;
  case 8: ;
  case 9: ;
  case 10: ;
  case 0xb: ;
  case 0xc: ;
    break;
  case 2: ;
  case 3: ;
  case 4: ;
  case 5: ;
    pfVar2 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), local_34,local_c[1]);
    local_1c = *pfVar2;
    local_18 = pfVar2[1];
    local_14 = pfVar2[2];
    if (local_10 != 4) {
      local_38 = 1.0 / (local_1c * local_1c + local_18 * local_18 + local_14 * local_14 + 1e-08);
      FUN_0041dba0(&local_1c,&local_38);
    }
    if (local_10 == 3) {
      local_3c = 1.0 / (local_1c * _DAT_015e18f4 + local_18 * _DAT_015e18f8 +
                        local_14 * _DAT_015e18fc + 1e-08);
      FUN_0041dba0(&local_1c,&local_3c);
    }
  }
  FUN_00537130(local_20,&local_1c);
  *(int *)(*(int *)((int)this + 0x30) + 0x50) = (local_20[1] - *local_20 >> 4) + -1;
  (**(code **)(**(int **)((int)this + 4) + 0x8c))((void *)(*(int *)((int)this + 4)), this);
  return;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_f
#undef local_e
#undef local_c
#undef local_8
#undef DAT_015e1bf0
#undef DAT_015e1bf4
#undef DAT_015e1bf8
#undef _DAT_015e18f4
#undef _DAT_015e18f8
#undef _DAT_015e18fc
#define DAT_015e1bf0 (*(float *)GIMG(0x15e1bf0))
#define DAT_015e1bf4 (*(float *)GIMG(0x15e1bf4))
#define DAT_015e1bf8 (*(float *)GIMG(0x15e1bf8))

// FUN_005368f0 @ 0x005368f0 (SporeApp(V2).c:142951)
void FUN_005368f0(int param_1)
{
  *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x50) = 0xff;
  return;
}

// FUN_00536910 @ 0x00536910 (SporeApp(V2).c:142960) [frame, vcall_this]
#undef DAT_015e1bf0
#undef DAT_015e1bf4
#undef DAT_015e1bf8
#define DAT_015e1bf0 (*(undefined4 *)GIMG(0x15e1bf0))
#define DAT_015e1bf4 (*(undefined4 *)GIMG(0x15e1bf4))
#define DAT_015e1bf8 (*(undefined4 *)GIMG(0x15e1bf8))
void FUN_00536910(void *this, void *param_1)
{
  GHIDRA_FRAME(0x50);
  undefined4 *puVar1;
  float10 fVar2;
#define local_4c GHIDRA_FARR(undefined1, [12], 0x4c)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined1, 0x34)
#define local_33 GHIDRA_FVAR(undefined1, 0x33)
#define local_32 GHIDRA_FVAR(undefined2, 0x32)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_18 = (undefined4 *)FUN_00838320(param_1,3);
  puVar1 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), local_4c,*local_18);
  local_14 = *puVar1;
  local_10 = puVar1[1];
  local_c = puVar1[2];
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), local_18[1]);
  local_8 = (float)fVar2;
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), local_18[2]);
  local_1c = (float)fVar2;
  local_20 = *(int **)(*(int *)((int)this + 0xc) + 0x4c);
  if (((local_20[1] - *local_20 >> 4 == 0) || (0xfc < *(byte *)(*local_20 + 0xc))) &&
     (((uint)(local_20[1] - *local_20 >> 4) < 2 || (0xfd < *(byte *)(*local_20 + 0x1c))))) {
    if ((uint)(local_20[1] - *local_20 >> 4) < 2) {
      local_40 = DAT_015e1bf0;
      local_3c = DAT_015e1bf4;
      local_38 = DAT_015e1bf8;
      local_34 = 0xff;
      local_33 = 0;
      local_32 = 0;
      FUN_005370b0(local_20,2,&local_40);
    }
    local_30 = local_14;
    local_2c = local_10;
    local_28 = local_c;
    local_24 = CONCAT22((short)(local_20[0xb] - local_20[10] >> 2),0x2fd);
    puVar1 = (undefined4 *)*local_20;
    *puVar1 = local_14;
    puVar1[1] = local_10;
    puVar1[2] = local_c;
    puVar1[3] = local_24;
    push_back_018070(local_20 + 10,&local_8);
    push_back_018070(local_20 + 10,&local_1c);
  }
  return;
}
#undef local_4c
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_33
#undef local_32
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015e1bf0
#undef DAT_015e1bf4
#undef DAT_015e1bf8
#define DAT_015e1bf0 (*(float *)GIMG(0x15e1bf0))
#define DAT_015e1bf4 (*(float *)GIMG(0x15e1bf4))
#define DAT_015e1bf8 (*(float *)GIMG(0x15e1bf8))

// FUN_00536b00 @ 0x00536b00 (SporeApp(V2).c:143022) [frame, vcall_this]
#undef DAT_015e1bf0
#undef DAT_015e1bf4
#undef DAT_015e1bf8
#define DAT_015e1bf0 (*(undefined4 *)GIMG(0x15e1bf0))
#define DAT_015e1bf4 (*(undefined4 *)GIMG(0x15e1bf4))
#define DAT_015e1bf8 (*(undefined4 *)GIMG(0x15e1bf8))
void FUN_00536b00(void *this, void *param_1)
{
  GHIDRA_FRAME(0x60);
  int iVar1;
  undefined4 *puVar2;
#define local_5c GHIDRA_FARR(undefined1, [12], 0x5c)
#define local_50 GHIDRA_FARR(undefined1, [12], 0x50)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined1, 0x38)
#define local_37 GHIDRA_FVAR(undefined1, 0x37)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_14 = (undefined4 *)FUN_00838320(param_1,2);
  puVar2 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), local_50,*local_14);
  local_34 = *puVar2;
  local_30 = puVar2[1];
  local_2c = puVar2[2];
  puVar2 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), local_5c,local_14[1]);
  local_10 = *puVar2;
  local_c = puVar2[1];
  local_8 = puVar2[2];
  local_18 = *(int **)(*(int *)((int)this + 0xc) + 0x4c);
  if (((local_18[1] - *local_18 >> 4 == 0) || (0xfc < *(byte *)(*local_18 + 0xc))) &&
     (((uint)(local_18[1] - *local_18 >> 4) < 2 || (0xfd < *(byte *)(*local_18 + 0x1c))))) {
    if ((uint)(local_18[1] - *local_18 >> 4) < 2) {
      local_44 = DAT_015e1bf0;
      local_40 = DAT_015e1bf4;
      local_3c = DAT_015e1bf8;
      local_38 = 0xff;
      local_37 = 0;
      local_36 = 0;
      FUN_005370b0(local_18,2,&local_44);
    }
    local_28 = local_34;
    local_24 = local_30;
    local_20 = local_2c;
    local_1c = CONCAT22((short)(local_18[0xb] - local_18[10] >> 2),0x3fe);
    iVar1 = *local_18;
    *(undefined4 *)(iVar1 + 0x10) = local_34;
    *(undefined4 *)(iVar1 + 0x14) = local_30;
    *(undefined4 *)(iVar1 + 0x18) = local_2c;
    *(undefined4 *)(iVar1 + 0x1c) = local_1c;
    push_back_018070(local_18 + 10,&local_10);
    push_back_018070(local_18 + 10,&local_c);
    push_back_018070(local_18 + 10,&local_8);
  }
  return;
}
#undef local_5c
#undef local_50
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_37
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015e1bf0
#undef DAT_015e1bf4
#undef DAT_015e1bf8
#define DAT_015e1bf0 (*(float *)GIMG(0x15e1bf0))
#define DAT_015e1bf4 (*(float *)GIMG(0x15e1bf4))
#define DAT_015e1bf8 (*(float *)GIMG(0x15e1bf8))

// FUN_00536d40 @ 0x00536d40 (SporeApp(V2).c:143087) [frame, vcall_this]
#undef DAT_015e1bf0
#undef DAT_015e1bf4
#undef DAT_015e1bf8
#define DAT_015e1bf0 (*(undefined4 *)GIMG(0x15e1bf0))
#define DAT_015e1bf4 (*(undefined4 *)GIMG(0x15e1bf4))
#define DAT_015e1bf8 (*(undefined4 *)GIMG(0x15e1bf8))
void FUN_00536d40(void *this, void *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x78);
  undefined4 *puVar1;
  uint uVar2;
  float10 fVar3;
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(undefined1, 0x34)
#define local_33 GHIDRA_FVAR(undefined1, 0x33)
#define local_32 GHIDRA_FVAR(undefined2, 0x32)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined1, 0x24)
#define local_23 GHIDRA_FVAR(undefined1, 0x23)
#define local_22 GHIDRA_FVAR(undefined2, 0x22)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined1, 0x10)
#define local_f GHIDRA_FVAR(undefined1, 0xf)
#define local_e GHIDRA_FVAR(undefined1, 0xe)
#define local_d GHIDRA_FVAR(undefined1, 0xd)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_c = *(int **)(*(int *)((int)this + 0xc) + 0x4c);
  if (((local_c[1] - *local_c >> 4 == 0) || (0xfc < *(byte *)(*local_c + 0xc))) &&
     (((uint)(local_c[1] - *local_c >> 4) < 2 || (0xfd < *(byte *)(*local_c + 0x1c))))) {
    if ((uint)(local_c[1] - *local_c >> 4) < 2) {
      local_40 = DAT_015e1bf0;
      local_3c = DAT_015e1bf4;
      local_38 = DAT_015e1bf8;
      local_34 = 0xff;
      local_33 = 0;
      local_32 = 0;
      FUN_005370b0(local_c,2,&local_40);
    }
    local_30 = DAT_015e1bf0;
    local_2c = DAT_015e1bf4;
    local_28 = DAT_015e1bf8;
    local_24 = 0xff;
    local_23 = (undefined1)param_3;
    local_22 = (undefined2)(local_c[0xb] - local_c[10] >> 2);
    for (local_44 = 0; local_44 < param_3; local_44 = local_44 + 1) {
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(param_2 + local_44 * 4));
      local_48 = (float)fVar3;
      push_back_018070(local_c + 10,&local_48);
    }
    puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
    if (puVar1 != (undefined4 *)0x0) {
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
      local_30 = (float)fVar3;
    }
    puVar1 = (undefined4 *)OptionArguments(param_1,"offset",&param_3,1,2);
    if (puVar1 != (undefined4 *)0x0) {
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
      local_74 = (float)fVar3;
      local_2c = local_74;
      if (param_3 == 2) {
        fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[1]);
        local_74 = (float)fVar3;
      }
      local_28 = local_74;
    }
    local_8 = local_c[1] - *local_c >> 4;
    FUN_00537130(local_c,&local_30);
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = *(undefined1 *)((int)this + 0x10);
    local_f = (undefined1)local_8;
    local_e = 2;
    local_d = 0;
    uVar2 = HasFlag(param_1,"add");
    if ((uVar2 & 0xff) != 0) {
      local_e = 1;
    }
    uVar2 = HasFlag(param_1,"scaleNorm");
    if ((uVar2 & 0xff) != 0) {
      local_20 = 0x3f800000;
    }
    uVar2 = HasFlag(param_1,"scalePos");
    if ((uVar2 & 0xff) != 0) {
      local_1c = 0x3f800000;
    }
    FUN_004227f0(local_c + 5,&local_20);
  }
  return;
}
#undef local_74
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_33
#undef local_32
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_23
#undef local_22
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_f
#undef local_e
#undef local_d
#undef local_c
#undef local_8
#undef DAT_015e1bf0
#undef DAT_015e1bf4
#undef DAT_015e1bf8
#define DAT_015e1bf0 (*(float *)GIMG(0x15e1bf0))
#define DAT_015e1bf4 (*(float *)GIMG(0x15e1bf4))
#define DAT_015e1bf8 (*(float *)GIMG(0x15e1bf8))

// FUN_005370b0 @ 0x005370b0 (SporeApp(V2).c:143188)
void FUN_005370b0(void *this, uint param_1, undefined4 *param_2)
{
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 4) < param_1) {
    FUN_005375d0(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 4),param_2);
  }
  else {
    FUN_00548690(this,(undefined4 *)(param_1 * 0x10 + *(int *)this),*(undefined4 **)((int)this + 4))
    ;
  }
  return;
}

// FUN_00537130 @ 0x00537130 (SporeApp(V2).c:143204)
void FUN_00537130(void *this, undefined4 *param_1)
{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    if (this_00 != (void *)0x0) {
      FUN_00537330(this_00,param_1);
    }
  }
  else {
    FUN_00537390(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_005371a0 @ 0x005371a0 (SporeApp(V2).c:143224)
void * FUN_005371a0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *local_2c;
  void *local_1c;
  
  local_1c = param_3;
  for (local_2c = param_1; local_2c != param_2; local_2c = local_2c + 4) {
    if (local_1c != (void *)0x0) {
      FUN_00537330(local_1c,local_2c);
    }
    local_1c = (void *)((int)local_1c + 0x10);
  }
  return local_1c;
}

// FUN_00537240 @ 0x00537240 (SporeApp(V2).c:143242)
undefined4 * FUN_00537240(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *local_28;
  undefined4 *local_1c;
  
  local_1c = param_3;
  for (local_28 = param_1; local_28 != param_2; local_28 = local_28 + 5) {
    if (local_1c != (undefined4 *)0x0) {
      *local_1c = *local_28;
      local_1c[1] = local_28[1];
      local_1c[2] = local_28[2];
      local_1c[3] = local_28[3];
      local_1c[4] = local_28[4];
    }
    local_1c = local_1c + 5;
  }
  return local_1c;
}

// FUN_005372f0 @ 0x005372f0 (SporeApp(V2).c:143264)
void FUN_005372f0(void *this, undefined4 param_1, int param_2)
{
  undefined4 local_c;
  
  if (param_2 == 0) {
    local_c = 0;
  }
  else {
    local_c = param_2 + -0x34;
  }
  *(int *)((int)this + 0x30) = local_c;
  OnRegister_021cf0(this,param_1,param_2);
  return;
}

// FUN_00537330 @ 0x00537330 (SporeApp(V2).c:143282)
undefined4 * FUN_00537330(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined1 *)((int)this + 0xc) = *(undefined1 *)(param_1 + 3);
  *(undefined1 *)((int)this + 0xd) = *(undefined1 *)((int)param_1 + 0xd);
  *(undefined2 *)((int)this + 0xe) = *(undefined2 *)((int)param_1 + 0xe);
  return this;
}

// FUN_00537390 @ 0x00537390 (SporeApp(V2).c:143296)
void FUN_00537390(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  void *pvVar2;
  void *local_90;
  int local_8c;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_8c = *(int *)((int)this + 4) - *(int *)this >> 4;
    if (local_8c == 0) {
      local_8c = 1;
    }
    else {
      local_8c = local_8c << 1;
    }
    if (local_8c == 0) {
      local_90 = (void *)0x0;
    }
    else {
      local_90 = (void *)FUN_0042dee0((int)this + 0xc,local_8c << 4,4,0);
    }
    pvVar2 = FUN_00537ac0(*(undefined4 **)this,param_1,local_90);
    if (pvVar2 != (void *)0x0) {
      FUN_00537330(pvVar2,param_2);
    }
    pvVar2 = FUN_00537ac0(param_1,*(undefined4 **)((int)this + 4),(void *)((int)pvVar2 + 0x10));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_90;
    *(void **)((int)this + 4) = pvVar2;
    *(void **)((int)this + 8) = (void *)(local_8c * 0x10 + (int)local_90);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 4;
    }
    if (*(void **)((int)this + 4) != (void *)0x0) {
      FUN_00537330(*(void **)((int)this + 4),(undefined4 *)(*(int *)((int)this + 4) + -0x10));
    }
    local_2c = *(undefined4 **)((int)this + 4);
    local_28 = (undefined4 *)(*(int *)((int)this + 4) + -0x10);
    while (local_28 != param_1) {
      local_2c[-4] = local_28[-4];
      local_2c[-3] = local_28[-3];
      local_2c[-2] = local_28[-2];
      local_2c[-1] = local_28[-1];
      local_2c = local_2c + -4;
      local_28 = local_28 + -4;
    }
    *param_1 = *local_8;
    param_1[1] = local_8[1];
    param_1[2] = local_8[2];
    param_1[3] = local_8[3];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
  }
  return;
}

// FUN_005375d0 @ 0x005375d0 (SporeApp(V2).c:143363) [frame]
void FUN_005375d0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x108);
  undefined4 *puVar1;
  int iVar2;
#define local_108 GHIDRA_FVAR(void *, 0x108)
#define local_104 GHIDRA_FVAR(uint, 0x104)
#define local_100 GHIDRA_FVAR(uint, 0x100)
#define local_e0 GHIDRA_FVAR(undefined4 *, 0xe0)
#define local_a0 GHIDRA_FVAR(undefined4 *, 0xa0)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 4) < param_2) {
    local_28 = *(int *)((int)this + 4) - *(int *)this >> 4;
    if (local_28 == 0) {
      local_100 = 1;
    }
    else {
      local_100 = local_28 << 1;
    }
    local_30 = local_100;
    if (local_28 + param_2 < local_100) {
      local_104 = local_100;
    }
    else {
      local_104 = local_28 + param_2;
    }
    local_20 = local_104;
    if (local_104 == 0) {
      local_108 = (void *)0x0;
    }
    else {
      local_108 = (void *)FUN_0042dee0((int)this + 0xc,local_104 << 4,4,0);
    }
    local_2c = local_108;
    local_24 = FUN_00537ac0(*(undefined4 **)this,param_1,local_108);
    FUN_00537b60(local_24,param_2,param_3);
    puVar1 = *(undefined4 **)((int)this + 4);
    local_24 = FUN_00537bc0(param_1,puVar1,(void *)(param_2 * 0x10 + (int)local_24));
    for (local_e0 = param_1; local_e0 != puVar1; local_e0 = local_e0 + 4) {
    }
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = local_2c;
    *(void **)((int)this + 4) = local_24;
    *(void **)((int)this + 8) = (void *)(local_20 * 0x10 + (int)local_2c);
  }
  else if (param_2 != 0) {
    FUN_004098a0(&local_18,param_3);
    local_c = param_3[3];
    local_1c = *(int *)((int)this + 4) - (int)param_1 >> 4;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_1c) {
      FUN_00537a40(&local_34,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -0x10),
                   *(undefined4 **)((int)this + 4),*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = param_2 * 0x10 + *(int *)((int)this + 4);
      local_5c = local_8;
      local_58 = local_8 + param_2 * -4;
      while (local_58 != param_1) {
        local_5c[-4] = local_58[-4];
        local_5c[-3] = local_58[-3];
        local_5c[-2] = local_58[-2];
        local_5c[-1] = local_58[-1];
        local_5c = local_5c + -4;
        local_58 = local_58 + -4;
      }
      for (local_60 = param_1; local_60 != param_1 + param_2 * 4; local_60 = local_60 + 4) {
        *local_60 = local_18;
        local_60[1] = local_14;
        local_60[2] = local_10;
        local_60[3] = local_c;
      }
    }
    else {
      FUN_00537b60(*(void **)((int)this + 4),param_2 - local_1c,&local_18);
      *(uint *)((int)this + 4) = (param_2 - local_1c) * 0x10 + *(int *)((int)this + 4);
      FUN_005371a0(param_1,local_8,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = local_1c * 0x10 + *(int *)((int)this + 4);
      for (local_a0 = param_1; local_a0 != local_8; local_a0 = local_a0 + 4) {
        *local_a0 = local_18;
        local_a0[1] = local_14;
        local_a0[2] = local_10;
        local_a0[3] = local_c;
      }
    }
  }
  return;
}
#undef local_108
#undef local_104
#undef local_100
#undef local_e0
#undef local_a0
#undef local_60
#undef local_5c
#undef local_58
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00537a40 @ 0x00537a40 (SporeApp(V2).c:143470)
undefined4 * FUN_00537a40(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, void *param_4)
{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 4) {
    if (local_8 != (void *)0x0) {
      FUN_00537330(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x10);
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_00537ac0 @ 0x00537ac0 (SporeApp(V2).c:143489)
void * FUN_00537ac0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *local_20;
  void *local_18;
  undefined4 *local_14;
  
  local_18 = param_3;
  for (local_14 = param_1; local_14 != param_2; local_14 = local_14 + 4) {
    if (local_18 != (void *)0x0) {
      FUN_00537330(local_18,local_14);
    }
    local_18 = (void *)((int)local_18 + 0x10);
  }
  for (local_20 = param_1; local_20 != param_2; local_20 = local_20 + 4) {
  }
  return local_18;
}

// FUN_00537b60 @ 0x00537b60 (SporeApp(V2).c:143510)
void FUN_00537b60(void *param_1, int param_2, undefined4 *param_3)
{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_00537330(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x10);
  }
  return;
}

// FUN_00537bc0 @ 0x00537bc0 (SporeApp(V2).c:143527)
void * FUN_00537bc0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (void *)0x0) {
      FUN_00537330(param_3,param_1);
    }
    param_3 = (void *)((int)param_3 + 0x10);
  }
  return param_3;
}

// FUN_00537c10 @ 0x00537c10 (SporeApp(V2).c:143541) [code_label, regvars]
undefined4 * FUN_00537c10(int param_1, undefined4 param_2)
{
  extern uint LAB_0120bf1a();
  void *this;
  undefined4 *local_54;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0120bf1a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this = (void *)DoAllocateBuckets_e68c90(0x50,"Swarm",0);
  local_8 = 0;
  if (this == (void *)0x0) {
    local_54 = (undefined4 *)0x0;
  }
  else {
    local_54 = FUN_00537c90(this,param_1,param_2);
  }
  ExceptionList = local_10;
  return local_54;
}

// FUN_00537c90 @ 0x00537c90 (SporeApp(V2).c:143568) [code_label, regvars, vcall_this]
undefined4 * FUN_00537c90(void *this, int param_1, undefined4 param_2)
{
  extern uint LAB_0120bf38();
  int *piVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0120bf38;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined ***)this = &PTR_purecall_013f2210;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_013f21d4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f2194;
  local_8 = 0;
  *(undefined ***)this = &PTR_FUN_013f2d6c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013f2d68;
  FUN_00434040((undefined2 *)((int)this + 0xc));
  piVar1 = (int *)((int)this + 0x48);
  *piVar1 = param_1;
  if (*piVar1 != 0) {
    (*(code *)**(undefined4 **)(*piVar1 + 8))((void *)(*piVar1 + 8));
  }
  *(undefined4 *)((int)this + 0x4c) = param_2;
  ExceptionList = local_10;
  return this;
}

// FUN_00537d60 @ 0x00537d60 (SporeApp(V2).c:143600)
void FUN_00537d60(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f21d4;
  param_1[1] = &PTR_LAB_013f2194;
  param_1[1] = &PTR_FUN_013ef094;
  return;
}

// FUN_00537d90 @ 0x00537d90 (SporeApp(V2).c:143611) [frame]
void FUN_00537d90(int param_1)
{
  GHIDRA_FRAME(0x40);
  ushort *puVar1;
#define local_3c GHIDRA_FARR(undefined2, [28], 0x3c)
  
  puVar1 = FUN_00434040(local_3c);
  FUN_00537dc0((void *)(param_1 + 0xc),puVar1);
  *(undefined1 *)(param_1 + 0x44) = 0;
  return;
}
#undef local_3c

// FUN_00537dc0 @ 0x00537dc0 (SporeApp(V2).c:143625)
ushort * FUN_00537dc0(void *this, ushort *param_1)
{
  bool bVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  
  if (((*(ushort *)this == *param_1) &&
      (uVar2 = FUN_0041dd30((float *)((int)this + 4),(float *)(param_1 + 2)), (uVar2 & 0xff) == 0))
     && (*(float *)((int)this + 0x10) == *(float *)(param_1 + 8))) {
    if ((*(ushort *)this & 2) == 0) {
      return this;
    }
    bVar1 = operator_ne_T((float *)((int)this + 0x14),(float *)(param_1 + 10));
    if (!bVar1) {
      return this;
    }
  }
  *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
  *(ushort *)this = *param_1;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 6);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 8);
  puVar4 = param_1 + 10;
  puVar5 = (undefined4 *)((int)this + 0x14);
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *(undefined4 *)puVar4;
    puVar4 = puVar4 + 2;
    puVar5 = puVar5 + 1;
  }
  return this;
}

// FUN_00537ea0 @ 0x00537ea0 (SporeApp(V2).c:143663)
undefined1 FUN_00537ea0(int param_1)
{
  char cVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x44) != '\0') {
    iVar2 = FUN_00401080();
    cVar1 = FUN_00525a40(iVar2);
    if (cVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}

// FUN_00537ef0 @ 0x00537ef0 (SporeApp(V2).c:143681) [frame]
void FUN_00537ef0(void *this, ushort *param_1, undefined2 *param_2)
{
  GHIDRA_FRAME(0x78);
#define local_74 GHIDRA_FARR(undefined2, [28], 0x74)
#define local_3c GHIDRA_FARR(ushort, [28], 0x3c)
  
  FUN_00538000(local_74,param_2);
  FUN_00537f40(local_74,param_1);
  FUN_00538000(local_3c,local_74);
  FUN_00537dc0((void *)((int)this + 0xc),local_3c);
  return;
}
#undef local_74
#undef local_3c

// FUN_00537f40 @ 0x00537f40 (SporeApp(V2).c:143696) [dup_call_resolved, frame]
void FUN_00537f40(void *this, ushort *param_1)
{
  GHIDRA_FRAME(0x40);
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
#define local_40 GHIDRA_FARR(undefined1, [36], 0x40)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FARR(float, [3], 0x10)
  
  pfVar1 = (float *)((int)this + 0x14);
  pfVar2 = FUN_0041dca0(local_10,(float *)(param_1 + 2),(float *)((int)this + 0x10));
  pfVar1 = _Unchecked_idl0_T(local_1c,pfVar2,pfVar1);
  FUN_0041ddb0((float *)((int)this + 4),pfVar1);
  puVar3 = _Unchecked_idl0_T_dup2(local_40,(int)(param_1 + 10),(float *)((int)this + 0x14));
  puVar5 = (undefined4 *)((int)this + 0x14);
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  *(float *)((int)this + 0x10) = *(float *)((int)this + 0x10) * *(float *)(param_1 + 8);
  *(ushort *)this = *(ushort *)this | *param_1;
  *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
  return;
}
#undef local_40
#undef local_1c
#undef local_10

// FUN_00538000 @ 0x00538000 (SporeApp(V2).c:143727)
undefined2 * FUN_00538000(void *this, undefined2 *param_1)
{
  *(undefined2 *)this = *param_1;
  *(undefined2 *)((int)this + 2) = param_1[1];
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 6);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 8);
  FUN_0041cb40((void *)((int)this + 0x14),(undefined4 *)(param_1 + 10));
  return this;
}

// FUN_00538080 @ 0x00538080 (SporeApp(V2).c:143742) [ci_lift, frame]
void FUN_00538080_ghidra(void)
{
  GHIDRA_FRAME(0x38);
  ulonglong uVar1;
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_8 GHIDRA_FVAR(void *, 0x8)
  
  uStack_2c = 0x53808e;
  local_8 = (void *)FUN_00401080();
  if (*(char *)(local_20 + 0x44) == '\0') {
    local_10 = *(int *)(local_20 + 0x48);
    *(undefined4 *)(local_10 + 0xb4) = *(undefined4 *)(local_20 + 0x4c);
    local_24 = *(int *)(local_20 + 0x48);
    if (local_24 == 0) {
      local_28 = (undefined4 *)0x0;
    }
    else {
      local_28 = (undefined4 *)(local_24 + 8);
    }
    uStack_2c = 0x5380e9;
    uVar1 = FUN_009360b0(&DAT_016778dc);
    uStack_2c = (undefined4)uVar1;
    local_1c = (undefined4 *)(local_20 + 0x10);
    local_18 = (undefined1 *)&local_38;
    local_38 = *local_1c;
    local_34 = *(undefined4 *)(local_20 + 0x14);
    local_30 = *(undefined4 *)(local_20 + 0x18);
    FUN_00524150(local_8,local_28);
    *(undefined1 *)(local_20 + 0x44) = 1;
  }
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef uStack_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_8

// FUN_00538150 @ 0x00538150 (SporeApp(V2).c:143786)
undefined4 * FUN_00538150(void *this, uint param_1)
{
  Dtor538180_dtor_Dtor538180(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// Dtor538180_dtor_Dtor538180 @ 0x00538180 (SporeApp(V2).c:143798) [code_label, regvars, vcall_this]
void Dtor538180_dtor_Dtor538180(undefined4 *param_1)
{
  extern uint LAB_0120bf58();
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  puStack_c = &LAB_0120bf58;
  local_10 = ExceptionList;
  local_8 = 0;
  if (param_1[0x12] != 0) {
    ExceptionList = &local_10;
    (**(code **)(*(int *)(param_1[0x12] + 8) + 4))((void *)(param_1[0x12] + 8));
  }
  *param_1 = &PTR_FUN_013f21d4;
  param_1[1] = &PTR_LAB_013f2194;
  param_1[1] = &PTR_FUN_013ef094;
  ExceptionList = local_10;
  return;
}

// CreateDesc538 @ 0x00538200 (SporeApp(V2).c:143821)
undefined4 * CreateDesc538(int *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  undefined4 *local_28;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xb8,"Swarm",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_28 = (undefined4 *)0x0;
  }
  else {
    local_28 = Desc538_Desc538(puVar1);
  }
  FUN_0053acc0(param_1,param_2,(int)local_28);
  return local_28;
}

// Desc538_Desc538 @ 0x00538260 (SporeApp(V2).c:143840)
undefined4 * Desc538_Desc538(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013ef094;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013ef094;
  param_1[2] = &PTR_purecall_013f2f58;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  FUN_005355e0(param_1 + 0x1d);
  *param_1 = &PTR_FUN_013f2f54;
  param_1[2] = &PTR_FUN_013f2f44;
  param_1[0x2d] = 0xffffffff;
  return param_1;
}

// FUN_005382f0 @ 0x005382f0 (SporeApp(V2).c:143859)
undefined4 * FUN_005382f0(void *this, uint param_1)
{
  PaintBlock538_dtor_PaintBlock538(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// PaintBlock538_dtor_PaintBlock538 @ 0x00538320 (SporeApp(V2).c:143871)
void PaintBlock538_dtor_PaintBlock538(undefined4 *param_1)
{
  uint local_40;
  
  *param_1 = &PTR_purecall_013f2f58;
  FUN_00535660(param_1 + 0x1b);
  for (local_40 = param_1[1]; local_40 < (uint)param_1[2]; local_40 = local_40 + 4) {
  }
  FUN_00425990(param_1 + 1);
  return;
}

// Host538380_AddRef @ 0x00538380 (SporeApp(V2).c:143886)
int Host538380_AddRef(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + -4);
  *(int *)(param_1 + -4) = *(int *)(param_1 + -4) + 1;
  return iVar1 + 1;
}

// Host5383c0_Release @ 0x005383c0 (SporeApp(V2).c:143898)
void Host5383c0_Release(int param_1)
{
  FUN_00453540((undefined4 *)(param_1 + -8));
  return;
}

// FUN_005383e0 @ 0x005383e0 (SporeApp(V2).c:143907)
undefined4 * FUN_005383e0(void *this, uint param_1)
{
  PaintBlock538_dtor_PaintBlock538((undefined4 *)((int)this + 8));
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00538420 @ 0x00538420 (SporeApp(V2).c:143920)
void FUN_00538420(int param_1, int *param_2)
{
  FUN_0053aea0(param_2,param_1);
  return;
}

// FUN_00538440 @ 0x00538440 (SporeApp(V2).c:143929) [vcall_this]
void FUN_00538440(void *this, undefined4 param_1, int param_2)
{
  undefined4 *local_80;
  undefined4 *local_7c;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  int local_48;
  int local_44;
  
  if (param_2 == 0) {
    local_44 = 0;
  }
  else {
    local_44 = param_2 + -0xc;
  }
  *(int *)((int)this + 0x30) = local_44;
  OnRegister_021cf0(this,param_1,param_2);
  if (this == (void *)0x0) {
    local_48 = 0;
  }
  else {
    local_48 = (int)this + 0x34;
  }
  FUN_00fd9450(this,local_48);
  local_4c = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticlebrush",0);
  if (local_4c == (undefined4 *)0x0) {
    local_4c = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_4c);
    *local_4c = &PTR_purecall_013f2424;
    *local_4c = &PTR_FUN_013f32a0;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "brush",local_4c);
  local_50 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticlecurve",0);
  if (local_50 == (undefined4 *)0x0) {
    local_50 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_50);
    *local_50 = &PTR_purecall_013f2424;
    *local_50 = &PTR_FUN_013f3264;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "curve",local_50);
  local_54 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticlechain",0);
  if (local_54 == (undefined4 *)0x0) {
    local_54 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_54);
    *local_54 = &PTR_purecall_013f2424;
    *local_54 = &PTR_FUN_013f3228;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "chain",local_54);
  local_58 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticlealign",0);
  if (local_58 == (undefined4 *)0x0) {
    local_58 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_58);
    *local_58 = &PTR_purecall_013f2424;
    *local_58 = &PTR_FUN_013f31ec;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "align",local_58);
  local_5c = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticleinitDir",0);
  if (local_5c == (undefined4 *)0x0) {
    local_5c = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_5c);
    *local_5c = &PTR_purecall_013f2424;
    *local_5c = &PTR_FUN_013f31ac;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "initDir",local_5c);
  local_60 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticleattract",0);
  if (local_60 == (undefined4 *)0x0) {
    local_60 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_60);
    *local_60 = &PTR_purecall_013f2424;
    *local_60 = &PTR_FUN_013f316c;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "attract",local_60);
  local_64 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticlerestrict",0);
  if (local_64 == (undefined4 *)0x0) {
    local_64 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_64);
    *local_64 = &PTR_purecall_013f2424;
    *local_64 = &PTR_FUN_013f312c;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "restrict",local_64);
  local_68 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticledelay",0);
  if (local_68 == (undefined4 *)0x0) {
    local_68 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_68);
    *local_68 = &PTR_purecall_013f2424;
    *local_68 = &PTR_FUN_013f30f0;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "delay",local_68);
  local_6c = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticlelife",0);
  if (local_6c == (undefined4 *)0x0) {
    local_6c = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_6c);
    *local_6c = &PTR_purecall_013f2424;
    *local_6c = &PTR_FUN_013f30b4;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), &DAT_013f2dd4,local_6c);
  local_70 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticlediffuseColor",0);
  if (local_70 == (undefined4 *)0x0) {
    local_70 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_70);
    *local_70 = &PTR_purecall_013f2424;
    *local_70 = &PTR_FUN_013f3070;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "diffuseColor",local_70);
  local_74 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticlediffuseBlend",0);
  if (local_74 == (undefined4 *)0x0) {
    local_74 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_74);
    *local_74 = &PTR_purecall_013f2424;
    *local_74 = &PTR_FUN_013f302c;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "diffuseBlend",local_74);
  local_78 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticlespecularBlend",0);
  if (local_78 == (undefined4 *)0x0) {
    local_78 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_78);
    *local_78 = &PTR_purecall_013f2424;
    *local_78 = &PTR_FUN_013f2fe8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "specularBlend",local_78);
  local_7c = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticlebumpBlend",0);
  if (local_7c == (undefined4 *)0x0) {
    local_7c = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1f0(local_7c);
    *local_7c = &PTR_purecall_013f2424;
    *local_7c = &PTR_FUN_013f2fa8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "bumpBlend",local_7c);
  local_80 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticleinherit",0);
  if (local_80 == (undefined4 *)0x0) {
    local_80 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1c0(local_80);
    *local_80 = &PTR_FUN_013f2f68;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), "inherit",local_80);
  FUN_0053b930(this);
  return;
}

// namespace_cSPSkinPaintParticlebrushCommand_Execute @ 0x00538a00 (SporeApp(V2).c:144109) [frame]
void namespace_cSPSkinPaintParticlebrushCommand_Execute(void *this, void *param_1)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_30 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_30 == 0) {
    local_30 = 0;
  }
  else {
    local_30 = local_30 + 8;
  }
  local_10 = local_30;
  local_8 = 0;
  local_c = EA_ArgScript_cArguments_MainArguments(param_1,&local_8,0,100);
  for (local_14 = 0; local_14 < local_8; local_14 = local_14 + 1) {
    local_18 = EA_Hash_FNV1_String8(*(byte **)(local_c + local_14 * 4),0x811c9dc5,1);
    push_back_0173a0((void *)(local_10 + 4),&local_18);
  }
  uVar1 = HasFlag(param_1,"random");
  if ((uVar1 & 0xff) == 0) {
    uVar1 = HasFlag(param_1,"randomStart");
    if ((uVar1 & 0xff) != 0) {
      *(uint *)(local_10 + 0x1c) = *(uint *)(local_10 + 0x1c) | 2;
    }
  }
  else {
    *(uint *)(local_10 + 0x1c) = *(uint *)(local_10 + 0x1c) | 1;
  }
  return;
}
#undef local_30
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00538af0 @ 0x00538af0 (SporeApp(V2).c:144149) [frame]
void FUN_00538af0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  undefined4 uVar2;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_24 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_24 == 0) {
    local_24 = 0;
  }
  else {
    local_24 = local_24 + 8;
  }
  local_8 = 0;
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,1);
  uVar2 = FUN_00a6eb60(*(void **)(*(int *)((int)this + 0xc) + 0x30),(char *)*puVar1,0x26);
  *(undefined4 *)(local_24 + 0x18) = uVar2;
  return;
}
#undef local_24
#undef local_8

// FUN_00538b80 @ 0x00538b80 (SporeApp(V2).c:144173) [frame, vcall_this]
void FUN_00538b80(void *this, void *param_1)
{
  GHIDRA_FRAME(0x80);
  int iVar1;
  long lVar2;
  float *pfVar3;
  uint uVar4;
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_3c GHIDRA_FARR(float, [7], 0x3c)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_80 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_80 == 0) {
    local_80 = 0;
  }
  else {
    local_80 = local_80 + 8;
  }
  local_10 = local_80;
  local_8 = 0;
  local_c = (int *)EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,1);
  iVar1 = _strnicmp((char *)*local_c,"color",5);
  if ((iVar1 == 0) && (iVar1 = isdigit((uint)*(byte *)(*local_c + 5)), iVar1 != 0)) {
    lVar2 = atol((char *)(*local_c + 5));
    local_14 = lVar2 - 1;
    if (2 < local_14) {
      return;
    }
    *(undefined1 *)(local_10 + 0x2c) = (undefined1)local_14;
    *(undefined4 *)(local_10 + 0x20) = 0;
    *(undefined4 *)(local_10 + 0x24) = 0;
    *(undefined4 *)(local_10 + 0x28) = 0x3f800000;
  }
  else {
    iVar1 = _stricmp((char *)*local_c,"identity");
    if (iVar1 == 0) {
      *(undefined1 *)(local_10 + 0x2c) = 0xfe;
      *(undefined4 *)(local_10 + 0x20) = 0;
      *(undefined4 *)(local_10 + 0x24) = 0;
      *(undefined4 *)(local_10 + 0x28) = 0x3f800000;
    }
    else {
      pfVar3 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xb0))((void *)(*(int *)((int)this + 4)));
      local_20 = 0.0;
      if (0.0 <= *pfVar3) {
        local_20 = *pfVar3;
      }
      if (1.0 <= local_20) {
        local_20 = 1.0;
      }
      local_1c = 0.0;
      if (0.0 <= pfVar3[1]) {
        local_1c = pfVar3[1];
      }
      if (1.0 <= local_1c) {
        local_1c = 1.0;
      }
      local_18 = 0.0;
      if (0.0 <= pfVar3[2]) {
        local_18 = pfVar3[2];
      }
      if (1.0 <= local_18) {
        local_18 = 1.0;
      }
      *(undefined1 *)(local_10 + 0x2c) = 0xff;
      pfVar3 = FUN_00529d30(local_3c,local_20,local_1c,local_18);
      *(float *)(local_10 + 0x20) = *pfVar3;
      *(float *)(local_10 + 0x24) = pfVar3[1];
      *(float *)(local_10 + 0x28) = pfVar3[2];
    }
  }
  uVar4 = HasFlag(param_1,"identity");
  if ((uVar4 & 0xff) != 0) {
    *(uint *)(local_10 + 0x1c) = *(uint *)(local_10 + 0x1c) | 0x80;
  }
  return;
}
#undef local_80
#undef local_3c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00538e90 @ 0x00538e90 (SporeApp(V2).c:144259) [frame, vcall_this]
void FUN_00538e90(void *this, void *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  float10 fVar2;
  float10 fVar3;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_28 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_28 == 0) {
    local_28 = 0;
  }
  else {
    local_28 = local_28 + 8;
  }
  local_8 = 0;
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,2);
  if (local_8 == 2) {
    fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
    *(float *)(local_28 + 0x58) = (float)fVar2;
    fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[1]);
    *(float *)(local_28 + 0x5c) = (float)fVar2;
  }
  else {
    fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
    local_14 = 0.0;
    puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
    if (puVar1 != (undefined4 *)0x0) {
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
      local_14 = (float)fVar3;
    }
    *(float *)(local_28 + 0x58) = (1.0 - local_14) * (float)fVar2;
    *(float *)(local_28 + 0x5c) = (local_14 + 1.0) * (float)fVar2;
  }
  return;
}
#undef local_28
#undef local_14
#undef local_8

// FUN_00538fe0 @ 0x00538fe0 (SporeApp(V2).c:144300) [frame, vcall_this]
void FUN_00538fe0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  float10 fVar2;
  float10 fVar3;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_28 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_28 == 0) {
    local_28 = 0;
  }
  else {
    local_28 = local_28 + 8;
  }
  local_8 = 0;
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,2);
  if (local_8 == 2) {
    fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
    *(float *)(local_28 + 0x60) = (float)fVar2;
    fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[1]);
    *(float *)(local_28 + 100) = (float)fVar2;
  }
  else {
    fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
    local_14 = 0.0;
    puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
    if (puVar1 != (undefined4 *)0x0) {
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
      local_14 = (float)fVar3;
    }
    *(float *)(local_28 + 0x60) = (1.0 - local_14) * (float)fVar2;
    *(float *)(local_28 + 100) = (local_14 + 1.0) * (float)fVar2;
  }
  return;
}
#undef local_28
#undef local_14
#undef local_8

// FUN_00539130 @ 0x00539130 (SporeApp(V2).c:144341) [frame]
void FUN_00539130(void *this, void *param_1)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_20 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_20 == 0) {
    local_20 = 0;
  }
  else {
    local_20 = local_20 + 8;
  }
  local_8 = 0;
  EA_ArgScript_cArguments_MainArguments(param_1,&local_8,0,500);
  uVar1 = HasFlag(param_1,"random");
  if ((uVar1 & 0xff) != 0) {
    *(uint *)(local_20 + 0x1c) = *(uint *)(local_20 + 0x1c) | 4;
  }
  return;
}
#undef local_20
#undef local_8

// FUN_005391c0 @ 0x005391c0 (SporeApp(V2).c:144366) [frame, vcall_this]
void FUN_005391c0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  float *pfVar2;
  uint uVar3;
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FARR(undefined1, [12], 0x1c)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_50 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_50 == 0) {
    local_50 = 0;
  }
  else {
    local_50 = local_50 + 8;
  }
  local_10 = local_50;
  local_8 = 0;
  local_c = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,1);
  iVar1 = _stricmp((char *)*local_c,"inherit");
  if (iVar1 == 0) {
    *(undefined1 *)(local_10 + 0x2d) = 0;
  }
  else {
    iVar1 = _stricmp((char *)*local_c,"move");
    if (iVar1 != 0) {
      iVar1 = _stricmp((char *)*local_c,(char *)&_Str2_013f3320);
      if (iVar1 != 0) {
        iVar1 = _stricmp((char *)*local_c,"attract");
        if (iVar1 == 0) {
          *(undefined1 *)(local_10 + 0x2d) = 2;
        }
        else {
          iVar1 = _stricmp((char *)*local_c,"aroundbone");
          if (iVar1 == 0) {
            *(undefined1 *)(local_10 + 0x2d) = 5;
          }
          else {
            iVar1 = _stricmp((char *)*local_c,"alongbone");
            if (iVar1 == 0) {
              *(undefined4 *)(local_10 + 0x30) = 0;
              *(undefined4 *)(local_10 + 0x34) = 0x3f800000;
              *(undefined4 *)(local_10 + 0x38) = 0;
              *(undefined1 *)(local_10 + 0x2d) = 4;
            }
            else {
              iVar1 = _stricmp((char *)*local_c,"aroundspine");
              if (iVar1 == 0) {
                *(undefined1 *)(local_10 + 0x2d) = 7;
              }
              else {
                iVar1 = _stricmp((char *)*local_c,"alongspine");
                if (iVar1 == 0) {
                  *(undefined4 *)(local_10 + 0x30) = 0;
                  *(undefined4 *)(local_10 + 0x34) = 0x3f800000;
                  *(undefined4 *)(local_10 + 0x38) = 0;
                  *(undefined1 *)(local_10 + 0x2d) = 6;
                }
                else {
                  pfVar2 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))
                                              ((void *)(*(int *)((int)this + 4)), local_1c,*local_c);
                  pfVar2 = FUN_00539440(local_28,pfVar2);
                  *(float *)(local_10 + 0x30) = *pfVar2;
                  *(float *)(local_10 + 0x34) = pfVar2[1];
                  *(float *)(local_10 + 0x38) = pfVar2[2];
                  uVar3 = HasFlag(param_1,"bone");
                  if ((uVar3 & 0xff) == 0) {
                    *(undefined1 *)(local_10 + 0x2d) = 3;
                  }
                  else {
                    *(undefined1 *)(local_10 + 0x2d) = 4;
                  }
                }
              }
            }
          }
        }
        goto LAB_00539413;
      }
    }
    *(undefined1 *)(local_10 + 0x2d) = 1;
  }
LAB_00539413: ;
  uVar3 = HasFlag(param_1,"reverse");
  if ((uVar3 & 0xff) != 0) {
    *(uint *)(local_10 + 0x1c) = *(uint *)(local_10 + 0x1c) | 0x40;
  }
  return;
}
#undef local_50
#undef local_28
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_00539440 @ 0x00539440 (SporeApp(V2).c:144462) [ci_lift, frame]
float * FUN_00539440_ghidra(float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  float10 fVar1;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_8 = *param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2];
  fVar1 = (float10)ghidra_CIsqrt();
  local_c = (float)fVar1;
  FUN_00453880(param_1,param_2,&local_c);
  return param_1;
}
#undef local_c
#undef local_8

// FUN_005394e0 @ 0x005394e0 (SporeApp(V2).c:144478) [frame, vcall_this]
void FUN_005394e0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  float *pfVar2;
  uint uVar3;
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FARR(undefined1, [12], 0x1c)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_50 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_50 == 0) {
    local_50 = 0;
  }
  else {
    local_50 = local_50 + 8;
  }
  local_10 = local_50;
  local_8 = 0;
  local_c = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,1);
  iVar1 = _stricmp((char *)*local_c,"inherit");
  if (iVar1 == 0) {
    *(undefined1 *)(local_10 + 0x2e) = 0;
  }
  else {
    iVar1 = _stricmp((char *)*local_c,"attract");
    if (iVar1 == 0) {
      *(undefined1 *)(local_10 + 0x2e) = 2;
    }
    else {
      iVar1 = _stricmp((char *)*local_c,"aroundbone");
      if (iVar1 == 0) {
        *(undefined1 *)(local_10 + 0x2e) = 5;
      }
      else {
        iVar1 = _stricmp((char *)*local_c,"alongbone");
        if (iVar1 == 0) {
          *(undefined4 *)(local_10 + 0x3c) = 0;
          *(undefined4 *)(local_10 + 0x40) = 0x3f800000;
          *(undefined4 *)(local_10 + 0x44) = 0;
          *(undefined1 *)(local_10 + 0x2e) = 4;
        }
        else {
          iVar1 = _stricmp((char *)*local_c,"aroundspine");
          if (iVar1 == 0) {
            *(undefined1 *)(local_10 + 0x2e) = 7;
          }
          else {
            iVar1 = _stricmp((char *)*local_c,"alongspine");
            if (iVar1 == 0) {
              *(undefined4 *)(local_10 + 0x3c) = 0;
              *(undefined4 *)(local_10 + 0x40) = 0x3f800000;
              *(undefined4 *)(local_10 + 0x44) = 0;
              *(undefined1 *)(local_10 + 0x2e) = 6;
            }
            else {
              pfVar2 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), local_1c,*local_c);
              pfVar2 = FUN_00539440(local_28,pfVar2);
              *(float *)(local_10 + 0x3c) = *pfVar2;
              *(float *)(local_10 + 0x40) = pfVar2[1];
              *(float *)(local_10 + 0x44) = pfVar2[2];
              uVar3 = HasFlag(param_1,"bone");
              if ((uVar3 & 0xff) == 0) {
                *(undefined1 *)(local_10 + 0x2e) = 3;
              }
              else {
                *(undefined1 *)(local_10 + 0x2e) = 4;
              }
            }
          }
        }
      }
    }
  }
  uVar3 = HasFlag(param_1,"reverse");
  if ((uVar3 & 0xff) != 0) {
    *(uint *)(local_10 + 0x1c) = *(uint *)(local_10 + 0x1c) | 0x20;
  }
  return;
}
#undef local_50
#undef local_28
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_00539720 @ 0x00539720 (SporeApp(V2).c:144564) [ci_lift, frame, vcall_this]
void FUN_00539720_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  float *pfVar2;
  uint uVar3;
  float10 fVar4;
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FARR(undefined1, [12], 0x1c)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_50 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_50 == 0) {
    local_50 = 0;
  }
  else {
    local_50 = local_50 + 8;
  }
  local_10 = local_50;
  local_8 = 0;
  local_c = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,2);
  iVar1 = _stricmp((char *)*local_c,"inherit");
  if (iVar1 == 0) {
    *(undefined1 *)(local_10 + 0x2f) = 0;
  }
  else {
    iVar1 = _stricmp((char *)*local_c,"aroundbone");
    if (iVar1 == 0) {
      *(undefined1 *)(local_10 + 0x2f) = 5;
    }
    else {
      iVar1 = _stricmp((char *)*local_c,"alongbone");
      if (iVar1 == 0) {
        *(undefined4 *)(local_10 + 0x48) = 0;
        *(undefined4 *)(local_10 + 0x4c) = 0x3f800000;
        *(undefined4 *)(local_10 + 0x50) = 0;
        *(undefined1 *)(local_10 + 0x2f) = 4;
      }
      else {
        iVar1 = _stricmp((char *)*local_c,"aroundspine");
        if (iVar1 == 0) {
          *(undefined1 *)(local_10 + 0x2f) = 7;
        }
        else {
          iVar1 = _stricmp((char *)*local_c,"alongspine");
          if (iVar1 == 0) {
            *(undefined4 *)(local_10 + 0x48) = 0;
            *(undefined4 *)(local_10 + 0x4c) = 0x3f800000;
            *(undefined4 *)(local_10 + 0x50) = 0;
            *(undefined1 *)(local_10 + 0x2f) = 6;
          }
          else {
            pfVar2 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), local_1c,*local_c);
            pfVar2 = FUN_00539440(local_28,pfVar2);
            *(float *)(local_10 + 0x48) = *pfVar2;
            *(float *)(local_10 + 0x4c) = pfVar2[1];
            *(float *)(local_10 + 0x50) = pfVar2[2];
            uVar3 = HasFlag(param_1,"bone");
            if ((uVar3 & 0xff) == 0) {
              *(undefined1 *)(local_10 + 0x2f) = 3;
            }
            else {
              *(undefined1 *)(local_10 + 0x2f) = 4;
            }
          }
        }
      }
    }
  }
  if (local_8 == 1) {
    *(undefined4 *)(local_10 + 0x54) = 0x3f800000;
  }
  else {
    fVar4 = (float10)ParseRangedFloat(*(int **)((int)this + 4),(float)local_c[1],0.0);
    *(float *)(local_10 + 0x54) = (float)fVar4;
  }
  uVar3 = HasFlag(param_1,"reverse");
  if ((uVar3 & 0xff) != 0) {
    *(uint *)(local_10 + 0x1c) = *(uint *)(local_10 + 0x1c) | 0x10;
  }
  return;
}
#undef local_50
#undef local_28
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_00539980 @ 0x00539980 (SporeApp(V2).c:144652) [ci_lift, frame, vcall_this]
void FUN_00539980_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  float *pfVar2;
  uint uVar3;
  float10 fVar4;
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FARR(undefined1, [12], 0x1c)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_50 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_50 == 0) {
    local_50 = 0;
  }
  else {
    local_50 = local_50 + 8;
  }
  local_10 = local_50;
  local_8 = 0;
  local_c = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,2);
  *(uint *)(local_10 + 0x1c) = *(uint *)(local_10 + 0x1c) | 8;
  iVar1 = _stricmp((char *)*local_c,"inherit");
  if (iVar1 == 0) {
    *(undefined1 *)(local_10 + 0x2f) = 0;
  }
  else {
    iVar1 = _stricmp((char *)*local_c,"aroundbone");
    if (iVar1 == 0) {
      *(undefined1 *)(local_10 + 0x2f) = 5;
    }
    else {
      iVar1 = _stricmp((char *)*local_c,"alongbone");
      if (iVar1 == 0) {
        *(undefined4 *)(local_10 + 0x48) = 0;
        *(undefined4 *)(local_10 + 0x4c) = 0x3f800000;
        *(undefined4 *)(local_10 + 0x50) = 0;
        *(undefined1 *)(local_10 + 0x2f) = 4;
      }
      else {
        iVar1 = _stricmp((char *)*local_c,"aroundspine");
        if (iVar1 == 0) {
          *(undefined1 *)(local_10 + 0x2f) = 7;
        }
        else {
          iVar1 = _stricmp((char *)*local_c,"alongspine");
          if (iVar1 == 0) {
            *(undefined4 *)(local_10 + 0x48) = 0;
            *(undefined4 *)(local_10 + 0x4c) = 0x3f800000;
            *(undefined4 *)(local_10 + 0x50) = 0;
            *(undefined1 *)(local_10 + 0x2f) = 6;
          }
          else {
            pfVar2 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), local_1c,*local_c);
            pfVar2 = FUN_00539440(local_28,pfVar2);
            *(float *)(local_10 + 0x48) = *pfVar2;
            *(float *)(local_10 + 0x4c) = pfVar2[1];
            *(float *)(local_10 + 0x50) = pfVar2[2];
            uVar3 = HasFlag(param_1,"bone");
            if ((uVar3 & 0xff) == 0) {
              *(undefined1 *)(local_10 + 0x2f) = 3;
            }
            else {
              *(undefined1 *)(local_10 + 0x2f) = 4;
            }
          }
        }
      }
    }
  }
  if (local_8 == 1) {
    *(undefined4 *)(local_10 + 0x54) = 0x3f800000;
  }
  else {
    fVar4 = (float10)ParseRangedFloat(*(int **)((int)this + 4),(float)local_c[1],0.0);
    *(float *)(local_10 + 0x54) = (float)fVar4;
  }
  uVar3 = HasFlag(param_1,"reverse");
  if ((uVar3 & 0xff) != 0) {
    *(uint *)(local_10 + 0x1c) = *(uint *)(local_10 + 0x1c) | 0x10;
  }
  return;
}
#undef local_50
#undef local_28
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_00539bf0 @ 0x00539bf0 (SporeApp(V2).c:144741) [frame]
void FUN_00539bf0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  undefined4 uVar2;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_20 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_20 == 0) {
    local_20 = 0;
  }
  else {
    local_20 = local_20 + 8;
  }
  local_8 = 0;
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,1);
  uVar2 = EA_ArgScript_ParseEnum((char *)*puVar1,&PTR_s_alpha_013f2ed0);
  *(char *)(local_20 + 0xa8) = (char)uVar2;
  return;
}
#undef local_20
#undef local_8

// FUN_00539c70 @ 0x00539c70 (SporeApp(V2).c:144765) [frame]
void FUN_00539c70(void *this, void *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  undefined4 uVar2;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_20 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_20 == 0) {
    local_20 = 0;
  }
  else {
    local_20 = local_20 + 8;
  }
  local_8 = 0;
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,1);
  uVar2 = EA_ArgScript_ParseEnum((char *)*puVar1,&PTR_s_alpha_013f2ed0);
  *(char *)(local_20 + 0xa9) = (char)uVar2;
  return;
}
#undef local_20
#undef local_8

// FUN_00539cf0 @ 0x00539cf0 (SporeApp(V2).c:144789) [frame]
void FUN_00539cf0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 *puVar1;
  undefined4 uVar2;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_20 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_20 == 0) {
    local_20 = 0;
  }
  else {
    local_20 = local_20 + 8;
  }
  local_8 = 0;
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,1);
  uVar2 = EA_ArgScript_ParseEnum((char *)*puVar1,&PTR_s_alpha_013f2ed0);
  *(char *)(local_20 + 0xaa) = (char)uVar2;
  return;
}
#undef local_20
#undef local_8

// FUN_00539d70 @ 0x00539d70 (SporeApp(V2).c:144813) [frame]
void FUN_00539d70(void *this, void *param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int iVar2;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_28 = *(int *)(*(int *)((int)this + 0xc) + 0x48);
  if (local_28 == 0) {
    local_28 = 0;
  }
  else {
    local_28 = local_28 + 8;
  }
  local_8 = 0;
  iVar1 = EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,0x32);
  local_14 = 0;
  do {
    if (local_8 <= local_14) {
      return;
    }
    iVar2 = _stricmp(*(char **)(iVar1 + local_14 * 4),"diffuseColor");
    if (iVar2 == 0) {
      *(uint *)(local_28 + 0x68) = *(uint *)(local_28 + 0x68) | 0x80;
      *(uint *)(local_28 + 0x68) = *(uint *)(local_28 + 0x68) | 0x100;
      *(uint *)(local_28 + 0x68) = *(uint *)(local_28 + 0x68) | 0x200;
    }
    else {
      for (local_18 = 0; local_18 < 0x13; local_18 = local_18 + 1) {
        iVar2 = _stricmp(*(char **)(iVar1 + local_14 * 4),(&PTR_DAT_013f2e78)[local_18]);
        if (iVar2 == 0) {
          *(uint *)(local_28 + 0x68) = 1 << ((byte)local_18 & 0x1f) | *(uint *)(local_28 + 0x68);
          break;
        }
      }
    }
    local_14 = local_14 + 1;
  } while( true );
}
#undef local_28
#undef local_18
#undef local_14
#undef local_8

// FUN_00539ea0 @ 0x00539ea0 (SporeApp(V2).c:144858)
undefined4 * FUN_00539ea0(void *this, uint param_1)
{
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00539ed0 @ 0x00539ed0 (SporeApp(V2).c:144870) [vcall_this]
void FUN_00539ed0(int *param_1, int *param_2)
{
  undefined4 *puVar1;
  undefined4 *local_24;
  undefined4 *local_20;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,"ArgScript/SPSkinPaintParticleEffectBlock",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_20 = (undefined4 *)0x0;
  }
  else {
    local_20 = FUN_00539f90(puVar1);
  }
  (**(code **)(*param_2 + 0x14))((void *)(param_2), "spSkinPaintParticle",local_20);
  local_24 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintParticleEffect",0);
  if (local_24 == (undefined4 *)0x0) {
    local_24 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(local_24);
    *local_24 = &PTR_purecall_013f1ffc;
    *local_24 = &PTR_purecall_013f1ffc;
    *local_24 = &PTR_FUN_013f332c;
  }
  (**(code **)(*param_1 + 0x18))((void *)(param_1), "spSkinPaintParticle",local_24);
  return;
}

// FUN_00539f90 @ 0x00539f90 (SporeApp(V2).c:144901)
undefined4 * FUN_00539f90(undefined4 *param_1)
{
  int *piVar1;
  
  FUN_0083cdd0(param_1);
  *param_1 = &PTR_purecall_013f25d0;
  *param_1 = &PTR_purecall_013f25d0;
  param_1[0xd] = 0x2c96c27;
  *param_1 = &PTR_FUN_013f3394;
  piVar1 = param_1 + 0xe;
  *piVar1 = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0xf] = *piVar1;
  param_1[0x10] = *piVar1 + 1;
  param_1[0x12] = 0;
  return param_1;
}

// FUN_0053a030 @ 0x0053a030 (SporeApp(V2).c:144924) [frame, vcall_this]
void FUN_0053a030(void *this, void *param_1)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_30 GHIDRA_FVAR(char *, 0x30)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,3);
  pcVar2 = (char *)*puVar3;
  do {
    local_30 = pcVar2;
    pcVar2 = local_30 + 1;
  } while (*local_30 != '\0');
  FUN_00454cb0((void *)((int)this + 0x38),(char *)*puVar3,local_30);
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xb8,"Skinner",0);
  if (puVar4 == (undefined4 *)0x0) {
    local_40 = (undefined4 *)0x0;
  }
  else {
    local_40 = Desc538_Desc538(puVar4);
  }
  FUN_0053b160((void *)((int)this + 0x48),(int)local_40);
  FUN_0053a530(*(int *)((int)this + 0x48) + 8);
  *(undefined4 *)((int)this + 0x4c) = 0xff;
  *(int *)((int)this + 0x50) = *(int *)((int)this + 0x48) + 0x74;
  if (1 < local_8) {
    iVar5 = FUN_00a6f090(*(void **)((int)this + 0x30),(int)puVar3,local_8,0x26);
    if (iVar5 != 0) {
      iVar1 = *(int *)((int)this + 0x48);
      if (iVar5 == 0) {
        local_44 = 0;
      }
      else {
        local_44 = iVar5 + 8;
      }
      FUN_0053a2b0((void *)(iVar1 + 8),local_44);
      *(undefined4 *)(iVar1 + 0xb4) = *(undefined4 *)(iVar5 + 0xb4);
    }
  }
  (**(code **)(**(int **)((int)this + 4) + 0x8c))((void *)(*(int *)((int)this + 4)), this);
  return;
}
#undef local_44
#undef local_40
#undef local_30
#undef local_8

// FUN_0053a1a0 @ 0x0053a1a0 (SporeApp(V2).c:144975)
void FUN_0053a1a0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (param_1 == '\0') {
    FUN_00a6f9c0(*(void **)((int)this + 0x30),*(char **)((int)this + 0x38),0x26,
                 *(undefined4 *)((int)this + 0x48));
  }
  FUN_0053b160((void *)((int)this + 0x48),0);
  return;
}

// FUN_0053a1f0 @ 0x0053a1f0 (SporeApp(V2).c:144988)
undefined4 * FUN_0053a1f0(void *this, uint param_1)
{
  FUN_0053a220(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0053a220 @ 0x0053a220 (SporeApp(V2).c:145000) [vcall_this]
void FUN_0053a220(undefined4 *param_1)
{
  int iVar1;
  
  if (param_1[0x12] != 0) {
    (**(code **)(*(int *)(param_1[0x12] + 8) + 4))((void *)(param_1[0x12] + 8));
  }
  if (1 < (int)(param_1[0x10] - param_1[0xe])) {
    iVar1 = param_1[0xe];
    if (iVar1 != 0) {
      FUN_00f47380(iVar1);
    }
  }
  FUN_0083cd90(param_1);
  return;
}

// FUN_0053a2b0 @ 0x0053a2b0 (SporeApp(V2).c:145020)
int FUN_0053a2b0(void *this, int param_1)
{
  FUN_0050d4e0((void *)((int)this + 4),(uint *)(param_1 + 4));
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined1 *)((int)this + 0x2c) = *(undefined1 *)(param_1 + 0x2c);
  *(undefined1 *)((int)this + 0x2d) = *(undefined1 *)(param_1 + 0x2d);
  *(undefined1 *)((int)this + 0x2e) = *(undefined1 *)(param_1 + 0x2e);
  *(undefined1 *)((int)this + 0x2f) = *(undefined1 *)(param_1 + 0x2f);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(param_1 + 0x68);
  FUN_0053a420((void *)((int)this + 0x6c),(uint *)(param_1 + 0x6c));
  *(undefined1 *)((int)this + 0xa8) = *(undefined1 *)(param_1 + 0xa8);
  *(undefined1 *)((int)this + 0xa9) = *(undefined1 *)(param_1 + 0xa9);
  *(undefined1 *)((int)this + 0xaa) = *(undefined1 *)(param_1 + 0xaa);
  return (int)this;
}

// FUN_0053a420 @ 0x0053a420 (SporeApp(V2).c:145057)
void * FUN_0053a420(void *this, uint *param_1)
{
  FUN_0053b210(this,param_1);
  FUN_0053b5a0((void *)((int)this + 0x14),param_1 + 5);
  FUN_0050d4e0((void *)((int)this + 0x28),param_1 + 10);
  return this;
}

// FUN_0053a460 @ 0x0053a460 (SporeApp(V2).c:145068)
void FUN_0053a460(void *this, void *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  FUN_00a6fc30(*(void **)((int)this + 0xc),param_1,(char *)*puVar1,0x26,'\0');
  return;
}

// FUN_0053a4a0 @ 0x0053a4a0 (SporeApp(V2).c:145080) [vcall_this]
int FUN_0053a4a0(int param_1)
{
  int *piVar1;
  undefined4 local_14;
  
  piVar1 = (int *)FUN_0067ddd0();
  if (((piVar1 == (int *)0x0) || (*(int *)(param_1 + 0x18) < 0)) || (*(int *)(param_1 + 0xac) < 0))
  {
    local_14 = 0;
  }
  else {
    local_14 = (**(code **)(*piVar1 + 0x70))
                         ((void *)(piVar1), 0x26,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0xac));
    *(undefined4 *)(local_14 + 0xb4) = *(undefined4 *)(param_1 + 0xac);
    if (local_14 == 0) {
      local_14 = 0;
    }
    else {
      local_14 = local_14 + 8;
    }
  }
  return local_14;
}

// FUN_0053a530 @ 0x0053a530 (SporeApp(V2).c:145107)
void FUN_0053a530(int param_1)
{
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x2d) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x2e) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
  *(undefined1 *)(param_1 + 0x2c) = 0xff;
  *(undefined1 *)(param_1 + 0xa8) = 0;
  *(undefined1 *)(param_1 + 0xa9) = 0;
  *(undefined1 *)(param_1 + 0xaa) = 0;
  return;
}

// FUN_0053a6d0 @ 0x0053a6d0 (SporeApp(V2).c:145142) [frame]
int * FUN_0053a6d0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  uint *puVar1;
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  FUN_0093a780(param_1,&local_8,1,0);
  FUN_0053b520(param_2,local_8);
  for (local_c = 0; local_c < local_8; local_c = local_c + 1) {
    puVar1 = (uint *)(local_c * 0x10 + *param_2);
    FUN_0093a780(param_1,puVar1,1,0);
    FUN_0093a780(param_1,puVar1 + 1,1,0);
    FUN_0093a780(param_1,puVar1 + 2,1,0);
    FUN_0093a6c0(param_1,puVar1 + 3,1);
    FUN_0093a6c0(param_1,(int)puVar1 + 0xd,1);
    FUN_0093a700(param_1,(undefined2 *)((int)puVar1 + 0xe),1,0);
  }
  FUN_0093a780(param_1,&local_8,1,0);
  FUN_0053b8a0(param_2 + 5,local_8);
  for (local_14 = 0; local_14 < local_8; local_14 = local_14 + 1) {
    puVar1 = (uint *)(local_14 * 0x14 + param_2[5]);
    FUN_0093a780(param_1,puVar1,1,0);
    FUN_0093a780(param_1,puVar1 + 1,1,0);
    FUN_0093a780(param_1,puVar1 + 2,1,0);
    FUN_0093a780(param_1,puVar1 + 3,1,0);
    FUN_0093a6c0(param_1,puVar1 + 4,1);
    FUN_0093a6c0(param_1,(int)puVar1 + 0x11,1);
    FUN_0093a6c0(param_1,(int)puVar1 + 0x12,1);
    FUN_0093a6c0(param_1,(int)puVar1 + 0x13,1);
  }
  FUN_0093a780(param_1,&local_8,1,0);
  FUN_004afc80(param_2 + 10,local_8);
  for (local_1c = 0; local_1c < local_8; local_1c = local_1c + 1) {
    FUN_0093a780(param_1,(uint *)(param_2[10] + local_1c * 4),1,0);
  }
  return param_1;
}
#undef local_1c
#undef local_14
#undef local_c
#undef local_8

// FUN_0053a930 @ 0x0053a930 (SporeApp(V2).c:145185) [frame]
int * FUN_0053a930(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x80);
#define local_7c GHIDRA_FVAR(uint, 0x7c)
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FVAR(int *, 0x74)
#define local_70 GHIDRA_FVAR(undefined1, 0x70)
#define local_6f GHIDRA_FVAR(undefined1, 0x6f)
#define local_6e GHIDRA_FVAR(undefined1, 0x6e)
#define local_6d GHIDRA_FVAR(undefined1, 0x6d)
#define local_6c GHIDRA_FVAR(undefined1, 0x6c)
#define local_6b GHIDRA_FVAR(undefined1, 0x6b)
#define local_6a GHIDRA_FVAR(undefined1, 0x6a)
#define local_69 GHIDRA_FVAR(undefined1, 0x69)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(undefined2, 0x40)
#define local_3e GHIDRA_FVAR(undefined2, 0x3e)
#define local_3c GHIDRA_FVAR(undefined1, 0x3c)
#define local_3b GHIDRA_FVAR(undefined1, 0x3b)
#define local_3a GHIDRA_FVAR(undefined1, 0x3a)
#define local_39 GHIDRA_FVAR(undefined1, 0x39)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_20 = param_2[1] - *param_2 >> 4;
  local_8 = local_20;
  FUN_0093aa70(param_1,&local_20,1,0);
  for (local_c = 0; local_c < local_8; local_c = local_c + 1) {
    local_10 = (uint *)(local_c * 0x10 + *param_2);
    local_28 = *local_10;
    local_24 = local_28;
    FUN_0093aa70(param_1,&local_24,1,0);
    local_30 = local_10[1];
    local_2c = local_30;
    FUN_0093aa70(param_1,&local_2c,1,0);
    local_38 = local_10[2];
    local_34 = local_38;
    FUN_0093aa70(param_1,&local_34,1,0);
    local_3a = (undefined1)local_10[3];
    local_39 = local_3a;
    FUN_0093a9a0(param_1,&local_39,1);
    local_3c = *(undefined1 *)((int)local_10 + 0xd);
    local_3b = local_3c;
    FUN_0093a9a0(param_1,&local_3b,1);
    local_40 = *(undefined2 *)((int)local_10 + 0xe);
    local_3e = local_40;
    FUN_0093a9d0(param_1,&local_3e,1,0);
  }
  local_44 = param_2 + 5;
  local_48 = (param_2[6] - *local_44) / 0x14;
  local_8 = local_48;
  FUN_0093aa70(param_1,&local_48,1,0);
  for (local_14 = 0; local_14 < local_8; local_14 = local_14 + 1) {
    local_18 = (uint *)(local_14 * 0x14 + param_2[5]);
    local_50 = *local_18;
    local_4c = local_50;
    FUN_0093aa70(param_1,&local_4c,1,0);
    local_58 = local_18[1];
    local_54 = local_58;
    FUN_0093aa70(param_1,&local_54,1,0);
    local_60 = local_18[2];
    local_5c = local_60;
    FUN_0093aa70(param_1,&local_5c,1,0);
    local_68 = local_18[3];
    local_64 = local_68;
    FUN_0093aa70(param_1,&local_64,1,0);
    local_6a = (undefined1)local_18[4];
    local_69 = local_6a;
    FUN_0093a9a0(param_1,&local_69,1);
    local_6c = *(undefined1 *)((int)local_18 + 0x11);
    local_6b = local_6c;
    FUN_0093a9a0(param_1,&local_6b,1);
    local_6e = *(undefined1 *)((int)local_18 + 0x12);
    local_6d = local_6e;
    FUN_0093a9a0(param_1,&local_6d,1);
    local_70 = *(undefined1 *)((int)local_18 + 0x13);
    local_6f = local_70;
    FUN_0093a9a0(param_1,&local_6f,1);
  }
  local_74 = param_2 + 10;
  local_78 = param_2[0xb] - *local_74 >> 2;
  local_8 = local_78;
  FUN_0093aa70(param_1,&local_78,1,0);
  for (local_1c = 0; local_1c < local_8; local_1c = local_1c + 1) {
    local_7c = *(uint *)(param_2[10] + local_1c * 4);
    FUN_0093aa70(param_1,&local_7c,1,0);
  }
  return param_1;
}
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6f
#undef local_6e
#undef local_6d
#undef local_6c
#undef local_6b
#undef local_6a
#undef local_69
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3e
#undef local_3c
#undef local_3b
#undef local_3a
#undef local_39
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0053acc0 @ 0x0053acc0 (SporeApp(V2).c:145297) [vcall_this]
void FUN_0053acc0(int *param_1, undefined4 param_2, int param_3)
{
  FUN_0053bc90(param_1,(int *)(param_3 + 0xc));
  FUN_0093a780(param_1,(uint *)(param_3 + 0x20),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x24),1,0);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), param_3 + 0x28,0xc);
  FUN_0093a6c0(param_1,param_3 + 0x34,1);
  FUN_0093a6c0(param_1,param_3 + 0x35,1);
  FUN_0093a6c0(param_1,param_3 + 0x36,1);
  FUN_0093a6c0(param_1,param_3 + 0x37,1);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), param_3 + 0x38,0xc);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), param_3 + 0x44,0xc);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), param_3 + 0x50,0xc);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x5c),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x60),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 100),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x68),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x6c),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x70),1,0);
  FUN_0053a6d0(param_1,(int *)(param_3 + 0x74));
  FUN_0093a6c0(param_1,param_3 + 0xb0,1);
  FUN_0093a6c0(param_1,param_3 + 0xb1,1);
  FUN_0093a6c0(param_1,param_3 + 0xb2,1);
  return;
}

// FUN_0053aea0 @ 0x0053aea0 (SporeApp(V2).c:145326) [frame, vcall_this]
void FUN_0053aea0(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x68);
#define local_65 GHIDRA_FVAR(undefined1, 0x65)
#define local_64 GHIDRA_FVAR(undefined1, 0x64)
#define local_63 GHIDRA_FVAR(undefined1, 0x63)
#define local_62 GHIDRA_FVAR(undefined1, 0x62)
#define local_61 GHIDRA_FVAR(undefined1, 0x61)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(undefined1, 0x30)
#define local_2f GHIDRA_FVAR(undefined1, 0x2f)
#define local_2e GHIDRA_FVAR(undefined1, 0x2e)
#define local_2d GHIDRA_FVAR(undefined1, 0x2d)
#define local_2c GHIDRA_FVAR(undefined1, 0x2c)
#define local_2b GHIDRA_FVAR(undefined1, 0x2b)
#define local_2a GHIDRA_FVAR(undefined1, 0x2a)
#define local_29 GHIDRA_FVAR(undefined1, 0x29)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FARR(uint, [6], 0x1c)
  
  FUN_0053bd00(param_1,(int *)(param_2 + 0xc));
  local_20 = *(uint *)(param_2 + 0x20);
  local_1c[0] = local_20;
  FUN_0093aa70(param_1,local_1c,1,0);
  local_28 = *(uint *)(param_2 + 0x24);
  local_24 = local_28;
  FUN_0093aa70(param_1,&local_24,1,0);
  (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2 + 0x28,0xc);
  local_2a = *(undefined1 *)(param_2 + 0x34);
  local_29 = local_2a;
  FUN_0093a9a0(param_1,&local_29,1);
  local_2c = *(undefined1 *)(param_2 + 0x35);
  local_2b = local_2c;
  FUN_0093a9a0(param_1,&local_2b,1);
  local_2e = *(undefined1 *)(param_2 + 0x36);
  local_2d = local_2e;
  FUN_0093a9a0(param_1,&local_2d,1);
  local_30 = *(undefined1 *)(param_2 + 0x37);
  local_2f = local_30;
  FUN_0093a9a0(param_1,&local_2f,1);
  (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2 + 0x38,0xc);
  (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2 + 0x44,0xc);
  (**(code **)(*param_1 + 0x38))((void *)(param_1), param_2 + 0x50,0xc);
  local_38 = *(uint *)(param_2 + 0x5c);
  local_34 = local_38;
  FUN_0093aa70(param_1,&local_34,1,0);
  local_40 = *(uint *)(param_2 + 0x60);
  local_3c = local_40;
  FUN_0093aa70(param_1,&local_3c,1,0);
  local_48 = *(uint *)(param_2 + 100);
  local_44 = local_48;
  FUN_0093aa70(param_1,&local_44,1,0);
  local_50 = *(uint *)(param_2 + 0x68);
  local_4c = local_50;
  FUN_0093aa70(param_1,&local_4c,1,0);
  local_58 = *(uint *)(param_2 + 0x6c);
  local_54 = local_58;
  FUN_0093aa70(param_1,&local_54,1,0);
  local_60 = *(uint *)(param_2 + 0x70);
  local_5c = local_60;
  FUN_0093aa70(param_1,&local_5c,1,0);
  FUN_0053a930(param_1,(int *)(param_2 + 0x74));
  local_62 = *(undefined1 *)(param_2 + 0xb0);
  local_61 = local_62;
  FUN_0093a9a0(param_1,&local_61,1);
  local_64 = *(undefined1 *)(param_2 + 0xb1);
  local_63 = local_64;
  FUN_0093a9a0(param_1,&local_63,1);
  local_65 = *(undefined1 *)(param_2 + 0xb2);
  FUN_0093a9a0(param_1,&local_65,1);
  return;
}
#undef local_65
#undef local_64
#undef local_63
#undef local_62
#undef local_61
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2f
#undef local_2e
#undef local_2d
#undef local_2c
#undef local_2b
#undef local_2a
#undef local_29
#undef local_28
#undef local_24
#undef local_20
#undef local_1c

// FUN_0053b160 @ 0x0053b160 (SporeApp(V2).c:145414) [vcall_this]
int * FUN_0053b160(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != *(int *)this) {
    iVar1 = *(int *)this;
    if (param_1 != 0) {
      (*(code *)**(undefined4 **)(param_1 + 8))((void *)(param_1 + 8));
    }
    *(int *)this = param_1;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 8) + 4))((void *)(iVar1 + 8));
    }
  }
  return this;
}

// FUN_0053b1c0 @ 0x0053b1c0 (SporeApp(V2).c:145434)
undefined4 * FUN_0053b1c0(undefined4 *param_1)
{
  EA_ArgScript_cCommandBase_cCommandBase_022040(param_1);
  *param_1 = &PTR_purecall_013f2424;
  *param_1 = &PTR_purecall_013f2424;
  return param_1;
}

// FUN_0053b1f0 @ 0x0053b1f0 (SporeApp(V2).c:145445)
undefined4 * FUN_0053b1f0(undefined4 *param_1)
{
  EA_ArgScript_cCommandBase_cCommandBase_022040(param_1);
  *param_1 = &PTR_purecall_013f2424;
  return param_1;
}

// FUN_0053b210 @ 0x0053b210 (SporeApp(V2).c:145455) [frame]
uint * FUN_0053b210(void *this, uint *param_1)
{
  GHIDRA_FRAME(0xa8);
  undefined4 *puVar1;
#define local_a8 GHIDRA_FVAR(undefined4 *, 0xa8)
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define local_94 GHIDRA_FVAR(undefined4 *, 0x94)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_47 GHIDRA_FVAR(undefined1, 0x47)
#define local_46 GHIDRA_FVAR(undefined1, 0x46)
#define local_45 GHIDRA_FVAR(undefined1, 0x45)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  if (param_1 != this) {
    local_8 = (int)(param_1[1] - *param_1) >> 4;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < local_8) {
      local_c = FUN_0053ccc0(this,local_8,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      for (local_38 = *(uint *)this; local_38 < *(uint *)((int)this + 4); local_38 = local_38 + 0x10
          ) {
      }
      local_44 = *(int *)((int)this + 8) - *(int *)this >> 4;
      local_40 = *(int *)this;
      if ((local_40 != 0) && (*(int *)(local_40 + -4) != 0)) {
        local_3c = local_40;
        FUN_00f47380(local_40);
      }
      *(void **)this = local_c;
      *(uint *)((int)this + 8) = local_8 * 0x10 + *(int *)this;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 4) < local_8) {
      local_5c = *(undefined4 **)this;
      local_58 = (undefined4 *)((*(int *)((int)this + 4) - *(int *)this >> 4) * 0x10 + *param_1);
      local_54 = (undefined4 *)*param_1;
      local_46 = 0;
      local_45 = 0;
      local_47 = 0;
      local_50 = local_5c;
      for (local_4c = local_54; local_4c != local_58; local_4c = local_4c + 4) {
        *local_50 = *local_4c;
        local_50[1] = local_4c[1];
        local_50[2] = local_4c[2];
        local_50[3] = local_4c[3];
        local_50 = local_50 + 4;
      }
      FUN_00537a40(&local_60,
                   (undefined4 *)((*(int *)((int)this + 4) - *(int *)this >> 4) * 0x10 + *param_1),
                   (undefined4 *)param_1[1],*(void **)((int)this + 4));
    }
    else {
      local_98 = *(undefined4 **)this;
      puVar1 = (undefined4 *)param_1[1];
      for (local_94 = (undefined4 *)*param_1; local_94 != puVar1; local_94 = local_94 + 4) {
        *local_98 = *local_94;
        local_98[1] = local_94[1];
        local_98[2] = local_94[2];
        local_98[3] = local_94[3];
        local_98 = local_98 + 4;
      }
      for (local_a8 = local_98; local_a8 < *(undefined4 **)((int)this + 4); local_a8 = local_a8 + 4)
      {
      }
    }
    *(uint *)((int)this + 4) = local_8 * 0x10 + *(int *)this;
  }
  return this;
}
#undef local_a8
#undef local_98
#undef local_94
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_47
#undef local_46
#undef local_45
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_c
#undef local_8

// FUN_0053b520 @ 0x0053b520 (SporeApp(V2).c:145534) [frame]
void FUN_0053b520(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(undefined4, [4], 0x14)
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 4) < param_1) {
    FUN_005375d0(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 4),local_14);
  }
  else {
    FUN_00548690(this,(undefined4 *)(param_1 * 0x10 + *(int *)this),*(undefined4 **)((int)this + 4))
    ;
  }
  return;
}
#undef local_14

// FUN_0053b5a0 @ 0x0053b5a0 (SporeApp(V2).c:145552)
uint * FUN_0053b5a0(void *this, uint *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *local_a4;
  undefined4 *local_94;
  undefined4 *local_90;
  undefined4 *local_50;
  undefined4 *local_4c;
  uint local_38;
  
  if (param_1 != this) {
    uVar4 = (int)(param_1[1] - *param_1) / 0x14;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x14) < uVar4) {
      puVar5 = FUN_0053cd20(this,uVar4,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      for (local_38 = *(uint *)this; local_38 < *(uint *)((int)this + 4); local_38 = local_38 + 0x14
          ) {
      }
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(undefined4 **)this = puVar5;
      *(uint *)((int)this + 8) = uVar4 * 0x14 + *(int *)this;
    }
    else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x14) < uVar4) {
      local_50 = *(undefined4 **)this;
      iVar1 = *(int *)((int)this + 4);
      iVar2 = *(int *)this;
      uVar3 = *param_1;
      for (local_4c = (undefined4 *)*param_1;
          local_4c != (undefined4 *)(((iVar1 - iVar2) / 0x14) * 0x14 + uVar3);
          local_4c = local_4c + 5) {
        *local_50 = *local_4c;
        local_50[1] = local_4c[1];
        local_50[2] = local_4c[2];
        local_50[3] = local_4c[3];
        local_50[4] = local_4c[4];
        local_50 = local_50 + 5;
      }
      FUN_00537240((undefined4 *)
                   (((*(int *)((int)this + 4) - *(int *)this) / 0x14) * 0x14 + *param_1),
                   (undefined4 *)param_1[1],*(undefined4 **)((int)this + 4));
    }
    else {
      local_94 = *(undefined4 **)this;
      puVar5 = (undefined4 *)param_1[1];
      for (local_90 = (undefined4 *)*param_1; local_90 != puVar5; local_90 = local_90 + 5) {
        *local_94 = *local_90;
        local_94[1] = local_90[1];
        local_94[2] = local_90[2];
        local_94[3] = local_90[3];
        local_94[4] = local_90[4];
        local_94 = local_94 + 5;
      }
      for (local_a4 = local_94; local_a4 < *(undefined4 **)((int)this + 4); local_a4 = local_a4 + 5)
      {
      }
    }
    *(uint *)((int)this + 4) = uVar4 * 0x14 + *(int *)this;
  }
  return this;
}

// FUN_0053b8a0 @ 0x0053b8a0 (SporeApp(V2).c:145622) [frame]
void FUN_0053b8a0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x14) < param_1) {
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    FUN_0053cd80(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0x14,&local_18);
  }
  else {
    FUN_00455ae0(this,(undefined4 *)(param_1 * 0x14 + *(int *)this),*(undefined4 **)((int)this + 4))
    ;
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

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

// FUN_0053bc90 @ 0x0053bc90 (SporeApp(V2).c:145754) [frame]
int * FUN_0053bc90(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  FUN_0093a780(param_1,&local_8,1,0);
  FUN_004cd3c0(param_2,local_8);
  for (local_c = 0; local_c < local_8; local_c = local_c + 1) {
    FUN_0093a780(param_1,(uint *)(*param_2 + local_c * 4),1,0);
  }
  return param_1;
}
#undef local_c
#undef local_8

// FUN_0053bd00 @ 0x0053bd00 (SporeApp(V2).c:145770) [frame]
int * FUN_0053bd00(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_10 = param_2[1] - *param_2 >> 2;
  local_8 = local_10;
  FUN_0093aa70(param_1,&local_10,1,0);
  for (local_c = 0; local_c < local_8; local_c = local_c + 1) {
    local_14 = *(uint *)(*param_2 + local_c * 4);
    FUN_0093aa70(param_1,&local_14,1,0);
  }
  return param_1;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0053bd80 @ 0x0053bd80 (SporeApp(V2).c:145790) [frame, vcall_this]
void FUN_0053bd80(void *this, void *param_1)
{
  GHIDRA_FRAME(0x28);
  char *_Str1;
  int iVar1;
  uint uVar2;
  float10 fVar3;
  char *_Str2;
  size_t _MaxCount;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1, 0x18)
#define local_17 GHIDRA_FVAR(undefined1, 0x17)
#define local_16 GHIDRA_FVAR(undefined1, 0x16)
#define local_15 GHIDRA_FVAR(undefined1, 0x15)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_c = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_8,0,100);
  local_14 = *(int *)(*(int *)((int)this + 0xc) + 0x4c);
  if (local_14 == 0xff) {
    _MaxCount = 4;
    _Str2 = "vary";
    _Str1 = (char *)EA_ArgScript_cArguments_operator(param_1,0);
    iVar1 = _strnicmp(_Str1,_Str2,_MaxCount);
    if ((((iVar1 == 0) || (1 < local_8)) ||
        (uVar2 = FUN_00837ee0(param_1,"offset"), (uVar2 & 0xff) != 0)) ||
       (((uVar2 = FUN_00837ee0(param_1,"vary"), (uVar2 & 0xff) != 0 ||
         (uVar2 = FUN_00837ee0(param_1,"scaleNorm"), (uVar2 & 0xff) != 0)) ||
        (uVar2 = FUN_00837ee0(param_1,"scalePos"), (uVar2 & 0xff) != 0)))) {
      FUN_0053c930(this,param_1,(int)local_c,local_8);
      return;
    }
  }
  local_10 = *(int *)(*(int *)((int)this + 0xc) + 0x50);
  local_28 = 0.0;
  local_24 = 1.0;
  local_20 = 0.0;
  local_1c = 1.0;
  local_18 = *(undefined1 *)((int)this + 0x10);
  local_17 = (undefined1)local_14;
  local_16 = 0;
  local_15 = 0;
  uVar2 = FUN_00837ee0(param_1,"add");
  if ((uVar2 & 0xff) == 0) {
    uVar2 = FUN_00837ee0(param_1,"mult");
    if ((uVar2 & 0xff) == 0) {
      uVar2 = FUN_00837ee0(param_1,"div");
      if ((uVar2 & 0xff) != 0) {
        local_16 = 3;
      }
    }
    else {
      local_16 = 2;
    }
  }
  else {
    local_16 = 1;
  }
  if (local_14 == 0xff) {
    if ((((local_8 == 1) ||
         (local_c = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"set",1), local_c != (undefined4 *)0x0)) ||
        (local_c = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"add",1), local_c != (undefined4 *)0x0)) ||
       ((local_c = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"mult",1), local_c != (undefined4 *)0x0 ||
        (local_c = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"div",1), local_c != (undefined4 *)0x0)))) {
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *local_c);
      local_20 = (float)fVar3;
    }
    HasFlag(param_1,"set");
    HasFlag(param_1,"add");
    HasFlag(param_1,"mult");
    HasFlag(param_1,"div");
  }
  else {
    local_c = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"range",2);
    if (local_c != (undefined4 *)0x0) {
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *local_c);
      local_28 = (float)fVar3;
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), local_c[1]);
      local_24 = (float)fVar3;
    }
    local_c = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"set",2);
    if (((local_c != (undefined4 *)0x0) ||
        (local_c = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"mult",2), local_c != (undefined4 *)0x0)) ||
       ((local_c = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"add",2), local_c != (undefined4 *)0x0 ||
        (local_c = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"div",2), local_c != (undefined4 *)0x0)))) {
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *local_c);
      local_20 = (float)fVar3;
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), local_c[1]);
      local_1c = (float)fVar3;
    }
    uVar2 = HasFlag(param_1,"open");
    if ((uVar2 & 0xff) == 0) {
      uVar2 = HasFlag(param_1,"clamp");
      if ((uVar2 & 0xff) == 0) {
        uVar2 = HasFlag(param_1,"wrap");
        if ((uVar2 & 0xff) == 0) {
          uVar2 = HasFlag(param_1,"mirror");
          if ((uVar2 & 0xff) == 0) {
            uVar2 = HasFlag(param_1,"clamp2");
            if ((uVar2 & 0xff) == 0) {
              uVar2 = HasFlag(param_1,"wrap2");
              if ((uVar2 & 0xff) == 0) {
                uVar2 = HasFlag(param_1,"mirror2");
                if ((uVar2 & 0xff) != 0) {
                  local_15 = 7;
                }
              }
              else {
                local_15 = 6;
              }
            }
            else {
              local_15 = 5;
            }
          }
          else {
            local_15 = 4;
          }
        }
        else {
          local_15 = 3;
        }
      }
      else {
        local_15 = 2;
      }
    }
    else {
      local_15 = 1;
    }
  }
  FUN_004227f0((void *)(local_10 + 0x14),&local_28);
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_17
#undef local_16
#undef local_15
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0053c190 @ 0x0053c190 (SporeApp(V2).c:145932) [frame, vcall_this]
#undef DAT_015e24bc
#undef DAT_015e24c0
#undef DAT_015e24c4
#define DAT_015e24bc (*(undefined4 *)GIMG(0x15e24bc))
#define DAT_015e24c0 (*(undefined4 *)GIMG(0x15e24c0))
#define DAT_015e24c4 (*(undefined4 *)GIMG(0x15e24c4))
void FUN_0053c190(void *this, void *param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  float *pfVar2;
  float10 fVar3;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FARR(undefined1, [12], 0x34)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(byte, 0x10)
#define local_f GHIDRA_FVAR(byte, 0xf)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_20 = *(int **)(*(int *)((int)this + 0x30) + 0x50);
  local_1c = DAT_015e24bc;
  local_18 = DAT_015e24c0;
  local_14 = DAT_015e24c4;
  local_10 = 0xe;
  local_f = 0x13;
  local_e = 0;
  local_8 = 0;
  local_c = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,4);
  for (local_24 = 0; local_24 < (int)(uint)local_10; local_24 = local_24 + 1) {
    if (local_24 == 0xd) {
      for (local_28 = 0; local_28 < (int)(uint)local_f; local_28 = local_28 + 1) {
        iVar1 = _stricmp((char *)*local_c,(&PTR_DAT_013f2e78)[local_28]);
        if (iVar1 == 0) {
          local_10 = (byte)local_24;
          local_f = (byte)local_28;
        }
      }
    }
    else {
      iVar1 = _stricmp((char *)*local_c,(&PTR_DAT_013f2e44)[local_24]);
      if (iVar1 == 0) {
        local_10 = (byte)local_24;
      }
    }
  }
  switch(local_10) {
  case 0: ;
  case 0xd: ;
    local_1c = 0.0;
    local_c = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"scale",1);
    if (local_c == (undefined4 *)0x0) {
      local_18 = 1.0;
    }
    else {
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *local_c);
      local_18 = (float)fVar3;
    }
    break;
  case 1: ;
  case 6: ;
  case 7: ;
  case 8: ;
  case 9: ;
  case 10: ;
  case 0xb: ;
  case 0xc: ;
    break;
  case 2: ;
  case 3: ;
  case 4: ;
  case 5: ;
    pfVar2 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), local_34,local_c[1]);
    local_1c = *pfVar2;
    local_18 = pfVar2[1];
    local_14 = pfVar2[2];
    if (local_10 != 4) {
      fVar3 = FUN_00532f80(&local_1c);
      local_38 = (float)((float10)1 / (fVar3 + (float10)1e-08));
      FUN_0041dba0(&local_1c,&local_38);
    }
    if (local_10 == 3) {
      fVar3 = FUN_0053c480(&local_1c,(float *)&DAT_015e21e4);
      local_3c = (float)((float10)1 / (fVar3 + (float10)1e-08));
      FUN_0041dba0(&local_1c,&local_3c);
    }
  }
  FUN_00537130(local_20,&local_1c);
  *(int *)(*(int *)((int)this + 0x30) + 0x4c) = (local_20[1] - *local_20 >> 4) + -1;
  (**(code **)(**(int **)((int)this + 4) + 0x8c))((void *)(*(int *)((int)this + 4)), this);
  return;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_f
#undef local_e
#undef local_c
#undef local_8
#undef DAT_015e24bc
#undef DAT_015e24c0
#undef DAT_015e24c4
#define DAT_015e24bc (*(float *)GIMG(0x15e24bc))
#define DAT_015e24c0 (*(float *)GIMG(0x15e24c0))
#define DAT_015e24c4 (*(float *)GIMG(0x15e24c4))

// FUN_0053c480 @ 0x0053c480 (SporeApp(V2).c:146028)
float10 FUN_0053c480(float *param_1, float *param_2)
{
  return (float10)param_1[2] * (float10)param_2[2] +
         (float10)param_1[1] * (float10)param_2[1] + (float10)*param_1 * (float10)*param_2;
}

// FUN_0053c4e0 @ 0x0053c4e0 (SporeApp(V2).c:146037)
void FUN_0053c4e0(int param_1)
{
  *(undefined4 *)(*(int *)(param_1 + 0x30) + 0x4c) = 0xff;
  return;
}

// FUN_0053c500 @ 0x0053c500 (SporeApp(V2).c:146046) [frame, vcall_this]
#undef DAT_015e24bc
#undef DAT_015e24c0
#undef DAT_015e24c4
#define DAT_015e24bc (*(undefined4 *)GIMG(0x15e24bc))
#define DAT_015e24c0 (*(undefined4 *)GIMG(0x15e24c0))
#define DAT_015e24c4 (*(undefined4 *)GIMG(0x15e24c4))
void FUN_0053c500(void *this, void *param_1)
{
  GHIDRA_FRAME(0x50);
  undefined4 *puVar1;
  float10 fVar2;
#define local_4c GHIDRA_FARR(undefined1, [12], 0x4c)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined1, 0x34)
#define local_33 GHIDRA_FVAR(undefined1, 0x33)
#define local_32 GHIDRA_FVAR(undefined2, 0x32)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_18 = (undefined4 *)FUN_00838320(param_1,3);
  puVar1 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), local_4c,*local_18);
  local_14 = *puVar1;
  local_10 = puVar1[1];
  local_c = puVar1[2];
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), local_18[1]);
  local_8 = (float)fVar2;
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), local_18[2]);
  local_1c = (float)fVar2;
  local_20 = *(int **)(*(int *)((int)this + 0xc) + 0x50);
  if (((local_20[1] - *local_20 >> 4 == 0) || (0xfc < *(byte *)(*local_20 + 0xc))) &&
     (((uint)(local_20[1] - *local_20 >> 4) < 2 || (0xfd < *(byte *)(*local_20 + 0x1c))))) {
    if ((uint)(local_20[1] - *local_20 >> 4) < 2) {
      local_40 = DAT_015e24bc;
      local_3c = DAT_015e24c0;
      local_38 = DAT_015e24c4;
      local_34 = 0xff;
      local_33 = 0;
      local_32 = 0;
      FUN_005370b0(local_20,2,&local_40);
    }
    local_30 = local_14;
    local_2c = local_10;
    local_28 = local_c;
    local_24 = CONCAT22((short)(local_20[0xb] - local_20[10] >> 2),0x2fd);
    puVar1 = (undefined4 *)*local_20;
    *puVar1 = local_14;
    puVar1[1] = local_10;
    puVar1[2] = local_c;
    puVar1[3] = local_24;
    push_back_018070(local_20 + 10,&local_8);
    push_back_018070(local_20 + 10,&local_1c);
  }
  return;
}
#undef local_4c
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_33
#undef local_32
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015e24bc
#undef DAT_015e24c0
#undef DAT_015e24c4
#define DAT_015e24bc (*(float *)GIMG(0x15e24bc))
#define DAT_015e24c0 (*(float *)GIMG(0x15e24c0))
#define DAT_015e24c4 (*(float *)GIMG(0x15e24c4))

// FUN_0053c6f0 @ 0x0053c6f0 (SporeApp(V2).c:146108) [frame, vcall_this]
#undef DAT_015e24bc
#undef DAT_015e24c0
#undef DAT_015e24c4
#define DAT_015e24bc (*(undefined4 *)GIMG(0x15e24bc))
#define DAT_015e24c0 (*(undefined4 *)GIMG(0x15e24c0))
#define DAT_015e24c4 (*(undefined4 *)GIMG(0x15e24c4))
void FUN_0053c6f0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x60);
  int iVar1;
  undefined4 *puVar2;
#define local_5c GHIDRA_FARR(undefined1, [12], 0x5c)
#define local_50 GHIDRA_FARR(undefined1, [12], 0x50)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined1, 0x38)
#define local_37 GHIDRA_FVAR(undefined1, 0x37)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_14 = (undefined4 *)FUN_00838320(param_1,2);
  puVar2 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), local_50,*local_14);
  local_34 = *puVar2;
  local_30 = puVar2[1];
  local_2c = puVar2[2];
  puVar2 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), local_5c,local_14[1]);
  local_10 = *puVar2;
  local_c = puVar2[1];
  local_8 = puVar2[2];
  local_18 = *(int **)(*(int *)((int)this + 0xc) + 0x50);
  if (((local_18[1] - *local_18 >> 4 == 0) || (0xfc < *(byte *)(*local_18 + 0xc))) &&
     (((uint)(local_18[1] - *local_18 >> 4) < 2 || (0xfd < *(byte *)(*local_18 + 0x1c))))) {
    if ((uint)(local_18[1] - *local_18 >> 4) < 2) {
      local_44 = DAT_015e24bc;
      local_40 = DAT_015e24c0;
      local_3c = DAT_015e24c4;
      local_38 = 0xff;
      local_37 = 0;
      local_36 = 0;
      FUN_005370b0(local_18,2,&local_44);
    }
    local_28 = local_34;
    local_24 = local_30;
    local_20 = local_2c;
    local_1c = CONCAT22((short)(local_18[0xb] - local_18[10] >> 2),0x3fe);
    iVar1 = *local_18;
    *(undefined4 *)(iVar1 + 0x10) = local_34;
    *(undefined4 *)(iVar1 + 0x14) = local_30;
    *(undefined4 *)(iVar1 + 0x18) = local_2c;
    *(undefined4 *)(iVar1 + 0x1c) = local_1c;
    push_back_018070(local_18 + 10,&local_10);
    push_back_018070(local_18 + 10,&local_c);
    push_back_018070(local_18 + 10,&local_8);
  }
  return;
}
#undef local_5c
#undef local_50
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_37
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015e24bc
#undef DAT_015e24c0
#undef DAT_015e24c4
#define DAT_015e24bc (*(float *)GIMG(0x15e24bc))
#define DAT_015e24c0 (*(float *)GIMG(0x15e24c0))
#define DAT_015e24c4 (*(float *)GIMG(0x15e24c4))

// FUN_0053c930 @ 0x0053c930 (SporeApp(V2).c:146173) [frame, vcall_this]
#undef DAT_015e24bc
#undef DAT_015e24c0
#undef DAT_015e24c4
#define DAT_015e24bc (*(undefined4 *)GIMG(0x15e24bc))
#define DAT_015e24c0 (*(undefined4 *)GIMG(0x15e24c0))
#define DAT_015e24c4 (*(undefined4 *)GIMG(0x15e24c4))
void FUN_0053c930(void *this, void *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x78);
  undefined4 *puVar1;
  uint uVar2;
  float10 fVar3;
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(undefined1, 0x34)
#define local_33 GHIDRA_FVAR(undefined1, 0x33)
#define local_32 GHIDRA_FVAR(undefined2, 0x32)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined1, 0x24)
#define local_23 GHIDRA_FVAR(undefined1, 0x23)
#define local_22 GHIDRA_FVAR(undefined2, 0x22)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined1, 0x10)
#define local_f GHIDRA_FVAR(undefined1, 0xf)
#define local_e GHIDRA_FVAR(undefined1, 0xe)
#define local_d GHIDRA_FVAR(undefined1, 0xd)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_c = *(int **)(*(int *)((int)this + 0xc) + 0x50);
  if (((local_c[1] - *local_c >> 4 == 0) || (0xfc < *(byte *)(*local_c + 0xc))) &&
     (((uint)(local_c[1] - *local_c >> 4) < 2 || (0xfd < *(byte *)(*local_c + 0x1c))))) {
    if ((uint)(local_c[1] - *local_c >> 4) < 2) {
      local_40 = DAT_015e24bc;
      local_3c = DAT_015e24c0;
      local_38 = DAT_015e24c4;
      local_34 = 0xff;
      local_33 = 0;
      local_32 = 0;
      FUN_005370b0(local_c,2,&local_40);
    }
    local_30 = DAT_015e24bc;
    local_2c = DAT_015e24c0;
    local_28 = DAT_015e24c4;
    local_24 = 0xff;
    local_23 = (undefined1)param_3;
    local_22 = (undefined2)(local_c[0xb] - local_c[10] >> 2);
    for (local_44 = 0; local_44 < param_3; local_44 = local_44 + 1) {
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(param_2 + local_44 * 4));
      local_48 = (float)fVar3;
      push_back_018070(local_c + 10,&local_48);
    }
    puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
    if (puVar1 != (undefined4 *)0x0) {
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
      local_30 = (float)fVar3;
    }
    puVar1 = (undefined4 *)OptionArguments(param_1,"offset",&param_3,1,2);
    if (puVar1 != (undefined4 *)0x0) {
      fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
      local_74 = (float)fVar3;
      local_2c = local_74;
      if (param_3 == 2) {
        fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[1]);
        local_74 = (float)fVar3;
      }
      local_28 = local_74;
    }
    local_8 = local_c[1] - *local_c >> 4;
    FUN_00537130(local_c,&local_30);
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = *(undefined1 *)((int)this + 0x10);
    local_f = (undefined1)local_8;
    local_e = 2;
    local_d = 0;
    uVar2 = HasFlag(param_1,"add");
    if ((uVar2 & 0xff) != 0) {
      local_e = 1;
    }
    uVar2 = HasFlag(param_1,"scaleNorm");
    if ((uVar2 & 0xff) != 0) {
      local_20 = 0x3f800000;
    }
    uVar2 = HasFlag(param_1,"scalePos");
    if ((uVar2 & 0xff) != 0) {
      local_1c = 0x3f800000;
    }
    FUN_004227f0(local_c + 5,&local_20);
  }
  return;
}
#undef local_74
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_33
#undef local_32
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_23
#undef local_22
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_f
#undef local_e
#undef local_d
#undef local_c
#undef local_8
#undef DAT_015e24bc
#undef DAT_015e24c0
#undef DAT_015e24c4
#define DAT_015e24bc (*(float *)GIMG(0x15e24bc))
#define DAT_015e24c0 (*(float *)GIMG(0x15e24c0))
#define DAT_015e24c4 (*(float *)GIMG(0x15e24c4))

// FUN_0053cca0 @ 0x0053cca0 (SporeApp(V2).c:146274)
undefined4 * FUN_0053cca0(undefined4 *param_1)
{
  FUN_0083cdd0(param_1);
  *param_1 = &PTR_purecall_013f2c34;
  return param_1;
}

// FUN_0053ccc0 @ 0x0053ccc0 (SporeApp(V2).c:146284)
void * FUN_0053ccc0(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 local_40;
  
  if (param_1 == 0) {
    local_40 = (void *)0x0;
  }
  else {
    local_40 = (void *)FUN_0042dee0((int)this + 0xc,param_1 << 4,4,0);
  }
  FUN_005371a0(param_2,param_3,local_40);
  return local_40;
}

// FUN_0053cd20 @ 0x0053cd20 (SporeApp(V2).c:146301)
undefined4 * FUN_0053cd20(void *this, int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 local_3c;
  
  if (param_1 == 0) {
    local_3c = (undefined4 *)0x0;
  }
  else {
    local_3c = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 * 0x14,4,0);
  }
  FUN_00537240(param_2,param_3,local_3c);
  return local_3c;
}

// FUN_0053cd80 @ 0x0053cd80 (SporeApp(V2).c:146318) [frame]
void FUN_0053cd80(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x108);
  int iVar1;
#define local_108 GHIDRA_FVAR(undefined4 *, 0x108)
#define local_104 GHIDRA_FVAR(uint, 0x104)
#define local_100 GHIDRA_FVAR(uint, 0x100)
#define local_a0 GHIDRA_FVAR(undefined4 *, 0xa0)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x14) < param_2) {
    local_2c = (*(int *)((int)this + 4) - *(int *)this) / 0x14;
    if (local_2c == 0) {
      local_100 = 1;
    }
    else {
      local_100 = local_2c << 1;
    }
    local_34 = local_100;
    if (local_2c + param_2 < local_100) {
      local_104 = local_100;
    }
    else {
      local_104 = local_2c + param_2;
    }
    local_24 = local_104;
    if (local_104 == 0) {
      local_108 = (undefined4 *)0x0;
    }
    else {
      local_108 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_104 * 0x14,4,0);
    }
    local_30 = local_108;
    local_28 = FUN_0047b3d0(*(undefined4 **)this,param_1,local_108);
    FUN_0053d230(local_28,param_2,param_3);
    local_28 = FUN_0047b3d0(param_1,*(undefined4 **)((int)this + 4),local_28 + param_2 * 5);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = local_30;
    *(undefined4 **)((int)this + 4) = local_28;
    *(undefined4 **)((int)this + 8) = local_30 + local_24 * 5;
  }
  else if (param_2 != 0) {
    local_1c = *param_3;
    local_18 = param_3[1];
    local_14 = param_3[2];
    local_10 = param_3[3];
    local_c = param_3[4];
    local_20 = (*(int *)((int)this + 4) - (int)param_1) / 0x14;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_20) {
      FUN_0053d1a0(&local_38,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -0x14),
                   *(undefined4 **)((int)this + 4),*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = param_2 * 0x14 + *(int *)((int)this + 4);
      local_60 = local_8;
      local_5c = local_8 + param_2 * -5;
      while (local_5c != param_1) {
        local_60[-5] = local_5c[-5];
        local_60[-4] = local_5c[-4];
        local_60[-3] = local_5c[-3];
        local_60[-2] = local_5c[-2];
        local_60[-1] = local_5c[-1];
        local_60 = local_60 + -5;
        local_5c = local_5c + -5;
      }
      for (local_64 = param_1; local_64 != param_1 + param_2 * 5; local_64 = local_64 + 5) {
        *local_64 = local_1c;
        local_64[1] = local_18;
        local_64[2] = local_14;
        local_64[3] = local_10;
        local_64[4] = local_c;
      }
    }
    else {
      FUN_0053d230(*(undefined4 **)((int)this + 4),param_2 - local_20,&local_1c);
      *(uint *)((int)this + 4) = (param_2 - local_20) * 0x14 + *(int *)((int)this + 4);
      FUN_00537240(param_1,local_8,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = local_20 * 0x14 + *(int *)((int)this + 4);
      for (local_a0 = param_1; local_a0 != local_8; local_a0 = local_a0 + 5) {
        *local_a0 = local_1c;
        local_a0[1] = local_18;
        local_a0[2] = local_14;
        local_a0[3] = local_10;
        local_a0[4] = local_c;
      }
    }
  }
  return;
}
#undef local_108
#undef local_104
#undef local_100
#undef local_a0
#undef local_64
#undef local_60
#undef local_5c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0053d1a0 @ 0x0053d1a0 (SporeApp(V2).c:146427)
undefined4 * FUN_0053d1a0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 5) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_2;
      local_8[1] = param_2[1];
      local_8[2] = param_2[2];
      local_8[3] = param_2[3];
      local_8[4] = param_2[4];
    }
    local_8 = local_8 + 5;
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_0053d230 @ 0x0053d230 (SporeApp(V2).c:146450)
void FUN_0053d230(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  undefined4 *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_3;
      local_8[1] = param_3[1];
      local_8[2] = param_3[2];
      local_8[3] = param_3[3];
      local_8[4] = param_3[4];
    }
    local_8 = local_8 + 5;
  }
  return;
}

// FUN_0053d2b0 @ 0x0053d2b0 (SporeApp(V2).c:146471) [frame]
undefined4 * FUN_0053d2b0(void *this, double param_1_)
{
  GHIDRA_FRAME(0x278);
  float param_1 = (float)param_1_;
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  int *piVar4;
  byte bVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
#define local_274 GHIDRA_FVAR(byte, 0x274)
#define local_1ac GHIDRA_FVAR(undefined1, 0x1ac)
#define local_1ab GHIDRA_FVAR(undefined1, 0x1ab)
#define local_1aa GHIDRA_FVAR(undefined1, 0x1aa)
#define local_1a9 GHIDRA_FVAR(undefined1, 0x1a9)
#define local_1a8 GHIDRA_FVAR(undefined1, 0x1a8)
#define local_1a7 GHIDRA_FVAR(undefined1, 0x1a7)
#define local_1a6 GHIDRA_FVAR(undefined1, 0x1a6)
#define local_1a5 GHIDRA_FVAR(undefined1, 0x1a5)
#define local_1a4 GHIDRA_FVAR(undefined1, 0x1a4)
#define local_1a3 GHIDRA_FVAR(undefined1, 0x1a3)
#define local_1a2 GHIDRA_FVAR(undefined1, 0x1a2)
#define local_1a1 GHIDRA_FVAR(undefined1, 0x1a1)
#define local_1a0 GHIDRA_FVAR(undefined1, 0x1a0)
#define local_19f GHIDRA_FVAR(undefined1, 0x19f)
#define local_19e GHIDRA_FVAR(undefined1, 0x19e)
#define local_19d GHIDRA_FVAR(undefined1, 0x19d)
#define local_19c GHIDRA_FVAR(undefined1, 0x19c)
#define local_19b GHIDRA_FVAR(undefined1, 0x19b)
#define local_19a GHIDRA_FVAR(undefined1, 0x19a)
#define local_199 GHIDRA_FVAR(undefined1, 0x199)
#define local_198 GHIDRA_FVAR(undefined1, 0x198)
#define local_197 GHIDRA_FVAR(undefined1, 0x197)
#define local_196 GHIDRA_FVAR(undefined1, 0x196)
#define local_195 GHIDRA_FVAR(undefined1, 0x195)
#define local_194 GHIDRA_FVAR(undefined1, 0x194)
#define local_193 GHIDRA_FVAR(undefined1, 0x193)
#define local_192 GHIDRA_FVAR(undefined1, 0x192)
#define local_191 GHIDRA_FVAR(undefined1, 0x191)
#define local_190 GHIDRA_FVAR(undefined1, 0x190)
#define local_18f GHIDRA_FVAR(undefined1, 0x18f)
#define local_18e GHIDRA_FVAR(undefined1, 0x18e)
#define local_18d GHIDRA_FVAR(undefined1, 0x18d)
#define local_18c GHIDRA_FVAR(undefined1, 0x18c)
#define local_18b GHIDRA_FVAR(undefined1, 0x18b)
#define local_18a GHIDRA_FVAR(undefined1, 0x18a)
#define local_189 GHIDRA_FVAR(undefined1, 0x189)
#define local_188 GHIDRA_FVAR(undefined1, 0x188)
#define local_187 GHIDRA_FVAR(undefined1, 0x187)
#define local_186 GHIDRA_FVAR(undefined1, 0x186)
#define local_185 GHIDRA_FVAR(undefined1, 0x185)
#define local_184 GHIDRA_FVAR(undefined1, 0x184)
#define local_183 GHIDRA_FVAR(undefined1, 0x183)
#define local_182 GHIDRA_FVAR(undefined1, 0x182)
#define local_181 GHIDRA_FVAR(undefined1, 0x181)
#define local_180 GHIDRA_FVAR(undefined1, 0x180)
#define local_17f GHIDRA_FVAR(undefined1, 0x17f)
#define local_17e GHIDRA_FVAR(undefined1, 0x17e)
#define local_17d GHIDRA_FVAR(undefined1, 0x17d)
#define local_17c GHIDRA_FVAR(undefined1, 0x17c)
#define local_17b GHIDRA_FVAR(undefined1, 0x17b)
#define local_17a GHIDRA_FVAR(undefined1, 0x17a)
#define local_179 GHIDRA_FVAR(undefined1, 0x179)
#define local_178 GHIDRA_FVAR(undefined1, 0x178)
#define local_177 GHIDRA_FVAR(undefined1, 0x177)
#define local_176 GHIDRA_FVAR(undefined1, 0x176)
#define local_175 GHIDRA_FVAR(undefined1, 0x175)
#define local_174 GHIDRA_FVAR(undefined1, 0x174)
#define local_173 GHIDRA_FVAR(undefined1, 0x173)
#define local_172 GHIDRA_FVAR(undefined1, 0x172)
#define local_171 GHIDRA_FVAR(undefined1, 0x171)
#define local_170 GHIDRA_FVAR(undefined1, 0x170)
#define local_16f GHIDRA_FVAR(undefined1, 0x16f)
#define local_16e GHIDRA_FVAR(undefined1, 0x16e)
#define local_16d GHIDRA_FVAR(undefined1, 0x16d)
#define local_16c GHIDRA_FVAR(undefined1, 0x16c)
#define local_16b GHIDRA_FVAR(undefined1, 0x16b)
#define local_16a GHIDRA_FVAR(undefined1, 0x16a)
#define local_169 GHIDRA_FVAR(undefined1, 0x169)
#define local_168 GHIDRA_FVAR(undefined1, 0x168)
#define local_167 GHIDRA_FVAR(undefined1, 0x167)
#define local_166 GHIDRA_FVAR(undefined1, 0x166)
#define local_165 GHIDRA_FVAR(undefined1, 0x165)
#define local_164 GHIDRA_FVAR(undefined1, 0x164)
#define local_163 GHIDRA_FVAR(undefined1, 0x163)
#define local_162 GHIDRA_FVAR(undefined1, 0x162)
#define local_161 GHIDRA_FVAR(undefined1, 0x161)
#define local_160 GHIDRA_FVAR(undefined1, 0x160)
#define local_15f GHIDRA_FVAR(undefined1, 0x15f)
#define local_15e GHIDRA_FVAR(undefined1, 0x15e)
#define local_15d GHIDRA_FVAR(undefined1, 0x15d)
#define local_15c GHIDRA_FVAR(undefined1, 0x15c)
#define local_15b GHIDRA_FVAR(undefined1, 0x15b)
#define local_15a GHIDRA_FVAR(undefined1, 0x15a)
#define local_159 GHIDRA_FVAR(undefined1, 0x159)
#define local_158 GHIDRA_FVAR(undefined1, 0x158)
#define local_157 GHIDRA_FVAR(undefined1, 0x157)
#define local_156 GHIDRA_FVAR(undefined1, 0x156)
#define local_155 GHIDRA_FVAR(undefined1, 0x155)
#define local_154 GHIDRA_FVAR(undefined1, 0x154)
#define local_153 GHIDRA_FVAR(undefined1, 0x153)
#define local_152 GHIDRA_FVAR(undefined1, 0x152)
#define local_151 GHIDRA_FVAR(undefined1, 0x151)
#define local_150 GHIDRA_FVAR(undefined1, 0x150)
#define local_14f GHIDRA_FVAR(undefined1, 0x14f)
#define local_14e GHIDRA_FVAR(undefined1, 0x14e)
#define local_14d GHIDRA_FVAR(undefined1, 0x14d)
#define local_14c GHIDRA_FVAR(undefined1, 0x14c)
#define local_14b GHIDRA_FVAR(undefined1, 0x14b)
#define local_14a GHIDRA_FVAR(undefined1, 0x14a)
#define local_149 GHIDRA_FVAR(undefined1, 0x149)
#define local_148 GHIDRA_FVAR(undefined1, 0x148)
#define local_147 GHIDRA_FVAR(undefined1, 0x147)
#define local_146 GHIDRA_FVAR(undefined1, 0x146)
#define local_145 GHIDRA_FVAR(undefined1, 0x145)
#define local_144 GHIDRA_FVAR(undefined1, 0x144)
#define local_143 GHIDRA_FVAR(undefined1, 0x143)
#define local_142 GHIDRA_FVAR(undefined1, 0x142)
#define local_141 GHIDRA_FVAR(undefined1, 0x141)
#define local_140 GHIDRA_FVAR(undefined1, 0x140)
#define local_13f GHIDRA_FVAR(undefined1, 0x13f)
#define local_13e GHIDRA_FVAR(undefined1, 0x13e)
#define local_13d GHIDRA_FVAR(undefined1, 0x13d)
#define local_13c GHIDRA_FVAR(undefined1, 0x13c)
#define local_13b GHIDRA_FVAR(undefined1, 0x13b)
#define local_13a GHIDRA_FVAR(undefined1, 0x13a)
#define local_139 GHIDRA_FVAR(undefined1, 0x139)
#define local_138 GHIDRA_FVAR(undefined1, 0x138)
#define local_137 GHIDRA_FVAR(undefined1, 0x137)
#define local_136 GHIDRA_FVAR(undefined1, 0x136)
#define local_135 GHIDRA_FVAR(undefined1, 0x135)
#define local_130 GHIDRA_FVAR(uint, 0x130)
#define local_12c GHIDRA_FVAR(ushort, 0x12c)
#define local_128 GHIDRA_FVAR(ushort, 0x128)
#define local_124 GHIDRA_FVAR(uint, 0x124)
#define local_120 GHIDRA_FVAR(int, 0x120)
#define local_119 GHIDRA_FVAR(byte, 0x119)
#define local_118 GHIDRA_FVAR(int, 0x118)
#define local_111 GHIDRA_FVAR(byte, 0x111)
#define local_110 GHIDRA_FVAR(int, 0x110)
#define local_10c GHIDRA_FVAR(int, 0x10c)
#define local_106 GHIDRA_FVAR(byte, 0x106)
#define local_105 GHIDRA_FVAR(byte, 0x105)
#define local_104 GHIDRA_FVAR(int, 0x104)
#define local_100 GHIDRA_FVAR(int, 0x100)
#define local_fc GHIDRA_FVAR(undefined4 *, 0xfc)
#define local_f7 GHIDRA_FVAR(byte, 0xf7)
#define local_f6 GHIDRA_FVAR(byte, 0xf6)
#define local_f5 GHIDRA_FVAR(byte, 0xf5)
#define local_f4 GHIDRA_FVAR(undefined1, 0xf4)
#define local_f3 GHIDRA_FVAR(undefined1, 0xf3)
#define local_f2 GHIDRA_FVAR(undefined1, 0xf2)
#define local_f1 GHIDRA_FVAR(undefined1, 0xf1)
#define local_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define local_ec GHIDRA_FVAR(undefined1, 0xec)
#define local_eb GHIDRA_FVAR(undefined1, 0xeb)
#define local_ea GHIDRA_FVAR(undefined1, 0xea)
#define local_e9 GHIDRA_FVAR(undefined1, 0xe9)
#define local_e8 GHIDRA_FVAR(undefined1, 0xe8)
#define local_e7 GHIDRA_FVAR(undefined1, 0xe7)
#define local_e6 GHIDRA_FVAR(undefined1, 0xe6)
#define local_e5 GHIDRA_FVAR(undefined1, 0xe5)
#define local_e4 GHIDRA_FVAR(undefined1, 0xe4)
#define local_e3 GHIDRA_FVAR(undefined1, 0xe3)
#define local_e2 GHIDRA_FVAR(undefined1, 0xe2)
#define local_e1 GHIDRA_FVAR(undefined1, 0xe1)
#define local_e0 GHIDRA_FARR(undefined1, [4], 0xe0)
#define local_dc GHIDRA_FARR(undefined1, [4], 0xdc)
#define local_d8 GHIDRA_FARR(undefined1, [4], 0xd8)
#define local_d4 GHIDRA_FARR(undefined1, [4], 0xd4)
#define local_d0 GHIDRA_FVAR(undefined1, 0xd0)
#define local_cf GHIDRA_FVAR(undefined1, 0xcf)
#define local_ce GHIDRA_FVAR(undefined1, 0xce)
#define local_cd GHIDRA_FVAR(undefined1, 0xcd)
#define local_cc GHIDRA_FVAR(undefined1, 0xcc)
#define local_cb GHIDRA_FVAR(undefined1, 0xcb)
#define local_ca GHIDRA_FVAR(undefined1, 0xca)
#define local_c9 GHIDRA_FVAR(undefined1, 0xc9)
#define local_c8 GHIDRA_FVAR(uint, 0xc8)
#define local_c4 GHIDRA_FARR(undefined4, [8], 0xc4)
#define local_a4 GHIDRA_FARR(undefined1, [32], 0xa4)
#define local_84 GHIDRA_FARR(undefined1, [32], 0x84)
#define local_64 GHIDRA_FARR(undefined1, [32], 0x64)
#define local_44 GHIDRA_FARR(undefined1, [32], 0x44)
#define local_24 GHIDRA_FARR(undefined1, [32], 0x24)
  
  *(undefined ***)this = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_013f3464;
  *(float *)((int)this + 0x14) = param_1;
  *(float *)((int)this + 0x18) = 1.0 / param_1;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  ByteFixedBuf_Identity((int)this + 0x2c);
  FUN_00540470((undefined4 *)((int)this + 0x3c));
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  ByteFixedBuf_Identity((int)this + 0x5c);
  FUN_00540470((undefined4 *)((int)this + 0x68));
  FUN_00540470((undefined4 *)((int)this + 0x7c));
  piVar4 = (int *)((int)this + 0x90);
  *piVar4 = 0;
  if (*piVar4 != 0) {
    *(int *)(*piVar4 + 4) = *(int *)(*piVar4 + 4) + 1;
  }
  piVar4 = (int *)((int)this + 0x94);
  *piVar4 = 0;
  if (*piVar4 != 0) {
    *(int *)(*piVar4 + 4) = *(int *)(*piVar4 + 4) + 1;
  }
  local_f4 = 3;
  local_f3 = 2;
  local_f2 = 1;
  local_f1 = 4;
  local_cc = 3;
  local_cb = 2;
  local_ca = 1;
  local_c9 = 0;
  local_d0 = 1;
  local_cf = 2;
  local_ce = 3;
  local_cd = 0;
  local_138 = 0xff;
  local_137 = 0;
  local_136 = 0;
  local_135 = 0;
  local_13c = 0;
  local_13b = 0;
  local_13a = 1;
  local_139 = 0;
  local_140 = 0;
  local_13f = 1;
  local_13e = 1;
  local_13d = 0;
  local_144 = 0;
  local_143 = 1;
  local_142 = 0;
  local_141 = 0;
  local_148 = 0;
  local_147 = 0;
  local_146 = 0;
  local_145 = 0;
  FUN_0053e1d0(local_c4,0,(undefined4 *)&local_148,(undefined4 *)&local_144,(undefined4 *)&local_140
               ,(undefined4 *)&local_13c,(undefined4 *)&local_138);
  local_14c = 1;
  local_14b = 0;
  local_14a = 0;
  local_149 = 0;
  local_150 = 1;
  local_14f = 0;
  local_14e = 1;
  local_14d = 0;
  local_154 = 1;
  local_153 = 1;
  local_152 = 1;
  local_151 = 0;
  local_158 = 1;
  local_157 = 1;
  local_156 = 0;
  local_155 = 0;
  local_15c = 1;
  local_15b = 0;
  local_15a = 0;
  local_159 = 0;
  FUN_0053e1d0(local_a4,1,(undefined4 *)&local_15c,(undefined4 *)&local_158,(undefined4 *)&local_154
               ,(undefined4 *)&local_150,(undefined4 *)&local_14c);
  local_160 = 0;
  local_15f = 0xff;
  local_15e = 0;
  local_15d = 0;
  local_164 = 1;
  local_163 = 0;
  local_162 = 0;
  local_161 = 0;
  local_168 = 1;
  local_167 = 0;
  local_166 = 1;
  local_165 = 0;
  local_16c = 0;
  local_16b = 0;
  local_16a = 1;
  local_169 = 0;
  local_170 = 0;
  local_16f = 0;
  local_16e = 0;
  local_16d = 0;
  FUN_0053e1d0(local_84,2,(undefined4 *)&local_170,(undefined4 *)&local_16c,(undefined4 *)&local_168
               ,(undefined4 *)&local_164,(undefined4 *)&local_160);
  local_174 = 0;
  local_173 = 1;
  local_172 = 0;
  local_171 = 0;
  local_178 = 1;
  local_177 = 1;
  local_176 = 0;
  local_175 = 0;
  local_17c = 1;
  local_17b = 1;
  local_17a = 1;
  local_179 = 0;
  local_180 = 0;
  local_17f = 1;
  local_17e = 1;
  local_17d = 0;
  local_184 = 0;
  local_183 = 1;
  local_182 = 0;
  local_181 = 0;
  FUN_0053e1d0(local_64,3,(undefined4 *)&local_184,(undefined4 *)&local_180,(undefined4 *)&local_17c
               ,(undefined4 *)&local_178,(undefined4 *)&local_174);
  local_188 = 0;
  local_187 = 0;
  local_186 = 0xff;
  local_185 = 0;
  local_18c = 0;
  local_18b = 1;
  local_18a = 0;
  local_189 = 0;
  local_190 = 1;
  local_18f = 1;
  local_18e = 0;
  local_18d = 0;
  local_194 = 1;
  local_193 = 0;
  local_192 = 0;
  local_191 = 0;
  local_198 = 0;
  local_197 = 0;
  local_196 = 0;
  local_195 = 0;
  FUN_0053e1d0(local_44,4,(undefined4 *)&local_198,(undefined4 *)&local_194,(undefined4 *)&local_190
               ,(undefined4 *)&local_18c,(undefined4 *)&local_188);
  local_19c = 0;
  local_19b = 0;
  local_19a = 1;
  local_199 = 0;
  local_1a0 = 0;
  local_19f = 1;
  local_19e = 1;
  local_19d = 0;
  local_1a4 = 1;
  local_1a3 = 1;
  local_1a2 = 1;
  local_1a1 = 0;
  local_1a8 = 1;
  local_1a7 = 0;
  local_1a6 = 1;
  local_1a5 = 0;
  local_1ac = 0;
  local_1ab = 0;
  local_1aa = 1;
  local_1a9 = 0;
  FUN_0053e1d0(local_24,5,(undefined4 *)&local_1ac,(undefined4 *)&local_1a8,(undefined4 *)&local_1a4
               ,(undefined4 *)&local_1a0,(undefined4 *)&local_19c);
  puVar7 = local_c4;
  puVar8 = &DAT_015e2a38;
  for (iVar6 = 0x30; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  GHIDRA_PART(uchar, local_f0, 0) = 0;
  GHIDRA_PART(uchar, local_f0, 1) = 0;
  GHIDRA_PART(uchar, local_f0, 2) = 0;
  GHIDRA_PART(uchar, local_f0, 3) = 0;
  local_ec = 1;
  local_eb = 0;
  local_ea = 0;
  local_e9 = 0;
  local_e8 = 0;
  local_e7 = 1;
  local_e6 = 0;
  local_e5 = 0;
  local_e4 = 1;
  local_e3 = 1;
  local_e2 = 0;
  local_e1 = 0;
  FUN_0053e190(local_e0,1,0,0,0);
  FUN_0053e190(local_dc,1,0,1,0);
  FUN_0053e190(local_d8,1,1,0,0);
  FUN_0053e190(local_d4,1,1,1,0);
  puVar7 = &local_f0;
  puVar8 = &DAT_015e2d08;
  for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  for (local_c8 = 0; local_c8 < 0x40; local_c8 = local_c8 + 1) {
    (&DAT_015e28e8)[local_c8] = 0xff;
  }
  for (local_c8 = 0; local_c8 < 0xc; local_c8 = local_c8 + 1) {
    local_f7 = (&DAT_0150cb8c)[local_c8 * 2];
    local_f6 = (&DAT_0150cb8d)[local_c8 * 2];
    if (local_f7 < local_f6) {
      local_274 = (byte)(local_c8 << 1);
    }
    else {
      local_274 = (byte)(local_c8 << 1) | 1;
    }
    local_f5 = local_274;
    (&DAT_015e28e8)[(uint)local_f7 * 8 + (uint)local_f6] = local_274;
    (&DAT_015e28e8)[(uint)local_f6 * 8 + (uint)local_f7] = local_274 ^ 1;
  }
  for (local_c8 = 0; local_c8 < 0xc; local_c8 = local_c8 + 1) {
    (&DAT_015e2858)[local_c8 * 2] = (char)(1 << ((&DAT_0150cb8c)[local_c8 * 2] & 0x1f));
    (&DAT_015e2859)[local_c8 * 2] = (char)(1 << ((&DAT_0150cb8d)[local_c8 * 2] & 0x1f));
  }
  for (local_c8 = 0; local_c8 < 0x18; local_c8 = local_c8 + 1) {
    (&DAT_015e28d0)[local_c8] = (&DAT_0150cb8c)[(local_c8 & 0xfffffffe) + (local_c8 & 1)];
  }
  for (local_c8 = 0; local_c8 < 6; local_c8 = local_c8 + 1) {
    local_fc = &DAT_015e2a38 + local_c8 * 8;
    local_100 = (-(uint)((local_c8 & 1) != 0) & 2) - 1;
    for (local_104 = 0; local_104 < 4; local_104 = local_104 + 1) {
      local_110 = FUN_0053e120(local_104,4,(int *)0x0);
      local_10c = FUN_0053e120(local_104 + local_100,4,(int *)0x0);
      local_120 = FUN_0053e120(local_104 + local_100 * 2,4,(int *)0x0);
      local_118 = FUN_0053e120(local_100 * 3 + local_104,4,(int *)0x0);
      pbVar1 = (byte *)(local_fc + local_110 + 4);
      pbVar2 = (byte *)(local_fc + local_10c + 4);
      local_111 = (&DAT_015e28e8)
                  [(uint)(byte)(*pbVar1 | pbVar1[1] << 1 | pbVar1[2] << 2) * 8 +
                   (((uint)*pbVar2 | (uint)pbVar2[1] << 1 | (uint)pbVar2[2] << 2) & 0xff)];
      pbVar1 = (byte *)(local_fc + local_120 + 4);
      pbVar2 = (byte *)(local_fc + local_10c + 4);
      local_119 = (&DAT_015e28e8)
                  [(uint)(byte)(*pbVar1 | pbVar1[1] << 1 | pbVar1[2] << 2) * 8 +
                   (((uint)*pbVar2 | (uint)pbVar2[1] << 1 | (uint)pbVar2[2] << 2) & 0xff)];
      pbVar1 = (byte *)(local_fc + local_118 + 4);
      pbVar2 = (byte *)(local_fc + local_120 + 4);
      local_105 = (&DAT_015e28e8)
                  [(uint)(byte)(*pbVar1 | pbVar1[1] << 1 | pbVar1[2] << 2) * 8 +
                   (((uint)*pbVar2 | (uint)pbVar2[1] << 1 | (uint)pbVar2[2] << 2) & 0xff)];
      pbVar1 = (byte *)(local_fc + local_110 + 4);
      pbVar2 = (byte *)(local_fc + local_118 + 4);
      local_106 = (&DAT_015e28e8)
                  [(uint)(byte)(*pbVar1 | pbVar1[1] << 1 | pbVar1[2] << 2) * 8 +
                   (((uint)*pbVar2 | (uint)pbVar2[1] << 1 | (uint)pbVar2[2] << 2) & 0xff)];
      (&DAT_015e292a)[(uint)local_111 * 4] = local_119;
      *(short *)(&DAT_015e2928 + (uint)local_111 * 4) =
           (short)(1 << ((byte)((int)(uint)local_119 >> 1) & 0x1f));
      (&DAT_015e25fa)[(uint)local_111 * 4] = local_105;
      *(short *)(&DAT_015e25f8 + (uint)local_111 * 4) =
           (short)(1 << ((byte)((int)(uint)local_105 >> 1) & 0x1f));
      (&DAT_015e2872)[(uint)local_111 * 4] = local_106;
      *(short *)(&DAT_015e2870 + (uint)local_111 * 4) =
           (short)(1 << ((byte)((int)(uint)local_106 >> 1) & 0x1f));
    }
  }
  for (local_124 = 0; local_124 < 0x100; local_124 = local_124 + 1) {
    local_128 = 0;
    local_12c = 1;
    for (local_130 = 0; local_130 < 0xc; local_130 = local_130 + 1) {
      bVar5 = (&DAT_015e2858)[local_130 * 2] & (byte)local_124;
      bVar3 = (&DAT_015e2859)[local_130 * 2] & (byte)local_124;
      if (((bVar5 != 0) && (bVar3 == 0)) || ((bVar5 == 0 && (bVar3 != 0)))) {
        local_128 = local_128 | local_12c;
      }
      local_12c = local_12c << 1;
    }
    *(ushort *)(&DAT_015e2658 + local_124 * 2) = local_128;
  }
  return this;
}
#undef local_274
#undef local_1ac
#undef local_1ab
#undef local_1aa
#undef local_1a9
#undef local_1a8
#undef local_1a7
#undef local_1a6
#undef local_1a5
#undef local_1a4
#undef local_1a3
#undef local_1a2
#undef local_1a1
#undef local_1a0
#undef local_19f
#undef local_19e
#undef local_19d
#undef local_19c
#undef local_19b
#undef local_19a
#undef local_199
#undef local_198
#undef local_197
#undef local_196
#undef local_195
#undef local_194
#undef local_193
#undef local_192
#undef local_191
#undef local_190
#undef local_18f
#undef local_18e
#undef local_18d
#undef local_18c
#undef local_18b
#undef local_18a
#undef local_189
#undef local_188
#undef local_187
#undef local_186
#undef local_185
#undef local_184
#undef local_183
#undef local_182
#undef local_181
#undef local_180
#undef local_17f
#undef local_17e
#undef local_17d
#undef local_17c
#undef local_17b
#undef local_17a
#undef local_179
#undef local_178
#undef local_177
#undef local_176
#undef local_175
#undef local_174
#undef local_173
#undef local_172
#undef local_171
#undef local_170
#undef local_16f
#undef local_16e
#undef local_16d
#undef local_16c
#undef local_16b
#undef local_16a
#undef local_169
#undef local_168
#undef local_167
#undef local_166
#undef local_165
#undef local_164
#undef local_163
#undef local_162
#undef local_161
#undef local_160
#undef local_15f
#undef local_15e
#undef local_15d
#undef local_15c
#undef local_15b
#undef local_15a
#undef local_159
#undef local_158
#undef local_157
#undef local_156
#undef local_155
#undef local_154
#undef local_153
#undef local_152
#undef local_151
#undef local_150
#undef local_14f
#undef local_14e
#undef local_14d
#undef local_14c
#undef local_14b
#undef local_14a
#undef local_149
#undef local_148
#undef local_147
#undef local_146
#undef local_145
#undef local_144
#undef local_143
#undef local_142
#undef local_141
#undef local_140
#undef local_13f
#undef local_13e
#undef local_13d
#undef local_13c
#undef local_13b
#undef local_13a
#undef local_139
#undef local_138
#undef local_137
#undef local_136
#undef local_135
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_119
#undef local_118
#undef local_111
#undef local_110
#undef local_10c
#undef local_106
#undef local_105
#undef local_104
#undef local_100
#undef local_fc
#undef local_f7
#undef local_f6
#undef local_f5
#undef local_f4
#undef local_f3
#undef local_f2
#undef local_f1
#undef local_f0
#undef local_ec
#undef local_eb
#undef local_ea
#undef local_e9
#undef local_e8
#undef local_e7
#undef local_e6
#undef local_e5
#undef local_e4
#undef local_e3
#undef local_e2
#undef local_e1
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cf
#undef local_ce
#undef local_cd
#undef local_cc
#undef local_cb
#undef local_ca
#undef local_c9
#undef local_c8
#undef local_c4
#undef local_a4
#undef local_84
#undef local_64
#undef local_44
#undef local_24

// FUN_0053e120 @ 0x0053e120 (SporeApp(V2).c:146942)
int FUN_0053e120(int param_1, int param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 < 0) {
    if (param_3 != (int *)0x0) {
      *param_3 = -(-param_1 / param_2 + 1);
    }
    iVar1 = 0;
    if (-param_1 % param_2 != 0) {
      iVar1 = param_2 - -param_1 % param_2;
    }
  }
  else {
    if (param_3 != (int *)0x0) {
      *param_3 = param_1 / param_2;
    }
    iVar1 = param_1 % param_2;
  }
  return iVar1;
}

// FUN_0053e190 @ 0x0053e190 (SporeApp(V2).c:146967)
undefined1 * FUN_0053e190(void *this, uint param_1_, uint param_2_, uint param_3_, uint param_4_)
{
  undefined1 param_1 = (undefined1)param_1_;
  undefined1 param_2 = (undefined1)param_2_;
  undefined1 param_3 = (undefined1)param_3_;
  undefined1 param_4 = (undefined1)param_4_;
  *(undefined1 *)this = param_3;
  *(undefined1 *)((int)this + 1) = param_2;
  *(undefined1 *)((int)this + 2) = param_1;
  *(undefined1 *)((int)this + 3) = param_4;
  return this;
}

// FUN_0053e3a0 @ 0x0053e3a0 (SporeApp(V2).c:147023)
byte FUN_0053e3a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  byte local_5;
  
  local_5 = *(byte *)((int)this + 0xc) & param_1;
  switch(*(undefined1 *)this) {
  case 0: ;
    local_5 = local_5 << 1;
    break;
  case 1: ;
    local_5 = local_5 >> 1;
    break;
  case 2: ;
    local_5 = local_5 << 2;
    break;
  case 3: ;
    local_5 = local_5 >> 2;
    break;
  case 4: ;
    local_5 = local_5 << 4;
    break;
  case 5: ;
    local_5 = local_5 >> 4;
  }
  return local_5;
}

// FUN_0053e440 @ 0x0053e440 (SporeApp(V2).c:147053)
undefined4 * FUN_0053e440(void *this, uint param_1)
{
  FUN_0053e470(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0053e470 @ 0x0053e470 (SporeApp(V2).c:147065)
void FUN_0053e470(undefined4 *param_1)
{
  uint local_58;
  uint local_44;
  uint local_30;
  
  *param_1 = &PTR_FUN_013f3464;
  if (param_1[0x25] != 0) {
    FUN_00453540((undefined4 *)param_1[0x25]);
  }
  if (param_1[0x24] != 0) {
    FUN_00453540((undefined4 *)param_1[0x24]);
  }
  FUN_00540520(param_1 + 0x1f);
  FUN_00540520(param_1 + 0x1a);
  for (local_30 = param_1[0x14]; local_30 < (uint)param_1[0x15]; local_30 = local_30 + 0x18) {
  }
  FUN_004fd940(param_1 + 0x14);
  for (local_44 = param_1[0xf]; local_44 < (uint)param_1[0x10]; local_44 = local_44 + 8) {
  }
  RawVec8_dealloc(param_1 + 0xf);
  for (local_58 = param_1[8]; local_58 < (uint)param_1[9]; local_58 = local_58 + 8) {
  }
  RawVec8_dealloc(param_1 + 8);
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_0053e580 @ 0x0053e580 (SporeApp(V2).c:147096)
void FUN_0053e580(int param_1)
{
  FUN_005407a0((void *)(param_1 + 0x20),0x4000);
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  FUN_005407a0((undefined4 *)(param_1 + 0x3c),0x4000);
  memset(*(void **)(param_1 + 0x3c),0xff,0x20000);
  FUN_00540950((undefined4 *)(param_1 + 0x68),0x8000);
  memset(*(void **)(param_1 + 0x68),0xff,0x60000);
  FUN_00540950((undefined4 *)(param_1 + 0x7c),0x8000);
  memset(*(void **)(param_1 + 0x7c),0xff,0x60000);
  FUN_005404a0((void *)(param_1 + 0x50),0x8000);
  *(undefined4 *)(param_1 + 100) = 0;
  return;
}

// FUN_0053e690 @ 0x0053e690 (SporeApp(V2).c:147115) [code_label, frame, vcall_this]
uint FUN_0053e690(void *param_1)
{
  GHIDRA_FRAME(0xa0);
  extern uint LAB_0053e95c();
  float *pfVar1;
  uint *puVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
#define local_a0 GHIDRA_FARR(float, [3], 0xa0)
#define local_94 GHIDRA_FARR(char, [4], 0x94)
#define local_90 GHIDRA_FARR(char, [4], 0x90)
#define local_8c GHIDRA_FARR(float, [3], 0x8c)
#define local_80 GHIDRA_FARR(char, [4], 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FARR(float, [3], 0x70)
#define local_64 GHIDRA_FARR(undefined4, [3], 0x64)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FARR(char, [4], 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(float, [2], 0x10)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  pfVar6 = (float *)((int)param_1 + 0x14);
  pfVar1 = (float *)ForceGrid_GetVec38(*(void **)((int)param_1 + 0x90),local_64);
  pfVar1 = FUN_00453880(local_70,pfVar1,pfVar6);
  local_28 = *pfVar1;
  local_24 = pfVar1[1];
  local_20 = pfVar1[2];
  if ((((local_28 <= 0.0) || (pfVar1 = (float *)0x0, 255.0 <= local_28)) || (local_24 <= 0.0)) ||
     (((255.0 <= local_24 || (pfVar1 = (float *)0x0, local_20 <= 0.0)) || (255.0 <= local_20)))) {
    uVar3 = (uint)pfVar1 & 0xffffff00;
  }
  else {
    local_10[0] = -1.0;
    uVar3 = *(uint *)((int)param_1 + 0x90);
    local_30 = *(int *)(uVar3 + 0x14) + 3U >> 2;
    local_48 = 0;
    while (local_48 < local_30) {
      local_4c = local_48 * 0x80 + *(int *)(*(int *)((int)param_1 + 0x90) + 0x1c);
      for (local_50 = 0; local_50 < 4; local_50 = local_50 + 1) {
        local_7c = *(float *)(local_4c + local_50 * 4);
        local_78 = *(undefined4 *)(local_4c + 0x10 + local_50 * 4);
        local_74 = *(undefined4 *)(local_4c + 0x20 + local_50 * 4);
        FUN_0053eba0(param_1,local_54,&local_7c);
        for (local_58 = 0; local_58 < 8; local_58 = local_58 + 1) {
          puVar2 = (uint *)FUN_0053eaa0(local_80,local_54,(char *)(&DAT_015e2d08 + local_58));
          local_8 = *puVar2;
          pfVar1 = FUN_0053eb10(param_1,local_8c,local_8);
          local_1c = *pfVar1;
          local_18 = pfVar1[1];
          local_14 = pfVar1[2];
          uVar3 = (**(code **)(*(int *)((int)param_1 + 0x90) + 8))((void *)((int)param_1 + 0x90), &local_1c,local_10);
          if (0.0 <= local_10[0]) goto LAB_0053e95c;
        }
      }
      uVar3 = local_48 + 1;
      local_48 = uVar3;
    }
LAB_0053e95c: ;
    if (0.0 <= local_10[0]) {
      local_40 = 0;
      do {
        local_90[0] = '\x01';
        local_90[1] = 0;
        local_90[2] = 0;
        local_90[3] = 0;
        puVar2 = (uint *)FUN_0053eaa0(local_94,(char *)&local_8,local_90);
        local_2c = *puVar2;
        pfVar1 = FUN_0053eb10(param_1,local_a0,local_2c);
        local_3c = *pfVar1;
        local_38 = pfVar1[1];
        local_34 = pfVar1[2];
        fVar4 = (float)(**(code **)(*(int *)((int)param_1 + 0x90) + 8))((void *)((int)param_1 + 0x90), &local_3c,&local_44);
        if (0.0 <= local_44) {
          local_8 = local_2c;
          local_1c = local_3c;
          local_18 = local_38;
          local_14 = local_34;
          local_10[0] = local_44;
          fVar4 = local_38;
        }
        local_40 = local_40 + 1;
        if (0x80 < local_40) {
          return (uint)fVar4 & 0xffffff00;
        }
      } while (0.0 <= local_44);
      iVar5 = FUN_0053ece0(param_1,local_8,0);
      *(undefined1 *)(iVar5 + 4) = 0;
      *(undefined1 *)(iVar5 + 3) = 0;
      *(undefined1 *)(iVar5 + 5) = 0;
      uVar3 = CONCAT31((int3)((uint)iVar5 >> 8),1);
    }
    else {
      uVar3 = uVar3 & 0xffffff00;
    }
  }
  return uVar3;
}
#undef local_a0
#undef local_94
#undef local_90
#undef local_8c
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_64
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_8

// FUN_0053eaa0 @ 0x0053eaa0 (SporeApp(V2).c:147234)
char * FUN_0053eaa0(char *param_1, char *param_2, char *param_3)
{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  
  cVar1 = param_3[1];
  cVar2 = param_2[1];
  cVar3 = param_3[2];
  cVar4 = param_2[2];
  *param_1 = *param_2 + *param_3;
  param_1[1] = cVar2 + cVar1;
  param_1[2] = cVar4 + cVar3;
  param_1[3] = '\0';
  return param_1;
}

// FUN_0053eb10 @ 0x0053eb10 (SporeApp(V2).c:147255) [frame]
float * FUN_0053eb10(void *this, float *param_1, uint param_2)
{
  GHIDRA_FRAME(0x28);
  float *pfVar1;
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_10 = (float)(param_2 >> 0x10 & 0xff);
  local_c = (float)(param_2 >> 8 & 0xff);
  local_8 = (float)(param_2 & 0xff);
  pfVar1 = FUN_0041de40(local_1c,(float *)((int)this + 0x14),&local_10);
  pfVar1 = FUN_0041dc10(local_28,(float *)((int)this + 8),pfVar1);
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  return param_1;
}
#undef local_28
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_0053eba0 @ 0x0053eba0 (SporeApp(V2).c:147281) [frame]
undefined1 * FUN_0053eba0(void *this, undefined1 *param_1, float *param_2)
{
  GHIDRA_FRAME(0x38);
  float *pfVar1;
  float *pfVar2;
#define local_34 GHIDRA_FARR(float, [3], 0x34)
#define local_28 GHIDRA_FARR(float, [3], 0x28)
#define local_1c GHIDRA_FVAR(undefined1, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1, 0x18)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
  
  pfVar1 = (float *)((int)this + 0x18);
  pfVar2 = FUN_0041db10(local_28,param_2,(float *)((int)this + 8));
  pfVar1 = FUN_0041dca0(local_34,pfVar2,pfVar1);
  local_1c = (undefined1)(int)*pfVar1;
  local_18 = (undefined1)(int)pfVar1[1];
  local_14 = (undefined1)(int)pfVar1[2];
  *param_1 = local_14;
  param_1[1] = local_18;
  param_1[2] = local_1c;
  param_1[3] = 0;
  return param_1;
}
#undef local_34
#undef local_28
#undef local_1c
#undef local_18
#undef local_14

// FUN_0053eca0 @ 0x0053eca0 (SporeApp(V2).c:147307) [frame]
void FUN_0053eca0(int param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  ForceGrid_GetBounds(*(void **)(param_1 + 0x90),&local_10,local_1c);
  *(float *)(param_1 + 8) = local_10;
  *(undefined4 *)(param_1 + 0xc) = local_c;
  *(undefined4 *)(param_1 + 0x10) = local_8;
  return;
}
#undef local_1c
#undef local_10
#undef local_c
#undef local_8

// FUN_0053ece0 @ 0x0053ece0 (SporeApp(V2).c:147324)
int FUN_0053ece0(void *this, undefined4 param_1, uint param_2)
{
  undefined4 uVar1;
  int iVar2;
  
  *(uint *)((int)this + 0x1c) =
       *(uint *)((int)this + 0x38) & 0xffffc000 | *(uint *)((int)this + 0x1c);
  *(uint *)((int)this + 0x38) = *(uint *)((int)this + 0x38) & 0x3fff;
  *(undefined4 *)(*(int *)((int)this + 0x20) + *(int *)((int)this + 0x38) * 8) = param_1;
  uVar1 = *(undefined4 *)((int)this + 0x38);
  *(undefined4 *)(*(int *)((int)this + 0x3c) + (param_2 & 0x3fff) * 8) = param_1;
  *(undefined4 *)(*(int *)((int)this + 0x3c) + 4 + (param_2 & 0x3fff) * 8) = uVar1;
  iVar2 = *(int *)((int)this + 0x38);
  *(int *)((int)this + 0x38) = *(int *)((int)this + 0x38) + 1;
  return *(int *)((int)this + 0x20) + iVar2 * 8;
}

// FUN_0053eda0 @ 0x0053eda0 (SporeApp(V2).c:147344) [frame]
undefined1 FUN_0053eda0(void *this, int param_1_)
{
  GHIDRA_FRAME(0xf0);
  char param_1 = (char)param_1_;
  bool bVar1;
  byte bVar2;
  uint *puVar3;
  uint uVar4;
  int *this_00;
  int iVar5;
  float *pfVar6;
#define local_f0 GHIDRA_FVAR(uint, 0xf0)
#define local_ec GHIDRA_FVAR(uint *, 0xec)
#define local_e8 GHIDRA_FVAR(uint, 0xe8)
#define local_e4 GHIDRA_FVAR(uint, 0xe4)
#define local_e0 GHIDRA_FVAR(uint *, 0xe0)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(LARGE_INTEGER, 0x9c)
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7b GHIDRA_FVAR(undefined1, 0x7b)
#define local_7a GHIDRA_FVAR(undefined1, 0x7a)
#define local_79 GHIDRA_FVAR(undefined1, 0x79)
#define local_74 GHIDRA_FARR(char, [4], 0x74)
#define local_70 GHIDRA_FVAR(DWORD, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_62 GHIDRA_FVAR(byte, 0x62)
#define local_61 GHIDRA_FVAR(byte, 0x61)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FARR(float, [2], 0x4c)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_3d GHIDRA_FVAR(byte, 0x3d)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_33 GHIDRA_FVAR(byte, 0x33)
#define local_32 GHIDRA_FVAR(byte, 0x32)
#define local_31 GHIDRA_FVAR(byte, 0x31)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FARR(undefined1, [24], 0x2c)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_80 = *(int *)((int)this + 0x94);
  *(undefined4 *)(local_80 + 0x1cc) = 1;
  local_84 = *(int *)((int)this + 0x94);
  local_88 = (undefined4 *)(local_84 + 0x1b8);
  FUN_00530c80(local_88,(undefined4 *)*local_88,*(undefined4 **)(local_84 + 0x1bc));
  local_8c = *(undefined4 *)((int)this + 0x94);
  eastl_rbtree_iterator_rbtree_iterator(&local_8,local_8c);
  FUN_0093a560(local_2c,4,'\0');
  FUN_0093a480(local_2c,0,'\0');
  if (param_1 != '\0') {
    FUN_0093a480(local_2c,2,'\0');
  }
  local_30 = 0;
  while( true ) {
    if (*(uint *)((int)this + 0x38) <= *(uint *)((int)this + 0x34)) {
      FUN_0053f4e0((int)this);
      local_7b = 1;
      FUN_0053f4c0(&local_8);
      return local_7b;
    }
    if ((param_1 != '\0') && ((local_30 & 0xf) == 0)) {
      QueryPerformanceCounter(&local_9c);
      local_94 = local_9c.s.LowPart;
      local_90 = local_9c.s.HighPart;
      iVar5 = (local_10 - GHIDRA_PART(uint, local_9c, 4)) - (uint)(local_14 < local_9c.s.LowPart);
      if ((iVar5 < 1) && (iVar5 < 0)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) {
        local_70 = 0;
        FUN_00921df0(&local_70);
        FUN_0093a480(local_2c,2,'\0');
      }
    }
    local_a0 = *(int *)((int)this + 0x34);
    *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + 1;
    local_38 = (undefined4 *)(*(int *)((int)this + 0x20) + local_a0 * 8);
    local_3c = *local_38;
    local_33 = *(byte *)(local_38 + 1);
    local_32 = *(byte *)((int)local_38 + 5);
    if (local_33 != 0xff) {
      local_3d = 1;
      for (local_44 = 0; local_44 < 8; local_44 = local_44 + 1) {
        if ((local_33 & local_3d) == 0) {
          pfVar6 = local_4c;
          puVar3 = (uint *)FUN_0053eaa0(local_74,(char *)&local_3c,
                                        (char *)(&DAT_015e2d08 + local_44));
          FUN_0053f300(this,*puVar3,pfVar6);
          if (local_4c[0] < 0.0) {
            local_32 = local_32 | local_3d;
          }
        }
        local_3d = local_3d << 1;
      }
      local_33 = 0xff;
      *(undefined1 *)(local_38 + 1) = 0xff;
      *(byte *)((int)local_38 + 5) = local_32;
    }
    local_31 = 1;
    for (local_50 = 0; local_50 < 6; local_50 = local_50 + 1) {
      if ((local_31 & GHIDRA_PART(uchar, local_3c, 3)) == 0) {
        local_54 = &DAT_015e2a38 + local_50 * 8;
        FUN_0053eaa0((char *)&local_5c,(char *)&local_3c,(char *)(local_50 * 0x20 + 0x15e2a40));
        local_e4 = local_5c;
        local_e0 = &local_f0;
        local_f0 = local_5c;
        this_00 = (int *)((int)this + 0x3c);
        local_e8 = FUN_00540340(this_00,local_5c);
        if ((local_e8 < 0x4000) &&
           (local_ec = (uint *)(*this_00 + local_e8 * 8), *local_ec == local_f0)) {
          local_60 = *(uint *)(*this_00 + 4 + local_e8 * 8);
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        local_58 = local_e8;
        if (bVar1) {
          if (*(uint *)((int)this + 0x34) <= local_60) {
            local_6c = *(int *)((int)this + 0x20) + local_60 * 8;
            *(byte *)(local_6c + 3) = *(byte *)(local_6c + 3) | *(byte *)((int)local_54 + 3);
            bVar2 = FUN_0053e3a0(local_54,local_33 & *(byte *)(local_54 + 3));
            *(byte *)(local_6c + 4) = *(byte *)(local_6c + 4) | bVar2;
            bVar2 = FUN_0053e3a0(local_54,local_33 & local_32);
            *(byte *)(local_6c + 5) = *(byte *)(local_6c + 5) | bVar2;
          }
          local_3c = CONCAT13(GHIDRA_PART(uchar, local_3c, 3) | local_31,(undefined3)local_3c);
        }
        else {
          *(uint *)((int)this + 0x1c) = local_e8 & 0xffffc000 | *(uint *)((int)this + 0x1c);
          local_62 = *(byte *)(local_54 + 3);
          local_61 = local_32 & local_62;
          if ((local_61 != 0) && (local_61 != local_62)) {
            local_68 = FUN_0053ece0(this,local_5c,local_e8);
            *(undefined1 *)(local_68 + 3) = *(undefined1 *)((int)local_54 + 3);
            *(undefined1 *)(local_68 + 4) = *(undefined1 *)((int)local_54 + 0xd);
            bVar2 = FUN_0053e3a0(local_54,local_32);
            *(byte *)(local_68 + 5) = bVar2;
            local_3c = CONCAT13(GHIDRA_PART(uchar, local_3c, 3) | local_31,(undefined3)local_3c);
          }
        }
      }
      local_31 = local_31 << 1;
    }
    *(byte *)((int)local_38 + 3) = GHIDRA_PART(uchar, local_3c, 3);
    if (*(int *)((int)this + 0x1c) != 0) break;
    uVar4 = FUN_0053fe30(this,local_3c,local_32);
    if ((uVar4 & 0xff) == 0) {
      local_7a = 0;
      FUN_0053f4c0(&local_8);
      return local_7a;
    }
    local_30 = local_30 + 1;
  }
  local_79 = 0;
  FUN_0053f4c0(&local_8);
  return local_79;
}
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_a0
#undef local_9c
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7b
#undef local_7a
#undef local_79
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_62
#undef local_61
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_44
#undef local_3d
#undef local_3c
#undef local_38
#undef local_33
#undef local_32
#undef local_31
#undef local_30
#undef local_2c
#undef local_14
#undef local_10
#undef local_8

// FUN_0053f300 @ 0x0053f300 (SporeApp(V2).c:147519) [frame, vcall_this]
void FUN_0053f300(void *this, uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x30);
  float *pfVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  int *this_00;
  int iVar6;
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint *, 0x20)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_20 = &local_2c;
  local_2c = param_1;
  this_00 = (int *)((int)this + 0x68);
  local_24 = FUN_00540820(this_00,param_1);
  if ((local_24 < 0x8000) && (local_28 = (uint *)(local_24 * 0xc + *this_00), *local_28 == local_2c)
     ) {
    uVar2 = *(undefined4 *)(*this_00 + 8 + local_24 * 0xc);
    *param_2 = *(undefined4 *)(*this_00 + 4 + local_24 * 0xc);
    param_2[1] = uVar2;
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  if (!bVar5) {
    *(uint *)((int)this + 0x1c) = local_24 & 0xffff8000 | *(uint *)((int)this + 0x1c);
    local_8 = local_24;
    FUN_0053eb10(this,&local_14,param_1);
    *(uint *)(*(int *)((int)this + 0x50) + *(int *)((int)this + 100) * 0x18) = param_1;
    pfVar1 = (float *)(*(int *)((int)this + 0x50) + 0xc + *(int *)((int)this + 100) * 0x18);
    *pfVar1 = local_14;
    pfVar1[1] = local_10;
    pfVar1[2] = local_c;
    *(undefined4 *)(*(int *)((int)this + 0x50) + 4 + *(int *)((int)this + 100) * 0x18) = 0xffffffff;
    (**(code **)(*(int *)((int)this + 0x90) + 8))((void *)((int)this + 0x90), &local_14,param_2);
    param_2[1] = *(undefined4 *)((int)this + 100);
    uVar2 = *param_2;
    uVar3 = param_2[1];
    *(uint *)(*(int *)((int)this + 0x68) + (local_8 & 0x7fff) * 0xc) = param_1;
    iVar6 = (local_8 & 0x7fff) * 0xc;
    iVar4 = *(int *)((int)this + 0x68);
    *(undefined4 *)(iVar4 + 4 + iVar6) = uVar2;
    *(undefined4 *)(iVar4 + 8 + iVar6) = uVar3;
    *(int *)((int)this + 100) = *(int *)((int)this + 100) + 1;
  }
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0053f4c0 @ 0x0053f4c0 (SporeApp(V2).c:147578)
void FUN_0053f4c0(int *param_1)
{
  *(undefined4 *)(*param_1 + 0x1cc) = 0;
  return;
}

// FUN_0053f4e0 @ 0x0053f4e0 (SporeApp(V2).c:147587) [frame]
void FUN_0053f4e0(int param_1)
{
  GHIDRA_FRAME(0xa0);
  bool bVar1;
  float *pfVar2;
  uint uVar3;
  uint *puVar4;
#define local_a0 GHIDRA_FARR(uint, [3], 0xa0)
#define local_94 GHIDRA_FARR(float, [3], 0x94)
#define local_88 GHIDRA_FARR(uint, [3], 0x88)
#define local_7c GHIDRA_FARR(float, [3], 0x7c)
#define local_70 GHIDRA_FARR(float, [3], 0x70)
#define local_64 GHIDRA_FARR(uint, [3], 0x64)
#define local_58 GHIDRA_FARR(float, [3], 0x58)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FARR(float, [3], 0x48)
#define local_3c GHIDRA_FARR(float, [3], 0x3c)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(float *, 0x10)
#define local_c GHIDRA_FVAR(float *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  FUN_00473810((void *)(*(int *)(param_1 + 0x94) + 0x1c),
               (*(int *)(*(int *)(param_1 + 0x94) + 0xc) - *(int *)(*(int *)(param_1 + 0x94) + 8)) /
               0xc);
  FUN_004cd3c0((void *)(*(int *)(param_1 + 0x94) + 0x6c),
               *(int *)(*(int *)(param_1 + 0x94) + 0x5c) - *(int *)(*(int *)(param_1 + 0x94) + 0x58)
               >> 2);
  FUN_00541420(*(void **)(*(int *)(param_1 + 0x94) + 0x58),*(int *)(*(int *)(param_1 + 0x94) + 0x5c)
               ,*(void **)(*(int *)(param_1 + 0x94) + 0x6c));
  local_8 = 0;
  while( true ) {
    if ((uint)((*(int *)(*(int *)(param_1 + 0x94) + 0xc) - *(int *)(*(int *)(param_1 + 0x94) + 8)) /
              0xc) <= local_8) break;
    local_c = (float *)(local_8 * 0xc + *(int *)(*(int *)(param_1 + 0x94) + 8));
    local_10 = (float *)(local_8 * 0xc + *(int *)(*(int *)(param_1 + 0x94) + 0x1c));
    local_14 = (int *)(*(int *)(*(int *)(param_1 + 0x94) + 0x1b8) + local_8 * 8);
    local_4c = 1.0 / (float)(uint)local_14[1];
    FUN_0041dba0(local_c,&local_4c);
    bVar1 = FUN_004f9250(*(void **)(param_1 + 0x90),local_c,local_10);
    if (bVar1) {
      pfVar2 = FUN_00436ce0(local_58,local_10);
      pfVar2 = (float *)FUN_00422020(local_64,(uint *)pfVar2);
      *local_10 = *pfVar2;
      local_10[1] = pfVar2[1];
      local_10[2] = pfVar2[2];
    }
    else {
      local_18 = (float *)(*(int *)(param_1 + 0x50) + 0xc +
                          *(int *)(*local_14 * 0x18 + *(int *)(param_1 + 0x50) + 8) * 0x18);
      pfVar2 = FUN_004fc100(*(void **)(param_1 + 0x90),local_70,local_18,local_c,(float *)0x0);
      local_30 = *pfVar2;
      local_2c = pfVar2[1];
      local_28 = pfVar2[2];
      local_24 = local_30;
      local_20 = local_2c;
      local_1c = local_28;
      uVar3 = FUN_004fbcc0(*(void **)(param_1 + 0x90),*(float *)(param_1 + 0x14),&local_24,local_18,
                           local_3c);
      if ((uVar3 & 0xff) == 0) {
        *local_c = local_30;
        local_c[1] = local_2c;
        local_c[2] = local_28;
        FUN_004f9250(*(void **)(param_1 + 0x90),local_c,local_48);
        pfVar2 = FUN_00436ce0(local_94,local_48);
        puVar4 = FUN_00422020(local_a0,(uint *)pfVar2);
        FUN_004098a0(local_10,puVar4);
      }
      else {
        *local_c = local_24;
        local_c[1] = local_20;
        local_c[2] = local_1c;
        pfVar2 = FUN_00436ce0(local_7c,local_3c);
        pfVar2 = (float *)FUN_00422020(local_88,(uint *)pfVar2);
        *local_10 = *pfVar2;
        local_10[1] = pfVar2[1];
        local_10[2] = pfVar2[2];
      }
    }
    local_8 = local_8 + 1;
  }
  return;
}
#undef local_a0
#undef local_94
#undef local_88
#undef local_7c
#undef local_70
#undef local_64
#undef local_58
#undef local_4c
#undef local_48
#undef local_3c
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0053f960 @ 0x0053f960 (SporeApp(V2).c:147680) [ci_lift, frame, vcall_unknown_this]
undefined4 FUN_0053f960_ghidra(void *this, int *param_1, uint param_2, uint param_3, uint param_4, uint param_5)
{
  GHIDRA_FRAME(0x108);
  int *piVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(int, 0x104)
#define local_100 GHIDRA_FVAR(float *, 0x100)
#define local_fc GHIDRA_FVAR(undefined4 *, 0xfc)
#define local_f8 GHIDRA_FVAR(undefined4 *, 0xf8)
#define local_b1 GHIDRA_FVAR(char, 0xb1)
#define local_b0 GHIDRA_FVAR(uint, 0xb0)
#define local_ac GHIDRA_FVAR(uint, 0xac)
#define local_a8 GHIDRA_FVAR(int *, 0xa8)
#define local_a4 GHIDRA_FVAR(void *, 0xa4)
#define local_a0 GHIDRA_FVAR(uint, 0xa0)
#define local_94 GHIDRA_FARR(float, [3], 0x94)
#define local_88 GHIDRA_FARR(float, [3], 0x88)
#define local_7c GHIDRA_FARR(float, [3], 0x7c)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FARR(float, [3], 0x6c)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FARR(int, [3], 0x58)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FARR(float, [3], 0x48)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_24 GHIDRA_FARR(float, [3], 0x24)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_60 = param_2;
  local_5c = param_3;
  local_b0 = param_2;
  local_ac = param_3;
  local_a8 = (int *)((int)this + 0x7c);
  uVar4 = FUN_0050e850(local_a8,param_2,param_3);
  local_a0 = uVar4;
  local_8 = uVar4;
  if (uVar4 < 0x8000) {
    local_a4 = (void *)(uVar4 * 0xc + *local_a8);
    cVar3 = FUN_00509850(local_a4,local_b0,local_ac);
    uVar4 = 0;
    if (cVar3 != '\0') {
      uVar4 = *(uint *)(*local_a8 + 8 + local_a0 * 0xc);
      *param_1 = uVar4;
      local_b1 = '\x01';
      goto LAB_0053fa31;
    }
  }
  local_b1 = '\0';
LAB_0053fa31: ;
  if (local_b1 == '\0') {
    *(uint *)((int)this + 0x1c) = local_8 & 0xffff8000 | *(uint *)((int)this + 0x1c);
    FUN_0053f300(this,param_4,&local_3c);
    FUN_0053f300(this,param_5,local_58 + 2);
    if (*(int *)((int)this + 0x1c) != 0) {
      return (uint)this & 0xffffff00;
    }
    local_f8 = (undefined4 *)(*(int *)((int)this + 0x50) + 0xc + local_38 * 0x18);
    FUN_004098a0(local_24,local_f8);
    local_fc = (undefined4 *)(*(int *)((int)this + 0x50) + 0xc + local_4c * 0x18);
    FUN_004098a0(local_48,local_fc);
    local_70 = 0.5;
    pfVar5 = FUN_0041dc10(local_6c,local_24,local_48);
    local_100 = FUN_0041de40(local_7c,&local_70,pfVar5);
    local_14 = *local_100;
    local_10 = local_100[1];
    local_c = local_100[2];
    local_104 = *(int *)((int)this + 0x90);
    (**(code **)(local_104 + 8))(&local_14,&local_108);
    local_34 = local_108;
    if (0.0 <= local_108) {
      pfVar5 = FUN_004fc100(*(void **)((int)this + 0x90),local_94,&local_14,local_48,(float *)0x0);
      local_14 = *pfVar5;
      local_10 = pfVar5[1];
      local_c = pfVar5[2];
      local_18 = local_4c;
    }
    else {
      pfVar5 = FUN_004fc100(*(void **)((int)this + 0x90),local_88,local_24,&local_14,(float *)0x0);
      local_14 = *pfVar5;
      local_10 = pfVar5[1];
      local_c = pfVar5[2];
      local_18 = local_38;
    }
    if (*(int *)(*(int *)((int)this + 0x50) + 4 + local_18 * 0x18) == -1) {
      *param_1 = (*(int *)(*(int *)((int)this + 0x94) + 0xc) -
                 *(int *)(*(int *)((int)this + 0x94) + 8)) / 0xc;
      *(int *)(*(int *)((int)this + 0x50) + 4 + local_18 * 0x18) = *param_1;
      *(int *)(*(int *)((int)this + 0x50) + 8 + local_18 * 0x18) = local_38;
      FUN_004739d0((void *)(*(int *)((int)this + 0x94) + 8),&local_14);
      local_58[1] = 1;
      local_58[0] = local_18;
      FUN_005402c0((void *)(*(int *)((int)this + 0x94) + 0x1b8),local_58);
    }
    else {
      *param_1 = *(int *)(*(int *)((int)this + 0x50) + 4 + local_18 * 0x18);
      FUN_0041ddb0((float *)(*param_1 * 0xc + *(int *)(*(int *)((int)this + 0x94) + 8)),&local_14);
      piVar1 = (int *)(*(int *)(*(int *)((int)this + 0x94) + 0x1b8) + 4 + *param_1 * 8);
      *piVar1 = *piVar1 + 1;
    }
    iVar2 = *param_1;
    iVar6 = (local_8 & 0x7fff) * 0xc;
    uVar4 = *(uint *)((int)this + 0x7c);
    *(uint *)(uVar4 + iVar6) = param_2;
    *(uint *)(uVar4 + 4 + iVar6) = param_3;
    uVar4 = *(uint *)((int)this + 0x7c);
    *(int *)(uVar4 + 8 + (local_8 & 0x7fff) * 0xc) = iVar2;
  }
  return CONCAT31((int3)(uVar4 >> 8),1);
}
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_b1
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_94
#undef local_88
#undef local_7c
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_4c
#undef local_48
#undef local_3c
#undef local_38
#undef local_34
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0053fe30 @ 0x0053fe30 (SporeApp(V2).c:147805) [frame]
uint FUN_0053fe30(void *this, undefined4 param_1, uint param_2_)
{
  GHIDRA_FRAME(0x38);
  byte param_2 = (byte)param_2_;
  byte bVar1;
  uint uVar2;
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(ushort, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(ushort, 0x14)
#define local_10 GHIDRA_FVAR(ushort, 0x10)
#define local_a GHIDRA_FVAR(byte, 0xa)
#define local_9 GHIDRA_FVAR(byte, 0x9)
#define local_8 GHIDRA_FVAR(ushort, 0x8)
  
  local_8 = *(ushort *)(&DAT_015e2658 + (uint)param_2 * 2);
  do {
    if (local_8 == 0) {
      return 1;
    }
    local_20 = -1;
    local_18 = -1;
    local_9 = 0;
    for (local_1c = 1; (local_9 < 0xc && ((local_8 & local_1c) == 0)); local_1c = local_1c << 1) {
      local_9 = local_9 + 1;
    }
    if ((param_2 & (&DAT_015e2858)[(uint)local_9 * 2]) == 0) {
      local_a = local_9 << 1;
    }
    else {
      local_a = local_9 << 1 | 1;
    }
    local_14 = (ushort)local_a;
    local_10 = local_1c;
    do {
      bVar1 = (&DAT_015e28d0)[local_14 ^ 1];
      FUN_0053eaa0((char *)&local_28,(char *)&param_1,
                   (char *)(&DAT_015e2d08 + (byte)(&DAT_015e28d0)[local_14]));
      FUN_0053eaa0((char *)&local_2c,(char *)&param_1,(char *)(&DAT_015e2d08 + bVar1));
      if ((local_14 & 1) == 0) {
        uVar2 = FUN_0053f960(this,&local_24,local_28,local_2c,local_28,local_2c);
        if ((uVar2 & 0xff) == 0) {
          return uVar2 & 0xffffff00;
        }
      }
      else {
        uVar2 = FUN_0053f960(this,&local_24,local_2c,local_28,local_28,local_2c);
        if ((uVar2 & 0xff) == 0) {
          return uVar2 & 0xffffff00;
        }
      }
      if (local_20 == -1) {
        local_20 = local_24;
      }
      else if (local_18 == -1) {
        local_18 = local_24;
      }
      else {
        if (((local_24 != local_18) && (local_24 != local_20)) && (local_18 != local_20)) {
          push_back_0173a0((void *)(*(int *)((int)this + 0x94) + 0x58),&local_20);
          push_back_0173a0((void *)(*(int *)((int)this + 0x94) + 0x58),&local_18);
          push_back_0173a0((void *)(*(int *)((int)this + 0x94) + 0x58),&local_24);
        }
        local_18 = local_24;
      }
      local_34 = *(undefined4 *)(&DAT_015e2928 + (uint)local_14 * 4);
      if (((ushort)local_34 & local_8) == 0) {
        local_34 = *(undefined4 *)(&DAT_015e25f8 + (uint)local_14 * 4);
        if (((ushort)local_34 & local_8) == 0) {
          local_34 = *(undefined4 *)(&DAT_015e2870 + (uint)local_14 * 4);
        }
      }
      local_10 = (ushort)local_34;
      local_14 = (ushort)GHIDRA_PART(uchar, local_34, 2);
      local_8 = local_8 ^ (ushort)local_34;
    } while (local_14 != local_a);
  } while( true );
}
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_a
#undef local_9
#undef local_8

// FUN_005400a0 @ 0x005400a0 (SporeApp(V2).c:147889) [regvars]
#undef DAT_015db058
#define DAT_015db058 (*(uint *)GIMG(0x15db058))
uint FUN_005400a0(void *this, int param_1, int param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  undefined4 *puVar1;
  bool bVar2;
  uint uVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar4;
  int *piVar5;
  
  *(undefined4 *)((int)this + 0x1c) = 0;
  piVar5 = (int *)((int)this + 0x90);
  if (param_1 != *piVar5) {
    puVar1 = (undefined4 *)*piVar5;
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    *piVar5 = param_1;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00453540(puVar1);
    }
  }
  piVar5 = (int *)((int)this + 0x94);
  if (param_2 != *piVar5) {
    puVar1 = (undefined4 *)*piVar5;
    if (param_2 != 0) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    }
    *piVar5 = param_2;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00453540(puVar1);
    }
  }
  *(float *)((int)this + 0x14) = param_3;
  *(float *)((int)this + 0x18) = 1.0 / param_3;
  MXCSR = MXCSR & 0xffffffc0 | 0x8000 | DAT_015db058;
  FUN_0053e580((int)this);
  FUN_0053eca0((int)this);
  uVar3 = FUN_0053e690(this);
  if ((uVar3 & 0xff) == 0) {
    uVar3 = FUN_00540210((int)this);
    uVar3 = uVar3 & 0xffffff00;
  }
  else {
    bVar2 = FUN_00526430((int *)(*(int *)((int)this + 0x94) + 8));
    uVar4 = extraout_var;
    if (!bVar2) {
      FUN_00508400(*(int *)((int)this + 0x94));
      uVar4 = extraout_var_00;
    }
    uVar3 = CONCAT31(uVar4,1);
  }
  return uVar3;
}
#undef DAT_015db058
#define DAT_015db058 (*(undefined4 *)GIMG(0x15db058))

// FUN_00540210 @ 0x00540210 (SporeApp(V2).c:147950) [ci_lift, unknown_ret]
undefined4 FUN_00540210_ghidra(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0x94);
  if (*piVar2 != 0) {
    puVar1 = (undefined4 *)*piVar2;
    *piVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00453540(puVar1);
    }
  }
  piVar2 = (int *)(param_1 + 0x90);
  if (*piVar2 != 0) {
    puVar1 = (undefined4 *)*piVar2;
    *piVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00453540(puVar1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005402c0 @ 0x005402c0 (SporeApp(V2).c:147977) [ci_lift, unknown_ret]
undefined4 FUN_005402c0_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    if (puVar1 != (undefined4 *)0x0) {
      uVar2 = param_1[1];
      *puVar1 = *param_1;
      puVar1[1] = uVar2;
    }
  }
  else {
    FUN_00540560(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00540340 @ 0x00540340 (SporeApp(V2).c:148000)
uint FUN_00540340(void *this, uint param_1)
{
  uint uVar1;
  uint local_14;
  uint local_c;
  
  uVar1 = FUN_0050ea00(param_1);
  local_14 = uVar1 & 0x3fff;
  if ((*(char *)(*(int *)this + local_14 * 8 + 3) != -1) &&
     (*(uint *)(*(int *)this + local_14 * 8) != param_1)) {
    local_c = 1;
    do {
      local_14 = local_14 + (uVar1 >> 0x10 & 0x3fff | 1) & 0x3fff;
      local_c = local_c + 1;
      if (*(uint *)(*(int *)this + local_14 * 8) == param_1) {
        return local_14;
      }
      if (*(char *)(*(int *)this + local_14 * 8 + 3) == -1) {
        return local_14;
      }
    } while (local_c < 0x4001);
    local_14 = 0xffffffff;
  }
  return local_14;
}

// FUN_00540470 @ 0x00540470 (SporeApp(V2).c:148029)
undefined4 * FUN_00540470(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
}

// FUN_005404a0 @ 0x005404a0 (SporeApp(V2).c:148040) [frame]
void FUN_005404a0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(undefined4, [6], 0x1c)
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x18) < param_1) {
    FUN_005409d0(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0x18,local_1c);
  }
  else {
    FUN_0050e690(this,(undefined4 *)(param_1 * 0x18 + *(int *)this),*(undefined4 **)((int)this + 4))
    ;
  }
  return;
}
#undef local_1c

// FUN_00540520 @ 0x00540520 (SporeApp(V2).c:148058) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00540520_ghidra(uint *param_1)
{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 0xc) {
  }
  return (undefined4)FUN_005156b0((int *)param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00540560 @ 0x00540560 (SporeApp(V2).c:148071)
void FUN_00540560(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *local_90;
  int local_8c;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_8c = *(int *)((int)this + 4) - *(int *)this >> 3;
    if (local_8c == 0) {
      local_8c = 1;
    }
    else {
      local_8c = local_8c << 1;
    }
    if (local_8c == 0) {
      local_90 = (undefined4 *)0x0;
    }
    else {
      local_90 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_8c << 3,4,0);
    }
    puVar3 = FUN_004554f0(*(undefined4 **)this,param_1,local_90);
    if (puVar3 != (undefined4 *)0x0) {
      uVar1 = param_2[1];
      *puVar3 = *param_2;
      puVar3[1] = uVar1;
    }
    puVar3 = FUN_004554f0(param_1,*(undefined4 **)((int)this + 4),puVar3 + 2);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)this = local_90;
    *(undefined4 **)((int)this + 4) = puVar3;
    *(undefined4 **)((int)this + 8) = local_90 + local_8c * 2;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 2;
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    if (puVar3 != (undefined4 *)0x0) {
      uVar1 = *(undefined4 *)(*(int *)((int)this + 4) + -4);
      *puVar3 = *(undefined4 *)(*(int *)((int)this + 4) + -8);
      puVar3[1] = uVar1;
    }
    local_2c = *(undefined4 **)((int)this + 4);
    local_28 = (undefined4 *)(*(int *)((int)this + 4) + -8);
    while (local_28 != param_1) {
      uVar1 = local_28[-1];
      local_2c[-2] = local_28[-2];
      local_2c[-1] = uVar1;
      local_2c = local_2c + -2;
      local_28 = local_28 + -2;
    }
    uVar1 = local_8[1];
    *param_1 = *local_8;
    param_1[1] = uVar1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
  }
  return;
}

// FUN_005407a0 @ 0x005407a0 (SporeApp(V2).c:148142) [frame]
void FUN_005407a0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FARR(undefined4, [2], 0xc)
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 3) < param_1) {
    FUN_004cef00(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 3),local_c);
  }
  else {
    FUN_00530c80(this,(undefined4 *)(*(int *)this + param_1 * 8),*(undefined4 **)((int)this + 4));
  }
  return;
}
#undef local_c

// FUN_00540820 @ 0x00540820 (SporeApp(V2).c:148159)
uint FUN_00540820(void *this, uint param_1)
{
  uint uVar1;
  uint local_14;
  uint local_c;
  
  uVar1 = FUN_0050ea00(param_1);
  local_14 = uVar1 & 0x7fff;
  if ((*(char *)(local_14 * 0xc + *(int *)this + 3) != -1) &&
     (*(uint *)(local_14 * 0xc + *(int *)this) != param_1)) {
    local_c = 1;
    do {
      local_14 = local_14 + (uVar1 >> 0x10 & 0x7fff | 1) & 0x7fff;
      local_c = local_c + 1;
      if (*(uint *)(local_14 * 0xc + *(int *)this) == param_1) {
        return local_14;
      }
      if (*(char *)(local_14 * 0xc + *(int *)this + 3) == -1) {
        return local_14;
      }
    } while (local_c < 0x8001);
    local_14 = 0xffffffff;
  }
  return local_14;
}

// FUN_00540950 @ 0x00540950 (SporeApp(V2).c:148188) [frame]
void FUN_00540950(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(undefined4, [3], 0x10)
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0xc) < param_1) {
    FUN_00541030(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0xc,local_10);
  }
  else {
    FUN_0050f740(this,(undefined4 *)(param_1 * 0xc + *(int *)this),*(undefined4 **)((int)this + 4));
  }
  return;
}
#undef local_10

// FUN_005409d0 @ 0x005409d0 (SporeApp(V2).c:148205) [frame]
void FUN_005409d0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x118);
  undefined4 *puVar1;
  int iVar2;
#define local_118 GHIDRA_FVAR(void *, 0x118)
#define local_114 GHIDRA_FVAR(uint, 0x114)
#define local_110 GHIDRA_FVAR(uint, 0x110)
#define local_f0 GHIDRA_FVAR(undefined4 *, 0xf0)
#define local_ac GHIDRA_FVAR(undefined4 *, 0xac)
#define local_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x18) < param_2) {
    local_30 = (*(int *)((int)this + 4) - *(int *)this) / 0x18;
    if (local_30 == 0) {
      local_110 = 1;
    }
    else {
      local_110 = local_30 << 1;
    }
    local_38 = local_110;
    if (local_30 + param_2 < local_110) {
      local_114 = local_110;
    }
    else {
      local_114 = local_30 + param_2;
    }
    local_28 = local_114;
    if (local_114 == 0) {
      local_118 = (void *)0x0;
    }
    else {
      local_118 = (void *)FUN_0042dee0((int)this + 0xc,local_114 * 0x18,4,0);
    }
    local_34 = local_118;
    local_2c = FUN_00540f90(*(undefined4 **)this,param_1,local_118);
    FUN_00541550(local_2c,param_2,param_3);
    puVar1 = *(undefined4 **)((int)this + 4);
    local_2c = FUN_005415b0(param_1,puVar1,(void *)(param_2 * 0x18 + (int)local_2c));
    for (local_f0 = param_1; local_f0 != puVar1; local_f0 = local_f0 + 6) {
    }
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = local_34;
    *(void **)((int)this + 4) = local_2c;
    *(void **)((int)this + 8) = (void *)(local_28 * 0x18 + (int)local_34);
  }
  else if (param_2 != 0) {
    local_20 = *param_3;
    local_1c = param_3[1];
    local_18 = param_3[2];
    local_3c = &local_14;
    FUN_004098a0(local_3c,param_3 + 3);
    local_24 = (*(int *)((int)this + 4) - (int)param_1) / 0x18;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_24) {
      FUN_005414d0(&local_40,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -0x18),
                   *(undefined4 **)((int)this + 4),*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = param_2 * 0x18 + *(int *)((int)this + 4);
      local_68 = local_8;
      local_64 = local_8 + param_2 * -6;
      while (local_64 != param_1) {
        local_68[-6] = local_64[-6];
        local_68[-5] = local_64[-5];
        local_68[-4] = local_64[-4];
        local_68[-3] = local_64[-3];
        local_68[-2] = local_64[-2];
        local_68[-1] = local_64[-1];
        local_68 = local_68 + -6;
        local_64 = local_64 + -6;
      }
      for (local_6c = param_1; local_6c != param_1 + param_2 * 6; local_6c = local_6c + 6) {
        *local_6c = local_20;
        local_6c[1] = local_1c;
        local_6c[2] = local_18;
        local_6c[3] = local_14;
        local_6c[4] = local_10;
        local_6c[5] = local_c;
      }
    }
    else {
      FUN_00541550(*(void **)((int)this + 4),param_2 - local_24,&local_20);
      *(uint *)((int)this + 4) = (param_2 - local_24) * 0x18 + *(int *)((int)this + 4);
      FUN_00540e80(param_1,local_8,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = local_24 * 0x18 + *(int *)((int)this + 4);
      for (local_ac = param_1; local_ac != local_8; local_ac = local_ac + 6) {
        *local_ac = local_20;
        local_ac[1] = local_1c;
        local_ac[2] = local_18;
        local_ac[3] = local_14;
        local_ac[4] = local_10;
        local_ac[5] = local_c;
      }
    }
  }
  return;
}
#undef local_118
#undef local_114
#undef local_110
#undef local_f0
#undef local_ac
#undef local_6c
#undef local_68
#undef local_64
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
