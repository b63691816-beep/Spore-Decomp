/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00f0ba10 @ 0x00f0ba10 (SporeApp(V2).c:1757770) [ci_lift, vcall_this, vcall_unknown_this]
#undef DAT_016c7d90
#define DAT_016c7d90 (*(undefined4 * *)GIMG(0x16c7d90))
void FUN_00f0ba10_ghidra(void)
{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  
  piVar3 = *(int **)DAT_016c7d90[0x20];
  uVar6 = 1;
  uVar5 = 0;
  FUN_0067cad0();
  FUN_0080d710(piVar3,uVar5,uVar6);
  if (((undefined4 *)DAT_016c7d90[0x20])[1] == -1) {
    piVar2 = cSPUILayout_FindWindowByID((void *)*DAT_016c7d90,-0x31010000,'\x01');
    piVar3 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0xcefa1000,0);
    iVar4 = (**(code **)(*piVar3 + 0x34))((void *)(piVar3));
    (**(code **)(**(int **)DAT_016c7d90[0x20] + 100))
              (0,(*(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4)) * 4.2);
    piVar3 = DAT_016c7d90 + 0x20;
    bVar1 = FUN_00f25670(DAT_016c7d90[1]);
    *(uint *)(*piVar3 + 8) = (-(uint)bVar1 & 0xfffffffe) + 2;
    *(undefined4 *)(*piVar3 + 0xc) = 0;
    *(undefined4 *)(*piVar3 + 4) = 4;
    (**(code **)(**(int **)*piVar3 + 0x5c))(0xffffffff);
    piVar3 = (int *)(**(code **)(**(int **)DAT_016c7d90[0x20] + 0xf0))(0xcefa1100,1);
    (**(code **)(*piVar3 + 0x80))((void *)(piVar3), &DAT_013ec468);
    FUN_00f0aa80();
    piVar3 = (int *)WindowManager();
    (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 0,piVar2);
    FUN_00f0b8b0();
    DAT_016c7d90[0x20] = 0;
    return;
  }
  uVar5 = (**(code **)(**(int **)DAT_016c7d90[0x20] + 0xf0))(0xcefa1100,1);
  DAT_016c7d90[0x20] = 0;
  FUN_00f0aa80();
  piVar3 = (int *)WindowManager();
  (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 0,uVar5);
  DAT_016c7d90[0x20] = 0;
  return;
}
#undef DAT_016c7d90
#define DAT_016c7d90 (*(int * *)GIMG(0x16c7d90))

// FUN_00f675b0 @ 0x00f675b0 (SporeApp(V2).c:1815616)
void FUN_00f675b0(char *param_1, int param_2, undefined4 *param_3)
{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_2 + 0xc);
  if ((iVar3 == 5) || (iVar3 == 6)) {
    *param_3 = *(undefined4 *)(param_2 + 0x1c);
    param_3[1] = *(undefined4 *)(param_2 + 0x10);
    fVar1 = *(float *)(param_2 + 0x14);
    if (fVar1 == *(float *)(param_2 + 0x18)) {
      if (*(int *)(param_2 + 0xc) == 5) {
        param_3[2] = fVar1;
        param_3[3] = fVar1 + 1.0;
      }
      else {
        param_3[3] = fVar1;
        param_3[2] = fVar1 - 1.0;
      }
      goto LAB_00f67695;
    }
    param_3[2] = fVar1;
    uVar2 = *(undefined4 *)(param_2 + 0x18);
  }
  else {
    *param_3 = *(undefined4 *)(param_2 + 0x1c);
    if (iVar3 == 3) {
      param_3[1] = 0;
      param_3[2] = 0;
      uVar2 = *(undefined4 *)(param_2 + 0x10);
    }
    else {
      param_3[1] = 0x3f800000;
      if (iVar3 != 4) {
        param_3[2] = 0x3f800000;
        param_3[3] = 0;
        if (*(int *)(param_2 + 0xc) == 2) {
          param_3[1] = 0xbf800000;
        }
        else if (*(int *)(param_2 + 0xc) == 1) {
          param_3[2] = 0x40000000;
          param_3[3] = 0x3f808081;
        }
        goto LAB_00f67695;
      }
      param_3[2] = *(undefined4 *)(param_2 + 0x18);
      uVar2 = *(undefined4 *)(param_2 + 0x14);
    }
  }
  param_3[3] = uVar2;
LAB_00f67695: ;
  if (*param_1 != '\0') {
    iVar3 = *(int *)(param_1 + 0x2c);
    if (iVar3 == 6) {
      *param_3 = 0x3f800000;
      param_3[2] = 0x3f000000;
      param_3[1] = 0x3f800000;
      return;
    }
    param_3[2] = 0x3f800000;
    if (iVar3 == 1) {
      *param_3 = 0x3f800000;
      param_3[1] = 0x3f800000;
      return;
    }
    *param_3 = 0;
    param_3[1] = 0x3f800000;
  }
  return;
}

// SP_cTerrainEditor_GetBrushMaterialID @ 0x00f67770 (SporeApp(V2).c:1815720)
char SP_cTerrainEditor_GetBrushMaterialID(char *param_1, int param_2)
{
  int iVar1;
  
  if (*(char *)(param_2 + 6) != '\0') {
    if ((*(int *)(param_2 + 0xc) != 3) && (*(int *)(param_2 + 0xc) != 4)) {
      return '\x0e';
    }
    return '\x0f';
  }
  if (*param_1 != '\0') {
    return (param_1[1] != '\0') + '\x05';
  }
  iVar1 = *(int *)(param_2 + 0xc);
  if (iVar1 == 5) {
    return '\x12';
  }
  if (iVar1 == 6) {
    return '\x13';
  }
  if (iVar1 == 3) {
    if (*(char *)(param_2 + 4) != '\0') {
      return (*(char *)(param_2 + 5) != '\0') + '\x03';
    }
  }
  else if (iVar1 != 4) {
    if (*(char *)(param_2 + 4) != '\0') {
      return (*(char *)(param_2 + 5) != '\0') + '\x01';
    }
    return '\b';
  }
  return '\t';
}

// FUN_00f678a0 @ 0x00f678a0 (SporeApp(V2).c:1815790)
undefined1 FUN_00f678a0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x1cd);
}

// FUN_00f678d0 @ 0x00f678d0 (SporeApp(V2).c:1815815) [vcall_this]
float10 FUN_00f678d0(int param_1)
{
  int iVar1;
  float10 fVar2;
  
  if (*(char *)(param_1 + 0x158) != '\0') {
    return (float10)*(float *)(param_1 + 0x15c);
  }
  if (*(int **)(param_1 + 0x74) == (int *)0x0) {
    return (float10)0.5;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x74) + 0x10))((void *)(*(int *)(param_1 + 0x74)));
  fVar2 = FUN_00fd9400(iVar1);
  return fVar2;
}

// FUN_00f67aa0 @ 0x00f67aa0 (SporeApp(V2).c:1815938) [ci_lift, frame, regvars, stackref, vcall_this_explicit]
float10 FUN_00f67aa0_ghidra(int param_1, double param_2_, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x1040);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  undefined4 stack0xffffefac;
  int iVar1;
  void *this;
  int *piVar2;
  float fVar3;
  int *unaff_EDI;
  float10 fVar4;
  int *piVar5;
  float *pfVar6;
