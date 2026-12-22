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

// FUN_00706170 @ 0x00706170 (SporeApp(V2).c:448204) [frame, vcall_this]
void FUN_00706170(void *this, int param_1)
{
  GHIDRA_FRAME(0x798);
  float fVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_798 GHIDRA_FVAR(float, 0x798)
#define local_794 GHIDRA_FVAR(float, 0x794)
#define local_790 GHIDRA_FVAR(float, 0x790)
#define local_78c GHIDRA_FVAR(float, 0x78c)
#define local_788 GHIDRA_FVAR(float, 0x788)
#define afStack_784 GHIDRA_FARR(float, [4], 0x784)
#define local_774 GHIDRA_FVAR(float, 0x774)
#define local_770 GHIDRA_FVAR(float, 0x770)
#define local_76c GHIDRA_FVAR(float, 0x76c)
#define local_768 GHIDRA_FVAR(float, 0x768)
#define local_764 GHIDRA_FVAR(float, 0x764)
#define local_760 GHIDRA_FVAR(float, 0x760)
#define local_75c GHIDRA_FVAR(float, 0x75c)
#define local_758 GHIDRA_FVAR(float, 0x758)
#define local_754 GHIDRA_FVAR(float, 0x754)
#define local_750 GHIDRA_FVAR(float, 0x750)
#define fStack_74c GHIDRA_FVAR(float, 0x74c)
#define fStack_748 GHIDRA_FVAR(float, 0x748)
#define fStack_744 GHIDRA_FVAR(float, 0x744)
#define local_740 GHIDRA_FARR(float, [4], 0x740)
#define fStack_730 GHIDRA_FVAR(float, 0x730)
#define fStack_72c GHIDRA_FVAR(float, 0x72c)
#define fStack_728 GHIDRA_FVAR(float, 0x728)
#define fStack_724 GHIDRA_FVAR(float, 0x724)
#define local_710 GHIDRA_FARR(float, [7], 0x710)
#define fStack_6f4 GHIDRA_FVAR(float, 0x6f4)
#define local_6f0 GHIDRA_FVAR(float, 0x6f0)
#define fStack_6ec GHIDRA_FVAR(float, 0x6ec)
#define fStack_6e8 GHIDRA_FVAR(float, 0x6e8)
#define fStack_6e4 GHIDRA_FVAR(float, 0x6e4)
#define local_6e0 GHIDRA_FVAR(float, 0x6e0)
#define fStack_6dc GHIDRA_FVAR(float, 0x6dc)
#define fStack_6d8 GHIDRA_FVAR(float, 0x6d8)
#define fStack_6d4 GHIDRA_FVAR(float, 0x6d4)
#define afStack_6a0 GHIDRA_FARR(float, [24], 0x6a0)
#define auStack_640 GHIDRA_FARR(undefined4, [4], 0x640)
#define local_630 GHIDRA_FARR(float, [192], 0x630)
#define afStack_330 GHIDRA_FARR(float, [4], 0x330)
#define local_320 GHIDRA_FARR(undefined4, [199], 0x320)
  
  FUN_006983a0((float *)(param_1 + 0x1c0),&local_774);
  iVar10 = *(int *)((int)this + 0x10);
  pfVar8 = (float *)((int)this + 0x240);
  fVar12 = *(float *)((int)this + 0x244) * local_758 + *(float *)((int)this + 0x248) * local_754 +
           *pfVar8 * local_75c;
  local_794 = 0.0;
  if (fVar12 <= 0.0) {
    fVar12 = (-fVar12 - *(float *)(iVar10 + 0x11c)) * *(float *)(iVar10 + 0x120);
    local_794 = 0.0;
    if (0.0 <= fVar12) {
      local_794 = fVar12;
    }
    if (1.0 <= local_794) {
      local_794 = 1.0;
    }
    iVar10 = *(int *)((int)this + 0x34);
    if (0 < iVar10) {
      fVar12 = 1.0 - local_794;
      pfVar9 = local_710;
      pfVar7 = (float *)((int)this + 0x160);
      do {
        fVar13 = pfVar7[1];
        fVar14 = pfVar7[2];
        fVar1 = pfVar7[3];
        *pfVar9 = fVar12 * *pfVar7;
        pfVar9[1] = fVar12 * fVar13;
        pfVar9[2] = fVar12 * fVar14;
        pfVar9[3] = fVar12 * fVar1;
        pfVar7 = pfVar7 + 4;
        pfVar9 = pfVar9 + 4;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
  }
  else {
    fVar13 = (fVar12 - *(float *)(iVar10 + 0x114)) * *(float *)(iVar10 + 0x118);
    fVar12 = 0.0;
    if (0.0 <= fVar13) {
      fVar12 = fVar13;
    }
    if (1.0 <= fVar12) {
      fVar12 = 1.0;
    }
    iVar10 = *(int *)((int)this + 0x34);
    if (0 < iVar10) {
      pfVar9 = local_710;
      pfVar7 = (float *)((int)this + 0x160);
      do {
        fVar13 = pfVar7[1];
        fVar14 = pfVar7[2];
        fVar1 = pfVar7[3];
        fVar4 = pfVar7[-0x1b];
        fVar5 = pfVar7[-0x1a];
        fVar6 = pfVar7[-0x19];
        *pfVar9 = (pfVar7[-0x1c] - *pfVar7) * fVar12 + *pfVar7;
        pfVar9[1] = (fVar4 - fVar13) * fVar12 + fVar13;
        pfVar9[2] = (fVar5 - fVar14) * fVar12 + fVar14;
        pfVar9[3] = (fVar6 - fVar1) * fVar12 + fVar1;
        pfVar7 = pfVar7 + 4;
        pfVar9 = pfVar9 + 4;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
  }
  local_790 = *(float *)((int)this + 0xd4) - *(float *)(param_1 + 0x1c0);
  local_78c = *(float *)((int)this + 0xd8) - *(float *)(param_1 + 0x1c4);
  local_788 = *(float *)((int)this + 0xdc) - *(float *)(param_1 + 0x1c8);
  local_798 = 1.0 / SQRT(local_788 * local_788 + local_78c * local_78c + local_790 * local_790);
  fVar12 = *(float *)((int)this + 0x248) * local_788 * local_798 +
           *(float *)((int)this + 0x244) * local_78c * local_798 + *pfVar8 * local_798 * local_790;
  fVar14 = fVar12 * fVar12 * 3.0 - 1.0;
  fVar13 = fVar12 * fVar12 * 5.0 - 3.0;
  local_750 = DAT_0162991c * local_710[4] * fVar12 + DAT_016299f4 * local_710[0] +
              DAT_01629ad8 * local_6f0 * fVar14 + DAT_01629928 * local_6e0 * fVar12 * fVar13;
  fStack_74c = DAT_0162991c * local_710[5] * fVar12 + DAT_016299f4 * local_710[1] +
               DAT_01629ad8 * fStack_6ec * fVar14 + DAT_01629928 * fStack_6dc * fVar12 * fVar13;
  fStack_748 = DAT_0162991c * local_710[6] * fVar12 + DAT_016299f4 * local_710[2] +
               DAT_01629ad8 * fStack_6e8 * fVar14 + DAT_01629928 * fStack_6d8 * fVar12 * fVar13;
  fStack_744 = DAT_0162991c * fStack_6f4 * fVar12 + DAT_016299f4 * local_710[3] +
               DAT_01629ad8 * fStack_6e4 * fVar14 + DAT_01629928 * fStack_6d4 * fVar12 * fVar13;
  if (local_794 < 1.0) {
    if (((*(int *)(param_1 + 0x1d0) < 0) || (*(int *)((int)this + 0x24c) == 0)) ||
       (*(float *)(param_1 + 0x1c0) * *(float *)(param_1 + 0x1c0) +
        *(float *)(param_1 + 0x1c4) * *(float *)(param_1 + 0x1c4) +
        *(float *)(param_1 + 0x1c8) * *(float *)(param_1 + 0x1c8) <= 10.0)) {
      thunk_FUN_00784560(pfVar8,*(int *)((int)this + 0x34),local_710,local_630);
    }
    else {
      fVar12 = *(float *)((int)this + 0x244);
      fVar13 = *pfVar8;
      fVar14 = *(float *)((int)this + 0x248);
      local_790 = local_774 * fVar13 + local_770 * fVar12 + local_76c * fVar14;
      local_78c = local_768 * fVar13 + local_764 * fVar12 + local_760 * fVar14;
      local_788 = local_75c * fVar13 + local_758 * fVar12 + local_754 * fVar14;
      thunk_FUN_00784560(&local_790,*(int *)((int)this + 0x34),local_710,local_320);
      pfVar7 = (float *)(**(code **)(**(int **)((int)this + 0x24c) + 0x2c))
                                  ((void *)(*(int *)((int)this + 0x24c)), local_740,param_1 + 0x1c0);
      fStack_724 = *(float *)(*(int *)((int)this + 0x10) + 0xe0);
      fStack_730 = fStack_724 * *pfVar7;
      fStack_72c = fStack_724 * pfVar7[1];
      fStack_728 = fStack_724 * pfVar7[2];
      fStack_724 = fStack_724 * pfVar7[3];
      fStack_744 = *(float *)(*(int *)((int)this + 0x10) + 0xdc);
      local_750 = fStack_744 * *pfVar7;
      fStack_74c = fStack_744 * pfVar7[1];
      fStack_748 = fStack_744 * pfVar7[2];
      fStack_744 = fStack_744 * pfVar7[3];
      FUN_00784420(*(int *)((int)this + 0x34),afStack_330,&local_750,&fStack_730);
      thunk_FUN_007864c0(afStack_784,*(int *)((int)this + 0x34),afStack_330,auStack_640);
    }
  }
  if (0.0 < local_794) {
    FUN_007831d0(*(float *)(*(int *)((int)this + 0x10) + 0x110),local_740);
    iVar10 = 0;
    if (0 < *(int *)((int)this + 0x34)) {
      iVar3 = *(int *)((int)this + 0x10);
      pfVar7 = afStack_6a0;
      do {
        fVar12 = local_740[iVar10];
        fVar13 = *(float *)(iVar3 + 0x108);
        fVar14 = *(float *)(iVar3 + 0x10c);
        fVar1 = *(float *)(iVar3 + 0x110);
        iVar10 = iVar10 + 1;
        iVar2 = *(int *)((int)this + 0x34);
        *pfVar7 = fVar12 * *(float *)(iVar3 + 0x104) * local_794;
        pfVar7[1] = fVar12 * local_794 * fVar13;
        pfVar7[2] = fVar12 * local_794 * fVar14;
        pfVar7[3] = fVar12 * local_794 * fVar1;
        pfVar7 = pfVar7 + 4;
      } while (iVar10 < iVar2);
    }
    if (local_794 < 1.0) {
      thunk_FUN_00785500(&local_75c,*(int *)((int)this + 0x34),afStack_6a0,local_630);
    }
    else {
      thunk_FUN_00784560(&local_75c,*(int *)((int)this + 0x34),afStack_6a0,local_630);
    }
  }
  FUN_00783590(*(int *)((int)this + 0x34),local_630);
  pfVar7 = (float *)((int)this + 0x38);
  iVar10 = 0;
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)((int)this + 0x38);
  if (0 < (int)*pfVar7) {
    pfVar9 = local_630;
    pfVar11 = (float *)(param_1 + 0x30);
    do {
      fVar12 = pfVar9[1];
      fVar13 = pfVar9[2];
      fVar14 = pfVar9[3];
      *pfVar11 = *pfVar9;
      pfVar11[1] = fVar12;
      pfVar11[2] = fVar13;
      pfVar11[3] = fVar14;
      iVar10 = iVar10 + 1;
      pfVar9 = pfVar9 + 4;
      pfVar11 = pfVar11 + 4;
    } while (iVar10 < (int)*pfVar7);
  }
  *(float *)(param_1 + 4) = *pfVar8;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((int)this + 0x244);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((int)this + 0x248);
  fVar12 = *(float *)(*(int *)((int)this + 0x10) + 0x124);
  *(float *)(param_1 + 0x10) =
       (*(float *)(*(int *)((int)this + 0x10) + 0x128) - fVar12) * local_794 + fVar12;
  *(float *)(param_1 + 0x20) = local_750;
  *(float *)(param_1 + 0x24) = fStack_74c;
  *(float *)(param_1 + 0x28) = fStack_748;
  *(float *)(param_1 + 0x2c) = fStack_744;
  local_750 = local_794;
  fStack_74c = local_794;
  fStack_748 = local_794;
  fStack_744 = local_794;
  local_790 = *(float *)(param_1 + 0x20);
  local_78c = (float)*(undefined4 *)(param_1 + 0x24);
  local_788 = (float)*(undefined4 *)(param_1 + 0x28);
  afStack_784[0] = local_794;
  *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(float *)(param_1 + 0x2c) = local_794;
  iVar10 = *(int *)((int)this + 0x10);
  if (*(int *)(iVar10 + 0xbc) != *(int *)(iVar10 + 0xc0)) {
    local_798 = (float)(*(int *)(iVar10 + 0xc0) - *(int *)(iVar10 + 0xbc) >> 4);
    if ((int)local_798 <= (int)*pfVar7) {
      pfVar7 = &local_798;
    }
    fVar12 = *pfVar7;
    if (0 < (int)fVar12) {
      pfVar8 = (float *)(param_1 + 0x30);
      do {
        pfVar7 = (float *)(*(int *)(*(int *)((int)this + 0x10) + 0xbc) + (-0x30 - param_1) +
                          (int)pfVar8);
        fVar13 = pfVar7[1];
        fVar14 = pfVar7[2];
        fVar1 = pfVar7[3];
        *pfVar8 = *pfVar7 + *pfVar8;
        pfVar8[1] = fVar13 + pfVar8[1];
        pfVar8[2] = fVar14 + pfVar8[2];
        pfVar8[3] = fVar1 + pfVar8[3];
        pfVar8 = pfVar8 + 4;
        fVar12 = (float)((int)fVar12 + -1);
      } while (fVar12 != 0.0);
    }
  }
  return;
}
#undef local_798
#undef local_794
#undef local_790
#undef local_78c
#undef local_788
#undef afStack_784
#undef local_774
#undef local_770
#undef local_76c
#undef local_768
#undef local_764
#undef local_760
#undef local_75c
#undef local_758
#undef local_754
#undef local_750
#undef fStack_74c
#undef fStack_748
#undef fStack_744
#undef local_740
#undef fStack_730
#undef fStack_72c
#undef fStack_728
#undef fStack_724
#undef local_710
#undef fStack_6f4
#undef local_6f0
#undef fStack_6ec
#undef fStack_6e8
#undef fStack_6e4
#undef local_6e0
#undef fStack_6dc
#undef fStack_6d8
#undef fStack_6d4
#undef afStack_6a0
#undef auStack_640
#undef local_630
#undef afStack_330
#undef local_320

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

// FUN_00706dd0 @ 0x00706dd0 (SporeApp(V2).c:448803) [ci_lift, unknown_ret]
#undef DAT_01629884
#undef DAT_01629888
#undef DAT_0162988c
#define DAT_01629884 (*(undefined4 * * * *)GIMG(0x1629884))
#define DAT_01629888 (*(int * *)GIMG(0x1629888))
#define DAT_0162988c (*(undefined4 * *)GIMG(0x162988c))
undefined4 FUN_00706dd0_ghidra(undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = DAT_01629884;
  param_1[3] = DAT_01629888;
  param_1[4] = DAT_0162988c;
  param_1[5] = 0x3f800000;
  param_1[8] = 0xbf800000;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = DAT_01629884;
  param_1[10] = DAT_01629888;
  uVar1 = DAT_0162988c;
  param_1[0xc] = 0x3f800000;
  param_1[0xb] = uVar1;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0xbf800000;
  param_1[0x10] = DAT_01629884;
  param_1[0x11] = DAT_01629888;
  uVar1 = DAT_0162988c;
  param_1[0x13] = 0x3f800000;
  param_1[0x12] = uVar1;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0xbf800000;
  param_1[0x17] = DAT_01629884;
  param_1[0x18] = DAT_01629888;
  uVar1 = DAT_0162988c;
  param_1[0x1a] = 0x3f800000;
  param_1[0x19] = uVar1;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0xbf800000;
  param_1[0x1e] = DAT_01629884;
  param_1[0x1f] = DAT_01629888;
  param_1[0x20] = DAT_0162988c;
  param_1[0x21] = 0x3f800000;
  param_1[0x22] = 0x41200000;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = DAT_01629884;
  param_1[0x27] = DAT_01629888;
  param_1[0x28] = DAT_0162988c;
  *(undefined1 *)(param_1 + 0x29) = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x35] = 0x3f800000;
  param_1[0x36] = 0x3f800000;
  param_1[0x34] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x45] = 0x3e4ccccd;
  param_1[0x46] = 0x41200000;
  param_1[0x47] = 0x3e4ccccd;
  param_1[0x48] = 0x41200000;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0x447a0000;
  param_1[0x4c] = 0;
  param_1[0x4e] = 0x3f000000;
  *(undefined1 *)(param_1 + 0x4d) = 1;
  param_1[0x4f] = 0x42200000;
  param_1[0x50] = 0;
  param_1[0x39] = DAT_01629864;
  param_1[0x3a] = DAT_01629868;
  param_1[0x3b] = DAT_0162986c;
  param_1[0x3c] = DAT_01629870;
  param_1[0x3d] = DAT_01629864;
  param_1[0x3e] = DAT_01629868;
  param_1[0x3f] = DAT_0162986c;
  param_1[0x40] = DAT_01629870;
  param_1[0x41] = DAT_01629864;
  param_1[0x42] = DAT_01629868;
  param_1[0x43] = DAT_0162986c;
  param_1[0x44] = DAT_01629870;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01629884
#undef DAT_01629888
#undef DAT_0162988c
#define DAT_01629884 (*(undefined4 *)GIMG(0x1629884))
#define DAT_01629888 (*(undefined4 *)GIMG(0x1629888))
#define DAT_0162988c (*(undefined4 *)GIMG(0x162988c))

// FUN_007070d0 @ 0x007070d0 (SporeApp(V2).c:448893) [ci_lift, regvars, vcall_this]
void FUN_007070d0_ghidra(void *this, uint param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_EBX;
  
  iVar7 = (param_1 & 0x7f) * 0xc4;
  iVar5 = (param_1 >> 7) * 4;
  iVar6 = *(int *)(*(int *)((int)this + 0x428) + iVar5);
  iVar1 = iVar6 + 4 + iVar7;
  if (*(char *)(iVar6 + 0x28 + iVar7) != '\0') {
    iVar6 = *(int *)(*(int *)(iVar1 + 0x28) + 4) * 0x20;
    puVar2 = (undefined4 *)(*(int *)((int)this + 0x5d4) + 0x10 + iVar6);
    *puVar2 = *param_2;
    puVar2[1] = puVar2[1];
    puVar2[2] = puVar2[2];
    puVar2[3] = puVar2[3];
    uVar3 = param_2[1];
    puVar2 = (undefined4 *)(*(int *)((int)this + 0x5d4) + 0x10 + iVar6);
    *puVar2 = *puVar2;
    puVar2[1] = uVar3;
    puVar2[2] = puVar2[2];
    puVar2[3] = puVar2[3];
    uVar3 = param_2[2];
    puVar2 = (undefined4 *)(*(int *)((int)this + 0x5d4) + 0x10 + iVar6);
    *puVar2 = *puVar2;
    puVar2[1] = puVar2[1];
    puVar2[2] = uVar3;
    puVar2[3] = puVar2[3];
    *(int *)((int)this + 0x5fc) = *(int *)((int)this + 0x5fc) + 1;
    *(undefined1 *)((int)this + 0x660) = 1;
  }
  puVar4 = *(ushort **)(iVar1 + 0x20);
  if (puVar4 != (ushort *)0x0) {
    if (*(int *)((int)this + 0x448) == 0) {
      *(undefined4 *)(iVar1 + 0x20) = 0;
    }
    else {
      *(undefined4 *)(puVar4 + 2) = *param_2;
      *(undefined4 *)(puVar4 + 4) = param_2[1];
      uVar3 = param_2[2];
      *puVar4 = *puVar4 | 4;
      puVar4[1] = puVar4[1] + 1;
      *(undefined4 *)(puVar4 + 6) = uVar3;
      (**(code **)(**(int **)((int)this + 0x448) + 0x14))((void *)(*(int *)((int)this + 0x448)), *(undefined4 *)(iVar1 + 0x20));
      iVar7 = unaff_EBX;
    }
  }
  puVar2 = (undefined4 *)(*(int *)(*(int *)((int)this + 0x428) + iVar5) + 0x14 + iVar7);
  *puVar2 = *param_2;
  puVar2[1] = param_2[1];
  puVar2[2] = param_2[2];
  return;
}

// FUN_00707270 @ 0x00707270 (SporeApp(V2).c:448956)
void FUN_00707270(void *this, uint param_1, int param_2, int *param_3)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  
  iVar2 = *(int *)(*(int *)((int)this + 0x428) + (param_1 >> 7) * 4) + 4 + (param_1 & 0x7f) * 0xc4;
  uVar4 = *(uint *)(param_3[6] + -4);
  if (uVar4 != param_1) {
    piVar1 = (int *)(*(int *)(iVar2 + 0x28) + param_2 * 8);
    iVar5 = *piVar1;
    iVar6 = piVar1[1];
    iVar3 = *(int *)(*(int *)((int)this + 0x428) + (uVar4 >> 7) * 4) + 4 + (uVar4 & 0x7f) * 0xc4;
    iVar12 = 0;
    iVar10 = *(int *)(iVar3 + 0x2c) - *(int *)(iVar3 + 0x28) >> 3;
    if (0 < iVar10) {
      do {
        if (*(int *)(*(int *)(iVar3 + 0x28) + iVar12 * 8) == iVar5) {
          *(int *)(*(int *)(iVar3 + 0x28) + iVar12 * 8 + 4) = iVar6;
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < iVar10);
    }
    iVar3 = param_3[1];
    uVar7 = *(undefined4 *)(iVar3 + -0x1c);
    uVar8 = *(undefined4 *)(iVar3 + -0x18);
    uVar9 = *(undefined4 *)(iVar3 + -0x14);
    puVar11 = (undefined4 *)(iVar6 * 0x20 + *param_3);
    *puVar11 = *(undefined4 *)(iVar3 + -0x20);
    puVar11[1] = uVar7;
    puVar11[2] = uVar8;
    puVar11[3] = uVar9;
    uVar7 = *(undefined4 *)(iVar3 + -0xc);
    uVar8 = *(undefined4 *)(iVar3 + -8);
    uVar9 = *(undefined4 *)(iVar3 + -4);
    puVar11[4] = *(undefined4 *)(iVar3 + -0x10);
    puVar11[5] = uVar7;
    puVar11[6] = uVar8;
    puVar11[7] = uVar9;
    *(undefined4 *)(param_3[5] + iVar6 * 4) = *(undefined4 *)(param_3[6] + -4);
  }
  param_3[1] = param_3[1] + -0x20;
  param_3[6] = param_3[6] + -4;
  param_3[10] = param_3[10] + 1;
  *(undefined4 *)(*(int *)(iVar2 + 0x28) + param_2 * 8) = 0xffffffff;
  *(undefined4 *)(*(int *)(iVar2 + 0x28) + 4 + param_2 * 8) = 0xffffffff;
  return;
}

// FUN_00707370 @ 0x00707370 (SporeApp(V2).c:449017)
void FUN_00707370(void *this, int *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float fVar7;
  
  puVar1 = (undefined4 *)
           (*(int *)(*(int *)((int)this + 0x608) + ((uint)param_1[9] >> 7) * 4) + 0x10 +
           (param_1[9] & 0x7fU) * 0x1e0);
  uVar3 = param_1[10];
  if ((int)uVar3 < 0) {
    puVar5 = (undefined4 *)((int)this + 0x260);
  }
  else {
    puVar5 = (undefined4 *)
             (*(int *)(*(int *)((int)this + 0x594) + (uVar3 >> 7) * 4) + 0x10 +
             (uVar3 & 0x7f) * 0x1f0);
  }
  puVar6 = puVar1;
  for (iVar4 = 0x70; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  *(undefined1 *)((int)puVar1 + 1) = *(undefined1 *)((int)this + 0x38);
  if (*(char *)((int)this + 0x424) == '\0') {
    fVar7 = 1.0;
  }
  else {
    fVar7 = (float)puVar1[0xb];
  }
  fVar7 = (float)param_1[7] * fVar7;
  if (0.0 < fVar7) {
    iVar4 = *(int *)((int)this + 0x5d4);
    if (iVar4 != *(int *)((int)this + 0x5d8)) {
      AddSphereLighting((float)param_1[3],(float)param_1[4],(float)param_1[5],fVar7,
                   *(int *)((int)this + 0x5d8) - iVar4 >> 5,iVar4,(float *)(puVar1 + 0xc));
    }
    uVar3 = param_1[8];
    if (-1 < (int)uVar3) {
      piVar2 = (int *)(*(int *)(*(int *)((int)this + 0x63c) + (uVar3 >> 7) * 4) + 4 +
                      (uVar3 & 0x7f) * 0x38);
      iVar4 = *piVar2;
      AddSphereLighting((float)param_1[3],(float)param_1[4],(float)param_1[5],fVar7,
                   piVar2[1] - iVar4 >> 5,iVar4,(float *)(puVar1 + 0xc));
    }
  }
  *param_1 = (int)puVar1;
  return;
}

// FUN_007074e0 @ 0x007074e0 (SporeApp(V2).c:449075)
void FUN_007074e0(void *this, void *param_1, undefined4 *param_2, undefined4 param_3)
{
  *(undefined4 *)((int)param_1 + 0x1c0) = *param_2;
  *(undefined4 *)((int)param_1 + 0x1c4) = param_2[1];
  *(undefined4 *)((int)param_1 + 0x1c8) = param_2[2];
  sym_4cShaderDataLightingInfo(param_1,(undefined1 *)((int)this + 0x260));
  *(undefined4 *)((int)param_1 + 0x1cc) = 0;
  *(undefined4 *)((int)param_1 + 0x1d0) = param_3;
  FUN_00706170(this,(int)param_1);
  return;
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

// FUN_00707b70 @ 0x00707b70 (SporeApp(V2).c:449518) [frame]
void FUN_00707b70(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x28);
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  iVar4 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar4 >> 4) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 4;
    uVar3 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    uVar5 = iVar4 + param_2;
    if (uVar5 < uVar3) {
      uVar5 = uVar3;
    }
    if (uVar5 == 0) {
      local_24 = (undefined4 *)0x0;
    }
    else {
      local_24 = (undefined4 *)FUN_00f473d0(uVar5 << 4,0x10,0,"Graphics",0);
    }
    puVar6 = (undefined4 *)FUN_00706ab0(*(int *)this,(int)param_1,local_24);
    puVar8 = puVar6;
    for (uVar3 = param_2; uVar3 != 0; uVar3 = uVar3 - 1) {
      if (puVar8 != (undefined4 *)0x0) {
        uVar7 = param_3[1];
        uVar1 = param_3[2];
        uVar2 = param_3[3];
        *puVar8 = *param_3;
        puVar8[1] = uVar7;
        puVar8[2] = uVar1;
        puVar8[3] = uVar2;
      }
      puVar8 = puVar8 + 4;
    }
    uVar7 = FUN_00706ab0((int)param_1,*(int *)((int)this + 4),puVar6 + param_2 * 4);
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
      FUN_00f47380(iVar4);
    }
    *(undefined4 **)this = local_24;
    *(undefined4 *)((int)this + 4) = uVar7;
    *(undefined4 **)((int)this + 8) = local_24 + uVar5 * 4;
  }
  else if (param_2 != 0) {
    local_20 = *param_3;
    uStack_1c = param_3[1];
    uStack_18 = param_3[2];
    uStack_14 = param_3[3];
    puVar8 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar4 - (int)param_1 >> 4;
    if (param_2 < uVar3) {
      FUN_00706ab0((int)(puVar8 + param_2 * -4),(int)puVar8,puVar8);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 0x10;
      FUN_007076f0((int)param_1,(int)(puVar8 + param_2 * -4),puVar8);
      FUN_00705e90(param_1,param_1 + param_2 * 4,&local_20);
      return;
    }
    uninitialized_fill_n_impl_5a0f80(puVar8,param_2 - uVar3,&local_20);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - uVar3) * 0x10;
    FUN_00706ab0((int)param_1,(int)puVar8,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x10;
    FUN_00705e90(param_1,puVar8,&local_20);
    return;
  }
  return;
}
#undef local_24
#undef local_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14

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

