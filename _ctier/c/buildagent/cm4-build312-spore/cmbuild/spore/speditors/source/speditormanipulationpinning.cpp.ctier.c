/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005b1e30 @ 0x005b1e30 (SporeApp(V2).c:210831) [ci_lift, code_label, frame, vcall_this]
undefined4 FUN_005b1e30_ghidra(void *this, undefined4 param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x68);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  extern uint LAB_005b2123();
  float fVar1;
  float fVar2;
  float fVar3;
  void *this_00;
  int iVar4;
  undefined4 *puVar5;
  int *this_01;
  undefined4 uVar6;
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
  undefined4 uVar7;
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  if ((*(char *)((int)this + 0xe6) != '\0') && (*(int *)((int)this + 0x1c) != 0)) {
    iVar4 = *(int *)((int)this + 0x1c);
    fVar1 = *(float *)((int)this + 100);
    fVar2 = *(float *)((int)this + 0x60);
    fVar3 = *(float *)((int)this + 0x5c);
    local_30 = *(float *)(iVar4 + 0x48) +
               *(float *)(iVar4 + 0x6c) * fVar2 + *(float *)(iVar4 + 0x78) * fVar1 +
               fVar3 * *(float *)(iVar4 + 0x60);
    local_2c = *(float *)(iVar4 + 0x4c) +
               *(float *)(iVar4 + 100) * fVar3 + *(float *)(iVar4 + 0x70) * fVar2 +
               *(float *)(iVar4 + 0x7c) * fVar1;
    local_28 = *(float *)(iVar4 + 0x50) +
               *(float *)(iVar4 + 0x68) * fVar3 + *(float *)(iVar4 + 0x74) * fVar2 +
               *(float *)(iVar4 + 0x80) * fVar1;
    FUN_004a3760(&local_30,&local_34,&local_38);
    if ((*(char *)((int)this + 0x80) != '\0') &&
       (20.0 < SQRT((local_38 - param_3) * (local_38 - param_3) +
                    (local_34 - param_2) * (local_34 - param_2)))) {
      iVar4 = FUN_0067cab0();
      (**(code **)(*(int *)(iVar4 + 8) + 0x10))((void *)(iVar4 + 8));
    }
  }
  FUN_0059c190(local_24,(float *)((int)this + 0xa8));
  FUN_0041cb40(&uStack_68,local_24);
  FUN_0049fbd0(*(void **)((int)this + 0x1c));
  iVar4 = FUN_00401050();
  FUN_0045b150(iVar4);
  iVar4 = FUN_00401050();
  FUN_0045b150(iVar4);
  if (*(char *)((int)this + 4) != '\0') {
    if (*(int *)((int)this + 0x24) == 0) {
      if (*(int *)(*(int *)((int)this + 0x1c) + 0x33c) == 0) goto LAB_005b2123;
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
      if (puVar5 == (undefined4 *)0x0) {
        this_01 = (int *)0x0;
      }
      else {
        this_01 = (int *)FUN_0059d960(puVar5);
        if (this_01 != (int *)0x0) {
          (**(code **)(*this_01 + 4))((void *)(this_01));
        }
      }
      iVar4 = *(int *)((int)this + 0x1c);
      if (iVar4 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined4 *)(iVar4 + 0x28);
      }
      uVar7 = 0x8e04ce1a;
    }
    else if (*(int *)(*(int *)((int)this + 0x1c) + 0x33c) == 0) {
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
      if (puVar5 == (undefined4 *)0x0) {
        this_01 = (int *)0x0;
      }
      else {
        this_01 = (int *)FUN_0059d960(puVar5);
        if (this_01 != (int *)0x0) {
          (**(code **)(*this_01 + 4))((void *)(this_01));
        }
      }
      iVar4 = *(int *)((int)this + 0x1c);
      if (iVar4 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined4 *)(iVar4 + 0x28);
      }
      uVar7 = 0x428e920;
    }
    else {
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
      if (puVar5 == (undefined4 *)0x0) {
        this_01 = (int *)0x0;
      }
      else {
        this_01 = (int *)FUN_0059d960(puVar5);
        if (this_01 != (int *)0x0) {
          (**(code **)(*this_01 + 4))((void *)(this_01));
        }
      }
      iVar4 = *(int *)((int)this + 0x1c);
      if (iVar4 == 0) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined4 *)(iVar4 + 0x28);
      }
      uVar7 = 0xda95baa5;
    }
    uStack_68 = 0x5b2116;
    FUN_0059d8b0(this_01,uVar7,iVar4,uVar6,0,0,0,0,0xffffffff,0x3f800000);
    if (this_01 != (int *)0x0) {
      (**(code **)(*this_01 + 8))((void *)(this_01));
    }
  }
