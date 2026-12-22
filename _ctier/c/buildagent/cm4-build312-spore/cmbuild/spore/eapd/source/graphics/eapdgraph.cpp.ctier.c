/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a4d340 @ 0x00a4d340 (SporeApp(V2).c:1016036) [ci_lift]
void FUN_00a4d340_ghidra(int param_1, int *param_2)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  param_2[1] = 0;
  iVar3 = *(int *)(param_1 + 0x28);
  if (iVar3 == 0) {
    *(int **)(param_1 + 0x28) = param_2;
  }
  else {
    for (iVar1 = *(int *)(iVar3 + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      iVar3 = iVar1;
    }
    *(int **)(iVar3 + 4) = param_2;
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    uVar2 = pd_checkobject(param_2);
    if (uVar2 != 0) {
      rtext_new(param_1,uVar2);
    }
    if ((((*(int *)(param_1 + 0x60) != 0) && ((*(uint *)(param_1 + 0x78) & 0x100) != 0)) &&
        (-1 < (char)*(uint *)(param_1 + 0x78))) && (uVar2 = pd_checkobject(param_2), uVar2 != 0)) {
      *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 0x80;
      FUN_00a4a9a0(param_1,1);
    }
  }
  iVar3 = FUN_00a4ab40(param_1);
  if (iVar3 != 0) {
    FUN_00a4c6d0(param_2);
  }
  return;
}

// FUN_00a4d3e0 @ 0x00a4d3e0 (SporeApp(V2).c:1016074)
void FUN_00a4d3e0(int param_1, int param_2)
{
  int *piVar1;
  
  if ((*(int *)(param_1 + 0x60) != 0) && (*(int *)(*(int *)(param_1 + 0x60) + 0xc) != 0)) {
    piVar1 = (int *)FUN_00a4efb0(param_1,param_2);
    if (piVar1 != (int *)0x0) {
      FUN_00a4ee20(piVar1);
    }
  }
  return;
}

// glist_getcanvas @ 0x00a4d410 (SporeApp(V2).c:1016090) [ci_lift, unknown_ret]
undefined4 glist_getcanvas_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x2c);
  while (((iVar1 = iVar2, iVar1 != 0 && ((*(uint *)(param_1 + 0x78) & 1) == 0)) &&
         ((*(uint *)(param_1 + 0x78) & 0x100) != 0))) {
    iVar2 = *(int *)(iVar1 + 0x2c);
    param_1 = iVar1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a4d440 @ 0x00a4d440 (SporeApp(V2).c:1016107) [ci_lift]
void FUN_00a4d440_ghidra(int *param_1, int param_2)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  
  iVar1 = param_1[0xb];
  if (iVar1 != 0) {
    iVar3 = FUN_00a4ab40(iVar1);
    if ((iVar3 != 0) && ((*(byte *)(iVar1 + 0x78) & 0x40) == 0)) {
      iVar3 = glist_istoplevel(iVar1);
      if (iVar3 != 0) {
        bVar2 = true;
        goto LAB_00a4d478;
      }
    }
  }
  bVar2 = false;
LAB_00a4d478: ;
  if (iVar1 != 0) {
    FUN_00a4b2f0(iVar1,param_1,param_2,0);
  }
  if (bVar2) {
    FUN_00a4c6d0(param_1);
  }
  FUN_00a49990(param_2);
  if (bVar2) {
    FUN_00a4c6d0(param_1);
    FUN_00a4b1c0(param_1[0xb],(int)param_1);
  }
  return;
}