// FUN_007085a0 @ 0x007085a0 (SporeApp(V2).c:449983) [vcall_this]
void FUN_007085a0(void *this, uint param_1)
{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  iVar5 = (param_1 & 0x7f) * 0xc4;
  iVar1 = *(int *)(*(int *)((int)this + 0x428) + (param_1 >> 7) * 4);
  if (*(char *)(iVar1 + 0x28 + iVar5) != '\0') {
    FUN_00707270(this,param_1,0,(int *)((int)this + 0x5d4));
    if (*(int *)((int)this + 0x5d4) == *(int *)((int)this + 0x5d8)) {
      if (*(int *)((int)this + 0x600) == 0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(*(int *)((int)this + 0x600) + -4);
      }
      if (this == (void *)0xfffffa00) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)((int)this + 0x5fc);
      }
      if (piVar6 != piVar2) {
        do {
          uVar4 = piVar6[10];
          if ((int)uVar4 < 0) {
            *piVar6 = (int)this + 0x260;
          }
          else {
            *piVar6 = *(int *)(*(int *)((int)this + 0x594) + (uVar4 >> 7) * 4) + 0x10 +
                      (uVar4 & 0x7f) * 0x1f0;
          }
          uVar4 = piVar6[9];
          puVar3 = (uint *)((uVar4 & 0x7f) * 0x1e0 +
                           *(int *)(*(int *)((int)this + 0x608) + (uVar4 >> 7) * 4));
          *puVar3 = *(uint *)((int)this + 0x624) & 0x3fffffff | *puVar3 & 0xc0000000 | 0x80000000;
          *(uint *)((int)this + 0x624) = uVar4;
          if (*(uint *)((int)this + 0x620) == uVar4) {
            uVar4 = next_5a48f0((int *)((int)this + 0x608),uVar4);
            *(uint *)((int)this + 0x620) = uVar4;
          }
          piVar6[9] = -1;
          if (piVar6[1] == 0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = (int *)(piVar6[1] + -4);
          }
        } while (piVar6 != piVar2);
      }
    }
    *(undefined1 *)((int)this + 0x660) = 1;
  }
  *(int *)((int)this + 0x5d0) = *(int *)((int)this + 0x5d0) + -1;
  if ((*(int **)((int)this + 0x448) != (int *)0x0) &&
     (iVar1 = *(int *)(iVar1 + iVar5 + 0x24), iVar1 != 0)) {
    (**(code **)(**(int **)((int)this + 0x448) + 0x18))((void *)(*(int *)((int)this + 0x448)), iVar1);
  }
  FUN_00707ed0((void *)((int)this + 0x428),param_1);
  return;
}

// FUN_00708710 @ 0x00708710 (SporeApp(V2).c:450052)
void FUN_00708710(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1;
  if (param_1 != (int)this + 0x420) {
    if (-1 < *(int *)(param_1 + 0x28)) {
      FUN_00707790(this,param_1);
    }
    if (-1 < (int)*(uint *)(iVar3 + 0x24)) {
      FUN_00707590((void *)((int)this + 0x608),*(uint *)(iVar3 + 0x24));
      *(undefined4 *)(iVar3 + 0x24) = 0xffffffff;
    }
    *(undefined4 *)(iVar3 + 0x20) = 0xffffffff;
    piVar1 = *(int **)(iVar3 + 8);
    iVar2 = *(int *)(iVar3 + 4);
    *piVar1 = iVar2;
    *(int **)(iVar2 + 4) = piVar1;
    *(undefined4 *)(iVar3 + 4) = 0;
    *(undefined4 *)(iVar3 + 8) = 0;
    piVar1 = *(int **)((int)this + 0x47c);
    if (piVar1 < *(int **)((int)this + 0x480)) {
      *(int **)((int)this + 0x47c) = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = iVar3;
        return;
      }
    }
    else {
      FUN_006c1570((void *)((int)this + 0x478),piVar1,&param_1);
    }
  }
  return;
}

