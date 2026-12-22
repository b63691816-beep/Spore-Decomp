/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00483140 @ 0x00483140 (SporeApp(V2).c:62163) [ci_lift, frame]
#undef DAT_015d5508
#define DAT_015d5508 (*(float *)GIMG(0x15d5508))
void FUN_00483140_ghidra(int param_1)
{
  GHIDRA_FRAME(0xa0);
  float *pfVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float10 fVar6;
#define local_9c GHIDRA_FARR(float, [3], 0x9c)
#define local_90 GHIDRA_FARR(float, [3], 0x90)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FARR(undefined1, [24], 0x6c)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(ushort, 0x4c)
#define local_4a GHIDRA_FVAR(short, 0x4a)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FARR(undefined4, [9], 0x38)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0044ae00(*(void **)(param_1 + 0x10),local_6c,2,'\0','\0');
    FUN_00409930(&local_4c);
    puVar4 = &DAT_015d53d8;
    puVar5 = local_38;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    local_48 = DAT_015d5508;
    local_44 = DAT_015d550c;
    local_40 = DAT_015d5510;
    local_4c = local_4c | 6;
    local_3c = 0x3f800000;
    local_4a = local_4a + 3;
    FUN_00409dd0(local_6c,&local_4c);
    fVar6 = FUN_0040ae50();
    local_8 = (float)fVar6;
    pfVar1 = FUN_00453880(local_90,(float *)(param_1 + 0x50),&local_8);
    local_78 = *pfVar1;
    local_74 = pfVar1[1];
    local_70 = pfVar1[2];
    local_50 = 100.0;
    local_84 = DAT_015d5508;
    local_80 = DAT_015d550c;
    local_7c = DAT_015d5510;
    pfVar1 = FUN_0041dca0(local_9c,&local_78,&local_50);
    local_14 = *pfVar1;
    local_10 = pfVar1[1];
    local_c = pfVar1[2];
    uVar2 = SP_LineIntersectsBox(&local_14,&local_84,(int)local_6c,&local_54);
    if ((uVar2 & 0xff) == 0) {
      *(undefined4 *)(param_1 + 0x60) = 0;
    }
    else {
      *(float *)(param_1 + 0x60) = local_8 - (1.0 - local_54) * local_50;
    }
  }
  return;
}
#undef local_9c
#undef local_90
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_54
#undef local_50
#undef local_4c
#undef local_4a
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015d5508
#define DAT_015d5508 (*(undefined4 *)GIMG(0x15d5508))

// FUN_00483350 @ 0x00483350 (SporeApp(V2).c:62241) [vcall_this]
void FUN_00483350(void *this, int *param_1, int param_2, int param_3, int param_4, int param_5, int param_6_)
{
  char param_6 = (char)param_6_;
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  FUN_0047db30(this,param_2,param_6,0,0);
  *(int *)((int)this + 0x50) = param_3;
  *(int *)((int)this + 0x54) = param_4;
  *(int *)((int)this + 0x58) = param_5;
  FUN_00483140((int)this);
  *(undefined1 *)((int)this + 0x5c) = 1;
  *(undefined1 *)((int)this + 0x5d) = 0;
  if (param_6 == '\0') {
    *(undefined1 *)((int)this + 0x5c) = 0;
  }
  else if (*(int *)((int)this + 0x14) != 0) {
    iVar2 = *(int *)((int)this + 0x14);
    uVar3 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x31390733,0);
    if (uVar3 < 0x40) {
      puVar1 = (uint *)(iVar2 + 0x44 + (uVar3 >> 5) * 4);
      *puVar1 = 1 << (sbyte)((ulonglong)uVar3 % 0x20) | *puVar1;
    }
  }
  if (*(char *)((int)this + 0x5c) == '\0') {
    (**(code **)(*(int *)this + 0x4c))((void *)(this));
  }
  return;
}
