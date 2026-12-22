/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0096b310 @ 0x0096b310 (SporeApp(V2).c:873325) [vcall_this]
void FUN_0096b310(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f384,0);
  return;
}

// FUN_0096b3a0 @ 0x0096b3a0 (SporeApp(V2).c:873359) [regvars, vcall_this]
undefined4 FUN_0096b3a0(int *param_1)
{
  char cVar1;
  uint3 extraout_var;
  undefined4 uVar2;
  
  cVar1 = FUN_00b1fbf0();
  if (cVar1 != '\0') {
    uVar2 = (**(code **)(*param_1 + 0xa0))((void *)(param_1), 1);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return (uint)extraout_var << 8;
}

// FUN_0096b460 @ 0x0096b460 (SporeApp(V2).c:873376) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_0096b460_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0096b5ad();
  byte bVar1;
  uint in_EAX;
  int iVar2;
  float fVar3;
  undefined4 uVar4;
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
  
  if (param_4 != 8) {
    return in_EAX & 0xffffff00;
  }
  local_10 = param_2;
  local_14 = param_1;
  iVar2 = (**(code **)(*(int *)this + 0x90))((void *)(this));
  *(int *)((int)this + 0x218) = iVar2;
  if (iVar2 == -1) goto LAB_0096b5ad;
  switch(iVar2) {
  case 0: ;
  case 1: ;
    bVar1 = *(byte *)((int)this + 0x214) & 1;
    break;
  case 2: ;
  case 3: ;
  case 4: ;
  case 5: ;
  case 6: ;
  case 7: ;
  case 8: ;
  case 9: ;
    bVar1 = *(byte *)((int)this + 0x214) & 2;
    break;
  default: ;
    goto switchD_0096b4aa_default;
  }
  if (bVar1 == 0) {
    *(undefined4 *)((int)this + 0x218) = 0xffffffff;
  }
switchD_0096b4aa_default: ;
  if (*(int *)((int)this + 0x218) == -1) goto LAB_0096b5ad;
  iVar2 = *(int *)(*(int *)((int)this + 0x38) + 4);
  (**(code **)(**(int **)((int)this + 0x34) + 0x3c))((void *)(*(int *)((int)this + 0x34)), &fStack_20);
  (**(code **)(iVar2 + 0xc4))(&local_14);
  switch(*(undefined4 *)((int)this + 0x218)) {
  case 0: ;
  case 1: ;
  case 2: ;
  case 4: ;
  case 6: ;
    fVar3 = fStack_20 - *(float *)((int)this + 0x88);
    break;
  case 3: ;
  case 5: ;
  case 9: ;
    fVar3 = *(float *)((int)this + 0x90) - fStack_20;
    goto LAB_0096b528;
  case 7: ;
    fVar3 = *(float *)((int)this + 0x90) - fStack_20;
    break;
  case 8: ;
    fVar3 = fStack_20 - *(float *)((int)this + 0x88);
LAB_0096b528: ;
    *(float *)((int)this + 0x21c) = fVar3;
    fVar3 = *(float *)((int)this + 0x94) - fStack_1c;
    goto LAB_0096b584;
  default: ;
    goto switchD_0096b513_default;
  }
  *(float *)((int)this + 0x21c) = fVar3;
  fVar3 = fStack_1c - *(float *)((int)this + 0x8c);
LAB_0096b584: ;
  *(float *)((int)this + 0x220) = fVar3;
switchD_0096b513_default: ;
  fVar3 = (float)(**(code **)(**(int **)((int)this + 0x34) + 0x54))((void *)(*(int *)((int)this + 0x34)), 1);
  if (fVar3 != (float)((int)this + 4)) {
    fStack_20 = 1.4013e-45;
    fStack_1c = (float)((int)this + 4);
    (**(code **)(**(int **)((int)this + 0x34) + 0x58))((void *)(*(int *)((int)this + 0x34)));
  }
LAB_0096b5ad: ;
  uVar4 = (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef fStack_20
#undef fStack_1c
#undef local_14
#undef local_10

// FUN_0096ba00 @ 0x0096ba00 (SporeApp(V2).c:873485)
void * FUN_0096ba00(void *this, int param_1)
{
  void *pvVar1;
  
  if (param_1 == 0x6f0c6ff6) {
    return this;
  }
  if (param_1 != -0x113a7c7e) {
    pvVar1 = (void *)FUN_00951240(this,param_1);
    return pvVar1;
  }
  if (this != (void *)0x0) {
    return (void *)((int)this + 4);
  }
  return (void *)0x0;
}

// FUN_0096bcd0 @ 0x0096bcd0 (SporeApp(V2).c:873505) [vcall_this]
void FUN_0096bcd0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01441d2c;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_0096bd00 @ 0x0096bd00 (SporeApp(V2).c:873520) [vcall_this]
void FUN_0096bd00(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x224);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x224) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x228);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x228) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x22c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x22c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00961e80(param_1);
  return;
}

