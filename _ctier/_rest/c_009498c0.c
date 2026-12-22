/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0094a4a0 @ 0x0094a4a0 (SporeApp(V2).c:852935) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0094a4a0_ghidra(int param_1)
{
  return (undefined4)strtoul(*(char **)(param_1 + 0x60),(char **)0x0,10);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0094a4c0 @ 0x0094a4c0 (SporeApp(V2).c:852944)
void FUN_0094a4c0(undefined1 *param_1)
{
  *param_1 = 1;
  *(undefined4 *)(param_1 + 4) = 0x80;
  param_1[8] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined **)(param_1 + 0x18) = &DAT_01667bad;
  *(undefined **)(param_1 + 0x10) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x14) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x20) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x24) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x28) = &DAT_01667bad;
  *(undefined **)(param_1 + 0x30) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x34) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x38) = &DAT_01667bad;
  *(undefined **)(param_1 + 0x40) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x44) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x48) = &DAT_01667bad;
  *(undefined **)(param_1 + 0x50) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x54) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x58) = &DAT_01667bad;
  *(undefined **)(param_1 + 0x60) = &_Src_01667bac;
  *(undefined **)(param_1 + 100) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x68) = &DAT_01667bad;
  *(undefined **)(param_1 + 0x70) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x74) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x78) = &DAT_01667bad;
  *(undefined **)(param_1 + 0x80) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x84) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x88) = &DAT_01667bad;
  *(undefined **)(param_1 + 0x90) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x94) = &_Src_01667bac;
  *(undefined **)(param_1 + 0x98) = &DAT_01667bad;
  *(undefined **)(param_1 + 0xa0) = &_Src_01667bac;
  *(undefined **)(param_1 + 0xa4) = &_Src_01667bac;
  *(undefined **)(param_1 + 0xa8) = &DAT_01667bad;
  return;
}

// FUN_0094a560 @ 0x0094a560 (SporeApp(V2).c:852986)
undefined1 * FUN_0094a560(void *this, char *param_1)
{
  char *pcVar1;
  char *pcVar2;
  
  *(undefined1 *)this = 1;
  *(undefined4 *)((int)this + 4) = 0x80;
  *(undefined1 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined **)((int)this + 0x10) = &_Src_01667bac;
  *(undefined **)((int)this + 0x14) = &_Src_01667bac;
  *(undefined **)((int)this + 0x18) = &DAT_01667bad;
  *(undefined **)((int)this + 0x20) = &_Src_01667bac;
  *(undefined **)((int)this + 0x24) = &_Src_01667bac;
  *(undefined **)((int)this + 0x28) = &DAT_01667bad;
  *(undefined **)((int)this + 0x30) = &_Src_01667bac;
  *(undefined **)((int)this + 0x34) = &_Src_01667bac;
  *(undefined **)((int)this + 0x38) = &DAT_01667bad;
  *(undefined **)((int)this + 0x40) = &_Src_01667bac;
  *(undefined **)((int)this + 0x44) = &_Src_01667bac;
  *(undefined **)((int)this + 0x48) = &DAT_01667bad;
  *(undefined **)((int)this + 0x50) = &_Src_01667bac;
  *(undefined **)((int)this + 0x54) = &_Src_01667bac;
  *(undefined **)((int)this + 0x58) = &DAT_01667bad;
  *(undefined **)((int)this + 0x60) = &_Src_01667bac;
  *(undefined **)((int)this + 100) = &_Src_01667bac;
  *(undefined **)((int)this + 0x68) = &DAT_01667bad;
  *(undefined **)((int)this + 0x70) = &_Src_01667bac;
  *(undefined **)((int)this + 0x74) = &_Src_01667bac;
  *(undefined **)((int)this + 0x78) = &DAT_01667bad;
  *(undefined **)((int)this + 0x80) = &_Src_01667bac;
  *(undefined **)((int)this + 0x84) = &_Src_01667bac;
  *(undefined **)((int)this + 0x88) = &DAT_01667bad;
  *(undefined **)((int)this + 0x90) = &_Src_01667bac;
  *(undefined **)((int)this + 0x94) = &_Src_01667bac;
  *(undefined **)((int)this + 0x98) = &DAT_01667bad;
  *(undefined **)((int)this + 0xa0) = &_Src_01667bac;
  *(undefined **)((int)this + 0xa4) = &_Src_01667bac;
  *(undefined **)((int)this + 0xa8) = &DAT_01667bad;
  pcVar1 = param_1;
  if (param_1 != (char *)0x0) {
    do {
      pcVar2 = pcVar1;
      pcVar1 = pcVar2 + 1;
    } while (*pcVar2 != '\0');
    FUN_00454cb0((void *)((int)this + 0x10),param_1,pcVar2);
  }
  return this;
}

