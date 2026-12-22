/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a4f380 @ 0x00a4f380 (SporeApp(V2).c:1017533) [ci_lift, code_label, frame, regvars]
#undef DAT_016753e8
#undef DAT_016753f4
#define DAT_016753e8 (*(int * *)GIMG(0x16753e8))
#define DAT_016753f4 (*(int *)GIMG(0x16753f4))
void FUN_00a4f380_ghidra(uint param_1_, uint param_2_, int param_3)
{
  GHIDRA_FRAME(0x3f0);
  undefined2 param_1 = (undefined2)param_1_;
  undefined2 param_2 = (undefined2)param_2_;
  extern uint LAB_00a4f40f();
  int iVar1;
  int *piVar2;
  int unaff_EBX;
  int *unaff_EDI;
#define local_3f0 GHIDRA_FVAR(int, 0x3f0)
#define local_3ec GHIDRA_FVAR(int, 0x3ec)
#define local_3e8 GHIDRA_FARR(char, [1000], 0x3e8)
  
  DAT_016753f4 = (int *)0x0;
  thunk_FUN_00a49490(unaff_EBX);
  FUN_00a4a500(&local_3f0,&local_3ec);
  FUN_00a478b0(unaff_EDI,&DAT_016753e8,local_3f0,local_3ec);
  iVar1 = FUN_011838a0(unaff_EDI);
  if (iVar1 != 0) {
    if ((DAT_016753f4 != (int *)0x0) &&
       (piVar2 = (int *)pd_checkobject(DAT_016753f4), piVar2 != (int *)0x0)) goto LAB_00a4f40f;
    FUN_00a47780(unaff_EDI,local_3e8,1000);
  }
  piVar2 = (int *)FUN_00a49390(DAT_016754f0);
LAB_00a4f40f: ;
  *(undefined2 *)(piVar2 + 5) = param_1;
  piVar2[2] = (int)unaff_EDI;
  *(undefined2 *)((int)piVar2 + 0x16) = param_2;
  *(undefined2 *)(piVar2 + 6) = 0;
  piVar2[7] = piVar2[7] & 0xfffffffdU | 1;
  FUN_00a4d340(unaff_EBX,piVar2);
  if (param_3 != 0) {
    FUN_00a4c740(unaff_EBX,piVar2);
    FUN_00a4c690(piVar2);
  }
  if (*piVar2 == DAT_0167582c) {
    iVar1 = glist_getcanvas(unaff_EBX);
    FUN_00a4d4d0(iVar1);
  }
  if (*piVar2 == DAT_01675830) {
    iVar1 = glist_getcanvas(unaff_EBX);
    FUN_00a4d6a0(iVar1);
  }
  thunk_FUN_00a49500(unaff_EBX);
  return;
}
#undef local_3f0
#undef local_3ec
#undef local_3e8
#undef DAT_016753e8
#undef DAT_016753f4
#define DAT_016753e8 (*(undefined4 *)GIMG(0x16753e8))
#define DAT_016753f4 (*(undefined4 *)GIMG(0x16753f4))

// FUN_00a4f4b0 @ 0x00a4f4b0 (SporeApp(V2).c:1017580) [ci_lift, frame]
void FUN_00a4f4b0_ghidra(int *param_1, undefined4 param_2, undefined4 param_3, int param_4, int *param_5)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar5;
  uint *puVar6;
  int iVar7;
#define local_c GHIDRA_FARR(undefined2, [2], 0xc)
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  int iVar4;
  
  iVar5 = param_4;
  piVar3 = FUN_00a46c20();
  piVar1 = param_5;
  if (1 < iVar5) {
    FUN_00a47570(piVar3,iVar5 - 2,param_5 + 6);
    iVar7 = 0;
    iVar4 = FUN_00a46920(1,iVar5,(int)piVar1);
    uVar2 = (undefined2)iVar4;
    iVar5 = FUN_00a46920(0,iVar5,(int)piVar1);
    FUN_00a4f380((short)iVar5,uVar2,iVar7);
    return;
  }
  if ((iVar5 == 1) && (*param_5 == 2)) {
    FUN_00a47570(piVar3,1,param_5);
  }
  puVar6 = gensym(local_8,"editmode");
  FUN_00a487f0(param_1,*puVar6,puVar6[1],"i");
  FUN_00a4d1d0((int)param_1);
  EA_Audio_Eapd_glist_getnextxy((int)param_1,(undefined4 *)local_c,&param_4);
  FUN_00a4f380(local_c[0],(short)param_4,1);
  iVar5 = glist_getcanvas((int)param_1);
  EA_Audio_Eapd_canvas_startmotion(iVar5);
  return;
}
#undef local_c
#undef local_8

// FUN_00a4f590 @ 0x00a4f590 (SporeApp(V2).c:1017621) [ci_lift, regvars]
void FUN_00a4f590_ghidra(int param_1, int *param_2, int param_3, int param_4)
{
  undefined4 *puVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  ulonglong uVar2;
  
  *(undefined2 *)(param_2 + 6) = 0;
  param_2[7] = param_2[7] & 0xfffffffdU | 1;
  puVar1 = FUN_00a46c20();
  param_2[2] = (int)puVar1;
  FUN_00a468f0(0,param_3,param_4);
  uVar2 = ftol2(extraout_ECX,extraout_EDX);
  *(short *)(param_2 + 5) = (short)uVar2;
  FUN_00a468f0(1,param_3,param_4);
  uVar2 = ftol2(extraout_ECX_00,extraout_EDX_00);
  *(short *)((int)param_2 + 0x16) = (short)uVar2;
  if (2 < param_3) {
    FUN_00a47570((int *)param_2[2],param_3 - 2,(int *)(param_4 + 0x18));
  }
  FUN_00a4d340(param_1,param_2);
  return;
}

// FUN_00a4f710 @ 0x00a4f710 (SporeApp(V2).c:1017650) [frame]
void FUN_00a4f710(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_c = 1;
  local_8 = param_2;
  FUN_00a478b0(*(int **)(param_1 + 8),(int *)(param_1 + 0x28),1,(int)&local_c);
  return;
}
#undef local_c
#undef local_8