// FUN_00a4d4d0 @ 0x00a4d4d0 (SporeApp(V2).c:1016143)
void FUN_00a4d4d0(int param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_14;
  
  piVar4 = *(int **)(param_1 + 0x28);
  iVar6 = 0;
  if (piVar4 != (int *)0x0) {
    do {
      if (*piVar4 == DAT_0167582c) {
        iVar6 = iVar6 + 1;
      }
      piVar4 = (int *)piVar4[1];
    } while (piVar4 != (int *)0x0);
    if (1 < iVar6) {
      piVar2 = getbytes(iVar6 * 4,"EAPd/t_gobj*");
      piVar3 = piVar2;
      for (piVar4 = *(int **)(param_1 + 0x28); iVar1 = iVar6, piVar4 != (int *)0x0;
          piVar4 = (int *)piVar4[1]) {
        if (*piVar4 == DAT_0167582c) {
          *piVar3 = (int)piVar4;
          piVar3 = piVar3 + 1;
        }
      }
      while (iVar1 != 0) {
        iVar5 = -0x7fffffff;
        piVar4 = (int *)0x0;
        piVar3 = piVar2;
        iVar7 = iVar6;
        do {
          iVar7 = iVar7 + -1;
          if (((int *)*piVar3 != (int *)0x0) && (FUN_00a4c630((int *)*piVar3), iVar5 < local_14)) {
            piVar4 = piVar3;
            iVar5 = local_14;
          }
          piVar3 = piVar3 + 1;
        } while (iVar7 != 0);
        if (piVar4 == (int *)0x0) break;
        iVar5 = *piVar4;
        *piVar4 = 0;
        iVar5 = FUN_00a617b0(iVar5);
        obj_moveinletfirst(param_1,iVar5);
        iVar1 = iVar1 + -1;
      }
      FUN_00a49650(piVar2);
      if ((*(int *)(param_1 + 0x2c) != 0) &&
         (iVar6 = FUN_00a4ab40(*(int *)(param_1 + 0x2c)), iVar6 != 0)) {
        FUN_00a4b1c0(*(int *)(param_1 + 0x2c),param_1);
      }
    }
  }
  return;
}

// FUN_00a4d610 @ 0x00a4d610 (SporeApp(V2).c:1016206) [ci_lift]
void FUN_00a4d610_ghidra(int *param_1, int *param_2)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  
  iVar1 = param_1[0xb];
  if (iVar1 != 0) {
    iVar3 = FUN_00a4ab40(iVar1);
    if ((iVar3 != 0) && ((*(byte *)(iVar1 + 0x78) & 0x40) == 0)) {
      iVar3 = glist_istoplevel(iVar1);
      if (iVar3 != 0) {
        bVar2 = true;
        goto LAB_00a4d648;
      }
    }
  }
  bVar2 = false;
LAB_00a4d648: ;
  if (iVar1 != 0) {
    FUN_00a4b2f0(iVar1,param_1,0,(int)param_2);
  }
  if (bVar2) {
    FUN_00a4c6d0(param_1);
  }
  FUN_00a49f20(param_2);
  if (bVar2) {
    FUN_00a4c6d0(param_1);
    FUN_00a4b1c0(param_1[0xb],(int)param_1);
  }
  return;
}

