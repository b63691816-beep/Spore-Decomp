/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// thunk_FUN_008a3430 @ 0x008a3b00 (SporeApp(V2).c:731823) [ci_lift, frame, unknown_ret]
undefined4 thunk_FUN_008a3430_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x40);
  uint uVar1;
  uint uVar2;
  uint uVar3;
#define auStack_40 GHIDRA_FARR(ushort, [32], 0x40)
  
  uVar1 = param_2;
  for (uVar3 = param_1; uVar3 < uVar1; uVar3 = uVar3 + uVar2) {
    uVar2 = FUN_008a2ee0(this,uVar3,uVar1,auStack_40,&param_1);
    FUN_008a3370(this,uVar3,uVar2,(int)auStack_40,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_40

// FUN_008a47f0 @ 0x008a47f0 (SporeApp(V2).c:732128)
uint FUN_008a47f0(void *this, int param_1, int param_2, int param_3, uint *param_4)
{
  ushort *puVar1;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  int local_8;
  
  *param_4 = 0;
  puVar8 = (ushort *)(*(int *)((int)this + 0x41c) + param_1 * 2);
  puVar1 = (ushort *)(*(int *)((int)this + 0x41c) + param_2 * 2);
  local_8 = -1;
  uVar4 = 0;
  if (puVar1 <= puVar8) {
    return *param_4;
  }
  do {
    if (0x1f < *param_4) break;
    uVar2 = *puVar8;
    iVar6 = FUN_00893fc0(uVar2);
    iVar5 = iVar6;
    if ((local_8 != -1) && (iVar5 = local_8, iVar6 != local_8)) break;
    local_8 = iVar5;
    uVar3 = *param_4;
    if ((uVar3 != 0) && (uVar7 = EA_Text_GetThaiCharPairingResult(uVar4,uVar2), (char)uVar7 != 'C')) {
      return uVar3;
    }
    *(ushort *)(param_3 + uVar3 * 2) = uVar2;
    *param_4 = *param_4 + 1;
    puVar8 = puVar8 + 1;
    uVar4 = uVar2;
  } while (puVar8 < puVar1);
  return *param_4;
}

// FUN_008a48b0 @ 0x008a48b0 (SporeApp(V2).c:732170) [ci_lift, frame, unknown_ret]
undefined4 FUN_008a48b0_ghidra(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x40);
  uint uVar1;
  uint uVar2;
  uint uVar3;
#define local_40 GHIDRA_FARR(ushort, [32], 0x40)
  
  uVar1 = param_2;
  for (uVar3 = param_1; uVar3 < uVar1; uVar3 = uVar3 + uVar2) {
    uVar2 = FUN_008a47f0(this,uVar3,uVar1,(int)local_40,&param_1);
    FUN_008a4710(this,uVar3,uVar2,local_40,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_40

// FUN_008a4990 @ 0x008a4990 (SporeApp(V2).c:732221) [ci_lift, regvars]
void FUN_008a4990_ghidra(undefined1 *param_1, undefined4 param_2, undefined4 param_3)
{
  byte *in_EAX;
  
  param_1[2] = (char)param_2;
  param_1[3] = (char)((uint)param_2 >> 8);
  *param_1 = (char)param_3;
  param_1[1] = (char)((uint)param_3 >> 8);
  param_1[4] = ((in_EAX[3] * '\x04' | in_EAX[2]) * '\x04' | in_EAX[1]) * '\x04' | *in_EAX;
  param_1[5] = ((in_EAX[7] * '\x04' | in_EAX[6]) * '\x04' | in_EAX[5]) * '\x04' | in_EAX[4];
  param_1[6] = ((in_EAX[0xb] * '\x04' | in_EAX[10]) * '\x04' | in_EAX[9]) * '\x04' | in_EAX[8];
  param_1[7] = ((in_EAX[0xf] * '\x04' | in_EAX[0xe]) * '\x04' | in_EAX[0xd]) * '\x04' | in_EAX[0xc];
  return;
}

// FUN_008a4a20 @ 0x008a4a20 (SporeApp(V2).c:732239)
void FUN_008a4a20(float *param_1, int param_2, float *param_3, int param_4)
{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_2c;
  float local_28;
  
  iVar6 = 0;
  local_2c = 0.0;
  fVar15 = 0.0;
  local_28 = 0.0;
  fVar14 = 0.0;
  fVar12 = 0.0;
  fVar10 = 0.0;
  if (1 < param_2) {
    pfVar5 = param_3;
    do {
      fVar4 = *(float *)(param_4 + iVar6 * 4);
      pfVar7 = pfVar5 + 1;
      pfVar1 = pfVar5 + 2;
      local_2c = fVar4 + local_2c;
      pfVar2 = pfVar5 + 4;
      fVar9 = *(float *)(param_4 + 4 + iVar6 * 4);
      fVar15 = fVar9 + fVar15;
      pfVar3 = pfVar5 + 5;
      fVar14 = pfVar5[3] * fVar9 + *pfVar5 * fVar4 + fVar14;
      iVar6 = iVar6 + 2;
      pfVar5 = pfVar5 + 6;
      fVar10 = *pfVar3 * fVar9 + *pfVar1 * fVar4 + fVar10;
      fVar12 = *pfVar2 * fVar9 + *pfVar7 * fVar4 + fVar12;
    } while (iVar6 < param_2 + -1);
  }
  if (iVar6 < param_2) {
    local_28 = *(float *)(param_4 + iVar6 * 4);
    fVar14 = param_3[iVar6 * 3] * local_28 + fVar14;
    fVar12 = param_3[iVar6 * 3 + 1] * local_28 + fVar12;
    fVar10 = param_3[iVar6 * 3 + 2] * local_28 + fVar10;
  }
  fVar15 = 1.0 / (fVar15 + local_2c + local_28);
  iVar6 = 0;
  fVar14 = fVar15 * fVar14;
  fVar12 = fVar12 * fVar15;
  fVar10 = fVar10 * fVar15;
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  if (3 < param_2) {
    iVar8 = (param_2 - 4U >> 2) + 1;
    pfVar5 = (float *)(param_4 + 8);
    pfVar7 = param_3 + 6;
    iVar6 = iVar8 * 4;
    do {
      fVar15 = pfVar5[-2];
      fVar4 = pfVar7[-4];
      fVar11 = pfVar7[-6] - fVar14;
      fVar13 = pfVar7[-5] - fVar12;
      *param_1 = fVar11 * fVar15 * fVar11 + *param_1;
      param_1[1] = fVar13 * fVar15 * fVar11 + param_1[1];
      fVar9 = (fVar4 - fVar10) * fVar15;
      param_1[2] = fVar9 * fVar11 + param_1[2];
      param_1[3] = fVar13 * fVar15 * fVar13 + param_1[3];
      param_1[4] = fVar9 * fVar13 + param_1[4];
      param_1[5] = fVar9 * (fVar4 - fVar10) + param_1[5];
      fVar15 = pfVar5[-1];
      fVar4 = pfVar7[-1];
      fVar11 = pfVar7[-3] - fVar14;
      fVar13 = pfVar7[-2] - fVar12;
      *param_1 = fVar11 * fVar15 * fVar11 + *param_1;
      fVar9 = (fVar4 - fVar10) * fVar15;
      param_1[1] = fVar13 * fVar15 * fVar11 + param_1[1];
      param_1[2] = fVar9 * fVar11 + param_1[2];
      param_1[3] = fVar13 * fVar15 * fVar13 + param_1[3];
      param_1[4] = fVar9 * fVar13 + param_1[4];
      param_1[5] = fVar9 * (fVar4 - fVar10) + param_1[5];
      fVar15 = *pfVar5;
      fVar4 = pfVar7[2];
      fVar11 = *pfVar7 - fVar14;
      fVar13 = pfVar7[1] - fVar12;
      *param_1 = fVar11 * fVar15 * fVar11 + *param_1;
      param_1[1] = fVar13 * fVar15 * fVar11 + param_1[1];
      fVar9 = (fVar4 - fVar10) * fVar15;
      param_1[2] = fVar9 * fVar11 + param_1[2];
      param_1[3] = fVar13 * fVar15 * fVar13 + param_1[3];
      param_1[4] = fVar9 * fVar13 + param_1[4];
      param_1[5] = fVar9 * (fVar4 - fVar10) + param_1[5];
      fVar4 = pfVar7[5];
      fVar11 = pfVar7[3] - fVar14;
      fVar13 = pfVar7[4] - fVar12;
      fVar15 = pfVar5[1];
      *param_1 = fVar11 * fVar15 * fVar11 + *param_1;
      param_1[1] = fVar13 * fVar15 * fVar11 + param_1[1];
      fVar9 = (fVar4 - fVar10) * fVar15;
      param_1[2] = fVar9 * fVar11 + param_1[2];
      param_1[3] = fVar13 * fVar15 * fVar13 + param_1[3];
      param_1[4] = fVar9 * fVar13 + param_1[4];
      pfVar7 = pfVar7 + 0xc;
      pfVar5 = pfVar5 + 4;
      iVar8 = iVar8 + -1;
      param_1[5] = fVar9 * (fVar4 - fVar10) + param_1[5];
    } while (iVar8 != 0);
  }
  if (iVar6 < param_2) {
    pfVar5 = param_3 + iVar6 * 3;
    do {
      fVar15 = *(float *)(param_4 + iVar6 * 4);
      fVar4 = pfVar5[2];
      fVar11 = *pfVar5 - fVar14;
      fVar13 = pfVar5[1] - fVar12;
      *param_1 = fVar11 * fVar15 * fVar11 + *param_1;
      param_1[1] = fVar13 * fVar15 * fVar11 + param_1[1];
      fVar9 = (fVar4 - fVar10) * fVar15;
      param_1[2] = fVar9 * fVar11 + param_1[2];
      param_1[3] = fVar13 * fVar15 * fVar13 + param_1[3];
      param_1[4] = fVar9 * fVar13 + param_1[4];
      iVar6 = iVar6 + 1;
      pfVar5 = pfVar5 + 3;
      param_1[5] = fVar9 * (fVar4 - fVar10) + param_1[5];
    } while (iVar6 < param_2);
  }
  return;
}

// FUN_008a5080 @ 0x008a5080 (SporeApp(V2).c:732380) [ci_lift, regvars]
float * FUN_008a5080_ghidra(undefined4 param_1, float *param_2)
{
  float fVar1;
  float *in_EAX;
  char cVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float in_XMM6_Da;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar3 = in_EAX[4];
  fVar5 = in_EAX[1];
  fVar7 = in_EAX[2];
  fVar8 = *in_EAX - in_XMM6_Da;
  fVar4 = in_EAX[3] - in_XMM6_Da;
  fVar6 = in_EAX[5] - in_XMM6_Da;
  fVar9 = fVar6 * fVar4 - fVar3 * fVar3;
  fVar1 = ABS(fVar9);
  fVar10 = fVar3 * fVar7 - fVar6 * fVar5;
  fVar11 = fVar3 * fVar5 - fVar4 * fVar7;
  fVar3 = fVar7 * fVar5 - fVar3 * fVar8;
  fVar7 = fVar6 * fVar8 - fVar7 * fVar7;
  fVar5 = fVar4 * fVar8 - fVar5 * fVar5;
  cVar2 = fVar1 < ABS(fVar10);
  if ((bool)cVar2) {
    fVar1 = ABS(fVar10);
  }
  if (fVar1 < ABS(fVar11)) {
    cVar2 = '\x02';
    fVar1 = ABS(fVar11);
  }
  fVar4 = ABS(fVar7);
  if (fVar1 < fVar4) {
    cVar2 = '\x03';
    fVar1 = fVar4;
  }
  if (fVar1 < ABS(fVar3)) {
    cVar2 = '\x04';
    fVar1 = ABS(fVar3);
  }
  if (fVar1 < ABS(fVar5)) {
    cVar2 = '\x05';
  }
  if (cVar2 != '\0') {
    if ((cVar2 != '\x01') && (cVar2 != '\x03')) {
      *param_2 = fVar11;
      param_2[2] = fVar5;
      param_2[1] = fVar3;
      return param_2;
    }
    *param_2 = fVar10;
    param_2[1] = fVar7;
    param_2[2] = fVar3;
    return param_2;
  }
  *param_2 = fVar9;
  param_2[2] = fVar11;
  param_2[1] = fVar10;
  return param_2;
}

// FUN_008a5240 @ 0x008a5240 (SporeApp(V2).c:732450) [ci_lift, regvars]
float * FUN_008a5240_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_EAX;
  undefined1 uVar8;
  
  fVar5 = *in_EAX - param_1;
  fVar1 = in_EAX[3];
  fVar2 = in_EAX[5];
  fVar3 = in_EAX[2];
  fVar4 = in_EAX[4];
  fVar7 = ABS(in_EAX[1]);
  uVar8 = ABS(fVar5) < fVar7;
  fVar6 = ABS(fVar5);
  if ((bool)uVar8) {
    fVar6 = fVar7;
  }
  fVar7 = ABS(fVar3);
  if (fVar6 < fVar7) {
    uVar8 = 2;
    fVar6 = fVar7;
  }
  fVar7 = ABS(fVar1 - param_1);
  if (fVar6 < fVar7) {
    uVar8 = 3;
    fVar6 = fVar7;
  }
  if (fVar6 < ABS(fVar4)) {
    uVar8 = 4;
    fVar6 = ABS(fVar4);
  }
  if (ABS(fVar2 - param_1) <= fVar6) {
    switch(uVar8) {
    case 0: ;
    case 1: ;
      *(float *)this = -in_EAX[1];
      *(float *)((int)this + 4) = fVar5;
      *(undefined4 *)((int)this + 8) = 0;
      return this;
    case 2: ;
      *(undefined4 *)((int)this + 4) = 0;
      *(float *)this = fVar3;
      *(float *)((int)this + 8) = -fVar5;
      return this;
    case 3: ;
    case 4: ;
      *(undefined4 *)this = 0;
      *(float *)((int)this + 4) = -fVar4;
      *(float *)((int)this + 8) = fVar1 - param_1;
      return this;
    }
  }
  *(undefined4 *)this = 0;
  *(float *)((int)this + 4) = -(fVar2 - param_1);
  *(float *)((int)this + 8) = fVar4;
  return this;
}

// FUN_008a53e0 @ 0x008a53e0 (SporeApp(V2).c:732517) [ci_lift, regvars]
float * FUN_008a53e0_ghidra(float *param_1, float *param_2)
{
  float fVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar2;
  float *extraout_ECX_02;
  float *extraout_EDX;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar5 = param_2[3];
  fVar6 = *param_2;
  fVar1 = param_2[4];
  fVar7 = param_2[5] + fVar6 + fVar5;
  fVar4 = ((((fVar6 + fVar5) * param_2[5] + fVar6 * fVar5) - param_2[1] * param_2[1]) -
          param_2[2] * param_2[2]) - fVar1 * fVar1;
  fVar8 = fVar4 - fVar7 * fVar7 * 0.33333334;
  fVar6 = param_2[1];
  fVar5 = (fVar4 * 0.33333334 - fVar7 * fVar7 * 0.074074075) * fVar7 -
          ((((fVar1 * param_2[2] * fVar6 * 2.0 + param_2[5] * *param_2 * fVar5) -
            fVar1 * fVar1 * *param_2) - param_2[2] * param_2[2] * fVar5) -
          fVar6 * fVar6 * param_2[5]);
  fVar6 = fVar8 * fVar8 * fVar8 * 0.037037037 + fVar5 * fVar5 * 0.25;
  if (1.1920929e-07 < fVar6) {
    *param_1 = 1.0;
    param_1[1] = 1.0;
    param_1[2] = 1.0;
    return param_1;
  }
  if (-1.1920929e-07 <= fVar6) {
    if (0.0 <= fVar5) {
      fVar3 = (float10)ghidra_CIpow();
      uVar2 = extraout_ECX_01;
    }
    else {
      fVar3 = (float10)ghidra_CIpow();
      fVar3 = -fVar3;
      uVar2 = extraout_ECX_00;
    }
    fVar5 = fVar7 * 0.33333334 + (float)fVar3;
    if (ABS(fVar7 * 0.33333334 - (float)fVar3 * 2.0) < ABS(fVar5)) {
      FUN_008a5240(param_1,fVar5);
      return extraout_ECX_02;
    }
  }
  else {
    fVar3 = (float10)fpatan(SQRT(-(float10)fVar6),(float10)fVar5 * (float10)-0.5);
    ghidra_CIpow();
    fcos((float10)(float)fVar3 * (float10)0.33333334);
    fsin((float10)(float)fVar3 * (float10)0.33333334);
    uVar2 = extraout_ECX;
  }
  FUN_008a5080(uVar2,param_1);
  return extraout_EDX;
}

// FUN_008a5700 @ 0x008a5700 (SporeApp(V2).c:732582)
void FUN_008a5700(void *this, int param_1, int *param_2)
{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  *(undefined4 *)((int)this + 0x2c) = 0x7fffffff;
  if (0 < param_1) {
    iVar5 = 0;
    do {
      pbVar7 = (byte *)((iVar5 + (uint)*(byte *)((int)this + 0xd) * 4) * 3 + param_2[1]);
      pbVar6 = (byte *)((iVar5 + (uint)*(byte *)((int)this + 0xc) * 4) * 3 + *param_2);
      pbVar4 = (byte *)((iVar5 + (uint)*(byte *)((int)this + 0xe) * 4) * 3 + param_2[2]);
      iVar3 = (uint)pbVar6[2] * (uint)pbVar6[2] + (uint)pbVar7[2] * (uint)pbVar7[2] +
              (uint)pbVar4[2] * (uint)pbVar4[2];
      if (iVar3 < *(int *)((int)this + 0x2c)) {
        bVar1 = *pbVar7;
        bVar2 = *pbVar4;
        *(float *)((int)this + 0x10) = (float)*pbVar6 * 0.032258064;
        *(float *)((int)this + 0x14) = (float)bVar1 * 0.015873017;
        *(float *)((int)this + 0x18) = (float)bVar2 * 0.032258064;
        bVar1 = pbVar4[1];
        bVar2 = pbVar7[1];
        *(float *)((int)this + 0x1c) = (float)pbVar6[1] * 0.032258064;
        *(float *)((int)this + 0x20) = (float)bVar2 * 0.015873017;
        *(float *)((int)this + 0x24) = (float)bVar1 * 0.032258064;
        *(char *)((int)this + 0x28) = (char)iVar5;
        *(int *)((int)this + 0x2c) = iVar3;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_1);
  }
  return;
}

// squish_ColourSet_RemapIndices @ 0x008a5840 (SporeApp(V2).c:732624)
void squish_ColourSet_RemapIndices(void *this, int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = (int *)((int)this + 0x104);
  do {
    if (*piVar2 == -1) {
      *(undefined1 *)(iVar1 + param_2) = 3;
    }
    else {
      *(undefined1 *)(iVar1 + param_2) = *(undefined1 *)(*piVar2 + param_1);
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 0x10);
  return;
}

// FUN_008a5880 @ 0x008a5880 (SporeApp(V2).c:732647) [ci_lift, frame]
void FUN_008a5880_ghidra(float *param_1, float *param_2, undefined4 *param_3, undefined1 *param_4)
{
  GHIDRA_FRAME(0x10);
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = FUN_008a4900(param_1);
  uVar3 = FUN_008a4900(param_2);
  if ((int)uVar2 < (int)uVar3) {
    iVar4 = 0;
    do {
      pbVar1 = (byte *)((int)&local_10 + iVar4);
      iVar4 = iVar4 + 1;
      *pbVar1 = (pbVar1[(int)param_3 - (int)&local_10] ^ 1) & 3;
      uVar5 = uVar2;
    } while (iVar4 < 0x10);
  }
  else {
    uVar5 = uVar3;
    if (uVar2 == uVar3) {
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      uVar3 = uVar2;
    }
    else {
      local_10 = *param_3;
      local_c = param_3[1];
      local_8 = param_3[2];
      local_4 = param_3[3];
      uVar3 = uVar2;
    }
  }
  FUN_008a4990(param_4,uVar5,uVar3);
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008a5920 @ 0x008a5920 (SporeApp(V2).c:732694)
void FUN_008a5920(void *this, int param_1)
{
  int iVar1;
  
  *(int *)((int)this + 4) = param_1;
  *(undefined ***)this = &PTR_LAB_01432218;
  iVar1 = (int)(*(float *)(param_1 + 4) * 255.0 + 0.5);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (0xff < iVar1) {
    iVar1 = 0xff;
  }
  *(char *)((int)this + 0xc) = (char)iVar1;
  iVar1 = (int)(*(float *)(param_1 + 8) * 255.0 + 0.5);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (0xff < iVar1) {
    iVar1 = 0xff;
  }
  *(char *)((int)this + 0xd) = (char)iVar1;
  iVar1 = (int)(*(float *)(param_1 + 0xc) * 255.0 + 0.5);
  if (iVar1 < 0) {
    *(undefined1 *)((int)this + 0xe) = 0;
    *(undefined4 *)((int)this + 0x30) = 0x7fffffff;
    return;
  }
  if (0xff < iVar1) {
    iVar1 = 0xff;
  }
  *(char *)((int)this + 0xe) = (char)iVar1;
  *(undefined4 *)((int)this + 0x30) = 0x7fffffff;
  return;
}

// FUN_008a59d0 @ 0x008a59d0 (SporeApp(V2).c:732733) [frame]
void FUN_008a59d0(void *this, undefined1 *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  local_10 = &DAT_014309f8;
  local_8 = &DAT_014309f8;
  local_c = &DAT_014315f8;
  FUN_008a5700(this,4,(int *)&local_10);
  if (*(int *)((int)this + 0x2c) < *(int *)((int)this + 0x30)) {
    squish_ColourSet_RemapIndices(*(void **)((int)this + 4),(int)this + 0x28,(int)&local_10);
    FUN_008a5880((float *)((int)this + 0x10),(float *)((int)this + 0x1c),&local_10,param_1);
    *(undefined4 *)((int)this + 0x30) = *(undefined4 *)((int)this + 0x2c);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_008a5a40 @ 0x008a5a40 (SporeApp(V2).c:732754) [frame]
void FUN_008a5a40(void *this, int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x148);
  uint uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
#define abStack_143 GHIDRA_FARR(byte, [227], 0x143)
#define local_40 GHIDRA_FARR(byte, [64], 0x40)
  
  uVar1 = param_3 * 4;
  *(undefined4 *)this = 0;
  *(undefined1 *)((int)this + 0x144) = 0;
  uVar8 = 0;
  pbVar5 = local_40;
  param_3 = 4;
  do {
    iVar4 = 0;
    uVar6 = uVar8;
    do {
      if (uVar6 < uVar1) {
        bVar3 = *(byte *)(uVar8 + iVar4 + param_1);
      }
      else {
        bVar3 = 0;
      }
      pbVar5[iVar4] = bVar3;
      iVar4 = iVar4 + 1;
      uVar6 = uVar6 + 1;
    } while (iVar4 < 0x10);
    uVar8 = uVar8 + param_2;
    pbVar5 = pbVar5 + 0x10;
    param_3 = param_3 + -1;
  } while (param_3 != 0);
  iVar4 = 0;
  piVar9 = (int *)((int)this + 0x104);
  do {
    iVar7 = 0;
    if (iVar4 != 0) {
      do {
        if (((local_40[iVar4 * 4] == local_40[iVar7 * 4]) &&
            (*(byte *)((int)piVar9 + (int)(abStack_143 + -(int)this)) == local_40[iVar7 * 4 + 1]))
           && (*(byte *)((int)piVar9 + (int)(abStack_143 + -(int)this + 1)) ==
               local_40[iVar7 * 4 + 2])) {
          iVar7 = *(int *)((int)this + iVar7 * 4 + 0x104);
          *(float *)((int)this + iVar7 * 4 + 0xc4) = *(float *)((int)this + iVar7 * 4 + 0xc4) + 1.0;
          *piVar9 = iVar7;
          goto LAB_008a5b89;
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 != iVar4);
    }
    bVar3 = local_40[iVar4 * 4 + 1];
    bVar2 = local_40[iVar4 * 4];
    iVar7 = *(int *)this;
    *(float *)((int)this + iVar7 * 0xc + 4) = (float)local_40[iVar4 * 4 + 2] * 0.003921569;
    iVar7 = iVar7 * 0xc;
    *(float *)((int)this + iVar7 + 8) = (float)bVar3 * 0.003921569;
    *(float *)((int)this + iVar7 + 0xc) = (float)bVar2 * 0.003921569;
    *(undefined4 *)((int)this + *(int *)this * 4 + 0xc4) = 0x3f800000;
    *piVar9 = *(int *)this;
    *(int *)this = *(int *)this + 1;
LAB_008a5b89: ;
    iVar4 = iVar4 + 1;
    piVar9 = piVar9 + 1;
    if (0xf < iVar4) {
      return;
    }
  } while( true );
}
#undef abStack_143
#undef local_40

// FUN_008a5ba0 @ 0x008a5ba0 (SporeApp(V2).c:732832) [frame]
undefined4 * FUN_008a5ba0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x68);
  int iVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
#define local_64 GHIDRA_FARR(float, [6], 0x64)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define afStack_40 GHIDRA_FARR(float, [16], 0x40)
  
  *(undefined4 *)((int)this + 0x270) = 0x7f7fffff;
  local_4c = 0.2126;
  local_48 = 0.7152;
  *(undefined4 *)((int)this + 0x1d8) = 0x3e59b3d0;
  local_44 = 0.0722;
  *(undefined4 *)((int)this + 0x1dc) = 0x3f371759;
  *(int **)((int)this + 4) = param_1;
  *(undefined ***)this = &PTR_LAB_01432220;
  *(undefined4 *)((int)this + 0x1e0) = 0x3d93dd98;
  iVar4 = *param_1;
  FUN_008a4a20(local_64,iVar4,(float *)(param_1 + 1),(int)(param_1 + 0x31));
  FUN_008a53e0(&local_4c,local_64);
  iVar7 = 0;
  fVar12 = 3.4028235e+38;
  if (3 < iVar4) {
    pfVar8 = (float *)(param_1 + 6);
    do {
      fVar13 = pfVar8[-4] * local_48 + pfVar8[-3] * local_44 + pfVar8[-5] * local_4c;
      afStack_40[iVar7] = fVar13;
      if (fVar13 < fVar12) {
        fVar12 = fVar13;
      }
      fVar13 = pfVar8[-1] * local_48 + pfVar8[-2] * local_4c + *pfVar8 * local_44;
      afStack_40[iVar7 + 1] = fVar13;
      if (fVar13 < fVar12) {
        fVar12 = fVar13;
      }
      fVar13 = pfVar8[2] * local_48 + pfVar8[3] * local_44 + pfVar8[1] * local_4c;
      afStack_40[iVar7 + 2] = fVar13;
      if (fVar13 < fVar12) {
        fVar12 = fVar13;
      }
      fVar13 = pfVar8[5] * local_48 + pfVar8[6] * local_44 + pfVar8[4] * local_4c;
      afStack_40[iVar7 + 3] = fVar13;
      if (fVar13 < fVar12) {
        fVar12 = fVar13;
      }
      iVar7 = iVar7 + 4;
      pfVar8 = pfVar8 + 0xc;
    } while (iVar7 < iVar4 + -3);
  }
  if (iVar7 < iVar4) {
    pfVar8 = (float *)(param_1 + iVar7 * 3 + 3);
    do {
      fVar13 = pfVar8[-1] * local_48 + pfVar8[-2] * local_4c + *pfVar8 * local_44;
      afStack_40[iVar7] = fVar13;
      if (fVar13 < fVar12) {
        fVar12 = fVar13;
      }
      iVar7 = iVar7 + 1;
      pfVar8 = pfVar8 + 3;
    } while (iVar7 < iVar4);
  }
  iVar7 = 0;
  if (0 < iVar4) {
    do {
      iVar9 = 0;
      fVar13 = 3.4028235e+38;
      if (3 < iVar4) {
        piVar10 = (int *)((int)this + iVar7 * 4 + 0x274);
        iVar9 = 0;
        do {
          fVar3 = afStack_40[iVar9];
          if (fVar3 == fVar12) {
            *piVar10 = iVar9;
            iVar7 = iVar7 + 1;
            piVar10 = piVar10 + 1;
          }
          else if ((fVar12 < fVar3) && (fVar3 < fVar13)) {
            fVar13 = fVar3;
          }
          fVar3 = afStack_40[iVar9 + 1];
          if (fVar3 == fVar12) {
            *piVar10 = iVar9 + 1;
            iVar7 = iVar7 + 1;
            piVar10 = piVar10 + 1;
          }
          else if ((fVar12 < fVar3) && (fVar3 < fVar13)) {
            fVar13 = fVar3;
          }
          fVar3 = afStack_40[iVar9 + 2];
          if (fVar3 == fVar12) {
            *piVar10 = iVar9 + 2;
            iVar7 = iVar7 + 1;
            piVar10 = piVar10 + 1;
          }
          else if ((fVar12 < fVar3) && (fVar3 < fVar13)) {
            fVar13 = fVar3;
          }
          fVar3 = afStack_40[iVar9 + 3];
          if (fVar3 == fVar12) {
            *piVar10 = iVar9 + 3;
            iVar7 = iVar7 + 1;
            piVar10 = piVar10 + 1;
          }
          else if ((fVar12 < fVar3) && (fVar3 < fVar13)) {
            fVar13 = fVar3;
          }
          iVar9 = iVar9 + 4;
        } while (iVar9 < iVar4 + -3);
      }
      if (iVar9 < iVar4) {
        piVar10 = (int *)((int)this + iVar7 * 4 + 0x274);
        do {
          fVar3 = afStack_40[iVar9];
          if (fVar3 == fVar12) {
            *piVar10 = iVar9;
            iVar7 = iVar7 + 1;
            piVar10 = piVar10 + 1;
          }
          else if ((fVar12 < fVar3) && (fVar3 < fVar13)) {
            fVar13 = fVar3;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar4);
      }
      fVar12 = fVar13;
    } while (iVar7 < iVar4);
  }
  iVar7 = *(int *)((int)this + 4);
  *(undefined4 *)((int)this + 0x264) = 0;
  *(undefined4 *)((int)this + 0x268) = 0;
  *(undefined4 *)((int)this + 0x26c) = 0;
  iVar9 = 0;
  if (3 < iVar4) {
    param_1 = (int *)((iVar4 - 4U >> 2) + 1);
    iVar9 = (int)param_1 * 4;
    puVar11 = (undefined4 *)((int)this + 0x198);
    pfVar8 = (float *)((int)this + 0x20);
    do {
      iVar5 = puVar11[0x37];
      pfVar8[0x2e] = *(float *)(iVar7 + 4 + iVar5 * 0xc);
      pfVar8[0x2f] = *(float *)(iVar7 + 8 + iVar5 * 0xc);
      pfVar8[0x30] = *(float *)(iVar7 + 0xc + iVar5 * 0xc);
      *puVar11 = *(undefined4 *)(iVar7 + 0xc4 + iVar5 * 4);
      fVar12 = *(float *)(iVar7 + 0xc4 + iVar5 * 4);
      iVar1 = iVar7 + 4 + iVar5 * 0xc;
      fVar14 = *(float *)(iVar7 + 4 + iVar5 * 0xc) * fVar12;
      fVar15 = *(float *)(iVar1 + 4) * fVar12;
      fVar12 = *(float *)(iVar1 + 8) * fVar12;
      pfVar8[-2] = fVar14;
      pfVar8[-1] = fVar15;
      *pfVar8 = fVar12;
      fVar13 = *pfVar8;
      fVar3 = pfVar8[-1];
      *(float *)((int)this + 0x264) = pfVar8[-2] * fVar14 + *(float *)((int)this + 0x264);
      *(float *)((int)this + 0x268) = *(float *)((int)this + 0x268) + fVar3 * fVar15;
      *(float *)((int)this + 0x26c) = *(float *)((int)this + 0x26c) + fVar13 * fVar12;
      iVar1 = puVar11[0x38];
      pfVar2 = (float *)(iVar7 + 4 + iVar1 * 0xc);
      pfVar8[0x31] = *(float *)(iVar7 + 4 + iVar1 * 0xc);
      pfVar8[0x32] = pfVar2[1];
      pfVar8[0x33] = pfVar2[2];
      puVar11[1] = *(undefined4 *)(iVar7 + 0xc4 + iVar1 * 4);
      fVar12 = *(float *)(iVar7 + 0xc4 + iVar1 * 4);
      fVar14 = *pfVar2;
      fVar15 = pfVar2[1];
      fVar6 = pfVar2[2];
      pfVar8[1] = fVar14 * fVar12;
      pfVar8[2] = fVar15 * fVar12;
      pfVar8[3] = fVar6 * fVar12;
      fVar13 = pfVar8[3];
      fVar3 = pfVar8[2];
      *(float *)((int)this + 0x264) = pfVar8[1] * fVar14 * fVar12 + *(float *)((int)this + 0x264);
      *(float *)((int)this + 0x268) = *(float *)((int)this + 0x268) + fVar3 * fVar15 * fVar12;
      *(float *)((int)this + 0x26c) = *(float *)((int)this + 0x26c) + fVar13 * fVar6 * fVar12;
      iVar5 = puVar11[0x39];
      pfVar8[0x34] = *(float *)(iVar7 + 4 + iVar5 * 0xc);
      pfVar8[0x35] = *(float *)(iVar7 + 8 + iVar5 * 0xc);
      pfVar8[0x36] = *(float *)(iVar7 + 0xc + iVar5 * 0xc);
      puVar11[2] = *(undefined4 *)(iVar7 + 0xc4 + iVar5 * 4);
      fVar12 = *(float *)(iVar7 + 0xc4 + iVar5 * 4);
      iVar1 = iVar7 + 4 + iVar5 * 0xc;
      fVar14 = *(float *)(iVar7 + 4 + iVar5 * 0xc) * fVar12;
      fVar15 = *(float *)(iVar1 + 4) * fVar12;
      fVar12 = *(float *)(iVar1 + 8) * fVar12;
      pfVar8[4] = fVar14;
      pfVar8[5] = fVar15;
      pfVar8[6] = fVar12;
      fVar13 = pfVar8[6];
      fVar3 = pfVar8[5];
      *(float *)((int)this + 0x264) = pfVar8[4] * fVar14 + *(float *)((int)this + 0x264);
      *(float *)((int)this + 0x268) = *(float *)((int)this + 0x268) + fVar3 * fVar15;
      *(float *)((int)this + 0x26c) = *(float *)((int)this + 0x26c) + fVar13 * fVar12;
      iVar1 = puVar11[0x3a];
      pfVar2 = (float *)(iVar7 + 4 + iVar1 * 0xc);
      pfVar8[0x37] = *(float *)(iVar7 + 4 + iVar1 * 0xc);
      pfVar8[0x38] = pfVar2[1];
      pfVar8[0x39] = pfVar2[2];
      puVar11[3] = *(undefined4 *)(iVar7 + 0xc4 + iVar1 * 4);
      fVar12 = *(float *)(iVar7 + 0xc4 + iVar1 * 4);
      fVar14 = *pfVar2;
      fVar15 = pfVar2[1];
      fVar6 = pfVar2[2];
      pfVar8[7] = fVar14 * fVar12;
      pfVar8[8] = fVar15 * fVar12;
      pfVar8[9] = fVar6 * fVar12;
      fVar13 = pfVar8[8];
      fVar3 = pfVar8[9];
      *(float *)((int)this + 0x264) = fVar14 * fVar12 * pfVar8[7] + *(float *)((int)this + 0x264);
      *(float *)((int)this + 0x268) = *(float *)((int)this + 0x268) + fVar13 * fVar15 * fVar12;
      puVar11 = puVar11 + 4;
      pfVar8 = pfVar8 + 0xc;
      param_1 = (int *)((int)param_1 + -1);
      *(float *)((int)this + 0x26c) = *(float *)((int)this + 0x26c) + fVar3 * fVar6 * fVar12;
    } while (param_1 != (int *)0x0);
  }
  if (iVar9 < iVar4) {
    param_1 = (int *)(iVar4 - iVar9);
    puVar11 = (undefined4 *)((int)this + iVar9 * 4 + 0x198);
    pfVar8 = (float *)((int)this + iVar9 * 0xc + 0x20);
    do {
      iVar4 = puVar11[0x37];
      pfVar8[0x2e] = *(float *)(iVar7 + 4 + iVar4 * 0xc);
      pfVar8[0x2f] = *(float *)(iVar7 + 8 + iVar4 * 0xc);
      pfVar2 = (float *)(iVar7 + 4 + iVar4 * 0xc);
      pfVar8[0x30] = *(float *)(iVar7 + 0xc + iVar4 * 0xc);
      *puVar11 = *(undefined4 *)(iVar7 + 0xc4 + iVar4 * 4);
      fVar12 = *(float *)(iVar7 + 0xc4 + iVar4 * 4);
      fVar14 = *pfVar2;
      fVar15 = pfVar2[1];
      fVar6 = pfVar2[2];
      pfVar8[-2] = fVar14 * fVar12;
      pfVar8[-1] = fVar15 * fVar12;
      *pfVar8 = fVar6 * fVar12;
      fVar13 = pfVar8[-1];
      fVar3 = *pfVar8;
      *(float *)((int)this + 0x264) = pfVar8[-2] * fVar14 * fVar12 + *(float *)((int)this + 0x264);
      *(float *)((int)this + 0x268) = *(float *)((int)this + 0x268) + fVar13 * fVar15 * fVar12;
      puVar11 = puVar11 + 1;
      pfVar8 = pfVar8 + 3;
      param_1 = (int *)((int)param_1 + -1);
      *(float *)((int)this + 0x26c) = *(float *)((int)this + 0x26c) + fVar6 * fVar12 * fVar3;
    } while (param_1 != (int *)0x0);
  }
  return this;
}
#undef local_64
#undef local_4c
#undef local_48
#undef local_44
#undef afStack_40

// FUN_008a6430 @ 0x008a6430 (SporeApp(V2).c:733096) [frame]
float10 FUN_008a6430(int param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0xc8);
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  double dVar21;
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
  
  local_5c = **(int **)(param_1 + 4);
  iVar15 = 0;
  fVar20 = 0.0;
  fVar19 = 0.0;
  local_74 = 0.0;
  local_64 = 0.0;
  fVar17 = 0.0;
  local_58 = 0.0;
  fVar16 = 0.0;
  local_60 = 0.0;
  local_68 = 0.0;
  local_70 = 0.0;
  local_6c = 0.0;
  local_98 = 0.0;
  local_94 = 0.0;
  local_90 = 0.0;
  local_8c = 0.0;
  local_88 = 0.0;
  local_84 = 0.0;
  if (1 < local_5c) {
    iVar12 = (local_5c - 2U >> 1) + 1;
    pfVar7 = (float *)(param_1 + 0x24);
    pfVar9 = (float *)(param_1 + 0x224);
    iVar15 = iVar12 * 2;
    do {
      fVar3 = pfVar9[-0x10];
      fVar4 = *pfVar9;
      fVar16 = fVar3 * fVar3 + fVar16;
      pfVar8 = pfVar7 + -1;
      fVar17 = fVar4 * fVar4 + fVar17;
      pfVar13 = pfVar7 + -3;
      local_74 = fVar4 * fVar3 + local_74;
      pfVar11 = pfVar7 + -2;
      pfVar10 = pfVar7 + -1;
      fVar18 = pfVar9[-0xf];
      fVar5 = pfVar9[1];
      local_60 = fVar18 * fVar18 + local_60;
      local_58 = fVar5 * fVar5 + local_58;
      local_64 = fVar5 * fVar18 + local_64;
      pfVar14 = pfVar7 + 2;
      fVar20 = *pfVar7 * fVar18 + pfVar7[-3] * fVar3 + fVar20;
      fVar19 = pfVar7[1] * fVar18 + pfVar7[-2] * fVar3 + fVar19;
      local_98 = fVar20;
      fVar6 = *pfVar7;
      pfVar1 = pfVar7 + 1;
      pfVar2 = pfVar7 + 2;
      pfVar9 = pfVar9 + 2;
      pfVar7 = pfVar7 + 6;
      iVar12 = iVar12 + -1;
      local_88 = *pfVar1 * fVar5 + *pfVar11 * fVar4 + local_88;
      local_84 = *pfVar2 * fVar5 + *pfVar10 * fVar4 + local_84;
      local_94 = fVar19;
      local_90 = *pfVar14 * fVar18 + *pfVar8 * fVar3 + local_90;
      local_8c = fVar6 * fVar5 + *pfVar13 * fVar4 + local_8c;
      local_48 = fVar17;
      local_44 = fVar16;
    } while (iVar12 != 0);
  }
  if (iVar15 < local_5c) {
    fVar20 = *(float *)(param_1 + 0x1e4 + iVar15 * 4);
    fVar19 = *(float *)(param_1 + 0x224 + iVar15 * 4);
    local_68 = fVar20 * fVar20;
    iVar15 = iVar15 * 3 + 6;
    pfVar7 = (float *)(param_1 + iVar15 * 4);
    local_70 = fVar19 * fVar19;
    local_6c = fVar19 * fVar20;
    local_94 = pfVar7[1] * fVar20 + local_94;
    local_90 = pfVar7[2] * fVar20 + local_90;
    local_98 = *(float *)(param_1 + iVar15 * 4) * fVar20 + local_98;
    local_8c = *pfVar7 * fVar19 + local_8c;
    local_88 = pfVar7[1] * fVar19 + local_88;
    local_84 = pfVar7[2] * fVar19 + local_84;
  }
  local_70 = fVar17 + local_58 + local_70;
  local_6c = local_74 + local_64 + local_6c;
  local_68 = fVar16 + local_60 + local_68;
  if (local_70 == 0.0) {
    fVar17 = 1.0 / local_68;
    local_a4 = fVar17 * local_98;
    local_a0 = local_94 * fVar17;
    local_9c = local_90 * fVar17;
    local_bc = 0.0;
    local_b8 = 0.0;
    local_b4 = 0.0;
  }
  else if (local_68 == 0.0) {
    local_a4 = 0.0;
    local_b4 = 1.0 / local_70;
    local_a0 = 0.0;
    local_bc = local_b4 * local_8c;
    local_9c = 0.0;
    local_b8 = local_88 * local_b4;
    local_b4 = local_84 * local_b4;
  }
  else {
    local_b4 = 1.0 / (local_70 * local_68 - local_6c * local_6c);
    local_80 = local_98;
    local_a4 = (local_98 * local_70 - local_8c * local_6c) * local_b4;
    local_7c = local_94;
    local_a0 = (local_94 * local_70 - local_88 * local_6c) * local_b4;
    local_78 = local_90;
    local_9c = (local_90 * local_70 - local_84 * local_6c) * local_b4;
    local_bc = (local_8c * local_68 - local_98 * local_6c) * local_b4;
    local_b8 = (local_88 * local_68 - local_94 * local_6c) * local_b4;
    local_b4 = (local_84 * local_68 - local_90 * local_6c) * local_b4;
  }
  local_c8 = 1.0;
  local_c4 = 1.0;
  local_c0 = 1.0;
  local_b0 = 0.0;
  local_ac = 0.0;
  local_a8 = 0.0;
  pfVar7 = &local_9c;
  if (local_9c <= 0.0) {
    pfVar7 = &local_a8;
  }
  pfVar9 = &local_a0;
  if (local_a0 <= 0.0) {
    pfVar9 = &local_ac;
  }
  pfVar8 = &local_a4;
  if (local_a4 <= 0.0) {
    pfVar8 = &local_b0;
  }
  local_54 = *pfVar8;
  local_50 = *pfVar9;
  local_4c = *pfVar7;
  pfVar13 = &local_4c;
  if (1.0 <= *pfVar7) {
    pfVar13 = &local_c0;
  }
  pfVar7 = &local_50;
  if (1.0 <= *pfVar9) {
    pfVar7 = &local_c4;
  }
  pfVar9 = &local_54;
  if (1.0 <= *pfVar8) {
    pfVar9 = &local_c8;
  }
  pfVar8 = &local_b4;
  if (local_b4 <= 0.0) {
    pfVar8 = &local_a8;
  }
  pfVar11 = &local_b8;
  if (local_b8 <= 0.0) {
    pfVar11 = &local_ac;
  }
  pfVar10 = &local_bc;
  if (local_bc <= 0.0) {
    pfVar10 = &local_b0;
  }
  local_54 = *pfVar10;
  local_50 = *pfVar11;
  local_4c = *pfVar8;
  pfVar14 = &local_4c;
  if (1.0 <= *pfVar8) {
    pfVar14 = &local_c0;
  }
  pfVar8 = &local_50;
  if (1.0 <= *pfVar11) {
    pfVar8 = &local_c4;
  }
  pfVar11 = &local_54;
  if (1.0 <= *pfVar10) {
    pfVar11 = &local_c8;
  }
  local_80 = *pfVar11;
  local_7c = *pfVar8;
  local_78 = *pfVar14;
  local_c8 = *pfVar9 * 31.0;
  local_bc = 31.0;
  local_b4 = 31.0;
  local_b8 = 63.0;
  local_c4 = *pfVar7 * 63.0;
  local_a0 = local_c4 + 0.5;
  local_c0 = *pfVar13 * 31.0;
  local_9c = local_c0 + 0.5;
  local_a4 = local_c8 + 0.5;
  dVar21 = floor((double)local_a4);
  local_b0 = (float)dVar21;
  dVar21 = floor((double)local_a0);
  local_ac = (float)dVar21;
  dVar21 = floor((double)local_9c);
  local_a8 = (float)dVar21;
  local_a4 = local_b0 * 0.032258064;
  local_a0 = local_ac * 0.015873017;
  local_9c = local_a8 * 0.032258064;
  local_c4 = local_7c * 63.0;
  local_c8 = local_80 * 31.0;
  local_c0 = local_b4 * local_78;
  local_bc = local_c8 + 0.5;
  local_b8 = local_c4 + 0.5;
  local_b4 = local_c0 + 0.5;
  dVar21 = floor((double)local_bc);
  local_b0 = (float)dVar21;
  dVar21 = floor((double)local_b8);
  local_ac = (float)dVar21;
  dVar21 = floor((double)local_b4);
  local_ac = local_ac * 0.015873017;
  local_b0 = local_b0 * 0.032258064;
  fVar18 = (float)dVar21 * 0.032258064;
  fVar17 = *(float *)(param_1 + 0x1e0);
  fVar20 = *(float *)(param_1 + 0x264);
  fVar16 = *(float *)(param_1 + 0x268);
  fVar19 = *(float *)(param_1 + 0x26c);
  fVar3 = *(float *)(param_1 + 0x1dc);
  fVar4 = *(float *)(param_1 + 0x1d8);
  *param_2 = local_a4;
  param_2[1] = local_a0;
  param_2[2] = local_9c;
  *param_3 = local_b0;
  param_3[1] = local_ac;
  param_3[2] = fVar18;
  return (float10)(fVar17 * (fVar19 + local_9c * local_9c * local_68 + fVar18 * fVar18 * local_70 +
                            ((local_9c * fVar18 * local_6c - local_9c * local_90) -
                            fVar18 * local_84) * 2.0) +
                   fVar3 * (fVar16 + local_a0 * local_a0 * local_68 + local_ac * local_ac * local_70
                           + ((local_a0 * local_ac * local_6c - local_a0 * local_94) -
                             local_ac * local_88) * 2.0) +
                  (local_a4 * local_a4 * local_68 + local_b0 * local_b0 * local_70 + fVar20 +
                  ((local_b0 * local_a4 * local_6c - local_a4 * local_98) - local_b0 * local_8c) *
                  2.0) * fVar4);
}
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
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

// FUN_008a7400 @ 0x008a7400 (SporeApp(V2).c:733381) [frame]
void FUN_008a7400(void *this, undefined1 *param_1)
{
  GHIDRA_FRAME(0x60);
  size_t _Size;
  int iVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 *puVar5;
  size_t sVar6;
  size_t sVar7;
  size_t sVar8;
  float10 fVar9;
#define local_60 GHIDRA_FVAR(float *, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  _Size = **(size_t **)((int)this + 4);
  local_44 = 0.0;
  local_40 = 0;
  local_3c = 0;
  local_50 = 0.0;
  local_4c = 0;
  local_48 = 0;
  local_5c = *(float *)((int)this + 0x270);
  if (0 < (int)_Size) {
    puVar5 = (undefined4 *)((int)this + 0x1e4);
    memset(&local_20,0,_Size);
    sVar6 = _Size;
    do {
      *puVar5 = puVar5[-0x13];
      puVar5[0x10] = 0;
      puVar5 = puVar5 + 1;
      sVar6 = sVar6 - 1;
    } while (sVar6 != 0);
  }
  if (-1 < (int)_Size) {
    local_60 = (float *)((int)this + _Size * 4 + 0x198);
    sVar6 = _Size;
    do {
      if ((int)sVar6 < (int)_Size) {
        sVar7 = _Size - sVar6;
        memset((void *)((int)&local_20 + sVar6),2,sVar7);
        pfVar3 = local_60;
        do {
          pfVar3[0x13] = *pfVar3 * 0.6666667;
          pfVar3[0x23] = *pfVar3 * 0.33333334;
          pfVar3 = pfVar3 + 1;
          sVar7 = sVar7 - 1;
        } while (sVar7 != 0);
      }
      if ((int)sVar6 <= (int)_Size) {
        pfVar3 = (float *)((int)this + _Size * 4 + 0x198);
        sVar7 = _Size;
        do {
          if ((int)sVar7 < (int)_Size) {
            sVar8 = _Size - sVar7;
            memset((void *)((int)&local_20 + sVar7),3,sVar8);
            pfVar4 = pfVar3;
            do {
              pfVar4[0x13] = *pfVar4 * 0.33333334;
              pfVar4[0x23] = *pfVar4 * 0.6666667;
              pfVar4 = pfVar4 + 1;
              sVar8 = sVar8 - 1;
            } while (sVar8 != 0);
          }
          if ((int)sVar7 <= (int)_Size) {
            puVar5 = (undefined4 *)((int)this + _Size * 4 + 0x198);
            sVar8 = _Size;
            do {
              if ((int)sVar8 < (int)_Size) {
                puVar5[0x23] = *puVar5;
                *(undefined1 *)((int)&local_20 + sVar8) = 1;
                puVar5[0x13] = 0;
              }
              fVar9 = FUN_008a6430((int)this,&local_38,&local_2c);
              if (fVar9 < (float10)local_5c) {
                local_44 = local_38;
                local_40 = local_34;
                local_3c = local_30;
                local_50 = local_2c;
                local_4c = local_28;
                local_48 = local_24;
                local_10 = local_20;
                local_c = local_1c;
                local_8 = local_18;
                local_4 = local_14;
                local_5c = (float)fVar9;
              }
              sVar8 = sVar8 - 1;
              puVar5 = puVar5 + -1;
            } while ((int)sVar7 <= (int)sVar8);
          }
          sVar7 = sVar7 - 1;
          pfVar3 = pfVar3 + -1;
        } while ((int)sVar6 <= (int)sVar7);
      }
      local_60 = local_60 + -1;
      sVar6 = sVar6 - 1;
    } while (-1 < (int)sVar6);
  }
  if (local_5c < *(float *)((int)this + 0x270)) {
    iVar1 = 0;
    if (0 < (int)_Size) {
      piVar2 = (int *)((int)this + 0x274);
      do {
        *(undefined1 *)((int)&local_20 + *piVar2) = *(undefined1 *)((int)&local_10 + iVar1);
        iVar1 = iVar1 + 1;
        piVar2 = piVar2 + 1;
      } while (iVar1 < (int)_Size);
    }
    iVar1 = 0;
    piVar2 = (int *)(*(int *)((int)this + 4) + 0x104);
    do {
      if (*piVar2 == -1) {
        *(undefined1 *)((int)&local_10 + iVar1) = 3;
      }
      else {
        *(undefined1 *)((int)&local_10 + iVar1) = *(undefined1 *)((int)&local_20 + *piVar2);
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < 0x10);
    FUN_008a5880(&local_44,&local_50,&local_10,param_1);
    *(float *)((int)this + 0x270) = local_5c;
  }
  return;
}
#undef local_60
#undef local_5c
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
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

// FUN_008a76e0 @ 0x008a76e0 (SporeApp(V2).c:733531) [frame]
void FUN_008a76e0(int param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x430);
#define local_430 GHIDRA_FARR(undefined1, [52], 0x430)
#define local_3fc GHIDRA_FARR(int, [82], 0x3fc)
#define local_2b4 GHIDRA_FARR(undefined1, [692], 0x2b4)
  
  FUN_008a5a40(local_3fc,param_1,param_3,param_4);
  if (local_3fc[0] == 1) {
    FUN_008a5920(local_430,(int)local_3fc);
    FUN_008a59d0(local_430,(undefined1 *)(param_2 + 8));
    return;
  }
  FUN_008a5ba0(local_2b4,local_3fc);
  FUN_008a7400(local_2b4,(undefined1 *)(param_2 + 8));
  return;
}
#undef local_430
#undef local_3fc
#undef local_2b4

// FUN_008a7790 @ 0x008a7790 (SporeApp(V2).c:733605)
#undef DAT_01667a4c
#undef DAT_01667a50
#undef DAT_01667a54
#define DAT_01667a4c (*(undefined4 *)GIMG(0x1667a4c))
#define DAT_01667a50 (*(undefined4 *)GIMG(0x1667a50))
#define DAT_01667a54 (*(undefined4 *)GIMG(0x1667a54))
void FUN_008a7790(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  DAT_01667a4c = param_1;
  DAT_01667a50 = param_2;
  DAT_01667a54 = param_3;
  return;
}
#undef DAT_01667a4c
#undef DAT_01667a50
#undef DAT_01667a54
#define DAT_01667a4c (*(undefined * *)GIMG(0x1667a4c))
#define DAT_01667a50 (*(undefined * *)GIMG(0x1667a50))
#define DAT_01667a54 (*(undefined * *)GIMG(0x1667a54))

// FUN_008abf90 @ 0x008abf90 (SporeApp(V2).c:736122)
void FUN_008abf90(int param_1)
{
                    // WARNING: Subroutine does not return
  longjmp((int *)(param_1 + 0x5c),0x1101);
}

// FUN_008ac360 @ 0x008ac360 (SporeApp(V2).c:736206)
undefined4 FUN_008ac360(undefined4 param_1, undefined4 param_2)
{
  return param_2;
}

// FUN_008ac4c0 @ 0x008ac4c0 (SporeApp(V2).c:736274) [code_label]
void FUN_008ac4c0(uint *param_1, uint param_2, uint param_3)
{
  extern uint LAB_008abfb0();
  extern uint LAB_008abfe0();
  extern uint LAB_008ac010();
  extern uint LAB_008ac070();
  extern uint LAB_008ac0b0();
  extern uint LAB_008ac100();
  uint uVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  undefined2 uVar5;
  uint uVar6;
  
  uVar1 = *param_1;
  uVar2 = param_1[10];
  *param_1 = param_2;
  iVar3 = *(int *)(uVar2 + 0x8c);
  if (param_1[0xb] != 0) {
    while (param_2 < param_3) {
      pcVar4 = *(code **)(uVar2 + 0x70);
      if (pcVar4 == fnt_RoundToHalfGrid) {
        *(undefined2 *)(param_1 + 0xf) = 1;
      }
      else if (pcVar4 == (code *)&LAB_008ac070) {
        *(undefined2 *)(param_1 + 0xf) = 0;
      }
      else {
        if (pcVar4 == (code *)&LAB_008abfb0) {
          uVar5 = 2;
          goto LAB_008ac57e;
        }
        if (pcVar4 == (code *)&LAB_008abfe0) {
          *(undefined2 *)(param_1 + 0xf) = 3;
        }
        else if (pcVar4 == (code *)&LAB_008ac010) {
          *(undefined2 *)(param_1 + 0xf) = 4;
        }
        else if (pcVar4 == FUN_008ac360) {
          uVar5 = 5;
LAB_008ac57e: ;
          *(undefined2 *)(param_1 + 0xf) = uVar5;
        }
        else if (pcVar4 == (code *)&LAB_008ac0b0) {
          *(undefined2 *)(param_1 + 0xf) = 6;
        }
        else {
          if (pcVar4 != (code *)&LAB_008ac100) {
            uVar5 = 0xffff;
            goto LAB_008ac57e;
          }
          *(undefined2 *)(param_1 + 0xf) = 7;
        }
      }
      (*(code *)param_1[0xb])(param_1);
      if (param_1[0xb] == 0) break;
      uVar6 = (uint)*(byte *)*param_1;
      param_1[1] = uVar6;
      pcVar4 = *(code **)(iVar3 + uVar6 * 4);
      *param_1 = (uint)((byte *)*param_1 + 1);
      (*pcVar4)(param_1);
      param_2 = *param_1;
    }
    *param_1 = uVar1;
  }
  return;
}

// FUN_008ac5c0 @ 0x008ac5c0 (SporeApp(V2).c:736340)
void FUN_008ac5c0(uint *param_1, uint param_2, uint param_3)
{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  
  uVar1 = *param_1;
  *param_1 = param_2;
  iVar2 = *(int *)(param_1[10] + 0x8c);
  while (param_2 < param_3) {
    uVar4 = (uint)*(byte *)*param_1;
    param_1[1] = uVar4;
    pcVar3 = *(code **)(iVar2 + uVar4 * 4);
    *param_1 = (uint)((byte *)*param_1 + 1);
    (*pcVar3)(param_1);
    param_2 = *param_1;
  }
  *param_1 = uVar1;
  return;
}

// FUN_008ad3c0 @ 0x008ad3c0 (SporeApp(V2).c:736756)
void FUN_008ad3c0(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 0x20);
  iVar5 = *(int *)(iVar1 + -4);
  puVar4 = (undefined4 *)(iVar1 + -4);
  puVar3 = puVar4 + -iVar5;
  uVar2 = *puVar3;
  if (iVar5 != 0) {
    do {
      *puVar3 = puVar3[1];
      puVar3 = puVar3 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    puVar4 = (undefined4 *)(iVar1 + -8);
  }
  *puVar4 = uVar2;
  *(undefined4 **)(param_1 + 0x20) = puVar4 + 1;
  return;
}

// FUN_008ad430 @ 0x008ad430 (SporeApp(V2).c:736785) [ci_lift, vcall_unknown_this]
void FUN_008ad430_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  iVar4 = *(int *)(param_1 + 0x28);
  piVar1 = *(int **)(param_1 + 8);
  iVar2 = **(int **)(param_1 + 0x20);
  *(int *)(param_1 + 0x34) = iVar2;
  *(int *)(param_1 + 0x30) = iVar2;
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    iVar3 = (**(code **)(param_1 + 0x48))
                      (param_1,*(undefined4 *)(*piVar1 + iVar2 * 4),
                       *(undefined4 *)(piVar1[1] + iVar2 * 4));
    iVar4 = (**(code **)(iVar4 + 0x70))(param_1,iVar3,0);
    (**(code **)(param_1 + 0x44))(param_1,piVar1,iVar2,iVar4 - iVar3);
    return;
  }
  (**(code **)(param_1 + 0x44))(param_1,piVar1,iVar2,0);
  return;
}

// FUN_008ade50 @ 0x008ade50 (SporeApp(V2).c:737256) [ci_lift, vcall_unknown_this]
void FUN_008ade50_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = *(int **)(param_1 + 0xc);
  iVar3 = *(int *)(param_1 + 0x30) * 4;
  iVar2 = *(int *)(iVar3 + **(int **)(param_1 + 8));
  iVar3 = *(int *)(iVar3 + (*(int **)(param_1 + 8))[1]);
  if (*(short *)(param_1 + 0x3e) < 0) {
    *(undefined2 *)(param_1 + 0x3e) = 0;
    return;
  }
  do {
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
    iVar4 = **(int **)(param_1 + 0x20);
    iVar5 = (**(code **)(param_1 + 0x48))
                      (param_1,*(int *)(*piVar1 + iVar4 * 4) - iVar2,
                       *(int *)(piVar1[1] + iVar4 * 4) - iVar3);
    (**(code **)(param_1 + 0x44))(param_1,piVar1,iVar4,-iVar5);
    *(short *)(param_1 + 0x3e) = *(short *)(param_1 + 0x3e) + -1;
  } while (-1 < *(short *)(param_1 + 0x3e));
  *(undefined2 *)(param_1 + 0x3e) = 0;
  return;
}

// FUN_008aded0 @ 0x008aded0 (SporeApp(V2).c:737288) [ci_lift, vcall_unknown_this]
void FUN_008aded0_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  iVar1 = **(int **)(param_1 + 0x20);
  piVar3 = *(int **)(param_1 + 0x20) + -1;
  *(int **)(param_1 + 0x20) = piVar3;
  iVar2 = *piVar3;
  iVar4 = (**(code **)(param_1 + 0x48))
                    (param_1,*(int *)(**(int **)(param_1 + 8) + iVar1 * 4) -
                             *(int *)(**(int **)(param_1 + 0xc) + iVar2 * 4),
                     *(int *)((*(int **)(param_1 + 8))[1] + iVar1 * 4) -
                     *(int *)((*(int **)(param_1 + 0xc))[1] + iVar2 * 4));
  (**(code **)(param_1 + 0x44))(param_1,*(undefined4 *)(param_1 + 8),iVar2,iVar4 >> 1);
  (**(code **)(param_1 + 0x44))(param_1,*(undefined4 *)(param_1 + 0xc),iVar1,(iVar4 >> 1) - iVar4);
  return;
}

// FUN_008ae420 @ 0x008ae420 (SporeApp(V2).c:737457)
void FUN_008ae420(undefined4 *param_1)
{
  uint *puVar1;
  byte *pbVar2;
  short sVar3;
  
  puVar1 = (uint *)param_1[8];
  pbVar2 = (byte *)*param_1;
  for (sVar3 = *(short *)(param_1 + 1) + -0xb0; -1 < sVar3; sVar3 = sVar3 + -1) {
    *puVar1 = (uint)*pbVar2;
    puVar1 = puVar1 + 1;
    pbVar2 = pbVar2 + 1;
  }
  *param_1 = pbVar2;
  param_1[8] = puVar1;
  return;
}

// FUN_008ae460 @ 0x008ae460 (SporeApp(V2).c:737478)
void FUN_008ae460(int *param_1)
{
  ushort uVar1;
  uint *puVar2;
  byte *pbVar3;
  
  uVar1 = (ushort)*(byte *)*param_1;
  pbVar3 = (byte *)*param_1 + 1;
  puVar2 = (uint *)param_1[8];
  *param_1 = (int)pbVar3;
  while (uVar1 = uVar1 - 1, -1 < (short)uVar1) {
    *puVar2 = (uint)*pbVar3;
    puVar2 = puVar2 + 1;
    pbVar3 = pbVar3 + 1;
  }
  *param_1 = (int)pbVar3;
  param_1[8] = (int)puVar2;
  return;
}

// FUN_008ae600 @ 0x008ae600 (SporeApp(V2).c:737527) [ci_lift, vcall_unknown_this]
void FUN_008ae600_ghidra(int param_1)
{
  undefined4 uVar1;
  
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  uVar1 = (**(code **)(param_1 + 0x54))(param_1,**(undefined4 **)(param_1 + 0x20));
  **(undefined4 **)(param_1 + 0x20) = uVar1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 4;
  return;
}

// FUN_008ae630 @ 0x008ae630 (SporeApp(V2).c:737541) [ci_lift, vcall_unknown_this]
void FUN_008ae630_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  iVar1 = **(int **)(param_1 + 0x20);
  piVar2 = *(int **)(param_1 + 0x10);
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    uVar3 = (**(code **)(param_1 + 0x4c))
                      (param_1,*(undefined4 *)(piVar2[2] + iVar1 * 4),
                       *(undefined4 *)(piVar2[3] + iVar1 * 4));
    **(undefined4 **)(param_1 + 0x20) = uVar3;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 4;
    return;
  }
  uVar3 = (**(code **)(param_1 + 0x48))
                    (param_1,*(undefined4 *)(*piVar2 + iVar1 * 4),
                     *(undefined4 *)(piVar2[1] + iVar1 * 4));
  **(undefined4 **)(param_1 + 0x20) = uVar3;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 4;
  return;
}

