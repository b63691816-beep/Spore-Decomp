/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007c4b00 @ 0x007c4b00 (SporeApp(V2).c:578558)
void FUN_007c4b00(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x170);
  *(float *)(iVar1 + 0x5c) = param_1;
  *(float *)(iVar1 + 0x60) = param_2;
  *(float *)(iVar1 + 100) = 1.0 / param_1;
  *(float *)(iVar1 + 0x68) = 1.0 / param_2;
  FUN_007c4940(this);
  return;
}

// FUN_007c4b50 @ 0x007c4b50 (SporeApp(V2).c:578574) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_007c4b50_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)this + 0x170);
  fVar1 = *(float *)(iVar2 + 0x60);
  *(float *)(iVar2 + 0x5c) = fVar1 * param_1;
  *(float *)(iVar2 + 0x60) = fVar1;
  *(float *)(iVar2 + 100) = 1.0 / (fVar1 * param_1);
  *(float *)(iVar2 + 0x68) = 1.0 / fVar1;
  return (undefined4)FUN_007c4940(this);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007c4ba0 @ 0x007c4ba0 (SporeApp(V2).c:578592)
void FUN_007c4ba0(void *this, undefined4 param_1)
{
  *(undefined4 *)(*(int *)((int)this + 0x170) + 0x70) = param_1;
  FUN_007c4940(this);
  return;
}

// FUN_007c4bc0 @ 0x007c4bc0 (SporeApp(V2).c:578602)
void FUN_007c4bc0(void *this, undefined4 param_1)
{
  *(undefined4 *)(*(int *)((int)this + 0x170) + 0x74) = param_1;
  FUN_007c4940(this);
  return;
}

// FUN_007c4be0 @ 0x007c4be0 (SporeApp(V2).c:578612) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_007c4be0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffe8;
  int *piVar1;
  undefined4 uVar2;
  char unaff_retaddr;
#define puStack_24 GHIDRA_FVAR(undefined1 *, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
  
  uStack_1c = 0x7c4bec;
  piVar1 = (int *)FUN_0067dda0();
  uStack_1c = param_1[1];
  uStack_20 = *param_1;
  puStack_24 = (undefined1 *)0x7c4c00;
  uVar2 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  *(undefined4 *)(*(int *)((int)this + 0x170) + 0x40) = uVar2;
  if (unaff_retaddr != '\0') {
    puStack_24 = (undefined1 *)0x7c4c15;
    piVar1 = (int *)FUN_0067dda0();
    puStack_24 = &stack0xffffffe8;
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1), *param_1,param_1[1]);
    FUN_007c4a60(this,(ushort *)&puStack_24);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef puStack_24
#undef uStack_20
#undef uStack_1c

// FUN_007c4c40 @ 0x007c4c40 (SporeApp(V2).c:578641)
void FUN_007c4c40(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int iVar16;
  float *pfVar17;
  float *pfVar18;
  
  pfVar17 = param_1;
  pfVar18 = this;
  for (iVar16 = 0x10; iVar16 != 0; iVar16 = iVar16 + -1) {
    *pfVar18 = *pfVar17;
    pfVar17 = pfVar17 + 1;
    pfVar18 = pfVar18 + 1;
  }
  fVar1 = *param_1;
  fVar2 = param_1[2];
  fVar6 = param_1[1];
  fVar3 = param_1[8];
  fVar4 = param_1[4];
  fVar5 = param_1[0xc];
  fVar7 = param_1[8];
  fVar8 = param_1[9];
  fVar9 = param_1[10];
  fVar10 = param_1[4];
  fVar11 = param_1[5];
  fVar12 = param_1[6];
  fVar13 = param_1[0xc];
  fVar14 = param_1[0xd];
  fVar15 = param_1[0xe];
  pfVar17 = *(float **)((int)this + 0x170);
  *pfVar17 = -*param_1;
  pfVar17[1] = -fVar6;
  pfVar17[2] = -fVar2;
  pfVar17[3] = -fVar1;
  pfVar17[4] = fVar7;
  pfVar17[5] = fVar8;
  pfVar17[6] = fVar9;
  pfVar17[7] = fVar3;
  pfVar17[8] = fVar10;
  pfVar17[9] = fVar11;
  pfVar17[10] = fVar12;
  pfVar17[0xb] = fVar4;
  pfVar17[0xc] = fVar13;
  pfVar17[0xd] = fVar14;
  pfVar17[0xe] = fVar15;
  pfVar17[0xf] = fVar5;
  FUN_007c4940(this);
  return;
}

