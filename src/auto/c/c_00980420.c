/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00980420 @ 0x00980420 (SporeApp(V2).c:884171)
void FUN_00980420(undefined4 *param_1)
{
  param_1[3] = &PTR_purecall_013eb938;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00980430 @ 0x00980430 (SporeApp(V2).c:884182)
void FUN_00980430(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  param_1[3] = &PTR_purecall_01444424;
  *param_1 = &PTR_thunk_FUN_0083f5d0_01443f68;
  param_1[1] = &PTR_LAB_01443f4c;
  param_1[3] = &PTR_FUN_01443f28;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}

// FUN_009804c0 @ 0x009804c0 (SporeApp(V2).c:884198) [vcall_this]
void FUN_009804c0(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f9e8,0);
  return;
}

// FUN_009804e0 @ 0x009804e0 (SporeApp(V2).c:884210)
int FUN_009804e0(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != -0x10d4d6c5) {
    iVar1 = FUN_00950eb0(this,param_1);
    return iVar1;
  }
  if (this != (void *)0x0) {
    return (int)this + 0xc;
  }
  return 0;
}

// FUN_00980630 @ 0x00980630 (SporeApp(V2).c:884227) [vcall_this]
void FUN_00980630(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_01444044;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_009806f0 @ 0x009806f0 (SporeApp(V2).c:884242) [vcall_this]
void FUN_009806f0(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154fa18,0);
  return;
}

// FUN_00980760 @ 0x00980760 (SporeApp(V2).c:884254) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00980760_ghidra(void *this, int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0x00000000;
  undefined4 stack0xffffffc0;
  undefined4 stack0xffffffc4;
  undefined4 stack0xffffffc8;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *unaff_EBX;
  int unaff_ESI;
  undefined1 *puVar9;
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define auStack_34 GHIDRA_FARR(undefined1, [8], 0x34)
#define auStack_2c GHIDRA_FARR(undefined1, [4], 0x2c)
#define auStack_28 GHIDRA_FARR(undefined1, [8], 0x28)
#define auStack_20 GHIDRA_FARR(undefined4, [3], 0x20)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  uStack_44 = param_2;
  piVar1 = (int *)(**(code **)(*param_1 + 0x48))((void *)(param_1));
  piVar5 = (int *)0x0;
  if (piVar1 == (int *)0x0) return (uint)piVar5 & 0xffffff00;
  uVar7 = *(undefined4 *)((int)this + 0x1c);
  switch(uVar7) {
  case 0: ;
  case 1: ;
  case 2: ;
  case 3: ;
    piVar2 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    piVar5 = (int *)0x0;
    if (piVar2 == (int *)0x0) {
      return (uint)piVar5 & 0xffffff00;
    }
    puVar8 = auStack_20;
    piVar3 = (int *)(**(code **)(*piVar2 + 0xd0))((void *)(piVar2));
    puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0xcc))((void *)(piVar2), auStack_20);
    piVar5 = (int *)*puVar4;
    if (piVar5 == (int *)*piVar3) return (uint)piVar5 & 0xffffff00;
    (**(code **)(*piVar2 + 0xd4))((void *)(piVar2), &stack0xffffffc0);
    piVar5 = (int *)(**(code **)(*piVar2 + 0xd0))((void *)(piVar2), auStack_28);
    if (puVar8 == (undefined4 *)*piVar5) return (uint)piVar5 & 0xffffff00;
    piVar5 = piVar1;
    switch(*(undefined4 *)((int)this + 0x1c)) {
    case 0: ;
      piVar5 = (int *)(**(code **)(*piVar2 + 0xcc))((void *)(piVar2), &uStack_44);
      if (piVar1 != (int *)*piVar5) {
        do {
          piVar1 = (int *)piVar1[1];
          uVar6 = (**(code **)(piVar1[-1] + 0x28))();
          if ((uVar6 & 2) != 0) goto switchD_00980815_default;
          piVar5 = (int *)(**(code **)(*piVar2 + 0xcc))((void *)(piVar2), &uStack_44);
        } while (piVar1 != (int *)*piVar5);
      }
      return (uint)piVar5 & 0xffffff00;
    case 1: ;
      puVar8 = (undefined4 *)*puVar8;
      puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0xd0))((void *)(piVar2), &stack0xffffffc0);
      if (piVar1 != (int *)*puVar4) {
        do {
          uVar6 = (**(code **)(piVar1[-1] + 0x28))();
          if ((uVar6 & 2) != 0) goto switchD_00980815_default;
          puVar8 = (undefined4 *)*puVar8;
          puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0xd0))((void *)(piVar2), &stack0xffffffc0);
        } while (piVar1 != (int *)*puVar4);
      }
      return (uint)puVar4 & 0xffffff00;
    case 2: ;
      do {
        puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0xcc))((void *)(piVar2), auStack_28);
        if (piVar5 == (int *)*puVar4) {
          puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0xd0))((void *)(piVar2), auStack_28);
          piVar5 = (int *)*puVar4;
        }
        piVar5 = (int *)piVar5[1];
        if (piVar5 == unaff_EBX) return (uint)piVar5 & 0xffffff00;
        uVar6 = (**(code **)(piVar5[-1] + 0x28))();
      } while ((uVar6 & 2) == 0);
      break;
    case 3: ;
      do {
        puVar8 = (undefined4 *)*puVar8;
        piVar5 = (int *)(**(code **)(*piVar2 + 0xd0))((void *)(piVar2), auStack_20);
        if (piVar1 == (int *)*piVar5) {
          piVar5 = (int *)(**(code **)(*piVar2 + 0xcc))((void *)(piVar2), auStack_20);
          piVar1 = (int *)*piVar5;
        }
        if (piVar1 == unaff_EBX) return (uint)piVar5 & 0xffffff00;
        uVar6 = (**(code **)(piVar1[-1] + 0x28))();
      } while ((uVar6 & 2) == 0);
    }
switchD_00980815_default: ;
    piVar1 = puVar8 + -1;
    param_1 = piStack_14;
    break;
  case 4: ;
    (**(code **)(*piVar1 + 0xcc))((void *)(piVar1), &stack0x00000000);
    piVar5 = (int *)(**(code **)(*piVar1 + 0xd0))((void *)(piVar1), auStack_2c);
    if (iStack_8 != *piVar5) {
      do {
        uVar6 = (**(code **)(*(int *)(iStack_8 + -4) + 0x28))((void *)(iStack_8 + -4));
        if ((uVar6 & 2) != 0) {
          piVar1 = piStack_14 + -1;
          goto LAB_00980aa5;
        }
        piStack_14 = (int *)*piStack_14;
        piVar5 = (int *)(**(code **)(*piVar1 + 0xd0))((void *)(piVar1), &stack0xffffffc4);
      } while (iStack_8 != *piVar5);
    }
    return (uint)piVar5 & 0xffffff00;
  case 5: ;
    puVar9 = auStack_34;
    (**(code **)(*piVar1 + 0xd0))((void *)(piVar1));
    piVar5 = (int *)(**(code **)(*piVar1 + 0xcc))((void *)(piVar1), auStack_28);
    if (unaff_ESI != *piVar5) {
      do {
        unaff_ESI = *(int *)(unaff_ESI + 4);
        uVar6 = (**(code **)(*(int *)(unaff_ESI + -4) + 0x28))((void *)(unaff_ESI + -4));
        if ((uVar6 & 2) != 0) {
          piVar1 = (int *)(puVar9 + -4);
          goto LAB_00980aa5;
        }
        piVar5 = (int *)(**(code **)(*piVar1 + 0xcc))((void *)(piVar1), &stack0xffffffc8);
      } while (unaff_ESI != *piVar5);
    }
    return (uint)piVar5 & 0xffffff00;
  case 6: ;
    piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    break;
  default: ;
    goto switchD_00980790_default;
  }
LAB_00980aa5: ;
  uVar7 = 0;
  if (piVar1 != (int *)0x0) {
    uVar7 = (**(code **)(*param_1 + 0x4c))((void *)(param_1), uStack_10,piVar1);
  }
switchD_00980790_default: ;
  return CONCAT31((int3)((uint)uVar7 >> 8),1);
}
#undef uStack_44
#undef auStack_34
#undef auStack_2c
#undef auStack_28
#undef auStack_20
#undef piStack_14
#undef uStack_10
#undef iStack_8

// FUN_00980be0 @ 0x00980be0 (SporeApp(V2).c:884402) [vcall_this]
void FUN_00980be0(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154fa48,0);
  return;
}

// FUN_00980c00 @ 0x00980c00 (SporeApp(V2).c:884414)
void FUN_00980c00(undefined4 *param_1)
{
  *param_1 = &PTR_thunk_FUN_0083f5d0_01444358;
  param_1[1] = &PTR_LAB_01444340;
  param_1[3] = &PTR_FUN_01444304;
  param_1[0x18] = &PTR_purecall_013eb938;
  FUN_00980420(param_1);
  return;
}

// FUN_00980c20 @ 0x00980c20 (SporeApp(V2).c:884427)
void FUN_00980c20(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 4) = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[1];
  *(undefined4 *)((int)this + 0xc) = param_1[2];
  return;
}

// FUN_00980cb0 @ 0x00980cb0 (SporeApp(V2).c:884438)
undefined4 * FUN_00980cb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_01444358;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01444340;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_01444304;
  *(undefined ***)((int)this + 0x60) = &PTR_purecall_013eb938;
  FUN_00980420(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00980e00 @ 0x00980e00 (SporeApp(V2).c:884454) [vcall_this]
void FUN_00980e00(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_014443e4;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00980e30 @ 0x00980e30 (SporeApp(V2).c:884469)
undefined4 * FUN_00980e30(undefined4 *param_1)
{
  FUN_00963db0(param_1);
  param_1[0x18] = &PTR_purecall_01444424;
  *param_1 = &PTR_thunk_FUN_0083f5d0_01444358;
  param_1[1] = &PTR_LAB_01444340;
  param_1[3] = &PTR_FUN_01444304;
  param_1[0x18] = &PTR_LAB_01444448;
  param_1[0x19] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0x3f800000;
  param_1[0x1c] = 0x42340000;
  return param_1;
}

// FUN_00980f30 @ 0x00980f30 (SporeApp(V2).c:884487) [vcall_this]
void FUN_00980f30(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154faec,0);
  return;
}

// FUN_00980f80 @ 0x00980f80 (SporeApp(V2).c:884499) [vcall_this]
void FUN_00980f80(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154faf0,0);
  return;
}

// FUN_00980fa0 @ 0x00980fa0 (SporeApp(V2).c:884511) [vcall_this]
void FUN_00980fa0(int *param_1)
{
  (**(code **)(*param_1 + 0x94))((void *)(param_1), 1);
  FUN_009614a0((int)param_1);
  return;
}

// FUN_00981500 @ 0x00981500 (SporeApp(V2).c:884521) [code_label, vcall_this]
undefined4 FUN_00981500(int *param_1)
{
  extern uint LAB_00981691();
  char cVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  (**(code **)(*param_1 + 0x98))((void *)(param_1));
  uVar2 = 0;
  if (param_1[0x92] == 0 && param_1[0x93] == 0) goto LAB_00981691;
  if (((*(byte *)(param_1 + 0x90) & 1) != 0) &&
     ((*(char *)((int)param_1 + 0x235) == '\x01' || (*(char *)((int)param_1 + 0x235) == '\x06')))) {
    lVar5 = FUN_0093a3a0((uint *)(param_1 + 0x92));
    uVar2 = (uint)lVar5;
    fVar4 = (float)param_1[0x89] * (float)lVar5 * (float)param_1[0x97] * 0.001;
    if (fVar4 < 1.0) goto LAB_00981691;
    cVar1 = *(char *)((int)param_1 + 0x235);
    if (cVar1 != (char)param_1[0x8d]) goto switchD_00981610_caseD_3;
    if (cVar1 != '\x01') {
      if (cVar1 == '\x06') {
        (**(code **)(param_1[0x83] + 0x24))((void *)(param_1 + 0x83), (int)fVar4 + param_1[0x84],1);
      }
      goto switchD_00981610_caseD_3;
    }
    iVar3 = param_1[0x84] - (int)fVar4;
    goto LAB_00981672;
  }
  uVar6 = FUN_0093a5e0((uint *)(param_1 + 0x92));
  uVar2 = (uint)uVar6;
  if (((int)(uVar6 >> 0x20) == 0) && (uVar2 < 0x97)) goto LAB_00981691;
  if (*(char *)((int)param_1 + 0x235) != (char)param_1[0x8d]) goto switchD_00981610_caseD_3;
  switch(*(char *)((int)param_1 + 0x235)) {
  case '\x01': ;
    (**(code **)(param_1[0x83] + 0x24))((void *)(param_1 + 0x83), param_1[0x84] - param_1[0x89],1);
    break;
  case '\x02': ;
    (**(code **)(param_1[0x83] + 0x24))((void *)(param_1 + 0x83), param_1[0x84] - param_1[0x8a],1);
    break;
  case '\x05': ;
    iVar3 = param_1[0x8a];
    goto LAB_00981669;
  case '\x06': ;
    iVar3 = param_1[0x89];
LAB_00981669: ;
    iVar3 = iVar3 + param_1[0x84];
LAB_00981672: ;
    (**(code **)(param_1[0x83] + 0x24))((void *)(param_1 + 0x83), iVar3,1);
  }
switchD_00981610_caseD_3: ;
  uVar2 = (**(code **)(*param_1 + 0x90))((void *)(param_1), 1);
LAB_00981691: ;
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_009816c0 @ 0x009816c0 (SporeApp(V2).c:884580) [vcall_this]
void FUN_009816c0(int param_1)
{
  (**(code **)(*(int *)(param_1 + -4) + 0x94))((void *)(param_1 + -4), 1);
  FUN_009609b0(param_1);
  return;
}

// FUN_009816e0 @ 0x009816e0 (SporeApp(V2).c:884590)
undefined4 FUN_009816e0(int param_1)
{
  if ((*(char *)(param_1 + 0x23c) == '\0') &&
     (*(int *)(param_1 + 0x248) == 0 && *(int *)(param_1 + 0x24c) == 0)) {
    return 0;
  }
  return 1;
}

// FUN_00981700 @ 0x00981700 (SporeApp(V2).c:884602) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00981700_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  DWORD *pDVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  
  iVar2 = *(int *)((int)this + 0x248);
  iVar3 = *(int *)((int)this + 0x24c);
  pDVar1 = (DWORD *)((int)this + 0x248);
  if (param_1 == '\0') {
    FUN_0093a2e0(pDVar1);
  }
  else {
    FUN_00571e80(pDVar1);
  }
  if ((iVar2 != 0 || iVar3 != 0) != (*pDVar1 != 0 || *(int *)((int)this + 0x24c) != 0)) {
    iVar2 = *(int *)((int)this + 4);
    uVar4 = (**(code **)(*(int *)this + 0x8c))((void *)(this));
    (**(code **)(iVar2 + 0x7c))(8,uVar4);
  }
  return;
}

