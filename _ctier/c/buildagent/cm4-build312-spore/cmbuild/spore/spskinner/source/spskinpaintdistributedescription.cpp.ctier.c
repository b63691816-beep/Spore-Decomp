/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0052ec40 @ 0x0052ec40 (SporeApp(V2).c:138974) [code_label, regvars, vcall_this]
void FUN_0052ec40(void *this, undefined4 param_1, int param_2)
{
  extern uint LAB_0120bdb2();
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  int local_44;
  int local_40;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0120bdb2;
  local_10 = ExceptionList;
  if (param_2 == 0) {
    local_40 = 0;
  }
  else {
    local_40 = param_2 + -0xc;
  }
  ExceptionList = &local_10;
  *(int *)((int)this + 0x30) = local_40;
  OnRegister_021cf0(this,param_1,param_2);
  if (this == (void *)0x0) {
    local_44 = 0;
  }
  else {
    local_44 = (int)this + 0x34;
  }
  FUN_00fd9450(this,local_44);
  local_48 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintDistributeParticle",0);
  local_8 = 0;
  if (local_48 == (undefined4 *)0x0) {
    local_48 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(local_48);
    *local_48 = &PTR_purecall_013f2424;
    *local_48 = &PTR_purecall_013f2424;
    *local_48 = &PTR_FUN_013f240c;
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_particle_0150cb4c,local_48);
  local_4c = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintDistributeParticles",0);
  local_8 = 1;
  if (local_4c == (undefined4 *)0x0) {
    local_4c = (undefined4 *)0x0;
  }
  else {
    FUN_0083c840(local_4c);
    *local_4c = &PTR_purecall_013f23c0;
    *local_4c = &PTR_purecall_013f23c0;
    *local_4c = &PTR_FUN_013f23a0;
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_particleSelect_0150cb50,local_4c);
  local_50 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintDistributeSpacing",0);
  local_8 = 2;
  if (local_50 == (undefined4 *)0x0) {
    local_50 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(local_50);
    *local_50 = &PTR_purecall_013f2424;
    *local_50 = &PTR_purecall_013f2424;
    *local_50 = &PTR_FUN_013f2360;
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_spacing_0150cb58,local_50);
  local_54 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintDistributeLimit",0);
  local_8 = 3;
  if (local_54 == (undefined4 *)0x0) {
    local_54 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(local_54);
    *local_54 = &PTR_purecall_013f2424;
    *local_54 = &PTR_purecall_013f2424;
    *local_54 = &PTR_FUN_013f2320;
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_limit_0150cb5c,local_54);
  local_58 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintDistributeRegion",0);
  local_8 = 4;
  if (local_58 == (undefined4 *)0x0) {
    local_58 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(local_58);
    *local_58 = &PTR_purecall_013f2424;
    *local_58 = &PTR_purecall_013f2424;
    *local_58 = &PTR_FUN_013f22e0;
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_region_0150cb60,local_58);
  ExceptionList = local_10;
  return;
}

// FUN_0052efc0 @ 0x0052efc0 (SporeApp(V2).c:139100) [vcall_this]
void FUN_0052efc0(void *this, void *param_1)
{
  undefined4 uVar1;
  undefined4 *this_00;
  
  FUN_00838320(param_1,0);
  this_00 = (undefined4 *)(*(int *)((int)this + 0xc) + 0x74);
  FUN_00530c80(this_00,(undefined4 *)*this_00,*(undefined4 **)(*(int *)((int)this + 0xc) + 0x78));
  uVar1 = HasFlag(param_1,"all");
  *(char *)(*(int *)((int)this + 0xc) + 0x88) = (char)uVar1;
  (**(code **)(**(int **)((int)this + 4) + 0x90))((void *)(*(int *)((int)this + 4)), this,&DAT_013f2264);
  return;
}

// Parse @ 0x0052f040 (SporeApp(V2).c:139117) [ci_lift, frame]
undefined4 Parse_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0xc0);
  int iVar1;
