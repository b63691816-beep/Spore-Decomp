/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c40200 @ 0x00c40200 (SporeApp(V2).c:1327292) [vcall_this_var]
undefined4 FUN_00c40200(int param_1)
{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)(param_1 + 0x248) + 1;
  uVar3 = (*(int *)(param_1 + 0x250) - *(int *)(param_1 + 0x24c)) / 0xc;
  if (iVar1 < (int)uVar3) {
    pcVar2 = *(code **)(*(int *)(param_1 + 0x34) + 0x94);
    *(int *)(param_1 + 0x248) = iVar1;
    uVar4 = (*pcVar2)((void *)(param_1 + 0x34), *(int *)(param_1 + 0x24c) + iVar1 * 0xc);
    *(undefined1 *)(param_1 + 0xa4) = 0;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return uVar3 & 0xffffff00;
}

// FUN_00c40830 @ 0x00c40830 (SporeApp(V2).c:1327467) [vcall_this]
void FUN_00c40830(void *this, double param_1_, int param_2_)
{
  float param_1 = (float)param_1_;
  char param_2 = (char)param_2_;
  undefined4 *puVar1;
  
  if (param_1 <= 0.0) {
    param_1 = 0.0;
  }
  if (3.4028235e+38 <= param_1) {
    param_1 = 3.4028235e+38;
  }
  *(int *)((int)this + 0x240) = (int)(param_1 * 1000.0);
  if ((int)(param_1 * 1000.0) < 1) {
    *(uint *)((int)this + 0x238) = *(uint *)((int)this + 0x238) & 0xfffffffd;
  }
  else {
    *(uint *)((int)this + 0x238) = *(uint *)((int)this + 0x238) | 2;
  }
  if (param_2 == '\0') {
    *(uint *)((int)this + 0x238) = *(uint *)((int)this + 0x238) | 4;
    puVar1 = *(undefined4 **)((int)this + 0xd0);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)(*(int *)*puVar1 + 0x16c))((void *)(*puVar1), puVar1,1);
    }
  }
  else {
    *(uint *)((int)this + 0x238) = *(uint *)((int)this + 0x238) & 0xfffffffb;
  }
  if (*(int *)((int)this + 0xd0) != 0) {
    *(undefined4 *)(*(int *)((int)this + 0xd0) + 0x58) = 0x3f800000;
  }
  return;
}

// FUN_00c408f0 @ 0x00c408f0 (SporeApp(V2).c:1327503) [ci_lift, code_label, vcall_this, vcall_this_var]
void FUN_00c408f0_ghidra(void *this, int param_1)
{
  extern uint LAB_00c409b2();
  uint *puVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  void *this_00;
  float10 fVar6;
  int *piVar7;
  
  if (*(char *)((int)this + 0xa9) == '\0') {
    puVar2 = *(undefined4 **)((int)this + 0xd0);
    if ((puVar2 != (undefined4 *)0x0) && (((uint)puVar2[1] >> 0xf & 1) != 0)) {
      (**(code **)(*(int *)*puVar2 + 0x16c))((void *)(*puVar2), puVar2,0);
      return;
    }
  }
  else {
    if ((*(byte *)((int)this + 0x238) & 1) != 0) {
      return;
    }
    if ((*(byte *)((int)this + 0x238) & 2) == 0) {
      return;
    }
    if ((0 < *(int *)((int)this + 0x240)) &&
       (iVar4 = *(int *)((int)this + 0x240) - param_1, *(int *)((int)this + 0x240) = iVar4,
       iVar4 < 1)) {
      *(undefined4 *)((int)this + 0x240) = 0;
      *(undefined4 *)((int)this + 0x244) = 3000;
    }
    if (*(int *)((int)this + 0x244) < 1) {
      return;
    }
    iVar4 = *(int *)((int)this + 0xd0);
    if (iVar4 != 0) {
      iVar5 = *(int *)((int)this + 0x244) - param_1;
      *(int *)((int)this + 0x244) = iVar5;
      if (0 < iVar5) {
        fVar6 = (float10)ghidra_CIpow();
        *(float *)(iVar4 + 0x58) =
             (float)(fVar6 * (float10)*(float *)(iVar4 + 0x58) +
                    ((float10)1 - fVar6) * (float10)0.01);
        puVar1 = (uint *)(*(int *)((int)this + 0xd0) + 4);
        *puVar1 = *puVar1 | 2;
        return;
      }
      if ((*(byte *)((int)this + 0x238) & 4) == 0) goto LAB_00c409b2;
      *(undefined4 *)(iVar4 + 0x58) = 0;
    }
    if ((*(byte *)((int)this + 0x238) & 4) == 0) {
LAB_00c409b2: ;
      piVar7 = this;
      this_00 = (void *)FUN_00b3d300();
      FUN_00b225d0(this_00,piVar7);
      *(undefined4 *)((int)this + 0x244) = 0;
      return;
    }
    (**(code **)(*(int *)this + 0x34))((void *)(this), 0);
    pcVar3 = *(code **)(*(int *)((int)this + 0x34) + 0x38);
    *(undefined1 *)((int)this + 0xa9) = 0;
    (*pcVar3)((void *)((int)this + 0x34), &DAT_0168e65c);
    if (*(undefined4 **)((int)this + 0xd0) != (undefined4 *)0x0) {
      FUN_00571d90(*(undefined4 **)((int)this + 0xd0));
    }
  }
  return;
}