// FUN_008ae690 @ 0x008ae690 (SporeApp(V2).c:737569) [ci_lift, vcall_unknown_this]
void FUN_008ae690_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  iVar1 = **(int **)(param_1 + 0x20);
  piVar3 = *(int **)(param_1 + 0x20) + -1;
  *(int **)(param_1 + 0x20) = piVar3;
  iVar2 = *piVar3;
  piVar3 = *(int **)(param_1 + 0x10);
  iVar4 = (**(code **)(param_1 + 0x48))
                    (param_1,*(undefined4 *)(*piVar3 + iVar2 * 4),
                     *(undefined4 *)(piVar3[1] + iVar2 * 4));
  (**(code **)(param_1 + 0x44))(param_1,piVar3,iVar2,iVar1 - iVar4);
  if (piVar3 == *(int **)(param_1 + 0x24)) {
    *(undefined4 *)(piVar3[2] + iVar2 * 4) = *(undefined4 *)(*piVar3 + iVar2 * 4);
    *(undefined4 *)(piVar3[3] + iVar2 * 4) = *(undefined4 *)(piVar3[1] + iVar2 * 4);
  }
  return;
}

// FUN_008ae6f0 @ 0x008ae6f0 (SporeApp(V2).c:737596) [ci_lift, vcall_unknown_this]
void FUN_008ae6f0_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  
  iVar1 = *(int *)(param_1 + 0x28);
  iVar2 = *(int *)(param_1 + 0x20);
  piVar7 = (int *)(iVar2 + -4);
  iVar3 = *(int *)(iVar2 + -8);
  iVar4 = *piVar7;
  piVar5 = *(int **)(param_1 + 8);
  if ((*(int *)(param_1 + 4) - 1U & 1) != 0) {
    uVar6 = (**(code **)(param_1 + 0x4c))
                      (param_1,(int)*(short *)(piVar5[4] + iVar3 * 2) -
                               (int)*(short *)(*(int *)(*(int *)(param_1 + 0xc) + 0x10) + iVar4 * 2)
                       ,(int)*(short *)(piVar5[5] + iVar3 * 2) -
                        (int)*(short *)(*(int *)(*(int *)(param_1 + 0xc) + 0x14) + iVar4 * 2));
    uVar6 = (**(code **)(iVar1 + 0x98))(iVar1,uVar6);
    *(undefined4 *)(iVar2 + -8) = uVar6;
    *(int **)(param_1 + 0x20) = piVar7;
    return;
  }
  uVar6 = (**(code **)(param_1 + 0x48))
                    (param_1,*(int *)(*piVar5 + iVar3 * 4) -
                             *(int *)(**(int **)(param_1 + 0xc) + iVar4 * 4),
                     *(int *)(piVar5[1] + iVar3 * 4) -
                     *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 4) + iVar4 * 4));
  *(undefined4 *)(iVar2 + -8) = uVar6;
  *(int **)(param_1 + 0x20) = piVar7;
  return;
}

