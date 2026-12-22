/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01033f50 @ 0x01033f50 (SporeApp(V2).c:1940836) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_01033f50_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x58);
  undefined4 stack0xffffff9c;
  int *piVar1;
  void *this;
  undefined4 *puVar2;
  undefined4 uVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  longlong lVar8;
#define afStack_58 GHIDRA_FARR(float, [3], 0x58)
#define afStack_4c GHIDRA_FARR(float, [3], 0x4c)
#define afStack_40 GHIDRA_FARR(float, [3], 0x40)
#define afStack_34 GHIDRA_FARR(float, [3], 0x34)
#define afStack_28 GHIDRA_FARR(float, [3], 0x28)
#define afStack_1c GHIDRA_FARR(float, [3], 0x1c)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x58))((void *)(param_1));
  if ((piVar1 == (int *)0x0) ||
     (this = (void *)(**(code **)(*piVar1 + 8))((void *)(piVar1), 0xce9f6639), this == (void *)0x0)) {
    return 0;
  }
  puVar2 = FUN_00c0e040((int)this);
  if (puVar2 == (undefined4 *)0x3cc7f55) {
    return 1;
  }
  uVar3 = FUN_00c0e420((int)this);
  if (((char)uVar3 == '\0') &&
     (fVar7 = FUN_00a049f0(*(int *)((int)this + 0xb54),param_1[0x26]), fVar7 < (float10)1)) {
    return 1;
  }
  switch(param_1[0x1d]) {
  case 1: ;
    iVar6 = *(int *)((int)this + 0x5a8);
    pfVar5 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0), 0);
    pfVar5 = FUN_00436ce0((float *)&stack0xffffff9c,pfVar5);
    uVar3 = 6;
    goto LAB_01034187;
  case 2: ;
    iVar6 = *(int *)((int)this + 0x5a8);
    pfVar5 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0), 0);
    pfVar5 = FUN_00436ce0(afStack_58,pfVar5);
    uVar3 = 7;
    goto LAB_01034187;
  case 3: ;
    iVar6 = *(int *)((int)this + 0x5a8);
    pfVar4 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0), 0);
    pfVar5 = afStack_4c;
    break;
  case 4: ;
    iVar6 = *(int *)((int)this + 0x5a8);
    pfVar5 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0), 0);
    pfVar5 = FUN_00436ce0(afStack_40,pfVar5);
    fVar7 = (float10)(**(code **)(*(int *)((int)this + 0x5a8) + 0x58))((void *)((int)this + 0x5a8), 0xffffffff,0,pfVar5);
    (**(code **)(iVar6 + 0x18))((float)fVar7);
    return 0;
  case 5: ;
    iVar6 = *(int *)((int)this + 0x5a8);
    pfVar5 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0), 0);
    pfVar5 = FUN_00436ce0(afStack_34,pfVar5);
    fVar7 = (float10)(**(code **)(*(int *)((int)this + 0x5a8) + 0x58))((void *)((int)this + 0x5a8), 0xffffffff,7,pfVar5);
    (**(code **)(iVar6 + 0x18))((float)fVar7);
    return 0;
  case 6: ;
    puVar2 = FUN_00c0e040((int)this);
    if (puVar2 != (undefined4 *)0x3cc80e8) {
      iVar6 = *(int *)((int)this + 0x5a8);
      pfVar5 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0), 0);
      pfVar5 = FUN_00436ce0(afStack_10,pfVar5);
      fVar7 = (float10)(**(code **)(*(int *)((int)this + 0x5a8) + 0x58))((void *)((int)this + 0x5a8), 0xffffffff,5,pfVar5);
      (**(code **)(iVar6 + 0x18))((float)fVar7);
      return 0;
    }
    lVar8 = FUN_00bc3190((int)(param_1 + 0x1e));
    if (((int)((ulonglong)lVar8 >> 0x20) == 0) && ((uint)lVar8 < 0x2711)) {
      return 1;
    }
    iVar6 = FUN_00c12190(this,(int *)0x3cc838c);
    param_1[0x26] = iVar6;
    return 1;
  case 7: ;
    iVar6 = *(int *)((int)this + 0x5a8);
    pfVar5 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0), 0);
    pfVar5 = FUN_00436ce0(afStack_28,pfVar5);
    fVar7 = (float10)(**(code **)(*(int *)((int)this + 0x5a8) + 0x58))((void *)((int)this + 0x5a8), 0xffffffff,6,pfVar5);
    (**(code **)(iVar6 + 0x18))((float)fVar7);
    return 0;
  case 8: ;
    iVar6 = *(int *)((int)this + 0x5a8);
    pfVar4 = (float *)(**(code **)(*(int *)((int)this + 0xc0) + 0x2c))((void *)((int)this + 0xc0), 0);
    pfVar5 = afStack_1c;
    break;
  default: ;
    return 1;
  }
  pfVar5 = FUN_00436ce0(pfVar5,pfVar4);
  uVar3 = 0x12;
LAB_01034187: ;
  fVar7 = (float10)(**(code **)(*(int *)((int)this + 0x5a8) + 0x58))((void *)((int)this + 0x5a8), 0xffffffff,uVar3,pfVar5);
  (**(code **)(iVar6 + 0x18))((float)fVar7);
  return 0;
}
#undef afStack_58
#undef afStack_4c
#undef afStack_40
#undef afStack_34
#undef afStack_28
#undef afStack_1c
#undef afStack_10

