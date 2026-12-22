/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_009804c0 @ 0x009804c0 (SporeApp(V2).c:884198) [vcall_this]
void FUN_009804c0(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f9e8,0);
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

// FUN_00983b10 @ 0x00983b10 (SporeApp(V2).c:885629) [vcall_this]
void FUN_00983b10(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154fb38,0);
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

// FUN_00985c80 @ 0x00985c80 (SporeApp(V2).c:886647) [vcall_this]
void FUN_00985c80(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154fb80,0);
  return;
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

// EA_UTFWinControls_WinTextEdit_NotifyTextChanged @ 0x009899b0 (SporeApp(V2).c:888603) [ci_lift, frame, unknown_ret, vcall_this]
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

// EA_UTFWinControls_WinTextEdit_OnMouseWheel @ 0x00989d70 (SporeApp(V2).c:888693) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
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

// EA_UTFWinControls_WinTextEdit_OnKeyChar @ 0x00989ec0 (SporeApp(V2).c:888734) [code_label, global_type_by_use, regvars, vcall_this]
#undef DAT_0166b210
#define DAT_0166b210 (*(code * *)GIMG(0x166b210))
undefined4 EA_UTFWinControls_WinTextEdit_OnKeyChar(void *this, undefined4 param_1, uint param_2)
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

// EA_UTFWinControls_WinTextEdit_SnapIndex @ 0x0098a430 (SporeApp(V2).c:888918) [ci_lift, frame, unknown_ret, vcall_this]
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

// EA_UTFWinControls_WinTextEdit_FindWordEnd @ 0x0098a4b0 (SporeApp(V2).c:888945) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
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

// EA_UTFWinControls_WinTextEdit_FindWordStartPrev @ 0x0098a570 (SporeApp(V2).c:888979) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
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

// EA_UTFWinControls_WinTextEdit_FindNonWordEnd @ 0x0098a660 (SporeApp(V2).c:889021) [frame, vcall_this]
uint EA_UTFWinControls_WinTextEdit_FindNonWordEnd(void *this, uint param_1)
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

// EA_UTFWinControls_WinTextEdit_FindNonWordStartPrev @ 0x0098a730 (SporeApp(V2).c:889060) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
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
        EA_UTFWinControls_WinTextEdit_SnapIndex(this,uVar3,(int *)0x0);
        return;
      }
    } while( true );
  }
LAB_0098a8b5: ;
  EA_UTFWinControls_WinTextEdit_SnapIndex(this,param_1,(int *)0x0);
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
    EA_UTFWinControls_WinTextEdit_SnapIndex(this,0,(int *)0x0);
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
      EA_UTFWinControls_WinTextEdit_SnapIndex(this,iVar2,(int *)0x0);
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
        EA_UTFWinControls_WinTextEdit_SnapIndex(this,param_1 + 1,(int *)0x0);
        return;
      }
      if (*psVar2 == 0xd) {
        if ((param_1 + 1 < uVar1) &&
           (*(short *)(*(int *)((int)this + 0xb0) + 2 + param_1 * 2) == 10)) {
          EA_UTFWinControls_WinTextEdit_SnapIndex(this,param_1 + 2,(int *)0x0);
          return;
        }
        EA_UTFWinControls_WinTextEdit_SnapIndex(this,param_1 + 1,(int *)0x0);
        return;
      }
      param_1 = param_1 + 1;
      psVar2 = psVar2 + 1;
    } while (param_1 < uVar1);
  }
  EA_UTFWinControls_WinTextEdit_SnapIndex(this,uVar1,(int *)0x0);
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