// FUN_008aebe0 @ 0x008aebe0 (SporeApp(V2).c:737749) [ci_lift]
void FUN_008aebe0_ghidra(undefined4 *param_1)
{
  uint uVar1;
  int iVar2;
  
  param_1[8] = param_1[8] + -4;
  if (*(int *)param_1[8] == 0) {
    iVar2 = 1;
    do {
      uVar1 = (uint)*(byte *)*param_1;
      param_1[1] = uVar1;
      *param_1 = (byte *)*param_1 + 1;
      if (uVar1 == 0x1b) {
        if (iVar2 == 1) {
          return;
        }
      }
      else if (uVar1 == 0x58) {
        iVar2 = iVar2 + 1;
      }
      else if (uVar1 == 0x59) {
        iVar2 = iVar2 + -1;
      }
      else {
        FUN_008aeb00();
      }
    } while (iVar2 != 0);
  }
  return;
}

// fnt_Round @ 0x008aecf0 (SporeApp(V2).c:737809) [vcall_this]
void fnt_Round(int param_1)
{
  undefined4 uVar1;
  
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  uVar1 = (**(code **)(*(int *)(param_1 + 0x28) + 0x70))
                    ((void *)(param_1 + 0x28), param_1,**(undefined4 **)(param_1 + 0x20),0);
  **(undefined4 **)(param_1 + 0x20) = uVar1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 4;
  return;
}

