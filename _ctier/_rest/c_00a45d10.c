/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a45d10 @ 0x00a45d10 (SporeApp(V2).c:1009715) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_00a45d10_ghidra(undefined4 *param_1)
{
  extern uint LAB_0121a050();
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_0121a050;
  pvStack_c = ExceptionList;
  local_4 = 0xc;
  ExceptionList = &pvStack_c;
  FUN_00a43c90(param_1[0x56fcf],param_1[0x56fd0]);
  param_1[0x56fd1] = 0;
  if (1 < (uint)param_1[0x56fd0]) {
    FUN_00f47380(param_1[0x56fcf]);
  }
  iVar1 = param_1[0x56fca];
  if ((2 < (int)(param_1[0x56fcc] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00a42fe0(param_1 + 0x56f3c,param_1[0x56f3d],param_1[0x56f3e]);
  puVar2 = (undefined4 *)param_1[0x56f3d];
  param_1[0x56f3f] = 0;
  if ((1 < (uint)param_1[0x56f3e]) && (puVar2 != (undefined4 *)param_1[0x56f48])) {
    if ((puVar2 < (undefined4 *)param_1[0x56f45]) || ((undefined4 *)param_1[0x56f46] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x56f43];
      param_1[0x56f43] = puVar2;
    }
  }
  GHIDRA_PART(uchar, local_4, 0) = 9;
  if ((int *)param_1[0x56f3b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x56f3b] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 8;
  if ((int *)param_1[0x56f3a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x56f3a] + 8))();
  }
  puVar2 = (undefined4 *)param_1[0x56f39];
  GHIDRA_PART(uchar, local_4, 0) = 7;
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar2[1] = 1;
    (**(code **)*puVar2)((void *)(puVar2), 1);
  }
  GHIDRA_PART(uchar, local_4, 0) = 6;
  if (param_1[0x56f38] != 0) {
    (**(code **)(*(int *)(param_1[0x56f38] + 8) + 4))((void *)(param_1[0x56f38] + 8));
  }
  GHIDRA_PART(uchar, local_4, 0) = 5;
  if ((int *)param_1[0x56f20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x56f20] + 0x28))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 4;
  if ((int *)param_1[0x56f1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x56f1f] + 8))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 3;
  if ((int *)param_1[0x56f1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x56f1e] + 8))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if ((int *)param_1[0x56f1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x56f1d] + 4))();
  }
  param_1[0x56f0d] = &PTR_LAB_01403934;
  piVar3 = (int *)param_1[0x56f08];
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (piVar3 != (int *)0x0) {
    param_1[0x56f08] = 0;
    FUN_00571db0(piVar3,param_1[0x56f09],param_1[0x56f0a],param_1[0x56f0b],param_1[0x56f0c]);
  }
  local_4 = 0xffffffff;
  FUN_00a32550(param_1);
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a45f10 @ 0x00a45f10 (SporeApp(V2).c:1009800)
undefined4 * FUN_00a45f10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a45d10(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a45fa0 @ 0x00a45fa0 (SporeApp(V2).c:1009839)
void FUN_00a45fa0(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_014542d8;
  return;
}

// FUN_00a460d0 @ 0x00a460d0 (SporeApp(V2).c:1009848)
int FUN_00a460d0(void *this, uint *param_1)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  
  iVar1 = *(int *)((int)this + 0xc);
  uVar3 = *param_1 % *(uint *)((int)this + 8);
  puVar4 = (uint *)(*(int *)((int)this + 4) + uVar3 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar3 * 4) != 0) {
    do {
      puVar2 = (uint *)*puVar4;
      if (*param_1 == *puVar2) break;
      puVar4 = puVar2 + 2;
    } while (puVar2[2] != 0);
    uVar3 = *puVar4;
    while ((uVar3 != 0 && (puVar2 = (uint *)*puVar4, *param_1 == *puVar2))) {
      *puVar4 = puVar2[2];
      FUN_00f47380((int)puVar2);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      uVar3 = *puVar4;
    }
  }
  return iVar1 - *(int *)((int)this + 0xc);
}

