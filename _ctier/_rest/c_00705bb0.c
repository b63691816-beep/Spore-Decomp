/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00705bb0 @ 0x00705bb0 (SporeApp(V2).c:447894)
void FUN_00705bb0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  return;
}

// FUN_00705c40 @ 0x00705c40 (SporeApp(V2).c:447913)
void FUN_00705c40(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        uVar1 = param_2[1];
        uVar2 = param_2[2];
        uVar3 = param_2[3];
        *param_4 = *param_2;
        param_4[1] = uVar1;
        param_4[2] = uVar2;
        param_4[3] = uVar3;
        uVar1 = param_2[5];
        uVar2 = param_2[6];
        uVar3 = param_2[7];
        param_4[4] = param_2[4];
        param_4[5] = uVar1;
        param_4[6] = uVar2;
        param_4[7] = uVar3;
      }
      param_2 = param_2 + 8;
      param_4 = param_4 + 8;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00705c80 @ 0x00705c80 (SporeApp(V2).c:447950) [regvars]
void FUN_00705c80(void *this, uint param_1, int param_2)
{
  BADSPACEBASE *register0x00000010 = 0;
  int iVar1;
  int *_Src;
  uint uVar2;
  void *_Src_00;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int *_Dst;
  
  _Src = *(int **)((int)this + 0x14);
  iVar4 = *(int *)((int)this + 0x24) - (int)_Src;
  iVar5 = (iVar4 >> 2) + 1;
  iVar1 = iVar5 + param_1;
  uVar2 = *(uint *)((int)this + 4);
  if ((uint)(iVar1 * 2) < uVar2) {
    _Dst = (int *)(*(int *)this + ((uVar2 - iVar1 >> 1) + (~-(uint)(param_2 != 0) & param_1)) * 4);
    if (_Dst < _Src) {
      memcpy(_Dst,_Src,iVar4 + 4);
    }
    else {
      memmove(_Dst + (iVar5 - ((int)(iVar4 + 4U) >> 2)),_Src,iVar4 + 4U);
    }
  }
  else {
    puVar3 = this;
    if (*(uint *)((int)this + 4) < param_1) {
      puVar3 = (undefined1 *)register0x00000010;
    }
    iVar1 = *(int *)(puVar3 + 4) + 2 + uVar2;
    iVar5 = DoAllocateBuckets_e68c90(iVar1 * 4,"Graphics",0);
    _Src_00 = *(void **)((int)this + 0x14);
    _Dst = (int *)(iVar5 + (((int)_Src_00 - *(int *)this >> 2) + (~-(uint)(param_2 != 0) & param_1))
                           * 4);
    if (*(int *)this != 0) {
      memcpy(_Dst,_Src_00,(*(int *)((int)this + 0x24) - (int)_Src_00) + 4);
    }
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(int *)this = iVar5;
    *(int *)((int)this + 4) = iVar1;
  }
  *(int **)((int)this + 0x14) = _Dst;
  iVar1 = *_Dst;
  *(int *)((int)this + 0xc) = iVar1;
  *(int *)((int)this + 0x10) = iVar1 + 0xb0;
  *(int **)((int)this + 0x24) = _Dst + (iVar4 >> 2);
  iVar1 = _Dst[iVar4 >> 2];
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)((int)this + 0x20) = iVar1 + 0xb0;
  return;
}

// FUN_00705db0 @ 0x00705db0 (SporeApp(V2).c:448008) [frame]
void FUN_00705db0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar6 = (param_1 >> 2) + 1;
  local_8 = (param_1 >> 2) + 3;
  local_4 = 8;
  puVar4 = &local_8;
  if (local_8 < 9) {
    puVar4 = &local_4;
  }
  uVar3 = *puVar4;
  *(uint *)((int)this + 4) = uVar3;
  iVar5 = DoAllocateBuckets_e68c90(uVar3 * 4,"Graphics",0);
  piVar1 = (int *)(iVar5 + ((uint)(*(int *)((int)this + 4) - iVar6) >> 1) * 4);
  piVar2 = piVar1 + iVar6;
  *(int *)this = iVar5;
  for (piVar7 = piVar1; piVar7 < piVar2; piVar7 = piVar7 + 1) {
    iVar6 = DoAllocateBuckets_e68c90(0xb0,"Graphics",0);
    *piVar7 = iVar6;
  }
  *(int **)((int)this + 0x14) = piVar1;
  iVar6 = *piVar1;
  *(int *)((int)this + 0xc) = iVar6;
  *(int *)((int)this + 0x10) = iVar6 + 0xb0;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  *(int **)((int)this + 0x24) = piVar2 + -1;
  iVar6 = piVar2[-1];
  *(int *)((int)this + 0x1c) = iVar6;
  *(int *)((int)this + 0x20) = iVar6 + 0xb0;
  *(uint *)((int)this + 0x18) = (param_1 & 3) * 0x2c + *(int *)((int)this + 0x1c);
  return;
}
#undef local_8
#undef local_4

// FUN_00705e90 @ 0x00705e90 (SporeApp(V2).c:448053)
void FUN_00705e90(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    uVar1 = param_3[1];
    uVar2 = param_3[2];
    uVar3 = param_3[3];
    *param_1 = *param_3;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
  }
  return;
}

// uninitialized_fill_n_impl_5a0f80 @ 0x00705ec0 (SporeApp(V2).c:448074)
void uninitialized_fill_n_impl_5a0f80(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      uVar1 = param_3[1];
      uVar2 = param_3[2];
      uVar3 = param_3[3];
      *param_1 = *param_3;
      param_1[1] = uVar1;
      param_1[2] = uVar2;
      param_1[3] = uVar3;
    }
    param_1 = param_1 + 4;
  }
  return;
}

// FUN_00705ef0 @ 0x00705ef0 (SporeApp(V2).c:448098)
void FUN_00705ef0(int *param_1)
{
  int iVar1;
  
  FUN_00620230(param_1 + 0xb);
  iVar1 = param_1[5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00705f40 @ 0x00705f40 (SporeApp(V2).c:448117) [frame, vcall_this]
void FUN_00705f40(void *this, float *param_1)
{
  GHIDRA_FRAME(0x80);
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
#define local_7c GHIDRA_FARR(uint, [2], 0x7c)
#define local_74 GHIDRA_FVAR(undefined1, 0x74)
#define local_73 GHIDRA_FVAR(undefined1, 0x73)
#define local_72 GHIDRA_FVAR(byte, 0x72)
#define local_71 GHIDRA_FVAR(undefined1, 0x71)
#define local_70 GHIDRA_FVAR(undefined2, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FARR(float, [9], 0x5c)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(float, [9], 0x24)
  
  fVar7 = param_1[7];
  fVar6 = 1.0 / *(float *)(*(int *)((int)this + 0x10) + 0x13c);
  fVar6 = fVar6 * fVar7 * 2.0 - fVar6 * fVar6;
  fVar7 = (fVar7 * fVar7 - fVar6) * ((param_1[3] * param_1[3]) / fVar6);
  if ((4.0 < fVar7) && (fVar7 = SQRT(fVar7 - 4.0), 0.05 < fVar7)) {
    local_34 = (float)DAT_0162992c;
    local_38 = 0;
    local_30 = (float)DAT_01629930;
    local_36 = 0;
    local_2c = (float)DAT_01629934;
    local_28 = 1.0;
    FUN_0041cb40(local_24,(undefined4 *)&DAT_01629a74);
    local_34 = param_1[4];
    local_38 = local_38 | 4;
    local_30 = param_1[5];
    local_2c = param_1[6];
    local_36 = local_36 + 2;
    local_28 = fVar7;
    if (*(int *)((int)this + 0x18) == 2) {
      FUN_006983a0(param_1 + 4,local_5c);
      pfVar4 = local_5c;
      pfVar5 = local_24;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pfVar5 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        pfVar5 = pfVar5 + 1;
      }
      local_38 = local_38 | 2;
      local_36 = local_36 + 1;
    }
    local_7c[0] = 0xffffffff;
    local_7c[1] = 0xffffffff;
    local_74 = 0;
    local_73 = 0;
    local_72 = 0;
    local_71 = 0;
    local_70 = 0;
    local_6c = 0;
    local_64 = 0xffffffff;
    local_60 = 0xffffffff;
    local_7c[0] = EA_Hash_FNV1_String8((byte *)GIMG(0x140c6ec),0x811c9dc5,1);
    local_72 = local_72 | 1;
    local_7c[1] = 0;
    local_73 = 4;
    fVar2 = (float)(**(code **)(**(int **)((int)this + 0x448) + 0x10))((void *)(*(int *)((int)this + 0x448)), 4,local_7c,&local_38,0);
    fVar7 = param_1[1];
    fVar6 = param_1[2];
    param_1[8] = fVar2;
    fVar1 = *(float *)(*(int *)((int)this + 0x10) + 0x138);
    *(float *)((int)fVar2 + 0x38) = fVar1 * *param_1;
    *(float *)((int)fVar2 + 0x3c) = fVar7 * fVar1;
    *(float *)((int)fVar2 + 0x40) = fVar6 * fVar1;
    (**(code **)(**(int **)((int)this + 0x448) + 0x14))((void *)(*(int *)((int)this + 0x448)), param_1[8]);
  }
  return;
}
#undef local_7c
#undef local_74
#undef local_73
#undef local_72
#undef local_71
#undef local_70
#undef local_6c
#undef local_64
#undef local_60
#undef local_5c
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_007067f0 @ 0x007067f0 (SporeApp(V2).c:448470) [vcall_this]
void FUN_007067f0(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x2f];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x2a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00706831. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    return;
  }
  return;
}

// FUN_00706870 @ 0x00706870 (SporeApp(V2).c:448494)
int FUN_00706870(void *this, uint param_1)
{
  return *(int *)(*(int *)this + (param_1 >> 7) * 4) + 0x10 + (param_1 & 0x7f) * 0x1f0;
}

// FUN_00706890 @ 0x00706890 (SporeApp(V2).c:448502)
int FUN_00706890(void *this, uint param_1)
{
  return *(int *)(*(int *)this + (param_1 >> 7) * 4) + 4 + (param_1 & 0x7f) * 0x38;
}

// FUN_007068c0 @ 0x007068c0 (SporeApp(V2).c:448510)
void * FUN_007068c0(void *this, undefined1 *param_1)
{
  FUN_00705b50(this,param_1);
  *(undefined4 *)((int)this + 0x1c0) = *(undefined4 *)(param_1 + 0x1c0);
  *(undefined4 *)((int)this + 0x1c4) = *(undefined4 *)(param_1 + 0x1c4);
  *(undefined4 *)((int)this + 0x1c8) = *(undefined4 *)(param_1 + 0x1c8);
  *(undefined4 *)((int)this + 0x1cc) = *(undefined4 *)(param_1 + 0x1cc);
  *(undefined4 *)((int)this + 0x1d0) = *(undefined4 *)(param_1 + 0x1d0);
  return this;
}

// FUN_00706920 @ 0x00706920 (SporeApp(V2).c:448524)
uint FUN_00706920(void *this, uint param_1)
{
  uint uVar1;
  
  uVar1 = *(uint *)((param_1 & 0x7f) * 0xc4 + *(int *)(*(int *)this + (param_1 >> 7) * 4));
  do {
    if ((uVar1 >> 0x1e & 1) != 0) {
      return 0x3fffffff;
    }
    param_1 = param_1 + 1;
    uVar1 = *(uint *)((param_1 & 0x7f) * 0xc4 + *(int *)(*(int *)this + (param_1 >> 7) * 4));
  } while ((int)uVar1 < 0);
  return param_1;
}