#define local_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define local_ac GHIDRA_FARR(int, [4], 0xac)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(void *, 0x90)
#define local_8c GHIDRA_FARR(char, [132], 0x8c)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8c[0] = '\0';
  if (*(char *)(*(int *)((int)this + 0xc) + 0x88) == '\0') {
    local_c0 = 0xbf800000;
  }
  else {
    local_c0 = 0x3f800000;
  }
  local_8 = local_c0;
  iVar1 = sscanf((char *)*param_1," %127s -prob %f",local_8c,&local_8);
  if (local_8c[0] != '\0') {
    local_90 = *(void **)(*(int *)((int)this + 0xc) + 0x30);
    local_9c = FUN_00a6eb60(local_90,local_8c,0x26);
    local_94 = local_9c;
    if (local_9c < 0) {
      EA_ArgScript_cError_cError(local_ac,"unknown particle type \'%s\'\n");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_ac,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    local_98 = local_8;
    iVar1 = FUN_005402c0((void *)(*(int *)((int)this + 0xc) + 0x74),&local_9c);
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}
#undef local_c0
#undef local_ac
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_8

// FUN_0052f170 @ 0x0052f170 (SporeApp(V2).c:139156) [ci_lift, frame]
void FUN_0052f170_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  float *pfVar1;
#define local_3c GHIDRA_FARR(int, [4], 0x3c)
#define local_2c GHIDRA_FARR(int, [4], 0x2c)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = *(int *)(*(int *)(param_1 + 0xc) + 0x78) - *(int *)(*(int *)(param_1 + 0xc) + 0x74) >> 3
  ;
  if (local_8 < 1) {
    EA_ArgScript_cError_cError(local_2c,"no particles specified\n");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_2c,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  if (*(char *)(*(int *)(param_1 + 0xc) + 0x88) == '\0') {
    local_10 = 0.0;
    local_c = 0;
    for (local_14 = 0; local_14 < local_8; local_14 = local_14 + 1) {
      if (*(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x74) + 4 + local_14 * 8) < 0.0) {
        local_c = local_c + 1;
      }
      else {
        local_10 = local_10 +
                   *(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x74) + 4 + local_14 * 8);
      }
    }
    if (1.0001 < local_10) {
      EA_ArgScript_cError_cError(local_3c,"total selection probability is greater than 1.0\n");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_3c,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    for (local_18 = 0; local_18 < local_8; local_18 = local_18 + 1) {
      pfVar1 = (float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x74) + 4 + local_18 * 8);
      if (*pfVar1 <= 0.0 && *pfVar1 != 0.0) {
        *(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x74) + 4 + local_18 * 8) =
             (1.0 - local_10) / (float)local_c;
      }
    }
    local_10 = 0.0;
    for (local_1c = 0; local_1c < local_8; local_1c = local_1c + 1) {
      local_10 = local_10 + *(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x74) + 4 + local_1c * 8);
      *(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x74) + 4 + local_1c * 8) = local_10;
    }
  }
  return;
}
#undef local_3c
#undef local_2c
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0052f330 @ 0x0052f330 (SporeApp(V2).c:139211) [vcall_this]
void FUN_0052f330(void *this, void *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)((int)this + 0xc) + 0x54) = (float)fVar3;
  uVar2 = HasFlag(param_1,"cover");
  *(char *)(*(int *)((int)this + 0xc) + 0x72) = (char)uVar2;
  uVar2 = HasFlag(param_1,"ordered");
  *(char *)(*(int *)((int)this + 0xc) + 0x73) = (char)uVar2;
  return;
}