#define local_1040 GHIDRA_FVAR(float, 0x1040)
#define local_103c GHIDRA_FVAR(float, 0x103c)
#define local_1038 GHIDRA_FVAR(float, 0x1038)
#define local_1034 GHIDRA_FVAR(float, 0x1034)
#define local_1030 GHIDRA_FVAR(float, 0x1030)
#define local_102c GHIDRA_FVAR(float, 0x102c)
#define local_1028 GHIDRA_FVAR(int, 0x1028)
#define local_1024 GHIDRA_FVAR(float, 0x1024)
#define local_1020 GHIDRA_FVAR(undefined4, 0x1020)
#define local_101c GHIDRA_FVAR(undefined4, 0x101c)
#define local_1018 GHIDRA_FARR(uint, [2], 0x1018)
#define local_1010 GHIDRA_FVAR(float, 0x1010)
#define local_100c GHIDRA_FVAR(float, 0x100c)
#define local_1008 GHIDRA_FVAR(int, 0x1008)
#define local_1004 GHIDRA_FVAR(int, 0x1004)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xf67aaa;
  if (*(int *)(param_1 + 0x20) == 0) {
    return (float10)0;
  }
  local_1034 = 1.0 / SQRT(param_2 * param_2 + param_3 * param_3 + param_4 * param_4);
  local_103c = local_1034 * param_2;
  local_1038 = param_3 * local_1034;
  local_1034 = param_4 * local_1034;
  local_1024 = ABS(local_103c);
  local_1040 = ABS(local_1038);
  fVar3 = ABS(local_1034);
  if ((fVar3 < local_1024) || (fVar3 < local_1040)) {
    if (local_1040 < local_1024) {
      local_1030 = (local_1038 / local_103c + 1.0) * 0.5;
      local_102c = (local_1034 / local_1024 + 1.0) * 0.5;
      local_1028 = 2;
      if (local_103c < 0.0) {
        local_1028 = 3;
      }
    }
    else {
      local_1030 = (local_1034 / local_1038 + 1.0) * 0.5;
      local_102c = (local_103c / local_1040 + 1.0) * 0.5;
      if (local_1038 < 0.0) {
        local_1028 = 5;
      }
      else {
        local_1028 = 4;
      }
    }
  }
  else {
    local_1030 = (local_103c / local_1034 + 1.0) * 0.5;
    local_102c = (local_1038 / fVar3 + 1.0) * 0.5;
    if (local_1034 < 0.0) {
      local_1028 = 1;
    }
    else {
      local_1028 = 0;
    }
  }
  FUN_00684bf0((int *)&local_103c,0x200,&local_1030);
  iVar1 = *(int *)(param_1 + 0x20 + local_1028 * 4);
  local_100c = local_1038;
  local_1018[0] = 0x20;
  local_1018[1] = 0x20;
  local_1010 = local_103c;
  local_1004 = (int)local_1038 + 1;
  local_1008 = (int)local_103c + 1;
  local_1020 = 0;
  local_101c = 0;
  this = *(void **)(param_1 + 0x1b4 + *(int *)(param_1 + 0x1c4) * 4);
  *(int *)(param_1 + 0x1c4) = 1 - *(int *)(param_1 + 0x1c4);
  piVar2 = *(int **)((int)this + 8);
  pfVar6 = &local_1040;
  local_1040 = 0.0;
  piVar5 = (int *)0x0;
  (**(code **)(*piVar2 + 0x48))(piVar2);
  piVar2 = *(int **)(iVar1 + 8);
  (**(code **)(*piVar2 + 0x48))(piVar2,0,&stack0xffffefac);
  if (unaff_EDI != (int *)0x0) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*DAT_016f89d0 + 0x88))(DAT_016f89d0,piVar5,&local_1028,unaff_EDI,&local_1038,1);
      FUN_011f0440(this,local_1018,(uint)pfVar6 >> 0x1b,0);
    }
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 8))(unaff_EDI);
    }
  }
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 8))(piVar5);
  }
  fVar4 = (float10)(local_1018[0] >> 8 & 0xffff) * (float10)1.5259022e-05;
  return (fVar4 + fVar4) - (float10)1.0;
}
#undef local_1040
#undef local_103c
#undef local_1038
#undef local_1034
#undef local_1030
#undef local_102c
#undef local_1028
#undef local_1024
#undef local_1020
#undef local_101c
#undef local_1018
#undef local_1010
#undef local_100c
#undef local_1008
#undef local_1004
#undef uStack_4

// FUN_00f67d90 @ 0x00f67d90 (SporeApp(V2).c:1816044)
undefined4 FUN_00f67d90(int param_1)
{
  return *(undefined4 *)(param_1 + 0x74);
}

// FUN_00f67da0 @ 0x00f67da0 (SporeApp(V2).c:1816052) [ci_lift, frame]
void FUN_00f67da0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)(param_1 + 0x20) != 0) {
    if (*(void **)(param_1 + 0x74) != (void *)0x0) {
      FUN_00fa3b30(*(void **)(param_1 + 0x74));
    }
    local_10 = 0x3f038384;
    local_c = 0x3ea4a4a5;
    local_8 = 0;
    local_4 = 0;
    puVar2 = (undefined4 *)(param_1 + 0x38);
    puVar4 = (undefined4 *)(param_1 + 0x88);
    iVar3 = 6;
    do {
      puVar4[-2] = 0;
      puVar4[-1] = 0;
      *puVar4 = 0x3f800000;
      puVar4[1] = 0x3f800000;
      FUN_007c4be0(*(void **)(param_1 + 0x1c),puVar2);
      uVar1 = FUN_007c4fd0(*(void **)(param_1 + 0x1c));
      if ((char)uVar1 != '\0') {
        SP_cViewer_SetClearColor(*(void **)(param_1 + 0x1c),&local_10);
        FUN_007c3c50(*(void **)(param_1 + 0x1c),7);
        FUN_007c3c10();
      }
      puVar4 = puVar4 + 4;
      puVar2 = puVar2 + 2;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00f67e70 @ 0x00f67e70 (SporeApp(V2).c:1816097)
void FUN_00f67e70(int param_1)
{
  int iVar1;
  void *this;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar1 = DoAllocateBuckets_e68c90(0x174,"Terrain/TerrainEditor/cViewer",0);
    if (iVar1 == 0) {
      this = (void *)0x0;
    }
    else {
      this = (void *)FUN_007c3f70(iVar1);
    }
    *(void **)(param_1 + 0x1c) = this;
    SP_cViewer_Init(this,'\x01');
    iVar1 = *(int *)(param_1 + 0x20);
    FUN_007c4ba0(*(void **)(param_1 + 0x1c),0x3a83126f);
    FUN_007c4bc0(*(void **)(param_1 + 0x1c),0x47c35000);
    FUN_007c5310(*(void **)(param_1 + 0x1c),0,0,*(ushort *)(iVar1 + 0xc),*(ushort *)(iVar1 + 0xe));
    FUN_007c4b00(*(void **)(param_1 + 0x1c),0.5,0.5);
    SP_cViewer_SetRaster(*(void **)(param_1 + 0x1c),iVar1);
    SetDepthRaster(*(void **)(param_1 + 0x1c),0);
    FUN_00f67da0(param_1);
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined4 *)(param_1 + 0x8c) = 0;
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 0;
    *(undefined4 *)(param_1 + 0xa0) = 0;
    *(undefined4 *)(param_1 + 0xa4) = 0;
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(undefined4 *)(param_1 + 0xac) = 0;
    *(undefined4 *)(param_1 + 0xb0) = 0;
    *(undefined4 *)(param_1 + 0xb4) = 0;
    *(undefined4 *)(param_1 + 0xb8) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0xc0) = 0;
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 200) = 0;
    *(undefined4 *)(param_1 + 0xcc) = 0;
    *(undefined4 *)(param_1 + 0xd0) = 0;
    *(undefined4 *)(param_1 + 0xd4) = 0;
    *(undefined4 *)(param_1 + 0xd8) = 0;
    *(undefined4 *)(param_1 + 0xdc) = 0;
  }
  return;
}