// FUN_008aed30 @ 0x008aed30 (SporeApp(V2).c:737824) [ci_lift, code_label, vcall_unknown_this]
void FUN_008aed30_ghidra(int param_1)
{
  extern uint LAB_008aee59();
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar9 = *(int *)(param_1 + 0x28);
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  iVar1 = *(int *)(param_1 + 0x30);
  piVar2 = *(int **)(param_1 + 0xc);
  iVar3 = **(int **)(param_1 + 0x20);
  piVar4 = *(int **)(param_1 + 8);
  if ((piVar4 == *(int **)(param_1 + 0x24)) || (piVar2 == *(int **)(param_1 + 0x24))) {
    iVar6 = (**(code **)(param_1 + 0x4c))
                      (param_1,*(int *)(piVar2[2] + iVar3 * 4) - *(int *)(piVar4[2] + iVar1 * 4),
                       *(int *)(piVar2[3] + iVar3 * 4) - *(int *)(piVar4[3] + iVar1 * 4));
  }
  else {
    uVar5 = (**(code **)(param_1 + 0x4c))
                      (param_1,(int)*(short *)(piVar2[4] + iVar3 * 2) -
                               (int)*(short *)(piVar4[4] + iVar1 * 2),
                       (int)*(short *)(piVar2[5] + iVar3 * 2) -
                       (int)*(short *)(piVar4[5] + iVar1 * 2));
    iVar6 = (**(code **)(iVar9 + 0x98))(iVar9,uVar5);
  }
  if (*(int *)(iVar9 + 0x5c) != 0) {
    iVar8 = *(int *)(param_1 + 0x28);
    iVar7 = (**(code **)(param_1 + 0x58))(param_1);
    if (iVar6 < 0) {
      iVar10 = -iVar6 - iVar7;
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      iVar6 = -iVar6;
      if (iVar10 < *(int *)(iVar8 + 0x5c)) {
        iVar6 = iVar7;
      }
      iVar6 = -iVar6;
    }
    else {
      iVar10 = iVar6 - iVar7;
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      if (iVar10 < *(int *)(iVar8 + 0x5c)) {
        iVar6 = iVar7;
      }
    }
  }
  iVar8 = iVar6;
  if ((*(byte *)(param_1 + 4) & 4) != 0) {
    iVar8 = (**(code **)(iVar9 + 0x70))(param_1,iVar6,0);
  }
  if ((*(byte *)(param_1 + 4) & 8) != 0) {
    iVar9 = *(int *)(iVar9 + 0x6c);
    if (iVar6 < 0) {
      iVar9 = -iVar9;
      if (iVar8 <= iVar9) goto LAB_008aee59;
    }
    else if (iVar9 <= iVar8) goto LAB_008aee59;
    iVar8 = iVar9;
  }
LAB_008aee59: ;
  iVar9 = (**(code **)(param_1 + 0x48))
                    (param_1,*(int *)(*piVar2 + iVar3 * 4) -
                             *(int *)(**(int **)(param_1 + 8) + iVar1 * 4),
                     *(int *)(piVar2[1] + iVar3 * 4) -
                     *(int *)(*(int *)(*(int *)(param_1 + 8) + 4) + iVar1 * 4));
  (**(code **)(param_1 + 0x44))(param_1,piVar2,iVar3,iVar8 - iVar9);
  *(int *)(param_1 + 0x34) = iVar1;
  *(int *)(param_1 + 0x38) = iVar3;
  if ((*(byte *)(param_1 + 4) & 0x10) != 0) {
    *(int *)(param_1 + 0x30) = iVar3;
  }
  return;
}

