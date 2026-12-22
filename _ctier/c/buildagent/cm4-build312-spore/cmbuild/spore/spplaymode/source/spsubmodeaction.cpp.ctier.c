/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00638790 @ 0x00638790 (SporeApp(V2).c:298948)
void FUN_00638790(void *this, int param_1)
{
  float fVar1;
  float *pfVar2;
  void *this_00;
  uint uVar3;
  uint uVar4;
  
  this_00 = *(void **)((int)this + 0x10);
  uVar3 = 0;
  uVar4 = 0x40;
  do {
    if (0.0 < *(float *)(uVar4 + (int)this_00)) {
      pfVar2 = (float *)(*(int *)((int)this + 0x10) + uVar4);
      fVar1 = (float)param_1;
      if (param_1 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar1 = *pfVar2 - fVar1 * 0.001;
      *pfVar2 = fVar1;
      if (fVar1 <= 0.0) {
        FUN_00629380(this_00,uVar3,0);
        this_00 = *(void **)((int)this + 0x10);
        *(undefined4 *)(uVar4 + (int)this_00) = 0;
      }
    }
    uVar4 = uVar4 + 4;
    uVar3 = uVar3 + 1;
  } while (uVar4 < 0x4c);
  return;
}

// FUN_00638810 @ 0x00638810 (SporeApp(V2).c:298983) [ci_lift]
int FUN_00638810_ghidra(void *this, int param_1)
{
  float fVar1;
  float fVar2;
  uint3 uVar3;
  void *this_00;
  float10 fVar4;
  
  this_00 = (void *)FUN_0059cac0(*(int *)((int)this + 0x48));
  fVar1 = (float)param_1;
  if (param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar4 = FUN_0069b840(*(float *)((int)this_00 + 0x48),*(float *)(*(int *)((int)this + 0x10) + 0x3c)
                       ,fVar1 * 0.001 * *(float *)((int)this_00 + 0x50));
  fVar1 = (float)fVar4;
  FUN_0059b2f0(this_00,(float)fVar4,'\x01');
  fVar2 = *(float *)(*(int *)((int)this + 0x10) + 0x3c);
  uVar3 = CONCAT21((short)((uint)*(int *)((int)this + 0x10) >> 0x10),
                   (fVar1 == fVar2) << 6 | (NAN(fVar1) || NAN(fVar2)) << 2 | 2U | fVar1 < fVar2);
  if (fVar1 == fVar2) {
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}

// SP_cSPPlayModeSubModeAction_IsLookAroundIdle @ 0x00638890 (SporeApp(V2).c:299012)
bool SP_cSPPlayModeSubModeAction_IsLookAroundIdle(int param_1)
{
  if (((((param_1 != 0x4112345) && (param_1 != 0x44d7f20)) && (param_1 != 0x411238e)) &&
      ((param_1 != 0x41123a5 && (param_1 != 0x407986c)))) &&
     ((param_1 != 0x4079862 && ((param_1 != 0x4079874 && (param_1 != 0x4079879)))))) {
    return param_1 == 0x4330317;
  }
  return true;
}

// FUN_006388e0 @ 0x006388e0 (SporeApp(V2).c:299025) [ci_lift, frame, regvars, vcall_this]
void FUN_006388e0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 uVar1;
  uint unaff_EBX;
  uint uVar2;
#define ppvStack_20 GHIDRA_FVAR(void **, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  iStack_14 = 0;
  uStack_18 = 0;
  uStack_1c = 0;
  ppvStack_20 = &local_4;
  local_4 = this;
  (**(code **)(*param_1 + 0x58))((void *)(param_1));
  uVar2 = unaff_EBX;
  (**(code **)(**(int **)((int)this + 8) + 0xc))((void *)(*(int *)((int)this + 8)), unaff_EBX,0x452b634,0,iStack_14 != 0x4079859,0);
  param_1[0x55] = 2;
  ppvStack_20 = (void **)0x0;
  (**(code **)(**(int **)((int)this + 8) + 0xc))((void *)(*(int *)((int)this + 8)), unaff_EBX,0x452b64a,1,0,&ppvStack_20);
  if ((void *)param_1[0x61] != (void *)0x0) {
    FUN_00a006f0((void *)param_1[0x61],uVar2);
  }
  FUN_00a04ad0(param_1,*(undefined4 *)((int)this + 0x68));
  uVar1 = 0x4485a08;
  if (*(int *)((int)this + 0x68) == 2) {
    uVar1 = 0x4485a0f;
  }
  (**(code **)(**(int **)((int)this + 8) + 0xc))((void *)(*(int *)((int)this + 8)), unaff_EBX,uVar1,1,2,0);
  return;
}
#undef ppvStack_20
#undef uStack_1c
#undef uStack_18
#undef iStack_14
#undef local_4

// FUN_006389b0 @ 0x006389b0 (SporeApp(V2).c:299062)
bool FUN_006389b0(int param_1)
{
  return *(char *)(param_1 + 0xe1) != '\0' ||
         (*(char *)(param_1 + 0xe0) != '\0' ||
         (*(char *)(param_1 + 0xdf) != '\0' ||
         (*(char *)(param_1 + 0xde) != '\0' ||
         (*(char *)(param_1 + 0xdd) != '\0' || *(char *)(param_1 + 0xdc) != '\0'))));
}

// FUN_00638a00 @ 0x00638a00 (SporeApp(V2).c:299074) [frame, vcall_this]
void FUN_00638a00(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  local_10[2] = 0x3f800000;
  local_10[0] = 0;
  local_10[3] = 0;
  local_10[1] = 0;
  uVar1 = FUN_0062e4f0(*(void **)((int)this + 8),param_1,local_10,local_10 + 3,local_10 + 2,
                       local_10 + 1);
  if (((char)uVar1 != '\0') && (local_10[0] != -1)) {
    if (*(int *)((int)this + 0x68) != 0) {
      *(undefined1 *)((int)this + 0x7c) = 1;
    }
    (**(code **)(**(int **)((int)this + 8) + 0xc))
              ((void *)(*(int *)((int)this + 8)), *(undefined4 *)((int)this + 0x4c),local_10[0],0,1,0);
    (**(code **)(**(int **)((int)this + 8) + 0xc))((void *)(*(int *)((int)this + 8)), *(undefined4 *)((int)this + 0x4c),0x4330667);
    FUN_00574110(*(void **)((int)this + 4),3.1869586e-36,0,0,1.4013e-45);
  }
  return;
}
#undef local_10

// FUN_00638ad0 @ 0x00638ad0 (SporeApp(V2).c:299100) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00638ad0_ghidra(int param_1)
{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (*(uint *)(param_1 + 0x84) != 0xffffffff) {
    puVar2 = (uint *)FUN_009cab60(*(void **)(*(int *)(param_1 + 0x50) + 0x17c),
                                  *(uint *)(param_1 + 0x84));
    if (puVar2 != (uint *)0x0) {
      if ((int *)puVar2[0x23] != (int *)0x0) {
        (**(code **)(*(int *)puVar2[0x23] + 0xc))(1);
      }
      FUN_009cb460(*(void **)(*(int *)(param_1 + 0x50) + 0x17c),puVar2);
    }
    *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
  }
  FUN_0062ab80(*(void **)(param_1 + 0x10));
  *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x4c) = 0;
  piVar3 = (int *)FUN_0067ddd0();
  iVar1 = **(int **)(param_1 + 0x104);
  uVar4 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
  (**(code **)(iVar1 + 0x1c))(uVar4);
  (**(code **)(**(int **)(param_1 + 0x10c) + 0x7c))((void *)(*(int *)(param_1 + 0x10c)));
  piVar3 = *(int **)(param_1 + 0x10c);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10c) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar3 + 0x50))((void *)(piVar3), 0x61c8236);
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  return;
}

