/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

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

// FUN_006392e0 @ 0x006392e0 (SporeApp(V2).c:299439) [vcall_this]
void FUN_006392e0(void *this, undefined4 param_1)
{
  float10 fVar1;
  float fVar2;
  
  fVar1 = (float10)(**(code **)(**(int **)((int)this + 8) + 0xc))
                             ((void *)(*(int *)((int)this + 8)), *(undefined4 *)((int)this + 0x4c),param_1,0,1,0);
  fVar2 = (float)fVar1;
  *(undefined4 *)((int)this + 0x8c) = param_1;
  FUN_00638fd0((int)this,*(void **)((int)this + 0x50),*(undefined4 *)((int)this + 0x4c),'\0',1);
  *(float *)(*(int *)((int)this + 0x10) + 0x18) =
       *(float *)(*(int *)((int)this + 0x10) + 0x14) + fVar2 + 7.0;
  *(undefined1 *)(*(int *)((int)this + 0x10) + 0x1c) = 1;
  *(undefined4 *)((int)this + 0x98) = 0;
  return;
}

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

// FUN_0063b210 @ 0x0063b210 (SporeApp(V2).c:299791)
undefined4 * FUN_0063b210(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013fec78;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  FUN_0093a560(param_1 + 0x3a,5,'\0');
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  return param_1;
}

// FUN_0063b250 @ 0x0063b250 (SporeApp(V2).c:299809)
undefined4 * FUN_0063b250(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00639b70(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0063b270 @ 0x0063b270 (SporeApp(V2).c:299821)
void FUN_0063b270(void *this, int param_1)
{
  *(int *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x24);
  return;
}

// FUN_0063b280 @ 0x0063b280 (SporeApp(V2).c:299831)
void FUN_0063b280(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_013fec40;
  return;
}

// FUN_0063b570 @ 0x0063b570 (SporeApp(V2).c:299840)
uint FUN_0063b570(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint uVar1;
  int iVar2;
  
  if (param_2 == '\0') {
    iVar2 = (int)this + 0x2c;
  }
  else {
    iVar2 = (int)this + 0x44;
  }
  uVar1 = 0;
  do {
    if (param_1 == *(int *)(iVar2 + uVar1 * 4)) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 6);
  return uVar1 & 0xffffff00;
}

// FUN_0063b5a0 @ 0x0063b5a0 (SporeApp(V2).c:299864)
void FUN_0063b5a0(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_013fedb4;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  return;
}

// FUN_0063b5c0 @ 0x0063b5c0 (SporeApp(V2).c:299877) [frame, vcall_this]
undefined4 FUN_0063b5c0(int param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  this = (void *)(param_1 + 0x2c);
  local_c[0] = -0x7cb4fc51;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  uVar1 = cSPUILayout_Init(this,local_c,'\x01',0x5b598fa);
  if ((char)uVar1 != '\0') {
    piVar2 = cSPUILayout_FindWindowByID(this,0x431e538,'\x01');
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0x104))((void *)(piVar2), param_1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar1 = FUN_00811ad0(this,'\x01');
  }
  return uVar1 & 0xffffff00;
}
#undef local_c

// FUN_0063b640 @ 0x0063b640 (SporeApp(V2).c:299904) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_0063b640_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffdc;
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  iStack_28 = 0x63b656;
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x2c),0x5d2bdf8,'\x01');
  iStack_28 = 0x63b665;
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
  iStack_28 = 0;
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2);
  piVar2 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x2c),0x5006000,'\x01');
  if (piVar2 == (int *)0x0) {
    return;
  }
  FUN_006b5060((undefined4 *)&stack0xffffffdc);
  if (iStack_c == 0) {
    iVar4 = 0x56691b0;
  }
  else {
    if (iStack_c != 1) {
      if (iStack_c == 2) {
        FUN_006b54b0(&stack0xffffffdc,0x7518573e,0x55aa305);
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,1);
      }
      goto LAB_0063b6fe;
    }
    iVar4 = 0x5496b24;
  }
  FUN_006b54b0(&stack0xffffffdc,0x7518573e,iVar4);
LAB_0063b6fe: ;
  iVar4 = *piVar2;
  uVar3 = SP_cString_c_str((int)&stack0xffffffdc);
  (**(code **)(iVar4 + 0x80))(uVar3);
  SP_cString_cString(&iStack_28);
  return;
}
#undef iStack_28
#undef iStack_c

// FUN_0063b760 @ 0x0063b760 (SporeApp(V2).c:299950) [ci_lift]
void FUN_0063b760_ghidra(int param_1)
{
  FUN_00635760(*(void **)(param_1 + 0x34),0x3f434ac);
  FUN_00635760(*(void **)(param_1 + 0x34),0x3fc1740);
  *(byte *)(param_1 + 0x22c1) = *(byte *)(param_1 + 0x22c1) ^ 1;
  return;
}

// FUN_0063b7b0 @ 0x0063b7b0 (SporeApp(V2).c:299961)
void FUN_0063b7b0(int param_1)
{
  void *this;
  char cVar1;
  char cVar2;
  
  cVar2 = '\x01';
  cVar1 = '\0';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar1,cVar2);
  FUN_00809db0(&PTR_PTR_0152481c,(undefined4 *)&DAT_015247b0);
  *(undefined4 *)(param_1 + 0x22e4) = 2;
  return;
}

// FUN_0063b7f0 @ 0x0063b7f0 (SporeApp(V2).c:299979)
void FUN_0063b7f0(int param_1)
{
  void *this;
  char cVar1;
  char cVar2;
  
  cVar2 = '\x01';
  cVar1 = '\0';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar1,cVar2);
  FUN_00809db0(0,(undefined4 *)&DAT_015247bc);
  *(undefined4 *)(param_1 + 0x22e4) = 4;
  return;
}

// FUN_0063b820 @ 0x0063b820 (SporeApp(V2).c:299997)
void FUN_0063b820(int param_1)
{
  void *this;
  char cVar1;
  char cVar2;
  
  cVar2 = '\x01';
  cVar1 = '\0';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar1,cVar2);
  FUN_00809db0(&PTR_PTR_0152481c,(undefined4 *)&DAT_015247d4);
  *(undefined4 *)(param_1 + 0x22e4) = 5;
  return;
}

// FUN_0063b860 @ 0x0063b860 (SporeApp(V2).c:300015)
void FUN_0063b860(int param_1)
{
  void *this;
  char cVar1;
  char cVar2;
  
  cVar2 = '\x01';
  cVar1 = '\0';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar1,cVar2);
  FUN_00809db0(0,(undefined4 *)&DAT_015247c8);
  *(undefined4 *)(param_1 + 0x22e4) = 6;
  return;
}

// FUN_0063b890 @ 0x0063b890 (SporeApp(V2).c:300033) [vcall_this]
bool FUN_0063b890(void)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0067dd30();
  iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x5664a8b);
  return (bool)('\x01' - (iVar2 != 0));
}

// FUN_0063b8b0 @ 0x0063b8b0 (SporeApp(V2).c:300046) [frame]
void FUN_0063b8b0(int param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  void *this;
  char cVar2;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_006b5060(local_14);
  cVar1 = FUN_00637c90(*(int *)(param_1 + 0x34));
  if (cVar1 == '\0') {
    FUN_00634af0(*(int *)(param_1 + 0x34));
    cVar2 = '\x01';
    cVar1 = '\0';
    this = (void *)FUN_0067cac0();
    FUN_0067c420(this,cVar1,cVar2);
    FUN_00809db0(&PTR_PTR_0152481c,(undefined4 *)&DAT_015247f8);
    *(undefined4 *)(param_1 + 0x22e4) = 10;
  }
  SP_cString_cString(local_14);
  return;
}
#undef local_14

// FUN_0063b910 @ 0x0063b910 (SporeApp(V2).c:300071)
void FUN_0063b910(int param_1)
{
  void *this;
  char cVar1;
  char cVar2;
  
  cVar2 = '\x01';
  cVar1 = '\0';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar1,cVar2);
  FUN_00809db0(&PTR_PTR_0152481c,(undefined4 *)&DAT_01524804);
  *(undefined4 *)(param_1 + 0x22e4) = 0xb;
  return;
}

// FUN_0063b950 @ 0x0063b950 (SporeApp(V2).c:300089) [ci_lift, vcall_this]
void FUN_0063b950_ghidra(void)
{
  int *piVar1;
  int iVar2;
  LPCWSTR pWVar3;
  
  pWVar3 = L"";
  piVar1 = (int *)FUN_006b1f90();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    if (iVar2 == 0x34728492) {
      pWVar3 = (LPCWSTR)(**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    }
  }
  FUN_009322b0(pWVar3);
  return;
}

// FUN_0063b9a0 @ 0x0063b9a0 (SporeApp(V2).c:300110) [ci_lift, vcall_this]
void FUN_0063b9a0_ghidra(void)
{
  int *piVar1;
  int iVar2;
  short *psVar3;
  
  psVar3 = &DAT_013ec468;
  piVar1 = (int *)FUN_006b1f90();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    if (iVar2 == 0x34728492) {
      psVar3 = (short *)(**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    }
  }
  Create_02aa20(psVar3);
  return;
}

// FUN_0063b9f0 @ 0x0063b9f0 (SporeApp(V2).c:300131) [ci_lift]
void FUN_0063b9f0_ghidra(void *this, uint param_1)
{
  FUN_00635350(*(void **)((int)this + 0x34),param_1,'\0');
  FUN_00636320(*(void **)((int)this + 0x34),param_1);
  FUN_006353e0(*(void **)((int)this + 0x34),param_1);
  FUN_00634ef0(*(void **)((int)this + 0x34),0x3a8ede4);
  if ((char)param_1 != '\0') {
    FUN_00635380(*(int *)((int)this + 0x34));
  }
  return;
}

// FUN_0063ba50 @ 0x0063ba50 (SporeApp(V2).c:300146) [ci_lift, vcall_this]
void FUN_0063ba50_ghidra(int param_1)
{
  int *piVar1;
  
  FUN_0063b640(param_1);
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x2c),0x42e2e38,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), &DAT_013ec468);
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x2c),0x431e538,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_008099a0(piVar1,0,'\x01');
  }
  return;
}

// FUN_0063baf0 @ 0x0063baf0 (SporeApp(V2).c:300165) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_0063baf0_ghidra(int param_1)
{
  int *piVar1;
  
  FUN_00809c50(*(int **)(param_1 + 0xc),0);
  (**(code **)(**(int **)(param_1 + 0xc) + 0x108))((void *)(*(int *)(param_1 + 0xc)), param_1);
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return (undefined4)FUN_00811ad0((void *)(param_1 + 0x2c),'\x01');
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0063bb40 @ 0x0063bb40 (SporeApp(V2).c:300183) [vcall_this]
undefined4 * FUN_0063bb40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013fef70;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fef58;
  FUN_00811fe0((undefined4 *)((int)this + 0x2c));
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 4) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0063bb90 @ 0x0063bb90 (SporeApp(V2).c:300202) [ci_lift]
void FUN_0063bb90_ghidra(int param_1)
{
  int *piVar1;
  
  FUN_00635350(*(void **)(param_1 + 0x34),1,'\0');
  FUN_00636320(*(void **)(param_1 + 0x34),1);
  FUN_006353e0(*(void **)(param_1 + 0x34),1);
  FUN_00634ef0(*(void **)(param_1 + 0x34),0x3a8ede4);
  FUN_00635380(*(int *)(param_1 + 0x34));
  piVar1 = *(int **)(param_1 + 0x22d0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x22d0) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x22d4),*(int *)(param_1 + 0x22d8),
                 *(uint *)(param_1 + 0x22dc),*(undefined4 *)(param_1 + 0x22e0));
  }
  return;
}

// FUN_0063bc10 @ 0x0063bc10 (SporeApp(V2).c:300223) [code_label, frame]
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(int *)GIMG(0x15f7cf4))
void FUN_0063bc10(int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0063bc4d();
  undefined4 uVar1;
  int iVar2;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_006b5060(local_14);
  if (param_1 == 0) {
    iVar2 = 0x5baf944;
  }
  else {
    if (param_1 != 1) goto LAB_0063bc4d;
    iVar2 = 0x5cbdeda;
  }
  FUN_006b54b0(local_14,0x7518573e,iVar2);
LAB_0063bc4d: ;
  iVar2 = DAT_015f7cf4;
  uVar1 = SP_cString_c_str((int)local_14);
  *(undefined4 *)(iVar2 + 0x34) = uVar1;
  SP_cString_cString(local_14);
  return;
}
#undef local_14
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(undefined4 *)GIMG(0x15f7cf4))

// FUN_0063bc70 @ 0x0063bc70 (SporeApp(V2).c:300249) [ci_lift, vcall_this]
#undef DAT_015f8a70
#define DAT_015f8a70 (*(int * *)GIMG(0x15f8a70))
void FUN_0063bc70_ghidra(void)
{
  uint *puVar1;
  void *this;
  int *piVar2;
  uint *puVar3;
  undefined4 uVar4;
  char cVar5;
  char cVar6;
  
  cVar6 = '\x01';
  cVar5 = '\0';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar5,cVar6);
  piVar2 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x44,4,"UI/cConnectionDialog",piVar2);
  if (puVar3 == (uint *)0x0) {
    puVar3 = (uint *)0x0;
  }
  else {
    puVar3[1] = (uint)&PTR_purecall_013fa72c;
    puVar3[2] = 0;
    *puVar3 = (uint)&PTR_FUN_013fef70;
    puVar3[1] = (uint)&PTR_LAB_013fef58;
    puVar3[3] = 0;
    puVar3[5] = 0x40200000;
    *(undefined1 *)(puVar3 + 6) = 0;
    *(undefined1 *)((int)puVar3 + 0x19) = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0x3f800000;
    puVar3[10] = 0;
    cSPUILayout_cSPUILayout(puVar3 + 0xb);
  }
  puVar1 = DAT_015f8a70;
  if (puVar3 != DAT_015f8a70) {
    if (puVar3 != (uint *)0x0) {
      (**(code **)*puVar3)((void *)(puVar3));
    }
    DAT_015f8a70 = puVar3;
    if (puVar1 != (uint *)0x0) {
      (**(code **)(*puVar1 + 4))((void *)(puVar1));
    }
  }
  uVar4 = FUN_0063b5c0((int)DAT_015f8a70);
  if ((char)uVar4 != '\0') {
    FUN_0063ba50((int)DAT_015f8a70);
  }
  return;
}
#undef DAT_015f8a70
#define DAT_015f8a70 (*(uint * *)GIMG(0x15f8a70))

// FUN_0063bd50 @ 0x0063bd50 (SporeApp(V2).c:300303) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015f8a70
#define DAT_015f8a70 (*(int * *)GIMG(0x15f8a70))
void FUN_0063bd50_ghidra(void)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffdc;
  int iVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 uVar4;
#define iStack_28 GHIDRA_FVAR(int, 0x28)
  char cVar5;
  char cVar6;
  
  cVar6 = '\x01';
  cVar5 = '\0';
  iStack_28 = 0x63bd5e;
  pvVar2 = (void *)FUN_0067cac0();
  iStack_28 = 0x63bd65;
  FUN_0067c420(pvVar2,cVar5,cVar6);
  pvVar2 = (void *)(DAT_015f8a70 + 0x2c);
  iStack_28 = 0x63bd7c;
  piVar3 = cSPUILayout_FindWindowByID(pvVar2,0x5d2bdf8,'\x01');
  iStack_28 = 0x63bd8b;
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
  iStack_28 = 0;
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2);
  piVar3 = cSPUILayout_FindWindowByID(pvVar2,0x5006000,'\x01');
  if (piVar3 != (int *)0x0) {
    FUN_006b5060((undefined4 *)&stack0xffffffdc);
    FUN_006b54b0(&stack0xffffffdc,0x7518573e,0x5496b24);
    iVar1 = *piVar3;
    uVar4 = SP_cString_c_str((int)&stack0xffffffdc);
    (**(code **)(iVar1 + 0x80))(uVar4);
    SP_cString_cString(&iStack_28);
  }
  return;
}
#undef iStack_28
#undef DAT_015f8a70
#define DAT_015f8a70 (*(uint * *)GIMG(0x15f8a70))

// FUN_0063be00 @ 0x0063be00 (SporeApp(V2).c:300341) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015f8a70
#define DAT_015f8a70 (*(int * *)GIMG(0x15f8a70))
void FUN_0063be00_ghidra(void)
{
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffcc;
  undefined4 stack0xffffffdc;
  int iVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  char cVar6;
  char cVar7;
  
  cVar7 = '\x01';
  cVar6 = '\0';
  pvVar2 = (void *)FUN_0067cac0();
  FUN_0067c420(pvVar2,cVar6,cVar7);
  pvVar2 = (void *)(DAT_015f8a70 + 0x2c);
  piVar3 = cSPUILayout_FindWindowByID(pvVar2,0x5d2bdf8,'\x01');
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
  piVar4 = cSPUILayout_FindWindowByID(pvVar2,0x5006000,'\x01');
  if (piVar4 != (int *)0x0) {
    FUN_006b5060((undefined4 *)&stack0xffffffdc);
    FUN_006b54b0(&stack0xffffffdc,0x7518573e,0x55aa305);
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2);
    iVar1 = *piVar4;
    uVar5 = SP_cString_c_str((int)&stack0xffffffcc);
    (**(code **)(iVar1 + 0x80))(uVar5);
    SP_cString_cString((int *)&stack0xffffffc8);
  }
  return;
}
#undef DAT_015f8a70
#define DAT_015f8a70 (*(uint * *)GIMG(0x15f8a70))

// FUN_0063bec0 @ 0x0063bec0 (SporeApp(V2).c:300376) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0063bec0_ghidra(int param_1)
{
  void *this;
  int *piVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  
  cVar4 = '\x01';
  cVar3 = '\0';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar3,cVar4);
  FUN_006360e0(*(void **)(param_1 + 0x34));
  piVar1 = (int *)FUN_0067dd30();
  iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x5664a8b);
  if (iVar2 != 0) {
    FUN_00635310(*(void **)(param_1 + 0x34));
    *(undefined4 *)(param_1 + 0x22e4) = 3;
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_00635310(*(void **)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x22e4) = 3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0063bf20 @ 0x0063bf20 (SporeApp(V2).c:300404) [vcall_this]
void FUN_0063bf20(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  
  if (param_1 != '\0') {
    *(undefined1 *)((int)this + 0x18) = 1;
    return;
  }
  FUN_00809c50(*(int **)((int)this + 0xc),0);
  (**(code **)(**(int **)((int)this + 0xc) + 0x108))((void *)(*(int *)((int)this + 0xc)), this);
  piVar1 = *(int **)((int)this + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00811ad0((void *)((int)this + 0x2c),'\x01');
  return;
}

// FUN_0063bf80 @ 0x0063bf80 (SporeApp(V2).c:300426) [ci_lift, regvars, vcall_this]
undefined4 FUN_0063bf80_ghidra(int param_1)
{
  undefined4 in_EAX;
  undefined4 extraout_EAX;
  int *piVar1;
  undefined4 uVar2;
  float10 fVar3;
  float *pfVar4;
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    fVar3 = FUN_00805080();
    in_EAX = extraout_EAX;
    if ((float10)*(float *)(param_1 + 0x14) < fVar3 - (float10)*(float *)(param_1 + 0x10)) {
      if (*(char *)(param_1 + 0x19) == '\0') {
        *(undefined1 *)(param_1 + 0x19) = 1;
        fVar3 = FUN_00805080();
        *(float *)(param_1 + 0x10) = (float)fVar3;
        *(undefined4 *)(param_1 + 0x14) = 0;
        *(undefined4 *)(param_1 + 0x28) = 0;
        pfVar4 = (float *)0x43322c0;
        piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xf0))((void *)(*(int *)(param_1 + 0xc)), 0x43322c0,1,param_1 + 0x1c);
        FUN_00808230(piVar1,pfVar4);
        piVar1 = (int *)SP_MessageServer();
        uVar2 = (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x56bbd7f,0,0);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      uVar2 = FUN_0063baf0(param_1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  if (*(char *)(param_1 + 0x19) == '\0') {
    fVar3 = FUN_00805080();
    pfVar4 = (float *)0x43322c0;
    *(float *)(param_1 + 0x28) =
         (float)((fVar3 - (float10)*(float *)(param_1 + 0x10)) * (float10)-4.1887903);
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xf0))((void *)(*(int *)(param_1 + 0xc)), 0x43322c0,1,param_1 + 0x1c);
    FUN_00808230(piVar1,pfVar4);
    piVar1 = (int *)SP_MessageServer();
    in_EAX = (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x56bbd7f,param_1 + 0x1c,0);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_0063c060 @ 0x0063c060 (SporeApp(V2).c:300472) [vcall_this]
#undef DAT_015f8a70
#define DAT_015f8a70 (*(int * *)GIMG(0x15f8a70))
void FUN_0063c060(int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  void *this;
  char cVar2;
  char cVar3;
  
  cVar3 = '\x01';
  cVar2 = '\x01';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar2,cVar3);
  if (DAT_015f8a70 != (int *)0x0) {
    FUN_0063bf20(DAT_015f8a70,param_1);
    piVar1 = DAT_015f8a70;
    if (DAT_015f8a70 != (int *)0x0) {
      DAT_015f8a70 = (int *)0x0;
                    // WARNING: Could not recover jumptable at 0x0063c09d. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}
#undef DAT_015f8a70
#define DAT_015f8a70 (*(uint * *)GIMG(0x15f8a70))

// FUN_0063c0a0 @ 0x0063c0a0 (SporeApp(V2).c:300500) [vcall_this]
undefined4 FUN_0063c0a0(void)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  wchar_t *pwVar5;
  
  piVar1 = (int *)FUN_0067de40();
  piVar4 = (int *)&_Source_013f5a88;
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1));
  uVar3 = IsTracing(puVar2,piVar4);
  if ((char)uVar3 == '\0') {
    piVar1 = (int *)FUN_0067de40();
    piVar4 = (int *)&_Source_013f5a88;
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1));
    uVar3 = IsTracing(puVar2,piVar4);
    if ((char)uVar3 == '\0') {
      piVar1 = (int *)FUN_0067de40();
      pwVar5 = L"en-gb";
      puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1));
      uVar3 = IsTracing(puVar2,(int *)pwVar5);
      if ((char)uVar3 == '\0') {
        return 0;
      }
    }
  }
  return 1;
}