// FUN_00a4f750 @ 0x00a4f750 (SporeApp(V2).c:1017664) [frame]
void FUN_00a4f750(int param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = param_2;
  local_4 = param_3;
  local_c = 2;
  FUN_00a478b0(*(int **)(param_1 + 8),(int *)(param_1 + 0x28),1,(int)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00a4f7b0 @ 0x00a4f7b0 (SporeApp(V2).c:1017680)
void FUN_00a4f7b0(int param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 *param_5)
{
  FUN_00a46c80(*(int **)(param_1 + 8));
  FUN_00a471a0(*(int **)(param_1 + 8),param_4,param_5);
  FUN_00a4d3e0(*(int *)(param_1 + 0x30),param_1);
  return;
}

// FUN_00a4f880 @ 0x00a4f880 (SporeApp(V2).c:1017692)
void FUN_00a4f880(int param_1)
{
  FUN_00a471a0(*(int **)(param_1 + 8),0,(undefined4 *)0x0);
  FUN_00a47540(*(int **)(param_1 + 8));
  FUN_00a4d3e0(*(int *)(param_1 + 0x30),param_1);
  return;
}

// FUN_00a4f900 @ 0x00a4f900 (SporeApp(V2).c:1017703) [frame]
void FUN_00a4f900(int param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = param_2;
  local_c = 8;
  local_4 = param_3;
  FUN_00a471a0(*(int **)(param_1 + 8),1,&local_c);
  FUN_00a4d3e0(*(int *)(param_1 + 0x30),param_1);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00a4f950 @ 0x00a4f950 (SporeApp(V2).c:1017720) [frame]
void FUN_00a4f950(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_c = 1;
  local_8 = 0;
  FUN_00a478b0(*(int **)(param_1 + 8),(int *)(param_1 + 0x28),1,(int)&local_c);
  iVar1 = FUN_00a4ab40(*(int *)(param_1 + 0x30));
  if (iVar1 != 0) {
    iVar1 = FUN_00a4efb0(*(int *)(param_1 + 0x30),param_1);
    FUN_00a4e990(iVar1);
    glist_getcanvas(*(int *)(param_1 + 0x30));
    sys_gui();
    FUN_00a491e0(*(double **)(param_1 + 0x34),120.0);
  }
  return;
}
#undef local_c
#undef local_8

// FUN_00a4f9e0 @ 0x00a4f9e0 (SporeApp(V2).c:1017743)
void FUN_00a4f9e0(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_00a4ab40(*(int *)(param_1 + 0x30));
  if (iVar1 != 0) {
    iVar1 = FUN_00a4efb0(*(int *)(param_1 + 0x30),param_1);
    FUN_00a4e990(iVar1);
    glist_getcanvas(*(int *)(param_1 + 0x30));
    sys_gui();
  }
  return;
}

// FUN_00a4fba0 @ 0x00a4fba0 (SporeApp(V2).c:1017760) [ci_lift, frame, regvars]
#undef DAT_0167589c
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
void FUN_00a4fba0_ghidra(uint param_1, char *param_2)
{
  GHIDRA_FRAME(0x3f0);
  uint uVar1;
  uint *puVar2;
  uint *unaff_ESI;
#define local_3f0 GHIDRA_FARR(uint, [2], 0x3f0)
#define local_3e8 GHIDRA_FVAR(char, 0x3e8)
#define local_3e7 GHIDRA_FARR(char, [998], 0x3e7)
#define local_1 GHIDRA_FVAR(undefined1, 0x1)
  
  *unaff_ESI = param_1;
  unaff_ESI[1] = (uint)param_2;
  if (param_1 == DAT_0167589c) {
    puVar2 = gensym(local_3f0,"-");
    uVar1 = puVar2[1];
    *unaff_ESI = *puVar2;
    unaff_ESI[1] = uVar1;
    return;
  }
  local_3e8 = *param_2;
  if (local_3e8 == '-') {
    strncpy(local_3e7,param_2,999);
  }
  else {
    if (local_3e8 != '$') {
      return;
    }
    strncpy(&local_3e8,param_2,1000);
    local_3e8 = '#';
  }
  local_1 = 0;
  puVar2 = gensym(local_3f0,&local_3e8);
  uVar1 = puVar2[1];
  *unaff_ESI = *puVar2;
  unaff_ESI[1] = uVar1;
  return;
}
#undef local_3f0
#undef local_3e8
#undef local_3e7
#undef local_1
#undef DAT_0167589c
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))

// FUN_00a4fc50 @ 0x00a4fc50 (SporeApp(V2).c:1017801) [ci_lift, frame, regvars, unknown_ret]
undefined4 FUN_00a4fc50_ghidra(uint param_1, char *param_2)
{
  GHIDRA_FRAME(0x3f0);
  char cVar1;
  uint uVar2;
  uint *puVar3;
  uint *unaff_ESI;
#define local_3f0 GHIDRA_FARR(uint, [2], 0x3f0)
#define local_3e8 GHIDRA_FARR(char, [999], 0x3e8)
#define local_1 GHIDRA_FVAR(undefined1, 0x1)
  
  *unaff_ESI = param_1;
  cVar1 = *param_2;
  unaff_ESI[1] = (uint)param_2;
  if (cVar1 == '-') {
    puVar3 = gensym(local_3f0,param_2 + 1);
    uVar2 = *puVar3;
    unaff_ESI[1] = puVar3[1];
    *unaff_ESI = uVar2;
    return GHIDRA_UNKNOWN_RET;
  }
  if (cVar1 == '#') {
    strncpy(local_3e8,param_2,1000);
    local_1 = 0;
    local_3e8[0] = '$';
    puVar3 = gensym(local_3f0,local_3e8);
    uVar2 = puVar3[1];
    *unaff_ESI = *puVar3;
    unaff_ESI[1] = uVar2;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_3f0
#undef local_3e8
#undef local_1

// FUN_00a4fd00 @ 0x00a4fd00 (SporeApp(V2).c:1017836) [ci_lift, regvars]
void FUN_00a4fd00_ghidra(int param_1)
{
  int iVar1;
  int unaff_ESI;
  
  FUN_00a46c80(*(int **)(unaff_ESI + 8));
  FUN_00a471a0(*(int **)(unaff_ESI + 8),1,(undefined4 *)(unaff_ESI + 0x28));
  if (param_1 != 0) {
    iVar1 = FUN_00a4ab40(*(int *)(unaff_ESI + 0x34));
    if (iVar1 != 0) {
      sys_gui();
    }
  }
  return;
}

// FUN_00a4fd50 @ 0x00a4fd50 (SporeApp(V2).c:1017855) [frame]
void FUN_00a4fd50(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int *param_5)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  float10 fVar2;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  if (param_4 != 0) {
    if (*(int *)(param_1 + 0x28) == 1) {
      fVar2 = FUN_00a46760(param_5);
      *(float *)(param_1 + 0x2c) = (float)fVar2;
      *(undefined1 *)(param_1 + 0x5c) = 0;
      return;
    }
    if (*(int *)(param_1 + 0x28) == 2) {
      puVar1 = (undefined4 *)FUN_00a46790(local_8,param_5);
      *(undefined4 *)(param_1 + 0x2c) = *puVar1;
      *(undefined4 *)(param_1 + 0x30) = puVar1[1];
    }
    *(undefined1 *)(param_1 + 0x5c) = 0;
  }
  return;
}
#undef local_8

// FUN_00a4fdb0 @ 0x00a4fdb0 (SporeApp(V2).c:1017882)
#undef DAT_0167589c
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
void FUN_00a4fdb0(int param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x28) == 1) {
    if (*(int *)(param_1 + 0xc) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x2c);
      DAT_0167545c = DAT_0167545c + 1;
      if (DAT_0167545c < 1000) {
        for (puVar2 = *(undefined4 **)(*(int *)(param_1 + 0xc) + 8); puVar2 != (undefined4 *)0x0;
            puVar2 = (undefined4 *)*puVar2) {
          EA_Audio_Eapd_pd_float((int *)puVar2[1],uVar1);
        }
      }
      DAT_0167545c = DAT_0167545c + -1;
    }
    if ((DAT_0167589c != *(int *)(param_1 + 0x54)) &&
       (*(int *)(param_1 + 0x54) != *(int *)(param_1 + 0x4c))) {
      EA_Audio_Eapd_pd_send_float(*(uint *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c),
                   *(undefined4 *)(param_1 + 0x2c));
      return;
    }
  }
  else if (*(int *)(param_1 + 0x28) == 2) {
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_00a49df0(*(int *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x2c),
                   *(undefined4 *)(param_1 + 0x30));
    }
    if ((DAT_0167589c != *(int *)(param_1 + 0x54)) &&
       (*(int *)(param_1 + 0x54) != *(int *)(param_1 + 0x4c))) {
      FUN_00a67250(*(uint *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c),
                   *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30));
    }
  }
  return;
}
#undef DAT_0167589c
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))

