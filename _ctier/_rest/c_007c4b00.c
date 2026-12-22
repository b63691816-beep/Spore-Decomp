/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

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

// FUN_007c6190 @ 0x007c6190 (SporeApp(V2).c:579873)
void FUN_007c6190(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013eb394;
  return;
}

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

// thunk_FUN_0067de20 @ 0x007c79e0 (SporeApp(V2).c:580548)
undefined4 thunk_FUN_0067de20(void)
{
  return DAT_015fd8a4;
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
    FormatDouble((double)*(float *)(*(int *)((int)this + 0x74) + iVar3 * 4),local_60,0x1f,6,'\0');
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

// DestroyRange_7c8130 @ 0x007c8130 (SporeApp(V2).c:580781) [vcall_this]
void DestroyRange_7c8130(uint param_1, uint param_2)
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

// VecAllocGrow @ 0x007c98b0 (SporeApp(V2).c:581541)
int VecAllocGrow(int param_1, int *param_2, int *param_3)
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
    iVar3 = VecAllocGrow(uVar6,param_1,param_2);
    VecDestroyRange16(*(int **)this,*(int **)((int)this + 4));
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
    VecDestroyRange16(piVar4,*(int **)((int)this + 4));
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
      DestroyRange_7c8130(*(uint *)this,*(uint *)((int)this + 4));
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
    DestroyRange_7c8130((uint)puVar6,*(uint *)((int)this + 4));
    *(uint *)((int)this + 4) = uVar7 * 0x10 + *(int *)this;
  }
  return this;
}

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
  DestroyRange(*(int **)(param_1 + 0x60),*(int **)(param_1 + 100));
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
    DoAlert((LPCWSTR)"Configuration Script Failed\n",2000,1,(byte *)0x0);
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