// Execute_cb6890 @ 0x0052f3f0 (SporeApp(V2).c:139246) [ci_lift]
void Execute_cb6890_ghidra(void *this, void *param_1)
{
  int iVar1;
  uint uVar2;
  float *pfVar3;
  undefined4 uVar4;
  float10 fVar5;
  
  FUN_00838320(param_1,0);
  *(undefined4 *)(*(int *)((int)this + 0xc) + 0x5c) = 0;
  uVar2 = HasFlag(param_1,"torso");
  if ((uVar2 & 0xff) != 0) {
    *(uint *)(*(int *)((int)this + 0xc) + 0x5c) = *(uint *)(*(int *)((int)this + 0xc) + 0x5c) | 1;
  }
  uVar2 = HasFlag(param_1,"limbs");
  if ((uVar2 & 0xff) != 0) {
    *(uint *)(*(int *)((int)this + 0xc) + 0x5c) = *(uint *)(*(int *)((int)this + 0xc) + 0x5c) | 2;
  }
  uVar2 = HasFlag(param_1,"parts");
  if ((uVar2 & 0xff) != 0) {
    *(uint *)(*(int *)((int)this + 0xc) + 0x5c) = *(uint *)(*(int *)((int)this + 0xc) + 0x5c) | 4;
  }
  uVar2 = HasFlag(param_1,"joints");
  if ((uVar2 & 0xff) != 0) {
    *(uint *)(*(int *)((int)this + 0xc) + 0x5c) = *(uint *)(*(int *)((int)this + 0xc) + 0x5c) | 0x20
    ;
  }
  pfVar3 = (float *)EA_ArgScript_cArguments_OptionArguments(param_1,"back",1);
  if (pfVar3 != (float *)0x0) {
    *(uint *)(*(int *)((int)this + 0xc) + 0x5c) = *(uint *)(*(int *)((int)this + 0xc) + 0x5c) | 8;
    ParseRangedFloat(*(int **)((int)this + 4),*pfVar3,0.0);
    fVar5 = (float10)ghidra_CIcos();
    *(float *)(*(int *)((int)this + 0xc) + 0x60) = (float)fVar5;
  }
  pfVar3 = (float *)EA_ArgScript_cArguments_OptionArguments(param_1,"belly",1);
  if (pfVar3 != (float *)0x0) {
    *(uint *)(*(int *)((int)this + 0xc) + 0x5c) = *(uint *)(*(int *)((int)this + 0xc) + 0x5c) | 0x10
    ;
    ParseRangedFloat(*(int **)((int)this + 4),*pfVar3,0.0);
    fVar5 = (float10)ghidra_CIcos();
    *(float *)(*(int *)((int)this + 0xc) + 100) = -(float)fVar5;
  }
  pfVar3 = (float *)EA_ArgScript_cArguments_OptionArguments(param_1,"bodyRange",2);
  if (pfVar3 == (float *)0x0) {
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x68) = 0;
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x6c) = 0x3f800000;
  }
  else {
    iVar1 = *(int *)((int)this + 0xc);
    fVar5 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar3,0.0);
    *(float *)(iVar1 + 0x68) = (float)fVar5;
    iVar1 = *(int *)((int)this + 0xc);
    fVar5 = (float10)ParseRangedFloat(*(int **)((int)this + 4),pfVar3[1],0.0);
    *(float *)(iVar1 + 0x6c) = (float)fVar5;
  }
  uVar4 = HasFlag(param_1,"centerOnly");
  *(char *)(*(int *)((int)this + 0xc) + 0x71) = (char)uVar4;
  uVar4 = HasFlag(param_1,"inverse");
  *(char *)(*(int *)((int)this + 0xc) + 0x70) = (char)uVar4;
  return;
}

// FUN_0052f6b0 @ 0x0052f6b0 (SporeApp(V2).c:139311) [code_label, regvars, vcall_this]
void FUN_0052f6b0(int *param_1, int *param_2)
{
  extern uint LAB_0120bdf4();
  undefined4 *puVar1;
  undefined4 *local_3c;
  undefined4 *local_38;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0120bdf4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,"ArgScript/SPSkinPaintDistributeEffect",0);
  local_8 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    local_38 = (undefined4 *)0x0;
  }
  else {
    local_38 = FUN_0052f7c0(puVar1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*param_2 + 0x14))((void *)(param_2), PTR_s_spSkinPaintDistribute_0150cb48,local_38);
  local_3c = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintDistributeInline",0);
  local_8 = 1;
  if (local_3c == (undefined4 *)0x0) {
    local_3c = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(local_3c);
    *local_3c = &PTR_purecall_013f1ffc;
    *local_3c = &PTR_purecall_013f1ffc;
    *local_3c = &PTR_FUN_013f2544;
  }
  local_8 = 0xffffffff;
  (**(code **)(*param_1 + 0x18))((void *)(param_1), PTR_s_spSkinPaintDistribute_0150cb48,local_3c);
  ExceptionList = local_10;
  return;
}