// FUN_0096bdd0 @ 0x0096bdd0 (SporeApp(V2).c:873572) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_var, vcall_unknown_this]
undefined4 FUN_0096bdd0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  undefined4 stack0xffffffe0;
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  float unaff_ESI;
  float unaff_EDI;
  int iVar4;
  float fVar5;
  float *pfVar6;
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
  
  if (this == (void *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (int)this + 4;
  }
  fStack_24 = 1.4013e-45;
  fStack_28 = 1.3843458e-38;
  iVar1 = (**(code **)(**(int **)((int)this + 0x34) + 0x54))((void *)(*(int *)((int)this + 0x34)));
  if (iVar1 == iVar4) {
    iVar4 = *(int *)(*(int *)((int)this + 0x38) + 4);
    (**(code **)(**(int **)((int)this + 0x34) + 0x3c))((void *)(*(int *)((int)this + 0x34)), &fStack_2c);
    (**(code **)(iVar4 + 0xc4))(&stack0xffffffe0);
    switch(*(undefined4 *)((int)this + 0x218)) {
    case 0: ;
    case 1: ;
      fStack_24 = fStack_2c - *(float *)((int)this + 0x21c);
      break;
    case 2: ;
      fStack_24 = fStack_2c - *(float *)((int)this + 0x21c);
      if (unaff_ESI - fStack_24 < *(float *)((int)this + 0x318)) {
        fStack_24 = unaff_ESI - *(float *)((int)this + 0x318);
      }
      if (*(float *)((int)this + 0x310) < unaff_ESI - fStack_24) {
        pcVar3 = *(code **)(*(int *)((int)this + 4) + 0x60);
        pfVar6 = &fStack_24;
        fStack_24 = unaff_ESI - *(float *)((int)this + 0x310);
        goto LAB_0096c3bf;
      }
      break;
    case 3: ;
      fStack_2c = *(float *)((int)this + 0x21c) + fStack_2c;
      if (fStack_2c - fStack_24 < *(float *)((int)this + 0x318)) {
        fStack_2c = *(float *)((int)this + 0x318) + fStack_24;
      }
      if (*(float *)((int)this + 0x310) < fStack_2c - fStack_24) {
        pcVar3 = *(code **)(*(int *)((int)this + 4) + 0x60);
        pfVar6 = &fStack_24;
        goto LAB_0096c3bf;
      }
      break;
    case 4: ;
      fVar5 = fStack_28 - *(float *)((int)this + 0x220);
      if (fStack_18 - fVar5 < *(float *)((int)this + 0x31c)) {
        fVar5 = fStack_18 - *(float *)((int)this + 0x31c);
      }
      if (*(float *)((int)this + 0x314) < fStack_18 - fVar5) {
        pcVar3 = *(code **)(*(int *)((int)this + 4) + 0x60);
        pfVar6 = &fStack_24;
        goto LAB_0096c3bf;
      }
      break;
    case 5: ;
      fVar5 = *(float *)((int)this + 0x220) + fStack_28;
      if (fVar5 - unaff_EDI < *(float *)((int)this + 0x31c)) {
        fVar5 = *(float *)((int)this + 0x31c) + unaff_EDI;
      }
      if (*(float *)((int)this + 0x314) < fVar5 - unaff_EDI) {
        pcVar3 = *(code **)(*(int *)((int)this + 4) + 0x60);
        pfVar6 = &fStack_24;
        goto LAB_0096c3bf;
      }
      break;
    case 6: ;
      fStack_24 = fStack_2c - *(float *)((int)this + 0x21c);
      fVar5 = fStack_28 - *(float *)((int)this + 0x220);
      if (unaff_ESI - fStack_24 < *(float *)((int)this + 0x318)) {
        fStack_24 = unaff_ESI - *(float *)((int)this + 0x318);
      }
      if (fStack_18 - fVar5 < *(float *)((int)this + 0x31c)) {
        fVar5 = fStack_18 - *(float *)((int)this + 0x31c);
      }
      if (*(float *)((int)this + 0x310) < unaff_ESI - fStack_24) {
        fStack_24 = unaff_ESI - *(float *)((int)this + 0x310);
      }
      if (*(float *)((int)this + 0x314) < fStack_18 - fVar5) {
        pcVar3 = *(code **)(*(int *)((int)this + 4) + 0x60);
        pfVar6 = &fStack_24;
        goto LAB_0096c3bf;
      }
      break;
    case 7: ;
      fVar5 = fStack_28 - *(float *)((int)this + 0x220);
      if (fStack_18 - fVar5 < *(float *)((int)this + 0x31c)) {
        fVar5 = fStack_18 - *(float *)((int)this + 0x31c);
      }
      if (*(float *)((int)this + 0x314) < fStack_18 - fVar5) {
        pcVar3 = *(code **)(*(int *)((int)this + 4) + 0x60);
        pfVar6 = &fStack_24;
        goto LAB_0096c3bf;
      }
      break;
    case 8: ;
      fStack_24 = fStack_2c - *(float *)((int)this + 0x21c);
      if (unaff_ESI - fStack_24 < *(float *)((int)this + 0x318)) {
        fStack_24 = unaff_ESI - *(float *)((int)this + 0x318);
      }
      if (*(float *)((int)this + 0x310) < unaff_ESI - fStack_24) {
        fStack_24 = unaff_ESI - *(float *)((int)this + 0x310);
      }
      break;
    case 9: ;
    }
    pcVar3 = *(code **)(*(int *)((int)this + 4) + 0x60);
    pfVar6 = &fStack_24;
  }
  else {
    fStack_28 = param_1;
    uVar2 = (**(code **)(*(int *)this + 0x90))((void *)(this));
    switch(uVar2) {
    case 2: ;
    case 3: ;
      pfVar6 = (float *)0x1009;
      break;
    case 4: ;
    case 5: ;
      pfVar6 = (float *)0x1008;
      break;
    case 6: ;
    case 9: ;
      pfVar6 = (float *)0x100a;
      break;
    case 7: ;
    case 8: ;
      pfVar6 = (float *)0x100b;
      break;
    default: ;
      pfVar6 = (float *)0x1002;
    }
    pcVar3 = *(code **)(*(int *)((int)this + 4) + 0x78);
  }
LAB_0096c3bf: ;
  (*pcVar3)((void *)((int)this + 4), pfVar6);
  uVar2 = (**(code **)(*(int *)((int)this + 4) + 0x90))((void *)((int)this + 4));
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_18

// FUN_0096c430 @ 0x0096c430 (SporeApp(V2).c:873727) [frame, vcall_this]
uint FUN_0096c430(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  int *piVar2;
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  if ((param_1[2] == 0x287259f6) && (param_1[3] == 0x4f0dd487)) {
    if (*(int *)((int)this + 0x38) != 0) {
      local_10 = *(int *)((int)this + 0x84);
      local_14 = 0x8f4d1282;
      if (local_10 == 0) {
        local_10 = *(int *)((int)this + 0x80);
      }
      piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x228) + 0x10))((void *)(*(int *)((int)this + 0x228)));
      uStack_c = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
      param_1 = (undefined4 *)(**(code **)(*(int *)((int)this + 4) + 0x114))((void *)((int)this + 4), auStack_1c);
    }
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  uVar1 = FUN_00950bb0(this,param_1);
  return uVar1;
}
#undef auStack_1c
#undef local_14
#undef local_10
#undef uStack_c

