/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00d3aa70 @ 0x00d3aa70 (SporeApp(V2).c:1488573) [ci_lift, frame, vcall_this]
#undef DAT_0169e294
#undef DAT_0169e298
#undef DAT_0169e29c
#undef DAT_0169e2a0
#define DAT_0169e294 (*(undefined4 * *)GIMG(0x169e294))
#define DAT_0169e298 (*(undefined4 *)GIMG(0x169e298))
#define DAT_0169e29c (*(undefined4 *)GIMG(0x169e29c))
#define DAT_0169e2a0 (*(undefined4 *)GIMG(0x169e2a0))
void FUN_00d3aa70_ghidra(void)
{
  GHIDRA_FRAME(0xc0);
  int iVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  uint uVar5;
  float *pfVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
#define uStack_c0 GHIDRA_FVAR(ushort, 0xc0)
#define sStack_be GHIDRA_FVAR(short, 0xbe)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define afStack_ac GHIDRA_FARR(float, [9], 0xac)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define afStack_7c GHIDRA_FARR(float, [9], 0x7c)
#define afStack_58 GHIDRA_FARR(float, [9], 0x58)
#define afStack_34 GHIDRA_FARR(float, [12], 0x34)
  
  iVar1 = DAT_0169e294;
  if (*(int *)(DAT_0169e294 + 0xd8) != 0) {
    iVar2 = FUN_00b3d300();
    piVar3 = (int *)FUN_00b1fdb0(iVar2);
    pfVar4 = (float *)FUN_00c0e580((int)piVar3);
    fVar16 = pfVar4[1];
    fVar9 = pfVar4[2];
    fVar14 = *pfVar4;
    fVar13 = 1.0 / SQRT(fVar14 * fVar14 + fVar9 * fVar9 + fVar16 * fVar16 + 1e-08);
    fVar11 = fVar13 * fVar14;
    fVar12 = fVar16 * fVar13;
    fVar13 = fVar9 * fVar13;
    iVar2 = (**(code **)(piVar3[0x30] + 0x68))((void *)(piVar3 + 0x30));
    fVar8 = *(float *)(iVar2 + 0x14) - *(float *)(iVar2 + 8);
    fVar14 = fVar8 * fVar11 * 0.5 + fVar14;
    fVar9 = fVar8 * fVar13 * 0.5 + fVar9;
    fVar16 = fVar8 * fVar12 * 0.5 + fVar16;
    fVar17 = DAT_0167ea30 - fVar14;
    fVar15 = DAT_0167ea38 - fVar9;
    fVar10 = DAT_0167ea34 - fVar16;
    fVar8 = 1.0 / (SQRT(fVar10 * fVar10 + fVar15 * fVar15 + fVar17 * fVar17) + 1.5258789e-05);
    fVar17 = fVar8 * fVar17;
    fVar10 = fVar10 * fVar8;
    fVar15 = fVar15 * fVar8;
    if (((fVar17 != DAT_0169e298) || (fVar10 != DAT_0169e29c)) || (fVar15 != DAT_0169e2a0)) {
      pfVar4 = (float *)(**(code **)(piVar3[0x30] + 0x30))((void *)(piVar3 + 0x30));
      FUN_0059c190(afStack_7c,pfVar4);
      fStack_88 = -fVar15 * fVar12 - -fVar10 * fVar13;
      fStack_84 = fVar13 * -fVar17 - -fVar15 * fVar11;
      fStack_80 = -fVar10 * fVar11 - fVar12 * -fVar17;
      fVar7 = FUN_004e1c70(*(int **)(iVar1 + 0xb4),0xc1fe457d,0.7);
      if (fVar17 * fVar11 + fVar15 * fVar13 + fVar10 * fVar12 < (float)fVar7) {
        ghidra_CIacos();
        pfVar4 = FUN_00453b20(afStack_34,&fStack_88);
        FUN_0041cb40(afStack_58,pfVar4);
        FUN_006ba620(afStack_7c,afStack_58);
      }
      fStack_bc = (float)DAT_0169e308;
      fStack_b8 = (float)DAT_0169e30c;
      fStack_b4 = (float)DAT_0169e310;
      uStack_c0 = 0;
      sStack_be = 0;
      fStack_b0 = 1.0;
      FUN_0041cb40(afStack_ac,(undefined4 *)&DAT_0169e2e4);
      pfVar4 = afStack_7c;
      pfVar6 = afStack_ac;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *pfVar6 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        pfVar6 = pfVar6 + 1;
      }
      uStack_c0 = uStack_c0 | 6;
      sStack_be = sStack_be + 2;
      fStack_bc = fVar14;
      fStack_b8 = fVar16;
      fStack_b4 = fVar9;
      uVar5 = (**(code **)(*piVar3 + 0xd8))((void *)(piVar3));
      fVar7 = FUN_00c0b440(uVar5);
      fStack_b0 = (float)fVar7;
      sStack_be = sStack_be + 1;
      (**(code **)(**(int **)(iVar1 + 0xd8) + 0x18))((void *)(*(int *)(iVar1 + 0xd8)), &uStack_c0);
    }
  }
  return;
}
#undef uStack_c0
#undef sStack_be
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef afStack_ac
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef afStack_7c
#undef afStack_58
#undef afStack_34
#undef DAT_0169e294
#undef DAT_0169e298
#undef DAT_0169e29c
#undef DAT_0169e2a0
#define DAT_0169e294 (*(int *)GIMG(0x169e294))
#define DAT_0169e298 (*(float *)GIMG(0x169e298))
#define DAT_0169e29c (*(float *)GIMG(0x169e29c))
#define DAT_0169e2a0 (*(float *)GIMG(0x169e2a0))

