/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0040fe00 @ 0x0040fe00 (SporeApp(V2).c:12631) [ci_lift, frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined1 FUN_0040fe00_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0xf0);
  int *piVar1;
  bool bVar2;
  int *piVar3;
  undefined *puVar4;
  char cVar5;
#define local_ec GHIDRA_FVAR(int *, 0xec)
#define local_e4 GHIDRA_FVAR(int *, 0xe4)
#define local_7c GHIDRA_FARR(int, [3], 0x7c)
#define local_70 GHIDRA_FARR(int, [4], 0x70)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FARR(int, [4], 0x50)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FARR(int, [3], 0x10)
  
  local_58 = param_1;
  local_2c = *(int *)(param_1 + 0x10);
  local_28 = 0;
  FUN_00410370(*(int **)((int)this + 0x24c),0x4c6ba3c,&local_28);
  local_40 = 0xffffffff;
  local_3c = 0xffffffff;
  local_24 = 0xffffffff;
  local_20 = 0xffffffff;
  local_34 = 0xffffffff;
  local_30 = 0xffffffff;
  piVar3 = (int *)FUN_0067dd40();
  (**(code **)(*piVar3 + 0xbc))((void *)(piVar3), &local_40);
  piVar3 = (int *)FUN_0067dda0();
  local_54 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), local_40,local_3c);
  piVar3 = (int *)FUN_0067dd40();
  (**(code **)(*piVar3 + 0xb8))((void *)(piVar3), &local_24);
  piVar3 = (int *)FUN_0067dda0();
  local_38 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), local_24,local_20);
  piVar3 = (int *)FUN_0067dd40();
  (**(code **)(*piVar3 + 0xb4))((void *)(piVar3), &local_34);
  piVar3 = (int *)FUN_0067dda0();
  local_14 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), local_34,local_30);
  local_70[0] = 0;
  local_70[1] = 0;
  local_70[2] = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  piVar3 = (int *)FUN_0067dd40();
  (**(code **)(*piVar3 + 0xec))((void *)(piVar3), 2,local_70);
  piVar3 = (int *)FUN_0067dd40();
  (**(code **)(*piVar3 + 0xec))((void *)(piVar3), 4,local_10);
  piVar3 = (int *)FUN_0067dd40();
  (**(code **)(*piVar3 + 0xec))((void *)(piVar3), 3,local_50);
  local_18 = 0;
  if (local_2c == local_10[0]) {
    local_18 = 1;
  }
  else if (local_2c == local_50[0]) {
    local_18 = 2;
  }
  local_70[3] = *(uint *)((int)this + 0x230) & 0xffff0000 | 0x2900 | local_18;
  if (*(int *)((int)this + 0x117c) == 0) {
    local_e4 = (int *)0x0;
  }
  else {
    local_e4 = (int *)(*(int *)((int)this + 0x117c) + 0xc);
  }
  local_1c = local_50[0];
  local_50[3] = local_70[0];
  local_5c = 0;
  local_60 = local_10[0];
  FUN_007aff00(local_e4,*(undefined4 *)((int)this + 0x228),local_70[3],&local_5c);
  if ((local_5c != 0) && (bVar2 = FUN_006a25a0(DAT_015fd918,0x26cd3c9), bVar2)) {
    local_7c[0] = *(int *)((int)this + 0x228);
    local_7c[1] = 0x2f4e681c;
    local_7c[2] = local_70[3];
    if (*(int *)((int)this + 0x117c) == 0) {
      local_ec = (int *)0x0;
    }
    else {
      local_ec = (int *)(*(int *)((int)this + 0x117c) + 0xc);
    }
    cVar5 = '\x01';
    puVar4 = FUN_006b1f90();
    FUN_007b10d0(local_ec,local_7c,(int)puVar4,cVar5);
    piVar3 = (int *)FUN_0067dd60();
    (**(code **)(*piVar3 + 0x54))((void *)(piVar3), local_5c,0);
  }
  piVar3 = (int *)((int)this + 0x117c);
  if (*piVar3 != 0) {
    piVar1 = (int *)*piVar3;
    *piVar3 = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (((local_28 == 1) || (local_28 == 2)) && (local_2c == local_50[3])) {
    piVar3 = (int *)FUN_0067dd60();
    (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), local_38,0,1,0);
  }
  else if ((local_28 == 2) && (local_2c == local_60)) {
    piVar3 = (int *)FUN_0067dd60();
    (**(code **)(*piVar3 + 0x5c))((void *)(piVar3), local_14,0,1,0);
  }
  else if ((((local_28 == 0) && (local_2c == local_50[3])) ||
           ((local_28 == 1 && (local_2c == local_60)))) ||
          ((local_28 == 2 && (local_2c == local_1c)))) {
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x52deb9e,0,0);
  }
  if (local_5c != 0) {
    FUN_00402420(local_5c);
  }
  return 1;
}
#undef local_ec
#undef local_e4
#undef local_7c
#undef local_70
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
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
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00541680 @ 0x00541680 (SporeApp(V2).c:148586) [frame, reloc_const_scaled]
char FUN_00541680(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  uint uVar2;
  int iVar3;
#define local_3c GHIDRA_FVAR(short *, 0x3c)
#define local_38 GHIDRA_FVAR(short *, 0x38)
#define local_34 GHIDRA_FVAR(short *, 0x34)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_11 GHIDRA_FVAR(char, 0x11)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(wchar_t *, 0x8)
  
  local_11 = '\0';
  FUN_0092e3d0(&local_24,1);
  local_8 = (wchar_t *)*param_1;
  iVar1 = swscanf(local_8,L"%d-%d-%d",&local_1c,&local_18,&local_c);
  if (iVar1 == 3) {
    for (local_34 = &DAT_013f3a00; *local_34 != 0; local_34 = local_34 + 1) {
    }
    uVar2 = WVec_find(param_1,&DAT_013f3a00,0,(int)(local_34 + -(int)((uint)GIMG(0x13f3a00) / 2u)) >> 1);
    if ((uVar2 != 0xffffffff) &&
       (iVar1 = swscanf(local_8 + uVar2 + 1,L"%d:%d:%d",&local_2c,&local_10,&local_28), iVar1 == 3))
    {
      FUN_0092e200(&local_24,local_1c,local_18,local_c,local_2c,local_10,local_28);
      for (local_38 = &DAT_013f39e4; *local_38 != 0; local_38 = local_38 + 1) {
      }
      iVar1 = WVec_find(param_1,&DAT_013f39e4,uVar2,(int)(local_38 + -(int)((uint)GIMG(0x13f39e4) / 2u)) >> 1);
      if (iVar1 == -1) {
        for (local_3c = &DAT_013f39dc; *local_3c != 0; local_3c = local_3c + 1) {
        }
        iVar1 = WVec_find(param_1,&DAT_013f39dc,uVar2,(int)(local_3c + -(int)((uint)GIMG(0x13f39dc) / 2u)) >> 1);
        iVar3 = swscanf(local_8 + iVar1 + 1,L"%d:%d",&local_2c,&local_10);
        if (iVar3 == 2) {
          local_11 = '\x01';
        }
        else {
          iVar3 = swscanf(local_8 + iVar1 + 1,(wchar_t *)&_Format_013f01bc,&local_2c);
          if (iVar3 == 1) {
            local_10 = local_2c % 100;
            local_2c = local_2c / 100;
            local_11 = '\x01';
          }
        }
        if (local_11 != '\0') {
          if (local_8[iVar1] == L'-') {
            FUN_0092e470(&local_24,8,local_2c);
            FUN_0092e470(&local_24,9,local_10);
          }
          else {
            FUN_0092e470(&local_24,8,-local_2c);
            FUN_0092e470(&local_24,9,-local_10);
          }
        }
      }
      else {
        local_11 = '\x01';
      }
    }
  }
  *param_2 = local_24;
  param_2[1] = local_20;
  return local_11;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_11
#undef local_10
#undef local_c
#undef local_8

// FUN_007c7a40 @ 0x007c7a40 (SporeApp(V2).c:580556)
int * FUN_007c7a40(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 << 4,&DAT_013ebc58,0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = param_1 * 0x10 + iVar1;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_007c7be0 @ 0x007c7be0 (SporeApp(V2).c:580642) [ci_lift, code_label, vcall_this, vcall_unknown_this]
undefined4 FUN_007c7be0_ghidra(int param_1)
{
  extern uint LAB_007c7c23();
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  piVar1 = (int *)FUN_0067de20();
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), "option");
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    pcVar3 = *(code **)(**(int **)(param_1 + 0x10) + 0xc);
  }
  else {
    uVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0xc))((void *)(*(int *)(param_1 + 0xc)));
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 == (int *)0x0) goto LAB_007c7c23;
    *(undefined4 *)(param_1 + 0xc) = 0;
    pcVar3 = *(code **)(*piVar1 + 4);
  }
  uVar2 = (*pcVar3)();