// FUN_007c4d00 @ 0x007c4d00 (SporeApp(V2).c:578708) [ci_lift, unknown_ret]
undefined4 FUN_007c4d00_ghidra(void *this, void *param_1)
{
  FUN_006b9440(param_1,this);
  FUN_007c4c40(this,this);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007c4d20 @ 0x007c4d20 (SporeApp(V2).c:578718) [frame]
void FUN_007c4d20(void *this, float *param_1)
{
  GHIDRA_FRAME(0x40);
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_30 = param_1[8];
  local_2c = param_1[9];
  local_28 = param_1[10];
  local_20 = param_1[4];
  local_1c = param_1[5];
  local_18 = param_1[6];
  local_10 = param_1[0xc];
  local_c = param_1[0xd];
  local_8 = param_1[0xe];
  local_40 = -*param_1;
  local_34 = 0;
  local_24 = 0;
  local_14 = 0;
  local_3c = -param_1[1];
  local_38 = -param_1[2];
  local_4 = 0x3f800000;
  FUN_007c4c40(this,&local_40);
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// SP_cViewer_Init @ 0x007c4dd0 (SporeApp(V2).c:578762) [regvars]
#undef _DAT_0153c7a8
#define _DAT_0153c7a8 (*(undefined4 *)GIMG(0x153c7a8))
uint SP_cViewer_Init(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  ushort uVar1;
  ushort uVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint in_EAX;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float10 fVar10;
  float fVar11;
  
  if (*(int *)((int)this + 0x170) == 0) {
    iVar5 = FUN_00761380();
    *(int *)((int)this + 0x170) = iVar5;
    in_EAX = 0;
    if (iVar5 != 0) {
      if (*(int *)((int)this + 0x158) == 0) {
        iVar5 = DoAllocateBuckets_e68c90(8,"Graphics",0);
        *(int *)((int)this + 0x158) = iVar5;
        *(undefined4 *)(iVar5 + 4) = 0xffffffff;
        **(undefined1 **)((int)this + 0x158) = 0xff;
      }
      puVar4 = PTR_DAT_015d083c;
      puVar3 = PTR_DAT_015d0838;
      fVar11 = 1.0;
      *(undefined4 *)(*(int *)((int)this + 0x170) + 0x70) = 0x3f800000;
      *(undefined4 *)(*(int *)((int)this + 0x170) + 0x74) = 0x447a0000;
      uVar1 = *(ushort *)(puVar3 + 0xe);
      uVar2 = *(ushort *)(puVar3 + 0xc);
      iVar5 = *(int *)((int)this + 0x170);
      *(undefined4 *)(iVar5 + 0x88) = 0;
      *(undefined4 *)(iVar5 + 0x78) = 0;
      *(undefined4 *)(iVar5 + 0x7c) = 0;
      *(undefined4 *)(iVar5 + 0x8c) = 0x3f800000;
      *(uint *)(iVar5 + 0x84) = (uint)uVar1;
      *(uint *)(iVar5 + 0x80) = (uint)uVar2;
      puVar8 = *(undefined4 **)((int)this + 0x170);
      *puVar8 = 0x3f800000;
      puVar8[1] = 0;
      puVar8[2] = 0;
      puVar8[3] = 0;
      puVar8[4] = 0;
      puVar8[5] = 0x3f800000;
      puVar8[6] = 0;
      puVar8[7] = 0;
      puVar8[0xc] = 0;
      puVar8[0xd] = 0;
      puVar8[0xe] = 0;
      puVar8[0xf] = 0;
      puVar8[8] = 0;
      puVar8[9] = 0;
      puVar8[10] = 0x3f800000;
      puVar8[0xb] = 0;
      iVar5 = *(int *)((int)this + 0x170);
      puVar8 = &DAT_01635fa0;
      puVar9 = this;
      for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      *(undefined **)(iVar5 + 0x40) = puVar3;
      *(undefined **)(*(int *)((int)this + 0x170) + 0x50) = puVar4;
      if (param_1 == '\0') {
        fVar10 = (float10)_DAT_0153c7a8;
        *(undefined4 *)(*(int *)((int)this + 0x170) + 0x6c) = 1;
        uVar1 = *(ushort *)(puVar3 + 0xc);
        uVar2 = *(ushort *)(puVar3 + 0xe);
        iVar5 = *(int *)((int)this + 0x170);
        fVar10 = (float10)fptan(fVar10 * (float10)0.0027777778 * (float10)38.55);
        *(float *)(iVar5 + 0x60) = (float)fVar10;
        fVar11 = ((float)uVar1 / (float)uVar2) * (float)fVar10;
        *(float *)(iVar5 + 0x5c) = fVar11;
        fVar11 = 1.0 / fVar11;
        *(float *)(iVar5 + 0x68) = (float)((float10)1 / fVar10);
      }
      else {
        *(undefined4 *)(*(int *)((int)this + 0x170) + 0x6c) = 2;
        iVar5 = *(int *)((int)this + 0x170);
        *(undefined4 *)(iVar5 + 0x5c) = 0x3f800000;
        *(undefined4 *)(iVar5 + 0x60) = 0x3f800000;
        *(undefined4 *)(iVar5 + 0x68) = 0x3f800000;
      }
      *(float *)(iVar5 + 100) = fVar11;
      uVar6 = FUN_007c4940(this);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef _DAT_0153c7a8

// FUN_007c4fd0 @ 0x007c4fd0 (SporeApp(V2).c:578862)
#undef _DAT_0153c98c
#define _DAT_0153c98c (*(undefined4 *)GIMG(0x153c98c))
uint FUN_007c4fd0(void *param_1)
{
  float fVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  char local_4;
  
  uVar2 = *(uint *)((int)param_1 + 0x170);
  if (*(int *)(uVar2 + 0x40) != 0) {
    fVar1 = (float)*(ushort *)(uVar2 + 0x80) / (float)*(ushort *)(uVar2 + 0x84);
    if (((_DAT_0153c98c < ABS(*(float *)(uVar2 + 0x5c) / *(float *)(uVar2 + 0x60) - fVar1)) &&
        (DAT_0153c988 != '\0')) && (*(char *)((int)param_1 + 0x16c) != '\0')) {
      FUN_007c4b50(param_1,fVar1);
    }
    iVar3 = FUN_011f3f20(*(float **)((int)param_1 + 0x170));
    uVar2 = 0;
    if (iVar3 != 0) {
      FUN_007c43e0((int)param_1);
      if ((*(int *)(*(byte **)((int)param_1 + 0x158) + 4) != *(int *)((int)param_1 + 0x150)) ||
         (local_4 = '\0', (uint)**(byte **)((int)param_1 + 0x158) != *(uint *)((int)param_1 + 0x154)
         )) {
        local_4 = '\x01';
      }
      *(int *)(*(int *)((int)param_1 + 0x158) + 4) = *(int *)((int)param_1 + 0x150);
      **(undefined1 **)((int)param_1 + 0x158) = *(undefined1 *)((int)param_1 + 0x154);
      uVar4 = FUN_00777ae0(0x201,*(int *)((int)param_1 + 0x158),local_4);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}
#undef _DAT_0153c98c

// FUN_007c50b0 @ 0x007c50b0 (SporeApp(V2).c:578898) [frame, regvars]
uint FUN_007c50b0(void *this, float *param_1, int param_2_, int param_3_)
{
  GHIDRA_FRAME(0x60);
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  undefined4 uVar1;
  float fVar2;
  void *this_00;
  float fVar3;
  uint in_EAX;
  undefined4 *puVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
#define local_60 GHIDRA_FARR(ushort, [2], 0x60)
#define local_5c GHIDRA_FVAR(ushort, 0x5c)
#define local_58 GHIDRA_FVAR(short, 0x58)
#define local_54 GHIDRA_FVAR(short, 0x54)
#define local_50 GHIDRA_FARR(undefined4, [19], 0x50)
  
  if (this != param_1) {
    if (((param_1 == (float *)0x0) || (param_1[0x5c] == 0.0)) || (*(int *)((int)this + 0x170) == 0))
    {
      return in_EAX & 0xffffff00;
    }
    this_00 = (void *)ghidra_f2p(param_1[0x5c]);
    *(undefined1 *)((int)this + 0x16c) = *(undefined1 *)(param_1 + 0x5b);
    fVar3 = param_1[0x54];
    *(float *)((int)this + 0x154) = param_1[0x55];
    *(float *)((int)this + 0x150) = fVar3;
    *(undefined4 *)(*(int *)((int)this + 0x170) + 0x6c) = *(undefined4 *)((int)this_00 + 0x6c);
    *(undefined4 *)(*(int *)((int)this + 0x170) + 0x70) = *(undefined4 *)((int)param_1[0x5c] + 0x70)
    ;
    *(undefined4 *)(*(int *)((int)this + 0x170) + 0x74) = *(undefined4 *)((int)param_1[0x5c] + 0x74)
    ;
    iVar5 = *(int *)((int)this + 0x170);
    uVar1 = *(undefined4 *)((int)this_00 + 0x58);
    *(undefined4 *)(iVar5 + 0x54) = *(undefined4 *)((int)this_00 + 0x54);
    *(undefined4 *)(iVar5 + 0x58) = uVar1;
    puVar4 = (undefined4 *)FUN_007779e0(this_00,local_50);
    FUN_007c3b70(*(void **)((int)this + 0x170),puVar4);
    pfVar6 = param_1;
    pfVar7 = this;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar7 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar7 = pfVar7 + 1;
    }
    *(undefined4 *)(*(int *)((int)this + 0x170) + 0x40) = *(undefined4 *)((int)this_00 + 0x40);
    if (param_2 == '\0') {
      *(undefined4 *)(*(int *)((int)this + 0x170) + 0x50) = *(undefined4 *)((int)this_00 + 0x50);
    }
    if ((param_3 == '\0') && (*(int *)((int)this_00 + 0x44) != 0)) {
      D3D9SetRaster(*(void **)((int)this + 0x170),1,*(int *)((int)this_00 + 0x44));
    }
    FUN_007c4010(param_1,(uint *)local_60);
    SetViewport(*(void **)((int)this + 0x170),local_60[0],local_5c,local_58 - local_60[0],
                 local_54 - local_5c);
    fVar3 = *(float *)((int)param_1[0x5c] + 0x5c);
    fVar2 = *(float *)((int)param_1[0x5c] + 0x60);
    iVar5 = *(int *)((int)this + 0x170);
    *(float *)(iVar5 + 0x5c) = fVar3;
    *(float *)(iVar5 + 0x60) = fVar2;
    *(float *)(iVar5 + 100) = 1.0 / fVar3;
    *(float *)(iVar5 + 0x68) = 1.0 / fVar2;
    in_EAX = FUN_007c4940(this);
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50

// FUN_007c5240 @ 0x007c5240 (SporeApp(V2).c:578968)
void FUN_007c5240(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  int iVar20;
  float *pfVar21;
  float *pfVar22;
  
  if (this != param_1) {
    *(undefined1 *)((int)this + 0x16c) = *(undefined1 *)(param_1 + 0x5b);
    puVar3 = (undefined4 *)ghidra_f2p(param_1[0x5c]);
    uVar5 = puVar3[1];
    uVar6 = puVar3[2];
    uVar7 = puVar3[3];
    uVar8 = puVar3[4];
    uVar9 = puVar3[5];
    uVar10 = puVar3[6];
    uVar11 = puVar3[7];
    uVar12 = puVar3[8];
    uVar13 = puVar3[9];
    uVar14 = puVar3[10];
    uVar15 = puVar3[0xb];
    uVar16 = puVar3[0xc];
    uVar17 = puVar3[0xd];
    uVar18 = puVar3[0xe];
    uVar19 = puVar3[0xf];
    puVar4 = *(undefined4 **)((int)this + 0x170);
    *puVar4 = *puVar3;
    puVar4[1] = uVar5;
    puVar4[2] = uVar6;
    puVar4[3] = uVar7;
    puVar4[0xc] = uVar16;
    puVar4[0xd] = uVar17;
    puVar4[0xe] = uVar18;
    puVar4[0xf] = uVar19;
    puVar4[4] = uVar8;
    puVar4[5] = uVar9;
    puVar4[6] = uVar10;
    puVar4[7] = uVar11;
    puVar4[8] = uVar12;
    puVar4[9] = uVar13;
    puVar4[10] = uVar14;
    puVar4[0xb] = uVar15;
    pfVar21 = param_1;
    pfVar22 = this;
    for (iVar20 = 0x10; iVar20 != 0; iVar20 = iVar20 + -1) {
      *pfVar22 = *pfVar21;
      pfVar21 = pfVar21 + 1;
      pfVar22 = pfVar22 + 1;
    }
    *(undefined4 *)(*(int *)((int)this + 0x170) + 0x70) = *(undefined4 *)((int)param_1[0x5c] + 0x70)
    ;
    *(undefined4 *)(*(int *)((int)this + 0x170) + 0x74) = *(undefined4 *)((int)param_1[0x5c] + 0x74)
    ;
    fVar1 = *(float *)((int)param_1[0x5c] + 0x5c);
    fVar2 = *(float *)((int)param_1[0x5c] + 0x60);
    iVar20 = *(int *)((int)this + 0x170);
    *(float *)(iVar20 + 0x5c) = fVar1;
    *(float *)(iVar20 + 0x60) = fVar2;
    *(float *)(iVar20 + 100) = 1.0 / fVar1;
    *(float *)(iVar20 + 0x68) = 1.0 / fVar2;
    FUN_007c4940(this);
  }
  return;
}

// FUN_007c5310 @ 0x007c5310 (SporeApp(V2).c:579054) [frame]
void FUN_007c5310(void *this, uint param_1_, uint param_2_, uint param_3_, uint param_4_)
{
  GHIDRA_FRAME(0x10);
  ushort param_1 = (ushort)param_1_;
  ushort param_2 = (ushort)param_2_;
  ushort param_3 = (ushort)param_3_;
  ushort param_4 = (ushort)param_4_;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_10 = (uint)param_1;
  local_c = (uint)param_2;
  local_8 = param_3 + local_10;
  local_4 = param_4 + local_c;
  FUN_007c4a60(this,(ushort *)&local_10);
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_007c5350 @ 0x007c5350 (SporeApp(V2).c:579074)
#undef _DAT_0153c7a8
#define _DAT_0153c7a8 (*(undefined4 *)GIMG(0x153c7a8))
void FUN_007c5350(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = (float10)_DAT_0153c7a8;
  *(undefined4 *)(*(int *)((int)this + 0x170) + 0x6c) = 1;
  iVar1 = *(int *)((int)this + 0x170);
  fVar3 = *(float *)(iVar1 + 0x5c) / *(float *)(iVar1 + 0x60);
  fVar2 = (float10)fptan(fVar2 * (float10)0.0027777778 * (float10)param_1);
  fVar4 = (float)fVar2;
  if (fVar3 != 1.0) {
    fVar4 = fVar4 * 0.75;
  }
  fVar3 = fVar3 * fVar4;
  *(float *)(iVar1 + 0x5c) = fVar3;
  *(float *)(iVar1 + 0x60) = fVar4;
  *(float *)(iVar1 + 100) = 1.0 / fVar3;
  *(float *)(iVar1 + 0x68) = 1.0 / fVar4;
  FUN_007c4940(this);
  return;
}
#undef _DAT_0153c7a8

// FUN_007c53d0 @ 0x007c53d0 (SporeApp(V2).c:579104)
#undef _DAT_0153c7a8
#define _DAT_0153c7a8 (*(undefined4 *)GIMG(0x153c7a8))
void FUN_007c53d0(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  float10 fVar2;
  float fVar3;
  
  fVar2 = (float10)_DAT_0153c7a8;
  *(undefined4 *)(*(int *)((int)this + 0x170) + 0x6c) = 1;
  iVar1 = *(int *)((int)this + 0x170);
  fVar3 = *(float *)(iVar1 + 0x60);
  fVar2 = (float10)fptan(fVar2 * (float10)0.0027777778 * (float10)param_1);
  *(float *)(iVar1 + 0x60) = (float)fVar2;
  fVar3 = (*(float *)(iVar1 + 0x5c) / fVar3) * (float)fVar2;
  *(float *)(iVar1 + 0x5c) = fVar3;
  *(float *)(iVar1 + 100) = 1.0 / fVar3;
  *(float *)(iVar1 + 0x68) = (float)((float10)1 / fVar2);
  FUN_007c4940(this);
  return;
}
#undef _DAT_0153c7a8

// FUN_007c5440 @ 0x007c5440 (SporeApp(V2).c:579127)
void FUN_007c5440(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int iVar1;
  
  *(undefined4 *)(*(int *)((int)this + 0x170) + 0x6c) = 2;
  iVar1 = *(int *)((int)this + 0x170);
  *(float *)(iVar1 + 0x5c) = param_1;
  *(float *)(iVar1 + 0x60) = param_2;
  *(float *)(iVar1 + 100) = 1.0 / param_1;
  *(float *)(iVar1 + 0x68) = 1.0 / param_2;
  FUN_007c4940(this);
  return;
}

// FUN_007c5490 @ 0x007c5490 (SporeApp(V2).c:579144)
void FUN_007c5490(int param_1)
{
  memset(*(void **)(param_1 + 8),0,*(int *)(param_1 + 0xc) * 4);
  return;
}

// FUN_007c54b0 @ 0x007c54b0 (SporeApp(V2).c:579153)
int FUN_007c54b0(int param_1, int param_2)
{
  uint uVar1;
  
  if (*(uint *)(param_1 + 0x3c) == 0) {
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    return param_2;
  }
  uVar1 = FUN_011e3c30((void *)**(undefined4 **)(*(int *)(param_2 + 0x1c) + 0x80),
                       *(uint *)(param_1 + 0x3c));
  *(uint *)(param_1 + 0x3c) = uVar1;
  return param_2;
}

// FUN_007c54f0 @ 0x007c54f0 (SporeApp(V2).c:579170)
void FUN_007c54f0(int param_1, undefined4 param_2, int param_3)
{
  undefined4 uVar1;
  
  if (*(uint *)(param_1 + 0x3c) == 0xffffffff) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
    return;
  }
  uVar1 = FUN_011e2300((void *)**(undefined4 **)(param_3 + 0x80),*(uint *)(param_1 + 0x3c));
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  return;
}

// FUN_007c5520 @ 0x007c5520 (SporeApp(V2).c:579186)
undefined4 FUN_007c5520(int param_1, int param_2)
{
  undefined4 uVar1;
  
  if (*(uint *)(param_1 + 0x3c) == 0xffffffff) {
    *(undefined4 *)(param_1 + 0x3c) = 0;
    return 1;
  }
  uVar1 = FUN_011e2300((void *)**(undefined4 **)(param_2 + 0x80),*(uint *)(param_1 + 0x3c));
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  return 1;
}

// FUN_007c5560 @ 0x007c5560 (SporeApp(V2).c:579202)
int FUN_007c5560(uint *param_1, int param_2)
{
  uint uVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < (int)param_1[1]) {
    do {
      uVar1 = *(uint *)(*param_1 + 4 + iVar2 * 8);
      if (uVar1 == 0) {
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = FUN_011e3c30((void *)**(undefined4 **)(*(int *)(param_2 + 0x1c) + 0x80),uVar1);
      }
      *(uint *)(*param_1 + 4 + iVar2 * 8) = uVar1;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[1]);
  }
  if (*param_1 == 0) {
    *param_1 = 0xffffffff;
    return param_2;
  }
  uVar1 = FUN_011e3c30((void *)**(undefined4 **)(*(int *)(param_2 + 0x1c) + 0x80),*param_1);
  *param_1 = uVar1;
  return param_2;
}

// FUN_007c55d0 @ 0x007c55d0 (SporeApp(V2).c:579233)
void FUN_007c55d0(uint *param_1, undefined4 param_2, int param_3)
{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*param_1 == 0xffffffff) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_011e2300((void *)**(undefined4 **)(param_3 + 0x80),*param_1);
  }
  iVar3 = 0;
  *param_1 = uVar1;
  if (0 < (int)param_1[1]) {
    do {
      uVar1 = *(uint *)(*param_1 + 4 + iVar3 * 8);
      if (uVar1 == 0xffffffff) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_011e2300((void *)**(undefined4 **)(param_3 + 0x80),uVar1);
      }
      *(undefined4 *)(*param_1 + 4 + iVar3 * 8) = uVar2;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[1]);
  }
  return;
}

// FUN_007c5630 @ 0x007c5630 (SporeApp(V2).c:579266)
undefined4 FUN_007c5630(uint *param_1, int param_2)
{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*param_1 == 0xffffffff) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_011e2300((void *)**(undefined4 **)(param_2 + 0x80),*param_1);
  }
  iVar3 = 0;
  *param_1 = uVar1;
  if (0 < (int)param_1[1]) {
    do {
      uVar1 = *(uint *)(*param_1 + 4 + iVar3 * 8);
      if (uVar1 == 0xffffffff) {
        uVar2 = 0;
      }
      else {
        uVar2 = FUN_011e2300((void *)**(undefined4 **)(param_2 + 0x80),uVar1);
      }
      *(undefined4 *)(*param_1 + 4 + iVar3 * 8) = uVar2;
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)param_1[1]);
  }
  return 1;
}

// FUN_007c56e0 @ 0x007c56e0 (SporeApp(V2).c:579299)
void FUN_007c56e0(void)
{
  int iVar1;
  
  iVar1 = FUN_011e22c0(0xff0000);
  if (iVar1 != 0) {
    *(code **)(iVar1 + 0xc) = FUN_007c5520;
  }
  return;
}

// FUN_007c5700 @ 0x007c5700 (SporeApp(V2).c:579313)
void FUN_007c5700(void)
{
  int iVar1;
  
  iVar1 = FUN_011e22c0(0xff0000);
  if (iVar1 != 0) {
    *(code **)(iVar1 + 4) = FUN_007c54b0;
    *(code **)(iVar1 + 8) = FUN_007c54f0;
  }
  return;
}

// FUN_007c5720 @ 0x007c5720 (SporeApp(V2).c:579328)
void FUN_007c5720(void)
{
  int iVar1;
  
  iVar1 = FUN_011e22c0(0xff0001);
  if (iVar1 != 0) {
    *(code **)(iVar1 + 0xc) = FUN_007c5630;
  }
  return;
}

// FUN_007c5740 @ 0x007c5740 (SporeApp(V2).c:579342)
void FUN_007c5740(void)
{
  int iVar1;
  
  iVar1 = FUN_011e22c0(0xff0001);
  if (iVar1 != 0) {
    *(code **)(iVar1 + 4) = FUN_007c5560;
    *(code **)(iVar1 + 8) = FUN_007c55d0;
  }
  return;
}

// FUN_007c5760 @ 0x007c5760 (SporeApp(V2).c:579357) [code_label]
undefined4 FUN_007c5760(int param_1, int param_2)
{
  extern uint LAB_007c56a0();
  undefined4 uVar1;
  
  *(undefined1 **)(param_1 + 4) = &LAB_007c56a0;
  if (*(uint *)(param_1 + 8) == 0xffffffff) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_011e2300((void *)**(undefined4 **)(param_2 + 0x80),*(uint *)(param_1 + 8));
  }
  *(undefined4 *)(param_1 + 8) = uVar1;
  if (*(uint *)(param_1 + 0x10) == 0xffffffff) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    return 1;
  }
  uVar1 = FUN_011e2300((void *)**(undefined4 **)(param_2 + 0x80),*(uint *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  return 1;
}

// FUN_007c57c0 @ 0x007c57c0 (SporeApp(V2).c:579381)
void FUN_007c57c0(void)
{
  int iVar1;
  
  iVar1 = FUN_011e22c0(0xff0002);
  if (iVar1 != 0) {
    *(code **)(iVar1 + 0xc) = FUN_007c5760;
  }
  return;
}

// tga_is_rle @ 0x007c57e0 (SporeApp(V2).c:579395)
undefined4 tga_is_rle(int param_1)
{
  if ((*(char *)(param_1 + 2) != '\x01') && (*(char *)(param_1 + 2) != '\t')) {
    return 0;
  }
  return 1;
}

// tga_is_rle_ed0670 @ 0x007c5800 (SporeApp(V2).c:579406)
undefined4 tga_is_rle_ed0670(int param_1)
{
  char cVar1;
  
  cVar1 = *(char *)(param_1 + 2);
  if (((cVar1 != '\t') && (cVar1 != '\n')) && (cVar1 != '\v')) {
    return 0;
  }
  return 1;
}

// FUN_007c5820 @ 0x007c5820 (SporeApp(V2).c:579420) [ci_lift, regvars]
undefined4 FUN_007c5820_ghidra(int param_1, uint param_2_, uint param_3_)
{
  ushort param_2 = (ushort)param_2_;
  ushort param_3 = (ushort)param_3_;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint unaff_EDI;
  uint uVar6;
  
  uVar6 = unaff_EDI & 0xffff;
  if (uVar6 == param_2 - 1) {
    return 0;
  }
  uVar4 = (uint)param_3;
  piVar5 = (int *)((uVar6 + 1) * uVar4 + param_1);
  piVar1 = (int *)(uVar4 * uVar6 + param_1);
  piVar2 = piVar5;
  for (uVar3 = uVar4; 3 < uVar3; uVar3 = uVar3 - 4) {
    if (*piVar1 != *piVar2) {
      return 0;
    }
    piVar2 = piVar2 + 1;
    piVar1 = piVar1 + 1;
  }
  if ((uVar3 == 0) ||
     (((char)*piVar2 == (char)*piVar1 &&
      ((uVar3 < 2 ||
       ((*(char *)((int)piVar2 + 1) == *(char *)((int)piVar1 + 1) &&
        ((uVar3 < 3 || (*(char *)((int)piVar2 + 2) == *(char *)((int)piVar1 + 2))))))))))) {
    if (1 < param_3) {
      return 1;
    }
    if ((int)uVar6 < (int)(param_2 - 2)) {
      piVar2 = (int *)((uVar6 + 2) * uVar4 + param_1);
      for (; 3 < uVar4; uVar4 = uVar4 - 4) {
        if (*piVar5 != *piVar2) {
          return 0;
        }
        piVar2 = piVar2 + 1;
        piVar5 = piVar5 + 1;
      }
      if (uVar4 == 0) {
        return 1;
      }
      if ((char)*piVar2 == (char)*piVar5) {
        if (uVar4 < 2) {
          return 1;
        }
        if (*(char *)((int)piVar2 + 1) == *(char *)((int)piVar5 + 1)) {
          if (uVar4 < 3) {
            return 1;
          }
          if (*(char *)((int)piVar2 + 2) == *(char *)((int)piVar5 + 2)) {
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

// FUN_007c5920 @ 0x007c5920 (SporeApp(V2).c:579486) [ci_lift]
byte FUN_007c5920_ghidra(int param_1, uint param_2, uint param_3_, uint param_4_, int param_5)
{
  ushort param_3 = (ushort)param_3_;
  ushort param_4 = (ushort)param_4_;
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  int *piVar8;
  
  uVar7 = param_2 & 0xffff;
  uVar1 = (uint)param_3;
  uVar5 = 2;
  bVar6 = 2;
  if (uVar7 == uVar1 - 1) {
    return 1;
  }
  if (uVar7 == uVar1 - 2) {
    return 2;
  }
  if (param_5 == 1) {
    if (uVar7 + 2 < uVar1) {
      uVar2 = (uint)param_4;
      do {
        bVar6 = (byte)uVar5;
        piVar3 = (int *)((uVar5 + uVar7) * uVar2 + param_1);
        piVar8 = (int *)(uVar2 * uVar7 + param_1);
        for (uVar5 = uVar2; 3 < uVar5; uVar5 = uVar5 - 4) {
          if (*piVar8 != *piVar3) {
            return bVar6;
          }
          piVar3 = piVar3 + 1;
          piVar8 = piVar8 + 1;
        }
        if (uVar5 != 0) {
          if ((char)*piVar3 != (char)*piVar8) {
            return bVar6;
          }
          if (1 < uVar5) {
            if (*(char *)((int)piVar3 + 1) != *(char *)((int)piVar8 + 1)) {
              return bVar6;
            }
            if ((2 < uVar5) && (*(char *)((int)piVar3 + 2) != *(char *)((int)piVar8 + 2))) {
              return bVar6;
            }
          }
        }
        bVar6 = bVar6 + 1;
        uVar5 = (uint)bVar6;
        if (bVar6 == 0x80) {
          return 0x80;
        }
      } while (bVar6 + uVar7 < uVar1);
    }
  }
  else if (uVar7 + 2 < uVar1) {
    while( true ) {
      bVar6 = (byte)uVar5;
      iVar4 = FUN_007c5820(param_1,param_3,param_4);
      if (iVar4 != 0) break;
      bVar6 = bVar6 + 1;
      uVar5 = (uint)bVar6;
      if (bVar6 == 0x80) {
        return 0x80;
      }
      if (uVar1 <= bVar6 + uVar7) {
        return bVar6;
      }
    }
  }
  return bVar6;
}

// FUN_007c5a90 @ 0x007c5a90 (SporeApp(V2).c:579588) [ci_lift, frame, regvars]
undefined4 FUN_007c5a90_ghidra(FILE *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  size_t sVar4;
  byte bVar5;
  uint uVar6;
  int unaff_EBX;
#define local_6 GHIDRA_FVAR(byte, 0x6)
#define local_5 GHIDRA_FVAR(byte, 0x5)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar1 = *(ushort *)(param_2 + 0xe);
  bVar5 = *(byte *)(param_2 + 0x12) >> 3;
  uVar6 = (uint)bVar5;
  local_4 = 0;
  if (uVar1 != 0) {
    do {
      iVar3 = FUN_007c5820(unaff_EBX,uVar1,(ushort)bVar5);
      local_5 = FUN_007c5920(unaff_EBX,local_4,uVar1,(ushort)bVar5,iVar3);
      local_6 = local_5 - 1;
      if (iVar3 == 1) {
        local_6 = local_6 | 0x80;
      }
      sVar4 = fwrite(&local_6,1,1,param_1);
      if (sVar4 != 1) {
        return 3;
      }
      sVar4 = uVar6;
      if (iVar3 != 1) {
        sVar4 = local_5 * uVar6;
      }
      sVar4 = fwrite((void *)((local_4 & 0xffff) * uVar6 + unaff_EBX),sVar4,1,param_1);
      if (sVar4 != 1) {
        return 3;
      }
      uVar1 = *(ushort *)(param_2 + 0xe);
      uVar2 = (short)local_4 + (ushort)local_5;
      local_4 = CONCAT22(GHIDRA_PART(ushort, local_4, 2),uVar2);
    } while (uVar2 < uVar1);
  }
  return 0;
}
#undef local_6
#undef local_5
#undef local_4

// FUN_007c5b90 @ 0x007c5b90 (SporeApp(V2).c:579636) [ci_lift, frame]
uint FUN_007c5b90_ghidra(FILE *param_1, byte *param_2)
{
  GHIDRA_FRAME(0x8);
  byte *_Str;
  byte bVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  sVar2 = fwrite(param_2,1,1,param_1);
  if (sVar2 != 1) {
    return 3;
  }
  _Str = param_2 + 1;
  if ((param_2[1] != 0) && (param_2[1] != 1)) {
    return 4;
  }
  sVar2 = fwrite(_Str,1,1,param_1);
  if (sVar2 == 1) {
    bVar1 = param_2[2];
    if (bVar1 == 0) {
      return 6;
    }
    if (((((bVar1 != 1) && (bVar1 != 2)) && (bVar1 != 3)) && ((bVar1 != 9 && (bVar1 != 10)))) &&
       (bVar1 != 0xb)) {
      return 5;
    }
    sVar2 = fwrite(param_2 + 2,1,1,param_1);
    if (sVar2 == 1) {
      iVar3 = tga_is_rle((int)param_2);
      if ((iVar3 != 0) && (*_Str == 0)) {
        return 7;
      }
      iVar3 = tga_is_rle((int)param_2);
      if (iVar3 == 0) {
        if (*_Str == 1) {
          return 8;
        }
      }
      else if (*_Str == 1) {
        if (*(short *)(param_2 + 6) == 0) {
          return 9;
        }
        bVar1 = param_2[8];
        if (((bVar1 != 0x10) && (bVar1 != 0x18)) && (bVar1 != 0x20)) {
          return 10;
        }
      }
      local_4 = (uint)*(ushort *)(param_2 + 4);
      sVar2 = fwrite(&local_4,2,1,param_1);
      if (sVar2 == 1) {
        local_4 = (uint)*(ushort *)(param_2 + 6);
        sVar2 = fwrite(&local_4,2,1,param_1);
        if ((sVar2 == 1) && (sVar2 = fwrite(param_2 + 8,1,1,param_1), sVar2 == 1)) {
          local_4 = (uint)*(ushort *)(param_2 + 10);
          sVar2 = fwrite(&local_4,2,1,param_1);
          if (sVar2 == 1) {
            local_4 = (uint)*(ushort *)(param_2 + 0xc);
            sVar2 = fwrite(&local_4,2,1,param_1);
            if (sVar2 == 1) {
              if ((*(ushort *)(param_2 + 0xe) == 0) || (*(short *)(param_2 + 0x10) == 0)) {
                return 0xb;
              }
              local_4 = (uint)*(ushort *)(param_2 + 0xe);
              sVar2 = fwrite(&local_4,2,1,param_1);
              if (sVar2 == 1) {
                local_4 = (uint)*(ushort *)(param_2 + 0x10);
                sVar2 = fwrite(&local_4,2,1,param_1);
                if (sVar2 == 1) {
                  bVar1 = param_2[0x12];
                  if (bVar1 != 8) {
                    if (((bVar1 != 0x10) && (bVar1 != 0x18)) && (bVar1 != 0x20)) {
                      return 0xc;
                    }
                    if ((bVar1 != 8) && (iVar3 = tga_is_rle((int)param_2), iVar3 != 0)) {
                      return 0xc;
                    }
                  }
                  sVar2 = fwrite(param_2 + 0x12,1,1,param_1);
                  if ((sVar2 == 1) && (sVar2 = fwrite(param_2 + 0x13,1,1,param_1), sVar2 == 1)) {
                    if ((*param_2 != 0) &&
                       (sVar2 = fwrite(param_2 + 0x14,(uint)*param_2,1,param_1), sVar2 != 1)) {
                      return 3;
                    }
                    if ((param_2[1] == 1) &&
                       (sVar2 = fwrite((void *)(((int)((uint)*(ushort *)(param_2 + 4) *
                                                      (uint)param_2[8]) >> 3) +
                                               *(int *)(param_2 + 0x18)),
                                       (int)((uint)*(ushort *)(param_2 + 6) * (uint)param_2[8]) >> 3
                                       ,1,param_1), sVar2 != 1)) {
                      return 3;
                    }
                    iVar3 = tga_is_rle_ed0670((int)param_2);
                    if (iVar3 == 0) {
                      iVar3 = (uint)*(ushort *)(param_2 + 0x10) * (uint)*(ushort *)(param_2 + 0xe) *
                              (uint)param_2[0x12];
                      sVar2 = fwrite(*(void **)(param_2 + 0x1c),
                                     (int)(iVar3 + (iVar3 >> 0x1f & 7U)) >> 3,1,param_1);
                      if (sVar2 != 1) {
                        return 3;
                      }
                    }
                    else {
                      local_4 = 0;
                      if (*(short *)(param_2 + 0x10) != 0) {
                        do {
                          uVar4 = FUN_007c5a90(param_1,(int)param_2);
                          if (uVar4 != 0) {
                            return uVar4;
                          }
                          local_4 = local_4 + 1;
                        } while ((ushort)local_4 < *(ushort *)(param_2 + 0x10));
                      }
                    }
                    sVar2 = fwrite(&_Str_0141040c,0x1a,1,param_1);
                    return -(uint)(sVar2 != 1) & 3;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 3;
}
#undef local_4

// FUN_007c5f00 @ 0x007c5f00 (SporeApp(V2).c:579767)
uint FUN_007c5f00(char *param_1, byte *param_2)
{
  FILE *_File;
  uint uVar1;
  
  _File = fopen(param_1,(char *)&_Mode_013ef060);
  if (_File == (FILE *)0x0) {
    return 1;
  }
  uVar1 = FUN_007c5b90(_File,param_2);
  fclose(_File);
  return uVar1;
}

// IsVistaKB940105Required @ 0x007c5f50 (SporeApp(V2).c:579784) [code_label, frame]
uint IsVistaKB940105Required(void)
{
  GHIDRA_FRAME(0xb68);
  extern uint LAB_00780064();
  undefined4 *puVar1;
  wchar_t *pwVar2;
  uint uVar3;
  wchar_t *pwVar4;
  undefined4 *puVar5;
  BOOL BVar6;
#define local_b64 GHIDRA_FVAR(uint, 0xb64)
#define local_b60 GHIDRA_FVAR(int *, 0xb60)
#define local_b5c GHIDRA_FVAR(_MEMORYSTATUSEX, 0xb5c)
#define local_b1c GHIDRA_FARR(undefined1, [276], 0xb1c)
#define local_a08 GHIDRA_FARR(WCHAR, [260], 0xa08)
#define local_800 GHIDRA_FARR(undefined1, [2048], 0x800)
  
  memset(local_b1c,0,0x114);
  GHIDRA_PART(uint, local_b1c, 0) = 0x114;
  uVar3 = GetVersionExW((LPOSVERSIONINFOW)local_b1c);
  if (((GHIDRA_PART(uint, local_b1c, 4) == 6) && (GHIDRA_PART(uint, local_b1c, 8) == 0)) && ((uint)GHIDRA_PART(uint, local_b1c, 12) < 0x1771)) {
    memset(&local_b5c,0,0x40);
    local_b5c.dwLength = 0x40;
    uVar3 = GlobalMemoryStatusEx(&local_b5c);
    if ((GHIDRA_PART(uint, local_b5c.ullTotalVirtual, 4) == 0) && (GHIDRA_PART(uint, local_b5c.ullTotalVirtual, 0) < 0xfffe0000)) {
      GetSystemDirectoryW(local_a08,0x208);
      pwVar2 = (wchar_t *)(local_b1c + 0x112);
      do {
        pwVar4 = pwVar2;
        pwVar2 = pwVar4 + 1;
      } while (pwVar4[1] != L'\0');
      builtin_wcsncpy(pwVar4 + 1,L"\\drivers\\",10);
      puVar1 = (undefined4 *)(local_b1c + 0x112);
      do {
        puVar5 = puVar1;
        puVar1 = (undefined4 *)((int)puVar5 + 2);
      } while (*(short *)((int)puVar5 + 2) != 0);
      *(undefined4 *)((int)puVar5 + 2) = &LAB_00780064;
      *(undefined4 *)((int)puVar5 + 6) = 0x6b0067;
      *(undefined4 *)((int)puVar5 + 10) = 0x6e0072;
      *(undefined4 *)((int)puVar5 + 0xe) = 0x2e006c;
      *(undefined4 *)((int)puVar5 + 0x12) = 0x790073;
      *(undefined4 *)((int)puVar5 + 0x16) = 0x73;
      BVar6 = GetFileVersionInfoW(local_a08,0,0x800,local_800);
      uVar3 = 0;
      if (BVar6 != 0) {
        uVar3 = VerQueryValueW(local_800,L"\\",&local_b60,&local_b64);
        if (((uVar3 != 0) && (local_b64 == 0x34)) && (*local_b60 == -0x110fb43)) {
          uVar3 = local_b60[2];
          if ((uVar3 < 0x60001) && ((uVar3 != 0x60000 || ((uint)local_b60[3] < 0x177050a8)))) {
            return CONCAT31((int3)(uVar3 >> 8),1);
          }
        }
      }
    }
  }
  return uVar3 & 0xffffff00;
}
#undef local_b64
#undef local_b60
#undef local_b5c
#undef local_b1c
#undef local_a08
#undef local_800

// FUN_007c6110 @ 0x007c6110 (SporeApp(V2).c:579844) [frame, vcall_this]
void FUN_007c6110(void *this, wchar_t *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FARR(ulong, [3], 0xc)
  
  local_c[0] = 0;
  local_c[1] = 0;
  local_c[2] = 0;
  FUN_0068d840(local_c,param_1,0,0);
  (**(code **)(*(int *)this + 0x34))((void *)(this), local_c[0]);
  return;
}
#undef local_c

// ActiveControllerID @ 0x007c6150 (SporeApp(V2).c:579859) [vcall_this, vcall_this_dataflow]
void ActiveControllerID(int *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *param_1;
  uVar2 = (**(code **)(iVar1 + 0x58))((void *)(param_1));
  (**(code **)(iVar1 + 0x50))((void *)(param_1), uVar2);
  return;
}

// FUN_007c6190 @ 0x007c6190 (SporeApp(V2).c:579873)
void FUN_007c6190(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_007c6200 @ 0x007c6200 (SporeApp(V2).c:579882) [ci_lift, frame, regvars, vcall_this]
void FUN_007c6200_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  short sVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_20 = 0x461c4000;
  local_1c = 0x461c4000;
  local_18 = 0x461c4000;
  local_14 = 0x461c4000;
  piVar3 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0x80) + *(int *)(param_1 + 0xa8) * 4) +
                              0x4c))((void *)(*(int *)(*(int *)(param_1 + 0x80) + *(int *)(param_1 + 0xa8) * 4)));
  if (piVar3 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), 0xed392a);
    if (cVar2 != '\0') {
      puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x28))((void *)(piVar3), 0xed392a);
      sVar1 = *(short *)((int)puVar4 + 0x12);
      if ((sVar1 == 0x34) || (sVar1 == 0x10)) {
        if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
          puVar4 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar4);
        }
        else {
          puVar4 = (undefined4 *)*puVar4;
        }
      }
      else {
        puVar4 = (undefined4 *)FUN_006bb610();
      }
      uStack_10 = *puVar4;
      uStack_c = puVar4[1];
      uStack_8 = puVar4[2];
      uStack_4 = puVar4[3];
      SP_cViewer_SetClearColor(*(void **)(param_1 + 0xb0),&uStack_10);
    }
    FUN_006a1160(piVar3,0x30bc65a,&local_20,unaff_EDI,unaff_ESI);
    if (piVar3[0xc] == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_006237a0(piVar3[0xc]);
    }
    *(int *)(param_1 + 0xac) = piVar3[0xd] + iVar5;
  }
  FUN_007c3d00(*(void **)(param_1 + 0xb0),&local_20);
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_007c64e0 @ 0x007c64e0 (SporeApp(V2).c:579944) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_007c64e0_ghidra(void *this, LPCWSTR param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_012152f8();
  LPCWSTR pWVar1;
  undefined4 uVar2;
  int unaff_EBX;
  undefined4 *puVar3;
  int iVar4;
  LPCWSTR pWVar5;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012152f8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  EA_ConvertToString16(&local_1c,param_1,0xffffffff);
  pWVar5 = (LPCWSTR)0x0;
  iVar4 = *(int *)((int)this + 0x98) - *(int *)((int)this + 0x94) >> 4;
  local_4 = 0;
  param_1 = (LPCWSTR)0x0;
  pWVar1 = param_1;
  if (0 < iVar4) {
    puVar3 = *(undefined4 **)((int)this + 0x94);
    do {
      uVar2 = FUN_0087d9a0(&local_1c,puVar3);
      pWVar1 = pWVar5;
      if ((char)uVar2 != '\0') break;
      pWVar5 = (LPCWSTR)((int)pWVar5 + 1);
      puVar3 = puVar3 + 4;
      pWVar1 = param_1;
    } while ((int)pWVar5 < iVar4);
  }
  param_1 = pWVar1;
  uVar2 = (**(code **)(*(int *)this + 0x50))((void *)(this), param_1);
  if ((2 < (int)(iStack_18 - unaff_EBX & 0xfffffffeU)) && (unaff_EBX != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  ExceptionList = pvStack_10;
  return uVar2;
}
#undef local_1c
#undef iStack_18
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007c65a0 @ 0x007c65a0 (SporeApp(V2).c:579994) [code_label]
#undef _DAT_0163624c
#undef _DAT_01636258
#define _DAT_0163624c (*(undefined4 *)GIMG(0x163624c))
#define _DAT_01636258 (*(undefined4 *)GIMG(0x1636258))
undefined4 * FUN_007c65a0(void)
{
  extern uint LAB_013bfff0();
  if ((_DAT_01636258 & 1) == 0) {
    _DAT_01636258 = _DAT_01636258 | 1;
    DAT_01636248 = &_Src_01667bac;
    _DAT_0163624c = &_Src_01667bac;
    DAT_01636250 = &DAT_01667bae;
    _atexit((_func_4879 *)&LAB_013bfff0);
  }
  return &DAT_01636248;
}
#undef _DAT_0163624c
#undef _DAT_01636258

// FUN_007c65e0 @ 0x007c65e0 (SporeApp(V2).c:580009)
void FUN_007c65e0(int param_1)
{
  FUN_00693230(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_007c6610 @ 0x007c6610 (SporeApp(V2).c:580022) [frame, vcall_this]
#undef DAT_0153cd9c
#define DAT_0153cd9c (*(undefined4 *)GIMG(0x153cd9c))
undefined4 FUN_007c6610(void *this, int param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  if (param_1 == 0xf62def) {
    uVar3 = param_2;
    if (*(int *)(param_2 + 0x10) == DAT_0153cd9c) {
      param_2 = *(uint *)(param_2 + 0x18);
      sym_1_find_082850((void *)((int)this + 0x60),local_8,&param_2);
      uVar3 = local_8[0];
      if (local_8[0] != *(uint *)(*(int *)((int)this + 100) + *(int *)((int)this + 0x68) * 4)) {
        uVar3 = (**(code **)(**(int **)(*(int *)((int)this + 0x80) + *(int *)(local_8[0] + 4) * 4) +
                            0x50))((void *)(*(int *)(*(int *)((int)this + 0x80) + *(int *)(local_8[0] + 4) * 4)));
      }
    }
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  iVar1 = (**(code **)(*(int *)this + 0x38))((void *)(this));
  if (iVar1 != 0) {
    uVar2 = (**(code **)(*(int *)(iVar1 + 4) + 4))((void *)(iVar1 + 4), param_1,param_2);
    return uVar2;
  }
  return 0;
}
#undef local_8
#undef DAT_0153cd9c
#define DAT_0153cd9c (*(int *)GIMG(0x153cd9c))

// FUN_007c66b0 @ 0x007c66b0 (SporeApp(V2).c:580053) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_007c66b0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  undefined4 uVar1;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  sym_1_find_082850(param_1 + 0x18,local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(uint *)(param_1[0x19] + param_1[0x1a] * 4)) {
    uVar1 = (**(code **)(*param_1 + 0x54))((void *)(param_1), *(undefined4 *)(local_8[0] + 4));
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return local_8[0] & 0xffffff00;
}
#undef local_8

// FUN_007c6700 @ 0x007c6700 (SporeApp(V2).c:580069) [ci_lift, frame, regvars, stackref]
undefined4 FUN_007c6700_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_082850((void *)(param_1 + 0x60),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)(param_1 + 100) + *(int *)(param_1 + 0x68) * 4)) {
    return *(undefined4 *)(*(int *)(param_1 + 0x80) + *(int *)(local_8[0] + 4) * 4);
  }
  return 0;
}
#undef local_8

// FUN_007c6b80 @ 0x007c6b80 (SporeApp(V2).c:580083) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0153cd9c
#define DAT_0153cd9c (*(undefined4 *)GIMG(0x153cd9c))
void FUN_007c6b80_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01215320();
  undefined4 stack0xffffffc4;
  undefined4 *puVar1;
  short sVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint *puVar9;
  int iVar10;
  int *unaff_EDI;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01215320;
  pvStack_c = ExceptionList;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar5 = (int *)PropertyManager();
  puVar11 = &local_20;
  (**(code **)(*piVar5 + 0x48))((void *)(piVar5), DAT_0153cd9c,puVar11);
  piVar5 = (int *)0x0;
  piVar12 = (int *)0x0;
  iVar10 = iStack_24 - iStack_28 >> 2;
  GHIDRA_PART(uchar, pvStack_c, 0) = 1;
  iVar13 = 0;
  if (0 < iVar10) {
    do {
      piVar6 = (int *)PropertyManager();
      piVar5 = piVar12;
      if (piVar12 != (int *)0x0) {
        piVar5 = (int *)0x0;
        (**(code **)(*piVar12 + 4))((void *)(piVar12));
      }
      cVar4 = (**(code **)(*piVar6 + 0x2c))
                        ((void *)(piVar6), *(undefined4 *)(iStack_28 + iVar13 * 4),DAT_0153cd9c,&stack0xffffffc4);
      if (cVar4 != '\0') {
        puVar7 = (undefined4 *)(**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0xed3928);
        sVar2 = *(short *)((int)puVar7 + 0x12);
        if ((sVar2 == 10) || (sVar2 == 0x10)) {
          if ((*(byte *)(puVar7 + 4) & 0x30) == 0) {
            puVar9 = (uint *)(-(uint)(sVar2 != 0) & (uint)puVar7);
          }
          else {
            puVar9 = (uint *)*puVar7;
          }
        }
        else {
          puVar9 = &DAT_015d1164;
        }
        uStack_34 = *puVar9;
        sym_1_find_082850(param_1 + 0x10,&iStack_30,&uStack_34);
        iVar3 = iStack_30;
        if (iStack_30 != *(int *)(param_1[0x11] + param_1[0x12] * 4)) {
          cVar4 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), 0xed3929);
          if (cVar4 == '\0') {
            puVar7 = (undefined4 *)(iStack_2c + (int)piVar5 * 4);
            iVar13 = *param_1;
            uVar8 = (**(code **)(iVar3 + 4))(unaff_EDI,0);
            (**(code **)(iVar13 + 0x24))(*puVar7,uVar8);
          }
          else {
            puVar7 = (undefined4 *)(**(code **)(*unaff_EDI + 0x28))((void *)(unaff_EDI), 0xed3929);
            sVar2 = *(short *)((int)puVar7 + 0x12);
            if ((sVar2 == 0x13) || (sVar2 == 0x10)) {
              if ((*(byte *)(puVar7 + 4) & 0x30) == 0) {
                puVar7 = (undefined4 *)(-(uint)(sVar2 != 0) & (uint)puVar7);
              }
              else {
                puVar7 = (undefined4 *)*puVar7;
              }
            }
            else {
              puVar7 = FUN_007c65a0();
            }
            puVar1 = (undefined4 *)(iStack_30 + (int)unaff_EDI * 4);
            piVar5 = (int *)*param_1;
            uVar8 = (**(code **)(iVar3 + 4))(puVar11,*puVar7);
            (*(code *)piVar5[9])(*puVar1,uVar8);
          }
        }
      }
      iVar13 = iVar13 + 1;
      piVar12 = piVar5;
    } while (iVar13 < iVar10);
  }
  pvStack_c = (void *)((uint)GHIDRA_PART(uint3, pvStack_c, 1) << 8);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  if ((iStack_28 != 0) && (*(int *)(iStack_28 + -4) != 0)) {
    FUN_00f47380(iStack_28);
  }
  ExceptionList = pvStack_14;
  return;
}
#undef uStack_34
#undef iStack_30
#undef iStack_2c
#undef iStack_28
#undef iStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef pvStack_14
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_0153cd9c
#define DAT_0153cd9c (*(int *)GIMG(0x153cd9c))

// FUN_007c6eb0 @ 0x007c6eb0 (SporeApp(V2).c:580201) [code_label, frame, regvars, vcall_this]
void FUN_007c6eb0(int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_007c6fc9();
  extern uint LAB_01215338();
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *this;
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define auStack_14 GHIDRA_FARR(uint, [2], 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01215338;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_18 = param_1;
  FUN_00693230(*(int *)(param_1 + 100),*(uint *)(param_1 + 0x68));
  iVar4 = 0;
  this = (int *)(param_1 + 0x80);
  *(undefined4 *)(param_1 + 0x6c) = 0;
  iVar5 = *(int *)(param_1 + 0x84) - *this >> 2;
  if (0 < iVar5) {
    do {
      piVar1 = *(int **)(*this + iVar4 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  FUN_00e25bd0(this,(int *)*this,*(int **)(param_1 + 0x84));
  piStack_24 = (int *)DoAllocateBuckets_e68c90(0x10,&DAT_013ebc58,0);
  if (piStack_24 == (int *)0x0) {
    piStack_24 = (int *)0x0;
  }
  else {
    piStack_24[1] = (int)&PTR_FUN_013eb384;
    piStack_24[2] = (int)&PTR_FUN_013ef094;
    piStack_24[3] = 0;
    *piStack_24 = (int)&PTR_FUN_014105c0;
    piStack_24[1] = (int)&PTR_LAB_014105b0;
    piStack_24[2] = (int)&PTR_LAB_014105ac;
  }
  if (piStack_24 != (int *)0x0) {
    (**(code **)*piStack_24)((void *)(piStack_24));
  }
  uStack_4 = 0;
  FUN_007e9350(this,(int *)&piStack_24);
  uStack_4 = 0xffffffff;
  if (piStack_24 != (int *)0x0) {
    (**(code **)(*piStack_24 + 4))((void *)(piStack_24));
  }
  uVar2 = *(uint *)(param_1 + 0x68);
  uVar3 = (uint)(0 % (ulonglong)uVar2);
  iVar4 = *(int *)(param_1 + 100);
  for (piStack_24 = *(int **)(iVar4 + uVar3 * 4); piStack_24 != (int *)0x0;
      piStack_24 = (int *)piStack_24[2]) {
    if (*piStack_24 == 0) goto LAB_007c6fc9;
  }
  piStack_24 = *(int **)(iVar4 + uVar2 * 4);
  uVar3 = uVar2;
LAB_007c6fc9: ;
  iStack_20 = iVar4 + uVar3 * 4;
  if (piStack_24 != *(int **)(iVar4 + uVar2 * 4)) {
    piStack_24[1] = 0;
    *(undefined4 *)(local_18 + 0xa8) = 0;
    ExceptionList = pvStack_c;
    return;
  }
  piStack_24 = (int *)((uint)piStack_24 & 0xffffff00);
  auStack_14[0] = 0;
  auStack_14[1] = 0;
  FUN_007c3990((void *)(param_1 + 0x60),&piStack_24,auStack_14);
  piStack_24[1] = 0;
  *(undefined4 *)(local_18 + 0xa8) = 0;
  ExceptionList = pvStack_c;
  return;
}
#undef piStack_24
#undef iStack_20
#undef local_18
#undef auStack_14
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_007c7050 @ 0x007c7050 (SporeApp(V2).c:580288)
void FUN_007c7050(int param_1, uint param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      piVar3 = *(int **)(param_1 + uVar4 * 4);
      while (piVar3 != (int *)0x0) {
        iVar1 = *piVar3;
        piVar2 = (int *)piVar3[5];
        if ((2 < (int)(piVar3[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
          FUN_00f47380(iVar1);
        }
        FUN_00f47380((int)piVar3);
        piVar3 = piVar2;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// FUN_007c7470 @ 0x007c7470 (SporeApp(V2).c:580318)
void FUN_007c7470(int param_1)
{
  FUN_007c7050(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    FUN_00f47380(*(int *)(param_1 + 4));
  }
  return;
}

// FUN_007c74a0 @ 0x007c74a0 (SporeApp(V2).c:580331) [code_label, regvars]
void FUN_007c74a0(undefined4 *param_1)
{
  extern uint LAB_012153ff();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012153ff;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_014106a8;
  param_1[1] = &PTR_LAB_014106a4;
  local_4 = 5;
  FUN_0084aad0((int *)param_1[0x25],(int *)param_1[0x26]);
  iVar1 = param_1[0x25];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00a23920(param_1 + 0x20);
  FUN_00693230(param_1[0x19],param_1[0x1a]);
  param_1[0x1b] = 0;
  if (1 < (uint)param_1[0x1a]) {
    FUN_00f47380(param_1[0x19]);
  }
  FUN_00693230(param_1[0x11],param_1[0x12]);
  param_1[0x13] = 0;
  if (1 < (uint)param_1[0x12]) {
    FUN_00f47380(param_1[0x11]);
  }
  FUN_007c7050(param_1[9],param_1[10]);
  param_1[0xb] = 0;
  if (1 < (uint)param_1[10]) {
    FUN_00f47380(param_1[9]);
  }
  iVar1 = param_1[4];
  if ((1 < param_1[6] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_FUN_013eb394;
  ExceptionList = local_c;
  return;
}

// FUN_007c75e0 @ 0x007c75e0 (SporeApp(V2).c:580378) [ci_lift, unknown_ret]
undefined4 FUN_007c75e0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_014106a8;
  param_1[1] = &PTR_LAB_014106a4;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = &_Src_01667bac;
  param_1[5] = &_Src_01667bac;
  param_1[6] = &DAT_01667bad;
  param_1[0xc] = 0x3f800000;
  param_1[0xd] = 0x40000000;
  param_1[10] = 1;
  param_1[9] = &DAT_0154df28;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0x14] = 0x3f800000;
  param_1[0x15] = 0x40000000;
  param_1[0x12] = 1;
  param_1[0x11] = &DAT_0154df28;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x1c] = 0x3f800000;
  param_1[0x1d] = 0x40000000;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1a] = 1;
  param_1[0x19] = &DAT_0154df28;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2a] = 0xffffffff;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007c76e0 @ 0x007c76e0 (SporeApp(V2).c:580421)
undefined4 * FUN_007c76e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007c74a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007c7700 @ 0x007c7700 (SporeApp(V2).c:580433) [code_label, regvars]
undefined4 FUN_007c7700(void)
{
  extern uint LAB_01216cda();
  undefined4 *puVar1;
  undefined4 uVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216cda;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xb4,&DAT_013ebc58,0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_007c75e0(puVar1);
    ExceptionList = local_c;
    return uVar2;
  }
  ExceptionList = local_c;
  return 0;
}

// FUN_007c7770 @ 0x007c7770 (SporeApp(V2).c:580459)
void FUN_007c7770(void *this, undefined4 param_1, uint param_2)
{
  undefined4 uVar1;
  int iVar2;
  
  *(undefined4 *)((int)this + 4) = param_1;
  iVar2 = 0;
  *(uint *)((int)this + 8) = param_2;
  if ((param_2 & 0xffff0000) != 0) {
    iVar2 = 0x10;
    param_2 = param_2 >> 0x10;
  }
  if ((param_2 & 0xff00) != 0) {
    iVar2 = iVar2 + 8;
    param_2 = param_2 >> 8;
  }
  if ((param_2 & 0xf0) != 0) {
    iVar2 = iVar2 + 4;
    param_2 = param_2 >> 4;
  }
  if ((param_2 & 0xc) != 0) {
    iVar2 = iVar2 + 2;
    param_2 = param_2 >> 2;
  }
  if ((param_2 & 2) != 0) {
    iVar2 = iVar2 + 1;
  }
  uVar1 = *(undefined4 *)(&UNK_01410e24 + iVar2 * 4);
  *(undefined4 *)((int)this + 0x10) = uVar1;
  *(undefined4 *)((int)this + 0x14) = uVar1;
  *(int *)((int)this + 0x18) = (1 << ((char)iVar2 + 1U & 0x1f)) + -1;
  return;
}

// FUN_007c77e0 @ 0x007c77e0 (SporeApp(V2).c:580496) [regvars]
undefined4 FUN_007c77e0(void *this, byte *param_1)
{
  undefined4 uVar1;
  uint in_EAX;
  uint uVar2;
  int iVar3;
  
  if (*(int *)((int)this + 4) != 0) {
    uVar2 = *(uint *)((int)this + 8);
    iVar3 = 0;
    if ((uVar2 & 0xffff0000) != 0) {
      iVar3 = 0x10;
      uVar2 = uVar2 >> 0x10;
    }
    if ((uVar2 & 0xff00) != 0) {
      iVar3 = iVar3 + 8;
      uVar2 = uVar2 >> 8;
    }
    if ((uVar2 & 0xf0) != 0) {
      iVar3 = iVar3 + 4;
      uVar2 = uVar2 >> 4;
    }
    if ((uVar2 & 0xc) != 0) {
      iVar3 = iVar3 + 2;
      uVar2 = uVar2 >> 2;
    }
    if ((uVar2 & 2) != 0) {
      iVar3 = iVar3 + 1;
    }
    uVar1 = *(undefined4 *)(&UNK_01410e24 + iVar3 * 4);
    *(undefined4 *)((int)this + 0x10) = uVar1;
    *(undefined4 *)((int)this + 0x14) = uVar1;
    *(int *)((int)this + 0x18) = (1 << ((char)iVar3 + 1U & 0x1f)) + -1;
    uVar2 = EA_Hash_FNV1_String8(param_1,0x811c9dc5,0);
    *(uint *)((int)this + 0x14) = *(uint *)((int)this + 0x18) & uVar2;
    *(undefined4 *)((int)this + 0xc) = 0;
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

// FUN_007c78a0 @ 0x007c78a0 (SporeApp(V2).c:580540)
char * FUN_007c78a0(void)
{
  return "0x%08x";
}

// thunk_FUN_0067de20 @ 0x007c79e0 (SporeApp(V2).c:580548)
undefined4 thunk_FUN_0067de20(void)
{
  return DAT_015fd8a4;
}

// FUN_007c7a40 @ 0x007c7a40 (SporeApp(V2).c:580556)
int * FUN_007c7a40(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 << 4,&DAT_013ebc58,0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = param_1 * 0x10 + iVar1;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_007c7ac0 @ 0x007c7ac0 (SporeApp(V2).c:580576)
uint FUN_007c7ac0(void *this, int param_1, int param_2)
{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  
  uVar2 = (*(int *)((int)this + 0x48) - *(int *)((int)this + 0x44)) / 0xac;
  uVar4 = 0;
  uVar3 = 0;
  if (uVar2 != 0) {
    piVar1 = *(int **)((int)this + 0x44);
    uVar3 = uVar2;
    piVar5 = piVar1;
    do {
      if (*piVar5 == param_1) {
        piVar1[uVar4 * 0x2b + 1] = param_2;
        return CONCAT31((int3)(uVar3 >> 8),1);
      }
      uVar3 = (*(int *)((int)this + 0x48) - (int)piVar1) / 0xac;
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 0x2b;
    } while (uVar4 < uVar3);
  }
  return uVar3 & 0xffffff00;
}

// FUN_007c7b30 @ 0x007c7b30 (SporeApp(V2).c:580607) [ci_lift, frame, vcall_unknown_this]
void FUN_007c7b30_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x68);
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define local_60 GHIDRA_FARR(char, [92], 0x60)
  
  iVar3 = 0;
  do {
    FUN_0092d730((double)*(float *)(*(int *)((int)this + 0x74) + iVar3 * 4),local_60,0x1f,6,'\0');
    iVar1 = *param_1;
    pcVar4 = local_60;
    iVar2 = FUN_00840810(iVar3,(int *)&PTR_s_cpuSpeed_01411380);
    (**(code **)(iVar1 + 0x6c))(iVar2,pcVar4);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x21);
  iVar3 = 0;
  iStack_68 = 0;
  do {
    uVar5 = *(undefined4 *)(iVar3 + *(int *)((int)this + 0x60));
    iVar1 = *param_1;
    iVar2 = FUN_00840810(iStack_68,(int *)&PTR_s_userName_01411308);
    (**(code **)(iVar1 + 0x6c))(iVar2,uVar5);
    iStack_68 = iStack_68 + 1;
    iVar3 = iVar3 + 0x10;
  } while (iVar3 < 0xe0);
  return;
}
#undef iStack_68
#undef local_60

// FUN_007c7be0 @ 0x007c7be0 (SporeApp(V2).c:580642) [ci_lift, code_label, vcall_this, vcall_unknown_this]
undefined4 FUN_007c7be0_ghidra(int param_1)
{
  extern uint LAB_007c7c23();
  int *piVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  piVar1 = (int *)FUN_0067de20();
  (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), "option");
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    pcVar3 = *(code **)(**(int **)(param_1 + 0x10) + 0xc);
  }
  else {
    uVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0xc))((void *)(*(int *)(param_1 + 0xc)));
    piVar1 = *(int **)(param_1 + 0xc);
    if (piVar1 == (int *)0x0) goto LAB_007c7c23;
    *(undefined4 *)(param_1 + 0xc) = 0;
    pcVar3 = *(code **)(*piVar1 + 4);
  }
  uVar2 = (*pcVar3)();
LAB_007c7c23: ;
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_007c7d70 @ 0x007c7d70 (SporeApp(V2).c:580673) [code_label, regvars, vcall_this]
int * FUN_007c7d70(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  extern uint LAB_0120f991();
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 4) {
    puVar1 = (undefined4 *)*param_1;
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar2 = (undefined4 *)param_2[2];
      puVar1[2] = puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
    }
    *param_1 = *param_1 + 0x10;
  }
  ExceptionList = local_c;
  return param_1;
}

// do_copy_56c1b0 @ 0x007c7e10 (SporeApp(V2).c:580706) [vcall_this]
undefined4 * do_copy_56c1b0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    piVar1 = (int *)param_1[2];
    piVar2 = (int *)param_3[2];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[2] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_007c7e80 @ 0x007c7e80 (SporeApp(V2).c:580737)
void * FUN_007c7e80(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x12) = 0;
  *(undefined2 *)((int)this + 0x10) = 0;
  FUN_00428060(this,param_1);
  return this;
}

// FUN_007c80c0 @ 0x007c80c0 (SporeApp(V2).c:580748) [code_label, frame, regvars, vcall_this]
void FUN_007c80c0(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01212a18();
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  int *piVar4;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01212a18;
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  local_4 = 0;
  ppvVar3 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar3, piVar4 < piVar1; piVar4 = piVar4 + 1) {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
    }
    ppvVar3 = ExceptionList;
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (iVar2 != param_1[4])) {
    FUN_00f47380(iVar2);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007c8130 @ 0x007c8130 (SporeApp(V2).c:580781) [vcall_this]
void FUN_007c8130(uint param_1, uint param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0x10) {
    if (*(int **)(param_1 + 8) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 8) + 4))((void *)(*(int *)(param_1 + 8)));
    }
  }
  return;
}

// lower_bound_1c26d0 @ 0x007c8160 (SporeApp(V2).c:580794) [ci_lift, unknown_ret]
undefined4 lower_bound_1c26d0_ghidra(uint *param_1, int param_2, uint *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 - (int)param_1 >> 4;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if ((param_1[iVar1 * 4 + 1] <= param_3[1]) &&
         ((param_1[iVar1 * 4 + 1] < param_3[1] || (param_1[iVar1 * 4] < *param_3)))) {
        param_1 = param_1 + iVar1 * 4 + 4;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007c81c0 @ 0x007c81c0 (SporeApp(V2).c:580817)
int FUN_007c81c0(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *param_1;
    if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 4;
    param_3 = param_3 + 0x10;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_007c8210 @ 0x007c8210 (SporeApp(V2).c:580838)
int FUN_007c8210(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 << 4,&DAT_013ebc58,0);
  }
  FUN_007c7d70(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_007c8490 @ 0x007c8490 (SporeApp(V2).c:580855) [code_label, frame, regvars, vcall_this]
void FUN_007c8490(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01212a18();
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  int *piVar4;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01212a18;
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  uStack_4 = 0;
  ppvVar3 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar3, piVar4 < piVar1; piVar4 = piVar4 + 1) {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
    }
    ppvVar3 = ExceptionList;
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (iVar2 != param_1[4])) {
    FUN_00f47380(iVar2);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_007c8530 @ 0x007c8530 (SporeApp(V2).c:580888) [code_label, regvars, vcall_this]
void FUN_007c8530(int *param_1)
{
  extern uint LAB_01215634();
  undefined4 *puVar1;
  undefined *puVar2;
  undefined4 *puStack_c;
  undefined1 *puStack_8;
  undefined4 *local_4;
  
  local_4 = (undefined4 *)0xffffffff;
  puStack_8 = &LAB_01215634;
  puStack_c = ExceptionList;
  ExceptionList = &puStack_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"ArgScript/OptionBlock",0);
  local_4 = (undefined4 *)0x0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0083cdd0(puVar1);
    *puVar1 = &PTR_FUN_014115cc;
  }
  local_4 = (undefined4 *)0xffffffff;
  (**(code **)(*param_1 + 0x14))((void *)(param_1), PTR_s_option_0153d200,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"ArgScript/Vendor",0);
  puStack_c = (undefined4 *)0x1;
  local_4 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0083cdd0(puVar1);
    *puVar1 = &PTR_LAB_01411680;
  }
  puStack_c = (undefined4 *)0xffffffff;
  (**(code **)(*param_1 + 0x14))((void *)(param_1), PTR_s_vendor_0153d22c,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SetVariables",0);
  puStack_c = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_LAB_014116bc;
  }
  (**(code **)(*param_1 + 0x14))((void *)(param_1), PTR_s_setVariables_0153d1ec,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SetOption",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_FUN_014116d4;
  }
  (**(code **)(*param_1 + 0x14))((void *)(param_1), PTR_s_setOption_0153d21c,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/Alert",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_FUN_014116ec;
  }
  (**(code **)(*param_1 + 0x14))((void *)(param_1), PTR_s_alert_0153d220,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SetResolution",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_LAB_01411704;
  }
  (**(code **)(*param_1 + 0x14))((void *)(param_1), PTR_s_setResolution_0153d224,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/BoolProperty",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_FUN_01411720;
  }
  (**(code **)(*param_1 + 0x14))((void *)(param_1), PTR_s_boolProp_0153d1f0,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/IntProperty",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_FUN_01411738;
  }
  puVar2 = PTR_s_intProp_0153d1f4;
  (**(code **)(*param_1 + 0x14))((void *)(param_1), PTR_s_intProp_0153d1f4,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/FloatProperty",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_FUN_01411750;
  }
  (**(code **)(*param_1 + 0x14))((void *)(param_1), PTR_s_floatProp_0153d1f8,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/KeyProperty",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_FUN_01411768;
  }
  (**(code **)(*param_1 + 0x14))((void *)(param_1), PTR_s_keyProp_0153d1fc,puVar1);
  ExceptionList = puVar2;
  return;
}

// FUN_007c8880 @ 0x007c8880 (SporeApp(V2).c:581004) [ci_lift, regvars, vcall_this, vcall_unknown_this]
void FUN_007c8880_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 unaff_EBX;
  undefined4 unaff_EDI;
  
  if (*(int *)((int)this + 0x10) == 0) {
    piVar2 = FUN_008408d0();
    piVar3 = *(int **)((int)this + 0x10);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0x10) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    (**(code **)(**(int **)((int)this + 0x10) + 8))((void *)(*(int *)((int)this + 0x10)));
    (**(code **)(**(int **)((int)this + 0x10) + 0x24))((void *)(*(int *)((int)this + 0x10)), 0,1);
    (**(code **)(**(int **)((int)this + 0x10) + 0x10))((void *)(*(int *)((int)this + 0x10)), (int)this + 0x20);
    piVar3 = (int *)FUN_0067de20();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    iVar1 = **(int **)((int)this + 0x10);
    uVar4 = (**(code **)(*piVar3 + 0xc4))((void *)(piVar3));
    (**(code **)(iVar1 + 0xbc))(uVar4);
    FUN_007c8530(*(int **)((int)this + 0x10));
    *(undefined4 *)((int)this + 0x14) = unaff_EDI;
    *(undefined4 *)((int)this + 0x1c) = unaff_EBX;
    return;
  }
  *(undefined4 *)((int)this + 0x14) = param_1;
  *(undefined4 *)((int)this + 0x1c) = param_2;
  return;
}