// FUN_00a4fe90 @ 0x00a4fe90 (SporeApp(V2).c:1017923) [frame]
void FUN_00a4fe90(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  float10 fVar2;
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_c = 1;
  local_8 = param_2;
  if (*(int *)(param_1 + 0x28) == 1) {
    fVar2 = FUN_00a46760(&local_c);
    *(float *)(param_1 + 0x2c) = (float)fVar2;
    *(undefined1 *)(param_1 + 0x5c) = 0;
    FUN_00a4fdb0(param_1);
    return;
  }
  if (*(int *)(param_1 + 0x28) == 2) {
    puVar1 = (undefined4 *)FUN_00a46790(local_14,&local_c);
    *(undefined4 *)(param_1 + 0x2c) = *puVar1;
    *(undefined4 *)(param_1 + 0x30) = puVar1[1];
  }
  *(undefined1 *)(param_1 + 0x5c) = 0;
  FUN_00a4fdb0(param_1);
  return;
}
#undef local_14
#undef local_c
#undef local_8

// FUN_00a4ff10 @ 0x00a4ff10 (SporeApp(V2).c:1017953)
void FUN_00a4ff10(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  
  fVar1 = *(float *)((int)this + 0x40);
  if ((fVar1 != 0.0) || (*(float *)((int)this + 0x3c) != 0.0)) {
    if (param_1 < fVar1) {
      param_1 = fVar1;
    }
    if (*(float *)((int)this + 0x3c) < param_1) {
      param_1 = *(float *)((int)this + 0x3c);
    }
  }
  FUN_00a4fe90((int)this,param_1);
  return;
}

// FUN_00a4ff70 @ 0x00a4ff70 (SporeApp(V2).c:1017973) [frame]
void FUN_00a4ff70(int param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  float10 fVar2;
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = param_2;
  local_c = 2;
  local_4 = param_3;
  if (*(int *)(param_1 + 0x28) == 1) {
    fVar2 = FUN_00a46760(&local_c);
    *(float *)(param_1 + 0x2c) = (float)fVar2;
    *(undefined1 *)(param_1 + 0x5c) = 0;
    FUN_00a4fdb0(param_1);
    return;
  }
  if (*(int *)(param_1 + 0x28) == 2) {
    puVar1 = (undefined4 *)FUN_00a46790(local_14,&local_c);
    *(undefined4 *)(param_1 + 0x2c) = *puVar1;
    *(undefined4 *)(param_1 + 0x30) = puVar1[1];
  }
  *(undefined1 *)(param_1 + 0x5c) = 0;
  FUN_00a4fdb0(param_1);
  return;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_00a502d0 @ 0x00a502d0 (SporeApp(V2).c:1018005) [code_label, reloc_const_lab]
void FUN_00a502d0(int param_1, double param_2_, double param_3_, double param_4_, undefined4 param_5, double param_6_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_6 = (float)param_6_;
  extern uint LAB_00a4fff0();
  extern uint LAB_00a50150();
  if (*(short *)(param_1 + 0x18) == 1) {
    if (*(int *)(param_1 + 0x28) == 1) {
      FUN_00a4fe90(param_1,(float)(*(float *)(param_1 + 0x2c) == 0.0));
      return;
    }
  }
  else {
    if (param_6 != 0.0) {
      if (*(int *)(param_1 + 0x28) != 1) {
        return;
      }
      if (*(float *)(param_1 + 0x2c) != 0.0) {
        *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x2c);
        FUN_00a4fe90(param_1,0);
        return;
      }
      FUN_00a4fe90(param_1,*(undefined4 *)(param_1 + 0x38));
    }
    *(char *)(param_1 + 0x84) = (char)(int)param_4;
    *(undefined1 *)(param_1 + 0x5c) = 0;
    FUN_00a4dfb0(*(int *)(param_1 + 0x34),param_1,((int)LAB_00a4fff0),&LAB_00a50150,(int)param_2,(int)param_3);
  }
  return;
}