// FUN_00981910 @ 0x00981910 (SporeApp(V2).c:884629) [vcall_this]
void FUN_00981910(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01444784;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00981940 @ 0x00981940 (SporeApp(V2).c:884644)
undefined4 * FUN_00981940(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0095f990_014446e0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014445c0;
  *(undefined ***)((int)this + 0x20c) = &PTR_purecall_013eb938;
  FUN_00962740(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00981980 @ 0x00981980 (SporeApp(V2).c:884659) [frame, regvars, vcall_this]
uint FUN_00981980(void *this, int param_1, float *param_2)
{
  GHIDRA_FRAME(0x20);
  bool bVar1;
  float *in_EAX;
  float *pfVar2;
  uint uVar3;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [2], 0xc)
  
  if (param_1 == 0) {
    in_EAX = (float *)(**(code **)(*(int *)this + 0x98))((void *)(this));
    if (*(int *)((int)this + 0x1e0) != 0) {
      uVar3 = 0;
      fStack_18 = 0.0;
      fStack_14 = 0.0;
      fStack_1c = 0.0;
      bVar1 = true;
      if (*(int *)((int)this + 0x230) == 1) {
        do {
          if (uVar3 != 0) {
            in_EAX = (float *)(**(code **)(**(int **)((int)this + 0x1e0) + 0x18))
                                        ((void *)(*(int *)((int)this + 0x1e0)), &fStack_10,0,uVar3);
            if ((char)in_EAX != '\0') {
              if (fStack_14 < afStack_c[0]) {
                fStack_14 = afStack_c[0];
              }
              if ((uVar3 == 1) || (uVar3 == 6)) {
                fStack_18 = fStack_10 + fStack_18;
              }
              if ((uVar3 == 3) || (uVar3 == 4)) {
                in_EAX = &fStack_10;
                if (fStack_10 <= fStack_1c) {
                  in_EAX = &fStack_1c;
                }
                fStack_1c = *in_EAX;
              }
              bVar1 = false;
            }
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < 7);
        fStack_18 = fStack_1c + fStack_18;
      }
      else {
        do {
          if (uVar3 != 0) {
            in_EAX = (float *)(**(code **)(**(int **)((int)this + 0x1e0) + 0x18))
                                        ((void *)(*(int *)((int)this + 0x1e0)), &fStack_10,0,uVar3);
            if ((char)in_EAX != '\0') {
              if (fStack_18 < fStack_10) {
                fStack_18 = fStack_10;
              }
              if ((uVar3 == 1) || (uVar3 == 6)) {
                fStack_14 = afStack_c[0] + fStack_14;
              }
              if ((uVar3 == 3) || (uVar3 == 4)) {
                in_EAX = afStack_c;
                if (afStack_c[0] <= fStack_1c) {
                  in_EAX = &fStack_1c;
                }
                fStack_1c = *in_EAX;
              }
              bVar1 = false;
            }
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < 7);
        fStack_14 = fStack_1c + fStack_14;
      }
      if (!bVar1) {
        fStack_1c = 14.0;
        pfVar2 = &fStack_1c;
        if (14.0 <= fStack_18) {
          pfVar2 = &fStack_18;
        }
        *param_2 = *pfVar2;
        fStack_18 = 14.0;
        pfVar2 = &fStack_18;
        if (14.0 <= fStack_14) {
          pfVar2 = &fStack_14;
        }
        param_2[1] = *pfVar2;
        return CONCAT31((int3)((uint)pfVar2 >> 8),1);
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00981b70 @ 0x00981b70 (SporeApp(V2).c:884754) [ci_lift, regvars, vcall_this]
undefined4 FUN_00981b70_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float unaff_retaddr;
  
  if (this == (void *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)this + 4;
  }
  iVar1 = (**(code **)(**(int **)((int)this + 0x34) + 0x54))((void *)(*(int *)((int)this + 0x34)), 1);
  if (iVar1 != iVar2) {
switchD_00981ba4_caseD_0: ;
    iVar2 = (**(code **)(*(int *)this + 0xa0))((void *)(this), unaff_retaddr,param_1);
    if (*(char *)((int)this + 0x234) != (char)iVar2) {
      *(char *)((int)this + 0x234) = (char)iVar2;
      iVar2 = (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
    }
    goto switchD_00981ba4_caseD_3;
  }
  iVar2 = *(byte *)((int)this + 0x235) - 1;
  switch(iVar2) {
  case 0: ;
  case 1: ;
  case 4: ;
  case 5: ;
    goto switchD_00981ba4_caseD_0;
  case 2: ;
    iVar2 = *(int *)((int)this + 0x214);
    if (*(int *)((int)this + 0x230) == 1) {
      fVar4 = *(float *)((int)this + 0x2a8) - *(float *)((int)this + 0x2a0);
      fVar5 = *(float *)((int)this + 0x298) - *(float *)((int)this + 0x290);
    }
    else {
      fVar4 = *(float *)((int)this + 0x2ac) - *(float *)((int)this + 0x2a4);
      fVar5 = *(float *)((int)this + 0x29c) - *(float *)((int)this + 0x294);
      unaff_retaddr = param_1;
    }
    if (0.0 < fVar4 - fVar5) {
      uVar3 = (**(code **)(*(int *)((int)this + 0x20c) + 0x24))
                        ((void *)((int)this + 0x20c), (int)(((float)((*(int *)((int)this + 0x218) - *(int *)((int)this + 0x21c))
                                       - iVar2) * (unaff_retaddr - *(float *)((int)this + 0x238))) /
                              (fVar4 - fVar5)) + iVar2);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar3 = (**(code **)(*(int *)((int)this + 0x20c) + 0x24))((void *)((int)this + 0x20c), iVar2,1);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  default: ;
switchD_00981ba4_caseD_3: ;
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
}

// FUN_00981cc0 @ 0x00981cc0 (SporeApp(V2).c:884815) [vcall_this]
undefined4 FUN_00981cc0(void *this, void *param_1)
{
  undefined4 uVar1;
  
  if (*(int *)((int)this + 0x1e0) != 0) {
    (**(code **)(*(int *)this + 0x9c))((void *)(this), param_1,0);
    (**(code **)(*(int *)this + 0x9c))((void *)(this), param_1,4);
    (**(code **)(*(int *)this + 0x9c))((void *)(this), param_1,3);
    (**(code **)(*(int *)this + 0x9c))((void *)(this), param_1,1);
    (**(code **)(*(int *)this + 0x9c))((void *)(this), param_1,6);
    (**(code **)(*(int *)this + 0x9c))((void *)(this), param_1,2);
    uVar1 = (**(code **)(*(int *)this + 0x9c))((void *)(this), param_1,5);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  uVar1 = FUN_00960310(this,param_1);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00981f80 @ 0x00981f80 (SporeApp(V2).c:884836) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00981f80_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0xffffffac;
  int iVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define afStack_44 GHIDRA_FARR(float, [16], 0x44)
  
  if ((int *)param_1[0x78] == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (**(code **)(*(int *)param_1[0x78] + 0xc))(0xeef3af8c);
  }
  if (((char)param_1[0x8f] != '\0') && (iVar4 != 0)) {
    (**(code **)(*param_1 + 0x94))((void *)(param_1), 0);
    iVar4 = param_1[0x86] - param_1[0x87];
    if (iVar4 < param_1[0x84]) {
      param_1[0x84] = iVar4;
    }
    if (param_1[0x84] < param_1[0x85]) {
      param_1[0x84] = param_1[0x85];
    }
    iVar4 = param_1[0x87] - param_1[0x88];
    param_1[0x8a] = iVar4;
    if (iVar4 < 1) {
      param_1[0x8a] = 1;
    }
    uVar9 = 0;
    do {
      cVar3 = (**(code **)(*(int *)param_1[0x78] + 0x18))
                        (&fStack_4c,(param_1[0x8c] != 2) - 1U & 0x80,uVar9);
      if (cVar3 == '\0') {
        pfVar5 = (float *)(**(code **)(param_1[1] + 0x38))((void *)(param_1 + 1));
        fStack_4c = pfVar5[2] - *pfVar5;
        fStack_48 = pfVar5[3] - pfVar5[1];
        if ((uVar9 == 6) || (uVar9 == 1)) {
          if (param_1[0x8c] == 1) {
            pfVar6 = (float *)&stack0xffffffac;
            if (pfVar5[3] - pfVar5[1] <= (pfVar5[2] - *pfVar5) * 0.33333334) {
              pfVar6 = &fStack_48;
            }
            fStack_4c = *pfVar6;
          }
          else {
            fStack_50 = (pfVar5[3] - pfVar5[1]) * 0.33333334;
            pfVar6 = &fStack_50;
            if (pfVar5[2] - *pfVar5 <= fStack_50) {
              pfVar6 = &fStack_4c;
            }
            fStack_48 = *pfVar6;
          }
        }
      }
      afStack_44[uVar9 * 2] = fStack_4c;
      afStack_44[uVar9 * 2 + 1] = fStack_48;
      uVar9 = uVar9 + 1;
    } while (uVar9 < 7);
    if (param_1[0x8c] == 1) {
      fVar10 = (((float)param_1[0x25] - (float)param_1[0x23]) - afStack_44[1]) * 0.5;
      param_1[0x99] = (int)fVar10;
      param_1[0x9b] = (int)(afStack_44[1] + fVar10);
      fVar10 = (((float)param_1[0x25] - (float)param_1[0x23]) - afStack_44[3]) * 0.5;
      param_1[0x9d] = (int)fVar10;
      param_1[0x9f] = (int)(fVar10 + afStack_44[3]);
      fVar10 = (((float)param_1[0x25] - (float)param_1[0x23]) - afStack_44[5]) * 0.5;
      param_1[0xa1] = (int)fVar10;
      param_1[0xa3] = (int)(afStack_44[5] + fVar10);
      fVar10 = (((float)param_1[0x25] - (float)param_1[0x23]) - afStack_44[7]) * 0.5;
      param_1[0xa5] = (int)fVar10;
      param_1[0xa7] = (int)(afStack_44[7] + fVar10);
      fVar10 = (((float)param_1[0x25] - (float)param_1[0x23]) - afStack_44[9]) * 0.5;
      param_1[0xa9] = (int)fVar10;
      param_1[0xab] = (int)(afStack_44[9] + fVar10);
      fVar10 = (((float)param_1[0x25] - (float)param_1[0x23]) - afStack_44[0xb]) * 0.5;
      param_1[0xad] = (int)fVar10;
      param_1[0xaf] = (int)(afStack_44[0xb] + fVar10);
      fVar10 = (((float)param_1[0x25] - (float)param_1[0x23]) - afStack_44[0xd]) * 0.5;
      param_1[0xb1] = (int)fVar10;
      param_1[0xb3] = (int)(fVar10 + afStack_44[0xd]);
    }
    else {
      fVar10 = (((float)param_1[0x24] - (float)param_1[0x22]) - afStack_44[0]) * 0.5;
      param_1[0x98] = (int)fVar10;
      param_1[0x9a] = (int)(fVar10 + afStack_44[0]);
      fVar10 = (((float)param_1[0x24] - (float)param_1[0x22]) - afStack_44[2]) * 0.5;
      param_1[0x9c] = (int)fVar10;
      param_1[0x9e] = (int)(fVar10 + afStack_44[2]);
      fVar10 = (((float)param_1[0x24] - (float)param_1[0x22]) - afStack_44[4]) * 0.5;
      param_1[0xa0] = (int)fVar10;
      param_1[0xa2] = (int)(fVar10 + afStack_44[4]);
      fVar10 = (((float)param_1[0x24] - (float)param_1[0x22]) - afStack_44[6]) * 0.5;
      param_1[0xa4] = (int)fVar10;
      param_1[0xa6] = (int)(fVar10 + afStack_44[6]);
      fVar10 = (((float)param_1[0x24] - (float)param_1[0x22]) - afStack_44[8]) * 0.5;
      param_1[0xa8] = (int)fVar10;
      param_1[0xaa] = (int)(fVar10 + afStack_44[8]);
      fVar10 = (((float)param_1[0x24] - (float)param_1[0x22]) - afStack_44[10]) * 0.5;
      param_1[0xac] = (int)fVar10;
      param_1[0xae] = (int)(fVar10 + afStack_44[10]);
      fVar10 = (((float)param_1[0x24] - (float)param_1[0x22]) - afStack_44[0xc]) * 0.5;
      param_1[0xb0] = (int)fVar10;
      param_1[0xb2] = (int)(fVar10 + afStack_44[0xc]);
    }
    iVar4 = param_1[0x8c];
    if (iVar4 == 1) {
      param_1[0xb0] = (int)(((float)param_1[0x24] - (float)param_1[0x22]) - afStack_44[0xc]);
      param_1[0xaa] = param_1[0xb0];
      param_1[0xb2] = (int)((float)param_1[0x24] - (float)param_1[0x22]);
      param_1[0x9c] = 0;
      param_1[0x9e] = (int)afStack_44[2];
      param_1[0xa8] = (int)afStack_44[2];
    }
    else {
      param_1[0xb1] = (int)(((float)param_1[0x25] - (float)param_1[0x23]) - afStack_44[0xd]);
      param_1[0xab] = param_1[0xb1];
      param_1[0xb3] = (int)((float)param_1[0x25] - (float)param_1[0x23]);
      param_1[0x9d] = 0;
      param_1[0x9f] = (int)afStack_44[3];
      param_1[0xa9] = (int)afStack_44[3];
    }
    iVar1 = param_1[0x85];
    iVar2 = param_1[0x87];
    param_1[0x98] = 0;
    param_1[0x9a] = (int)((float)param_1[0x24] - (float)param_1[0x22]);
    param_1[0x99] = 0;
    iVar7 = param_1[0x86] - iVar1;
    param_1[0x9b] = (int)((float)param_1[0x25] - (float)param_1[0x23]);
    if ((iVar2 < iVar7) && (0 < iVar7)) {
      iVar8 = iVar7 - iVar2;
      if (iVar4 == 1) {
        fVar10 = (((float)param_1[0xaa] - (float)param_1[0xa8]) * (float)iVar2) / (float)iVar7;
        if (fVar10 < (float)param_1[0x8b]) {
          fVar10 = (float)param_1[0x8b];
        }
        fVar11 = ((((float)param_1[0xaa] - (float)param_1[0xa8]) - fVar10) *
                  (float)(param_1[0x84] - iVar1) + (float)(iVar8 / 2)) / (float)iVar8 +
                 (float)param_1[0xa8];
        param_1[0xa4] = (int)fVar11;
        param_1[0xa6] = (int)(fVar11 + fVar10);
      }
      else {
        fVar10 = (((float)param_1[0xab] - (float)param_1[0xa9]) * (float)iVar2) / (float)iVar7;
        if (fVar10 < (float)param_1[0x8b]) {
          fVar10 = (float)param_1[0x8b];
        }
        fVar11 = ((((float)param_1[0xab] - (float)param_1[0xa9]) - fVar10) *
                  (float)(param_1[0x84] - iVar1) + (float)(iVar8 / 2)) / (float)iVar8 +
                 (float)param_1[0xa9];
        param_1[0xa5] = (int)fVar11;
        param_1[0xa7] = (int)(fVar11 + fVar10);
      }
    }
    else if (iVar4 == 1) {
      param_1[0xa4] = param_1[0xa8];
      param_1[0xa6] = param_1[0xaa];
    }
    else {
      param_1[0xa5] = param_1[0xa9];
      param_1[0xa7] = param_1[0xab];
    }
    if (iVar4 == 1) {
      param_1[0xa0] = param_1[0xa8];
      param_1[0xa2] = param_1[0xa4];
      param_1[0xac] = param_1[0xa6];
      param_1[0xae] = param_1[0xaa];
    }
    else {
      param_1[0xa1] = param_1[0xa9];
      param_1[0xa3] = param_1[0xa5];
      param_1[0xad] = param_1[0xa7];
      param_1[0xaf] = param_1[0xab];
    }
    (**(code **)(param_1[1] + 0x90))((void *)(param_1 + 1));
  }
  return;
}
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef afStack_44

// FUN_009826e0 @ 0x009826e0 (SporeApp(V2).c:885027) [vcall_this]
void FUN_009826e0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_014447a4;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00982710 @ 0x00982710 (SporeApp(V2).c:885042) [vcall_this]
void FUN_00982710(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_thunk_FUN_0083f5d0_01444864;
  param_1[1] = &PTR_LAB_0144484c;
  param_1[3] = &PTR_FUN_01441a1c;
  piVar2 = param_1 + 4;
  iVar1 = 7;
  do {
    if (*piVar2 != 0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_1[3] = &PTR_purecall_013eb938;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00982780 @ 0x00982780 (SporeApp(V2).c:885068) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00982780_ghidra(void *this, void *param_1, float *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x328);
  undefined4 stack0xfffffcf4;
  undefined4 stack0xfffffcf8;
  undefined4 stack0xfffffd04;
  undefined4 stack0xfffffd14;
  float fVar1;
  float fVar2;
  undefined4 ***pppuVar3;
  int *piVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float *pfVar10;
#define pfStack_328 GHIDRA_FVAR(float *, 0x328)
#define pfStack_324 GHIDRA_FVAR(float *, 0x324)
#define pfStack_320 GHIDRA_FVAR(float *, 0x320)
#define pfStack_31c GHIDRA_FVAR(float *, 0x31c)
#define pfStack_318 GHIDRA_FVAR(float *, 0x318)
#define pfStack_314 GHIDRA_FVAR(float *, 0x314)
#define fStack_2dc GHIDRA_FVAR(float, 0x2dc)
#define fStack_2d8 GHIDRA_FVAR(float, 0x2d8)
#define fStack_2cc GHIDRA_FVAR(float, 0x2cc)
#define fStack_2c8 GHIDRA_FVAR(float, 0x2c8)
#define fStack_2c4 GHIDRA_FVAR(float, 0x2c4)
#define fStack_2bc GHIDRA_FVAR(float, 0x2bc)
#define fStack_2b8 GHIDRA_FVAR(float, 0x2b8)
#define fStack_2b4 GHIDRA_FVAR(float, 0x2b4)
#define fStack_2b0 GHIDRA_FVAR(float, 0x2b0)
#define fStack_2ac GHIDRA_FVAR(float, 0x2ac)
#define fStack_2a8 GHIDRA_FVAR(float, 0x2a8)
#define fStack_2a4 GHIDRA_FVAR(float, 0x2a4)
#define fStack_2a0 GHIDRA_FVAR(float, 0x2a0)
#define fStack_29c GHIDRA_FVAR(float, 0x29c)
#define fStack_298 GHIDRA_FVAR(float, 0x298)
#define fStack_290 GHIDRA_FVAR(float, 0x290)
#define fStack_28c GHIDRA_FVAR(float, 0x28c)
#define fStack_288 GHIDRA_FVAR(float, 0x288)
#define fStack_280 GHIDRA_FVAR(float, 0x280)
#define fStack_27c GHIDRA_FVAR(float, 0x27c)
#define fStack_278 GHIDRA_FVAR(float, 0x278)
#define fStack_26c GHIDRA_FVAR(float, 0x26c)
#define fStack_268 GHIDRA_FVAR(float, 0x268)
#define fStack_234 GHIDRA_FVAR(float, 0x234)
#define fStack_230 GHIDRA_FVAR(float, 0x230)
#define fStack_224 GHIDRA_FVAR(float, 0x224)
#define fStack_220 GHIDRA_FVAR(float, 0x220)
#define fStack_218 GHIDRA_FVAR(float, 0x218)
#define fStack_214 GHIDRA_FVAR(float, 0x214)
#define fStack_210 GHIDRA_FVAR(float, 0x210)
#define fStack_20c GHIDRA_FVAR(float, 0x20c)
#define fStack_208 GHIDRA_FVAR(float, 0x208)
#define fStack_204 GHIDRA_FVAR(float, 0x204)
#define fStack_200 GHIDRA_FVAR(float, 0x200)
#define fStack_1fc GHIDRA_FVAR(float, 0x1fc)
#define fStack_1f8 GHIDRA_FVAR(float, 0x1f8)
#define fStack_1f4 GHIDRA_FVAR(float, 0x1f4)
#define fStack_1f0 GHIDRA_FVAR(float, 0x1f0)
#define fStack_1ec GHIDRA_FVAR(float, 0x1ec)
#define fStack_1e8 GHIDRA_FVAR(float, 0x1e8)
#define fStack_1e4 GHIDRA_FVAR(float, 0x1e4)
#define fStack_1e0 GHIDRA_FVAR(float, 0x1e0)
#define fStack_1dc GHIDRA_FVAR(float, 0x1dc)
#define fStack_1d8 GHIDRA_FVAR(float, 0x1d8)
#define fStack_1d4 GHIDRA_FVAR(float, 0x1d4)
#define fStack_1c8 GHIDRA_FVAR(float, 0x1c8)
#define fStack_1c4 GHIDRA_FVAR(float, 0x1c4)
#define fStack_1b8 GHIDRA_FVAR(float, 0x1b8)
#define fStack_1b4 GHIDRA_FVAR(float, 0x1b4)
#define fStack_1a8 GHIDRA_FVAR(float, 0x1a8)
#define fStack_1a4 GHIDRA_FVAR(float, 0x1a4)
#define fStack_198 GHIDRA_FVAR(float, 0x198)
#define fStack_194 GHIDRA_FVAR(float, 0x194)
#define fStack_188 GHIDRA_FVAR(float, 0x188)
#define fStack_184 GHIDRA_FVAR(float, 0x184)
#define fStack_17c GHIDRA_FVAR(float, 0x17c)
#define fStack_178 GHIDRA_FVAR(float, 0x178)
#define fStack_174 GHIDRA_FVAR(float, 0x174)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define afStack_6c GHIDRA_FARR(float, [5], 0x6c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define afStack_3c GHIDRA_FARR(float, [3], 0x3c)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define afStack_2c GHIDRA_FARR(float, [5], 0x2c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  piVar4 = (int *)FUN_0095bc10(param_1,0);
  (**(code **)(*piVar4 + 4))((void *)(piVar4));
  pppuVar3 = *(undefined4 ****)((int)this + param_3[1] * 4 + 0x10);
  switch(param_3[1]) {
  case 0: ;
    if (pppuVar3 != (undefined4 ***)0x0) {
      fStack_7c = 0.5 - 0.5 / (float)(int)pppuVar3[7];
      fStack_74 = 0.5 / (float)(int)pppuVar3[7] + 0.5;
      fStack_78 = 0.5 - 0.5 / (float)(int)pppuVar3[8];
      fStack_70 = 0.5 / (float)(int)pppuVar3[8] + 0.5;
      afStack_2c[0] = 0.0;
      afStack_2c[1] = 0.0;
      afStack_2c[2] = 1.0;
      afStack_2c[3] = 1.0;
      pfStack_314 = (float *)0x98287c;
      FUN_0095d000(piVar4,param_2,afStack_2c,pppuVar3,&fStack_7c,1.0,1.0);
      return;
    }
    break;
  case 1: ;
  case 3: ;
  case 6: ;
    if (pppuVar3 != (undefined4 ***)0x0) {
      afStack_3c[0] = 0.0;
      switch(*param_3 & 7) {
      case 0: ;
        if ((*param_3 & 8) == 0) {
          afStack_3c[0] = 0.25;
          break;
        }
      case 3: ;
        afStack_3c[0] = 0.75;
        break;
      case 1: ;
        afStack_3c[0] = 0.0;
        break;
      case 2: ;
        afStack_3c[0] = 0.5;
      }
      if (param_3[1] == 3) {
        afStack_6c[4] = 0.5 - 0.5 / (float)(int)pppuVar3[7];
        fStack_58 = 0.5 - 0.5 / (float)(int)pppuVar3[8];
        fStack_54 = 0.5 / (float)(int)pppuVar3[7] + 0.5;
        fStack_50 = 0.5 / (float)(int)pppuVar3[8] + 0.5;
        afStack_3c[2] = afStack_3c[0] + 0.25;
        afStack_3c[1] = 0.0;
        uStack_30 = 0x3f800000;
        pfStack_314 = (float *)0x982ae5;
        FUN_0095d000(piVar4,param_2,afStack_3c,pppuVar3,afStack_6c + 4,1.0,1.0);
        return;
      }
      fStack_14 = afStack_3c[0] + 0.25;
      uStack_18 = 0;
      uStack_10 = 0x3f800000;
      afStack_2c[4] = afStack_3c[0];
      (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
      return;
    }
    if ((*param_3 & 7) == 3) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      fStack_2b4 = param_2[3] - 1.0;
      fStack_2b8 = *param_2 + 1.0;
      fStack_2a8 = param_2[2] - 1.0;
      fStack_2a4 = param_2[1] + 1.0;
      fStack_178 = fStack_2b8;
      fStack_174 = fStack_2a4;
      fStack_e8 = fStack_2a8;
      fStack_e4 = fStack_2b4;
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4));
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      fStack_298 = param_2[1];
      fStack_2ac = *param_2;
      pfStack_314 = &fStack_c4;
      pfStack_318 = &fStack_29c;
      pfStack_31c = &fStack_17c;
      fStack_2a8 = fStack_298 + 1.0;
      fStack_29c = param_2[2] - 1.0;
      pfStack_320 = (float *)0x982c83;
      fStack_17c = fStack_2ac;
      fStack_178 = fStack_298;
      fStack_c4 = fStack_29c;
      fStack_c0 = fStack_2a8;
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4));
      fStack_29c = *param_2;
      fStack_298 = param_2[3] - 1.0;
      fStack_28c = fStack_29c + 1.0;
      fStack_288 = param_2[1] + 1.0;
      pfStack_320 = &fStack_29c;
      pfStack_324 = &fStack_fc;
      pfStack_328 = &fStack_28c;
      fStack_17c = fStack_29c;
      fStack_178 = fStack_288;
      fStack_fc = fStack_28c;
      fStack_f8 = fStack_298;
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), &fStack_17c);
      fStack_27c = param_2[2];
      fStack_288 = param_2[3] - 1.0;
      fStack_28c = fStack_27c - 1.0;
      fStack_278 = param_2[1];
      fStack_17c = fStack_28c;
      fStack_178 = fStack_278;
      fStack_dc = fStack_27c;
      fStack_d8 = fStack_288;
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), &fStack_17c,&fStack_27c,&fStack_dc,&fStack_28c);
      fStack_278 = param_2[3];
      fStack_27c = *param_2;
      fStack_26c = param_2[2];
      pfVar10 = &fStack_27c;
      pfVar9 = &fStack_10c;
      fStack_268 = fStack_278 - 1.0;
      pfVar5 = &fStack_26c;
      pfVar6 = &fStack_17c;
      fStack_17c = fStack_27c;
      fStack_178 = fStack_268;
      fStack_10c = fStack_26c;
      fStack_108 = fStack_278;
    }
    else {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      fStack_214 = param_2[3] - 2.0;
      fStack_218 = *param_2 + 2.0;
      fStack_208 = param_2[2] - 2.0;
      fStack_204 = param_2[1] + 2.0;
      fStack_128 = fStack_218;
      fStack_124 = fStack_204;
      fStack_98 = fStack_208;
      fStack_94 = fStack_214;
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4));
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      fStack_1f8 = param_2[1];
      fStack_20c = *param_2;
      pfStack_314 = &fStack_cc;
      pfStack_318 = &fStack_1fc;
      pfStack_31c = &fStack_12c;
      fStack_208 = fStack_1f8 + 1.0;
      fStack_1fc = param_2[2] - 1.0;
      pfStack_320 = (float *)0x982f87;
      fStack_12c = fStack_20c;
      fStack_128 = fStack_1f8;
      fStack_cc = fStack_1fc;
      fStack_c8 = fStack_208;
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4));
      fStack_1fc = *param_2;
      fStack_1f8 = param_2[3] - 1.0;
      fStack_1ec = fStack_1fc + 1.0;
      pfStack_320 = &fStack_1fc;
      pfStack_324 = &fStack_ac;
      pfStack_328 = &fStack_1ec;
      fStack_1e8 = param_2[1] + 1.0;
      fStack_12c = fStack_1fc;
      fStack_128 = fStack_1e8;
      fStack_ac = fStack_1ec;
      fStack_a8 = fStack_1f8;
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), &fStack_12c);
      (**(code **)(*piVar4 + 4))((void *)(piVar4), 0xffffffff);
      fStack_1f0 = *param_2 + 1.0;
      fStack_1ec = param_2[1] + 2.0;
      fStack_1e0 = param_2[2] - 2.0;
      fStack_1dc = param_2[1] + 1.0;
      fStack_130 = fStack_1f0;
      fStack_12c = fStack_1dc;
      fStack_c8 = fStack_1e0;
      fStack_c4 = fStack_1ec;
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), &fStack_130,&fStack_1e0,&fStack_c8,&fStack_1f0);
      pfStack_328 = (float *)ghidra_f2p((*param_2 + 1.0));
      pfStack_320 = (float *)ghidra_f2p((*param_2 + 2.0));
      pfStack_324 = (float *)ghidra_f2p((param_2[3] - 2.0));
      pfStack_314 = (float *)ghidra_f2p((param_2[1] + 2.0));
      pfStack_31c = pfStack_324;
      pfStack_318 = pfStack_320;
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), &stack0xfffffcf8,&pfStack_318,&pfStack_320,&pfStack_328);
      (**(code **)(*piVar4 + 4))((void *)(piVar4), 0xff716f64);
      fStack_2dc = param_2[2] - 1.0;
      fStack_2d8 = param_2[1];
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), &fStack_2dc,&stack0xfffffd14,&stack0xfffffd04,&stack0xfffffcf4);
      fStack_2d8 = param_2[3];
      fStack_2dc = *param_2;
      fStack_2cc = param_2[2];
      fStack_2b8 = fStack_2d8 - 1.0;
      fStack_2c8 = fStack_2d8;
      fStack_2bc = fStack_2cc;
      fStack_2ac = fStack_2dc;
      fStack_2a8 = fStack_2b8;
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), &fStack_2ac,&fStack_2bc,&fStack_2cc,&fStack_2dc);
      (**(code **)(*piVar4 + 4))((void *)(piVar4), 0xffaca899);
      fStack_2b0 = param_2[2] - 2.0;
      fStack_2ac = param_2[3] - 2.0;
      fStack_2a0 = param_2[2] - 1.0;
      fStack_28c = param_2[1] + 1.0;
      fStack_29c = fStack_2ac;
      fStack_290 = fStack_2a0;
      fStack_280 = fStack_2b0;
      fStack_27c = fStack_28c;
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), &fStack_280,&fStack_290,&fStack_2a0,&fStack_2b0);
      pfVar10 = &fStack_234;
      pfVar9 = &fStack_224;
      fStack_210 = param_2[3] - 2.0;
      fStack_234 = *param_2 + 1.0;
      fStack_230 = param_2[3] - 1.0;
      fStack_224 = param_2[2] - 1.0;
      pfVar5 = &fStack_214;
      pfVar6 = &fStack_204;
      fStack_220 = fStack_230;
      fStack_214 = fStack_224;
      fStack_204 = fStack_234;
      fStack_200 = fStack_210;
    }
    (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), pfVar6,pfVar5,pfVar9);
    if ((param_3[1] == 1) || (param_3[1] == 6)) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4), 0xff000000);
      fVar1 = *param_2;
      fVar7 = (param_2[2] - fVar1) * 0.2857143;
      fStack_1a4 = (param_2[3] - param_2[1]) * 0.2857143;
      fVar8 = 0.0;
      fStack_1b8 = 0.0;
      if (pfVar10 == (float *)0x3) {
        fVar8 = 1.0;
        fStack_1b8 = 1.0;
      }
      if (param_3[1] == 1) {
        if ((*param_3 & 0x80) != 0) {
          fStack_208 = fVar1 + fStack_1b8 + fVar7;
          fStack_1e4 = param_2[1] + fVar8 + fStack_1a4;
          fStack_204 = (param_2[3] - fStack_1a4) + fVar8;
          fStack_1f8 = (param_2[2] - fVar7) + fStack_1b8;
          fStack_1e8 = (param_2[2] - fVar1) * 0.5 + fVar1 + fStack_1b8;
          fStack_1f4 = fStack_204;
          fStack_1d8 = fStack_208;
          fStack_1d4 = fStack_204;
          (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), &fStack_1d8,&fStack_1e8,&fStack_1f8,&fStack_208);
          return;
        }
        fVar2 = param_2[1];
        fStack_1c8 = fVar1 + fStack_1b8 + fVar7;
        fStack_1b8 = (param_2[2] - fVar7) + fStack_1b8;
        fStack_1c4 = (param_2[3] - fVar2) * 0.5 + fVar2 + fVar8;
        fStack_1b4 = (param_2[3] - fStack_1a4) + fVar8;
        fStack_1a4 = fVar2 + fVar8 + fStack_1a4;
        fStack_1a8 = fStack_1b8;
        fStack_198 = fStack_1c8;
        fStack_194 = fStack_1c4;
        (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), &fStack_198,&fStack_1a8,&fStack_1b8,&fStack_1c8);
        return;
      }
      if ((*param_3 & 0x80) != 0) {
        fStack_188 = fVar1 + fStack_1b8 + fVar7;
        fStack_168 = (param_2[2] - fVar7) + fStack_1b8;
        fStack_184 = fVar8 + fStack_1a4 + param_2[1];
        fStack_178 = (param_2[2] - fVar1) * 0.5 + fVar1 + fStack_1b8;
        fStack_174 = (param_2[3] - fStack_1a4) + fVar8;
        fStack_164 = fStack_184;
        fStack_158 = fStack_188;
        fStack_154 = fStack_184;
        (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), &fStack_158,&fStack_168,&fStack_178,&fStack_188);
        return;
      }
      fStack_148 = fVar1 + fStack_1b8 + fVar7;
      fStack_134 = (param_2[3] - fStack_1a4) + fVar8;
      fStack_144 = param_2[1] + fVar8 + fStack_1a4;
      fStack_128 = (param_2[2] - fVar7) + fStack_1b8;
      fStack_124 = (param_2[3] - param_2[1]) * 0.5 + param_2[1] + fVar8;
      fStack_138 = fStack_148;
      fStack_118 = fStack_148;
      fStack_114 = fStack_144;
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), &fStack_118,&fStack_128,&fStack_138,&fStack_148);
    }
    break;
  case 4: ;
    if (pppuVar3 != (undefined4 ***)0x0) {
      fStack_4c = 0.5 - 0.5 / (float)(int)pppuVar3[7];
      fStack_44 = 0.5 / (float)(int)pppuVar3[7] + 0.5;
      fStack_48 = 0.5 - 0.5 / (float)(int)pppuVar3[8];
      fStack_40 = 0.5 / (float)(int)pppuVar3[8] + 0.5;
      afStack_6c[0] = 0.0;
      afStack_6c[1] = 0.0;
      afStack_6c[2] = 1.0;
      afStack_6c[3] = 1.0;
      pfStack_314 = (float *)0x982942;
      FUN_0095d000(piVar4,param_2,afStack_6c,pppuVar3,&fStack_4c,1.0,1.0);
      return;
    }
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
    fStack_194 = param_2[3];
    fStack_198 = *param_2;
    fStack_2c8 = param_2[2];
    fStack_2c4 = param_2[1];
    fStack_188 = fStack_198;
    fStack_184 = fStack_2c4;
    fStack_a0 = fStack_2c8;
    fStack_9c = fStack_194;
    (**(code **)(*piVar4 + 0x3c))((void *)(piVar4));
    return;
  }
  return;
}
#undef pfStack_328
#undef pfStack_324
#undef pfStack_320
#undef pfStack_31c
#undef pfStack_318
#undef pfStack_314
#undef fStack_2dc
#undef fStack_2d8
#undef fStack_2cc
#undef fStack_2c8
#undef fStack_2c4
#undef fStack_2bc
#undef fStack_2b8
#undef fStack_2b4
#undef fStack_2b0
#undef fStack_2ac
#undef fStack_2a8
#undef fStack_2a4
#undef fStack_2a0
#undef fStack_29c
#undef fStack_298
#undef fStack_290
#undef fStack_28c
#undef fStack_288
#undef fStack_280
#undef fStack_27c
#undef fStack_278
#undef fStack_26c
#undef fStack_268
#undef fStack_234
#undef fStack_230
#undef fStack_224
#undef fStack_220
#undef fStack_218
#undef fStack_214
#undef fStack_210
#undef fStack_20c
#undef fStack_208
#undef fStack_204
#undef fStack_200
#undef fStack_1fc
#undef fStack_1f8
#undef fStack_1f4
#undef fStack_1f0
#undef fStack_1ec
#undef fStack_1e8
#undef fStack_1e4
#undef fStack_1e0
#undef fStack_1dc
#undef fStack_1d8
#undef fStack_1d4
#undef fStack_1c8
#undef fStack_1c4
#undef fStack_1b8
#undef fStack_1b4
#undef fStack_1a8
#undef fStack_1a4
#undef fStack_198
#undef fStack_194
#undef fStack_188
#undef fStack_184
#undef fStack_17c
#undef fStack_178
#undef fStack_174
#undef fStack_168
#undef fStack_164
#undef fStack_158
#undef fStack_154
#undef fStack_148
#undef fStack_144
#undef fStack_138
#undef fStack_134
#undef fStack_130
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef fStack_118
#undef fStack_114
#undef fStack_10c
#undef fStack_108
#undef fStack_fc
#undef fStack_f8
#undef fStack_e8
#undef fStack_e4
#undef fStack_dc
#undef fStack_d8
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef afStack_6c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef afStack_3c
#undef uStack_30
#undef afStack_2c
#undef uStack_18
#undef fStack_14
#undef uStack_10

// FUN_00983790 @ 0x00983790 (SporeApp(V2).c:885494) [ci_lift, vcall_unknown_this]
int * FUN_00983790_ghidra(int *param_1)
{
  code *pcVar1;
  int iVar2;
  undefined1 uVar3;
  
  FUN_00962a10(param_1);
  param_1[0x83] = (int)&PTR_purecall_014447e8;
  *(undefined1 *)(param_1 + 0x8d) = 0xff;
  *(undefined1 *)((int)param_1 + 0x235) = 0xff;
  *param_1 = (int)&PTR_thunk_FUN_0095f990_014446e0;
  param_1[1] = (int)&PTR_LAB_014445c0;
  param_1[0x83] = (int)&PTR_LAB_01444888;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0x100;
  param_1[0x87] = 0x10;
  param_1[0x88] = 1;
  param_1[0x89] = 1;
  param_1[0x8a] = 0xf;
  param_1[0x8b] = 8;
  param_1[0x8c] = 2;
  param_1[0x8e] = 0;
  *(undefined1 *)(param_1 + 0x8f) = 0;
  param_1[0x90] = 0;
  FUN_0093a560(param_1 + 0x92,0,'\0');
  FUN_0093a1a0(param_1 + 0x92,4);
  if ((char)param_1[0x8f] != '\x01') {
    pcVar1 = *(code **)(*param_1 + 0x8c);
    *(undefined1 *)(param_1 + 0x8f) = 1;
    iVar2 = param_1[1];
    uVar3 = (*pcVar1)();
    (**(code **)(iVar2 + 0x7c))(8,uVar3);
  }
  return param_1;
}

// FUN_009838a0 @ 0x009838a0 (SporeApp(V2).c:885534) [ci_lift, unknown_ret]
undefined4 FUN_009838a0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  param_1[3] = &PTR_purecall_013fa72c;
  *param_1 = &PTR_thunk_FUN_0083f5d0_01444864;
  param_1[1] = &PTR_LAB_0144484c;
  param_1[3] = &PTR_FUN_01441a1c;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009838e0 @ 0x009838e0 (SporeApp(V2).c:885555)
undefined4 * FUN_009838e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00982710(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// EA_UTFWinControls_WinScrollbar_CreateDefault @ 0x009839b0 (SporeApp(V2).c:885567) [ci_lift, regvars, vcall_this]
int * EA_UTFWinControls_WinScrollbar_CreateDefault_ghidra(undefined4 param_1)
{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)FUN_009512c0();
  puVar2 = FUN_009512d0(0x2d0,8,"UTFWin/WinScrollbar",piVar1);
  if (puVar2 != (uint *)0x0) {
    piVar1 = FUN_00983790((int *)puVar2);
    if (piVar1 != (int *)0x0) {
      piVar1 = piVar1 + 0x83;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))((void *)(piVar1), param_1);
        (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,1);
        (**(code **)(*piVar1 + 0x34))((void *)(piVar1), unaff_retaddr,1);
        (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), unaff_EDI,1);
        (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1,0);
        piVar3 = (int *)FUN_009512c0();
        puVar2 = FUN_009512d0(0x2c,4,"UTFWin/ScrollbarDrawable",piVar3);
        if (puVar2 != (uint *)0x0) {
          puVar2[1] = (uint)&PTR_purecall_013fa72c;
          puVar2[2] = 0;
          puVar2[3] = (uint)&PTR_purecall_013fa72c;
          *puVar2 = (uint)&PTR_thunk_FUN_0083f5d0_01444864;
          puVar2[1] = (uint)&PTR_LAB_0144484c;
          puVar2[3] = (uint)&PTR_FUN_01441a1c;
          puVar2[4] = 0;
          puVar2[5] = 0;
          puVar2[6] = 0;
          puVar2[7] = 0;
          puVar2[8] = 0;
          puVar2[9] = 0;
          puVar2[10] = 0;
          (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), puVar2);
          return piVar1;
        }
        (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0);
      }
      return piVar1;
    }
  }
  return (int *)0x0;
}

// FUN_00983ac0 @ 0x00983ac0 (SporeApp(V2).c:885617) [vcall_this]
void FUN_00983ac0(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154fb34,0);
  return;
}

// FUN_00983b10 @ 0x00983b10 (SporeApp(V2).c:885629) [vcall_this]
void FUN_00983b10(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154fb38,0);
  return;
}

// FUN_00983b40 @ 0x00983b40 (SporeApp(V2).c:885641)
int FUN_00983b40(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0xf00a8a0) {
    iVar1 = EA_UTFWin_Window_AsInterface(this,param_1);
    return iVar1;
  }
  if (this != (void *)0x0) {
    return (int)this + 0x20c;
  }
  return 0;
}