// FUN_00f68070 @ 0x00f68070 (SporeApp(V2).c:1816188) [ci_lift, frame, vcall_this]
undefined4 FUN_00f68070_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int *piVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  short sVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  float fVar20;
#define local_5c GHIDRA_FARR(float, [3], 0x5c)
#define local_50 GHIDRA_FVAR(void *, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define pcStack_c GHIDRA_FVAR(char *, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  piVar9 = param_1;
  fVar20 = (float)((param_1[1] - *param_1) / 0x1c4);
  iVar16 = 0;
  iVar18 = 0;
  iVar14 = 0;
  local_5c[1] = 0.0;
  local_5c[2] = 0.0;
  local_48 = 0.0;
  local_5c[0] = 0.0;
  if (1 < (int)fVar20) {
    piVar13 = (int *)*param_1;
    param_1 = (int *)(((int)fVar20 - 2U >> 1) + 1);
    local_5c[0] = (float)((int)param_1 * 2);
    do {
      local_5c[1] = (float)((int)local_5c[1] + *piVar13);
      iVar16 = *piVar13 * 3 + iVar16 + -6;
      piVar1 = piVar13 + 0x71;
      local_5c[2] = (float)((int)local_5c[2] + *piVar1);
      piVar13 = piVar13 + 0xe2;
      param_1 = (int *)((int)param_1 + -1);
      iVar18 = *piVar1 * 3 + iVar18 + -6;
    } while (param_1 != (int *)0x0);
  }
  if ((uint)local_5c[0] < (uint)fVar20) {
    iVar14 = *(int *)((int)local_5c[0] * 0x1c4 + *piVar9);
    iVar17 = iVar14 * 3 + -6;
  }
  else {
    iVar17 = 0;
  }
  iVar17 = iVar16 + iVar18 + iVar17;
  param_1 = (int *)0x0;
  local_5c[0] = 0.0;
  local_50 = this;
  uVar10 = (**(code **)(**(int **)((int)this + 0x204) + 4))
                     ((void *)(*(int *)((int)this + 0x204)), &param_1,0x2c,(int)local_5c[1] + (int)local_5c[2] + iVar14,local_5c,iVar17,1);
  if ((char)uVar10 != '\0') {
    fVar20 = 1.0;
    iVar16 = ((int)uStack_10 >> 1) * 4;
    if ((uStack_10 & 1) == 0) {
      local_5c[0] = 1.0;
    }
    else {
      local_5c[0] = -1.0;
    }
    bVar6 = (&DAT_0148f600)[iVar16];
    local_5c[2] = local_5c[0];
    local_5c[1] = 1.0;
    bVar7 = (&DAT_0148f601)[iVar16];
    local_50 = (void *)ghidra_f2p(local_5c[bVar6]);
    bVar8 = (&DAT_0148f602)[iVar16];
    fStack_4c = local_5c[bVar7];
    local_48 = local_5c[bVar8];
    FUN_00f675b0(pcStack_c,iStack_8,&uStack_28);
    iVar16 = *piVar9;
    iVar18 = piVar9[1] - iVar16 >> 0x1f;
    iStack_8 = 0;
    pcStack_c = (char *)0x0;
    if ((piVar9[1] - iVar16) / 0x1c4 + iVar18 != iVar18) {
      uStack_10 = 0;
      do {
        iVar18 = 0;
        if (0 < *(int *)(iVar16 + uStack_10)) {
          fStack_30 = fVar20;
          iVar14 = iStack_8 * 0x2c;
          fStack_2c = fVar20;
          local_5c[2] = fVar20;
          uVar19 = uStack_10;
          do {
            fStack_38 = *(float *)(iVar16 + 4 + uVar19) * 0.001953125;
            fVar3 = *(float *)(iVar16 + 8 + uVar19);
            *(float *)(iVar14 + iStack_14) = fStack_38;
            iVar16 = iVar14 + iStack_14;
            fStack_34 = fVar20 - fVar3 * 0.001953125;
            *(float *)(iVar16 + 4) = fStack_34;
            *(float *)(iVar16 + 8) = fStack_30;
            *(float *)(iVar16 + 0xc) = fStack_2c;
            local_5c[0] = *(float *)(iVar14 + iStack_14);
            local_5c[1] = fVar20 - *(float *)(iVar14 + 4 + iStack_14);
            fVar3 = local_5c[bVar7];
            fVar4 = local_5c[bVar6];
            *(undefined4 *)(iVar14 + 0x24 + iStack_14) = *(undefined4 *)(*piVar9 + 0x10 + uVar19);
            fVar5 = local_5c[bVar8];
            *(undefined4 *)(iVar14 + 0x28 + iStack_14) = *(undefined4 *)(*piVar9 + 0x14 + uVar19);
            uStack_28 = *(undefined4 *)(*piVar9 + 0x18 + uVar19);
            puVar2 = (undefined4 *)(iVar14 + 0x10 + iStack_14);
            *puVar2 = uStack_28;
            puVar2[1] = uStack_24;
            puVar2[2] = uStack_20;
            puVar2[3] = uStack_1c;
            fStack_44 = (fVar4 * 2.0 - fVar20) * ghidra_p2f((void *)(local_50)) * 0.5 + 0.5;
            fStack_40 = (fVar3 * 2.0 - fVar20) * fStack_4c * 0.5 + 0.5;
            fStack_3c = (fVar5 * 2.0 - fVar20) * local_48 * 0.5 + 0.5;
            uVar11 = FUN_00458a40(&fStack_44);
            iStack_8 = iStack_8 + 1;
            *(uint *)(iVar14 + 0x20 + iStack_14) = uVar11;
            iVar16 = *piVar9;
            iVar14 = iVar14 + 0x2c;
            iVar18 = iVar18 + 1;
            uVar19 = uVar19 + 0x1c;
            fVar20 = 1.0;
          } while (iVar18 < *(int *)(iVar16 + uStack_10));
        }
        iVar16 = *piVar9;
        uStack_10 = uStack_10 + 0x1c4;
        pcStack_c = (char *)((int)pcStack_c + 1);
      } while (pcStack_c < (uint)((piVar9[1] - iVar16) / 0x1c4));
    }
    iVar16 = *piVar9;
    iVar14 = 0;
    iVar18 = 0;
    uStack_10 = 0;
    uVar19 = 0;
    if ((piVar9[1] - iVar16) / 0x1c4 != 0) {
      iStack_8 = 0;
      do {
        iVar12 = 0;
        if (*(int *)(iVar16 + iStack_8) != 2 && -1 < *(int *)(iVar16 + iStack_8) + -2) {
          do {
            sVar15 = (short)iVar14;
            *(short *)(iVar17 + iVar18 * 2) = sVar15;
            *(short *)(iVar17 + 2 + iVar18 * 2) = sVar15 + 1 + (short)iVar12;
            *(short *)(iVar17 + (iVar18 + 2) * 2) = sVar15 + 2 + (short)iVar12;
            iVar12 = iVar12 + 1;
            iVar18 = iVar18 + 3;
          } while (iVar12 < *(int *)(*piVar9 + iStack_8) + -2);
        }
        iVar16 = *piVar9;
        iVar14 = iVar14 + *(int *)(iVar16 + iStack_8);
        uStack_10 = uStack_10 + 1;
        uVar19 = (piVar9[1] - iVar16) / 0x1c4;
        iStack_8 = iStack_8 + 0x1c4;
      } while (uStack_10 < uVar19);
    }
    return CONCAT31((int3)(uVar19 >> 8),1);
  }
  return uVar10;
}
#undef local_5c
#undef local_50
#undef fStack_4c
#undef local_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef iStack_14
#undef uStack_10
#undef pcStack_c
#undef iStack_8

// FUN_00f684c0 @ 0x00f684c0 (SporeApp(V2).c:1816372)
void FUN_00f684c0(void *this, int param_1)
{
  float *pfVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  
  pfVar1 = (float *)((int)this + 0x1d0);
  *pfVar1 = -2.0;
  *(undefined4 *)((int)this + 0x1d4) = 0xbf800000;
  *(undefined4 *)((int)this + 0x1d8) = 0x3f800000;
  *(undefined4 *)((int)this + 0x1dc) = 0x40000000;
  iVar3 = *(int *)(param_1 + 0x30);
  if (iVar3 == 1) {
    *pfVar1 = -2.0;
    *(undefined4 *)((int)this + 0x1d4) = 0xbf800000;
    if (*(int *)(param_1 + 0x3c) == 1) {
      *(undefined4 *)((int)this + 0x1d8) = *(undefined4 *)(param_1 + 0x40);
      uVar2 = *(undefined4 *)(param_1 + 0x34);
    }
    else {
      *(undefined4 *)((int)this + 0x1d8) = *(undefined4 *)(param_1 + 0x34);
      uVar2 = *(undefined4 *)(param_1 + 0x34);
    }
  }
  else {
    if (iVar3 == 2) {
      *pfVar1 = *(float *)(param_1 + 0x34);
      if (*(int *)(param_1 + 0x3c) == 1) {
        *(undefined4 *)((int)this + 0x1d4) = *(undefined4 *)(param_1 + 0x40);
        *(undefined4 *)((int)this + 0x1d8) = 0x3f800000;
        *(undefined4 *)((int)this + 0x1dc) = 0x40000000;
      }
      else {
        *(undefined4 *)((int)this + 0x1d4) = *(undefined4 *)(param_1 + 0x34);
        *(undefined4 *)((int)this + 0x1d8) = 0x3f800000;
        *(undefined4 *)((int)this + 0x1dc) = 0x40000000;
      }
      goto LAB_00f6859a;
    }
    if (iVar3 != 3) goto LAB_00f6859a;
    *pfVar1 = *(float *)(param_1 + 0x34);
    *(undefined4 *)((int)this + 0x1d4) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)((int)this + 0x1d8) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)((int)this + 0x1dc) = *(undefined4 *)(param_1 + 0x38);
    if (*(int *)(param_1 + 0x3c) != 1) goto LAB_00f6859a;
    *pfVar1 = *(float *)(param_1 + 0x40);
    uVar2 = *(undefined4 *)(param_1 + 0x44);
  }
  *(undefined4 *)((int)this + 0x1dc) = uVar2;