// FUN_00a4d6a0 @ 0x00a4d6a0 (SporeApp(V2).c:1016242)
void FUN_00a4d6a0(int param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_14;
  
  piVar4 = *(int **)(param_1 + 0x28);
  iVar6 = 0;
  if (piVar4 != (int *)0x0) {
    do {
      if (*piVar4 == DAT_01675830) {
        iVar6 = iVar6 + 1;
      }
      piVar4 = (int *)piVar4[1];
    } while (piVar4 != (int *)0x0);
    if (1 < iVar6) {
      piVar2 = getbytes(iVar6 * 4,"EAPd/t_gobj*");
      piVar3 = piVar2;
      for (piVar4 = *(int **)(param_1 + 0x28); iVar1 = iVar6, piVar4 != (int *)0x0;
          piVar4 = (int *)piVar4[1]) {
        if (*piVar4 == DAT_01675830) {
          *piVar3 = (int)piVar4;
          piVar3 = piVar3 + 1;
        }
      }
      while (iVar1 != 0) {
        iVar5 = -0x7fffffff;
        piVar4 = (int *)0x0;
        piVar3 = piVar2;
        iVar7 = iVar6;
        do {
          iVar7 = iVar7 + -1;
          if (((int *)*piVar3 != (int *)0x0) && (FUN_00a4c630((int *)*piVar3), iVar5 < local_14)) {
            piVar4 = piVar3;
            iVar5 = local_14;
          }
          piVar3 = piVar3 + 1;
        } while (iVar7 != 0);
        if (piVar4 == (int *)0x0) break;
        iVar5 = *piVar4;
        *piVar4 = 0;
        iVar5 = FUN_00a617b0(iVar5);
        obj_moveoutletfirst(param_1,iVar5);
        iVar1 = iVar1 + -1;
      }
      FUN_00a49650(piVar2);
      if ((*(int *)(param_1 + 0x2c) != 0) &&
         (iVar6 = FUN_00a4ab40(*(int *)(param_1 + 0x2c)), iVar6 != 0)) {
        FUN_00a4b1c0(*(int *)(param_1 + 0x2c),param_1);
      }
    }
  }
  return;
}