// FUN_00a465b0 @ 0x00a465b0 (SporeApp(V2).c:1010078)
void FUN_00a465b0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01454300;
  param_1[1] = &PTR_LAB_014542fc;
  param_1[7] = 0x3f800000;
  param_1[8] = 0x40000000;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[5] = 1;
  param_1[4] = &DAT_0154df28;
  return;
}

// FUN_00a46620 @ 0x00a46620 (SporeApp(V2).c:1010096)
undefined4 * FUN_00a46620(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01454300;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014542fc;
  FUN_00693230(*(int *)((int)this + 0x10),*(uint *)((int)this + 0x14));
  *(undefined4 *)((int)this + 0x18) = 0;
  if (1 < *(uint *)((int)this + 0x14)) {
    FUN_00f47380(*(int *)((int)this + 0x10));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_LAB_014542d8;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a466b0 @ 0x00a466b0 (SporeApp(V2).c:1010116) [ci_lift, unknown_ret]
undefined4 FUN_00a466b0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)sym_0_operator_0f4250((void *)((int)this + 0xc),&param_1);
  *puVar1 = param_2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a466d0 @ 0x00a466d0 (SporeApp(V2).c:1010128) [code_label, regvars, vcall_this]
bool FUN_00a466d0(void)
{
  extern uint LAB_0121a10a();
  int *piVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121a10a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar1 = (int *)FUN_008de1a0();
  if (piVar1 != (int *)0x0) {
    puVar2 = FUN_00926020(0x70,"Audio",0);
    local_4 = 0;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      FUN_00a19d60(puVar2);
      *puVar2 = &PTR_FUN_0145432c;
    }
    local_4 = 0xffffffff;
    (**(code **)(*piVar1 + 0x44))((void *)(piVar1), 1,puVar2,0);
  }
  ExceptionList = local_c;
  return piVar1 != (int *)0x0;
}

// atom_getint @ 0x00a46770 (SporeApp(V2).c:1010172)
int atom_getint(int *param_1)
{
  if (*param_1 == 1) {
    return (int)(float)param_1[1];
  }
  return 0;
}

// FUN_00a46bc0 @ 0x00a46bc0 (SporeApp(V2).c:1010432) [frame]
void FUN_00a46bc0(int param_1, undefined4 *param_2, char *param_3, size_t param_4)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
#define local_50 GHIDRA_FARR(char, [80], 0x50)
  
  iVar1 = 0;
  *param_3 = '\0';
  local_50[0] = ' ';
  if (0 < param_1) {
    do {
      atom_string(param_2,local_50 + 1,0x4f);
      strncat(param_3,local_50 + (iVar1 == 0),param_4);
      iVar1 = iVar1 + 1;
      param_2 = param_2 + 3;
    } while (iVar1 < param_1);
  }
  return;
}
#undef local_50

// FUN_00a47780 @ 0x00a47780 (SporeApp(V2).c:1011113)
void FUN_00a47780(int *param_1, char *param_2, size_t param_3)
{
  FUN_00a46bc0(*param_1,(undefined4 *)param_1[1],param_2,param_3);
  return;
}