LAB_007c7c23: ;
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_007c8210 @ 0x007c8210 (SporeApp(V2).c:580838)
int FUN_007c8210(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 << 4,&DAT_013ebc58,0);
  }
  FUN_007c7d70(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_007c8530 @ 0x007c8530 (SporeApp(V2).c:580888) [code_label, regvars, vcall_this]
void FUN_007c8530(int *param_1)
{
  extern uint LAB_01215634();
  undefined4 *puVar1;
  undefined *puVar2;
  undefined4 *puStack_c;
  undefined1 *puStack_8;
  undefined4 *local_4;
  
  local_4 = (undefined4 *)0xffffffff;
  puStack_8 = &LAB_01215634;
  puStack_c = ExceptionList;
  ExceptionList = &puStack_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"ArgScript/OptionBlock",0);
  local_4 = (undefined4 *)0x0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0083cdd0(puVar1);
    *puVar1 = &PTR_FUN_014115cc;
  }
  local_4 = (undefined4 *)0xffffffff;
  (**(code **)(*param_1 + 0x14))((void *)(param_1), PTR_s_option_0153d200,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"ArgScript/Vendor",0);
  puStack_c = (undefined4 *)0x1;
  local_4 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0083cdd0(puVar1);
    *puVar1 = &PTR_LAB_01411680;
  }
  puStack_c = (undefined4 *)0xffffffff;
  (**(code **)(*param_1 + 0x14))((void *)(param_1), PTR_s_vendor_0153d22c,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SetVariables",0);
  puStack_c = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_LAB_014116bc;
  }
  (**(code **)(*param_1 + 0x14))((void *)(param_1), PTR_s_setVariables_0153d1ec,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SetOption",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_FUN_014116d4;
  }
  (**(code **)(*param_1 + 0x14))((void *)(param_1), PTR_s_setOption_0153d21c,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/Alert",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_FUN_014116ec;
  }
  (**(code **)(*param_1 + 0x14))((void *)(param_1), PTR_s_alert_0153d220,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SetResolution",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_LAB_01411704;
  }
  (**(code **)(*param_1 + 0x14))((void *)(param_1), PTR_s_setResolution_0153d224,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BoolProperty",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_FUN_01411720;
  }
  (**(code **)(*param_1 + 0x14))((void *)(param_1), PTR_s_boolProp_0153d1f0,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/IntProperty",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_FUN_01411738;
  }
  puVar2 = PTR_s_intProp_0153d1f4;
  (**(code **)(*param_1 + 0x14))((void *)(param_1), PTR_s_intProp_0153d1f4,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/FloatProperty",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_FUN_01411750;
  }
  (**(code **)(*param_1 + 0x14))((void *)(param_1), PTR_s_floatProp_0153d1f8,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/KeyProperty",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_FUN_01411768;
  }
  (**(code **)(*param_1 + 0x14))((void *)(param_1), PTR_s_keyProp_0153d1fc,puVar1);
  ExceptionList = puVar2;
  return;
}

// FUN_007c8880 @ 0x007c8880 (SporeApp(V2).c:581004) [ci_lift, regvars, vcall_this, vcall_unknown_this]
void FUN_007c8880_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  undefined4 unaff_EDI;
  
  if (*(int *)((int)this + 0x10) == 0) {
    piVar2 = FUN_008408d0();
    piVar3 = *(int **)((int)this + 0x10);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0x10) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    (**(code **)(**(int **)((int)this + 0x10) + 8))((void *)(*(int *)((int)this + 0x10)));
    (**(code **)(**(int **)((int)this + 0x10) + 0x24))((void *)(*(int *)((int)this + 0x10)), 0,1);
    (**(code **)(**(int **)((int)this + 0x10) + 0x10))((void *)(*(int *)((int)this + 0x10)), (int)this + 0x20);
    piVar3 = (int *)FUN_0067de20();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    iVar1 = **(int **)((int)this + 0x10);
    uVar4 = (**(code **)(*piVar3 + 0xc4))((void *)(piVar3));
    (**(code **)(iVar1 + 0xbc))(uVar4);
    FUN_007c8530(*(int **)((int)this + 0x10));
    *(undefined4 *)((int)this + 0x14) = unaff_EDI;
    *(undefined4 *)((int)this + 0x1c) = unaff_EBX;
    return;
  }
  *(undefined4 *)((int)this + 0x14) = param_1;
  *(undefined4 *)((int)this + 0x1c) = param_2;
  return;
}

// FUN_007c8940 @ 0x007c8940 (SporeApp(V2).c:581046) [code_label, regvars, vcall_this]
void FUN_007c8940(void *this, int *param_1)
{
  extern uint LAB_01215650();
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int *piVar6;
  int *piVar7;
  int local_24;
  int local_20;
  int *local_1c;
  int iStack_14;
  void *local_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  piVar7 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01215650;
  local_c = ExceptionList;
  if ((uint)param_1[2] < (uint)(param_1[4] - param_1[3] >> 2)) {
    iVar1 = *(int *)(param_1[3] + param_1[2] * 4);
    ExceptionList = &local_c;
    if (iVar1 != 0) {
      ExceptionList = &local_c;
      (**(code **)(**(int **)((int)this + 0xb0) + 0x30))((void *)(*(int *)((int)this + 0xb0)), iVar1);
    }
    iVar1 = piVar7[2];
    iVar2 = piVar7[0xd];
    local_1c = (int *)(iVar2 + iVar1 * 0x18);
    local_20 = *(int *)(iVar2 + 4 + iVar1 * 0x18) - *(int *)(iVar2 + iVar1 * 0x18) >> 4;
    if (0 < local_20) {
      local_24 = 0;
      do {
        iVar1 = *local_1c;
        uVar3 = *(undefined4 *)(iVar1 + 4 + local_24);
        iVar2 = *(int *)(iVar1 + local_24);
        uVar4 = *(undefined4 *)(iVar1 + 8 + local_24);
        param_1 = (int *)0x0;
        uStack_4 = 0;
        piVar6 = (int *)PropertyManager();
        piVar7 = param_1;
        if (param_1 != (int *)0x0) {
          param_1 = (int *)0x0;
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
        cVar5 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), iVar2,uVar3,&param_1);
        if (cVar5 != '\0') {
          (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar4);
          local_1c = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
          if (local_1c == (int *)0x0) {
            local_1c = (int *)0x0;
          }
          else {
            local_1c[0xc] = 0xf62def;
            *local_1c = (int)&PTR_FUN_013eb90c;
            LOCK();
            local_1c[1] = 0;
            UNLOCK();
            *local_1c = (int)&PTR_FUN_013eb844;
            local_1c[0xe] = 0;
          }
          if (local_1c != (int *)0x0) {
            (**(code **)(*local_1c + 4))((void *)(local_1c));
          }
          local_1c[2] = (int)&DAT_00b1b104;
          local_1c[4] = iStack_14;
          puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),1);
          local_1c[6] = iVar2;
          piVar7 = (int *)SP_MessageServer();
          (**(code **)(*piVar7 + 0x18))((void *)(piVar7), 0xf62ade,local_1c,0,0);
          uStack_4 = uStack_4 & 0xffffff00;
          if (local_1c != (int *)0x0) {
            (**(code **)(*local_1c + 8))((void *)(local_1c));
          }
        }
        uStack_4 = 0xffffffff;
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 4))((void *)(param_1));
        }
        local_24 = local_24 + 0x10;
        local_20 = local_20 + -1;
      } while (local_20 != 0);
    }
  }
  ExceptionList = local_c;
  return;
}

// FUN_007c8bb0 @ 0x007c8bb0 (SporeApp(V2).c:581180) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 * FUN_007c8bb0_ghidra(byte *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe8;
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  local_14[0] = 0xffffffff;
  iVar2 = isdigit((uint)*param_1);
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)strtoul((char *)param_1,(char **)0x0,0);
    return puVar3;
  }
  piVar4 = (int *)PropertyManager();
  puVar3 = local_14;
  cVar1 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), param_1);
  if (cVar1 == '\0') {
    EA_ArgScript_cError_cError((int *)&stack0xffffffe8,"no such property: %s");
                    // WARNING: Subroutine does not return
    _CxxThrowException(&stack0xffffffe8,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  return puVar3;
}
#undef local_14

// FUN_007c8c30 @ 0x007c8c30 (SporeApp(V2).c:581208) [vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_007c8c30(void *this, void *param_1)
{
  void *this_00;
  byte bVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,2);
  this_00 = DAT_015fd918;
  bVar1 = (**(code **)(**(int **)((int)this + 4) + 0x94))((void *)(*(int *)((int)this + 4)), puVar2[1]);
  puVar2 = FUN_007c8bb0((byte *)*puVar2);
  FUN_006a17e0(this_00,(uint)puVar2,bVar1);
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007c8c80 @ 0x007c8c80 (SporeApp(V2).c:581225) [vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_007c8c80(void *this, void *param_1)
{
  void *this_00;
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  this_00 = DAT_015fd918;
  uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), puVar1[1]);
  puVar1 = FUN_007c8bb0((byte *)*puVar1);
  FUN_006a1880(this_00,(uint)puVar1,uVar2);
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007c8cd0 @ 0x007c8cd0 (SporeApp(V2).c:581242) [vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_007c8cd0(void *this, void *param_1)
{
  void *this_00;
  undefined4 *puVar1;
  float10 fVar2;
  float fVar3;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  this_00 = DAT_015fd918;
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[1]);
  fVar3 = (float)fVar2;
  puVar1 = FUN_007c8bb0((byte *)*puVar1);
  FUN_006a1910(this_00,(uint)puVar1,fVar3);
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007c8de0 @ 0x007c8de0 (SporeApp(V2).c:581306) [ci_lift, regvars, stackref, vcall_this]
void FUN_007c8de0_ghidra(void *this, void *param_1)
{
  undefined4 stack0xffffffec;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  puVar2 = FUN_007c8bb0((byte *)*puVar1);
  iVar3 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), puVar1[1]);
  uVar4 = FUN_007c7ac0(*(void **)((int)this + 0xc),(int)puVar2,iVar3);
  if ((char)uVar4 == '\0') {
    EA_ArgScript_cError_cError((int *)&stack0xffffffec,"Unknown option: \'%x\'");
                    // WARNING: Subroutine does not return
    _CxxThrowException(&stack0xffffffec,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  return;
}

// FUN_007c8e50 @ 0x007c8e50 (SporeApp(V2).c:581328) [ci_lift, code_label, frame, vcall_this]
void FUN_007c8e50_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_007c8f02();
  bool bVar1;
  void *this_00;
  undefined4 *puVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(LPCWSTR, 0x14)
#define aiStack_10 GHIDRA_FARR(int, [4], 0x10)
  
  this_00 = param_1;
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_18,1,2);
  local_14 = (LPCWSTR)*puVar2;
  param_1 = (void *)0x7d0;
  if (1 < local_18) {
    param_1 = (void *)(**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), puVar2[1]);
  }
  iVar5 = 2;
  uVar3 = HasFlag(this_00,"info");
  if ((char)uVar3 != '\0') {
    iVar5 = 0;
  }
  uVar3 = HasFlag(this_00,"warning");
  if ((char)uVar3 != '\0') {
    iVar5 = 1;
  }
  uVar3 = HasFlag(this_00,"always");
  if ((((char)uVar3 == '\0') && (*(char *)(*(int *)((int)this + 0xc) + 0x40) == '\0')) &&
     (iVar5 != 2)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (iVar5 == 2) {
    if (*(char *)(*(int *)((int)this + 0xc) + 0x43) != '\0') goto LAB_007c8f02;
    iVar5 = 1;
  }
  if (*(char *)(*(int *)((int)this + 0xc) + 0x42) == '\0') {
    return;
  }
LAB_007c8f02: ;
  if (bVar1) {
    pbVar4 = (byte *)0x0;
    puVar2 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"id",1);
    if (puVar2 != (undefined4 *)0x0) {
      pbVar4 = (byte *)*puVar2;
    }
    DoAlert(local_14,param_1,iVar5,pbVar4);
  }
  if (iVar5 != 2) {
    return;
  }
  *(undefined1 *)(*(int *)((int)this + 0xc) + 0x41) = 1;
  EA_ArgScript_cError_cError(aiStack_10,"Terminal alert");
                    // WARNING: Subroutine does not return
  _CxxThrowException(aiStack_10,(ThrowInfo *)&pThrowInfo_014f9174);
}
#undef local_18
#undef local_14
#undef aiStack_10

