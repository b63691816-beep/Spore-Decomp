/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00892540 @ 0x00892540 (SporeApp(V2).c:717882)
void FUN_00892540(void *this, undefined4 param_1)
{
  FUN_00fcc140(this,param_1);
  *(undefined4 *)((int)this + 0x148) = param_1;
  *(undefined4 *)((int)this + 0x16c) = param_1;
  *(undefined4 *)((int)this + 0x18c) = param_1;
  return;
}

// FUN_00892670 @ 0x00892670 (SporeApp(V2).c:717935)
undefined2 * FUN_00892670(undefined2 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 10) = 0;
  uVar1 = EA_Allocator_ICoreAllocator_GetDefaultAllocator();
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x12) = uVar1;
  return param_1;
}

// FUN_00892870 @ 0x00892870 (SporeApp(V2).c:717959) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_00892870_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffec;
  void *_Dst;
  void *_Src;
  char cVar1;
  int iVar2;
  uint uVar3;
  uint unaff_EBP;
  int iVar4;
  uint unaff_EDI;
#define local_c GHIDRA_FARR(undefined4, [2], 0xc)
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  _Dst = *(void **)this;
  _Src = *(void **)((int)this + 4);
  iVar4 = 0;
  local_c[0] = 0;
  if ((_Src != _Dst) && (_Dst != _Src)) {
    memmove(_Dst,_Src,1);
    *(int *)((int)this + 4) = (int)_Dst + (*(int *)((int)this + 4) - (int)_Src);
  }
  iVar2 = (**(code **)(*param_1 + 0x30))((void *)(param_1), local_4,1);
  if (iVar2 == 1) {
    do {
      iVar4 = iVar4 + 1;
      cVar1 = (char)local_c[0];
      if ((iVar4 == 1) && (cVar1 == '\t')) {
        (**(code **)(*param_1 + 0x30))((void *)(param_1), &stack0xffffffec,8);
        uVar3 = atoi(&stack0xffffffe4);
        sym_1_swap_0cad50(this,uVar3);
        (**(code **)(*param_1 + 0x30))((void *)(param_1), *(undefined4 *)this,uVar3);
        return uVar3;
      }
      if (cVar1 == '\r') {
        (**(code **)(*param_1 + 0x30))((void *)(param_1), local_4,1);
        return unaff_EDI;
      }
      if (cVar1 == '\n') {
        return unaff_EBP;
      }
      sym_1_push_back_0cc040(this,cVar1);
      unaff_EBP = unaff_EBP + 1;
      iVar2 = (**(code **)(*param_1 + 0x30))((void *)(param_1), local_c,1);
    } while (iVar2 == 1);
    if (iVar4 != 0) {
      return unaff_EBP;
    }
  }
  return 0xfffffffe;
}
#undef local_c
#undef local_4

