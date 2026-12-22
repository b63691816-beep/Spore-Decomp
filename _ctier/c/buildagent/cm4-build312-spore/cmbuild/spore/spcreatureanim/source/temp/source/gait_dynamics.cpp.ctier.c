/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_009cdce0 @ 0x009cdce0 (SporeApp(V2).c:931518) [ci_lift]
float10 FUN_009cdce0_ghidra(double param_1_, double param_2_, double param_3_, double param_4_, double param_5_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float fVar1;
  float fVar2;
  float10 fVar3;
  float fVar4;
  
  fVar1 = param_3 - param_2;
  if (ABS(fVar1) <= 1e-06) {
    return (float10)((param_4 + param_5) * 0.5);
  }
  fVar4 = (param_1 - param_2) / fVar1;
  fVar2 = 0.0;
  if ((fVar4 <= 0.0) || (fVar2 = 1.0, 1.0 < fVar4)) {
    fVar4 = fVar2;
  }
  if (fVar4 < 1e-06) {
    fVar3 = (float10)param_2;
  }
  else {
    fVar3 = (float10)_CIpow(fVar4);
    fVar3 = fVar3 * (float10)fVar1 + (float10)param_2;
  }
  fVar3 = SmoothStep5((float)fVar3,param_2,param_3,param_4,param_5);
  return fVar3;
}

// FUN_009ce410 @ 0x009ce410 (SporeApp(V2).c:931807)
undefined4 FUN_009ce410(int param_1)
{
  return *(undefined4 *)(param_1 + 0xb8);
}

// FUN_009ce560 @ 0x009ce560 (SporeApp(V2).c:931868) [ci_lift, regvars]
void FUN_009ce560_ghidra(void)
{
  float *pfVar1;
  float fVar2;
  float *in_EAX;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int unaff_EDI;
  float fVar6;
  
  iVar5 = 1;
  *in_EAX = 1.0;
  if (1 < unaff_EDI) {
    if (3 < unaff_EDI + -1) {
      iVar4 = (unaff_EDI - 5U >> 2) + 1;
      pfVar3 = in_EAX + 3;
      iVar5 = iVar4 * 4 + 1;
      do {
        fVar6 = *in_EAX;
        fVar2 = pfVar3[-2];
        *in_EAX = fVar6 - fVar2;
        fVar6 = (fVar6 - fVar2) - pfVar3[-1];
        *in_EAX = fVar6;
        fVar6 = fVar6 - *pfVar3;
        *in_EAX = fVar6;
        pfVar1 = pfVar3 + 1;
        pfVar3 = pfVar3 + 4;
        iVar4 = iVar4 + -1;
        *in_EAX = fVar6 - *pfVar1;
      } while (iVar4 != 0);
    }
    for (; iVar5 < unaff_EDI; iVar5 = iVar5 + 1) {
      *in_EAX = *in_EAX - in_EAX[iVar5];
    }
  }
  return;
}

// FUN_009d00a0 @ 0x009d00a0 (SporeApp(V2).c:932949) [code_label, frame]
#undef _DAT_015514a8
#define _DAT_015514a8 (*(undefined4 *)GIMG(0x15514a8))
void FUN_009d00a0(void *this, undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_009d0205();
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  fVar10 = 0.0;
  fVar1 = *(float *)(param_2 + 0x18);
  iVar4 = *(int *)(param_2 + 0x50);
  iVar5 = *(int *)(param_2 + 0x4c);
  uVar2 = *(undefined4 *)(param_2 + 0x14);
  uVar9 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2;
  uVar3 = *(undefined4 *)(param_2 + 0x10);
  uVar8 = 0;
  fVar11 = 0.0;
  fVar12 = 0.0;
  local_18 = 0.0;
  local_14 = 0.0;
  local_10 = 0.0;
  if (uVar9 != 0) {
    do {
      pfVar7 = (float *)FUN_009cfa90(*(void **)(*(int *)((int)this + 4) + uVar8 * 4),local_c,this,
                                     fVar1,uVar2,uVar3,*(undefined4 *)(param_2 + 0x24));
      fVar10 = *pfVar7 + local_18;
      fVar11 = pfVar7[1] + local_14;
      fVar12 = pfVar7[2] + local_10;
      uVar8 = uVar8 + 1;
      local_18 = fVar10;
      local_14 = fVar11;
      local_10 = fVar12;
    } while (uVar8 < uVar9);
  }
  fVar1 = DAT_015514a0;
  if (uVar9 < 2) {
    if ((uint)((iVar4 - iVar5) / 0x38) < 2) goto LAB_009d0205;
    fVar10 = DAT_015514a4 * fVar10;
    fVar13 = DAT_015514a4;
  }
  else {
    fVar6 = (float)(int)uVar9;
    if ((int)uVar9 < 0) {
      fVar6 = fVar6 + 4.2949673e+09;
    }
    fVar6 = 1.0 / fVar6;
    fVar11 = fVar11 * fVar6;
    fVar12 = fVar12 * fVar6;
    fVar13 = 1.0 - *(float *)((int)this + 0x34) * _DAT_015514a8;
    fVar10 = fVar13 * fVar6 * fVar10;
  }
  fVar12 = fVar12 * fVar13;
  fVar11 = fVar11 * fVar13;
LAB_009d0205: ;
  fVar13 = 1.0 - DAT_015514a0;
  *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) * DAT_015514a0 + fVar10 * fVar13;
  *(float *)((int)this + 0x1c) = *(float *)((int)this + 0x1c) * fVar1 + fVar11 * fVar13;
  *(float *)((int)this + 0x20) = *(float *)((int)this + 0x20) * fVar1 + fVar12 * fVar13;
  *param_1 = *(undefined4 *)((int)this + 0x18);
  param_1[1] = *(undefined4 *)((int)this + 0x1c);
  param_1[2] = *(undefined4 *)((int)this + 0x20);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef _DAT_015514a8