LAB_00f6859a: ;
  *(float *)((int)this + 0x1d8) = *(float *)((int)this + 0x1d8) + 0.0078125;
  fVar4 = *(float *)((int)this + 0x1dc) + 0.0078125;
  *(float *)((int)this + 0x1dc) = fVar4;
  fVar5 = *(float *)((int)this + 0x1d4) - *pfVar1;
  fVar4 = fVar4 - *(float *)((int)this + 0x1d8);
  if (fVar5 <= 0.0) {
    fVar5 = 0.0;
  }
  else {
    fVar5 = 1.0 / fVar5;
  }
  if (fVar4 <= 0.0) {
    fVar4 = 0.0;
  }
  else {
    fVar4 = -1.0 / fVar4;
  }
  *(float *)((int)this + 0x1e0) = fVar5;
  *(undefined4 *)((int)this + 0x1e4) = 0;
  *(float *)((int)this + 0x1e8) = fVar4;
  *(undefined4 *)((int)this + 0x1ec) = 0;
  *(float *)((int)this + 0x1f0) = *pfVar1 * fVar5;
  *(undefined4 *)((int)this + 500) = 0xbf800000;
  *(float *)((int)this + 0x1f8) = *(float *)((int)this + 0x1d8) * fVar4 - 1.0;
  *(undefined4 *)((int)this + 0x1fc) = 0;
  FUN_00777ae0(0x24a,(int)pfVar1,'\0');
  return;
}

