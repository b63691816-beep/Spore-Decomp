/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0057c940 @ 0x0057c940 (SporeApp(V2).c:183581) [ci_lift, code_label, frame, vcall_this]
undefined1 FUN_0057c940_ghidra(int *param_1, LPCWSTR param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_0057ca47();
  extern uint LAB_0057ca7f();
  extern uint LAB_0057ca9a();
  extern uint LAB_0057caab();
  undefined *puVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined **ppuVar4;
  undefined1 uVar5;
  bool bVar6;
#define local_50 GHIDRA_FVAR(undefined *, 0x50)
#define local_4c GHIDRA_FVAR(undefined *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined *, 0x48)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2 *, 0x38)
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar5 = 1;
  local_50 = &_Src_01667bac;
  local_4c = &_Src_01667bac;
  local_48 = &DAT_01667bad;
  FUN_00694fa0(&local_50);
  if (local_50 != local_4c) {
    bVar6 = param_2 == (LPCWSTR)0x0;
    if (bVar6) {
      local_40 = &_Src_01667bac;
      local_3c = &_Src_01667bac;
      local_38 = &DAT_01667bae;
      ppuVar4 = &local_40;
    }
    else {
      ppuVar4 = (undefined **)EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    puVar2 = local_38;
    puVar1 = local_40;
    FUN_0056e2d0(&local_20,ppuVar4);
    if (((bVar6) && (2 < (int)((int)puVar2 - (int)puVar1 & 0xfffffffeU))) &&
       (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
    if (((!bVar6) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    FUN_0093c6d0(local_30,&local_50);
    if (local_20 == local_1c) {
      cVar3 = (**(code **)*param_1)((void *)(param_1), param_4);
  LAB_0057ca43: ;
      if (cVar3 == '\0') goto LAB_0057ca47;
  LAB_0057ca7f: ;
      cVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), local_30[0]);
      if (cVar3 == '\0') goto LAB_0057ca47;
      bVar6 = true;
    }
    else {
      cVar3 = (**(code **)*param_1)((void *)(param_1), local_20);
      if (DAT_015d8b53 == '\0') {
        if (cVar3 != '\0') goto LAB_0057ca7f;
      }
      else if (cVar3 != '\0') {
        cVar3 = (**(code **)(*param_1 + 8))((void *)(param_1), &DAT_013f36bc,param_4);
        goto LAB_0057ca43;
      }
  LAB_0057ca47: ;
      bVar6 = false;
    }
    if (local_20 == local_1c) {
      if (!bVar6) goto LAB_0057caab;
  LAB_0057ca9a: ;
      cVar3 = (**(code **)(*param_1 + 4))((void *)(param_1), param_4);
      if (cVar3 == '\0') goto LAB_0057caab;
      uVar5 = 1;
    }
    else {
      param_4 = local_20;
      if (bVar6) goto LAB_0057ca9a;
  LAB_0057caab: ;
      uVar5 = 0;
    }
    if ((2 < (int)(iStack_28 - local_30[0] & 0xfffffffeU)) && (local_30[0] != 0)) {
      FUN_00f47380(local_30[0]);
    }
    if ((2 < (int)(iStack_18 - local_20 & 0xfffffffeU)) && (local_20 != 0)) {
      FUN_00f47380(local_20);
    }
  }
  if ((1 < (int)local_48 - (int)local_50) && (local_50 != (undefined *)0x0)) {
    FUN_00f47380((int)local_50);
  }
  return uVar5;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef iStack_28
#undef local_20
#undef local_1c
#undef iStack_18
#undef local_10
#undef local_8

// FUN_0057efa0 @ 0x0057efa0 (SporeApp(V2).c:185299) [ci_lift, code_label, frame, regvars, reloc_const, vcall_this]
undefined1 FUN_0057efa0_ghidra(int *param_1, LPCWSTR param_2, int *param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0057f0a1();
  int iVar1;
  wchar_t *pwVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  wchar_t *pwVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_1c GHIDRA_FVAR(wchar_t *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*param_3 != param_3[1]) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    pwVar2 = local_20;
    pwVar8 = local_20;
    if (local_20 == local_1c) {
      pwVar8 = L"list";
    }
    (**(code **)*param_1)((void *)(param_1), pwVar8);
    iVar1 = *(int *)(param_2 + 2);
    for (iVar6 = *param_3; iVar6 != iVar1; iVar6 = iVar6 + 1) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_0057f0a1: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_0057c940(param_1,(LPCWSTR)0x0,iVar6,((int)GIMG(0x13f58a0)));
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_0057f0a1;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    pwVar8 = pwVar2;
    if (pwVar2 == local_20) {
      pwVar8 = L"list";
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), pwVar8);
    if ((2 < (int)((int)local_20 - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wchar_t *)0x0)) {
      FUN_00f47380((int)pwVar2);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00599c40 @ 0x00599c40 (SporeApp(V2).c:197853) [ci_lift, code_label, frame, regvars, reloc_const_scaled, stackref, vcall_this, vcall_this_arr, vcall_unknown_this]
void FUN_00599c40_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_0059a000();
  extern uint LAB_0059a093();
  undefined4 stack0xffffff88;
  undefined4 stack0xffffff90;
  void *this_00;
  short sVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  short *psVar5;
  short *psVar6;
  undefined4 uVar7;
  int *unaff_EBP;
  int unaff_EDI;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int *piVar11;
  int **ppiVar12;
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FVAR(void *, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define aiStack_2c GHIDRA_FARR(int, [3], 0x2c)
#define auStack_20 GHIDRA_FARR(undefined1, [12], 0x20)
#define local_14 GHIDRA_FARR(int, [4], 0x14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this_00 = (void *)((int)this + 0xc);
  local_64 = this;
  piVar3 = cSPUILayout_FindWindowByID(this_00,0,'\x01');
  local_68 = (int *)0x0;
  local_60 = piVar3;
  FUN_006b5060(local_14);
  local_48 = *(float *)((int)this + 0x78);
  local_44 = *(float *)((int)this + 0x7c);
  local_40 = *(int *)((int)this + 0x80);
  local_3c = *(undefined4 *)((int)this + 0x84);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), (int)this + 0x78);
  }
  piVar3 = cSPUILayout_FindWindowByID(this_00,0x331cc0f,'\x01');
  piStack_5c = piVar3;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), (int)this + 0x98);
  }
  piVar4 = (int *)PropertyManager();
  piVar11 = local_68;
  if (local_68 != (int *)0x0) {
    local_68 = (int *)0x0;
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  ppiVar12 = &local_68;
  piVar11 = (int *)0xf865c777;
  cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
  if (cVar2 != '\0') {
    FUN_006a1360(unaff_EBP,0x54d95160,auStack_20,param_1,piVar11);
  }
  piVar4 = (int *)PropertyManager();
  uVar10 = 0x449505af;
  cVar2 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), uStack_4,0x449505af,&stack0xffffff88);
  if (cVar2 != '\0') {
    piVar4 = cSPUILayout_FindWindowByID(this_00,0x677f65f,'\x01');
    uVar9 = uStack_4;
    if (piVar4 != (int *)0x0) {
      local_68 = (int *)0x0;
      FUN_006a1250(piVar11,0xd4d959e2,&stack0xffffff90,uStack_4,uVar10);
      uVar9 = uStack_4;
    }
    piVar4 = cSPUILayout_FindWindowByID(this_00,0x331cc0e,'\x01');
    if (piVar4 != (int *)0x0) {
      FUN_006b5060(&local_40);
      FUN_006a1360(piVar11,0xd4d959e0,&local_40,uVar9,uVar10);
      psVar5 = (short *)SP_cString_c_str((int)aiStack_2c);
      local_68 = (int *)0x0;
      FUN_00579a90(&stack0xffffff90,psVar5);
      psVar5 = (short *)&DAT_013f639c;
      do {
        psVar6 = psVar5;
        psVar5 = psVar6 + 1;
      } while (*psVar5 != 0);
      FUN_00429580(&stack0xffffff90,(undefined2 *)&DAT_013f639c,
                   (undefined2 *)(&DAT_013f639c + ((int)(psVar6 + -(int)(((uint)GIMG(0x13f639c) - 0x2u) / 2u)) >> 1) * 2));
      psVar6 = (short *)SP_cString_c_str((int)&local_40);
      sVar1 = *psVar6;
      psVar5 = psVar6;
      while (sVar1 != 0) {
        psVar5 = psVar5 + 1;
        sVar1 = *psVar5;
      }
      FUN_00429580(&stack0xffffff90,psVar6,psVar6 + ((int)psVar5 - (int)psVar6 >> 1));
      (**(code **)(*piVar4 + 0x80))((void *)(piVar4), 0);
      piVar3 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xf15f4bd);
      (**(code **)(*piVar3 + 0x20))((void *)(piVar3), &fStack_58,0,0);
      if (*(float *)(unaff_EDI + 0x90) - *(float *)(unaff_EDI + 0x88) < local_48 - fStack_50) {
        fStack_58 = ((local_48 - fStack_50) -
                    (*(float *)(unaff_EDI + 0x90) - *(float *)(unaff_EDI + 0x88))) + fStack_58;
      }
      SP_cString_cString(&local_40);
      piVar3 = unaff_EBP;
    }
    FUN_006a12a0(piVar11,0xd4d959e3,local_14,uVar9,uVar10);
    piVar4 = cSPUILayout_FindWindowByID(this_00,0x6133600,'\x01');
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
    }
    piVar4 = cSPUILayout_FindWindowByID(this_00,0x6133601,'\x01');
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
    }
    piVar4 = cSPUILayout_FindWindowByID(this_00,0x6133602,'\x01');
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
    }
    piVar4 = cSPUILayout_FindWindowByID(this_00,0x6133603,'\x01');
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
    }
    if (local_14[0] < -0x8e05cee) {
      if (local_14[0] == -0x8e05cef) {
        iVar8 = 0x6133601;
      }
      else if (local_14[0] == -0x52a9f7f4) {
        iVar8 = 0x6133600;
      }
      else {
        if (local_14[0] != -0x414ad735) goto LAB_0059a000;
        iVar8 = 0x6133602;
      }
  LAB_00599fe8: ;
      piVar4 = cSPUILayout_FindWindowByID(this_00,iVar8,'\x01');
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
      }
    }
    else if (local_14[0] == 0x2db6dad3) {
      iVar8 = 0x6133603;
      goto LAB_00599fe8;
    }
  LAB_0059a000: ;
    piVar4 = cSPUILayout_FindWindowByID(this_00,0x4d97710,'\x01');
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
      FUN_006b5060(&local_40);
      if (local_14[0] < -0x8e05cee) {
        if (local_14[0] == -0x8e05cef) {
          iVar8 = 0x67775d9;
        }
        else if (local_14[0] == -0x52a9f7f4) {
          iVar8 = 0x67775b1;
        }
        else {
          if (local_14[0] != -0x414ad735) goto LAB_0059a093;
          iVar8 = 0x67775e7;
        }
  LAB_0059a06d: ;
        FUN_006b54b0(&local_40,0x9a5acf10,iVar8);
        iVar8 = *piVar4;
        uVar7 = SP_cString_c_str((int)&local_40);
        (**(code **)(iVar8 + 0x80))(uVar7);
      }
      else if (local_14[0] == 0x2db6dad3) {
        iVar8 = 0x67775fa;
        goto LAB_0059a06d;
      }
  LAB_0059a093: ;
      SP_cString_cString(&local_40);
    }
    if (piVar3 != (int *)0x0) {
      FUN_006b5060(&local_40);
      FUN_006a1360(piVar11,0xd4d959e1,&local_40,uVar9,uVar10);
      iVar8 = *piVar3;
      uVar10 = SP_cString_c_str((int)&local_40);
      (**(code **)(iVar8 + 0x80))(uVar10);
      piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xf15f4bd);
      (**(code **)(*piVar3 + 0x20))((void *)(piVar3), &fStack_58,1,0);
      fStack_54 = ((local_44 - fStack_4c) -
                  (*(float *)(unaff_EDI + 0xa4) - *(float *)(unaff_EDI + 0x9c))) + fStack_54;
      SP_cString_cString(&local_40);
    }
  }
  if (piVar11 != (int *)0x0) {
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  SP_cString_cString(aiStack_2c);
  if (ppiVar12 != (int **)0x0) {
    (*(code *)(*ppiVar12)[1])((void *)(ppiVar12));
  }
  return;
}
#undef local_68
#undef local_64
#undef local_60
#undef piStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef aiStack_2c
#undef auStack_20
#undef local_14
#undef uStack_4