// FUN_00983ba0 @ 0x00983ba0 (SporeApp(V2).c:885658) [vcall_this]
void FUN_00983ba0(void *this, int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  }
  (**(code **)(*(int *)((int)this + -0x208) + 0xb0))((void *)((int)this + -0x208), uVar1);
  *(undefined1 *)((int)this + 0x1a) = 1;
  return;
}

// FUN_00983cc0 @ 0x00983cc0 (SporeApp(V2).c:885676) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00983cc0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int iVar2;
  uint in_EAX;
  undefined4 uVar3;
  int *piVar4;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (param_4 == 8) {
    local_24 = param_2;
    uVar3 = (**(code **)(*(int *)this + 0x94))((void *)(this), param_1);
    *(char *)((int)this + 0x225) = (char)uVar3;
    if ((char)uVar3 != -1) {
      *(undefined4 *)((int)this + 0x210) = *(undefined4 *)((int)this + 0x214);
      piVar1 = (int *)((int)this + 4);
      (**(code **)(*(int *)((int)this + 4) + 0x114))((void *)((int)this + 4), &local_24);
      piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x34) + 0x54))((void *)(*(int *)((int)this + 0x34)), 1);
      if (piVar4 != piVar1) {
        (**(code **)(**(int **)((int)this + 0x34) + 0x58))((void *)(*(int *)((int)this + 0x34)), 1,piVar1);
      }
      if (*(char *)((int)this + 0x225) == '\x02') {
        iVar2 = *(int *)((int)this + 0x20c);
        uVar3 = (**(code **)(*(int *)this + 0x98))((void *)(this), uStack_c,uStack_8,1);
        (**(code **)(iVar2 + 0x1c))(uVar3);
      }
      uVar3 = (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}
#undef local_24
#undef uStack_c
#undef uStack_8

// FUN_00983dd0 @ 0x00983dd0 (SporeApp(V2).c:885715) [ci_lift, frame, regvars, vcall_this, vcall_this_var]
undefined4 FUN_00983dd0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, uint param_4_)
{
  GHIDRA_FRAME(0x28);
  byte param_4 = (byte)param_4_;
  int *piVar1;
  code *pcVar2;
  undefined1 uVar3;
  uint in_EAX;
  int *piVar4;
  undefined4 uVar5;
  undefined4 unaff_retaddr;
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
  
  if (((param_4 & 8) == 0) && (*(char *)((int)this + 0x225) != -1)) {
    uStack_28 = 1;
    piVar1 = (int *)((int)this + 4);
    piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x34) + 0x54))((void *)(*(int *)((int)this + 0x34)));
    if (piVar4 == piVar1) {
      (**(code **)(**(int **)((int)this + 0x34) + 0x5c))((void *)(*(int *)((int)this + 0x34)), 1,piVar1);
    }
    pcVar2 = *(code **)(*(int *)this + 0x94);
    *(undefined1 *)((int)this + 0x225) = 0xff;
    uVar3 = (*pcVar2)((void *)(this), unaff_retaddr,param_1);
    *(undefined1 *)((int)this + 0x224) = uVar3;
    (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
    uVar5 = (**(code **)(*piVar1 + 0x114))((void *)(piVar1), &uStack_28);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}
#undef uStack_28

// FUN_00983ea0 @ 0x00983ea0 (SporeApp(V2).c:885748) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00983ea0_ghidra(void *this, undefined4 param_1)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_retaddr;
  
  if (this == (void *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)this + 4;
  }
  iVar1 = (**(code **)(**(int **)((int)this + 0x34) + 0x54))((void *)(*(int *)((int)this + 0x34)), 1);
  if (iVar1 == iVar2) {
    iVar2 = *(byte *)((int)this + 0x225) - 1;
    if (iVar2 == 0) {
      iVar2 = *(int *)((int)this + 0x20c);
      uVar3 = (**(code **)(*(int *)this + 0x98))((void *)(this), unaff_retaddr,param_1,1);
      uVar3 = (**(code **)(iVar2 + 0x1c))(uVar3);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  else {
    iVar2 = (**(code **)(*(int *)this + 0x94))((void *)(this), unaff_retaddr,param_1);
    if (*(char *)((int)this + 0x224) != (char)iVar2) {
      *(char *)((int)this + 0x224) = (char)iVar2;
      iVar2 = (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
    }
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

// FUN_009840e0 @ 0x009840e0 (SporeApp(V2).c:885784) [vcall_this]
void FUN_009840e0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01444bf4;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00984110 @ 0x00984110 (SporeApp(V2).c:885799)
undefined4 * FUN_00984110(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0095f990_01444b58;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01444a38;
  *(undefined ***)((int)this + 0x20c) = &PTR_purecall_013eb938;
  FUN_00962740(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00984150 @ 0x00984150 (SporeApp(V2).c:885814) [ci_lift, frame, vcall_this]
uint FUN_00984150_ghidra(void *this, int *param_1, float *param_2)
{
  GHIDRA_FRAME(0x8);
  float *pfVar1;
  float *pfVar2;
  int **ppiVar3;
  float **ppfVar4;
  int *piVar5;
  float *pfVar6;
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piStack_4 = this;
  pfVar2 = (float *)(**(code **)(*(int *)this + 0x8c))((void *)(this));
  pfVar1 = param_2;
  if (param_1 == (int *)0x0) {
    piVar5 = (int *)ghidra_f2p((*(float *)((int)this + 0x90) - *(float *)((int)this + 0x88)));
    *param_2 = ghidra_p2f((void *)(piVar5));
    pfVar6 = (float *)ghidra_f2p((*(float *)((int)this + 0x94) - *(float *)((int)this + 0x8c)));
    param_2[1] = ghidra_p2f((void *)(pfVar6));
    pfVar2 = param_2;
    if (*(int *)((int)this + 0x1e0) != 0) {
      param_1 = piVar5;
      param_2 = pfVar6;
      if (*(int *)((int)this + 0x220) == 1) {
        pfVar6 = (float *)0x0;
        param_2 = (float *)0x0;
        if (0.0 < *(float *)((int)this + 0x244) - *(float *)((int)this + 0x23c)) {
          pfVar6 = (float *)ghidra_f2p((*(float *)((int)this + 0x244) - *(float *)((int)this + 0x23c)));
          param_2 = pfVar6;
        }
        if (ghidra_p2f((void *)(pfVar6)) < *(float *)((int)this + 0x254) - *(float *)((int)this + 0x24c)) {
          pfVar6 = (float *)ghidra_f2p((*(float *)((int)this + 0x254) - *(float *)((int)this + 0x24c)));
          param_2 = pfVar6;
        }
      }
      else {
        piVar5 = (int *)0x0;
        param_1 = (int *)0x0;
        if (0.0 < *(float *)((int)this + 0x240) - *(float *)((int)this + 0x238)) {
          piVar5 = (int *)ghidra_f2p((*(float *)((int)this + 0x240) - *(float *)((int)this + 0x238)));
          param_1 = piVar5;
        }
        if (ghidra_p2f((void *)(piVar5)) < *(float *)((int)this + 0x250) - *(float *)((int)this + 0x248)) {
          piVar5 = (int *)ghidra_f2p((*(float *)((int)this + 0x250) - *(float *)((int)this + 0x248)));
          param_1 = piVar5;
        }
      }
      piStack_4 = (int *)0x41600000;
      ppiVar3 = &param_1;
      if (ghidra_p2f((void *)(piVar5)) <= 14.0) {
        ppiVar3 = &piStack_4;
      }
      *pfVar1 = ghidra_p2f((void *)(*ppiVar3));
      param_1 = (int *)0x41600000;
      ppfVar4 = &param_2;
      if (ghidra_p2f((void *)(pfVar6)) <= 14.0) {
        ppfVar4 = (float **)&param_1;
      }
      pfVar1[1] = ghidra_p2f((void *)(*ppfVar4));
      return CONCAT31((int3)((uint)pfVar1 >> 8),1);
    }
  }
  return (uint)pfVar2 & 0xffffff00;
}
#undef piStack_4

// FUN_009842e0 @ 0x009842e0 (SporeApp(V2).c:885881) [vcall_this]
undefined4 FUN_009842e0(void *this, void *param_1)
{
  undefined4 uVar1;
  
  if (*(int *)((int)this + 0x1e0) != 0) {
    (**(code **)(*(int *)this + 0x90))((void *)(this), param_1,0);
    (**(code **)(*(int *)this + 0x90))((void *)(this), param_1,2);
    uVar1 = (**(code **)(*(int *)this + 0x90))((void *)(this), param_1,1);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  uVar1 = FUN_00960310(this,param_1);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00984340 @ 0x00984340 (SporeApp(V2).c:885898) [frame, vcall_this]
void FUN_00984340(void *this, undefined4 param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)((int)this + 0x1e0) != 0) {
    local_8 = *(undefined4 *)((int)this + 0x1dc);
    local_4 = *(undefined4 *)((int)this + 0x1d8);
    local_10 = 0;
    local_c = param_2;
    if (*(byte *)((int)this + 0x224) == param_2) {
      if (*(byte *)((int)this + 0x225) == param_2) {
        local_10 = 3;
      }
      else if (*(byte *)((int)this + 0x224) == param_2) {
        local_10 = 2;
      }
    }
    uVar1 = (**(code **)(*(int *)((int)this + 4) + 0x28))((void *)((int)this + 4));
    if ((uVar1 & 2) == 0) {
      local_10 = 1;
    }
    if (*(int *)((int)this + 0x220) == 2) {
      local_10 = local_10 | 0x80;
    }
    if (*(byte *)((int)this + 0x224) == param_2) {
      local_10 = local_10 | 2;
    }
    (**(code **)(**(int **)((int)this + 0x1e0) + 0x10))
              ((void *)(*(int *)((int)this + 0x1e0)), param_1,param_2 * 0x10 + 0x228 + (int)this,&local_10);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009844c0 @ 0x009844c0 (SporeApp(V2).c:885938) [ci_lift, frame, vcall_this]
void FUN_009844c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  char cVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define afStack_18 GHIDRA_FARR(float, [6], 0x18)
  
  if (*(int **)(param_1 + 0x1e0) == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x1e0) + 0xc))((void *)(*(int *)(param_1 + 0x1e0)), 0x4f00a9eb);
  }
  if ((*(char *)(param_1 + 0x226) != '\0') && (iVar2 != 0)) {
    *(undefined1 *)(param_1 + 0x226) = 0;
    if (*(int *)(param_1 + 0x21c) < *(int *)(param_1 + 0x214)) {
      *(int *)(param_1 + 0x214) = *(int *)(param_1 + 0x21c);
    }
    if (*(int *)(param_1 + 0x214) < *(int *)(param_1 + 0x218)) {
      *(int *)(param_1 + 0x214) = *(int *)(param_1 + 0x218);
    }
    uVar5 = 0;
    do {
      cVar1 = (**(code **)(**(int **)(param_1 + 0x1e0) + 0x18))
                        ((void *)(*(int *)(param_1 + 0x1e0)), &fStack_20,(*(int *)(param_1 + 0x220) != 2) - 1U & 0x80,uVar5);
      if (cVar1 == '\0') {
        pfVar3 = (float *)(**(code **)(*(int *)(param_1 + 4) + 0x38))((void *)(param_1 + 4));
        if (*(int *)(param_1 + 0x220) == 1) {
          fStack_30 = (pfVar3[2] - *pfVar3) * 0.5;
          fStack_2c = pfVar3[3] - pfVar3[1];
          pfVar4 = &fStack_30;
          if (pfVar3[3] - pfVar3[1] <= fStack_30) {
            pfVar4 = &fStack_2c;
          }
          fStack_20 = *pfVar4;
          fStack_1c = pfVar3[3] - pfVar3[1];
        }
        else {
          fStack_20 = pfVar3[2] - *pfVar3;
          fStack_28 = (pfVar3[3] - pfVar3[1]) * 0.5;
          fStack_24 = pfVar3[2] - *pfVar3;
          pfVar4 = &fStack_28;
          if (pfVar3[2] - *pfVar3 <= fStack_28) {
            pfVar4 = &fStack_24;
          }
          fStack_1c = *pfVar4;
        }
      }
      afStack_18[uVar5 * 2] = fStack_20;
      afStack_18[uVar5 * 2 + 1] = fStack_1c;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 3);
    if (*(int *)(param_1 + 0x220) == 1) {
      fVar6 = ((*(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c)) - afStack_18[1]) * 0.5;
      *(float *)(param_1 + 0x22c) = fVar6;
      *(float *)(param_1 + 0x234) = afStack_18[1] + fVar6;
      fVar6 = ((*(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c)) - afStack_18[3]) * 0.5;
      *(float *)(param_1 + 0x23c) = fVar6;
      *(float *)(param_1 + 0x244) = fVar6 + afStack_18[3];
      fVar6 = ((*(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c)) - afStack_18[5]) * 0.5;
      *(float *)(param_1 + 0x24c) = fVar6;
      *(float *)(param_1 + 0x254) = afStack_18[5] + fVar6;
    }
    else {
      fVar6 = ((*(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88)) - afStack_18[0]) * 0.5;
      *(float *)(param_1 + 0x228) = fVar6;
      *(float *)(param_1 + 0x230) = afStack_18[0] + fVar6;
      fVar6 = ((*(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88)) - afStack_18[2]) * 0.5;
      *(float *)(param_1 + 0x238) = fVar6;
      *(float *)(param_1 + 0x240) = fVar6 + afStack_18[2];
      fVar6 = ((*(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88)) - afStack_18[4]) * 0.5;
      *(float *)(param_1 + 0x248) = fVar6;
      *(float *)(param_1 + 0x250) = afStack_18[4] + fVar6;
    }
    if (*(int *)(param_1 + 0x220) == 1) {
      *(undefined4 *)(param_1 + 0x248) = 0;
      *(float *)(param_1 + 0x250) = *(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88);
      fVar6 = (*(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88)) - afStack_18[2];
    }
    else {
      *(undefined4 *)(param_1 + 0x24c) = 0;
      *(float *)(param_1 + 0x254) = *(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c);
      fVar6 = (*(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c)) - afStack_18[3];
    }
    fVar7 = ((float)(*(int *)(param_1 + 0x214) - *(int *)(param_1 + 0x218)) /
            (float)(*(int *)(param_1 + 0x21c) - *(int *)(param_1 + 0x218))) * fVar6;
    if (*(int *)(param_1 + 0x220) == 1) {
      fVar7 = fVar7 + *(float *)(param_1 + 0x248);
      *(float *)(param_1 + 0x238) = fVar7;
      *(float *)(param_1 + 0x240) = fVar7 + afStack_18[2];
    }
    else {
      fVar6 = (fVar6 - fVar7) + *(float *)(param_1 + 0x24c);
      *(float *)(param_1 + 0x23c) = fVar6;
      *(float *)(param_1 + 0x244) = fVar6 + afStack_18[3];
    }
                    // WARNING: Could not recover jumptable at 0x00984872. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)(param_1 + 4) + 0x90))((void *)(param_1 + 4));
    return;
  }
  return;
}
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef afStack_18

// FUN_00984880 @ 0x00984880 (SporeApp(V2).c:886055) [vcall_this]
int FUN_00984880(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  
  (**(code **)(*(int *)this + 0x8c))((void *)(this));
  if (*(int *)((int)this + 0x220) == 1) {
    fVar3 = *(float *)((int)this + 0x240) - *(float *)((int)this + 0x238);
    fVar1 = param_1 - (*(float *)((int)this + 0x240) - *(float *)((int)this + 0x238)) * 0.5;
    fVar2 = *(float *)((int)this + 0x250) - *(float *)((int)this + 0x248);
  }
  else {
    fVar3 = *(float *)((int)this + 0x244) - *(float *)((int)this + 0x23c);
    fVar1 = param_2 - (*(float *)((int)this + 0x244) - *(float *)((int)this + 0x23c)) * 0.5;
    fVar2 = *(float *)((int)this + 0x254) - *(float *)((int)this + 0x24c);
  }
  fVar2 = fVar2 - fVar3;
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  if (fVar2 < fVar1) {
    fVar1 = fVar2;
  }
  if (*(int *)((int)this + 0x220) == 1) {
    return *(int *)((int)this + 0x218) +
           (int)ROUND((float)(*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) *
                      (fVar1 / fVar2));
  }
  return *(int *)((int)this + 0x21c) -
         (int)ROUND((float)(*(int *)((int)this + 0x21c) - *(int *)((int)this + 0x218)) *
                    (fVar1 / fVar2));
}

// FUN_009849a0 @ 0x009849a0 (SporeApp(V2).c:886092) [vcall_this]
void FUN_009849a0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_01444c14;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_009849d0 @ 0x009849d0 (SporeApp(V2).c:886107) [vcall_this]
void FUN_009849d0(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_thunk_FUN_0083f5d0_01444c80;
  param_1[1] = &PTR_LAB_01444c68;
  param_1[3] = &PTR_FUN_01444c50;
  piVar2 = param_1 + 4;
  iVar1 = 3;
  do {
    if (*piVar2 != 0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_1[3] = &PTR_purecall_013eb938;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00984a70 @ 0x00984a70 (SporeApp(V2).c:886133) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00984a70_ghidra(void *this, void *param_1, float *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x348);
  undefined4 stack0xfffffcb4;
  uint uVar1;
  int *piVar2;
  int iVar3;
  float unaff_EDI;
  float fVar4;
  float ***pppfVar5;
  undefined4 ****ppppuVar6;
  undefined4 *****pppppuVar7;
  undefined4 *****pppppuVar8;
  undefined4 *****pppppuVar9;
  undefined4 ****ppppuVar10;
  undefined4 ****ppppuVar11;
  float ****ppppfVar12;
  float **ppfVar13;
  float ***pppfVar14;
  float **ppfVar15;
  float ***pppfVar16;
  float **ppfVar17;
  undefined4 ***pppuVar18;
  float *pfVar19;
  float **ppfVar20;
  undefined4 **ppuVar21;
  float *pfVar22;
  undefined4 uVar23;
#define fStack_348 GHIDRA_FVAR(float, 0x348)
#define fStack_344 GHIDRA_FVAR(float, 0x344)
#define fStack_340 GHIDRA_FVAR(float, 0x340)
#define fStack_334 GHIDRA_FVAR(float, 0x334)
#define fStack_330 GHIDRA_FVAR(float, 0x330)
#define fStack_32c GHIDRA_FVAR(float, 0x32c)
#define fStack_328 GHIDRA_FVAR(float, 0x328)
#define fStack_324 GHIDRA_FVAR(float, 0x324)
#define fStack_320 GHIDRA_FVAR(float, 0x320)
#define fStack_314 GHIDRA_FVAR(float, 0x314)
#define fStack_310 GHIDRA_FVAR(float, 0x310)
#define puStack_30c GHIDRA_FVAR(undefined4 *, 0x30c)
#define fStack_308 GHIDRA_FVAR(float, 0x308)
#define fStack_304 GHIDRA_FVAR(float, 0x304)
#define pfStack_300 GHIDRA_FVAR(float *, 0x300)
#define ppuStack_2fc GHIDRA_FVAR(undefined4 **, 0x2fc)
#define pfStack_2f8 GHIDRA_FVAR(float *, 0x2f8)
#define fStack_2f4 GHIDRA_FVAR(float, 0x2f4)
#define ppuStack_2f0 GHIDRA_FVAR(undefined4 **, 0x2f0)
#define ppuStack_2ec GHIDRA_FVAR(undefined4 **, 0x2ec)
#define uStack_2e8 GHIDRA_FVAR(undefined4, 0x2e8)
#define pppuStack_2e0 GHIDRA_FVAR(undefined4 ***, 0x2e0)
#define ppfStack_2dc GHIDRA_FVAR(float **, 0x2dc)
#define ppppuStack_2d4 GHIDRA_FVAR(undefined4 ****, 0x2d4)
#define pppuStack_2d0 GHIDRA_FVAR(undefined4 ***, 0x2d0)
#define ppuStack_2cc GHIDRA_FVAR(undefined4 **, 0x2cc)
#define pppuStack_2c4 GHIDRA_FVAR(undefined4 ***, 0x2c4)
#define pppfStack_2c0 GHIDRA_FVAR(float ***, 0x2c0)
#define ppppuStack_2b8 GHIDRA_FVAR(undefined4 ****, 0x2b8)
#define ppppuStack_2b4 GHIDRA_FVAR(undefined4 ****, 0x2b4)
#define ppfStack_2b0 GHIDRA_FVAR(float **, 0x2b0)
#define pppfStack_2a8 GHIDRA_FVAR(float ***, 0x2a8)
#define ppppuStack_2a4 GHIDRA_FVAR(undefined4 ****, 0x2a4)
#define fStack_2a0 GHIDRA_FVAR(float, 0x2a0)
#define fStack_29c GHIDRA_FVAR(float, 0x29c)
#define ppppuStack_298 GHIDRA_FVAR(undefined4 ****, 0x298)
#define pppuStack_294 GHIDRA_FVAR(undefined4 ***, 0x294)
#define fStack_290 GHIDRA_FVAR(float, 0x290)
#define fStack_28c GHIDRA_FVAR(float, 0x28c)
#define fStack_280 GHIDRA_FVAR(float, 0x280)
#define fStack_27c GHIDRA_FVAR(float, 0x27c)
#define fStack_274 GHIDRA_FVAR(float, 0x274)
#define fStack_270 GHIDRA_FVAR(float, 0x270)
#define fStack_26c GHIDRA_FVAR(float, 0x26c)
#define fStack_264 GHIDRA_FVAR(float, 0x264)
#define fStack_260 GHIDRA_FVAR(float, 0x260)
#define fStack_254 GHIDRA_FVAR(float, 0x254)
#define fStack_250 GHIDRA_FVAR(float, 0x250)
#define fStack_244 GHIDRA_FVAR(float, 0x244)
#define fStack_240 GHIDRA_FVAR(float, 0x240)
#define fStack_234 GHIDRA_FVAR(float, 0x234)
#define fStack_230 GHIDRA_FVAR(float, 0x230)
#define fStack_224 GHIDRA_FVAR(float, 0x224)
#define fStack_220 GHIDRA_FVAR(float, 0x220)
#define ppuStack_218 GHIDRA_FVAR(undefined4 **, 0x218)
#define fStack_214 GHIDRA_FVAR(float, 0x214)
#define fStack_210 GHIDRA_FVAR(float, 0x210)
#define fStack_208 GHIDRA_FVAR(float, 0x208)
#define fStack_204 GHIDRA_FVAR(float, 0x204)
#define fStack_1f8 GHIDRA_FVAR(float, 0x1f8)
#define fStack_1f4 GHIDRA_FVAR(float, 0x1f4)
#define fStack_1ec GHIDRA_FVAR(float, 0x1ec)
#define pppuStack_1e8 GHIDRA_FVAR(undefined4 ***, 0x1e8)
#define fStack_1e4 GHIDRA_FVAR(float, 0x1e4)
#define fStack_1dc GHIDRA_FVAR(float, 0x1dc)
#define puStack_1d8 GHIDRA_FVAR(undefined4 *, 0x1d8)
#define fStack_1d4 GHIDRA_FVAR(float, 0x1d4)
#define fStack_1cc GHIDRA_FVAR(float, 0x1cc)
#define fStack_1c8 GHIDRA_FVAR(float, 0x1c8)
#define pppuStack_1c4 GHIDRA_FVAR(undefined4 ***, 0x1c4)
#define fStack_1bc GHIDRA_FVAR(float, 0x1bc)
#define ppppuStack_1b8 GHIDRA_FVAR(undefined4 ****, 0x1b8)
#define ppppuStack_1b4 GHIDRA_FVAR(undefined4 ****, 0x1b4)
#define pppfStack_1b0 GHIDRA_FVAR(float ***, 0x1b0)
#define ppfStack_1ac GHIDRA_FVAR(float **, 0x1ac)
#define pppuStack_1a8 GHIDRA_FVAR(undefined4 ***, 0x1a8)
#define ppuStack_19c GHIDRA_FVAR(undefined4 **, 0x19c)
#define fStack_198 GHIDRA_FVAR(float, 0x198)
#define fStack_18c GHIDRA_FVAR(float, 0x18c)
#define fStack_188 GHIDRA_FVAR(float, 0x188)
#define fStack_17c GHIDRA_FVAR(float, 0x17c)
#define fStack_178 GHIDRA_FVAR(float, 0x178)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define fStack_15c GHIDRA_FVAR(float, 0x15c)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define pppfStack_138 GHIDRA_FVAR(float ***, 0x138)
#define pppuStack_134 GHIDRA_FVAR(undefined4 ***, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define ppfStack_124 GHIDRA_FVAR(float **, 0x124)
#define ppfStack_120 GHIDRA_FVAR(float **, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define ppuStack_118 GHIDRA_FVAR(undefined4 **, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define ppfStack_110 GHIDRA_FVAR(float **, 0x110)
#define ppuStack_10c GHIDRA_FVAR(undefined4 **, 0x10c)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define pfStack_fc GHIDRA_FVAR(float *, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define puStack_e8 GHIDRA_FVAR(undefined4 *, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define ppppuStack_d4 GHIDRA_FVAR(undefined4 ****, 0xd4)
#define pppfStack_d0 GHIDRA_FVAR(float ***, 0xd0)
#define ppppuStack_c8 GHIDRA_FVAR(undefined4 ****, 0xc8)
#define ppfStack_c4 GHIDRA_FVAR(float **, 0xc4)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define puStack_9c GHIDRA_FVAR(undefined4 *, 0x9c)
#define pfStack_98 GHIDRA_FVAR(float *, 0x98)
#define pfStack_90 GHIDRA_FVAR(float *, 0x90)
#define ppfStack_8c GHIDRA_FVAR(float **, 0x8c)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define afStack_2c GHIDRA_FARR(float, [5], 0x2c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  piVar2 = (int *)FUN_0095bc10(param_1,0);
  (**(code **)(*piVar2 + 4))((void *)(piVar2), 0xffffffff);
  iVar3 = param_3[1] - 1;
  pppuVar18 = *(undefined4 ****)((int)this + iVar3 * 4 + 0x14);
  if (iVar3 == 0) {
    uVar1 = *param_3;
    if (pppuVar18 != (undefined4 ***)0x0) {
      afStack_2c[4] = 0.0;
      switch(uVar1 & 7) {
      case 0: ;
        if ((uVar1 & 8) == 0) {
          afStack_2c[4] = 0.25;
          break;
        }
      case 3: ;
        afStack_2c[4] = 0.75;
        break;
      case 1: ;
        afStack_2c[4] = 0.0;
        break;
      case 2: ;
        afStack_2c[4] = 0.5;
      }
      fStack_14 = afStack_2c[4] + 0.25;
      uStack_18 = 0;
      uStack_10 = 0x3f800000;
      (**(code **)(*piVar2 + 0x58))((void *)(piVar2), param_2,pppuVar18,afStack_2c + 4);
      return;
    }
    if ((char)(uVar1 & 7) == '\x03') {
      (**(code **)(*piVar2 + 4))((void *)(piVar2), 0xffece9d8);
      fStack_1f4 = param_2[3] - 1.0;
      pppuStack_1e8 = (undefined4 ***)ghidra_f2p((*param_2 + 1.0));
      fStack_1f8 = param_2[2] - 1.0;
      fStack_1e4 = param_2[1] + 1.0;
      ppuStack_118 = pppuStack_1e8;
      fStack_114 = fStack_1f4;
      fStack_68 = fStack_1f8;
      fStack_64 = fStack_1e4;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &pppuStack_1e8,&fStack_68,&fStack_1f8,&ppuStack_118);
      (**(code **)(*piVar2 + 4))((void *)(piVar2), 0xff716f64);
      fStack_330 = param_2[1];
      fStack_334 = *param_2;
      pppuStack_1e8 = (undefined4 ***)ghidra_f2p((fStack_330 + 1.0));
      fStack_1ec = param_2[2] - 1.0;
      fStack_11c = fStack_334;
      ppuStack_118 = pppuStack_1e8;
      fStack_ac = fStack_1ec;
      fStack_a8 = fStack_330;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &fStack_334,&fStack_ac,&fStack_1ec,&fStack_11c);
      fStack_1cc = *param_2;
      puStack_1d8 = (undefined4 *)ghidra_f2p((param_2[3] - 1.0));
      fStack_1dc = fStack_1cc + 1.0;
      fStack_1c8 = param_2[1] + 1.0;
      fStack_11c = fStack_1cc;
      ppuStack_118 = (undefined4 **)puStack_1d8;
      fStack_74 = fStack_1dc;
      fStack_70 = fStack_1c8;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &fStack_1cc,&fStack_74,&fStack_1dc,&fStack_11c);
      fStack_344 = param_2[2];
      fStack_340 = param_2[3] - 1.0;
      fStack_324 = fStack_344 - 1.0;
      fStack_330 = param_2[1];
      fStack_334 = fStack_344;
      fStack_320 = fStack_330;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &fStack_324,&fStack_334,&fStack_344,&stack0xfffffcb4);
      fStack_320 = param_2[3];
      fStack_324 = *param_2;
      fStack_314 = param_2[2];
      pfStack_300 = (float *)ghidra_f2p((fStack_320 - 1.0));
      fStack_310 = fStack_320;
      fStack_304 = fStack_314;
      fStack_2f4 = fStack_324;
      ppuStack_2f0 = (undefined4 **)pfStack_300;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &fStack_2f4,&fStack_304,&fStack_314,&fStack_324);
      return;
    }
    (**(code **)(*piVar2 + 4))((void *)(piVar2), (-(uint)((uVar1 & 2) != 0) & 0xf1221) - 0x131628);
    fStack_29c = param_2[3] - 2.0;
    fStack_2a0 = *param_2 + 2.0;
    fStack_290 = param_2[2] - 2.0;
    fStack_27c = param_2[1] + 2.0;
    fStack_28c = fStack_29c;
    fStack_280 = fStack_290;
    fStack_270 = fStack_2a0;
    fStack_26c = fStack_27c;
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &fStack_270,&fStack_280,&fStack_290,&fStack_2a0);
    (**(code **)(*piVar2 + 4))((void *)(piVar2), 0xfff1efe2);
    fStack_250 = param_2[1];
    fStack_274 = *param_2;
    fStack_270 = fStack_250 + 1.0;
    fStack_264 = param_2[2] - 1.0;
    fStack_260 = fStack_270;
    fStack_254 = fStack_264;
    fStack_244 = fStack_274;
    fStack_240 = fStack_250;
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &fStack_244,&fStack_254,&fStack_264,&fStack_274);
    fStack_244 = *param_2;
    fStack_240 = param_2[3] - 1.0;
    fStack_234 = fStack_244 + 1.0;
    fStack_220 = param_2[1] + 1.0;
    fStack_230 = fStack_240;
    fStack_224 = fStack_234;
    fStack_214 = fStack_244;
    fStack_210 = fStack_220;
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &fStack_214,&fStack_224,&fStack_234,&fStack_244);
    (**(code **)(*piVar2 + 4))((void *)(piVar2), 0xffffffff);
    ppuStack_218 = (undefined4 **)ghidra_f2p((*param_2 + 1.0));
    fStack_214 = param_2[1] + 2.0;
    fStack_208 = param_2[2] - 2.0;
    fStack_1f4 = param_2[1] + 1.0;
    fStack_204 = fStack_214;
    fStack_1f8 = fStack_208;
    pppuStack_1e8 = (undefined4 ***)ppuStack_218;
    fStack_1e4 = fStack_1f4;
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &pppuStack_1e8,&fStack_1f8,&fStack_208,&ppuStack_218);
    pppuStack_1e8 = (undefined4 ***)ghidra_f2p((*param_2 + 1.0));
    puStack_1d8 = (undefined4 *)ghidra_f2p((*param_2 + 2.0));
    fStack_1e4 = param_2[3] - 2.0;
    pppuStack_1c4 = (undefined4 ***)ghidra_f2p((param_2[1] + 2.0));
    fStack_1d4 = fStack_1e4;
    fStack_1c8 = ghidra_p2f((void *)(puStack_1d8));
    ppppuStack_1b8 = (undefined4 ****)pppuStack_1e8;
    ppppuStack_1b4 = (undefined4 ****)pppuStack_1c4;
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &ppppuStack_1b8,&fStack_1c8,&puStack_1d8,&pppuStack_1e8);
    (**(code **)(*piVar2 + 4))((void *)(piVar2), 0xff716f64);
    ppfStack_1ac = (float **)ghidra_f2p(param_2[2]);
    ppppuStack_1b8 = (undefined4 ****)ghidra_f2p((param_2[3] - 1.0));
    fStack_1bc = ghidra_p2f((void *)(ppfStack_1ac)) - 1.0;
    fStack_198 = param_2[1];
    pppuStack_1a8 = ppppuStack_1b8;
    ppuStack_19c = ppfStack_1ac;
    fStack_18c = fStack_1bc;
    fStack_188 = fStack_198;
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &fStack_18c,&ppuStack_19c,&ppfStack_1ac,&fStack_1bc);
    fStack_188 = param_2[3];
    fStack_18c = *param_2;
    fStack_17c = param_2[2];
    fStack_168 = fStack_188 - 1.0;
    fStack_178 = fStack_188;
    fStack_16c = fStack_17c;
    fStack_15c = fStack_18c;
    fStack_158 = fStack_168;
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &fStack_15c,&fStack_16c,&fStack_17c,&fStack_18c);
    (**(code **)(*piVar2 + 4))((void *)(piVar2), 0xffaca899);
    fStack_160 = param_2[2] - 2.0;
    fStack_15c = param_2[3] - 2.0;
    fStack_150 = param_2[2] - 1.0;
    fStack_13c = param_2[1] + 1.0;
    fStack_14c = fStack_15c;
    fStack_140 = fStack_150;
    fStack_130 = fStack_160;
    fStack_12c = fStack_13c;
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &fStack_130,&fStack_140,&fStack_150,&fStack_160);
    ppuStack_10c = (undefined4 **)ghidra_f2p((param_2[3] - 2.0));
    fStack_130 = *param_2 + 1.0;
    fStack_12c = param_2[3] - 1.0;
    ppfStack_120 = (float **)ghidra_f2p((param_2[2] - 1.0));
    fStack_11c = fStack_12c;
    ppfStack_110 = ppfStack_120;
    fStack_100 = fStack_130;
    pfStack_fc = (float *)ppuStack_10c;
    (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &fStack_100,&ppfStack_110,&ppfStack_120,&fStack_130);
  }
  else if (iVar3 == 1) {
    if (pppuVar18 == (undefined4 ***)0x0) {
      if ((*param_3 & 0x80) == 0) {
        fStack_344 = param_2[2] - *param_2;
        fStack_340 = (param_2[3] - param_2[1]) * 0.33333334;
        fStack_348 = ((param_2[3] - param_2[1]) - fStack_340) * 0.5;
        fStack_340 = fStack_348 + fStack_340;
        fVar4 = 0.0;
      }
      else {
        fStack_344 = (param_2[2] - *param_2) * 0.33333334;
        fVar4 = ((param_2[2] - *param_2) - fStack_344) * 0.5;
        fStack_344 = fVar4 + fStack_344;
        fStack_340 = param_2[3] - param_2[1];
        fStack_348 = 0.0;
      }
      uVar23 = 0xffece9d8;
      (**(code **)(*piVar2 + 4))((void *)(piVar2), 0xffece9d8);
      pfVar22 = &fStack_1c8;
      fStack_340 = fStack_344 - 2.0;
      ppuVar21 = (undefined4 **)&fStack_60;
      ppfVar20 = (float **)&puStack_e8;
      fStack_324 = unaff_EDI + 2.0;
      fStack_328 = fStack_348 - 2.0;
      fStack_32c = fVar4 + 2.0;
      pfVar19 = &fStack_308;
      fStack_308 = fStack_324;
      fStack_304 = fStack_32c;
      fStack_1c8 = fStack_324;
      pppuStack_1c4 = (undefined4 ***)ghidra_f2p(fStack_340);
      puStack_e8 = (undefined4 *)ghidra_f2p(fStack_328);
      fStack_e4 = fStack_32c;
      fStack_60 = fStack_328;
      fStack_5c = fStack_340;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), pfVar19,ppfVar20,ppuVar21,pfVar22);
      pppuVar18 = (undefined4 ***)0xff716f64;
      (**(code **)(*piVar2 + 4))((void *)(piVar2), 0xff716f64);
      pppfVar5 = &ppfStack_1ac;
      ppfVar17 = (float **)&puStack_30c;
      puStack_30c = (undefined4 *)ghidra_f2p((ghidra_p2f((void *)(pfVar22)) - 1.0));
      fStack_308 = ghidra_p2f((void *)(ppuVar21)) + 1.0;
      ppuStack_2fc = ppfVar20;
      pfStack_2f8 = (float *)ppuVar21;
      ppfStack_1ac = ppfVar20;
      pppuStack_1a8 = (undefined4 ***)ghidra_f2p(fStack_308);
      puStack_9c = puStack_30c;
      pfStack_98 = (float *)ppuVar21;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &ppuStack_2fc,&puStack_9c,ppfVar17,pppfVar5);
      pfStack_2f8 = (float *)ghidra_f2p((ghidra_p2f((void *)(pfVar19)) - 1.0));
      ppuStack_2fc = (undefined4 **)ghidra_f2p((ghidra_p2f((void *)(ppfVar17)) + 1.0));
      pppfVar16 = &ppfStack_1ac;
      ppfVar15 = &pfStack_fc;
      pppfVar14 = (float ***)&ppuStack_2ec;
      ppuStack_2ec = ppfVar17;
      uStack_2e8 = uVar23;
      ppfStack_1ac = ppfVar17;
      pppuStack_1a8 = (undefined4 ***)pfStack_2f8;
      pfStack_fc = (float *)ppuStack_2fc;
      uStack_f8 = uVar23;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), pppfVar14,ppfVar15,&ppuStack_2fc,pppfVar16);
      (**(code **)(*piVar2 + 4))((void *)(piVar2), 0xffaca899);
      ppppuVar6 = (undefined4 ****)&ppuStack_2f0;
      ppfVar13 = &pfStack_90;
      ppuStack_2f0 = ppuVar21;
      ppuStack_2ec = ppfVar20;
      pppuStack_2e0 = pppfVar5;
      ppfStack_2dc = (float **)pppuVar18;
      pppfStack_1b0 = pppfVar5;
      ppfStack_1ac = ppfVar20;
      pfStack_90 = (float *)ppuVar21;
      ppfStack_8c = (float **)pppuVar18;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &pppuStack_2e0,ppfVar13,ppppuVar6,&pppfStack_1b0);
      ppppfVar12 = &pppfStack_1b0;
      ppppuVar11 = &pppuStack_2e0;
      ppppuVar10 = &pppuStack_2d0;
      pppuStack_2e0 = pppuVar18;
      ppfStack_2dc = ppfVar15;
      pppuStack_2d0 = pppfVar16;
      ppuStack_2cc = ppfVar17;
      pppfStack_1b0 = pppfVar16;
      ppfStack_1ac = ppfVar15;
      ppfStack_110 = (float **)pppuVar18;
      ppuStack_10c = ppfVar17;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), ppppuVar10,&ppfStack_110,ppppuVar11,ppppfVar12);
      pppuVar18 = (undefined4 ***)0xfff1efe2;
      (**(code **)(*piVar2 + 4))((void *)(piVar2), 0xfff1efe2);
      pppppuVar9 = &ppppuStack_2d4;
      pppppuVar8 = &ppppuStack_d4;
      ppppuStack_2d4 = ppppfVar12;
      pppuStack_2d0 = pppfVar14;
      pppuStack_2c4 = ppppuVar6;
      pppfStack_2c0 = (float ***)ppppuVar11;
      ppppuStack_1b4 = ppppuVar6;
      pppfStack_1b0 = pppfVar14;
      ppppuStack_d4 = ppppfVar12;
      pppfStack_d0 = (float ***)ppppuVar11;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &pppuStack_2c4,pppppuVar8,pppppuVar9,&ppppuStack_1b4);
      pppppuVar7 = &ppppuStack_1b4;
      ppppuVar6 = &pppuStack_2c4;
      pppfVar5 = &ppfStack_124;
      pppuStack_2c4 = pppuVar18;
      pppfStack_2c0 = (float ***)ppppuVar10;
      ppppuStack_2b4 = pppppuVar9;
      ppfStack_2b0 = ppfVar13;
      ppppuStack_1b4 = pppppuVar9;
      pppfStack_1b0 = (float ***)ppppuVar10;
      ppfStack_124 = (float **)pppuVar18;
      ppfStack_120 = ppfVar13;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &ppppuStack_2b4,pppfVar5,ppppuVar6,pppppuVar7);
      (**(code **)(*piVar2 + 4))((void *)(piVar2), 0xffffffff);
      ppppuStack_2b8 = pppppuVar9;
      ppppuStack_2b4 = pppppuVar8;
      pppfStack_2a8 = (float ***)ppppuVar11;
      ppppuStack_2a4 = (undefined4 ****)pppuVar18;
      ppppuStack_1b8 = ppppuVar11;
      ppppuStack_1b4 = pppppuVar8;
      ppppuStack_c8 = pppppuVar9;
      ppfStack_c4 = (float **)pppuVar18;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &pppfStack_2a8,&ppppuStack_c8,&ppppuStack_2b8,&ppppuStack_1b8);
      pppfStack_2a8 = (float ***)ppppuVar6;
      ppppuStack_2a4 = pppppuVar8;
      ppppuStack_298 = pppppuVar7;
      pppuStack_294 = pppfVar5;
      ppppuStack_1b8 = pppppuVar7;
      ppppuStack_1b4 = pppppuVar8;
      pppfStack_138 = (float ***)ppppuVar6;
      pppuStack_134 = pppfVar5;
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2), &ppppuStack_298,&pppfStack_138,&pppfStack_2a8,&ppppuStack_1b8);
      return;
    }
    fStack_3c = 0.5 - 0.5 / (float)(int)pppuVar18[7];
    fStack_34 = 0.5 / (float)(int)pppuVar18[7] + 0.5;
    fStack_38 = 0.5 - 0.5 / (float)(int)pppuVar18[8];
    fStack_30 = 0.5 / (float)(int)pppuVar18[8] + 0.5;
    afStack_2c[0] = 0.0;
    afStack_2c[1] = 0.0;
    afStack_2c[2] = 1.0;
    afStack_2c[3] = 1.0;
    FUN_0095d000(piVar2,param_2,afStack_2c,pppuVar18,&fStack_3c,1.0,1.0);
    return;
  }
  return;
}
#undef fStack_348
#undef fStack_344
#undef fStack_340
#undef fStack_334
#undef fStack_330
#undef fStack_32c
#undef fStack_328
#undef fStack_324
#undef fStack_320
#undef fStack_314
#undef fStack_310
#undef puStack_30c
#undef fStack_308
#undef fStack_304
#undef pfStack_300
#undef ppuStack_2fc
#undef pfStack_2f8
#undef fStack_2f4
#undef ppuStack_2f0
#undef ppuStack_2ec
#undef uStack_2e8
#undef pppuStack_2e0
#undef ppfStack_2dc
#undef ppppuStack_2d4
#undef pppuStack_2d0
#undef ppuStack_2cc
#undef pppuStack_2c4
#undef pppfStack_2c0
#undef ppppuStack_2b8
#undef ppppuStack_2b4
#undef ppfStack_2b0
#undef pppfStack_2a8
#undef ppppuStack_2a4
#undef fStack_2a0
#undef fStack_29c
#undef ppppuStack_298
#undef pppuStack_294
#undef fStack_290
#undef fStack_28c
#undef fStack_280
#undef fStack_27c
#undef fStack_274
#undef fStack_270
#undef fStack_26c
#undef fStack_264
#undef fStack_260
#undef fStack_254
#undef fStack_250
#undef fStack_244
#undef fStack_240
#undef fStack_234
#undef fStack_230
#undef fStack_224
#undef fStack_220
#undef ppuStack_218
#undef fStack_214
#undef fStack_210
#undef fStack_208
#undef fStack_204
#undef fStack_1f8
#undef fStack_1f4
#undef fStack_1ec
#undef pppuStack_1e8
#undef fStack_1e4
#undef fStack_1dc
#undef puStack_1d8
#undef fStack_1d4
#undef fStack_1cc
#undef fStack_1c8
#undef pppuStack_1c4
#undef fStack_1bc
#undef ppppuStack_1b8
#undef ppppuStack_1b4
#undef pppfStack_1b0
#undef ppfStack_1ac
#undef pppuStack_1a8
#undef ppuStack_19c
#undef fStack_198
#undef fStack_18c
#undef fStack_188
#undef fStack_17c
#undef fStack_178
#undef fStack_16c
#undef fStack_168
#undef fStack_160
#undef fStack_15c
#undef fStack_158
#undef fStack_150
#undef fStack_14c
#undef fStack_140
#undef fStack_13c
#undef pppfStack_138
#undef pppuStack_134
#undef fStack_130
#undef fStack_12c
#undef ppfStack_124
#undef ppfStack_120
#undef fStack_11c
#undef ppuStack_118
#undef fStack_114
#undef ppfStack_110
#undef ppuStack_10c
#undef fStack_100
#undef pfStack_fc
#undef uStack_f8
#undef puStack_e8
#undef fStack_e4
#undef ppppuStack_d4
#undef pppfStack_d0
#undef ppppuStack_c8
#undef ppfStack_c4
#undef fStack_ac
#undef fStack_a8
#undef puStack_9c
#undef pfStack_98
#undef pfStack_90
#undef ppfStack_8c
#undef fStack_74
#undef fStack_70
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef afStack_2c
#undef uStack_18
#undef fStack_14
#undef uStack_10

