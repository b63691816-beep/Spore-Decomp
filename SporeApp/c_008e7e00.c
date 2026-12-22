/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// EA_XHTML_Layout_Block_MoveTo @ 0x008e7e00 (SporeApp(V2).c:779682)
void EA_XHTML_Layout_Block_MoveTo(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  
  fVar1 = param_1 - *(float *)((int)this + 100);
  fVar2 = param_2 - *(float *)((int)this + 0x68);
  *(float *)((int)this + 100) = *(float *)((int)this + 100) + fVar1;
  *(float *)((int)this + 0x68) = *(float *)((int)this + 0x68) + fVar2;
  *(float *)((int)this + 0x6c) = *(float *)((int)this + 0x6c) + fVar1;
  *(float *)((int)this + 0x70) = *(float *)((int)this + 0x70) + fVar2;
  *(float *)((int)this + 0x74) = fVar1 + *(float *)((int)this + 0x74);
  *(float *)((int)this + 0x78) = *(float *)((int)this + 0x78) + fVar2;
  *(float *)((int)this + 0x7c) = *(float *)((int)this + 0x7c) + fVar1;
  *(float *)((int)this + 0x80) = *(float *)((int)this + 0x80) + fVar2;
  *(float *)((int)this + 0x84) = *(float *)((int)this + 0x84) + fVar1;
  *(float *)((int)this + 0x88) = *(float *)((int)this + 0x88) + fVar2;
  *(float *)((int)this + 0x8c) = *(float *)((int)this + 0x8c) + fVar1;
  *(float *)((int)this + 0x90) = *(float *)((int)this + 0x90) + fVar2;
  *(float *)((int)this + 0x94) = *(float *)((int)this + 0x94) + fVar1;
  *(float *)((int)this + 0x98) = *(float *)((int)this + 0x98) + fVar2;
  *(float *)((int)this + 0x9c) = *(float *)((int)this + 0x9c) + fVar1;
  *(float *)((int)this + 0xa0) = *(float *)((int)this + 0xa0) + fVar2;
  *(float *)((int)this + 0xa4) = *(float *)((int)this + 0xa4) + fVar1;
  *(float *)((int)this + 0xa8) = *(float *)((int)this + 0xa8) + fVar2;
  *(float *)((int)this + 0xac) = *(float *)((int)this + 0xac) + fVar1;
  *(float *)((int)this + 0xb0) = *(float *)((int)this + 0xb0) + fVar2;
  return;
}

// FUN_008e7f80 @ 0x008e7f80 (SporeApp(V2).c:779715)
undefined4 FUN_008e7f80(int param_1)
{
  return *(undefined4 *)(param_1 + 0x34);
}

// FUN_008e7f90 @ 0x008e7f90 (SporeApp(V2).c:779723)
undefined4 * FUN_008e7f90(void *this, int param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  
  FUN_008eae40(this,param_1,param_3);
  iVar1 = (int)this + 0x18;
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0x20) = param_2;
  *(undefined ***)this = &PTR_FUN_01437c20;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  return this;
}

// FUN_008e8050 @ 0x008e8050 (SporeApp(V2).c:779763)
undefined4 * FUN_008e8050(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00620230((undefined4 *)((int)this + 0x18));
  *(undefined ***)this = &PTR_LAB_01437c00;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008e8310 @ 0x008e8310 (SporeApp(V2).c:779776) [code_label, vcall_this]
void FUN_008e8310(void *this, void *param_1, undefined4 param_2)
{
  extern uint LAB_008e83b7();
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  
  FUN_008f01b0(param_1,0.0);
  iVar5 = *(int *)((int)this + 0x18);
  *(undefined4 *)((int)this + 0x20) = 0;
  *(float *)((int)this + 0x28) = *(float *)((int)param_1 + 0x53c) - *(float *)((int)param_1 + 0x534)
  ;
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)param_1 + 0x55c);
  fVar8 = *(float *)((int)param_1 + 0x544);
  fVar1 = *(float *)((int)param_1 + 0x548);
  fVar2 = *(float *)((int)param_1 + 0x54c);
  fVar3 = *(float *)((int)param_1 + 0x550);
  *(undefined4 *)((int)param_1 + 0x544) = 0;
  *(undefined4 *)((int)param_1 + 0x548) = 0;
  *(undefined4 *)((int)param_1 + 0x54c) = 0;
  *(undefined4 *)((int)param_1 + 0x550) = 0;
  if (iVar5 == 0) goto LAB_008e83b7;
  piVar6 = (int *)(iVar5 + -4);
  while( true ) {
    if (this == (void *)0xffffffe8) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)((int)this + 0x14);
    }
    if (piVar6 == piVar4) break;
    (**(code **)(*piVar6 + 0xc))((void *)(piVar6), param_1,param_2);
    if (piVar6[1] == 0) {
LAB_008e83b7: ;
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)(piVar6[1] + -4);
    }
  }
  iVar5 = GetLineState((int)param_1 + 4);
  if (iVar5 != 2) {
    FUN_008f0010(param_1);
  }
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)param_1 + 0x55c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)((int)this + 0x20);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x24);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x28);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x2c);
  fVar7 = *(float *)((int)this + 0x20);
  if (fVar8 <= *(float *)((int)this + 0x20)) {
    fVar7 = fVar8;
  }
  *(float *)((int)param_1 + 0x544) = fVar7;
  fVar8 = *(float *)((int)this + 0x24);
  if (fVar1 <= *(float *)((int)this + 0x24)) {
    fVar8 = fVar1;
  }
  *(float *)((int)param_1 + 0x548) = fVar8;
  fVar8 = *(float *)((int)this + 0x28);
  if (*(float *)((int)this + 0x28) <= fVar2) {
    fVar8 = fVar2;
  }
  *(float *)((int)param_1 + 0x54c) = fVar8;
  if (fVar3 < *(float *)((int)this + 0x2c)) {
    *(float *)((int)param_1 + 0x550) = *(float *)((int)this + 0x2c);
    return;
  }
  *(float *)((int)param_1 + 0x550) = fVar3;
  return;
}

// FUN_008e8620 @ 0x008e8620 (SporeApp(V2).c:779855)
void FUN_008e8620(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x564);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x574))) {
    FUN_00f47380(iVar1);
  }
  FUN_0089c540(param_1);
  return;
}

// FUN_008e8650 @ 0x008e8650 (SporeApp(V2).c:779870) [ci_lift, unknown_ret]
undefined4 FUN_008e8650_ghidra(int param_1)
{
  FUN_00693230(*(int *)(param_1 + 0x400),*(uint *)(param_1 + 0x404));
  *(undefined4 *)(param_1 + 0x408) = 0;
  if (1 < *(uint *)(param_1 + 0x404)) {
    FUN_00f47380(*(int *)(param_1 + 0x400));
  }
  FUN_00693230(*(int *)(param_1 + 0x3e0),*(uint *)(param_1 + 0x3e4));
  *(undefined4 *)(param_1 + 1000) = 0;
  if (1 < *(uint *)(param_1 + 0x3e4)) {
    FUN_00f47380(*(int *)(param_1 + 0x3e0));
  }
  FUN_00693230(*(int *)(param_1 + 0x3c0),*(uint *)(param_1 + 0x3c4));
  *(undefined4 *)(param_1 + 0x3c8) = 0;
  if (1 < *(uint *)(param_1 + 0x3c4)) {
    FUN_00f47380(*(int *)(param_1 + 0x3c0));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008e8af0 @ 0x008e8af0 (SporeApp(V2).c:779893) [code_label, frame, vcall_this]
void FUN_008e8af0(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0xfb0);
  extern uint LAB_008e9068();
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
  float fVar13;
  float10 fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  double dVar19;
  double dVar20;
#define fStack_fb0 GHIDRA_FVAR(float, 0xfb0)
#define local_fac GHIDRA_FVAR(float, 0xfac)
#define fStack_fa8 GHIDRA_FVAR(float, 0xfa8)
#define fStack_f74 GHIDRA_FVAR(float, 0xf74)
#define local_f5c GHIDRA_FVAR(float, 0xf5c)
#define local_f58 GHIDRA_FVAR(float, 0xf58)
#define local_f54 GHIDRA_FVAR(float, 0xf54)
#define local_f50 GHIDRA_FARR(undefined1, [744], 0xf50)
#define afStack_c68 GHIDRA_FARR(float, [2], 0xc68)
#define afStack_c60 GHIDRA_FARR(float, [2], 0xc60)
#define afStack_c58 GHIDRA_FARR(float, [4], 0xc58)
#define afStack_c48 GHIDRA_FARR(float, [2], 0xc48)
#define afStack_c40 GHIDRA_FARR(float, [2], 0xc40)
#define afStack_c38 GHIDRA_FARR(float, [4], 0xc38)
#define afStack_c28 GHIDRA_FARR(float, [2], 0xc28)
#define afStack_c20 GHIDRA_FARR(float, [2], 0xc20)
#define afStack_c18 GHIDRA_FARR(float, [4], 0xc18)
#define afStack_c08 GHIDRA_FARR(float, [2], 0xc08)
#define afStack_c00 GHIDRA_FARR(float, [2], 0xc00)
#define afStack_bf8 GHIDRA_FARR(float, [4], 0xbf8)
#define fStack_be8 GHIDRA_FVAR(float, 0xbe8)
#define iStack_be4 GHIDRA_FVAR(int, 0xbe4)
#define fStack_be0 GHIDRA_FVAR(float, 0xbe0)
#define iStack_bdc GHIDRA_FVAR(int, 0xbdc)
#define fStack_bcc GHIDRA_FVAR(float, 0xbcc)
#define iStack_bc8 GHIDRA_FVAR(int, 0xbc8)
#define fStack_bc4 GHIDRA_FVAR(float, 0xbc4)
#define iStack_bc0 GHIDRA_FVAR(int, 0xbc0)
#define fStack_bbc GHIDRA_FVAR(float, 0xbbc)
#define iStack_bb8 GHIDRA_FVAR(int, 0xbb8)
#define fStack_bb4 GHIDRA_FVAR(float, 0xbb4)
#define iStack_bb0 GHIDRA_FVAR(int, 0xbb0)
#define iStack_bac GHIDRA_FVAR(int, 0xbac)
#define auStack_b24 GHIDRA_FARR(undefined1, [28], 0xb24)
#define auStack_b08 GHIDRA_FARR(undefined1, [4], 0xb08)
#define auStack_b04 GHIDRA_FARR(undefined1, [4], 0xb04)
#define local_b00 GHIDRA_FARR(undefined1, [1336], 0xb00)
#define fStack_5c8 GHIDRA_FVAR(float, 0x5c8)
#define fStack_5c4 GHIDRA_FVAR(float, 0x5c4)
#define fStack_5c0 GHIDRA_FVAR(float, 0x5c0)
#define fStack_5bc GHIDRA_FVAR(float, 0x5bc)
#define fStack_5b0 GHIDRA_FVAR(float, 0x5b0)
#define fStack_5ac GHIDRA_FVAR(float, 0x5ac)
#define uStack_5a0 GHIDRA_FVAR(undefined4, 0x5a0)
#define uStack_59c GHIDRA_FVAR(undefined4, 0x59c)
#define auStack_580 GHIDRA_FARR(undefined1, [1328], 0x580)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
  
  FUN_008fc130(local_f50,param_2);
  FUN_008eae80(*(undefined4 *)((int)this + 0x20),*(int *)((int)this + 0x24),
               *(uint *)((int)this + 0x28),local_f50);
  FUN_008efba0(local_b00,this,param_1,(int)local_f50);
  FUN_008ee740(local_b00,(undefined4 *)((int)this + 0x48));
  FUN_008efc80(local_b00,(float *)(param_1 + 0x534));
  fVar18 = *(float *)(param_1 + 0x53c);
  fVar17 = *(float *)(param_1 + 0x534);
  local_fac = *(float *)(param_1 + 0x540);
  fVar16 = *(float *)(param_1 + 0x538);
  local_f5c = 0.0;
  local_f58 = 0.0;
  fVar15 = local_fac - fVar16;
  local_f54 = fVar15;
  (**(code **)(**(int **)((int)this + 0x20) + 0x10))((void *)(*(int *)((int)this + 0x20)), &local_f5c);
  if (*(int *)((int)this + 0x2c) == 5) {
    fStack_fb0 = fStack_5ac - fStack_5b0;
  }
  fVar14 = FUN_008f95c0(afStack_c08,fStack_fb0,(int)auStack_b24);
  dVar19 = floor((double)(fVar14 + (float10)0.5));
  fVar1 = (float)dVar19;
  fVar14 = FUN_008f95c0(afStack_c48,fStack_fb0,(int)auStack_b24);
  dVar19 = floor((double)(fVar14 + (float10)0.5));
  fVar2 = (float)dVar19;
  fVar14 = FUN_008f9660(afStack_c68,fStack_fb0,ghidra_p2f((void *)(auStack_b24)));
  dVar19 = floor((double)(fVar14 + (float10)0.5));
  fVar3 = (float)dVar19;
  fVar14 = FUN_008f9660(afStack_c28,fStack_fb0,ghidra_p2f((void *)(auStack_b24)));
  dVar19 = floor((double)(fVar14 + (float10)0.5));
  fVar4 = (float)dVar19;
  fVar14 = FUN_008f9660(afStack_bf8,fStack_fb0,ghidra_p2f((void *)(auStack_b24)));
  dVar19 = floor((double)(fVar14 + (float10)0.5));
  fVar5 = (float)dVar19;
  fVar14 = FUN_008f9660(afStack_c38,fStack_fb0,ghidra_p2f((void *)(auStack_b24)));
  dVar19 = floor((double)(fVar14 + (float10)0.5));
  fVar6 = (float)dVar19;
  fVar14 = FUN_008f9660(afStack_c58,fStack_fb0,ghidra_p2f((void *)(auStack_b24)));
  dVar19 = floor((double)(fVar14 + (float10)0.5));
  fVar7 = (float)dVar19;
  fVar14 = FUN_008f9660(afStack_c18,fStack_fb0,ghidra_p2f((void *)(auStack_b24)));
  dVar19 = floor((double)(fVar14 + (float10)0.5));
  fVar8 = (float)dVar19;
  fVar14 = FUN_008f9660(afStack_c00,fStack_fb0,ghidra_p2f((void *)(auStack_b24)));
  dVar19 = floor((double)(fVar14 + (float10)0.5));
  fVar9 = (float)dVar19;
  fVar14 = FUN_008f9660(afStack_c40,fStack_fb0,ghidra_p2f((void *)(auStack_b24)));
  dVar19 = floor((double)(fVar14 + (float10)0.5));
  fVar10 = (float)dVar19;
  fVar14 = FUN_008f9660(afStack_c60,fStack_fb0,ghidra_p2f((void *)(auStack_b24)));
  dVar19 = floor((double)(fVar14 + (float10)0.5));
  fVar11 = (float)dVar19;
  fVar14 = FUN_008f9660(afStack_c20,fStack_fb0,ghidra_p2f((void *)(auStack_b24)));
  dVar19 = floor((double)(fVar14 + (float10)0.5));
  fVar12 = (float)dVar19;
  if (iStack_be4 == 10) {
    if (local_fac == 0.0) {
      FUN_008ef870(auStack_580,fStack_fb0);
      (**(code **)(*(int *)this + 0x20))((void *)(this), auStack_580);
      FUN_008ef900(auStack_580);
      uStack_59c = uStack_4c;
      uStack_5a0 = uStack_50;
      fVar14 = FUN_008f0240((int)auStack_b04,
                            fStack_fb0 - (fVar10 + fVar9 + fVar6 + fVar5 + fVar2 + fVar1));
      local_fac = (float)fVar14;
      FUN_0089c540((int)auStack_580);
    }
  }
  else {
    fVar14 = FUN_008f9660(&fStack_be8,fStack_fa8,ghidra_p2f((void *)(auStack_b24)));
    dVar19 = floor((double)(fVar14 + (float10)0.5));
    local_fac = (float)dVar19;
  }
  if ((iStack_bac == 6) && (iStack_be4 != 10)) {
    local_fac = local_fac - (fVar10 + fVar9 + fVar6 + fVar5);
  }
  fVar13 = ((((((fStack_fb0 - local_fac) - fVar1) - fVar2) - fVar9) - fVar10) - fVar5) - fVar6;
  fVar14 = FUN_008f95c0(&fStack_bb4,fVar13,(int)auStack_b24);
  dVar19 = floor((double)(fVar14 + (float10)0.5));
  fVar14 = FUN_008f95c0(&fStack_bc4,fVar13,(int)auStack_b24);
  dVar20 = floor((double)(fVar14 + (float10)0.5));
  if (iStack_bb0 == 10) {
    if (iStack_bc0 == 10) {
      fVar15 = fVar15 + fVar9 + fVar5 + fVar1;
      *(float *)((int)this + 0x94) = fVar15;
LAB_008e9068: ;
      *(float *)((int)this + 0x9c) = local_fac + fVar15;
    }
    else {
      fVar16 = (((fVar16 - (float)dVar20) - fVar2) - fVar6) - fVar10;
      *(float *)((int)this + 0x9c) = fVar16;
      *(float *)((int)this + 0x94) = fVar16 - local_fac;
    }
  }
  else {
    fVar15 = fVar15 + (float)dVar19 + fVar9 + fVar5 + fVar1;
    *(float *)((int)this + 0x94) = fVar15;
    if ((iStack_bc0 == 10) || (iStack_be4 != 10)) goto LAB_008e9068;
    *(float *)((int)this + 0x9c) = (((fVar16 - (float)dVar20) - fVar2) - fVar6) - fVar10;
  }
  if (iStack_bdc == 10) {
    local_fac = local_f5c;
    if (local_f5c == 0.0) {
      local_fac = *(float *)((int)this + 0xa0) - *(float *)((int)this + 0x98);
    }
  }
  else {
    fVar14 = FUN_008f9660(&fStack_be0,local_f58,ghidra_p2f((void *)(auStack_b24)));
    dVar19 = floor((double)(fVar14 + (float10)0.5));
    local_fac = (float)dVar19;
  }
  fVar16 = ((((((fStack_f74 - local_fac) - fVar3) - fVar4) - fVar11) - fVar12) - fVar7) - fVar8;
  fVar14 = FUN_008f95c0(&fStack_bcc,fVar16,(int)auStack_b24);
  dVar19 = floor((double)(fVar14 + (float10)0.5));
  fVar14 = FUN_008f95c0(&fStack_bbc,fVar16,(int)auStack_b24);
  dVar20 = floor((double)(fVar14 + (float10)0.5));
  if (iStack_bc8 == 10) {
    if (iStack_bb8 != 10) {
      fVar18 = (((fVar18 - (float)dVar20) - fVar4) - fVar8) - fVar12;
      *(float *)((int)this + 0xa0) = fVar18;
      *(float *)((int)this + 0x98) = fVar18 - local_fac;
      goto LAB_008e927c;
    }
    fVar17 = fVar17 + fVar11 + fVar7 + fVar3;
    *(float *)((int)this + 0x98) = fVar17;
  }
  else {
    fVar17 = fVar17 + (float)dVar19 + fVar11 + fVar7 + fVar3;
    *(float *)((int)this + 0x98) = fVar17;
    if ((iStack_bb8 != 10) && (iStack_be4 == 10)) {
      *(float *)((int)this + 0xa0) = (((fVar18 - (float)dVar20) - fVar4) - fVar8) - fVar12;
      goto LAB_008e927c;
    }
  }
  *(float *)((int)this + 0xa0) = local_fac + fVar17;
LAB_008e927c: ;
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)((int)this + 0x94);
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)((int)this + 0x98);
  *(undefined4 *)((int)this + 0x8c) = *(undefined4 *)((int)this + 0x9c);
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)((int)this + 0xa0);
  *(float *)((int)this + 0x84) = *(float *)((int)this + 0x84) - fVar9;
  *(float *)((int)this + 0x88) = *(float *)((int)this + 0x88) - fVar11;
  *(float *)((int)this + 0x8c) = *(float *)((int)this + 0x8c) + fVar10;
  *(float *)((int)this + 0x90) = *(float *)((int)this + 0x90) + fVar12;
  *(undefined4 *)((int)this + 0x74) = *(undefined4 *)((int)this + 0x84);
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)((int)this + 0x88);
  *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)((int)this + 0x8c);
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)((int)this + 0x90);
  *(float *)((int)this + 0x74) = *(float *)((int)this + 0x74) - fVar5;
  *(float *)((int)this + 0x80) = fVar8 + *(float *)((int)this + 0x80);
  *(float *)((int)this + 0x78) = *(float *)((int)this + 0x78) - fVar7;
  *(float *)((int)this + 0x7c) = *(float *)((int)this + 0x7c) + fVar6;
  *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x74);
  *(undefined4 *)((int)this + 0x68) = *(undefined4 *)((int)this + 0x78);
  *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)((int)this + 0x7c);
  *(undefined4 *)((int)this + 0x70) = *(undefined4 *)((int)this + 0x80);
  *(float *)((int)this + 100) = *(float *)((int)this + 100) - fVar1;
  *(float *)((int)this + 0x68) = *(float *)((int)this + 0x68) - fVar3;
  *(float *)((int)this + 0x6c) = *(float *)((int)this + 0x6c) + fVar2;
  *(float *)((int)this + 0x70) = *(float *)((int)this + 0x70) + fVar4;
  (**(code **)(*(int *)this + 0x34))((void *)(this), auStack_b04,&local_f54);
  fVar18 = *(float *)((int)this + 0x74);
  if (fStack_5c8 <= *(float *)((int)this + 0x74)) {
    fVar18 = fStack_5c8;
  }
  *(float *)((int)this + 0xa4) = fVar18;
  fVar18 = *(float *)((int)this + 0x78);
  if (fStack_5c4 <= *(float *)((int)this + 0x78)) {
    fVar18 = fStack_5c4;
  }
  *(float *)((int)this + 0xa8) = fVar18;
  fVar18 = *(float *)((int)this + 0x7c);
  if (*(float *)((int)this + 0x7c) <= fStack_5c0) {
    fVar18 = fStack_5c0;
  }
  *(float *)((int)this + 0xac) = fVar18;
  fVar18 = *(float *)((int)this + 0x80);
  if (*(float *)((int)this + 0x80) <= fStack_5bc) {
    fVar18 = fStack_5bc;
  }
  *(float *)((int)this + 0xb0) = fVar18;
  fVar18 = *(float *)(param_1 + 0x544);
  if (*(float *)((int)this + 0xa4) <= *(float *)(param_1 + 0x544)) {
    fVar18 = *(float *)((int)this + 0xa4);
  }
  *(float *)(param_1 + 0x544) = fVar18;
  fVar18 = *(float *)(param_1 + 0x548);
  if (*(float *)((int)this + 0xa8) <= *(float *)(param_1 + 0x548)) {
    fVar18 = *(float *)((int)this + 0xa8);
  }
  *(float *)(param_1 + 0x548) = fVar18;
  fVar18 = *(float *)(param_1 + 0x54c);
  if (*(float *)(param_1 + 0x54c) <= *(float *)((int)this + 0xac)) {
    fVar18 = *(float *)((int)this + 0xac);
  }
  *(float *)(param_1 + 0x54c) = fVar18;
  fVar18 = *(float *)(param_1 + 0x550);
  if (*(float *)(param_1 + 0x550) <= *(float *)((int)this + 0xb0)) {
    fVar18 = *(float *)((int)this + 0xb0);
  }
  *(float *)(param_1 + 0x550) = fVar18;
  *(float *)((int)this + 0xb4) = local_fac;
  *(float *)((int)this + 0xb8) = (float)dVar19;
  *(float *)((int)this + 0xbc) = fVar5;
  *(float *)((int)this + 0xc0) = fVar7;
  FUN_0089c540((int)auStack_b08);
  FUN_008e8650((int)&local_f5c);
  return;
}
#undef fStack_fb0
#undef local_fac
#undef fStack_fa8
#undef fStack_f74
#undef local_f5c
#undef local_f58
#undef local_f54
#undef local_f50
#undef afStack_c68
#undef afStack_c60
#undef afStack_c58
#undef afStack_c48
#undef afStack_c40
#undef afStack_c38
#undef afStack_c28
#undef afStack_c20
#undef afStack_c18
#undef afStack_c08
#undef afStack_c00
#undef afStack_bf8
#undef fStack_be8
#undef iStack_be4
#undef fStack_be0
#undef iStack_bdc
#undef fStack_bcc
#undef iStack_bc8
#undef fStack_bc4
#undef iStack_bc0
#undef fStack_bbc
#undef iStack_bb8
#undef fStack_bb4
#undef iStack_bb0
#undef iStack_bac
#undef auStack_b24
#undef auStack_b08
#undef auStack_b04
#undef local_b00
#undef fStack_5c8
#undef fStack_5c4
#undef fStack_5c0
#undef fStack_5bc
#undef fStack_5b0
#undef fStack_5ac
#undef uStack_5a0
#undef uStack_59c
#undef auStack_580
#undef uStack_50
#undef uStack_4c

// FUN_008e95c0 @ 0x008e95c0 (SporeApp(V2).c:780176) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_008e95c0_ghidra(void *this, void *param_1, int param_2)
{
  GHIDRA_FRAME(0x9f0);
  undefined4 stack0xfffff600;
  char cVar1;
  ushort *puVar2;
  float10 fVar3;
#define auStack_9f0 GHIDRA_FARR(undefined4, [2], 0x9f0)
#define fStack_9e8 GHIDRA_FVAR(float, 0x9e8)
#define auStack_9e4 GHIDRA_FARR(undefined1, [8], 0x9e4)
#define auStack_9dc GHIDRA_FARR(undefined1, [8], 0x9dc)
#define local_9d4 GHIDRA_FARR(int, [179], 0x9d4)
#define afStack_708 GHIDRA_FARR(float, [2], 0x708)
#define uStack_700 GHIDRA_FVAR(undefined4, 0x700)
#define local_658 GHIDRA_FVAR(undefined4, 0x658)
#define iStack_654 GHIDRA_FVAR(int, 0x654)
#define local_62c GHIDRA_FVAR(int, 0x62c)
#define auStack_5ac GHIDRA_FARR(undefined1, [12], 0x5ac)
#define fStack_5a0 GHIDRA_FVAR(float, 0x5a0)
#define fStack_59c GHIDRA_FVAR(float, 0x59c)
#define auStack_590 GHIDRA_FARR(undefined1, [4], 0x590)
#define auStack_58c GHIDRA_FARR(undefined1, [8], 0x58c)
#define auStack_584 GHIDRA_FARR(undefined1, [4], 0x584)
#define auStack_580 GHIDRA_FARR(undefined1, [1408], 0x580)
  
  FUN_008fc130(local_9d4,param_2);
  FUN_008eae80(*(undefined4 *)((int)this + 0x20),*(int *)((int)this + 0x24),
               *(uint *)((int)this + 0x28),local_9d4);
  if (local_62c == 0) {
    FUN_008e8650((int)local_9d4);
    return;
  }
  EA_XHTML_Resource_DocumentFactory_CreateResource(local_9d4);
  FUN_008eac20(this,(int)param_1,(int)local_9d4);
  *(undefined4 *)((int)this + 0x54) = local_658;
  if ((*(int **)((int)this + 0x20) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0x20) + 0x18))((void *)(*(int *)((int)this + 0x20))), cVar1 != '\0')) {
    (**(code **)(**(int **)((int)this + 0x20) + 0x1c))((void *)(*(int *)((int)this + 0x20)));
  }
  switch(*(undefined4 *)((int)this + 0x34)) {
  case 1: ;
    if (iStack_654 != 0) {
      FUN_008efcd0(param_1,iStack_654);
    }
    break;
  case 2: ;
  case 3: ;
    FUN_008f0010(param_1);
    FUN_008ee770(param_1,auStack_9f0);
    FUN_008ee740(param_1,(undefined4 *)((int)this + 0x48));
    if (iStack_654 != 0) {
      FUN_008efcd0(param_1,iStack_654);
    }
    (**(code **)(*(int *)this + 0x38))((void *)(this));
    (**(code **)(*(int *)this + 0x34))((void *)(this), param_1,auStack_9dc);
    FUN_008ee740(param_1,(undefined4 *)&stack0xfffff600);
    FUN_008e8650((int)auStack_9e4);
    return;
  case 4: ;
    *(undefined4 *)((int)param_1 + 0x560) = 0;
    FUN_008efe80(param_1,-1);
    if (iStack_654 != 0) {
      FUN_008efcd0(param_1,iStack_654);
    }
    FUN_008efba0(auStack_584,this,param_1,(int)local_9d4);
    FUN_008ee740(auStack_584,(undefined4 *)((int)this + 0x48));
    (**(code **)(*(int *)this + 0x38))((void *)(this));
    (**(code **)(*(int *)this + 0x34))((void *)(this), auStack_58c,auStack_9dc);
    FUN_008f0280(param_1,this);
    FUN_00805530((void *)((int)param_1 + 0x544),(void *)((int)param_1 + 0x544),
                 (float *)((int)this + 0xa4));
    FUN_0089c540((int)auStack_590);
    FUN_008e8650((int)auStack_9e4);
    return;
  case 5: ;
    *(undefined4 *)((int)this + 0x60) = *(undefined4 *)((int)param_1 + 0x580);
    *(void **)((int)param_1 + 0x580) = this;
    FUN_008e8650((int)local_9d4);
    return;
  default: ;
    goto switchD_008e965f_default;
  }
  FUN_008efba0(auStack_584,this,param_1,(int)local_9d4);
  (**(code **)(*(int *)this + 0x38))((void *)(this));
  *(undefined4 *)((int)this + 0x58) = 0;
  fStack_5a0 = fStack_5a0 - fStack_59c;
  switch(uStack_700) {
  case 1: ;
    fStack_5a0 = fStack_5a0 * -0.5;
    goto LAB_008e985c;
  case 3: ;
    fStack_5a0 = fStack_5a0 - (*(float *)((int)this + 0x80) - *(float *)((int)this + 0x78));
  case 2: ;
    fStack_5a0 = fStack_5a0 * 0.5;
LAB_008e985c: ;
    *(float *)((int)this + 0x58) = fStack_5a0;
    break;
  case 8: ;
    fVar3 = FUN_008f95c0(afStack_708,*(float *)((int)this + 0x80) - *(float *)((int)this + 0x78),
                         (int)auStack_5ac);
    *(float *)((int)this + 0x58) = (float)fVar3;
  }
  (**(code **)(*(int *)this + 0x34))((void *)(this), auStack_58c,auStack_9dc);
  puVar2 = (ushort *)FUN_008ec580(*(void **)((int)this + 0xc),(int)local_9d4);
  FUN_008e7da0(this,&fStack_9e8);
  FUN_008efa90(param_1,this,&fStack_9e8,puVar2);
  FUN_0089c540((int)auStack_580);
switchD_008e965f_default: ;
  FUN_008e8650((int)local_9d4);
  return;
}
#undef auStack_9f0
#undef fStack_9e8
#undef auStack_9e4
#undef auStack_9dc
#undef local_9d4
#undef afStack_708
#undef uStack_700
#undef local_658
#undef iStack_654
#undef local_62c
#undef auStack_5ac
#undef fStack_5a0
#undef fStack_59c
#undef auStack_590
#undef auStack_58c
#undef auStack_584
#undef auStack_580

// FUN_008e9900 @ 0x008e9900 (SporeApp(V2).c:780289) [frame]
void FUN_008e9900(uint param_1, int param_2, uint *param_3, uint param_4)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint *puVar2;
  uint uVar3;
  float fVar4;
