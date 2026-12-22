/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b7e380 @ 0x00b7e380 (SporeApp(V2).c:1197482)
int FUN_00b7e380(int param_1)
{
  return param_1 + 0x2c;
}

// FUN_00b7e390 @ 0x00b7e390 (SporeApp(V2).c:1197490) [vcall_this]
float10 FUN_00b7e390(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0xc))((void *)(*(int *)(param_1 + 0x24)));
    return (float10)*(float *)(iVar1 + 0x3c) * (float10)*(float *)(iVar1 + 0x38) +
           (float10)*(float *)(iVar1 + 0x34);
  }
  return (float10)0;
}

// FUN_00b7e3b0 @ 0x00b7e3b0 (SporeApp(V2).c:1197505) [vcall_this]
float * FUN_00b7e3b0(void *this, float *param_1, float *param_2)
{
  void *this_00;
  float *pfVar1;
  
  pfVar1 = param_1;
  this_00 = (void *)(**(code **)(**(int **)((int)this + 0x24) + 0xc))((void *)(*(int *)((int)this + 0x24)));
  FUN_00f92c20(this_00,pfVar1,param_2);
  return param_1;
}

// FUN_00b7e3e0 @ 0x00b7e3e0 (SporeApp(V2).c:1197519) [regvars, vcall_this]
undefined4 FUN_00b7e3e0(void *this, float *param_1)
{
  uint in_EAX;
  int iVar1;
  float10 fVar2;
  
  if (*(int *)((int)this + 0x24) != 0) {
    iVar1 = (**(code **)(**(int **)((int)this + 0x24) + 0xc))((void *)(*(int *)((int)this + 0x24)));
    fVar2 = FUN_00f927c0(iVar1,param_1);
    in_EAX = (**(code **)(**(int **)((int)this + 0x24) + 0xc))((void *)(*(int *)((int)this + 0x24)));
    if ((float)fVar2 <
        *(float *)(in_EAX + 0x3c) * *(float *)(in_EAX + 0x38) + *(float *)(in_EAX + 0x34)) {
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00b7e430 @ 0x00b7e430 (SporeApp(V2).c:1197540) [vcall_this]
float10 FUN_00b7e430(int param_1, float *param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int iVar1;
  float10 fVar2;
  
  iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0xc))((void *)(*(int *)(param_1 + 0x24)));
  if ((*(int *)(param_1 + 0x24) != 0) && (iVar1 != 0)) {
    fVar2 = FUN_00f927c0(iVar1,param_2);
    fVar2 = ((float10)*(float *)(iVar1 + 0x3c) * (float10)*(float *)(iVar1 + 0x38) +
            (float10)*(float *)(iVar1 + 0x34)) - fVar2;
    if (param_3 == '\0') {
      return fVar2;
    }
    if (0.0 < (float)fVar2) {
      return fVar2;
    }
  }
  return (float10)0;
}

// FUN_00b7e840 @ 0x00b7e840 (SporeApp(V2).c:1197809)
undefined4 FUN_00b7e840(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  fVar1 = *param_1;
  fVar4 = ABS(fVar1);
  fVar2 = param_1[1];
  fVar6 = ABS(fVar2);
  fVar3 = param_1[2];
  fVar5 = ABS(fVar3);
  if ((fVar5 < fVar4) || (fVar5 < fVar6)) {
    if (fVar6 < fVar4) {
      iVar7 = (int)((fVar2 / fVar1 + 1.0) * 64.0);
      iVar8 = (int)((param_1[2] / fVar4 + 1.0) * 64.0);
      iVar9 = 2;
      if (*param_1 < 0.0) {
        iVar9 = 3;
      }
    }
    else {
      iVar7 = (int)((fVar3 / fVar2 + 1.0) * 64.0);
      iVar8 = (int)((*param_1 / fVar6 + 1.0) * 64.0);
      if (param_1[1] < 0.0) {
        iVar9 = 5;
      }
      else {
        iVar9 = 4;
      }
    }
  }
  else {
    iVar7 = (int)((fVar1 / fVar3 + 1.0) * 64.0);
    iVar8 = (int)((param_1[1] / fVar5 + 1.0) * 64.0);
    if (param_1[2] < 0.0) {
      iVar9 = 1;
    }
    else {
      iVar9 = 0;
    }
  }
  if (iVar7 == 0x80) {
    iVar7 = 0x7f;
  }
  if (iVar8 == 0x80) {
    iVar8 = 0x7f;
  }
  return *(undefined4 *)(*(int *)((int)this + 0x4c) + ((iVar9 * 0x80 + iVar8) * 0x80 + iVar7) * 4);
}

// FUN_00b7ec40 @ 0x00b7ec40 (SporeApp(V2).c:1197958)
bool FUN_00b7ec40(int param_1)
{
  return *(int *)(param_1 + 0x20) != 0;
}

// FUN_00b7ef70 @ 0x00b7ef70 (SporeApp(V2).c:1198083) [vcall_this]
float10 FUN_00b7ef70(int param_1, float *param_2)
{
  int iVar1;
  float10 fVar2;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0xc))((void *)(*(int *)(param_1 + 0x24)));
    fVar2 = FUN_00f927c0(iVar1,param_2);
    return fVar2;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0xc))((void *)(*(int *)(param_1 + 0x24)));
    if (iVar1 != 0) {
      iVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0xc))((void *)(*(int *)(param_1 + 0x24)));
      return (float10)*(float *)(iVar1 + 0x34);
    }
  }
  return (float10)500.0;
}