// FUN_008af4a0 @ 0x008af4a0 (SporeApp(V2).c:738096) [ci_lift]
void FUN_008af4a0_ghidra(int param_1)
{
  FUN_008af3d0(*(undefined **)(param_1 + 0x44),*(short *)(*(int *)(param_1 + 0x28) + 0x82));
  return;
}

// FUN_008af4d0 @ 0x008af4d0 (SporeApp(V2).c:738105) [ci_lift]
void FUN_008af4d0_ghidra(int param_1)
{
  FUN_008af3d0(*(undefined **)(param_1 + 0x44),*(short *)(*(int *)(param_1 + 0x28) + 0x82) + 0x10);
  return;
}

// FUN_008af500 @ 0x008af500 (SporeApp(V2).c:738114) [ci_lift]
void FUN_008af500_ghidra(int param_1)
{
  FUN_008af3d0(*(undefined **)(param_1 + 0x44),*(short *)(*(int *)(param_1 + 0x28) + 0x82) + 0x20);
  return;
}

// FUN_008af530 @ 0x008af530 (SporeApp(V2).c:738123) [ci_lift]
void FUN_008af530_ghidra(int param_1)
{
  FUN_008af3d0(FUN_008ac460,*(short *)(*(int *)(param_1 + 0x28) + 0x82));
  return;
}