// FUN_0063c200 @ 0x0063c200 (SporeApp(V2).c:300533)
void FUN_0063c200(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  param_1[5] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_013ff06c;
  param_1[5] = &PTR_LAB_013ff064;
  param_1[6] = 0;
  param_1[9] = 0x41700000;
  param_1[10] = 0;
  param_1[7] = 0x140;
  param_1[8] = 0xf0;
  param_1[0xb] = 0x3f4ccccd;
  *(undefined1 *)(param_1 + 0xc) = 1;
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  *(undefined1 *)((int)param_1 + 0x32) = 1;
  puVar1 = param_1 + 0x90;
  iVar2 = 0x34;
  do {
    *puVar1 = &_Src_01667bac;
    puVar1[1] = &_Src_01667bac;
    puVar1[2] = &DAT_01667bae;
    puVar1[4] = &_Src_01667bac;
    puVar1[5] = &_Src_01667bac;
    puVar1[6] = &DAT_01667bae;
    puVar1[8] = &_Src_01667bac;
    puVar1[9] = &_Src_01667bac;
    puVar1[10] = &DAT_01667bae;
    puVar1[0xc] = &_Src_01667bac;
    puVar1[0xd] = &_Src_01667bac;
    puVar1[0xe] = &DAT_01667bae;
    puVar1[0x10] = &_Src_01667bac;
    puVar1[0x11] = &_Src_01667bac;
    puVar1[0x12] = &DAT_01667bae;
    puVar1 = puVar1 + 0x14;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = param_1 + 0x4a0;
  iVar2 = 0x34;
  do {
    *puVar1 = &_Src_01667bac;
    puVar1[1] = &_Src_01667bac;
    puVar1[2] = &DAT_01667bae;
    puVar1[4] = &_Src_01667bac;
    puVar1[5] = &_Src_01667bac;
    puVar1[6] = &DAT_01667bae;
    puVar1[8] = &_Src_01667bac;
    puVar1[9] = &_Src_01667bac;
    puVar1[10] = &DAT_01667bae;
    puVar1[0xc] = &_Src_01667bac;
    puVar1[0xd] = &_Src_01667bac;
    puVar1[0xe] = &DAT_01667bae;
    puVar1[0x10] = &_Src_01667bac;
    puVar1[0x11] = &_Src_01667bac;
    puVar1[0x12] = &DAT_01667bae;
    puVar1 = puVar1 + 0x14;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0x8b4] = 0;
  param_1[0x8b5] = 0;
  param_1[0x8b6] = 0;
  param_1[0x8b7] = 0;
  param_1[0x8b8] = 0;
  param_1[0x8b9] = 0;
  param_1[0x8ba] = 0;
  param_1[0x8bb] = &_Src_01667bac;
  param_1[0x8bc] = &_Src_01667bac;
  param_1[0x8bd] = &DAT_01667bad;
  param_1[0x8bf] = &_Src_01667bac;
  param_1[0x8c0] = &_Src_01667bac;
  param_1[0x8c1] = &DAT_01667bad;
  param_1[0x8c5] = &DAT_01667bae;
  param_1[0x8c3] = &_Src_01667bac;
  param_1[0x8c4] = &_Src_01667bac;
  *(undefined1 *)(param_1 + 0x8c7) = 0;
  *(undefined1 *)((int)param_1 + 0x231d) = 0;
  *(undefined1 *)((int)param_1 + 0x231e) = 0;
  *(undefined1 *)((int)param_1 + 0x231f) = 0;
  *(undefined1 *)(param_1 + 0x8c8) = 0;
  *(undefined1 *)((int)param_1 + 0x2321) = 0;
  *(undefined1 *)((int)param_1 + 0x2322) = 0;
  *(undefined1 *)((int)param_1 + 0x2323) = 0;
  *(undefined1 *)(param_1 + 0x8c9) = 0;
  *(undefined1 *)((int)param_1 + 0x2325) = 0;
  param_1[0x8ca] = 0;
  param_1[0x8cb] = &_Src_01667bac;
  param_1[0x8cc] = &_Src_01667bac;
  param_1[0x8cd] = &DAT_01667bad;
  param_1[0x8d1] = &DAT_01667bae;
  param_1[0x8cf] = &_Src_01667bac;
  param_1[0x8d0] = &_Src_01667bac;
  param_1[0x8d3] = &_Src_01667bac;
  param_1[0x8d4] = &_Src_01667bac;
  param_1[0x8d5] = &DAT_01667bad;
  *(undefined1 *)((int)param_1 + 0x235d) = 0;
  *(undefined1 *)((int)param_1 + 0x235e) = 0;
  *(undefined1 *)(param_1 + 0x8d7) = 1;
  return;
}

// FUN_0063c3f0 @ 0x0063c3f0 (SporeApp(V2).c:300637) [ci_lift, vcall_unknown_this]
void FUN_0063c3f0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_FUN_013ff06c;
  param_1[5] = &PTR_LAB_013ff064;
  iVar3 = param_1[0x8d3];
  if ((1 < param_1[0x8d5] - iVar3) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[0x8cf];
  if ((2 < (int)(param_1[0x8d1] - iVar3 & 0xfffffffeU)) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[0x8cb];
  if ((1 < param_1[0x8cd] - iVar3) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[0x8c3];
  if ((2 < (int)(param_1[0x8c5] - iVar3 & 0xfffffffeU)) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[0x8bf];
  if ((1 < param_1[0x8c1] - iVar3) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[0x8bb];
  if ((1 < param_1[0x8bd] - iVar3) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  if ((int *)param_1[0x8ba] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8ba] + 4))();
  }
  piVar1 = (int *)param_1[0x8b4];
  if (piVar1 != (int *)0x0) {
    param_1[0x8b4] = 0;
    FUN_00571db0(piVar1,param_1[0x8b5],param_1[0x8b6],param_1[0x8b7],param_1[0x8b8]);
  }
  puVar4 = param_1 + 0x8b0;
  iVar3 = 0x103;
  do {
    iVar2 = puVar4[-4];
    piVar1 = puVar4 + -2;
    puVar4 = puVar4 + -4;
    if ((2 < (int)(*piVar1 - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  puVar4 = param_1 + 0x4a0;
  iVar3 = 0x103;
  do {
    iVar2 = puVar4[-4];
    piVar1 = puVar4 + -2;
    puVar4 = puVar4 + -4;
    if ((2 < (int)(*piVar1 - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  param_1[5] = &PTR_FUN_013eb394;
  *param_1 = &PTR_LAB_013fec40;
  return;
}

// FUN_0063c590 @ 0x0063c590 (SporeApp(V2).c:300708) [ci_lift, frame, regvars, vcall_this]
#undef PTR_s_Recording__s_01524438
#define PTR_s_Recording__s_01524438 (*(undefined4 *)GIMG(0x1524438))
void FUN_0063c590_ghidra(void *this, int param_1_, undefined4 param_2)
{
  GHIDRA_FRAME(0x110);
  char param_1 = (char)param_1_;
  int *piVar1;
  undefined4 *puVar2;
  int unaff_ESI;
#define local_110 GHIDRA_FVAR(undefined4, 0x110)
#define iStack_10c GHIDRA_FVAR(int, 0x10c)
#define local_100 GHIDRA_FARR(WCHAR, [128], 0x100)
  
  piVar1 = FUN_00634dc0(*(void **)((int)this + 0x34),0x42cadb8);
  if (piVar1 != (int *)0x0) {
    if (param_1 == '\0') {
      puVar2 = EA_ConvertToString16(&local_110,(LPCWSTR)PTR_s_Recording_stopped_0152443c,0xffffffff);
    }
    else {
      sprintf((char *)local_100,PTR_s_Recording__s_01524438,param_2);
      puVar2 = EA_ConvertToString16(&local_110,local_100,0xffffffff);
    }
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), *puVar2);
    if ((2 < (int)(iStack_10c - unaff_ESI & 0xfffffffeU)) && (unaff_ESI != 0)) {
      FUN_00f47380(unaff_ESI);
    }
  }
  return;
}
#undef local_110
#undef iStack_10c
#undef local_100
#undef PTR_s_Recording__s_01524438

// FUN_0063c640 @ 0x0063c640 (SporeApp(V2).c:300737) [frame]
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(int *)GIMG(0x15f7cf4))
void FUN_0063c640(int param_1)
{
  GHIDRA_FRAME(0x20);
  void *this;
  char cVar1;
  char cVar2;
#define local_20 GHIDRA_FARR(int, [2], 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  cVar2 = '\x01';
  cVar1 = '\0';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar1,cVar2);
  EA_ConvertToString16(local_10,(LPCWSTR)(param_1 + 0x38),0xffffffff);
  *(int *)(DAT_015f7cf4 + 0x18) = local_10[0];
  EA_ConvertToString16(local_20,(LPCWSTR)(param_1 + 0x13c),0xffffffff);
  *(int *)(DAT_015f7cf4 + 0x1c) = local_20[0];
  FUN_00809db0(&PTR_PTR_0152481c,(undefined4 *)&DAT_015247a4);
  *(undefined4 *)(param_1 + 0x22e4) = 1;
  if ((2 < (int)(local_18 - local_20[0] & 0xfffffffeU)) && (local_20[0] != 0)) {
    FUN_00f47380(local_20[0]);
  }
  if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  return;
}
#undef local_20
#undef local_18
#undef local_10
#undef local_8
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(undefined4 *)GIMG(0x15f7cf4))

// FUN_0063c700 @ 0x0063c700 (SporeApp(V2).c:300769)
void FUN_0063c700(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[8];
  if ((1 < param_1[10] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[4];
  if ((1 < param_1[6] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_0063c750 @ 0x0063c750 (SporeApp(V2).c:300791)
void FUN_0063c750(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0x17];
  if ((1 < param_1[0x19] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x10];
  if ((1 < param_1[0x12] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xc];
  if ((1 < param_1[0xe] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[8];
  if ((1 < param_1[10] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[4];
  if ((1 < param_1[6] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_0063c7f0 @ 0x0063c7f0 (SporeApp(V2).c:300825) [ci_lift, frame, regvars, reloc_const, reloc_const_scaled, stackref, vcall_this, vcall_this_arr]
void FUN_0063c7f0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int **ppiVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int **ppiVar7;
#define local_14 GHIDRA_FARR(int *, [5], 0x14)
  
  local_14[0] = (int *)0x0;
  piVar1 = (int *)PropertyManager();
  piVar3 = local_14[0];
  if (local_14[0] != (int *)0x0) {
    local_14[0] = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uVar2 = EA_Hash_FNV1_String16((ushort *)PTR_u_ytlogin_01524440,0x811c9dc5,1);
  ppiVar4 = local_14;
  uVar6 = 0x11ac192;
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  if (ppiVar4 == (int **)0x0) {
    piVar3 = (int *)FUN_0067dd30();
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x5664a8b,0);
  }
  else {
    uVar5 = 0x5664bf5;
    ppiVar7 = ppiVar4;
    FUN_006a13b0((int *)ppiVar4,0x5664bf5,param_1 + 0x22fc,uVar2,uVar6);
    local_14[0] = (int *)&DAT_01667bad;
    uVar6 = FUN_006a13b0((int *)ppiVar7,0x5664bf6,&stack0xffffffe4,ppiVar4,uVar5);
    ppiVar4 = ppiVar7;
    if ((char)uVar6 != '\0') {
      FUN_0060bf00((int *)&stack0xffffffe4,(undefined4 *)(param_1 + 0x234c));
      ppiVar4 = ppiVar7;
    }
    if (1 < (int)(local_14[0] + -(int)((uint)GIMG(0x1667bac) / 4u))) {
      FUN_00f47380(((int)GIMG(0x1667bac)));
    }
  }
  if (ppiVar4 != (int **)0x0) {
    (*(code *)(*ppiVar4)[1])((void *)(ppiVar4));
  }
  return;
}
#undef local_14

// FUN_0063c8f0 @ 0x0063c8f0 (SporeApp(V2).c:300875) [ci_lift, frame, unknown_ret, vcall_this]
#undef PTR_s_Recording__s_01524438
#define PTR_s_Recording__s_01524438 (*(undefined4 *)GIMG(0x1524438))
undefined4 FUN_0063c8f0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x420);
  int *piVar1;
  undefined4 *puVar2;
#define aiStack_41c GHIDRA_FARR(int, [2], 0x41c)
#define iStack_414 GHIDRA_FVAR(int, 0x414)
  WCHAR aWStack_40c [130];
  WCHAR aWStack_308 [128];
  WCHAR aWStack_208 [260];
  
  FUN_00635350(*(void **)(param_1 + 0x34),0,'\0');
  FUN_00636320(*(void **)(param_1 + 0x34),0);
  FUN_006353e0(*(void **)(param_1 + 0x34),0);
  FUN_00634ef0(*(void **)(param_1 + 0x34),0x3a8ede4);
  (**(code **)(**(int **)(param_1 + 0x18) + 0x34))((void *)(*(int *)(param_1 + 0x18)));
  FUN_009399c0((int)aWStack_208);
  StrncpyUTF16ToUTF8(aWStack_40c,0x104,aWStack_208,0xffffffff);
  sprintf((char *)(param_1 + 0x38),(char *)&_Format_013f5b98,aWStack_40c);
  piVar1 = (int *)FUN_006b1f90();
  (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
  FUN_009399c0((int)aWStack_208);
  StrncpyUTF16ToUTF8(aWStack_40c,0x104,aWStack_208,0xffffffff);
  sprintf((char *)(param_1 + 0x13c),(char *)&_Format_013f5b98,aWStack_40c);
  piVar1 = FUN_00634dc0(*(void **)(param_1 + 0x34),0x42cadb8);
  if (piVar1 != (int *)0x0) {
    sprintf((char *)aWStack_308,PTR_s_Recording__s_01524438,(char *)(param_1 + 0x38));
    puVar2 = EA_ConvertToString16(aiStack_41c,aWStack_308,0xffffffff);
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), *puVar2);
    if ((2 < (int)(iStack_414 - aiStack_41c[0] & 0xfffffffeU)) && (aiStack_41c[0] != 0)) {
      FUN_00f47380(aiStack_41c[0]);
    }
  }
  *(undefined1 *)(param_1 + 0x22c0) = 1;
  *(undefined1 *)(param_1 + 0x22c1) = 0;
  FUN_00635760(*(void **)(param_1 + 0x34),0x3f434ac);
  FUN_00635760(*(void **)(param_1 + 0x34),0x3fc1740);
  FUN_00635760(*(void **)(param_1 + 0x34),0x3f434ac);
  FUN_00635760(*(void **)(param_1 + 0x34),0x3fc1740);
  *(byte *)(param_1 + 0x22c1) = *(byte *)(param_1 + 0x22c1) ^ 1;
  *(undefined4 *)(param_1 + 0x22c4) = 0;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x52f180,0x21,0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef aiStack_41c
#undef iStack_414
#undef PTR_s_Recording__s_01524438

// FUN_0063cad0 @ 0x0063cad0 (SporeApp(V2).c:300923)
undefined4 * FUN_0063cad0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0063c3f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0063caf0 @ 0x0063caf0 (SporeApp(V2).c:300935) [ci_lift, frame, global_type_by_use, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int * *)GIMG(0x15fd918))
void FUN_0063caf0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff4;
  undefined4 stack0xfffffffc;
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *unaff_EBX;
  undefined4 *unaff_ESI;
  uint uVar6;
#define puStack_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
  undefined4 **ppuVar7;
  
  puVar3 = param_1;
  uStack_18 = 0x63cb00;
  FUN_0063b270(this,(int)param_1);
  *(undefined4 *)((int)this + 0x34) = puVar3[7];
  uVar2 = FUN_0067cb10();
  *(undefined4 *)((int)this + 0x18) = uVar2;
  *(undefined1 *)((int)this + 0x22c0) = 0;
  *(undefined1 *)((int)this + 0x22c1) = 0;
  *(undefined1 *)((int)this + 0x38) = 0;
  *(undefined1 *)((int)this + 0x13c) = 0;
  *(undefined1 *)((int)this + 0x235d) = 0;
  *(undefined1 *)((int)this + 0x235e) = 0;
  piVar4 = DAT_015fd918;
  if (DAT_015fd918 != (int *)0x0) {
    ppuVar7 = &param_1;
    uStack_18 = 0x456f974;
    puStack_1c = (undefined4 *)0x63cb56;
    cVar1 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918));
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
      puStack_1c = (undefined4 *)0x63cb6e;
      puVar3 = FUN_0041ea70(unaff_EBX);
      *(undefined4 *)((int)this + 0x28) = *puVar3;
    }
    puStack_1c = (undefined4 *)&stack0xfffffffc;
    uStack_20 = 0x456f975;
    puStack_24 = (undefined4 *)0x63cb86;
    cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    if ((cVar1 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 10)) {
      puStack_24 = (undefined4 *)0x63cb9e;
      puVar3 = FUN_0041ea00(unaff_ESI);
      *(undefined4 *)((int)this + 0x1c) = *puVar3;
    }
    puStack_24 = (undefined4 *)&stack0xfffffff4;
    cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x456f976);
    if ((cVar1 != '\0') && (*(short *)((int)ppuVar7 + 0x12) == 10)) {
      puVar3 = FUN_0041ea00(ppuVar7);
      *(undefined4 *)((int)this + 0x20) = *puVar3;
    }
    cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x456f977,&stack0xffffffec);
    if ((cVar1 != '\0') && (*(short *)((int)puStack_1c + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(puStack_1c);
      *(undefined4 *)((int)this + 0x24) = *puVar3;
    }
    cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x456f978,&puStack_1c);
    if ((cVar1 != '\0') && (*(short *)((int)puStack_24 + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(puStack_24);
      *(undefined4 *)((int)this + 0x2c) = *puVar3;
    }
    cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x456f979,&puStack_24);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 1)) {
      puVar3 = FUN_0041e920(param_1);
      *(undefined1 *)((int)this + 0x30) = *(undefined1 *)puVar3;
    }
  }
  *(undefined4 *)((int)this + 0x22c8) = *(undefined4 *)((int)this + 0x1c);
  *(undefined4 *)((int)this + 0x22cc) = *(undefined4 *)((int)this + 0x20);
  FUN_0063c7f0((int)this);
  uStack_18 = 0x63cc78;
  FUN_006374b0(*(void **)((int)this + 0x34),(undefined4 *)((int)this + 0x22fc));
  uStack_18 = 0x63cc87;
  FUN_00637510(*(void **)((int)this + 0x34),(undefined4 *)((int)this + 0x234c));
  piVar4 = (int *)FUN_0067dd30();
  uStack_18 = 0x63cc9a;
  iVar5 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4));
  uStack_18 = (uint)(iVar5 != 0);
  puStack_1c = (undefined4 *)0x63ccac;
  FUN_00635310(*(void **)((int)this + 0x34));
  puVar3 = (undefined4 *)((int)this + 0x14);
  uStack_18 = 0x63ccb4;
  piVar4 = (int *)SP_MessageServer();
  uVar6 = 0;
  *(int **)((int)this + 0x22d0) = piVar4;
  *(undefined4 **)((int)this + 0x22d4) = puVar3;
  *(undefined4 **)((int)this + 0x22d8) = &DAT_013ff09c;
  *(undefined4 *)((int)this + 0x22dc) = 0xc;
  *(undefined4 *)((int)this + 0x22e0) = 0;
  if ((piVar4 != (int *)0x0) && (puVar3 != (undefined4 *)0x0)) {
    do {
      uStack_18 = *(undefined4 *)((int)&DAT_013ff09c + uVar6);
      uStack_20 = 0x63cd02;
      puStack_1c = puVar3;
      (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
      uVar6 = uVar6 + 4;
    } while (uVar6 < 0x30);
  }
  uStack_18 = 0x63cd14;
  cVar1 = (**(code **)(**(int **)((int)this + 0x18) + 0x30))((void *)(*(int *)((int)this + 0x18)));
  if (cVar1 != '\0') {
    uStack_18 = 0x63cd1f;
    FUN_0063c8f0((int)this);
  }
  return;
}
#undef puStack_24
#undef uStack_20
#undef puStack_1c
#undef uStack_18
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0063cd30 @ 0x0063cd30 (SporeApp(V2).c:301048) [ci_lift, frame, unknown_ret]
#undef DAT_015f7cf4
#undef DAT_015fd918
#define DAT_015f7cf4 (*(int *)GIMG(0x15f7cf4))
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_0063cd30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x60);
  bool bVar1;
#define local_5c GHIDRA_FARR(int, [2], 0x5c)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_4c GHIDRA_FARR(int, [2], 0x4c)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_3c GHIDRA_FARR(int, [5], 0x3c)
#define local_28 GHIDRA_FARR(int, [5], 0x28)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  EA_ConvertToString16(local_4c,(LPCWSTR)(param_1 + 0x38),0xffffffff);
  *(int *)(DAT_015f7cf4 + 0x18) = local_4c[0];
  EA_ConvertToString16(local_5c,(LPCWSTR)(param_1 + 0x13c),0xffffffff);
  bVar1 = FUN_006a25a0(DAT_015fd918,0x61b67b6);
  if (bVar1) {
    FUN_006b5060(local_14);
    FUN_006b5060(local_28);
    FUN_006b5060(local_3c);
    FUN_006b54b0(local_14,0x19f76d11,0x5ca8d97);
    FUN_006b54b0(local_3c,0x19f76d11,0x5ca8d98);
    SP_cString_c_str((int)local_3c);
    SP_cString_c_str((int)local_14);
    FUN_0041e050((undefined4 *)(param_1 + 0x1280),L" %s%s");
    *(undefined4 *)(DAT_015f7cf4 + 0x1c) = *(undefined4 *)(param_1 + 0x1280);
    FUN_006b54b0(local_28,0x19f76d11,0x61b68c1);
    SP_cString_c_str((int)local_28);
    FUN_0041e050((undefined4 *)(param_1 + 0x240),&DAT_013fe12c);
    *(undefined4 *)(DAT_015f7cf4 + 0x58) = *(undefined4 *)(param_1 + 0x240);
    SP_cString_cString(local_3c);
    SP_cString_cString(local_28);
    SP_cString_cString(local_14);
  }
  else {
    *(int *)(DAT_015f7cf4 + 0x1c) = local_5c[0];
    *(undefined2 **)(DAT_015f7cf4 + 0x58) = &DAT_013ec468;
  }
  FUN_00638430(*(void **)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x22e4) = 1;
  if ((2 < (int)(local_54 - local_5c[0] & 0xfffffffeU)) && (local_5c[0] != 0)) {
    FUN_00f47380(local_5c[0]);
  }
  if ((2 < (int)(local_44 - local_4c[0] & 0xfffffffeU)) && (local_4c[0] != 0)) {
    FUN_00f47380(local_4c[0]);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_5c
#undef local_54
#undef local_4c
#undef local_44
#undef local_3c
#undef local_28
#undef local_14
#undef DAT_015f7cf4
#undef DAT_015fd918
#define DAT_015f7cf4 (*(undefined4 *)GIMG(0x15f7cf4))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0063ced0 @ 0x0063ced0 (SporeApp(V2).c:301099) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_0063ced0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffc0;
  int *piVar1;
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  local_34 = &_Src_01667bac;
  local_30 = &_Src_01667bac;
  local_24 = &_Src_01667bac;
  local_20 = &_Src_01667bac;
  local_14 = &_Src_01667bac;
  local_10 = &_Src_01667bac;
  local_2c = &DAT_01667bad;
  local_1c = &DAT_01667bad;
  local_c = &DAT_01667bad;
  *(undefined1 *)(param_1 + 0x231e) = 1;
  *(undefined1 *)(param_1 + 0x231d) = 0;
  *(undefined1 *)(param_1 + 0x231c) = 0;
  FUN_00472fe0(&local_34,&_Format_013f5b98);
  FUN_00472fe0(&local_24,&_Format_013f5b98);
  FUN_00472fe0(&local_14,&_Format_013f5b98);
  local_4 = 1;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x55be439);
  FUN_0063c700((int *)&stack0xffffffc0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_0063cf90 @ 0x0063cf90 (SporeApp(V2).c:301138) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0063cf90_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffc0;
  int *piVar1;
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  local_34 = &_Src_01667bac;
  local_30 = &_Src_01667bac;
  local_24 = &_Src_01667bac;
  local_20 = &_Src_01667bac;
  local_14 = &_Src_01667bac;
  local_10 = &_Src_01667bac;
  local_2c = &DAT_01667bad;
  local_1c = &DAT_01667bad;
  local_c = &DAT_01667bad;
  *(undefined1 *)(param_1 + 0x2321) = 1;
  *(undefined1 *)(param_1 + 0x2320) = 0;
  *(undefined1 *)(param_1 + 0x231f) = 0;
  FUN_00472fe0(&local_34,&_Format_013f5b98);
  FUN_00472fe0(&local_24,&_Format_013f5b98);
  FUN_00472fe0(&local_14,&_Format_013f5b98);
  local_4 = 0;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x55be439);
  FUN_0063c700((int *)&stack0xffffffc0);
  return;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_0063d050 @ 0x0063d050 (SporeApp(V2).c:301177) [ci_lift, frame, global_type_by_use, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int * *)GIMG(0x15fd918))
void FUN_0063d050_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  char *pcVar2;
  char cVar3;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  cVar3 = '\0';
  if (DAT_015fd918 != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x8608be4,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 1)) {
      pcVar2 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar2;
    }
  }
  if ((undefined1 *)*param_1 != (undefined1 *)param_1[1]) {
    *(undefined1 *)*param_1 = 0;
    param_1[1] = *param_1;
  }
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  if (cVar3 == '\0') {
    FUN_005f9450(param_1,&_Format_013f5b98);
  }
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  return;
}
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0063d170 @ 0x0063d170 (SporeApp(V2).c:301218) [ci_lift, frame, reloc_const_scaled]
undefined1 FUN_0063d170_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x28);
  short sVar1;
  undefined1 uVar2;
  short *psVar3;
  short *psVar4;
  undefined **ppuVar5;
  int iVar6;
  undefined *puVar7;
  undefined2 *puVar8;
#define local_25 GHIDRA_FVAR(undefined1, 0x25)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  puVar7 = &_Src_01667bac;
  puVar8 = &DAT_01667bae;
  local_25 = 1;
  local_20 = &_Src_01667bac;
  local_1c = &_Src_01667bac;
  local_18 = &DAT_01667bae;
  psVar4 = (short *)&_Source_013fa030;
  do {
    psVar3 = psVar4;
    psVar4 = psVar3 + 1;
  } while (*psVar4 != 0);
  psVar4 = (short *)*param_1;
  iVar6 = param_1[1] - (int)psVar4 >> 1;
  if (iVar6 != 0) {
    psVar3 = (short *)CharTypeStringRFindFirstOf((int)(psVar4 + iVar6),(int)psVar4,(short *)&_Source_013fa030,
                                   (short *)(&_Source_013fa030 +
                                            ((int)(psVar3 + -(int)(((uint)GIMG(0x13fa030) - 0x2u) / 2u)) >> 1) * 2));
    if ((psVar3 != psVar4) && (iVar6 = (int)psVar3 + (-2 - (int)psVar4) >> 1, iVar6 != -1)) {
      psVar3 = psVar4 + 1;
      do {
        sVar1 = *psVar4;
        psVar4 = psVar4 + 1;
      } while (sVar1 != 0);
      ppuVar5 = (undefined **)
                FUN_00453d20(param_1,local_10,iVar6 + 1,((int)psVar4 - (int)psVar3 >> 1) - iVar6);
      puVar7 = &_Src_01667bac;
      if (ppuVar5 != &local_20) {
        FUN_00423650(&local_20,*ppuVar5,(undefined2 *)ppuVar5[1]);
        puVar7 = local_20;
        puVar8 = local_18;
      }
      if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
        FUN_00f47380(local_10[0]);
      }
      if ((undefined2 *)*param_2 != (undefined2 *)param_2[1]) {
        *(undefined2 *)*param_2 = 0;
        param_2[1] = *param_2;
      }
      FUN_0041e050(param_2,L"http://www.youtube.com/watch?v=%s");
      uVar2 = 1;
      goto LAB_0063d2ba;
    }
  }
  uVar2 = 0;
  local_25 = 0;
LAB_0063d2ba: ;
  if ((2 < (int)((int)puVar8 - (int)puVar7 & 0xfffffffeU)) && (puVar7 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar7);
    uVar2 = local_25;
  }
  return uVar2;
}
#undef local_25
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_8