// FUN_0094a630 @ 0x0094a630 (SporeApp(V2).c:853039)
undefined1 * FUN_0094a630(void *this, undefined1 *param_1)
{
  undefined4 *this_00;
  undefined4 *puVar1;
  int iVar2;
  
  if (param_1 != this) {
    *(undefined1 *)this = *param_1;
    *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined1 *)((int)this + 8) = param_1[8];
    *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
    if ((undefined4 *)(param_1 + 0x10) != (undefined4 *)((int)this + 0x10)) {
      FUN_00454cb0((undefined4 *)((int)this + 0x10),*(void **)(param_1 + 0x10),
                   *(undefined1 **)(param_1 + 0x14));
    }
    puVar1 = (undefined4 *)(param_1 + 0x20);
    iVar2 = 9;
    do {
      this_00 = (undefined4 *)((int)puVar1 + ((int)this - (int)param_1));
      if (puVar1 != this_00) {
        FUN_00454cb0(this_00,(void *)*puVar1,(undefined1 *)puVar1[1]);
      }
      puVar1 = puVar1 + 4;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return this;
}

// FUN_0094a6f0 @ 0x0094a6f0 (SporeApp(V2).c:853098)
void FUN_0094a6f0(void *this, int param_1, char *param_2)
{
  undefined1 *puVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  
  pcVar2 = param_2;
  if (param_2 == (char *)0x0) {
    iVar4 = (param_1 + 2) * 0x10;
    puVar1 = *(undefined1 **)(iVar4 + (int)this);
    puVar5 = (undefined4 *)(iVar4 + (int)this);
    if (puVar1 != (undefined1 *)puVar5[1]) {
      *puVar1 = 0;
      puVar5[1] = *puVar5;
    }
    return;
  }
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  FUN_00454cb0((void *)((param_1 + 2) * 0x10 + (int)this),param_2,pcVar3);
  return;
}

// FUN_0094acc0 @ 0x0094acc0 (SporeApp(V2).c:853448)
int * FUN_0094acc0(void *this, uint param_1, uint param_2_)
{
  byte param_2 = (byte)param_2_;
  void *pvVar1;
  uint _Size;
  void *_Dst;
  
  pvVar1 = *(void **)this;
  _Size = *(int *)((int)this + 4) - (int)pvVar1;
  if (param_1 <= _Size) {
    memset(pvVar1,(int)(char)param_2,param_1);
    pvVar1 = *(void **)((int)this + 4);
    _Dst = (void *)(*(int *)this + param_1);
    if (_Dst != pvVar1) {
      memmove(_Dst,pvVar1,1);
      *(int *)((int)this + 4) = (int)_Dst + (*(int *)((int)this + 4) - (int)pvVar1);
    }
    return this;
  }
  memset(pvVar1,(int)(char)param_2,_Size);
  FUN_0047bf30(this,(*(int *)this - *(int *)((int)this + 4)) + param_1,param_2);
  return this;
}

// FUN_0094b8e0 @ 0x0094b8e0 (SporeApp(V2).c:854152) [frame]
undefined4 FUN_0094b8e0(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *this;
  ulong uVar1;
  int *piVar2;
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (*(char *)((int)param_1 + 8) == '\0') {
    FUN_0057cb10(local_10,(undefined4 *)((int)param_1 + 0x10));
    FUN_0094b760(param_1,local_10);
    if ((1 < local_8 - local_10[0]) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
  }
  this = (undefined4 *)((int)param_1 + 0x10);
  if ((undefined4 *)((int)param_1 + 0x20) != this) {
    FUN_00454cb0(this,*(void **)((int)param_1 + 0x20),*(undefined1 **)((int)param_1 + 0x24));
  }
  FUN_005306c0(this,0x3a);
  if (*(int *)((int)param_1 + 0xc) != 6) {
    FUN_00455d60(this,&DAT_0142ef10,&DAT_0142ef12);
  }
  if ((*(int *)((int)param_1 + 0x34) != *(int *)((int)param_1 + 0x30)) ||
     (*(int *)((int)param_1 + 0x44) != *(int *)((int)param_1 + 0x40))) {
    FUN_00455d60(this,*(undefined1 **)((int)param_1 + 0x30),*(undefined1 **)((int)param_1 + 0x34));
    if (*(int *)((int)param_1 + 0x44) != *(int *)((int)param_1 + 0x40)) {
      FUN_005306c0(this,0x3a);
      FUN_00455d60(this,*(undefined1 **)((int)param_1 + 0x30),*(undefined1 **)((int)param_1 + 0x34))
      ;
    }
    FUN_005306c0(this,0x40);
  }
  FUN_00455d60(this,*(undefined1 **)((int)param_1 + 0x50),*(undefined1 **)((int)param_1 + 0x54));
  uVar1 = strtoul(*(char **)((int)param_1 + 0x60),(char **)0x0,10);
  if (uVar1 != 0) {
    FUN_00455d60(this,*(undefined1 **)((int)param_1 + 0x60),*(undefined1 **)((int)param_1 + 100));
  }
  FUN_00455d60(this,*(undefined1 **)((int)param_1 + 0x70),*(undefined1 **)((int)param_1 + 0x74));
  FUN_00455d60(this,*(undefined1 **)((int)param_1 + 0x80),*(undefined1 **)((int)param_1 + 0x84));
  FUN_00455d60(this,*(undefined1 **)((int)param_1 + 0x90),*(undefined1 **)((int)param_1 + 0x94));
  piVar2 = FUN_00455d60(this,*(undefined1 **)((int)param_1 + 0xa0),
                        *(undefined1 **)((int)param_1 + 0xa4));
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}
#undef local_10
#undef local_8

// FUN_0094ba30 @ 0x0094ba30 (SporeApp(V2).c:854201) [frame]
bool FUN_0094ba30(char *param_1)
{
  GHIDRA_FRAME(0xc0);
#define local_c0 GHIDRA_FARR(int, [2], 0xc0)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define local_b0 GHIDRA_FARR(undefined1, [8], 0xb0)
#define local_a8 GHIDRA_FVAR(char, 0xa8)
#define local_a4 GHIDRA_FVAR(int, 0xa4)
#define local_a0 GHIDRA_FARR(undefined4, [40], 0xa0)
  
  FUN_0094a560(local_b0,param_1);
  if (local_a8 == '\0') {
    FUN_0057cb10(local_c0,local_a0);
    FUN_0094b760(local_b0,local_c0);
    if ((1 < local_b8 - local_c0[0]) && (local_c0[0] != 0)) {
      FUN_00f47380(local_c0[0]);
    }
  }
  SP_Pollen_cURLParts_dtor_cURLParts((int)local_b0);
  return local_a4 == 7;
}
#undef local_c0
#undef local_b8
#undef local_b0
#undef local_a8
#undef local_a4
#undef local_a0

// FUN_0094baa0 @ 0x0094baa0 (SporeApp(V2).c:854225) [frame]
undefined4 FUN_0094baa0(void *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (*(char *)((int)param_1 + 8) == '\0') {
    FUN_0057cb10(local_10,(undefined4 *)((int)param_1 + 0x10));
    FUN_0094b760(param_1,local_10);
    if ((1 < local_8 - local_10[0]) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
  }
  return *(undefined4 *)((int)param_1 + 0xc);
}
#undef local_10
#undef local_8

// FUN_0094baf0 @ 0x0094baf0 (SporeApp(V2).c:854243) [frame]
void * FUN_0094baf0(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (*(char *)((int)this + 8) == '\0') {
    FUN_0057cb10(local_10,(undefined4 *)((int)this + 0x10));
    FUN_0094b760(this,local_10);
    if ((1 < local_8 - local_10[0]) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
  }
  return (void *)((param_1 + 2) * 0x10 + (int)this);
}
#undef local_10
#undef local_8

// FUN_0094bb50 @ 0x0094bb50 (SporeApp(V2).c:854261) [ci_lift, frame]
uint FUN_0094bb50_ghidra(void *this, char *param_1, char *param_2)
{
  GHIDRA_FRAME(0x1a0);
  char *pcVar1;
  int *piVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  ulong uVar6;
  uint uVar7;
  undefined4 uVar8;
#define local_1a0 GHIDRA_FVAR(int *, 0x1a0)
#define local_19c GHIDRA_FVAR(char *, 0x19c)
#define local_198 GHIDRA_FVAR(undefined *, 0x198)
#define local_190 GHIDRA_FVAR(undefined *, 0x190)
#define local_18c GHIDRA_FVAR(char *, 0x18c)
#define local_188 GHIDRA_FVAR(undefined *, 0x188)
#define local_180 GHIDRA_FVAR(undefined *, 0x180)
#define local_17c GHIDRA_FVAR(char *, 0x17c)
#define local_178 GHIDRA_FVAR(undefined *, 0x178)
#define local_170 GHIDRA_FVAR(char *, 0x170)
#define local_16c GHIDRA_FVAR(int, 0x16c)
#define local_160 GHIDRA_FARR(undefined1, [16], 0x160)
#define local_150 GHIDRA_FVAR(undefined1 *, 0x150)
#define local_14c GHIDRA_FVAR(undefined1 *, 0x14c)
#define local_100 GHIDRA_FVAR(char *, 0x100)
#define local_b0 GHIDRA_FARR(undefined1, [96], 0xb0)
#define local_50 GHIDRA_FVAR(char *, 0x50)
  
  puVar5 = (undefined4 *)((int)this + 0x10);
  *(undefined1 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  if ((undefined1 *)*puVar5 != *(undefined1 **)((int)this + 0x14)) {
    *(undefined1 *)*puVar5 = 0;
    *(undefined4 *)((int)this + 0x14) = *puVar5;
  }
  if (*(undefined1 **)((int)this + 0x20) != *(undefined1 **)((int)this + 0x24)) {
    **(undefined1 **)((int)this + 0x20) = 0;
    *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x20);
  }
  if (*(undefined1 **)((int)this + 0x40) != *(undefined1 **)((int)this + 0x44)) {
    **(undefined1 **)((int)this + 0x40) = 0;
    *(undefined4 *)((int)this + 0x44) = *(undefined4 *)((int)this + 0x40);
  }
  if (*(undefined1 **)((int)this + 0x50) != *(undefined1 **)((int)this + 0x54)) {
    **(undefined1 **)((int)this + 0x50) = 0;
    *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 0x50);
  }
  if (*(undefined1 **)((int)this + 0x60) != *(undefined1 **)((int)this + 100)) {
    **(undefined1 **)((int)this + 0x60) = 0;
    *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x60);
  }
  if (*(undefined1 **)((int)this + 0x70) != *(undefined1 **)((int)this + 0x74)) {
    **(undefined1 **)((int)this + 0x70) = 0;
    *(undefined4 *)((int)this + 0x74) = *(undefined4 *)((int)this + 0x70);
  }
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    local_180 = (undefined *)0x0;
    local_17c = (char *)0x0;
    local_178 = (undefined *)0x0;
    pcVar1 = param_1;
    do {
      pcVar3 = pcVar1;
      pcVar1 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    uVar7 = ((int)pcVar3 - (int)param_1) + 1;
    if (uVar7 < 2) {
      puVar4 = &_Src_01667bac;
      local_178 = &DAT_01667bad;
    }
    else {
      puVar4 = (undefined *)DoAllocateBuckets_e68c90(uVar7,"EASTL",0);
      local_178 = puVar4 + uVar7;
    }
    local_180 = puVar4;
    memcpy(puVar4,param_1,(int)pcVar3 - (int)param_1);
    local_17c = pcVar3 + ((int)puVar4 - (int)param_1);
    *local_17c = '\0';
    pcVar1 = param_1;
    if (param_1 == (char *)0x0) {
      if ((undefined1 *)*puVar5 != *(undefined1 **)((int)this + 0x14)) {
        *(undefined1 *)*puVar5 = 0;
        *(undefined4 *)((int)this + 0x14) = *puVar5;
      }
    }
    else {
      do {
        pcVar3 = pcVar1;
        pcVar1 = pcVar3 + 1;
      } while (*pcVar3 != '\0');
      FUN_00454cb0(puVar5,param_1,pcVar3);
    }
    uVar7 = FUN_0094b760(this,(int *)&local_180);
    if ((1 < (int)local_178 - (int)local_180) && (local_180 != (undefined *)0x0)) {
      local_180 = (undefined *)FUN_00f47380((int)local_180);
    }
    return CONCAT31((int3)((uint)local_180 >> 8),(char)uVar7);
  }
  pcVar1 = param_2;
  if ((param_1 == (char *)0x0) || (*param_1 == '\0')) {
    do {
      pcVar3 = pcVar1;
      pcVar1 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    local_1a0 = FUN_00454cb0(puVar5,param_2,pcVar3);
  }
  else {
    local_1a0 = (int *)0x0;
    local_19c = (char *)0x0;
    local_198 = (undefined *)0x0;
    pcVar1 = param_1;
    do {
      pcVar3 = pcVar1;
      pcVar1 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    uVar7 = ((int)pcVar3 - (int)param_1) + 1;
    if (uVar7 < 2) {
      piVar2 = (int *)&_Src_01667bac;
      local_198 = &DAT_01667bad;
    }
    else {
      piVar2 = (int *)DoAllocateBuckets_e68c90(uVar7,"EASTL",0);
      local_198 = (undefined *)(uVar7 + (int)piVar2);
    }
    local_1a0 = piVar2;
    memcpy(piVar2,param_1,(int)pcVar3 - (int)param_1);
    local_19c = pcVar3 + ((int)piVar2 - (int)param_1);
    *local_19c = '\0';
    FUN_0094a560(local_160,param_1);
    FUN_0094b760(local_160,(int *)&local_1a0);
    if (local_150 != local_14c) {
      *local_150 = 0;
      local_14c = local_150;
    }
    local_190 = (undefined *)0x0;
    local_18c = (char *)0x0;
    local_188 = (undefined *)0x0;
    pcVar1 = param_2;
    do {
      pcVar3 = pcVar1;
      pcVar1 = pcVar3 + 1;
    } while (*pcVar3 != '\0');
    uVar7 = ((int)pcVar3 - (int)param_2) + 1;
    if (uVar7 < 2) {
      puVar4 = &_Src_01667bac;
      local_188 = &DAT_01667bad;
    }
    else {
      puVar4 = (undefined *)DoAllocateBuckets_e68c90(uVar7,"EASTL",0);
      local_188 = puVar4 + uVar7;
    }
    local_190 = puVar4;
    memcpy(puVar4,param_2,(int)pcVar3 - (int)param_2);
    local_18c = pcVar3 + ((int)puVar4 - (int)param_2);
    *local_18c = '\0';
    FUN_0094a560(local_b0,param_2);
    FUN_0094b760(local_b0,(int *)&local_190);
    piVar2 = FUN_0094baf0(local_160,0);
    if (piVar2[1] == *piVar2) {
      puVar5 = FUN_0094baf0(local_b0,0);
      FUN_0094a6f0(local_160,0,(char *)*puVar5);
      piVar2 = FUN_0094baf0(local_160,3);
      if (piVar2[1] == *piVar2) {
        puVar5 = FUN_0094baf0(local_b0,3);
        FUN_0094a6f0(local_160,3,(char *)*puVar5);
      }
      piVar2 = FUN_0094baf0(local_160,1);
      if (piVar2[1] == *piVar2) {
        puVar5 = FUN_0094baf0(local_b0,1);
        FUN_0094a6f0(local_160,1,(char *)*puVar5);
      }
      piVar2 = FUN_0094baf0(local_160,2);
      if (piVar2[1] == *piVar2) {
        puVar5 = FUN_0094baf0(local_b0,2);
        FUN_0094a6f0(local_160,2,(char *)*puVar5);
      }
      uVar6 = strtoul(local_100,(char **)0x0,10);
      if (uVar6 == 0) {
        strtoul(local_50,(char **)0x0,10);
        FUN_0094a750((int)local_160);
      }
      puVar5 = FUN_0094baf0(local_160,5);
      if ((char *)puVar5[1] == (char *)*puVar5) {
        puVar5 = FUN_0094baf0(local_b0,5);
        FUN_0094a6f0(local_160,5,(char *)*puVar5);
        piVar2 = FUN_0094baf0(local_160,6);
        if (piVar2[1] == *piVar2) {
          puVar5 = FUN_0094baf0(local_b0,6);
          FUN_0094a6f0(local_160,6,(char *)*puVar5);
          piVar2 = FUN_0094baf0(local_160,7);
          if (piVar2[1] == *piVar2) {
            puVar5 = FUN_0094baf0(local_b0,7);
            FUN_0094a6f0(local_160,7,(char *)*puVar5);
            piVar2 = FUN_0094baf0(local_160,8);
            if (piVar2[1] == *piVar2) {
              puVar5 = FUN_0094baf0(local_b0,8);
              FUN_0094a6f0(local_160,8,(char *)*puVar5);
            }
          }
        }
      }
      else if (*(char *)*puVar5 != '/') {
        puVar5 = FUN_0094baf0(local_b0,5);
        FUN_0057cb10(&local_170,puVar5);
        uVar7 = rfind_da7500(&local_170,'/',0xffffffff);
        if (uVar7 < (uint)(local_16c - (int)local_170)) {
          FUN_0061e200(&local_170,uVar7 + 1,((local_16c - (int)local_170) - uVar7) - 1);
        }
        puVar5 = FUN_0094baf0(local_160,5);
        FUN_00455d60(&local_170,(undefined1 *)*puVar5,(undefined1 *)puVar5[1]);
        FUN_0094a7a0(local_170,(int *)local_170,(int *)&local_170);
        FUN_0094a6f0(local_160,5,local_170);
        FUN_00530670((int *)&local_170);
      }
      FUN_0094b8e0(local_160);
      FUN_0094a630(this,local_160);
    }
    else {
      FUN_006a4380(puVar5,param_1);
    }
    SP_Pollen_cURLParts_dtor_cURLParts((int)local_b0);
    if ((1 < (int)local_188 - (int)local_190) && (local_190 != (undefined *)0x0)) {
      FUN_00f47380((int)local_190);
    }
    SP_Pollen_cURLParts_dtor_cURLParts((int)local_160);
    if ((1 < (int)local_198 - (int)local_1a0) && (local_1a0 != (int *)0x0)) {
      uVar8 = FUN_00f47380((int)local_1a0);
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)local_1a0 >> 8),1);
}
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_190
#undef local_18c
#undef local_188
#undef local_180
#undef local_17c
#undef local_178
#undef local_170
#undef local_16c
#undef local_160
#undef local_150
#undef local_14c
#undef local_100
#undef local_b0
#undef local_50

// FUN_0094c130 @ 0x0094c130 (SporeApp(V2).c:854496)
uint FUN_0094c130(char *param_1)
{
  char cVar1;
  uint uVar2;
  ulong uVar3;
  char *pcVar4;
  
  cVar1 = *param_1;
  pcVar4 = param_1;
  while( true ) {
    if (cVar1 == '\0') {
      uVar2 = atoi(param_1);
      return (uVar2 & 0xff0000 | uVar2 >> 0x10) >> 8 | (uVar2 & 0xff00 | uVar2 << 0x10) << 8;
    }
    if (cVar1 == '.') break;
    if ((cVar1 < '0') || ('9' < cVar1)) {
      return 0xffffffff;
    }
    cVar1 = pcVar4[1];
    pcVar4 = pcVar4 + 1;
  }
  uVar3 = inet_addr(param_1);
  return uVar3;
}

// FUN_0094c190 @ 0x0094c190 (SporeApp(V2).c:854524)
bool FUN_0094c190(char *param_1)
{
  ulong uVar1;
  
  uVar1 = inet_addr(param_1);
  return uVar1 != 0xffffffff;
}

// FUN_0094cd60 @ 0x0094cd60 (SporeApp(V2).c:854930)
undefined4 * FUN_0094cd60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_0143f908;
  if (*(HMODULE *)((int)this + 0x1a0) != (HMODULE)0x0) {
    FreeLibrary(*(HMODULE *)((int)this + 0x1a0));
  }
  if (*(char *)((int)this + 0xc) != '\0') {
    *(undefined1 *)((int)this + 0xc) = 0;
    iVar1 = WSACleanup();
    if (iVar1 != 0) {
      iVar1 = WSAGetLastError();
      *(int *)((int)this + 8) = iVar1;
    }
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0094cdb0 @ 0x0094cdb0 (SporeApp(V2).c:854955) [ci_lift, unknown_ret]
undefined4 FUN_0094cdb0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    bVar1 = CompareStringSlices(param_3,param_2 + 4);
    if (!bVar1) {
      iVar3 = 1;
      goto LAB_0094cde6;
    }
  }
  iVar3 = 0;
LAB_0094cde6: ;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x28,"EASTL",0);
  if (piVar2 + 4 != (int *)0x0) {
    FUN_00e84850(piVar2 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0094ce40 @ 0x0094ce40 (SporeApp(V2).c:854984) [code_label, frame]
void FUN_0094ce40(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0094cefc();
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;
  undefined4 *puVar9;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar7 = (int *)((int)this + 4);
  bVar8 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    pbVar1 = (byte *)*param_2;
    uVar5 = param_2[1] - (int)pbVar1;
    local_4 = uVar5;
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar7 = piVar3;
      uVar6 = piVar7[5] - piVar7[4];
      local_8 = uVar6;
      puVar4 = &local_8;
      if ((int)uVar5 <= (int)uVar6) {
        puVar4 = &local_4;
      }
      uVar2 = FUN_005f7870(pbVar1,(byte *)piVar7[4],*puVar4);
      if (uVar2 == 0) {
        if ((int)uVar5 < (int)uVar6) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = (uint)((int)uVar6 < (int)uVar5);
        }
      }
      bVar8 = (int)uVar2 < 0;
      if (bVar8) {
        piVar3 = (int *)piVar7[1];
      }
      else {
        piVar3 = (int *)*piVar7;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar7;
  if (bVar8) {
    puVar9 = param_2;
    if (piVar7 == *(int **)((int)this + 8)) goto LAB_0094cefc;
    piVar3 = eastl_RBTreeDecrement(piVar7);
  }
  puVar9 = param_2;
  bVar8 = CompareStringSlices(piVar3 + 4,param_2);
  if (!bVar8) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
LAB_0094cefc: ;
  FUN_0094cdb0(this,&param_2,piVar7,puVar9,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}
#undef local_8
#undef local_4

// FUN_0094cf40 @ 0x0094cf40 (SporeApp(V2).c:855054)
void FUN_0094cf40(int param_1)
{
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x28));
  FUN_00e84940(*(undefined4 **)(param_1 + 0x18));
  return;
}

// FUN_0094cf60 @ 0x0094cf60 (SporeApp(V2).c:855064) [frame]
undefined4 FUN_0094cf60(void *this, char *param_1, int param_2, uint param_3)
{
  GHIDRA_FRAME(0x38);
  void *pvVar1;
  char *_Src;
  char *pcVar2;
  DWORD DVar3;
  char *pcVar4;
  byte *_Dst;
  int iVar5;
  undefined4 *puVar6;
  LONG LVar7;
  size_t _Size;
  byte *pbVar8;
  byte *pbVar9;
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(LPCRITICAL_SECTION, 0x2c)
#define local_28 GHIDRA_FVAR(byte *, 0x28)
#define local_24 GHIDRA_FVAR(byte *, 0x24)
#define local_20 GHIDRA_FVAR(byte *, 0x20)
#define local_18 GHIDRA_FARR(int, [2], 0x18)
#define local_10 GHIDRA_FVAR(int, 0x10)
  
  local_2c = (LPCRITICAL_SECTION)((int)this + 0x28);
  local_34 = this;
  FUN_009221b0(local_2c,(uint *)&DAT_0143f9b4);
  if (param_3 == 0) {
    param_3 = *(uint *)((int)this + 8);
  }
  DVar3 = GetTickCount();
  _Src = param_1;
  param_3 = param_3 + DVar3;
  pcVar2 = param_1;
  do {
    pcVar4 = pcVar2;
    pcVar2 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  _Size = (int)pcVar4 - (int)param_1;
  if (_Size + 1 < 2) {
    _Dst = &_Src_01667bac;
    local_20 = &DAT_01667bad;
  }
  else {
    _Dst = (byte *)DoAllocateBuckets_e68c90(_Size + 1,"EASTL",0);
    local_20 = _Dst + _Size + 1;
  }
  local_28 = _Dst;
  memcpy(_Dst,_Src,_Size);
  pbVar8 = _Dst + ((int)pcVar4 - (int)_Src);
  *pbVar8 = 0;
  local_24 = pbVar8;
  pvVar1 = local_34;
  for (pbVar9 = _Dst; local_34 = pvVar1, pbVar9 < pbVar8; pbVar9 = pbVar9 + 1) {
    iVar5 = tolower((uint)*pbVar9);
    *pbVar9 = (byte)iVar5;
    pvVar1 = local_34;
  }
  FUN_00b20930((void *)((int)pvVar1 + 0xc),&param_1,&local_28);
  if (param_1 == (char *)((int)pvVar1 + 0x10)) {
    local_34 = (void *)param_2;
    local_30 = param_3;
    puVar6 = FUN_00e847f0(local_18,&local_28,&local_34);
    param_3 = param_3 & 0xffffff00;
    FUN_0094ce40((void *)((int)pvVar1 + 0xc),&local_34,puVar6);
    if ((1 < local_10 - local_18[0]) && (local_18[0] != 0)) {
      FUN_00f47380(local_18[0]);
    }
  }
  else {
    *(int *)(param_1 + 0x20) = param_2;
    *(uint *)(param_1 + 0x24) = param_3;
  }
  if ((1 < (int)local_20 - (int)_Dst) && (_Dst != (byte *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  LVar7 = FUN_00922270(local_2c);
  return CONCAT31((int3)((uint)LVar7 >> 8),1);
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_18
#undef local_10

// FUN_0094d0e0 @ 0x0094d0e0 (SporeApp(V2).c:855146) [frame]
int * FUN_0094d0e0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  byte *_Dst;
  int iVar4;
  DWORD DVar5;
  LPCRITICAL_SECTION this_00;
  size_t _Size;
  byte *pbVar6;
  byte *pbVar7;
#define local_10 GHIDRA_FVAR(byte *, 0x10)
#define local_c GHIDRA_FVAR(byte *, 0xc)
#define local_8 GHIDRA_FVAR(byte *, 0x8)
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x28);
  FUN_009221b0(this_00,(uint *)&DAT_0143f9b4);
  piVar1 = param_1;
  piVar2 = param_1;
  do {
    piVar3 = piVar2;
    piVar2 = (int *)((int)piVar3 + 1);
  } while ((char)*piVar3 != '\0');
  _Size = (int)piVar3 - (int)param_1;
  if (_Size + 1 < 2) {
    _Dst = &_Src_01667bac;
    local_8 = &DAT_01667bad;
  }
  else {
    _Dst = (byte *)DoAllocateBuckets_e68c90(_Size + 1,"EASTL",0);
    local_8 = _Dst + _Size + 1;
  }
  local_10 = _Dst;
  memcpy(_Dst,piVar1,_Size);
  pbVar6 = _Dst + ((int)piVar3 - (int)piVar1);
  *pbVar6 = 0;
  local_c = pbVar6;
  for (pbVar7 = _Dst; pbVar7 < pbVar6; pbVar7 = pbVar7 + 1) {
    iVar4 = tolower((uint)*pbVar7);
    *pbVar7 = (byte)iVar4;
  }
  FUN_00b20930((void *)((int)this + 0xc),&param_1,&local_10);
  piVar1 = param_1;
  if (param_1 != (int *)((int)this + 0x10)) {
    piVar2 = param_1 + 8;
    DVar5 = GetTickCount();
    if (DVar5 < (uint)piVar1[9]) {
      if ((1 < (int)local_8 - (int)_Dst) && (_Dst != (byte *)0x0)) {
        FUN_00f47380((int)_Dst);
      }
      FUN_00922270(this_00);
      return piVar2;
    }
    FUN_00812310((void *)((int)this + 0xc),&param_1,piVar1);
  }
  if ((1 < (int)local_8 - (int)_Dst) && (_Dst != (byte *)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  FUN_00922270(this_00);
  return (int *)0x0;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_0094d270 @ 0x0094d270 (SporeApp(V2).c:855235)
uint FUN_0094d270(void *this, int *param_1)
{
  LPCRITICAL_SECTION this_00;
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  
  bVar1 = FUN_0094c190((char *)param_1);
  if (bVar1) {
    uVar2 = FUN_0094c130((char *)param_1);
    return uVar2;
  }
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x28);
  FUN_009221b0(this_00,(uint *)&DAT_0143f9b4);
  puVar3 = (uint *)FUN_0094d0e0(this,param_1);
  if (puVar3 != (uint *)0x0) {
    uVar2 = *puVar3;
    FUN_00922270(this_00);
    return uVar2;
  }
  uVar2 = LookupName((char *)param_1);
  if (uVar2 != 0xffffffff) {
    FUN_0094cf60(this,(char *)param_1,uVar2,0);
  }
  FUN_00922270(this_00);
  return uVar2;
}

// FUN_0094d300 @ 0x0094d300 (SporeApp(V2).c:855266)
void FUN_0094d300(int param_1)
{
  *(undefined4 *)(param_1 + 0x7c) = 0;
  FUN_0094d4b0(param_1);
  return;
}

// FUN_0094d390 @ 0x0094d390 (SporeApp(V2).c:855289) [frame]
void FUN_0094d390(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined1, 0x20)
  
  local_24 = param_1;
  local_20 = 0;
  puVar2 = &local_24;
  puVar3 = (undefined4 *)((int)this + 0x54);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_24
#undef local_20

// SocketISocketView_Create @ 0x0094d3c0 (SporeApp(V2).c:855312) [ci_lift, vcall_this, vcall_unknown_this]
uint FUN_0094d3c0_ghidra(int *param_1)
{
  int iVar1;
  uint uVar2;
  SOCKET SVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar2 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
  if ((char)uVar2 == '\0') {
    SVar3 = socket(param_1[0x10],param_1[0x11],param_1[0x12]);
    param_1[1] = SVar3;
    if (SVar3 != 0xffffffff) {
      return CONCAT31((int3)(SVar3 >> 8),1);
    }
    iVar1 = param_1[-2];
    uVar5 = 0;
    iVar4 = WSAGetLastError();
    uVar2 = (**(code **)(iVar1 + 4))(iVar4,uVar5);
  }
  return uVar2 & 0xffffff00;
}

// FUN_0094d470 @ 0x0094d470 (SporeApp(V2).c:855338) [ci_lift, vcall_unknown_this]
uint FUN_0094d470_ghidra(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  SOCKET s;
  undefined4 uVar4;
  
  s = *(SOCKET *)((int)this + 4);
  if (s != 0xffffffff) {
    iVar1 = shutdown(s,param_1);
    s = 0;
    if (iVar1 != 0) {
      iVar1 = *(int *)((int)this + -8);
      uVar4 = 0;
      iVar2 = WSAGetLastError();
      uVar3 = (**(code **)(iVar1 + 4))(iVar2,uVar4);
      return uVar3 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(s >> 8),1);
}

// FUN_0094d4b0 @ 0x0094d4b0 (SporeApp(V2).c:855364) [ci_lift, vcall_unknown_this]
uint FUN_0094d4b0_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  SOCKET s;
  undefined4 uVar4;
  
  s = *(SOCKET *)(param_1 + 4);
  *(undefined1 *)(param_1 + 0x75) = 0;
  if (s != 0xffffffff) {
    iVar1 = closesocket(s);
    *(undefined4 *)(param_1 + 4) = 0xffffffff;
    s = 0;
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + -8);
      uVar4 = 0;
      iVar2 = WSAGetLastError();
      uVar3 = (**(code **)(iVar1 + 4))(iVar2,uVar4);
      return uVar3 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(s >> 8),1);
}

// FUN_0094d550 @ 0x0094d550 (SporeApp(V2).c:855392) [ci_lift, frame, vcall_unknown_this]
uint FUN_0094d550_ghidra(void *this, sockaddr *param_1, SOCKET *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0x1c;
  iVar1 = getpeername(*param_2,param_1,&local_4);
  if (iVar1 != 0) {
    iVar1 = *(int *)((int)this + -8);
    uVar4 = 0;
    iVar2 = WSAGetLastError();
    uVar3 = (**(code **)(iVar1 + 4))(iVar2,uVar4);
    return uVar3 & 0xffffff00;
  }
  return 1;
}
#undef local_4

// EA_Sockets_Socket_SetPeerAddress @ 0x0094d5a0 (SporeApp(V2).c:855415)
undefined1 EA_Sockets_Socket_SetPeerAddress(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((int)this + 0x24);
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  return 1;
}

// FUN_0094d8f0 @ 0x0094d8f0 (SporeApp(V2).c:855432) [ci_lift, frame, vcall_unknown_this]
uint FUN_0094d8f0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = 4;
  iVar1 = getsockopt(*(SOCKET *)((int)this + 4),0xffff,0x20,(char *)&local_4,&local_8);
  if (iVar1 != 0) {
    iVar1 = *(int *)((int)this + -8);
    uVar4 = 0;
    iVar2 = WSAGetLastError();
    uVar3 = (**(code **)(iVar1 + 4))(iVar2,uVar4);
    return uVar3 & 0xffffff00;
  }
  *(bool *)param_1 = local_4 != 0;
  return 1;
}
#undef local_8
#undef local_4

// FUN_0094d9b0 @ 0x0094d9b0 (SporeApp(V2).c:855457) [ci_lift, frame, vcall_unknown_this]
uint FUN_0094d9b0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = 4;
  iVar1 = getsockopt(*(SOCKET *)((int)this + 4),0xffff,1,(char *)&local_4,&local_8);
  if (iVar1 != 0) {
    iVar1 = *(int *)((int)this + -8);
    uVar4 = 0;
    iVar2 = WSAGetLastError();
    uVar3 = (**(code **)(iVar1 + 4))(iVar2,uVar4);
    return uVar3 & 0xffffff00;
  }
  *(bool *)param_1 = local_4 != 0;
  return 1;
}
#undef local_8
#undef local_4

// FUN_0094da70 @ 0x0094da70 (SporeApp(V2).c:855482) [ci_lift, frame, vcall_unknown_this]
uint FUN_0094da70_ghidra(void *this, undefined4 param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
#define local_8 GHIDRA_FVAR(short, 0x8)
#define local_6 GHIDRA_FVAR(ushort, 0x6)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 4;
  iVar1 = getsockopt(*(SOCKET *)((int)this + 4),0xffff,0x80,(char *)&local_8,&local_4);
  if (iVar1 != 0) {
    iVar1 = *(int *)((int)this + -8);
    uVar4 = 0;
    iVar2 = WSAGetLastError();
    uVar3 = (**(code **)(iVar1 + 4))(iVar2,uVar4);
    return uVar3 & 0xffffff00;
  }
  *(bool *)param_1 = local_8 != 0;
  *param_2 = (uint)local_6;
  return CONCAT31((uint3)(byte)(local_6 >> 8),1);
}
#undef local_8
#undef local_6
#undef local_4

// FUN_0094dbc0 @ 0x0094dbc0 (SporeApp(V2).c:855509) [ci_lift, frame, vcall_unknown_this]
uint FUN_0094dbc0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = 4;
  iVar1 = getsockopt(*(SOCKET *)((int)this + 4),0xffff,0x10,(char *)&local_4,&local_8);
  if (iVar1 != 0) {
    iVar1 = *(int *)((int)this + -8);
    uVar4 = 0;
    iVar2 = WSAGetLastError();
    uVar3 = (**(code **)(iVar1 + 4))(iVar2,uVar4);
    return uVar3 & 0xffffff00;
  }
  *(bool *)param_1 = local_4 == 0;
  return 1;
}
#undef local_8
#undef local_4

// FUN_0094dc80 @ 0x0094dc80 (SporeApp(V2).c:855534) [ci_lift, frame, vcall_unknown_this]
uint FUN_0094dc80_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = 4;
  iVar1 = getsockopt(*(SOCKET *)((int)this + 4),0xffff,8,(char *)&local_4,&local_8);
  if (iVar1 != 0) {
    iVar1 = *(int *)((int)this + -8);
    uVar4 = 0;
    iVar2 = WSAGetLastError();
    uVar3 = (**(code **)(iVar1 + 4))(iVar2,uVar4);
    return uVar3 & 0xffffff00;
  }
  *(bool *)param_1 = local_4 != 0;
  return 1;
}
#undef local_8
#undef local_4

// FUN_0094dea0 @ 0x0094dea0 (SporeApp(V2).c:855559) [ci_lift, frame, vcall_unknown_this]
uint FUN_0094dea0_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = 4;
  iVar1 = getsockopt(*(SOCKET *)((int)this + 4),0xffff,4,(char *)&local_4,&local_8);
  if (iVar1 != 0) {
    iVar1 = *(int *)((int)this + -8);
    uVar4 = 0;
    iVar2 = WSAGetLastError();
    uVar3 = (**(code **)(iVar1 + 4))(iVar2,uVar4);
    return uVar3 & 0xffffff00;
  }
  *(bool *)param_1 = local_4 != 0;
  return 1;
}
#undef local_8
#undef local_4

// FUN_0094df60 @ 0x0094df60 (SporeApp(V2).c:855584) [ci_lift, frame, vcall_unknown_this]
uint FUN_0094df60_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = 4;
  iVar1 = getsockopt(*(SOCKET *)((int)this + 4),6,1,(char *)&local_4,&local_8);
  if (iVar1 != 0) {
    iVar1 = *(int *)((int)this + -8);
    uVar4 = 0;
    iVar2 = WSAGetLastError();
    uVar3 = (**(code **)(iVar1 + 4))(iVar2,uVar4);
    return uVar3 & 0xffffff00;
  }
  *(bool *)param_1 = local_4 != 0;
  return 1;
}
#undef local_8
#undef local_4

// FUN_0094e3a0 @ 0x0094e3a0 (SporeApp(V2).c:855658) [vcall_this]
int FUN_0094e3a0(void *this, char *param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_2 < 1) {
    iVar1 = 0;
  }
  else {
    iVar1 = recv(*(SOCKET *)((int)this + -0x74),param_1,param_2,param_3);
    if (iVar1 < 0) {
      iVar1 = WSAGetLastError();
      if (iVar1 != 0x274c) {
        (**(code **)(*(int *)((int)this + -0x80) + 4))((void *)((int)this + -0x80), iVar1,0);
      }
      return -1;
    }
  }
  return iVar1;
}