#define local_11 GHIDRA_FVAR(byte, 0x11)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00918090((byte)(param_1 >> 0x10),(byte)(param_1 >> 8),(byte)param_1,&local_4,&local_10,
               &local_8);
  fVar4 = 0.8;
  if ((0.8 < local_10) || (fVar4 = 0.2, local_10 < 0.2)) {
    local_10 = fVar4;
  }
  if (0 < (int)param_4) {
    iVar1 = param_2 - (int)param_3;
    puVar2 = param_3;
    uVar3 = param_4;
    do {
      local_c = *(float *)(iVar1 + (int)puVar2) + local_10;
      if (0.0 <= local_c) {
        if (1.0 < local_c) {
          local_c = 1.0;
        }
      }
      else {
        local_c = 0.0;
      }
      FUN_00917f80(local_4,local_c,local_8,(undefined1 *)&param_1,(undefined1 *)&param_4,&local_11);
      *puVar2 = ((param_1 & 0xff | 0xffffff00) << 8 | param_4 & 0xff) << 8 | (uint)local_11;
      puVar2 = puVar2 + 1;
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  return;
}
#undef local_11
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008e9a10 @ 0x008e9a10 (SporeApp(V2).c:780333)
void FUN_008e9a10(undefined4 *param_1, float *param_2, float *param_3, uint param_4, uint param_5_)
{
  byte param_5 = (byte)param_5_;
  if ((param_5 & 8) != 0) {
    EA_XHTML_Layout_RenderingContext_SetColor(param_1);
    FUN_008ee7b0(param_1,*param_2,param_3[1],*param_3,param_3[3]);
  }
  if ((param_4 & 1) != 0) {
    EA_XHTML_Layout_RenderingContext_SetColor(param_1);
    FUN_008ee7b0(param_1,*param_2,param_2[1],param_2[2],param_3[1]);
  }
  if ((param_4 & 2) != 0) {
    EA_XHTML_Layout_RenderingContext_SetColor(param_1);
    FUN_008ee7b0(param_1,param_3[2],param_3[1],param_2[2],param_3[3]);
  }
  if ((param_4 & 4) != 0) {
    EA_XHTML_Layout_RenderingContext_SetColor(param_1);
    FUN_008ee7b0(param_1,*param_2,param_3[3],param_2[2],param_2[3]);
  }
  return;
}

// FUN_008e9b10 @ 0x008e9b10 (SporeApp(V2).c:780357)
void FUN_008e9b10(undefined4 *param_1, float *param_2, float *param_3, double param_4_, double param_5_)
{
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  undefined4 *this;
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  undefined4 *puVar6;
  
  pfVar1 = param_2;
  this = param_1;
  if (((uint)param_5 & 8) != 0) {
    EA_XHTML_Layout_RenderingContext_SetColor(param_1);
    fVar3 = (*param_3 - *param_2) * param_5;
    pfVar5 = (float *)ghidra_f2p(param_3[3]);
    fVar2 = param_3[1] + fVar3;
    if (fVar2 <= ghidra_p2f((void *)(pfVar5))) {
      do {
        param_2 = (float *)ghidra_f2p((fVar2 + fVar3));
        if (ghidra_p2f((void *)(pfVar5)) <= fVar2 + fVar3 + fVar3) {
          param_2 = pfVar5;
        }
        FUN_008ee7b0(param_1,*pfVar1,fVar2,*param_3,ghidra_p2f((void *)(param_2)));
        fVar2 = fVar3 * 2.0 + fVar2;
        pfVar5 = (float *)ghidra_f2p(param_3[3]);
      } while (fVar2 <= ghidra_p2f((void *)(pfVar5)));
    }
  }
  if (((uint)param_4 & 1) != 0) {
    EA_XHTML_Layout_RenderingContext_SetColor(param_1);
    fVar2 = *pfVar1;
    puVar6 = (undefined4 *)ghidra_f2p(pfVar1[2]);
    fVar3 = (param_3[1] - pfVar1[1]) * param_4;
    if (fVar2 <= ghidra_p2f((void *)(puVar6))) {
      do {
        param_1 = (undefined4 *)ghidra_f2p((fVar2 + fVar3));
        if (ghidra_p2f((void *)(puVar6)) <= fVar2 + fVar3 + fVar3) {
          param_1 = puVar6;
        }
        FUN_008ee7b0(this,fVar2,pfVar1[1],ghidra_p2f((void *)(param_1)),param_3[1]);
        fVar2 = fVar3 * 2.0 + fVar2;
        puVar6 = (undefined4 *)ghidra_f2p(pfVar1[2]);
      } while (fVar2 <= ghidra_p2f((void *)(puVar6)));
    }
  }
  if (((uint)param_4 & 2) != 0) {
    EA_XHTML_Layout_RenderingContext_SetColor(this);
    fVar3 = (pfVar1[2] - param_3[2]) * param_4;
    puVar6 = (undefined4 *)ghidra_f2p(param_3[3]);
    fVar2 = param_3[1] + fVar3;
    if (fVar2 <= ghidra_p2f((void *)(puVar6))) {
      do {
        param_1 = (undefined4 *)ghidra_f2p((fVar2 + fVar3));
        if (ghidra_p2f((void *)(puVar6)) <= fVar2 + fVar3 + fVar3) {
          param_1 = puVar6;
        }
        FUN_008ee7b0(this,param_3[2],fVar2,pfVar1[2],ghidra_p2f((void *)(param_1)));
        fVar2 = fVar3 * 2.0 + fVar2;
        puVar6 = (undefined4 *)ghidra_f2p(param_3[3]);
      } while (fVar2 <= ghidra_p2f((void *)(puVar6)));
    }
  }
  if (((uint)param_4 & 4) != 0) {
    EA_XHTML_Layout_RenderingContext_SetColor(this);
    fVar2 = *pfVar1;
    fVar3 = pfVar1[2];
    fVar4 = (pfVar1[3] - param_3[3]) * param_4;
    if (fVar2 <= fVar3) {
      do {
        param_4 = fVar2 + fVar4;
        if (fVar3 <= fVar2 + fVar4 + fVar4) {
          param_4 = fVar3;
        }
        FUN_008ee7b0(this,fVar2,param_3[3],param_4,pfVar1[3]);
        fVar2 = fVar4 * 2.0 + fVar2;
        fVar3 = pfVar1[2];
      } while (fVar2 <= fVar3);
    }
  }
  return;
}

// FUN_008e9e30 @ 0x008e9e30 (SporeApp(V2).c:780443)
void FUN_008e9e30(void *this, int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float10 fVar2;
  double dVar3;
  
  *(undefined4 *)this = *(undefined4 *)(param_1 + 0x368);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 0x328);
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 0x308);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0x348);
  if (*(int *)this == 0) {
    *(undefined4 *)this = *(undefined4 *)(param_1 + 0x2c0);
  }
  if (*(int *)((int)this + 8) == 0) {
    *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 0x2c0);
  }
  if (*(int *)((int)this + 4) == 0) {
    *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 0x2c0);
  }
  if (*(int *)((int)this + 0xc) == 0) {
    *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0x2c0);
  }
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x364);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x324);
  fVar1 = (float)(param_1 + 0x430);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x304);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x344);
  fVar2 = FUN_008f9660((float *)(param_1 + 0x35c),param_2,fVar1);
  dVar3 = floor((double)(fVar2 + (float10)0.5));
  *(float *)((int)this + 0x20) = (float)dVar3;
  fVar2 = FUN_008f9660((float *)(param_1 + 0x31c),param_2,fVar1);
  dVar3 = floor((double)(fVar2 + (float10)0.5));
  *(float *)((int)this + 0x28) = (float)dVar3;
  fVar2 = FUN_008f9660((float *)(param_1 + 0x2fc),param_2,fVar1);
  dVar3 = floor((double)(fVar2 + (float10)0.5));
  *(float *)((int)this + 0x24) = (float)dVar3;
  fVar2 = FUN_008f9660((float *)(param_1 + 0x33c),param_2,fVar1);
  dVar3 = floor((double)(fVar2 + (float10)0.5));
  *(float *)((int)this + 0x2c) = (float)dVar3;
  *(undefined1 *)((int)this + 0x30) = 1;
  if (((((*(float *)((int)this + 0x20) == 0.0) || (*(int *)((int)this + 0x10) == 0)) &&
       ((*(float *)((int)this + 0x28) == 0.0 || (*(int *)((int)this + 0x18) == 0)))) &&
      ((*(float *)((int)this + 0x24) == 0.0 || (*(int *)((int)this + 0x14) == 0)))) &&
     (((float)dVar3 == 0.0 || (*(int *)((int)this + 0x1c) == 0)))) {
    *(undefined1 *)((int)this + 0x30) = 0;
  }
  return;
}

// FUN_008ea290 @ 0x008ea290 (SporeApp(V2).c:780581) [frame]
void FUN_008ea290(void *this, undefined4 *param_1, float *param_2, uint param_3_)
{
  GHIDRA_FRAME(0xd0);
  byte param_3 = (byte)param_3_;
  undefined4 uVar1;
  short sVar2;
  float *pfVar3;
  double dVar4;
  byte bVar5;
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FARR(ushort, [2], 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(short, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
  
  local_74[0] = 0;
  local_74[1] = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_74[*(int *)((int)this + 0x10)] = local_74[*(int *)((int)this + 0x10)] | 8;
  local_cc = *(float *)((int)this + 0x20);
  local_c8 = *(float *)((int)this + 0x24);
  local_c4 = *(float *)((int)this + 0x28);
  local_c0 = *(float *)((int)this + 0x2c);
  local_74[*(int *)((int)this + 0x18)] = local_74[*(int *)((int)this + 0x18)] | 2;
  local_74[*(int *)((int)this + 0x14)] = local_74[*(int *)((int)this + 0x14)] | 1;
  local_74[*(int *)((int)this + 0x1c)] = local_74[*(int *)((int)this + 0x1c)] | 4;
  if ((param_3 & 8) != 0) {
    local_cc = 0.0;
  }
  if ((param_3 & 2) != 0) {
    local_c4 = 0.0;
  }
  if ((param_3 & 1) != 0) {
    local_c8 = 0.0;
  }
  if ((param_3 & 4) != 0) {
    local_c0 = 0.0;
  }
  if (((((local_cc != 0.0) && (*(int *)((int)this + 0x10) != 0)) ||
       ((local_c4 != 0.0 && (*(int *)((int)this + 0x18) != 0)))) ||
      ((local_c8 != 0.0 && (*(int *)((int)this + 0x14) != 0)))) ||
     ((local_c0 != 0.0 && (*(int *)((int)this + 0x1c) != 0)))) {
    local_4c = param_2[2];
    local_44 = *param_2;
    local_bc = local_4c - local_44;
    if (local_bc < local_c4 + local_cc) {
      dVar4 = floor((double)(local_bc * 0.5));
      local_78 = (float)dVar4;
      pfVar3 = &local_78;
      if (local_cc <= (float)dVar4) {
        pfVar3 = &local_cc;
      }
      local_cc = *pfVar3;
      local_c4 = local_bc - local_cc;
    }
    local_48 = param_2[3];
    local_50 = param_2[1];
    local_bc = local_48 - local_50;
    if (local_bc < local_c0 + local_c8) {
      dVar4 = floor((double)(local_bc * 0.5));
      local_78 = (float)dVar4;
      pfVar3 = &local_78;
      if (local_c8 <= (float)dVar4) {
        pfVar3 = &local_c8;
      }
      local_c8 = *pfVar3;
      local_c0 = local_bc - local_c8;
    }
    local_b8 = local_44;
    local_8c = -local_c0 + local_48;
    local_98 = local_44 - -local_cc;
    local_94 = local_50 - -local_c8;
    local_90 = -local_c4 + local_4c;
    local_b0 = local_4c;
    local_b4 = local_50;
    local_ac = local_48;
    if (GHIDRA_PART(ushort, local_70, 2) != 0) {
      FUN_008e9a10(param_1,&local_b8,&local_98,(uint)this,(byte)(local_70 >> 0x10));
    }
    if (local_74[1] != 0) {
      FUN_008e9b10(param_1,&local_b8,&local_98,ghidra_p2f((void *)(this)),(float)(uint)local_74[1]);
    }
    if ((short)local_70 != 0) {
      FUN_008e9b10(param_1,&local_b8,&local_98,ghidra_p2f((void *)(this)),(float)(local_70 & 0xffff));
    }
    uVar1 = local_6c;
    if ((short)local_6c != 0) {
      dVar4 = floor((double)(local_cc * 0.33333334 + 0.5));
      local_88 = (float)dVar4;
      dVar4 = floor((double)(local_c8 * 0.33333334 + 0.5));
      local_84 = (float)dVar4;
      dVar4 = floor((double)(local_c4 * 0.33333334 + 0.5));
      local_80 = (float)dVar4;
      dVar4 = floor((double)(local_c0 * 0.33333334 + 0.5));
      local_60 = local_98 - local_88;
      local_5c = local_94 - local_84;
      local_a8 = local_b8 - -local_88;
      local_58 = local_90 + local_80;
      local_54 = local_8c + (float)dVar4;
      local_a4 = local_b4 - -local_84;
      local_a0 = -local_80 + local_b0;
      local_9c = -(float)dVar4 + local_ac;
      FUN_008e9a10(param_1,&local_b8,&local_a8,(uint)this,(byte)uVar1);
      FUN_008e9a10(param_1,&local_60,&local_98,(uint)this,(byte)uVar1);
    }
    uVar1 = local_6c;
    sVar2 = GHIDRA_PART(ushort, local_6c, 2);
    if ((GHIDRA_PART(ushort, local_6c, 2) != 0) || ((short)local_68 != 0)) {
      local_a8 = -0.2;
      local_a4 = -0.1;
      local_a0 = 0.1;
      local_9c = 0.2;
      local_60 = 0.2;
      local_5c = 0.1;
      local_58 = -0.1;
      local_54 = -0.2;
      dVar4 = floor((double)(local_cc * 0.5));
      local_88 = (float)dVar4;
      dVar4 = floor((double)(local_c8 * 0.5));
      local_84 = (float)dVar4;
      dVar4 = floor((double)(local_c4 * 0.5));
      local_80 = (float)dVar4;
      dVar4 = floor((double)(local_c0 * 0.5));
      local_cc = local_98 - local_88;
      local_88 = local_b8 - -local_88;
      local_c8 = local_94 - local_84;
      local_c4 = local_90 + local_80;
      local_c0 = local_8c + (float)dVar4;
      local_84 = local_b4 - -local_84;
      local_80 = -local_80 + local_b0;
      local_7c = -(float)dVar4 + local_ac;
      if (sVar2 != 0) {
        bVar5 = (byte)((uint)uVar1 >> 0x10);
        FUN_008e9fe0(param_1,&local_b8,&local_88,this,(int)&local_a8,bVar5);
        FUN_008e9fe0(param_1,&local_cc,&local_98,this,(int)&local_60,bVar5);
      }
      if ((short)local_68 != 0) {
        bVar5 = (byte)local_68;
        FUN_008e9fe0(param_1,&local_b8,&local_88,this,(int)&local_60,bVar5);
        FUN_008e9fe0(param_1,&local_cc,&local_98,this,(int)&local_a8,bVar5);
      }
    }
    if (GHIDRA_PART(ushort, local_68, 2) != 0) {
      local_a8 = -0.2;
      local_a4 = -0.1;
      local_a0 = 0.1;
      local_9c = 0.2;
      FUN_008e9fe0(param_1,&local_b8,&local_98,this,(int)&local_a8,(byte)((uint)local_68 >> 0x10));
    }
    if (local_64 != 0) {
      local_a8 = 0.2;
      local_a4 = 0.1;
      local_a0 = -0.1;
      local_9c = -0.2;
      FUN_008e9fe0(param_1,&local_b8,&local_98,this,(int)&local_a8,(byte)local_64);
    }
  }
  return;
}
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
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
#undef local_4c
#undef local_48
#undef local_44

// FUN_008eaa20 @ 0x008eaa20 (SporeApp(V2).c:780775) [code_label]
void FUN_008eaa20(void *this, int param_1, int param_2)
{
  extern uint LAB_008eaa55();
  extern uint LAB_008eaa65();
  void *this_00;
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)((int)this + 0x40) == 0) {
    cVar1 = EA_XHTML_Style_StyleState_HasBorder(param_2);
    if (cVar1 != '\0') {
      this_00 = *(void **)((int)this + 0xc);
      if ((*(int *)((int)this_00 + 8) - *(int *)((int)this_00 + 0xc)) + -0x38 < 0) {
        uVar2 = AllocateNewBlock(this_00,0x38);
        if ((char)uVar2 != '\0') goto LAB_008eaa55;
    LAB_008eaa65: ;
        iVar3 = 0;
      }
      else {
    LAB_008eaa55: ;
        iVar3 = *(int *)((int)this_00 + 0xc);
        *(int *)((int)this_00 + 0xc) = iVar3 + 0x38;
        *(int *)((int)this_00 + 0x10) = iVar3 + 0x38;
        if (iVar3 == 0) goto LAB_008eaa65;
      }
      *(int *)((int)this + 0x40) = iVar3;
    }
  }
  if (*(void **)((int)this + 0x40) != (void *)0x0) {
    FUN_008e9e30(*(void **)((int)this + 0x40),param_2,*(float *)(param_1 + 0x538));
  }
  return;
}

// FUN_008eaa90 @ 0x008eaa90 (SporeApp(V2).c:780810) [vcall_this]
void FUN_008eaa90(void *this, undefined4 param_1, undefined4 param_2)
{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)((int)this + 0x18) == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(*(int *)((int)this + 0x18) + -4);
  }
  while( true ) {
    if (this == (void *)0xffffffe8) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)((int)this + 0x14);
    }
    if (piVar2 == piVar1) break;
    (**(code **)(*piVar2 + 8))((void *)(piVar2), param_1,param_2);
    if (piVar2[1] == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(piVar2[1] + -4);
    }
  }
  return;
}

// EA_XHTML_Layout_ContainerItem_PlaceContent @ 0x008eaaf0 (SporeApp(V2).c:780843) [vcall_this]
void EA_XHTML_Layout_ContainerItem_PlaceContent(void *this, undefined4 param_1, undefined4 param_2)
{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)((int)this + 0x18) == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(*(int *)((int)this + 0x18) + -4);
  }
  while( true ) {
    if (this == (void *)0xffffffe8) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)((int)this + 0x14);
    }
    if (piVar2 == piVar1) break;
    (**(code **)(*piVar2 + 0xc))((void *)(piVar2), param_1,param_2);
    if (piVar2[1] == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(piVar2[1] + -4);
    }
  }
  return;
}

// EA_XHTML_Layout_ContainerItem_DrawContent @ 0x008eab50 (SporeApp(V2).c:780876) [vcall_this]
void EA_XHTML_Layout_ContainerItem_DrawContent(void *this, undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)((int)this + 0x18) == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(*(int *)((int)this + 0x18) + -4);
  }
  while( true ) {
    if (this == (void *)0xffffffe8) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)((int)this + 0x14);
    }
    if (piVar2 == piVar1) break;
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), param_1);
    if (piVar2[1] == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(piVar2[1] + -4);
    }
  }
  return;
}

// FUN_008eaba0 @ 0x008eaba0 (SporeApp(V2).c:780909) [code_label, vcall_this]
undefined4 FUN_008eaba0(void *this, int param_1, undefined4 param_2)
{
  extern uint LAB_008eabc6();
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  
  uVar1 = *(undefined4 *)(param_1 + 0x540);
  *(undefined4 *)(param_1 + 0x540) = *(undefined4 *)((int)this + 0x20);
  iVar2 = *(int *)((int)this + 0x18);
  if (iVar2 == 0) goto LAB_008eabc6;
  piVar5 = (int *)(iVar2 + -4);
  while( true ) {
    if ((int *)((int)this + 0x18) == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)((int)this + 0x14);
    }
    if (piVar5 == piVar3) break;
    uVar4 = (**(code **)(*piVar5 + 0x18))((void *)(piVar5), param_1,param_2);
    if ((char)uVar4 != '\0') {
      *(undefined4 *)(param_1 + 0x540) = uVar1;
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    if (piVar5[1] == 0) {
LAB_008eabc6: ;
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)(piVar5[1] + -4);
    }
  }
  *(undefined4 *)(param_1 + 0x540) = uVar1;
  return (uint)piVar3 & 0xffffff00;
}

// FUN_008eac20 @ 0x008eac20 (SporeApp(V2).c:780950) [code_label]
void FUN_008eac20(void *this, int param_1, int param_2)
{
  extern uint LAB_008eac67();
  extern uint LAB_008eac77();
  extern uint LAB_008eaccf();
  extern uint LAB_008eacea();
  void *pvVar1;
  void *this_00;
  char cVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_2 + 0x28c);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_2 + 700);
  if (*(int *)((int)this + 0x40) == 0) {
    cVar2 = EA_XHTML_Style_StyleState_HasBorder(param_2);
    if (cVar2 != '\0') {
      pvVar1 = *(void **)((int)this + 0xc);
      if ((*(int *)((int)pvVar1 + 8) - *(int *)((int)pvVar1 + 0xc)) + -0x38 < 0) {
        uVar4 = AllocateNewBlock(pvVar1,0x38);
        if ((char)uVar4 != '\0') goto LAB_008eac67;
LAB_008eac77: ;
        iVar5 = 0;
      }
      else {
LAB_008eac67: ;
        iVar5 = *(int *)((int)pvVar1 + 0xc);
        *(int *)((int)pvVar1 + 0xc) = iVar5 + 0x38;
        *(int *)((int)pvVar1 + 0x10) = iVar5 + 0x38;
        if (iVar5 == 0) goto LAB_008eac77;
      }
      *(int *)((int)this + 0x40) = iVar5;
    }
  }
  if (*(void **)((int)this + 0x40) != (void *)0x0) {
    FUN_008e9e30(*(void **)((int)this + 0x40),param_2,
                 *(float *)(param_1 + 0x53c) - *(float *)(param_1 + 0x534));
  }
  if (*(int *)((int)this + 0x44) == 0) {
    bVar3 = EA_XHTML_Style_StyleState_HasBackground(param_2);
    if (bVar3) {
      pvVar1 = *(void **)((int)this + 0xc);
      if ((*(int *)((int)pvVar1 + 8) - *(int *)((int)pvVar1 + 0xc)) + -0x48 < 0) {
        uVar4 = AllocateNewBlock(pvVar1,0x48);
        if ((char)uVar4 != '\0') goto LAB_008eaccf;
    LAB_008eacea: ;
        uVar4 = 0;
      }
      else {
    LAB_008eaccf: ;
        this_00 = *(void **)((int)pvVar1 + 0xc);
        *(int *)((int)pvVar1 + 0xc) = (int)this_00 + 0x48;
        *(int *)((int)pvVar1 + 0x10) = (int)this_00 + 0x48;
        if (this_00 == (void *)0x0) goto LAB_008eacea;
        uVar4 = FUN_008e6130(this_00,*(undefined4 *)((int)this + 0xc));
      }
      *(undefined4 *)((int)this + 0x44) = uVar4;
    }
  }
  if (*(void **)((int)this + 0x44) != (void *)0x0) {
    FUN_008e68f0(*(void **)((int)this + 0x44),param_2);
  }
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_2 + 0x25c);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(param_2 + 0x250);
  return;
}

// FUN_008ead40 @ 0x008ead40 (SporeApp(V2).c:781016) [vcall_this]
void FUN_008ead40(void *this, int param_1)
{
  undefined4 uVar1;
  
  uVar1 = GetEndCharIndex(param_1 + 4);
  *(undefined4 *)((int)this + 0x54) = uVar1;
  *(undefined4 *)((int)this + 0x58) = 0xffffffff;
  if (((*(int *)((int)this + 0x40) != 0) || (*(int *)((int)this + 0x44) != 0)) ||
     ((*(uint *)((int)this + 0x3c) & 0xff000000) != 0)) {
    *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x574);
    *(void **)(param_1 + 0x574) = this;
  }
  (**(code **)(*(int *)this + 0x2c))((void *)(this), param_1);
  uVar1 = GetEndCharIndex(param_1 + 4);
  *(undefined4 *)((int)this + 0x58) = uVar1;
  return;
}

// FUN_008eae40 @ 0x008eae40 (SporeApp(V2).c:781037)
void FUN_008eae40(void *this, int param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_LAB_01437c00;
  *(int *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x268);
  return;
}

// EA_XHTML_Layout_Item_Dispose @ 0x008eae70 (SporeApp(V2).c:781051) [vcall_this]
void EA_XHTML_Layout_Item_Dispose(undefined4 *param_1)
{
  (**(code **)*param_1)((void *)(param_1), 0);
  return;
}

// FUN_008eae80 @ 0x008eae80 (SporeApp(V2).c:781060) [vcall_this]
void FUN_008eae80(undefined4 param_1, int param_2, uint param_3, undefined4 param_4)
{
  int *piVar1;
  char cVar2;
  uint uVar3;
  
  if (param_3 != 0) {
    if (param_3 != 0) {
      uVar3 = 0;
      do {
        piVar1 = *(int **)(*(int *)(param_2 + uVar3 * 4) + 4);
        if ((piVar1 == (int *)0x0) || (cVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1), param_1,0), cVar2 != '\0')
           ) {
          for (piVar1 = (int *)**(undefined4 **)(*(int *)(param_2 + uVar3 * 4) + 8);
              piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1), param_4);
          }
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < param_3);
    }
    uVar3 = 0;
    if (param_3 != 0) {
      do {
        piVar1 = *(int **)(*(int *)(param_2 + uVar3 * 4) + 4);
        if ((piVar1 == (int *)0x0) || (cVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1), param_1,0), cVar2 != '\0')
           ) {
          for (piVar1 = *(int **)(*(int *)(*(int *)(param_2 + uVar3 * 4) + 8) + 4);
              piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1), param_4);
          }
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < param_3);
    }
  }
  return;
}

// FUN_008eaf30 @ 0x008eaf30 (SporeApp(V2).c:781102)
undefined4 FUN_008eaf30(void *this, int *param_1, int *param_2, int param_3)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = *(uint *)(*(int *)((int)this + 0xc) + 0x274);
  uVar2 = *(uint *)(*(int *)((int)this + 0xc) + 0x278);
  uVar3 = *(uint *)((int)this + 0x14);
  if (uVar3 < uVar2) {
    if (uVar1 < uVar3 + param_3) {
      if (uVar3 < uVar1) {
        iVar4 = uVar1 - uVar3;
      }
      else {
        iVar4 = 0;
      }
      *param_1 = iVar4;
      if (uVar2 < (uint)(*(int *)((int)this + 0x14) + param_3)) {
        iVar4 = uVar2 - *(int *)((int)this + 0x14);
        *param_2 = iVar4;
        return CONCAT31((int3)((uint)iVar4 >> 8),1);
      }
      *param_2 = param_3;
      return CONCAT31((int3)((uint)param_3 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_008eafd0 @ 0x008eafd0 (SporeApp(V2).c:781136)
void FUN_008eafd0(void *this, int *param_1)
{
  int iVar1;
  
  if (*(int *)((int)this + 0x38) == -1) {
    iVar1 = FUN_008ec910(*(int *)((int)this + -0xb8));
    *(int *)((int)this + 0x38) = iVar1;
  }
  FUN_008eb910(*(void **)((int)this + -0xb8),*(uint *)((int)this + 0x38),param_1);
  return;
}

// FUN_008eb250 @ 0x008eb250 (SporeApp(V2).c:781151)
undefined4 * FUN_008eb250(void *this, int param_1, undefined4 param_2)
{
  FUN_008e7f90(this,param_1,param_2,5);
  *(undefined ***)((int)this + 0xc4) = &PTR_LAB_013fc474;
  *(undefined4 *)((int)this + 200) = 0;
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined ***)this = &PTR_FUN_01437c98;
  *(undefined ***)((int)this + 0xc4) = &PTR_LAB_01437c8c;
  *(undefined **)((int)this + 0xd8) = &_Src_01667bac;
  *(undefined **)((int)this + 0xdc) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0xe0) = &DAT_01667bae;
  *(undefined4 *)((int)this + 0xf8) = 0;
  *(undefined4 *)((int)this + 0xfc) = 0xffffffff;
  return this;
}

// FUN_008eb2e0 @ 0x008eb2e0 (SporeApp(V2).c:781171)
void FUN_008eb2e0(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01437c98;
  param_1[0x31] = &PTR_LAB_01437c8c;
  iVar1 = param_1[0x36];
  if ((2 < (int)(param_1[0x38] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[0x31] = &PTR_LAB_013fc474;
  FUN_00620230(param_1 + 6);
  *param_1 = &PTR_LAB_01437c00;
  return;
}

// FUN_008eb330 @ 0x008eb330 (SporeApp(V2).c:781190)
undefined4 * FUN_008eb330(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_008eb2e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008eb350 @ 0x008eb350 (SporeApp(V2).c:781202) [ci_lift, reloc_const_scaled]
void FUN_008eb350_ghidra(void *this, uint param_1)
{
  undefined4 *puVar1;
  short sVar2;
  short *psVar3;
  short *psVar4;
  undefined **ppuVar5;
  uint *puVar6;
  int local_4;
  
  switch(*(int *)((int)this + 0xd0)) {
  case 0: ;
  case 1: ;
    FUN_005c3d90((void *)((int)this + 0xd8),(short *)&DAT_01437ce8);
    return;
  case 2: ;
    FUN_005c3d90((void *)((int)this + 0xd8),(short *)&DAT_01437ce4);
    return;
  case 3: ;
    FUN_005c3d90((void *)((int)this + 0xd8),(short *)&DAT_01437ce0);
    return;
  case 4: ;
    FUN_0041e050((undefined4 *)((int)this + 0xd8),&DAT_01437cd8);
    return;
  case 5: ;
  case 6: ;
    ppuVar5 = &PTR_DAT_0154cfc4;
    if (*(int *)((int)this + 0xd0) != 6) {
      ppuVar5 = &PTR_DAT_0154cf90;
    }
    puVar1 = (undefined4 *)((int)this + 0xd8);
    if (*(undefined2 **)((int)this + 0xd8) != *(undefined2 **)((int)this + 0xdc)) {
      **(undefined2 **)((int)this + 0xd8) = 0;
      *(undefined4 *)((int)this + 0xdc) = *puVar1;
    }
    puVar6 = &DAT_0154cf5c;
    local_4 = 0xd;
    do {
      if (*puVar6 <= param_1) {
        do {
          psVar3 = *(short **)((int)puVar6 + (int)(ppuVar5 + -(int)((uint)GIMG(0x154cf5c) / 4u)));
          sVar2 = *psVar3;
          psVar4 = psVar3;
          while (sVar2 != 0) {
            psVar4 = psVar4 + 1;
            sVar2 = *psVar4;
          }
          FUN_00429580(puVar1,psVar3,psVar3 + ((int)psVar4 - (int)psVar3 >> 1));
          param_1 = param_1 - *puVar6;
        } while (*puVar6 <= param_1);
      }
      puVar6 = puVar6 + 1;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
    FUN_004f6510(puVar1,0x2e);
    return;
  case 7: ;
    puVar1 = (undefined4 *)((int)this + 0xd8);
    if (*(undefined2 **)((int)this + 0xd8) != *(undefined2 **)((int)this + 0xdc)) {
      **(undefined2 **)((int)this + 0xd8) = 0;
      *(undefined4 *)((int)this + 0xdc) = *puVar1;
    }
    if (param_1 - 1 < 0x1a) {
      FUN_004f6510(puVar1,(short)param_1 + 0x60);
      FUN_004f6510(puVar1,0x2e);
      return;
    }
    break;
  case 8: ;
    puVar1 = (undefined4 *)((int)this + 0xd8);
    if (*(undefined2 **)((int)this + 0xd8) != *(undefined2 **)((int)this + 0xdc)) {
      **(undefined2 **)((int)this + 0xd8) = 0;
      *(undefined4 *)((int)this + 0xdc) = *puVar1;
    }
    if (param_1 - 1 < 0x1a) {
      FUN_004f6510(puVar1,(short)param_1 + 0x40);
      FUN_004f6510(puVar1,0x2e);
      return;
    }
    break;
  default: ;
    goto switchD_008eb361_default;
  }
  FUN_004f6510((void *)((int)this + 0xd8),0x3f);
  FUN_004f6510((void *)((int)this + 0xd8),0x2e);
switchD_008eb361_default: ;
  return;
}

// FUN_008eb6f0 @ 0x008eb6f0 (SporeApp(V2).c:781294)
undefined4 * FUN_008eb6f0(void *this, int param_1, undefined4 param_2, undefined4 param_3)
{
  FUN_008eae40(this,param_1,1);
  *(undefined ***)this = &PTR_LAB_01437d84;
  *(undefined4 *)((int)this + 0x18) = param_2;
  *(undefined4 *)((int)this + 0x1c) = param_3;
  *(undefined4 *)((int)this + 0x20) = 0;
  return this;
}

// EA_XHTML_Style_Rule_Rule @ 0x008eb720 (SporeApp(V2).c:781307) [vcall_this]
undefined4 * EA_XHTML_Style_Rule_Rule(void *this, int *param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  
  *(undefined4 *)this = 0;
  *(int **)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 8) = param_2;
  *(undefined4 *)((int)this + 0xc) = param_3;
  for (; param_1 != (int *)0x0; param_1 = (int *)param_1[1]) {
    iVar1 = (**(code **)(*param_1 + 8))((void *)(param_1));
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + iVar1;
  }
  return this;
}

// EA_XHTML_Layout_IsCollapsableWhitespace @ 0x008eb760 (SporeApp(V2).c:781325)
undefined4 EA_XHTML_Layout_IsCollapsableWhitespace(int param_1_)
{
  short param_1 = (short)param_1_;
  if ((((param_1 != 0x20) && (param_1 != 9)) && (param_1 != 0xc)) &&
     (((param_1 != 0xd && (param_1 != 10)) && (param_1 != 0x200b)))) {
    return 0;
  }
  return 1;
}

// FUN_008eb7a0 @ 0x008eb7a0 (SporeApp(V2).c:781337) [vcall_this]
void FUN_008eb7a0(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x25c) != 0) {
    iVar1 = *(int *)(param_1 + 600);
    while (iVar1 != 0) {
      (**(code **)(**(int **)(param_1 + 0x25c) + 8))((void *)(*(int *)(param_1 + 0x25c)), *(undefined4 *)(iVar1 + 8));
      iVar1 = *(int *)(param_1 + 600);
    }
  }
  return;
}

// FUN_008eb7e0 @ 0x008eb7e0 (SporeApp(V2).c:781354)
void FUN_008eb7e0(void *this, int param_1, undefined4 param_2)
{
  if (*(int *)((int)this + 0x260) != 0) {
    *(undefined4 *)(*(int *)((int)this + 0x260) + 0xc) = 1;
  }
  *(int *)((int)this + 0x260) = param_1;
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0xc) = param_2;
  }
  return;
}

// FUN_008eb830 @ 0x008eb830 (SporeApp(V2).c:781369) [vcall_this]
void FUN_008eb830(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x28);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x28) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_008eb870 @ 0x008eb870 (SporeApp(V2).c:781389) [frame, vcall_this]
void FUN_008eb870(void *this, int *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x578);
#define local_578 GHIDRA_FARR(undefined1, [1400], 0x578)
  
  if (*(int *)((int)this + 0x3c) != 0) {
    FUN_008ee810(local_578,param_1,param_2,param_3);
    (**(code **)(**(int **)((int)this + 0x3c) + 0x14))((void *)(*(int *)((int)this + 0x3c)), local_578);
    FUN_0089c540((int)local_578);
    return;
  }
  (**(code **)(*param_1 + 4))((void *)(param_1), 0x7fffffff);
  (**(code **)(*param_1 + 0x38))((void *)(param_1), *param_2,param_2[1],param_2[2],param_2[3]);
  return;
}
#undef local_578