// FUN_007087a0 @ 0x007087a0 (SporeApp(V2).c:450092)
void FUN_007087a0(int param_1)
{
  void *_Src;
  void *_Dst;
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = *(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x4c) >> 2;
  if (0 < iVar2) {
    do {
      FUN_007610f0(*(undefined4 **)(*(int *)(param_1 + 0x4c) + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  _Src = *(void **)(param_1 + 0x50);
  _Dst = *(void **)(param_1 + 0x4c);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + ((int)_Src - (int)_Dst >> 2) * -4;
  if (*(undefined4 **)(param_1 + 0x60) != (undefined4 *)0x0) {
    FUN_007610f0(*(undefined4 **)(param_1 + 0x60));
    *(undefined4 *)(param_1 + 0x60) = 0;
  }
  return;
}

// FUN_00708810 @ 0x00708810 (SporeApp(V2).c:450121) [frame]
void FUN_00708810(void *this, uint param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x38);
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FARR(undefined4, [11], 0x30)
  
  puVar1 = (undefined4 *)
           (*(int *)(*(int *)((int)this + 0x428) + (param_1 >> 7) * 4) + 4 + (param_1 & 0x7f) * 0xc4
           );
  *(int *)(puVar1[10] + 4 + param_2 * 8) = param_3[1] - *param_3 >> 5;
  puVar3 = (undefined4 *)param_3[1];
  if (puVar3 < (undefined4 *)param_3[2]) {
    param_3[1] = (int)(puVar3 + 8);
  }
  else {
    FUN_00707a50(param_3,puVar3,local_30);
  }
  uVar2 = puVar1[7];
  uVar6 = puVar1[1];
  uVar7 = puVar1[2];
  iVar4 = param_3[1];
  local_34 = param_1;
  *(undefined4 *)(iVar4 + -0x20) = *puVar1;
  *(undefined4 *)(iVar4 + -0x1c) = uVar6;
  *(undefined4 *)(iVar4 + -0x18) = uVar7;
  *(undefined4 *)(iVar4 + -0x14) = uVar2;
  uVar2 = puVar1[3];
  uVar6 = puVar1[5];
  uVar7 = puVar1[6];
  iVar4 = param_3[1];
  *(undefined4 *)(iVar4 + -0x10) = puVar1[4];
  *(undefined4 *)(iVar4 + -0xc) = uVar6;
  *(undefined4 *)(iVar4 + -8) = uVar7;
  *(undefined4 *)(iVar4 + -4) = uVar2;
  puVar5 = (uint *)param_3[6];
  if (puVar5 < (uint *)param_3[7]) {
    param_3[6] = (int)(puVar5 + 1);
    if (puVar5 != (uint *)0x0) {
      *puVar5 = param_1;
      param_3[10] = param_3[10] + 1;
      return;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(param_3 + 5,puVar5,&local_34);
  }
  param_3[10] = param_3[10] + 1;
  return;
}
#undef local_34
#undef local_30

// FUN_00708900 @ 0x00708900 (SporeApp(V2).c:450180) [code_label, regvars]
void FUN_00708900(undefined4 *param_1)
{
  extern uint LAB_0120f9c9();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f9c9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140c71c;
  param_1[1] = &PTR_LAB_0140c70c;
  param_1[2] = &PTR_LAB_0140c6fc;
  local_4 = 3;
  FUN_00d0c930((undefined4 *)param_1[0xe]);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  FUN_007078c0(param_1 + 6);
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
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

// FUN_00708f40 @ 0x00708f40 (SporeApp(V2).c:450519) [ci_lift, code_label, frame, regvars, vcall_unknown_this]
void FUN_00708f40_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x480);
  extern uint LAB_0120f9eb();
  ushort *puVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_47c GHIDRA_FVAR(int, 0x47c)
#define local_478 GHIDRA_FVAR(uint, 0x478)
#define local_474 GHIDRA_FVAR(undefined4, 0x474)
#define local_470 GHIDRA_FVAR(undefined4, 0x470)
#define local_46c GHIDRA_FVAR(undefined4, 0x46c)
#define local_468 GHIDRA_FVAR(undefined4, 0x468)
#define local_464 GHIDRA_FARR(undefined1, [36], 0x464)
#define local_440 GHIDRA_FARR(float *, [4], 0x440)
#define iStack_430 GHIDRA_FVAR(int, 0x430)
#define iStack_420 GHIDRA_FVAR(int, 0x420)
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_0120f9eb;
  pvStack_1c = ExceptionList;
  DAT_016f9598 = *(undefined4 *)((int)this + 0x40);
  DAT_016f959c = *(undefined4 *)((int)this + 0x44);
  DAT_016f95a0 = *(int *)((int)this + 0x48);
  DAT_016f9528 = DAT_016f9528 | 0x20;
  local_474 = DAT_01629858;
  local_470 = DAT_0162985c;
  local_46c = DAT_01629860;
  local_478 = 0;
  local_468 = 0x3f800000;
  ExceptionList = &pvStack_1c;
  local_47c = DAT_016f95a0;
  FUN_0041cb40(local_464,&DAT_016299ac);
  FUN_007c40f0(param_1,(ushort *)&local_478);
  *(undefined4 *)((int)this + 0xd4) = local_474;
  *(undefined4 *)((int)this + 0xd8) = local_470;
  *(undefined4 *)((int)this + 0xdc) = local_46c;
  if (*(int *)((int)this + 0x10) != 0) {
    if (*(char *)(*(int *)((int)this + 0x10) + 0xa4) != '\0') {
      FUN_00537dc0((void *)((int)this + 100),(ushort *)&local_478);
    }
    puVar1 = (ushort *)((int)this + 100);
    if ((((*(float *)((int)this + 0xac) != *(float *)((int)this + 0x74)) ||
         (*(float *)((int)this + 0xa0) != *(float *)((int)this + 0x68))) ||
        (*(float *)((int)this + 0xa4) != *(float *)((int)this + 0x6c))) ||
       ((*(float *)((int)this + 0xa8) != *(float *)((int)this + 0x70) ||
        (bVar3 = operator_ne_T((float *)((int)this + 0xb0),(float *)((int)this + 0x78)), bVar3)))) {
      if ((*(char *)((int)this + 0x261) != '\0') && (*(char *)((int)this + 0x424) == '\0')) {
        puVar8 = *(undefined4 **)(*(int *)((int)this + 0x10) + 0xbc);
        FUN_00708df0(local_440,puVar8,
                     puVar8 + (*(int *)(*(int *)((int)this + 0x10) + 0xc0) - (int)puVar8 >> 4) * 4);
        local_14 = 0;
        FUN_00783830(*(int *)((int)this + 0x34),local_440[0]);
        thunk_FUN_007864c0((float *)((int)this + 0x78),*(int *)((int)this + 0x34),local_440[0],
                           (float *)((int)this + 0x290));
        FUN_00783590(*(int *)((int)this + 0x34),(float *)((int)this + 0x290));
        if ((iStack_430 != 0) && (iStack_430 != iStack_420)) {
          FUN_00f47380(iStack_430);
        }
      }
      iVar5 = *(int *)((int)this + 0x10);
      if ((*(uint *)(iVar5 + 4) >> 5 & 1) != 0) {
        fVar11 = *(float *)(iVar5 + 0x8c);
        fVar13 = *(float *)(iVar5 + 0x90);
        fVar14 = *(float *)(iVar5 + 0x94);
        fVar9 = fVar11;
        fVar12 = fVar13;
        if ((*(byte *)puVar1 & 2) != 0) {
          fVar9 = *(float *)((int)this + 0x90) * fVar14 + *(float *)((int)this + 0x84) * fVar13 +
                  *(float *)((int)this + 0x78) * fVar11;
          fVar12 = *(float *)((int)this + 0x7c) * fVar11 + *(float *)((int)this + 0x94) * fVar14 +
                   *(float *)((int)this + 0x88) * fVar13;
          fVar14 = *(float *)((int)this + 0x80) * fVar11 + *(float *)((int)this + 0x98) * fVar14 +
                   *(float *)((int)this + 0x8c) * fVar13;
        }
        fVar11 = *(float *)((int)this + 0x74);
        iVar5 = *(int *)((int)this + 0x60);
        fVar10 = *(float *)((int)this + 0x68) + fVar9 * fVar11;
        fVar13 = *(float *)((int)this + 0x6c);
        fVar9 = *(float *)((int)this + 0x70);
        *(float *)(iVar5 + 0x30) = fVar10;
        *(float *)(iVar5 + 0x34) = fVar13 + fVar12 * fVar11;
        *(float *)(iVar5 + 0x38) = fVar9 + fVar14 * fVar11;
        *(float *)(iVar5 + 0x3c) = fVar10;
      }
      iVar5 = 0;
      local_478 = 0;
      uVar7 = 1;
      local_47c = 0;
      do {
        if ((local_478 < 7) &&
           (iVar4 = *(int *)((int)this + 0x10), (*(uint *)(iVar4 + 4) & uVar7) != 0)) {
          fVar14 = -*(float *)(iVar4 + 0x18 + iVar5);
          fVar9 = -*(float *)(iVar4 + 0x1c + iVar5);
          fVar12 = -*(float *)(iVar4 + 0x20 + iVar5);
          fVar11 = fVar14;
          fVar13 = fVar9;
          if ((*(byte *)puVar1 & 2) != 0) {
            fVar11 = *(float *)((int)this + 0x90) * fVar12 + *(float *)((int)this + 0x84) * fVar9 +
                     fVar14 * *(float *)((int)this + 0x78);
            fVar13 = *(float *)((int)this + 0x7c) * fVar14 + *(float *)((int)this + 0x94) * fVar12 +
                     *(float *)((int)this + 0x88) * fVar9;
            fVar12 = *(float *)((int)this + 0x80) * fVar14 + *(float *)((int)this + 0x98) * fVar12 +
                     *(float *)((int)this + 0x8c) * fVar9;
          }
          iVar4 = *(int *)(*(int *)((int)this + 0x4c) + local_47c);
          local_47c = local_47c + 4;
          *(float *)(iVar4 + 0x20) = fVar11;
          *(float *)(iVar4 + 0x24) = fVar13;
          *(float *)(iVar4 + 0x28) = fVar12;
          *(float *)(iVar4 + 0x2c) = fVar11;
        }
        local_478 = local_478 + 1;
        iVar5 = iVar5 + 0x1c;
        uVar7 = uVar7 << 1 | (uint)((int)uVar7 < 0);
      } while (iVar5 < 0x70);
      FUN_00537dc0((void *)((int)this + 0x9c),puVar1);
    }
  }
  iVar6 = *(int *)((int)this + 0x50) - *(int *)((int)this + 0x4c) >> 2;
  iVar4 = 0;
  uVar7 = 1;
  iVar5 = 0;
  if (0 < iVar6) {
    do {
      local_47c = *(int *)(*(int *)((int)this + 0x4c) + iVar4 * 4);
      DAT_016f9528 = DAT_016f9528 | uVar7 << 6 | uVar7 >> 0x1a;
      (&DAT_016f9574)[iVar4] = local_47c;
      iVar4 = iVar4 + 1;
      uVar7 = uVar7 << 1 | (uint)((int)uVar7 < 0);
      iVar5 = iVar6;
    } while (iVar4 < iVar6);
  }
  if (*(int *)((int)this + 0x60) != 0) {
    (&DAT_016f9574)[iVar5] = *(int *)((int)this + 0x60);
    DAT_016f9528 = DAT_016f9528 | 1 << ((char)iVar5 + 6U & 0x1f);
    iVar5 = iVar5 + 1;
  }
  bVar2 = (byte)iVar5 & 0x1f;
  uVar7 = 1 << bVar2 | 1U >> 0x20 - bVar2;
  if (iVar5 < 8) {
    iVar6 = 8 - iVar5;
    puVar8 = &DAT_016f9574 + iVar5;
    for (iVar4 = iVar6; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    do {
      DAT_016f9528 = DAT_016f9528 | uVar7 << 6 | uVar7 >> 0x1a;
      uVar7 = uVar7 << 1 | (uint)((int)uVar7 < 0);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  if (*(int *)((int)this + 0x10) == 0) {
    FUN_00777ae0(0x219,0,'\0');
    FUN_00777ae0(0x224,0,'\0');
    ExceptionList = pvStack_c;
    return;
  }
  FUN_00777ae0(0x300,0,'\0');
  bVar3 = *(char *)((int)this + 0x261) == '\0';
  if (bVar3) {
    iVar5 = 0;
  }
  else {
    iVar5 = (int)this + 0x260;
  }
  FUN_00777ae0(0x219,iVar5,!bVar3);
  if (*(char *)((int)this + 0x424) == '\0') {
    FUN_00777ae0(0x224,0,'\0');
    ExceptionList = pvStack_c;
    return;
  }
  if ((int *)**(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(*(int *)**(int **)((int)this + 0x10) + 0x24))(0x2478ee4,&local_47c);
  }
  FUN_00777ae0(0x224,*(int *)((int)this + 0xc) + 0xf8,'\x01');
  ExceptionList = pvStack_c;
  return;
}
#undef local_47c
#undef local_478
#undef local_474
#undef local_470
#undef local_46c
#undef local_468
#undef local_464
#undef local_440
#undef iStack_430
#undef iStack_420
#undef pvStack_1c
#undef puStack_18
#undef local_14
#undef pvStack_c

// FUN_007094c0 @ 0x007094c0 (SporeApp(V2).c:450716) [frame, vcall_this]
#undef DAT_01629884
#undef DAT_01629888
#undef DAT_0162988c
#define DAT_01629884 (*(undefined4 * * * *)GIMG(0x1629884))
#define DAT_01629888 (*(int * *)GIMG(0x1629888))
#define DAT_0162988c (*(undefined4 * *)GIMG(0x162988c))
void FUN_007094c0(void *param_1)
{
  GHIDRA_FRAME(0x30);
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  float fVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FARR(float, [2], 0x20)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  FUN_007087a0((int)param_1);
  fVar16 = DAT_01535a00;
  fVar10 = DAT_015359fc;
  iVar11 = *(int *)((int)param_1 + 0x10);
  if (iVar11 == 0) {
    *(float *)((int)param_1 + 0x40) = DAT_015359f8 * 0.1;
    *(float *)((int)param_1 + 0x44) = fVar10 * 0.1;
    *(float *)((int)param_1 + 0x48) = fVar16 * 0.1;
    local_28 = FUN_007623f0(0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3f333333,0x3f800000);
    puVar4 = *(undefined4 **)((int)param_1 + 0x50);
    if (puVar4 < *(undefined4 **)((int)param_1 + 0x54)) {
      *(undefined4 **)((int)param_1 + 0x50) = puVar4 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = local_28;
      }
    }
    else {
      FUN_006ec4a0((void *)((int)param_1 + 0x4c),puVar4,&local_28);
    }
    local_28 = FUN_007623f0(0xbf800000,0xbf800000,0xbf800000,0x3f333333,0x3f800000,0x3f800000);
    puVar4 = *(undefined4 **)((int)param_1 + 0x50);
    if (puVar4 < *(undefined4 **)((int)param_1 + 0x54)) {
      *(undefined4 **)((int)param_1 + 0x50) = puVar4 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = local_28;
      }
    }
    else {
      FUN_006ec4a0((void *)((int)param_1 + 0x4c),puVar4,&local_28);
    }
  }
  else {
    *(undefined4 *)((int)param_1 + 0x40) = DAT_01629884;
    *(undefined4 *)((int)param_1 + 0x44) = DAT_01629888;
    *(undefined4 *)((int)param_1 + 0x48) = DAT_0162988c;
    if ((*(uint *)(iVar11 + 4) >> 4 & 1) != 0) {
      *(undefined4 *)((int)param_1 + 0x40) = *(undefined4 *)(iVar11 + 0x98);
      *(undefined4 *)((int)param_1 + 0x44) = *(undefined4 *)(iVar11 + 0x9c);
      *(undefined4 *)((int)param_1 + 0x48) = *(undefined4 *)(iVar11 + 0xa0);
    }
    if ((*(uint *)(iVar11 + 4) >> 5 & 1) != 0) {
      fVar10 = *(float *)(iVar11 + 0x84);
      fVar16 = *(float *)(iVar11 + 0x8c);
      fVar17 = *(float *)(iVar11 + 0x90);
      fVar18 = *(float *)(iVar11 + 0x94);
      local_28 = *(undefined4 **)(iVar11 + 0x88);
      fVar15 = fVar17;
      fVar14 = fVar16;
      if ((*(byte *)((int)param_1 + 100) & 2) != 0) {
        fVar14 = *(float *)((int)param_1 + 0x84) * fVar17 + *(float *)((int)param_1 + 0x90) * fVar18
                 + *(float *)((int)param_1 + 0x78) * fVar16;
        fVar15 = *(float *)((int)param_1 + 0x7c) * fVar16 + *(float *)((int)param_1 + 0x88) * fVar17
                 + *(float *)((int)param_1 + 0x94) * fVar18;
        fVar18 = *(float *)((int)param_1 + 0x80) * fVar16 + *(float *)((int)param_1 + 0x8c) * fVar17
                 + *(float *)((int)param_1 + 0x98) * fVar18;
      }
      fVar16 = *(float *)((int)param_1 + 0x74);
      puVar4 = FUN_007624c0(fVar16 * fVar14 + *(float *)((int)param_1 + 0x68),
                            *(float *)((int)param_1 + 0x6c) + fVar15 * fVar16,
                            *(float *)((int)param_1 + 0x70) + fVar16 * fVar18,
                            fVar10 * *(float *)(iVar11 + 0x78),*(float *)(iVar11 + 0x7c) * fVar10,
                            fVar10 * *(float *)(iVar11 + 0x80),ghidra_p2f((void *)(local_28)));
      *(undefined4 **)((int)param_1 + 0x60) = puVar4;
    }
    local_2c = 0;
    uVar13 = 1;
    iVar11 = 0;
    do {
      if ((local_2c < 7) &&
         (iVar9 = *(int *)((int)param_1 + 0x10), (*(uint *)(iVar9 + 4) & uVar13) != 0)) {
        local_24 = *(float *)(iVar9 + 0xc + iVar11) - *(float *)((int)param_1 + 0x44);
        local_18 = -*(float *)(iVar9 + 0x1c + iVar11);
        local_14 = -*(float *)(iVar9 + 0x20 + iVar11);
        fVar16 = -*(float *)(iVar9 + 0x18 + iVar11);
        fVar10 = *(float *)(iVar9 + 0x14 + iVar11);
        local_20[0] = fVar10 * local_24;
        fVar17 = local_18;
        fVar18 = local_14;
        if ((*(byte *)((int)param_1 + 100) & 2) != 0) {
          fVar17 = *(float *)((int)param_1 + 0x7c) * fVar16;
          fVar18 = *(float *)((int)param_1 + 0x80) * fVar16;
          fVar16 = *(float *)((int)param_1 + 0x84) * local_18 +
                   *(float *)((int)param_1 + 0x90) * local_14 +
                   fVar16 * *(float *)((int)param_1 + 0x78);
          fVar17 = fVar17 + *(float *)((int)param_1 + 0x88) * local_18 +
                   *(float *)((int)param_1 + 0x94) * local_14;
          fVar18 = fVar18 + *(float *)((int)param_1 + 0x8c) * local_18 +
                   *(float *)((int)param_1 + 0x98) * local_14;
        }
        local_28 = FUN_007623f0(fVar16,fVar17,fVar18,
                                fVar10 * (*(float *)(iVar9 + 8 + iVar11) -
                                         *(float *)((int)param_1 + 0x40)),local_20[0],
                                fVar10 * (*(float *)(iVar9 + 0x10 + iVar11) -
                                         *(float *)((int)param_1 + 0x48)));
        puVar4 = *(undefined4 **)((int)param_1 + 0x50);
        if (puVar4 < *(undefined4 **)((int)param_1 + 0x54)) {
          *(undefined4 **)((int)param_1 + 0x50) = puVar4 + 1;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = local_28;
          }
        }
        else {
          FUN_006ec4a0((void *)((int)param_1 + 0x4c),puVar4,&local_28);
        }
      }
      local_2c = local_2c + 1;
      iVar11 = iVar11 + 0x1c;
      uVar13 = uVar13 << 1 | (uint)((int)uVar13 < 0);
    } while (iVar11 < 0x70);
    *(undefined1 *)((int)param_1 + 0xe0) = *(undefined1 *)((int)param_1 + 0x424);
    iVar11 = *(int *)((int)param_1 + 0x10);
    *(bool *)((int)param_1 + 0x424) = 0.0 < *(float *)(iVar11 + 0xd0);
    if (*(int *)(iVar11 + 0xbc) == *(int *)(iVar11 + 0xc0)) {
      *(undefined1 *)((int)param_1 + 0x261) = 0;
    }
    else {
      local_20[0] = (float)(*(int *)(iVar11 + 0xc0) - *(int *)(iVar11 + 0xbc) >> 4);
      local_24 = 3.50325e-44;
      pfVar5 = local_20;
      if (0x18 < (int)local_20[0]) {
        pfVar5 = &local_24;
      }
      cVar1 = *(char *)pfVar5;
      iVar11 = 0;
      *(char *)((int)param_1 + 0x261) = cVar1;
      if (cVar1 != '\0') {
        iVar9 = 0;
        puVar4 = (undefined4 *)((int)param_1 + 0x290);
        do {
          puVar12 = (undefined4 *)(*(int *)(*(int *)((int)param_1 + 0x10) + 0xbc) + iVar9);
          uVar8 = puVar12[1];
          uVar2 = puVar12[2];
          uVar3 = puVar12[3];
          *puVar4 = *puVar12;
          puVar4[1] = uVar8;
          puVar4[2] = uVar2;
          puVar4[3] = uVar3;
          iVar11 = iVar11 + 1;
          iVar9 = iVar9 + 0x10;
          puVar4 = puVar4 + 4;
        } while (iVar11 < (int)(uint)*(byte *)((int)param_1 + 0x261));
      }
    }
    uVar13 = (uint)*(byte *)((int)param_1 + 0x261);
    if (uVar13 < 0x19) {
      puVar4 = (undefined4 *)((uVar13 + 0x29) * 0x10 + (int)param_1);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar12 = puVar4 + 4;
      for (uVar13 = (0x18 - uVar13) * 0x10 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
        *puVar12 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar12 = puVar12 + 1;
      }
    }
    *(undefined4 *)((int)param_1 + 0x270) = *(undefined4 *)(*(int *)((int)param_1 + 0x10) + 0x124);
  }
  iVar11 = *(int *)((int)param_1 + 0x10);
  if (((iVar11 == 0) || (*(char *)((int)param_1 + 0x424) == '\0')) ||
     ((*(float *)(iVar11 + 0xdc) <= 0.0 && (*(float *)(iVar11 + 0xe0) <= 0.0)))) {
    piVar6 = *(int **)((int)param_1 + 0x24c);
    if (piVar6 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x24c) = 0;
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  else {
    piVar6 = (int *)FUN_0067ddd0();
    piVar7 = (int *)(**(code **)(*piVar6 + 0x8c))((void *)(piVar6), &DAT_016f280b,0);
    piVar6 = *(int **)((int)param_1 + 0x24c);
    if (piVar7 != piVar6) {
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
      *(int **)((int)param_1 + 0x24c) = piVar7;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    if (*(int **)((int)param_1 + 0x24c) != (int *)0x0) {
      uVar8 = (**(code **)(**(int **)((int)param_1 + 0x24c) + 0x10))((void *)(*(int *)((int)param_1 + 0x24c)));
      *(undefined4 *)((int)param_1 + 0x250) = uVar8;
    }
  }
  if (*(char *)((int)param_1 + 0x424) != '\0') {
    *(undefined1 *)((int)param_1 + 0x590) = 1;
    *(undefined4 *)((int)param_1 + 0x18) = 2;
  }
  fVar10 = (float)((*(int *)((int)param_1 + 0x598) - *(int *)((int)param_1 + 0x594) >> 2) * 0x80 +
                   -0x7f + *(int *)((int)param_1 + 0x5a8));
  uVar13 = 0;
  local_20[0] = fVar10;
  if (0 < (int)fVar10) {
    do {
      if (uVar13 < (uint)((*(int *)((int)param_1 + 0x598) - *(int *)((int)param_1 + 0x594) >> 2) *
                          0x80 + -0x7f + *(int *)((int)param_1 + 0x5a8))) {
        iVar9 = (uVar13 & 0x7f) * 0x1f0;
        iVar11 = (uVar13 >> 7) * 4;
        if (-1 < *(int *)(iVar9 + *(int *)(iVar11 + *(int *)((int)param_1 + 0x594)))) {
          FUN_00706170(param_1,*(int *)(iVar11 + *(int *)((int)param_1 + 0x594)) + 0x10 + iVar9);
          fVar10 = local_20[0];
        }
      }
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < (int)fVar10);
  }
  fVar10 = (float)((*(int *)((int)param_1 + 0x60c) - *(int *)((int)param_1 + 0x608) >> 2) * 0x80 +
                   -0x7f + *(int *)((int)param_1 + 0x61c));
  uVar13 = 0;
  local_20[0] = fVar10;
  if (0 < (int)fVar10) {
    do {
      if (uVar13 < (uint)((*(int *)((int)param_1 + 0x60c) - *(int *)((int)param_1 + 0x608) >> 2) *
                          0x80 + -0x7f + *(int *)((int)param_1 + 0x61c))) {
        iVar9 = (uVar13 & 0x7f) * 0x1e0;
        iVar11 = (uVar13 >> 7) * 4;
        if (-1 < *(int *)(iVar9 + *(int *)(iVar11 + *(int *)((int)param_1 + 0x608)))) {
          FUN_00707370(param_1,*(int **)(*(int *)(iVar11 + *(int *)((int)param_1 + 0x608)) + 0x1d0 +
                                        iVar9));
          fVar10 = local_20[0];
        }
      }
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < (int)fVar10);
  }
  if (*(char *)((int)param_1 + 0x590) != '\0') {
    piVar6 = (int *)SP_MessageServer();
    (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0x2495f34,0,0);
  }
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_18
#undef local_14
#undef DAT_01629884
#undef DAT_01629888
#undef DAT_0162988c
#define DAT_01629884 (*(undefined4 *)GIMG(0x1629884))
#define DAT_01629888 (*(undefined4 *)GIMG(0x1629888))
#define DAT_0162988c (*(undefined4 *)GIMG(0x162988c))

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

// FUN_00709cf0 @ 0x00709cf0 (SporeApp(V2).c:451028) [ci_lift, frame, regvars]
#undef _DAT_016299f8
#define _DAT_016299f8 (*(undefined4 *)GIMG(0x16299f8))
void FUN_00709cf0_ghidra(int param_1, int param_2, int param_3, int *param_4, int param_5)
{
  GHIDRA_FRAME(0x350);
  undefined4 *puVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  bool bVar12;
  uint uVar13;
  float *pfVar14;
  undefined4 *puVar15;
  float *pfVar16;
  int iVar17;
  int iVar18;
  undefined4 unaff_ESI;
  uint uVar19;
  undefined4 unaff_EDI;
  int *this;
#define local_350 GHIDRA_FVAR(float, 0x350)
#define fStack_34c GHIDRA_FVAR(float, 0x34c)
#define fStack_348 GHIDRA_FVAR(float, 0x348)
#define uStack_344 GHIDRA_FVAR(undefined4, 0x344)
#define local_338 GHIDRA_FVAR(float, 0x338)
#define local_334 GHIDRA_FVAR(float, 0x334)
#define local_330 GHIDRA_FVAR(float, 0x330)
#define local_32c GHIDRA_FVAR(float, 0x32c)
#define local_328 GHIDRA_FVAR(float, 0x328)
#define local_324 GHIDRA_FVAR(float, 0x324)
#define local_320 GHIDRA_FARR(undefined4, [199], 0x320)
  
  uVar19 = param_3 * param_3;
  bVar12 = false;
  uVar13 = FUN_006a11b0(param_4,param_5,&local_338,unaff_EDI,unaff_ESI);
  if ((char)uVar13 != '\0') {
    iVar18 = 0;
    if (3 < (int)uVar19) {
      iVar17 = (uVar19 - 4 >> 2) + 1;
      pfVar14 = (float *)(param_2 + 0x18);
      iVar18 = iVar17 * 4;
      do {
        pfVar14[-6] = pfVar14[-6] * local_338;
        pfVar14[-5] = pfVar14[-5] * local_334;
        pfVar14[-4] = pfVar14[-4] * local_330;
        pfVar14[-2] = local_338 * pfVar14[-2];
        pfVar14[-1] = pfVar14[-1] * local_334;
        *pfVar14 = local_330 * *pfVar14;
        pfVar14[2] = pfVar14[2] * local_338;
        pfVar14[3] = pfVar14[3] * local_334;
        pfVar14[4] = pfVar14[4] * local_330;
        local_350 = local_338 * pfVar14[6];
        fStack_34c = pfVar14[7] * local_334;
        pfVar14[6] = local_350;
        pfVar14[7] = fStack_34c;
        fStack_348 = pfVar14[8] * local_330;
        pfVar14[8] = fStack_348;
        pfVar14 = pfVar14 + 0x10;
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
    }
    if (iVar18 < (int)uVar19) {
      pfVar14 = (float *)(iVar18 * 0x10 + param_2);
      iVar18 = uVar19 - iVar18;
      do {
        local_350 = *pfVar14 * local_338;
        fStack_34c = pfVar14[1] * local_334;
        fStack_348 = local_330 * pfVar14[2];
        *pfVar14 = local_350;
        pfVar14[1] = fStack_34c;
        pfVar14[2] = fStack_348;
        pfVar14 = pfVar14 + 4;
        iVar18 = iVar18 + -1;
      } while (iVar18 != 0);
    }
  }
  uVar13 = FUN_006a1110(param_4,param_5 + 1,&local_32c,unaff_EDI,unaff_ESI);
  if ((char)uVar13 != '\0') {
    if (local_32c != 0.0) {
      FUN_00783410(local_32c * _DAT_016299f8,param_3,param_2);
    }
    if (0.0 < local_328) {
      FUN_00783c90(param_3,param_2);
    }
    bVar12 = true;
    if (local_324 == 0.0) {
      bVar12 = false;
    }
  }
  this = (int *)(param_1 + 0xbc);
  if (*(int *)(param_1 + 0xc0) - *(int *)(param_1 + 0xbc) >> 4 < (int)uVar19) {
    puVar15 = *(undefined4 **)(param_1 + 0xc0);
    iVar18 = *this;
    uVar13 = (int)puVar15 - iVar18 >> 4;
    local_350 = DAT_01629890;
    fStack_34c = DAT_01629894;
    fStack_348 = DAT_01629898;
    uStack_344 = DAT_0162989c;
    if (uVar19 < uVar13 || uVar19 - uVar13 == 0) {
      erase_5a6dc0(this,(undefined4 *)(uVar19 * 0x10 + iVar18),puVar15);
    }
    else {
      FUN_00707b70(this,puVar15,uVar19 - ((int)puVar15 - iVar18 >> 4),&local_350);
    }
  }
  if (!bVar12) {
    if (0 < (int)uVar19) {
      iVar18 = 0;
      do {
        pfVar14 = (float *)(iVar18 + param_2);
        fVar3 = pfVar14[1];
        fVar4 = pfVar14[2];
        fVar5 = pfVar14[3];
        pfVar2 = (float *)(*this + iVar18);
        fVar6 = pfVar2[1];
        fVar7 = pfVar2[2];
        fVar8 = pfVar2[3];
        pfVar16 = (float *)(*this + iVar18);
        iVar18 = iVar18 + 0x10;
        uVar19 = uVar19 - 1;
        *pfVar16 = *pfVar14 + *pfVar2;
        pfVar16[1] = fVar3 + fVar6;
        pfVar16[2] = fVar4 + fVar7;
        pfVar16[3] = fVar5 + fVar8;
      } while (uVar19 != 0);
    }
    return;
  }
  if (0 < (int)uVar19) {
    puVar15 = local_320;
    iVar18 = *this - (int)puVar15;
    do {
      puVar1 = (undefined4 *)(iVar18 + (int)puVar15);
      uVar9 = puVar1[1];
      uVar10 = puVar1[2];
      uVar11 = puVar1[3];
      *puVar15 = *puVar1;
      puVar15[1] = uVar9;
      puVar15[2] = uVar10;
      puVar15[3] = uVar11;
      puVar15 = puVar15 + 4;
      uVar19 = uVar19 - 1;
    } while (uVar19 != 0);
  }
  FUN_00783f40(param_3,(int)local_320,param_2,(void *)*this);
  return;
}
#undef local_350
#undef fStack_34c
#undef fStack_348
#undef uStack_344
#undef local_338
#undef local_334
#undef local_330
#undef local_32c
#undef local_328
#undef local_324
#undef local_320
#undef _DAT_016299f8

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

// FUN_0070a3f0 @ 0x0070a3f0 (SporeApp(V2).c:451377)
undefined4 FUN_0070a3f0(int param_1)
{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  void *pvVar6;
  
  FUN_007087a0(param_1);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x590) = 0;
  FUN_007075e0((int *)(param_1 + 0x594));
  *(undefined4 *)(param_1 + 0x5ac) = 0x3fffffff;
  *(undefined4 *)(param_1 + 0x5b0) = 0x3fffffff;
  pvVar2 = *(void **)(param_1 + 0x5b8);
  pvVar3 = *(void **)(param_1 + 0x5b4);
  memcpy(pvVar3,pvVar2,0);
  *(int *)(param_1 + 0x5b8) = *(int *)(param_1 + 0x5b8) + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
  *(undefined1 *)(param_1 + 0x5cc) = 0;
  *(undefined4 *)(param_1 + 0x5c8) = 0xffffffff;
  FUN_007075e0((int *)(param_1 + 0x608));
  *(undefined4 *)(param_1 + 0x620) = 0x3fffffff;
  *(undefined4 *)(param_1 + 0x624) = 0x3fffffff;
  pvVar2 = *(void **)(param_1 + 0x62c);
  pvVar3 = *(void **)(param_1 + 0x628);
  memcpy(pvVar3,pvVar2,0);
  *(int *)(param_1 + 0x62c) = *(int *)(param_1 + 0x62c) + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
  if (*(int *)(param_1 + 0x63c) != *(int *)(param_1 + 0x640)) {
    do {
      FUN_00707f40(param_1 + 0x63c);
    } while (*(int *)(param_1 + 0x63c) != *(int *)(param_1 + 0x640));
  }
  *(undefined4 *)(param_1 + 0x654) = 0x3fffffff;
  *(undefined4 *)(param_1 + 0x658) = 0x3fffffff;
  puVar1 = (undefined4 *)(param_1 + 0x600);
  *(undefined1 *)(param_1 + 0x660) = 0;
  *(undefined4 *)(param_1 + 0x65c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5d0) = 0;
  puVar5 = (undefined4 *)*puVar1;
  while (puVar5 != puVar1) {
    puVar4 = (undefined4 *)*puVar5;
    puVar5[1] = 0;
    *puVar5 = 0;
    puVar5 = puVar4;
  }
  *(undefined4 **)(param_1 + 0x604) = puVar1;
  *puVar1 = puVar1;
  FUN_00996460(param_1 + 0x44c);
  pvVar2 = *(void **)(param_1 + 0x47c);
  pvVar3 = *(void **)(param_1 + 0x478);
  pvVar6 = memcpy(pvVar3,pvVar2,0);
  *(int *)(param_1 + 0x47c) = *(int *)(param_1 + 0x47c) + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
  return CONCAT31((int3)((uint)pvVar6 >> 8),1);
}

// FUN_0070a5b0 @ 0x0070a5b0 (SporeApp(V2).c:451436) [ci_lift, code_label, frame, global_type_by_use, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int * *)GIMG(0x15fd918))
void FUN_0070a5b0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x468);
  extern uint LAB_0070ab66();
  extern uint LAB_0070acf9();
  extern uint LAB_0070ad24();
  extern uint LAB_0120fa0b();
  float *pfVar1;
  float fVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  float fVar5;
  char cVar6;
  int *piVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float *pfVar10;
  float **ppfVar11;
  int iVar12;
  float *pfVar13;
  int extraout_EDX;
  int extraout_EDX_00;
  int iVar14;
  int iVar15;
  int *piVar16;
  float fVar17;
#define apuStack_464 GHIDRA_FARR(undefined4 *, [2], 0x464)
#define local_45c GHIDRA_FVAR(float *, 0x45c)
#define pfStack_458 GHIDRA_FVAR(float *, 0x458)
#define pfStack_454 GHIDRA_FVAR(float *, 0x454)
#define fStack_450 GHIDRA_FVAR(float, 0x450)
#define fStack_44c GHIDRA_FVAR(float, 0x44c)
#define fStack_448 GHIDRA_FVAR(float, 0x448)
#define fStack_444 GHIDRA_FVAR(float, 0x444)
#define apfStack_438 GHIDRA_FARR(float *, [4], 0x438)
#define pfStack_428 GHIDRA_FVAR(float *, 0x428)
#define afStack_3a0 GHIDRA_FARR(float, [28], 0x3a0)
#define afStack_330 GHIDRA_FARR(float, [197], 0x330)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  piVar16 = DAT_015fd918;
  uStack_14 = 0xffffffff;
  puStack_18 = &LAB_0120fa0b;
  local_1c = ExceptionList;
  if (*(int *)((int)param_1 + 0x10) == 0) {
    return;
  }
  ExceptionList = &local_1c;
  if (DAT_015fd918 != (int *)0x0) {
    ExceptionList = &local_1c;
    cVar6 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x641a468,&local_45c);
    if ((cVar6 != '\0') && (*(short *)((int)apuStack_464[0] + 0x12) == 9)) {
      piVar7 = FUN_0041e990(apuStack_464[0]);
      iVar15 = *piVar7;
      *(int *)((int)param_1 + 0x34) = iVar15;
      *(int *)((int)param_1 + 0x38) = iVar15 * iVar15;
    }
    cVar6 = (**(code **)(*piVar16 + 0x24))((void *)(piVar16), 0x641a467,apuStack_464);
    if ((cVar6 != '\0') && (*(short *)((int)local_45c + 0x12) == 9)) {
      puVar8 = FUN_0041e990(local_45c);
      *(undefined4 *)((int)param_1 + 0x3c) = *puVar8;
    }
  }
  iVar15 = *(int *)((int)param_1 + 0x10);
  if (iVar15 == 0) {
LAB_0070a6d4: ;
    if (*(char *)((int)param_1 + 0x424) == '\0') goto LAB_0070ab66;
    FUN_0070a0d0(apfStack_438,*(int *)(*(int *)((int)param_1 + 0xc) + 0x54) + 1);
    iVar15 = 0;
    uStack_14 = 0;
    if (0 < *(int *)(*(int *)((int)param_1 + 0xc) + 0x54)) {
      iVar14 = 0;
      do {
        iVar12 = *(int *)((int)param_1 + 0xc);
        *(undefined4 *)((int)apfStack_438[0] + iVar14) = *(undefined4 *)(iVar12 + 0x58 + iVar14);
        *(undefined4 *)((int)apfStack_438[0] + iVar14 + 4) = *(undefined4 *)(iVar12 + 0x5c + iVar14)
        ;
        *(undefined4 *)((int)apfStack_438[0] + iVar14 + 8) = *(undefined4 *)(iVar12 + 0x60 + iVar14)
        ;
        *(undefined4 *)((int)apfStack_438[0] + iVar14 + 0xc) =
             *(undefined4 *)(iVar12 + iVar14 + 100);
        fVar2 = *(float *)(*(int *)((int)param_1 + 0x10) + 0xd8);
        pfVar9 = (float *)((int)apfStack_438[0] + iVar14 + 4);
        pfVar10 = (float *)((int)apfStack_438[0] + iVar14 + 8);
        *(float *)((int)apfStack_438[0] + iVar14) =
             *(float *)((int)apfStack_438[0] + iVar14) * fVar2;
        *pfVar9 = fVar2 * *pfVar9;
        *pfVar10 = fVar2 * *pfVar10;
        iVar15 = iVar15 + 1;
        iVar14 = iVar14 + 0x10;
      } while (iVar15 < *(int *)(*(int *)((int)param_1 + 0xc) + 0x54));
    }
    pfStack_454 = (float *)((int)param_1 + 0xf0);
    local_45c = (float *)0x0;
    do {
      pfVar9 = (float *)((int)local_45c + *(int *)((int)param_1 + 0x10) + 0xe4);
      pfVar10 = apfStack_438[0] + *(int *)(*(int *)((int)param_1 + 0xc) + 0x54) * 4;
      *pfVar10 = *pfVar9;
      pfVar10[1] = pfVar9[1];
      pfVar10[2] = pfVar9[2];
      pfVar10[3] = pfVar9[3];
      FUN_00796420(*(int *)(*(int *)((int)param_1 + 0xc) + 0x54) + 1,apfStack_438[0],
                   *(int *)((int)param_1 + 0x34),afStack_3a0);
      iVar15 = extraout_EDX;
      if ((((int *)**(int **)((int)param_1 + 0x10) != (int *)0x0) &&
          (cVar6 = (**(code **)(*(int *)**(int **)((int)param_1 + 0x10) + 0x24))
                             (0x2478ee3,&pfStack_458), iVar15 = extraout_EDX_00, cVar6 != '\0')) &&
         (*(short *)((int)pfStack_458 + 0x12) == 0xd)) {
        pfVar9 = pfStack_458;
        if (((uint)pfStack_458[4] & 0x30) != 0) {
          pfVar9 = (float *)ghidra_f2p(*pfStack_458);
        }
        fVar2 = *pfVar9;
        if (0 < *(int *)((int)param_1 + 0x34)) {
          iVar14 = *(int *)((int)param_1 + 0x34);
          pfVar9 = afStack_3a0;
          do {
            fVar17 = pfVar9[1] * DAT_01535afc + *pfVar9 * DAT_01535af8 + DAT_01535b00 * pfVar9[2];
            fStack_450 = *pfVar9;
            fStack_44c = pfVar9[1];
            fStack_448 = pfVar9[2];
            fStack_444 = pfVar9[3];
            iVar14 = iVar14 + -1;
            *pfVar9 = (*pfVar9 - fVar17) * fVar2 + fVar17;
            pfVar9[1] = (pfVar9[1] - fVar17) * fVar2 + fVar17;
            pfVar9[2] = (pfVar9[2] - fVar17) * fVar2 + fVar17;
            pfVar9[3] = (pfVar9[3] - fStack_444) * fVar2 + fStack_444;
            pfVar9 = pfVar9 + 4;
          } while (iVar14 != 0);
        }
      }
      iVar14 = *(int *)((int)param_1 + 0x34);
      if (0 < iVar14) {
        iVar15 = *(int *)((int)param_1 + 0x10);
        pfVar9 = afStack_3a0;
        iVar12 = iVar14;
        do {
          fVar2 = *(float *)(iVar15 + 0xd0);
          iVar12 = iVar12 + -1;
          *pfVar9 = fVar2 * *pfVar9;
          pfVar9[1] = fVar2 * pfVar9[1];
          pfVar9[2] = fVar2 * pfVar9[2];
          pfVar9[3] = fVar2 * pfVar9[3];
          pfVar9 = pfVar9 + 4;
        } while (iVar12 != 0);
      }
      iVar12 = 0;
      if (0 < iVar14) {
        pfVar9 = afStack_3a0;
        pfVar10 = pfStack_454;
        do {
          GHIDRA_PART(uint, auVar4, 4) = -(uint)(pfVar10[1] == pfVar9[1]);
          GHIDRA_PART(uint, auVar4, 0) = -(uint)(*pfVar10 == *pfVar9);
          GHIDRA_PART(uint, auVar4, 8) = -(uint)(pfVar10[2] == pfVar9[2]);
          GHIDRA_PART(uint, auVar4, 12) = -(uint)(pfVar10[3] == pfVar9[3]);
          iVar14 = movmskps(iVar15,auVar4);
          iVar15 = CONCAT31((int3)((uint)iVar14 >> 8),iVar14 == 0xf);
          if (iVar14 != 0xf) {
            *(undefined1 *)((int)param_1 + 0xe0) = 1;
            goto LAB_0070a920;
          }
          iVar12 = iVar12 + 1;
          pfVar10 = pfVar10 + 4;
          pfVar9 = pfVar9 + 4;
        } while (iVar12 < *(int *)((int)param_1 + 0x34));
      }
      if (*(char *)((int)param_1 + 0xe0) != '\0') {
LAB_0070a920: ;
        iVar15 = 0;
        if (0 < *(int *)((int)param_1 + 0x34)) {
          pfVar9 = afStack_3a0;
          pfVar10 = pfStack_454;
          do {
            fVar2 = pfVar9[1];
            fVar17 = pfVar9[2];
            fVar5 = pfVar9[3];
            *pfVar10 = *pfVar9;
            pfVar10[1] = fVar2;
            pfVar10[2] = fVar17;
            pfVar10[3] = fVar5;
            iVar15 = iVar15 + 1;
            pfVar10 = pfVar10 + 4;
            pfVar9 = pfVar9 + 4;
          } while (iVar15 < *(int *)((int)param_1 + 0x34));
        }
      }
      pfStack_454 = pfStack_454 + 0x1c;
      local_45c = local_45c + 4;
    } while ((int)local_45c < 0x30);
    iVar15 = *(int *)((int)param_1 + 0xc);
    iVar14 = *(int *)((int)param_1 + 0x10);
    pfVar9 = (float *)((int)param_1 + 0x240);
    if (*(float *)((int)param_1 + 0x248) * *(float *)(iVar15 + 0x50) +
        *(float *)((int)param_1 + 0x244) * *(float *)(iVar15 + 0x4c) +
        *(float *)(iVar15 + 0x48) * *pfVar9 < *(float *)(iVar14 + 0xd4)) {
      *(undefined1 *)((int)param_1 + 0xe0) = 1;
      *pfVar9 = *(float *)(iVar15 + 0x48);
      *(undefined4 *)((int)param_1 + 0x244) = *(undefined4 *)(iVar15 + 0x4c);
      *(undefined4 *)((int)param_1 + 0x248) = *(undefined4 *)(iVar15 + 0x50);
    }
    if ((0.0 < *(float *)(iVar14 + 0xdc)) || (0.0 < *(float *)(iVar14 + 0xe0))) {
      piVar16 = (int *)FUN_0067ddd0();
      pfVar10 = (float *)(**(code **)(*piVar16 + 0x8c))((void *)(piVar16), &DAT_016f280b,0);
      if (*(float **)((int)param_1 + 0x24c) != pfVar10) {
        local_45c = *(float **)((int)param_1 + 0x24c);
        if (pfVar10 != local_45c) {
          if (pfVar10 != (float *)0x0) {
            (**(code **)ghidra_f2p(*pfVar10))((void *)(pfVar10));
          }
          *(float **)((int)param_1 + 0x24c) = pfVar10;
          if (local_45c != (float *)0x0) {
            (**(code **)((int)*local_45c + 4))();
          }
        }
        *(undefined1 *)((int)param_1 + 0xe0) = 1;
      }
    }
    thunk_FUN_00784560(pfVar9,*(int *)((int)param_1 + 0x34),(undefined4 *)((int)param_1 + 0xf0),
                       afStack_330);
    FUN_00783590(*(int *)((int)param_1 + 0x34),afStack_330);
    iVar15 = 0;
    *(undefined1 *)((int)param_1 + 0x261) = *(undefined1 *)((int)param_1 + 0x38);
    if (0 < *(int *)((int)param_1 + 0x38)) {
      pfVar13 = afStack_330;
      pfVar10 = (float *)((int)param_1 + 0x290);
      do {
        fVar2 = pfVar13[1];
        fVar17 = pfVar13[2];
        fVar5 = pfVar13[3];
        *pfVar10 = *pfVar13;
        pfVar10[1] = fVar2;
        pfVar10[2] = fVar17;
        pfVar10[3] = fVar5;
        iVar15 = iVar15 + 1;
        pfVar10 = pfVar10 + 4;
        pfVar13 = pfVar13 + 4;
      } while (iVar15 < *(int *)((int)param_1 + 0x38));
    }
    iVar15 = *(int *)((int)param_1 + 0x10);
    if (*(int *)(iVar15 + 0xbc) != *(int *)(iVar15 + 0xc0)) {
      pfStack_458 = (float *)0x19;
      local_45c = (float *)(*(int *)(iVar15 + 0xc0) - *(int *)(iVar15 + 0xbc) >> 4);
      ppfVar11 = &pfStack_458;
      if ((int)local_45c < 0x1a) {
        ppfVar11 = &local_45c;
      }
      pfVar10 = *ppfVar11;
      if (0 < (int)pfVar10) {
        pfVar13 = (float *)((int)param_1 + 0x290);
        do {
          pfVar1 = (float *)(*(int *)(*(int *)((int)param_1 + 0x10) + 0xbc) +
                             (-0x290 - (int)param_1) + (int)pfVar13);
          fVar2 = pfVar1[1];
          fVar17 = pfVar1[2];
          fVar5 = pfVar1[3];
          *pfVar13 = *pfVar1 + *pfVar13;
          pfVar13[1] = fVar2 + pfVar13[1];
          pfVar13[2] = fVar17 + pfVar13[2];
          pfVar13[3] = fVar5 + pfVar13[3];
          pfVar13 = pfVar13 + 4;
          pfVar10 = (float *)((int)pfVar10 + -1);
        } while (pfVar10 != (float *)0x0);
      }
    }
    *(float *)((int)param_1 + 0x264) = *pfVar9;
    *(undefined4 *)((int)param_1 + 0x268) = *(undefined4 *)((int)param_1 + 0x244);
    *(undefined4 *)((int)param_1 + 0x26c) = *(undefined4 *)((int)param_1 + 0x248);
    *(undefined4 *)((int)param_1 + 0x280) = *(undefined4 *)((int)param_1 + 0x290);
    *(undefined4 *)((int)param_1 + 0x284) = *(undefined4 *)((int)param_1 + 0x294);
    *(undefined4 *)((int)param_1 + 0x288) = *(undefined4 *)((int)param_1 + 0x298);
    *(undefined4 *)((int)param_1 + 0x28c) = *(undefined4 *)((int)param_1 + 0x29c);
    *(int *)((int)param_1 + 0x420) = (int)param_1 + 0x260;
    uStack_14 = 0xffffffff;
    if ((apfStack_438[0] != (float *)0x0) && (apfStack_438[0] != pfStack_428)) {
      FUN_00f47380((int)apfStack_438[0]);
    }
  }
  else {
    if (*(char *)((int)param_1 + 0x424) != '\0') {
      piVar16 = (int *)0x0;
      iVar14 = 0;
      if ((0.0 < *(float *)(iVar15 + 0xdc)) || (0.0 < *(float *)(iVar15 + 0xe0))) {
        piVar16 = (int *)FUN_0067ddd0();
        piVar16 = (int *)(**(code **)(*piVar16 + 0x8c))((void *)(piVar16), &DAT_016f280b,0);
        if (piVar16 != (int *)0x0) {
          iVar14 = (**(code **)(*piVar16 + 0x10))((void *)(piVar16));
        }
      }
      if ((*(int **)((int)param_1 + 0x24c) != piVar16) || (*(int *)((int)param_1 + 0x250) != iVar14)
         ) {
        FUN_00b5f950((void *)((int)param_1 + 0x24c),piVar16);
        *(int *)((int)param_1 + 0x250) = iVar14;
        *(undefined1 *)((int)param_1 + 0x5cc) = 1;
      }
      goto LAB_0070a6d4;
    }
LAB_0070ab66: ;
    if (*(char *)((int)param_1 + 0x261) == '\0') {
      *(undefined4 *)((int)param_1 + 0x420) = 0;
    }
    else {
      *(int *)((int)param_1 + 0x420) = (int)param_1 + 0x260;
    }
  }
  if (*(char *)((int)param_1 + 0xe0) != '\0') {
    if (*(char *)((int)param_1 + 0x424) == '\0') {
      piVar7 = *(int **)((int)param_1 + 0x454);
      piVar16 = *(int **)((int)param_1 + 0x45c);
      iVar15 = *(int *)((int)param_1 + 0x460);
      if (piVar7 != *(int **)((int)param_1 + 0x464)) {
        do {
          *piVar7 = (int)param_1 + 0x260;
          piVar7 = piVar7 + 0xb;
          if (piVar7 == piVar16) {
            piVar7 = *(int **)(iVar15 + 4);
            iVar15 = iVar15 + 4;
            piVar16 = piVar7 + 0x2c;
          }
        } while (piVar7 != *(int **)((int)param_1 + 0x464));
      }
      *(undefined4 *)((int)param_1 + 0x5c8) = 0xffffffff;
    }
    else {
      *(undefined1 *)((int)param_1 + 0x5cc) = 1;
    }
    *(undefined1 *)((int)param_1 + 0xe0) = 0;
  }
  if (*(int *)((int)param_1 + 0x5c8) < 0) {
    if (*(char *)((int)param_1 + 0x5cc) != '\0') {
      if (*(int *)((int)param_1 + 0x5ac) != 0x3fffffff) {
        *(int *)((int)param_1 + 0x5c8) = *(int *)((int)param_1 + 0x5ac);
      }
      *(undefined1 *)((int)param_1 + 0x5cc) = 0;
    }
    if (*(int *)((int)param_1 + 0x5c8) < 0) goto LAB_0070ad24;
  }
  if (*(int **)((int)param_1 + 0x24c) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x24c) + 8))((void *)(*(int *)((int)param_1 + 0x24c)));
  }
  iVar15 = *(int *)((int)param_1 + 0x3c);
  pfStack_458 = (float *)((*(int *)((int)param_1 + 0x598) - *(int *)((int)param_1 + 0x594) >> 2) *
                          0x80 + -0x7f + *(int *)((int)param_1 + 0x5a8));
  if (*(int *)((int)param_1 + 0x5c8) < (int)pfStack_458) {
    do {
      if (iVar15 < 1) break;
      uVar3 = *(uint *)((int)param_1 + 0x5c8);
      if ((uVar3 < (uint)((*(int *)((int)param_1 + 0x598) - *(int *)((int)param_1 + 0x594) >> 2) *
                          0x80 + -0x7f + *(int *)((int)param_1 + 0x5a8))) &&
         (-1 < *(int *)((uVar3 & 0x7f) * 0x1f0 +
                       *(int *)(*(int *)((int)param_1 + 0x594) + (uVar3 >> 7) * 4)))) {
        FUN_00706170(param_1,*(int *)(*(int *)((int)param_1 + 0x594) + (uVar3 >> 7) * 4) + 0x10 +
                             (uVar3 & 0x7f) * 0x1f0);
        iVar15 = iVar15 + -1;
      }
      *(int *)((int)param_1 + 0x5c8) = *(int *)((int)param_1 + 0x5c8) + 1;
    } while (*(int *)((int)param_1 + 0x5c8) < (int)pfStack_458);
    if ((int)pfStack_458 <= *(int *)((int)param_1 + 0x5c8)) goto LAB_0070acf9;
  }
  else {
LAB_0070acf9: ;
    *(undefined4 *)((int)param_1 + 0x5c8) = 0xffffffff;
    if (0 < *(int *)((int)param_1 + 0x5d0)) {
      *(undefined1 *)((int)param_1 + 0x660) = 1;
    }
  }
  if (*(int **)((int)param_1 + 0x24c) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x24c) + 0xc))((void *)(*(int *)((int)param_1 + 0x24c)));
  }
