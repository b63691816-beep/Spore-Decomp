/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00eb95a0 @ 0x00eb95a0 (SporeApp(V2).c:1703582) [code_label, frame]
int * FUN_00eb95a0(void *this, undefined4 param_1, WCHAR *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00eb961b();
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  iVar1 = *(int *)((int)this + 4);
  iVar3 = iVar1 - (int)*(undefined **)this >> 1;
  if (*(undefined **)this == &_Src_01667bac) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)((int)this + 8) - iVar1 >> 1;
  }
  iVar1 = FUN_00939950(iVar1,uVar4,param_1,param_2);
  if (iVar1 < *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 1) {
    if (iVar1 < 0) {
      local_8[1] = 7;
      local_8[0] = (*(int *)((int)this + 4) - *(int *)this >> 1) * 2;
      puVar2 = local_8;
      if (local_8[0] < 8) {
        puVar2 = local_8 + 1;
      }
      uVar4 = *puVar2;
      do {
        if (999999 < uVar4) goto LAB_00eb961b;
        FUN_00eb94b0(this,uVar4);
        iVar1 = FUN_00939950(*(int *)this + iVar3 * 2,(uVar4 - iVar3) + 1,param_1,param_2);
        uVar4 = uVar4 * 2;
      } while (iVar1 < 0);
    }
  }
  else {
    FUN_00eb94b0(this,iVar1 + iVar3);
    iVar1 = FUN_00939950(*(int *)this + iVar3 * 2,iVar1 + 1,param_1,param_2);
LAB_00eb961b: ;
    if (iVar1 < 0) {
      return this;
    }
  }
  *(int *)((int)this + 4) = *(int *)this + (iVar1 + iVar3) * 2;
  return this;
}
#undef local_8

// FUN_00eb96a0 @ 0x00eb96a0 (SporeApp(V2).c:1703631) [ci_lift, regvars, stackref]
undefined4 * FUN_00eb96a0_ghidra(undefined4 *param_1, undefined4 param_2)
{
  undefined4 stack0x0000000c;
  param_1[1] = *param_1;
  FUN_00eb95a0(param_1,param_2,(WCHAR *)&stack0x0000000c);
  return param_1;
}

// FUN_00eb96c0 @ 0x00eb96c0 (SporeApp(V2).c:1703641) [frame]
void FUN_00eb96c0(void *this, void **param_1)
{
  GHIDRA_FRAME(0x18);
  void *pvVar1;
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if ((void **)((int)this + 0xc) == param_1 + 3) {
    pvVar1 = *(void **)this;
    *(void **)this = *param_1;
    *param_1 = pvVar1;
    pvVar1 = *(void **)((int)this + 4);
    *(void **)((int)this + 4) = param_1[1];
    param_1[1] = pvVar1;
    pvVar1 = *(void **)((int)this + 8);
    *(void **)((int)this + 8) = param_1[2];
    param_1[2] = pvVar1;
    return;
  }
  FUN_01079170(&local_14,this);
  if (param_1 != this) {
    FUN_00eb9510(this,*param_1,param_1[1]);
  }
  if (&local_14 != param_1) {
    FUN_00eb9510(param_1,local_14,local_10);
  }
  if (((2 < (int)(local_c - (int)local_14 & 0xfffffffeU)) && (local_14 != (void *)0x0)) &&
     (local_14 != local_4)) {
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_00eb9ff0 @ 0x00eb9ff0 (SporeApp(V2).c:1703678) [frame]
void FUN_00eb9ff0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  size_t _Size;
  void *_Dst;
  undefined2 *puVar2;
#define local_14 GHIDRA_FARR(void *, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if ((param_1 != 0xffffffff) && ((uint)(*(int *)((int)this + 4) - *(int *)this >> 1) < param_1)) {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 2,"Simulator",0);
    _Size = (*(int *)((int)this + 4) - (int)*(void **)this >> 1) * 2;
    memcpy(_Dst,*(void **)this,_Size);
    puVar2 = (undefined2 *)(_Size + (int)_Dst);
    *puVar2 = 0;
    iVar1 = *(int *)this;
    if (((2 < (int)(*(int *)((int)this + 8) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
       (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = _Dst;
    *(void **)((int)this + 8) = (void *)(param_1 * 2 + (int)_Dst);
    *(undefined2 **)((int)this + 4) = puVar2;
    return;
  }
  if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this >> 1)) {
    FUN_00eb94b0(this,param_1);
  }
  FUN_01079170(local_14,this);
  FUN_00eb96c0(this,local_14);
  if (((2 < (int)(local_c - (int)local_14[0] & 0xfffffffeU)) && (local_14[0] != (void *)0x0)) &&
     (local_14[0] != local_4)) {
    FUN_00f47380((int)local_14[0]);
  }
  return;
}
#undef local_14
#undef local_c
#undef local_4

// FUN_00eba0e0 @ 0x00eba0e0 (SporeApp(V2).c:1703719)
undefined4 FUN_00eba0e0(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  int iVar3;
  uint3 uVar4;
  float10 fVar5;
  float10 fVar6;
  
  iVar3 = FUN_00b3d350();
  fVar5 = FUN_00b7e390(iVar3);
  fVar1 = (float)fVar5;
  fVar6 = SQRT((float10)*param_1 * (float10)*param_1 + (float10)param_1[1] * (float10)param_1[1] +
               (float10)param_1[2] * (float10)param_1[2]);
  fVar2 = SQRT(*param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2]);
  uVar4 = (uint3)((uint)param_2 >> 8);
  if (((fVar5 < fVar6) || (fVar2 <= fVar1)) && (((float)fVar6 <= fVar1 || (fVar1 < fVar2)))) {
    return (uint)uVar4 << 8;
  }
  return CONCAT31(uVar4,1);
}

// FUN_00eba170 @ 0x00eba170 (SporeApp(V2).c:1703744)
#undef DAT_016c7334
#define DAT_016c7334 (*(int * *)GIMG(0x16c7334))
char FUN_00eba170(uint *param_1, undefined4 *param_2)
{
  char cVar1;
  uint uVar2;
  
  if ((*param_1 & 0x1000) != 0) {
    *param_2 = 1;
    return '\x01';
  }
  uVar2 = FUN_008d3200(0x10,0x3ff);
  cVar1 = (char)uVar2;
  uVar2 = FUN_008d3200(0x11,0x3ff);
  if ((char)uVar2 == '\0') {
    if (cVar1 == '\0') {
      *param_2 = 1;
      DAT_016c7338 = 1;
      return ((char)param_1[0x10] != '\0') * '\x02' + '\x01';
    }
    if (cVar1 == '\x01') {
      *param_2 = 3;
      DAT_016c7338 = 3;
      return '\x03';
    }
  }
  else if (((char)uVar2 == '\x01') && (cVar1 == '\0')) {
    *param_2 = 2;
    DAT_016c7338 = 2;
    return '\x02';
  }
  if (DAT_016c7338 == 0) {
    DAT_016c7338 = DAT_016c7334;
  }
  switch(DAT_016c7338) {
  case 0: ;
  case 1: ;
  case 3: ;
    *param_2 = 2;
    return '\x02';
  case 2: ;
    *param_2 = 3;
    return '\x03';
  default: ;
    *param_2 = 1;
    return '\x01';
  }
}
#undef DAT_016c7334
#define DAT_016c7334 (*(int *)GIMG(0x16c7334))

// FUN_00eba290 @ 0x00eba290 (SporeApp(V2).c:1703796) [ci_lift, frame, regvars]
#undef _DAT_016c733c
#undef _DAT_016c7340
#undef _DAT_016c7344
#define _DAT_016c733c (*(undefined4 *)GIMG(0x16c733c))
#define _DAT_016c7340 (*(undefined4 *)GIMG(0x16c7340))
#define _DAT_016c7344 (*(undefined4 *)GIMG(0x16c7344))
int FUN_00eba290_ghidra(float *param_1, int param_2_, int param_3_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  float fVar1;
  float fVar2;
  void *this;
  float *pfVar3;
  int iVar4;
  float *unaff_ESI;
  float *unaff_EDI;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  undefined2 uVar5;
  
  this = (void *)FUN_00b3d350();
  if (param_3 == '\0') {
    if (param_2 == '\0') {
      pfVar3 = FUN_00b82060(this,local_c,param_1,unaff_EDI);
    }
    else {
      pfVar3 = (float *)FUN_00b82110(this,local_c,param_1,unaff_EDI);
    }
  }
  else if (param_2 == '\0') {
    pfVar3 = FUN_00b82470(this,local_c,param_1,unaff_EDI,0);
  }
  else {
    pfVar3 = FUN_00b82620(this,local_c,param_1,unaff_EDI,0);
  }
  *unaff_ESI = *pfVar3;
  unaff_ESI[1] = pfVar3[1];
  fVar2 = pfVar3[2];
  unaff_ESI[2] = fVar2;
  fVar1 = *unaff_ESI;
  uVar5 = (undefined2)((uint)fVar2 >> 0x10);
  iVar4 = (uint)CONCAT21(uVar5,(fVar1 == _DAT_016c733c) << 6 |
                               (NAN(fVar1) || NAN(_DAT_016c733c)) << 2 | 2U | fVar1 < _DAT_016c733c)
          << 8;
  if (fVar1 == _DAT_016c733c) {
    fVar1 = unaff_ESI[1];
    iVar4 = (uint)CONCAT21(uVar5,(fVar1 == _DAT_016c7340) << 6 |
                                 (NAN(fVar1) || NAN(_DAT_016c7340)) << 2 | 2U |
                                 fVar1 < _DAT_016c7340) << 8;
    if (fVar1 == _DAT_016c7340) {
      fVar1 = unaff_ESI[2];
      iVar4 = (uint)CONCAT21(uVar5,(fVar1 == _DAT_016c7344) << 6 |
                                   (NAN(fVar1) || NAN(_DAT_016c7344)) << 2 | 2U |
                                   fVar1 < _DAT_016c7344) << 8;
      if (fVar1 == _DAT_016c7344) {
        return iVar4;
      }
    }
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}
#undef local_c
#undef _DAT_016c733c
#undef _DAT_016c7340
#undef _DAT_016c7344

// FUN_00eba340 @ 0x00eba340 (SporeApp(V2).c:1703853) [frame]
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined4 * *)GIMG(0x167ecd0))
undefined4 FUN_00eba340(float *param_1, float *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x70);
  uint uVar1;
  float fVar2;
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_40 GHIDRA_FARR(int, [4], 0x40)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_68 = param_1[2];
  local_6c = param_1[1];
  local_70 = *param_1;
  local_58 = param_2[2] - local_68;
  local_5c = param_2[1] - local_6c;
  local_60 = *param_2 - local_70;
  local_50 = SQRT(local_60 * local_60 + local_5c * local_5c + local_58 * local_58);
  if (0.0 < local_50) {
    fVar2 = 1.0 / local_50;
    local_60 = fVar2 * local_60;
    local_5c = local_5c * fVar2;
    local_58 = local_58 * fVar2;
  }
  local_64 = 0;
  local_54 = 0;
  local_4c = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  uVar1 = FUN_00b66ed0(&local_70,DAT_0167ecd0,5,local_40);
  if (local_40[0] != 0) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = local_30;
      param_3[1] = local_2c;
      param_3[2] = local_28;
    }
    return CONCAT31((int3)((uint)param_3 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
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
#undef local_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined * *)GIMG(0x167ecd0))

// FUN_00eba480 @ 0x00eba480 (SporeApp(V2).c:1703911) [frame]
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined4 * *)GIMG(0x167ecd0))
float10 FUN_00eba480(float *param_1, int *param_2)
{
  GHIDRA_FRAME(0x60);
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_40 GHIDRA_FARR(int, [4], 0x40)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_60 = *param_1;
  local_5c = param_1[1];
  local_58 = param_1[2];
  local_50 = SQRT(local_60 * local_60 + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
  local_54 = 0;
  local_4c = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  FUN_00b65b10(&local_60,DAT_0167ecd0,0,'\x01',6,local_40);
  *param_2 = local_40[0];
  if (local_40[0] != 0) {
    return SQRT((float10)local_30 * (float10)local_30 +
                (float10)local_28 * (float10)local_28 + (float10)local_2c * (float10)local_2c);
  }
  return (float10)0;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_40
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined * *)GIMG(0x167ecd0))

// FUN_00eba540 @ 0x00eba540 (SporeApp(V2).c:1703950) [ci_lift, frame, regvars]
undefined4 FUN_00eba540_ghidra(float *param_1, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float **in_EAX;
  float **extraout_EAX;
  int iVar5;
  uint3 uVar6;
  float10 fVar7;
  float *pfVar8;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar4 = param_2;
  pfVar8 = param_1;
  pfVar1 = param_1 + 2;
  pfVar2 = param_1 + 1;
  fVar3 = *param_1;
  param_1 = (float *)0x0;
  local_4 = SQRT(fVar3 * fVar3 + *pfVar2 * *pfVar2 + *pfVar1 * *pfVar1);
  if (((uint)param_2 & 0x400) != 0) {
    fVar7 = FUN_00eba480(pfVar8,&local_8);
    param_2 = (float)fVar7;
    in_EAX = extraout_EAX;
    if (local_8 != 0) {
      in_EAX = (float **)&param_2;
      if ((float)fVar7 <= 0.0) {
        in_EAX = &param_1;
      }
      param_1 = *in_EAX;
    }
  }
  if (((uint)fVar4 & 0x100) != 0) {
    iVar5 = FUN_00b3d350();
    fVar7 = FUN_00b7ef70(iVar5,pfVar8);
    param_2 = (float)fVar7;
    in_EAX = (float **)&param_2;
    if (fVar7 <= (float10)ghidra_p2f((void *)(param_1))) {
      in_EAX = &param_1;
    }
    param_1 = *in_EAX;
  }
  if (((uint)fVar4 & 0x200) != 0) {
    iVar5 = FUN_00b3d350();
    fVar7 = FUN_00b7e390(iVar5);
    param_2 = (float)fVar7;
    in_EAX = (float **)&param_2;
    if (fVar7 <= (float10)ghidra_p2f((void *)(param_1))) {
      in_EAX = &param_1;
    }
    param_1 = *in_EAX;
  }
  uVar6 = (uint3)((uint)in_EAX >> 8);
  if (ABS(local_4 - ghidra_p2f((void *)(param_1))) < 0.1) {
    return CONCAT31(uVar6,1);
  }
  return (uint)uVar6 << 8;
}
#undef local_8
#undef local_4

// FUN_00eba650 @ 0x00eba650 (SporeApp(V2).c:1704014) [frame]
undefined4 FUN_00eba650(float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  void *this;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar4 = &local_18;
  local_4 = param_2[2] - param_1[2];
  local_8 = param_2[1] - param_1[1];
  local_c = *param_2 - *param_1;
  fVar1 = SQRT(local_c * local_c + local_8 * local_8 + local_4 * local_4);
  if (1.5258789e-05 <= fVar1) {
    local_10 = 1.0 / fVar1;
    local_18 = local_10 * local_c;
    pfVar2 = &local_c;
    local_14 = local_10 * local_8;
    local_10 = local_4 * local_10;
    pfVar3 = param_1;
    this = (void *)FUN_00b3d350();
    param_2 = FUN_00b82060(this,pfVar2,pfVar3,pfVar4);
    if ((1.5258789e-05 <= local_8 * local_8 + local_4 * local_4 + local_c * local_c) &&
       (SQRT((local_4 - param_1[2]) * (local_4 - param_1[2]) +
             (local_8 - param_1[1]) * (local_8 - param_1[1]) +
             (local_c - *param_1) * (local_c - *param_1)) < fVar1)) {
      return CONCAT31((int3)((uint)param_2 >> 8),1);
    }
  }
  return (uint)param_2 & 0xffffff00;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00eba790 @ 0x00eba790 (SporeApp(V2).c:1704055) [code_label, regvars]
undefined4 FUN_00eba790(float *param_1, float *param_2, uint param_3)
{
  extern uint LAB_00eba7b7();
  uint in_EAX;
  
  if ((param_3 & 0x400) != 0) {
    in_EAX = FUN_00eba340(param_1,param_2,(undefined4 *)0x0);
    if ((char)in_EAX != '\0') goto LAB_00eba7b7;
  }
  if ((param_3 & 0x100) != 0) {
    in_EAX = FUN_00eba650(param_1,param_2);
    if ((char)in_EAX != '\0') goto LAB_00eba7b7;
  }
  if ((param_3 & 0x200) != 0) {
    in_EAX = FUN_00eba0e0(param_1,param_2);
    if ((char)in_EAX != '\0') {
LAB_00eba7b7: ;
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00eba7f0 @ 0x00eba7f0 (SporeApp(V2).c:1704080)
byte FUN_00eba7f0(undefined4 param_1, float *param_2, float *param_3, double param_4_, uint param_5_)
{
  float param_4 = (float)param_4_;
  byte param_5 = (byte)param_5_;
  undefined4 uVar1;
  
  switch(param_1) {
  case 0: ;
  case 1: ;
    break;
  case 2: ;
  case 3: ;
    return 1;
  default: ;
    return param_5;
  }
  uVar1 = FUN_00eba540(param_2,param_4);
  if ((char)uVar1 == '\0') {
    uVar1 = FUN_00eba790(param_3,param_2,(uint)param_4);
    return ~-((char)uVar1 != '\0') & param_5;
  }
  return 0;
}

// FUN_00eba860 @ 0x00eba860 (SporeApp(V2).c:1704106) [frame]
float * FUN_00eba860(float *param_1, undefined4 param_2, float *param_3, double param_4_)
{
  GHIDRA_FRAME(0x18);
  float param_4 = (float)param_4_;
  float fVar1;
  char cVar2;
  undefined4 uVar3;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  *param_1 = *param_3;
  local_c = *param_1;
  param_1[1] = param_3[1];
  local_8 = param_1[1];
  local_4 = param_3[2];
  param_1[2] = local_4;
  fVar1 = 1.0 / SQRT(local_4 * local_4 + local_8 * local_8 + local_c * local_c);
  local_c = local_c + local_c * fVar1 * param_4;
  local_8 = local_8 + local_8 * fVar1 * param_4;
  local_4 = local_4 + local_4 * fVar1 * param_4;
  uVar3 = FUN_00eba340(&local_c,param_1,&local_18);
  cVar2 = (char)uVar3;
  while ((cVar2 != '\0' &&
         (((local_18 != *param_1 || (local_14 != param_1[1])) || (local_10 != param_1[2]))))) {
    *param_1 = local_18;
    param_1[1] = local_14;
    param_1[2] = local_10;
    local_c = *param_1;
    local_8 = param_1[1];
    local_4 = param_1[2];
    fVar1 = 1.0 / SQRT(local_4 * local_4 + local_8 * local_8 + local_c * local_c);
    local_c = local_c + local_c * fVar1 * param_4;
    local_8 = local_8 + local_8 * fVar1 * param_4;
    local_4 = local_4 + local_4 * fVar1 * param_4;
    uVar3 = FUN_00eba340(&local_c,param_1,&local_18);
    cVar2 = (char)uVar3;
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00ebaa20 @ 0x00ebaa20 (SporeApp(V2).c:1704151)
uint FUN_00ebaa20(float *param_1, float *param_2, float *param_3, double param_4_, float *param_5)
{
  float param_4 = (float)param_4_;
  float fVar1;
  undefined3 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar5 = *param_1 - *param_3;
  fVar6 = param_1[1] - param_3[1];
  fVar8 = param_2[1];
  fVar4 = *param_2;
  fVar7 = param_1[2] - param_3[2];
  fVar1 = param_2[2];
  fVar3 = fVar4 * fVar5 + fVar8 * fVar6 + fVar1 * fVar7;
  fVar4 = fVar4 * fVar4 + fVar8 * fVar8 + fVar1 * fVar1;
  fVar8 = fVar3 * fVar3 -
          ((fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7) - param_4 * param_4) * fVar4;
  if (0.0 <= fVar8) {
    fVar8 = SQRT(fVar8);
    fVar1 = -fVar3 - fVar8;
    fVar8 = fVar8 - fVar3;
    if (0.0 <= fVar8) {
      uVar2 = (undefined3)((uint)param_5 >> 8);
      if (param_5 != (float *)0x0) {
        if (fVar1 <= 0.0) {
          *param_5 = fVar8 / fVar4;
          return CONCAT31(uVar2,1);
        }
        *param_5 = fVar1 / fVar4;
      }
      return CONCAT31(uVar2,1);
    }
  }
  return (uint)param_2 & 0xffffff00;
}

// FUN_00ebab30 @ 0x00ebab30 (SporeApp(V2).c:1704194) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00ebab30_ghidra(float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  void *pvVar5;
  float fVar6;
  float fVar7;
  undefined4 *puVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar4 = (int *)FUN_0067dd10();
  pfVar9 = &local_18;
  pfVar10 = &local_24;
  pvVar5 = (void *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4));
  FUN_007c4900(pvVar5,pfVar10,pfVar9);
  piVar4 = (int *)FUN_0067dd10();
  puVar12 = (undefined4 *)0x0;
  puVar11 = (undefined4 *)0x0;
  pfVar9 = &fStack_c;
  puVar8 = (undefined4 *)0x0;
  pvVar5 = (void *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4));
  FUN_007c3d30(pvVar5,puVar8,pfVar9,puVar11,puVar12);
  fVar1 = param_2[2];
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fStack_c = -fStack_c;
  fStack_4 = -fStack_4;
  fStack_8 = -fStack_8;
  fVar7 = fStack_10 * fStack_4 + fStack_14 * fStack_8 + local_18 * fStack_c;
  fVar6 = fVar2;
  if (fVar7 != 0.0) {
    fVar6 = -((fStack_1c * fStack_4 + fStack_20 * fStack_8 + local_24 * fStack_c +
              -(fVar1 * fStack_4 + fVar2 * fStack_c + fVar3 * fStack_8)) / fVar7);
  }
  *param_1 = (local_24 + local_18 * fVar6) - fVar2;
  param_1[1] = (fStack_20 + fStack_14 * fVar6) - fVar3;
  param_1[2] = (fStack_1c + fStack_10 * fVar6) - fVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_24
#undef fStack_20
#undef fStack_1c
#undef local_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00ebacb0 @ 0x00ebacb0 (SporeApp(V2).c:1704251) [ci_lift, frame, regvars, vcall_this]
void FUN_00ebacb0_ghidra(void)
{
  GHIDRA_FRAME(0x48);
  int *piVar1;
  void *pvVar2;
  int unaff_ESI;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
#define local_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar1 = (int *)FUN_0067dd10();
  pfVar7 = &local_48;
  pfVar8 = &local_30;
  pvVar2 = (void *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  FUN_007c4900(pvVar2,pfVar8,pfVar7);
  piVar1 = (int *)FUN_0067dd10();
  puVar10 = (undefined4 *)0x0;
  puVar9 = (undefined4 *)0x0;
  pfVar7 = &fStack_24;
  puVar6 = (undefined4 *)0x0;
  pvVar2 = (void *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  FUN_007c3d30(pvVar2,puVar6,pfVar7,puVar9,puVar10);
  fStack_3c = *(float *)(unaff_ESI + 4);
  pfVar7 = (float *)(unaff_ESI + 4);
  fStack_34 = 1.0 / SQRT(fStack_3c * fStack_3c +
                         *(float *)(unaff_ESI + 8) * *(float *)(unaff_ESI + 8) +
                         *(float *)(unaff_ESI + 0xc) * *(float *)(unaff_ESI + 0xc));
  fStack_3c = fStack_34 * fStack_3c;
  fStack_38 = *(float *)(unaff_ESI + 8) * fStack_34;
  fStack_34 = *(float *)(unaff_ESI + 0xc) * fStack_34;
  fVar3 = fStack_3c * -fStack_24 + fStack_34 * -fStack_1c + fStack_38 * -fStack_20;
  fVar5 = -fStack_24 - fStack_3c * fVar3;
  fStack_14 = -fStack_20 - fStack_38 * fVar3;
  fStack_10 = -fStack_1c - fStack_34 * fVar3;
  fVar3 = fStack_10 * fStack_10 + fStack_14 * fStack_14 + fVar5 * fVar5;
  if (1.5258789e-05 <= fVar3) {
    fVar3 = 1.0 / SQRT(fVar3);
    fStack_14 = fStack_14 * fVar3;
    fStack_10 = fStack_10 * fVar3;
    fVar3 = fVar3 * fVar5;
    fStack_8 = fStack_2c - *(float *)(unaff_ESI + 0x24);
    fStack_4 = fStack_28 - *(float *)(unaff_ESI + 0x28);
    fVar5 = local_48 * fVar3 + fStack_40 * fStack_10 + fStack_44 * fStack_14;
    if ((fVar5 != 0.0) &&
       (fVar3 = -(((local_30 - *(float *)(unaff_ESI + 0x20)) * fVar3 + fStack_4 * fStack_10 +
                   fStack_8 * fStack_14 +
                  -(*(float *)(unaff_ESI + 0xc) * fStack_10 + *(float *)(unaff_ESI + 8) * fStack_14
                   + fVar3 * *pfVar7)) / fVar5), 0.0 <= fVar3)) {
      fVar5 = *(float *)(unaff_ESI + 0x34);
      fVar4 = (((local_30 - *(float *)(unaff_ESI + 0x20)) + local_48 * fVar3) -
              *(float *)(unaff_ESI + 0x34)) * fStack_3c +
              (((fStack_28 - *(float *)(unaff_ESI + 0x28)) + fStack_40 * fVar3) -
              *(float *)(unaff_ESI + 0x3c)) * fStack_34 +
              (((fStack_2c - *(float *)(unaff_ESI + 0x24)) + fStack_44 * fVar3) -
              *(float *)(unaff_ESI + 0x38)) * fStack_38 + *(float *)(unaff_ESI + 0x30);
      fVar3 = 1.0 / SQRT(fVar5 * fVar5 + *(float *)(unaff_ESI + 0x38) * *(float *)(unaff_ESI + 0x38)
                         + *(float *)(unaff_ESI + 0x3c) * *(float *)(unaff_ESI + 0x3c));
      *pfVar7 = fVar3 * fVar5 * fVar4;
      *(float *)(unaff_ESI + 8) = *(float *)(unaff_ESI + 0x38) * fVar3 * fVar4;
      *(float *)(unaff_ESI + 0xc) = *(float *)(unaff_ESI + 0x3c) * fVar3 * fVar4;
      puVar6 = (undefined4 *)FUN_00ebab30(&fStack_c,pfVar7);
      *(undefined4 *)(unaff_ESI + 0x20) = *puVar6;
      *(undefined4 *)(unaff_ESI + 0x24) = puVar6[1];
      *(undefined4 *)(unaff_ESI + 0x28) = puVar6[2];
      return;
    }
  }
  return;
}
#undef local_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00ebb0b0 @ 0x00ebb0b0 (SporeApp(V2).c:1704383) [ci_lift, frame, regvars, vcall_this]
void FUN_00ebb0b0_ghidra(void)
{
  GHIDRA_FRAME(0x50);
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  void *this;
  undefined4 uVar5;
  undefined4 *puVar6;
  int unaff_ESI;
  float *pfVar7;
  float *pfVar8;
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar4 = (int *)FUN_0067dd10();
  pfVar8 = &local_28;
  pfVar7 = &local_4c;
  this = (void *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4));
  FUN_007c4900(this,pfVar7,pfVar8);
  fStack_34 = local_4c - *(float *)(unaff_ESI + 0x20);
  fStack_30 = fStack_48 - *(float *)(unaff_ESI + 0x24);
  fStack_2c = fStack_44 - *(float *)(unaff_ESI + 0x28);
  uVar5 = FUN_00ebaa20(&fStack_34,&local_28,(float *)&DAT_016c733c,*(float *)(unaff_ESI + 0x30),
                       &fStack_50);
  if ((char)uVar5 != '\0') {
    pfVar8 = (float *)(unaff_ESI + 4);
    fStack_40 = (local_4c - *(float *)(unaff_ESI + 0x20)) + local_28 * fStack_50;
    fStack_3c = (fStack_48 - *(float *)(unaff_ESI + 0x24)) + fStack_24 * fStack_50;
    fStack_38 = (fStack_44 - *(float *)(unaff_ESI + 0x28)) + fStack_20 * fStack_50;
    FUN_00698180(&fStack_10,pfVar8,&fStack_40);
    fVar1 = *(float *)(unaff_ESI + 0x14);
    fVar2 = *(float *)(unaff_ESI + 0x18);
    fVar3 = *(float *)(unaff_ESI + 0x10);
    fStack_18 = fStack_8 * fVar3 - fVar2 * fStack_10;
    fStack_14 = fVar1 * fStack_10 - fStack_c * fVar3;
    fStack_30 = *(float *)(unaff_ESI + 0x1c);
    fStack_34 = fStack_30 * fStack_10;
    fStack_2c = fStack_30 * fStack_8;
    fStack_30 = fStack_30 * fStack_c;
    *(float *)(unaff_ESI + 0x10) =
         fStack_4 * fVar3 + fStack_34 + (fVar2 * fStack_c - fVar1 * fStack_8);
    *(float *)(unaff_ESI + 0x14) = fStack_4 * fVar1 + fStack_30 + fStack_18;
    *(float *)(unaff_ESI + 0x18) = fStack_4 * fVar2 + fStack_2c + fStack_14;
    *(float *)(unaff_ESI + 0x1c) =
         *(float *)(unaff_ESI + 0x1c) * fStack_4 -
         (fVar2 * fStack_8 + fVar1 * fStack_c + fVar3 * fStack_10);
    *pfVar8 = fStack_40;
    *(float *)(unaff_ESI + 8) = fStack_3c;
    *(float *)(unaff_ESI + 0xc) = fStack_38;
    puVar6 = (undefined4 *)FUN_00ebab30(&fStack_1c,pfVar8);
    *(undefined4 *)(unaff_ESI + 0x20) = *puVar6;
    *(undefined4 *)(unaff_ESI + 0x24) = puVar6[1];
    *(undefined4 *)(unaff_ESI + 0x28) = puVar6[2];
  }
  return;
}
#undef fStack_50
#undef local_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef local_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00ebb2e0 @ 0x00ebb2e0 (SporeApp(V2).c:1704462) [ci_lift, frame, vcall_this]
void FUN_00ebb2e0_ghidra(uint *param_1)
{
  GHIDRA_FRAME(0x50);
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  void *this;
  int iVar5;
  uint *puVar6;
  float *pfVar7;
  float *pfVar8;
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [3], 0x1c)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar4 = (int *)FUN_0067dd10();
  pfVar8 = local_1c;
  pfVar7 = &local_34;
  this = (void *)(**(code **)(*piVar4 + 0x58))((void *)(piVar4));
  FUN_007c4900(this,pfVar7,pfVar8);
  fStack_4c = local_34 - (float)param_1[8];
  fStack_48 = fStack_30 - (float)param_1[9];
  fStack_44 = fStack_2c - (float)param_1[10];
  iVar5 = FUN_00eba290(&fStack_4c,(byte)(*param_1 >> 9) & 1,(byte)(*param_1 >> 10) & 1);
  if ((char)iVar5 != '\0') {
    pfVar8 = (float *)(param_1 + 1);
    FUN_00698180(&fStack_10,pfVar8,&fStack_40);
    fVar1 = (float)param_1[5];
    fVar2 = (float)param_1[6];
    fVar3 = (float)param_1[4];
    fStack_24 = fStack_8 * fVar3 - fVar2 * fStack_10;
    fStack_20 = fVar1 * fStack_10 - fStack_c * fVar3;
    fStack_48 = (float)param_1[7];
    fStack_4c = fStack_48 * fStack_10;
    fStack_44 = fStack_48 * fStack_8;
    fStack_48 = fStack_48 * fStack_c;
    param_1[5] = (uint)(fStack_4 * fVar1 + fStack_48 + fStack_24);
    param_1[6] = (uint)(fStack_4 * fVar2 + fStack_44 + fStack_20);
    param_1[4] = (uint)(fStack_4 * fVar3 + fStack_4c + (fVar2 * fStack_c - fVar1 * fStack_8));
    param_1[7] = (uint)((float)param_1[7] * fStack_4 -
                       (fVar2 * fStack_8 + fVar1 * fStack_c + fVar3 * fStack_10));
    *pfVar8 = fStack_40;
    param_1[2] = uStack_3c;
    param_1[3] = uStack_38;
    puVar6 = (uint *)FUN_00ebab30(&fStack_28,pfVar8);
    param_1[8] = *puVar6;
    param_1[9] = puVar6[1];
    param_1[10] = puVar6[2];
  }
  return;
}
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef uStack_3c
#undef uStack_38
#undef local_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef local_1c
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00ebb4c0 @ 0x00ebb4c0 (SporeApp(V2).c:1704531) [ci_lift, frame]
void FUN_00ebb4c0_ghidra(float *param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  int iVar7;
  float *pfVar8;
  float10 fVar9;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar7 = 1;
  if (((uint)*param_1 & 0x1000) == 0) {
    iVar7 = param_2;
  }
  if (iVar7 == 1) {
    FUN_00ebb2e0((uint *)param_1);
  }
  else if (iVar7 == 2) {
    FUN_00ebacb0();
  }
  else if (iVar7 == 3) {
    FUN_00ebb0b0();
  }
  local_18 = param_1[0x11];
  pfVar1 = param_1 + 0x11;
  local_14 = param_1[0x12];
  local_10 = param_1[0x13];
  *pfVar1 = param_1[1];
  param_1[0x12] = param_1[2];
  param_1[0x13] = param_1[3];
  if (((uint)*param_1 & 1) != 0) {
    fVar2 = param_1[2];
    fVar3 = param_1[3];
    fVar4 = param_1[1];
    pfVar8 = pfVar1;
    iVar7 = FUN_00b3d350();
    fVar9 = FUN_00b7ef70(iVar7,pfVar8);
    fVar5 = (float)fVar9;
    if (fVar4 * fVar4 + fVar2 * fVar2 + fVar3 * fVar3 < fVar5 * fVar5) {
      fVar2 = *pfVar1;
      fVar3 = 1.0 / SQRT(fVar2 * fVar2 + param_1[0x12] * param_1[0x12] +
                         param_1[0x13] * param_1[0x13] + 1e-08);
      *pfVar1 = fVar2 * fVar3 * fVar5;
      param_1[0x12] = param_1[0x12] * fVar3 * fVar5;
      param_1[0x13] = param_1[0x13] * fVar3 * fVar5;
    }
  }
  if (((uint)*param_1 & 2) != 0) {
    fVar2 = param_1[0x12];
    fVar3 = param_1[0x13];
    fVar4 = *pfVar1;
    iVar7 = FUN_00b3d350();
    fVar9 = FUN_00b7e390(iVar7);
    fVar5 = (float)fVar9;
    if (fVar4 * fVar4 + fVar2 * fVar2 + fVar3 * fVar3 < fVar5 * fVar5) {
      fVar2 = *pfVar1;
      fVar3 = 1.0 / SQRT(fVar2 * fVar2 + param_1[0x12] * param_1[0x12] +
                         param_1[0x13] * param_1[0x13] + 1e-08);
      *pfVar1 = fVar2 * fVar3 * fVar5;
      param_1[0x12] = param_1[0x12] * fVar3 * fVar5;
      param_1[0x13] = param_1[0x13] * fVar3 * fVar5;
    }
  }
  if (((uint)*param_1 & 4) != 0) {
    pfVar8 = FUN_00eba860(local_c,&local_18,pfVar1,param_1[0xb]);
    *pfVar1 = *pfVar8;
    param_1[0x12] = pfVar8[1];
    param_1[0x13] = pfVar8[2];
  }
  bVar6 = FUN_00eba7f0(param_3,&local_18,pfVar1,*param_1,*(byte *)(param_1 + 0x10));
  *(byte *)(param_1 + 0x10) = bVar6;
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00ebb720 @ 0x00ebb720 (SporeApp(V2).c:1704616) [regvars, vcall_this]
#undef DAT_016c7334
#undef _DAT_016c739c
#define DAT_016c7334 (*(int * *)GIMG(0x16c7334))
#define _DAT_016c739c (*(undefined4 *)GIMG(0x16c739c))
void FUN_00ebb720(int *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int *piVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  undefined3 extraout_var;
  float10 fVar7;
  float fVar8;
  float fVar9;
  
  fVar2 = param_2;
  piVar1 = param_1;
  if (param_1 == (int *)0x0) {
    DAT_016c7334 = param_1;
    DAT_016c7330 = param_1;
    return;
  }
  if (DAT_016c7330 != param_1) {
    iVar4 = (**(code **)(*param_1 + 0xac))((void *)(param_1));
    fVar8 = *(float *)(iVar4 + 0x80);
    fVar9 = *(float *)(iVar4 + 0x74);
    fVar7 = (float10)(**(code **)(*piVar1 + 0x34))((void *)(piVar1));
    fVar8 = (float)(fVar7 * (float10)(fVar8 - fVar9));
    fVar9 = fVar2;
    pfVar5 = (float *)(**(code **)(*piVar1 + 0x30))((void *)(piVar1));
    pfVar6 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    FUN_00ebafe0((float *)&DAT_016c7370,0,pfVar6,pfVar5,fVar8,fVar9);
    DAT_016c7330 = piVar1;
  }
  cVar3 = FUN_00eba170((uint *)&DAT_016c7370,&param_1);
  iVar4 = CONCAT31(extraout_var,cVar3);
  if (DAT_016c7334 != (int *)iVar4) {
    DAT_016c7334 = (int *)iVar4;
    FUN_00ebafe0((float *)&DAT_016c7370,iVar4,(float *)&DAT_016c73b4,(float *)&DAT_016c7380,
                 _DAT_016c739c,fVar2);
  }
  FUN_00ebb4c0((float *)&DAT_016c7370,(int)DAT_016c7334,param_1);
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &DAT_016c73b4);
  (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), &DAT_016c7380);
  return;
}
#undef DAT_016c7334
#undef _DAT_016c739c
#define DAT_016c7334 (*(int *)GIMG(0x16c7334))

// FUN_00ebb820 @ 0x00ebb820 (SporeApp(V2).c:1704664) [vcall_this]
void FUN_00ebb820(uint param_1, uint param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0x50) {
    if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x4c) + 4))((void *)(*(int *)(param_1 + 0x4c)));
    }
    if (*(int **)(param_1 + 0x48) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x48) + 4))((void *)(*(int *)(param_1 + 0x48)));
    }
    FUN_00b638b0((undefined4 *)(param_1 + 0x28));
  }
  return;
}

