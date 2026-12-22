/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005f2270 @ 0x005f2270 (SporeApp(V2).c:249517)
void FUN_005f2270(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x174) = param_1;
  *(undefined1 *)((int)this + 0x160) = 0;
  return;
}

// FUN_005f2290 @ 0x005f2290 (SporeApp(V2).c:249527)
void FUN_005f2290(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x16b) = param_1;
  return;
}

// FUN_005f2390 @ 0x005f2390 (SporeApp(V2).c:249587) [frame, vcall_this]
void FUN_005f2390(void *param_1, int *param_2, double param_3_, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x20);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int *piVar1;
  void *this;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  uint *puVar6;
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  if ((param_1 != (void *)0x0) && (param_2 != (int *)0x0)) {
    piVar1 = (int *)FUN_0067dd10();
    puVar6 = &local_10;
    this = (void *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
    FUN_007c4010(this,puVar6);
    pfVar2 = (float *)(**(code **)(*param_2 + 0x38))((void *)(param_2));
    fVar4 = (pfVar2[2] - *pfVar2) * param_3 * 0.5;
    iStack_20 = (int)(param_4 - fVar4);
    fVar5 = (pfVar2[3] - pfVar2[1]) * param_3 * 0.5;
    iStack_1c = (int)(param_5 - fVar5);
    iStack_18 = (int)(param_4 + fVar4);
    iStack_14 = (int)(param_5 + fVar5);
    if (iStack_20 < (int)local_10) {
      iVar3 = local_10 - iStack_20;
      iStack_20 = iStack_20 + iVar3;
      iStack_18 = iStack_18 + iVar3;
    }
    if (iStack_8 < iStack_18) {
      iStack_20 = iStack_20 + (iStack_8 - iStack_18);
      iStack_18 = iStack_18 + (iStack_8 - iStack_18);
    }
    if (iStack_1c < iStack_c) {
      iStack_c = iStack_c - iStack_1c;
      iStack_1c = iStack_1c + iStack_c;
      iStack_14 = iStack_14 + iStack_c;
    }
    if (iStack_4 < iStack_14) {
      iStack_1c = iStack_1c + (iStack_4 - iStack_14);
      iStack_14 = iStack_14 + (iStack_4 - iStack_14);
    }
    FUN_007c4a60(param_1,(ushort *)&iStack_20);
    FUN_007c4b50(param_1,fVar4 / fVar5);
  }
  return;
}
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef local_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

// Init_d11ad0 @ 0x005f24e0 (SporeApp(V2).c:249644) [ci_lift, regvars, vcall_this]
void Init_d11ad0_ghidra(void *this, int *param_1, int param_2_, int param_3_)
{
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  void *this_00;
  char unaff_DI;
  int iVar7;
  wchar_t *pwVar8;
  
  piVar4 = *(int **)((int)this + 0x24);
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x24) = param_1;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (param_3 == '\0') {
    piVar4 = (int *)FUN_0067cad0();
    piVar6 = FUN_0080f730(piVar4);
    piVar4 = *(int **)((int)this + 4);
    if (piVar6 != piVar4) {
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      *(int **)((int)this + 4) = piVar6;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    FUN_0080dda0(*(void **)((int)this + 4),param_1,'\0');
    SetOnSphere(*(void **)((int)this + 4),0);
    FUN_0080d790(*(void **)((int)this + 4),param_2,'\0');
    FUN_0080d7c0(*(void **)((int)this + 4),0);
  }
  else {
    puVar2 = CreateModelsAndEffectsRenderer();
    puVar1 = *(undefined4 **)((int)this + 0x2c);
    if (puVar2 != puVar1) {
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0080df50((int)puVar2);
      }
      *(undefined4 **)((int)this + 0x2c) = puVar2;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_0080df80((int)puVar1);
      }
    }
    iVar3 = FUN_0067cad0();
    piVar4 = (int *)FUN_006c10e0(iVar3);
    (**(code **)(*piVar4 + 0x144))((void *)(piVar4), 0);
    CustomRenderer_InitWorld(*(void **)((int)this + 0x2c),0x13567133);
    InnerSetter_SetInnerFlag(*(void **)((int)this + 0x2c),(char)param_1);
    uVar5 = FUN_0080db70(*(int *)((int)this + 0x2c));
    piVar4 = (int *)FUN_0067cb20();
    pwVar8 = L"CustomSwatchAnimWorld";
    piVar6 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4), L"CustomSwatchAnimWorld");
    piVar4 = *(int **)((int)this + 0x20);
    if (piVar6 != piVar4) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)((void *)(piVar6));
      }
      *(int **)((int)this + 0x20) = piVar6;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar4 = (int *)cSPUIModelsAndEffectsRenderer_GetEffectsWorld(*(int *)((int)this + 0x2c));
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 0);
    }
    (**(code **)(**(int **)((int)this + 0x20) + 0x18))((void *)(*(int *)((int)this + 0x20)), piVar4);
    (**(code **)(**(int **)((int)this + 0x20) + 0x1c))((void *)(*(int *)((int)this + 0x20)), uVar5,1,1,0,0);
    piVar4 = *(int **)((int)this + 0x20);
    iVar7 = 0;
    iVar3 = 0xe;
    this_00 = (void *)GetInnerA(*(int *)((int)this + 0x2c));
    LayerEntryVecBase_AddLayer(this_00,piVar4,iVar3,iVar7);
    if (unaff_DI == '\0') {
      piVar4 = *(int **)((int)this + 0x28);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x28) = 0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
        *(undefined1 *)this = 0;
        return;
      }
    }
    else {
      piVar6 = (int *)FUN_0067ddc0();
      piVar4 = *(int **)((int)this + 0x28);
      if (piVar6 != piVar4) {
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)((void *)(piVar6));
        }
        *(int **)((int)this + 0x28) = piVar6;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      if (*(int **)((int)this + 0x28) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x28) + 0x40))((void *)(*(int *)((int)this + 0x28)));
        (**(code **)(**(int **)((int)this + 0x28) + 0x24))((void *)(*(int *)((int)this + 0x28)));
        (**(code **)(**(int **)((int)this + 0x28) + 0x14))((void *)(*(int *)((int)this + 0x28)), 0x1d);
        (**(code **)(**(int **)((int)this + 0x28) + 0x10))((void *)(*(int *)((int)this + 0x28)), pwVar8);
        (**(code **)(**(int **)((int)this + 0x28) + 0x18))((void *)(*(int *)((int)this + 0x28)), uVar5,0);
        (**(code **)(**(int **)((int)this + 0x28) + 0x48))((void *)(*(int *)((int)this + 0x28)), 0x5e5252a);
        (**(code **)(**(int **)((int)this + 0x28) + 0x28))((void *)(*(int *)((int)this + 0x28)), 1);
        *(undefined1 *)this = 0;
        return;
      }
    }
  }
  *(undefined1 *)this = 0;
  return;
}

// FUN_005f27c0 @ 0x005f27c0 (SporeApp(V2).c:249814) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
bool FUN_005f27c0_ghidra(void *this, int param_1, int param_2)
{
  extern uint LAB_005f2924();
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int unaff_EBX;
  
  if ((*(char *)((int)this + 0x16c) != '\0') && (iVar3 = FUN_00401020(), iVar3 != 0)) {
    iVar3 = FUN_00401020();
    iVar3 = FUN_01137690(iVar3);
    if (iVar3 != 0) {
      iVar3 = FUN_00401020();
      piVar4 = (int *)FUN_01137690(iVar3);
      iVar3 = (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
      if (iVar3 != 0) {
        iVar3 = FUN_00401020();
        piVar4 = (int *)FUN_01137690(iVar3);
        piVar4 = (int *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
        if (piVar4 == (int *)0x0) {
          return false;
        }
        piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x29da727);
        if (piVar4 == (int *)0x0) {
          return false;
        }
        switch(*(undefined4 *)(param_1 + 8)) {
        case 1: ;
          uVar1 = (**(code **)(*piVar4 + 0x28))
                            ((void *)(piVar4), *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
          return (bool)uVar1;
        case 2: ;
          uVar1 = (**(code **)(*piVar4 + 0x2c))
                            ((void *)(piVar4), *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
          return (bool)uVar1;
        default: ;
          return false;
        case 6: ;
          cVar2 = (**(code **)(*piVar4 + 0x30))
                            ((void *)(piVar4), *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0xc),
                             *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
          if (cVar2 == '\0') {
            return false;
          }
          piVar4 = (int *)WindowManager();
          (**(code **)(*piVar4 + 0x58))((void *)(piVar4), 1,*(undefined4 *)((int)this + 0x5c));
          *(undefined1 *)(*(int *)(param_1 + 0x18) + -0x27b + (int)this) = 1;
          return true;
        case 7: ;
          goto switchD_005f2857_caseD_6;
        case 8: ;
          uVar1 = (**(code **)(*piVar4 + 0x38))
                            ((void *)(piVar4), *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                             *(undefined4 *)(param_1 + 0x14));
          return (bool)uVar1;
        case 9: ;
          uVar1 = (**(code **)(*piVar4 + 0x3c))
                            ((void *)(piVar4), *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0xc),
                             *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
          return (bool)uVar1;
        case 10: ;
          (**(code **)(*piVar4 + 0x24))((void *)(piVar4), *(int *)(param_1 + 0x18) == *(int *)((int)this + 0x5c));
          return false;
        }
      }
    }
  }
  uVar5 = *(uint *)(param_2 + 8);
  if (uVar5 < 0x1d) {
    if (uVar5 == 0x1c) {
      cVar2 = (**(code **)(*(int *)this + 0x44))((void *)(this));
      if (((cVar2 == '\0') && (*(int *)(param_2 + 0xc) == 1)) &&
         (*(int *)(param_2 + 0x18) == *(int *)((int)this + 0x5c))) {
        *(undefined1 *)((int)this + 0xec) = 0;
        (**(code **)(*(int *)this + 0x4c))((void *)(this));
        return false;
      }
    }
    else {
      switch(uVar5) {
      case 1: ;
      case 2: ;
      case 5: ;
        piVar4 = (int *)WindowManager();
        (**(code **)(*piVar4 + 0x54))((void *)(piVar4), 1);
        piVar4 = (int *)WindowManager();
        iVar3 = (**(code **)(*piVar4 + 0x54))((void *)(piVar4), 1);
        return iVar3 == unaff_EBX;
      case 6: ;
        if (*(int *)(param_2 + 0x18) == 1000) {
          piVar4 = (int *)WindowManager();
          piVar6 = (int *)WindowManager();
          iVar3 = *piVar6;
          uVar9 = (**(code **)(*piVar4 + 4))((void *)(piVar4));
          (**(code **)(iVar3 + 0x4c))(0,uVar9);
          (**(code **)(*(int *)this + 0x50))((void *)(this));
          return true;
        }
        break;
      case 0x1b: ;
        cVar2 = (**(code **)(*(int *)this + 0x44))((void *)(this));
        if (((cVar2 == '\0') && (*(int *)(param_2 + 0xc) == 1)) &&
           (*(int *)(param_2 + 0x18) == *(int *)((int)this + 0x5c))) {
          *(undefined1 *)((int)this + 0xec) = 1;
          uVar5 = FUN_008d2fb0(1000);
          uVar7 = FUN_008d2fb0(0x3ea);
          uVar8 = FUN_008d2fb0(0x3e9);
          if ((((char)uVar5 == '\0') && ((char)uVar7 == '\0')) && ((char)uVar8 == '\0')) {
            uVar9 = FUN_00435e90();
            FUN_00435ed0(0xbb58117e,uVar9);
            (**(code **)(*(int *)this + 0x48))((void *)(this));
          }
        }
      }
    }
  }
  else {
    switch(uVar5) {
    case 0x7be2440: ;
      return true;
    case 0x7be2441: ;
      (**(code **)(*(int *)this + 0x40))((void *)(this));
      (**(code **)(*(int *)this + 0x4c))((void *)(this));
      return true;
    case 0x7be2444: ;
    case 0x7be2445: ;
      *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x18) = 0x6493807;
      return true;
    }
  }
  return false;
switchD_005f2857_caseD_6: ;
  if (*(char *)(*(int *)(param_1 + 0x18) + -0x27b + (int)this) != '\0') {
    *(undefined1 *)(*(int *)(param_1 + 0x18) + -0x27b + (int)this) = 0;
    uVar5 = 0;
    do {
      if (*(char *)((int)this + uVar5 + 0x16d) != '\0') goto LAB_005f2924;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 5);
    piVar6 = (int *)WindowManager();
    (**(code **)(*piVar6 + 0x5c))((void *)(piVar6), 1,*(undefined4 *)((int)this + 0x5c));
  }
LAB_005f2924: ;
  uVar1 = (**(code **)(*piVar4 + 0x34))
                    ((void *)(piVar4), *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0xc),
                     *(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
  return (bool)uVar1;
}

// FUN_005f2bf0 @ 0x005f2bf0 (SporeApp(V2).c:249971) [ci_lift, frame, regvars, vcall_this, vcall_this_var]
void FUN_005f2bf0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  float fVar1;
  int *piVar2;
  code *pcVar3;
  float *pfVar4;
  int unaff_EDI;
  float10 fVar5;
  float fVar6;
#define afStack_8 GHIDRA_FARR(float, [2], 0x8)
  
  piVar2 = (int *)param_1[0x18];
  pfVar4 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  fVar6 = pfVar4[1];
  fVar1 = pfVar4[3];
  (**(code **)(*piVar2 + 0xc0))((void *)(piVar2), afStack_8,(pfVar4[2] - *pfVar4) * 0.5);
  param_1[0x23] = (int)((fVar1 - fVar6) * 0.5);
  param_1[0x24] = unaff_EDI;
  if ((*(char *)((int)param_1 + 0x169) != '\0') || (*(char *)((int)param_1 + 0x167) != '\0')) {
    if (*(char *)((int)param_1 + 0x16a) == '\0') {
      fVar6 = 0.0;
    }
    else {
      fVar5 = (float10)ghidra_CIfmod();
      afStack_8[0] = (float)fVar5;
      fVar6 = afStack_8[0];
      if ((float10)3.1415927 <= fVar5) {
        fVar6 = afStack_8[0] - DAT_0151c428;
      }
    }
    pcVar3 = *(code **)(*param_1 + 0x58);
    param_1[0x1b] = (int)fVar6;
    param_1[0x1a] = (int)fVar6;
    fVar5 = (float10)(*pcVar3)((void *)(param_1));
    param_1[0x1c] = (int)(float)fVar5;
  }
  return;
}
#undef afStack_8

// FUN_005f2d00 @ 0x005f2d00 (SporeApp(V2).c:250013) [vcall_this, vcall_this_var]
undefined4 FUN_005f2d00(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  code *pcVar1;
  undefined4 uVar2;
  
  if ((param_1 != 0) && (*(int **)((int)this + 0xf0) != (int *)0x0)) {
    *(int *)((int)this + 0xf8) = param_1;
    *(char *)((int)this + 0xfc) = param_2;
    pcVar1 = *(code **)(**(int **)((int)this + 0xf0) + 8);
    if (param_2 != '\0') {
      uVar2 = (*pcVar1)((void *)(*(int *)((int)this + 0xf0)), param_1,0);
      (**(code **)(**(int **)((int)this + 0xf0) + 0xc))((void *)(*(int *)((int)this + 0xf0)), uVar2,1);
      (**(code **)(**(int **)((int)this + 0xf0) + 0x10))((void *)(*(int *)((int)this + 0xf0)), uVar2,1);
      (**(code **)(**(int **)((int)this + 0xf0) + 0x18))((void *)(*(int *)((int)this + 0xf0)), uVar2);
      (**(code **)(**(int **)((int)this + 0xf0) + 0x20))((void *)(*(int *)((int)this + 0xf0)), uVar2,1);
      (**(code **)(**(int **)((int)this + 0xf0) + 0x24))((void *)(*(int *)((int)this + 0xf0)), uVar2,0xbf800000);
      *(undefined1 *)((int)this + 0xfd) = 1;
      return uVar2;
    }
    uVar2 = (*pcVar1)((void *)(*(int *)((int)this + 0xf0)), param_1,0);
    (**(code **)(**(int **)((int)this + 0xf0) + 0xc))((void *)(*(int *)((int)this + 0xf0)), uVar2,1);
    (**(code **)(**(int **)((int)this + 0xf0) + 0x18))((void *)(*(int *)((int)this + 0xf0)), uVar2);
    *(undefined1 *)((int)this + 0xfd) = 1;
    return uVar2;
  }
  if ((*(int *)((int)this + 0xf0) == 0) && (param_2 != '\0')) {
    *(int *)((int)this + 0xf8) = param_1;
    *(char *)((int)this + 0xfc) = param_2;
  }
  return 0;
}

// FUN_005f2e00 @ 0x005f2e00 (SporeApp(V2).c:250048) [vcall_this]
void FUN_005f2e00(int param_1)
{
  char cVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0xeb) == '\0') {
    if (*(char *)(param_1 + 0x166) == '\0') goto LAB_005f2e91;
    cVar1 = *(char *)(param_1 + 0x160);
  }
  else {
    if ((*(char *)(param_1 + 0x166) == '\0') || (*(char *)(param_1 + 0x160) == '\0'))
    goto LAB_005f2e91;
    cVar1 = *(char *)(param_1 + 0x163);
  }
  if (cVar1 != '\0') {
    if (*(int *)(param_1 + 0x60) != 0) {
      *(undefined4 *)(param_1 + 0xc0) = 0;
    }
    if (*(int *)(param_1 + 0x118) != 0) {
      *(undefined4 *)(param_1 + 0xd8) = 0x3f800000;
    }
    if (*(void **)(param_1 + 0x14) != (void *)0x0) {
      FUN_0080d7c0(*(void **)(param_1 + 0x14),1);
    }
    if (*(int *)(param_1 + 0x3c) != 0) {
      iVar2 = GetInnerBase(*(int *)(param_1 + 0x3c));
      (**(code **)(**(int **)(param_1 + 0x34) + 0x88))((void *)(*(int *)(param_1 + 0x34)), iVar2);
    }
    *(undefined1 *)(param_1 + 0x10) = 1;
  }
LAB_005f2e91: ;
  if (*(int *)(param_1 + 0xf0) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0xf0) + 100) = 1;
  }
  return;
}