// FUN_008eb910 @ 0x008eb910 (SporeApp(V2).c:781407) [vcall_this]
void FUN_008eb910(void *this, uint param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  
  if (param_1 < (uint)(*(int *)((int)this + 0x48) - *(int *)((int)this + 0x44) >> 2)) {
    iVar1 = *(int *)((int)this + 0x44);
    piVar2 = *(int **)(iVar1 + param_1 * 4);
    if (param_2 != piVar2) {
      if (param_2 != (int *)0x0) {
        (**(code **)*param_2)((void *)(param_2));
      }
      *(int **)(iVar1 + param_1 * 4) = param_2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  return;
}

// EA_XHTML_Layout_Page_GetResource @ 0x008eb960 (SporeApp(V2).c:781431)
undefined4 EA_XHTML_Layout_Page_GetResource(void *this, uint param_1)
{
  if (param_1 < (uint)(*(int *)((int)this + 0x48) - *(int *)((int)this + 0x44) >> 2)) {
    return *(undefined4 *)(*(int *)((int)this + 0x44) + param_1 * 4);
  }
  return 0;
}

// FUN_008eb980 @ 0x008eb980 (SporeApp(V2).c:781442) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_008eb980_ghidra(void *this, int *param_1)
{
  undefined4 stack0xfffffff4;
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)((int)this + 600);
  if (*(int *)((int)this + 600) != 0) {
    while (piVar2 = (int *)*piVar3, piVar2[2] != param_1[1]) {
      piVar3 = piVar2 + 1;
      if (piVar2[1] == 0) {
        return;
      }
    }
    if (*param_1 == 2) {
      iVar4 = param_1[4];
      pcVar1 = *(code **)(*piVar2 + 4);
    }
    else {
      pcVar1 = *(code **)(*piVar2 + 4);
      iVar4 = 0;
    }
    (*pcVar1)(iVar4);
    if ((*param_1 != 4) && ((char)param_1[2] == '\0')) {
      piVar2 = FUN_008e2810(*(int *)((int)this + 0x24));
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), &stack0xfffffff4,1);
    }
    *piVar3 = *(int *)(*piVar3 + 4);
  }
  return;
}

// FUN_008eba20 @ 0x008eba20 (SporeApp(V2).c:781478) [ci_lift]
void FUN_008eba20_ghidra(void *this, uint param_1, uint param_2)
{
  uint *puVar1;
  
  *(uint *)((int)this + 0x26c) = param_1;
  *(uint *)((int)this + 0x270) = param_2;
  puVar1 = &param_2;
  if (param_1 <= param_2) {
    puVar1 = &param_1;
  }
  *(uint *)((int)this + 0x274) = *puVar1;
  if (param_1 < param_2) {
    *(uint *)((int)this + 0x278) = param_2;
    return;
  }
  *(uint *)((int)this + 0x278) = param_1;
  return;
}

// FUN_008eba70 @ 0x008eba70 (SporeApp(V2).c:781500)
undefined4 FUN_008eba70(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)param_1[1];
  piVar2 = (int *)*param_1;
  if (((param_2[1] - *param_2 ^ (int)piVar1 - (int)piVar2) & 0xfffffffcU) != 0) {
    return 1;
  }
  if (piVar2 != piVar1) {
    iVar3 = *param_2 - (int)piVar2;
    do {
      if (*piVar2 != *(int *)(iVar3 + (int)piVar2)) {
        return 1;
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar1);
  }
  return 0;
}

// FUN_008ebac0 @ 0x008ebac0 (SporeApp(V2).c:781526)
undefined4 * FUN_008ebac0(void *this, int param_1)
{
  undefined4 *_Dst;
  
  if (param_1 * 4 == 0x278) {
    _Dst = *(undefined4 **)((int)this + 0x1c);
    if (_Dst == (undefined4 *)0x0) {
      _Dst = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"EASTL",0);
    }
    else {
      *(undefined4 *)((int)this + 0x1c) = *_Dst;
    }
  }
  else {
    _Dst = *(undefined4 **)((int)this + 0x30);
  }
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  return _Dst;
}

// FUN_008ebb30 @ 0x008ebb30 (SporeApp(V2).c:781550)
void FUN_008ebb30(void *this, uint param_1)
{
  short *psVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  puVar3 = FUN_008ebac0(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      psVar1 = *(short **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (psVar1 != (short *)0x0) {
        uVar4 = FUN_00894440(psVar1);
        *(undefined4 *)(*(int *)((int)this + 4) + uVar5 * 4) = *(undefined4 *)(psVar1 + 0x13c);
        *(undefined4 *)(psVar1 + 0x13c) = puVar3[uVar4 % param_1];
        puVar3[uVar4 % param_1] = psVar1;
        psVar1 = *(short **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar2 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar2) &&
       (puVar2 < *(undefined4 **)((int)this + 0x28))) {
      *puVar2 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar2;
      *(undefined4 **)((int)this + 4) = puVar3;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    FUN_00f47380((int)puVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_008ebbe0 @ 0x008ebbe0 (SporeApp(V2).c:781593)
void FUN_008ebbe0(void *this, int param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + uVar3 * 4);
      while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar2[0x9e];
        if (puVar2 != *(undefined4 **)((int)this + 0x30)) {
          if ((puVar2 < *(undefined4 **)((int)this + 0x24)) ||
             (*(undefined4 **)((int)this + 0x28) <= puVar2)) {
            FUN_00f47380((int)puVar2);
          }
          else {
            *puVar2 = *(undefined4 *)((int)this + 0x1c);
            *(undefined4 **)((int)this + 0x1c) = puVar2;
          }
        }
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_008ebc50 @ 0x008ebc50 (SporeApp(V2).c:781626)
undefined4 * FUN_008ebc50(void *this, int param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  
  FUN_008eae40(this,param_1,param_3);
  iVar1 = (int)this + 0x18;
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x20) = param_2;
  *(undefined ***)this = &PTR_FUN_01437dc4;
  return this;
}

// FUN_008ebca0 @ 0x008ebca0 (SporeApp(V2).c:781649)
undefined4 * FUN_008ebca0(void *this, int param_1, undefined4 param_2)
{
  FUN_008e7f90(this,param_1,param_2,7);
  *(undefined4 *)((int)this + 0xc4) = 1;
  *(undefined4 *)((int)this + 200) = 1;
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined ***)this = &PTR_FUN_01437e18;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  return this;
}

// FUN_008ebd00 @ 0x008ebd00 (SporeApp(V2).c:781665)
undefined4 * FUN_008ebd00(void *this, int param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  
  FUN_008eae40(this,param_1,9);
  iVar1 = (int)this + 0x18;
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x20) = param_2;
  *(undefined ***)this = &PTR_FUN_01437e58;
  *(undefined4 *)((int)this + 0x5c) = param_3;
  return this;
}

// EA_XHTML_Layout_Page_DestroyLayoutItems @ 0x008ebd50 (SporeApp(V2).c:781689) [code_label, vcall_this]
void EA_XHTML_Layout_Page_DestroyLayoutItems(int *param_1)
{
  extern uint LAB_008ebda9();
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if ((param_1 != (int *)0x0) && (1 < param_1[4])) {
    if (param_1[6] == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(param_1[6] + -4);
    }
    while( true ) {
      if (param_1 == (int *)0xffffffe8) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = param_1 + 5;
      }
      if (piVar1 == piVar3) break;
      if (piVar1[2] == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = piVar1[2] + -4;
      }
      iVar2 = piVar1[1];
      if (iVar2 == 0) {
        piVar3 = (int *)0x0;
LAB_008ebda9: ;
        iVar2 = 0;
      }
      else {
        piVar3 = (int *)(iVar2 + -4);
        if (piVar3 == (int *)0x0) goto LAB_008ebda9;
      }
      *(int *)(iVar4 + 4) = iVar2;
      piVar3[2] = iVar4 + 4;
      piVar1[1] = 0;
      piVar1[2] = 0;
      EA_XHTML_Layout_Page_DestroyLayoutItems(piVar1);
      piVar1 = piVar3;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  return;
}

// FUN_008ebde0 @ 0x008ebde0 (SporeApp(V2).c:781742)
void FUN_008ebde0(void *this, int param_1, int *param_2)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int local_4;
  
  uVar1 = *(undefined4 *)(*(int *)((int)this + 0x24) + 0x44);
  if (*(int *)(param_1 + 0x20) == 0) {
    local_4 = 0;
  }
  else {
    local_4 = *(int *)(param_1 + 0x20) + -4;
  }
  do {
    if (param_1 == -0x20) {
      iVar2 = 0;
    }
    else {
      iVar2 = param_1 + 0x1c;
    }
    if (local_4 == iVar2) {
      return;
    }
    iVar2 = *(int *)(param_1 + 0x28);
    uVar3 = FUN_008e24a0(local_4);
    switch(uVar3) {
    case 7: ;
      if (((iVar2 == 0x10) || (iVar2 == 0x11)) || ((iVar2 == 0x12 || (iVar2 == 9)))) {
        uVar3 = 0x36;
LAB_008ebf76: ;
        FUN_008f8cb0(uVar3,*(short **)(local_4 + 0x1c),this,param_2,1,uVar1);
      }
      break;
    case 8: ;
      if ((((iVar2 == 0x10) || (iVar2 == 0x11)) || (iVar2 == 0x12)) || (iVar2 == 9)) {
        uVar3 = 0x37;
        goto LAB_008ebf76;
      }
      break;
    case 0x10: ;
      if (iVar2 == 0xf) {
        uVar3 = 4;
        goto LAB_008ebf76;
      }
      break;
    case 0x1d: ;
      if ((iVar2 == 0x10) || (iVar2 == 9)) {
        uVar3 = 0x2e;
        goto LAB_008ebf76;
      }
      break;
    case 0x1e: ;
      if (((iVar2 == 0x10) || (iVar2 == 0x11)) || (iVar2 == 0x12)) {
        uVar3 = 0x48;
        goto LAB_008ebf76;
      }
      break;
    case 0x20: ;
      if (iVar2 == 0x12) {
        uVar3 = 0x12;
        goto LAB_008ebf76;
      }
      break;
    case 0x21: ;
      if (((iVar2 == 2) || (iVar2 == 0x10)) || (iVar2 == 0x12)) {
        uVar3 = 10;
        goto LAB_008ebf76;
      }
      break;
    case 0x22: ;
      if ((((iVar2 == 2) || (iVar2 == 0x10)) || (iVar2 == 0x11)) || (iVar2 == 0x12)) {
        uVar3 = 9;
        goto LAB_008ebf76;
      }
      break;
    case 0x23: ;
      if (iVar2 == 2) {
        uVar3 = 8;
        goto LAB_008ebf76;
      }
      break;
    case 0x27: ;
      if ((iVar2 == 0xe) || (iVar2 == 0x10)) {
        uVar3 = 0x14;
        goto LAB_008ebf76;
      }
      break;
    case 0x28: ;
      if (iVar2 == 0xf) {
        uVar3 = 8;
        goto LAB_008ebf76;
      }
      break;
    case 0x29: ;
      if (iVar2 == 0xf) {
        uVar3 = 0;
        goto LAB_008ebf76;
      }
    }
    if (*(int *)(local_4 + 4) == 0) {
      local_4 = 0;
    }
    else {
      local_4 = *(int *)(local_4 + 4) + -4;
    }
  } while( true );
}

// FUN_008ec020 @ 0x008ec020 (SporeApp(V2).c:781854) [ci_lift, regvars]
void * FUN_008ec020_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x9f00,0x27c,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x9f00;
  *(undefined4 *)((int)this + 0x2c) = 0x27c;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = FUN_008ebac0(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_008ec0e0 @ 0x008ec0e0 (SporeApp(V2).c:781889)
undefined4 * FUN_008ec0e0(void *this, undefined4 *param_1)
{
  undefined4 *this_00;
  
  this_00 = *(undefined4 **)((int)this + 0x1c);
  if (this_00 == (undefined4 *)0x0) {
    this_00 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"EASTL",0);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = *this_00;
  }
  if (this_00 != (undefined4 *)0x0) {
    sym_0TextStyle_0820b0(this_00,param_1);
  }
  this_00[0x9e] = 0;
  return this_00;
}

// sym_1_DoFindNode_161710 @ 0x008ec130 (SporeApp(V2).c:781910)
int sym_1_DoFindNode_161710(int param_1, ushort *param_2)
{
  uint uVar1;
  
  while( true ) {
    if (param_1 == 0) {
      return 0;
    }
    uVar1 = sym_8Text(param_2,param_1);
    if ((char)uVar1 != '\0') break;
    param_1 = *(int *)(param_1 + 0x278);
  }
  return param_1;
}

// FUN_008ec170 @ 0x008ec170 (SporeApp(V2).c:781928)
undefined4 * FUN_008ec170(void *this, int param_1, undefined4 param_2)
{
  int iVar1;
  
  FUN_008eae40(this,param_1,8);
  iVar1 = (int)this + 0x18;
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x20) = param_2;
  *(undefined ***)this = &PTR_FUN_01437e8c;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  return this;
}

// FUN_008ec1c0 @ 0x008ec1c0 (SporeApp(V2).c:781954)
undefined4 * FUN_008ec1c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x5c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00620230((undefined4 *)((int)this + 0x18));
  *(undefined ***)this = &PTR_LAB_01437c00;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008ec200 @ 0x008ec200 (SporeApp(V2).c:781973)
void FUN_008ec200(void *this, int *param_1, ushort *param_2)
{
  uint uVar1;
  int local_8;
  int local_4;
  
  uVar1 = FUN_00894440((short *)param_2);
  uVar1 = uVar1 % *(uint *)((int)this + 8);
  local_8 = sym_1_DoFindNode_161710(*(int *)(*(int *)((int)this + 4) + uVar1 * 4),param_2);
  if (local_8 == 0) {
    local_8 = *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4);
    local_4 = *(int *)((int)this + 4) + *(int *)((int)this + 8) * 4;
  }
  else {
    local_4 = *(int *)((int)this + 4) + uVar1 * 4;
  }
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_008ec280 @ 0x008ec280 (SporeApp(V2).c:781997) [frame]
void FUN_008ec280(void *this, int *param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = FUN_00894440((short *)param_2);
  uVar5 = uVar2 % *(uint *)((int)this + 8);
  iVar3 = sym_1_DoFindNode_161710(*(int *)(*(int *)((int)this + 4) + uVar5 * 4),param_2);
  if (iVar3 == 0) {
    eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
                 *(float *)((int)this + 0xc),1.4013e-45);
    puVar4 = FUN_008ec0e0(this,(undefined4 *)param_2);
    if (local_8[0] != '\0') {
      uVar5 = uVar2 % local_4;
      FUN_008ebb30(this,local_4);
    }
    iVar3 = uVar5 * 4;
    puVar4[0x9e] = *(undefined4 *)(iVar3 + *(int *)((int)this + 4));
    *(undefined4 **)(iVar3 + *(int *)((int)this + 4)) = puVar4;
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
    iVar1 = *(int *)((int)this + 4);
    *param_1 = (int)puVar4;
    param_1[1] = iVar1 + iVar3;
    *(undefined1 *)(param_1 + 2) = 1;
    return;
  }
  param_1[1] = *(int *)((int)this + 4) + uVar5 * 4;
  *param_1 = iVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}
#undef local_8
#undef local_4

// FUN_008ec360 @ 0x008ec360 (SporeApp(V2).c:782037) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_008ec360_ghidra(int param_1)
{
  GHIDRA_FRAME(0x9e8);
  undefined4 stack0xfffff610;
  undefined4 stack0xfffff614;
  float fVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
#define local_9e8 GHIDRA_FVAR(float, 0x9e8)
#define local_9e4 GHIDRA_FVAR(float, 0x9e4)
#define local_9e0 GHIDRA_FVAR(float, 0x9e0)
#define local_9dc GHIDRA_FARR(float, [2], 0x9dc)
#define local_9d4 GHIDRA_FARR(undefined1, [1344], 0x9d4)
#define fStack_494 GHIDRA_FVAR(float, 0x494)
#define fStack_490 GHIDRA_FVAR(float, 0x490)
#define auStack_45c GHIDRA_FARR(undefined1, [12], 0x45c)
#define local_450 GHIDRA_FARR(undefined1, [1104], 0x450)
  
  if (((*(int *)(param_1 + 0x3c) != 0) && (0 < *(int *)(param_1 + 0x2c))) &&
     (0 < *(int *)(param_1 + 0x30))) {
    FUN_008efad0(local_9d4,*(int *)(param_1 + 0x3c));
    local_9e8 = 0.0;
    local_9e4 = 0.0;
    local_9e0 = (float)*(int *)(param_1 + 0x2c);
    local_9dc[0] = (float)*(int *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    FUN_008efc80(local_9d4,&local_9e8);
    FUN_008fbe00(local_450,param_1);
    (**(code **)(**(int **)(param_1 + 0x3c) + 0xc))((void *)(*(int *)(param_1 + 0x3c)), local_9d4);
    local_9e8 = (float)*(int *)(param_1 + 0x2c);
    local_9e4 = (float)*(int *)(param_1 + 0x30);
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x10))((void *)(*(int *)(param_1 + 0x3c)), &stack0xfffff610);
    iVar2 = *(int *)(param_1 + 0x3c);
    if (*(int *)(iVar2 + 0x10) == 3) {
      local_9e4 = *(float *)(iVar2 + 0x7c) - *(float *)(iVar2 + 0x74);
      local_9e8 = fStack_490;
      pfVar4 = &local_9e4;
      if (local_9e4 <= fStack_494) {
        pfVar4 = (float *)&stack0xfffff614;
      }
      local_9e4 = *(float *)(iVar2 + 0x70) - *(float *)(iVar2 + 0x68);
      pfVar3 = &local_9e4;
      if (local_9e4 <= fStack_490) {
        pfVar3 = &local_9e8;
      }
      fVar1 = *pfVar3;
      *(int *)(param_1 + 0x34) = (int)*pfVar4;
      *(int *)(param_1 + 0x38) = (int)fVar1;
    }
    FUN_008e8650((int)auStack_45c);
    FUN_0089c540((int)local_9dc);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_9e8
#undef local_9e4
#undef local_9e0
#undef local_9dc
#undef local_9d4
#undef fStack_494
#undef fStack_490
#undef auStack_45c
#undef local_450

// FUN_008ec4f0 @ 0x008ec4f0 (SporeApp(V2).c:782094) [ci_lift, frame, regvars, stackref, vcall_this]
undefined1 FUN_008ec4f0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0xb88);
  undefined4 stack0xfffff474;
  undefined1 uVar1;
#define local_b84 GHIDRA_FARR(undefined1, [1372], 0xb84)
#define iStack_628 GHIDRA_FVAR(int, 0x628)
#define iStack_618 GHIDRA_FVAR(int, 0x618)
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  if (*(int *)((int)this + 0x3c) != 0) {
    FUN_008ee240(local_b84,param_1);
    uVar1 = (**(code **)(**(int **)((int)this + 0x3c) + 0x18))((void *)(*(int *)((int)this + 0x3c)), local_b84,param_2);
    if ((iStack_628 != 0) && (iStack_628 != iStack_618)) {
      FUN_00f47380(iStack_628);
    }
    FUN_0089c540((int)&stack0xfffff474);
    return uVar1;
  }
  return 0;
}
#undef local_b84
#undef iStack_628
#undef iStack_618

// FUN_008ec580 @ 0x008ec580 (SporeApp(V2).c:782121) [frame]
int FUN_008ec580(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  FUN_008ec200((void *)((int)this + 0x27c),local_c,(ushort *)(param_1 + 0xc));
  if (local_c[0] == *(int *)(*(int *)((int)this + 0x280) + *(int *)((int)this + 0x284) * 4)) {
    FUN_008ec280((void *)((int)this + 0x27c),local_c,(ushort *)(param_1 + 0xc));
  }
  return local_c[0];
}
#undef local_c

// FUN_008ec5e0 @ 0x008ec5e0 (SporeApp(V2).c:782135) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_008ec5e0_ghidra(void *this, int param_1, wint_t *param_2)
{
  GHIDRA_FRAME(0xd8);
  extern uint LAB_008ec010();
  wint_t *pwVar1;
  undefined1 *unaff_EDI;
  undefined1 *puVar2;
  int iVar3;
#define local_d4 GHIDRA_FVAR(undefined2 *, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined2 *, 0xd0)
#define local_c0 GHIDRA_FARR(undefined2, [96], 0xc0)
  
  if (*(int *)((int)this + 0x25c) != 0) {
    local_d4 = local_c0;
    local_c0[0] = 0;
    pwVar1 = *(wint_t **)(*(int *)((int)this + 0x24) + 0x4c);
    if (pwVar1 == (wint_t *)0x0) {
      pwVar1 = *(wint_t **)(*(int *)((int)this + 0x24) + 0x48);
    }
    local_d0 = local_d4;
    FUN_008e3fa0((int *)&local_d4,pwVar1,param_2);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)this + 600);
    *(int *)((int)this + 600) = param_1;
    iVar3 = *(int *)(*(int *)((int)this + 0x24) + 0x44);
    puVar2 = &LAB_008ec010;
    (**(code **)(**(int **)((int)this + 0x25c) + 4))
              ((void *)(*(int *)((int)this + 0x25c)), param_1 + 8,local_d4,&LAB_008ec010,this,iVar3,0);
    if (((2 < (int)(iVar3 - (int)puVar2 & 0xfffffffeU)) && (puVar2 != (undefined1 *)0x0)) &&
       (puVar2 != unaff_EDI)) {
      FUN_00f47380((int)puVar2);
    }
  }
  return;
}
#undef local_d4
#undef local_d0
#undef local_c0

// FUN_008ec6b0 @ 0x008ec6b0 (SporeApp(V2).c:782171) [ci_lift, frame]
void * FUN_008ec6b0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x138,0x9f00,0x27c,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0xa038;
  local_8 = 0x27c;
  local_10 = (int)param_1 + 0x138;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_008ec020(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_008ebb30(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008ec790 @ 0x008ec790 (SporeApp(V2).c:782205) [ci_lift]
void * FUN_008ec790_ghidra(void *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  FUN_00928cd0(param_1,0,0xffffffff,(undefined1 *)0x0,(undefined *)0x0,0);
  *(undefined4 *)((int)param_1 + 0x24) = 0;
  *(undefined4 *)((int)param_1 + 0x28) = 0;
  *(undefined4 *)((int)param_1 + 0x3c) = 0;
  iVar1 = (int)param_1 + 0x5c;
  *(int *)((int)param_1 + 0x54) = iVar1;
  *(int *)((int)param_1 + 0x48) = iVar1;
  *(int *)((int)param_1 + 0x44) = iVar1;
  *(int *)((int)param_1 + 0x4c) = (int)param_1 + 600;
  *(undefined4 *)((int)param_1 + 600) = 0;
  uVar2 = FUN_008fe480();
  *(undefined4 *)((int)param_1 + 0x25c) = uVar2;
  *(undefined4 *)((int)param_1 + 0x260) = 0;
  *(undefined4 *)((int)param_1 + 0x264) = 0;
  *(undefined4 *)((int)param_1 + 0x26c) = 0;
  *(undefined4 *)((int)param_1 + 0x270) = 0;
  *(undefined4 *)((int)param_1 + 0x274) = 0;
  *(undefined4 *)((int)param_1 + 0x278) = 0;
  FUN_008ec6b0((void *)((int)param_1 + 0x27c));
  return param_1;
}

// FUN_008ec810 @ 0x008ec810 (SporeApp(V2).c:782235) [vcall_this]
void FUN_008ec810(void *param_1)
{
  undefined4 *puVar1;
  
  FUN_008eb7a0((int)param_1);
  EA_XHTML_Layout_Page_DestroyLayoutItems(*(int **)((int)param_1 + 0x3c));
  FUN_00e25bd0((int *)((int)param_1 + 0x44),*(int **)((int)param_1 + 0x44),
               *(int **)((int)param_1 + 0x48));
  FUN_00928c40(param_1,(int *)0x0);
  FUN_008ebbe0((void *)((int)param_1 + 0x27c),*(int *)((int)param_1 + 0x280),
               *(uint *)((int)param_1 + 0x284));
  puVar1 = *(undefined4 **)((int)param_1 + 0x280);
  *(undefined4 *)((int)param_1 + 0x288) = 0;
  if ((1 < *(uint *)((int)param_1 + 0x284)) && (puVar1 != *(undefined4 **)((int)param_1 + 0x2ac))) {
    if ((puVar1 < *(undefined4 **)((int)param_1 + 0x2a0)) ||
       (*(undefined4 **)((int)param_1 + 0x2a4) <= puVar1)) {
      FUN_00f47380((int)puVar1);
    }
    else {
      *puVar1 = *(undefined4 *)((int)param_1 + 0x298);
      *(undefined4 **)((int)param_1 + 0x298) = puVar1;
    }
  }
  FUN_008e2b20((int *)((int)param_1 + 0x44));
  if (*(int **)((int)param_1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x28) + 4))((void *)(*(int *)((int)param_1 + 0x28)));
  }
  if (*(int **)((int)param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x24) + 4))((void *)(*(int *)((int)param_1 + 0x24)));
  }
  FUN_00928dc0(param_1);
  return;
}

// FUN_008ec8c0 @ 0x008ec8c0 (SporeApp(V2).c:782272)
void FUN_008ec8c0(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  if ((param_1 != (float)*(int *)((int)this + 0x2c)) ||
     (param_2 != (float)*(int *)((int)this + 0x30))) {
    *(int *)((int)this + 0x2c) = (int)param_1;
    *(int *)((int)this + 0x30) = (int)param_2;
    if (*(int *)((int)this + 0x3c) != 0) {
      FUN_008ec360((int)this);
    }
  }
  return;
}

// FUN_008ec910 @ 0x008ec910 (SporeApp(V2).c:782288) [frame, vcall_this]
int FUN_008ec910(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar1 = *(int **)(param_1 + 0x48);
  local_4 = (int *)0x0;
  iVar2 = *(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44) >> 2;
  if (piVar1 < *(int **)(param_1 + 0x4c)) {
    *(int **)(param_1 + 0x48) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = 0;
      return iVar2;
    }
  }
  else {
    FUN_00962210((int *)(param_1 + 0x44),piVar1,(int *)&local_4);
    if (local_4 != (int *)0x0) {
      (**(code **)(*local_4 + 4))((void *)(local_4));
    }
  }
  return iVar2;
}
#undef local_4

// FUN_008ec970 @ 0x008ec970 (SporeApp(V2).c:782316) [ci_lift, code_label, frame, vcall_unknown_this]
void FUN_008ec970_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_008ecaaa();
  extern uint LAB_008ecafb();
  extern uint LAB_008ecb6f();
  undefined4 *puVar1;
  int iVar2;
  undefined4 *this_00;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  short *psVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar10 = param_1;
  local_4 = (int *)FUN_008e37e0((void *)param_1[4]);
  this_00 = param_2;
  if ((*(int *)((int)this + 0x28) != 0) &&
     (piVar9 = *(int **)(*(int *)((int)this + 0x28) + 0x2c), param_2 = piVar9, piVar9 != (int *)0x0)
     ) {
    do {
      param_2 = piVar9;
      cVar3 = (**(code **)(*(int *)piVar9[1] + 4))(puVar10,1);
      if (cVar3 != '\0') {
        puVar1 = (undefined4 *)this_00[1];
        if (puVar1 < (undefined4 *)this_00[2]) {
          this_00[1] = puVar1 + 1;
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = piVar9;
          }
        }
        else {
          FUN_00899480(this_00,puVar1,&param_2);
          piVar9 = param_2;
        }
      }
      piVar9 = (int *)*piVar9;
    } while (piVar9 != (int *)0x0);
    param_2 = (undefined4 *)0x0;
  }
  piVar9 = (int *)*local_4;
  piVar7 = local_4;
  if (piVar9 != (int *)local_4[1]) {
    do {
      piVar8 = *(int **)(*piVar9 + 0x2c);
      param_2 = piVar8;
      if (piVar8 != (int *)0x0) {
        do {
          param_2 = piVar8;
          cVar3 = (**(code **)(*(int *)piVar8[1] + 4))(param_1,1);
          if (cVar3 != '\0') {
            puVar10 = (undefined4 *)this_00[1];
            if (puVar10 < (undefined4 *)this_00[2]) {
              this_00[1] = puVar10 + 1;
              if (puVar10 != (undefined4 *)0x0) {
                *puVar10 = piVar8;
              }
            }
            else {
              FUN_00899480(this_00,puVar10,&param_2);
              piVar8 = param_2;
            }
          }
          piVar8 = (int *)*piVar8;
        } while (piVar8 != (int *)0x0);
        param_2 = (undefined4 *)0x0;
        piVar7 = local_4;
      }
      piVar9 = piVar9 + 1;
    } while (piVar9 != (int *)piVar7[1]);
  }
  iStack_8 = 0;
  FUN_008ebde0(this,(int)param_1,&iStack_8);
  if (iStack_8 != 0) {
    if (((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -8 < 0) &&
       (uVar4 = AllocateNewBlock(this,8), (char)uVar4 == '\0')) {
LAB_008ecaaa: ;
      piVar9 = (int *)0x0;
    }
    else {
      piVar9 = *(int **)((int)this + 0xc);
      *(int **)((int)this + 0xc) = piVar9 + 2;
      *(int **)((int)this + 0x10) = piVar9 + 2;
      if (piVar9 == (int *)0x0) goto LAB_008ecaaa;
      *piVar9 = 0;
      piVar9[1] = 0;
    }
    iVar2 = iStack_8;
    if (iStack_8 != 0) {
      do {
        iVar5 = iVar2;
        iVar2 = *(int *)(iVar5 + 4);
      } while (iVar2 != 0);
      *(int *)(iVar5 + 4) = *piVar9;
      *piVar9 = iStack_8;
    }
    if (((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -0x10 < 0) &&
       (uVar4 = AllocateNewBlock(this,0x10), (char)uVar4 == '\0')) {
LAB_008ecafb: ;
      param_2 = (undefined4 *)0x0;
    }
    else {
      param_2 = *(undefined4 **)((int)this + 0xc);
      *(undefined4 **)((int)this + 0xc) = param_2 + 4;
      *(undefined4 **)((int)this + 0x10) = param_2 + 4;
      if (param_2 == (undefined4 *)0x0) goto LAB_008ecafb;
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = piVar9;
      param_2[3] = 0;
    }
    puVar10 = (undefined4 *)this_00[1];
    if (puVar10 < (undefined4 *)this_00[2]) {
      this_00[1] = puVar10 + 1;
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = param_2;
      }
    }
    else {
      FUN_00899480(this_00,puVar10,&param_2);
    }
  }
  psVar6 = (short *)GetAttrValue(param_1,(ushort *)L"style");
  if (psVar6 == (short *)0x0) {
    return;
  }
  if (((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -8 < 0) &&
     (uVar4 = AllocateNewBlock(this,8), (char)uVar4 == '\0')) {
LAB_008ecb6f: ;
    puVar10 = (undefined4 *)0x0;
  }
  else {
    puVar10 = *(undefined4 **)((int)this + 0xc);
    *(undefined4 **)((int)this + 0xc) = puVar10 + 2;
    *(undefined4 **)((int)this + 0x10) = puVar10 + 2;
    if (puVar10 == (undefined4 *)0x0) goto LAB_008ecb6f;
    *puVar10 = 0;
    puVar10[1] = 0;
  }
  uVar4 = FUN_008f9000(psVar6,(int)this,(int)puVar10,
                       *(undefined4 *)(*(int *)((int)this + 0x24) + 0x44));
  if ((char)uVar4 == '\0') {
    return;
  }
  if ((-1 < (*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -0x10) ||
     (uVar4 = AllocateNewBlock(this,0x10), (char)uVar4 != '\0')) {
    param_1 = *(undefined4 **)((int)this + 0xc);
    *(undefined4 **)((int)this + 0xc) = param_1 + 4;
    *(undefined4 **)((int)this + 0x10) = param_1 + 4;
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = puVar10;
      param_1[3] = 1000;
      goto LAB_008ecbca;
    }
  }
  param_1 = (undefined4 *)0x0;
LAB_008ecbca: ;
  puVar10 = (undefined4 *)this_00[1];
  if (puVar10 < (undefined4 *)this_00[2]) {
    this_00[1] = puVar10 + 1;
    if (puVar10 != (undefined4 *)0x0) {
      *puVar10 = param_1;
      return;
    }
  }
  else {
    FUN_00899480(this_00,puVar10,&param_1);
  }
  return;
}
#undef iStack_8
#undef local_4

// FUN_008ecc10 @ 0x008ecc10 (SporeApp(V2).c:782494) [vcall_this]
void FUN_008ecc10(undefined4 param_1, int *param_2, void *param_3)
{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  iVar4 = *param_2;
  uVar6 = 0;
  if (param_2[1] - iVar4 >> 2 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(uVar6 * 4 + iVar4) + 4);
      if ((piVar1 == (int *)0x0) || (cVar3 = (**(code **)(*piVar1 + 4))((void *)(piVar1), param_1,0), cVar3 != '\0'))
      {
        puVar2 = *(undefined4 **)((int)param_3 + 4);
        puVar5 = (undefined4 *)(*param_2 + uVar6 * 4);
        if (puVar2 < *(undefined4 **)((int)param_3 + 8)) {
          *(undefined4 **)((int)param_3 + 4) = puVar2 + 1;
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = *puVar5;
          }
        }
        else {
          FUN_00899480(param_3,puVar2,puVar5);
        }
      }
      iVar4 = *param_2;
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(param_2[1] - iVar4 >> 2));
  }
  return;
}