// FUN_00638c90 @ 0x00638c90 (SporeApp(V2).c:299140)
uint FUN_00638c90(void *this, int param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00401030();
  if (*(char *)(uVar1 + 0x1c) == '\0') {
    uVar1 = 0;
    switch(param_1) {
    case 0x25: ;
    case 0x41: ;
    case 100: ;
      *(undefined1 *)((int)this + 0xdd) = 0;
      uVar1 = FUN_0059d010(*(void **)((int)this + 0x48),*(uint *)((int)this + 0x4c),0);
      return uVar1 & 0xffffff00;
    case 0x26: ;
    case 0x57: ;
    case 0x68: ;
      *(undefined1 *)((int)this + 0xdc) = 0;
      return 0;
    case 0x27: ;
    case 0x44: ;
    case 0x66: ;
      *(undefined1 *)((int)this + 0xdf) = 0;
      uVar1 = FUN_0059d010(*(void **)((int)this + 0x48),*(uint *)((int)this + 0x4c),0);
      break;
    case 0x28: ;
    case 0x53: ;
    case 0x62: ;
      *(undefined1 *)((int)this + 0xde) = 0;
      *(undefined1 *)((int)this + 0x7c) = 1;
      return 0;
    case 0x45: ;
    case 0x69: ;
      *(undefined1 *)((int)this + 0xe1) = 0;
      return 0;
    case 0x51: ;
    case 0x67: ;
      *(undefined1 *)((int)this + 0xe0) = 0;
      return 0;
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_00638d90 @ 0x00638d90 (SporeApp(V2).c:299187) [code_label, regvars]
uint FUN_00638d90(int param_1)
{
  bool bVar1;
  undefined3 extraout_var;
  uint uVar2;
  undefined3 extraout_var_00;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  if ((((((*(char *)(uVar2 + 0x1c) == '\0') && (*(char *)(uVar2 + 0x1e) == '\0')) &&
        (*(char *)(uVar2 + 0x1d) == '\0')) &&
       ((*(char *)(uVar2 + 0x1f) == '\0' && (*(char *)(uVar2 + 0x20) == '\0')))) &&
      ((*(char *)(uVar2 + 0x51) == '\0' &&
       ((*(char *)(param_1 + 0x14) == '\0' && (*(char *)(param_1 + 0x16) == '\0')))))) &&
     ((*(char *)(param_1 + 0x17) == '\0' &&
      ((*(char *)(param_1 + 0x18) == '\0' && (*(char *)(param_1 + 0x1a) == '\0')))))) {
    bVar1 = FUN_006389b0(param_1);
    uVar2 = CONCAT31(extraout_var,bVar1);
    if (!bVar1) {
      uVar2 = FUN_00a02b20(*(void **)(param_1 + 0x50),0);
      if ((char)uVar2 == '\0') {
        bVar1 = SP_cSPPlayModeSubModeAction_IsLookAroundIdle(*(int *)(*(int *)(param_1 + 8) + 8));
        uVar2 = CONCAT31(extraout_var_00,bVar1);
        if (!bVar1) return uVar2 & 0xffffff00;
      }
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_00638e90 @ 0x00638e90 (SporeApp(V2).c:299251) [ci_lift, frame, regvars, stackref, vcall_this]
int FUN_00638e90_ghidra(int param_1)
{
  GHIDRA_FRAME(0x448);
  undefined4 stack0xfffffbc0;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint3 uVar4;
#define uStack_444 GHIDRA_FVAR(undefined4, 0x444)
#define auStack_424 GHIDRA_FARR(undefined1, [20], 0x424)
#define auStack_410 GHIDRA_FARR(undefined1, [4], 0x410)
#define local_40c GHIDRA_FVAR(undefined4, 0x40c)
#define local_408 GHIDRA_FVAR(undefined4, 0x408)
#define local_404 GHIDRA_FVAR(undefined4, 0x404)
#define local_400 GHIDRA_FVAR(undefined4, 0x400)
#define local_3fc GHIDRA_FARR(undefined1, [964], 0x3fc)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
  
  puVar1 = (undefined4 *)(*(int **)(param_1 + 0x50))[0x5f];
  uStack_444 = 0;
  local_40c = 0;
  local_408 = 0x74756f6d;
  local_404 = 0;
  local_400 = 0;
  uStack_444 = (**(code **)(**(int **)(param_1 + 0x50) + 0x74))((void *)(*(int *)(param_1 + 0x50)), local_3fc,0xff,*puVar1,&local_40c);
  iVar2 = (**(code **)(**(int **)(param_1 + 0x50) + 0x74))
                    ((void *)(*(int *)(param_1 + 0x50)), auStack_410,0xff,*puVar1,&stack0xfffffbc0,0);
  uStack_444 = 0;
  iVar3 = (**(code **)(**(int **)(param_1 + 0x50) + 0x74))((void *)(*(int *)(param_1 + 0x50)), auStack_424,0xff,*puVar1,&uStack_444);
  uVar4 = (uint3)((uint)iVar3 >> 8);
  switch(uStack_38) {
  case 1: ;
  case 0xb: ;
  case 0xe: ;
    break;
  case 10: ;
switchD_00638f51_caseD_a: ;
    return CONCAT31(uVar4,1);
  case 0xc: ;
  case 0xd: ;
    if (iVar2 != 0) {
      return CONCAT31(uVar4,1);
    }
    break;
  case 0xf: ;
    if ((iVar2 != 0) && (iVar3 != 0)) goto switchD_00638f51_caseD_a;
  }
  return (uint)uVar4 << 8;
}
#undef uStack_444
#undef auStack_424
#undef auStack_410
#undef local_40c
#undef local_408
#undef local_404
#undef local_400
#undef local_3fc
#undef uStack_38

// FUN_00638fd0 @ 0x00638fd0 (SporeApp(V2).c:299304) [frame, vcall_this]
#undef _DAT_01523e88
#define _DAT_01523e88 (*(undefined4 *)GIMG(0x1523e88))
float10 FUN_00638fd0(int param_1, void *param_2, undefined4 param_3, int param_4_, undefined4 param_5)
{
  GHIDRA_FRAME(0x20);
  char param_4 = (char)param_4_;
  int iVar1;
  void *this;
  float *pfVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  float10 fVar6;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  this = param_2;
  iVar5 = 0x4330667;
  if (param_2 == *(void **)(param_1 + 0x50)) {
    *(undefined4 *)(param_1 + 0x68) = 0;
  }
  param_2 = (void *)0x0;
  local_1c = 0;
  if (this != (void *)0x0) {
    FUN_00a04ad0(this,0);
    FUN_009d3f70(*(int **)((int)this + 0x17c) + 0x56e,*(int **)((int)this + 0x17c));
    nSPCreatureAnim_dynamics_walking_GetMotionState((void *)(*(int *)((int)this + 0x17c) + 0x15b8),&param_2,&local_1c);
  }
  local_18 = -DAT_015f82b8;
  local_14 = DAT_015f82bc ^ 0x80000000;
  local_10 = DAT_015f82c0 ^ 0x80000000;
  local_20 = 1;
  pfVar2 = (float *)FUN_0059aed0(&local_c,&local_18,(float *)(*(int *)(param_1 + 0x50) + 0x10));
  if ((param_2 != (void *)0x2) ||
     (iVar1 = *(int *)((int)this + 0x17c),
     *(float *)(iVar1 + 0x7c) * pfVar2[2] + *(float *)(iVar1 + 0x78) * pfVar2[1] +
     *(float *)(iVar1 + 0x74) * *pfVar2 <= _DAT_01523e88)) {
    if (param_4 != '\0') {
      uVar4 = 9;
      if (*(float *)(*(int *)(param_1 + 0x10) + 0x14) <= 15.0) {
        uVar4 = 4;
      }
      do {
        uVar3 = FUN_00a68fb0(&DAT_01601760,uVar4);
        switch(uVar3) {
        case 0: ;
          iVar5 = 0x4112345;
          break;
        case 1: ;
          iVar5 = 0x411238e;
          break;
        case 2: ;
          iVar5 = 0x41123a5;
          break;
        case 3: ;
          iVar5 = 0x44d7f20;
          break;
        case 4: ;
          iVar5 = 0x407986c;
          break;
        case 5: ;
          iVar5 = 0x4079862;
          break;
        case 6: ;
          iVar5 = 0x4079874;
          break;
        case 7: ;
          iVar5 = 0x4079879;
          break;
        case 8: ;
          iVar5 = 0x4330317;
        }
      } while (*(int *)(param_1 + 0x88) == iVar5);
      *(int *)(param_1 + 0x88) = iVar5;
      if (this != (void *)0x0) {
        *(undefined4 *)((int)this + 0x154) = 1;
        *(undefined4 *)((int)this + 0x164) = DAT_01523e7c;
        *(undefined4 *)((int)this + 0x168) = DAT_01523e80;
        *(undefined4 *)((int)this + 0x16c) = DAT_01523e84;
      }
    }
  }
  else {
    iVar5 = FUN_00a68fb0(&DAT_01601760,3);
    if (iVar5 == 1) {
      iVar5 = 0x4482918;
      local_20 = 0;
    }
    else if (iVar5 == 2) {
      iVar5 = 0x448291f;
      local_20 = 0;
    }
    else {
      iVar5 = 0x4482911;
      local_20 = 0;
    }
  }
  uVar3 = param_3;
  if ((char)param_5 == '\0') {
    fVar6 = (float10)(**(code **)(**(int **)(param_1 + 8) + 0xc))((void *)(*(int *)(param_1 + 8)), param_3,iVar5,local_20,1,0);
    fStack_8 = (float)fVar6;
  }
  else {
    param_5 = 0;
    fVar6 = (float10)(**(code **)(**(int **)(param_1 + 8) + 0xc))((void *)(*(int *)(param_1 + 8)), param_3,iVar5,local_20,0,&param_5)
    ;
    fStack_8 = (float)fVar6;
    if ((this != (void *)0x0) && (*(void **)((int)this + 0x184) != (void *)0x0)) {
      FUN_00a006f0(*(void **)((int)this + 0x184),uStack_4);
    }
  }
  if (local_10 == 2) {
    uStack_4 = 0;
    (**(code **)(**(int **)(param_1 + 8) + 0xc))((void *)(*(int *)(param_1 + 8)), uVar3,0x4330667,1,0,&uStack_4);
    if ((this != (void *)0x0) && (*(void **)((int)this + 0x184) != (void *)0x0)) {
      FUN_00a006f0(*(void **)((int)this + 0x184),uStack_4);
    }
    if (local_10 == 2) {
      if (this != *(void **)(param_1 + 0x50)) {
        return (float10)fStack_8;
      }
      *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x98) ^ 0x80000000;
      *(float *)(param_1 + 0x94) = fStack_8;
      return (float10)fStack_8;
    }
  }
  return (float10)fStack_8;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef fStack_8
#undef uStack_4
#undef _DAT_01523e88

// FUN_00639350 @ 0x00639350 (SporeApp(V2).c:299459) [ci_lift, frame]
void FUN_00639350_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  uint uVar12;
  undefined4 uVar13;
#define local_30 GHIDRA_FARR(undefined4, [2], 0x30)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar5 = FUN_00401030();
  if ((*(char *)(iVar5 + 0x1c) != '\0') || (iVar5 = FUN_00401040(), *(char *)(iVar5 + 0x1c) != '\0')
     ) {
    if ((*(char *)(param_1 + 0xe1) != '\0') ||
       (*(char *)(param_1 + 0xe0) != '\0' ||
        (*(char *)(param_1 + 0xdf) != '\0' ||
        (*(char *)(param_1 + 0xde) != '\0' ||
        (*(char *)(param_1 + 0xdd) != '\0' || *(char *)(param_1 + 0xdc) != '\0'))))) {
      *(undefined4 *)(param_1 + 0xdc) = 0;
      *(undefined2 *)(param_1 + 0xe0) = 0;
    }
    return;
  }
  bVar4 = FUN_006389b0(param_1);
  if (!bVar4) {
    return;
  }
  pfVar7 = (float *)(*(int *)(param_1 + 0x50) + 0x10);
  local_24 = -DAT_015f82b8;
  local_20 = (float)(DAT_015f82bc ^ 0x80000000);
  local_1c = (float)(DAT_015f82c0 ^ 0x80000000);
  local_18 = -DAT_015f8264;
  local_14 = DAT_015f8268 ^ 0x80000000;
  local_10 = DAT_015f826c ^ 0x80000000;
  pfVar6 = (float *)FUN_0059aed0(local_c,&local_24,pfVar7);
  local_24 = *pfVar6;
  local_20 = pfVar6[1];
  local_1c = pfVar6[2];
  pfVar7 = (float *)FUN_0059aed0(local_c,&local_18,pfVar7);
  fVar1 = *pfVar7;
  fVar2 = pfVar7[1];
  fVar3 = pfVar7[2];
  fVar9 = local_24 * 0.25;
  fVar10 = local_20 * 0.25;
  fVar11 = local_1c * 0.25;
  FUN_0059d110(*(void **)(param_1 + 0x48),*(int **)(param_1 + 0x4c),local_30);
  if (*(char *)(param_1 + 0xdc) == '\0') {
    if (*(char *)(param_1 + 0xde) != '\0') {
      FUN_0059cf00(*(void **)(param_1 + 0x48),*(uint *)(param_1 + 0x4c));
      *(undefined4 *)(*(int *)(param_1 + 0x50) + 0x154) = 1;
      iVar5 = *(int *)(param_1 + 0x50);
      *(undefined4 *)(iVar5 + 0x164) = DAT_01523e7c;
      *(undefined4 *)(iVar5 + 0x168) = DAT_01523e80;
      *(undefined4 *)(iVar5 + 0x16c) = DAT_01523e84;
      goto LAB_00639629;
    }
    if (*(char *)(param_1 + 0xe0) == '\0') {
      if (*(char *)(param_1 + 0xe1) == '\0') goto LAB_00639629;
      goto LAB_00639600;
    }
    uVar12 = *(uint *)(param_1 + 0x4c);
  }
  else {
LAB_00639600: ;
    uVar12 = *(uint *)(param_1 + 0x4c);
  }
  FUN_0059cf00(*(void **)(param_1 + 0x48),uVar12);
LAB_00639629: ;
  uVar13 = 0;
  if (*(char *)(param_1 + 0xdd) == '\0') {
    if (*(char *)(param_1 + 0xdf) != '\0') {
      local_18 = -DAT_015f82b8;
      local_14 = DAT_015f82bc ^ 0x80000000;
      local_10 = DAT_015f82c0 ^ 0x80000000;
      local_24 = fVar1 * 0.25 + fVar9;
      local_20 = fVar2 * 0.25 + fVar10;
      local_1c = fVar3 * 0.25 + fVar11;
      fVar8 = (float10)FUN_0069b760(&local_24,&local_18,(float *)&DAT_015f823c);
      FUN_0059cea0(*(void **)(param_1 + 0x48),*(uint *)(param_1 + 0x4c),(float)-fVar8,uVar13);
      local_28 = 0;
      FUN_0059cfb0(*(void **)(param_1 + 0x48),*(uint *)(param_1 + 0x4c));
      FUN_0059d010(*(void **)(param_1 + 0x48),*(uint *)(param_1 + 0x4c),1);
      return;
    }
  }
  else {
    local_18 = -DAT_015f82b8;
    local_14 = DAT_015f82bc ^ 0x80000000;
    local_10 = DAT_015f82c0 ^ 0x80000000;
    local_24 = fVar9 - fVar1 * 0.25;
    local_20 = fVar10 - fVar2 * 0.25;
    local_1c = fVar11 - fVar3 * 0.25;
    fVar8 = (float10)FUN_0069b760(&local_24,&local_18,(float *)&DAT_015f823c);
    FUN_0059cea0(*(void **)(param_1 + 0x48),*(uint *)(param_1 + 0x4c),(float)-fVar8,uVar13);
    local_28 = 0;
    FUN_0059cfb0(*(void **)(param_1 + 0x48),*(uint *)(param_1 + 0x4c));
    uVar13 = 1;
  }
  FUN_0059d010(*(void **)(param_1 + 0x48),*(uint *)(param_1 + 0x4c),(char)uVar13);
  return;
}
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_006398f0 @ 0x006398f0 (SporeApp(V2).c:299579) [ci_lift, unknown_ret]
undefined4 FUN_006398f0_ghidra(void *this, int param_1)
{
  if (*(char *)(param_1 + 0xdc + (int)this) == '\0') {
    *(undefined1 *)(param_1 + 0xdc + (int)this) = 1;
    if ((*(float *)((int)this + 0x40) <= 0.0) || (400.0 <= *(float *)((int)this + 0x40))) {
      *(undefined4 *)((int)this + 0x40) = 0;
      if ((*(int *)(*(int *)((int)this + 4) + 0x84) != 0) &&
         (*(void **)((int)this + 0x48) != (void *)0x0)) {
        FUN_0059d0b0(*(void **)((int)this + 0x48),*(uint *)((int)this + 0x4c),0x40200000,
                     DAT_015f81b4);
        *(undefined4 *)((int)this + 0x68) = 1;
      }
    }
    else if ((*(int *)(*(int *)((int)this + 4) + 0x84) != 0) &&
            (*(void **)((int)this + 0x48) != (void *)0x0)) {
      FUN_0059d0b0(*(void **)((int)this + 0x48),*(uint *)((int)this + 0x4c),0x40800000,DAT_015f81b4)
      ;
      *(undefined4 *)((int)this + 0x68) = 2;
    }
    if ((((*(char *)((int)this + 0xde) != '\0') || (*(char *)((int)this + 0xdc) != '\0')) ||
        (*(char *)((int)this + 0xdd) != '\0')) ||
       (((*(char *)((int)this + 0xdf) != '\0' || (*(char *)((int)this + 0xe0) != '\0')) ||
        (*(char *)((int)this + 0xe1) != '\0')))) {
      FUN_0062a760(*(int *)((int)this + 0x10));
      FUN_006296e0(*(void **)((int)this + 0x10),-1);
      FUN_006288a0(*(void **)((int)this + 0x10),0);
      FUN_006388e0(this,*(int **)((int)this + 0x50));
      *(undefined1 *)((int)this + 0x1a) = 1;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00639a10 @ 0x00639a10 (SporeApp(V2).c:299615) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_00639a10_ghidra(int param_1)
{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  LPCWSTR pWVar5;
  short *psVar6;
  undefined4 uVar7;
  
  pWVar5 = L"";
  piVar2 = (int *)FUN_006b1f90();
  if (piVar2 != (int *)0x0) {
    iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    if (iVar3 == 0x34728492) {
      pWVar5 = (LPCWSTR)(**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    }
  }
  uVar4 = FUN_009322b0(pWVar5);
  if ((char)uVar4 == '\0') {
    psVar6 = &DAT_013ec468;
    piVar2 = (int *)FUN_006b1f90();
    if (piVar2 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
      if (iVar3 == 0x34728492) {
        psVar6 = (short *)(**(code **)(*piVar2 + 0x28))((void *)(piVar2));
      }
    }
    cVar1 = Create_02aa20(psVar6);
    if (cVar1 == '\0') {
      return (undefined4)FUN_00634ef0(*(void **)(*(int *)(param_1 + 0x10) + 0xc),0x58b74e8);
    }
  }
  *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x3709) = 1;
  FUN_00635350(*(void **)(*(int *)(param_1 + 0x10) + 0xc),0,'\x01');
  FUN_00635600(*(void **)(*(int *)(param_1 + 0x10) + 0xc),0);
  FUN_00635680(*(void **)(*(int *)(param_1 + 0x10) + 0xc),0);
  iVar3 = FUN_006a2660(DAT_015fd918,0x5d2e91b);
  if (iVar3 == 0) {
    if (0xd < *(uint *)(param_1 + 0x100)) {
      *(undefined4 *)(param_1 + 0x100) = 0;
    }
    uVar7 = *(undefined4 *)(&DAT_01523b74 + *(int *)(param_1 + 0x100) * 4);
    *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + 1;
  }
  else {
    uVar7 = *(undefined4 *)(&DAT_01523b74 + ((iVar3 - 1U) % 0xe) * 4);
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    *(undefined1 *)(param_1 + 0x7c) = 1;
  }
  FUN_0059cbd0(*(void **)(*(int *)(param_1 + 4) + 0x360),*(uint *)(*(int *)(param_1 + 4) + 0x364));
  (**(code **)(**(int **)(param_1 + 8) + 0xc))((void *)(*(int *)(param_1 + 8)), *(undefined4 *)(param_1 + 0x4c),uVar7,0,1,0);
  FUN_00583900(*(int *)(param_1 + 4));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00639b70 @ 0x00639b70 (SporeApp(V2).c:299676) [ci_lift, vcall_unknown_this]
void FUN_00639b70_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013fec78;
  if ((int *)param_1[0x43] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x43] + 4))();
  }
  iVar1 = param_1[0x15];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  *param_1 = &PTR_LAB_013fec40;
  return;
}

// FUN_00639ec0 @ 0x00639ec0 (SporeApp(V2).c:299701) [ci_lift, regvars, vcall_this]
uint FUN_00639ec0_ghidra(void *this, int param_1, int param_2)
{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  undefined3 extraout_var;
  
  uVar2 = FUN_00401030();
  if (*(char *)(uVar2 + 0x1c) == '\0') {
    piVar3 = (int *)WindowManager();
    uVar2 = (**(code **)(*piVar3 + 0x84))((void *)(piVar3));
    if (uVar2 == 0) {
      uVar2 = param_1 - 0x20;
      switch(param_1) {
      case 0x20: ;
        if (*(void **)((int)this + 0x48) != (void *)0x0) {
          bVar1 = FUN_0059cc40(*(void **)((int)this + 0x48),*(uint *)((int)this + 0x4c));
          uVar2 = CONCAT31(extraout_var,bVar1);
          if (bVar1) break;
        }
        FUN_0062a760(*(int *)((int)this + 0x10));
        if (*(int *)((int)this + 0x68) != 0) {
          *(undefined1 *)((int)this + 0x7c) = 1;
        }
        (**(code **)(**(int **)((int)this + 8) + 0xc))
                  ((void *)(*(int *)((int)this + 8)), *(undefined4 *)((int)this + 0x4c),0x44859f9,0,1,0);
        (**(code **)(**(int **)((int)this + 8) + 0xc))
                  ((void *)(*(int *)((int)this + 8)), *(undefined4 *)((int)this + 0x4c),0x4330667,1,0,0);
        uVar2 = FUN_00574110(*(void **)((int)this + 4),*(float *)((int)this + 0xb8),0xffffffff,
                             0x3f800000,0.0);
        return uVar2 & 0xffffff00;
      case 0x25: ;
      case 0x41: ;
      case 100: ;
        if (param_2 == 0) {
          uVar2 = FUN_006398f0(this,1);
          return uVar2 & 0xffffff00;
        }
        break;
      case 0x26: ;
      case 0x57: ;
      case 0x68: ;
        if (param_2 == 0) {
          uVar2 = FUN_006398f0(this,0);
          return uVar2 & 0xffffff00;
        }
        break;
      case 0x27: ;
      case 0x44: ;
      case 0x66: ;
        if (param_2 == 0) {
          uVar2 = FUN_006398f0(this,3);
          return uVar2 & 0xffffff00;
        }
        break;
      case 0x28: ;
      case 0x53: ;
      case 0x62: ;
        if (param_2 == 0) {
          uVar2 = FUN_006398f0(this,2);
          return uVar2 & 0xffffff00;
        }
        break;
      case 0x45: ;
      case 0x69: ;
        if (param_2 == 0) {
          uVar2 = FUN_006398f0(this,5);
          return uVar2 & 0xffffff00;
        }
        break;
      case 0x4a: ;
        if (param_2 == 6) {
          uVar2 = FUN_00639a10((int)this);
        }
        break;
      case 0x51: ;
      case 0x67: ;
        if (param_2 == 0) {
          uVar2 = FUN_006398f0(this,4);
          return uVar2 & 0xffffff00;
        }
      }
    }
  }
  return uVar2 & 0xffffff00;
}