// FUN_005f3040 @ 0x005f3040 (SporeApp(V2).c:250187) [vcall_this]
void FUN_005f3040(int param_1)
{
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5c) + 0x6c))((void *)(*(int *)(param_1 + 0x5c)), param_1 + 0x74);
  }
  *(undefined1 *)(param_1 + 0x169) = 0;
  return;
}

// FUN_005f36d0 @ 0x005f36d0 (SporeApp(V2).c:250508) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_005f36d0_ghidra(int *param_1)
{
  undefined4 stack0xffffffe8;
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int **ppiVar5;
  int *piStack_8;
  char cStack_4;
  
  if (param_1 != (int *)0x0) {
    iVar3 = -1;
    if (param_1 < (int *)0x2b978c47) {
      if (param_1 == (int *)0x2b978c46) {
        iVar3 = -0x615cfce6;
      }
      else if (param_1 < (int *)0x2399be56) {
        if (param_1 == (int *)0x2399be55) {
          iVar3 = -0x6616d0fb;
        }
        else {
          if (param_1 == (int *)&DAT_00b1b104) {
            return 0xff4641e7;
          }
          if (param_1 == (int *)0xe6bce5) {
            return 0xff4641e7;
          }
        }
      }
      else if (param_1 == (int *)0x24682294) {
        iVar3 = 0x7d433fad;
      }
    }
    else if (param_1 < (int *)0x438f6348) {
      if (param_1 == (int *)0x438f6347) {
        iVar3 = -0x4328c177;
      }
      else {
        if (param_1 == (int *)0x2f4e681b) {
          return 0xff4641e7;
        }
        if (param_1 == (int *)0x3d97a8e4) {
          iVar3 = -0x205260af;
        }
      }
    }
    else if (param_1 == (int *)0x476a98c7) {
      iVar3 = -0x671fc3f3;
    }
    iVar3 = FUN_00432f10(iVar3);
    if (iVar3 != -1) {
      param_1 = (int *)0x0;
      piVar2 = (int *)PropertyManager();
      piVar1 = param_1;
      if (param_1 != (int *)0x0) {
        param_1 = (int *)0x0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      ppiVar5 = &param_1;
      uVar4 = DAT_0151c614;
      (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar3);
      if ((piStack_8 != (int *)0x0) &&
         (FUN_006a1250(piStack_8,(-(uint)(cStack_4 != '\0') & 0x7fe03029) + 0xb02d871c,
                       &stack0xffffffe8,uVar4,ppiVar5), piStack_8 != (int *)0x0)) {
        (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
      }
    }
  }
  return 0xff4641e7;
}

// FUN_005f3930 @ 0x005f3930 (SporeApp(V2).c:250652) [ci_lift, code_label, vcall_this]
#undef DAT_015f1ce4
#define DAT_015f1ce4 (*(float *)GIMG(0x15f1ce4))
undefined4 FUN_005f3930_ghidra(void *this, undefined4 param_1, int *param_2, int param_3)
{
  extern uint LAB_005f3afa();
  uint *puVar1;
  int *piVar2;
  char cVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  
  piVar2 = param_2;
  if (*(int *)((int)this + 4) != 0) {
    uVar8 = param_1;
    piVar7 = param_2;
    pvVar4 = (void *)FUN_00401020();
    piVar5 = (int *)SP_cSPSwatchManager_LoadCreature(pvVar4,uVar8,piVar7);
    piVar7 = *(int **)((int)this + 0x1c);
    if (piVar5 != piVar7) {
      if (piVar5 != (int *)0x0) {
        FUN_00a02c30((int)piVar5);
      }
      *(int **)((int)this + 0x1c) = piVar5;
      if (piVar7 != (int *)0x0) {
        FUN_00a05270(piVar7);
      }
    }
    FUN_0080fc50(*(void **)((int)this + 4),*(undefined4 **)(*(int *)((int)this + 0x1c) + 0x180));
    FUN_0080d7c0(*(void **)((int)this + 4),*(undefined1 *)this);
    iVar6 = FUN_00641770(*(int *)((int)this + 4));
    if (iVar6 == 0) {
      pvVar4 = *(void **)((int)this + 4);
      iVar6 = FUN_00401020();
      piVar7 = (int *)FUN_00bb9ae0(iVar6);
      FUN_008eb830(pvVar4,piVar7);
    }
    puVar1 = (uint *)(*(int *)((int)this + 0x1c) + 0x68);
    *puVar1 = *puVar1 & 0xfffffffd;
    puVar1 = (uint *)(*(int *)((int)this + 0x1c) + 0x6c);
    *puVar1 = *puVar1 & 0xfffffffd;
    puVar1 = (uint *)(*(int *)((int)this + 0x1c) + 0x70);
    *puVar1 = *puVar1 & 0xfffffffd;
  }
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0x30))
                              ((void *)(*(int *)((int)this + 0x20)), param_1,piVar2,&DAT_015f1ce4,&DAT_0151c5f8,1);
    piVar7 = *(int **)((int)this + 0x1c);
    if (piVar5 != piVar7) {
      if (piVar5 != (int *)0x0) {
        FUN_00a02c30((int)piVar5);
      }
      *(int **)((int)this + 0x1c) = piVar5;
      if (piVar7 != (int *)0x0) {
        FUN_00a05270(piVar7);
      }
    }
    (**(code **)(**(int **)((int)this + 0x20) + 0x40))((void *)(*(int *)((int)this + 0x20)), *(undefined4 *)((int)this + 0x1c),piVar2,1);
  }
  iVar6 = param_3;
  if (*(int *)((int)this + 0x1c) == 0) {
    return 0;
  }
  *(undefined1 *)(*(int *)((int)this + 0x1c) + 100) = 0;
  if (param_3 == -1) {
    param_2 = (int *)0x0;
    piVar7 = (int *)FUN_0067dcd0();
    piVar2 = param_2;
    if (param_2 != (int *)0x0) {
      param_2 = (int *)0x0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    cVar3 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7), param_1,&param_2,0,0,0,0);
    if (cVar3 != '\0') {
      iVar6 = param_2[6];
    }
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 4))((void *)(param_2));
    }
  }
  if (iVar6 < 0x372e2c05) {
    if (iVar6 == 0x372e2c04) {
      FUN_00a04c80(*(void **)((int)this + 0x1c),5);
      return *(undefined4 *)((int)this + 0x1c);
    }
    if (iVar6 == -0x615cfce6) {
      FUN_00a04c80(*(void **)((int)this + 0x1c),0);
      return *(undefined4 *)((int)this + 0x1c);
    }
    if (iVar6 != -0x333ca3ba) {
      return *(undefined4 *)((int)this + 0x1c);
    }
  }
  else if ((iVar6 != 0x4178b8e8) && (iVar6 != 0x65672ade)) goto LAB_005f3afa;
  FUN_00a04c80(*(void **)((int)this + 0x1c),6);
LAB_005f3afa: ;
  return *(undefined4 *)((int)this + 0x1c);
}
#undef DAT_015f1ce4
#define DAT_015f1ce4 (*(undefined4 *)GIMG(0x15f1ce4))

// FUN_005f3cf0 @ 0x005f3cf0 (SporeApp(V2).c:250822) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015f1ce4
#undef DAT_015f1ce8
#undef DAT_015f1cec
#define DAT_015f1ce4 (*(float *)GIMG(0x15f1ce4))
#define DAT_015f1ce8 (*(undefined4 *)GIMG(0x15f1ce8))
#define DAT_015f1cec (*(undefined4 *)GIMG(0x15f1cec))
void FUN_005f3cf0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x88);
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  float *pfVar7;
  int *piVar8;
  int *unaff_EBP;
  bool bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int **ppiVar13;