// FUN_008ecc90 @ 0x008ecc90 (SporeApp(V2).c:782532) [frame]
undefined1 FUN_008ecc90(void *this, uint param_1)
{
  GHIDRA_FRAME(0x110);
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
#define local_10d GHIDRA_FVAR(undefined1, 0x10d)
#define local_108 GHIDRA_FVAR(undefined1 *, 0x108)
#define local_104 GHIDRA_FVAR(undefined1 *, 0x104)
#define local_100 GHIDRA_FVAR(undefined1 **, 0x100)
#define local_f8 GHIDRA_FVAR(undefined1 *, 0xf8)
#define local_f0 GHIDRA_FARR(undefined1, [64], 0xf0)
#define local_b0 GHIDRA_FVAR(undefined1 *, 0xb0)
#define local_ac GHIDRA_FVAR(undefined1 *, 0xac)
#define local_a8 GHIDRA_FVAR(int **, 0xa8)
#define local_a0 GHIDRA_FVAR(undefined1 *, 0xa0)
#define local_98 GHIDRA_FARR(undefined1, [64], 0x98)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_40 GHIDRA_FARR(int, [16], 0x40)
  
  uVar3 = *(uint *)((int)this + 0x264);
  if (param_1 == uVar3) {
    return 0;
  }
  local_10d = 0;
  for (; uVar3 != 0; uVar3 = FUN_00ff0420(uVar3)) {
    puVar1 = (undefined4 *)FUN_008e52f0(uVar3);
    if (puVar1 != (undefined4 *)0x0) {
      local_108 = local_f0;
      local_100 = &local_b0;
      local_b0 = local_98;
      local_a8 = &local_58;
      local_104 = local_108;
      local_f8 = local_108;
      local_ac = local_b0;
      local_a0 = local_b0;
      local_58 = local_40;
      local_54 = local_40;
      FUN_008ec970(this,puVar1,&local_108);
      FUN_008ecc10(puVar1,(int *)&local_108,&local_b0);
      puVar1[0xc] = 0;
      FUN_008ecc10(puVar1,(int *)&local_108,&local_58);
      uVar2 = FUN_008eba70((int *)&local_b0,(int *)&local_58);
      if ((char)uVar2 != '\0') {
        local_10d = 1;
      }
      if ((local_b0 != (undefined1 *)0x0) && (local_b0 != local_a0)) {
        FUN_00f47380((int)local_b0);
      }
      if ((local_58 != (int *)0x0) && (local_58 != local_40)) {
        FUN_00f47380((int)local_58);
      }
      if ((local_108 != (undefined1 *)0x0) && (local_108 != local_f8)) {
        FUN_00f47380((int)local_108);
      }
    }
  }
  *(uint *)((int)this + 0x264) = param_1;
  do {
    if (param_1 == 0) {
      return local_10d;
    }
    puVar1 = (undefined4 *)FUN_008e52f0(param_1);
    if (puVar1 != (undefined4 *)0x0) {
      local_b0 = local_98;
      local_108 = local_f0;
      local_a8 = &local_58;
      local_100 = &local_b0;
      local_104 = local_108;
      local_f8 = local_108;
      local_ac = local_b0;
      local_a0 = local_b0;
      local_58 = local_40;
      local_54 = local_40;
      FUN_008ec970(this,puVar1,&local_b0);
      FUN_008ecc10(puVar1,(int *)&local_b0,&local_108);
      puVar1[0xc] = 1;
      FUN_008ecc10(puVar1,(int *)&local_b0,&local_58);
      if ((((int)local_54 - (int)local_58 ^ (int)local_104 - (int)local_108) & 0xfffffffcU) == 0) {
        if (local_58 != local_54) {
          piVar4 = local_58;
          do {
            if (*piVar4 != *(int *)((int)piVar4 + ((int)local_108 - (int)local_58)))
            goto LAB_008ecf18;
            piVar4 = piVar4 + 1;
          } while (piVar4 != local_54);
        }
      }
      else {
LAB_008ecf18: ;
        local_10d = 1;
      }
      if ((local_58 != (int *)0x0) && (local_58 != local_40)) {
        FUN_00f47380((int)local_58);
      }
      if ((local_108 != (undefined1 *)0x0) && (local_108 != local_f8)) {
        FUN_00f47380((int)local_108);
      }
      if ((local_b0 != (undefined1 *)0x0) && (local_b0 != local_a0)) {
        FUN_00f47380((int)local_b0);
      }
    }
    param_1 = FUN_00ff0420(param_1);
  } while( true );
}
#undef local_10d
#undef local_108
#undef local_104
#undef local_100
#undef local_f8
#undef local_f0
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a0
#undef local_98
#undef local_58
#undef local_54
#undef local_40

// FUN_008ecfa0 @ 0x008ecfa0 (SporeApp(V2).c:782642) [code_label, frame, vcall_this]
undefined4 * FUN_008ecfa0(void *this, int *param_1, int param_2, int param_3_)
{
  GHIDRA_FRAME(0x4c0);
  char param_3 = (char)param_3_;
  extern uint LAB_008ed5c5();
  extern uint LAB_008ed760();
  extern uint LAB_008ed906();
  extern uint LAB_008ed9e4();
  extern uint LAB_008eda44();
  extern uint LAB_008edb21();
  short sVar1;
  bool bVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  char cVar5;
  char cVar6;
  bool bVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  void *pvVar11;
  int iVar12;
  int *piVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  uint uVar17;
  int iVar18;
  undefined4 *puVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  short *psVar23;
#define cStack_4b9 GHIDRA_FVAR(char, 0x4b9)
#define local_4b8 GHIDRA_FVAR(int *, 0x4b8)
#define puStack_4b4 GHIDRA_FVAR(undefined4 *, 0x4b4)
#define local_4a8 GHIDRA_FVAR(undefined1 *, 0x4a8)
#define local_4a4 GHIDRA_FVAR(undefined1 *, 0x4a4)
#define local_4a0 GHIDRA_FVAR(undefined1 *, 0x4a0)
#define local_498 GHIDRA_FVAR(undefined1 *, 0x498)
#define local_490 GHIDRA_FARR(undefined1, [64], 0x490)
#define local_450 GHIDRA_FARR(undefined1, [892], 0x450)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_cc GHIDRA_FVAR(int, 0xcc)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define iStack_a4 GHIDRA_FVAR(int, 0xa4)
  
  local_4a8 = local_490;
  local_4a0 = local_450;
  local_4a4 = local_4a8;
  local_498 = local_4a8;
  FUN_008fc130(local_450,param_2);
  puVar4 = local_4a4;
  puVar3 = local_4a8;
  if (param_1[10] == 0xb) goto switchD_008ed1c6_caseD_c;
  memcpy(local_4a8,local_4a4,0);
  local_4a4 = local_4a4 + ((int)puVar4 - (int)puVar3 >> 2) * -4;
  FUN_008ec970(this,param_1,&local_4a8);
  uVar8 = (int)local_4a4 - (int)local_4a8 >> 2;
  uVar17 = uVar8 * 4 + 7 & 0xfffffff8;
  if (((int)((*(int *)((int)this + 8) - uVar17) - *(int *)((int)this + 0xc)) < 0) &&
     (uVar9 = AllocateNewBlock(this,uVar17), (char)uVar9 == '\0')) {
    local_4b8 = (void *)0x0;
  }
  else {
    local_4b8 = *(int **)((int)this + 0xc);
    *(uint *)((int)this + 0xc) = uVar17 + (int)local_4b8;
    *(uint *)((int)this + 0x10) = uVar17 + (int)local_4b8;
  }
  memcpy(local_4b8,local_4a8,uVar8 * 4);
  FUN_008eae80(param_1,(int)local_4b8,uVar8,local_450);
  if (param_1[10] == 0xd) {
    if (local_a8 != 0) {
      puVar10 = (undefined4 *)FUN_008e2540(0x18,this);
      if (puVar10 == (undefined4 *)0x0) {
        puVar10 = (undefined4 *)0x0;
      }
      else {
        FUN_008eae40(puVar10,(int)this,0);
        *puVar10 = &PTR_LAB_01437da4;
      }
      FUN_008e8650((int)local_450);
      if ((local_4a8 != (undefined1 *)0x0) && (local_4a8 != local_498)) {
        FUN_00f47380((int)local_4a8);
      }
      return puVar10;
    }
    goto switchD_008ed1c6_caseD_c;
  }
  iVar18 = 0;
  if (*(int *)(param_2 + 0x3a8) == 1) {
    iVar18 = 3;
    local_a8 = 2;
  }
  else if ((local_cc == 2) || (local_cc == 3)) {
    iVar18 = 5;
  }
  else if (local_d4 == 0) {
    if (((local_a8 == 3) || (local_a8 == 7)) || (local_a8 == 4)) {
      iVar18 = 1;
    }
    else if (local_a8 != 0) {
      iVar18 = 2;
    }
  }
  else {
    iVar18 = 4;
  }
  cVar5 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
  cVar6 = (**(code **)(*param_1 + 0x18))((void *)(param_1));
  switch(local_a8) {
  case 2: ;
  case 4: ;
switchD_008ed1c6_caseD_2: ;
    pvVar11 = (void *)FUN_008e2540(0xc4,this);
    if (pvVar11 == (void *)0x0) goto switchD_008ed1c6_caseD_c;
    puStack_4b4 = FUN_008e7f90(pvVar11,(int)this,param_1,3);
    break;
  case 3: ;
    if (((iVar18 != 1) || (cVar5 != '\0')) || (cVar6 != '\0')) goto switchD_008ed1c6_caseD_2;
    pvVar11 = (void *)FUN_008e2540(0x5c,this);
    if (pvVar11 == (void *)0x0) goto switchD_008ed1c6_caseD_c;
    puStack_4b4 = FUN_008ebc50(pvVar11,(int)this,param_1,2);
    break;
  case 5: ;
    pvVar11 = (void *)FUN_008e2540(0x100,this);
    if (pvVar11 == (void *)0x0) goto switchD_008ed1c6_caseD_c;
    puStack_4b4 = FUN_008eb250(pvVar11,(int)this,param_1);
    break;
  case 6: ;
  case 7: ;
    pvVar11 = (void *)FUN_008e2540(0x10c,this);
    if (pvVar11 == (void *)0x0) goto switchD_008ed1c6_caseD_c;
    puStack_4b4 = FUN_008f1120(pvVar11,(int)this,param_1);
    break;
  case 8: ;
    pvVar11 = (void *)FUN_008e2540(0x80,this);
    if (pvVar11 == (void *)0x0) goto switchD_008ed1c6_caseD_c;
    puStack_4b4 = FUN_008ec170(pvVar11,(int)this,param_1);
    break;
  case 9: ;
    pvVar11 = (void *)FUN_008e2540(0x60,this);
    if (pvVar11 == (void *)0x0) goto switchD_008ed1c6_caseD_c;
    puStack_4b4 = FUN_008ebd00(pvVar11,(int)this,param_1,0);
    break;
  case 10: ;
    pvVar11 = (void *)FUN_008e2540(0x60,this);
    if (pvVar11 == (void *)0x0) goto switchD_008ed1c6_caseD_c;
    puStack_4b4 = FUN_008ebd00(pvVar11,(int)this,param_1,1);
    break;
  case 0xb: ;
    pvVar11 = (void *)FUN_008e2540(0x60,this);
    if (pvVar11 == (void *)0x0) goto switchD_008ed1c6_caseD_c;
    puStack_4b4 = FUN_008ebd00(pvVar11,(int)this,param_1,2);
    break;
  default: ;
    goto switchD_008ed1c6_caseD_c;
  case 0xd: ;
    pvVar11 = (void *)FUN_008e2540(0x60,this);
    if (pvVar11 == (void *)0x0) goto switchD_008ed1c6_caseD_c;
    puStack_4b4 = FUN_008ebd00(pvVar11,(int)this,param_1,3);
    break;
  case 0xe: ;
    pvVar11 = (void *)FUN_008e2540(0xf8,this);
    if (pvVar11 == (void *)0x0) {
      puStack_4b4 = (undefined4 *)0x0;
    }
    else {
      puStack_4b4 = FUN_008ebca0(pvVar11,(int)this,param_1);
    }
    iVar18 = 2;
  }
  if (puStack_4b4 != (undefined4 *)0x0) {
    *(int *)((int)this + 0x268) = *(int *)((int)this + 0x268) + 1;
    puStack_4b4[9] = local_4b8;
    puStack_4b4[0xd] = iVar18;
    puStack_4b4[10] = uVar8;
    puStack_4b4[0xb] = local_a8;
    puStack_4b4[0xc] = local_cc;
    cVar5 = EA_XHTML_Style_StyleState_HasBorder((int)local_450);
    if (cVar5 != '\0') {
      iVar12 = FUN_008e2540(0x34,this);
      puStack_4b4[0x10] = iVar12;
    }
    bVar7 = EA_XHTML_Style_StyleState_HasBackground((int)local_450);
    if (bVar7) {
      pvVar11 = (void *)FUN_008e2540(0x48,this);
      if (pvVar11 == (void *)0x0) {
        uVar9 = 0;
      }
      else {
        uVar9 = FUN_008e6130(pvVar11,this);
      }
      puStack_4b4[0x11] = uVar9;
    }
    cVar5 = '\x01';
    cStack_4b9 = '\x01';
    if ((iStack_a4 == 1) || (iStack_a4 == 2)) {
      cVar5 = '\0';
      cStack_4b9 = '\0';
    }
    if ((param_3 != '\0') || (local_a8 != 3)) {
      param_3 = cVar5;
    }
    if ((iVar18 != 1) && (*(int *)((int)this + 0x40) != 0)) {
      iVar18 = *(int *)(*(int *)((int)this + 0x40) + 0x1c);
      while (0 < iVar18) {
        iVar18 = *(int *)((int)this + 0x40);
        sVar1 = *(short *)(*(int *)(iVar18 + 0x18) + -2 + *(int *)(iVar18 + 0x1c) * 2);
        if (((((sVar1 != 0x20) && (sVar1 != 9)) && (sVar1 != 0xc)) &&
            ((sVar1 != 0xd && (sVar1 != 10)))) && (sVar1 != 0x200b)) break;
        *(int *)(iVar18 + 0x1c) = *(int *)(iVar18 + 0x1c) + -1;
        iVar18 = *(int *)(*(int *)((int)this + 0x40) + 0x1c);
      }
      *(undefined4 *)((int)this + 0x40) = 0;
    }
    if (param_1[6] == 0) {
      local_4b8 = (int *)0x0;
    }
    else {
      local_4b8 = (int *)(param_1[6] + -4);
    }
    while( true ) {
      if (param_1 == (int *)0xffffffe8) {
        piVar13 = (int *)0x0;
      }
      else {
        piVar13 = param_1 + 5;
      }
      if (local_4b8 == piVar13) break;
      iVar18 = Type_0b52a0((int)local_4b8);
      if (iVar18 == 1) {
        puVar10 = FUN_008ecfa0(this,local_4b8,(int)local_450,param_3);
        param_3 = cStack_4b9;
        if ((puVar10 == (undefined4 *)0x0) || (puVar10[0xd] == 2)) {
          if (*(int *)((int)this + 0x40) != 0) {
            iVar18 = *(int *)(*(int *)((int)this + 0x40) + 0x1c);
            while (0 < iVar18) {
              iVar18 = *(int *)((int)this + 0x40);
              sVar1 = *(short *)(*(int *)(iVar18 + 0x18) + -2 + *(int *)(iVar18 + 0x1c) * 2);
              if (((((sVar1 != 0x20) && (sVar1 != 9)) && (sVar1 != 0xc)) &&
                  ((sVar1 != 0xd && (sVar1 != 10)))) && (sVar1 != 0x200b)) break;
              *(int *)(iVar18 + 0x1c) = *(int *)(iVar18 + 0x1c) + -1;
              iVar18 = *(int *)(*(int *)((int)this + 0x40) + 0x1c);
            }
            *(undefined4 *)((int)this + 0x40) = 0;
          }
        }
        else {
LAB_008ed617: ;
          param_3 = '\0';
        }
LAB_008ed61f: ;
        if (puVar10 != (undefined4 *)0x0) {
          puVar15 = puVar10 + 1;
          puVar10[2] = puStack_4b4[7];
          *puVar15 = puStack_4b4 + 6;
          puStack_4b4[7] = puVar15;
          *(undefined4 **)puVar10[2] = puVar15;
        }
      }
      else {
        iVar18 = Type_0b52a0((int)local_4b8);
        if (iVar18 == 2) {
          psVar23 = (short *)local_4b8[6];
          iVar18 = local_4b8[7];
          if (param_3 == '\0') {
LAB_008ed5c5: ;
            if (0 < iVar18) {
              pvVar11 = (void *)FUN_008e2540(0x24,this);
              if (pvVar11 == (void *)0x0) {
                puVar10 = (undefined4 *)0x0;
              }
              else {
                puVar10 = FUN_008eb6f0(pvVar11,(int)this,psVar23,iVar18);
              }
              *(int *)((int)this + 0x268) = *(int *)((int)this + 0x268) + iVar18;
              uVar9 = EA_XHTML_Layout_IsCollapsableWhitespace(psVar23[iVar18 + -1]);
              if ((char)uVar9 == '\0') {
                *(undefined4 *)((int)this + 0x40) = 0;
                goto LAB_008ed617;
              }
              param_3 = cStack_4b9;
              *(undefined4 **)((int)this + 0x40) = puVar10;
              goto LAB_008ed61f;
            }
          }
          else {
            for (; 0 < iVar18; iVar18 = iVar18 + -1) {
              sVar1 = *psVar23;
              if ((((sVar1 != 0x20) && (sVar1 != 9)) && (sVar1 != 0xc)) &&
                 (((sVar1 != 0xd && (sVar1 != 10)) && (sVar1 != 0x200b)))) goto LAB_008ed5c5;
              psVar23 = psVar23 + 1;
            }
          }
        }
      }
      if (local_4b8[1] == 0) {
        local_4b8 = (int *)0x0;
      }
      else {
        local_4b8 = (int *)(local_4b8[1] + -4);
      }
    }
    if (((local_a8 == 6) || (local_a8 == 7)) || (local_a8 == 8)) {
      iVar18 = puStack_4b4[6];
      do {
        if (iVar18 == 0) {
          puVar10 = (undefined4 *)0x0;
        }
        else {
          puVar10 = (undefined4 *)(iVar18 + -4);
        }
        while( true ) {
          if (puStack_4b4 == (undefined4 *)0xffffffe8) {
            puVar15 = (undefined4 *)0x0;
          }
          else {
            puVar15 = puStack_4b4 + 5;
          }
          if (puVar10 == puVar15) {
            if ((local_a8 != 6) && (local_a8 != 7)) goto LAB_008ed9b3;
            if (puStack_4b4[6] == 0) {
              puVar10 = (undefined4 *)0x0;
            }
            else {
              puVar10 = (undefined4 *)(puStack_4b4[6] + -4);
            }
            goto LAB_008ed850;
          }
          puVar15 = puVar10;
          if (6 < (int)puVar10[4]) break;
          while( true ) {
            if (puStack_4b4 == (undefined4 *)0xffffffe8) {
              puVar19 = (undefined4 *)0x0;
            }
            else {
              puVar19 = puStack_4b4 + 5;
            }
            if ((puVar15 == puVar19) || (6 < (int)puVar15[4])) break;
            if (puVar15[1] == 0) {
              puVar15 = (undefined4 *)0x0;
            }
            else {
              puVar15 = (undefined4 *)(puVar15[1] + -4);
            }
          }
          if (((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -0xf8 < 0) &&
             (uVar9 = AllocateNewBlock(this,0xf8), (char)uVar9 == '\0')) {
LAB_008ed760: ;
            puVar19 = (undefined4 *)0x0;
          }
          else {
            puVar19 = *(undefined4 **)((int)this + 0xc);
            *(undefined4 **)((int)this + 0xc) = puVar19 + 0x3e;
            *(undefined4 **)((int)this + 0x10) = puVar19 + 0x3e;
            if (puVar19 == (undefined4 *)0x0) goto LAB_008ed760;
            FUN_008e7f90(puVar19,(int)this,0,7);
            *puVar19 = &PTR_FUN_01437e18;
            puVar19[0x31] = 1;
            puVar19[0x32] = 1;
            puVar19[0x33] = 0;
            puVar19[0x34] = 0;
            puVar19[0x35] = 0;
            puVar19[0x36] = 0;
          }
          puVar19[0xd] = 2;
          puVar19[9] = 0;
          puVar19[10] = 0;
          puVar19[0xb] = 0xe;
          puVar19[0xc] = 0;
          if (puVar19 == (undefined4 *)0xffffffe8) {
            puVar16 = (undefined4 *)0x0;
          }
          else {
            puVar16 = puVar19 + 5;
          }
          if (puVar10 != puVar15) {
            if (puVar15[2] == 0) {
              iVar18 = 0;
            }
            else {
              iVar18 = puVar15[2] + -4;
            }
            piVar13 = (int *)(iVar18 + 4);
            *(undefined4 *)(*(int *)(iVar18 + 4) + 4) = puVar10[2];
            *(int *)puVar10[2] = *piVar13;
            if (puVar16[2] == 0) {
              iVar18 = 0;
            }
            else {
              iVar18 = puVar16[2] + -4;
            }
            *(undefined4 *)(iVar18 + 4) = puVar10 + 1;
            puVar10[2] = (undefined4 *)(iVar18 + 4);
            *piVar13 = (int)(puVar16 + 1);
            puVar16[2] = piVar13;
          }
          if (puVar15[2] == 0) {
            iVar18 = 0;
          }
          else {
            iVar18 = puVar15[2] + -4;
          }
          piVar13 = puVar19 + 1;
          puVar15[2] = piVar13;
          *(int *)(iVar18 + 4) = (int)piVar13;
          *piVar13 = (int)(puVar15 + 1);
          puVar19[2] = (int *)(iVar18 + 4);
          puVar10 = puVar15;
        }
        iVar18 = puVar10[1];
      } while( true );
    }
LAB_008ed9b3: ;
    if ((puStack_4b4[0xd] != 1) && (puStack_4b4[0xd] != 0)) {
      piVar13 = puStack_4b4 + 6;
      bVar7 = false;
      bVar2 = false;
      if (puStack_4b4[6] == 0) goto LAB_008ed9e4;
      piVar20 = (int *)(puStack_4b4[6] + -4);
      while( true ) {
        if (piVar13 == (int *)0x0) {
          piVar22 = (int *)0x0;
        }
        else {
          piVar22 = puStack_4b4 + 5;
        }
        if (piVar20 == piVar22) break;
        iVar18 = (**(code **)(*piVar20 + 0x1c))((void *)(piVar20));
        if (iVar18 == 1) {
          bVar7 = true;
        }
        else {
          iVar18 = (**(code **)(*piVar20 + 0x1c))((void *)(piVar20));
          if (iVar18 == 2) {
            bVar2 = true;
          }
        }
        if (piVar20[1] == 0) {
LAB_008ed9e4: ;
          piVar20 = (int *)0x0;
        }
        else {
          piVar20 = (int *)(piVar20[1] + -4);
        }
      }
      if ((bVar7) && (bVar2)) {
        if (*piVar13 == 0) goto LAB_008eda44;
        piVar20 = (int *)(*piVar13 + -4);
        while( true ) {
          if (piVar13 == (int *)0x0) {
            piVar22 = (int *)0x0;
          }
          else {
            piVar22 = puStack_4b4 + 5;
          }
          if (piVar20 == piVar22) break;
          iVar18 = (**(code **)(*piVar20 + 0x1c))((void *)(piVar20));
          piVar22 = piVar20;
          piVar21 = piVar20;
          local_4b8 = piVar20;
          if (iVar18 == 1) {
            while( true ) {
              if (piVar13 == (int *)0x0) {
                piVar14 = (int *)0x0;
              }
              else {
                piVar14 = puStack_4b4 + 5;
              }
              if (((piVar21 == piVar14) || (iVar18 = (**(code **)(*piVar21 + 0x1c))((void *)(piVar21)), iVar18 == 2))
                 || (iVar18 = (**(code **)(*piVar21 + 0x1c))((void *)(piVar21)), iVar18 == 5)) break;
              iVar12 = (**(code **)(*piVar21 + 0x1c))((void *)(piVar21));
              iVar18 = piVar21[1];
              if (iVar12 == 1) {
                if (iVar18 == 0) {
                  local_4b8 = (int *)0x0;
                  piVar22 = (int *)0x0;
                  piVar21 = (int *)0x0;
                }
                else {
                  piVar22 = (int *)(iVar18 + -4);
                  piVar21 = piVar22;
                  local_4b8 = piVar22;
                }
              }
              else if (iVar18 == 0) {
                piVar21 = (int *)0x0;
              }
              else {
                piVar21 = (int *)(iVar18 + -4);
              }
            }
            if (((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -0x40 < 0) &&
               (uVar9 = AllocateNewBlock(this,0x40), (char)uVar9 == '\0')) {
LAB_008edb21: ;
              puVar10 = (undefined4 *)0x0;
            }
            else {
              puVar10 = *(undefined4 **)((int)this + 0xc);
              *(undefined4 **)((int)this + 0xc) = puVar10 + 0x10;
              *(undefined4 **)((int)this + 0x10) = puVar10 + 0x10;
              if (puVar10 == (undefined4 *)0x0) goto LAB_008edb21;
              FUN_008eae40(puVar10,(int)this,4);
              puVar15 = puVar10 + 6;
              *puVar10 = &PTR_FUN_01437df8;
              puVar10[7] = puVar15;
              *puVar15 = puVar15;
            }
            if (puVar10 == (undefined4 *)0xffffffe8) {
              puVar15 = (undefined4 *)0x0;
            }
            else {
              puVar15 = puVar10 + 5;
            }
            if (piVar20 != piVar22) {
              if (piVar22[2] == 0) {
                iVar18 = 0;
              }
              else {
                iVar18 = piVar22[2] + -4;
              }
              piVar22 = (int *)(iVar18 + 4);
              *(int *)(*(int *)(iVar18 + 4) + 4) = piVar20[2];
              *(int *)piVar20[2] = *piVar22;
              if (puVar15[2] == 0) {
                iVar18 = 0;
              }
              else {
                iVar18 = puVar15[2] + -4;
              }
              *(int *)(iVar18 + 4) = (int)(piVar20 + 1);
              piVar20[2] = iVar18 + 4;
              *piVar22 = (int)(puVar15 + 1);
              puVar15[2] = piVar22;
              piVar22 = local_4b8;
            }
            if (piVar22[2] == 0) {
              iVar18 = 0;
            }
            else {
              iVar18 = piVar22[2] + -4;
            }
            if (puVar10 == (undefined4 *)0x0) {
              puVar15 = (undefined4 *)0x0;
            }
            else {
              puVar15 = puVar10 + 1;
            }
            piVar22[2] = (int)puVar15;
            *(int *)(iVar18 + 4) = (int)puVar15;
            puVar10[2] = (int *)(iVar18 + 4);
            puVar10[1] = piVar22 + 1;
            piVar20 = piVar21;
          }
          else if (piVar20[1] == 0) {
LAB_008eda44: ;
            piVar20 = (int *)0x0;
          }
          else {
            piVar20 = (int *)(piVar20[1] + -4);
          }
        }
      }
    }
    FUN_008e8650((int)local_450);
    if ((local_4a8 != (undefined1 *)0x0) && (local_4a8 != local_498)) {
      FUN_00f47380((int)local_4a8);
    }
    return puStack_4b4;
  }
switchD_008ed1c6_caseD_c: ;
  FUN_008e8650((int)local_450);
  if ((local_4a8 != (undefined1 *)0x0) && (local_4a8 != local_498)) {
    FUN_00f47380((int)local_4a8);
  }
  return (undefined4 *)0x0;
LAB_008ed850: ;
  if (puStack_4b4 == (undefined4 *)0xffffffe8) {
    puVar15 = (undefined4 *)0x0;
  }
  else {
    puVar15 = puStack_4b4 + 5;
  }
  if (puVar10 != puVar15) {
    puVar15 = puVar10;
    if (puVar10[4] == 7) {
      while( true ) {
        if (puStack_4b4 == (undefined4 *)0xffffffe8) {
          puVar19 = (undefined4 *)0x0;
        }
        else {
          puVar19 = puStack_4b4 + 5;
        }
        if ((puVar15 == puVar19) || (puVar15[4] != 7)) break;
        if (puVar15[1] == 0) {
          puVar15 = (undefined4 *)0x0;
        }
        else {
          puVar15 = (undefined4 *)(puVar15[1] + -4);
        }
      }
      if (((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) + -0x80 < 0) &&
         (uVar9 = AllocateNewBlock(this,0x80), (char)uVar9 == '\0')) {
LAB_008ed906: ;
        puVar19 = (undefined4 *)0x0;
      }
      else {
        puVar19 = *(undefined4 **)((int)this + 0xc);
        *(undefined4 **)((int)this + 0xc) = puVar19 + 0x20;
        *(undefined4 **)((int)this + 0x10) = puVar19 + 0x20;
        if (puVar19 == (undefined4 *)0x0) goto LAB_008ed906;
        FUN_008eae40(puVar19,(int)this,8);
        puVar16 = puVar19 + 6;
        puVar19[7] = puVar16;
        *puVar16 = puVar16;
        puVar19[8] = 0;
        puVar19[9] = 0;
        puVar19[10] = 0;
        puVar19[0xd] = 0;
        puVar19[0xe] = 0;
        puVar19[0xf] = 0;
        puVar19[0x10] = 0;
        puVar19[0x11] = 0;
        *puVar19 = &PTR_FUN_01437e8c;
        puVar19[0x17] = 0;
        puVar19[0x18] = 0;
        puVar19[0x19] = 0;
      }
      puVar19[0xd] = 2;
      puVar19[9] = 0;
      puVar19[10] = 0;
      puVar19[0xb] = 0xe;
      puVar19[0xc] = 0;
      if (puVar19 == (undefined4 *)0xffffffe8) {
        puVar16 = (undefined4 *)0x0;
      }
      else {
        puVar16 = puVar19 + 5;
      }
      if (puVar10 != puVar15) {
        if (puVar15[2] == 0) {
          iVar18 = 0;
        }
        else {
          iVar18 = puVar15[2] + -4;
        }
        piVar13 = (int *)(iVar18 + 4);
        *(undefined4 *)(*(int *)(iVar18 + 4) + 4) = puVar10[2];
        *(int *)puVar10[2] = *piVar13;
        if (puVar16[2] == 0) {
          iVar18 = 0;
        }
        else {
          iVar18 = puVar16[2] + -4;
        }
        *(int *)(iVar18 + 4) = (int)(puVar10 + 1);
        puVar10[2] = (int *)(iVar18 + 4);
        *piVar13 = (int)(puVar16 + 1);
        puVar16[2] = piVar13;
      }
      if (puVar15[2] == 0) {
        iVar18 = 0;
      }
      else {
        iVar18 = puVar15[2] + -4;
      }
      piVar13 = puVar19 + 1;
      puVar15[2] = piVar13;
      *(int *)(iVar18 + 4) = (int)piVar13;
      puVar19[2] = (int *)(iVar18 + 4);
      *piVar13 = (int)(puVar15 + 1);
      puVar10 = puVar15;
    }
    else if (puVar10[1] == 0) {
      puVar10 = (undefined4 *)0x0;
    }
    else {
      puVar10 = (undefined4 *)(puVar10[1] + -4);
    }
    goto LAB_008ed850;
  }
  goto LAB_008ed9b3;
}
#undef cStack_4b9
#undef local_4b8
#undef puStack_4b4
#undef local_4a8
#undef local_4a4
#undef local_4a0
#undef local_498
#undef local_490
#undef local_450
#undef local_d4
#undef local_cc
#undef local_a8
#undef iStack_a4

// FUN_008edc30 @ 0x008edc30 (SporeApp(V2).c:783322) [frame]
void FUN_008edc30(void *param_1)
{
  GHIDRA_FRAME(0x450);
  int *piVar1;
  undefined4 *puVar2;
#define local_450 GHIDRA_FARR(undefined1, [1104], 0x450)
  
  if ((*(int *)((int)param_1 + 0x3c) == 0) &&
     (piVar1 = FUN_008e2810(*(int *)((int)param_1 + 0x24)), piVar1 != (int *)0x0)) {
    FUN_008fbe00(local_450,param_1);
    *(undefined4 *)((int)param_1 + 0x40) = 0;
    *(undefined4 *)((int)param_1 + 0x268) = 0;
    puVar2 = FUN_008ecfa0(param_1,piVar1,(int)local_450,'\x01');
    *(undefined4 **)((int)param_1 + 0x3c) = puVar2;
    FUN_008e8650((int)local_450);
  }
  return;
}
#undef local_450

// FUN_008edc90 @ 0x008edc90 (SporeApp(V2).c:783343) [vcall_this]
void FUN_008edc90(void *this, int *param_1)
{
  int *piVar1;
  uint uVar2;
  
  if (*(int **)((int)this + 0x24) != param_1) {
    FUN_008eb7a0((int)this);
    EA_XHTML_Layout_Page_DestroyLayoutItems(*(int **)((int)this + 0x3c));
    FUN_00e25bd0((void *)((int)this + 0x44),*(int **)((int)this + 0x44),*(int **)((int)this + 0x48))
    ;
    FUN_00928c40(this,(int *)0x0);
    piVar1 = *(int **)((int)this + 0x24);
    if (param_1 != piVar1) {
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      *(int **)((int)this + 0x24) = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    *(undefined4 *)((int)this + 0x3c) = 0;
    *(undefined4 *)((int)this + 0x260) = 0;
    *(undefined4 *)((int)this + 0x264) = 0;
    if (*(void **)((int)this + 0x24) != (void *)0x0) {
      uVar2 = FUN_008e29e0(*(void **)((int)this + 0x24),'\x01');
      if ((char)uVar2 == '\0') {
        FUN_008edc30(this);
      }
    }
  }
  return;
}

// FUN_008edd30 @ 0x008edd30 (SporeApp(V2).c:783380)
void FUN_008edd30(void *this, undefined4 param_1, undefined4 *param_2)
{
  FUN_0089b250(this,param_1,param_2,'\0','\0');
  return;
}

// FUN_008edd50 @ 0x008edd50 (SporeApp(V2).c:783389) [ci_lift, unknown_ret]
undefined4 FUN_008edd50_ghidra(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = FUN_006e64f0((int)this);
  *(undefined4 *)(iVar1 + 0x348) = *param_1;
  *(undefined4 *)(iVar1 + 0x33c) = param_1[1];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008edd80 @ 0x008edd80 (SporeApp(V2).c:783402)
void FUN_008edd80(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = FUN_006e64f0((int)this);
  *param_1 = *(undefined4 *)(iVar1 + 0x348);
  param_1[1] = *(undefined4 *)(iVar1 + 0x33c);
  return;
}

// FUN_008eddb0 @ 0x008eddb0 (SporeApp(V2).c:783415) [frame]
void FUN_008eddb0(int param_1)
{
  GHIDRA_FRAME(0x8);
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar3 = *(float *)(param_1 + 0x544);
  *(undefined4 *)(param_1 + 0x558) = *(undefined4 *)(param_1 + 0x54c);
  pfVar1 = (float *)(param_1 + 0x554);
  pfVar2 = (float *)(param_1 + 0x558);
  iVar4 = *(int *)(param_1 + 0xb7c);
  *pfVar1 = fVar3;
  for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x5c)) {
    if (*(int *)(iVar4 + 0x54) == 1) {
      local_8 = *(float *)(iVar4 + 0x6c) + fVar3;
      pfVar5 = &local_8;
      if (local_8 < *pfVar1 || local_8 == *pfVar1) {
        pfVar5 = pfVar1;
      }
      *pfVar1 = *pfVar5;
    }
    else {
      local_4 = *(float *)(iVar4 + 100) + fVar3;
      pfVar5 = &local_4;
      if (local_4 < *pfVar2 || local_4 == *pfVar2) {
        pfVar5 = pfVar2;
      }
      *pfVar2 = *pfVar5;
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_008ede40 @ 0x008ede40 (SporeApp(V2).c:783455)
void FUN_008ede40(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x544) = *param_1;
  *(undefined4 *)((int)this + 0x548) = param_1[1];
  *(undefined4 *)((int)this + 0x54c) = param_1[2];
  *(undefined4 *)((int)this + 0x550) = param_1[3];
  FUN_008eddb0((int)this);
  *(float *)((int)this + 0x538) = *(float *)((int)this + 0x530) - *(float *)((int)this + 0x544);
  *(float *)((int)this + 0x53c) = *(float *)((int)this + 0x534) - *(float *)((int)this + 0x548);
  return;
}

// FUN_008edeb0 @ 0x008edeb0 (SporeApp(V2).c:783470)
void FUN_008edeb0(void *this, double param_1_, double param_2_, double param_3_, double param_4_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)((int)this + 0x544);
  fVar2 = *(float *)((int)this + 0x548);
  *(float *)((int)this + 0x544) = param_1 + fVar1;
  *(float *)((int)this + 0x548) = param_2 + fVar2;
  *(float *)((int)this + 0x54c) = param_3 + fVar1;
  *(float *)((int)this + 0x550) = param_4 + fVar2;
  FUN_008eddb0((int)this);
  *(float *)((int)this + 0x538) = *(float *)((int)this + 0x530) - *(float *)((int)this + 0x544);
  *(float *)((int)this + 0x53c) = *(float *)((int)this + 0x534) - *(float *)((int)this + 0x548);
  return;
}

// FUN_008edf60 @ 0x008edf60 (SporeApp(V2).c:783490)
void FUN_008edf60(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)((int)this + 0xb7c);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  if (*piVar2 == 0) {
    *piVar2 = param_1;
  }
  else {
    *(int *)(*(int *)((int)this + 0xb80) + 0x5c) = param_1;
  }
  *(int *)((int)this + 0xb80) = param_1;
  iVar1 = *piVar2;
  while (iVar1 != 0) {
    iVar1 = *piVar2;
    if (*(float *)((int)this + 0x55c) + *(float *)((int)this + 0x548) < *(float *)(iVar1 + 0x70)) {
      piVar2 = (int *)(iVar1 + 0x5c);
    }
    else {
      *piVar2 = *(int *)(iVar1 + 0x5c);
    }
    iVar1 = *piVar2;
  }
  FUN_008eddb0((int)this);
  return;
}

// int_1b4600 @ 0x008edfc0 (SporeApp(V2).c:783522)
int int_1b4600(int param_1, int param_2, uint *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_2 - param_1) / 0xc;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (*(uint *)(param_1 + 8 + iVar1 * 0xc) < *param_3) {
        param_1 = param_1 + iVar1 * 0xc + 0xc;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return param_1;
}

// FUN_008ee010 @ 0x008ee010 (SporeApp(V2).c:783544) [frame]
uint FUN_008ee010(void *this, void *param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  uint uVar2;
  bool bVar3;
  void *this_00;
  uint uVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  double dVar8;
#define local_4c GHIDRA_FARR(float, [2], 0x4c)
#define local_44 GHIDRA_FARR(int, [16], 0x44)
  
  this_00 = (void *)GetLineLayout((int)this);
  FUN_00897640(this,*(float *)((int)this + 0x558) - *(float *)((int)this + 0x554),
               *(float *)((int)this + 0x554),*(undefined4 *)((int)this + 0x55c));
  uVar4 = FUN_0089cf10(this);
  do {
    if (uVar4 != 1) {
      return uVar4 & 0xffffff00;
    }
    FUN_0089d9a0(this);
    dVar8 = ceil((double)*(float *)((int)this_00 + 0xa0));
    local_4c[0] = (float)dVar8;
    dVar8 = floor((double)*(float *)((int)this_00 + 0xa4));
    local_4c[0] = (local_4c[0] - (float)dVar8) + *(float *)((int)this + 0x55c);
    *(float *)((int)this + 0x55c) = local_4c[0];
    if ((0.0 <= *(float *)((int)this + 0x53c)) && (*(float *)((int)this + 0x53c) < local_4c[0])) {
      iVar6 = FUN_00897e00(this_00,*(float *)((int)this + 0x530),*(undefined4 *)((int)this + 0x53c),
                           '\x01',0,local_44,0);
      uVar4 = 0;
      if ((*(int *)((int)this + 0x568) - *(int *)((int)this + 0x564)) / 0xc != 0) {
        iVar1 = *(int *)((int)this + 0x560);
        uVar2 = *(uint *)((int)this + 0x564);
        local_4c[0] = (float)(iVar1 + 1 + iVar6);
        uVar4 = int_1b4600(uVar2,*(int *)((int)this + 0x568),(uint *)local_4c);
        if (uVar4 != uVar2) {
          local_4c[0] = 0.0;
          local_4c[1] = 0.0;
          uVar7 = FUN_008e69b0(param_1,*(int *)(uVar4 - 0xc),0,
                               (*(int *)(uVar4 - 8) - *(int *)(uVar4 - 4)) + iVar1 + iVar6,
                               (int *)local_4c);
          return CONCAT31((int3)((uint)uVar7 >> 8),1);
        }
      }
      return uVar4 & 0xffffff00;
    }
    bVar3 = false;
    *(int *)((int)this + 0x560) =
         *(int *)((int)this + 0x560) +
         (*(int *)((int)this_00 + 8) - *(int *)((int)this_00 + 4) >> 1);
    piVar5 = (int *)((int)this + 0xb7c);
    if (*(int *)((int)this + 0xb7c) != 0) {
      do {
        iVar6 = *piVar5;
        if (*(float *)((int)this + 0x548) + *(float *)((int)this + 0x55c) < *(float *)(iVar6 + 0x70)
           ) {
          piVar5 = (int *)(iVar6 + 0x5c);
        }
        else {
          *piVar5 = *(int *)(iVar6 + 0x5c);
          bVar3 = true;
        }
      } while (*piVar5 != 0);
      if (bVar3) {
        FUN_008eddb0((int)this);
      }
    }
    FUN_00897640(this,*(float *)((int)this + 0x558) - *(float *)((int)this + 0x554),
                 *(float *)((int)this + 0x554),*(undefined4 *)((int)this + 0x55c));
    FUN_0089c5d0(this,'\0');
    uVar4 = FUN_0089cf10(this);
  } while( true );
}
#undef local_4c
#undef local_44

// FUN_008ee240 @ 0x008ee240 (SporeApp(V2).c:783624)
void * FUN_008ee240(void *this, undefined4 *param_1)
{
  int iVar1;
  
  FUN_0089d820(this,0);
  *(undefined4 *)((int)this + 0x530) = *param_1;
  *(undefined4 *)((int)this + 0x534) = param_1[1];
  *(undefined4 *)((int)this + 0x538) = *param_1;
  iVar1 = (int)this + 0x57c;
  *(undefined4 *)((int)this + 0x53c) = param_1[1];
  *(undefined4 *)((int)this + 0x540) = 0;
  *(undefined4 *)((int)this + 0x544) = 0;
  *(undefined4 *)((int)this + 0x548) = 0;
  *(undefined4 *)((int)this + 0x54c) = 0;
  *(undefined4 *)((int)this + 0x550) = 0;
  *(undefined4 *)((int)this + 0x560) = 0;
  *(undefined4 *)((int)this + 0x554) = 0;
  *(undefined4 *)((int)this + 0x558) = 0;
  *(undefined4 *)((int)this + 0x55c) = 0;
  *(int *)((int)this + 0x574) = iVar1;
  *(int *)((int)this + 0x568) = iVar1;
  *(int *)((int)this + 0x564) = iVar1;
  *(int *)((int)this + 0x56c) = (int)this + 0xb7c;
  *(undefined4 *)((int)this + 0xb7c) = 0;
  *(undefined4 *)((int)this + 0xb80) = 0;
  return this;
}

// FUN_008ee2f0 @ 0x008ee2f0 (SporeApp(V2).c:783655)
void * FUN_008ee2f0(void *this, int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  FUN_0089d820(this,0);
  uVar2 = *(undefined4 *)(param_1 + 0x540);
  *(undefined4 *)((int)this + 0x530) = *(undefined4 *)(param_1 + 0x530);
  *(undefined4 *)((int)this + 0x534) = *(undefined4 *)(param_1 + 0x534);
  *(undefined4 *)((int)this + 0x538) = *(undefined4 *)(param_1 + 0x530);
  *(undefined4 *)((int)this + 0x53c) = *(undefined4 *)(param_1 + 0x534);
  *(undefined4 *)((int)this + 0x540) = uVar2;
  *(undefined4 *)((int)this + 0x544) = *(undefined4 *)(param_1 + 0x544);
  *(undefined4 *)((int)this + 0x548) = *(undefined4 *)(param_1 + 0x548);
  *(undefined4 *)((int)this + 0x54c) = *(undefined4 *)(param_1 + 0x54c);
  iVar1 = (int)this + 0x57c;
  *(undefined4 *)((int)this + 0x550) = *(undefined4 *)(param_1 + 0x550);
  *(undefined4 *)((int)this + 0x554) = 0;
  *(undefined4 *)((int)this + 0x558) = 0;
  *(undefined4 *)((int)this + 0x55c) = 0;
  *(undefined4 *)((int)this + 0x560) = 0;
  *(int *)((int)this + 0x574) = iVar1;
  *(int *)((int)this + 0x568) = iVar1;
  *(int *)((int)this + 0x564) = iVar1;
  *(int *)((int)this + 0x56c) = (int)this + 0xb7c;
  *(float *)((int)this + 0x538) = *(float *)((int)this + 0x530) - *(float *)((int)this + 0x544);
  *(undefined4 *)((int)this + 0xb7c) = 0;
  *(undefined4 *)((int)this + 0xb80) = 0;
  *(float *)((int)this + 0x53c) = *(float *)((int)this + 0x534) - *(float *)((int)this + 0x548);
  return this;
}

// FUN_008ee400 @ 0x008ee400 (SporeApp(V2).c:783690) [frame]
void FUN_008ee400(void *this, int param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)this + 0x568);
  if (puVar1 < *(undefined4 **)((int)this + 0x56c)) {
    *(undefined4 **)((int)this + 0x568) = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
    }
  }
  else {
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_00a27910((void *)((int)this + 0x564),puVar1,&local_c);
  }
  *(undefined4 *)(*(int *)((int)this + 0x568) + -0xc) = *(undefined4 *)((int)this + 0x540);
  *(undefined4 *)(*(int *)((int)this + 0x568) + -8) = *(undefined4 *)(param_1 + 0x14);
  iVar2 = *(int *)((int)this + 0x568);
  uVar3 = GetEndCharIndex((int)this);
  *(undefined4 *)(iVar2 + -4) = uVar3;
  FUN_0089b360(this,param_2);
  FUN_0089b1e0(this,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_008ee4a0 @ 0x008ee4a0 (SporeApp(V2).c:783727) [frame]
uint FUN_008ee4a0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x50);
  bool bVar1;
  void *this_00;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  double dVar8;
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FARR(float, [17], 0x48)
  
  this_00 = (void *)GetLineLayout((int)this);
  FUN_00897640(this,*(float *)((int)this + 0x558) - *(float *)((int)this + 0x554),
               *(float *)((int)this + 0x554),*(undefined4 *)((int)this + 0x55c));
  iVar2 = GetLineState((int)this);
  do {
    if (iVar2 == 2) {
LAB_008ee618: ;
      FUN_0089cdf0(this,'\x01');
      puVar4 = FUN_009e0480((void *)((int)this + 0x564),*(undefined4 **)((int)this + 0x564),
                            *(undefined4 **)((int)this + 0x568));
      *(undefined4 *)((int)this + 0x560) = 0;
      return (uint)puVar4 & 0xffffff00;
    }
    FUN_0089d9a0(this);
    local_48[0] = *(float *)((int)this + 0x55c);
    dVar8 = ceil((double)*(float *)((int)this_00 + 0xa0));
    local_4c = (float)dVar8;
    dVar8 = floor((double)*(float *)((int)this_00 + 0xa4));
    local_4c = (local_4c - (float)dVar8) + *(float *)((int)this + 0x55c);
    *(float *)((int)this + 0x55c) = local_4c;
    if ((local_48[0] <= *(float *)((int)this + 0x53c)) && (*(float *)((int)this + 0x53c) < local_4c)
       ) {
      uVar5 = FUN_00897e00(this_00,*(float *)((int)this + 0x530),*(undefined4 *)((int)this + 0x53c),
                           '\x01',0,(int *)&local_4c,0);
      if ((uVar5 < *(uint *)((int)this_00 + 0x90)) &&
         (iVar7 = *(int *)((int)this + 0x568) - *(int *)((int)this + 0x564), iVar2 = iVar7 >> 0x1f,
         iVar7 / 0xc + iVar2 != iVar2)) {
        iVar2 = *(int *)((int)this + 0x560);
        local_48[0] = (float)(iVar2 + 1 + uVar5);
        iVar7 = int_1b4600(*(int *)((int)this + 0x564),*(int *)((int)this + 0x568),
                             (uint *)local_48);
        if (iVar7 != *(int *)((int)this + 0x564)) {
          local_48[0] = 0.0;
          local_48[1] = 0.0;
          uVar6 = FUN_008e69b0(param_1,*(int *)(iVar7 + -0xc),0,
                               (*(int *)(iVar7 + -8) - *(int *)(iVar7 + -4)) + iVar2 + uVar5,
                               (int *)local_48);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
      goto LAB_008ee618;
    }
    bVar1 = false;
    *(int *)((int)this + 0x560) =
         *(int *)((int)this + 0x560) +
         (*(int *)((int)this_00 + 8) - *(int *)((int)this_00 + 4) >> 1);
    piVar3 = (int *)((int)this + 0xb7c);
    if (*(int *)((int)this + 0xb7c) != 0) {
      do {
        iVar2 = *piVar3;
        if (*(float *)((int)this + 0x548) + *(float *)((int)this + 0x55c) < *(float *)(iVar2 + 0x70)
           ) {
          piVar3 = (int *)(iVar2 + 0x5c);
        }
        else {
          *piVar3 = *(int *)(iVar2 + 0x5c);
          bVar1 = true;
        }
      } while (*piVar3 != 0);
      if (bVar1) {
        FUN_008eddb0((int)this);
      }
    }
    FUN_00897640(this,*(float *)((int)this + 0x558) - *(float *)((int)this + 0x554),
                 *(float *)((int)this + 0x554),*(undefined4 *)((int)this + 0x55c));
    FUN_0089c5d0(this,'\0');
    iVar2 = GetLineState((int)this);
  } while( true );
}
#undef local_4c
#undef local_48

// FUN_008ee720 @ 0x008ee720 (SporeApp(V2).c:783814)
void FUN_008ee720(void *this, undefined4 param_1, undefined4 *param_2)
{
  FUN_0089b250((void *)((int)this + 4),param_1,param_2,'\0','\0');
  return;
}

// FUN_008ee740 @ 0x008ee740 (SporeApp(V2).c:783823)
void FUN_008ee740(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = FUN_006e64f0((int)this + 4);
  *(undefined4 *)(iVar1 + 0x348) = *param_1;
  *(undefined4 *)(iVar1 + 0x33c) = param_1[1];
  return;
}

// FUN_008ee770 @ 0x008ee770 (SporeApp(V2).c:783836)
void FUN_008ee770(void *this, undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = FUN_006e64f0((int)this + 4);
  *param_1 = *(undefined4 *)(iVar1 + 0x348);
  param_1[1] = *(undefined4 *)(iVar1 + 0x33c);
  return;
}

// FUN_008ee7b0 @ 0x008ee7b0 (SporeApp(V2).c:783860) [vcall_this]
void FUN_008ee7b0(void *this, double param_1_, double param_2_, double param_3_, double param_4_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  (**(code **)(**(int **)this + 0x38))
            ((void *)(*(int *)this), *(float *)((int)this + 0x534) + param_1,*(float *)((int)this + 0x538) + param_2,
             *(float *)((int)this + 0x534) + param_3,*(float *)((int)this + 0x538) + param_4);
  return;
}

// FUN_008ee810 @ 0x008ee810 (SporeApp(V2).c:783871)
undefined4 * FUN_008ee810(void *this, undefined4 param_1, undefined4 *param_2, undefined4 *param_3)
{
  *(undefined4 *)this = param_1;
  FUN_0089d820((void *)((int)this + 4),0);
  *(undefined4 *)((int)this + 0x534) = *param_2;
  *(undefined4 *)((int)this + 0x538) = param_2[1];
  *(undefined4 *)((int)this + 0x53c) = param_2[2];
  *(undefined4 *)((int)this + 0x540) = param_2[3];
  *(undefined4 *)((int)this + 0x544) = *param_3;
  *(undefined4 *)((int)this + 0x548) = param_3[1];
  *(undefined4 *)((int)this + 0x54c) = param_3[2];
  *(undefined4 *)((int)this + 0x550) = param_3[3];
  *(undefined4 *)((int)this + 0x564) = 0;
  *(undefined4 *)((int)this + 0x568) = 0;
  *(undefined4 *)((int)this + 0x56c) = 0;
  *(undefined4 *)((int)this + 0x570) = 0;
  *(undefined4 *)((int)this + 0x574) = 0;
  *(undefined4 *)((int)this + 0x554) = 0;
  *(undefined4 *)((int)this + 0x558) = 0;
  *(undefined4 *)((int)this + 0x55c) = 0;
  *(undefined4 *)((int)this + 0x560) = 0xffffffff;
  return this;
}

// FUN_008ee8c0 @ 0x008ee8c0 (SporeApp(V2).c:783899)
undefined4 * FUN_008ee8c0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  FUN_0089d820((void *)((int)this + 4),0);
  *(undefined4 *)((int)this + 0x534) = param_1[0x14d];
  *(undefined4 *)((int)this + 0x538) = param_1[0x14e];
  *(undefined4 *)((int)this + 0x53c) = param_1[0x14f];
  *(undefined4 *)((int)this + 0x540) = param_1[0x150];
  *(undefined4 *)((int)this + 0x544) = param_1[0x151];
  *(undefined4 *)((int)this + 0x548) = param_1[0x152];
  *(undefined4 *)((int)this + 0x54c) = param_1[0x153];
  *(undefined4 *)((int)this + 0x550) = param_1[0x154];
  *(undefined4 *)((int)this + 0x564) = 0;
  *(undefined4 *)((int)this + 0x568) = 0;
  *(undefined4 *)((int)this + 0x56c) = 0;
  *(undefined4 *)((int)this + 0x570) = 0;
  *(undefined4 *)((int)this + 0x574) = 0;
  *(undefined4 *)((int)this + 0x554) = 0;
  *(undefined4 *)((int)this + 0x558) = 0;
  *(undefined4 *)((int)this + 0x55c) = 0;
  *(undefined4 *)((int)this + 0x560) = 0xffffffff;
  return this;
}