// FUN_0094e3f0 @ 0x0094e3f0 (SporeApp(V2).c:855681) [ci_lift, vcall_unknown_this]
int FUN_0094e3f0_ghidra(void *this, char *param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 < 1) {
    iVar1 = 0;
  }
  else {
    iVar1 = send(*(SOCKET *)((int)this + -0x74),param_1,param_2,param_3);
    if (iVar1 < 0) {
      iVar1 = *(int *)((int)this + -0x80);
      uVar3 = 0;
      iVar2 = WSAGetLastError();
      (**(code **)(iVar1 + 4))(iVar2,uVar3);
      return -1;
    }
  }
  return iVar1;
}

// FUN_0094e4b0 @ 0x0094e4b0 (SporeApp(V2).c:855706) [ci_lift, code_label, frame, regvars, reloc_const_lab, stackref, vcall_unknown_this]
uint FUN_0094e4b0_ghidra(void *this, undefined1 *param_1, int param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0094d350();
  undefined4 stack0xffffffd4;
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  EA_Callback_Callback(local_24);
  if (param_2 != 0) {
    FUN_00929da0(local_24,((int)LAB_0094d350),*(undefined4 *)((int)this + -0x74),(int *)0x0);
    FUN_0092a7d0(local_24,1);
    EA_Callback_SetPeriod(local_24,param_2);
    FUN_0092a7a0(local_24,1);
  }
  iVar1 = connect(*(SOCKET *)((int)this + -0x74),(sockaddr *)((int)this + -0x54),0x10);
  if (iVar1 != 0) {
    *param_1 = 0;
    iVar1 = *(int *)((int)this + -0x80);
    uVar4 = 0;
    iVar2 = WSAGetLastError();
    (**(code **)(iVar1 + 4))(iVar2,uVar4);
    uVar3 = FUN_00929d50((undefined4 *)&stack0xffffffd4);
    return uVar3 & 0xffffff00;
  }
  *param_1 = 1;
  *(undefined4 *)((int)this + 4) = 2;
  uVar4 = FUN_00929d50(local_24);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef local_24

// FUN_0094e5f0 @ 0x0094e5f0 (SporeApp(V2).c:855740) [ci_lift, frame, regvars, stackref, vcall_this]
char FUN_0094e5f0_ghidra(void *this, undefined4 param_1, char *param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffd8;
  char *pcVar1;
  char cVar2;
#define local_1c GHIDRA_FARR(undefined2, [10], 0x1c)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define auStack_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  pcVar1 = param_2;
  local_1c[0] = 0;
  cVar2 = (**(code **)(*(int *)this + 0x38))((void *)(this), &param_2,local_1c,param_2);
  if ((cVar2 != '\0') && (*pcVar1 != '\0')) {
    (**(code **)(*piStack_8 + 0x40))
              ((void *)(piStack_8), auStack_4,&stack0xffffffd8,2,*(undefined4 *)((int)this + -0x38),
               *(undefined4 *)((int)this + -0x34),*(undefined4 *)((int)this + -0x30));
  }
  return cVar2;
}
#undef local_1c
#undef piStack_8
#undef auStack_4

// FUN_0094e650 @ 0x0094e650 (SporeApp(V2).c:855762) [ci_lift, frame, vcall_unknown_this]
uint FUN_0094e650_ghidra(void *this, SOCKET *param_1, sockaddr *param_2, undefined1 *param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  SOCKET SVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0x1c;
  SVar2 = accept(*(SOCKET *)((int)this + -0x74),param_2,&local_4);
  *param_1 = SVar2;
  if (SVar2 == 0xffffffff) {
    *param_3 = 0;
    iVar1 = *(int *)((int)this + -0x80);
    uVar5 = 0;
    iVar3 = WSAGetLastError();
    uVar4 = (**(code **)(iVar1 + 4))(iVar3,uVar5);
    return uVar4 & 0xffffff00;
  }
  *param_3 = 1;
  return CONCAT31((int3)(SVar2 >> 8),1);
}
#undef local_4

// FUN_0094e770 @ 0x0094e770 (SporeApp(V2).c:855789)
void FUN_0094e770(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = param_1 + 2;
  *param_1 = &PTR_FUN_0143fbc8;
  *puVar1 = &PTR_FUN_0143faf0;
  if ((param_1[3] != -1) && (*(char *)((int)param_1 + 0x7e) == '\0')) {
    FUN_0094d4b0((int)puVar1);
  }
  *puVar1 = &PTR_purecall_013eb938;
  *param_1 = &PTR_LAB_013fb19c;
  return;
}

// FUN_0094e8d0 @ 0x0094e8d0 (SporeApp(V2).c:855842)
undefined4 * FUN_0094e8d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((int)this + 8);
  *(undefined ***)this = &PTR_FUN_0143fbc8;
  *puVar1 = &PTR_FUN_0143faf0;
  if ((*(int *)((int)this + 0xc) != -1) && (*(char *)((int)this + 0x7e) == '\0')) {
    FUN_0094d4b0((int)puVar1);
  }
  *puVar1 = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_LAB_013fb19c;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// SocketISocketView_Shutdown @ 0x0094ea10 (SporeApp(V2).c:855896) [ci_lift, vcall_unknown_this]
uint FUN_0094ea10_ghidra(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  SOCKET s;
  undefined4 uVar4;
  
  *(undefined4 *)((int)this + 0x7c) = 4;
  s = *(SOCKET *)((int)this + 4);
  if (s != 0xffffffff) {
    iVar1 = shutdown(s,param_1);
    s = 0;
    if (iVar1 != 0) {
      iVar1 = *(int *)((int)this + -8);
      uVar4 = 0;
      iVar2 = WSAGetLastError();
      uVar3 = (**(code **)(iVar1 + 4))(iVar2,uVar4);
      return uVar3 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(s >> 8),1);
}

// FUN_0094ea80 @ 0x0094ea80 (SporeApp(V2).c:855923)
int FUN_0094ea80(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + -4);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  return iVar1 + 1;
}

// EA_Sockets_DatagramSocket_Release @ 0x0094ea90 (SporeApp(V2).c:855939) [vcall_this]
int EA_Sockets_DatagramSocket_Release(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + -4);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar2 = iVar2 + -1;
  if (iVar2 == 0) {
    LOCK();
    *piVar1 = 1;
    UNLOCK();
    if ((undefined4 *)(param_1 + -8) != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)(param_1 + -8))((void *)(param_1 + -8), 1);
    }
    iVar2 = 0;
  }
  return iVar2;
}