// FUN_00985ad0 @ 0x00985ad0 (SporeApp(V2).c:886602)
undefined4 * FUN_00985ad0(undefined4 *param_1)
{
  FUN_00962a10(param_1);
  param_1[0x83] = &PTR_purecall_014085f0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  *param_1 = &PTR_thunk_FUN_0095f990_01444b58;
  param_1[1] = &PTR_LAB_01444a38;
  param_1[0x83] = &PTR_LAB_01444ca0;
  param_1[0x87] = 0x100;
  param_1[0x88] = 2;
  *(undefined1 *)(param_1 + 0x89) = 0xff;
  *(undefined1 *)((int)param_1 + 0x225) = 0xff;
  *(undefined1 *)((int)param_1 + 0x226) = 1;
  FUN_00961760(param_1 + 1,8,'\x01');
  return param_1;
}

// FUN_00985b70 @ 0x00985b70 (SporeApp(V2).c:886623)
undefined4 * FUN_00985b70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_009849d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00985c30 @ 0x00985c30 (SporeApp(V2).c:886635) [vcall_this]
void FUN_00985c30(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154fb7c,0);
  return;
}

// FUN_00985c80 @ 0x00985c80 (SporeApp(V2).c:886647) [vcall_this]
void FUN_00985c80(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154fb80,0);
  return;
}

// FUN_00985cb0 @ 0x00985cb0 (SporeApp(V2).c:886659)
int FUN_00985cb0(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != -0x50f9d1e3) {
    iVar1 = EA_UTFWin_Window_AsInterface(this,param_1);
    return iVar1;
  }
  if (this != (void *)0x0) {
    return (int)this + 0x20c;
  }
  return 0;
}

// FUN_00985cf0 @ 0x00985cf0 (SporeApp(V2).c:886676) [vcall_this]
void FUN_00985cf0(void *this, int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  }
  (**(code **)(*(int *)((int)this + -0x208) + 0xb0))((void *)((int)this + -0x208), uVar1);
  *(undefined1 *)((int)this + 0x20) = 1;
  return;
}

// FUN_00985db0 @ 0x00985db0 (SporeApp(V2).c:886694)
void FUN_00985db0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x10) = param_1;
  return;
}

// FUN_00985e40 @ 0x00985e40 (SporeApp(V2).c:886703)
undefined4 FUN_00985e40(int param_1)
{
  return *(undefined4 *)(param_1 + 0x1c);
}