// FUN_008ee990 @ 0x008ee990 (SporeApp(V2).c:783926) [frame]
void FUN_008ee990(void *this, void *param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x8);
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  pvVar1 = param_1;
  uVar2 = FUN_008eaf30(param_1,(int *)&param_1,&local_4,*(int *)((int)param_1 + 0x1c));
  if ((char)uVar2 != '\0') {
    iVar3 = GetEndCharIndex((int)this + 4);
    local_8 = (int)param_1 + iVar3;
    puVar4 = &local_8;
    if (*(uint *)((int)this + 0x560) <= (uint)((int)param_1 + iVar3)) {
      puVar4 = (uint *)((int)this + 0x560);
    }
    *(uint *)((int)this + 0x560) = *puVar4;
    local_8 = local_4 + iVar3;
    puVar4 = &local_8;
    if ((uint)(local_4 + iVar3) <= *(uint *)((int)this + 0x564)) {
      puVar4 = (uint *)((int)this + 0x564);
    }
    *(uint *)((int)this + 0x564) = *puVar4;
  }
  FUN_0089b360((void *)((int)this + 4),param_2);
  FUN_0089b1e0((void *)((int)this + 4),*(undefined4 *)((int)pvVar1 + 0x18),
               *(undefined4 *)((int)pvVar1 + 0x1c));
  return;
}
#undef local_8
#undef local_4

// FUN_008eea30 @ 0x008eea30 (SporeApp(V2).c:783961) [frame]
void FUN_008eea30(int param_1)
{
  GHIDRA_FRAME(0x8);
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar3 = *(float *)(param_1 + 0x534);
  *(undefined4 *)(param_1 + 0x558) = *(undefined4 *)(param_1 + 0x53c);
  pfVar1 = (float *)(param_1 + 0x554);
  pfVar2 = (float *)(param_1 + 0x558);
  iVar4 = *(int *)(param_1 + 0x56c);
  *pfVar1 = fVar3;
  for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x5c)) {
    if (*(int *)(iVar4 + 0x54) == 1) {
      local_8 = *(float *)(iVar4 + 0x6c) + fVar3;
      pfVar5 = &local_8;
      if (local_8 < *pfVar1 || local_8 == *pfVar1) {
        pfVar5 = pfVar1;
      }
      *pfVar1 = *pfVar5;
    }
    else {
      local_4 = *(float *)(iVar4 + 100) + fVar3;
      pfVar5 = &local_4;
      if (local_4 < *pfVar2 || local_4 == *pfVar2) {
        pfVar5 = pfVar2;
      }
      *pfVar2 = *pfVar5;
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_008eeac0 @ 0x008eeac0 (SporeApp(V2).c:784001)
undefined4 FUN_008eeac0(void *this, double param_1_, double param_2_, double param_3_, double param_4_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  
  fVar1 = param_3 + *(float *)((int)this + 0x534);
  fVar2 = param_4 + *(float *)((int)this + 0x538);
  if ((((*(float *)((int)this + 0x544) <= fVar1 && fVar1 != *(float *)((int)this + 0x544)) &&
       (param_1 + *(float *)((int)this + 0x534) < *(float *)((int)this + 0x54c))) &&
      (*(float *)((int)this + 0x548) <= fVar2 && fVar2 != *(float *)((int)this + 0x548))) &&
     (*(float *)((int)this + 0x538) + param_2 < *(float *)((int)this + 0x550))) {
    return 1;
  }
  return 0;
}

// FUN_008eeb30 @ 0x008eeb30 (SporeApp(V2).c:784021) [vcall_this]
void FUN_008eeb30(void *this, double param_1_, double param_2_, double param_3_, double param_4_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  (**(code **)(**(int **)this + 0x38))
            ((void *)(*(int *)this), param_1 + *(float *)((int)this + 0x534),param_2 + *(float *)((int)this + 0x538),
             param_3 + *(float *)((int)this + 0x534),param_4 + *(float *)((int)this + 0x538));
  return;
}

// FUN_008eec80 @ 0x008eec80 (SporeApp(V2).c:784063) [frame, vcall_this]
void FUN_008eec80(void *this, double param_1_, double param_2_, double param_3_, double param_4_, int param_5)
{
  GHIDRA_FRAME(0x20);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (param_5 != 0) {
    local_10 = *(float *)((int)this + 0x534) + param_1;
    local_c = *(float *)((int)this + 0x538) + param_2;
    local_20 = 0;
    local_1c = 0;
    local_8 = local_10 + param_3;
    local_4 = local_c + param_4;
    local_18 = 0x3f800000;
    local_14 = 0x3f800000;
    (**(code **)(**(int **)this + 0x58))((void *)(*(int *)this), &local_10,param_5,&local_20);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008eed10 @ 0x008eed10 (SporeApp(V2).c:784092)
int FUN_008eed10(void *this, int *param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x18),iVar2,0x80,0x20,4);
  *(int *)((int)this + 0x20) = iVar2;
  *(undefined4 *)((int)this + 0x28) = 0x20;
  *(int *)((int)this + 0x24) = iVar2 + 0x80;
  *(int *)((int)this + 8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  return (int)this;
}

// FUN_008eed80 @ 0x008eed80 (SporeApp(V2).c:784120)
void FUN_008eed80(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x534) = *param_1;
  *(undefined4 *)((int)this + 0x538) = param_1[1];
  *(undefined4 *)((int)this + 0x53c) = param_1[2];
  *(undefined4 *)((int)this + 0x540) = param_1[3];
  FUN_008eea30((int)this);
  return;
}

// FUN_008eedb0 @ 0x008eedb0 (SporeApp(V2).c:784133)
void FUN_008eedb0(void *this, double param_1_, double param_2_, double param_3_, double param_4_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)((int)this + 0x534);
  fVar2 = *(float *)((int)this + 0x538);
  *(float *)((int)this + 0x534) = param_1 + fVar1;
  *(float *)((int)this + 0x538) = param_2 + fVar2;
  *(float *)((int)this + 0x53c) = param_3 + fVar1;
  *(float *)((int)this + 0x540) = param_4 + fVar2;
  FUN_008eea30((int)this);
  return;
}

// FUN_008eee30 @ 0x008eee30 (SporeApp(V2).c:784151)
void FUN_008eee30(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)((int)this + 0x56c);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  if (*piVar2 == 0) {
    *piVar2 = param_1;
  }
  else {
    *(int *)(*(int *)((int)this + 0x570) + 0x5c) = param_1;
  }
  *(int *)((int)this + 0x570) = param_1;
  iVar1 = *piVar2;
  while (iVar1 != 0) {
    iVar1 = *piVar2;
    if (*(float *)((int)this + 0x55c) < *(float *)(iVar1 + 0x70)) {
      piVar2 = (int *)(iVar1 + 0x5c);
    }
    else {
      *piVar2 = *(int *)(iVar1 + 0x5c);
    }
    iVar1 = *piVar2;
  }
  FUN_008eea30((int)this);
  return;
}

// FUN_008eee90 @ 0x008eee90 (SporeApp(V2).c:784183) [frame]
void * FUN_008eee90(void *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14[0] = 0;
  eastl_fixed_pool_base_init(local_14,(int)param_1 + 0x2c,0x80,0x20,4);
  local_8 = (int)param_1 + 0xac;
  local_4 = 0x20;
  local_c = (int)param_1 + 0x2c;
  FUN_008eed10(param_1,local_14);
  return param_1;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_008eeee0 @ 0x008eeee0 (SporeApp(V2).c:784202) [ci_lift, frame, vcall_this]
void FUN_008eeee0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x160);
  int iVar1;
  int ***pppiVar2;
  int ***pppiVar3;
  char cVar4;
  int ****ppppiVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  float *pfVar9;
  int ****ppppiVar10;
  double dVar11;
  double dVar12;