// FUN_00706980 @ 0x00706980 (SporeApp(V2).c:448542)
uint FUN_00706980(void *this, uint param_1)
{
  uint uVar1;
  
  uVar1 = *(uint *)((param_1 & 0x7f) * 0x1f0 + *(int *)(*(int *)this + (param_1 >> 7) * 4));
  do {
    if ((uVar1 >> 0x1e & 1) != 0) {
      return 0x3fffffff;
    }
    param_1 = param_1 + 1;
    uVar1 = *(uint *)((param_1 & 0x7f) * 0x1f0 + *(int *)(*(int *)this + (param_1 >> 7) * 4));
  } while ((int)uVar1 < 0);
  return param_1;
}

// next_5a48f0 @ 0x007069e0 (SporeApp(V2).c:448560)
uint next_5a48f0(void *this, uint param_1)
{
  uint uVar1;
  
  uVar1 = *(uint *)((param_1 & 0x7f) * 0x1e0 + *(int *)(*(int *)this + (param_1 >> 7) * 4));
  do {
    if ((uVar1 >> 0x1e & 1) != 0) {
      return 0x3fffffff;
    }
    param_1 = param_1 + 1;
    uVar1 = *(uint *)((param_1 & 0x7f) * 0x1e0 + *(int *)(*(int *)this + (param_1 >> 7) * 4));
  } while ((int)uVar1 < 0);
  return param_1;
}

// FUN_00706a40 @ 0x00706a40 (SporeApp(V2).c:448578)
void FUN_00706a40(int *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = param_1[2];
  iVar1 = param_1[4];
  iVar3 = param_1[5];
  while (iVar2 != param_1[6]) {
    iVar2 = iVar2 + 0x2c;
    if (iVar2 == iVar1) {
      iVar2 = *(int *)(iVar3 + 4);
      iVar3 = iVar3 + 4;
      iVar1 = iVar2 + 0xb0;
    }
  }
  if (*param_1 != 0) {
    iVar1 = param_1[9];
    for (piVar4 = (int *)param_1[5]; piVar4 < (int *)(iVar1 + 4); piVar4 = piVar4 + 1) {
      if (*piVar4 != 0) {
        FUN_00f47380(*piVar4);
      }
    }
    if (*param_1 != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_00706ab0 @ 0x00706ab0 (SporeApp(V2).c:448613) [ci_lift, unknown_ret]
undefined4 FUN_00706ab0_ghidra(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_1 != param_2) {
    iVar5 = param_1 - (int)param_3;
    do {
      if (param_3 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)(iVar5 + (int)param_3);
        uVar2 = puVar1[1];
        uVar3 = puVar1[2];
        uVar4 = puVar1[3];
        *param_3 = *puVar1;
        param_3[1] = uVar2;
        param_3[2] = uVar3;
        param_3[3] = uVar4;
      }
      param_3 = param_3 + 4;
    } while (iVar5 + (int)param_3 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00706af0 @ 0x00706af0 (SporeApp(V2).c:448643)
int * FUN_00706af0(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_00f473d0(param_1 << 5,0x10,0,"Graphics",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = param_1 * 0x20 + iVar1;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_00706b50 @ 0x00706b50 (SporeApp(V2).c:448663)
void FUN_00706b50(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 uVar14;
  int *piVar15;
  
  uVar1 = param_1[3];
  uVar6 = param_1[9];
  uVar7 = param_1[1];
  uVar8 = param_1[2];
  uVar9 = param_1[8];
  uVar2 = param_1[4];
  uVar3 = param_1[5];
  uVar4 = param_1[6];
  uVar10 = *param_1;
  uVar5 = param_1[7];
  uVar11 = param_1[10];
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    FUN_00705c80(this,1,1);
  }
  uVar14 = DoAllocateBuckets_e68c90(0xb0,"Graphics",0);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar14;
  puVar12 = *(undefined4 **)((int)this + 0x18);
  if (puVar12 != (undefined4 *)0x0) {
    *puVar12 = uVar10;
    puVar12[1] = uVar7;
    puVar12[2] = uVar8;
    puVar12[3] = uVar1;
    puVar12[4] = uVar2;
    puVar12[5] = uVar3;
    puVar12[8] = uVar9;
    puVar12[6] = uVar4;
    puVar12[7] = uVar5;
    puVar12[9] = uVar6;
    puVar12[10] = uVar11;
  }
  piVar15 = (int *)(*(int *)((int)this + 0x24) + 4);
  *(int **)((int)this + 0x24) = piVar15;
  iVar13 = *piVar15;
  *(int *)((int)this + 0x1c) = iVar13;
  *(int *)((int)this + 0x20) = iVar13 + 0xb0;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  return;
}

// FUN_00706c80 @ 0x00706c80 (SporeApp(V2).c:448723)
void FUN_00706c80(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar1 = param_4 + 4;
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        puVar1[-3] = param_2[1];
        puVar1[-2] = param_2[2];
        puVar1[-1] = param_2[3];
        *puVar1 = param_2[4];
        puVar1[1] = param_2[5];
        puVar1[2] = param_2[6];
        puVar1[3] = param_2[7];
        puVar1[4] = param_2[8];
      }
      param_2 = param_2 + 9;
      param_4 = param_4 + 9;
      puVar1 = puVar1 + 9;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00706d00 @ 0x00706d00 (SporeApp(V2).c:448755)
int * FUN_00706d00(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = FUN_00f473d0(param_1 << 4,0x10,0,"Graphics",0);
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

// FUN_00706d60 @ 0x00706d60 (SporeApp(V2).c:448775) [vcall_this]
int FUN_00706d60(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_1[0x2f];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = param_1[0x2a];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    }
    param_1 = param_1 + 0x51;
    param_3 = param_3 + 0x144;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00707540 @ 0x00707540 (SporeApp(V2).c:449090)
void FUN_00707540(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)((param_1 & 0x7f) * 0x1f0 + *(int *)(*(int *)this + (param_1 >> 7) * 4));
  *puVar1 = *puVar1 & 0xc0000000 | *(uint *)((int)this + 0x1c) & 0x3fffffff | 0x80000000;
  *(uint *)((int)this + 0x1c) = param_1;
  if (*(uint *)((int)this + 0x18) == param_1) {
    uVar2 = FUN_00706980(this,param_1);
    *(uint *)((int)this + 0x18) = uVar2;
  }
  return;
}

// FUN_00707590 @ 0x00707590 (SporeApp(V2).c:449108)
void FUN_00707590(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)((param_1 & 0x7f) * 0x1e0 + *(int *)(*(int *)this + (param_1 >> 7) * 4));
  *puVar1 = *puVar1 & 0xc0000000 | *(uint *)((int)this + 0x1c) & 0x3fffffff | 0x80000000;
  *(uint *)((int)this + 0x1c) = param_1;
  if (*(uint *)((int)this + 0x18) == param_1) {
    uVar2 = next_5a48f0(this,param_1);
    *(uint *)((int)this + 0x18) = uVar2;
  }
  return;
}

// FUN_007075e0 @ 0x007075e0 (SporeApp(V2).c:449126)
void FUN_007075e0(int *param_1)
{
  if (*param_1 != param_1[1]) {
    do {
      if (param_1[5] == 0) {
        FUN_009276c0(DAT_016c8b44,*(int *)(param_1[1] + -4));
        param_1[1] = param_1[1] + -4;
        param_1[5] = 0x7f;
      }
      else {
        param_1[5] = param_1[5] + -1;
      }
    } while (*param_1 != param_1[1]);
  }
  return;
}

// FUN_00707630 @ 0x00707630 (SporeApp(V2).c:449146)
void FUN_00707630(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  while (param_1 != param_2) {
    puVar3 = param_1 + 9;
    puVar1 = param_3 + 9;
    puVar4 = param_1;
    puVar5 = param_3;
    for (iVar2 = 9; param_1 = puVar3, param_3 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  return;
}

// FUN_00707660 @ 0x00707660 (SporeApp(V2).c:449171)
void FUN_00707660(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    uVar1 = param_1[1];
    uVar2 = param_1[2];
    uVar3 = param_1[3];
    *param_3 = *param_1;
    param_3[1] = uVar1;
    param_3[2] = uVar2;
    param_3[3] = uVar3;
    param_3 = param_3 + 4;
  }
  return;
}

// FUN_00707690 @ 0x00707690 (SporeApp(V2).c:449193) [vcall_this]
void FUN_00707690(int *param_1, int *param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x51) {
    iVar1 = param_1[0x2f];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = param_1[0x2a];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    }
  }
  return;
}

// FUN_007076f0 @ 0x007076f0 (SporeApp(V2).c:449216)
void FUN_007076f0(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  for (; param_2 != param_1; param_2 = param_2 + -0x10) {
    uVar1 = *(undefined4 *)(param_2 + -0xc);
    uVar2 = *(undefined4 *)(param_2 + -8);
    uVar3 = *(undefined4 *)(param_2 + -4);
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = uVar1;
    param_3[-2] = uVar2;
    param_3[-1] = uVar3;
    param_3 = param_3 + -4;
  }
  return;
}

// FUN_00707720 @ 0x00707720 (SporeApp(V2).c:449238)
void FUN_00707720(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x28);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x38))) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00707740 @ 0x00707740 (SporeApp(V2).c:449252)
void FUN_00707740(void *this, int *param_1)
{
  uint uVar1;
  
  uVar1 = param_1[10];
  if ((int)uVar1 < 0) {
    *param_1 = (int)this + 0x260;
  }
  else {
    *param_1 = *(int *)(*(int *)((int)this + 0x594) + (uVar1 >> 7) * 4) + 0x10 +
               (uVar1 & 0x7f) * 0x1f0;
  }
  FUN_00707590((void *)((int)this + 0x608),param_1[9]);
  param_1[9] = -1;
  return;
}

// FUN_00707790 @ 0x00707790 (SporeApp(V2).c:449272)
void FUN_00707790(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)((int)this + 0x594) + (*(uint *)(param_1 + 0x28) >> 7) * 4) + 0x10 +
          (*(uint *)(param_1 + 0x28) & 0x7f) * 0x1f0;
  piVar1 = (int *)(iVar2 + 0x1cc);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar2 = *(int *)(iVar2 + 0x1d0);
    if (-1 < iVar2) {
      *(undefined4 *)(*(int *)((int)this + 0x5b4) + iVar2 * 4) = 0xffffffff;
    }
    FUN_00707540((void *)((int)this + 0x594),*(uint *)(param_1 + 0x28));
  }
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  return;
}

// FUN_007077f0 @ 0x007077f0 (SporeApp(V2).c:449295)
int * FUN_007077f0(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 != this) {
    puVar4 = (undefined4 *)*param_1;
    puVar1 = *(undefined4 **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar6 = (int)puVar2 - (int)puVar4 >> 4;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 4) < uVar6) {
      puVar4 = FUN_0077d6c0(uVar6,(int)puVar4,(int)puVar2);
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(undefined4 **)((int)this + 4) = puVar4 + uVar6 * 4;
      *(undefined4 **)this = puVar4;
      *(undefined4 **)((int)this + 8) = puVar4 + uVar6 * 4;
      return this;
    }
    uVar5 = *(int *)((int)this + 4) - (int)puVar1 >> 4;
    if (uVar5 < uVar6) {
      FUN_00707660(puVar4,puVar4 + uVar5 * 4,puVar1);
      FUN_00706ab0(((int)*(undefined4 **)((int)this + 4) - *(int *)this >> 4) * 0x10 + *param_1,
                   param_1[1],*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = uVar6 * 0x10 + *(int *)this;
      return this;
    }
    FUN_00707660(puVar4,puVar2,puVar1);
    *(uint *)((int)this + 4) = uVar6 * 0x10 + *(int *)this;
  }
  return this;
}