// FUN_00986000 @ 0x00986000 (SporeApp(V2).c:886711) [vcall_this]
undefined4 FUN_00986000(int *param_1)
{
  uint *puVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  ulonglong uVar5;
  
  (**(code **)(*param_1 + 0x8c))((void *)(param_1));
  puVar1 = (uint *)(param_1 + 0x8c);
  uVar4 = 0;
  if (param_1[0x8c] != 0 || param_1[0x8d] != 0) {
    uVar5 = FUN_0093a5e0(puVar1);
    uVar4 = (uint)uVar5;
    if (((int)(uVar5 >> 0x20) != 0) || ((uint)param_1[0x88] < uVar4)) {
      cVar2 = *(char *)((int)param_1 + 0x225);
      if (cVar2 == (char)param_1[0x89]) {
        if (cVar2 == '\x01') {
          (**(code **)(param_1[0x83] + 0x14))((void *)(param_1 + 0x83), param_1[0x87] + param_1[0x84],1);
        }
        else if (cVar2 == '\x02') {
          (**(code **)(param_1[0x83] + 0x14))((void *)(param_1 + 0x83), param_1[0x84] - param_1[0x87],1);
          uVar3 = FUN_00571e80(puVar1);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
      }
      uVar4 = FUN_00571e80(puVar1);
    }
  }
  return CONCAT31((int3)(uVar4 >> 8),1);
}

// FUN_009861a0 @ 0x009861a0 (SporeApp(V2).c:886746) [ci_lift, frame, vcall_this]
uint FUN_009861a0_ghidra(void *this, undefined4 param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  float *pfVar2;
  float **ppfVar3;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define pfStack_8 GHIDRA_FVAR(float *, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  uVar1 = (**(code **)(*(int *)this + 0x8c))((void *)(this));
  if (*(int *)((int)this + 0x1e0) != 0) {
    fStack_c = *(float *)((int)this + 0x264) - *(float *)((int)this + 0x25c);
    if (*(int *)((int)this + 0x228) == 1) {
      fStack_c = fStack_c + (*(float *)((int)this + 0x274) - *(float *)((int)this + 0x26c));
      pfStack_8 = (float *)ghidra_f2p((*(float *)((int)this + 0x268) - *(float *)((int)this + 0x260)));
      if (ghidra_p2f((void *)(pfStack_8)) < *(float *)((int)this + 0x278) - *(float *)((int)this + 0x270)) {
        pfStack_8 = (float *)ghidra_f2p((*(float *)((int)this + 0x278) - *(float *)((int)this + 0x270)));
      }
    }
    else {
      pfStack_8 = (float *)ghidra_f2p(((*(float *)((int)this + 0x278) - *(float *)((int)this + 0x270)) +
                           (*(float *)((int)this + 0x268) - *(float *)((int)this + 0x260))));
      if (fStack_c < *(float *)((int)this + 0x274) - *(float *)((int)this + 0x26c)) {
        fStack_c = *(float *)((int)this + 0x274) - *(float *)((int)this + 0x26c);
      }
    }
    fStack_4 = 14.0;
    pfVar2 = &fStack_c;
    if (fStack_c <= 14.0) {
      pfVar2 = &fStack_4;
    }
    *param_2 = *pfVar2;
    ppfVar3 = &pfStack_8;
    if (ghidra_p2f((void *)(pfStack_8)) <= 14.0) {
      ppfVar3 = &param_2;
    }
    param_2[1] = ghidra_p2f((void *)(*ppfVar3));
    return CONCAT31((int3)((uint)ppfVar3 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef fStack_c
#undef pfStack_8
#undef fStack_4

// FUN_009862e0 @ 0x009862e0 (SporeApp(V2).c:886791) [vcall_this]
void FUN_009862e0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01444e20;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00986380 @ 0x00986380 (SporeApp(V2).c:886806) [vcall_this]
void FUN_00986380(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x3c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x3c) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(undefined1 *)((int)this + 0x20) = 1;
  return;
}

// FUN_009863c0 @ 0x009863c0 (SporeApp(V2).c:886827) [vcall_this]
undefined4 FUN_009863c0(void *this, void *param_1)
{
  undefined4 uVar1;
  
  if (*(int *)((int)this + 0x1e0) != 0) {
    (**(code **)(*(int *)this + 0x90))((void *)(this), param_1,0);
    (**(code **)(*(int *)this + 0x90))((void *)(this), param_1,1);
    uVar1 = (**(code **)(*(int *)this + 0x90))((void *)(this), param_1,2);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  uVar1 = FUN_00960310(this,param_1);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00986420 @ 0x00986420 (SporeApp(V2).c:886844) [ci_lift, regvars, stackref, vcall_this]
void FUN_00986420_ghidra(void *this, int param_1)
{
  undefined4 stack0xffffffec;
  int iVar1;
  undefined4 unaff_retaddr;
  
  if ((*(int **)((int)this + 0x1e0) != (int *)0x0) &&
     (iVar1 = (**(code **)(**(int **)((int)this + 0x1e0) + 0xc))((void *)(*(int *)((int)this + 0x1e0)), 0x6f0631df), iVar1 != 0)) {
    (**(code **)(*(int *)((int)this + 4) + 0x28))((void *)((int)this + 4));
    (**(code **)(**(int **)((int)this + 0x1e0) + 0x10))
              ((void *)(*(int *)((int)this + 0x1e0)), unaff_retaddr,param_1 * 0x10 + 0x24c + (int)this,&stack0xffffffec);
  }
  return;
}

// FUN_009865c0 @ 0x009865c0 (SporeApp(V2).c:886861) [vcall_this]
void FUN_009865c0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_01444e40;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_009865f0 @ 0x009865f0 (SporeApp(V2).c:886876) [vcall_this]
void FUN_009865f0(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_thunk_FUN_0083f5d0_01445118;
  param_1[1] = &PTR_LAB_01445100;
  param_1[3] = &PTR_FUN_014450e8;
  piVar2 = param_1 + 4;
  iVar1 = 3;
  do {
    if (*piVar2 != 0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_1[3] = &PTR_purecall_013eb938;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00986680 @ 0x00986680 (SporeApp(V2).c:886902) [ci_lift, frame, vcall_this]
void FUN_00986680_ghidra(void *this, void *param_1, float *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x2f0);
  float fVar1;
  float fVar2;
  int *piVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
#define pfStack_2f0 GHIDRA_FVAR(float *, 0x2f0)
#define pfStack_2ec GHIDRA_FVAR(float *, 0x2ec)
#define pfStack_2e8 GHIDRA_FVAR(float *, 0x2e8)
#define pfStack_2e4 GHIDRA_FVAR(float *, 0x2e4)
#define pfStack_2e0 GHIDRA_FVAR(float *, 0x2e0)
#define pfStack_2dc GHIDRA_FVAR(float *, 0x2dc)
#define pfStack_2d8 GHIDRA_FVAR(float *, 0x2d8)
#define uStack_2d4 GHIDRA_FVAR(undefined4, 0x2d4)
#define pfStack_2d0 GHIDRA_FVAR(float *, 0x2d0)
#define pfStack_2cc GHIDRA_FVAR(float *, 0x2cc)
#define pfStack_2c8 GHIDRA_FVAR(float *, 0x2c8)
#define pfStack_2c4 GHIDRA_FVAR(float *, 0x2c4)
#define pfStack_2c0 GHIDRA_FVAR(float *, 0x2c0)
#define pfStack_2bc GHIDRA_FVAR(float *, 0x2bc)
#define pfStack_2b8 GHIDRA_FVAR(float *, 0x2b8)
#define pfStack_2b4 GHIDRA_FVAR(float *, 0x2b4)
#define pfStack_2b0 GHIDRA_FVAR(float *, 0x2b0)
#define pfStack_2ac GHIDRA_FVAR(float *, 0x2ac)
#define pfStack_2a8 GHIDRA_FVAR(float *, 0x2a8)
#define pfStack_2a4 GHIDRA_FVAR(float *, 0x2a4)
#define pfStack_2a0 GHIDRA_FVAR(float *, 0x2a0)
#define pfStack_29c GHIDRA_FVAR(float *, 0x29c)
#define pfStack_298 GHIDRA_FVAR(float *, 0x298)
#define pfStack_294 GHIDRA_FVAR(float *, 0x294)
#define pfStack_290 GHIDRA_FVAR(float *, 0x290)
#define uStack_28c GHIDRA_FVAR(undefined4, 0x28c)
#define pfStack_288 GHIDRA_FVAR(float *, 0x288)
#define pfStack_284 GHIDRA_FVAR(float *, 0x284)
#define pfStack_280 GHIDRA_FVAR(float *, 0x280)
#define pfStack_27c GHIDRA_FVAR(float *, 0x27c)
#define pfStack_278 GHIDRA_FVAR(float *, 0x278)
#define fStack_258 GHIDRA_FVAR(float, 0x258)
#define fStack_254 GHIDRA_FVAR(float, 0x254)
#define fStack_250 GHIDRA_FVAR(float, 0x250)
#define fStack_24c GHIDRA_FVAR(float, 0x24c)
#define fStack_248 GHIDRA_FVAR(float, 0x248)
#define fStack_244 GHIDRA_FVAR(float, 0x244)
#define fStack_240 GHIDRA_FVAR(float, 0x240)
#define fStack_23c GHIDRA_FVAR(float, 0x23c)
#define fStack_238 GHIDRA_FVAR(float, 0x238)
#define fStack_234 GHIDRA_FVAR(float, 0x234)
#define fStack_230 GHIDRA_FVAR(float, 0x230)
#define fStack_22c GHIDRA_FVAR(float, 0x22c)
#define fStack_228 GHIDRA_FVAR(float, 0x228)
#define fStack_224 GHIDRA_FVAR(float, 0x224)
#define fStack_220 GHIDRA_FVAR(float, 0x220)
#define fStack_21c GHIDRA_FVAR(float, 0x21c)
#define fStack_214 GHIDRA_FVAR(float, 0x214)
#define fStack_210 GHIDRA_FVAR(float, 0x210)
#define fStack_20c GHIDRA_FVAR(float, 0x20c)
#define fStack_204 GHIDRA_FVAR(float, 0x204)
#define fStack_200 GHIDRA_FVAR(float, 0x200)
#define fStack_1f8 GHIDRA_FVAR(float, 0x1f8)
#define fStack_1f4 GHIDRA_FVAR(float, 0x1f4)
#define fStack_1f0 GHIDRA_FVAR(float, 0x1f0)
#define pfStack_1e8 GHIDRA_FVAR(float *, 0x1e8)
#define fStack_1e4 GHIDRA_FVAR(float, 0x1e4)
#define fStack_1e0 GHIDRA_FVAR(float, 0x1e0)
#define fStack_1d8 GHIDRA_FVAR(float, 0x1d8)
#define fStack_1d4 GHIDRA_FVAR(float, 0x1d4)
#define fStack_1d0 GHIDRA_FVAR(float, 0x1d0)
#define fStack_1c4 GHIDRA_FVAR(float, 0x1c4)
#define fStack_1c0 GHIDRA_FVAR(float, 0x1c0)
#define fStack_1b4 GHIDRA_FVAR(float, 0x1b4)
#define fStack_1b0 GHIDRA_FVAR(float, 0x1b0)
#define fStack_1a4 GHIDRA_FVAR(float, 0x1a4)
#define fStack_1a0 GHIDRA_FVAR(float, 0x1a0)
#define fStack_194 GHIDRA_FVAR(float, 0x194)
#define fStack_190 GHIDRA_FVAR(float, 0x190)
#define fStack_184 GHIDRA_FVAR(float, 0x184)
#define fStack_180 GHIDRA_FVAR(float, 0x180)
#define fStack_174 GHIDRA_FVAR(float, 0x174)
#define fStack_170 GHIDRA_FVAR(float, 0x170)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define puStack_148 GHIDRA_FVAR(undefined4 *, 0x148)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define afStack_1c GHIDRA_FARR(float, [3], 0x1c)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  pfStack_278 = (float *)0x98669b;
  piVar3 = (int *)FUN_0095bc10(param_1,0);
  pfStack_278 = (float *)0x9866a8;
  (**(code **)(*piVar3 + 4))((void *)(piVar3));
  pfStack_27c = *(float **)((int)this + param_3[1] * 4 + 0x10);
  if (param_3[1] - 1 < 2) {
    if (pfStack_27c != (float *)0x0) {
      afStack_1c[0] = 0.0;
      switch(*param_3 & 7) {
      case 0: ;
        if ((*param_3 & 8) == 0) {
          afStack_1c[0] = 0.25;
          break;
        }
      case 3: ;
        afStack_1c[0] = 0.75;
        break;
      case 1: ;
        afStack_1c[0] = 0.0;
        break;
      case 2: ;
        afStack_1c[0] = 0.5;
      }
      pfStack_278 = afStack_1c;
      afStack_1c[2] = afStack_1c[0] + 0.25;
      pfStack_280 = param_2;
      afStack_1c[1] = 0.0;
      uStack_10 = 0x3f800000;
      pfStack_284 = (float *)0x98674c;
      (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
      return;
    }
    uVar4 = *param_3 & 7;
    if ((uVar4 == 3) || (uVar4 == 1)) {
      pfStack_278 = (float *)0xffece9d8;
      pfStack_27c = (float *)0x986d05;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      pfStack_27c = &fStack_258;
      pfStack_280 = &fStack_250;
      fStack_254 = param_2[3] - 1.0;
      pfStack_284 = &fStack_240;
      pfStack_288 = &fStack_230;
      fStack_258 = *param_2 + 1.0;
      fStack_250 = param_2[2] - 1.0;
      fStack_23c = param_2[1] + 1.0;
      uStack_28c = 0x986d80;
      fStack_24c = fStack_254;
      fStack_240 = fStack_250;
      fStack_230 = fStack_258;
      fStack_22c = fStack_23c;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      uStack_28c = 0xff716f64;
      pfStack_290 = (float *)0x986d8e;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      fStack_210 = param_2[1];
      fStack_234 = *param_2;
      pfStack_290 = &fStack_234;
      pfStack_294 = &fStack_224;
      pfStack_298 = &fStack_214;
      pfStack_29c = &fStack_204;
      fStack_230 = fStack_210 + 1.0;
      fStack_224 = param_2[2] - 1.0;
      pfStack_2a0 = (float *)0x986e0e;
      fStack_220 = fStack_230;
      fStack_214 = fStack_224;
      fStack_204 = fStack_234;
      fStack_200 = fStack_210;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      fStack_204 = *param_2;
      fStack_200 = param_2[3] - 1.0;
      fStack_1f4 = fStack_204 + 1.0;
      fStack_1e0 = param_2[1] + 1.0;
      pfStack_2a0 = &fStack_204;
      pfStack_2a4 = &fStack_1f4;
      pfStack_2a8 = &fStack_1e4;
      pfStack_2ac = &fStack_1d4;
      pfStack_2b0 = (float *)0x986ea4;
      fStack_1f0 = fStack_200;
      fStack_1e4 = fStack_1f4;
      fStack_1d4 = fStack_204;
      fStack_1d0 = fStack_1e0;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      fStack_1c4 = param_2[2];
      pfStack_2b0 = &fStack_1d4;
      pfStack_2b4 = &fStack_1c4;
      fStack_1d0 = param_2[3] - 1.0;
      pfStack_2b8 = &fStack_1b4;
      pfStack_2bc = &fStack_1a4;
      fStack_1d4 = fStack_1c4 - 1.0;
      fStack_1b0 = param_2[1];
      pfStack_2c0 = (float *)0x986f37;
      fStack_1c0 = fStack_1d0;
      fStack_1b4 = fStack_1c4;
      fStack_1a4 = fStack_1d4;
      fStack_1a0 = fStack_1b0;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      fStack_1a0 = param_2[3];
      fStack_1a4 = *param_2;
      fStack_194 = param_2[2];
      pfStack_2c0 = &fStack_1a4;
      pfStack_2c4 = &fStack_194;
      pfStack_2c8 = &fStack_184;
      pfStack_2cc = &fStack_174;
      fStack_180 = fStack_1a0 - 1.0;
      pfStack_2d0 = (float *)0x986fbe;
      fStack_190 = fStack_1a0;
      fStack_184 = fStack_194;
      fStack_174 = fStack_1a4;
      fStack_170 = fStack_180;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
    }
    else {
      pfStack_278 = (float *)((-(uint)((*param_3 & 2) != 0) & 0xf1221) - 0x131628);
      pfStack_27c = (float *)0x98678b;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      pfStack_27c = &fStack_68;
      fStack_134 = param_2[3] - 2.0;
      pfStack_280 = &fStack_138;
      pfStack_284 = &fStack_248;
      pfStack_288 = &fStack_a8;
      fStack_a8 = *param_2 + 2.0;
      fStack_248 = param_2[2] - 2.0;
      fStack_244 = param_2[1] + 2.0;
      uStack_28c = 0x986821;
      fStack_138 = fStack_248;
      fStack_a4 = fStack_244;
      fStack_68 = fStack_a8;
      fStack_64 = fStack_134;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      uStack_28c = 0xfff1efe2;
      pfStack_290 = (float *)0x98682f;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      fStack_238 = param_2[1];
      fStack_24c = *param_2;
      pfStack_290 = &fStack_24c;
      pfStack_294 = &fStack_13c;
      pfStack_298 = &fStack_23c;
      pfStack_29c = &fStack_3c;
      fStack_248 = fStack_238 + 1.0;
      fStack_23c = param_2[2] - 1.0;
      pfStack_2a0 = (float *)0x9868af;
      fStack_13c = fStack_23c;
      fStack_138 = fStack_248;
      fStack_3c = fStack_24c;
      fStack_38 = fStack_238;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      fStack_23c = *param_2;
      fStack_238 = param_2[3] - 1.0;
      fStack_22c = fStack_23c + 1.0;
      pfStack_2a0 = &fStack_23c;
      pfStack_2a4 = &fStack_13c;
      pfStack_2a8 = &fStack_22c;
      pfStack_2ac = &fStack_bc;
      fStack_228 = param_2[1] + 1.0;
      pfStack_2b0 = (float *)0x986939;
      fStack_13c = fStack_22c;
      fStack_138 = fStack_238;
      fStack_bc = fStack_23c;
      fStack_b8 = fStack_228;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      pfStack_2b0 = (float *)0xffffffff;
      pfStack_2b4 = (float *)0x986944;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      pfStack_2b4 = &fStack_230;
      pfStack_2b8 = &fStack_140;
      pfStack_2bc = &fStack_220;
      pfStack_2c0 = &fStack_90;
      fStack_230 = *param_2 + 1.0;
      fStack_22c = param_2[1] + 2.0;
      fStack_220 = param_2[2] - 2.0;
      fStack_21c = param_2[1] + 1.0;
      pfStack_2c4 = (float *)0x9869e6;
      fStack_140 = fStack_220;
      fStack_13c = fStack_22c;
      fStack_90 = fStack_230;
      fStack_8c = fStack_21c;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      pfStack_2c4 = &fStack_220;
      fStack_220 = *param_2 + 1.0;
      fStack_210 = *param_2 + 2.0;
      pfStack_2c8 = &fStack_140;
      pfStack_2cc = &fStack_210;
      fStack_21c = param_2[3] - 2.0;
      fStack_20c = param_2[1] + 2.0;
      pfStack_2d0 = &fStack_d0;
      uStack_2d4 = 0x986a84;
      fStack_140 = fStack_210;
      fStack_13c = fStack_21c;
      fStack_d0 = fStack_220;
      fStack_cc = fStack_20c;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      uStack_2d4 = 0xff716f64;
      pfStack_2d8 = (float *)0x986a92;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      fStack_204 = param_2[2];
      pfStack_2d8 = &fStack_214;
      pfStack_2dc = &fStack_144;
      pfStack_2e0 = &fStack_204;
      fStack_210 = param_2[3] - 1.0;
      pfStack_2e4 = &fStack_94;
      fStack_214 = fStack_204 - 1.0;
      fStack_200 = param_2[1];
      pfStack_2e8 = (float *)0x986b25;
      fStack_144 = fStack_204;
      fStack_140 = fStack_210;
      fStack_94 = fStack_214;
      fStack_90 = fStack_200;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      fStack_200 = param_2[3];
      fStack_204 = *param_2;
      fStack_1f4 = param_2[2];
      pfStack_2e8 = &fStack_204;
      pfStack_2ec = &fStack_144;
      pfStack_2f0 = &fStack_1f4;
      fStack_1f0 = fStack_200 - 1.0;
      fStack_144 = fStack_1f4;
      fStack_140 = fStack_200;
      fStack_e4 = fStack_204;
      fStack_e0 = fStack_1f0;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), &fStack_e4);
      (**(code **)(*piVar3 + 4))((void *)(piVar3), 0xffaca899);
      fStack_1f8 = param_2[2] - 2.0;
      fStack_1f4 = param_2[3] - 2.0;
      pfStack_1e8 = (float *)ghidra_f2p((param_2[2] - 1.0));
      fStack_1e4 = param_2[1] + 1.0;
      puStack_148 = pfStack_1e8;
      fStack_144 = fStack_1f4;
      fStack_c8 = fStack_1f8;
      fStack_c4 = fStack_1e4;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), &fStack_c8,&pfStack_1e8,&puStack_148,&fStack_1f8);
      pfStack_2ec = (float *)ghidra_f2p((param_2[3] - 2.0));
      pfStack_2f0 = (float *)ghidra_f2p((*param_2 + 1.0));
      fStack_1e4 = param_2[3] - 1.0;
      fStack_1d8 = param_2[2] - 1.0;
      pfStack_1e8 = pfStack_2f0;
      fStack_1d4 = ghidra_p2f((void *)(pfStack_2ec));
      puStack_148 = (undefined4 *)ghidra_f2p(fStack_1d8);
      fStack_144 = fStack_1e4;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), &pfStack_2f0,&fStack_1d8,&puStack_148,&pfStack_1e8);
    }
    if (uVar4 == 1) {
      uVar8 = 0xffc0c0c0;
    }
    else {
      uVar8 = 0xff000000;
    }
    (**(code **)(*piVar3 + 4))((void *)(piVar3), uVar8);
    fStack_124 = *param_2;
    fVar5 = (param_2[2] - fStack_124) * 0.2857143;
    fStack_160 = (param_2[3] - param_2[1]) * 0.2857143;
    fVar6 = 0.0;
    fVar7 = 0.0;
    if ((uVar4 == 3) || (uVar4 == 1)) {
      fVar6 = 1.0;
      fVar7 = 1.0;
    }
    if (param_3[1] == 2) {
      fVar1 = param_2[2];
      if ((*param_3 & 0x80) == 0) {
        fVar2 = param_2[1];
        fStack_184 = fVar7 + fVar5 + fStack_124;
        fStack_180 = (param_2[3] - fVar2) * 0.5 + fVar2 + fVar6;
        fStack_174 = (fVar1 - fVar5) + fVar7;
        fStack_170 = (param_2[3] - fStack_160) + fVar6;
        fStack_160 = fVar2 + fVar6 + fStack_160;
        fStack_164 = fStack_174;
        fStack_154 = fStack_184;
        fStack_150 = fStack_180;
        (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), &fStack_154,&fStack_164,&fStack_174,&fStack_184);
        return;
      }
      fStack_1c4 = fVar7 + fVar5 + fStack_124;
      fStack_1c0 = fVar6 + fStack_160 + param_2[1];
      fStack_1b4 = (fVar1 - fStack_124) * 0.5 + fVar7 + fStack_124;
      fStack_1b0 = (param_2[3] - fStack_160) + fVar6;
      fStack_1a4 = (fVar1 - fVar5) + fVar7;
      fStack_1a0 = fStack_1c0;
      fStack_194 = fStack_1c4;
      fStack_190 = fStack_1c0;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), &fStack_194,&fStack_1a4,&fStack_1b4,&fStack_1c4);
      return;
    }
    fStack_114 = fVar7 + fVar5 + fStack_124;
    if ((*param_3 & 0x80) != 0) {
      fStack_120 = param_2[1] + fVar6 + fStack_160;
      fStack_140 = (param_2[3] - fStack_160) + fVar6;
      fStack_134 = (param_2[2] - fVar5) + fVar7;
      fStack_124 = (param_2[2] - fStack_124) * 0.5 + fVar7 + fStack_124;
      fStack_144 = fStack_114;
      fStack_130 = fStack_140;
      fStack_110 = fStack_140;
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), &fStack_114,&fStack_124,&fStack_134,&fStack_144);
      return;
    }
    fStack_100 = param_2[1] + fVar6 + fStack_160;
    fStack_f0 = (param_2[3] - fStack_160) + fVar6;
    fStack_e4 = (param_2[2] - fVar5) + fVar7;
    fStack_e0 = (param_2[3] - param_2[1]) * 0.5 + param_2[1] + fVar6;
    fStack_104 = fStack_114;
    fStack_f4 = fStack_114;
    fStack_d4 = fStack_114;
    fStack_d0 = fStack_100;
    (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), &fStack_d4,&fStack_e4,&fStack_f4,&fStack_104);
  }
  return;
}
#undef pfStack_2f0
#undef pfStack_2ec
#undef pfStack_2e8
#undef pfStack_2e4
#undef pfStack_2e0
#undef pfStack_2dc
#undef pfStack_2d8
#undef uStack_2d4
#undef pfStack_2d0
#undef pfStack_2cc
#undef pfStack_2c8
#undef pfStack_2c4
#undef pfStack_2c0
#undef pfStack_2bc
#undef pfStack_2b8
#undef pfStack_2b4
#undef pfStack_2b0
#undef pfStack_2ac
#undef pfStack_2a8
#undef pfStack_2a4
#undef pfStack_2a0
#undef pfStack_29c
#undef pfStack_298
#undef pfStack_294
#undef pfStack_290
#undef uStack_28c
#undef pfStack_288
#undef pfStack_284
#undef pfStack_280
#undef pfStack_27c
#undef pfStack_278
#undef fStack_258
#undef fStack_254
#undef fStack_250
#undef fStack_24c
#undef fStack_248
#undef fStack_244
#undef fStack_240
#undef fStack_23c
#undef fStack_238
#undef fStack_234
#undef fStack_230
#undef fStack_22c
#undef fStack_228
#undef fStack_224
#undef fStack_220
#undef fStack_21c
#undef fStack_214
#undef fStack_210
#undef fStack_20c
#undef fStack_204
#undef fStack_200
#undef fStack_1f8
#undef fStack_1f4
#undef fStack_1f0
#undef pfStack_1e8
#undef fStack_1e4
#undef fStack_1e0
#undef fStack_1d8
#undef fStack_1d4
#undef fStack_1d0
#undef fStack_1c4
#undef fStack_1c0
#undef fStack_1b4
#undef fStack_1b0
#undef fStack_1a4
#undef fStack_1a0
#undef fStack_194
#undef fStack_190
#undef fStack_184
#undef fStack_180
#undef fStack_174
#undef fStack_170
#undef fStack_164
#undef fStack_160
#undef fStack_154
#undef fStack_150
#undef puStack_148
#undef fStack_144
#undef fStack_140
#undef fStack_13c
#undef fStack_138
#undef fStack_134
#undef fStack_130
#undef fStack_124
#undef fStack_120
#undef fStack_114
#undef fStack_110
#undef fStack_104
#undef fStack_100
#undef fStack_f4
#undef fStack_f0
#undef fStack_e4
#undef fStack_e0
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_bc
#undef fStack_b8
#undef fStack_a8
#undef fStack_a4
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_68
#undef fStack_64
#undef fStack_3c
#undef fStack_38
#undef afStack_1c
#undef uStack_10

// FUN_009873a0 @ 0x009873a0 (SporeApp(V2).c:887335)
undefined4 * FUN_009873a0(undefined4 *param_1)
{
  FUN_00962a10(param_1);
  param_1[0x83] = &PTR_purecall_01444e80;
  *param_1 = &PTR_thunk_FUN_0095f990_01445050;
  param_1[1] = &PTR_LAB_01444f30;
  param_1[0x83] = &PTR_LAB_01444ed8;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0x100;
  param_1[0x87] = 1;
  param_1[0x88] = 100;
  *(undefined1 *)(param_1 + 0x89) = 0xff;
  *(undefined1 *)((int)param_1 + 0x225) = 0xff;
  param_1[0x8a] = 2;
  *(undefined1 *)(param_1 + 0x8b) = 1;
  FUN_0093a560(param_1 + 0x8c,0,'\0');
  param_1[0x92] = 0;
  memset(param_1 + 0x93,0,0x30);
  FUN_0093a1a0(param_1 + 0x8c,4);
  FUN_00961760(param_1 + 1,8,'\x01');
  return param_1;
}

// FUN_00987470 @ 0x00987470 (SporeApp(V2).c:887362) [vcall_this]
undefined4 * FUN_00987470(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0095f990_01445050;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01444f30;
  *(undefined ***)((int)this + 0x20c) = &PTR_LAB_01444ed8;
  if (*(int **)((int)this + 0x248) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x248) + 4))((void *)(*(int *)((int)this + 0x248)));
  }
  *(undefined ***)((int)this + 0x20c) = &PTR_purecall_013eb938;
  FUN_00962740(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_009874d0 @ 0x009874d0 (SporeApp(V2).c:887381)
undefined4 * FUN_009874d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_009865f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00987590 @ 0x00987590 (SporeApp(V2).c:887393) [ci_lift, frame, vcall_this]
void FUN_00987590_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  char cVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  undefined4 *puVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  if ((*(char *)(param_1 + 0x22c) != '\0') && (*(int *)(param_1 + 0x1e0) != 0)) {
    *(undefined1 *)(param_1 + 0x22c) = 0;
    uVar4 = 0;
    puVar5 = (undefined4 *)(param_1 + 0x250);
    do {
      cVar1 = (**(code **)(**(int **)(param_1 + 0x1e0) + 0x18))
                        ((void *)(*(int *)(param_1 + 0x1e0)), &local_10,(*(int *)(param_1 + 0x228) != 2) - 1U & 0x80,uVar4);
      if (cVar1 == '\0') {
        pfVar2 = (float *)(**(code **)(*(int *)(param_1 + 4) + 0x38))((void *)(param_1 + 4));
        if (*(int *)(param_1 + 0x228) == 1) {
          fStack_20 = (pfVar2[2] - *pfVar2) * 0.5;
          fStack_1c = pfVar2[3] - pfVar2[1];
          pfVar3 = &fStack_20;
          if (pfVar2[3] - pfVar2[1] <= fStack_20) {
            pfVar3 = &fStack_1c;
          }
          local_10 = (undefined *)ghidra_f2p(*pfVar3);
          puStack_c = (undefined *)ghidra_f2p((pfVar2[3] - pfVar2[1]));
        }
        else {
          local_10 = (undefined *)ghidra_f2p((pfVar2[2] - *pfVar2));
          fStack_18 = (pfVar2[3] - pfVar2[1]) * 0.5;
          fStack_14 = pfVar2[2] - *pfVar2;
          pfVar3 = &fStack_18;
          if (pfVar2[2] - *pfVar2 <= fStack_18) {
            pfVar3 = &fStack_14;
          }
          puStack_c = (undefined *)ghidra_f2p(*pfVar3);
        }
      }
      puVar5[-1] = 0;
      *puVar5 = 0;
      puVar5[1] = local_10;
      puVar5[2] = puStack_c;
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 4;
    } while (uVar4 < 3);
    fVar7 = *(float *)(param_1 + 0x264) - *(float *)(param_1 + 0x25c);
    fVar9 = *(float *)(param_1 + 0x268) - *(float *)(param_1 + 0x260);
    fVar10 = *(float *)(param_1 + 0x274) - *(float *)(param_1 + 0x26c);
    fVar8 = *(float *)(param_1 + 0x278) - *(float *)(param_1 + 0x270);
    if (*(int *)(param_1 + 0x228) == 1) {
      *(undefined4 *)(param_1 + 0x26c) = 0;
      *(float *)(param_1 + 0x274) = fVar10;
      fVar10 = ((*(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c)) - fVar8) * 0.5;
      *(float *)(param_1 + 0x270) = fVar10;
      *(float *)(param_1 + 0x278) = fVar10 + fVar8;
      fVar8 = (*(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88)) - fVar7;
      *(float *)(param_1 + 0x25c) = fVar8;
      *(float *)(param_1 + 0x264) = fVar8 + fVar7;
      fVar7 = ((*(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c)) - fVar9) * 0.5;
      *(float *)(param_1 + 0x260) = fVar7;
      *(float *)(param_1 + 0x268) = fVar7 + fVar9;
    }
    else {
      fVar6 = ((*(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88)) - fVar7) * 0.5;
      *(float *)(param_1 + 0x25c) = fVar6;
      *(float *)(param_1 + 0x264) = fVar6 + fVar7;
      *(undefined4 *)(param_1 + 0x260) = 0;
      *(float *)(param_1 + 0x268) = fVar9;
      fVar7 = ((*(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88)) - fVar10) * 0.5;
      *(float *)(param_1 + 0x26c) = fVar7;
      *(float *)(param_1 + 0x274) = fVar7 + fVar10;
      fVar7 = (*(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c)) - fVar8;
      *(float *)(param_1 + 0x270) = fVar7;
      *(float *)(param_1 + 0x278) = fVar7 + fVar8;
    }
    if (*(int *)(param_1 + 0x248) != 0) {
      local_10 = &_Src_01667bac;
      puStack_c = &_Src_01667bac;
      puStack_8 = &DAT_01667bae;
      FUN_0041e050(&local_10,&_Format_013f01bc);
      (**(code **)(**(int **)(param_1 + 0x248) + 0x80))((void *)(*(int *)(param_1 + 0x248)), local_10);
      (**(code **)(**(int **)(param_1 + 0x248) + 0x90))((void *)(*(int *)(param_1 + 0x248)));
      if ((2 < (int)((int)puStack_8 - (int)local_10 & 0xfffffffeU)) &&
         (local_10 != (undefined *)0x0)) {
        FUN_00f47380((int)local_10);
      }
    }
                    // WARNING: Could not recover jumptable at 0x009878d8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)(param_1 + 4) + 0x90))((void *)(param_1 + 4));
    return;
  }
  return;
}
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef local_10
#undef puStack_c
#undef puStack_8

// FUN_009878e0 @ 0x009878e0 (SporeApp(V2).c:887503) [vcall_this]
void FUN_009878e0(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154fbc8,0);
  return;
}

// FUN_00987900 @ 0x00987900 (SporeApp(V2).c:887515)
void FUN_00987900(int param_1)
{
  sys_gui();
  FUN_00830280((void *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x54));
  SetStrength((void *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x58));
  return;
}

// FUN_009879d0 @ 0x009879d0 (SporeApp(V2).c:887526)
void FUN_009879d0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x24) = param_1;
  return;
}

// EA_UTFWinControls_StdDrawable_GetImageForState @ 0x009879f0 (SporeApp(V2).c:887535)
int EA_UTFWinControls_StdDrawable_GetImageForState(void *this, uint param_1)
{
  switch(param_1 & 7) {
  case 0: ;
    if (((param_1 & 8) != 0) && (*(int *)((int)this + 0x20) != 0)) {
      return *(int *)((int)this + 0x20);
    }
    break;
  case 1: ;
    if (((param_1 & 8) != 0) && (*(int *)((int)this + 0x24) != 0)) {
      return *(int *)((int)this + 0x24);
    }
    if (*(int *)((int)this + 0x14) != 0) {
      return *(int *)((int)this + 0x14);
    }
    break;
  case 2: ;
    if ((param_1 & 8) != 0) {
      if (*(int *)((int)this + 0x28) != 0) {
        return *(int *)((int)this + 0x28);
      }
      if (*(int *)((int)this + 0x20) != 0) {
        return *(int *)((int)this + 0x20);
      }
    }
    if (*(int *)((int)this + 0x18) != 0) {
      return *(int *)((int)this + 0x18);
    }
    break;
  case 3: ;
    if ((param_1 & 8) != 0) {
      if (*(int *)((int)this + 0x2c) != 0) {
        return *(int *)((int)this + 0x2c);
      }
      if (*(int *)((int)this + 0x20) != 0) {
        return *(int *)((int)this + 0x20);
      }
    }
    if (*(int *)((int)this + 0x1c) != 0) {
      return *(int *)((int)this + 0x1c);
    }
  }
  return *(int *)((int)this + 0x10);
}

// FUN_00987ae0 @ 0x00987ae0 (SporeApp(V2).c:887583) [vcall_this]
void FUN_00987ae0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_014451b4;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00987b10 @ 0x00987b10 (SporeApp(V2).c:887598) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00987b10_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_thunk_FUN_0083f5d0_01445288;
  param_1[1] = &PTR_LAB_01445270;
  param_1[3] = &PTR_FUN_01445230;
  piVar2 = param_1 + 4;
  iVar1 = 8;
  do {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if ((int *)param_1[0x13] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x13] + 4))();
  }
  param_1[3] = &PTR_purecall_013eb938;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00987bf0 @ 0x00987bf0 (SporeApp(V2).c:887628) [frame, vcall_this]