LAB_0070ad24: ;
  if ((*(int *)((int)param_1 + 0x65c) < 0) && (*(char *)((int)param_1 + 0x660) != '\0')) {
    if (*(int *)((int)param_1 + 0x620) != 0x3fffffff) {
      *(int *)((int)param_1 + 0x65c) = *(int *)((int)param_1 + 0x620);
    }
    *(undefined1 *)((int)param_1 + 0x660) = 0;
  }
  if (-1 < *(int *)((int)param_1 + 0x65c)) {
    iVar15 = *(int *)((int)param_1 + 0x3c);
    pfStack_458 = (float *)((*(int *)((int)param_1 + 0x60c) - *(int *)((int)param_1 + 0x608) >> 2) *
                            0x80 + -0x7f + *(int *)((int)param_1 + 0x61c));
    if (*(int *)((int)param_1 + 0x65c) < (int)pfStack_458) {
      do {
        if (iVar15 < 1) break;
        uVar3 = *(uint *)((int)param_1 + 0x65c);
        if ((uVar3 < (uint)((*(int *)((int)param_1 + 0x60c) - *(int *)((int)param_1 + 0x608) >> 2) *
                            0x80 + -0x7f + *(int *)((int)param_1 + 0x61c))) &&
           (-1 < *(int *)((uVar3 & 0x7f) * 0x1e0 +
                         *(int *)(*(int *)((int)param_1 + 0x608) + (uVar3 >> 7) * 4)))) {
          FUN_00707370(param_1,*(int **)(*(int *)(*(int *)((int)param_1 + 0x608) + (uVar3 >> 7) * 4)
                                         + 0x1d0 + (uVar3 & 0x7f) * 0x1e0));
          iVar15 = iVar15 + -1;
        }
        *(int *)((int)param_1 + 0x65c) = *(int *)((int)param_1 + 0x65c) + 1;
      } while (*(int *)((int)param_1 + 0x65c) < (int)pfStack_458);
    }
    if ((int)pfStack_458 <= *(int *)((int)param_1 + 0x65c)) {
      *(undefined4 *)((int)param_1 + 0x65c) = 0xffffffff;
    }
  }
  ExceptionList = local_1c;
  return;
}
#undef apuStack_464
#undef local_45c
#undef pfStack_458
#undef pfStack_454
#undef fStack_450
#undef fStack_44c
#undef fStack_448
#undef fStack_444
#undef apfStack_438
#undef pfStack_428
#undef afStack_3a0
#undef afStack_330
#undef local_1c
#undef puStack_18
#undef uStack_14
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0070aed0 @ 0x0070aed0 (SporeApp(V2).c:451838) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015d1168
#undef DAT_01629884
#undef DAT_01629888
#undef DAT_0162988c
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
#define DAT_01629884 (*(undefined4 * * * *)GIMG(0x1629884))
#define DAT_01629888 (*(int * *)GIMG(0x1629888))
#define DAT_0162988c (*(undefined4 * *)GIMG(0x162988c))
void FUN_0070aed0_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x5c8);
  extern uint LAB_0070b583();
  extern uint LAB_0070b6ca();
  extern uint LAB_0120fa41();
  undefined4 stack0xfffff9cc;
  undefined4 stack0xfffff9d8;
  undefined4 stack0xfffff9f0;
  undefined4 stack0xfffffa10;
  undefined4 stack0xfffffa5c;
  undefined4 stack0xfffffa60;
  undefined4 stack0xfffffa64;
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  float fVar4;
  short sVar5;
  float fVar6;
  char cVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  float *pfVar11;
  undefined4 **ppuVar12;
  float *pfVar13;
  undefined4 **ppuVar14;
  int *piVar15;
  int iVar16;
  undefined4 *puVar17;
  uint uVar18;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  int iVar19;
  float10 fVar20;
  float fVar21;
  undefined1 *puVar22;
  undefined4 uVar23;
  undefined4 ****ppppuVar24;
  float fVar25;
  undefined4 uVar26;
