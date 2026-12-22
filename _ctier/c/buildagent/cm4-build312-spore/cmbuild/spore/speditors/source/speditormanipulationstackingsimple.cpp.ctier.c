/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005bc630 @ 0x005bc630 (SporeApp(V2).c:214906) [code_label, regvars, vcall_this]
undefined4 FUN_005bc630(int param_1)
{
  extern uint LAB_005bc786();
  char cVar1;
  undefined4 *puVar2;
  int *this;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  if (*(char *)(param_1 + 4) != '\0') {
    if (*(int *)(param_1 + 0x24) == 0) {
      if (*(int *)(*(int *)(param_1 + 0x1c) + 0x33c) == 0) goto LAB_005bc786;
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
      if (puVar2 == (undefined4 *)0x0) {
        this = (int *)0x0;
      }
      else {
        this = (int *)FUN_0059d960(puVar2);
        if (this != (int *)0x0) {
          (**(code **)(*this + 4))((void *)(this));
        }
      }
      iVar5 = *(int *)(param_1 + 0x1c);
      if (iVar5 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined4 *)(iVar5 + 0x28);
      }
      uVar7 = 0x8e04ce1a;
    }
    else if (*(int *)(*(int *)(param_1 + 0x1c) + 0x33c) == 0) {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
      if (puVar2 == (undefined4 *)0x0) {
        this = (int *)0x0;
      }
      else {
        this = (int *)FUN_0059d960(puVar2);
        if (this != (int *)0x0) {
          (**(code **)(*this + 4))((void *)(this));
        }
      }
      iVar5 = *(int *)(param_1 + 0x1c);
      if (iVar5 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined4 *)(iVar5 + 0x28);
      }
      uVar7 = 0x428e920;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
      if (puVar2 == (undefined4 *)0x0) {
        this = (int *)0x0;
      }
      else {
        this = (int *)FUN_0059d960(puVar2);
        if (this != (int *)0x0) {
          (**(code **)(*this + 4))((void *)(this));
        }
      }
      iVar5 = *(int *)(param_1 + 0x1c);
      if (iVar5 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = *(undefined4 *)(iVar5 + 0x28);
      }
      uVar7 = 0xda95baa5;
    }
    FUN_0059d840(this,uVar7,iVar5,uVar4,0,0,0,0,0xffffffff,0x3f800000);
    if (this != (int *)0x0) {
      (**(code **)(*this + 8))((void *)(this));
    }
  }
LAB_005bc786: ;
  if (*(int *)(param_1 + 0x3c) != *(int *)(param_1 + 0x40)) {
    iVar6 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2;
    iVar5 = 0;
    if (0 < iVar6) {
      do {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x3c) + iVar5 * 4) + 0xc))((void *)(*(int *)(*(int *)(param_1 + 0x3c) + iVar5 * 4)), 0);
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar6);
    }
  }
  FUN_004a6f10(*(int *)(param_1 + 0x1c));
  cVar1 = Summ_HasFlag3B3C(*(int *)(param_1 + 0x1c));
  uVar3 = extraout_var;
  if (cVar1 != '\0') {
    FUN_0049cfd0(*(int *)(param_1 + 0x1c));
    uVar3 = extraout_var_00;
  }
  return CONCAT31(uVar3,1);
}

// FUN_005bc930 @ 0x005bc930 (SporeApp(V2).c:215088) [ci_lift, vcall_unknown_this]
void FUN_005bc930_ghidra(undefined4 *param_1)
{
  void *_Src;
  void *_Dst;
  int iVar1;
  
  *param_1 = &PTR_LAB_013f78d0;
  param_1[5] = &PTR_LAB_013f78c0;
  _Src = (void *)param_1[0x10];
  _Dst = (void *)param_1[0xf];
  memcpy(_Dst,_Src,0);
  param_1[0x10] = param_1[0x10] + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar1 = param_1[0xf];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00453eb0(param_1 + 10);
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[5] = &PTR_FUN_013ec458;
  return;
}