// FUN_007078c0 @ 0x007078c0 (SporeApp(V2).c:449337) [code_label, regvars]
void FUN_007078c0(int *param_1)
{
  extern uint LAB_0120f188();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00707690((int *)*param_1,(int *)param_1[1]);
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_00707920 @ 0x00707920 (SporeApp(V2).c:449360)
undefined4 * FUN_00707920(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = param_1;
  iVar1 = (param_1[1] - *param_1) / 0x24;
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar1 * 0x24,"Graphics",0);
  }
  *(undefined4 **)((int)this + 8) = puVar3 + iVar1 * 9;
  *(undefined4 **)this = puVar3;
  *(undefined4 **)((int)this + 4) = puVar3;
  FUN_00706c80(&param_1,(undefined4 *)*piVar2,(undefined4 *)piVar2[1],puVar3);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_007079a0 @ 0x007079a0 (SporeApp(V2).c:449385)
undefined4 * FUN_007079a0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x24,"Graphics",0);
  }
  FUN_00706c80(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// erase_5a6dc0 @ 0x00707a00 (SporeApp(V2).c:449402)
void erase_5a6dc0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar6 = param_1;
  for (puVar5 = param_2; puVar5 != puVar1; puVar5 = puVar5 + 4) {
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    uVar4 = puVar5[3];
    *puVar6 = *puVar5;
    puVar6[1] = uVar2;
    puVar6[2] = uVar3;
    puVar6[3] = uVar4;
    puVar6 = puVar6 + 4;
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 4) * -0x10;
  return;
}

// FUN_00707a50 @ 0x00707a50 (SporeApp(V2).c:449430)
void FUN_00707a50(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  puVar5 = *(undefined4 **)((int)this + 4);
  if (puVar5 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar5)) {
      param_2 = param_2 + 8;
    }
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = puVar5[-8];
      puVar5[1] = puVar5[-7];
      puVar5[2] = puVar5[-6];
      puVar5[3] = puVar5[-5];
      puVar5[4] = puVar5[-4];
      puVar5[5] = puVar5[-3];
      puVar5[6] = puVar5[-2];
      puVar5[7] = puVar5[-1];
    }
    do_copy_5a3950((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -8),
                 *(undefined4 **)((int)this + 4));
    uVar7 = param_2[1];
    uVar2 = param_2[2];
    uVar3 = param_2[3];
    *param_1 = *param_2;
    param_1[1] = uVar7;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    uVar7 = param_2[5];
    uVar2 = param_2[6];
    uVar3 = param_2[7];
    param_1[4] = param_2[4];
    param_1[5] = uVar7;
    param_1[6] = uVar2;
    param_1[7] = uVar3;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
    return;
  }
  iVar4 = (int)puVar5 - *(int *)this >> 5;
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = iVar4 * 2;
    if (iVar4 == 0) {
      puVar5 = (undefined4 *)0x0;
      goto LAB_00707af6;
    }
  }
  puVar5 = (undefined4 *)FUN_00f473d0(iVar4 << 5,0x10,0,"Graphics",0);
LAB_00707af6: ;
  puVar6 = (undefined4 *)do_move_start_5a1010(*(undefined4 **)this,param_1,puVar5);
  if (puVar6 != (undefined4 *)0x0) {
    uVar7 = param_2[1];
    uVar2 = param_2[2];
    uVar3 = param_2[3];
    *puVar6 = *param_2;
    puVar6[1] = uVar7;
    puVar6[2] = uVar2;
    puVar6[3] = uVar3;
    uVar7 = param_2[5];
    uVar2 = param_2[6];
    uVar3 = param_2[7];
    puVar6[4] = param_2[4];
    puVar6[5] = uVar7;
    puVar6[6] = uVar2;
    puVar6[7] = uVar3;
  }
  uVar7 = do_move_start_5a1010(param_1,*(undefined4 **)((int)this + 4),puVar6 + 8);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)((int)this + 8) = puVar5 + iVar4 * 8;
  *(undefined4 **)this = puVar5;
  *(undefined4 *)((int)this + 4) = uVar7;
  return;
}

// FUN_00707d10 @ 0x00707d10 (SporeApp(V2).c:449601) [frame]
void FUN_00707d10(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = param_2;
  puVar2 = param_1;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 3) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 3;
    uVar5 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 8,"Graphics",0);
    }
    puVar3 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar2);
    puVar6 = puVar3;
    for (uVar5 = uVar1; uVar5 != 0; uVar5 = uVar5 - 1) {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *param_3;
        puVar6[1] = param_3[1];
      }
      puVar6 = puVar6 + 2;
    }
    uVar4 = FUN_0099efa0((int)param_1,*(int *)((int)this + 4),puVar3 + uVar1 * 2);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (iVar7 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar2;
    *(undefined4 *)((int)this + 4) = uVar4;
    *(undefined4 **)((int)this + 8) = puVar2 + param_2 * 2;
  }
  else if (param_2 != 0) {
    local_8 = *param_3;
    local_4 = param_3[1];
    puVar6 = *(undefined4 **)((int)this + 4);
    param_3 = (undefined4 *)(iVar7 - (int)param_1 >> 3);
    if (param_2 < param_3) {
      iVar7 = param_2 * 8;
      param_3 = puVar6 + param_2 * -2;
      FUN_0076ffd0(&param_1,param_3,puVar6,puVar6);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_0073fe50((int)puVar2,(int)param_3,puVar6);
      FUN_00a52da0(puVar2,puVar2 + uVar1 * 2,&local_8);
      return;
    }
    iVar7 = param_2 - (int)param_3;
    FUN_006ac440(puVar6,iVar7,&local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 8;
    FUN_0076ffd0(&param_1,puVar2,puVar6,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_3 * 8;
    FUN_00a52da0(puVar2,puVar6,&local_8);
    return;
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00707ed0 @ 0x00707ed0 (SporeApp(V2).c:449678)
void FUN_00707ed0(void *this, uint param_1)
{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = (uint *)((param_1 & 0x7f) * 0xc4 + *(int *)(*(int *)this + (param_1 >> 7) * 4));
  uVar1 = puVar2[0xb];
  if ((uVar1 != 0) && (uVar1 != puVar2[0xf])) {
    FUN_00f47380(uVar1);
  }
  *puVar2 = *puVar2 & 0xc0000000 | *(uint *)((int)this + 0x1c) & 0x3fffffff | 0x80000000;
  *(uint *)((int)this + 0x1c) = param_1;
  if (*(uint *)((int)this + 0x18) == param_1) {
    uVar1 = FUN_00706920(this,param_1);
    *(uint *)((int)this + 0x18) = uVar1;
  }
  return;
}

// FUN_00707f40 @ 0x00707f40 (SporeApp(V2).c:449700)
void FUN_00707f40(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(*(int *)(*(int *)(param_1 + 4) + -4) + *(int *)(param_1 + 0x14) * 0x38);
  if (-1 < *piVar1) {
    FUN_00620230(piVar1 + 0xc);
    iVar2 = piVar1[6];
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar2 = piVar1[1];
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
  }
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_009276c0(DAT_016c8b44,*(int *)(*(int *)(param_1 + 4) + -4));
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -4;
    *(undefined4 *)(param_1 + 0x14) = 0x7f;
    return;
  }
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
  return;
}

// FUN_00707fd0 @ 0x00707fd0 (SporeApp(V2).c:449730)
int * FUN_00707fd0(void *this, int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = param_1;
  if (param_1 != this) {
    puVar6 = (undefined4 *)*param_1;
    uVar3 = (param_1[1] - (int)puVar6) / 0x24;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x24) < uVar3) {
      puVar6 = FUN_007079a0(uVar3,puVar6,(undefined4 *)param_1[1]);
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(undefined4 **)((int)this + 8) = puVar6 + uVar3 * 9;
      *(undefined4 **)this = puVar6;
      *(undefined4 **)((int)this + 4) = puVar6 + uVar3 * 9;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0x24;
    if (uVar4 < uVar3) {
      FUN_00707630(puVar6,puVar6 + uVar4 * 9,puVar1);
      param_1 = (int *)piVar5[1];
      FUN_00706c80(&param_1,(undefined4 *)
                            (*piVar5 +
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x24) * 0x24),
                   param_1,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x24;
      return this;
    }
    FUN_00707630(puVar6,(undefined4 *)param_1[1],puVar1);
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x24;
  }
  return this;
}

// FUN_00708100 @ 0x00708100 (SporeApp(V2).c:449775) [code_label, regvars, vcall_this]
int * FUN_00708100(void *this, int *param_1)
{
  extern uint LAB_00705c00();
  extern uint LAB_0120f974();
  undefined4 *puVar1;
  undefined4 uVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f974;
  pvStack_c = ExceptionList;
  puVar1 = (undefined4 *)*param_1;
  ExceptionList = &pvStack_c;
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  local_4 = 0;
  *(int *)((int)this + 4) = param_1[1];
  FUN_00406540((int)this + 8,(int)(param_1 + 2),0x1c,4,&LAB_00705c00);
  *(int *)((int)this + 0x78) = param_1[0x1e];
  *(int *)((int)this + 0x7c) = param_1[0x1f];
  *(int *)((int)this + 0x80) = param_1[0x20];
  *(int *)((int)this + 0x84) = param_1[0x21];
  *(int *)((int)this + 0x88) = param_1[0x22];
  *(int *)((int)this + 0x8c) = param_1[0x23];
  *(int *)((int)this + 0x90) = param_1[0x24];
  *(int *)((int)this + 0x94) = param_1[0x25];
  *(int *)((int)this + 0x98) = param_1[0x26];
  *(int *)((int)this + 0x9c) = param_1[0x27];
  *(int *)((int)this + 0xa0) = param_1[0x28];
  *(char *)((int)this + 0xa4) = (char)param_1[0x29];
  FUN_00707920((void *)((int)this + 0xa8),param_1 + 0x2a);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  FUN_00706d00((undefined4 *)((int)this + 0xbc),param_1[0x30] - param_1[0x2f] >> 4);
  uVar2 = FUN_00706ab0(param_1[0x2f],param_1[0x30],*(undefined4 **)((int)this + 0xbc));
  *(undefined4 *)((int)this + 0xc0) = uVar2;
  *(int *)((int)this + 0xd0) = param_1[0x34];
  *(int *)((int)this + 0xd4) = param_1[0x35];
  *(int *)((int)this + 0xd8) = param_1[0x36];
  *(int *)((int)this + 0xdc) = param_1[0x37];
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  *(int *)((int)this + 0xe0) = param_1[0x38];
  FUN_00406540((int)this + 0xe4,(int)(param_1 + 0x39),0x10,3,FUN_00572600);
  *(int *)((int)this + 0x114) = param_1[0x45];
  *(int *)((int)this + 0x118) = param_1[0x46];
  *(int *)((int)this + 0x11c) = param_1[0x47];
  *(int *)((int)this + 0x120) = param_1[0x48];
  *(int *)((int)this + 0x124) = param_1[0x49];
  *(int *)((int)this + 0x128) = param_1[0x4a];
  *(int *)((int)this + 300) = param_1[0x4b];
  *(int *)((int)this + 0x130) = param_1[0x4c];
  *(char *)((int)this + 0x134) = (char)param_1[0x4d];
  *(int *)((int)this + 0x138) = param_1[0x4e];
  *(int *)((int)this + 0x13c) = param_1[0x4f];
  *(int *)((int)this + 0x140) = param_1[0x50];
  ExceptionList = pvStack_c;
  return this;
}

// DoAssignFromIterator_5a8860 @ 0x00708340 (SporeApp(V2).c:449838)
void DoAssignFromIterator_5a8860(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  puVar3 = *(undefined4 **)this;
  uVar5 = (int)param_2 - (int)param_1 >> 3;
  if ((uint)(*(int *)((int)this + 8) - (int)puVar3 >> 3) < uVar5) {
    puVar3 = FUN_00754f80(uVar5,param_1,param_2);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 **)((int)this + 8) = puVar3 + uVar5 * 2;
    *(undefined4 **)((int)this + 4) = puVar3 + uVar5 * 2;
    return;
  }
  uVar4 = *(int *)((int)this + 4) - (int)puVar3 >> 3;
  if (uVar5 <= uVar4) {
    for (; param_1 != param_2; param_1 = param_1 + 2) {
      *puVar3 = *param_1;
      puVar3[1] = param_1[1];
      puVar3 = puVar3 + 2;
    }
    *(undefined4 **)((int)this + 4) = puVar3;
    return;
  }
  puVar1 = param_1 + uVar4 * 2;
  for (; param_1 != puVar1; param_1 = param_1 + 2) {
    *puVar3 = *param_1;
    puVar3[1] = param_1[1];
    puVar3 = puVar3 + 2;
  }
  FUN_0076ffd0(&param_2,puVar1,param_2,*(undefined4 **)((int)this + 4));
  *(undefined4 **)((int)this + 4) = param_2;
  return;
}

