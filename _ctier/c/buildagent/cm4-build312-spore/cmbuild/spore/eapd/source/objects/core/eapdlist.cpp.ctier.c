/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a5c980 @ 0x00a5c980 (SporeApp(V2).c:1023778) [frame, reloc_const_func]
#undef DAT_01675690
#define DAT_01675690 (*(undefined4 *)GIMG(0x1675690))
byte FUN_00a5c980(void)
{
  GHIDRA_FRAME(0x8);
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  bool bVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar3 = gensym(local_8,"list inlet");
  DAT_01675690 = EA_Audio_Eapd_class_new_m1(*puVar3,(byte *)puVar3[1],0,0,0xc,0,0);
  bVar4 = DAT_01675690 != 0;
  bVar1 = EA_Audio_Eapd_class_addlist(DAT_01675690,((int)FUN_00a5c860));
  bVar2 = class_addanything(DAT_01675690,((int)EA_Audio_Eapd_alist_anything));
  return bVar2 & bVar4 & bVar1;
}
#undef local_8
#undef DAT_01675690
#define DAT_01675690 (*(int *)GIMG(0x1675690))

// FUN_00a5c9e0 @ 0x00a5c9e0 (SporeApp(V2).c:1023797)
#undef DAT_01675690
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_01675690 (*(undefined4 *)GIMG(0x1675690))
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
int FUN_00a5c9e0(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = FUN_00a49390(DAT_01675684);
  uVar2 = DAT_01675690;
  if (iVar3 != 0) {
    puVar1 = (undefined4 *)(iVar3 + 0x28);
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    *(undefined4 *)(iVar3 + 0x30) = 0;
    *puVar1 = uVar2;
    FUN_00a5c860((int)puVar1,DAT_016758ac,DAT_016758b0,param_3,param_4);
    FUN_00a49d30(iVar3,DAT_016758ac,DAT_016758b0);
    EA_Audio_Eapd_inlet_new(iVar3,puVar1,DAT_0167589c,DAT_016758a0,DAT_0167589c,DAT_016758a0);
  }
  return iVar3;
}
#undef DAT_01675690
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_01675690 (*(int *)GIMG(0x1675690))
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5ca60 @ 0x00a5ca60 (SporeApp(V2).c:1023822) [ci_lift, regvars, stackref]
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a5ca60_ghidra(int param_1, undefined4 param_2, undefined4 param_3, undefined4 *param_4, int param_5)
{
  undefined4 stack0xffffffec;
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar3 = param_4;
  iVar5 = *(int *)(param_1 + 0x2c) + (int)param_4;
  if (iVar5 < 100) {
    param_4 = (undefined4 *)&stack0xffffffec;
  }
  else {
    param_4 = getbytes(iVar5 * 0xc,"EAPd/t_list_atoms");
  }
  if (0 < (int)puVar3) {
    iVar2 = param_5 - (int)param_4;
    puVar1 = param_4;
    puVar4 = puVar3;
    do {
      *puVar1 = *(undefined4 *)(iVar2 + (int)puVar1);
      puVar1[1] = *(undefined4 *)(iVar2 + 4 + (int)puVar1);
      puVar1[2] = *(undefined4 *)(iVar2 + 8 + (int)puVar1);
      puVar1 = puVar1 + 3;
      puVar4 = (undefined4 *)((int)puVar4 + -1);
    } while (puVar4 != (undefined4 *)0x0);
  }
  iVar2 = *(int *)(param_1 + 0x2c);
  puVar1 = *(undefined4 **)(param_1 + 0x30);
  if (0 < iVar2) {
    puVar3 = param_4 + (int)puVar3 * 3;
    do {
      *puVar3 = *puVar1;
      puVar3[1] = puVar1[1];
      puVar3[2] = puVar1[2];
      puVar1 = puVar1 + 3;
      puVar3 = puVar3 + 3;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  FUN_00a49e40(*(int *)(param_1 + 0xc),DAT_016758ac,DAT_016758b0,iVar5,param_4);
  if (99 < iVar5) {
    FUN_00a49650(param_4);
  }
  return;
}
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5cb40 @ 0x00a5cb40 (SporeApp(V2).c:1023876) [ci_lift, regvars, stackref]
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a5cb40_ghidra(int param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 *param_5)
{
  undefined4 stack0xffffffec;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 0x2c) + 1 + param_4;
  if (iVar1 < 100) {
    puVar2 = (undefined4 *)&stack0xffffffec;
  }
  else {
    puVar2 = getbytes(iVar1 * 0xc,"EAPd/t_list_atoms");
  }
  *puVar2 = 2;
  puVar2[1] = param_2;
  puVar2[2] = param_3;
  iVar5 = param_4;
  puVar3 = puVar2;
  if (0 < param_4) {
    do {
      puVar3[3] = *param_5;
      puVar3[4] = param_5[1];
      puVar3[5] = param_5[2];
      param_5 = param_5 + 3;
      iVar5 = iVar5 + -1;
      puVar3 = puVar3 + 3;
    } while (iVar5 != 0);
  }
  iVar5 = *(int *)(param_1 + 0x2c);
  puVar3 = *(undefined4 **)(param_1 + 0x30);
  if (0 < iVar5) {
    puVar4 = puVar2 + param_4 * 3 + 3;
    do {
      *puVar4 = *puVar3;
      puVar4[1] = puVar3[1];
      puVar4[2] = puVar3[2];
      puVar3 = puVar3 + 3;
      puVar4 = puVar4 + 3;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  FUN_00a49e40(*(int *)(param_1 + 0xc),DAT_016758ac,DAT_016758b0,iVar1,puVar2);
  if (99 < iVar1) {
    FUN_00a49650(puVar2);
  }
  return;
}
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5cc30 @ 0x00a5cc30 (SporeApp(V2).c:1023930) [code_label, frame, reloc_const_func, reloc_const_lab]
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
byte FUN_00a5cc30(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5cf20();
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  bool bVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar3 = gensym(local_8,"list append");
  DAT_01675684 = EA_Audio_Eapd_class_new_m2(*puVar3,(byte *)puVar3[1],((int)FUN_00a5c9e0),((int)LAB_00a5cf20),0x34,0,9,0);
  bVar4 = DAT_01675684 != 0;
  bVar1 = EA_Audio_Eapd_class_addlist(DAT_01675684,((int)FUN_00a5ca60));
  bVar2 = class_addanything(DAT_01675684,((int)FUN_00a5cb40));
  FUN_00a47fc0(DAT_01675684,DAT_016758ac,DAT_016758b0);
  return bVar4 & bVar1 & bVar2;
}
#undef local_8
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5ccb0 @ 0x00a5ccb0 (SporeApp(V2).c:1023950)
#undef DAT_01675690
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_01675690 (*(undefined4 *)GIMG(0x1675690))
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
int FUN_00a5ccb0(undefined4 param_1, undefined4 param_2, int param_3, int param_4)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = FUN_00a49390(DAT_01675694);
  uVar2 = DAT_01675690;
  if (iVar3 != 0) {
    puVar1 = (undefined4 *)(iVar3 + 0x28);
    *(undefined4 *)(iVar3 + 0x2c) = 0;
    *(undefined4 *)(iVar3 + 0x30) = 0;
    *puVar1 = uVar2;
    FUN_00a5c860((int)puVar1,DAT_016758ac,DAT_016758b0,param_3,param_4);
    FUN_00a49d30(iVar3,DAT_016758ac,DAT_016758b0);
    EA_Audio_Eapd_inlet_new(iVar3,puVar1,DAT_0167589c,DAT_016758a0,DAT_0167589c,DAT_016758a0);
  }
  return iVar3;
}
#undef DAT_01675690
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_01675690 (*(int *)GIMG(0x1675690))
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5cd30 @ 0x00a5cd30 (SporeApp(V2).c:1023975) [ci_lift, regvars, stackref]
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a5cd30_ghidra(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
{
  undefined4 stack0xffffffe8;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x2c) + param_4;
  if (iVar5 < 100) {
    puVar1 = (undefined4 *)&stack0xffffffe8;
  }
  else {
    puVar1 = getbytes(iVar5 * 0xc,"EAPd/t_list_atoms");
  }
  iVar4 = *(int *)(param_1 + 0x2c);
  if (0 < iVar4) {
    iVar3 = *(int *)(param_1 + 0x30) - (int)puVar1;
    puVar2 = puVar1;
    do {
      *puVar2 = *(undefined4 *)(iVar3 + (int)puVar2);
      puVar2[1] = *(undefined4 *)(iVar3 + 4 + (int)puVar2);
      puVar2[2] = *(undefined4 *)(iVar3 + 8 + (int)puVar2);
      puVar2 = puVar2 + 3;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  puVar2 = puVar1 + *(int *)(param_1 + 0x2c) * 3;
  if (0 < param_4) {
    iVar4 = param_5 - (int)puVar2;
    do {
      *puVar2 = *(undefined4 *)(iVar4 + (int)puVar2);
      puVar2[1] = *(undefined4 *)(iVar4 + 4 + (int)puVar2);
      puVar2[2] = *(undefined4 *)(iVar4 + 8 + (int)puVar2);
      puVar2 = puVar2 + 3;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  FUN_00a49e40(*(int *)(param_1 + 0xc),DAT_016758ac,DAT_016758b0,iVar5,puVar1);
  if (99 < iVar5) {
    FUN_00a49650(puVar1);
  }
  return;
}
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5ce20 @ 0x00a5ce20 (SporeApp(V2).c:1024025) [ci_lift, regvars, stackref]
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a5ce20_ghidra(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
{
  undefined4 stack0xffffffec;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = param_4 + 1 + *(int *)(param_1 + 0x2c);
  if (iVar1 < 100) {
    puVar2 = (undefined4 *)&stack0xffffffec;
  }
  else {
    puVar2 = getbytes(iVar1 * 0xc,"EAPd/t_list_atoms");
  }
  iVar5 = *(int *)(param_1 + 0x2c);
  if (0 < iVar5) {
    iVar4 = *(int *)(param_1 + 0x30) - (int)puVar2;
    puVar3 = puVar2;
    do {
      *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      puVar3[1] = *(undefined4 *)(iVar4 + 4 + (int)puVar3);
      puVar3[2] = *(undefined4 *)(iVar4 + 8 + (int)puVar3);
      puVar3 = puVar3 + 3;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  puVar2[*(int *)(param_1 + 0x2c) * 3] = 2;
  iVar5 = *(int *)(param_1 + 0x2c);
  puVar2[iVar5 * 3 + 1] = param_2;
  puVar2[iVar5 * 3 + 2] = param_3;
  puVar3 = puVar2 + (*(int *)(param_1 + 0x2c) + 1) * 3;
  if (0 < param_4) {
    iVar5 = param_5 - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar5 + (int)puVar3);
      puVar3[1] = *(undefined4 *)(iVar5 + 4 + (int)puVar3);
      puVar3[2] = *(undefined4 *)(iVar5 + 8 + (int)puVar3);
      puVar3 = puVar3 + 3;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  FUN_00a49e40(*(int *)(param_1 + 0xc),DAT_016758ac,DAT_016758b0,iVar1,puVar2);
  if (99 < iVar1) {
    FUN_00a49650(puVar2);
  }
  return;
}
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5cf40 @ 0x00a5cf40 (SporeApp(V2).c:1024077) [code_label, frame, reloc_const_func, reloc_const_lab]
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
byte FUN_00a5cf40(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5cf20();
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  bool bVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar3 = gensym(local_8,"list prepend");
  DAT_01675694 = EA_Audio_Eapd_class_new_m2(*puVar3,(byte *)puVar3[1],((int)FUN_00a5ccb0),((int)LAB_00a5cf20),0x34,0,9,0);
  bVar4 = DAT_01675694 != 0;
  bVar1 = EA_Audio_Eapd_class_addlist(DAT_01675694,((int)FUN_00a5cd30));
  bVar2 = class_addanything(DAT_01675694,((int)FUN_00a5ce20));
  FUN_00a47fc0(DAT_01675694,DAT_016758ac,DAT_016758b0);
  return bVar4 & bVar1 & bVar2;
}
#undef local_8
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5cfc0 @ 0x00a5cfc0 (SporeApp(V2).c:1024097)
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
int FUN_00a5cfc0(undefined4 param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00a49390(DAT_01675688);
  if (iVar1 != 0) {
    uVar2 = FUN_00a49d30(iVar1,DAT_016758ac,DAT_016758b0);
    *(undefined4 *)(iVar1 + 0x2c) = uVar2;
    uVar2 = FUN_00a49d30(iVar1,DAT_016758ac,DAT_016758b0);
    *(undefined4 *)(iVar1 + 0x30) = uVar2;
    uVar2 = FUN_00a49d30(iVar1,DAT_016758ac,DAT_016758b0);
    *(undefined4 *)(iVar1 + 0x34) = uVar2;
    FUN_00a49a00(iVar1,(undefined4 *)(iVar1 + 0x28));
    *(undefined4 *)(iVar1 + 0x28) = param_1;
  }
  return iVar1;
}
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5d040 @ 0x00a5d040 (SporeApp(V2).c:1024119)
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a5d040(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = (int)*(float *)(param_1 + 0x28);
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    if (iVar1 <= param_4) {
      FUN_00a49e40(*(int *)(param_1 + 0x30),DAT_016758ac,DAT_016758b0,param_4 - iVar1,
                   param_5 + iVar1 * 0xc);
      FUN_00a49e40(*(int *)(param_1 + 0x2c),DAT_016758ac,DAT_016758b0,iVar1,param_5);
      return;
    }
    FUN_00a49e40(*(int *)(param_1 + 0x34),DAT_016758ac,DAT_016758b0,param_4,param_5);
  }
  return;
}
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5d0d0 @ 0x00a5d0d0 (SporeApp(V2).c:1024144) [ci_lift, regvars, stackref]
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a5d0d0_ghidra(int param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 *param_5)
{
  undefined4 stack0xfffffff0;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = param_4 + 1;
  if (iVar1 < 100) {
    puVar3 = (undefined4 *)&stack0xfffffff0;
  }
  else {
    puVar3 = getbytes((param_4 * 3 + 3) * 4,"EAPd/t_list_atoms");
  }
  *puVar3 = 2;
  puVar3[1] = param_2;
  puVar3[2] = param_3;
  puVar2 = puVar3;
  if (0 < param_4) {
    do {
      puVar2[3] = *param_5;
      puVar2[4] = param_5[1];
      puVar2[5] = param_5[2];
      param_5 = param_5 + 3;
      param_4 = param_4 + -1;
      puVar2 = puVar2 + 3;
    } while (param_4 != 0);
  }
  FUN_00a5d040(param_1,DAT_016758ac,DAT_016758b0,iVar1,(int)puVar3);
  if (99 < iVar1) {
    FUN_00a49650(puVar3);
  }
  return;
}
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5d180 @ 0x00a5d180 (SporeApp(V2).c:1024182) [frame, reloc_const_func]
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
byte FUN_00a5d180(void)
{
  GHIDRA_FRAME(0x8);
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  bool bVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar3 = gensym(local_8,"list split");
  DAT_01675688 = EA_Audio_Eapd_class_new_m2(*puVar3,(byte *)puVar3[1],((int)FUN_00a5cfc0),0,0x38,0,5,0);
  bVar4 = DAT_01675688 != 0;
  bVar1 = EA_Audio_Eapd_class_addlist(DAT_01675688,((int)FUN_00a5d040));
  bVar2 = class_addanything(DAT_01675688,((int)FUN_00a5d0d0));
  FUN_00a47fc0(DAT_01675688,DAT_016758ac,DAT_016758b0);
  return bVar4 & bVar1 & bVar2;
}
#undef local_8
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5d200 @ 0x00a5d200 (SporeApp(V2).c:1024202)
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
int FUN_00a5d200(void)
{
  int iVar1;
  
  iVar1 = FUN_00a49390(DAT_0167568c);
  if (iVar1 != 0) {
    FUN_00a49d30(iVar1,DAT_016758ac,DAT_016758b0);
  }
  return iVar1;
}
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5d290 @ 0x00a5d290 (SporeApp(V2).c:1024216) [code_label, frame, reloc_const_func, reloc_const_lab]
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
byte FUN_00a5d290(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5d230();
  extern uint LAB_00a614e0();
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  bool bVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar3 = gensym(local_8,"list trim");
  DAT_0167568c = EA_Audio_Eapd_class_new_m1(*puVar3,(byte *)puVar3[1],((int)FUN_00a5d200),0,0x28,0,0);
  bVar4 = DAT_0167568c != 0;
  bVar1 = EA_Audio_Eapd_class_addlist(DAT_0167568c,((int)LAB_00a5d230));
  bVar2 = class_addanything(DAT_0167568c,((int)LAB_00a614e0));
  FUN_00a47fc0(DAT_0167568c,DAT_016758ac,DAT_016758b0);
  return bVar4 & bVar1 & bVar2;
}
#undef local_8
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5d310 @ 0x00a5d310 (SporeApp(V2).c:1024236)
#undef DAT_016758cc
#define DAT_016758cc (*(undefined4 *)GIMG(0x16758cc))
int FUN_00a5d310(undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  
  iVar1 = FUN_00a49390(DAT_01675698);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x28) = param_1;
    *(undefined4 *)(iVar1 + 0x2c) = param_2;
    FUN_00a49ab0(iVar1,(undefined4 *)(iVar1 + 0x28));
    FUN_00a49d30(iVar1,DAT_016758cc,DAT_016758d0);
  }
  return iVar1;
}
#undef DAT_016758cc
#define DAT_016758cc (*(int *)GIMG(0x16758cc))

// FUN_00a5d3c0 @ 0x00a5d3c0 (SporeApp(V2).c:1024253) [code_label, frame, reloc_const_func, reloc_const_lab]
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
byte FUN_00a5d3c0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5d360();
  byte bVar1;
  uint *puVar2;
  bool bVar3;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar2 = gensym(local_8,"list message");
  DAT_01675698 = EA_Audio_Eapd_class_new_m2(*puVar2,(byte *)puVar2[1],((int)FUN_00a5d310),0,0x30,0,6,0);
  bVar3 = DAT_01675698 != 0;
  bVar1 = EA_Audio_Eapd_class_addlist(DAT_01675698,((int)LAB_00a5d360));
  FUN_00a47fc0(DAT_0167568c,DAT_016758ac,DAT_016758b0);
  return bVar3 & bVar1;
}
#undef local_8
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5d430 @ 0x00a5d430 (SporeApp(V2).c:1024271) [frame]
#undef DAT_016753f4
#undef DAT_0167589c
#define DAT_016753f4 (*(int *)GIMG(0x16753f4))
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
void FUN_00a5d430(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, int *param_5)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  float10 fVar4;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if ((param_4 == 0) || (*param_5 != 2)) {
    DAT_016753f4 = FUN_00a5c9e0(param_2,param_3,param_4,(int)param_5);
    return;
  }
  local_4 = param_5[2];
  uVar1 = param_5[1];
  puVar2 = gensym(&local_8,"append");
  if (uVar1 == *puVar2) {
    DAT_016753f4 = FUN_00a5c9e0(param_2,param_3,param_4 + -1,(int)(param_5 + 3));
    return;
  }
  puVar2 = gensym(&local_8,"prepend");
  if (uVar1 == *puVar2) {
    DAT_016753f4 = FUN_00a5ccb0(param_2,param_3,param_4 + -1,(int)(param_5 + 3));
    return;
  }
  puVar2 = gensym(&local_8,"split");
  if (uVar1 == *puVar2) {
    fVar4 = FUN_00a468f0(1,param_4,(int)param_5);
    DAT_016753f4 = FUN_00a5cfc0((float)fVar4);
    return;
  }
  puVar2 = gensym(&local_8,"trim");
  if (uVar1 == *puVar2) {
    DAT_016753f4 = FUN_00a5d200();
    return;
  }
  puVar2 = gensym(&local_8,"message");
  if (uVar1 == *puVar2) {
    if ((param_4 < 2) || (piVar3 = param_5 + 4, param_5[3] != 2)) {
      piVar3 = &DAT_0167589c;
    }
    DAT_016753f4 = FUN_00a5d310(*piVar3,piVar3[1]);
    return;
  }
  DAT_016753f4 = 0;
  return;
}
#undef local_8
#undef local_4
#undef DAT_016753f4
#undef DAT_0167589c
#define DAT_016753f4 (*(undefined4 *)GIMG(0x16753f4))
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))

// FUN_00a5d5a0 @ 0x00a5d5a0 (SporeApp(V2).c:1024323) [reloc_const_func]
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
byte FUN_00a5d5a0(void)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  
  bVar1 = FUN_00a5c980();
  bVar2 = FUN_00a5cc30();
  bVar3 = FUN_00a5cf40();
  bVar4 = FUN_00a5d180();
  bVar5 = FUN_00a5d290();
  bVar6 = FUN_00a5d3c0();
  bVar7 = FUN_00a48e00(((int)FUN_00a5d430),DAT_016758ac,DAT_016758b0,9,0);
  return bVar7 & bVar1 & 1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6;
}
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))