// FUN_00a47d00 @ 0x00a47d00 (SporeApp(V2).c:1011393) [code_label, frame, vcall_this_dataflow, vcall_this_explicit]
#undef DAT_01675894
#undef DAT_01675898
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_01675894 (*(int *)GIMG(0x1675894))
#define DAT_01675898 (*(int *)GIMG(0x1675898))
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a47d00(int *param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00a47d70();
  int iVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = *param_1;
  local_8 = param_2;
  local_4 = param_3;
  local_c = 2;
  if (*(undefined1 **)(iVar1 + 0x34) != &LAB_00a47d70) {
    (**(code **)(iVar1 + 0x34))(param_1,DAT_016758ac,DAT_016758b0);
    return;
  }
  (**(code **)(iVar1 + 0x38))(param_1,DAT_01675894,DAT_01675898,1,&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_01675894
#undef DAT_01675898
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_01675894 (*(undefined4 *)GIMG(0x1675894))
#define DAT_01675898 (*(undefined4 *)GIMG(0x1675898))
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// EA_Audio_Eapd_class_setwidget @ 0x00a47fb0 (SporeApp(V2).c:1011547) [ci_lift, unknown_ret]
undefined4 EA_Audio_Eapd_class_setwidget_ghidra(int param_1, undefined4 param_2)
{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x3c) = param_2;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a480b0 @ 0x00a480b0 (SporeApp(V2).c:1011599) [ci_lift, regvars, reloc_const]
#undef DAT_016753e8
#undef DAT_01675408
#undef DAT_016758a4
#define DAT_016753e8 (*(int * *)GIMG(0x16753e8))
#define DAT_01675408 (*(undefined4 *)GIMG(0x1675408))
#define DAT_016758a4 (*(undefined4 *)GIMG(0x16758a4))
undefined4 FUN_00a480b0_ghidra(void)
{
  uint in_EAX;
  undefined4 uVar1;
  
  if ((DAT_016753e8 != 0) && (DAT_01675408 != 0)) {
    uVar1 = FUN_00a671b0(((int)GIMG(0x1675408)),DAT_016758a4);
    DAT_01675408 = 0;
    DAT_016753e8 = 0;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}
#undef DAT_016753e8
#undef DAT_01675408
#undef DAT_016758a4
#define DAT_016753e8 (*(undefined4 *)GIMG(0x16753e8))
#define DAT_01675408 (*(int *)GIMG(0x1675408))
#define DAT_016758a4 (*(uint *)GIMG(0x16758a4))

// FUN_00a48890 @ 0x00a48890 (SporeApp(V2).c:1011896)
undefined * FUN_00a48890(int *param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(*param_1 + 0x20);
  piVar2 = (int *)(*(int *)(*param_1 + 0x1c) + -0x24 + iVar1 * 0x24);
  while( true ) {
    if (iVar1 == 0) {
      return sys_gui;
    }
    iVar1 = iVar1 + -1;
    if (*piVar2 == param_2) break;
    piVar2 = piVar2 + -9;
  }
  return (undefined *)piVar2[2];
}

// FUN_00a48910 @ 0x00a48910 (SporeApp(V2).c:1011938) [code_label, frame, vcall_this_dataflow, vcall_this_explicit]
#undef DAT_016758ac
#undef DAT_016758b0
#undef DAT_016758c4
#undef DAT_016758c8
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
#define DAT_016758c4 (*(undefined4 *)GIMG(0x16758c4))
#define DAT_016758c8 (*(undefined4 *)GIMG(0x16758c8))
void FUN_00a48910(int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00a47d70();
  int iVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  iVar1 = *param_1;
  local_c = 1;
  local_8 = param_2;
  if (*(undefined1 **)(iVar1 + 0x34) != &LAB_00a47d70) {
    (**(code **)(iVar1 + 0x34))(param_1,DAT_016758ac,DAT_016758b0);
    return;
  }
  (**(code **)(iVar1 + 0x38))(param_1,DAT_016758c4,DAT_016758c8,1,&local_c);
  return;
}
#undef local_c
#undef local_8
#undef DAT_016758ac
#undef DAT_016758b0
#undef DAT_016758c4
#undef DAT_016758c8
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))
#define DAT_016758c4 (*(int *)GIMG(0x16758c4))
#define DAT_016758c8 (*(int *)GIMG(0x16758c8))

// FUN_00a492c0 @ 0x00a492c0 (SporeApp(V2).c:1012613)
#undef _DAT_01675420
#undef _DAT_01675428
#define _DAT_01675420 (*(undefined4 *)GIMG(0x1675420))
#define _DAT_01675428 (*(undefined4 *)GIMG(0x1675428))
void FUN_00a492c0(undefined8 param_1)
{
  _DAT_01675420 = param_1;
  _DAT_01675428 = param_1;
  return;
}
#undef _DAT_01675420
#undef _DAT_01675428

// FUN_00a492e0 @ 0x00a492e0 (SporeApp(V2).c:1012625) [ci_lift, code_label, vcall_unknown_this]
#undef DAT_01675410
#undef _DAT_01675418
#undef _DAT_01675420
#undef _DAT_01675428
#define DAT_01675410 (*(double * *)GIMG(0x1675410))
#define _DAT_01675418 (*(undefined4 *)GIMG(0x1675418))
#define _DAT_01675420 (*(undefined4 *)GIMG(0x1675420))
#define _DAT_01675428 (*(undefined4 *)GIMG(0x1675428))
void FUN_00a492e0_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00a4931d();
  double dVar1;
  double *pdVar2;
  
  if (param_1 <= 0.0) {
    _DAT_01675418 = _DAT_01675428 - _DAT_01675418;
    if (_DAT_01675418 <= 0.5) goto LAB_00a4931d;
    param_1 = 0.5;
  }
  _DAT_01675418 = (double)param_1;
LAB_00a4931d: ;
  dVar1 = _DAT_01675428 + _DAT_01675418;
  _DAT_01675418 = _DAT_01675428;
  pdVar2 = DAT_01675410;
  while ((pdVar2 != (double *)0x0 && (*pdVar2 < dVar1))) {
    _DAT_01675420 = *pdVar2;
    DAT_01675410 = pdVar2;
    if (*(int *)(pdVar2 + 1) == 1) {
      DAT_01675410 = *(double **)((int)pdVar2 + 0x14);
    }
    *(undefined4 *)(pdVar2 + 1) = 0;
    FUN_00a49d00();
    (**(code **)(pdVar2 + 2))(*(undefined4 *)((int)pdVar2 + 0xc));
    pdVar2 = DAT_01675410;
  }
  DAT_01675410 = pdVar2;
  return;
}
#undef DAT_01675410
#undef _DAT_01675418
#undef _DAT_01675420
#undef _DAT_01675428
#define DAT_01675410 (*(int *)GIMG(0x1675410))