// FUN_00b7f190 @ 0x00b7f190 (SporeApp(V2).c:1198171) [vcall_this]
#undef DAT_0156b614
#undef DAT_0156b618
#undef DAT_0156b61c
#undef DAT_0156b620
#define DAT_0156b614 (*(float *)GIMG(0x156b614))
#define DAT_0156b618 (*(float *)GIMG(0x156b618))
#define DAT_0156b61c (*(float *)GIMG(0x156b61c))
#define DAT_0156b620 (*(float *)GIMG(0x156b620))
undefined4 * FUN_00b7f190(void *this, undefined4 *param_1, undefined4 param_2)
{
  if (*(int *)((int)this + 0x24) != 0) {
    (**(code **)(**(int **)((int)this + 0x20) + 0x10c))((void *)(*(int *)((int)this + 0x20)), param_1,param_2);
    return param_1;
  }
  *param_1 = DAT_0156b614;
  param_1[1] = DAT_0156b618;
  param_1[2] = DAT_0156b61c;
  param_1[3] = DAT_0156b620;
  return param_1;
}
#undef DAT_0156b614
#undef DAT_0156b618
#undef DAT_0156b61c
#undef DAT_0156b620
#define DAT_0156b614 (*(undefined4 *)GIMG(0x156b614))
#define DAT_0156b618 (*(undefined4 *)GIMG(0x156b618))
#define DAT_0156b61c (*(undefined4 *)GIMG(0x156b61c))
#define DAT_0156b620 (*(undefined4 *)GIMG(0x156b620))

// FUN_00b7f1f0 @ 0x00b7f1f0 (SporeApp(V2).c:1198187)
#undef DAT_0156b614
#undef DAT_0156b618
#undef DAT_0156b61c
#undef DAT_0156b620
#define DAT_0156b614 (*(float *)GIMG(0x156b614))
#define DAT_0156b618 (*(float *)GIMG(0x156b618))
#define DAT_0156b61c (*(float *)GIMG(0x156b61c))
#define DAT_0156b620 (*(float *)GIMG(0x156b620))
float * FUN_00b7f1f0(void *this, float *param_1, float *param_2, float *param_3)
{
  if (*(int *)((int)this + 0x24) != 0) {
    FUN_00f9c960(param_1,param_2,param_3);
    return param_1;
  }
  *param_1 = DAT_0156b614;
  param_1[1] = DAT_0156b618;
  param_1[2] = DAT_0156b61c;
  param_1[3] = DAT_0156b620;
  return param_1;
}
#undef DAT_0156b614
#undef DAT_0156b618
#undef DAT_0156b61c
#undef DAT_0156b620
#define DAT_0156b614 (*(undefined4 *)GIMG(0x156b614))
#define DAT_0156b618 (*(undefined4 *)GIMG(0x156b618))
#define DAT_0156b61c (*(undefined4 *)GIMG(0x156b61c))
#define DAT_0156b620 (*(undefined4 *)GIMG(0x156b620))