// FUN_00f687f0 @ 0x00f687f0 (SporeApp(V2).c:1816519) [ci_lift, frame]
void FUN_00f687f0_ghidra(int param_1, void *param_2, int param_3, int param_4, int param_5, int param_6)
{
  GHIDRA_FRAME(0x1028);
  short sVar1;
  short sVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  short *psVar14;
  float *pfVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
#define local_1024 GHIDRA_FVAR(int, 0x1024)
#define local_1020 GHIDRA_FVAR(int, 0x1020)
#define local_100c GHIDRA_FVAR(short, 0x100c)
#define local_1000 GHIDRA_FARR(short, [2046], 0x1000)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xf687fa;
  local_1024 = 0;
  if (3 < param_4) {
    pfVar10 = (float *)(param_3 + 0xc);
    iVar16 = (param_4 - 4U >> 2) + 1;
    local_1024 = iVar16 * 4;
    pfVar18 = (float *)(param_1 + 0x58);
    do {
      fVar3 = pfVar10[-2];
      pfVar18[-0x16] = pfVar10[-3] * 0.001953125;
      pfVar18[-0x15] = 1.0 - fVar3 * 0.001953125;
      pfVar18[-0x14] = 1.0;
      pfVar18[-0x13] = 1.0;
      fVar3 = pfVar10[1];
      pfVar18[-0xb] = *pfVar10 * 0.001953125;
      pfVar18[-10] = 1.0 - fVar3 * 0.001953125;
      pfVar18[-9] = 1.0;
      pfVar18[-8] = 1.0;
      fVar3 = pfVar10[4];
      *pfVar18 = pfVar10[3] * 0.001953125;
      pfVar18[1] = 1.0 - fVar3 * 0.001953125;
      pfVar18[2] = 1.0;
      pfVar18[3] = 1.0;
      fVar3 = pfVar10[7];
      pfVar18[0xb] = pfVar10[6] * 0.001953125;
      pfVar18[0xc] = 1.0 - fVar3 * 0.001953125;
      pfVar18[0xd] = 1.0;
      pfVar18[0xe] = 1.0;
      pfVar18 = pfVar18 + 0x2c;
      pfVar10 = pfVar10 + 0xc;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
  }
  if (local_1024 < param_4) {
    pfVar18 = (float *)(param_3 + local_1024 * 0xc);
    iVar16 = param_4 - local_1024;
    pfVar10 = (float *)(local_1024 * 0x2c + param_1);
    local_1024 = local_1024 + iVar16;
    do {
      fVar3 = pfVar18[1];
      *pfVar10 = *pfVar18 * 0.001953125;
      pfVar10[1] = 1.0 - fVar3 * 0.001953125;
      pfVar10[2] = 1.0;
      pfVar10[3] = 1.0;
      pfVar10 = pfVar10 + 0xb;
      pfVar18 = pfVar18 + 3;
      iVar16 = iVar16 + -1;
    } while (iVar16 != 0);
  }
  iVar11 = 0;
  iVar17 = 0;
  iVar9 = 0;
  iVar16 = local_1024;
  if (0 < param_4 + -2) {
    do {
      local_1000[iVar11] = 0;
      local_1000[iVar11 + 1] = (short)iVar9 + 1;
      local_1000[iVar11 + 2] = (short)iVar9 + 2;
      iVar9 = iVar9 + 1;
      iVar11 = iVar11 + 3;
    } while (iVar9 < param_4 + -2);
  }
  for (; 0 < param_5; param_5 = param_5 + -1) {
    local_1020 = (iVar11 - iVar17) / 3;
    iVar9 = iVar11;
    if (((iVar16 + local_1020 * 3 <= param_6) && ((uint)(iVar11 + local_1020 * 0xc) < 0x801)) &&
       (0 < local_1020)) {
      pfVar18 = (float *)(iVar16 * 0x2c + param_1);
      psVar14 = local_1000 + iVar17 + 2;
      iVar17 = iVar16;
      do {
        iVar16 = psVar14[-1] * 0x2c;
        iVar12 = psVar14[-2] * 0x2c;
        fVar3 = *(float *)(iVar12 + 4 + param_1);
        fVar4 = *(float *)(iVar16 + 4 + param_1);
        fVar5 = *(float *)(iVar12 + 8 + param_1);
        fVar6 = *(float *)(iVar16 + 8 + param_1);
        fVar7 = *(float *)(iVar12 + 0xc + param_1);
        fVar8 = *(float *)(iVar16 + 0xc + param_1);
        pfVar10 = (float *)(iVar16 + param_1);
        pfVar13 = (float *)(iVar12 + param_1);
        *pfVar18 = (*(float *)(iVar16 + param_1) + *(float *)(iVar12 + param_1)) * 0.5;
        pfVar18[1] = (fVar3 + fVar4) * 0.5;
        pfVar18[2] = (fVar5 + fVar6) * 0.5;
        pfVar18[3] = (fVar7 + fVar8) * 0.5;
        iVar12 = *psVar14 * 0x2c;
        fVar3 = *(float *)(iVar12 + 4 + param_1);
        fVar4 = pfVar10[1];
        fVar5 = *(float *)(iVar12 + 8 + param_1);
        fVar6 = pfVar10[2];
        fVar7 = *(float *)(iVar12 + 0xc + param_1);
        fVar8 = pfVar10[3];
        pfVar15 = (float *)(iVar12 + param_1);
        iVar16 = local_1024 + 3;
        pfVar18[0xb] = (*pfVar10 + *(float *)(iVar12 + param_1)) * 0.5;
        pfVar18[0xc] = (fVar3 + fVar4) * 0.5;
        pfVar18[0xd] = (fVar5 + fVar6) * 0.5;
        pfVar18[0xe] = (fVar7 + fVar8) * 0.5;
        fVar3 = pfVar13[1];
        fVar4 = pfVar13[2];
        fVar5 = pfVar13[3];
        fVar6 = pfVar15[1];
        fVar7 = pfVar15[2];
        fVar8 = pfVar15[3];
        pfVar18[0x16] = (*pfVar15 + *pfVar13) * 0.5;
        pfVar18[0x17] = (fVar3 + fVar6) * 0.5;
        pfVar18[0x18] = (fVar4 + fVar7) * 0.5;
        pfVar18[0x19] = (fVar5 + fVar8) * 0.5;
        local_1000[iVar9] = psVar14[-2];
        local_100c = (short)iVar17;
        local_1000[iVar9 + 1] = local_100c;
        sVar1 = local_100c + 2;
        local_1000[iVar9 + 2] = sVar1;
        pfVar18 = pfVar18 + 0x21;
        local_1000[iVar9 + 3] = psVar14[-1];
        sVar2 = local_100c + 1;
        local_1000[iVar9 + 4] = sVar2;
        local_1000[iVar9 + 5] = local_100c;
        local_1000[iVar9 + 6] = *psVar14;
        local_1000[iVar9 + 7] = sVar1;
        local_1000[iVar9 + 8] = sVar2;
        local_1000[iVar9 + 9] = local_100c;
        local_1000[iVar9 + 10] = sVar2;
        local_1000[iVar9 + 0xb] = sVar1;
        iVar9 = iVar9 + 0xc;
        psVar14 = psVar14 + 3;
        local_1020 = local_1020 + -1;
        iVar17 = iVar16;
        local_1024 = iVar16;
      } while (local_1020 != 0);
    }
    iVar17 = iVar11;
    iVar11 = iVar9;
  }
  memcpy(param_2,local_1000 + iVar17,(iVar11 - iVar17) * 2);
  return;
}
#undef local_1024
#undef local_1020
#undef local_100c
#undef local_1000
#undef uStack_4

// FUN_00f68d50 @ 0x00f68d50 (SporeApp(V2).c:1816729) [ci_lift, frame, regvars, stackref, vcall_this]
undefined1 FUN_00f68d50_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0xb0);
  undefined4 stack0xffffff58;
  undefined4 *puVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int unaff_retaddr;
  int in_stack_00000018;
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define local_9c GHIDRA_FVAR(void *, 0x9c)
#define local_98 GHIDRA_FVAR(void *, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define pfStack_64 GHIDRA_FVAR(float *, 0x64)
#define pfStack_60 GHIDRA_FVAR(float *, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define pcStack_8 GHIDRA_FVAR(char *, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iVar8 = param_2 + -2;
  iVar9 = iVar8 * 3;
  iVar7 = param_2;
  if (0 < in_stack_00000018) {
    do {
      iVar7 = iVar8 * 3 + iVar7;
      iVar9 = iVar8 * 0xc;
      iVar8 = iVar8 * 4;
      in_stack_00000018 = in_stack_00000018 + -1;
    } while (in_stack_00000018 != 0);
  }
  fStack_b0 = 1.4013e-45;
  local_9c = (void *)0x0;
  local_84 = 0.0;
  local_98 = this;
  cVar5 = (**(code **)(**(int **)((int)this + 0x204) + 4))((void *)(*(int *)((int)this + 0x204)), &local_9c,0x2c,iVar7,&local_84);
  if (cVar5 == '\0') {
    return 0;
  }
  FUN_00f687f0(iVar9,local_9c,iStack_14,param_2,unaff_retaddr,iVar7);
  fVar12 = 1.0;
  iVar8 = (iStack_c >> 1) * 4;
  bVar2 = (&DAT_0148f600)[iVar8];
  bVar3 = (&DAT_0148f601)[iVar8];
  bVar4 = (&DAT_0148f602)[iVar8];
  fStack_88 = *(float *)(&stack0xffffff58 + (uint)bVar2 * 4);
  local_84 = *(float *)(&stack0xffffff58 + (uint)bVar3 * 4);
  fStack_80 = *(float *)(&stack0xffffff58 + (uint)bVar4 * 4);
  FUN_00f675b0(pcStack_8,iStack_4,&uStack_28);
  local_98 = *(void **)(iStack_4 + 0x2c);
  fStack_94 = *(float *)(iStack_4 + 0x30);
  fStack_90 = *(float *)(iStack_4 + 0x34);
  fStack_8c = *(float *)(iStack_4 + 0x38);
  fStack_4c = *(float *)(iStack_4 + 0x40);
  fStack_48 = *(float *)(iStack_4 + 0x44);
  fStack_44 = *(float *)(iStack_4 + 0x48);
  fStack_70 = *(float *)(iStack_4 + 0x4c);
  fStack_6c = *(float *)(iStack_4 + 0x50);
  fStack_68 = *(float *)(iStack_4 + 0x54);
  fStack_7c = *(float *)(iStack_4 + 0x5c);
  fStack_78 = *(float *)(iStack_4 + 0x60);
  fStack_74 = *(float *)(iStack_4 + 100);
  if (0 < iVar7) {
    pfStack_60 = (float *)(&stack0xffffff58 + (uint)bVar2 * 4);
    pfStack_64 = (float *)(&stack0xffffff58 + (uint)bVar3 * 4);
    iVar8 = 0;
    while( true ) {
      fStack_58 = (*pfStack_64 * 2.0 - fVar12) * local_84;
      fStack_54 = (*(float *)(&stack0xffffff58 + (uint)bVar4 * 4) * 2.0 - fVar12) * fStack_80;
      fStack_5c = (*pfStack_60 * 2.0 - fVar12) * fStack_88;
      fStack_50 = 1.0 / SQRT(fStack_5c * fStack_5c + fStack_58 * fStack_58 + fStack_54 * fStack_54);
      fVar11 = fStack_50 * fStack_5c;
      fVar13 = fStack_50 * fStack_58;
      fVar14 = fStack_50 * fStack_54;
      fVar12 = fVar11 * ghidra_p2f((void *)(local_98)) + fVar14 * fStack_90 + fVar13 * fStack_94;
      if (fVar12 != 0.0) {
        fStack_b0 = -(((fStack_90 + fStack_94 + ghidra_p2f((void *)(local_98))) * 0.0 + fStack_8c) / fVar12);
      }
      fStack_3c = fVar13 * fStack_b0 - fStack_48;
      fVar10 = fVar11 * fStack_b0 - fStack_4c;
      fStack_38 = fVar14 * fStack_b0 - fStack_44;
      fVar12 = *(float *)(iStack_4 + 0x68);
      *(float *)(iVar8 + 0x24 + iVar9) =
           (fVar10 * fStack_70 + fStack_38 * fStack_68 + fStack_3c * fStack_6c) /
           *(float *)(iStack_4 + 0x58);
      *(float *)(iVar8 + 0x28 + iVar9) =
           1.0 - (fVar10 * fStack_7c + fStack_38 * fStack_74 + fStack_3c * fStack_78) / fVar12;
      puVar1 = (undefined4 *)(iVar8 + 0x10 + iVar9);
      *puVar1 = uStack_28;
      puVar1[1] = uStack_24;
      puVar1[2] = uStack_20;
      fStack_34 = fVar11 * 0.5 + 0.5;
      fStack_30 = fVar13 * 0.5 + 0.5;
      fStack_2c = fVar14 * 0.5 + 0.5;
      puVar1[3] = uStack_1c;
      uVar6 = FUN_00458a40(&fStack_34);
      *(uint *)(iVar8 + 0x20 + iVar9) = uVar6;
      iVar8 = iVar8 + 0x2c;
      iVar7 = iVar7 + -1;
      if (iVar7 == 0) break;
      fVar12 = 1.0;
    }
  }
  return 1;
}
#undef fStack_b0
#undef local_9c
#undef local_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef local_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef pfStack_64
#undef pfStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef iStack_14
#undef iStack_c
#undef pcStack_8
#undef iStack_4