#define piStack_84 GHIDRA_FVAR(int *, 0x84)
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FARR(float, [4], 0x78)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define uStack_3c GHIDRA_FVAR(ushort, 0x3c)
#define sStack_3a GHIDRA_FVAR(short, 0x3a)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
  
  if (*(char *)(param_1 + 0x16c) != '\0') {
    *(undefined1 *)(param_1 + 0x160) = 1;
    return;
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    if (*(int *)(param_1 + 0x3c) == 0) {
      return;
    }
    iVar4 = GetInnerB(*(int *)(param_1 + 0x3c));
  }
  else {
    iVar4 = rw_movie_BufferedWriter_GetBuffer(*(int *)(param_1 + 0x14));
  }
  if (iVar4 != 0) {
    piVar8 = (int *)**(undefined4 **)(param_1 + 0x118);
    local_68 = 3.4028235e+38;
    local_64 = 3.4028235e+38;
    local_7c = -3.4028235e+38;
    local_60 = 3.4028235e+38;
    local_5c = -3.4028235e+38;
    local_78[0] = -3.4028235e+38;
    local_78[1] = -3.4028235e+38;
    local_58 = -3.4028235e+38;
    local_54 = -3.4028235e+38;
    piVar6 = (int *)(*(undefined4 **)(param_1 + 0x118))[0x24];
    if ((piVar6 == (int *)0x0) || (cVar3 = (**(code **)(*piVar6 + 0x1c))((void *)(piVar6), 0x1cbb2f62), cVar3 == '\0')
       ) {
      pfVar7 = (float *)(**(code **)(*piVar8 + 0x60))((void *)(piVar8), *(undefined4 *)(param_1 + 0x118));
      local_60 = pfVar7[3];
      local_5c = pfVar7[4];
      local_58 = pfVar7[5];
      local_78[3] = *pfVar7;
      local_68 = pfVar7[1];
      local_64 = pfVar7[2];
    }
    else {
      puVar5 = (undefined4 *)
               (**(code **)(**(int **)(*(int *)(param_1 + 0x118) + 0x90) + 0x28))((void *)(*(int *)(*(int *)(param_1 + 0x118) + 0x90)), 0x1cbb2f62);
      puVar5 = (undefined4 *)FUN_005f2320(puVar5);
      puVar5 = FUN_00511140(&local_54,puVar5);
      sym_4cBoundingBox(local_78 + 3,puVar5);
    }
    bVar9 = *(int *)(param_1 + 0xf0) != 0;
    piStack_80 = (int *)ghidra_f2p(DAT_015f1ce4);
    local_7c = DAT_015f1ce8;
    local_78[0] = DAT_015f1cec;
    if (!bVar9) {
      FUN_00409930(&uStack_3c);
      uStack_3c = uStack_3c | 4;
      sStack_3a = sStack_3a + 1;
      fVar10 = -((local_60 + local_78[3]) * 0.5);
      fVar11 = -((local_5c + local_68) * 0.5);
      fVar12 = -((local_58 + local_64) * 0.5);
      local_54 = fVar10;
      fStack_50 = fVar11;
      fStack_4c = fVar12;
      fStack_38 = fVar10;
      fStack_34 = fVar11;
      fStack_30 = fVar12;
      FUN_00409dd0(local_78 + 3,&uStack_3c);
      piStack_80 = (int *)ghidra_f2p(fVar10);
      local_7c = fVar11;
      local_78[0] = fVar12;
    }
    piStack_84 = (int *)0x0;
    local_78[2] = 1.2;
    piVar6 = (int *)PropertyManager();
    piVar8 = piStack_84;
    if (piStack_84 != (int *)0x0) {
      piStack_84 = (int *)0x0;
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
    uVar1 = *(undefined4 *)(param_1 + 0x54);
    ppiVar13 = &piStack_84;
    uVar2 = *(undefined4 *)(param_1 + 0x4c);
    cVar3 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
    if ((cVar3 == '\0') || (cVar3 = (**(code **)(*unaff_EBP + 0x1c))((void *)(unaff_EBP), 0x5cd5de9), cVar3 == '\0')) {
      if (*(int *)(param_1 + 0xf0) != 0) {
        local_7c = DAT_0151c700;
      }
    }
    else {
      FUN_0040cf10(unaff_EBP,0x5cd5de9,&local_7c);
    }
    piVar8 = *(int **)(param_1 + 0x5c);
    iVar4 = (**(code **)(*piVar8 + 0x38))((void *)(piVar8));
    piStack_80 = (int *)ghidra_f2p((*(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4)));
    pfVar7 = (float *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
    piStack_80 = (int *)ghidra_f2p(((pfVar7[2] - *pfVar7) / ghidra_p2f((void *)(piStack_80))));
    piVar8 = (int *)FUN_0067ddb0();
    if (*(int *)(param_1 + 0x14) == 0) {
      if (*(int *)(param_1 + 0x3c) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = GetInnerB(*(int *)(param_1 + 0x3c));
      }
    }
    else {
      iVar4 = rw_movie_BufferedWriter_GetBuffer(*(int *)(param_1 + 0x14));
    }
    piVar6 = piStack_80;
    (**(code **)(*piVar8 + 0x14))
              ((void *)(piVar8), local_78,iVar4,*(undefined4 *)(param_1 + 0x174),local_7c,bVar9 - 1U & 6);
    if (!bVar9) {
      iVar4 = *(int *)(param_1 + 0x118);
      *(ushort *)(iVar4 + 8) = *(ushort *)(iVar4 + 8) | 4;
      *(short *)(iVar4 + 10) = *(short *)(iVar4 + 10) + 1;
      *(undefined4 *)(iVar4 + 0xc) = uVar2;
      *(undefined4 *)(iVar4 + 0x10) = uVar1;
      *(int ***)(iVar4 + 0x14) = ppiVar13;
    }
    *(undefined1 *)(param_1 + 0x160) = 1;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    return;
  }
  return;
}
#undef piStack_84
#undef piStack_80
#undef local_7c
#undef local_78
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef fStack_50
#undef fStack_4c
#undef uStack_3c
#undef sStack_3a
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef DAT_015f1ce4
#undef DAT_015f1ce8
#undef DAT_015f1cec
#define DAT_015f1ce4 (*(undefined4 *)GIMG(0x15f1ce4))
#define DAT_015f1ce8 (*(float *)GIMG(0x15f1ce8))
#define DAT_015f1cec (*(float *)GIMG(0x15f1cec))

// FUN_005f40b0 @ 0x005f40b0 (SporeApp(V2).c:250980) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015f1ce4
#undef DAT_015f1ce8
#undef DAT_015f1cec
#define DAT_015f1ce4 (*(float *)GIMG(0x15f1ce4))
#define DAT_015f1ce8 (*(undefined4 *)GIMG(0x15f1ce8))
#define DAT_015f1cec (*(undefined4 *)GIMG(0x15f1cec))
void FUN_005f40b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x80);
  short *psVar1;
  int *piVar2;
  char extraout_AL;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int iVar8;
  undefined4 *puVar9;
  char cVar10;
  char cVar11;
  uint *puVar12;
#define local_7c GHIDRA_FVAR(int *, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FARR(float, [3], 0x68)
#define local_5c GHIDRA_FARR(undefined4, [9], 0x5c)
#define local_38 GHIDRA_FARR(ushort, [10], 0x38)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  if ((((*(char *)(param_1 + 0x16c) != '\0') && (*(int *)(param_1 + 0xf0) == 0)) &&
      (*(char *)(param_1 + 0xeb) != '\0')) && (*(int *)(param_1 + 0x118) != 0)) {
    piVar4 = *(int **)(*(int *)(param_1 + 0x118) + 0x90);
    local_78 = 1.0;
    if (piVar4 != (int *)0x0) {
      uVar3 = FUN_0040cf10(piVar4,0xfba611,&local_78);
      if (((char)uVar3 != '\0') && (0.0 < local_78)) {
        iVar5 = *(int *)(param_1 + 0x118);
        psVar1 = (short *)(iVar5 + 10);
        *psVar1 = *psVar1 + 1;
        *(float *)(iVar5 + 0x18) = 1.0 / local_78;
      }
    }
    FUN_00409930(local_38);
    FUN_006baa70(local_38);
    FUN_0041cb40(local_5c,local_24);
    iVar5 = *(int *)(param_1 + 0x118);
    *(ushort *)(iVar5 + 8) = *(ushort *)(iVar5 + 8) | 2;
    puVar6 = local_5c;
    puVar9 = (undefined4 *)(iVar5 + 0x1c);
    for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
      *puVar9 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    }
    *(short *)(iVar5 + 10) = *(short *)(iVar5 + 10) + 1;
    local_74 = DAT_015f1ce4;
    local_70 = DAT_015f1ce8;
    puVar12 = (uint *)0x0;
    local_6c = DAT_015f1cec;
    local_7c = (int *)0x0;
    piVar4 = FUN_005766b0((int *)&local_7c);
    FUN_004badd0(param_1 + 0x4c,piVar4,puVar12);
    piVar4 = local_7c;
    if (extraout_AL != '\0') {
      cVar11 = '\0';
      cVar10 = '\0';
      iVar8 = 0;
      iVar5 = FUN_0067cad0();
      puVar6 = (undefined4 *)FUN_006c10e0(iVar5);
      FUN_004ae260(piVar4,puVar6,iVar8,cVar10,cVar11);
      pfVar7 = GetEditorModelTranslationOffset(local_68,local_7c);
      local_74 = *pfVar7;
      local_70 = pfVar7[1];
      local_6c = pfVar7[2];
      FUN_004ad330(local_7c);
      piVar4 = local_7c;
      if (local_7c != (int *)0x0) {
        piVar2 = local_7c + 1;
        local_7c = (int *)0x0;
        iVar5 = piVar4[2];
        piVar4[2] = iVar5 + -1;
        if (iVar5 + -1 == 0) {
          piVar4[2] = 1;
          (**(code **)*piVar2)((void *)(piVar2), 1);
        }
      }
    }
    iVar5 = *(int *)(param_1 + 0x118);
    *(ushort *)(iVar5 + 8) = *(ushort *)(iVar5 + 8) | 4;
    *(short *)(iVar5 + 10) = *(short *)(iVar5 + 10) + 1;
    local_74 = -local_74;
    local_70 = -local_70;
    *(float *)(iVar5 + 0xc) = local_74;
    local_6c = -local_6c;
    *(float *)(iVar5 + 0x10) = local_70;
    *(float *)(iVar5 + 0x14) = local_6c;
    FUN_004a9ae0((int *)&local_7c);
  }
  return;
}
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_5c
#undef local_38
#undef local_24
#undef DAT_015f1ce4
#undef DAT_015f1ce8
#undef DAT_015f1cec
#define DAT_015f1ce4 (*(undefined4 *)GIMG(0x15f1ce4))
#define DAT_015f1ce8 (*(float *)GIMG(0x15f1ce8))
#define DAT_015f1cec (*(float *)GIMG(0x15f1cec))