// FUN_007c8940 @ 0x007c8940 (SporeApp(V2).c:581046) [code_label, regvars, vcall_this]
void FUN_007c8940(void *this, int *param_1)
{
  extern uint LAB_01215650();
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int *piVar6;
  int *piVar7;
  int local_24;
  int local_20;
  int *local_1c;
  int iStack_14;
  void *local_c;
  undefined1 *puStack_8;
  uint uStack_4;
  
  piVar7 = param_1;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01215650;
  local_c = ExceptionList;
  if ((uint)param_1[2] < (uint)(param_1[4] - param_1[3] >> 2)) {
    iVar1 = *(int *)(param_1[3] + param_1[2] * 4);
    ExceptionList = &local_c;
    if (iVar1 != 0) {
      ExceptionList = &local_c;
      (**(code **)(**(int **)((int)this + 0xb0) + 0x30))((void *)(*(int *)((int)this + 0xb0)), iVar1);
    }
    iVar1 = piVar7[2];
    iVar2 = piVar7[0xd];
    local_1c = (int *)(iVar2 + iVar1 * 0x18);
    local_20 = *(int *)(iVar2 + 4 + iVar1 * 0x18) - *(int *)(iVar2 + iVar1 * 0x18) >> 4;
    if (0 < local_20) {
      local_24 = 0;
      do {
        iVar1 = *local_1c;
        uVar3 = *(undefined4 *)(iVar1 + 4 + local_24);
        iVar2 = *(int *)(iVar1 + local_24);
        uVar4 = *(undefined4 *)(iVar1 + 8 + local_24);
        param_1 = (int *)0x0;
        uStack_4 = 0;
        piVar6 = (int *)PropertyManager();
        piVar7 = param_1;
        if (param_1 != (int *)0x0) {
          param_1 = (int *)0x0;
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
        cVar5 = (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), iVar2,uVar3,&param_1);
        if (cVar5 != '\0') {
          (**(code **)(*param_1 + 0x30))((void *)(param_1), uVar4);
          local_1c = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
          if (local_1c == (int *)0x0) {
            local_1c = (int *)0x0;
          }
          else {
            local_1c[0xc] = 0xf62def;
            *local_1c = (int)&PTR_FUN_013eb90c;
            LOCK();
            local_1c[1] = 0;
            UNLOCK();
            *local_1c = (int)&PTR_FUN_013eb844;
            local_1c[0xe] = 0;
          }
          if (local_1c != (int *)0x0) {
            (**(code **)(*local_1c + 4))((void *)(local_1c));
          }
          local_1c[2] = (int)&DAT_00b1b104;
          local_1c[4] = iStack_14;
          puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),1);
          local_1c[6] = iVar2;
          piVar7 = (int *)SP_MessageServer();
          (**(code **)(*piVar7 + 0x18))((void *)(piVar7), 0xf62ade,local_1c,0,0);
          uStack_4 = uStack_4 & 0xffffff00;
          if (local_1c != (int *)0x0) {
            (**(code **)(*local_1c + 8))((void *)(local_1c));
          }
        }
        uStack_4 = 0xffffffff;
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 4))((void *)(param_1));
        }
        local_24 = local_24 + 0x10;
        local_20 = local_20 + -1;
      } while (local_20 != 0);
    }
  }
  ExceptionList = local_c;
  return;
}