// FUN_00892ac0 @ 0x00892ac0 (SporeApp(V2).c:718092) [regvars, vcall_this]
undefined4 FUN_00892ac0(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 in_EAX;
  int *piVar5;
  int iVar6;
  
  if (*(char *)(param_1 + 0x48) != '\0') {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  piVar2 = *(int **)(param_1 + 0x16c);
  piVar5 = *(int **)(param_1 + 0x154);
  iVar6 = *piVar5;
  if (iVar6 == 0) {
    piVar5 = piVar5 + 1;
    iVar6 = *piVar5;
    while (iVar6 == 0) {
      piVar5 = piVar5 + 1;
      iVar6 = *piVar5;
    }
    iVar6 = *piVar5;
  }
  if (iVar6 == *(int *)(*(int *)(param_1 + 0x154) + *(int *)(param_1 + 0x158) * 4)) {
    return CONCAT31((int3)((uint)*(int *)(param_1 + 0x154) >> 8),1);
  }
  do {
    iVar3 = *(int *)(iVar6 + 4);
    iVar4 = *(int *)(iVar3 + 0x18);
    if (iVar4 != 0) {
      (**(code **)(**(int **)(iVar3 + 0x24) + 0xc))((void *)(*(int *)(iVar3 + 0x24)), iVar4,(*(int *)(iVar3 + 0x20) - iVar4 >> 1) * 2)
      ;
    }
    iVar4 = *(int *)(iVar3 + 4);
    if (iVar4 != 0) {
      (**(code **)(**(int **)(iVar3 + 0x10) + 0xc))
                ((void *)(*(int *)(iVar3 + 0x10)), iVar4,((*(int *)(iVar3 + 0xc) - iVar4) / 0x18) * 0x18);
    }
    (**(code **)(*piVar2 + 0xc))((void *)(piVar2), *(undefined4 *)(iVar6 + 4),4);
    iVar6 = *(int *)(iVar6 + 8);
    while (iVar6 == 0) {
      piVar1 = piVar5 + 1;
      piVar5 = piVar5 + 1;
      iVar6 = *piVar1;
    }
  } while (iVar6 != *(int *)(*(int *)(param_1 + 0x154) + *(int *)(param_1 + 0x158) * 4));
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// FUN_00892f60 @ 0x00892f60 (SporeApp(V2).c:718299)
undefined4 * FUN_00892f60(void *this, int param_1)
{
  int iVar1;
  
  FUN_0088b5b0(this,param_1);
  *(undefined ***)this = &PTR_FUN_0142eb18;
  *(undefined1 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x94) = 0x43c80000;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0x98) = 0x3f800000;
  *(undefined4 *)((int)this + 0xac) = 0x3f800000;
  *(undefined4 *)((int)this + 0xb0) = 0x3f800000;
  *(undefined4 *)((int)this + 0xb8) = 0xff000000;
  *(undefined4 *)((int)this + 0xb4) = 0xffffffff;
  *(undefined4 *)((int)this + 0xbc) = 0xffffffff;
  *(undefined2 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0x13c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x140) = 0x40000000;
  *(undefined4 *)((int)this + 0x148) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x14c) = 0;
  *(undefined4 *)((int)this + 0x138) = 0;
  *(undefined4 *)((int)this + 0x144) = 0;
  *(undefined4 *)((int)this + 0x134) = 1;
  *(undefined4 **)((int)this + 0x130) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x160) = 0x3f800000;
  *(undefined4 *)((int)this + 0x164) = 0x40000000;
  *(undefined4 *)((int)this + 0x16c) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x170) = 0;
  *(undefined4 *)((int)this + 0x15c) = 0;
  *(undefined4 *)((int)this + 0x168) = 0;
  *(undefined4 *)((int)this + 0x158) = 1;
  *(undefined4 **)((int)this + 0x154) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x17c) = 0;
  iVar1 = (int)this + 0x178;
  *(undefined4 *)((int)this + 0x180) = 0;
  *(undefined4 *)((int)this + 0x184) = 0;
  *(undefined4 *)((int)this + 400) = 0;
  *(undefined4 *)((int)this + 0x18c) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x180) = 0;
  *(undefined1 *)((int)this + 0x184) = 0;
  *(undefined4 *)((int)this + 0x188) = 0;
  *(int *)((int)this + 0x17c) = iVar1;
  *(int *)iVar1 = iVar1;
  return this;
}

// FUN_008930c0 @ 0x008930c0 (SporeApp(V2).c:718354) [ci_lift, vcall_unknown_this]
void FUN_008930c0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0142eb18;
  FUN_00892ac0((int)param_1);
  FUN_00885f60(param_1 + 0x5d,(undefined4 *)param_1[0x60]);
  FUN_008de7f0(param_1 + 0x54,param_1[0x55],param_1[0x56]);
  param_1[0x57] = 0;
  if (1 < (uint)param_1[0x56]) {
    (**(code **)(*(int *)param_1[0x5b] + 0xc))(param_1[0x55],param_1[0x56] * 4 + 4);
  }
  DoFreeNodes_180b10(param_1 + 0x4b,param_1[0x4c],param_1[0x4d]);
  param_1[0x4e] = 0;
  if (1 < (uint)param_1[0x4d]) {
    (**(code **)(*(int *)param_1[0x52] + 0xc))(param_1[0x4c],param_1[0x4d] * 4 + 4);
  }
  FUN_0088b560(param_1);
  return;
}