// FUN_00708400 @ 0x00708400 (SporeApp(V2).c:449883) [code_label, regvars]
int * FUN_00708400(int *param_1, int *param_2, int *param_3, int param_4)
{
  extern uint LAB_0120f991();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x51) {
    local_4 = 0;
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00708100((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x144;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_00708480 @ 0x00708480 (SporeApp(V2).c:449907) [code_label, frame, regvars]
void FUN_00708480(void *param_1, int param_2, int *param_3)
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
      FUN_00708100(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x144);
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00708500 @ 0x00708500 (SporeApp(V2).c:449932) [code_label, frame, regvars]
void * FUN_00708500(int *param_1, int *param_2, void *param_3)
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
      FUN_00708100(param_3,param_1);
    }
    param_1 = param_1 + 0x51;
    param_3 = (void *)((int)param_3 + 0x144);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00708590 @ 0x00708590 (SporeApp(V2).c:449962) [code_label, regvars]
void FUN_00708590(int *param_1)
{
  extern uint LAB_0120f8b8();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0120f8b8;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_007075e0(param_1);
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  ExceptionList = pvStack_c;
  return;
}

// FUN_007089a0 @ 0x007089a0 (SporeApp(V2).c:450206) [vcall_this]
int * FUN_007089a0(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)*param_1;
  piVar3 = *(int **)this;
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)this = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  *(int *)((int)this + 4) = param_1[1];
  piVar2 = param_1 + 2;
  piVar3 = (int *)((int)this + 8);
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  piVar2 = param_1 + 9;
  piVar3 = (int *)((int)this + 0x24);
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  piVar2 = param_1 + 0x10;
  piVar3 = (int *)((int)this + 0x40);
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  piVar2 = param_1 + 0x17;
  piVar3 = (int *)((int)this + 0x5c);
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  piVar2 = param_1 + 0x1e;
  piVar3 = (int *)((int)this + 0x78);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  *(int *)((int)this + 0x98) = param_1[0x26];
  *(int *)((int)this + 0x9c) = param_1[0x27];
  *(int *)((int)this + 0xa0) = param_1[0x28];
  *(char *)((int)this + 0xa4) = (char)param_1[0x29];
  FUN_00707fd0((void *)((int)this + 0xa8),param_1 + 0x2a);
  FUN_007077f0((void *)((int)this + 0xbc),param_1 + 0x2f);
  *(int *)((int)this + 0xd0) = param_1[0x34];
  *(int *)((int)this + 0xd4) = param_1[0x35];
  *(int *)((int)this + 0xd8) = param_1[0x36];
  *(int *)((int)this + 0xdc) = param_1[0x37];
  *(int *)((int)this + 0xe0) = param_1[0x38];
  *(int *)((int)this + 0xe4) = param_1[0x39];
  *(int *)((int)this + 0xe8) = param_1[0x3a];
  *(int *)((int)this + 0xec) = param_1[0x3b];
  *(int *)((int)this + 0xf0) = param_1[0x3c];
  *(int *)((int)this + 0xf4) = param_1[0x3d];
  *(int *)((int)this + 0xf8) = param_1[0x3e];
  *(int *)((int)this + 0xfc) = param_1[0x3f];
  *(int *)((int)this + 0x100) = param_1[0x40];
  *(int *)((int)this + 0x104) = param_1[0x41];
  *(int *)((int)this + 0x108) = param_1[0x42];
  *(int *)((int)this + 0x10c) = param_1[0x43];
  *(int *)((int)this + 0x110) = param_1[0x44];
  *(int *)((int)this + 0x114) = param_1[0x45];
  *(int *)((int)this + 0x118) = param_1[0x46];
  *(int *)((int)this + 0x11c) = param_1[0x47];
  *(int *)((int)this + 0x120) = param_1[0x48];
  *(int *)((int)this + 0x124) = param_1[0x49];
  *(int *)((int)this + 0x128) = param_1[0x4a];
  *(int *)((int)this + 300) = param_1[0x4b];
  *(int *)((int)this + 0x130) = param_1[0x4c];
  *(char *)((int)this + 0x134) = (char)param_1[0x4d];
  *(int *)((int)this + 0x138) = param_1[0x4e];
  *(int *)((int)this + 0x13c) = param_1[0x4f];
  *(int *)((int)this + 0x140) = param_1[0x50];
  return this;
}

// FUN_00708bd0 @ 0x00708bd0 (SporeApp(V2).c:450300) [frame]
void FUN_00708bd0(uint *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
#define local_4 GHIDRA_FVAR(uint *, 0x4)
  
  if (param_1[5] != 0x7f) {
    param_1[5] = param_1[5] + 1;
    return;
  }
  local_4 = param_1;
  local_4 = FUN_00928a30(DAT_016c8b44,0x6200,4,0,0);
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 < (undefined4 *)param_1[2]) {
    param_1[1] = (uint)(puVar1 + 1);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_4;
      param_1[5] = 0;
      return;
    }
  }
  else {
    FUN_00702550(param_1,puVar1,&local_4);
  }
  param_1[5] = 0;
  return;
}
#undef local_4

// FUN_00708c40 @ 0x00708c40 (SporeApp(V2).c:450330) [frame]
void FUN_00708c40(uint *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
#define local_4 GHIDRA_FVAR(uint *, 0x4)
  
  if (param_1[5] != 0x7f) {
    param_1[5] = param_1[5] + 1;
    return;
  }
  local_4 = param_1;
  local_4 = FUN_00928a30(DAT_016c8b44,0xf800,0x10,0,0);
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 < (undefined4 *)param_1[2]) {
    param_1[1] = (uint)(puVar1 + 1);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_4;
      param_1[5] = 0;
      return;
    }
  }
  else {
    FUN_00702550(param_1,puVar1,&local_4);
  }
  param_1[5] = 0;
  return;
}
#undef local_4

// FUN_00708cb0 @ 0x00708cb0 (SporeApp(V2).c:450360) [frame]
void FUN_00708cb0(uint *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
#define local_4 GHIDRA_FVAR(uint *, 0x4)
  
  if (param_1[5] != 0x7f) {
    param_1[5] = param_1[5] + 1;
    return;
  }
  local_4 = param_1;
  local_4 = FUN_00928a30(DAT_016c8b44,0xf000,0x10,0,0);
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 < (undefined4 *)param_1[2]) {
    param_1[1] = (uint)(puVar1 + 1);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_4;
      param_1[5] = 0;
      return;
    }
  }
  else {
    FUN_00702550(param_1,puVar1,&local_4);
  }
  param_1[5] = 0;
  return;
}
#undef local_4

// FUN_00708d20 @ 0x00708d20 (SporeApp(V2).c:450390) [frame]
void FUN_00708d20(uint *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
#define local_4 GHIDRA_FVAR(uint *, 0x4)
  
  if (param_1[5] != 0x7f) {
    param_1[5] = param_1[5] + 1;
    return;
  }
  local_4 = param_1;
  local_4 = FUN_00928a30(DAT_016c8b44,0x1c00,4,0,0);
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 < (undefined4 *)param_1[2]) {
    param_1[1] = (uint)(puVar1 + 1);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_4;
      param_1[5] = 0;
      return;
    }
  }
  else {
    FUN_00702550(param_1,puVar1,&local_4);
  }
  param_1[5] = 0;
  return;
}
#undef local_4

// FUN_00708d90 @ 0x00708d90 (SporeApp(V2).c:450420) [frame]
void FUN_00708d90(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = *(int *)this;
  if ((uint)((int)*(undefined4 **)((int)this + 4) - iVar1 >> 3) < param_1) {
    local_8 = 0;
    local_4 = 0;
    FUN_00707d10(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - iVar1 >> 3),&local_8);
    return;
  }
  erase_0a5f80(this,(undefined4 *)(iVar1 + param_1 * 8),*(undefined4 **)((int)this + 4));
  return;
}
#undef local_8
#undef local_4

// FUN_00708df0 @ 0x00708df0 (SporeApp(V2).c:450441) [code_label, regvars]
int * FUN_00708df0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_01212a18();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x20;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x420;
  local_4 = 0;
  FUN_0077d800(this,param_1,param_2);
  ExceptionList = local_c;
  return this;
}

// FUN_00708e60 @ 0x00708e60 (SporeApp(V2).c:450465) [frame]
void FUN_00708e60(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar3 = (int)puVar1 - *(int *)this >> 4;
  if (uVar3 < param_1) {
    FUN_0077d510(this,puVar1,param_1 - uVar3,local_10);
    return;
  }
  puVar2 = (undefined4 *)(param_1 * 0x10 + *(int *)this);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1,puVar1,puVar2);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar1 - (int)puVar2 >> 4) * -0x10;
  return;
}
#undef local_10