// FUN_007c8af0 @ 0x007c8af0 (SporeApp(V2).c:581139) [code_label, regvars]
int * FUN_007c8af0(void *this, int *param_1)
{
  extern uint LAB_0120f8b8();
  int *piVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f8b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_007c7a40(this,param_1[1] - *param_1 >> 4);
  local_4 = 0;
  FUN_007c7d70((int *)&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  ExceptionList = local_c;
  return this;
}

// FUN_007c8b70 @ 0x007c8b70 (SporeApp(V2).c:581162)
undefined4 * FUN_007c8b70(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_1 != param_3) {
      FUN_00454cb0(param_3,(void *)*param_1,(undefined1 *)param_1[1]);
    }
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_007c8bb0 @ 0x007c8bb0 (SporeApp(V2).c:581180) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 * FUN_007c8bb0_ghidra(byte *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe8;
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  local_14[0] = 0xffffffff;
  iVar2 = isdigit((uint)*param_1);
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)strtoul((char *)param_1,(char **)0x0,0);
    return puVar3;
  }
  piVar4 = (int *)PropertyManager();
  puVar3 = local_14;
  cVar1 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), param_1);
  if (cVar1 == '\0') {
    EA_ArgScript_cError_cError((int *)&stack0xffffffe8,"no such property: %s");
                    // WARNING: Subroutine does not return
    _CxxThrowException(&stack0xffffffe8,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  return puVar3;
}
#undef local_14

// FUN_007c8c30 @ 0x007c8c30 (SporeApp(V2).c:581208) [vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_007c8c30(void *this, void *param_1)
{
  void *this_00;
  byte bVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,2);
  this_00 = DAT_015fd918;
  bVar1 = (**(code **)(**(int **)((int)this + 4) + 0x94))((void *)(*(int *)((int)this + 4)), puVar2[1]);
  puVar2 = FUN_007c8bb0((byte *)*puVar2);
  FUN_006a17e0(this_00,(uint)puVar2,bVar1);
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007c8c80 @ 0x007c8c80 (SporeApp(V2).c:581225) [vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_007c8c80(void *this, void *param_1)
{
  void *this_00;
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  this_00 = DAT_015fd918;
  uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), puVar1[1]);
  puVar1 = FUN_007c8bb0((byte *)*puVar1);
  FUN_006a1880(this_00,(uint)puVar1,uVar2);
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007c8cd0 @ 0x007c8cd0 (SporeApp(V2).c:581242) [vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_007c8cd0(void *this, void *param_1)
{
  void *this_00;
  undefined4 *puVar1;
  float10 fVar2;
  float fVar3;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  this_00 = DAT_015fd918;
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[1]);
  fVar3 = (float)fVar2;
  puVar1 = FUN_007c8bb0((byte *)*puVar1);
  FUN_006a1910(this_00,(uint)puVar1,fVar3);
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007c8d20 @ 0x007c8d20 (SporeApp(V2).c:581263) [ci_lift, code_label, frame, regvars, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_007c8d20_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0120d658();
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
#define local_2c GHIDRA_FARR(ulong, [3], 0x2c)
#define local_20 GHIDRA_FARR(undefined1, [8], 0x20)
#define bStack_18 GHIDRA_FVAR(byte, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined2, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar2 = (undefined4 *)FUN_00838320(param_1,2);
  local_2c[0] = 0;
  local_2c[1] = 0;
  local_2c[2] = 0;
  FUN_0068d5a0(local_2c,(byte *)puVar2[1],0,0);
  local_10 = 0;
  local_e = 0;
  FUN_00422f40(local_20,local_2c);
  iVar1 = *DAT_015fd918;
  puVar3 = local_20;
  local_4 = 0;
  puVar2 = FUN_007c8bb0((byte *)*puVar2);
  (**(code **)(iVar1 + 0x14))(puVar2,puVar3);
  pvStack_c = (void *)0xffffffff;
  if ((bStack_18 & 4) != 0) {
    FUN_0093db80(local_2c + 1,'\0');
  }
  ExceptionList = pvStack_14;
  return;
}
#undef local_2c
#undef local_20
#undef bStack_18
#undef pvStack_14
#undef local_10
#undef local_e
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007c8de0 @ 0x007c8de0 (SporeApp(V2).c:581306) [ci_lift, regvars, stackref, vcall_this]
void FUN_007c8de0_ghidra(void *this, void *param_1)
{
  undefined4 stack0xffffffec;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  puVar2 = FUN_007c8bb0((byte *)*puVar1);
  iVar3 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), puVar1[1]);
  uVar4 = FUN_007c7ac0(*(void **)((int)this + 0xc),(int)puVar2,iVar3);
  if ((char)uVar4 == '\0') {
    EA_ArgScript_cError_cError((int *)&stack0xffffffec,"Unknown option: \'%x\'");
                    // WARNING: Subroutine does not return
    _CxxThrowException(&stack0xffffffec,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  return;
}

// FUN_007c8e50 @ 0x007c8e50 (SporeApp(V2).c:581328) [ci_lift, code_label, frame, vcall_this]
void FUN_007c8e50_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_007c8f02();
  bool bVar1;
  void *this_00;
  undefined4 *puVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int iVar5;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(LPCWSTR, 0x14)
#define aiStack_10 GHIDRA_FARR(int, [4], 0x10)
  
  this_00 = param_1;
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_18,1,2);
  local_14 = (LPCWSTR)*puVar2;
  param_1 = (void *)0x7d0;
  if (1 < local_18) {
    param_1 = (void *)(**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), puVar2[1]);
  }
  iVar5 = 2;
  uVar3 = HasFlag(this_00,"info");
  if ((char)uVar3 != '\0') {
    iVar5 = 0;
  }
  uVar3 = HasFlag(this_00,"warning");
  if ((char)uVar3 != '\0') {
    iVar5 = 1;
  }
  uVar3 = HasFlag(this_00,"always");
  if ((((char)uVar3 == '\0') && (*(char *)(*(int *)((int)this + 0xc) + 0x40) == '\0')) &&
     (iVar5 != 2)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (iVar5 == 2) {
    if (*(char *)(*(int *)((int)this + 0xc) + 0x43) != '\0') goto LAB_007c8f02;
    iVar5 = 1;
  }
  if (*(char *)(*(int *)((int)this + 0xc) + 0x42) == '\0') {
    return;
  }
LAB_007c8f02: ;
  if (bVar1) {
    pbVar4 = (byte *)0x0;
    puVar2 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(this_00,"id",1);
    if (puVar2 != (undefined4 *)0x0) {
      pbVar4 = (byte *)*puVar2;
    }
    FUN_006bb1c0(local_14,param_1,iVar5,pbVar4);
  }
  if (iVar5 != 2) {
    return;
  }
  *(undefined1 *)(*(int *)((int)this + 0xc) + 0x41) = 1;
  EA_ArgScript_cError_cError(aiStack_10,"Terminal alert");
                    // WARNING: Subroutine does not return
  _CxxThrowException(aiStack_10,(ThrowInfo *)&pThrowInfo_014f9174);
}
#undef local_18
#undef local_14
#undef aiStack_10

// anonymousnamespace_cCardCommand_Execute @ 0x007c8f70 (SporeApp(V2).c:581392) [vcall_this]
void anonymousnamespace_cCardCommand_Execute(void *this, void *param_1)
{
  char *pcVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  char *pcVar5;
  undefined1 *puVar6;
  
  puVar3 = (undefined4 *)FUN_00838320(param_1,2);
  iVar4 = *(int *)((int)this + 0xc);
  if ((*(int *)(iVar4 + 0x10) != *(int *)(iVar4 + 0x14)) && (*(char *)(iVar4 + 0xd) == '\0')) {
    iVar4 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), *puVar3);
    pcVar1 = (char *)puVar3[1];
    if (iVar4 == *(int *)(*(int *)((int)this + 0xc) + 8)) {
      *(undefined1 *)(*(int *)((int)this + 0xc) + 0xd) = 1;
      pcVar2 = pcVar1;
      do {
        pcVar5 = pcVar2;
        pcVar2 = pcVar5 + 1;
      } while (*pcVar5 != '\0');
      FUN_00454cb0((void *)(*(int *)((int)this + 0xc) + 0x30),pcVar1,pcVar5);
      puVar6 = &DAT_013fc77c;
      if (*(char *)(*(int *)((int)this + 0xc) + 0xd) == '\0') {
        puVar6 = &DAT_013fc778;
      }
      (**(code **)(**(int **)((int)this + 4) + 0x6c))((void *)(*(int *)((int)this + 4)), PTR_s_isCardFound_0153d1e4,puVar6);
      (**(code **)(**(int **)((int)this + 4) + 0x6c))((void *)(*(int *)((int)this + 4)), PTR_s_cardName_0153d1e0,pcVar1);
    }
    puVar6 = &DAT_013fc77c;
    if (*(char *)(*(int *)((int)this + 0xc) + 0xd) == '\0') {
      puVar6 = &DAT_013fc778;
    }
    (**(code **)(**(int **)((int)this + 4) + 0x6c))((void *)(*(int *)((int)this + 4)), PTR_s_isCardFound_0153d1e4,puVar6);
  }
  return;
}

// FUN_007c9680 @ 0x007c9680 (SporeApp(V2).c:581433) [code_label, frame, regvars, vcall_this]
#undef DAT_015fd91c
#define DAT_015fd91c (*(undefined4 *)GIMG(0x15fd91c))
void FUN_007c9680(void *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0120d658();
  int *piVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define aiStack_20 GHIDRA_FARR(int, [4], 0x20)
#define uStack_10 GHIDRA_FVAR(ushort, 0x10)
#define uStack_e GHIDRA_FVAR(undefined2, 0xe)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = DAT_015fd91c;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  local_c = ExceptionList;
  piVar4 = *(int **)((int)param_1 + 100);
  ExceptionList = &local_c;
  if (piVar4 != *(int **)((int)param_1 + 0x68)) {
    do {
      if (piVar1 != (int *)0x0) {
        cVar2 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), *piVar4,&local_24);
        if ((cVar2 == '\0') || (*(short *)((int)local_24 + 0x12) != 10)) {
          aiStack_20[0] = piVar4[1];
          piVar4[2] = aiStack_20[0];
          uStack_e = 10;
          uStack_10 = 0;
          uStack_4 = 0;
          (**(code **)(*piVar1 + 0x14))((void *)(piVar1), *piVar4,aiStack_20);
          uStack_4 = 0xffffffff;
          if ((uStack_10 & 4) != 0) {
            FUN_0093db80(aiStack_20,'\0');
          }
        }
        else {
          piVar3 = local_24;
          if ((*(byte *)(local_24 + 4) & 0x30) != 0) {
            piVar3 = (int *)*local_24;
          }
          piVar4[2] = *piVar3;
        }
      }
      FUN_007c8940(param_1,piVar4);
      piVar4 = piVar4 + 0x2b;
    } while (piVar4 != *(int **)((int)param_1 + 0x68));
  }
  ExceptionList = local_c;
  return;
}
#undef local_24
#undef aiStack_20
#undef uStack_10
#undef uStack_e
#undef local_c
#undef puStack_8
#undef uStack_4
#undef DAT_015fd91c
#define DAT_015fd91c (*(int * *)GIMG(0x15fd91c))