// FUN_005f4750 @ 0x005f4750 (SporeApp(V2).c:251247) [code_label, frame, vcall_this]
void FUN_005f4750(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_005f4781();
  char cVar1;
  int iVar2;
  int *piVar3;
  void *this;
  int *piVar4;
  float *pfVar5;
  undefined1 uVar6;
  float fVar7;
  undefined4 uVar8;
#define apiStack_10 GHIDRA_FARR(int *, [2], 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  iVar2 = param_1[0x5f];
  if ((iVar2 == 0) || (*(int **)(iVar2 + 8) == (int *)0x0)) {
    cVar1 = '\x01';
LAB_005f4781: ;
    if (((char)param_1[0x66] != '\0') && (param_1[0x40] == 0x71fa7d3f)) {
      uVar6 = 1;
      goto LAB_005f47a0;
    }
  }
  else {
    piVar3 = param_1 + 0x13;
    if (*(char *)(iVar2 + 0x31) == '\0') {
      piVar3 = param_1 + 0x10;
    }
    cVar1 = (**(code **)(**(int **)(iVar2 + 8) + 8))((void *)(*(int *)(iVar2 + 8)), piVar3);
    if (cVar1 != '\0') goto LAB_005f4781;
  }
  uVar6 = 0;
LAB_005f47a0: ;
  *(undefined1 *)((int)param_1 + 0x16a) = uVar6;
  if (cVar1 == '\0') {
    fVar7 = 0.75;
  }
  else {
    fVar7 = 1.0;
  }
  param_1[0x25] = (int)((float)param_1[0x62] * fVar7);
  if (((char)param_1[0x61] == '\0') && (cVar1 != '\0')) {
    *(undefined1 *)((int)param_1 + 0x169) = 1;
  }
  iVar2 = FUN_00401020();
  piVar3 = (int *)EA_XML_XmlReader_SourcePath(iVar2);
  if ((piVar3 != (int *)0x0) && (*(char *)((int)param_1 + 0x16b) != '\0')) {
    iVar2 = param_1[0x5f];
    piVar4 = *(int **)(iVar2 + 0x14);
    if ((piVar4 == (int *)0x0) || (*(char *)(iVar2 + 0x31) == '\0')) {
      this = (void *)DoAllocateBuckets_e68c90(100,"Editor",0);
      if (this == (void *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        iVar2 = param_1[0x60];
        piVar4 = FUN_0059f030(this,*(undefined4 *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 0x10),
                              *(undefined4 *)(iVar2 + 0x14),*(int *)(param_1[0x5f] + 0x2c),
                              0x14880158,0,1);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      FUN_005ee480(piVar3,(void *)param_1[0x60],(int *)param_1[0x5f],(char)piVar4);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    else {
      (**(code **)(*piVar4 + 0x28))((void *)(piVar4), param_1[0x60],param_1 + 0x13,iVar2);
      piVar3 = piVar4;
    }
    FUN_005ed320(piVar3,2);
    piVar4 = (int *)WindowManager();
    piVar4 = (int *)(**(code **)(*piVar4 + 4))((void *)(piVar4));
    pfVar5 = (float *)(**(code **)(*piVar4 + 0x34))((void *)(piVar4));
    FUN_008283a0(piVar3,(float)param_1[0x21],(float)param_1[0x22],(pfVar5[2] - *pfVar5) * 0.05,
                 (pfVar5[3] - pfVar5[1]) * 0.0);
  }
  uVar6 = 1;
  uVar8 = 1;
  piVar3 = (int *)(**(code **)(*param_1 + 0x34))((void *)(param_1));
  FUN_0067cad0();
  FUN_0080d710(piVar3,uVar8,uVar6);
  piVar3 = (int *)param_1[0x65];
  if (piVar3 != (int *)0x0) {
    uVar6 = 1;
    uVar8 = 1;
    FUN_0067cad0();
    FUN_0080d710(piVar3,uVar8,uVar6);
  }
  uStack_8 = 0x522f9cd;
  apiStack_10[0] = param_1;
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), uStack_8,apiStack_10,0);
  return;
}
#undef apiStack_10
#undef uStack_8

// FUN_005f49f0 @ 0x005f49f0 (SporeApp(V2).c:251369) [frame, vcall_this]
void FUN_005f49f0(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  void *pvVar4;
  undefined1 uVar5;
#define auStack_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  if (((char)param_1[0x61] == '\0') &&
     ((piVar3 = param_1 + 0x13, param_1[0x13] != 0 || (param_1[0x46] != 0)))) {
    iVar1 = param_1[0x5f];
    if ((iVar1 != 0) && (*(int **)(iVar1 + 8) != (int *)0x0)) {
      if (*(char *)(iVar1 + 0x31) == '\0') {
        piVar3 = param_1 + 0x10;
      }
      iVar1 = (**(code **)(**(int **)(iVar1 + 8) + 0x10))((void *)(*(int *)(iVar1 + 8)), piVar3,0);
      if (iVar1 != 1) {
        if (iVar1 != 2) {
          if (iVar1 != 3) {
            return;
          }
          uVar2 = FUN_00435e90();
          FUN_00435ed0(0xdc91625a,uVar2);
          return;
        }
        if ((char)param_1[0x66] == '\0') {
          return;
        }
        if ((char)param_1[0x61] != '\0') {
          return;
        }
        uVar2 = FUN_00435e90();
        FUN_00435ed0(0x4fc39619,uVar2);
        return;
      }
    }
    FUN_005f2fd0(param_1);
    if (((char)param_1[0x66] == '\0') || (param_1[0x40] != 0x71fa7d3f)) {
      if (param_1[0x40] == 0x5e71ab9b) {
                    // WARNING: Could not recover jumptable at 0x005f4b79. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*param_1 + 0x60))((void *)(param_1));
        return;
      }
    }
    else {
      piVar3 = (int *)EA_Audio_GetSystemAT();
      if (piVar3 == (int *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
      }
      FUN_00435ed0(0xe5469985,uVar2);
      FUN_005f3600(param_1);
      piVar3 = (int *)WindowManager();
      piVar3 = (int *)(**(code **)(*piVar3 + 0x3c))((void *)(piVar3), auStack_8);
      param_1[0x70] = *piVar3;
      param_1[0x71] = piVar3[1];
      iVar1 = FUN_00401020();
      pvVar4 = (void *)EA_XML_XmlReader_SourcePath(iVar1);
      if (pvVar4 != (void *)0x0) {
        if (*(void **)(param_1[0x5f] + 0x14) != (void *)0x0) {
          pvVar4 = *(void **)(param_1[0x5f] + 0x14);
        }
        FUN_005ed6c0(pvVar4);
      }
      uVar5 = 1;
      uVar2 = 0;
      piVar3 = (int *)(**(code **)(*param_1 + 0x34))((void *)(param_1));
      FUN_0067cad0();
      FUN_0080d710(piVar3,uVar2,uVar5);
      piVar3 = (int *)param_1[0x65];
      if (piVar3 != (int *)0x0) {
        uVar5 = 1;
        uVar2 = 0;
        FUN_0067cad0();
        FUN_0080d710(piVar3,uVar2,uVar5);
        return;
      }
    }
  }
  return;
}
#undef auStack_8

// FUN_005f4eb0 @ 0x005f4eb0 (SporeApp(V2).c:251625) [vcall_this]
void FUN_005f4eb0(void *this, undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  if (*(void **)((int)this + 4) != (void *)0x0) {
    FUN_0080e980(*(void **)((int)this + 4),param_1);
  }
  iVar5 = 0;
  iVar4 = *(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2;
  if (0 < iVar4) {
    piVar1 = *(int **)((int)this + 8);
    piVar6 = piVar1;
    while ((undefined4 *)*piVar6 != param_1) {
      iVar5 = iVar5 + 1;
      piVar6 = piVar6 + 1;
      if (iVar4 <= iVar5) {
        return;
      }
    }
    puVar2 = *(undefined4 **)(*(int *)((int)this + 0xc) + -4);
    puVar3 = (undefined4 *)piVar1[iVar5];
    if (puVar2 != puVar3) {
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[0x10] = puVar2[0x10] + 1;
      }
      piVar1[iVar5] = (int)puVar2;
      if (puVar3 != (undefined4 *)0x0) {
        if ((int)puVar3[0x10] < 2) {
          (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
        }
        else {
          puVar3[0x10] = puVar3[0x10] + -1;
        }
      }
    }
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -4;
    puVar2 = (undefined4 *)**(int **)((int)this + 0xc);
    if (puVar2 != (undefined4 *)0x0) {
      if (1 < (int)puVar2[0x10]) {
        puVar2[0x10] = puVar2[0x10] + -1;
        return;
      }
      (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
    }
  }
  return;
}

// FUN_005f5080 @ 0x005f5080 (SporeApp(V2).c:251721) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015f1ce4
#undef DAT_015f1ce8
#undef DAT_015f1cec
#define DAT_015f1ce4 (*(float *)GIMG(0x15f1ce4))
#define DAT_015f1ce8 (*(undefined4 *)GIMG(0x15f1ce8))
#define DAT_015f1cec (*(undefined4 *)GIMG(0x15f1cec))
void FUN_005f5080_ghidra(int param_1)
{
  GHIDRA_FRAME(0xba8);
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  float fVar4;
  float unaff_EBX;
  float fVar5;
#define local_ba8 GHIDRA_FVAR(int, 0xba8)
#define local_ba4 GHIDRA_FVAR(undefined4, 0xba4)
#define local_ba0 GHIDRA_FVAR(undefined4, 0xba0)
#define local_b9c GHIDRA_FVAR(undefined4, 0xb9c)
#define local_b98 GHIDRA_FVAR(undefined4, 0xb98)
#define local_b94 GHIDRA_FVAR(undefined4, 0xb94)
#define local_b90 GHIDRA_FVAR(int, 0xb90)
#define local_b8c GHIDRA_FVAR(undefined4, 0xb8c)
#define local_b88 GHIDRA_FVAR(undefined4, 0xb88)
#define local_b84 GHIDRA_FVAR(undefined4, 0xb84)
#define local_b80 GHIDRA_FARR(undefined1, [16], 0xb80)
#define local_b70 GHIDRA_FARR(undefined4, [8], 0xb70)
#define local_b50 GHIDRA_FARR(undefined4, [724], 0xb50)
  
  local_b98 = 0;
  local_b94 = 0;
  local_b8c = DAT_015f1e14;
  local_b88 = DAT_015f1e18;
  local_b84 = DAT_015f1e1c;
  local_ba4 = DAT_015f1e20;
  local_ba0 = DAT_015f1e24;
  local_b9c = DAT_015f1e28;
  puVar3 = local_b70;
  local_ba8 = 4;
  do {
    *(undefined2 *)(puVar3 + -3) = 0;
    *(undefined2 *)((int)puVar3 + -10) = 0;
    puVar3[-2] = DAT_015f1ce4;
    puVar3[-1] = DAT_015f1ce8;
    *puVar3 = DAT_015f1cec;
    puVar3[1] = 0x3f800000;
    puVar3[2] = DAT_015f1e14;
    puVar3[3] = DAT_015f1e18;
    puVar3[5] = DAT_015f1e20;
    puVar3[4] = DAT_015f1e1c;
    puVar3[8] = DAT_015f1e2c;
    puVar3[9] = DAT_015f1e30;
    puVar3[6] = DAT_015f1e24;
    puVar3[10] = DAT_015f1e34;
    puVar3[7] = DAT_015f1e28;
    *(undefined2 *)(puVar3 + 0x14) = 0;
    *(undefined2 *)((int)puVar3 + 0x52) = 0;
    puVar3[0x15] = DAT_015f1ce4;
    puVar3[0x16] = DAT_015f1ce8;
    puVar3[0x17] = DAT_015f1cec;
    puVar3[0x18] = 0x3f800000;
    puVar3[0x19] = DAT_015f1e14;
    puVar3[0x1a] = DAT_015f1e18;
    puVar3[0x1b] = DAT_015f1e1c;
    puVar3[0x1c] = DAT_015f1e20;
    puVar3[0x1d] = DAT_015f1e24;
    puVar3[0x1e] = DAT_015f1e28;
    puVar3[0x1f] = DAT_015f1e2c;
    puVar3[0x20] = DAT_015f1e30;
    puVar3[0x21] = DAT_015f1e34;
    *(undefined2 *)(puVar3 + 0x2b) = 0;
    *(undefined2 *)((int)puVar3 + 0xae) = 0;
    puVar3[0x2c] = DAT_015f1ce4;
    puVar3[0x2d] = DAT_015f1ce8;
    puVar3[0x2e] = DAT_015f1cec;
    puVar3[0x2f] = 0x3f800000;
    puVar3[0x30] = DAT_015f1e14;
    puVar3[0x31] = DAT_015f1e18;
    puVar3[0x32] = DAT_015f1e1c;
    puVar3[0x33] = DAT_015f1e20;
    puVar3[0x34] = DAT_015f1e24;
    puVar3[0x35] = DAT_015f1e28;
    puVar3[0x36] = DAT_015f1e2c;
    puVar3[0x37] = DAT_015f1e30;
    puVar3[0x38] = DAT_015f1e34;
    *(undefined2 *)(puVar3 + 0x42) = 0;
    *(undefined2 *)((int)puVar3 + 0x10a) = 0;
    puVar3[0x43] = DAT_015f1ce4;
    puVar3[0x44] = DAT_015f1ce8;
    puVar3[0x45] = DAT_015f1cec;
    puVar3[0x46] = 0x3f800000;
    puVar3[0x47] = DAT_015f1e14;
    puVar3[0x48] = DAT_015f1e18;
    puVar3[0x49] = DAT_015f1e1c;
    puVar3[0x4a] = DAT_015f1e20;
    puVar3[0x4b] = DAT_015f1e24;
    puVar3[0x4c] = DAT_015f1e28;
    puVar3[0x4d] = DAT_015f1e2c;
    puVar3[0x4e] = DAT_015f1e30;
    puVar3[0x4f] = DAT_015f1e34;
    *(undefined2 *)(puVar3 + 0x59) = 0;
    *(undefined2 *)((int)puVar3 + 0x166) = 0;
    puVar3[0x5a] = DAT_015f1ce4;
    puVar3[0x5b] = DAT_015f1ce8;
    puVar3[0x5c] = DAT_015f1cec;
    puVar3[0x5d] = 0x3f800000;
    puVar3[0x5e] = DAT_015f1e14;
    puVar3[0x5f] = DAT_015f1e18;
    puVar3[0x60] = DAT_015f1e1c;
    puVar3[0x61] = DAT_015f1e20;
    puVar3[0x62] = DAT_015f1e24;
    puVar3[99] = DAT_015f1e28;
    puVar3[100] = DAT_015f1e2c;
    puVar3[0x65] = DAT_015f1e30;
    puVar3[0x66] = DAT_015f1e34;
    *(undefined2 *)(puVar3 + 0x70) = 0;
    *(undefined2 *)((int)puVar3 + 0x1c2) = 0;
    puVar3[0x71] = DAT_015f1ce4;
    puVar3[0x72] = DAT_015f1ce8;
    puVar3[0x73] = DAT_015f1cec;
    puVar3[0x74] = 0x3f800000;
    puVar3[0x75] = DAT_015f1e14;
    puVar3[0x76] = DAT_015f1e18;
    puVar3[0x77] = DAT_015f1e1c;
    puVar3[0x78] = DAT_015f1e20;
    puVar3[0x79] = DAT_015f1e24;
    puVar3[0x7a] = DAT_015f1e28;
    puVar3[0x7b] = DAT_015f1e2c;
    puVar3[0x7c] = DAT_015f1e30;
    puVar3[0x7d] = DAT_015f1e34;
    *(undefined2 *)(puVar3 + 0x87) = 0;
    *(undefined2 *)((int)puVar3 + 0x21e) = 0;
    puVar3[0x88] = DAT_015f1ce4;
    puVar3[0x89] = DAT_015f1ce8;
    puVar3[0x8a] = DAT_015f1cec;
    puVar3[0x8b] = 0x3f800000;
    puVar3[0x8c] = DAT_015f1e14;
    puVar3[0x8d] = DAT_015f1e18;
    puVar3[0x8e] = DAT_015f1e1c;
    puVar3[0x8f] = DAT_015f1e20;
    puVar3[0x90] = DAT_015f1e24;
    puVar3[0x91] = DAT_015f1e28;
    puVar3[0x92] = DAT_015f1e2c;
    puVar3[0x93] = DAT_015f1e30;
    puVar3[0x94] = DAT_015f1e34;
    *(undefined2 *)(puVar3 + 0x9e) = 0;
    *(undefined2 *)((int)puVar3 + 0x27a) = 0;
    puVar3[0x9f] = DAT_015f1ce4;
    puVar3[0xa0] = DAT_015f1ce8;
    puVar3[0xa1] = DAT_015f1cec;
    puVar3[0xa2] = 0x3f800000;
    puVar3[0xa3] = DAT_015f1e14;
    puVar3[0xa4] = DAT_015f1e18;
    puVar3[0xa5] = DAT_015f1e1c;
    puVar3[0xa6] = DAT_015f1e20;
    puVar3[0xa7] = DAT_015f1e24;
    puVar3[0xa8] = DAT_015f1e28;
    puVar3[0xa9] = DAT_015f1e2c;
    puVar3[0xaa] = DAT_015f1e30;
    puVar3[0xab] = DAT_015f1e34;
    puVar3 = puVar3 + 0xb8;
    local_ba8 = local_ba8 + -1;
  } while (local_ba8 != 0);
  puVar3 = *(undefined4 **)(param_1 + 0x118);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = (int *)*puVar3;
    local_b90 = param_1;
    fVar4 = (float)(**(code **)(*piVar1 + 0xe8))((void *)(piVar1), puVar3,local_b80,0x20);
    if (0 < (int)fVar4) {
      puVar3 = local_b50;
      fVar5 = fVar4;
      do {
        (**(code **)(*piVar1 + 0x80))
                  ((void *)(piVar1), *(undefined4 *)(param_1 + 0x118),*puVar3,&local_ba4,&local_ba0,0);
        (**(code **)(*piVar1 + 0x74))
                  ((void *)(piVar1), *(undefined4 *)(param_1 + 0x118),*puVar3,
                   (fVar4 - unaff_EBX) * (float)puVar3[7] + unaff_EBX,0);
        puVar3 = puVar3 + 0x17;
        fVar5 = (float)((int)fVar5 + -1);
      } while (fVar5 != 0.0);
    }
    if (*(int *)(param_1 + 0x40) != 0) {
      FUN_00458f60(*(int *)(param_1 + 0x118),piVar1,*(undefined4 *)(param_1 + 0x40),
                   *(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x48),'\0');
    }
    if ((0 < (int)fVar4) &&
       (cVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x118) + 0x90) + 0x1c))((void *)(*(int *)(*(int *)(param_1 + 0x118) + 0x90)), 0x1cbb2f62),
       cVar2 == '\0')) {
      (**(code **)(*piVar1 + 0x10c))((void *)(piVar1), *(undefined4 *)(param_1 + 0x118),0);
    }
  }
  *(undefined1 *)(param_1 + 0x160) = 0;
  return;
}
#undef local_ba8
#undef local_ba4
#undef local_ba0
#undef local_b9c
#undef local_b98
#undef local_b94
#undef local_b90
#undef local_b8c
#undef local_b88
#undef local_b84
#undef local_b80
#undef local_b70
#undef local_b50
#undef DAT_015f1ce4
#undef DAT_015f1ce8
#undef DAT_015f1cec
#define DAT_015f1ce4 (*(undefined4 *)GIMG(0x15f1ce4))
#define DAT_015f1ce8 (*(float *)GIMG(0x15f1ce8))
#define DAT_015f1cec (*(float *)GIMG(0x15f1cec))