// FUN_00a503a0 @ 0x00a503a0 (SporeApp(V2).c:1018036) [ci_lift, frame]
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
void FUN_00a503a0_ghidra(int *param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
{
  GHIDRA_FRAME(0x20);
  uint *puVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(char *, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(char *, 0xc)
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  fVar2 = FUN_00a468f0(0,param_4,param_5);
  fVar4 = (float)fVar2;
  fVar2 = FUN_00a468f0(1,param_4,param_5);
  fVar5 = (float)fVar2;
  fVar2 = FUN_00a468f0(2,param_4,param_5);
  fVar3 = (float)fVar2;
  puVar1 = (uint *)FUN_00a46950(&local_10,3,param_4,param_5);
  FUN_00a4fc50(*puVar1,(char *)puVar1[1]);
  fVar2 = FUN_00a468f0(4,param_4,param_5);
  puVar1 = (uint *)FUN_00a46950(&local_10,5,param_4,param_5);
  FUN_00a4fc50(*puVar1,(char *)puVar1[1]);
  puVar1 = (uint *)FUN_00a46950(local_8,6,param_4,param_5);
  FUN_00a4fc50(*puVar1,(char *)puVar1[1]);
  FUN_00a4c6d0(param_1);
  if (*local_14 == '\0') {
    if (*(char *)param_1[0x14] != '\0') {
      EA_Audio_Eapd_inlet_new((int)param_1,param_1,DAT_0167589c,DAT_016758a0,DAT_0167589c,DAT_016758a0);
    }
  }
  else if ((*(char *)param_1[0x14] == '\0') && (param_1[4] != 0)) {
    FUN_00a4b2f0(param_1[0xd],param_1,param_1[4],0);
    FUN_00a49990(param_1[4]);
  }
  if (*local_c == '\0') {
    if (*(char *)param_1[0x16] != '\0') {
      FUN_00a49d30((int)param_1,DAT_0167589c,DAT_016758a0);
    }
  }
  else if ((*(char *)param_1[0x16] == '\0') && (param_1[3] != 0)) {
    FUN_00a4b2f0(param_1[0xd],param_1,0,param_1[3]);
    FUN_00a49f20((int *)param_1[3]);
  }
  if (fVar3 <= fVar5) {
    fVar3 = 0.0;
    fVar5 = 0.0;
  }
  param_1[0xf] = (int)fVar3;
  param_1[0x10] = (int)fVar5;
  if (0.0 <= fVar4) {
    if (80.0 < fVar4) {
      fVar4 = 80.0;
    }
  }
  else {
    fVar4 = 4.0;
  }
  *(short *)(param_1 + 6) = (short)(int)fVar4;
  *(byte *)((int)param_1 + 0x85) = (byte)(int)fVar2 & 3;
  param_1[0x11] = local_20;
  param_1[0x12] = local_1c;
  if (*(char *)param_1[0x14] != '\0') {
    puVar1 = FUN_00a4a550(local_8,param_1[0xd],param_1[0x13],(char *)param_1[0x14]);
    FUN_00a671b0((int)param_1,*puVar1);
  }
  param_1[0x13] = local_18;
  param_1[0x14] = (int)local_14;
  if (*local_14 != '\0') {
    puVar1 = FUN_00a4a550(local_8,param_1[0xd],local_18,local_14);
    sym_0_hash_multimap_3f96f0(param_1,*puVar1,puVar1[1]);
  }
  param_1[0x15] = local_10;
  param_1[0x16] = (int)local_c;
  puVar1 = FUN_00a4a550(local_8,param_1[0xd],local_10,local_c);
  param_1[0x22] = *puVar1;
  param_1[0x23] = puVar1[1];
  FUN_00a4c6d0(param_1);
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))

// FUN_00a50600 @ 0x00a50600 (SporeApp(V2).c:1018124) [ci_lift, frame, regvars]
#undef DAT_01675894
#undef DAT_01675898
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758c4
#undef DAT_016758c8
#define DAT_01675894 (*(int *)GIMG(0x1675894))
#define DAT_01675898 (*(int *)GIMG(0x1675898))
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
#define DAT_016758c4 (*(undefined4 *)GIMG(0x16758c4))
#define DAT_016758c8 (*(undefined4 *)GIMG(0x16758c8))
void FUN_00a50600_ghidra(int *param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6)
{
  GHIDRA_FRAME(0x28);
  char *pcVar1;
  short sVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar7;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  float10 fVar8;
  ulonglong uVar9;
#define local_24 GHIDRA_FARR(undefined2, [4], 0x24)
#define local_1c GHIDRA_FARR(undefined2, [4], 0x1c)
#define local_14 GHIDRA_FARR(uint, [2], 0x14)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar3 = (int *)FUN_00a49390(DAT_016754f4);
  if (piVar3 != (int *)0x0) {
    piVar3[7] = piVar3[7] | 3;
    *(undefined2 *)(piVar3 + 6) = 0;
    piVar4 = FUN_00a46c20();
    piVar3[0xe] = 0x3f800000;
    piVar3[2] = (int)piVar4;
    piVar3[0xd] = (int)param_1;
    piVar3[10] = param_2;
    piVar3[0x10] = 0;
    piVar3[0xf] = 0;
    *(undefined1 *)((int)piVar3 + 0x85) = 0;
    piVar3[0x11] = DAT_0167589c;
    piVar3[0x12] = DAT_016758a0;
    piVar3[0x13] = DAT_0167589c;
    piVar3[0x14] = DAT_016758a0;
    piVar3[0x22] = DAT_0167589c;
    piVar3[0x23] = DAT_016758a0;
    piVar3[0x15] = piVar3[0x22];
    piVar3[0x16] = piVar3[0x23];
    if (param_2 == 1) {
      piVar3[0xb] = 0;
      *(undefined2 *)(piVar3 + 6) = 5;
      local_c = 1;
      local_8 = 0;
    }
    else {
      piVar3[0xb] = DAT_01675894;
      piVar3[0xc] = DAT_01675898;
      *(undefined2 *)(piVar3 + 6) = 10;
      local_c = 2;
      local_8 = DAT_01675894;
      local_4 = DAT_01675898;
    }
    FUN_00a471a0(piVar4,1,&local_c);
    if (1 < param_5) {
      FUN_00a468f0(0,param_5,param_6);
      uVar9 = ftol2(extraout_ECX,extraout_EDX);
      *(short *)(piVar3 + 5) = (short)uVar9;
      FUN_00a468f0(1,param_5,param_6);
      uVar9 = ftol2(extraout_ECX_00,extraout_EDX_00);
      *(short *)((int)piVar3 + 0x16) = (short)uVar9;
      iVar5 = FUN_00a46920(2,param_5,param_6);
      sVar2 = (short)iVar5;
      *(short *)(piVar3 + 6) = sVar2;
      if ((sVar2 < 0) || (500 < sVar2)) {
        *(undefined2 *)(piVar3 + 6) = 4;
      }
      fVar8 = FUN_00a468f0(3,param_5,param_6);
      piVar3[0x10] = (int)(float)fVar8;
      fVar8 = FUN_00a468f0(4,param_5,param_6);
      piVar3[0xf] = (int)(float)fVar8;
      FUN_00a468f0(5,param_5,param_6);
      uVar9 = ftol2(extraout_ECX_01,extraout_EDX_01);
      *(byte *)((int)piVar3 + 0x85) = (byte)uVar9 & 3;
      puVar6 = (uint *)FUN_00a46950((undefined4 *)local_1c,6,param_5,param_6);
      piVar4 = (int *)FUN_00a4fc50(*puVar6,(char *)puVar6[1]);
      piVar3[0x11] = *piVar4;
      piVar3[0x12] = piVar4[1];
      puVar6 = (uint *)FUN_00a46950((undefined4 *)local_1c,7,param_5,param_6);
      puVar6 = (uint *)FUN_00a4fc50(*puVar6,(char *)puVar6[1]);
      piVar3[0x13] = *puVar6;
      pcVar1 = (char *)puVar6[1];
      piVar3[0x14] = (int)pcVar1;
      if (*pcVar1 != '\0') {
        puVar6 = FUN_00a4a550((uint *)local_1c,piVar3[0xd],*puVar6,(char *)puVar6[1]);
        sym_0_hash_multimap_3f96f0(piVar3,*puVar6,puVar6[1]);
      }
      puVar6 = (uint *)FUN_00a46950((undefined4 *)local_1c,8,param_5,param_6);
      puVar6 = (uint *)FUN_00a4fc50(*puVar6,(char *)puVar6[1]);
      piVar3[0x15] = *puVar6;
      piVar3[0x16] = puVar6[1];
      puVar6 = FUN_00a4a550((uint *)local_1c,piVar3[0xd],*puVar6,(char *)puVar6[1]);
      piVar3[0x22] = *puVar6;
      piVar3[0x23] = puVar6[1];
      if (piVar3[0x15] == DAT_0167589c) {
        iVar5 = DAT_01675894;
        iVar7 = DAT_01675898;
        if (piVar3[10] == 1) {
          iVar5 = DAT_016758c4;
          iVar7 = DAT_016758c8;
        }
        FUN_00a49d30((int)piVar3,iVar5,iVar7);
      }
      if (piVar3[0x13] == DAT_0167589c) {
        EA_Audio_Eapd_inlet_new((int)piVar3,piVar3,DAT_0167589c,DAT_016758a0,DAT_0167589c,DAT_016758a0);
      }
      FUN_00a4d340((int)param_1,piVar3);
      return;
    }
    iVar5 = DAT_01675894;
    iVar7 = DAT_01675898;
    if (piVar3[10] == 1) {
      iVar5 = DAT_016758c4;
      iVar7 = DAT_016758c8;
    }
    FUN_00a49d30((int)piVar3,iVar5,iVar7);
    EA_Audio_Eapd_inlet_new((int)piVar3,piVar3,DAT_0167589c,DAT_016758a0,DAT_0167589c,DAT_016758a0);
    puVar6 = gensym(local_14,"editmode");
    FUN_00a487f0(param_1,*puVar6,puVar6[1],"i");
    FUN_00a4d1d0((int)param_1);
    EA_Audio_Eapd_glist_getnextxy((int)param_1,(undefined4 *)local_24,(undefined4 *)local_1c);
    *(undefined2 *)(piVar3 + 5) = local_24[0];
    *(undefined2 *)((int)piVar3 + 0x16) = local_1c[0];
    FUN_00a4d340((int)param_1,piVar3);
    FUN_00a4d1d0((int)param_1);
    FUN_00a4c740((int)param_1,piVar3);
    iVar5 = glist_getcanvas((int)param_1);
    EA_Audio_Eapd_canvas_startmotion(iVar5);
  }
  return;
}
#undef local_24
#undef local_1c
#undef local_14
#undef local_c
#undef local_8
#undef local_4
#undef DAT_01675894
#undef DAT_01675898
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758c4
#undef DAT_016758c8
#define DAT_01675894 (*(undefined4 *)GIMG(0x1675894))
#define DAT_01675898 (*(undefined4 *)GIMG(0x1675898))
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))
#define DAT_016758c4 (*(int *)GIMG(0x16758c4))
#define DAT_016758c8 (*(int *)GIMG(0x16758c8))