// FUN_0096c5d0 @ 0x0096c5d0 (SporeApp(V2).c:873756) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_0096c5d0_ghidra(void *this, void *param_1)
{
  undefined4 stack0xffffffe4;
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  float *pfVar5;
  
  if ((*(int *)((int)this + 0x1e0) != 0) && (*(int **)((int)this + 0x1e0) != (int *)0x0)) {
    iVar2 = (**(code **)(**(int **)((int)this + 0x1e0) + 0xc))((void *)(*(int *)((int)this + 0x1e0)));
    if (iVar2 != 0) {
      uVar1 = *(undefined4 *)((int)this + 0x1dc);
      uVar3 = (**(code **)(**(int **)((int)this + 0x1e0) + 0x10))((void *)(*(int *)((int)this + 0x1e0)), param_1,(int)this + 0x230);
      if ((*(byte *)((int)this + 0x214) & 8) != 0) {
        uVar3 = (**(code **)(**(int **)((int)this + 0x1e0) + 0x10))
                          ((void *)(*(int *)((int)this + 0x1e0)), param_1,(int)this + 0x240,&stack0xffffffe4);
      }
      if ((*(byte *)((int)this + 0x214) & 0x20) != 0) {
        iVar2 = 2;
        pfVar5 = (float *)((int)this + 0x25c);
        do {
          pfVar4 = pfVar5 + -3;
          if ((pfVar5[-3] <= pfVar5[-1] && pfVar5[-1] != pfVar5[-3]) &&
             (pfVar5[-2] <= *pfVar5 && *pfVar5 != pfVar5[-2])) {
            pfVar4 = (float *)(**(code **)(**(int **)((int)this + 0x1e0) + 0x10))
                                        ((void *)(*(int *)((int)this + 0x1e0)), uVar1,pfVar4,&stack0xffffffe4);
          }
          iVar2 = iVar2 + 1;
          pfVar5 = pfVar5 + 4;
        } while (iVar2 < 10);
        return CONCAT31((int3)((uint)pfVar4 >> 8),1);
      }
      goto LAB_0096c6d7;
    }
  }
  uVar3 = FUN_00960310(this,param_1);
LAB_0096c6d7: ;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_0096c6f0 @ 0x0096c6f0 (SporeApp(V2).c:873799) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_0096c6f0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xa0);
  extern uint LAB_0096cb2e();
  undefined4 stack0xffffff54;
  char cVar1;
  uint in_EAX;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  float *pfVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  char cVar10;
  float fVar11;
  float fVar12;
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define afStack_70 GHIDRA_FARR(float, [4], 0x70)
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define auStack_20 GHIDRA_FARR(undefined1, [8], 0x20)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define pfStack_8 GHIDRA_FVAR(float *, 0x8)
  
  if (((char)param_1[0x84] == '\0') || (param_1[0x78] == 0)) {
    return in_EAX & 0xffffff00;
  }
  (**(code **)(*param_1 + 0xa0))((void *)(param_1));
  if ((int *)param_1[0x78] == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*(int *)param_1[0x78] + 0xc))();
  }
  cVar10 = iVar2 != 0;
  if ((bool)cVar10) {
    uVar9 = 0;
    do {
      fStack_98 = 0.0;
      fStack_94 = 0.0;
      cVar1 = (**(code **)(*(int *)param_1[0x78] + 0x18))(&fStack_98,0,uVar9);
      fVar12 = fStack_94;
      fVar11 = fStack_98;
      if (cVar1 == '\0') {
        if (uVar9 == 0) {
          fVar12 = (float)param_1[0x25] - (float)param_1[0x23];
          fVar11 = (float)param_1[0x24] - (float)param_1[0x22];
        }
        else if (uVar9 == 1) {
          fVar12 = 20.0;
        }
      }
      afStack_70[uVar9 * 2 + 1] = fVar12;
      afStack_70[uVar9 * 2] = fVar11;
      uVar9 = uVar9 + 1;
    } while (uVar9 < 10);
  }
  else {
    iStack_60 = 0;
    fStack_58 = 0.0;
    fStack_4c = 0.0;
    fStack_44 = 0.0;
    iStack_40 = 0;
    iStack_3c = 0;
    fStack_38 = 0.0;
    iStack_34 = 0;
    iStack_30 = 0;
    fStack_2c = 0.0;
    fStack_28 = 0.0;
    fStack_24 = 0.0;
    afStack_70[3] = 20.0;
  }
  uVar9 = param_1[0x85];
  if (((uVar9 & 0x20) != 0) && ((bool)cVar10)) {
    param_1[0x94] = 0;
    param_1[0x96] = iStack_60;
    param_1[0x95] = 0;
    param_1[0x97] = (int)((float)param_1[0x25] - (float)param_1[0x23]);
    fVar12 = ((float)param_1[0x24] - (float)param_1[0x22]) - fStack_58;
    param_1[0x98] = (int)fVar12;
    param_1[0x9a] = (int)(fVar12 + fStack_58);
    param_1[0x99] = 0;
    param_1[0x9b] = (int)((float)param_1[0x25] - (float)param_1[0x23]);
    param_1[0x9c] = 0;
    param_1[0x9e] = (int)((float)param_1[0x24] - (float)param_1[0x22]);
    param_1[0x9d] = 0;
    param_1[0x9f] = (int)fStack_4c;
    param_1[0xa0] = 0;
    param_1[0xa2] = (int)((float)param_1[0x24] - (float)param_1[0x22]);
    fVar12 = ((float)param_1[0x25] - (float)param_1[0x23]) - fStack_44;
    param_1[0xa1] = (int)fVar12;
    param_1[0xa3] = (int)(fVar12 + fStack_44);
    param_1[0xa4] = 0;
    param_1[0xa6] = iStack_40;
    param_1[0xa5] = 0;
    param_1[0xa7] = iStack_3c;
    param_1[0xa8] = (int)(((float)param_1[0x24] - (float)param_1[0x22]) - fStack_38);
    param_1[0xaa] = (int)((float)param_1[0x24] - (float)param_1[0x22]);
    param_1[0xab] = iStack_34;
    param_1[0xae] = iStack_30;
    param_1[0xa9] = 0;
    param_1[0xac] = 0;
    param_1[0xad] = (int)(((float)param_1[0x25] - (float)param_1[0x23]) - fStack_2c);
    param_1[0xaf] = (int)((float)param_1[0x25] - (float)param_1[0x23]);
    param_1[0xb0] = (int)(((float)param_1[0x24] - (float)param_1[0x22]) - fStack_28);
    param_1[0xb2] = (int)((float)param_1[0x24] - (float)param_1[0x22]);
    param_1[0xb1] = (int)(((float)param_1[0x25] - (float)param_1[0x23]) - fStack_24);
    param_1[0xb3] = (int)((float)param_1[0x25] - (float)param_1[0x23]);
    if ((uVar9 & 8) != 0) {
      param_1[0x91] = (int)fStack_4c;
      fStack_4c = fStack_4c + afStack_70[3];
      param_1[0x92] = param_1[0x98];
      param_1[0x90] = iStack_60;
      param_1[0x93] = (int)fStack_4c;
    }
    param_1[0x8d] = (int)fStack_4c;
    param_1[0x8e] = param_1[0x98];
    param_1[0x8c] = iStack_60;
    param_1[0x8f] = param_1[0xa1];
    goto LAB_0096cb6e;
  }
  if ((uVar9 & 8) == 0) {
LAB_0096cb2e: ;
    param_1[0x8d] = 0;
  }
  else {
    param_1[0x90] = 0;
    param_1[0x92] = (int)((float)param_1[0x24] - (float)param_1[0x22]);
    param_1[0x91] = 0;
    param_1[0x93] = (int)afStack_70[3];
    if (!(bool)cVar10) goto LAB_0096cb2e;
    param_1[0x8d] = param_1[0x93];
  }
  param_1[0x8c] = 0;
  param_1[0x8e] = (int)((float)param_1[0x24] - (float)param_1[0x22]);
  param_1[0x8f] = (int)((float)param_1[0x25] - (float)param_1[0x23]);