#define pppuStack_5c4 GHIDRA_FVAR(undefined4 ***, 0x5c4)
#define piStack_5c0 GHIDRA_FVAR(int *, 0x5c0)
#define puStack_5bc GHIDRA_FVAR(undefined4 *, 0x5bc)
#define piStack_5b8 GHIDRA_FVAR(int *, 0x5b8)
#define puStack_5b4 GHIDRA_FVAR(undefined4 *, 0x5b4)
#define fStack_5b0 GHIDRA_FVAR(float, 0x5b0)
#define ppuStack_5ac GHIDRA_FVAR(undefined4 **, 0x5ac)
#define iStack_5a8 GHIDRA_FVAR(int, 0x5a8)
#define apuStack_594 GHIDRA_FARR(undefined4 *, [2], 0x594)
#define iStack_58c GHIDRA_FVAR(int, 0x58c)
#define puStack_588 GHIDRA_FVAR(undefined4 *, 0x588)
#define fStack_57c GHIDRA_FVAR(float, 0x57c)
#define fStack_578 GHIDRA_FVAR(float, 0x578)
#define local_574 GHIDRA_FVAR(float, 0x574)
#define fStack_570 GHIDRA_FVAR(float, 0x570)
#define fStack_56c GHIDRA_FVAR(float, 0x56c)
#define fStack_568 GHIDRA_FVAR(float, 0x568)
#define fStack_564 GHIDRA_FVAR(float, 0x564)
#define fStack_560 GHIDRA_FVAR(float, 0x560)
#define fStack_55c GHIDRA_FVAR(float, 0x55c)
#define fStack_558 GHIDRA_FVAR(float, 0x558)
#define fStack_554 GHIDRA_FVAR(float, 0x554)
#define afStack_54c GHIDRA_FARR(float, [7], 0x54c)
#define afStack_530 GHIDRA_FARR(float, [196], 0x530)
#define auStack_220 GHIDRA_FARR(undefined4, [47], 0x220)
#define local_164 GHIDRA_FARR(int *, [38], 0x164)
#define pvStack_cc GHIDRA_FVAR(void *, 0xcc)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_0120fa41;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  piVar8 = (int *)FUN_00706dd0(local_164);
  local_14 = 0;
  iStack_5a8 = 0x70af1a;
  FUN_007089a0(param_2,piVar8);
  local_14 = 0xffffffff;
  if ((local_a8 != 0) && (*(int *)(local_a8 + -4) != 0)) {
    iStack_5a8 = 0x70af3c;
    FUN_00f47380(local_a8);
  }
  if ((local_bc != 0) && (*(int *)(local_bc + -4) != 0)) {
    iStack_5a8 = 0x70af56;
    FUN_00f47380(local_bc);
  }
  if (local_164[0] != (int *)0x0) {
    (**(code **)(*local_164[0] + 4))();
  }
  piVar8 = (int *)*param_2;
  if (param_1 != piVar8) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *param_2 = (int)param_1;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  if (param_1 != (int *)0x0) {
    iStack_5a8 = 0x100eac6;
    ppuStack_5ac = (undefined4 **)0x70afa6;
    cVar7 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
    if ((cVar7 != '\0') && (*(short *)((int)puStack_588 + 0x12) == 1)) {
      puVar9 = FUN_0041e920(puStack_588);
      *(undefined1 *)(param_2 + 0x29) = *(undefined1 *)puVar9;
    }
  }
  piVar8 = &iStack_58c;
  iStack_5a8 = 0x100eab6;
  ppuStack_5ac = (undefined4 **)0x70afd5;
  cVar7 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
  if (cVar7 != '\0') {
    sVar5 = *(short *)((int)apuStack_594[0] + 0x12);
    if ((sVar5 == 0x32) || (sVar5 == 0x10)) {
      if ((*(byte *)(apuStack_594[0] + 4) & 0x30) == 0) {
        piVar10 = (int *)(-(uint)(sVar5 != 0) & (uint)apuStack_594[0]);
      }
      else {
        piVar10 = (int *)*apuStack_594[0];
      }
    }
    else {
      ppuStack_5ac = (undefined4 **)0x70aff6;
      piVar10 = (int *)FUN_006bb600();
    }
    param_2[0x26] = *piVar10;
    param_2[0x27] = piVar10[1];
    param_2[0x28] = piVar10[2];
    ppuStack_5ac = apuStack_594;
    fStack_5b0 = 2.3678287e-38;
    puStack_5b4 = (undefined4 *)0x70b038;
    cVar7 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
    if (cVar7 != '\0') {
      sVar5 = *(short *)((int)apuStack_594[0] + 0x12);
      if ((sVar5 == 0xd) || (sVar5 == 0x10)) {
        if ((*(byte *)(apuStack_594[0] + 4) & 0x30) == 0) {
          pfVar11 = (float *)(-(uint)(sVar5 != 0) & (uint)apuStack_594[0]);
        }
        else {
          pfVar11 = (float *)*apuStack_594[0];
        }
      }
      else {
        pfVar11 = (float *)&DAT_015d1168;
      }
      fVar25 = *pfVar11;
      param_2[0x26] = (int)((float)param_2[0x26] * fVar25);
      param_2[0x27] = (int)((float)param_2[0x27] * fVar25);
      param_2[0x28] = (int)((float)param_2[0x28] * fVar25);
    }
    param_2[1] = param_2[1] | 0x10;
  }
  ppuStack_5ac = apuStack_594;
  fStack_5b0 = 2.3678331e-38;
  puStack_5b4 = (undefined4 *)0x70b0c1;
  cVar7 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
  if (cVar7 != '\0') {
    param_2[1] = param_2[1] | 0x20;
    sVar5 = *(short *)((int)unaff_ESI + 0x12);
    if ((sVar5 == 0x31) || (sVar5 == 0x10)) {
      if ((*(byte *)(unaff_ESI + 4) & 0x30) == 0) {
        piVar10 = (int *)(-(uint)(sVar5 != 0) & (uint)unaff_ESI);
      }
      else {
        piVar10 = (int *)*unaff_ESI;
      }
    }
    else {
      puStack_5b4 = (undefined4 *)0x70b0e2;
      piVar10 = (int *)FUN_006bb5e0();
    }
    param_2[0x23] = *piVar10;
    param_2[0x24] = piVar10[1];
    param_2[0x25] = piVar10[2];
  }
  puStack_5b4 = (undefined4 *)&stack0xfffffa64;
  piStack_5b8 = (int *)0x100eac8;
  puStack_5bc = (undefined4 *)0x70b124;
  cVar7 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
  if (cVar7 != '\0') {
    sVar5 = *(short *)((int)piVar8 + 0x12);
    if ((sVar5 == 0x31) || (sVar5 == 0x10)) {
      if ((*(byte *)(piVar8 + 4) & 0x30) == 0) {
        piVar8 = (int *)(-(uint)(sVar5 != 0) & (uint)piVar8);
      }
      else {
        piVar8 = (int *)*piVar8;
      }
    }
    else {
      puStack_5bc = (undefined4 *)0x70b141;
      piVar8 = (int *)FUN_006bb5e0();
    }
    iVar19 = piVar8[1];
    iVar16 = piVar8[2];
    param_2[0x1e] = *piVar8;
    param_2[0x1f] = iVar19;
    param_2[0x20] = iVar16;
  }
  puStack_5bc = (undefined4 *)&stack0xfffffa5c;
  piStack_5c0 = (int *)0x100eac9;
  pppuStack_5c4 = (undefined4 ***)0x70b189;
  cVar7 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
  if (cVar7 != '\0') {
    sVar5 = *(short *)((int)ppuStack_5ac + 0x12);
    if ((sVar5 == 0xd) || (sVar5 == 0x10)) {
      if (((uint)ppuStack_5ac[4] & 0x30) == 0) {
        piVar8 = (int *)(-(uint)(sVar5 != 0) & (uint)ppuStack_5ac);
      }
      else {
        piVar8 = *ppuStack_5ac;
      }
    }
    else {
      piVar8 = &DAT_015d1168;
    }
    param_2[0x21] = *piVar8;
  }
  pppuStack_5c4 = &ppuStack_5ac;
  uVar26 = 0x100eaca;
  cVar7 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
  if (cVar7 != '\0') {
    sVar5 = *(short *)((int)puStack_5b4 + 0x12);
    if ((sVar5 == 0xd) || (sVar5 == 0x10)) {
      if ((*(byte *)(puStack_5b4 + 4) & 0x30) == 0) {
        piVar8 = (int *)(-(uint)(sVar5 != 0) & (uint)puStack_5b4);
      }
      else {
        piVar8 = (int *)*puStack_5b4;
      }
    }
    else {
      piVar8 = &DAT_015d1168;
    }
    param_2[0x22] = *piVar8;
  }
  uVar18 = 0;
  iVar19 = 0x100eab9;
  piVar8 = param_2 + 2;
  do {
    cVar7 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
    if (cVar7 != '\0') {
      if (uVar18 < 7) {
        param_2[1] = param_2[1] | 1 << ((byte)uVar18 & 0x1f);
      }
      sVar5 = *(short *)((int)puStack_5bc + 0x12);
      if ((sVar5 == 0x31) || (sVar5 == 0x10)) {
        if ((*(byte *)(puStack_5bc + 4) & 0x30) == 0) {
          pfVar11 = (float *)(-(uint)(sVar5 != 0) & (uint)puStack_5bc);
        }
        else {
          pfVar11 = (float *)*puStack_5bc;
        }
      }
      else {
        pfVar11 = (float *)FUN_006bb5e0();
      }
      fVar25 = *pfVar11;
      piStack_5b8 = (int *)ghidra_f2p((fVar25 * fVar25 + pfVar11[1] * pfVar11[1] + pfVar11[2] * pfVar11[2] +
                           1e-08));
      piStack_5c0 = (int *)ghidra_f2p(SQRT(ghidra_p2f((void *)(piStack_5b8))));
      fVar21 = 1.0 / ghidra_p2f((void *)(piStack_5c0));
      puStack_5b4 = (undefined4 *)ghidra_f2p((fVar25 * fVar21));
      fStack_5b0 = fVar21 * pfVar11[1];
      ppuStack_5ac = (undefined4 **)ghidra_f2p((fVar21 * pfVar11[2]));
      piVar8[4] = (int)puStack_5b4;
      piVar8[5] = (int)fStack_5b0;
      piVar8[6] = (int)ppuStack_5ac;
    }
    cVar7 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
    if (cVar7 != '\0') {
      sVar5 = *(short *)((int)pppuStack_5c4 + 0x12);
      if ((sVar5 == 0x32) || (sVar5 == 0x10)) {
        if (((uint)pppuStack_5c4[4] & 0x30) == 0) {
          ppuVar12 = (undefined4 **)(-(uint)(sVar5 != 0) & (uint)pppuStack_5c4);
        }
        else {
          ppuVar12 = *pppuStack_5c4;
        }
      }
      else {
        ppuVar12 = (undefined4 **)FUN_006bb600();
      }
      *piVar8 = (int)*ppuVar12;
      piVar8[1] = (int)ppuVar12[1];
      piVar8[2] = (int)ppuVar12[2];
    }
    cVar7 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
    if (cVar7 != '\0') {
      sVar5 = *(short *)((int)puStack_5b4 + 0x12);
      if ((sVar5 == 0xd) || (sVar5 == 0x10)) {
        if ((*(byte *)(puStack_5b4 + 4) & 0x30) == 0) {
          piVar10 = (int *)(-(uint)(sVar5 != 0) & (uint)puStack_5b4);
        }
        else {
          piVar10 = (int *)*puStack_5b4;
        }
      }
      else {
        piVar10 = &DAT_015d1168;
      }
      piVar8[3] = *piVar10;
    }
    iVar19 = iVar19 + 3;
    uVar18 = uVar18 + 1;
    piVar8 = piVar8 + 7;
  } while (iVar19 < 0x100eac5);
  uVar26 = FUN_006a0a70(param_1,(int *)0x100eac5,(int)&stack0xfffffa60,&iStack_58c,uVar26);
  if ((char)uVar26 != '\0') {
    memset(afStack_530 + 6,0,0x310);
    piVar8 = unaff_ESI + 5;
    if (unaff_EDI <= (int)unaff_ESI[5]) {
      piVar8 = (int *)&stack0xfffffa60;
    }
    iVar19 = *piVar8;
    if (0 < iVar19) {
      pfVar13 = (float *)(iStack_58c + 8);
      pfVar11 = afStack_530 + 6;
      do {
        pfVar1 = pfVar13 + -2;
        fVar21 = pfVar13[-1];
        fVar25 = *pfVar13;
        pfVar13 = pfVar13 + 3;
        iVar19 = iVar19 + -1;
        *pfVar11 = *pfVar1;
        pfVar11[1] = fVar21;
        pfVar11[2] = fVar25;
        pfVar11[3] = 1.0;
        pfVar11 = pfVar11 + 4;
      } while (iVar19 != 0);
    }
    FUN_00783830(unaff_ESI[4],afStack_530 + 6);
    FUN_00709cf0((int)param_2,(int)(afStack_530 + 6),unaff_ESI[4],param_1,0x56784b9);
  }
  ppuVar12 = &puStack_5b4;
  cVar7 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
  if (cVar7 != '\0') {
    sVar5 = *(short *)((int)puStack_5bc + 0x12);
    if ((sVar5 == 0x20) || (sVar5 == 0x10)) {
      if ((*(byte *)(puStack_5bc + 4) & 0x30) == 0) {
        puVar9 = (undefined4 *)(-(uint)(sVar5 != 0) & (uint)puStack_5bc);
      }
      else {
        puVar9 = (undefined4 *)*puStack_5bc;
      }
    }
    else {
      puVar9 = (undefined4 *)FUN_006bb640();
    }
    puStack_5b4 = (undefined4 *)*puVar9;
    ppuStack_5ac = (undefined4 **)puVar9[2];
    fStack_5b0 = 1.3408425e-36;
    piStack_5b8 = (int *)0x0;
    uStack_44 = 1;
    piVar10 = (int *)FUN_0067dcd0();
    piVar8 = piStack_5b8;
    if (piStack_5b8 != (int *)0x0) {
      piStack_5b8 = (int *)0x0;
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
    cVar7 = (**(code **)(*piVar10 + 0xc))((void *)(piVar10));
    if (cVar7 == '\0') {
      piVar10 = (int *)FUN_0067dcd0();
      piVar8 = piStack_5b8;
      if (piStack_5b8 != (int *)0x0) {
        piStack_5b8 = (int *)0x0;
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
      cVar7 = (**(code **)(*piVar10 + 0xc))((void *)(piVar10));
      if (cVar7 != '\0') goto LAB_0070b583;
    }
    else {
LAB_0070b583: ;
      FUN_00783fb0((int)piStack_5b8,unaff_ESI[5],afStack_530 + 4);
      FUN_00709cf0((int)param_2,(int)(afStack_530 + 4),unaff_ESI[4],param_1,0x56784c9);
    }
    uStack_44 = 0xffffffff;
    if (piStack_5b8 != (int *)0x0) {
      (**(code **)(*piStack_5b8 + 4))((void *)(piStack_5b8));
    }
  }
  piVar8 = (int *)0x477d61d;
  cVar7 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
  if (cVar7 != '\0') {
    sVar5 = *(short *)((int)pppuStack_5c4 + 0x12);
    if ((sVar5 == 0x20) || (sVar5 == 0x10)) {
      if (((uint)pppuStack_5c4[4] & 0x30) == 0) {
        ppuVar14 = (undefined4 **)(-(uint)(sVar5 != 0) & (uint)pppuStack_5c4);
      }
      else {
        ppuVar14 = *pppuStack_5c4;
      }
    }
    else {
      ppuVar14 = (undefined4 **)FUN_006bb640();
    }
    piStack_5c0 = (int *)0x0;
    puStack_5bc = *ppuVar14;
    puStack_5b4 = ppuVar14[2];
    uStack_4c = 2;
    piStack_5b8 = (int *)0x3e421ef;
    piVar15 = (int *)FUN_0067dcd0();
    piVar10 = piStack_5c0;
    if (piStack_5c0 != (int *)0x0) {
      piStack_5c0 = (int *)0x0;
      (**(code **)(*piVar10 + 4))((void *)(piVar10));
    }
    cVar7 = (**(code **)(*piVar15 + 0xc))((void *)(piVar15));
    if (cVar7 == '\0') {
      piVar15 = (int *)FUN_0067dcd0();
      piVar10 = piStack_5c0;
      if (piStack_5c0 != (int *)0x0) {
        piStack_5c0 = (int *)0x0;
        (**(code **)(*piVar10 + 4))((void *)(piVar10));
      }
      cVar7 = (**(code **)(*piVar15 + 0xc))((void *)(piVar15));
      if (cVar7 != '\0') goto LAB_0070b6ca;
    }
    else {
  LAB_0070b6ca: ;
      FUN_00795ec0((int)piStack_5c0,unaff_ESI[4],afStack_530 + 2);
      iVar19 = unaff_ESI[5];
      if (0 < iVar19) {
        pfVar11 = afStack_530 + 2;
        do {
          *pfVar11 = *pfVar11 * 256.0;
          pfVar11[1] = pfVar11[1] * 256.0;
          pfVar11[2] = pfVar11[2] * 256.0;
          pfVar11[3] = pfVar11[3] * 256.0;
          pfVar11 = pfVar11 + 4;
          iVar19 = iVar19 + -1;
        } while (iVar19 != 0);
      }
      FUN_00709cf0((int)param_2,(int)(afStack_530 + 2),unaff_ESI[4],param_1,0x56784d9);
    }
    uStack_4c = 0xffffffff;
    if (piStack_5c0 != (int *)0x0) {
      (**(code **)(*piStack_5c0 + 4))((void *)(piStack_5c0));
    }
  }
  ppppuVar24 = &pppuStack_5c4;
  puVar9 = (undefined4 *)0x100eacd;
  cVar7 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
  if (((cVar7 != '\0') && (*(short *)((int)ppuVar12 + 0x12) == 0x33)) &&
     (((uint)ppuVar12[4] & 0x10) != 0)) {
    if (((uint)ppuVar12[4] & 0x30) == 0) {
      puVar17 = (undefined4 *)(uint)(*(short *)((int)ppuVar12 + 0x12) != 0);
      pfVar11 = (float *)(-(uint)(*(short *)((int)ppuVar12 + 0x12) != 0) & (uint)ppuVar12);
    }
    else {
      puVar17 = ppuVar12[2];
      pfVar11 = (float *)*ppuVar12;
    }
    FUN_00796420((int)puVar17,pfVar11,unaff_ESI[4],auStack_220);
    pppuStack_5c4 = (undefined4 ***)0x3f13cd3a;
    piStack_5c0 = (int *)0x3f13cd3a;
    puStack_5bc = (undefined4 *)0x3f13cd3a;
    thunk_FUN_00784560((float *)&pppuStack_5c4,unaff_ESI[4],auStack_220,afStack_530);
    FUN_00709cf0((int)param_2,(int)afStack_530,unaff_ESI[4],param_1,0x56784e9);
  }
  uVar26 = FUN_006a0990(param_1,(int *)0x566caea,(int)&piStack_5b8,&ppuStack_5ac,puVar9);
  if (((char)uVar26 != '\0') && (0 < (int)piStack_5b8)) {
    FUN_00783380((undefined4 *)&stack0xfffffa60);
    memset(afStack_530,0,0x310);
    iVar19 = unaff_ESI[4];
    iVar16 = 0;
    if (0 < iVar19) {
      do {
        fVar25 = *(float *)(&stack0xfffffa60 + iVar16 * 4);
        puVar17 = ppuStack_5ac[1];
        puVar3 = ppuStack_5ac[2];
        iVar2 = iVar16 + 1;
        iVar16 = iVar2 * iVar16;
        fVar21 = afStack_530[iVar16 * 4 + 1];
        fVar4 = afStack_530[iVar16 * 4 + 2];
        afStack_530[iVar16 * 4] = afStack_530[iVar16 * 4] + fVar25 * ghidra_p2f((void *)(*ppuStack_5ac));
        afStack_530[iVar16 * 4 + 1] = ghidra_p2f((void *)(puVar17)) * fVar25 + fVar21;
        afStack_530[iVar16 * 4 + 2] = ghidra_p2f((void *)(puVar3)) * fVar25 + fVar4;
        iVar16 = iVar2;
      } while (iVar2 < iVar19);
    }
    uVar18 = 0;
    if (0 < iVar19) {
      do {
        if ((uVar18 & 1) != 0) {
          *(uint *)(&stack0xfffffa60 + uVar18 * 4) =
               *(uint *)(&stack0xfffffa60 + uVar18 * 4) ^ 0x80000000;
        }
        uVar18 = uVar18 + 1;
      } while ((int)uVar18 < iVar19);
    }
    iVar16 = 0;
    if (piStack_5b8 == (int *)&DAT_00000001) {
      if (0 < iVar19) {
        do {
          fVar25 = *(float *)(&stack0xfffffa60 + iVar16 * 4);
          iVar2 = iVar16 + 1;
          iVar16 = iVar2 * iVar16;
          fVar21 = afStack_530[iVar16 * 4 + 1];
          fVar4 = afStack_530[iVar16 * 4 + 2];
          afStack_530[iVar16 * 4] = afStack_530[iVar16 * 4] + fVar25;
          afStack_530[iVar16 * 4 + 1] = fVar25 + fVar21;
          afStack_530[iVar16 * 4 + 2] = fVar25 + fVar4;
          iVar16 = iVar2;
        } while (iVar2 < iVar19);
      }
    }
    else if (0 < iVar19) {
      do {
        fVar25 = *(float *)(&stack0xfffffa60 + iVar16 * 4);
        puVar17 = ppuStack_5ac[4];
        puVar3 = ppuStack_5ac[5];
        iVar2 = iVar16 + 1;
        iVar16 = iVar2 * iVar16;
        afStack_530[iVar16 * 4] = fVar25 * ghidra_p2f((void *)(ppuStack_5ac[3])) + afStack_530[iVar16 * 4];
        afStack_530[iVar16 * 4 + 1] = afStack_530[iVar16 * 4 + 1] + ghidra_p2f((void *)(puVar17)) * fVar25;
        afStack_530[iVar16 * 4 + 2] = afStack_530[iVar16 * 4 + 2] + ghidra_p2f((void *)(puVar3)) * fVar25;
        iVar16 = iVar2;
      } while (iVar2 < iVar19);
    }
    FUN_00709cf0((int)param_2,(int)afStack_530,iVar19,param_1,0x56784f9);
  }
  uVar26 = FUN_006a0a00(param_1,(int *)0x566cae9,(int)&piStack_5b8,&iStack_5a8,puVar9);
  if ((char)uVar26 != '\0') {
    piVar10 = (int *)((uint)piStack_5b8 & 0xfffffffe);
    piStack_5b8 = piVar10;
    memset(afStack_530,0,0x310);
    puVar17 = puStack_5b4;
    iVar19 = 0;
    if (0 < (int)piVar10) {
      iVar16 = 0;
      apuStack_594[0] = (undefined4 *)0x0;
      do {
        fStack_568 = *(float *)(iVar16 + 8 + iStack_5a8);
        fStack_56c = *(float *)(iVar16 + 4 + iStack_5a8);
        fStack_570 = *(float *)(iVar16 + iStack_5a8);
        pppuStack_5c4 = *(undefined4 ****)(iVar16 + 0x10 + iStack_5a8);
        piStack_5c0 = *(int **)(iVar16 + 0x14 + iStack_5a8);
        puStack_5bc = *(undefined4 **)(iVar16 + 0x18 + iStack_5a8);
        fVar25 = *(float *)(iVar16 + 0xc + iStack_5a8);
        fStack_564 = 0.0;
        fStack_560 = fStack_570;
        fStack_55c = fStack_56c;
        fStack_558 = fStack_568;
        fStack_554 = 0.0;
        FUN_007831d0(*(float *)(iVar16 + 0x1c + iStack_5a8),afStack_54c);
        fStack_560 = fVar25 * fStack_560;
        fStack_55c = fVar25 * fStack_55c;
        fStack_558 = fVar25 * fStack_558;
        fStack_554 = fVar25 * fStack_554;
        FUN_00794e80((float *)&pppuStack_5c4,puVar17[4],&fStack_560,afStack_54c,afStack_530);
        iVar19 = iVar19 + 2;
        iVar16 = iVar16 + 0x20;
      } while (iVar19 < (int)piStack_5b8);
    }
    FUN_00709cf0((int)param_2,(int)afStack_530,puStack_5b4[4],param_1,0x5678419);
    unaff_ESI = puStack_5b4;
  }
  if ((param_2[0x2f] != param_2[0x30]) &&
     (uVar18 = FUN_006a11b0(param_1,0x100eace,&fStack_57c,puVar9,ppppuVar24), (char)uVar18 != '\0'))
  {
    pppuStack_5c4 = DAT_01629884;
    piStack_5c0 = DAT_01629888;
    puStack_5bc = DAT_0162988c;
    FUN_006a11b0(param_1,0x100eacf,&pppuStack_5c4,puVar9,ppppuVar24);
    fStack_570 = fStack_57c;
    fStack_56c = fStack_578;
    fStack_568 = local_574;
    fStack_564 = 1.0;
    apuStack_594[0] = (undefined4 *)0x3f800000;
    FUN_00784420(unaff_ESI[4],(float *)param_2[0x2f],&fStack_570,(float *)&stack0xfffffa60);
  }
  if ((float *)param_2[0x2f] != (float *)param_2[0x30]) {
    FUN_00783590(unaff_ESI[4],(float *)param_2[0x2f]);
  }
  piVar10 = (int *)0x2478ed7;
  cVar7 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
  if ((cVar7 != '\0') && (*(short *)((int)piVar8 + 0x12) == 0xd)) {
    if ((*(byte *)(piVar8 + 4) & 0x30) != 0) {
      piVar8 = (int *)*piVar8;
    }
    param_2[0x34] = *piVar8;
  }
  piVar8 = (int *)0x64dab03;
  puStack_5bc = (undefined4 *)0x3f800000;
  cVar7 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
  if ((cVar7 != '\0') && (*(short *)((int)puVar9 + 0x12) == 0xd)) {
    if ((*(byte *)(puVar9 + 4) & 0x30) != 0) {
      puVar9 = (undefined4 *)*puVar9;
    }
    pppuStack_5c4 = (undefined4 ***)*puVar9;
  }
  piVar15 = (int *)0x696cb45;
  fVar20 = (float10)fcos((float10)ghidra_p2f((void *)(pppuStack_5c4)) * (float10)0.017453292);
  param_2[0x35] = (int)(float)fVar20;
  cVar7 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
  if ((cVar7 != '\0') && (*(short *)((int)piVar10 + 0x12) == 0xd)) {
    if ((*(byte *)(piVar10 + 4) & 0x30) != 0) {
      piVar10 = (int *)*piVar10;
    }
    param_2[0x36] = *piVar10;
  }
  piVar10 = (int *)0x2478eda;
  cVar7 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
  if ((cVar7 != '\0') && (*(short *)((int)piVar8 + 0x12) == 0xd)) {
    if ((*(byte *)(piVar8 + 4) & 0x30) != 0) {
      piVar8 = (int *)*piVar8;
    }
    param_2[0x37] = *piVar8;
  }
  puVar22 = &stack0xfffffa10;
  pfVar11 = (float *)0x2478edb;
  cVar7 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
  if ((cVar7 != '\0') && (*(short *)((int)piVar15 + 0x12) == 0xd)) {
    if ((*(byte *)(piVar15 + 4) & 0x30) != 0) {
      piVar15 = (int *)*piVar15;
    }
    param_2[0x38] = *piVar15;
  }
  uVar23 = 0x2478edc;
  piVar15 = param_1;
  FUN_006a1160(param_1,0x2478edc,param_2 + 0x39,pfVar11,puVar22);
  uVar26 = 0x2478edd;
  piVar8 = param_1;
  FUN_006a1160(param_1,0x2478edd,param_2 + 0x3d,piVar15,uVar23);
  FUN_006a1160(param_1,0x2478ede,param_2 + 0x41,piVar8,uVar26);
  piVar8 = (int *)0x2478edf;
  cVar7 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
  if ((cVar7 != '\0') && (*(short *)((int)piVar10 + 0x12) == 0xd)) {
    if ((*(byte *)(piVar10 + 4) & 0x30) != 0) {
      piVar10 = (int *)*piVar10;
    }
    param_2[0x45] = *piVar10;
  }
  pfVar13 = (float *)0x2478ee0;
  cVar7 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
  if ((cVar7 != '\0') && (*(short *)((int)pfVar11 + 0x12) == 0xd)) {
    if (((uint)pfVar11[4] & 0x30) != 0) {
      pfVar11 = (float *)ghidra_f2p(*pfVar11);
    }
    param_2[0x46] = (int)(1.0 / (*pfVar11 + 1e-06));
  }
  puVar9 = (undefined4 *)0x2478ee1;
  cVar7 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
  if ((cVar7 != '\0') && (*(short *)((int)piVar8 + 0x12) == 0xd)) {
    if ((*(byte *)(piVar8 + 4) & 0x30) != 0) {
      piVar8 = (int *)*piVar8;
    }
    param_2[0x47] = *piVar8;
  }
  puVar22 = &stack0xfffff9f0;
  piVar8 = (int *)0x2478ee2;
  cVar7 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
  if ((cVar7 != '\0') && (*(short *)((int)pfVar13 + 0x12) == 0xd)) {
    pfVar11 = pfVar13;
    if (((uint)pfVar13[4] & 0x30) != 0) {
      pfVar11 = (float *)ghidra_f2p(*pfVar13);
    }
    param_2[0x48] = (int)(1.0 / (*pfVar11 + 1e-06));
  }
  uVar26 = 0x49b94d5;
  piVar10 = param_1;
  FUN_006a10c0(param_1,0x49b94d5,param_2 + 0x49,piVar8,puVar22);
  FUN_006a10c0(param_1,0x49b94d6,param_2 + 0x4b,piVar10,uVar26);
  piVar10 = (int *)0x4adacd8;
  cVar7 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
  if ((cVar7 != '\0') && (*(short *)((int)puVar9 + 0x12) == 1)) {
    if ((*(byte *)(puVar9 + 4) & 0x30) != 0) {
      puVar9 = (undefined4 *)*puVar9;
    }
    *(undefined1 *)(param_2 + 0x4d) = *(undefined1 *)puVar9;
  }
  cVar7 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0x4adacd9);
  if ((cVar7 != '\0') && (*(short *)((int)piVar8 + 0x12) == 0xd)) {
    if ((*(byte *)(piVar8 + 4) & 0x30) != 0) {
      piVar8 = (int *)*piVar8;
    }
    param_2[0x4e] = *piVar8;
  }
  puVar9 = (undefined4 *)&stack0xfffff9d8;
  cVar7 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0x4adacda);
  if ((cVar7 != '\0') && (*(short *)((int)piVar10 + 0x12) == 0xd)) {
    if ((*(byte *)(piVar10 + 4) & 0x30) != 0) {
      piVar10 = (int *)*piVar10;
    }
    param_2[0x4f] = *piVar10;
  }
  cVar7 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0x4adacdb,&stack0xfffff9f0);
  if ((cVar7 != '\0') && (*(short *)((int)pfVar13 + 0x12) == 0xd)) {
    if (((uint)pfVar13[4] & 0x30) != 0) {
      pfVar13 = (float *)ghidra_f2p(*pfVar13);
    }
    param_2[0x50] = (int)*pfVar13;
  }
  cVar7 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0x100eac4,&stack0xfffff9cc);
  if (cVar7 != '\0') {
    sVar5 = *(short *)((int)puVar9 + 0x12);
    if ((sVar5 == 0xd) || (sVar5 == 0x10)) {
      if ((*(byte *)(puVar9 + 4) & 0x30) == 0) {
        pfVar11 = (float *)(-(uint)(sVar5 != 0) & (uint)puVar9);
      }
      else {
        pfVar11 = (float *)*puVar9;
      }
    }
    else {
      pfVar11 = (float *)&DAT_015d1168;
    }
    fVar25 = *pfVar11;
    iVar19 = param_2[0x30] - param_2[0x2f] >> 4;
    if (0 < iVar19) {
      iVar16 = 0;
      do {
        pfVar11 = (float *)(param_2[0x2f] + iVar16);
        fVar21 = pfVar11[1];
        fVar4 = pfVar11[2];
        fVar6 = pfVar11[3];
        pfVar13 = (float *)(param_2[0x2f] + iVar16);
        iVar16 = iVar16 + 0x10;
        iVar19 = iVar19 + -1;
        *pfVar13 = fVar25 * *pfVar11;
        pfVar13[1] = fVar25 * fVar21;
        pfVar13[2] = fVar25 * fVar4;
        pfVar13[3] = fVar25 * fVar6;
      } while (iVar19 != 0);
    }
  }
  ExceptionList = pvStack_cc;
  return;
}
#undef pppuStack_5c4
#undef piStack_5c0
#undef puStack_5bc
#undef piStack_5b8
#undef puStack_5b4
#undef fStack_5b0
#undef ppuStack_5ac
#undef iStack_5a8
#undef apuStack_594
#undef iStack_58c
#undef puStack_588
#undef fStack_57c
#undef fStack_578
#undef local_574
#undef fStack_570
#undef fStack_56c
#undef fStack_568
#undef fStack_564
#undef fStack_560
#undef fStack_55c
#undef fStack_558
#undef fStack_554
#undef afStack_54c
#undef afStack_530
#undef auStack_220
#undef local_164
#undef pvStack_cc
#undef local_bc
#undef local_a8
#undef uStack_4c
#undef uStack_44
#undef pvStack_1c
#undef puStack_18
#undef local_14
#undef DAT_015d1168
#undef DAT_01629884
#undef DAT_01629888
#undef DAT_0162988c
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))
#define DAT_01629884 (*(undefined4 *)GIMG(0x1629884))
#define DAT_01629888 (*(undefined4 *)GIMG(0x1629888))
#define DAT_0162988c (*(undefined4 *)GIMG(0x162988c))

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