// FUN_005f59b0 @ 0x005f59b0 (SporeApp(V2).c:251970) [ci_lift, regvars, stackref, vcall_this]
undefined4 * FUN_005f59b0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  undefined4 stack0xfffffffc;
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (*(int *)((int)this + 4) != 0) {
    iVar1 = FUN_0067cad0();
    piVar2 = (int *)FUN_006c10e0(iVar1);
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), param_1,param_2,0x26);
    puVar3[1] = puVar3[1] | 0x2000;
    FUN_0080fc50(*(void **)((int)this + 4),puVar3);
    FUN_0080d7c0(*(void **)((int)this + 4),*(undefined1 *)this);
    return puVar3;
  }
  if (*(int *)((int)this + 0x2c) != 0) {
    piVar2 = (int *)FUN_0080db70(*(int *)((int)this + 0x2c));
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), param_1,param_2,0x22);
    puVar3[1] = puVar3[1] | 0x2000;
    puVar3[0x10] = puVar3[0x10] + 1;
    piVar2 = *(int **)((int)this + 0xc);
    if (piVar2 < *(int **)((int)this + 0x10)) {
      *(int **)((int)this + 0xc) = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = (int)puVar3;
        puVar3[0x10] = puVar3[0x10] + 1;
      }
    }
    else {
      FUN_00423c40((void *)((int)this + 8),piVar2,(int *)&stack0xfffffffc);
    }
    if (puVar3 != (undefined4 *)0x0) {
      if (1 < (int)puVar3[0x10]) {
        puVar3[0x10] = puVar3[0x10] + -1;
        return puVar3;
      }
      (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
    }
    return puVar3;
  }
  return (undefined4 *)0x0;
}

// FUN_005f5aa0 @ 0x005f5aa0 (SporeApp(V2).c:252016) [vcall_this]
void FUN_005f5aa0(int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (*(void **)(param_1 + 4) == (void *)0x0) {
    if (*(int *)(param_1 + 0x20) == 0) {
      return;
    }
    piVar1 = *(int **)(param_1 + 8);
    piVar2 = *(int **)(param_1 + 0xc);
    piVar4 = FUN_005f4e10(piVar2,piVar2,piVar1);
    FUN_005f3680(piVar4,*(int **)(param_1 + 0xc));
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + ((int)piVar2 - (int)piVar1 >> 2) * -4;
    if (*(int *)(param_1 + 0x1c) == 0) {
      return;
    }
    (**(code **)(**(int **)(param_1 + 0x20) + 0x3c))((void *)(*(int *)(param_1 + 0x20)), *(int *)(param_1 + 0x1c));
  }
  else {
    FUN_0080ea50(*(void **)(param_1 + 4));
    FUN_008eb830(*(void **)(param_1 + 4),(int *)0x0);
    if (*(int *)(param_1 + 0x1c) == 0) {
      return;
    }
    iVar3 = FUN_00401020();
    FUN_005f0380(iVar3);
  }
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 == (int *)0x0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_00a05270(piVar1);
  return;
}

// FUN_005f5b40 @ 0x005f5b40 (SporeApp(V2).c:252058) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_005f5b40_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_005f5bc3();
  extern uint LAB_005f5d94();
  undefined4 stack0xffffffe0;
  undefined1 *this_00;
  undefined *puVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 unaff_EBX;
  int unaff_EDI;
  bool bVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  piVar5 = param_1;
  if (*param_1 == 0) {
    return;
  }
  if (*(char *)((int)this + 0xe9) != '\0') {
    return;
  }
  this_00 = (undefined1 *)((int)this + 0x10);
  *(undefined1 *)((int)this + 0x162) = 1;
  if (*(void **)((int)this + 0x14) != (void *)0x0) {
    FUN_0080d7c0(*(void **)((int)this + 0x14),0);
  }
  if (*(int *)((int)this + 0x3c) != 0) {
    (**(code **)(**(int **)((int)this + 0x34) + 0x88))((void *)(*(int *)((int)this + 0x34)), 0);
  }
  *this_00 = 0;
  puVar1 = (undefined *)piVar5[1];
  if (puVar1 < (undefined *)0x2b978c47) {
    if (puVar1 == (undefined *)0x2b978c46) {
LAB_005f5c82: ;
      piVar5 = (int *)FUN_005f3930(this_00,piVar5,*(int **)((int)this + 0xf4),
                                   *(int *)((int)this + 0x58));
      FUN_0059acb0((int *)((int)this + 0xf0),piVar5);
      FUN_00478db0((void *)((int)this + 0x118),*(int *)(*(int *)((int)this + 0xf0) + 0x180));
      *(undefined1 *)((int)this + 0xeb) = 1;
      *(undefined1 *)((int)this + 0x164) = 1;
      if (*(int *)((int)this + 0xf8) != 0) {
        FUN_005f2d00(this,*(int *)((int)this + 0xf8),*(char *)((int)this + 0xfc));
      }
      *(undefined1 *)((int)this + 0x16a) = 0;
      return;
    }
    if (puVar1 < (undefined *)0xe6bce6) {
      if (((puVar1 != (undefined *)0xe6bce5) && (puVar1 != (undefined *)0x0)) &&
         (puVar1 != &DAT_00b1b104)) {
        return;
      }
LAB_005f5bc3: ;
      local_18 = *piVar5;
      param_1 = (int *)0x0;
      piStack_14 = (int *)PropertyManager();
      iVar11 = *piStack_14;
      piVar3 = FUN_00a16f40((int *)&param_1);
      iVar9 = piVar5[2];
      iVar8 = *piVar5;
      cVar2 = (**(code **)(iVar11 + 0x2c))(iVar8,iVar9,piVar3);
      uVar10 = unaff_EBX;
      iVar11 = unaff_EDI;
      if (cVar2 != '\0') {
        local_18 = 0;
        piStack_14 = (int *)0x0;
        uStack_10 = 0;
        uVar4 = FUN_006a1250(piStack_8,0x13c6a371,&local_18,iVar8,iVar9);
        uVar10 = uStack_10;
        iVar11 = local_18;
        if (((char)uVar4 == '\0') &&
           (uVar4 = FUN_006a1250(piStack_8,0x22e8410,&local_18,iVar8,iVar9), uVar10 = unaff_EBX,
           iVar11 = unaff_EDI, (char)uVar4 != '\0')) {
          piVar5 = (int *)FUN_00401010();
          (**(code **)(*piVar5 + 0x4c))((void *)(piVar5), &local_18,&stack0xffffffe0);
          uVar10 = uStack_10;
          iVar11 = local_18;
        }
      }
      puVar6 = FUN_005f59b0(this_00,iVar11,uVar10);
      FUN_00478db0((void *)((int)this + 0x118),(int)puVar6);
      *(undefined1 *)((int)this + 0xeb) = 0;
      if (piStack_8 == (int *)0x0) {
        return;
      }
      (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
      return;
    }
    if (puVar1 == (undefined *)0x2399be55) goto LAB_005f5d94;
    bVar7 = puVar1 == (undefined *)0x24682294;
  }
  else {
    if (puVar1 < (undefined *)0x438f6348) {
      if (puVar1 != (undefined *)0x438f6347) {
        if (puVar1 == (undefined *)0x2f4e681b) goto LAB_005f5bc3;
        if (puVar1 != (undefined *)0x3d97a8e4) {
          return;
        }
      }
      goto LAB_005f5c82;
    }
    bVar7 = puVar1 == (undefined *)0x476a98c7;
  }
  if (!bVar7) {
    return;
  }
LAB_005f5d94: ;
  piStack_14 = (int *)0x2ea8fb98;
  uStack_10 = 0x40101;
  piVar3 = (int *)FUN_00401010();
  (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), piVar5,&piStack_14);
  puVar6 = FUN_005f59b0(this_00,*piVar5,piVar5[2]);
  FUN_00478db0((void *)((int)this + 0x118),(int)puVar6);
  *(undefined1 *)((int)this + 0xeb) = 1;
  return;
}
#undef local_18
#undef piStack_14
#undef uStack_10
#undef piStack_8

// FUN_005f5df0 @ 0x005f5df0 (SporeApp(V2).c:252184) [vcall_this]
void FUN_005f5df0(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  ushort *puVar5;
  int *piVar6;
  int iVar7;
  
  puVar1 = *(undefined4 **)(param_1 + 0x118);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x118) = 0;
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  piVar2 = *(int **)(param_1 + 0x11c);
  piVar3 = *(int **)(param_1 + 0x120);
  piVar6 = FUN_005f4e10(piVar3,piVar3,piVar2);
  FUN_005f3680(piVar6,*(int **)(param_1 + 0x120));
  *(int *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + ((int)piVar3 - (int)piVar2 >> 2) * -4;
  pvVar4 = *(void **)(param_1 + 0x130);
  puVar5 = *(ushort **)(param_1 + 0x134);
  FUN_00f339d0(puVar5,puVar5,pvVar4);
  iVar7 = (int)puVar5 - (int)pvVar4;
  iVar7 = (int)((ulonglong)((longlong)iVar7 * 0x6db6db6d) >> 0x20) - iVar7;
  *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x134) + ((iVar7 >> 5) - (iVar7 >> 0x1f)) * 0x38;
  piVar2 = *(int **)(param_1 + 0x104);
  piVar3 = *(int **)(param_1 + 0x108);
  piVar6 = FUN_005f4e10(piVar3,piVar3,piVar2);
  FUN_005f3680(piVar6,*(int **)(param_1 + 0x108));
  *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + ((int)piVar3 - (int)piVar2 >> 2) * -4;
  FUN_0050f740((undefined4 *)(param_1 + 0x148),*(undefined4 **)(param_1 + 0x148),
               *(undefined4 **)(param_1 + 0x14c));
  piVar2 = *(int **)(param_1 + 0xf0);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xf0) = 0;
    FUN_00a05270(piVar2);
  }
  FUN_005f5aa0(param_1 + 0x10);
  *(undefined1 *)(param_1 + 0x164) = 0;
  return;
}