// FUN_007c97a0 @ 0x007c97a0 (SporeApp(V2).c:581488) [code_label, regvars]
int * FUN_007c97a0(int *param_1, int *param_2, int *param_3, int param_4)
{
  extern uint LAB_0120f991();
  void *this;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 6) {
    this = (void *)*param_1;
    local_4 = 0;
    if (this != (void *)0x0) {
      FUN_007c8af0(this,param_2);
      *(char *)((int)this + 0x14) = (char)param_2[5];
    }
    *param_1 = *param_1 + 0x18;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_007c9830 @ 0x007c9830 (SporeApp(V2).c:581515) [code_label, frame, regvars]
void FUN_007c9830(void *param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210971();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210971;
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar1, param_2 != 0; param_2 = param_2 + -1) {
    local_4 = 0;
    if (param_1 != (void *)0x0) {
      FUN_007c8af0(param_1,param_3);
      *(char *)((int)param_1 + 0x14) = (char)param_3[5];
    }
    param_1 = (void *)((int)param_1 + 0x18);
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007c98b0 @ 0x007c98b0 (SporeApp(V2).c:581541)
int FUN_007c98b0(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 4,&DAT_013ebc58,0);
  }
  FUN_007b0040(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_007c9910 @ 0x007c9910 (SporeApp(V2).c:581558) [code_label, frame, regvars]
void * FUN_007c9910(int *param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      FUN_007c8af0(param_3,param_1);
      *(char *)((int)param_3 + 0x14) = (char)param_1[5];
    }
    param_1 = param_1 + 6;
    param_3 = (void *)((int)param_3 + 0x18);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007c99a0 @ 0x007c99a0 (SporeApp(V2).c:581589)
int FUN_007c99a0(uint *param_1, uint *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_007cef60(param_1);
    param_1 = param_1 + 6;
    param_3 = param_3 + 0x18;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_007c99e0 @ 0x007c99e0 (SporeApp(V2).c:581605) [code_label, regvars, vcall_this]
void FUN_007c99e0(void *this, int *param_1, int *param_2)
{
  extern uint LAB_01219c95();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  size_t sVar6;
  void *local_18;
  int local_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  pvStack_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    local_4 = 0;
    ExceptionList = &pvStack_c;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-1];
      ExceptionList = &pvStack_c;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
    }
    local_4 = 0xffffffff;
    CopyPtrsBackward(param_1,*(int **)((int)this + 4) + -1,*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar3 = (int *)*param_1;
    if (piVar1 != piVar3) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    ExceptionList = pvStack_c;
    return;
  }
  local_14 = (int)piVar1 - *(int *)this >> 2;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &pvStack_c;
      goto LAB_007c9aec;
    }
  }
  ExceptionList = &pvStack_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 4,&DAT_013ebc58,0);
LAB_007c9aec: ;
  sVar6 = (int)param_1 - (int)*(void **)this;
  pvVar5 = memcpy(local_18,*(void **)this,sVar6);
  piVar1 = (int *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  local_4 = 1;
  if (piVar1 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar1 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
  }
  sVar6 = *(int *)((int)this + 4) - (int)param_1;
  pvVar5 = memcpy(piVar1 + 1,param_1,sVar6);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (iVar4 != *(int *)((int)this + 0x10))) {
    FUN_00f47380(iVar4);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar6 >> 2) * 4);
  *(void **)this = local_18;
  *(void **)((int)this + 8) = (void *)((int)local_18 + local_14 * 4);
  ExceptionList = pvStack_c;
  return;
}

// FUN_007c9b90 @ 0x007c9b90 (SporeApp(V2).c:581696)
void FUN_007c9b90(uint *param_1, uint *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 6) {
    FUN_007cef60(param_1);
  }
  return;
}

// FUN_007c9bc0 @ 0x007c9bc0 (SporeApp(V2).c:581707) [code_label, regvars, vcall_this]
void FUN_007c9bc0(void *this, int *param_1, void *param_2, int *param_3)
{
  extern uint LAB_01215668();
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  size_t sVar8;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  pvVar5 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215668;
  local_c = ExceptionList;
  if ((void *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    iVar3 = *(int *)((int)this + 4) - *(int *)this >> 2;
    uVar6 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar6 = 1;
    }
    uVar4 = iVar3 + (int)param_2;
    if (uVar4 < uVar6) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0) {
      param_2 = (void *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar4 * 4,&DAT_013ebc58,0);
    }
    piVar2 = param_1;
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar7 = memcpy(param_2,*(void **)this,sVar8);
    piVar1 = (int *)((int)pvVar7 + ((int)sVar8 >> 2) * 4);
    FUN_0042ed50(piVar1,(int)pvVar5,param_3);
    sVar8 = *(int *)((int)this + 4) - (int)piVar2;
    pvVar5 = memcpy(piVar1 + (int)pvVar5,piVar2,sVar8);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar3);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar4 * 4);
  }
  else if (param_2 != (void *)0x0) {
    param_3 = (int *)*param_3;
    ExceptionList = &local_c;
    if (param_3 != (int *)0x0) {
      ExceptionList = &local_c;
      (**(code **)*param_3)((void *)(param_3));
    }
    piVar1 = *(int **)((int)this + 4);
    pvVar7 = (void *)(*(int *)((int)this + 4) - (int)param_1 >> 2);
    local_4 = 0;
    if (pvVar5 < pvVar7) {
      FUN_004e8ee0(&param_2,piVar1 + -(int)pvVar5,piVar1,piVar1);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar5 * 4;
      CopyPtrsBackward(param_1,piVar1 + -(int)pvVar5,piVar1);
      FUN_0042ece0(piVar2,piVar2 + (int)pvVar5,(int *)&param_3);
    }
    else {
      FUN_0042ed50(piVar1,(int)pvVar5 - (int)pvVar7,(int *)&param_3);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar5 - (int)pvVar7) * 4;
      FUN_004e8ee0(&param_1,param_1,piVar1,*(int **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar7 * 4;
      FUN_0042ece0(piVar2,piVar1,(int *)&param_3);
    }
    local_4 = 0xffffffff;
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 4))((void *)(param_3));
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}

// FUN_007c9dc0 @ 0x007c9dc0 (SporeApp(V2).c:581797) [code_label, regvars, vcall_this]
void FUN_007c9dc0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_01219c95();
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *local_18;
  int local_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  pvStack_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 4;
    }
    local_4 = 0;
    ExceptionList = &pvStack_c;
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = &pvStack_c;
      *puVar1 = puVar1[-4];
      puVar1[1] = puVar1[-3];
      puVar4 = (undefined4 *)puVar1[-2];
      puVar1[2] = puVar4;
      if (puVar4 != (undefined4 *)0x0) {
        (**(code **)*puVar4)((void *)(puVar4));
      }
    }
    local_4 = 0xffffffff;
    eastl_copy_backward_impl_do_copy((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    piVar2 = (int *)param_2[2];
    piVar3 = (int *)param_1[2];
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      param_1[2] = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    ExceptionList = pvStack_c;
    return;
  }
  local_14 = (int)puVar1 - *(int *)this >> 4;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (undefined4 *)0x0;
      ExceptionList = &pvStack_c;
      goto LAB_007c9ee1;
    }
  }
  ExceptionList = &pvStack_c;
  local_18 = (undefined4 *)DoAllocateBuckets_e68c90(local_14 << 4,&DAT_013ebc58,0);
LAB_007c9ee1: ;
  puVar1 = *(undefined4 **)this;
  puVar4 = FUN_007cd9d0(puVar1,param_1,local_18);
  FUN_007cddf0((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar1 = (undefined4 *)param_2[2];
    puVar4[2] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  local_4 = 0xffffffff;
  puVar5 = FUN_007cd9d0(param_1,puVar1,puVar4 + 4);
  FUN_007cddf0((int)param_1,(int)puVar1,(int)(puVar4 + 4));
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)this = local_18;
  *(undefined4 **)((int)this + 4) = puVar5;
  *(undefined4 **)((int)this + 8) = local_18 + local_14 * 4;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007c9fa0 @ 0x007c9fa0 (SporeApp(V2).c:581895)
void FUN_007c9fa0(void *this, int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  piVar2 = param_2;
  piVar4 = *(int **)this;
  uVar6 = (int)param_2 - (int)param_1 >> 2;
  if ((uint)(*(int *)((int)this + 8) - (int)piVar4 >> 2) < uVar6) {
    iVar3 = FUN_007c98b0(uVar6,param_1,param_2);
    FUN_00b007f0(*(int **)this,*(int **)((int)this + 4));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    iVar1 = iVar3 + uVar6 * 4;
    *(int *)this = iVar3;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1;
    return;
  }
  uVar5 = *(int *)((int)this + 4) - (int)piVar4 >> 2;
  if (uVar6 <= uVar5) {
    piVar4 = FUN_006782c0(param_1,param_2,piVar4);
    FUN_00b007f0(piVar4,*(int **)((int)this + 4));
    *(int **)((int)this + 4) = piVar4;
    return;
  }
  FUN_006782c0(param_1,param_1 + uVar5,piVar4);
  FUN_007b0040((int *)&param_2,param_1 + uVar5,piVar2,*(int *)((int)this + 4));
  *(int **)((int)this + 4) = param_2;
  return;
}

// FUN_007ca060 @ 0x007ca060 (SporeApp(V2).c:581936)
uint * FUN_007ca060(void *this, uint *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  
  puVar3 = param_1;
  if (param_1 != this) {
    puVar6 = (undefined4 *)*param_1;
    puVar1 = *(undefined4 **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar7 = (int)puVar2 - (int)puVar6 >> 4;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 4) < uVar7) {
      iVar4 = FUN_007c8210(uVar7,puVar6,puVar2);
      FUN_007c8130(*(uint *)this,*(uint *)((int)this + 4));
      if (*(int *)this != 0) {
        FUN_00f47380(*(int *)this);
      }
      *(uint *)((int)this + 4) = uVar7 * 0x10 + iVar4;
      *(uint *)((int)this + 8) = uVar7 * 0x10 + iVar4;
      *(int *)this = iVar4;
      return this;
    }
    uVar5 = *(int *)((int)this + 4) - (int)puVar1 >> 4;
    if (uVar5 < uVar7) {
      do_copy_56c1b0(puVar6,puVar6 + uVar5 * 4,puVar1);
      FUN_007c7d70((int *)&param_1,
                   (undefined4 *)((*(int *)((int)this + 4) - *(int *)this >> 4) * 0x10 + *puVar3),
                   (undefined4 *)puVar3[1],*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = uVar7 * 0x10 + *(int *)this;
      return this;
    }
    puVar6 = do_copy_56c1b0(puVar6,puVar2,puVar1);
    FUN_007c8130((uint)puVar6,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = uVar7 * 0x10 + *(int *)this;
  }
  return this;
}

// FUN_007ca150 @ 0x007ca150 (SporeApp(V2).c:581982)
void FUN_007ca150(void *this, void *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_004e0880(param_1,(*(int *)((int)this + 0x68) - *(int *)((int)this + 100)) / 0xac);
  puVar2 = *(undefined4 **)((int)this + 100);
  if (puVar2 != *(undefined4 **)((int)this + 0x68)) {
    do {
      puVar1 = *(undefined4 **)((int)param_1 + 4);
      if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
        *(undefined4 **)((int)param_1 + 4) = puVar1 + 1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *puVar2;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_012f30(param_1,puVar1,puVar2);
      }
      puVar2 = puVar2 + 0x2b;
    } while (puVar2 != *(undefined4 **)((int)this + 0x68));
  }
  return;
}

// FUN_007ca1c0 @ 0x007ca1c0 (SporeApp(V2).c:582010) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_007ca1c0_ghidra(void *this, char *param_1)
{
  GHIDRA_FRAME(0xa8);
  extern uint LAB_012156e6();
  undefined4 stack0xffffff3c;
  undefined4 stack0xffffff44;
  undefined4 stack0xffffff4c;
  undefined4 stack0xffffff50;
  undefined4 stack0xffffff54;
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  char cVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  char *pcVar8;
  int iVar9;
  undefined *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint unaff_EBX;
  uint uVar13;
  uint uVar14;
  uint unaff_ESI;
  uint *puVar15;
#define puStack_a8 GHIDRA_FVAR(undefined *, 0xa8)
#define uStack_a4 GHIDRA_FVAR(uint, 0xa4)
#define iStack_94 GHIDRA_FVAR(int, 0x94)
#define iStack_8c GHIDRA_FVAR(int, 0x8c)
#define pvStack_88 GHIDRA_FVAR(void *, 0x88)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define puStack_7c GHIDRA_FVAR(undefined *, 0x7c)
#define puStack_74 GHIDRA_FVAR(undefined *, 0x74)
#define puStack_70 GHIDRA_FVAR(undefined *, 0x70)
#define puStack_6c GHIDRA_FVAR(uint *, 0x6c)
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define pvStack_60 GHIDRA_FVAR(void *, 0x60)
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define uStack_54 GHIDRA_FVAR(uint, 0x54)
#define pvStack_50 GHIDRA_FVAR(void *, 0x50)
#define uStack_4c GHIDRA_FVAR(uint, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define puStack_44 GHIDRA_FVAR(uint *, 0x44)
#define puStack_40 GHIDRA_FVAR(uint *, 0x40)
#define pvStack_34 GHIDRA_FVAR(void *, 0x34)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define uStack_24 GHIDRA_FVAR(undefined1, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012156e6;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (*(int *)((int)this + 0xc) == 0) {
    ExceptionList = &pvStack_c;
    piVar5 = FUN_00840940();
    piVar6 = *(int **)((int)this + 0xc);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0xc) = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    (**(code **)(**(int **)((int)this + 0xc) + 8))((void *)(*(int *)((int)this + 0xc)));
    piVar5 = FUN_008408d0();
    piVar6 = *(int **)((int)this + 0x10);
    if (piVar5 != piVar6) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x10) = piVar5;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    (**(code **)(**(int **)((int)this + 0xc) + 0x10))((void *)(*(int *)((int)this + 0xc)));
    (**(code **)(**(int **)((int)this + 0x10) + 0x24))((void *)(*(int *)((int)this + 0x10)));
    (**(code **)(**(int **)((int)this + 0x10) + 0x10))((void *)(*(int *)((int)this + 0x10)), (int)this + 0x20);
    piVar6 = (int *)FUN_0067de20();
    piVar6 = (int *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
    iVar9 = **(int **)((int)this + 0x10);
    uVar7 = (**(code **)(*piVar6 + 0xc4))((void *)(piVar6));
    (**(code **)(iVar9 + 0xbc))(uVar7);
    FUN_007c8530(*(int **)((int)this + 0x10));
  }
  (**(code **)(**(int **)((int)this + 0xc) + 0x18))((void *)(*(int *)((int)this + 0xc)));
  puStack_74 = &_Src_01667bac;
  puStack_70 = &_Src_01667bac;
  puStack_6c = (uint *)&DAT_01667bad;
  uStack_4 = 0;
  pcVar3 = param_1;
  do {
    pcVar8 = pcVar3;
    pcVar3 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  FUN_00454cb0(&puStack_74,param_1,pcVar8);
  FUN_00455d60(&puStack_74,"Options.txt","");
  puVar10 = puStack_74;
  (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc)));
  cVar4 = (**(code **)(**(int **)((int)this + 0xc) + 0x20))((void *)(*(int *)((int)this + 0xc)));
  if (cVar4 == '\0') {
    iVar9 = (int)puStack_74 - (int)puVar10;
  }
  else {
    piVar6 = (int *)FUN_0067dcd0();
    puVar10 = FUN_006b1f90();
    pvStack_60 = (void *)0x0;
    piStack_5c = (int *)0x0;
    piStack_58 = (int *)0x0;
    uStack_48 = 0;
    puStack_44 = (uint *)0x0;
    puStack_40 = (uint *)0x0;
    pvStack_34 = (void *)0x0;
    piStack_30 = (int *)0x0;
    piStack_2c = (int *)0x0;
    local_80 = (*(int *)((int)this + 0x68) - *(int *)((int)this + 100)) / 0xac;
    GHIDRA_PART(uchar, pvStack_c, 0) = 3;
    if (local_80 != 0) {
      iStack_8c = 0;
      do {
        piVar5 = (int *)(*(int *)((int)this + 100) + iStack_8c);
        if ((*piVar5 != 0x46170a2) && (*piVar5 != 0x46170a1)) {
          uVar13 = 0;
          iVar9 = piVar5[4] - piVar5[3] >> 2;
          if (0 < iVar9) {
            piVar12 = (int *)piVar5[3];
            do {
              if (*piVar12 != 0) break;
              uVar13 = uVar13 + 1;
              piVar12 = piVar12 + 1;
            } while ((int)uVar13 < iVar9);
          }
          if (piStack_5c < piStack_58) {
            piVar12 = piStack_5c + 1;
            if (piStack_5c != (int *)0x0) {
              *piStack_5c = *piVar5;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_012f30(&pvStack_60,piStack_5c,piVar5);
            piVar12 = piStack_5c;
          }
          piStack_5c = piVar12;
          if (puStack_44 < puStack_40) {
            puVar15 = puStack_44 + 1;
            if (puStack_44 != (uint *)0x0) {
              *puStack_44 = uVar13;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_012f30(&uStack_48,puStack_44,(undefined4 *)&stack0xffffff50);
            puVar15 = puStack_44;
          }
          puStack_44 = puVar15;
          if (piStack_30 < piStack_2c) {
            piVar12 = piStack_30 + 1;
            if (piStack_30 != (int *)0x0) {
              *piStack_30 = iVar9;
            }
          }
          else {
            eastl_sp_vector_allocator_DoInsertValue_012f30(&pvStack_34,piStack_30,(undefined4 *)&stack0xffffff50);
            piVar12 = piStack_30;
          }
          piStack_30 = piVar12;
          iStack_68 = *piVar5;
          uStack_64 = 0;
          uStack_a4 = 0;
          if ((int)uVar13 < iVar9) {
            iStack_94 = uVar13 * 0x18;
            do {
              iVar1 = *(int *)(piVar5[3] + uVar13 * 4);
              if (iVar1 != 0) {
                *(int *)(iVar1 + 8) = iStack_68;
                *(undefined **)(iVar1 + 0xc) = &DAT_00b1b104;
                *(uint *)(iVar1 + 0x10) = uVar13 & 0xff | 0x40470100;
                (**(code **)(*piVar6 + 0x20))((void *)(piVar6), *(undefined4 *)(piVar5[3] + uVar13 * 4),0,puVar10,0);
              }
              if (*(int *)(piVar5[0xd] + iStack_94) != ((int *)(piVar5[0xd] + iStack_94))[1]) {
                puVar15 = *(uint **)(piVar5[0xd] + iStack_94);
                puStack_6c = *(uint **)(piVar5[0xd] + iStack_94 + 4);
                uVar14 = 1;
                this = pvStack_88;
                if (puVar15 != puStack_6c) {
                  uStack_4c = uVar13 & 0xff;
                  do {
                    unaff_EBX = *puVar15;
                    uStack_a4 = puVar15[1];
                    piVar12 = (int *)puVar15[2];
                    puStack_1c = &DAT_00b1b104;
                    puStack_a8 = &DAT_00b1b104;
                    GHIDRA_PART(uchar, pvStack_c, 0) = 4;
                    uStack_20 = unaff_EBX;
                    uStack_18 = uStack_a4;
                    (**(code **)(*piVar12 + 0x14))((void *)(piVar12), 0x5daaffe);
                    pvStack_14 = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_14, 1),3);
                    if ((uStack_a4 & 4) != 0) {
                      FUN_0093db80(&stack0xffffff4c,'\0');
                    }
                    piVar12[2] = (int)puStack_70;
                    piVar12[3] = (int)&DAT_00b1b104;
                    piVar12[4] = (uVar14 & 0x1f) << 0x18 | 0x40470100 | uStack_54;
                    uVar14 = uVar14 + 1;
                    (**(code **)(*piVar6 + 0x20))((void *)(piVar6), piVar12,0,iVar9,0,0);
                    puVar15 = puVar15 + 4;
                  } while (puVar15 != puStack_6c);
                }
              }
              iStack_94 = iStack_94 + 0x18;
              uVar13 = uVar13 + 1;
            } while ((int)uVar13 < iVar9);
          }
        }
        iStack_8c = iStack_8c + 0xac;
        local_80 = local_80 + -1;
      } while (local_80 != 0);
    }
    pvVar2 = pvStack_34;
    piVar5 = (int *)0x0;
    puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"App/ConfigManager",0);
    GHIDRA_PART(uchar, pvStack_c, 0) = 5;
    if (puVar11 != (undefined4 *)0x0) {
      piVar5 = (int *)FUN_006a1c40(puVar11);
    }
    GHIDRA_PART(uchar, pvStack_c, 0) = 3;
    FUN_0093dd80(&stack0xffffff54,10,0x98,pvStack_60,4,(int)piStack_5c - (int)pvStack_60 >> 2);
    pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),6);
    (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x5daafff);
    GHIDRA_PART(uchar, pvStack_14, 0) = 3;
    if ((uStack_a4 & 4) != 0) {
      FUN_0093db80(&stack0xffffff4c,'\0');
    }
    FUN_0093dd80(&stack0xffffff4c,10,0x98,pvStack_50,4,(int)(uStack_4c - (int)pvStack_50) >> 2);
    pvStack_14 = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_14, 1),7);
    (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x5dab000,&stack0xffffff4c);
    GHIDRA_PART(uchar, puStack_1c, 0) = 3;
    if ((unaff_EBX & 4) != 0) {
      FUN_0093db80(&stack0xffffff44,'\0');
    }
    FUN_0093dd80(&stack0xffffff44,10,0x98,pvVar2,4,(int)puStack_40 - (int)pvVar2 >> 2);
    puStack_1c = (undefined *)CONCAT31(GHIDRA_PART(uint3, puStack_1c, 1),8);
    (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x5dab001,&stack0xffffff44);
    uStack_24 = 3;
    if ((unaff_ESI & 4) != 0) {
      FUN_0093db80(&stack0xffffff3c,'\0');
    }
    piVar5[2] = 0;
    piVar5[3] = (int)&DAT_00b1b104;
    piVar5[4] = 0x40470000;
    (**(code **)(*piVar6 + 0x20))((void *)(piVar6), piVar5,0,puStack_a8,0,0);
    if ((pvVar2 != (void *)0x0) && (*(int *)((int)pvVar2 + -4) != 0)) {
      FUN_00f47380((int)pvVar2);
    }
    if ((pvStack_50 != (void *)0x0) && (*(int *)((int)pvStack_50 + -4) != 0)) {
      FUN_00f47380((int)pvStack_50);
    }
    if ((pvStack_60 != (void *)0x0) && (*(int *)((int)pvStack_60 + -4) != 0)) {
      FUN_00f47380((int)pvStack_60);
    }
    iVar9 = (int)puStack_74 - (int)puStack_7c;
    puVar10 = puStack_7c;
  }
  if ((1 < iVar9) && (puVar10 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar10);
  }
  ExceptionList = pvStack_14;
  return;
}
#undef puStack_a8
#undef uStack_a4
#undef iStack_94
#undef iStack_8c
#undef pvStack_88
#undef local_80
#undef puStack_7c
#undef puStack_74
#undef puStack_70
#undef puStack_6c
#undef iStack_68
#undef uStack_64
#undef pvStack_60
#undef piStack_5c
#undef piStack_58
#undef uStack_54
#undef pvStack_50
#undef uStack_4c
#undef uStack_48
#undef puStack_44
#undef puStack_40
#undef pvStack_34
#undef piStack_30
#undef piStack_2c
#undef uStack_24
#undef uStack_20
#undef puStack_1c
#undef uStack_18
#undef pvStack_14
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_007ca860 @ 0x007ca860 (SporeApp(V2).c:582288) [code_label, regvars, vcall_this]
void FUN_007ca860(void *this, int *param_1)
{
  extern uint LAB_0120f721();
  int *piVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = piVar1 + 1;
    local_4 = 0;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_1;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2), piVar1,piVar1);
        ExceptionList = local_c;
        return;
      }
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_007c99e0(this,piVar1,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_007ca8e0 @ 0x007ca8e0 (SporeApp(V2).c:582325) [code_label, frame, regvars]
void FUN_007ca8e0(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01212a18();
  uint *puVar1;
  int iVar2;
  void **ppvVar3;
  uint *puVar4;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01212a18;
  puVar1 = (uint *)param_1[1];
  puVar4 = (uint *)*param_1;
  local_4 = 0;
  ppvVar3 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar3, puVar4 < puVar1; puVar4 = puVar4 + 6) {
    FUN_007cef60(puVar4);
    ppvVar3 = ExceptionList;
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (iVar2 != param_1[4])) {
    FUN_00f47380(iVar2);
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007ca950 @ 0x007ca950 (SporeApp(V2).c:582356) [ci_lift, code_label, regvars, vcall_this]
int FUN_007ca950_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_0120f991();
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f991;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    ExceptionList = &local_c;
    *(undefined4 **)((int)this + 4) = puVar1 + 4;
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar3 = (undefined4 *)param_2[2];
      puVar1[2] = puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3));
      }
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_007c9dc0(this,param_1,param_2);
  }
  ExceptionList = local_c;
  return ((int)param_1 - iVar2 >> 4) * 0x10 + *(int *)this;
}