// FUN_00ebb860 @ 0x00ebb860 (SporeApp(V2).c:1704681) [vcall_this]
int FUN_00ebb860(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (*(int **)(param_1 + 0x4c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x4c) + 4))((void *)(*(int *)(param_1 + 0x4c)));
    }
    if (*(int **)(param_1 + 0x48) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x48) + 4))((void *)(*(int *)(param_1 + 0x48)));
    }
    FUN_00b638b0((undefined4 *)(param_1 + 0x28));
    param_1 = param_1 + 0x50;
    param_3 = param_3 + 0x50;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ebb8b0 @ 0x00ebb8b0 (SporeApp(V2).c:1704703) [code_label, regvars]
#undef DAT_015a95e8
#undef DAT_015a95ec
#undef DAT_016c7aa4
#define DAT_015a95e8 (*(undefined4 *)GIMG(0x15a95e8))
#define DAT_015a95ec (*(undefined4 *)GIMG(0x15a95ec))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
uint FUN_00ebb8b0(void)
{
  extern uint LAB_00ebb962();
  char cVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  undefined3 extraout_var;
  
  iVar2 = FUN_00b3d4d0();
  puVar3 = *(undefined **)(iVar2 + 0x2c);
  if ((puVar3 != (undefined *)0x1) && (puVar3 != (undefined *)0x2)) {
    puVar3 = (undefined *)FUN_00b5b800();
    if (puVar3 == &DAT_01654c05) {
      iVar2 = FUN_01002bd0();
      iVar2 = FUN_00b1fdb0(iVar2);
      if (iVar2 != 0) {
        uVar4 = FUN_00ff6550(iVar2);
        if ((char)uVar4 == '\0') {
          cVar1 = FUN_00ff5b90(iVar2);
          uVar4 = CONCAT31(extraout_var,cVar1);
          if ((cVar1 == '\0') && (*(char *)(iVar2 + 0x158) == '\0')) goto LAB_00ebb962;
        }
        return uVar4 & 0xffffff00;
      }
LAB_00ebb962: ;
      iVar2 = 0;
      FUN_00b3d430();
      iVar2 = FUN_00bbc670(iVar2);
      return (uint)(iVar2 == 0);
    }
    puVar3 = puVar3 + -0x1654c10;
    if (((puVar3 == (undefined *)0x0) &&
        (puVar3 = *(undefined **)(DAT_016c7aa4 + 0x18), puVar3 != (undefined *)0x0)) &&
       (puVar3[0x18d] != '\0')) {
      iVar2 = FUN_010212a0();
      if (((*(float *)(iVar2 + 0xb0) <= DAT_015a95ec) && (DAT_015a95e8 <= *(float *)(iVar2 + 0xb0)))
         && ((*(float *)(iVar2 + 0xb4) <= DAT_015a95ec && (DAT_015a95e8 <= *(float *)(iVar2 + 0xb4))
             ))) {
        return 0;
      }
      return 1;
    }
  }
  return (uint)puVar3 & 0xffffff00;
}
#undef DAT_015a95e8
#undef DAT_015a95ec
#undef DAT_016c7aa4
#define DAT_015a95e8 (*(float *)GIMG(0x15a95e8))
#define DAT_015a95ec (*(float *)GIMG(0x15a95ec))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ebb980 @ 0x00ebb980 (SporeApp(V2).c:1704752) [frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ebb980(undefined4 *param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined *puVar1;
  int iVar2;
  undefined4 *puVar3;
  float *pfVar4;
  void *this;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c05) {
    iVar2 = FUN_00ffbe50();
    iVar2 = FUN_00a1ad60(iVar2);
    puVar3 = (undefined4 *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
    *param_1 = *puVar3;
    param_1[1] = puVar3[1];
    param_1[2] = puVar3[2];
    fVar5 = *(float *)(iVar2 + 0x724) * 1000.0;
    fVar6 = *(float *)(iVar2 + 0x728) * 1000.0;
    fVar7 = *(float *)(iVar2 + 0x72c) * 1000.0;
    *param_2 = fVar5;
    param_2[1] = fVar6;
    param_2[2] = fVar7;
    if (fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7 < 1.0) {
      pfVar4 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x5c))((void *)(iVar2 + 0x34), local_c);
      *param_2 = *pfVar4;
      param_2[1] = pfVar4[1];
      param_2[2] = pfVar4[2];
    }
    return;
  }
  if (*(int *)(DAT_016c7aa4 + 0xcc) == 2) {
    iVar2 = FUN_00b3d300();
    iVar2 = FUN_00b1fdb0(iVar2);
    puVar3 = (undefined4 *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))((void *)(iVar2 + 0xc0));
    *param_1 = *puVar3;
    param_1[1] = puVar3[1];
    param_1[2] = puVar3[2];
    puVar3 = (undefined4 *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x5c))((void *)(iVar2 + 0xc0), local_c);
    *param_1 = *puVar3;
    param_1[1] = puVar3[1];
    param_1[2] = puVar3[2];
    return;
  }
  pfVar4 = local_c;
  this = (void *)FUN_00b3d350();
  puVar3 = (undefined4 *)FUN_00b81720(this,pfVar4);
  *param_1 = *puVar3;
  param_1[1] = puVar3[1];
  param_1[2] = puVar3[2];
  *param_2 = DAT_016c73cc;
  param_2[1] = DAT_016c73d0;
  param_2[2] = DAT_016c73d4;
  return;
}
#undef local_c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ebbb10 @ 0x00ebbb10 (SporeApp(V2).c:1704814) [vcall_this]
void FUN_00ebbb10(int param_1)
{
  int iVar1;
  
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -0x50;
  iVar1 = *(int *)(param_1 + 4);
  if (*(int **)(iVar1 + 0x4c) != (int *)0x0) {
    (**(code **)(**(int **)(iVar1 + 0x4c) + 4))((void *)(*(int *)(iVar1 + 0x4c)));
  }
  if (*(int **)(iVar1 + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(iVar1 + 0x48) + 4))((void *)(*(int *)(iVar1 + 0x48)));
  }
  FUN_00b638b0((undefined4 *)(iVar1 + 0x28));
  return;
}

// FUN_00ebbb40 @ 0x00ebbb40 (SporeApp(V2).c:1704833)
void FUN_00ebbb40(float *param_1)
{
  float fVar1;
  float fVar2;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  
  do {
    fVar3 = FUN_009360d0((int *)&DAT_01601760);
    fVar4 = (float10)1;
    fVar3 = (fVar3 + fVar3) - fVar4;
    if ((fVar3 < fVar4) && (fVar4 = fVar3, fVar3 < (float10)-1.0)) {
      fVar4 = (float10)-1.0;
    }
    fVar1 = (float)fVar4;
    fVar3 = FUN_009360d0((int *)&DAT_01601760);
    fVar4 = (float10)1;
    fVar3 = (fVar3 + fVar3) - fVar4;
    if ((fVar3 < fVar4) && (fVar4 = fVar3, fVar3 < (float10)-1.0)) {
      fVar4 = (float10)-1.0;
    }
    fVar2 = (float)fVar4;
    fVar5 = fVar2 * fVar2 + fVar1 * fVar1;
  } while ((1.0 < fVar5) || (fVar5 < 0.0001));
  *param_1 = (1.0 / SQRT(fVar5)) * fVar1;
  param_1[1] = (1.0 / SQRT(fVar5)) * fVar2;
  return;
}

// FUN_00ebbc10 @ 0x00ebbc10 (SporeApp(V2).c:1704866) [vcall_this]
undefined4 * FUN_00ebbc10(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined1 *)((int)this + 0x40) = *(undefined1 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  piVar1 = (int *)param_1[0x12];
  piVar2 = *(int **)((int)this + 0x48);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x48) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar1 = (int *)param_1[0x13];
  piVar2 = *(int **)((int)this + 0x4c);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x4c) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return this;
}

// FUN_00ebbcd0 @ 0x00ebbcd0 (SporeApp(V2).c:1704914) [vcall_this]
undefined4 * FUN_00ebbcd0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined ***)((int)this + 0x28) = &PTR_FUN_01465d4c;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined1 *)((int)this + 0x40) = *(undefined1 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined ***)((int)this + 0x28) = &PTR_FUN_01464448;
  puVar1 = (undefined4 *)param_1[0x12];
  *(undefined4 **)((int)this + 0x48) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  puVar1 = (undefined4 *)param_1[0x13];
  *(undefined4 **)((int)this + 0x4c) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  return this;
}

// FUN_00ebbd70 @ 0x00ebbd70 (SporeApp(V2).c:1704952) [ci_lift, unknown_ret]
undefined4 FUN_00ebbd70_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x14,"Simulator",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ebbdf0 @ 0x00ebbdf0 (SporeApp(V2).c:1704978)
void * FUN_00ebbdf0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00ebbcd0(param_3,param_1);
    }
    param_1 = param_1 + 0x14;
    param_3 = (void *)((int)param_3 + 0x50);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ebbe30 @ 0x00ebbe30 (SporeApp(V2).c:1704996)
void * FUN_00ebbe30(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x14;
    param_3 = (void *)((int)param_3 + -0x50);
    FUN_00ebbc10(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00ebbe70 @ 0x00ebbe70 (SporeApp(V2).c:1705012) [code_label]
undefined4 * FUN_00ebbe70(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00ebbec5();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00ebbec5;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00ebbec5: ;
  FUN_00ebbd70(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00ebbf00 @ 0x00ebbf00 (SporeApp(V2).c:1705055)
void FUN_00ebbf00(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01488894;
  FUN_00d0c930((undefined4 *)param_1[0x16]);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0xf]);
  FUN_00bf1b60(param_1 + 7);
  FUN_00ebb820(param_1[2],param_1[3]);
  iVar1 = param_1[2];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_00ebbf60 @ 0x00ebbf60 (SporeApp(V2).c:1705075) [ci_lift, vcall_unknown_this]
void FUN_00ebbf60_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  
  for (piVar2 = *(int **)(param_1 + 0x54); piVar2 != (int *)(param_1 + 0x50);
      piVar2 = eastl_RBTreeIncrement(piVar2)) {
    (**(code **)(*(int *)piVar2[5] + 0xc))(1);
  }
  FUN_00d0c930(*(undefined4 **)(param_1 + 0x58));
  iVar1 = param_1 + 0x50;
  *(int *)(param_1 + 0x54) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  return;
}

// FUN_00ebbfb0 @ 0x00ebbfb0 (SporeApp(V2).c:1705097) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00ebbfb0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x70);
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *this_00;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
#define auStack_6c GHIDRA_FARR(undefined4, [4], 0x6c)
#define auStack_5c GHIDRA_FARR(undefined4, [9], 0x5c)
#define uStack_38 GHIDRA_FVAR(undefined2, 0x38)
#define uStack_36 GHIDRA_FVAR(undefined2, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  if (*(int *)((int)this + 0x60) != 0) {
    if (param_1 == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*param_1 + 0x5c))((void *)(param_1), 0x1186577);
    }
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
    puVar9 = auStack_6c;
    puVar6 = puVar3;
    this_00 = (void *)FUN_00b3d350();
    pfVar4 = (float *)FUN_00b7f190(this_00,puVar9,puVar6);
    FUN_0059c190(auStack_5c,pfVar4);
    piVar2 = *(int **)((int)this + 0x54);
    if (piVar2 != (int *)((int)this + 0x50)) {
      do {
        puVar5 = *(undefined4 **)((int)this + 0x3c);
        piVar7 = (int *)piVar2[5];
        puVar9 = (undefined4 *)((int)this + 0x34);
        puVar6 = puVar9;
        if (puVar5 != (undefined4 *)0x0) {
          do {
            if ((uint)puVar5[4] < (uint)piVar2[4]) {
              puVar6 = (undefined4 *)*puVar5;
            }
            else {
              puVar6 = (undefined4 *)puVar5[1];
              puVar9 = puVar5;
            }
            puVar5 = puVar6;
          } while (puVar6 != (undefined4 *)0x0);
          puVar6 = (undefined4 *)((int)this + 0x34);
          if ((puVar9 != puVar6) && ((uint)puVar9[4] <= (uint)piVar2[4])) {
            puVar6 = puVar9;
          }
        }
        if (puVar6 == (undefined4 *)((int)this + 0x34)) {
          (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0);
        }
        cVar1 = (**(code **)(*piVar7 + 0x10))((void *)(piVar7));
        if (cVar1 == '\0') {
          *(int *)((int)this + 0x60) = *(int *)((int)this + 0x60) + -1;
          piVar7 = eastl_RBTreeIncrement(piVar2);
          RBTreeErase(piVar2,(int *)((int)this + 0x50));
          if ((int *)piVar2[5] != (int *)0x0) {
            (**(code **)(*(int *)piVar2[5] + 4))();
          }
          FUN_00f47380((int)piVar2);
        }
        else {
          uStack_34 = *puVar3;
          uStack_30 = puVar3[1];
          uStack_2c = puVar3[2];
          uStack_28 = 0x3f800000;
          puVar9 = auStack_5c;
          puVar6 = auStack_24;
          for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
            *puVar6 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar6 = puVar6 + 1;
          }
          uStack_38 = 6;
          uStack_36 = 2;
          (**(code **)(*piVar7 + 0x18))((void *)(piVar7), &uStack_38);
          piVar7 = eastl_RBTreeIncrement(piVar2);
        }
        piVar2 = piVar7;
      } while (piVar7 != (int *)((int)this + 0x50));
    }
  }
  return;
}
#undef auStack_6c
#undef auStack_5c
#undef uStack_38
#undef uStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef auStack_24

// FUN_00ebc120 @ 0x00ebc120 (SporeApp(V2).c:1705195) [ci_lift, unknown_ret]
undefined4 FUN_00ebc120_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_01488894;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  puVar1 = param_1 + 0xd;
  *puVar1 = puVar1;
  param_1[0xe] = puVar1;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  param_1[0x11] = 0;
  puVar1 = param_1 + 0x14;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *puVar1 = puVar1;
  param_1[0x15] = puVar1;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x18] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ebc180 @ 0x00ebc180 (SporeApp(V2).c:1705231)
undefined4 * FUN_00ebc180(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ebbf00(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ebc1a0 @ 0x00ebc1a0 (SporeApp(V2).c:1705243)
void FUN_00ebc1a0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x14;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00ebbcd0(puVar1,puVar1 + -0x14);
    }
    FUN_00ebbe30(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -0x50),
                 *(void **)((int)this + 4));
    FUN_00ebbc10(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x50;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x50;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00ebc255;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x50,"Simulator",0);
LAB_00ebc255: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00ebbdf0(puVar1,param_1,local_8);
  FUN_00ebb860((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00ebbcd0(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = FUN_00ebbdf0(param_1,puVar1,(void *)((int)this_00 + 0x50));
  FUN_00ebb860((int)param_1,(int)puVar1,(int)this_00 + 0x50);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x50 + (int)local_8);
  return;
}

// FUN_00ebc2f0 @ 0x00ebc2f0 (SporeApp(V2).c:1705303) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00ebc2f0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x1a0);
  extern uint LAB_00ebcc32();
  undefined4 stack0xfffffe74;
  undefined4 stack0xfffffef4;
  void *pvVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  undefined2 uVar5;
  short sVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  int *piVar10;
  float *pfVar11;
  int iVar12;
  void *pvVar13;
  char *pcVar14;
  undefined4 *puVar15;
  int **ppiVar16;
  int *piVar17;
  int *piVar18;
  uint unaff_ESI;
  undefined4 *puVar19;
  bool bVar20;
  float10 fVar21;
  float fVar22;
  float *pfVar23;
  int **ppiVar24;
  uint uVar25;
#define piStack_1a0 GHIDRA_FVAR(int *, 0x1a0)
#define fStack_19c GHIDRA_FVAR(float, 0x19c)
#define puStack_198 GHIDRA_FVAR(undefined1 *, 0x198)
#define uStack_184 GHIDRA_FVAR(undefined4, 0x184)
#define fStack_180 GHIDRA_FVAR(float, 0x180)
#define fStack_17c GHIDRA_FVAR(float, 0x17c)
#define fStack_178 GHIDRA_FVAR(float, 0x178)
#define iStack_174 GHIDRA_FVAR(int, 0x174)
#define local_170 GHIDRA_FVAR(int *, 0x170)
#define pvStack_16c GHIDRA_FVAR(void *, 0x16c)
#define pvStack_168 GHIDRA_FVAR(void *, 0x168)
#define piStack_164 GHIDRA_FVAR(int *, 0x164)
#define pvStack_160 GHIDRA_FVAR(void *, 0x160)
#define pvStack_15c GHIDRA_FVAR(void *, 0x15c)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define puStack_154 GHIDRA_FVAR(undefined4 *, 0x154)
#define uStack_150 GHIDRA_FVAR(uint, 0x150)
#define local_14c GHIDRA_FVAR(char *, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float *, 0x13c)
#define puStack_138 GHIDRA_FVAR(undefined4 *, 0x138)
#define iStack_134 GHIDRA_FVAR(int, 0x134)
#define pfStack_130 GHIDRA_FVAR(float *, 0x130)
#define iStack_12c GHIDRA_FVAR(int, 0x12c)
#define apuStack_128 GHIDRA_FARR(undefined4 *, [5], 0x128)
#define auStack_114 GHIDRA_FARR(uint, [2], 0x114)
#define uStack_10c GHIDRA_FVAR(uint, 0x10c)
#define sStack_10a GHIDRA_FVAR(short, 0x10a)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined4, 0xfc)
#define auStack_f8 GHIDRA_FARR(undefined4, [9], 0xf8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define piStack_a4 GHIDRA_FVAR(int *, 0xa4)
#define piStack_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FARR(undefined1, [8], 0x9c)
#define piStack_94 GHIDRA_FVAR(int *, 0x94)
#define piStack_90 GHIDRA_FVAR(int *, 0x90)
#define puStack_8c GHIDRA_FVAR(undefined1 *, 0x8c)
#define piStack_84 GHIDRA_FVAR(int *, 0x84)
#define aiStack_7c GHIDRA_FARR(int, [12], 0x7c)
#define auStack_4c GHIDRA_FARR(undefined4, [2], 0x4c)
#define auStack_44 GHIDRA_FARR(undefined4, [2], 0x44)
#define auStack_3c GHIDRA_FARR(undefined1, [32], 0x3c)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
  
  local_170 = (int *)0x0;
  if (param_1 == (int *)0x0) {
    uVar9 = 0;
    local_148 = 0.0;
    local_14c = (char *)0x0;
    piVar10 = (int *)0x0;
  }
  else {
    puStack_198 = (undefined1 *)0x1186577;
    fStack_19c = 2.1651335e-38;
    (**(code **)(*param_1 + 0x5c))((void *)(param_1));
    fStack_19c = -6.537563e-10;
    piStack_1a0 = (int *)0xebc32b;
    uVar9 = (**(code **)(*param_1 + 0x5c))((void *)(param_1));
    piStack_1a0 = (int *)0xce9f6639;
    uStack_150 = uVar9;
    fStack_158 = (float)(**(code **)(*param_1 + 0x5c))((void *)(param_1));
    piVar10 = (int *)(**(code **)(*param_1 + 0x5c))((void *)(param_1), 0x1186577);
  }
  puStack_198 = local_9c;
  fStack_19c = 2.1651454e-38;
  pfVar11 = (float *)(**(code **)(*piVar10 + 0x6c))((void *)(piVar10));
  local_170 = (int *)ghidra_f2p(((*pfVar11 + pfVar11[3]) * 0.5));
  pvStack_16c = (void *)ghidra_f2p(((pfVar11[4] + pfVar11[1]) * 0.5));
  pvStack_168 = (void *)ghidra_f2p(((pfVar11[5] + pfVar11[2]) * 0.5));
  fStack_19c = 2.1651594e-38;
  piStack_164 = local_170;
  pvStack_160 = pvStack_16c;
  pvStack_15c = pvStack_168;
  iVar12 = (**(code **)(*piVar10 + 0x68))((void *)(piVar10));
  fStack_178 = (*(float *)(iVar12 + 0x14) - *(float *)(iVar12 + 8)) * 0.5;
  bVar20 = false;
  if (uVar9 != 0) {
    bVar20 = *(int *)(uVar9 + 0x714) == 0;
    fStack_19c = 2.1651694e-38;
    fVar21 = FUN_00c3be10(uVar9);
    fStack_178 = (float)fVar21;
  }
  if (uStack_150 != 0) {
    if (*(char *)(uStack_150 + 0x137) == '\0') {
      return;
    }
    bVar20 = (bool)((byte)(*(uint *)(uStack_150 + 0xb58) >> 9) & 1);
  }
  fStack_19c = 2.165178e-38;
  piVar10 = (int *)SP_ModelManager();
  fStack_19c = 0.0;
  piStack_1a0 = (int *)0x6086e65;
  uVar9 = (**(code **)(*piVar10 + 0x28))((void *)(piVar10));
  uVar25 = 0x3fbae24;
  piVar10 = (int *)(**(code **)(*piVar10 + 0x1c))((void *)(piVar10));
  auStack_114[0] = 0;
  auStack_114[1] = 0;
  uStack_10c = 0;
  fStack_108 = 0.0;
  fStack_104 = 0.0;
  fStack_100 = (float)CONCAT22(GHIDRA_PART(ushort, fStack_100, 2),1);
  if (uVar9 < 0x40) {
    auStack_114[uVar9 >> 5] = auStack_114[uVar9 >> 5] | 1 << ((byte)uVar9 & 0x1f);
  }
  piStack_94 = aiStack_7c;
  puStack_8c = auStack_3c;
  ppiVar24 = &local_170;
  piStack_90 = piStack_94;
  piStack_84 = piStack_94;
  (**(code **)(*piVar10 + 0x38))((void *)(piVar10), ppiVar24,uStack_184,&piStack_94,auStack_114);
  if (piStack_a4 != piStack_a0) {
    pfVar11 = &fStack_180;
    pfVar23 = &fStack_bc;
    pvVar13 = (void *)FUN_00b3d350();
    pfVar11 = (float *)FUN_00b7f190(pvVar13,pfVar23,pfVar11);
    FUN_0059c190(auStack_44,pfVar11);
    if (piStack_a4 != piStack_a0) {
      iStack_12c = (-(uint)(bVar20 != false) & 0xff549b63) + 0x6932a26;
      piVar10 = piStack_a4;
      do {
        piVar4 = (int *)*piVar10;
        uStack_150 = uStack_150 & 0xffffff00;
        local_170 = piVar4;
        FUN_00ebbe70((void *)((int)pvStack_15c + 0x30),auStack_4c,(uint *)&local_170);
        local_148 = (float)piVar4[3] - fStack_180;
        fStack_144 = (float)piVar4[4] - fStack_17c;
        fStack_140 = (float)piVar4[5] - fStack_178;
        puStack_198 = (undefined1 *)ghidra_f2p(
                      SQRT(fStack_140 * fStack_140 + fStack_144 * fStack_144 + local_148 * local_148
                          ));
        if (ghidra_p2f((void *)(puStack_198)) <= 1.5258789e-05) {
          pfVar11 = &fStack_c8;
          puStack_198 = (undefined1 *)ghidra_f2p(
                        (1.0 / SQRT(fStack_17c * fStack_17c + fStack_178 * fStack_178 +
                                    fStack_180 * fStack_180)));
          fStack_c8 = -(ghidra_p2f((void *)(puStack_198)) * fStack_180);
          fStack_c4 = -(fStack_17c * ghidra_p2f((void *)(puStack_198)));
          fStack_c0 = -(fStack_178 * ghidra_p2f((void *)(puStack_198)));
        }
        else {
          fVar22 = 1.0 / ghidra_p2f((void *)(puStack_198));
          fStack_d4 = fVar22 * local_148;
          fStack_d0 = fStack_144 * fVar22;
          fStack_cc = fStack_140 * fVar22;
          pfVar11 = &fStack_d4;
        }
        fVar22 = *pfVar11;
        fVar2 = pfVar11[1];
        fVar3 = pfVar11[2];
        fVar21 = (float10)(**(code **)(*piStack_1c + 0x58))((void *)(piStack_1c));
        puStack_198 = (undefined1 *)ghidra_f2p((float)fVar21);
        fStack_19c = 0.0;
        cVar8 = '\0';
        uVar25 = uVar25 & 0xffffff;
        pvStack_160 = (void *)0x3f800000;
        fStack_158 = 1.0;
        if ((((int *)piVar4[0x24] != (int *)0x0) &&
            (cVar7 = (**(code **)(*(int *)piVar4[0x24] + 0x24))(0x61329ab,&pfStack_130),
            cVar7 != '\0')) && (*(short *)((int)pfStack_130 + 0x12) == 0xd)) {
          pfVar11 = pfStack_130;
          if (((uint)pfStack_130[4] & 0x30) != 0) {
            pfVar11 = (float *)ghidra_f2p(*pfStack_130);
          }
          fStack_19c = *pfVar11;
        }
        if ((((int *)piVar4[0x24] != (int *)0x0) &&
            (cVar7 = (**(code **)(*(int *)piVar4[0x24] + 0x24))(0x7a143d4,&puStack_154),
            cVar7 != '\0')) && (*(short *)((int)puStack_154 + 0x12) == 1)) {
          puVar15 = puStack_154;
          if ((*(byte *)(puStack_154 + 4) & 0x30) != 0) {
            puVar15 = (undefined4 *)*puStack_154;
          }
          uVar25 = CONCAT13(*(undefined1 *)puVar15,(int3)uVar25);
        }
        if ((((int *)piVar4[0x24] != (int *)0x0) &&
            (cVar7 = (**(code **)(*(int *)piVar4[0x24] + 0x24))(0x7a143d8,&local_14c), cVar7 != '\0'
            )) && (*(short *)(local_14c + 0x12) == 1)) {
          pcVar14 = local_14c;
          if ((local_14c[0x10] & 0x30U) != 0) {
            pcVar14 = *(char **)local_14c;
          }
          cVar8 = *pcVar14;
        }
        if ((((int *)piVar4[0x24] != (int *)0x0) &&
            (cVar7 = (**(code **)(*(int *)piVar4[0x24] + 0x24))(0x7a143db,&puStack_138),
            cVar7 != '\0')) && (*(short *)((int)puStack_138 + 0x12) == 0xd)) {
          puVar15 = puStack_138;
          if ((*(byte *)(puStack_138 + 4) & 0x30) != 0) {
            puVar15 = (undefined4 *)*puStack_138;
          }
          pvStack_160 = (void *)*puVar15;
        }
        if ((((int *)piVar4[0x24] != (int *)0x0) &&
            (cVar7 = (**(code **)(*(int *)piVar4[0x24] + 0x24))(0x7a14405,&local_13c), cVar7 != '\0'
            )) && (*(short *)((int)local_13c + 0x12) == 0xd)) {
          pfVar11 = local_13c;
          if (((uint)local_13c[4] & 0x30) != 0) {
            pfVar11 = (float *)ghidra_f2p(*local_13c);
          }
          fStack_158 = *pfVar11;
        }
        pvVar13 = pvStack_16c;
        cVar7 = (char)(uVar25 >> 0x18);
        if (cVar7 != '\0') {
          fStack_19c = fStack_19c * fStack_18;
        }
        if (cVar8 != '\0') {
          fStack_19c = fStack_19c * ghidra_p2f((void *)(puStack_198));
        }
        if ((char)(uVar25 >> 0x10) == '\0') {
          fStack_19c = ghidra_p2f((void *)(pvStack_160)) * fStack_19c;
        }
        if (pvStack_16c != (void *)0x0) {
          fStack_19c = fStack_158 * fStack_19c;
        }
        if ((cVar7 != '\0') && (fStack_19c != 0.0)) {
          (**(code **)(*piStack_1c + 0x18))((void *)(piStack_1c), fStack_19c,0xffffffff,8,&stack0xfffffe74,0);
        }
        pvVar1 = pvStack_168;
        if ((((pvStack_168 != (void *)0x0) && ((int *)piVar4[0x24] != (int *)0x0)) &&
            (cVar8 = (**(code **)(*(int *)piVar4[0x24] + 0x24))(0x60b0498,apuStack_128),
            cVar8 != '\0')) && (*(short *)((int)apuStack_128[0] + 0x12) == 0xd)) {
          pfVar11 = (float *)FUN_0041ea70(apuStack_128[0]);
          if (*pfVar11 != 0.0) {
            fStack_b4 = -*pfVar11;
            fStack_bc = fVar22 * fStack_b4;
            fStack_b8 = fVar2 * fStack_b4;
            fStack_b4 = fVar3 * fStack_b4;
            FUN_00c37f70(pvVar1,&fStack_bc,fStack_18);
          }
        }
        if (pvVar13 != (void *)0x0) {
          puStack_198 = (undefined1 *)0x0;
          FUN_006a12a0((int *)piVar4[0x24],0x7a13cca,&puStack_198,ppiVar24,uStack_184);
          if (puStack_198 != (undefined1 *)0x0) {
            FUN_00c0bf10(pvVar13,0,0x20000,0x1000,0,0x3f800000,0,0x4000000,(uint)puStack_198,0,
                         (int *)0x0,'\0');
          }
        }
        iStack_174 = 0;
        FUN_006a12a0((int *)piVar4[0x24],iStack_12c,&iStack_174,ppiVar24,uStack_184);
        pvVar13 = pvStack_15c;
        if (iStack_174 != 0) {
          pvVar1 = (void *)((int)pvStack_15c + 0x4c);
          sym_1_find_5c3d00(pvVar1,&iStack_134,(uint *)&local_170);
          if (iStack_134 == (int)pvVar13 + 0x50) {
            unaff_ESI = unaff_ESI | 1;
            piStack_164 = (int *)0x0;
            ppiVar16 = &piStack_164;
          }
          else {
            ppiVar16 = (int **)(iStack_134 + 0x14);
          }
          piVar4 = piStack_164;
          piStack_1a0 = *ppiVar16;
          if (piStack_1a0 != (int *)0x0) {
            (**(code **)*piStack_1a0)((void *)(piStack_1a0));
          }
          if (((unaff_ESI & 1) != 0) && (unaff_ESI = 0, piVar4 != (int *)0x0)) {
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
          if (piStack_1a0 == (int *)0x0) {
            piVar17 = (int *)FUN_0067ddd0();
            piVar4 = piStack_1a0;
            if (piStack_1a0 != (int *)0x0) {
              piStack_1a0 = (int *)0x0;
              (**(code **)(*piVar4 + 4))((void *)(piVar4));
            }
            cVar8 = (**(code **)(*piVar17 + 0x2c))((void *)(piVar17), iStack_174,0,&piStack_1a0);
            if (cVar8 != '\0') {
              piVar18 = FUN_00dd85c0(pvVar1,(uint *)&local_170);
              piVar17 = piStack_1a0;
              piVar4 = (int *)*piVar18;
              if (piStack_1a0 != piVar4) {
                if (piStack_1a0 != (int *)0x0) {
                  (**(code **)*piStack_1a0)((void *)(piStack_1a0));
                }
                *piVar18 = (int)piVar17;
                if (piVar4 != (int *)0x0) {
                  (**(code **)(*piVar4 + 4))((void *)(piVar4));
                }
              }
            }
            if (((char)(uVar25 >> 0x18) == '\0') && (fStack_19c != 0.0)) {
              (**(code **)(*piStack_1c + 0x18))((void *)(piStack_1c), fStack_19c,0xffffffff,8,&stack0xfffffe74,0);
            }
            if (piStack_1a0 == (int *)0x0) goto LAB_00ebcc32;
          }
          cVar8 = (**(code **)(*piStack_1a0 + 0x10))((void *)(piStack_1a0));
          if (cVar8 == '\0') {
            (**(code **)(*piStack_1a0 + 8))((void *)(piStack_1a0), 0);
          }
          fStack_108 = (float)DAT_016c7440;
          fStack_104 = (float)DAT_016c7444;
          fStack_100 = (float)DAT_016c7448;
          uStack_10c = 0;
          uStack_fc = 0x3f800000;
          FUN_0041cb40(auStack_f8,&DAT_016c741c);
          sVar6 = sStack_10a;
          uVar5 = (undefined2)uStack_10c;
          fStack_104 = fStack_17c;
          fStack_100 = fStack_178;
          uStack_10c = CONCAT22(sStack_10a + 1,uVar5) | 4;
          fStack_108 = fStack_180;
          puVar15 = auStack_44;
          puVar19 = auStack_f8;
          for (iVar12 = 9; iVar12 != 0; iVar12 = iVar12 + -1) {
            *puVar19 = *puVar15;
            puVar15 = puVar15 + 1;
            puVar19 = puVar19 + 1;
          }
          uStack_10c = CONCAT22(sVar6 + 2,uVar5) | 6;
          (**(code **)(*piStack_1a0 + 0x18))((void *)(piStack_1a0), &stack0xfffffef4);
          if (piStack_1a0 != (int *)0x0) {
            (**(code **)(*piStack_1a0 + 4))((void *)(piStack_1a0));
          }
        }
LAB_00ebcc32: ;
        piVar10 = piVar10 + 1;
      } while (piVar10 != piStack_a0);
    }
  }
  if ((piStack_a4 != (int *)0x0) && (piStack_a4 != piStack_94)) {
    FUN_00f47380((int)piStack_a4);
  }
  return;
}
#undef piStack_1a0
#undef fStack_19c
#undef puStack_198
#undef uStack_184
#undef fStack_180
#undef fStack_17c
#undef fStack_178
#undef iStack_174
#undef local_170
#undef pvStack_16c
#undef pvStack_168
#undef piStack_164
#undef pvStack_160
#undef pvStack_15c
#undef fStack_158
#undef puStack_154
#undef uStack_150
#undef local_14c
#undef local_148
#undef fStack_144
#undef fStack_140
#undef local_13c
#undef puStack_138
#undef iStack_134
#undef pfStack_130
#undef iStack_12c
#undef apuStack_128
#undef auStack_114
#undef uStack_10c
#undef sStack_10a
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef uStack_fc
#undef auStack_f8
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef piStack_a4
#undef piStack_a0
#undef local_9c
#undef piStack_94
#undef piStack_90
#undef puStack_8c
#undef piStack_84
#undef aiStack_7c
#undef auStack_4c
#undef auStack_44
#undef auStack_3c
#undef piStack_1c
#undef fStack_18

// FUN_00ebcc80 @ 0x00ebcc80 (SporeApp(V2).c:1705676) [ci_lift, code_label, frame, vcall_this]
#undef DAT_015a95e8
#undef DAT_015a95ec
#define DAT_015a95e8 (*(undefined4 *)GIMG(0x15a95e8))
#define DAT_015a95ec (*(undefined4 *)GIMG(0x15a95ec))
void FUN_00ebcc80_ghidra(void *param_1, double param_2_)
{
  GHIDRA_FRAME(0xd8);
  float param_2 = (float)param_2_;
  extern uint LAB_00ebd16f();
  undefined *puVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  void *pvVar7;
  undefined4 uVar8;
  undefined **ppuVar9;
  float *pfVar10;
  int **ppiVar11;
  int *piVar12;
  int *piVar13;
  undefined4 *puVar14;
  undefined **ppuVar15;
  undefined4 *puVar16;
  float10 fVar17;
  float *pfVar18;
#define piStack_d4 GHIDRA_FVAR(int *, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(uint, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define iStack_c4 GHIDRA_FVAR(int, 0xc4)
#define uStack_c0 GHIDRA_FVAR(uint, 0xc0)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define ppuStack_b8 GHIDRA_FVAR(undefined **, 0xb8)
#define piStack_b4 GHIDRA_FVAR(int *, 0xb4)
#define iStack_b0 GHIDRA_FVAR(int, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define uStack_a8 GHIDRA_FVAR(uint, 0xa8)
#define iStack_a4 GHIDRA_FVAR(int, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define iStack_9c GHIDRA_FVAR(int, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define uStack_80 GHIDRA_FVAR(ushort, 0x80)
#define sStack_7e GHIDRA_FVAR(short, 0x7e)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define auStack_6c GHIDRA_FARR(undefined4, [9], 0x6c)
#define auStack_48 GHIDRA_FARR(undefined4, [2], 0x48)
#define afStack_40 GHIDRA_FARR(float, [3], 0x40)
#define auStack_34 GHIDRA_FARR(undefined4, [4], 0x34)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_cc = 0;
  iVar4 = FUN_010212a0();
  iVar5 = iVar4;
  FUN_00b3d430();
  iVar5 = FUN_00bbc670(iVar5);
  if (iVar5 == 0) {
    pfVar6 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
    pfVar10 = pfVar6;
    pvVar7 = (void *)FUN_00b3d350();
    uVar8 = FUN_00b7e3e0(pvVar7,pfVar10);
    uStack_c0 = (uint)((char)uVar8 != '\0') * 8 + 8;
    if (*(float *)(iVar4 + 0xb4) <= DAT_015a95ec) {
      if (DAT_015a95e8 <= *(float *)(iVar4 + 0xb4)) {
        uStack_c0 = uStack_c0 | 2;
      }
      else {
        uStack_c0 = uStack_c0 | 4;
      }
    }
    else {
      uStack_c0 = uStack_c0 | 1;
    }
    if (*(float *)(iVar4 + 0xb0) <= DAT_015a95ec) {
      if (DAT_015a95e8 <= *(float *)(iVar4 + 0xb0)) {
        uStack_c0 = uStack_c0 | 0x40;
      }
      else {
        uStack_c0 = uStack_c0 | 0x80;
      }
    }
    else {
      uStack_c0 = uStack_c0 | 0x20;
    }
    iStack_9c = *(int *)((int)param_1 + 0x714);
    if ((iStack_9c == 0) || (bVar2 = false, iStack_9c == 3)) {
      bVar2 = true;
    }
    fVar17 = (float10)(**(code **)(*(int *)((int)param_1 + 0x508) + 0x58))((void *)((int)param_1 + 0x508));
    fStack_ac = (float)fVar17;
    ppuVar9 = FUN_010408b0();
    ppuVar15 = ppuVar9 + 6;
    iStack_b0 = ((int)ppuVar9[7] - (int)ppuVar9[6]) / 0x54;
    if (0 < iStack_b0) {
      iStack_c4 = 0;
      ppuStack_b8 = ppuVar15;
      do {
        iVar5 = iStack_c4;
        puVar1 = *ppuVar15;
        if ((*(int *)(puVar1 + iStack_c4 + 0x14) == 0) &&
           ((*(uint *)(puVar1 + iStack_c4 + 0x10) & uStack_c0) == uStack_c0)) {
          pfVar10 = afStack_40;
          fStack_d0 = SQRT(*pfVar6 * *pfVar6 + pfVar6[1] * pfVar6[1] + pfVar6[2] * pfVar6[2]);
          pfVar18 = pfVar6;
          pvVar7 = (void *)FUN_00b3d350();
          pfVar10 = (float *)FUN_00b81630(pvVar7,pfVar10,pfVar18);
          if (fStack_d0 -
              SQRT(*pfVar10 * *pfVar10 + pfVar10[1] * pfVar10[1] + pfVar10[2] * pfVar10[2]) <
              *(float *)(puVar1 + iVar5 + 0x1c)) {
            fStack_90 = 1.0 / -fStack_d0;
            fStack_98 = *pfVar6 * fStack_90;
            fStack_94 = pfVar6[1] * fStack_90;
            fStack_90 = pfVar6[2] * fStack_90;
            fStack_c8 = *(float *)(puVar1 + iVar5 + 0x38);
            if (puVar1[iVar5 + 0x3d] != '\0') {
              fStack_c8 = fStack_c8 * fStack_ac;
            }
            if (!bVar2) {
              fStack_c8 = *(float *)(puVar1 + iVar5 + 0x40) * fStack_c8;
            }
            if ((puVar1[iVar5 + 0x3c] != '\0') && (fStack_c8 != 0.0)) {
              (**(code **)(*(int *)((int)param_1 + 0x508) + 0x18))
                        ((void *)((int)param_1 + 0x508), fStack_c8 * param_2,0xffffffff,8,&fStack_98,0);
            }
            if (*(float *)(puVar1 + iVar5 + 0x4c) != 0.0) {
              fStack_a0 = *pfVar6;
              fStack_d0 = 1.0 / SQRT(fStack_a0 * fStack_a0 +
                                     pfVar6[1] * pfVar6[1] + pfVar6[2] * pfVar6[2]);
              fStack_84 = *(float *)(puVar1 + iVar5 + 0x4c);
              fStack_8c = fStack_84 * fStack_a0 * fStack_d0;
              fStack_88 = fStack_84 * pfVar6[1] * fStack_d0;
              fStack_84 = fStack_84 * pfVar6[2] * fStack_d0;
              FUN_00c37f70(param_1,&fStack_8c,param_2);
            }
            fStack_d0 = (float)(**(code **)(*(int *)((int)param_1 + 0x34) + 0xac))((void *)((int)param_1 + 0x34));
            iVar4 = local_bc;
            uStack_a8 = uStack_a8 & 0xffffff00;
            FUN_00ebbe70((void *)(local_bc + 0x30),auStack_48,(uint *)&fStack_d0);
            sym_1_find_5c3d00((void *)(iVar4 + 0x4c),&iStack_a4,(uint *)&fStack_d0);
            if (iStack_a4 == iVar4 + 0x50) {
              local_cc = local_cc | 1;
              piStack_b4 = (int *)0x0;
              ppiVar11 = &piStack_b4;
            }
            else {
              ppiVar11 = (int **)(iStack_a4 + 0x14);
            }
            piVar13 = piStack_b4;
            piStack_d4 = *ppiVar11;
            if (piStack_d4 != (int *)0x0) {
              (**(code **)*piStack_d4)((void *)(piStack_d4));
            }
            if (((local_cc & 1) != 0) && (local_cc = local_cc & 0xfffffffe, piVar13 != (int *)0x0))
            {
              (**(code **)(*piVar13 + 4))((void *)(piVar13));
            }
            if (piStack_d4 == (int *)0x0) {
              if (iStack_9c == 0) {
                uVar8 = *(undefined4 *)(puVar1 + iVar5 + 4);
              }
              else {
                uVar8 = *(undefined4 *)(puVar1 + iVar5 + 8);
              }
              piVar12 = (int *)FUN_0067ddd0();
              piVar13 = piStack_d4;
              if (piStack_d4 != (int *)0x0) {
                piStack_d4 = (int *)0x0;
                (**(code **)(*piVar13 + 4))((void *)(piVar13));
              }
              cVar3 = (**(code **)(*piVar12 + 0x2c))((void *)(piVar12), uVar8,0,&piStack_d4);
              if (cVar3 != '\0') {
                ppiVar11 = &piStack_d4;
                piVar13 = FUN_00dd85c0((void *)(local_bc + 0x4c),(uint *)&fStack_d0);
                FUN_00ac9480(piVar13,(int *)ppiVar11);
              }
              if ((puVar1[iVar5 + 0x3c] == '\0') && (fStack_c8 != 0.0)) {
                (**(code **)(*(int *)((int)param_1 + 0x508) + 0x18))
                          ((void *)((int)param_1 + 0x508), fStack_c8,0xffffffff,8,&fStack_98,0);
              }
              ppuVar15 = ppuStack_b8;
              if (piStack_d4 == (int *)0x0) goto LAB_00ebd16f;
            }
            cVar3 = (**(code **)(*piStack_d4 + 0x10))((void *)(piStack_d4));
            if (cVar3 == '\0') {
              (**(code **)(*piStack_d4 + 8))((void *)(piStack_d4), 0);
            }
            FUN_00434040(&uStack_80);
            fStack_7c = *pfVar6;
            fStack_78 = pfVar6[1];
            fStack_74 = pfVar6[2];
            uStack_80 = uStack_80 | 4;
            sStack_7e = sStack_7e + 1;
            puVar14 = auStack_34;
            pfVar10 = pfVar6;
            pvVar7 = (void *)FUN_00b3d350();
            pfVar10 = (float *)FUN_00b7f190(pvVar7,puVar14,pfVar10);
            puVar14 = FUN_0059c190(auStack_24,pfVar10);
            puVar16 = auStack_6c;
            for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar16 = *puVar14;
              puVar14 = puVar14 + 1;
              puVar16 = puVar16 + 1;
            }
            uStack_80 = uStack_80 | 2;
            sStack_7e = sStack_7e + 1;
            (**(code **)(*piStack_d4 + 0x18))((void *)(piStack_d4), &uStack_80);
            if (piStack_d4 != (int *)0x0) {
              (**(code **)(*piStack_d4 + 4))((void *)(piStack_d4));
            }
          }
        }
LAB_00ebd16f: ;
        iStack_c4 = iStack_c4 + 0x54;
        iStack_b0 = iStack_b0 + -1;
      } while (iStack_b0 != 0);
    }
  }
  return;
}
#undef piStack_d4
#undef fStack_d0
#undef local_cc
#undef fStack_c8
#undef iStack_c4
#undef uStack_c0
#undef local_bc
#undef ppuStack_b8
#undef piStack_b4
#undef iStack_b0
#undef fStack_ac
#undef uStack_a8
#undef iStack_a4
#undef fStack_a0
#undef iStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef uStack_80
#undef sStack_7e
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef auStack_6c
#undef auStack_48
#undef afStack_40
#undef auStack_34
#undef auStack_24
#undef DAT_015a95e8
#undef DAT_015a95ec
#define DAT_015a95e8 (*(float *)GIMG(0x15a95e8))
#define DAT_015a95ec (*(float *)GIMG(0x15a95ec))