// FUN_0070c410 @ 0x0070c410 (SporeApp(V2).c:452751) [frame]
void FUN_0070c410(void *this, int *param_1)
{
  GHIDRA_FRAME(0x1e0);
  uint uVar1;
#define local_1e0 GHIDRA_FVAR(undefined1, 0x1e0)
#define local_1df GHIDRA_FVAR(undefined1, 0x1df)
#define local_1de GHIDRA_FVAR(undefined2, 0x1de)
#define local_1dc GHIDRA_FVAR(undefined4, 0x1dc)
#define local_1d8 GHIDRA_FVAR(undefined4, 0x1d8)
#define local_1d4 GHIDRA_FVAR(undefined4, 0x1d4)
#define local_1d0 GHIDRA_FVAR(undefined4, 0x1d0)
#define local_1c0 GHIDRA_FVAR(undefined4, 0x1c0)
#define uStack_1bc GHIDRA_FVAR(undefined4, 0x1bc)
#define uStack_1b8 GHIDRA_FVAR(undefined4, 0x1b8)
#define uStack_1b4 GHIDRA_FVAR(undefined4, 0x1b4)
  
  local_1dc = 0;
  local_1d8 = 0;
  local_1d4 = 0;
  local_1d0 = 0;
  local_1e0 = 0;
  local_1df = 0;
  local_1de = 0;
  local_1c0 = 0;
  uStack_1bc = 0;
  uStack_1b8 = 0;
  uStack_1b4 = 0;
  uVar1 = FUN_0070c200((int *)((int)this + 0x608),&local_1e0);
  param_1[9] = uVar1;
  *(int **)(*(int *)(*(int *)((int)this + 0x608) + (uVar1 >> 7) * 4) + 0x1d0 +
           (uVar1 & 0x7f) * 0x1e0) = param_1;
  FUN_00707370(this,param_1);
  return;
}
#undef local_1e0
#undef local_1df
#undef local_1de
#undef local_1dc
#undef local_1d8
#undef local_1d4
#undef local_1d0
#undef local_1c0
#undef uStack_1bc
#undef uStack_1b8
#undef uStack_1b4