// FUN_01034260 @ 0x01034260 (SporeApp(V2).c:1940946) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_01034260_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x90);
  undefined4 stack0xffffff6c;
  bool bVar1;
  int *piVar2;
  void *this_00;
  void *this_01;
  float *pfVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  int iVar9;
#define iStack_8c GHIDRA_FVAR(int, 0x8c)
#define aiStack_88 GHIDRA_FARR(int, [6], 0x88)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_38 GHIDRA_FVAR(undefined1, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define afStack_14 GHIDRA_FARR(float, [5], 0x14)
  
  *(int *)((int)this + 0x74) = param_1;
  FUN_00bc3130((int)this + 0x78);
  piVar2 = (int *)(**(code **)(*(int *)this + 0x58))((void *)(this));
  if (piVar2 == (int *)0x0) {
    return;
  }
  this_00 = (void *)(**(code **)(*piVar2 + 8))((void *)(piVar2), 0xce9f6639);
  if (this_00 == (void *)0x0) {
    return;
  }
  bVar1 = false;
  bVar6 = false;
  *(undefined4 *)((int)this + 0x98) = 0;
  switch(*(undefined4 *)((int)this + 0x74)) {
  case 1: ;
    uVar5 = FUN_00c12310(this_00,(int *)0x3cc7f35);
    bVar6 = bVar1;
    break;
  case 2: ;
    FUN_00c12310(this_00,(int *)0x3cc7f55);
    uVar5 = FUN_00c12190(this_00,(int *)0x3cc83ce);
    bVar6 = bVar1;
    break;
  case 3: ;
    FUN_00c12310(this_00,(int *)0x3cc7f55);
    piVar2 = (int *)0x5c01ade;
    goto LAB_01034399;
  case 4: ;
    FUN_00c12310(this_00,(int *)0x3cc7f55);
    uVar5 = FUN_00c12190(this_00,(int *)0x3cc7fd0);
    bVar6 = bVar1;
    break;
  case 5: ;
    FUN_00c12310(this_00,(int *)0x3cc7f55);
    uVar5 = FUN_00c12190(this_00,(int *)0x3cc8401);
    bVar6 = bVar1;
    break;
  case 6: ;
    FUN_00c12310(this_00,(int *)0x3cc7f55);
    piVar2 = (int *)0x3cc80e8;
LAB_01034399: ;
    uVar5 = FUN_00c12190(this_00,piVar2);
    bVar6 = true;
    break;
  case 7: ;
    piVar2 = (int *)0x4286319;
    goto LAB_010342ca;
  case 8: ;
    piVar2 = (int *)0x428631a;
LAB_010342ca: ;
    uVar5 = FUN_00c12310(this_00,piVar2);
    *(undefined4 *)((int)this + 0x98) = uVar5;
    *(undefined4 *)((int)this_00 + 0x2b0) = 6;
  default: ;
    goto switchD_010342bb_default;
  }
  *(undefined4 *)((int)this + 0x98) = uVar5;
switchD_010342bb_default: ;
  uStack_70 = DAT_016df2f8;
  uStack_6c = DAT_016df2fc;
  iStack_68 = DAT_016df300;
  uStack_24 = 0x40000000;
  uStack_64 = 0x3f800000;
  uStack_20 = 0x3f666666;
  aiStack_88[1] = 0;
  aiStack_88[2] = 0;
  aiStack_88[3] = 0;
  uStack_60 = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_1c = 0x7f7fffff;
  uStack_18 = 0;
  afStack_14[0] = 0.0;
  (**(code **)(*(int *)((int)this_00 + 0xc0) + 0xdc))((void *)((int)this_00 + 0xc0), aiStack_88 + 1);
  if ((aiStack_88[0] != 0) && (*(int *)(aiStack_88[0] + -4) != 0)) {
    FUN_00f47380(aiStack_88[0]);
  }
  FUN_00c0cff0(this_00,0.0);
  if (bVar6) {
    iStack_8c = DAT_016df300;
    bVar6 = false;
    this_01 = (void *)FUN_00b3d350();
    iVar9 = 10;
    do {
      iVar9 = iVar9 + -1;
      if (iVar9 < 0) {
        if (!bVar6) {
          return;
        }
        break;
      }
      fVar8 = 30.0;
      fVar7 = 20.0;
      pfVar3 = (float *)(**(code **)(*(int *)((int)this_00 + 0xc0) + 0x2c))((void *)((int)this_00 + 0xc0));
      iVar4 = FUN_00b81780(this_01,afStack_14,pfVar3,fVar7,fVar8);
      iStack_8c = *(int *)(iVar4 + 8);
      uVar5 = FUN_00b7e3e0(this_01,(float *)&stack0xffffff6c);
      bVar6 = (char)uVar5 == '\0';
    } while (!bVar6);
    iVar9 = *(int *)((int)this_00 + 0xc0);
    uVar5 = FUN_00ad29d0(aiStack_88,(undefined4 *)&stack0xffffff6c,0x3f800000,0x40000000);
    (**(code **)(iVar9 + 0xdc))(uVar5);
    if ((iStack_8c != 0) && (*(int *)(iStack_8c + -4) != 0)) {
      FUN_00f47380(iStack_8c);
    }
    FUN_00c0cff0(this_00,2.8026e-45);
  }
  return;
}
#undef iStack_8c
#undef aiStack_88
#undef uStack_70
#undef uStack_6c
#undef iStack_68
#undef uStack_64
#undef uStack_60
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef afStack_14