LAB_0096cb6e: ;
  if (((uVar9 & 0x10) == 0) || ((uVar9 & 8) == 0)) {
    if ((int *)param_1[0x8a] != (int *)0x0) {
      iVar2 = param_1[1];
      uVar4 = (**(code **)(*(int *)param_1[0x8a] + 0x10))();
      (**(code **)(iVar2 + 0xe0))(uVar4);
      piVar8 = (int *)param_1[0x8a];
      if (piVar8 != (int *)0x0) {
        param_1[0x8a] = 0;
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
    }
  }
  else {
    piVar8 = param_1 + 0x8a;
    if (param_1[0x8a] == 0) {
      piVar3 = EA_UTFWinControls_WinButton_CreateDefault(1);
      FUN_00b5f950(piVar8,piVar3);
      if ((int *)*piVar8 != (int *)0x0) {
        if (param_1[0x89] != 0) {
          (**(code **)(*(int *)*piVar8 + 0x60))((void *)(*piVar8), param_1[0x89]);
        }
        piVar3 = (int *)(**(code **)(*(int *)*piVar8 + 0x10))((void *)(*piVar8));
        (**(code **)(*piVar3 + 0x50))((void *)(piVar3), 0x4f0dd487);
        piVar3 = (int *)(**(code **)(*(int *)*piVar8 + 0x10))((void *)(*piVar8));
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 0x200,1);
        piVar3 = (int *)(**(code **)(*(int *)*piVar8 + 0x10))((void *)(*piVar8));
        fStack_9c = 0.0;
        fStack_98 = 0.0;
        fStack_94 = 14.0;
        fStack_90 = 14.0;
        (**(code **)(*piVar3 + 0x60))((void *)(piVar3), &fStack_9c);
        iVar2 = param_1[1];
        uVar4 = (**(code **)(*(int *)*piVar8 + 0x10))((void *)(*piVar8));
        (**(code **)(iVar2 + 0xd8))(uVar4);
      }
    }
  }
  piVar8 = param_1 + 0x8a;
  if (((param_1[0x85] & 4U) == 0) || ((param_1[0x85] & 8U) == 0)) {
    if ((int *)param_1[0x8b] != (int *)0x0) {
      iVar2 = param_1[1];
      uVar4 = (**(code **)(*(int *)param_1[0x8b] + 0x10))();
      (**(code **)(iVar2 + 0xe0))(uVar4);
      piVar3 = (int *)param_1[0x8b];
      if (piVar3 != (int *)0x0) {
        param_1[0x8b] = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
  }
  else {
    piVar3 = param_1 + 0x8b;
    if (param_1[0x8b] == 0) {
      piVar5 = EA_UTFWinControls_WinText_CreateDefault(0xffffffff);
      FUN_00b5f950(piVar3,piVar5);
      if ((int *)*piVar3 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*(int *)*piVar3 + 0x10))((void *)(*piVar3));
        (**(code **)(*piVar5 + 0x50))((void *)(piVar5), 0xef3d61c5);
        piVar5 = (int *)(**(code **)(*(int *)*piVar3 + 0x10))((void *)(*piVar3));
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 0x200,1);
        piVar5 = (int *)(**(code **)(*(int *)*piVar3 + 0x10))((void *)(*piVar3));
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 0x10,1);
        iVar2 = param_1[1];
        uVar4 = (**(code **)(*(int *)*piVar3 + 0x10))((void *)(*piVar3));
        (**(code **)(iVar2 + 0xd8))(uVar4);
      }
    }
  }
  piVar3 = param_1 + 0x8b;
  if ((int *)*piVar8 != (int *)0x0) {
    if (param_1[0x89] != 0) {
      (**(code **)(*(int *)*piVar8 + 0x60))((void *)(*piVar8), param_1[0x89]);
    }
    piVar5 = (int *)(**(code **)(*(int *)*piVar8 + 0x10))((void *)(*piVar8));
    pfVar6 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
    fStack_98 = pfVar6[2] - *pfVar6;
    piVar5 = (int *)(**(code **)(*(int *)*piVar8 + 0x10))((void *)(*piVar8));
    iVar2 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
    fStack_78 = *(float *)(iVar2 + 0xc) - *(float *)(iVar2 + 4);
    fStack_74 = fStack_98;
    fStack_9c = fStack_78;
    if (((int *)*piVar8 != (int *)0x0) &&
       (piVar5 = (int *)(**(code **)(*(int *)*piVar8 + 0xc))((void *)(*piVar8), 0xeeee8218), fStack_78 = fStack_9c,
       fStack_74 = fStack_98, piVar5 != (int *)0x0)) {
      pfStack_8 = &fStack_90;
      uStack_18 = 0x16;
      uStack_14 = 0;
      iVar2 = (**(code **)(*piVar5 + 0x14))((void *)(piVar5));
      fStack_78 = fStack_9c;
      fStack_74 = fStack_98;
      if (iVar2 != 0) {
        piVar7 = (int *)(**(code **)(*piVar5 + 0x14))((void *)(piVar5));
        cVar1 = (**(code **)(*piVar7 + 0x10))((void *)(piVar7), piVar5,piVar5,auStack_20,0);
        fStack_78 = fStack_9c;
        fStack_74 = fStack_98;
        if (cVar1 != '\0') {
          fStack_78 = fStack_8c;
          fStack_74 = fStack_90;
        }
      }
    }
    fStack_7c = (((float)param_1[0x93] - (float)param_1[0x91]) - fStack_74) * 0.5 +
                (float)param_1[0x91];
    fStack_80 = ((float)param_1[0x92] - (float)param_1[0xc2]) - fStack_78;
    fStack_78 = fStack_80 + fStack_78;
    fStack_74 = fStack_7c + fStack_74;
    piVar5 = (int *)(**(code **)(*(int *)*piVar8 + 0x10))((void *)(*piVar8));
    (**(code **)(*piVar5 + 0x60))((void *)(piVar5), &fStack_80);
  }
  if ((int *)*piVar3 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*(int *)*piVar3 + 0x10))((void *)(*piVar3));
    (**(code **)(*piVar5 + 0x80))((void *)(piVar5), param_1[0xca]);
    piVar5 = (int *)(**(code **)(*(int *)*piVar3 + 0x10))((void *)(*piVar3));
    (**(code **)(*piVar5 + 0x84))((void *)(piVar5), param_1[0xc9]);
    (**(code **)(*(int *)*piVar3 + 0x28))((void *)(*piVar3), param_1[200]);
    (**(code **)(*(int *)*piVar3 + 0x38))((void *)(*piVar3), param_1[0xbc],param_1[0xbd],param_1[0xbe],param_1[0xbf]);
    cVar10 = (char)((uint)param_1[0x93] >> 0x18);
    if ((int *)*piVar8 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*(int *)*piVar8 + 0x10))((void *)(*piVar8));
      (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
    }
    piVar3 = (int *)(**(code **)(*(int *)*piVar3 + 0x10))((void *)(*piVar3));
    (**(code **)(*piVar3 + 0x60))((void *)(piVar3), &stack0xffffff54);
  }
  uVar9 = param_1[0x85];
  if (((uVar9 & 0x20) == 0) || (cVar10 == '\0')) {
    if (((uVar9 & 8) == 0) || (cVar10 == '\0')) {
      param_1[0xb5] = 0;
    }
    else {
      param_1[0xb5] = param_1[0x93];
    }
    param_1[0xb4] = 0;
    param_1[0xb6] = (int)((float)param_1[0x24] - (float)param_1[0x22]);
    param_1[0xb7] = (int)((float)param_1[0x25] - (float)param_1[0x23]);
  }
  else {
    param_1[0xb4] = param_1[0x96];
    param_1[0xb6] = param_1[0x98];
    if ((uVar9 & 8) == 0) {
      iVar2 = param_1[0x9f];
    }
    else {
      iVar2 = param_1[0x93];
    }
    param_1[0xb5] = iVar2;
    param_1[0xb7] = param_1[0xa1];
  }
  param_1[0xb4] = (int)((float)param_1[0xb8] + (float)param_1[0xb4]);
  param_1[0xb5] = (int)((float)param_1[0xb9] + (float)param_1[0xb5]);
  param_1[0xb6] = (int)((float)param_1[0xb6] - (float)param_1[0xba]);
  param_1[0xb7] = (int)((float)param_1[0xb7] - (float)param_1[0xbb]);
  fStack_98 = 0.0;
  fStack_9c = 0.0;
  if (((uVar9 & 0x20) == 0) || (cVar10 == '\0')) {
    if (((uVar9 & 8) != 0) && (cVar10 != '\0')) {
      fStack_9c = (float)param_1[0x93] - (float)param_1[0x91];
    }
  }
  else if ((uVar9 & 8) == 0) {
    fStack_98 = ((float)param_1[0x9a] - (float)param_1[0x98]) +
                ((float)param_1[0x96] - (float)param_1[0x94]);
    fStack_9c = ((float)param_1[0xa3] - (float)param_1[0xa1]) +
                ((float)param_1[0x9f] - (float)param_1[0x9d]);
  }
  else {
    fStack_98 = ((float)param_1[0x96] - (float)param_1[0x94]) +
                ((float)param_1[0x9a] - (float)param_1[0x98]);
    fStack_9c = ((float)param_1[0xa3] - (float)param_1[0xa1]) +
                ((float)param_1[0x9f] - (float)param_1[0x9d]) +
                ((float)param_1[0x93] - (float)param_1[0x91]);
  }
  if (((int *)*piVar8 != (int *)0x0) && (cVar10 != '\0')) {
    piVar8 = (int *)(**(code **)(*(int *)*piVar8 + 0x10))((void *)(*piVar8));
    pfVar6 = (float *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
    fStack_98 = (pfVar6[2] - *pfVar6) + (float)param_1[0xc2] + (float)param_1[0xc0] + fStack_98;
  }
  if ((float)param_1[0xc6] <= fStack_98 && fStack_98 != (float)param_1[0xc6]) {
    param_1[0xc6] = (int)fStack_98;
  }
  if ((float)param_1[199] <= fStack_9c && fStack_9c != (float)param_1[199]) {
    param_1[199] = (int)fStack_9c;
  }
  fStack_9c = (float)param_1[0x24] - (float)param_1[0x22];
  if ((float)param_1[0x24] - (float)param_1[0x22] < (float)param_1[0xc6]) {
    fStack_9c = (float)param_1[0xc6];
  }
  if ((float)param_1[0xc4] < fStack_9c) {
    fStack_9c = (float)param_1[0xc4];
  }
  fStack_98 = (float)param_1[0x25] - (float)param_1[0x23];
  if ((float)param_1[0x25] - (float)param_1[0x23] < (float)param_1[199]) {
    fStack_98 = (float)param_1[199];
  }
  if ((float)param_1[0xc5] < fStack_98) {
    fStack_98 = (float)param_1[0xc5];
  }
  (**(code **)(param_1[1] + 0x68))((void *)(param_1 + 1));
  uVar4 = (**(code **)(param_1[1] + 0x90))((void *)(param_1 + 1));
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef afStack_70
#undef iStack_60
#undef fStack_58
#undef fStack_4c
#undef fStack_44
#undef iStack_40
#undef iStack_3c
#undef fStack_38
#undef iStack_34
#undef iStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef auStack_20
#undef uStack_18
#undef uStack_14
#undef pfStack_8

// FUN_0096d640 @ 0x0096d640 (SporeApp(V2).c:874273) [vcall_this]
void FUN_0096d640(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_thunk_FUN_0083f5d0_01441de8;
  param_1[1] = &PTR_LAB_01441dd0;
  param_1[3] = &PTR_FUN_01441da8;
  piVar2 = param_1 + 6;
  iVar1 = 10;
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

// FUN_0096e000 @ 0x0096e000 (SporeApp(V2).c:874299)
void FUN_0096e000(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  param_1[3] = &PTR_purecall_014095cc;
  *param_1 = &PTR_thunk_FUN_0083f5d0_01441de8;
  param_1[1] = &PTR_LAB_01441dd0;
  param_1[3] = &PTR_FUN_01441da8;
  param_1[4] = 0xff7f7f7f;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  return;
}

// FUN_0096e0c0 @ 0x0096e0c0 (SporeApp(V2).c:874337) [ci_lift, vcall_unknown_this]
undefined4 * FUN_0096e0c0_ghidra(undefined4 *param_1)
{
  code *pcVar1;
  
  FUN_00962a10(param_1);
  param_1[0x83] = &PTR_purecall_01440fd8;
  *param_1 = &PTR_thunk_FUN_0095f990_01441fc8;
  param_1[1] = &PTR_LAB_01441ea8;
  param_1[0x83] = &PTR_LAB_01441e38;
  param_1[0x85] = 0x3f;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  *(undefined1 *)(param_1 + 0x84) = 0;
  param_1[0x86] = 0xffffffff;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0xb8] = 0x40400000;
  param_1[0xb9] = 0x40400000;
  param_1[0xba] = 0x40400000;
  param_1[0xbb] = 0x40400000;
  param_1[0xbc] = 0x40400000;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xc0] = 0x40400000;
  param_1[0xc1] = 0x40400000;
  param_1[0xc2] = 0x40400000;
  param_1[0xc3] = 0x40400000;
  param_1[0xc9] = 0;
  param_1[0xc4] = 0x461c4000;
  param_1[0xc5] = 0x461c4000;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  param_1[200] = 0xffffffff;
  param_1[0xca] = &_Src_01667bac;
  param_1[0xcb] = &_Src_01667bac;
  param_1[0xcc] = &DAT_01667bae;
  if (*(char *)(param_1 + 0x84) != '\x01') {
    pcVar1 = *(code **)(param_1[1] + 0x7c);
    *(undefined1 *)(param_1 + 0x84) = 1;
    (*pcVar1)(8,1);
  }
  FUN_00961760(param_1 + 1,4,'\x01');
  return param_1;
}