LAB_005b2123: ;
  this_00 = *(void **)(*(int *)((int)this + 0x1c) + 0x33c);
  if (this_00 != (void *)0x0) {
    FUN_0043a5e0(this_00,*(undefined4 *)((int)this + 0x84),1,'\0','\x01');
    iVar4 = *(int *)((int)this + 0x1c);
    FUN_00438270(*(void **)((int)this + 0x1c),*(undefined4 *)(iVar4 + 0x6c),
                 *(undefined4 *)(iVar4 + 0x70),*(undefined4 *)(iVar4 + 0x74));
  }
  uVar6 = FUN_004a6f10(*(int *)((int)this + 0x1c));
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef uStack_68
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_005b23d0 @ 0x005b23d0 (SporeApp(V2).c:211073)
undefined4 * FUN_005b23d0(undefined4 *param_1)
{
  FUN_005b0f80(param_1);
  param_1[5] = &PTR_FUN_013ec458;
  param_1[6] = 0;
  *param_1 = &PTR_LAB_013f74dc;
  param_1[5] = &PTR_LAB_013f74cc;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x13) = 1;
  param_1[0x14] = DAT_015e9974;
  param_1[0x15] = DAT_015e9978;
  param_1[0x16] = DAT_015e997c;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined1 *)(param_1 + 0x39) = 0;
  *(undefined1 *)((int)param_1 + 0xe5) = 0;
  *(undefined1 *)((int)param_1 + 0xe7) = 0;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)(param_1 + 0x1e) = 1;
  param_1[0x1f] = 0x3f800000;
  *(undefined1 *)((int)param_1 + 0x81) = 1;
  return param_1;
}

// FUN_005b2a50 @ 0x005b2a50 (SporeApp(V2).c:211223) [ci_lift, frame, vcall_this]
void FUN_005b2a50_ghidra(void *this, undefined4 param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0xe0);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  int *piVar1;
  int *this_00;
  char cVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  float *pfVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
#define auStack_e0 GHIDRA_FARR(undefined1, [36], 0xe0)
#define puStack_bc GHIDRA_FVAR(undefined4 *, 0xbc)
#define puStack_b8 GHIDRA_FVAR(undefined1 *, 0xb8)
#define puStack_b4 GHIDRA_FVAR(undefined1 *, 0xb4)
#define auStack_ac GHIDRA_FARR(undefined1, [8], 0xac)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
  uint uVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  uint uVar14;