// FUN_0094eae0 @ 0x0094eae0 (SporeApp(V2).c:855965)
undefined4 * FUN_0094eae0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((int)this + 8);
  *(undefined ***)((int)this + 0x80) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_FUN_0143fbc8;
  *puVar1 = &PTR_FUN_0143faf0;
  if ((*(int *)((int)this + 0xc) != -1) && (*(char *)((int)this + 0x7e) == '\0')) {
    FUN_0094d4b0((int)puVar1);
  }
  *puVar1 = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_LAB_013fb19c;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0094ee70 @ 0x0094ee70 (SporeApp(V2).c:856123) [vcall_this]
undefined4 FUN_0094ee70(int param_1)
{
  int *piVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (((*(int *)(param_1 + 0x10) != 0) && (*(int *)(param_1 + 0xc) != 0)) &&
     (piVar1 = *(int **)(param_1 + 0x20), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1));
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return 1;
}

// FUN_0094ef50 @ 0x0094ef50 (SporeApp(V2).c:856144) [ci_lift, code_label, regvars, vcall_this]
char * FUN_0094ef50_ghidra(char *param_1)
{
  extern uint LAB_0094ef93();
  char *pcVar1;
  char cVar2;
  int in_EAX;
  int iVar3;
  int *unaff_EBX;
  char *pcVar4;
  int iVar5;
  
  pcVar1 = param_1;
  iVar5 = in_EAX + -1;
  pcVar4 = param_1;
  cVar2 = -1;
  if (0 < iVar5) {
    while (iVar3 = (**(code **)(*unaff_EBX + 0x30))((void *)(unaff_EBX), &param_1,1), iVar3 == 1) {
      cVar2 = (char)param_1;
      if ((char)param_1 < '\0') goto LAB_0094ef93;
      *pcVar4 = (char)param_1;
      pcVar4 = pcVar4 + 1;
      if (((char)param_1 == '\n') || (iVar5 = iVar5 + -1, iVar5 < 1)) goto LAB_0094ef93;
    }
    cVar2 = -1;
  }
LAB_0094ef93: ;
  *pcVar4 = '\0';
  if ((cVar2 < '\0') && (pcVar4 == pcVar1)) {
    return (char *)0x0;
  }
  return pcVar1;
}