// EA_Audio_Eapd_pd_setloadingabstraction @ 0x00a49450 (SporeApp(V2).c:1012710)
#undef DAT_01675444
#define DAT_01675444 (*(undefined4 * *)GIMG(0x1675444))
undefined4 EA_Audio_Eapd_pd_setloadingabstraction(int param_1, undefined4 param_2)
{
  int iVar1;
  
  iVar1 = DAT_01675444;
  *(int *)(DAT_01675444 + 4) = param_1;
  *(undefined4 *)(iVar1 + 8) = param_2;
  iVar1 = *(int *)(iVar1 + 0xc);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 4) == param_1) break;
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  return 1;
}
#undef DAT_01675444
#define DAT_01675444 (*(int *)GIMG(0x1675444))

// FUN_00a49720 @ 0x00a49720 (SporeApp(V2).c:1012900)
void FUN_00a49720(int param_1, undefined4 param_2, undefined4 param_3)
{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x20) = param_2;
    *(undefined4 *)(param_1 + 0x24) = param_3;
  }
  return;
}

// FUN_00a49d00 @ 0x00a49d00 (SporeApp(V2).c:1013122)
#undef _DAT_0167544c
#define _DAT_0167544c (*(undefined4 *)GIMG(0x167544c))
void FUN_00a49d00(void)
{
  _DAT_0167544c = _DAT_0167544c + 1;
  return;
}
#undef _DAT_0167544c