// FUN_00a509f0 @ 0x00a509f0 (SporeApp(V2).c:1018265) [ci_lift, frame]
void FUN_00a509f0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  if (**(char **)(param_1 + 0x50) != '\0') {
    puVar1 = FUN_00a4a550(local_8,*(int *)(param_1 + 0x34),*(uint *)(param_1 + 0x4c),
                          *(char **)(param_1 + 0x50));
    FUN_00a671b0(param_1,*puVar1);
  }
  FUN_00a4c170(param_1);
  return;
}
#undef local_8

// FUN_00a50ae0 @ 0x00a50ae0 (SporeApp(V2).c:1018282)
void FUN_00a50ae0(int *param_1, int param_2, int *param_3, int *param_4, int *param_5, int *param_6)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar4 = (uint)((param_1[7] & 3U) == 0);
  if (((param_1[7] & 3U) == 3) && (0 < (short)param_1[6])) {
    iVar1 = FUN_00a4ab90(param_2);
    iVar2 = FUN_00a4d2e0(iVar1);
    iVar1 = FUN_00a4d310(iVar1);
    iVar5 = (int)(short)param_1[6];
    if ((short)param_1[6] < 1) {
      iVar5 = 6;
    }
    iVar1 = iVar1 + 1;
    iVar2 = iVar5 * iVar2 + 2;
  }
  else if ((*(int *)(param_2 + 0x60) == 0) || (*(int *)(*(int *)(param_2 + 0x60) + 0xc) == 0)) {
    iVar1 = 10;
    iVar2 = 10;
  }
  else {
    FUN_00a4efb0(param_2,(int)param_1);
    iVar2 = FUN_00a4efd0();
    iVar1 = FUN_00a4f010();
    iVar1 = iVar1 + uVar4 * -2;
    iVar5 = obj_ninlets(param_1);
    iVar5 = iVar5 * 0xe + -7;
    iVar3 = obj_noutlets((int)param_1);
    iVar3 = iVar3 * 0xe + -7;
    if (iVar2 <= iVar5) {
      iVar2 = iVar5;
    }
    if (iVar2 <= iVar3) {
      iVar2 = iVar3;
    }
  }
  uVar6 = FUN_00a4d920((int)param_1,param_2);
  uVar7 = FUN_00a4d9c0((int)param_1,param_2);
  *param_3 = (int)(float)(int)uVar6;
  *param_4 = (int)((float)uVar4 + (float)(int)uVar7);
  *param_5 = (int)((float)iVar2 + (float)(int)uVar6);
  *param_6 = (int)((float)iVar1 + (float)(int)uVar7);
  return;
}

// FUN_00a50c20 @ 0x00a50c20 (SporeApp(V2).c:1018337)
void FUN_00a50c20(int *param_1, int param_2, int param_3)
{
  int iVar1;
  
  iVar1 = FUN_00a4efb0(param_2,(int)param_1);
  if (*param_1 != DAT_016754f4) {
    FUN_00a4f130(iVar1,param_3);
  }
  return;
}

// FUN_00a50c50 @ 0x00a50c50 (SporeApp(V2).c:1018351)
void FUN_00a50c50(int *param_1, int param_2)
{
  FUN_00a4b250(param_2,param_1);
  return;
}

// FUN_00a50c70 @ 0x00a50c70 (SporeApp(V2).c:1018360)
undefined4 FUN_00a50c70(int *param_1, int param_2)
{
  bool bVar1;
  
  if ((*(uint *)(param_2 + 0x78) & 1) == 0) {
    if (*param_1 == DAT_01675490) {
      bVar1 = (param_1[0x1e] & 0x100U) == 0;
    }
    else {
      bVar1 = *(undefined ***)(*param_1 + 0x3c) == &PTR_FUN_01554364;
    }
    if ((bVar1) && ((-1 < (char)*(uint *)(param_2 + 0x78) || (((byte)param_1[7] & 3) == 1)))) {
      return 0;
    }
  }
  return 1;
}

// FUN_00a50e00 @ 0x00a50e00 (SporeApp(V2).c:1018422) [ci_lift, code_label, frame, regvars]
void FUN_00a50e00_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_00a50e69();
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined3 extraout_var;
  code *pcVar5;
  int *piVar6;
  int *piVar7;
  char *pcVar8;