// FUN_00ebd190 @ 0x00ebd190 (SporeApp(V2).c:1705900) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00ebd190_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x50);
  uint uVar1;
#define local_50 GHIDRA_FARR(undefined4, [10], 0x50)
#define local_28 GHIDRA_FARR(undefined4, [8], 0x28)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  uVar1 = *(uint *)((int)param_1 + 4);
  if (uVar1 < *(uint *)((int)param_1 + 8)) {
    *(uint *)((int)param_1 + 4) = uVar1 + 0x50;
    if (uVar1 != 0) {
      FUN_00b63890((undefined4 *)(uVar1 + 0x28));
      *(undefined4 *)(uVar1 + 0x48) = 0;
      *(undefined4 *)(uVar1 + 0x4c) = 0;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    FUN_00b63890(local_28);
    local_8 = (int *)0x0;
    local_4 = (int *)0x0;
    FUN_00ebc1a0(param_1,*(undefined4 **)((int)param_1 + 4),local_50);
    if (local_4 != (int *)0x0) {
      (**(code **)(*local_4 + 4))((void *)(local_4));
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
    FUN_00b638b0(local_28);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_50
#undef local_28
#undef local_8
#undef local_4

// FUN_00ebd220 @ 0x00ebd220 (SporeApp(V2).c:1705937) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015a95e8
#undef DAT_015a95ec
#define DAT_015a95e8 (*(undefined4 *)GIMG(0x15a95e8))
#define DAT_015a95ec (*(undefined4 *)GIMG(0x15a95ec))
void FUN_00ebd220_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff4;
  char cVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  void *this;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *unaff_ESI;
  uint uVar6;
  int iVar7;
  undefined *puVar8;
  int *piVar9;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_1;
  ppuVar2 = FUN_010408b0();
  FUN_010414c0(ppuVar2);
  uVar6 = ((int)ppuVar2[7] - (int)ppuVar2[6]) / 0x54;
  FUN_00bf7760((int *)(param_1 + 0x1c),uVar6);
  if (0 < (int)uVar6) {
    iVar7 = 0;
    do {
      FUN_00bc3130(*(int *)(param_1 + 0x1c) + iVar7);
      iVar7 = iVar7 + 0x20;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c05) {
    DAT_015a95e8 = 0x3e4ccccd;
    DAT_015a95ec = 0x3f4ccccd;
  }
  else {
    puVar3 = puVar3 + -0x1654c10;
    if (puVar3 == (undefined *)0x0) {
      puVar8 = &DAT_01654c10;
      this = (void *)FUN_00b3d320();
      piVar4 = (int *)FUN_00b1daf0(this,puVar8,(char)puVar3);
      if (piVar4 != (int *)0x0) {
        piVar9 = &local_4;
        cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x7a8f88b);
        if ((cVar1 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
          puVar5 = FUN_0041ea70(unaff_ESI);
          DAT_015a95e8 = *puVar5;
        }
        cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x7a8f88d,&stack0xfffffff4);
        if ((cVar1 != '\0') && (*(short *)((int)piVar9 + 0x12) == 0xd)) {
          puVar5 = FUN_0041ea70(piVar9);
          DAT_015a95ec = *puVar5;
          return;
        }
      }
    }
  }
  return;
}
#undef local_4
#undef DAT_015a95e8
#undef DAT_015a95ec
#define DAT_015a95e8 (*(float *)GIMG(0x15a95e8))
#define DAT_015a95ec (*(float *)GIMG(0x15a95ec))

// FUN_00ebd340 @ 0x00ebd340 (SporeApp(V2).c:1706000) [vcall_this]
void FUN_00ebd340(int param_1)
{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 8);
  if (iVar4 != *(int *)(param_1 + 0xc)) {
    do {
      if (*(int **)(iVar4 + 0x48) != (int *)0x0) {
        (**(code **)(**(int **)(iVar4 + 0x48) + 0xc))((void *)(*(int *)(iVar4 + 0x48)), 1);
      }
      if (*(int **)(iVar4 + 0x4c) != (int *)0x0) {
        (**(code **)(**(int **)(iVar4 + 0x4c) + 0xc))((void *)(*(int *)(iVar4 + 0x4c)), 1);
      }
      iVar4 = iVar4 + 0x50;
    } while (iVar4 != *(int *)(param_1 + 0xc));
  }
  iVar4 = *(int *)(param_1 + 0xc);
  uVar1 = *(uint *)(param_1 + 8);
  FUN_00ebb820(uVar1,*(uint *)(param_1 + 0xc));
  iVar4 = (int)((ulonglong)((longlong)(int)(iVar4 - uVar1) * -0x66666667) >> 0x20);
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + ((iVar4 >> 5) - (iVar4 >> 0x1f)) * 0x50;
  puVar3 = *(undefined4 **)(param_1 + 0x3c);
  while (puVar3 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar3);
    puVar2 = (undefined4 *)puVar3[1];
    FUN_00f47380((int)puVar3);
    puVar3 = puVar2;
  }
  iVar4 = param_1 + 0x34;
  *(int *)(param_1 + 0x38) = iVar4;
  *(int *)iVar4 = iVar4;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  FUN_00ebbf60(param_1);
  return;
}

// FUN_00ebd420 @ 0x00ebd420 (SporeApp(V2).c:1706046) [ci_lift, code_label, frame, vcall_this]
#undef DAT_015a95e8
#undef DAT_015a95ec
#undef _DAT_015a9608
#define DAT_015a95e8 (*(undefined4 *)GIMG(0x15a95e8))
#define DAT_015a95ec (*(undefined4 *)GIMG(0x15a95ec))
#define _DAT_015a9608 (*(undefined4 *)GIMG(0x15a9608))
void FUN_00ebd420_ghidra(int param_1)
{
  GHIDRA_FRAME(0x160);
  extern uint LAB_00ebdbf3();
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined **ppuVar4;
  void *pvVar5;
  float *pfVar6;
  undefined4 uVar7;
  undefined *puVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  ulonglong uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float *pfVar18;
#define local_15c GHIDRA_FVAR(float, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FVAR(int *, 0x150)
#define local_149 GHIDRA_FVAR(char, 0x149)
#define local_148 GHIDRA_FVAR(uint, 0x148)
#define local_144 GHIDRA_FVAR(int, 0x144)
#define local_140 GHIDRA_FVAR(int, 0x140)
#define local_13c GHIDRA_FVAR(int, 0x13c)
#define local_138 GHIDRA_FVAR(int, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(undefined **, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define uStack_d4 GHIDRA_FVAR(uint, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define uStack_cc GHIDRA_FVAR(uint, 0xcc)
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
#define uStack_98 GHIDRA_FVAR(ushort, 0x98)
#define sStack_96 GHIDRA_FVAR(short, 0x96)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define auStack_84 GHIDRA_FARR(undefined4, [9], 0x84)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_3c GHIDRA_FARR(float, [3], 0x3c)
#define local_30 GHIDRA_FARR(float, [3], 0x30)
#define local_24 GHIDRA_FARR(float, [3], 0x24)
#define auStack_18 GHIDRA_FARR(undefined4, [5], 0x18)
  
  local_138 = param_1;
  uVar2 = FUN_00ebb8b0();
  if ((char)uVar2 != '\0') {
    iVar3 = FUN_010212a0();
    if (*(float *)(iVar3 + 0xb4) <= DAT_015a95ec) {
      local_148 = 4;
      if (DAT_015a95e8 <= *(float *)(iVar3 + 0xb4)) {
        local_148 = 2;
      }
    }
    else {
      local_148 = 1;
    }
    if (*(float *)(iVar3 + 0xb0) <= DAT_015a95ec) {
      if (DAT_015a95e8 <= *(float *)(iVar3 + 0xb0)) {
        uVar2 = local_148 | 0x40;
      }
      else {
        uVar2 = local_148 | 0x80;
      }
    }
    else {
      uVar2 = local_148 | 0x20;
    }
    local_148 = uVar2;
    ppuVar4 = FUN_010408b0();
    local_100 = ppuVar4 + 6;
    local_13c = ((int)ppuVar4[7] - (int)ppuVar4[6]) / 0x54;
    if (0 < local_13c) {
      local_140 = 0;
      local_144 = 0;
      do {
        iVar3 = local_140;
        puVar12 = (undefined4 *)(*local_100 + local_144);
        if ((puVar12[5] != 0) && ((uVar2 & puVar12[4]) == uVar2)) {
          uVar14 = FUN_00bc3190(*(int *)(param_1 + 0x1c) + local_140);
          uVar10 = (uint)(uVar14 >> 0x20);
          local_d0 = (undefined4)uVar14;
          uStack_cc = uVar10 & 0x7fffffff;
          uStack_d4 = uVar10 & 0x80000000;
          local_d8 = 0;
          if ((float10)(float)puVar12[9] <
              (-(float10)(longlong)(((ulonglong)uVar10 & 0x80000000) << 0x20) +
              (float10)(uVar14 & 0x7fffffffffffffff)) * (float10)0.001) {
            FUN_00bc3130(*(int *)(param_1 + 0x1c) + iVar3);
            FUN_00ebb980(&local_bc,&local_a4);
            fVar17 = (float)puVar12[0xb];
            fVar15 = (float)puVar12[10];
            fVar16 = 0.0;
            local_15c = local_bc + fVar15 * local_a4;
            local_158 = local_b8 + local_a0 * fVar15;
            pfVar6 = &local_15c;
            pfVar18 = local_3c;
            local_154 = local_b4 + local_9c * fVar15;
            pvVar5 = (void *)FUN_00b3d350();
            pfVar6 = (float *)FUN_00b81780(pvVar5,pfVar18,pfVar6,fVar16,fVar17);
            local_15c = *pfVar6;
            local_158 = pfVar6[1];
            local_154 = pfVar6[2];
            pfVar6 = &local_15c;
            pfVar18 = local_30;
            pvVar5 = (void *)FUN_00b3d350();
            pfVar6 = (float *)FUN_00b81630(pvVar5,pfVar18,pfVar6);
            local_15c = *pfVar6;
            local_158 = pfVar6[1];
            local_154 = pfVar6[2];
            pfVar6 = &local_15c;
            pvVar5 = (void *)FUN_00b3d350();
            uVar7 = FUN_00b7e3e0(pvVar5,pfVar6);
            uVar2 = (uint)((char)uVar7 != '\0') * 8 + 8 | uVar2;
            if ((uVar2 & puVar12[4]) == uVar2) {
              local_149 = '\x01';
              if (((char)uVar7 == '\0') && ((puVar12[5] == 2 || (puVar12[5] == 3)))) {
                puVar8 = (undefined *)FUN_00b5b800();
                if (puVar8 == &DAT_01654c05) {
                  pvVar5 = (void *)FUN_00b3d300();
                  piVar9 = (int *)FUN_00ace2c0(pvVar5);
                  puVar11 = (undefined4 *)*piVar9;
                  if (puVar11 != (undefined4 *)piVar9[1]) {
                    do {
                      uVar7 = FUN_00bd9c30((void *)*puVar11,&local_15c,(float)puVar12[6]);
                      if ((char)uVar7 != '\0') goto LAB_00ebdbf3;
                      puVar11 = puVar11 + 1;
                    } while (puVar11 != (undefined4 *)piVar9[1]);
                  }
                }
                pfVar18 = (float *)0x0;
                cVar1 = '\0';
                uVar2 = 0x18;
                piVar9 = &local_60;
                pfVar6 = &local_15c;
                local_60 = 0;
                local_5c = 0;
                local_58 = 0;
                fVar15 = _DAT_015a9608;
                pvVar5 = (void *)FUN_00b3d3c0();
                FUN_00b79c30(pvVar5,pfVar6,piVar9,uVar2,fVar15,cVar1,pfVar18);
                if (local_60 != local_5c) {
                  local_149 = '\0';
                }
                if ((local_60 != 0) && (*(int *)(local_60 + -4) != 0)) {
                  FUN_00f47380(local_60);
                }
                if (local_149 != '\0') {
                  pfVar6 = &local_15c;
                  pfVar18 = &local_b0;
                  local_150 = (int *)ghidra_f2p((1.0 / SQRT(local_15c * local_15c +
                                                 local_158 * local_158 + local_154 * local_154)));
                  local_128 = ghidra_p2f((void *)(local_150)) * local_15c;
                  local_124 = local_158 * ghidra_p2f((void *)(local_150));
                  local_120 = local_154 * ghidra_p2f((void *)(local_150));
                  pvVar5 = (void *)FUN_00b3d350();
                  FUN_00b7e3b0(pvVar5,pfVar18,pfVar6);
                  if (0.707 <= local_a8 * local_120 + local_ac * local_124 + local_128 * local_b0)
                  goto LAB_00ebd817;
                }
              }
              else {
LAB_00ebd817: ;
                FUN_00ebd190((void *)(param_1 + 8));
                iVar3 = *(int *)(param_1 + 0xc);
                *(undefined4 **)(iVar3 + -0x50) = puVar12;
                local_150 = (int *)ghidra_f2p((1.0 / SQRT(local_15c * local_15c +
                                               local_158 * local_158 + local_154 * local_154)));
                local_134 = ghidra_p2f((void *)(local_150)) * local_15c;
                local_130 = local_158 * ghidra_p2f((void *)(local_150));
                local_12c = local_154 * ghidra_p2f((void *)(local_150));
                pfVar6 = (float *)FUN_006985b0(local_24,&local_134);
                local_110 = *pfVar6;
                local_dc = 1.0 / SQRT(local_110 * local_110 + pfVar6[1] * pfVar6[1] +
                                      pfVar6[2] * pfVar6[2]);
                local_e4 = local_110 * local_dc;
                local_e0 = local_dc * pfVar6[1];
                local_dc = local_dc * pfVar6[2];
                local_10c = local_dc * local_130 - local_e0 * local_12c;
                local_104 = local_e0 * local_134 - local_130 * local_e4;
                local_108 = local_12c * local_e4 - local_dc * local_134;
                local_150 = (int *)ghidra_f2p((1.0 / SQRT(local_10c * local_10c +
                                               local_108 * local_108 + local_104 * local_104)));
                local_fc = ghidra_p2f((void *)(local_150)) * local_10c;
                local_f8 = local_108 * ghidra_p2f((void *)(local_150));
                local_f4 = local_104 * ghidra_p2f((void *)(local_150));
                FUN_00ebbb40(&local_c4);
                local_e8 = local_dc * local_c4 + local_c0 * local_f4;
                local_ec = local_e0 * local_c4 + local_c0 * local_f8;
                local_f0 = local_c4 * local_e4 + local_c0 * local_fc;
                local_150 = (int *)ghidra_f2p((1.0 / SQRT(local_f0 * local_f0 +
                                               local_ec * local_ec + local_e8 * local_e8 + 1e-08)));
                local_114 = (float)puVar12[0x12];
                *(undefined4 *)(iVar3 + -0x4c) = 0;
                local_11c = local_114 * ghidra_p2f((void *)(local_150)) * local_f0;
                local_118 = local_ec * ghidra_p2f((void *)(local_150)) * local_114;
                local_114 = local_e8 * ghidra_p2f((void *)(local_150)) * local_114;
                *(float *)(iVar3 + -0x48) =
                     SQRT(local_15c * local_15c + local_158 * local_158 + local_154 * local_154) +
                     (float)puVar12[7];
                *(float *)(iVar3 + -0x44) = local_15c;
                *(float *)(iVar3 + -0x40) = local_158;
                *(float *)(iVar3 + -0x3c) = local_154;
                *(float *)(iVar3 + -0x38) = local_11c;
                *(float *)(iVar3 + -0x34) = local_118;
                *(float *)(iVar3 + -0x30) = local_114;
                FUN_00bc30f0(iVar3 + -0x28);
                local_150 = (int *)FUN_0067ddd0();
                piVar9 = *(int **)(iVar3 + -8);
                puVar11 = (undefined4 *)(iVar3 + -8);
                if (piVar9 != (int *)0x0) {
                  *puVar11 = 0;
                  (**(code **)(*piVar9 + 4))((void *)(piVar9));
                }
                cVar1 = (**(code **)(*local_150 + 0x2c))((void *)(local_150), *puVar12,0,puVar11);
                if (cVar1 == '\0') {
                  FUN_00ebbb10(param_1 + 8);
                  param_1 = local_138;
                }
                else {
                  FUN_00434040(&uStack_98);
                  uStack_88 = puVar12[8];
                  uStack_98 = uStack_98 | 4;
                  fStack_94 = local_15c;
                  sStack_96 = sStack_96 + 2;
                  pfVar6 = &local_15c;
                  fStack_90 = local_158;
                  puVar12 = auStack_18;
                  fStack_8c = local_154;
                  pvVar5 = (void *)FUN_00b3d350();
                  pfVar6 = (float *)FUN_00b7f190(pvVar5,puVar12,pfVar6);
                  puVar12 = FUN_0059c190(&local_60,pfVar6);
                  puVar13 = auStack_84;
                  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
                    *puVar13 = *puVar12;
                    puVar12 = puVar12 + 1;
                    puVar13 = puVar13 + 1;
                  }
                  uStack_98 = uStack_98 | 2;
                  sStack_96 = sStack_96 + 1;
                  (**(code **)(*(int *)*puVar11 + 0x18))((void *)(*puVar11), &uStack_98);
                  (**(code **)(*(int *)*puVar11 + 8))((void *)(*puVar11), 0);
                  param_1 = local_138;
                }
              }
            }
          }
        }
LAB_00ebdbf3: ;
        local_144 = local_144 + 0x54;
        local_140 = local_140 + 0x20;
        local_13c = local_13c + -1;
        uVar2 = local_148;
      } while (local_13c != 0);
    }
  }
  return;
}
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_149
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef uStack_d4
#undef local_d0
#undef uStack_cc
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
#undef uStack_98
#undef sStack_96
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef uStack_88
#undef auStack_84
#undef local_60
#undef local_5c
#undef local_58
#undef local_3c
#undef local_30
#undef local_24
#undef auStack_18
#undef DAT_015a95e8
#undef DAT_015a95ec
#undef _DAT_015a9608
#define DAT_015a95e8 (*(float *)GIMG(0x15a95e8))
#define DAT_015a95ec (*(float *)GIMG(0x15a95ec))

// FUN_00ebdc20 @ 0x00ebdc20 (SporeApp(V2).c:1706347) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00ebdc20_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x100);
  extern uint LAB_00ebdd7e();
  extern uint LAB_00ebdec1();
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  byte bVar5;
  char cVar6;
  void *pvVar7;
  int iVar8;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  float *pfVar13;
  undefined4 *puVar14;
  int *piVar15;
  undefined4 *puVar16;
  bool bVar17;
  float10 fVar18;
  float fVar19;
  ulonglong uVar20;
  int *unaff_retaddr;
#define pvStack_100 GHIDRA_FVAR(void *, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define pvStack_f0 GHIDRA_FVAR(void *, 0xf0)
#define pvStack_ec GHIDRA_FVAR(void *, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define piStack_d8 GHIDRA_FVAR(int *, 0xd8)
#define pvStack_d4 GHIDRA_FVAR(void *, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define uStack_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define uStack_b4 GHIDRA_FVAR(uint, 0xb4)
#define uStack_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define uStack_ac GHIDRA_FVAR(uint, 0xac)
#define uStack_a8 GHIDRA_FVAR(ushort, 0xa8)
#define sStack_a6 GHIDRA_FVAR(short, 0xa6)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define auStack_94 GHIDRA_FARR(undefined4, [9], 0x94)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FARR(undefined1, [20], 0x3c)
#define auStack_28 GHIDRA_FARR(undefined1, [40], 0x28)
  
  piVar15 = (int *)0x0;
  if (param_1 == (int *)0x0) {
    local_e8 = 0.0;
    local_d0 = 0.0;
    iVar8 = 0;
    pvVar7 = (void *)0x0;
  }
  else {
    (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0x1186577);
    pvVar7 = (void *)(**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xb033b403);
    pvStack_f0 = pvVar7;
    iVar8 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0xce9f6639);
    fStack_dc = (float)iVar8;
    piVar15 = (int *)(**(code **)(*param_1 + 0x5c))((void *)(param_1), 0x1186577);
  }
  pfVar9 = (float *)(**(code **)(*piVar15 + 0x6c))((void *)(piVar15), local_3c);
  local_fc = (pfVar9[3] + *pfVar9) * 0.5;
  fStack_f8 = (pfVar9[4] + pfVar9[1]) * 0.5;
  fStack_f4 = (pfVar9[5] + pfVar9[2]) * 0.5;
  local_e8 = local_fc;
  fStack_e4 = fStack_f8;
  fStack_e0 = fStack_f4;
  iVar10 = (**(code **)(*piVar15 + 0x68))((void *)(piVar15));
  fStack_dc = (*(float *)(iVar10 + 0x14) - *(float *)(iVar10 + 8)) * 0.5;
  bVar17 = false;
  bVar4 = false;
  if (pvVar7 != (void *)0x0) {
    iVar10 = *(int *)((int)pvVar7 + 0x714);
    bVar17 = iVar10 == 0;
    if ((iVar10 == 0) || (bVar4 = false, iVar10 == 3)) {
      bVar4 = true;
    }
    fVar18 = FUN_00c3be10((int)pvVar7);
    fStack_dc = (float)fVar18;
  }
  if (iVar8 != 0) {
    uVar11 = *(uint *)(iVar8 + 0xb58) >> 9;
    bVar5 = (byte)uVar11;
    if ((uVar11 & 1) == 0) {
      bVar17 = (bool)(bVar5 & 1);
      bVar4 = false;
      if ((*(uint *)(iVar8 + 0xb58) >> 8 & 1) == 0) goto LAB_00ebdd7e;
    }
    bVar17 = (bool)(bVar5 & 1);
    bVar4 = true;
  }