void FUN_00987bf0(void *this, int *param_1, float *param_2, undefined4 ***param_3)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FARR(float, [5], 0x20)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_20[4] = *(float *)((int)this + 0x34);
  local_c = *(undefined4 *)((int)this + 0x38);
  local_20[2] = 1.0;
  local_20[3] = 1.0;
  local_8 = 1.0 - *(float *)((int)this + 0x3c);
  local_4 = 1.0 - *(float *)((int)this + 0x40);
  local_20[0] = 0.0;
  local_20[1] = 0.0;
  switch(*(undefined4 *)((int)this + 0x30)) {
  case 1: ;
    (**(code **)(*param_1 + 0x58))((void *)(param_1), param_2,param_3,local_20);
    return;
  case 2: ;
    FUN_0095d000(param_1,param_2,local_20,param_3,local_20 + 4,*(float *)((int)this + 0x44),
                 *(float *)((int)this + 0x48));
    return;
  case 3: ;
    FUN_0095c5f0(param_1,param_2,local_20,(int)param_3,*(float *)((int)this + 0x44),
                 *(float *)((int)this + 0x48),0.0,0.0);
    return;
  case 4: ;
    FUN_0095ca40(param_1,param_2,local_20,param_3,local_20 + 4,*(float *)((int)this + 0x44),
                 *(float *)((int)this + 0x48));
  }
  return;
}
#undef local_20
#undef local_c
#undef local_8
#undef local_4

// FUN_00987d40 @ 0x00987d40 (SporeApp(V2).c:887665) [frame, vcall_this]
void FUN_00987d40(void *this, void *param_1, float *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x48);
  uint uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int *piVar8;
  undefined4 ***pppuVar9;
  float fVar10;
  undefined4 ***pppuVar11;
  float fVar12;
  double dVar13;
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  piVar8 = (int *)FUN_0095bc10(param_1,0);
  (**(code **)(*piVar8 + 4))((void *)(piVar8), 0xffffffff);
  uVar1 = *param_3;
  pppuVar9 = (undefined4 ***)EA_UTFWinControls_StdDrawable_GetImageForState(this,uVar1);
  if (pppuVar9 != (undefined4 ***)0x0) {
    uStack_34 = 0;
    uStack_10 = 0;
    uStack_30 = 2;
    uStack_2c = 3;
    fStack_20 = 0.0;
    fStack_1c = 0.0;
    fStack_28 = 0.0;
    fStack_24 = 0.0;
    SetStrength(&uStack_34,2);
    FUN_0096e3a0(&uStack_34,(undefined4 *)((int)this + 0x54),0);
    fVar7 = fStack_1c;
    fVar6 = fStack_20;
    fVar5 = fStack_24;
    fVar4 = fStack_28;
    fVar12 = -fStack_1c;
    for (pppuVar11 = (undefined4 ***)ghidra_f2p(-fStack_20); ghidra_p2f((void *)(pppuVar11)) <= fVar6;
        pppuVar11 = (undefined4 ***)ghidra_f2p((ghidra_p2f((void *)(pppuVar11)) + 1.0))) {
      if (fVar12 <= fVar7) {
        dVar13 = floor((double)(ghidra_p2f((void *)(pppuVar11)) + fVar4));
        fVar2 = (float)dVar13;
        fVar10 = fVar12;
        do {
          dVar13 = floor((double)(fVar10 + fVar5));
          fVar3 = (float)dVar13;
          if ((fVar2 != 0.0) || (fVar3 != 0.0)) {
            fStack_40 = param_2[1] + fVar3;
            fStack_44 = *param_2 + fVar2;
            fStack_38 = param_2[3] + fVar3;
            fStack_3c = param_2[2] + fVar2;
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
            FUN_00987bf0(this,piVar8,&fStack_44,pppuVar9);
          }
          fVar10 = fVar10 + 1.0;
        } while (fVar10 <= fVar7);
      }
    }
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
    FUN_00987bf0(this,piVar8,param_2,pppuVar11);
    return;
  }
  FUN_0095d780(piVar8,param_2,param_3[2],uVar1 & 0xf);
  if ((*param_3 & 0x10) != 0) {
    FUN_0095da40(piVar8,param_2,0xffffffff,*(float *)((int)this + 0x50));
  }
  return;
}
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef uStack_10

// FUN_009880e0 @ 0x009880e0 (SporeApp(V2).c:887748) [frame, vcall_this]
uint FUN_009880e0(void *this, float *param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  local_18 = *param_2;
  local_14 = param_2;
  if ((((-1 < local_18) && ((float)local_18 < param_1[2] - *param_1)) &&
      (local_14 = (int *)param_2[1], -1 < (int)local_14)) &&
     ((float)(int)local_14 < param_1[3] - param_1[1])) {
    if (*(int **)((int)this + 0x4c) != (int *)0x0) {
      piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x4c) + 0x10))((void *)(*(int *)((int)this + 0x4c)));
      iVar1 = *(int *)((int)this + 0x30);
      iVar2 = *piVar4;
      iVar3 = piVar4[1];
      switch(iVar1) {
      case 1: ;
        local_18 = (int)((float)(*param_2 * iVar2) / (param_1[2] - *param_1));
        local_14 = (int *)(int)((float)(param_2[1] * iVar3) / (param_1[3] - param_1[1]));
        break;
      case 2: ;
      case 4: ;
        fVar12 = (float)iVar3;
        fStack_4 = (1.0 - *(float *)((int)this + 0x40)) * fVar12;
        fVar9 = (float)iVar2;
        fVar13 = *(float *)((int)this + 0x34) * fVar9;
        fVar8 = (1.0 - *(float *)((int)this + 0x3c)) * fVar9;
        fVar14 = *(float *)((int)this + 0x38) * fVar12;
        fVar6 = (param_1[2] - *param_1) - (fVar9 - fVar8);
        fVar12 = (param_1[3] - param_1[1]) - (fVar12 - fStack_4);
        fVar9 = fVar13;
        if (fVar6 - fVar13 < 0.0) {
          fVar6 = (fVar6 + fVar13) * 0.5;
          fVar9 = fVar6;
        }
        fVar10 = fVar12 - fVar14;
        if (fVar10 < 0.0) {
          fVar6 = (fVar6 + fVar9) * 0.5;
          fVar9 = fVar6;
        }
        local_18 = *param_2;
        fVar11 = (float)local_18;
        if (fVar9 <= fVar11) {
          if (fVar11 <= fVar6) {
            if ((fVar6 - fVar9 <= 0.0) || (fVar7 = fVar8 - fVar13, fVar7 <= 0.0)) {
              local_18 = (int)(fVar8 + fVar13) / 2;
            }
            else if (iVar1 == 2) {
              local_18 = (int)(((fVar11 - fVar9) * fVar7) / (fVar6 - fVar9) + fVar13);
            }
            else {
              local_18 = (int)(fVar11 - fVar9) % (int)fVar7 + (int)fVar13;
            }
          }
          else {
            local_18 = (int)((fVar11 - fVar6) + fVar8);
          }
        }
        local_14 = (int *)param_2[1];
        fVar9 = (float)(int)local_14;
        if (fVar14 <= fVar9) {
          if (fVar12 < fVar9) {
            local_14 = (int *)(int)((fVar9 - fVar12) + fStack_4);
          }
          else if ((fVar10 <= 0.0) || (fVar6 = fStack_4 - fVar14, fVar6 <= 0.0)) {
            local_14 = (int *)((int)(fStack_4 + fVar14) / 2);
          }
          else if (iVar1 == 2) {
            local_14 = (int *)(int)(((fVar9 - fVar14) * fVar6) / fVar10 + fVar14);
          }
          else {
            local_14 = (int *)((int)(fVar9 - fVar14) % (int)fVar6 + (int)fVar14);
          }
        }
        break;
      case 3: ;
        local_18 = *param_2 % iVar2;
        local_14 = (int *)(param_2[1] % iVar3);
      }
      uVar5 = (**(code **)(**(int **)((int)this + 0x4c) + 0x14))((void *)(*(int *)((int)this + 0x4c)), &local_18);
      return uVar5;
    }
    return CONCAT31((int3)((uint)local_14 >> 8),1);
  }
  return (uint)local_14 & 0xffffff00;
}
#undef local_18
#undef local_14
#undef fStack_4

// FUN_00988420 @ 0x00988420 (SporeApp(V2).c:887853)
undefined4 * FUN_00988420(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  param_1[3] = &PTR_purecall_014451f0;
  *param_1 = &PTR_thunk_FUN_0083f5d0_01445288;
  param_1[1] = &PTR_LAB_01445270;
  param_1[3] = &PTR_FUN_01445230;
  param_1[0xc] = 1;
  param_1[0xd] = 0x3eaaaaab;
  param_1[0xe] = 0x3eaaaaab;
  param_1[0xf] = 0x3eaaaaab;
  param_1[0x10] = 0x3eaaaaab;
  param_1[0x11] = 0x3f800000;
  param_1[0x12] = 0x3f800000;
  param_1[0x13] = 0;
  param_1[0x14] = 0x40c00000;
  param_1[0x15] = 0;
  param_1[0x16] = 2;
  param_1[0x17] = 3;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1e] = 0;
  SetStrength(param_1 + 0x15,2);
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  return param_1;
}

// FUN_009884f0 @ 0x009884f0 (SporeApp(V2).c:887893)
undefined4 * FUN_009884f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00987b10(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00988670 @ 0x00988670 (SporeApp(V2).c:887905) [vcall_this]
void FUN_00988670(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154fca0,0);
  return;
}

// FUN_00988690 @ 0x00988690 (SporeApp(V2).c:887917)
int FUN_00988690(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0xf15f4bd) {
    iVar1 = EA_UTFWin_Window_AsInterface(this,param_1);
    return iVar1;
  }
  if (this != (void *)0x0) {
    return (int)this + 0x20c;
  }
  return 0;
}

// FUN_00988710 @ 0x00988710 (SporeApp(V2).c:887934) [vcall_this]
void FUN_00988710(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  byte bVar1;
  uint uVar2;
  
  bVar1 = (**(code **)(*(int *)this + 0x28))((void *)(this));
  FUN_00961760(this,param_1,param_2);
  if (((bVar1 ^ 0xff) & 1) != 0) {
    uVar2 = (**(code **)(*(int *)this + 0x28))((void *)(this));
    if ((uVar2 & 1) != 0) {
      *(undefined4 *)((int)this + 0x804) = 0;
    }
  }
  return;
}

// FUN_00988860 @ 0x00988860 (SporeApp(V2).c:887953) [vcall_this, vcall_this_dataflow]
void FUN_00988860(void *this, undefined4 param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)this;
  uVar2 = FUN_00885bd0('\x01');
  (**(code **)(iVar1 + 0x8c))((void *)(this), param_1,uVar2);
  return;
}

// FUN_00988890 @ 0x00988890 (SporeApp(V2).c:887967)
void FUN_00988890(int param_1)
{
  FUN_009614a0(param_1);
  FUN_00830280((void *)(param_1 + 0x80c),*(undefined4 *)(param_1 + 0x80c));
  SetStrength((void *)(param_1 + 0x80c),*(undefined4 *)(param_1 + 0x810));
  return;
}

// FUN_009888c0 @ 0x009888c0 (SporeApp(V2).c:887978) [vcall_this]
void FUN_009888c0(void *this, undefined4 param_1)
{
  (**(code **)(*(int *)this + 0x1c))((void *)(this), param_1);
  (**(code **)(*(int *)((int)this + -0x208) + 0x90))((void *)((int)this + -0x208));
  return;
}

// FUN_00988920 @ 0x00988920 (SporeApp(V2).c:887988) [vcall_this]
undefined4 FUN_00988920(void *this, void *param_1, void *param_2)
{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  
  FUN_00960310(this,param_1);
  if ((*(int *)((int)this + 0xb0) != *(int *)((int)this + 0xb4)) && (param_2 != (void *)0x0)) {
    puVar3 = FUN_00894670(param_2,*(undefined4 *)((int)this + 0xc0),(undefined4 *)0x0);
    if (puVar3 != (undefined4 *)0x0) {
      uVar1 = puVar3[0x80];
      if (*(float *)((int)this + 0x214) != 0.0) {
        puVar3[0x80] = *(float *)((int)this + 0x214);
      }
      FUN_0089cbc0((int)this + 0x758);
      uVar4 = EA_Text_Typesetter_LayoutParagraph((void *)((int)this + 0x228),*(int *)((int)this + 0xb0),
                           *(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) >> 1,
                           *(float *)((int)this + 0x218),*(float *)((int)this + 0x21c),
                           (*(float *)((int)this + 0x90) - *(float *)((int)this + 0x88)) -
                           *(float *)((int)this + 0x220),
                           (*(float *)((int)this + 0x94) - *(float *)((int)this + 0x8c)) -
                           *(float *)((int)this + 0x224),puVar3,(void *)((int)this + 0x758),0x14);
      piVar5 = (int *)FUN_0095bc10(param_1,0);
      piVar6 = (int *)(**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4));
      cVar2 = (**(code **)(*piVar6 + 0x8c))((void *)(piVar6));
      uVar7 = FUN_0096e740((void *)((int)this + 0x80c),piVar5,*(void **)((int)this + 0x784),
                           *(undefined4 **)((int)this + 0x7ac),uVar4,
                           *(undefined4 *)((int)this + 0x210),**(short **)((int)this + 0xb0),cVar2);
      puVar3[0x80] = uVar1;
      return CONCAT31((int3)((uint)uVar7 >> 8),1);
    }
    return 1;
  }
  return CONCAT31((int3)((uint)*(int *)((int)this + 0xb0) >> 8),1);
}

// FUN_00988aa0 @ 0x00988aa0 (SporeApp(V2).c:888031) [vcall_this]
void FUN_00988aa0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01445388;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00988ad0 @ 0x00988ad0 (SporeApp(V2).c:888046) [ci_lift, frame]
uint FUN_00988ad0_ghidra(void *this, undefined4 param_1, float *param_2)
{
  GHIDRA_FRAME(0x8);
  float fVar1;
  void *this_00;
  undefined4 *puVar2;
  float **ppfVar3;
#define local_8 GHIDRA_FVAR(float *, 0x8)
#define local_4 GHIDRA_FVAR(float *, 0x4)
  
  if (*(int *)((int)this + 0xb0) != *(int *)((int)this + 0xb4)) {
    this_00 = (void *)FUN_00885bd0('\x01');
    if (this_00 != (void *)0x0) {
      puVar2 = FUN_00894670(this_00,*(undefined4 *)((int)this + 0xc0),(undefined4 *)0x0);
      if (puVar2 != (undefined4 *)0x0) {
        local_8 = (float *)ghidra_f2p(((float)puVar2[0x80] * 30.0));
        FUN_0089cbc0((int)this + 0x758);
        EA_Text_Typesetter_LayoutParagraph((void *)((int)this + 0x228),*(int *)((int)this + 0xb0),
                     *(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) >> 1,0.0,0.0,
                     ghidra_p2f((void *)(local_8)),100000.0,puVar2,(void *)((int)this + 0x758),0);
        local_8 = (float *)ghidra_f2p((*(float *)((int)this + 0x7f4) + *(float *)((int)this + 0x220) +
                           *(float *)((int)this + 0x218)));
        local_4 = (float *)0x41600000;
        ppfVar3 = &local_8;
        if (ghidra_p2f((void *)(local_8)) <= 14.0) {
          ppfVar3 = &local_4;
        }
        *param_2 = ghidra_p2f((void *)(*ppfVar3));
        fVar1 = (float)*(int *)((int)this + 0x800);
        if (*(int *)((int)this + 0x800) < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        local_4 = (float *)0x41600000;
        ppfVar3 = &param_2;
        if (fVar1 * (*(float *)((int)this + 0x7f8) - *(float *)((int)this + 0x7fc)) +
            *(float *)((int)this + 0x224) + *(float *)((int)this + 0x21c) <= 14.0) {
          ppfVar3 = &local_4;
        }
        param_2[1] = ghidra_p2f((void *)(*ppfVar3));
        return CONCAT31((int3)((uint)ppfVar3 >> 8),1);
      }
    }
  }
  *param_2 = 0.0;
  param_2[1] = 0.0;
  return (uint)param_2 & 0xffffff00;
}
#undef local_8
#undef local_4

// FUN_00988c40 @ 0x00988c40 (SporeApp(V2).c:888096) [ci_lift, frame, vcall_this]
void FUN_00988c40_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x20);
  char cVar1;
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  uStack_18 = 1;
  uStack_1c = param_1;
  cVar1 = (**(code **)(*(int *)this + 0x20))((void *)(this), local_10);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)((int)this + -0x208) + 0x6c))((void *)((int)this + -0x208), &uStack_1c);
  }
  (**(code **)(*(int *)((int)this + -0x208) + 0x90))((void *)((int)this + -0x208));
  return;
}
#undef uStack_1c
#undef uStack_18
#undef local_10

// FUN_00988c90 @ 0x00988c90 (SporeApp(V2).c:888116) [ci_lift, frame, vcall_this]
void FUN_00988c90_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x20);
  char cVar1;
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  uStack_18 = 0;
  uStack_1c = param_1;
  cVar1 = (**(code **)(*(int *)this + 0x20))((void *)(this), local_10);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)((int)this + -0x208) + 0x6c))((void *)((int)this + -0x208), &uStack_1c);
  }
  return;
}
#undef uStack_1c
#undef uStack_18
#undef local_10

// FUN_00988cd0 @ 0x00988cd0 (SporeApp(V2).c:888135)
undefined4 FUN_00988cd0(void *this, float *param_1, int param_2_, int param_3_)
{
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  undefined3 uVar10;
  void *pvVar8;
  undefined4 *puVar9;
  int iVar11;
  float fVar12;
  
  uVar10 = (undefined3)((uint)param_1 >> 8);
  if (*(int *)((int)this + -0x15c) == *(int *)((int)this + -0x158)) {
    if (param_2 != '\0') {
      fVar1 = *(float *)((int)this + -0x180);
      fVar12 = *(float *)((int)this + -0x17c);
      *param_1 = *(float *)((int)this + -0x184);
      param_1[1] = fVar1;
      param_1[2] = fVar12;
      param_1[3] = fVar1;
      return CONCAT31(uVar10,1);
    }
    pvVar8 = (void *)FUN_00885bd0('\x01');
    if (pvVar8 != (void *)0x0) {
      puVar9 = FUN_00894670(pvVar8,*(undefined4 *)((int)this + -0x14c),(undefined4 *)0x0);
      fVar1 = *(float *)((int)this + -0x180);
      if (puVar9[0x91] == 2) {
        fVar12 = *(float *)((int)this + -0x17c);
      }
      else {
        fVar12 = *(float *)((int)this + -0x184);
      }
      *param_1 = fVar12;
      param_1[1] = fVar1;
      param_1[2] = fVar12;
      param_1[3] = fVar1;
      return CONCAT31(uVar10,1);
    }
  }
  else {
    pvVar8 = (void *)FUN_00885bd0('\x01');
    if (pvVar8 != (void *)0x0) {
      puVar9 = FUN_00894670(pvVar8,*(undefined4 *)((int)this + -0x14c),(undefined4 *)0x0);
      if (puVar9 != (undefined4 *)0x0) {
        pvVar8 = (void *)((int)this + 0x54c);
        FUN_0089cbc0((int)pvVar8);
        iVar7 = *(int *)((int)this + -0x15c);
        iVar11 = *(int *)((int)this + -0x158) - iVar7 >> 1;
        if (param_2 != '\0') {
          EA_Text_Typesetter_LayoutParagraph((void *)((int)this + 0x1c),iVar7,iVar11,*(float *)((int)this + 0xc),
                       *(float *)((int)this + 0x10),
                       (*(float *)((int)this + -0x17c) - *(float *)((int)this + -0x184)) -
                       *(float *)((int)this + 0x14),100000.0,puVar9,pvVar8,0);
          fVar3 = *(float *)((int)this + 0x5ec);
          fVar4 = *(float *)((int)this + 0x5f0);
          fVar1 = *(float *)((int)this + -0x180);
          fVar2 = (float)*(int *)((int)this + 0x5f4);
          fVar12 = *(float *)((int)this + -0x17c);
          if (*(int *)((int)this + 0x5f4) < 0) {
            fVar2 = fVar2 + 4.2949673e+09;
          }
          fVar5 = *(float *)((int)this + 0x18);
          fVar6 = *(float *)((int)this + 0x10);
          *param_1 = *(float *)((int)this + -0x184);
          param_1[1] = fVar1;
          param_1[2] = fVar12;
          param_1[3] = fVar2 * (fVar3 - fVar4) + fVar5 + fVar6 + fVar1;
          return CONCAT31(uVar10,1);
        }
        EA_Text_Typesetter_LayoutParagraph((void *)((int)this + 0x1c),iVar7,iVar11,*(float *)((int)this + 0xc),
                     *(float *)((int)this + 0x10),100000.0,100000.0,puVar9,pvVar8,0);
        if ((param_3 != '\0') && (puVar9[0x91] == 2)) {
          fVar1 = *(float *)((int)this + -0x17c);
          fVar12 = *(float *)((int)this + -0x178);
          fVar3 = *(float *)((int)this + -0x180);
          *param_1 = fVar1 - (*(float *)((int)this + 0x5e4) + *(float *)((int)this + 0x14) +
                             *(float *)((int)this + 0xc));
          param_1[2] = fVar1;
          param_1[3] = fVar12;
          param_1[1] = fVar3;
          return CONCAT31(uVar10,1);
        }
        fVar1 = *(float *)((int)this + 0x5e4);
        fVar12 = *(float *)((int)this + 0x14);
        fVar3 = *(float *)((int)this + -0x184);
        fVar4 = *(float *)((int)this + 0xc);
        fVar2 = *(float *)((int)this + -0x180);
        fVar5 = *(float *)((int)this + -0x178);
        *param_1 = fVar3;
        param_1[2] = fVar1 + fVar12 + fVar4 + fVar3;
        param_1[3] = fVar5;
        param_1[1] = fVar2;
        return CONCAT31(uVar10,1);
      }
    }
  }
  return 0;
}

// FUN_00988f90 @ 0x00988f90 (SporeApp(V2).c:888241)
void FUN_00988f90(undefined4 *param_1)
{
  *param_1 = &PTR_thunk_FUN_0095f990_01445520;
  param_1[1] = &PTR_LAB_01445400;
  param_1[0x83] = &PTR_LAB_014453c0;
  FUN_008323d0((int)(param_1 + 0x1d6));
  FUN_0089c540((int)(param_1 + 0x8a));
  param_1[0x83] = &PTR_purecall_013eb938;
  FUN_00962740(param_1);
  return;
}

// FUN_00989000 @ 0x00989000 (SporeApp(V2).c:888256)
undefined4 * FUN_00989000(undefined4 *param_1)
{
  FUN_00962a10(param_1);
  param_1[0x83] = &PTR_purecall_014085f0;
  *param_1 = &PTR_thunk_FUN_0095f990_01445520;
  param_1[1] = &PTR_LAB_01445400;
  param_1[0x83] = &PTR_LAB_014453c0;
  param_1[0x84] = 0xffffffff;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  FUN_0089d820(param_1 + 0x8a,0);
  FUN_00898bd0(param_1 + 0x1d6,0);
  param_1[0x202] = 0;
  param_1[0x203] = 0;
  param_1[0x204] = 2;
  param_1[0x205] = 3;
  param_1[0x208] = 0;
  param_1[0x209] = 0;
  param_1[0x206] = 0;
  param_1[0x207] = 0;
  param_1[0x20c] = 0;
  SetStrength(param_1 + 0x203,2);
  return param_1;
}

// FUN_009890d0 @ 0x009890d0 (SporeApp(V2).c:888287)
undefined4 * FUN_009890d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0095f990_01445520;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01445400;
  *(undefined ***)((int)this + 0x20c) = &PTR_LAB_014453c0;
  FUN_008323d0((int)this + 0x758);
  FUN_0089c540((int)this + 0x228);
  *(undefined ***)((int)this + 0x20c) = &PTR_purecall_013eb938;
  FUN_00962740(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// EA_UTFWinControls_WinText_CreateDefault @ 0x00989130 (SporeApp(V2).c:888305) [ci_lift, vcall_this]
int * EA_UTFWinControls_WinText_CreateDefault_ghidra(undefined4 param_1)
{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  piVar1 = (int *)FUN_009512c0();
  puVar2 = FUN_009512d0(0x834,4,"UTFWin/WinText",piVar1);
  if (puVar2 != (uint *)0x0) {
    puVar3 = FUN_00989000(puVar2);
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 0x83;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x28))((void *)(piVar1), param_1);
        piVar4 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
        (**(code **)(*piVar4 + 0x84))((void *)(piVar4), param_1);
      }
      return piVar1;
    }
  }
  return (int *)0x0;
}

// FUN_009891e0 @ 0x009891e0 (SporeApp(V2).c:888332) [vcall_this]
void FUN_009891e0(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154fccc,0);
  return;
}

// FUN_00989210 @ 0x00989210 (SporeApp(V2).c:888344)
int FUN_00989210(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != -0x30bd796f) {
    iVar1 = EA_UTFWin_Window_AsInterface(this,param_1);
    return iVar1;
  }
  if (this != (void *)0x0) {
    return (int)this + 0x20c;
  }
  return 0;
}

// FUN_00989240 @ 0x00989240 (SporeApp(V2).c:888361) [frame, vcall_this]
void FUN_00989240(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_10 = *(int *)((int)this + 0x84);
  local_14 = 0x9b1552db;
  if (local_10 == 0) {
    local_10 = *(int *)((int)this + 0x80);
  }
  local_c = param_1;
  (**(code **)(*(int *)((int)this + 4) + 0x114))((void *)((int)this + 4), local_1c);
  return;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c

// thunk_FUN_0095fa50 @ 0x? (SporeApp(V2).c:888381)
undefined4 thunk_FUN_0095fa50(int param_1)
{
  return *(undefined4 *)(param_1 + 0xbc);
}

// FUN_009892e0 @ 0x009892e0 (SporeApp(V2).c:888389)
int FUN_009892e0(int param_1)
{
  return param_1 + 0x14;
}

// FUN_00989360 @ 0x00989360 (SporeApp(V2).c:888397)
undefined4 FUN_00989360(int param_1)
{
  return *(undefined4 *)(param_1 + 0x58);
}

// FUN_00989500 @ 0x00989500 (SporeApp(V2).c:888405) [code_label, vcall_this]
uint FUN_00989500(void *this, undefined4 param_1, uint param_2)
{
  extern uint LAB_00989558();
  uint uVar1;
  
  uVar1 = (**(code **)(*(int *)((int)this + 4) + 0x28))((void *)((int)this + 4));
  uVar1 = uVar1 >> 4;
  if ((uVar1 & 1) != 0) {
LAB_00989558: ;
    return uVar1 & 0xffffff00;
  }
  switch(param_2) {
  case 8: ;
  case 0xd: ;
  case 0x1b: ;
  case 0x20: ;
  case 0x21: ;
  case 0x22: ;
  case 0x23: ;
  case 0x24: ;
  case 0x25: ;
  case 0x26: ;
  case 0x27: ;
  case 0x28: ;
  case 0x2e: ;
  case 0x6a: ;
  case 0x6b: ;
  case 0x6d: ;
  case 0x6e: ;
  case 0x6f: ;
  case 0xba: ;
  case 0xbb: ;
  case 0xbc: ;
  case 0xbd: ;
  case 0xbe: ;
  case 0xbf: ;
  case 0xc0: ;
  case 0xdb: ;
  case 0xdc: ;
  case 0xde: ;
    goto switchD_0098952a_caseD_8;
  default: ;
    uVar1 = 0;
    if (((param_2 < 0x41) || (0x5a < param_2)) && (9 < param_2 - 0x30)) goto LAB_00989558;
switchD_0098952a_caseD_8: ;
    return 1;
  case 0x2d: ;
    return (uint)(*(byte *)((int)this + 0x214) >> 2 & 1);
  }
}

// FUN_00989650 @ 0x00989650 (SporeApp(V2).c:888458)
#undef DAT_0166b210
#define DAT_0166b210 (*(undefined * *)GIMG(0x166b210))
void FUN_00989650(undefined4 param_1)
{
  DAT_0166b210 = param_1;
  return;
}
#undef DAT_0166b210
#define DAT_0166b210 (*(undefined4 *)GIMG(0x166b210))

// FUN_00989660 @ 0x00989660 (SporeApp(V2).c:888467) [vcall_this, vcall_this_var]
void FUN_00989660(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  code *pcVar1;
  char cVar2;
  
  if ((*(byte *)((int)this + 0x2c) & 1) == 0) {
    param_1 = '\0';
  }
  if ((*(byte *)((int)this + 0x214) & 0x21) != 0) {
    param_1 = '\0';
  }
  cVar2 = (**(code **)(*(int *)((int)this + 4) + 0xfc))((void *)((int)this + 4), 0);
  if (cVar2 == '\0') {
    param_1 = '\0';
  }
  if (param_1 != *(char *)((int)this + 0x600)) {
    pcVar1 = *(code **)(*(int *)((int)this + 4) + 0x90);
    *(char *)((int)this + 0x600) = param_1;
    (*pcVar1)((void *)((int)this + 4));
  }
  return;
}

// FUN_009896c0 @ 0x009896c0 (SporeApp(V2).c:888493)
void FUN_009896c0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x650) = param_1;
  return;
}