// FUN_005f5f20 @ 0x005f5f20 (SporeApp(V2).c:252235) [ci_lift, code_label, regvars, stackref, vcall_this]
void FUN_005f5f20_ghidra(void *this, int *param_1)
{
  extern uint LAB_005f5fa1();
  undefined4 stack0xfffffff0;
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  
  if (((*param_1 == *(int *)((int)this + 0x4c)) && (param_1[1] == *(int *)((int)this + 0x50))) &&
     (param_1[2] == *(int *)((int)this + 0x54))) {
    return;
  }
  FUN_005f5df0((int)this);
  (**(code **)(*(int *)this + 0x28))((void *)(this), param_1);
  *(undefined1 *)((int)this + 0x163) = 0;
  *(undefined1 *)((int)this + 0x161) = 0;
  *(undefined1 *)((int)this + 0x162) = 0;
  if (*(int *)((int)this + 0x60) != 0) {
    uVar3 = FUN_00401d90((int)param_1);
    if ((char)uVar3 == '\0') {
      piVar4 = (int *)FUN_00401010();
      cVar2 = (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), param_1,1);
      if (cVar2 == '\0') goto LAB_005f5fa1;
      bVar1 = true;
    }
    else {
  LAB_005f5fa1: ;
      bVar1 = false;
    }
    piVar4 = (int *)FUN_0067dcd0();
    cVar2 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), &stack0xfffffff0,0,0,0,0,0);
    if ((cVar2 != '\0') && (*(char *)((int)this + 0x16c) == '\0')) {
      FUN_00807bb0(*(int **)((int)this + 0x60),(float *)&stack0xfffffff0,0xffffffff);
    }
    *(undefined4 *)((int)this + 0xc4) = 0;
    *(undefined4 *)((int)this + 0xc0) = 0x3f800000;
    if (*(char *)((int)this + 0x16c) == '\0') {
      FUN_00804fc0(*(int **)((int)this + 0x60),0.0);
    }
    if (bVar1) {
      *(undefined1 *)((int)this + 0x163) = 1;
    }
  }
  if ((*(char *)((int)this + 0xe8) == '\0') && (*(char *)((int)this + 0xe9) == '\0')) {
    FUN_005f5b40(this,(int *)((int)this + 0x4c));
  }
  *(undefined1 *)((int)this + 0x169) = 0;
  uVar3 = FUN_005f36d0(*(int **)((int)this + 0x50));
  *(undefined4 *)((int)this + 0x174) = uVar3;
  *(undefined1 *)((int)this + 0x160) = 0;
  return;
}

// FUN_005f6090 @ 0x005f6090 (SporeApp(V2).c:252293) [frame, vcall_this]
void FUN_005f6090(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *this;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  this = (int *)(param_1 + 0x104);
  uVar7 = *(int *)(param_1 + 0x108) - *(int *)(param_1 + 0x104) >> 2;
  uVar6 = 0;
  if (uVar7 != 0) {
    do {
      FUN_005f4eb0((void *)(param_1 + 0x10),*(undefined4 **)(*this + uVar6 * 4));
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar7);
  }
  piVar1 = (int *)*this;
  piVar2 = *(int **)(param_1 + 0x108);
  piVar3 = FUN_005f4e10(piVar2,piVar2,piVar1);
  FUN_005f3680(piVar3,*(int **)(param_1 + 0x108));
  *(int *)(param_1 + 0x108) = *(int *)(param_1 + 0x108) + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  iVar4 = *(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148);
  iVar5 = iVar4 >> 0x1f;
  if (iVar4 / 0xc + iVar5 != iVar5) {
    iVar4 = *(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148);
    iVar5 = iVar4 >> 0x1f;
    iVar8 = 0;
    local_4 = 0;
    if (iVar4 / 0xc + iVar5 != iVar5) {
      do {
        iVar5 = *(int *)(param_1 + 0x148);
        if ((*(int *)(iVar8 + iVar5) != 0) &&
           (local_8 = FUN_005f59b0((void *)(param_1 + 0x10),*(undefined4 *)(iVar5 + iVar8),
                                   *(undefined4 *)(iVar5 + 8 + iVar8)), local_8 != (undefined4 *)0x0
           )) {
          local_8[0x10] = local_8[0x10] + 1;
          piVar1 = *(int **)(param_1 + 0x108);
          if (piVar1 < *(int **)(param_1 + 0x10c)) {
            *(int **)(param_1 + 0x108) = piVar1 + 1;
            if (piVar1 != (int *)0x0) {
              *piVar1 = (int)local_8;
              local_8[0x10] = local_8[0x10] + 1;
            }
          }
          else {
            FUN_00423c40(this,piVar1,(int *)&local_8);
          }
          if (local_8 != (undefined4 *)0x0) {
            if ((int)local_8[0x10] < 2) {
              (**(code **)(*(int *)*local_8 + 0x170))((void *)(*local_8), local_8,(uint)local_8[1] >> 0x1f);
            }
            else {
              local_8[0x10] = local_8[0x10] + -1;
            }
          }
        }
        local_4 = local_4 + 1;
        iVar8 = iVar8 + 0xc;
      } while (local_4 < (uint)((*(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148)) / 0xc));
    }
  }
  iVar5 = (int)((ulonglong)
                ((longlong)(*(int *)(param_1 + 0x14c) - *(int *)(param_1 + 0x148)) * -0x2aaaaaab) >>
               0x20);
  *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + ((iVar5 >> 1) - (iVar5 >> 0x1f)) * 0xc;
  return;
}
#undef local_8
#undef local_4

// FUN_005f6260 @ 0x005f6260 (SporeApp(V2).c:252393) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_005f6260_ghidra(int param_1)
{
  GHIDRA_FRAME(0x80);
  undefined4 stack0xffffff80;
  char cVar1;
  undefined4 unaff_ESI;
  int iVar2;
  int iVar3;
  int *piVar4;
#define local_7c GHIDRA_FARR(int, [4], 0x7c)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define auStack_68 GHIDRA_FARR(undefined1, [104], 0x68)
  
  if (*(char *)(param_1 + 0x165) != '\0') {
    iVar3 = 0;
    if ((((*(int *)(param_1 + 0x118) != 0) &&
         (piVar4 = *(int **)(*(int *)(param_1 + 0x118) + 0x90), piVar4 != (int *)0x0)) &&
        (local_7c[0] = param_1, cVar1 = (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), 0x2a907b6), cVar1 != '\0')) &&
       (cVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x118) + 0x90) + 0x1c))((void *)(*(int *)(*(int *)(param_1 + 0x118) + 0x90)), 0x4ff954a),
       cVar1 != '\0')) {
      piVar4 = *(int **)(*(int *)(param_1 + 0x118) + 0x90);
      FUN_006a0c30(piVar4,(int *)0x2a907b6,(int)&stack0xffffff80,local_7c,unaff_ESI);
      uStack_6c = 0;
      FUN_006a0ae0(*(int **)(*(int *)(param_1 + 0x118) + 0x90),(int *)0x4ff954a,(int)&uStack_6c,
                   auStack_68,piVar4);
      iVar2 = *(int *)(param_1 + 0x120) - *(int *)(param_1 + 0x11c) >> 2;
      if (0 < iVar2) {
        do {
          FUN_005f4eb0((void *)(param_1 + 0x10),
                       *(undefined4 **)(*(int *)(param_1 + 0x11c) + iVar3 * 4));
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar2);
      }
      FUN_005f5970((int *)(param_1 + 0x11c));
      FUN_005f5930((undefined4 *)(param_1 + 0x130));
    }
  }
  return;
}
#undef local_7c
#undef uStack_6c
#undef auStack_68

// FUN_005f6500 @ 0x005f6500 (SporeApp(V2).c:252436) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_005f6500_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_005f67ad();
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  int *unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined1 unaff_retaddr;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define aiStack_20 GHIDRA_FARR(int, [8], 0x20)
  
  local_28 = 0;
  cVar1 = (**(code **)(*param_1 + 0x78))((void *)(param_1), &local_28);
  if (cVar1 != '\0') {
    piVar5 = param_1 + 0x5d;
    *piVar5 = 0;
    FUN_006a12a0(unaff_EBX,0xb4a08d14,piVar5,unaff_ESI,unaff_EBP);
    if (param_1[5] == 0) {
      if (param_1[0xf] == 0) goto LAB_005f67ad;
      iVar2 = GetInnerB(param_1[0xf]);
    }
    else {
      iVar2 = rw_movie_BufferedWriter_GetBuffer(param_1[5]);
    }
    if (((iVar2 != 0) && (*piVar5 != 0)) && (iVar2 = FUN_00401020(), iVar2 != 0)) {
      iVar2 = FUN_00401020();
      iVar2 = FUN_01137690(iVar2);
      if (iVar2 != 0) {
        iVar2 = FUN_005f2740((int)(param_1 + 4));
        iVar3 = FUN_00401020();
        FUN_005f0320(iVar3);
        iVar3 = FUN_00401020();
        piVar4 = (int *)FUN_01137690(iVar3);
        (**(code **)(*piVar4 + 0x34))((void *)(piVar4), *piVar5,iVar2);
        iVar2 = FUN_00401020();
        piVar5 = (int *)FUN_01137690(iVar2);
        iVar2 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        if (iVar2 != 0) {
          uStack_24 = 0x40000000;
          FUN_0040cf10(unaff_EBX,0x700db77d,&uStack_24);
          iVar2 = FUN_00401020();
          piVar5 = (int *)FUN_01137690(iVar2);
          piVar5 = (int *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
          piVar5 = (int *)FUN_00572790(piVar5);
          FUN_010171e0(piVar5,uStack_24);
          (**(code **)(*piVar5 + 0x50))((void *)(piVar5));
          FUN_005a2370((int)piVar5);
          uStack_24 = uStack_24 & 0xffffff00;
          FUN_00407190(unaff_EBX,0x937e6619,(undefined1 *)&uStack_24);
          FUN_005a2000(piVar5,(char)uStack_24);
          aiStack_20[0] = 0;
          FUN_006a12a0(unaff_EBX,0xb00db8c8,aiStack_20,unaff_ESI,unaff_EBP);
          if (aiStack_20[0] != 0) {
            iVar2 = FUN_0067cad0();
            FUN_0080dc50(iVar2);
          }
          aiStack_20[1] = 0;
          aiStack_20[2] = 0;
          aiStack_20[3] = 0;
          aiStack_20[4] = 0;
          aiStack_20[5] = 0;
          aiStack_20[6] = 0;
          uVar6 = FUN_006a1250(unaff_EBX,0x149c4d75,aiStack_20 + 1,unaff_ESI,unaff_EBP);
          if ((char)uVar6 != '\0') {
            aiStack_20[3] = DAT_0151c630;
            FUN_005f58f0(param_1,aiStack_20 + 1);
          }
          uVar6 = FUN_006a1250(unaff_EBX,0x149c4d69,aiStack_20 + 4,unaff_ESI,unaff_EBP);
          if ((char)uVar6 != '\0') {
            aiStack_20[6] = DAT_0151c630;
            FUN_005f58f0(param_1,aiStack_20 + 4);
          }
          (**(code **)(*param_1 + 0x7c))((void *)(param_1));
          FUN_005f6090((int)param_1);
          local_28 = 0;
          FUN_006a12a0(unaff_EBX,0x35383c76,&local_28,unaff_ESI,unaff_EBP);
          if (local_28 != 0) {
            piVar4 = (int *)param_1[0x51];
            piVar5 = param_1 + 0x51;
            if (piVar4 != (int *)0x0) {
              *piVar5 = 0;
              (**(code **)(*piVar4 + 4))((void *)(piVar4));
            }
            if (param_1[0xf] == 0) {
              puVar7 = (uint *)0x0;
            }
            else {
              puVar7 = (uint *)cSPUIModelsAndEffectsRenderer_GetEffectsWorld(param_1[0xf]);
            }
            uStack_24 = *puVar7;
            piVar4 = FUN_00a16f40(piVar5);
            (**(code **)(uStack_24 + 8))(local_28,0,piVar4);
            if ((int *)*piVar5 != (int *)0x0) {
              (**(code **)(*(int *)*piVar5 + 8))((void *)(*piVar5), 0);
            }
          }
        }
        *(undefined4 *)((int)param_1 + 0x16d) = 0;
        *(undefined1 *)((int)param_1 + 0x171) = 0;
        *(undefined1 *)(param_1 + 0x5b) = unaff_retaddr;
      }
    }
  }
LAB_005f67ad: ;
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
  }
  return;
}
#undef local_28
#undef uStack_24
#undef aiStack_20