LAB_00ebdd7e: ;
  piVar15 = *(int **)((int)pvStack_100 + 8);
  piVar12 = param_1;
  piStack_d8 = piVar15;
  if (piVar15 != *(int **)((int)pvStack_100 + 0xc)) {
    pfVar9 = (float *)(piVar15 + 5);
    fVar1 = fStack_f4;
    fVar2 = fStack_f8;
    fVar3 = local_fc;
    do {
      if (pfVar9[-4] != 0.0) {
        iVar8 = *piVar15;
        piStack_d8 = piVar15;
        if (*(int *)(iVar8 + 0x14) == 1) {
          if (SQRT((*pfVar9 - fVar1) * (*pfVar9 - fVar1) +
                   (pfVar9[-1] - fVar2) * (pfVar9[-1] - fVar2) +
                   (pfVar9[-2] - fVar3) * (pfVar9[-2] - fVar3)) <
              *(float *)(iVar8 + 0x18) + fStack_dc) {
LAB_00ebdec1: ;
            fStack_c4 = pfVar9[-2] - fVar3;
            fStack_c0 = pfVar9[-1] - fVar2;
            fStack_bc = *pfVar9 - fVar1;
            fVar19 = SQRT(fStack_bc * fStack_bc + fStack_c0 * fStack_c0 + fStack_c4 * fStack_c4);
            if (fVar19 <= 1.5258789e-05) {
              pfVar13 = &fStack_4c;
              fVar1 = 1.0 / SQRT(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
              fStack_4c = -(fVar1 * local_fc);
              fStack_48 = -(fStack_f8 * fVar1);
              fStack_44 = -(fStack_f4 * fVar1);
            }
            else {
              fVar19 = 1.0 / fVar19;
              fStack_58 = fVar19 * fStack_c4;
              fStack_54 = fStack_c0 * fVar19;
              fStack_50 = fStack_bc * fVar19;
              pfVar13 = &fStack_58;
            }
            local_e8 = *pfVar13;
            fStack_e4 = pfVar13[1];
            fStack_e0 = pfVar13[2];
            fVar18 = (float10)(**(code **)(*piVar12 + 0x58))((void *)(piVar12));
            pvVar7 = pvStack_d4;
            iVar8 = *piVar15;
            pvStack_f0 = *(void **)(iVar8 + 0x38);
            if (*(char *)(iVar8 + 0x3d) != '\0') {
              pvStack_f0 = (void *)ghidra_f2p((ghidra_p2f((void *)(pvStack_f0)) * (float)fVar18));
            }
            if (!bVar4) {
              pvStack_f0 = (void *)ghidra_f2p((*(float *)(iVar8 + 0x40) * ghidra_p2f((void *)(pvStack_f0))));
            }
            if (pvStack_d4 != (void *)0x0) {
              pvStack_f0 = (void *)ghidra_f2p((*(float *)(iVar8 + 0x44) * ghidra_p2f((void *)(pvStack_f0))));
            }
            if (ghidra_p2f((void *)(pvStack_f0)) != 0.0) {
              if (pfVar9[-4] == 1.4013e-45) {
                if (*(char *)(iVar8 + 0x3c) == '\0') {
                  (**(code **)(*piVar12 + 0x18))((void *)(piVar12), pvStack_f0,0xffffffff,8,&local_e8,0);
                }
                pfVar9[-4] = 2.8026e-45;
                if ((pvVar7 != (void *)0x0) && (*(int *)(*piVar15 + 0xc) != 0)) {
                  uVar20 = FUN_00bc3190((int)(pfVar9 + 5));
                  uVar11 = (uint)(uVar20 >> 0x20);
                  uStack_b0 = (undefined4)uVar20;
                  uStack_ac = uVar11 & 0x7fffffff;
                  uStack_b4 = uVar11 & 0x80000000;
                  uStack_b8 = 0;
                  local_d0 = 1.0;
                  pfVar13 = &fStack_cc;
                  fStack_cc = *(float *)(*piVar15 + 0x34) -
                              (float)((-(float10)(longlong)
                                                 (((ulonglong)uVar11 & 0x80000000) << 0x20) +
                                      (float10)(uVar20 & 0x7fffffffffffffff)) * (float10)0.001);
                  if (fStack_cc <= 1.0) {
                    pfVar13 = &local_d0;
                  }
                  FUN_00c0bf10(pvVar7,0,0x20000,0x1000,0,(uint)*pfVar13,0,0x4000000,
                               *(uint *)(*piVar15 + 0xc),0,(int *)0x0,'\0');
                }
              }
              if (*(char *)(*piVar15 + 0x3c) != '\0') {
                (**(code **)(*piVar12 + 0x18))
                          ((void *)(piVar12), ghidra_p2f((void *)(pvStack_f0)) * ghidra_p2f((void *)(param_1)),0xffffffff,8,&local_e8,0);
              }
            }
            if ((pvStack_ec != (void *)0x0) && (*(float *)(*piVar15 + 0x4c) != 0.0)) {
              fStack_5c = -*(float *)(*piVar15 + 0x4c);
              fStack_64 = local_e8 * fStack_5c;
              fStack_60 = fStack_e4 * fStack_5c;
              fStack_5c = fStack_e0 * fStack_5c;
              FUN_00c37f70(pvStack_ec,&fStack_64,ghidra_p2f((void *)(param_1)));
            }
            if (bVar17 == false) {
              iVar8 = *(int *)(*piVar15 + 8);
            }
            else {
              iVar8 = *(int *)(*piVar15 + 4);
            }
            if ((iVar8 != 0) && (pfVar13 = pfVar9 + 0xe, pfVar9[0xe] == 0.0)) {
              piVar12 = (int *)FUN_0067ddd0();
              piVar15 = (int *)ghidra_f2p(*pfVar13);
              if (piVar15 != (int *)0x0) {
                *pfVar13 = 0.0;
                (**(code **)(*piVar15 + 4))((void *)(piVar15));
              }
              (**(code **)(*piVar12 + 0x2c))((void *)(piVar12), iVar8,0,pfVar13);
              piVar15 = piStack_d8;
            }
            piVar12 = unaff_retaddr;
            fVar2 = fStack_f8;
            fVar3 = local_fc;
            fVar1 = fStack_f4;
            if ((int *)ghidra_f2p(pfVar9[0xe]) != (int *)0x0) {
              cVar6 = (**(code **)(*(int *)ghidra_f2p(pfVar9[0xe]) + 0x10))();
              if (cVar6 == '\0') {
                (**(code **)(*(int *)ghidra_f2p(pfVar9[0xe]) + 8))(0);
              }
              fStack_a4 = (float)DAT_016c7440;
              fStack_a0 = (float)DAT_016c7444;
              sStack_a6 = 0;
              fStack_9c = (float)DAT_016c7448;
              uStack_a8 = 0;
              uStack_98 = 0x3f800000;
              FUN_0041cb40(auStack_94,&DAT_016c741c);
              uStack_a8 = uStack_a8 | 4;
              sStack_a6 = sStack_a6 + 1;
              fStack_a0 = fStack_f8;
              pfVar13 = pfVar9 + -2;
              fStack_a4 = local_fc;
              puVar14 = &uStack_40;
              fStack_9c = fStack_f4;
              pvVar7 = (void *)FUN_00b3d350();
              pfVar13 = (float *)FUN_00b7f190(pvVar7,puVar14,pfVar13);
              puVar14 = FUN_0059c190(auStack_28,pfVar13);
              puVar16 = auStack_94;
              for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
                *puVar16 = *puVar14;
                puVar14 = puVar14 + 1;
                puVar16 = puVar16 + 1;
              }
              uStack_a8 = uStack_a8 | 2;
              sStack_a6 = sStack_a6 + 1;
              (**(code **)(*(int *)ghidra_f2p(pfVar9[0xe]) + 0x18))(&uStack_a8);
              piVar15 = piStack_d8;
              fVar2 = fStack_f8;
              fVar3 = local_fc;
              fVar1 = fStack_f4;
            }
          }
        }
        else if (*(int *)(iVar8 + 0x14) == 2) {
          fStack_c8 = pfVar9[-2];
          fVar1 = *(float *)(iVar8 + 0x1c);
          fVar2 = 1.0 / SQRT(fStack_c8 * fStack_c8 + pfVar9[-1] * pfVar9[-1] + *pfVar9 * *pfVar9);
          fStack_70 = fVar1 * fVar2 * fStack_c8 + fStack_c8;
          fStack_6c = fVar2 * pfVar9[-1] * fVar1 + pfVar9[-1];
          fStack_68 = fVar2 * *pfVar9 * fVar1 + *pfVar9;
          fVar18 = FUN_00698b30(&local_fc,pfVar9 + -2,&fStack_70);
          fVar1 = fStack_f4;
          fVar2 = fStack_f8;
          fVar3 = local_fc;
          if (fVar18 < (float10)*(float *)(*piVar15 + 0x18) + (float10)fStack_dc) goto LAB_00ebdec1;
        }
      }
      piVar15 = piVar15 + 0x14;
      pfVar9 = pfVar9 + 0x14;
      pvVar7 = pvStack_ec;
      piStack_d8 = piVar15;
    } while (piVar15 != *(int **)((int)pvStack_100 + 0xc));
  }
  puVar14 = *(undefined4 **)((int)pvStack_100 + 0x3c);
  while (puVar14 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar14);
    puVar16 = (undefined4 *)puVar14[1];
    FUN_00f47380((int)puVar14);
    puVar14 = puVar16;
    pvVar7 = pvStack_ec;
  }
  iVar8 = (int)pvStack_100 + 0x34;
  *(int *)iVar8 = iVar8;
  *(int *)((int)pvStack_100 + 0x38) = iVar8;
  *(undefined4 *)((int)pvStack_100 + 0x3c) = 0;
  *(undefined1 *)((int)pvStack_100 + 0x40) = 0;
  *(undefined4 *)((int)pvStack_100 + 0x44) = 0;
  FUN_00ebc2f0(piVar12);
  if (pvVar7 != (void *)0x0) {
    FUN_00ebcc80(pvVar7,ghidra_p2f((void *)(param_1)));
  }
  FUN_00ebbfb0(pvStack_100,piVar12);
  return;
}
#undef pvStack_100
#undef local_fc
#undef fStack_f8
#undef fStack_f4
#undef pvStack_f0
#undef pvStack_ec
#undef local_e8
#undef fStack_e4
#undef fStack_e0
#undef fStack_dc
#undef piStack_d8
#undef pvStack_d4
#undef local_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef uStack_b8
#undef uStack_b4
#undef uStack_b0
#undef uStack_ac
#undef uStack_a8
#undef sStack_a6
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef uStack_98
#undef auStack_94
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef uStack_40
#undef local_3c
#undef auStack_28

// FUN_00ebe3e0 @ 0x00ebe3e0 (SporeApp(V2).c:1706657) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef _DAT_015a960c
#define _DAT_015a960c (*(undefined4 *)GIMG(0x15a960c))
void FUN_00ebe3e0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x150);
  float param_1 = (float)param_1_;
  float fVar1;
  bool bVar2;
  uint uVar3;
  void *pvVar4;
  float *pfVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int *this_00;
  float *pfVar9;
  undefined4 *puVar10;
  bool bVar11;
  float fVar12;
  ulonglong uVar13;
  float *pfVar14;
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(undefined4, 0x128)
#define local_124 GHIDRA_FVAR(undefined4, 0x124)
#define local_120 GHIDRA_FVAR(undefined4, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define local_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_c0 GHIDRA_FVAR(ushort, 0xc0)
#define local_be GHIDRA_FVAR(short, 0xbe)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FARR(undefined4, [4], 0xac)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(uint, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_58 GHIDRA_FARR(float, [3], 0x58)
#define local_4c GHIDRA_FARR(float, [3], 0x4c)
#define local_40 GHIDRA_FARR(float, [3], 0x40)
#define local_34 GHIDRA_FARR(undefined4, [4], 0x34)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  FUN_00ebd420((int)this);
  uVar3 = FUN_00ebb8b0();
  this_00 = *(int **)((int)this + 8);
  if (this_00 != *(int **)((int)this + 0xc)) {
    bVar11 = (char)uVar3 == '\0';
    pfVar9 = (float *)(this_00 + 4);
    do {
      uVar13 = FUN_00bc3190((int)(pfVar9 + 6));
      uVar3 = (uint)(uVar13 >> 0x20);
      local_78 = (undefined4)uVar13;
      uStack_74 = uVar3 & 0x7fffffff;
      uStack_84 = uVar3 & 0x80000000;
      local_88 = 0;
      fVar1 = (float)((-(float10)(longlong)(((ulonglong)uVar3 & 0x80000000) << 0x20) +
                      (float10)(uVar13 & 0x7fffffffffffffff)) * (float10)0.001);
      bVar2 = bVar11;
      if (pfVar9[-3] == 0.0) {
        if (*(float *)(*this_00 + 0x30) <= fVar1 && fVar1 != *(float *)(*this_00 + 0x30)) {
          FUN_00bc3130((int)(pfVar9 + 6));
          pfVar9[-3] = 1.4013e-45;
        }
      }
      else if (((int)pfVar9[-3] - 1U < 2) &&
              (*(float *)(*this_00 + 0x34) <= fVar1 && fVar1 != *(float *)(*this_00 + 0x34))) {
        bVar2 = true;
      }
      iVar8 = *this_00;
      if (*(int *)(iVar8 + 0x14) == 1) {
        if (*(char *)(iVar8 + 0x51) == '\0') {
          if (*(char *)(iVar8 + 0x50) == '\0') {
            local_104 = pfVar9[-1];
            local_138 = 1.0 / SQRT(local_104 * local_104 + *pfVar9 * *pfVar9 + pfVar9[1] * pfVar9[1]
                                  );
            local_140 = local_104 * local_138;
            local_13c = *pfVar9 * local_138;
            local_138 = local_138 * pfVar9[1];
            pfVar5 = (float *)FUN_006985b0(local_58,&local_140);
            local_dc = *pfVar5;
            local_108 = 1.0 / SQRT(local_dc * local_dc + pfVar5[1] * pfVar5[1] +
                                   pfVar5[2] * pfVar5[2]);
            local_110 = local_dc * local_108;
            local_10c = pfVar5[1] * local_108;
            local_108 = pfVar5[2] * local_108;
            local_11c = local_108 * local_13c - local_10c * local_138;
            local_114 = local_10c * local_140 - local_13c * local_110;
            local_118 = local_138 * local_110 - local_108 * local_140;
            local_12c = 1.0 / SQRT(local_118 * local_118 +
                                   local_114 * local_114 + local_11c * local_11c);
            local_134 = local_12c * local_11c;
            local_130 = local_118 * local_12c;
            local_12c = local_114 * local_12c;
            FUN_00ebbb40(&local_80);
            local_100 = local_80 * local_110 + local_7c * local_134;
            local_f8 = local_108 * local_80 + local_7c * local_12c;
            local_fc = local_10c * local_80 + local_7c * local_130;
            fVar12 = *(float *)(*this_00 + 0x48) * _DAT_015a960c;
            fVar1 = 1.0 / SQRT(local_fc * local_fc + local_f8 * local_f8 + local_100 * local_100 +
                               1e-08);
            local_150 = pfVar9[2] + fVar1 * local_100 * fVar12 * param_1;
            local_14c = pfVar9[3] + local_fc * fVar1 * fVar12 * param_1;
            local_148 = pfVar9[4] + local_f8 * fVar1 * fVar12 * param_1;
          }
          else {
            piVar6 = (int *)FUN_0067ddd0();
            piVar6 = (int *)(**(code **)(*piVar6 + 0x8c))((void *)(piVar6), 0x354a47b,0);
            pfVar5 = (float *)(**(code **)(*piVar6 + 0x28))((void *)(piVar6), &local_6c,pfVar9 + -1);
            local_150 = *pfVar5 * DAT_015a9610;
            local_14c = pfVar5[1] * DAT_015a9610;
            local_148 = pfVar5[2] * DAT_015a9610;
          }
        }
        else {
          FUN_00ebb980(&local_70,local_4c);
          local_ec = local_68 - pfVar9[1];
          local_f0 = local_6c - *pfVar9;
          local_f4 = local_70 - pfVar9[-1];
          fVar1 = 1.0 / SQRT(local_f4 * local_f4 + local_f0 * local_f0 + local_ec * local_ec + 1e-08
                            );
          local_148 = *(float *)(*this_00 + 0x48);
          local_150 = local_148 * fVar1 * local_f4;
          local_14c = local_f0 * fVar1 * local_148;
          local_148 = local_ec * fVar1 * local_148;
        }
        local_e8 = param_1 * pfVar9[2] + pfVar9[-1];
        local_e0 = pfVar9[4] * param_1 + pfVar9[1];
        local_e4 = pfVar9[3] * param_1 + *pfVar9;
        fVar12 = 1.0 / SQRT(local_e4 * local_e4 + local_e0 * local_e0 + local_e8 * local_e8);
        fVar1 = pfVar9[-2];
        pfVar9[-1] = fVar1 * fVar12 * local_e8;
        *pfVar9 = fVar1 * local_e4 * fVar12;
        pfVar9[1] = fVar1 * local_e0 * fVar12;
        pfVar9[2] = local_150;
        pfVar9[3] = local_14c;
        pfVar9[4] = local_148;
      }
      else if (*(int *)(iVar8 + 0x14) - 2U < 2) {
        pfVar5 = local_40;
        pfVar14 = pfVar9 + -1;
        pvVar4 = (void *)FUN_00b3d350();
        pfVar5 = (float *)FUN_00b81630(pvVar4,pfVar5,pfVar14);
        pfVar9[-1] = *pfVar5;
        *pfVar9 = pfVar5[1];
        pfVar9[1] = pfVar5[2];
      }
      local_128 = DAT_016c741c;
      local_124 = DAT_016c7420;
      local_120 = DAT_016c7424;
      local_d8 = DAT_016c7428;
      local_d4 = DAT_016c742c;
      local_d0 = DAT_016c7430;
      local_ac[0] = DAT_016c741c;
      local_cc = DAT_016c7434;
      local_ac[1] = DAT_016c7420;
      local_ac[2] = DAT_016c7424;
      local_c8 = DAT_016c7438;
      local_ac[3] = DAT_016c7428;
      local_9c = DAT_016c742c;
      local_98 = DAT_016c7430;
      local_c4 = DAT_016c743c;
      local_94 = DAT_016c7434;
      local_bc = pfVar9[-1];
      local_90 = DAT_016c7438;
      local_b8 = *pfVar9;
      local_8c = DAT_016c743c;
      pfVar5 = pfVar9 + -1;
      local_b4 = pfVar9[1];
      local_c0 = 4;
      local_b0 = *(undefined4 *)(*this_00 + 0x20);
      puVar7 = local_34;
      local_be = 2;
      pvVar4 = (void *)FUN_00b3d350();
      pfVar5 = (float *)FUN_00b7f190(pvVar4,puVar7,pfVar5);
      puVar7 = FUN_0059c190(local_24,pfVar5);
      puVar10 = local_ac;
      for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar10 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar10 = puVar10 + 1;
      }
      local_c0 = local_c0 | 2;
      local_be = local_be + 1;
      (**(code **)(*(int *)ghidra_f2p(pfVar9[0xe]) + 0x18))(&local_c0);
      if (bVar2) {
        (**(code **)(*(int *)ghidra_f2p(pfVar9[0xe]) + 0xc))(0);
        if ((int *)ghidra_f2p(pfVar9[0xf]) != (int *)0x0) {
          (**(code **)(*(int *)ghidra_f2p(pfVar9[0xf]) + 0xc))(0);
        }
        FUN_00ebbc10(this_00,(undefined4 *)(*(int *)((int)this + 0xc) + -0x50));
        *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -0x50;
        iVar8 = *(int *)((int)this + 0xc);
        if (*(int **)(iVar8 + 0x4c) != (int *)0x0) {
          (**(code **)(**(int **)(iVar8 + 0x4c) + 4))((void *)(*(int *)(iVar8 + 0x4c)));
        }
        if (*(int **)(iVar8 + 0x48) != (int *)0x0) {
          (**(code **)(**(int **)(iVar8 + 0x48) + 4))((void *)(*(int *)(iVar8 + 0x48)));
        }
        FUN_00b638b0((undefined4 *)(iVar8 + 0x28));
      }
      else {
        this_00 = this_00 + 0x14;
        pfVar9 = pfVar9 + 0x14;
      }
    } while (this_00 != *(int **)((int)this + 0xc));
  }
  return;
}
#undef local_150
#undef local_14c
#undef local_148
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_be
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef uStack_84
#undef local_80
#undef local_7c
#undef local_78
#undef uStack_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_58
#undef local_4c
#undef local_40
#undef local_34
#undef local_24
#undef _DAT_015a960c

// FUN_00ebebc0 @ 0x00ebebc0 (SporeApp(V2).c:1706906) [frame, vcall_this]
#undef DAT_016c744c
#define DAT_016c744c (*(int * *)GIMG(0x16c744c))
undefined4 FUN_00ebebc0(void)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  int *piVar2;
  int iVar3;
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define auStack_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  piVar2 = (int *)SP_Renderer();
  iVar3 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  fStack_10 = (float)*(int *)(iVar3 + 8);
  fStack_c = (float)*(int *)(iVar3 + 0xc);
  uStack_14 = FUN_00e31100();
  iVar3 = FUN_00b72230(DAT_016c744c,&uStack_14);
  do {
    if (iVar3 == 0) {
      return 0;
    }
    if ((*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x14) & 0xfffffffcU) != 0) {
      piVar2 = cSPUILayout_FindWindowByID(*(void **)(iVar3 + 0x28),0x100a0000,'\x01');
      (**(code **)(*piVar2 + 200))((void *)(piVar2), fStack_10,fStack_c,auStack_8);
      cVar1 = (**(code **)(*piVar2 + 0xbc))((void *)(piVar2), uStack_14,fStack_10);
      if (cVar1 != '\0') {
        return **(undefined4 **)(iVar3 + 0x14);
      }
    }
    iVar3 = FUN_00b72230(DAT_016c744c,&uStack_14);
  } while( true );
}
#undef uStack_14
#undef fStack_10
#undef fStack_c
#undef auStack_8
#undef DAT_016c744c
#define DAT_016c744c (*(undefined * *)GIMG(0x16c744c))

// FUN_00ebecc0 @ 0x00ebecc0 (SporeApp(V2).c:1706941) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00ebecc0_ghidra(float *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  void *this;
  float *pfVar4;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define auStack_10 GHIDRA_FARR(undefined4, [2], 0x10)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar1 = (int *)FUN_00eeca30(param_2);
  piVar2 = (int *)FUN_0067dd10();
  pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  pfVar4 = &fStack_1c;
  this = (void *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  ProjectPoint(this,pfVar4,pfVar3);
  GetMainWindowArea(auStack_10);
  *param_1 = (fStack_1c + 1.0) * fStack_8 * 0.5;
  param_1[1] = (1.0 - fStack_18) * fStack_4 * 0.5;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_1c
#undef fStack_18
#undef auStack_10
#undef fStack_8
#undef fStack_4

// FUN_00ebed50 @ 0x00ebed50 (SporeApp(V2).c:1706969) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_00ebed50_ghidra(undefined4 param_1)
{
  extern uint LAB_00ebedf0();
  char cVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  code *pcVar6;
  
  piVar2 = (int *)FUN_00eec0d0(in_EAX);
  if (piVar2 == (int *)0x0) {
    return;
  }
  iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xce9f6639);
  piVar4 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x175cdc9);
  piVar5 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x3a25119);
  if (iVar3 == 0) {
    if (piVar4 == (int *)0x0) {
      if (piVar5 == (int *)0x0) goto LAB_00ebedf0;
      pcVar6 = *(code **)(*piVar5 + 0x60);
    }
    else {
      pcVar6 = *(code **)(*piVar4 + 0x54);
    }
    (*pcVar6)(param_1);
  }
  else {
    *(char *)(iVar3 + 0xf90) = (char)param_1;
    piVar4 = (int *)FUN_00b18e00(piVar2);
    if ((piVar4 != (int *)0x0) && (cVar1 = (**(code **)(*piVar4 + 0x9c))((void *)(piVar4)), cVar1 != '\0')) {
      if ((char)param_1 == '\0') {
        FUN_00c0f280(iVar3);
      }
      else {
        FUN_00c0f2b0(iVar3);
      }
    }
  }
LAB_00ebedf0: ;
  if (piVar2[5] != 0) {
    (**(code **)(*(int *)piVar2[5] + 0x10))(param_1);
  }
  return;
}

// FUN_00ebee10 @ 0x00ebee10 (SporeApp(V2).c:1707018) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00ebee10_ghidra(float *param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  float fVar2;
  float *pfVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  void *this;
  int iVar7;
  int *piVar8;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define auStack_10 GHIDRA_FARR(undefined4, [2], 0x10)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (DAT_016c7494 == '\0') {
    pfVar3 = (float *)FUN_00ebecc0(&local_24,*(int *)*param_2);
    local_24 = *pfVar3;
    *param_1 = local_24 - 25.0;
    local_20 = pfVar3[1];
  }
  else {
    local_24 = 0.0;
    piVar1 = (int *)param_2[1];
    local_20 = 0.0;
    for (piVar8 = (int *)*param_2; piVar8 != piVar1; piVar8 = piVar8 + 1) {
      piVar4 = (int *)FUN_00eeca30(*piVar8);
      piVar5 = (int *)FUN_0067dd10();
      pfVar6 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
      pfVar3 = &fStack_1c;
      this = (void *)(**(code **)(*piVar5 + 0x58))((void *)(piVar5));
      ProjectPoint(this,pfVar3,pfVar6);
      GetMainWindowArea(auStack_10);
      local_24 = local_24 + (fStack_1c + 1.0) * fStack_8 * 0.5;
      local_20 = local_20 + (1.0 - fStack_18) * fStack_4 * 0.5;
    }
    iVar7 = param_2[1] - *param_2 >> 2;
    fVar2 = (float)iVar7;
    if (iVar7 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    local_24 = (1.0 / fVar2) * local_24;
    local_20 = (1.0 / fVar2) * local_20;
    *param_1 = local_24 - 25.0;
  }
  param_1[3] = local_20 + 25.0;
  param_1[2] = local_24 + 25.0;
  param_1[1] = local_20 - 25.0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_24
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef auStack_10
#undef fStack_8
#undef fStack_4

// FUN_00ebefa0 @ 0x00ebefa0 (SporeApp(V2).c:1707076)
void FUN_00ebefa0(void *this, void *param_1, void *param_2, void *param_3)
{
  void *pvVar1;
  uint uVar2;
  size_t sVar3;
  uint uVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  size_t _Size;
  
  if (param_2 != param_3) {
    iVar7 = *(int *)((int)this + 4);
    sVar3 = (int)param_3 - (int)param_2;
    uVar4 = (int)sVar3 >> 2;
    if (uVar4 <= (uint)(*(int *)((int)this + 8) - iVar7 >> 2)) {
      pvVar1 = *(void **)((int)this + 4);
      uVar5 = iVar7 - (int)param_1 >> 2;
      if (uVar5 <= uVar4) {
        pvVar6 = (void *)((int)param_2 + uVar5 * 4);
        memcpy(pvVar1,pvVar6,(int)param_3 - (int)pvVar6);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar4 - uVar5) * 4;
        memcpy(*(void **)((int)this + 4),param_1,(int)pvVar1 - (int)param_1);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 4;
        memmove((void *)((int)param_1 + (uVar5 - ((int)pvVar6 - (int)param_2 >> 2)) * 4),param_2,
                (int)pvVar6 - (int)param_2);
        return;
      }
      pvVar6 = (void *)((int)pvVar1 + uVar4 * -4);
      memcpy(pvVar1,pvVar6,(int)pvVar1 - (int)pvVar6);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 4;
      memmove((void *)((int)pvVar1 + ((int)pvVar6 - (int)param_1 >> 2) * -4),param_1,
              (int)pvVar6 - (int)param_1);
      memcpy(param_1,param_2,sVar3);
      return;
    }
    iVar7 = iVar7 - *(int *)this >> 2;
    uVar5 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar5 = 1;
    }
    uVar2 = uVar4 + iVar7;
    if (uVar2 < uVar5) {
      uVar2 = uVar5;
    }
    if (uVar2 == 0) {
      param_3 = (void *)0x0;
    }
    else {
      param_3 = (void *)DoAllocateBuckets_e68c90(uVar2 * 4,"Simulator",0);
    }
    _Size = (int)param_1 - (int)*(void **)this;
    pvVar1 = memcpy(param_3,*(void **)this,_Size);
    pvVar1 = memcpy((void *)((int)pvVar1 + ((int)_Size >> 2) * 4),param_2,sVar3);
    sVar3 = *(int *)((int)this + 4) - (int)param_1;
    pvVar1 = memcpy((void *)((int)pvVar1 + uVar4 * 4),param_1,sVar3);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(void **)((int)this + 4) = (void *)((int)pvVar1 + ((int)sVar3 >> 2) * 4);
    *(void **)this = param_3;
    *(void **)((int)this + 8) = (void *)((int)param_3 + uVar2 * 4);
  }
  return;
}

// FUN_00ebf160 @ 0x00ebf160 (SporeApp(V2).c:1707146) [frame, regvars, vcall_this]
#undef DAT_016c744c
#define DAT_016c744c (*(int * *)GIMG(0x16c744c))
void FUN_00ebf160(void)
{
  GHIDRA_FRAME(0x108);
  BADSPACEBASE *register0x00000010 = 0;
  int *piVar1;
  void *_Dst;
  int *piVar2;
  undefined4 *puVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;
#define local_104 GHIDRA_FVAR(int, 0x104)
#define auStack_100 GHIDRA_FARR(undefined4, [64], 0x100)
  
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_00743b50(piVar2);
  }
  DAT_016c744c = piVar2;
  FUN_00b72080(piVar2,0x30,0x40);
  iVar6 = 0;
  do {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
    if (puVar3 == (undefined4 *)0x0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = (void *)cSPUILayout_cSPUILayout(puVar3);
    }
    auStack_100[iVar6] = pvVar4;
    cSPUILayout_Init(pvVar4,(int *)&DAT_016c7488,'\x01',0x3469e7a3);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x40);
  local_104 = 0x40;
  do {
    register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + -4);
    uVar5 = FUN_00b72160(DAT_016c744c);
    iVar6 = FUN_00b72210(DAT_016c744c,uVar5);
    piVar2 = *(int **)register0x00000010;
    piVar1 = *(int **)(iVar6 + 0x28);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      *(int **)(iVar6 + 0x28) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    pvVar4 = *(void **)(iVar6 + 0x18);
    _Dst = *(void **)(iVar6 + 0x14);
    memcpy(_Dst,pvVar4,0);
    *(int *)(iVar6 + 0x18) = *(int *)(iVar6 + 0x18) + ((int)pvVar4 - (int)_Dst >> 2) * -4;
    FUN_00810590(*(void **)(iVar6 + 0x28),0);
    local_104 = local_104 + -1;
  } while (local_104 != 0);
  return;
}
#undef local_104
#undef auStack_100
#undef DAT_016c744c
#define DAT_016c744c (*(undefined * *)GIMG(0x16c744c))

// FUN_00ebf290 @ 0x00ebf290 (SporeApp(V2).c:1707209) [frame]
#undef DAT_016c744c
#define DAT_016c744c (*(int * *)GIMG(0x16c744c))
void FUN_00ebf290(int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = FUN_00efe6a0(param_1);
  FUN_00ebed50((uint)(iVar1 == 0));
  if (iVar1 == 1) {
    iVar2 = FUN_00efc910();
    FUN_00ebecc0((float *)&local_18,(int)param_1);
    local_10 = ghidra_p2f((void *)(local_18)) - 25.0;
    local_c = local_14 - 25.0;
    local_8 = ghidra_p2f((void *)(local_18)) + 25.0;
    local_4 = local_14 + 25.0;
    local_1c = FUN_00e31100();
    iVar1 = FUN_00b72230(DAT_016c744c,&local_1c);
    while (iVar1 != 0) {
      if (((((*(int *)(iVar1 + 0x18) - *(int *)(iVar1 + 0x14) & 0xfffffffcU) != 0) &&
           (**(int **)(iVar1 + 0x14) != iVar2)) && (local_10 < *(float *)(iVar1 + 0xc))) &&
         (((*(float *)(iVar1 + 4) <= local_8 && local_8 != *(float *)(iVar1 + 4) &&
           (local_c < *(float *)(iVar1 + 0x10))) &&
          (*(float *)(iVar1 + 8) <= local_4 && local_4 != *(float *)(iVar1 + 8))))) {
        puVar3 = *(undefined4 **)(iVar1 + 0x18);
        local_18 = param_1;
        if (puVar3 < *(undefined4 **)(iVar1 + 0x1c)) {
          *(undefined4 **)(iVar1 + 0x18) = puVar3 + 1;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = param_1;
          }
        }
        else {
          FUN_00b96600((int *)(iVar1 + 0x14),puVar3,&local_18);
        }
        puVar3 = (undefined4 *)FUN_00ebee10(&local_10,(int *)(iVar1 + 0x14));
        *(undefined4 *)(iVar1 + 4) = *puVar3;
        *(undefined4 *)(iVar1 + 8) = puVar3[1];
        *(undefined4 *)(iVar1 + 0xc) = puVar3[2];
        *(undefined4 *)(iVar1 + 0x10) = puVar3[3];
        *(undefined1 *)(iVar1 + 0x2c) = 1;
        return;
      }
      iVar1 = FUN_00b72230(DAT_016c744c,&local_1c);
    }
    iVar1 = FUN_00b72230(DAT_016c744c,param_2);
    if (iVar1 != 0) {
      *(float *)(iVar1 + 4) = local_10;
      *(float *)(iVar1 + 8) = local_c;
      *(float *)(iVar1 + 0xc) = local_8;
      *(float *)(iVar1 + 0x10) = local_4;
      puVar3 = *(undefined4 **)(iVar1 + 0x18);
      local_18 = param_1;
      if (puVar3 < *(undefined4 **)(iVar1 + 0x1c)) {
        *(undefined4 **)(iVar1 + 0x18) = puVar3 + 1;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = param_1;
          *(undefined1 *)(iVar1 + 0x2c) = 0;
          return;
        }
      }
      else {
        FUN_00b96600((void *)(iVar1 + 0x14),puVar3,&local_18);
      }
      *(undefined1 *)(iVar1 + 0x2c) = 0;
    }
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016c744c
#define DAT_016c744c (*(undefined * *)GIMG(0x16c744c))