// FUN_0094efe0 @ 0x0094efe0 (SporeApp(V2).c:856179) [vcall_this]
int FUN_0094efe0(int param_1, char *param_2)
{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_2;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  if (((*(int *)(param_1 + 0xc) != 0) && (param_2 != (char *)0x0)) &&
     (cVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 0x38))
                        ((void *)(*(int *)(param_1 + 0x20)), param_2,(int)pcVar2 - (int)(param_2 + 1)), cVar1 != '\0')) {
    return (int)pcVar2 - (int)(param_2 + 1);
  }
  return 0;
}

// FUN_0094f0b0 @ 0x0094f0b0 (SporeApp(V2).c:856238)
bool FUN_0094f0b0(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = FUN_0117c3f0(*(int *)((int)this + 0x14),param_1,0);
  return (bool)('\x01' - (iVar1 != 1));
}

// FUN_0094f0e0 @ 0x0094f0e0 (SporeApp(V2).c:856257)
#undef DAT_0166aaa8
#define DAT_0166aaa8 (*(undefined * *)GIMG(0x166aaa8))
undefined4 FUN_0094f0e0(undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = DAT_0166aaa8;
  DAT_0166aaa8 = param_1;
  return uVar1;
}
#undef DAT_0166aaa8
#define DAT_0166aaa8 (*(undefined4 *)GIMG(0x166aaa8))