// FUN_00989740 @ 0x00989740 (SporeApp(V2).c:888502) [ci_lift, unknown_ret]
undefined4 FUN_00989740_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
      param_3[4] = param_1[4];
      param_3[5] = param_1[5];
    }
    param_3 = param_3 + 6;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00989790 @ 0x00989790 (SporeApp(V2).c:888521)
void FUN_00989790(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    param_3[3] = param_1[3];
    param_3[4] = param_1[4];
    param_3[5] = param_1[5];
    param_3 = param_3 + 6;
  }
  return;
}

// EA_UTFWinControls_WinTextEdit_Paragraph_0677c0 @ 0x009897d0 (SporeApp(V2).c:888538)
void EA_UTFWinControls_WinTextEdit_Paragraph_0677c0(int param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != param_1; param_2 = param_2 + -0x18) {
    param_3[-6] = *(undefined4 *)(param_2 + -0x18);
    param_3[-5] = *(undefined4 *)(param_2 + -0x14);
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -6;
  }
  return;
}

// FUN_00989840 @ 0x00989840 (SporeApp(V2).c:888555) [vcall_this]
void FUN_00989840(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_0144561c;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00989870 @ 0x00989870 (SporeApp(V2).c:888570) [vcall_this, vcall_this_var]
void FUN_00989870(int param_1)
{
  code *pcVar1;
  char cVar2;
  
  *(float *)(param_1 + 0x238) = *(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x88);
  *(undefined4 *)(param_1 + 0x230) = 0;
  *(undefined4 *)(param_1 + 0x234) = 0;
  *(float *)(param_1 + 0x23c) = *(float *)(param_1 + 0x94) - *(float *)(param_1 + 0x8c);
  pcVar1 = *(code **)(*(int *)(param_1 + 0x20c) + 0xf4);
  *(float *)(param_1 + 0x230) = *(float *)(param_1 + 0x220) + 0.0;
  *(float *)(param_1 + 0x234) = *(float *)(param_1 + 0x224) + *(float *)(param_1 + 0x234);
  *(float *)(param_1 + 0x238) = *(float *)(param_1 + 0x238) - *(float *)(param_1 + 0x228);
  *(float *)(param_1 + 0x23c) = *(float *)(param_1 + 0x23c) - *(float *)(param_1 + 0x22c);
  cVar2 = (*pcVar1)((void *)(param_1 + 0x20c), 1);
  if (cVar2 != '\0') {
    *(float *)(param_1 + 0x238) = *(float *)(param_1 + 0x238) - *(float *)(param_1 + 0x5a0);
  }
  cVar2 = (**(code **)(*(int *)(param_1 + 0x20c) + 0xf4))((void *)(param_1 + 0x20c), 0);
  if (cVar2 != '\0') {
    *(float *)(param_1 + 0x23c) = *(float *)(param_1 + 0x23c) - *(float *)(param_1 + 0x590);
  }
  if ((*(float *)(param_1 + 0x238) < *(float *)(param_1 + 0x230)) ||
     (*(float *)(param_1 + 0x23c) < *(float *)(param_1 + 0x234))) {
    *(undefined4 *)(param_1 + 0x238) = *(undefined4 *)(param_1 + 0x230);
    *(undefined4 *)(param_1 + 0x23c) = *(undefined4 *)(param_1 + 0x234);
  }
  return;
}

// FUN_009899b0 @ 0x009899b0 (SporeApp(V2).c:888603) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_009899b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  int iVar2;
#define local_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = *(undefined4 *)(param_1 + 0x84);
  local_c = *(undefined4 *)(param_1 + 0x80);
  local_14 = 0x18;
  iVar2 = *(int *)(param_1 + 0xb4) - *(int *)(param_1 + 0xb0) >> 1;
  fVar1 = (float)iVar2;
  if (iVar2 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_8 = (int)fVar1;
  local_4 = *(undefined4 *)(param_1 + 0xb0);
  (**(code **)(*(int *)(param_1 + 4) + 0x114))((void *)(param_1 + 4), local_1c);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00989a20 @ 0x00989a20 (SporeApp(V2).c:888631)
int FUN_00989a20(int param_1)
{
  return *(int *)(param_1 + -0x158) - *(int *)(param_1 + -0x15c) >> 1;
}

// FUN_00989a90 @ 0x00989a90 (SporeApp(V2).c:888639) [frame, vcall_this]
undefined1 FUN_00989a90(int param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int iVar2;
  int *piVar3;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined1, 0x20)
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_4 = (undefined1 *)&local_28;
  local_28 = *(int *)(param_1 + 0xb0);
  local_24 = *(int *)(param_1 + 0xb4) - local_28 >> 1;
  piVar1 = (int *)(param_1 + 4);
  local_14 = 0x9b1552da;
  local_20 = 1;
  iVar2 = (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
  if (iVar2 != 0) {
    piVar3 = (int *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1));
    (**(code **)(*piVar3 + 0x10))((void *)(piVar3), piVar1,piVar1,auStack_1c,0);
  }
  return local_20;
}
#undef local_28
#undef local_24
#undef local_20
#undef auStack_1c
#undef local_14
#undef local_4

// GetSelectionRange @ 0x00989b70 (SporeApp(V2).c:888668)
undefined4 GetSelectionRange(void *this, uint *param_1, uint *param_2)
{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  
  puVar2 = (uint *)((int)this + 0x60);
  puVar3 = (uint *)((int)this + 0x5c);
  puVar4 = puVar2;
  if (*puVar3 <= *(uint *)((int)this + 0x60)) {
    puVar4 = puVar3;
  }
  *param_1 = *puVar4;
  if (*puVar2 <= *puVar3) {
    puVar2 = puVar3;
  }
  uVar1 = *puVar2;
  *param_2 = uVar1;
  return CONCAT31((int3)(uVar1 >> 8),*param_1 != uVar1);
}

// FUN_00989d70 @ 0x00989d70 (SporeApp(V2).c:888693) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
uint FUN_00989d70_ghidra(void *this, undefined4 param_1, undefined4 param_2, double param_3_)
{
  GHIDRA_FRAME(0x8);
  float param_3 = (float)param_3_;
  extern uint LAB_00989e53();
  undefined4 stack0xfffffff4;
  uint uVar1;
  float *pfVar2;
  float *pfVar3;
#define afStack_8 GHIDRA_FARR(float, [2], 0x8)
  
  uVar1 = (**(code **)(*(int *)((int)this + 4) + 0x100))((void *)((int)this + 4), 1);
  if ((char)uVar1 == '\0') {
    afStack_8[0] = *(float *)((int)this + 0x5ac) -
                   (float)((int)((int)param_3 + ((int)param_3 >> 0x1f & 3U)) >> 2);
    pfVar2 = &param_3;
    if (afStack_8[0] <=
        (*(float *)((int)this + 0x5b4) -
        (*(float *)((int)this + 0x23c) - *(float *)((int)this + 0x234))) + 3.0) {
      pfVar2 = afStack_8;
    }
    afStack_8[0] = *pfVar2;
    param_3 = 0.0;
    pfVar3 = &param_3;
    if (0.0 <= *pfVar2) {
      pfVar3 = afStack_8;
    }
    afStack_8[0] = *pfVar3;
    if (*(float *)((int)this + 0x5a8) == *(float *)((int)this + 0x5a8)) {
      pfVar2 = (float *)((int)this + 0x5ac);
      uVar1 = (uint)CONCAT21((short)((uint)pfVar3 >> 0x10),
                             (afStack_8[0] == *pfVar2) << 6 |
                             (NAN(afStack_8[0]) || NAN(*pfVar2)) << 2 | 2U | afStack_8[0] < *pfVar2)
              << 8;
      if (afStack_8[0] == *pfVar2) goto LAB_00989e53;
    }
    uVar1 = (**(code **)(*(int *)((int)this + 0x20c) + 0xd8))((void *)((int)this + 0x20c), &stack0xfffffff4);
  }
LAB_00989e53: ;
  return uVar1 & 0xffffff00;
}
#undef afStack_8

// FUN_00989ec0 @ 0x00989ec0 (SporeApp(V2).c:888734) [code_label, global_type_by_use, regvars, vcall_this]
#undef DAT_0166b210
#define DAT_0166b210 (*(code * *)GIMG(0x166b210))
undefined4 FUN_00989ec0(void *this, undefined4 param_1, uint param_2)
{
  extern uint LAB_00989fd3();
  uint *puVar1;
  undefined4 in_EAX;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 uVar5;
  uint *puVar6;
  
  if ((*(byte *)((int)this + 0x214) & 1) == 0) {
    if ((ushort)param_2 < 0x20) {
      uVar2 = param_2 & 0xffff;
      uVar3 = 0;
      if (uVar2 == 9) {
        return uVar3 & 0xffffff00;
      }
      if (uVar2 == 10) {
        uVar3 = 0;
        if ((*(byte *)((int)this + 0x214) & 2) == 0) return uVar3 & 0xffffff00;
      }
      else {
        uVar3 = uVar2 - 0xd;
        if ((uVar3 != 0) || ((*(byte *)((int)this + 0x214) & 2) == 0)) return uVar3 & 0xffffff00;
        param_2 = 10;
      }
    }
    puVar4 = (uint *)((int)this + 0x26c);
    puVar1 = (uint *)((int)this + 0x268);
    puVar6 = puVar4;
    if (*(uint *)((int)this + 0x268) <= *(uint *)((int)this + 0x26c)) {
      puVar6 = puVar1;
    }
    uVar3 = *puVar6;
    if (*puVar4 <= *puVar1) {
      puVar4 = puVar1;
    }
    if (uVar3 == *puVar4) {
      uVar3 = *(uint *)((int)this + 0x268);
    }
    if (*(char *)((int)this + 0x64c) != '\0') {
      if ((DAT_0166b210 != (code *)0x0) &&
         (in_EAX = (*DAT_0166b210)(&param_2,*(undefined4 *)((int)this + 0xb0),
                                   *(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) >> 1,
                                   uVar3), (char)in_EAX == '\0')) goto LAB_00989fd3;
    }
    if ((*(int *)((int)this + 0x268) == *(int *)((int)this + 0x26c)) &&
       ((*(uint *)((int)this + 0x214) >> 3 & 1) != 0)) {
      uVar5 = (**(code **)(*(int *)((int)this + 0x20c) + 0x78))
                        ((void *)((int)this + 0x20c), *(int *)((int)this + 0x268),1,&param_2,1,1);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    in_EAX = (**(code **)(*(int *)((int)this + 0x20c) + 0x74))((void *)((int)this + 0x20c), &param_2,1,1);
  }
LAB_00989fd3: ;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef DAT_0166b210
#define DAT_0166b210 (*(undefined4 *)GIMG(0x166b210))

// FUN_0098a090 @ 0x0098a090 (SporeApp(V2).c:888796) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_0098a090_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0098a1f2();
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar4 = *(int **)((int)this + param_1 * 0x14 + 0x580);
  piVar1 = (int *)((int)this + param_1 * 0x14 + 0x580);
  if (*(int *)((int)this + param_1 * 0x14 + 0x588) == 0) {
    if (piVar4 == (int *)0x0) {
      return;
    }
    iVar6 = *(int *)((int)this + 4);
    uVar3 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4));
    (**(code **)(iVar6 + 0xe0))(uVar3);
    piVar4 = (int *)*piVar1;
    if (piVar4 == (int *)0x0) {
      return;
    }
    *piVar1 = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
    return;
  }
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)FUN_009512c0();
    puVar5 = FUN_009512d0(0x2d0,8,"UTFWin/WinTextEdit/Scrollbar",piVar4);
    if ((puVar5 == (uint *)0x0) || (piVar4 = FUN_00983790((int *)puVar5), piVar4 == (int *)0x0)) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = piVar4 + 0x83;
    }
    piVar2 = (int *)*piVar1;
    if (piVar4 != piVar2) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *piVar1 = (int)piVar4;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar4 = (int *)(**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 0x200,1);
    if (piStack_4 == (int *)0x1) {
      uVar3 = 2;
    }
    else {
      uVar3 = 1;
    }
    (**(code **)(*(int *)*piVar1 + 0x14))((void *)(*piVar1), uVar3);
    iVar6 = *(int *)((int)this + 4);
    uVar3 = (**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
    (**(code **)(iVar6 + 0xd8))(uVar3);
    piVar4 = (int *)(**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
    (**(code **)(*piVar4 + 0x78))((void *)(piVar4), 0x1002);
    piVar4 = (int *)*piVar1;
    if (piVar4 == (int *)0x0) goto LAB_0098a1f2;
  }
  iVar6 = piVar1[1];
  if (iVar6 == 0) {
    piVar4 = (int *)FUN_009512c0();
    puVar5 = FUN_009512d0(0x2c,4,"UTFWin/WinTextEdit/ScrollbarDrawable",piVar4);
    if (puVar5 == (uint *)0x0) {
      iVar6 = 0;
    }
    else {
      iVar6 = FUN_009838a0(puVar5);
    }
    piVar4 = (int *)*piVar1;
  }
  (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), iVar6);
LAB_0098a1f2: ;
  piStack_4 = piVar1 + 3;
  *piStack_4 = 0x41a00000;
  piVar1[4] = 0x41a00000;
  uStack_14 = 0x16;
  uStack_10 = 0;
  iVar6 = (**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4));
  if (iVar6 != 0) {
    piVar1 = (int *)*piVar1;
    piVar4 = (int *)(**(code **)(*(int *)((int)this + 4) + 0x14))((void *)((int)this + 4));
    iVar6 = *piVar4;
    uVar3 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1), auStack_1c,0);
    uVar3 = (**(code **)(*piVar1 + 0x10))((void *)(piVar1), uVar3);
    (**(code **)(iVar6 + 0x10))(uVar3);
  }
  return;
}
#undef auStack_1c
#undef uStack_14
#undef uStack_10
#undef piStack_4

// FUN_0098a270 @ 0x0098a270 (SporeApp(V2).c:888896)
void FUN_0098a270(void *this, uint param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if ((uint)(*(int *)((int)this + 0x510) - *(int *)((int)this + 0x50c) >> 2) <= param_1) {
    *param_2 = *(int *)((int)this + 0x520);
    *param_3 = 0;
    return;
  }
  iVar1 = *(int *)(*(int *)((int)this + 0x50c) + param_1 * 4);
  *param_2 = iVar1;
  if ((*(int *)((int)this + 0x510) - *(int *)((int)this + 0x50c) >> 2) - 1U <= param_1) {
    *param_3 = *(int *)((int)this + 0x520) - iVar1;
    return;
  }
  *param_3 = *(int *)(*(int *)((int)this + 0x50c) + 4 + param_1 * 4) - iVar1;
  return;
}

// FUN_0098a430 @ 0x0098a430 (SporeApp(V2).c:888918) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_0098a430_ghidra(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 uVar1;
  int iVar2;
  int iVar3;
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define auStack_20 GHIDRA_FARR(undefined1, [28], 0x20)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = *(undefined4 *)((int)this + 0xb0);
  uStack_24 = (**(code **)(*(int *)((int)this + 0x20c) + 0x50))((void *)((int)this + 0x20c));
  uStack_28 = uVar1;
  FUN_0088f790(auStack_20,(uint)&uStack_28,1,0,0,0xffffffff);
  uStack_4 = 0;
  FUN_00888220(auStack_20,param_1);
  iVar2 = EA_Text_CharacterBreakIterator_GetNextCharBreak((int)auStack_20);
  iVar3 = FUN_008884b0(auStack_20);
  if (param_2 != (int *)0x0) {
    *param_2 = iVar2 - iVar3;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_28
#undef uStack_24
#undef auStack_20
#undef uStack_4

// FUN_0098a4b0 @ 0x0098a4b0 (SporeApp(V2).c:888945) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_0098a4b0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define auStack_20 GHIDRA_FARR(undefined1, [28], 0x20)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = *(int *)((int)this + 0xb4);
  iVar2 = *(int *)((int)this + 0xb0);
  bVar4 = false;
  for (; param_1 < (uint)(iVar1 - iVar2 >> 1); param_1 = param_1 + 1) {
    iVar5 = iswctype(*(wint_t *)(*(int *)((int)this + 0xb0) + param_1 * 2),8);
    if ((iVar5 == 0) && (bVar4)) break;
    bVar4 = iVar5 != 0;
  }
  uVar3 = *(undefined4 *)((int)this + 0xb0);
  uStack_24 = (**(code **)(*(int *)((int)this + 0x20c) + 0x50))((void *)((int)this + 0x20c));
  uStack_28 = uVar3;
  FUN_0088f790(auStack_20,(uint)&uStack_28,1,0,0,0xffffffff);
  uStack_4 = 0;
  FUN_00888220(auStack_20,param_1);
  EA_Text_CharacterBreakIterator_GetNextCharBreak((int)auStack_20);
  return (undefined4)FUN_008884b0(auStack_20);
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_28
#undef uStack_24
#undef auStack_20
#undef uStack_4

// FUN_0098a570 @ 0x0098a570 (SporeApp(V2).c:888979) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_0098a570_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  bool bVar5;
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define auStack_20 GHIDRA_FARR(undefined1, [28], 0x20)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  bVar5 = true;
  do {
    bVar3 = bVar5;
    iVar2 = param_1;
    if (iVar2 == 0) {
      uVar1 = *(undefined4 *)((int)this + 0xb0);
      uStack_24 = (**(code **)(*(int *)((int)this + 0x20c) + 0x50))((void *)((int)this + 0x20c));
      uStack_28 = uVar1;
      FUN_0088f790(auStack_20,(uint)&uStack_28,1,0,0,0xffffffff);
      goto LAB_0098a5ee;
    }
    param_1 = iVar2 + -1;
    iVar4 = iswctype(*(wint_t *)(*(int *)((int)this + 0xb0) + param_1 * 2),8);
    bVar5 = iVar4 != 0;
  } while ((!bVar5) || (bVar3));
  uVar1 = *(undefined4 *)((int)this + 0xb0);
  uStack_24 = (**(code **)(*(int *)((int)this + 0x20c) + 0x50))((void *)((int)this + 0x20c));
  uStack_28 = uVar1;
  FUN_0088f790(auStack_20,(uint)&uStack_28,1,0,0,0xffffffff);
LAB_0098a5ee: ;
  uStack_4 = 0;
  FUN_00888220(auStack_20,iVar2);
  EA_Text_CharacterBreakIterator_GetNextCharBreak((int)auStack_20);
  return (undefined4)FUN_008884b0(auStack_20);
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_28
#undef uStack_24
#undef auStack_20
#undef uStack_4

// FUN_0098a660 @ 0x0098a660 (SporeApp(V2).c:889021) [frame, vcall_this]
uint FUN_0098a660(void *this, uint param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define auStack_20 GHIDRA_FARR(undefined1, [28], 0x20)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar4 = *(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) >> 1;
  bVar2 = false;
  while( true ) {
    if (uVar4 <= param_1) {
      return uVar4;
    }
    iVar3 = iswctype(*(wint_t *)(*(int *)((int)this + 0xb0) + param_1 * 2),8);
    if ((iVar3 != 0) && (!bVar2)) break;
    param_1 = param_1 + 1;
    bVar2 = iVar3 != 0;
  }
  if (uVar4 <= param_1) {
    return uVar4;
  }
  uVar1 = *(undefined4 *)((int)this + 0xb0);
  uStack_24 = (**(code **)(*(int *)((int)this + 0x20c) + 0x50))((void *)((int)this + 0x20c));
  uStack_28 = uVar1;
  FUN_0088f790(auStack_20,(uint)&uStack_28,1,0,0,0xffffffff);
  uStack_4 = 0;
  FUN_00888220(auStack_20,param_1);
  EA_Text_CharacterBreakIterator_GetNextCharBreak((int)auStack_20);
  uVar4 = FUN_008884b0(auStack_20);
  return uVar4;
}
#undef uStack_28
#undef uStack_24
#undef auStack_20
#undef uStack_4

// FUN_0098a730 @ 0x0098a730 (SporeApp(V2).c:889060) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_0098a730_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  bool bVar5;
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define auStack_20 GHIDRA_FARR(undefined1, [28], 0x20)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  bVar5 = true;
  do {
    bVar3 = bVar5;
    iVar2 = param_1;
    if (iVar2 == 0) {
      uVar1 = *(undefined4 *)((int)this + 0xb0);
      uStack_24 = (**(code **)(*(int *)((int)this + 0x20c) + 0x50))((void *)((int)this + 0x20c));
      uStack_28 = uVar1;
      FUN_0088f790(auStack_20,(uint)&uStack_28,1,0,0,0xffffffff);
      goto LAB_0098a7ae;
    }
    param_1 = iVar2 + -1;
    iVar4 = iswctype(*(wint_t *)(*(int *)((int)this + 0xb0) + param_1 * 2),8);
    bVar5 = iVar4 != 0;
  } while ((bVar5) || (!bVar3));
  uVar1 = *(undefined4 *)((int)this + 0xb0);
  uStack_24 = (**(code **)(*(int *)((int)this + 0x20c) + 0x50))((void *)((int)this + 0x20c));
  uStack_28 = uVar1;
  FUN_0088f790(auStack_20,(uint)&uStack_28,1,0,0,0xffffffff);
LAB_0098a7ae: ;
  uStack_4 = 0;
  FUN_00888220(auStack_20,iVar2);
  EA_Text_CharacterBreakIterator_GetNextCharBreak((int)auStack_20);
  return (undefined4)FUN_008884b0(auStack_20);
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_28
#undef uStack_24
#undef auStack_20
#undef uStack_4

// FUN_0098a820 @ 0x0098a820 (SporeApp(V2).c:889102) [code_label]
void FUN_0098a820(void *this, uint param_1)
{
  extern uint LAB_0098a8b5();
  wint_t _C;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar2 = *(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) >> 1;
  if (param_1 < uVar2) {
    iVar4 = 0;
    do {
      _C = *(wint_t *)(*(int *)((int)this + 0xb0) + param_1 * 2);
      uVar3 = param_1 + 1;
      switch(_C) {
      case 10: ;
      case 0xd: ;
        iVar4 = 3;
        break;
      default: ;
        if (iVar4 == 3) goto LAB_0098a8b5;
        iVar1 = iswctype(_C,8);
        if (iVar1 == 0) {
          if (iVar4 == 1) goto LAB_0098a8b5;
          iVar4 = 0;
        }
        else if (iVar4 == 2) {
          iVar4 = 1;
        }
        break;
      case 0x21: ;
      case 0x2e: ;
      case 0x3a: ;
      case 0x3b: ;
      case 0x3f: ;
        if (iVar4 == 3) goto LAB_0098a8b5;
        iVar4 = 2;
      }
      param_1 = uVar3;
      if (uVar2 <= uVar3) {
        FUN_0098a430(this,uVar3,(int *)0x0);
        return;
      }
    } while( true );
  }
LAB_0098a8b5: ;
  FUN_0098a430(this,param_1,(int *)0x0);
  return;
}

// FUN_0098a910 @ 0x0098a910 (SporeApp(V2).c:889155) [code_label]
void FUN_0098a910(void *this, int param_1)
{
  extern uint LAB_0098a95a();
  wint_t _C;
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  bVar1 = false;
  iVar2 = -1;
joined_r0x0098a921: ;
  if (param_1 == 0) {
    FUN_0098a430(this,0,(int *)0x0);
    return;
  }
  _C = *(wint_t *)(*(int *)((int)this + 0xb0) + -2 + param_1 * 2);
  param_1 = param_1 + -1;
  iVar4 = iVar2;
  switch(_C) {
  case 10: ;
  case 0xd: ;
    if (iVar2 != -1) {
LAB_0098a95a: ;
      FUN_0098a430(this,iVar2,(int *)0x0);
      return;
    }
    break;
  default: ;
    iVar3 = iswctype(_C,8);
    iVar4 = param_1;
    if (iVar3 == 0) break;
    bVar1 = true;
    goto joined_r0x0098a921;
  case 0x21: ;
  case 0x2e: ;
  case 0x3a: ;
  case 0x3b: ;
  case 0x3f: ;
    if ((iVar2 != -1) && (bVar1)) goto LAB_0098a95a;
  }
  bVar1 = false;
  iVar2 = iVar4;
  goto joined_r0x0098a921;
}

// FUN_0098a9f0 @ 0x0098a9f0 (SporeApp(V2).c:889203)
void FUN_0098a9f0(void *this, uint param_1)
{
  uint uVar1;
  short *psVar2;
  
  uVar1 = *(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) >> 1;
  if (param_1 < uVar1) {
    psVar2 = (short *)(*(int *)((int)this + 0xb0) + param_1 * 2);
    do {
      if (*psVar2 == 10) {
        FUN_0098a430(this,param_1 + 1,(int *)0x0);
        return;
      }
      if (*psVar2 == 0xd) {
        if ((param_1 + 1 < uVar1) &&
           (*(short *)(*(int *)((int)this + 0xb0) + 2 + param_1 * 2) == 10)) {
          FUN_0098a430(this,param_1 + 2,(int *)0x0);
          return;
        }
        FUN_0098a430(this,param_1 + 1,(int *)0x0);
        return;
      }
      param_1 = param_1 + 1;
      psVar2 = psVar2 + 1;
    } while (param_1 < uVar1);
  }
  FUN_0098a430(this,uVar1,(int *)0x0);
  return;
}

// FUN_0098aa80 @ 0x0098aa80 (SporeApp(V2).c:889236) [frame, vcall_this]
int FUN_0098aa80(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  short *psVar1;
  int iVar2;
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define auStack_20 GHIDRA_FARR(undefined1, [28], 0x20)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 != 0) {
    iVar2 = *(int *)((int)this + 0xb0);
    if (*(short *)(iVar2 + -2 + param_1 * 2) == 10) {
      param_1 = param_1 + -1;
    }
    if (param_1 != 0) {
      if (*(short *)(iVar2 + -2 + param_1 * 2) == 0xd) {
        param_1 = param_1 + -1;
      }
      if (param_1 != 0) {
        psVar1 = (short *)(iVar2 + -2 + param_1 * 2);
        do {
          if ((*psVar1 == 0xd) || (*psVar1 == 10)) {
            uStack_24 = (**(code **)(*(int *)((int)this + 0x20c) + 0x50))((void *)((int)this + 0x20c));
            iStack_28 = iVar2;
            FUN_0088f790(auStack_20,(uint)&iStack_28,1,0,0,0xffffffff);
            uStack_4 = 0;
            FUN_00888220(auStack_20,param_1);
            EA_Text_CharacterBreakIterator_GetNextCharBreak((int)auStack_20);
            iVar2 = FUN_008884b0(auStack_20);
            return iVar2;
          }
          if ((param_1 != 0) && (*psVar1 == 0xd)) {
            param_1 = param_1 + -1;
            psVar1 = psVar1 + -1;
          }
          param_1 = param_1 + -1;
          psVar1 = psVar1 + -1;
        } while (param_1 != 0);
      }
    }
  }
  return 0;
}
#undef iStack_28
#undef uStack_24
#undef auStack_20
#undef uStack_4

// FUN_0098ab40 @ 0x0098ab40 (SporeApp(V2).c:889283) [ci_lift, code_label, frame, unknown_ret, vcall_this]
undefined4 FUN_0098ab40_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0098ac31();
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define auStack_20 GHIDRA_FARR(undefined1, [28], 0x20)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_28 = *(int *)((int)this + 0xb4) - *(int *)((int)this + 0xb0) >> 1;
  if (local_28 == 0) {
    (**(code **)(*(int *)((int)this + 0x20c) + 0x8c))((void *)((int)this + 0x20c), 0,0);
    return GHIDRA_UNKNOWN_RET;
  }
  if (local_28 <= param_1) {
    param_1 = local_28 - 1;
  }
  if (param_1 < 2) {
LAB_0098abeb: ;
    uVar4 = local_28;
    uVar2 = FUN_0098a570(this,param_1 + 1);
    uVar3 = FUN_0098a660(this,param_1);
    param_1 = uVar2;
    if (uVar4 <= uVar3) goto LAB_0098ac31;
    iVar1 = iswctype(*(wint_t *)(*(int *)((int)this + 0xb0) + uVar3 * 2),8);
    if (iVar1 != 0) {
      uVar3 = uVar3 + 1;
    }
  }
  else {
    iVar1 = iswctype(*(wint_t *)(*(int *)((int)this + 0xb0) + param_1 * 2),8);
    if ((iVar1 == 0) ||
       (iVar1 = iswctype(*(wint_t *)(param_1 * 2 + -2 + *(int *)((int)this + 0xb0)),8), iVar1 == 0))
    goto LAB_0098abeb;
    uVar2 = FUN_0098a730(this,param_1 + 1);
    uVar3 = FUN_0098a4b0(this,param_1);
    uVar4 = local_28;
    param_1 = uVar2;
  }
  if (uVar3 < uVar4) {
    uVar4 = FUN_0098a430(this,uVar3,(int *)0x0);
  }