// FUN_00ebf480 @ 0x00ebf480 (SporeApp(V2).c:1707288) [frame]
void FUN_00ebf480(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  size_t _Size;
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
  
  iVar1 = *(int *)this;
  if (((iVar1 == 0) || (*(int *)(iVar1 + -4) != 0)) &&
     ((iVar2 = *param_1, iVar2 == 0 || (*(int *)(iVar2 + -4) != 0)))) {
    *(int *)this = iVar2;
    *param_1 = iVar1;
    iVar1 = *(int *)((int)this + 4);
    *(int *)((int)this + 4) = param_1[1];
    param_1[1] = iVar1;
    iVar1 = *(int *)((int)this + 8);
    *(int *)((int)this + 8) = param_1[2];
    param_1[2] = iVar1;
    return;
  }
  FUN_00b93c60(&local_14,*(int *)((int)this + 4) - iVar1 >> 2);
  _Size = *(int *)((int)this + 4) - (int)*(void **)this;
  local_10 = memcpy(local_14,*(void **)this,_Size);
  local_10 = (void *)((int)local_10 + ((int)_Size >> 2) * 4);
  FUN_00b8ef40(this,param_1);
  FUN_00b8ef40(param_1,(int *)&local_14);
  if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_14
#undef local_10

// FUN_00ebf530 @ 0x00ebf530 (SporeApp(V2).c:1707324) [frame]
void FUN_00ebf530(int param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  void *_Src;
  void *_Dst;
  undefined4 *puVar1;
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  FUN_00ebefa0((int *)(param_1 + 0x14),*(void **)(param_1 + 0x18),*(void **)(param_2 + 0x14),
               *(void **)(param_2 + 0x18));
  puVar1 = (undefined4 *)FUN_00ebee10(local_10,(int *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 4) = *puVar1;
  *(undefined4 *)(param_1 + 8) = puVar1[1];
  *(undefined4 *)(param_1 + 0xc) = puVar1[2];
  *(undefined4 *)(param_1 + 0x10) = puVar1[3];
  *(undefined1 *)(param_1 + 0x2c) = 1;
  _Src = *(void **)(param_2 + 0x18);
  _Dst = *(void **)(param_2 + 0x14);
  memcpy(_Dst,_Src,0);
  *(int *)(param_2 + 0x18) = *(int *)(param_2 + 0x18) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}
#undef local_10

// FUN_00ebf5b0 @ 0x00ebf5b0 (SporeApp(V2).c:1707349) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016c744c
#undef DAT_016c7aa4
#define DAT_016c744c (*(int * *)GIMG(0x16c744c))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ebf5b0_ghidra(void)
{
  GHIDRA_FRAME(0x140);
  void *_Src;
  void *_Dst;
  uint *puVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  float *pfVar11;
  code *pcVar12;
  undefined4 uVar13;
#define local_13d GHIDRA_FVAR(char, 0x13d)
#define local_13c GHIDRA_FVAR(uint, 0x13c)
#define local_138 GHIDRA_FVAR(uint, 0x138)
#define local_134 GHIDRA_FVAR(uint, 0x134)
#define local_130 GHIDRA_FVAR(uint, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(undefined4, 0x128)
#define local_124 GHIDRA_FVAR(undefined2 *, 0x124)
#define puStack_120 GHIDRA_FVAR(undefined2 *, 0x120)
#define local_11c GHIDRA_FVAR(undefined1 *, 0x11c)
#define puStack_114 GHIDRA_FVAR(undefined2 *, 0x114)
#define auStack_110 GHIDRA_FARR(undefined2, [2], 0x110)
#define iStack_10c GHIDRA_FVAR(int, 0x10c)
#define puStack_104 GHIDRA_FVAR(undefined2 *, 0x104)
#define auStack_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  local_13c = FUN_00e31100();
  iVar4 = FUN_00b72230(DAT_016c744c,&local_13c);
  while (iVar4 != 0) {
    _Src = *(void **)(iVar4 + 0x18);
    _Dst = *(void **)(iVar4 + 0x14);
    memcpy(_Dst,_Src,0);
    *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) + ((int)_Src - (int)_Dst >> 2) * -4;
    FUN_00810590(*(void **)(iVar4 + 0x28),0);
    iVar4 = FUN_00b72230(DAT_016c744c,&local_13c);
  }
  local_134 = FUN_00e31100();
  puVar5 = (uint *)FUN_00efc910();
  if (puVar5 != (uint *)0x0) {
    FUN_00ebf290((int *)puVar5,&local_134);
  }
  puVar6 = (uint *)FUN_00ff3f00(*(int *)(DAT_016c7aa4 + 0x74));
  if ((puVar6 != (uint *)0x0) && (puVar6 != puVar5)) {
    FUN_00ebf290((int *)puVar6,&local_134);
  }
  iVar4 = *(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10);
  if (*(uint *)(iVar4 + 0x2c24) < 0x3fffffff) {
    puVar6 = (uint *)(*(uint *)(iVar4 + 0x2c24) * 0x238 + *(int *)(iVar4 + 0x2c10));
  }
  else {
    puVar6 = *(uint **)(iVar4 + 0x2c14);
  }
  puVar1 = *(uint **)(iVar4 + 0x2c14);
joined_r0x00ebf6a1: ;
  if (puVar1 != puVar6) {
    if (puVar6 + 1 != puVar5) {
      FUN_00ebf290((int *)(puVar6 + 1),&local_134);
    }
    do {
      uVar2 = *puVar6;
      puVar6 = puVar6 + 0x8e;
      if ((uVar2 >> 0x1e & 1) != 0) break;
    } while ((int)*puVar6 < 0);
    goto joined_r0x00ebf6a1;
  }
  do {
    bVar3 = false;
    local_138 = FUN_00e31100();
    iVar4 = FUN_00b72230(DAT_016c744c,&local_138);
    if (iVar4 == 0) break;
    do {
      if ((((*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x14) & 0xfffffffcU) != 0) &&
          (*(char *)(iVar4 + 0x2c) != '\0')) && ((uint *)**(undefined4 **)(iVar4 + 0x14) != puVar5))
      {
        local_130 = local_138;
        iVar7 = FUN_00b72230(DAT_016c744c,&local_130);
        while (iVar7 != 0) {
          if (((((iVar4 != iVar7) &&
                ((*(int *)(iVar7 + 0x18) - *(int *)(iVar7 + 0x14) & 0xfffffffcU) != 0)) &&
               (((uint *)**(undefined4 **)(iVar7 + 0x14) != puVar5 &&
                ((*(float *)(iVar7 + 4) <= *(float *)(iVar4 + 0xc) &&
                  *(float *)(iVar4 + 0xc) != *(float *)(iVar7 + 4) &&
                 (*(float *)(iVar4 + 4) <= *(float *)(iVar7 + 0xc) &&
                  *(float *)(iVar7 + 0xc) != *(float *)(iVar4 + 4))))))) &&
              (*(float *)(iVar7 + 8) <= *(float *)(iVar4 + 0x10) &&
               *(float *)(iVar4 + 0x10) != *(float *)(iVar7 + 8))) &&
             (*(float *)(iVar4 + 8) <= *(float *)(iVar7 + 0x10) &&
              *(float *)(iVar7 + 0x10) != *(float *)(iVar4 + 8))) {
            FUN_00ebf530(iVar4,iVar7);
            bVar3 = true;
            break;
          }
          iVar7 = FUN_00b72230(DAT_016c744c,&local_130);
        }
      }
      iVar4 = FUN_00b72230(DAT_016c744c,&local_138);
    } while (iVar4 != 0);
  } while (bVar3);
  local_13c = FUN_00e31100();
  iVar4 = FUN_00b72230(DAT_016c744c,&local_13c);
  while (iVar4 != 0) {
    if (((*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x14) & 0xfffffffcU) != 0) &&
       (piVar8 = (int *)FUN_00f3d780(*(void **)(DAT_016c7aa4 + 0x74),**(int **)(iVar4 + 0x14)),
       piVar8 != (int *)0x0)) {
      uVar9 = FUN_00eec870(piVar8);
      if (*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x14) >> 2 != 0) {
        local_13d = '\0';
        piVar8 = (int *)**(int **)(iVar4 + 0x14);
        piVar10 = (int *)FUN_00ff3f00(*(int *)(DAT_016c7aa4 + 0x74));
        if (piVar10 == piVar8) {
          pfVar11 = (float *)FUN_00f3bcb0((int)*(void **)(DAT_016c7aa4 + 0x74));
          local_11c = (undefined1 *)ghidra_f2p(pfVar11[1]);
          local_12c = *pfVar11;
          local_124 = (undefined2 *)ghidra_f2p(pfVar11[2]);
          local_128 = 0x2f7d0004;
        }
        else {
          piVar8 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),*piVar8);
          FUN_00f25190(piVar8,&local_12c,&local_13d);
        }
        piVar8 = cSPUILayout_FindWindowByID(*(void **)(iVar4 + 0x28),0x100a0000,'\x01');
        FUN_00807bb0(piVar8,&local_12c,0xffffffff);
        FUN_00810590(*(void **)(iVar4 + 0x28),1);
        if (local_13d == '\0') {
          pcVar12 = *(code **)(*piVar8 + 0x5c);
          uVar13 = 0xffffffff;
        }
        else {
          pcVar12 = *(code **)(*piVar8 + 0x5c);
          uVar13 = DAT_015a9614;
        }
        (*pcVar12)(uVar13);
        piVar8 = cSPUILayout_FindWindowByID(*(void **)(iVar4 + 0x28),0x100a0200,'\x01');
        (**(code **)(*piVar8 + 0x5c))((void *)(piVar8), uVar9);
        piVar8 = cSPUILayout_FindWindowByID(*(void **)(iVar4 + 0x28),0x100a0002,'\x01');
        (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,0);
        piVar8 = cSPUILayout_FindWindowByID(*(void **)(iVar4 + 0x28),0x100a0003,'\x01');
        (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,0);
        piVar8 = cSPUILayout_FindWindowByID(*(void **)(iVar4 + 0x28),0x100a1000,'\x01');
        (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,0);
        piVar8 = cSPUILayout_FindWindowByID(*(void **)(iVar4 + 0x28),-1,'\x01');
        (**(code **)(*piVar8 + 100))
                  ((void *)(piVar8), (*(float *)(iVar4 + 0xc) + *(float *)(iVar4 + 4)) * 0.5,
                   (*(float *)(iVar4 + 0x10) + *(float *)(iVar4 + 8)) * 0.5);
      }
      if (1 < (uint)(*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x14) >> 2)) {
        piVar8 = cSPUILayout_FindWindowByID(*(void **)(iVar4 + 0x28),0x100a0002,'\x01');
        (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,1);
      }
      if (2 < (uint)(*(int *)(iVar4 + 0x18) - *(int *)(iVar4 + 0x14) >> 2)) {
        piVar8 = cSPUILayout_FindWindowByID(*(void **)(iVar4 + 0x28),0x100a0003,'\x01');
        (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,1);
        piVar8 = cSPUILayout_FindWindowByID(*(void **)(iVar4 + 0x28),0x100a1000,'\x01');
        (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,1);
        local_124 = auStack_110;
        local_11c = auStack_10;
        auStack_110[0] = 0;
        puStack_120 = local_124;
        puStack_114 = local_124;
        FUN_004c0530(&local_124,&_Format_013f01bc);
        (**(code **)(*piVar8 + 0x80))((void *)(piVar8), local_124);
        if (((2 < (int)(iStack_10c - (int)puStack_114 & 0xfffffffeU)) &&
            (puStack_114 != (undefined2 *)0x0)) && (puStack_114 != puStack_104)) {
          FUN_00f47380((int)puStack_114);
        }
      }
    }
    iVar4 = FUN_00b72230(DAT_016c744c,&local_13c);
  }
  return;
}
#undef local_13d
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef puStack_120
#undef local_11c
#undef puStack_114
#undef auStack_110
#undef iStack_10c
#undef puStack_104
#undef auStack_10
#undef DAT_016c744c
#undef DAT_016c7aa4
#define DAT_016c744c (*(undefined * *)GIMG(0x16c744c))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ebfad0 @ 0x00ebfad0 (SporeApp(V2).c:1707531) [frame, vcall_this]
#undef DAT_016c744c
#define DAT_016c744c (*(int * *)GIMG(0x16c744c))
void FUN_00ebfad0(void)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  void *_Src;
  void *_Dst;
  int iVar2;
  int iVar3;
  size_t _Size;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
  
  local_18 = FUN_00e31100();
  iVar2 = FUN_00b72230(DAT_016c744c,&local_18);
  while (iVar2 != 0) {
    _Src = *(void **)(iVar2 + 0x18);
    _Dst = *(void **)(iVar2 + 0x14);
    piVar1 = (int *)(iVar2 + 0x14);
    if ((int)_Src - (int)_Dst >> 2 != 0) {
      memcpy(_Dst,_Src,0);
      *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + ((int)_Src - (int)_Dst >> 2) * -4;
    }
    iVar3 = *(int *)(iVar2 + 0x18) - *piVar1 >> 2;
    if (iVar3 == 0) {
      local_14 = (void *)0x0;
    }
    else {
      local_14 = (void *)DoAllocateBuckets_e68c90(iVar3 * 4,"Simulator",0);
    }
    local_c = (void *)((int)local_14 + iVar3 * 4);
    _Size = *(int *)(iVar2 + 0x18) - *piVar1;
    local_10 = memcpy(local_14,(void *)*piVar1,_Size);
    local_10 = (void *)((int)local_10 + ((int)_Size >> 2) * 4);
    FUN_00ebf480(piVar1,(int *)&local_14);
    if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
      FUN_00f47380((int)local_14);
    }
    FUN_00811ad0(*(void **)(iVar2 + 0x28),'\x01');
    piVar1 = *(int **)(iVar2 + 0x28);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(iVar2 + 0x28) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
    iVar2 = FUN_00b72230(DAT_016c744c,&local_18);
  }
  FUN_00b720e0(DAT_016c744c);
  piVar1 = DAT_016c744c;
  if (DAT_016c744c != (int *)0x0) {
    sys_gui();
    FUN_00f47380((int)piVar1);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_016c744c
#define DAT_016c744c (*(undefined * *)GIMG(0x16c744c))

// FUN_00ebfc20 @ 0x00ebfc20 (SporeApp(V2).c:1707589) [frame]
#undef DAT_016c744c
#define DAT_016c744c (*(int * *)GIMG(0x16c744c))
void FUN_00ebfc20(void)
{
  GHIDRA_FRAME(0x18);
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  int *this;
  int iVar4;
  size_t _Size;
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
  
  local_18 = FUN_00e31100();
  iVar3 = FUN_00b72230(DAT_016c744c,&local_18);
  while (iVar3 != 0) {
    FUN_00810590(*(void **)(iVar3 + 0x28),0);
    pvVar1 = *(void **)(iVar3 + 0x18);
    pvVar2 = *(void **)(iVar3 + 0x14);
    this = (int *)(iVar3 + 0x14);
    memcpy(pvVar2,pvVar1,0);
    *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
    pvVar1 = *(void **)(iVar3 + 0x18);
    pvVar2 = (void *)*this;
    if ((int)pvVar1 - (int)pvVar2 >> 2 != 0) {
      memcpy(pvVar2,pvVar1,0);
      *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x18) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
    }
    iVar4 = *(int *)(iVar3 + 0x18) - *this >> 2;
    if (iVar4 == 0) {
      local_14 = (void *)0x0;
    }
    else {
      local_14 = (void *)DoAllocateBuckets_e68c90(iVar4 * 4,"Simulator",0);
    }
    local_c = (void *)((int)local_14 + iVar4 * 4);
    _Size = *(int *)(iVar3 + 0x18) - *this;
    local_10 = memcpy(local_14,(void *)*this,_Size);
    local_10 = (void *)((int)local_10 + ((int)_Size >> 2) * 4);
    FUN_00ebf480(this,(int *)&local_14);
    if ((local_14 != (void *)0x0) && (*(int *)((int)local_14 + -4) != 0)) {
      FUN_00f47380((int)local_14);
    }
    iVar3 = FUN_00b72230(DAT_016c744c,&local_18);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_016c744c
#define DAT_016c744c (*(undefined * *)GIMG(0x16c744c))

// FUN_00ebfd50 @ 0x00ebfd50 (SporeApp(V2).c:1707640) [reloc_const]
int FUN_00ebfd50(int param_1, int param_2)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = FUN_00c0c0e0(param_1);
  if ((char)uVar1 == '\0') {
    if ((*(uint *)(*(int *)(param_1 + 0xb4c) + 0x5fc) >> 9 & 1) == 0) {
      return param_2;
    }
    iVar4 = 1;
  }
  else {
    iVar4 = 2;
  }
  iVar3 = 0;
  piVar2 = &DAT_01488900;
  do {
    if (*piVar2 == param_2) {
      if ((&DAT_01488900)[iVar4 + iVar3 * 3] != 0) {
        param_2 = (&DAT_01488900)[iVar4 + iVar3 * 3];
      }
      return param_2;
    }
    piVar2 = piVar2 + 3;
    iVar3 = iVar3 + 1;
  } while ((int)piVar2 < ((int)GIMG(0x1488f3c)));
  return param_2;
}

// FUN_00ebfdc0 @ 0x00ebfdc0 (SporeApp(V2).c:1707675)
undefined4 FUN_00ebfdc0(int param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00c047d0(param_1);
  switch(uVar1) {
  case 1: ;
    return 0x7c7c136;
  default: ;
    return 0x7c7bb42;
  case 4: ;
  case 5: ;
    return 0x7c7b779;
  }
}

// FUN_00ebfec0 @ 0x00ebfec0 (SporeApp(V2).c:1707694) [vcall_this]
undefined4 FUN_00ebfec0(int *param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00c0c0e0((int)param_1);
  if ((char)uVar1 != '\0') {
    return *(undefined4 *)(&DAT_01488f3c + param_1[0x59a] * 0xc);
  }
  iVar2 = (**(code **)(*param_1 + 0xd8))((void *)(param_1));
  return *(undefined4 *)(&DAT_01488f3c + ((iVar2 != 0) + 1) * 4 + param_1[0x59a] * 0xc);
}

// FUN_00ec0110 @ 0x00ec0110 (SporeApp(V2).c:1707710)
int * FUN_00ec0110(int param_1)
{
  uint *puVar1;
  int *piVar2;
  
  puVar1 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xb4c) + 8),0x400,0);
  if ((puVar1 != (uint *)0x0) && (puVar1[3] != 3)) {
    piVar2 = FUN_00d99a10((int)puVar1);
    piVar2 = FUN_00d998f0(piVar2);
    if (piVar2 != (int *)0x0) {
      return piVar2;
    }
    FUN_00bc98f0((void *)(*(int *)(param_1 + 0xb4c) + 8),0x400,0);
  }
  return (int *)0x0;
}

// FUN_00ec0250 @ 0x00ec0250 (SporeApp(V2).c:1707730) [vcall_this]
undefined4 FUN_00ec0250(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x5c))((void *)(param_1), 0x175cdc9);
    return uVar1;
  }
  return 0;
}

// FUN_00ec0270 @ 0x00ec0270 (SporeApp(V2).c:1707744) [vcall_this]
float10 FUN_00ec0270(int *param_1, int *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float *pfVar8;
  float10 fVar9;
  float10 fVar10;
  
  pfVar7 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
  pfVar8 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  fVar1 = *pfVar8;
  fVar2 = *pfVar7;
  fVar3 = pfVar8[1];
  fVar4 = pfVar7[1];
  fVar5 = pfVar8[2];
  fVar6 = pfVar7[2];
  fVar9 = (float10)(**(code **)(*param_1 + 0x74))((void *)(param_1));
  fVar10 = (float10)(**(code **)(*param_2 + 0x74))((void *)(param_2));
  return (float10)(float)((float10)SQRT((fVar5 - fVar6) * (fVar5 - fVar6) +
                                        (fVar3 - fVar4) * (fVar3 - fVar4) +
                                        (fVar1 - fVar2) * (fVar1 - fVar2)) - fVar9) - fVar10;
}

// FUN_00ec02e0 @ 0x00ec02e0 (SporeApp(V2).c:1707775) [ci_lift, reloc_const]
void FUN_00ec02e0_ghidra(void *param_1)
{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if ((*(byte *)((int)param_1 + 0x330) & 1) != 0) {
    bVar1 = false;
    puVar4 = &DAT_01488f90;
    do {
      uVar2 = FUN_00c0e0c0((int)param_1);
      if ((char)uVar2 != '\0') {
        bVar1 = true;
      }
      puVar4 = puVar4 + 1;
    } while ((int)puVar4 < ((int)GIMG(0x1488f9c)));
    if (!bVar1) {
      iVar3 = FUN_00a68fb0(&DAT_01601760,3);
      FUN_00c12310(param_1,(int *)(&DAT_01488f90)[iVar3]);
    }
  }
  return;
}

// FUN_00ec0340 @ 0x00ec0340 (SporeApp(V2).c:1707803) [code_label, regvars, vcall_this]
uint FUN_00ec0340(int *param_1)
{
  extern uint LAB_0137e8e0();
  uint in_EAX;
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xd0036e08);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), &LAB_0137e8e0);
      in_EAX = 0;
      if (iVar1 == 0) return in_EAX & 0xffffff00;
      if ((*(uint *)(*(int *)(iVar1 + 0xaf0) + 0x1c8) & 0x8000) != 0) {
        return 1;
      }
    }
    else if ((*(uint *)(*(int *)(iVar1 + 0xb4c) + 0x1cc) & 0x40000) != 0) {
      return 1;
    }
    return 0;
  }
  return in_EAX & 0xffffff00;
}

// FUN_00ec03c0 @ 0x00ec03c0 (SporeApp(V2).c:1707830) [vcall_this]
int * FUN_00ec03c0(int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  int *piVar7;
  
  puVar3 = (undefined4 *)FUN_00c7d080(param_1 + 0x670);
  piVar7 = (int *)*puVar3;
  iVar4 = FUN_00c7d080(param_1 + 0x670);
  piVar1 = *(int **)(iVar4 + 4);
  while( true ) {
    if (piVar7 == piVar1) {
      return (int *)0x0;
    }
    piVar2 = (int *)*piVar7;
    if (((piVar2 != (int *)0x0) &&
        (piVar5 = (int *)(**(code **)(*piVar2 + 0xb8))((void *)(piVar2), 0x17f243b), piVar5 != (int *)0x0)) &&
       ((puVar6 = (undefined *)(**(code **)(*piVar5 + 0x20))((void *)(piVar5)), puVar6 == &DAT_018c6de8 ||
        (puVar6 == (undefined *)0x18eb45e)))) break;
    piVar7 = piVar7 + 1;
  }
  return piVar2;
}

// FUN_00ec0530 @ 0x00ec0530 (SporeApp(V2).c:1707861) [code_label, vcall_this]
float10 FUN_00ec0530(int param_1)
{
  extern uint LAB_0137e8e0();
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  float *pfVar11;
  float *pfVar12;
  uint *puVar13;
  float fVar14;
  float local_14;
  int *local_10;
  
  iVar3 = FUN_00c04750(param_1);
  if (((*(int *)(iVar3 + 0x4b4) == 2) || (*(int *)(iVar3 + 0x4b4) == 3)) &&
     (uVar4 = FUN_00c0f780(param_1), uVar4 != 0xffffffff)) {
    iVar1 = *(int *)(param_1 + 0x1c);
    local_14 = 3.4028235e+38;
    local_10 = (int *)0x0;
    piVar5 = (int *)FUN_00c7d070(param_1 + 0x670);
    piVar5 = (int *)*piVar5;
    iVar6 = FUN_00c7d070(param_1 + 0x670);
    piVar2 = *(int **)(iVar6 + 4);
    if (piVar5 != piVar2) {
      do {
        if (((int *)*piVar5 != (int *)0x0) &&
           (piVar7 = (int *)(**(code **)(*(int *)*piVar5 + 0xb8))((void *)(*piVar5), 0x17f243b), piVar7 != (int *)0x0))
        {
          iVar6 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0xce9f6639);
          iVar8 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x70704db);
          iVar9 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7), &LAB_0137e8e0);
          if ((((iVar6 != 0) || ((iVar8 != 0 || (iVar9 != 0)))) && (piVar7[7] != iVar1)) &&
             (((*(int *)(iVar3 + 0x4b4) != 3 || (*(int *)(iVar3 + 0x4c0) == piVar7[7])) &&
              ((iVar6 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7), &PTR_LAB_013f94d4), iVar6 == 0 ||
               (iVar6 = FUN_008e7f80(iVar6), iVar6 != 2)))))) {
            piVar10 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x1186577);
            pfVar11 = (float *)(**(code **)(*piVar10 + 0x2c))((void *)(piVar10));
            pfVar12 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
            fVar14 = (*pfVar12 - *pfVar11) * (*pfVar12 - *pfVar11) +
                     (pfVar12[1] - pfVar11[1]) * (pfVar12[1] - pfVar11[1]) +
                     (pfVar12[2] - pfVar11[2]) * (pfVar12[2] - pfVar11[2]);
            if (fVar14 < local_14) {
              local_14 = fVar14;
              local_10 = piVar7;
            }
          }
        }
        piVar5 = piVar5 + 1;
      } while (piVar5 != piVar2);
      if (local_10 != (int *)0x0) {
        uVar4 = FUN_00c0f780(param_1);
        puVar13 = FUN_00bc97f0((void *)(*(int *)(param_1 + 0xb4c) + 8),0,0x40000,0x7f7fffff,local_10
                              );
        if (puVar13 != (uint *)0x0) {
          puVar13[5] = (uint)local_10;
          puVar13[4] = uVar4;
          puVar13[3] = 6;
          return (float10)1;
        }
      }
    }
    return (float10)0;
  }
  return (float10)0;
}

// FUN_00ec0740 @ 0x00ec0740 (SporeApp(V2).c:1707936) [ci_lift, vcall_unknown_this]
float10 FUN_00ec0740_ghidra(int param_1)
{
  uint *puVar1;
  int *piVar2;
  float10 fVar3;
  
  puVar1 = FUN_00bc96a0((void *)(*(int *)(param_1 + 0xb4c) + 8),0,0x40000);
  if ((puVar1 != (uint *)0x0) && ((int *)puVar1[5] != (int *)0x0)) {
    piVar2 = (int *)(**(code **)(*(int *)puVar1[5] + 0xc))(0x1186577);
    if (piVar2 != (int *)0x0) {
      fVar3 = FUN_00ec0270(piVar2,(int *)(param_1 + 0xc0));
      if ((float10)8.0 < fVar3) {
        return (float10)1;
      }
    }
  }
  return (float10)0;
}

// FUN_00ec0c90 @ 0x00ec0c90 (SporeApp(V2).c:1707958) [ci_lift, regvars, vcall_this]
undefined4 FUN_00ec0c90_ghidra(int *param_1)
{
  bool bVar1;
  uint in_EAX;
  void *this;
  int *piVar2;
  undefined3 extraout_var;
  undefined4 *unaff_retaddr;
  
  if (param_1 != (int *)0x0) {
    this = (void *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xd0036e08);
    in_EAX = 0;
    if (this != (void *)0x0) {
      in_EAX = FUN_00c0f780((int)this);
      if (in_EAX != 0xffffffff) {
        piVar2 = (int *)FUN_00c0f8a0(this,in_EAX);
        in_EAX = 0;
        if (piVar2 != (int *)0x0) {
          piVar2 = (int *)(**(code **)(*piVar2 + 0xb8))((void *)(piVar2), 0x17f243b);
          in_EAX = 0;
          if (piVar2 != (int *)0x0) {
            bVar1 = FUN_00c7d090(piVar2,unaff_retaddr);
            in_EAX = CONCAT31(extraout_var,bVar1);
            if (bVar1) {
              return CONCAT31(extraout_var,1);
            }
          }
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00ec0d00 @ 0x00ec0d00 (SporeApp(V2).c:1707995) [ci_lift, regvars, vcall_this]
uint FUN_00ec0d00_ghidra(int *param_1, undefined4 *param_2)
{
  float fVar1;
  int *piVar2;
  bool bVar3;
  undefined3 extraout_var;
  int *piVar4;
  undefined3 extraout_var_00;
  uint uVar5;
  undefined3 uVar8;
  int *piVar6;
  int *piVar7;
  undefined3 extraout_var_01;
  float10 fVar9;
  undefined4 *puVar10;
  
  piVar6 = (int *)*param_2;
  switch((int)(piVar6)) {
  default: ;
switchD_00ec0d14_caseD_0: ;
    return CONCAT31((int3)((uint)piVar6 >> 8),1);
  case 0x1: ;
    piVar6 = (int *)FUN_00c7d070((int)(param_1 + 0x19c));
    piVar2 = (int *)piVar6[1];
    for (piVar4 = (int *)*piVar6; piVar4 != piVar2; piVar4 = piVar4 + 1) {
      if ((int *)*piVar4 != (int *)0x0) {
        piVar7 = (int *)(**(code **)(*(int *)*piVar4 + 0xb8))((void *)(*piVar4), 0x17f243b);
        piVar6 = (int *)0x0;
        if ((piVar7 != (int *)0x0) &&
           (piVar6 = (int *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7)), (char)piVar6 == '\0')) {
          bVar3 = FUN_00c7d090(piVar7,param_2 + 1);
          piVar6 = (int *)CONCAT31(extraout_var,bVar3);
          if (bVar3) goto switchD_00ec0d14_caseD_0;
        }
      }
    }
    goto LAB_00ec0d77;
  case 0x2: ;
    piVar6 = (int *)0x0;
    if ((*(uint *)(param_1[0x2d3] + 0x1c8) & 0x400) != 0) {
      piVar4 = FUN_00ec0110((int)param_1);
      piVar6 = (int *)0x0;
      if (piVar4 != (int *)0x0) {
        puVar10 = param_2 + 1;
        piVar6 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4));
        bVar3 = FUN_00c7d090(piVar6,puVar10);
        piVar6 = (int *)CONCAT31(extraout_var_00,bVar3);
        if (bVar3) goto switchD_00ec0d14_caseD_0;
      }
      return (uint)piVar6 & 0xffffff00;
    }
    goto LAB_00ec0d77;
  case 0x3: ;
    uVar5 = FUN_00ec0c90(param_1);
    return uVar5;
  case 0x5: ;
    piVar6 = (int *)FUN_00c7d080((int)(param_1 + 0x19c));
    piVar4 = (int *)*piVar6;
    piVar2 = (int *)piVar6[1];
    do {
      if (piVar4 == piVar2) {
        return (uint)piVar6 & 0xffffff00;
      }
      if ((int *)*piVar4 != (int *)0x0) {
        piVar7 = (int *)(**(code **)(*(int *)*piVar4 + 0xb8))((void *)(*piVar4), 0x17f243b);
        piVar6 = (int *)0x0;
        if ((piVar7 != (int *)0x0) &&
           (piVar6 = (int *)(**(code **)(*piVar7 + 0x2c))((void *)(piVar7)), (char)piVar6 == '\0')) {
          bVar3 = FUN_00c7d090(piVar7,param_2 + 1);
          piVar6 = (int *)CONCAT31(extraout_var_01,bVar3);
          if (bVar3) goto switchD_00ec0d14_caseD_0;
        }
      }
      piVar4 = piVar4 + 1;
    } while( true );
  case 0x7: ;
    fVar1 = (float)param_1[0x178];
    fVar9 = (float10)(**(code **)(param_1[0x16a] + 0x58))((void *)(param_1 + 0x16a));
    if ((float10)fVar1 == fVar9) {
      piVar6 = (int *)0x64;
    }
    else {
      fVar1 = (float)param_1[0x178];
      fVar9 = (float10)(**(code **)(param_1[0x16a] + 0x58))((void *)(param_1 + 0x16a));
      piVar6 = (int *)(int)ROUND((float)(((float10)fVar1 / fVar9) * (float10)100.0));
    }
    break;
  case 0x8: ;
    piVar6 = param_1;
    if (param_1[0x3a3] != -1) goto LAB_00ec0d77;
    if ((float)param_1[0x396] == (float)param_1[0x397]) {
      piVar6 = (int *)0x64;
    }
    else {
      piVar6 = (int *)(int)ROUND(((float)param_1[0x396] / (float)param_1[0x397]) * 100.0);
    }
  }
  uVar8 = (undefined3)((uint)piVar6 >> 8);
  if (param_2[1] == 5) {
    return CONCAT31(uVar8,(int)param_2[2] < (int)piVar6);
  }
  if (param_2[1] == 6) {
    return CONCAT31(uVar8,(int)piVar6 < (int)param_2[2]);
  }
LAB_00ec0d77: ;
  return (uint)piVar6 & 0xffffff00;
}

// FUN_00ec0f50 @ 0x00ec0f50 (SporeApp(V2).c:1708106) [ci_lift]
undefined4 FUN_00ec0f50_ghidra(undefined4 param_1, int *param_2, int *param_3)
{
  undefined4 uVar1;
  
  if (*param_3 != 4) {
    return CONCAT31((int3)((uint)param_3 >> 8),1);
  }
  uVar1 = FUN_00ec0c90(param_2);
  return uVar1;
}

// FUN_00ec0f70 @ 0x00ec0f70 (SporeApp(V2).c:1708120) [ci_lift, code_label, frame, regvars, vcall_this]
float10 FUN_00ec0f70_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  bool bVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined *puVar10;
  int iVar11;
  int *piVar12;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  int in_stack_0000001c;
  int *piVar13;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar12 = (int *)((uint)*(ushort *)(in_stack_0000001c + 0x12) * 0x20 + param_1[0x19d]);
  uVar3 = FUN_00ec0d00(param_1,piVar12);
  if ((char)uVar3 == '\0') {
    return (float10)0;
  }
  local_8 = piVar12[4];
  local_4 = piVar12[5];
  if ((*piVar12 == 2) && (piVar4 = FUN_00ec0110((int)param_1), piVar4 != (int *)0x0)) {
    piVar13 = piVar12 + 1;
    piVar5 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4));
    bVar1 = FUN_00c7d090(piVar5,piVar13);
    if (!bVar1) return (float10)0;
    piVar13 = &local_8;
    piVar5 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4));
    bVar1 = FUN_00c7d090(piVar5,piVar13);
    if (bVar1) {
      if (in_stack_00000014 != (undefined4 *)0x0) {
        FUN_00d997e0(in_stack_00000014);
      }
      *in_stack_00000018 = 1;
      in_stack_00000014[1] = piVar4;
      in_stack_00000014[6] = 0;
      in_stack_00000014[2] = 0;
      *in_stack_00000014 = 0;
      piVar4 = param_1 + 0x1a2;
      for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
        *piVar4 = *piVar12;
        piVar12 = piVar12 + 1;
        piVar4 = piVar4 + 1;
      }
      return (float10)1;
    }
  }
  puVar6 = (undefined4 *)FUN_00c7d070((int)(param_1 + 0x19c));
  piVar13 = (int *)puVar6[1];
  for (piVar4 = (int *)*puVar6; piVar4 != piVar13; piVar4 = piVar4 + 1) {
    if ((((((int *)*piVar4 != (int *)0x0) &&
          (piVar5 = (int *)(**(code **)(*(int *)*piVar4 + 0xb8))((void *)(*piVar4), 0x17f243b), piVar5 != (int *)0x0))
         && (cVar2 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5)), cVar2 == '\0')) &&
        ((bVar1 = FUN_00c7d090(piVar5,&local_8), bVar1 &&
         (piVar7 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), &PTR_LAB_013f94d4), piVar7 != (int *)0x0))))
       && (iVar11 = FUN_008e7f80((int)piVar7), iVar11 != 2)) {
      iVar11 = (**(code **)(*piVar7 + 0x10))((void *)(piVar7));
      iVar8 = (**(code **)(param_1[0x16a] + 0x10))((void *)(param_1 + 0x16a));
      if (((iVar11 != iVar8) &&
          ((iVar11 = (**(code **)(*piVar5 + 0x4c))((void *)(piVar5)), iVar11 != 1 ||
           (cVar2 = (**(code **)(*param_1 + 0xd4))((void *)(param_1)), cVar2 == '\0')))) &&
         (uVar9 = FUN_00ec0f50(param_1,piVar5,piVar12), (char)uVar9 != '\0')) {
        puVar10 = (undefined *)(**(code **)(*piVar5 + 0x20))((void *)(piVar5));
        iVar11 = FUN_00ec0250(piVar7);
        if (((iVar11 != 0) && (*(int *)(iVar11 + 0x38) == 0xf)) ||
           ((puVar10 != &DAT_018c84a9 &&
            ((puVar10 != (undefined *)0x3a2511e && (puVar10 != &DAT_018c88e4)))))) {
          if (in_stack_00000014 != (undefined4 *)0x0) {
            FUN_00d997e0(in_stack_00000014);
          }
          *in_stack_00000018 = 1;
          in_stack_00000014[1] = piVar7;
          piVar4 = param_1 + 0x1a2;
          for (iVar11 = 8; iVar11 != 0; iVar11 = iVar11 + -1) {
            *piVar4 = *piVar12;
            piVar12 = piVar12 + 1;
            piVar4 = piVar4 + 1;
          }
          return (float10)1;
        }
      }
    }
  }
  return (float10)0;
}
#undef local_8
#undef local_4

// FUN_00ec11c0 @ 0x00ec11c0 (SporeApp(V2).c:1708217) [ci_lift, frame, regvars, vcall_this]
float10 FUN_00ec11c0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  bool bVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  int in_stack_0000001c;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar10 = (int *)((uint)*(ushort *)(in_stack_0000001c + 0x12) * 0x20 + param_1[0x19d]);
  uVar3 = FUN_00ec0d00(param_1,piVar10);
  if (((char)uVar3 != '\0') && (uVar3 = FUN_00c0f780((int)param_1), uVar3 == 0xffffffff)) {
    puVar4 = (undefined4 *)FUN_00c7d070((int)(param_1 + 0x19c));
    puVar9 = (undefined4 *)*puVar4;
    puVar4 = (undefined4 *)puVar4[1];
    local_8 = piVar10[4];
    local_4 = piVar10[5];
    while( true ) {
      if (puVar9 == puVar4) {
        return (float10)0;
      }
      piVar11 = (int *)*puVar9;
      if ((((((piVar11 != (int *)0x0) &&
             (piVar5 = (int *)(**(code **)(*piVar11 + 0xb8))((void *)(piVar11), 0x17f243b), piVar5 != (int *)0x0)) &&
            (cVar1 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5)), cVar1 == '\0')) &&
           ((bVar2 = FUN_00c7d090(piVar5,&local_8), bVar2 &&
            (iVar6 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5)), iVar6 == 0x3a2511e)))) &&
          ((cVar1 = FUN_00c13c60(param_1,piVar11,'\0','\0'), cVar1 != '\0' &&
           (((iVar6 = FUN_00d2ec10(piVar11), iVar6 == 0 || (*(int **)(iVar6 + 0x108) == (int *)0x0))
            || (*(int **)(iVar6 + 0x108) == param_1)))))) &&
         (uVar7 = FUN_00ec0f50(param_1,piVar5,piVar10), (char)uVar7 != '\0')) break;
      puVar9 = puVar9 + 1;
    }
    puVar8 = FUN_00bc97f0((void *)(param_1[0x2d3] + 8),0,0x40000,0x40a00000,piVar5);
    if (puVar8 != (uint *)0x0) {
      puVar8[3] = 4;
    }
    piVar11 = param_1 + 0x1a2;
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar11 = *piVar10;
      piVar10 = piVar10 + 1;
      piVar11 = piVar11 + 1;
    }
    return (float10)1;
  }
  return (float10)0;
}
#undef local_8
#undef local_4

// FUN_00ec1f80 @ 0x00ec1f80 (SporeApp(V2).c:1708477) [regvars, vcall_this]
uint FUN_00ec1f80(void *param_1)
{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  undefined3 extraout_var;
  int *piVar5;
  uint uVar4;
  
  uVar2 = FUN_00c0f4f0((int)param_1);
  piVar5 = (int *)0x0;
  uVar4 = uVar2;
  if (0 < (int)uVar2) {
    do {
      piVar3 = (int *)FUN_00c0f8a0(param_1,(uint)piVar5);
      uVar4 = 0;
      if (piVar3 != (int *)0x0) {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0x17f243b);
        uVar4 = 0;
        if (piVar3 != (int *)0x0) {
          bVar1 = FUN_00c7d090(piVar3,(undefined4 *)((int)param_1 + 0x698));
          uVar4 = CONCAT31(extraout_var,bVar1);
          if (bVar1) {
            piVar5 = FUN_00c15bd0(param_1,piVar5,'\x01');
            return CONCAT31((int3)((uint)piVar5 >> 8),1);
          }
        }
      }
      piVar5 = (int *)((int)piVar5 + 1);
    } while ((int)piVar5 < (int)uVar2);
  }
  return uVar4 & 0xffffff00;
}