// FUN_00b7f250 @ 0x00b7f250 (SporeApp(V2).c:1198203)
#undef DAT_0156b614
#undef DAT_0156b618
#undef DAT_0156b61c
#undef DAT_0156b620
#define DAT_0156b614 (*(float *)GIMG(0x156b614))
#define DAT_0156b618 (*(float *)GIMG(0x156b618))
#define DAT_0156b61c (*(float *)GIMG(0x156b61c))
#define DAT_0156b620 (*(float *)GIMG(0x156b620))
float * FUN_00b7f250(void *this, float *param_1, float *param_2, float *param_3)
{
  if (*(int *)((int)this + 0x24) != 0) {
    FUN_00f9c660(param_1,param_2,param_3);
    return param_1;
  }
  *param_1 = DAT_0156b614;
  param_1[1] = DAT_0156b618;
  param_1[2] = DAT_0156b61c;
  param_1[3] = DAT_0156b620;
  return param_1;
}
#undef DAT_0156b614
#undef DAT_0156b618
#undef DAT_0156b61c
#undef DAT_0156b620
#define DAT_0156b614 (*(undefined4 *)GIMG(0x156b614))
#define DAT_0156b618 (*(undefined4 *)GIMG(0x156b618))
#define DAT_0156b61c (*(undefined4 *)GIMG(0x156b61c))
#define DAT_0156b620 (*(undefined4 *)GIMG(0x156b620))

// FUN_00b81470 @ 0x00b81470 (SporeApp(V2).c:1199708)
float10 FUN_00b81470(int param_1, float *param_2, float *param_3)
{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = FUN_00b7ef70(param_1,param_2);
  fVar2 = FUN_00b7ef70(param_1,param_3);
  fVar3 = (float10)_CIacos(0xbf800000);
  return fVar3 * (float10)(float)((fVar2 + (float10)(float)fVar1) * (float10)0.5);
}