LAB_0098ac31: ;
  uVar3 = *(uint *)((int)this + 0xb0);
  uStack_24 = (**(code **)(*(int *)((int)this + 0x20c) + 0x50))((void *)((int)this + 0x20c));
  local_28 = uVar3;
  FUN_0088f790(auStack_20,(uint)&local_28,1,0,0,0xffffffff);
  uStack_4 = 0;
  FUN_00888220(auStack_20,param_1);
  EA_Text_CharacterBreakIterator_GetNextCharBreak((int)auStack_20);
  iVar1 = FUN_008884b0(auStack_20);
  (**(code **)(*(int *)((int)this + 0x20c) + 0x94))((void *)((int)this + 0x20c), iVar1,uVar4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_28
#undef uStack_24
#undef auStack_20
#undef uStack_4

// FUN_0098b5e0 @ 0x0098b5e0 (SporeApp(V2).c:889343)
void FUN_0098b5e0(int *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = param_1[2];
  iVar1 = param_1[4];
  iVar3 = param_1[5];
  while (iVar2 != param_1[6]) {
    iVar2 = iVar2 + 4;
    if (iVar2 == iVar1) {
      iVar2 = *(int *)(iVar3 + 4);
      iVar3 = iVar3 + 4;
      iVar1 = iVar2 + 0x100;
    }
  }
  if (*param_1 != 0) {
    iVar1 = param_1[9];
    for (piVar4 = (int *)param_1[5]; piVar4 < (int *)(iVar1 + 4); piVar4 = piVar4 + 1) {
      if (*piVar4 != 0) {
        FUN_00f47380(*piVar4);
      }
    }
    if (*param_1 != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_0098b650 @ 0x0098b650 (SporeApp(V2).c:889378)
int FUN_0098b650(int param_1, int param_2, float *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_2 - param_1) / 0x18;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (*(float *)(param_1 + 0x14 + iVar1 * 0x18) <= *param_3) {
        param_1 = param_1 + iVar1 * 0x18 + 0x18;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return param_1;
}

// EA_UTFWinControls_WinTextEdit_Paragraph_TextIndexComparator @ 0x0098b6b0 (SporeApp(V2).c:889400)
int EA_UTFWinControls_WinTextEdit_Paragraph_TextIndexComparator(int param_1, int param_2, uint *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = (param_2 - param_1) / 0x18;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (*(uint *)(param_1 + iVar1 * 0x18) <= *param_3) {
        param_1 = param_1 + iVar1 * 0x18 + 0x18;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return param_1;
}

// FUN_0098b700 @ 0x0098b700 (SporeApp(V2).c:889422) [regvars]
void FUN_0098b700(void *this, uint param_1, int param_2)
{
  BADSPACEBASE *register0x00000010 = 0;
  int iVar1;
  int *_Src;
  uint uVar2;
  void *_Src_00;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int *_Dst;
  
  _Src = *(int **)((int)this + 0x14);
  iVar4 = *(int *)((int)this + 0x24) - (int)_Src;
  iVar5 = (iVar4 >> 2) + 1;
  iVar1 = iVar5 + param_1;
  uVar2 = *(uint *)((int)this + 4);
  if ((uint)(iVar1 * 2) < uVar2) {
    _Dst = (int *)(*(int *)this + ((uVar2 - iVar1 >> 1) + (~-(uint)(param_2 != 0) & param_1)) * 4);
    if (_Dst < _Src) {
      memcpy(_Dst,_Src,iVar4 + 4);
    }
    else {
      memmove(_Dst + (iVar5 - ((int)(iVar4 + 4U) >> 2)),_Src,iVar4 + 4U);
    }
  }
  else {
    puVar3 = this;
    if (*(uint *)((int)this + 4) < param_1) {
      puVar3 = (undefined1 *)register0x00000010;
    }
    iVar1 = *(int *)(puVar3 + 4) + 2 + uVar2;
    iVar5 = DoAllocateBuckets_e68c90(iVar1 * 4,"EASTL",0);
    _Src_00 = *(void **)((int)this + 0x14);
    _Dst = (int *)(iVar5 + (((int)_Src_00 - *(int *)this >> 2) + (~-(uint)(param_2 != 0) & param_1))
                           * 4);
    if (*(int *)this != 0) {
      memcpy(_Dst,_Src_00,(*(int *)((int)this + 0x24) - (int)_Src_00) + 4);
    }
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(int *)this = iVar5;
    *(int *)((int)this + 4) = iVar1;
  }
  *(int **)((int)this + 0x14) = _Dst;
  iVar1 = *_Dst;
  *(int *)((int)this + 0xc) = iVar1;
  *(int *)((int)this + 0x10) = iVar1 + 0x100;
  *(int **)((int)this + 0x24) = _Dst + (iVar4 >> 2);
  iVar1 = _Dst[iVar4 >> 2];
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)((int)this + 0x20) = iVar1 + 0x100;
  return;
}

// FUN_0098b830 @ 0x0098b830 (SporeApp(V2).c:889480) [frame]
void FUN_0098b830(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar6 = (param_1 >> 6) + 1;
  local_8 = (param_1 >> 6) + 3;
  local_4 = 8;
  puVar4 = &local_8;
  if (local_8 < 9) {
    puVar4 = &local_4;
  }
  uVar3 = *puVar4;
  *(uint *)((int)this + 4) = uVar3;
  iVar5 = DoAllocateBuckets_e68c90(uVar3 * 4,"EASTL",0);
  piVar1 = (int *)(iVar5 + ((uint)(*(int *)((int)this + 4) - iVar6) >> 1) * 4);
  piVar2 = piVar1 + iVar6;
  *(int *)this = iVar5;
  for (piVar7 = piVar1; piVar7 < piVar2; piVar7 = piVar7 + 1) {
    iVar6 = DoAllocateBuckets_e68c90(0x100,"EASTL",0);
    *piVar7 = iVar6;
  }
  *(int **)((int)this + 0x14) = piVar1;
  iVar6 = *piVar1;
  *(int *)((int)this + 0xc) = iVar6;
  *(int *)((int)this + 0x10) = iVar6 + 0x100;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  *(int **)((int)this + 0x24) = piVar2 + -1;
  iVar6 = piVar2[-1];
  *(int *)((int)this + 0x1c) = iVar6;
  *(int *)((int)this + 0x20) = iVar6 + 0x100;
  *(uint *)((int)this + 0x18) = *(int *)((int)this + 0x1c) + (param_1 & 0x3f) * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_0098b910 @ 0x0098b910 (SporeApp(V2).c:889525) [ci_lift, regvars, stackref]
int FUN_0098b910_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  int iVar1;
  
  iVar1 = EA_UTFWinControls_WinTextEdit_Paragraph_TextIndexComparator(*(int *)(param_1 + 0x27c),*(int *)(param_1 + 0x280),(uint *)&stack0x00000004)
  ;
  return iVar1 + -0x18;
}

// FUN_0098b940 @ 0x0098b940 (SporeApp(V2).c:889537) [ci_lift, frame, regvars]
int FUN_0098b940_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int extraout_EAX;
  int extraout_EAX_00;
  int iVar5;
  float *pfVar6;
  float fVar7;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar4 = *(int *)(param_1 + 0x280);
  local_c = *(float *)(param_1 + 0x5ac);
  iVar5 = *(int *)(param_1 + 0x27c);
  local_8 = (float)((uint)local_8 & 0xffffff00);
  local_4 = local_c;
  iVar2 = FUN_0098b650(iVar5,iVar4,&local_c);
  local_8 = (*(float *)(param_1 + 0x23c) - *(float *)(param_1 + 0x234)) + local_4;
  local_4 = (float)((uint)local_4 & 0xffffff00);
  pfVar3 = (float *)FUN_0098b650(iVar5,iVar4,&local_8);
  fVar7 = 0.0;
  local_c = 0.0;
  if ((float *)(iVar2 + -0x18) != pfVar3) {
    pfVar6 = (float *)(iVar2 + -4);
    do {
      if (fVar7 != *pfVar6) {
        fVar7 = (*pfVar6 - fVar7) + fVar7;
      }
      pfVar1 = pfVar6 + 1;
      fVar7 = pfVar6[-1] + fVar7;
      pfVar6 = pfVar6 + 6;
      local_c = fVar7;
    } while (pfVar1 != pfVar3);
  }
  local_8 = 0.0;
  if ((local_c <= *(float *)(param_1 + 0x23c) - *(float *)(param_1 + 0x234)) ||
     ((iVar5 = (int)pfVar3 - (iVar2 + -0x18), iVar4 = iVar5 * 0x2aaaaaab, iVar5 / 0x18 == 1 &&
      (*(int *)(iVar2 + -0x10) == 1)))) {
    if (*(int *)(param_1 + 0x4d8) == 1) {
      floor((double)(((*(float *)(param_1 + 0x23c) - *(float *)(param_1 + 0x234)) - local_c) * 0.5))
      ;
      return extraout_EAX_00;
    }
    iVar4 = *(int *)(param_1 + 0x4d8) + -2;
    if (iVar4 == 0) {
      floor((double)((*(float *)(param_1 + 0x23c) - *(float *)(param_1 + 0x234)) - local_c));
      return extraout_EAX;
    }
  }
  return iVar4;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0098bab0 @ 0x0098bab0 (SporeApp(V2).c:889596)
void FUN_0098bab0(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x18) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x18,"EASTL",0);
    }
    FUN_00989740(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x18) * 6;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 6;
  }
  return;
}

// FUN_0098bb60 @ 0x0098bb60 (SporeApp(V2).c:889624)
void FUN_0098bb60(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  uVar1 = *param_1;
  if (*(int *)((int)this + 0x14) == *(int *)this) {
    FUN_0098b700(this,1,0);
  }
  uVar3 = DoAllocateBuckets_e68c90(0x100,"EASTL",0);
  *(undefined4 *)(*(int *)((int)this + 0x14) + -4) = uVar3;
  piVar4 = (int *)(*(int *)((int)this + 0x14) + -4);
  *(int **)((int)this + 0x14) = piVar4;
  iVar2 = *piVar4;
  *(int *)((int)this + 0xc) = iVar2;
  *(int *)((int)this + 0x10) = iVar2 + 0x100;
  puVar5 = (undefined4 *)(iVar2 + 0xfc);
  *(undefined4 **)((int)this + 8) = puVar5;
  if (puVar5 != (undefined4 *)0x0) {
    *puVar5 = uVar1;
  }
  return;
}

// FUN_0098bc20 @ 0x0098bc20 (SporeApp(V2).c:889654)
int FUN_0098bc20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x14);
  if ((2 < (int)(*(int *)((int)this + 0x1c) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)((int)this + 4);
  if ((2 < (int)(*(int *)((int)this + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return (int)this;
}

// FUN_0098bc80 @ 0x0098bc80 (SporeApp(V2).c:889675) [ci_lift, frame]
void FUN_0098bc80_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int **ppiVar6;
  int *piVar7;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar5 = param_1;
  iVar3 = *param_1;
  iVar4 = *(int *)((int)this + 0xb0);
  local_4 = (int *)(param_1[6] - param_1[5] >> 1);
  piVar7 = (int *)((*(int *)((int)this + 0xb4) - iVar4 >> 1) - iVar3);
  ppiVar6 = &param_1;
  if (local_4 <= piVar7) {
    ppiVar6 = &local_4;
  }
  piVar1 = param_1 + 2;
  piVar2 = param_1 + 1;
  param_1 = piVar7;
  FUN_005f8400((void *)((int)this + 0xb0),(void *)(iVar4 + iVar3 * 2),
               (void *)(iVar4 + ((int)*ppiVar6 + iVar3) * 2),(void *)*piVar2,(void *)*piVar1);
  *(int *)((int)this + 0x268) = piVar5[9];
  *(int *)((int)this + 0x26c) = piVar5[0xb];
  return;
}
#undef local_4

// FUN_0098bd00 @ 0x0098bd00 (SporeApp(V2).c:889708) [ci_lift, frame]
void FUN_0098bd00_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int **ppiVar6;
  int *piVar7;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar5 = param_1;
  iVar3 = *param_1;
  iVar4 = *(int *)((int)this + 0xb0);
  local_4 = (int *)(param_1[2] - param_1[1] >> 1);
  piVar7 = (int *)((*(int *)((int)this + 0xb4) - iVar4 >> 1) - iVar3);
  ppiVar6 = &param_1;
  if (local_4 <= piVar7) {
    ppiVar6 = &local_4;
  }
  piVar1 = param_1 + 6;
  piVar2 = param_1 + 5;
  param_1 = piVar7;
  FUN_005f8400((void *)((int)this + 0xb0),(void *)(iVar4 + iVar3 * 2),
               (void *)(iVar4 + ((int)*ppiVar6 + iVar3) * 2),(void *)*piVar2,(void *)*piVar1);
  *(int *)((int)this + 0x268) = piVar5[10];
  *(int *)((int)this + 0x26c) = piVar5[0xc];
  return;
}
#undef local_4

// FUN_0098bd80 @ 0x0098bd80 (SporeApp(V2).c:889741)
void FUN_0098bd80(void *this, uint param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  uVar2 = ((*(int *)((int)this + 0x54c) - *(int *)((int)this + 0x53c) >> 2) + -1) * 0x40 +
          (*(int *)((int)this + 0x540) - *(int *)((int)this + 0x544) >> 2) +
          (*(int *)((int)this + 0x538) - *(int *)((int)this + 0x530) >> 2);
  if (param_1 < uVar2) {
    iVar3 = uVar2 - param_1;
    do {
      iVar4 = *(int *)((int)this + 0x540);
      if (iVar4 == *(int *)((int)this + 0x544)) {
        iVar4 = *(int *)(*(int *)((int)this + 0x54c) + -4) + 0x100;
      }
      iVar4 = *(int *)(iVar4 + -4);
      if (iVar4 != 0) {
        iVar1 = *(int *)(iVar4 + 0x14);
        if ((2 < (int)(*(int *)(iVar4 + 0x1c) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        iVar1 = *(int *)(iVar4 + 4);
        if ((2 < (int)(*(int *)(iVar4 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        FUN_00f47380(iVar4);
      }
      iVar4 = *(int *)((int)this + 0x544);
      if (*(int *)((int)this + 0x540) == iVar4) {
        if (iVar4 != 0) {
          FUN_00f47380(iVar4);
        }
        piVar5 = (int *)(*(int *)((int)this + 0x54c) + -4);
        *(int **)((int)this + 0x54c) = piVar5;
        iVar4 = *piVar5;
        *(int *)((int)this + 0x544) = iVar4;
        *(int *)((int)this + 0x548) = iVar4 + 0x100;
        *(int *)((int)this + 0x540) = iVar4 + 0xfc;
      }
      else {
        *(int *)((int)this + 0x540) = *(int *)((int)this + 0x540) + -4;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

// FUN_0098bea0 @ 0x0098bea0 (SporeApp(V2).c:889795)
void FUN_0098bea0(void *this, uint param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  uVar2 = ((*(int *)((int)this + 0x578) - *(int *)((int)this + 0x568) >> 2) + -1) * 0x40 +
          (*(int *)((int)this + 0x56c) - *(int *)((int)this + 0x570) >> 2) +
          (*(int *)((int)this + 0x564) - *(int *)((int)this + 0x55c) >> 2);
  if (param_1 < uVar2) {
    iVar3 = uVar2 - param_1;
    do {
      iVar4 = *(int *)((int)this + 0x56c);
      if (iVar4 == *(int *)((int)this + 0x570)) {
        iVar4 = *(int *)(*(int *)((int)this + 0x578) + -4) + 0x100;
      }
      iVar4 = *(int *)(iVar4 + -4);
      if (iVar4 != 0) {
        iVar1 = *(int *)(iVar4 + 0x14);
        if ((2 < (int)(*(int *)(iVar4 + 0x1c) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        iVar1 = *(int *)(iVar4 + 4);
        if ((2 < (int)(*(int *)(iVar4 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        FUN_00f47380(iVar4);
      }
      iVar4 = *(int *)((int)this + 0x570);
      if (*(int *)((int)this + 0x56c) == iVar4) {
        if (iVar4 != 0) {
          FUN_00f47380(iVar4);
        }
        piVar5 = (int *)(*(int *)((int)this + 0x578) + -4);
        *(int **)((int)this + 0x578) = piVar5;
        iVar4 = *piVar5;
        *(int *)((int)this + 0x570) = iVar4;
        *(int *)((int)this + 0x574) = iVar4 + 0x100;
        *(int *)((int)this + 0x56c) = iVar4 + 0xfc;
      }
      else {
        *(int *)((int)this + 0x56c) = *(int *)((int)this + 0x56c) + -4;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}

// FUN_0098bfc0 @ 0x0098bfc0 (SporeApp(V2).c:889849)
void FUN_0098bfc0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 6;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-6];
      puVar2[1] = puVar2[-5];
      puVar2[2] = puVar2[-4];
      puVar2[3] = puVar2[-3];
      puVar2[4] = puVar2[-2];
      puVar2[5] = puVar2[-1];
    }
    EA_UTFWinControls_WinTextEdit_Paragraph_0677c0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -6),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0x18;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_0098c096;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0x18,"EASTL",0);
LAB_0098c096: ;
  puVar3 = (undefined4 *)FUN_00989740(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
    puVar3[5] = param_2[5];
  }
  uVar4 = FUN_00989740(param_1,*(undefined4 **)((int)this + 4),puVar3 + 6);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 6;
  return;
}

// FUN_0098c110 @ 0x0098c110 (SporeApp(V2).c:889917) [vcall_this]
undefined4 * FUN_0098c110(undefined4 *param_1)
{
  int *piVar1;
  float fVar2;
  UINT UVar3;
  
  FUN_00962a10(param_1);
  param_1[0x83] = &PTR_purecall_01445658;
  *param_1 = &PTR_thunk_FUN_0095f990_014459b0;
  param_1[1] = &PTR_LAB_01445890;
  param_1[0x83] = &PTR_LAB_01445798;
  *(undefined1 *)(param_1 + 0x84) = 0;
  param_1[0x85] = 0x54;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0x40800000;
  param_1[0x89] = 0x40800000;
  param_1[0x8a] = 0x40800000;
  param_1[0x8b] = 0x40800000;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x99] = 0xffffffff;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  sym_0TextStyle((undefined2 *)(param_1 + 0xa4));
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x144] = 0;
  param_1[0x145] = 0;
  param_1[0x148] = 0;
  param_1[0x149] = 10;
  param_1[0x14a] = 0;
  param_1[0x14b] = 0;
  param_1[0x14c] = 0;
  param_1[0x14d] = 0;
  param_1[0x14e] = 0;
  param_1[0x14f] = 0;
  param_1[0x150] = 0;
  param_1[0x151] = 0;
  param_1[0x152] = 0;
  param_1[0x153] = 0;
  FUN_0098b830(param_1 + 0x14a,0);
  param_1[0x155] = 0;
  param_1[0x156] = 0;
  param_1[0x157] = 0;
  param_1[0x158] = 0;
  param_1[0x159] = 0;
  param_1[0x15a] = 0;
  param_1[0x15b] = 0;
  param_1[0x15c] = 0;
  param_1[0x15d] = 0;
  param_1[0x15e] = 0;
  FUN_0098b830(param_1 + 0x155,0);
  param_1[0x160] = 0;
  param_1[0x161] = 0;
  param_1[0x16a] = 0;
  param_1[0x16b] = 0;
  param_1[0x165] = 0;
  param_1[0x166] = 0;
  param_1[0x16c] = 0;
  param_1[0x16d] = 0;
  FUN_0093a560(param_1 + 0x16e,5,'\0');
  param_1[0x174] = 0x3e800000;
  FUN_0093a560(param_1 + 0x176,5,'\0');
  param_1[0x17c] = 0;
  param_1[0x17d] = 0;
  param_1[0x17e] = 0;
  param_1[0x17f] = 0;
  *(undefined1 *)(param_1 + 0x180) = 1;
  FUN_0093a560(param_1 + 0x182,5,'\0');
  param_1[0x188] = 0x3f000000;
  param_1[0x189] = 0;
  param_1[0x18a] = 2;
  param_1[0x18b] = 3;
  param_1[0x18e] = 0;
  param_1[399] = 0;
  param_1[0x18c] = 0;
  param_1[0x18d] = 0;
  param_1[0x192] = 0;
  SetStrength(param_1 + 0x189,2);
  *(undefined1 *)(param_1 + 0x193) = 1;
  param_1[0x194] = 0;
  param_1[0x91] = 0xff000000;
  param_1[0x92] = 0xffffffff;
  param_1[0x93] = 0xff808080;
  param_1[0x94] = 0xffffffff;
  param_1[0x95] = 0xff0080ff;
  param_1[0x96] = 0xffc0c0ff;
  param_1[0x97] = 0xff00ff00;
  param_1[0x98] = 0xff000000;
  piVar1 = (int *)param_1[0x166];
  if (piVar1 != (int *)0x0) {
    param_1[0x166] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x165];
  if (piVar1 != (int *)0x0) {
    param_1[0x165] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  param_1[0x167] = 0;
  piVar1 = (int *)param_1[0x161];
  if (piVar1 != (int *)0x0) {
    param_1[0x161] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x160];
  if (piVar1 != (int *)0x0) {
    param_1[0x160] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  param_1[0x162] = 0;
  FUN_00961760(param_1 + 1,8,'\x01');
  FUN_00960020(param_1 + 1,0x1004);
  UVar3 = GetDoubleClickTime();
  fVar2 = (float)(int)UVar3;
  if ((int)UVar3 < 0) {
    fVar2 = fVar2 + 4.2949673e+09;
  }
  param_1[0x188] = fVar2 * 0.001;
  return param_1;
}

// FUN_0098c520 @ 0x0098c520 (SporeApp(V2).c:890052) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_0098c520_ghidra(void *param_1)
{
  int *piVar1;
  
  FUN_0098bd80(param_1,0);
  FUN_0098bea0(param_1,0);
  piVar1 = *(int **)((int)param_1 + 0x594);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x594) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)param_1 + 0x598);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x598) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)param_1 + 0x580);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x580) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)param_1 + 0x584);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x584) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  *(undefined1 *)((int)param_1 + 0x210) = 0;
  return (undefined4)FUN_00961e80((int)param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0098c880 @ 0x0098c880 (SporeApp(V2).c:890086) [frame, vcall_this, vcall_this_var]
undefined4 FUN_0098c880(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar4 = *(undefined4 **)(param_1 + 0x324);
  if (puVar4 == *(undefined4 **)(param_1 + 0x334)) {
    return (uint)puVar4 & 0xffffff00;
  }
  piVar1 = (int *)*puVar4;
  local_20 = piVar1;
  if (puVar4 + 1 == *(undefined4 **)(param_1 + 0x32c)) {
    if (*(int *)(param_1 + 0x328) != 0) {
      FUN_00f47380(*(int *)(param_1 + 0x328));
    }
    piVar3 = (int *)(*(int *)(param_1 + 0x330) + 4);
    *(int **)(param_1 + 0x330) = piVar3;
    iVar6 = *piVar3;
    *(int *)(param_1 + 0x328) = iVar6;
    *(int *)(param_1 + 0x32c) = iVar6 + 0x100;
    *(undefined4 *)(param_1 + 0x324) = *(undefined4 *)(param_1 + 0x328);
  }
  else {
    *(undefined4 **)(param_1 + 0x324) = puVar4 + 1;
  }
  FUN_0098bc80((void *)(param_1 + -0x20c),piVar1);
  if (*(int *)(param_1 + 0x350) == *(int *)(param_1 + 0x354)) {
    FUN_0098bb60((void *)(param_1 + 0x348),&local_20);
  }
  else {
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x350) + -4);
    *(undefined4 **)(param_1 + 0x350) = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = piVar1;
    }
  }
  pcVar2 = *(code **)(*(int *)(param_1 + -0x208) + 0x90);
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 7;
  (*pcVar2)((void *)(param_1 + -0x208));
  iStack_10 = *(int *)(param_1 + -0x188);
  uStack_14 = 0x9b1552d8;
  if (iStack_10 == 0) {
    iStack_10 = *(int *)(param_1 + -0x18c);
  }
  iVar6 = *(int *)(param_1 + -0x158) - *(int *)(param_1 + -0x15c) >> 1;
  local_20 = (int *)ghidra_f2p((float)iVar6);
  if (iVar6 < 0) {
    local_20 = (int *)ghidra_f2p((ghidra_p2f((void *)(local_20)) + 4.2949673e+09));
  }
  iStack_8 = (int)ghidra_p2f((void *)(local_20));
  uStack_4 = *(undefined4 *)(param_1 + -0x15c);
  (**(code **)(*(int *)(param_1 + -0x208) + 0x114))((void *)(param_1 + -0x208), auStack_1c);
  uVar5 = FUN_009899b0(param_1 + -0x20c);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef local_20
#undef auStack_1c
#undef uStack_14
#undef iStack_10
#undef iStack_8
#undef uStack_4

// FUN_0098c9d0 @ 0x0098c9d0 (SporeApp(V2).c:890155) [frame, vcall_this, vcall_this_var]
undefined4 FUN_0098c9d0(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar4 = *(undefined4 **)(param_1 + 0x350);
  if (puVar4 == *(undefined4 **)(param_1 + 0x360)) {
    return (uint)puVar4 & 0xffffff00;
  }
  piVar1 = (int *)*puVar4;
  local_20 = piVar1;
  if (puVar4 + 1 == *(undefined4 **)(param_1 + 0x358)) {
    if (*(int *)(param_1 + 0x354) != 0) {
      FUN_00f47380(*(int *)(param_1 + 0x354));
    }
    piVar3 = (int *)(*(int *)(param_1 + 0x35c) + 4);
    *(int **)(param_1 + 0x35c) = piVar3;
    iVar6 = *piVar3;
    *(int *)(param_1 + 0x354) = iVar6;
    *(int *)(param_1 + 0x358) = iVar6 + 0x100;
    *(undefined4 *)(param_1 + 0x350) = *(undefined4 *)(param_1 + 0x354);
  }
  else {
    *(undefined4 **)(param_1 + 0x350) = puVar4 + 1;
  }
  FUN_0098bd00((void *)(param_1 + -0x20c),piVar1);
  if (*(int *)(param_1 + 0x324) == *(int *)(param_1 + 0x328)) {
    FUN_0098bb60((void *)(param_1 + 0x31c),&local_20);
  }
  else {
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x324) + -4);
    *(undefined4 **)(param_1 + 0x324) = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = piVar1;
    }
  }
  pcVar2 = *(code **)(*(int *)(param_1 + -0x208) + 0x90);
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 7;
  (*pcVar2)((void *)(param_1 + -0x208));
  iStack_10 = *(int *)(param_1 + -0x188);
  uStack_14 = 0x9b1552d8;
  if (iStack_10 == 0) {
    iStack_10 = *(int *)(param_1 + -0x18c);
  }
  iVar6 = *(int *)(param_1 + -0x158) - *(int *)(param_1 + -0x15c) >> 1;
  local_20 = (int *)ghidra_f2p((float)iVar6);
  if (iVar6 < 0) {
    local_20 = (int *)ghidra_f2p((ghidra_p2f((void *)(local_20)) + 4.2949673e+09));
  }
  iStack_8 = (int)ghidra_p2f((void *)(local_20));
  uStack_4 = *(undefined4 *)(param_1 + -0x15c);
  (**(code **)(*(int *)(param_1 + -0x208) + 0x114))((void *)(param_1 + -0x208), auStack_1c);
  uVar5 = FUN_009899b0(param_1 + -0x20c);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef local_20
#undef auStack_1c
#undef uStack_14
#undef iStack_10
#undef iStack_8
#undef uStack_4