// FUN_00ec1ff0 @ 0x00ec1ff0 (SporeApp(V2).c:1708514) [reloc_const, vcall_this]
undefined4 * FUN_00ec1ff0(int *param_1, int *param_2)
{
  longlong lVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  
  iVar2 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
  if (iVar2 != 0x18eb45e) {
    return (undefined4 *)0x0;
  }
  iVar9 = param_2[1] - *param_2 >> 5;
  lVar1 = (ulonglong)(iVar9 + 0xe) * 0x88;
  puVar3 = (undefined4 *)
           DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,
                        "Simulator/decider",0);
  puVar4 = &DAT_015ab8f8;
  puVar7 = puVar3;
  for (iVar2 = 0x22; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar7 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar7 = puVar7 + 1;
  }
  puVar3[0x1f] = iVar9 + 0xd;
  puVar3[0x20] = puVar3 + 0x22;
  puVar4 = puVar3 + 0x22;
  puVar7 = &DAT_015ab298;
  do {
    puVar8 = puVar7 + 0x22;
    puVar5 = puVar4 + 0x22;
    for (iVar2 = 0x22; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar4 = puVar5;
    puVar7 = puVar8;
  } while ((int)puVar8 < ((int)GIMG(0x15ab8f8)));
  iVar2 = *param_2;
  iVar9 = 0;
  if (0 < (int)(param_2[1] - iVar2 & 0xffffffe0U)) {
    iVar10 = 0;
    do {
      puVar4 = (undefined4 *)(&DAT_015aaaa0 + *(int *)(iVar2 + 0xc + iVar10) * 0x88);
      puVar7 = puVar5;
      for (iVar6 = 0x22; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar7 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar7 = puVar7 + 1;
      }
      puVar5[4] = iVar9 << 0x10 | 1;
      if (*(int *)(iVar2 + iVar10) == 6) {
        puVar5[7] = (float)*(int *)(iVar2 + 8 + iVar10) * 0.001;
        *(undefined1 *)(puVar5 + 6) = 0;
      }
      iVar2 = *param_2;
      iVar9 = iVar9 + 1;
      puVar5 = puVar5 + 0x22;
      iVar10 = iVar10 + 0x20;
    } while (iVar9 < param_2[1] - iVar2 >> 5);
  }
  puVar4 = &DAT_015ab980;
  for (iVar2 = 0x22; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_00bc8fa0((int)puVar3);
  return puVar3;
}

// FUN_00ec2130 @ 0x00ec2130 (SporeApp(V2).c:1708594) [ci_lift]
char FUN_00ec2130_ghidra(void *param_1, char *param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  float fVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  
  if (*param_2 == '\0') {
    fVar1 = *(float *)(param_2 + 4);
    *(float *)(param_2 + 4) = fVar1 - param_3;
    if (fVar1 - param_3 < 0.0) {
      piVar2 = FUN_00ec03c0((int)param_1);
      if (piVar2 != (int *)0x0) {
        *param_2 = '\x01';
        iVar3 = FUN_00c149c0(param_1,(int *)0x26f1f86,piVar2);
        *(int *)(param_2 + 8) = iVar3;
      }
      return *param_2;
    }
  }
  else {
    uVar4 = thunk_FUN_00c0e2c0(param_1,*(uint *)(param_2 + 8));
    if ((char)uVar4 != '\0') {
      *param_2 = '\0';
      fVar5 = (float10)FUN_00572a10(1.0,2.0);
      *(float *)(param_2 + 4) = (float)fVar5;
    }
  }
  return *param_2;
}

// FUN_00ec21c0 @ 0x00ec21c0 (SporeApp(V2).c:1708629)
undefined1 * FUN_00ec21c0(undefined1 *param_1)
{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  *param_1 = 1;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  param_1[0xc] = 0;
  fVar2 = FUN_009360d0((int *)&DAT_01601760);
  fVar1 = (float10)1;
  fVar2 = fVar2 + fVar1;
  fVar3 = (float10)2.0;
  if ((fVar2 < fVar3) && (fVar3 = fVar2, fVar2 < fVar1)) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(float *)(param_1 + 0x10) = (float)fVar1;
    return param_1;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(float *)(param_1 + 0x10) = (float)fVar3;
  return param_1;
}

// FUN_00ec2250 @ 0x00ec2250 (SporeApp(V2).c:1708656) [ci_lift, frame, regvars]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ec2250_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  void *this;
  undefined4 uVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  undefined4 extraout_EAX;
  void *pvVar5;
  undefined3 extraout_var;
  float10 fVar6;
  char *in_stack_00000018;
  float in_stack_00000020;
  float *pfVar7;
  float fVar8;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  this = param_1;
  *(float *)(in_stack_00000018 + 4) = *(float *)(in_stack_00000018 + 4) + in_stack_00000020;
  if (*in_stack_00000018 != '\0') {
    if ((*(uint *)(in_stack_00000018 + 8) == 0) ||
       (uVar1 = thunk_FUN_00c0e2c0(param_1,*(uint *)(in_stack_00000018 + 8)), (char)uVar1 != '\0'))
    {
      iVar2 = FUN_00c04590((int)param_1);
      pfVar3 = (float *)FUN_00c6acc0(iVar2);
      local_18 = *pfVar3;
      local_14 = pfVar3[1];
      local_10 = pfVar3[2];
      param_1 = (void *)0x42800000;
      iVar2 = FUN_006c0200((int)this);
      if (iVar2 != 0) {
        local_18 = *(float *)(iVar2 + 4);
        local_14 = *(float *)(iVar2 + 8);
        local_10 = *(float *)(iVar2 + 0xc);
        param_1 = *(void **)(*(int *)(*(int *)(DAT_016c7aa4 + 0x78) + 0xb8) * 0x34 +
                            *(int *)(iVar2 + 0x28));
      }
      if (this == (void *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)((int)this + 0xc0);
      }
      fVar6 = FUN_00eec820(piVar4);
      uVar1 = extraout_EAX;
      if (fVar6 < (float10)ghidra_p2f((void *)(param_1))) {
        pfVar3 = &local_18;
        pfVar7 = local_c;
        fVar8 = 0.0;
        pvVar5 = (void *)FUN_00b3d350();
        FUN_00b81780(pvVar5,pfVar7,pfVar3,fVar8,ghidra_p2f((void *)(param_1)));
        pfVar3 = local_c;
        pvVar5 = (void *)FUN_00b3d350();
        uVar1 = FUN_00b7e3e0(pvVar5,pfVar3);
        if ((char)uVar1 == '\0') {
          *in_stack_00000018 = '\0';
          in_stack_00000018[4] = '\0';
          in_stack_00000018[5] = '\0';
          in_stack_00000018[6] = '\0';
          in_stack_00000018[7] = '\0';
          FUN_00c1c1d0(this,2,local_c,0x3f800000,0x40000000);
          uVar1 = FUN_00c14750(this,'\0');
          return CONCAT31((int3)((uint)uVar1 >> 8),1);
        }
      }
    }
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  uVar1 = FUN_00c42e20((int *)((int)param_1 + 0xc0));
  if ((((char)uVar1 == '\0') && ((*(byte *)((int)param_1 + 0x330) & 1) == 0)) &&
     (*(float *)(in_stack_00000018 + 4) <= 120.0)) {
    FUN_00ec2130(param_1,in_stack_00000018 + 0xc,in_stack_00000020);
    return CONCAT31(extraout_var,1);
  }
  *in_stack_00000018 = '\x01';
  uVar1 = FUN_00c047d0((int)param_1);
  switch(uVar1) {
  case 1: ;
    uVar1 = FUN_00c12190(param_1,(int *)0x7c7c136);
    *(undefined4 *)(in_stack_00000018 + 8) = uVar1;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  default: ;
    uVar1 = FUN_00c12190(param_1,(int *)0x7c7bb42);
    *(undefined4 *)(in_stack_00000018 + 8) = uVar1;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 4: ;
  case 5: ;
    uVar1 = FUN_00c12190(param_1,(int *)0x7c7b779);
    *(undefined4 *)(in_stack_00000018 + 8) = uVar1;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ec28f0 @ 0x00ec28f0 (SporeApp(V2).c:1708755) [ci_lift, frame, regvars, vcall_this]
uint FUN_00ec28f0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  int iVar1;
  void *this_00;
  uint in_EAX;
  undefined3 extraout_var;
  float10 fVar2;
  int *in_stack_00000018;
  float in_stack_00000020;
  undefined4 uVar3;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this_00 = param_1;
  in_stack_00000018[7] = (int)((float)in_stack_00000018[7] + in_stack_00000020);
  if ((char)in_stack_00000018[6] == '\0') {
    this = (void *)((int)param_1 + 0xc0);
    fVar2 = (float10)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x74))((void *)((int)param_1 + 0xc0));
    uVar3 = FUN_00c42210(this,(float)(fVar2 + fVar2));
    if ((((char)uVar3 == '\0') && ((*(byte *)((int)this_00 + 0x330) & 1) == 0)) &&
       ((float)in_stack_00000018[7] <= 120.0)) {
      FUN_00ec2130(this_00,(char *)(in_stack_00000018 + 9),in_stack_00000020);
      return CONCAT31(extraout_var,1);
    }
    in_EAX = FUN_00d99630((uint *)((int)this_00 + 0x164c),(int *)((int)this_00 + 0x1650),
                          (undefined1 *)&param_1,(in_stack_00000018[1] - *in_stack_00000018) / 0xc,
                          in_stack_00000018[5]);
    if ((char)in_EAX == '\0') {
      *(int *)((int)this_00 + 0x1648) = *(int *)((int)this_00 + 0x1648) + 1;
      *(int *)((int)this_00 + 0x1650) = 1;
      *(uint *)((int)this_00 + 0x164c) = 0;
      return in_EAX;
    }
    *(undefined1 *)(in_stack_00000018 + 6) = 1;
    in_stack_00000018[8] = 0;
  }
  else if (in_stack_00000018[8] == 0) {
    *(undefined1 *)(in_stack_00000018 + 6) = 0;
    local_c = *(undefined4 *)(*in_stack_00000018 + *(int *)((int)param_1 + 0x164c) * 0xc);
    iVar1 = *in_stack_00000018 + *(int *)((int)param_1 + 0x164c) * 0xc;
    local_8 = *(undefined4 *)(iVar1 + 4);
    local_4 = *(undefined4 *)(iVar1 + 8);
    uVar3 = 0x40000000;
    fVar2 = (float10)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x74))((void *)((int)param_1 + 0xc0));
    FUN_00c1c1d0(this_00,2,&local_c,(float)fVar2,uVar3);
    uVar3 = FUN_00c14750(this_00,'\x01');
    in_stack_00000018[7] = 0;
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00ec2a70 @ 0x00ec2a70 (SporeApp(V2).c:1708812) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00ec2a70_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00ec2cc7();
  float fVar1;
  float fVar2;
  uint *puVar3;
  float *pfVar4;
  void *this;
  int iVar5;
  float *in_stack_00000018;
  float *pfVar6;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  (**(code **)(*(int *)((int)param_1 + 0xc0) + 0xec))((void *)((int)param_1 + 0xc0));
  puVar3 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x80000);
  if (puVar3 == (uint *)0x0) {
    return 0;
  }
  fVar1 = (float)puVar3[4];
  fVar2 = (float)puVar3[5];
  *in_stack_00000018 = (float)puVar3[3];
  in_stack_00000018[1] = fVar1;
  in_stack_00000018[2] = fVar2;
  in_stack_00000018[4] = (float)puVar3[6];
  FUN_00bc9770((void *)(*(int *)((int)param_1 + 0xb4c) + 8),puVar3);
  pfVar4 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
  fStack_24 = *pfVar4;
  fStack_20 = pfVar4[1];
  fStack_2c = in_stack_00000018[1] - fStack_20;
  fStack_1c = pfVar4[2];
  fStack_28 = in_stack_00000018[2] - fStack_1c;
  fStack_30 = *in_stack_00000018 - fStack_24;
  pfVar4 = &fStack_18;
  pfVar6 = afStack_c;
  fVar1 = 1.0 / SQRT(fStack_30 * fStack_30 + fStack_28 * fStack_28 + fStack_2c * fStack_2c + 1e-08);
  fStack_30 = fVar1 * fStack_30;
  fStack_2c = fStack_2c * fVar1;
  fStack_28 = fStack_28 * fVar1;
  fStack_18 = fStack_30 + fStack_24;
  fStack_14 = fStack_2c + fStack_20;
  fStack_10 = fStack_28 + fStack_1c;
  this = (void *)FUN_00b3d350();
  pfVar4 = (float *)FUN_00b815a0(this,pfVar6,pfVar4);
  fStack_30 = *pfVar4 - fStack_24;
  fStack_2c = pfVar4[1] - fStack_20;
  fStack_28 = pfVar4[2] - fStack_1c;
  fVar1 = 1.0 / SQRT(fStack_30 * fStack_30 + fStack_2c * fStack_2c + fStack_28 * fStack_28 + 1e-08);
  fStack_30 = fVar1 * fStack_30;
  fStack_2c = fStack_2c * fVar1;
  fStack_28 = fStack_28 * fVar1;
  fStack_18 = fStack_30;
  fStack_14 = fStack_2c;
  fStack_10 = fStack_28;
  FUN_00c1c5c0(param_1,2,&fStack_24,&fStack_30,0x3f800000,0x40000000);
  iVar5 = FUN_00c04750((int)param_1);
  if (iVar5 != 0) {
    iVar5 = FUN_00c04750((int)param_1);
    if (*(char *)(iVar5 + 0x4c8) == '\0') {
      iVar5 = FUN_00c04750((int)param_1);
      if (*(int *)(iVar5 + 0x4b8) == 1) goto LAB_00ec2cc7;
    }
  }
  iVar5 = FUN_00c14750(param_1,'\0');
LAB_00ec2cc7: ;
  *(undefined1 *)(in_stack_00000018 + 3) = 1;
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00ec2f30 @ 0x00ec2f30 (SporeApp(V2).c:1708891) [frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
int * FUN_00ec2f30(int param_1)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  float fVar9;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  iVar4 = FUN_00c04750(param_1);
  piVar6 = *(int **)(iVar4 + 0x4c4);
  if (*(char *)(iVar4 + 0x4c8) == '\0') {
    if (piVar6 != (int *)0xffffffff) {
LAB_00ec2f8c: ;
      piVar7 = (int *)0x0;
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      FUN_00f40d00(*(void **)(DAT_016c7aa4 + 0x74),piVar6,&local_14);
      if (local_14 != local_10) {
        pfVar5 = (float *)(**(code **)(*(int *)(param_1 + 0xc0) + 0x2c))((void *)(param_1 + 0xc0));
        fVar1 = *pfVar5;
        fVar2 = pfVar5[1];
        fVar3 = pfVar5[2];
        iVar8 = local_10 - local_14 >> 2;
        iVar4 = 0;
        fStack_24 = 3.4028235e+38;
        if (0 < iVar8) {
          do {
            piVar6 = *(int **)(local_14 + iVar4 * 4);
            if ((piVar6 != (int *)0x0) &&
               (piVar6 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x1186577), piVar6 != (int *)0x0)) {
              pfVar5 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
              fVar9 = (pfVar5[2] - fVar3) * (pfVar5[2] - fVar3) +
                      (pfVar5[1] - fVar2) * (pfVar5[1] - fVar2) +
                      (*pfVar5 - fVar1) * (*pfVar5 - fVar1);
              if (fVar9 < fStack_24) {
                piVar7 = piVar6;
                fStack_24 = fVar9;
              }
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < iVar8);
        }
        FUN_00ae6970(&local_14);
        return piVar7;
      }
      FUN_00ae6970(&local_14);
      return (int *)0x0;
    }
  }
  else if (*(int *)(param_1 + 0x698) == 8) {
    iVar4 = FUN_00b3d300();
    iVar4 = FUN_00b1fdb0(iVar4);
    if (iVar4 != 0) {
      return (int *)(iVar4 + 0xc0);
    }
  }
  else if (*(int *)(param_1 + 0x698) == 2) {
    piVar6 = *(int **)(param_1 + 0x69c);
    goto LAB_00ec2f8c;
  }
  return (int *)0x0;
}
#undef fStack_24
#undef local_14
#undef local_10
#undef local_c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ec30b0 @ 0x00ec30b0 (SporeApp(V2).c:1708966)
float10 FUN_00ec30b0(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00c04750(param_1);
  if (*(int *)(iVar1 + 0x4b8) == 5) {
    piVar2 = FUN_00ec2f30(param_1);
    if (piVar2 != (int *)0x0) {
      return (float10)1;
    }
  }
  return (float10)0;
}

// FUN_00ec3520 @ 0x00ec3520 (SporeApp(V2).c:1708984)
undefined4 * FUN_00ec3520(undefined4 *param_1)
{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 1;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  fVar2 = FUN_009360d0((int *)&DAT_01601760);
  fVar1 = (float10)1;
  fVar2 = fVar2 + fVar1;
  fVar3 = (float10)2.0;
  if ((fVar2 < fVar3) && (fVar3 = fVar2, fVar2 < fVar1)) {
    param_1[0xb] = 0;
    param_1[10] = (float)fVar1;
    return param_1;
  }
  param_1[0xb] = 0;
  param_1[10] = (float)fVar3;
  return param_1;
}

// FUN_00ec3880 @ 0x00ec3880 (SporeApp(V2).c:1709015) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00ec3880_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  void *this;
  float *pfVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte in_stack_00000014;
  int *in_stack_00000018;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  if (in_stack_00000018 != (int *)0x0) {
    FUN_00ec3520(in_stack_00000018);
  }
  piVar1 = (int *)(param_1 + 0xc0);
  (**(code **)(*(int *)(param_1 + 0xc0) + 0xec))((void *)(param_1 + 0xc0));
  fVar3 = (float)FUN_006c0200(param_1);
  fStack_1c = fVar3;
  if (fVar3 == 0.0) {
    puVar6 = (undefined4 *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    puVar2 = (undefined4 *)in_stack_00000018[1];
    if (puVar2 < (undefined4 *)in_stack_00000018[2]) {
      in_stack_00000018[1] = (int)(puVar2 + 3);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *puVar6;
        puVar2[1] = puVar6[1];
        puVar2[2] = puVar6[2];
      }
    }
    else {
      FUN_004b5ad0(in_stack_00000018,puVar2,puVar6);
    }
    pfVar5 = (float *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1), auStack_c);
    fStack_1c = *pfVar5 * 32.0;
    fStack_18 = pfVar5[1] * 32.0;
    fStack_14 = pfVar5[2] * 32.0;
    pfVar4 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    pfVar5 = (float *)in_stack_00000018[1];
    fStack_1c = *pfVar4 + fStack_1c;
    fStack_18 = pfVar4[1] + fStack_18;
    fStack_14 = pfVar4[2] + fStack_14;
    if (pfVar5 < (float *)in_stack_00000018[2]) {
      in_stack_00000018[1] = (int)(pfVar5 + 3);
      if (pfVar5 != (float *)0x0) {
        *pfVar5 = fStack_1c;
        pfVar5[1] = fStack_18;
        pfVar5[2] = fStack_14;
      }
    }
    else {
      pfVar5 = (float *)FUN_004b5ad0(in_stack_00000018,pfVar5,&fStack_1c);
    }
  }
  else {
    this = (void *)FUN_00b3d350();
    puVar2 = (undefined4 *)in_stack_00000018[1];
    if (puVar2 < (undefined4 *)in_stack_00000018[2]) {
      in_stack_00000018[1] = (int)(puVar2 + 3);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *(undefined4 *)(param_1 + 0x1654);
        puVar2[1] = *(undefined4 *)(param_1 + 0x1658);
        puVar2[2] = *(undefined4 *)(param_1 + 0x165c);
      }
    }
    else {
      FUN_004b5ad0(in_stack_00000018,puVar2,(undefined4 *)(param_1 + 0x1654));
    }
    iVar9 = *(int *)(*(int *)(DAT_016c7aa4 + 0x78) + 0xb8) * 0x34;
    iVar8 = iVar9 + *(int *)((int)fVar3 + 0x28);
    FUN_00510350(in_stack_00000018,(undefined4 *)in_stack_00000018[1],*(undefined4 **)(iVar8 + 0x1c)
                 ,*(undefined4 **)(iVar8 + 0x20));
    iVar8 = 0;
    if (0 < (in_stack_00000018[1] - *in_stack_00000018) / 0xc) {
      iVar7 = 0;
      do {
        pfVar5 = (float *)(iVar7 + *in_stack_00000018);
        pfVar4 = (float *)FUN_00b81630(this,&fStack_18,pfVar5);
        *pfVar5 = *pfVar4;
        pfVar5[1] = pfVar4[1];
        pfVar5[2] = pfVar4[2];
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + 0xc;
        fVar3 = fStack_1c;
      } while (iVar8 < (in_stack_00000018[1] - *in_stack_00000018) / 0xc);
    }
    pfVar5 = (float *)FUN_00c04750(param_1);
    if (*(char *)(pfVar5 + 0x132) != '\0') {
      in_stack_00000018[5] = in_stack_00000014 & 1;
      goto LAB_00ec3ae7;
    }
    iVar8 = FUN_00c04750(param_1);
    if (*(int *)(iVar8 + 0x4b8) == 4) {
      pfVar5 = (float *)((*(int *)(iVar9 + 0x30 + *(int *)((int)fVar3 + 0x28)) != 2) - 1 & 2);
      in_stack_00000018[5] = (int)pfVar5;
      goto LAB_00ec3ae7;
    }
    pfVar5 = (float *)(*(int *)(iVar8 + 0x4b8) + -6);
    if (pfVar5 == (float *)0x0) {
      in_stack_00000018[5] = 1;
      goto LAB_00ec3ae7;
    }
  }
  in_stack_00000018[5] = 0;
LAB_00ec3ae7: ;
  *(undefined1 *)(in_stack_00000018 + 6) = 1;
  in_stack_00000018[8] = 0;
  return CONCAT31((int3)((uint)pfVar5 >> 8),1);
}
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef auStack_c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ec3bc0 @ 0x00ec3bc0 (SporeApp(V2).c:1709135) [ci_lift, regvars]
void FUN_00ec3bc0_ghidra(int param_1)
{
  undefined4 unaff_ESI;
  
  FUN_00641e10(param_1);
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    FUN_00eec760(*(int **)(param_1 + 0x20),(undefined4 *)(param_1 + 0x80),unaff_ESI);
  }
  return;
}

// FUN_00ec3be0 @ 0x00ec3be0 (SporeApp(V2).c:1709149)
void FUN_00ec3be0(void *this, uint *param_1)
{
  uint uVar1;
  
  Ctl_HandleMessage(this,param_1);
  uVar1 = *param_1;
  if (uVar1 < 0x5a3584a8) {
    if (uVar1 == 0x5a3584a7) {
      if (param_1[1] == 0x2e1a75d) {
        *(bool *)((int)this + 0x79) = param_1[2] == 1;
        return;
      }
    }
    else if ((uVar1 == 0x15e8afc8) && (param_1[1] == 0x2e1a75d)) {
      *(bool *)((int)this + 0x78) = param_1[2] == 1;
      return;
    }
  }
  else if (uVar1 == 0xb91fba14) {
    if (param_1[1] == 0x2e1a75d) {
      *(bool *)((int)this + 0x7a) = param_1[2] == 1;
    }
  }
  else if (uVar1 == 0xd22f5e35) {
    if (param_1[1] == 0x2e1a75d) {
      *(bool *)((int)this + 0x7b) = param_1[2] == 1;
      return;
    }
  }
  else if ((uVar1 == 0xdb4675dd) && (param_1[1] == 0x2e1a75d)) {
    *(bool *)((int)this + 0x7c) = param_1[2] == 1;
    return;
  }
  return;
}

// FUN_00ec3ca0 @ 0x00ec3ca0 (SporeApp(V2).c:1709188)
undefined4 FUN_00ec3ca0(double param_1_)
{
  float param_1 = (float)param_1_;
  undefined4 uVar1;
  
  if (param_1 < -6.0) {
    return 0;
  }
  if (param_1 < -2.0) {
    return 1;
  }
  if (param_1 < 2.0) {
    return 2;
  }
  uVar1 = 3;
  if (6.0 <= param_1) {
    uVar1 = 4;
  }
  return uVar1;
}

// FUN_00ec40b0 @ 0x00ec40b0 (SporeApp(V2).c:1709211) [ci_lift, unknown_ret]
undefined4 FUN_00ec40b0_ghidra(void)
{
  int *piVar1;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(8,"Sporepedia",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[1] = 0;
    *piVar1 = (int)&PTR_LAB_01489000;
  }
  FUN_0066b050(piVar1);
  piVar1 = (int *)DoAllocateBuckets_e68c90(8,"Sporepedia",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[1] = 0;
    *piVar1 = (int)&PTR_LAB_01489020;
  }
  FUN_0066b050(piVar1);
  piVar1 = (int *)DoAllocateBuckets_e68c90(0xc,"Sporepedia",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[1] = 0;
    *piVar1 = (int)&PTR_LAB_01489040;
    piVar1[2] = 0x190e18aa;
  }
  FUN_0066b050(piVar1);
  piVar1 = (int *)DoAllocateBuckets_e68c90(0xc,"Sporepedia",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[1] = 0;
    *piVar1 = (int)&PTR_LAB_01489040;
    piVar1[2] = 0x35c95bc4;
  }
  FUN_0066b050(piVar1);
  piVar1 = (int *)DoAllocateBuckets_e68c90(0xc,"Sporepedia",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[1] = 0;
    *piVar1 = (int)&PTR_LAB_01489040;
    piVar1[2] = 0x11576eea;
  }
  FUN_0066b050(piVar1);
  piVar1 = (int *)DoAllocateBuckets_e68c90(0xc,"Sporepedia",0);
  if (piVar1 != (int *)0x0) {
    piVar1[1] = 0;
    *piVar1 = (int)&PTR_LAB_01489040;
    piVar1[2] = 0x5bd7a6a4;
    FUN_0066b050(piVar1);
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_0066b050((int *)0x0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ec41e0 @ 0x00ec41e0 (SporeApp(V2).c:1709278)
undefined4 * FUN_00ec41e0(undefined4 *param_1)
{
  FUN_00642100(param_1);
  *(undefined1 *)(param_1 + 0x1e) = 0;
  *(undefined1 *)((int)param_1 + 0x79) = 0;
  *(undefined1 *)((int)param_1 + 0x7a) = 0;
  *(undefined1 *)((int)param_1 + 0x7b) = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  *param_1 = &PTR_FUN_01489088;
  param_1[4] = &PTR_FUN_01489074;
  param_1[5] = &PTR_LAB_01489064;
  param_1[0x21] = 0x7fffffff;
  param_1[0x22] = 0x7fffffff;
  param_1[0x20] = 0xffffffff;
  return param_1;
}

// FUN_00ec4280 @ 0x00ec4280 (SporeApp(V2).c:1709298)
undefined4 * FUN_00ec4280(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01489088;
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_01489074;
  *(undefined ***)((int)this + 0x14) = &PTR_LAB_01489064;
  FUN_00642190(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ec42f0 @ 0x00ec42f0 (SporeApp(V2).c:1709313) [vcall_this]
void FUN_00ec42f0(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0xcc0bf725,*(undefined4 *)(param_1 + 0x80),0);
  return;
}

// FUN_00ec4320 @ 0x00ec4320 (SporeApp(V2).c:1709325)
bool FUN_00ec4320(int param_1)
{
  return *(int *)(param_1 + 0x1c) == 1;
}

// FUN_00ec4330 @ 0x00ec4330 (SporeApp(V2).c:1709333) [ci_lift]
void FUN_00ec4330_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  void *this_00;
  char cVar2;
  undefined *puVar3;
  char cVar4;
  
  puVar1 = FUN_00ef19f0();
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  cVar4 = '\x01';
  puVar3 = &DAT_01654c10;
  puVar1[9] = 1;
  puVar1[10] = 0;
  cVar2 = '\x01';
  *(undefined1 *)((int)this + 0x24) = 0;
  this_00 = (void *)FUN_00b3d410();
  FUN_00e3e350(this_00,cVar2,puVar3,cVar4);
  *(undefined4 *)((int)this + 0x28) = 10;
  return;
}

// FUN_00ec4380 @ 0x00ec4380 (SporeApp(V2).c:1709360) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00ec4380_ghidra(void *this, int param_1_, int param_2_, int param_3_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  int iVar1;
  
  iVar1 = (int)this + 0x10;
  if (param_1 == '\0') {
    *(undefined4 *)((int)this + 0x90) = 3;
    if (param_3 != '\0') {
      return (undefined4)FUN_00809db0(iVar1,(undefined4 *)&DAT_015abc7c);
    }
    return (undefined4)FUN_00809db0(iVar1,(undefined4 *)&DAT_015abc70);
  }
  if (param_2 != '\0') {
    *(undefined4 *)((int)this + 0x90) = 1;
    if (param_3 != '\0') {
      return (undefined4)FUN_00809db0(iVar1,(undefined4 *)&DAT_015abc4c);
    }
    return (undefined4)FUN_00809db0(iVar1,(undefined4 *)&DAT_015abc40);
  }
  *(undefined4 *)((int)this + 0x90) = 2;
  if (param_3 != '\0') {
    return (undefined4)FUN_00809db0(iVar1,(undefined4 *)&DAT_015abc64);
  }
  return (undefined4)FUN_00809db0(iVar1,(undefined4 *)&DAT_015abc58);
  return GHIDRA_UNKNOWN_RET;
}

// int64_cc8740 @ 0x00ec4430 (SporeApp(V2).c:1709395) [ci_lift, unknown_ret]
undefined4 int64_cc8740_ghidra(int *param_1, int *param_2, int *param_3)
{
  if (param_1 != param_2) {
    do {
      if ((*param_1 == *param_3) && (param_1[1] == param_3[1])) {
        return GHIDRA_UNKNOWN_RET;
      }
      param_1 = param_1 + 2;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ec4460 @ 0x00ec4460 (SporeApp(V2).c:1709411)
undefined4 FUN_00ec4460(int *param_1, int *param_2, int *param_3)
{
  while( true ) {
    if (param_1 == param_2) {
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
    if ((*param_1 != *param_3) || (param_1[1] != param_3[1])) break;
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  }
  return (uint)param_1 & 0xffffff00;
}

// FUN_00ec44a0 @ 0x00ec44a0 (SporeApp(V2).c:1709427)
void FUN_00ec44a0(uint *param_1, uint *param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  
  puVar4 = param_1;
  if (param_1 != param_2) {
    while (puVar4 = puVar4 + 2, puVar4 != param_2) {
      uVar1 = *puVar4;
      uVar2 = puVar4[1];
      for (puVar5 = puVar4; puVar5 != param_1; puVar5 = puVar5 + -2) {
        uVar3 = puVar5[-1];
        if ((uVar3 < uVar2) || ((uVar3 <= uVar2 && (puVar5[-2] <= uVar1)))) break;
        *puVar5 = puVar5[-2];
        puVar5[1] = uVar3;
      }
      *puVar5 = uVar1;
      puVar5[1] = uVar2;
    }
  }
  return;
}

// FUN_00ec4500 @ 0x00ec4500 (SporeApp(V2).c:1709456) [code_label]
void FUN_00ec4500(uint *param_1, uint *param_2)
{
  extern uint LAB_00ec4533();
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  
  do {
    if (param_1 == param_2) {
      return;
    }
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar6 = param_1[-1];
    uVar7 = param_1[-2];
    puVar3 = param_1 + -2;
    puVar5 = param_1;
    if (uVar2 <= uVar6) {
      puVar4 = param_1;
      if (uVar2 < uVar6) goto LAB_00ec4533;
      do {
        puVar4 = puVar5;
        if (uVar7 <= uVar1) break;
LAB_00ec4533: ;
        do {
          puVar5 = puVar3;
          *puVar4 = uVar7;
          puVar4[1] = uVar6;
          uVar6 = puVar5[-1];
          uVar7 = puVar5[-2];
          puVar3 = puVar5 + -2;
          puVar4 = puVar5;
        } while (uVar2 < uVar6);
      } while (uVar2 == uVar6);
    }
    param_1 = param_1 + 2;
    *puVar5 = uVar1;
    puVar5[1] = uVar2;
  } while( true );
}

// FUN_00ec4570 @ 0x00ec4570 (SporeApp(V2).c:1709503)
uint * FUN_00ec4570(uint *param_1, uint *param_2, uint *param_3)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = param_1[1];
  uVar2 = *param_1;
  uVar3 = *param_2;
  uVar4 = param_2[1];
  if ((uVar4 < uVar1) || ((uVar4 <= uVar1 && (uVar3 <= uVar2)))) {
    uVar5 = param_3[1];
    if ((uVar5 < uVar1) || ((uVar5 <= uVar1 && (*param_3 <= uVar2)))) {
      if (uVar5 < uVar4) {
        return param_2;
      }
      if (uVar5 <= uVar4) {
        if (*param_3 <= uVar3) {
          return param_2;
        }
        return param_3;
      }
      return param_3;
    }
  }
  else {
    uVar5 = param_3[1];
    if ((uVar4 <= uVar5) && ((uVar4 < uVar5 || (uVar3 < *param_3)))) {
      return param_2;
    }
    if ((uVar1 <= uVar5) && ((uVar1 < uVar5 || (uVar2 < *param_3)))) {
      return param_3;
    }
  }
  return param_1;
}

// FUN_00ec45f0 @ 0x00ec45f0 (SporeApp(V2).c:1709545)
void FUN_00ec45f0(int param_1, int param_2, int param_3, uint param_4, uint param_5)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  while (param_2 < param_3) {
    iVar3 = param_3 + -1 >> 1;
    uVar1 = *(uint *)(param_1 + 4 + iVar3 * 8);
    uVar2 = *(uint *)(param_1 + iVar3 * 8);
    if ((param_5 < uVar1) || ((param_5 <= uVar1 && (param_4 <= uVar2)))) break;
    *(uint *)(param_1 + param_3 * 8) = uVar2;
    *(uint *)(param_1 + 4 + param_3 * 8) = uVar1;
    param_3 = iVar3;
  }
  *(uint *)(param_1 + param_3 * 8) = param_4;
  *(uint *)(param_1 + 4 + param_3 * 8) = param_5;
  return;
}

// FUN_00ec4650 @ 0x00ec4650 (SporeApp(V2).c:1709568) [vcall_this]
void FUN_00ec4650(int param_1)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 8;
  }
  piVar1 = (int *)SP_MessageServer();
  *(int **)(param_1 + 0x94) = piVar1;
  *(int *)(param_1 + 0x98) = iVar2;
  *(undefined4 **)(param_1 + 0x9c) = &DAT_01489184;
  *(undefined4 *)(param_1 + 0xa0) = 10;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 != 0)) {
    uVar3 = 0;
    do {
      (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,*(undefined4 *)((int)&DAT_01489184 + uVar3));
      uVar3 = uVar3 + 4;
    } while (uVar3 < 0x28);
  }
  return;
}

// FUN_00ec46c0 @ 0x00ec46c0 (SporeApp(V2).c:1709599) [ci_lift, vcall_this]
undefined1 FUN_00ec46c0_ghidra(int param_1)
{
  undefined1 uVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  void *this;
  
  uVar1 = 0;
  if ((*(int *)(param_1 + 0x18) != 0) && (*(int *)(*(int *)(param_1 + 0x18) + 8) != 0)) {
    piVar2 = (int *)FUN_0067dcd0();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2), *(int *)(param_1 + 0x18) + 8);
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      if ((uVar3 & 2) != 0) {
        FUN_00f2b3d0(*(void **)(param_1 + 0x18));
        FUN_00f2b340(*(void **)(param_1 + 0x18));
        piVar4 = (int *)FUN_0067dcd0();
        uVar1 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4), *(undefined4 *)(param_1 + 0x18),0,piVar2,0,0);
        this = (void *)FUN_005f7930();
        if (this == (void *)0x0) {
          return 0;
        }
        FUN_005fb430(this,(uint *)(*(int *)(param_1 + 0x18) + 8));
      }
    }
    return uVar1;
  }
  return uVar1;
}

// FUN_00ec4750 @ 0x00ec4750 (SporeApp(V2).c:1709633) [ci_lift, code_label, frame, unknown_ret, vcall_this]
undefined4 FUN_00ec4750_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ec4849();
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  if ((*(int *)(param_1 + 0x1c) != 1) && (*(int *)(param_1 + 0x1c) != 2)) {
    return GHIDRA_UNKNOWN_RET;
  }
  local_c[0] = 0x2d3d4971;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)cSPUILayout_cSPUILayout(puVar1);
  }
  piVar3 = *(int **)(param_1 + 0x74);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)(param_1 + 0x74) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  cSPUILayout_Init(*(void **)(param_1 + 0x74),local_c,'\0',0x5b598f7);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x74),0x75e0a00,'\x01');
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x74),0x75e0a58,'\x01');
  if (*(int *)(param_1 + 0x1c) == 1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
    }
    if (piVar3 == (int *)0x0) goto LAB_00ec4849;
    uVar4 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x1c) != 2) goto LAB_00ec4849;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
    }
    if (piVar3 == (int *)0x0) goto LAB_00ec4849;
    uVar4 = 1;
  }
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,uVar4);
LAB_00ec4849: ;
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x74),0x7299020,'\x01');
  if (piVar2 == (int *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x74),'\x01');
    piVar2 = *(int **)(param_1 + 0x74);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x74) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  else {
    (**(code **)(*piVar2 + 0x104))((void *)(piVar2), param_1 + 0xc);
    FUN_008099a0(piVar2,0,'\x01');
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0xcc0bf725,10,0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c

// FUN_00ec48c0 @ 0x00ec48c0 (SporeApp(V2).c:1709705)
undefined4 FUN_00ec48c0(undefined4 *param_1, undefined4 *param_2)
{
  undefined4 uVar1;
  
  if (((param_2[1] - (int)*param_2 ^ (int)param_1[1] - (int)*param_1) & 0xfffffff8U) == 0) {
    uVar1 = FUN_00ec4460((int *)*param_1,(int *)param_1[1],(int *)*param_2);
    if ((char)uVar1 != '\0') {
      return 0;
    }
  }
  return 1;
}

// FUN_00ec4900 @ 0x00ec4900 (SporeApp(V2).c:1709721)
void FUN_00ec4900(int param_1, int param_2, int param_3, int param_4, uint param_5, uint param_6)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  while( true ) {
    iVar3 = param_4 * 2;
    iVar4 = iVar3 + 2;
    if (param_3 <= iVar4) break;
    uVar2 = *(uint *)(param_1 + 4 + iVar4 * 8);
    uVar1 = *(uint *)(param_1 + -4 + iVar4 * 8);
    if ((uVar2 <= uVar1) &&
       ((uVar2 < uVar1 || (*(uint *)(param_1 + iVar4 * 8) < *(uint *)(param_1 + -8 + iVar4 * 8)))))
    {
      iVar4 = iVar3 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 8) = *(undefined4 *)(param_1 + iVar4 * 8);
    *(undefined4 *)(param_1 + 4 + param_4 * 8) = *(undefined4 *)(param_1 + 4 + iVar4 * 8);
    param_4 = iVar4;
  }
  if (iVar4 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 8) = *(undefined4 *)(param_1 + -8 + iVar4 * 8);
    *(undefined4 *)(param_1 + 4 + param_4 * 8) = *(undefined4 *)(param_1 + -4 + iVar4 * 8);
    param_4 = iVar3 + 1;
  }
  FUN_00ec45f0(param_1,param_2,param_4,param_5,param_6);
  return;
}

// FUN_00ec4980 @ 0x00ec4980 (SporeApp(V2).c:1709755) [ci_lift, vcall_unknown_this]
void FUN_00ec4980_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_014891ec;
  param_1[2] = &PTR_LAB_014891e4;
  param_1[3] = &PTR_LAB_014891c8;
  param_1[4] = &PTR_FUN_014891bc;
  param_1[5] = &PTR_LAB_014891ac;
  piVar1 = (int *)param_1[0x25];
  if (piVar1 != (int *)0x0) {
    param_1[0x25] = 0;
    FUN_00571db0(piVar1,param_1[0x26],param_1[0x27],param_1[0x28],param_1[0x29]);
  }
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 8))();
  }
  iVar2 = param_1[0x18];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x13];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0xd];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  param_1[3] = &PTR_purecall_013eb938;
  param_1[2] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00ec4ac0 @ 0x00ec4ac0 (SporeApp(V2).c:1709797) [ci_lift, unknown_ret]