// FUN_008af560 @ 0x008af560 (SporeApp(V2).c:738132) [ci_lift]
void FUN_008af560_ghidra(int param_1)
{
  FUN_008af3d0(FUN_008ac460,*(short *)(*(int *)(param_1 + 0x28) + 0x82) + 0x10);
  return;
}

// FUN_008af5a0 @ 0x008af5a0 (SporeApp(V2).c:738141) [ci_lift]
void FUN_008af5a0_ghidra(int param_1)
{
  FUN_008af3d0(FUN_008ac460,*(short *)(*(int *)(param_1 + 0x28) + 0x82) + 0x20);
  return;
}

// FUN_008b0920 @ 0x008b0920 (SporeApp(V2).c:739072) [code_label]
void FUN_008b0920(int param_1, uint param_2_, undefined4 *param_3, ushort *param_4)
{
  byte param_2 = (byte)param_2_;
  extern uint LAB_008b0a39();
  byte *pbVar1;
  bool bVar2;
  bool bVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte bVar6;
  ushort uVar7;
  int iVar8;
  byte bVar9;
  short sVar10;
  ushort uVar11;
  byte bVar12;
  ushort uVar13;
  short sVar14;
  short sVar15;
  bool bVar16;
  ushort local_20;
  ushort local_1c;
  int local_14;
  ushort *local_8;
  
  pbVar4 = (byte *)*param_3;
  uVar13 = 0;
  bVar6 = 0;
  uVar11 = 0;
  local_1c = 0;
  if (*(char *)(param_1 + 8) == '\0') {
    uVar13 = 0;
    local_1c = 0;
    uVar11 = 0;
    if ((param_2 & 4) == 0) {
      if ((param_2 & 1) != 0) {
        uVar11 = (ushort)*pbVar4;
        pbVar4 = pbVar4 + 1;
      }
      if ((param_2 & 2) != 0) {
        bVar6 = *pbVar4;
        goto LAB_008b0c4e;
      }
    }
    else {
      uVar11 = (ushort)(*pbVar4 & 0xf);
      bVar6 = *pbVar4 >> 4;
LAB_008b0c4e: ;
      local_1c = (ushort)bVar6;
      uVar13 = (ushort)bVar6;
      pbVar4 = pbVar4 + 1;
    }
    sVar15 = 0;
    sVar14 = 0;
    if ((int)(short)uVar13 + (int)(short)uVar11 != 0) {
      uVar7 = 0;
      do {
        bVar6 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        local_14 = 0;
        do {
          if (sVar14 < (short)uVar11) {
            if ((bVar6 & 1) == 0) {
              uVar7 = uVar7 + *pbVar4;
              param_4[sVar14 + 1] = uVar7;
              sVar14 = sVar14 + 1;
              pbVar4 = pbVar4 + 1;
            }
            else {
              uVar7 = (ushort)*pbVar4 * 0x100 + (ushort)pbVar4[1];
              param_4[sVar14 + 1] = uVar7;
              sVar14 = sVar14 + 1;
              pbVar4 = pbVar4 + 2;
            }
          }
          else {
            if ((short)local_1c <= sVar15) break;
            if ((bVar6 & 1) == 0) {
              uVar7 = uVar7 + *pbVar4;
              pbVar5 = pbVar4 + 1;
            }
            else {
              pbVar5 = pbVar4 + 2;
              uVar7 = (ushort)*pbVar4 * 0x100 + (ushort)pbVar4[1];
            }
            param_4[sVar15 + 0x42] = uVar7;
            sVar15 = sVar15 + 1;
            pbVar4 = pbVar5;
          }
          if (sVar14 < (short)uVar11) {
            if ((bVar6 >> 1 & 1) == 0) {
              uVar7 = uVar7 + *pbVar4;
              param_4[sVar14 + 1] = uVar7;
              sVar14 = sVar14 + 1;
              pbVar4 = pbVar4 + 1;
            }
            else {
              uVar7 = (ushort)*pbVar4 * 0x100 + (ushort)pbVar4[1];
              param_4[sVar14 + 1] = uVar7;
              sVar14 = sVar14 + 1;
              pbVar4 = pbVar4 + 2;
            }
          }
          else {
            if ((short)local_1c <= sVar15) break;
            if ((bVar6 >> 1 & 1) == 0) {
              uVar7 = uVar7 + *pbVar4;
              pbVar5 = pbVar4 + 1;
            }
            else {
              pbVar5 = pbVar4 + 2;
              uVar7 = (ushort)*pbVar4 * 0x100 + (ushort)pbVar4[1];
            }
            param_4[sVar15 + 0x42] = uVar7;
            sVar15 = sVar15 + 1;
            pbVar4 = pbVar5;
          }
          if (sVar14 < (short)uVar11) {
            if ((bVar6 >> 2 & 1) == 0) {
              uVar7 = uVar7 + *pbVar4;
              pbVar5 = pbVar4 + 1;
              param_4[sVar14 + 1] = uVar7;
              sVar14 = sVar14 + 1;
            }
            else {
              pbVar5 = pbVar4 + 2;
              uVar7 = (ushort)*pbVar4 * 0x100 + (ushort)pbVar4[1];
              param_4[sVar14 + 1] = uVar7;
              sVar14 = sVar14 + 1;
            }
          }
          else {
            if ((short)local_1c <= sVar15) break;
            if ((bVar6 >> 2 & 1) == 0) {
              uVar7 = uVar7 + *pbVar4;
              pbVar5 = pbVar4 + 1;
            }
            else {
              pbVar5 = pbVar4 + 2;
              uVar7 = (ushort)*pbVar4 * 0x100 + (ushort)pbVar4[1];
            }
            param_4[sVar15 + 0x42] = uVar7;
            sVar15 = sVar15 + 1;
          }
          if (sVar14 < (short)uVar11) {
            if ((bVar6 >> 3 & 1) == 0) {
              uVar7 = uVar7 + *pbVar5;
              pbVar4 = pbVar5 + 1;
              param_4[sVar14 + 1] = uVar7;
              sVar14 = sVar14 + 1;
            }
            else {
              pbVar4 = pbVar5 + 2;
              uVar7 = (ushort)*pbVar5 * 0x100 + (ushort)pbVar5[1];
              param_4[sVar14 + 1] = uVar7;
              sVar14 = sVar14 + 1;
            }
          }
          else {
            pbVar4 = pbVar5;
            if ((short)local_1c <= sVar15) break;
            if ((bVar6 >> 3 & 1) == 0) {
              uVar7 = uVar7 + *pbVar5;
              pbVar4 = pbVar5 + 1;
            }
            else {
              pbVar4 = pbVar5 + 2;
              uVar7 = (ushort)*pbVar5 * 0x100 + (ushort)pbVar5[1];
            }
            param_4[sVar15 + 0x42] = uVar7;
            sVar15 = sVar15 + 1;
          }
          local_14 = local_14 + 4;
          bVar6 = bVar6 >> 4;
        } while (local_14 < 8);
      } while ((int)sVar15 + (int)sVar14 < (int)(short)uVar13 + (int)(short)uVar11);
    }
LAB_008b0eda: ;
    *param_4 = uVar11;
    param_4[0x41] = local_1c;
    *param_3 = pbVar4;
    return;
  }
  bVar2 = false;
  switch(param_2 & 3) {
  case 0: ;
    local_1c = 0;
    uVar11 = 0;
    goto switchD_008b0963_default;
  case 1: ;
    bVar12 = *pbVar4 & 0xf;
    bVar9 = *pbVar4 >> 4;
    break;
  case 3: ;
    bVar2 = true;
  case 2: ;
    bVar12 = *pbVar4;
    pbVar4 = pbVar4 + 1;
    bVar9 = *pbVar4;
    break;
  default: ;
    goto switchD_008b0963_default;
  }
  uVar11 = (ushort)bVar12;
  local_1c = (ushort)bVar9;
  pbVar4 = pbVar4 + 1;
switchD_008b0963_default: ;
  bVar12 = 0;
  bVar3 = false;
  sVar15 = 0;
  local_8 = param_4 + 1;
  sVar10 = 0;
  sVar14 = 0;
  do {
    if (sVar15 < (short)uVar11) {
      local_14 = (int)sVar15;
      sVar15 = sVar15 + 1;
      bVar16 = local_14 == 0;
      if (bVar16) {
        local_8 = param_4 + 1;
        uVar13 = 0;
        bVar6 = param_2 >> 4 & 1;
      }
      else {
LAB_008b0a39: ;
        if (!bVar16 && -1 < local_14) {
          if ((param_2 & 0x40) == 0) {
            bVar6 = 0;
          }
          else if (sVar14 == 0) {
            if (bVar3) {
              bVar12 = *pbVar4 & 0xf;
              pbVar4 = pbVar4 + 1;
              bVar3 = false;
              sVar14 = 3;
              bVar6 = bVar12;
            }
            else {
              bVar12 = *pbVar4 >> 4;
              bVar3 = true;
              sVar14 = 3;
              bVar6 = bVar12;
            }
          }
          else {
            bVar12 = bVar12 >> 1;
            sVar14 = sVar14 + -1;
            bVar6 = bVar12;
          }
        }
      }
    }
    else {
      if ((short)local_1c <= sVar10) break;
      local_14 = (int)sVar10;
      sVar10 = sVar10 + 1;
      bVar16 = local_14 == 0;
      if (!bVar16) goto LAB_008b0a39;
      local_8 = param_4 + 0x42;
      bVar6 = param_2 >> 5 & 1;
      uVar13 = 0;
    }
    if ((bVar6 & 1) == 0) {
      if (bVar3) {
        bVar9 = *pbVar4;
        pbVar5 = pbVar4 + 1;
        pbVar4 = pbVar4 + 1;
        local_20 = (ushort)(byte)(bVar9 << 4);
        local_20 = local_20 + (*pbVar5 >> 4);
      }
      else {
        local_20 = (ushort)*pbVar4;
        pbVar4 = pbVar4 + 1;
      }
    }
    else if (bVar2) {
      if (bVar3) {
        bVar9 = *pbVar4;
        pbVar5 = pbVar4 + 1;
        pbVar1 = pbVar4 + 2;
        pbVar4 = pbVar4 + 2;
        local_20 = (char)(bVar9 << 4) * 0x100 + (ushort)*pbVar5 * 0x10 + (ushort)(*pbVar1 >> 4);
      }
      else {
        local_20 = (char)*pbVar4 * 0x100 + (ushort)pbVar4[1];
        pbVar4 = pbVar4 + 2;
      }
    }
    else if (bVar3) {
      local_20 = (char)(*pbVar4 << 4) * 0x10 + (ushort)pbVar4[1];
      pbVar4 = pbVar4 + 2;
      bVar3 = false;
    }
    else {
      bVar9 = *pbVar4;
      pbVar5 = pbVar4 + 1;
      pbVar4 = pbVar4 + 1;
      local_20 = (char)bVar9 * 0x10 + (ushort)(*pbVar5 >> 4);
      bVar3 = true;
    }
    uVar13 = uVar13 + local_20;
    local_8[local_14] = uVar13;
  } while( true );
  if ((param_2 & 4) != 0) {
    iVar8 = (int)(short)local_1c;
    while (-1 < iVar8 + -1) {
      param_4[iVar8 + 0x42] = param_4[iVar8 + 0x41];
      iVar8 = iVar8 + -1;
    }
    local_1c = local_1c + 1;
  }
  if ((local_1c & 1) != 0) {
    iVar8 = (int)(short)local_1c;
    local_1c = local_1c + 1;
    param_4[iVar8 + 0x42] = (param_4 + iVar8 + 0x42)[-1];
  }
  if (bVar3) {
    pbVar4 = pbVar4 + 1;
  }
  goto LAB_008b0eda;
}