// FUN_007ca9f0 @ 0x007ca9f0 (SporeApp(V2).c:582395) [ci_lift, unknown_ret]
undefined4 FUN_007ca9f0_ghidra(void *this, uint *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = puVar1;
  if (((param_1 != puVar1) && (param_2[1] <= param_1[1])) &&
     ((param_2[1] < param_1[1] || (*param_2 < *param_1)))) {
    puVar2 = *(uint **)this;
    puVar3 = param_1;
  }
  puVar2 = (uint *)lower_bound_1c26d0(puVar2,(int)puVar3,param_2);
  if ((puVar2 == puVar1) ||
     ((param_2[1] <= puVar2[1] && ((param_2[1] < puVar2[1] || (*param_2 < *puVar2)))))) {
    FUN_007ca950(this,puVar2,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007caa60 @ 0x007caa60 (SporeApp(V2).c:582420)
int FUN_007caa60(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x18,&DAT_013ebc58,0);
  }
  FUN_007c97a0(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_007caac0 @ 0x007caac0 (SporeApp(V2).c:582437)
void * FUN_007caac0(uint *param_1, uint *param_2, void *param_3)
{
  uint *puVar1;
  void *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -6;
    this = (void *)((int)param_3 + -0x18);
    FUN_007ca060(this,puVar1);
    *(char *)((int)param_3 + -4) = (char)param_2[-1];
    param_2 = puVar1;
    param_3 = this;
  } while (puVar1 != param_1);
  return this;
}

// FUN_007cab00 @ 0x007cab00 (SporeApp(V2).c:582459)
void * FUN_007cab00(uint *param_1, uint *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_007ca060(param_3,param_1);
    *(char *)((int)param_3 + 0x14) = (char)param_1[5];
    param_1 = param_1 + 6;
    param_3 = (void *)((int)param_3 + 0x18);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_007cab40 @ 0x007cab40 (SporeApp(V2).c:582476) [code_label, regvars]
void FUN_007cab40(void *this, uint param_1)
{
  extern uint LAB_012146f8();
  int iVar1;
  uint uVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012146f8;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  if ((uint)((int)*(int **)((int)this + 4) - iVar1 >> 2) < param_1) {
    param_1 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_007c9bc0(this,*(int **)((int)this + 4),
                 (void *)(uVar2 - ((int)*(int **)((int)this + 4) - iVar1 >> 2)),(int *)&param_1);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  FUN_006ec840(this,(int *)(iVar1 + param_1 * 4),*(int **)((int)this + 4));
  ExceptionList = local_c;
  return;
}

// FUN_007cabc0 @ 0x007cabc0 (SporeApp(V2).c:582507)
int * FUN_007cabc0(void *this, int *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)lower_bound_1c26d0(*(uint **)this,(int)puVar1,param_2);
  if (puVar2 != puVar1) {
    if ((puVar2[1] <= param_2[1]) && ((param_2[1] != puVar2[1] || (*puVar2 <= *param_2)))) {
      *param_1 = (int)puVar2;
      *(undefined1 *)(param_1 + 1) = 0;
      return param_1;
    }
  }
  iVar3 = FUN_007ca950(this,puVar2,param_2);
  *param_1 = iVar3;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_007cac20 @ 0x007cac20 (SporeApp(V2).c:582531) [code_label, frame, regvars, vcall_this]
uint * FUN_007cac20(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_01215700();
  uint *puVar1;
  uint *puVar2;
  int iVar3;
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215700;
  local_c = ExceptionList;
  puVar1 = *(uint **)((int)this + 4);
  ExceptionList = &local_c;
  puVar2 = (uint *)lower_bound_1c26d0(*(uint **)this,(int)puVar1,param_1);
  if ((puVar2 != puVar1) &&
     ((puVar2[1] < param_1[1] || ((puVar2[1] <= param_1[1] && (*puVar2 <= *param_1)))))) {
    ExceptionList = local_c;
    return puVar2 + 2;
  }
  local_1c = *param_1;
  local_18 = param_1[1];
  local_14 = (int *)0x0;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  GHIDRA_PART(uint3, local_4, 1) = 0;
  iVar3 = FUN_007ca9f0(this,puVar2,&local_1c);
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 4))((void *)(local_14));
  }
  ExceptionList = local_c;
  return (uint *)(iVar3 + 8);
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007cace0 @ 0x007cace0 (SporeApp(V2).c:582571) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_007cace0_ghidra(byte *param_1, void *param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0121573a();
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 *puVar4;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(char, 0x2c)
#define local_28 GHIDRA_FARR(ulong, [4], 0x28)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121573a;
  pvStack_c = ExceptionList;
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  ExceptionList = &pvStack_c;
  uVar2 = FUN_0068d5a0(local_28,param_1,0,0);
  if ((char)uVar2 != '\0') {
    local_28[3] = local_28[0];
    local_18 = local_28[2];
    local_14 = (int *)0x0;
    GHIDRA_PART(uchar, local_4, 0) = 1;
    GHIDRA_PART(uint3, local_4, 1) = 0;
    FUN_007cabc0(param_2,&local_30,local_28 + 3);
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    if (local_14 != (int *)0x0) {
      (**(code **)(*local_14 + 4))((void *)(local_14));
    }
    local_4 = 0xffffffff;
    if (local_2c != '\0') {
      piVar3 = (int *)PropertyManager();
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3), local_28[0],local_28[2]);
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,&DAT_013ebc58,0);
      local_4 = 2;
      if (puVar4 == (undefined4 *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)FUN_006a1c40(puVar4);
      }
      local_4 = 0xffffffff;
      piVar1 = *(int **)(local_30 + 8);
      if (piVar3 != piVar1) {
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
        }
        *(int **)(local_30 + 8) = piVar3;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
    }
    ExceptionList = pvStack_c;
    return *(undefined4 *)(local_30 + 8);
  }
  EA_ArgScript_cError_cError((int *)(local_28 + 3),"Bad prop list name");
                    // WARNING: Subroutine does not return
  _CxxThrowException(local_28 + 3,(ThrowInfo *)&pThrowInfo_014f9174);
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_18
#undef local_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007cb390 @ 0x007cb390 (SporeApp(V2).c:582640) [code_label, regvars]
void FUN_007cb390(int param_1)
{
  extern uint LAB_012158bb();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012158bb;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_007ca8e0((int *)(param_1 + 0x34));
  local_4 = 0xffffffff;
  FUN_007c80c0((int *)(param_1 + 0xc));
  ExceptionList = local_c;
  return;
}

// FUN_007cb3e0 @ 0x007cb3e0 (SporeApp(V2).c:582660) [code_label, regvars]
int * FUN_007cb3e0(void *this, undefined4 *param_1)
{
  extern uint LAB_01215758();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215758;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x18;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x28;
  local_4 = 0;
  FUN_007c9fa0(this,(int *)*param_1,(int *)param_1[1]);
  ExceptionList = local_c;
  return this;
}

// FUN_007cb450 @ 0x007cb450 (SporeApp(V2).c:582684)
void FUN_007cb450(void *param_1, void *param_2, uint *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x18)) {
    FUN_007ca060(param_1,param_3);
    *(char *)((int)param_1 + 0x14) = (char)param_3[5];
  }
  return;
}

// FUN_007cb480 @ 0x007cb480 (SporeApp(V2).c:582696) [code_label, frame, regvars]
int FUN_007cb480(int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0121577b();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0121577b;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    FUN_007ca8e0((int *)(param_1 + 0x34));
    local_4 = 0xffffffff;
    FUN_007c80c0((int *)(param_1 + 0xc));
    param_1 = param_1 + 0xac;
    param_3 = param_3 + 0xac;
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007cb510 @ 0x007cb510 (SporeApp(V2).c:582726) [code_label, frame, regvars]
void FUN_007cb510(uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0121577b();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0121577b;
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar1, param_1 < param_2; param_1 = param_1 + 0xac) {
    local_4 = 0;
    FUN_007ca8e0((int *)(param_1 + 0x34));
    local_4 = 0xffffffff;
    FUN_007c80c0((int *)(param_1 + 0xc));
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007cb590 @ 0x007cb590 (SporeApp(V2).c:582755) [ci_lift, code_label, frame, regvars, vcall_this_explicit]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_007cb590_ghidra(int param_1)
{
  GHIDRA_FRAME(0x4e0);
  extern uint LAB_007cbc22();
  extern uint LAB_012157bc();
  int *this;
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  ushort uVar6;
  bool bVar7;
  undefined *puVar8;
  undefined4 *puVar9;
  LPCWSTR pWVar10;
  int *piVar11;
  char *pcVar12;
  BOOL BVar13;
  undefined4 extraout_EDX;
  int *this_00;
  undefined4 uVar14;
  float fVar15;
  undefined4 uVar16;
  uint uVar17;
#define local_4e0 GHIDRA_FARR(int, [2], 0x4e0)
#define local_4d8 GHIDRA_FVAR(int, 0x4d8)
#define local_4d4 GHIDRA_FVAR(int, 0x4d4)
#define local_4d0 GHIDRA_FVAR(int, 0x4d0)
#define local_4cc GHIDRA_FVAR(void *, 0x4cc)
#define local_4c8 GHIDRA_FVAR(undefined1 *, 0x4c8)
#define local_4bc GHIDRA_FVAR(void *, 0x4bc)
#define local_4b8 GHIDRA_FVAR(undefined1 *, 0x4b8)
#define local_4ac GHIDRA_FVAR(void *, 0x4ac)
#define local_4a8 GHIDRA_FVAR(undefined1 *, 0x4a8)
#define local_49c GHIDRA_FVAR(void *, 0x49c)
#define local_498 GHIDRA_FVAR(undefined1 *, 0x498)
#define local_48c GHIDRA_FVAR(void *, 0x48c)
#define local_488 GHIDRA_FVAR(undefined1 *, 0x488)
#define local_47c GHIDRA_FVAR(void *, 0x47c)
#define local_478 GHIDRA_FVAR(undefined1 *, 0x478)
#define local_46c GHIDRA_FVAR(void *, 0x46c)
#define local_468 GHIDRA_FVAR(undefined1 *, 0x468)
#define local_45c GHIDRA_FVAR(void *, 0x45c)
#define local_458 GHIDRA_FVAR(undefined1 *, 0x458)
#define local_44c GHIDRA_FARR(undefined4, [4], 0x44c)
#define local_43c GHIDRA_FVAR(undefined4, 0x43c)
#define local_438 GHIDRA_FVAR(int, 0x438)
#define cStack_434 GHIDRA_FVAR(char, 0x434)
#define local_432 GHIDRA_FVAR(char, 0x432)
#define local_431 GHIDRA_FVAR(char, 0x431)
#define local_42c GHIDRA_FVAR(undefined4, 0x42c)
#define local_428 GHIDRA_FVAR(undefined4, 0x428)
#define local_424 GHIDRA_FVAR(undefined4, 0x424)
#define local_420 GHIDRA_FVAR(undefined4, 0x420)
#define local_41c GHIDRA_FARR(short, [518], 0x41c)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012157bc;
  pvStack_c = ExceptionList;
  this = (int *)(param_1 + 0x60);
  ExceptionList = &pvStack_c;
  local_4d0 = param_1;
  FUN_00553be0(this,0xe);
  this_00 = (int *)(param_1 + 0x74);
  FUN_004afc80(this_00,0x21);
  puVar8 = rw_graphics_DevCapsManager_GetD3DCAPS9();
  FUN_006b8460(&local_4cc);
  local_4 = 0;
  FUN_006b8680(&local_4cc);
  FUN_00454cb0((void *)(*this + 0x20),"Spore","");
  FUN_00454cb0((void *)(*this + 0x40),&DAT_01411a54,&DAT_01411a59);
  FUN_00454cb0((void *)(*this + 0xd0),"Unknown","");
  FUN_00454cb0((void *)(*this + 0xd0),"Release","");
  if (&local_4cc != (void **)(*this + 0x10)) {
    FUN_00454cb0((void **)(*this + 0x10),local_4cc,local_4c8);
  }
  if (&local_4bc != (void **)*this) {
    FUN_00454cb0((void **)*this,local_4bc,local_4b8);
  }
  if (&local_4ac != (void **)(*this + 0x70)) {
    FUN_00454cb0((void **)(*this + 0x70),local_4ac,local_4a8);
  }
  if (&local_49c != (void **)(*this + 0x50)) {
    FUN_00454cb0((void **)(*this + 0x50),local_49c,local_498);
  }
  if (&local_48c != (void **)(*this + 0x60)) {
    FUN_00454cb0((void **)(*this + 0x60),local_48c,local_488);
  }
  if (&local_47c != (void **)(*this + 0x80)) {
    FUN_00454cb0((void **)(*this + 0x80),local_47c,local_478);
  }
  if (&local_46c != (void **)(*this + 0x90)) {
    FUN_00454cb0((void **)(*this + 0x90),local_46c,local_468);
  }
  if (&local_45c != (void **)(*this + 0x40)) {
    FUN_00454cb0((void **)(*this + 0x40),local_45c,local_458);
  }
  puVar9 = FUN_0093c6d0(local_4e0,local_44c);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  FUN_00930f60(local_41c,(wint_t *)*puVar9);
  GHIDRA_PART(uchar, local_4, 0) = 0;
  if ((2 < (int)(local_4d8 - local_4e0[0] & 0xfffffffeU)) && (local_4e0[0] != 0)) {
    FUN_00f47380(local_4e0[0]);
  }
  uVar17 = 0xffffffff;
  pWVar10 = (LPCWSTR)FUN_00930bf0(local_41c);
  puVar9 = EA_ConvertToString8(local_4e0,pWVar10,uVar17);
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if (puVar9 != (undefined4 *)(*this + 0x20)) {
    FUN_00454cb0((undefined4 *)(*this + 0x20),(void *)*puVar9,(undefined1 *)puVar9[1]);
  }
  GHIDRA_PART(uchar, local_4, 0) = 0;
  if ((1 < local_4d8 - local_4e0[0]) && (local_4e0[0] != 0)) {
    FUN_00f47380(local_4e0[0]);
  }
  uVar17 = 0xffffffff;
  pWVar10 = (LPCWSTR)FUN_00572590(local_41c);
  puVar9 = EA_ConvertToString8(local_4e0,pWVar10,uVar17);
  GHIDRA_PART(uchar, local_4, 0) = 3;
  if (puVar9 != (undefined4 *)(*this + 0x30)) {
    FUN_00454cb0((undefined4 *)(*this + 0x30),(void *)*puVar9,(undefined1 *)puVar9[1]);
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if ((1 < local_4d8 - local_4e0[0]) && (local_4e0[0] != 0)) {
    FUN_00f47380(local_4e0[0]);
  }
  *(undefined4 *)*this_00 = local_43c;
  *(float *)(*this_00 + 4) = (float)local_438;
  uVar14 = 0;
  if ((local_431 == '\0') || (local_432 == '\0')) {
    uVar16 = 0;
  }
  else {
    uVar16 = 0x3f800000;
  }
  *(undefined4 *)(*this_00 + 8) = uVar16;
  if (local_431 != '\0') {
    uVar14 = 0x3f800000;
  }
  *(undefined4 *)(*this_00 + 0xc) = uVar14;
  *(undefined4 *)(*this_00 + 0x18) = local_424;
  iVar3 = *this_00;
  *(undefined4 *)(iVar3 + 0x1c) = local_420;
  iVar4 = *this_00;
  *(undefined4 *)(iVar4 + 0x20) = local_42c;
  *(undefined4 *)(*this_00 + 0x24) = local_428;
  uVar14 = FUN_006b8250(iVar3,iVar4);
  if ((char)uVar14 == '\0') {
    uVar14 = 0x3f800000;
  }
  else {
    uVar14 = 0;
  }
  iVar3 = *this_00;
  *(undefined4 *)(iVar3 + 0x7c) = uVar14;
  iVar4 = *this_00;
  uVar17 = FUN_006b8410(iVar3,extraout_EDX);
  fVar15 = (float)(int)uVar17;
  if ((int)uVar17 < 0) {
    fVar15 = fVar15 + 4.2949673e+09;
  }
  *(float *)(iVar4 + 0x80) = fVar15;
  *(undefined2 *)(puVar8 + 0x136) = 0;
  if (*(char *)(local_4d0 + 0xc) == '\0') {
    *(undefined4 *)(local_4d0 + 4) = *(undefined4 *)(puVar8 + 0x138);
    *(undefined4 *)(local_4d0 + 8) = *(undefined4 *)(puVar8 + 0x134);
  }
  piVar11 = (int *)FUN_011f8270(local_4e0);
  iVar3 = piVar11[1];
  iVar4 = piVar11[2];
  local_4d4 = piVar11[3];
  fVar15 = (float)*piVar11;
  if (*piVar11 < 0) {
    fVar15 = fVar15 + 4.2949673e+09;
  }
  *(float *)(*this_00 + 0x28) = fVar15;
  fVar15 = (float)iVar3;
  if (iVar3 < 0) {
    fVar15 = fVar15 + 4.2949673e+09;
  }
  *(float *)(*this_00 + 0x2c) = fVar15;
  fVar15 = (float)iVar4;
  if (iVar4 < 0) {
    fVar15 = fVar15 + 4.2949673e+09;
  }
  *(float *)(*this_00 + 0x34) = fVar15;
  iVar3 = *this_00;
  bVar7 = FUN_006a25a0(DAT_015fd918,0x38d0a09);
  *(float *)(iVar3 + 0x38) = (float)bVar7;
  *(undefined4 *)(*this_00 + 0x3c) = 0;
  fVar15 = (float)*(int *)(puVar8 + 0x3fc);
  if (*(int *)(puVar8 + 0x3fc) < 0) {
    fVar15 = fVar15 + 4.2949673e+09;
  }
  fVar5 = (float)*(int *)(puVar8 + 0x400);
  if (*(int *)(puVar8 + 0x400) < 0) {
    fVar5 = fVar5 + 4.2949673e+09;
  }
  *(float *)(*this_00 + 0x40) = fVar15 / fVar5;
  iVar3 = *this_00;
  uVar17 = (**(code **)(*DAT_016f89d0 + 0x10))(DAT_016f89d0);
  *(float *)(iVar3 + 0x44) = (float)(uVar17 >> 0x14);
  fVar15 = (float)*(int *)(puVar8 + 0x98);
  if (*(int *)(puVar8 + 0x98) < 0) {
    fVar15 = fVar15 + 4.2949673e+09;
  }
  *(float *)(*this_00 + 0x48) = fVar15;
  FUN_00472fe0((undefined4 *)(*this + 0xa0),"0x%08x%08x");
  pcVar1 = puVar8 + 0x1fc;
  pcVar12 = pcVar1;
  do {
    cVar2 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar2 != '\0');
  FUN_00454cb0((void *)(*this + 0xb0),pcVar1,pcVar1 + ((int)pcVar12 - (int)(puVar8 + 0x1fd)));
  FUN_00472fe0((undefined4 *)(*this + 0xc0),"vendor:0x%04x, card:0x%04x");
  uVar6 = *(ushort *)(puVar8 + 0xcc);
  *(float *)(*this_00 + 0x4c) = (float)*(ushort *)(puVar8 + 0xc4);
  *(float *)(*this_00 + 0x50) = (float)uVar6;
  fVar15 = (float)*(int *)(puVar8 + 0xf0);
  if (*(int *)(puVar8 + 0xf0) < 0) {
    fVar15 = fVar15 + 4.2949673e+09;
  }
  *(float *)(*this_00 + 0x54) = fVar15;
  fVar15 = (float)*(int *)(puVar8 + 200);
  if (*(int *)(puVar8 + 200) < 0) {
    fVar15 = fVar15 + 4.2949673e+09;
  }
  *(float *)(*this_00 + 0x58) = fVar15;
  *(undefined4 *)(*this_00 + 0x5c) = 0x41000000;
  *(undefined4 *)(*this_00 + 0x60) = 0x43800000;
  *(undefined4 *)(*this_00 + 100) = 0x42c00000;
  *(undefined4 *)(*this_00 + 0x6c) = 0x41400000;
  if (uVar6 < 0x300) {
    if (uVar6 < 0x200) goto LAB_007cbc22;
    *(undefined4 *)(*this_00 + 0x5c) = 0x42000000;
    *(float *)(*this_00 + 100) = (float)*(int *)(puVar8 + 0x118);
    fVar15 = (float)*(int *)(puVar8 + 0x110);
  }
  else {
    *(undefined4 *)(*this_00 + 0x5c) = 0x43600000;
    fVar15 = (float)*(int *)(puVar8 + 0x128);
    if (*(int *)(puVar8 + 0x128) < 0) {
      fVar15 = fVar15 + 4.2949673e+09;
    }
    *(float *)(*this_00 + 0x60) = fVar15;
    fVar5 = (float)*(int *)(puVar8 + 300);
    if (*(int *)(puVar8 + 300) < 0) {
      fVar5 = fVar5 + 4.2949673e+09;
    }
    fVar15 = 32.0;
    *(float *)(*this_00 + 100) = fVar5;
  }
  *(float *)(*this_00 + 0x6c) = fVar15;
LAB_007cbc22: ;
  bVar7 = FUN_006a25a0(DAT_015fd918,0x668d4fa1);
  if (bVar7) {
    uVar14 = 0x3f800000;
  }
  else {
    uVar14 = 0;
  }
  *(undefined4 *)(*this_00 + 0x70) = uVar14;
  if (cStack_434 == '\0') {
    uVar14 = 0;
  }
  else {
    uVar14 = 0x3f800000;
  }
  *(undefined4 *)(*this_00 + 0x74) = uVar14;
  uVar17 = IsVistaKB940105Required();
  if ((char)uVar17 == '\0') {
    uVar14 = 0;
  }
  else {
    uVar14 = 0x3f800000;
  }
  *(undefined4 *)(*this_00 + 0x78) = uVar14;
  *(float *)(*this_00 + 0x10) =
       (float)((*(uint *)(puVar8 + 0x140) >> 0x10) * 10000 + (*(uint *)(puVar8 + 0x140) & 0xffff));
  BVar13 = IsDebuggerPresent();
  if (BVar13 == 0) {
    uVar14 = 0;
  }
  else {
    uVar14 = 0x3f800000;
  }
  *(undefined4 *)(*this_00 + 0x14) = uVar14;
  FUN_005f8910(&local_4d0);
  ExceptionList = pvStack_10;
  return;
}
#undef local_4e0
#undef local_4d8
#undef local_4d4
#undef local_4d0
#undef local_4cc
#undef local_4c8
#undef local_4bc
#undef local_4b8
#undef local_4ac
#undef local_4a8
#undef local_49c
#undef local_498
#undef local_48c
#undef local_488
#undef local_47c
#undef local_478
#undef local_46c
#undef local_468
#undef local_45c
#undef local_458
#undef local_44c
#undef local_43c
#undef local_438
#undef cStack_434
#undef local_432
#undef local_431
#undef local_42c
#undef local_428
#undef local_424
#undef local_420
#undef local_41c
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007cbd00 @ 0x007cbd00 (SporeApp(V2).c:583053) [code_label, regvars]
void FUN_007cbd00(uint *param_1)
{
  extern uint LAB_0120f188();
  uint uVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_007cb510(*param_1,param_1[1]);
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_007cbd60 @ 0x007cbd60 (SporeApp(V2).c:583076)
void * FUN_007cbd60(void *this, void *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  
  puVar2 = FUN_007cab00(param_2,*(uint **)((int)this + 4),param_1);
  puVar1 = *(uint **)((int)this + 4);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 6) {
    FUN_007cef60(puVar2);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 2) - (iVar3 >> 0x1f)) * 0x18;
  return param_1;
}

// FUN_007cbdc0 @ 0x007cbdc0 (SporeApp(V2).c:583095) [code_label, frame, regvars]
void FUN_007cbdc0(void *this, uint *param_1, uint param_2, int *param_3)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01215848();
  int *piVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  void *pvVar6;
  uint uVar7;
#define local_24 GHIDRA_FARR(uint, [5], 0x24)
#define local_10 GHIDRA_FVAR(undefined1, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = param_3;
  uVar5 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215848;
  local_c = ExceptionList;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x18) < param_2) {
    iVar3 = (*(int *)((int)this + 4) - *(int *)this) / 0x18;
    uVar7 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar7 = 1;
    }
    param_2 = iVar3 + param_2;
    if (param_2 < uVar7) {
      param_2 = uVar7;
    }
    if (param_2 == 0) {
      pvVar6 = (void *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      pvVar6 = (void *)DoAllocateBuckets_e68c90(param_2 * 0x18,&DAT_013ebc58,0);
    }
    puVar4 = param_1;
    puVar2 = *(uint **)this;
    param_1 = FUN_007c9910((int *)puVar2,(int *)param_1,pvVar6);
    FUN_007c99a0(puVar2,puVar4,(int)pvVar6);
    FUN_007c9830(param_1,uVar5,param_3);
    puVar2 = param_1 + uVar5 * 6;
    param_1 = *(uint **)((int)this + 4);
    param_3 = FUN_007c9910((int *)puVar4,(int *)param_1,puVar2);
    FUN_007c99a0(puVar4,param_1,(int)puVar2);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar3);
    }
    *(void **)this = pvVar6;
    *(int **)((int)this + 4) = param_3;
    *(void **)((int)this + 8) = (void *)((int)pvVar6 + param_2 * 0x18);
  }
  else if (param_2 != 0) {
    ExceptionList = &local_c;
    FUN_007c8af0(local_24,param_3);
    local_10 = (undefined1)piVar1[5];
    piVar1 = *(int **)((int)this + 4);
    uVar7 = (*(int *)((int)this + 4) - (int)param_1) / 0x18;
    local_4 = 0;
    if (uVar5 < uVar7) {
      FUN_007c97a0((int *)&param_3,piVar1 + uVar5 * -6,piVar1,(int)piVar1);
      puVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x18;
      FUN_007caac0(param_1,(uint *)(piVar1 + uVar5 * -6),piVar1);
      FUN_007cb450(puVar2,puVar2 + uVar5 * 6,local_24);
    }
    else {
      FUN_007c9830(piVar1,uVar5 - uVar7,(int *)local_24);
      puVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar5 - uVar7) * 0x18;
      FUN_007c97a0((int *)&param_1,(int *)param_1,piVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar7 * 0x18;
      FUN_007cb450(puVar2,piVar1,local_24);
    }
    local_4 = 0xffffffff;
    FUN_007cef60(local_24);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = local_c;
  return;
}
#undef local_24
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007cc000 @ 0x007cc000 (SporeApp(V2).c:583184)
void FUN_007cc000(void *this, uint *param_1, uint *param_2)
{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  
  pvVar1 = *(void **)this;
  uVar3 = ((int)param_2 - (int)param_1) / 0x18;
  if ((uint)((*(int *)((int)this + 8) - (int)pvVar1) / 0x18) < uVar3) {
    param_2 = (uint *)FUN_007caa60(uVar3,(int *)param_1,(int *)param_2);
    puVar5 = *(uint **)((int)this + 4);
    for (puVar6 = *(uint **)this; puVar6 < puVar5; puVar6 = puVar6 + 6) {
      FUN_007cef60(puVar6);
    }
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar2);
    }
    *(uint **)this = param_2;
    *(uint **)((int)this + 4) = param_2 + uVar3 * 6;
    *(uint **)((int)this + 8) = param_2 + uVar3 * 6;
    return;
  }
  uVar4 = (*(int *)((int)this + 4) - (int)pvVar1) / 0x18;
  if (uVar4 < uVar3) {
    FUN_007cab00(param_1,param_1 + uVar4 * 6,pvVar1);
    FUN_007c97a0((int *)&param_2,(int *)(param_1 + uVar4 * 6),(int *)param_2,*(int *)((int)this + 4)
                );
    *(uint **)((int)this + 4) = param_2;
    return;
  }
  puVar5 = FUN_007cab00(param_1,param_2,pvVar1);
  FUN_007c9b90(puVar5,*(uint **)((int)this + 4));
  *(uint **)((int)this + 4) = puVar5;
  return;
}