undefined4 FUN_00ec4ac0_ghidra(int param_1, int param_2, uint *param_3)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 3;
  if (0 < iVar3) {
    do {
      iVar2 = iVar3 >> 1;
      uVar1 = *(uint *)(param_1 + 4 + iVar2 * 8);
      if ((uVar1 <= param_3[1]) &&
         ((uVar1 < param_3[1] || (*(uint *)(param_1 + iVar2 * 8) < *param_3)))) {
        param_1 = param_1 + 8 + iVar2 * 8;
        iVar2 = iVar3 + (-1 - iVar2);
      }
      iVar3 = iVar2;
    } while (0 < iVar2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ec4b10 @ 0x00ec4b10 (SporeApp(V2).c:1709822)
void FUN_00ec4b10(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_2 - param_1 >> 3;
  if (1 < iVar3) {
    iVar4 = (iVar3 + -2 >> 1) + 1;
    do {
      iVar1 = iVar4 * 8;
      iVar2 = iVar4 * 8;
      iVar4 = iVar4 + -1;
      FUN_00ec4900(param_1,iVar4,iVar3,iVar4,*(uint *)(param_1 + -8 + iVar2),
                   *(uint *)(param_1 + -4 + iVar1));
    } while (iVar4 != 0);
  }
  return;
}

// FUN_00ec4b50 @ 0x00ec4b50 (SporeApp(V2).c:1709846)
void FUN_00ec4b50(uint *param_1, int param_2)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  
  iVar3 = param_2 - (int)param_1 >> 3;
  if (1 < iVar3) {
    puVar4 = (uint *)(param_2 + -8);
    do {
      uVar1 = puVar4[1];
      uVar2 = *puVar4;
      *puVar4 = *param_1;
      puVar4[1] = param_1[1];
      FUN_00ec4900((int)param_1,0,iVar3 + -1,0,uVar2,uVar1);
      puVar4 = puVar4 + -2;
      iVar3 = (8 - (int)param_1) + (int)puVar4 >> 3;
    } while (1 < iVar3);
  }
  return;
}

// FUN_00ec4bb0 @ 0x00ec4bb0 (SporeApp(V2).c:1709872)
undefined4 * FUN_00ec4bb0(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_013eb394;
  param_1[3] = &PTR_purecall_01442690;
  param_1[5] = &PTR_purecall_01489174;
  *param_1 = &PTR_FUN_014891ec;
  param_1[2] = &PTR_LAB_014891e4;
  param_1[3] = &PTR_LAB_014891c8;
  param_1[4] = &PTR_FUN_014891bc;
  param_1[5] = &PTR_LAB_014891ac;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  FUN_0093a560(param_1 + 0x1e,4,'\0');
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  return param_1;
}

// FUN_00ec4c60 @ 0x00ec4c60 (SporeApp(V2).c:1709914)
undefined4 * FUN_00ec4c60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ec4980(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ec4c80 @ 0x00ec4c80 (SporeApp(V2).c:1709926) [ci_lift, regvars, stackref, vcall_this]
void FUN_00ec4c80_ghidra(int param_1)
{
  undefined4 stack0xffffffb4;
  int *piVar1;
  undefined4 uVar2;
  
  if (*(void **)(param_1 + 0x74) != (void *)0x0) {
    uVar2 = 0;
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x74),0x7299020,'\x01');
    FUN_00809c50(piVar1,uVar2);
    FUN_00811ad0(*(void **)(param_1 + 0x74),'\x01');
    piVar1 = *(int **)(param_1 + 0x74);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x74) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  LOCK();
  UNLOCK();
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0xcc0bf724);
  FUN_00421cf0((undefined4 *)&stack0xffffffb4);
  return;
}

// FUN_00ec4d30 @ 0x00ec4d30 (SporeApp(V2).c:1709953)
uint * FUN_00ec4d30(int param_1, uint *param_2, uint *param_3)
{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_00ec4ac0(param_1,(int)param_2,param_3);
  if ((puVar1 != param_2) && (puVar1[1] <= param_3[1])) {
    if (param_3[1] != puVar1[1]) {
      return puVar1;
    }
    if (*puVar1 <= *param_3) {
      return puVar1;
    }
  }
  return param_2;
}

// FUN_00ec4d70 @ 0x00ec4d70 (SporeApp(V2).c:1709972) [ci_lift, code_label, unknown_ret]
undefined4 FUN_00ec4d70_ghidra(uint *param_1, uint *param_2, uint param_3, uint param_4)
{
  extern uint LAB_00ec4da6();
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  
  do {
    while( true ) {
      uVar3 = param_1[1];
      uVar4 = *param_1;
      if ((param_4 < uVar3) || ((param_4 <= uVar3 && (param_3 <= uVar4)))) break;
      param_1 = param_1 + 2;
    }
    puVar6 = param_2 + -2;
    if (param_4 <= param_2[-1]) {
      puVar5 = puVar6;
      if (param_4 < param_2[-1]) goto LAB_00ec4da6;
      uVar2 = *puVar6;
      while (puVar5 = puVar6, param_3 < uVar2) {
LAB_00ec4da6: ;
        do {
          puVar6 = puVar5 + -2;
          puVar1 = puVar5 + -1;
          puVar5 = puVar6;
        } while (param_4 < *puVar1);
        if (param_4 != *puVar1) break;
        uVar2 = *puVar6;
      }
    }
    if (puVar6 <= param_1) {
      return GHIDRA_UNKNOWN_RET;
    }
    *param_1 = *puVar6;
    param_1[1] = puVar6[1];
    *puVar6 = uVar4;
    puVar6[1] = uVar3;
    param_1 = param_1 + 2;
    param_2 = puVar6;
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ec4de0 @ 0x00ec4de0 (SporeApp(V2).c:1710019)
void FUN_00ec4de0(uint *param_1, uint *param_2, uint *param_3)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  FUN_00ec4b10((int)param_1,(int)param_2);
  for (puVar4 = param_2; puVar4 < param_3; puVar4 = puVar4 + 2) {
    uVar1 = puVar4[1];
    uVar2 = param_1[1];
    uVar3 = *puVar4;
    if ((uVar1 <= uVar2) && ((uVar1 < uVar2 || (uVar3 < *param_1)))) {
      *puVar4 = *param_1;
      puVar4[1] = uVar2;
      FUN_00ec4900((int)param_1,0,(int)param_2 - (int)param_1 >> 3,0,uVar3,uVar1);
    }
  }
  FUN_00ec4b50(param_1,(int)param_2);
  return;
}

// FUN_00ec4e50 @ 0x00ec4e50 (SporeApp(V2).c:1710044)
void * FUN_00ec4e50(void *this, void *param_1)
{
  void *_Src;
  
  _Src = (void *)((int)param_1 + 8);
  if (_Src < *(void **)((int)this + 4)) {
    memcpy(param_1,_Src,(int)*(void **)((int)this + 4) - (int)_Src);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -8;
  return param_1;
}

// FUN_00ec4e80 @ 0x00ec4e80 (SporeApp(V2).c:1710059)
void FUN_00ec4e80(uint *param_1, uint *param_2, int param_3)
{
  uint uVar1;
  uint *puVar2;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0xe0 < (int)(uVar1 & 0xfffffff8) && (0 < param_3))) {
    puVar2 = FUN_00ec4570(param_1,param_1 + (((int)param_2 - (int)param_1 >> 3) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1) * 2,
                          param_2 + -2);
    puVar2 = (uint *)FUN_00ec4d70(param_1,param_2,*puVar2,puVar2[1]);
    param_3 = param_3 + -1;
    FUN_00ec4e80(puVar2,param_2,param_3);
    uVar1 = (int)puVar2 - (int)param_1;
    param_2 = puVar2;
  }
  if (param_3 == 0) {
    FUN_00ec4de0(param_1,param_2,param_2);
  }
  return;
}

// FUN_00ec4f00 @ 0x00ec4f00 (SporeApp(V2).c:1710084)
void FUN_00ec4f00(uint *param_1, uint *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 3;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00ec4e80(param_1,param_2,iVar2 * 2 + -2);
    if (0x1c < iVar3) {
      FUN_00ec44a0(param_1,param_1 + 0x38);
      FUN_00ec4500(param_1 + 0x38,param_2);
      return;
    }
    FUN_00ec44a0(param_1,param_2);
  }
  return;
}

// FUN_00ec4f70 @ 0x00ec4f70 (SporeApp(V2).c:1710110) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00ec4f70_ghidra(void *this, int param_1_, int param_2)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  void *pvVar5;
  void *pvVar6;
  int *piVar7;
#define auStack_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *(undefined1 *)((int)this + 0x24) = 0;
  if (*(int *)((int)this + 0x1c) == 1) {
    piVar7 = *(int **)((int)this + 0x18);
    if (piVar7 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x18) = 0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x2c) = 6;
    pvVar5 = *(void **)((int)this + 0x38);
    pvVar6 = *(void **)((int)this + 0x34);
    memcpy(pvVar6,pvVar5,0);
    *(int *)((int)this + 0x38) = *(int *)((int)this + 0x38) + ((int)pvVar5 - (int)pvVar6 >> 3) * -8;
    if (*(int *)((int)this + 0x74) != 0) {
      FUN_00ec4c80((int)this);
    }
    *(undefined4 *)((int)this + 0x78) = 0;
    *(undefined4 *)((int)this + 0x7c) = 0;
    *(undefined4 *)((int)this + 0x80) = 0;
    *(undefined4 *)((int)this + 0x84) = 0;
    if (param_2 == 0) {
      param_2 = 1;
    }
    *(int *)((int)this + 0x20) = param_2;
    if (param_1 != '\0') {
      piVar7 = (int *)SP_MessageServer();
      (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0xcc0bf723,&param_2,0);
    }
  }
  else if (*(int *)((int)this + 0x1c) == 2) {
    iVar1 = *(int *)((int)this + 0x18);
    uVar2 = *(undefined4 *)(iVar1 + 8);
    uVar3 = *(undefined4 *)(iVar1 + 0xc);
    uVar4 = *(undefined4 *)(iVar1 + 0x10);
    piVar7 = *(int **)((int)this + 0x18);
    if (piVar7 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x18) = 0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(undefined4 *)((int)this + 0x48) = 5;
    FUN_0050f740((undefined4 *)((int)this + 0x4c),*(undefined4 **)((int)this + 0x4c),
                 *(undefined4 **)((int)this + 0x50));
    pvVar5 = *(void **)((int)this + 100);
    pvVar6 = *(void **)((int)this + 0x60);
    memcpy(pvVar6,pvVar5,0);
    *(int *)((int)this + 100) = *(int *)((int)this + 100) + ((int)pvVar5 - (int)pvVar6 >> 3) * -8;
    *(int *)((int)this + 0x20) = param_2;
    if (param_1 != '\0') {
      auStack_10[0] = 0;
      uStack_c = uVar2;
      uStack_8 = uVar3;
      uStack_4 = uVar4;
      piVar7 = (int *)SP_MessageServer();
      (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0x68cd252,auStack_10,0);
    }
    if (*(int *)((int)this + 0x74) != 0) {
      FUN_00ec4c80((int)this);
    }
    *(undefined4 *)((int)this + 0x78) = 0;
    *(undefined4 *)((int)this + 0x7c) = 0;
    *(undefined4 *)((int)this + 0x80) = 0;
    *(undefined4 *)((int)this + 0x84) = 0;
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00ec5100 @ 0x00ec5100 (SporeApp(V2).c:1710195) [ci_lift, frame, unknown_ret]
undefined4 FUN_00ec5100_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  int iVar2;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar2 = *(int *)((int)param_1 + 0x18);
  cVar1 = *(char *)((int)param_1 + 0x24);
  *(undefined4 *)((int)param_1 + 0x2c) = 6;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  if (iVar2 != 0) {
    local_c = *(undefined4 *)(iVar2 + 8);
    local_8 = *(undefined4 *)(iVar2 + 0xc);
    local_4 = *(undefined4 *)(iVar2 + 0x10);
  }
  FUN_00ec4f70(param_1,'\x01',2);
  if (cVar1 != '\0') {
    FUN_00ec4330(param_1,&local_c);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00ec5160 @ 0x00ec5160 (SporeApp(V2).c:1710224) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00ec5160_ghidra(void *param_1)
{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  
  *(undefined4 *)((int)param_1 + 0x48) = 5;
  FUN_00ec4f70(param_1,'\0',0);
  uVar2 = 0x1881b6ec;
  pvVar1 = (void *)FUN_00675250();
  FUN_00676710(pvVar1,uVar2);
  iVar3 = 1;
  uVar2 = 0x4a384f78;
  pvVar1 = (void *)FUN_00675250();
  return (undefined4)FUN_00676e90(pvVar1,uVar2,iVar3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ec51a0 @ 0x00ec51a0 (SporeApp(V2).c:1710245)
void FUN_00ec51a0(void *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)param_1 + 0x94);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x94) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)((int)param_1 + 0x98),*(int *)((int)param_1 + 0x9c),
                 *(uint *)((int)param_1 + 0xa0),*(undefined4 *)((int)param_1 + 0xa4));
  }
  FUN_00ec4f70(param_1,'\x01',0);
  return;
}

// FUN_00ec51f0 @ 0x00ec51f0 (SporeApp(V2).c:1710262) [frame, vcall_this]
void FUN_00ec51f0(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  float10 fVar3;
  ulonglong uVar4;
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  if ((0 < *(int *)((int)param_1 + 0x28)) &&
     (iVar1 = *(int *)((int)param_1 + 0x28) + -1, *(int *)((int)param_1 + 0x28) = iVar1, iVar1 == 0)
     ) {
    *(undefined1 *)((int)param_1 + 0x24) = 0;
    piVar2 = (int *)FUN_0067dd20();
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x21851ebe);
  }
  if (*(int *)((int)param_1 + 0x1c) != 0) {
    if ((*(void **)((int)param_1 + 0x74) != (void *)0x0) &&
       (piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x74),0x72993a8,'\x01'),
       piVar2 != (int *)0x0)) {
      fVar3 = FUN_00805080();
      afStack_10[3] = (float)(fVar3 * (float10)-2.0);
      afStack_10[0] = 0.0;
      afStack_10[1] = 0.0;
      afStack_10[2] = 1.0;
      FUN_00808230(piVar2,afStack_10);
    }
    uVar4 = FUN_0093a5e0((uint *)((int)param_1 + 0x78));
    if (((int)(uVar4 >> 0x20) != 0) || (60000 < (uint)uVar4)) {
      *(uint *)((int)param_1 + 0x78) = 0;
      *(undefined4 *)((int)param_1 + 0x7c) = 0;
      *(undefined4 *)((int)param_1 + 0x80) = 0;
      *(undefined4 *)((int)param_1 + 0x84) = 0;
      if (*(int *)((int)param_1 + 0x1c) == 1) {
        if (*(char *)((int)param_1 + 0x30) != '\0') {
          FUN_00ec4c80((int)param_1);
          *(undefined4 *)((int)param_1 + 0x90) = 7;
          FUN_00809db0((int)param_1 + 0x10,(undefined4 *)&DAT_015abc10);
          return;
        }
        FUN_00ec4c80((int)param_1);
        *(undefined4 *)((int)param_1 + 0x90) = 8;
        FUN_00809db0((int)param_1 + 0x10,(undefined4 *)&DAT_015abc04);
      }
      else if (*(int *)((int)param_1 + 0x1c) == 2) {
        FUN_00ec4f70(param_1,'\x01',0);
        return;
      }
    }
  }
  return;
}
#undef afStack_10

// FUN_00ec5340 @ 0x00ec5340 (SporeApp(V2).c:1710317) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00ec5340_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x18);
  char param_1 = (char)param_1_;
  extern uint LAB_00ec561e();
  bool bVar1;
  bool bVar2;
  int in_EAX;
  int *piVar3;
  undefined3 extraout_var;
  uint3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  int iVar4;
  void *pvVar5;
  undefined3 extraout_var_03;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  if (6 < *(int *)((int)this + 0x2c)) {
LAB_00ec562d: ;
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  do {
    in_EAX = *(int *)((int)this + 0x2c);
    if (in_EAX != 0) {
      if (in_EAX == 1) {
        piVar3 = (int *)FUN_00607a60();
        in_EAX = *(int *)((int)this + 0x34);
        if ((in_EAX != *(int *)((int)this + 0x38)) &&
           ((in_EAX = (**(code **)(*piVar3 + 0x58))((void *)(piVar3)), (char)in_EAX == '\0' ||
            (in_EAX = (**(code **)(*piVar3 + 0x24))((void *)(piVar3)), (char)in_EAX != '\0')))) {
          if (param_1 == '\0') {
            *(undefined4 *)((int)this + 0x90) = 9;
            if (*(char *)((int)this + 0x30) == '\0') {
              FUN_00809db0((int)this + 0x10,(undefined4 *)&DAT_015abc28);
              return CONCAT31(extraout_var_03,1);
            }
            FUN_00809db0((int)this + 0x10,(undefined4 *)&DAT_015abc34);
            return CONCAT31(extraout_var,1);
          }
          goto LAB_00ec562d;
        }
      }
      else if (in_EAX == 2) {
        bVar1 = FUN_00f2b270(*(void **)((int)this + 0x18),0x800);
        bVar2 = FUN_00f2b270(*(void **)((int)this + 0x18),0x20000);
        in_EAX = CONCAT31(extraout_var_00,bVar2);
        if ((bVar1) || (bVar2)) {
          if (param_1 == '\0') {
            uVar6 = FUN_00ec4380(this,bVar1,bVar2,*(char *)((int)this + 0x30));
            return CONCAT31((int3)((uint)uVar6 >> 8),1);
          }
          return (uint)extraout_var_00 << 8;
        }
      }
      else if (in_EAX == 3) {
        bVar1 = FUN_00f2b270(*(void **)((int)this + 0x18),0x400);
        in_EAX = CONCAT31(extraout_var_01,bVar1);
        if ((bVar1) && (param_1 == '\0')) {
          *(undefined4 *)((int)this + 0x90) = 4;
          FUN_00809db0((int)this + 0x10,(undefined4 *)&DAT_015abc88);
          return CONCAT31(extraout_var_02,1);
        }
      }
      else if (in_EAX == 4) {
        piVar3 = (int *)FUN_00607a60();
        in_EAX = (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
        if ((char)in_EAX == '\0') {
          iVar7 = *(int *)((int)this + 0x18);
          piStack_14 = (int *)0xffffffff;
          uStack_10 = 0xffffffff;
          iVar4 = FUN_0067cb30();
          in_EAX = FUN_0054e530(*(void **)(iVar4 + 0x58),(uint *)(iVar7 + 8),&piStack_14,'\0');
          if (((uint)piStack_14 & uStack_10) != 0xffffffff) {
            iVar7 = 0;
            uVar8 = 0x68;
            do {
              in_EAX = *(int *)((int)this + 0x18);
              if ((*(int *)(uVar8 + in_EAX) == 1) || (*(int *)(uVar8 + in_EAX) == 0)) {
                uStack_c = *(undefined4 *)(in_EAX + 8);
                uStack_4 = *(uint *)(in_EAX + 0x10) ^ (iVar7 + 1U ^ *(uint *)(in_EAX + 0x10)) & 0xff
                ;
                uStack_8 = 0x2f7d0004;
                piVar3 = (int *)FUN_0067dcd0();
                in_EAX = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &uStack_c,0,0,0,0,0);
                if ((char)in_EAX == '\0') {
                  piVar3 = piStack_14;
                  uVar8 = uStack_10;
                  pvVar5 = (void *)FUN_0067cb30();
                  in_EAX = FUN_00610c20(pvVar5,piVar3,uVar8);
                  if (param_1 == '\0') goto LAB_00ec561e;
                  break;
                }
              }
              uVar8 = uVar8 + 4;
              iVar7 = iVar7 + 1;
            } while (uVar8 < 0x78);
          }
        }
      }
      else if (in_EAX == 5) {
        piVar3 = (int *)((int)this + 0x34);
        eastl_fixed_vector_base_clear(piVar3);
        uVar8 = 0x600;
        if (param_1 != '\0') {
          uVar8 = 0x200;
        }
        in_EAX = FUN_00f2b690(*(void **)((int)this + 0x18),piVar3,uVar8);
        if (*piVar3 != *(int *)((int)this + 0x38)) {
          uVar8 = 0;
          in_EAX = 0;
          if (*(int *)((int)this + 0x38) - *piVar3 >> 3 != 0) {
            do {
              piVar9 = *(int **)(*piVar3 + uVar8 * 8);
              iVar7 = *(int *)(*piVar3 + 4 + uVar8 * 8);
              iVar4 = FUN_0067cb30();
              pvVar5 = *(void **)(iVar4 + 0x58);
              uVar6 = FUN_0054e460(pvVar5,piVar9,iVar7,(undefined4 *)0x0);
              if (((char)uVar6 != '\0') && (bVar1 = FUN_0054e740((int)pvVar5), !bVar1)) {
                FUN_0054ed50(pvVar5,(uint)piVar9,iVar7,'\x01');
              }
              pvVar5 = (void *)FUN_0067cb30();
              in_EAX = FUN_006108a0(pvVar5,piVar9,iVar7);
              uVar8 = uVar8 + 1;
            } while (uVar8 < (uint)(*(int *)((int)this + 0x38) - *piVar3 >> 3));
          }
          if (param_1 == '\0') {
            if (*(int *)((int)this + 0x74) == 0) {
LAB_00ec561e: ;
              FUN_00ec4750((int)this);
            }
            in_EAX = FUN_00571e80((DWORD *)((int)this + 0x78));
            goto LAB_00ec562d;
          }
        }
      }
      else if (in_EAX == 6) {
        if (param_1 == '\0') {
          in_EAX = FUN_00ec5100(this);
        }
        else {
          in_EAX = FUN_00ec4f70(this,'\0',0);
        }
      }
    }
    *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 1;
    if (6 < *(int *)((int)this + 0x2c)) {
      return CONCAT31((int3)((uint)in_EAX >> 8),1);
    }
  } while( true );
}
#undef piStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00ec56b0 @ 0x00ec56b0 (SporeApp(V2).c:1710477) [ci_lift, frame, regvars, vcall_unknown_this]
uint FUN_00ec56b0_ghidra(void *this, uint *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x18);
  int *this_00;
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint3 extraout_var;
  int iVar5;
  bool bVar6;
  undefined4 *puVar7;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar3 = *(uint **)((int)this + 0x90);
  if ((puVar3 == (uint *)&DAT_00000007) || (puVar3 == (uint *)&DAT_00000008)) return (uint)puVar3 & 0xffffff00;
  puVar3 = *(uint **)((int)this + 0x2c);
  if (puVar3 == (uint *)&DAT_00000001) {
    if (param_1 < (uint *)0x5b98f53) {
      if (param_1 != (uint *)0x5b98f52) {
        if (param_1 == (uint *)0x44db12e) {
          puVar3 = param_1;
          if (param_2 != (uint *)0x0) {
            *(undefined4 *)((int)this + 0x2c) = 2;
            uVar2 = FUN_00ec5340(this,'\0');
            return uVar2 & 0xffffff00;
          }
          return (uint)puVar3 & 0xffffff00;
        }
        if (param_1 != (uint *)0x5b96086) {
          return (uint)param_1 & 0xffffff00;
        }
      }
    }
    else if ((param_1 != (uint *)0x5c5594a) && (puVar3 = param_1, param_1 != (uint *)0x5dd52c7))
    return (uint)puVar3 & 0xffffff00;
    uVar2 = FUN_00ec4f70(this,'\x01',0);
    return uVar2 & 0xffffff00;
  }
  if (puVar3 == (uint *)&DAT_00000004) {
    if ((((param_1 == (uint *)0x1dd7bda9) && (puVar3 = param_2, param_2 != (uint *)0x0)) &&
        (puVar3 = param_2, (int *)param_2[1] != (int *)0x0)) &&
       (puVar3 = (uint *)(**(code **)(*(int *)param_2[1] + 0x10))(), puVar3 == (uint *)0x226182d1))
    {
      *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 1;
      FUN_00ec5340(this,'\0');
      uVar2 = FUN_00571e80((DWORD *)((int)this + 0x78));
      return uVar2 & 0xffffff00;
    }
  }
  else if (puVar3 == (uint *)0x5) {
    if (param_1 == (uint *)0x1dd7bda9) {
      bVar6 = *param_2 == 1;
      puVar3 = param_1;
      if ((int *)param_2[1] != (int *)0x0) {
        iVar4 = (**(code **)(*(int *)param_2[1] + 0x10))();
        if (iVar4 == 0x3053c62) {
          uVar2 = param_2[1];
          puVar3 = (uint *)0x3053c62;
          if (*(int *)(uVar2 + 0xc) != 3) return (uint)puVar3 & 0xffffff00;
          iVar4 = sscanf(*(char **)(uVar2 + 0x1c),"%I64u",&local_8);
          puVar3 = (uint *)0x0;
          if (iVar4 == 0) return (uint)puVar3 & 0xffffff00;
          if (bVar6) {
            iVar4 = *(int *)(uVar2 + 8);
            puVar3 = (uint *)(iVar4 + 0x60);
            if (*(int *)(iVar4 + 0x60) != *(int *)(iVar4 + 100)) return (uint)puVar3 & 0xffffff00;
          }
        }
        else {
          iVar4 = (**(code **)(*(int *)param_2[1] + 0x10))();
          if (iVar4 == 0x30d6f6b) {
            puVar3 = (uint *)0x30d6f6b;
            if (bVar6) return (uint)puVar3 & 0xffffff00;
            iVar4 = *(int *)(param_2[1] + 0xc);
            iVar5 = *(int *)(param_2[1] + 8);
          }
          else {
            puVar3 = (uint *)(**(code **)(*(int *)param_2[1] + 0x10))();
            if ((puVar3 != (uint *)0x30d7c0b) || (bVar6)) return (uint)puVar3 & 0xffffff00;
            iVar4 = *(int *)(param_2[1] + 0x10);
            iVar5 = *(int *)(param_2[1] + 0xc);
          }
          local_8 = *(uint *)(iVar4 * 0x118 + 0x10 + *(int *)(iVar5 + 0x60));
          uStack_4 = *(undefined4 *)(iVar4 * 0x118 + 0x14 + *(int *)(iVar5 + 0x60));
        }
        puVar1 = *(uint **)((int)this + 0x38);
        local_14 = local_8;
        local_10 = uStack_4;
        puVar3 = (uint *)int64_cc8740(*(int **)((int)this + 0x34),(int *)puVar1,(int *)&local_14);
        if (puVar3 != puVar1) {
          if (*(char *)((int)this + 0x30) == '\0') {
            FUN_00ec4c80((int)this);
            *(undefined4 *)((int)this + 0x90) = 8;
            puVar7 = (undefined4 *)&DAT_015abc04;
          }
          else {
            FUN_00ec4c80((int)this);
            *(undefined4 *)((int)this + 0x90) = 7;
            puVar7 = (undefined4 *)&DAT_015abc10;
          }
          FUN_00809db0((int)this + 0x10,puVar7);
          puVar3 = (uint *)((uint)extraout_var << 8);
        }
      }
    }
    else {
      puVar3 = param_1;
      if (param_1 == (uint *)0x9421c619) {
        this_00 = (int *)((int)this + 0x34);
        puVar3 = *(uint **)((int)this + 0x34);
        if (*(uint **)((int)this + 0x34) != *(uint **)((int)this + 0x38)) {
          local_14 = *param_2;
          local_10 = param_2[1];
          local_c = param_2[2];
          iVar4 = FUN_0067cb30();
          puVar3 = (uint *)FUN_0054e530(*(void **)(iVar4 + 0x58),&local_14,&local_8,'\0');
          if (((char)puVar3 != '\0') &&
             (puVar1 = *(uint **)((int)this + 0x38),
             puVar3 = (uint *)int64_cc8740((int *)*this_00,(int *)puVar1,(int *)&local_8),
             puVar3 != puVar1)) {
            FUN_00ec4e50(this_00,puVar3);
            if (*this_00 != *(int *)((int)this + 0x38)) {
              uVar2 = FUN_00571e80((DWORD *)((int)this + 0x78));
              return uVar2 & 0xffffff00;
            }
            uVar2 = FUN_00ec5100(this);
            return uVar2 & 0xffffff00;
          }
        }
      }
    }
  }
  return (uint)puVar3 & 0xffffff00;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef uStack_4

// FUN_00ec5990 @ 0x00ec5990 (SporeApp(V2).c:1710620) [regvars, vcall_this]
uint FUN_00ec5990(void *this, int *param_1, uint param_2_, int param_3_)
{
  undefined1 param_2 = (undefined1)param_2_;
  char param_3 = (char)param_3_;
  int *piVar1;
  void *_Src;
  void *_Dst;
  uint in_EAX;
  uint uVar2;
  
  if ((*(int *)((int)this + 0x1c) != 0) && (param_3 != '\0')) {
    return in_EAX & 0xffffff00;
  }
  uVar2 = FUN_00ec4f70(this,'\x01',0);
  if (param_1 != (int *)0x0) {
    piVar1 = *(int **)((int)this + 0x18);
    if (param_1 != piVar1) {
      (**(code **)*param_1)((void *)(param_1));
      *(int **)((int)this + 0x18) = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    _Src = *(void **)((int)this + 0x38);
    _Dst = *(void **)((int)this + 0x34);
    memcpy(_Dst,_Src,0);
    *(int *)((int)this + 0x38) = *(int *)((int)this + 0x38) + ((int)_Src - (int)_Dst >> 3) * -8;
    uVar2 = 0x600;
    if (param_3 != '\0') {
      uVar2 = 0x200;
    }
    rw_graphics_VertexDescriptor_RegisterArenaWriteCallbacks(*(void **)((int)this + 0x18));
    FUN_00f2b690(*(void **)((int)this + 0x18),(undefined4 *)((int)this + 0x34),uVar2);
    *(undefined1 *)((int)this + 0x30) = param_2;
    *(undefined4 *)((int)this + 0x1c) = 1;
    *(undefined4 *)((int)this + 0x2c) = 0;
    uVar2 = FUN_00ec5340(this,param_3);
    return uVar2;
  }
  return uVar2 & 0xffffff00;
}

// FUN_00ec5a60 @ 0x00ec5a60 (SporeApp(V2).c:1710663) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_00ec5a60_ghidra(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  char unaff_DI;
  int *piVar3;
  undefined1 uVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = this;
  FUN_00ec4f70(this,'\x01',0);
  local_4 = (int *)0x0;
  piVar1 = (int *)FUN_0067dcd0();
  piVar3 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uVar4 = 0;
  piVar3 = (int *)0x0;
  uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), param_1,&local_4,0,0,0);
  if ((char)uVar2 != '\0') {
    if (piVar3 == (int *)0x0) return uVar2 & 0xffffff00;
    piVar1 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xe742574a);
    uVar2 = 0;
    if (piVar1 != (int *)0x0) {
      uVar2 = FUN_00ec5990(this,piVar1,uVar4,unaff_DI);
      uVar4 = (undefined1)uVar2;
      if (piVar3 != (int *)0x0) {
        uVar2 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      return CONCAT31((int3)(uVar2 >> 8),uVar4);
    }
  }
  if (piVar3 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  return uVar2 & 0xffffff00;
}
#undef local_4

// FUN_00ec5b10 @ 0x00ec5b10 (SporeApp(V2).c:1710716) [ci_lift, reloc_const_scaled]
#undef DAT_016c7aa4
#undef __Src_01667bac
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define __Src_01667bac (*(undefined4 *)GIMG(0x1667bac))
void FUN_00ec5b10_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  short *local_10;
  
  iVar1 = *(int *)(DAT_016c7aa4 + 0x7c);
  if (iVar1 != 0) {
    iVar4 = *(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x4c);
    iVar2 = iVar4 >> 0x1f;
    uVar5 = 0;
    local_10 = (short *)&_Src_01667bac;
    sVar3 = __Src_01667bac;
    if (iVar4 / 0xc + iVar2 != iVar2) {
      uVar6 = 0;
      do {
        sVar3 = __Src_01667bac;
        if (0x5f < uVar6) break;
        FUN_00eeea50((int *)(*(int *)(param_1 + 0x4c) + uVar6));
        uVar5 = uVar5 + 1;
        uVar6 = uVar6 + 0xc;
        sVar3 = __Src_01667bac;
      } while (uVar5 < (uint)((*(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x4c)) / 0xc));
    }
    while (sVar3 != 0) {
      local_10 = local_10 + 1;
      sVar3 = *local_10;
    }
    FUN_00423650((void *)(iVar1 + 0x44),&_Src_01667bac,
                 (undefined2 *)(&_Src_01667bac + ((int)(local_10 + -(int)((uint)GIMG(0x1667bac) / 2u)) >> 1) * 2));
  }
  *(undefined4 *)(param_1 + 0x90) = 5;
  FUN_00809db0(param_1 + 0x10,(undefined4 *)&DAT_015abc94);
  return;
}
#undef DAT_016c7aa4
#undef __Src_01667bac
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ec5c70 @ 0x00ec5c70 (SporeApp(V2).c:1710759) [ci_lift, frame]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00ec5c70_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  short *psVar6;
  uint uVar7;
#define local_2c GHIDRA_FARR(int, [3], 0x2c)
#define local_20 GHIDRA_FVAR(undefined2 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define local_10 GHIDRA_FVAR(short *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  iVar2 = *(int *)(DAT_016c7aa4 + 0x7c);
  if (iVar2 != 0) {
    uVar7 = 0;
    local_10 = (short *)&_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    if (*(int *)(param_1 + 100) - *(int *)(param_1 + 0x60) >> 3 != 0) {
      do {
        if (7 < uVar7) break;
        local_2c[0] = 0;
        local_2c[1] = 0;
        local_2c[2] = 0;
        uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x60) + uVar7 * 8);
        uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x60) + 4 + uVar7 * 8);
        iVar4 = FUN_0067cb30();
        uVar5 = FUN_0054e460(*(void **)(iVar4 + 0x58),uVar5,uVar3,local_2c);
        if ((char)uVar5 != '\0') {
          local_20 = (undefined2 *)&_Src_01667bac;
          local_1c = (undefined2 *)&_Src_01667bac;
          local_18 = &DAT_01667bae;
          FUN_00eeea50(local_2c);
          if (local_20 != local_1c) {
            if (uVar7 != 0) {
              FUN_004f6510(&local_10,10);
            }
            FUN_00429580(&local_10,local_20,local_1c);
          }
          if ((2 < (int)((int)local_18 - (int)local_20 & 0xfffffffeU)) &&
             (local_20 != (undefined2 *)0x0)) {
            FUN_00f47380((int)local_20);
          }
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)(*(int *)(param_1 + 100) - *(int *)(param_1 + 0x60) >> 3));
    }
    sVar1 = *local_10;
    psVar6 = local_10;
    while (sVar1 != 0) {
      psVar6 = psVar6 + 1;
      sVar1 = *psVar6;
    }
    FUN_00423650((void *)(iVar2 + 0x54),local_10,local_10 + ((int)psVar6 - (int)local_10 >> 1));
    if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (short *)0x0)) {
      FUN_00f47380((int)local_10);
    }
  }
  *(undefined4 *)(param_1 + 0x90) = 6;
  FUN_00809db0(param_1 + 0x10,(undefined4 *)&DAT_015abca0);
  return;
}
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ec5e80 @ 0x00ec5e80 (SporeApp(V2).c:1710830) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00ec5e80_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 uVar1;
  undefined8 uVar2;
  DWORD *pDVar3;
  char cVar4;
  void *this;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint *puVar11;
  bool bVar12;