// FUN_00f69a30 @ 0x00f69a30 (SporeApp(V2).c:1817224) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this]
void FUN_00f69a30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffcc;
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 unaff_EBX;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
#define auStack_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  *(undefined4 *)(param_1 + 0x164) = 0x42c80000;
  puVar2 = FUN_00f672f0((byte *)"V3FC4BT2F",0x100,0);
  *(undefined4 **)(param_1 + 0x200) = puVar2;
  puVar2 = FUN_00f672f0((byte *)"V4FN4FC4BT2F",0x400,0xc00);
  *(undefined4 **)(param_1 + 0x204) = puVar2;
  puVar2 = FUN_00f672f0((byte *)"V4FN3FC4BT4FT4FT4FT4FT4F",0x10,0);
  *(undefined4 **)(param_1 + 0x208) = puVar2;
  piVar3 = (int *)PropertyManager();
  piVar4 = *(int **)(param_1 + 0x1c8);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1c8) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  piVar4 = (int *)SP_MessageServer();
  *(int **)(param_1 + 8) = piVar4;
  *(int *)(param_1 + 0xc) = param_1;
  *(undefined4 **)(param_1 + 0x10) = &DAT_0148f60c;
  *(undefined4 *)(param_1 + 0x14) = 4;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (piVar4 != (int *)0x0) {
    uVar9 = 0;
    do {
      (**(code **)(*piVar4 + 0x24))((void *)(piVar4), param_1,*(undefined4 *)((int)&DAT_0148f60c + uVar9));
      uVar9 = uVar9 + 4;
    } while (uVar9 < 0x10);
  }
  *(undefined1 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined4 *)(param_1 + 0xc4) = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0x79) = 0;
  *(undefined1 *)(param_1 + 0x7a) = 0;
  *(undefined1 *)(param_1 + 0x7b) = 0;
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xf0) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  piVar4 = (int *)FUN_0067dda0();
  puVar2 = (undefined4 *)(param_1 + 0x38);
  puVar11 = (undefined4 *)(param_1 + 0x20);
  puVar10 = &DAT_0148f61c;
  do {
    puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x10))((void *)(piVar4), auStack_14,0x200,0x200,0x15,0,*puVar10,0);
    iVar1 = puVar5[1];
    (**(code **)(*piVar4 + 0x48))((void *)(piVar4), *puVar5,iVar1,"TerrainHeightRasters");
    if (iVar1 != -1) {
      uVar6 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), unaff_EBX,iVar1);
      *puVar11 = uVar6;
      *puVar2 = unaff_EBX;
      puVar2[1] = iVar1;
    }
    puVar2 = puVar2 + 2;
    puVar11 = puVar11 + 1;
    puVar10 = puVar10 + 1;
  } while ((int)puVar10 < ((int)GIMG(0x148f634)));
  piVar3 = (int *)FUN_0067dd60();
  iVar7 = (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), 0xc88d71ef,DAT_015b0e40,0x200,0x200,1,8,0x51,0);
  iVar1 = *(int *)(param_1 + 0x17c);
  if (iVar7 != iVar1) {
    if (iVar7 != 0) {
      LOCK();
      *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + 1;
      UNLOCK();
    }
    *(int *)(param_1 + 0x17c) = iVar7;
    if (iVar1 != 0) {
      piVar3 = (int *)(iVar1 + 8);
      LOCK();
      *piVar3 = *piVar3 + -1;
      UNLOCK();
      LOCK();
      iVar1 = *piVar3;
      *piVar3 = *piVar3;
      UNLOCK();
      if (iVar1 < 1) {
        LOCK();
        *piVar3 = *piVar3 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar3 = *piVar3;
        UNLOCK();
      }
    }
  }
  puVar2 = (undefined4 *)
           (**(code **)(*piVar4 + 0x10))((void *)(piVar4), &stack0xffffffcc,0x200,0x200,0x15,0,0x3356f173,0);
  iVar1 = puVar2[1];
  uVar6 = *puVar2;
  (**(code **)(*piVar4 + 0x48))((void *)(piVar4), uVar6,iVar1,"TerrainPing");
  if (iVar1 != -1) {
    uVar8 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), uVar6,iVar1);
    *(undefined4 *)(param_1 + 0x68) = uVar8;
    *(undefined4 *)(param_1 + 0x6c) = uVar6;
    *(int *)(param_1 + 0x70) = iVar1;
  }
  FUN_00f67360((void *)(param_1 + 0x180),0x40);
  FUN_00f67360((void *)(param_1 + 0x1a4),0x20);
  FUN_00f67e70(param_1);
  return;
}
#undef auStack_14

// FUN_00f6a6a0 @ 0x00f6a6a0 (SporeApp(V2).c:1817689) [ci_lift]
void FUN_00f6a6a0_ghidra(void *this, int *param_1, int param_2, char *param_3, int *param_4, undefined4 param_5)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00f68070(this,param_1);
  if ((char)uVar1 != '\0') {
    FUN_00f67810(this,param_2,param_5);
    FUN_00f684c0(this,(int)param_3);
    FUN_00777ae0(0x241,0,'\0');
    FUN_00777ae0(0x23c,0,'\0');
    FUN_00f68c80(this,param_2,param_3,param_4,param_5);
  }
  return;
}

// FUN_00f6a710 @ 0x00f6a710 (SporeApp(V2).c:1817710) [ci_lift, frame]
#undef DAT_016c990c
#undef DAT_016c9910
#undef DAT_016c9914
#undef _DAT_016c9824
#undef _DAT_016c9828
#undef _DAT_016c982c
#undef _DAT_016c9830
#undef _DAT_016c9834
#undef _DAT_016c9838
#undef _DAT_016c983c
#undef _DAT_016c9840
#undef _DAT_016c9844
#undef _DAT_016c9848
#undef _DAT_016c984c
#undef _DAT_016c9898
#define DAT_016c990c (*(int *)GIMG(0x16c990c))
#define DAT_016c9910 (*(int *)GIMG(0x16c9910))
#define DAT_016c9914 (*(int *)GIMG(0x16c9914))
#define _DAT_016c9824 (*(undefined4 *)GIMG(0x16c9824))
#define _DAT_016c9828 (*(undefined4 *)GIMG(0x16c9828))
#define _DAT_016c982c (*(undefined4 *)GIMG(0x16c982c))
#define _DAT_016c9830 (*(undefined4 *)GIMG(0x16c9830))
#define _DAT_016c9834 (*(undefined4 *)GIMG(0x16c9834))
#define _DAT_016c9838 (*(undefined4 *)GIMG(0x16c9838))
#define _DAT_016c983c (*(undefined4 *)GIMG(0x16c983c))
#define _DAT_016c9840 (*(undefined4 *)GIMG(0x16c9840))
#define _DAT_016c9844 (*(undefined4 *)GIMG(0x16c9844))
#define _DAT_016c9848 (*(undefined4 *)GIMG(0x16c9848))
#define _DAT_016c984c (*(undefined4 *)GIMG(0x16c984c))
#define _DAT_016c9898 (*(undefined4 *)GIMG(0x16c9898))
void FUN_00f6a710_ghidra(void *this, char *param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  undefined *puVar1;
#define local_38 GHIDRA_FARR(ushort, [2], 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  FUN_00f684c0(this,(int)param_1);
  if (*(char *)(param_2 + 6) == '\0') {
    puVar1 = (undefined *)0x0;
  }
  else {
    if ((_DAT_016c9898 & 1) == 0) {
      _DAT_016c9898 = _DAT_016c9898 | 1;
    }
    local_34 = DAT_016c990c;
    local_30 = DAT_016c9910;
    local_38[1] = 0;
    local_2c = DAT_016c9914;
    local_38[0] = 0;
    local_28 = 0x3f800000;
    FUN_0041cb40(local_24,&DAT_016c998c);
    FUN_005a2d90(local_38,*(float *)(param_2 + 0x20) * 0.017453292);
    FUN_006b9050(local_38,*(float *)(param_2 + 0x24) * 0.017453292);
    FUN_004099b0(local_38);
    FUN_006b9440(local_38,(float *)&DAT_016c9858);
    puVar1 = &DAT_016c9858;
  }
  FUN_00777ae0(0x241,(int)puVar1,'\0');
  if (*param_1 == '\0') {
    puVar1 = (undefined *)0x0;
  }
  else {
    _DAT_016c9824 = *(undefined4 *)(param_1 + 4);
    _DAT_016c9828 = *(undefined4 *)(param_1 + 0xc);
    _DAT_016c982c = *(undefined4 *)(param_1 + 0x1c);
    _DAT_016c9830 = *(undefined4 *)(param_1 + 0x24);
    _DAT_016c9834 = *(undefined4 *)(param_1 + 8);
    _DAT_016c9838 = *(undefined4 *)(param_1 + 0x10);
    _DAT_016c983c = *(undefined4 *)(param_1 + 0x18);
    _DAT_016c9840 = *(undefined4 *)(param_1 + 0x20);
    _DAT_016c9844 = *(undefined4 *)(param_1 + 0x14);
    _DAT_016c9848 = *(undefined4 *)(param_1 + 0x28);
    _DAT_016c984c = 0x3b000000;
    puVar1 = &DAT_016c9824;
  }
  FUN_00777ae0(0x23c,(int)puVar1,'\0');
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016c990c
#undef DAT_016c9910
#undef DAT_016c9914
#undef _DAT_016c9824
#undef _DAT_016c9828
#undef _DAT_016c982c
#undef _DAT_016c9830
#undef _DAT_016c9834
#undef _DAT_016c9838
#undef _DAT_016c983c
#undef _DAT_016c9840
#undef _DAT_016c9844
#undef _DAT_016c9848
#undef _DAT_016c984c
#undef _DAT_016c9898
#define DAT_016c990c (*(undefined4 *)GIMG(0x16c990c))
#define DAT_016c9910 (*(undefined4 *)GIMG(0x16c9910))
#define DAT_016c9914 (*(undefined4 *)GIMG(0x16c9914))

// FUN_00f6a930 @ 0x00f6a930 (SporeApp(V2).c:1817784)
undefined4 FUN_00f6a930(void)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x20c,"Terrain/TerrainEditor/cTerrainEditor",0);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_00f6a4b0(puVar1);
    return uVar2;
  }
  return 0;
}