// FUN_00a4d7e0 @ 0x00a4d7e0 (SporeApp(V2).c:1016305) [frame]
float10 FUN_00a4d7e0(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  int iVar1;
  float10 fVar2;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar1 = param_1;
  if ((*(uint *)(param_1 + 0x78) & 0x100) == 0) {
    return ((float10)param_2 - (float10)*(float *)(param_1 + 0x38)) /
           ((float10)*(float *)(param_1 + 0x40) - (float10)*(float *)(param_1 + 0x38));
  }
  if ((*(uint *)(param_1 + 0x78) & 1) != 0) {
    return (((float10)param_2 - (float10)*(float *)(param_1 + 0x38)) *
           (float10)(*(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x48))) /
           ((float10)*(float *)(param_1 + 0x40) - (float10)*(float *)(param_1 + 0x38));
  }
  FUN_00a4da60(param_1,*(int *)(param_1 + 0x2c),&param_1,&local_4,&local_c,&local_8);
  fVar2 = (float10)*(float *)(iVar1 + 0x38);
  return (((float10)param_2 - fVar2) * (float10)(local_c - param_1)) /
         ((float10)*(float *)(iVar1 + 0x40) - fVar2) + (float10)param_1;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00a4d880 @ 0x00a4d880 (SporeApp(V2).c:1016332) [frame]
float10 FUN_00a4d880(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  int iVar1;
  float10 fVar2;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar1 = param_1;
  if ((*(uint *)(param_1 + 0x78) & 0x100) == 0) {
    return ((float10)param_2 - (float10)*(float *)(param_1 + 0x3c)) /
           ((float10)*(float *)(param_1 + 0x44) - (float10)*(float *)(param_1 + 0x3c));
  }
  if ((*(uint *)(param_1 + 0x78) & 1) != 0) {
    return (((float10)param_2 - (float10)*(float *)(param_1 + 0x3c)) *
           (float10)(*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x4c))) /
           ((float10)*(float *)(param_1 + 0x44) - (float10)*(float *)(param_1 + 0x3c));
  }
  FUN_00a4da60(param_1,*(int *)(param_1 + 0x2c),&local_4,&param_1,&local_8,&local_c);
  fVar2 = (float10)*(float *)(iVar1 + 0x3c);
  return (((float10)param_2 - fVar2) * (float10)(local_c - param_1)) /
         ((float10)*(float *)(iVar1 + 0x44) - fVar2) + (float10)param_1;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00a4d920 @ 0x00a4d920 (SporeApp(V2).c:1016359) [ci_lift, regvars]
ulonglong FUN_00a4d920_ghidra(int param_1, int param_2)
{
  uint uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  ulonglong uVar2;
  
  uVar1 = *(uint *)(param_2 + 0x78);
  if ((((uVar1 & 1) == 0) && ((uVar1 & 0x100) != 0)) && (*(int *)(param_2 + 0x60) != 0)) {
    if ((char)uVar1 < '\0') {
      FUN_00a4d7e0(param_2,*(float *)(param_2 + 0x38));
      uVar2 = ftol2((int)*(short *)(param_1 + 0x14),extraout_EDX);
      return uVar2;
    }
    FUN_00a4d7e0(param_2,((*(float *)(param_2 + 0x40) - *(float *)(param_2 + 0x38)) *
                         (float)(int)*(short *)(param_1 + 0x14)) /
                         (float)(*(int *)(param_2 + 0x50) - *(int *)(param_2 + 0x48)) +
                         *(float *)(param_2 + 0x38));
    uVar2 = ftol2(extraout_ECX,extraout_EDX_00);
    return uVar2;
  }
  return CONCAT44(param_1,(int)*(short *)(param_1 + 0x14));
}

// FUN_00a4d9c0 @ 0x00a4d9c0 (SporeApp(V2).c:1016387) [ci_lift, regvars]
ulonglong FUN_00a4d9c0_ghidra(int param_1, int param_2)
{
  uint uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  ulonglong uVar2;
  
  uVar1 = *(uint *)(param_2 + 0x78);
  if ((((uVar1 & 1) == 0) && ((uVar1 & 0x100) != 0)) && (*(int *)(param_2 + 0x60) != 0)) {
    if ((char)uVar1 < '\0') {
      FUN_00a4d880(param_2,*(float *)(param_2 + 0x3c));
      uVar2 = ftol2((int)*(short *)(param_1 + 0x16),extraout_EDX);
      return uVar2;
    }
    FUN_00a4d880(param_2,((*(float *)(param_2 + 0x44) - *(float *)(param_2 + 0x3c)) *
                         (float)(int)*(short *)(param_1 + 0x16)) /
                         (float)(*(int *)(param_2 + 0x54) - *(int *)(param_2 + 0x4c)) +
                         *(float *)(param_2 + 0x3c));
    uVar2 = ftol2(extraout_ECX,extraout_EDX_00);
    return uVar2;
  }
  return CONCAT44(param_1,(int)*(short *)(param_1 + 0x16));
}

// FUN_00a4da60 @ 0x00a4da60 (SporeApp(V2).c:1016415) [frame]
void FUN_00a4da60(int param_1, int param_2, int *param_3, int *param_4, int *param_5, int *param_6)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  iVar1 = param_2;
  iVar2 = param_1;
  uVar5 = FUN_00a4d920(param_1,param_2);
  uVar6 = FUN_00a4d9c0(iVar2,iVar1);
  iVar4 = (int)uVar6;
  iVar3 = FUN_00a4add0(iVar2);
  if (iVar3 != 0) {
    (*(code *)PTR_FUN_01554364)(iVar2,iVar1,local_4,&local_c,local_8,&param_1);
    iVar4 = iVar4 + (param_1 - local_c);
  }
  iVar1 = *(int *)(iVar2 + 0x30);
  iVar2 = *(int *)(iVar2 + 0x34);
  *param_3 = (int)uVar5;
  *param_4 = iVar4;
  *param_5 = iVar1 + (int)uVar5;
  *param_6 = iVar2 + iVar4;
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00a4daf0 @ 0x00a4daf0 (SporeApp(V2).c:1016450) [frame]
void FUN_00a4daf0(int param_1, int param_2, int *param_3, int *param_4, int *param_5, int *param_6)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  iVar6 = param_2;
  iVar3 = param_1;
  local_10 = 0x7fffffff;
  local_14 = 0x7fffffff;
  local_1c = -0x7fffffff;
  local_18 = -0x7fffffff;
  if ((*(uint *)(param_1 + 0x78) & 0x100) == 0) {
    (*(code *)PTR_FUN_01554364)(param_1,param_2,&local_10,&local_14,&local_1c,&local_18);
  }
  else {
    FUN_00a4da60(param_1,param_2,&local_10,&local_14,&local_1c,&local_18);
    iVar4 = FUN_00a4add0(iVar3);
    if (iVar4 != 0) {
      (*(code *)PTR_FUN_01554364)(iVar3,iVar6,local_4,&local_c,&param_1,&local_8);
      if (local_1c < param_1) {
        local_1c = param_1;
      }
      local_14 = local_c;
    }
    uVar1 = *(uint *)(iVar3 + 0x78);
    if (-1 < (char)uVar1) {
      piVar2 = *(int **)(iVar3 + 0x28);
      *(uint *)(iVar3 + 0x78) = uVar1 & 0xfffffffe;
      for (; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[1]) {
        piVar5 = (int *)pd_checkobject(piVar2);
        if ((piVar5 == (int *)0x0) || (iVar6 = FUN_00a50c70(piVar5,iVar3), iVar6 != 0)) {
          FUN_00a4c630(piVar2);
          if (local_1c < param_1) {
            local_1c = param_1;
          }
          if (local_18 < local_8) {
            local_18 = local_8;
          }
        }
      }
      *(uint *)(iVar3 + 0x78) = *(uint *)(iVar3 + 0x78) ^ (*(uint *)(iVar3 + 0x78) ^ uVar1 & 1) & 1;
    }
  }
  *param_3 = local_10;
  *param_4 = local_14;
  *param_5 = local_1c;
  *param_6 = local_18;
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a4dc60 @ 0x00a4dc60 (SporeApp(V2).c:1016515) [ci_lift]
void FUN_00a4dc60_ghidra(int param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  
  if ((*(uint *)(param_1 + 0x78) & 0x100) == 0) {
    (*(code *)PTR_FUN_0155436c)(param_1,param_2,param_3);
    return;
  }
  iVar1 = FUN_00a4efb0(param_2,param_1);
  iVar2 = FUN_00a4add0(param_1);
  if (iVar2 != 0) {
    FUN_00a4f0e0(iVar1);
  }
  FUN_00a4e990(iVar1);
  sys_gui();
  glist_getcanvas(param_2);
  sys_gui();
  return;
}

// FUN_00a4dd10 @ 0x00a4dd10 (SporeApp(V2).c:1016539)
void FUN_00a4dd10(int param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  
  iVar1 = FUN_00a4add0(param_1);
  if (iVar1 != 0) {
    (*(code *)PTR_FUN_01554370)(param_1,param_2,param_3);
  }
  return;
}

// FUN_00a4de50 @ 0x00a4de50 (SporeApp(V2).c:1016609) [ci_lift, code_label, frame]
void FUN_00a4de50_ghidra(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00a4df5b();
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
#define local_50 GHIDRA_FARR(char, [80], 0x50)
  
  iVar5 = *(int *)(param_1 + 0x2c);
  iVar1 = param_1;
  while (iVar5 != 0) {
    if (((*(uint *)(iVar1 + 0x78) & 1) != 0) || ((*(uint *)(iVar1 + 0x78) & 0x100) == 0)) break;
    iVar1 = *(int *)(iVar1 + 0x2c);
    iVar5 = *(int *)(iVar1 + 0x2c);
  }
  uVar2 = *(uint *)(iVar1 + 0x78);
  *(uint *)(iVar1 + 0x78) = uVar2 | 0x40;
  iVar5 = *(int *)(param_1 + 0x60);
  if (iVar5 != 0) {
    if (*(int **)(iVar5 + 0x18) == param_2) {
      *(undefined4 *)(iVar5 + 0x18) = 0;
    }
    iVar5 = EA_Audio_Eapd_glist_isselected(param_1,(int)param_2);
    if (iVar5 != 0) {
      FUN_00a4d090(param_1,param_2);
    }
    if (*param_2 == DAT_01675490) {
      if ((param_2[0x1e] & 0x100U) == 0) {
        iVar5 = FUN_00a4efb0(param_1,(int)param_2);
        FUN_00a4e990(iVar5);
        FUN_00a514d0(param_2,param_1);
      }
      else {
        sprintf(local_50,"graph%lx");
        FUN_00a51450(param_1,param_2);
      }
    }
  }
  if ((*(int *)(param_1 + 0x60) != 0) && (iVar5 = FUN_00a4ab40(param_1), iVar5 != 0)) {
    FUN_00a4c6d0(param_2);
  }
  FUN_00a4c6b0(param_2);
  piVar4 = *(int **)(param_1 + 0x28);
  if (*(int **)(param_1 + 0x28) == param_2) {
    *(int *)(param_1 + 0x28) = param_2[1];
  }
  else {
    do {
      piVar3 = piVar4;
      if (piVar3 == (int *)0x0) goto LAB_00a4df5b;
      piVar4 = (int *)piVar3[1];
    } while ((int *)piVar3[1] != param_2);
    piVar3[1] = param_2[1];
  }
LAB_00a4df5b: ;
  FUN_00a493d0(param_2);
  *(uint *)(iVar1 + 0x78) =
       *(uint *)(iVar1 + 0x78) ^ ((uVar2 >> 6 & 1) << 6 ^ *(uint *)(iVar1 + 0x78)) & 0x40;
  return;
}
#undef local_50

// FUN_00a4df80 @ 0x00a4df80 (SporeApp(V2).c:1016674)
void FUN_00a4df80(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x28);
  while (piVar1 != (int *)0x0) {
    FUN_00a4de50(param_1,piVar1);
    piVar1 = *(int **)(param_1 + 0x28);
  }
  return;
}