// FUN_008934e0 @ 0x008934e0 (SporeApp(V2).c:718573) [ci_lift, frame, vcall_this, vcall_this_var]
undefined1 FUN_008934e0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10a8);
  char cVar1;
  undefined2 uVar2;
  code *pcVar3;
  float fVar4;
  LPCWSTR pWVar5;
  uint uVar6;
  LPCWSTR pWVar7;
  int iVar8;
  byte *pbVar9;
  ushort *puVar10;
  char *pcVar11;
  ulong uVar12;
  undefined4 *puVar13;
  undefined2 *puVar14;
  uint *puVar15;
  int *piVar16;
  undefined1 uVar17;
  uint uVar18;
  LPCWSTR pWVar19;
  float10 fVar20;
  double dVar21;
#define piStack_10a4 GHIDRA_FVAR(int *, 0x10a4)
#define local_10a0 GHIDRA_FVAR(undefined2 *, 0x10a0)
#define uStack_109c GHIDRA_FVAR(uint, 0x109c)
#define uStack_1098 GHIDRA_FVAR(uint, 0x1098)
#define uStack_1094 GHIDRA_FVAR(uint, 0x1094)
#define uStack_1090 GHIDRA_FVAR(uint, 0x1090)
#define uStack_108c GHIDRA_FVAR(undefined4, 0x108c)
#define uStack_1088 GHIDRA_FVAR(ushort, 0x1088)
#define uStack_1086 GHIDRA_FVAR(undefined2, 0x1086)
#define auStack_1084 GHIDRA_FARR(ushort, [2], 0x1084)
#define uStack_1080 GHIDRA_FVAR(undefined4, 0x1080)
#define uStack_107c GHIDRA_FVAR(undefined4, 0x107c)
#define uStack_1078 GHIDRA_FVAR(undefined4, 0x1078)
#define uStack_1074 GHIDRA_FVAR(undefined4, 0x1074)
#define uStack_1070 GHIDRA_FVAR(undefined4, 0x1070)
#define uStack_106c GHIDRA_FVAR(undefined4, 0x106c)
#define auStack_1068 GHIDRA_FARR(ushort, [2], 0x1068)
#define auStack_1064 GHIDRA_FARR(undefined1, [4], 0x1064)
#define pcStack_1060 GHIDRA_FVAR(char *, 0x1060)
#define pcStack_105c GHIDRA_FVAR(char *, 0x105c)
#define pcStack_1058 GHIDRA_FVAR(char *, 0x1058)
#define auStack_1054 GHIDRA_FARR(undefined1, [4], 0x1054)
#define aiStack_1050 GHIDRA_FARR(int, [3], 0x1050)
#define auStack_1044 GHIDRA_FARR(undefined4, [2], 0x1044)
#define auStack_103c GHIDRA_FARR(undefined1, [16], 0x103c)
#define puStack_102c GHIDRA_FVAR(undefined1 *, 0x102c)
  LPCWSTR pWStack_1024;
  LPCWSTR pWStack_1020;
#define puStack_101c GHIDRA_FVAR(undefined1 *, 0x101c)
  LPCWSTR pWStack_1014;
