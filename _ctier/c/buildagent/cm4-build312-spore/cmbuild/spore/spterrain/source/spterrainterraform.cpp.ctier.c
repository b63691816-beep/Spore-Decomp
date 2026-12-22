/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00fc1fd0 @ 0x00fc1fd0 (SporeApp(V2).c:1866665)
undefined4 FUN_00fc1fd0(double param_1_)
{
  float param_1 = (float)param_1_;
  undefined4 uVar1;
  
  if (param_1 < 0.1) {
    return 2;
  }
  if ((0.1 <= param_1) && (param_1 < 0.4)) {
    return 3;
  }
  if ((0.4 <= param_1) && (param_1 < 0.6)) {
    return 1;
  }
  if ((param_1 < 0.6) || (uVar1 = 5, DAT_015b1658 <= param_1)) {
    uVar1 = 4;
  }
  return uVar1;
}

// FUN_00fc2040 @ 0x00fc2040 (SporeApp(V2).c:1866687)
float10 FUN_00fc2040(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  
  fVar1 = 1.0 - SQRT((param_2 - 0.5) * (param_2 - 0.5) + (param_1 - 0.5) * (param_1 - 0.5)) *
                1.4142135;
  fVar2 = 0.0;
  if (0.0 <= fVar1) {
    fVar2 = fVar1;
  }
  return (float10)fVar2;
}

// FUN_00fc2080 @ 0x00fc2080 (SporeApp(V2).c:1866706)
#undef _DAT_015b1668
#define _DAT_015b1668 (*(undefined4 *)GIMG(0x15b1668))
undefined4 FUN_00fc2080(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  
  fVar1 = SQRT((param_2 - 0.5) * (param_2 - 0.5) + (param_1 - 0.5) * (param_1 - 0.5));
  if (fVar1 < _DAT_015b1668) {
    return 3;
  }
  if (fVar1 < DAT_015b1664) {
    return 2;
  }
  if (fVar1 < DAT_015b1660) {
    return 1;
  }
  return 0;
}
#undef _DAT_015b1668

// FUN_00fc20e0 @ 0x00fc20e0 (SporeApp(V2).c:1866728) [ci_lift, frame]
#undef _DAT_016d6f0c
#undef _DAT_016d6f18
#undef _DAT_016d6f20
#undef _DAT_016d6f30
#define _DAT_016d6f0c (*(undefined4 *)GIMG(0x16d6f0c))
#define _DAT_016d6f18 (*(undefined4 *)GIMG(0x16d6f18))
#define _DAT_016d6f20 (*(undefined4 *)GIMG(0x16d6f20))
#define _DAT_016d6f30 (*(undefined4 *)GIMG(0x16d6f30))
void FUN_00fc20e0_ghidra(float *param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  fVar1 = param_3;
  fVar6 = param_2;
  pfVar4 = &local_18;
  local_14 = 0.5;
  local_18 = SQRT((param_3 - 0.5) * (param_3 - 0.5) + (param_2 - 0.5) * (param_2 - 0.5));
  if (0.5 <= local_18) {
    pfVar4 = &local_14;
  }
  local_14 = ((DAT_016d6f10 - *pfVar4) / DAT_016d6f10) * _DAT_016d6f0c;
  local_18 = 0.0;
  pfVar4 = &local_14;
  if (local_14 <= 0.0) {
    pfVar4 = &local_18;
  }
  local_18 = *pfVar4;
  param_2 = ((1.0 - param_2) * _DAT_016d6f18 + DAT_016d6f1c * param_2) *
            ((DAT_016d6f14 - param_3) / DAT_016d6f14);
  param_3 = 0.0;
  pfVar2 = &param_2;
  if (param_2 <= 0.0) {
    pfVar2 = &param_3;
  }
  param_2 = *pfVar2;
  local_10 = fVar1;
  if (fVar1 <= DAT_016d6f28) {
    local_10 = DAT_016d6f28;
  }
  if (DAT_016d6f2c <= local_10) {
    local_10 = DAT_016d6f2c;
  }
  fVar5 = (local_10 - DAT_016d6f28) / (DAT_016d6f2c - DAT_016d6f28);
  param_3 = (1.0 - (3.0 - fVar5 * 2.0) * fVar5 * fVar5) *
            (((fVar6 - DAT_016d6f24) * _DAT_016d6f20) / (1.0 - DAT_016d6f24));
  pfVar3 = &param_2;
  if (*pfVar2 <= param_3) {
    pfVar3 = &param_3;
  }
  if (*pfVar3 <= *pfVar4) {
    pfVar3 = &local_18;
  }
  local_14 = *pfVar3;
  fVar6 = fVar6 - 1.0;
  param_2 = (DAT_016d6f34 - (fVar1 * fVar1 + fVar6 * fVar6)) / (DAT_016d6f34 - 0.5);
  param_3 = 1.0;
  pfVar4 = &param_2;
  if (1.0 <= param_2) {
    pfVar4 = &param_3;
  }
  param_2 = *pfVar4 * _DAT_016d6f30;
  pfVar2 = &param_2;
  if (*pfVar4 * _DAT_016d6f30 <= local_14) {
    pfVar2 = &local_14;
  }
  param_1[1] = *pfVar2;
  *param_1 = local_14;
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef _DAT_016d6f0c
#undef _DAT_016d6f18
#undef _DAT_016d6f20
#undef _DAT_016d6f30

// FUN_00fc2300 @ 0x00fc2300 (SporeApp(V2).c:1866803) [ci_lift, frame]
#undef _DAT_015b165c
#define _DAT_015b165c (*(undefined4 *)GIMG(0x15b165c))
float10 FUN_00fc2300_ghidra(double param_1_, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float *pfVar1;
  float fVar2;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  FUN_00fc20e0(&local_18,param_1,param_2);
  if (param_3 <= local_18) {
    param_3 = local_18;
  }
  if (local_14 <= param_3) {
    param_3 = local_14;
  }
  fVar2 = ((param_2 - DAT_015b1658) * _DAT_015b165c) / (1.0 - DAT_015b1658);
  param_2 = 0.0;
  if (0.0 <= fVar2) {
    param_2 = fVar2;
  }
  pfVar1 = &param_2;
  if (param_2 <= param_3) {
    pfVar1 = &param_3;
  }
  return (float10)*pfVar1;
}
#undef local_18
#undef local_14
#undef _DAT_015b165c