// FUN_00a4e030 @ 0x00a4e030 (SporeApp(V2).c:1016719)
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
undefined4 FUN_00a4e030(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = EA_Audio_Eapd_inlet_new((int)param_1,param_2,param_3,param_4,DAT_0167589c,DAT_016758a0);
  if ((*(byte *)(param_1 + 0x1e) & 8) == 0) {
    if (param_1[0xb] != 0) {
      iVar2 = FUN_00a4ab40(param_1[0xb]);
      if (iVar2 != 0) {
        FUN_00a4c6d0(param_1);
        FUN_00a4c6d0(param_1);
        FUN_00a4b1c0(param_1[0xb],(int)param_1);
      }
    }
    if ((*(byte *)(param_1 + 0x1e) & 8) == 0) {
      FUN_00a4d4d0((int)param_1);
    }
  }
  return uVar1;
}
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))

// FUN_00a4e0b0 @ 0x00a4e0b0 (SporeApp(V2).c:1016745)
undefined4 FUN_00a4e0b0(int *param_1, undefined4 param_2, int param_3, int param_4)
{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00a49d30((int)param_1,param_3,param_4);
  if ((*(byte *)(param_1 + 0x1e) & 8) == 0) {
    if (param_1[0xb] != 0) {
      iVar2 = FUN_00a4ab40(param_1[0xb]);
      if (iVar2 != 0) {
        FUN_00a4c6d0(param_1);
        FUN_00a4c6d0(param_1);
        FUN_00a4b1c0(param_1[0xb],(int)param_1);
      }
    }
    if ((*(byte *)(param_1 + 0x1e) & 8) == 0) {
      FUN_00a4d6a0((int)param_1);
    }
  }
  return uVar1;
}