// FUN_0052f7c0 @ 0x0052f7c0 (SporeApp(V2).c:139354) [code_label, regvars]
undefined4 * FUN_0052f7c0(undefined4 *param_1)
{
  extern uint LAB_0120be08();
  int *piVar1;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0120be08;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  FUN_0083cdd0(param_1);
  *param_1 = &PTR_purecall_013f25d0;
  *param_1 = &PTR_purecall_013f25d0;
  local_8 = 0;
  param_1[0xd] = &DAT_01694c6c;
  *param_1 = &PTR_FUN_013f25ac;
  FUN_0052ea60(param_1 + 0xe);
  piVar1 = param_1 + 0x23;
  *piVar1 = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0x24] = *piVar1;
  param_1[0x25] = *piVar1 + 1;
  ExceptionList = local_10;
  return param_1;
}

// FUN_0052f890 @ 0x0052f890 (SporeApp(V2).c:139386) [frame, vcall_this]
void FUN_0052f890(void *this, void *param_1)
{
  GHIDRA_FRAME(0x48);
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
#define local_44 GHIDRA_FVAR(char *, 0x44)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,3);
  pcVar1 = (char *)*puVar2;
  do {
    local_44 = pcVar1;
    pcVar1 = local_44 + 1;
  } while (*local_44 != '\0');
  FUN_00454cb0((void *)((int)this + 0x8c),(char *)*puVar2,local_44);
  piVar4 = (int *)((int)this + 0x40);
  if (*piVar4 != *(int *)((int)this + 0x44)) {
    *(undefined1 *)*piVar4 = 0;
    *(int *)((int)this + 0x44) = *piVar4;
  }
  *(undefined4 *)((int)this + 0x50) = 0xffffffff;
  *(undefined4 *)((int)this + 0x54) = 0x3e4ccccd;
  *(undefined4 *)((int)this + 0x58) = 0xffffffff;
  *(undefined4 *)((int)this + 0x5c) = 0xffffffff;
  *(undefined1 *)((int)this + 0x70) = 0;
  *(undefined1 *)((int)this + 0x71) = 0;
  *(undefined1 *)((int)this + 0x72) = 0;
  *(undefined1 *)((int)this + 0x73) = 0;
  FUN_00530c80((undefined4 *)((int)this + 0x74),*(undefined4 **)((int)this + 0x74),
               *(undefined4 **)((int)this + 0x78));
  *(undefined1 *)((int)this + 0x88) = 0;
  if (1 < local_8) {
    iVar3 = FUN_00a6f090(*(void **)((int)this + 0x30),(int)puVar2,local_8,0x23);
    if (iVar3 != 0) {
      FUN_0052fb20((void *)((int)this + 0x38),iVar3);
    }
  }
  (**(code **)(**(int **)((int)this + 4) + 0x8c))((void *)(*(int *)((int)this + 4)), this);
  return;
}
#undef local_44
#undef local_8

// FUN_0052f9f0 @ 0x0052f9f0 (SporeApp(V2).c:139431) [code_label, regvars]
void FUN_0052f9f0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  extern uint LAB_0120be3a();
  void *this_00;
  int *piVar1;
  undefined4 *local_38;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0120be3a;
  local_10 = ExceptionList;
  if (param_1 == '\0') {
    ExceptionList = &local_10;
    this_00 = (void *)DoAllocateBuckets_e68c90(0x54,"Swarm/SkinPaint",0);
    local_8 = 0;
    if (this_00 == (void *)0x0) {
      local_38 = (undefined4 *)0x0;
    }
    else {
      local_38 = FUN_0052fc10(this_00,(int)this + 0x38);
    }
    local_8 = 0xffffffff;
    FUN_00a6f9c0(*(void **)((int)this + 0x30),*(char **)((int)this + 0x8c),0x23,local_38);
  }
  piVar1 = (int *)((int)this + 0x8c);
  if (*piVar1 != *(int *)((int)this + 0x90)) {
    *(undefined1 *)*piVar1 = 0;
    *(int *)((int)this + 0x90) = *piVar1;
  }
  ExceptionList = local_10;
  return;
}

// FUN_0052fe20 @ 0x0052fe20 (SporeApp(V2).c:139587) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_0052fe20_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_0120beb2();
  undefined4 *puVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  float10 fVar6;