// FUN_00708ec0 @ 0x00708ec0 (SporeApp(V2).c:450487)
void * FUN_00708ec0(int *param_1, int *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_007089a0(param_3,param_1);
    param_1 = param_1 + 0x51;
    param_3 = (void *)((int)param_3 + 0x144);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00708f00 @ 0x00708f00 (SporeApp(V2).c:450503)
void * FUN_00708f00(int *param_1, int *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x51;
    param_3 = (void *)((int)param_3 + -0x144);
    FUN_007089a0(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00709c40 @ 0x00709c40 (SporeApp(V2).c:450980) [ci_lift, unknown_ret]
undefined4 FUN_00709c40_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_0140c71c;
  param_1[1] = &PTR_LAB_0140c70c;
  param_1[2] = &PTR_LAB_0140c6fc;
  param_1[4] = 4;
  param_1[5] = 0x10;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  puVar1 = param_1 + 0xc;
  *puVar1 = puVar1;
  param_1[0xd] = puVar1;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[0x10] = 0;
  param_1[0x12] = DAT_01535980;
  param_1[0x13] = DAT_01535984;
  param_1[0x14] = DAT_01535988;
  param_1[0x15] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00709cd0 @ 0x00709cd0 (SporeApp(V2).c:451014)
undefined4 * FUN_00709cd0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00708900(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0070a040 @ 0x0070a040 (SporeApp(V2).c:451183)
undefined4 FUN_0070a040(void)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(400,"Graphics",0);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_00709c40(puVar1);
    return uVar2;
  }
  return 0;
}

// FUN_0070a070 @ 0x0070a070 (SporeApp(V2).c:451199) [code_label, frame, regvars]
void FUN_0070a070(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120f8b8();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f8b8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  ppvVar1 = &local_c;
  if (*param_1 != param_1[1]) {
    do {
      ExceptionList = ppvVar1;
      FUN_00707f40((int)param_1);
      ppvVar1 = ExceptionList;
    } while (*param_1 != param_1[1]);
  }
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0070a0d0 @ 0x0070a0d0 (SporeApp(V2).c:451228) [code_label, regvars]
int * FUN_0070a0d0(void *this, uint param_1)
{
  extern uint LAB_01212a18();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x18;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x98;
  local_4 = 0;
  FUN_00708e60(this,param_1);
  ExceptionList = local_c;
  return this;
}

// FUN_0070a130 @ 0x0070a130 (SporeApp(V2).c:451252) [code_label, regvars]
undefined4 * FUN_0070a130(void *this, int *param_1)
{
  extern uint LAB_0120f188();
  int *piVar1;
  void *pvVar2;
  size_t _Size;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00706af0(this,param_1[1] - *param_1 >> 5);
  FUN_00705c40(&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(undefined4 **)this);
  *(int **)((int)this + 4) = param_1;
  local_4 = 0;
  FUN_004aa350((undefined4 *)((int)this + 0x14),piVar1[6] - piVar1[5] >> 2);
  _Size = piVar1[6] - piVar1[5];
  pvVar2 = memcpy(*(void **)((int)this + 0x14),(void *)piVar1[5],_Size);
  *(void **)((int)this + 0x18) = (void *)((int)pvVar2 + ((int)_Size >> 2) * 4);
  *(int *)((int)this + 0x28) = piVar1[10];
  ExceptionList = local_c;
  return this;
}

// FUN_0070a1f0 @ 0x0070a1f0 (SporeApp(V2).c:451282)
void FUN_0070a1f0(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*param_1 != param_1[1]) {
    do {
      piVar2 = (int *)(param_1[5] * 0xc4 + *(int *)(param_1[1] + -4));
      if (((-1 < *piVar2) && (iVar1 = piVar2[0xb], iVar1 != 0)) && (iVar1 != piVar2[0xf])) {
        FUN_00f47380(iVar1);
      }
      if (param_1[5] == 0) {
        FUN_009276c0(DAT_016c8b44,*(int *)(param_1[1] + -4));
        param_1[1] = param_1[1] + -4;
        param_1[5] = 0x7f;
      }
      else {
        param_1[5] = param_1[5] + -1;
      }
    } while (*param_1 != param_1[1]);
  }
  return;
}

// FUN_0070a270 @ 0x0070a270 (SporeApp(V2).c:451309)
void FUN_0070a270(void *param_1, void *param_2, int *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x144)) {
    FUN_007089a0(param_1,param_3);
  }
  return;
}

// FUN_0070a2a0 @ 0x0070a2a0 (SporeApp(V2).c:451320) [ci_lift, frame, global_type_by_use, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int * *)GIMG(0x15fd918))
undefined4 FUN_0070a2a0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff4;
  void *pvVar1;
  int iVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  void *pvVar9;
  undefined4 *unaff_ESI;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  piVar3 = DAT_015fd918;
  if (DAT_015fd918 != (int *)0x0) {
    local_4 = param_1;
    cVar4 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x641a468,&local_4);
    if ((cVar4 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 9)) {
      piVar5 = FUN_0041e990(unaff_ESI);
      iVar2 = *piVar5;
      param_1[0xd] = iVar2;
      param_1[0xe] = iVar2 * iVar2;
    }
    cVar4 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), 0x641a467,&stack0xfffffff4);
    if ((cVar4 != '\0') && (*(short *)((int)local_4 + 0x12) == 9)) {
      puVar6 = FUN_0041e990(local_4);
      param_1[0xf] = *puVar6;
    }
  }
  puVar6 = (undefined4 *)param_1[0x16e];
  uVar7 = (int)puVar6 - param_1[0x16d] >> 2;
  local_4 = (undefined4 *)0xffffffff;
  if (uVar7 < 0x1800) {
    FUN_004cea40(param_1 + 0x16d,puVar6,0x1800 - uVar7,&local_4);
  }
  else {
    pvVar1 = (void *)(param_1[0x16d] + 0x6000);
    memcpy(pvVar1,puVar6,0);
    param_1[0x16e] = param_1[0x16e] + ((int)puVar6 - (int)pvVar1 >> 2) * -4;
  }
  puVar6 = (undefined4 *)param_1[0x18b];
  uVar7 = (int)puVar6 - param_1[0x18a] >> 2;
  local_4 = (undefined4 *)0xffffffff;
  if (uVar7 < 0x600) {
    uVar8 = FUN_004cea40(param_1 + 0x18a,puVar6,0x600 - uVar7,&local_4);
    return CONCAT31((int3)((uint)uVar8 >> 8),1);
  }
  pvVar1 = (void *)(param_1[0x18a] + 0x1800);
  pvVar9 = memcpy(pvVar1,puVar6,0);
  param_1[0x18b] = param_1[0x18b] + ((int)puVar6 - (int)pvVar1 >> 2) * -4;
  return CONCAT31((int3)((uint)pvVar9 >> 8),1);
}
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0070c040 @ 0x0070c040 (SporeApp(V2).c:452569) [code_label, regvars]
void FUN_0070c040(int *param_1)
{
  extern uint LAB_0120f8b8();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f8b8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_0070a1f0(param_1);
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_0070c090 @ 0x0070c090 (SporeApp(V2).c:452590) [code_label, frame, regvars]
uint FUN_0070c090(void *this, undefined1 *param_1)
{
  GHIDRA_FRAME(0x200);
  extern uint LAB_0070c1d7();
  extern uint LAB_0120fa7e();
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint *puVar4;
  void *this_00;
  uint uVar5;
#define local_200 GHIDRA_FARR(undefined1, [484], 0x200)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_0120fa7e;
  local_1c = ExceptionList;
  uVar5 = *(uint *)((int)this + 0x1c);
  if (uVar5 == 0x3fffffff) {
    ExceptionList = &local_1c;
    FUN_007068c0(local_200,param_1);
    uVar5 = (*(int *)((int)this + 4) - *(int *)this >> 2) * 0x80 + -0x7f +
            *(int *)((int)this + 0x14);
    FUN_00708c40(this);
    puVar3 = (undefined4 *)
             (*(int *)((int)this + 0x14) * 0x1f0 + *(int *)(*(int *)((int)this + 4) + -4));
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0x80000000;
    }
    if (uVar5 != 0) {
      puVar4 = (uint *)((uVar5 - 1 & 0x7f) * 0x1f0 + *(int *)(*(int *)this + (uVar5 - 1 >> 7) * 4));
      *puVar4 = *puVar4 & 0xbfffffff;
    }
    iVar2 = (uVar5 & 0x7f) * 0x1f0;
    iVar1 = (uVar5 >> 7) * 4;
    puVar4 = (uint *)(*(int *)(iVar1 + *(int *)this) + iVar2);
    *puVar4 = *puVar4 | 0x40000000;
    puVar4 = (uint *)(*(int *)(iVar1 + *(int *)this) + iVar2);
    *puVar4 = *puVar4 & 0x7fffffff;
    this_00 = (void *)(*(int *)(iVar1 + *(int *)this) + 0x10 + iVar2);
    local_14 = 1;
    if (this_00 == (void *)0x0) goto LAB_0070c1d7;
    param_1 = local_200;
  }
  else {
    iVar1 = (uVar5 >> 7) * 4;
    iVar2 = (uVar5 & 0x7f) * 0x1f0;
    ExceptionList = &local_1c;
    *(uint *)((int)this + 0x1c) = *(uint *)(iVar2 + *(int *)(iVar1 + *(int *)this)) & 0x3fffffff;
    puVar4 = (uint *)(*(int *)(iVar1 + *(int *)this) + iVar2);
    *puVar4 = *puVar4 & 0x7fffffff;
    this_00 = (void *)(*(int *)(iVar1 + *(int *)this) + 0x10 + iVar2);
    local_14 = 0;
    if (this_00 == (void *)0x0) goto LAB_0070c1d7;
  }
  FUN_007068c0(this_00,param_1);
LAB_0070c1d7: ;
  if (uVar5 < *(uint *)((int)this + 0x18)) {
    *(uint *)((int)this + 0x18) = uVar5;
  }
  ExceptionList = local_1c;
  return uVar5;
}
#undef local_200
#undef local_1c
#undef puStack_18
#undef local_14

// FUN_0070c200 @ 0x0070c200 (SporeApp(V2).c:452656) [code_label, frame, regvars]
uint FUN_0070c200(void *this, undefined1 *param_1)
{
  GHIDRA_FRAME(0x1f0);
  extern uint LAB_0120fabe();
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
#define local_1f0 GHIDRA_FARR(undefined1, [448], 0x1f0)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_0120fabe;
  local_1c = ExceptionList;
  uVar6 = *(uint *)((int)this + 0x1c);
  if (uVar6 == 0x3fffffff) {
    ExceptionList = &local_1c;
    FUN_00705b50(local_1f0,param_1);
    local_30 = *(undefined4 *)(param_1 + 0x1c0);
    uVar6 = (*(int *)((int)this + 4) - *(int *)this >> 2) * 0x80 + -0x7f +
            *(int *)((int)this + 0x14);
    FUN_00708cb0(this);
    puVar4 = (undefined4 *)
             (*(int *)((int)this + 0x14) * 0x1e0 + *(int *)(*(int *)((int)this + 4) + -4));
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0x80000000;
    }
    if (uVar6 != 0) {
      puVar5 = (uint *)((uVar6 - 1 & 0x7f) * 0x1e0 + *(int *)(*(int *)this + (uVar6 - 1 >> 7) * 4));
      *puVar5 = *puVar5 & 0xbfffffff;
    }
    iVar3 = (uVar6 & 0x7f) * 0x1e0;
    iVar2 = (uVar6 >> 7) * 4;
    puVar5 = (uint *)(*(int *)(iVar2 + *(int *)this) + iVar3);
    *puVar5 = *puVar5 | 0x40000000;
    puVar5 = (uint *)(*(int *)(iVar2 + *(int *)this) + iVar3);
    *puVar5 = *puVar5 & 0x7fffffff;
    pvVar1 = (void *)(*(int *)(iVar2 + *(int *)this) + 0x10 + iVar3);
    local_14 = 1;
    if (pvVar1 != (void *)0x0) {
      FUN_00705b50(pvVar1,local_1f0);
      *(undefined4 *)((int)pvVar1 + 0x1c0) = local_30;
    }
  }
  else {
    iVar2 = (uVar6 >> 7) * 4;
    iVar3 = (uVar6 & 0x7f) * 0x1e0;
    ExceptionList = &local_1c;
    *(uint *)((int)this + 0x1c) = *(uint *)(iVar3 + *(int *)(iVar2 + *(int *)this)) & 0x3fffffff;
    puVar5 = (uint *)(*(int *)(iVar2 + *(int *)this) + iVar3);
    *puVar5 = *puVar5 & 0x7fffffff;
    pvVar1 = (void *)(*(int *)(iVar2 + *(int *)this) + 0x10 + iVar3);
    local_14 = 0;
    if (pvVar1 != (void *)0x0) {
      FUN_00705b50(pvVar1,param_1);
      *(undefined4 *)((int)pvVar1 + 0x1c0) = *(undefined4 *)(param_1 + 0x1c0);
    }
  }
  if (uVar6 < *(uint *)((int)this + 0x18)) {
    *(uint *)((int)this + 0x18) = uVar6;
  }
  ExceptionList = local_1c;
  return uVar6;
}
#undef local_1f0
#undef local_30
#undef local_1c
#undef puStack_18
#undef local_14