// FUN_009d24c0 @ 0x009d24c0 (SporeApp(V2).c:934495) [ci_lift, frame]
void FUN_009d24c0_ghidra(void *this, int param_1, undefined4 param_2, undefined4 param_3, uint param_4, int *param_5)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  int iVar2;
  float fVar3;
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (1 < param_1) {
    if (*param_5 != 0) {
      *param_5 = *param_5 + -1;
    }
    BlendStyleWeights((int)local_10,param_1);
    FUN_009ce560();
    fVar1 = (float)(param_4 + 8);
    FUN_009d13a0(this,(int)fVar1);
    iVar2 = 0;
    fVar3 = fVar1;
    if (0 < param_1) {
      do {
        if (1e-06 <= ABS(local_10[iVar2])) {
          FUN_009d15e0(this,local_10[iVar2],fVar3);
        }
        iVar2 = iVar2 + 1;
        fVar3 = (float)((int)fVar3 + 0xb4);
      } while (iVar2 < param_1);
    }
    FUN_009d19b0(this,(int)fVar1);
    return;
  }
  FUN_009d2160(this,param_4);
  return;
}
#undef local_10

// FUN_009d6700 @ 0x009d6700 (SporeApp(V2).c:936956) [ci_lift]
void FUN_009d6700_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float *pfVar1;
  int iVar2;
  float fVar3;
  float *this_00;
  int iVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  int local_4c;
  int local_44;
  
  iVar4 = (*(int *)((int)this + 0x14) - *(int *)((int)this + 0x10)) / 0x104;
  if (iVar4 != 0) {
    iVar2 = 0;
    local_4c = iVar4;
    do {
      fVar3 = (float)(*(int *)((int)this + 0x10) + iVar2);
      fVar5 = FUN_009d65f0((int)this,param_1,fVar3);
      *(float *)((int)fVar3 + 0xdc) = (float)fVar5;
      *(float *)((int)fVar3 + 0xa0) = *(float *)((int)fVar3 + 0xa4) * param_1;
      fVar5 = (float10)ghidra_CIpow();
      fVar6 = (float)fVar5;
      fVar5 = (float10)fsin((float10)*(float *)((int)fVar3 + 0x88) * (float10)1.5707964);
      *(float *)((int)fVar3 + 0x90) =
           *(float *)((int)fVar3 + 0xd4) * (1.0 - fVar6) + *(float *)((int)fVar3 + 0x90) * fVar6;
      iVar2 = iVar2 + 0x104;
      local_4c = local_4c + -1;
      *(float *)((int)fVar3 + 0x94) =
           *(float *)((int)fVar3 + 0xd8) * (1.0 - fVar6) + fVar6 * *(float *)((int)fVar3 + 0x94);
      *(float *)((int)fVar3 + 0x8c) = (float)fVar5;
    } while (local_4c != 0);
  }
  local_44 = (*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24)) / 0x108;
  if (local_44 != 0) {
    local_4c = 0;
    do {
      this_00 = (float *)(*(int *)((int)this + 0x24) + local_4c);
      fVar3 = (float)((int)this_00[0x31] * 0x104 + *(int *)((int)this + 0x10));
      fVar6 = *(float *)((int)fVar3 + 0x8c) * this_00[0x1e] * 0.5;
      this_00[0x40] = fVar6;
      this_00[0x41] = 1.0 - fVar6;
      FUN_009cf240(this_00,*(float *)((int)fVar3 + 0x9c));
      fVar6 = this_00[0x32];
      iVar2 = (int)this_00[0x16] * 700 + *(int *)((int)fVar6 + 0x2e4);
      if (0.0 < *(float *)(iVar2 + 0x4c)) {
        FUN_009d5f10(this_00,fVar3,*(float *)((int)this + 100),*(float *)((int)this + 0x4c),
                     *(float *)((int)this + 0x50),*(float *)((int)this + 0x54));
      }
      else {
        pfVar1 = (float *)((int)fVar6 + 0x70);
        if (*(float *)((int)fVar6 + 0x70) <= 1e-06) {
          pfVar1 = (float *)&DAT_014479a0;
        }
        fVar6 = *(float *)(iVar2 + 0x80);
        fVar3 = *(float *)(iVar2 + 0x84);
        fVar7 = 1.0 / *pfVar1;
        *this_00 = fVar7 * *(float *)(iVar2 + 0x7c);
        this_00[1] = fVar6 * fVar7;
        this_00[2] = fVar3 * fVar7;
        this_00[9] = *(float *)(iVar2 + 0x8c);
        this_00[10] = *(float *)(iVar2 + 0x90);
        this_00[0xb] = *(float *)(iVar2 + 0x94);
        this_00[0xc] = *(float *)(iVar2 + 0x98);
      }
      local_4c = local_4c + 0x108;
      local_44 = local_44 + -1;
    } while (local_44 != 0);
  }
  if (iVar4 != 0) {
    iVar2 = 0;
    local_44 = iVar4;
    do {
      iVar4 = *(int *)((int)this + 0x10) + iVar2;
      fVar6 = *(float *)(*(int *)((int)this + 0x10) + 0xa0 + iVar2) + *(float *)(iVar4 + 0x9c);
      dVar8 = floor((double)fVar6);
      iVar2 = iVar2 + 0x104;
      local_44 = local_44 + -1;
      *(float *)(iVar4 + 0x9c) = fVar6 - (float)dVar8;
    } while (local_44 != 0);
  }
  return;
}