// FUN_005bcaa0 @ 0x005bcaa0 (SporeApp(V2).c:215169) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_005bcaa0_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0xb8);
  int *piVar1;
  int *this_00;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  void *this_01;
  int extraout_EAX;
  float10 fVar6;
#define auStack_b4 GHIDRA_FARR(undefined1, [36], 0xb4)
#define puStack_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define puStack_8c GHIDRA_FVAR(undefined1 *, 0x8c)
#define puStack_88 GHIDRA_FVAR(undefined1 *, 0x88)
#define auStack_80 GHIDRA_FARR(undefined1, [16], 0x80)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
  int iVar7;
#define local_4a GHIDRA_FARR(undefined1, [2], 0x4a)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FARR(int, [5], 0x38)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_48 = *(int *)(*(int *)((int)this + 0x1c) + 0x28);
  piVar1 = (int *)((int)this + 0x1c);
  if (local_48 != 0) {
    *(int *)(local_48 + 8) = *(int *)(local_48 + 8) + 1;
  }
  this_00 = (int *)((int)this + 0x28);
  FUN_00454280(this_00,*(int **)((int)this + 0x28),*(int **)((int)this + 0x2c));
  FUN_0048c790(*piVar1,this_00,'\0');
  piVar5 = *(int **)((int)this + 0x2c);
  piVar4 = (int *)*this_00;
  if (piVar4 != piVar5) {
    do {
      if (*piVar4 == *piVar1) {
        if (piVar4 != piVar5) {
          uStack_70 = 0x5bcb05;
          piVar4 = FUN_005aa740(piVar4 + 1,piVar5,piVar4,piVar1);
        }
        break;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != piVar5);
  }
  FUN_00454280(this_00,piVar4,piVar5);
  FUN_004961d0(*piVar1,this_00);
  iVar2 = local_48;
  cVar3 = FUN_004adc40(local_48);
  if (cVar3 == '\0') {
    FUN_004a8860((void *)*piVar1,this_00);
  }
  iVar7 = *piVar1;
  if ((*(uint *)(iVar7 + 0xdc8) >> 0xc & 1) == 0) {
    if (((*(uint *)(iVar7 + 0xdcc) >> 0xc & 1) != 0) || ((*(uint *)(iVar7 + 0xdcc) >> 0xd & 1) != 0)
       ) {
      piVar5 = FUN_004a37f0(local_38,*(void **)(iVar7 + 0x28),0x6027fb5a);
      FUN_005bc9b0((void *)((int)this + 0x3c),piVar5);
      if ((local_38[0] != 0) && (*(int *)(local_38[0] + -4) != 0)) {
        FUN_00f47380(local_38[0]);
      }
    }
    if ((*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) & 0xfffffffcU) == 0) {
      iVar7 = 0xf49e842;
      this_01 = (void *)FUN_0067cac0();
      FUN_0067c830(this_01,iVar7);
    }
  }
  FUN_004a7f30((void *)*piVar1,this_00,'\0');
  iVar7 = *piVar1;
  *(undefined4 *)((int)this + 0x5c) = param_2;
  *(undefined4 *)((int)this + 0x60) = param_3;
  local_44 = *(undefined4 *)(iVar7 + 0x48);
  local_40 = *(undefined4 *)(iVar7 + 0x4c);
  local_3c = *(undefined4 *)(iVar7 + 0x50);
  FUN_0041cb40(local_24,(undefined4 *)(iVar7 + 0x60));
  local_4a[0] = FUN_0043bbc0(*piVar1);
  puStack_88 = (undefined1 *)0x5bcc2b;
  FUN_0041cb40(auStack_80,(undefined4 *)(*piVar1 + 0xa8));
  puStack_88 = local_4a;
  puStack_8c = local_24;
  puStack_90 = &local_44;
  FUN_0041cb40(auStack_b4,(undefined4 *)(*piVar1 + 0xa8));
  iVar7 = *piVar1;
  fVar6 = FUN_00490a70((int *)*piVar1,this_00,*(undefined4 *)(iVar7 + 0x48),
                       *(undefined4 *)(iVar7 + 0x4c),*(float *)(iVar7 + 0x50));
  if ((float10)-1.0 < fVar6) {
    *(undefined1 *)((int)this + 0x70) = 1;
  }
  iVar7 = extraout_EAX;
  if (iVar2 != 0) {
    iVar7 = *(int *)(iVar2 + 8) + -1;
    *(int *)(iVar2 + 8) = iVar7;
    if (iVar7 == 0) {
      *(undefined4 *)(iVar2 + 8) = 1;
      iVar7 = (*(code *)**(undefined4 **)(iVar2 + 4))((void *)(iVar2 + 4));
    }
  }
  return CONCAT31((int3)((uint)iVar7 >> 8),1);
}
#undef auStack_b4
#undef puStack_90
#undef puStack_8c
#undef puStack_88
#undef auStack_80
#undef uStack_70
#undef local_4a
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_24