// FUN_005f67d0 @ 0x005f67d0 (SporeApp(V2).c:252555) [vcall_this]
void FUN_005f67d0(undefined1 *param_1)
{
  int iVar1;
  void *this;
  int *piVar2;
  
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 0x44))((void *)(*(int *)(param_1 + 0x28)));
    piVar2 = *(int **)(param_1 + 0x28);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_005f5aa0((int)param_1);
  if (*(void **)(param_1 + 4) != (void *)0x0) {
    FUN_0080dda0(*(void **)(param_1 + 4),(int *)0x0,'\0');
    iVar1 = FUN_0067cad0();
    if (iVar1 != 0) {
      piVar2 = *(int **)(param_1 + 4);
      this = (void *)FUN_0067cad0();
      FUN_0080f7c0(this,piVar2);
    }
    piVar2 = *(int **)(param_1 + 4);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 4) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x20))((void *)(*(int *)(param_1 + 0x20)));
    piVar2 = *(int **)(param_1 + 0x20);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x88))((void *)(*(int *)(param_1 + 0x24)), 0);
    cSPUIModelsAndEffectsRenderer_Shutdown(*(int *)(param_1 + 0x2c));
    iVar1 = *(int *)(param_1 + 0x2c);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      FUN_0080df80(iVar1);
    }
  }
  piVar2 = *(int **)(param_1 + 0x24);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  *param_1 = 0;
  return;
}

// FUN_005f68a0 @ 0x005f68a0 (SporeApp(V2).c:252613) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_005f68a0_ghidra(int *param_1)
{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  puVar2 = FUN_00804500();
  bVar1 = rw_graphics_BlendShape_HasTangents((int)puVar2);
  if (bVar1) {
    if (param_1 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee3f516e);
    }
    iVar4 = FUN_006c10e0((int)puVar2);
    if (iVar3 == iVar4) {
      puVar2 = FUN_00804500();
      FUN_00803bd0(puVar2,'\0');
    }
  }
  if ((int *)param_1[0x51] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x51] + 0xc))(1);
    piVar5 = (int *)param_1[0x51];
    if (piVar5 != (int *)0x0) {
      param_1[0x51] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  FUN_005f5df0((int)param_1);
  FUN_005f67d0((undefined1 *)(param_1 + 4));
  if ((char)param_1[0x5b] != '\0') {
    *(undefined1 *)(param_1 + 0x5b) = 0;
    iVar3 = FUN_00401020();
    FUN_005f0320(iVar3);
  }
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 0x108))(param_1);
    piVar5 = (int *)param_1[0x17];
    if (piVar5 != (int *)0x0) {
      param_1[0x17] = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  if ((param_1[0x18] != 0) && (piVar5 = (int *)param_1[0x18], piVar5 != (int *)0x0)) {
    param_1[0x18] = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piVar5 = (int *)SP_MessageServer();
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), param_1 + 3,0x695e243,0xffffd8f1);
  }
  return;
}

// FUN_005f69a0 @ 0x005f69a0 (SporeApp(V2).c:252675) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_005f69a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xffffffa0;
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define auStack_54 GHIDRA_FARR(undefined4, [9], 0x54)
#define afStack_30 GHIDRA_FARR(float, [12], 0x30)
  
  *(undefined1 *)(param_1 + 0x161) = 1;
  *(undefined1 *)(param_1 + 0x162) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  FUN_005f5080(param_1);
  local_58 = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_58;
  if (local_58 != (int *)0x0) {
    local_58 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar10 = *(undefined4 *)(param_1 + 0x54);
  uVar9 = *(undefined4 *)(param_1 + 0x4c);
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if ((cVar2 != '\0') &&
     (uVar4 = FUN_006a1110((int *)&local_58,0x72a87cc2,&stack0xffffffa0,uVar9,uVar10),
     (char)uVar4 != '\0')) {
    local_58 = (int *)ghidra_f2p((ghidra_p2f((void *)(local_58)) * 0.017453292));
    pfVar5 = FUN_00453920(afStack_30);
    FUN_0041cb40(auStack_54,pfVar5);
    puVar7 = auStack_54;
    puVar8 = (undefined4 *)(param_1 + 0x98);
    for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  if (*(char *)(param_1 + 0x163) != '\0') {
    if (*(char *)(param_1 + 0x16c) != '\0') {
      FUN_005f40b0(param_1);
    }
    FUN_005f6260(param_1);
    FUN_005f2ee0(param_1);
  }
  if (*(char *)(param_1 + 0x160) == '\0') {
    FUN_005f3cf0(param_1);
  }
  if (&local_58 != (int **)0x0) {
    (*(code *)local_58[1])();
  }
  return;
}
#undef local_58
#undef auStack_54
#undef afStack_30

// FUN_005f6b40 @ 0x005f6b40 (SporeApp(V2).c:252770) [vcall_this]
void FUN_005f6b40(undefined1 *param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_005f67d0(param_1);
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0080df80(*(int *)(param_1 + 0x2c));
  }
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x28) + 4))((void *)(*(int *)(param_1 + 0x28)));
  }
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 4))((void *)(*(int *)(param_1 + 0x24)));
  }
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x20) + 4))((void *)(*(int *)(param_1 + 0x20)));
  }
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    FUN_00a05270(*(int **)(param_1 + 0x1c));
  }
  FUN_005f3680(*(int **)(param_1 + 8),*(int **)(param_1 + 0xc));
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if (*(int **)(param_1 + 4) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005f6bc6. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 4) + 8))((void *)(*(int *)(param_1 + 4)));
    return;
  }
  return;
}

// FUN_005f6bd0 @ 0x005f6bd0 (SporeApp(V2).c:252809)
undefined4 * FUN_005f6bd0(undefined4 *param_1)
{
  undefined *puVar1;
  
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  param_1[3] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_013f9e20;
  param_1[1] = &PTR_LAB_013f9e0c;
  param_1[3] = &PTR_LAB_013f9e04;
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0x3f800000;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0x3f800000;
  param_1[0x25] = 0x3f800000;
  FUN_0041cb40(param_1 + 0x26,&DAT_015f1e14);
  puVar1 = PTR_u_ui_material_default_0151c424;
  param_1[0x34] = PTR_u_ui_material_default_0151c424;
  param_1[0x35] = puVar1;
  param_1[0x39] = puVar1;
  param_1[0x30] = 0x3f800000;
  param_1[0x31] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  *(undefined1 *)((int)param_1 + 0xe9) = 0;
  *(undefined1 *)((int)param_1 + 0xeb) = 0;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  param_1[0x32] = 0xffffffff;
  param_1[0x33] = 0xffffffff;
  param_1[0x38] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x3a) = 1;
  *(undefined1 *)((int)param_1 + 0xea) = 1;
  param_1[0x3c] = 0;
  param_1[0x3d] = 2;
  param_1[0x3e] = 0;
  *(undefined1 *)(param_1 + 0x3f) = 1;
  *(undefined1 *)((int)param_1 + 0xfd) = 0;
  param_1[0x40] = 0x71fa7d3f;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x57] = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined1 *)((int)param_1 + 0x165) = 1;
  *(undefined1 *)((int)param_1 + 0x166) = 1;
  *(undefined1 *)((int)param_1 + 0x16a) = 1;
  *(undefined1 *)((int)param_1 + 0x16b) = 1;
  *(undefined1 *)((int)param_1 + 0x161) = 0;
  *(undefined1 *)((int)param_1 + 0x162) = 0;
  *(undefined1 *)((int)param_1 + 0x163) = 0;
  *(undefined1 *)(param_1 + 0x59) = 0;
  *(undefined1 *)((int)param_1 + 0x167) = 0;
  *(undefined1 *)((int)param_1 + 0x169) = 0;
  *(undefined1 *)(param_1 + 0x5b) = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  return param_1;
}

// FUN_005f6df0 @ 0x005f6df0 (SporeApp(V2).c:252901) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_005f6df0_ghidra(int *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = (int)&PTR_FUN_013f9e20;
  param_1[1] = (int)&PTR_LAB_013f9e0c;
  param_1[3] = (int)&PTR_LAB_013f9e04;
  if (param_1[0x17] != 0) {
    FUN_005f68a0(param_1);
  }
  iVar1 = param_1[0x52];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x51] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x51] + 4))();
  }
  iVar1 = param_1[0x4c];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_005f3680((int *)param_1[0x47],(int *)param_1[0x48]);
  iVar1 = param_1[0x47];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  puVar2 = (undefined4 *)param_1[0x46];
  if (puVar2 != (undefined4 *)0x0) {
    if ((int)puVar2[0x10] < 2) {
      (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
    }
    else {
      puVar2[0x10] = puVar2[0x10] + -1;
    }
  }
  FUN_005f3680((int *)param_1[0x41],(int *)param_1[0x42]);
  iVar1 = param_1[0x41];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x3c] != (int *)0x0) {
    FUN_00a05270((int *)param_1[0x3c]);
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  if ((int *)param_1[0x17] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x17] + 4))();
  }
  FUN_005f6b40((undefined1 *)(param_1 + 4));
  param_1[3] = (int)&PTR_FUN_013eb394;
  param_1[1] = (int)&PTR_FUN_013ec458;
  *param_1 = (int)&PTR_purecall_013eb938;
  return;
}