// FUN_00f6bd70 @ 0x00f6bd70 (SporeApp(V2).c:1818580) [ci_lift, frame, regvars, vcall_this]
#undef _DAT_016c9908
#define _DAT_016c9908 (*(undefined4 *)GIMG(0x16c9908))
uint FUN_00f6bd70_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  ushort uVar2;
  undefined4 *puVar3;
  float fVar4;
  bool bVar5;
  uint in_EAX;
  undefined2 uVar14;
  undefined3 uVar13;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  void *this_00;
  int *piVar11;
  undefined4 uVar12;
  ushort uVar15;
  ushort uVar16;
  ushort uVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  float *pfVar21;
#define uStack_44 GHIDRA_FVAR(uint, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define puStack_38 GHIDRA_FVAR(ushort *, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define pfStack_2c GHIDRA_FVAR(float *, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  if ((*(void **)((int)this + 0x74) == (void *)0x0) ||
     ((undefined **)PTR_LOOP_015b0e48 != &PTR_LOOP_015b0e48)) {
    return in_EAX & 0xffffff00;
  }
  bVar5 = false;
  uVar14 = (undefined2)(in_EAX >> 0x10);
  if ((*(float *)((int)this + 0x80) != *(float *)((int)this + 0x88)) &&
     (*(float *)((int)this + 0x84) != *(float *)((int)this + 0x8c))) {
    if ((*(float *)((int)this + 0x88) - *(float *)((int)this + 0x80) < 0.001953125) ||
       (*(float *)((int)this + 0x8c) - *(float *)((int)this + 0x84) < 0.001953125)) {
      *(undefined4 *)((int)this + 0x80) = 0;
      *(undefined4 *)((int)this + 0x84) = 0;
      *(undefined4 *)((int)this + 0x88) = 0;
      *(undefined4 *)((int)this + 0x8c) = 0;
    }
    else {
      bVar5 = true;
    }
  }
  if ((*(float *)((int)this + 0x90) != *(float *)((int)this + 0x98)) &&
     (*(float *)((int)this + 0x94) != *(float *)((int)this + 0x9c))) {
    if ((*(float *)((int)this + 0x98) - *(float *)((int)this + 0x90) < 0.001953125) ||
       (*(float *)((int)this + 0x9c) - *(float *)((int)this + 0x94) < 0.001953125)) {
      *(undefined4 *)((int)this + 0x90) = 0;
      *(undefined4 *)((int)this + 0x94) = 0;
      *(undefined4 *)((int)this + 0x98) = 0;
      *(undefined4 *)((int)this + 0x9c) = 0;
    }
    else {
      bVar5 = true;
    }
  }
  if ((*(float *)((int)this + 0xa0) != *(float *)((int)this + 0xa8)) &&
     (*(float *)((int)this + 0xa4) != *(float *)((int)this + 0xac))) {
    if ((*(float *)((int)this + 0xa8) - *(float *)((int)this + 0xa0) < 0.001953125) ||
       (*(float *)((int)this + 0xac) - *(float *)((int)this + 0xa4) < 0.001953125)) {
      *(undefined4 *)((int)this + 0xa0) = 0;
      *(undefined4 *)((int)this + 0xa4) = 0;
      *(undefined4 *)((int)this + 0xa8) = 0;
      *(undefined4 *)((int)this + 0xac) = 0;
    }
    else {
      bVar5 = true;
    }
  }
  if ((*(float *)((int)this + 0xb0) != *(float *)((int)this + 0xb8)) &&
     (*(float *)((int)this + 0xb4) != *(float *)((int)this + 0xbc))) {
    if ((*(float *)((int)this + 0xb8) - *(float *)((int)this + 0xb0) < 0.001953125) ||
       (*(float *)((int)this + 0xbc) - *(float *)((int)this + 0xb4) < 0.001953125)) {
      *(undefined4 *)((int)this + 0xb0) = 0;
      *(undefined4 *)((int)this + 0xb4) = 0;
      *(undefined4 *)((int)this + 0xb8) = 0;
      *(undefined4 *)((int)this + 0xbc) = 0;
    }
    else {
      bVar5 = true;
    }
  }
  if ((*(float *)((int)this + 0xc0) != *(float *)((int)this + 200)) &&
     (*(float *)((int)this + 0xc4) != *(float *)((int)this + 0xcc))) {
    if ((*(float *)((int)this + 200) - *(float *)((int)this + 0xc0) < 0.001953125) ||
       (*(float *)((int)this + 0xcc) - *(float *)((int)this + 0xc4) < 0.001953125)) {
      *(undefined4 *)((int)this + 0xc0) = 0;
      *(undefined4 *)((int)this + 0xc4) = 0;
      *(undefined4 *)((int)this + 200) = 0;
      *(undefined4 *)((int)this + 0xcc) = 0;
    }
    else {
      bVar5 = true;
    }
  }
  fVar1 = *(float *)((int)this + 0xd0);
  pfVar21 = (float *)((int)this + 0xd8);
  uVar13 = CONCAT21(uVar14,(fVar1 == *pfVar21) << 6 | (NAN(fVar1) || NAN(*pfVar21)) << 2 | 2U |
                           fVar1 < *pfVar21);
  if (fVar1 != *pfVar21) {
    fVar1 = *(float *)((int)this + 0xd4);
    pfVar21 = (float *)((int)this + 0xdc);
    uVar13 = CONCAT21(uVar14,(fVar1 == *pfVar21) << 6 | (NAN(fVar1) || NAN(*pfVar21)) << 2 | 2U |
                             fVar1 < *pfVar21);
    if (fVar1 != *pfVar21) {
      if ((0.001953125 <= *(float *)((int)this + 0xd8) - *(float *)((int)this + 0xd0)) &&
         (0.001953125 <= *(float *)((int)this + 0xdc) - *(float *)((int)this + 0xd4)))
      goto LAB_00f6c07d;
      *(undefined4 *)((int)this + 0xd0) = 0;
      *(undefined4 *)((int)this + 0xd4) = 0;
      *(undefined4 *)((int)this + 0xd8) = 0;
      *(undefined4 *)((int)this + 0xdc) = 0;
    }
  }
  if (!bVar5) {
    return CONCAT31(uVar13,1);
  }