// sym_0_fixed_vector_5acb10 @ 0x0070c3a0 (SporeApp(V2).c:452727) [code_label, regvars]
int * sym_0_fixed_vector_5acb10(void *this, undefined4 *param_1)
{
  extern uint LAB_01212a18();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x18;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x98;
  local_4 = 0;
  DoAssignFromIterator_5a8860(this,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  ExceptionList = local_c;
  return this;
}

// FUN_0070c5e0 @ 0x0070c5e0 (SporeApp(V2).c:452842) [code_label, frame, regvars]
uint FUN_0070c5e0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0120fafa();
  int iVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
#define local_40 GHIDRA_FARR(int, [5], 0x40)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_14 GHIDRA_FVAR(undefined4 **, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 **, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120fafa;
  local_c = ExceptionList;
  uVar7 = *(uint *)((int)this + 0x1c);
  if (uVar7 == 0x3fffffff) {
    ExceptionList = &local_c;
    FUN_0070a130(local_40,param_1);
    local_14 = &local_14;
    uVar7 = (*(int *)((int)this + 4) - *(int *)this >> 2) * 0x80 + -0x7f +
            *(int *)((int)this + 0x14);
    local_4 = 1;
    local_10 = local_14;
    FUN_00708d20(this);
    puVar4 = (undefined4 *)
             (*(int *)(*(int *)((int)this + 4) + -4) + *(int *)((int)this + 0x14) * 0x38);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = 0x80000000;
    }
    if (uVar7 != 0) {
      puVar3 = (uint *)(*(int *)(*(int *)this + (uVar7 - 1 >> 7) * 4) + (uVar7 - 1 & 0x7f) * 0x38);
      *puVar3 = *puVar3 & 0xbfffffff;
    }
    iVar1 = (uVar7 >> 7) * 4;
    iVar6 = (uVar7 & 0x7f) * 0x38;
    puVar3 = (uint *)(*(int *)(iVar1 + *(int *)this) + iVar6);
    *puVar3 = *puVar3 | 0x40000000;
    puVar3 = (uint *)(*(int *)(iVar1 + *(int *)this) + iVar6);
    *puVar3 = *puVar3 & 0x7fffffff;
    pvVar5 = (void *)(*(int *)(iVar1 + *(int *)this) + 4 + iVar6);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
    if (pvVar5 != (void *)0x0) {
      FUN_0070a130(pvVar5,local_40);
      iVar1 = (int)pvVar5 + 0x2c;
      *(int *)((int)pvVar5 + 0x30) = iVar1;
      *(int *)iVar1 = iVar1;
    }
    FUN_00620230(&local_14);
    if ((local_2c != 0) && (*(int *)(local_2c + -4) != 0)) {
      FUN_00f47380(local_2c);
    }
    if ((local_40[0] != 0) && (*(int *)(local_40[0] + -4) != 0)) {
      FUN_00f47380(local_40[0]);
    }
  }
  else {
    iVar1 = (uVar7 >> 7) * 4;
    piVar2 = (int *)(iVar1 + *(int *)this);
    iVar6 = (uVar7 & 0x7f) * 0x38;
    ExceptionList = &local_c;
    *(uint *)((int)this + 0x1c) = *(uint *)(iVar6 + *piVar2) & 0x3fffffff;
    puVar3 = (uint *)(*piVar2 + iVar6);
    *puVar3 = *puVar3 & 0x7fffffff;
    pvVar5 = (void *)(*(int *)(iVar1 + *(int *)this) + 4 + iVar6);
    local_4 = 0;
    if (pvVar5 != (void *)0x0) {
      FUN_0070a130(pvVar5,param_1);
      iVar1 = (int)pvVar5 + 0x2c;
      *(int *)((int)pvVar5 + 0x30) = iVar1;
      *(int *)iVar1 = iVar1;
    }
  }
  if (uVar7 < *(uint *)((int)this + 0x18)) {
    *(uint *)((int)this + 0x18) = uVar7;
  }
  ExceptionList = local_c;
  return uVar7;
}
#undef local_40
#undef local_2c
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// sym_0cLocalLightInfo_5acce0 @ 0x0070c7c0 (SporeApp(V2).c:452930)
undefined4 * sym_0cLocalLightInfo_5acce0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined1 *)((int)this + 0x24) = *(undefined1 *)(param_1 + 9);
  sym_0_fixed_vector_5acb10((void *)((int)this + 0x28),param_1 + 10);
  return this;
}

// FUN_0070c820 @ 0x0070c820 (SporeApp(V2).c:452949) [code_label, regvars]
void FUN_0070c820(int *param_1)
{
  extern uint LAB_0120f8b8();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0120f8b8;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_0070a1f0(param_1);
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  ExceptionList = pvStack_c;
  return;
}

// FUN_0070cce0 @ 0x0070cce0 (SporeApp(V2).c:453191) [code_label, frame, regvars]
uint FUN_0070cce0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0xd0);
  extern uint LAB_0120fb49();
  int *piVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint uVar7;
#define local_cc GHIDRA_FARR(undefined4, [10], 0xcc)
#define local_a4 GHIDRA_FVAR(int, 0xa4)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120fb49;
  local_c = ExceptionList;
  uVar7 = *(uint *)((int)this + 0x1c);
  if (uVar7 == 0x3fffffff) {
    ExceptionList = &local_c;
    sym_0cLocalLightInfo_5acce0(local_cc,param_1);
    uVar7 = (*(int *)((int)this + 4) - *(int *)this >> 2) * 0x80 + -0x7f +
            *(int *)((int)this + 0x14);
    local_4 = 1;
    FUN_00708bd0(this);
    puVar5 = (undefined4 *)
             (*(int *)((int)this + 0x14) * 0xc4 + *(int *)(*(int *)((int)this + 4) + -4));
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0x80000000;
    }
    if (uVar7 != 0) {
      puVar6 = (uint *)((uVar7 - 1 & 0x7f) * 0xc4 + *(int *)(*(int *)this + (uVar7 - 1 >> 7) * 4));
      *puVar6 = *puVar6 & 0xbfffffff;
    }
    iVar4 = (uVar7 & 0x7f) * 0xc4;
    iVar3 = (uVar7 >> 7) * 4;
    puVar6 = (uint *)(*(int *)(iVar3 + *(int *)this) + iVar4);
    *puVar6 = *puVar6 | 0x40000000;
    puVar6 = (uint *)(*(int *)(iVar3 + *(int *)this) + iVar4);
    *puVar6 = *puVar6 & 0x7fffffff;
    pvVar2 = (void *)(*(int *)(iVar3 + *(int *)this) + 4 + iVar4);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
    if (pvVar2 != (void *)0x0) {
      sym_0cLocalLightInfo_5acce0(pvVar2,local_cc);
    }
    if ((local_a4 != 0) && (local_a4 != local_94)) {
      FUN_00f47380(local_a4);
    }
  }
  else {
    iVar3 = (uVar7 >> 7) * 4;
    piVar1 = (int *)(iVar3 + *(int *)this);
    iVar4 = (uVar7 & 0x7f) * 0xc4;
    ExceptionList = &local_c;
    *(uint *)((int)this + 0x1c) = *(uint *)(iVar4 + *piVar1) & 0x3fffffff;
    puVar6 = (uint *)(*piVar1 + iVar4);
    *puVar6 = *puVar6 & 0x7fffffff;
    pvVar2 = (void *)(*(int *)(iVar3 + *(int *)this) + 4 + iVar4);
    local_4 = 0;
    if (pvVar2 != (void *)0x0) {
      sym_0cLocalLightInfo_5acce0(pvVar2,param_1);
    }
  }
  if (uVar7 < *(uint *)((int)this + 0x18)) {
    *(uint *)((int)this + 0x18) = uVar7;
  }
  ExceptionList = local_c;
  return uVar7;
}
#undef local_cc
#undef local_a4
#undef local_94
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0070ce80 @ 0x0070ce80 (SporeApp(V2).c:453266)
void * FUN_0070ce80(void *this, void *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00708ec0(param_2,*(int **)((int)this + 4),param_1);
  FUN_00707690(piVar1,*(int **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x1948b0fd) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 5) - (iVar2 >> 0x1f)) * 0x144;
  return param_1;
}

// FUN_0070ced0 @ 0x0070ced0 (SporeApp(V2).c:453281) [code_label, regvars]
void FUN_0070ced0(void *this, int *param_1, int *param_2)
{
  extern uint LAB_01219c95();
  int *piVar1;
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
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 0x51;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (piVar1 != (int *)0x0) {
      ExceptionList = &local_c;
      FUN_00708100(piVar1,piVar1 + -0x51);
    }
    local_4 = 0xffffffff;
    FUN_00708f00(param_1,(int *)((int)*(void **)((int)this + 4) + -0x144),*(void **)((int)this + 4))
    ;
    FUN_007089a0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x144;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)piVar1 - *(int *)this) / 0x144;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_0070cfcc;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 0x144,"Graphics",0);
LAB_0070cfcc: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00708500(piVar1,param_1,local_18);
  FUN_00706d60(piVar1,param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    FUN_00708100(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = FUN_00708500(param_1,piVar1,(void *)((int)this_00 + 0x144));
  FUN_00706d60(param_1,piVar1,(int)this_00 + 0x144);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_18;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_14 * 0x144 + (int)local_18);
  ExceptionList = local_c;
  return;
}

// FUN_0070d080 @ 0x0070d080 (SporeApp(V2).c:453355) [code_label, frame, regvars]
void FUN_0070d080(void *this, int *param_1, uint param_2, int *param_3)
{
  GHIDRA_FRAME(0x160);
  extern uint LAB_0120fb6b();
  int *piVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  void *pvVar5;
#define local_15c GHIDRA_FVAR(int *, 0x15c)
#define local_158 GHIDRA_FVAR(void *, 0x158)
#define local_154 GHIDRA_FVAR(uint, 0x154)
#define local_150 GHIDRA_FARR(int, [81], 0x150)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120fb6b;
  local_c = ExceptionList;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x144) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0x144;
    uVar4 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar4 = 1;
    }
    local_154 = iVar2 + param_2;
    if (local_154 < uVar4) {
      local_154 = uVar4;
    }
    if (local_154 == 0) {
      pvVar3 = (void *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      pvVar3 = (void *)DoAllocateBuckets_e68c90(local_154 * 0x144,"Graphics",0);
    }
    local_15c = *(int **)this;
    local_158 = FUN_00708500(local_15c,param_1,pvVar3);
    FUN_00706d60(local_15c,param_1,(int)pvVar3);
    FUN_00708480(local_158,param_2,param_3);
    pvVar5 = (void *)(param_2 * 0x144 + (int)local_158);
    local_15c = *(int **)((int)this + 4);
    local_158 = FUN_00708500(param_1,local_15c,pvVar5);
    FUN_00706d60(param_1,local_15c,(int)pvVar5);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)((int)this + 4) = local_158;
    *(void **)this = pvVar3;
    *(void **)((int)this + 8) = (void *)(local_154 * 0x144 + (int)pvVar3);
  }
  else if (param_2 != 0) {
    ExceptionList = &local_c;
    FUN_00708100(local_150,param_3);
    piVar1 = *(int **)((int)this + 4);
    uVar4 = (*(int *)((int)this + 4) - (int)param_1) / 0x144;
    local_4 = 0;
    if (param_2 < uVar4) {
      FUN_00708400((int *)&local_15c,piVar1 + param_2 * -0x51,piVar1,(int)piVar1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 0x144;
      FUN_00708f00(param_1,piVar1 + param_2 * -0x51,piVar1);
      FUN_0070a270(param_1,param_1 + param_2 * 0x51,local_150);
    }
    else {
      FUN_00708480(piVar1,param_2 - uVar4,local_150);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - uVar4) * 0x144;
      FUN_00708400((int *)&local_15c,param_1,piVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0x144;
      FUN_0070a270(param_1,piVar1,local_150);
    }
    local_4 = 0xffffffff;
    FUN_007067f0(local_150);
  }
  ExceptionList = local_c;
  return;
}
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0070d6d0 @ 0x0070d6d0 (SporeApp(V2).c:453580) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_0070d6d0_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120fc98();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120fc98;
  pvStack_c = ExceptionList;
  local_4 = 0xd;
  ExceptionList = &pvStack_c;
  FUN_0070a070(param_1 + 399);
  iVar1 = param_1[0x18a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),0xb);
  FUN_00702500(param_1 + 0x182);
  FUN_00620230(param_1 + 0x180);
  iVar1 = param_1[0x17a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x175];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x16d];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),7);
  FUN_00702500(param_1 + 0x165);
  iVar1 = param_1[0x11e];
  if ((iVar1 != 0) && (iVar1 != param_1[0x122])) {
    FUN_00f47380(iVar1);
  }
  FUN_00706a40(param_1 + 0x113);
  GHIDRA_PART(uchar, local_4, 0) = 4;
  if ((int *)param_1[0x112] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x112] + 0xc))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 3;
  FUN_0070c040(param_1 + 0x10a);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  if ((int *)param_1[0x93] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x93] + 4))();
  }
  iVar1 = param_1[0x13];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_0070d830 @ 0x0070d830 (SporeApp(V2).c:453641)