#define local_60 GHIDRA_FARR(uint, [2], 0x60)
#define local_58 GHIDRA_FARR(uint, [2], 0x58)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FARR(uint, [17], 0x48)
  
  uVar2 = param_1[7] & 3;
  if (uVar2 != 1) {
    if (uVar2 == 2) {
      gensym(&local_50,"msg");
      puVar3 = local_58;
    }
    else {
      if (uVar2 == 3) {
        if (param_1[10] == 2) {
          pcVar8 = "symbolatom";
          puVar3 = &local_50;
        }
        else if (param_1[10] == 1) {
          pcVar8 = "floatatom";
          puVar3 = local_58;
        }
        else {
          pcVar8 = "intatom";
          puVar3 = local_60;
        }
        puVar3 = gensym(puVar3,pcVar8);
        local_4c = puVar3[1];
        FUN_00a4fba0(param_1[0x11],(char *)param_1[0x12]);
        FUN_00a4fba0(param_1[0x13],(char *)param_1[0x14]);
        FUN_00a4fba0(param_1[0x15],(char *)param_1[0x16]);
        gensym(local_48,"#X");
        FUN_00a47220(param_2,"ssiiifffsss");
        FUN_00a47220(param_2,&_SubStr_013fb1c0);
        return;
      }
      gensym(local_48,"text");
      puVar3 = &local_50;
    }
    gensym(puVar3,"#X");
    FUN_00a47220(param_2,&DAT_01454bb8);
    FUN_00a47350(param_2,(int *)param_1[2]);
    FUN_00a47220(param_2,&_SubStr_013fb1c0);
    return;
  }
  puVar3 = gensym(&local_50,"saveto");
  iVar4 = void_3fa7d0(param_1,*puVar3);
  if (iVar4 != 0) {
    if (*param_1 != DAT_01675490) {
LAB_00a50e69: ;
      puVar3 = gensym(&local_50,"saveto");
      piVar6 = param_1;
      piVar7 = param_2;
      pcVar5 = (code *)FUN_00a48890(param_1,*puVar3);
      (*pcVar5)(piVar6,piVar7);
      gensym(&local_50,"restore");
      gensym(local_58,"#X");
      FUN_00a47220(param_2,&DAT_01454bb8);
      goto LAB_00a50f23;
    }
    bVar1 = canvas_isabstraction((int)param_1);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      iVar4 = FUN_00a4ad60((int)param_1);
      if (iVar4 == 0) goto LAB_00a50e69;
    }
  }
  gensym(&local_50,"obj");
  gensym(local_58,"#X");
  FUN_00a47220(param_2,&DAT_01454bb8);
LAB_00a50f23: ;
  FUN_00a47350(param_2,(int *)param_1[2]);
  FUN_00a47220(param_2,&_SubStr_013fb1c0);
  return;
}
#undef local_60
#undef local_58
#undef local_50
#undef local_4c
#undef local_48