// FUN_007cc110 @ 0x007cc110 (SporeApp(V2).c:583227)
void FUN_007cc110(undefined4 *param_1)
{
  *param_1 = 0x21566aa;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  param_1[6] = &DAT_01667bad;
  param_1[4] = &_Src_01667bac;
  param_1[5] = &_Src_01667bac;
  param_1[8] = &_Src_01667bac;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &DAT_01667bad;
  param_1[0xc] = &_Src_01667bac;
  param_1[0xd] = &_Src_01667bac;
  param_1[0xe] = &DAT_01667bad;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  *(undefined1 *)((int)param_1 + 0x42) = 0;
  *(undefined1 *)((int)param_1 + 0x43) = 1;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  return;
}

// FUN_007cc190 @ 0x007cc190 (SporeApp(V2).c:583264) [code_label, frame, regvars]
void FUN_007cc190(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_012157f1();
  int iVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012157f1;
  local_c = ExceptionList;
  iVar1 = *(int *)(param_1 + 0x74);
  local_4 = 2;
  ExceptionList = &local_c;
  if ((iVar1 != 0) && (ExceptionList = &local_c, *(int *)(iVar1 + -4) != 0)) {
    ExceptionList = &local_c;
    FUN_00f47380(iVar1);
  }
  FUN_006a4950(*(int **)(param_1 + 0x60),*(int **)(param_1 + 100));
  iVar1 = *(int *)(param_1 + 0x60);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_007cbd00((uint *)(param_1 + 0x44));
  iVar1 = *(int *)(param_1 + 0x30);
  if ((1 < *(int *)(param_1 + 0x38) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x20);
  if ((1 < *(int *)(param_1 + 0x28) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if ((1 < *(int *)(param_1 + 0x18) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007cc260 @ 0x007cc260 (SporeApp(V2).c:583305) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007cc260_ghidra(undefined4 *param_1)
{
  extern uint LAB_01215834();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215834;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01411a60;
  param_1[1] = &PTR_LAB_01411a5c;
  local_4 = 4;
  if ((int *)param_1[0x2c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2c] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 3;
  FUN_007cc190((int)(param_1 + 8));
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007cc310 @ 0x007cc310 (SporeApp(V2).c:583339)
undefined4 * FUN_007cc310(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01411a60;
  param_1[1] = &PTR_LAB_01411a5c;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0x9a06678c;
  param_1[6] = 0x24a0e52;
  param_1[7] = 0;
  FUN_007cc110(param_1 + 8);
  *(undefined1 *)(param_1 + 0x2b) = 0;
  *(undefined1 *)((int)param_1 + 0xad) = 0;
  param_1[0x2a] = 0xffffffff;
  param_1[0x2c] = 0;
  return param_1;
}

// FUN_007cc370 @ 0x007cc370 (SporeApp(V2).c:583361)
undefined4 * FUN_007cc370(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007cc260(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007cc390 @ 0x007cc390 (SporeApp(V2).c:583373)
undefined4 * FUN_007cc390(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xb4,&DAT_013ebc58,0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_007cc310(puVar1);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_007cc3c0 @ 0x007cc3c0 (SporeApp(V2).c:583388) [code_label, frame, regvars]
void FUN_007cc3c0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01215848();
  int iVar1;
  uint *puVar2;
#define local_24 GHIDRA_FARR(uint, [6], 0x24)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215848;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  puVar2 = *(uint **)((int)this + 4);
  if ((uint)(((int)puVar2 - iVar1) / 0x18) < param_1) {
    local_24[0] = 0;
    local_24[1] = 0;
    local_24[2] = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_007cbdc0(this,puVar2,param_1 - ((int)puVar2 - iVar1) / 0x18,(int *)local_24);
    local_4 = 0xffffffff;
    FUN_007cef60(local_24);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  FUN_007cbd60(this,(void *)(iVar1 + param_1 * 0x18),puVar2);
  ExceptionList = local_c;
  return;
}
#undef local_24
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007cc580 @ 0x007cc580 (SporeApp(V2).c:583423) [code_label, regvars]
int * FUN_007cc580(void *this, undefined4 *param_1)
{
  extern uint LAB_01215898();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215898;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x18;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x78;
  local_4 = 0;
  FUN_007cc000(this,(uint *)*param_1,(uint *)param_1[1]);
  ExceptionList = local_c;
  return this;
}

// FUN_007cc5f0 @ 0x007cc5f0 (SporeApp(V2).c:583447)
undefined4 * FUN_007cc5f0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  puVar1 = (undefined4 *)((int)this + 0xc);
  *(undefined4 *)((int)this + 8) = param_1[2];
  if (puVar1 != param_1 + 3) {
    FUN_006ec840(puVar1,(int *)*puVar1,*(int **)((int)this + 0x10));
    FUN_007c9fa0(puVar1,(int *)param_1[3],(int *)param_1[4]);
  }
  puVar1 = (undefined4 *)((int)this + 0x34);
  if (puVar1 != param_1 + 0xd) {
    FUN_007cbd60(puVar1,(void *)*puVar1,*(uint **)((int)this + 0x38));
    FUN_007cc000(puVar1,(uint *)param_1[0xd],(uint *)param_1[0xe]);
  }
  return this;
}

// FUN_007cc670 @ 0x007cc670 (SporeApp(V2).c:583470)
void * FUN_007cc670(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_007cc5f0(param_3,param_1);
    param_1 = param_1 + 0x2b;
    param_3 = (void *)((int)param_3 + 0xac);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_007cc6b0 @ 0x007cc6b0 (SporeApp(V2).c:583486)
void * FUN_007cc6b0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x2b;
    param_3 = (void *)((int)param_3 + -0xac);
    FUN_007cc5f0(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_007cc6f0 @ 0x007cc6f0 (SporeApp(V2).c:583502) [code_label, regvars]
undefined4 * FUN_007cc6f0(void *this, undefined4 *param_1)
{
  extern uint LAB_012158bb();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012158bb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  FUN_007cb3e0((void *)((int)this + 0xc),param_1 + 3);
  local_4 = 0;
  FUN_007cc580((void *)((int)this + 0x34),param_1 + 0xd);
  ExceptionList = local_c;
  return this;
}

// FUN_007cc760 @ 0x007cc760 (SporeApp(V2).c:583525) [code_label, frame, regvars]
void * FUN_007cc760(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      FUN_007cc6f0(param_3,param_1);
    }
    param_1 = param_1 + 0x2b;
    param_3 = (void *)((int)param_3 + 0xac);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007cc7f0 @ 0x007cc7f0 (SporeApp(V2).c:583555) [code_label, regvars]
void FUN_007cc7f0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_01219c95();
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x2b;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = &local_c;
      FUN_007cc6f0(puVar1,puVar1 + -0x2b);
    }
    local_4 = 0xffffffff;
    FUN_007cc6b0(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -0xac),
                 *(void **)((int)this + 4));
    FUN_007cc5f0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xac;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)puVar1 - *(int *)this) / 0xac;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_007cc8ec;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 0xac,&DAT_013ebc58,0);
LAB_007cc8ec: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_007cc760(puVar1,param_1,local_18);
  FUN_007cb480((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    FUN_007cc6f0(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = FUN_007cc760(param_1,puVar1,(void *)((int)this_00 + 0xac));
  FUN_007cb480((int)param_1,(int)puVar1,(int)this_00 + 0xac);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_18;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_14 * 0xac + (int)local_18);
  ExceptionList = local_c;
  return;
}

// FUN_007cc9a0 @ 0x007cc9a0 (SporeApp(V2).c:583629) [code_label, frame, regvars]
void FUN_007cc9a0(void *param_1)
{
  GHIDRA_FRAME(0xb8);
  extern uint LAB_012158db();
  undefined4 *puVar1;
  undefined4 *puVar2;
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(undefined1 *, 0xac)
#define local_a8 GHIDRA_FVAR(undefined1 *, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined1 **, 0xa4)
#define local_9c GHIDRA_FVAR(undefined1 *, 0x9c)
#define local_94 GHIDRA_FARR(undefined1, [16], 0x94)
#define local_84 GHIDRA_FVAR(undefined1 *, 0x84)
#define local_80 GHIDRA_FVAR(undefined1 *, 0x80)
#define local_7c GHIDRA_FVAR(void **, 0x7c)
#define local_74 GHIDRA_FVAR(undefined1 *, 0x74)
#define local_6c GHIDRA_FARR(undefined1, [96], 0x6c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012158db;
  local_c = ExceptionList;
  puVar2 = *(undefined4 **)((int)param_1 + 4);
  if (puVar2 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar2 + 0x2b;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar1 = puVar2 + 9;
      puVar2[7] = puVar1;
      puVar2[4] = puVar1;
      puVar2[3] = puVar1;
      puVar2[5] = puVar2 + 0xd;
      puVar1 = puVar2 + 0x13;
      puVar2[0x11] = puVar1;
      puVar2[0xe] = puVar1;
      puVar2[0xd] = puVar1;
      puVar2[0xf] = puVar2 + 0x2b;
      return;
    }
  }
  else {
    local_ac = local_94;
    local_a4 = &local_84;
    local_84 = local_6c;
    local_7c = &local_c;
    local_b4 = 0;
    local_b0 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    local_a8 = local_ac;
    local_9c = local_ac;
    local_80 = local_84;
    local_74 = local_84;
    FUN_007cc7f0(param_1,puVar2,&local_b8);
    local_4 = 0xffffffff;
    FUN_007cb390((int)&local_b8);
  }
  ExceptionList = local_c;
  return;
}
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_9c
#undef local_94
#undef local_84
#undef local_80
#undef local_7c
#undef local_74
#undef local_6c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007cca90 @ 0x007cca90 (SporeApp(V2).c:583695) [code_label, regvars]
void FUN_007cca90(void *this, undefined4 *param_1)
{
  extern uint LAB_0120f721();
  undefined4 *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(undefined4 **)((int)this + 4);
  if (this_00 < *(undefined4 **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(undefined4 **)((int)this + 4) = this_00 + 0x2b;
    local_4 = 0;
    if (this_00 != (undefined4 *)0x0) {
      FUN_007cc6f0(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_007cc7f0(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_007ccb10 @ 0x007ccb10 (SporeApp(V2).c:583727) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_007ccb10_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0xb8);
  extern uint LAB_01215906();
  int iVar1;
  undefined4 *puVar2;
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(undefined1 *, 0xac)
#define local_a8 GHIDRA_FVAR(undefined1 *, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined1 **, 0xa4)
#define local_9c GHIDRA_FVAR(undefined1 *, 0x9c)
#define local_94 GHIDRA_FARR(undefined1, [16], 0x94)
#define local_84 GHIDRA_FVAR(undefined1 *, 0x84)
#define local_80 GHIDRA_FVAR(undefined1 *, 0x80)
#define local_7c GHIDRA_FVAR(void **, 0x7c)
#define local_74 GHIDRA_FVAR(undefined1 *, 0x74)
#define local_6c GHIDRA_FARR(undefined1, [92], 0x6c)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215906;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  iVar1 = *(int *)((int)this + 0x30);
  *(int *)(iVar1 + 0x58) = (*(int *)(iVar1 + 0x48) - *(int *)(iVar1 + 0x44)) / 0xac;
  local_ac = local_94;
  local_a4 = &local_84;
  local_84 = local_6c;
  local_7c = &local_c;
  local_b4 = 0;
  local_b0 = 0;
  local_4 = 0;
  local_a8 = local_ac;
  local_9c = local_ac;
  local_80 = local_84;
  local_74 = local_84;
  FUN_007cca90((void *)(*(int *)((int)this + 0x30) + 0x44),&local_b8);
  local_4 = 1;
  FUN_007ca8e0((int *)&local_84);
  local_4 = 0xffffffff;
  FUN_007c80c0((int *)&local_ac);
  iVar1 = *(int *)(*(int *)((int)this + 0x30) + 0x48);
  puVar2 = FUN_007c8bb0((byte *)*puVar2);
  *(undefined4 **)(iVar1 + -0xac) = puVar2;
  *(undefined4 *)(*(int *)((int)this + 0x30) + 0x5c) = 0xffffffff;
  (**(code **)(**(int **)((int)this + 4) + 0x8c))((void *)(*(int *)((int)this + 4)), this);
  ExceptionList = pvStack_10;
  return;
}
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_9c
#undef local_94
#undef local_84
#undef local_80
#undef local_7c
#undef local_74
#undef local_6c
#undef pvStack_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007ccc30 @ 0x007ccc30 (SporeApp(V2).c:583784)
void FUN_007ccc30(int param_1)
{
  void *pvVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  
  *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
  pvVar1 = *(void **)(param_1 + 0x44);
  puVar2 = *(undefined4 **)(param_1 + 0x48);
  pvVar3 = FUN_007cc670(puVar2,puVar2,pvVar1);
  FUN_007cb510((uint)pvVar3,*(uint *)(param_1 + 0x48));
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)pvVar1) * -0x2fa0be83) >> 0x20);
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + ((iVar4 >> 5) - (iVar4 >> 0x1f)) * 0xac;
  *(undefined1 *)(param_1 + 0xd) = 0;
  if (*(undefined1 **)(param_1 + 0x10) != *(undefined1 **)(param_1 + 0x14)) {
    **(undefined1 **)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x10);
  }
  if (*(undefined1 **)(param_1 + 0x20) != *(undefined1 **)(param_1 + 0x24)) {
    **(undefined1 **)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x20);
  }
  if (*(undefined1 **)(param_1 + 0x30) != *(undefined1 **)(param_1 + 0x34)) {
    **(undefined1 **)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x30);
  }
  return;
}

// FUN_007cccc0 @ 0x007cccc0 (SporeApp(V2).c:583818) [code_label, frame, regvars, vcall_this]
void FUN_007cccc0(int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_007ccd21();
  extern uint LAB_0121593a();
  int *this;
  int *piVar1;
  int *piVar2;
  int iVar3;
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [16], 0x20)
#define local_10 GHIDRA_FVAR(ushort, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121593a;
  pvStack_c = ExceptionList;
  for (piVar2 = *(int **)(param_1 + 100); piVar2 != *(int **)(param_1 + 0x68);
      piVar2 = piVar2 + 0x2b) {
    ExceptionList = &pvStack_c;
    if (*piVar2 == 0x46170a2) goto LAB_007ccd21;
  }
  ExceptionList = &pvStack_c;
  FUN_007cc9a0((void *)(param_1 + 100));
  iVar3 = *(int *)(param_1 + 0x68);
  piVar2 = (int *)(iVar3 + -0xac);
  *piVar2 = 0x46170a2;
  *(undefined4 *)(iVar3 + -0xa8) = 1;
  *(undefined4 *)(iVar3 + -0xa4) = 1;
LAB_007ccd21: ;
  this = piVar2 + 3;
  FUN_006ec840(this,(int *)piVar2[3],(int *)piVar2[4]);
  local_24 = piVar2 + 0xd;
  FUN_007cbd60(local_24,(void *)piVar2[0xd],(uint *)piVar2[0xe]);
  iVar3 = 0;
  do {
    local_28 = (int *)DoAllocateBuckets_e68c90(0x38,"App/ConfigManager/ResolutionInfo",0);
    local_4 = 0;
    if (local_28 == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)FUN_006a1c40(local_28);
    }
    local_4 = 0xffffffff;
    local_28 = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    local_20[0] = iVar3 != 0;
    local_e = 1;
    local_10 = 0;
    GHIDRA_PART(uchar, local_4, 0) = 2;
    GHIDRA_PART(uint3, local_4, 1) = 0;
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x38d0a09,local_20);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    if ((local_10 & 4) != 0) {
      FUN_0093db80(local_20,'\0');
    }
    FUN_007ca860(this,(int *)&local_28);
    local_4 = 0xffffffff;
    if (local_28 != (int *)0x0) {
      (**(code **)(*local_28 + 4))((void *)(local_28));
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  FUN_007cc3c0(local_24,piVar2[4] - *this >> 2);
  ExceptionList = pvStack_c;
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_10
#undef local_e
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007cce50 @ 0x007cce50 (SporeApp(V2).c:583893) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_016c8b44
#define DAT_016c8b44 (*(int *)GIMG(0x16c8b44))
void FUN_007cce50_ghidra(int param_1)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_007cceee();
  extern uint LAB_00d77e98();
  extern uint LAB_012159c4();
  int *this;
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *unaff_EBX;
  int iVar7;
  int *piVar8;
#define local_8c GHIDRA_FVAR(uint, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_80 GHIDRA_FVAR(int *, 0x80)
#define local_7c GHIDRA_FVAR(uint *, 0x7c)
#define local_78 GHIDRA_FVAR(int *, 0x78)
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(uint *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FARR(uint, [2], 0x40)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define uStack_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_30 GHIDRA_FVAR(ushort, 0x30)
#define local_2e GHIDRA_FVAR(undefined2, 0x2e)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_14 GHIDRA_FVAR(undefined1, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012159c4;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_8c = FUN_006a2660(*(void **)(param_1 + 0xb0),0x46c0c15);
  local_88 = FUN_006a2660(*(void **)(param_1 + 0xb0),0x46c0c16);
  if ((local_8c == 0) || (local_88 == 0)) {
    local_8c = 800;
    local_88 = 600;
  }
  for (piVar8 = *(int **)(param_1 + 100); piVar8 != *(int **)(param_1 + 0x68);
      piVar8 = piVar8 + 0x2b) {
    if (*piVar8 == 0x46170a1) goto LAB_007cceee;
  }
  FUN_007cc9a0((void *)(param_1 + 100));
  iVar7 = *(int *)(param_1 + 0x68);
  piVar8 = (int *)(iVar7 + -0xac);
  *piVar8 = 0x46170a1;
  *(undefined4 *)(iVar7 + -0xa4) = 0;
  *(undefined4 *)(iVar7 + -0xa8) = 0;
LAB_007cceee: ;
  this = piVar8 + 3;
  FUN_006ec840(this,(int *)piVar8[3],(int *)piVar8[4]);
  local_64 = piVar8 + 0xd;
  FUN_007cbd60(local_64,(void *)piVar8[0xd],(uint *)piVar8[0xe]);
  uVar1 = FUN_011f8300();
  FUN_011f8a40((int *)&local_2c,uVar1);
  local_4 = 0;
  local_50 = FUN_00928a30(DAT_016c8b44,local_2c,local_28,0,0);
  local_4c = 0;
  local_48 = (int *)0x0;
  local_44 = 0;
  puVar2 = FUN_011f88c0(&local_50,uVar1);
  uVar3 = FUN_006a2660(*(void **)(param_1 + 0xb0),0x38d0a08);
  if (uVar1 < uVar3) {
    uVar3 = 0;
  }
  puVar2 = puVar2 + uVar3 * 0x11;
  local_68 = puVar2;
  piVar4 = (int *)FUN_011f8270(local_40);
  local_60 = *piVar4;
  local_5c = piVar4[1];
  local_58 = piVar4[2];
  local_54 = piVar4[3];
  local_78 = (int *)0x0;
  if (puVar2[4] != 0) {
    piVar4 = puVar2 + 5;
    do {
      iVar7 = *piVar4;
      if ((((iVar7 == 0x15) || (iVar7 == 0x16)) || (iVar7 == 0x21)) &&
         (local_7c = (uint *)0x0, piVar4[1] != 0)) {
        iVar7 = 0;
        do {
          local_74 = *(uint *)(piVar4[2] + iVar7);
          iVar5 = piVar4[2] + iVar7;
          local_70 = *(int *)(iVar5 + 4);
          local_6c = *(undefined4 *)(iVar5 + 8);
          if ((((int)local_8c <= (int)local_74) && (local_88 <= local_70)) &&
             (((int)local_74 <= local_60 && (local_70 <= local_5c)))) {
            local_80 = (int *)DoAllocateBuckets_e68c90(0x38,"App/ConfigManager/ResolutionInfo",0);
            GHIDRA_PART(uchar, local_4, 0) = 1;
            if (local_80 == (int *)0x0) {
              piVar6 = (int *)0x0;
            }
            else {
              piVar6 = (int *)FUN_006a1c40(local_80);
            }
            GHIDRA_PART(uchar, local_4, 0) = 0;
            local_80 = piVar6;
            if (piVar6 != (int *)0x0) {
              (**(code **)*piVar6)((void *)(piVar6));
            }
            local_40[0] = local_74;
            local_2e = 9;
            local_30 = 0;
            local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
            (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0x38d0a06,local_40);
            GHIDRA_PART(uchar, pvStack_c, 0) = 2;
            if ((uStack_38 & 4) != 0) {
              FUN_0093db80(&local_48,'\0');
            }
            local_48 = local_78;
            uStack_36 = 9;
            uStack_38 = 0;
            pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),4);
            (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0x38d0a07,&local_48);
            uStack_14 = 2;
            if ((local_40[0] & 4) != 0) {
              FUN_0093db80(&local_50,'\0');
            }
            local_50 = local_7c;
            local_40[0] = 0x90000;
            uStack_14 = 5;
            (**(code **)(*piVar6 + 0x14))((void *)(piVar6), &LAB_00d77e98,&local_50);
            GHIDRA_PART(uchar, local_4, 0) = 2;
            if ((local_30 & 4) != 0) {
              FUN_0093db80(local_40,'\0');
            }
            FUN_007ca860(this,(int *)&local_80);
            local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
            if (local_80 != (int *)0x0) {
              (**(code **)(*local_80 + 4))((void *)(local_80));
            }
          }
          local_7c = (uint *)((int)local_7c + 1);
          iVar7 = iVar7 + 0x10;
          puVar2 = local_68;
        } while (local_7c < (uint *)piVar4[1]);
      }
      local_78 = (int *)((int)local_78 + 1);
      piVar4 = piVar4 + 3;
    } while (local_78 < (int *)puVar2[4]);
  }
  FUN_009276c0(DAT_016c8b44,(int)local_50);
  if (*this == piVar8[4]) {
    local_68 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"App/ConfigManager/ResolutionInfo",0);
    GHIDRA_PART(uchar, local_4, 0) = 6;
    if (local_68 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_006a1c40(local_68);
    }
    GHIDRA_PART(uchar, local_4, 0) = 0;
    local_78 = piVar4;
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    local_40[0] = local_8c;
    local_2e = 9;
    local_30 = 0;
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),8);
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x38d0a06,local_40);
    GHIDRA_PART(uchar, pvStack_c, 0) = 7;
    if ((uStack_38 & 4) != 0) {
      FUN_0093db80(&local_48,'\0');
    }
    uStack_36 = 9;
    uStack_38 = 0;
    pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),9);
    local_48 = unaff_EBX;
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x38d0a07,&local_48);
    GHIDRA_PART(uchar, local_4, 0) = 7;
    if ((local_30 & 4) != 0) {
      FUN_0093db80(local_40,'\0');
    }
    FUN_007ca860(this,(int *)&local_78);
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    if (local_78 != (int *)0x0) {
      (**(code **)(*local_78 + 4))((void *)(local_78));
    }
  }
  FUN_007cc3c0(local_64,piVar8[4] - *this >> 2);
  local_4 = 0xffffffff;
  _eh_vector_destructor_iterator_(&local_2c,8,4,sys_gui);
  ExceptionList = pvStack_c;
  return;
}
#undef local_8c
#undef local_88
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef uStack_38
#undef uStack_36
#undef local_30
#undef local_2e
#undef local_2c
#undef local_28
#undef uStack_14
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_016c8b44
#define DAT_016c8b44 (*(undefined * *)GIMG(0x16c8b44))