// FUN_00b84270 @ 0x00b84270 (SporeApp(V2).c:1201320) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#undef DAT_0167ea54
#undef DAT_016881f0
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0167ea54 (*(int * *)GIMG(0x167ea54))
#define DAT_016881f0 (*(undefined4 *)GIMG(0x16881f0))
bool FUN_00b84270_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00b84700();
  undefined4 stack0xffffffa4;
  uint *puVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  char *pcVar7;
  float *pfVar8;
  int unaff_EBX;
  int iVar9;
  int *unaff_EBP;
  bool bVar10;
  float10 fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
#define pcStack_48 GHIDRA_FVAR(char *, 0x48)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  iVar9 = *(int *)((int)param_1 + 0x20);
  iVar4 = *(int *)((int)param_1 + 0x24);
  iVar3 = FUN_00f48aa0();
  if (iVar4 != iVar3) {
    FUN_00f48af0(iVar4);
  }
  FUN_00b7e0b0(*(int **)((int)param_1 + 0x24));
  (**(code **)(**(int **)((int)param_1 + 0x20) + 0x98))((void *)(*(int *)((int)param_1 + 0x20)));
  iVar4 = FUN_00f48a70();
  cVar2 = FUN_00f678a0(iVar4);
  if (cVar2 == '\0') {
    (**(code **)(*DAT_0167ea54 + 0x3c))((void *)(DAT_0167ea54), *(undefined4 *)(*(int *)((int)param_1 + 0x20) + 0x924));
  }
  if (*(char *)((int)param_1 + 0x48) == '\0') {
    *(undefined1 *)((int)param_1 + 0x48) = 1;
    piVar5 = (int *)SP_MessageServer();
    (**(code **)(*piVar5 + 0x20))((void *)(piVar5), param_1,0x1b537e5);
    piVar5 = (int *)SP_MessageServer();
    (**(code **)(*piVar5 + 0x20))((void *)(piVar5), param_1,&WORD_0182c582);
    piVar5 = (int *)SP_MessageServer();
    (**(code **)(*piVar5 + 0x20))((void *)(piVar5), param_1,0x44448ed);
    piVar5 = (int *)SP_MessageServer();
    (**(code **)(*piVar5 + 0x20))((void *)(piVar5), param_1,0x45fe992);
  }
  iVar4 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0xc))((void *)(*(int *)((int)param_1 + 0x24)));
  fStack_8 = *(float *)(iVar4 + 0x38) * *(float *)(iVar4 + 0x54) + *(float *)(iVar4 + 0x34) + 50.0;
  uStack_28 = 0xff7fffff;
  uStack_24 = 0xff7fffff;
  uStack_20 = 0xff7fffff;
  fStack_1c = DAT_016881f0 - fStack_8;
  fStack_18 = DAT_016881f4 - fStack_8;
  fStack_14 = DAT_016881f8 - fStack_8;
  fStack_10 = DAT_016881f0 + fStack_8;
  fStack_c = DAT_016881f4 + fStack_8;
  fStack_8 = DAT_016881f8 + fStack_8;
  piVar5 = FUN_00b3d520();
  piStack_44 = piVar5;
  if (piVar5 != (int *)0x0) {
    (**(code **)*piVar5)((void *)(piVar5));
  }
  (**(code **)(*piVar5 + 0x150))((void *)(piVar5), &fStack_1c,0x3dcccccd,0x42c80000);
  if (*(int *)(*(int *)((int)DAT_015fd918 + 0x3c) + 0xf0) != 0) {
    piVar6 = (int *)FUN_0067de00();
    (**(code **)(*piVar6 + 0xa4))((void *)(piVar6), &uStack_28,0x3dcccccd,0x42c80000);
  }
  *(undefined4 *)((int)param_1 + 0x2c) = *(undefined4 *)(iVar9 + 0x18);
  *(undefined4 *)((int)param_1 + 0x30) = *(undefined4 *)(iVar9 + 0x1c);
  *(undefined4 *)((int)param_1 + 0x34) = *(undefined4 *)(iVar9 + 0x20);
  if (*(undefined2 **)((int)param_1 + 0x38) != *(undefined2 **)((int)param_1 + 0x3c)) {
    **(undefined2 **)((int)param_1 + 0x38) = 0;
    *(undefined4 *)((int)param_1 + 0x3c) = *(undefined4 *)((int)param_1 + 0x38);
  }
  *(undefined1 *)((int)param_1 + 0x78) = 1;
  Memset32(*(undefined4 **)((int)param_1 + 0x7c),0,0x3000);
  iVar9 = *(int *)((int)param_1 + 0x4c);
  iVar4 = 0;
  do {
    puVar1 = (uint *)(iVar9 + iVar4 * 4);
    *puVar1 = *puVar1 & 0xc3ffffff;
    iVar4 = iVar4 + 1;
  } while (iVar4 < 0x18000);
  bVar10 = *(int *)((int)param_1 + 0x24) == 0;
  if (!bVar10) {
    iVar9 = *(int *)((int)param_1 + 0xa8);
    if (*(char *)(iVar9 + 0x28) == '\0') {
      piVar6 = (int *)SP_Renderer();
      (**(code **)(*piVar6 + 0x4c))((void *)(piVar6), iVar9,9,0);
      piVar6 = (int *)SP_Renderer();
      (**(code **)(*piVar6 + 0x4c))((void *)(piVar6), iVar9,0x19,0);
    }
    *(undefined1 *)(iVar9 + 0x28) = 1;
    iVar9 = **(int **)((int)param_1 + 0x24);
    uVar13 = 5;
    piVar6 = FUN_00b3d520();
    (**(code **)(iVar9 + 0xe4))(piVar6,uVar13);
    iVar9 = **(int **)((int)param_1 + 0x24);
    uVar12 = 5;
    uVar13 = FUN_00b33f40();
    (**(code **)(iVar9 + 0xf0))(uVar13,uVar12);
    bVar10 = FUN_006a25a0(DAT_015fd918,0x5404855);
    if (bVar10) {
      piVar6 = (int *)SP_ModelManager();
      uVar13 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6), 0x3fbae24);
      (**(code **)(**(int **)((int)param_1 + 0x24) + 0xe4))((void *)(*(int *)((int)param_1 + 0x24)), uVar13,1);
    }
    iStack_38 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0xb0))((void *)(*(int *)((int)param_1 + 0x24)), &stack0xffffffa4);
    iVar9 = 0;
    if (0 < iStack_38) {
      do {
        iVar4 = *(int *)(unaff_EBX + iVar9 * 4);
        if (iVar4 != 0) {
          if (((*(int **)(iVar4 + 0x90) != (int *)0x0) &&
              (cVar2 = (**(code **)(**(int **)(iVar4 + 0x90) + 0x24))((void *)(*(int *)(iVar4 + 0x90)), 0x3f6d22a,&pcStack_48),
              cVar2 != '\0')) && (*(short *)(pcStack_48 + 0x12) == 1)) {
            pcVar7 = pcStack_48;
            if ((pcStack_48[0x10] & 0x30U) != 0) {
              pcVar7 = *(char **)pcStack_48;
            }
            if (*pcVar7 != '\0') goto LAB_00b84700;
          }
          fVar14 = 18.0;
          if (((*(int **)(iVar4 + 0x90) != (int *)0x0) &&
              (cVar2 = (**(code **)(**(int **)(iVar4 + 0x90) + 0x24))((void *)(*(int *)(iVar4 + 0x90)), 0x254cf89,&piStack_44),
              cVar2 != '\0')) && (*(short *)((int)piStack_44 + 0x12) == 0xd)) {
            pfVar8 = (float *)FUN_0041ea70(piStack_44);
            fVar14 = *pfVar8;
          }
          FUN_00b83c40(param_1,(float *)(iVar4 + 0xc),fVar14,0x10000000,(undefined *)0x0);
          fVar15 = 0.0;
          if (((*(int **)(iVar4 + 0x90) != (int *)0x0) &&
              (cVar2 = (**(code **)(**(int **)(iVar4 + 0x90) + 0x24))((void *)(*(int *)(iVar4 + 0x90)), 0x254cf97,&puStack_40),
              cVar2 != '\0')) && (*(short *)((int)puStack_40 + 0x12) == 0xd)) {
            pfVar8 = (float *)FUN_0041ea70(puStack_40);
            fVar15 = *pfVar8;
          }
          fVar11 = FUN_00c9eb60();
          piVar5 = unaff_EBP;
          if (fVar11 <= (float10)fVar15) {
            if (((*(int **)(iVar4 + 0x90) != (int *)0x0) &&
                (cVar2 = (**(code **)(**(int **)(iVar4 + 0x90) + 0x24))((void *)(*(int *)(iVar4 + 0x90)), 0x254cf8f,&puStack_3c),
                cVar2 != '\0')) && (*(short *)((int)puStack_3c + 0x12) == 0xd)) {
              pfVar8 = (float *)FUN_0041ea70(puStack_3c);
              fVar14 = *pfVar8;
            }
            FUN_00b83c40(param_1,(float *)(iVar4 + 0xc),fVar14,0x20000000,(undefined *)0x0);
          }
        }
LAB_00b84700: ;
        iVar9 = iVar9 + 1;
      } while (iVar9 < iStack_38);
    }
    bVar10 = *(int *)((int)param_1 + 0x24) == 0;
  }
  (**(code **)(*piVar5 + 4))((void *)(piVar5));
  return !bVar10;
}
#undef pcStack_48
#undef piStack_44
#undef puStack_40
#undef puStack_3c
#undef iStack_38
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef DAT_015fd918
#undef DAT_0167ea54
#undef DAT_016881f0
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0167ea54 (*(undefined4 *)GIMG(0x167ea54))
#define DAT_016881f0 (*(float *)GIMG(0x16881f0))