// FUN_008b0f10 @ 0x008b0f10 (SporeApp(V2).c:739395)
void FUN_008b0f10(undefined4 *param_1, uint param_2_, int param_3, short *param_4, short *param_5)
{
  byte param_2 = (byte)param_2_;
  byte *pbVar1;
  byte *pbVar2;
  short sVar3;
  
  pbVar1 = (byte *)*param_1;
  pbVar2 = pbVar1;
  switch(param_2 & 3) {
  case 0: ;
    sVar3 = *(short *)(param_3 + 2 + (uint)*pbVar1 * 2);
    pbVar2 = pbVar1 + 1;
    break;
  case 1: ;
    pbVar2 = pbVar1 + 2;
    sVar3 = (ushort)*pbVar1 * 0x100 + (ushort)pbVar1[1];
    break;
  case 2: ;
    sVar3 = (short)(char)*pbVar1 + *(short *)(param_3 + 0x104);
    pbVar2 = pbVar1 + 1;
    break;
  case 3: ;
    sVar3 = *(short *)(param_3 + 0x104);
    break;
  default: ;
    goto switchD_008b0f30_default;
  }
  *param_4 = sVar3;
switchD_008b0f30_default: ;
  *(short *)(param_3 + 0x104) = *param_4;
  switch(param_2 >> 2 & 3) {
  case 0: ;
    sVar3 = *(short *)(param_3 + 0x84 + (uint)*pbVar2 * 2);
    *param_5 = sVar3;
    *(short *)(param_3 + 0x106) = sVar3;
    *param_1 = pbVar2 + 1;
    return;
  case 1: ;
    sVar3 = (ushort)*pbVar2 * 0x100 + (ushort)pbVar2[1];
    *param_5 = sVar3;
    *(short *)(param_3 + 0x106) = sVar3;
    *param_1 = pbVar2 + 2;
    return;
  case 2: ;
    sVar3 = (short)(char)*pbVar2 + *(short *)(param_3 + 0x106);
    *param_5 = sVar3;
    *(short *)(param_3 + 0x106) = sVar3;
    *param_1 = pbVar2 + 1;
    return;
  case 3: ;
    *param_5 = *(short *)(param_3 + 0x106);
  }
  *(short *)(param_3 + 0x106) = *param_5;
  *param_1 = pbVar2;
  return;
}

// FUN_008b1040 @ 0x008b1040 (SporeApp(V2).c:739456) [regvars]
uint FUN_008b1040(undefined4 *param_1)
{
  undefined1 uVar1;
  undefined4 in_EAX;
  
  if (*(short *)(param_1 + 1) == 0) {
    *(undefined2 *)(param_1 + 1) = 1;
    return (uint)(*(byte *)*param_1 >> 4);
  }
  *(undefined2 *)(param_1 + 1) = 0;
  uVar1 = *(undefined1 *)*param_1;
  *param_1 = (undefined1 *)*param_1 + 1;
  return CONCAT31((int3)((uint)in_EAX >> 8),uVar1) & 0xffffff0f;
}

// FUN_008b1070 @ 0x008b1070 (SporeApp(V2).c:739474)
char FUN_008b1070(undefined4 param_1, undefined4 *param_2)
{
  char cVar1;
  byte *pbVar2;
  
  if (*(short *)(param_2 + 1) == 0) {
    cVar1 = *(char *)*param_2;
    *param_2 = (char *)*param_2 + 1;
    return cVar1;
  }
  cVar1 = *(char *)*param_2;
  pbVar2 = (byte *)((char *)*param_2 + 1);
  *param_2 = pbVar2;
  return (*pbVar2 >> 4) + cVar1 * '\x10';
}

// FUN_008b10a0 @ 0x008b10a0 (SporeApp(V2).c:739493) [ci_lift, code_label, regvars]
uint FUN_008b10a0_ghidra(int param_1_, int param_2_)
{
  short param_1 = (short)param_1_;
  short param_2 = (short)param_2_;
  extern uint LAB_008b10f3();
  short sVar1;
  ushort uVar2;
  short *in_EAX;
  uint uVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  short *psVar7;
  
  if (param_2 == 0) {
    sVar5 = *in_EAX;
    sVar1 = in_EAX[0x84];
    psVar7 = in_EAX + 1;
    uVar2 = in_EAX[0x82];
  }
  else {
    sVar5 = in_EAX[0x41];
    sVar1 = in_EAX[0x85];
    psVar7 = in_EAX + 0x42;
    uVar2 = in_EAX[0x83];
  }
  uVar3 = (uint)uVar2;
  if (param_1 == 0) {
    if ((short)uVar2 <= sVar1) {
      if (sVar1 <= (short)uVar2) {
        return uVar3;
      }
      param_1 = -1;
LAB_008b10f3: ;
      iVar4 = sVar5 + -1;
      if (iVar4 < 0) {
        return uVar3;
      }
      while ((short)uVar2 <= psVar7[iVar4]) {
        iVar4 = iVar4 + -1;
        if (iVar4 < 0) {
          return uVar3;
        }
      }
      iVar4 = iVar4 + 1 + (int)param_1;
      if (iVar4 < 0) {
        iVar4 = 0;
      }
      goto LAB_008b1150;
    }
    param_1 = 1;
  }
  else if (param_1 < 1) goto LAB_008b10f3;
  iVar6 = (int)sVar5;
  iVar4 = 0;
  if (iVar6 < 1) {
    return uVar3;
  }
  while (psVar7[iVar4] <= (short)uVar2) {
    iVar4 = iVar4 + 1;
    if (iVar6 <= iVar4) {
      return uVar3;
    }
  }
  iVar4 = iVar4 + -1 + (int)param_1;
  if (iVar6 <= iVar4) {
    return CONCAT22((short)((uint)(iVar6 + -1) >> 0x10),psVar7[iVar6 + -1]);
  }
LAB_008b1150: ;
  return CONCAT22((short)((uint)iVar4 >> 0x10),psVar7[iVar4]);
}

// FUN_008b19e0 @ 0x008b19e0 (SporeApp(V2).c:739993) [ci_lift, regvars]
undefined4 FUN_008b19e0_ghidra(void *this, int param_1, int param_2_, short *param_3, short *param_4, short *param_5)
{
  short param_2 = (short)param_2_;
  short *in_EAX;
  ushort uVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *unaff_EDI;
  bool bVar5;
  
  uVar4 = 1;
  if (param_1 != 0) {
    do {
      uVar1 = (ushort)*(byte *)this * 0x100 + (ushort)*(byte *)((int)this + 1);
      if (uVar1 == 0) {
        return uVar4;
      }
      sVar2 = (ushort)*(byte *)((int)this + 2) * 0x100 + (ushort)*(byte *)((int)this + 3);
      bVar5 = sVar2 != param_2;
      if (sVar2 != 1) {
        if (sVar2 == 2) {
          if (!bVar5) {
            *param_3 = (ushort)*(byte *)((int)this + 0xe) * 0x100 +
                       (ushort)*(byte *)((int)this + 0xf);
            *param_4 = (ushort)*(byte *)((int)this + 0x10) * 0x100 +
                       (ushort)*(byte *)((int)this + 0x11);
            *in_EAX = (ushort)*(byte *)((int)this + 0x16) * 0x100 +
                      (ushort)*(byte *)((int)this + 0x17);
            *param_5 = (ushort)*(byte *)((int)this + 0x1a) * 0x100 +
                       (ushort)*(byte *)((int)this + 0x1b);
            uVar3 = ~(int)(char)*(byte *)((int)this + 0x20) & 1;
LAB_008b1b64: ;
            uVar4 = 0;
            *unaff_EDI = uVar3;
          }
        }
        else if ((((sVar2 != 3) && (sVar2 != 4)) && (sVar2 != 5)) &&
                (((sVar2 != 6 && (sVar2 == 7)) && (!bVar5)))) {
          *param_3 = (ushort)*(byte *)((int)this + 4) * 0x100 + (ushort)*(byte *)((int)this + 5);
          *param_4 = (ushort)*(byte *)((int)this + 0xc) * 0x100 + (ushort)*(byte *)((int)this + 0xd)
          ;
          *in_EAX = (ushort)*(byte *)((int)this + 0xe) * 0x100 + (ushort)*(byte *)((int)this + 0xf);
          *param_5 = (ushort)*(byte *)((int)this + 6) * 0x100 + (ushort)*(byte *)((int)this + 7);
          uVar3 = (uint)*(byte *)((int)this + 0x15);
          goto LAB_008b1b64;
        }
      }
      this = (void *)((int)this + (uint)uVar1);
    } while (bVar5);
  }
  return uVar4;
}

// FUN_008b1f50 @ 0x008b1f50 (SporeApp(V2).c:740259) [code_label]
void FUN_008b1f50(byte *param_1)
{
  extern uint LAB_008b1fcd();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  int local_8;
  
  bVar4 = *param_1;
  bVar1 = param_1[1];
  iVar6 = *(int *)(param_1 + 8);
  iVar5 = 0;
  local_8 = 0;
  if (0 < iVar6) {
    bVar3 = **(byte **)(param_1 + 4) ^ bVar1;
    bVar2 = bVar4 & bVar3;
    while (bVar2 != 0) {
      local_8 = local_8 + 1;
      iVar6 = iVar6 + -1;
      if (iVar6 < 1) goto LAB_008b1fcd;
      bVar4 = bVar4 >> 1;
      if (bVar4 == 0) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
        bVar4 = 0x80;
        bVar3 = **(byte **)(param_1 + 4) ^ bVar1;
      }
      bVar2 = bVar4 & bVar3;
    }
    bVar3 = **(byte **)(param_1 + 4) ^ ~bVar1;
    bVar2 = bVar4 & bVar3;
    while (bVar2 != 0) {
      iVar6 = iVar6 + -1;
      iVar5 = iVar5 + 1;
      if (iVar6 < 1) break;
      bVar4 = bVar4 >> 1;
      if (bVar4 == 0) {
        *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
        bVar4 = 0x80;
        bVar3 = **(byte **)(param_1 + 4) ^ ~bVar1;
      }
      bVar2 = bVar4 & bVar3;
    }
  }
LAB_008b1fcd: ;
  *(int *)(param_1 + 8) = iVar6;
  *(int *)(param_1 + 0x10) = iVar5;
  *(int *)(param_1 + 0xc) = local_8;
  *param_1 = bVar4;
  return;
}

// FUN_008b20b0 @ 0x008b20b0 (SporeApp(V2).c:740315) [partial_var]
undefined4 FUN_008b20b0(void *this, int param_1, int param_2_, int param_3_, int param_4_, int param_5_)
{
  short param_2 = (short)param_2_;
  char param_3 = (char)param_3_;
  short param_4 = (short)param_4_;
  short param_5 = (short)param_5_;
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  bVar1 = false;
  if (param_3 != '\0') {
    return 0;
  }
  param_3 = 0;
  iVar3 = 0;
  do {
    if ((int)(uint)*(ushort *)(param_1 + 0x38) <= param_3) {
      if (!bVar1) {
        return 0;
      }
      break;
    }
    iVar2 = *(int *)(param_1 + 0x3c) + iVar3;
    bVar1 = false;
    if ((*(short *)(*(int *)(param_1 + 0x3c) + iVar3) == param_4) &&
       (*(short *)(iVar2 + 2) == param_5)) {
      bVar1 = true;
      iVar4 = iVar2;
    }
    param_3 = param_3 + 1;
    iVar3 = iVar3 + 0xc;
  } while (!bVar1);
  param_3 = 0;
  iVar3 = 0;
  do {
    iVar2 = iVar3;
    if (*(int *)(iVar4 + 4) <= param_3) {
      return 0;
    }
    param_3 = param_3 + 1;
    iVar3 = iVar2 + 0xc;
  } while (*(short *)(iVar2 + *(int *)(iVar4 + 8)) != param_2);
  *(short *)((int)this + 4) = param_4;
  *(short *)this = param_2;
  *(undefined1 *)((int)this + 2) = 0;
  *(short *)((int)this + 6) = param_5;
  *(undefined2 *)((int)this + 0x34) = *(undefined2 *)(iVar2 + 4 + *(int *)(iVar4 + 8));
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(iVar2 + 8 + *(int *)(iVar4 + 8));
  *(undefined4 *)((int)this + 0x30) = 0;
  return 1;
}