// EA_Audio_Eapd_glist_pixelstox @ 0x00a4e120 (SporeApp(V2).c:1016770) [frame]
float10 EA_Audio_Eapd_glist_pixelstox(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  int iVar1;
  float10 fVar2;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar1 = param_1;
  if ((*(uint *)(param_1 + 0x78) & 0x100) == 0) {
    return ((float10)*(float *)(param_1 + 0x40) - (float10)*(float *)(param_1 + 0x38)) *
           (float10)param_2 + (float10)*(float *)(param_1 + 0x38);
  }
  if ((*(uint *)(param_1 + 0x78) & 1) != 0) {
    return (((float10)*(float *)(param_1 + 0x40) - (float10)*(float *)(param_1 + 0x38)) *
           (float10)param_2) / (float10)(*(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x48)) +
           (float10)*(float *)(param_1 + 0x38);
  }
  FUN_00a4da60(param_1,*(int *)(param_1 + 0x2c),&param_1,&local_4,&local_c,&local_8);
  fVar2 = (float10)*(float *)(iVar1 + 0x38);
  return (((float10)param_2 - (float10)param_1) * ((float10)*(float *)(iVar1 + 0x40) - fVar2)) /
         (float10)(local_c - param_1) + fVar2;
}
#undef local_c
#undef local_8
#undef local_4