LAB_00f6c07d: ;
  FUN_00fa43e0(*(void **)((int)this + 0x74),param_1,'\0');
  iVar6 = *(int *)((int)this + 0x20);
  local_34 = (uint)*(ushort *)(iVar6 + 0xc);
  local_3c = (uint)*(ushort *)(iVar6 + 0xe);
  local_18 = (float)(uint)(*(byte *)(iVar6 + 0x10) >> 3);
  iVar6 = (**(code **)(**(int **)((int)this + 0x74) + 0xc))((void *)(*(int *)((int)this + 0x74)));
  iStack_30 = *(int *)(iVar6 + 8);
  puStack_38 = (ushort *)((int)this + 0x140);
  pfStack_2c = (float *)((int)this + 0x84);
  bVar5 = false;
  iStack_40 = 0;
  do {
    uVar7 = local_34;
    if ((pfStack_2c[-1] != pfStack_2c[1]) && (*pfStack_2c != pfStack_2c[2])) {
      fStack_24 = pfStack_2c[2];
      if ((_DAT_016c9908 & 1) == 0) {
        _DAT_016c9908 = _DAT_016c9908 | 1;
        DAT_016c9904 = 0.25;
      }
      if ((DAT_016c9904 <= pfStack_2c[1] - pfStack_2c[-1]) ||
         (DAT_016c9904 <= fStack_24 - *pfStack_2c)) {
        uVar20 = local_3c * local_34;
        FUN_004cd3c0((undefined4 *)((int)this + 0x168),uVar20);
        puVar3 = *(undefined4 **)((int)this + 0x168);
        FUN_011f0440(*(void **)(puStack_38 + -0x90),puVar3,(int)local_18 * local_3c * uVar7,0);
        iStack_1c = *(int *)(iStack_30 + 0x10) +
                    *(int *)(iStack_30 + 8) * *(int *)(iStack_30 + 8) * iStack_40 * 2;
        uVar16 = 0;
        uVar7 = 0;
        uVar15 = 0xffff;
        uStack_44 = 0;
        if (uVar20 != 0) {
          do {
            uVar16 = (ushort)((uint)puVar3[uVar7] >> 8);
            *(ushort *)(iStack_1c + uVar7 * 2) = uVar16;
            if (uVar16 < uVar15) {
              uVar15 = uVar16;
            }
            if ((ushort)uStack_44 < uVar16) {
              uStack_44 = (uint)uVar16;
            }
            uVar16 = (ushort)uStack_44;
            uVar7 = uVar7 + 1;
          } while (uVar7 < uVar20);
        }
      }
      else {
        fVar1 = (float)(int)local_3c;
        if ((int)local_3c < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        fVar4 = (float)(int)local_34;
        if ((int)local_34 < 0) {
          fVar4 = fVar4 + 4.2949673e+09;
        }
        iVar6 = (int)(*pfStack_2c * fVar1);
        iStack_20 = (int)(fVar4 * pfStack_2c[-1]);
        iStack_1c = (((int)(fStack_24 * fVar1) - iVar6) - 1U >> 6) + 1;
        uStack_44 = (((int)(pfStack_2c[1] * fVar4) - iStack_20) - 1U >> 6) + 1;
        iStack_28 = 0;
        if (iStack_1c != 0) {
          do {
            iVar18 = 0;
            if (0 < (int)uStack_44) {
              iStack_4 = iVar6 + 0x40;
              iVar19 = iStack_20;
              do {
                iStack_8 = iVar19 + 0x40;
                iStack_10 = iVar19;
                iStack_c = iVar6;
                uVar7 = FUN_00f69f50((int)this);
                if ((char)uVar7 == '\0') {
                  return uVar7 & 0xffffff00;
                }
                iVar18 = iVar18 + 1;
                iVar19 = iVar19 + 0x40;
              } while (iVar18 < (int)uStack_44);
            }
            iStack_28 = iStack_28 + 1;
            iVar6 = iVar6 + 0x40;
          } while (iStack_28 < iStack_1c);
        }
        uVar17 = 0;
        uVar16 = 0;
        uVar7 = 0;
        uVar15 = 0xffff;
        if (local_3c * local_34 != 0) {
          do {
            uVar2 = *(ushort *)
                     (*(int *)(iStack_30 + 0x10) +
                      *(int *)(iStack_30 + 8) * *(int *)(iStack_30 + 8) * iStack_40 * 2 + uVar7 * 2)
            ;
            if (uVar2 < uVar15) {
              uVar15 = uVar2;
            }
            uVar16 = uVar17;
            if (uVar17 < uVar2) {
              uVar16 = uVar2;
            }
            uVar7 = uVar7 + 1;
            uVar17 = uVar16;
          } while (uVar7 < local_3c * local_34);
        }
      }
      bVar5 = true;
      *puStack_38 = uVar15;
      puStack_38[1] = uVar16;
      FUN_00f99ac0(*(void **)((int)this + 0x74),iStack_40,pfStack_2c + -1);
      (**(code **)(**(int **)((int)this + 0x74) + 0x48))((void *)(*(int *)((int)this + 0x74)), 1);
    }
    puStack_38 = puStack_38 + 2;
    iStack_40 = iStack_40 + 1;
    pfStack_2c = pfStack_2c + 4;
  } while (iStack_40 < 6);
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0;
  *(undefined4 *)((int)this + 200) = 0;
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xdc) = 0;
  if (bVar5) {
    puVar8 = (uint *)((int)this + 0x140);
    param_1 = 0xffff;
    uStack_44 = 0;
    if (*(ushort *)puVar8 == 0xffff) {
      puVar8 = &param_1;
    }
    puVar9 = (uint *)((int)this + 0x142);
    param_1 = (uint)(ushort)*puVar8;
    if (*(ushort *)puVar9 == 0) {
      puVar9 = &uStack_44;
    }
    puVar10 = (uint *)((int)this + 0x144);
    uStack_44 = (uint)(ushort)*puVar9;
    if ((ushort)*puVar8 <= *(ushort *)puVar10) {
      puVar10 = &param_1;
    }
    puVar8 = (uint *)((int)this + 0x146);
    param_1 = (uint)(ushort)*puVar10;
    if (*(ushort *)puVar8 <= (ushort)*puVar9) {
      puVar8 = &uStack_44;
    }
    puVar9 = (uint *)((int)this + 0x148);
    uStack_44 = (uint)(ushort)*puVar8;
    if ((ushort)*puVar10 <= *(ushort *)puVar9) {
      puVar9 = &param_1;
    }
    puVar10 = (uint *)((int)this + 0x14a);
    param_1 = (uint)(ushort)*puVar9;
    if (*(ushort *)puVar10 <= (ushort)*puVar8) {
      puVar10 = &uStack_44;
    }
    puVar8 = (uint *)((int)this + 0x14c);
    uStack_44 = (uint)(ushort)*puVar10;
    if ((ushort)*puVar9 <= *(ushort *)puVar8) {
      puVar8 = &param_1;
    }
    puVar9 = (uint *)((int)this + 0x14e);
    param_1 = (uint)(ushort)*puVar8;
    if (*(ushort *)puVar9 <= (ushort)*puVar10) {
      puVar9 = &uStack_44;
    }
    puVar10 = (uint *)((int)this + 0x150);
    uStack_44 = (uint)(ushort)*puVar9;
    if ((ushort)*puVar8 <= *(ushort *)puVar10) {
      puVar10 = &param_1;
    }
    puVar8 = (uint *)((int)this + 0x152);
    param_1 = (uint)(ushort)*puVar10;
    if (*(ushort *)puVar8 <= (ushort)*puVar9) {
      puVar8 = &uStack_44;
    }
    puVar9 = (uint *)((int)this + 0x154);
    uStack_44 = (uint)(ushort)*puVar8;
    if ((ushort)*puVar10 <= *(ushort *)puVar9) {
      puVar9 = &param_1;
    }
    puVar10 = (uint *)((int)this + 0x156);
    if (*(ushort *)((int)this + 0x156) <= (ushort)*puVar8) {
      puVar10 = &uStack_44;
    }
    local_18 = (float)(int)((ushort)*puVar9 - 0x8000) * 3.051851e-05;
    fStack_14 = (float)(int)((ushort)*puVar10 - 0x8000) * 3.051851e-05;
    pfVar21 = &local_18;
    this_00 = (void *)(**(code **)(**(int **)((int)this + 0x74) + 0xc))((void *)(*(int *)((int)this + 0x74)));
    SetHeightRange(this_00,pfVar21);
  }
  iVar6 = (**(code **)(**(int **)((int)this + 0x74) + 0xc))((void *)(*(int *)((int)this + 0x74)));
  piVar11 = (int *)(*(int *)(iVar6 + 8) + 0xc);
  *piVar11 = *piVar11 + 1;
  piVar11 = (int *)SP_MessageServer();
  uVar12 = (**(code **)(*piVar11 + 0x14))((void *)(piVar11), 0x44448ed,0,0);
  return CONCAT31((int3)((uint)uVar12 >> 8),1);
}
#undef uStack_44
#undef iStack_40
#undef local_3c
#undef puStack_38
#undef local_34
#undef iStack_30
#undef pfStack_2c
#undef iStack_28
#undef fStack_24
#undef iStack_20
#undef iStack_1c
#undef local_18
#undef fStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4
#undef _DAT_016c9908