// FUN_0070c4b0 @ 0x0070c4b0 (SporeApp(V2).c:452788) [frame]
int FUN_0070c4b0(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x1f0);
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
#define local_1f0 GHIDRA_FVAR(undefined1, 0x1f0)
#define local_1ef GHIDRA_FVAR(undefined1, 0x1ef)
#define local_1ee GHIDRA_FVAR(undefined2, 0x1ee)
#define local_1ec GHIDRA_FVAR(undefined4, 0x1ec)
#define local_1e8 GHIDRA_FVAR(undefined4, 0x1e8)
#define local_1e4 GHIDRA_FVAR(undefined4, 0x1e4)
#define local_1e0 GHIDRA_FVAR(undefined4, 0x1e0)
#define local_1d0 GHIDRA_FVAR(undefined4, 0x1d0)
#define uStack_1cc GHIDRA_FVAR(undefined4, 0x1cc)
#define uStack_1c8 GHIDRA_FVAR(undefined4, 0x1c8)
#define uStack_1c4 GHIDRA_FVAR(undefined4, 0x1c4)
  
  if ((param_2 < 0) ||
     (uVar3 = *(uint *)(*(int *)((int)this + 0x5b4) + param_2 * 4), (int)uVar3 < 0)) {
    local_1ec = 0;
    local_1e8 = 0;
    local_1e4 = 0;
    local_1e0 = 0;
    local_1f0 = 0;
    local_1ef = 0;
    local_1ee = 0;
    local_1d0 = 0;
    uStack_1cc = 0;
    uStack_1c8 = 0;
    uStack_1c4 = 0;
    uVar3 = FUN_0070c090((void *)((int)this + 0x594),&local_1f0);
    iVar4 = (uVar3 & 0x7f) * 0x1f0;
    iVar2 = (uVar3 >> 7) * 4;
    FUN_007074e0(this,(void *)(*(int *)(*(int *)((int)this + 0x594) + iVar2) + 0x10 + iVar4),
                 param_1 + 3,param_2);
    if (-1 < param_2) {
      *(uint *)(*(int *)((int)this + 0x5b4) + param_2 * 4) = uVar3;
      *(int *)(*(int *)(*(int *)((int)this + 0x594) + iVar2) + 0x1e0 + iVar4) = param_2;
    }
  }
  param_1[10] = uVar3;
  iVar4 = (uVar3 & 0x7f) * 0x1f0;
  iVar2 = (uVar3 >> 7) * 4;
  *param_1 = *(int *)(*(int *)((int)this + 0x594) + iVar2) + 0x10 + iVar4;
  iVar2 = *(int *)(*(int *)((int)this + 0x594) + iVar2);
  piVar1 = (int *)(iVar2 + 0x1dc + iVar4);
  *piVar1 = *piVar1 + 1;
  return iVar2 + 0x1dc + iVar4;
}
#undef local_1f0
#undef local_1ef
#undef local_1ee
#undef local_1ec
#undef local_1e8
#undef local_1e4
#undef local_1e0
#undef local_1d0
#undef uStack_1cc
#undef uStack_1c8
#undef uStack_1c4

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

// FUN_0070c830 @ 0x0070c830 (SporeApp(V2).c:452970) [frame]
int * FUN_0070c830(void *this, double param_1_, float *param_2)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  void *this_00;
  float fVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  float10 fVar8;
#define local_2c GHIDRA_FARR(int, [11], 0x2c)
  
  if (*(char *)((int)this + 0x590) == '\0') {
    return (int *)((int)this + 0x420);
  }
  uVar3 = FUN_0059ab70((uint *)param_2);
  if ((char)uVar3 == '\0') {
    return (int *)((int)this + 0x420);
  }
  local_2c[3] = 0;
  local_2c[4] = 0;
  local_2c[5] = 0;
  local_2c[6] = 0;
  local_2c[7] = 0x3f800000;
  if (*(int *)((int)this + 0x478) == *(int *)((int)this + 0x47c)) {
    this_00 = *(void **)((int)this + 0x464);
    local_2c[8] = 0xffffffff;
    local_2c[9] = 0xffffffff;
    local_2c[10] = 0xffffffff;
    local_2c[2] = 0;
    local_2c[1] = 0;
    if ((int)this_00 + 0x2c == *(int *)((int)this + 0x46c)) {
      FUN_00706b50((void *)((int)this + 0x44c),local_2c);
    }
    else {
      *(int *)((int)this + 0x464) = (int)this_00 + 0x2c;
      if (this_00 != (void *)0x0) {
        FUN_00705bb0(this_00,local_2c);
      }
    }
    iVar4 = *(int *)((int)this + 0x464);
    if (iVar4 == *(int *)((int)this + 0x468)) {
      iVar4 = *(int *)(*(int *)((int)this + 0x470) + -4) + 0xb0;
    }
    piVar5 = (int *)(iVar4 + -0x2c);
  }
  else {
    piVar5 = *(int **)(*(int *)((int)this + 0x47c) + -4);
    local_2c[2] = 0;
    local_2c[1] = 0;
    local_2c[8] = 0xffffffff;
    local_2c[9] = 0xffffffff;
    local_2c[10] = 0xffffffff;
    piVar6 = local_2c;
    piVar7 = piVar5;
    for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar7 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar7 = piVar7 + 1;
    }
    *(int *)((int)this + 0x47c) = *(int *)((int)this + 0x47c) + -4;
  }
  fVar8 = FUN_00705970((int)this,param_2,param_1);
  piVar5[3] = (int)*param_2;
  piVar5[4] = (int)param_2[1];
  fVar1 = param_2[2];
  piVar5[7] = (int)(float)fVar8;
  piVar5[5] = (int)fVar1;
  piVar5[6] = (int)param_1;
  *piVar5 = (int)this + 0x260;
  if ((*(char *)((int)this + 0x424) != '\0') &&
     (10.0 <= *param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2])) {
    iVar4 = FUN_007052e0(param_2,(float)fVar8);
    FUN_0070c4b0(this,piVar5,iVar4);
    fVar8 = (float10)(float)fVar8;
  }
  if (*(int *)((int)this + 0x5d0) != 0) {
    if (*(int *)((int)this + 0x18) == 1) {
      iVar4 = FUN_00705660(param_2,(float *)((int)this + 0x1c),(float)fVar8);
LAB_0070ca14: ;
      if ((-1 < iVar4) &&
         (uVar2 = *(uint *)(*(int *)((int)this + 0x628) + iVar4 * 4), -1 < (int)uVar2)) {
        piVar5[8] = uVar2;
        iVar4 = FUN_00706890((void *)((int)this + 0x63c),uVar2);
        piVar6 = piVar5 + 1;
        piVar5[2] = *(int *)(iVar4 + 0x30);
        *piVar6 = iVar4 + 0x2c;
        *(int **)(iVar4 + 0x30) = piVar6;
        *(int **)piVar5[2] = piVar6;
      }
    }
    else if (*(int *)((int)this + 0x18) == 2) {
      iVar4 = FUN_00705470(param_2,(float)fVar8);
      goto LAB_0070ca14;
    }
    if ((*(int *)((int)this + 0x5d4) == *(int *)((int)this + 0x5d8)) && (piVar5[8] < 0))
    goto LAB_0070ca74;
    FUN_0070c410(this,piVar5);
  }
  if (-1 < piVar5[8]) {
    return piVar5;
  }
LAB_0070ca74: ;
  piVar6 = piVar5 + 1;
  piVar5[2] = *(int *)((int)this + 0x604);
  *piVar6 = (int)this + 0x600;
  *(int **)((int)this + 0x604) = piVar6;
  *(int **)piVar5[2] = piVar6;
  return piVar5;
}
#undef local_2c

// FUN_0070cab0 @ 0x0070cab0 (SporeApp(V2).c:453085)
void FUN_0070cab0(void *this, double param_1_, float *param_2, int *param_3)
{
  float param_1 = (float)param_1_;
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  
  if (param_3 == (int *)((int)this + 0x420)) {
    return;
  }
  if (*(char *)((int)this + 0x590) == '\0') {
    return;
  }
  uVar3 = FUN_00481f00((uint *)param_2);
  if ((char)uVar3 != '\0') {
    return;
  }
  fVar7 = FUN_00705970((int)this,param_2,param_1);
  param_3[3] = (int)*param_2;
  param_3[4] = (int)param_2[1];
  param_3[5] = (int)param_2[2];
  param_3[6] = (int)param_1;
  if ((*(char *)((int)this + 0x424) == '\0') ||
     (*param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2] < 10.0)) {
    param_3[10] = -1;
    *param_3 = (int)this + 0x260;
  }
  else {
    iVar4 = FUN_007052e0(param_2,(float)fVar7);
    uVar6 = param_3[10];
    if (-1 < (int)uVar6) {
      iVar5 = FUN_00706870((void *)((int)this + 0x594),uVar6);
      if (*(int *)(iVar5 + 0x1d0) == iVar4) {
        if (iVar4 < 0) {
          iVar4 = FUN_00706870((void *)((int)this + 0x594),uVar6);
          FUN_00706170(this,iVar4);
        }
        goto LAB_0070cbd3;
      }
      if (-1 < (int)uVar6) {
        FUN_00707790(this,(int)param_3);
      }
    }
    FUN_0070c4b0(this,param_3,iVar4);
  }
LAB_0070cbd3: ;
  if (*(int *)((int)this + 0x5d0) == 0) {
    return;
  }
  if (*(int *)((int)this + 0x18) == 1) {
    iVar4 = FUN_00705660(param_2,(float *)((int)this + 0x1c),(float)fVar7);
LAB_0070cc15: ;
    if (-1 < iVar4) {
      uVar6 = *(uint *)(*(int *)((int)this + 0x628) + iVar4 * 4);
      goto LAB_0070cc27;
    }
  }
  else if (*(int *)((int)this + 0x18) == 2) {
    iVar4 = FUN_00705470(param_2,(float)fVar7);
    goto LAB_0070cc15;
  }
  uVar6 = 0xffffffff;
LAB_0070cc27: ;
  iVar4 = param_3[9];
  if (param_3[8] != uVar6) {
    piVar2 = (int *)param_3[2];
    iVar5 = param_3[1];
    piVar1 = param_3 + 1;
    *piVar2 = iVar5;
    *(int **)(iVar5 + 4) = piVar2;
    *piVar1 = 0;
    param_3[2] = 0;
    if ((int)uVar6 < 0) {
      param_3[8] = -1;
      param_3[2] = *(int *)((int)this + 0x604);
      *piVar1 = (int)this + 0x600;
      *(int **)((int)this + 0x604) = piVar1;
      *(int **)param_3[2] = piVar1;
      if ((*(int *)((int)this + 0x5d4) == *(int *)((int)this + 0x5d8)) && (-1 < param_3[9])) {
        FUN_00707740(this,param_3);
      }
    }
    else {
      param_3[8] = uVar6;
      iVar5 = FUN_00706890((void *)((int)this + 0x63c),uVar6);
      param_3[2] = *(int *)(iVar5 + 0x30);
      *piVar1 = iVar5 + 0x2c;
      *(int **)(iVar5 + 0x30) = piVar1;
      *(int **)param_3[2] = piVar1;
      if (param_3[9] < 0) {
        FUN_0070c410(this,param_3);
      }
    }
  }
  if (-1 < iVar4) {
    FUN_00707370(this,param_3);
  }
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

// FUN_0070d2c0 @ 0x0070d2c0 (SporeApp(V2).c:453436) [code_label, regvars]
#undef DAT_01629884
#undef DAT_01629888
#undef DAT_0162988c
#define DAT_01629884 (*(undefined4 * * * *)GIMG(0x1629884))
#define DAT_01629888 (*(int * *)GIMG(0x1629888))
#define DAT_0162988c (*(undefined4 * *)GIMG(0x162988c))
undefined4 * FUN_0070d2c0(void *this, undefined4 param_1)
{
  extern uint LAB_0120fbc8();
  int iVar1;
  void *local_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_18 = &LAB_0120fbc8;
  local_1c = ExceptionList;
  local_14 = 0;
  ExceptionList = &local_1c;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_0140c760;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140c74c;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0xc2c80000;
  *(undefined4 *)((int)this + 0x20) = 0xc2c80000;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0x42c80000;
  *(undefined4 *)((int)this + 0x2c) = 0x42c80000;
  *(undefined4 *)((int)this + 0x30) = 0x42480000;
  *(undefined4 *)((int)this + 0x34) = 4;
  *(undefined4 *)((int)this + 0x38) = 0x10;
  *(undefined4 *)((int)this + 0x3c) = 200;
  *(undefined4 *)((int)this + 0x40) = DAT_01629884;
  *(undefined4 *)((int)this + 0x44) = DAT_01629888;
  *(undefined4 *)((int)this + 0x48) = DAT_0162988c;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined2 *)((int)this + 100) = 0;
  *(undefined2 *)((int)this + 0x66) = 0;
  *(undefined4 *)((int)this + 0x68) = DAT_01629858;
  *(undefined4 *)((int)this + 0x6c) = DAT_0162985c;
  *(undefined4 *)((int)this + 0x70) = DAT_01629860;
  *(undefined4 *)((int)this + 0x74) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x78),&DAT_016299ac);
  *(undefined2 *)((int)this + 0x9e) = 0;
  *(undefined2 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = DAT_01629858;
  *(undefined4 *)((int)this + 0xa4) = DAT_0162985c;
  *(undefined4 *)((int)this + 0xa8) = DAT_01629860;
  *(undefined4 *)((int)this + 0xac) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0xb0),&DAT_016299ac);
  *(undefined4 *)((int)this + 0xd4) = DAT_01629858;
  *(undefined4 *)((int)this + 0xd8) = DAT_0162985c;
  *(undefined4 *)((int)this + 0xdc) = DAT_01629860;
  *(undefined1 *)((int)this + 0xe0) = 0;
  *(undefined4 *)((int)this + 0x240) = DAT_01629858;
  *(undefined4 *)((int)this + 0x244) = DAT_0162985c;
  *(undefined4 *)((int)this + 0x248) = DAT_01629860;
  *(undefined4 *)((int)this + 0x24c) = 0;
  *(undefined4 *)((int)this + 0x250) = 0;
  *(undefined1 *)((int)this + 0x260) = 0;
  *(undefined1 *)((int)this + 0x261) = 0;
  *(undefined2 *)((int)this + 0x262) = 0;
  *(undefined4 *)((int)this + 0x264) = 0;
  *(undefined4 *)((int)this + 0x268) = 0;
  *(undefined4 *)((int)this + 0x26c) = 0;
  *(undefined4 *)((int)this + 0x270) = 0;
  *(undefined4 *)((int)this + 0x280) = 0;
  *(undefined4 *)((int)this + 0x284) = 0;
  *(undefined4 *)((int)this + 0x288) = 0;
  *(undefined4 *)((int)this + 0x28c) = 0;
  *(undefined4 *)((int)this + 0x420) = 0;
  *(undefined1 *)((int)this + 0x424) = 0;
  *(undefined4 *)((int)this + 0x428) = 0;
  *(undefined4 *)((int)this + 0x42c) = 0;
  *(undefined4 *)((int)this + 0x430) = 0;
  *(undefined4 *)((int)this + 0x43c) = 0x7f;
  *(undefined4 *)((int)this + 0x440) = 0x3fffffff;
  *(undefined4 *)((int)this + 0x444) = 0x3fffffff;
  *(undefined4 *)((int)this + 0x448) = 0;
  *(undefined4 *)((int)this + 0x44c) = 0;
  *(undefined4 *)((int)this + 0x450) = 0;
  *(undefined4 *)((int)this + 0x454) = 0;
  *(undefined4 *)((int)this + 0x458) = 0;
  *(undefined4 *)((int)this + 0x45c) = 0;
  *(undefined4 *)((int)this + 0x460) = 0;
  local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),5);
  *(undefined4 *)((int)this + 0x464) = 0;
  *(undefined4 *)((int)this + 0x468) = 0;
  *(undefined4 *)((int)this + 0x46c) = 0;
  *(undefined4 *)((int)this + 0x470) = 0;
  FUN_00705db0((undefined4 *)((int)this + 0x44c),0);
  iVar1 = (int)this + 0x490;
  *(int *)((int)this + 0x488) = iVar1;
  *(int *)((int)this + 0x47c) = iVar1;
  *(int *)((int)this + 0x478) = iVar1;
  *(int *)((int)this + 0x480) = (int)this + 0x590;
  *(undefined1 *)((int)this + 0x590) = 0;
  *(undefined4 *)((int)this + 0x594) = 0;
  *(undefined4 *)((int)this + 0x598) = 0;
  *(undefined4 *)((int)this + 0x59c) = 0;
  *(undefined4 *)((int)this + 0x5ac) = 0x3fffffff;
  *(undefined4 *)((int)this + 0x5b0) = 0x3fffffff;
  *(undefined4 *)((int)this + 0x5a8) = 0x7f;
  *(undefined4 *)((int)this + 0x5b4) = 0;
  *(undefined4 *)((int)this + 0x5b8) = 0;
  *(undefined4 *)((int)this + 0x5bc) = 0;
  *(undefined1 *)((int)this + 0x5cc) = 0;
  *(undefined4 *)((int)this + 0x5d0) = 0;
  *(undefined4 *)((int)this + 0x5c8) = 0xffffffff;
  *(undefined4 *)((int)this + 0x5d4) = 0;
  *(undefined4 *)((int)this + 0x5d8) = 0;
  *(undefined4 *)((int)this + 0x5dc) = 0;
  *(undefined4 *)((int)this + 0x5e8) = 0;
  *(undefined4 *)((int)this + 0x5ec) = 0;
  *(undefined4 *)((int)this + 0x5f0) = 0;
  *(undefined4 *)((int)this + 0x5fc) = 0;
  iVar1 = (int)this + 0x600;
  *(int *)((int)this + 0x604) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0x608) = 0;
  *(undefined4 *)((int)this + 0x60c) = 0;
  *(undefined4 *)((int)this + 0x610) = 0;
  *(undefined4 *)((int)this + 0x61c) = 0x7f;
  *(undefined4 *)((int)this + 0x620) = 0x3fffffff;
  *(undefined4 *)((int)this + 0x624) = 0x3fffffff;
  *(undefined4 *)((int)this + 0x628) = 0;
  *(undefined4 *)((int)this + 0x62c) = 0;
  *(undefined4 *)((int)this + 0x630) = 0;
  *(undefined4 *)((int)this + 0x63c) = 0;
  *(undefined4 *)((int)this + 0x640) = 0;
  *(undefined4 *)((int)this + 0x644) = 0;
  *(undefined4 *)((int)this + 0x650) = 0x7f;
  *(undefined4 *)((int)this + 0x654) = 0x3fffffff;
  *(undefined4 *)((int)this + 0x658) = 0x3fffffff;
  *(undefined4 *)((int)this + 0x65c) = 0xffffffff;
  *(undefined1 *)((int)this + 0x660) = 0;
  *(undefined4 *)((int)this + 0x420) = 0;
  memset((void *)((int)this + 0xf0),0,0x150);
  ExceptionList = local_1c;
  return this;
}
#undef DAT_01629884
#undef DAT_01629888
#undef DAT_0162988c
#define DAT_01629884 (*(undefined4 *)GIMG(0x1629884))
#define DAT_01629888 (*(undefined4 *)GIMG(0x1629888))
#define DAT_0162988c (*(undefined4 *)GIMG(0x162988c))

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