// EA_Audio_Eapd_glist_pixelstoy @ 0x00a4e1c0 (SporeApp(V2).c:1016797) [frame]
float10 EA_Audio_Eapd_glist_pixelstoy(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  int iVar1;
  float10 fVar2;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar1 = param_1;
  if ((*(uint *)(param_1 + 0x78) & 0x100) == 0) {
    return ((float10)*(float *)(param_1 + 0x44) - (float10)*(float *)(param_1 + 0x3c)) *
           (float10)param_2 + (float10)*(float *)(param_1 + 0x3c);
  }
  if ((*(uint *)(param_1 + 0x78) & 1) != 0) {
    return (((float10)*(float *)(param_1 + 0x44) - (float10)*(float *)(param_1 + 0x3c)) *
           (float10)param_2) / (float10)(*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x4c)) +
           (float10)*(float *)(param_1 + 0x3c);
  }
  FUN_00a4da60(param_1,*(int *)(param_1 + 0x2c),&local_4,&param_1,&local_8,&local_c);
  fVar2 = (float10)*(float *)(iVar1 + 0x3c);
  return (((float10)param_2 - (float10)param_1) * ((float10)*(float *)(iVar1 + 0x44) - fVar2)) /
         (float10)(local_c - param_1) + fVar2;
}
#undef local_c
#undef local_8
#undef local_4

// EA_Audio_Eapd_glist_dpixtodx @ 0x00a4e260 (SporeApp(V2).c:1016824)
float10 EA_Audio_Eapd_glist_dpixtodx(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = EA_Audio_Eapd_glist_pixelstox(param_1,1.0);
  fVar2 = EA_Audio_Eapd_glist_pixelstox(param_1,0.0);
  return ((float10)(float)fVar1 - fVar2) * (float10)param_2;
}

// EA_Audio_Eapd_glist_dpixtody @ 0x00a4e2a0 (SporeApp(V2).c:1016837)
float10 EA_Audio_Eapd_glist_dpixtody(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = EA_Audio_Eapd_glist_pixelstoy(param_1,1.0);
  fVar2 = EA_Audio_Eapd_glist_pixelstoy(param_1,0.0);
  return ((float10)(float)fVar1 - fVar2) * (float10)param_2;
}