// FUN_0094f260 @ 0x0094f260 (SporeApp(V2).c:856302) [vcall_this]
int FUN_0094f260(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  if (1 < (int)param_1[0x84]) {
    iVar2 = param_1[0x84] + -1;
    param_1[0x84] = iVar2;
    return iVar2;
  }
  piVar1 = *(int **)(param_1[0x8b] + 0x10);
  (**(code **)*param_1)((void *)(param_1), 0);
  (**(code **)(*piVar1 + 0xc))((void *)(piVar1), param_1,0);
  return 0;
}

// FUN_0094f7c0 @ 0x0094f7c0 (SporeApp(V2).c:856352)
undefined4 * FUN_0094f7c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  EA_IO_FileStream_FileStream(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0094f7e0 @ 0x0094f7e0 (SporeApp(V2).c:856364)
int FUN_0094f7e0(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)((int)this + 4) = 0;
  iVar1 = (int)this + 4;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  iVar2 = *param_1;
  *(undefined4 *)((int)this + 0x18) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x18),iVar2,0xc0,0x18,4);
  *(int *)((int)this + 0x20) = iVar2;
  *(undefined4 *)((int)this + 0x28) = 0x18;
  *(int *)((int)this + 0x24) = iVar2 + 0xc0;
  *(int *)((int)this + 8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  return (int)this;
}

// FUN_0094f850 @ 0x0094f850 (SporeApp(V2).c:856392)
void FUN_0094f850(LPCRITICAL_SECTION param_1)
{
  if (param_1 != (LPCRITICAL_SECTION)0x0) {
    FUN_00922130(param_1);
    FUN_00f47380((int)param_1);
  }
  return;
}

// FUN_0094f870 @ 0x0094f870 (SporeApp(V2).c:856404) [frame]
int FUN_0094f870(void *this, byte *param_1, int param_2_)
{
  GHIDRA_FRAME(0x8);
  char param_2 = (char)param_2_;
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  bVar1 = *param_1;
  pbVar4 = (byte *)0x811c9dc5;
  pbVar5 = param_1;
  while (param_1 = pbVar4, uVar3 = (uint)bVar1, uVar3 != 0) {
    pbVar5 = pbVar5 + 1;
    pbVar4 = (byte *)((int)param_1 * 0x1000193 ^ uVar3);
    bVar1 = *pbVar5;
  }
  local_4 = this;
  sym_1_find_5c3d00((void *)((int)this + 0x48),(int *)&local_4,(uint *)&param_1);
  if ((local_4 != (int *)((int)this + 0x4c)) && (iVar2 = local_4[5], iVar2 != 0)) {
    if (param_2 == '\0') {
      FUN_011815d0((int *)(iVar2 + 0x9c),1,0xe,"..\\..\\UTFNetwork\\UTFSSL\\source\\SSLManager.cpp",
                   0x566);
      return iVar2;
    }
    FUN_00898b20((void *)((int)this + 0x48),(undefined4 *)&param_2,local_4);
    return iVar2;
  }
  return 0;
}
#undef local_4

// FUN_0094fa00 @ 0x0094fa00 (SporeApp(V2).c:856491) [frame]
void * FUN_0094fa00(void *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14[0] = 0;
  eastl_fixed_pool_base_init(local_14,(int)param_1 + 0x2c,0xc0,0x18,4);
  local_8 = (int)param_1 + 0xec;
  local_4 = 0x18;
  local_c = (int)param_1 + 0x2c;
  FUN_0094f7e0(param_1,local_14);
  return param_1;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_0094fa60 @ 0x0094fa60 (SporeApp(V2).c:856510) [ci_lift, unknown_ret]
undefined4 FUN_0094fa60_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = *(int **)((int)this + 0x18);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x28),"EASTL",0);
  }
  else {
    *(int *)((int)this + 0x18) = *piVar1;
  }
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0094faf0 @ 0x0094faf0 (SporeApp(V2).c:856543) [code_label]
undefined4 * FUN_0094faf0(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_0094fb45();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_0094fb45;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_0094fb45: ;
  FUN_0094fa60(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_0094fe70 @ 0x0094fe70 (SporeApp(V2).c:856742)
undefined4 * FUN_0094fe70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_0143ff18;
  FUN_0094fcc0((int)this);
  iVar1 = *(int *)((int)this + 0x154);
  if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x164))) {
    FUN_00f47380(iVar1);
  }
  FUN_00d3b370((void *)((int)this + 0x48),*(undefined4 **)((int)this + 0x54));
  FUN_00922130((LPCRITICAL_SECTION)((int)this + 0x18));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00950230 @ 0x00950230 (SporeApp(V2).c:856863)