// FUN_0096e260 @ 0x0096e260 (SporeApp(V2).c:874387) [ci_lift, vcall_unknown_this]
void FUN_0096e260_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_thunk_FUN_0095f990_01441fc8;
  param_1[1] = &PTR_LAB_01441ea8;
  param_1[0x83] = &PTR_LAB_01441e38;
  iVar1 = param_1[0xca];
  if ((2 < (int)(param_1[0xcc] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x8b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8b] + 4))();
  }
  if ((int *)param_1[0x8a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8a] + 4))();
  }
  if ((int *)param_1[0x89] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x89] + 4))();
  }
  param_1[0x83] = &PTR_purecall_013eb938;
  FUN_00962740(param_1);
  return;
}

// FUN_01300950 @ 0x01300950 (SporeApp(V2).c:2445052)
#undef _DAT_0154f4dc
#undef _DAT_0154f4e0
#undef _DAT_0154f4e4
#undef _DAT_0154f4e8
#undef _DAT_0154f4ec
#undef _DAT_0154f4f0
#undef _DAT_0154f4f4
#undef _DAT_0154f4f8
#undef _DAT_0154f4fc
#undef _DAT_0154f500
#undef _DAT_0154f504
#undef _DAT_0154f508
#undef _DAT_0154f50c
#define _DAT_0154f4dc (*(undefined4 *)GIMG(0x154f4dc))
#define _DAT_0154f4e0 (*(undefined4 *)GIMG(0x154f4e0))
#define _DAT_0154f4e4 (*(undefined4 *)GIMG(0x154f4e4))
#define _DAT_0154f4e8 (*(undefined4 *)GIMG(0x154f4e8))
#define _DAT_0154f4ec (*(undefined4 *)GIMG(0x154f4ec))
#define _DAT_0154f4f0 (*(undefined4 *)GIMG(0x154f4f0))
#define _DAT_0154f4f4 (*(undefined4 *)GIMG(0x154f4f4))
#define _DAT_0154f4f8 (*(undefined4 *)GIMG(0x154f4f8))
#define _DAT_0154f4fc (*(undefined4 *)GIMG(0x154f4fc))
#define _DAT_0154f500 (*(undefined4 *)GIMG(0x154f500))
#define _DAT_0154f504 (*(undefined4 *)GIMG(0x154f504))
#define _DAT_0154f508 (*(undefined4 *)GIMG(0x154f508))
#define _DAT_0154f50c (*(undefined4 *)GIMG(0x154f50c))
void FUN_01300950(void)
{
  _DAT_0154f4dc = 10;
  _DAT_0154f4e0 = 0;
  _DAT_0154f4e4 = 0;
  _DAT_0154f4e8 = 0x2f42e1a2;
  _DAT_0154f4ec = 9;
  _DAT_0154f4f0 = 0x10;
  _DAT_0154f4f4 = 1;
  _DAT_0154f4f8 = 0;
  _DAT_0154f4fc = 0;
  _DAT_0154f500 = 0x2f42e1a3;
  _DAT_0154f504 = 9;
  _DAT_0154f508 = 0x14;
  _DAT_0154f50c = 1;
  return;
}
#undef _DAT_0154f4dc
#undef _DAT_0154f4e0
#undef _DAT_0154f4e4
#undef _DAT_0154f4e8
#undef _DAT_0154f4ec
#undef _DAT_0154f4f0
#undef _DAT_0154f4f4
#undef _DAT_0154f4f8
#undef _DAT_0154f4fc
#undef _DAT_0154f500
#undef _DAT_0154f504
#undef _DAT_0154f508
#undef _DAT_0154f50c