// FUN_00c68e30 @ 0x00c68e30 (SporeApp(V2).c:1352125)
undefined4 * FUN_00c68e30(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c43860(param_1 + 0xd);
  FUN_00bfd4e0(param_1 + 0x142);
  FUN_00abfe50(param_1 + 0x174);
  param_1[0xd] = &PTR_LAB_01471590;
  *param_1 = &PTR_FUN_01471538;
  param_1[1] = &PTR_LAB_01471528;
  param_1[0x42] = &PTR_LAB_01471520;
  param_1[0x174] = &PTR_LAB_014714b8;
  param_1[0x142] = &PTR_LAB_01471450;
  return param_1;
}

// FUN_00c8d6c0 @ 0x00c8d6c0 (SporeApp(V2).c:1378771)
undefined4 * FUN_00c8d6c0(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00c89630(param_1 + 0xd);
  *param_1 = &PTR_FUN_01473b18;
  param_1[1] = &PTR_LAB_01473b04;
  param_1[0xd] = &PTR_LAB_01473a40;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x51] = 5;
  *(undefined1 *)(param_1 + 0x52) = 1;
  param_1[0x22] = 2;
  param_1[0x31] = 0x93256ba;
  param_1[0x33] = 0xf37c24e6;
  return param_1;
}

// FUN_00c8d890 @ 0x00c8d890 (SporeApp(V2).c:1378826)
void FUN_00c8d890(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0xc) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0xc,"Simulator",0);
    }
    FUN_007ec550(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0xc) * 3;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 3;
  }
  return;
}

// FUN_00c8df10 @ 0x00c8df10 (SporeApp(V2).c:1379126) [ci_lift]
undefined1 FUN_00c8df10_ghidra(void *this, uint param_1)
{
  undefined1 uVar1;
  
  uVar1 = FUN_00b183f0(this);
  if (param_1 < 0x15000b) {
    FUN_00c8de50((void *)((int)this + 0x130),
                 *(int *)((int)this + 0x120) - *(int *)((int)this + 0x11c) >> 2,
                 (undefined4 *)&DAT_0157a9d0);
  }
  return uVar1;
}

// FUN_01339a30 @ 0x01339a30 (SporeApp(V2).c:2457139) [code_label, frame]
void FUN_01339a30(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_006930b0();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  extern uint LAB_00b6f550();
  extern uint LAB_00bca960();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mRadius";
  local_3c[1] = (char *)0x3e82d14;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x238;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573d38;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMinScreenSize";
  local_3c[1] = (char *)0x3e82d15;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x23c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573d74;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMaxScreenSize";
  local_3c[1] = (char *)0x3e82d16;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x240;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573db0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMinDistance";
  local_3c[1] = (char *)0x3e82d17;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x244;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573dec;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mMaxDistance";
  local_3c[1] = (char *)0x3e82d18;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = &LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x248;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573e28;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpDelegate";
  local_3c[1] = (char *)0x3e82d19;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00aca060;
  local_14 = &LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x24c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573e64;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_01339f40 @ 0x01339f40 (SporeApp(V2).c:2457354) [code_label, frame]
void FUN_01339f40(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00c40a50();
  extern uint LAB_00c40a70();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mLifetime";
  local_3c[1] = (char *)0x489213e;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x240;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01573fe0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mFadeTimer";
  local_3c[1] = (char *)0x4892146;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x244;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157401c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mFlags";
  local_3c[1] = (char *)0x489215a;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00c40a50;
  local_14 = &LAB_00c40a70;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x238;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01574058;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0134e560 @ 0x0134e560 (SporeApp(V2).c:2460712) [code_label, frame]
void FUN_0134e560(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_3c[0] = "mStyle";
  local_3c[1] = (char *)0x3e82d11;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x228;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01578698;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mModelID";
  local_3c[1] = (char *)0x3e82d13;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00675ca0;
  local_3c[2] = (char *)0x22c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015786d4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