// FUN_00e97350 @ 0x00e97350 (SporeApp(V2).c:1682304) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00e97350_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffb4;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int *piVar14;
  int *piVar15;
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  SP_ModelManager();
  piVar1 = (int *)FUN_00b3d240();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x70))((void *)(piVar1));
  iVar2 = FUN_01021080();
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)FUN_00c713e0(param_1[0xd]);
    FUN_00b3d360();
    uVar4 = FUN_00b7d4f0(puVar3);
    if ((char)uVar4 == '\0') {
      piVar14 = (int *)param_1[0xd];
      FUN_00b3d360();
      FUN_00b7daf0(piVar14);
    }
  }
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  piStack_20 = (int *)0x0;
  puVar5 = (undefined4 *)FUN_00c713e0(param_1[0xd]);
  puVar3 = &uStack_28;
  uVar4 = *puVar5;
  puVar6 = &uStack_1c;
  uVar13 = 0;
  puVar12 = (undefined4 *)0x0;
  puVar11 = (undefined4 *)0x0;
  puVar10 = (undefined4 *)0x0;
  uVar8 = puVar5[1];
  uVar7 = puVar5[2];
  FUN_00b3d360();
  FUN_00b7d440(uVar4,uVar8,uVar7,puVar10,puVar11,puVar12,uVar13,puVar6,puVar3);
  piVar15 = (int *)0x0;
  piVar14 = piStack_20;
  puVar6 = (undefined4 *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), uStack_28);
  puVar3 = (undefined4 *)0x0;
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[0x10] = puVar6[0x10] + 1;
    puVar3 = puVar6;
  }
  puVar5 = (undefined4 *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), uStack_28,piStack_20,0);
  puVar6 = (undefined4 *)0x0;
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[0x10] = puVar5[0x10] + 1;
    puVar6 = puVar5;
  }
  if (puVar3 != (undefined4 *)0x0) {
    uVar7 = (**(code **)(*piVar15 + 0x28))((void *)(piVar15), 0x6f06a72e,"ModelGroupImpostorAtmosphere");
    if (uVar7 < 0x40) {
      puVar3[(uVar7 >> 5) + 0x11] = puVar3[(uVar7 >> 5) + 0x11] | 1 << ((byte)uVar7 & 0x1f);
    }
    uVar4 = *(undefined4 *)(param_1[0xd] + 0x184);
    *(short *)((int)puVar3 + 10) = *(short *)((int)puVar3 + 10) + 1;
    puVar3[6] = uVar4;
    puVar3[1] = puVar3[1] | 0x12;
    if (param_1[0xd] == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(param_1[0xd] + 0xd4);
    }
    piVar15 = (int *)puVar3[0x19];
    param_1 = piVar14;
    if (piVar1 != piVar15) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
        param_1 = piVar14;
      }
      puVar3[0x19] = piVar1;
      if (piVar15 != (int *)0x0) {
        (**(code **)(*piVar15 + 4))((void *)(piVar15));
      }
    }
    piVar15 = (int *)DoAllocateBuckets_e68c90(0x10c,&DAT_013ebc58,0);
    if (piVar15 == (int *)0x0) {
      piVar15 = (int *)0x0;
    }
    else {
      *(undefined2 *)(piVar15 + 1) = 0x206;
      *(undefined2 *)((int)piVar15 + 6) = 0x100;
      *piVar15 = (int)&PTR_FUN_01453938;
      piVar15[2] = (int)(piVar15 + 3);
    }
    piVar15[3] = 0x3f800000;
    piVar15[4] = 0;
    piVar15[5] = 0;
    piVar15[6] = 0;
    piVar15[7] = 0;
    piVar15[8] = 0x3f800000;
    piVar15[9] = 0;
    piVar15[0xb] = 0;
    piVar15[10] = 0;
    piVar15[0xc] = 0;
    piVar15[0xd] = 0x3f800000;
    piVar15[0xf] = 0;
    piVar15[0xe] = 0;
    uStack_28 = 0;
    uStack_24 = 0x3f800000;
    piVar15[0x10] = 0;
    piVar15[0x11] = 0;
    piVar15[0x12] = 0x3f800000;
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
    if (puVar5 == (undefined4 *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0077d1d0(puVar5);
    }
    puVar5 = *(undefined4 **)(iVar2 + 0xc);
    if (puVar5 < *(undefined4 **)(iVar2 + 0x10)) {
      *(undefined4 **)(iVar2 + 0xc) = puVar5 + 1;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = piVar15;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(iVar2 + 8),puVar5,(undefined4 *)&stack0xffffffb4);
    }
    (**(code **)(*param_1 + 0xa4))((void *)(param_1), puVar3,iVar2,0xffffffff);
    piVar14 = param_1;
    if ((void *)param_1[0xd] != (void *)0x0) {
      FUN_00c72450((void *)param_1[0xd],(int)puVar3);
      piVar14 = param_1;
    }
  }
  if (puVar6 != (undefined4 *)0x0) {
    pcVar9 = "ModelGroupImpostor";
    uVar7 = (**(code **)(*piVar15 + 0x28))((void *)(piVar15), 0x1d191e82);
    if (uVar7 < 0x40) {
      puVar6[(uVar7 >> 5) + 0x11] = puVar6[(uVar7 >> 5) + 0x11] | 1 << ((byte)uVar7 & 0x1f);
    }
    uVar4 = *(undefined4 *)(param_1[0xd] + 0x184);
    *(short *)((int)puVar6 + 10) = *(short *)((int)puVar6 + 10) + 1;
    puVar6[6] = uVar4;
    puVar6[1] = puVar6[1] | 0x12;
    if (param_1[0xd] == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(param_1[0xd] + 0xd4);
    }
    piVar15 = (int *)puVar6[0x19];
    if (piVar1 != piVar15) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      puVar6[0x19] = piVar1;
      if (piVar15 != (int *)0x0) {
        (**(code **)(*piVar15 + 4))((void *)(piVar15));
      }
    }
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x10c,&DAT_013ebc58,0);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *(undefined2 *)(puVar5 + 1) = 0x206;
      *(undefined2 *)((int)puVar5 + 6) = 0x100;
      *puVar5 = &PTR_FUN_01453938;
      puVar5[2] = puVar5 + 3;
    }
    puVar5[3] = 0x3f800000;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0x3f800000;
    puVar5[9] = 0;
    puVar5[0xb] = 0;
    puVar5[10] = 0;
    puVar5[0xc] = 0;
    puVar5[0xd] = 0x3f800000;
    puVar5[0xf] = 0;
    puVar5[0xe] = 0;
    uStack_28 = 0;
    uStack_24 = 0x3f800000;
    puVar5[0x10] = 0;
    puVar5[0x11] = 0;
    puVar5[0x12] = 0x3f800000;
    puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
    if (puVar10 == (undefined4 *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0077d1d0(puVar10);
    }
    puVar10 = *(undefined4 **)(iVar2 + 0xc);
    if (puVar10 < *(undefined4 **)(iVar2 + 0x10)) {
      *(undefined4 **)(iVar2 + 0xc) = puVar10 + 1;
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = puVar5;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(iVar2 + 8),puVar10,(undefined4 *)&stack0xffffffb4);
    }
    (**(code **)(*piVar14 + 0xa4))((void *)(piVar14), puVar6,iVar2,0xffffffff);
    (**(code **)(*(int *)pcVar9 + 0x30))((void *)(pcVar9), puVar6,piVar14);
    *(uint *)(*(int *)((int)pcVar9 + 0x34) + 0x1bc) =
         *(uint *)(*(int *)((int)pcVar9 + 0x34) + 0x1bc) | 4;
    if ((int)puVar6[0x10] < 2) {
      (**(code **)(*(int *)*puVar6 + 0x170))((void *)(*puVar6), puVar6,(uint)puVar6[1] >> 0x1f);
    }
    else {
      puVar6[0x10] = puVar6[0x10] + -1;
    }
  }
  if (puVar3 != (undefined4 *)0x0) {
    if (1 < (int)puVar3[0x10]) {
      puVar3[0x10] = puVar3[0x10] + -1;
      return;
    }
    (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
  }
  return;
}
#undef uStack_28
#undef uStack_24
#undef piStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14