// FUN_00b815a0 @ 0x00b815a0 (SporeApp(V2).c:1199723) [ci_lift, unknown_ret]
undefined4 FUN_00b815a0_ghidra(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float10 fVar6;
  
  fVar6 = FUN_00b7ef70((int)this,param_2);
  fVar4 = (float)fVar6;
  fVar1 = *param_2;
  fVar5 = 1.0 / SQRT(fVar1 * fVar1 + param_2[1] * param_2[1] + param_2[2] * param_2[2] + 1e-08);
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  *param_1 = fVar1 * fVar5 * fVar4;
  param_1[1] = fVar5 * fVar2 * fVar4;
  param_1[2] = fVar5 * fVar3 * fVar4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b81630 @ 0x00b81630 (SporeApp(V2).c:1199747) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00b81630_ghidra(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  
  fVar5 = FUN_00b7ef70((int)this,param_2);
  if (*(int *)((int)this + 0x24) == 0) {
    fVar6 = 0.0;
  }
  else {
    iVar4 = (**(code **)(**(int **)((int)this + 0x24) + 0xc))((void *)(*(int *)((int)this + 0x24)));
    fVar6 = *(float *)(iVar4 + 0x3c) * *(float *)(iVar4 + 0x38) + *(float *)(iVar4 + 0x34);
  }
  fVar7 = (float)fVar5;
  if ((float)fVar5 <= fVar6) {
    fVar7 = fVar6;
  }
  fVar6 = *param_2;
  fVar1 = param_2[2];
  fVar3 = 1.0 / SQRT(fVar6 * fVar6 + param_2[1] * param_2[1] + param_2[2] * param_2[2] + 1e-08);
  fVar2 = param_2[1];
  *param_1 = fVar6 * fVar3 * fVar7;
  param_1[1] = fVar2 * fVar3 * fVar7;
  param_1[2] = fVar1 * fVar3 * fVar7;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b81780 @ 0x00b81780 (SporeApp(V2).c:1199815) [ci_lift, frame, unknown_ret]
#undef DAT_0156b614
#undef DAT_0156b618
#undef DAT_0156b61c
#undef DAT_0156b620
#undef DAT_016881f0
#define DAT_0156b614 (*(float *)GIMG(0x156b614))
#define DAT_0156b618 (*(float *)GIMG(0x156b618))
#define DAT_0156b61c (*(float *)GIMG(0x156b61c))
#define DAT_0156b620 (*(float *)GIMG(0x156b620))
#define DAT_016881f0 (*(undefined4 *)GIMG(0x16881f0))
undefined4 FUN_00b81780_ghidra(void *this, float *param_1, float *param_2, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x50);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float *pfVar1;
  float10 fVar2;
  unkbyte10 Var3;
  float fVar4;
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (1.0 < *param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2]) {
    if (0.0 < param_4) {
      if (param_4 <= param_3) {
        param_4 = param_3;
      }
      else {
        fVar2 = (float10)FUN_00572a10(param_3,param_4);
        param_4 = (float)fVar2;
      }
      Var3 = FUN_00572a10(0.0,DAT_01688274);
      fVar2 = (float10)fcos(Var3);
      local_48 = 0.0;
      local_50 = (float)(fVar2 * (float10)param_4);
      fVar2 = (float10)fsin(Var3);
      local_4c = (float)(fVar2 * (float10)param_4);
    }
    else {
      local_50 = DAT_016881f0;
      local_4c = DAT_016881f4;
      local_48 = DAT_016881f8;
    }
    pfVar1 = (float *)FUN_00698180(&local_44,(float *)&DAT_01688278,param_2);
    if (*(int *)((int)this + 0x24) == 0) {
      local_34 = DAT_0156b614;
      local_30 = DAT_0156b618;
      local_2c = DAT_0156b61c;
      local_28 = DAT_0156b620;
    }
    else {
      FUN_00f9c960(&local_34,param_2,pfVar1);
    }
    FUN_0059c190(&local_24,&local_34);
    local_c = local_c * local_48;
    local_8 = local_8 * local_48;
    local_20 = local_20 * local_50;
    local_48 = local_10 * local_4c + local_4 * local_48 + local_1c * local_50 + param_2[2];
    local_50 = *param_2 + local_18 * local_4c + local_c + local_24 * local_50;
    local_4c = local_14 * local_4c + local_8 + local_20 + param_2[1];
    fVar2 = FUN_00b7ef70((int)this,&local_50);
    local_3c = 1.0 / SQRT(local_50 * local_50 + local_48 * local_48 + local_4c * local_4c);
    local_44 = local_3c * local_50;
    local_40 = local_4c * local_3c;
    local_3c = local_48 * local_3c;
  }
  else {
    FUN_00b7e560(&local_44);
    fVar2 = FUN_00b7ef70((int)this,&local_44);
  }
  fVar4 = (float)fVar2;
  param_1[2] = local_3c * fVar4;
  param_1[1] = local_40 * fVar4;
  *param_1 = local_44 * fVar4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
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
#undef DAT_0156b614
#undef DAT_0156b618
#undef DAT_0156b61c
#undef DAT_0156b620
#undef DAT_016881f0
#define DAT_0156b614 (*(undefined4 *)GIMG(0x156b614))
#define DAT_0156b618 (*(undefined4 *)GIMG(0x156b618))
#define DAT_0156b61c (*(undefined4 *)GIMG(0x156b61c))
#define DAT_0156b620 (*(undefined4 *)GIMG(0x156b620))
#define DAT_016881f0 (*(float *)GIMG(0x16881f0))

// FUN_00b81f90 @ 0x00b81f90 (SporeApp(V2).c:1200041)
undefined4 FUN_00b81f90(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar5 = FUN_00b7ef70((int)this,param_1);
  fVar8 = (float)fVar5;
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = 1.0 / SQRT(param_1[1] * param_1[1] + param_1[2] * param_1[2] + fVar1 * fVar1 + 1e-08);
  fVar6 = fVar1 * fVar4 * fVar8;
  fVar7 = fVar8 * fVar2 * fVar4;
  fVar8 = fVar8 * fVar3 * fVar4;
  if (fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1 < fVar6 * fVar6 + fVar8 * fVar8 + fVar7 * fVar7)
  {
    return 1;
  }
  return 0;
}

// FUN_00b82060 @ 0x00b82060 (SporeApp(V2).c:1200071) [frame, vcall_this]
#undef DAT_016881f0
#define DAT_016881f0 (*(undefined4 *)GIMG(0x16881f0))
float * FUN_00b82060(void *this, float *param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(int *)((int)this + 0x24) != 0) {
    (**(code **)(**(int **)((int)this + 0x20) + 0x108))((void *)(*(int *)((int)this + 0x20)), &local_c,param_2,param_3);
    if (((DAT_016881f0 != local_c) || (DAT_016881f4 != fStack_8)) || (DAT_016881f8 != fStack_4)) {
      FUN_00b815a0(this,param_1,&local_c);
      return param_1;
    }
  }
  *param_1 = DAT_016881f0;
  param_1[1] = DAT_016881f4;
  param_1[2] = DAT_016881f8;
  return param_1;
}
#undef local_c
#undef fStack_8
#undef fStack_4
#undef DAT_016881f0
#define DAT_016881f0 (*(float *)GIMG(0x16881f0))