#define local_160 GHIDRA_FVAR(int ***, 0x160)
#define local_15c GHIDRA_FVAR(int **, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FVAR(int *, 0x150)
#define pfStack_14c GHIDRA_FVAR(float *, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FVAR(int, 0x144)
#define local_140 GHIDRA_FVAR(undefined4 *, 0x140)
#define local_13c GHIDRA_FARR(int, [2], 0x13c)
#define local_134 GHIDRA_FVAR(undefined1 *, 0x134)
#define local_130 GHIDRA_FVAR(undefined1 *, 0x130)
#define local_12c GHIDRA_FVAR(undefined4, 0x12c)
#define auStack_128 GHIDRA_FARR(undefined1, [8], 0x128)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FARR(undefined1, [4], 0x110)
#define local_10c GHIDRA_FVAR(int ***, 0x10c)
#define local_108 GHIDRA_FVAR(int ***, 0x108)
#define local_104 GHIDRA_FVAR(undefined4 *, 0x104)
#define local_100 GHIDRA_FVAR(uint, 0x100)
#define local_fc GHIDRA_FVAR(undefined4, 0xfc)
#define local_f8 GHIDRA_FARR(undefined4, [2], 0xf8)
#define local_f0 GHIDRA_FVAR(int, 0xf0)
#define local_ec GHIDRA_FVAR(int, 0xec)
#define local_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define local_e4 GHIDRA_FARR(undefined1, [128], 0xe4)
#define local_64 GHIDRA_FARR(undefined1, [96], 0x64)
  
  ppppiVar10 = (int ****)
               ((*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 1) +
               *(int *)((int)this + 0x568));
  local_140 = this;
  local_158 = *(float *)((int)this + 0x55c) + *(float *)((int)this + 0x538);
  local_160 = (int ***)ppppiVar10;
  local_150 = (int *)((int)this + 0x574);
  iVar1 = *(int *)((int)this + 0x574);
  while (iVar1 != 0) {
    local_144 = *local_150;
    puVar8 = (uint *)((int)this + 0x568);
    if (*puVar8 <= *(uint *)(local_144 + 0x54)) {
      puVar8 = (uint *)(local_144 + 0x54);
    }
    pppiVar2 = (int ***)*puVar8;
    ppppiVar5 = (int ****)(local_144 + 0x58);
    if (ppppiVar10 < *(int *****)(local_144 + 0x58)) {
      ppppiVar5 = &local_160;
    }
    pppiVar3 = *ppppiVar5;
    if (pppiVar2 < pppiVar3) {
      local_13c[0] = 0;
      eastl_fixed_pool_base_init(local_13c,(int)local_e4,0x80,0x20,4);
      local_134 = local_e4;
      local_130 = local_64;
      local_12c = 0x20;
      local_10c = (int ***)0x0;
      local_108 = (int ***)0x0;
      local_104 = (undefined4 *)0x0;
      local_100 = 0;
      local_fc = 0;
      local_15c = (int **)local_13c[0];
      local_f8[0] = 0;
      eastl_fixed_pool_base_init(local_f8,local_13c[0],0x80,0x20,4);
      local_f0 = (int)local_15c;
      local_ec = (int)local_15c + 0x80;
      local_10c = (int ***)&local_10c;
      local_e8 = 0x20;
      local_104 = (undefined4 *)0x0;
      local_100 = local_100 & 0xffffff00;
      local_fc = 0;
      local_108 = local_10c;
      FUN_0089c110(param_1,(int)pppiVar2 - *(int *)((int)this + 0x568),
                   (int)pppiVar3 - *(int *)((int)this + 0x568),local_110);
      dVar11 = ceil((double)*(float *)((int)param_1 + 0xa0));
      dVar12 = floor((double)*(float *)((int)param_1 + 0xa4));
      local_15c = (int **)ghidra_f2p(((float)dVar11 - (float)dVar12));
      if (*(int *)(local_144 + 0x44) == 0) {
        if (((*(uint *)(local_144 + 0x3c) & 0xff000000) != 0) &&
           ((**(code **)(**(int **)this + 4))((void *)(*(int *)this)), (int ****)local_108 != &local_10c)) {
          fStack_148 = ghidra_p2f((void *)(local_15c)) + local_158;
          ppppiVar10 = (int ****)local_108;
          do {
            (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), ppppiVar10[4],local_158,ppppiVar10[6]);
            ppppiVar10 = (int ****)eastl_RBTreeIncrement((int *)ppppiVar10);
          } while (ppppiVar10 != &local_10c);
        }
      }
      else {
        (**(code **)(**(int **)this + 4))((void *)(*(int *)this));
        if ((int ****)local_108 != &local_10c) {
          fStack_148 = ghidra_p2f((void *)(local_15c)) + local_158;
          ppppiVar10 = (int ****)local_108;
          do {
            fStack_120 = ghidra_p2f((void *)(ppppiVar10[4])) - *(float *)((int)this + 0x534);
            fStack_11c = local_158 - *(float *)((int)this + 0x538);
            fStack_118 = ghidra_p2f((void *)(ppppiVar10[6])) - *(float *)((int)this + 0x534);
            fStack_114 = fStack_148 - *(float *)((int)this + 0x538);
            FUN_008e6710(*(void **)(local_144 + 0x44),this,(int)this + 0x544,&fStack_120);
            ppppiVar10 = (int ****)eastl_RBTreeIncrement((int *)ppppiVar10);
          } while (ppppiVar10 != &local_10c);
        }
      }
      FUN_00d3b370(local_110,local_104);
      ppppiVar10 = (int ****)local_160;
    }
    if (ppppiVar10 < *(int *****)(local_144 + 0x58)) {
      local_150 = (int *)(local_144 + 0x50);
    }
    else {
      *local_150 = *(int *)(local_144 + 0x50);
    }
    iVar1 = *local_150;
  }
  if ((*(uint *)((int)this + 0x560) < *(uint *)((int)this + 0x564)) &&
     (pfVar9 = (float *)((int)this + 0x568),
     *(uint *)((int)this + 0x568) < *(uint *)((int)this + 0x564))) {
    if ((uint)*pfVar9 <= (uint)*(float *)((int)this + 0x560)) {
      pfVar9 = (float *)((int)this + 0x560);
    }
    ppppiVar5 = (int ****)((int)this + 0x564);
    local_15c = (int **)ghidra_f2p(*pfVar9);
    if (ppppiVar10 < *ppppiVar5) {
      ppppiVar5 = &local_160;
    }
    pppiVar2 = *ppppiVar5;
    if ((int ***)ghidra_f2p(*pfVar9) < pppiVar2) {
      FUN_008eee90(local_110);
      FUN_0089c110(param_1,(int)local_15c - *(int *)((int)this + 0x568),
                   (int)pppiVar2 - *(int *)((int)this + 0x568),local_110);
      (**(code **)(**(int **)this + 4))((void *)(*(int *)this));
      ceil((double)*(float *)((int)param_1 + 0xa0));
      floor((double)*(float *)((int)param_1 + 0xa4));
      local_160 = local_108;
      if ((int ****)local_108 != &local_10c) {
        do {
          (**(code **)(**(int **)this + 0x38))((void *)(*(int *)this), local_160[4],local_158,local_160[6]);
          local_160 = (int ***)eastl_RBTreeIncrement((int *)local_160);
        } while ((int ****)local_160 != &local_10c);
      }
      FUN_00d3b370(local_110,local_104);
    }
  }
  FUN_00897600(auStack_128,param_1);
  uVar6 = FUN_008980d0(auStack_128,(uint *)&fStack_154,(uint *)&pfStack_14c);
  cVar4 = (char)uVar6;
  while (cVar4 != '\0') {
    iVar1 = *(int *)(*(int *)((int)param_1 + 0x18) + (int)fStack_154 * 0xc);
    if (iVar1 != 0) {
      (**(code **)(**(int **)this + 4))((void *)(*(int *)this));
      (**(code **)(**(int **)this + 0x30))
                ((void *)(*(int *)this), *(int *)((int)param_1 + 0x2c) + (int)local_158 * 2,
                 (int)local_158 * 0x20 + *(int *)((int)param_1 + 0x54),
                 (int)local_150 - (int)local_158);
      uVar6 = *(uint *)(iVar1 + 0x238);
      while (uVar6 != 0) {
        local_13c[0] = 0;
        eastl_fixed_pool_base_init(local_13c,(int)local_e4,0x80,0x20,4);
        iVar1 = local_13c[0];
        local_130 = local_64;
        local_134 = local_e4;
        local_12c = 0x20;
        local_10c = (int ***)0x0;
        local_108 = (int ***)0x0;
        local_104 = (undefined4 *)0x0;
        local_100 = 0;
        local_fc = 0;
        local_f8[0] = 0;
        eastl_fixed_pool_base_init(local_f8,local_13c[0],0x80,0x20,4);
        local_10c = (int ***)&local_10c;
        uVar7 = -uVar6 & uVar6;
        uVar6 = uVar6 & ~uVar7;
        local_f0 = iVar1;
        local_ec = iVar1 + 0x80;
        local_e8 = 0x20;
        local_104 = (undefined4 *)0x0;
        local_100 = local_100 & 0xffffff00;
        local_fc = 0;
        local_108 = local_10c;
        FUN_0089c2d0(param_1,uVar7,fStack_154,pfStack_14c,local_110);
        ppppiVar10 = (int ****)local_108;
        if ((int ****)local_108 != &local_10c) {
          do {
            ceil((double)ghidra_p2f((void *)(ppppiVar10[7])));
            dVar11 = ceil((double)ghidra_p2f((void *)(ppppiVar10[5])));
            (**(code **)(*(int *)*local_140 + 0x38))((void *)(*local_140), ppppiVar10[4],(float)dVar11,ppppiVar10[6]);
            ppppiVar10 = (int ****)eastl_RBTreeIncrement((int *)ppppiVar10);
          } while (ppppiVar10 != &local_10c);
        }
        FUN_00d3b370(local_110,local_104);
        this = local_140;
      }
    }
    uVar6 = FUN_008980d0(auStack_128,(uint *)&fStack_154,(uint *)&pfStack_14c);
    cVar4 = (char)uVar6;
  }
  return;
}
#undef local_160
#undef local_15c
#undef local_158
#undef fStack_154
#undef local_150
#undef pfStack_14c
#undef fStack_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_134
#undef local_130
#undef local_12c
#undef auStack_128
#undef fStack_120
#undef fStack_11c
#undef fStack_118
#undef fStack_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_64

// FUN_008ef550 @ 0x008ef550 (SporeApp(V2).c:784419)
void FUN_008ef550(void *param_1)
{
  void *this;
  bool bVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  double dVar5;
  double dVar6;
  
  this = (void *)((int)param_1 + 4);
  pvVar2 = (void *)GetLineLayout((int)this);
  FUN_00897640(this,*(float *)((int)param_1 + 0x558) - *(float *)((int)param_1 + 0x554),
               *(float *)((int)param_1 + 0x554),
               *(float *)((int)param_1 + 0x538) + *(float *)((int)param_1 + 0x55c));
  iVar3 = FUN_0089cf10(this);
  if (iVar3 == 1) {
    do {
      FUN_0089d9a0(this);
      FUN_008eeee0(param_1,pvVar2);
      dVar5 = ceil((double)*(float *)((int)pvVar2 + 0xa0));
      dVar6 = floor((double)*(float *)((int)pvVar2 + 0xa4));
      bVar1 = false;
      *(float *)((int)param_1 + 0x55c) =
           ((float)dVar5 - (float)dVar6) + *(float *)((int)param_1 + 0x55c);
      piVar4 = (int *)((int)param_1 + 0x56c);
      if (*(int *)((int)param_1 + 0x56c) != 0) {
        do {
          iVar3 = *piVar4;
          if (*(float *)((int)param_1 + 0x55c) < *(float *)(iVar3 + 0x70)) {
            piVar4 = (int *)(iVar3 + 0x5c);
          }
          else {
            *piVar4 = *(int *)(iVar3 + 0x5c);
            bVar1 = true;
          }
        } while (*piVar4 != 0);
        if (bVar1) {
          FUN_008eea30((int)param_1);
        }
      }
      *(int *)((int)param_1 + 0x568) =
           *(int *)((int)param_1 + 0x568) +
           (*(int *)((int)pvVar2 + 8) - *(int *)((int)pvVar2 + 4) >> 1);
      FUN_00897640(this,*(float *)((int)param_1 + 0x558) - *(float *)((int)param_1 + 0x554),
                   *(float *)((int)param_1 + 0x554),
                   *(float *)((int)param_1 + 0x538) + *(float *)((int)param_1 + 0x55c));
      FUN_0089c5d0(this,'\0');
      iVar3 = FUN_0089cf10(this);
    } while (iVar3 == 1);
  }
  return;
}

// FUN_008ef6d0 @ 0x008ef6d0 (SporeApp(V2).c:784476)
void FUN_008ef6d0(void *param_1)
{
  void *this;
  bool bVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  double dVar5;
  double dVar6;
  
  this = (void *)((int)param_1 + 4);
  pvVar2 = (void *)GetLineLayout((int)this);
  FUN_00897640(this,*(float *)((int)param_1 + 0x558) - *(float *)((int)param_1 + 0x554),
               *(float *)((int)param_1 + 0x554),
               *(float *)((int)param_1 + 0x538) + *(float *)((int)param_1 + 0x55c));
  iVar3 = GetLineState((int)this);
  if (iVar3 != 2) {
    do {
      FUN_0089d9a0(this);
      FUN_008eeee0(param_1,pvVar2);
      dVar5 = ceil((double)*(float *)((int)pvVar2 + 0xa0));
      dVar6 = floor((double)*(float *)((int)pvVar2 + 0xa4));
      bVar1 = false;
      *(float *)((int)param_1 + 0x55c) =
           ((float)dVar5 - (float)dVar6) + *(float *)((int)param_1 + 0x55c);
      piVar4 = (int *)((int)param_1 + 0x56c);
      if (*(int *)((int)param_1 + 0x56c) != 0) {
        do {
          iVar3 = *piVar4;
          if (*(float *)((int)param_1 + 0x55c) < *(float *)(iVar3 + 0x70)) {
            piVar4 = (int *)(iVar3 + 0x5c);
          }
          else {
            *piVar4 = *(int *)(iVar3 + 0x5c);
            bVar1 = true;
          }
        } while (*piVar4 != 0);
        if (bVar1) {
          FUN_008eea30((int)param_1);
        }
      }
      *(int *)((int)param_1 + 0x568) =
           *(int *)((int)param_1 + 0x568) +
           (*(int *)((int)pvVar2 + 8) - *(int *)((int)pvVar2 + 4) >> 1);
      FUN_00897640(this,*(float *)((int)param_1 + 0x558) - *(float *)((int)param_1 + 0x554),
                   *(float *)((int)param_1 + 0x554),
                   *(float *)((int)param_1 + 0x538) + *(float *)((int)param_1 + 0x55c));
      FUN_0089c5d0(this,'\0');
      iVar3 = GetLineState((int)this);
    } while (iVar3 != 2);
  }
  FUN_0089cdf0(this,'\x01');
  *(undefined4 *)((int)param_1 + 0x560) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x564) = 0;
  *(undefined4 *)((int)param_1 + 0x568) = 0;
  return;
}

// FUN_008ef870 @ 0x008ef870 (SporeApp(V2).c:784537)
void * FUN_008ef870(void *this, undefined4 param_1)
{
  FUN_0089d820(this,0);
  *(undefined4 *)((int)this + 0x530) = 0;
  *(undefined4 *)((int)this + 0x534) = 0;
  *(undefined4 *)((int)this + 0x538) = param_1;
  FUN_0089cdf0(this,'\x01');
  return this;
}

// FUN_008ef8b0 @ 0x008ef8b0 (SporeApp(V2).c:784550)
void FUN_008ef8b0(void *param_1)
{
  *(undefined4 *)((int)param_1 + 0x530) = 0;
  *(undefined4 *)((int)param_1 + 0x534) = 0;
  FUN_0089cdf0(param_1,'\x01');
  return;
}

// FUN_008ef8d0 @ 0x008ef8d0 (SporeApp(V2).c:784561)
void FUN_008ef8d0(void *this, undefined4 param_1, undefined4 param_2, ushort *param_3)
{
  FUN_0089b360(this,param_3);
  FUN_0089b1e0(this,param_1,param_2);
  return;
}

// FUN_008ef900 @ 0x008ef900 (SporeApp(V2).c:784571) [frame]
void FUN_008ef900(void *param_1)
{
  GHIDRA_FRAME(0x48);
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  double dVar6;
#define local_44 GHIDRA_FARR(float, [16], 0x44)
  
  iVar3 = GetLineLayout((int)param_1);
  iVar4 = FUN_006e64f0((int)param_1);
  *(undefined4 *)(iVar4 + 0x348) = 3;
  FUN_00897640(param_1,0x47c35000,0,0);
  iVar4 = GetLineState((int)param_1);
  if (iVar4 != 2) {
    pfVar1 = (float *)((int)param_1 + 0x530);
    do {
      FUN_0089d9a0(param_1);
      dVar6 = ceil((double)*(float *)(iVar3 + 0x98));
      local_44[0] = (float)dVar6;
      pfVar5 = local_44;
      if ((float)dVar6 <= *pfVar1) {
        pfVar5 = pfVar1;
      }
      *pfVar1 = *pfVar5;
      FUN_0089c5d0(param_1,'\0');
      iVar4 = GetLineState((int)param_1);
    } while (iVar4 != 2);
  }
  FUN_0089cdf0(param_1,'\0');
  iVar4 = FUN_006e64f0((int)param_1);
  *(undefined4 *)(iVar4 + 0x348) = 3;
  FUN_00897640(param_1,0,0,0);
  iVar4 = GetLineState((int)param_1);
  if (iVar4 != 2) {
    pfVar1 = (float *)((int)param_1 + 0x534);
    do {
      FUN_0089d9a0(param_1);
      fVar2 = *(float *)(iVar3 + 0x98);
      pfVar5 = (float *)(iVar3 + 0x98);
      if (fVar2 < *pfVar1 || fVar2 == *pfVar1) {
        pfVar5 = pfVar1;
      }
      *pfVar1 = *pfVar5;
      FUN_0089c5d0(param_1,'\0');
      iVar4 = GetLineState((int)param_1);
    } while (iVar4 != 2);
  }
  if (*(float *)((int)param_1 + 0x534) == 0.0) {
    *(undefined4 *)((int)param_1 + 0x534) = *(undefined4 *)((int)param_1 + 0x530);
  }
  FUN_0089cdf0(param_1,'\x01');
  return;
}
#undef local_44

// FUN_008efa50 @ 0x008efa50 (SporeApp(V2).c:784630)
void FUN_008efa50(void *this, undefined4 param_1, undefined4 param_2, ushort *param_3)
{
  FUN_0089b360((void *)((int)this + 4),param_3);
  FUN_0089b1e0((void *)((int)this + 4),param_1,param_2);
  *(undefined1 *)((int)this + 0x574) = 0;
  *(undefined4 *)((int)this + 0x560) = 0;
  return;
}

// FUN_008efa90 @ 0x008efa90 (SporeApp(V2).c:784642)
void FUN_008efa90(void *this, undefined4 param_1, undefined4 *param_2, ushort *param_3)
{
  FUN_0089b360((void *)((int)this + 4),param_3);
  FUN_0089b250((void *)((int)this + 4),param_1,param_2,'\0','\0');
  *(undefined1 *)((int)this + 0x574) = 0;
  *(undefined4 *)((int)this + 0x560) = 0;
  return;
}

// FUN_008efad0 @ 0x008efad0 (SporeApp(V2).c:784654)
undefined4 * FUN_008efad0(void *this, undefined4 param_1)
{
  *(undefined4 *)this = param_1;
  FUN_0089d820((void *)((int)this + 4),0);
  *(undefined4 *)((int)this + 0x534) = 0;
  *(undefined4 *)((int)this + 0x538) = 0;
  *(undefined4 *)((int)this + 0x53c) = 0;
  *(undefined4 *)((int)this + 0x540) = 0;
  *(undefined4 *)((int)this + 0x544) = 0;
  *(undefined4 *)((int)this + 0x548) = 0;
  *(undefined4 *)((int)this + 0x54c) = 0;
  *(undefined4 *)((int)this + 0x550) = 0;
  *(undefined4 *)((int)this + 0x554) = 0;
  *(undefined4 *)((int)this + 0x558) = 0;
  *(undefined4 *)((int)this + 0x55c) = 0;
  *(undefined4 *)((int)this + 0x560) = 0;
  *(undefined4 *)((int)this + 0x564) = 0;
  *(undefined4 *)((int)this + 0x568) = 0;
  *(undefined4 *)((int)this + 0x56c) = 0;
  *(undefined4 *)((int)this + 0x570) = 0;
  *(undefined1 *)((int)this + 0x574) = 1;
  *(undefined4 *)((int)this + 0x578) = 0;
  *(undefined4 *)((int)this + 0x57c) = 0;
  *(undefined4 *)((int)this + 0x580) = 0;
  return this;
}

// FUN_008efba0 @ 0x008efba0 (SporeApp(V2).c:784684)
undefined4 * FUN_008efba0(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  *(undefined4 *)this = param_1;
  FUN_0089d820((void *)((int)this + 4),0);
  *(undefined4 *)((int)this + 0x534) = 0;
  *(undefined4 *)((int)this + 0x538) = 0;
  *(undefined4 *)((int)this + 0x53c) = 0;
  *(undefined4 *)((int)this + 0x540) = 0;
  *(undefined4 *)((int)this + 0x544) = 0;
  *(undefined4 *)((int)this + 0x548) = 0;
  *(undefined4 *)((int)this + 0x54c) = 0;
  *(undefined4 *)((int)this + 0x550) = 0;
  *(undefined4 *)((int)this + 0x554) = 0;
  *(undefined4 *)((int)this + 0x558) = 0;
  *(undefined4 *)((int)this + 0x55c) = 0;
  *(undefined4 *)((int)this + 0x560) = 0;
  *(undefined4 *)((int)this + 0x564) = 0;
  *(undefined4 *)((int)this + 0x568) = 0;
  *(undefined4 *)((int)this + 0x56c) = 0;
  *(undefined4 *)((int)this + 0x570) = 0;
  *(undefined1 *)((int)this + 0x574) = 1;
  *(undefined4 *)((int)this + 0x578) = 0;
  *(undefined4 *)((int)this + 0x57c) = 0;
  *(undefined4 *)((int)this + 0x580) = 0;
  FUN_0089b360((void *)((int)this + 4),(ushort *)(param_3 + 0xc));
  return this;
}

// FUN_008efc80 @ 0x008efc80 (SporeApp(V2).c:784715)
void FUN_008efc80(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x534) = *param_1;
  *(undefined4 *)((int)this + 0x538) = param_1[1];
  *(undefined4 *)((int)this + 0x53c) = param_1[2];
  *(undefined4 *)((int)this + 0x540) = param_1[3];
  *(undefined4 *)((int)this + 0x554) = *(undefined4 *)((int)this + 0x534);
  *(undefined4 *)((int)this + 0x558) = *(undefined4 *)((int)this + 0x53c);
  return;
}

// FUN_008efcd0 @ 0x008efcd0 (SporeApp(V2).c:784729)
void FUN_008efcd0(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = (int *)((int)this + 0x578);
  for (iVar1 = *(int *)((int)this + 0x578); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x5c)) {
    if ((param_1 == 3) || (param_1 == *(int *)(iVar1 + 0x54))) {
      puVar3 = (undefined4 *)(iVar1 + 0x70);
      if (*(float *)(iVar1 + 0x70) < *(float *)((int)this + 0x55c) ||
          *(float *)(iVar1 + 0x70) == *(float *)((int)this + 0x55c)) {
        puVar3 = (undefined4 *)((int)this + 0x55c);
      }
      *(undefined4 *)((int)this + 0x55c) = *puVar3;
    }
  }
  iVar1 = *piVar2;
  while (iVar1 != 0) {
    iVar1 = *piVar2;
    if (*(float *)((int)this + 0x55c) < *(float *)(iVar1 + 0x70)) {
      piVar2 = (int *)(iVar1 + 0x5c);
    }
    else {
      *piVar2 = *(int *)(iVar1 + 0x5c);
    }
    iVar1 = *piVar2;
  }
  return;
}

// FUN_008efd50 @ 0x008efd50 (SporeApp(V2).c:784763) [frame]
void FUN_008efd50(int param_1)
{
  GHIDRA_FRAME(0x8);
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar3 = *(float *)(param_1 + 0x534);
  *(undefined4 *)(param_1 + 0x558) = *(undefined4 *)(param_1 + 0x53c);
  pfVar1 = (float *)(param_1 + 0x554);
  pfVar2 = (float *)(param_1 + 0x558);
  iVar4 = *(int *)(param_1 + 0x578);
  *pfVar1 = fVar3;
  for (; iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x5c)) {
    if (*(int *)(iVar4 + 0x54) == 1) {
      local_8 = *(float *)(iVar4 + 0x6c) + fVar3;
      pfVar5 = &local_8;
      if (local_8 < *pfVar1 || local_8 == *pfVar1) {
        pfVar5 = pfVar1;
      }
      *pfVar1 = *pfVar5;
    }
    else {
      local_4 = *(float *)(iVar4 + 100) + fVar3;
      pfVar5 = &local_4;
      if (*pfVar2 <= local_4) {
        pfVar5 = pfVar2;
      }
      *pfVar2 = *pfVar5;
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_008efde0 @ 0x008efde0 (SporeApp(V2).c:784803) [frame]
void FUN_008efde0(void *this, int param_1)
{
  GHIDRA_FRAME(0x50);
  char cVar1;
  uint uVar2;
  uint *puVar3;
  double dVar4;
  float fVar5;
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FARR(undefined1, [68], 0x48)
  
  FUN_00897600(local_48,param_1);
  Reset_0dc590(local_48,0);
  uVar2 = FUN_008981a0(local_48,&local_4c);
  cVar1 = (char)uVar2;
  while (cVar1 != '\0') {
    puVar3 = (uint *)(local_4c * 0x20 + *(int *)(param_1 + 0x54));
    uVar2 = *puVar3;
    if ((uVar2 & 3) == 0) {
      dVar4 = ceil((double)(float)puVar3[5]);
      fVar5 = (float)dVar4;
      dVar4 = ceil((double)((float)puVar3[4] - *(float *)((int)this + 0x534)));
      EA_XHTML_Layout_Block_MoveTo((void *)(uVar2 & 0xfffffffc),(float)dVar4,fVar5);
    }
    uVar2 = FUN_008981a0(local_48,&local_4c);
    cVar1 = (char)uVar2;
  }
  return;
}
#undef local_4c
#undef local_48

// FUN_008efe80 @ 0x008efe80 (SporeApp(V2).c:784835)
void FUN_008efe80(void *this, int param_1)
{
  void *this_00;
  float fVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  double dVar6;
  double dVar7;
  
  this_00 = (void *)((int)this + 4);
  iVar3 = GetLineLayout((int)this_00);
  FUN_00897640(this_00,*(float *)((int)this + 0x558) - *(float *)((int)this + 0x554),
               *(float *)((int)this + 0x554),*(undefined4 *)((int)this + 0x55c));
  while ((param_1 != 0 && (iVar4 = FUN_0089cf10(this_00), iVar4 == 1))) {
    param_1 = param_1 + -1;
    FUN_0089d9a0(this_00);
    if (*(int *)(iVar3 + 0xac) == 0) {
      *(undefined4 *)((int)this + 0x56c) = *(undefined4 *)(iVar3 + 0xa0);
      *(float *)((int)this + 0x570) = *(float *)(iVar3 + 0xa0) - *(float *)(iVar3 + 0xa4);
    }
    dVar6 = ceil((double)*(float *)(iVar3 + 0xa0));
    fVar1 = *(float *)(iVar3 + 0xa4);
    FUN_008efde0(this,iVar3);
    dVar7 = floor((double)fVar1);
    piVar5 = (int *)((int)this + 0x578);
    bVar2 = false;
    *(float *)((int)this + 0x55c) = ((float)dVar6 - (float)dVar7) + *(float *)((int)this + 0x55c);
    if (*piVar5 != 0) {
      do {
        iVar4 = *piVar5;
        if (*(float *)((int)this + 0x55c) < *(float *)(iVar4 + 0x70)) {
          piVar5 = (int *)(iVar4 + 0x5c);
        }
        else {
          *piVar5 = *(int *)(iVar4 + 0x5c);
          bVar2 = true;
        }
      } while (*piVar5 != 0);
      if (bVar2) {
        FUN_008efd50((int)this);
      }
    }
    FUN_00897640(this_00,*(float *)((int)this + 0x558) - *(float *)((int)this + 0x554),
                 *(float *)((int)this + 0x554),*(undefined4 *)((int)this + 0x55c));
    FUN_0089c5d0(this_00,'\0');
  }
  return;
}

// FUN_008f0010 @ 0x008f0010 (SporeApp(V2).c:784889) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_008f0010_ghidra(void *param_1)
{
  void *this;
  float fVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  double dVar6;
  double dVar7;
  
  this = (void *)((int)param_1 + 4);
  iVar3 = GetLineLayout((int)this);
  FUN_00897640(this,*(float *)((int)param_1 + 0x558) - *(float *)((int)param_1 + 0x554),
               *(float *)((int)param_1 + 0x554),*(undefined4 *)((int)param_1 + 0x55c));
  iVar4 = GetLineState((int)this);
  if (iVar4 != 2) {
    do {
      FUN_0089d9a0(this);
      if (*(int *)(iVar3 + 0xac) == 0) {
        *(undefined4 *)((int)param_1 + 0x56c) = *(undefined4 *)(iVar3 + 0xa0);
        *(float *)((int)param_1 + 0x570) = *(float *)(iVar3 + 0xa0) - *(float *)(iVar3 + 0xa4);
      }
      dVar6 = ceil((double)*(float *)(iVar3 + 0xa0));
      fVar1 = *(float *)(iVar3 + 0xa4);
      FUN_008efde0(param_1,iVar3);
      dVar7 = floor((double)fVar1);
      bVar2 = false;
      *(float *)((int)param_1 + 0x55c) =
           ((float)dVar6 - (float)dVar7) + *(float *)((int)param_1 + 0x55c);
      piVar5 = (int *)((int)param_1 + 0x578);
      if (*(int *)((int)param_1 + 0x578) != 0) {
        do {
          iVar4 = *piVar5;
          if (*(float *)((int)param_1 + 0x55c) < *(float *)(iVar4 + 0x70)) {
            piVar5 = (int *)(iVar4 + 0x5c);
          }
          else {
            *piVar5 = *(int *)(iVar4 + 0x5c);
            bVar2 = true;
          }
        } while (*piVar5 != 0);
        if (bVar2) {
          FUN_008efd50((int)param_1);
        }
      }
      FUN_00897640(this,*(float *)((int)param_1 + 0x558) - *(float *)((int)param_1 + 0x554),
                   *(float *)((int)param_1 + 0x554),*(undefined4 *)((int)param_1 + 0x55c));
      FUN_0089c5d0(this,'\0');
      iVar4 = GetLineState((int)this);
    } while (iVar4 != 2);
  }
  return (undefined4)FUN_0089cdf0(this,'\x01');
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008f01b0 @ 0x008f01b0 (SporeApp(V2).c:784948) [ci_lift, code_label, frame]
void FUN_008f01b0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  extern uint LAB_008f0235();
  float *pfVar1;
  float *pfVar2;
  bool bVar3;
  float fVar4;
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar4 = *(float *)((int)this + 0x560);
  pfVar1 = (float *)((int)this + 0x560);
  if (fVar4 < 0.0) {
    if (0.0 <= param_1) {
      *(float *)((int)this + 0x55c) = *(float *)((int)this + 0x55c) + fVar4 + param_1;
      *pfVar1 = 0.0;
      return;
    }
    fVar4 = *pfVar1;
    bVar3 = param_1 < *pfVar1;
    pfVar2 = pfVar1;
LAB_008f021b: ;
    if (bVar3 || fVar4 == param_1) {
      pfVar2 = &param_1;
    }
    fVar4 = *pfVar2;
  }
  else {
    if (param_1 <= fVar4) {
      if (0.0 <= param_1) goto LAB_008f0235;
      fVar4 = -fVar4;
      bVar3 = fVar4 < param_1;
      pfVar2 = &local_4;
      goto LAB_008f021b;
    }
    fVar4 = param_1 - fVar4;
  }
  *(float *)((int)this + 0x55c) = fVar4 + *(float *)((int)this + 0x55c);
LAB_008f0235: ;
  *pfVar1 = 0.0;
  return;
}
#undef local_4

// FUN_008f0240 @ 0x008f0240 (SporeApp(V2).c:784992) [ci_lift]
float10 FUN_008f0240_ghidra(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float *pfVar1;
  
  pfVar1 = (float *)(param_1 + 0x568);
  if (*(float *)(param_1 + 0x568) <= param_2 && param_2 != *(float *)(param_1 + 0x568)) {
    pfVar1 = &param_2;
  }
  if (*(float *)(param_1 + 0x564) <= *pfVar1 && *pfVar1 != *(float *)(param_1 + 0x564)) {
    return (float10)*(float *)(param_1 + 0x564);
  }
  return (float10)*pfVar1;
}

// FUN_008f0280 @ 0x008f0280 (SporeApp(V2).c:785009) [frame]
void FUN_008f0280(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = *(int *)((int)param_1 + 0x54);
  iVar2 = *(int *)((int)this + 0x578);
  local_c = *(float *)((int)this + 0x55c);
  piVar3 = (int *)((int)this + 0x578);
  local_8 = local_c;
  local_10 = 0.0;
  local_4 = *(float *)((int)this + 0x53c) - *(float *)((int)this + 0x534);
  while (iVar2 != 0) {
    iVar2 = *piVar3;
    if (*(float *)((int)this + 0x55c) < *(float *)(iVar2 + 0x70)) {
      piVar3 = (int *)(iVar2 + 0x5c);
    }
    else {
      *piVar3 = *(int *)(iVar2 + 0x5c);
    }
    iVar2 = *piVar3;
  }
  iVar2 = *(int *)((int)this + 0x578);
  iVar6 = 0;
  iVar4 = iVar2;
  fVar8 = local_c;
  fVar9 = local_10;
  fVar7 = local_4;
  if (iVar2 != 0) {
    do {
      if (*(int *)(iVar4 + 0x54) == iVar1) {
        pfVar5 = (float *)(iVar4 + 0x70);
        if (*(float *)(iVar4 + 0x70) <= fVar8) {
          pfVar5 = &local_8;
        }
        fVar8 = *pfVar5;
        local_8 = fVar8;
        iVar6 = iVar4;
      }
      piVar3 = (int *)(iVar4 + 0x5c);
      iVar4 = *piVar3;
    } while (*piVar3 != 0);
    if (iVar6 != 0) {
      pfVar5 = (float *)(iVar6 + 0x68);
      if (*(float *)(iVar6 + 0x68) <= local_c) {
        pfVar5 = &local_c;
      }
      local_c = *pfVar5;
      if (iVar1 == 1) {
        local_10 = *(float *)(iVar6 + 0x6c);
        fVar9 = local_10;
      }
      else {
        local_4 = *(float *)(iVar6 + 100);
        fVar7 = local_4;
      }
    }
  }
  for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x5c)) {
    if ((*(int *)(iVar2 + 0x54) != iVar1) && (local_c < *(float *)(iVar2 + 0x70))) {
      if (iVar1 == 2) {
        pfVar5 = (float *)(iVar2 + 0x6c);
        if (*(float *)(iVar2 + 0x6c) <= fVar9) {
          pfVar5 = &local_10;
        }
        fVar9 = *pfVar5;
        local_10 = fVar9;
      }
      else {
        pfVar5 = (float *)(iVar2 + 100);
        if (fVar7 < *(float *)(iVar2 + 100) || fVar7 == *(float *)(iVar2 + 100)) {
          pfVar5 = &local_4;
        }
        fVar7 = *pfVar5;
        local_4 = fVar7;
      }
    }
  }
  fVar8 = local_c;
  if (iVar1 == 1) {
    fVar10 = local_10;
    if (fVar7 - fVar9 < *(float *)((int)param_1 + 0x6c) - *(float *)((int)param_1 + 100)) {
      fVar10 = 0.0;
      fVar8 = local_8;
    }
  }
  else {
    if (fVar7 - fVar9 < *(float *)((int)param_1 + 0x6c) - *(float *)((int)param_1 + 100)) {
      fVar7 = *(float *)((int)this + 0x53c) - *(float *)((int)this + 0x534);
      fVar8 = local_8;
    }
    fVar10 = fVar7 - (*(float *)((int)param_1 + 0x6c) - *(float *)((int)param_1 + 100));
  }
  EA_XHTML_Layout_Block_MoveTo(param_1,fVar10,fVar8);
  *(undefined4 *)((int)param_1 + 0x5c) = 0;
  if (*(int *)((int)this + 0x578) == 0) {
    *(void **)((int)this + 0x578) = param_1;
  }
  else {
    *(void **)(*(int *)((int)this + 0x57c) + 0x5c) = param_1;
  }
  *(void **)((int)this + 0x57c) = param_1;
  FUN_008efd50((int)this);
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008f05f0 @ 0x008f05f0 (SporeApp(V2).c:785130)
void FUN_008f05f0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        param_4[1] = param_2[1];
        param_4[2] = param_2[2];
        param_4[3] = param_2[3];
        param_4[4] = param_2[4];
      }
      param_2 = param_2 + 5;
      param_4 = param_4 + 5;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// EA_Audio_ResponseCurve_ResponseCurveData_3bc000 @ 0x008f0640 (SporeApp(V2).c:785154)