// FUN_00e98500 @ 0x00e98500 (SporeApp(V2).c:1683068) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
int * FUN_00e98500_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern undefined4 _DAT_00000000;
  undefined4 stack0x00000000;
  void *this;
  char cVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  longlong lVar12;
  uint *puVar13;
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define auStack_28 GHIDRA_FARR(uint, [7], 0x28)
#define apiStack_c GHIDRA_FARR(int *, [2], 0xc)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar3 = (int *)DoAllocateBuckets_e68c90(0x68,"Simulator/cPlanetGfx",0);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_00e92af0(piVar3);
    *piVar3 = (int)&PTR_FUN_01486efc;
    piVar3[0xd] = 0;
    piVar3[0xe] = 0;
    piVar3[0xf] = 0;
    piVar3[0x10] = 0;
    piVar3[0x13] = 0;
    piVar3[0x14] = 0;
    piVar3[0x15] = 0;
    piVar3[0x18] = 0;
    piVar3[0x19] = 0;
  }
  if (param_1 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x44462a6);
  }
  piVar3[0xd] = *(int *)(iVar4 + 0x108);
  (**(code **)(*piVar3 + 0x24))((void *)(piVar3), param_1);
  this = (void *)piVar3[0xd];
  if (this != (void *)0x0) {
    if (*(int *)((int)this + 0x15c) == *(int *)((int)this + 0x160)) {
      if (*(int *)((int)this + 0x16c) != 0) {
        iVar4 = FUN_00b3d470();
        cVar1 = (**(code **)(**(int **)(iVar4 + 0x9c) + 8))
                          ((void *)(*(int *)(iVar4 + 0x9c)), *(undefined4 *)((int)this + 0x16c),0,&stack0x00000000);
        if (cVar1 != '\0') {
          FUN_00a7f430((void *)(piVar3[0xd] + 0x170),(int *)&stack0x00000000);
          (**(code **)(_DAT_00000000 + 8))(0);
          lVar12 = (**(code **)(*piStack_4 + 0x60))((void *)(piStack_4));
          if (lVar12 == 0x431c8c8) {
            uVar10 = 0x32;
            puVar13 = auStack_28;
            auStack_28[0] = 0;
            auStack_28[1] = 0;
            auStack_28[2] = 0;
            pcVar6 = FUN_00c708a0(piVar3[0xd]);
            FUN_00fe88d0(pcVar6,(int *)puVar13,uVar10);
            (**(code **)(_DAT_00000000 + 0x40))(0xd,auStack_28[0],0x32);
            FUN_00540520(auStack_28);
          }
        }
        iVar4 = FUN_00c70880((int)this);
        if (iVar4 == 1) {
          piVar7 = (int *)FUN_00b3d240();
          piVar7 = (int *)(**(code **)(*piVar7 + 0x70))((void *)(piVar7));
          piVar8 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x2e81370,DAT_016c62c8,0x10);
          piStack_2c = piVar8;
          if (piVar8 != (int *)0x0) {
            piVar8[0x10] = piVar8[0x10] + 1;
            (**(code **)(*piVar3 + 0x30))((void *)(piVar3), piVar8,piVar7);
            FUN_00b5f950(piVar8 + 0x19,(int *)((int)this + 0xd4));
          }
          FUN_005765e0((int *)&piStack_2c);
        }
      }
    }
    else {
      iVar4 = FUN_00c70880((int)this);
      if (iVar4 - 2U < 4) {
        puVar5 = FUN_00576b00(auStack_28,(float *)&DAT_015a8ab8);
        puVar11 = (undefined4 *)(piVar3[0xd] + 0x10c);
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar11 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar11 = puVar11 + 1;
        }
        FUN_00e97350(piVar3);
        FUN_00e978e0((int)piVar3);
      }
      else {
        puVar5 = &DAT_016c62fc;
        puVar11 = (undefined4 *)(piVar3[0xd] + 0x10c);
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar11 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar11 = puVar11 + 1;
        }
      }
    }
    iVar4 = FUN_00c707f0(this,'\0');
    if (iVar4 != 0) {
      iVar9 = FUN_00b3d470();
      cVar1 = (**(code **)(**(int **)(iVar9 + 0x9c) + 8))((void *)(*(int *)(iVar9 + 0x9c)), iVar4,0,&stack0x00000000);
      if (cVar1 != '\0') {
        FUN_00a7f430((void *)(piVar3[0xd] + 0x170),(int *)&stack0x00000000);
        (**(code **)(_DAT_00000000 + 8))(0);
      }
    }
    iVar4 = FUN_00c70880((int)this);
    if (iVar4 != 0) {
      cVar1 = FUN_00c71540(piVar3[0xd]);
      uVar10 = *(uint *)(*(int *)(piVar3[0xd] + 0x13c) + 0x2c);
      if ((uVar10 & 0x1000) == 0) {
        if ((uVar10 & 0x2000) == 0) {
          iVar4 = (-(uint)(cVar1 != '\0') & 3) + 0x5b02bb4;
        }
        else {
          iVar4 = (-(uint)(cVar1 != '\0') & 3) + 0x5b02bb5;
        }
      }
      else {
        iVar4 = (-(uint)(cVar1 != '\0') & 3) + 0x5b02bb3;
      }
      iVar9 = FUN_00b3d470();
      if (((iVar9 != 0) && (piStack_2c = *(int **)(iVar9 + 0x98), piStack_2c != (int *)0x0)) &&
         (cVar1 = (**(code **)(*piStack_2c + 8))((void *)(piStack_2c), iVar4,0,&stack0x00000000), cVar1 != '\0')) {
        FUN_00a7f430((void *)(piVar3[0xd] + 0x170),(int *)&stack0x00000000);
      }
    }
    iVar4 = FUN_01021080();
    if (iVar4 == 1) {
      iVar4 = *(int *)((int)this + 0x13c);
      bVar2 = FUN_00bb9b70(iVar4);
      if (bVar2) {
        iVar9 = FUN_00b3d470();
        cVar1 = (**(code **)(**(int **)(iVar9 + 0x94) + 8))((void *)(*(int *)(iVar9 + 0x94)), 0x43093342,0,&stack0x00000000);
        if (cVar1 != '\0') {
          FUN_00a7f430(piVar3 + 0xe,(int *)&stack0x00000000);
          (**(code **)(_DAT_00000000 + 8))(0);
        }
      }
      iVar9 = FUN_00b8d9b0();
      if (iVar9 != 0) {
        iVar9 = FUN_00b3d470();
        cVar1 = (**(code **)(**(int **)(iVar9 + 0x94) + 8))((void *)(*(int *)(iVar9 + 0x94)), 0xd33456e7,0,&stack0x00000000);
        if (cVar1 != '\0') {
          FUN_00a7f430(piVar3 + 0xe,(int *)&stack0x00000000);
          (**(code **)(_DAT_00000000 + 8))(0);
        }
      }
      uVar10 = FUN_00bba100(iVar4);
      if (((char)uVar10 != '\0') ||
         (iVar4 = FUN_00bb9d90(*(int *)((int)this + 0x13c)), (char)iVar4 != '\0')) {
        iVar4 = FUN_00b3d470();
        cVar1 = (**(code **)(**(int **)(iVar4 + 0x94) + 8))((void *)(*(int *)(iVar4 + 0x94)), 0x5dbcb07b,0,&stack0x00000000);
        if (cVar1 != '\0') {
          FUN_00a7f430(piVar3 + 0xe,(int *)apiStack_c);
          (**(code **)(*apiStack_c[0] + 8))(0);
        }
        if (apiStack_c[0] != (int *)0x0) {
          (**(code **)(*apiStack_c[0] + 4))();
        }
      }
    }
    *(uint *)(piVar3[0xd] + 0x1bc) = *(uint *)(piVar3[0xd] + 0x1bc) | 4;
  }
  return piVar3;
}
#undef piStack_2c
#undef auStack_28
#undef apiStack_c
#undef piStack_4