undefined4 * FUN_0070d830(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0070d6d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0070dd50 @ 0x0070dd50 (SporeApp(V2).c:453878) [code_label, regvars]
void FUN_0070dd50(void *this, int *param_1)
{
  extern uint LAB_0120f721();
  int *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(int **)((int)this + 4);
  if (this_00 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = this_00 + 0x51;
    local_4 = 0;
    if (this_00 != (int *)0x0) {
      FUN_00708100(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_0070ced0(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_0070e060 @ 0x0070e060 (SporeApp(V2).c:453910) [ci_lift, code_label, frame, regvars, vcall_unknown_this]
void FUN_0070e060_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x150);
  extern uint LAB_0120fb6b();
  int *piVar1;
#define local_150 GHIDRA_FARR(int *, [42], 0x150)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120fb6b;
  local_c = ExceptionList;
  if ((uint)(((int)*(int **)((int)this + 4) - *(int *)this) / 0x144) < param_1) {
    ExceptionList = &local_c;
    piVar1 = (int *)FUN_00706dd0(local_150);
    local_4 = 0;
    FUN_0070d080(this,*(int **)((int)this + 4),
                 param_1 - ((int)*(int **)((int)this + 4) - *(int *)this) / 0x144,piVar1);
    local_4 = 0xffffffff;
    if ((local_94 != 0) && (*(int *)(local_94 + -4) != 0)) {
      FUN_00f47380(local_94);
    }
    if ((local_a8 != 0) && (*(int *)(local_a8 + -4) != 0)) {
      FUN_00f47380(local_a8);
    }
    if (local_150[0] != (int *)0x0) {
      (**(code **)(*local_150[0] + 4))();
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_0070ce80(this,(void *)(param_1 * 0x144 + *(int *)this),*(int **)((int)this + 4));
  }
  ExceptionList = local_c;
  return;
}
#undef local_150
#undef local_a8
#undef local_94
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0070e280 @ 0x0070e280 (SporeApp(V2).c:454007) [vcall_this]
undefined4 FUN_0070e280(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  FUN_0070e160(param_1);
  piVar1 = (int *)SP_MessageServer();
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    if (param_1 != 0) {
      uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1), param_1 + 4,0xf62def);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1), 0,0xf62def);
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_0070e300 @ 0x0070e300 (SporeApp(V2).c:454028)
void FUN_0070e300(int *param_1)
{
  int iVar1;
  
  iVar1 = *param_1;
  if ((iVar1 != 0) && (1 < *(int *)(iVar1 + 0x14))) {
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -1;
  }
  return;
}

// FUN_0070e320 @ 0x0070e320 (SporeApp(V2).c:454042)
void FUN_0070e320(int *param_1)
{
  if (*param_1 != 0) {
    FUN_006e57a0(*param_1);
    return;
  }
  return;
}

// FUN_0070e330 @ 0x0070e330 (SporeApp(V2).c:454054)
void FUN_0070e330(int *param_1)
{
  if (*param_1 != 0) {
    FUN_006fd300(*param_1);
    return;
  }
  return;
}

// FUN_0070e340 @ 0x0070e340 (SporeApp(V2).c:454066)
int * FUN_0070e340(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *param_1;
    iVar2 = *param_3;
    if (iVar1 != iVar2) {
      if (iVar1 != 0) {
        FUN_006e54c0(iVar1);
      }
      *param_3 = iVar1;
      if (iVar2 != 0) {
        FUN_006e57a0(iVar2);
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0070e390 @ 0x0070e390 (SporeApp(V2).c:454095)
int * FUN_0070e390(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *param_1;
    iVar2 = *param_3;
    if (iVar1 != iVar2) {
      if (iVar1 != 0) {
        FUN_006e54c0(iVar1);
      }
      *param_3 = iVar1;
      if (iVar2 != 0) {
        FUN_006fd300(iVar2);
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0070e3e0 @ 0x0070e3e0 (SporeApp(V2).c:454124)
int * FUN_0070e3e0(int param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_2 + -4);
    iVar2 = param_3[-1];
    param_2 = param_2 + -4;
    param_3 = param_3 + -1;
    if (iVar1 != iVar2) {
      if (iVar1 != 0) {
        FUN_006e54c0(iVar1);
      }
      *param_3 = iVar1;
      if (iVar2 != 0) {
        FUN_006e57a0(iVar2);
      }
    }
  } while (param_2 != param_1);
  return param_3;
}

// FUN_0070e430 @ 0x0070e430 (SporeApp(V2).c:454153)
int * FUN_0070e430(int param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_2 + -4);
    iVar2 = param_3[-1];
    param_2 = param_2 + -4;
    param_3 = param_3 + -1;
    if (iVar1 != iVar2) {
      if (iVar1 != 0) {
        FUN_006e54c0(iVar1);
      }
      *param_3 = iVar1;
      if (iVar2 != 0) {
        FUN_006fd300(iVar2);
      }
    }
  } while (param_2 != param_1);
  return param_3;
}

// FUN_0070e480 @ 0x0070e480 (SporeApp(V2).c:454182)
undefined4 * FUN_0070e480(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)this;
  _eh_vector_constructor_iterator_(param_1,8,4,rw_BaseResourceDescriptor_BaseResourceDescriptor,sys_gui);
  *param_1 = uVar1;
  param_1[1] = 0x10;
  return param_1;
}

// FUN_0070e4e0 @ 0x0070e4e0 (SporeApp(V2).c:454196) [ci_lift, vcall_this_explicit, vcall_unknown_this]
void FUN_0070e4e0_ghidra(int param_1)
{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_c;
  
  FUN_006fd7b0();
  iVar1 = *(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98) >> 2;
  local_c = 0;
  if (0 < iVar1) {
    do {
      puVar5 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x98) + local_c * 4) + 0x88);
      iVar4 = 0x10;
      do {
        if ((int *)puVar5[-0x10] != (int *)0x0) {
          uVar2 = FUN_00777740((int *)puVar5[-0x10]);
          uVar3 = DoAllocateBuckets_e68c90(uVar2,"Graphics",0);
          FUN_00777720((int *)puVar5[-0x10],uVar2,uVar3);
          (**(code **)(*(int *)puVar5[-0x10] + 8))((int *)puVar5[-0x10]);
          puVar5[-0x10] = uVar3;
        }
        if ((int *)*puVar5 != (int *)0x0) {
          uVar2 = FUN_00777740((int *)*puVar5);
          uVar3 = DoAllocateBuckets_e68c90(uVar2,"Graphics",0);
          FUN_00777720((int *)*puVar5,uVar2,uVar3);
          (**(code **)(*(int *)*puVar5 + 8))((int *)*puVar5);
          *puVar5 = uVar3;
        }
        puVar5 = puVar5 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      local_c = local_c + 1;
    } while (local_c < iVar1);
  }
  return;
}

// FUN_0070e5e0 @ 0x0070e5e0 (SporeApp(V2).c:454239) [vcall_this_explicit]
void FUN_0070e5e0(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = *(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98) >> 2;
  iVar4 = 0;
  if (0 < iVar2) {
    do {
      piVar5 = (int *)(*(int *)(*(int *)(param_1 + 0x98) + iVar4 * 4) + 0x88);
      iVar3 = 0x10;
      do {
        iVar1 = piVar5[-0x10];
        if (iVar1 != 0) {
          (**(code **)(*DAT_016f89d0 + 0x16c))(DAT_016f89d0,iVar1,piVar5 + -0x10);
          FUN_00f47380(iVar1);
        }
        iVar1 = *piVar5;
        if (iVar1 != 0) {
          (**(code **)(*DAT_016f89d0 + 0x1a8))(DAT_016f89d0,iVar1,piVar5);
          FUN_00f47380(iVar1);
        }
        piVar5 = piVar5 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar2);
  }
  return;
}

// FUN_0070e690 @ 0x0070e690 (SporeApp(V2).c:454276)
void FUN_0070e690(int param_1)
{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_006e57a0(*(int *)(param_1 + 4));
    return;
  }
  return;
}

// FUN_0070e6a0 @ 0x0070e6a0 (SporeApp(V2).c:454288)
void FUN_0070e6a0(int param_1)
{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_006fd300(*(int *)(param_1 + 4));
    return;
  }
  return;
}

// FUN_0070e6b0 @ 0x0070e6b0 (SporeApp(V2).c:454300) [code_label, regvars]
undefined4 * FUN_0070e6b0(undefined4 *param_1)
{
  extern uint LAB_0120f721();
  int iVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Graphics",0);
  local_4 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
    iVar1 = param_1[1];
    puVar2[1] = iVar1;
    if (iVar1 != 0) {
      FUN_006e54c0(iVar1);
    }
  }
  puVar2[2] = 0;
  ExceptionList = local_c;
  return puVar2;
}

// FUN_0070e730 @ 0x0070e730 (SporeApp(V2).c:454330)
void FUN_0070e730(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Graphics",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[0x13];
        puVar1[0x13] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_0070e7e0 @ 0x0070e7e0 (SporeApp(V2).c:454367)
void FUN_0070e7e0(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Graphics",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[2];
        puVar1[2] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// eastl_sp_vector_allocator_DoDestroyValues_5b0cd0 @ 0x0070e890 (SporeApp(V2).c:454404)
void eastl_sp_vector_allocator_DoDestroyValues_5b0cd0(int *param_1, int *param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    iVar1 = *param_1;
    if ((iVar1 != 0) && (1 < *(int *)(iVar1 + 0x14))) {
      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + -1;
    }
  }
  return;
}

// FUN_0070e8c0 @ 0x0070e8c0 (SporeApp(V2).c:454420) [code_label, regvars]
int * FUN_0070e8c0(int *param_1, int *param_2, int *param_3, int param_4)
{
  extern uint LAB_0120f991();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    local_4 = 0;
    if ((int *)*param_1 != (int *)0x0) {
      iVar1 = *param_2;
      *(int *)*param_1 = iVar1;
      if (iVar1 != 0) {
        FUN_006e54c0(iVar1);
      }
    }
    *param_1 = *param_1 + 4;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_0070e950 @ 0x0070e950 (SporeApp(V2).c:454449)
void FUN_0070e950(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar1 = *param_3;
    iVar2 = *param_1;
    if (iVar1 != iVar2) {
      if (iVar1 != 0) {
        FUN_006e54c0(iVar1);
      }
      *param_1 = iVar1;
      if (iVar2 != 0) {
        FUN_006e57a0(iVar2);
      }
    }
  }
  return;
}

// FUN_0070e9a0 @ 0x0070e9a0 (SporeApp(V2).c:454473) [code_label, frame, regvars]
void FUN_0070e9a0(int *param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210971();
  int iVar1;
  void **ppvVar2;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210971;
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar2, param_2 != 0; param_2 = param_2 + -1) {
    local_4 = 0;
    if (param_1 != (int *)0x0) {
      iVar1 = *param_3;
      *param_1 = iVar1;
      if (iVar1 != 0) {
        FUN_006e54c0(iVar1);
      }
    }
    param_1 = param_1 + 1;
    ppvVar2 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0070ea20 @ 0x0070ea20 (SporeApp(V2).c:454503)
void FUN_0070ea20(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar1 = *param_3;
    iVar2 = *param_1;
    if (iVar1 != iVar2) {
      if (iVar1 != 0) {
        FUN_006e54c0(iVar1);
      }
      *param_1 = iVar1;
      if (iVar2 != 0) {
        FUN_006fd300(iVar2);
      }
    }
  }
  return;
}

// FUN_0070ea70 @ 0x0070ea70 (SporeApp(V2).c:454527)
void FUN_0070ea70(int *param_1, int *param_2, int *param_3, int param_4)
{
  int iVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    if ((int *)*param_1 != (int *)0x0) {
      iVar1 = *param_2;
      *(int *)*param_1 = iVar1;
      if (iVar1 != 0) {
        LOCK();
        *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
        UNLOCK();
      }
    }
    *param_1 = *param_1 + 4;
  }
  return;
}