void EA_Audio_ResponseCurve_ResponseCurveData_3bc000(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      param_1[2] = param_3[2];
      param_1[3] = param_3[3];
      param_1[4] = param_3[4];
    }
    param_1 = param_1 + 5;
  }
  return;
}

// FUN_008f0740 @ 0x008f0740 (SporeApp(V2).c:785172) [ci_lift, frame, vcall_unknown_this]
void FUN_008f0740_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x68);
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  float *pfVar12;
  float fVar13;
  float fVar14;
  int *piVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  double dVar19;
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
  
  fVar14 = *(float *)((int)this + 0x9c) - *(float *)((int)this + 0x94);
  uVar4 = *(int *)((int)this + 0xf0) - *(int *)((int)this + 0xec) >> 2;
  iVar9 = 0;
  if (0 < *(int *)((int)this + 0xc4)) {
    iVar10 = 0;
    do {
      iVar9 = iVar9 + 1;
      *(undefined4 *)(*(int *)((int)this + 0xd8) + iVar10 + 0x10) =
           *(undefined4 *)(*(int *)((int)this + 0xd8) + iVar10);
      iVar10 = iVar10 + 0x14;
    } while (iVar9 < *(int *)((int)this + 0xc4));
  }
  fVar13 = *(float *)((int)this + 0x100);
  if (fVar13 < fVar14) {
    local_64 = fVar14 - fVar13;
    iVar9 = 0;
    piVar15 = (int *)ghidra_f2p((*(float *)((int)this + 0x104) - fVar13));
    if (0 < *(int *)((int)this + 0xc4)) {
      local_60 = 0.0;
      local_68 = piVar15;
      do {
        pfVar12 = (float *)(*(int *)((int)this + 0xd8) + (int)local_60);
        local_4c = pfVar12[2];
        if (local_4c <= 0.0) {
          fVar13 = pfVar12[1];
          fVar16 = *pfVar12;
          if ((ghidra_p2f((void *)(piVar15)) <= 0.0) || (local_64 <= 0.0)) {
            fVar17 = 0.0;
          }
          else {
            dVar19 = floor((double)((((fVar13 - fVar16) * local_64 + ghidra_p2f((void *)(local_68))) - 1.0) /
                                   ghidra_p2f((void *)(local_68))));
            fVar17 = (float)dVar19;
            local_64 = local_64 - fVar17;
            piVar15 = (int *)ghidra_f2p((ghidra_p2f((void *)(local_68)) - (fVar13 - fVar16)));
            local_68 = piVar15;
          }
          pfVar12[4] = pfVar12[4] + fVar17;
        }
        else {
          dVar19 = floor((double)((fVar14 - (float)(*(int *)((int)this + 0xc4) + 1) *
                                            *(float *)((int)this + 0xd4)) * local_4c + 0.5));
          pfVar12[4] = (float)dVar19;
          piVar15 = local_68;
        }
        local_60 = (float)((int)local_60 + 0x14);
        iVar9 = iVar9 + 1;
      } while (iVar9 < *(int *)((int)this + 0xc4));
    }
  }
  fVar14 = *(float *)((int)this + 0xd4);
  iVar9 = 0;
  if (0 < *(int *)((int)this + 0xc4)) {
    iVar10 = 0;
    do {
      fVar13 = *(float *)(*(int *)((int)this + 0xd8) + 0x10 + iVar10);
      *(float *)(*(int *)((int)this + 0xd8) + iVar10 + 0xc) = fVar14;
      iVar9 = iVar9 + 1;
      iVar10 = iVar10 + 0x14;
      fVar14 = fVar13 + *(float *)((int)this + 0xd4) + fVar14;
    } while (iVar9 < *(int *)((int)this + 0xc4));
  }
  piVar15 = *(int **)((int)this + 0xec);
  if (piVar15 != *(int **)((int)this + 0xf0)) {
    do {
      iVar9 = *piVar15;
      piVar15 = piVar15 + 1;
      *(undefined4 *)(iVar9 + 0x7c) = 0;
    } while (piVar15 != *(int **)((int)this + 0xf0));
  }
  piVar15 = *(int **)((int)this + 0xec);
  if (piVar15 != *(int **)((int)this + 0xf0)) {
    do {
      piVar5 = *(int **)(*piVar15 + 0x5c);
      if (piVar5 != *(int **)(*piVar15 + 0x60)) {
        do {
          iVar10 = *piVar5;
          iVar9 = *(int *)((int)this + 0xd8) + -0x14 +
                  (*(int *)(iVar10 + 0xc4) + *(int *)(iVar10 + 0xcc)) * 0x14;
          *(undefined4 *)(iVar10 + 100) =
               *(undefined4 *)(*(int *)((int)this + 0xd8) + 0xc + *(int *)(iVar10 + 0xcc) * 0x14);
          *(float *)(iVar10 + 0x6c) = *(float *)(iVar9 + 0x10) + *(float *)(iVar9 + 0xc);
          *(undefined4 *)(iVar10 + 0x68) = 0;
          *(undefined4 *)(iVar10 + 0x70) = 0;
          *(undefined4 *)(iVar10 + 0x74) = *(undefined4 *)(iVar10 + 100);
          piVar5 = piVar5 + 1;
          *(undefined4 *)(iVar10 + 0x78) = *(undefined4 *)(iVar10 + 0x68);
          *(undefined4 *)(iVar10 + 0x7c) = *(undefined4 *)(iVar10 + 0x6c);
          *(undefined4 *)(iVar10 + 0x80) = *(undefined4 *)(iVar10 + 0x70);
          *(undefined4 *)(iVar10 + 0x84) = *(undefined4 *)(iVar10 + 0x74);
          *(undefined4 *)(iVar10 + 0x88) = *(undefined4 *)(iVar10 + 0x78);
          *(undefined4 *)(iVar10 + 0x8c) = *(undefined4 *)(iVar10 + 0x7c);
          *(undefined4 *)(iVar10 + 0x90) = *(undefined4 *)(iVar10 + 0x80);
          *(float *)(iVar10 + 0x84) = *(float *)(iVar10 + 0xb4) + *(float *)(iVar10 + 0x84);
          *(float *)(iVar10 + 0x8c) = *(float *)(iVar10 + 0x8c) - *(float *)(iVar10 + 0xbc);
          *(float *)(iVar10 + 0x88) = *(float *)(iVar10 + 0xb8) + *(float *)(iVar10 + 0x88);
          *(float *)(iVar10 + 0x90) = *(float *)(iVar10 + 0x90) - *(float *)(iVar10 + 0xc0);
          *(undefined4 *)(iVar10 + 0x94) = *(undefined4 *)(iVar10 + 0x84);
          *(undefined4 *)(iVar10 + 0x98) = *(undefined4 *)(iVar10 + 0x88);
          *(undefined4 *)(iVar10 + 0x9c) = *(undefined4 *)(iVar10 + 0x8c);
          *(undefined4 *)(iVar10 + 0xa0) = *(undefined4 *)(iVar10 + 0x90);
          *(float *)(iVar10 + 0x94) = *(float *)(iVar10 + 0xe0) + *(float *)(iVar10 + 0x94);
          *(float *)(iVar10 + 0x9c) = *(float *)(iVar10 + 0x9c) - *(float *)(iVar10 + 0xe8);
          *(float *)(iVar10 + 0x98) = *(float *)(iVar10 + 0xe4) + *(float *)(iVar10 + 0x98);
          *(float *)(iVar10 + 0xa0) = *(float *)(iVar10 + 0xa0) - *(float *)(iVar10 + 0xec);
        } while (piVar5 != *(int **)(*piVar15 + 0x60));
      }
      piVar15 = piVar15 + 1;
    } while (piVar15 != *(int **)((int)this + 0xf0));
  }
  if (*(int *)((int)this + 0x18) == 0) {
    piVar15 = (int *)0x0;
  }
  else {
    piVar15 = (int *)(*(int *)((int)this + 0x18) + -4);
  }
  do {
    if (this == (void *)0xffffffe8) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = (int *)((int)this + 0x14);
    }
    if (piVar15 == piVar5) {
      local_68 = *(int **)((int)this + 0xec);
      if (local_68 != *(int **)((int)this + 0xf0)) {
        do {
          iVar9 = *local_68;
          local_5c = *(int **)(iVar9 + 0x5c);
          if (local_5c != *(int **)(iVar9 + 0x60)) {
            do {
              fVar14 = 0.0;
              iVar10 = *local_5c;
              iVar3 = *(int *)(iVar10 + 200);
              local_4c = *(float *)(iVar10 + 0x80) - *(float *)(iVar10 + 0x78);
              if (iVar3 == 1) {
                pfVar12 = &local_4c;
                if (local_4c < *(float *)(iVar9 + 0x7c) || local_4c == *(float *)(iVar9 + 0x7c)) {
                  pfVar12 = (float *)(iVar9 + 0x7c);
                }
                *(float *)(iVar9 + 0x7c) = *pfVar12;
              }
              else {
                iVar9 = *(int *)(iVar10 + 0xd0);
                iVar6 = iVar3 + iVar9;
                if (iVar9 < iVar6) {
                  fVar13 = fVar14;
                  fVar16 = fVar14;
                  if (1 < iVar6 - iVar9) {
                    iVar7 = ((iVar6 - iVar9) - 2U >> 1) + 1;
                    piVar15 = (int *)(*(int *)((int)this + 0xec) + iVar9 * 4);
                    iVar9 = iVar9 + iVar7 * 2;
                    do {
                      piVar5 = piVar15 + 1;
                      fVar13 = *(float *)(*piVar15 + 0x7c) + fVar13;
                      piVar15 = piVar15 + 2;
                      iVar7 = iVar7 + -1;
                      fVar16 = *(float *)(*piVar5 + 0x7c) + fVar16;
                    } while (iVar7 != 0);
                  }
                  if (iVar9 < iVar6) {
                    fVar14 = *(float *)(*(int *)(*(int *)((int)this + 0xec) + iVar9 * 4) + 0x7c);
                  }
                  fVar14 = fVar13 + fVar16 + fVar14;
                }
                fVar13 = local_4c - (float)(iVar3 + -1) * *(float *)((int)this + 0xd0);
                if (fVar14 < fVar13) {
                  iVar9 = *(int *)(iVar10 + 0xd0);
                  fVar13 = fVar13 - fVar14;
                  local_64 = fVar13;
                  local_60 = fVar14;
                  if (iVar9 < iVar6) {
                    do {
                      fStack_44 = *(float *)(*(int *)((int)this + 0xec) + iVar9 * 4);
                      fVar16 = *(float *)((int)fStack_44 + 0x7c);
                      fStack_48 = fVar16;
                      if ((fVar14 <= 0.0) || (local_64 <= 0.0)) {
                        fVar17 = 0.0;
                      }
                      else {
                        dVar19 = floor((double)(((fVar13 * fVar16 + local_60) - 1.0) / local_60));
                        fVar17 = (float)dVar19;
                        fVar13 = local_64 - fVar17;
                        fVar14 = local_60 - fVar16;
                        local_64 = fVar13;
                        local_60 = fVar14;
                      }
                      *(float *)((int)fStack_44 + 0x7c) = fStack_48 + fVar17;
                      iVar9 = iVar9 + 1;
                    } while (iVar9 < *(int *)(iVar10 + 0xd0) + *(int *)(iVar10 + 200));
                  }
                }
              }
              iVar9 = *local_68;
              local_5c = local_5c + 1;
            } while (local_5c != *(int **)(iVar9 + 0x60));
          }
          local_68 = local_68 + 1;
        } while (local_68 != *(int **)((int)this + 0xf0));
      }
      fStack_44 = *(float *)((int)this + 0xd0);
      piVar15 = *(int **)((int)this + 0xec);
      fVar14 = fStack_44;
      for (piVar5 = piVar15; piVar5 != *(int **)((int)this + 0xf0); piVar5 = piVar5 + 1) {
        fVar14 = *(float *)(*piVar5 + 0x7c) + fStack_44 + fVar14;
      }
      if ((*(int *)(param_2 + 0x378) != 10) && (*(float *)(param_2 + 0x374) != 0.0)) {
        fStack_48 = (float)(uVar4 + 1);
        fVar13 = (float)(int)fStack_48;
        fVar16 = (*(float *)((int)this + 0xa0) - *(float *)((int)this + 0x98)) - fVar14;
        if ((int)fStack_48 < 0) {
          fVar13 = fVar13 + 4.2949673e+09;
        }
        fVar14 = fVar14 - fVar13 * fStack_44;
        fVar13 = fVar14;
        fVar17 = fVar16;
        local_68 = (int *)ghidra_f2p(fVar14);
        local_64 = fVar16;
        if (piVar15 != *(int **)((int)this + 0xf0)) {
          do {
            iVar9 = *piVar15;
            fVar1 = *(float *)(iVar9 + 0x7c);
            if ((fVar14 <= 0.0) || (fVar16 <= 0.0)) {
              fVar18 = 0.0;
            }
            else {
              dVar19 = floor((double)(((fVar17 * fVar1 + fVar13) - 1.0) / fVar13));
              fVar18 = (float)dVar19;
              fVar16 = local_64 - fVar18;
              fVar14 = ghidra_p2f((void *)(local_68)) - fVar1;
              fVar13 = fVar14;
              fVar17 = fVar16;
              local_68 = (int *)ghidra_f2p(fVar14);
              local_64 = fVar16;
              fStack_44 = fVar18;
            }
            piVar15 = piVar15 + 1;
            *(float *)(iVar9 + 0x7c) = *(float *)(iVar9 + 0x7c) + fVar18;
          } while (piVar15 != *(int **)((int)this + 0xf0));
        }
      }
      *(undefined4 *)(param_1 + 0x55c) = 0;
      *(undefined4 *)(param_1 + 0x55c) = *(undefined4 *)((int)this + 0xd0);
      piVar15 = *(int **)((int)this + 0xec);
      if (piVar15 != *(int **)((int)this + 0xf0)) {
        do {
          *(undefined4 *)(*piVar15 + 0x74) = *(undefined4 *)(param_1 + 0x55c);
          fVar14 = *(float *)(*piVar15 + 0x7c) + *(float *)(param_1 + 0x55c);
          *(float *)(param_1 + 0x55c) = fVar14;
          *(float *)(*piVar15 + 0x78) = fVar14;
          piVar15 = piVar15 + 1;
          *(float *)(param_1 + 0x55c) = *(float *)((int)this + 0xd0) + *(float *)(param_1 + 0x55c);
        } while (piVar15 != *(int **)((int)this + 0xf0));
      }
      piVar15 = *(int **)((int)this + 0xec);
      *(float *)((int)this + 0xa0) = *(float *)((int)this + 0x98) + *(float *)(param_1 + 0x55c);
      if (piVar15 != *(int **)((int)this + 0xf0)) {
        do {
          iVar9 = *piVar15;
          piVar5 = *(int **)(iVar9 + 0x5c);
          if (piVar5 != *(int **)(iVar9 + 0x60)) {
            do {
              iVar10 = *piVar5;
              uVar8 = *(int *)(iVar10 + 0xd0) + *(int *)(iVar10 + 200);
              fVar14 = *(float *)(iVar10 + 0xa0) - *(float *)(iVar10 + 0x98);
              uVar2 = *(undefined4 *)(iVar9 + 0x74);
              if (uVar4 < uVar8) {
                uVar8 = uVar4;
              }
              iVar9 = *(int *)(*(int *)((int)this + 0xec) + -4 + uVar8 * 4);
              *(undefined4 *)(iVar10 + 0x78) = uVar2;
              *(undefined4 *)(iVar10 + 0x68) = uVar2;
              fVar13 = *(float *)(iVar10 + 0xb8) + *(float *)(iVar10 + 0x78);
              *(float *)(iVar10 + 0x88) = fVar13;
              *(float *)(iVar10 + 0x98) = *(float *)(iVar10 + 0xe4) + fVar13;
              fVar13 = *(float *)(iVar9 + 0x78);
              *(float *)(iVar10 + 0x80) = fVar13;
              *(float *)(iVar10 + 0x70) = fVar13;
              fVar13 = fVar13 - *(float *)(iVar10 + 0xc0);
              *(float *)(iVar10 + 0x90) = fVar13;
              *(float *)(iVar10 + 0xa0) = fVar13 - *(float *)(iVar10 + 0xec);
              *(undefined4 *)(iVar10 + 0xa4) = *(undefined4 *)(iVar10 + 0x94);
              *(undefined4 *)(iVar10 + 0xa8) = *(undefined4 *)(iVar10 + 0x98);
              *(undefined4 *)(iVar10 + 0xac) = *(undefined4 *)(iVar10 + 0x9c);
              *(undefined4 *)(iVar10 + 0xb0) = *(undefined4 *)(iVar10 + 0xa0);
              switch(*(undefined4 *)(iVar10 + 0xf0)) {
              case 0: ;
              case 5: ;
              case 7: ;
                *(float *)(iVar10 + 0x98) = *(float *)(iVar10 + 0xa0) - fVar14;
                break;
              case 3: ;
                fVar13 = ((*(float *)(iVar10 + 0xa0) - *(float *)(iVar10 + 0x98)) - fVar14) * 0.5;
                goto LAB_008f10a2;
              case 9: ;
                fVar13 = ((*(float *)(iVar10 + 0xa0) - *(float *)(iVar10 + 0x98)) - fVar14) *
                         *(float *)(iVar10 + 0xf4) + 0.5;
LAB_008f10a2: ;
                dVar19 = floor((double)fVar13);
                *(float *)(iVar10 + 0x98) = (float)dVar19 + *(float *)(iVar10 + 0x98);
              }
              *(float *)(iVar10 + 0xa0) = fVar14 + *(float *)(iVar10 + 0x98);
              iVar9 = *piVar15;
              piVar5 = piVar5 + 1;
            } while (piVar5 != *(int **)(iVar9 + 0x60));
          }
          piVar15 = piVar15 + 1;
        } while (piVar15 != *(int **)((int)this + 0xf0));
      }
      return;
    }
    if (piVar15[4] == 8) {
      pcVar11 = *(code **)(*piVar15 + 0xc);
LAB_008f0b3d: ;
      (*pcVar11)(CONCAT44(param_2,param_1));
    }
    else if (piVar15[4] == 9) {
      pcVar11 = *(code **)(*piVar15 + 0xc);
      goto LAB_008f0b3d;
    }
    if (piVar15[1] == 0) {
      piVar15 = (int *)0x0;
    }
    else {
      piVar15 = (int *)(piVar15[1] + -4);
    }
  } while( true );
}
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_4c
#undef fStack_48
#undef fStack_44

// FUN_008f1120 @ 0x008f1120 (SporeApp(V2).c:785533)
undefined4 * FUN_008f1120(void *this, int param_1, undefined4 param_2)
{
  FUN_008e7f90(this,param_1,param_2,6);
  *(undefined4 *)((int)this + 0xc4) = 0;
  *(undefined4 *)((int)this + 200) = 0;
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined ***)this = &PTR_FUN_01437ed8;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xe0) = 0;
  *(undefined4 *)((int)this + 0xec) = 0;
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined1 *)((int)this + 0x108) = 0;
  *(undefined4 *)((int)this + 0x100) = 0;
  *(undefined4 *)((int)this + 0x104) = 0;
  return this;
}

// FUN_008f11b0 @ 0x008f11b0 (SporeApp(V2).c:785557)
undefined4 * FUN_008f11b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_01437ed8;
  iVar1 = *(int *)((int)this + 0xec);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)((int)this + 0xd8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00620230((undefined4 *)((int)this + 0x18));
  *(undefined ***)this = &PTR_LAB_01437c00;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008f1210 @ 0x008f1210 (SporeApp(V2).c:785581) [frame]
void FUN_008f1210(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar7) / 0x14) < param_2) {
    iVar7 = (iVar7 - *(int *)this) / 0x14;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x14,"EASTL",0);
    }
    puVar4 = (undefined4 *)EA_Audio_ResponseCurve_ResponseCurveData_3bbb80(*(undefined4 **)this,param_1,puVar3);
    EA_Audio_ResponseCurve_ResponseCurveData_3bc000(puVar4,uVar2,param_3);
    uVar5 = EA_Audio_ResponseCurve_ResponseCurveData_3bbb80(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 5);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 5;
  }
  else if (param_2 != 0) {
    local_14 = *param_3;
    local_10 = param_3[1];
    local_c = param_3[2];
    puVar3 = *(undefined4 **)((int)this + 4);
    local_8 = param_3[3];
    local_4 = param_3[4];
    uVar6 = (iVar7 - (int)param_1) / 0x14;
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0x14;
      iVar1 = param_2 * -5;
      FUN_008f05f0(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      void_3bbfb0((int)param_1,(int)(puVar3 + iVar1),puVar3);
      FUN_00f96e70(puVar4,puVar4 + uVar2 * 5,&local_14);
      return;
    }
    iVar7 = param_2 - uVar6;
    EA_Audio_ResponseCurve_ResponseCurveData_3bc000(puVar3,iVar7,&local_14);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x14;
    FUN_008f05f0(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x14;
    FUN_00f96e70(puVar4,puVar3,&local_14);
    return;
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008f13f0 @ 0x008f13f0 (SporeApp(V2).c:785658) [frame, vcall_this]
void FUN_008f13f0(void *this, void *param_1, int param_2)
{
  GHIDRA_FRAME(0x490);
  float fVar1;
  float10 fVar2;
  double dVar3;
#define local_490 GHIDRA_FARR(int, [189], 0x490)
#define afStack_19c GHIDRA_FARR(float, [2], 0x19c)
#define afStack_194 GHIDRA_FARR(float, [6], 0x194)
#define afStack_17c GHIDRA_FARR(float, [2], 0x17c)
#define afStack_174 GHIDRA_FARR(float, [6], 0x174)
#define afStack_15c GHIDRA_FARR(float, [2], 0x15c)
#define afStack_154 GHIDRA_FARR(float, [6], 0x154)
#define afStack_13c GHIDRA_FARR(float, [2], 0x13c)
#define afStack_134 GHIDRA_FARR(float, [4], 0x134)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define iStack_120 GHIDRA_FVAR(int, 0x120)
#define local_e8 GHIDRA_FVAR(int, 0xe8)
#define auStack_60 GHIDRA_FARR(undefined1, [92], 0x60)
  
  FUN_008fc130(local_490,param_2);
  fVar1 = *(float *)((int)param_1 + 0x538);
  if (local_e8 != 0) {
    if (*(int *)((int)this + 0x20) != 0) {
      FUN_008eae80(*(int *)((int)this + 0x20),*(int *)((int)this + 0x24),*(uint *)((int)this + 0x28)
                   ,local_490);
    }
    EA_XHTML_Resource_DocumentFactory_CreateResource(local_490);
    FUN_008eaa20(this,(int)param_1,(int)local_490);
    FUN_008ef8b0(param_1);
    (**(code **)(*(int *)this + 0x20))((void *)(this), param_1);
    FUN_008ef900(param_1);
    *(undefined4 *)((int)this + 0xd4) = *(undefined4 *)((int)param_1 + 0x534);
    *(undefined4 *)((int)this + 0xd8) = *(undefined4 *)((int)param_1 + 0x530);
    *(undefined4 *)((int)this + 0xdc) = 0;
    if (iStack_120 == 9) {
      *(float *)((int)this + 0xdc) = fStack_124 * 0.01;
    }
    else if (iStack_120 != 10) {
      fVar2 = FUN_008f9660(&fStack_124,*(float *)((int)param_1 + 0x538),ghidra_p2f((void *)(auStack_60)));
      dVar3 = floor((double)fVar2);
      *(float *)((int)this + 0xd8) = (float)dVar3;
    }
    fVar2 = FUN_008f9660(afStack_134,fVar1,ghidra_p2f((void *)(auStack_60)));
    dVar3 = floor((double)(fVar2 + (float10)0.5));
    *(float *)((int)this + 0xb4) = (float)dVar3;
    fVar2 = FUN_008f9660(afStack_174,fVar1,ghidra_p2f((void *)(auStack_60)));
    dVar3 = floor((double)(fVar2 + (float10)0.5));
    *(float *)((int)this + 0xbc) = (float)dVar3;
    fVar2 = FUN_008f9660(afStack_194,fVar1,ghidra_p2f((void *)(auStack_60)));
    dVar3 = floor((double)(fVar2 + (float10)0.5));
    *(float *)((int)this + 0xb8) = (float)dVar3;
    fVar2 = FUN_008f9660(afStack_154,fVar1,ghidra_p2f((void *)(auStack_60)));
    dVar3 = floor((double)(fVar2 + (float10)0.5));
    *(float *)((int)this + 0xc0) = (float)dVar3;
    fVar2 = FUN_008f9660(afStack_13c,fVar1,ghidra_p2f((void *)(auStack_60)));
    dVar3 = floor((double)(fVar2 + (float10)0.5));
    *(float *)((int)this + 0xe0) = (float)dVar3;
    fVar2 = FUN_008f9660(afStack_17c,fVar1,ghidra_p2f((void *)(auStack_60)));
    dVar3 = floor((double)(fVar2 + (float10)0.5));
    *(float *)((int)this + 0xe8) = (float)dVar3;
    fVar2 = FUN_008f9660(afStack_19c,fVar1,ghidra_p2f((void *)(auStack_60)));
    dVar3 = floor((double)(fVar2 + (float10)0.5));
    *(float *)((int)this + 0xe4) = (float)dVar3;
    fVar2 = FUN_008f9660(afStack_15c,fVar1,ghidra_p2f((void *)(auStack_60)));
    dVar3 = floor((double)(fVar2 + (float10)0.5));
    *(float *)((int)this + 0xec) = (float)dVar3;
  }
  FUN_008e8650((int)local_490);
  return;
}
#undef local_490
#undef afStack_19c
#undef afStack_194
#undef afStack_17c
#undef afStack_174
#undef afStack_15c
#undef afStack_154
#undef afStack_13c
#undef afStack_134
#undef fStack_124
#undef iStack_120
#undef local_e8
#undef auStack_60

// FUN_008f16c0 @ 0x008f16c0 (SporeApp(V2).c:785732)
void FUN_008f16c0(undefined4 *param_1)
{
  void *_Src;
  void *_Dst;
  
  _Src = (void *)param_1[0x18];
  _Dst = (void *)param_1[0x17];
  memcpy(_Dst,_Src,0);
  param_1[0x18] = param_1[0x18] + ((int)_Src - (int)_Dst >> 2) * -4;
  EA_XHTML_Layout_Item_Dispose(param_1);
  return;
}

// FUN_008f1700 @ 0x008f1700 (SporeApp(V2).c:785748) [frame]
void FUN_008f1700(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  void *_Src;
  void *_Dst;
  int *piVar2;
  int iVar3;
  wchar_t *pwVar4;
  void **ppvVar5;
  int iVar6;
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar1 = *(undefined4 **)(param_1 + 0xf0);
  local_8 = this;
  if (puVar1 < *(undefined4 **)(param_1 + 0xf4)) {
    *(undefined4 **)(param_1 + 0xf0) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = this;
    }
  }
  else {
    SP_SimpleVector_DoInsertValue((void *)(param_1 + 0xec),puVar1,&local_8);
  }
  _Src = *(void **)((int)this + 0x60);
  _Dst = *(void **)((int)this + 0x5c);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 0x60) = *(int *)((int)this + 0x60) + ((int)_Src - (int)_Dst >> 2) * -4;
  if (*(int *)((int)this + 0x18) == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)((int)this + 0x18) + -4;
  }
  while( true ) {
    if (this == (void *)0xffffffe8) {
      iVar3 = 0;
    }
    else {
      iVar3 = (int)this + 0x14;
    }
    if (iVar6 == iVar3) break;
    if (*(int *)(iVar6 + 0x10) == 7) {
      local_4 = iVar6;
      if (*(void **)(iVar6 + 0x20) != (void *)0x0) {
        pwVar4 = (wchar_t *)GetAttrValue(*(void **)(iVar6 + 0x20),(ushort *)L"colspan");
        if (pwVar4 != (wchar_t *)0x0) {
          param_1 = 1;
          local_8 = (void *)_wtol(pwVar4);
          ppvVar5 = (void **)&param_1;
          if (0 < (int)local_8) {
            ppvVar5 = &local_8;
          }
          *(void **)(iVar6 + 0xc4) = *ppvVar5;
        }
        pwVar4 = (wchar_t *)GetAttrValue(*(void **)(iVar6 + 0x20),(ushort *)L"rowspan");
        if (pwVar4 != (wchar_t *)0x0) {
          param_1 = 1;
          local_8 = (void *)_wtol(pwVar4);
          ppvVar5 = (void **)&param_1;
          if (0 < (int)local_8) {
            ppvVar5 = &local_8;
          }
          *(void **)(iVar6 + 200) = *ppvVar5;
        }
      }
      piVar2 = *(int **)((int)this + 0x60);
      if (piVar2 < *(int **)((int)this + 100)) {
        *(int **)((int)this + 0x60) = piVar2 + 1;
        if (piVar2 != (int *)0x0) {
          *piVar2 = iVar6;
        }
      }
      else {
        SP_SimpleVector_DoInsertValue((void *)((int)this + 0x5c),piVar2,&local_4);
      }
    }
    if (*(int *)(iVar6 + 4) == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(iVar6 + 4) + -4;
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_008f1850 @ 0x008f1850 (SporeApp(V2).c:785838)
void FUN_008f1850(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *_Src;
  void *_Dst;
  int iVar3;
  
  puVar1 = (undefined4 *)param_1[0x36];
  puVar2 = (undefined4 *)param_1[0x37];
  EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar2,puVar2,puVar1);
  iVar3 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x66666667) >> 0x20);
  param_1[0x37] = param_1[0x37] + ((iVar3 >> 3) - (iVar3 >> 0x1f)) * 0x14;
  _Src = (void *)param_1[0x3c];
  _Dst = (void *)param_1[0x3b];
  memcpy(_Dst,_Src,0);
  param_1[0x3c] = param_1[0x3c] + ((int)_Src - (int)_Dst >> 2) * -4;
  EA_XHTML_Layout_Item_Dispose(param_1);
  return;
}