// FUN_008b2630 @ 0x008b2630 (SporeApp(V2).c:740577) [frame]
void FUN_008b2630(int param_1, undefined4 *param_2, int *param_3, int *param_4)
{
  GHIDRA_FRAME(0x118);
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  short sVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  ushort uVar10;
  short sVar11;
  int iVar12;
#define local_118 GHIDRA_FVAR(byte *, 0x118)
#define local_114 GHIDRA_FVAR(uint, 0x114)
#define local_110 GHIDRA_FARR(short, [2], 0x110)
#define local_10c GHIDRA_FARR(undefined2, [65], 0x10c)
#define local_8a GHIDRA_FVAR(undefined2, 0x8a)
#define local_8 GHIDRA_FVAR(undefined2, 0x8)
#define local_6 GHIDRA_FVAR(undefined2, 0x6)
  
  pbVar8 = (byte *)*param_2;
  sVar11 = 0;
  sVar6 = 0;
  if (*(char *)(param_1 + 8) == '\0') {
    bVar3 = *pbVar8;
    local_118 = pbVar8 + 1;
    local_114 = (uint)bVar3;
    if ((bVar3 & 0x10) == 0) {
      sVar11 = 0x1000;
    }
    else {
      bVar4 = *local_118;
      local_118 = pbVar8 + 3;
      sVar11 = (ushort)bVar4 * 0x100 + (ushort)pbVar8[2];
    }
    if ((bVar3 & 0x20) == 0) {
      sVar6 = 0x1000;
    }
    else {
      sVar6 = (ushort)*local_118 * 0x100 + (ushort)local_118[1];
      local_118 = local_118 + 2;
    }
    *param_3 = (int)sVar11 << 4;
    param_3[2] = (int)sVar6 << 4;
    local_8a = 0;
    local_8 = 0;
    local_10c[0] = 0;
    local_6 = 0;
    FUN_008b0f10(&local_118,bVar3,(int)local_10c,local_110,(short *)&local_114);
    param_3[1] = (int)local_110[0] << 0x10;
    param_3[3] = (int)(short)local_114 << 0x10;
    if ((bVar3 & 0x40) == 0) {
      uVar10 = (ushort)*local_118;
      pbVar8 = local_118 + 1;
    }
    else {
      pbVar8 = local_118 + 2;
      uVar10 = CONCAT11(*local_118,local_118[1]);
    }
    *(ushort *)(param_3 + 5) = uVar10;
    if (-1 < (char)bVar3) {
      param_3[4] = (uint)(ushort)((ushort)*pbVar8 * 0x100 + (ushort)pbVar8[1]);
      *param_2 = pbVar8 + 2;
      return;
    }
    param_3[4] = (uint)CONCAT21(CONCAT11(*pbVar8,pbVar8[1]),pbVar8[2]);
    *param_2 = pbVar8 + 3;
    return;
  }
  bVar5 = false;
  uVar7 = (uint)*pbVar8;
  pbVar8 = pbVar8 + 1;
  do {
    pbVar9 = pbVar8;
    switch(uVar7 % 6) {
    case 0: ;
      sVar6 = 0x1000;
      goto LAB_008b275a;
    case 1: ;
      sVar11 = (short)(char)*pbVar8;
      sVar6 = 0x1000;
      pbVar9 = pbVar8 + 1;
      break;
    case 2: ;
      sVar6 = 0x1000;
      goto LAB_008b26ae;
    case 3: ;
      if (*(char *)(param_1 + 0x35) == '\0') {
        sVar6 = (ushort)*pbVar8 * 0x100 + (ushort)pbVar8[1];
        sVar11 = (short)(char)pbVar8[2];
        pbVar9 = pbVar8 + 3;
      }
      else {
        sVar6 = (*pbVar8 + 1) * 0x20;
        sVar11 = (short)(char)pbVar8[1];
        pbVar9 = pbVar8 + 2;
      }
      break;
    case 4: ;
      if (*(char *)(param_1 + 0x35) == '\0') {
        sVar6 = (ushort)*pbVar8 * 0x100 + (ushort)pbVar8[1];
        pbVar8 = pbVar8 + 2;
      }
      else {
        sVar6 = (*pbVar8 + 1) * 0x20;
        pbVar8 = pbVar8 + 1;
      }
LAB_008b26ae: ;
      pbVar9 = pbVar8 + 2;
      sVar11 = (ushort)*pbVar8 * 0x100 + (ushort)pbVar8[1];
      break;
    case 5: ;
      sVar6 = 0;
LAB_008b275a: ;
      sVar11 = 0;
    }
    if (bVar5) {
      param_3[2] = (int)sVar6 << 4;
      param_3[3] = (int)sVar11 << 0x10;
      switch(uVar7 / 6) {
      case 0: ;
        bVar3 = *pbVar9;
        iVar12 = *param_4 - (uint)bVar3;
        *param_4 = iVar12;
        *(ushort *)(param_3 + 5) = (ushort)bVar3;
        param_3[4] = iVar12;
        *param_2 = pbVar9 + 1;
        return;
      case 1: ;
        bVar3 = *pbVar9;
        iVar12 = *param_4 - (uint)(ushort)(bVar3 + 0x100);
        *param_4 = iVar12;
        *(ushort *)(param_3 + 5) = bVar3 + 0x100;
        param_3[4] = iVar12;
        *param_2 = pbVar9 + 1;
        return;
      case 2: ;
        uVar10 = (ushort)*pbVar9 * 0x100 + (ushort)pbVar9[1];
        iVar12 = *param_4 - (uint)uVar10;
        *param_4 = iVar12;
        *(ushort *)(param_3 + 5) = uVar10;
        param_3[4] = iVar12;
        *param_2 = pbVar9 + 2;
        return;
      case 3: ;
        bVar3 = *pbVar9;
        bVar4 = pbVar9[1];
        iVar12 = *param_4;
        bVar2 = pbVar9[2];
        *(ushort *)(param_3 + 5) = CONCAT11(bVar3,bVar4) >> 7;
        param_3[4] = iVar12 - (CONCAT21(CONCAT11(bVar3,bVar4),bVar2) & 0x7fff);
        *param_2 = pbVar9 + 3;
        return;
      case 4: ;
        bVar3 = *pbVar9;
        bVar4 = pbVar9[1];
        bVar2 = pbVar9[2];
        *(ushort *)(param_3 + 5) = CONCAT11(bVar3,bVar4) >> 7;
        param_3[4] = CONCAT21(CONCAT11(bVar3,bVar4),bVar2) & 0x7fff;
        *param_2 = pbVar9 + 3;
        return;
      case 5: ;
        bVar3 = *pbVar9;
        bVar4 = pbVar9[1];
        bVar2 = pbVar9[2];
        bVar1 = pbVar9[3];
        *(ushort *)(param_3 + 5) = CONCAT11(bVar3,bVar4) >> 7;
        param_3[4] = CONCAT31(CONCAT21(CONCAT11(bVar3,bVar4),bVar2),bVar1) & 0x7fffff;
        *param_2 = pbVar9 + 4;
        return;
      case 6: ;
        bVar3 = pbVar9[2];
        bVar4 = pbVar9[3];
        bVar2 = pbVar9[4];
        *(ushort *)(param_3 + 5) = (ushort)*pbVar9 * 0x100 + (ushort)pbVar9[1];
        param_3[4] = (uint)CONCAT21(CONCAT11(bVar3,bVar4),bVar2);
        *param_2 = pbVar9 + 5;
        return;
      default: ;
        *(undefined2 *)(param_3 + 5) = 0;
        param_3[4] = 0;
        *param_2 = pbVar9;
        return;
      }
    }
    *param_3 = (int)sVar6 << 4;
    bVar5 = true;
    param_3[1] = (int)sVar11 << 0x10;
    uVar7 = uVar7 / 6;
    pbVar8 = pbVar9;
  } while( true );
}
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_8a
#undef local_8
#undef local_6

// FUN_008b2b30 @ 0x008b2b30 (SporeApp(V2).c:740775)
short FUN_008b2b30(int *param_1)
{
  char cVar1;
  byte bVar2;
  short sVar3;
  byte *pbVar4;
  
  if ((short)param_1[1] == 0) {
    cVar1 = *(char *)*param_1;
    pbVar4 = (byte *)((char *)*param_1 + 1);
    *param_1 = (int)pbVar4;
  }
  else {
    cVar1 = *(char *)*param_1;
    pbVar4 = (byte *)((char *)*param_1 + 1);
    *param_1 = (int)pbVar4;
    cVar1 = (*pbVar4 >> 4) + cVar1 * '\x10';
  }
  if ((short)param_1[1] == 0) {
    *(undefined2 *)(param_1 + 1) = 1;
    bVar2 = *pbVar4 >> 4;
  }
  else {
    *(undefined2 *)(param_1 + 1) = 0;
    bVar2 = *pbVar4 & 0xf;
    *param_1 = (int)(pbVar4 + 1);
  }
  sVar3 = cVar1 * 0x10 + (ushort)bVar2;
  if ((ushort)(sVar3 + 0x80U) < 0x100) {
    if ((short)param_1[1] == 0) {
      cVar1 = *(char *)*param_1;
      *param_1 = (int)((char *)*param_1 + 1);
      return sVar3 * 0x100 + (short)cVar1;
    }
    cVar1 = *(char *)*param_1;
    pbVar4 = (byte *)((char *)*param_1 + 1);
    *param_1 = (int)pbVar4;
    sVar3 = sVar3 * 0x100 + (short)(char)((*pbVar4 >> 4) + cVar1 * '\x10');
  }
  return sVar3;
}

// FUN_008b2be0 @ 0x008b2be0 (SporeApp(V2).c:740820) [ci_lift, regvars, unknown_ret]
undefined4 FUN_008b2be0_ghidra(short *param_1)
{
  char cVar1;
  byte bVar2;
  short sVar3;
  uint in_EAX;
  uint uVar4;
  byte *pbVar5;
  int unaff_EBX;
  int *unaff_ESI;
  
  uVar4 = in_EAX & 3;
  if (uVar4 == 1) {
    pbVar5 = (byte *)*unaff_ESI;
    if ((short)unaff_ESI[1] == 0) {
      *(undefined2 *)(unaff_ESI + 1) = 1;
      bVar2 = *pbVar5 >> 4;
    }
    else {
      *(undefined2 *)(unaff_ESI + 1) = 0;
      bVar2 = *pbVar5 & 0xf;
      *unaff_ESI = (int)(pbVar5 + 1);
    }
    sVar3 = (ushort)bVar2 + *(short *)(unaff_EBX + 0x104) + -8;
LAB_008b2c9f: ;
    *param_1 = sVar3;
  }
  else if (uVar4 == 2) {
    if ((short)unaff_ESI[1] == 0) {
      cVar1 = *(char *)*unaff_ESI;
      *unaff_ESI = (int)((char *)*unaff_ESI + 1);
    }
    else {
      cVar1 = *(char *)*unaff_ESI;
      pbVar5 = (byte *)((char *)*unaff_ESI + 1);
      *unaff_ESI = (int)pbVar5;
      cVar1 = (*pbVar5 >> 4) + cVar1 * '\x10';
    }
    sVar3 = (short)cVar1;
    if ((ushort)(sVar3 + 8U) < 0x10) {
      if (-1 < sVar3) {
        sVar3 = sVar3 + 1;
      }
      uVar4 = FUN_008b10a0(sVar3,0);
      sVar3 = (short)uVar4;
      goto LAB_008b2c9f;
    }
    *param_1 = *(short *)(unaff_EBX + 0x104) + sVar3;
  }
  else if (uVar4 == 3) {
    sVar3 = FUN_008b2b30(unaff_ESI);
    sVar3 = sVar3 + *(short *)(unaff_EBX + 0x104);
    goto LAB_008b2c9f;
  }
  *(undefined2 *)(unaff_EBX + 0x108) = *(undefined2 *)(unaff_EBX + 0x104);
  uVar4 = (in_EAX & 0xffff) >> 2 & 3;
  *(short *)(unaff_EBX + 0x104) = *param_1;
  if (uVar4 == 1) {
    pbVar5 = (byte *)*unaff_ESI;
    if ((short)unaff_ESI[1] == 0) {
      *(undefined2 *)(unaff_ESI + 1) = 1;
      bVar2 = *pbVar5 >> 4;
    }
    else {
      *(undefined2 *)(unaff_ESI + 1) = 0;
      bVar2 = *pbVar5 & 0xf;
      *unaff_ESI = (int)(pbVar5 + 1);
    }
    sVar3 = (ushort)bVar2 + *(short *)(unaff_EBX + 0x106) + -8;
  }
  else if (uVar4 == 2) {
    if ((short)unaff_ESI[1] == 0) {
      cVar1 = *(char *)*unaff_ESI;
      *unaff_ESI = (int)((char *)*unaff_ESI + 1);
    }
    else {
      cVar1 = *(char *)*unaff_ESI;
      pbVar5 = (byte *)((char *)*unaff_ESI + 1);
      *unaff_ESI = (int)pbVar5;
      cVar1 = (*pbVar5 >> 4) + cVar1 * '\x10';
    }
    sVar3 = (short)cVar1;
    if (0xf < (ushort)(sVar3 + 8U)) {
      param_1[1] = *(short *)(unaff_EBX + 0x106) + sVar3;
      goto LAB_008b2d77;
    }
    if (-1 < sVar3) {
      sVar3 = sVar3 + 1;
    }
    uVar4 = FUN_008b10a0(sVar3,1);
    sVar3 = (short)uVar4;
  }
  else {
    if (uVar4 != 3) goto LAB_008b2d77;
    sVar3 = FUN_008b2b30(unaff_ESI);
    sVar3 = sVar3 + *(short *)(unaff_EBX + 0x106);
  }
  param_1[1] = sVar3;
LAB_008b2d77: ;
  *(undefined2 *)(unaff_EBX + 0x10a) = *(undefined2 *)(unaff_EBX + 0x106);
  *(short *)(unaff_EBX + 0x106) = param_1[1];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008b68c0 @ 0x008b68c0 (SporeApp(V2).c:743009) [ci_lift, regvars, unknown_ret]
undefined4 FUN_008b68c0_ghidra(void)
{
  short sVar1;
  short sVar2;
  int in_EAX;
  int iVar3;
  
  sVar2 = **(short **)(in_EAX + 0x48);
  iVar3 = 1;
  if (1 < *(short *)(in_EAX + 0x38)) {
    do {
      sVar1 = (*(short **)(in_EAX + 0x48))[iVar3];
      if (sVar2 < sVar1) {
        sVar2 = sVar1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(short *)(in_EAX + 0x38));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008b68f0 @ 0x008b68f0 (SporeApp(V2).c:743033) [ci_lift, regvars, unknown_ret]
undefined4 FUN_008b68f0_ghidra(void)
{
  short sVar1;
  short sVar2;
  int in_EAX;
  int iVar3;
  
  sVar2 = **(short **)(in_EAX + 0x48);
  iVar3 = 1;
  if (1 < *(short *)(in_EAX + 0x38)) {
    do {
      sVar1 = (*(short **)(in_EAX + 0x48))[iVar3];
      if (sVar1 < sVar2) {
        sVar2 = sVar1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(short *)(in_EAX + 0x38));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