#define uStack_75 GHIDRA_FVAR(undefined1, 0x75)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FARR(float, [3], 0x50)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define afStack_34 GHIDRA_FARR(float, [4], 0x34)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  iVar12 = *(int *)((int)this + 0x1c);
  local_6c = *(int *)(iVar12 + 0x28);
  piVar1 = (int *)((int)this + 0x1c);
  *(int *)((int)this + 0x70) = (int)param_2;
  *(int *)((int)this + 0x74) = (int)param_3;
  if (iVar12 != 0) {
    FUN_004a3760((float *)(iVar12 + 0x48),&local_74,&local_70);
    *(float *)((int)this + 0x50) = (float)(int)(local_74 - param_2);
    *(float *)((int)this + 0x54) = (float)(int)(local_70 - param_3);
  }
  this_00 = (int *)((int)this + 0x28);
  *(undefined4 *)((int)this + 0x68) = 0;
  FUN_00454280(this_00,(int *)*this_00,*(int **)((int)this + 0x2c));
  FUN_0048c790(*piVar1,this_00,'\0');
  piVar5 = *(int **)((int)this + 0x2c);
  piVar3 = (int *)*this_00;
  if (piVar3 != piVar5) {
    do {
      if (*piVar3 == *piVar1) {
        if (piVar3 != piVar5) {
          piVar3 = FUN_005aa740(piVar3 + 1,piVar5,piVar3,piVar1);
        }
        break;
      }
      piVar3 = piVar3 + 1;
    } while (piVar3 != piVar5);
  }
  FUN_00454280(this_00,piVar3,piVar5);
  FUN_004961d0(*piVar1,this_00);
  cVar2 = FUN_004adc40(local_6c);
  if (cVar2 == '\0') {
    FUN_004a8860((void *)*piVar1,this_00);
  }
  FUN_004a7f30((void *)*piVar1,this_00,'\0');
  iVar12 = *(int *)(*piVar1 + 0x33c);
  if (iVar12 != 0) {
    *(undefined4 *)((int)this + 0x84) = *(undefined4 *)(iVar12 + 0x3c);
    FUN_0043a5e0(*(void **)(*piVar1 + 0x33c),2,1,'\0','\x01');
  }
  iVar12 = *piVar1;
  uVar14 = 0;
  iVar11 = 1;
  uVar10 = 0x3f1bf5d;
  pvVar4 = (void *)FUN_00401050();
  FUN_0045ae40(pvVar4,uVar10,iVar11,iVar12,uVar14);
  if (*(char *)((int)this + 0xe6) != '\0') {
    *(undefined1 *)((int)this + 0x80) = 1;
    *(undefined4 *)((int)this + 0x6c) = 0;
  }
  piVar5 = (int *)FUN_0067dd10();
  fVar8 = (float)*(int *)((int)this + 0x74);
  pfVar6 = &local_68;
  pfVar13 = local_50;
  fVar9 = (float)*(int *)((int)this + 0x70);
  pvVar4 = (void *)(**(code **)(*piVar5 + 0x58))((void *)(piVar5));
  FUN_007c4730(pvVar4,fVar9,fVar8,pfVar13,pfVar6);
  uStack_a4 = 0x5b2c2d;
  FUN_0049b8b0(*piVar1,local_68,fStack_64,fStack_60,(float *)((int)this + 0xcc),
               (float *)((int)this + 0xd8));
  iVar12 = *piVar1;
  *(undefined4 *)((int)this + 0xb8) = *(undefined4 *)(iVar12 + 0x48);
  *(undefined4 *)((int)this + 0xbc) = *(undefined4 *)(iVar12 + 0x4c);
  *(undefined4 *)((int)this + 0xc0) = *(undefined4 *)(iVar12 + 0x50);
  pfVar6 = FUN_00472b80(afStack_34,(float *)(iVar12 + 0xa8),0.0);
  fStack_44 = *pfVar6;
  fStack_40 = pfVar6[1];
  fStack_3c = pfVar6[2];
  fStack_38 = pfVar6[3];
  *(float *)((int)this + 0xa8) = fStack_44;
  *(float *)((int)this + 0xac) = fStack_40;
  *(float *)((int)this + 0xb0) = fStack_3c;
  *(float *)((int)this + 0xb4) = fStack_38;
  piVar5 = *(int **)((int)this + 0x20);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x20) = 0;
    (**(code **)(*piVar5 + 8))((void *)(piVar5));
  }
  iVar12 = *piVar1;
  uStack_5c = *(undefined4 *)(iVar12 + 0x48);
  uStack_58 = *(undefined4 *)(iVar12 + 0x4c);
  uStack_54 = *(undefined4 *)(iVar12 + 0x50);
  FUN_0041cb40(auStack_24,(undefined4 *)(iVar12 + 0xa8));
  uStack_75 = 0;
  puStack_b4 = (undefined1 *)0x5b2d17;
  FUN_0041cb40(auStack_ac,(undefined4 *)(*piVar1 + 0xa8));
  puStack_b4 = &uStack_75;
  puStack_b8 = auStack_24;
  puStack_bc = &uStack_5c;
  FUN_0041cb40(auStack_e0,(undefined4 *)(*piVar1 + 0xa8));
  iVar12 = *piVar1;
  fVar7 = FUN_00490a70((int *)*piVar1,this_00,*(undefined4 *)(iVar12 + 0x48),
                       *(undefined4 *)(iVar12 + 0x4c),*(float *)(iVar12 + 0x50));
  if (fVar7 != (float10)-1.0) {
    *(undefined1 *)((int)this + 0xe8) = 1;
  }
  return;
}
#undef auStack_e0
#undef puStack_bc
#undef puStack_b8
#undef puStack_b4
#undef auStack_ac
#undef uStack_a4
#undef uStack_75
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef fStack_64
#undef fStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef local_50
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef afStack_34
#undef auStack_24