// anonymousnamespace_cCardCommand_Execute @ 0x007c8f70 (SporeApp(V2).c:581392) [vcall_this]
void anonymousnamespace_cCardCommand_Execute(void *this, void *param_1)
{
  char *pcVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined1 *puVar6;
  
  puVar3 = (undefined4 *)FUN_00838320(param_1,2);
  iVar4 = *(int *)((int)this + 0xc);
  if ((*(int *)(iVar4 + 0x10) != *(int *)(iVar4 + 0x14)) && (*(char *)(iVar4 + 0xd) == '\0')) {
    iVar4 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), *puVar3);
    pcVar1 = (char *)puVar3[1];
    if (iVar4 == *(int *)(*(int *)((int)this + 0xc) + 8)) {
      *(undefined1 *)(*(int *)((int)this + 0xc) + 0xd) = 1;
      pcVar2 = pcVar1;
      do {
        pcVar5 = pcVar2;
        pcVar2 = pcVar5 + 1;
      } while (*pcVar5 != '\0');
      FUN_00454cb0((void *)(*(int *)((int)this + 0xc) + 0x30),pcVar1,pcVar5);
      puVar6 = &DAT_013fc77c;
      if (*(char *)(*(int *)((int)this + 0xc) + 0xd) == '\0') {
        puVar6 = &DAT_013fc778;
      }
      (**(code **)(**(int **)((int)this + 4) + 0x6c))((void *)(*(int *)((int)this + 4)), PTR_s_isCardFound_0153d1e4,puVar6);
      (**(code **)(**(int **)((int)this + 4) + 0x6c))((void *)(*(int *)((int)this + 4)), PTR_s_cardName_0153d1e0,pcVar1);
    }
    puVar6 = &DAT_013fc77c;
    if (*(char *)(*(int *)((int)this + 0xc) + 0xd) == '\0') {
      puVar6 = &DAT_013fc778;
    }
    (**(code **)(**(int **)((int)this + 4) + 0x6c))((void *)(*(int *)((int)this + 4)), PTR_s_isCardFound_0153d1e4,puVar6);
  }
  return;
}

// FUN_007c9680 @ 0x007c9680 (SporeApp(V2).c:581433) [code_label, frame, regvars, vcall_this]
#undef DAT_015fd91c
#define DAT_015fd91c (*(undefined4 *)GIMG(0x15fd91c))
void FUN_007c9680(void *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0120d658();
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define aiStack_20 GHIDRA_FARR(int, [4], 0x20)
#define uStack_10 GHIDRA_FVAR(ushort, 0x10)
#define uStack_e GHIDRA_FVAR(undefined2, 0xe)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = DAT_015fd91c;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  local_c = ExceptionList;
  piVar4 = *(int **)((int)param_1 + 100);
  ExceptionList = &local_c;
  if (piVar4 != *(int **)((int)param_1 + 0x68)) {
    do {
      if (piVar1 != (int *)0x0) {
        cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), *piVar4,&local_24);
        if ((cVar2 == '\0') || (*(short *)((int)local_24 + 0x12) != 10)) {
          aiStack_20[0] = piVar4[1];
          piVar4[2] = aiStack_20[0];
          uStack_e = 10;
          uStack_10 = 0;
          uStack_4 = 0;
          (**(code **)(*piVar1 + 0x14))((void *)(piVar1), *piVar4,aiStack_20);
          uStack_4 = 0xffffffff;
          if ((uStack_10 & 4) != 0) {
            FUN_0093db80(aiStack_20,'\0');
          }
        }
        else {
          piVar3 = local_24;
          if ((*(byte *)(local_24 + 4) & 0x30) != 0) {
            piVar3 = (int *)*local_24;
          }
          piVar4[2] = *piVar3;
        }
      }
      FUN_007c8940(param_1,piVar4);
      piVar4 = piVar4 + 0x2b;
    } while (piVar4 != *(int **)((int)param_1 + 0x68));
  }
  ExceptionList = local_c;
  return;
}
#undef local_24
#undef aiStack_20
#undef uStack_10
#undef uStack_e
#undef local_c
#undef puStack_8
#undef uStack_4
#undef DAT_015fd91c
#define DAT_015fd91c (*(int * *)GIMG(0x15fd91c))

// FUN_007ca150 @ 0x007ca150 (SporeApp(V2).c:581982)
void FUN_007ca150(void *this, void *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_004e0880(param_1,(*(int *)((int)this + 0x68) - *(int *)((int)this + 100)) / 0xac);
  puVar2 = *(undefined4 **)((int)this + 100);
  if (puVar2 != *(undefined4 **)((int)this + 0x68)) {
    do {
      puVar1 = *(undefined4 **)((int)param_1 + 4);
      if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
        *(undefined4 **)((int)param_1 + 4) = puVar1 + 1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *puVar2;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30(param_1,puVar1,puVar2);
      }
      puVar2 = puVar2 + 0x2b;
    } while (puVar2 != *(undefined4 **)((int)this + 0x68));
  }
  return;
}