// obj_noutlets @ 0x00a4a0b0 (SporeApp(V2).c:1013410)
int obj_noutlets(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (iVar1 = *(int *)(param_1 + 0xc); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}

// obj_ninlets @ 0x00a4a0d0 (SporeApp(V2).c:1013425)
int obj_ninlets(int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (iVar1 = param_1[4]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    iVar2 = iVar2 + 1;
  }
  if (*(char *)(*param_1 + 0x4a) != '\0') {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}

// canvas_setnewfile2 @ 0x00a4a3f0 (SporeApp(V2).c:1013658)
#undef DAT_0167547c
#undef DAT_01675480
#define DAT_0167547c (*(uint *)GIMG(0x167547c))
#define DAT_01675480 (*(undefined * *)GIMG(0x1675480))
void canvas_setnewfile2(undefined4 param_1, undefined4 param_2)
{
  DAT_0167547c = param_1;
  DAT_01675480 = param_2;
  return;
}
#undef DAT_0167547c
#undef DAT_01675480
#define DAT_0167547c (*(undefined4 *)GIMG(0x167547c))
#define DAT_01675480 (*(undefined4 *)GIMG(0x1675480))

// canvas_setnewfile @ 0x00a4a410 (SporeApp(V2).c:1013668)
void canvas_setnewfile(undefined4 param_1, undefined4 param_2)
{
  DAT_01675474 = param_1;
  DAT_01675478 = param_2;
  return;
}

// thunk_FUN_00a49490 @ 0x00a4a470 (SporeApp(V2).c:1013698)
#undef DAT_01675444
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758bc
#define DAT_01675444 (*(undefined4 * *)GIMG(0x1675444))
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
#define DAT_016758bc (*(undefined4 *)GIMG(0x16758bc))
void thunk_FUN_00a49490(undefined4 param_1)
{
  undefined4 *puVar1;
  
  if (DAT_01675444 != (int *)0x0) {
    FUN_00a671b0(*DAT_01675444,DAT_016758bc);
  }
  sym_0_hash_multimap_3f96f0(param_1,DAT_016758bc,DAT_016758c0);
  puVar1 = getbytes(0x10,"EAPd/t_gstack");
  *puVar1 = param_1;
  puVar1[3] = DAT_01675444;
  puVar1[1] = DAT_0167589c;
  puVar1[2] = DAT_016758a0;
  DAT_01675444 = puVar1;
  return;
}
#undef DAT_01675444
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758bc
#define DAT_01675444 (*(int *)GIMG(0x1675444))
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))
#define DAT_016758bc (*(uint *)GIMG(0x16758bc))

// thunk_FUN_00a49500 @ 0x00a4a480 (SporeApp(V2).c:1013718)
#undef DAT_01675444
#undef DAT_016758bc
#define DAT_01675444 (*(undefined4 * *)GIMG(0x1675444))
#define DAT_016758bc (*(undefined4 *)GIMG(0x16758bc))
void thunk_FUN_00a49500(int param_1)
{
  int iVar1;
  
  iVar1 = (int)DAT_01675444;
  DAT_01675444 = *(undefined4 **)((int)DAT_01675444 + 0xc);
  FUN_00a49650(iVar1);
  FUN_00a671b0(param_1,DAT_016758bc);
  if (DAT_01675444 != (undefined4 *)0x0) {
    sym_0_hash_multimap_3f96f0(*DAT_01675444,DAT_016758bc,DAT_016758c0);
  }
  return;
}
#undef DAT_01675444
#undef DAT_016758bc
#define DAT_01675444 (*(int *)GIMG(0x1675444))
#define DAT_016758bc (*(uint *)GIMG(0x16758bc))

// FUN_00a4a5d0 @ 0x00a4a5d0 (SporeApp(V2).c:1013820)
undefined4 * FUN_00a4a5d0(undefined4 *param_1, int param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_2 + 0x74);
  while (iVar1 == 0) {
    param_2 = *(int *)(param_2 + 0x2c);
    iVar1 = *(int *)(param_2 + 0x74);
  }
  uVar2 = **(undefined4 **)(param_2 + 0x74);
  param_1[1] = (*(undefined4 **)(param_2 + 0x74))[1];
  *param_1 = uVar2;
  return param_1;
}

// FUN_00a4a600 @ 0x00a4a600 (SporeApp(V2).c:1013839)
void FUN_00a4a600(undefined4 *param_1, int param_2)
{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x68);
  *param_1 = *(undefined4 *)(param_2 + 100);
  param_1[1] = uVar1;
  return;
}

// canvas_isabstraction @ 0x00a4ad50 (SporeApp(V2).c:1014284)
bool canvas_isabstraction(int param_1)
{
  return *(int *)(param_1 + 0x74) != 0;
}
