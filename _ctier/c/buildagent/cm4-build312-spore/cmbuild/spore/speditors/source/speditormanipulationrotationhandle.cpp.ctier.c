/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005b4fa0 @ 0x005b4fa0 (SporeApp(V2).c:211612) [ci_lift, regvars, vcall_this]
undefined4 FUN_005b4fa0_ghidra(int param_1)
{
  int iVar1;
  undefined4 in_EAX;
  undefined4 *puVar2;
  int *this;
  undefined4 uVar3;
  
  if ((*(int *)(param_1 + 0x1c) != 0) && (*(int *)(param_1 + 0x20) != 0)) {
    FUN_00448690(*(void **)(param_1 + 0x20),DAT_01512e78,DAT_01512e7c,DAT_01512e80);
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x30))((void *)(*(int *)(param_1 + 0x1c)), 3,1);
    FUN_0043cad0(*(int *)(param_1 + 0x20));
    if (*(char *)(param_1 + 4) != '\0') {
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
      iVar1 = *(int *)(param_1 + 0x20);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(iVar1 + 0x28);
      }
      FUN_0059d840(this,0x211685f7,iVar1,uVar3,0,0,0,0,0xffffffff,0x3f800000);
      if (this != (int *)0x0) {
        (**(code **)(*this + 8))((void *)(this));
      }
    }
    in_EAX = FUN_004a6f10(*(int *)(param_1 + 0x20));
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_005b5470 @ 0x005b5470 (SporeApp(V2).c:211798) [dup_call_resolved, frame, vcall_this]
void FUN_005b5470(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x58);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  void *pvVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
#define afStack_54 GHIDRA_FARR(float, [3], 0x54)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define afStack_30 GHIDRA_FARR(float, [3], 0x30)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  if ((*(int *)((int)this + 0x20) != 0) && (*(int *)((int)this + 0x1c) != 0)) {
    *(undefined1 *)((int)this + 0x130) = 0;
    *(undefined4 *)((int)this + 0x50) = 0;
    FUN_0048c790(*(int *)((int)this + 0x20),(int *)((int)this + 0x24),'\0');
    FUN_004961d0(*(int *)((int)this + 0x20),(int *)((int)this + 0x24));
    iVar11 = *(int *)((int)this + 0x20);
    puVar12 = &DAT_015e9f94;
    puVar13 = (undefined4 *)((int)this + 0x108);
    for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    }
    *(undefined4 *)((int)this + 0x134) = 0;
    *(undefined4 *)((int)this + 0x138) = 0;
    puVar12 = (undefined4 *)(*(int *)(iVar11 + 0x33c) + 0x60);
    if (*(int *)(iVar11 + 0x33c) == 0) {
      puVar12 = &DAT_015e9f94;
    }
    puVar13 = (undefined4 *)((int)this + 0xe4);
    for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    }
    pfVar8 = (float *)(iVar11 + 0x114);
    pfVar9 = (float *)((int)this + 0x9c);
    for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
      *pfVar9 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar9 = pfVar9 + 1;
    }
    puVar12 = (undefined4 *)(iVar11 + 0xcc);
    puVar13 = (undefined4 *)((int)this + 0x78);
    for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
      *puVar13 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    }
    puVar12 = &DAT_015e9f94;
    puVar13 = (undefined4 *)((int)this + 0x54);
    for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar13 = *puVar12;
      puVar12 = puVar12 + 1;
      puVar13 = puVar13 + 1;
    }
    piVar6 = (int *)FUN_0067dd10();
    pfVar8 = &local_3c;
    pfVar9 = &local_48;
    pvVar7 = (void *)(**(code **)(*piVar6 + 0x58))((void *)(piVar6));
    FUN_007c4730(pvVar7,param_1,param_2,pfVar9,pfVar8);
    iVar11 = (**(code **)(**(int **)((int)this + 0x1c) + 0x10))((void *)(*(int *)((int)this + 0x1c)));
    if (iVar11 == 0x50a2ed2) {
      if (*(int **)((int)this + 0x1c) == (int *)0x0) {
        pvVar7 = (void *)0x0;
      }
      else {
        pvVar7 = (void *)(**(code **)(**(int **)((int)this + 0x1c) + 0xc))((void *)(*(int *)((int)this + 0x1c)), 0x50a2ed2);
      }
      iVar11 = *(int *)((int)this + 0x20);
      pfVar8 = FUN_00484ee0(pvVar7,afStack_54,'\0');
      fVar17 = pfVar8[1];
      fVar15 = pfVar8[2];
      fVar1 = *pfVar8;
      fVar14 = *(float *)(iVar11 + 0x94);
      fVar16 = *(float *)(iVar11 + 0x88);
      fVar2 = *(float *)(iVar11 + 0xa0);
      fVar3 = *(float *)(iVar11 + 0x8c);
      fVar4 = *(float *)(iVar11 + 0x98);
      fVar5 = *(float *)(iVar11 + 0xa4);
      *(float *)((int)this + 0xcc) =
           *(float *)(iVar11 + 0x90) * fVar17 + *(float *)(iVar11 + 0x9c) * fVar15 +
           fVar1 * *(float *)(iVar11 + 0x84);
      *(float *)((int)this + 0xd0) = fVar16 * fVar1 + fVar14 * fVar17 + fVar2 * fVar15;
      *(float *)((int)this + 0xd4) = fVar3 * fVar1 + fVar4 * fVar17 + fVar5 * fVar15;
      pfVar8 = FUN_00484e40(pvVar7,afStack_54,'\0');
      fVar17 = pfVar8[1];
      fVar15 = pfVar8[2];
      fVar1 = *pfVar8;
      *(float *)((int)this + 0xc0) =
           *(float *)((int)this + 0xa8) * fVar17 + *(float *)((int)this + 0xb4) * fVar15 +
           fVar1 * *(float *)((int)this + 0x9c);
      *(float *)((int)this + 0xc4) =
           *(float *)((int)this + 0xa0) * fVar1 + *(float *)((int)this + 0xac) * fVar17 +
           *(float *)((int)this + 0xb8) * fVar15;
      *(float *)((int)this + 200) =
           *(float *)((int)this + 0xa4) * fVar1 + *(float *)((int)this + 0xb0) * fVar17 +
           *(float *)((int)this + 0xbc) * fVar15;
      pfVar8 = _Unchecked_idl0_T_dup2(auStack_24,*(int *)((int)this + 0x20) + 0x114,
                                 (float *)(*(int *)((int)this + 0x20) + 0xcc));
      pfVar9 = FUN_00484e40(pvVar7,afStack_30,'\0');
      fVar17 = pfVar9[2];
      fVar15 = pfVar9[1];
      fVar1 = *pfVar9;
      fVar16 = pfVar8[3] * fVar15 + pfVar8[6] * fVar17 + fVar1 * *pfVar8;
      fVar14 = pfVar8[1] * fVar1 + pfVar8[4] * fVar15 + pfVar8[7] * fVar17;
      fVar15 = pfVar8[2] * fVar1 + pfVar8[5] * fVar15 + pfVar8[8] * fVar17;
      fVar17 = 1.0 / SQRT(fVar14 * fVar14 + fVar15 * fVar15 + fVar16 * fVar16);
      *(float *)((int)this + 0xd8) = fVar17 * fVar16;
      *(float *)((int)this + 0xdc) = fVar14 * fVar17;
      *(float *)((int)this + 0xe0) = fVar15 * fVar17;
      iVar11 = *(int *)((int)this + 0x20);
      fVar17 = *(float *)((int)this + 0xdc);
      fVar15 = *(float *)((int)this + 0xd8);
      fVar1 = *(float *)((int)this + 0xe0);
      fVar14 = local_3c * fVar15 + fStack_34 * fVar1 + fStack_38 * fVar17;
      if ((fVar14 != 0.0) &&
         (fVar17 = -((local_48 * fVar15 + fStack_40 * fVar1 + fStack_44 * fVar17 +
                     -(*(float *)(iVar11 + 0x5c) * fVar1 + *(float *)(iVar11 + 0x58) * fVar17 +
                      *(float *)(iVar11 + 0x54) * fVar15)) / fVar14), 0.0 <= fVar17)) {
        *(float *)((int)this + 0x44) = local_48 + local_3c * fVar17;
        *(float *)((int)this + 0x48) = fStack_44 + fStack_38 * fVar17;
        *(float *)((int)this + 0x4c) = fStack_40 + fStack_34 * fVar17;
      }
    }
  }
  return;
}
#undef afStack_54
#undef local_48
#undef fStack_44
#undef fStack_40
#undef local_3c
#undef fStack_38
#undef fStack_34
#undef afStack_30
#undef auStack_24