// FUN_007ca1c0 @ 0x007ca1c0 (SporeApp(V2).c:582010) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_007ca1c0_ghidra(void *this, char *param_1)
{
  GHIDRA_FRAME(0xa8);
  extern uint LAB_012156e6();
  undefined4 stack0xffffff3c;
  undefined4 stack0xffffff44;
  undefined4 stack0xffffff4c;
  undefined4 stack0xffffff50;
  undefined4 stack0xffffff54;
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  undefined *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint unaff_EBX;
  uint uVar13;
  uint uVar14;
  uint unaff_ESI;
  uint *puVar15;
#define puStack_a8 GHIDRA_FVAR(undefined *, 0xa8)
#define uStack_a4 GHIDRA_FVAR(uint, 0xa4)
#define iStack_94 GHIDRA_FVAR(int, 0x94)
#define iStack_8c GHIDRA_FVAR(int, 0x8c)
#define pvStack_88 GHIDRA_FVAR(void *, 0x88)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define puStack_7c GHIDRA_FVAR(undefined *, 0x7c)
#define puStack_74 GHIDRA_FVAR(undefined *, 0x74)
#define puStack_70 GHIDRA_FVAR(undefined *, 0x70)
#define puStack_6c GHIDRA_FVAR(uint *, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define pvStack_60 GHIDRA_FVAR(void *, 0x60)
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define uStack_54 GHIDRA_FVAR(uint, 0x54)
#define pvStack_50 GHIDRA_FVAR(void *, 0x50)
#define uStack_4c GHIDRA_FVAR(uint, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define puStack_44 GHIDRA_FVAR(uint *, 0x44)
#define puStack_40 GHIDRA_FVAR(uint *, 0x40)
#define pvStack_34 GHIDRA_FVAR(void *, 0x34)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define uStack_24 GHIDRA_FVAR(undefined1, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012156e6;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (*(int *)((int)this + 0xc) == 0) {
    ExceptionList = &pvStack_c;
    piVar5 = FUN_00840940();
    piVar6 = *(int **)((int)this + 0xc);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0xc) = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    (**(code **)(**(int **)((int)this + 0xc) + 8))((void *)(*(int *)((int)this + 0xc)));
    piVar5 = FUN_008408d0();
    piVar6 = *(int **)((int)this + 0x10);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x10) = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    (**(code **)(**(int **)((int)this + 0xc) + 0x10))((void *)(*(int *)((int)this + 0xc)));
    (**(code **)(**(int **)((int)this + 0x10) + 0x24))((void *)(*(int *)((int)this + 0x10)));
    (**(code **)(**(int **)((int)this + 0x10) + 0x10))((void *)(*(int *)((int)this + 0x10)), (int)this + 0x20);
    piVar6 = (int *)FUN_0067de20();
    piVar6 = (int *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
    iVar9 = **(int **)((int)this + 0x10);
    uVar7 = (**(code **)(*piVar6 + 0xc4))((void *)(piVar6));
    (**(code **)(iVar9 + 0xbc))(uVar7);
    FUN_007c8530(*(int **)((int)this + 0x10));
  }
  (**(code **)(**(int **)((int)this + 0xc) + 0x18))((void *)(*(int *)((int)this + 0xc)));
  puStack_74 = &_Src_01667bac;
  puStack_70 = &_Src_01667bac;
  puStack_6c = (uint *)&DAT_01667bad;
  uStack_4 = 0;
  pcVar3 = param_1;
  do {
    pcVar8 = pcVar3;
    pcVar3 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  FUN_00454cb0(&puStack_74,param_1,pcVar8);
  FUN_00455d60(&puStack_74,"Options.txt","");
  puVar10 = puStack_74;
  (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc)));
  cVar4 = (**(code **)(**(int **)((int)this + 0xc) + 0x20))((void *)(*(int *)((int)this + 0xc)));
  if (cVar4 == '\0') {
    iVar9 = (int)puStack_74 - (int)puVar10;
  }
  else {
    piVar6 = (int *)FUN_0067dcd0();
    puVar10 = FUN_006b1f90();
    pvStack_60 = (void *)0x0;
    piStack_5c = (int *)0x0;
    piStack_58 = (int *)0x0;
    uStack_48 = 0;
    puStack_44 = (uint *)0x0;
    puStack_40 = (uint *)0x0;
    pvStack_34 = (void *)0x0;
    piStack_30 = (int *)0x0;
    piStack_2c = (int *)0x0;
    local_80 = (*(int *)((int)this + 0x68) - *(int *)((int)this + 100)) / 0xac;
    GHIDRA_PART(uchar, pvStack_c, 0) = 3;
    if (local_80 != 0) {
      iStack_8c = 0;
      do {
        piVar5 = (int *)(*(int *)((int)this + 100) + iStack_8c);
        if ((*piVar5 != 0x46170a2) && (*piVar5 != 0x46170a1)) {
          uVar13 = 0;
          iVar9 = piVar5[4] - piVar5[3] >> 2;
          if (0 < iVar9) {
            piVar12 = (int *)piVar5[3];
            do {
              if (*piVar12 != 0) break;
              uVar13 = uVar13 + 1;
              piVar12 = piVar12 + 1;
            } while ((int)uVar13 < iVar9);
          }
          if (piStack_5c < piStack_58) {
            piVar12 = piStack_5c + 1;
            if (piStack_5c != (int *)0x0) {
              *piStack_5c = *piVar5;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_012f30(&pvStack_60,piStack_5c,piVar5);
            piVar12 = piStack_5c;
          }
          piStack_5c = piVar12;
          if (puStack_44 < puStack_40) {
            puVar15 = puStack_44 + 1;
            if (puStack_44 != (uint *)0x0) {
              *puStack_44 = uVar13;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_012f30(&uStack_48,puStack_44,(undefined4 *)&stack0xffffff50);
            puVar15 = puStack_44;
          }
          puStack_44 = puVar15;
          if (piStack_30 < piStack_2c) {
            piVar12 = piStack_30 + 1;
            if (piStack_30 != (int *)0x0) {
              *piStack_30 = iVar9;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_012f30(&pvStack_34,piStack_30,(undefined4 *)&stack0xffffff50);
            piVar12 = piStack_30;
          }
          piStack_30 = piVar12;
          iStack_68 = *piVar5;
          uStack_64 = 0;
          uStack_a4 = 0;
          if ((int)uVar13 < iVar9) {
            iStack_94 = uVar13 * 0x18;
            do {
              iVar1 = *(int *)(piVar5[3] + uVar13 * 4);
              if (iVar1 != 0) {
                *(int *)(iVar1 + 8) = iStack_68;
                *(undefined **)(iVar1 + 0xc) = &DAT_00b1b104;
                *(uint *)(iVar1 + 0x10) = uVar13 & 0xff | 0x40470100;
                (**(code **)(*piVar6 + 0x20))((void *)(piVar6), *(undefined4 *)(piVar5[3] + uVar13 * 4),0,puVar10,0);
              }
              if (*(int *)(piVar5[0xd] + iStack_94) != ((int *)(piVar5[0xd] + iStack_94))[1]) {
                puVar15 = *(uint **)(piVar5[0xd] + iStack_94);
                puStack_6c = *(uint **)(piVar5[0xd] + iStack_94 + 4);
                uVar14 = 1;
                this = pvStack_88;
                if (puVar15 != puStack_6c) {
                  uStack_4c = uVar13 & 0xff;
                  do {
                    unaff_EBX = *puVar15;
                    uStack_a4 = puVar15[1];
                    piVar12 = (int *)puVar15[2];
                    puStack_1c = &DAT_00b1b104;
                    puStack_a8 = &DAT_00b1b104;
                    GHIDRA_PART(uchar, pvStack_c, 0) = 4;
                    uStack_20 = unaff_EBX;
                    uStack_18 = uStack_a4;
                    (**(code **)(*piVar12 + 0x14))((void *)(piVar12), 0x5daaffe);
                    pvStack_14 = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_14, 1),3);
                    if ((uStack_a4 & 4) != 0) {
                      FUN_0093db80(&stack0xffffff4c,'\0');
                    }
                    piVar12[2] = (int)puStack_70;
                    piVar12[3] = (int)&DAT_00b1b104;
                    piVar12[4] = (uVar14 & 0x1f) << 0x18 | 0x40470100 | uStack_54;
                    uVar14 = uVar14 + 1;
                    (**(code **)(*piVar6 + 0x20))((void *)(piVar6), piVar12,0,iVar9,0,0);
                    puVar15 = puVar15 + 4;
                  } while (puVar15 != puStack_6c);
                }
              }
              iStack_94 = iStack_94 + 0x18;
              uVar13 = uVar13 + 1;
            } while ((int)uVar13 < iVar9);
          }
        }
        iStack_8c = iStack_8c + 0xac;
        local_80 = local_80 + -1;
      } while (local_80 != 0);
    }
    pvVar2 = pvStack_34;
    piVar5 = (int *)0x0;
    puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"App/ConfigManager",0);
    GHIDRA_PART(uchar, pvStack_c, 0) = 5;
    if (puVar11 != (undefined4 *)0x0) {
      piVar5 = (int *)FUN_006a1c40(puVar11);
    }
    GHIDRA_PART(uchar, pvStack_c, 0) = 3;
    FUN_0093dd80(&stack0xffffff54,10,0x98,pvStack_60,4,(int)piStack_5c - (int)pvStack_60 >> 2);
    pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),6);
    (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x5daafff);
    GHIDRA_PART(uchar, pvStack_14, 0) = 3;
    if ((uStack_a4 & 4) != 0) {
      FUN_0093db80(&stack0xffffff4c,'\0');
    }
    FUN_0093dd80(&stack0xffffff4c,10,0x98,pvStack_50,4,(int)(uStack_4c - (int)pvStack_50) >> 2);
    pvStack_14 = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_14, 1),7);
    (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x5dab000,&stack0xffffff4c);
    GHIDRA_PART(uchar, puStack_1c, 0) = 3;
    if ((unaff_EBX & 4) != 0) {
      FUN_0093db80(&stack0xffffff44,'\0');
    }
    FUN_0093dd80(&stack0xffffff44,10,0x98,pvVar2,4,(int)puStack_40 - (int)pvVar2 >> 2);
    puStack_1c = (undefined *)CONCAT31(GHIDRA_PART(uint3, puStack_1c, 1),8);
    (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x5dab001,&stack0xffffff44);
    uStack_24 = 3;
    if ((unaff_ESI & 4) != 0) {
      FUN_0093db80(&stack0xffffff3c,'\0');
    }
    piVar5[2] = 0;
    piVar5[3] = (int)&DAT_00b1b104;
    piVar5[4] = 0x40470000;
    (**(code **)(*piVar6 + 0x20))((void *)(piVar6), piVar5,0,puStack_a8,0,0);
    if ((pvVar2 != (void *)0x0) && (*(int *)((int)pvVar2 + -4) != 0)) {
      FUN_00f47380((int)pvVar2);
    }
    if ((pvStack_50 != (void *)0x0) && (*(int *)((int)pvStack_50 + -4) != 0)) {
      FUN_00f47380((int)pvStack_50);
    }
    if ((pvStack_60 != (void *)0x0) && (*(int *)((int)pvStack_60 + -4) != 0)) {
      FUN_00f47380((int)pvStack_60);
    }
    iVar9 = (int)puStack_74 - (int)puStack_7c;
    puVar10 = puStack_7c;
  }
  if ((1 < iVar9) && (puVar10 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar10);
  }
  ExceptionList = pvStack_14;
  return;
}
#undef puStack_a8
#undef uStack_a4
#undef iStack_94
#undef iStack_8c
#undef pvStack_88
#undef local_80
#undef puStack_7c
#undef puStack_74
#undef puStack_70
#undef puStack_6c
#undef iStack_68
#undef uStack_64
#undef pvStack_60
#undef piStack_5c
#undef piStack_58
#undef uStack_54
#undef pvStack_50
#undef uStack_4c
#undef uStack_48
#undef puStack_44
#undef puStack_40
#undef pvStack_34
#undef piStack_30
#undef piStack_2c
#undef uStack_24
#undef uStack_20
#undef puStack_1c
#undef uStack_18
#undef pvStack_14
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_007cace0 @ 0x007cace0 (SporeApp(V2).c:582571) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_007cace0_ghidra(byte *param_1, void *param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0121573a();
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(char, 0x2c)
#define local_28 GHIDRA_FARR(ulong, [4], 0x28)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121573a;
  pvStack_c = ExceptionList;
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  ExceptionList = &pvStack_c;
  uVar2 = FUN_0068d5a0(local_28,param_1,0,0);
  if ((char)uVar2 != '\0') {
    local_28[3] = local_28[0];
    local_18 = local_28[2];
    local_14 = (int *)0x0;
    GHIDRA_PART(uchar, local_4, 0) = 1;
    GHIDRA_PART(uint3, local_4, 1) = 0;
    FUN_007cabc0(param_2,&local_30,local_28 + 3);
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    if (local_14 != (int *)0x0) {
      (**(code **)(*local_14 + 4))((void *)(local_14));
    }
    local_4 = 0xffffffff;
    if (local_2c != '\0') {
      piVar3 = (int *)PropertyManager();
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3), local_28[0],local_28[2]);
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,&DAT_013ebc58,0);
      local_4 = 2;
      if (puVar4 == (undefined4 *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)FUN_006a1c40(puVar4);
      }
      local_4 = 0xffffffff;
      piVar1 = *(int **)(local_30 + 8);
      if (piVar3 != piVar1) {
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
        }
        *(int **)(local_30 + 8) = piVar3;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
    }
    ExceptionList = pvStack_c;
    return *(undefined4 *)(local_30 + 8);
  }
  EA_ArgScript_cError_cError((int *)(local_28 + 3),"Bad prop list name");
                    // WARNING: Subroutine does not return
  _CxxThrowException(local_28 + 3,(ThrowInfo *)&pThrowInfo_014f9174);
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_18
#undef local_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007cb590 @ 0x007cb590 (SporeApp(V2).c:582755) [ci_lift, code_label, frame, regvars, vcall_this_explicit]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_007cb590_ghidra(int param_1)
{
  GHIDRA_FRAME(0x4e0);
  extern uint LAB_007cbc22();
  extern uint LAB_012157bc();
  int *this;
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  ushort uVar6;
  bool bVar7;
  undefined *puVar8;
  undefined4 *puVar9;
  LPCWSTR pWVar10;
  int *piVar11;
  char *pcVar12;
  BOOL BVar13;
  undefined4 extraout_EDX;
  int *this_00;
  undefined4 uVar14;
  float fVar15;
  undefined4 uVar16;
  uint uVar17;
#define local_4e0 GHIDRA_FARR(int, [2], 0x4e0)
#define local_4d8 GHIDRA_FVAR(int, 0x4d8)
#define local_4d4 GHIDRA_FVAR(int, 0x4d4)
#define local_4d0 GHIDRA_FVAR(int, 0x4d0)
#define local_4cc GHIDRA_FVAR(void *, 0x4cc)
#define local_4c8 GHIDRA_FVAR(undefined1 *, 0x4c8)
#define local_4bc GHIDRA_FVAR(void *, 0x4bc)
#define local_4b8 GHIDRA_FVAR(undefined1 *, 0x4b8)
#define local_4ac GHIDRA_FVAR(void *, 0x4ac)
#define local_4a8 GHIDRA_FVAR(undefined1 *, 0x4a8)
#define local_49c GHIDRA_FVAR(void *, 0x49c)
#define local_498 GHIDRA_FVAR(undefined1 *, 0x498)
#define local_48c GHIDRA_FVAR(void *, 0x48c)
#define local_488 GHIDRA_FVAR(undefined1 *, 0x488)
#define local_47c GHIDRA_FVAR(void *, 0x47c)
#define local_478 GHIDRA_FVAR(undefined1 *, 0x478)
#define local_46c GHIDRA_FVAR(void *, 0x46c)
#define local_468 GHIDRA_FVAR(undefined1 *, 0x468)
#define local_45c GHIDRA_FVAR(void *, 0x45c)
#define local_458 GHIDRA_FVAR(undefined1 *, 0x458)
#define local_44c GHIDRA_FARR(undefined4, [4], 0x44c)
#define local_43c GHIDRA_FVAR(undefined4, 0x43c)
#define local_438 GHIDRA_FVAR(int, 0x438)
#define cStack_434 GHIDRA_FVAR(char, 0x434)
#define local_432 GHIDRA_FVAR(char, 0x432)
#define local_431 GHIDRA_FVAR(char, 0x431)
#define local_42c GHIDRA_FVAR(undefined4, 0x42c)
#define local_428 GHIDRA_FVAR(undefined4, 0x428)
#define local_424 GHIDRA_FVAR(undefined4, 0x424)
#define local_420 GHIDRA_FVAR(undefined4, 0x420)
#define local_41c GHIDRA_FARR(short, [518], 0x41c)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012157bc;
  pvStack_c = ExceptionList;
  this = (int *)(param_1 + 0x60);
  ExceptionList = &pvStack_c;
  local_4d0 = param_1;
  resize_553be0(this,0xe);
  this_00 = (int *)(param_1 + 0x74);
  FUN_004afc80(this_00,0x21);
  puVar8 = rw_graphics_DevCapsManager_GetD3DCAPS9();
  FUN_006b8460(&local_4cc);
  local_4 = 0;
  FUN_006b8680(&local_4cc);
  FUN_00454cb0((void *)(*this + 0x20),"Spore","");
  FUN_00454cb0((void *)(*this + 0x40),&DAT_01411a54,&DAT_01411a59);
  FUN_00454cb0((void *)(*this + 0xd0),"Unknown","");
  FUN_00454cb0((void *)(*this + 0xd0),"Release","");
  if (&local_4cc != (void **)(*this + 0x10)) {
    FUN_00454cb0((void **)(*this + 0x10),local_4cc,local_4c8);
  }
  if (&local_4bc != (void **)*this) {
    FUN_00454cb0((void **)*this,local_4bc,local_4b8);
  }
  if (&local_4ac != (void **)(*this + 0x70)) {
    FUN_00454cb0((void **)(*this + 0x70),local_4ac,local_4a8);
  }
  if (&local_49c != (void **)(*this + 0x50)) {
    FUN_00454cb0((void **)(*this + 0x50),local_49c,local_498);
  }
  if (&local_48c != (void **)(*this + 0x60)) {
    FUN_00454cb0((void **)(*this + 0x60),local_48c,local_488);
  }
  if (&local_47c != (void **)(*this + 0x80)) {
    FUN_00454cb0((void **)(*this + 0x80),local_47c,local_478);
  }
  if (&local_46c != (void **)(*this + 0x90)) {
    FUN_00454cb0((void **)(*this + 0x90),local_46c,local_468);
  }
  if (&local_45c != (void **)(*this + 0x40)) {
    FUN_00454cb0((void **)(*this + 0x40),local_45c,local_458);
  }
  puVar9 = FUN_0093c6d0(local_4e0,local_44c);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  FUN_00930f60(local_41c,(wint_t *)*puVar9);
  GHIDRA_PART(uchar, local_4, 0) = 0;
  if ((2 < (int)(local_4d8 - local_4e0[0] & 0xfffffffeU)) && (local_4e0[0] != 0)) {
    FUN_00f47380(local_4e0[0]);
  }
  uVar17 = 0xffffffff;
  pWVar10 = (LPCWSTR)FUN_00930bf0(local_41c);
  puVar9 = EA_ConvertToString8(local_4e0,pWVar10,uVar17);
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if (puVar9 != (undefined4 *)(*this + 0x20)) {
    FUN_00454cb0((undefined4 *)(*this + 0x20),(void *)*puVar9,(undefined1 *)puVar9[1]);
  }
  GHIDRA_PART(uchar, local_4, 0) = 0;
  if ((1 < local_4d8 - local_4e0[0]) && (local_4e0[0] != 0)) {
    FUN_00f47380(local_4e0[0]);
  }
  uVar17 = 0xffffffff;
  pWVar10 = (LPCWSTR)FUN_00572590(local_41c);
  puVar9 = EA_ConvertToString8(local_4e0,pWVar10,uVar17);
  GHIDRA_PART(uchar, local_4, 0) = 3;
  if (puVar9 != (undefined4 *)(*this + 0x30)) {
    FUN_00454cb0((undefined4 *)(*this + 0x30),(void *)*puVar9,(undefined1 *)puVar9[1]);
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if ((1 < local_4d8 - local_4e0[0]) && (local_4e0[0] != 0)) {
    FUN_00f47380(local_4e0[0]);
  }
  *(undefined4 *)*this_00 = local_43c;
  *(float *)(*this_00 + 4) = (float)local_438;
  uVar14 = 0;
  if ((local_431 == '\0') || (local_432 == '\0')) {
    uVar16 = 0;
  }
  else {
    uVar16 = 0x3f800000;
  }
  *(undefined4 *)(*this_00 + 8) = uVar16;
  if (local_431 != '\0') {
    uVar14 = 0x3f800000;
  }
  *(undefined4 *)(*this_00 + 0xc) = uVar14;
  *(undefined4 *)(*this_00 + 0x18) = local_424;
  iVar3 = *this_00;
  *(undefined4 *)(iVar3 + 0x1c) = local_420;
  iVar4 = *this_00;
  *(undefined4 *)(iVar4 + 0x20) = local_42c;
  *(undefined4 *)(*this_00 + 0x24) = local_428;
  uVar14 = IsConfigFlagDisabled(iVar3,iVar4);
  if ((char)uVar14 == '\0') {
    uVar14 = 0x3f800000;
  }
  else {
    uVar14 = 0;
  }
  iVar3 = *this_00;
  *(undefined4 *)(iVar3 + 0x7c) = uVar14;
  iVar4 = *this_00;
  uVar17 = GetConfigSystemMetric(iVar3,extraout_EDX);
  fVar15 = (float)(int)uVar17;
  if ((int)uVar17 < 0) {
    fVar15 = fVar15 + 4.2949673e+09;
  }
  *(float *)(iVar4 + 0x80) = fVar15;
  *(undefined2 *)(puVar8 + 0x136) = 0;
  if (*(char *)(local_4d0 + 0xc) == '\0') {
    *(undefined4 *)(local_4d0 + 4) = *(undefined4 *)(puVar8 + 0x138);
    *(undefined4 *)(local_4d0 + 8) = *(undefined4 *)(puVar8 + 0x134);
  }
  piVar11 = (int *)FUN_011f8270(local_4e0);
  iVar3 = piVar11[1];
  iVar4 = piVar11[2];
  local_4d4 = piVar11[3];
  fVar15 = (float)*piVar11;
  if (*piVar11 < 0) {
    fVar15 = fVar15 + 4.2949673e+09;
  }
  *(float *)(*this_00 + 0x28) = fVar15;
  fVar15 = (float)iVar3;
  if (iVar3 < 0) {
    fVar15 = fVar15 + 4.2949673e+09;
  }
  *(float *)(*this_00 + 0x2c) = fVar15;
  fVar15 = (float)iVar4;
  if (iVar4 < 0) {
    fVar15 = fVar15 + 4.2949673e+09;
  }
  *(float *)(*this_00 + 0x34) = fVar15;
  iVar3 = *this_00;
  bVar7 = FUN_006a25a0(DAT_015fd918,0x38d0a09);
  *(float *)(iVar3 + 0x38) = (float)bVar7;
  *(undefined4 *)(*this_00 + 0x3c) = 0;
  fVar15 = (float)*(int *)(puVar8 + 0x3fc);
  if (*(int *)(puVar8 + 0x3fc) < 0) {
    fVar15 = fVar15 + 4.2949673e+09;
  }
  fVar5 = (float)*(int *)(puVar8 + 0x400);
  if (*(int *)(puVar8 + 0x400) < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  *(float *)(*this_00 + 0x40) = fVar15 / fVar5;
  iVar3 = *this_00;
  uVar17 = (**(code **)(*DAT_016f89d0 + 0x10))(DAT_016f89d0);
  *(float *)(iVar3 + 0x44) = (float)(uVar17 >> 0x14);
  fVar15 = (float)*(int *)(puVar8 + 0x98);
  if (*(int *)(puVar8 + 0x98) < 0) {
    fVar15 = fVar15 + 4.2949673e+09;
  }
  *(float *)(*this_00 + 0x48) = fVar15;
  FUN_00472fe0((undefined4 *)(*this + 0xa0),"0x%08x%08x");
  pcVar1 = puVar8 + 0x1fc;
  pcVar12 = pcVar1;
  do {
    cVar2 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar2 != '\0');
  FUN_00454cb0((void *)(*this + 0xb0),pcVar1,pcVar1 + ((int)pcVar12 - (int)(puVar8 + 0x1fd)));
  FUN_00472fe0((undefined4 *)(*this + 0xc0),"vendor:0x%04x, card:0x%04x");
  uVar6 = *(ushort *)(puVar8 + 0xcc);
  *(float *)(*this_00 + 0x4c) = (float)*(ushort *)(puVar8 + 0xc4);
  *(float *)(*this_00 + 0x50) = (float)uVar6;
  fVar15 = (float)*(int *)(puVar8 + 0xf0);
  if (*(int *)(puVar8 + 0xf0) < 0) {
    fVar15 = fVar15 + 4.2949673e+09;
  }
  *(float *)(*this_00 + 0x54) = fVar15;
  fVar15 = (float)*(int *)(puVar8 + 200);
  if (*(int *)(puVar8 + 200) < 0) {
    fVar15 = fVar15 + 4.2949673e+09;
  }
  *(float *)(*this_00 + 0x58) = fVar15;
  *(undefined4 *)(*this_00 + 0x5c) = 0x41000000;
  *(undefined4 *)(*this_00 + 0x60) = 0x43800000;
  *(undefined4 *)(*this_00 + 100) = 0x42c00000;
  *(undefined4 *)(*this_00 + 0x6c) = 0x41400000;
  if (uVar6 < 0x300) {
    if (uVar6 < 0x200) goto LAB_007cbc22;
    *(undefined4 *)(*this_00 + 0x5c) = 0x42000000;
    *(float *)(*this_00 + 100) = (float)*(int *)(puVar8 + 0x118);
    fVar15 = (float)*(int *)(puVar8 + 0x110);
  }
  else {
    *(undefined4 *)(*this_00 + 0x5c) = 0x43600000;
    fVar15 = (float)*(int *)(puVar8 + 0x128);
    if (*(int *)(puVar8 + 0x128) < 0) {
      fVar15 = fVar15 + 4.2949673e+09;
    }
    *(float *)(*this_00 + 0x60) = fVar15;
    fVar5 = (float)*(int *)(puVar8 + 300);
    if (*(int *)(puVar8 + 300) < 0) {
      fVar5 = fVar5 + 4.2949673e+09;
    }
    fVar15 = 32.0;
    *(float *)(*this_00 + 100) = fVar5;
  }
  *(float *)(*this_00 + 0x6c) = fVar15;
LAB_007cbc22: ;
  bVar7 = FUN_006a25a0(DAT_015fd918,0x668d4fa1);
  if (bVar7) {
    uVar14 = 0x3f800000;
  }
  else {
    uVar14 = 0;
  }
  *(undefined4 *)(*this_00 + 0x70) = uVar14;
  if (cStack_434 == '\0') {
    uVar14 = 0;
  }
  else {
    uVar14 = 0x3f800000;
  }
  *(undefined4 *)(*this_00 + 0x74) = uVar14;
  uVar17 = IsVistaKB940105Required();
  if ((char)uVar17 == '\0') {
    uVar14 = 0;
  }
  else {
    uVar14 = 0x3f800000;
  }
  *(undefined4 *)(*this_00 + 0x78) = uVar14;
  *(float *)(*this_00 + 0x10) =
       (float)((*(uint *)(puVar8 + 0x140) >> 0x10) * 10000 + (*(uint *)(puVar8 + 0x140) & 0xffff));
  BVar13 = IsDebuggerPresent();
  if (BVar13 == 0) {
    uVar14 = 0;
  }
  else {
    uVar14 = 0x3f800000;
  }
  *(undefined4 *)(*this_00 + 0x14) = uVar14;
  FUN_005f8910(&local_4d0);
  ExceptionList = pvStack_10;
  return;
}
#undef local_4e0
#undef local_4d8
#undef local_4d4
#undef local_4d0
#undef local_4cc
#undef local_4c8
#undef local_4bc
#undef local_4b8
#undef local_4ac
#undef local_4a8
#undef local_49c
#undef local_498
#undef local_48c
#undef local_488
#undef local_47c
#undef local_478
#undef local_46c
#undef local_468
#undef local_45c
#undef local_458
#undef local_44c
#undef local_43c
#undef local_438
#undef cStack_434
#undef local_432
#undef local_431
#undef local_42c
#undef local_428
#undef local_424
#undef local_420
#undef local_41c
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007cc260 @ 0x007cc260 (SporeApp(V2).c:583305) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007cc260_ghidra(undefined4 *param_1)
{
  extern uint LAB_01215834();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215834;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01411a60;
  param_1[1] = &PTR_LAB_01411a5c;
  local_4 = 4;
  if ((int *)param_1[0x2c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2c] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 3;
  FUN_007cc190((int)(param_1 + 8));
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007ccb10 @ 0x007ccb10 (SporeApp(V2).c:583727) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_007ccb10_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0xb8);
  extern uint LAB_01215906();
  int iVar1;
  undefined4 *puVar2;
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(undefined1 *, 0xac)
#define local_a8 GHIDRA_FVAR(undefined1 *, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined1 **, 0xa4)
#define local_9c GHIDRA_FVAR(undefined1 *, 0x9c)
#define local_94 GHIDRA_FARR(undefined1, [16], 0x94)
#define local_84 GHIDRA_FVAR(undefined1 *, 0x84)
#define local_80 GHIDRA_FVAR(undefined1 *, 0x80)
#define local_7c GHIDRA_FVAR(void **, 0x7c)
#define local_74 GHIDRA_FVAR(undefined1 *, 0x74)
#define local_6c GHIDRA_FARR(undefined1, [92], 0x6c)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215906;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  iVar1 = *(int *)((int)this + 0x30);
  *(int *)(iVar1 + 0x58) = (*(int *)(iVar1 + 0x48) - *(int *)(iVar1 + 0x44)) / 0xac;
  local_ac = local_94;
  local_a4 = &local_84;
  local_84 = local_6c;
  local_7c = &local_c;
  local_b4 = 0;
  local_b0 = 0;
  local_4 = 0;
  local_a8 = local_ac;
  local_9c = local_ac;
  local_80 = local_84;
  local_74 = local_84;
  FUN_007cca90((void *)(*(int *)((int)this + 0x30) + 0x44),&local_b8);
  local_4 = 1;
  FUN_007ca8e0((int *)&local_84);
  local_4 = 0xffffffff;
  FUN_007c80c0((int *)&local_ac);
  iVar1 = *(int *)(*(int *)((int)this + 0x30) + 0x48);
  puVar2 = FUN_007c8bb0((byte *)*puVar2);
  *(undefined4 **)(iVar1 + -0xac) = puVar2;
  *(undefined4 *)(*(int *)((int)this + 0x30) + 0x5c) = 0xffffffff;
  (**(code **)(**(int **)((int)this + 4) + 0x8c))((void *)(*(int *)((int)this + 4)), this);
  ExceptionList = pvStack_10;
  return;
}
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_9c
#undef local_94
#undef local_84
#undef local_80
#undef local_7c
#undef local_74
#undef local_6c
#undef pvStack_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007cccc0 @ 0x007cccc0 (SporeApp(V2).c:583818) [code_label, frame, regvars, vcall_this]
void FUN_007cccc0(int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_007ccd21();
  extern uint LAB_0121593a();
  int *this;
  int *piVar1;
  int *piVar2;
  int iVar3;
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [16], 0x20)
#define local_10 GHIDRA_FVAR(ushort, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121593a;
  pvStack_c = ExceptionList;
  for (piVar2 = *(int **)(param_1 + 100); piVar2 != *(int **)(param_1 + 0x68);
      piVar2 = piVar2 + 0x2b) {
    ExceptionList = &pvStack_c;
    if (*piVar2 == 0x46170a2) goto LAB_007ccd21;
  }
  ExceptionList = &pvStack_c;
  FUN_007cc9a0((void *)(param_1 + 100));
  iVar3 = *(int *)(param_1 + 0x68);
  piVar2 = (int *)(iVar3 + -0xac);
  *piVar2 = 0x46170a2;
  *(undefined4 *)(iVar3 + -0xa8) = 1;
  *(undefined4 *)(iVar3 + -0xa4) = 1;
LAB_007ccd21: ;
  this = piVar2 + 3;
  FUN_006ec840(this,(int *)piVar2[3],(int *)piVar2[4]);
  local_24 = piVar2 + 0xd;
  FUN_007cbd60(local_24,(void *)piVar2[0xd],(uint *)piVar2[0xe]);
  iVar3 = 0;
  do {
    local_28 = (int *)DoAllocateBuckets_e68c90(0x38,"App/ConfigManager/ResolutionInfo",0);
    local_4 = 0;
    if (local_28 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_006a1c40(local_28);
    }
    local_4 = 0xffffffff;
    local_28 = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    local_20[0] = iVar3 != 0;
    local_e = 1;
    local_10 = 0;
    GHIDRA_PART(uchar, local_4, 0) = 2;
    GHIDRA_PART(uint3, local_4, 1) = 0;
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x38d0a09,local_20);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    if ((local_10 & 4) != 0) {
      FUN_0093db80(local_20,'\0');
    }
    FUN_007ca860(this,(int *)&local_28);
    local_4 = 0xffffffff;
    if (local_28 != (int *)0x0) {
      (**(code **)(*local_28 + 4))((void *)(local_28));
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  FUN_007cc3c0(local_24,piVar2[4] - *this >> 2);
  ExceptionList = pvStack_c;
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_10
#undef local_e
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007cce50 @ 0x007cce50 (SporeApp(V2).c:583893) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void FUN_007cce50_ghidra(int param_1)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_007cceee();
  extern uint LAB_00d77e98();
  extern uint LAB_012159c4();
  int *this;
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *unaff_EBX;
  int iVar7;
  int *piVar8;
#define local_8c GHIDRA_FVAR(uint, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define local_7c GHIDRA_FVAR(uint *, 0x7c)
#define local_78 GHIDRA_FVAR(int *, 0x78)
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(uint *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FARR(uint, [2], 0x40)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define uStack_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_30 GHIDRA_FVAR(ushort, 0x30)
#define local_2e GHIDRA_FVAR(undefined2, 0x2e)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_14 GHIDRA_FVAR(undefined1, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012159c4;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_8c = FUN_006a2660(*(void **)(param_1 + 0xb0),0x46c0c15);
  local_88 = FUN_006a2660(*(void **)(param_1 + 0xb0),0x46c0c16);
  if ((local_8c == 0) || (local_88 == 0)) {
    local_8c = 800;
    local_88 = 600;
  }
  for (piVar8 = *(int **)(param_1 + 100); piVar8 != *(int **)(param_1 + 0x68);
      piVar8 = piVar8 + 0x2b) {
    if (*piVar8 == 0x46170a1) goto LAB_007cceee;
  }
  FUN_007cc9a0((void *)(param_1 + 100));
  iVar7 = *(int *)(param_1 + 0x68);
  piVar8 = (int *)(iVar7 + -0xac);
  *piVar8 = 0x46170a1;
  *(undefined4 *)(iVar7 + -0xa4) = 0;
  *(undefined4 *)(iVar7 + -0xa8) = 0;
LAB_007cceee: ;
  this = piVar8 + 3;
  FUN_006ec840(this,(int *)piVar8[3],(int *)piVar8[4]);
  local_64 = piVar8 + 0xd;
  FUN_007cbd60(local_64,(void *)piVar8[0xd],(uint *)piVar8[0xe]);
  uVar1 = FUN_011f8300();
  FUN_011f8a40((int *)&local_2c,uVar1);
  local_4 = 0;
  local_50 = FUN_00928a30(DAT_016c8b44,local_2c,local_28,0,0);
  local_4c = 0;
  local_48 = (int *)0x0;
  local_44 = 0;
  puVar2 = FUN_011f88c0(&local_50,uVar1);
  uVar3 = FUN_006a2660(*(void **)(param_1 + 0xb0),0x38d0a08);
  if (uVar1 < uVar3) {
    uVar3 = 0;
  }
  puVar2 = puVar2 + uVar3 * 0x11;
  local_68 = puVar2;
  piVar4 = (int *)FUN_011f8270(local_40);
  local_60 = *piVar4;
  local_5c = piVar4[1];
  local_58 = piVar4[2];
  local_54 = piVar4[3];
  local_78 = (int *)0x0;
  if (puVar2[4] != 0) {
    piVar4 = puVar2 + 5;
    do {
      iVar7 = *piVar4;
      if ((((iVar7 == 0x15) || (iVar7 == 0x16)) || (iVar7 == 0x21)) &&
         (local_7c = (uint *)0x0, piVar4[1] != 0)) {
        iVar7 = 0;
        do {
          local_74 = *(uint *)(piVar4[2] + iVar7);
          iVar5 = piVar4[2] + iVar7;
          local_70 = *(int *)(iVar5 + 4);
          local_6c = *(undefined4 *)(iVar5 + 8);
          if ((((int)local_8c <= (int)local_74) && (local_88 <= local_70)) &&
             (((int)local_74 <= local_60 && (local_70 <= local_5c)))) {
            local_80 = (int *)DoAllocateBuckets_e68c90(0x38,"App/ConfigManager/ResolutionInfo",0);
            GHIDRA_PART(uchar, local_4, 0) = 1;
            if (local_80 == (int *)0x0) {
              piVar6 = (int *)0x0;
            }
            else {
              piVar6 = (int *)FUN_006a1c40(local_80);
            }
            GHIDRA_PART(uchar, local_4, 0) = 0;
            local_80 = piVar6;
            if (piVar6 != (int *)0x0) {
              (**(code **)*piVar6)((void *)(piVar6));
            }
            local_40[0] = local_74;
            local_2e = 9;
            local_30 = 0;
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
            (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0x38d0a06,local_40);
            GHIDRA_PART(uchar, pvStack_c, 0) = 2;
            if ((uStack_38 & 4) != 0) {
              FUN_0093db80(&local_48,'\0');
            }
            local_48 = local_78;
            uStack_36 = 9;
            uStack_38 = 0;
            pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),4);
            (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0x38d0a07,&local_48);
            uStack_14 = 2;
            if ((local_40[0] & 4) != 0) {
              FUN_0093db80(&local_50,'\0');
            }
            local_50 = local_7c;
            local_40[0] = 0x90000;
            uStack_14 = 5;
            (**(code **)(*piVar6 + 0x14))((void *)(piVar6), &LAB_00d77e98,&local_50);
            GHIDRA_PART(uchar, local_4, 0) = 2;
            if ((local_30 & 4) != 0) {
              FUN_0093db80(local_40,'\0');
            }
            FUN_007ca860(this,(int *)&local_80);
            local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
            if (local_80 != (int *)0x0) {
              (**(code **)(*local_80 + 4))((void *)(local_80));
            }
          }
          local_7c = (uint *)((int)local_7c + 1);
          iVar7 = iVar7 + 0x10;
          puVar2 = local_68;
        } while (local_7c < (uint *)piVar4[1]);
      }
      local_78 = (int *)((int)local_78 + 1);
      piVar4 = piVar4 + 3;
    } while (local_78 < (int *)puVar2[4]);
  }
  FUN_009276c0(DAT_016c8b44,(int)local_50);
  if (*this == piVar8[4]) {
    local_68 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"App/ConfigManager/ResolutionInfo",0);
    GHIDRA_PART(uchar, local_4, 0) = 6;
    if (local_68 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_006a1c40(local_68);
    }
    GHIDRA_PART(uchar, local_4, 0) = 0;
    local_78 = piVar4;
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    local_40[0] = local_8c;
    local_2e = 9;
    local_30 = 0;
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),8);
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x38d0a06,local_40);
    GHIDRA_PART(uchar, pvStack_c, 0) = 7;
    if ((uStack_38 & 4) != 0) {
      FUN_0093db80(&local_48,'\0');
    }
    uStack_36 = 9;
    uStack_38 = 0;
    pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),9);
    local_48 = unaff_EBX;
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x38d0a07,&local_48);
    GHIDRA_PART(uchar, local_4, 0) = 7;
    if ((local_30 & 4) != 0) {
      FUN_0093db80(local_40,'\0');
    }
    FUN_007ca860(this,(int *)&local_78);
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    if (local_78 != (int *)0x0) {
      (**(code **)(*local_78 + 4))((void *)(local_78));
    }
  }
  FUN_007cc3c0(local_64,piVar8[4] - *this >> 2);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
  ExceptionList = pvStack_c;
  return;
}
#undef local_8c
#undef local_88
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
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
#undef uStack_38
#undef uStack_36
#undef local_30
#undef local_2e
#undef local_2c
#undef local_28
#undef uStack_14
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_007cd340 @ 0x007cd340 (SporeApp(V2).c:584102) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_007cd340_ghidra(int param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_007cd64b();
  extern uint LAB_012159e0();
  undefined4 stack0xffffff98;
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int iVar9;
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define uStack_60 GHIDRA_FVAR(uint, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define uStack_4c GHIDRA_FVAR(uint, 0x4c)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FARR(uint, [3], 0x1c)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012159e0;
  pvStack_c = ExceptionList;
  local_24 = 0;
  local_20 = &DAT_00b1b104;
  local_1c[0] = 0x40470000;
  ExceptionList = &pvStack_c;
  local_40 = param_1;
  piVar3 = (int *)FUN_0067dcd0();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3), &local_24);
  if ((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3)), iVar4 != 0x34728492)) {
    piVar3 = (int *)PropertyManager();
    piStack_64 = (int *)0x0;
    puStack_8 = (undefined1 *)0x0;
    piStack_50 = piVar3;
    cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uStack_28,local_20,&piStack_64);
    if (((cVar2 != '\0') &&
        (((uVar5 = FUN_006a0840(piStack_64,(int *)0x5daafff,(int)&iStack_58,&iStack_54,unaff_EBP),
          (char)uVar5 != '\0' &&
          (uVar5 = FUN_006a0840(piStack_64,(int *)0x5dab000,(int)&iStack_58,&iStack_3c,unaff_EBP),
          (char)uVar5 != '\0')) &&
         (uVar5 = FUN_006a0840(piStack_64,(int *)0x5dab001,(int)&iStack_58,&iStack_5c,unaff_EBP),
         (char)uVar5 != '\0')))) && (local_40 = 0, 0 < iStack_58)) {
      do {
        iVar9 = local_40;
        iVar4 = *(int *)(iStack_54 + local_40 * 4);
        if ((iVar4 != 0x46170a2) && (iVar4 != 0x46170a1)) {
          FUN_007cc9a0((void *)(param_1 + 100));
          *(undefined4 *)(*(int *)(param_1 + 0x68) + -0xac) = *(undefined4 *)(iStack_54 + iVar9 * 4)
          ;
          uStack_38 = *(undefined4 *)(iStack_54 + iVar9 * 4);
          uStack_34 = 0;
          puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),1);
          FUN_007cab40((void *)(*(int *)(param_1 + 0x68) + -0xa0),*(uint *)(iStack_5c + iVar9 * 4));
          FUN_007cc3c0((void *)(*(int *)(param_1 + 0x68) + -0x78),*(uint *)(iStack_5c + iVar9 * 4));
          uStack_60 = *(uint *)(iStack_3c + iVar9 * 4);
          if (uStack_60 < *(uint *)(iStack_5c + iVar9 * 4)) {
            iStack_48 = uStack_60 * 0x18;
            do {
              uVar8 = uStack_60 & 0xff;
              cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uStack_38,uVar8 | 0x40470100,&stack0xffffff98);
              if (cVar2 != '\0') {
                FUN_00ac9480((void *)(*(int *)(*(int *)(iStack_44 + 0x68) + -0xa0) + uStack_60 * 4),
                             (int *)&stack0xffffff98);
              }
              uStack_4c = 1;
              while (cVar2 = (**(code **)(*piVar3 + 0x2c))
                                       ((void *)(piVar3), uStack_38,(uStack_4c & 0x1f) << 0x18 | 0x40470100 | uVar8,
                                        &stack0xffffff98), cVar2 != '\0') {
                local_1c[0] = 0;
                local_1c[1] = 0;
                local_1c[2] = 0;
                uVar6 = FUN_006a1250((int *)0x0,0x5daaffe,local_1c,unaff_ESI,unaff_EBP);
                if ((char)uVar6 == '\0') {
LAB_007cd64b: ;
                  uStack_4c = uStack_4c + 1;
                }
                else {
                  uStack_30 = local_1c[0];
                  uStack_2c = local_1c[2];
                  puVar7 = FUN_007cac20((void *)(*(int *)(*(int *)(iStack_44 + 0x68) + -0x78) +
                                                iStack_48),&uStack_30);
                  piVar1 = (int *)*puVar7;
                  if (piVar1 != (int *)0x0) {
                    *puVar7 = 0;
                    piVar3 = piStack_50;
                    if (piVar1 == (int *)0x0) goto LAB_007cd64b;
                    (**(code **)(*piVar1 + 4))((void *)(piVar1));
                  }
                  uStack_4c = uStack_4c + 1;
                  piVar3 = piStack_50;
                }
              }
              iStack_48 = iStack_48 + 0x18;
              uStack_60 = uStack_60 + 1;
              param_1 = iStack_44;
              iVar9 = local_40;
            } while (uStack_60 < *(uint *)(iStack_5c + local_40 * 4));
          }
          puStack_8 = (undefined1 *)((uint)puStack_8 & 0xffffff00);
        }
        local_40 = iVar9 + 1;
      } while (local_40 < iStack_58);
    }
    puStack_8 = (undefined1 *)0xffffffff;
    if (piStack_64 != (int *)0x0) {
      (**(code **)(*piStack_64 + 4))((void *)(piStack_64));
    }
  }
  ExceptionList = pvStack_10;
  return;
}
#undef piStack_64
#undef uStack_60
#undef iStack_5c
#undef iStack_58
#undef iStack_54
#undef piStack_50
#undef uStack_4c
#undef iStack_48
#undef iStack_44
#undef local_40
#undef iStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef local_24
#undef local_20
#undef local_1c
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// SP_cConfigManager_Configure @ 0x007cd8d0 (SporeApp(V2).c:584295) [ci_lift, vcall_unknown_this]
bool SP_cConfigManager_Configure_ghidra(int *param_1)
{
  undefined1 *puVar1;
  
  if ((int *)param_1[4] != (int *)0x0) {
    puVar1 = &DAT_013fc77c;
    if ((char)param_1[0x2b] == '\0') {
      puVar1 = &DAT_013fc778;
    }
    (**(code **)(*(int *)param_1[4] + 0x74))("safeMode",puVar1);
    puVar1 = &DAT_013fc77c;
    if (*(char *)((int)param_1 + 0xad) == '\0') {
      puVar1 = &DAT_013fc778;
    }
    (**(code **)(*(int *)param_1[4] + 0x74))("showConfigAlerts",puVar1);
    FUN_007cb590((int)(param_1 + 8));
    FUN_007cd6d0(param_1);
    return *(char *)((int)param_1 + 0x61) == '\0';
  }
  FUN_007cd340((int)param_1);
  FUN_007cccc0((int)param_1);
  FUN_007cce50((int)param_1);
  return true;
}

// FUN_00addd20 @ 0x00addd20 (SporeApp(V2).c:1097731) [ci_lift, frame, vcall_this]
void FUN_00addd20_ghidra(int param_1)
{
  GHIDRA_FRAME(0x48);
  uint uVar1;
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_38 GHIDRA_FARR(undefined4, [14], 0x38)
  
  uStack_40 = 0xaddd2f;
  FUN_0092b690(local_38);
  uStack_40 = 1;
  puStack_44 = local_38;
  uStack_48 = 0x40890200;
  (**(code **)(**(int **)(param_1 + 0x140) + 0x1c))((void *)(*(int *)(param_1 + 0x140)), 0xcecf5fdf);
  uVar1 = FUN_00685520(2);
  if ((char)uVar1 != '\0') {
    (**(code **)(**(int **)(param_1 + 0x140) + 0x1c))((void *)(*(int *)(param_1 + 0x140)), 0x4e059fe9,0x40890200,&uStack_48,1);
  }
  FUN_005d7450(&uStack_48);
  return;
}
#undef uStack_48
#undef puStack_44
#undef uStack_40
#undef local_38