// FUN_0063d2f0 @ 0x0063d2f0 (SporeApp(V2).c:301291) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015e4ef0
#undef DAT_015f7cf4
#undef DAT_015fd918
#define DAT_015e4ef0 (*(int * *)GIMG(0x15e4ef0))
#define DAT_015f7cf4 (*(int *)GIMG(0x15f7cf4))
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
uint FUN_0063d2f0_ghidra(void *this, uint param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  uint3 extraout_var;
  void *pvVar5;
  undefined3 extraout_var_00;
  undefined *puVar6;
  undefined3 extraout_var_01;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  char cVar10;
  int iVar11;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  piVar4 = (int *)FUN_00607a60();
  if (0x5b98f52 < param_1) {
    if (param_1 < 0x5dd52c8) {
      if (param_1 == 0x5dd52c7) {
        *(undefined1 *)((int)this + 0x2349) = 0;
        if (*(char *)((int)this + 0x234a) != '\0') {
          *(undefined1 *)((int)this + 0x234a) = 0;
          bVar2 = FUN_0063b890();
          if (bVar2) {
            FUN_0063bec0((int)this + -0x14);
            uVar7 = (**(code **)(*DAT_015e4ef0 + 0x58))((void *)(DAT_015e4ef0));
            return uVar7 & 0xffffff00;
          }
          FUN_0063bc70();
          FUN_0063ced0((int)this + -0x14);
          uVar7 = (**(code **)(*DAT_015e4ef0 + 0x58))((void *)(DAT_015e4ef0));
          return uVar7 & 0xffffff00;
        }
      }
      else {
        if (param_1 == 0x5bd6378) {
          *(undefined1 *)((int)this + 0x2349) = 1;
          return 0x5bd6300;
        }
        if (param_1 == 0x5d2c5c0) {
          FUN_0063c060('\0');
          FUN_0063b910((int)this + -0x14);
          param_2 = 0x55e7aed;
          piVar4 = (int *)SP_MessageServer();
          uVar9 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x5d313c7,&param_2,0);
          return CONCAT31((int3)((uint)uVar9 >> 8),1);
        }
      }
    }
    else if (param_1 == 0x62ff413) {
      param_1 = FUN_0063c8f0((int)this + -0x14);
    }
switchD_0063d35c_caseD_9: ;
    return param_1 & 0xffffff00;
  }
  if (param_1 == 0x5b98f52) {
    param_1 = *(undefined4 *)((int)this + 0x22d0);
    if (((undefined *)param_1 == (undefined *)0x7) || ((undefined *)param_1 == (undefined *)0x8)) {
      FUN_0063cd30((int)this + -0x14);
      cVar10 = '\x01';
      cVar3 = '\0';
      pvVar5 = (void *)FUN_0067cac0();
      uVar7 = FUN_0067c420(pvVar5,cVar3,cVar10);
      return uVar7 & 0xffffff00;
    }
    goto switchD_0063d35c_caseD_9;
  }
  if (param_1 < 0x55e5213) {
    if (param_1 == 0x55e5212) {
      iVar11 = *(int *)(param_2 + 0x10);
      iVar1 = *(int *)(param_2 + 8);
      if (iVar11 == 0) {
        *(undefined1 *)((int)this + 0x230c) = 1;
      }
      else {
        *(undefined1 *)((int)this + 0x2309) = 1;
      }
      if (iVar1 != 0) {
        if (iVar11 != 0) {
          *(undefined1 *)((int)this + 0x2308) = 1;
          return CONCAT31((int3)((uint)iVar11 >> 8),1);
        }
        FUN_00472fe0((undefined4 *)((int)this + 0x22d8),&_Format_013f5b98);
        puVar8 = FUN_00472fe0((undefined4 *)((int)this + 0x22e8),&_Format_013f5b98);
        *(undefined1 *)((int)this + 0x230b) = 1;
        return CONCAT31((int3)((uint)puVar8 >> 8),1);
      }
      *(undefined1 *)((int)this + 0x2308) = 0;
      *(undefined1 *)((int)this + 0x230b) = 0;
      *(undefined4 *)((int)this + 0x2314) = *(undefined4 *)(param_2 + 0x18);
      puVar8 = FUN_00472fe0((undefined4 *)((int)this + 0x2318),&_Format_013f5b98);
      return CONCAT31((int3)((uint)puVar8 >> 8),1);
    }
    if (param_1 == 0x44db12e) {
      if ((param_2 != 0) &&
         ((param_1 = *(undefined4 *)((int)this + 0x22d0), (undefined *)param_1 == (undefined *)0x7
          || ((undefined *)param_1 == (undefined *)0x8)))) {
        if (*(char *)((int)this + 0x2349) != '\0') {
          *(undefined1 *)((int)this + 0x234a) = 1;
          return param_1 & 0xffffff00;
        }
        bVar2 = FUN_0063b890();
        if (bVar2) {
          FUN_0063bec0((int)this + -0x14);
          uVar7 = (**(code **)(*DAT_015e4ef0 + 0x58))((void *)(DAT_015e4ef0));
          return uVar7 & 0xffffff00;
        }
        FUN_0063bc70();
        FUN_0063ced0((int)this + -0x14);
        uVar7 = (**(code **)(*DAT_015e4ef0 + 0x58))((void *)(DAT_015e4ef0));
        return uVar7 & 0xffffff00;
      }
      goto switchD_0063d35c_caseD_9;
    }
    if ((param_1 != 0x5493aeb) ||
       (param_1 = *(undefined4 *)(param_2 + 8), (undefined *)param_1 == &DAT_01510d07))
    goto switchD_0063d35c_caseD_9;
    switch(*(undefined4 *)((int)this + 0x22d0)) {
    case 1: ;
      if ((undefined *)param_1 == (undefined *)0x5107b17) {
        FUN_0063c640((int)this + -0x14);
        FUN_00935fb0(L"http://youtube.com/t/terms");
        puVar6 = (undefined *)((uint)extraout_var << 8);
      }
      else {
        if ((undefined *)param_1 == (undefined *)0x5107b19) {
          *(undefined4 *)((int)this + 0x22d0) = 0;
          return 1;
        }
        puVar6 = (undefined *)(param_1 + -0x5107b1a);
        if (puVar6 == (undefined *)0x0) {
          cVar3 = (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
          if (cVar3 == '\0') {
            *(undefined4 *)((int)this + 0x22d0) = 8;
            puVar8 = (undefined4 *)&DAT_015247ec;
          }
          else {
            cVar3 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
            if (cVar3 == '\0') {
              bVar2 = FUN_0063b890();
              if (bVar2) {
                uVar9 = FUN_0063bec0((int)this + -0x14);
                return CONCAT31((int3)((uint)uVar9 >> 8),1);
              }
              FUN_0063bc70();
              uVar9 = FUN_0063ced0((int)this + -0x14);
              return CONCAT31((int3)((uint)uVar9 >> 8),1);
            }
            *(undefined4 *)((int)this + 0x22d0) = 7;
            puVar8 = (undefined4 *)&DAT_015247e0;
          }
          FUN_00809db0(&PTR_PTR_0152481c,puVar8);
          cVar10 = '\x01';
          cVar3 = '\0';
          pvVar5 = (void *)FUN_0067cac0();
          uVar9 = FUN_0067c420(pvVar5,cVar3,cVar10);
          return CONCAT31((int3)((uint)uVar9 >> 8),1);
        }
      }
      return CONCAT31((int3)((uint)puVar6 >> 8),1);
    case 2: ;
      if ((undefined *)param_1 != (undefined *)0x5107b19) {
        param_1 = param_1 + -0x5107b1a;
        if ((undefined *)param_1 == (undefined *)0x0) {
          uVar9 = FUN_0063bec0((int)this + -0x14);
          return CONCAT31((int3)((uint)uVar9 >> 8),1);
        }
        goto LAB_0063d4e1;
      }
      break;
    case 3: ;
      *(undefined4 *)((int)this + 0x22d0) = 0;
      return CONCAT31((int3)(param_1 >> 8),1);
    case 4: ;
    case 6: ;
      break;
    case 5: ;
      if ((undefined *)param_1 != (undefined *)0x5107b19) {
        param_1 = param_1 + -0x5107b1a;
        if ((undefined *)param_1 == (undefined *)0x0) {
          uVar9 = FUN_00637860(*(void **)((int)this + 0x20));
          return CONCAT31((int3)((uint)uVar9 >> 8),1);
        }
        goto LAB_0063d4e1;
      }
      break;
    case 7: ;
    case 8: ;
      if ((undefined *)param_1 != (undefined *)0x5107b19) {
        param_1 = param_1 + -0x5107b1a;
        if ((undefined *)param_1 == (undefined *)0x0) {
          uVar9 = (**(code **)(*piVar4 + 0x44))((void *)(piVar4));
          return CONCAT31((int3)((uint)uVar9 >> 8),1);
        }
        goto LAB_0063d4e1;
      }
      break;
    default: ;
      goto switchD_0063d35c_caseD_9;
    case 10: ;
    case 0xb: ;
      if ((undefined *)param_1 != (undefined *)0xfffffff1) goto LAB_0063d4e1;
      break;
    case 0xc: ;
      if ((undefined *)param_1 == (undefined *)0x5107b19) {
        puVar6 = (undefined *)FUN_0063bec0((int)this + -0x14);
      }
      else {
        puVar6 = (undefined *)(param_1 + -0x5107b1a);
        if (puVar6 == (undefined *)0x0) {
          FUN_0063bec0((int)this + -0x14);
          FUN_00935fb0(L"http://www.youtube.com/signup");
          return CONCAT31(extraout_var_00,1);
        }
      }
      return CONCAT31((int3)((uint)puVar6 >> 8),1);
    case 0xd: ;
      if ((undefined *)param_1 == (undefined *)0x5107b19) {
        puVar6 = (undefined *)FUN_0063cd30((int)this + -0x14);
      }
      else {
        puVar6 = (undefined *)(param_1 + -0x5107b1a);
        if (puVar6 == (undefined *)0x0) {
          FUN_0063cd30((int)this + -0x14);
          FUN_00935fb0(L"http://youtube.com/t/terms");
          return CONCAT31(extraout_var_01,1);
        }
      }
      return CONCAT31((int3)((uint)puVar6 >> 8),1);
    }
  }
  else {
    if (param_1 == 0x55e8be4) {
      if (*(int *)(param_2 + 8) != 0) {
        *(undefined1 *)((int)this + 0x230e) = 1;
      }
      if (*(char *)((int)this + 0x230e) == '\0') {
        *(undefined4 *)((int)this + 0x2314) = *(undefined4 *)(param_2 + 0x10);
        FUN_00472fe0((undefined4 *)((int)this + 0x2318),&_Format_013f5b98);
      }
      else {
        local_10 = &_Src_01667bac;
        local_c = &_Src_01667bac;
        local_8 = &DAT_01667bae;
        FUN_0041e050(&local_10,&DAT_013f5c04);
        puVar8 = (undefined4 *)((int)this + 0x22f8);
        cVar3 = FUN_0063d170(&local_10,puVar8);
        if (cVar3 == '\0') {
          FUN_0057cb60(puVar8,&local_10);
        }
        *(undefined4 *)(DAT_015f7cf4 + 0x30) = *puVar8;
        FUN_00933960((int *)&local_10);
      }
      iVar11 = DAT_015fd918;
      if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
        iVar11 = 1;
        uVar7 = 0xb4c2a66b;
        pvVar5 = (void *)FUN_00675250();
        iVar11 = FUN_00676e90(pvVar5,uVar7,iVar11);
      }
      *(undefined1 *)((int)this + 0x2310) = 1;
      return CONCAT31((int3)((uint)iVar11 >> 8),1);
    }
    if (param_1 != 0x5b96086) goto switchD_0063d35c_caseD_9;
    param_1 = FUN_00634b00(*(int *)((int)this + 0x20));
    if (((char)param_1 != '\0') ||
       (param_1 = (**(code **)(*piVar4 + 0x58))((void *)(piVar4)), (char)param_1 == '\0')) goto LAB_0063d4e1;
  }
  cVar10 = '\x01';
  cVar3 = '\x01';
  *(undefined4 *)((int)this + 0x22d0) = 0;
  pvVar5 = (void *)FUN_0067cac0();
  param_1 = FUN_0067c420(pvVar5,cVar3,cVar10);
LAB_0063d4e1: ;
  return CONCAT31((int3)(param_1 >> 8),1);
}
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015e4ef0
#undef DAT_015f7cf4
#undef DAT_015fd918
#define DAT_015e4ef0 (*(undefined4 *)GIMG(0x15e4ef0))
#define DAT_015f7cf4 (*(undefined4 *)GIMG(0x15f7cf4))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0063d910 @ 0x0063d910 (SporeApp(V2).c:301576) [ci_lift, frame, vcall_this]
void FUN_0063d910_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
#define aiStack_10 GHIDRA_FARR(int, [2], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_1 == '\0') {
    piVar1 = (int *)EA_Audio_GetSystemAT();
    if (piVar1 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    }
    FUN_00435ed0(0xcb4ad069,uVar2);
    FUN_0063cd30((int)this);
  }
  piVar1 = FUN_00634dc0(*(void **)((int)this + 0x34),0x42cadb8);
  if (piVar1 != (int *)0x0) {
    puVar3 = EA_ConvertToString16(aiStack_10,(LPCWSTR)PTR_s_Recording_stopped_0152443c,0xffffffff);
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), *puVar3);
    if ((2 < (int)(iStack_8 - aiStack_10[0] & 0xfffffffeU)) && (aiStack_10[0] != 0)) {
      FUN_00f47380(aiStack_10[0]);
    }
  }
  *(undefined1 *)((int)this + 0x22c0) = 0;
  FUN_00635760(*(void **)((int)this + 0x34),0x3f434ac);
  FUN_00635760(*(void **)((int)this + 0x34),0x3fc1740);
  if (*(char *)((int)this + 0x22c1) != '\0') {
    FUN_0063b760((int)this);
  }
  return;
}
#undef aiStack_10
#undef iStack_8

// FUN_0063d9e0 @ 0x0063d9e0 (SporeApp(V2).c:301615) [ci_lift, frame, regvars, vcall_this]
void FUN_0063d9e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0xb0);
  int *piVar1;
  int unaff_EBX;
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(LPCWSTR, 0xa0)
#define local_9c GHIDRA_FVAR(undefined *, 0x9c)
#define local_98 GHIDRA_FVAR(undefined *, 0x98)
#define local_94 GHIDRA_FVAR(undefined2 *, 0x94)
#define iStack_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(undefined *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined *, 0x88)
#define local_84 GHIDRA_FVAR(undefined *, 0x84)
#define puStack_80 GHIDRA_FVAR(undefined *, 0x80)
#define puStack_7c GHIDRA_FVAR(undefined *, 0x7c)
#define puStack_74 GHIDRA_FVAR(undefined *, 0x74)
#define puStack_70 GHIDRA_FVAR(undefined *, 0x70)
#define puStack_6c GHIDRA_FVAR(undefined *, 0x6c)
#define puStack_64 GHIDRA_FVAR(undefined *, 0x64)
#define puStack_60 GHIDRA_FVAR(undefined *, 0x60)
#define puStack_5c GHIDRA_FVAR(undefined *, 0x5c)
#define puStack_54 GHIDRA_FVAR(undefined *, 0x54)
#define puStack_50 GHIDRA_FVAR(undefined *, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined *, 0x4c)
#define puStack_44 GHIDRA_FVAR(undefined *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined *, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined *, 0x3c)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  *(undefined1 *)(param_1 + 0x2323) = 1;
  *(undefined1 *)(param_1 + 0x2324) = 0;
  *(undefined1 *)(param_1 + 0x2322) = 0;
  local_8c = &_Src_01667bac;
  local_88 = &_Src_01667bac;
  local_84 = &DAT_01667bad;
  FUN_0063d050(&local_8c);
  local_a0 = (LPCWSTR)(param_1 + 0x38);
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_9c = &_Src_01667bac;
  local_98 = &_Src_01667bac;
  local_94 = &DAT_01667bae;
  EA_ConvertToString16(local_10,local_a0,0xffffffff);
  FUN_0041e050(&local_9c,L"%s.avi");
  if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  piVar1 = (int *)FUN_006b1f90();
  (**(code **)(*piVar1 + 0x68))((void *)(piVar1), local_9c,&local_ac);
  local_84 = &_Src_01667bac;
  puStack_80 = &_Src_01667bac;
  puStack_7c = &DAT_01667bad;
  puStack_74 = &_Src_01667bac;
  puStack_70 = &_Src_01667bac;
  puStack_6c = &DAT_01667bad;
  puStack_64 = &_Src_01667bac;
  puStack_60 = &_Src_01667bac;
  puStack_5c = &DAT_01667bad;
  puStack_54 = &_Src_01667bac;
  puStack_50 = &_Src_01667bac;
  puStack_4c = &DAT_01667bad;
  puStack_44 = &_Src_01667bac;
  puStack_40 = &_Src_01667bac;
  puStack_3c = &DAT_01667bad;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  puStack_28 = &_Src_01667bac;
  puStack_24 = &_Src_01667bac;
  puStack_20 = &DAT_01667bad;
  FUN_00472fe0(&local_84,&_Format_013f5b98);
  FUN_00472fe0(&puStack_74,&_Format_013f5b98);
  FUN_00472fe0(&puStack_64,&_Format_013f5b98);
  FUN_00472fe0(&puStack_54,&_Format_013f5b98);
  FUN_00472fe0(&puStack_44,"%s.avi");
  uStack_2c = local_ac;
  FUN_00472fe0(&puStack_28,&_Format_013f5b98);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x55e8bc8,&local_84,0);
  FUN_0063c750(&iStack_90);
  if ((2 < (int)(local_a8 - unaff_EBX & 0xfffffffeU)) && (unaff_EBX != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  if ((1 < (int)local_98 - (int)local_a0) && (local_a0 != (LPCWSTR)0x0)) {
    FUN_00f47380((int)local_a0);
  }
  return;
}
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef iStack_90
#undef local_8c
#undef local_88
#undef local_84
#undef puStack_80
#undef puStack_7c
#undef puStack_74
#undef puStack_70
#undef puStack_6c
#undef puStack_64
#undef puStack_60
#undef puStack_5c
#undef puStack_54
#undef puStack_50
#undef puStack_4c
#undef puStack_44
#undef puStack_40
#undef puStack_3c
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef puStack_28
#undef puStack_24
#undef puStack_20
#undef local_10
#undef local_8

// FUN_0063dc40 @ 0x0063dc40 (SporeApp(V2).c:301719) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr]
void FUN_0063dc40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffd0;
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *unaff_ESI;
  int *piVar4;
  int iVar5;
  int **ppiVar6;
#define local_28 GHIDRA_FARR(int *, [2], 0x28)
#define abStack_20 GHIDRA_FARR(byte, [8], 0x20)
#define uStack_18 GHIDRA_FVAR(ushort, 0x18)
#define uStack_16 GHIDRA_FVAR(undefined2, 0x16)
#define uStack_10 GHIDRA_FVAR(undefined2, 0x10)
#define uStack_e GHIDRA_FVAR(undefined2, 0xe)
  
  local_28[0] = (int *)0x0;
  piVar1 = (int *)EA_Hash_FNV1_String16((ushort *)PTR_u_ytlogin_01524440,0x811c9dc5,1);
  piVar2 = (int *)PropertyManager();
  piVar4 = local_28[0];
  if (local_28[0] != (int *)0x0) {
    local_28[0] = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  ppiVar6 = local_28;
  iVar5 = 0x11ac192;
  piVar4 = piVar1;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  if (unaff_ESI == (int *)0x0) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Editor",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_006a1c40(puVar3);
    }
    if ((piVar2 != (int *)0x0) && (unaff_ESI = piVar2, piVar2 != (int *)0x0)) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    unaff_ESI[2] = (int)piVar1;
    unaff_ESI[3] = (int)&DAT_00b1b104;
    unaff_ESI[4] = 0x11ac192;
  }
  uStack_10 = 0;
  uStack_e = 0;
  FUN_0093dd80(abStack_20,0x12,9,(void *)(param_1 + 0x22fc),0x10,1);
  (**(code **)(*unaff_ESI + 0x14))((void *)(unaff_ESI), 0x5664bf5,abStack_20);
  if ((uStack_18 & 4) != 0) {
    FUN_0093db80(local_28,'\0');
  }
  FUN_0060bcf0((int *)(param_1 + 0x234c),&stack0xffffffc8);
  uStack_18 = 0;
  uStack_16 = 0;
  FUN_0093dd80(local_28,0x12,9,&stack0xffffffc8,0x10,1);
  (*(code *)(*ppiVar6)[5])((void *)(ppiVar6), 0x5664bf6,local_28);
  if ((abStack_20[0] & 4) != 0) {
    FUN_0093db80(&stack0xffffffd0,'\0');
  }
  piVar1 = (int *)FUN_006b1f90();
  if (piVar1 != (int *)0x0) {
    FUN_006b4010((int)piVar4,(short *)PTR_u_ytlogin_01524440,piVar1);
  }
  if ((1 < (int)&_Src_01667bac - iVar5) && (iVar5 != 0)) {
    FUN_00f47380(iVar5);
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  return;
}
#undef local_28
#undef abStack_20
#undef uStack_18
#undef uStack_16
#undef uStack_10
#undef uStack_e