undefined1 FUN_00950230(int param_1)
{
  return *(undefined1 *)(param_1 + 4);
}

// FUN_00950280 @ 0x00950280 (SporeApp(V2).c:856871) [code_label, reloc_const]
undefined4 FUN_00950280(int *param_1)
{
  extern uint LAB_00950326();
  uint uVar1;
  int *piVar2;
  int *piVar3;
  
  uVar1 = SocketISocketView_Create(param_1);
  if ((char)uVar1 == '\0') {
    return uVar1 & 0xffffff00;
  }
  param_1[0x24] = 0;
  param_1[0x33] = -1;
  if ((char)param_1[0x21] != '\0') {
    *(undefined1 *)((int)param_1 + 0x85) = 1;
    piVar2 = (int *)FUN_00ff0420(param_1[0x25]);
    uVar1 = 0;
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)param_1[0x22];
      if (piVar3 == (int *)0x0) {
        piVar3 = FUN_0117c560(piVar2);
        param_1[0x22] = (int)piVar3;
        uVar1 = 0;
        if (piVar3 == (int *)0x0) goto LAB_00950326;
      }
      piVar2 = (int *)param_1[0x23];
      if (piVar2 == (int *)0x0) {
        piVar2 = FUN_01177470(((int)GIMG(0x154ec2c)));
        param_1[0x23] = (int)piVar2;
        uVar1 = 0;
        if (piVar2 == (int *)0x0) goto LAB_00950326;
      }
      FUN_0117b350((int)piVar3,piVar2,piVar2);
      piVar2[8] = (int)(param_1 + -2);
      uVar1 = FUN_0117c940(piVar3,0x21,4,0);
    }
  }
LAB_00950326: ;
  return CONCAT31((int3)(uVar1 >> 8),1);
}

// FUN_00950350 @ 0x00950350 (SporeApp(V2).c:856914)
void FUN_00950350(int param_1)
{
  if (*(int *)(param_1 + 0x90) == 2) {
    FUN_0117c8f0(*(int *)(param_1 + 0x88));
  }
  else {
    FUN_0117c440(*(undefined4 **)(param_1 + 0x88));
  }
  if (*(int *)(param_1 + 0x8c) != 0) {
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  if (*(int *)(param_1 + 0x88) != 0) {
    FUN_0117c790(*(int *)(param_1 + 0x88));
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  *(undefined4 *)(param_1 + 0x7c) = 0;
  FUN_0094d4b0(param_1);
  return;
}

// FUN_00950650 @ 0x00950650 (SporeApp(V2).c:856937) [code_label, frame]
int * FUN_00950650(void *this, undefined4 param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_009506c5();
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  iVar1 = *(int *)((int)this + 4);
  iVar3 = iVar1 - (int)*(undefined **)this;
  if (*(undefined **)this == &_Src_01667bac) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)((int)this + 8) - iVar1;
  }
  iVar1 = Vsnprintf8(iVar1,uVar4,param_1,param_2);
  if (iVar1 < *(int *)((int)this + 8) - *(int *)((int)this + 4)) {
    if (iVar1 < 0) {
      local_8[1] = 7;
      local_8[0] = (*(int *)((int)this + 4) - *(int *)this) * 2;
      puVar2 = local_8;
      if (local_8[0] < 8) {
        puVar2 = local_8 + 1;
      }
      uVar4 = *puVar2;
      do {
        if (999999 < uVar4) goto LAB_009506c5;
        FUN_00837310(this,uVar4);
        iVar1 = Vsnprintf8(*(int *)this + iVar3,(uVar4 - iVar3) + 1,param_1,param_2);
        uVar4 = uVar4 * 2;
      } while (iVar1 < 0);
    }
  }
  else {
    FUN_00837310(this,iVar1 + iVar3);
    iVar1 = Vsnprintf8(*(int *)this + iVar3,iVar1 + 1,param_1,param_2);
LAB_009506c5: ;
    if (iVar1 < 0) {
      return this;
    }
  }
  *(int *)((int)this + 4) = *(int *)this + iVar1 + iVar3;
  return this;
}
#undef local_8

// FUN_00950740 @ 0x00950740 (SporeApp(V2).c:856986)
void FUN_00950740(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_014400e0;
  param_1[2] = &PTR_LAB_01440008;
  param_1[0x20] = &PTR_LAB_0143ffb8;
  param_1[0x22] = &PTR_LAB_0143ff80;
  iVar1 = param_1[0x28];
  if (((1 < param_1[0x2a] - iVar1) && (iVar1 != 0)) && (iVar1 != param_1[0x2c])) {
    FUN_00f47380(iVar1);
  }
  param_1[0x20] = &PTR_purecall_013eb938;
  FUN_0094e770(param_1);
  return;
}

// FUN_00950850 @ 0x00950850 (SporeApp(V2).c:857006) [ci_lift, regvars, stackref]
undefined4 * FUN_00950850_ghidra(undefined4 *param_1, undefined4 param_2)
{
  undefined4 stack0x0000000c;
  param_1[1] = *param_1;
  FUN_00950650(param_1,param_2,(uint *)&stack0x0000000c);
  return param_1;
}