// FUN_0070d850 @ 0x0070d850 (SporeApp(V2).c:453653) [code_label, frame, regvars, vcall_this]
uint FUN_0070d850(void *this, float *param_1, float *param_2, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x178);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  extern uint LAB_0120fcc6();
  float *_Dst;
  float fVar1;
  undefined4 *******pppppppuVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
#define local_178 GHIDRA_FVAR(int, 0x178)
#define local_174 GHIDRA_FVAR(uint, 0x174)
#define local_164 GHIDRA_FVAR(int, 0x164)
#define local_160 GHIDRA_FVAR(undefined4, 0x160)
#define local_15c GHIDRA_FVAR(undefined4, 0x15c)
#define local_150 GHIDRA_FVAR(int, 0x150)
#define local_14c GHIDRA_FVAR(undefined4, 0x14c)
#define local_148 GHIDRA_FVAR(undefined4, 0x148)
#define local_13c GHIDRA_FVAR(undefined4, 0x13c)
#define local_138 GHIDRA_FVAR(undefined4 ******, 0x138)
#define local_134 GHIDRA_FVAR(undefined4 ******, 0x134)
#define local_130 GHIDRA_FARR(uint, [25], 0x130)
#define local_cc GHIDRA_FARR(undefined4, [10], 0xcc)
#define local_a4 GHIDRA_FVAR(undefined1 *, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined1 *, 0xa0)
#define local_9c GHIDRA_FVAR(void **, 0x9c)
#define local_94 GHIDRA_FVAR(undefined1 *, 0x94)
#define local_8c GHIDRA_FARR(undefined1, [128], 0x8c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120fcc6;
  local_c = ExceptionList;
  if (*(int *)((int)this + 0x10) == 0) {
    return 0xffffffff;
  }
  local_a4 = local_8c;
  local_9c = &local_c;
  local_4 = 0;
  ExceptionList = &local_c;
  local_a0 = local_a4;
  local_94 = local_a4;
  uVar3 = FUN_0070cce0((int *)((int)this + 0x428),local_cc);
  local_4 = 0xffffffff;
  if ((local_a4 != (undefined1 *)0x0) && (local_a4 != local_94)) {
    FUN_00f47380((int)local_a4);
  }
  _Dst = (float *)(*(int *)(*(int *)((int)this + 0x428) + (uVar3 >> 7) * 4) + 4 +
                  (uVar3 & 0x7f) * 0xc4);
  memset(_Dst,0,0xc0);
  _Dst[4] = *param_1;
  _Dst[5] = param_1[1];
  _Dst[6] = param_1[2];
  *_Dst = *param_2;
  _Dst[1] = param_2[1];
  fVar1 = param_2[2];
  *(undefined1 *)(_Dst + 9) = 1;
  _Dst[2] = fVar1;
  _Dst[7] = param_3 / (param_4 + 1e-06);
  _Dst[3] = param_4;
  *(int *)((int)this + 0x5d0) = *(int *)((int)this + 0x5d0) + 1;
  uVar4 = local_174;
  if (*(char *)(_Dst + 9) == '\0') {
    uVar4 = FUN_00705740(0x10,param_1,param_4,local_130);
    local_174 = FUN_00705050(uVar4,(int)local_130);
  }
  if ((*(char *)(_Dst + 9) == '\0') && ((int)local_174 < 0x11)) {
    FUN_00708d90(_Dst + 10,local_174);
    iVar7 = 0;
    if (0 < (int)uVar4) {
      local_178 = 0;
      local_174 = uVar4;
      do {
        iVar6 = *(int *)((int)local_130 + local_178 + 8);
        if (iVar6 < *(int *)((int)local_130 + local_178 + 0x10)) {
          do {
            iVar8 = *(int *)((int)local_130 + local_178 + 4);
            if (iVar8 < *(int *)((int)local_130 + local_178 + 0xc)) {
              do {
                iVar10 = (*(int *)((int)local_130 + local_178) * 0x10 + iVar6) * 0x10 + iVar8;
                uVar4 = *(uint *)(*(int *)((int)this + 0x628) + iVar10 * 4);
                if ((int)uVar4 < 0) {
                  local_138 = &local_138;
                  local_164 = 0;
                  local_160 = 0;
                  local_15c = 0;
                  local_150 = 0;
                  local_14c = 0;
                  local_148 = 0;
                  local_13c = 0;
                  local_4 = 1;
                  local_134 = local_138;
                  uVar4 = FUN_0070c5e0((void *)((int)this + 0x63c),&local_164);
                  local_4 = 0xffffffff;
                  if ((undefined4 *******)local_138 != &local_138) {
                    do {
                      pppppppuVar2 = (undefined4 *******)*local_138;
                      local_138[1] = (undefined4 ******)0x0;
                      *local_138 = (undefined4 ******)0x0;
                      local_138 = pppppppuVar2;
                    } while (pppppppuVar2 != &local_138);
                  }
                  local_134 = (undefined4 ******)0x0;
                  local_138 = (undefined4 ******)0x0;
                  if ((local_150 != 0) && (*(int *)(local_150 + -4) != 0)) {
                    FUN_00f47380(local_150);
                  }
                  if ((local_164 != 0) && (*(int *)(local_164 + -4) != 0)) {
                    FUN_00f47380(local_164);
                  }
                  *(uint *)(*(int *)((int)this + 0x628) + iVar10 * 4) = uVar4;
                }
                iVar10 = *(int *)(*(int *)((int)this + 0x63c) + (uVar4 >> 7) * 4);
                *(uint *)((int)_Dst[10] + iVar7 * 8) = uVar4;
                FUN_00708810(this,uVar3,iVar7,(int *)(iVar10 + 4 + (uVar4 & 0x7f) * 0x38));
                iVar8 = iVar8 + 1;
                iVar7 = iVar7 + 1;
              } while (iVar8 < *(int *)((int)local_130 + local_178 + 0xc));
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 < *(int *)((int)local_130 + local_178 + 0x10));
        }
        local_178 = local_178 + 0x14;
        local_174 = local_174 - 1;
      } while (local_174 != 0);
    }
  }
  else {
    iVar6 = *(int *)((int)this + 0x5d4);
    iVar7 = *(int *)((int)this + 0x5d8);
    FUN_00708d90(_Dst + 10,1);
    *(undefined4 *)ghidra_f2p(_Dst[10]) = 0xffffffff;
    FUN_00708810(this,uVar3,0,(int *)((int)this + 0x5d4));
    if (iVar6 == iVar7) {
      if (*(int *)((int)this + 0x600) == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(*(int *)((int)this + 0x600) + -4);
      }
      if (this == (void *)0xfffffa00) {
        piVar9 = (int *)0x0;
      }
      else {
        piVar9 = (int *)((int)this + 0x5fc);
      }
      while (piVar5 != piVar9) {
        FUN_0070c410(this,piVar5);
        if (piVar5[1] == 0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)(piVar5[1] + -4);
        }
      }
      goto LAB_0070db99;
    }
  }
  *(undefined1 *)((int)this + 0x660) = 1;
LAB_0070db99: ;
  if ((*(char *)(*(int *)((int)this + 0x10) + 0x134) != '\0') && (*(int *)((int)this + 0x448) != 0))
  {
    FUN_00705f40(this,_Dst);
  }
  if (*(char *)((int)this + 0x590) == '\0') {
    *(undefined1 *)((int)this + 0x590) = 1;
    piVar5 = (int *)SP_MessageServer();
    (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x2495f34,0,0);
  }
  ExceptionList = local_c;
  return uVar3;
}
#undef local_178
#undef local_174
#undef local_164
#undef local_160
#undef local_15c
#undef local_150
#undef local_14c
#undef local_148
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_cc
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_94
#undef local_8c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0070dc90 @ 0x0070dc90 (SporeApp(V2).c:453833) [ci_lift, code_label, regvars, vcall_this]
int * FUN_0070dc90_ghidra(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  extern uint LAB_0120fcee();
  int *piVar1;
  void *this_00;
  int *piVar2;
  int *piVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120fcee;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  this_00 = (void *)FUN_00f473d0(0x670,0x10,0,"Graphics",0);
  local_4 = 0;
  if (this_00 == (void *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_0070d2c0(this_00,this);
  }
  local_4 = 0xffffffff;
  FUN_0070a2a0(piVar2);
  if (param_3 != 0) {
    (**(code **)(*piVar2 + 0x30))((void *)(piVar2), param_3);
  }
  piVar3 = FUN_0074f200((void *)((int)this + 0x2c),&param_1);
  piVar1 = (int *)*piVar3;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *piVar3 = (int)piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  ExceptionList = pvStack_c;
  return piVar2;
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

// FUN_0070e160 @ 0x0070e160 (SporeApp(V2).c:453954) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_0070e160_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0120fd30();
  undefined4 stack0xffffffcc;
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120fd30;
  pvStack_c = ExceptionList;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar2 = (int *)PropertyManager();
  (**(code **)(*piVar2 + 0x48))((void *)(piVar2), DAT_01535b38,&local_20);
  pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),1);
  FUN_0070e060((void *)(param_1 + 0x18),param_1 - iStack_28 >> 2);
  iVar4 = 0;
  iVar3 = param_1 - iStack_28 >> 2;
  if (0 < iVar3) {
    iVar5 = 0;
    do {
      cVar1 = (**(code **)(*piVar2 + 0x2c))
                        ((void *)(piVar2), *(undefined4 *)(iStack_28 + iVar4 * 4),DAT_01535b38,&stack0xffffffcc);
      if (cVar1 != '\0') {
        FUN_0070aed0((int *)0x0,(int *)(*(int *)(iStack_2c + 0x18) + iVar5));
      }
      iVar5 = iVar5 + 0x144;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  pvStack_c = (void *)((uint)pvStack_c & 0xffffff00);
  if ((iStack_28 != 0) && (*(int *)(iStack_28 + -4) != 0)) {
    FUN_00f47380(iStack_28);
  }
  ExceptionList = pvStack_14;
  return;
}
#undef iStack_2c
#undef iStack_28
#undef local_20
#undef local_1c
#undef local_18
#undef pvStack_14
#undef pvStack_c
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

// FUN_0070ec80 @ 0x0070ec80 (SporeApp(V2).c:454716) [ci_lift, frame, global_type_by_use, regvars, stackref, vcall_this]
#undef DAT_015345ac
#undef DAT_015345b0
#undef DAT_015fd918
#define DAT_015345ac (*(undefined1 *)GIMG(0x15345ac))
#define DAT_015345b0 (*(undefined4 *)GIMG(0x15345b0))
#define DAT_015fd918 (*(int * *)GIMG(0x15fd918))
undefined4 FUN_0070ec80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe8;
  undefined8 uVar1;
  char cVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint *this;
  int *piVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  uint uVar9;
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_006fd790();
  if (DAT_015fd918 != (int *)0x0) {
    cVar2 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x5fb85a3,&local_10);
    if ((cVar2 != '\0') && (*(short *)((int)local_10 + 0x12) == 1)) {
      puVar3 = FUN_0041e920(local_10);
      DAT_015345ac = *(undefined1 *)puVar3;
    }
    if (DAT_015fd918 != (int *)0x0) {
      cVar2 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x5fb85a4,&local_10);
      if ((cVar2 != '\0') && (*(short *)((int)local_10 + 0x12) == 9)) {
        puVar3 = FUN_0041e990(local_10);
        DAT_015345b0 = *puVar3;
      }
      if (DAT_015fd918 != (int *)0x0) {
        cVar2 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x179ada3,&local_10);
        if ((cVar2 != '\0') && (*(short *)((int)local_10 + 0x12) == 1)) {
          pcVar4 = (char *)FUN_0041e920(local_10);
          if (*pcVar4 != '\0') {
            FUN_00713f20();
            uVar9 = 0x7ffffffe;
            goto LAB_0070ed46;
          }
        }
      }
    }
  }
  uVar9 = 0x80000002;
LAB_0070ed46: ;
  this = FUN_007616f0(uVar9,0);
  this[0x10d] = this[0x10d] | 1;
  this[0x10e] = this[0x10e] | 1;
  *this = *this | 0x10;
  this[1] = this[1] | 0x10;
  local_10 = (undefined4 *)0x3f800000;
  this[0x19] = 0x3f800000;
  uStack_c = 0x3f800000;
  this[0x1a] = 0x3f800000;
  uStack_8 = 0x3f800000;
  this[0x1b] = 0x3f800000;
  uStack_4 = 0x3f800000;
  this[0x1c] = 0x3f800000;
  this[0x10f] = 0;
  this[0x10d] = this[0x10d] | 2;
  this[0x10e] = this[0x10e] | 2;
  this[0x110] = 0;
  this[0x10d] = this[0x10d] | 4;
  this[0x10e] = this[0x10e] | 4;
  this[0x111] = 0;
  this[0x10d] = this[0x10d] | 8;
  this[0x10e] = this[0x10e] | 8;
  this[0x112] = 0;
  rw_graphics_BuildState_D3D9SetPrimitiveType(this,4);
  puVar3 = FUN_007617a0(this);
  *(undefined4 **)(param_1 + 0x1b4) = puVar3;
  *(undefined1 *)(param_1 + 0x1b8) = 1;
  *(undefined4 **)(param_1 + 0x1bc) = puVar3;
  *(undefined4 *)(param_1 + 0x1d0) = 0xffffffff;
  FUN_00761150((int)this);
  piVar5 = FUN_00761b40();
  piVar6 = (int *)FUN_0067dd60();
  iVar7 = (**(code **)(*piVar6 + 0x48))((void *)(piVar6), piVar5,0);
  FUN_00576650((void *)(param_1 + 0x14),iVar7);
  FUN_0077e6d0();
  uVar8 = FUN_0067d0c0();
  if (*(int *)(param_1 + 0x208) == 0 && *(int *)(param_1 + 0x20c) == 0) {
    if (*(int *)(param_1 + 0x218) == 1) {
      uVar1 = rdtsc();
      unaff_ESI = (undefined4)uVar1;
      *(int *)(param_1 + 0x20c) = (int)((ulonglong)uVar1 >> 0x20);
    }
    else {
      QueryPerformanceCounter((LARGE_INTEGER *)&stack0xffffffe8);
      *(undefined4 *)(param_1 + 0x20c) = unaff_EBX;
    }
    *(undefined4 *)(param_1 + 0x208) = unaff_ESI;
    uVar8 = unaff_ESI;
  }
  *(undefined4 *)(param_1 + 0x220) = 0;
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}
#undef local_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef DAT_015345ac
#undef DAT_015345b0
#undef DAT_015fd918
#define DAT_015345ac (*(char *)GIMG(0x15345ac))
#define DAT_015345b0 (*(int *)GIMG(0x15345b0))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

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

// FUN_0070f0d0 @ 0x0070f0d0 (SporeApp(V2).c:454925) [ci_lift, code_label, frame, ramvar, regvars, vcall_this, vcall_unknown_this]
uint FUN_0070f0d0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0120fd48();
  extern int iRam00000002;
  int iVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define auStack_38 GHIDRA_FARR(uint, [2], 0x38)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define pvStack_24 GHIDRA_FVAR(void *, 0x24)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120fd48;
  pvStack_c = ExceptionList;
  local_18 = *(int *)((int)this + 0x200);
  local_1c = local_18 >> 0x1f;
  local_14 = 0x469a3f7;
  local_10 = DAT_01535f6c;
  local_28 = 0;
  auStack_38[1] = 0;
  auStack_38[0] = 1;
  uStack_3c = 6;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  cVar2 = (**(code **)(*param_1 + 0x34))((void *)(param_1), &local_18,&local_28);
  if (cVar2 == '\0') {
    local_1c = 0xffffffff;
    uVar3 = (**(code **)(iRam00000002 + 8))();
    ExceptionList = pvStack_24;
    return uVar3 & 0xffffff00;
  }
  piVar4 = (int *)(**(code **)(iRam00000002 + 0x18))();
  local_14 = CONCAT31(GHIDRA_PART(uint3, local_14, 1),1);
  uStack_3c = 7;
  FUN_0093aa70(piVar4,&uStack_3c,1,0);
  uStack_3c = *(int *)((int)this + 0x9c) - *(int *)((int)this + 0x98) >> 2;
  FUN_0093aa70(piVar4,&uStack_3c,1,0);
  iVar6 = *(int *)((int)this + 0x9c) - *(int *)((int)this + 0x98) >> 2;
  uStack_3c = 0;
  if (0 < iVar6) {
    do {
      iVar1 = uStack_3c * 4;
      auStack_38[0] = *(uint *)(*(int *)(*(int *)((int)this + 0x98) + iVar1) + 0x38);
      FUN_0093aa70(piVar4,auStack_38,1,0);
      uVar5 = FUN_006e6100(*(void **)(*(int *)((int)this + 0x98) + iVar1),piVar4);
      if ((char)uVar5 == '\0') {
        local_14 = local_14 & 0xffffff00;
      }
      uStack_3c = uStack_3c + 1;
    } while ((int)uStack_3c < iVar6);
  }
  auStack_38[0] = *(int *)((int)this + 0xf0) - *(int *)((int)this + 0xec) >> 2;
  FUN_0093aa70(piVar4,auStack_38,1,0);
  uStack_3c = *(int *)((int)this + 0xf0) - *(int *)((int)this + 0xec) >> 2;
  iVar6 = 0;
  if (0 < (int)uStack_3c) {
    do {
      auStack_38[0] = *(uint *)(*(int *)(*(int *)((int)this + 0xec) + iVar6 * 4) + 0x38);
      FUN_0093aa70(piVar4,auStack_38,1,0);
      uVar5 = FUN_006fcf90(*(void **)(*(int *)((int)this + 0xec) + iVar6 * 4),piVar4);
      if ((char)uVar5 == '\0') {
        local_14 = local_14 & 0xffffff00;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)uStack_3c);
  }
  FUN_006ff170(piVar4);
  FUN_006fbf70(piVar4);
  auStack_38[0] = *(int *)((int)this + 0x124) - *(int *)((int)this + 0x120);
  FUN_0093aa70(piVar4,auStack_38,1,0);
  FUN_0093a9a0(piVar4,*(int *)((int)this + 0x120),
               *(int *)((int)this + 0x124) - *(int *)((int)this + 0x120));
  (**(code **)(iRam00000002 + 0x24))();
  local_1c = 0xffffffff;
  uVar5 = (**(code **)(iRam00000002 + 8))();
  ExceptionList = pvStack_24;
  return CONCAT31((int3)((uint)uVar5 >> 8),(undefined1)local_14);
}
#undef uStack_3c
#undef auStack_38
#undef local_28
#undef pvStack_24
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
