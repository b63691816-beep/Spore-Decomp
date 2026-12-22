/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a49080 @ 0x00a49080 (SporeApp(V2).c:1012420) [ci_lift, unknown_ret]
undefined4 FUN_00a49080_ghidra(undefined4 param_1, undefined4 param_2)
{
  undefined8 *puVar1;
  
  puVar1 = getbytes(0x18,"EAPd/t_clock");
  *puVar1 = 0xbff0000000000000;
  *(undefined4 *)((int)puVar1 + 0xc) = param_1;
  *(undefined4 *)(puVar1 + 1) = 0;
  *(undefined4 *)(puVar1 + 2) = param_2;
  *(undefined4 *)((int)puVar1 + 0x14) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a490b0 @ 0x00a490b0 (SporeApp(V2).c:1012436) [ci_lift, unknown_ret]
#undef DAT_01675410
#define DAT_01675410 (*(double * *)GIMG(0x1675410))
undefined4 FUN_00a490b0_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 8) == 1) {
    if (param_1 == DAT_01675410) {
      DAT_01675410 = *(undefined4 *)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 8) = 0;
      return GHIDRA_UNKNOWN_RET;
    }
    iVar1 = *(int *)(DAT_01675410 + 0x14);
    iVar2 = DAT_01675410;
    while (iVar1 != param_1) {
      iVar2 = *(int *)(iVar2 + 0x14);
      iVar1 = *(int *)(iVar2 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01675410
#define DAT_01675410 (*(int *)GIMG(0x1675410))

// FUN_00a490f0 @ 0x00a490f0 (SporeApp(V2).c:1012464)
#undef DAT_01675410
#undef _DAT_01675420
#define DAT_01675410 (*(double * *)GIMG(0x1675410))
#define _DAT_01675420 (*(undefined4 *)GIMG(0x1675420))
void FUN_00a490f0(double *param_1, double param_2)
{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  
  if (*(int *)(param_1 + 1) == 1) {
    FUN_00a490b0((int)param_1);
  }
  if (param_2 < _DAT_01675420) {
    param_2 = _DAT_01675420;
  }
  *param_1 = param_2;
  if ((DAT_01675410 == (double *)0x0) || (param_2 < *DAT_01675410)) {
    *(double **)((int)param_1 + 0x14) = DAT_01675410;
    DAT_01675410 = param_1;
  }
  else {
    pdVar1 = *(double **)((int)DAT_01675410 + 0x14);
    pdVar3 = DAT_01675410;
    if (DAT_01675410 != (double *)0x0) {
      while ((pdVar2 = pdVar1, pdVar2 != (double *)0x0 && (*pdVar2 <= param_2))) {
        pdVar3 = pdVar2;
        pdVar1 = *(double **)((int)pdVar2 + 0x14);
      }
      *(double **)((int)pdVar3 + 0x14) = param_1;
      *(undefined4 *)(param_1 + 1) = 1;
      *(double **)((int)param_1 + 0x14) = pdVar2;
      return;
    }
  }
  *(undefined4 *)(param_1 + 1) = 1;
  return;
}
#undef DAT_01675410
#undef _DAT_01675420
#define DAT_01675410 (*(int *)GIMG(0x1675410))

// FUN_00a49170 @ 0x00a49170 (SporeApp(V2).c:1012502)
void FUN_00a49170(double *param_1)
{
  float10 fVar1;
  
  if (*(int *)(param_1 + 1) == 1) {
    fVar1 = (float10)FUN_00a490b0((int)param_1);
    *(undefined4 *)(param_1 + 1) = 2;
    *param_1 = (double)fVar1;
  }
  return;
}

// FUN_00a491a0 @ 0x00a491a0 (SporeApp(V2).c:1012519)
#undef _DAT_01675420
#define _DAT_01675420 (*(undefined4 *)GIMG(0x1675420))
void FUN_00a491a0(double *param_1)
{
  double dVar1;
  
  if (*(int *)(param_1 + 1) == 2) {
    dVar1 = *param_1 + _DAT_01675420;
    *(undefined4 *)(param_1 + 1) = 0;
    FUN_00a490f0(param_1,dVar1);
  }
  return;
}
#undef _DAT_01675420

// EA_Audio_Eapd_clock_ispaused @ 0x00a491d0 (SporeApp(V2).c:1012534)
bool EA_Audio_Eapd_clock_ispaused(int param_1)
{
  return *(int *)(param_1 + 8) == 2;
}

// FUN_00a491e0 @ 0x00a491e0 (SporeApp(V2).c:1012544)
#undef _DAT_01675420
#define _DAT_01675420 (*(undefined4 *)GIMG(0x1675420))
void FUN_00a491e0(double *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  FUN_00a490f0(param_1,(double)(param_2 * 0.001 + (float)_DAT_01675420));
  return;
}
#undef _DAT_01675420

// FUN_00a49210 @ 0x00a49210 (SporeApp(V2).c:1012555)
#undef _DAT_01675420
#define _DAT_01675420 (*(undefined4 *)GIMG(0x1675420))
float10 FUN_00a49210(void)
{
  return (float10)_DAT_01675420;
}
#undef _DAT_01675420

// FUN_00a49220 @ 0x00a49220 (SporeApp(V2).c:1012565)
#undef _DAT_01675420
#define _DAT_01675420 (*(undefined4 *)GIMG(0x1675420))
float10 FUN_00a49220(double param_1)
{
  return ((float10)_DAT_01675420 - (float10)param_1) * (float10)999.999952502551;
}
#undef _DAT_01675420

// FUN_00a49240 @ 0x00a49240 (SporeApp(V2).c:1012575)
#undef _DAT_01675420
#define _DAT_01675420 (*(undefined4 *)GIMG(0x1675420))
float10 FUN_00a49240(double param_1_)
{
  float param_1 = (float)param_1_;
  return (float10)param_1 * (float10)0.001 + (float10)_DAT_01675420;
}
#undef _DAT_01675420

// FUN_00a49260 @ 0x00a49260 (SporeApp(V2).c:1012583)
#undef DAT_01675410
#define DAT_01675410 (*(double * *)GIMG(0x1675410))
void FUN_00a49260(int param_1)
{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 8) == 1) {
    if (param_1 == DAT_01675410) {
      DAT_01675410 = *(undefined4 *)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 8) = 0;
      FUN_00a49650(param_1);
      return;
    }
    iVar1 = *(int *)(DAT_01675410 + 0x14);
    iVar2 = DAT_01675410;
    while (iVar1 != param_1) {
      iVar2 = *(int *)(iVar2 + 0x14);
      iVar1 = *(int *)(iVar2 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_00a49650(param_1);
  return;
}
#undef DAT_01675410
#define DAT_01675410 (*(int *)GIMG(0x1675410))