// FUN_00b88420 @ 0x00b88420 (SporeApp(V2).c:1204148) [ci_lift, unknown_ret]
undefined4 FUN_00b88420_ghidra(int param_1)
{
  if (*(char *)(param_1 + 0x78) != '\0') {
    *(undefined1 *)(param_1 + 0x78) = 0;
    SP_cPlanetModel_BuildContinentMap(param_1);
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b88590 @ 0x00b88590 (SporeApp(V2).c:1204218)
ushort FUN_00b88590(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  if (*(char *)((int)this + 0x78) != '\0') {
    *(undefined1 *)((int)this + 0x78) = 0;
    SP_cPlanetModel_BuildContinentMap((int)this);
  }
  fVar1 = *param_1;
  fVar4 = ABS(fVar1);
  fVar2 = param_1[1];
  fVar6 = ABS(fVar2);
  fVar3 = param_1[2];
  fVar5 = ABS(fVar3);
  if ((fVar5 < fVar4) || (fVar5 < fVar6)) {
    if (fVar6 < fVar4) {
      iVar7 = (int)((fVar2 / fVar1 + 1.0) * 64.0);
      iVar8 = (int)((param_1[2] / fVar4 + 1.0) * 64.0);
      iVar9 = 2;
      if (*param_1 < 0.0) {
        iVar9 = 3;
      }
    }
    else {
      iVar7 = (int)((fVar3 / fVar2 + 1.0) * 64.0);
      iVar8 = (int)((*param_1 / fVar6 + 1.0) * 64.0);
      if (param_1[1] < 0.0) {
        iVar9 = 5;
      }
      else {
        iVar9 = 4;
      }
    }
  }
  else {
    iVar7 = (int)((fVar1 / fVar3 + 1.0) * 64.0);
    iVar8 = (int)((param_1[1] / fVar5 + 1.0) * 64.0);
    if (param_1[2] < 0.0) {
      iVar9 = 1;
    }
    else {
      iVar9 = 0;
    }
  }
  if (iVar7 == 0x80) {
    iVar7 = 0x7f;
  }
  if (iVar8 == 0x80) {
    iVar8 = 0x7f;
  }
  return *(ushort *)(*(int *)((int)this + 0x4c) + 2 + ((iVar9 * 0x80 + iVar8) * 0x80 + iVar7) * 4) &
         0x3ff;
}

// FUN_00b88f60 @ 0x00b88f60
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ local_cc = (int *)ABS(local_c0); */
char FUN_00b88f60_ghidra(void *this, float *param_1, double param_2_, float *param_3)
{
  ghidra_unimplemented("FUN_00b88f60_ghidra");
  return (char)0;
}
#if 0
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  int **ppiVar6;
  int iVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int *local_e4;
  char local_dd;
  float local_dc;
  int local_d8;
  int local_d4;
  undefined4 local_d0;
  int *local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  void *local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a4;
  float local_90 [3];
  int local_84;
  int local_7c;
  uint local_78 [4];
  int local_68 [25];
  
  local_b8 = this;
  if (*(char *)((int)this + 0x78) != '\0') {
    *(undefined1 *)((int)this + 0x78) = 0;
    SP_cPlanetModel_BuildContinentMap((int)this);
  }
  local_c8 = *param_1;
  local_c4 = param_1[1];
  local_c0 = param_1[2];
  local_dc = SQRT(local_c0 * local_c0 + local_c8 * local_c8 + local_c4 * local_c4);
  if (local_dc <= 1.5258789e-05) {
    return '\0';
  }
  local_dc = 1.0 / local_dc;
  local_a4 = local_dc * 128.0 * param_2;
  local_e4 = (int *)(int)ROUND(local_a4);
  if ((float)(int)local_e4 < local_a4) {
    local_e4 = (int *)((int)local_e4 + 1);
  }
  local_cc = (int *)0x1;
  ppiVar6 = &local_e4;
  if ((int)local_e4 < 2) {
    ppiVar6 = &local_cc;
  }
  local_c8 = local_c8 * local_dc;
  local_b4 = DAT_016881f0;
  local_b0 = DAT_016881f4;
  local_c4 = local_c4 * local_dc;
  local_dd = '\0';
  local_ac = DAT_016881f8;
  local_c0 = local_c0 * local_dc;
  local_dc = ABS(local_c8);
  fVar5 = ABS(local_c4);
  local_cc = (int *)ABS(local_c0);
  if (((float)local_cc < local_dc) || ((float)local_cc < fVar5)) {
    if (fVar5 < local_dc) {
      local_d8 = (int)((local_c4 / local_c8 + 1.0) * 64.0);
      local_e4 = (int *)((local_c0 / local_dc + 1.0) * 64.0);
      local_d4 = (int)(float)local_e4;
      local_d0 = 2;
      if (local_c8 < 0.0) {
        local_d0 = 3;
      }
    }
    else {
      local_d8 = (int)((local_c0 / local_c4 + 1.0) * 64.0);
      local_e4 = (int *)((local_c8 / fVar5 + 1.0) * 64.0);
      local_d4 = (int)(float)local_e4;
      if (local_c4 < 0.0) {
        local_d0 = 5;
      }
      else {
        local_d0 = 4;
      }
    }
  }
  else {
    local_d8 = (int)((local_c8 / local_c0 + 1.0) * 64.0);
    local_e4 = (int *)((local_c4 / (float)local_cc + 1.0) * 64.0);
    local_d4 = (int)(float)local_e4;
    if (local_c0 < 0.0) {
      local_d0 = 1;
    }
    else {
      local_d0 = 0;
    }
  }
  if (local_d8 == 0x80) {
    local_d8 = 0x7f;
  }
  if (local_d4 == 0x80) {
    local_d4 = 0x7f;
  }
  local_e4 = (int *)FUN_00685450(0x80,&local_d8,(int)*ppiVar6,local_78);
  if (0 < (int)local_e4) {
    local_cc = local_68;
    do {
      iVar8 = local_cc[-2];
      iVar7 = *local_cc;
      if (iVar8 < iVar7) {
        local_7c = local_cc[-3];
        iVar2 = local_cc[-1];
        local_84 = iVar7;
        do {
          local_dc = (float)local_7c;
          if (local_7c < iVar2) {
            uVar3 = local_cc[-4];
            iVar4 = *(int *)((int)this + 0x4c);
            do {
              if (*(int *)(iVar4 + ((uVar3 * 0x80 + iVar8) * 0x80 + (int)local_dc) * 4) < 0) {
                iVar7 = ((int)uVar3 >> 1) * 4;
                fVar11 = ((float)(int)local_dc + 0.5) * 0.015625 - 1.0;
                fVar5 = ((float)iVar8 + 0.5) * 0.015625 - 1.0;
                fVar9 = 1.0 / SQRT(fVar5 * fVar5 + fVar11 * fVar11 + 1.0);
                fVar10 = fVar9;
                if ((uVar3 & 1) != 0) {
                  fVar10 = -fVar9;
                }
                local_90[(byte)(&DAT_014653b0)[iVar7]] = fVar10 * fVar11;
                bVar1 = (&DAT_014653b2)[iVar7];
                local_90[(byte)(&DAT_014653b1)[iVar7]] = fVar9 * fVar5;
                local_90[bVar1] = fVar10;
                fVar10 = local_c8 - local_90[0];
                fVar11 = local_c0 - local_90[2];
                fVar9 = local_c4 - local_90[1];
                local_dd = '\x01';
                fVar5 = 1.0 / SQRT(fVar9 * fVar9 + fVar11 * fVar11 + fVar10 * fVar10 + 1e-08);
                local_b4 = fVar5 * fVar10 + local_b4;
                local_b0 = fVar9 * fVar5 + local_b0;
                local_ac = fVar11 * fVar5 + local_ac;
              }
              local_dc = (float)((int)local_dc + 1);
              iVar7 = local_84;
              this = local_b8;
            } while ((int)local_dc < iVar2);
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar7);
      }
      local_cc = local_cc + 5;
      local_e4 = (int *)((int)local_e4 + -1);
    } while (local_e4 != (int *)0x0);
    if (local_dd != '\0') {
      fVar5 = 1.0 / SQRT(local_b4 * local_b4 + local_ac * local_ac + local_b0 * local_b0 + 1e-08);
      *param_3 = fVar5 * local_b4;
      param_3[1] = fVar5 * local_b0;
      param_3[2] = fVar5 * local_ac;
      return local_dd;
    }
  }
  return '\0';
#endif

// FUN_00b8bb70 @ 0x00b8bb70 (SporeApp(V2).c:1206193) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00b8bb70_ghidra(void *this, float *param_1, double param_2_, float *param_3)
{
  float param_2 = (float)param_2_;
  return (undefined4)FUN_00b88770(this,param_1,param_2,param_3,1.0,1,0);
  return GHIDRA_UNKNOWN_RET;
}