// FUN_007cd340 @ 0x007cd340 (SporeApp(V2).c:584102) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_007cd340_ghidra(int param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_007cd64b();
  extern uint LAB_012159e0();
  undefined4 stack0xffffff98;
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int iVar9;
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define uStack_60 GHIDRA_FVAR(uint, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define uStack_4c GHIDRA_FVAR(uint, 0x4c)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(uint, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FARR(uint, [3], 0x1c)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012159e0;
  pvStack_c = ExceptionList;
  local_24 = 0;
  local_20 = &DAT_00b1b104;
  local_1c[0] = 0x40470000;
  ExceptionList = &pvStack_c;
  local_40 = param_1;
  piVar3 = (int *)FUN_0067dcd0();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3), &local_24);
  if ((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3)), iVar4 != 0x34728492)) {
    piVar3 = (int *)PropertyManager();
    piStack_64 = (int *)0x0;
    puStack_8 = (undefined1 *)0x0;
    piStack_50 = piVar3;
    cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uStack_28,local_20,&piStack_64);
    if (((cVar2 != '\0') &&
        (((uVar5 = FUN_006a0840(piStack_64,(int *)0x5daafff,(int)&iStack_58,&iStack_54,unaff_EBP),
          (char)uVar5 != '\0' &&
          (uVar5 = FUN_006a0840(piStack_64,(int *)0x5dab000,(int)&iStack_58,&iStack_3c,unaff_EBP),
          (char)uVar5 != '\0')) &&
         (uVar5 = FUN_006a0840(piStack_64,(int *)0x5dab001,(int)&iStack_58,&iStack_5c,unaff_EBP),
         (char)uVar5 != '\0')))) && (local_40 = 0, 0 < iStack_58)) {
      do {
        iVar9 = local_40;
        iVar4 = *(int *)(iStack_54 + local_40 * 4);
        if ((iVar4 != 0x46170a2) && (iVar4 != 0x46170a1)) {
          FUN_007cc9a0((void *)(param_1 + 100));
          *(undefined4 *)(*(int *)(param_1 + 0x68) + -0xac) = *(undefined4 *)(iStack_54 + iVar9 * 4)
          ;
          uStack_38 = *(undefined4 *)(iStack_54 + iVar9 * 4);
          uStack_34 = 0;
          puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),1);
          FUN_007cab40((void *)(*(int *)(param_1 + 0x68) + -0xa0),*(uint *)(iStack_5c + iVar9 * 4));
          FUN_007cc3c0((void *)(*(int *)(param_1 + 0x68) + -0x78),*(uint *)(iStack_5c + iVar9 * 4));
          uStack_60 = *(uint *)(iStack_3c + iVar9 * 4);
          if (uStack_60 < *(uint *)(iStack_5c + iVar9 * 4)) {
            iStack_48 = uStack_60 * 0x18;
            do {
              uVar8 = uStack_60 & 0xff;
              cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uStack_38,uVar8 | 0x40470100,&stack0xffffff98);
              if (cVar2 != '\0') {
                FUN_00ac9480((void *)(*(int *)(*(int *)(iStack_44 + 0x68) + -0xa0) + uStack_60 * 4),
                             (int *)&stack0xffffff98);
              }
              uStack_4c = 1;
              while (cVar2 = (**(code **)(*piVar3 + 0x2c))
                                       ((void *)(piVar3), uStack_38,(uStack_4c & 0x1f) << 0x18 | 0x40470100 | uVar8,
                                        &stack0xffffff98), cVar2 != '\0') {
                local_1c[0] = 0;
                local_1c[1] = 0;
                local_1c[2] = 0;
                uVar6 = FUN_006a1250((int *)0x0,0x5daaffe,local_1c,unaff_ESI,unaff_EBP);
                if ((char)uVar6 == '\0') {
LAB_007cd64b: ;
                  uStack_4c = uStack_4c + 1;
                }
                else {
                  uStack_30 = local_1c[0];
                  uStack_2c = local_1c[2];
                  puVar7 = FUN_007cac20((void *)(*(int *)(*(int *)(iStack_44 + 0x68) + -0x78) +
                                                iStack_48),&uStack_30);
                  piVar1 = (int *)*puVar7;
                  if (piVar1 != (int *)0x0) {
                    *puVar7 = 0;
                    piVar3 = piStack_50;
                    if (piVar1 == (int *)0x0) goto LAB_007cd64b;
                    (**(code **)(*piVar1 + 4))((void *)(piVar1));
                  }
                  uStack_4c = uStack_4c + 1;
                  piVar3 = piStack_50;
                }
              }
              iStack_48 = iStack_48 + 0x18;
              uStack_60 = uStack_60 + 1;
              param_1 = iStack_44;
              iVar9 = local_40;
            } while (uStack_60 < *(uint *)(iStack_5c + local_40 * 4));
          }
          puStack_8 = (undefined1 *)((uint)puStack_8 & 0xffffff00);
        }
        local_40 = iVar9 + 1;
      } while (local_40 < iStack_58);
    }
    puStack_8 = (undefined1 *)0xffffffff;
    if (piStack_64 != (int *)0x0) {
      (**(code **)(*piStack_64 + 4))((void *)(piStack_64));
    }
  }
  ExceptionList = pvStack_10;
  return;
}
#undef piStack_64
#undef uStack_60
#undef iStack_5c
#undef iStack_58
#undef iStack_54
#undef piStack_50
#undef uStack_4c
#undef iStack_48
#undef iStack_44
#undef local_40
#undef iStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef local_24
#undef local_20
#undef local_1c
#undef pvStack_10
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_007cd6d0 @ 0x007cd6d0 (SporeApp(V2).c:584235) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_007cd6d0_ghidra(int *param_1)
{
  char *pcVar1;
  int iVar2;
  
  FUN_007ccc30((int)(param_1 + 8));
  if (param_1[3] == 0) {
    FUN_007cd340((int)param_1);
    FUN_007cccc0((int)param_1);
    FUN_007cce50((int)param_1);
    FUN_008476b0(param_1[4],(int)(param_1 + 5));
  }
  else {
    FUN_007cccc0((int)param_1);
    FUN_007cce50((int)param_1);
    (**(code **)(*(int *)param_1[3] + 0x20))();
  }
  pcVar1 = (char *)(**(code **)(*(int *)param_1[4] + 0x58))();
  if ((*(char *)((int)param_1 + 0x61) == '\0') && (*pcVar1 != '\0')) {
    FUN_006bb1c0((LPCWSTR)"Configuration Script Failed\n",2000,1,(byte *)0x0);
  }
  if (-1 < param_1[0x2a]) {
    iVar2 = FUN_006a2660((void *)param_1[0x2c],0x1a34e253);
    if (param_1[0x2a] < iVar2) {
      FUN_006a1880((void *)param_1[0x2c],0x1a34e253,param_1[0x2a]);
    }
  }
  FUN_007c9680(param_1);
  if ((char)param_1[0x2b] == '\0') {
                    // WARNING: Could not recover jumptable at 0x007cd795. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x3c))((void *)(param_1));
    return;
  }
                    // WARNING: Could not recover jumptable at 0x007cd79a. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x40))((void *)(param_1));
  return;
}

// FUN_007cd8b0 @ 0x007cd8b0 (SporeApp(V2).c:584278) [ci_lift, vcall_unknown_this]
void FUN_007cd8b0_ghidra(int *param_1)
{
  char cVar1;
  
  if ((int *)param_1[3] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[3] + 0x28))();
    if (cVar1 != '\0') {
      FUN_007cd6d0(param_1);
      return;
    }
  }
  return;
}

// SP_cConfigManager_Configure @ 0x007cd8d0 (SporeApp(V2).c:584295) [ci_lift, vcall_unknown_this]
bool SP_cConfigManager_Configure_ghidra(int *param_1)
{
  undefined1 *puVar1;
  
  if ((int *)param_1[4] != (int *)0x0) {
    puVar1 = &DAT_013fc77c;
    if ((char)param_1[0x2b] == '\0') {
      puVar1 = &DAT_013fc778;
    }
    (**(code **)(*(int *)param_1[4] + 0x74))("safeMode",puVar1);
    puVar1 = &DAT_013fc77c;
    if (*(char *)((int)param_1 + 0xad) == '\0') {
      puVar1 = &DAT_013fc778;
    }
    (**(code **)(*(int *)param_1[4] + 0x74))("showConfigAlerts",puVar1);
    FUN_007cb590((int)(param_1 + 8));
    FUN_007cd6d0(param_1);
    return *(char *)((int)param_1 + 0x61) == '\0';
  }
  FUN_007cd340((int)param_1);
  FUN_007cccc0((int)param_1);
  FUN_007cce50((int)param_1);
  return true;
}

// FUN_007cd950 @ 0x007cd950 (SporeApp(V2).c:584323)
void FUN_007cd950(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x1c) = param_1;
  return;
}

// cConfigManagerS_Unnamed960 @ 0x007cd960 (SporeApp(V2).c:584332) [vcall_this]
void cConfigManagerS_Unnamed960(int param_1)
{
  int *piVar1;
  
  if (*(char *)(param_1 + 4) == '\0') {
    piVar1 = (int *)GetServer();
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1,*(undefined4 *)(param_1 + 0x1c));
    *(undefined1 *)(param_1 + 4) = 1;
  }
  return;
}

// cConfigManagerS_Unnamed990 @ 0x007cd990 (SporeApp(V2).c:584347) [vcall_this]
void cConfigManagerS_Unnamed990(int param_1)
{
  int *piVar1;
  
  if (*(char *)(param_1 + 4) != '\0') {
    piVar1 = (int *)GetServer();
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,*(undefined4 *)(param_1 + 0x1c),0xffffd8f1);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
  }
  return;
}

// cConfigManagerS_Unnamed9C0 @ 0x007cd9c0 (SporeApp(V2).c:584363)
undefined4 cConfigManagerS_Unnamed9C0(undefined4 *param_1)
{
  return CONCAT31((int3)((uint)*param_1 >> 8),*(int *)*param_1 == 0);
}

// FUN_007cd9d0 @ 0x007cd9d0 (SporeApp(V2).c:584371) [code_label, frame, regvars, vcall_this]
undefined4 * FUN_007cd9d0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  undefined4 *puVar1;
  void **ppvVar2;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar2 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar2;
    local_4 = 0;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      puVar1 = (undefined4 *)param_1[2];
      param_3[2] = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
    }
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
    ppvVar2 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007cda70 @ 0x007cda70 (SporeApp(V2).c:584408)
void FUN_007cda70(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar8 = param_1[1] - *(float *)((int)this + 8);
  fVar9 = param_1[2] - *(float *)((int)this + 0xc);
  *param_1 = *param_1 - *(float *)((int)this + 4);
  param_1[1] = fVar8;
  param_1[2] = fVar9;
  if (*(float *)((int)this + 0x10) != 1.0) {
    fVar7 = 1.0 / *(float *)((int)this + 0x10);
    *param_1 = *param_1 * fVar7;
    param_1[1] = fVar7 * fVar8;
    param_1[2] = fVar7 * fVar9;
  }
  if ((*(byte *)this & 2) != 0) {
    fVar8 = param_1[2];
    fVar9 = param_1[1];
    fVar7 = *param_1;
    fVar1 = *(float *)((int)this + 0x24);
    fVar2 = *(float *)((int)this + 0x28);
    fVar3 = *(float *)((int)this + 0x20);
    fVar4 = *(float *)((int)this + 0x2c);
    fVar5 = *(float *)((int)this + 0x34);
    fVar6 = *(float *)((int)this + 0x30);
    *param_1 = *(float *)((int)this + 0x1c) * fVar8 + *(float *)((int)this + 0x18) * fVar9 +
               *(float *)((int)this + 0x14) * fVar7;
    param_1[1] = fVar2 * fVar8 + fVar1 * fVar9 + fVar3 * fVar7;
    param_1[2] = fVar5 * fVar8 + fVar6 * fVar9 + fVar7 * fVar4;
  }
  return;
}