// FUN_0063de20 @ 0x0063de20 (SporeApp(V2).c:301793) [ci_lift, frame, vcall_this]
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(int *)GIMG(0x15f7cf4))
void FUN_0063de20_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
#define puStack_24 GHIDRA_FVAR(undefined *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define aiStack_14 GHIDRA_FARR(int, [2], 0x14)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  if (*(char *)((int)this + 0x22c0) != '\0') {
    *(int *)((int)this + 0x22c4) = *(int *)((int)this + 0x22c4) + param_1;
    if (500 < *(uint *)((int)this + 0x22c4)) {
      FUN_0063b760((int)this);
      *(undefined4 *)((int)this + 0x22c4) = 0;
    }
    cVar2 = (**(code **)(**(int **)((int)this + 0x18) + 0x30))((void *)(*(int *)((int)this + 0x18)));
    if (cVar2 == '\0') {
      FUN_0063d910(this,'\0');
      piVar3 = (int *)FUN_006b1f90();
      puStack_24 = &_Src_01667bac;
      puStack_20 = &_Src_01667bac;
      puStack_1c = &DAT_01667bae;
      EA_ConvertToString16(aiStack_14,(LPCWSTR)((int)this + 0x38),0xffffffff);
      FUN_0041e050(&puStack_24,L"%s.avi");
      if ((2 < (int)(iStack_c - aiStack_14[0] & 0xfffffffeU)) && (aiStack_14[0] != 0)) {
        FUN_00f47380(aiStack_14[0]);
      }
      (**(code **)(*piVar3 + 0x54))((void *)(piVar3), puStack_24,0,2);
      FUN_00635350(*(void **)((int)this + 0x34),1,'\0');
      FUN_00636320(*(void **)((int)this + 0x34),1);
      FUN_006353e0(*(void **)((int)this + 0x34),1);
      FUN_00634ef0(*(void **)((int)this + 0x34),0x3a8ede4);
      FUN_00635380(*(int *)((int)this + 0x34));
      if ((2 < (int)((int)puStack_1c - (int)puStack_24 & 0xfffffffeU)) &&
         (puStack_24 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_24);
      }
    }
  }
  if ((*(char *)((int)this + 0x231e) != '\0') && (*(char *)((int)this + 0x231d) != '\0')) {
    if (*(char *)((int)this + 0x231c) == '\0') {
      FUN_0063c060('\0');
      FUN_006b5060(aiStack_14);
      FUN_006b54b0(aiStack_14,0x7518573e,0x5baf944);
      iVar1 = DAT_015f7cf4;
      uVar4 = SP_cString_c_str((int)aiStack_14);
      *(undefined4 *)(iVar1 + 0x34) = uVar4;
      SP_cString_cString(aiStack_14);
      if (*(int *)((int)this + 9000) == 0x193) {
        FUN_0063b7b0((int)this);
      }
      else {
        FUN_0063b7f0((int)this);
      }
    }
    else {
      piVar3 = (int *)FUN_0067dd30();
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      FUN_0063dc40((int)this);
      FUN_0063bd50();
      FUN_0063cf90((int)this);
    }
    *(undefined1 *)((int)this + 0x231e) = 0;
  }
  if ((*(char *)((int)this + 0x2321) != '\0') && (*(char *)((int)this + 0x2320) != '\0')) {
    if (*(char *)((int)this + 0x231f) == '\0') {
      FUN_0063c060('\0');
      FUN_006b5060(aiStack_14);
      FUN_006b54b0(aiStack_14,0x7518573e,0x5baf944);
      iVar1 = DAT_015f7cf4;
      uVar4 = SP_cString_c_str((int)aiStack_14);
      *(undefined4 *)(iVar1 + 0x34) = uVar4;
      SP_cString_cString(aiStack_14);
      FUN_0063b7f0((int)this);
    }
    else {
      FUN_0063be00();
      *(undefined1 *)((int)this + 0x2325) = 1;
      FUN_0063d9e0((int)this);
    }
    *(undefined1 *)((int)this + 0x2321) = 0;
  }
  if ((*(char *)((int)this + 0x2323) != '\0') && (*(char *)((int)this + 0x2324) != '\0')) {
    if (*(char *)((int)this + 0x2322) != '\0') {
      FUN_0063c060('\x01');
      FUN_0063b820((int)this);
      *(undefined1 *)((int)this + 0x2323) = 0;
      return;
    }
    FUN_0063c060('\0');
    FUN_006b5060(aiStack_14);
    FUN_006b54b0(aiStack_14,0x7518573e,0x5cbdeda);
    iVar1 = DAT_015f7cf4;
    uVar4 = SP_cString_c_str((int)aiStack_14);
    *(undefined4 *)(iVar1 + 0x34) = uVar4;
    SP_cString_cString(aiStack_14);
    FUN_0063b860((int)this);
    *(undefined1 *)((int)this + 0x2323) = 0;
  }
  return;
}
#undef puStack_24
#undef puStack_20
#undef puStack_1c
#undef aiStack_14
#undef iStack_c
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(undefined4 *)GIMG(0x15f7cf4))

// FUN_0063e770 @ 0x0063e770 (SporeApp(V2).c:301901) [vcall_this]
undefined4 FUN_0063e770(int param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  FUN_006340c0((void *)(param_1 + 0x50));
  *(undefined1 *)(param_1 + 0xf30) = 0;
  *(undefined1 *)(param_1 + 0xf31) = 0;
  *(undefined1 *)(param_1 + 0xf58) = 0;
  *(undefined1 *)(param_1 + 0xf78) = 0;
  *(undefined1 *)(param_1 + 0xf9c) = 0;
  *(undefined1 *)(param_1 + 0xf9d) = 0;
  piVar2 = (int *)SP_MessageServer();
  if (piVar2 != (int *)0x0) {
    iVar1 = param_1 + 0x14;
    *(int **)(param_1 + 4000) = piVar2;
    *(int *)(param_1 + 0xfa4) = iVar1;
    *(undefined4 **)(param_1 + 0xfa8) = &DAT_013ff4d4;
    *(undefined4 *)(param_1 + 0xfac) = 0xd;
    *(undefined4 *)(param_1 + 0xfb0) = 0;
    piVar3 = piVar2;
    if (iVar1 != 0) {
      uVar4 = 0;
      do {
        piVar3 = (int *)(**(code **)(*piVar2 + 0x24))
                                  ((void *)(piVar2), iVar1,*(undefined4 *)((int)&DAT_013ff4d4 + uVar4));
        uVar4 = uVar4 + 4;
      } while (uVar4 < 0x34);
    }
    return CONCAT31((int3)((uint)piVar3 >> 8),1);
  }
  return 1;
}

// FUN_0063e810 @ 0x0063e810 (SporeApp(V2).c:301940) [vcall_this]
void FUN_0063e810(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4000);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 4000) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0xfa4),*(int *)(param_1 + 0xfa8),
                 *(uint *)(param_1 + 0xfac),*(undefined4 *)(param_1 + 0xfb0));
  }
  FUN_00632fe0(param_1 + 0x50);
  (**(code **)(**(int **)(param_1 + 8) + 0xc))
            ((void *)(*(int *)(param_1 + 8)), *(undefined4 *)(*(int *)(param_1 + 4) + 0x364),0x4330667,1,1,0);
  return;
}

// FUN_0063e880 @ 0x0063e880 (SporeApp(V2).c:301959) [ci_lift, vcall_this]
void FUN_0063e880_ghidra(int param_1)
{
  uint *puVar1;
  void *this;
  char cVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  longlong lVar6;
  
  if (*(char *)(param_1 + 0xf30) != '\0') {
    puVar1 = (uint *)(param_1 + 0xf10);
    lVar6 = FUN_0093a3a0(puVar1);
    if (0.5 <= (float)lVar6 * *(float *)(param_1 + 0xf24)) {
      uVar3 = FUN_00634e60(*(void **)(param_1 + 0x4c),0x46530c8);
      if ((char)uVar3 != '\0') {
        FUN_00635760(*(void **)(param_1 + 0x4c),0x46530c8);
      }
      lVar6 = FUN_0093a3a0(puVar1);
      if (1.0 < (float)lVar6 * *(float *)(param_1 + 0xf24)) {
        FUN_00571e80(puVar1);
      }
    }
    else {
      uVar3 = FUN_00634e60(*(void **)(param_1 + 0x4c),0x46530c8);
      if ((char)uVar3 == '\0') {
        FUN_00635760(*(void **)(param_1 + 0x4c),0x46530c8);
      }
    }
  }
  if (*(char *)(param_1 + 0xf31) != '\0') {
    puVar1 = (uint *)(param_1 + 0xf38);
    lVar6 = FUN_0093a3a0(puVar1);
    if (0.5 < (float)lVar6 * *(float *)(param_1 + 0xf4c)) {
      FUN_0093a2e0(puVar1);
      *puVar1 = 0;
      *(undefined4 *)(param_1 + 0xf3c) = 0;
      *(undefined4 *)(param_1 + 0xf40) = 0;
      *(undefined4 *)(param_1 + 0xf44) = 0;
      this = *(void **)(param_1 + 0x4c);
      *(undefined1 *)(param_1 + 0xf31) = 0;
      if ((this != (void *)0x0) && (*(char *)((int)this + 0x44) != '\0')) {
        FUN_00635600(this,1);
        FUN_00635680(*(void **)(param_1 + 0x4c),1);
        piVar4 = (int *)FUN_0067cb10();
        cVar2 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4));
        if (cVar2 == '\0') {
          FUN_00635580(*(void **)(param_1 + 0x4c),1);
          FUN_00635350(*(void **)(param_1 + 0x4c),1,'\x01');
        }
      }
      FUN_00635760(*(void **)(param_1 + 0x4c),0x410cf00);
      FUN_00635760(*(void **)(param_1 + 0x4c),0x41a30c0);
      FUN_00635790(*(void **)(param_1 + 0x4c),0x447c040);
      FUN_00635790(*(void **)(param_1 + 0x4c),0x447c4e8);
      uVar5 = FUN_00635890(*(void **)(param_1 + 0x4c),0x445ea18);
      if ((char)uVar5 != '\0') {
        FUN_00635760(*(void **)(param_1 + 0x4c),0x4463e78);
      }
      FUN_00635760(*(void **)(param_1 + 0x4c),0x46530c8);
      *(undefined1 *)(param_1 + 0xf30) = 0;
    }
  }
  if (*(char *)(param_1 + 0xf58) != '\0') {
    puVar1 = (uint *)(param_1 + 0xf60);
    lVar6 = FUN_0093a3a0(puVar1);
    if (0.5 <= (float)lVar6 * *(float *)(param_1 + 0xf74)) {
      uVar3 = FUN_00635850(*(void **)(param_1 + 0x4c),0x445ea50);
      if ((char)uVar3 != '\0') {
        FUN_00634ec0(*(void **)(param_1 + 0x4c),0x445ea50);
      }
      lVar6 = FUN_0093a3a0(puVar1);
      if (1.0 < (float)lVar6 * *(float *)(param_1 + 0xf74)) {
        FUN_00571e80(puVar1);
      }
    }
    else {
      uVar3 = FUN_00635850(*(void **)(param_1 + 0x4c),0x445ea50);
      if ((char)uVar3 == '\0') {
        FUN_00634ec0(*(void **)(param_1 + 0x4c),0x445ea50);
      }
    }
  }
  if (*(char *)(param_1 + 0xf78) != '\0') {
    puVar1 = (uint *)(param_1 + 0xf80);
    lVar6 = FUN_0093a3a0(puVar1);
    if (0.5 < (float)lVar6 * *(float *)(param_1 + 0xf94)) {
      *(undefined1 *)(param_1 + 0xf78) = 0;
      FUN_0093a2e0(puVar1);
      *puVar1 = 0;
      *(undefined4 *)(param_1 + 0xf84) = 0;
      *(undefined4 *)(param_1 + 0xf88) = 0;
      *(undefined4 *)(param_1 + 0xf8c) = 0;
      FUN_00633cc0((void *)(param_1 + 0x50));
    }
  }
  FUN_00630580(param_1 + 0x50);
  return;
}

// FUN_0063eb30 @ 0x0063eb30 (SporeApp(V2).c:302062)
void FUN_0063eb30(void *this, int param_1)
{
  int iVar1;
  void *pvVar2;
  char cVar3;
  char cVar4;
  undefined4 *puVar5;
  
  if (param_1 == 0x4585f1f) {
    cVar4 = '\x01';
    cVar3 = '\0';
    pvVar2 = (void *)FUN_0067cac0();
    FUN_0067c420(pvVar2,cVar3,cVar4);
    puVar5 = (undefined4 *)&DAT_01524c24;
  }
  else {
    iVar1 = param_1 + -0x4585f49;
    if (iVar1 != 0) {
      return;
    }
    cVar3 = '\x01';
    pvVar2 = (void *)FUN_0067cac0();
    FUN_0067c420(pvVar2,(char)iVar1,cVar3);
    puVar5 = (undefined4 *)&DAT_01524c30;
  }
  FUN_00809db0(&PTR_PTR_01524c60,puVar5);
  *(undefined4 *)((int)this + 0xf98) = 8;
  return;
}

// FUN_0063eb90 @ 0x0063eb90 (SporeApp(V2).c:302095) [frame]
undefined4 FUN_0063eb90(void *this, int param_1_)
{
  GHIDRA_FRAME(0x18);
  char param_1 = (char)param_1_;
  undefined4 uVar1;
  void *this_00;
  uint uVar2;
  char cVar3;
  char cVar4;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_006b5060(local_14);
  uVar1 = FUN_006304e0((int)this + 0x50);
  if ((char)uVar1 != '\0') {
    cVar4 = '\x01';
    cVar3 = '\0';
    this_00 = (void *)FUN_0067cac0();
    FUN_0067c420(this_00,cVar3,cVar4);
    FUN_00809db0(&PTR_PTR_01524c60,(undefined4 *)&DAT_01524c3c);
    *(uint *)((int)this + 0xf98) = (param_1 == '\0') + 4;
    uVar1 = SP_cString_cString(local_14);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  uVar2 = SP_cString_cString(local_14);
  return uVar2 & 0xffffff00;
}
#undef local_14

// FUN_0063ec10 @ 0x0063ec10 (SporeApp(V2).c:302123) [vcall_this]
void FUN_0063ec10(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  void *this;
  char cVar3;
  char cVar4;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  }
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3475365);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475381,0x2dd795c);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,uVar2);
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  }
  piVar1 = (int *)FUN_00634e40(*(void **)(param_1 + 0x4c),0x3f67620);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    FUN_00809c50(piVar1,0);
    cVar4 = '\x01';
    cVar3 = '\x01';
    this = (void *)FUN_0067cac0();
    FUN_0067c420(this,cVar3,cVar4);
  }
  FUN_006303a0(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0xf98) = 0;
  return;
}

// FUN_0063ecd0 @ 0x0063ecd0 (SporeApp(V2).c:302162)
void FUN_0063ecd0(int param_1)
{
  FUN_0062fd60(param_1 + 0x50);
  return;
}

// FUN_0063ece0 @ 0x0063ece0 (SporeApp(V2).c:302171)
void FUN_0063ece0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0xf58) = param_1;
  return;
}

// FUN_0063ecf0 @ 0x0063ecf0 (SporeApp(V2).c:302180)
bool FUN_0063ecf0(int param_1)
{
  return *(char *)(param_1 + 0xf30) == '\0';
}

// FUN_0063ed00 @ 0x0063ed00 (SporeApp(V2).c:302188) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_0063ed00_ghidra(void)
{
  int *piVar1;
  int iVar2;
  LPCWSTR pWVar3;
  
  pWVar3 = L"";
  piVar1 = (int *)FUN_006b1f90();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    if (iVar2 == 0x34728492) {
      pWVar3 = (LPCWSTR)(**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    }
  }
  return (undefined4)FUN_009322b0(pWVar3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0063ed50 @ 0x0063ed50 (SporeApp(V2).c:302209) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_0063ed50_ghidra(void)
{
  int *piVar1;
  int iVar2;
  short *psVar3;
  
  psVar3 = &DAT_013ec468;
  piVar1 = (int *)FUN_006b1f90();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    if (iVar2 == 0x34728492) {
      psVar3 = (short *)(**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    }
  }
  return (undefined4)Create_02aa20(psVar3);
  return GHIDRA_UNKNOWN_RET;
}

// wchar_t_c0a6a0 @ 0x0063eda0 (SporeApp(V2).c:302230)
void wchar_t_c0a6a0(short *param_1, short *param_2, short *param_3, short *param_4)
{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (*param_1 == *param_3) {
      *param_1 = *param_4;
    }
  }
  return;
}

// FUN_0063ede0 @ 0x0063ede0 (SporeApp(V2).c:302243)
undefined4 * FUN_0063ede0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013ff50c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013ff508;
  if (*(int *)((int)this + 0x20) != 0) {
    FUN_00f47380(*(int *)((int)this + 0x20));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0063ee30 @ 0x0063ee30 (SporeApp(V2).c:302261) [vcall_this]
void FUN_0063ee30(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  
  FUN_0063b270(this,param_1);
  piVar1 = *(int **)((int)this + 0xf2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xf2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  iVar2 = *(int *)(param_1 + 0x1c);
  *(int *)((int)this + 0x4c) = iVar2;
  *(undefined4 *)((int)this + 0x18) = 0x3fd1227;
  *(undefined4 *)((int)this + 0x1c) = 0x3fd1214;
  *(undefined4 *)((int)this + 0x20) = 0x3fd11fb;
  *(undefined4 *)((int)this + 0x24) = 0x418b841;
  *(undefined4 *)((int)this + 0x28) = 0x3fd120a;
  *(undefined4 *)((int)this + 0x2c) = 0x3fd1203;
  *(undefined4 *)((int)this + 0x34) = 0x2949954d;
  *(undefined4 *)((int)this + 0x38) = 0xd0c86c9a;
  *(undefined4 *)((int)this + 0x3c) = 0x89d6008b;
  *(undefined4 *)((int)this + 0x40) = 0xc4b6e6e0;
  *(undefined4 *)((int)this + 0x44) = 0xc1339ba9;
  *(undefined4 *)((int)this + 0x48) = 0x7f034f46;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 0x20);
  FUN_006339e0((void *)((int)this + 0x50),iVar2);
  *(undefined4 *)((int)this + 0xf50) = 0;
  *(undefined4 *)((int)this + 0xf54) = 0;
  *(undefined1 *)((int)this + 0xf30) = 0;
  *(undefined1 *)((int)this + 0xf31) = 0;
  return;
}

// FUN_0063eef0 @ 0x0063eef0 (SporeApp(V2).c:302299) [vcall_this]
void FUN_0063eef0(int param_1)
{
  int *piVar1;
  
  FUN_00632f30(param_1 + 0x50);
  if (*(int **)(param_1 + 0xf2c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xf2c) + 0xc))((void *)(*(int *)(param_1 + 0xf2c)), 0);
    piVar1 = *(int **)(param_1 + 0xf2c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xf2c) = 0;
                    // WARNING: Could not recover jumptable at 0x0063ef28. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_0063ef70 @ 0x0063ef70 (SporeApp(V2).c:302321) [vcall_this]
void FUN_0063ef70(int param_1)
{
  int *piVar1;
  undefined8 uVar2;
  void *this;
  int *piVar3;
  uint uVar4;
  int iVar5;
  LARGE_INTEGER LStack_8;
  
  if (*(int **)(param_1 + 0xf2c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xf2c) + 0xc))((void *)(*(int *)(param_1 + 0xf2c)), 0);
    piVar1 = *(int **)(param_1 + 0xf2c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xf2c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  iVar5 = 0;
  uVar4 = 0x44ed103;
  this = (void *)FUN_00401050();
  piVar3 = (int *)FUN_0045ae10(this,uVar4,iVar5);
  piVar1 = *(int **)(param_1 + 0xf2c);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0xf2c) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(undefined1 *)(param_1 + 0xf78) = 1;
  if (*(int *)(param_1 + 0xf90) == 1) {
    uVar2 = rdtsc();
    LStack_8.s.HighPart = (LONG)((ulonglong)uVar2 >> 0x20);
    *(int *)(param_1 + 0xf80) = (int)uVar2;
  }
  else {
    QueryPerformanceCounter(&LStack_8);
    *(DWORD *)(param_1 + 0xf80) = LStack_8.s.LowPart;
  }
  *(undefined4 *)(param_1 + 0xf8c) = 0;
  *(undefined4 *)(param_1 + 0xf88) = 0;
  *(undefined4 *)(param_1 + 0xf84) = LStack_8.s.HighPart;
  return;
}

// FUN_0063f060 @ 0x0063f060 (SporeApp(V2).c:302372) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0063f060_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffec;
  undefined4 *puVar1;
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_10 GHIDRA_FARR(uint, [3], 0x10)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = puVar1[5] | puVar1[1];
  local_4 = puVar1[6] | puVar1[2];
  uStack_1c = 6;
  (**(code **)(*(int *)*puVar1 + 0x11c))((void *)(*puVar1), local_10 + 2,local_10);
  local_10[0] = *(uint *)(*(int *)(param_1 + 0xc) + 0x18) | *(uint *)(*(int *)(param_1 + 0xc) + 8);
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 0x8c) + 0x11c))((void *)(*(int *)(*(int *)(param_1 + 4) + 0x8c)), &stack0xffffffec,&uStack_1c,6);
  return;
}
#undef uStack_1c
#undef local_10
#undef local_4