// FUN_00950900 @ 0x00950900 (SporeApp(V2).c:857045)
undefined4 * FUN_00950900(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00950740(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00950bb0 @ 0x00950bb0 (SporeApp(V2).c:857133) [vcall_this]
uint FUN_00950bb0(void *this, undefined4 *param_1)
{
  char cVar1;
  uint uVar2;
  
  switch(param_1[2]) {
  case 1: ;
    uVar2 = (**(code **)(*(int *)this + 0x30))((void *)(this), param_1[3],param_1[4],param_1[5]);
    return uVar2;
  case 2: ;
    uVar2 = (**(code **)(*(int *)this + 0x34))((void *)(this), param_1[3],param_1[4],param_1[5]);
    return uVar2;
  case 3: ;
    uVar2 = (**(code **)(*(int *)this + 0x28))((void *)(this), param_1[3],param_1[4],param_1[5]);
    return uVar2;
  case 4: ;
    uVar2 = (**(code **)(*(int *)this + 0x2c))((void *)(this), param_1[3],param_1[4],param_1[5]);
    return uVar2;
  case 5: ;
    uVar2 = (**(code **)(*(int *)this + 0x38))((void *)(this), param_1[3],*(undefined2 *)(param_1 + 4));
    return uVar2;
  case 6: ;
    uVar2 = (**(code **)(*(int *)this + 0x3c))((void *)(this), param_1[3],param_1[4],param_1[6],param_1[5]);
    return uVar2;
  case 7: ;
    uVar2 = (**(code **)(*(int *)this + 0x40))((void *)(this), param_1[3],param_1[4],param_1[6],param_1[5]);
    return uVar2;
  case 8: ;
    uVar2 = (**(code **)(*(int *)this + 0x44))((void *)(this), param_1[3],param_1[4],param_1[5]);
    return uVar2;
  case 9: ;
    uVar2 = (**(code **)(*(int *)this + 0x48))((void *)(this), param_1[3],param_1[4],param_1[5],param_1[6]);
    return uVar2;
  case 10: ;
    uVar2 = (**(code **)(*(int *)this + 0x4c))((void *)(this), param_1[3],param_1[6]);
    return uVar2;
  case 0xb: ;
    uVar2 = (**(code **)(*(int *)this + 0x54))((void *)(this), param_1[3],param_1[6]);
    return uVar2;
  case 0xc: ;
    uVar2 = (**(code **)(*(int *)this + 0x58))((void *)(this));
    return uVar2;
  case 0x10: ;
switchD_00950bc5_caseD_10: ;
    uVar2 = (**(code **)(*(int *)this + 0x68))((void *)(this), param_1[6]);
    return uVar2 & 0xffffff00;
  case 0x11: ;
    uVar2 = (**(code **)(*(int *)this + 0x5c))((void *)(this));
    return uVar2 & 0xffffff00;
  case 0x12: ;
    uVar2 = (**(code **)(*(int *)this + 0x60))((void *)(this));
    return uVar2 & 0xffffff00;
  case 0x14: ;
    cVar1 = (**(code **)(*(int *)this + 100))((void *)(this), param_1[3],param_1[4],param_1[6]);
    if (cVar1 != '\0') goto switchD_00950bc5_caseD_10;
    break;
  case 0x15: ;
    uVar2 = (**(code **)(*(int *)this + 0x6c))((void *)(this), param_1[6]);
    return uVar2 & 0xffffff00;
  case 0x16: ;
    uVar2 = (**(code **)(*(int *)this + 0x50))((void *)(this), param_1[3],param_1[6]);
    return uVar2;
  case 0x17: ;
    uVar2 = (**(code **)(*(int *)this + 0x70))((void *)(this), *param_1,param_1[3]);
    return uVar2;
  case 0x18: ;
    uVar2 = (**(code **)(*(int *)this + 0x74))((void *)(this), *param_1,param_1[3],param_1);
    return uVar2;
  case 0x19: ;
    uVar2 = (**(code **)(*(int *)this + 0x78))((void *)(this), param_1[3],param_1[4]);
    return uVar2;
  case 0x1a: ;
    uVar2 = (**(code **)(*(int *)this + 0x7c))((void *)(this), param_1[3],param_1[4]);
    return uVar2;
  case 0x1b: ;
    uVar2 = (**(code **)(*(int *)this + 0x80))((void *)(this), param_1[3],param_1[6]);
    return uVar2;
  case 0x1c: ;
    uVar2 = (**(code **)(*(int *)this + 0x84))((void *)(this), param_1[3],param_1[6]);
    return uVar2;
  }
  uVar2 = FUN_00960410(this,(int)param_1);
  return uVar2;
}

// FUN_00950ef0 @ 0x00950ef0 (SporeApp(V2).c:857243) [vcall_this]
uint FUN_00950ef0(void *this, undefined4 param_1, undefined4 *param_2)
{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = param_2[2];
  if (uVar1 < 0x1001) {
    if (uVar1 == 0x1000) {
      uVar2 = (**(code **)(*(int *)this + 0x60))((void *)(this), param_1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    switch(uVar1) {
    case 1: ;
      uVar2 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,param_2[3],param_2[4],param_2[5]);
      return uVar2;
    case 2: ;
      uVar2 = (**(code **)(*(int *)this + 0x28))((void *)(this), param_1,param_2[3],param_2[4],param_2[5]);
      return uVar2;
    case 3: ;
      uVar2 = (**(code **)(*(int *)this + 0x1c))((void *)(this), param_1,param_2[3],param_2[4],param_2[5]);
      return uVar2;
    case 4: ;
      uVar2 = (**(code **)(*(int *)this + 0x20))((void *)(this), param_1,param_2[3],param_2[4],param_2[5]);
      return uVar2;
    case 5: ;
      uVar2 = (**(code **)(*(int *)this + 0x2c))((void *)(this), param_1,param_2[3],*(undefined2 *)(param_2 + 4));
      return uVar2;
    case 6: ;
      uVar2 = (**(code **)(*(int *)this + 0x30))
                        ((void *)(this), param_1,param_2[3],param_2[4],param_2[6],param_2[5]);
      return uVar2;
    case 7: ;
      uVar2 = (**(code **)(*(int *)this + 0x34))
                        ((void *)(this), param_1,param_2[3],param_2[4],param_2[6],param_2[5]);
      return uVar2;
    case 8: ;
      uVar2 = (**(code **)(*(int *)this + 0x38))((void *)(this), param_1,param_2[3],param_2[4],param_2[5]);
      return uVar2;
    case 9: ;
      uVar2 = (**(code **)(*(int *)this + 0x3c))
                        ((void *)(this), param_1,param_2[3],param_2[4],param_2[5],param_2[6]);
      return uVar2;
    case 10: ;
      uVar2 = (**(code **)(*(int *)this + 0x40))((void *)(this), param_1,param_2[3],param_2[6]);
      return uVar2;
    case 0xb: ;
      uVar2 = (**(code **)(*(int *)this + 0x44))((void *)(this), param_1,param_2[3],param_2[6]);
      return uVar2;
    case 0xc: ;
      uVar2 = (**(code **)(*(int *)this + 0x48))((void *)(this), param_1);
      return uVar2;
    case 0x10: ;
      param_2 = (undefined4 *)(**(code **)(*(int *)this + 0x58))((void *)(this), param_1,param_2[6]);
      break;
    case 0x11: ;
      uVar2 = (**(code **)(*(int *)this + 0x50))((void *)(this), param_1);
      return uVar2;
    case 0x12: ;
      uVar2 = (**(code **)(*(int *)this + 0x54))((void *)(this), param_1);
      return uVar2;
    case 0x14: ;
      uVar2 = (**(code **)(*(int *)this + 0x4c))((void *)(this), param_1,param_2[3],param_2[4],param_2[6]);
      return uVar2;
    case 0x15: ;
      uVar1 = (**(code **)(*(int *)this + 0x5c))((void *)(this), param_1,param_2[6]);
      return uVar1 & 0xffffff00;
    case 0x17: ;
      uVar2 = (**(code **)(*(int *)this + 0x68))((void *)(this), param_1,*param_2,param_2[3]);
      return uVar2;
    case 0x18: ;
      uVar2 = (**(code **)(*(int *)this + 0x6c))((void *)(this), param_1,*param_2,param_2[3],param_2);
      return uVar2;
    case 0x19: ;
      uVar2 = (**(code **)(*(int *)this + 0x70))((void *)(this), param_1,param_2[3],param_2[4]);
      return uVar2;
    case 0x1a: ;
      uVar2 = (**(code **)(*(int *)this + 0x74))((void *)(this), param_1,param_2[3],param_2[4]);
      return uVar2;
    case 0x1b: ;
      uVar2 = (**(code **)(*(int *)this + 0x78))((void *)(this), param_1,param_2[3],param_2[6]);
      return uVar2;
    case 0x1c: ;
      uVar2 = (**(code **)(*(int *)this + 0x7c))((void *)(this), param_1,param_2[3],param_2[6]);
      return uVar2;
    }
  }
  else if (uVar1 == 0x1001) {
    uVar2 = (**(code **)(*(int *)this + 100))((void *)(this), param_1);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return (uint)param_2 & 0xffffff00;
}

// FUN_00951230 @ 0x00951230 (SporeApp(V2).c:857339)
undefined1 FUN_00951230(void)
{
  return 0;
}

// FUN_00951240 @ 0x00951240 (SporeApp(V2).c:857347)
int FUN_00951240(void *this, int param_1)
{
  if (param_1 != 0x6ec581fd) {
    if (((param_1 == -0x11c0ae92) || (param_1 == -0x113a7c7e)) && (this != (void *)0x0)) {
      return (int)this + 4;
    }
    this = (void *)0x0;
  }
  return (int)this;
}

// FUN_00951280 @ 0x00951280 (SporeApp(V2).c:857361) [vcall_this]
void FUN_00951280(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_01440114;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_009512b0 @ 0x009512b0 (SporeApp(V2).c:857376)
void FUN_009512b0(undefined4 param_1)
{
  DAT_0166aab4 = param_1;
  return;
}

// FUN_009512c0 @ 0x009512c0 (SporeApp(V2).c:857385)
undefined4 FUN_009512c0(void)
{
  return DAT_0166aab4;
}

// FUN_009512d0 @ 0x009512d0 (SporeApp(V2).c:857393) [vcall_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
uint * FUN_009512d0(int param_1, int param_2, undefined4 param_3, int *param_4)
{
  uint uVar1;
  uint *puVar2;
  
  uVar1 = (param_2 - 1U | 7) + 1;
  if (param_4 == (int *)0x0) {
    puVar2 = FUN_00928a30(DAT_016c8b44,param_1 + 8,uVar1,8,0);
  }
  else {
    puVar2 = (uint *)(**(code **)(*param_4 + 4))((void *)(param_4), param_1 + 8,param_3,0,uVar1,8);
  }
  if (puVar2 == (uint *)0x0) {
    return (uint *)0x0;
  }
  *puVar2 = (uint)param_4;
  return puVar2 + 2;
}
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_00951600 @ 0x00951600 (SporeApp(V2).c:857454) [ci_lift]
int FUN_00951600_ghidra(void *this, void *param_1, uint param_2)
{
  void *_Dst;
  void **ppvVar1;
  
  _Dst = param_1;
  if (param_1 != (void *)0x0) {
    param_1 = (void *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 3);
    ppvVar1 = &param_1;
    if (param_2 <= param_1) {
      ppvVar1 = (void **)&param_2;
    }
    memcpy(_Dst,*(void **)((int)this + 4),(int)*ppvVar1 * 8);
  }
  return *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 3;
}

// FUN_00951650 @ 0x00951650 (SporeApp(V2).c:857474) [vcall_this]
void FUN_00951650(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01440280;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00951710 @ 0x00951710 (SporeApp(V2).c:857489) [vcall_this]
void FUN_00951710(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_014402a0;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00951740 @ 0x00951740 (SporeApp(V2).c:857504)
void FUN_00951740(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        param_4[1] = param_2[1];
        param_4[2] = param_2[2];
      }
      param_2 = param_2 + 3;
      param_4 = param_4 + 3;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00951780 @ 0x00951780 (SporeApp(V2).c:857526)
undefined4 * FUN_00951780(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_LAB_014402e0;
  iVar1 = *(int *)((int)this + 4);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_009517c0 @ 0x009517c0 (SporeApp(V2).c:857545)
undefined4 * FUN_009517c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_LAB_01440310;
  iVar1 = *(int *)((int)this + 4);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_009518a0 @ 0x009518a0 (SporeApp(V2).c:857591)
undefined4 * FUN_009518a0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 8,"EASTL",0);
  }
  FUN_0076ffd0(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00951900 @ 0x00951900 (SporeApp(V2).c:857608)
undefined4 * FUN_00951900(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0xc,"EASTL",0);
  }
  FUN_00951740(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_009519b0 @ 0x009519b0 (SporeApp(V2).c:857625)
void FUN_009519b0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  puVar3 = *(undefined4 **)this;
  uVar5 = (int)param_2 - (int)param_1 >> 3;
  if ((uint)(*(int *)((int)this + 8) - (int)puVar3 >> 3) < uVar5) {
    puVar3 = FUN_009518a0(uVar5,param_1,param_2);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 **)((int)this + 8) = puVar3 + uVar5 * 2;
    *(undefined4 **)((int)this + 4) = puVar3 + uVar5 * 2;
    return;
  }
  uVar4 = *(int *)((int)this + 4) - (int)puVar3 >> 3;
  if (uVar5 <= uVar4) {
    for (; param_1 != param_2; param_1 = param_1 + 2) {
      *puVar3 = *param_1;
      puVar3[1] = param_1[1];
      puVar3 = puVar3 + 2;
    }
    *(undefined4 **)((int)this + 4) = puVar3;
    return;
  }
  puVar1 = param_1 + uVar4 * 2;
  for (; param_1 != puVar1; param_1 = param_1 + 2) {
    *puVar3 = *param_1;
    puVar3[1] = param_1[1];
    puVar3 = puVar3 + 2;
  }
  FUN_0076ffd0(&param_2,puVar1,param_2,*(undefined4 **)((int)this + 4));
  *(undefined4 **)((int)this + 4) = param_2;
  return;
}