// FUN_00a4e2e0 @ 0x00a4e2e0 (SporeApp(V2).c:1016850) [ci_lift, frame, regvars]
void FUN_00a4e2e0_ghidra(void)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int unaff_EDI;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00a4da60(unaff_EDI,*(int *)(unaff_EDI + 0x2c),&local_1c,&local_8,&local_14,&local_20);
  for (piVar1 = *(int **)(unaff_EDI + 0x28); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
    FUN_00a4c630(piVar1);
    if (((((local_1c <= local_18) && (local_18 <= local_14)) && (local_1c <= local_10)) &&
        ((local_10 <= local_14 && (local_8 <= local_c)))) &&
       ((local_c <= local_20 && ((local_8 <= local_4 && (local_4 <= local_20)))))) {
      FUN_00a4c6d0(piVar1);
    }
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a4e390 @ 0x00a4e390 (SporeApp(V2).c:1016878) [ci_lift, frame]
void FUN_00a4e390_ghidra(int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  int iVar2;
  int iVar3;
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FARR(char, [52], 0x34)
  
  piVar1 = param_1;
  if ((param_1[0x1e] & 0x100U) == 0) {
    (*(code *)PTR_FUN_01554378)(param_1,param_2,param_3);
    return;
  }
  sprintf(local_34,"graph%lx",param_1);
  iVar3 = param_2;
  if (param_3 == 0) {
    iVar2 = FUN_00a4efb0(param_2,(int)piVar1);
    FUN_00a4f080(iVar2);
    FUN_00a51450(iVar3,piVar1);
    glist_getcanvas(piVar1[0xb]);
    sys_gui();
    if ((*(byte *)(piVar1 + 0x1e) & 1) == 0) {
      FUN_00a4e2e0();
      FUN_00a4aac0((int)piVar1,0);
      return;
    }
  }
  else {
    FUN_00a4daf0((int)piVar1,param_2,&local_3c,&local_40,&local_38,(int *)&param_1);
    if ((*(byte *)(piVar1 + 0x1e) & 1) == 0) {
      glist_getcanvas(piVar1[0xb]);
      sys_gui();
      FUN_00a4aac0((int)piVar1,1);
      FUN_00a4e2e0();
    }
    else {
      glist_getcanvas(piVar1[0xb]);
      sys_gui();
    }
    iVar3 = FUN_00a4add0((int)piVar1);
    if (iVar3 != 0) {
      FUN_00a4efb0(param_2,(int)piVar1);
      FUN_00a4f050();
    }
    FUN_00a510e0(param_2,piVar1,1);
  }
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_34

// FUN_00a4e560 @ 0x00a4e560 (SporeApp(V2).c:1016932) [frame]
void FUN_00a4e560(int *param_1)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_5c GHIDRA_FARR(int, [23], 0x5c)
  
  iVar2 = FUN_00a4ab40((int)param_1);
  if (iVar2 != 0) {
    iVar2 = glist_istoplevel((int)param_1);
    if (iVar2 != 0) {
      for (piVar1 = (int *)param_1[10]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
        FUN_00a4c6d0(piVar1);
        FUN_00a4c6d0(piVar1);
      }
      linetraverser_start(local_5c,param_1);
      puVar3 = FUN_00a4af60(local_5c);
      while (puVar3 != (undefined4 *)0x0) {
        glist_getcanvas((int)param_1);
        sys_gui();
        puVar3 = FUN_00a4af60(local_5c);
      }
      FUN_00a4a9a0((int)param_1,0);
      if ((*(byte *)(param_1 + 0x1e) & 0x80) != 0) {
        FUN_00a4a9a0((int)param_1,1);
      }
    }
    if ((param_1[0xb] != 0) && (iVar2 = FUN_00a4ab40(param_1[0xb]), iVar2 != 0)) {
      FUN_00a4e390(param_1,param_1[0xb],0);
      FUN_00a4e390(param_1,param_1[0xb],1);
    }
  }
  return;
}
#undef local_5c

// FUN_00a4e660 @ 0x00a4e660 (SporeApp(V2).c:1016970)
void FUN_00a4e660(int *param_1, int param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  
  if ((param_1[0x1e] & 0x100U) == 0) {
    (*(code *)PTR_FUN_01554368)(param_1,param_2,param_3,param_4);
    return;
  }
  *(short *)(param_1 + 5) = (short)param_1[5] + (short)param_3;
  *(short *)((int)param_1 + 0x16) = *(short *)((int)param_1 + 0x16) + (short)param_4;
  FUN_00a4e560(param_1);
  iVar1 = glist_getcanvas(param_2);
  FUN_00a4b1c0(iVar1,(int)param_1);
  return;
}