// FUN_0063f0e0 @ 0x0063f0e0 (SporeApp(V2).c:302394) [vcall_this]
void FUN_0063f0e0(int *param_1)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = 1;
  *param_1 = (int)&PTR_FUN_013ff51c;
  iVar1 = 0x20;
  piVar3 = param_1;
  do {
    piVar3 = piVar3 + 2;
    if (((param_1[6] & uVar2) != 0) && (*piVar3 != 0)) {
      (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
    }
    uVar2 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *param_1 = (int)&PTR_FUN_013eb918;
  return;
}

// anon_cPlayModePhotoDialogResultCallback_OnModalWindowEnd @ 0x0063f120 (SporeApp(V2).c:302419)
int * anon_cPlayModePhotoDialogResultCallback_OnModalWindowEnd(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0063f0e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// SP_sCalcCapsFromParts @ 0x0063f1c0 (SporeApp(V2).c:302431)
undefined4 * SP_sCalcCapsFromParts(undefined4 *param_1)
{
  param_1[5] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_013ff530;
  param_1[5] = &PTR_LAB_013ff528;
  FUN_00630a50(param_1 + 0x14);
  FUN_0093a560(param_1 + 0x3c4,5,'\0');
  param_1[0x3cb] = 0;
  *(undefined1 *)(param_1 + 0x3cc) = 0;
  *(undefined1 *)((int)param_1 + 0xf31) = 0;
  FUN_0093a560(param_1 + 0x3ce,5,'\0');
  param_1[0x3d4] = 0;
  param_1[0x3d5] = 0;
  *(undefined1 *)(param_1 + 0x3d6) = 0;
  FUN_0093a560(param_1 + 0x3d8,5,'\0');
  *(undefined1 *)(param_1 + 0x3de) = 0;
  FUN_0093a560(param_1 + 0x3e0,5,'\0');
  param_1[0x3e6] = 0;
  *(undefined1 *)(param_1 + 999) = 0;
  *(undefined1 *)((int)param_1 + 0xf9d) = 0;
  param_1[1000] = 0;
  param_1[0x3e9] = 0;
  param_1[0x3ea] = 0;
  param_1[0x3eb] = 0;
  param_1[0x3ec] = 0;
  param_1[0x3ed] = &_Src_01667bac;
  param_1[0x3ee] = &_Src_01667bac;
  param_1[0x3ef] = &DAT_01667bae;
  return param_1;
}

// FUN_0063f2b0 @ 0x0063f2b0 (SporeApp(V2).c:302465) [ci_lift, vcall_unknown_this]
void FUN_0063f2b0_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_013ff530;
  param_1[5] = &PTR_LAB_013ff528;
  iVar1 = param_1[0x3ed];
  if ((2 < (int)(param_1[0x3ef] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar2 = (int *)param_1[1000];
  if (piVar2 != (int *)0x0) {
    param_1[1000] = 0;
    FUN_00571db0(piVar2,param_1[0x3e9],param_1[0x3ea],param_1[0x3eb],param_1[0x3ec]);
  }
  if ((int *)param_1[0x3cb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3cb] + 4))();
  }
  FUN_00630930(param_1 + 0x14);
  param_1[5] = &PTR_FUN_013eb394;
  *param_1 = &PTR_LAB_013fec40;
  return;
}

// FUN_0063f350 @ 0x0063f350 (SporeApp(V2).c:302493)
void FUN_0063f350(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if ((1 < *(int *)(param_1 + 0x44) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x2c);
  if ((1 < *(int *)(param_1 + 0x34) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  if ((1 < *(int *)(param_1 + 0x24) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if ((1 < *(int *)(param_1 + 0x14) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_0063f3c0 @ 0x0063f3c0 (SporeApp(V2).c:302519)
undefined4 * FUN_0063f3c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0063f2b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0063f3e0 @ 0x0063f3e0 (SporeApp(V2).c:302531)
undefined4 * FUN_0063f3e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x28);
  if ((2 < (int)(*(int *)((int)this + 0x30) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0063f420 @ 0x0063f420 (SporeApp(V2).c:302549) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0063f420_ghidra(int param_1)
{
  GHIDRA_FRAME(0x210);
  undefined4 stack0xfffffde8;
  int *piVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  short *psVar6;
  short *psVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
#define local_20c GHIDRA_FVAR(undefined4, 0x20c)
#define local_208 GHIDRA_FVAR(undefined4, 0x208)
#define local_204 GHIDRA_FVAR(undefined4, 0x204)
#define uStack_14 GHIDRA_FVAR(ushort, 0x14)
  
  local_20c = 0;
  local_208 = 0;
  local_204 = 0;
  bVar3 = FUN_00628940(*(int *)(param_1 + 0x10));
  if (bVar3) {
    piVar4 = (int *)FUN_0067de60();
    uVar9 = 0x46194d0;
  }
  else {
    piVar4 = (int *)FUN_0067de60();
    uVar9 = 0x65ea4ec;
  }
  (**(code **)(*piVar4 + 4))((void *)(piVar4), &local_20c,uVar9,1,0);
  *(undefined4 *)(param_1 + 0xf28) = 0;
  piVar4 = (int *)FUN_0067ddb0();
  piVar5 = (int *)DoAllocateBuckets_e68c90(0x38,"Editor",0);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5[1] = 0;
    *piVar5 = (int)&PTR_FUN_013ff560;
    piVar5[10] = (int)&_Src_01667bac;
    piVar5[0xb] = (int)&_Src_01667bac;
    piVar5[0xc] = (int)&DAT_01667bae;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piVar5[2] = (uint)uStack_14;
  iVar2 = DAT_01524a10;
  piVar5[3] = 0x280;
  piVar5[4] = 0x3eaed50;
  piVar5[5] = 0;
  piVar5[6] = *(int *)(param_1 + 0xf28);
  piVar5[7] = 0;
  piVar5[8] = iVar2;
  puVar8 = &stack0xfffffde8;
  piVar5[9] = *(int *)(param_1 + 0xf28);
  psVar6 = (short *)FUN_00634e50(*(int *)(param_1 + 0x4c));
  FUN_00931250(psVar6,(int)puVar8);
  piVar1 = piVar5 + 10;
  FUN_0041e050(piVar1,&DAT_013f5c04);
  psVar6 = (short *)piVar5[0xb];
  for (psVar7 = (short *)*piVar1; psVar7 != psVar6; psVar7 = psVar7 + 1) {
    if (*psVar7 == 0x21) {
      *psVar7 = 0x5f;
    }
  }
  psVar6 = (short *)piVar5[0xb];
  for (psVar7 = (short *)*piVar1; psVar7 != psVar6; psVar7 = psVar7 + 1) {
    if (*psVar7 == 0x40) {
      *psVar7 = 0x5f;
    }
  }
  (**(code **)(*piVar4 + 0x24))
            ((void *)(piVar4), **(undefined4 **)(param_1 + 0xc),*(undefined4 *)(*(int *)(param_1 + 4) + 0x8c),
             *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x360) + 0x38),piVar5);
  *(int *)(param_1 + 0xf54) = *(int *)(param_1 + 0xf54) + 1;
  (**(code **)(*piVar5 + 8))((void *)(piVar5));
  return;
}
#undef local_20c
#undef local_208
#undef local_204
#undef uStack_14

// FUN_0063f5c0 @ 0x0063f5c0 (SporeApp(V2).c:302629) [ci_lift, regvars, stackref, vcall_this]
void FUN_0063f5c0_ghidra(int param_1)
{
  undefined4 stack0xfffffdf0;
  int *piVar1;
  int *piVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  undefined1 *puVar6;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x3c,"Editor",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[1] = 0;
    *piVar1 = (int)&PTR_FUN_013fe518;
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[8] = (int)&_Src_01667bac;
    piVar1[9] = (int)&_Src_01667bac;
    piVar1[10] = (int)&DAT_01667bae;
    piVar1[0xc] = 0;
    piVar1[0xd] = 0;
  }
  piVar2 = (int *)FUN_0067dd60();
  iVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2), *(undefined4 *)(param_1 + 0xf28),DAT_01524a10,0);
  LOCK();
  *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
  UNLOCK();
  piVar2 = (int *)FUN_0067dd60();
  (**(code **)(*piVar2 + 0x68))((void *)(piVar2), iVar3);
  iVar3 = DAT_01524a10;
  piVar1[3] = *(int *)(param_1 + 0xf28);
  piVar1[2] = iVar3;
  *(undefined1 *)((int)piVar1 + 0x39) = 1;
  *(undefined1 *)(piVar1 + 0xe) = 0;
  puVar6 = &stack0xfffffdf0;
  piVar1[7] = *(int *)(param_1 + 0xf28);
  psVar4 = (short *)FUN_00634e50(*(int *)(param_1 + 0x4c));
  FUN_00931250(psVar4,(int)puVar6);
  piVar2 = piVar1 + 8;
  FUN_0041e050(piVar2,&DAT_013f5c04);
  psVar4 = (short *)piVar1[9];
  for (psVar5 = (short *)*piVar2; psVar5 != psVar4; psVar5 = psVar5 + 1) {
    if (*psVar5 == 0x21) {
      *psVar5 = 0x5f;
    }
  }
  psVar4 = (short *)piVar1[9];
  for (psVar5 = (short *)*piVar2; psVar5 != psVar4; psVar5 = psVar5 + 1) {
    if (*psVar5 == 0x40) {
      *psVar5 = 0x5f;
    }
  }
  FUN_00631df0((void *)(param_1 + 0x50),piVar1);
  FUN_00630d10(param_1 + 0x50);
  FUN_00635760(*(void **)(param_1 + 0x4c),0x410cf00);
  FUN_00635760(*(void **)(param_1 + 0x4c),0x41a30c0);
  FUN_00635760(*(void **)(param_1 + 0x4c),0x4463e78);
  FUN_00635790(*(void **)(param_1 + 0x4c),0x447c040);
  FUN_00635790(*(void **)(param_1 + 0x4c),0x447c4e8);
  return;
}

// FUN_0063f740 @ 0x0063f740 (SporeApp(V2).c:302699) [ci_lift, frame, regvars, vcall_this]
void FUN_0063f740_ghidra(int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x2dd8);
  bool bVar1;
  int *piVar2;
  void *this;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int unaff_EBP;
  wchar_t *pwVar6;
#define local_2dd8 GHIDRA_FVAR(uint, 0x2dd8)
#define local_2dd4 GHIDRA_FVAR(undefined *, 0x2dd4)
#define local_2dd0 GHIDRA_FVAR(undefined *, 0x2dd0)
#define local_2dcc GHIDRA_FVAR(undefined2 *, 0x2dcc)
#define local_2dc8 GHIDRA_FVAR(undefined4, 0x2dc8)
#define local_2dc4 GHIDRA_FVAR(int, 0x2dc4)
#define local_2dc0 GHIDRA_FVAR(undefined *, 0x2dc0)
#define local_2dbc GHIDRA_FVAR(undefined *, 0x2dbc)
#define local_2db8 GHIDRA_FVAR(undefined2 *, 0x2db8)
#define pcStack_2db0 GHIDRA_FVAR(char *, 0x2db0)
#define puStack_2dac GHIDRA_FVAR(undefined *, 0x2dac)
#define puStack_2da8 GHIDRA_FVAR(undefined *, 0x2da8)
#define auStack_2da0 GHIDRA_FARR(undefined4, [5], 0x2da0)
#define aiStack_2d8c GHIDRA_FARR(int, [2], 0x2d8c)
#define iStack_2d84 GHIDRA_FVAR(int, 0x2d84)
  WCHAR aWStack_2d7c [130];
  WCHAR aWStack_2c78 [260];
#define auStack_2a70 GHIDRA_FARR(undefined1, [16], 0x2a70)
#define iStack_2a60 GHIDRA_FVAR(int, 0x2a60)
#define uStack_2a5c GHIDRA_FVAR(undefined4, 0x2a5c)
#define iStack_2a58 GHIDRA_FVAR(int, 0x2a58)
#define uStack_2638 GHIDRA_FVAR(undefined4, 0x2638)
#define acStack_2414 GHIDRA_FARR(char, [9232], 0x2414)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x63f74a;
  pwVar6 = (wchar_t *)0x0;
  local_2dc4 = FUN_0067dcd0();
  if (param_2 == 0x417b3bc) {
    pwVar6 = GetFullSmallPhotoName();
  }
  if (local_2dc4 != 0) {
    piVar2 = (int *)FUN_006b1f90();
    local_2dc0 = &_Src_01667bac;
    local_2dbc = &_Src_01667bac;
    local_2dd4 = &_Src_01667bac;
    local_2dd0 = &_Src_01667bac;
    local_2db8 = &DAT_01667bae;
    local_2dcc = &DAT_01667bae;
    FUN_0041e050(&local_2dd4,pwVar6);
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2), local_2dd4,local_2dd0,local_2dcc,local_2dc8);
    FUN_0041e050(&local_2dc0,L"%s%s");
    this = (void *)DoAllocateBuckets_e68c90(0x22c,"Editor",0);
    if (this == (void *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      puVar3 = ConvertToString8(aiStack_2d8c,&local_2dc0);
      piVar4 = FUN_00931da0(this,(LPCSTR)*puVar3);
    }
    bVar1 = this != (void *)0x0;
    local_2dd8 = (uint)bVar1;
    if (((bVar1) && (1 < iStack_2d84 - aiStack_2d8c[0])) && (aiStack_2d8c[0] != 0)) {
      FUN_00f47380(aiStack_2d8c[0]);
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x4c))((void *)(piVar4), 3,2,1,0);
      pcStack_2db0 = &_Src_01667bac;
      puStack_2dac = &_Src_01667bac;
      puStack_2da8 = &DAT_01667bad;
      FUN_009399c0((int)aWStack_2c78);
      StrncpyUTF16ToUTF8(aWStack_2d7c,0x104,aWStack_2c78,0xffffffff);
      FUN_00472fe0(&pcStack_2db0,"0x%08x:0x%08x:%s");
      memset(auStack_2a70,0,0x2a70);
      iStack_2a60 = *(int *)(param_1 + 0x14);
      uStack_2a5c = *(undefined4 *)(param_1 + 0x18);
      iStack_2a58 = *(int *)(param_1 + 0x1c);
      if (*(char *)(param_1 + 0x24) != '\0') {
        uStack_2638 = 8;
      }
      sprintf(acStack_2414,pcStack_2db0);
      FUN_0087cf40(auStack_2da0);
      EA_Gimex_Writer_SetOutput(auStack_2da0,piVar4);
      uVar5 = FUN_0087d2a0(auStack_2da0,param_3,1);
      if ((char)uVar5 != '\0') {
        FUN_0087d030(auStack_2da0,auStack_2a70,*(undefined4 *)(param_1 + 0x20),
                     (int)(iStack_2a58 * iStack_2a60 + (iStack_2a58 * iStack_2a60 >> 0x1f & 7U)) >>
                     3);
        FUN_0087cff0((int)auStack_2da0);
        (**(code **)(*piVar4 + 0x18))((void *)(piVar4));
      }
      FUN_0087d260(auStack_2da0);
      if ((1 < (int)puStack_2da8 - (int)pcStack_2db0) && (pcStack_2db0 != (char *)0x0)) {
        FUN_00f47380((int)pcStack_2db0);
      }
    }
    (**(code **)(*piVar2 + 0x54))((void *)(piVar2), local_2dd4,0,2);
    if ((2 < (int)(local_2dd8 - unaff_EBP & 0xfffffffe)) && (unaff_EBP != 0)) {
      FUN_00f47380(unaff_EBP);
    }
    if ((2 < (int)(local_2dc4 - (int)local_2dcc & 0xfffffffeU)) && (local_2dcc != (undefined2 *)0x0)
       ) {
      FUN_00f47380((int)local_2dcc);
    }
  }
  return;
}
#undef local_2dd8
#undef local_2dd4
#undef local_2dd0
#undef local_2dcc
#undef local_2dc8
#undef local_2dc4
#undef local_2dc0
#undef local_2dbc
#undef local_2db8
#undef pcStack_2db0
#undef puStack_2dac
#undef puStack_2da8
#undef auStack_2da0
#undef aiStack_2d8c
#undef iStack_2d84
#undef auStack_2a70
#undef iStack_2a60
#undef uStack_2a5c
#undef iStack_2a58
#undef uStack_2638
#undef acStack_2414
#undef uStack_4

// FUN_0063fa40 @ 0x0063fa40 (SporeApp(V2).c:302810) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
char FUN_0063fa40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_0063fb33();
  extern uint LAB_0063fbed();
  undefined4 stack0xffffff64;
  undefined4 stack0xffffff80;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 uVar5;
  char cVar6;
  undefined *unaff_EBX;
  int in_stack_ffffff64;
  int iVar7;
  int iVar8;
  int iVar9;
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(undefined *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined *, 0x68)
#define local_64 GHIDRA_FVAR(undefined2 *, 0x64)
#define aiStack_60 GHIDRA_FARR(int, [2], 0x60)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define auStack_50 GHIDRA_FARR(undefined1, [4], 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined *, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  cVar6 = '\0';
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = &_Src_01667bac;
  local_3c = &_Src_01667bac;
  local_38 = &DAT_01667bad;
  local_30 = &_Src_01667bac;
  local_2c = &_Src_01667bac;
  local_28 = &DAT_01667bad;
  local_20 = &_Src_01667bac;
  local_1c = &_Src_01667bac;
  local_18 = &DAT_01667bad;
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bad;
  piVar2 = (int *)FUN_00607a60();
  local_6c = &_Src_01667bac;
  local_68 = &_Src_01667bac;
  local_64 = &DAT_01667bae;
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x30))((void *)(piVar2));
  FUN_006b8f00((LPCWSTR)*puVar3,(int *)&local_6c);
  piVar2 = (int *)FUN_00634e40(*(void **)(param_1 + 0x4c),0x4581d50);
  (**(code **)(*piVar2 + 0x80))((void *)(piVar2));
  iVar8 = 0x4581d50;
  iVar7 = 0x63fb09;
  FUN_006377d0(*(void **)(param_1 + 0x4c),0x4581d50,(undefined4 *)&stack0xffffff80);
  if (unaff_EBX == &_Src_01667bac) {
LAB_0063fb33: ;
    FUN_00635400(*(void **)(param_1 + 0x4c),0);
    cVar1 = '\x01';
    cVar6 = '\0';
    pvVar4 = (void *)FUN_0067cac0();
    FUN_0067c420(pvVar4,cVar6,cVar1);
    FUN_00809db0(&PTR_PTR_01524c60,(undefined4 *)&DAT_01524c24);
    *(undefined4 *)(param_1 + 0xf98) = 8;
    cVar6 = '\x01';
  }
  else {
    FUN_0057cb10(&stack0xffffff64,(undefined4 *)&stack0xffffff80);
    cVar1 = FUN_006375e0(in_stack_ffffff64,iVar7,iVar8);
    if (cVar1 == '\0') goto LAB_0063fb33;
  }
  iVar7 = 0x63fb7b;
  FUN_00472fe0(&local_44,&_Format_013f5b98);
  iVar9 = 0x4581d78;
  iVar8 = 0x63fb90;
  FUN_006377d0(*(void **)(param_1 + 0x4c),0x4581d78,(undefined4 *)&stack0xffffff80);
  if (cVar6 == '\0') {
    if (unaff_EBX != &_Src_01667bac) {
      FUN_0057cb10(&stack0xffffff64,(undefined4 *)&stack0xffffff80);
      cVar1 = FUN_006375e0(iVar7,iVar8,iVar9);
      if (cVar1 != '\0') goto LAB_0063fbed;
    }
    FUN_00635400(*(void **)(param_1 + 0x4c),0);
    cVar1 = '\x01';
    cVar6 = '\0';
    pvVar4 = (void *)FUN_0067cac0();
    FUN_0067c420(pvVar4,cVar6,cVar1);
    FUN_00809db0(&PTR_PTR_01524c60,(undefined4 *)&DAT_01524c30);
    *(undefined4 *)(param_1 + 0xf98) = 8;
    cVar6 = '\x01';
  }
LAB_0063fbed: ;
  FUN_00472fe0(&uStack_34,&_Format_013f5b98);
  FUN_006377d0(*(void **)(param_1 + 0x4c),0x4581d90,(undefined4 *)&stack0xffffff80);
  FUN_00472fe0(&uStack_24,&_Format_013f5b98);
  if (cVar6 == '\0') {
    uVar5 = FUN_00632d60((void *)(param_1 + 0x50),(int)auStack_50);
    if ((char)uVar5 == '\0') {
      cVar6 = '\x01';
    }
  }
  piVar2 = (int *)FUN_0067de40();
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  EA_ConvertToString8(aiStack_60,(LPCWSTR)*puVar3,0xffffffff);
  FUN_00472fe0(&uStack_14,&_Format_013f5b98);
  if ((1 < iStack_58 - aiStack_60[0]) && (aiStack_60[0] != 0)) {
    FUN_00f47380(aiStack_60[0]);
  }
  if (cVar6 == '\0') {
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  }
  if ((2 < (int)((int)local_68 - iStack_70 & 0xfffffffeU)) && (iStack_70 != 0)) {
    FUN_00f47380(iStack_70);
  }
  if ((1 < (int)&_Src_01667bac - (int)unaff_EBX) && (unaff_EBX != (undefined *)0x0)) {
    FUN_00f47380((int)unaff_EBX);
  }
  FUN_0063f350((int)auStack_50);
  return cVar6;
}
#undef iStack_70
#undef local_6c
#undef local_68
#undef local_64
#undef aiStack_60
#undef iStack_58
#undef auStack_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef uStack_34
#undef local_30
#undef local_2c
#undef local_28
#undef uStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef uStack_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0063fd20 @ 0x0063fd20 (SporeApp(V2).c:302946) [ci_lift, frame]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_0063fd20_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  void *pvVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_006b5060(local_14);
  cVar1 = FUN_0063fa40(param_1);
  if (cVar1 == '\0') {
    FUN_0063ec10(param_1);
    cVar4 = '\x01';
    cVar1 = '\0';
    pvVar2 = (void *)FUN_0067cac0();
    FUN_0067c420(pvVar2,cVar1,cVar4);
    FUN_00809db0(&PTR_PTR_01524c60,(undefined4 *)&DAT_01524c18);
    *(undefined4 *)(param_1 + 0xf98) = 8;
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
      iVar5 = 1;
      uVar3 = 0xb4c2a66b;
      pvVar2 = (void *)FUN_00675250();
      FUN_00676e90(pvVar2,uVar3,iVar5);
    }
  }
  SP_cString_cString(local_14);
  return;
}
#undef local_14
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_006404f0 @ 0x006404f0 (SporeApp(V2).c:302979) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_006404f0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00640bfc();
  extern uint LAB_00640c4b();
  undefined4 stack0xffffffe0;
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  float fVar7;
  char cVar8;
  undefined4 *puVar9;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_006b5060(local_14);
  if (*(int *)((int)this + 0x10) != 0) {
    FUN_0062a760(*(int *)((int)this + 0x10));
    FUN_00628810(*(int *)((int)this + 0x10));
  }
  if (param_1 < 0x3fc435d) {
    if (param_1 == 0x3fc435c) {
      piVar4 = (int *)EA_Audio_GetSystemAT();
      if (piVar4 == (int *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      }
      FUN_00435ed0(0xa03e74b2,uVar2);
      fVar7 = *(float *)((int)this + 0x48);
      (**(code **)(**(int **)((int)this + 8) + 0xc))
                ((void *)(*(int *)((int)this + 8)), *(undefined4 *)(*(int *)((int)this + 4) + 0x364),*(undefined4 *)((int)this + 0x2c),
                 0,1);
    }
    else {
      if (param_1 < 0x3f6c0e9) {
        if (param_1 == 0x3f6c0e8) {
          piVar4 = (int *)EA_Audio_GetSystemAT();
          if (piVar4 == (int *)0x0) {
            uVar2 = 0;
          }
          else {
            uVar2 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
          }
          FUN_00435ed0(0xceaee5e8,uVar2);
          iVar6 = FUN_006c0200((int)this + 0x50);
          FUN_00634380((void *)((int)this + 0x50),iVar6 + 3);
          uVar2 = SP_cString_cString(local_14);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        if (param_1 < 0x3f42785) {
          if (param_1 == 0x3f42784) {
            uVar2 = FUN_00435e90();
            FUN_00435ed0(0xa03e74b2,uVar2);
            FUN_006343f0((void *)((int)this + 0x50));
            uVar2 = SP_cString_cString(local_14);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          if (param_1 < 0x3f15ea9) {
            if (param_1 == 0x3f15ea8) {
              uVar2 = FUN_00435e90();
              FUN_00435ed0(0xceaee5e8,uVar2);
              iVar6 = FUN_006c0200((int)this + 0x50);
              FUN_00634380((void *)((int)this + 0x50),iVar6 + 1);
              uVar2 = SP_cString_cString(local_14);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            }
            if (param_1 == 0x3a8ede4) {
              if ((*(char *)((int)this + 0xf30) == '\0') &&
                 ((cVar1 = FUN_0063ed00(), cVar1 != '\0' || (cVar1 = FUN_0063ed50(), cVar1 != '\0'))
                 )) {
                pvVar5 = (void *)((int)this + 0x50);
                uVar2 = FUN_00632e40((int)pvVar5);
                if ((char)uVar2 != '\0') {
                  FUN_00634030(pvVar5);
                }
                uVar3 = GetCount((int)pvVar5);
                pvVar5 = *(void **)((int)this + 0x4c);
                if (uVar3 < 99) {
                  if (pvVar5 != (void *)0x0) {
                    FUN_00635600(pvVar5,0);
                    FUN_00635580(*(void **)((int)this + 0x4c),0);
                    FUN_00635680(*(void **)((int)this + 0x4c),0);
                    FUN_00635350(*(void **)((int)this + 0x4c),0,'\x01');
                  }
                  FUN_0063f060((int)this);
                  FUN_00410370(DAT_015fd918,0x473b871,&param_1);
                  FUN_0063f420((int)this);
                  FUN_00634e90(*(void **)((int)this + 0x4c),0x445ea50);
                  piVar4 = (int *)SP_MessageServer();
                  (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x52f180,0x1e);
                  uVar2 = SP_cString_cString((int *)&stack0xffffffe0);
                  return CONCAT31((int3)((uint)uVar2 >> 8),1);
                }
                if (*(char *)((int)pvVar5 + 0x44) != '\0') {
                  cVar8 = '\x01';
                  cVar1 = '\0';
                  pvVar5 = (void *)FUN_0067cac0();
                  FUN_0067c420(pvVar5,cVar1,cVar8);
                  FUN_00809db0(&PTR_PTR_01524c60,(undefined4 *)&DAT_01524bd0);
                  *(undefined4 *)((int)this + 0xf98) = 8;
                  uVar2 = SP_cString_cString(local_14);
                  return CONCAT31((int3)((uint)uVar2 >> 8),1);
                }
              }
            }
            else if (param_1 == 0x3eab260) {
              uVar2 = FUN_00435e90();
              FUN_00435ed0(0xceaee5e8,uVar2);
              uVar3 = FUN_006c0200((int)this + 0x50);
              FUN_00634380((void *)((int)this + 0x50),uVar3);
              uVar2 = SP_cString_cString(local_14);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            }
          }
          else if (param_1 == 0x3f15ef8) {
            uVar2 = FUN_00435e90();
            FUN_00435ed0(0xceaee5e8,uVar2);
            iVar6 = FUN_006c0200((int)this + 0x50);
            FUN_00634380((void *)((int)this + 0x50),iVar6 + 2);
            uVar2 = SP_cString_cString(local_14);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
        }
        else {
          if (param_1 == 0x3f42804) {
            uVar2 = FUN_00435e90();
            FUN_00435ed0(0xa03e74b2,uVar2);
            FUN_00634490((void *)((int)this + 0x50));
            uVar2 = SP_cString_cString(local_14);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          if (param_1 == 0x3f67720) {
            uVar2 = FUN_00435e90();
            FUN_00435ed0(0xe00ad270,uVar2);
            uVar2 = FUN_00632e40((int)this + 0x50);
            if (((char)uVar2 == '\0') && (cVar1 = FUN_00633430((int)this + 0x50), cVar1 != '\0')) {
              piVar4 = (int *)FUN_00607a60();
              cVar1 = (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
              if (cVar1 == '\0') {
                *(undefined4 *)((int)this + 0xf98) = 7;
                puVar9 = (undefined4 *)&DAT_01524c54;
              }
              else {
                cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
                if (cVar1 == '\0') {
                  FUN_0063fd20((int)this);
                  uVar2 = SP_cString_cString(local_14);
                  return CONCAT31((int3)((uint)uVar2 >> 8),1);
                }
                *(undefined4 *)((int)this + 0xf98) = 6;
                puVar9 = (undefined4 *)&DAT_01524c48;
              }
              FUN_00809db0(&PTR_PTR_01524c60,puVar9);
              FUN_00635400(*(void **)((int)this + 0x4c),0);
              uVar2 = SP_cString_cString(local_14);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            }
            goto LAB_00640879;
          }
          if (param_1 == 0x3f692bc) {
            uVar2 = FUN_00435e90();
            FUN_00435ed0(0xa03e74b2,uVar2);
            uVar2 = SP_cString_cString(local_14);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
        }
        goto LAB_0064099a;
      }
      if (param_1 < 0x3fc433d) {
        if (param_1 == 0x3fc433c) {
          uVar2 = FUN_00435e90();
          FUN_00435ed0(0xa03e74b2,uVar2);
          fVar7 = *(float *)((int)this + 0x38);
          (**(code **)(**(int **)((int)this + 8) + 0xc))
                    ((void *)(*(int *)((int)this + 8)), *(undefined4 *)(*(int *)((int)this + 4) + 0x364),
                     *(undefined4 *)((int)this + 0x1c),0,1);
        }
        else {
          if (param_1 == 0x3f6c188) {
            uVar2 = FUN_00435e90();
            FUN_00435ed0(0xceaee5e8,uVar2);
            iVar6 = FUN_006c0200((int)this + 0x50);
            FUN_00634380((void *)((int)this + 0x50),iVar6 + 4);
            uVar2 = SP_cString_cString(local_14);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          if (param_1 == 0x3f6c1b4) {
            uVar2 = FUN_00435e90();
            FUN_00435ed0(0xceaee5e8,uVar2);
            iVar6 = FUN_006c0200((int)this + 0x50);
            FUN_00634380((void *)((int)this + 0x50),iVar6 + 5);
            uVar2 = SP_cString_cString(local_14);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          if (param_1 != 0x3fc4334) goto LAB_0064099a;
          uVar2 = FUN_00435e90();
          FUN_00435ed0(0xa03e74b2,uVar2);
          fVar7 = *(float *)((int)this + 0x34);
          (**(code **)(**(int **)((int)this + 8) + 0xc))
                    ((void *)(*(int *)((int)this + 8)), *(undefined4 *)(*(int *)((int)this + 4) + 0x364),
                     *(undefined4 *)((int)this + 0x18),0,1);
        }
      }
      else if (param_1 == 0x3fc4344) {
        uVar2 = FUN_00435e90();
        FUN_00435ed0(0xa03e74b2,uVar2);
        fVar7 = *(float *)((int)this + 0x3c);
        (**(code **)(**(int **)((int)this + 8) + 0xc))
                  ((void *)(*(int *)((int)this + 8)), *(undefined4 *)(*(int *)((int)this + 4) + 0x364),
                   *(undefined4 *)((int)this + 0x20),0,1);
      }
      else if (param_1 == 0x3fc4350) {
        uVar2 = FUN_00435e90();
        FUN_00435ed0(0xa03e74b2,uVar2);
        fVar7 = *(float *)((int)this + 0x40);
        (**(code **)(**(int **)((int)this + 8) + 0xc))
                  ((void *)(*(int *)((int)this + 8)), *(undefined4 *)(*(int *)((int)this + 4) + 0x364),
                   *(undefined4 *)((int)this + 0x24),0,1);
      }
      else {
        if (param_1 != 0x3fc4358) goto LAB_0064099a;
        uVar2 = FUN_00435e90();
        FUN_00435ed0(0xa03e74b2,uVar2);
        fVar7 = *(float *)((int)this + 0x44);
        (**(code **)(**(int **)((int)this + 8) + 0xc))
                  ((void *)(*(int *)((int)this + 8)), *(undefined4 *)(*(int *)((int)this + 4) + 0x364),
                   *(undefined4 *)((int)this + 0x28),0,1);
      }
    }
    FUN_00b267f0();
    if (fVar7 != -ghidra_nanf) {
      FUN_00574110(*(void **)((int)this + 4),fVar7,0xffffffff,0x3f800000,0.0);
    }
  }
  else {
    if (0x41a3bd0 < param_1) {
      if (param_1 < 0x447b981) {
        if (param_1 == 0x447b980) {
          piVar4 = (int *)EA_Audio_GetSystemAT();
          if (piVar4 == (int *)0x0) {
            uVar2 = 0;
          }
          else {
            uVar2 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
          }
          FUN_00435ed0(0xa03e74b2,uVar2);
          uVar2 = FUN_00632e40((int)this + 0x50);
          if ((char)uVar2 == '\0') {
            FUN_00634570((void *)((int)this + 0x50));
            uVar2 = SP_cString_cString(local_14);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
        }
        else {
          if (param_1 == 0x41a3be8) {
            FUN_00630280((int)this + 0x50);
            uVar2 = SP_cString_cString(local_14);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          if (param_1 == 0x4463e78) {
            uVar2 = FUN_00435e90();
            FUN_00435ed0(0xa03e74b2,uVar2);
            cVar8 = '\x01';
            cVar1 = '\0';
            pvVar5 = (void *)FUN_0067cac0();
            FUN_0067c420(pvVar5,cVar1,cVar8);
            FUN_00809db0(&PTR_PTR_01524c60,(undefined4 *)&DAT_01524bf4);
            *(undefined4 *)((int)this + 0xf98) = 3;
            uVar2 = SP_cString_cString(local_14);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          if (param_1 != 0x447b968) goto LAB_0064099a;
          uVar2 = FUN_00435e90();
          FUN_00435ed0(0xa03e74b2,uVar2);
          uVar2 = FUN_00632e40((int)this + 0x50);
          if ((char)uVar2 == '\0') {
            FUN_00634520((void *)((int)this + 0x50));
            uVar2 = SP_cString_cString(local_14);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
        }
      }
      else if (param_1 == 0x447c040) {
        piVar4 = (int *)EA_Audio_GetSystemAT();
        if (piVar4 == (int *)0x0) {
          uVar2 = 0;
        }
        else {
          uVar2 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
        }
        FUN_00435ed0(0x5ff7c871,uVar2);
        uVar2 = FUN_00632e40((int)this + 0x50);
        if ((char)uVar2 == '\0') {
          FUN_0062ff80((void *)((int)this + 0x50),0);
          cVar8 = '\x01';
          cVar1 = '\0';
          pvVar5 = (void *)FUN_0067cac0();
          FUN_0067c420(pvVar5,cVar1,cVar8);
          FUN_00635400(*(void **)((int)this + 0x4c),0);
          puVar9 = (undefined4 *)&DAT_01524bdc;
LAB_00640e4c: ;
          FUN_00809db0(&PTR_PTR_01524c60,puVar9);
          *(undefined4 *)((int)this + 0xf98) = 2;
          uVar2 = SP_cString_cString(local_14);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
      }
      else {
        if (param_1 != 0x447c4e8) {
          if (param_1 == 0x5adbea8) {
            FUN_0063ec10((int)this);
            uVar2 = SP_cString_cString(local_14);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          goto LAB_0064099a;
        }
        uVar2 = FUN_00435e90();
        FUN_00435ed0(0xa03e74b2,uVar2);
        uVar2 = FUN_00632e40((int)this + 0x50);
        if ((char)uVar2 == '\0') {
          FUN_0062ff80((void *)((int)this + 0x50),2);
          cVar8 = '\x01';
          cVar1 = '\0';
          pvVar5 = (void *)FUN_0067cac0();
          FUN_0067c420(pvVar5,cVar1,cVar8);
          FUN_00635400(*(void **)((int)this + 0x4c),0);
          puVar9 = (undefined4 *)&DAT_01524be8;
          goto LAB_00640e4c;
        }
      }
LAB_00640879: ;
      FUN_00634030((void *)((int)this + 0x50));
      FUN_0063ec10((int)this);
      uVar2 = SP_cString_cString(local_14);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    if (param_1 == 0x41a3bd0) {
      FUN_006326f0((void *)((int)this + 0x50));
      uVar2 = SP_cString_cString(local_14);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    if (param_1 < 0x410d371) {
      if (param_1 == 0x410d370) {
        FUN_006301a0((int)this + 0x50);
        uVar2 = SP_cString_cString(local_14);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      if (param_1 < 0x410d359) {
        if (param_1 == 0x410d358) {
LAB_00640c4b: ;
          SelectAll((void *)((int)this + 0x50),1);
          uVar2 = SP_cString_cString(local_14);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        if (param_1 == 0x410cf00) {
          FUN_0062fda0((int)this + 0x50);
          uVar2 = SP_cString_cString(local_14);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        if (param_1 == 0x410d340) {
          FUN_00632660((void *)((int)this + 0x50));
          uVar2 = SP_cString_cString(local_14);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
      }
      else if (param_1 == 0x410d368) goto LAB_00640bfc;
    }
    else {
      if (param_1 == 0x41a30c0) {
        FUN_0062fe40((int)this + 0x50);
        uVar2 = SP_cString_cString(local_14);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      if (param_1 == 0x41a3ba8) {
LAB_00640bfc: ;
        SelectAll((void *)((int)this + 0x50),0);
        uVar2 = SP_cString_cString(local_14);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      if (param_1 == 0x41a3bb8) goto LAB_00640c4b;
    }
  }
LAB_0064099a: ;
  uVar2 = SP_cString_cString(local_14);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_14
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00640ee0 @ 0x00640ee0 (SporeApp(V2).c:303369) [vcall_this]
undefined4 FUN_00640ee0(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(iVar1 + 0xc);
  if (iVar2 != 0) {
    FUN_0063f740(iVar1,0x417b3bc,2);
    iVar3 = *(int *)(iVar2 + 0x30);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar2 + 0x30) = 0;
      FUN_00690120(iVar3);
    }
    param_1 = SP_MessageServer();
    if (((int *)param_1 != (int *)0x0) && (*(int *)(iVar1 + 0x10) != 0)) {
      piVar4 = (int *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
      piVar5 = (int *)0x0;
      if (piVar4 != (int *)0x0) {
        piVar4[4] = 0;
        *piVar4 = (int)&PTR_FUN_013eb90c;
        LOCK();
        piVar4[1] = 0;
        UNLOCK();
        piVar4[6] = 0;
        *piVar4 = (int)&PTR_FUN_013ff51c;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
        piVar5 = piVar4;
      }
      piVar5[2] = iVar2;
      (**(code **)(*(int *)param_1 + 0x18))((void *)(param_1), *(undefined4 *)(iVar1 + 0x10),piVar5,0,0);
      param_1 = (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// FUN_006411b0 @ 0x006411b0 (SporeApp(V2).c:303412) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_006411b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00640f90();
  undefined8 uVar1;
  undefined4 *puVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined3 extraout_var;
  undefined4 uVar8;
  uint uVar9;
  int unaff_ESI;
  uint uVar10;
  uint uVar11;
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
  int iVar12;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  FUN_0063f5c0(param_1);
  FUN_00633080(param_1 + 0x50);
  FUN_00630d10(param_1 + 0x50);
  FUN_00634e90(*(void **)(param_1 + 0x4c),0x445ea50);
  FUN_00635760(*(void **)(param_1 + 0x4c),0x410cf00);
  FUN_00635760(*(void **)(param_1 + 0x4c),0x41a30c0);
  FUN_00635760(*(void **)(param_1 + 0x4c),0x4463e78);
  FUN_00635790(*(void **)(param_1 + 0x4c),0x447c040);
  FUN_00635790(*(void **)(param_1 + 0x4c),0x447c4e8);
  *(undefined1 *)(param_1 + 0xf30) = 1;
  if (*(int *)(param_1 + 0xf20) == 1) {
    uVar1 = rdtsc();
    local_8.s.HighPart = (LONG)((ulonglong)uVar1 >> 0x20);
    *(int *)(param_1 + 0xf10) = (int)uVar1;
  }
  else {
    QueryPerformanceCounter(&local_8);
    *(DWORD *)(param_1 + 0xf10) = local_8.s.LowPart;
  }
  *(undefined4 *)(param_1 + 0xf14) = local_8.s.HighPart;
  *(undefined4 *)(param_1 + 0xf18) = 0;
  *(undefined4 *)(param_1 + 0xf1c) = 0;
  uVar8 = FUN_00635890(*(void **)(param_1 + 0x4c),0x445ea18);
  if ((char)uVar8 == '\0') {
    *(undefined1 *)(param_1 + 0xf58) = 1;
    FUN_00571e80((DWORD *)(param_1 + 0xf60));
  }
  iStack_24 = unaff_ESI;
  piVar4 = (int *)DoAllocateBuckets_e68c90(0x28,"Editor",0);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    *piVar4 = (int)&PTR_purecall_013f1ab0;
    piVar4[1] = (int)&PTR_FUN_013ef094;
    LOCK();
    piVar4[2] = 0;
    UNLOCK();
    *piVar4 = (int)&PTR_FUN_013ff50c;
    piVar4[1] = (int)&PTR_LAB_013ff508;
    piVar4[3] = 0;
    piVar4[4] = 0;
    piVar4[8] = 0;
    *(undefined1 *)(piVar4 + 9) = 1;
    (**(code **)*piVar4)((void *)(piVar4));
  }
  iVar5 = GetCount(param_1 + 0x50);
  iVar5 = FUN_00630060((void *)(param_1 + 0x50),iVar5 - 1,'\0');
  piVar6 = (int *)FUN_0067dd60();
  puVar7 = (undefined4 *)
           (**(code **)(*piVar6 + 0x20))((void *)(piVar6), *(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 8),0);
  piVar6 = (int *)FUN_0067dd60();
  (**(code **)(*piVar6 + 0x68))((void *)(piVar6), puVar7);
  if ((*(byte *)(puVar7 + 1) & 1) == 0) {
    piVar6 = (int *)FUN_0067dd60();
    (**(code **)(*piVar6 + 0x34))((void *)(piVar6), puVar7);
  }
  piVar6 = (int *)*puVar7;
  uVar9 = (uint)*(ushort *)((int)piVar6 + 0xe);
  uVar10 = (uint)*(byte *)(piVar6 + 4);
  puStack_28 = (undefined4 *)(uint)*(ushort *)(piVar6 + 3);
  iVar12 = *piVar6;
  uVar11 = uVar10 * uVar9 * (int)puStack_28 >> 3;
  puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(uVar11,"Editor",0);
  bVar3 = FUN_011f0440(piVar6,puVar7,uVar11,0);
  if (CONCAT31(extraout_var,bVar3) != 0) {
    piVar4[5] = (int)puStack_28;
    piVar4[6] = uVar9;
    piVar4[3] = iVar5;
    piVar4[4] = 0x41a218d;
    piVar4[7] = uVar10;
    *(bool *)(piVar4 + 9) = iVar12 == 0x15;
    piVar4[8] = (int)puVar7;
    piVar6 = (int *)FUN_0068f4d0();
    puStack_28 = (undefined4 *)0x0;
    (**(code **)(*piVar6 + 0x10))((void *)(piVar6), &puStack_28);
    *puStack_28 = &LAB_00640f90;
    puStack_28[1] = iStack_24;
    puStack_28[6] = 4;
    FUN_0068f9b0(puStack_28,piVar4);
    FUN_006909b0((int)puStack_28);
    puVar2 = puStack_28;
    iVar5 = piVar4[3];
    puVar7 = *(undefined4 **)(iVar5 + 0x30);
    if (puStack_28 != puVar7) {
      if (puStack_28 != (undefined4 *)0x0) {
        FUN_0068f950((int)puStack_28);
      }
      *(undefined4 **)(iVar5 + 0x30) = puVar2;
      if (puVar7 != (undefined4 *)0x0) {
        FUN_00690120((int)puVar7);
      }
    }
    *(int *)(iStack_24 + 0xf50) = *(int *)(iStack_24 + 0xf50) + 1;
    if (*(int *)(iStack_24 + 0xf50) != 0) {
      FUN_00634ef0(*(void **)(iStack_24 + 0x4c),0x3a8ede4);
    }
    if (puStack_28 != (undefined4 *)0x0) {
      FUN_00690120((int)puStack_28);
    }
  }
  if (piVar4 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar4 + 4))((void *)(piVar4));
  return;
}
#undef puStack_28
#undef iStack_24
#undef local_8

// FUN_006412a0 @ 0x006412a0 (SporeApp(V2).c:303543)
void FUN_006412a0(undefined4 *param_1)
{
  param_1[5] = &PTR_FUN_013ec458;
  param_1[4] = &PTR_purecall_013eb938;
  *param_1 = &PTR_LAB_01403758;
  return;
}

// SP_cSPAssetData_Init @ 0x006412c0 (SporeApp(V2).c:303554)
void SP_cSPAssetData_Init(void *this, undefined4 *param_1)
{
  if (param_1[3] != 0) {
    *(undefined4 *)((int)this + 8) = *(undefined4 *)(*(int *)(param_1[3] + 0xc) + 4);
    *(undefined4 *)((int)this + 4) = *(undefined4 *)(*(int *)(param_1[3] + 0xc) + 8);
    *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(*(int *)(param_1[3] + 0xc) + 0xc);
    return;
  }
  *(undefined4 *)((int)this + 4) = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[1];
  *(undefined4 *)((int)this + 0xc) = param_1[2];
  return;
}

// FUN_00641310 @ 0x00641310 (SporeApp(V2).c:303571)
uint FUN_00641310(void *this, int param_1)
{
  if (param_1 == -0x11c0ae92) {
    return -(uint)(this != (void *)0x10) & (uint)this;
  }
  if ((param_1 != 0x13d55dc8) && (param_1 != 0x13d6b42b)) {
    return 0;
  }
  return (int)this - 0x10;
}

// FUN_006413d0 @ 0x006413d0 (SporeApp(V2).c:303585) [vcall_this]
void FUN_006413d0(int *param_1)
{
  (**(code **)(*param_1 + 0xa4))((void *)(param_1), 0);
  (**(code **)(*param_1 + 0xa8))((void *)(param_1));
  (**(code **)(*param_1 + 0xac))((void *)(param_1), 0);
  return;
}

// FUN_00641410 @ 0x00641410 (SporeApp(V2).c:303596) [vcall_this]
undefined1 FUN_00641410(int *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
  if (iVar1 != -0x4328c177) {
    iVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
    if (iVar1 != -0x47996137) {
      iVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
      if (iVar1 != 0x37148141) {
        iVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1));
        if (iVar1 != 0x4f684a4) {
          return *(undefined1 *)((int)param_1 + 0x26);
        }
      }
    }
  }
  return 0;
}

// FUN_00641490 @ 0x00641490 (SporeApp(V2).c:303619) [ci_lift, frame, regvars, vcall_this]
uint FUN_00641490_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint unaff_ESI;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  uVar1 = FUN_00552300(param_1 + 1);
  if (uVar1 == 2) {
    uVar1 = (**(code **)(*param_1 + 0x90))((void *)(param_1), local_8);
    if (((char)uVar1 != '\0') && (uVar1 = unaff_ESI & local_8[0], uVar1 != 0xffffffff)) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffff00;
}
#undef local_8

// FUN_00641770 @ 0x00641770 (SporeApp(V2).c:303638)
undefined4 FUN_00641770(int param_1)
{
  return *(undefined4 *)(param_1 + 0x28);
}

// TestValidity_cf3000 @ 0x00641780 (SporeApp(V2).c:303646) [vcall_this]
undefined4 TestValidity_cf3000(int *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  if (iVar1 != 0) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}

// FUN_006417d0 @ 0x006417d0 (SporeApp(V2).c:303663) [regvars]
uint FUN_006417d0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  int *in_EAX;
  undefined4 *puVar2;
  
  if (*(int *)((int)this + 0x1c) != 0) {
    in_EAX = (int *)FUN_005507a0(*(int *)((int)this + 0x1c));
    if ((*in_EAX != -1) || (in_EAX[1] != -1)) {
      puVar2 = (undefined4 *)FUN_005507a0(*(int *)((int)this + 0x1c));
      *param_1 = *puVar2;
      uVar1 = puVar2[1];
      param_1[1] = uVar1;
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00641810 @ 0x00641810 (SporeApp(V2).c:303685)
undefined4 FUN_00641810(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = FUN_00414e10(*(int *)(param_1 + 0x1c));
    return uVar1;
  }
  return 0;
}

// FUN_006418e0 @ 0x006418e0 (SporeApp(V2).c:303699)
undefined4 FUN_006418e0(int param_1)
{
  longlong lVar1;
  
  if (*(int *)(param_1 + 0x1c) != 0) {
    lVar1 = FUN_005508a0(*(int *)(param_1 + 0x1c));
    if (lVar1 == -1) {
      return 1;
    }
  }
  return 0;
}

// FUN_00641900 @ 0x00641900 (SporeApp(V2).c:303715) [frame, vcall_this, vcall_this_arr]
undefined4 FUN_00641900(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int **ppiVar4;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = (int *)0x0;
  piVar1 = (int *)FUN_0067dcd0();
  piVar3 = local_10;
  if (local_10 != (int *)0x0) {
    local_10 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  local_c = *param_1;
  local_4 = param_1[2];
  ppiVar4 = &local_10;
  local_8 = 0x30bdee3;
  puVar2 = (uint *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), &local_c,ppiVar4,0,0,0,0);
  if ((char)puVar2 != '\0') {
    if (ppiVar4 == (int **)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(*(code *)(*ppiVar4)[3])((void *)(ppiVar4), 0x30bdee3);
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
    }
    FUN_005507a0((int)piVar3);
    puVar2 = (uint *)FUN_005507a0((int)piVar3);
    if ((*puVar2 & puVar2[1]) != 0xffffffff) {
      if (piVar3 != (int *)0x0) {
        puVar2 = (uint *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      if (ppiVar4 != (int **)0x0) {
        puVar2 = (uint *)(*(code *)(*ppiVar4)[1])((void *)(ppiVar4));
      }
      return CONCAT31((int3)((uint)puVar2 >> 8),1);
    }
    if (piVar3 != (int *)0x0) {
      puVar2 = (uint *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (ppiVar4 != (int **)0x0) {
    puVar2 = (uint *)(*(code *)(*ppiVar4)[1])((void *)(ppiVar4));
  }
  return (uint)puVar2 & 0xffffff00;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_006419f0 @ 0x006419f0 (SporeApp(V2).c:303772) [frame, regvars, vcall_this, vcall_this_arr]
undefined4 FUN_006419f0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  undefined3 extraout_var;
  int **ppiVar5;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = (int *)0x0;
  piVar2 = (int *)FUN_0067dcd0();
  piVar4 = local_10;
  if (local_10 != (int *)0x0) {
    local_10 = (int *)0x0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  local_c = *param_1;
  local_4 = param_1[2];
  ppiVar5 = &local_10;
  local_8 = 0x30bdee3;
  puVar3 = (uint *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), &local_c,ppiVar5,0,0,0,0);
  if ((char)puVar3 != '\0') {
    if (ppiVar5 == (int **)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(*(code *)(*ppiVar5)[3])((void *)(ppiVar5), 0x30bdee3);
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
    }
    FUN_005507a0((int)piVar4);
    puVar3 = (uint *)FUN_005507a0((int)piVar4);
    if ((*puVar3 & puVar3[1]) == 0xffffffff) {
      cVar1 = FUN_00550970((int)piVar4);
      puVar3 = (uint *)CONCAT31(extraout_var,cVar1);
      if (cVar1 != '\0') {
        if (piVar4 != (int *)0x0) {
          puVar3 = (uint *)(**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        if (ppiVar5 != (int **)0x0) {
          puVar3 = (uint *)(*(code *)(*ppiVar5)[1])((void *)(ppiVar5));
        }
        return CONCAT31((int3)((uint)puVar3 >> 8),1);
      }
    }
    if (piVar4 != (int *)0x0) {
      puVar3 = (uint *)(**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (ppiVar5 != (int **)0x0) {
    puVar3 = (uint *)(*(code *)(*ppiVar5)[1])((void *)(ppiVar5));
  }
  return (uint)puVar3 & 0xffffff00;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00641cd0 @ 0x00641cd0 (SporeApp(V2).c:303835) [frame, vcall_this, vcall_this_arr]
void FUN_00641cd0(void *this, int param_1_)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  char cVar1;
  int *piVar2;
  int *piVar3;
  int **ppiVar4;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = *(undefined4 *)((int)this + 4);
  local_4 = *(undefined4 *)((int)this + 0xc);
  local_8 = 0x30bdee3;
  local_10 = (int *)0x0;
  piVar2 = (int *)FUN_0067dcd0();
  piVar3 = local_10;
  if (param_1 == '\0') {
    if (local_10 != (int *)0x0) {
      local_10 = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    ppiVar4 = &local_10;
    cVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &local_c,ppiVar4,0,0,0,0);
    if (cVar1 != '\0') {
      if (ppiVar4 == (int **)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(*(code *)(*ppiVar4)[3])((void *)(ppiVar4), 0x30bdee3);
      }
      piVar2 = *(int **)((int)this + 0x1c);
      if (piVar3 != piVar2) {
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
        }
        *(int **)((int)this + 0x1c) = piVar3;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
    }
  }
  else {
    if (local_10 != (int *)0x0) {
      local_10 = (int *)0x0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3 = *(int **)((int)this + 0x70);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x70) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    ppiVar4 = (int **)0x0;
    cVar1 = (**(code **)(*piVar2 + 0x10))
                      ((void *)(piVar2), &local_c,(undefined4 *)((int)this + 0x70),&local_10,0,0,0,0,0);
    if (cVar1 != '\0') {
      if (ppiVar4 == (int **)0x0) {
        return;
      }
      piVar3 = (int *)(*(code *)(*ppiVar4)[3])((void *)(ppiVar4), 0x30bdee3);
      FUN_00b5f950((void *)((int)this + 0x1c),piVar3);
    }
  }
  if (ppiVar4 != (int **)0x0) {
    (*(code *)(*ppiVar4)[1])((void *)(ppiVar4));
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00641e10 @ 0x00641e10 (SporeApp(V2).c:303908) [vcall_this]
void FUN_00641e10(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_005bf0e0((undefined4 *)(param_1 + 4),(undefined4 *)(param_1 + 0x20));
  return;
}

// FUN_00641e40 @ 0x00641e40 (SporeApp(V2).c:303924) [ci_lift, frame, vcall_this, vcall_this_arr]
void FUN_00641e40_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x38);
  char param_1 = (char)param_1_;
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
#define ppiStack_38 GHIDRA_FVAR(int **, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  piVar1 = (int *)((int)this + 4);
  if (*piVar1 != 0) {
    local_c[0] = *piVar1;
    local_c[2] = *(undefined4 *)((int)this + 0xc);
    local_c[1] = 0x2d5c9af;
    local_14 = (int *)0x0;
    uStack_28 = 0x641e81;
    local_10 = this;
    piVar4 = (int *)FUN_0067dcd0();
    piVar2 = local_14;
    if (param_1 == '\0') {
      if (local_14 != (int *)0x0) {
        local_14 = (int *)0x0;
        uStack_28 = 0x641f25;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      uStack_28 = 0;
      uStack_2c = 0;
      piStack_30 = (int *)0x0;
      piStack_34 = (int *)0x0;
      ppiStack_38 = &local_14;
      cVar3 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), local_c);
      if (cVar3 == '\0') {
        piVar4 = (int *)FUN_0067dcd0();
        piVar2 = piStack_34;
        if (piStack_34 != (int *)0x0) {
          piStack_34 = (int *)0x0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        (**(code **)(*piVar4 + 0xc))((void *)(piVar4), piVar1,&piStack_34,0,0,0,0);
      }
    }
    else {
      if (local_14 != (int *)0x0) {
        local_14 = (int *)0x0;
        uStack_28 = 0x641ea0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      piVar2 = *(int **)((int)this + 0x74);
      piVar5 = (int *)((int)this + 0x74);
      if (piVar2 != (int *)0x0) {
        *piVar5 = 0;
        uStack_28 = 0x641eb3;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      uStack_28 = 0;
      uStack_2c = 0;
      piStack_30 = (int *)0x0;
      piStack_34 = (int *)0x0;
      ppiStack_38 = (int **)0x0;
      cVar3 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4), local_c,piVar5,&local_14);
      if (cVar3 == '\0') {
        piVar4 = (int *)FUN_0067dcd0();
        piVar2 = piStack_34;
        if (piStack_34 != (int *)0x0) {
          piStack_34 = (int *)0x0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        piVar2 = (int *)*piVar5;
        if (piVar2 != (int *)0x0) {
          *piVar5 = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        (**(code **)(*piVar4 + 0x10))((void *)(piVar4), piVar1,piVar5,&piStack_34,0,0,0,0,0);
      }
    }
    if (piStack_34 != (int *)0x0) {
      (**(code **)(*piStack_30 + 0xb0))((void *)(piStack_30), piStack_34);
      if (ppiStack_38 != (int **)0x0) {
        (*(code *)(*ppiStack_38)[1])((void *)(ppiStack_38));
      }
    }
  }
  return;
}
#undef ppiStack_38
#undef piStack_34
#undef piStack_30
#undef uStack_2c
#undef uStack_28
#undef local_14
#undef local_10
#undef local_c

// FUN_00641fa0 @ 0x00641fa0 (SporeApp(V2).c:304019) [regvars, vcall_this]
undefined4 FUN_00641fa0(int *param_1)
{
  uint in_EAX;
  
  if (param_1[7] != 0) {
    in_EAX = FUN_00641900(param_1 + 1);
    if ((char)in_EAX != '\0') {
      in_EAX = (**(code **)(*param_1 + 0x68))((void *)(param_1));
      if ((char)in_EAX != '\0') {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00641fd0 @ 0x00641fd0 (SporeApp(V2).c:304042) [ci_lift, frame, regvars, stackref, vcall_this]
int FUN_00641fd0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xfffffff0;
  void *this;
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  iVar3 = param_1[0xf];
  if (iVar3 == 0) {
    local_8[0] = 0xffffffff;
    local_8[1] = 0xffffffff;
    cVar1 = (**(code **)(*param_1 + 0x90))((void *)(param_1), local_8);
    if (cVar1 != '\0') {
      iVar3 = FUN_0067cb30();
      this = *(void **)(iVar3 + 0x5c);
      if (((this != (void *)0x0) && (bVar2 = FUN_00613860(this,param_1[2]), bVar2)) &&
         (uVar4 = EA_Swarm_cDistributeEffect_SetIntParams(this,piStack_c,local_8[0],(uint *)&stack0xfffffff0,'\0'),
         (char)uVar4 != '\0')) {
        return 0;
      }
    }
    iVar3 = 0;
  }
  return iVar3;
}
#undef piStack_c
#undef local_8

// FUN_00642070 @ 0x00642070 (SporeApp(V2).c:304074) [ci_lift, unknown_ret]
undefined4 FUN_00642070_ghidra(void *this, uint param_1)
{
  int iVar1;
  void *_Dst;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    if (param_1 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 4,"Editor",0);
    }
    memcpy(_Dst,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = _Dst;
    *(void **)((int)this + 4) = (void *)((int)_Dst + (*(int *)((int)this + 4) - iVar1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 4);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00642100 @ 0x00642100 (SporeApp(V2).c:304102) [ci_lift, unknown_ret]
undefined4 FUN_00642100_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = &PTR_purecall_013f1ab0;
  param_1[5] = &PTR_FUN_013ec458;
  param_1[6] = 0;
  *param_1 = &PTR_FUN_013ff648;
  param_1[4] = &PTR_FUN_01462740;
  param_1[5] = &PTR_LAB_01462730;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  *(undefined1 *)((int)param_1 + 0x26) = 0;
  param_1[10] = 0;
  param_1[0xb] = 2;
  param_1[0xf] = 0;
  puVar1 = param_1 + 0x16;
  param_1[0x14] = puVar1;
  param_1[0x11] = puVar1;
  param_1[0x10] = puVar1;
  param_1[0x12] = param_1 + 0x1b;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00642190 @ 0x00642190 (SporeApp(V2).c:304137) [ci_lift, vcall_unknown_this]
void FUN_00642190_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013ff648;
  param_1[4] = &PTR_FUN_01462740;
  param_1[5] = &PTR_LAB_01462730;
  if ((int *)param_1[0x1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d] + 4))();
  }
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
  }
  iVar1 = param_1[0x10];
  if ((iVar1 != 0) && (iVar1 != param_1[0x14])) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  FUN_006412a0(param_1);
  return;
}

// FUN_00642210 @ 0x00642210 (SporeApp(V2).c:304170)
undefined4 * FUN_00642210(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00642190(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00642230 @ 0x00642230 (SporeApp(V2).c:304182) [ci_lift, frame, vcall_this]
void FUN_00642230_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
  int *this_00;
  void *_Dst;
  undefined4 *puVar1;
  bool bVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  void *pvVar7;
  int *piVar8;
  int *this_01;
  uint uVar9;
  int iVar10;
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define auStack_24 GHIDRA_FARR(uint, [4], 0x24)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  *(undefined4 *)((int)this + 0x2c) = 2;
  pvVar7 = *(void **)((int)this + 0x44);
  _Dst = *(void **)((int)this + 0x40);
  this_00 = (int *)((int)this + 0x40);
  memcpy(_Dst,pvVar7,0);
  *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + ((int)pvVar7 - (int)_Dst >> 2) * -4;
  this_01 = (int *)0x0;
  if (param_1 == (int *)0x0) {
    local_28 = (int *)0x0;
  }
  else {
    puVar4 = (undefined4 *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x670da17);
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)((void *)(puVar4));
    }
    this_01 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x3c609f8);
    uVar9 = 0;
    if (this_01 != (int *)0x0) {
      (**(code **)*this_01)((void *)(this_01));
    }
    if (local_28 == (int *)0x0) {
      if (this_01 != (int *)0x0) {
        *(int *)((int)this + 0x28) = this_01[6];
        FUN_004babe0(this_01,auStack_24);
        bVar2 = FUN_004f3d60();
        *(bool *)((int)this + 0x25) = bVar2;
        bVar2 = FUN_004f3d60();
        *(bool *)((int)this + 0x24) = bVar2;
        bVar2 = FUN_004f3d60();
        *(bool *)((int)this + 0x26) = bVar2;
        iStack_14 = 0;
        iStack_10 = 0;
        uStack_c = 0;
        cVar3 = FUN_004f5720((int)this_01,&iStack_14);
        iVar10 = iStack_14;
        if ((cVar3 != '\0') &&
           (FUN_00642070(this_00,iStack_10 - iStack_14 >> 2), iVar10 = iStack_14,
           iStack_10 - iStack_14 >> 2 != 0)) {
          do {
            puVar1 = *(undefined4 **)((int)this + 0x44);
            puVar4 = (undefined4 *)(iVar10 + uVar9 * 4);
            if (puVar1 < *(undefined4 **)((int)this + 0x48)) {
              *(undefined4 **)((int)this + 0x44) = puVar1 + 1;
              if (puVar1 != (undefined4 *)0x0) {
                *puVar1 = *puVar4;
                iVar10 = iStack_14;
              }
            }
            else {
              sym_1_DoInsertValue_3ab9d0(this_00,puVar1,puVar4);
              iVar10 = iStack_14;
            }
            uVar9 = uVar9 + 1;
          } while (uVar9 < (uint)(iStack_10 - iVar10 >> 2));
        }
        if ((iVar10 != 0) && (*(int *)(iVar10 + -4) != 0)) {
          FUN_00f47380(iVar10);
        }
      }
    }
    else {
      piVar5 = (int *)FUN_005507a0((int)local_28);
      iVar10 = *piVar5;
      iVar6 = FUN_005507a0((int)local_28);
      iVar6 = *(int *)(iVar6 + 4);
      for (; iVar10 != iVar6; iVar10 = iVar10 + 0xc) {
        (**(code **)(*(int *)this + 0xb4))((void *)(this), iVar10);
      }
    }
  }
  piVar5 = (int *)((int)this + 0x6c);
  *piVar5 = 0;
  iVar10 = FUN_0067dea0();
  if ((iVar10 != 0) && (uVar9 = 0, *(int *)((int)this + 0x44) - *this_00 >> 2 != 0)) {
    do {
      iVar10 = *(int *)(*this_00 + uVar9 * 4);
      pvVar7 = (void *)FUN_0067dea0();
      iVar10 = SP_cPackManager_GetPackInfoForID(pvVar7,iVar10);
      if (iVar10 != 0) {
        piVar8 = (int *)(iVar10 + 4);
        if (*(int *)(iVar10 + 4) < *piVar5) {
          piVar8 = piVar5;
        }
        *piVar5 = *piVar8;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)(*(int *)((int)this + 0x44) - *this_00 >> 2));
  }
  if (this_01 != (int *)0x0) {
    (**(code **)(*this_01 + 4))((void *)(this_01));
  }
  if (local_28 != (int *)0x0) {
    (**(code **)(*local_28 + 4))((void *)(local_28));
  }
  return;
}
#undef local_28
#undef auStack_24
#undef iStack_14
#undef iStack_10
#undef uStack_c

// Ctl_HandleMessage @ 0x00642530 (SporeApp(V2).c:304303)
void Ctl_HandleMessage(void *this, uint *param_1)
{
  uint uVar1;
  
  uVar1 = *param_1;
  if (uVar1 < 0x429d47f) {
    if (uVar1 < 0x429d47c) {
      if (uVar1 < 0x2f05c60) {
        if (uVar1 != 0x2f05c5f) {
          if (uVar1 == 0x2dc9d1e) {
            if (param_1[1] != 0x2e1a75d) {
              return;
            }
            *(uint *)((int)this + 0x28) = param_1[2];
            return;
          }
          if (uVar1 < 0x2f05c58) {
            return;
          }
          if (0x2f05c59 < uVar1) {
            return;
          }
        }
      }
      else if (uVar1 != 0x3fea1a0) {
        return;
      }
      if (param_1[1] == 0x2e1a7ff) {
        if (*(int *)((int)this + 0x2c) == 2) {
          *(undefined4 *)((int)this + 0x2c) = 0;
          *(undefined4 *)((int)this + 0x30) = 0;
          *(undefined4 *)((int)this + 0x34) = 0xbf800000;
          *(undefined4 *)((int)this + 0x38) = 0xbf800000;
        }
        else if (*(int *)((int)this + 0x2c) != 0) {
          return;
        }
        if ((*param_1 == 0x2f05c58) && (0.0 < (float)param_1[2])) {
          *(uint *)((int)this + 0x30) = *(uint *)((int)this + 0x30) | 2;
        }
        if ((*param_1 == 0x2f05c59) && (0.0 < (float)param_1[2])) {
          *(uint *)((int)this + 0x30) = *(uint *)((int)this + 0x30) | 1;
        }
        if (*param_1 == 0x3fea1a0) {
          *(uint *)((int)this + 0x34) = param_1[2];
        }
        if (*param_1 == 0x2f05c5f) {
          *(uint *)((int)this + 0x38) = param_1[2];
          return;
        }
      }
    }
    else if (param_1[1] == 0x2e1a7ff) {
      if (*(int *)((int)this + 0x2c) == 2) {
        *(undefined4 *)((int)this + 0x2c) = 1;
        *(undefined4 *)((int)this + 0x30) = 0xbf800000;
        *(undefined4 *)((int)this + 0x34) = 0xbf800000;
        *(undefined4 *)((int)this + 0x38) = 0xbf800000;
      }
      else if (*(int *)((int)this + 0x2c) != 1) {
        return;
      }
      if (*param_1 == 0x429d47c) {
        *(uint *)((int)this + 0x30) = param_1[2];
      }
      if (*param_1 == 0x429d47d) {
        *(uint *)((int)this + 0x34) = param_1[2];
      }
      if (*param_1 == 0x429d47e) {
        *(uint *)((int)this + 0x38) = param_1[2];
        return;
      }
    }
  }
  else if (uVar1 < 0x17a1c72e) {
    if (uVar1 == 0x17a1c72d) {
      if (param_1[1] == 0x2e1a75d) {
        FUN_005965b0((void *)((int)this + 0x40),param_1 + 2);
        return;
      }
    }
    else if (uVar1 == 0x665f917) {
      if (param_1[1] == 0x2e1a75d) {
        *(bool *)((int)this + 0x25) = param_1[2] == 1;
        return;
      }
    }
    else if ((uVar1 == 0x67b82d8) && (param_1[1] == 0x2e1a75d)) {
      *(bool *)((int)this + 0x26) = param_1[2] == 1;
      return;
    }
  }
  else if ((uVar1 == 0x54a32960) && (param_1[1] == 0x2e1a75d)) {
    *(bool *)((int)this + 0x24) = param_1[2] == 1;
  }
  return;
}

// Hub_GetEventIDs @ 0x00642700 (SporeApp(V2).c:304404) [frame, regvars]
undefined4 Hub_GetEventIDs(void *this, void *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *this_00;
  uint in_EAX;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int *)((int)this + 8) != 0x2b978c46) {
    return in_EAX & 0xffffff00;
  }
  puVar1 = (undefined4 *)((int)this + 4);
  local_4 = this;
  local_4 = (void *)SP_W1G2_55_FindModelPart(puVar1,-0x5bd98cf5);
  this_00 = param_1;
  puVar2 = *(undefined4 **)((int)param_1 + 4);
  if (puVar2 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar2 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = local_4;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(param_1,puVar2,&local_4);
  }
  param_1 = (void *)SP_W1G2_55_FindModelPart(puVar1,-0x52a9f7f4);
  puVar2 = *(undefined4 **)((int)this_00 + 4);
  if (puVar2 < *(undefined4 **)((int)this_00 + 8)) {
    *(undefined4 **)((int)this_00 + 4) = puVar2 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = param_1;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(this_00,puVar2,&param_1);
  }
  param_1 = (void *)SP_W1G2_55_FindModelPart(puVar1,-0x8e05cef);
  puVar2 = *(undefined4 **)((int)this_00 + 4);
  if (puVar2 < *(undefined4 **)((int)this_00 + 8)) {
    *(undefined4 **)((int)this_00 + 4) = puVar2 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = param_1;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(this_00,puVar2,&param_1);
  }
  param_1 = (void *)SP_W1G2_55_FindModelPart(puVar1,-0x414ad735);
  puVar2 = *(undefined4 **)((int)this_00 + 4);
  if (puVar2 < *(undefined4 **)((int)this_00 + 8)) {
    *(undefined4 **)((int)this_00 + 4) = puVar2 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = param_1;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(this_00,puVar2,&param_1);
  }
  param_1 = (void *)SP_W1G2_55_FindModelPart(puVar1,0x2db6dad3);
  puVar1 = *(undefined4 **)((int)this_00 + 4);
  if (puVar1 < *(undefined4 **)((int)this_00 + 8)) {
    *(undefined4 **)((int)this_00 + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  else {
    param_1 = (void *)eastl_sp_vector_allocator_DoInsertValue_012f30(this_00,puVar1,&param_1);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}
#undef local_4

// Reg_Init @ 0x00642860 (SporeApp(V2).c:304480) [vcall_this]
void Reg_Init(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 4;
  }
  piVar1 = (int *)SP_MessageServer();
  *(int **)(param_1 + 100) = piVar1;
  *(int *)(param_1 + 0x68) = iVar2;
  *(undefined **)(param_1 + 0x6c) = &DAT_013ff74c;
  *(undefined4 *)(param_1 + 0x70) = 1;
  *(undefined4 *)(param_1 + 0x74) = 0;
  if ((piVar1 != (int *)0x0) && (iVar2 != 0)) {
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), iVar2,0x4249453);
  }
  return;
}

// FUN_006428b0 @ 0x006428b0 (SporeApp(V2).c:304506)
undefined1 FUN_006428b0(int param_1)
{
  return *(undefined1 *)(param_1 + 0xa10);
}

// SP_cSPAssetData_operator @ 0x006428c0 (SporeApp(V2).c:304514) [vcall_this]
int * SP_cSPAssetData_operator(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (param_1 != iVar1) {
    if (param_1 != 0) {
      (*(code *)**(undefined4 **)(param_1 + 0x10))((void *)(param_1 + 0x10));
    }
    *(int *)this = param_1;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x10) + 4))((void *)(iVar1 + 0x10));
    }
  }
  return this;
}

// FUN_00642900 @ 0x00642900 (SporeApp(V2).c:304534)
int FUN_00642900(int param_1)
{
  return *(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 4;
}

// Hub_IsEmpty @ 0x00642910 (SporeApp(V2).c:304542)
undefined4 Hub_IsEmpty(int param_1)
{
  if ((*(int *)(param_1 + 0x78) == *(int *)(param_1 + 0x7c)) &&
     (*(int **)(param_1 + 0x8c) == (int *)(param_1 + 0x8c))) {
    return 1;
  }
  return 0;
}

// SP_cSPAssetData_operator_cfe0f0 @ 0x00642930 (SporeApp(V2).c:304554) [vcall_this]
int * SP_cSPAssetData_operator_cfe0f0(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = *(int *)this;
  if (iVar1 != iVar2) {
    if (iVar1 != 0) {
      (*(code *)**(undefined4 **)(iVar1 + 0x10))((void *)(iVar1 + 0x10));
    }
    *(int *)this = iVar1;
    if (iVar2 != 0) {
      (**(code **)(*(int *)(iVar2 + 0x10) + 4))((void *)(iVar2 + 0x10));
    }
  }
  return this;
}

// FUN_00642970 @ 0x00642970 (SporeApp(V2).c:304576)
int * FUN_00642970(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 << 4,"Editor",0);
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

// AllocKVNode @ 0x006429d0 (SporeApp(V2).c:304596) [vcall_this]
int AllocKVNode(undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = DoAllocateBuckets_e68c90(0x20,"Editor",0);
  if ((undefined4 *)(iVar2 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar2 + 0x10) = *param_1;
    *(undefined4 *)(iVar2 + 0x14) = param_1[1];
    *(undefined4 *)(iVar2 + 0x18) = param_1[2];
    iVar1 = param_1[3];
    *(int *)(iVar2 + 0x1c) = iVar1;
    if (iVar1 != 0) {
      (*(code *)**(undefined4 **)(iVar1 + 0x10))((void *)(iVar1 + 0x10));
    }
  }
  return iVar2;
}

// FUN_00642a30 @ 0x00642a30 (SporeApp(V2).c:304618)
void FUN_00642a30(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  bool bVar3;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    bVar3 = *param_3 < (uint)param_2[4];
    if ((*param_3 == param_2[4]) &&
       (bVar3 = param_3[2] < (uint)param_2[6], param_3[2] == param_2[6])) {
      bVar3 = param_3[1] < (uint)param_2[5];
    }
    if (!bVar3) {
      iVar2 = 1;
      goto LAB_00642a75;
    }
  }
  iVar2 = 0;
LAB_00642a75: ;
  piVar1 = (int *)AllocKVNode(param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_00642aa0 @ 0x00642aa0 (SporeApp(V2).c:304648)
undefined4 * FUN_00642aa0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 4,"Editor",0);
  }
  FUN_007f1890(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_00642b00 @ 0x00642b00 (SporeApp(V2).c:304665)
undefined4 * FUN_00642b00(void *this, undefined4 *param_1, uint *param_2)
{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  
  puVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar6 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      bVar6 = *param_2 < (uint)piVar3[4];
      if ((*param_2 == piVar3[4]) && (bVar6 = param_2[2] < (uint)piVar3[6], param_2[2] == piVar3[6])
         ) {
        bVar6 = param_2[1] < (uint)piVar3[5];
      }
      if (bVar6) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar3;
  if (bVar6) {
    if (piVar3 == *(int **)((int)this + 8)) {
      FUN_00642a30(this,&param_2,piVar3,param_2,'\0');
      *param_1 = param_2;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  uVar1 = *puVar2;
  bVar6 = (uint)piVar4[4] < uVar1;
  if ((piVar4[4] == uVar1) && (bVar6 = (uint)piVar4[6] < puVar2[2], piVar4[6] == puVar2[2])) {
    bVar6 = (uint)piVar4[5] < puVar2[1];
  }
  if (!bVar6) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  if (piVar3 != (int *)((int)this + 4)) {
    bVar6 = uVar1 < (uint)piVar3[4];
    if ((uVar1 == piVar3[4]) && (bVar6 = puVar2[2] < (uint)piVar3[6], puVar2[2] == piVar3[6])) {
      bVar6 = puVar2[1] < (uint)piVar3[5];
    }
    if (!bVar6) {
      iVar5 = 1;
      goto LAB_00642bce;
    }
  }
  iVar5 = 0;
LAB_00642bce: ;
  piVar4 = (int *)AllocKVNode(puVar2);
  eastl_RBTreeInsert(piVar4,piVar3,(undefined4 *)((int)this + 4),iVar5);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar4;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// Hub_FindA @ 0x00642c10 (SporeApp(V2).c:304737) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00642c10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int *piVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_1;
  piVar1 = (int *)sym_1_find_5c3d00((void *)(param_1 + 0x10),&local_4,(uint *)&stack0x00000004);
  if (*piVar1 != param_1 + 0x14) {
    return *(undefined4 *)(*piVar1 + 0x14);
  }
  return 0;
}
#undef local_4

// Hub_FindB @ 0x00642c40 (SporeApp(V2).c:304753) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00642c40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  int *piVar1;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = param_1;
  piVar1 = (int *)sym_1_find_5c3d00((void *)(param_1 + 0x2c),&local_4,(uint *)&stack0x00000004);
  if (*piVar1 != param_1 + 0x30) {
    return *(undefined4 *)(*piVar1 + 0x14);
  }
  return 0;
}
#undef local_4

// FUN_00642c70 @ 0x00642c70 (SporeApp(V2).c:304769) [ci_lift, unknown_ret]
undefined4 FUN_00642c70_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 4,"Editor",0);
    }
    do_move_start_1c1e80(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + (*(int *)((int)this + 4) - iVar1 >> 4) * 4;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 4;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00642d00 @ 0x00642d00 (SporeApp(V2).c:304797) [vcall_this]
void FUN_00642d00(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00642d00((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if (param_1[7] != 0) {
      (**(code **)(*(int *)(param_1[7] + 0x10) + 4))((void *)(param_1[7] + 0x10));
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_00642d50 @ 0x00642d50 (SporeApp(V2).c:304816)
undefined4 * FUN_00642d50(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = param_1;
  FUN_00642970(this,param_1[1] - *param_1 >> 4);
  FUN_007f1890(&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(undefined4 **)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00642da0 @ 0x00642da0 (SporeApp(V2).c:304830) [vcall_this]
void FUN_00642da0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    if (puVar2[5] != 0) {
      (**(code **)(*(int *)(puVar2[5] + 0x10) + 4))((void *)(puVar2[5] + 0x10));
    }
    *puVar2 = param_1[2];
    param_1[2] = puVar2;
    puVar2 = puVar1;
  }
  return;
}

// FUN_00642de0 @ 0x00642de0 (SporeApp(V2).c:304851)
int * FUN_00642de0(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  piVar4 = param_1;
  if (param_1 != this) {
    puVar5 = (undefined4 *)*param_1;
    puVar1 = *(undefined4 **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar7 = (int)puVar2 - (int)puVar5 >> 4;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 4) < uVar7) {
      puVar5 = FUN_00642aa0(uVar7,puVar5,puVar2);
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(undefined4 **)((int)this + 4) = puVar5 + uVar7 * 4;
      *(undefined4 **)this = puVar5;
      *(undefined4 **)((int)this + 8) = puVar5 + uVar7 * 4;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)puVar1 >> 4;
    if (uVar6 < uVar7) {
      sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar5,puVar5 + uVar6 * 4,puVar1);
      FUN_007f1890(&param_1,(undefined4 *)
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this >> 4) * 0x10 +
                            *piVar4),(undefined4 *)piVar4[1],*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = uVar7 * 0x10 + *(int *)this;
      return this;
    }
    sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar5,puVar2,puVar1);
    *(uint *)((int)this + 4) = uVar7 * 0x10 + *(int *)this;
  }
  return this;
}

// FUN_00642ec0 @ 0x00642ec0 (SporeApp(V2).c:304896) [frame]
void FUN_00642ec0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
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
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 << 4,"Editor",0);
    }
    puVar4 = (undefined4 *)do_move_start_1c1e80(*(undefined4 **)this,param_1,puVar3);
    FUN_0088f820(puVar4,uVar1,param_3);
    uVar5 = do_move_start_1c1e80(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar1 * 4);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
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

// Hub_PendingCount @ 0x00643060 (SporeApp(V2).c:304971)
int Hub_PendingCount(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  for (puVar1 = *(undefined4 **)(param_1 + 0x8c); puVar1 != (undefined4 *)(param_1 + 0x8c);
      puVar1 = (undefined4 *)*puVar1) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}

// KTree_erase @ 0x00643080 (SporeApp(V2).c:304987) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00643080_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar1 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  if (param_2[7] != 0) {
    (**(code **)(*(int *)(param_2[7] + 0x10) + 4))((void *)(param_2[7] + 0x10));
  }
  FUN_00f47380((int)param_2);
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// PoolList_erase @ 0x006430d0 (SporeApp(V2).c:305005) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_006430d0_ghidra(void *this, int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_2;
  piVar2 = *(int **)(iVar1 + 4);
  *(int *)piVar2[1] = *piVar2;
  *(int *)(*piVar2 + 4) = piVar2[1];
  if (piVar2[5] != 0) {
    (**(code **)(*(int *)(piVar2[5] + 0x10) + 4))((void *)(piVar2[5] + 0x10));
  }
  *piVar2 = *(int *)((int)this + 8);
  *(int **)((int)this + 8) = piVar2;
  *param_1 = iVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00643120 @ 0x00643120 (SporeApp(V2).c:305026) [frame]
void FUN_00643120(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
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
  }
  else {
    FUN_00642d50(local_14,this);
    FUN_00642de0(this,param_1);
    FUN_00642de0(param_1,local_14);
    if ((local_14[0] != 0) && (*(int *)(local_14[0] + -4) != 0)) {
      FUN_00f47380(local_14[0]);
      return;
    }
  }
  return;
}
#undef local_14

// FUN_006431b0 @ 0x006431b0 (SporeApp(V2).c:305059) [ci_lift, unknown_ret]
undefined4 FUN_006431b0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 4;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-4];
      puVar3[1] = puVar3[-3];
      puVar3[2] = puVar3[-2];
      puVar3[3] = puVar3[-1];
    }
    do_copy_c7ead0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return GHIDRA_UNKNOWN_RET;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 4;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_0064325a;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 << 4,"Editor",0);
LAB_0064325a: ;
  puVar4 = (undefined4 *)do_move_start_1c1e80(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[3] = param_2[3];
  }
  uVar5 = do_move_start_1c1e80(param_1,*(undefined4 **)((int)this + 4),puVar4 + 4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 4;
  *(undefined4 **)this = puVar3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006432d0 @ 0x006432d0 (SporeApp(V2).c:305121) [frame]
undefined4 * FUN_006432d0(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_00579b50(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_00579b50(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_00579b50(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00579bd0(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_006433a0 @ 0x006433a0 (SporeApp(V2).c:305152) [frame]
undefined4 * FUN_006433a0(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar2 = *(int **)((int)this + 4);
  if ((param_2 == piVar2) || (param_2 == (int *)((int)this + 4))) {
    if (*(int *)((int)this + 0x14) != 0) {
      bVar4 = (uint)piVar2[4] < *param_3;
      if ((piVar2[4] == *param_3) && (bVar4 = (uint)piVar2[6] < param_3[2], piVar2[6] == param_3[2])
         ) {
        bVar4 = (uint)piVar2[5] < param_3[1];
      }
      if (bVar4) {
        FUN_00642a30(this,param_1,piVar2,param_3,'\0');
        return param_1;
      }
    }
    FUN_00642b00(this,local_8,param_3);
    *param_1 = local_8[0];
    return param_1;
  }
  piVar2 = eastl_RBTreeIncrement(param_2);
  uVar1 = *param_3;
  bVar4 = (uint)param_2[4] < uVar1;
  if ((param_2[4] == uVar1) && (bVar4 = (uint)param_2[6] < param_3[2], param_2[6] == param_3[2])) {
    bVar4 = (uint)param_2[5] < param_3[1];
  }
  if (bVar4) {
    bVar4 = uVar1 < (uint)piVar2[4];
    if ((uVar1 == piVar2[4]) && (bVar4 = param_3[2] < (uint)piVar2[6], param_3[2] == piVar2[6])) {
      bVar4 = param_3[1] < (uint)piVar2[5];
    }
    if (bVar4) {
      if (*param_2 != 0) {
        piVar3 = (int *)AllocKVNode(param_3);
        eastl_RBTreeInsert(piVar3,piVar2,(undefined4 *)((int)this + 4),0);
        *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
        *param_1 = piVar3;
        return param_1;
      }
      FUN_00642a30(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00642b00(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00643500 @ 0x00643500 (SporeApp(V2).c:305208) [frame, regvars, vcall_this]
uint FUN_00643500(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int *this_00;
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *in_EAX;
  uint uVar4;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (param_1 == (int *)0x4249453) {
    local_4 = *(int *)(param_2 + 0x10);
    iVar1 = *(int *)(param_2 + 8);
    local_c = *(uint *)(param_2 + 0x18);
    local_8 = iVar1;
    FUN_00a21dc0((void *)((int)this + 0xa10),(int *)&param_1,&local_c);
    if (param_1 != (int *)((int)this + 0xa14)) {
      uVar4 = KTree_erase((void *)((int)this + 0xa10),&param_1,param_1);
      return uVar4 & 0xffffff00;
    }
    this_00 = (int *)((int)this + 0x88);
    in_EAX = param_1;
    for (piVar2 = (int *)*this_00; piVar2 != this_00; piVar2 = (int *)*piVar2) {
      piVar3 = (int *)piVar2[5];
      if ((((piVar3 != (int *)0x0) && (piVar2[2] == local_c)) && (piVar2[3] == iVar1)) &&
         (piVar2[4] == local_4)) {
        (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
        in_EAX = (int *)PoolList_erase(this_00,(int *)&param_1,piVar2);
      }
    }
  }
  return (uint)in_EAX & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_006435e0 @ 0x006435e0 (SporeApp(V2).c:305248) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_006435e0_ghidra(void *this, uint *param_1)
{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  uint *puVar5;
  
  puVar5 = param_1;
  FUN_00a21dc0((void *)((int)this + 0x48),(int *)&param_1,param_1);
  puVar4 = param_1;
  if (param_1 != (uint *)((int)this + 0x4c)) {
    (**(code **)(*(int *)param_1[7] + 8))();
    *(int *)((int)this + 0x5c) = *(int *)((int)this + 0x5c) + -1;
    eastl_RBTreeIncrement((int *)puVar4);
    RBTreeErase((int *)puVar4,(int *)((int)this + 0x4c));
    if (puVar4[7] != 0) {
      (**(code **)(*(int *)(puVar4[7] + 0x10) + 4))((void *)(puVar4[7] + 0x10));
    }
    FUN_00f47380((int)puVar4);
    return;
  }
  piVar1 = *(int **)((int)this + 0x8c);
  while( true ) {
    if (piVar1 == (int *)((int)this + 0x8c)) {
      puVar4 = *(uint **)((int)this + 0x78);
      puVar3 = *(uint **)((int)this + 0x7c);
      if (puVar4 != puVar3) {
        while (((*puVar4 != *puVar5 || (puVar4[1] != puVar5[1])) || (puVar4[2] != puVar5[2]))) {
          puVar4 = puVar4 + 4;
          if (puVar4 == puVar3) {
            return;
          }
        }
        puVar5 = puVar4 + 4;
        if (puVar5 < puVar3) {
          do {
            *puVar4 = *puVar5;
            puVar4[1] = puVar5[1];
            puVar4[2] = puVar5[2];
            puVar4[3] = puVar5[3];
            puVar5 = puVar5 + 4;
            puVar4 = puVar4 + 4;
          } while (puVar5 != puVar3);
        }
        *(int *)((int)this + 0x7c) = *(int *)((int)this + 0x7c) + -0x10;
      }
      return;
    }
    piVar2 = (int *)piVar1[5];
    if (((piVar2 != (int *)0x0) && (piVar1[2] == *puVar5)) &&
       ((piVar1[3] == puVar5[1] && (piVar1[4] == puVar5[2])))) break;
    piVar1 = (int *)*piVar1;
  }
  (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
  (**(code **)(*piVar2 + 8))((void *)(piVar2));
  piVar1 = *(int **)(*piVar1 + 4);
  *(int *)piVar1[1] = *piVar1;
  *(int *)(*piVar1 + 4) = piVar1[1];
  if (piVar1[5] != 0) {
    (**(code **)(*(int *)(piVar1[5] + 0x10) + 4))((void *)(piVar1[5] + 0x10));
  }
  *piVar1 = *(int *)((int)this + 0x94);
  *(int **)((int)this + 0x94) = piVar1;
  return;
}

// FUN_00643740 @ 0x00643740 (SporeApp(V2).c:305318) [frame]
undefined4 * FUN_00643740(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0;
  eastl_fixed_pool_base_init(&local_4,(int)(param_1 + 3),0x960,0x18,4);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  eastl_fixed_pool_base_init(param_1 + 2,local_4,0x960,0x18,4);
  *param_1 = param_1;
  param_1[1] = param_1;
  return param_1;
}
#undef local_4

// VecT_push_back @ 0x00643790 (SporeApp(V2).c:305336)
void VecT_push_back(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      return;
    }
  }
  else {
    FUN_006431b0(this,puVar1,param_1);
  }
  return;
}

// VecT_resize @ 0x006437d0 (SporeApp(V2).c:305360) [frame]
void VecT_resize(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar3 = (int)puVar1 - *(int *)this >> 4;
  if (uVar3 < param_1) {
    local_10 = 0;
    local_c = 0;
    local_8 = 0;
    FUN_00642ec0(this,puVar1,param_1 - uVar3,&local_10);
    return;
  }
  puVar2 = (undefined4 *)(param_1 * 0x10 + *(int *)this);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1,puVar1,puVar2);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar1 - (int)puVar2 >> 4) * -0x10;
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00643840 @ 0x00643840 (SporeApp(V2).c:305387)
undefined4 * FUN_00643840(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_013ff768;
  param_1[1] = &PTR_LAB_013ff760;
  param_1[2] = &PTR_LAB_013ff750;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  puVar1 = param_1 + 5;
  *puVar1 = puVar1;
  param_1[6] = puVar1;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[0x10] = 0;
  puVar1 = param_1 + 0xc;
  *puVar1 = puVar1;
  param_1[0xd] = puVar1;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  puVar1 = param_1 + 0x13;
  *puVar1 = puVar1;
  param_1[0x14] = puVar1;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  FUN_00643740(param_1 + 0x23);
  *(undefined1 *)(param_1 + 0x284) = 0;
  puVar1 = param_1 + 0x286;
  param_1[0x287] = 0;
  param_1[0x288] = 0;
  param_1[0x289] = 0;
  param_1[0x287] = puVar1;
  *puVar1 = puVar1;
  param_1[0x288] = 0;
  *(undefined1 *)(param_1 + 0x289) = 0;
  param_1[0x28a] = 0;
  return param_1;
}

// FUN_00643940 @ 0x00643940 (SporeApp(V2).c:305451) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00643940_ghidra(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  for (piVar5 = *(int **)(param_1 + 0x50); piVar5 != (int *)(param_1 + 0x4c);
      piVar5 = eastl_RBTreeIncrement(piVar5)) {
    (**(code **)(*(int *)piVar5[7] + 8))();
  }
  FUN_00642d00(*(undefined4 **)(param_1 + 0x54));
  iVar1 = param_1 + 0x4c;
  *(int *)(param_1 + 0x50) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  puVar2 = (undefined4 *)(param_1 + 0x8c);
  for (puVar3 = *(undefined4 **)(param_1 + 0x8c); puVar3 != puVar2; puVar3 = (undefined4 *)*puVar3)
  {
    piVar5 = (int *)puVar3[5];
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  puVar3 = (undefined4 *)*puVar2;
  while (puVar3 != puVar2) {
    puVar4 = (undefined4 *)*puVar3;
    if (puVar3[5] != 0) {
      (**(code **)(*(int *)(puVar3[5] + 0x10) + 4))((void *)(puVar3[5] + 0x10));
    }
    *puVar3 = *(undefined4 *)(param_1 + 0x94);
    *(undefined4 **)(param_1 + 0x94) = puVar3;
    puVar3 = puVar4;
  }
  *puVar2 = puVar2;
  *(undefined4 **)(param_1 + 0x90) = puVar2;
  *(int *)(param_1 + 0x7c) =
       *(int *)(param_1 + 0x7c) + (*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 4) * -0x10
  ;
  return;
}

// FUN_00643a40 @ 0x00643a40 (SporeApp(V2).c:305500) [frame]
int * FUN_00643a40(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_8[0] = *param_1;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_8[1] = 0;
  FUN_006432d0(this,&param_1,piVar4,local_8);
  return (int *)(param_1 + 5);
}
#undef local_8