// FUN_0070eac0 @ 0x0070eac0 (SporeApp(V2).c:454550)
void FUN_0070eac0(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar2 = *param_3;
    iVar3 = *param_1;
    if (iVar2 != iVar3) {
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
        UNLOCK();
      }
      *param_1 = iVar2;
      if (iVar3 != 0) {
        piVar1 = (int *)(iVar3 + 8);
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar2 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
  }
  return;
}

// FUN_0070eb30 @ 0x0070eb30 (SporeApp(V2).c:454594)
void FUN_0070eb30(int *param_1, int param_2, int *param_3)
{
  int iVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (int *)0x0) {
      iVar1 = *param_3;
      *param_1 = iVar1;
      if (iVar1 != 0) {
        LOCK();
        *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
        UNLOCK();
      }
    }
    param_1 = param_1 + 1;
  }
  return;
}

// FUN_0070eb70 @ 0x0070eb70 (SporeApp(V2).c:454616)
void FUN_0070eb70(undefined4 *param_1, int *param_2, int *param_3, int *param_4)
{
  int iVar1;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (int *)0x0) {
        iVar1 = *param_2;
        *param_4 = iVar1;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
        }
      }
      param_2 = param_2 + 1;
      param_4 = param_4 + 1;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// SP_cMaterialInternal_5b11a0 @ 0x0070ebb0 (SporeApp(V2).c:454641)
void SP_cMaterialInternal_5b11a0(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar1 = *param_3;
    iVar2 = *param_1;
    if (iVar1 != iVar2) {
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
      }
      *param_1 = iVar1;
      if ((iVar2 != 0) && (1 < *(int *)(iVar2 + 0x14))) {
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -1;
      }
    }
  }
  return;
}

// SP_cMaterialInternal_5b12e0 @ 0x0070ebf0 (SporeApp(V2).c:454665) [ci_lift, unknown_ret]
undefined4 SP_cMaterialInternal_5b12e0_ghidra(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar1 = *param_1;
    iVar2 = *param_3;
    if (iVar1 != iVar2) {
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
      }
      *param_3 = iVar1;
      if ((iVar2 != 0) && (1 < *(int *)(iVar2 + 0x14))) {
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -1;
      }
    }
    param_3 = param_3 + 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_cMaterialInternal_5b1330 @ 0x0070ec30 (SporeApp(V2).c:454690)
void SP_cMaterialInternal_5b1330(int param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  while (param_2 != param_1) {
    iVar1 = *(int *)(param_2 + -4);
    iVar2 = param_3[-1];
    param_2 = param_2 + -4;
    param_3 = param_3 + -1;
    if (iVar1 != iVar2) {
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
      }
      *param_3 = iVar1;
      if ((iVar2 != 0) && (1 < *(int *)(iVar2 + 0x14))) {
        *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + -1;
      }
    }
  }
  return;
}

// FUN_0070eea0 @ 0x0070eea0 (SporeApp(V2).c:454819) [code_label, frame, regvars, vcall_this]
uint FUN_0070eea0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120e1e8();
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 *puVar5;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FARR(int, [3], 0x18)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120e1e8;
  pvStack_c = ExceptionList;
  local_1c = 0;
  local_18[0] = *(int *)((int)this + 0x200);
  puVar5 = &DAT_00000001;
  local_18[2] = DAT_01535f68;
  piVar4 = local_18;
  local_4 = 0;
  local_18[1] = 0x469a3f7;
  ExceptionList = &pvStack_c;
  uVar1 = (**(code **)(*param_1 + 0x34))((void *)(param_1), piVar4,&local_1c,2,6,1,0);
  if ((char)uVar1 == '\0') {
    local_1c = 0xffffffff;
    if (piVar4 != (int *)0x0) {
      uVar1 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
    ExceptionList = puVar5;
    return uVar1 & 0xffffff00;
  }
  piVar2 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  local_18[1] = 1;
  FUN_0093aa70(piVar2,(uint *)(local_18 + 1),1,0);
  FUN_006fe430(piVar2);
  FUN_006fa480(piVar2);
  uVar3 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
  local_1c = 0xffffffff;
  if (piVar4 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
  }
  ExceptionList = puVar5;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef local_1c
#undef local_18
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_0070efa0 @ 0x0070efa0 (SporeApp(V2).c:454868) [code_label, frame, regvars, vcall_this]
undefined4 FUN_0070efa0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120e1e8();
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  undefined1 *puVar4;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120e1e8;
  pvStack_c = ExceptionList;
  local_1c = 0;
  local_18 = *(int *)((int)this + 0x200);
  puVar4 = &DAT_00000001;
  local_10 = DAT_01535f68;
  piVar3 = &local_18;
  local_4 = 0;
  local_14 = 0x469a3f7;
  ExceptionList = &pvStack_c;
  uVar1 = (**(code **)(*param_1 + 0x34))((void *)(param_1), piVar3,&local_1c,1,6,1,0);
  if ((char)uVar1 == '\0') {
    local_1c = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      uVar1 = (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
    ExceptionList = puVar4;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  piVar2 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar2,&local_14,1,0);
  if (local_14 == 1) {
    FUN_006ff750(piVar2);
    FUN_006fc780(piVar2);
    uVar1 = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    local_1c = 0xffffffff;
    if (piVar3 != (int *)0x0) {
      uVar1 = (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
    ExceptionList = puVar4;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  local_1c = 0xffffffff;
  if (piVar3 != (int *)0x0) {
    local_14 = (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  ExceptionList = puVar4;
  return local_14 & 0xffffff00;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_0070f320 @ 0x0070f320 (SporeApp(V2).c:455015) [code_label, frame, regvars]
void FUN_0070f320(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120f188();
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  int *piVar4;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f188;
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  local_4 = 0;
  ppvVar3 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar3, piVar4 < piVar1; piVar4 = piVar4 + 1) {
    if (*piVar4 != 0) {
      FUN_006e57a0(*piVar4);
    }
    ppvVar3 = ExceptionList;
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0070f390 @ 0x0070f390 (SporeApp(V2).c:455048) [code_label, frame, regvars]
void FUN_0070f390(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120f188();
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  int *piVar4;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f188;
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  local_4 = 0;
  ppvVar3 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar3, piVar4 < piVar1; piVar4 = piVar4 + 1) {
    if (*piVar4 != 0) {
      FUN_006fd300(*piVar4);
    }
    ppvVar3 = ExceptionList;
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0070f400 @ 0x0070f400 (SporeApp(V2).c:455081) [frame]
void FUN_0070f400(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)DoAllocateBuckets_e68c90(0xc,"Graphics",0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        puVar5[1] = param_2[1];
      }
      puVar5[2] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_0070e7e0(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[2] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[2];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_0070f4f0 @ 0x0070f4f0 (SporeApp(V2).c:455132)
void FUN_0070f4f0(int *param_1)
{
  int iVar1;
  
  eastl_sp_vector_allocator_DoDestroyValues_5b0cd0((int *)*param_1,(int *)param_1[1]);
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_0070f520 @ 0x0070f520 (SporeApp(V2).c:455147) [ci_lift, unknown_ret]
undefined4 FUN_0070f520_ghidra(int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if (*param_1 != 0) {
      piVar2 = (int *)(*param_1 + 8);
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      LOCK();
      iVar1 = *piVar2;
      *piVar2 = *piVar2;
      UNLOCK();
      if (iVar1 < 1) {
        LOCK();
        *piVar2 = *piVar2 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar2 = *piVar2;
        UNLOCK();
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// SP_cMaterialInternal_5b11e0 @ 0x0070f570 (SporeApp(V2).c:455180)
void SP_cMaterialInternal_5b11e0(int *param_1, int param_2, int *param_3)
{
  int iVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (int *)0x0) {
      iVar1 = *param_3;
      *param_1 = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
      }
    }
    param_1 = param_1 + 1;
  }
  return;
}

// FUN_0070f5a0 @ 0x0070f5a0 (SporeApp(V2).c:455200) [frame]
void FUN_0070f5a0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = *param_2;
  uVar6 = uVar2 % *(uint *)((int)this + 8);
  puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar3 = (uint *)*puVar5;
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = FUN_0070e6b0(param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        FUN_0070e7e0(this,local_4);
      }
      iVar1 = uVar6 * 4;
      puVar5[2] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if (uVar2 == *puVar3) break;
    puVar3 = (uint *)puVar3[2];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar5;
  return;
}
#undef local_8
#undef local_4

// FUN_0070f660 @ 0x0070f660 (SporeApp(V2).c:455246)
void FUN_0070f660(int *param_1)
{
  int iVar1;
  
  FUN_0070f520((int *)*param_1,(int *)param_1[1]);
  iVar1 = *param_1;
  if ((iVar1 != 0) && (iVar1 != param_1[4])) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_0070f690 @ 0x0070f690 (SporeApp(V2).c:455261) [code_label]
void FUN_0070f690(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_0070f6c9();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0;
      local_8 = (uint *)local_8[0x13]) {
    if (*param_2 == *local_8) goto LAB_0070f6c9;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_0070f6c9: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_0070f6f0 @ 0x0070f6f0 (SporeApp(V2).c:455286) [frame]
void FUN_0070f6f0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 4) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 4;
    uVar2 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar2 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar2) {
      param_2 = uVar2;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 << 4,"Graphics",0);
    }
    puVar4 = (undefined4 *)do_move_start_1c1e80(*(undefined4 **)this,param_1,puVar3);
    FUN_0088f820(puVar4,uVar1,param_3);
    uVar5 = do_move_start_1c1e80(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar1 * 4);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (iVar7 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 4;
  }
  else if (param_2 != 0) {
    local_10 = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_c = param_3[1];
    local_8 = param_3[2];
    local_4 = param_3[3];
    uVar2 = iVar7 - (int)param_1 >> 4;
    if (uVar2 <= param_2) {
      iVar7 = param_2 - uVar2;
      FUN_0088f820(puVar3,iVar7,&local_10);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x10;
      FUN_007f1890(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x10;
      FUN_00898580(puVar4,puVar3,&local_10);
      return;
    }
    iVar6 = param_2 * 0x10;
    iVar7 = param_2 * -4;
    FUN_007f1890(&param_3,puVar3 + iVar7,puVar3,puVar3);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6;
    do_copy_c7ead0((int)param_1,(int)(puVar3 + iVar7),puVar3);
    FUN_00898580(puVar4,puVar4 + uVar1 * 4,&local_10);
    return;
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