// FUN_005f6f40 @ 0x005f6f40 (SporeApp(V2).c:252961) [ci_lift, code_label, vcall_this]
void FUN_005f6f40_ghidra(void *this, int param_1)
{
  extern uint LAB_005f71bc();
  char *this_00;
  undefined4 *puVar1;
  LPCWSTR pWVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  if (*(int *)((int)this + 0x60) == 0) {
    return;
  }
  if (*(int *)((int)this + 0x5c) == 0) {
    return;
  }
  this_00 = (char *)((int)this + 0x10);
  FUN_005f3810(this_00,param_1);
  cVar4 = (**(code **)(*(int *)this + 0x5c))((void *)(this));
  if (cVar4 != '\0') {
    (**(code **)(*(int *)this + 0x60))((void *)(this));
  }
  (**(code **)(*(int *)this + 0x54))((void *)(this), param_1);
  fVar9 = (float)param_1;
  if (param_1 < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  fVar9 = fVar9 * 0.012;
  if (1.0 < fVar9) {
    fVar9 = 1.0;
  }
  *(float *)((int)this + 0x84) =
       (*(float *)((int)this + 0x8c) - *(float *)((int)this + 0x84)) * fVar9 +
       *(float *)((int)this + 0x84);
  *(float *)((int)this + 0x88) =
       (*(float *)((int)this + 0x90) - *(float *)((int)this + 0x88)) * fVar9 +
       *(float *)((int)this + 0x88);
  fVar8 = *(float *)((int)this + 0x90) - *(float *)((int)this + 0x88);
  fVar7 = *(float *)((int)this + 0x8c) - *(float *)((int)this + 0x84);
  if (SQRT(fVar7 * fVar7 + fVar8 * fVar8) < 1.0) {
    *(undefined4 *)((int)this + 0x84) = *(undefined4 *)((int)this + 0x8c);
    *(undefined4 *)((int)this + 0x88) = *(undefined4 *)((int)this + 0x90);
  }
  if (*(char *)((int)this + 0x16a) == '\0') {
    *(undefined4 *)((int)this + 0x68) = 0;
    *(undefined4 *)((int)this + 0x6c) = 0;
  }
  else {
    fVar6 = FUN_00699730(*(float *)((int)this + 0x6c),*(float *)((int)this + 0x68));
    fVar6 = FUN_0069b840(*(float *)((int)this + 0x68),*(float *)((int)this + 0x6c),
                         (float)(fVar6 * (float10)fVar9));
    *(float *)((int)this + 0x68) = (float)fVar6;
  }
  fVar6 = FUN_00699730(*(float *)((int)this + 0x68),*(float *)((int)this + 0x6c));
  if (fVar6 < (float10)0.01) {
    *(undefined4 *)((int)this + 0x68) = *(undefined4 *)((int)this + 0x6c);
  }
  fVar7 = *(float *)((int)this + 0x70);
  fVar9 = (fVar7 - *(float *)((int)this + 100)) * fVar9 + *(float *)((int)this + 100);
  *(float *)((int)this + 100) = fVar9;
  if (ABS((float10)fVar9 - (float10)fVar7) < (float10)0.01) {
    *(float *)((int)this + 100) = fVar7;
  }
  cVar4 = (**(code **)(*(int *)this + 0x74))((void *)(this));
  if ((((cVar4 != '\0') && (*(char *)((int)this + 0x162) == '\0')) &&
      (*(char *)((int)this + 0x161) == '\0')) && (*(char *)((int)this + 0xe9) == '\0')) {
    FUN_005f5b40(this,(int *)((int)this + 0x4c));
    puVar1 = *(undefined4 **)((int)this + 0x118);
    if ((puVar1 != (undefined4 *)0x0) && (*(int *)((int)this + 0xf0) == 0)) {
      (**(code **)(*(int *)*puVar1 + 0x58))((void *)(*puVar1), puVar1);
    }
  }
  if ((*(int *)((int)this + 0x118) == 0) ||
     ((*(uint *)(*(int *)((int)this + 0x118) + 4) >> 0xe & 1) == 0)) {
LAB_005f71a3: ;
    if (*(char *)((int)this + 0x161) == '\0') goto LAB_005f71bc;
  }
  else if (*(char *)((int)this + 0x161) == '\0') {
    FUN_005f69a0((int)this);
    goto LAB_005f71a3;
  }
  if (*(char *)((int)this + 0x160) == '\0') {
    FUN_005f3cf0((int)this);
  }
LAB_005f71bc: ;
  uVar5 = FUN_005f2180((int)this);
  if (((char)uVar5 == '\0') || (cVar4 == '\0')) {
    cVar4 = '\0';
  }
  else {
    cVar4 = '\x01';
  }
  if (cVar4 == *this_00) {
    if (*(int **)((int)this + 0x60) != (int *)0x0) {
      fVar9 = *(float *)((int)this + 0xc4);
      fVar6 = FUN_00805040(*(int **)((int)this + 0x60));
      if (fVar6 != (float10)fVar9) {
        FUN_00804fc0(*(int **)((int)this + 0x60),fVar9);
      }
    }
  }
  else if (cVar4 == '\0') {
    (**(code **)(*(int *)this + 0x70))((void *)(this));
  }
  else {
    (**(code **)(*(int *)this + 0x6c))((void *)(this));
  }
  if (*(char *)((int)this + 0x16c) != '\0') {
    FUN_00804fc0(*(int **)((int)this + 0x60),0.0);
  }
  (**(code **)(*(int *)this + 0x68))((void *)(this));
  pWVar2 = *(LPCWSTR *)((int)this + 0xd4);
  if (*(LPCWSTR *)((int)this + 0xd0) != pWVar2) {
    *(LPCWSTR *)((int)this + 0xd0) = pWVar2;
    if ((*(int **)((int)this + 0x60) != (int *)0x0) && (*(char *)((int)this + 0x16c) == '\0')) {
      FUN_00808ad0(*(int **)((int)this + 0x60),pWVar2,0);
    }
  }
  iVar3 = *(int *)((int)this + 0xcc);
  if (*(int *)((int)this + 200) != iVar3) {
    *(int *)((int)this + 200) = iVar3;
    if ((*(int **)((int)this + 0x60) != (int *)0x0) && (*(char *)((int)this + 0x16c) == '\0')) {
      (**(code **)(**(int **)((int)this + 0x60) + 0x5c))((void *)(*(int *)((int)this + 0x60)), iVar3);
    }
  }
  fVar9 = *(float *)((int)this + 0xc0);
  if (*(float *)((int)this + 0xc4) != fVar9) {
    *(float *)((int)this + 0xc4) = fVar9;
    if ((*(int **)((int)this + 0x60) != (int *)0x0) && (*(char *)((int)this + 0x16c) == '\0')) {
      FUN_00804fc0(*(int **)((int)this + 0x60),
                   (float)*(byte *)((int)this + 0xcb) * 0.003921569 * fVar9);
    }
  }
  fVar9 = *(float *)((int)this + 0xd8);
  if (*(float *)((int)this + 0xdc) == fVar9) {
    if (*(float *)((int)this + 0xdc) != 0.0) {
      return;
    }
    if (*this_00 == '\0') {
      return;
    }
  }
  else {
    *(float *)((int)this + 0xdc) = fVar9;
    if (fVar9 != 0.0) {
      return;
    }
  }
  if (*(void **)((int)this + 0x14) != (void *)0x0) {
    FUN_0080d7c0(*(void **)((int)this + 0x14),0);
  }
  if (*(int *)((int)this + 0x3c) != 0) {
    (**(code **)(**(int **)((int)this + 0x34) + 0x88))((void *)(*(int *)((int)this + 0x34)), 0);
  }
  *this_00 = '\0';
  return;
}

// FUN_005f7490 @ 0x005f7490 (SporeApp(V2).c:253179) [ci_lift, code_label, frame]
void FUN_005f7490_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_005f7511();
  DWORD *pDVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  uint uVar7;
  float10 fVar8;
  ulonglong uVar9;
  float fVar10;
  float fVar11;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (*(int *)((int)this + 0x5c) == 0) {
    return;
  }
  if (*(int *)((int)this + 0x60) == 0) {
    return;
  }
  if (*(int *)((int)this + 0x14) == 0) {
    if (*(int *)((int)this + 0x3c) == 0) goto LAB_005f7511;
    iVar4 = GetInnerB(*(int *)((int)this + 0x3c));
  }
  else {
    iVar4 = rw_movie_BufferedWriter_GetBuffer(*(int *)((int)this + 0x14));
  }
  if (iVar4 != 0) {
    fVar10 = *(float *)((int)this + 0x84);
    fVar11 = *(float *)((int)this + 0x88);
    piVar2 = *(int **)((int)this + 0x60);
    if (*(int *)((int)this + 0x14) == 0) {
      if (*(int *)((int)this + 0x3c) == 0) {
        pvVar5 = (void *)0x0;
      }
      else {
        pvVar5 = (void *)GetInnerB(*(int *)((int)this + 0x3c));
      }
    }
    else {
      pvVar5 = (void *)rw_movie_BufferedWriter_GetBuffer(*(int *)((int)this + 0x14));
    }
    FUN_005f2390(pvVar5,piVar2,*(float *)((int)this + 100),fVar10,fVar11);
  }
LAB_005f7511: ;
  if ((*(int *)((int)this + 0x1b8) != 0) && (*(int *)((int)this + 0x1bc) != 0)) {
    pDVar1 = (DWORD *)((int)this + 0x1a0);
    if ((*(int *)((int)this + 0x1a0) == 0 && *(int *)((int)this + 0x1a4) == 0) &&
       (*(char *)((int)this + 0x184) != '\0')) {
      FUN_00804fc0(*(int **)((int)this + 0x5c),0.0);
      FUN_00805fe0(&local_10,*(int **)((int)this + 0x5c));
      if (0.0 < (local_8 + local_10) * 0.5) {
        FUN_00571e80(pDVar1);
        uVar6 = FUN_00435e90();
        FUN_00435ed0(0xfd91ff9d,uVar6);
      }
    }
    if (*pDVar1 != 0 || *(int *)((int)this + 0x1a4) != 0) {
      uVar9 = FUN_0093a5e0(pDVar1);
      uVar7 = (uint)(uVar9 >> 0x20);
      uStack_c = uVar7 & 0x80000000;
      fVar8 = (-(float10)(longlong)(((ulonglong)uVar7 & 0x80000000) << 0x20) +
              (float10)(uVar9 & 0x7fffffffffffffff)) * (float10)0.0005;
      local_10 = (float)fVar8;
      if ((float10)0.5 <= fVar8) {
        if (1.0 <= local_10) {
          *(undefined1 *)((int)this + 0x184) = 0;
          FUN_00804fc0(*(int **)((int)this + 0x5c),(float)*(byte *)((int)this + 0xcb) * 0.003921569)
          ;
          FUN_00804fc0(*(int **)((int)this + 0x1b8),0.65);
          FUN_00808210(*(int **)((int)this + 0x1b8),0x3f666666);
          FUN_00804fc0(*(int **)((int)this + 0x1bc),0.0);
          FUN_0093a2e0(pDVar1);
        }
        else {
          local_10 = (local_10 - 0.5) * 2.0;
          FUN_00804fc0(*(int **)((int)this + 0x5c),
                       (float)*(byte *)((int)this + 0xcb) * 0.003921569 * local_10);
          FUN_00804fc0(*(int **)((int)this + 0x1b8),(1.0 - local_10) * 0.35000002 + 0.65);
          FUN_00808210(*(int **)((int)this + 0x1b8),
                       (int)((1.0 - local_10 * local_10) * 0.30000007 + 0.9));
          FUN_00804fc0(*(int **)((int)this + 0x1bc),0.0);
        }
      }
      else {
        local_10 = local_10 * 2.0;
        FUN_00804fc0(*(int **)((int)this + 0x5c),0.0);
        FUN_00804fc0(*(int **)((int)this + 0x1b8),local_10);
        FUN_00808210(*(int **)((int)this + 0x1b8),(int)(local_10 * local_10 * 0.95000005 + 0.25));
        FUN_00804fc0(*(int **)((int)this + 0x1bc),1.0 - local_10);
      }
    }
  }
  FUN_005f6f40(this,param_1);
  puVar3 = *(undefined4 **)((int)this + 0x118);
  if ((((*(int *)((int)this + 0x17c) != 0) && (*(int *)(*(int *)((int)this + 0x17c) + 0xc) != 0)) &&
      (*(char *)((int)this + 0x19a) == '\0')) &&
     ((puVar3 != (undefined4 *)0x0 && (((uint)puVar3[1] >> 0xe & 1) != 0)))) {
    puVar3[1] = puVar3[1] & 0xfffffffd;
    puVar3[1] = puVar3[1] | 8;
    *(undefined1 *)(puVar3 + 0x17) = 7;
    FUN_004b31d0(*(void **)(*(int *)((int)this + 0x17c) + 0xc),(int)puVar3,(int *)*puVar3,(int *)0x0
                 ,(void *)0x0);
    *(undefined1 *)((int)this + 0x19a) = 1;
  }
  return;
}
#undef local_10
#undef uStack_c
#undef local_8

// FUN_00e1ef90 @ 0x00e1ef90 (SporeApp(V2).c:1606993) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00e1ef90_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0x00000000;
  void *pvVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  void *pvVar6;
  int *unaff_EBX;
  int unaff_retaddr;
  undefined4 uVar7;
  undefined4 uVar8;
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define aiStack_14 GHIDRA_FARR(int, [4], 0x14)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  if (param_1 != (int *)0x0) {
    iVar3 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    if (iVar3 + 0xf999ad3eU <
        (uint)((*(int *)((int)this + 0xc4) - *(int *)((int)this + 0xc0)) / 0xc)) {
      uVar8 = 0;
      uVar7 = 0x60b0e48;
      piVar4 = (int *)(**(code **)(*param_1 + 0xf0))((void *)(param_1));
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,unaff_retaddr);
      }
      if ((char)unaff_retaddr == '\0') {
        FUN_005ed6c0(*(void **)((int)this + 0xbc));
      }
      else {
        piVar4 = (int *)EA_Audio_GetSystemAT();
        if (piVar4 == (int *)0x0) {
          uVar5 = 0;
        }
        else {
          uVar5 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
        }
        FUN_00435ed0(0x8821b509,uVar5);
        pvVar1 = *(void **)(*(int *)((int)this + 0xc0) + 8 + (iVar3 + 0xf999ad3eU) * 0xc);
        iVar3 = FUN_00b3d3f0();
        pvVar6 = *(void **)(iVar3 + 0x5c);
        iVar3 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
        FUN_00e30a60(pvVar6,iVar3);
        FUN_00eada10((void *)((int)this + 0x34),(int *)((int)pvVar1 + 0xc));
        if (*(int *)(*(int *)((int)this + 0x44) + 0x2c) != -1) {
          aiStack_14[0] = 0;
          aiStack_14[1] = 0;
          aiStack_14[2] = 0;
          iVar3 = FUN_00432f10(*(int *)(*(int *)((int)this + 0x44) + 0x2c));
          if (iVar3 != -1) {
            piStack_4 = (int *)0x0;
            unaff_EBX = (int *)PropertyManager();
            iVar2 = *unaff_EBX;
            piVar4 = FUN_00a16f40((int *)&piStack_4);
            (**(code **)(iVar2 + 0x2c))(iVar3,DAT_015a5200,piVar4);
            if (piStack_4 != (int *)0x0) {
              FUN_006a1250(piStack_4,0x4aa3989,aiStack_14,uVar7,uVar8);
              if (aiStack_14[0] != 0) {
                unaff_EBX = (int *)PropertyManager();
                iVar3 = *unaff_EBX;
                piVar4 = FUN_00a16f40((int *)&stack0x00000000);
                (**(code **)(iVar3 + 0x2c))(aiStack_14[0],aiStack_14[2],piVar4);
              }
              if (piStack_4 != (int *)0x0) {
                (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
              }
            }
          }
        }
        pvVar6 = (void *)DoAllocateBuckets_e68c90(100,&DAT_013f6b3c,0);
        if (pvVar6 == (void *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = FUN_0059f030(pvVar6,*(int *)((int)pvVar1 + 0xc),
                                *(undefined4 *)((int)pvVar1 + 0x10),
                                *(undefined4 *)((int)pvVar1 + 0x14),
                                *(int *)(*(int *)((int)this + 0x44) + 0x2c),0x14880158,0,1);
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
        }
        FUN_005ee480(*(void **)((int)this + 0xbc),pvVar1,*(int **)((int)this + 0x44),(char)piVar4);
        iVar3 = (**(code **)(*param_1 + 0x34))((void *)(param_1));
        (**(code **)(*param_1 + 0xc0))((void *)(param_1), auStack_1c,0,*(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 4))
        ;
        FUN_008283a0(*(void **)((int)this + 0xbc),ghidra_p2f((void *)(pvVar1)),ghidra_p2f((void *)(unaff_EBX)),-10.0,5.0);
        FUN_005ed320(*(void **)((int)this + 0xbc),2);
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 8))((void *)(piVar4));
          return GHIDRA_UNKNOWN_RET;
        }
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_1c
#undef aiStack_14
#undef piStack_4