// FUN_008f18c0 @ 0x008f18c0 (SporeApp(V2).c:785862) [frame]
void FUN_008f18c0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar2 = *(undefined4 **)((int)this + 4);
  uVar3 = ((int)puVar2 - *(int *)this) / 0x14;
  if (uVar3 < param_1) {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_008f1210(this,puVar2,param_1 - uVar3,&local_14);
    return;
  }
  puVar1 = (undefined4 *)(*(int *)this + param_1 * 0x14);
  EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar2,puVar2,puVar1);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x14;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008f1960 @ 0x008f1960 (SporeApp(V2).c:785898) [code_label, frame]
void FUN_008f1960(int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_008f19df();
  int iVar1;
  uint uVar2;
  bool bVar3;
  int *piVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *_Dst;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
  
  pvVar5 = *(void **)(param_1 + 0xf0);
  pvVar6 = *(void **)(param_1 + 0xec);
  memcpy(pvVar6,pvVar5,0);
  *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + ((int)pvVar5 - (int)pvVar6 >> 2) * -4;
  if (*(int *)(param_1 + 0x18) == 0) {
    pvVar5 = (void *)0x0;
  }
  else {
    pvVar5 = (void *)(*(int *)(param_1 + 0x18) + -4);
  }
  while( true ) {
    if (param_1 == -0x18) {
      pvVar6 = (void *)0x0;
    }
    else {
      pvVar6 = (void *)(param_1 + 0x14);
    }
    if (pvVar5 == pvVar6) break;
    if (*(int *)((int)pvVar5 + 0x10) == 8) {
      FUN_008f1700(pvVar5,param_1);
    }
    else if (*(int *)((int)pvVar5 + 0x10) == 9) {
      if (*(int *)((int)pvVar5 + 0x18) == 0) goto LAB_008f19df;
      pvVar6 = (void *)(*(int *)((int)pvVar5 + 0x18) + -4);
      while( true ) {
        if (pvVar5 == (void *)0xffffffe8) {
          pvVar7 = (void *)0x0;
        }
        else {
          pvVar7 = (void *)((int)pvVar5 + 0x14);
        }
        if (pvVar6 == pvVar7) break;
        if (*(int *)((int)pvVar6 + 0x10) == 8) {
          FUN_008f1700(pvVar6,param_1);
        }
        if (*(int *)((int)pvVar6 + 4) == 0) {
LAB_008f19df: ;
          pvVar6 = (void *)0x0;
        }
        else {
          pvVar6 = (void *)(*(int *)((int)pvVar6 + 4) + -4);
        }
      }
    }
    if (*(int *)((int)pvVar5 + 4) == 0) {
      pvVar5 = (void *)0x0;
    }
    else {
      pvVar5 = (void *)(*(int *)((int)pvVar5 + 4) + -4);
    }
  }
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  piVar12 = (int *)0x0;
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = (int *)0x0;
  piVar11 = (int *)0x0;
  iVar8 = (int)((ulonglong)
                ((longlong)(*(int *)(param_1 + 0xdc) - *(int *)(param_1 + 0xd8)) * -0x66666667) >>
               0x20);
  *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + ((iVar8 >> 3) - (iVar8 >> 0x1f)) * 0x14;
  local_1c = *(int **)(param_1 + 0xec);
  if (local_1c != *(int **)(param_1 + 0xf0)) {
    do {
      local_18 = *(int **)(*local_1c + 0x5c);
      piVar10 = piVar12;
      if (local_18 != *(int **)(*local_1c + 0x60)) {
        do {
          iVar8 = *local_18;
          do {
            bVar3 = false;
            piVar11 = local_14;
            if (local_14 == piVar10) break;
            do {
              iVar1 = *(int *)(*piVar11 + 0xcc);
              iVar9 = *(int *)(*piVar11 + 0xc4) + iVar1;
              if ((*(int *)(param_1 + 0xcc) < iVar9) &&
                 (iVar1 < *(int *)(iVar8 + 0xc4) + *(int *)(param_1 + 0xcc))) {
                *(int *)(param_1 + 0xcc) = iVar9;
                bVar3 = true;
              }
              piVar11 = piVar11 + 1;
            } while (piVar11 != piVar10);
          } while (bVar3);
          *(undefined4 *)(iVar8 + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
          *(undefined4 *)(iVar8 + 0xd0) = *(undefined4 *)(param_1 + 200);
          *(int *)(param_1 + 0xcc) = *(int *)(param_1 + 0xcc) + *(int *)(iVar8 + 0xc4);
          uVar2 = *(uint *)(param_1 + 0xcc);
          local_20 = iVar8;
          if (*(int *)(param_1 + 0xc4) < (int)uVar2) {
            *(uint *)(param_1 + 0xc4) = uVar2;
            FUN_008f18c0((void *)(param_1 + 0xd8),uVar2);
          }
          piVar12 = piVar10;
          if (1 < *(int *)(iVar8 + 200)) {
            if (piVar10 < local_c) {
              local_10 = piVar10 + 1;
              piVar12 = local_10;
              if (piVar10 != (int *)0x0) {
                *piVar10 = iVar8;
              }
            }
            else {
              SP_SimpleVector_DoInsertValue(&local_14,piVar10,&local_20);
              piVar12 = local_10;
            }
          }
          local_18 = local_18 + 1;
          piVar11 = local_14;
          piVar10 = piVar12;
        } while (local_18 != *(int **)(*local_1c + 0x60));
      }
      *(int *)(param_1 + 200) = *(int *)(param_1 + 200) + 1;
      *(undefined4 *)(param_1 + 0xcc) = 0;
      piVar10 = local_1c;
      _Dst = piVar11;
      piVar4 = local_10;
      if (piVar11 != piVar12) {
        do {
          if (*(int *)(*_Dst + 0xd0) + *(int *)(*_Dst + 200) < *(int *)(param_1 + 200)) {
            piVar10 = _Dst + 1;
            if (piVar10 < piVar12) {
              memcpy(_Dst,piVar10,(int)piVar12 - (int)piVar10);
            }
            piVar12 = piVar12 + -1;
            piVar10 = local_1c;
          }
          else {
            _Dst = _Dst + 1;
          }
          piVar4 = piVar12;
        } while (_Dst != piVar12);
      }
      local_10 = piVar4;
      local_1c = piVar10 + 1;
    } while (local_1c != *(int **)(param_1 + 0xf0));
  }
  if ((piVar11 != (int *)0x0) && (piVar11[-1] != 0)) {
    FUN_00f47380((int)piVar11);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_008f1c40 @ 0x008f1c40 (SporeApp(V2).c:786068) [frame]
void FUN_008f1c40(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x5e0);
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;
#define local_5dc GHIDRA_FVAR(float, 0x5dc)
#define local_5d4 GHIDRA_FVAR(float, 0x5d4)
#define local_5d0 GHIDRA_FVAR(float, 0x5d0)
#define local_5cc GHIDRA_FVAR(float, 0x5cc)
#define local_5c8 GHIDRA_FVAR(float, 0x5c8)
#define local_5c4 GHIDRA_FVAR(float, 0x5c4)
#define local_5c0 GHIDRA_FVAR(float, 0x5c0)
#define local_5bc GHIDRA_FVAR(float, 0x5bc)
#define local_5b4 GHIDRA_FVAR(float, 0x5b4)
#define local_5ac GHIDRA_FVAR(float, 0x5ac)
#define local_5a8 GHIDRA_FVAR(float, 0x5a8)
#define local_5a4 GHIDRA_FVAR(int *, 0x5a4)
#define local_5a0 GHIDRA_FVAR(int *, 0x5a0)
#define local_59c GHIDRA_FVAR(float, 0x59c)
#define local_598 GHIDRA_FVAR(float, 0x598)
#define local_594 GHIDRA_FVAR(float, 0x594)
#define local_590 GHIDRA_FVAR(float, 0x590)
#define local_58c GHIDRA_FVAR(float, 0x58c)
#define local_588 GHIDRA_FVAR(float, 0x588)
#define local_584 GHIDRA_FVAR(int *, 0x584)
#define local_580 GHIDRA_FVAR(undefined4, 0x580)
#define local_57c GHIDRA_FARR(undefined1, [1400], 0x57c)
  
  if (*(char *)((int)this + 0x108) == '\0') {
    *(undefined1 *)((int)this + 0x108) = 1;
    FUN_008f1960((int)this);
  }
  fVar10 = *(float *)(param_1 + 0x538);
  fVar9 = FUN_008f9660((float *)(param_2 + 0x424),fVar10,(float)(param_2 + 0x430));
  dVar17 = floor((double)(fVar9 + (float10)0.5));
  *(float *)((int)this + 0xd0) = (float)dVar17;
  fVar9 = FUN_008f9660((float *)(param_2 + 0x41c),fVar10,(float)(param_2 + 0x430));
  dVar17 = floor((double)(fVar9 + (float10)0.5));
  *(float *)((int)this + 0xd4) = (float)dVar17;
  FUN_008ef870(local_57c,fVar10);
  FUN_008eaa90(this,local_57c,param_2);
  puVar1 = *(undefined4 **)((int)this + 0xd8);
  if (puVar1 != *(undefined4 **)((int)this + 0xdc)) {
    do {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1 = puVar1 + 5;
    } while (puVar1 != *(undefined4 **)((int)this + 0xdc));
  }
  local_5a0 = *(int **)((int)this + 0xec);
  if (local_5a0 != *(int **)((int)this + 0xf0)) {
    do {
      local_5a4 = *(int **)(*local_5a0 + 0x5c);
      local_584 = *(int **)(*local_5a0 + 0x60);
      if (local_5a4 != local_584) {
        do {
          fVar10 = 0.0;
          iVar6 = *local_5a4;
          local_598 = *(float *)(iVar6 + 0xe8) + *(float *)(iVar6 + 0xe0) + *(float *)(iVar6 + 0xbc)
                      + *(float *)(iVar6 + 0xb4);
          iVar3 = *(int *)(iVar6 + 0xc4);
          local_5ac = *(float *)(iVar6 + 0xd4) + local_598;
          local_598 = *(float *)(iVar6 + 0xd8) + local_598;
          local_588 = *(float *)(iVar6 + 0xdc);
          if (iVar3 == 1) {
            pfVar2 = (float *)(*(int *)((int)this + 0xd8) + *(int *)(iVar6 + 0xcc) * 0x14);
            pfVar8 = (float *)(*(int *)((int)this + 0xd8) + *(int *)(iVar6 + 0xcc) * 0x14);
            pfVar4 = &local_5ac;
            if (local_5ac < *pfVar2 || local_5ac == *pfVar2) {
              pfVar4 = pfVar8;
            }
            pfVar2 = pfVar8 + 1;
            *pfVar8 = *pfVar4;
            pfVar4 = &local_598;
            if (local_598 < *pfVar2 || local_598 == *pfVar2) {
              pfVar4 = pfVar2;
            }
            pfVar8 = pfVar8 + 2;
            *pfVar2 = *pfVar4;
            fVar10 = *(float *)(iVar6 + 0xdc);
            pfVar2 = (float *)(iVar6 + 0xdc);
            if (fVar10 < *pfVar8 || fVar10 == *pfVar8) {
              pfVar2 = pfVar8;
            }
            *pfVar8 = *pfVar2;
          }
          else {
            iVar7 = *(int *)(iVar6 + 0xcc);
            fVar11 = (float)(iVar3 + -1) * *(float *)((int)this + 0xd4);
            iVar3 = iVar7 + iVar3;
            local_5c4 = 0.0;
            local_580 = 0;
            local_5d0 = 0.0;
            local_5c0 = 0.0;
            if (iVar7 < iVar3) {
              fVar14 = fVar10;
              fVar15 = fVar10;
              fVar12 = fVar10;
              fVar13 = fVar10;
              if (1 < iVar3 - iVar7) {
                pfVar8 = (float *)(*(int *)((int)this + 0xd8) + iVar7 * 0x14);
                iVar5 = ((iVar3 - iVar7) - 2U >> 1) + 1;
                pfVar2 = pfVar8 + 7;
                iVar7 = iVar7 + iVar5 * 2;
                local_5c4 = fVar10;
                do {
                  fVar12 = *pfVar8 + fVar12;
                  fVar13 = pfVar2[-6] + fVar13;
                  local_5c4 = pfVar2[-5] + local_5c4;
                  fVar10 = pfVar2[-2] + fVar10;
                  fVar14 = pfVar2[-1] + fVar14;
                  fVar16 = *pfVar2;
                  pfVar8 = pfVar8 + 10;
                  pfVar2 = pfVar2 + 10;
                  iVar5 = iVar5 + -1;
                  fVar15 = fVar16 + fVar15;
                } while (iVar5 != 0);
              }
              fVar16 = 0.0;
              if (iVar7 < iVar3) {
                iVar5 = *(int *)((int)this + 0xd8);
                local_5d0 = *(float *)(iVar5 + 4 + iVar7 * 0x14);
                fVar16 = *(float *)(iVar5 + iVar7 * 0x14);
                local_5c0 = *(float *)(iVar5 + iVar7 * 0x14 + 8);
              }
              local_5c0 = fVar15 + local_5c4 + local_5c0;
              local_5d0 = fVar14 + fVar13 + local_5d0;
              fVar10 = fVar10 + fVar12 + fVar16;
            }
            if (fVar10 < local_5ac - fVar11) {
              iVar7 = *(int *)(iVar6 + 0xcc);
              fVar14 = (local_5ac - fVar11) - fVar10;
              if (iVar7 < iVar3) {
                iVar3 = iVar7 * 0x14;
                local_5c8 = fVar14;
                local_5b4 = fVar10;
                do {
                  iVar5 = *(int *)((int)this + 0xd8);
                  fVar15 = *(float *)(iVar5 + iVar3);
                  local_594 = fVar15;
                  if ((fVar10 <= 0.0) || (local_5c8 <= 0.0)) {
                    fVar12 = 0.0;
                  }
                  else {
                    dVar17 = floor((double)(((fVar14 * fVar15 + local_5b4) - 1.0) / local_5b4));
                    fVar12 = (float)dVar17;
                    fVar14 = local_5c8 - fVar12;
                    fVar10 = local_5b4 - fVar15;
                    local_5c8 = fVar14;
                    local_5b4 = fVar10;
                  }
                  *(float *)(iVar5 + iVar3) = local_594 + fVar12;
                  iVar7 = iVar7 + 1;
                  iVar3 = iVar3 + 0x14;
                } while (iVar7 < *(int *)(iVar6 + 0xcc) + *(int *)(iVar6 + 0xc4));
              }
            }
            if ((*(float *)(iVar6 + 0xdc) != 0.0) && (local_5c0 < local_588 - fVar11)) {
              iVar3 = *(int *)(iVar6 + 0xcc);
              fVar10 = local_588 - local_5c0;
              local_5bc = local_5c0;
              if (iVar3 < *(int *)(iVar6 + 0xc4) + iVar3) {
                iVar7 = iVar3 * 0x14;
                local_5cc = fVar10;
                do {
                  iVar5 = *(int *)((int)this + 0xd8);
                  local_590 = *(float *)(iVar5 + 8 + iVar7);
                  local_5a8 = local_590;
                  if ((local_5c0 <= 0.0) || (local_5cc <= 0.0)) {
                    fVar14 = 0.0;
                  }
                  else {
                    dVar17 = floor((double)(((fVar10 * local_590 + local_5bc) - 1.0) / local_5bc));
                    fVar14 = (float)dVar17;
                    fVar10 = local_5cc - fVar14;
                    local_5c0 = local_5bc - local_5a8;
                    local_5cc = fVar10;
                    local_5bc = local_5c0;
                  }
                  *(float *)(iVar5 + iVar7 + 8) = local_590 + fVar14;
                  iVar3 = iVar3 + 1;
                  iVar7 = iVar7 + 0x14;
                } while (iVar3 < *(int *)(iVar6 + 0xcc) + *(int *)(iVar6 + 0xc4));
              }
            }
            if (local_5d0 < local_598) {
              iVar3 = *(int *)(iVar6 + 0xcc);
              fVar10 = (local_598 - fVar11) - local_5d0;
              local_5dc = local_5d0;
              if (iVar3 < *(int *)(iVar6 + 0xc4) + iVar3) {
                iVar7 = iVar3 * 0x14;
                local_5d4 = fVar10;
                do {
                  iVar5 = *(int *)((int)this + 0xd8);
                  local_58c = *(float *)(iVar5 + 4 + iVar7);
                  local_59c = local_58c;
                  if ((local_5d0 <= 0.0) || (local_5d4 <= 0.0)) {
                    fVar11 = 0.0;
                  }
                  else {
                    dVar17 = floor((double)(((fVar10 * local_58c + local_5dc) - 1.0) / local_5dc));
                    fVar11 = (float)dVar17;
                    fVar10 = local_5d4 - fVar11;
                    local_5d0 = local_5dc - local_59c;
                    local_5dc = local_5d0;
                    local_5d4 = fVar10;
                  }
                  *(float *)(iVar5 + iVar7 + 4) = local_58c + fVar11;
                  iVar3 = iVar3 + 1;
                  iVar7 = iVar7 + 0x14;
                } while (iVar3 < *(int *)(iVar6 + 0xcc) + *(int *)(iVar6 + 0xc4));
              }
            }
          }
          local_5a4 = local_5a4 + 1;
        } while (local_5a4 != local_584);
      }
      local_5a0 = local_5a0 + 1;
    } while (local_5a0 != *(int **)((int)this + 0xf0));
  }
  iVar3 = *(int *)((int)this + 0xc4);
  iVar6 = 0;
  *(undefined4 *)((int)this + 0x100) = 0;
  *(undefined4 *)((int)this + 0x104) = 0;
  if (0 < iVar3) {
    pfVar2 = *(float **)((int)this + 0xd8);
    do {
      *(float *)((int)this + 0x100) = *(float *)((int)this + 0x100) + *pfVar2;
      pfVar8 = pfVar2 + 1;
      iVar6 = iVar6 + 1;
      pfVar2 = pfVar2 + 5;
      *(float *)((int)this + 0x104) = *pfVar8 + *(float *)((int)this + 0x104);
    } while (iVar6 < iVar3);
  }
  fVar10 = (float)(iVar3 + 1) * *(float *)((int)this + 0xd4);
  fVar11 = fVar10 + *(float *)((int)this + 0x100);
  *(float *)((int)this + 0x104) = fVar10 + *(float *)((int)this + 0x104);
  *(float *)((int)this + 0x100) = fVar11;
  *(float *)(param_1 + 0x534) = fVar11;
  *(undefined4 *)(param_1 + 0x530) = *(undefined4 *)((int)this + 0x104);
  FUN_0089c540((int)local_57c);
  return;
}
#undef local_5dc
#undef local_5d4
#undef local_5d0
#undef local_5cc
#undef local_5c8
#undef local_5c4
#undef local_5c0
#undef local_5bc
#undef local_5b4
#undef local_5ac
#undef local_5a8
#undef local_5a4
#undef local_5a0
#undef local_59c
#undef local_598
#undef local_594
#undef local_590
#undef local_58c
#undef local_588
#undef local_584
#undef local_580
#undef local_57c

// FUN_008f2350 @ 0x008f2350 (SporeApp(V2).c:786330)
void FUN_008f2350(void *this, void *param_1, int param_2)
{
  ushort *puVar1;
  
  if (0 < *(int *)((int)this + 0x1c)) {
    puVar1 = (ushort *)FUN_008ec580(*(void **)((int)this + 0xc),param_2);
    *(ushort **)((int)this + 0x20) = puVar1;
    FUN_008efa50(param_1,*(undefined4 *)((int)this + 0x18),*(undefined4 *)((int)this + 0x1c),puVar1)
    ;
  }
  return;
}

// FUN_008f2380 @ 0x008f2380 (SporeApp(V2).c:786346)
void FUN_008f2380(void *this, void *param_1, int param_2)
{
  ushort *puVar1;
  
  if (0 < *(int *)((int)this + 0x1c)) {
    puVar1 = (ushort *)FUN_008ec580(*(void **)((int)this + 0xc),param_2);
    *(ushort **)((int)this + 0x20) = puVar1;
    FUN_008ef8d0(param_1,*(undefined4 *)((int)this + 0x18),*(undefined4 *)((int)this + 0x1c),puVar1)
    ;
  }
  return;
}

// FUN_008f2420 @ 0x008f2420 (SporeApp(V2).c:786362) [ci_lift, unknown_ret]
undefined4 FUN_008f2420_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_LAB_01439a30;
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0xc) = param_2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008f2440 @ 0x008f2440 (SporeApp(V2).c:786374) [ci_lift, unknown_ret]
undefined4 FUN_008f2440_ghidra(void *this, undefined4 param_1, short *param_2)
{
  short *psVar1;
  short sVar2;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_LAB_01439a3c;
  *(undefined4 *)((int)this + 8) = param_1;
  *(short **)((int)this + 0xc) = param_2;
  if (param_2 != (short *)0x0) {
    psVar1 = param_2 + 1;
    do {
      sVar2 = *param_2;
      param_2 = param_2 + 1;
    } while (sVar2 != 0);
    *(int *)((int)this + 0x10) = (int)param_2 - (int)psVar1 >> 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *(undefined4 *)((int)this + 0x10) = 0xffffffff;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008f24a0 @ 0x008f24a0 (SporeApp(V2).c:786399) [ci_lift, unknown_ret]
undefined4 FUN_008f24a0_ghidra(void *this, undefined4 param_1, short *param_2)
{
  short *psVar1;
  short sVar2;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_LAB_01439a48;
  *(undefined4 *)((int)this + 8) = param_1;
  *(short **)((int)this + 0xc) = param_2;
  if (param_2 != (short *)0x0) {
    psVar1 = param_2 + 1;
    do {
      sVar2 = *param_2;
      param_2 = param_2 + 1;
    } while (sVar2 != 0);
    *(int *)((int)this + 0x10) = (int)param_2 - (int)psVar1 >> 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *(undefined4 *)((int)this + 0x10) = 0xffffffff;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008f24f0 @ 0x008f24f0 (SporeApp(V2).c:786424)
void FUN_008f24f0(void *this, undefined4 param_1)
{
  if (*(int *)((int)this + 4) != 0) {
    *(undefined4 *)(*(int *)((int)this + 4) + 4) = param_1;
    *(undefined4 *)((int)this + 4) = param_1;
    return;
  }
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}

// FUN_008f2ce0 @ 0x008f2ce0 (SporeApp(V2).c:786498)
undefined4 FUN_008f2ce0(uint param_1_, uint param_2_, uint param_3_, uint param_4_)
{
  undefined1 param_1 = (undefined1)param_1_;
  undefined1 param_2 = (undefined1)param_2_;
  undefined1 param_3 = (undefined1)param_3_;
  undefined1 param_4 = (undefined1)param_4_;
  return CONCAT31(CONCAT21(CONCAT11(param_1,param_2),param_3),param_4);
}

// FUN_008f2d10 @ 0x008f2d10 (SporeApp(V2).c:786507) [regvars]
uint FUN_008f2d10(int param_1, short *param_2, uint param_3)
{
  short sVar1;
  uint in_EAX;
  short *psVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 == 0) {
    return in_EAX & 0xffffff00;
  }
  iVar4 = 0;
  if (1 < param_3) {
    uVar3 = 1;
    psVar2 = param_2;
    do {
      sVar1 = *(short *)((param_1 - (int)param_2) + (int)psVar2);
      if ((sVar1 == 0xd) || (sVar1 == 10)) break;
      *psVar2 = sVar1;
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 1;
      psVar2 = psVar2 + 1;
    } while (uVar3 < param_3);
  }
  param_2[iVar4] = 0;
  return 1;
}

// FUN_008f2e10 @ 0x008f2e10 (SporeApp(V2).c:786538)
undefined2 FUN_008f2e10(ushort *param_1, undefined4 *param_2)
{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  ushort *puVar5;
  int iVar4;
  
  puVar5 = (ushort *)*param_2;
  uVar2 = *param_1;
  while (uVar2 != 0) {
    if (uVar2 < 0x100) {
      iVar4 = tolower(uVar2 & 0xff);
      uVar2 = (ushort)iVar4;
    }
    uVar3 = *puVar5;
    if (uVar3 < 0x100) {
      iVar4 = tolower(uVar3 & 0xff);
      uVar3 = (ushort)iVar4;
    }
    if (uVar2 != uVar3) break;
    puVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    puVar5 = puVar5 + 1;
    uVar2 = *puVar1;
  }
  return CONCAT11((char)(*param_1 >> 8),*param_1 < *puVar5);
}

// FUN_008f2e90 @ 0x008f2e90 (SporeApp(V2).c:786570)
undefined2 FUN_008f2e90(undefined4 *param_1, ushort *param_2)
{
  ushort *puVar1;
  ushort uVar2;
  ushort uVar3;
  ushort *puVar5;
  int iVar4;
  
  puVar5 = (ushort *)*param_1;
  uVar2 = *puVar5;
  while (uVar2 != 0) {
    if (uVar2 < 0x100) {
      iVar4 = tolower(uVar2 & 0xff);
      uVar2 = (ushort)iVar4;
    }
    uVar3 = *param_2;
    if (uVar3 < 0x100) {
      iVar4 = tolower(uVar3 & 0xff);
      uVar3 = (ushort)iVar4;
    }
    if (uVar2 != uVar3) break;
    puVar1 = puVar5 + 1;
    puVar5 = puVar5 + 1;
    param_2 = param_2 + 1;
    uVar2 = *puVar1;
  }
  return CONCAT11((char)(*puVar5 >> 8),*puVar5 < *param_2);
}

// FUN_008f2f10 @ 0x008f2f10 (SporeApp(V2).c:786602) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_008f2f10_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x200);
  int iVar1;
#define local_200 GHIDRA_FARR(short, [256], 0x200)
  
  if (*(int *)((int)this + 0x48) != 0) {
    iVar1 = *(int *)((int)this + 0x30);
    local_200[0] = 0;
    FUN_008f2d10(iVar1,local_200,0x100);
    (**(code **)(**(int **)((int)this + 0x48) + 4))
              ((void *)(*(int *)((int)this + 0x48)), param_1,*(undefined4 *)this,*(undefined4 *)((int)this + 0x2c),
               (uint)(*(int *)((int)this + 0x34) - iVar1) >> 1,-(uint)(iVar1 != 0) & (uint)local_200
              );
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_200

// FUN_008f2f80 @ 0x008f2f80 (SporeApp(V2).c:786622)
void * FUN_008f2f80(int param_1)
{
  void *this;
  size_t _Size;
  undefined4 uVar1;
  void *_Dst;
  uint uVar2;
  
  this = *(void **)(param_1 + 0x4c);
  _Size = (*(int *)(param_1 + 0x3c) - *(int *)(param_1 + 0x38) >> 1) * 2;
  uVar2 = _Size + 9 & 0xfffffff8;
  if ((int)((*(int *)((int)this + 8) - *(int *)((int)this + 0xc)) - uVar2) < 0) {
    uVar1 = AllocateNewBlock(this,uVar2);
    if ((char)uVar1 == '\0') {
      _Dst = (void *)0x0;
      goto LAB_008f2fc2;
    }
  }
  _Dst = *(void **)((int)this + 0xc);
  *(uint *)((int)this + 0xc) = (int)_Dst + uVar2;
  *(uint *)((int)this + 0x10) = (int)_Dst + uVar2;
LAB_008f2fc2: ;
  memcpy(_Dst,*(void **)(param_1 + 0x38),_Size);
  *(undefined2 *)((int)_Dst + _Size) = 0;
  return _Dst;
}

// EA_Text_Lexer_CharStream_wchar_t_Read_151d00 @ 0x008f2fe0 (SporeApp(V2).c:786652)
undefined2 EA_Text_Lexer_CharStream_wchar_t_Read_151d00(undefined4 *param_1)
{
  undefined2 uVar1;
  undefined2 *puVar2;
  
  puVar2 = (undefined2 *)*param_1;
  if (puVar2 < (undefined2 *)param_1[1]) {
    uVar1 = *puVar2;
    *param_1 = puVar2 + 1;
    return uVar1;
  }
  return 0;
}

// FUN_008f3000 @ 0x008f3000 (SporeApp(V2).c:786669)
uint FUN_008f3000(void *this, uint param_1)
{
  ushort *puVar1;
  
  puVar1 = *(ushort **)this;
  if ((puVar1 < *(ushort **)((int)this + 4)) && (param_1 == *puVar1)) {
    *(ushort **)this = puVar1 + 1;
    return CONCAT31((int3)((uint)(puVar1 + 1) >> 8),1);
  }
  return (uint)puVar1 & 0xffffff00;
}

// FUN_008f3480 @ 0x008f3480 (SporeApp(V2).c:786933) [regvars]
int FUN_008f3480(void *this, char *param_1)
{
  char cVar1;
  undefined4 in_EAX;
  uint3 uVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  
  cVar1 = *param_1;
  uVar2 = (uint3)((uint)in_EAX >> 8);
  iVar3 = 0;
  if (cVar1 != '\0') {
    puVar4 = *(ushort **)this;
    do {
      if (puVar4 < *(ushort **)((int)this + 4)) {
        uVar5 = (uint)*puVar4;
      }
      else {
        uVar5 = 0;
      }
      uVar2 = (uint3)(cVar1 >> 7);
      if ((int)cVar1 != uVar5) {
        return (uint)uVar2 << 8;
      }
      cVar1 = param_1[iVar3 + 1];
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (cVar1 != '\0');
  }
  *(int *)this = *(int *)this + iVar3 * 2;
  return CONCAT31(uVar2,1);
}

// FUN_008f34d0 @ 0x008f34d0 (SporeApp(V2).c:786970)
uint FUN_008f34d0(void *this, short *param_1)
{
  int iVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  
  sVar3 = *param_1;
  iVar4 = 0;
  if (sVar3 != 0) {
    iVar1 = 0;
    do {
      if ((ushort *)(iVar1 + *(int *)this) < *(ushort **)((int)this + 4)) {
        uVar2 = (uint)*(ushort *)(iVar1 + *(int *)this);
      }
      else {
        uVar2 = 0;
      }
      if (sVar3 != (short)uVar2) {
        return uVar2 & 0xffffff00;
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar4 * 2;
      sVar3 = param_1[iVar4];
    } while (sVar3 != 0);
  }
  *(int *)this = *(int *)this + iVar4 * 2;
  return CONCAT31((int3)((uint)(iVar4 * 2) >> 8),1);
}