#define local_74 GHIDRA_FVAR(char *, 0x74)
#define local_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define local_34 GHIDRA_FARR(int, [4], 0x34)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0120beb2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_14,0,1);
  if (local_14 < 1) {
    local_24 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,"Skinner/Swarm",0);
    local_8 = 0;
    if (local_24 == (undefined4 *)0x0) {
      local_6c = (undefined4 *)0x0;
    }
    else {
      local_6c = FUN_0052ea60(local_24);
    }
    local_20 = local_6c;
    local_1c = local_6c;
    if (local_6c != (undefined4 *)0x0) {
      local_6c[1] = local_6c[1] + 1;
    }
    local_8 = 1;
    piVar4 = local_6c + 2;
    if (*piVar4 != local_6c[3]) {
      *(undefined1 *)*piVar4 = 0;
      local_6c[3] = *piVar4;
    }
    local_6c[7] = 0x3e4ccccd;
    local_6c[8] = 0xffffffff;
    local_6c[9] = 0xffffffff;
    *(undefined1 *)((int)local_6c + 0x3b) = 0;
    *(undefined1 *)((int)local_6c + 0x39) = 0;
    *(undefined1 *)((int)local_6c + 0x3a) = 0;
    *(undefined1 *)(local_6c + 0xe) = 0;
    local_18 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"effect",1);
    if (local_18 == (undefined4 *)0x0) {
      EA_ArgScript_cError_cError(local_34,"must specify block name or use inline -effect ... syntax");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_34,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    pcVar3 = (char *)*local_18;
    do {
      local_74 = pcVar3;
      pcVar3 = local_74 + 1;
    } while (*local_74 != '\0');
    FUN_00454cb0(local_1c + 2,(char *)*local_18,local_74);
    local_18 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"spacing",1);
    puVar1 = local_1c;
    if (local_18 != (undefined4 *)0x0) {
      fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *local_18);
      puVar1[7] = (float)fVar6;
    }
    local_18 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"limit",1);
    puVar1 = local_1c;
    if (local_18 != (undefined4 *)0x0) {
      uVar5 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), *local_18);
      puVar1[8] = uVar5;
    }
    puVar1 = local_1c;
    uVar5 = HasFlag(param_1,"cover");
    puVar2 = local_1c;
    *(char *)((int)puVar1 + 0x3a) = (char)uVar5;
    uVar5 = HasFlag(param_1,"ordered");
    *(char *)((int)puVar2 + 0x3b) = (char)uVar5;
    FUN_00a6fd40(*(void **)((int)this + 0xc),param_1,0x23,local_1c);
    local_8 = 0xffffffff;
    if (local_1c != (undefined4 *)0x0) {
      FUN_00453540(local_1c);
    }
  }
  else {
    FUN_00a6fc30(*(void **)((int)this + 0xc),param_1,(char *)*local_18,0x23,'\0');
  }
  ExceptionList = local_10;
  return;
}
#undef local_74
#undef local_6c
#undef local_34
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef puStack_c
#undef local_8

// FUN_005300d0 @ 0x005300d0 (SporeApp(V2).c:139685) [ci_lift, frame, vcall_this]
void FUN_005300d0_ghidra(int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  FUN_005302b0(param_1,(int *)(param_3 + 8));
  FUN_0093a780(param_1,(uint *)(param_3 + 0x18),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x1c),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x20),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x24),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x28),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x2c),1,0);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), param_3 + 0x30,8);
  FUN_0093ac80(param_1);
  FUN_0093ac80(param_1);
  FUN_0093ac80(param_1);
  FUN_0093ac80(param_1);
  if (param_2 < 2) {
    FUN_00530c80((undefined4 *)(param_3 + 0x3c),*(undefined4 **)(param_3 + 0x3c),
                 *(undefined4 **)(param_3 + 0x40));
    *(undefined1 *)(param_3 + 0x50) = 0;
  }
  else {
    FUN_0093a780(param_1,&local_8,1,0);
    FUN_00530b70((void *)(param_3 + 0x3c),local_8);
    for (local_c = 0; local_c < (int)local_8; local_c = local_c + 1) {
      FUN_0093a780(param_1,(uint *)(*(int *)(param_3 + 0x3c) + local_c * 8),1,0);
      FUN_0093a780(param_1,(uint *)(*(int *)(param_3 + 0x3c) + 4 + local_c * 8),1,0);
    }
    FUN_0093ac80(param_1);
  }
  return;
}
#undef local_c
#undef local_8