// FUN_00a510e0 @ 0x00a510e0 (SporeApp(V2).c:1018511) [ci_lift]
void FUN_00a510e0_ghidra(int param_1, int *param_2, int param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = obj_noutlets((int)param_2);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if (param_3 == 0) {
        glist_getcanvas(param_1);
      }
      else {
        glist_getcanvas(param_1);
      }
      sys_gui();
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  iVar1 = obj_ninlets(param_2);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if (param_3 == 0) {
        glist_getcanvas(param_1);
      }
      else {
        glist_getcanvas(param_1);
      }
      sys_gui();
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

// FUN_00a51240 @ 0x00a51240 (SporeApp(V2).c:1018550) [ci_lift, frame, regvars]
void FUN_00a51240_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int *piVar2;
  int in_stack_00000018;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00a50ae0(param_1,param_2,&local_4,&local_8,&local_c,(int *)&local_10);
  uVar1 = param_1[7] & 3;
  if (uVar1 == 1) {
    local_10 = &DAT_01436584;
    if (*param_1 != DAT_016754f0) {
      local_10 = &DAT_01454e28;
    }
    if (in_stack_00000018 == 0) {
      glist_getcanvas(param_2);
      sys_gui();
      glist_getcanvas(param_2);
      sys_gui();
    }
    else {
      glist_getcanvas(param_2);
      sys_gui();
    }
  }
  else if (uVar1 == 2) {
    if (in_stack_00000018 == 0) {
      glist_getcanvas(param_2);
      sys_gui();
    }
    else {
      glist_getcanvas(param_2);
      sys_gui();
    }
  }
  else if (uVar1 == 3) {
    if (in_stack_00000018 == 0) {
      glist_getcanvas(param_2);
    }
    else {
      glist_getcanvas(param_2);
    }
    sys_gui();
  }
  piVar2 = (int *)pd_checkobject(param_1);
  if (piVar2 != (int *)0x0) {
    FUN_00a510e0(param_2,piVar2,in_stack_00000018);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a51450 @ 0x00a51450 (SporeApp(V2).c:1018607) [ci_lift]
void FUN_00a51450_ghidra(int param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  
  iVar1 = obj_noutlets((int)param_2);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      glist_getcanvas(param_1);
      sys_gui();
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  iVar1 = obj_ninlets(param_2);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      glist_getcanvas(param_1);
      sys_gui();
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

// FUN_00a514d0 @ 0x00a514d0 (SporeApp(V2).c:1018636) [ci_lift]
void FUN_00a514d0_ghidra(int *param_1, int param_2)
{
  if ((*(byte *)(param_1 + 7) & 3) != 0) {
    glist_getcanvas(param_2);
    sys_gui();
    FUN_00a51450(param_2,param_1);
  }
  return;
}

// FUN_00a51510 @ 0x00a51510 (SporeApp(V2).c:1018649) [ci_lift, code_label, frame]
void FUN_00a51510_ghidra(int *param_1, int param_2, char *param_3, int param_4)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a515b3();
  extern uint LAB_00a515f0();
  extern uint LAB_00a516a0();
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  uint *puVar8;
  byte *pbVar9;
  bool bVar10;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  if (((byte)param_1[7] & 3) != 1) {
    FUN_00a46cb0((int *)param_1[2],param_3,param_4);
    return;
  }
  piVar2 = FUN_00a46c20();
  FUN_00a46cb0(piVar2,param_3,param_4);
  iVar3 = FUN_011838a0((undefined4 *)param_1[2]);
  piVar4 = (int *)FUN_011922c0(param_1[2]);
  iVar5 = FUN_011838a0(piVar2);
  piVar6 = (int *)FUN_011922c0((int)piVar2);
  if (((0 < iVar3) && (0 < iVar5)) && (*piVar4 == 2)) {
    pbVar7 = (byte *)piVar4[2];
    pbVar9 = &DAT_01454654;
    do {
      bVar1 = *pbVar7;
      bVar10 = bVar1 < *pbVar9;
      if (bVar1 != *pbVar9) {
LAB_00a515b3: ;
        iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_00a515b8;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar10 = bVar1 < pbVar9[1];
      if (bVar1 != pbVar9[1]) goto LAB_00a515b3;
      pbVar7 = pbVar7 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_00a515b8: ;
    if ((iVar3 == 0) && (*piVar6 == 2)) {
      pbVar7 = (byte *)piVar6[2];
      pbVar9 = &DAT_01454654;
      do {
        bVar1 = *pbVar7;
        bVar10 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) {
LAB_00a515f0: ;
          iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_00a515f5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar10 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_00a515f0;
        pbVar7 = pbVar7 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_00a515f5: ;
      if (iVar3 == 0) {
        puVar8 = gensym(local_8,"rename");
        FUN_00a48100(param_1,*puVar8,puVar8[1],iVar5 + -1,piVar6 + 3);
        FUN_00a46c50(param_1[2]);
        param_1[2] = (int)piVar2;
        goto LAB_00a5166b;
      }
    }
  }
  local_8[0] = (uint)*(short *)((int)param_1 + 0x16);
  iVar3 = param_1[5];
  FUN_00a4de50(param_2,param_1);
  FUN_00a4f380((short)iVar3,(short)local_8[0],0);
  iVar3 = glist_getcanvas(param_2);
  FUN_00a4ce00(iVar3);
LAB_00a5166b: ;
  if ((0 < iVar5) && (*piVar6 == 2)) {
    pbVar7 = (byte *)piVar6[2];
    pbVar9 = &DAT_01454654;
    do {
      bVar1 = *pbVar7;
      bVar10 = bVar1 < *pbVar9;
      if (bVar1 != *pbVar9) {
LAB_00a516a0: ;
        iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_00a516a5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar10 = bVar1 < pbVar9[1];
      if (bVar1 != pbVar9[1]) goto LAB_00a516a0;
      pbVar7 = pbVar7 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_00a516a5: ;
    if (iVar3 == 0) {
      canvas_updatewindowlist();
      return;
    }
  }
  return;
}
#undef local_8

// FUN_00a516e0 @ 0x00a516e0 (SporeApp(V2).c:1018760) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a516e0(void)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00a4f610();
  extern uint LAB_00a4f620();
  extern uint LAB_00a4f670();
  extern uint LAB_00a4f690();
  extern uint LAB_00a4f6c0();
  extern uint LAB_00a4f6f0();
  extern uint LAB_00a4f790();
  extern uint LAB_00a4f7e0();
  extern uint LAB_00a4f810();
  extern uint LAB_00a4f840();
  extern uint LAB_00a4f8b0();
  extern uint LAB_00a4fa30();
  extern uint LAB_00a50a40();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  uint *puVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
#define local_10 GHIDRA_FARR(uint, [3], 0x10)
  
  puVar25 = gensym(local_10,"text");
  DAT_016754f0 = EA_Audio_Eapd_class_new_m1(*puVar25,(byte *)puVar25[1],0,0,0x28,0xb,0);
  bVar26 = DAT_016754f0 != 0;
  puVar25 = gensym(local_10,"message");
  DAT_016754fc = EA_Audio_Eapd_class_new_m1(*puVar25,(byte *)puVar25[1],0,((int)LAB_00a4fa30),0x38,3,0);
  bVar27 = DAT_016754fc != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_016754fc,((int)LAB_00a4f6f0));
  bVar2 = EA_Audio_Eapd_class_doaddfloat(DAT_016754fc,((int)FUN_00a4f710));
  bVar3 = EA_Audio_Eapd_class_addsymbol(DAT_016754fc,((int)FUN_00a4f750));
  bVar4 = EA_Audio_Eapd_class_addlist(DAT_016754fc,((int)LAB_00a4f790));
  bVar5 = class_addanything(DAT_016754fc,((int)LAB_00a4f790));
  puVar25 = gensym(local_10,"click");
  bVar6 = EA_Audio_Eapd_class_addmethod5(DAT_016754fc,((int)FUN_00a4f950),*puVar25,puVar25[1],1,1,1,1,1,0);
  puVar25 = gensym(local_10,"set");
  bVar7 = EA_Audio_Eapd_class_addmethod1(DAT_016754fc,((int)FUN_00a4f7b0),*puVar25,puVar25[1],9,0);
  puVar25 = gensym(local_10,"add");
  bVar8 = EA_Audio_Eapd_class_addmethod1(DAT_016754fc,((int)LAB_00a4f810),*puVar25,puVar25[1],9,0);
  puVar25 = gensym(local_10,"add2");
  bVar9 = EA_Audio_Eapd_class_addmethod1(DAT_016754fc,((int)LAB_00a4f7e0),*puVar25,puVar25[1],9,0);
  puVar25 = gensym(local_10,"addcomma");
  bVar10 = FUN_00a48a30(DAT_016754fc,((int)LAB_00a4f840),*puVar25,puVar25[1],0);
  puVar25 = gensym(local_10,"addsemi");
  bVar11 = FUN_00a48a30(DAT_016754fc,((int)FUN_00a4f880),*puVar25,puVar25[1],0);
  puVar25 = gensym(local_10,"adddollar");
  bVar12 = EA_Audio_Eapd_class_addmethod1(DAT_016754fc,((int)LAB_00a4f8b0),*puVar25,puVar25[1],1,0);
  puVar25 = gensym(local_10,"adddollsym");
  bVar13 = EA_Audio_Eapd_class_addmethod1(DAT_016754fc,((int)FUN_00a4f900),*puVar25,puVar25[1],2,0);
  puVar25 = gensym(local_10,"messresponder");
  DAT_016754f8 = EA_Audio_Eapd_class_new_m1(*puVar25,(byte *)puVar25[1],0,0,0x28,1,0);
  bVar28 = DAT_016754f8 != 0;
  bVar14 = EA_Audio_Eapd_class_addbang(DAT_016754f8,((int)LAB_00a4f610));
  bVar15 = EA_Audio_Eapd_class_doaddfloat(DAT_016754f8,((int)LAB_00a4f620));
  bVar16 = EA_Audio_Eapd_class_addsymbol(DAT_016754f8,((int)LAB_00a4f670));
  bVar17 = EA_Audio_Eapd_class_addlist(DAT_016754f8,((int)LAB_00a4f690));
  bVar18 = class_addanything(DAT_016754f8,((int)LAB_00a4f6c0));
  puVar25 = gensym(local_10,"gatom");
  DAT_016754f4 = EA_Audio_Eapd_class_new_m1(*puVar25,(byte *)puVar25[1],0,((int)FUN_00a509f0),0x90,0xb,0);
  bVar29 = DAT_016754f4 != 0;
  bVar19 = EA_Audio_Eapd_class_addbang(DAT_016754f4,((int)FUN_00a4fdb0));
  bVar20 = EA_Audio_Eapd_class_doaddfloat(DAT_016754f4,((int)FUN_00a4fe90));
  bVar21 = EA_Audio_Eapd_class_addsymbol(DAT_016754f4,((int)FUN_00a4ff70));
  puVar25 = gensym(local_10,"set");
  bVar22 = EA_Audio_Eapd_class_addmethod1(DAT_016754f4,((int)FUN_00a4fd50),*puVar25,puVar25[1],9,0);
  puVar25 = gensym(local_10,"click");
  bVar23 = EA_Audio_Eapd_class_addmethod5(DAT_016754f4,((int)FUN_00a502d0),*puVar25,puVar25[1],1,1,1,1,1,0);
  puVar25 = gensym(local_10,"param");
  bVar24 = EA_Audio_Eapd_class_addmethod1(DAT_016754f4,((int)FUN_00a503a0),*puVar25,puVar25[1],9,0);
  EA_Audio_Eapd_class_setwidget(DAT_016754f4,&PTR_FUN_01554380);
  EA_Audio_Eapd_class_setpropertiesfn(DAT_016754f4,&LAB_00a50a40);
  return (bVar26 && bVar27) & bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9
         & bVar10 & bVar11 & bVar12 & bVar13 & bVar28 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 &
         bVar29 & bVar19 & bVar20 & bVar21 & bVar22 & bVar23 & bVar24;
}
#undef local_10

// FUN_00a51ae0 @ 0x00a51ae0 (SporeApp(V2).c:1018850) [ci_lift, frame, regvars]
void FUN_00a51ae0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  char *pcVar1;
  char cVar2;
  int *in_EAX;
  uint *puVar3;
  char *pcVar4;
  int iVar5;
  int *unaff_EBX;
  int *unaff_EDI;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  FUN_00a50ae0(in_EAX,param_1,&local_10,&local_14,&local_c,(int *)local_8);
  cVar2 = *(char *)((int)in_EAX + 0x85);
  if (cVar2 == '\0') {
    puVar3 = FUN_00a4a550(local_8,in_EAX[0xd],in_EAX[0x11],(char *)in_EAX[0x12]);
    pcVar4 = (char *)puVar3[1];
    pcVar1 = pcVar4 + 1;
    do {
      cVar2 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    iVar5 = FUN_00a4ab90(param_1);
    iVar5 = FUN_00a4d2e0(iVar5);
    *unaff_EBX = (local_10 - iVar5 * ((int)pcVar4 - (int)pcVar1)) + -3;
    *unaff_EDI = local_14 + 2;
    return;
  }
  if (cVar2 == '\x01') {
    *unaff_EBX = local_c + 2;
    *unaff_EDI = local_14 + 2;
    return;
  }
  if (cVar2 == '\x02') {
    *unaff_EBX = local_10 + -1;
    iVar5 = FUN_00a4ab90(param_1);
    iVar5 = FUN_00a4d310(iVar5);
    *unaff_EDI = (local_14 - iVar5) + -1;
    return;
  }
  *unaff_EBX = local_10 + -1;
  *unaff_EDI = local_8[0] + 3;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00a51bd0 @ 0x00a51bd0 (SporeApp(V2).c:1018901) [ci_lift]
void FUN_00a51bd0_ghidra(int *param_1, int param_2, int param_3_, int param_4_)
{
  short param_3 = (short)param_3_;
  short param_4 = (short)param_4_;
  int iVar1;
  
  *(short *)(param_1 + 5) = (short)param_1[5] + param_3;
  *(short *)((int)param_1 + 0x16) = *(short *)((int)param_1 + 0x16) + param_4;
  iVar1 = FUN_00a4ab40(param_2);
  if (iVar1 != 0) {
    iVar1 = FUN_00a4efb0(param_2,(int)param_1);
    FUN_00a4f0b0(iVar1);
    FUN_00a4f010();
    FUN_00a4efd0();
    FUN_00a4e990(iVar1);
    FUN_00a51240(param_1,param_2);
    iVar1 = glist_getcanvas(param_2);
    FUN_00a4b1c0(iVar1,(int)param_1);
  }
  return;
}

// FUN_00a51c60 @ 0x00a51c60 (SporeApp(V2).c:1018924) [ci_lift]
void FUN_00a51c60_ghidra(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = FUN_00a4efb0(param_2,(int)param_1);
  FUN_00a4f0e0(iVar1);
  iVar2 = FUN_00a4ab40(param_2);
  if (iVar2 != 0) {
    if ((*(uint *)(param_2 + 0x78) & 1) == 0) {
      if (*param_1 == DAT_01675490) {
        bVar3 = (param_1[0x1e] & 0x100U) == 0;
      }
      else {
        bVar3 = *(undefined ***)(*param_1 + 0x3c) == &PTR_FUN_01554364;
      }
      if (bVar3) {
        if (-1 < (char)*(uint *)(param_2 + 0x78)) {
          return;
        }
        if (((byte)param_1[7] & 3) == 1) {
          return;
        }
      }
    }
    FUN_00a4e990(iVar1);
    sys_gui();
  }
  return;
}

// FUN_00a51cf0 @ 0x00a51cf0 (SporeApp(V2).c:1018959) [ci_lift]
void FUN_00a51cf0_ghidra(int *param_1, int param_2, int param_3)
{
  int iVar1;
  bool bVar2;
  
  if (param_3 != 0) {
    if ((*(uint *)(param_2 + 0x78) & 1) == 0) {
      if (*param_1 == DAT_01675490) {
        bVar2 = (param_1[0x1e] & 0x100U) == 0;
      }
      else {
        bVar2 = *(undefined ***)(*param_1 + 0x3c) == &PTR_FUN_01554364;
      }
      if (bVar2) {
        if (-1 < (char)*(uint *)(param_2 + 0x78)) {
          return;
        }
        if (((byte)param_1[7] & 3) == 1) {
          return;
        }
      }
    }
    iVar1 = FUN_00a4efb0(param_2,(int)param_1);
    if (((byte)param_1[7] & 3) == 3) {
      FUN_00a4d3e0(param_2,(int)param_1);
    }
    FUN_00a4f010();
    FUN_00a4efd0();
    FUN_00a4e990(iVar1);
    FUN_00a51240(param_1,param_2);
    FUN_00a4f050();
    return;
  }
  if ((*(uint *)(param_2 + 0x78) & 1) == 0) {
    if (*param_1 == DAT_01675490) {
      bVar2 = (param_1[0x1e] & 0x100U) == 0;
    }
    else {
      bVar2 = *(undefined ***)(*param_1 + 0x3c) == &PTR_FUN_01554364;
    }
    if (bVar2) {
      if (-1 < (char)*(uint *)(param_2 + 0x78)) {
        return;
      }
      if (((byte)param_1[7] & 3) == 1) {
        return;
      }
    }
  }
  iVar1 = FUN_00a4efb0(param_2,(int)param_1);
  FUN_00a4e990(iVar1);
  if ((*(byte *)(param_1 + 7) & 3) != 0) {
    glist_getcanvas(param_2);
    sys_gui();
    FUN_00a51450(param_2,param_1);
  }
  FUN_00a4f080(iVar1);
  return;
}

// FUN_00a51e20 @ 0x00a51e20 (SporeApp(V2).c:1019022)
void FUN_00a51e20(int *param_1, int param_2, int param_3_, int param_4_)
{
  short param_3 = (short)param_3_;
  short param_4 = (short)param_4_;
  FUN_00a51bd0(param_1,param_2,param_3,param_4);
  glist_getcanvas(param_2);
  sys_gui();
  return;
}