#define auStack_1010 GHIDRA_FARR(undefined1, [4096], 0x1010)
#define auStack_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  uStack_c = 0x8934f0;
  uStack_106c = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0);
  pWStack_1024 = (LPCWSTR)auStack_1010;
  puStack_101c = auStack_10;
  auStack_1010[0] = 0;
  pWStack_1020 = pWStack_1024;
  pWStack_1014 = pWStack_1024;
  uStack_109c = FUN_00892870(&pWStack_1024,param_1);
  pWVar5 = pWStack_1024;
  pWVar19 = pWStack_1020;
  do {
    pWStack_1024 = pWVar5;
    pWStack_1020 = pWVar19;
    if (0xfffffffd < uStack_109c) {
      if ((piStack_10a4[0x62] == 0) || (piStack_10a4[0x4e] == 0)) {
        uVar17 = 0;
      }
      else {
        uVar17 = 1;
        FUN_0088b640(piStack_10a4);
        puVar14 = *(undefined2 **)piStack_10a4[0x4c];
        if (puVar14 == (undefined2 *)0x0) {
          piVar16 = (undefined4 *)piStack_10a4[0x4c] + 1;
          iVar8 = *piVar16;
          while (iVar8 == 0) {
            piVar16 = piVar16 + 1;
            iVar8 = *piVar16;
          }
          puVar14 = (undefined2 *)*piVar16;
        }
        pcVar3 = *(code **)(*piStack_10a4 + 0x38);
        *(undefined2 *)(piStack_10a4 + 5) = *puVar14;
        uStack_108c = 0x5f;
        (*pcVar3)((void *)(piStack_10a4), &uStack_108c,1,piStack_10a4 + 5,0,2);
        uStack_1094 = uStack_1094 & 0xffffff00;
        uStack_1080 = 0;
        uStack_107c = 0;
        uStack_1078 = 0;
        uStack_1074 = 0;
        uStack_1070 = 0;
        auStack_1084[0] = 0xfffe;
        FUN_00886490(piStack_10a4 + 0x4b,aiStack_1050,auStack_1084);
      }
      (**(code **)(*param_1 + 0x28))((void *)(param_1), uStack_106c,0);
      if (((1 < (int)pWStack_1024 - (int)puStack_102c) && (puStack_102c != (undefined1 *)0x0)) &&
         (puStack_102c != puStack_101c)) {
        FUN_00f47380((int)puStack_102c);
      }
      return uVar17;
    }
    pWVar7 = pWVar5;
    if (pWVar19 != pWVar5) {
      for (; pWVar7 != pWVar19; pWVar7 = (LPCWSTR)((int)pWVar7 + 1)) {
        if ((char)*pWVar7 == ':') {
          if (pWVar7 != pWVar19) {
            uVar6 = (int)pWVar7 - (int)pWVar5;
            goto LAB_0089358d;
          }
          break;
        }
      }
    }
    uVar6 = 0xffffffff;
LAB_0089358d: ;
    if (uVar6 < (uint)((int)pWVar19 - (int)pWVar5)) {
      *(char *)((int)pWVar5 + uVar6) = '\0';
      uVar18 = (int)pWVar19 - (int)pWVar5;
      if ((uVar18 < uVar6 + 1) ||
         (pWVar7 = (LPCWSTR)FUN_0061df60((char *)((int)pWVar5 + uVar6 + 1),(char *)pWVar19," \t","")
         , pWVar7 == pWVar19)) {
        uVar6 = 0xffffffff;
      }
      else {
        uVar6 = (int)pWVar7 - (int)pWVar5;
      }
      if (uVar6 < uVar18) {
        uVar18 = uVar6;
      }
      pWVar19 = (LPCWSTR)(uVar18 + (int)pWVar5);
      iVar8 = _stricmp((char *)pWVar5,"Family");
      if (iVar8 == 0) {
        StrncpyUTF8ToUTF16((LPWSTR)(piStack_10a4 + 0x13),0x20,pWVar19,0xffffffff);
        *(undefined2 *)((int)piStack_10a4 + 0x8a) = 0;
      }
      else {
        iVar8 = _stricmp((char *)pWStack_1024,(char *)&_Str2_01427bc0);
        if (iVar8 == 0) {
          dVar21 = strtod((char *)pWVar19,&pcStack_1060);
          piStack_10a4[0x23] = (int)(float)dVar21;
        }
        else {
          iVar8 = _stricmp((char *)pWStack_1024,"Style");
          if (iVar8 == 0) {
            pbVar9 = Stristr8((byte *)pWVar19,(byte *)"italic");
            if (pbVar9 == (byte *)0x0) {
              pbVar9 = Stristr8((byte *)pWVar19,(byte *)"oblique");
              piStack_10a4[0x24] = (uint)(pbVar9 != (byte *)0x0);
            }
            else {
              piStack_10a4[0x24] = 2;
            }
          }
          else {
            iVar8 = _stricmp((char *)pWStack_1024,"Weight");
            if (iVar8 == 0) {
              dVar21 = strtod((char *)pWVar19,&pcStack_105c);
              piStack_10a4[0x25] = (int)(float)dVar21;
            }
            else {
              iVar8 = _stricmp((char *)pWStack_1024,"Stretch");
              if (iVar8 == 0) {
                dVar21 = strtod((char *)pWVar19,&pcStack_1058);
                piStack_10a4[0x26] = (int)(float)dVar21;
              }
              else {
                iVar8 = _stricmp((char *)pWStack_1024,"Smooth");
                if (iVar8 == 0) {
                  pbVar9 = Stristr8((byte *)pWVar19,&DAT_01427b8c);
                  piStack_10a4[0x29] = (uint)(pbVar9 != (byte *)0x0);
                }
                else {
                  iVar8 = _stricmp((char *)pWStack_1024,"Variant");
                  if (iVar8 == 0) {
                    pbVar9 = Stristr8((byte *)pWVar19,(byte *)"SmallCaps");
                    piStack_10a4[0x28] = (uint)(pbVar9 != (byte *)0x0);
                  }
                  else {
                    iVar8 = _stricmp((char *)pWStack_1024,"FixedPitch");
                    if (iVar8 == 0) {
                      pbVar9 = Stristr8((byte *)pWVar19,(byte *)"Enabled");
                      if (pbVar9 == (byte *)0x0) {
                        piStack_10a4[0x31] = 1;
                        piStack_10a4[0x27] = 1;
                      }
                      else {
                        piStack_10a4[0x31] = 0;
                        piStack_10a4[0x27] = 0;
                      }
                    }
                    else {
                      iVar8 = _stricmp((char *)pWStack_1024,"HAdvanceXMax");
                      if (iVar8 == 0) {
                        fVar20 = FUN_00692700((char *)pWVar19);
                        piStack_10a4[0x32] = (int)(float)fVar20;
                      }
                      else {
                        iVar8 = _stricmp((char *)pWStack_1024,"VAdvanceYMax");
                        if (iVar8 == 0) {
                          fVar20 = FUN_00692700((char *)pWVar19);
                          piStack_10a4[0x33] = (int)(float)fVar20;
                        }
                        else {
                          iVar8 = _stricmp((char *)pWStack_1024,"Ascent");
                          if (iVar8 == 0) {
                            fVar20 = FUN_00692700((char *)pWVar19);
                            piStack_10a4[0x34] = (int)(float)fVar20;
                          }
                          else {
                            iVar8 = _stricmp((char *)pWStack_1024,"Descent");
                            if (iVar8 == 0) {
                              fVar20 = FUN_00692700((char *)pWVar19);
                              piStack_10a4[0x35] = (int)(float)fVar20;
                            }
                            else {
                              iVar8 = _stricmp((char *)pWStack_1024,"Leading");
                              if (iVar8 == 0) {
                                fVar20 = FUN_00692700((char *)pWVar19);
                                piStack_10a4[0x36] = (int)(float)fVar20;
                              }
                              else {
                                iVar8 = _stricmp((char *)pWStack_1024,"Baseline");
                                if (iVar8 == 0) {
                                  fVar20 = FUN_00692700((char *)pWVar19);
                                  piStack_10a4[0x37] = (int)(float)fVar20;
                                }
                                else {
                                  iVar8 = _stricmp((char *)pWStack_1024,"LineHeight");
                                  if (iVar8 == 0) {
                                    fVar20 = FUN_00692700((char *)pWVar19);
                                    piStack_10a4[0x38] = (int)(float)fVar20;
                                  }
                                  else {
                                    iVar8 = _stricmp((char *)pWStack_1024,"XHeight");
                                    if (iVar8 == 0) {
                                      fVar20 = FUN_00692700((char *)pWVar19);
                                      piStack_10a4[0x39] = (int)(float)fVar20;
                                    }
                                    else {
                                      iVar8 = _stricmp((char *)pWStack_1024,"CapsHeight");
                                      if (iVar8 == 0) {
                                        fVar20 = FUN_00692700((char *)pWVar19);
                                        piStack_10a4[0x3a] = (int)(float)fVar20;
                                      }
                                      else {
                                        iVar8 = _stricmp((char *)pWStack_1024,"UnderlinePosition");
                                        if (iVar8 == 0) {
                                          fVar20 = FUN_00692700((char *)pWVar19);
                                          piStack_10a4[0x3b] = (int)(float)fVar20;
                                        }
                                        else {
                                          iVar8 = _stricmp((char *)pWStack_1024,"UnderlineThickness"
                                                          );
                                          if (iVar8 == 0) {
                                            fVar20 = FUN_00692700((char *)pWVar19);
                                            piStack_10a4[0x3c] = (int)(float)fVar20;
                                          }
                                          else {
                                            iVar8 = _stricmp((char *)pWStack_1024,
                                                             "StrikethroughPosition");
                                            if (iVar8 == 0) {
                                              fVar20 = FUN_00692700((char *)pWVar19);
                                              piStack_10a4[0x3d] = (int)(float)fVar20;
                                            }
                                            else {
                                              iVar8 = _stricmp((char *)pWStack_1024,
                                                               "StrikethroughThickness");
                                              if (iVar8 == 0) {
                                                fVar20 = FUN_00692700((char *)pWVar19);
                                                piStack_10a4[0x3e] = (int)(float)fVar20;
                                              }
                                              else {
                                                iVar8 = _stricmp((char *)pWStack_1024,
                                                                 "GlyphMetricsMap");
                                                if (iVar8 == 0) {
                                                  cVar1 = (char)*pWVar19;
                                                  while (cVar1 != ' ') {
                                                    pWVar19 = (LPCWSTR)((int)pWVar19 + 1);
                                                    cVar1 = *(char *)pWVar19;
                                                  }
LAB_00893a66: ;
                                                  sscanf((char *)pWVar19,"%u %f %f %f %f %f",
                                                         auStack_1068,auStack_1084,&uStack_1080,
                                                         &uStack_107c,&uStack_1078,&uStack_1074);
                                                  local_10a0 = (undefined2 *)(uint)auStack_1068[0];
                                                  puVar10 = (ushort *)
                                                            sym_0_pair_17fe00(auStack_103c,
                                                                         (undefined2 *)&local_10a0,
                                                                         (undefined4 *)auStack_1084)
                                                  ;
                                                  FUN_00886a10(piStack_10a4 + 0x4b,aiStack_1050,
                                                               puVar10);
                                                  pcVar11 = strchr((char *)pWVar19,0x2c);
                                                  if (pcVar11 != (char *)0x0) break;
                                                  goto LAB_00893ad9;
                                                }
                                                iVar8 = _stricmp((char *)pWStack_1024,"CharMapSet");
                                                pWVar5 = pWStack_1024;
                                                if (iVar8 == 0) {
                                                  cVar1 = (char)*pWVar19;
                                                  while (cVar1 != ' ') {
                                                    pWVar19 = (LPCWSTR)((int)pWVar19 + 1);
                                                    cVar1 = *(char *)pWVar19;
                                                  }
LAB_00893b46: ;
                                                  sscanf((char *)pWVar19,"%u %u",&uStack_1094,
                                                         &uStack_108c);
                                                  uStack_1088 = (ushort)uStack_1094;
                                                  uStack_1086 = (undefined2)uStack_108c;
                                                  FUN_00886aa0(piStack_10a4 + 0x5d,auStack_1044,
                                                               &uStack_1088);
                                                  pcVar11 = strchr((char *)pWVar19,0x2c);
                                                  if (pcVar11 != (char *)0x0) goto code_r0x00893b93;
                                                  goto LAB_00893b9c;
                                                }
                                                pWVar7 = (LPCWSTR)Stristr8((byte *)pWStack_1024,
                                                                               &DAT_0142eb9c);
                                                if ((pWVar7 == pWVar5) &&
                                                   ((char)piStack_10a4[0x12] == '\0')) {
                                                  piVar16 = (int *)piStack_10a4[0x5b];
                                                  uVar12 = strtoul((char *)((int)pWStack_1024 + 5),
                                                                   (char **)0x0,10);
                                                  sscanf((char *)pWVar19,"%u %u %u %u",&uStack_1090,
                                                         &uStack_1098,auStack_1064,auStack_1054);
                                                  local_10a0 = (undefined2 *)(uVar12 & 0xffff);
                                                  puVar13 = (undefined4 *)
                                                            FUN_00893170(piStack_10a4 + 0x54,
                                                                         (ushort *)&local_10a0);
                                                  puVar14 = (undefined2 *)
                                                            (**(code **)(*piVar16 + 8))
                                                                      ((void *)(piVar16), 0x2c,"PolygonGlyph",0);
                                                  *puVar13 = puVar14;
                                                  if (puVar14 != (undefined2 *)0x0) {
                                                    puVar14 = FUN_00892670(puVar14);
                                                    *puVar13 = puVar14;
                                                    local_10a0 = puVar14;
                                                    if (uStack_1090 != 0) {
                                                      piVar16 = (int *)(puVar14 + 2);
                                                      FUN_008933e0(piVar16,uStack_1090);
                                                      GlyphVec_resize_893480(puVar14 + 0xc,uStack_1098);
                                                      pcVar11 = strchr((char *)pWVar19,0x2c);
                                                      uVar6 = 0;
                                                      puVar15 = (uint *)(pcVar11 + 1);
                                                      if (uStack_1090 != 0) {
                                                        iVar8 = 0;
                                                        do {
                                                          uVar18 = *puVar15;
                                                          uVar18 = uVar18 >> 0x18 |
                                                                   (uVar18 & 0xff0000) >> 8 |
                                                                   (uVar18 & 0xff00) << 8 |
                                                                   uVar18 << 0x18;
                                                          fVar4 = (float)(int)uVar18;
                                                          if ((int)uVar18 < 0) {
                                                            fVar4 = fVar4 + 4.2949673e+09;
                                                          }
                                                          *(float *)(iVar8 + *piVar16) = fVar4;
                                                          uVar18 = puVar15[1];
                                                          uVar18 = uVar18 >> 0x18 |
                                                                   (uVar18 & 0xff0000) >> 8 |
                                                                   (uVar18 & 0xff00) << 8 |
                                                                   uVar18 << 0x18;
                                                          fVar4 = (float)(int)uVar18;
                                                          if ((int)uVar18 < 0) {
                                                            fVar4 = fVar4 + 4.2949673e+09;
                                                          }
                                                          *(float *)(iVar8 + 4 + *piVar16) = fVar4;
                                                          uVar18 = puVar15[2];
                                                          uVar18 = uVar18 >> 0x18 |
                                                                   (uVar18 & 0xff0000) >> 8 |
                                                                   (uVar18 & 0xff00) << 8 |
                                                                   uVar18 << 0x18;
                                                          fVar4 = (float)(int)uVar18;
                                                          if ((int)uVar18 < 0) {
                                                            fVar4 = fVar4 + 4.2949673e+09;
                                                          }
                                                          *(float *)(iVar8 + 8 + *piVar16) = fVar4;
                                                          uVar18 = puVar15[3];
                                                          uVar18 = uVar18 >> 0x18 |
                                                                   (uVar18 & 0xff0000) >> 8 |
                                                                   (uVar18 & 0xff00) << 8 |
                                                                   uVar18 << 0x18;
                                                          fVar4 = (float)(int)uVar18;
                                                          if ((int)uVar18 < 0) {
                                                            fVar4 = fVar4 + 4.2949673e+09;
                                                          }
                                                          *(float *)(iVar8 + 0xc + *piVar16) = fVar4
                                                          ;
                                                          uVar18 = puVar15[4];
                                                          uVar18 = uVar18 >> 0x18 |
                                                                   (uVar18 & 0xff0000) >> 8 |
                                                                   (uVar18 & 0xff00) << 8 |
                                                                   uVar18 << 0x18;
                                                          fVar4 = (float)(int)uVar18;
                                                          if ((int)uVar18 < 0) {
                                                            fVar4 = fVar4 + 4.2949673e+09;
                                                          }
                                                          *(float *)(iVar8 + 0x10 + *piVar16) =
                                                               fVar4;
                                                          uVar18 = puVar15[5];
                                                          local_10a0 = (undefined2 *)
                                                                       (uVar18 >> 0x18 |
                                                                        (uVar18 & 0xff0000) >> 8 |
                                                                        (uVar18 & 0xff00) << 8 |
                                                                       uVar18 << 0x18);
                                                          puVar15 = puVar15 + 6;
                                                          fVar4 = (float)(int)local_10a0;
                                                          if ((int)local_10a0 < 0) {
                                                            fVar4 = fVar4 + 4.2949673e+09;
                                                          }
                                                          *(float *)(iVar8 + 0x14 + *piVar16) =
                                                               fVar4;
                                                          uVar6 = uVar6 + 1;
                                                          iVar8 = iVar8 + 0x18;
                                                        } while (uVar6 < uStack_1090);
                                                      }
                                                      uVar6 = 0;
                                                      if (uStack_1098 != 0) {
                                                        do {
                                                          uVar2 = *(undefined2 *)
                                                                   ((int)puVar15 + uVar6 * 2);
                                                          uVar6 = uVar6 + 1;
                                                          *(ushort *)
                                                           (*(int *)(puVar14 + 0xc) + -2 + uVar6 * 2
                                                           ) = CONCAT11((char)uVar2,
                                                                        (char)((ushort)uVar2 >> 8));
                                                        } while (uVar6 < uStack_1098);
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_00893db6: ;
    uStack_109c = FUN_00892870(&pWStack_1024,param_1);
    pWVar5 = pWStack_1024;
    pWVar19 = pWStack_1020;
  } while( true );
  pWVar19 = (LPCWSTR)(pcVar11 + 1);
  if (pWStack_1020 <= pcVar11 + 1) {
LAB_00893ad9: ;
    if (*(char *)((int)pWStack_1024 + (uStack_109c - 1)) == ',') {
      uStack_109c = FUN_00892870(&pWStack_1024,param_1);
      pWVar19 = pWStack_1024;
      goto LAB_00893a66;
    }
    goto LAB_00893db6;
  }
  goto LAB_00893a66;
code_r0x00893b93: ;
  pWVar19 = (LPCWSTR)(pcVar11 + 1);
  if (pWStack_1020 <= pcVar11 + 1) {
LAB_00893b9c: ;
    if (*(char *)((int)pWStack_1024 + (uStack_109c - 1)) == ',') {
      uStack_109c = FUN_00892870(&pWStack_1024,param_1);
      pWVar19 = pWStack_1024;
      goto LAB_00893b46;
    }
    goto LAB_00893db6;
  }
  goto LAB_00893b46;
}
#undef piStack_10a4
#undef local_10a0
#undef uStack_109c
#undef uStack_1098
#undef uStack_1094
#undef uStack_1090
#undef uStack_108c
#undef uStack_1088
#undef uStack_1086
#undef auStack_1084
#undef uStack_1080
#undef uStack_107c
#undef uStack_1078
#undef uStack_1074
#undef uStack_1070
#undef uStack_106c
#undef auStack_1068
#undef auStack_1064
#undef pcStack_1060
#undef pcStack_105c
#undef pcStack_1058
#undef auStack_1054
#undef aiStack_1050
#undef auStack_1044
#undef auStack_103c
#undef puStack_102c
#undef puStack_101c
#undef auStack_1010
#undef auStack_10
#undef uStack_c