#define local_34 GHIDRA_FVAR(LARGE_INTEGER, 0x34)
#define local_2c GHIDRA_FVAR(DWORD, 0x2c)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_14 GHIDRA_FVAR(DWORD *, 0x14)
#define local_10 GHIDRA_FVAR(DWORD *, 0x10)
#define local_c GHIDRA_FVAR(DWORD *, 0xc)
  
  if (5 < *(int *)((int)param_1 + 0x48)) {
    return GHIDRA_UNKNOWN_RET;
  }
  do {
    iVar5 = *(int *)((int)param_1 + 0x48);
    if (iVar5 != 0) {
      if (iVar5 == 1) {
        FUN_00f2b4f0(*(void **)((int)param_1 + 0x18),(int *)((int)param_1 + 0x4c),2);
        if (*(int *)((int)param_1 + 0x4c) != *(int *)((int)param_1 + 0x50)) {
          FUN_00ec5b10((int)param_1);
          return GHIDRA_UNKNOWN_RET;
        }
      }
      else if (iVar5 == 2) {
        FUN_00f2b690(*(void **)((int)param_1 + 0x18),(int *)((int)param_1 + 0x60),0x100);
        if (*(int *)((int)param_1 + 0x60) != *(int *)((int)param_1 + 100)) {
          piVar9 = (int *)((int)param_1 + 0x60);
          this = (void *)FUN_0067cb30();
          FUN_00610460(this,piVar9);
          return GHIDRA_UNKNOWN_RET;
        }
      }
      else if (iVar5 == 3) {
        if (*(int *)((int)param_1 + 0x60) != *(int *)((int)param_1 + 100)) {
          FUN_00ec5c70((int)param_1);
          return GHIDRA_UNKNOWN_RET;
        }
      }
      else {
        if (iVar5 == 4) {
          if (*(int *)((int)param_1 + 0x18) == 0) {
            return GHIDRA_UNKNOWN_RET;
          }
          uVar10 = 0;
          bVar12 = false;
          local_28 = (uint *)0x0;
          local_24 = (uint *)0x0;
          local_20 = 0;
          local_14 = (DWORD *)0x0;
          local_10 = (DWORD *)0x0;
          local_c = (DWORD *)0x0;
          if (*(int *)((int)param_1 + 100) - *(int *)((int)param_1 + 0x60) >> 3 == 0)
          goto LAB_00ec6027;
          break;
        }
        if (iVar5 == 5) {
          FUN_00ec5160(param_1);
        }
      }
    }
    *(int *)((int)param_1 + 0x48) = *(int *)((int)param_1 + 0x48) + 1;
    if (5 < *(int *)((int)param_1 + 0x48)) {
      return GHIDRA_UNKNOWN_RET;
    }
  } while( true );
  while( true ) {
    if (local_10 < local_c) {
      pDVar3 = local_10 + 3;
      if (local_10 != (DWORD *)0x0) {
        *local_10 = local_34.s.LowPart;
        local_10[1] = local_34.s.HighPart;
        local_10[2] = local_2c;
      }
    }
    else {
      FUN_004e3e10(&local_14,local_10,(undefined4 *)&local_34);
      pDVar3 = local_10;
    }
    local_10 = pDVar3;
    uVar10 = uVar10 + 1;
    if ((uint)(*(int *)((int)param_1 + 100) - *(int *)((int)param_1 + 0x60) >> 3) <= uVar10) break;
    uVar6 = *(undefined4 *)(*(int *)((int)param_1 + 0x60) + uVar10 * 8);
    uVar1 = *(undefined4 *)(*(int *)((int)param_1 + 0x60) + 4 + uVar10 * 8);
    local_34.s.LowPart = 0;
    local_34.s.HighPart = 0;
    local_2c = 0;
    iVar5 = FUN_0067cb30();
    uVar6 = FUN_0054e460(*(void **)(iVar5 + 0x58),uVar6,uVar1,(undefined4 *)&local_34);
    if ((char)uVar6 == '\0') {
      FUN_00ec4f70(param_1,'\x01',0);
      if ((local_14 != (DWORD *)0x0) && (local_14[-1] != 0)) {
        FUN_00f47380((int)local_14);
      }
      if (local_28 == (uint *)0x0) {
        return GHIDRA_UNKNOWN_RET;
      }
      bVar12 = local_28[-1] == 0;
      goto LAB_00ec6232;
    }
  }
  bVar12 = local_14 != local_10;
  if (bVar12) {
    FUN_00f2c070(*(void **)((int)param_1 + 0x18),(int *)&local_14,&local_28);
  }
LAB_00ec6027: ;
  uVar8 = 0;
  uVar10 = FUN_00f2c330(*(void **)((int)param_1 + 0x18),'\0',&local_28);
  if (((char)uVar10 != '\0') || (bVar12)) {
    FUN_00ec46c0((int)param_1);
    FUN_0050f740((undefined4 *)((int)param_1 + 0x4c),*(undefined4 **)((int)param_1 + 0x4c),
                 *(undefined4 **)((int)param_1 + 0x50));
    FUN_00f2b4f0(*(void **)((int)param_1 + 0x18),(undefined4 *)((int)param_1 + 0x4c),2);
    FUN_004f6b70(local_28,local_24);
    puVar11 = local_24;
    piVar9 = FUN_004f6830((int *)local_28,(int *)local_24);
    FUN_0050f740(&local_28,piVar9,puVar11);
  }
  if (*(int *)((int)param_1 + 0x4c) == *(int *)((int)param_1 + 0x50)) {
    piVar9 = (int *)SP_MessageServer();
    (**(code **)(*piVar9 + 0x14))((void *)(piVar9), 0x2ba2010,*(int *)((int)param_1 + 0x18) + 8,0);
  }
  else {
    FUN_00ec4750((int)param_1);
    iVar7 = *(int *)((int)param_1 + 0x50) - *(int *)((int)param_1 + 0x4c);
    iVar5 = iVar7 >> 0x1f;
    if (iVar7 / 0xc + iVar5 != iVar5) {
      iVar5 = 0;
      do {
        puVar11 = (uint *)(*(int *)((int)param_1 + 0x4c) + iVar5);
        piVar9 = (int *)FUN_0067dcd0();
        cVar4 = (**(code **)(*piVar9 + 0xc))((void *)(piVar9), puVar11,0,0,0,0,0);
        if (cVar4 == '\0') {
          FUN_00ec4f70(param_1,'\x01',0);
          if ((local_14 != (DWORD *)0x0) && (local_14[-1] != 0)) {
            FUN_00f47380((int)local_14);
          }
          if (local_28 == (uint *)0x0) {
            return GHIDRA_UNKNOWN_RET;
          }
          bVar12 = local_28[-1] == 0;
          goto LAB_00ec6232;
        }
        uVar6 = FUN_00660650((int)local_28,local_24,puVar11);
        if ((char)uVar6 == '\0') {
          piVar9 = (int *)SP_MessageServer();
          uVar6 = 0x2ba2010;
        }
        else {
          piVar9 = (int *)SP_MessageServer();
          uVar6 = 0x611a3f72;
        }
        (**(code **)(*piVar9 + 0x14))((void *)(piVar9), uVar6,puVar11,0);
        uVar8 = uVar8 + 1;
        iVar5 = iVar5 + 0xc;
      } while (uVar8 < (uint)((*(int *)((int)param_1 + 0x50) - *(int *)((int)param_1 + 0x4c)) / 0xc)
              );
    }
    if (*(int *)((int)param_1 + 0x88) == 1) {
      uVar2 = rdtsc();
      *(int *)((int)param_1 + 0x7c) = (int)((ulonglong)uVar2 >> 0x20);
      *(int *)((int)param_1 + 0x78) = (int)uVar2;
      *(undefined4 *)((int)param_1 + 0x80) = 0;
      *(undefined4 *)((int)param_1 + 0x84) = 0;
    }
    else {
      QueryPerformanceCounter(&local_34);
      *(LONG *)((int)param_1 + 0x7c) = local_34.s.HighPart;
      *(DWORD *)((int)param_1 + 0x78) = local_34.s.LowPart;
      *(undefined4 *)((int)param_1 + 0x80) = 0;
      *(undefined4 *)((int)param_1 + 0x84) = 0;
    }
  }
  if ((local_14 != (DWORD *)0x0) && (local_14[-1] != 0)) {
    FUN_00f47380((int)local_14);
  }
  if (local_28 != (uint *)0x0) {
    bVar12 = local_28[-1] == 0;
LAB_00ec6232: ;
    if (!bVar12) {
      FUN_00f47380((int)local_28);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c

// FUN_00ec6250 @ 0x00ec6250 (SporeApp(V2).c:1711032) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_00ec6250_ghidra(void *this, uint param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe0;
  int iVar1;
  uint *puVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  int *piVar8;
  undefined3 extraout_var;
  int *piVar9;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  if (param_1 == 0x68cd252) {
    if ((*(int *)((int)this + 0x48) == 4) && (param_2 != (int *)0x0)) {
      local_14 = param_2[1];
      local_10 = param_2[2];
      piVar9 = *(int **)((int)this + 0x50);
      local_c = param_2[3];
      piVar8 = (int *)FUN_00ac0d80(*(int **)((int)this + 0x4c),piVar9,(int *)&local_14);
      if (piVar8 != piVar9) {
        if ((char)*param_2 != '\0') {
          Vector_erase((int *)((int)this + 0x4c),piVar8);
          if (*(int *)((int)this + 0x4c) != *(int *)((int)this + 0x50)) {
            uVar4 = FUN_00571e80((DWORD *)((int)this + 0x78));
            return uVar4 & 0xffffff00;
          }
          FUN_00ec46c0((int)this);
          local_14 = 0;
          local_10 = 0;
          local_c = 0;
          FUN_00f2b4f0(*(void **)((int)this + 0x18),&local_14,2);
          if (local_14 == local_10) {
            piVar9 = (int *)SP_MessageServer();
            (**(code **)(*piVar9 + 0x14))((void *)(piVar9), 0x2ba2010,*(int *)((int)this + 0x18) + 8,0);
            uVar4 = FUN_00540520((uint *)&stack0xffffffe0);
            return uVar4 & 0xffffff00;
          }
          FUN_00ec4f70(this,'\x01',0);
          uVar4 = FUN_00540520(&local_14);
          return uVar4 & 0xffffff00;
        }
LAB_00ec62c7: ;
        uVar4 = FUN_00ec4f70(this,'\x01',0);
        return uVar4 & 0xffffff00;
      }
      param_1 = 0;
      if (*(int *)((int)this + 0x18) != 0) {
        cVar3 = FUN_004eb930((int *)&local_14,(int *)(*(int *)((int)this + 0x18) + 8));
        param_1 = CONCAT31(extraout_var,cVar3);
        if (cVar3 != '\0') {
          if ((char)*param_2 != '\0') {
            uVar4 = FUN_00ec5160(this);
            return uVar4 & 0xffffff00;
          }
          param_1 = FUN_00ec4f70(this,'\0',0);
        }
      }
    }
  }
  else if ((param_1 == 0x1dd7bda9) && (*(int *)((int)this + 0x48) == 2)) {
    iVar5 = *param_2;
    if ((int *)param_2[1] != (int *)0x0) {
      param_1 = (**(code **)(*(int *)param_2[1] + 0x10))();
      if (param_1 == 0x86080586) {
        iVar1 = param_2[1];
        param_1 = FUN_00ec48c0((undefined4 *)(iVar1 + 0x30),(undefined4 *)((int)this + 0x60));
        if ((char)param_1 == '\0') {
          if (iVar5 == 1) {
            FUN_00ec4f00(*(uint **)((int)this + 0x60),*(uint **)((int)this + 100));
            piVar9 = (int *)(*(int *)(iVar1 + 8) + 0x60);
            uVar4 = 0;
            iVar5 = FUN_00612a50(piVar9);
            if (iVar5 != 0) {
              param_2 = (int *)0x0;
              do {
                puVar2 = *(uint **)((int)this + 100);
                puVar6 = FUN_00ec4d30(*(int *)((int)this + 0x60),puVar2,
                                      (uint *)((int)param_2 + *piVar9 + 0x10));
                if (puVar6 != puVar2) {
                  FUN_00ec4e50((void *)((int)this + 0x60),puVar6);
                }
                param_2 = param_2 + 0x46;
                piVar9 = (int *)(*(int *)(iVar1 + 8) + 0x60);
                uVar4 = uVar4 + 1;
                uVar7 = FUN_00612a50(piVar9);
              } while (uVar4 < uVar7);
            }
            *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) + 1;
            uVar4 = FUN_00ec5e80(this);
            return uVar4 & 0xffffff00;
          }
          goto LAB_00ec62c7;
        }
      }
    }
  }
  return param_1 & 0xffffff00;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00ec64b0 @ 0x00ec64b0 (SporeApp(V2).c:1711138) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00ec64b0_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00ec6606();
  undefined4 stack0xffffffb4;
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  uVar1 = *(undefined4 *)((int)this + 0x80);
  *(undefined4 *)((int)this + 0x80) = 0;
  switch(uVar1) {
  case 1: ;
  case 2: ;
  case 3: ;
  case 4: ;
    piVar3 = (int *)EA_Audio_GetSystemAT();
    if (piVar3 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    }
    FUN_00435ed0(0xe76c9b4f,uVar2);
    iVar4 = 0;
    if (param_2 == 0x5107b1a) {
      *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 1;
      FUN_00ec5340((void *)((int)this + -0x10),'\0');
      goto switchD_00ec64d8_default;
    }
    break;
  case 5: ;
  case 6: ;
    piVar3 = (int *)EA_Audio_GetSystemAT();
    if (piVar3 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    }
    FUN_00435ed0(0xe76c9b4f,uVar2);
    if (param_2 == 0x5107b1a) {
      *(int *)((int)this + 0x38) = *(int *)((int)this + 0x38) + 1;
      FUN_00ec5e80((void *)((int)this + -0x10));
      goto switchD_00ec64d8_default;
    }
    goto LAB_00ec660d;
  case 7: ;
    piVar3 = (int *)EA_Audio_GetSystemAT();
    if (piVar3 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    }
    FUN_00435ed0(0xe76c9b4f,uVar2);
    if (param_2 == 0x5107b1a) {
LAB_00ec6606: ;
      FUN_00ec5100((void *)((int)this + -0x10));
      goto switchD_00ec64d8_default;
    }
    iVar4 = 3;
    break;
  case 8: ;
    piVar3 = (int *)EA_Audio_GetSystemAT();
    if (piVar3 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    }
    FUN_00435ed0(0xe76c9b4f,uVar2);
    iVar4 = 3;
    break;
  case 9: ;
    piVar3 = (int *)EA_Audio_GetSystemAT();
    if (piVar3 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    }
    FUN_00435ed0(0xe76c9b4f,uVar2);
    if (param_2 == 0x5107b1a) {
      piVar3 = (int *)FUN_00607a60();
      (**(code **)(*piVar3 + 0x44))((void *)(piVar3));
      goto switchD_00ec64d8_default;
    }
    if (param_2 == 0x5107b19) goto LAB_00ec6606;
LAB_00ec660d: ;
    iVar4 = 0;
    break;
  default: ;
    goto switchD_00ec64d8_default;
  }
  FUN_00ec4f70((void *)((int)this + -0x10),'\x01',iVar4);
switchD_00ec64d8_default: ;
  local_10 = 0;
  LOCK();
  local_3c = 0;
  UNLOCK();
  local_40 = &PTR_FUN_013eb844;
  local_8 = 0;
  local_30 = param_2;
  local_38 = uVar1;
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0xcc0bf724,&local_40,0);
  FUN_00421cf0((undefined4 *)&stack0xffffffb4);
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_10
#undef local_8

// FUN_00ec66a0 @ 0x00ec66a0 (SporeApp(V2).c:1711256) [regvars, vcall_this]
undefined4 FUN_00ec66a0(void *this, int *param_1)
{
  void *pvVar1;
  void *pvVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  uint3 extraout_var;
  
  uVar4 = FUN_00ec4f70(this,'\x01',0);
  if (param_1 == (int *)0x0) {
    return uVar4 & 0xffffff00;
  }
  piVar5 = *(int **)((int)this + 0x18);
  if (param_1 != piVar5) {
    (**(code **)*param_1)((void *)(param_1));
    *(int **)((int)this + 0x18) = param_1;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  piVar5 = (int *)FUN_00607a60();
  cVar3 = (**(code **)(*piVar5 + 0x58))((void *)(piVar5));
  if (cVar3 != '\0') {
    cVar3 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
    if (cVar3 == '\0') {
      *(undefined4 *)((int)this + 0x1c) = 2;
      *(undefined4 *)((int)this + 0x48) = 0;
      FUN_0050f740((undefined4 *)((int)this + 0x4c),*(undefined4 **)((int)this + 0x4c),
                   *(undefined4 **)((int)this + 0x50));
      pvVar1 = *(void **)((int)this + 100);
      pvVar2 = *(void **)((int)this + 0x60);
      memcpy(pvVar2,pvVar1,0);
      *(int *)((int)this + 100) = *(int *)((int)this + 100) + ((int)pvVar1 - (int)pvVar2 >> 3) * -8;
      uVar6 = FUN_00ec5e80(this);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
  }
  piVar5 = *(int **)((int)this + 0x18);
  if (piVar5 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x18) = 0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  *(undefined4 *)((int)this + 0x1c) = 0;
  FUN_0050f740((undefined4 *)((int)this + 0x4c),*(undefined4 **)((int)this + 0x4c),
               *(undefined4 **)((int)this + 0x50));
  pvVar1 = *(void **)((int)this + 100);
  pvVar2 = *(void **)((int)this + 0x60);
  memcpy(pvVar2,pvVar1,0);
  *(int *)((int)this + 100) = *(int *)((int)this + 100) + ((int)pvVar1 - (int)pvVar2 >> 3) * -8;
  *(undefined4 *)((int)this + 0x90) = 9;
  FUN_00809db0((int)this + 0x10,(undefined4 *)&DAT_015abc28);
  return (uint)extraout_var << 8;
}

// FUN_00ec6820 @ 0x00ec6820 (SporeApp(V2).c:1711315) [code_label, frame, vcall_this]
uint FUN_00ec6820(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x8);
  undefined1 uVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = this;
  FUN_00ec4f70(this,'\x01',0);
  local_4 = (int *)0x0;
  piVar2 = (int *)FUN_0067dcd0();
  piVar5 = local_4;
  if (local_4 != (int *)0x0) {
    local_4 = (int *)0x0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piVar5 = (int *)0x0;
  uVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), param_1,&local_4,0,0,0,0);
  if ((char)uVar3 != '\0') {
    if (piVar5 == (int *)0x0) return uVar3 & 0xffffff00;
    piVar2 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0xe742574a);
    uVar3 = 0;
    if (piVar2 != (int *)0x0) {
      uVar4 = FUN_00ec66a0(this,piVar2);
      uVar1 = (undefined1)uVar4;
      if (piVar5 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      return CONCAT31((int3)((uint)uVar4 >> 8),uVar1);
    }
  }
  if (piVar5 != (int *)0x0) {
    uVar3 = (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  return uVar3 & 0xffffff00;
}
#undef local_4

// FUN_00ec68f0 @ 0x00ec68f0 (SporeApp(V2).c:1711358)
uint FUN_00ec68f0(int *param_1, int *param_2)
{
  if (((((param_1[3] == param_2[3]) && (param_1[4] == param_2[4])) && (param_1[5] == param_2[5])) &&
      ((param_1[6] == param_2[6] && (param_1[7] == param_2[7])))) &&
     ((*param_1 == *param_2 &&
      ((param_1[1] == param_2[1] && (param_1 = (int *)param_1[2], param_1 == (int *)param_2[2]))))))
  {
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  return (uint)param_1 & 0xffffff00;
}

// FUN_00ec6940 @ 0x00ec6940 (SporeApp(V2).c:1711373)
#undef DAT_016c7584
#define DAT_016c7584 (*(uint *)GIMG(0x16c7584))
int FUN_00ec6940(float *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = param_1[1];
  if ((((-param_2 <= fVar1) &&
       (fVar3 = (float)(*(int *)(DAT_016c7584 + 0x144) + -2), fVar1 <= (fVar3 + 0.5) * param_2)) &&
      (-100.0 <= *param_1)) && (*param_1 <= 100.0)) {
    fVar2 = (float)(int)ROUND(fVar1 / param_2);
    if ((float)(int)ROUND(fVar1 / param_2) <= 0.0) {
      fVar2 = 0.0;
    }
    if (fVar3 <= fVar2) {
      fVar2 = fVar3;
    }
    return (int)fVar2;
  }
  return -1;
}
#undef DAT_016c7584
#define DAT_016c7584 (*(int *)GIMG(0x16c7584))

// FUN_00ec6a00 @ 0x00ec6a00 (SporeApp(V2).c:1711398)
undefined4 FUN_00ec6a00(undefined4 param_1)
{
  switch(param_1) {
  case 0: ;
    return 0xaaa0016;
  case 1: ;
    return 0xaaa0010;
  case 2: ;
    return 0xaaa0020;
  case 3: ;
    return 0xaaa0013;
  case 4: ;
    return 0xaaa0012;
  case 5: ;
    return 0xaaa0017;
  case 6: ;
    return 0xaaa0021;
  case 7: ;
    return 0xaaa0023;
  case 8: ;
    return 0xaaa0018;
  case 9: ;
    return 0xaaa0019;
  case 10: ;
    return 0xaaa0022;
  case 0xb: ;
    return 0xaaa0015;
  case 0xc: ;
    return 0xaaa0014;
  case 0xd: ;
    return 0xaaa0011;
  case 0xe: ;
    return 0xaaa0070;
  default: ;
    return 0;
  }
}

// FUN_00ec6ab0 @ 0x00ec6ab0 (SporeApp(V2).c:1711439)
undefined4 FUN_00ec6ab0(undefined4 param_1)
{
  switch(param_1) {
  case 0: ;
    return 0xaaa0061;
  case 1: ;
    return 0xaaa0062;
  case 2: ;
    return 0xaaa0063;
  case 3: ;
    return 0xaaa0065;
  case 4: ;
    return 0xaaa0064;
  case 5: ;
    return 0xaaa0066;
  case 6: ;
    return 0xaaa0069;
  case 7: ;
    return 0xaaa0067;
  case 8: ;
    return 0xaaa0068;
  default: ;
    return 0;
  }
}

// FUN_00ec6b20 @ 0x00ec6b20 (SporeApp(V2).c:1711468)
undefined4 FUN_00ec6b20(undefined4 *param_1)
{
  int iVar1;
  
  switch(*param_1) {
  case 0: ;
    return 0xaaa0034;
  case 1: ;
    switch(param_1[1]) {
    case 1: ;
      return 0xaaa0036;
    case 2: ;
      return 0xaaa0037;
    case 3: ;
      return 0xaaa0038;
    case 4: ;
      return 0xaaa0039;
    }
    break;
  case 3: ;
    switch(param_1[1]) {
    case 0: ;
      return 0xaaa0025;
    case 1: ;
      return 0xaaa0026;
    case 2: ;
      return 0xaaa0027;
    case 3: ;
      return 0xaaa0028;
    case 4: ;
      return 0xaaa0029;
    case 5: ;
      return 0xaaa0030;
    case 6: ;
      return 0xaaa0031;
    case 7: ;
      return 0xaaa0032;
    case 8: ;
      return 0xaaa0024;
    }
    break;
  case 5: ;
    iVar1 = param_1[1];
    if (iVar1 == 0x19) {
      return 0xaaa0057;
    }
    if (iVar1 == 0x32) {
      return 0xaaa0056;
    }
    if (iVar1 == 0x4b) {
      return 0xaaa0055;
    }
    break;
  case 6: ;
    switch(param_1[1]) {
    case 0x19: ;
      return 0xaaa0054;
    case 0x32: ;
      return 0xaaa0053;
    case 0x4b: ;
      return 0xaaa0052;
    case 100: ;
      return 0xaaa0051;
    }
    break;
  case 7: ;
    iVar1 = param_1[1];
    if (iVar1 == 10000) {
      return 0xaaa0041;
    }
    if (iVar1 == 30000) {
      return 0xaaa0042;
    }
    if (iVar1 == 60000) {
      return 0xaaa0043;
    }
    break;
  case 8: ;
    return 0xaaa0035;
  }
  return 0;
}

// FUN_00ec6d00 @ 0x00ec6d00 (SporeApp(V2).c:1711554) [vcall_this]
#undef DAT_016c7584
#define DAT_016c7584 (*(uint *)GIMG(0x16c7584))
char * FUN_00ec6d00(void)
{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  
  if (*(int *)(DAT_016c7584 + 0x144) == 10) {
    return (char *)0x0;
  }
  iVar3 = 0;
  pcVar1 = (char *)(DAT_016c7584 + 4);
  do {
    pcVar2 = pcVar1;
    if (*pcVar2 == '\0') break;
    iVar3 = iVar3 + 1;
    pcVar1 = pcVar2 + 0x20;
  } while (iVar3 < 10);
  *pcVar2 = '\x01';
  (**(code **)(**(int **)(pcVar2 + 4) + 0x7c))((void *)(*(int *)(pcVar2 + 4)), 1,1);
  (**(code **)(**(int **)(pcVar2 + 4) + 100))((void *)(*(int *)(pcVar2 + 4)), 0,0x43480000);
  (**(code **)(**(int **)(pcVar2 + 4) + 0x5c))((void *)(*(int *)(pcVar2 + 4)), 0xffffffff);
  *(int *)(DAT_016c7584 + 0x144) = *(int *)(DAT_016c7584 + 0x144) + 1;
  return pcVar2;
}
#undef DAT_016c7584
#define DAT_016c7584 (*(int *)GIMG(0x16c7584))

// FUN_00ec6d70 @ 0x00ec6d70 (SporeApp(V2).c:1711582)
#undef DAT_016c757c
#undef DAT_016c7aa4
#define DAT_016c757c (*(undefined4 * *)GIMG(0x16c757c))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
bool FUN_00ec6d70(int *param_1)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  
  iVar3 = FUN_00efc520();
  iVar3 = *(int *)(iVar3 * 0x4e0 + 0x4a8 + *(int *)(*DAT_016c757c + 0x70));
  iVar1 = *param_1;
  iVar4 = iVar3 + -1;
  if (iVar1 == 1) {
    if (((iVar3 != 1) && (iVar4 != 1)) && (param_1[1] == iVar4)) {
      return false;
    }
  }
  else if (iVar1 == 2) {
    piVar5 = FUN_00f3e8a0(*(void **)(DAT_016c7aa4 + 0x74),param_1[1]);
    if ((int *)*DAT_016c757c == piVar5) {
      return false;
    }
    uVar6 = FUN_00f25680((int)piVar5);
    if (((char)uVar6 == '\0') && (bVar2 = FUN_00f25670((int)piVar5), !bVar2)) {
      return false;
    }
  }
  else if ((iVar1 == 8) && (iVar4 == 1)) {
    return false;
  }
  return true;
}
#undef DAT_016c757c
#undef DAT_016c7aa4
#define DAT_016c757c (*(int * *)GIMG(0x16c757c))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ec6e00 @ 0x00ec6e00 (SporeApp(V2).c:1711621)
#undef DAT_015abcd0
#undef DAT_016c7aa4
#undef _DAT_016c7574
#define DAT_015abcd0 (*(char *)GIMG(0x15abcd0))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
#define _DAT_016c7574 (*(undefined4 *)GIMG(0x16c7574))
void FUN_00ec6e00(void)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  _DAT_016c7574 = 0;
  DAT_016c7578 = 0;
  iVar3 = FUN_00efc520();
  iVar2 = DAT_016c7aa4;
  iVar1 = *(int *)(*(int *)(DAT_016c7aa4 + 0x74) + 0x10);
  iVar4 = *(int *)(iVar1 + 0x2bf4);
  if (iVar4 != *(int *)(iVar1 + 0x2bf8)) {
    do {
      iVar1 = *(int *)(*(int *)(iVar4 + 0x78) + 0x4a8 + iVar3 * 0x4e0);
      if (iVar1 - 2U < 4) {
        (&DAT_016c7573)[iVar1] = 1;
      }
      iVar4 = iVar4 + 0x27e8;
    } while (iVar4 != *(int *)(*(int *)(*(int *)(iVar2 + 0x74) + 0x10) + 0x2bf8));
  }
  DAT_015abcd0 = 0;
  return;
}
#undef DAT_015abcd0
#undef DAT_016c7aa4
#undef _DAT_016c7574
#define DAT_015abcd0 (*(undefined1 *)GIMG(0x15abcd0))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00ec6e70 @ 0x00ec6e70 (SporeApp(V2).c:1711650)
#undef DAT_015abcd0
#define DAT_015abcd0 (*(char *)GIMG(0x15abcd0))
undefined1 FUN_00ec6e70(int param_1)
{
  if (DAT_015abcd0 != '\0') {
    FUN_00ec6e00();
    return (&DAT_016c7574)[param_1];
  }
  return (&DAT_016c7574)[param_1];
}
#undef DAT_015abcd0
#define DAT_015abcd0 (*(undefined1 *)GIMG(0x15abcd0))

// FUN_00ec6ea0 @ 0x00ec6ea0 (SporeApp(V2).c:1711662)
int FUN_00ec6ea0(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_1;
  if (piVar3 == (int *)param_1[1]) {
    return -1;
  }
  iVar2 = param_1[1] - (int)piVar3 >> 3;
  iVar1 = 0;
  if (0 < iVar2) {
    do {
      if ((*piVar3 == *param_2) && (piVar3[1] == param_2[1])) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 2;
    } while (iVar1 < iVar2);
  }
  return 0;
}

// FUN_00ec6ee0 @ 0x00ec6ee0 (SporeApp(V2).c:1711689) [frame, vcall_this]
void FUN_00ec6ee0(int *param_1, int *param_2, int param_3_)
{
  GHIDRA_FRAME(0x8);
  char param_3 = (char)param_3_;
  int *piVar1;
  void *this;
  void *this_00;
  int iVar2;
#define aiStack_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0xa8))((void *)(param_1));
  if (piVar1 == (int *)0x0) {
    this = (void *)0x0;
  }
  else {
    this = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x53eb526);
  }
  piVar1 = (int *)(**(code **)(*param_2 + 0xa8))((void *)(param_2));
  if (piVar1 == (int *)0x0) {
    this_00 = (void *)0x0;
  }
  else {
    this_00 = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x53eb526);
  }
  piVar1 = (int *)FUN_00830cf0(this_00,0);
  FUN_00831760(this,0,piVar1);
  if (param_3 == '\0') {
    iVar2 = FUN_00830d10(this_00,0);
  }
  else {
    iVar2 = -1;
  }
  FUN_008311f0(this,0,iVar2);
  piVar1 = FUN_00830d60(this_00,aiStack_8,0);
  FUN_00831380(this,0,piVar1);
  piVar1 = FUN_00830d30(this_00,aiStack_8,0);
  FUN_008312f0(this,0,piVar1);
  iVar2 = FUN_00830d20(this_00,0);
  FUN_00831270(this,0,iVar2);
                    // WARNING: Could not recover jumptable at 0x00ec6fb8. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x90))((void *)(param_1));
  return;
}
#undef aiStack_8

// FUN_00ec6fc0 @ 0x00ec6fc0 (SporeApp(V2).c:1711737) [frame, vcall_this]
#undef _DAT_016c7580
#define _DAT_016c7580 (*(undefined4 *)GIMG(0x16c7580))
void FUN_00ec6fc0(undefined4 param_1, undefined4 param_2, int *param_3)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  int **ppiVar5;
  undefined1 *puVar6;
#define local_1c GHIDRA_FARR(undefined1, [4], 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FARR(undefined1, [8], 0x14)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar2 = param_3;
  if (param_3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*param_3 + 0xc))((void *)(param_3), 0xf15f4bd);
  }
  puVar6 = local_14;
  (**(code **)(*piVar3 + 0x34))((void *)(piVar3), &param_3,puVar6,local_1c,&local_18);
  FUN_00806e40(piVar2,0);
  pfVar4 = (float *)(**(code **)(*piStack_8 + 0x38))((void *)(piStack_8));
  fVar1 = *pfVar4;
  local_18 = pfVar4[2];
  pfVar4 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  piStack_4 = (int *)ghidra_f2p(((pfVar4[2] - *pfVar4) + (local_18 - fVar1) + _DAT_016c7580 + ghidra_p2f((void *)(piStack_4))
                     + ghidra_p2f((void *)(puVar6))));
  piStack_8 = *(int **)(iStack_c + 0x8bc);
  ppiVar5 = &piStack_4;
  if (ghidra_p2f((void *)(piStack_4)) <= ghidra_p2f((void *)(*(int **)(iStack_c + 0x8bc)))) {
    ppiVar5 = &piStack_8;
  }
  piVar2 = *ppiVar5;
  *(undefined1 *)(iStack_c + 0x8c4) = 1;
  *(int **)(iStack_c + 0x8bc) = piVar2;
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef iStack_c
#undef piStack_8
#undef piStack_4
#undef _DAT_016c7580

// FUN_00ec70a0 @ 0x00ec70a0 (SporeApp(V2).c:1711782) [global_type_by_use, vcall_this]
#undef DAT_016c7584
#define DAT_016c7584 (*(undefined4 * *)GIMG(0x16c7584))
void FUN_00ec70a0(undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)*DAT_016c7584,0x8de6960,'\x01');
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x400,param_1);
  return;
}
#undef DAT_016c7584
#define DAT_016c7584 (*(int *)GIMG(0x16c7584))

// FUN_00ec70d0 @ 0x00ec70d0 (SporeApp(V2).c:1711794) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016c7584
#define DAT_016c7584 (*(uint *)GIMG(0x16c7584))
void FUN_00ec70d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float unaff_EBX;
  float unaff_ESI;
  undefined4 uVar7;
#define puStack_38 GHIDRA_FVAR(undefined1 *, 0x38)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [5], 0x1c)
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  puStack_38 = (undefined1 *)0xec70e5;
  FUN_008d2f30((LONG *)&local_20,(LONG *)local_1c);
  puStack_38 = local_8;
  (**(code **)(**(int **)(param_1 + 4) + 0xc4))((void *)(*(int *)(param_1 + 4)));
  iVar2 = *(int *)(DAT_016c7584 + 0x154);
  iVar5 = *(int *)(DAT_016c7584 + 0x150);
  (**(code **)(**(int **)(param_1 + 4) + 0xc4))((void *)(*(int *)(param_1 + 4)), local_1c);
  pfVar4 = (float *)(**(code **)(**(int **)(param_1 + 4) + 0x34))((void *)(*(int *)(param_1 + 4)));
  (**(code **)(**(int **)(param_1 + 4) + 100))
            ((void *)(*(int *)(param_1 + 4)), *pfVar4 - (unaff_ESI - local_20),pfVar4[1] - (unaff_EBX - local_1c[0]));
  *(float *)(DAT_016c7584 + 0x150) = (float)iVar5;
  *(float *)(DAT_016c7584 + 0x154) = (float)iVar2;
  iVar5 = (**(code **)(**(int **)(param_1 + 4) + 0x34))((void *)(*(int *)(param_1 + 4)));
  iVar2 = *(int *)(param_1 + 8);
  iVar5 = FUN_00ec6940((float *)&puStack_38,(*(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4)) - 1.0)
  ;
  if (iVar5 == -1) {
    uVar7 = 0x77ff0000;
  }
  else {
    uVar7 = 0xffffffff;
  }
  (**(code **)(**(int **)(param_1 + 4) + 0x5c))((void *)(*(int *)(param_1 + 4)), uVar7);
  iVar6 = 0;
  do {
    if (*(char *)(iVar6 + 4 + DAT_016c7584) != '\0') {
      iVar3 = *(int *)(iVar6 + 0xc + DAT_016c7584);
      piVar1 = (int *)(iVar6 + 0xc + DAT_016c7584);
      if ((iVar2 < iVar3) && (iVar2 != -1)) {
        *piVar1 = iVar3 + -1;
      }
      if ((iVar5 <= *piVar1) && (iVar5 != -1)) {
        *piVar1 = *piVar1 + 1;
      }
    }
    if (*(char *)(iVar6 + 0x24 + DAT_016c7584) != '\0') {
      iVar3 = *(int *)(iVar6 + 0x2c + DAT_016c7584);
      piVar1 = (int *)(iVar6 + 0x2c + DAT_016c7584);
      if ((iVar2 < iVar3) && (iVar2 != -1)) {
        *piVar1 = iVar3 + -1;
      }
      if ((iVar5 <= *piVar1) && (iVar5 != -1)) {
        *piVar1 = *piVar1 + 1;
      }
    }
    if (*(char *)(iVar6 + 0x44 + DAT_016c7584) != '\0') {
      iVar3 = *(int *)(iVar6 + 0x4c + DAT_016c7584);
      piVar1 = (int *)(iVar6 + 0x4c + DAT_016c7584);
      if ((iVar2 < iVar3) && (iVar2 != -1)) {
        *piVar1 = iVar3 + -1;
      }
      if ((iVar5 <= *piVar1) && (iVar5 != -1)) {
        *piVar1 = *piVar1 + 1;
      }
    }
    if (*(char *)(iVar6 + 100 + DAT_016c7584) != '\0') {
      iVar3 = *(int *)(iVar6 + 0x6c + DAT_016c7584);
      piVar1 = (int *)(iVar6 + 0x6c + DAT_016c7584);
      if ((iVar2 < iVar3) && (iVar2 != -1)) {
        *piVar1 = iVar3 + -1;
      }
      if ((iVar5 <= *piVar1) && (iVar5 != -1)) {
        *piVar1 = *piVar1 + 1;
      }
    }
    if (*(char *)(iVar6 + 0x84 + DAT_016c7584) != '\0') {
      iVar3 = *(int *)(iVar6 + 0x8c + DAT_016c7584);
      piVar1 = (int *)(iVar6 + 0x8c + DAT_016c7584);
      if ((iVar2 < iVar3) && (iVar2 != -1)) {
        *piVar1 = iVar3 + -1;
      }
      if ((iVar5 <= *piVar1) && (iVar5 != -1)) {
        *piVar1 = *piVar1 + 1;
      }
    }
    iVar6 = iVar6 + 0xa0;
  } while (iVar6 < 0x140);
  *(int *)(param_1 + 8) = iVar5;
  return;
}
#undef puStack_38
#undef local_20
#undef local_1c
#undef local_8
#undef DAT_016c7584
#define DAT_016c7584 (*(int *)GIMG(0x16c7584))