// FUN_005bccc0 @ 0x005bccc0 (SporeApp(V2).c:215277) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_005bccc0_ghidra(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x1a8);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  extern uint LAB_005bd5b7();
  undefined4 stack0xfffffe88;
  undefined4 stack0xfffffe8c;
  void *this_00;
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  void *this_01;
  int iVar7;
  bool bVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
#define auStack_1a8 GHIDRA_FARR(undefined1, [28], 0x1a8)
#define uStack_18c GHIDRA_FVAR(undefined4, 0x18c)
  undefined4 *puVar12;
  float *pfVar13;
  float *pfVar14;
  undefined ***pppuVar15;
  undefined4 uVar16;
#define local_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define uStack_120 GHIDRA_FVAR(uint, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define pvStack_118 GHIDRA_FVAR(void *, 0x118)
#define fStack_114 GHIDRA_FVAR(float, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define pvStack_e8 GHIDRA_FVAR(void *, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define ppuStack_80 GHIDRA_FVAR(undefined **, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define local_34 GHIDRA_FARR(undefined1, [48], 0x34)
  
  *(float *)((int)this + 0x5c) = param_1;
  *(float *)((int)this + 0x60) = param_2;
  this_00 = *(void **)(*(int *)((int)this + 0x1c) + 0x28);
  if (this_00 != (void *)0x0) {
    *(int *)((int)this_00 + 8) = *(int *)((int)this_00 + 8) + 1;
  }
  iVar6 = *(int *)((int)this + 0x1c);
  local_100 = *(float *)(iVar6 + 0x48);
  local_fc = *(float *)(iVar6 + 0x4c);
  local_f8 = *(float *)(iVar6 + 0x50);
  FUN_0041cb40(local_34,(undefined4 *)(iVar6 + 0x60));
  piVar4 = (int *)FUN_0067dd10();
  pfVar13 = &local_10c;
  pfVar14 = &local_138;
  pvVar5 = (void *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4));
  FUN_007c4730(pvVar5,param_1,param_2,pfVar14,pfVar13);
  local_138 = *(float *)((int)this + 0x50) + local_138;
  fStack_134 = *(float *)((int)this + 0x54) + fStack_134;
  fStack_130 = *(float *)((int)this + 0x58) + fStack_130;
  uVar1 = *(uint *)(*(int *)((int)this + 0x1c) + 0xdc8);
  iVar6 = *(int *)(*(int *)((int)this + 0x1c) + 0x33c);
  uStack_120 = uStack_120 & 0xffffff00;
  cVar2 = FUN_004a0900(*(int **)((int)this + 0x1c),(undefined4 *)((int)this + 0x28));
  if (cVar2 == '\0') {
    fStack_12c = local_100;
    fStack_128 = local_fc;
    fStack_124 = local_f8;
    if ((uVar1 >> 0xc & 1) != 0) {
      *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 100);
      *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 0x68);
      *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x6c);
      pvVar5 = *(void **)((int)this + 0x40);
      pvStack_118 = *(void **)((int)this + 0x3c);
      memcpy(pvStack_118,pvVar5,0);
      *(int *)((int)this + 0x40) =
           *(int *)((int)this + 0x40) + ((int)pvVar5 - (int)pvStack_118 >> 2) * -4;
      iVar6 = *(int *)((int)this + 0x1c);
      if (((*(uint *)(iVar6 + 0xdcc) >> 0xc & 1) != 0) ||
         ((*(uint *)(iVar6 + 0xdcc) >> 0xd & 1) != 0)) {
        piVar4 = FUN_004a37f0(&fStack_f0,*(void **)(iVar6 + 0x28),0x6027fb5a);
        FUN_005bc9b0((void *)((int)this + 0x3c),piVar4);
        if ((fStack_f0 != 0.0) && (*(int *)((int)fStack_f0 + -4) != 0)) {
          FUN_00f47380((int)fStack_f0);
        }
      }
    }
    pvVar5 = *(void **)((int)this + 0x1c);
    if (*(int *)((int)pvVar5 + 0x33c) != 0) {
      FUN_00438a40(*(void **)((int)pvVar5 + 0x33c),pvVar5);
    }
    FUN_004a6690(*(void **)((int)this + 0x1c),(int *)((int)this + 0x28),0,1,'\x01');
    pvVar5 = *(void **)((int)*(void **)((int)this + 0x1c) + 0x18c);
    FUN_0044ae00(*(void **)((int)this + 0x1c),&fStack_98,0,'\0','\0');
    iVar6 = *(int *)((int)this + 0x1c);
    fStack_110 = (fStack_98 + fStack_8c) * 0.5 - *(float *)(iVar6 + 0x48);
    fStack_11c = (fStack_94 + fStack_88) * 0.5 - *(float *)(iVar6 + 0x4c);
    fVar10 = ((fStack_90 + fStack_84) * 0.5 + 0.02) - *(float *)(iVar6 + 0x50);
    fStack_f4 = fStack_134 + fStack_11c;
    fStack_114 = fStack_110 + local_138;
    pvStack_118 = (void *)ghidra_f2p((fStack_130 + fVar10));
    uStack_e4 = 0;
    fStack_f0 = fStack_114;
    fStack_ec = fStack_f4;
    pvStack_e8 = pvStack_118;
    FUN_01087820(pvVar5,&fStack_f0);
    uStack_b0 = 0x34000000;
    uStack_ac = 0x34000000;
    fStack_b8 = fStack_104 * 100.0 + ghidra_p2f((void *)(pvStack_118));
    uVar16 = 0;
    pppuVar15 = &ppuStack_80;
    fStack_bc = fStack_108 * 100.0 + fStack_f4;
    fStack_c0 = local_10c * 100.0 + fStack_114;
    uStack_b4 = 0;
    pfVar13 = &fStack_c0;
    ppuStack_80 = &PTR_FUN_013ef52c;
    iStack_50 = 0;
    fStack_54 = 3.40282e+38;
    uStack_7c = 0x7f7fffee;
    puVar12 = (undefined4 *)((int)pvVar5 + 0x1c);
    iVar6 = FUN_004ad450((int)this_00);
    this_01 = (void *)FUN_004b91c0(iVar6);
    FUN_01082b90(this_01,puVar12,pfVar13,pppuVar15,uVar16);
    bVar8 = false;
    if (iStack_50 != 0) {
      iVar6 = *(int *)(iStack_48 + 0x10);
      uStack_120 = CONCAT31(GHIDRA_PART(uint3, uStack_120, 1),1);
      iVar7 = FUN_004ad450((int)this_00);
      bVar8 = iVar6 + iStack_48 == *(int *)(iVar7 + 0xc);
      if (bVar8) {
        uStack_120 = uStack_120 & 0xffffff00;
      }
      iVar6 = *(int *)((int)pvVar5 + 0x58);
      fVar11 = 1.0 - fStack_54;
      fStack_12c = (fVar11 * *(float *)(iVar6 + 0x40) + fStack_54 * fStack_c0) - fStack_110;
      fStack_128 = (*(float *)(iVar6 + 0x44) * fVar11 + fStack_54 * fStack_bc) - fStack_11c;
      fStack_124 = (*(float *)(iVar6 + 0x48) * fVar11 + fStack_54 * fStack_b8) - fVar10;
    }
    iVar6 = *(int *)((int)this + 0x1c);
    *(bool *)(iVar6 + 0x3c9) = bVar8;
    iVar6 = *(int *)(iVar6 + 0x3e0);
    if (iVar6 != 0) {
      *(bool *)(iVar6 + 0x3c9) = bVar8;
    }
    FUN_004a7dd0(*(int *)((int)this + 0x1c));
    if ((char)uStack_120 == '\0') {
      fStack_110 = 1.0 / SQRT(local_138 * local_138 + fStack_134 * fStack_134);
      fStack_11c = fStack_134 * fStack_110;
      fStack_110 = fStack_110 * 0.0;
      fVar9 = FUN_004adaa0((int)this_00);
      fStack_114 = (float)fVar9;
      uStack_18c = 0x5bd2c9;
      FUN_0049bcc0(*(void **)((int)this + 0x1c),local_138,fStack_134,fStack_130,local_10c,fStack_108
                   ,fStack_104);
    }
    else {
      FUN_0041cb40(&stack0xfffffe88,(undefined4 *)(*(int *)((int)this + 0x1c) + 0xa8));
      uStack_18c = 0x5bd30e;
      FUN_0049fbd0(*(void **)((int)this + 0x1c));
    }
    iVar6 = *(int *)((int)this + 0x1c);
    fStack_12c = *(float *)(iVar6 + 0x48);
    fStack_128 = *(float *)(iVar6 + 0x4c);
    fStack_124 = *(float *)(iVar6 + 0x50);
    FUN_0041cb40(local_34,(undefined4 *)(iVar6 + 0x60));
    uVar3 = FUN_0043bbc0(*(int *)((int)this + 0x1c));
    FUN_0041cb40(&stack0xfffffe8c,(undefined4 *)(*(int *)((int)this + 0x1c) + 0xa8));
    FUN_0041cb40(auStack_1a8,(undefined4 *)(*(int *)((int)this + 0x1c) + 0xa8));
    fVar9 = FUN_00490a70(*(int **)((int)this + 0x1c),(int *)((int)this + 0x28),local_100,local_fc,
                         local_f8);
    if (*(int *)(*(int *)((int)this + 0x1c) + 0x28) != 0) {
      FUN_004adaa0(*(int *)(*(int *)((int)this + 0x1c) + 0x28));
    }
    if ((float)fVar9 <= -1.0) {
      if (*(char *)((int)this + 0x70) != '\0') {
        FUN_004a88d0(DAT_015ea87c);
        *(undefined1 *)((int)this + 0x70) = 0;
      }
    }
    else {
      FUN_0041cb40(&stack0xfffffe88,(undefined4 *)(*(int *)((int)this + 0x1c) + 0xa8));
      uStack_18c = 0x5bd428;
      FUN_0049fbd0(*(void **)((int)this + 0x1c));
      iVar6 = *(int *)((int)this + 0x1c);
      *(undefined1 *)(iVar6 + 0x3c9) = uVar3;
      iVar6 = *(int *)(iVar6 + 0x3e0);
      if (iVar6 != 0) {
        *(undefined1 *)(iVar6 + 0x3c9) = uVar3;
      }
      if (*(char *)((int)this + 0x70) == '\0') {
        FUN_004a88d0(DAT_015ea8e4);
        *(undefined1 *)((int)this + 0x70) = 1;
      }
    }
    FUN_004ad470(this_00,0);
    iVar6 = FUN_004ad450((int)this_00);
    SetDefaultFloorFilter(iVar6);
    iVar6 = FUN_004ad450((int)this_00);
    FUN_004b9420(iVar6);
    cVar2 = FUN_004adc40((int)this_00);
    if (cVar2 != '\0') {
      iVar6 = FUN_0044f220(*(int *)((int)this + 0x1c));
      iVar7 = FUN_0044f240(*(void **)((int)this + 0x1c));
      if (iVar7 != iVar6) {
        FUN_00439110(*(void **)((int)this + 0x1c),iVar7,'\x01','\x01','\0',0);
      }
    }
  }
  else {
    iVar7 = *(int *)(*(int *)((int)this + 0x1c) + 0x33c);
    if (((((iVar7 != 0) && (iVar7 != iVar6)) && (*(int *)(iVar7 + 0x3e0) != iVar6)) &&
        ((iVar7 != *(int *)((int)this + 0x24) &&
         (*(int *)(iVar7 + 0x3e0) != *(int *)((int)this + 0x24))))) &&
       ((*(uint *)(*(int *)((int)this + 0x1c) + 0xdc8) >> 0xc & 1) != 0)) {
      *(undefined1 *)((int)this + 0x20) = 1;
    }
    if ((*(int *)((int)this + 0x3c) != *(int *)((int)this + 0x40)) &&
       (iVar6 = *(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 2, 0 < iVar6)) {
      iVar7 = 0;
      do {
        (**(code **)(**(int **)(*(int *)((int)this + 0x3c) + iVar7 * 4) + 0xc))((void *)(*(int *)(*(int *)((int)this + 0x3c) + iVar7 * 4)));
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar6);
    }
    *(float *)((int)this + 0x50) = fStack_cc + *(float *)((int)this + 0x50);
    *(float *)((int)this + 0x54) = fStack_c8 + *(float *)((int)this + 0x54);
    *(float *)((int)this + 0x58) = fStack_c4 + *(float *)((int)this + 0x58);
    uVar1 = *(uint *)(*(int *)((int)this + 0x1c) + 0xdcc);
    if ((uVar1 >> 0xc & 1) == 0) {
      if ((uVar1 >> 0xd & 1) == 0) goto LAB_005bd5b7;
      iVar6 = 0x25180ef4;
    }
    else {
      iVar6 = 0x7918a61c;
    }
    cVar2 = '\x01';
    pvVar5 = (void *)FUN_0067cac0();
    FUN_0067c8c0(pvVar5,iVar6,cVar2);
  }
LAB_005bd5b7: ;
  FUN_0044ede0(*(void **)((int)this + 0x1c));
  FUN_004a7f30(*(void **)((int)this + 0x1c),(int *)((int)this + 0x28),'\0');
  iVar6 = FUN_004a6d20(*(void **)((int)this + 0x1c),(int *)((int)this + 0x28),(char)uStack_120,
                       (void *)0x0,0,'\0','\x01','\x01');
  if (*(char *)((int)this + 4) == '\0') {
    *(undefined1 *)((int)this + 4) = 1;
  }
  if (this_00 != (void *)0x0) {
    iVar6 = *(int *)((int)this_00 + 8) + -1;
    *(int *)((int)this_00 + 8) = iVar6;
    if (iVar6 == 0) {
      *(undefined4 *)((int)this_00 + 8) = 1;
      iVar6 = (*(code *)**(undefined4 **)((int)this_00 + 4))((void *)((int)this_00 + 4));
    }
  }
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
}
#undef auStack_1a8
#undef uStack_18c
#undef local_138
#undef fStack_134
#undef fStack_130
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef uStack_120
#undef fStack_11c
#undef pvStack_118
#undef fStack_114
#undef fStack_110
#undef local_10c
#undef fStack_108
#undef fStack_104
#undef local_100
#undef local_fc
#undef local_f8
#undef fStack_f4
#undef fStack_f0
#undef fStack_ec
#undef pvStack_e8
#undef uStack_e4
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef uStack_b4
#undef uStack_b0
#undef uStack_ac
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef ppuStack_80
#undef uStack_7c
#undef fStack_54
#undef iStack_50
#undef iStack_48
#undef local_34
