/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a980b0 @ 0x00a980b0 (SporeApp(V2).c:1059315) [frame, vcall_this]
void FUN_00a980b0(int param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  int *piVar2;
#define local_50 GHIDRA_FARR(undefined4, [2], 0x50)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_40 GHIDRA_FARR(undefined4, [2], 0x40)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    *(undefined1 *)(param_1 + 0x10) = 1;
    *(undefined4 *)(param_1 + 0x14) = 0;
    piVar2 = (int *)GetServer();
    if (piVar2 != (int *)0x0) {
      iVar1 = *(int *)(param_1 + 0xc);
      if ((*(uint *)(iVar1 + 8) >> 3 & 1) != 0) {
        local_8 = 0;
        if ((*(uint *)(iVar1 + 8) >> 5 & 1) != 0) {
          local_40[0] = *(undefined4 *)(iVar1 + 0x10);
        }
        if ((*(uint *)(iVar1 + 8) >> 6 & 1) != 0) {
          local_38 = *(undefined4 *)(iVar1 + 0x14);
        }
        if ((*(uint *)(iVar1 + 8) >> 7 & 1) != 0) {
          local_30 = *(undefined4 *)(iVar1 + 0x18);
        }
        if ((*(uint *)(iVar1 + 8) >> 8 & 1) != 0) {
          local_28 = *(undefined4 *)(iVar1 + 0x1c);
        }
        if ((*(uint *)(iVar1 + 8) >> 9 & 1) != 0) {
          local_20 = *(undefined4 *)(iVar1 + 0x20);
        }
        local_10 = *(undefined4 *)(param_1 + 0x50);
        local_18 = param_1 + 0x18;
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), *(undefined4 *)(iVar1 + 0xc),local_40,0);
      }
      if ((*(byte *)(*(int *)(param_1 + 0xc) + 8) & 1) != 0) {
        local_48 = 0;
        local_50[0] = 0;
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0xe7a8471,local_50,0);
      }
      if ((*(uint *)(*(int *)(param_1 + 0xc) + 8) >> 1 & 1) != 0) {
        local_48 = 0;
        local_50[0] = 1;
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0xe7a8471,local_50,0);
      }
      if ((*(uint *)(*(int *)(param_1 + 0xc) + 8) >> 2 & 1) != 0) {
        local_48 = 0;
        local_50[0] = 2;
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0xe7a8473,local_50,0);
      }
    }
  }
  return;
}
#undef local_50
#undef local_48
#undef local_40
#undef local_38
#undef local_30
#undef local_28
#undef local_20
#undef local_18
#undef local_10
#undef local_8

// FUN_00a98200 @ 0x00a98200 (SporeApp(V2).c:1059380) [frame, vcall_this]
void FUN_00a98200(int param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  int *piVar2;
#define local_50 GHIDRA_FARR(undefined4, [2], 0x50)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define auStack_40 GHIDRA_FARR(undefined4, [2], 0x40)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (*(char *)(param_1 + 0x10) != '\0') {
    *(undefined1 *)(param_1 + 0x10) = 0;
    piVar2 = (int *)GetServer();
    if (piVar2 != (int *)0x0) {
      if ((*(byte *)(*(int *)(param_1 + 0xc) + 8) & 1) != 0) {
        local_48 = 0;
        local_50[0] = 0;
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0xe7a8472,local_50,0);
      }
      if ((*(uint *)(*(int *)(param_1 + 0xc) + 8) >> 1 & 1) != 0) {
        local_48 = 0;
        local_50[0] = 1;
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0xe7a8472,local_50,0);
      }
      if ((*(uint *)(*(int *)(param_1 + 0xc) + 8) >> 2 & 1) != 0) {
        local_48 = 0;
        local_50[0] = 0;
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0xe7a8474,local_50,0);
      }
      iVar1 = *(int *)(param_1 + 0xc);
      if ((*(uint *)(iVar1 + 8) >> 4 & 1) != 0) {
        uStack_8 = 0;
        if ((*(uint *)(iVar1 + 8) >> 5 & 1) != 0) {
          auStack_40[0] = *(undefined4 *)(iVar1 + 0x10);
        }
        if ((*(uint *)(iVar1 + 8) >> 6 & 1) != 0) {
          uStack_38 = *(undefined4 *)(iVar1 + 0x14);
        }
        if ((*(uint *)(iVar1 + 8) >> 7 & 1) != 0) {
          uStack_30 = *(undefined4 *)(iVar1 + 0x18);
        }
        if ((*(uint *)(iVar1 + 8) >> 8 & 1) != 0) {
          uStack_28 = *(undefined4 *)(iVar1 + 0x1c);
        }
        if ((*(uint *)(iVar1 + 8) >> 9 & 1) != 0) {
          uStack_20 = *(undefined4 *)(iVar1 + 0x20);
        }
        uStack_10 = *(undefined4 *)(param_1 + 0x50);
        iStack_18 = param_1 + 0x18;
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), *(undefined4 *)(iVar1 + 0xc),auStack_40,0);
      }
    }
  }
  return;
}
#undef local_50
#undef local_48
#undef auStack_40
#undef uStack_38
#undef uStack_30
#undef uStack_28
#undef uStack_20
#undef iStack_18
#undef uStack_10
#undef uStack_8

// FUN_00a98340 @ 0x00a98340 (SporeApp(V2).c:1059444)
undefined4 * FUN_00a98340(void *this, undefined4 param_1)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)this = &PTR_LAB_01458778;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014599d8;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined2 *)((int)this + 0x18) = 0;
  *(undefined2 *)((int)this + 0x1a) = 0;
  *(undefined4 *)((int)this + 0x1c) = DAT_01678ad0;
  *(undefined4 *)((int)this + 0x20) = DAT_01678ad4;
  *(undefined4 *)((int)this + 0x24) = DAT_01678ad8;
  *(undefined4 *)((int)this + 0x28) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x2c),(undefined4 *)&DAT_01678b78);
  *(undefined4 *)((int)this + 0x50) = 0;
  return this;
}

// FUN_00a98400 @ 0x00a98400 (SporeApp(V2).c:1059467) [frame]
void FUN_00a98400(void *this, ushort *param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x38);
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(ushort, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_34 = *(undefined4 *)(param_2 + 2);
  local_36 = param_2[1];
  local_30 = *(undefined4 *)(param_2 + 4);
  local_2c = *(undefined4 *)(param_2 + 6);
  local_38 = *param_2;
  local_28 = *(undefined4 *)(param_2 + 8);
  FUN_0041cb40(local_24,(undefined4 *)(param_2 + 10));
  FUN_00537f40(&local_38,param_1);
  FUN_00537dc0((void *)((int)this + 0x18),&local_38);
  return;
}
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00a984f0 @ 0x00a984f0 (SporeApp(V2).c:1059494) [code_label]
#undef _DAT_01676018
#undef _DAT_0167601c
#undef _DAT_01676028
#undef _DAT_0167602c
#define _DAT_01676018 (*(undefined4 *)GIMG(0x1676018))
#define _DAT_0167601c (*(undefined4 *)GIMG(0x167601c))
#define _DAT_01676028 (*(undefined4 *)GIMG(0x1676028))
#define _DAT_0167602c (*(undefined4 *)GIMG(0x167602c))
void FUN_00a984f0(void)
{
  extern uint LAB_00a983d0();
  extern uint LAB_00a98480();
  _DAT_01676018 = &LAB_00a983d0;
  _DAT_0167601c = &LAB_00a98480;
  _DAT_01676028 = 1;
  _DAT_0167602c = 1;
  return;
}
#undef _DAT_01676018
#undef _DAT_0167601c
#undef _DAT_01676028
#undef _DAT_0167602c

// FUN_00a98520 @ 0x00a98520 (SporeApp(V2).c:1059506)
void FUN_00a98520(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x10];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xb];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[6];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_00a985a0 @ 0x00a985a0 (SporeApp(V2).c:1059529)
undefined4 * FUN_00a985a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a98520(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a985c0 @ 0x00a985c0 (SporeApp(V2).c:1059541)
void FUN_00a985c0(int *param_1, uint param_2)
{
  uint uVar1;
  
  uVar1 = param_2;
  param_2 = *(uint *)(param_2 + 8);
  FUN_0093aa70(param_1,&param_2,1,0);
  param_2 = CONCAT31(GHIDRA_PART(uint3, param_2, 1),*(undefined1 *)(uVar1 + 0xc));
  FUN_0093a9a0(param_1,&param_2,1);
  param_2 = *(uint *)(uVar1 + 0x10);
  FUN_0093aa70(param_1,&param_2,1,0);
  param_2 = (uint)*(ushort *)(uVar1 + 0x14);
  FUN_0093a9d0(param_1,(undefined2 *)&param_2,1,0);
  FUN_007ec580(param_1,(int *)(uVar1 + 0x18));
  FUN_007d0250(param_1,(int *)(uVar1 + 0x2c));
  FUN_007d0250(param_1,(int *)(uVar1 + 0x40));
  param_2 = *(uint *)(uVar1 + 0x54);
  FUN_0093aa70(param_1,&param_2,1,0);
  return;
}

// FUN_00a98670 @ 0x00a98670 (SporeApp(V2).c:1059565)
undefined4 * FUN_00a98670(undefined4 *param_1)
{
  FUN_0083cdd0(param_1);
  *param_1 = &PTR_FUN_0145883c;
  param_1[0xd] = 0xcd338355;
  param_1[0xf] = 0;
  param_1[0xe] = &PTR_FUN_01458838;
  param_1[0x10] = 0;
  param_1[0x12] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x11) = 1;
  *(undefined2 *)(param_1 + 0x13) = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = &_Src_01667bac;
  param_1[0x25] = &_Src_01667bac;
  param_1[0x26] = &DAT_01667bad;
  return param_1;
}

// FUN_00a98700 @ 0x00a98700 (SporeApp(V2).c:1059595) [ci_lift, code_label, regvars, stackref, vcall_this]
void FUN_00a98700_ghidra(void *this, void *param_1)
{
  extern uint LAB_00a987a5();
  undefined4 stack0x00000000;
  int iVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  float10 fVar5;
  int unaff_retaddr;
  
  iVar1 = *(int *)((int)this + 0xc);
  puVar3 = (undefined4 *)FUN_00838320(param_1,1);
  fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
  *(float *)(iVar1 + 0x14) = (float)fVar5;
  uVar4 = HasFlag(param_1,"single");
  if ((char)uVar4 != '\0') {
LAB_00a987a5: ;
    *(undefined2 *)(iVar1 + 0x18) = 1;
    return;
  }
  puVar3 = (undefined4 *)OptionArguments(param_1,"loop",(int *)&stack0x00000000,0,1);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)OptionArguments(param_1,"sustain",(int *)&stack0x00000000,0,1);
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
    *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | 8;
    if (unaff_retaddr < 1) goto LAB_00a987a5;
  }
  else if (unaff_retaddr < 1) {
    *(undefined2 *)(iVar1 + 0x18) = 0;
    return;
  }
  uVar2 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), *puVar3);
  *(undefined2 *)(iVar1 + 0x18) = uVar2;
  return;
}

// FUN_00a987c0 @ 0x00a987c0 (SporeApp(V2).c:1059635) [vcall_this]
void FUN_00a987c0(void *this, undefined4 param_1, int param_2)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + -0xc;
  }
  *(int *)((int)this + 0x30) = iVar1;
  OnRegister_021cf0(this,param_1,param_2);
  FUN_00fd9450(this,(int)this + 0x34);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/LightType",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458860;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_01565230,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/LightLife",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458878;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_01565234,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/LightColor",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458890;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_color_01565238,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/LightStrength",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_014588a8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_strength_0156523c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/LightSize",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_014588c0;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_01565240,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/LightSpotWidth",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_014588d8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_spotWidth_01565244,puVar2);
  return;
}

// FUN_00a98a30 @ 0x00a98a30 (SporeApp(V2).c:1059709)
undefined4 * FUN_00a98a30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x90);
  if ((1 < *(int *)((int)this + 0x98) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00a98520((undefined4 *)((int)this + 0x38));
  FUN_0083cd90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a98a80 @ 0x00a98a80 (SporeApp(V2).c:1059728)
void FUN_00a98a80(void *this, void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  uVar3 = EA_ArgScript_ParseEnum((char *)*puVar2,&PTR_s_ambient_01565248);
  *(char *)(*(int *)((int)this + 0xc) + 0x10) = (char)uVar3;
  iVar1 = *(int *)((int)this + 0xc);
  if ((*(char *)(iVar1 + 0x10) == '\x04') && (*(int *)(iVar1 + 0x44) == *(int *)(iVar1 + 0x48))) {
    puVar2 = *(undefined4 **)(iVar1 + 0x48);
    param_1 = (void *)0x3f800000;
    if (puVar2 < *(undefined4 **)(iVar1 + 0x4c)) {
      *(undefined4 **)(iVar1 + 0x48) = puVar2 + 1;
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0x3f800000;
        return;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar1 + 0x44),puVar2,&param_1);
    }
  }
  return;
}

// FUN_00a98b00 @ 0x00a98b00 (SporeApp(V2).c:1059758) [frame, vcall_this]
void FUN_00a98b00(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  int iVar6;
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  iVar2 = EA_ArgScript_cArguments_MainArguments(param_1,(int *)&param_1,1,0x7fffffff);
  puVar4 = (undefined4 *)(*(int *)((int)this + 0xc) + 0x1c);
  FUN_009e0480(puVar4,(undefined4 *)*puVar4,*(undefined4 **)(*(int *)((int)this + 0xc) + 0x20));
  iVar6 = 0;
  if (0 < (int)param_1) {
    do {
      puVar3 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 4) + 0xb0))
                         ((void *)(*(int *)((int)this + 4)), local_c,*(undefined4 *)(iVar2 + iVar6 * 4));
      iVar1 = *(int *)((int)this + 0xc);
      puVar4 = *(undefined4 **)(iVar1 + 0x20);
      if (puVar4 < *(undefined4 **)(iVar1 + 0x24)) {
        *(undefined4 **)(iVar1 + 0x20) = puVar4 + 3;
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *puVar3;
          puVar4[1] = puVar3[1];
          puVar4[2] = puVar3[2];
        }
      }
      else {
        FUN_007ed1b0((void *)(iVar1 + 0x1c),puVar4,puVar3);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)param_1);
  }
  puVar5 = (uint *)(*(int *)((int)this + 0xc) + 0xc);
  if ((int)param_1 < 1) {
    *puVar5 = *puVar5 & 0xfffffffe;
    return;
  }
  *puVar5 = *puVar5 | 1;
  return;
}
#undef local_c

// FUN_00a98bc0 @ 0x00a98bc0 (SporeApp(V2).c:1059805) [frame, vcall_this]
void FUN_00a98bc0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x8);
  void *_Src;
  void *_Dst;
  int iVar1;
  float *pfVar2;
  uint *puVar3;
  int iVar4;
  float10 fVar5;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,0x7fffffff);
  iVar4 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar4 + 0x34);
  _Dst = *(void **)(iVar4 + 0x30);
  memcpy(_Dst,_Src,0);
  *(int *)(iVar4 + 0x34) = *(int *)(iVar4 + 0x34) + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar4 = 0;
  if (0 < local_8) {
    do {
      fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(local_4 + iVar4 * 4));
      param_1 = (void *)ghidra_f2p((float)fVar5);
      iVar1 = *(int *)((int)this + 0xc);
      pfVar2 = *(float **)(iVar1 + 0x34);
      if (pfVar2 < *(float **)(iVar1 + 0x38)) {
        *(float **)(iVar1 + 0x34) = pfVar2 + 1;
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = ghidra_p2f((void *)(param_1));
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar1 + 0x30),pfVar2,&param_1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_8);
  }
  puVar3 = (uint *)(*(int *)((int)this + 0xc) + 0xc);
  if (0 < local_8) {
    *puVar3 = *puVar3 | 2;
    return;
  }
  *puVar3 = *puVar3 & 0xfffffffd;
  return;
}
#undef local_8
#undef local_4

// FUN_00a98c90 @ 0x00a98c90 (SporeApp(V2).c:1059855) [frame, vcall_this]
void FUN_00a98c90(void *this, void *param_1)
{
  GHIDRA_FRAME(0x8);
  void *_Src;
  void *_Dst;
  int iVar1;
  float *pfVar2;
  uint *puVar3;
  int iVar4;
  float10 fVar5;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,0x7fffffff);
  iVar4 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar4 + 0x48);
  _Dst = *(void **)(iVar4 + 0x44);
  memcpy(_Dst,_Src,0);
  *(int *)(iVar4 + 0x48) = *(int *)(iVar4 + 0x48) + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar4 = 0;
  if (0 < local_8) {
    do {
      fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(local_4 + iVar4 * 4));
      param_1 = (void *)ghidra_f2p((float)fVar5);
      iVar1 = *(int *)((int)this + 0xc);
      pfVar2 = *(float **)(iVar1 + 0x48);
      if (pfVar2 < *(float **)(iVar1 + 0x4c)) {
        *(float **)(iVar1 + 0x48) = pfVar2 + 1;
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = ghidra_p2f((void *)(param_1));
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar1 + 0x44),pfVar2,&param_1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_8);
  }
  puVar3 = (uint *)(*(int *)((int)this + 0xc) + 0xc);
  if (0 < local_8) {
    *puVar3 = *puVar3 | 4;
    return;
  }
  *puVar3 = *puVar3 & 0xfffffffb;
  return;
}
#undef local_8
#undef local_4

// namespace_cLightSpotWidthCommand_Execute @ 0x00a98d60 (SporeApp(V2).c:1059905) [frame, vcall_this]
void namespace_cLightSpotWidthCommand_Execute(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *_Src;
  void *_Dst;
  int iVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  float10 fVar5;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,0x7fffffff);
  iVar4 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar4 + 0x48);
  _Dst = *(void **)(iVar4 + 0x44);
  memcpy(_Dst,_Src,0);
  *(int *)(iVar4 + 0x48) = *(int *)(iVar4 + 0x48) + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar4 = 0;
  if (0 < local_8) {
    do {
      fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(local_4 + iVar4 * 4));
      fStack_c = (float)fVar5;
      iVar1 = *(int *)((int)this + 0xc);
      pfVar2 = *(float **)(iVar1 + 0x48);
      if (pfVar2 < *(float **)(iVar1 + 0x4c)) {
        *(float **)(iVar1 + 0x48) = pfVar2 + 1;
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = fStack_c;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar1 + 0x44),pfVar2,&fStack_c);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_8);
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"penumbra",1);
  if (puVar3 != (undefined4 *)0x0) {
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    *(float *)(*(int *)((int)this + 0xc) + 0x58) = (float)fVar5;
  }
  return;
}
#undef fStack_c
#undef local_8
#undef local_4

// FUN_00a98e40 @ 0x00a98e40 (SporeApp(V2).c:1059955)
int FUN_00a98e40(void *this, int param_1)
{
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined1 *)((int)this + 0xc) = *(undefined1 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined2 *)((int)this + 0x14) = *(undefined2 *)(param_1 + 0x14);
  FUN_006f5cd0((void *)((int)this + 0x18),(int *)(param_1 + 0x18));
  FUN_0050d4e0((void *)((int)this + 0x2c),(uint *)(param_1 + 0x2c));
  FUN_0050d4e0((void *)((int)this + 0x40),(uint *)(param_1 + 0x40));
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  return (int)this;
}

// FUN_00a98ea0 @ 0x00a98ea0 (SporeApp(V2).c:1059971)
undefined4 * FUN_00a98ea0(void *this, int param_1)
{
  void *pvVar1;
  size_t sVar2;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_01458838;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined1 *)((int)this + 0xc) = *(undefined1 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined2 *)((int)this + 0x14) = *(undefined2 *)(param_1 + 0x14);
  FUN_006f50f0((void *)((int)this + 0x18),(int *)(param_1 + 0x18));
  FUN_004aa350((undefined4 *)((int)this + 0x2c),
               *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) >> 2);
  sVar2 = *(int *)(param_1 + 0x30) - (int)*(void **)(param_1 + 0x2c);
  pvVar1 = memcpy(*(void **)((int)this + 0x2c),*(void **)(param_1 + 0x2c),sVar2);
  *(void **)((int)this + 0x30) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  FUN_004aa350((undefined4 *)((int)this + 0x40),
               *(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x40) >> 2);
  sVar2 = *(int *)(param_1 + 0x44) - (int)*(void **)(param_1 + 0x40);
  pvVar1 = memcpy(*(void **)((int)this + 0x40),*(void **)(param_1 + 0x40),sVar2);
  *(void **)((int)this + 0x44) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  return this;
}

// FUN_00a98f60 @ 0x00a98f60 (SporeApp(V2).c:1060000) [vcall_this]
void FUN_00a98f60(void *this, void *param_1)
{
  char *pcVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,(int *)&param_1,1,3);
  pcVar1 = (char *)*puVar2;
  do {
    pcVar3 = pcVar1;
    pcVar1 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  FUN_00454cb0((void *)((int)this + 0x90),(char *)*puVar2,pcVar3);
  if (1 < (int)param_1) {
    iVar4 = FUN_00a6f090(*(void **)((int)this + 0x30),(int)puVar2,(int)param_1,10);
    if (iVar4 != 0) {
      FUN_00a98e40((void *)((int)this + 0x38),iVar4);
    }
  }
  (**(code **)(**(int **)((int)this + 4) + 0x8c))((void *)(*(int *)((int)this + 4)), this);
  return;
}

// FUN_00a99040 @ 0x00a99040 (SporeApp(V2).c:1060027) [frame]
void FUN_00a99040(int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  FUN_0093a780(param_1,&local_4,1,0);
  *(uint *)(param_3 + 8) = local_4 & 0xf;
  FUN_0093a6c0(param_1,param_3 + 0xc,1);
  if (1 < param_2) {
    FUN_0093a780(param_1,(uint *)(param_3 + 0x10),1,0);
    FUN_0093a700(param_1,(undefined2 *)(param_3 + 0x14),1,0);
  }
  FUN_007ed920(param_1,(int *)(param_3 + 0x18));
  FUN_007d27d0(param_1,(int *)(param_3 + 0x2c));
  FUN_007d27d0(param_1,(int *)(param_3 + 0x40));
  FUN_0093a780(param_1,(uint *)(param_3 + 0x54),1,0);
  return;
}
#undef local_4

// FUN_00a99150 @ 0x00a99150 (SporeApp(V2).c:1060050) [code_label]
#undef _DAT_01675ff4
#undef _DAT_01675ffc
#undef _DAT_01676000
#undef _DAT_01676008
#undef _DAT_0167600c
#define _DAT_01675ff4 (*(undefined4 *)GIMG(0x1675ff4))
#define _DAT_01675ffc (*(undefined4 *)GIMG(0x1675ffc))
#define _DAT_01676000 (*(undefined4 *)GIMG(0x1676000))
#define _DAT_01676008 (*(undefined4 *)GIMG(0x1676008))
#define _DAT_0167600c (*(undefined4 *)GIMG(0x167600c))
void FUN_00a99150(void)
{
  extern uint LAB_00a98970();
  extern uint LAB_00a98990();
  extern uint LAB_00a990d0();
  _DAT_01675ff4 = &LAB_00a98990;
  _DAT_01675ffc = &LAB_00a990d0;
  _DAT_01676000 = &LAB_00a98970;
  _DAT_01676008 = 1;
  _DAT_0167600c = 2;
  return;
}
#undef _DAT_01675ff4
#undef _DAT_01675ffc
#undef _DAT_01676000
#undef _DAT_01676008
#undef _DAT_0167600c

// FUN_00a99190 @ 0x00a99190 (SporeApp(V2).c:1060063) [ci_lift, unknown_ret]
undefined4 FUN_00a99190_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 3;
    puVar1 = param_1 + 3;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        puVar2[3] = puVar1[3];
      }
      param_1 = param_1 + 7;
      puVar1 = puVar1 + 7;
      param_3 = param_3 + 7;
      puVar2 = puVar2 + 7;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a991f0 @ 0x00a991f0 (SporeApp(V2).c:1060093)
void FUN_00a991f0(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined4 *)(param_1 + 0xc);
    do {
      if (puVar1 != (undefined4 *)&DAT_0000000c) {
        puVar1[-3] = *param_3;
        puVar1[-2] = param_3[1];
        puVar1[-1] = param_3[2];
        *puVar1 = param_3[3];
        puVar1[1] = param_3[4];
        puVar1[2] = param_3[5];
        puVar1[3] = param_3[6];
      }
      param_2 = param_2 + -1;
      puVar1 = puVar1 + 7;
    } while (param_2 != 0);
  }
  return;
}

// FUN_00a99240 @ 0x00a99240 (SporeApp(V2).c:1060119)
void FUN_00a99240(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x14);
    do {
      if (puVar1 != (undefined4 *)0x14) {
        puVar1[-5] = *param_3;
        puVar1[-4] = param_3[1];
        puVar1[-3] = param_3[2];
        puVar1[-2] = param_3[3];
        puVar1[-1] = param_3[4];
        *puVar1 = param_3[5];
        puVar1[1] = param_3[6];
      }
      param_2 = param_2 + -1;
      puVar1 = puVar1 + 7;
    } while (param_2 != 0);
  }
  return;
}

// FUN_00a99290 @ 0x00a99290 (SporeApp(V2).c:1060145)
int * FUN_00a99290(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = param_2;
  piVar2 = (int *)((param_2[1] - *param_2) / 0x1c);
  param_2 = piVar2;
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  if (piVar2 != (int *)0x0) {
    iVar3 = 0;
    do {
      FUN_00a79710(param_1,(uint *)(*piVar1 + iVar3));
      iVar3 = iVar3 + 0x1c;
      piVar2 = (int *)((int)piVar2 + -1);
    } while (piVar2 != (int *)0x0);
  }
  return param_1;
}

// FUN_00a992f0 @ 0x00a992f0 (SporeApp(V2).c:1060169)
int * FUN_00a992f0(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = param_2;
  piVar2 = (int *)((param_2[1] - *param_2) / 0x1c);
  param_2 = piVar2;
  FUN_0093aa70(param_1,(uint *)&param_2,1,0);
  if (piVar2 != (int *)0x0) {
    iVar3 = 0;
    do {
      FUN_00a797a0(param_1,*piVar1 + iVar3);
      iVar3 = iVar3 + 0x1c;
      piVar2 = (int *)((int)piVar2 + -1);
    } while (piVar2 != (int *)0x0);
  }
  return param_1;
}

// FUN_00a99350 @ 0x00a99350 (SporeApp(V2).c:1060193)
void FUN_00a99350(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar1 = param_4 + 3;
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        puVar1[-2] = param_2[1];
        puVar1[-1] = param_2[2];
        *puVar1 = param_2[3];
        puVar1[1] = param_2[4];
        puVar1[2] = param_2[5];
        puVar1[3] = param_2[6];
      }
      param_2 = param_2 + 7;
      param_4 = param_4 + 7;
      puVar1 = puVar1 + 7;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00a993b0 @ 0x00a993b0 (SporeApp(V2).c:1060223)
void FUN_00a993b0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar1 = param_4 + 5;
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        puVar1[-4] = param_2[1];
        puVar1[-3] = param_2[2];
        puVar1[-2] = param_2[3];
        puVar1[-1] = param_2[4];
        *puVar1 = param_2[5];
        puVar1[1] = param_2[6];
      }
      param_2 = param_2 + 7;
      param_4 = param_4 + 7;
      puVar1 = puVar1 + 7;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00a99410 @ 0x00a99410 (SporeApp(V2).c:1060253) [frame]
void FUN_00a99410(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar3 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar7) / 0x1c) < param_2) {
    iVar7 = (iVar7 - *(int *)this) / 0x1c;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x1c,"EASTL",0);
    }
    iVar7 = FUN_00a99190(*(undefined4 **)this,param_1,puVar4);
    FUN_00a991f0(iVar7,uVar3,param_3);
    uVar5 = FUN_00a99190(param_1,*(undefined4 **)((int)this + 4),
                         (undefined4 *)(iVar7 + uVar3 * 0x1c));
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar4 + param_2 * 7;
  }
  else if (param_2 != 0) {
    local_1c = *param_3;
    local_18 = param_3[1];
    local_14 = param_3[2];
    local_10 = param_3[3];
    local_c = param_3[4];
    puVar4 = *(undefined4 **)((int)this + 4);
    local_8 = param_3[5];
    local_4 = param_3[6];
    uVar6 = (iVar7 - (int)param_1) / 0x1c;
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0x1c;
      iVar1 = param_2 * -7;
      FUN_00a99350(&param_3,puVar4 + iVar1,puVar4,puVar4);
      puVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_006fd250(param_1,puVar4 + iVar1,puVar4);
      FUN_006fd140(puVar2,puVar2 + uVar3 * 7,&local_1c);
      return;
    }
    iVar7 = param_2 - uVar6;
    FUN_00a991f0((int)puVar4,iVar7,&local_1c);
    puVar2 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x1c;
    FUN_00a99350(&param_1,param_1,puVar4,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x1c;
    FUN_006fd140(puVar2,puVar4,&local_1c);
    return;
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a99640 @ 0x00a99640 (SporeApp(V2).c:1060335) [frame]
void FUN_00a99640(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar3 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar7) / 0x1c) < param_2) {
    iVar7 = (iVar7 - *(int *)this) / 0x1c;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x1c,"EASTL",0);
    }
    iVar7 = EA_Swarm_cPathPoint_ef7370(*(undefined4 **)this,param_1,puVar4);
    FUN_00a99240(iVar7,uVar3,param_3);
    uVar5 = EA_Swarm_cPathPoint_ef7370(param_1,*(undefined4 **)((int)this + 4),
                         (undefined4 *)(iVar7 + uVar3 * 0x1c));
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar4 + param_2 * 7;
  }
  else if (param_2 != 0) {
    local_1c = *param_3;
    local_18 = param_3[1];
    local_14 = param_3[2];
    local_10 = param_3[3];
    local_c = param_3[4];
    puVar4 = *(undefined4 **)((int)this + 4);
    local_8 = param_3[5];
    local_4 = param_3[6];
    uVar6 = (iVar7 - (int)param_1) / 0x1c;
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0x1c;
      iVar1 = param_2 * -7;
      FUN_00a993b0(&param_3,puVar4 + iVar1,puVar4,puVar4);
      puVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_006fd250(param_1,puVar4 + iVar1,puVar4);
      FUN_006fd140(puVar2,puVar2 + uVar3 * 7,&local_1c);
      return;
    }
    iVar7 = param_2 - uVar6;
    FUN_00a99240((int)puVar4,iVar7,&local_1c);
    puVar2 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x1c;
    FUN_00a993b0(&param_1,param_1,puVar4,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x1c;
    FUN_006fd140(puVar2,puVar4,&local_1c);
    return;
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a99870 @ 0x00a99870 (SporeApp(V2).c:1060417)
void FUN_00a99870(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = param_1[0xaa];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0xa3];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = 1;
  puVar3 = param_1 + 0xa1;
  do {
    iVar1 = puVar3[-0xd];
    puVar3 = puVar3 + -0xd;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  FUN_00a87300(param_1[0x6c],param_1[0x6d]);
  iVar2 = param_1[0x6c];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x67];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x62];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x5c];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x44];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x3c];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x31];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x2c];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x27];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x21];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x1a];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_00a99a10 @ 0x00a99a10 (SporeApp(V2).c:1060493) [frame]
void FUN_00a99a10(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  undefined4 *puVar2;
#define local_1c GHIDRA_FARR(undefined4, [7], 0x1c)
  
  iVar1 = *(int *)this;
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((uint)(((int)puVar2 - iVar1) / 0x1c) < param_1) {
    FUN_00a99410(this,puVar2,param_1 - ((int)puVar2 - iVar1) / 0x1c,local_1c);
    return;
  }
  FUN_00d73090(this,(undefined4 *)(iVar1 + param_1 * 0x1c),puVar2);
  return;
}
#undef local_1c

// FUN_00a99a90 @ 0x00a99a90 (SporeApp(V2).c:1060512) [frame]
void FUN_00a99a90(void *this, uint param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  undefined4 *puVar2;
#define local_1c GHIDRA_FARR(undefined4, [6], 0x1c)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = *(int *)this;
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((uint)(((int)puVar2 - iVar1) / 0x1c) < param_1) {
    local_4 = 0;
    FUN_00a99640(this,puVar2,param_1 - ((int)puVar2 - iVar1) / 0x1c,local_1c);
    return;
  }
  FUN_00d73090(this,(undefined4 *)(iVar1 + param_1 * 0x1c),puVar2);
  return;
}
#undef local_1c
#undef local_4

// FUN_00a99b20 @ 0x00a99b20 (SporeApp(V2).c:1060533) [frame]
undefined4 * FUN_00a99b20(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_01458adc;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0x40000000;
  param_1[5] = 0x40000000;
  param_1[6] = 0;
  param_1[7] = 0xbf800000;
  param_1[8] = 0xbf800000;
  param_1[9] = 0xbf800000;
  param_1[10] = 0xbf800000;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0x3f800000;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0x3f800000;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0xbf800000;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0x3f800000;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x41] = DAT_01678e1c;
  param_1[0x42] = DAT_01678e20;
  param_1[0x43] = DAT_01678e24;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0xffffffff;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x4d) = 0;
  param_1[0x4e] = DAT_01678e1c;
  param_1[0x4f] = DAT_01678e20;
  param_1[0x50] = DAT_01678e24;
  param_1[0x51] = DAT_01678e1c;
  param_1[0x52] = DAT_01678e20;
  param_1[0x53] = DAT_01678e24;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = DAT_01678e1c;
  param_1[0x58] = DAT_01678e20;
  param_1[0x59] = DAT_01678e24;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  *(undefined1 *)(param_1 + 0x61) = 0;
  *(undefined1 *)((int)param_1 + 0x186) = 0;
  *(undefined1 *)((int)param_1 + 0x185) = 0xff;
  *(undefined1 *)((int)param_1 + 0x187) = 0xff;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x76] = 0xce6e6b28;
  param_1[0x71] = 0x3f800000;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0xc61c4000;
  param_1[0x79] = 0x461c4000;
  param_1[0x7a] = 0xffffffff;
  param_1[0x7b] = 0xffffffff;
  param_1[0x7c] = 0xffffffff;
  param_1[0x7d] = 0xffffffff;
  param_1[0x7e] = 0xffffffff;
  param_1[0x7f] = 0xffffffff;
  param_1[0x80] = 0x40a00000;
  param_1[0x81] = 0x40a00000;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0x3e800000;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8d] = 0x40a00000;
  param_1[0x8e] = 0x40a00000;
  *(undefined1 *)(param_1 + 0x8c) = 2;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0x3e800000;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  *(undefined1 *)(param_1 + 0x99) = 2;
  param_1[0x9a] = DAT_01678e1c;
  param_1[0x9b] = DAT_01678e20;
  param_1[0x9c] = DAT_01678e24;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = DAT_01678e1c;
  param_1[0xa1] = DAT_01678e20;
  param_1[0xa2] = DAT_01678e24;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa8] = 0x3f800000;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xaf] = 0;
  puVar1 = (undefined4 *)param_1[0x1b];
  local_10 = 0x41f00000;
  if (puVar1 < (undefined4 *)param_1[0x1c]) {
    param_1[0x1b] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x41f00000;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x1a,puVar1,&local_10);
  }
  uVar4 = DAT_01678dd8;
  uVar3 = DAT_01678dd4;
  uVar2 = DAT_01678dd0;
  puVar1 = (undefined4 *)param_1[0x3d];
  local_c = DAT_01678dd0;
  local_8 = DAT_01678dd4;
  local_4 = DAT_01678dd8;
  if (puVar1 < (undefined4 *)param_1[0x3e]) {
    param_1[0x3d] = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = uVar2;
      puVar1[1] = uVar3;
      puVar1[2] = uVar4;
    }
  }
  else {
    FUN_007ed1b0(param_1 + 0x3c,puVar1,&local_c);
  }
  puVar1 = (undefined4 *)param_1[0x45];
  local_10 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x46]) {
    param_1[0x45] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x44,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[0x22];
  local_10 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x23]) {
    param_1[0x22] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x21,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[0x28];
  local_10 = 0;
  if (puVar1 < (undefined4 *)param_1[0x29]) {
    param_1[0x28] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x27,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[0x2d];
  local_10 = 0;
  if (puVar1 < (undefined4 *)param_1[0x2e]) {
    param_1[0x2d] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x2c,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[0x32];
  local_10 = 0;
  if (puVar1 < (undefined4 *)param_1[0x33]) {
    param_1[0x32] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      return param_1;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x31,puVar1,&local_10);
  }
  return param_1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a9a1a0 @ 0x00a9a1a0 (SporeApp(V2).c:1060784)
undefined4 * FUN_00a9a1a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a99870(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a9a1c0 @ 0x00a9a1c0 (SporeApp(V2).c:1060796)
void FUN_00a9a1c0(void *this, double param_1_, double param_2_, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  
  fVar1 = *(float *)this;
  if ((fVar1 != DAT_015653e0) && (fVar1 != -DAT_015653e0)) {
    *(float *)this = fVar1 - param_1;
    *(float *)((int)this + 4) = *(float *)((int)this + 4) - param_2;
    *(float *)((int)this + 8) = *(float *)((int)this + 8) - param_3;
    *(float *)((int)this + 0xc) = *(float *)((int)this + 0xc) + param_1;
    *(float *)((int)this + 0x10) = *(float *)((int)this + 0x10) + param_2;
    *(float *)((int)this + 0x14) = *(float *)((int)this + 0x14) + param_3;
  }
  return;
}

// FUN_00a9a250 @ 0x00a9a250 (SporeApp(V2).c:1060815)
undefined4 * FUN_00a9a250(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x1c,"EASTL",0);
  }
  FUN_00a99350(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00a9a2b0 @ 0x00a9a2b0 (SporeApp(V2).c:1060832)
undefined4 * FUN_00a9a2b0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x1c,"EASTL",0);
  }
  FUN_00a993b0(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00a9a310 @ 0x00a9a310 (SporeApp(V2).c:1060849)
undefined4 * FUN_00a9a310(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = param_1;
  FUN_00a05830(this,(param_1[1] - *param_1) / 0x1c);
  FUN_00a99350(&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(undefined4 **)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00a9a370 @ 0x00a9a370 (SporeApp(V2).c:1060863)
undefined4 * FUN_00a9a370(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = param_1;
  FUN_00a05830(this,(param_1[1] - *param_1) / 0x1c);
  FUN_00a993b0(&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(undefined4 **)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00a9a3d0 @ 0x00a9a3d0 (SporeApp(V2).c:1060877)
int * FUN_00a9a3d0(void *this, int *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  piVar4 = param_1;
  if (param_1 != this) {
    puVar5 = (undefined4 *)*param_1;
    uVar2 = (param_1[1] - (int)puVar5) / 0x1c;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x1c) < uVar2) {
      puVar5 = FUN_00a9a250(uVar2,puVar5,(undefined4 *)param_1[1]);
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(undefined4 **)this = puVar5;
      *(undefined4 **)((int)this + 8) = puVar5 + uVar2 * 7;
    }
    else {
      uVar3 = (*(int *)((int)this + 4) - *(int *)this) / 0x1c;
      if (uVar3 < uVar2) {
        FUN_00a7a930(puVar5,puVar5 + uVar3 * 7,*(undefined4 **)this);
        param_1 = (int *)piVar4[1];
        FUN_00a99350(&param_1,(undefined4 *)
                              (*piVar4 +
                              (((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x1c) * 0x1c)
                     ,param_1,*(undefined4 **)((int)this + 4));
      }
      else {
        FUN_00a7a930(puVar5,(undefined4 *)param_1[1],*(undefined4 **)this);
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar2 * 0x1c;
  }
  return this;
}

// FUN_00a9a500 @ 0x00a9a500 (SporeApp(V2).c:1060920)
int * FUN_00a9a500(void *this, int *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  piVar4 = param_1;
  if (param_1 != this) {
    puVar5 = (undefined4 *)*param_1;
    uVar2 = (param_1[1] - (int)puVar5) / 0x1c;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x1c) < uVar2) {
      puVar5 = FUN_00a9a2b0(uVar2,puVar5,(undefined4 *)param_1[1]);
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(undefined4 **)this = puVar5;
      *(undefined4 **)((int)this + 8) = puVar5 + uVar2 * 7;
    }
    else {
      uVar3 = (*(int *)((int)this + 4) - *(int *)this) / 0x1c;
      if (uVar3 < uVar2) {
        FUN_00a7a930(puVar5,puVar5 + uVar3 * 7,*(undefined4 **)this);
        param_1 = (int *)piVar4[1];
        FUN_00a993b0(&param_1,(undefined4 *)
                              (*piVar4 +
                              (((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x1c) * 0x1c)
                     ,param_1,*(undefined4 **)((int)this + 4));
      }
      else {
        FUN_00a7a930(puVar5,(undefined4 *)param_1[1],*(undefined4 **)this);
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar2 * 0x1c;
  }
  return this;
}

// FUN_00a9a630 @ 0x00a9a630 (SporeApp(V2).c:1060963)
void FUN_00a9a630(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 7;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-7];
      puVar2[1] = puVar2[-6];
      puVar2[2] = puVar2[-5];
      puVar2[3] = puVar2[-4];
      puVar2[4] = puVar2[-3];
      puVar2[5] = puVar2[-2];
      puVar2[6] = puVar2[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar2 = puVar3 + -7;
    while (puVar2 != param_1) {
      puVar2 = puVar2 + -7;
      puVar3 = puVar3 + -7;
      puVar6 = puVar2;
      puVar7 = puVar3;
      for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x1c;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0x1c;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00a9a713;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0x1c,"EASTL",0);
LAB_00a9a713: ;
  puVar3 = (undefined4 *)FUN_00a99190(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
    puVar3[5] = param_2[5];
    puVar3[6] = param_2[6];
  }
  uVar4 = FUN_00a99190(param_1,*(undefined4 **)((int)this + 4),puVar3 + 7);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)this = puVar2;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 7;
  return;
}

// FUN_00a9a7a0 @ 0x00a9a7a0 (SporeApp(V2).c:1061045)
void FUN_00a9a7a0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 7;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      puVar1[4] = param_1[4];
      puVar1[5] = param_1[5];
      puVar1[6] = param_1[6];
      return;
    }
  }
  else {
    FUN_00a9a630(this,puVar1,param_1);
  }
  return;
}

// FUN_00a9a7f0 @ 0x00a9a7f0 (SporeApp(V2).c:1061072)
undefined4 * FUN_00a9a7f0(void *this, undefined4 *param_1)
{
  void *pvVar1;
  size_t _Size;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  FUN_004aa350((undefined4 *)((int)this + 0x1c),(int)(param_1[8] - param_1[7]) >> 2);
  _Size = param_1[8] - (int)param_1[7];
  pvVar1 = memcpy(*(void **)((int)this + 0x1c),(void *)param_1[7],_Size);
  *(void **)((int)this + 0x20) = (void *)((int)pvVar1 + ((int)_Size >> 2) * 4);
  *(undefined1 *)((int)this + 0x30) = *(undefined1 *)(param_1 + 0xc);
  return this;
}

// FUN_00a9a870 @ 0x00a9a870 (SporeApp(V2).c:1061095)
int * FUN_00a9a870(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  piVar2 = param_2;
  FUN_00a99a10(param_2,(uint)param_1);
  piVar3 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    iVar4 = 0;
    do {
      FUN_00a796d0(piVar1,(uint *)(*piVar2 + iVar4));
      piVar3 = (int *)((int)piVar3 + 1);
      iVar4 = iVar4 + 0x1c;
    } while (piVar3 < param_1);
  }
  return piVar1;
}

// FUN_00a9a8d0 @ 0x00a9a8d0 (SporeApp(V2).c:1061121)
int * FUN_00a9a8d0(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  piVar2 = param_2;
  FUN_00a99a90(param_2,(uint)param_1);
  piVar3 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    iVar4 = 0;
    do {
      FUN_00a79760(piVar1,*piVar2 + iVar4);
      piVar3 = (int *)((int)piVar3 + 1);
      iVar4 = iVar4 + 0x1c;
    } while (piVar3 < param_1);
  }
  return piVar1;
}

// FUN_00a9a930 @ 0x00a9a930 (SporeApp(V2).c:1061147) [vcall_this]
void FUN_00a9a930(int *param_1, undefined4 param_2, uint param_3)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = param_3;
  FUN_0093a780(param_1,&param_3,1,0);
  *(undefined4 *)(uVar1 + 8) = 0;
  *(uint *)(uVar1 + 0xc) = param_3 & 0xff;
  FUN_0093a780(param_1,&param_3,1,0);
  *(uint *)(uVar1 + 8) = *(uint *)(uVar1 + 8) | param_3;
  *(undefined4 *)(uVar1 + 0xc) = *(undefined4 *)(uVar1 + 0xc);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar1 + 0x10,8);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x18),1,0);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar1 + 0x1c,8);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar1 + 0x24,8);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar1 + 0x2c,0xc);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar1 + 0x38,0xc);
  iVar2 = uVar1 + 0x44;
  (**(code **)(*param_1 + 0x30))((void *)(param_1), iVar2,8);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar1 + 0x4c,0xc);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar1 + 0x58,0xc);
  FUN_0093a780(param_1,(uint *)(uVar1 + 100),1,0);
  FUN_007d27d0(param_1,(int *)(uVar1 + 0x68));
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x7c),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x80),1,0);
  FUN_007d27d0(param_1,(int *)(uVar1 + 0x84));
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x98),1,0);
  FUN_007d27d0(param_1,(int *)(uVar1 + 0x9c));
  FUN_007d27d0(param_1,(int *)(uVar1 + 0xb0));
  FUN_007d27d0(param_1,(int *)(uVar1 + 0xc4));
  FUN_0093a780(param_1,(uint *)(uVar1 + 0xd8),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0xdc),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0xe0),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0xe4),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0xe8),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0xec),1,0);
  FUN_007ed920(param_1,(int *)(uVar1 + 0xf0));
  (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar1 + 0x104,0xc);
  FUN_007d27d0(param_1,(int *)(uVar1 + 0x110));
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x124),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x128),1,0);
  if (1 < iVar2) {
    FUN_0093a780(param_1,(uint *)(uVar1 + 300),1,0);
  }
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x130),1,0);
  FUN_0093a6c0(param_1,uVar1 + 0x134,1);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar1 + 0x138,0xc);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar1 + 0x144,0xc);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x150),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x154),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x158),1,0);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar1 + 0x15c,0xc);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x168),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x16c),1,0);
  FUN_00a9a870(param_1,(int *)(uVar1 + 0x170));
  FUN_0093a6c0(param_1,uVar1 + 0x184,1);
  FUN_0093a6c0(param_1,uVar1 + 0x185,1);
  FUN_0093a6c0(param_1,uVar1 + 0x186,1);
  FUN_0093a6c0(param_1,uVar1 + 0x187,1);
  FUN_007ed920(param_1,(int *)(uVar1 + 0x188));
  FUN_007d27d0(param_1,(int *)(uVar1 + 0x19c));
  FUN_00a87f50(param_1,(int *)(uVar1 + 0x1b0));
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x1c4),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x1c8),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x1cc),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x1d0),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x1d4),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x1d8),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x1dc),1,0);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar1 + 0x1e0,8);
  FUN_0093a800(param_1,(uint *)(uVar1 + 0x1e8),1,0);
  FUN_0093a800(param_1,(uint *)(uVar1 + 0x1f0),1,0);
  FUN_0093a800(param_1,(uint *)(uVar1 + 0x1f8),1,0);
  iVar2 = uVar1 + 0x200;
  iVar3 = 2;
  do {
    FUN_00a7b9a0(param_1,iVar2);
    iVar2 = iVar2 + 0x34;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar1 + 0x268,0xc);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x274),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x278),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x27c),1,0);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar1 + 0x280,0xc);
  FUN_00a7ba10(param_1,(int *)(uVar1 + 0x28c));
  FUN_00a9a8d0(param_1,(int *)(uVar1 + 0x2a8));
  FUN_0093a780(param_1,(uint *)(uVar1 + 700),1,0);
  return;
}

// FUN_00a9adf0 @ 0x00a9adf0 (SporeApp(V2).c:1061243)
undefined1 FUN_00a9adf0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x20);
}

// FUN_00a9ae00 @ 0x00a9ae00 (SporeApp(V2).c:1061251)
void FUN_00a9ae00(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float *this_00;
  int iVar2;
  
  iVar2 = 0;
  this_00 = (float *)((int)this + 0xd8);
  do {
    fVar1 = *this_00;
    *this_00 = fVar1 - param_1;
    if (fVar1 - param_1 < 0.0) {
      do {
        FUN_00a790a0(this_00,(float *)(*(int *)((int)this + 0xc) + 0x200 + iVar2));
      } while (*this_00 <= 0.0 && *this_00 != 0.0);
    }
    iVar2 = iVar2 + 0x34;
    this_00 = this_00 + 6;
  } while (iVar2 < 0x68);
  return;
}

// FUN_00a9ae50 @ 0x00a9ae50 (SporeApp(V2).c:1061276)
void FUN_00a9ae50(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar1 = param_2[2];
  fVar2 = param_2[1];
  fVar3 = *param_2;
  fVar4 = param_1[5];
  fVar5 = param_1[6];
  fVar6 = param_1[1];
  fVar7 = param_1[9];
  fVar8 = param_1[2];
  fVar9 = param_1[0xd];
  fVar10 = param_1[10];
  fVar11 = param_1[0xe];
  fVar12 = 1.0 / (param_1[3] * fVar3 + param_1[7] * fVar2 + param_1[0xb] * fVar1 + param_1[0xf]);
  *param_2 = fVar12 * (param_1[4] * fVar2 + param_1[8] * fVar1 + *param_1 * fVar3 + param_1[0xc]);
  param_2[1] = fVar12 * (fVar6 * fVar3 + fVar4 * fVar2 + fVar7 * fVar1 + fVar9);
  param_2[2] = fVar12 * (fVar8 * fVar3 + fVar5 * fVar2 + fVar10 * fVar1 + fVar11);
  return;
}

// FUN_00a9af40 @ 0x00a9af40 (SporeApp(V2).c:1061314)
#undef _DAT_01678ffc
#define _DAT_01678ffc (*(undefined4 *)GIMG(0x1678ffc))
float10 FUN_00a9af40(float *param_1)
{
  float fVar1;
  float fVar2;
  
  fVar2 = ABS(param_1[1]) + 1e-10;
  fVar1 = ABS(*param_1);
  fVar2 = (fVar2 - fVar1) / (fVar1 + fVar2);
  fVar2 = (0.9817 - fVar2 * fVar2 * 0.1963) * fVar2;
  if (*param_1 < 0.0) {
    fVar2 = DAT_01565424 * 3.0 - fVar2;
  }
  else {
    fVar2 = DAT_01565424 + fVar2;
  }
  if (param_1[1] < 0.0) {
    fVar2 = -fVar2;
  }
  return ((float10)1 / (float10)_DAT_01678ffc) * (float10)fVar2;
}
#undef _DAT_01678ffc

// FUN_00a9aff0 @ 0x00a9aff0 (SporeApp(V2).c:1061340)
#undef _DAT_01678fe8
#define _DAT_01678fe8 (*(undefined4 *)GIMG(0x1678fe8))
void FUN_00a9aff0(double param_1_, undefined4 *param_2, float *param_3, float *param_4)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float *pfVar9;
  uint uVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  
  fVar1 = *param_4;
  fVar2 = param_4[1];
  fVar3 = param_4[2];
  fVar4 = *param_3;
  fVar5 = param_3[1];
  fVar6 = param_3[2];
  pfVar8 = (float *)param_2[1];
  pfVar11 = (float *)*param_2;
  if (pfVar11 != pfVar8) {
    pfVar9 = pfVar11 + 2;
    do {
      fVar12 = pfVar9[1] * (fVar3 - fVar6) + pfVar9[-1] * (fVar1 - fVar4) +
               *pfVar9 * (fVar2 - fVar5) + *pfVar11 * param_1;
      fVar13 = DAT_01678f38 * fVar12 + 12582912.0;
      uVar10 = (uint)fVar13 & 0xf;
      fVar12 = fVar12 - (float)((int)fVar13 + -0x4b400000) * _DAT_01678fe8;
      fVar13 = pfVar9[3];
      fVar7 = pfVar9[4];
      fVar12 = (*(float *)(&DAT_01677844 + uVar10 * 8) -
               *(float *)(&DAT_01677840 + uVar10 * 8) * fVar12 * 0.5) * fVar12 +
               *(float *)(&DAT_01677840 + uVar10 * 8);
      *param_4 = *param_4 + pfVar9[2] * fVar12;
      pfVar11 = pfVar11 + 7;
      pfVar9 = pfVar9 + 7;
      param_4[1] = param_4[1] + fVar13 * fVar12;
      param_4[2] = fVar7 * fVar12 + param_4[2];
    } while (pfVar11 != pfVar8);
  }
  return;
}
#undef _DAT_01678fe8

// FUN_00a9b120 @ 0x00a9b120 (SporeApp(V2).c:1061390)
void FUN_00a9b120(int param_1, float *param_2, float *param_3, double param_4_, int param_5)
{
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = *param_2;
  fVar1 = param_2[1];
  fVar3 = param_3[1] * fVar2 - *param_3 * fVar1;
  fVar2 = SQRT(fVar1 * fVar1 + fVar2 * fVar2 + param_2[2] * param_2[2]);
  if (0.0 < fVar2) {
    fVar3 = fVar3 / fVar2;
  }
  fVar2 = *(float *)(param_5 + 0x44) -
          *(float *)(param_1 + 0x27c) * *(float *)(param_5 + 0x44) * param_4;
  *(float *)(param_5 + 0x44) = fVar2;
  *(float *)(param_5 + 0x44) = fVar2 - *(float *)(param_1 + 0x278) * fVar3 * param_4;
  return;
}

// EA_Swarm_cMetaParticlesEffect_Shutdown @ 0x00a9b1d0 (SporeApp(V2).c:1061413) [ci_lift, vcall_this, vcall_unknown_this]
void EA_Swarm_cMetaParticlesEffect_Shutdown_ghidra(int *param_1)
{
  int *piVar1;
  
  if ((char)param_1[8] != '\0') {
    (**(code **)(*param_1 + 0xc))((void *)(param_1), 1);
  }
  if ((int *)param_1[0x65] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x65] + 0xc))();
    piVar1 = (int *)param_1[0x65];
    if (piVar1 != (int *)0x0) {
      param_1[0x65] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0x66] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x66] + 0xc))();
    piVar1 = (int *)param_1[0x66];
    if (piVar1 != (int *)0x0) {
      param_1[0x66] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0x67] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x67] + 0xc))();
    piVar1 = (int *)param_1[0x67];
    if (piVar1 != (int *)0x0) {
      param_1[0x67] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  param_1[3] = 0;
  param_1[5] = 0;
  return;
}

// FUN_00a9b270 @ 0x00a9b270 (SporeApp(V2).c:1061452) [frame]
void FUN_00a9b270(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  uint uVar2;
  void *this_00;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
#define local_c GHIDRA_FVAR(double, 0xc)
  
  if (((((param_1 == 0) || (*(int *)(*(int *)((int)this + 0xc) + 0x80) == 0)) ||
       (uVar2 = *(uint *)(*(int *)((int)this + 0xc) + 8), (uVar2 >> 2 & 1) != 0)) ||
      ((int)uVar2 < 0)) && (iVar3 = *(int *)((int)this + 0xc), -1 < *(int *)(iVar3 + 0x128))) {
    *(undefined8 *)((int)this + 0xb0) = 0;
    *(undefined1 *)((int)this + 0x21) = 0;
    *(undefined8 *)((int)this + 0xa0) = 0;
    *(undefined1 *)((int)this + 0x20) = 1;
    *(undefined4 *)((int)this + 0xb8) = 0;
    *(undefined4 *)((int)this + 200) = 0;
    *(undefined4 *)((int)this + 0xcc) = *(undefined4 *)(iVar3 + 0x138);
    *(undefined4 *)((int)this + 0xd0) = *(undefined4 *)(iVar3 + 0x13c);
    *(undefined4 *)((int)this + 0xd4) = *(undefined4 *)(iVar3 + 0x140);
    if ((*(uint *)(iVar3 + 8) >> 0x13 & 1) != 0) {
      uVar2 = *(uint *)(iVar3 + 8);
      cConfigManagerUnnamedBE0((float *)&local_c,(float *)(iVar3 + 0x2c));
      iVar3 = 0;
      this_00 = (void *)((int)this + 0xd8);
      do {
        FUN_00a79430(this_00,(float *)(iVar3 + 0x200 + *(int *)((int)this + 0xc)),(float *)&local_c,
                     (byte)(uVar2 >> 0x15) & 1);
        iVar3 = iVar3 + 0x34;
        this_00 = (void *)((int)this_00 + 0x18);
      } while (iVar3 < 0x68);
    }
    iVar3 = *(int *)((int)this + 0xc);
    if (*(float *)(iVar3 + 0x1c) < 0.0) {
      if (*(float *)(iVar3 + 0x24) < 0.0) {
        *(undefined4 *)((int)this + 300) = 0;
      }
      else {
        fVar5 = (float10)FUN_007cdb90((float *)(iVar3 + 0x24));
        *(float *)((int)this + 300) = (float)fVar5;
      }
    }
    else {
      local_c = (double)*(float *)(iVar3 + 0x1c);
      fVar1 = *(float *)(iVar3 + 0x20);
      fVar4 = FUN_009360d0(&DAT_016778dc);
      fVar5 = (float10)fVar1;
      fVar6 = (float10)local_c;
      fVar4 = fVar4 * (fVar5 - fVar6) + fVar6;
      if ((fVar5 <= fVar4) || (fVar5 = fVar6, fVar4 < fVar6)) {
        *(float *)((int)this + 300) = (float)fVar5;
      }
      else {
        *(float *)((int)this + 300) = (float)fVar4;
      }
    }
    *(int *)((int)this + 0x124) = param_1;
    *(undefined4 *)((int)this + 0x128) = 0;
    *(bool *)((int)this + 0xa8) = param_1 != 0;
  }
  return;
}
#undef local_c

// FUN_00a9b410 @ 0x00a9b410 (SporeApp(V2).c:1061521) [vcall_this]
void FUN_00a9b410(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x248);
  if (param_1 == piVar1) {
    *(undefined1 *)(piVar1 + 0x93) = 1;
    return;
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x34))((void *)(param_1));
  }
  *(int **)((int)this + 0x248) = param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    *(undefined1 *)(*(int *)((int)this + 0x248) + 0x24c) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 0x93) = 1;
  return;
}

// FUN_00a9b480 @ 0x00a9b480 (SporeApp(V2).c:1061546) [ci_lift, frame, unknown_ret]
undefined4 FUN_00a9b480_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(float, [9], 0x24)
  
  fVar7 = *param_1 - *(float *)((int)this + 0x6c);
  fVar6 = param_1[1] - *(float *)((int)this + 0x70);
  local_34 = param_1[2] - *(float *)((int)this + 0x74);
  if (*(float *)((int)this + 0x78) != 1.0) {
    fVar4 = 1.0 / *(float *)((int)this + 0x78);
    fVar7 = fVar4 * fVar7;
    fVar6 = fVar6 * fVar4;
    local_34 = local_34 * fVar4;
  }
  fVar4 = fVar6;
  fVar5 = fVar7;
  if ((*(byte *)((int)this + 0x68) & 2) != 0) {
    fVar5 = *(float *)((int)this + 0x84) * local_34 + *(float *)((int)this + 0x80) * fVar6 +
            *(float *)((int)this + 0x7c) * fVar7;
    fVar4 = *(float *)((int)this + 0x90) * local_34 + *(float *)((int)this + 0x8c) * fVar6 +
            *(float *)((int)this + 0x88) * fVar7;
    local_34 = *(float *)((int)this + 0x9c) * local_34 + *(float *)((int)this + 0x98) * fVar6 +
               *(float *)((int)this + 0x94) * fVar7;
    local_30 = fVar5;
    local_2c = fVar4;
    local_28 = local_34;
  }
  fVar5 = fVar5 - *(float *)((int)this + 0x34);
  fVar4 = fVar4 - *(float *)((int)this + 0x38);
  local_34 = local_34 - *(float *)((int)this + 0x3c);
  local_38 = fVar4;
  local_3c = fVar5;
  if ((*(byte *)((int)this + 0x30) & 2) != 0) {
    local_3c = *(float *)((int)this + 0x4c) * local_34 + *(float *)((int)this + 0x48) * fVar4 +
               *(float *)((int)this + 0x44) * fVar5;
    local_38 = *(float *)((int)this + 0x58) * local_34 + *(float *)((int)this + 0x54) * fVar4 +
               *(float *)((int)this + 0x50) * fVar5;
    local_34 = *(float *)((int)this + 100) * local_34 + *(float *)((int)this + 0x60) * fVar4 +
               *(float *)((int)this + 0x5c) * fVar5;
    local_30 = local_3c;
    local_2c = local_38;
    local_28 = local_34;
  }
  fVar7 = (*(float *)(*(int *)((int)this + 0xc) + 0x14) +
          *(float *)(*(int *)((int)this + 0xc) + 0x10)) * 0.5;
  fVar6 = fVar7 * fVar7 * 0.5;
  local_34 = local_34 - *(float *)((int)this + 0xd4) * fVar6;
  local_38 = local_38 - *(float *)((int)this + 0xd0) * fVar6;
  local_3c = local_3c - *(float *)((int)this + 0xcc) * fVar6;
  fVar6 = SQRT(local_3c * local_3c + local_38 * local_38 + local_34 * local_34);
  if (0.0 < fVar6) {
    fVar4 = 1.0 / fVar6;
    local_3c = local_3c * fVar4;
    local_38 = local_38 * fVar4;
    local_34 = local_34 * fVar4;
  }
  FUN_00a81a20(&local_3c,local_24);
  *(ushort *)((int)this + 0x30) = *(ushort *)((int)this + 0x30) | 2;
  *(short *)((int)this + 0x32) = *(short *)((int)this + 0x32) + 1;
  pfVar2 = local_24;
  pfVar3 = (float *)((int)this + 0x44);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar3 + 1;
  }
  *(float *)((int)this + 0x13c) =
       ((1.0 / fVar7) /
       ((*(float *)(*(int *)((int)this + 0xc) + 0x48) + *(float *)(*(int *)((int)this + 0xc) + 0x44)
        ) * 0.5)) * fVar6;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00a9b780 @ 0x00a9b780 (SporeApp(V2).c:1061634) [frame, regvars]
uint FUN_00a9b780(void *this, int param_1, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  float *pfVar1;
  int iVar2;
  uint in_EAX;
  undefined3 extraout_var;
  undefined3 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar4 = param_2 + *(float *)(param_1 + 8);
  *(float *)(param_1 + 8) = fVar4;
  if (*(float *)(param_1 + 0xc) <= fVar4) {
    return in_EAX & 0xffffff00;
  }
  local_8 = *(float *)(param_1 + 0x20);
  fVar4 = *(float *)((int)this + 0xcc);
  fVar5 = *(float *)((int)this + 0xd4);
  local_c = *(float *)(param_1 + 0x1c);
  local_4 = *(float *)(param_1 + 0x24);
  iVar2 = *(int *)((int)this + 0xc);
  pfVar1 = (float *)(param_1 + 0x1c);
  fVar6 = *(float *)((int)this + 0xd0) * param_2 + local_8;
  *(float *)(param_1 + 0x20) = fVar6;
  fVar7 = *(float *)(param_1 + 0x24) + fVar5 * param_2;
  *(float *)(param_1 + 0x24) = fVar7;
  fVar5 = local_c + fVar4 * param_2;
  *pfVar1 = fVar5;
  fVar4 = param_2 * 0.5;
  fVar8 = 1.0 - *(float *)(iVar2 + 0x168) * param_2;
  fVar6 = fVar6 * fVar8;
  *(float *)(param_1 + 0x20) = fVar6;
  fVar7 = fVar7 * fVar8;
  *(float *)(param_1 + 0x24) = fVar7;
  fVar5 = fVar5 * fVar8;
  *pfVar1 = fVar5;
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + (fVar5 + local_c) * fVar4;
  *(float *)(param_1 + 0x14) = (fVar6 + local_8) * fVar4 + *(float *)(param_1 + 0x14);
  *(float *)(param_1 + 0x18) = (fVar7 + local_4) * fVar4 + *(float *)(param_1 + 0x18);
  fVar4 = *(float *)(iVar2 + 0x278);
  uVar3 = CONCAT21((short)((uint)iVar2 >> 0x10),
                   (fVar4 == 0.0) << 6 | NAN(fVar4) << 2 | 2U | fVar4 < 0.0);
  if (fVar4 != 0.0) {
    FUN_00a9b120(*(int *)((int)this + 0xc),&local_c,pfVar1,param_2,param_1);
    uVar3 = extraout_var;
  }
  return CONCAT31(uVar3,1);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00a9b8d0 @ 0x00a9b8d0 (SporeApp(V2).c:1061692) [ci_lift, unknown_ret]
undefined4 FUN_00a9b8d0_ghidra(void *this, int param_1, int *param_2)
{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  iVar3 = *(int *)((int)this + 0xc);
  pfVar1 = *(float **)(iVar3 + 0x84);
  fVar5 = *(float *)(param_1 + 0x28);
  if (pfVar1 != *(float **)(iVar3 + 0x88)) {
    iVar2 = (*(int *)(iVar3 + 0x88) - (int)pfVar1 >> 2) + -1;
    if (iVar2 == 0) {
      fVar4 = *pfVar1;
    }
    else {
      fVar6 = (float)iVar2;
      if (iVar2 < 0) {
        fVar6 = fVar6 + 4.2949673e+09;
      }
      fVar6 = fVar6 * (*(float *)(param_1 + 8) / *(float *)(param_1 + 0xc));
      iVar2 = (int)fVar6;
      iVar3 = *(int *)(iVar3 + 0x84);
      fVar6 = fVar6 - (float)iVar2;
      if (fVar6 <= 0.0) {
        fVar4 = *(float *)(iVar3 + iVar2 * 4);
      }
      else {
        fVar4 = *(float *)(iVar3 + iVar2 * 4);
        fVar4 = (*(float *)(iVar3 + 4 + iVar2 * 4) - fVar4) * fVar6 + fVar4;
      }
    }
    fVar5 = fVar4 * fVar5;
  }
  if ((*(uint *)(*(int *)((int)this + 0xc) + 0xc) >> 2 & 1) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_1 + 0x80;
  }
  if (*(int *)((int)this + 0x1fc) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x90) * *(int *)((int)this + 0x1fc) + *(int *)((int)this + 0x1e8);
  }
  FUN_00a7f8d0(*(int *)((int)this + 0x10),*(void **)((int)this + 0x14),(int *)((int)this + 0x1bc),
               *(int *)((int)this + 0x1d4),iVar2,*(float *)((int)this + 0x78) * fVar5,param_2,
               (int *)(param_1 + 0x10),(float *)(param_1 + 0x1c),iVar3,
               (uint)(*(char *)((int)this + 0x22) == '\0'),(int)this + 0x250);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a9bb80 @ 0x00a9bb80 (SporeApp(V2).c:1061750) [vcall_this]
void FUN_00a9bb80(void *this, ushort *param_1, ushort *param_2)
{
  byte *this_00;
  float fVar1;
  bool bVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  
  this_00 = (byte *)((int)this + 0x68);
  if ((*(float *)((int)this + 0x78) == 1.0) && ((*this_00 & 6) == 0)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  FUN_00537dc0((void *)((int)this + 0x30),param_1);
  FUN_00537dc0(this_00,param_2);
  *(undefined4 *)((int)this + 0x130) = *(undefined4 *)((int)this + 0x34);
  *(undefined4 *)((int)this + 0x134) = *(undefined4 *)((int)this + 0x38);
  *(undefined1 *)((int)this + 0x1d0) = 0;
  *(undefined4 *)((int)this + 0x138) = *(undefined4 *)((int)this + 0x3c);
  if ((*this_00 & 2) != 0) {
    fVar1 = *(float *)((int)this + 0x134);
    fVar4 = *(float *)((int)this + 0x138);
    fVar5 = *(float *)((int)this + 0x130);
    *(float *)((int)this + 0x130) =
         *(float *)((int)this + 0x88) * fVar1 + *(float *)((int)this + 0x94) * fVar4 +
         *(float *)((int)this + 0x7c) * fVar5;
    *(float *)((int)this + 0x134) =
         *(float *)((int)this + 0x80) * fVar5 + *(float *)((int)this + 0x8c) * fVar1 +
         *(float *)((int)this + 0x98) * fVar4;
    *(float *)((int)this + 0x138) =
         *(float *)((int)this + 0x84) * fVar5 + *(float *)((int)this + 0x90) * fVar1 +
         *(float *)((int)this + 0x9c) * fVar4;
  }
  fVar1 = *(float *)((int)this + 0x78);
  fVar4 = fVar1 * *(float *)((int)this + 0x134);
  fVar5 = fVar1 * *(float *)((int)this + 0x138);
  *(float *)((int)this + 0x130) = fVar1 * *(float *)((int)this + 0x130);
  *(float *)((int)this + 0x134) = fVar4;
  *(float *)((int)this + 0x138) = fVar5;
  *(float *)((int)this + 0x130) = *(float *)((int)this + 0x6c) + *(float *)((int)this + 0x130);
  *(float *)((int)this + 0x134) = *(float *)((int)this + 0x70) + fVar4;
  *(float *)((int)this + 0x138) = *(float *)((int)this + 0x74) + fVar5;
  if ((((!bVar2) || (*(float *)((int)this + 0x78) != 1.0)) || ((*this_00 & 6) != 0)) &&
     (uVar3 = 0, *(int *)((int)this + 0x254) - *(int *)((int)this + 0x250) >> 2 != 0)) {
    do {
      (**(code **)(**(int **)(*(int *)((int)this + 0x250) + uVar3 * 4) + 0x14))((void *)(*(int *)(*(int *)((int)this + 0x250) + uVar3 * 4)), this_00);
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)((int)this + 0x254) - *(int *)((int)this + 0x250) >> 2));
  }
  return;
}

// FUN_00a9bea0 @ 0x00a9bea0 (SporeApp(V2).c:1061808) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00a9bea0_ghidra(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  puVar1 = *(undefined4 **)((int)this + 0x24);
  *(char *)((int)this + 0x22) = (char)param_1;
  for (; puVar1 != (undefined4 *)((int)this + 0x24); puVar1 = (undefined4 *)*puVar1) {
    if ((int *)puVar1[0x1f] != (int *)0x0) {
      (**(code **)(*(int *)puVar1[0x1f] + 0x28))(param_1);
    }
  }
  uVar2 = 0;
  if (*(int *)((int)this + 0x254) - *(int *)((int)this + 0x250) >> 2 != 0) {
    do {
      (**(code **)(**(int **)(*(int *)((int)this + 0x250) + uVar2 * 4) + 0x30))
                ((void *)(*(int *)(*(int *)((int)this + 0x250) + uVar2 * 4)), (char)param_1 == '\0');
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)((int)this + 0x254) - *(int *)((int)this + 0x250) >> 2));
  }
  return;
}

// FUN_00a9bf20 @ 0x00a9bf20 (SporeApp(V2).c:1061834) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_var]
byte FUN_00a9bf20_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffb8;
  undefined4 stack0xffffffc8;
  float *pfVar1;
  int iVar2;
  uint uVar3;
  code *pcVar4;
  char cVar5;
  float unaff_EBX;
  float unaff_EBP;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  local_30 = *(float *)(param_1 + 0x10);
  local_2c = *(float *)(param_1 + 0x14);
  local_28 = *(float *)(param_1 + 0x18);
  pfVar1 = (float *)(param_1 + 0x10);
  if (*(char *)((int)this + 0x1a0) != '\0') {
    fVar8 = local_30;
    fVar9 = local_2c;
    if ((*(byte *)((int)this + 0x68) & 2) != 0) {
      fVar8 = *(float *)((int)this + 0x88) * local_2c + *(float *)((int)this + 0x94) * local_28 +
              *(float *)((int)this + 0x7c) * local_30;
      fVar9 = *(float *)((int)this + 0x8c) * local_2c + *(float *)((int)this + 0x80) * local_30 +
              *(float *)((int)this + 0x98) * local_28;
      local_28 = *(float *)((int)this + 0x90) * local_2c + *(float *)((int)this + 0x84) * local_30 +
                 *(float *)((int)this + 0x9c) * local_28;
      local_24 = fVar8;
      local_20 = fVar9;
      local_1c = local_28;
    }
    fVar10 = *(float *)((int)this + 0x78);
    local_30 = fVar10 * fVar8 + *(float *)((int)this + 0x6c);
    local_2c = *(float *)((int)this + 0x70) + fVar10 * fVar9;
    local_28 = *(float *)((int)this + 0x74) + fVar10 * local_28;
  }
  cVar5 = (**(code **)(**(int **)((int)this + 0x194) + 0x18))((void *)(*(int *)((int)this + 0x194)));
  if (cVar5 == '\0') {
    return ~(byte)(*(uint *)(*(int *)((int)this + 0xc) + 8) >> 0x11) & 1;
  }
  iVar2 = *(int *)((int)this + 0xc);
  uVar3 = *(uint *)(iVar2 + 8);
  if ((uVar3 >> 0xf & 1) != 0) {
    (**(code **)(**(int **)((int)this + 0x194) + 0x28))((void *)(*(int *)((int)this + 0x194)), &local_1c,&fStack_34);
    if (*(char *)((int)this + 0x1a0) != '\0') {
      FUN_00a78e90((void *)((int)this + 0x68),&local_24);
    }
    fVar8 = *(float *)(*(int *)((int)this + 0xc) + 0x1cc);
    *(float *)(param_1 + 0x1c) = local_24 * fVar8;
    *(float *)(param_1 + 0x20) = local_20 * fVar8;
    *(float *)(param_1 + 0x24) = local_1c * fVar8;
    return 1;
  }
  if ((uVar3 >> 0x10 & 1) == 0) {
    if ((uVar3 >> 0xe & 1) == 0) {
      pcVar4 = *(code **)(**(int **)((int)this + 0x194) + 0x20);
      if (*(float *)(iVar2 + 0x1c4) == 0.0) {
        fVar6 = (float10)(*pcVar4)((void *)(*(int *)((int)this + 0x194)), &fStack_34);
        if (((*(uint *)(*(int *)((int)this + 0xc) + 8) >> 0x12 & 1) != 0) ||
           (local_30 < (float)fVar6)) {
          *pfVar1 = unaff_EBX;
          *(float *)(param_1 + 0x14) = fStack_34;
          *(float *)(param_1 + 0x18) = (float)fVar6;
          (**(code **)(**(int **)((int)this + 0x194) + 0x24))((void *)(*(int *)((int)this + 0x194)), &fStack_14,&stack0xffffffc8);
          if (*(char *)((int)this + 0x1a0) != '\0') {
            FUN_007cda70((void *)((int)this + 0x68),pfVar1);
            FUN_00a7ca50((void *)((int)this + 0x68),&local_1c);
          }
          fVar8 = -(*(float *)(param_1 + 0x24) * fStack_14 + *(float *)(param_1 + 0x20) * fStack_18
                   + *(float *)(param_1 + 0x1c) * local_1c);
          if (0.0 < fVar8) {
            *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) + local_1c * fVar8;
            *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) + fStack_18 * fVar8;
            *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) + fStack_14 * fVar8;
            return 1;
          }
        }
      }
      else {
        fVar6 = (float10)(*pcVar4)((void *)(*(int *)((int)this + 0x194)), &fStack_34);
        if ((float10)local_30 < fVar6) {
          fVar8 = *(float *)(*(int *)((int)this + 0xc) + 0x1dc);
          if (fVar8 != 0.0) {
            if (fVar8 == 1.0) {
              return 0;
            }
            fVar7 = FUN_009360d0(&DAT_016778dc);
            if (fVar7 <= (float10)*(float *)(*(int *)((int)this + 0xc) + 0x1dc)) {
              return 0;
            }
          }
          *pfVar1 = unaff_EBX;
          *(float *)(param_1 + 0x14) = fStack_34;
          *(float *)(param_1 + 0x18) = (float)fVar6;
          (**(code **)(**(int **)((int)this + 0x194) + 0x24))((void *)(*(int *)((int)this + 0x194)), &fStack_14,&stack0xffffffc8);
          if (*(char *)((int)this + 0x1a0) != '\0') {
            FUN_007cda70((void *)((int)this + 0x68),pfVar1);
            FUN_00a7ca50((void *)((int)this + 0x68),&local_1c);
          }
          fVar8 = (*(float *)(param_1 + 0x24) * fStack_14 + *(float *)(param_1 + 0x20) * fStack_18 +
                  *(float *)(param_1 + 0x1c) * local_1c) *
                  (*(float *)(*(int *)((int)this + 0xc) + 0x1c4) + 1.0);
          *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) - local_1c * fVar8;
          *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) - fStack_18 * fVar8;
          *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) - fStack_14 * fVar8;
        }
      }
    }
    else {
      local_28 = *(float *)(iVar2 + 0x1d0);
      fVar9 = *(float *)(param_1 + 0x20) * local_28;
      fVar10 = *(float *)(param_1 + 0x24) * local_28;
      local_28 = *(float *)(param_1 + 0x1c) * local_28;
      fVar8 = SQRT(*(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c) +
                   *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x20) +
                   *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x24));
      if (fVar8 <= 10.0) {
        local_28 = local_28 * 0.1;
        local_24 = fVar9 * 0.1;
        local_20 = fVar10 * 0.1;
      }
      else {
        fVar8 = 1.0 / fVar8;
        local_28 = fVar8 * local_28;
        local_24 = fVar8 * fVar9;
        local_20 = fVar8 * fVar10;
      }
      if (*(char *)((int)this + 0x1a0) != '\0') {
        FUN_007cdee0((void *)((int)this + 0x68),&local_28);
      }
      local_28 = local_28 + fStack_34;
      local_24 = local_24 + local_30;
      local_20 = local_20 + local_2c;
      cVar5 = (**(code **)(**(int **)((int)this + 0x194) + 0x18))((void *)(*(int *)((int)this + 0x194)), &local_28);
      if (cVar5 != '\0') {
        fVar6 = (float10)(**(code **)(**(int **)((int)this + 0x194) + 0x20))((void *)(*(int *)((int)this + 0x194)), &local_2c);
        fStack_8 = local_28 - (float)fVar6;
        if (fStack_8 < *(float *)(*(int *)((int)this + 0xc) + 0x1d8)) {
          return 0;
        }
        if (fStack_8 < *(float *)(*(int *)((int)this + 0xc) + 0x1c8)) {
          (**(code **)(**(int **)((int)this + 0x194) + 0x24))((void *)(*(int *)((int)this + 0x194)), &fStack_18,&local_30);
          if (*(char *)((int)this + 0x1a0) != '\0') {
            FUN_00a7ca50((void *)((int)this + 0x68),&local_20);
          }
          iVar2 = *(int *)((int)this + 0xc);
          fVar8 = *(float *)(iVar2 + 0x1c8) - fStack_10;
          fVar8 = fVar8 * fVar8;
          fStack_c = *(float *)(iVar2 + 0x1cc) * fStack_c;
          local_2c = local_20 * fVar8 * fStack_c;
          local_28 = local_1c * fVar8 * fStack_c;
          local_24 = *(float *)(iVar2 + 0x1d4) * fStack_18 * fVar8 * fStack_c;
          if ((*(uint *)(iVar2 + 8) >> 0x14 & 1) == 0) {
            *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) + local_28;
            *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) + local_2c;
            *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) + local_24;
            return 1;
          }
          fStack_c = *(float *)(param_1 + 0x54);
          if (0.001 < fStack_c) {
            FUN_00a78ce0(*(float *)(param_1 + 0x58),&fStack_10,(float *)&stack0xffffffb8);
            fVar6 = (float10)fpatan((float10)local_28 * ((float10)1 / (float10)fStack_c) +
                                    (float10)fStack_10,
                                    (float10)local_2c * ((float10)1 / (float10)fStack_c) +
                                    (float10)unaff_EBP);
            *(float *)(param_1 + 0x58) = (float)fVar6;
          }
          fStack_c = *(float *)(param_1 + 0x50);
          if (0.001 < fStack_c) {
            fcos((float10)*(float *)(param_1 + 0x5c));
            fVar6 = (float10)ghidra_CIacos();
            *(float *)(param_1 + 0x5c) = (float)fVar6;
            return 1;
          }
        }
      }
    }
    return 1;
  }
  (**(code **)(**(int **)((int)this + 0x194) + 0x28))((void *)(*(int *)((int)this + 0x194)), &local_1c,&fStack_34);
  if (*(char *)((int)this + 0x1a0) != '\0') {
    FUN_00a78e90((void *)((int)this + 0x68),&local_24);
  }
  fVar8 = *(float *)(*(int *)((int)this + 0xc) + 0x1cc);
  *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) + local_20 * fVar8 * fStack_4;
  *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) + local_24 * fVar8 * fStack_4;
  *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) + local_1c * fVar8 * fStack_4;
  return 1;
}
#undef fStack_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00a9c710 @ 0x00a9c710 (SporeApp(V2).c:1062042) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00a9c710_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe0;
  float in_EAX;
  float extraout_EAX;
  float10 fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_c = *(float *)(param_1 + 0x10);
  local_8 = *(float *)(param_1 + 0x14);
  local_4 = *(float *)(param_1 + 0x18);
  if (*(char *)((int)this + 0x1a1) != '\0') {
    in_EAX = (float)CONCAT31((int3)((uint)in_EAX >> 8),2);
    fVar4 = local_8;
    fVar3 = local_c;
    if ((*(byte *)((int)this + 0x30) & 2) != 0) {
      fVar3 = *(float *)((int)this + 0x50) * local_8 + *(float *)((int)this + 0x5c) * local_4 +
              *(float *)((int)this + 0x44) * local_c;
      fVar4 = *(float *)((int)this + 0x54) * local_8 + *(float *)((int)this + 0x60) * local_4 +
              *(float *)((int)this + 0x48) * local_c;
      local_4 = *(float *)((int)this + 0x58) * local_8 + *(float *)((int)this + 100) * local_4 +
                *(float *)((int)this + 0x4c) * local_c;
      local_14 = fVar4;
      local_10 = local_4;
    }
    fVar5 = *(float *)((int)this + 0x40);
    fVar6 = *(float *)((int)this + 0x34) + fVar5 * fVar3;
    fVar4 = *(float *)((int)this + 0x38) + fVar5 * fVar4;
    fVar5 = *(float *)((int)this + 0x3c) + fVar5 * local_4;
    fVar3 = fVar6;
    if ((*(byte *)((int)this + 0x68) & 2) != 0) {
      fVar3 = *(float *)((int)this + 0x88) * fVar4 + *(float *)((int)this + 0x94) * fVar5 +
              *(float *)((int)this + 0x7c) * fVar6;
      in_EAX = *(float *)((int)this + 0x8c) * fVar4 + *(float *)((int)this + 0x98) * fVar5 +
               *(float *)((int)this + 0x80) * fVar6;
      fVar5 = *(float *)((int)this + 0x90) * fVar4 + *(float *)((int)this + 0x9c) * fVar5 +
              *(float *)((int)this + 0x84) * fVar6;
      fVar4 = in_EAX;
      local_14 = in_EAX;
      local_10 = fVar5;
    }
    fVar6 = *(float *)((int)this + 0x78);
    local_c = *(float *)((int)this + 0x6c) + fVar6 * fVar3;
    local_8 = *(float *)((int)this + 0x70) + fVar6 * fVar4;
    local_4 = *(float *)((int)this + 0x74) + fVar6 * fVar5;
  }
  if ((*(int **)((int)this + 0x198) != (int *)0x0) &&
     (in_EAX = (float)(**(code **)(**(int **)((int)this + 0x198) + 0x18))((void *)(*(int *)((int)this + 0x198)), &local_c),
     SUB41(in_EAX,0) != '\0')) {
    fVar1 = (float10)(**(code **)(**(int **)((int)this + 0x198) + 0x20))((void *)(*(int *)((int)this + 0x198)), &local_10);
    local_4 = (float)fVar1;
    in_EAX = *(float *)(*(int *)((int)this + 0xc) + 8);
    if (((uint)in_EAX >> 6 & 1) == 0) {
      if (((uint)in_EAX >> 7 & 1) != 0) {
        fVar2 = FUN_009360d0(&DAT_016778dc);
        fVar1 = (float10)local_4;
        in_EAX = extraout_EAX;
        if (fVar1 <= fVar2) goto LAB_00a9c9fd;
      }
    }
    else if ((local_4 < *(float *)((int)this + 0x15c)) ||
            (*(float *)((int)this + 0x160) <= local_4 && local_4 != *(float *)((int)this + 0x160)))
    goto LAB_00a9c9fd;
    if ((*(uint *)(*(int *)((int)this + 0xc) + 8) >> 5 & 1) != 0) {
      local_c = (float)fVar1;
      fVar1 = (float10)FUN_007cdb90((float *)&stack0xffffffe0);
      local_c = (float)(fVar1 + (float10)local_c);
    }
    if (*(char *)((int)this + 0x1a1) != '\0') {
      FUN_007cda70((void *)((int)this + 0x68),&local_14);
      FUN_007cda70((void *)((int)this + 0x30),&local_14);
    }
    *(float *)(param_1 + 0x10) = local_14;
    *(float *)(param_1 + 0x14) = local_10;
    *(float *)(param_1 + 0x18) = local_c;
    return CONCAT31((int3)((uint)local_10 >> 8),1);
  }
LAB_00a9c9fd: ;
  return (uint)in_EAX & 0xffffff00;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a9ca50 @ 0x00a9ca50 (SporeApp(V2).c:1062134) [ci_lift, frame, vcall_unknown_this]
char FUN_00a9ca50_ghidra(void *this, int param_1, float *param_2, int param_3)
{
  GHIDRA_FRAME(0x38);
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  char cVar12;
  ushort *puVar13;
  char cVar14;
  float10 fVar15;
  undefined4 *puVar16;
#define local_38 GHIDRA_FARR(undefined2, [28], 0x38)
  
  if (param_1 < 0x102) {
    if (param_1 == 0x101) {
      *(float *)((int)this + 0x164) = *param_2;
      *(float *)((int)this + 0x16c) = param_2[1];
      *(float *)((int)this + 0x174) = param_2[2];
      *(float *)((int)this + 0x168) = param_2[3];
      *(float *)((int)this + 0x170) = param_2[4];
      *(float *)((int)this + 0x178) = param_2[5];
      return '\x01';
    }
    switch(param_1) {
    case 0: ;
      *(float *)((int)this + 0x13c) = *param_2;
      return '\x01';
    case 1: ;
      *(float *)((int)this + 0x148) = *param_2;
      return '\x01';
    case 2: ;
      *(float *)((int)this + 0x144) = *param_2;
      return '\x01';
    case 3: ;
      *(float *)((int)this + 0x140) = *param_2;
      return '\x01';
    case 4: ;
      *(float *)((int)this + 0x14c) = *param_2;
      return '\x01';
    case 5: ;
      fVar2 = param_2[1];
      fVar3 = param_2[2];
      *(float *)((int)this + 0x150) = *param_2;
      *(float *)((int)this + 0x154) = fVar2;
      *(float *)((int)this + 0x158) = fVar3;
      return '\x01';
    case 7: ;
      FUN_00a9b480(this,param_2);
      return '\x01';
    case 9: ;
      *(float *)((int)this + 0x114) = *param_2;
      *(float *)((int)this + 0x118) = param_2[1];
      *(float *)((int)this + 0x11c) = param_2[2];
      FUN_007cda70((void *)((int)this + 0x68),(float *)((int)this + 0x114));
      return '\x01';
    case 10: ;
      *(float *)((int)this + 0x120) = *param_2;
      return '\x01';
    case 0xb: ;
      fVar2 = *param_2;
      fVar8 = param_2[5];
      fVar3 = *(float *)((int)this + 0x130);
      fVar4 = *(float *)((int)this + 0x134);
      fVar5 = param_2[1];
      pfVar1 = param_2 + 3;
      fVar6 = *(float *)((int)this + 0x138);
      fVar7 = param_2[2];
      fVar9 = param_2[4];
      fVar10 = *pfVar1;
      fVar15 = FUN_0053c480(pfVar1,pfVar1);
      fVar15 = (float10)((fVar3 - fVar2) * fVar10 +
                        fVar9 * (fVar4 - fVar5) + fVar8 * (fVar6 - fVar7)) / fVar15;
      fVar3 = param_2[4];
      fVar4 = param_2[5];
      fVar6 = (float)fVar15;
      *(float *)((int)this + 0x114) = fVar2 + fVar6 * *pfVar1;
      *(float *)((int)this + 0x118) = fVar5 + fVar3 * fVar6;
      *(float *)((int)this + 0x11c) = fVar7 + fVar4 * fVar6;
      *(float *)((int)this + 0x120) = (float)((float10)0 <= fVar15);
      FUN_007cda70((void *)((int)this + 0x68),(float *)((int)this + 0x114));
      return '\x01';
    case 0xd: ;
      iVar11 = *(int *)((int)this + 0xc);
      puVar16 = (undefined4 *)((int)this + 0x218);
      puVar13 = FUN_007d5590(local_38,(ushort *)((int)this + 0x30),(undefined2 *)((int)this + 0x68))
      ;
      FUN_00a7ab40(param_3 / 3,(int)param_2,*(float *)(iVar11 + 0x44),puVar13,puVar16);
      return '\x01';
    case 0x10: ;
      *(float *)((int)this + 0x15c) = *param_2;
      *(float *)((int)this + 0x160) = param_2[1];
      return '\x01';
    }
  }
  cVar14 = '\0';
  for (puVar16 = *(undefined4 **)((int)this + 0x24); puVar16 != (undefined4 *)((int)this + 0x24);
      puVar16 = (undefined4 *)*puVar16) {
    if (((int *)puVar16[0x1f] != (int *)0x0) &&
       ((cVar12 = (**(code **)(*(int *)puVar16[0x1f] + 0x1c))(param_1,param_2,param_3),
        cVar12 != '\0' || (cVar14 != '\0')))) {
      cVar14 = '\x01';
    }
  }
  return cVar14;
}
#undef local_38

// FUN_00a9ce00 @ 0x00a9ce00 (SporeApp(V2).c:1062252) [frame]
#undef DAT_01678f44
#undef DAT_01678f48
#undef DAT_01678f4c
#undef _DAT_01678ffc
#define DAT_01678f44 (*(float *)GIMG(0x1678f44))
#define DAT_01678f48 (*(float *)GIMG(0x1678f48))
#define DAT_01678f4c (*(float *)GIMG(0x1678f4c))
#define _DAT_01678ffc (*(undefined4 *)GIMG(0x1678ffc))
void FUN_00a9ce00(void *this, int param_1, double param_2_, undefined4 param_3, float *param_4, void *param_5)
{
  GHIDRA_FRAME(0xc8);
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  char cVar3;
  float *pfVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float10 fVar9;
  float fVar10;
#define afStack_c4 GHIDRA_FARR(float, [4], 0xc4)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(ushort, 0xac)
#define local_aa GHIDRA_FVAR(short, 0xaa)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FARR(float, [4], 0x98)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FARR(float, [4], 0x50)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FARR(float, [6], 0x1c)
  
  local_a8 = (float)DAT_01678f44;
  local_aa = 0;
  local_a4 = (float)DAT_01678f48;
  local_ac = 0;
  local_a0 = (float)DAT_01678f4c;
  FUN_0041cb40(local_98,&DAT_01679010);
  iVar7 = *(int *)((int)this + 0xc);
  local_aa = local_aa + 1;
  local_9c = param_3;
  if ((*(byte *)(iVar7 + 0x134) < 2) || (4 < *(byte *)(iVar7 + 0x134))) {
    FUN_007d1ac0(&local_ac,*(float *)(param_1 + 0x48) * _DAT_01678ffc);
  }
  else {
    FUN_0041cb40(local_50,&DAT_01679010);
    fVar5 = *(float *)(param_1 + 0x1c);
    fVar1 = *(float *)(param_1 + 0x20);
    fVar2 = *(float *)(param_1 + 0x24);
    afStack_c4[1] = SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar5 * fVar5);
    if (afStack_c4[1] <= 0.0001) {
      afStack_c4[2] = fVar5 * 10000.0;
      afStack_c4[3] = fVar1 * 10000.0;
      local_b4 = fVar2 * 10000.0;
      afStack_c4[*(byte *)(*(int *)((int)this + 0xc) + 0x134)] =
           (1.0 - afStack_c4[1] * 10000.0) +
           afStack_c4[*(byte *)(*(int *)((int)this + 0xc) + 0x134)];
    }
    else {
      fVar10 = 1.0 / afStack_c4[1];
      afStack_c4[2] = fVar10 * fVar5;
      afStack_c4[3] = fVar1 * fVar10;
      local_b4 = fVar2 * fVar10;
    }
    iVar7 = *(int *)((int)this + 0xc);
    if ((*(uint *)(iVar7 + 0xc) >> 2 & 1) != 0) {
      local_2c = -*(float *)(param_1 + 0x80);
      local_28 = *(uint *)(param_1 + 0x84) ^ 0x80000000;
      local_24 = *(uint *)(param_1 + 0x88) ^ 0x80000000;
      local_20 = *(undefined4 *)(param_1 + 0x8c);
      pfVar4 = (float *)FUN_0059aed0(local_1c,afStack_c4 + 2,&local_2c);
      afStack_c4[2] = *pfVar4;
      afStack_c4[3] = pfVar4[1];
      local_b4 = pfVar4[2];
    }
    cVar3 = *(char *)(iVar7 + 0x134);
    if (cVar3 == '\x02') {
      FUN_00a81a20(afStack_c4 + 2,local_50);
    }
    else if (cVar3 == '\x03') {
      FUN_00a818f0(afStack_c4 + 2,local_50);
    }
    else if (cVar3 == '\x04') {
      FUN_00a81b80(afStack_c4 + 2,local_50);
    }
    pfVar4 = local_50;
    pfVar8 = local_98;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar8 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar8 = pfVar8 + 1;
    }
    local_b0 = *(float *)(*(int *)((int)this + 0xc) + 0x274);
    local_ac = local_ac | 2;
    local_aa = local_aa + 1;
    if (0.0 < local_b0) {
      fVar9 = FUN_00a9af40(local_50);
      fVar1 = (float)fVar9;
      fVar5 = *(float *)(param_1 + 0x48);
      afStack_c4[1] = fVar1;
      if (fVar5 != -999.0) {
        if (fVar5 - 0.5 <= fVar1) {
          if (fVar5 + 0.5 < fVar1) {
            fVar5 = fVar5 + 1.0;
          }
        }
        else {
          fVar5 = fVar5 - 1.0;
        }
        afStack_c4[1] = ((fVar1 - fVar5) / local_b0) * 0.06666667 + fVar5;
      }
      FUN_007d1ac0(&local_ac,(afStack_c4[1] - fVar1) * _DAT_01678ffc);
      *(float *)(param_1 + 0x48) = afStack_c4[1];
    }
    iVar7 = *(int *)((int)this + 0xc);
    if (*(float *)(iVar7 + 0x278) != 0.0) {
      cVar3 = *(char *)(iVar7 + 0x134);
      if (cVar3 == '\x02') {
        FUN_005a2d90(&local_ac,*(float *)(param_1 + 0x44));
      }
      else if (cVar3 == '\x03') {
        FUN_006b9050(&local_ac,*(float *)(param_1 + 0x44));
      }
      else if (cVar3 == '\x04') {
        FUN_007d1ac0(&local_ac,*(float *)(param_1 + 0x44));
      }
    }
  }
  if ((*(uint *)(iVar7 + 0xc) >> 2 & 1) != 0) {
    FUN_004a9b40(&local_74,(float *)(param_1 + 0x80));
    local_50[0] = local_98[0] * local_74 + local_98[1] * local_68 + local_98[2] * local_5c;
    local_50[1] = local_98[0] * local_70 + local_98[1] * local_64 + local_98[2] * local_58;
    local_50[2] = local_98[0] * local_6c + local_98[1] * local_60 + local_98[2] * local_54;
    local_50[3] = local_98[3] * local_74 + local_88 * local_68 + local_84 * local_5c;
    local_40 = local_98[3] * local_70 + local_88 * local_64 + local_84 * local_58;
    local_3c = local_98[3] * local_6c + local_88 * local_60 + local_84 * local_54;
    local_b0 = local_80 * local_74;
    local_38 = local_80 * local_74 + local_7c * local_68 + local_78 * local_5c;
    local_34 = local_80 * local_70 + local_7c * local_64 + local_78 * local_58;
    local_30 = local_80 * local_6c + local_7c * local_60 + local_78 * local_54;
    pfVar4 = local_50;
    pfVar8 = local_98;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar8 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar8 = pfVar8 + 1;
    }
    local_ac = local_ac | 2;
    local_aa = local_aa + 1;
  }
  iVar7 = *(int *)((int)this + 0xc);
  fVar5 = (float)((*(int *)(iVar7 + 0xb4) - (int)*(float **)(iVar7 + 0xb0) >> 2) + -1);
  if (fVar5 == 0.0) {
    fVar5 = **(float **)(iVar7 + 0xb0);
  }
  else {
    afStack_c4[1] = (float)(int)fVar5;
    if ((int)fVar5 < 0) {
      afStack_c4[1] = afStack_c4[1] + 4.2949673e+09;
    }
    afStack_c4[1] = afStack_c4[1] * param_2;
    iVar6 = (int)afStack_c4[1];
    local_b0 = fVar5;
    if (afStack_c4[1] - (float)iVar6 <= 0.0) {
      fVar5 = *(float *)(*(int *)(iVar7 + 0xb0) + iVar6 * 4);
    }
    else {
      iVar7 = *(int *)(iVar7 + 0xb0);
      fVar5 = *(float *)(iVar7 + iVar6 * 4);
      fVar5 = (*(float *)(iVar7 + 4 + iVar6 * 4) - fVar5) * (afStack_c4[1] - (float)iVar6) + fVar5;
    }
  }
  iVar7 = *(int *)((int)this + 0xc);
  FUN_006b9050(&local_ac,
               (*(float *)(param_1 + 0x9c) * fVar5 + *(float *)(iVar7 + 0xe8)) * _DAT_01678ffc);
  fVar5 = (float)((*(int *)(iVar7 + 0xa0) - (int)*(float **)(iVar7 + 0x9c) >> 2) + -1);
  if (fVar5 == 0.0) {
    fVar5 = **(float **)(iVar7 + 0x9c);
  }
  else {
    afStack_c4[1] = (float)(int)fVar5;
    if ((int)fVar5 < 0) {
      afStack_c4[1] = afStack_c4[1] + 4.2949673e+09;
    }
    afStack_c4[1] = afStack_c4[1] * param_2;
    iVar6 = (int)afStack_c4[1];
    local_b0 = fVar5;
    if (afStack_c4[1] - (float)iVar6 <= 0.0) {
      fVar5 = *(float *)(*(int *)(iVar7 + 0x9c) + iVar6 * 4);
    }
    else {
      fVar5 = *(float *)(*(int *)(iVar7 + 0x9c) + iVar6 * 4);
      fVar5 = (*(float *)(*(int *)(iVar7 + 0x9c) + 4 + iVar6 * 4) - fVar5) *
              (afStack_c4[1] - (float)iVar6) + fVar5;
    }
  }
  iVar7 = *(int *)((int)this + 0xc);
  FUN_005a2d90(&local_ac,
               (*(float *)(param_1 + 0x98) * fVar5 + *(float *)(iVar7 + 0xe4)) * _DAT_01678ffc);
  fVar5 = (float)((*(int *)(iVar7 + 200) - (int)*(float **)(iVar7 + 0xc4) >> 2) + -1);
  if (fVar5 == 0.0) {
    fVar5 = **(float **)(iVar7 + 0xc4);
  }
  else {
    afStack_c4[1] = (float)(int)fVar5;
    if ((int)fVar5 < 0) {
      afStack_c4[1] = afStack_c4[1] + 4.2949673e+09;
    }
    afStack_c4[1] = afStack_c4[1] * param_2;
    iVar6 = (int)afStack_c4[1];
    local_b0 = fVar5;
    if (afStack_c4[1] - (float)iVar6 <= 0.0) {
      fVar5 = *(float *)(*(int *)(iVar7 + 0xc4) + iVar6 * 4);
    }
    else {
      fVar5 = *(float *)(*(int *)(iVar7 + 0xc4) + iVar6 * 4);
      fVar5 = (*(float *)(*(int *)(iVar7 + 0xc4) + 4 + iVar6 * 4) - fVar5) *
              (afStack_c4[1] - (float)iVar6) + fVar5;
    }
  }
  iVar7 = *(int *)((int)this + 0xc);
  FUN_007d1ac0(&local_ac,
               (*(float *)(param_1 + 0x94) * fVar5 + *(float *)(iVar7 + 0xec)) * _DAT_01678ffc);
  if (*(int *)(iVar7 + 0x170) != *(int *)(iVar7 + 0x174)) {
    FUN_00a9aff0(*(float *)(iVar7 + 0x7c) * (float)*(double *)((int)this + 0xa0),
                 (undefined4 *)(iVar7 + 0x170),(float *)((int)this + 0x34),param_4);
  }
  local_a8 = *param_4;
  local_a4 = param_4[1];
  local_a0 = param_4[2];
  local_ac = local_ac | 4;
  local_aa = local_aa + 1;
  FUN_00537dc0(param_5,&local_ac);
  return;
}
#undef afStack_c4
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_aa
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_88
#undef local_84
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
#undef DAT_01678f44
#undef DAT_01678f48
#undef DAT_01678f4c
#undef _DAT_01678ffc
#define DAT_01678f44 (*(undefined4 *)GIMG(0x1678f44))
#define DAT_01678f48 (*(undefined4 *)GIMG(0x1678f48))
#define DAT_01678f4c (*(undefined4 *)GIMG(0x1678f4c))

// FUN_00a9d640 @ 0x00a9d640 (SporeApp(V2).c:1062508) [ci_lift, frame, regvars]
uint FUN_00a9d640_ghidra(void *this, int param_1, double param_2_)
{
  GHIDRA_FRAME(0x40);
  float param_2 = (float)param_2_;
  int iVar1;
  byte bVar2;
  uint in_EAX;
  float *pfVar3;
  uint uVar4;
  undefined3 extraout_var;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar6 = param_2 + *(float *)(param_1 + 8);
  *(float *)(param_1 + 8) = fVar6;
  if (*(float *)(param_1 + 0xc) <= fVar6) {
    return in_EAX & 0xffffff00;
  }
  while( true ) {
    pfVar3 = (float *)&DAT_01458c1c;
    if (param_2 <= 0.06666667) {
      pfVar3 = &param_2;
    }
    fVar6 = *pfVar3;
    local_c = *(float *)(param_1 + 0x10);
    local_8 = *(float *)(param_1 + 0x14);
    local_4 = *(float *)(param_1 + 0x18);
    iVar1 = *(int *)((int)this + 0xc);
    local_30 = *(float *)(param_1 + 0x1c);
    local_2c = *(float *)(param_1 + 0x20);
    local_28 = *(float *)(param_1 + 0x24);
    if ((*(uint *)(iVar1 + 8) >> 0x19 & 1) == 0) {
      *(float *)(param_1 + 0x10) = local_c + local_30 * fVar6;
      *(float *)(param_1 + 0x14) = local_8 + local_2c * fVar6;
      *(float *)(param_1 + 0x18) = local_4 + local_28 * fVar6;
    }
    else {
      puVar5 = (undefined4 *)((int)this + 0x218);
      if (*(int *)((int)this + 0x218) == *(int *)((int)this + 0x21c)) {
        puVar5 = (undefined4 *)(iVar1 + 0x2a8);
      }
      FUN_00a798d0((float *)(param_1 + 8),fVar6,puVar5,*(float *)(iVar1 + 700),
                   (ushort *)((int)this + 0x30));
    }
    local_3c = *(float *)((int)this + 0xcc);
    local_38 = *(float *)((int)this + 0xd0);
    local_34 = *(float *)((int)this + 0xd4);
    if ((*(uint *)(*(int *)((int)this + 0xc) + 8) >> 0x14 & 1) != 0) {
      pfVar3 = (float *)(param_1 + 0x4c);
      fVar8 = *(float *)(param_1 + 0x4c) - fVar6;
      *pfVar3 = fVar8;
      fVar9 = *(float *)(param_1 + 100) - fVar6;
      *(float *)(param_1 + 100) = fVar9;
      if (fVar8 < 0.0) {
        FUN_00a790a0(pfVar3,(float *)(*(int *)((int)this + 0xc) + 0x200));
      }
      FUN_00a79300(pfVar3,&local_3c);
      if (fVar9 < 0.0) {
        FUN_00a790a0((void *)(param_1 + 100),(float *)(*(int *)((int)this + 0xc) + 0x234));
      }
      FUN_00a79300((void *)(param_1 + 100),&local_3c);
    }
    iVar1 = *(int *)((int)this + 0xc);
    if ((*(uint *)(iVar1 + 0xc) >> 2 & 1) != 0) {
      fVar8 = *(float *)(param_1 + 0x88);
      fVar9 = *(float *)(param_1 + 0x80);
      fVar11 = *(float *)(param_1 + 0x84);
      fVar12 = *(float *)(param_1 + 0x8c);
      fVar7 = (fVar8 * fVar9 - fVar12 * fVar11) * local_3c;
      fVar10 = (fVar12 * fVar8 + fVar11 * fVar9) * local_3c;
      local_3c = ((fVar11 * fVar9 - fVar12 * fVar8) * local_38 +
                 (fVar12 * fVar11 + fVar8 * fVar9) * local_34) * 2.0 +
                 (1.0 - (fVar8 * fVar8 + fVar11 * fVar11) * 2.0) * local_3c;
      local_20 = (fVar10 + (fVar8 * fVar11 - fVar12 * fVar9) * local_34) * 2.0 +
                 (1.0 - (fVar8 * fVar8 + fVar9 * fVar9) * 2.0) * local_38;
      local_34 = (fVar7 + (fVar12 * fVar9 + fVar8 * fVar11) * local_38) * 2.0 +
                 (1.0 - (fVar11 * fVar11 + fVar9 * fVar9) * 2.0) * local_34;
      local_38 = local_20;
      local_24 = local_3c;
      local_1c = local_34;
    }
    local_38 = *(float *)(iVar1 + 0x148) + local_38;
    local_34 = *(float *)(iVar1 + 0x14c) + local_34;
    local_3c = *(float *)(iVar1 + 0x144) + local_3c;
    if ((*(uint *)(iVar1 + 8) >> 0x17 & 1) != 0) {
      local_18 = *(float *)((int)this + 0x114) - *(float *)(param_1 + 0x10);
      local_14 = *(float *)((int)this + 0x118) - *(float *)(param_1 + 0x14);
      local_10 = *(float *)((int)this + 0x11c) - *(float *)(param_1 + 0x18);
      uVar4 = FUN_00a79500((int *)(iVar1 + 0x28c),&local_18,*(float *)((int)this + 0x120),&local_3c)
      ;
      if ((char)uVar4 == '\0') break;
    }
    fVar9 = *(float *)(param_1 + 0x20) + local_38 * fVar6;
    *(float *)(param_1 + 0x20) = fVar9;
    fVar8 = *(float *)(param_1 + 0x1c) + local_3c * fVar6;
    *(float *)(param_1 + 0x1c) = fVar8;
    fVar11 = *(float *)(param_1 + 0x24) + local_34 * fVar6;
    *(float *)(param_1 + 0x24) = fVar11;
    fVar12 = 1.0 - *(float *)(*(int *)((int)this + 0xc) + 0x168) * fVar6;
    *(float *)(param_1 + 0x1c) = fVar8 * fVar12;
    *(float *)(param_1 + 0x20) = fVar9 * fVar12;
    *(float *)(param_1 + 0x24) = fVar11 * fVar12;
    uVar4 = *(uint *)(*(int *)((int)this + 0xc) + 8) >> 0xc;
    if (((uVar4 & 1) != 0) &&
       (uVar4 = FUN_00a9b8d0(this,param_1,(int *)&local_c), (char)uVar4 == '\0')) break;
    if (*(int *)((int)this + 0x194) != 0) {
      bVar2 = FUN_00a9bf20(this,param_1);
      uVar4 = CONCAT31(extraout_var,bVar2);
      if (bVar2 == 0) break;
    }
    iVar1 = *(int *)((int)this + 0xc);
    fVar8 = *(float *)(iVar1 + 0x278);
    if (fVar8 != 0.0) {
      fVar11 = *(float *)(param_1 + 0x20) * local_30 - *(float *)(param_1 + 0x1c) * local_2c;
      fVar9 = SQRT(local_30 * local_30 + local_2c * local_2c + local_28 * local_28);
      if (0.0 < fVar9) {
        fVar11 = fVar11 / fVar9;
      }
      fVar9 = *(float *)(param_1 + 0x44) -
              *(float *)(iVar1 + 0x27c) * *(float *)(param_1 + 0x44) * fVar6;
      *(float *)(param_1 + 0x44) = fVar9;
      *(float *)(param_1 + 0x44) = fVar9 - *(float *)(iVar1 + 0x278) * fVar11 * fVar6;
    }
    param_2 = param_2 - fVar6;
    if (param_2 <= 0.0) {
      return CONCAT31(CONCAT21((short)(uVar4 >> 0x10),
                               (fVar8 == 0.0) << 6 | NAN(fVar8) << 2 | 2U | fVar8 < 0.0),1);
    }
  }
  return uVar4 & 0xffffff00;
}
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
#undef local_4

// FUN_00a9dc00 @ 0x00a9dc00 (SporeApp(V2).c:1062664) [frame, regvars]
#undef _DAT_01679034
#undef _DAT_01679038
#define _DAT_01679034 (*(undefined4 *)GIMG(0x1679034))
#define _DAT_01679038 (*(undefined4 *)GIMG(0x1679038))
uint FUN_00a9dc00(void *this, int param_1, double param_2_)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  float fVar1;
  int iVar2;
  uint uVar3;
  undefined3 extraout_var;
  undefined3 uVar4;
  float *pfVar5;
  undefined4 *puVar6;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar2 = *(int *)((int)this + 0xc);
  if ((*(uint *)(iVar2 + 8) >> 0x1a & 1) == 0) {
    if (((*(uint *)(iVar2 + 0xc) & _DAT_01679038) == 0 &&
         (*(uint *)(iVar2 + 8) & _DAT_01679034) == 0) &&
       (*(float *)(iVar2 + 0x168) * param_2 <= 0.05)) {
      uVar3 = FUN_00a9b780(this,param_1,param_2);
      return uVar3;
    }
    uVar3 = FUN_00a9d640(this,param_1,param_2);
    return uVar3;
  }
  local_c = *(float *)(param_1 + 0x1c);
  local_8 = *(undefined4 *)(param_1 + 0x20);
  local_4 = *(undefined4 *)(param_1 + 0x24);
  puVar6 = (undefined4 *)(iVar2 + 0x2a8);
  if (*(int *)((int)this + 0x218) != *(int *)((int)this + 0x21c)) {
    puVar6 = (undefined4 *)((int)this + 0x218);
  }
  if (param_1 == 0) {
    pfVar5 = (float *)0x0;
  }
  else {
    pfVar5 = (float *)(param_1 + 8);
  }
  iVar2 = *(int *)((int)this + 0xc);
  local_24 = *(float *)(iVar2 + 0x44);
  local_20 = local_24 * (*(float *)(iVar2 + 0x3c) + *(float *)(iVar2 + 0x30)) * 0.5;
  local_1c = local_24 * (*(float *)(iVar2 + 0x40) + *(float *)(iVar2 + 0x34)) * 0.5;
  local_24 = local_24 * (*(float *)(iVar2 + 0x2c) + *(float *)(iVar2 + 0x38)) * 0.5;
  local_18 = (*(float *)(iVar2 + 0x58) + *(float *)(iVar2 + 0x4c)) * 0.5;
  local_14 = (*(float *)(iVar2 + 0x5c) + *(float *)(iVar2 + 0x50)) * 0.5;
  local_10 = (*(float *)(iVar2 + 0x60) + *(float *)(iVar2 + 0x54)) * 0.5;
  uVar3 = FUN_00a79f60(pfVar5,param_2,puVar6,&local_18,&local_24,(void *)((int)this + 0x30));
  if ((char)uVar3 != '\0') {
    fVar1 = *(float *)(*(int *)((int)this + 0xc) + 0x278);
    uVar4 = CONCAT21((short)(uVar3 >> 0x10),(fVar1 == 0.0) << 6 | NAN(fVar1) << 2 | 2U | fVar1 < 0.0
                    );
    if (fVar1 != 0.0) {
      FUN_00a9b120(*(int *)((int)this + 0xc),&local_c,(float *)(param_1 + 0x1c),param_2,param_1);
      uVar4 = extraout_var;
    }
    return CONCAT31(uVar4,1);
  }
  return uVar3 & 0xffffff00;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_01679034
#undef _DAT_01679038

// FUN_00a9ddd0 @ 0x00a9ddd0 (SporeApp(V2).c:1062734) [ci_lift, frame, vcall_this]
#undef _DAT_01565430
#undef _DAT_01678f3c
#undef _DAT_01678f40
#undef _DAT_01678ffc
#define _DAT_01565430 (*(undefined4 *)GIMG(0x1565430))
#define _DAT_01678f3c (*(undefined4 *)GIMG(0x1678f3c))
#define _DAT_01678f40 (*(undefined4 *)GIMG(0x1678f40))
#define _DAT_01678ffc (*(undefined4 *)GIMG(0x1678ffc))
undefined4 FUN_00a9ddd0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x80);
  byte bVar1;
  ulonglong uVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  float *pfVar7;
  int *piVar8;
  int iVar9;
  float *pfVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  void *this_00;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
#define local_7c GHIDRA_FVAR(undefined8, 0x7c)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_6e GHIDRA_FVAR(char, 0x6e)
#define cStack_6d GHIDRA_FVAR(char, 0x6d)
#define local_6c GHIDRA_FVAR(undefined8, 0x6c)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(undefined8, 0x58)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined2, 0x38)
#define uStack_36 GHIDRA_FVAR(undefined2, 0x36)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *(undefined4 *)(param_1 + 8) = 0;
  local_6c = (double)*(float *)(*(int *)((int)this + 0xc) + 0x10);
  local_7c = (double)*(float *)(*(int *)((int)this + 0xc) + 0x14);
  fVar14 = FUN_009360d0(&DAT_016778dc);
  fVar15 = (float10)local_7c;
  fVar16 = (float10)local_6c;
  fVar14 = fVar14 * (fVar15 - fVar16) + fVar16;
  if ((fVar14 < fVar15) && (fVar15 = fVar14, fVar14 < fVar16)) {
    fVar15 = fVar16;
  }
  *(float *)(param_1 + 0xc) = (float)(fVar15 * (float10)*(float *)((int)this + 0x144));
  if ((*(uint *)(*(int *)((int)this + 0xc) + 8) >> 0x1a & 1) != 0) {
    piVar11 = (int *)((int)this + 0x218);
    if (*(int *)((int)this + 0x218) == *(int *)((int)this + 0x21c)) {
      piVar11 = (int *)(*(int *)((int)this + 0xc) + 0x2a8);
    }
    uVar4 = FUN_00a79660(param_1 + 8,piVar11);
    if ((char)uVar4 != '\0') {
      local_6e = '\x01';
      goto LAB_00a9e08b;
    }
  }
  iVar13 = *(int *)((int)this + 0xc);
  local_6e = '\0';
  if (*(float *)(iVar13 + 100) < 0.0) {
    if ((*(uint *)(iVar13 + 8) >> 4 & 1) == 0) {
      pfVar7 = cConfigManagerUnnamedBE0((float *)&local_7c,(float *)((int)this + 0x1a4));
    }
    else {
      pfVar7 = FUN_00a81580((float *)&local_7c,(float *)((int)this + 0x1a4));
    }
    *(float *)(param_1 + 0x10) = *pfVar7;
    *(float *)(param_1 + 0x14) = pfVar7[1];
    *(float *)(param_1 + 0x18) = pfVar7[2];
  }
  else {
    puVar5 = (undefined4 *)
             FUN_00a817c0((float *)&local_7c,(float *)((int)this + 0x1a4),*(float *)(iVar13 + 100));
    *(undefined4 *)(param_1 + 0x10) = *puVar5;
    *(undefined4 *)(param_1 + 0x14) = puVar5[1];
    *(undefined4 *)(param_1 + 0x18) = puVar5[2];
  }
  if (((*(uint *)(*(int *)((int)this + 0xc) + 0xc) & _DAT_01678f40) != 0 ||
       (*(uint *)(*(int *)((int)this + 0xc) + 8) & _DAT_01678f3c) != 0) &&
     (uVar6 = FUN_00a9c710(this,param_1), (char)uVar6 == '\0')) {
    return uVar6;
  }
  pfVar7 = cConfigManagerUnnamedBE0((float *)&local_7c,(float *)(*(int *)((int)this + 0xc) + 0x2c));
  local_44 = *pfVar7;
  local_40 = pfVar7[1];
  local_3c = pfVar7[2];
  fVar15 = (float10)FUN_007cdb90((float *)(*(int *)((int)this + 0xc) + 0x44));
  fVar15 = fVar15 * (float10)*(float *)((int)this + 0x13c);
  local_7c = (double)CONCAT44(GHIDRA_PART(uint, local_7c, 4),(float)fVar15);
  *(float *)(param_1 + 0x1c) = local_44;
  *(float *)(param_1 + 0x20) = local_40;
  *(float *)(param_1 + 0x24) = local_3c;
  fVar17 = *(float *)(param_1 + 0x1c) * *(float *)(param_1 + 0x1c) +
           *(float *)(param_1 + 0x20) * *(float *)(param_1 + 0x20) +
           *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x24);
  if (0.0 < fVar17) {
    fVar15 = fVar15 / SQRT((float10)fVar17);
    *(float *)(param_1 + 0x1c) = (float)((float10)*(float *)(param_1 + 0x1c) * fVar15);
    *(float *)(param_1 + 0x20) = (float)((float10)*(float *)(param_1 + 0x20) * fVar15);
    *(float *)(param_1 + 0x24) = (float)(fVar15 * (float10)*(float *)(param_1 + 0x24));
  }
  iVar13 = *(int *)((int)this + 0xc);
  local_48 = *(float *)(iVar13 + 0x158);
  if (local_48 != 0.0) {
    fVar18 = *(float *)(param_1 + 0x14) - *(float *)(iVar13 + 0x160);
    fVar19 = *(float *)(param_1 + 0x18) - *(float *)(iVar13 + 0x164);
    fVar17 = *(float *)(param_1 + 0x10) - *(float *)(iVar13 + 0x15c);
    fVar22 = fVar19 * fVar19 + fVar18 * fVar18 + fVar17 * fVar17;
    if (1e-06 < fVar22) {
      fVar22 = local_48 / SQRT(fVar22);
      *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) + fVar17 * fVar22;
      *(float *)(param_1 + 0x20) = fVar18 * fVar22 + *(float *)(param_1 + 0x20);
      *(float *)(param_1 + 0x24) = fVar19 * fVar22 + *(float *)(param_1 + 0x24);
    }
  }
LAB_00a9e08b: ;
  fVar17 = *(float *)(*(int *)((int)this + 0xc) + 0x98);
  local_58 = (double)(1.0 - fVar17);
  local_6c = (double)(fVar17 + 1.0);
  fVar14 = FUN_009360d0(&DAT_016778dc);
  fVar15 = (float10)local_6c;
  fVar16 = (float10)local_58;
  fVar14 = fVar14 * (fVar15 - fVar16) + fVar16;
  if ((fVar14 < fVar15) && (fVar15 = fVar14, fVar14 < fVar16)) {
    fVar15 = fVar16;
  }
  *(float *)(param_1 + 0x28) = (float)fVar15;
  fVar17 = *(float *)(*(int *)((int)this + 0xc) + 0x124);
  local_58 = (double)(1.0 - fVar17);
  local_6c = (double)(fVar17 + 1.0);
  fVar14 = FUN_009360d0(&DAT_016778dc);
  fVar15 = (float10)local_6c;
  fVar16 = (float10)local_58;
  fVar14 = fVar14 * (fVar15 - fVar16) + fVar16;
  if ((fVar14 < fVar15) && (fVar15 = fVar14, fVar14 < fVar16)) {
    fVar15 = fVar16;
  }
  *(float *)(param_1 + 0x34) = (float)fVar15;
  fVar17 = *(float *)(*(int *)((int)this + 0xc) + 0x104);
  local_58 = (double)(1.0 - fVar17);
  local_6c = (double)(fVar17 + 1.0);
  fVar14 = FUN_009360d0(&DAT_016778dc);
  fVar15 = (float10)local_6c;
  fVar16 = (float10)local_58;
  fVar14 = fVar14 * (fVar15 - fVar16) + fVar16;
  if ((fVar14 < fVar15) && (fVar15 = fVar14, fVar14 < fVar16)) {
    fVar15 = fVar16;
  }
  *(float *)(param_1 + 0x38) = (float)fVar15;
  fVar17 = *(float *)(*(int *)((int)this + 0xc) + 0x108);
  local_58 = (double)(1.0 - fVar17);
  local_6c = (double)(fVar17 + 1.0);
  fVar14 = FUN_009360d0(&DAT_016778dc);
  fVar15 = (float10)local_6c;
  fVar16 = (float10)local_58;
  fVar14 = fVar14 * (fVar15 - fVar16) + fVar16;
  if ((fVar14 < fVar15) && (fVar15 = fVar14, fVar14 < fVar16)) {
    fVar15 = fVar16;
  }
  *(float *)(param_1 + 0x3c) = (float)fVar15;
  fVar17 = *(float *)(*(int *)((int)this + 0xc) + 0x10c);
  local_58 = (double)(1.0 - fVar17);
  local_6c = (double)(fVar17 + 1.0);
  fVar14 = FUN_009360d0(&DAT_016778dc);
  fVar15 = (float10)local_6c;
  fVar16 = (float10)local_58;
  fVar14 = fVar14 * (fVar15 - fVar16) + fVar16;
  if ((fVar14 < fVar15) && (fVar15 = fVar14, fVar14 < fVar16)) {
    fVar15 = fVar16;
  }
  *(float *)(param_1 + 0x40) = (float)fVar15;
  if (*(int *)((int)this + 0x19c) != 0) {
    local_6c = *(double *)(param_1 + 0x10);
    local_64 = *(float *)(param_1 + 0x18);
    if (*(char *)((int)this + 0x1a2) != '\0') {
      FUN_007cdee0((void *)((int)this + 0x30),(float *)&local_6c);
      FUN_007cdee0((void *)((int)this + 0x68),(float *)&local_6c);
    }
    cVar3 = (**(code **)(**(int **)((int)this + 0x19c) + 0x18))((void *)(*(int *)((int)this + 0x19c)), &local_6c);
    if (cVar3 != '\0') {
      (**(code **)(**(int **)((int)this + 0x19c) + 0x2c))((void *)(*(int *)((int)this + 0x19c)), &local_58,param_1 + 0x10);
      *(float *)(param_1 + 0x34) = fStack_4c * *(float *)(param_1 + 0x34);
      fVar17 = *(float *)(param_1 + 0x38) * (float)local_58;
      fVar18 = *(float *)(param_1 + 0x3c) * GHIDRA_PART(uint, local_58, 4);
      local_6c = (double)CONCAT44(fVar18,fVar17);
      local_64 = *(float *)(param_1 + 0x40) * fStack_50;
      *(float *)(param_1 + 0x38) = fVar17;
      *(float *)(param_1 + 0x3c) = fVar18;
      *(float *)(param_1 + 0x40) = local_64;
    }
  }
  fVar17 = *(float *)(*(int *)((int)this + 0xc) + 0xd8);
  if (fVar17 <= 0.0) {
    *(undefined4 *)(param_1 + 0x98) = 0x3f800000;
  }
  else {
    fVar15 = (float10)FUN_00a78f80(fVar17);
    *(float *)(param_1 + 0x98) = (float)fVar15;
  }
  fVar17 = *(float *)(*(int *)((int)this + 0xc) + 0xdc);
  if (fVar17 <= 0.0) {
    *(undefined4 *)(param_1 + 0x9c) = 0x3f800000;
  }
  else {
    fVar15 = (float10)FUN_00a78f80(fVar17);
    *(float *)(param_1 + 0x9c) = (float)fVar15;
  }
  fVar17 = *(float *)(*(int *)((int)this + 0xc) + 0xe0);
  if (fVar17 <= 0.0) {
    *(undefined4 *)(param_1 + 0x94) = 0x3f800000;
  }
  else {
    fVar15 = (float10)FUN_00a78f80(fVar17);
    *(float *)(param_1 + 0x94) = (float)fVar15;
  }
  if ((*(uint *)(*(int *)((int)this + 0xc) + 8) >> 0xb & 1) != 0) {
    *(float *)(param_1 + 0x28) = *(float *)((int)this + 0x40) * *(float *)(param_1 + 0x28);
  }
  pfVar7 = (float *)(param_1 + 0x10);
  if ((*(byte *)((int)this + 0x30) & 2) != 0) {
    fVar17 = *(float *)(param_1 + 0x14);
    fVar18 = *(float *)(param_1 + 0x18);
    fVar19 = *pfVar7;
    fVar22 = *(float *)((int)this + 0x50) * fVar17 + *(float *)((int)this + 0x5c) * fVar18 +
             *(float *)((int)this + 0x44) * fVar19;
    fVar23 = *(float *)((int)this + 0x48) * fVar19 + *(float *)((int)this + 0x54) * fVar17 +
             *(float *)((int)this + 0x60) * fVar18;
    local_6c = (double)CONCAT44(fVar23,fVar22);
    local_64 = *(float *)((int)this + 0x4c) * fVar19 + *(float *)((int)this + 0x58) * fVar17 +
               *(float *)((int)this + 100) * fVar18;
    *pfVar7 = fVar22;
    *(float *)(param_1 + 0x14) = fVar23;
    *(float *)(param_1 + 0x18) = local_64;
  }
  fVar17 = *(float *)((int)this + 0x40);
  fVar18 = *pfVar7;
  fVar20 = *(float *)(param_1 + 0x18) * fVar17;
  *(float *)(param_1 + 0x18) = fVar20;
  fVar23 = fVar17 * *(float *)(param_1 + 0x14);
  *(float *)(param_1 + 0x14) = fVar23;
  *pfVar7 = fVar18 * fVar17;
  fVar19 = *(float *)((int)this + 0x38);
  fVar22 = *(float *)((int)this + 0x3c);
  *pfVar7 = fVar18 * fVar17 + *(float *)((int)this + 0x34);
  *(float *)(param_1 + 0x14) = fVar19 + fVar23;
  *(float *)(param_1 + 0x18) = fVar22 + fVar20;
  piVar8 = FUN_00a714f0(*(void **)((int)this + 0x14),*(int *)(*(int *)((int)this + 0xc) + 300),
                        *(uint *)(*(int *)((int)this + 0xc) + 0x128),*(int *)((int)this + 0x10));
  piVar11 = *(int **)(param_1 + 0x7c);
  if (piVar8 != piVar11) {
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0x34))((void *)(piVar8));
    }
    *(int **)(param_1 + 0x7c) = piVar8;
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 0x38))((void *)(piVar11));
    }
  }
  iVar13 = *(int *)((int)this + 0x1fc);
  if (iVar13 != 0) {
    fStack_5c = 0.0;
    if (*(int *)(*(int *)((int)this + 0xc) + 300) == 0) {
      if (*(int *)(param_1 + 0x7c) == 0) {
        fStack_5c = 0.0;
      }
      else {
        fStack_5c = (float)(*(int *)(param_1 + 0x7c) + -4);
      }
    }
    iVar12 = *(int *)(param_1 + 0x90);
    puVar5 = *(undefined4 **)((int)this + 0x1bc);
    iVar9 = *(int *)((int)this + 0x1e8);
    if (puVar5 != *(undefined4 **)((int)this + 0x1c0)) {
      do {
        if (puVar5[4] != 0) {
          (**(code **)(*(int *)*puVar5 + 0x2c))
                    ((void *)(*puVar5), puVar5[1],puVar5[5] + iVar12 * iVar13 + iVar9,fStack_5c);
        }
        puVar5 = puVar5 + 6;
      } while (puVar5 != *(undefined4 **)((int)this + 0x1c0));
    }
  }
  *(undefined4 *)(param_1 + 0x8c) = 0x3f800000;
  cStack_6d = '\0';
  if (*(char *)((int)this + 0x214) != '\0') {
    iVar13 = *(int *)((int)this + 0x1d4);
    puVar5 = *(undefined4 **)((int)this + 0x1bc);
    local_48 = (float)(*(int *)(param_1 + 0x90) * *(int *)((int)this + 0x1fc) +
                      *(int *)((int)this + 0x1e8));
    if (puVar5 != *(undefined4 **)((int)this + 0x1c0)) {
      do {
        local_6c = (double)CONCAT44(GHIDRA_PART(uint, local_6c, 4),*(uint *)puVar5[1] & _DAT_01565430);
        if ((*(uint *)puVar5[1] & _DAT_01565430) != 0) {
          if (puVar5[2] == 0) {
            iVar12 = 0;
          }
          else {
            iVar12 = puVar5[3] + iVar13;
          }
          if (puVar5[4] == 0) {
            iVar9 = 0;
          }
          else {
            iVar9 = puVar5[5] + (int)local_48;
          }
          if ((*(uint *)(*(int *)((int)this + 0xc) + 0xc) >> 2 & 1) == 0) {
            cVar3 = (**(code **)(*(int *)*puVar5 + 0x10))((void *)(*puVar5), pfVar7,pfVar7,&local_58,0,iVar12,iVar9);
            if (cVar3 != '\0') {
              fVar17 = *(float *)(puVar5[1] + 0x20);
              if (fVar17 != 0.0) {
                *pfVar7 = *pfVar7 + (float)local_58 * fVar17;
                *(float *)(param_1 + 0x14) = GHIDRA_PART(uint, local_58, 4) * fVar17 + *(float *)(param_1 + 0x14);
                *(float *)(param_1 + 0x18) = fStack_50 * fVar17 + *(float *)(param_1 + 0x18);
              }
              break;
            }
          }
          else {
            cVar3 = (**(code **)(*(int *)*puVar5 + 0x10))((void *)(*puVar5), pfVar7,pfVar7,&local_58,param_1 + 0x80);
            if (cVar3 != '\0') {
              fVar17 = *(float *)(puVar5[1] + 0x20);
              if (fVar17 != 0.0) {
                *pfVar7 = (float)local_58 * fVar17 + *pfVar7;
                *(float *)(param_1 + 0x14) = GHIDRA_PART(uint, local_58, 4) * fVar17 + *(float *)(param_1 + 0x14);
                *(float *)(param_1 + 0x18) = fStack_50 * fVar17 + *(float *)(param_1 + 0x18);
              }
              if ((*(uint *)(*(int *)((int)this + 0xc) + 0xc) >> 3 & 1) != 0) {
                pfVar10 = FUN_00472b80((float *)&local_6c,(float *)((int)this + 0x44),0.0);
                *(float *)(param_1 + 0x80) = *pfVar10;
                *(float *)(param_1 + 0x84) = pfVar10[1];
                *(float *)(param_1 + 0x88) = pfVar10[2];
                *(float *)(param_1 + 0x8c) = pfVar10[3];
              }
              fVar17 = *(float *)(param_1 + 0x80);
              fVar18 = *(float *)(param_1 + 0x84);
              fVar19 = *(float *)(param_1 + 0x88);
              fVar22 = *(float *)(param_1 + 0x8c);
              local_48 = fVar19 * fVar18;
              fStack_5c = fVar18 * fVar17;
              fVar24 = fVar22 * fVar18;
              local_6c = (double)CONCAT44(GHIDRA_PART(uint, local_6c, 4),fVar24);
              fVar23 = *(float *)(param_1 + 0x1c);
              fVar20 = ((fVar24 + fVar19 * fVar17) * *(float *)(param_1 + 0x24) +
                       (fStack_5c - fVar22 * fVar19) * *(float *)(param_1 + 0x20)) * 2.0 +
                       (1.0 - (fVar19 * fVar19 + fVar18 * fVar18) * 2.0) * fVar23;
              fVar21 = ((fVar22 * fVar19 + fStack_5c) * fVar23 +
                       (local_48 - fVar22 * fVar17) * *(float *)(param_1 + 0x24)) * 2.0 +
                       (1.0 - (fVar19 * fVar19 + fVar17 * fVar17) * 2.0) *
                       *(float *)(param_1 + 0x20);
              local_58 = (double)CONCAT44(fVar21,fVar20);
              fVar17 = ((fVar19 * fVar17 - fVar24) * fVar23 +
                       (fVar22 * fVar17 + local_48) * *(float *)(param_1 + 0x20)) * 2.0 +
                       (1.0 - (fVar18 * fVar18 + fVar17 * fVar17) * 2.0) *
                       *(float *)(param_1 + 0x24);
              cStack_6d = '\x01';
              fStack_50 = fVar17;
              goto LAB_00a9e968;
            }
          }
        }
        puVar5 = puVar5 + 6;
      } while (puVar5 != *(undefined4 **)((int)this + 0x1c0));
    }
  }
  if ((*(byte *)((int)this + 0x30) & 2) != 0) {
    fVar17 = *(float *)(param_1 + 0x20);
    fVar18 = *(float *)(param_1 + 0x24);
    fVar19 = *(float *)(param_1 + 0x1c);
    fVar20 = *(float *)((int)this + 0x50) * fVar17 + *(float *)((int)this + 0x5c) * fVar18 +
             fVar19 * *(float *)((int)this + 0x44);
    fVar21 = *(float *)((int)this + 0x48) * fVar19 + *(float *)((int)this + 0x54) * fVar17 +
             *(float *)((int)this + 0x60) * fVar18;
    local_6c = (double)CONCAT44(fVar21,fVar20);
    fVar17 = *(float *)((int)this + 0x4c) * fVar19 + *(float *)((int)this + 0x58) * fVar17 +
             *(float *)((int)this + 100) * fVar18;
    local_64 = fVar17;
LAB_00a9e968: ;
    *(float *)(param_1 + 0x1c) = fVar20;
    *(float *)(param_1 + 0x20) = fVar21;
    *(float *)(param_1 + 0x24) = fVar17;
  }
  cVar3 = local_6e;
  if ((local_6e == '\0') && ((*(uint *)(*(int *)((int)this + 0xc) + 8) >> 3 & 1) != 0)) {
    fVar17 = **(float **)(*(int *)((int)this + 0xc) + 0x84);
    fVar18 = 1.0 / (float)local_7c;
    *pfVar7 = *(float *)(param_1 + 0x1c) * 0.5 * fVar17 * fVar18 + *pfVar7;
    *(float *)(param_1 + 0x14) =
         *(float *)(param_1 + 0x20) * 0.5 * fVar17 * fVar18 + *(float *)(param_1 + 0x14);
    *(float *)(param_1 + 0x18) =
         *(float *)(param_1 + 0x24) * 0.5 * fVar17 * fVar18 + *(float *)(param_1 + 0x18);
  }
  fVar17 = DAT_01565424;
  if ((cStack_6d == '\0') && (*(char *)(*(int *)((int)this + 0xc) + 0x134) == '\x01')) {
    fVar18 = ABS(*(float *)((int)this + 0x48)) + 1e-10;
    fVar19 = ABS(*(float *)((int)this + 0x44));
    fVar18 = (fVar18 - fVar19) / (fVar19 + fVar18);
    fVar18 = (0.9817 - fVar18 * fVar18 * 0.1963) * fVar18;
    if (*(float *)((int)this + 0x44) < 0.0) {
      fVar18 = DAT_01565424 * 3.0 - fVar18;
    }
    else {
      fVar18 = fVar18 + DAT_01565424;
    }
    if (*(float *)((int)this + 0x48) < 0.0) {
      fVar18 = -fVar18;
    }
    fVar22 = 1.0 / _DAT_01678ffc;
    *(float *)(param_1 + 0x9c) = fVar22 * fVar18 + *(float *)(param_1 + 0x9c);
    fVar18 = ABS(*(float *)((int)this + 0x48)) + 1e-10;
    fVar19 = ABS(*(float *)((int)this + 0x44));
    fVar18 = (fVar18 - fVar19) / (fVar19 + fVar18);
    fVar18 = (0.9817 - fVar18 * fVar18 * 0.1963) * fVar18;
    if (*(float *)((int)this + 0x44) < 0.0) {
      fVar18 = fVar17 * 3.0 - fVar18;
    }
    else {
      fVar18 = fVar18 + fVar17;
    }
    if (*(float *)((int)this + 0x48) < 0.0) {
      fVar18 = -fVar18;
    }
    *(float *)(param_1 + 0x98) = fVar22 * fVar18 + *(float *)(param_1 + 0x98);
    fVar18 = *(float *)((int)this + 0x48);
    local_58 = (double)CONCAT44(GHIDRA_PART(uint, local_58, 4),fVar18);
    fVar19 = ABS(fVar18) + 1e-10;
    local_6c = (double)CONCAT44(GHIDRA_PART(uint, local_6c, 4),fVar19);
    fVar23 = ABS(*(float *)((int)this + 0x44));
    local_7c = (double)CONCAT44(GHIDRA_PART(uint, local_7c, 4),fVar23);
    fVar19 = (fVar19 - fVar23) / (fVar23 + fVar19);
    fVar19 = (0.9817 - fVar19 * fVar19 * 0.1963) * fVar19;
    if (*(float *)((int)this + 0x44) < 0.0) {
      fVar19 = fVar17 * 3.0 - fVar19;
    }
    else {
      fVar19 = fVar19 + fVar17;
    }
    if (fVar18 < 0.0) {
      fVar19 = -fVar19;
    }
    *(float *)(param_1 + 0x94) = fVar22 * fVar19 + *(float *)(param_1 + 0x94);
  }
  bVar1 = *(byte *)(*(int *)((int)this + 0xc) + 0x134);
  uVar4 = CONCAT31((int3)((uint)*(int *)((int)this + 0xc) >> 8),bVar1);
  if ((bVar1 < 2) || (4 < bVar1)) {
    if (cStack_6d == '\0') {
      fVar18 = *(float *)((int)this + 0x48);
      local_58 = (double)CONCAT44(GHIDRA_PART(uint, local_58, 4),fVar18);
      fVar19 = ABS(fVar18) + 1e-10;
      local_6c = (double)CONCAT44(GHIDRA_PART(uint, local_6c, 4),fVar19);
      fVar22 = ABS(*(float *)((int)this + 0x44));
      local_7c = (double)CONCAT44(GHIDRA_PART(uint, local_7c, 4),fVar22);
      fVar19 = (fVar19 - fVar22) / (fVar22 + fVar19);
      fVar19 = (0.9817 - fVar19 * fVar19 * 0.1963) * fVar19;
      if (*(float *)((int)this + 0x44) < 0.0) {
        fVar19 = fVar17 * 3.0 - fVar19;
      }
      else {
        fVar19 = fVar19 + fVar17;
      }
      if (fVar18 < 0.0) {
        fVar19 = -fVar19;
      }
      *(float *)(param_1 + 0x48) = (1.0 / _DAT_01678ffc) * fVar19;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x48) = 0xc479c000;
  }
  if (*(int **)(param_1 + 0x7c) != (int *)0x0) {
    if (*(char *)((int)this + 0x22c) != '\0') {
      (**(code **)(**(int **)(param_1 + 0x7c) + 0x24))((void *)(*(int *)(param_1 + 0x7c)), 0,*(undefined4 *)((int)this + 0x230));
    }
    if ((*(uint *)((int)this + 0x238) & *(uint *)((int)this + 0x23c)) != 0xffffffff) {
      (**(code **)(**(int **)(param_1 + 0x7c) + 0x20))((void *)(*(int *)(param_1 + 0x7c)), 0,(int)this + 0x238,1);
    }
    if ((*(uint *)((int)this + 0x240) & *(uint *)((int)this + 0x244)) != 0xffffffff) {
      (**(code **)(**(int **)(param_1 + 0x7c) + 0x20))((void *)(*(int *)(param_1 + 0x7c)), 1,(int)this + 0x240,1);
    }
    if (-1 < *(int *)((int)this + 0x234)) {
      (**(code **)(**(int **)(param_1 + 0x7c) + 0x20))((void *)(*(int *)(param_1 + 0x7c)), 2,(int)this + 0x234,1);
    }
    uStack_28 = 0x3f800000;
    uStack_24 = DAT_01679010;
    uStack_20 = DAT_01679014;
    uStack_14 = DAT_01679020;
    uStack_c = DAT_01679028;
    uStack_18 = DAT_0167901c;
    uStack_1c = DAT_01679018;
    local_7c = (double)CONCAT44(DAT_0167902c,DAT_01679028);
    uStack_8 = DAT_0167902c;
    uStack_30 = *(undefined4 *)(param_1 + 0x14);
    fStack_34 = *pfVar7;
    uStack_10 = DAT_01679024;
    uStack_74 = DAT_01679030;
    uStack_4 = DAT_01679030;
    uStack_2c = *(undefined4 *)(param_1 + 0x18);
    uStack_36 = 1;
    uStack_38 = 4;
    (**(code **)(**(int **)(param_1 + 0x7c) + 0x18))((void *)(*(int *)(param_1 + 0x7c)), &uStack_38,(int)this + 0x68);
    if (*(char *)((int)this + 0x22) == '\0') {
      (**(code **)(**(int **)(param_1 + 0x7c) + 0x28))((void *)(*(int *)(param_1 + 0x7c)), 0);
    }
    uVar4 = (**(code **)(**(int **)(param_1 + 0x7c) + 8))((void *)(*(int *)(param_1 + 0x7c)), 0);
  }
  if ((cVar3 == '\0') &&
     (uVar4 = *(uint *)(*(int *)((int)this + 0xc) + 8), (uVar4 >> 0x14 & 1) != 0)) {
    local_7c = (double)(CONCAT71(GHIDRA_PART(uint7, local_7c, 1),(char)(uVar4 >> 0x15)) & 0xffffffffffffff01);
    uVar2 = (ulonglong)local_7c;
    this_00 = (void *)(param_1 + 0x4c);
    iVar13 = 0;
    do {
      uVar4 = FUN_00a79430(this_00,(float *)(iVar13 + 0x200 + *(int *)((int)this + 0xc)),&local_44,
                           (char)uVar2);
      iVar13 = iVar13 + 0x34;
      this_00 = (void *)((int)this_00 + 0x18);
    } while (iVar13 < 0x68);
  }
  return CONCAT31((int3)(uVar4 >> 8),1);
}
#undef local_7c
#undef uStack_74
#undef local_6e
#undef cStack_6d
#undef local_6c
#undef local_64
#undef fStack_5c
#undef local_58
#undef fStack_50
#undef fStack_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef uStack_38
#undef uStack_36
#undef fStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef _DAT_01565430
#undef _DAT_01678f3c
#undef _DAT_01678f40
#undef _DAT_01678ffc

// FUN_00a9ef80 @ 0x00a9ef80 (SporeApp(V2).c:1063279) [ci_lift, frame, vcall_this]
void FUN_00a9ef80_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x70);
  int *this_00;
  float fVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
#define local_70 GHIDRA_FARR(undefined2, [26], 0x70)
#define auStack_3c GHIDRA_FARR(undefined1, [4], 0x3c)
#define local_38 GHIDRA_FARR(undefined2, [28], 0x38)
  
  iVar3 = *(int *)(*(int *)((int)this + 0x248) + 0xc);
  param_1[2] = 0;
  fVar1 = *(float *)(iVar3 + 0x10);
  fVar2 = *(float *)(iVar3 + 0x14);
  fVar6 = FUN_009360d0(&DAT_016778dc);
  fVar7 = (float10)fVar2;
  fVar8 = (float10)fVar1;
  fVar6 = fVar6 * (fVar7 - fVar8) + fVar8;
  if ((fVar6 < fVar7) && (fVar7 = fVar6, fVar6 < fVar8)) {
    fVar7 = fVar8;
  }
  param_1[3] = (int)(float)(fVar7 * (float10)*(float *)((int)this + 0x144));
  if (((-1 < *(int *)(iVar3 + 0x128)) &&
      (*(int *)(iVar3 + 0x128) != *(int *)(*(int *)((int)this + 0xc) + 0x128))) &&
     (*(int *)(iVar3 + 300) == 0)) {
    this_00 = param_1 + 0x1f;
    if (*this_00 == 0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(*this_00 + -4);
    }
    FUN_00434040(local_70);
    FUN_00434040(local_38);
    if (*this_00 != 0) {
      (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), local_70);
      (**(code **)(*piVar5 + 0x20))((void *)(piVar5), auStack_3c);
      (**(code **)(*piVar5 + 0xc))((void *)(piVar5), *(undefined4 *)((int)this + 0x128));
      piVar5 = (int *)*this_00;
      if (piVar5 != (int *)0x0) {
        *this_00 = 0;
        (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
      }
    }
    piVar5 = FUN_00a714f0(*(void **)((int)this + 0x14),*(int *)(iVar3 + 300),
                          *(uint *)(iVar3 + 0x128),*(int *)((int)this + 0x10));
    FUN_007d4590(this_00,piVar5);
    if ((int *)*this_00 != (int *)0x0) {
      (**(code **)(*(int *)*this_00 + 0x18))((void *)(*this_00), local_38,local_70);
      if (*(char *)((int)this + 0x22c) != '\0') {
        (**(code **)(*(int *)*this_00 + 0x24))((void *)(*this_00), 0,*(undefined4 *)((int)this + 0x230));
      }
      (**(code **)(*(int *)*this_00 + 0x28))((void *)(*this_00), *(undefined1 *)((int)this + 0x22));
      (**(code **)(*(int *)*this_00 + 8))((void *)(*this_00), *(undefined4 *)((int)this + 0x124));
    }
  }
  cVar4 = (**(code **)(**(int **)((int)this + 0x248) + 0x10))((void *)(*(int *)((int)this + 0x248)));
  if (cVar4 == '\0') {
    (**(code **)(**(int **)((int)this + 0x248) + 8))((void *)(*(int *)((int)this + 0x248)), 0);
  }
  if ((*(uint *)(iVar3 + 8) >> 0x1d & 1) != 0) {
    FUN_00a9ddd0(*(void **)((int)this + 0x248),(int)param_1);
  }
  iVar3 = *(int *)((int)this + 0x248);
  *param_1 = *(int *)(iVar3 + 0x24);
  param_1[1] = iVar3 + 0x24;
  *(int **)(iVar3 + 0x24) = param_1;
  *(int **)(*param_1 + 4) = param_1;
  *(int *)(iVar3 + 0x2c) = *(int *)(iVar3 + 0x2c) + 1;
  return;
}
#undef local_70
#undef auStack_3c
#undef local_38

// FUN_00a9f170 @ 0x00a9f170 (SporeApp(V2).c:1063361) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_01678f44
#undef DAT_01678f48
#undef DAT_01678f4c
#undef _DAT_01678fe8
#define DAT_01678f44 (*(float *)GIMG(0x1678f44))
#define DAT_01678f48 (*(float *)GIMG(0x1678f48))
#define DAT_01678f4c (*(float *)GIMG(0x1678f4c))
#define _DAT_01678fe8 (*(undefined4 *)GIMG(0x1678fe8))
undefined4 FUN_00a9f170_ghidra(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x158);
  undefined4 stack0xfffffea4;
  int iVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float *pfVar10;
  int *piVar11;
  int *piVar12;
  float fVar13;
  float fVar14;
  float fVar15;
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(float, 0x154)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FVAR(float, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(ushort, 0x134)
#define local_132 GHIDRA_FVAR(short, 0x132)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(undefined4, 0x120)
#define local_11c GHIDRA_FVAR(undefined4, 0x11c)
#define local_118 GHIDRA_FVAR(undefined4, 0x118)
#define local_114 GHIDRA_FVAR(undefined4, 0x114)
#define local_110 GHIDRA_FVAR(undefined4, 0x110)
#define local_10c GHIDRA_FVAR(undefined4, 0x10c)
#define local_108 GHIDRA_FVAR(undefined4, 0x108)
#define local_104 GHIDRA_FVAR(undefined4, 0x104)
#define local_100 GHIDRA_FVAR(undefined4, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define local_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
  
  iVar5 = *(int *)((int)this + 0xc);
  if (*(byte *)(iVar5 + 0x184) != 0 || *(byte *)(iVar5 + 0x186) != 0) {
    local_dc = (float)*(byte *)(iVar5 + 0x185) * 0.003921569;
    local_80 = (float)*(byte *)(iVar5 + 0x184) * 0.0627451;
    local_e0 = (float)*(byte *)(iVar5 + 0x187) * 0.003921569;
    local_b0 = (float)*(byte *)(iVar5 + 0x186) * 0.0627451;
  }
  piVar12 = *(int **)((int)this + 0x24);
  local_64 = (float)((*(int *)(iVar5 + 0xf4) - *(int *)(iVar5 + 0xf0)) / 0xc + -1);
  if (piVar12 != (int *)((int)this + 0x24)) {
    do {
      fVar4 = local_64;
      iVar5 = *(int *)((int)this + 0xc);
      local_5c = *(float *)(iVar5 + 0x16c);
      local_bc = (float)piVar12[4];
      local_b8 = (float)piVar12[5];
      local_b4 = (float)piVar12[6];
      if (local_5c != 0.0) {
        local_4c = local_bc - *(float *)((int)this + 0x34);
        local_48 = local_b8 - *(float *)((int)this + 0x38);
        if ((*(byte *)(iVar5 + 0xc) & 1) == 0) {
          fVar14 = local_5c * (local_b4 - *(float *)((int)this + 0x3c));
          local_60 = fVar14 * DAT_01678f38 + 12582912.0;
          fVar3 = *(float *)(&DAT_01677840 + ((uint)local_60 & 0xf) * 8);
          fVar14 = fVar14 - (float)((int)local_60 + -0x4b400000) * _DAT_01678fe8;
          fVar15 = *(float *)(&DAT_01677844 + ((uint)local_60 & 0xf) * 8);
          fVar13 = (fVar15 - fVar3 * fVar14 * 0.5) * fVar14;
          fVar15 = fVar15 - (fVar15 * fVar14 * 0.5 + fVar3) * fVar14;
        }
        else {
          local_154 = SQRT(local_48 * local_48 + local_4c * local_4c) * local_5c;
          local_54 = local_154 * DAT_01678f38 + 12582912.0;
          fVar3 = *(float *)(&DAT_01677840 + ((uint)local_54 & 0xf) * 8);
          fVar15 = *(float *)(&DAT_01677844 + ((uint)local_54 & 0xf) * 8);
          fVar14 = local_154 - (float)((int)local_54 + -0x4b400000) * _DAT_01678fe8;
          fVar13 = (fVar15 - fVar3 * fVar14 * 0.5) * fVar14;
          fVar15 = fVar15 - (fVar15 * fVar14 * 0.5 + fVar3) * fVar14;
        }
        local_bc = (local_4c * fVar15 - local_48 * (fVar13 + fVar3)) + *(float *)((int)this + 0x34);
        local_b8 = local_48 * fVar15 + local_4c * (fVar13 + fVar3) + *(float *)((int)this + 0x38);
      }
      local_fc = (float)piVar12[2] / (float)piVar12[3];
      fVar3 = (float)((*(int *)(iVar5 + 0x88) - (int)*(float **)(iVar5 + 0x84) >> 2) + -1);
      if (fVar3 == 0.0) {
        fVar3 = **(float **)(iVar5 + 0x84);
      }
      else {
        local_154 = (float)(int)fVar3;
        if ((int)fVar3 < 0) {
          local_154 = local_154 + 4.2949673e+09;
        }
        local_154 = local_154 * local_fc;
        iVar6 = (int)local_154;
        local_144 = fVar3;
        if (local_154 - (float)iVar6 <= 0.0) {
          fVar3 = *(float *)(*(int *)(iVar5 + 0x84) + iVar6 * 4);
        }
        else {
          fVar3 = *(float *)(*(int *)(iVar5 + 0x84) + iVar6 * 4);
          fVar3 = (*(float *)(*(int *)(iVar5 + 0x84) + 4 + iVar6 * 4) - fVar3) *
                  (local_154 - (float)iVar6) + fVar3;
        }
      }
      local_130 = DAT_01678f44;
      local_12c = DAT_01678f48;
      local_128 = DAT_01678f4c;
      local_124 = 1.0;
      local_d8 = DAT_01679010;
      local_d4 = DAT_01679014;
      local_d0 = DAT_01679018;
      local_70 = DAT_0167901c;
      local_6c = DAT_01679020;
      local_68 = DAT_01679024;
      local_134 = 0;
      local_120 = DAT_01679010;
      local_cc = DAT_01679028;
      local_11c = DAT_01679014;
      local_c8 = DAT_0167902c;
      local_114 = DAT_0167901c;
      local_132 = 0;
      local_110 = DAT_01679020;
      local_108 = DAT_01679028;
      local_118 = DAT_01679018;
      local_c4 = DAT_01679030;
      local_104 = DAT_0167902c;
      local_10c = DAT_01679024;
      local_100 = DAT_01679030;
      FUN_00a9ce00(this,(int)piVar12,local_fc,
                   (float)piVar12[10] * *(float *)((int)this + 0x180) * fVar3,&local_bc,&local_134);
      if (((int *)piVar12[0x1f] != (int *)0x0) &&
         (cVar2 = (**(code **)(*(int *)piVar12[0x1f] + 0x10))(), cVar2 != '\0')) {
        piVar11 = (int *)(*(int *)((int)this + 0xc) + 0xf0);
        if (fVar4 == 0.0) {
          pfVar9 = (float *)*piVar11;
          fVar4 = *pfVar9;
          fVar15 = pfVar9[1];
          fVar3 = pfVar9[2];
        }
        else {
          local_154 = (float)(int)fVar4;
          if ((int)fVar4 < 0) {
            local_154 = local_154 + 4.2949673e+09;
          }
          local_154 = local_154 * local_fc;
          fVar3 = local_154 - (float)(int)local_154;
          pfVar9 = (float *)(*piVar11 + (int)local_154 * 0xc);
          local_144 = fVar4;
          if (fVar3 <= 0.0) {
            fVar4 = *pfVar9;
            fVar15 = pfVar9[1];
            fVar3 = pfVar9[2];
          }
          else {
            fVar4 = (pfVar9[3] - *pfVar9) * fVar3 + *pfVar9;
            fVar15 = pfVar9[1] + (pfVar9[4] - pfVar9[1]) * fVar3;
            fVar3 = pfVar9[2] + (pfVar9[5] - pfVar9[2]) * fVar3;
          }
        }
        fStack_150 = (float)piVar12[0xe] * fVar4 * *(float *)((int)this + 0x188);
        fStack_14c = *(float *)((int)this + 0x18c) * (float)piVar12[0xf] * fVar15;
        piVar11 = (int *)(*(int *)((int)this + 0xc) + 0x110);
        fStack_148 = *(float *)((int)this + 400) * (float)piVar12[0x10] * fVar3;
        fVar4 = (float)((*(int *)(*(int *)((int)this + 0xc) + 0x114) - *piVar11 >> 2) + -1);
        if (fVar4 == 0.0) {
          fStack_158 = *(float *)*piVar11;
        }
        else {
          local_154 = (float)(int)fVar4;
          if ((int)fVar4 < 0) {
            local_154 = local_154 + 4.2949673e+09;
          }
          local_154 = local_154 * local_fc;
          iVar5 = (int)local_154;
          local_144 = fVar4;
          if (local_154 - (float)iVar5 <= 0.0) {
            fStack_158 = *(float *)(*piVar11 + iVar5 * 4);
          }
          else {
            fStack_158 = *(float *)(*piVar11 + iVar5 * 4);
            fStack_158 = (*(float *)(*piVar11 + 4 + iVar5 * 4) - fStack_158) *
                         (local_154 - (float)iVar5) + fStack_158;
          }
        }
        piVar11 = (int *)piVar12[0x1f];
        fStack_158 = *(float *)((int)this + 0x184) * (float)piVar12[0xd] * fStack_158;
        if ((*(uint *)(*(int *)((int)this + 0xc) + 0xc) >> 1 & 1) != 0) {
          fStack_a8 = (local_12c - *(float *)((int)this + 0x38)) - *(float *)((int)this + 0x1a8);
          fStack_ac = (local_130 - *(float *)((int)this + 0x34)) - *(float *)((int)this + 0x1a4);
          fStack_a4 = (local_128 - *(float *)((int)this + 0x3c)) - *(float *)((int)this + 0x1ac);
          fStack_f8 = fStack_ac / (*(float *)((int)this + 0x1b0) - *(float *)((int)this + 0x1a4));
          fStack_f4 = fStack_a8 / (*(float *)((int)this + 0x1b4) - *(float *)((int)this + 0x1a8));
          fStack_f0 = fStack_a4 / (*(float *)((int)this + 0x1b8) - *(float *)((int)this + 0x1ac));
          iVar5 = (int)ROUND(fStack_f8);
          if (fStack_f8 < (float)iVar5) {
            iVar5 = iVar5 + -1;
          }
          iVar6 = (int)ROUND(fStack_f4);
          if (fStack_f4 < (float)iVar6) {
            iVar6 = iVar6 + -1;
          }
          iVar7 = (int)ROUND(fStack_f0);
          if (fStack_f0 < (float)iVar7) {
            iVar7 = iVar7 + -1;
          }
          fVar4 = *(float *)((int)this + 0x58) * ((fStack_f0 - (float)iVar7) - 0.5) +
                  *(float *)((int)this + 0x54) * ((fStack_f4 - (float)iVar6) - 0.5) +
                  *(float *)((int)this + 0x50) * ((fStack_f8 - (float)iVar5) - 0.5) + 0.5;
          uStack_90 = 0x3f800000;
          fStack_40 = 0.0;
          if (0.0 <= fVar4) {
            fStack_40 = fVar4;
          }
          if (1.0 <= fStack_40) {
            fStack_40 = 1.0;
          }
          iVar1 = *(int *)((int)this + 0xc);
          pfVar9 = *(float **)(iVar1 + 0x188);
          if (pfVar9 != *(float **)(iVar1 + 0x18c)) {
            fVar4 = (float)((*(int *)(iVar1 + 0x18c) - (int)pfVar9) / 0xc + -1);
            if (fVar4 == 0.0) {
              fStack_9c = *pfVar9;
              fStack_98 = pfVar9[1];
              fStack_94 = pfVar9[2];
            }
            else {
              local_154 = (float)(int)fVar4;
              if ((int)fVar4 < 0) {
                local_154 = local_154 + 4.2949673e+09;
              }
              local_154 = local_154 * fStack_40;
              fVar3 = local_154 - (float)(int)local_154;
              pfVar9 = (float *)(*(int *)(iVar1 + 0x188) + (int)local_154 * 0xc);
              local_144 = fVar4;
              if (fVar3 <= 0.0) {
                fStack_9c = *pfVar9;
                fStack_98 = pfVar9[1];
                fStack_94 = pfVar9[2];
              }
              else {
                fStack_9c = *pfVar9 + (pfVar9[3] - *pfVar9) * fVar3;
                fStack_98 = pfVar9[1] + (pfVar9[4] - pfVar9[1]) * fVar3;
                fStack_94 = pfVar9[2] + (pfVar9[5] - pfVar9[2]) * fVar3;
              }
            }
            fStack_9c = fStack_9c * fStack_150;
            fStack_98 = fStack_98 * fStack_14c;
            fStack_94 = fStack_94 * fStack_148;
            fStack_150 = fStack_9c;
            fStack_14c = fStack_98;
            fStack_148 = fStack_94;
          }
          iVar1 = *(int *)((int)this + 0xc);
          pfVar9 = *(float **)(iVar1 + 0x19c);
          if (pfVar9 != *(float **)(iVar1 + 0x1a0)) {
            fVar4 = (float)((*(int *)(iVar1 + 0x1a0) - (int)pfVar9 >> 2) + -1);
            if (fVar4 == 0.0) {
              fStack_158 = *pfVar9 * fStack_158;
            }
            else {
              local_154 = (float)(int)fVar4;
              if ((int)fVar4 < 0) {
                local_154 = local_154 + 4.2949673e+09;
              }
              local_154 = local_154 * fStack_40;
              iVar8 = (int)local_154;
              local_144 = fVar4;
              if (local_154 - (float)iVar8 <= 0.0) {
                fStack_158 = *(float *)(*(int *)(iVar1 + 0x19c) + iVar8 * 4) * fStack_158;
              }
              else {
                fVar4 = *(float *)(*(int *)(iVar1 + 0x19c) + iVar8 * 4);
                fStack_158 = ((*(float *)(*(int *)(iVar1 + 0x19c) + 4 + iVar8 * 4) - fVar4) *
                              (local_154 - (float)iVar8) + fVar4) * fStack_158;
              }
            }
          }
          local_134 = local_134 | 4;
          local_132 = local_132 + 1;
          fStack_8c = (*(float *)((int)this + 0x1b0) - *(float *)((int)this + 0x1a4)) *
                      (fStack_f8 - (float)iVar5) + *(float *)((int)this + 0x1a4);
          local_130 = fStack_8c + *(float *)((int)this + 0x34);
          fStack_88 = (*(float *)((int)this + 0x1b4) - *(float *)((int)this + 0x1a8)) *
                      (fStack_f4 - (float)iVar6) + *(float *)((int)this + 0x1a8);
          fStack_140 = local_130;
          fStack_84 = (*(float *)((int)this + 0x1b8) - *(float *)((int)this + 0x1ac)) *
                      (fStack_f0 - (float)iVar7) + *(float *)((int)this + 0x1ac);
          local_12c = *(float *)((int)this + 0x38) + fStack_88;
          fStack_13c = local_12c;
          local_128 = *(float *)((int)this + 0x3c) + fStack_84;
          fStack_138 = local_128;
          fStack_30 = fStack_f4;
          fStack_20 = fStack_f0;
          fStack_10 = fStack_f8;
        }
        if (*(char *)(*(int *)((int)this + 0xc) + 0x186) != '\0' ||
            *(char *)(*(int *)((int)this + 0xc) + 0x184) != '\0') {
          fVar4 = local_130;
          fVar3 = local_128;
          fVar15 = local_12c;
          if ((*(byte *)((int)this + 0x68) & 2) != 0) {
            fVar4 = *(float *)((int)this + 0x94) * local_128 +
                    *(float *)((int)this + 0x88) * local_12c +
                    local_130 * *(float *)((int)this + 0x7c);
            fStack_7c = fVar4;
            fVar15 = *(float *)((int)this + 0x98) * local_128 +
                     *(float *)((int)this + 0x8c) * local_12c +
                     *(float *)((int)this + 0x80) * local_130;
            fStack_78 = fVar15;
            fVar3 = *(float *)((int)this + 0x9c) * local_128 +
                    *(float *)((int)this + 0x90) * local_12c +
                    *(float *)((int)this + 0x84) * local_130;
            fStack_74 = fVar3;
            fStack_e4 = fVar3;
          }
          fVar14 = *(float *)((int)this + 0x78);
          iVar5 = *(int *)((int)this + 0x18);
          fVar4 = fVar4 * fVar14 + *(float *)((int)this + 0x6c);
          fVar15 = *(float *)((int)this + 0x70) + fVar15 * fVar14;
          fVar3 = *(float *)((int)this + 0x74) + fVar3 * fVar14;
          fStack_ec = 1.0 / (*(float *)(iVar5 + 0x48) * fVar3 + *(float *)(iVar5 + 0x38) * fVar15 +
                             *(float *)(iVar5 + 0x28) * fVar4 + *(float *)(iVar5 + 0x58));
          fStack_e8 = fStack_ec *
                      (*(float *)(iVar5 + 0x40) * fVar3 + *(float *)(iVar5 + 0x30) * fVar15 +
                       *(float *)(iVar5 + 0x20) * fVar4 + *(float *)(iVar5 + 0x50));
          fStack_ec = fStack_ec *
                      (*(float *)(iVar5 + 0x3c) * fVar3 + *(float *)(iVar5 + 0x2c) * fVar15 +
                       fVar4 * *(float *)(iVar5 + 0x1c) + *(float *)(iVar5 + 0x4c));
          local_154 = ABS(fStack_e8);
          pfVar9 = &local_154;
          local_144 = ABS(fStack_ec);
          if (ABS(fStack_e8) <= ABS(fStack_ec)) {
            pfVar9 = &local_144;
          }
          fVar15 = 1.0 - *pfVar9;
          fVar4 = local_e0;
          fVar3 = local_dc;
          if (0.0 < fVar15) {
            fStack_c0 = fVar15 * local_80 + local_dc;
            fStack_58 = 1.0;
            pfVar9 = &fStack_c0;
            if (1.0 <= fStack_c0) {
              pfVar9 = &fStack_58;
            }
            fStack_50 = fVar15 * local_b0 + local_e0;
            fStack_a0 = 1.0;
            pfVar10 = &fStack_50;
            if (1.0 <= fStack_50) {
              pfVar10 = &fStack_a0;
            }
            fVar4 = *pfVar10;
            fVar3 = *pfVar9;
          }
          fStack_158 = fVar3 * fStack_158;
          local_124 = local_124 * fVar4;
          local_134 = local_134 | 1;
          local_132 = local_132 + 1;
        }
        (**(code **)(*piVar11 + 0x1c))((void *)(piVar11), 4,&fStack_158,1);
        (**(code **)(*piVar11 + 0x1c))((void *)(piVar11), 5,&stack0xfffffea4,3);
        (**(code **)(*piVar11 + 0x18))((void *)(piVar11), &fStack_14c,(int)this + 0x68);
        if (0 < *(int *)(*(int *)((int)this + 0xc) + 300)) {
          (**(code **)(*piVar11 + 0x14))((void *)(piVar11), param_1,param_2,param_3);
          *(int *)(param_3 + 8) = *(int *)(param_3 + 8) + 1;
        }
      }
      piVar12 = (int *)*piVar12;
    } while (piVar12 != (int *)((int)this + 0x24));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_158
#undef local_154
#undef fStack_150
#undef fStack_14c
#undef fStack_148
#undef local_144
#undef fStack_140
#undef fStack_13c
#undef fStack_138
#undef local_134
#undef local_132
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef fStack_f8
#undef fStack_f4
#undef fStack_f0
#undef fStack_ec
#undef fStack_e8
#undef fStack_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef fStack_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef uStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef local_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef fStack_58
#undef local_54
#undef fStack_50
#undef local_4c
#undef local_48
#undef fStack_40
#undef fStack_30
#undef fStack_20
#undef fStack_10
#undef DAT_01678f44
#undef DAT_01678f48
#undef DAT_01678f4c
#undef _DAT_01678fe8
#define DAT_01678f44 (*(undefined4 *)GIMG(0x1678f44))
#define DAT_01678f48 (*(undefined4 *)GIMG(0x1678f48))
#define DAT_01678f4c (*(undefined4 *)GIMG(0x1678f4c))

// FUN_00aa0030 @ 0x00aa0030 (SporeApp(V2).c:1063787)
#undef DAT_01678f44
#undef DAT_01678f48
#undef DAT_01678f4c
#define DAT_01678f44 (*(float *)GIMG(0x1678f44))
#define DAT_01678f48 (*(float *)GIMG(0x1678f48))
#define DAT_01678f4c (*(float *)GIMG(0x1678f4c))
undefined4 * FUN_00aa0030(void *this, undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined ***)this = &PTR_FUN_01458c2c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01458c28;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined1 *)((int)this + 0x20) = 0;
  *(undefined1 *)((int)this + 0x21) = 0;
  *(undefined1 *)((int)this + 0x22) = 1;
  iVar1 = (int)this + 0x24;
  *(int *)((int)this + 0x28) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined2 *)((int)this + 0x30) = 0;
  *(undefined2 *)((int)this + 0x32) = 0;
  *(undefined4 *)((int)this + 0x34) = DAT_01678f44;
  *(undefined4 *)((int)this + 0x38) = DAT_01678f48;
  *(undefined4 *)((int)this + 0x3c) = DAT_01678f4c;
  *(undefined4 *)((int)this + 0x40) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x44),&DAT_01679010);
  *(undefined2 *)((int)this + 0x68) = 0;
  *(undefined2 *)((int)this + 0x6a) = 0;
  *(undefined4 *)((int)this + 0x6c) = DAT_01678f44;
  *(undefined4 *)((int)this + 0x70) = DAT_01678f48;
  *(undefined4 *)((int)this + 0x74) = DAT_01678f4c;
  *(undefined4 *)((int)this + 0x78) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x7c),&DAT_01679010);
  *(undefined8 *)((int)this + 0xa0) = 0;
  *(undefined8 *)((int)this + 0xb0) = 0;
  *(undefined1 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined8 *)((int)this + 0xc0) = 0xbff0000000000000;
  *(undefined4 *)((int)this + 200) = 0;
  *(undefined4 *)((int)this + 0xcc) = DAT_01678f44;
  *(undefined4 *)((int)this + 0xd0) = DAT_01678f48;
  *(undefined4 *)((int)this + 0xd4) = DAT_01678f4c;
  *(undefined1 *)((int)this + 0x108) = 0;
  *(undefined4 *)((int)this + 0x10c) = 0;
  *(undefined4 *)((int)this + 0x110) = 0;
  *(undefined4 *)((int)this + 0x114) = DAT_01678f44;
  *(undefined4 *)((int)this + 0x118) = DAT_01678f48;
  *(undefined4 *)((int)this + 0x11c) = DAT_01678f4c;
  *(undefined4 *)((int)this + 0x120) = 0;
  *(undefined4 *)((int)this + 0x124) = 1;
  *(undefined4 *)((int)this + 0x128) = 1;
  *(undefined4 *)((int)this + 300) = 0;
  *(undefined4 *)((int)this + 0x130) = DAT_01678f44;
  *(undefined4 *)((int)this + 0x134) = DAT_01678f48;
  *(undefined4 *)((int)this + 0x138) = DAT_01678f4c;
  *(undefined4 *)((int)this + 0x13c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x140) = 0x3f800000;
  *(undefined4 *)((int)this + 0x144) = 0x3f800000;
  *(undefined4 *)((int)this + 0x148) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x150) = DAT_01678ef0;
  *(undefined4 *)((int)this + 0x154) = DAT_01678ef4;
  *(undefined4 *)((int)this + 0x158) = DAT_01678ef8;
  *(undefined4 *)((int)this + 0x15c) = 0xc61c4000;
  *(undefined4 *)((int)this + 0x160) = 0x461c4000;
  *(undefined4 *)((int)this + 0x164) = DAT_01678f20;
  *(undefined4 *)((int)this + 0x168) = DAT_01678f24;
  *(undefined4 *)((int)this + 0x16c) = DAT_01678f20;
  *(undefined4 *)((int)this + 0x170) = DAT_01678f24;
  *(undefined4 *)((int)this + 0x174) = DAT_01678f20;
  *(undefined4 *)((int)this + 0x178) = DAT_01678f24;
  *(undefined4 *)((int)this + 0x17c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x180) = 0x3f800000;
  *(undefined4 *)((int)this + 0x184) = 0x3f800000;
  *(undefined4 *)((int)this + 0x188) = DAT_01678ef0;
  *(undefined4 *)((int)this + 0x18c) = DAT_01678ef4;
  uVar2 = DAT_01678ef8;
  *(undefined4 *)((int)this + 0x194) = 0;
  *(undefined4 *)((int)this + 0x198) = 0;
  *(undefined4 *)((int)this + 0x19c) = 0;
  *(undefined4 *)((int)this + 400) = uVar2;
  uVar3 = DAT_01565420;
  *(undefined1 *)((int)this + 0x1a0) = 0;
  *(undefined1 *)((int)this + 0x1a1) = 0;
  *(undefined1 *)((int)this + 0x1a2) = 0;
  *(uint *)((int)this + 0x1a4) = uVar3;
  *(uint *)((int)this + 0x1a8) = uVar3;
  *(uint *)((int)this + 0x1ac) = uVar3;
  uVar3 = uVar3 ^ 0x80000000;
  *(uint *)((int)this + 0x1b0) = uVar3;
  *(uint *)((int)this + 0x1b4) = uVar3;
  *(uint *)((int)this + 0x1b8) = uVar3;
  *(undefined4 *)((int)this + 0x1bc) = 0;
  *(undefined4 *)((int)this + 0x1c0) = 0;
  *(undefined4 *)((int)this + 0x1c4) = 0;
  *(undefined1 *)((int)this + 0x1d0) = 0;
  *(undefined4 *)((int)this + 0x1d4) = 0;
  *(undefined4 *)((int)this + 0x1d8) = 0;
  *(undefined4 *)((int)this + 0x1dc) = 0;
  *(undefined4 *)((int)this + 0x1e8) = 0;
  *(undefined4 *)((int)this + 0x1ec) = 0;
  *(undefined4 *)((int)this + 0x1f0) = 0;
  *(undefined4 *)((int)this + 0x1fc) = 0;
  *(undefined4 *)((int)this + 0x200) = 0;
  *(undefined4 *)((int)this + 0x204) = 0;
  *(undefined4 *)((int)this + 0x208) = 0;
  *(undefined1 *)((int)this + 0x214) = 0;
  *(undefined4 *)((int)this + 0x218) = 0;
  *(undefined4 *)((int)this + 0x21c) = 0;
  *(undefined4 *)((int)this + 0x220) = 0;
  *(undefined1 *)((int)this + 0x22c) = 0;
  *(undefined4 *)((int)this + 0x230) = 0;
  *(undefined4 *)((int)this + 0x234) = 0xffffffff;
  *(undefined4 *)((int)this + 0x238) = 0xffffffff;
  *(undefined4 *)((int)this + 0x23c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x240) = 0xffffffff;
  *(undefined4 *)((int)this + 0x244) = 0xffffffff;
  *(undefined4 *)((int)this + 0x248) = 0;
  *(undefined1 *)((int)this + 0x24c) = 0;
  *(undefined4 *)((int)this + 0x250) = 0;
  *(undefined4 *)((int)this + 0x254) = 0;
  *(undefined4 *)((int)this + 600) = 0;
  return this;
}
#undef DAT_01678f44
#undef DAT_01678f48
#undef DAT_01678f4c
#define DAT_01678f44 (*(undefined4 *)GIMG(0x1678f44))
#define DAT_01678f48 (*(undefined4 *)GIMG(0x1678f48))
#define DAT_01678f4c (*(undefined4 *)GIMG(0x1678f4c))

// FUN_00aa04a0 @ 0x00aa04a0 (SporeApp(V2).c:1063918) [ci_lift, vcall_unknown_this]
void FUN_00aa04a0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01458c2c;
  param_1[1] = &PTR_LAB_01458c28;
  FUN_004b5440(param_1 + 0x94);
  if ((int *)param_1[0x92] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x92] + 0x38))();
  }
  if ((int *)param_1[0x8c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8c] + 4))();
  }
  iVar1 = param_1[0x86];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x80];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x7a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x75];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00a8c440(param_1 + 0x6f);
  if ((int *)param_1[0x67] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x67] + 4))();
  }
  if ((int *)param_1[0x66] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x66] + 4))();
  }
  if ((int *)param_1[0x65] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x65] + 4))();
  }
  FUN_00620230(param_1 + 9);
  *param_1 = &PTR_FUN_013f21d4;
  param_1[1] = &PTR_FUN_013ef094;
  return;
}

// FUN_00aa05e0 @ 0x00aa05e0 (SporeApp(V2).c:1063966)
undefined4 * FUN_00aa05e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00aa04a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00aa0600 @ 0x00aa0600 (SporeApp(V2).c:1063978) [vcall_this]
void FUN_00aa0600(int param_1)
{
  int *this;
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  undefined4 local_c;
  undefined4 local_8;
  
  this = (int *)(param_1 + 0x250);
  uVar5 = 0;
  local_c = 0;
  local_8 = 0;
  if (*(int *)(param_1 + 0x254) - *(int *)(param_1 + 0x250) >> 2 != 0) {
    do {
      cVar4 = (**(code **)(**(int **)(*this + local_8 * 4) + 0x10))((void *)(*(int *)(*this + local_8 * 4)));
      if (cVar4 != '\0') {
        if (uVar5 < local_8) {
          iVar1 = *this;
          piVar2 = *(int **)(iVar1 + local_8 * 4);
          piVar3 = *(int **)(iVar1 + uVar5 * 4);
          uVar5 = local_c;
          if (piVar2 != piVar3) {
            if (piVar2 != (int *)0x0) {
              (**(code **)*piVar2)((void *)(piVar2));
            }
            *(int **)(iVar1 + local_c * 4) = piVar2;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))((void *)(piVar3));
            }
          }
        }
        uVar5 = uVar5 + 1;
        local_c = uVar5;
      }
      local_8 = local_8 + 1;
    } while (local_8 < (uint)(*(int *)(param_1 + 0x254) - *this >> 2));
  }
  FUN_00533500(this,(int *)(*this + uVar5 * 4),*(int **)(param_1 + 0x254));
  return;
}

// FUN_00aa06b0 @ 0x00aa06b0 (SporeApp(V2).c:1064025) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_01678fd8
#define DAT_01678fd8 (*(undefined4 * *)GIMG(0x1678fd8))
void FUN_00aa06b0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_00aa077e();
  uint uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int iVar6;
  int *unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  float *pfVar7;
  undefined4 *puVar8;
  int *unaff_EDI;
  float *pfVar9;
#define local_78 GHIDRA_FVAR(int *, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define afStack_70 GHIDRA_FARR(float, [13], 0x70)
#define auStack_3c GHIDRA_FARR(undefined1, [4], 0x3c)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define afStack_24 GHIDRA_FARR(float, [9], 0x24)
  
  if (((*(int *)((int)this + 0x248) != 0) && (*(int *)(*(int *)((int)this + 0x248) + 0xc) != 0)) &&
     ((uVar1 = *(uint *)(*(int *)((int)this + 0xc) + 0xc), (uVar1 >> 6 & 1) != 0 ||
      ((uVar1 >> 7 & 1) != (uint)((float)param_1[3] <= (float)param_1[2]))))) {
    FUN_00a9ef80(this,param_1);
    goto LAB_00aa09a8;
  }
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 0xc))(*(undefined4 *)((int)this + 0x128));
    if (*(int *)(*(int *)((int)this + 0xc) + 300) == 0) {
      if ((*(int *)((int)this + 0x128) == 0) &&
         (cVar4 = (**(code **)(*(int *)param_1[0x1f] + 0x10))(), cVar4 != '\0')) {
        if (param_1[0x1f] == 0) {
          piStack_74 = (int *)0x0;
        }
        else {
          piStack_74 = (int *)(param_1[0x1f] + -4);
        }
        if (piStack_74 != (int *)0x0) {
          (**(code **)*piStack_74)((void *)(piStack_74));
        }
        FUN_00a7f430((void *)((int)this + 0x250),(int *)&piStack_74);
        piVar5 = piStack_74;
        if (piStack_74 != (int *)0x0) goto LAB_00aa077e;
      }
    }
    else {
      piVar5 = (int *)param_1[0x1f];
LAB_00aa077e: ;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    piVar5 = (int *)param_1[0x1f];
    if (piVar5 != (int *)0x0) {
      param_1[0x1f] = 0;
      (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
    }
  }
  local_78 = (int *)0x0;
  uVar1 = *(uint *)(*(int *)((int)this + 0xc) + 0x130);
  if (((-1 < (int)uVar1) && (*(int *)((int)this + 0x128) == 0)) &&
     (*(char *)((int)this + 0x22) != '\0')) {
    piVar5 = FUN_00a71410(*(void **)((int)this + 0x14),uVar1,*(int *)((int)this + 0x10));
    piVar5 = FUN_00b5f950(&local_78,piVar5);
    if (*piVar5 != 0) {
      FUN_00434040(&uStack_38);
      iStack_34 = param_1[4];
      iStack_30 = param_1[5];
      iStack_2c = param_1[6];
      uStack_38 = uStack_38 | 4;
      sStack_36 = sStack_36 + 1;
      if ((*(uint *)(*(int *)((int)this + 0xc) + 0xc) >> 2 & 1) != 0) {
        FUN_004a9b40(afStack_70,(float *)(param_1 + 0x20));
        pfVar7 = afStack_70;
        pfVar9 = afStack_24;
        for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
          *pfVar9 = *pfVar7;
          pfVar7 = pfVar7 + 1;
          pfVar9 = pfVar9 + 1;
        }
        uStack_38 = uStack_38 | 2;
        sStack_36 = sStack_36 + 1;
      }
      (**(code **)(*local_78 + 0x14))((void *)(local_78), (int)this + 0x68);
      if (((*(uint *)(*(int *)((int)this + 0xc) + 0xc) >> 5 & 1) == 0) || (param_1[0x1f] == 0)) {
        (**(code **)(*unaff_EBX + 0x18))((void *)(unaff_EBX), auStack_3c);
      }
      else {
        FUN_00434040((undefined2 *)&piStack_74);
        if (param_1[0x1f] == 0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)(param_1[0x1f] + -4);
        }
        (**(code **)(*piVar5 + 0x20))((void *)(piVar5), &piStack_74);
        (**(code **)(*unaff_EBP + 0x18))((void *)(unaff_EBP), &local_78);
      }
      if (*(char *)((int)this + 0x22c) != '\0') {
        (**(code **)(*unaff_ESI + 0x4c))((void *)(unaff_ESI), 0,*(undefined4 *)((int)this + 0x230));
      }
      (**(code **)(*unaff_ESI + 0x30))((void *)(unaff_ESI), *(char *)((int)this + 0x22) == '\0');
      (**(code **)(*unaff_EDI + 8))((void *)(unaff_EDI), 0);
      FUN_00a7f430((void *)((int)this + 0x250),(int *)&local_78);
    }
  }
  iVar6 = *(int *)((int)this + 0x1fc);
  if (iVar6 != 0) {
    iVar2 = param_1[0x24];
    puVar8 = *(undefined4 **)((int)this + 0x1bc);
    iVar3 = *(int *)((int)this + 0x1e8);
    if (puVar8 != *(undefined4 **)((int)this + 0x1c0)) {
      do {
        if (puVar8[4] != 0) {
          (**(code **)(*(int *)*puVar8 + 0x30))((void *)(*puVar8), puVar8[5] + iVar2 * iVar6 + iVar3);
        }
        puVar8 = puVar8 + 6;
      } while (puVar8 != *(undefined4 **)((int)this + 0x1c0));
    }
    piVar5 = *(int **)((int)this + 0x204);
    if (piVar5 < *(int **)((int)this + 0x208)) {
      *(int **)((int)this + 0x204) = piVar5 + 1;
      if (piVar5 != (int *)0x0) {
        *piVar5 = param_1[0x24];
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x200),piVar5,param_1 + 0x24);
    }
  }
  *param_1 = (int)DAT_01678fd8;
  DAT_01678fd8 = param_1;
  if (local_78 != (int *)0x0) {
    (**(code **)(*local_78 + 4))((void *)(local_78));
  }
LAB_00aa09a8: ;
  if (((*(int **)((int)this + 0x248) != (int *)0x0) && (*(int *)((int)this + 0x2c) == 0)) &&
     (*(char *)((int)this + 0x21) != '\0')) {
                    // WARNING: Could not recover jumptable at 0x00aa09d0. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)((int)this + 0x248) + 0xc))((void *)(*(int *)((int)this + 0x248)));
    return;
  }
  return;
}
#undef local_78
#undef piStack_74
#undef afStack_70
#undef auStack_3c
#undef uStack_38
#undef sStack_36
#undef iStack_34
#undef iStack_30
#undef iStack_2c
#undef afStack_24
#undef DAT_01678fd8
#define DAT_01678fd8 (*(int * *)GIMG(0x1678fd8))

// FUN_00aa09e0 @ 0x00aa09e0 (SporeApp(V2).c:1064178)
#undef DAT_01678fd8
#define DAT_01678fd8 (*(undefined4 * *)GIMG(0x1678fd8))
undefined4 * FUN_00aa09e0(int param_1)
{
  uint uVar1;
  undefined4 *_Dst;
  
  do {
    if (DAT_01678fd8 != (undefined4 *)0x0) {
      _Dst = DAT_01678fd8;
      DAT_01678fd8 = (undefined4 *)*DAT_01678fd8;
      goto LAB_00aa0a00;
    }
    uVar1 = FUN_00926650(&DAT_01678fc8,(int *)0x0,0);
  } while ((char)uVar1 != '\0');
  _Dst = (undefined4 *)0x0;
LAB_00aa0a00: ;
  memset(_Dst,0,0xa0);
  if (*(int *)(param_1 + 0x1fc) != 0) {
    if (*(int *)(param_1 + 0x200) != *(int *)(param_1 + 0x204)) {
      _Dst[0x24] = *(undefined4 *)(*(int *)(param_1 + 0x204) + -4);
      *(int *)(param_1 + 0x204) = *(int *)(param_1 + 0x204) + -4;
      return _Dst;
    }
    _Dst[0x24] = (*(int *)(param_1 + 0x1ec) - *(int *)(param_1 + 0x1e8)) / *(int *)(param_1 + 0x1fc)
    ;
    FUN_004c0410((int *)(param_1 + 0x1e8),
                 (*(int *)(param_1 + 0x1ec) - *(int *)(param_1 + 0x1e8)) + *(int *)(param_1 + 0x1fc)
                );
  }
  return _Dst;
}
#undef DAT_01678fd8
#define DAT_01678fd8 (*(int * *)GIMG(0x1678fd8))

// FUN_00aa0a90 @ 0x00aa0a90 (SporeApp(V2).c:1064212) [ci_lift]
void FUN_00aa0a90_ghidra(void *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = (int *)((int)param_1 + 0x24);
  piVar4 = (int *)*piVar1;
  while (piVar4 != piVar1) {
    piVar2 = (int *)piVar4[1];
    piVar3 = (int *)*piVar4;
    *piVar2 = (int)piVar3;
    piVar3[1] = (int)piVar2;
    *piVar4 = 0;
    piVar4[1] = 0;
    FUN_00aa06b0(param_1,piVar4);
    *(int *)((int)param_1 + 0x2c) = *(int *)((int)param_1 + 0x2c) + -1;
    piVar4 = piVar3;
  }
  piVar4 = (int *)*piVar1;
  while (piVar4 != piVar1) {
    piVar2 = (int *)*piVar4;
    piVar4[1] = 0;
    *piVar4 = 0;
    piVar4 = piVar2;
  }
  *piVar1 = (int)piVar1;
  *(int **)((int)param_1 + 0x28) = piVar1;
  return;
}

// FUN_00aa0b00 @ 0x00aa0b00 (SporeApp(V2).c:1064247) [vcall_this]
void FUN_00aa0b00(void *this, int param_1)
{
  char cVar1;
  int *this_00;
  uint uVar2;
  
  if (*(char *)((int)this + 0x20) != '\0') {
    if ((*(int **)((int)this + 0x248) != (int *)0x0) && (*(int *)((int)this + 0x2c) == 0)) {
      (**(code **)(**(int **)((int)this + 0x248) + 0xc))((void *)(*(int *)((int)this + 0x248)), param_1);
    }
    *(int *)((int)this + 0x128) = param_1;
    *(bool *)((int)this + 0x21) = param_1 == 0;
    if (param_1 != 0) {
      *(undefined1 *)((int)this + 0x20) = 0;
      FUN_00aa0a90(this);
      this_00 = (int *)((int)this + 0x250);
      uVar2 = 0;
      if (*(int *)((int)this + 0x254) - *(int *)((int)this + 0x250) >> 2 != 0) {
        do {
          cVar1 = (**(code **)(**(int **)(*this_00 + uVar2 * 4) + 0x10))((void *)(*(int *)(*this_00 + uVar2 * 4)));
          if (cVar1 != '\0') {
            (**(code **)(**(int **)(*this_00 + uVar2 * 4) + 0xc))((void *)(*(int *)(*this_00 + uVar2 * 4)), param_1);
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)(*(int *)((int)this + 0x254) - *this_00 >> 2));
      }
      FUN_00533500(this_00,(int *)*this_00,*(int **)((int)this + 0x254));
    }
  }
  return;
}

// FUN_00aa0ba0 @ 0x00aa0ba0 (SporeApp(V2).c:1064282) [frame, vcall_this]
#undef DAT_01678f44
#undef DAT_01678f48
#undef DAT_01678f4c
#define DAT_01678f44 (*(float *)GIMG(0x1678f44))
#define DAT_01678f48 (*(float *)GIMG(0x1678f48))
#define DAT_01678f4c (*(float *)GIMG(0x1678f4c))
void FUN_00aa0ba0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  void *pvVar5;
  char cVar6;
  undefined1 uVar7;
  int *piVar8;
  int *piVar9;
  float *pfVar10;
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = *(int *)((int)this + 0xc);
  pfVar10 = (float *)(iVar1 + 0x7c);
  local_4 = 1e-06;
  if (*(float *)(iVar1 + 0x7c) <= 1e-06) {
    pfVar10 = &local_4;
  }
  *(double *)((int)this + 0xc0) = (double)(1.0 / *pfVar10);
  *(undefined4 *)((int)this + 0x1b0) = *(undefined4 *)(iVar1 + 0x58);
  *(undefined4 *)((int)this + 0x1b4) = *(undefined4 *)(iVar1 + 0x5c);
  *(undefined4 *)((int)this + 0x1b8) = *(undefined4 *)(iVar1 + 0x60);
  *(undefined4 *)((int)this + 0x1a4) = *(undefined4 *)(iVar1 + 0x4c);
  *(undefined4 *)((int)this + 0x1a8) = *(undefined4 *)(iVar1 + 0x50);
  *(undefined4 *)((int)this + 0x1ac) = *(undefined4 *)(iVar1 + 0x54);
  iVar1 = *(int *)((int)this + 0xc);
  if (((*(float *)(iVar1 + 0x268) == DAT_01678f44) && (*(float *)(iVar1 + 0x26c) == DAT_01678f48))
     && (*(float *)(iVar1 + 0x270) == DAT_01678f4c)) {
    cVar6 = '\0';
  }
  else {
    cVar6 = '\x01';
  }
  *(char *)((int)this + 0x108) = cVar6;
  if (cVar6 != '\0') {
    FUN_00a78fd0((float *)(iVar1 + 0x268),(float *)((int)this + 0x10c),(float *)((int)this + 0x110))
    ;
  }
  uVar2 = *(uint *)(*(int *)((int)this + 0xc) + 0x1e8);
  uVar3 = *(uint *)(*(int *)((int)this + 0xc) + 0x1ec);
  if ((uVar2 & uVar3) != 0xffffffff) {
    piVar8 = (int *)(**(code **)(*param_1 + 0x8c))((void *)(param_1), uVar2,uVar3);
    piVar9 = *(int **)((int)this + 0x194);
    if (piVar8 != piVar9) {
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      *(int **)((int)this + 0x194) = piVar8;
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
    }
  }
  uVar2 = *(uint *)(*(int *)((int)this + 0xc) + 0x1f0);
  uVar3 = *(uint *)(*(int *)((int)this + 0xc) + 500);
  if ((uVar2 & uVar3) != 0xffffffff) {
    piVar8 = (int *)(**(code **)(*param_1 + 0x8c))((void *)(param_1), uVar2,uVar3);
    piVar9 = *(int **)((int)this + 0x198);
    if (piVar8 != piVar9) {
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      *(int **)((int)this + 0x198) = piVar8;
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
    }
  }
  uVar2 = *(uint *)(*(int *)((int)this + 0xc) + 0x1f8);
  uVar3 = *(uint *)(*(int *)((int)this + 0xc) + 0x1fc);
  if ((uVar2 & uVar3) != 0xffffffff) {
    piVar8 = (int *)(**(code **)(*param_1 + 0x8c))((void *)(param_1), uVar2,uVar3);
    piVar9 = *(int **)((int)this + 0x19c);
    if (piVar8 != piVar9) {
      if (piVar8 != (int *)0x0) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
      *(int **)((int)this + 0x19c) = piVar8;
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
    }
  }
  *(undefined4 *)((int)this + 0x15c) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1e0);
  *(undefined4 *)((int)this + 0x160) = *(undefined4 *)(*(int *)((int)this + 0xc) + 0x1e4);
  if (*(int **)((int)this + 0x194) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x194) + 8))((void *)(*(int *)((int)this + 0x194)));
    uVar7 = (**(code **)(**(int **)((int)this + 0x194) + 0x1c))((void *)(*(int *)((int)this + 0x194)));
    *(undefined1 *)((int)this + 0x1a0) = uVar7;
  }
  if (*(int **)((int)this + 0x198) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x198) + 8))((void *)(*(int *)((int)this + 0x198)));
    uVar7 = (**(code **)(**(int **)((int)this + 0x198) + 0x1c))((void *)(*(int *)((int)this + 0x198)));
    *(undefined1 *)((int)this + 0x1a1) = uVar7;
  }
  if (*(int **)((int)this + 0x19c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x19c) + 8))((void *)(*(int *)((int)this + 0x19c)));
    uVar7 = (**(code **)(**(int **)((int)this + 0x19c) + 0x1c))((void *)(*(int *)((int)this + 0x19c)));
    *(undefined1 *)((int)this + 0x1a2) = uVar7;
  }
  FUN_00a8d020((void *)((int)this + 0x1bc),*(int **)((int)this + 0x1bc),*(int **)((int)this + 0x1c0)
              );
  pvVar4 = *(void **)((int)this + 0x1d8);
  pvVar5 = *(void **)((int)this + 0x1d4);
  memcpy(pvVar5,pvVar4,0);
  *(int *)((int)this + 0x1d8) = (int)pvVar5 + (*(int *)((int)this + 0x1d8) - (int)pvVar4);
  *(undefined4 *)((int)this + 0x1fc) = 0;
  pvVar4 = *(void **)((int)this + 0x1ec);
  pvVar5 = *(void **)((int)this + 0x1e8);
  memcpy(pvVar5,pvVar4,0);
  *(int *)((int)this + 0x1ec) = (int)pvVar5 + (*(int *)((int)this + 0x1ec) - (int)pvVar4);
  piVar9 = (int *)(*(int *)((int)this + 0xc) + 0x1b0);
  *(undefined1 *)((int)this + 0x214) = 0;
  if (*piVar9 != *(int *)(*(int *)((int)this + 0xc) + 0x1b4)) {
    *(int *)((int)this + 0x1fc) = 0;
    local_4 = 0.0;
    FUN_00a7fc10(param_1,piVar9,(void *)((int)this + 0x1bc),(int *)&local_4,
                 (int *)((int)this + 0x1fc),(undefined1 *)((int)this + 0x214));
    *(undefined1 *)((int)this + 0x1d0) = 0;
    FUN_004c0410((void *)((int)this + 0x1d4),(uint)local_4);
  }
  return;
}
#undef local_4
#undef DAT_01678f44
#undef DAT_01678f48
#undef DAT_01678f4c
#define DAT_01678f44 (*(undefined4 *)GIMG(0x1678f44))
#define DAT_01678f48 (*(undefined4 *)GIMG(0x1678f48))
#define DAT_01678f4c (*(undefined4 *)GIMG(0x1678f4c))

// FUN_00aa0ed0 @ 0x00aa0ed0 (SporeApp(V2).c:1064411) [ci_lift, vcall_this]
void FUN_00aa0ed0_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  bool bVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_3c;
  float local_30;
  
  uVar7 = *(uint *)(*(int *)((int)this + 0xc) + 8);
  local_3c = *(float *)((int)this + 0x17c);
  if ((uVar7 >> 8 & 1) == 0) {
    if ((uVar7 >> 9 & 1) != 0) {
      local_3c = *(float *)((int)this + 0x40) * *(float *)((int)this + 0x40) * local_3c;
      goto LAB_00aa0f46;
    }
    if ((uVar7 >> 10 & 1) == 0) goto LAB_00aa0f46;
    fVar11 = *(float *)((int)this + 0x40);
    fVar11 = fVar11 * fVar11 * fVar11;
  }
  else {
    fVar11 = *(float *)((int)this + 0x40);
  }
  local_3c = fVar11 * local_3c;
LAB_00aa0f46: ;
  bVar1 = false;
  do {
    pfVar2 = (float *)&DAT_01458c1c;
    if (param_1 <= 0.06666667) {
      pfVar2 = &param_1;
    }
    fVar11 = *pfVar2;
    iVar4 = *(int *)((int)this + 0xb8) + 1;
    fVar12 = fVar11 * (float)*(double *)((int)this + 0xc0) + (float)*(double *)((int)this + 0xb0);
    *(double *)((int)this + 0xb0) = (double)fVar12;
    fVar13 = (float)iVar4;
    if (iVar4 < 0) {
      fVar13 = fVar13 + 4.2949673e+09;
    }
    if (fVar13 < fVar12) {
      *(int *)((int)this + 0xb8) = iVar4;
      if ((*(uint *)(*(int *)((int)this + 0xc) + 8) >> 0x1e & 1) != 0) {
        FUN_00aa0a90(this);
      }
      iVar4 = *(int *)((int)this + 0xc);
      iVar3 = *(int *)(iVar4 + 0x80);
      if ((iVar3 == 0) || (*(int *)((int)this + 0xb8) != iVar3)) {
        if (0.0 <= *(float *)(iVar4 + 0x24)) {
          fVar12 = (float)*(int *)((int)this + 0xb8);
          if (*(int *)((int)this + 0xb8) < 0) {
            fVar12 = fVar12 + 4.2949673e+09;
          }
          bVar1 = true;
          fVar11 = fVar11 - ((float)*(double *)((int)this + 0xb0) - fVar12) *
                            *(float *)(iVar4 + 0x7c);
          *(double *)((int)this + 0xb0) = (double)fVar12;
        }
      }
      else {
        if ((*(uint *)(iVar4 + 8) >> 2 & 1) == 0) {
          if (*(int *)(*(int *)((int)this + 0xc) + 8) < 0) {
            return;
          }
          (**(code **)(*(int *)this + 0xc))((void *)(this), 0);
          return;
        }
        *(int *)((int)this + 0xb8) = iVar3 + -1;
        fVar12 = (float)*(int *)(iVar4 + 0x80);
        if (*(int *)(iVar4 + 0x80) < 0) {
          fVar12 = fVar12 + 4.2949673e+09;
        }
        *(double *)((int)this + 0xb0) = (double)(fVar12 - 1e-06);
      }
    }
    fVar12 = (float)*(int *)((int)this + 0xb8);
    if (*(int *)((int)this + 0xb8) < 0) {
      fVar12 = fVar12 + 4.2949673e+09;
    }
    iVar4 = *(int *)((int)this + 0xc);
    iVar3 = (*(int *)(iVar4 + 0x6c) - (int)*(float **)(iVar4 + 0x68) >> 2) + -1;
    if (iVar3 == 0) {
      fVar12 = **(float **)(iVar4 + 0x68);
    }
    else {
      fVar13 = (float)iVar3;
      if (iVar3 < 0) {
        fVar13 = fVar13 + 4.2949673e+09;
      }
      fVar13 = fVar13 * ((float)*(double *)((int)this + 0xb0) - fVar12);
      iVar3 = (int)fVar13;
      fVar13 = fVar13 - (float)iVar3;
      if (fVar13 <= 0.0) {
        fVar12 = *(float *)(*(int *)(iVar4 + 0x68) + iVar3 * 4);
      }
      else {
        iVar4 = *(int *)(iVar4 + 0x68);
        fVar12 = *(float *)(iVar4 + iVar3 * 4);
        fVar12 = (*(float *)(iVar4 + 4 + iVar3 * 4) - fVar12) * fVar13 + fVar12;
      }
    }
    fVar12 = fVar12 * fVar11 * local_3c + *(float *)((int)this + 200);
    *(float *)((int)this + 200) = fVar12;
    iVar4 = (int)ROUND(fVar12);
    if (fVar12 < (float)iVar4) {
      iVar4 = iVar4 + -1;
    }
    fVar12 = (float)iVar4;
    *(float *)((int)this + 200) = *(float *)((int)this + 200) - fVar12;
    local_30 = param_1;
    if (0 < iVar4) {
      do {
        piVar5 = FUN_00aa09e0((int)this);
        uVar6 = FUN_00a9ddd0(this,(int)piVar5);
        if (((char)uVar6 == '\0') ||
           (uVar7 = FUN_00a9dc00(this,(int)piVar5,local_30), (char)uVar7 == '\0')) {
          FUN_00aa06b0(this,piVar5);
        }
        else {
          *piVar5 = *(int *)((int)this + 0x24);
          piVar5[1] = (int)this + 0x24;
          *(int **)((int)this + 0x24) = piVar5;
          *(int **)(*piVar5 + 4) = piVar5;
          *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 1;
        }
        iVar4 = iVar4 + -1;
        local_30 = local_30 - fVar11 / fVar12;
      } while (iVar4 != 0);
    }
    param_1 = param_1 - fVar11;
    if (bVar1) {
      fVar11 = *(float *)(*(int *)((int)this + 0xc) + 0x24);
      fVar12 = *(float *)(*(int *)((int)this + 0xc) + 0x28);
      fVar8 = FUN_009360d0(&DAT_016778dc);
      fVar9 = (float10)fVar12;
      fVar10 = (float10)fVar11;
      fVar8 = fVar8 * (fVar9 - fVar10) + fVar10;
      if ((fVar8 < fVar9) && (fVar9 = fVar8, fVar8 < fVar10)) {
        fVar9 = fVar10;
      }
      fVar8 = (float10)param_1;
      param_1 = (float)(fVar8 - fVar9);
      if (fVar8 - fVar9 < (float10)0) {
        *(float *)((int)this + 300) = -param_1;
        return;
      }
    }
    if (param_1 <= 0.0) {
      return;
    }
  } while( true );
}

// FUN_00aa1290 @ 0x00aa1290 (SporeApp(V2).c:1064575) [ci_lift, vcall_this]
void FUN_00aa1290_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  double dVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  
  fVar11 = param_1 * (float)*(double *)((int)this + 0xc0) + (float)*(double *)((int)this + 0xb0);
  *(double *)((int)this + 0xb0) = (double)fVar11;
  fVar1 = (float)*(int *)((int)this + 0xb8);
  if (*(int *)((int)this + 0xb8) < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  if (fVar1 <= fVar11) {
    fVar11 = **(float **)(*(int *)((int)this + 0xc) + 0x68) * *(float *)((int)this + 0x17c);
    iVar3 = (int)ROUND(fVar11);
    if ((float)iVar3 < fVar11) {
      iVar3 = iVar3 + 1;
    }
    dVar2 = (double)*(int *)((int)this + 0xb8);
    if (*(int *)((int)this + 0xb8) < 0) {
      dVar2 = dVar2 + 4294967296.0;
    }
    if (dVar2 <= *(double *)((int)this + 0xb0)) {
      while( true ) {
        if ((*(uint *)(*(int *)((int)this + 0xc) + 8) >> 0x1e & 1) != 0) {
          FUN_00aa0a90(this);
        }
        fVar11 = (float)*(int *)((int)this + 0xb8);
        if (*(int *)((int)this + 0xb8) < 0) {
          fVar11 = fVar11 + 4.2949673e+09;
        }
        fVar11 = ((float)*(double *)((int)this + 0xb0) - fVar11) *
                 *(float *)(*(int *)((int)this + 0xc) + 0x7c);
        if ((fVar11 < *(float *)(*(int *)((int)this + 0xc) + 0x14)) && (iVar7 = iVar3, 0 < iVar3)) {
          do {
            piVar4 = FUN_00aa09e0((int)this);
            uVar5 = FUN_00a9ddd0(this,(int)piVar4);
            if (((char)uVar5 == '\0') ||
               (uVar6 = FUN_00a9dc00(this,(int)piVar4,fVar11), (char)uVar6 == '\0')) {
              FUN_00aa06b0(this,piVar4);
            }
            else {
              *piVar4 = *(int *)((int)this + 0x24);
              piVar4[1] = (int)this + 0x24;
              *(int **)((int)this + 0x24) = piVar4;
              *(int **)(*piVar4 + 4) = piVar4;
              *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 1;
            }
            iVar7 = iVar7 + -1;
          } while (iVar7 != 0);
        }
        *(int *)((int)this + 0xb8) = *(int *)((int)this + 0xb8) + 1;
        iVar7 = *(int *)((int)this + 0xc);
        if ((*(uint *)(iVar7 + 0x80) != 0) &&
           (*(uint *)(iVar7 + 0x80) <= *(uint *)((int)this + 0xb8))) break;
        if (0.0 <= *(float *)(iVar7 + 0x24)) {
          fVar11 = *(float *)(iVar7 + 0x24);
          fVar1 = *(float *)(iVar7 + 0x28);
          fVar8 = FUN_009360d0(&DAT_016778dc);
          fVar9 = (float10)fVar1;
          fVar10 = (float10)fVar11;
          fVar8 = fVar8 * (fVar9 - fVar10) + fVar10;
          if ((fVar8 < fVar9) && (fVar9 = fVar8, fVar8 < fVar10)) {
            fVar9 = fVar10;
          }
          fVar9 = (float10)*(double *)((int)this + 0xb0) -
                  fVar9 * (float10)*(double *)((int)this + 0xc0);
          *(double *)((int)this + 0xb0) = (double)fVar9;
          fVar8 = (float10)*(int *)((int)this + 0xb8);
          if (*(int *)((int)this + 0xb8) < 0) {
            fVar8 = fVar8 + (float10)4294967296.0;
          }
          if (fVar9 < fVar8) {
            fVar8 = (float10)*(int *)((int)this + 0xb8);
            if (*(int *)((int)this + 0xb8) < 0) {
              fVar8 = fVar8 + (float10)4294967296.0;
            }
            *(float *)((int)this + 300) =
                 (float)((fVar8 - fVar9) * (float10)*(float *)(*(int *)((int)this + 0xc) + 0x7c));
            *(double *)((int)this + 0xb0) = (double)fVar8;
            return;
          }
        }
        dVar2 = (double)*(int *)((int)this + 0xb8);
        if (*(int *)((int)this + 0xb8) < 0) {
          dVar2 = dVar2 + 4294967296.0;
        }
        if (*(double *)((int)this + 0xb0) < dVar2) {
          return;
        }
      }
      if (*(int *)(iVar7 + 8) < 0) {
        return;
      }
      (**(code **)(*(int *)this + 0xc))((void *)(this), 0);
      return;
    }
  }
  return;
}

// FUN_00aa14f0 @ 0x00aa14f0 (SporeApp(V2).c:1064687) [ci_lift]
void FUN_00aa14f0_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  
  fVar1 = param_1 * (float)*(double *)((int)this + 0xc0) + (float)*(double *)((int)this + 0xb0);
  *(double *)((int)this + 0xb0) = (double)fVar1;
  fVar2 = (float)*(int *)((int)this + 0xb8);
  if (*(int *)((int)this + 0xb8) < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  if (fVar2 <= fVar1) {
    fVar1 = **(float **)(*(int *)((int)this + 0xc) + 0x68);
    iVar3 = (int)ROUND(fVar1);
    if ((float)iVar3 < fVar1) {
      iVar3 = iVar3 + 1;
    }
    for (iVar3 = iVar3 - *(int *)((int)this + 0x2c); 0 < iVar3; iVar3 = iVar3 + -1) {
      piVar4 = FUN_00aa09e0((int)this);
      uVar5 = FUN_00a9ddd0(this,(int)piVar4);
      if (((char)uVar5 == '\0') ||
         (uVar6 = FUN_00a9dc00(this,(int)piVar4,param_1), (char)uVar6 == '\0')) {
        FUN_00aa06b0(this,piVar4);
      }
      else {
        *piVar4 = *(int *)((int)this + 0x24);
        piVar4[1] = (int)this + 0x24;
        *(int **)((int)this + 0x24) = piVar4;
        *(int **)(*piVar4 + 4) = piVar4;
        *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 1;
      }
    }
  }
  return;
}

// FUN_00aa15c0 @ 0x00aa15c0 (SporeApp(V2).c:1064730) [vcall_this]
void FUN_00aa15c0(void *this, int *param_1, int *param_2, undefined4 param_3)
{
  undefined4 uVar1;
  
  *(int **)((int)this + 0x14) = param_1;
  uVar1 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  *(undefined4 *)((int)this + 0x18) = uVar1;
  *(undefined4 *)((int)this + 0x1c) = param_3;
  FUN_00aa0ba0(this,param_2);
  return;
}

// FUN_00aa1610 @ 0x00aa1610 (SporeApp(V2).c:1064745) [ci_lift, code_label, vcall_this]
void FUN_00aa1610_ghidra(void *this, double param_1_, double param_2_, int param_3)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  extern uint LAB_00aa1688();
  extern uint LAB_00aa1ace();
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  void *this_00;
  undefined4 *puVar9;
  float fVar10;
  float local_10;
  
  if (*(char *)((int)this + 0xa8) != '\0') {
    param_1 = *(float *)(*(int *)((int)this + 0xc) + 0x18) + param_1;
    *(undefined1 *)((int)this + 0xa8) = 0;
  }
  iVar4 = *(int *)((int)this + 0xc);
  if ((*(int *)(iVar4 + 8) < 0) && (*(char *)((int)this + 0x21) == '\0')) {
    fVar10 = (1.0 - (float)*(double *)((int)this + 0xb0)) * *(float *)(iVar4 + 0x7c) - 0.01;
    if (0.0 < fVar10) {
      if (param_1 <= fVar10) goto LAB_00aa1688;
    }
    else {
      fVar10 = 0.0;
    }
    param_1 = fVar10;
  }
LAB_00aa1688: ;
  *(double *)((int)this + 0xa0) = (double)(param_1 + (float)*(double *)((int)this + 0xa0));
  *(float *)((int)this + 0x17c) =
       ((*(float *)((int)this + 0x168) - *(float *)((int)this + 0x164)) * param_2 +
       *(float *)((int)this + 0x164)) * *(float *)((int)this + 0x140);
  *(float *)((int)this + 0x180) =
       ((*(float *)((int)this + 0x170) - *(float *)((int)this + 0x16c)) * param_2 +
       *(float *)((int)this + 0x16c)) * *(float *)((int)this + 0x148);
  *(undefined4 *)((int)this + 0x188) = *(undefined4 *)((int)this + 0x150);
  *(undefined4 *)((int)this + 0x18c) = *(undefined4 *)((int)this + 0x154);
  *(float *)((int)this + 0x184) =
       ((*(float *)((int)this + 0x178) - *(float *)((int)this + 0x174)) * param_2 +
       *(float *)((int)this + 0x174)) * *(float *)((int)this + 0x14c);
  *(undefined4 *)((int)this + 400) = *(undefined4 *)((int)this + 0x158);
  if ((*(byte *)(iVar4 + 0xb) & 1) != 0) {
    *(float *)((int)this + 0x114) = *(float *)(iVar4 + 0x280);
    *(undefined4 *)((int)this + 0x118) = *(undefined4 *)(iVar4 + 0x284);
    *(undefined4 *)((int)this + 0x11c) = *(undefined4 *)(iVar4 + 0x288);
    FUN_007cdee0((void *)((int)this + 0x30),(float *)((int)this + 0x114));
    *(undefined4 *)((int)this + 0x120) = 0x3f800000;
  }
  iVar4 = *(int *)((int)this + 0x18);
  fVar10 = *(float *)(*(int *)((int)this + 0xc) + 0x154);
  fVar2 = *(float *)(iVar4 + 0xdc);
  pfVar1 = (float *)((int)this + 0xcc);
  fVar3 = *(float *)(iVar4 + 0xe0);
  *pfVar1 = fVar10 * *(float *)(iVar4 + 0xd8);
  *(float *)((int)this + 0xd0) = fVar2 * fVar10;
  *(float *)((int)this + 0xd4) = fVar3 * fVar10;
  fVar10 = *(float *)(*(int *)((int)this + 0xc) + 0x150);
  fVar2 = *(float *)(iVar4 + 0xc0);
  fVar3 = *(float *)(iVar4 + 0xc4);
  *pfVar1 = fVar10 * *(float *)(iVar4 + 0xbc) + *pfVar1;
  *(float *)((int)this + 0xd0) = fVar2 * fVar10 + *(float *)((int)this + 0xd0);
  *(float *)((int)this + 0xd4) = fVar3 * fVar10 + *(float *)((int)this + 0xd4);
  if (*(float *)((int)this + 0x78) != 1.0) {
    fVar10 = 1.0 / *(float *)((int)this + 0x78);
    *pfVar1 = *pfVar1 * fVar10;
    *(float *)((int)this + 0xd0) = *(float *)((int)this + 0xd0) * fVar10;
    *(float *)((int)this + 0xd4) = *(float *)((int)this + 0xd4) * fVar10;
  }
  if ((*(byte *)((int)this + 0x68) & 2) != 0) {
    fVar10 = *(float *)((int)this + 0xd4);
    fVar2 = *(float *)((int)this + 0xd0);
    fVar3 = *pfVar1;
    *pfVar1 = *(float *)((int)this + 0x84) * fVar10 + *(float *)((int)this + 0x80) * fVar2 +
              fVar3 * *(float *)((int)this + 0x7c);
    *(float *)((int)this + 0xd0) =
         *(float *)((int)this + 0x90) * fVar10 + *(float *)((int)this + 0x8c) * fVar2 +
         fVar3 * *(float *)((int)this + 0x88);
    *(float *)((int)this + 0xd4) =
         *(float *)((int)this + 0x9c) * fVar10 + *(float *)((int)this + 0x98) * fVar2 +
         fVar3 * *(float *)((int)this + 0x94);
  }
  iVar4 = *(int *)((int)this + 0xc);
  fVar10 = *(float *)(iVar4 + 0x13c);
  fVar2 = *(float *)(iVar4 + 0x140);
  *pfVar1 = *pfVar1 + *(float *)(iVar4 + 0x138);
  *(float *)((int)this + 0xd0) = fVar10 + *(float *)((int)this + 0xd0);
  *(float *)((int)this + 0xd4) = fVar2 + *(float *)((int)this + 0xd4);
  if ((*(uint *)(*(int *)((int)this + 0xc) + 8) >> 0x13 & 1) != 0) {
    this_00 = (void *)((int)this + 0xd8);
    local_10 = 2.8026e-45;
    do {
      FUN_00a79300(this_00,pfVar1);
      this_00 = (void *)((int)this_00 + 0x18);
      local_10 = (float)((int)local_10 + -1);
    } while (local_10 != 0.0);
  }
  if ((*(int *)((int)this + 0x1d4) != *(int *)((int)this + 0x1d8)) &&
     (*(char *)((int)this + 0x1d0) == '\0')) {
    puVar9 = *(undefined4 **)((int)this + 0x1bc);
    if (puVar9 != *(undefined4 **)((int)this + 0x1c0)) {
      do {
        (**(code **)(*(int *)*puVar9 + 0x20))
                  ((void *)(*puVar9), puVar9[1],(int)this + 0x30,(byte *)((int)this + 0x68),
                   puVar9[3] + *(int *)((int)this + 0x1d4));
        puVar9 = puVar9 + 6;
      } while (puVar9 != *(undefined4 **)((int)this + 0x1c0));
    }
    *(undefined1 *)((int)this + 0x1d0) = 1;
  }
  piVar7 = *(int **)((int)this + 0x24);
  while (piVar7 != (int *)((int)this + 0x24)) {
    uVar8 = FUN_00a9dc00(this,(int)piVar7,param_1);
    if ((char)uVar8 == '\0') {
      piVar5 = (int *)piVar7[1];
      piVar6 = (int *)*piVar7;
      *piVar5 = (int)piVar6;
      piVar6[1] = (int)piVar5;
      *piVar7 = 0;
      piVar7[1] = 0;
      FUN_00aa06b0(this,piVar7);
      *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + -1;
      piVar7 = piVar6;
    }
    else {
      piVar7 = (int *)*piVar7;
    }
  }
  if ((*(char *)((int)this + 0x21) == '\0') && (*(char *)((int)this + 0x24c) == '\0')) {
    local_10 = param_1;
    if (0.0 < *(float *)((int)this + 300)) {
      local_10 = *(float *)((int)this + 300) - param_1;
      *(float *)((int)this + 300) = local_10;
      if (0.0 < local_10) goto LAB_00aa1ace;
      local_10 = -local_10;
    }
    fVar10 = *(float *)(*(int *)((int)this + 0xc) + 0x18);
    if ((0.01 < fVar10) && (fVar10 = fVar10 - 0.01, fVar10 < local_10)) {
      local_10 = fVar10;
    }
    uVar8 = *(uint *)(*(int *)((int)this + 0xc) + 8);
    if ((uVar8 >> 1 & 1) == 0) {
      if ((uVar8 & 1) == 0) {
        FUN_00aa0ed0(this,local_10);
      }
      else {
        FUN_00aa1290(this,local_10);
      }
    }
    else {
      FUN_00aa14f0(this,local_10);
    }
  }
LAB_00aa1ace: ;
  FUN_00a9f170(this,param_1,param_2,param_3);
  FUN_00aa0600((int)this);
  if (((*(char *)((int)this + 0x21) == '\0') || (*(int *)((int)this + 0x2c) != 0)) ||
     (*(int *)((int)this + 0x250) != *(int *)((int)this + 0x254))) {
    if ((*(uint *)(*(int *)((int)this + 0xc) + 8) >> 0x13 & 1) != 0) {
      FUN_00a9ae00(this,param_1);
    }
    *(int *)(param_3 + 0x24) = *(int *)(param_3 + 0x24) + *(int *)((int)this + 0x2c);
  }
  else {
    *(undefined1 *)((int)this + 0x20) = 0;
    if (*(int **)((int)this + 0x248) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x248) + 0xc))((void *)(*(int *)((int)this + 0x248)), 0);
      return;
    }
  }
  return;
}

// FUN_00aa1bb0 @ 0x00aa1bb0 (SporeApp(V2).c:1064925) [code_label]
#undef DAT_01675ef8
#undef _DAT_01675efc
#undef _DAT_01675f04
#undef _DAT_01675f08
#undef _DAT_01675f0c
#define DAT_01675ef8 (*(undefined1 * *)GIMG(0x1675ef8))
#define _DAT_01675efc (*(undefined4 *)GIMG(0x1675efc))
#define _DAT_01675f04 (*(undefined4 *)GIMG(0x1675f04))
#define _DAT_01675f08 (*(undefined4 *)GIMG(0x1675f08))
#define _DAT_01675f0c (*(undefined4 *)GIMG(0x1675f0c))
void FUN_00aa1bb0(void)
{
  extern uint LAB_00a9ba20();
  extern uint LAB_00aa05a0();
  extern uint LAB_00aa1b60();
  DAT_01675ef8 = &LAB_00aa05a0;
  _DAT_01675efc = &LAB_00aa1b60;
  _DAT_01675f04 = &LAB_00a9ba20;
  _DAT_01675f08 = 1;
  _DAT_01675f0c = 2;
  return;
}
#undef DAT_01675ef8
#undef _DAT_01675efc
#undef _DAT_01675f04
#undef _DAT_01675f08
#undef _DAT_01675f0c
#define DAT_01675ef8 (*(undefined * *)GIMG(0x1675ef8))

// FUN_00aa1bf0 @ 0x00aa1bf0 (SporeApp(V2).c:1064938)
int FUN_00aa1bf0(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x28;
    param_3 = param_3 + 0x28;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00aa1c30 @ 0x00aa1c30 (SporeApp(V2).c:1064959)
void FUN_00aa1c30(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x28) {
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00aa1c70 @ 0x00aa1c70 (SporeApp(V2).c:1064975)
undefined4 * FUN_00aa1c70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  FUN_00aa1c30(*(uint *)((int)this + 0x2c),*(uint *)((int)this + 0x30));
  iVar1 = *(int *)((int)this + 0x2c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00aa1cc0 @ 0x00aa1cc0 (SporeApp(V2).c:1064994)
undefined4 * FUN_00aa1cc0(void *this, undefined4 *param_1)
{
  void *pvVar1;
  size_t _Size;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  FUN_004aa350((undefined4 *)((int)this + 8),(int)(param_1[3] - param_1[2]) >> 2);
  _Size = param_1[3] - (int)param_1[2];
  pvVar1 = memcpy(*(void **)((int)this + 8),(void *)param_1[2],_Size);
  *(void **)((int)this + 0xc) = (void *)((int)pvVar1 + ((int)_Size >> 2) * 4);
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined1 *)((int)this + 0x24) = *(undefined1 *)(param_1 + 9);
  *(undefined1 *)((int)this + 0x25) = *(undefined1 *)((int)param_1 + 0x25);
  return this;
}

// FUN_00aa1d30 @ 0x00aa1d30 (SporeApp(V2).c:1065015)
int * FUN_00aa1d30(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 10) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00aa1cc0((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x28;
  }
  return param_1;
}

// FUN_00aa1d70 @ 0x00aa1d70 (SporeApp(V2).c:1065030)
void * FUN_00aa1d70(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00aa1cc0(param_3,param_1);
    }
    param_1 = param_1 + 10;
    param_3 = (void *)((int)param_3 + 0x28);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00aa1db0 @ 0x00aa1db0 (SporeApp(V2).c:1065048)
undefined4 * FUN_00aa1db0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    FUN_0050d4e0(param_3 + 2,param_1 + 2);
    param_3[7] = param_1[7];
    puVar1 = param_1 + 10;
    puVar2 = param_3 + 10;
    param_3[8] = param_1[8];
    *(undefined1 *)(param_3 + 9) = *(undefined1 *)(param_1 + 9);
    *(undefined1 *)((int)param_3 + 0x25) = *(undefined1 *)((int)param_1 + 0x25);
    param_1 = puVar1;
    param_3 = puVar2;
  } while (puVar1 != param_2);
  return puVar2;
}

// FUN_00aa1e10 @ 0x00aa1e10 (SporeApp(V2).c:1065075)
void FUN_00aa1e10(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      FUN_0050d4e0(param_1 + 2,param_3 + 2);
      param_1[7] = param_3[7];
      puVar1 = param_1 + 10;
      param_1[8] = param_3[8];
      *(undefined1 *)(param_1 + 9) = *(undefined1 *)(param_3 + 9);
      *(undefined1 *)((int)param_1 + 0x25) = *(undefined1 *)((int)param_3 + 0x25);
      param_1 = puVar1;
    } while (puVar1 != param_2);
  }
  return;
}

// FUN_00aa1e60 @ 0x00aa1e60 (SporeApp(V2).c:1065098)
undefined4 * FUN_00aa1e60(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x28;
    puVar2 = param_3 + -10;
    *puVar2 = *(undefined4 *)(param_2 + -0x28);
    param_3[-9] = *(undefined4 *)(param_2 + -0x24);
    FUN_0050d4e0(param_3 + -8,(uint *)(param_2 + -0x20));
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    *(undefined1 *)(param_3 + -1) = *(undefined1 *)(param_2 + -4);
    *(undefined1 *)((int)param_3 + -3) = *(undefined1 *)(param_2 + -3);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_00aa1ec0 @ 0x00aa1ec0 (SporeApp(V2).c:1065125)
void FUN_00aa1ec0(void *param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      FUN_00aa1cc0(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x28);
  }
  return;
}

// FUN_00aa1ef0 @ 0x00aa1ef0 (SporeApp(V2).c:1065139)
undefined4 * FUN_00aa1ef0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_00aa1db0(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_00aa1c30((uint)puVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 0x28;
  return param_1;
}

// FUN_00aa1f40 @ 0x00aa1f40 (SporeApp(V2).c:1065154) [frame]
void FUN_00aa1f40(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
#define local_28 GHIDRA_FARR(undefined4, [2], 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
  
  uVar2 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x28) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x28;
    uVar4 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar4 = 1;
    }
    param_2 = iVar1 + param_2;
    if (param_2 < uVar4) {
      param_2 = uVar4;
    }
    if (param_2 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = (void *)DoAllocateBuckets_e68c90(param_2 * 0x28,"EASTL",0);
    }
    puVar5 = param_1;
    puVar6 = *(undefined4 **)this;
    param_1 = FUN_00aa1d70(puVar6,param_1,pvVar3);
    FUN_00aa1bf0((int)puVar6,(int)puVar5,(int)pvVar3);
    FUN_00aa1ec0(param_1,uVar2,param_3);
    puVar6 = param_1 + uVar2 * 10;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = FUN_00aa1d70(puVar5,param_1,puVar6);
    FUN_00aa1bf0((int)puVar5,(int)param_1,(int)puVar6);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)((int)this + 4) = param_3;
    *(void **)this = pvVar3;
    *(void **)((int)this + 8) = (void *)((int)pvVar3 + param_2 * 0x28);
  }
  else if (param_2 != 0) {
    FUN_00aa1cc0(local_28,param_3);
    puVar6 = *(undefined4 **)((int)this + 4);
    uVar4 = (*(int *)((int)this + 4) - (int)param_1) / 0x28;
    if (uVar2 < uVar4) {
      FUN_00aa1d30((int *)&param_3,puVar6 + uVar2 * -10,puVar6,(int)puVar6);
      puVar5 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x28;
      FUN_00aa1e60((int)param_1,(int)(puVar6 + uVar2 * -10),puVar6);
      puVar6 = puVar5 + uVar2 * 10;
    }
    else {
      FUN_00aa1ec0(puVar6,uVar2 - uVar4,local_28);
      puVar5 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar2 - uVar4) * 0x28;
      FUN_00aa1d30((int *)&param_1,param_1,puVar6,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0x28;
    }
    FUN_00aa1e10(puVar5,puVar6,local_28);
    if ((local_20 != 0) && (*(int *)(local_20 + -4) != 0)) {
      FUN_00f47380(local_20);
      return;
    }
  }
  return;
}
#undef local_28
#undef local_20

// FUN_00aa2150 @ 0x00aa2150 (SporeApp(V2).c:1065229) [frame]
void FUN_00aa2150(void *this, uint param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
#define local_3 GHIDRA_FVAR(undefined1, 0x3)
  
  iVar1 = *(int *)this;
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((uint)(((int)puVar2 - iVar1) / 0x28) < param_1) {
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_3 = 0;
    FUN_00aa1f40(this,puVar2,param_1 - ((int)puVar2 - iVar1) / 0x28,&local_28);
    if ((local_20 != 0) && (*(int *)(local_20 + -4) != 0)) {
      FUN_00f47380(local_20);
    }
    return;
  }
  FUN_00aa1ef0(this,(undefined4 *)(iVar1 + param_1 * 0x28),puVar2);
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_c
#undef local_8
#undef local_4
#undef local_3

// FUN_00aa2210 @ 0x00aa2210 (SporeApp(V2).c:1065268) [vcall_this]
int * FUN_00aa2210(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  FUN_00aa2150(param_2,(uint)param_1);
  piVar2 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    iVar3 = 0;
    do {
      iVar4 = *param_2 + iVar3;
      (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar4,8);
      FUN_007d27d0(piVar1,(int *)(iVar4 + 8));
      FUN_0093a780(piVar1,(uint *)(iVar4 + 0x1c),1,0);
      FUN_0093a780(piVar1,(uint *)(iVar4 + 0x20),1,0);
      FUN_0093a6c0(piVar1,iVar4 + 0x24,1);
      FUN_0093a6c0(piVar1,iVar4 + 0x25,1);
      piVar2 = (int *)((int)piVar2 + 1);
      iVar3 = iVar3 + 0x28;
    } while (piVar2 < param_1);
  }
  return piVar1;
}

// FUN_00aa22b0 @ 0x00aa22b0 (SporeApp(V2).c:1065299) [vcall_this]
void FUN_00aa22b0(int *param_1, undefined4 param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  iVar2 = param_3;
  *(uint *)(param_3 + 8) = (uint)param_1 & 3;
  FUN_0093a800(piVar1,(uint *)(param_3 + 0x10),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x18),1,0);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0x1c,0xc);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x28),1,0);
  FUN_00aa2210(piVar1,(int *)(iVar2 + 0x2c));
  FUN_0093a800(piVar1,(uint *)(iVar2 + 0x40),1,0);
  FUN_0093a6c0(piVar1,iVar2 + 0x48,1);
  return;
}

// FUN_00aa2340 @ 0x00aa2340 (SporeApp(V2).c:1065321)
int FUN_00aa2340(undefined4 param_1, int param_2, uint *param_3, int param_4)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_2 + 0x14);
  iVar2 = 0;
  if (((*(uint *)(param_2 + 0x10) & uVar1) != 0xffffffff) && (iVar2 = 1, 0 < param_4)) {
    *param_3 = *(uint *)(param_2 + 0x10);
    param_3[1] = uVar1;
    param_3[2] = 2;
    param_3 = param_3 + 4;
    param_4 = param_4 + -1;
  }
  uVar1 = *(uint *)(param_2 + 0x44);
  if (((*(uint *)(param_2 + 0x40) & uVar1) != 0xffffffff) && (iVar2 = iVar2 + 1, 0 < param_4)) {
    *param_3 = *(uint *)(param_2 + 0x40);
    param_3[1] = uVar1;
    param_3[2] = 1;
  }
  return iVar2;
}

// FUN_00aa23a0 @ 0x00aa23a0 (SporeApp(V2).c:1065347) [vcall_this]
void FUN_00aa23a0(void *this, int *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char cVar6;
  int *piVar7;
  
  piVar7 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = *(int **)((int)this + 0x14);
  if (piVar7 != piVar2) {
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    *(int **)((int)this + 0x14) = piVar7;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  iVar3 = *(int *)((int)this + 0xc);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(iVar3 + 0x1c);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(iVar3 + 0x20);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(iVar3 + 0x24);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(iVar3 + 0x28);
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    puVar1 = (undefined4 *)((int)this + 0x18);
    cVar6 = (**(code **)(**(int **)((int)this + 0x14) + 0x40))
                      ((void *)(*(int *)((int)this + 0x14)), *(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14),puVar1,
                       *(undefined4 *)(iVar3 + 0x18));
    piVar2 = *(int **)((int)this + 0x14);
    if (cVar6 == '\0') {
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x14) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    else {
      (**(code **)(*piVar2 + 0x50))((void *)(piVar2), *puVar1,(int)this + 0x20,*(undefined4 *)((int)this + 0x2c));
      uVar4 = *(uint *)(*(int *)((int)this + 0xc) + 0x40);
      uVar5 = *(uint *)(*(int *)((int)this + 0xc) + 0x44);
      if ((uVar4 & uVar5) != 0xffffffff) {
        (**(code **)(**(int **)((int)this + 0x14) + 0x58))((void *)(*(int *)((int)this + 0x14)), *puVar1,uVar4,uVar5);
        return;
      }
    }
  }
  return;
}

// FUN_00aa2470 @ 0x00aa2470 (SporeApp(V2).c:1065401) [vcall_this]
void FUN_00aa2470(int param_1)
{
  int *piVar1;
  
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    if (-1 < *(int *)(param_1 + 0x18)) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x44))((void *)(*(int *)(param_1 + 0x14)), *(int *)(param_1 + 0x18));
    }
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
                    // WARNING: Could not recover jumptable at 0x00aa249d. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00aa2840 @ 0x00aa2840 (SporeApp(V2).c:1065424) [code_label, frame, vcall_this]
void FUN_00aa2840(void *this, double param_1_, double param_2_, int param_3)
{
  GHIDRA_FRAME(0x48);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  extern uint LAB_00aa2932();
  char cVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define uStack_44 GHIDRA_FVAR(uint, 0x44)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define local_28 GHIDRA_FVAR(float, 0x28)
  
  iVar10 = 0;
  if (*(int **)((int)this + 0x14) == (int *)0x0) {
    return;
  }
  if (*(char *)((int)this + 0x78) == '\0') {
    if (*(char *)((int)this + 0x1c) == '\0') goto LAB_00aa2932;
    (**(code **)(**(int **)((int)this + 0x14) + 0x4c))
              ((void *)(*(int *)((int)this + 0x14)), *(undefined4 *)((int)this + 0x18),(int)this + 0x34);
    fVar15 = *(float *)((int)this + 0x2c);
    piVar8 = *(int **)((int)this + 0x14);
  }
  else {
    if ((*(float *)((int)this + 0x7c) != *(float *)((int)this + 0x80)) ||
       (*(char *)((int)this + 0x1c) != '\0')) {
      FUN_00538000(&local_38,(undefined2 *)((int)this + 0x34));
      local_38 = local_38 | 1;
      local_36 = local_36 + 1;
      local_28 = ((*(float *)((int)this + 0x80) - *(float *)((int)this + 0x7c)) * param_2 +
                 *(float *)((int)this + 0x7c)) * local_28;
      (**(code **)(**(int **)((int)this + 0x14) + 0x4c))
                ((void *)(*(int *)((int)this + 0x14)), *(undefined4 *)((int)this + 0x18),&local_38);
    }
    piVar8 = *(int **)((int)this + 0x14);
    fVar15 = ((*(float *)((int)this + 0x88) - *(float *)((int)this + 0x84)) * param_2 +
             *(float *)((int)this + 0x84)) * *(float *)((int)this + 0x2c);
  }
  (**(code **)(*piVar8 + 0x50))((void *)(piVar8), *(undefined4 *)((int)this + 0x18),(int)this + 0x20,fVar15);
  *(undefined1 *)((int)this + 0x1c) = 0;
LAB_00aa2932: ;
  if (*(int *)((int)this + 0x8c) != *(int *)((int)this + 0x90)) {
    fVar4 = *(float *)((int)this + 0x6c) - *(float *)((int)this + 0x38);
    iVar9 = *(int *)((int)this + 0x90) - *(int *)((int)this + 0x8c);
    fVar5 = *(float *)((int)this + 0x70) - *(float *)((int)this + 0x3c);
    fVar6 = *(float *)((int)this + 0x74) - *(float *)((int)this + 0x40);
    iVar2 = iVar9 >> 0x1f;
    uStack_44 = 0;
    fVar15 = *(float *)((int)this + 0x44);
    if (iVar9 / 0xc + iVar2 != iVar2) {
      iStack_48 = 0;
      do {
        pfVar11 = (float *)(*(int *)((int)this + 0x8c) + iStack_48);
        fVar13 = *(float *)(*(int *)(*(int *)((int)this + 0xc) + 0x2c) + 0x20 + iVar10);
        fVar14 = param_1;
        if (0.0 < fVar13) {
          fVar14 = fVar13 * (SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4) / fVar15);
        }
        fVar13 = fVar14 * pfVar11[1] + *pfVar11;
        *pfVar11 = fVar13;
        if (1.0 < fVar13) {
          cVar1 = *(char *)(*(int *)(*(int *)((int)this + 0xc) + 0x2c) + 0x25 + iVar10);
          if (cVar1 == '\x01') {
            *pfVar11 = 1.0;
          }
          else {
            if (cVar1 == '\x02') {
              (**(code **)(*(int *)this + 0xc))((void *)(this), 0);
              return;
            }
            *pfVar11 = 0.0;
            fVar12 = (float10)FUN_007cdb90((float *)(*(int *)(*(int *)((int)this + 0xc) + 0x2c) +
                                                    iVar10));
            if (fVar12 <= (float10)0) {
              pfVar11[1] = 0.0;
            }
            else {
              pfVar11[1] = 1.0 / (float)fVar12;
            }
          }
        }
        iVar2 = *(int *)(*(int *)((int)this + 0xc) + 0x2c);
        pfVar3 = *(float **)(iVar2 + 8 + iVar10);
        iVar9 = (*(int *)(iVar2 + 0xc + iVar10) - (int)pfVar3 >> 2) + -1;
        if (iVar9 == 0) {
          fVar14 = *pfVar3;
        }
        else {
          fVar13 = (float)iVar9;
          if (iVar9 < 0) {
            fVar13 = fVar13 + 4.2949673e+09;
          }
          iVar7 = (int)(fVar13 * *pfVar11);
          iVar9 = *(int *)(iVar2 + iVar10 + 8);
          fVar13 = fVar13 * *pfVar11 - (float)iVar7;
          if (fVar13 <= 0.0) {
            fVar14 = *(float *)(iVar9 + iVar7 * 4);
          }
          else {
            fVar14 = *(float *)(iVar9 + iVar7 * 4);
            fVar14 = (*(float *)(iVar9 + 4 + iVar7 * 4) - fVar14) * fVar13 + fVar14;
          }
        }
        (**(code **)(**(int **)((int)this + 0x14) + 0x54))
                  ((void *)(*(int *)((int)this + 0x14)), *(undefined4 *)((int)this + 0x18),(int)*(char *)(iVar2 + iVar10 + 0x24),
                   pfVar11[2] * fVar14);
        iStack_48 = iStack_48 + 0xc;
        uStack_44 = uStack_44 + 1;
        iVar10 = iVar10 + 0x28;
      } while (uStack_44 < (uint)((*(int *)((int)this + 0x90) - *(int *)((int)this + 0x8c)) / 0xc));
    }
    *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x70) = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x74) = *(undefined4 *)((int)this + 0x40);
  }
  *(int *)(param_3 + 0x20) = *(int *)(param_3 + 0x20) + 1;
  return;
}
#undef iStack_48
#undef uStack_44
#undef local_38
#undef local_36
#undef local_28

// FUN_00aa2b60 @ 0x00aa2b60 (SporeApp(V2).c:1065557)
undefined4 * FUN_00aa2b60(void *this, undefined4 param_1)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_01458cd8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01458cd4;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x11) = 1;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0xffffffff;
  *(undefined1 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0x3f800000;
  *(undefined4 *)((int)this + 0x24) = 0x3f800000;
  *(undefined4 *)((int)this + 0x28) = 0x3f800000;
  *(undefined4 *)((int)this + 0x2c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x30) = 0x3f800000;
  *(undefined2 *)((int)this + 0x34) = 0;
  *(undefined2 *)((int)this + 0x36) = 0;
  *(undefined4 *)((int)this + 0x38) = DAT_016791a4;
  *(undefined4 *)((int)this + 0x3c) = DAT_016791a8;
  *(undefined4 *)((int)this + 0x40) = DAT_016791ac;
  *(undefined4 *)((int)this + 0x44) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x48),(undefined4 *)&DAT_01679250);
  *(undefined1 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x80) = 0x3f800000;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x84) = 0x3f800000;
  *(undefined4 *)((int)this + 0x88) = 0x3f800000;
  *(undefined4 *)((int)this + 0xa0) = 0xffffffff;
  *(undefined4 *)((int)this + 0xa4) = 0xffffffff;
  return this;
}

// FUN_00aa2c60 @ 0x00aa2c60 (SporeApp(V2).c:1065597) [vcall_this]
undefined4 * FUN_00aa2c60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_01458cd8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01458cd4;
  iVar1 = *(int *)((int)this + 0x8c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x14) + 4))((void *)(*(int *)((int)this + 0x14)));
  }
  *(undefined ***)this = &PTR_FUN_013f21d4;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00aa2cc0 @ 0x00aa2cc0 (SporeApp(V2).c:1065621) [frame, vcall_this]
void FUN_00aa2cc0(void *this, ushort *param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x38);
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(ushort, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_34 = *(undefined4 *)(param_2 + 2);
  local_36 = param_2[1];
  local_30 = *(undefined4 *)(param_2 + 4);
  local_2c = *(undefined4 *)(param_2 + 6);
  local_38 = *param_2;
  local_28 = *(undefined4 *)(param_2 + 8);
  FUN_0041cb40(local_24,(undefined4 *)(param_2 + 10));
  FUN_00537f40(&local_38,param_1);
  FUN_00537dc0((void *)((int)this + 0x34),&local_38);
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x14) + 0x4c))
              ((void *)(*(int *)((int)this + 0x14)), *(undefined4 *)((int)this + 0x18),(void *)((int)this + 0x34));
  }
  return;
}
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_00aa2d80 @ 0x00aa2d80 (SporeApp(V2).c:1065650) [vcall_this]
void FUN_00aa2d80(int param_1)
{
  int *this;
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  int local_1c;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    *(undefined1 *)(param_1 + 0x10) = 1;
    uVar5 = (*(int *)(*(int *)(param_1 + 0xc) + 0x30) - *(int *)(*(int *)(param_1 + 0xc) + 0x2c)) /
            0x28;
    this = (int *)(param_1 + 0x8c);
    FUN_00a6f010(this,uVar5);
    iVar4 = 0;
    if (uVar5 != 0) {
      local_1c = 0;
      do {
        *(undefined4 *)(iVar4 + *this) = 0;
        pfVar3 = (float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x2c) + local_1c);
        fVar1 = *pfVar3;
        fVar2 = pfVar3[1];
        fVar6 = FUN_009360d0(&DAT_016778dc);
        fVar7 = (float10)fVar2;
        fVar8 = (float10)fVar1;
        fVar6 = fVar6 * (fVar7 - fVar8) + fVar8;
        if ((fVar6 < fVar7) && (fVar7 = fVar6, fVar6 < fVar8)) {
          fVar7 = fVar8;
        }
        if (fVar7 <= (float10)0) {
          *(undefined4 *)(*this + 4 + iVar4) = 0;
        }
        else {
          *(float *)(*this + 4 + iVar4) = 1.0 / (float)fVar7;
        }
        fVar1 = *(float *)(*(int *)(*(int *)(param_1 + 0xc) + 0x2c) + 0x1c + local_1c);
        fVar6 = FUN_009360d0(&DAT_016778dc);
        fVar7 = (float10)(fVar1 + 1.0);
        fVar8 = (float10)(1.0 - fVar1);
        fVar6 = fVar6 * (fVar7 - fVar8) + fVar8;
        if ((fVar6 < fVar7) && (fVar7 = fVar6, fVar6 < fVar8)) {
          fVar7 = fVar8;
        }
        local_1c = local_1c + 0x28;
        *(float *)(*this + 8 + iVar4) = (float)fVar7;
        iVar4 = iVar4 + 0xc;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x40);
    if (*(int **)(param_1 + 0x14) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x48))
                ((void *)(*(int *)(param_1 + 0x14)), *(undefined4 *)(param_1 + 0x18),*(undefined1 *)(param_1 + 0x11));
    }
  }
  return;
}

// FUN_00aa2fa0 @ 0x00aa2fa0 (SporeApp(V2).c:1065720) [code_label]
#undef _DAT_01675fb8
#undef _DAT_01675fbc
#undef _DAT_01675fc4
#undef _DAT_01675fc8
#undef _DAT_01675fcc
#define _DAT_01675fb8 (*(undefined4 *)GIMG(0x1675fb8))
#define _DAT_01675fbc (*(undefined4 *)GIMG(0x1675fbc))
#define _DAT_01675fc4 (*(undefined4 *)GIMG(0x1675fc4))
#define _DAT_01675fc8 (*(undefined4 *)GIMG(0x1675fc8))
#define _DAT_01675fcc (*(undefined4 *)GIMG(0x1675fcc))
void FUN_00aa2fa0(void)
{
  extern uint LAB_00aa2d50();
  extern uint LAB_00aa2f00();
  _DAT_01675fb8 = &LAB_00aa2d50;
  _DAT_01675fbc = &LAB_00aa2f00;
  _DAT_01675fc4 = FUN_00aa2340;
  _DAT_01675fc8 = 1;
  _DAT_01675fcc = 1;
  return;
}
#undef _DAT_01675fb8
#undef _DAT_01675fbc
#undef _DAT_01675fc4
#undef _DAT_01675fc8
#undef _DAT_01675fcc

// FUN_00aa2fd0 @ 0x00aa2fd0 (SporeApp(V2).c:1065733)
#undef PTR_s_mapEmitColour_01565550
#define PTR_s_mapEmitColour_01565550 (*(undefined * *)GIMG(0x1565550))
void FUN_00aa2fd0(int param_1, undefined *param_2)
{
  (&PTR_s_mapEmitColour_01565550)[param_1 * 2] = param_2;
  return;
}
#undef PTR_s_mapEmitColour_01565550
#define PTR_s_mapEmitColour_01565550 (*(undefined * *)GIMG(0x1565550))

// FUN_00aa2fe0 @ 0x00aa2fe0 (SporeApp(V2).c:1065742) [ci_lift, regvars, vcall_this]
float * FUN_00aa2fe0_ghidra(undefined4 param_1, int *param_2, int *param_3)
{
  float10 fVar1;
  float *unaff_retaddr;
  
  fVar1 = (float10)(**(code **)(*param_2 + 0x98))((void *)(param_2), *(undefined4 *)*param_3);
  *unaff_retaddr = (float)fVar1;
  if (1 < (int)param_3) {
    fVar1 = (float10)(**(code **)(*param_2 + 0x98))((void *)(param_2), *(undefined4 *)(*param_3 + 4));
    unaff_retaddr[1] = (float)fVar1;
    return unaff_retaddr;
  }
  unaff_retaddr[1] = (float)fVar1;
  return unaff_retaddr;
}

// FUN_00aa3040 @ 0x00aa3040 (SporeApp(V2).c:1065761) [code_label, frame, vcall_this]
void FUN_00aa3040(void *param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00aa3087();
  extern uint LAB_00aa30e3();
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float *pfVar4;
  float10 fVar5;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define auStack_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  puVar2 = (undefined4 *)OptionArguments(param_1,"loop",&local_10,1,2);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)OptionArguments(param_1,"single",&local_10,0,1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)OptionArguments(param_1,"sustain",&local_10,1,2);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)OptionArguments(param_1,"hold",&local_10,1,2);
        if (puVar2 == (undefined4 *)0x0) {
          puVar2 = (undefined4 *)OptionArguments(param_1,"kill",&local_10,1,2);
          if (puVar2 == (undefined4 *)0x0) goto LAB_00aa30e3;
          *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x8000000;
          *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 1;
        }
        else {
          *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x10000000;
        }
      }
      else {
        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 4;
      }
      fVar5 = (float10)(**(code **)(*param_3 + 0x98))((void *)(param_3), *puVar2);
      *(float *)(param_2 + 0x7c) = (float)fVar5;
      if (1 < local_10) goto LAB_00aa3087;
    }
    else if (local_10 < 1) {
      *(undefined4 *)(param_2 + 0x7c) = 0x3c23d70a;
    }
    else {
      fVar5 = (float10)(**(code **)(*param_3 + 0x98))((void *)(param_3), *puVar2);
      *(float *)(param_2 + 0x7c) = (float)fVar5;
    }
    uVar1 = 1;
  }
  else {
    fVar5 = (float10)(**(code **)(*param_3 + 0x98))((void *)(param_3), *puVar2);
    *(float *)(param_2 + 0x7c) = (float)fVar5;
    if (local_10 < 2) {
      uVar1 = 0;
    }
    else {
LAB_00aa3087: ;
      uVar1 = (**(code **)(*param_3 + 0xa0))((void *)(param_3), puVar2[1]);
    }
  }
  *(undefined2 *)(param_2 + 0x80) = uVar1;
LAB_00aa30e3: ;
  uVar3 = HasFlag(param_1,"sizeScale");
  if ((char)uVar3 != '\0') {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x100;
  }
  uVar3 = HasFlag(param_1,"areaScale");
  if ((char)uVar3 != '\0') {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x200;
  }
  uVar3 = HasFlag(param_1,"volumeScale");
  if ((char)uVar3 != '\0') {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x400;
  }
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"speedScale",1);
  if (puVar2 != (undefined4 *)0x0) {
    fVar5 = (float10)(**(code **)(*param_3 + 0x98))((void *)(param_3), *puVar2);
    *(float *)(param_2 + 0x84) = (float)fVar5;
  }
  iStack_c = OptionArguments(param_1,"delay",&local_10,1,0x7fffffff);
  if (iStack_c != 0) {
    pfVar4 = FUN_00aa2fe0(auStack_8,param_3,&iStack_c);
    *(float *)(param_2 + 0x1c) = *pfVar4;
    *(float *)(param_2 + 0x20) = pfVar4[1];
  }
  iStack_c = OptionArguments(param_1,"trigger",&local_10,1,0x7fffffff);
  if (iStack_c != 0) {
    pfVar4 = FUN_00aa2fe0(auStack_8,param_3,&iStack_c);
    *(float *)(param_2 + 0x24) = *pfVar4;
    *(float *)(param_2 + 0x28) = pfVar4[1];
  }
  return;
}
#undef local_10
#undef iStack_c
#undef auStack_8

// FUN_00aa32b0 @ 0x00aa32b0 (SporeApp(V2).c:1065853)
undefined4 * FUN_00aa32b0(undefined4 param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"ArgScript/GroupParticles",0);
  if (puVar1 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    puVar1[4] = param_1;
    *puVar1 = &PTR_LAB_01458dd0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_00aa32f0 @ 0x00aa32f0 (SporeApp(V2).c:1065870)
void FUN_00aa32f0(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x97];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x90];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x87];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00a87300(param_1[0x6b],param_1[0x6c]);
  iVar1 = param_1[0x6b];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x66];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x61];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x5b];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x3d];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x35];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x2e];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x28];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x22];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_00aa3460 @ 0x00aa3460 (SporeApp(V2).c:1065934) [frame]
#undef DAT_016792c4
#undef DAT_016792c8
#undef DAT_016792cc
#define DAT_016792c4 (*(float *)GIMG(0x16792c4))
#define DAT_016792c8 (*(float *)GIMG(0x16792c8))
#define DAT_016792cc (*(float *)GIMG(0x16792cc))
undefined4 * FUN_00aa3460(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_01458de8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0x40000000;
  param_1[5] = 0x40000000;
  param_1[6] = 0;
  param_1[7] = 0xbf800000;
  param_1[8] = 0xbf800000;
  param_1[9] = 0xbf800000;
  param_1[10] = 0xbf800000;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0x3f800000;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0x3f800000;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0xbf800000;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0x3f800000;
  param_1[0x21] = 0;
  *(undefined2 *)(param_1 + 0x20) = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x3a] = DAT_016792c4;
  param_1[0x3b] = DAT_016792c8;
  param_1[0x3c] = DAT_016792cc;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x42] = 0;
  param_1[0x44] = 0xffffffff;
  param_1[0x45] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x46) = 0;
  *(undefined1 *)((int)param_1 + 0x119) = 0;
  *(undefined1 *)((int)param_1 + 0x11a) = 0;
  *(undefined1 *)((int)param_1 + 0x11b) = 0;
  *(undefined2 *)(param_1 + 0x47) = 0;
  param_1[0x48] = 0;
  param_1[0x4a] = 0xffffffff;
  param_1[0x4b] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  *(undefined1 *)((int)param_1 + 0x131) = 0;
  *(undefined1 *)(param_1 + 0x4d) = 0;
  *(undefined1 *)((int)param_1 + 0x135) = 0;
  *(undefined1 *)((int)param_1 + 0x136) = 0;
  *(undefined1 *)((int)param_1 + 0x137) = 0;
  param_1[0x4e] = 0;
  *(undefined1 *)((int)param_1 + 0x132) = 1;
  *(undefined1 *)((int)param_1 + 0x133) = 1;
  param_1[0x4f] = DAT_016792c4;
  param_1[0x50] = DAT_016792c8;
  param_1[0x51] = DAT_016792cc;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = DAT_016792c4;
  param_1[0x56] = DAT_016792c8;
  param_1[0x57] = DAT_016792cc;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  *(undefined1 *)(param_1 + 0x60) = 0;
  *(undefined1 *)((int)param_1 + 0x182) = 0;
  *(undefined1 *)((int)param_1 + 0x181) = 0xff;
  *(undefined1 *)((int)param_1 + 0x183) = 0xff;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x75] = 0xce6e6b28;
  param_1[0x70] = 0x3f800000;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0xc61c4000;
  param_1[0x78] = 0x461c4000;
  param_1[0x7a] = 0xffffffff;
  param_1[0x7b] = 0xffffffff;
  param_1[0x7c] = 0xffffffff;
  param_1[0x7d] = 0xffffffff;
  param_1[0x7e] = 0xffffffff;
  param_1[0x7f] = 0xffffffff;
  param_1[0x80] = 0x40a00000;
  param_1[0x81] = 0x40a00000;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0x3e800000;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  *(undefined1 *)(param_1 + 0x8c) = 2;
  param_1[0x8d] = DAT_016792c4;
  param_1[0x8e] = DAT_016792c8;
  param_1[0x8f] = DAT_016792cc;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x95] = 0x3f800000;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  puVar1 = (undefined4 *)param_1[0x1b];
  local_10 = 0x41f00000;
  if (puVar1 < (undefined4 *)param_1[0x1c]) {
    param_1[0x1b] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x41f00000;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x1a,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[0x36];
  local_c = 0x3f800000;
  local_8 = 0x3f800000;
  local_4 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x37]) {
    param_1[0x36] = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
      puVar1[1] = 0x3f800000;
      puVar1[2] = 0x3f800000;
    }
  }
  else {
    FUN_007ed1b0(param_1 + 0x35,puVar1,&local_c);
  }
  puVar1 = (undefined4 *)param_1[0x3e];
  local_10 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x3f]) {
    param_1[0x3e] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x3d,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[0x23];
  local_10 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x24]) {
    param_1[0x23] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x22,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[0x29];
  local_10 = 0x3f800000;
  if (puVar1 < (undefined4 *)param_1[0x2a]) {
    param_1[0x29] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0x3f800000;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x28,puVar1,&local_10);
  }
  puVar1 = (undefined4 *)param_1[0x2f];
  local_10 = 0;
  if (puVar1 < (undefined4 *)param_1[0x30]) {
    param_1[0x2f] = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      return param_1;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(param_1 + 0x2e,puVar1,&local_10);
  }
  return param_1;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016792c4
#undef DAT_016792c8
#undef DAT_016792cc
#define DAT_016792c4 (*(undefined4 *)GIMG(0x16792c4))
#define DAT_016792c8 (*(undefined4 *)GIMG(0x16792c8))
#define DAT_016792cc (*(undefined4 *)GIMG(0x16792cc))

// FUN_00aa3a10 @ 0x00aa3a10 (SporeApp(V2).c:1066158)
undefined4 * FUN_00aa3a10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00aa32f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00aa3a30 @ 0x00aa3a30 (SporeApp(V2).c:1066170) [code_label, frame, vcall_this]
#undef DAT_016792c4
#undef DAT_016792c8
#undef DAT_016792cc
#define DAT_016792c4 (*(float *)GIMG(0x16792c4))
#define DAT_016792c8 (*(float *)GIMG(0x16792c8))
#define DAT_016792cc (*(float *)GIMG(0x16792cc))
void FUN_00aa3a30(void *this, void *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00aa3dc4();
  uint *puVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float10 fVar7;
  float10 fVar8;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00838320(param_1,0);
  local_10 = DAT_016792cc;
  local_14 = DAT_016792c8;
  local_18 = DAT_016792c4;
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 & 0xffffffef;
  local_c = local_18;
  local_8 = local_14;
  local_4 = local_10;
  uVar4 = HasFlag(param_1,"point");
  if ((char)uVar4 == '\0') {
    puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"square",1);
    if (puVar5 != (undefined4 *)0x0) {
      fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
      fVar2 = (float)fVar7;
      if ((local_18 != DAT_015655c0) && (local_18 != -DAT_015655c0)) {
        local_18 = local_18 - fVar2;
        local_14 = local_14 - fVar2;
        local_c = local_c + fVar2;
        local_8 = local_8 + fVar2;
      }
      goto LAB_00aa3dee;
    }
    puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"quad",1);
    if (puVar5 != (undefined4 *)0x0) {
      (**(code **)(**(int **)((int)this + 4) + 0xa4))((void *)(*(int *)((int)this + 4)), &local_24,*puVar5);
      if ((local_18 != DAT_015655c0) && (local_18 != -DAT_015655c0)) {
        local_18 = local_18 - local_24;
        local_14 = local_14 - fStack_20;
        local_c = local_c + local_24;
        local_8 = local_8 + fStack_20;
      }
      goto LAB_00aa3dee;
    }
    puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"cube",1);
    if (puVar5 != (undefined4 *)0x0) {
      fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
      FUN_006e9910(&local_18,(float)fVar7);
      goto LAB_00aa3dee;
    }
    puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"box",1);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"circle",1);
      if (puVar5 != (undefined4 *)0x0) {
        puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
        *puVar1 = *puVar1 | 0x10;
        fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
        FUN_00a9a1c0(&local_18,(float)fVar7,(float)fVar7,0.0);
        goto LAB_00aa3dee;
      }
      puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"sphere",1);
      if (puVar5 != (undefined4 *)0x0) {
        puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
        *puVar1 = *puVar1 | 0x10;
        fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
        FUN_006e9910(&local_18,(float)fVar7);
        goto LAB_00aa3dee;
      }
      puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"ellipse",1);
      if (puVar5 != (undefined4 *)0x0) {
  LAB_00aa3dc4: ;
        puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
        *puVar1 = *puVar1 | 0x10;
        goto LAB_00aa3dcb;
      }
      puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"ellipsoid",1);
      if (puVar5 != (undefined4 *)0x0) goto LAB_00aa3dc4;
      puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"ring",2);
      if (puVar5 != (undefined4 *)0x0) {
        fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
        fVar8 = (float10)ParseRangedFloat(*(int **)((int)this + 4),(float)puVar5[1],0.0);
        *(float *)(*(int *)((int)this + 0xc) + 0x6c) = (float)fVar8;
        FUN_00a9a1c0(&local_18,(float)fVar7,(float)fVar7,0.0);
        goto LAB_00aa3dee;
      }
      puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"torus",2);
      if (puVar5 == (undefined4 *)0x0) goto LAB_00aa3dee;
      (**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &local_24,*puVar5);
      fVar7 = (float10)ParseRangedFloat(*(int **)((int)this + 4),(float)puVar5[1],0.0);
      *(float *)(*(int *)((int)this + 0xc) + 0x6c) = (float)fVar7;
    }
    else {
  LAB_00aa3dcb: ;
      (**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &local_24,*puVar5);
    }
    FUN_00a93c60(&local_18,&local_24);
  }
LAB_00aa3dee: ;
  puVar5 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"offset",1);
  if (puVar5 != (undefined4 *)0x0) {
    pfVar6 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &local_24,*puVar5);
    if ((local_18 != DAT_015655c0) && (local_18 != -DAT_015655c0)) {
      local_c = *pfVar6 + local_c;
      local_18 = *pfVar6 + local_18;
      local_14 = pfVar6[1] + local_14;
      local_8 = pfVar6[1] + local_8;
      local_10 = pfVar6[2] + local_10;
      local_4 = pfVar6[2] + local_4;
    }
  }
  iVar3 = *(int *)((int)this + 0xc);
  *(float *)(iVar3 + 0x60) = local_c;
  *(float *)(iVar3 + 100) = local_8;
  *(float *)(iVar3 + 0x68) = local_4;
  *(float *)(iVar3 + 0x54) = local_18;
  *(float *)(iVar3 + 0x58) = local_14;
  *(float *)(iVar3 + 0x5c) = local_10;
  uVar4 = HasFlag(param_1,"scaleParticles");
  if ((char)uVar4 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 0x800;
  }
  uVar4 = HasFlag(param_1,"resetIncoming");
  if ((char)uVar4 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 0x4000000;
  }
  return;
}
#undef local_24
#undef fStack_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016792c4
#undef DAT_016792c8
#undef DAT_016792cc
#define DAT_016792c4 (*(undefined4 *)GIMG(0x16792c4))
#define DAT_016792c8 (*(undefined4 *)GIMG(0x16792c8))
#define DAT_016792cc (*(undefined4 *)GIMG(0x16792cc))

// FUN_00aa3f30 @ 0x00aa3f30 (SporeApp(V2).c:1066311) [frame, vcall_this]
#undef DAT_016792c4
#undef DAT_016792c8
#undef DAT_016792cc
#define DAT_016792c4 (*(float *)GIMG(0x16792c4))
#define DAT_016792c8 (*(float *)GIMG(0x16792c8))
#define DAT_016792cc (*(float *)GIMG(0x16792cc))
void FUN_00aa3f30(void *this, void *param_1)
{
  GHIDRA_FRAME(0x28);
  uint *puVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  void *this_00;
  undefined4 *puVar5;
  float *pfVar6;
  undefined4 uVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  this_00 = param_1;
  FUN_00838320(param_1,0);
  puVar5 = (undefined4 *)OptionArguments(param_1,"speed",&local_28,1,0x7fffffff);
  if (puVar5 != (undefined4 *)0x0) {
    param_1 = (void *)0x0;
    fVar8 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
    fStack_24 = (float)fVar8;
    if (1 < local_28) {
      fVar8 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar5[1]);
      param_1 = (void *)ghidra_f2p((float)fVar8);
    }
    iVar3 = *(int *)((int)this + 0xc);
    fStack_20 = ghidra_p2f((void *)(param_1)) + fStack_24;
    *(float *)(iVar3 + 0x4c) = fStack_24 - ghidra_p2f((void *)(param_1));
    *(float *)(iVar3 + 0x50) = fStack_20;
    fStack_24 = fStack_24 - ghidra_p2f((void *)(param_1));
  }
  puVar5 = (undefined4 *)OptionArguments(this_00,(char *)&_Str2_013f3320,&local_28,1,2);
  if (puVar5 != (undefined4 *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &fStack_18,*puVar5);
    fVar9 = DAT_016792cc;
    fVar10 = DAT_016792c8;
    fVar11 = DAT_016792c4;
    if (1 < local_28) {
      pfVar6 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), auStack_c,puVar5[1]);
      fVar11 = *pfVar6;
      fVar10 = pfVar6[1];
      fVar9 = pfVar6[2];
    }
    fVar4 = DAT_015655c0;
    iVar3 = *(int *)((int)this + 0xc);
    fStack_1c = 1.0 / SQRT(fStack_18 * fStack_18 + fStack_14 * fStack_14 + fStack_10 * fStack_10 +
                           1e-08);
    fStack_24 = fStack_18 * fStack_1c;
    *(float *)(iVar3 + 0x34) = fStack_24;
    fStack_20 = fStack_14 * fStack_1c;
    *(float *)(iVar3 + 0x40) = fStack_24;
    *(float *)(iVar3 + 0x38) = fStack_20;
    fStack_1c = fStack_1c * fStack_10;
    *(float *)(iVar3 + 0x44) = fStack_20;
    *(float *)(iVar3 + 0x3c) = fStack_1c;
    *(float *)(iVar3 + 0x48) = fStack_1c;
    iVar3 = *(int *)((int)this + 0xc);
    fVar2 = *(float *)(iVar3 + 0x34);
    if ((fVar2 != fVar4) && (fVar2 != -fVar4)) {
      *(float *)(iVar3 + 0x34) = fVar2 - fVar11;
      *(float *)(iVar3 + 0x38) = *(float *)(iVar3 + 0x38) - fVar10;
      *(float *)(iVar3 + 0x3c) = *(float *)(iVar3 + 0x3c) - fVar9;
      *(float *)(iVar3 + 0x40) = *(float *)(iVar3 + 0x40) + fVar11;
      *(float *)(iVar3 + 0x44) = *(float *)(iVar3 + 0x44) + fVar10;
      *(float *)(iVar3 + 0x48) = *(float *)(iVar3 + 0x48) + fVar9;
    }
  }
  uVar7 = HasFlag(this_00,"base");
  if ((char)uVar7 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 8;
  }
  uVar7 = HasFlag(this_00,"scaleExisting");
  if ((char)uVar7 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 0x2000000;
  }
  return;
}
#undef local_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef auStack_c
#undef DAT_016792c4
#undef DAT_016792c8
#undef DAT_016792cc
#define DAT_016792c4 (*(undefined4 *)GIMG(0x16792c4))
#define DAT_016792c8 (*(undefined4 *)GIMG(0x16792c8))
#define DAT_016792cc (*(undefined4 *)GIMG(0x16792cc))

// FUN_00aa4180 @ 0x00aa4180 (SporeApp(V2).c:1066403) [vcall_this]
void FUN_00aa4180(void *this, void *param_1)
{
  uint *puVar1;
  int iVar2;
  void *this_00;
  undefined4 *puVar3;
  float *pfVar4;
  undefined4 uVar5;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  
  this_00 = param_1;
  FUN_00838320(param_1,0);
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 | 0x80000;
  puVar3 = (undefined4 *)OptionArguments(this_00,"delay",(int *)&param_1,1,2);
  if (puVar3 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    fVar8 = 0.0;
    if (1 < (int)param_1) {
      fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[1]);
      fVar8 = (float)fVar7;
    }
    iVar2 = *(int *)((int)this + 0xc);
    *(float *)(iVar2 + 0x208) = (float)fVar6 - fVar8;
    *(float *)(iVar2 + 0x20c) = fVar8 + (float)fVar6;
  }
  puVar3 = (undefined4 *)OptionArguments(this_00,"strength",(int *)&param_1,1,2);
  if (puVar3 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    fVar8 = 0.0;
    if (1 < (int)param_1) {
      fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[1]);
      fVar8 = (float)fVar7;
    }
    iVar2 = *(int *)((int)this + 0xc);
    *(float *)(iVar2 + 0x210) = (float)fVar6 - fVar8;
    *(float *)(iVar2 + 0x214) = fVar8 + (float)fVar6;
  }
  pfVar4 = (float *)OptionArguments(this_00,"turn",(int *)&param_1,1,0x7fffffff);
  if (pfVar4 != (float *)0x0) {
    fVar6 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar4,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0x218) = (float)fVar6;
    if ((int)param_1 < 2) {
      *(undefined4 *)(*(int *)((int)this + 0xc) + 0x21c) = 0;
    }
    else {
      fVar6 = (float10)ParseRangedFloat(*(int **)((int)this + 4),pfVar4[1],0.0);
      *(float *)(*(int *)((int)this + 0xc) + 0x21c) = (float)fVar6;
    }
  }
  pfVar4 = (float *)EA_ArgScript_cArguments_OptionArguments(this_00,"mix",1);
  if (pfVar4 != (float *)0x0) {
    fVar6 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar4,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0x220) = (float)fVar6;
  }
  uVar5 = HasFlag(this_00,"wait");
  if ((char)uVar5 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 0x100000;
  }
  return;
}

// FUN_00aa4390 @ 0x00aa4390 (SporeApp(V2).c:1066471) [vcall_this]
void FUN_00aa4390(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)((int)this + 0xc) + 0x16c) = (float)fVar2;
  return;
}

// FUN_00aa43c0 @ 0x00aa43c0 (SporeApp(V2).c:1066487) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00aa43c0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x8);
  BADSPACEBASE *register0x00000010 = 0;
  undefined4 stack0xfffffff4;
  uint *puVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  float unaff_EBX;
  float10 fVar6;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_4,1,0x7fffffff);
  fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
  fVar2 = (float)fVar6;
  iVar3 = *(int *)((int)this + 0xc);
  *(float *)(iVar3 + 0x18) = fVar2 - unaff_EBX;
  *(float *)(iVar3 + 0x1c) = fVar2 + unaff_EBX;
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"preroll",1);
  if (puVar4 == (undefined4 *)0x0) {
    if (fVar2 <= 0.5) {
      register0x00000010 = (BADSPACEBASE *)&stack0xfffffff4;
    }
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x20) = *(undefined4 *)register0x00000010;
  }
  else {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    *(float *)(*(int *)((int)this + 0xc) + 0x20) = (float)fVar6;
  }
  uVar5 = HasFlag(param_1,"propagateAlways");
  if ((char)uVar5 == '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x14);
    *puVar1 = *puVar1 & 0xfffffffe;
  }
  else {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x14);
    *puVar1 = *puVar1 | 1;
  }
  uVar5 = HasFlag(param_1,"propagateIfKilled");
  if ((char)uVar5 == '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x14);
    *puVar1 = *puVar1 & 0xfffffffd;
    return;
  }
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x14);
  *puVar1 = *puVar1 | 2;
  return;
}
#undef local_4

// FUN_00aa48b0 @ 0x00aa48b0 (SporeApp(V2).c:1066538)
void FUN_00aa48b0(void *this, void *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  uVar2 = EA_ArgScript_ParseEnum((char *)*puVar1,&PTR_s_camera_01458d80);
  *(char *)(*(int *)((int)this + 0xc) + 0x13c) = (char)uVar2;
  return;
}

// FUN_00aa4a10 @ 0x00aa4a10 (SporeApp(V2).c:1066552)
void FUN_00aa4a10(void *this, void *param_1)
{
  undefined4 *puVar1;
  longlong lVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  lVar2 = FUN_00a6e600(*(void **)(*(int *)((int)this + 0xc) + 0x278),(byte *)*puVar1);
  *(longlong *)(*(int *)((int)this + 0xc) + 0x200) = lVar2;
  return;
}

// FUN_00aa4b60 @ 0x00aa4b60 (SporeApp(V2).c:1066566) [vcall_this]
void FUN_00aa4b60(void *this, void *param_1)
{
  uint *puVar1;
  int iVar2;
  void *this_00;
  undefined4 *puVar3;
  undefined4 uVar4;
  float10 fVar5;
  longlong lVar6;
  
  this_00 = param_1;
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,(int *)&param_1,2,3);
  if ((int)param_1 < 3) {
    iVar2 = *(int *)((int)this + 0xc);
    *(undefined4 *)(iVar2 + 0x1f0) = 0;
    *(undefined4 *)(iVar2 + 500) = 0;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    *(float *)(*(int *)((int)this + 0xc) + 0x1cc) = (float)fVar5;
    uVar4 = puVar3[1];
  }
  else {
    lVar6 = FUN_00a6e600(*(void **)(*(int *)((int)this + 0xc) + 0x278),(byte *)*puVar3);
    *(longlong *)(*(int *)((int)this + 0xc) + 0x1f0) = lVar6;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[1]);
    *(float *)(*(int *)((int)this + 0xc) + 0x1cc) = (float)fVar5;
    uVar4 = puVar3[2];
  }
  fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), uVar4);
  *(float *)(*(int *)((int)this + 0xc) + 0x1d0) = (float)fVar5;
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 | 0x2000;
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 | 0x4000;
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"scout",1);
  if (puVar3 != (undefined4 *)0x0) {
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    *(float *)(*(int *)((int)this + 0xc) + 0x1d4) = (float)fVar5;
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"vertical",1);
  if (puVar3 != (undefined4 *)0x0) {
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    *(float *)(*(int *)((int)this + 0xc) + 0x1d8) = (float)fVar5;
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"killHeight",1);
  if (puVar3 != (undefined4 *)0x0) {
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    *(float *)(*(int *)((int)this + 0xc) + 0x1dc) = (float)fVar5;
  }
  uVar4 = HasFlag(this_00,"killOutsideMap");
  if ((char)uVar4 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 0x20000;
  }
  return;
}

// FUN_00aa4e20 @ 0x00aa4e20 (SporeApp(V2).c:1066625)
void FUN_00aa4e20(void *this, void *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  uVar2 = EA_ArgScript_ParseEnum((char *)*puVar1,&PTR_s_user1_01565568);
  *(char *)(*(int *)((int)this + 0xc) + 0x138) = (char)uVar2;
  return;
}

// FUN_00aa4e50 @ 0x00aa4e50 (SporeApp(V2).c:1066639) [vcall_this]
#undef PTR_s_mapEmitColour_01565550
#define PTR_s_mapEmitColour_01565550 (*(undefined * *)GIMG(0x1565550))
void FUN_00aa4e50(void *this, undefined4 param_1, int param_2)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + -0xc;
  }
  *(int *)((int)this + 0x30) = iVar1;
  OnRegister_021cf0(this,param_1,param_2);
  FUN_00fd9450(this,(int)this + 0x38);
  *(undefined4 *)((int)this + 0x2b0) = *(undefined4 *)((int)this + 0x30);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleColor",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458e10;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_color_015654d0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleColor255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458e10;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_color255_015654d8,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleColour",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458e10;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_colour_015654d4,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleColour255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458e10;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_colour255_015654dc,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleAlpha",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458e28;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_alpha_015654e0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleAlpha255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458e28;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_alpha255_015654e4,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleSize",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458e40;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_015654e8,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleAspect",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458e58;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_aspect_015654ec,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleRotate",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458e70;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_rotate_015654f0,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleSource",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458e88;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_source_015654f4,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleEmit",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458ea0;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_015654f8,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleForce",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458ec8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_force_015654fc,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleWarp",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458ee0;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_01565500,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleDirectedWalk",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458ef8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_directedWalk_01565504,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleRandomWalk",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458f10;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_randomWalk_01565508,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleStretch",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458f28;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_stretch_0156550c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleLife",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458f40;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_01565510,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleRate",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458f58;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_DAT_01565514,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleInject",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01458f70;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_inject_01565518,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleMaintain",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_01458f88;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_maintain_0156551c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleMaterial",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_01458fa0;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_material_01565528,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleTexture",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_01458fb8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_texture_01565520,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleModel",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_01458fd0;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_model_01565524,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleFrames",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_01458fe8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_frames_0156552c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleAlignment",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01459008;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_align_01565530,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleLoopBoxColor",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01459020;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_loopBoxColor_01565534,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleLoopBoxColor255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01459020;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_loopBoxColor255_0156553c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleLoopBoxAlpha",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01459038;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_loopBoxAlpha_01565538,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleLoopBoxAlpha255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01459038;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_loopBoxAlpha255_01565540,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleSurface",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01459050;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_surface_01565544,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleMapEmit",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_01459068;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_mapEmit_01565548,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleMapEmitColor",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01459080;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_mapEmitColor_0156554c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleMapEmitColour",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_01459080;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_mapEmitColour_01565550,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleMapCollide",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_01459098;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_mapCollide_01565554,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleMapRepel",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_014590b0;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_mapRepel_01565558,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleMapAdvect",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_014590c8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_mapAdvect_0156555c,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticleMapForce",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_LAB_014590e0;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_mapForce_01565560,puVar2);
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/ParticlePhysics",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar2);
    *puVar2 = &PTR_FUN_014590f8;
  }
  (**(code **)(*(int *)this + 0x18))((void *)(this), PTR_s_physics_01565564,puVar2);
  FUN_00a7a8d0(this,(int)this + 0x2c8,(int)this + 0x2c9,(int)this + 0x29c);
  return;
}
#undef PTR_s_mapEmitColour_01565550
#define PTR_s_mapEmitColour_01565550 (*(undefined * *)GIMG(0x1565550))

// FUN_00aa5810 @ 0x00aa5810 (SporeApp(V2).c:1067003) [frame, vcall_this]
void FUN_00aa5810(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  float *pfVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar2 = EA_ArgScript_cArguments_MainArguments(param_1,&local_10,1,0x7fffffff);
  puVar6 = (undefined4 *)(*(int *)((int)this + 0xc) + 0xdc);
  FUN_009e0480(puVar6,(undefined4 *)*puVar6,*(undefined4 **)(*(int *)((int)this + 0xc) + 0xe0));
  iVar7 = 0;
  if (0 < local_10) {
    do {
      puVar3 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 4) + 0xb0))
                         ((void *)(*(int *)((int)this + 4)), local_c,*(undefined4 *)(iVar2 + iVar7 * 4));
      iVar1 = *(int *)((int)this + 0xc);
      puVar6 = *(undefined4 **)(iVar1 + 0xe0);
      if (puVar6 < *(undefined4 **)(iVar1 + 0xe4)) {
        *(undefined4 **)(iVar1 + 0xe0) = puVar6 + 3;
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *puVar3;
          puVar6[1] = puVar3[1];
          puVar6[2] = puVar3[2];
        }
      }
      else {
        FUN_007ed1b0((void *)(iVar1 + 0xdc),puVar6,puVar3);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_10);
  }
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
  if (puVar6 != (undefined4 *)0x0) {
    pfVar4 = FUN_00840e10(local_c,*(int **)((int)this + 4),*puVar6,0.0,1.0);
    iVar2 = *(int *)((int)this + 0xc);
    *(float *)(iVar2 + 0xf0) = *pfVar4;
    *(float *)(iVar2 + 0xf4) = pfVar4[1];
    *(float *)(iVar2 + 0xf8) = pfVar4[2];
  }
  pcVar5 = (char *)EA_ArgScript_cArguments_operator(param_1,0);
  pcVar5 = strstr(pcVar5,(char *)&_SubStr_01414598);
  if (pcVar5 != (char *)0x0) {
    FUN_007ecc30(0.003921569,(int *)(*(int *)((int)this + 0xc) + 0xdc));
  }
  return;
}
#undef local_10
#undef local_c

// FUN_00aa5940 @ 0x00aa5940 (SporeApp(V2).c:1067059) [frame, vcall_this]
void FUN_00aa5940(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *_Src;
  void *_Dst;
  float *pfVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,0x7fffffff);
  iVar5 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar5 + 0x100);
  _Dst = *(void **)(iVar5 + 0xfc);
  memcpy(_Dst,_Src,0);
  *(int *)(iVar5 + 0x100) = *(int *)(iVar5 + 0x100) + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar5 = 0;
  if (0 < local_8) {
    do {
      fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(local_4 + iVar5 * 4));
      fStack_c = (float)fVar6;
      iVar3 = *(int *)((int)this + 0xc);
      pfVar1 = *(float **)(iVar3 + 0x100);
      if (pfVar1 < *(float **)(iVar3 + 0x104)) {
        *(float **)(iVar3 + 0x100) = pfVar1 + 1;
        if (pfVar1 != (float *)0x0) {
          *pfVar1 = fStack_c;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar3 + 0xfc),pfVar1,&fStack_c);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_8);
  }
  pfVar1 = (float *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
  if (pfVar1 != (float *)0x0) {
    fVar6 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar1,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0x110) = (float)fVar6;
  }
  pcVar2 = (char *)EA_ArgScript_cArguments_operator(param_1,0);
  pcVar2 = strstr(pcVar2,(char *)&_SubStr_01414598);
  if (pcVar2 != (char *)0x0) {
    iVar5 = *(int *)((int)this + 0xc);
    iVar3 = *(int *)(iVar5 + 0xfc);
    uVar4 = 0;
    if (*(int *)(iVar5 + 0x100) - iVar3 >> 2 != 0) {
      do {
        *(float *)(iVar3 + uVar4 * 4) = *(float *)(iVar3 + uVar4 * 4) * 0.003921569;
        iVar3 = *(int *)(iVar5 + 0xfc);
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(*(int *)(iVar5 + 0x100) - iVar3 >> 2));
    }
  }
  return;
}
#undef fStack_c
#undef local_8
#undef local_4

// FUN_00aa5ab0 @ 0x00aa5ab0 (SporeApp(V2).c:1067124) [frame, vcall_this]
void FUN_00aa5ab0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *_Src;
  void *_Dst;
  int iVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,0x7fffffff);
  iVar3 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar3 + 0x94);
  _Dst = *(void **)(iVar3 + 0x90);
  memcpy(_Dst,_Src,0);
  *(int *)(iVar3 + 0x94) = *(int *)(iVar3 + 0x94) + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar3 = 0;
  if (0 < local_8) {
    do {
      fVar4 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(local_4 + iVar3 * 4));
      fStack_c = (float)fVar4;
      iVar1 = *(int *)((int)this + 0xc);
      pfVar2 = *(float **)(iVar1 + 0x94);
      if (pfVar2 < *(float **)(iVar1 + 0x98)) {
        *(float **)(iVar1 + 0x94) = pfVar2 + 1;
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = fStack_c;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar1 + 0x90),pfVar2,&fStack_c);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_8);
  }
  pfVar2 = (float *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
  if (pfVar2 != (float *)0x0) {
    fVar4 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar2,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0xa4) = (float)fVar4;
  }
  return;
}
#undef fStack_c
#undef local_8
#undef local_4

// FUN_00aa5bb0 @ 0x00aa5bb0 (SporeApp(V2).c:1067173) [frame, vcall_this]
void FUN_00aa5bb0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *_Src;
  void *_Dst;
  int iVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,0x7fffffff);
  iVar3 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar3 + 0xac);
  _Dst = *(void **)(iVar3 + 0xa8);
  memcpy(_Dst,_Src,0);
  *(int *)(iVar3 + 0xac) = *(int *)(iVar3 + 0xac) + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar3 = 0;
  if (0 < local_8) {
    do {
      fVar4 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(local_4 + iVar3 * 4));
      fStack_c = (float)fVar4;
      iVar1 = *(int *)((int)this + 0xc);
      pfVar2 = *(float **)(iVar1 + 0xac);
      if (pfVar2 < *(float **)(iVar1 + 0xb0)) {
        *(float **)(iVar1 + 0xac) = pfVar2 + 1;
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = fStack_c;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar1 + 0xa8),pfVar2,&fStack_c);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_8);
  }
  pfVar2 = (float *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
  if (pfVar2 != (float *)0x0) {
    fVar4 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar2,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0xbc) = (float)fVar4;
  }
  return;
}
#undef fStack_c
#undef local_8
#undef local_4

// FUN_00aa5cb0 @ 0x00aa5cb0 (SporeApp(V2).c:1067222) [frame, vcall_this]
void FUN_00aa5cb0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *_Src;
  void *_Dst;
  int iVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int iVar4;
  float10 fVar5;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,0x7fffffff);
  iVar4 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar4 + 0xc4);
  _Dst = *(void **)(iVar4 + 0xc0);
  memcpy(_Dst,_Src,0);
  *(int *)(iVar4 + 0xc4) = *(int *)(iVar4 + 0xc4) + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar4 = 0;
  if (0 < local_8) {
    do {
      fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(local_4 + iVar4 * 4));
      fStack_c = (float)fVar5;
      iVar1 = *(int *)((int)this + 0xc);
      pfVar2 = *(float **)(iVar1 + 0xc4);
      if (pfVar2 < *(float **)(iVar1 + 200)) {
        *(float **)(iVar1 + 0xc4) = pfVar2 + 1;
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = fStack_c;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar1 + 0xc0),pfVar2,&fStack_c);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_8);
  }
  pfVar2 = (float *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
  if (pfVar2 != (float *)0x0) {
    fVar5 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar2,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0xd4) = (float)fVar5;
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"offset",2);
  if (puVar3 != (undefined4 *)0x0) {
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    *(float *)(*(int *)((int)this + 0xc) + 0xd8) = (float)fVar5;
  }
  return;
}
#undef fStack_c
#undef local_8
#undef local_4

// FUN_00aa5de0 @ 0x00aa5de0 (SporeApp(V2).c:1067277) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_016792c4
#undef DAT_016792c8
#undef DAT_016792cc
#define DAT_016792c4 (*(float *)GIMG(0x16792c4))
#define DAT_016792c8 (*(float *)GIMG(0x16792c8))
#define DAT_016792cc (*(float *)GIMG(0x16792cc))
void FUN_00aa5de0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00aa60b0();
  void *_Src;
  int iVar1;
  uint3 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float *pfVar5;
  undefined4 *puVar6;
  uint *puVar7;
  undefined4 unaff_EBX;
  int iVar8;
  float10 fVar9;
  void *unaff_retaddr;
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FARR(void *, [2], 0x20)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  uVar2 = (uint3)uStack_24;
  FUN_00838320(param_1,0);
  uVar3 = HasFlag(param_1,"reset");
  if ((char)uVar3 != '\0') {
    iVar8 = *(int *)((int)this + 0xc);
    *(undefined4 *)(iVar8 + 0x144) = DAT_016792c4;
    *(undefined4 *)(iVar8 + 0x148) = DAT_016792c8;
    *(undefined4 *)(iVar8 + 0x14c) = DAT_016792cc;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"gravity",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    iVar8 = *(int *)((int)this + 0xc);
    *(undefined4 *)(iVar8 + 0x144) = *(undefined4 *)(iVar8 + 0x144);
    *(undefined4 *)(iVar8 + 0x148) = *(undefined4 *)(iVar8 + 0x148);
    *(float *)(iVar8 + 0x14c) = (float)(-fVar9 + (float10)*(float *)(iVar8 + 0x14c));
  }
  puVar4 = (undefined4 *)OptionArguments(param_1,"wind",(int *)local_20,1,0x7fffffff);
  if (puVar4 != (undefined4 *)0x0) {
    pfVar5 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), auStack_c,*puVar4);
    fStack_10 = 1.0 / SQRT(*pfVar5 * *pfVar5 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2] + 1e-08
                          );
    fStack_18 = *pfVar5 * fStack_10;
    fStack_14 = pfVar5[1] * fStack_10;
    fStack_10 = fStack_10 * pfVar5[2];
    if (1 < (int)local_20[0]) {
      fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar4[1]);
      fStack_18 = (float)((float10)fStack_18 * fVar9);
      fStack_14 = (float)((float10)fStack_14 * fVar9);
      fStack_10 = (float)(fVar9 * (float10)fStack_10);
    }
    iVar8 = *(int *)((int)this + 0xc);
    *(float *)(iVar8 + 0x144) = fStack_18 + *(float *)(iVar8 + 0x144);
    *(float *)(iVar8 + 0x148) = fStack_14 + *(float *)(iVar8 + 0x148);
    *(float *)(iVar8 + 0x14c) = fStack_10 + *(float *)(iVar8 + 0x14c);
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"worldWind",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    *(float *)(*(int *)((int)this + 0xc) + 0x150) = (float)fVar9;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"worldGravity",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    *(float *)(*(int *)((int)this + 0xc) + 0x154) = (float)fVar9;
  }
  puVar4 = (undefined4 *)OptionArguments(param_1,"bomb",(int *)local_20,1,2);
  if (puVar4 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    *(float *)(*(int *)((int)this + 0xc) + 0x158) = (float)fVar9;
    if (1 < (int)local_20[0]) {
      puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), auStack_c,puVar4[1]);
      iVar8 = *(int *)((int)this + 0xc);
      *(undefined4 *)(iVar8 + 0x15c) = *puVar4;
      *(undefined4 *)(iVar8 + 0x160) = puVar4[1];
      *(undefined4 *)(iVar8 + 0x164) = puVar4[2];
    }
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"drag",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    *(float *)(*(int *)((int)this + 0xc) + 0x168) = (float)fVar9;
  }
  uStack_24 = (uint)(uint3)uStack_24;
  puVar4 = (undefined4 *)OptionArguments(param_1,"attractor",(int *)local_20,3,0x7fffffff);
  if (puVar4 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), auStack_c,*puVar4);
    iVar8 = *(int *)((int)this + 0xc);
    *(undefined4 *)(iVar8 + 0x23c) = *puVar6;
    *(undefined4 *)(iVar8 + 0x240) = puVar6[1];
    *(undefined4 *)(iVar8 + 0x244) = puVar6[2];
    local_20[0] = (void *)((int)local_20[0] + -1);
    puVar4 = puVar4 + 1;
    uStack_24 = CONCAT13(1,uVar2);
    if (puVar4 != (undefined4 *)0x0) goto LAB_00aa60b0;
  }
  puVar4 = (undefined4 *)OptionArguments(param_1,"presetAttractor",(int *)local_20,2,0x7fffffff);
  if (puVar4 == (undefined4 *)0x0) {
    return;
  }
LAB_00aa60b0: ;
  fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
  *(float *)(*(int *)((int)this + 0xc) + 0x25c) = (float)fVar9;
  iVar8 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar8 + 0x24c);
  local_20[0] = *(void **)(iVar8 + 0x248);
  memcpy(local_20[0],_Src,0);
  *(int *)(iVar8 + 0x24c) = *(int *)(iVar8 + 0x24c) + ((int)_Src - (int)local_20[0] >> 2) * -4;
  iVar8 = 1;
  if (1 < uStack_24) {
    do {
      fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar4[iVar8]);
      local_20[0] = (void *)ghidra_f2p((float)fVar9);
      iVar1 = *(int *)((int)this + 0xc);
      pfVar5 = *(float **)(iVar1 + 0x24c);
      if (pfVar5 < *(float **)(iVar1 + 0x250)) {
        *(float **)(iVar1 + 0x24c) = pfVar5 + 1;
        if (pfVar5 != (float *)0x0) {
          *pfVar5 = ghidra_p2f((void *)(local_20[0]));
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar1 + 0x248),pfVar5,local_20);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)uStack_24);
  }
  puVar7 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar7 = *puVar7 | 0x800000;
  puVar7 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  if ((char)((uint)unaff_EBX >> 0x18) == '\0') {
    *puVar7 = *puVar7 & 0xfeffffff;
  }
  else {
    *puVar7 = *puVar7 | 0x1000000;
  }
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(unaff_retaddr,"killRange",1);
  if (puVar4 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar4);
    *(float *)(*(int *)((int)this + 0xc) + 0x260) = (float)fVar9;
  }
  return;
}
#undef uStack_24
#undef local_20
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef auStack_c
#undef DAT_016792c4
#undef DAT_016792c8
#undef DAT_016792cc
#define DAT_016792c4 (*(undefined4 *)GIMG(0x16792c4))
#define DAT_016792c8 (*(undefined4 *)GIMG(0x16792c8))
#define DAT_016792cc (*(undefined4 *)GIMG(0x16792cc))

// FUN_00aa61c0 @ 0x00aa61c0 (SporeApp(V2).c:1067427) [frame, vcall_this]
#undef DAT_016792c4
#undef DAT_016792c8
#undef DAT_016792cc
#undef _DAT_01679348
#define DAT_016792c4 (*(float *)GIMG(0x16792c4))
#define DAT_016792c8 (*(float *)GIMG(0x16792c8))
#define DAT_016792cc (*(float *)GIMG(0x16792cc))
#define _DAT_01679348 (*(undefined4 *)GIMG(0x1679348))
void FUN_00aa61c0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x48);
  uint *puVar1;
  float fVar2;
  undefined4 *puVar3;
  float *pfVar4;
  undefined4 uVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  FUN_00838320(param_1,0);
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"screw",1);
  if (puVar3 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    *(float *)(*(int *)((int)this + 0xc) + 0x170) = (float)fVar6;
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"spiral",1);
  if (puVar3 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    *(float *)(*(int *)((int)this + 0xc) + 0x170) = (float)fVar6;
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 0x20000000;
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"wiggle",4);
  if (puVar3 != (undefined4 *)0x0) {
    uStack_38 = 0;
    fStack_34 = 0.0;
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    fStack_34 = (float)fVar6;
    uStack_28 = uStack_38;
    fStack_2c = fStack_3c;
    fStack_24 = fStack_34;
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[1]);
    fStack_34 = (float)fVar6;
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[2]);
    fStack_3c = (float)fVar6;
    fVar6 = (float10)ParseRangedFloat(*(int **)((int)this + 4),(float)puVar3[3],0.0);
    fStack_40 = DAT_016792c0 * DAT_0167935c * (float)fVar6 + 12582912.0;
    fVar8 = *(float *)(&DAT_01677840 + ((uint)fStack_40 & 0xf) * 8);
    fVar7 = DAT_0167935c * (float)fVar6 - (float)((int)fStack_40 + -0x4b400000) * _DAT_01679348;
    fVar2 = *(float *)(&DAT_01677844 + ((uint)fStack_40 & 0xf) * 8);
    fStack_18 = -(((fVar2 - fVar8 * fVar7 * 0.5) * fVar7 + fVar8) * fStack_3c);
    fStack_1c = (fVar2 - (fVar2 * fVar7 * 0.5 + fVar8) * fVar7) * fStack_3c;
    fStack_14 = 0.0;
    FUN_00a9a7a0((void *)(*(int *)((int)this + 0xc) + 0x174),&fStack_2c);
  }
  puVar3 = (undefined4 *)OptionArguments(param_1,"wiggleDir",&iStack_44,2,3);
  if (puVar3 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    fStack_30 = (float)fVar6;
    pfVar4 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &fStack_3c,puVar3[1]);
    fStack_1c = *pfVar4;
    fStack_18 = pfVar4[1];
    fStack_14 = pfVar4[2];
    uStack_20 = DAT_016792cc;
    uVar5 = DAT_016792c4;
    fVar8 = DAT_016792c8;
    if (2 < iStack_44) {
      puVar3 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), &uStack_38,puVar3[2]);
      uStack_20 = puVar3[2];
      uVar5 = *puVar3;
      fVar8 = (float)puVar3[1];
    }
    uStack_28 = uVar5;
    fStack_24 = fVar8;
    FUN_00a9a7a0((void *)(*(int *)((int)this + 0xc) + 0x174),&fStack_2c);
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"bloomAlpha",2);
  if (puVar3 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    fStack_40 = (float)fVar6;
    fVar8 = 0.0;
    if (0.0 <= fStack_40) {
      fVar8 = fStack_40;
    }
    fVar8 = fVar8 * 255.0;
    if (255.0 <= fVar8) {
      fVar8 = 255.0;
    }
    *(char *)(*(int *)((int)this + 0xc) + 0x189) = (char)(int)ROUND(fVar8);
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[1]);
    fStack_3c = (float)(fVar6 * (float10)0.0625);
    fVar8 = 0.0;
    if (0.0 <= fStack_3c) {
      fVar8 = fStack_3c;
    }
    fVar8 = fVar8 * 255.0;
    if (255.0 <= fVar8) {
      fVar8 = 255.0;
    }
    *(char *)(*(int *)((int)this + 0xc) + 0x188) = (char)(int)ROUND(fVar8);
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"bloomSize",2);
  if (puVar3 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    fStack_40 = (float)fVar6;
    fVar8 = 0.0;
    if (0.0 <= fStack_40) {
      fVar8 = fStack_40;
    }
    fVar8 = fVar8 * 255.0;
    if (255.0 <= fVar8) {
      fVar8 = 255.0;
    }
    *(char *)(*(int *)((int)this + 0xc) + 0x18b) = (char)(int)ROUND(fVar8);
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[1]);
    fVar8 = 0.0;
    if (0.0 <= (float)(fVar6 * (float10)0.0625)) {
      fVar8 = (float)(fVar6 * (float10)0.0625);
    }
    fVar8 = fVar8 * 255.0;
    if (255.0 <= fVar8) {
      fVar8 = 255.0;
    }
    *(char *)(*(int *)((int)this + 0xc) + 0x18a) = (char)(int)ROUND(fVar8);
  }
  return;
}
#undef iStack_44
#undef fStack_40
#undef fStack_3c
#undef uStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef uStack_28
#undef fStack_24
#undef uStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef DAT_016792c4
#undef DAT_016792c8
#undef DAT_016792cc
#undef _DAT_01679348
#define DAT_016792c4 (*(undefined4 *)GIMG(0x16792c4))
#define DAT_016792c8 (*(undefined4 *)GIMG(0x16792c8))
#define DAT_016792cc (*(undefined4 *)GIMG(0x16792cc))

// FUN_00aa6590 @ 0x00aa6590 (SporeApp(V2).c:1067563) [frame, vcall_this]
void FUN_00aa6590(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  int iVar2;
  void *this_00;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  float *pfVar6;
  undefined4 uVar7;
  uint uVar8;
  float10 fVar9;
  float fVar10;
#define local_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  this_00 = param_1;
  iVar3 = EA_ArgScript_cArguments_MainArguments(param_1,(int *)&param_1,0,0x7fffffff);
  uVar8 = 0;
  if (0 < (int)param_1) {
    uVar4 = 0;
    do {
      fVar9 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*(float *)(iVar3 + uVar4 * 4),-1.0);
      local_c = (float)fVar9;
      iVar2 = *(int *)((int)this + 0xc);
      pfVar6 = *(float **)(iVar2 + 0x228);
      if (pfVar6 < *(float **)(iVar2 + 0x22c)) {
        *(float **)(iVar2 + 0x228) = pfVar6 + 1;
        if (pfVar6 != (float *)0x0) {
          *pfVar6 = local_c;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar2 + 0x224),pfVar6,&local_c);
      }
      uVar8 = uVar8 + 1;
      uVar4 = uVar8 & 0xffff;
    } while ((int)uVar4 < (int)param_1);
  }
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 | 0x80000;
  puVar5 = (undefined4 *)OptionArguments(this_00,"delay",(int *)&param_1,1,2);
  if (puVar5 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
    fStack_8 = (float)fVar9;
    fVar10 = 0.0;
    if (1 < (int)param_1) {
      fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar5[1]);
      fVar10 = (float)fVar9;
      local_c = fVar10;
    }
    iVar3 = *(int *)((int)this + 0xc);
    fStack_4 = fVar10 + fStack_8;
    *(float *)(iVar3 + 0x208) = fStack_8 - fVar10;
    *(float *)(iVar3 + 0x20c) = fStack_4;
    fStack_8 = fStack_8 - fVar10;
  }
  puVar5 = (undefined4 *)OptionArguments(this_00,"strength",(int *)&param_1,1,2);
  if (puVar5 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar5);
    local_c = (float)fVar9;
    fVar10 = 0.0;
    if (1 < (int)param_1) {
      fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar5[1]);
      fVar10 = (float)fVar9;
    }
    iVar3 = *(int *)((int)this + 0xc);
    fStack_8 = local_c - fVar10;
    fStack_4 = fVar10 + local_c;
    *(float *)(iVar3 + 0x210) = fStack_8;
    *(float *)(iVar3 + 0x214) = fStack_4;
  }
  pfVar6 = (float *)OptionArguments(this_00,"randomTurn",(int *)&param_1,1,0x7fffffff);
  if (pfVar6 == (float *)0x0) {
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x218) = 0;
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x21c) = 0;
  }
  else {
    fVar9 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar6,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0x218) = (float)fVar9;
    if ((int)param_1 < 2) {
      *(undefined4 *)(*(int *)((int)this + 0xc) + 0x21c) = 0;
    }
    else {
      fVar9 = (float10)ParseRangedFloat(*(int **)((int)this + 4),pfVar6[1],0.0);
      *(float *)(*(int *)((int)this + 0xc) + 0x21c) = (float)fVar9;
    }
  }
  *(undefined1 *)(*(int *)((int)this + 0xc) + 0x238) = 2;
  uVar7 = HasFlag(this_00,"sustain");
  if ((char)uVar7 != '\0') {
    *(undefined1 *)(*(int *)((int)this + 0xc) + 0x238) = 1;
  }
  uVar7 = HasFlag(this_00,"loop");
  if ((char)uVar7 != '\0') {
    *(undefined1 *)(*(int *)((int)this + 0xc) + 0x238) = 0;
  }
  pfVar6 = (float *)EA_ArgScript_cArguments_OptionArguments(this_00,"mix",1);
  if (pfVar6 != (float *)0x0) {
    fVar9 = (float10)ParseRangedFloat(*(int **)((int)this + 4),*pfVar6,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0x220) = (float)fVar9;
  }
  uVar7 = HasFlag(this_00,"wait");
  if ((char)uVar7 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 0x100000;
  }
  return;
}
#undef local_c
#undef fStack_8
#undef fStack_4

// FUN_00aa6880 @ 0x00aa6880 (SporeApp(V2).c:1067677) [frame, vcall_this]
void FUN_00aa6880(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *_Src;
  void *_Dst;
  int iVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
#define local_c GHIDRA_FVAR(int, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = EA_ArgScript_cArguments_MainArguments(param_1,&local_c,0,0x7fffffff);
  if (0 < local_c) {
    iVar3 = *(int *)((int)this + 0xc);
    _Src = *(void **)(iVar3 + 0x74);
    _Dst = *(void **)(iVar3 + 0x70);
    memcpy(_Dst,_Src,0);
    *(int *)(iVar3 + 0x74) = *(int *)(iVar3 + 0x74) + ((int)_Src - (int)_Dst >> 2) * -4;
    iVar3 = 0;
    if (0 < local_c) {
      do {
        fVar4 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                   ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(local_4 + iVar3 * 4));
        fStack_8 = (float)fVar4;
        iVar1 = *(int *)((int)this + 0xc);
        pfVar2 = *(float **)(iVar1 + 0x74);
        if (pfVar2 < *(float **)(iVar1 + 0x78)) {
          *(float **)(iVar1 + 0x74) = pfVar2 + 1;
          if (pfVar2 != (float *)0x0) {
            *pfVar2 = fStack_8;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar1 + 0x70),pfVar2,&fStack_8);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < local_c);
    }
  }
  FUN_00aa3040(param_1,*(int *)((int)this + 0xc) + 8,*(int **)((int)this + 4));
  return;
}
#undef local_c
#undef fStack_8
#undef local_4

// FUN_00aa6960 @ 0x00aa6960 (SporeApp(V2).c:1067724) [frame, vcall_this]
void FUN_00aa6960(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  iVar3 = EA_ArgScript_cArguments_MainArguments(param_1,&local_10,1,0x7fffffff);
  puVar6 = (undefined4 *)(*(int *)((int)this + 0xc) + 0x18c);
  FUN_009e0480(puVar6,(undefined4 *)*puVar6,*(undefined4 **)(*(int *)((int)this + 0xc) + 400));
  iVar7 = 0;
  if (0 < local_10) {
    do {
      puVar4 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 4) + 0xb0))
                         ((void *)(*(int *)((int)this + 4)), local_c,*(undefined4 *)(iVar3 + iVar7 * 4));
      iVar2 = *(int *)((int)this + 0xc);
      puVar6 = *(undefined4 **)(iVar2 + 400);
      if (puVar6 < *(undefined4 **)(iVar2 + 0x194)) {
        *(undefined4 **)(iVar2 + 400) = puVar6 + 3;
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *puVar4;
          puVar6[1] = puVar4[1];
          puVar6[2] = puVar4[2];
        }
      }
      else {
        FUN_007ed1b0((void *)(iVar2 + 0x18c),puVar6,puVar4);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_10);
  }
  pcVar5 = (char *)EA_ArgScript_cArguments_operator(param_1,0);
  pcVar5 = strstr(pcVar5,(char *)&_SubStr_01414598);
  if (pcVar5 != (char *)0x0) {
    FUN_007ecc30(0.003921569,(int *)(*(int *)((int)this + 0xc) + 0x18c));
  }
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 | 0x40000000;
  HasFlag(param_1,"orient");
  return;
}
#undef local_10
#undef local_c

// FUN_00aa6a60 @ 0x00aa6a60 (SporeApp(V2).c:1067775) [frame, vcall_this]
void FUN_00aa6a60(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  void *_Src;
  void *_Dst;
  float *pfVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float10 fVar7;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = EA_ArgScript_cArguments_MainArguments(param_1,&local_8,1,0x7fffffff);
  iVar6 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar6 + 0x1a4);
  _Dst = *(void **)(iVar6 + 0x1a0);
  memcpy(_Dst,_Src,0);
  *(int *)(iVar6 + 0x1a4) = *(int *)(iVar6 + 0x1a4) + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar6 = 0;
  if (0 < local_8) {
    do {
      fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(local_4 + iVar6 * 4));
      fStack_c = (float)fVar7;
      iVar4 = *(int *)((int)this + 0xc);
      pfVar2 = *(float **)(iVar4 + 0x1a4);
      if (pfVar2 < *(float **)(iVar4 + 0x1a8)) {
        *(float **)(iVar4 + 0x1a4) = pfVar2 + 1;
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = fStack_c;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar4 + 0x1a0),pfVar2,&fStack_c);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_8);
  }
  pcVar3 = (char *)EA_ArgScript_cArguments_operator(param_1,0);
  pcVar3 = strstr(pcVar3,(char *)&_SubStr_01414598);
  if (pcVar3 != (char *)0x0) {
    iVar6 = *(int *)((int)this + 0xc);
    iVar4 = *(int *)(iVar6 + 0x1a0);
    uVar5 = 0;
    if (*(int *)(iVar6 + 0x1a4) - iVar4 >> 2 != 0) {
      do {
        *(float *)(iVar4 + uVar5 * 4) = *(float *)(iVar4 + uVar5 * 4) * 0.003921569;
        iVar4 = *(int *)(iVar6 + 0x1a0);
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(*(int *)(iVar6 + 0x1a4) - iVar4 >> 2));
    }
  }
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 | 0x40000000;
  HasFlag(param_1,"orient");
  return;
}
#undef fStack_c
#undef local_8
#undef local_4

// FUN_00aa6ba0 @ 0x00aa6ba0 (SporeApp(V2).c:1067839)
undefined4 * FUN_00aa6ba0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x2b8);
  if ((1 < *(int *)((int)this + 0x2c0) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00aa32f0((undefined4 *)((int)this + 0x40));
  FUN_0083cd90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00aa6bf0 @ 0x00aa6bf0 (SporeApp(V2).c:1067858)
undefined4 * FUN_00aa6bf0(undefined4 param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x2d0,"ArgScript/ParticleEffect",0);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0083cdd0(puVar1);
    *puVar1 = &PTR_LAB_01458dec;
    puVar1[0xd] = param_1;
    puVar1[0xe] = 0xeba93c76;
    FUN_00aa3460(puVar1 + 0x10);
    puVar1[0xae] = &_Src_01667bac;
    puVar1[0xaf] = &_Src_01667bac;
    puVar1[0xb0] = &DAT_01667bad;
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_00aa6c60 @ 0x00aa6c60 (SporeApp(V2).c:1067880)
undefined4 * FUN_00aa6c60(void *this, int param_1)
{
  void *pvVar1;
  int iVar2;
  size_t sVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_01458de8;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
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
  FUN_004aa350((undefined4 *)((int)this + 0x68),
               *(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 2);
  sVar3 = *(int *)(param_1 + 0x6c) - (int)*(void **)(param_1 + 0x68);
  pvVar1 = memcpy(*(void **)((int)this + 0x68),*(void **)(param_1 + 0x68),sVar3);
  *(void **)((int)this + 0x6c) = (void *)((int)pvVar1 + ((int)sVar3 >> 2) * 4);
  *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined2 *)((int)this + 0x80) = *(undefined2 *)(param_1 + 0x80);
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)(param_1 + 0x84);
  FUN_004aa350((undefined4 *)((int)this + 0x88),
               *(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x88) >> 2);
  sVar3 = *(int *)(param_1 + 0x8c) - (int)*(void **)(param_1 + 0x88);
  pvVar1 = memcpy(*(void **)((int)this + 0x88),*(void **)(param_1 + 0x88),sVar3);
  *(void **)((int)this + 0x8c) = (void *)((int)pvVar1 + ((int)sVar3 >> 2) * 4);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  FUN_004aa350((undefined4 *)((int)this + 0xa0),
               *(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa0) >> 2);
  sVar3 = *(int *)(param_1 + 0xa4) - (int)*(void **)(param_1 + 0xa0);
  pvVar1 = memcpy(*(void **)((int)this + 0xa0),*(void **)(param_1 + 0xa0),sVar3);
  *(void **)((int)this + 0xa4) = (void *)((int)pvVar1 + ((int)sVar3 >> 2) * 4);
  *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  FUN_004aa350((undefined4 *)((int)this + 0xb8),
               *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8) >> 2);
  sVar3 = *(int *)(param_1 + 0xbc) - (int)*(void **)(param_1 + 0xb8);
  pvVar1 = memcpy(*(void **)((int)this + 0xb8),*(void **)(param_1 + 0xb8),sVar3);
  *(void **)((int)this + 0xbc) = (void *)((int)pvVar1 + ((int)sVar3 >> 2) * 4);
  *(undefined4 *)((int)this + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
  *(undefined4 *)((int)this + 0xd0) = *(undefined4 *)(param_1 + 0xd0);
  FUN_006f50f0((void *)((int)this + 0xd4),(int *)(param_1 + 0xd4));
  *(undefined4 *)((int)this + 0xe8) = *(undefined4 *)(param_1 + 0xe8);
  *(undefined4 *)((int)this + 0xec) = *(undefined4 *)(param_1 + 0xec);
  *(undefined4 *)((int)this + 0xf0) = *(undefined4 *)(param_1 + 0xf0);
  FUN_004aa350((undefined4 *)((int)this + 0xf4),
               *(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4) >> 2);
  sVar3 = *(int *)(param_1 + 0xf8) - (int)*(void **)(param_1 + 0xf4);
  pvVar1 = memcpy(*(void **)((int)this + 0xf4),*(void **)(param_1 + 0xf4),sVar3);
  *(void **)((int)this + 0xf8) = (void *)((int)pvVar1 + ((int)sVar3 >> 2) * 4);
  *(undefined4 *)((int)this + 0x108) = *(undefined4 *)(param_1 + 0x108);
  puVar4 = (undefined4 *)(param_1 + 0x110);
  puVar5 = (undefined4 *)((int)this + 0x110);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  *(undefined1 *)((int)this + 0x130) = *(undefined1 *)(param_1 + 0x130);
  *(undefined1 *)((int)this + 0x131) = *(undefined1 *)(param_1 + 0x131);
  *(undefined1 *)((int)this + 0x132) = *(undefined1 *)(param_1 + 0x132);
  *(undefined1 *)((int)this + 0x133) = *(undefined1 *)(param_1 + 0x133);
  *(undefined1 *)((int)this + 0x134) = *(undefined1 *)(param_1 + 0x134);
  *(undefined1 *)((int)this + 0x135) = *(undefined1 *)(param_1 + 0x135);
  *(undefined1 *)((int)this + 0x136) = *(undefined1 *)(param_1 + 0x136);
  *(undefined1 *)((int)this + 0x137) = *(undefined1 *)(param_1 + 0x137);
  *(undefined4 *)((int)this + 0x138) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)((int)this + 0x13c) = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)((int)this + 0x140) = *(undefined4 *)(param_1 + 0x140);
  *(undefined4 *)((int)this + 0x144) = *(undefined4 *)(param_1 + 0x144);
  *(undefined4 *)((int)this + 0x148) = *(undefined4 *)(param_1 + 0x148);
  *(undefined4 *)((int)this + 0x14c) = *(undefined4 *)(param_1 + 0x14c);
  *(undefined4 *)((int)this + 0x150) = *(undefined4 *)(param_1 + 0x150);
  *(undefined4 *)((int)this + 0x154) = *(undefined4 *)(param_1 + 0x154);
  *(undefined4 *)((int)this + 0x158) = *(undefined4 *)(param_1 + 0x158);
  *(undefined4 *)((int)this + 0x15c) = *(undefined4 *)(param_1 + 0x15c);
  *(undefined4 *)((int)this + 0x160) = *(undefined4 *)(param_1 + 0x160);
  *(undefined4 *)((int)this + 0x164) = *(undefined4 *)(param_1 + 0x164);
  *(undefined4 *)((int)this + 0x168) = *(undefined4 *)(param_1 + 0x168);
  FUN_00a9a310((void *)((int)this + 0x16c),(int *)(param_1 + 0x16c));
  *(undefined1 *)((int)this + 0x180) = *(undefined1 *)(param_1 + 0x180);
  *(undefined1 *)((int)this + 0x181) = *(undefined1 *)(param_1 + 0x181);
  *(undefined1 *)((int)this + 0x182) = *(undefined1 *)(param_1 + 0x182);
  *(undefined1 *)((int)this + 0x183) = *(undefined1 *)(param_1 + 0x183);
  FUN_006f50f0((void *)((int)this + 0x184),(int *)(param_1 + 0x184));
  FUN_004aa350((undefined4 *)((int)this + 0x198),
               *(int *)(param_1 + 0x19c) - *(int *)(param_1 + 0x198) >> 2);
  sVar3 = *(int *)(param_1 + 0x19c) - (int)*(void **)(param_1 + 0x198);
  pvVar1 = memcpy(*(void **)((int)this + 0x198),*(void **)(param_1 + 0x198),sVar3);
  *(void **)((int)this + 0x19c) = (void *)((int)pvVar1 + ((int)sVar3 >> 2) * 4);
  FUN_00a87920((void *)((int)this + 0x1ac),(int *)(param_1 + 0x1ac));
  *(undefined4 *)((int)this + 0x1c0) = *(undefined4 *)(param_1 + 0x1c0);
  *(undefined4 *)((int)this + 0x1c4) = *(undefined4 *)(param_1 + 0x1c4);
  *(undefined4 *)((int)this + 0x1c8) = *(undefined4 *)(param_1 + 0x1c8);
  *(undefined4 *)((int)this + 0x1cc) = *(undefined4 *)(param_1 + 0x1cc);
  *(undefined4 *)((int)this + 0x1d0) = *(undefined4 *)(param_1 + 0x1d0);
  *(undefined4 *)((int)this + 0x1d4) = *(undefined4 *)(param_1 + 0x1d4);
  *(undefined4 *)((int)this + 0x1d8) = *(undefined4 *)(param_1 + 0x1d8);
  *(undefined4 *)((int)this + 0x1dc) = *(undefined4 *)(param_1 + 0x1dc);
  *(undefined4 *)((int)this + 0x1e0) = *(undefined4 *)(param_1 + 0x1e0);
  *(undefined4 *)((int)this + 0x1e8) = *(undefined4 *)(param_1 + 0x1e8);
  *(undefined4 *)((int)this + 0x1ec) = *(undefined4 *)(param_1 + 0x1ec);
  *(undefined4 *)((int)this + 0x1f0) = *(undefined4 *)(param_1 + 0x1f0);
  *(undefined4 *)((int)this + 500) = *(undefined4 *)(param_1 + 500);
  *(undefined4 *)((int)this + 0x1f8) = *(undefined4 *)(param_1 + 0x1f8);
  *(undefined4 *)((int)this + 0x1fc) = *(undefined4 *)(param_1 + 0x1fc);
  FUN_00a9a7f0((void *)((int)this + 0x200),(undefined4 *)(param_1 + 0x200));
  *(undefined4 *)((int)this + 0x234) = *(undefined4 *)(param_1 + 0x234);
  *(undefined4 *)((int)this + 0x238) = *(undefined4 *)(param_1 + 0x238);
  *(undefined4 *)((int)this + 0x23c) = *(undefined4 *)(param_1 + 0x23c);
  FUN_004aa350((undefined4 *)((int)this + 0x240),
               *(int *)(param_1 + 0x244) - *(int *)(param_1 + 0x240) >> 2);
  sVar3 = *(int *)(param_1 + 0x244) - (int)*(void **)(param_1 + 0x240);
  pvVar1 = memcpy(*(void **)((int)this + 0x240),*(void **)(param_1 + 0x240),sVar3);
  *(void **)((int)this + 0x244) = (void *)((int)pvVar1 + ((int)sVar3 >> 2) * 4);
  *(undefined4 *)((int)this + 0x254) = *(undefined4 *)(param_1 + 0x254);
  *(undefined4 *)((int)this + 600) = *(undefined4 *)(param_1 + 600);
  FUN_00a9a370((void *)((int)this + 0x25c),(int *)(param_1 + 0x25c));
  return this;
}

// FUN_00aa7220 @ 0x00aa7220 (SporeApp(V2).c:1068024) [vcall_this]
void FUN_00aa7220(void *this, void *param_1)
{
  uint *puVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float10 fVar4;
  
  puVar3 = (undefined4 *)FUN_00838320(param_1,1);
  FUN_004afc80((void *)(*(int *)((int)this + 0xc) + 0x70),1);
  pfVar2 = *(float **)(*(int *)((int)this + 0xc) + 0x70);
  fVar4 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
  *pfVar2 = (float)fVar4;
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 | 1;
  *(undefined4 *)(*(int *)((int)this + 0xc) + 0x84) = 0x3c23d70a;
  *(undefined2 *)(*(int *)((int)this + 0xc) + 0x88) = 1;
  FUN_00aa3040(param_1,*(int *)((int)this + 0xc) + 8,*(int **)((int)this + 4));
  return;
}

// FUN_00aa7470 @ 0x00aa7470 (SporeApp(V2).c:1068047)
int FUN_00aa7470(void *this, int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)(param_1 + 100);
  FUN_0050d4e0((void *)((int)this + 0x68),(uint *)(param_1 + 0x68));
  *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined2 *)((int)this + 0x80) = *(undefined2 *)(param_1 + 0x80);
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)(param_1 + 0x84);
  FUN_0050d4e0((void *)((int)this + 0x88),(uint *)(param_1 + 0x88));
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  FUN_0050d4e0((void *)((int)this + 0xa0),(uint *)(param_1 + 0xa0));
  *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  FUN_0050d4e0((void *)((int)this + 0xb8),(uint *)(param_1 + 0xb8));
  *(undefined4 *)((int)this + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
  *(undefined4 *)((int)this + 0xd0) = *(undefined4 *)(param_1 + 0xd0);
  FUN_006f5cd0((void *)((int)this + 0xd4),(int *)(param_1 + 0xd4));
  *(undefined4 *)((int)this + 0xe8) = *(undefined4 *)(param_1 + 0xe8);
  *(undefined4 *)((int)this + 0xec) = *(undefined4 *)(param_1 + 0xec);
  *(undefined4 *)((int)this + 0xf0) = *(undefined4 *)(param_1 + 0xf0);
  FUN_0050d4e0((void *)((int)this + 0xf4),(uint *)(param_1 + 0xf4));
  *(undefined4 *)((int)this + 0x108) = *(undefined4 *)(param_1 + 0x108);
  puVar2 = (undefined4 *)(param_1 + 0x110);
  puVar3 = (undefined4 *)((int)this + 0x110);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined1 *)((int)this + 0x130) = *(undefined1 *)(param_1 + 0x130);
  *(undefined1 *)((int)this + 0x131) = *(undefined1 *)(param_1 + 0x131);
  *(undefined1 *)((int)this + 0x132) = *(undefined1 *)(param_1 + 0x132);
  *(undefined1 *)((int)this + 0x133) = *(undefined1 *)(param_1 + 0x133);
  *(undefined1 *)((int)this + 0x134) = *(undefined1 *)(param_1 + 0x134);
  *(undefined1 *)((int)this + 0x135) = *(undefined1 *)(param_1 + 0x135);
  *(undefined1 *)((int)this + 0x136) = *(undefined1 *)(param_1 + 0x136);
  *(undefined1 *)((int)this + 0x137) = *(undefined1 *)(param_1 + 0x137);
  *(undefined4 *)((int)this + 0x138) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)((int)this + 0x13c) = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)((int)this + 0x140) = *(undefined4 *)(param_1 + 0x140);
  *(undefined4 *)((int)this + 0x144) = *(undefined4 *)(param_1 + 0x144);
  *(undefined4 *)((int)this + 0x148) = *(undefined4 *)(param_1 + 0x148);
  *(undefined4 *)((int)this + 0x14c) = *(undefined4 *)(param_1 + 0x14c);
  *(undefined4 *)((int)this + 0x150) = *(undefined4 *)(param_1 + 0x150);
  *(undefined4 *)((int)this + 0x154) = *(undefined4 *)(param_1 + 0x154);
  *(undefined4 *)((int)this + 0x158) = *(undefined4 *)(param_1 + 0x158);
  *(undefined4 *)((int)this + 0x15c) = *(undefined4 *)(param_1 + 0x15c);
  *(undefined4 *)((int)this + 0x160) = *(undefined4 *)(param_1 + 0x160);
  *(undefined4 *)((int)this + 0x164) = *(undefined4 *)(param_1 + 0x164);
  *(undefined4 *)((int)this + 0x168) = *(undefined4 *)(param_1 + 0x168);
  FUN_00a9a3d0((void *)((int)this + 0x16c),(int *)(param_1 + 0x16c));
  *(undefined1 *)((int)this + 0x180) = *(undefined1 *)(param_1 + 0x180);
  *(undefined1 *)((int)this + 0x181) = *(undefined1 *)(param_1 + 0x181);
  *(undefined1 *)((int)this + 0x182) = *(undefined1 *)(param_1 + 0x182);
  *(undefined1 *)((int)this + 0x183) = *(undefined1 *)(param_1 + 0x183);
  FUN_006f5cd0((void *)((int)this + 0x184),(int *)(param_1 + 0x184));
  FUN_0050d4e0((void *)((int)this + 0x198),(uint *)(param_1 + 0x198));
  FUN_00a87b90((void *)((int)this + 0x1ac),(uint *)(param_1 + 0x1ac));
  *(undefined4 *)((int)this + 0x1c0) = *(undefined4 *)(param_1 + 0x1c0);
  *(undefined4 *)((int)this + 0x1c4) = *(undefined4 *)(param_1 + 0x1c4);
  *(undefined4 *)((int)this + 0x1c8) = *(undefined4 *)(param_1 + 0x1c8);
  *(undefined4 *)((int)this + 0x1cc) = *(undefined4 *)(param_1 + 0x1cc);
  *(undefined4 *)((int)this + 0x1d0) = *(undefined4 *)(param_1 + 0x1d0);
  *(undefined4 *)((int)this + 0x1d4) = *(undefined4 *)(param_1 + 0x1d4);
  *(undefined4 *)((int)this + 0x1d8) = *(undefined4 *)(param_1 + 0x1d8);
  *(undefined4 *)((int)this + 0x1dc) = *(undefined4 *)(param_1 + 0x1dc);
  *(undefined4 *)((int)this + 0x1e0) = *(undefined4 *)(param_1 + 0x1e0);
  *(undefined4 *)((int)this + 0x1e8) = *(undefined4 *)(param_1 + 0x1e8);
  *(undefined4 *)((int)this + 0x1ec) = *(undefined4 *)(param_1 + 0x1ec);
  *(undefined4 *)((int)this + 0x1f0) = *(undefined4 *)(param_1 + 0x1f0);
  *(undefined4 *)((int)this + 500) = *(undefined4 *)(param_1 + 500);
  *(undefined4 *)((int)this + 0x1f8) = *(undefined4 *)(param_1 + 0x1f8);
  *(undefined4 *)((int)this + 0x1fc) = *(undefined4 *)(param_1 + 0x1fc);
  *(undefined4 *)((int)this + 0x200) = *(undefined4 *)(param_1 + 0x200);
  *(undefined4 *)((int)this + 0x204) = *(undefined4 *)(param_1 + 0x204);
  *(undefined4 *)((int)this + 0x208) = *(undefined4 *)(param_1 + 0x208);
  *(undefined4 *)((int)this + 0x20c) = *(undefined4 *)(param_1 + 0x20c);
  *(undefined4 *)((int)this + 0x210) = *(undefined4 *)(param_1 + 0x210);
  *(undefined4 *)((int)this + 0x214) = *(undefined4 *)(param_1 + 0x214);
  *(undefined4 *)((int)this + 0x218) = *(undefined4 *)(param_1 + 0x218);
  FUN_0050d4e0((void *)((int)this + 0x21c),(uint *)(param_1 + 0x21c));
  *(undefined1 *)((int)this + 0x230) = *(undefined1 *)(param_1 + 0x230);
  *(undefined4 *)((int)this + 0x234) = *(undefined4 *)(param_1 + 0x234);
  *(undefined4 *)((int)this + 0x238) = *(undefined4 *)(param_1 + 0x238);
  *(undefined4 *)((int)this + 0x23c) = *(undefined4 *)(param_1 + 0x23c);
  FUN_0050d4e0((void *)((int)this + 0x240),(uint *)(param_1 + 0x240));
  *(undefined4 *)((int)this + 0x254) = *(undefined4 *)(param_1 + 0x254);
  *(undefined4 *)((int)this + 600) = *(undefined4 *)(param_1 + 600);
  FUN_00a9a500((void *)((int)this + 0x25c),(int *)(param_1 + 0x25c));
  return (int)this;
}

// FUN_00aa7910 @ 0x00aa7910 (SporeApp(V2).c:1068167) [ci_lift, frame]
void FUN_00aa7910_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x58);
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  void *pvVar7;
  int iVar8;
#define local_58 GHIDRA_FARR(uint, [2], 0x58)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
  
  puVar5 = (undefined4 *)FUN_00838320(param_1,1);
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_58[0] = 0;
  local_50 = 0xffffffff;
  local_4c = 0xffffffff;
  local_48 = 0x3f800000;
  local_44 = 0x3f800000;
  local_34 = 0x3f800000;
  local_24 = 0xce6e6b28;
  local_20 = 0xffffffff;
  local_1c = 0xffffffff;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  uVar6 = HasFlag(param_1,"reset");
  if ((char)uVar6 != '\0') {
    iVar2 = *(int *)((int)this + 0xc);
    puVar3 = *(undefined4 **)(iVar2 + 0x1b8);
    pvVar4 = *(void **)(iVar2 + 0x1b4);
    pvVar7 = FUN_00a87470(puVar3,puVar3,pvVar4);
    FUN_00a87300((uint)pvVar7,*(uint *)(iVar2 + 0x1b8));
    iVar8 = (int)((ulonglong)((longlong)((int)puVar3 - (int)pvVar4) * -0x2e8ba2e9) >> 0x20);
    *(int *)(iVar2 + 0x1b8) = *(int *)(iVar2 + 0x1b8) + ((iVar8 >> 4) - (iVar8 >> 0x1f)) * 0x58;
  }
  FUN_00a7d280((void *)*puVar5,param_1,local_58,*(int **)(*(int *)((int)this + 0xc) + 0x278));
  iVar2 = *(int *)((int)this + 0xc);
  puVar5 = *(undefined4 **)(iVar2 + 0x1b8);
  if (puVar5 < *(undefined4 **)(iVar2 + 0x1bc)) {
    *(undefined4 **)(iVar2 + 0x1b8) = puVar5 + 0x16;
    if (puVar5 != (undefined4 *)0x0) {
      FUN_00a87280(puVar5,local_58);
    }
  }
  else {
    FUN_00a87d20((void *)(iVar2 + 0x1b4),puVar5,local_58);
  }
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 | 0x1000;
  if ((local_18 != 0) && (*(int *)(local_18 + -4) != 0)) {
    FUN_00f47380(local_18);
  }
  return;
}
#undef local_58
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

// FUN_00aa7b30 @ 0x00aa7b30 (SporeApp(V2).c:1068248) [vcall_this]
void FUN_00aa7b30(int *param_1, undefined4 param_2, uint param_3)
{
  uint uVar1;
  
  uVar1 = param_3;
  FUN_0093a780(param_1,&param_3,1,0);
  *(undefined4 *)(uVar1 + 8) = 0;
  *(uint *)(uVar1 + 0xc) = param_3 & 3;
  FUN_0093a780(param_1,&param_3,1,0);
  *(uint *)(uVar1 + 8) = *(uint *)(uVar1 + 8) | param_3;
  *(undefined4 *)(uVar1 + 0xc) = *(undefined4 *)(uVar1 + 0xc);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar1 + 0x10,8);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x18),1,0);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar1 + 0x1c,8);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar1 + 0x24,8);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar1 + 0x2c,0xc);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar1 + 0x38,0xc);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar1 + 0x44,8);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar1 + 0x4c,0xc);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar1 + 0x58,0xc);
  FUN_0093a780(param_1,(uint *)(uVar1 + 100),1,0);
  FUN_007d27d0(param_1,(int *)(uVar1 + 0x68));
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x7c),1,0);
  FUN_0093a700(param_1,(undefined2 *)(uVar1 + 0x80),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x84),1,0);
  FUN_007d27d0(param_1,(int *)(uVar1 + 0x88));
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x9c),1,0);
  FUN_007d27d0(param_1,(int *)(uVar1 + 0xa0));
  FUN_0093a780(param_1,(uint *)(uVar1 + 0xb4),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0xcc),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0xd0),1,0);
  FUN_007d27d0(param_1,(int *)(uVar1 + 0xb8));
  FUN_007d27d0(param_1,(int *)(uVar1 + 0xf4));
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x108),1,0);
  FUN_007ed920(param_1,(int *)(uVar1 + 0xd4));
  (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar1 + 0xe8,0xc);
  FUN_00a85b00(param_1,(uint *)(uVar1 + 0x110));
  FUN_0093a6c0(param_1,uVar1 + 0x130,1);
  FUN_0093a6c0(param_1,uVar1 + 0x131,1);
  FUN_0093a6c0(param_1,uVar1 + 0x132,1);
  FUN_0093a6c0(param_1,uVar1 + 0x133,1);
  FUN_0093a6c0(param_1,uVar1 + 0x134,1);
  FUN_0093a6c0(param_1,uVar1 + 0x135,1);
  FUN_0093a6c0(param_1,uVar1 + 0x136,1);
  FUN_0093a6c0(param_1,uVar1 + 0x137,1);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x138),1,0);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar1 + 0x13c,0xc);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x148),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x14c),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x150),1,0);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar1 + 0x154,0xc);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x160),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x164),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x168),1,0);
  FUN_00a9a870(param_1,(int *)(uVar1 + 0x16c));
  FUN_0093a6c0(param_1,uVar1 + 0x180,1);
  FUN_0093a6c0(param_1,uVar1 + 0x181,1);
  FUN_0093a6c0(param_1,uVar1 + 0x182,1);
  FUN_0093a6c0(param_1,uVar1 + 0x183,1);
  FUN_007ed920(param_1,(int *)(uVar1 + 0x184));
  FUN_007d27d0(param_1,(int *)(uVar1 + 0x198));
  FUN_00a87f50(param_1,(int *)(uVar1 + 0x1ac));
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x1c0),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x1c4),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x1c8),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x1cc),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x1d0),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x1d4),1,0);
  FUN_0093a780(param_1,(uint *)(uVar1 + 0x1d8),1,0);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar1 + 0x1dc,8);
  FUN_0093a800(param_1,(uint *)(uVar1 + 0x1e8),1,0);
  FUN_0093a800(param_1,(uint *)(uVar1 + 0x1f0),1,0);
  FUN_0093a800(param_1,(uint *)(uVar1 + 0x1f8),1,0);
  FUN_00a7b9a0(param_1,uVar1 + 0x200);
  (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar1 + 0x234,0xc);
  FUN_00a7ba10(param_1,(int *)(uVar1 + 0x240));
  FUN_00a9a8d0(param_1,(int *)(uVar1 + 0x25c));
  return;
}

// FUN_00aa7fa0 @ 0x00aa7fa0 (SporeApp(V2).c:1068331) [ci_lift, unknown_ret]
undefined4 FUN_00aa7fa0_ghidra(int param_1, undefined4 param_2)
{
  *(undefined4 *)(&DAT_015655dc + param_1 * 4) = param_2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00aa8370 @ 0x00aa8370 (SporeApp(V2).c:1068340) [ci_lift, vcall_unknown_this]
void FUN_00aa8370_ghidra(void *this, undefined4 param_1)
{
  if (*(code **)(&DAT_016793a0 + (uint)*(byte *)((int)this + 0x23c) * 4) != (code *)0x0) {
    (**(code **)(&DAT_016793a0 + (uint)*(byte *)((int)this + 0x23c) * 4))
              (this,param_1,(int)this + 0x238);
  }
  *(short *)((int)this + 0x144) = *(short *)((int)this + 0x144) + 1;
  return;
}

// FUN_00aa83b0 @ 0x00aa83b0 (SporeApp(V2).c:1068353)
int FUN_00aa83b0(int param_1, double param_2_, int param_3, int param_4)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  uint3 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar5 = param_2 + *(float *)(param_1 + 8);
  *(float *)(param_1 + 8) = fVar5;
  uVar3 = (uint3)((uint)param_1 >> 8);
  if (*(float *)(param_1 + 0xc) <= fVar5) {
    return (uint)uVar3 << 8;
  }
  fVar5 = *(float *)(param_1 + 0x20);
  fVar1 = *(float *)(param_1 + 0x24);
  fVar4 = *(float *)(param_4 + 100);
  fVar6 = *(float *)(param_4 + 0x6c);
  fVar2 = *(float *)(param_1 + 0x1c);
  fVar7 = *(float *)(param_4 + 0x68) * param_2 + fVar5;
  *(float *)(param_1 + 0x20) = fVar7;
  fVar8 = *(float *)(param_1 + 0x24) + fVar6 * param_2;
  *(float *)(param_1 + 0x24) = fVar8;
  fVar6 = fVar2 + fVar4 * param_2;
  *(float *)(param_1 + 0x1c) = fVar6;
  fVar4 = param_2 * 0.5;
  fVar9 = 1.0 - *(float *)(param_3 + 0x160) * param_2;
  fVar6 = fVar6 * fVar9;
  *(float *)(param_1 + 0x1c) = fVar6;
  fVar7 = fVar7 * fVar9;
  *(float *)(param_1 + 0x20) = fVar7;
  fVar8 = fVar8 * fVar9;
  *(float *)(param_1 + 0x24) = fVar8;
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) + (fVar6 + fVar2) * fVar4;
  *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + (fVar7 + fVar5) * fVar4;
  *(float *)(param_1 + 0x18) = *(float *)(param_1 + 0x18) + (fVar8 + fVar1) * fVar4;
  return CONCAT31(uVar3,1);
}

// FUN_00aa84c0 @ 0x00aa84c0 (SporeApp(V2).c:1068399) [frame]
void FUN_00aa84c0(int param_1, double param_2_, int param_3, int param_4)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  undefined4 *puVar1;
  float *pfVar2;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  puVar1 = (undefined4 *)(param_4 + 0x214);
  if (*(int *)(param_4 + 0x214) == *(int *)(param_4 + 0x218)) {
    puVar1 = (undefined4 *)(param_3 + 0x25c);
  }
  if (param_1 == 0) {
    pfVar2 = (float *)0x0;
  }
  else {
    pfVar2 = (float *)(param_1 + 8);
  }
  local_10 = *(float *)(param_3 + 0x44);
  local_18 = local_10 * (*(float *)(param_3 + 0x38) + *(float *)(param_3 + 0x2c)) * 0.5;
  local_14 = local_10 * (*(float *)(param_3 + 0x3c) + *(float *)(param_3 + 0x30)) * 0.5;
  local_10 = local_10 * (*(float *)(param_3 + 0x40) + *(float *)(param_3 + 0x34)) * 0.5;
  local_c = (*(float *)(param_3 + 0x4c) + *(float *)(param_3 + 0x58)) * 0.5;
  local_8 = (*(float *)(param_3 + 0x5c) + *(float *)(param_3 + 0x50)) * 0.5;
  local_4 = (*(float *)(param_3 + 0x60) + *(float *)(param_3 + 0x54)) * 0.5;
  FUN_00a79f60(pfVar2,param_2,puVar1,&local_c,&local_18,(void *)(param_4 + 200));
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
