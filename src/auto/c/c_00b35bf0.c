/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b35bf0 @ 0x00b35bf0 (SporeApp(V2).c:1152412) [frame, vcall_this]
undefined4 FUN_00b35bf0(int *param_1, float *param_2, float *param_3, float *param_4)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  char cVar6;
  void *this;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
#define uStack_3 GHIDRA_FVAR(undefined1, 0x3)
  
  if (param_1 != (int *)0x0) {
    this = (void *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0xce9f6639);
    if (this != (void *)0x0) {
      uVar7 = FUN_00c0f2e0(this,param_2,param_3,param_4);
      return uVar7;
    }
  }
  piVar8 = FUN_00b3d520();
  if (piVar8 != (int *)0x0) {
    (**(code **)*piVar8)((void *)(piVar8));
  }
  uVar9 = (**(code **)(*param_1 + 0xac))((void *)(param_1));
  pfVar5 = param_3;
  if (piVar8 != (int *)0x0) {
    if (uVar9 != 0) {
      uStack_18 = 0;
      uStack_14 = 0;
      uStack_10 = 0;
      uStack_c = 0;
      uStack_8 = 0;
      uStack_3 = 0;
      uStack_4 = 4;
      cVar6 = (**(code **)(*piVar8 + 0x44))((void *)(piVar8), param_2,param_3,uVar9,&param_3,&uStack_18);
      if (cVar6 != '\0') {
        fVar1 = param_2[1];
        fVar2 = param_2[2];
        fVar3 = pfVar5[1];
        fVar4 = pfVar5[2];
        *param_4 = *param_2 + (*pfVar5 - *param_2) * ghidra_p2f((void *)(param_3));
        param_4[1] = fVar1 + (fVar3 - fVar1) * ghidra_p2f((void *)(param_3));
        param_4[2] = fVar2 + (fVar4 - fVar2) * ghidra_p2f((void *)(param_3));
        uVar7 = (**(code **)(*piVar8 + 4))((void *)(piVar8));
        return CONCAT31((int3)((uint)uVar7 >> 8),1);
      }
    }
    uVar9 = (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  return uVar9 & 0xffffff00;
}
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef uStack_3

// FUN_00b35d30 @ 0x00b35d30 (SporeApp(V2).c:1152475) [code_label, frame, vcall_this]
bool FUN_00b35d30(void *this, float *param_1, double param_2_, undefined4 param_3, int *param_4)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  extern uint LAB_00b35dab();
  extern uint LAB_00b35e9d();
  int *piVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
#define local_3 GHIDRA_FVAR(undefined1, 0x3)
  
  local_8 = param_3;
  piVar8 = (int *)*param_4;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_4 = 3;
  local_3 = 0;
  if (piVar8 != (int *)0x0) {
    *param_4 = 0;
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  piVar8 = FUN_00b3d520();
  if (piVar8 == (int *)0x0) {
LAB_00b35dab: ;
    cVar7 = (**(code **)(**(int **)((int)this + 0xe4) + 0x38))
                      ((void *)(*(int *)((int)this + 0xe4)), param_1,param_2,(int)this + 0x2c,&local_18);
    if (cVar7 == '\0') goto LAB_00b35e9d;
  }
  else {
    (**(code **)*piVar8)((void *)(piVar8));
    cVar7 = (**(code **)(*piVar8 + 0x38))((void *)(piVar8), param_1,param_2,(int)this + 0x2c,&local_18);
    if (cVar7 == '\0') goto LAB_00b35dab;
  }
  piVar1 = *(int **)((int)this + 0x30);
  piVar10 = *(int **)((int)this + 0x2c);
  param_2 = 3.4028235e+38;
  for (; piVar10 != piVar1; piVar10 = piVar10 + 1) {
    iVar2 = *piVar10;
    if ((*(int *)(iVar2 + 100) != 0) &&
       (fVar4 = *(float *)(iVar2 + 0xc) - *param_1, fVar5 = *(float *)(iVar2 + 0x10) - param_1[1],
       fVar6 = *(float *)(iVar2 + 0x14) - param_1[2],
       fVar4 = SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4), fVar4 <= param_2)) {
      if (*(int **)(iVar2 + 100) == (int *)0x0) {
        piVar9 = (int *)0x0;
      }
      else {
        piVar9 = (int *)(**(code **)(**(int **)(iVar2 + 100) + 0xc))((void *)(*(int *)(iVar2 + 100)), 0x17f243b);
      }
      piVar3 = (int *)*param_4;
      param_2 = fVar4;
      if (piVar9 != piVar3) {
        if (piVar9 != (int *)0x0) {
          (**(code **)*piVar9)((void *)(piVar9));
        }
        *param_4 = (int)piVar9;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
    }
  }
LAB_00b35e9d: ;
  iVar2 = *param_4;
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  return iVar2 != 0;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef local_3

// FUN_00b35fa0 @ 0x00b35fa0 (SporeApp(V2).c:1152616) [frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
float10 FUN_00b35fa0(void)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  float *pfVar2;
  int iVar3;
  int *piVar4;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_8 = 0.0;
  if (DAT_015fd918 != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x26b7d69,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  iVar3 = FUN_00b3d320();
  piVar4 = (int *)FUN_00b1de80(iVar3);
  if (piVar4 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x26b7d69,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(local_4);
      local_8 = *pfVar2;
    }
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00b36030 @ 0x00b36030 (SporeApp(V2).c:1152648) [regvars, vcall_this]
uint FUN_00b36030(int param_1)
{
  char cVar1;
  uint in_EAX;
  int *piVar2;
  int *piVar3;
  int iVar4;
  void *this;
  
  if (0.0 < *(float *)(param_1 + 0x8c)) {
    return in_EAX & 0xffffff00;
  }
  if (*(int **)(param_1 + 100) == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 100) + 0xc))((void *)(*(int *)(param_1 + 100)), 0x1186577);
  }
  if (*(int **)(param_1 + 100) == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 100) + 0xc))((void *)(*(int *)(param_1 + 100)), 0x17f243b);
  }
  if ((piVar2 != (int *)0x0) && (piVar3 != (int *)0x0)) {
    cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
    if (cVar1 == '\0') {
      iVar4 = (**(code **)(*piVar2 + 0x98))((void *)(piVar2));
      iVar4 = *(int *)(iVar4 + 4);
      this = (void *)FUN_00b3d240();
      cVar1 = FUN_00b33e10(this,iVar4);
      if (cVar1 != '\0') {
        return 1;
      }
    }
    return 0;
  }
  return (uint)piVar3 & 0xffffff00;
}

// FUN_00b360d0 @ 0x00b360d0 (SporeApp(V2).c:1152691) [vcall_this]
int * FUN_00b360d0(int *param_1, int *param_2, int param_3, int param_4, int param_5)
{
  int *piVar1;
  
  while( true ) {
    if (param_1 == param_2) {
      return param_1;
    }
    if (*(int **)(*param_1 + 100) == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(**(int **)(*param_1 + 100) + 0xc))((void *)(*(int *)(*param_1 + 100)), 0x1186577);
    }
    piVar1 = (int *)(**(code **)(*piVar1 + 0x98))((void *)(piVar1));
    if (((*piVar1 == param_3) && (piVar1[1] == param_4)) && (piVar1[2] == param_5)) break;
    param_1 = param_1 + 2;
  }
  return param_1;
}

// FUN_00b36130 @ 0x00b36130 (SporeApp(V2).c:1152715) [vcall_this]
void FUN_00b36130(int *param_1, int *param_2)
{
  undefined4 *puVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 2) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      if ((int)puVar1[0x10] < 2) {
        (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
      }
      else {
        puVar1[0x10] = puVar1[0x10] + -1;
      }
    }
  }
  return;
}

// FUN_00b36180 @ 0x00b36180 (SporeApp(V2).c:1152736) [ci_lift]
void FUN_00b36180_ghidra(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  
  while( true ) {
    iVar2 = param_4 * 2;
    iVar3 = iVar2 + 2;
    if (param_3 <= iVar3) break;
    iVar1 = *(int *)(param_1 + -4 + iVar3 * 4);
    fVar4 = FUN_00c887c0(*(int *)(param_1 + iVar3 * 4));
    fVar5 = FUN_00c887c0(iVar1);
    if ((float10)(float)fVar4 < fVar5) {
      iVar3 = iVar2 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + iVar3 * 4);
    param_4 = iVar3;
  }
  if (iVar3 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + -4 + iVar3 * 4);
    param_4 = iVar2 + 1;
  }
  FUN_00b33ea0(param_1,param_2,param_4,param_5);
  return;
}

// FUN_00b36200 @ 0x00b36200 (SporeApp(V2).c:1152768)
void FUN_00b36200(undefined4 *param_1, int *param_2, int *param_3, int *param_4)
{
  int iVar1;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (int *)0x0) {
        iVar1 = *param_2;
        *param_4 = iVar1;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
        }
        param_4[1] = param_2[1];
      }
      param_2 = param_2 + 2;
      param_4 = param_4 + 2;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00b36250 @ 0x00b36250 (SporeApp(V2).c:1152794)
void FUN_00b36250(int *param_1, int param_2, int *param_3)
{
  int iVar1;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (int *)0x0) {
      iVar1 = *param_3;
      *param_1 = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
      }
      param_1[1] = param_3[1];
    }
    param_1 = param_1 + 2;
  }
  return;
}

// FUN_00b36280 @ 0x00b36280 (SporeApp(V2).c:1152815) [ci_lift, unknown_ret]
undefined4 FUN_00b36280_ghidra(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (int *)0x0) {
      iVar1 = *param_1;
      *param_3 = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
      }
      param_3[1] = param_1[1];
    }
    param_3 = param_3 + 2;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b362c0 @ 0x00b362c0 (SporeApp(V2).c:1152836) [vcall_this]
int FUN_00b362c0(int *param_1, int *param_2, int param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      if ((int)puVar1[0x10] < 2) {
        (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
      }
      else {
        puVar1[0x10] = puVar1[0x10] + -1;
      }
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 8;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b36360 @ 0x00b36360 (SporeApp(V2).c:1152862)
undefined4 FUN_00b36360(void *this, int *param_1)
{
  int *piVar1;
  
  FUN_00e39fb0(this,(int *)&param_1,param_1);
  piVar1 = param_1;
  if (param_1 != (int *)((int)this + 4)) {
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
    eastl_RBTreeIncrement(param_1);
    RBTreeErase(piVar1,(int *)((int)this + 4));
    FUN_00f47380((int)piVar1);
    return 1;
  }
  return 0;
}

// FUN_00b363b0 @ 0x00b363b0 (SporeApp(V2).c:1152881) [ci_lift]
void FUN_00b363b0_ghidra(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  if (1 < iVar3) {
    iVar2 = (iVar3 + -2 >> 1) + 1;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + -1;
      FUN_00b36180(param_1,iVar2,iVar3,iVar2,*(int *)(param_1 + -4 + iVar1));
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00b363f0 @ 0x00b363f0 (SporeApp(V2).c:1152902) [ci_lift]
void FUN_00b363f0_ghidra(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_2 - (int)param_1 >> 2;
  if (1 < iVar2) {
    piVar3 = (int *)(param_2 + -4);
    do {
      iVar1 = *piVar3;
      *piVar3 = *param_1;
      FUN_00b36180((int)param_1,0,iVar2 + -1,0,iVar1);
      piVar3 = piVar3 + -1;
      iVar2 = (4 - (int)param_1) + (int)piVar3 >> 2;
    } while (1 < iVar2);
  }
  return;
}

// FUN_00b36440 @ 0x00b36440 (SporeApp(V2).c:1152925) [ci_lift, unknown_ret]
undefined4 FUN_00b36440_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((int)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x14,"Simulator",0);
  if (piVar1 + 4 != (int *)0x0) {
    piVar1[4] = *param_3;
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b364c0 @ 0x00b364c0 (SporeApp(V2).c:1152951) [vcall_this]
void FUN_00b364c0(int *param_1, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    puVar1 = (undefined4 *)*param_3;
    puVar2 = (undefined4 *)*param_1;
    if (puVar1 != puVar2) {
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[0x10] = puVar1[0x10] + 1;
      }
      *param_1 = (int)puVar1;
      if (puVar2 != (undefined4 *)0x0) {
        if ((int)puVar2[0x10] < 2) {
          (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
        }
        else {
          puVar2[0x10] = puVar2[0x10] + -1;
        }
      }
    }
    param_1[1] = param_3[1];
  }
  return;
}

// FUN_00b36530 @ 0x00b36530 (SporeApp(V2).c:1152981) [vcall_this]
int * FUN_00b36530(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    puVar2 = (undefined4 *)*param_1;
    puVar3 = (undefined4 *)*param_3;
    if (puVar2 != puVar3) {
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[0x10] = puVar2[0x10] + 1;
      }
      *param_3 = (int)puVar2;
      if (puVar3 != (undefined4 *)0x0) {
        if ((int)puVar3[0x10] < 2) {
          (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
        }
        else {
          puVar3[0x10] = puVar3[0x10] + -1;
        }
      }
    }
    piVar1 = param_1 + 1;
    param_1 = param_1 + 2;
    param_3[1] = *piVar1;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00b365a0 @ 0x00b365a0 (SporeApp(V2).c:1153018) [vcall_this]
int * FUN_00b365a0(int param_1, int param_2, int *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = *(undefined4 **)(param_2 + -8);
    puVar2 = (undefined4 *)param_3[-2];
    iVar4 = param_2 + -8;
    piVar3 = param_3 + -2;
    if (puVar1 != puVar2) {
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[0x10] = puVar1[0x10] + 1;
      }
      *piVar3 = (int)puVar1;
      if (puVar2 != (undefined4 *)0x0) {
        if ((int)puVar2[0x10] < 2) {
          (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
        }
        else {
          puVar2[0x10] = puVar2[0x10] + -1;
        }
      }
    }
    param_3[-1] = *(int *)(param_2 + -4);
    param_3 = piVar3;
    param_2 = iVar4;
  } while (iVar4 != param_1);
  return piVar3;
}

// FUN_00b36610 @ 0x00b36610 (SporeApp(V2).c:1153057) [vcall_this]
void FUN_00b36610(int *param_1, int *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[0x10] = puVar2[0x10] + 1;
  }
  iVar1 = param_1[1];
  FUN_00478db0(param_1,*param_2);
  param_1[1] = param_2[1];
  FUN_00478db0(param_2,(int)puVar2);
  param_2[1] = iVar1;
  if (puVar2 != (undefined4 *)0x0) {
    if (1 < (int)puVar2[0x10]) {
      puVar2[0x10] = puVar2[0x10] + -1;
      return;
    }
    (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
  }
  return;
}

// FUN_00b36bb0 @ 0x00b36bb0 (SporeApp(V2).c:1153217) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00b36bb0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  FUN_005538f0((void *)((int)this + 0x8c),local_8,(uint *)&param_1);
  piVar2 = local_8[0];
  if (local_8[0] != *(int **)(*(int *)((int)this + 0x90) + *(int *)((int)this + 0x94) * 4)) {
    param_1 = (int *)0x0;
    piVar4 = (int *)FUN_0067ddd0();
    piVar1 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), piVar2[2],piVar2[3],&param_1);
    if (cVar3 != '\0') {
      (**(code **)(*local_8[0] + 8))(0);
    }
    if (local_8[0] != (int *)0x0) {
      (**(code **)(*local_8[0] + 4))();
    }
  }
  return;
}
#undef local_8

// FUN_00b370f0 @ 0x00b370f0 (SporeApp(V2).c:1153249) [ci_lift]
void FUN_00b370f0_ghidra(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  float10 fVar4;
  
  FUN_00b363b0((int)param_1,(int)param_2);
  for (piVar2 = param_2; piVar2 < param_3; piVar2 = piVar2 + 1) {
    iVar1 = *param_1;
    fVar3 = FUN_00c887c0(*piVar2);
    fVar4 = FUN_00c887c0(iVar1);
    if ((float10)(float)fVar3 < fVar4) {
      iVar1 = *piVar2;
      *piVar2 = *param_1;
      FUN_00b36180((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,iVar1);
    }
  }
  FUN_00b363f0(param_1,(int)param_2);
  return;
}

// FUN_00b37180 @ 0x00b37180 (SporeApp(V2).c:1153274) [code_label]
undefined4 * FUN_00b37180(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_00b371d5();
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar1 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      bVar1 = *param_2 < piVar3[4];
      if (bVar1) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar3;
  if (bVar1) {
    if (piVar3 == *(int **)((int)this + 8)) goto LAB_00b371d5;
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if (*piVar2 <= piVar4[4]) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00b371d5: ;
  FUN_00b36440(this,&param_2,piVar3,piVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00b37210 @ 0x00b37210 (SporeApp(V2).c:1153317) [frame, vcall_this]
void FUN_00b37210(void *param_1)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined *_Dst;
  int *piVar5;
  undefined **ppuVar6;
  char *pcVar7;
  undefined *puVar8;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(char *, 0xc)
#define local_8 GHIDRA_FVAR(char *, 0x8)
  
  iVar2 = EA_ArgScript_cArguments_NumArguments((int)param_1);
  if (1 < iVar2) {
    pcVar3 = (char *)EA_ArgScript_cArguments_operator(param_1,1);
    pcVar4 = pcVar3;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    pcVar7 = pcVar3 + (int)(pcVar4 + (-(int)pcVar3 - (int)(pcVar3 + 1)));
    if (pcVar7 + 1 < (char *)0x2) {
      _Dst = &_Src_01667bac;
      local_8 = &DAT_01667bad;
    }
    else {
      _Dst = (undefined *)DoAllocateBuckets_e68c90((uint)(pcVar7 + 1),"Simulator",0);
      local_8 = pcVar7 + 1 + (int)_Dst;
    }
    local_10 = _Dst;
    memcpy(_Dst,pcVar3,(size_t)pcVar7);
    local_c = pcVar3 + (int)(pcVar4 + (-(int)pcVar3 - (int)(pcVar3 + 1))) + (int)_Dst;
    *local_c = '\0';
    cVar1 = FUN_00555020((int *)&local_10,"dump");
    if (cVar1 != '\0') {
      piVar5 = (int *)FUN_00b3d240();
      (**(code **)(*piVar5 + 0x78))((void *)(piVar5));
    }
    cVar1 = FUN_00555020((int *)&local_10,"views");
    if ((cVar1 != '\0') && (2 < iVar2)) {
      pcVar3 = (char *)EA_ArgScript_cArguments_operator(param_1,2);
      pcVar4 = pcVar3;
      do {
        pcVar7 = pcVar4;
        pcVar4 = pcVar7 + 1;
      } while (*pcVar7 != '\0');
      FUN_00454cb0(&local_10,pcVar3,pcVar7);
      puVar8 = (undefined *)0xffffffff;
      cVar1 = FUN_00555020((int *)&local_10,"off");
      if (cVar1 != '\0') {
        if (3 < iVar2) {
          ppuVar6 = (undefined **)EA_ArgScript_cArguments_operator(param_1,3);
          puVar8 = FUN_00b214e0(ppuVar6);
        }
        piVar5 = (int *)FUN_00b3d240();
        (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), puVar8,0);
      }
      cVar1 = FUN_00555020((int *)&local_10,"on");
      _Dst = local_10;
      if (cVar1 != '\0') {
        if (3 < iVar2) {
          ppuVar6 = (undefined **)EA_ArgScript_cArguments_operator(param_1,3);
          puVar8 = FUN_00b214e0(ppuVar6);
        }
        piVar5 = (int *)FUN_00b3d240();
        (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), puVar8,1);
        _Dst = local_10;
      }
    }
    cVar1 = FUN_00555020((int *)&local_10,"updates");
    if ((cVar1 != '\0') && (2 < iVar2)) {
      pcVar3 = (char *)EA_ArgScript_cArguments_operator(param_1,2);
      pcVar4 = pcVar3;
      do {
        pcVar7 = pcVar4;
        pcVar4 = pcVar7 + 1;
      } while (*pcVar7 != '\0');
      FUN_00454cb0(&local_10,pcVar3,pcVar7);
      cVar1 = FUN_00555020((int *)&local_10,"off");
      param_1 = (void *)(uint)(cVar1 == '\0');
      piVar5 = (int *)FUN_00b3d240();
      (**(code **)(*piVar5 + 0x24))((void *)(piVar5), param_1);
      _Dst = local_10;
    }
    if ((1 < (int)local_8 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
      FUN_00f47380((int)_Dst);
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00b37440 @ 0x00b37440 (SporeApp(V2).c:1153414) [ci_lift, vcall_unknown_this]
void FUN_00b37440_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_LAB_014609e8;
  param_1[1] = &PTR_LAB_014609d8;
  param_1[2] = &PTR_LAB_01460988;
  param_1[3] = &PTR_LAB_01460984;
  FUN_00b36130((int *)param_1[0x44],(int *)param_1[0x45]);
  iVar1 = param_1[0x44];
  if ((iVar1 != 0) && (iVar1 != param_1[0x48])) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x42] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x42] + 4))();
  }
  if ((int *)param_1[0x3a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3a] + 4))();
  }
  if ((int *)param_1[0x39] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x39] + 4))();
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x35]);
  if ((int *)param_1[0x31] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x31] + 8))();
  }
  iVar1 = param_1[0x2b];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_004e3590(param_1[0x24],param_1[0x25]);
  param_1[0x26] = 0;
  if (1 < (uint)param_1[0x25]) {
    FUN_00f47380(param_1[0x24]);
  }
  if ((int *)param_1[0x22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x22] + 4))();
  }
  iVar1 = param_1[0xb];
  if ((iVar1 != 0) && (iVar1 != param_1[0xf])) {
    FUN_00f47380(iVar1);
  }
  FUN_00620230(param_1 + 9);
  FUN_00b5b9a0(param_1 + 2);
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00b375f0 @ 0x00b375f0 (SporeApp(V2).c:1153466)
int * FUN_00b375f0(void *this, int *param_1)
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
    uVar3 = (param_1[1] - (int)puVar6) / 0xc;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0xc) < uVar3) {
      puVar6 = FUN_00b84c20(uVar3,puVar6,(undefined4 *)param_1[1]);
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(undefined4 **)((int)this + 8) = puVar6 + uVar3 * 3;
      *(undefined4 **)this = puVar6;
      *(undefined4 **)((int)this + 4) = puVar6 + uVar3 * 3;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0xc;
    if (uVar4 < uVar3) {
      FUN_00b84c80(puVar6,puVar6 + uVar4 * 3,puVar1);
      param_1 = (int *)piVar5[1];
      FUN_00898b80(&param_1,(undefined4 *)
                            (*piVar5 +
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0xc) * 0xc),
                   param_1,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0xc;
      return this;
    }
    FUN_00b84c80(puVar6,(undefined4 *)param_1[1],puVar1);
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0xc;
  }
  return this;
}

// FUN_00b37720 @ 0x00b37720 (SporeApp(V2).c:1153511) [frame]
void FUN_00b37720(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar2 = param_3;
  puVar4 = param_1;
  if (param_2 != param_3) {
    iVar3 = *(int *)((int)this + 4);
    puVar7 = (undefined4 *)((int)param_3 - (int)param_2 >> 3);
    if (puVar7 <= (undefined4 *)(*(int *)((int)this + 8) - iVar3 >> 3)) {
      puVar1 = *(undefined4 **)((int)this + 4);
      param_1 = (undefined4 *)(iVar3 - (int)param_1 >> 3);
      if (puVar7 < param_1) {
        param_1 = (undefined4 *)((int)puVar7 * 8);
        FUN_0076ffd0(&local_8,puVar1 + (int)puVar7 * -2,puVar1,puVar1);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_1;
        FUN_0073fe50((int)puVar4,(int)(puVar1 + (int)puVar7 * -2),puVar1);
        FUN_00ac4440(param_2,param_3,puVar4);
        return;
      }
      param_3 = (undefined4 *)((int)param_1 * 8);
      local_8 = (undefined4 *)((int)param_3 + (int)param_2);
      FUN_0076ffd0(&local_4,local_8,puVar2,puVar1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar7 - (int)param_1) * 8;
      FUN_0076ffd0(&param_1,puVar4,puVar1,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_3;
      FUN_0073fe50((int)param_2,(int)local_8,(undefined4 *)((int)param_3 + (int)puVar4));
      return;
    }
    iVar3 = iVar3 - *(int *)this >> 3;
    uVar6 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar6 = 1;
    }
    if (uVar6 <= (uint)(iVar3 + (int)puVar7)) {
      uVar6 = iVar3 + (int)puVar7;
    }
    if (uVar6 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(uVar6 * 8,"Simulator",0);
    }
    puVar2 = param_1;
    puVar7 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar4);
    FUN_0076ffd0(&param_2,param_2,param_3,puVar7);
    uVar5 = FUN_0099efa0((int)puVar2,*(int *)((int)this + 4),param_2);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (iVar3 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar3);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar4 + uVar6 * 2;
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00b378d0 @ 0x00b378d0 (SporeApp(V2).c:1153580) [frame, vcall_this]
void FUN_00b378d0(void *this, int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  if ((char)param_2 == '\0') {
    local_8[0] = (int *)((uint)local_8[0] & 0xffffff00);
    FUN_00b37180((void *)((int)this + 200),local_8,&param_1);
  }
  else {
    FUN_00b36360((void *)((int)this + 200),&param_1);
  }
  uVar2 = param_2;
  iVar1 = param_1;
  if (*(int *)((int)this + 0x24) == 0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)(*(int *)((int)this + 0x24) + -4);
  }
  if (this == (void *)0xffffffdc) {
    local_8[0] = (int *)0x0;
  }
  else {
    local_8[0] = (int *)((int)this + 0x20);
  }
  if (param_1 == -1) {
    cVar5 = (char)param_2;
    if (cVar5 != '\0') {
      sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0xd4));
      iVar1 = (int)this + 0xcc;
      *(int *)iVar1 = iVar1;
      *(int *)((int)this + 0xd0) = iVar1;
      *(undefined4 *)((int)this + 0xd4) = 0;
      *(undefined1 *)((int)this + 0xd8) = 0;
      *(undefined4 *)((int)this + 0xdc) = 0;
    }
    *(char *)((int)this + 0xc1) = cVar5;
    if (piVar6 != local_8[0]) {
      do {
        (**(code **)(*piVar6 + 0x18))((void *)(piVar6), uVar2);
        if (piVar6[1] == 0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)(piVar6[1] + -4);
        }
      } while (piVar6 != local_8[0]);
    }
  }
  else if (piVar6 != local_8[0]) {
    do {
      piVar3 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6));
      iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), iVar1);
      if (iVar4 != 0) {
        (**(code **)(*piVar6 + 0x18))((void *)(piVar6), param_2);
      }
      if (piVar6[1] == 0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(piVar6[1] + -4);
      }
    } while (piVar6 != local_8[0]);
    return;
  }
  return;
}
#undef local_8

// FUN_00b379f0 @ 0x00b379f0 (SporeApp(V2).c:1153657)
undefined4 * FUN_00b379f0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_purecall_013f1ab0;
  param_1[1] = &PTR_FUN_013eb384;
  FUN_00b5b960(param_1 + 2);
  *param_1 = &PTR_LAB_014609e8;
  param_1[1] = &PTR_LAB_014609d8;
  param_1[2] = &PTR_LAB_01460988;
  param_1[3] = &PTR_LAB_01460984;
  puVar1 = param_1 + 9;
  param_1[10] = puVar1;
  *puVar1 = puVar1;
  puVar1 = param_1 + 0x11;
  param_1[0xf] = puVar1;
  param_1[0xc] = puVar1;
  param_1[0xb] = puVar1;
  param_1[0xd] = param_1 + 0x21;
  param_1[0x21] = 0xffffffff;
  param_1[0x22] = 0;
  param_1[0x27] = 0x3f800000;
  param_1[0x28] = 0x40000000;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x25] = 1;
  param_1[0x24] = &DAT_0154df28;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x35] = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  param_1[0x37] = 0;
  puVar1 = param_1 + 0x33;
  param_1[0x34] = puVar1;
  *puVar1 = puVar1;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  *(undefined1 *)(param_1 + 0x43) = 0;
  *(undefined1 *)((int)param_1 + 0x10d) = 0;
  *(undefined1 *)((int)param_1 + 0x10e) = 0;
  *(undefined1 *)((int)param_1 + 0x10f) = 0;
  puVar1 = param_1 + 0x4a;
  param_1[0x48] = puVar1;
  param_1[0x45] = puVar1;
  param_1[0x44] = puVar1;
  param_1[0x46] = param_1 + 0x6a;
  return param_1;
}

// FUN_00b37b50 @ 0x00b37b50 (SporeApp(V2).c:1153720)
undefined4 * FUN_00b37b50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b37440(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b38190 @ 0x00b38190 (SporeApp(V2).c:1153732) [frame, vcall_this]
void FUN_00b38190(void *this, void *param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define auStack_18 GHIDRA_FARR(uint, [5], 0x18)
  
  iVar1 = *(int *)((int)this + 0x24);
  if (iVar1 == 0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = (int *)(iVar1 + -4);
  }
  if ((int *)((int)this + 0x24) == (int *)0x0) {
    local_20 = (int *)0x0;
  }
  else {
    local_20 = (int *)((int)this + 0x20);
  }
  if (piVar7 != local_20) {
    do {
      piVar2 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7));
      uVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      puVar4 = *(undefined4 **)((int)param_1 + 0xc);
      puVar6 = (undefined4 *)((int)param_1 + 4);
      if (puVar4 == (undefined4 *)0x0) {
LAB_00b3820b: ;
        auStack_18[1] = 1;
        auStack_18[0] = uVar3;
        FUN_00579bd0(param_1,auStack_18 + 2,auStack_18);
      }
      else {
        do {
          if ((uint)puVar4[4] < uVar3) {
            puVar5 = (undefined4 *)*puVar4;
          }
          else {
            puVar5 = (undefined4 *)puVar4[1];
            puVar6 = puVar4;
          }
          puVar4 = puVar5;
        } while (puVar5 != (undefined4 *)0x0);
        if ((puVar6 == (undefined4 *)((int)param_1 + 4)) || (uVar3 < (uint)puVar6[4]))
        goto LAB_00b3820b;
        puVar6[5] = puVar6[5] + 1;
      }
      if (piVar7[1] == 0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)(piVar7[1] + -4);
      }
    } while (piVar7 != local_20);
  }
  return;
}
#undef local_20
#undef auStack_18

// FUN_00b38260 @ 0x00b38260 (SporeApp(V2).c:1153798)
void FUN_00b38260(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      return;
    }
  }
  else {
    FUN_0074bf10(this,puVar1,param_1);
  }
  return;
}

// FUN_00b385d0 @ 0x00b385d0 (SporeApp(V2).c:1153904) [frame]
#undef DAT_0167ea68
#define DAT_0167ea68 (*(undefined4 *)GIMG(0x167ea68))
bool FUN_00b385d0(uint *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  bool bVar5;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar2 = DAT_0167ea6c;
  puVar4 = DAT_0167ea68;
  uVar1 = *param_1;
  local_4 = uVar1;
  puVar3 = FUN_00555a20(DAT_0167ea68,(int)DAT_0167ea6c,&local_4);
  if (((puVar3 == puVar2) || (uVar1 < *puVar3)) || (puVar3 == puVar3 + 1)) {
    puVar3 = puVar2;
  }
  bVar5 = puVar3 != puVar2;
  uVar1 = *param_2;
  local_4 = uVar1;
  puVar4 = FUN_00555a20(puVar4,(int)puVar2,&local_4);
  if (((puVar4 == puVar2) || (uVar1 < *puVar4)) || (puVar4 == puVar4 + 1)) {
    puVar4 = puVar2;
  }
  if (bVar5 == (puVar4 != puVar2)) {
    if ((float)param_2[1] <= (float)param_1[1] && (float)param_1[1] != (float)param_2[1]) {
      return true;
    }
    bVar5 = false;
  }
  return bVar5;
}
#undef local_4
#undef DAT_0167ea68
#define DAT_0167ea68 (*(uint * *)GIMG(0x167ea68))

// FUN_00b38690 @ 0x00b38690 (SporeApp(V2).c:1153940) [frame, vcall_this]
void FUN_00b38690(void *this, int *param_1, uint param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar3 = param_2;
  piVar4 = param_1;
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 3) < param_2) {
    iVar5 = *(int *)((int)this + 4) - *(int *)this >> 3;
    puVar6 = (undefined4 *)(iVar5 * 2);
    if (iVar5 == 0) {
      puVar6 = (undefined4 *)0x1;
    }
    local_8 = (undefined4 *)(param_2 + iVar5);
    if (local_8 < puVar6) {
      local_8 = puVar6;
    }
    if (local_8 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)DoAllocateBuckets_e68c90((int)local_8 * 8,"Simulator",0);
    }
    piVar2 = param_1;
    piVar1 = *(int **)this;
    param_1 = (int *)FUN_00b36280(piVar1,param_1,piVar4);
    FUN_00b362c0(piVar1,piVar2,(int)piVar4);
    uVar3 = param_2;
    FUN_00b36250(param_1,param_2,param_3);
    piVar1 = param_1 + uVar3 * 2;
    param_1 = *(int **)((int)this + 4);
    param_3 = (int *)FUN_00b36280(piVar2,*(int **)((int)this + 4),piVar1);
    FUN_00b362c0(piVar2,param_1,(int)piVar1);
    iVar5 = *(int *)this;
    if ((iVar5 != 0) && (iVar5 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar5);
    }
    *(int **)this = piVar4;
    *(int **)((int)this + 4) = param_3;
    *(int **)((int)this + 8) = piVar4 + (int)local_8 * 2;
  }
  else if (param_2 != 0) {
    local_8 = (undefined4 *)*param_3;
    if (local_8 != (undefined4 *)0x0) {
      local_8[0x10] = local_8[0x10] + 1;
    }
    local_4 = param_3[1];
    piVar1 = *(int **)((int)this + 4);
    uVar7 = *(int *)((int)this + 4) - (int)param_1 >> 3;
    if (param_2 < uVar7) {
      iVar5 = param_2 * 8;
      param_1 = piVar1 + param_2 * -2;
      FUN_00b36200(&param_3,param_1,piVar1,piVar1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar5;
      FUN_00b365a0((int)piVar4,(int)param_1,piVar1);
      FUN_00b364c0(piVar4,piVar4 + uVar3 * 2,(int *)&local_8);
    }
    else {
      param_1 = (int *)(param_2 - uVar7);
      FUN_00b36250(piVar1,(int)param_1,(int *)&local_8);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_1 * 8;
      FUN_00b36200(&param_1,piVar4,piVar1,*(int **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar7 * 8;
      FUN_00b364c0(piVar4,piVar1,(int *)&local_8);
    }
    if (local_8 != (undefined4 *)0x0) {
      if ((int)local_8[0x10] < 2) {
        (**(code **)(*(int *)*local_8 + 0x170))((void *)(*local_8), local_8,(uint)local_8[1] >> 0x1f);
        return;
      }
      local_8[0x10] = local_8[0x10] + -1;
      return;
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00b388a0 @ 0x00b388a0 (SporeApp(V2).c:1154027) [ci_lift, frame, vcall_this]
void FUN_00b388a0_ghidra(uint *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint *puVar6;
  bool bVar7;
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
  
  puVar6 = param_1;
  if (param_1 != param_2) {
    while (puVar6 = puVar6 + 2, puVar6 != param_2) {
      puVar2 = (undefined4 *)*puVar6;
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[0x10] = puVar2[0x10] + 1;
      }
      local_c = puVar6[1];
      local_10 = puVar2;
      puVar5 = puVar6;
      while (puVar5 != param_1) {
        puVar1 = puVar5 + -2;
        bVar7 = FUN_00b385d0((uint *)&local_10,puVar1);
        if (!bVar7) break;
        puVar3 = (undefined4 *)*puVar1;
        puVar4 = (undefined4 *)*puVar5;
        if (puVar3 != puVar4) {
          if (puVar3 != (undefined4 *)0x0) {
            puVar3[0x10] = puVar3[0x10] + 1;
          }
          *puVar5 = (uint)puVar3;
          if (puVar4 != (undefined4 *)0x0) {
            if ((int)puVar4[0x10] < 2) {
              (**(code **)(*(int *)*puVar4 + 0x170))((void *)(*puVar4), puVar4,(uint)puVar4[1] >> 0x1f);
            }
            else {
              puVar4[0x10] = puVar4[0x10] + -1;
            }
          }
        }
        puVar5[1] = puVar5[-1];
        puVar5 = puVar1;
      }
      puVar3 = (undefined4 *)*puVar5;
      if (puVar2 != puVar3) {
        if (puVar2 != (undefined4 *)0x0) {
          puVar2[0x10] = puVar2[0x10] + 1;
        }
        *puVar5 = (uint)puVar2;
        if (puVar3 != (undefined4 *)0x0) {
          if ((int)puVar3[0x10] < 2) {
            (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
          }
          else {
            puVar3[0x10] = puVar3[0x10] + -1;
          }
        }
      }
      puVar5[1] = local_c;
      if (puVar2 != (undefined4 *)0x0) {
        if ((int)puVar2[0x10] < 2) {
          (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
        }
        else {
          puVar2[0x10] = puVar2[0x10] + -1;
        }
      }
    }
  }
  return;
}
#undef local_10
#undef local_c

// FUN_00b389f0 @ 0x00b389f0 (SporeApp(V2).c:1154104) [ci_lift, frame, vcall_this]
void FUN_00b389f0_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  int *piVar5;
  int iVar6;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[0x10] = puVar1[0x10] + 1;
    }
    local_4 = param_1[1];
    local_8 = puVar1;
    bVar4 = FUN_00b385d0((uint *)&local_8,(uint *)(param_1 + -2));
    piVar5 = param_1;
    if (bVar4) {
      iVar6 = (int)(param_1 + -2) - (int)param_1;
      do {
        puVar2 = *(undefined4 **)(iVar6 + (int)piVar5);
        puVar3 = (undefined4 *)*piVar5;
        if (puVar2 != puVar3) {
          if (puVar2 != (undefined4 *)0x0) {
            puVar2[0x10] = puVar2[0x10] + 1;
          }
          *piVar5 = (int)puVar2;
          if (puVar3 != (undefined4 *)0x0) {
            if ((int)puVar3[0x10] < 2) {
              (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
            }
            else {
              puVar3[0x10] = puVar3[0x10] + -1;
            }
          }
        }
        puVar2 = (undefined4 *)(iVar6 + 4 + (int)piVar5);
        piVar5 = piVar5 + -2;
        *(undefined4 *)(iVar6 + 0x14 + (int)piVar5) = *puVar2;
        bVar4 = FUN_00b385d0((uint *)&local_8,(uint *)(iVar6 + (int)piVar5));
      } while (bVar4);
    }
    puVar2 = (undefined4 *)*piVar5;
    if (puVar1 != puVar2) {
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[0x10] = puVar1[0x10] + 1;
      }
      *piVar5 = (int)puVar1;
      if (puVar2 != (undefined4 *)0x0) {
        if ((int)puVar2[0x10] < 2) {
          (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
        }
        else {
          puVar2[0x10] = puVar2[0x10] + -1;
        }
      }
    }
    piVar5[1] = local_4;
    if (puVar1 != (undefined4 *)0x0) {
      if ((int)puVar1[0x10] < 2) {
        (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
      }
      else {
        puVar1[0x10] = puVar1[0x10] + -1;
      }
    }
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00b38b40 @ 0x00b38b40 (SporeApp(V2).c:1154180) [vcall_this]
uint * FUN_00b38b40(uint *param_1, uint *param_2, undefined4 *param_3)
{
  bool bVar1;
  
  while( true ) {
    while (bVar1 = FUN_00b385d0(param_1,(uint *)&param_3), bVar1) {
      param_1 = param_1 + 2;
    }
    param_2 = param_2 + -2;
    bVar1 = FUN_00b385d0((uint *)&param_3,param_2);
    if (bVar1) {
      do {
        param_2 = param_2 + -2;
        bVar1 = FUN_00b385d0((uint *)&param_3,param_2);
      } while (bVar1);
    }
    if (param_2 <= param_1) break;
    FUN_00b36610((int *)param_1,(int *)param_2);
    param_1 = param_1 + 2;
  }
  if (param_3 != (undefined4 *)0x0) {
    if (1 < (int)param_3[0x10]) {
      param_3[0x10] = param_3[0x10] + -1;
      return param_1;
    }
    (**(code **)(*(int *)*param_3 + 0x170))((void *)(*param_3), param_3,(uint)param_3[1] >> 0x1f);
  }
  return param_1;
}

// FUN_00b38bf0 @ 0x00b38bf0 (SporeApp(V2).c:1154213) [ci_lift, vcall_this]
void FUN_00b38bf0_ghidra(int param_1, int param_2, int param_3, undefined4 *param_4, undefined4 param_5)
{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  int iVar5;
  
  while (param_2 < param_3) {
    iVar5 = param_3 + -1 >> 1;
    puVar1 = (uint *)(param_1 + iVar5 * 8);
    bVar4 = FUN_00b385d0(puVar1,(uint *)&param_4);
    if (!bVar4) break;
    puVar2 = (undefined4 *)*puVar1;
    puVar3 = *(undefined4 **)(param_1 + param_3 * 8);
    if (puVar2 != puVar3) {
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[0x10] = puVar2[0x10] + 1;
      }
      *(undefined4 **)(param_1 + param_3 * 8) = puVar2;
      if (puVar3 != (undefined4 *)0x0) {
        if ((int)puVar3[0x10] < 2) {
          (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
        }
        else {
          puVar3[0x10] = puVar3[0x10] + -1;
        }
      }
    }
    *(undefined4 *)(param_1 + 4 + param_3 * 8) = *(undefined4 *)(param_1 + 4 + iVar5 * 8);
    param_3 = iVar5;
  }
  puVar2 = *(undefined4 **)(param_1 + param_3 * 8);
  if (param_4 != puVar2) {
    if (param_4 != (undefined4 *)0x0) {
      param_4[0x10] = param_4[0x10] + 1;
    }
    *(undefined4 **)(param_1 + param_3 * 8) = param_4;
    if (puVar2 != (undefined4 *)0x0) {
      if ((int)puVar2[0x10] < 2) {
        (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
      }
      else {
        puVar2[0x10] = puVar2[0x10] + -1;
      }
    }
  }
  *(undefined4 *)(param_1 + 4 + param_3 * 8) = param_5;
  if (param_4 != (undefined4 *)0x0) {
    if (1 < (int)param_4[0x10]) {
      param_4[0x10] = param_4[0x10] + -1;
      return;
    }
    (**(code **)(*(int *)*param_4 + 0x170))((void *)(*param_4), param_4,(uint)param_4[1] >> 0x1f);
  }
  return;
}

// FUN_00b39970 @ 0x00b39970 (SporeApp(V2).c:1154275) [ci_lift, vcall_this]
void FUN_00b39970_ghidra(int param_1, int param_2, int param_3, int param_4, undefined4 *param_5, undefined4 param_6)
{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  
  while( true ) {
    iVar4 = param_4 * 2;
    iVar6 = iVar4 + 2;
    if (param_3 <= iVar6) break;
    puVar1 = (uint *)(param_1 + iVar6 * 8);
    bVar5 = FUN_00b385d0(puVar1,puVar1 + -2);
    if (bVar5) {
      iVar6 = iVar4 + 1;
    }
    puVar2 = *(undefined4 **)(param_1 + iVar6 * 8);
    puVar3 = *(undefined4 **)(param_1 + param_4 * 8);
    if (puVar2 != puVar3) {
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[0x10] = puVar2[0x10] + 1;
      }
      *(undefined4 **)(param_1 + param_4 * 8) = puVar2;
      if (puVar3 != (undefined4 *)0x0) {
        if ((int)puVar3[0x10] < 2) {
          (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
        }
        else {
          puVar3[0x10] = puVar3[0x10] + -1;
        }
      }
    }
    *(undefined4 *)(param_1 + 4 + param_4 * 8) = *(undefined4 *)(param_1 + 4 + iVar6 * 8);
    param_4 = iVar6;
  }
  if (iVar6 == param_3) {
    puVar2 = *(undefined4 **)(param_1 + -8 + iVar6 * 8);
    puVar3 = *(undefined4 **)(param_1 + param_4 * 8);
    if (puVar2 != puVar3) {
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[0x10] = puVar2[0x10] + 1;
      }
      *(undefined4 **)(param_1 + param_4 * 8) = puVar2;
      if (puVar3 != (undefined4 *)0x0) {
        if ((int)puVar3[0x10] < 2) {
          (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
        }
        else {
          puVar3[0x10] = puVar3[0x10] + -1;
        }
      }
    }
    *(undefined4 *)(param_1 + 4 + param_4 * 8) = *(undefined4 *)(param_1 + -4 + iVar6 * 8);
    param_4 = iVar4 + 1;
  }
  if (param_5 != (undefined4 *)0x0) {
    param_5[0x10] = param_5[0x10] + 1;
  }
  FUN_00b38bf0(param_1,param_2,param_4,param_5,param_6);
  if (param_5 != (undefined4 *)0x0) {
    if (1 < (int)param_5[0x10]) {
      param_5[0x10] = param_5[0x10] + -1;
      return;
    }
    (**(code **)(*(int *)*param_5 + 0x170))((void *)(*param_5), param_5,(uint)param_5[1] >> 0x1f);
  }
  return;
}

// FUN_00b39ac0 @ 0x00b39ac0 (SporeApp(V2).c:1154350) [ci_lift, vcall_this]
void FUN_00b39ac0_ghidra(int *param_1, int param_2)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_2 + -8);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[0x10] = puVar2[0x10] + 1;
  }
  uVar1 = *(undefined4 *)(param_2 + -4);
  FUN_00478db0((void *)(param_2 + -8),*param_1);
  *(int *)(param_2 + -4) = param_1[1];
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[0x10] = puVar2[0x10] + 1;
  }
  FUN_00b39970((int)param_1,0,(param_2 - (int)param_1 >> 3) + -1,0,puVar2,uVar1);
  if (puVar2 != (undefined4 *)0x0) {
    if (1 < (int)puVar2[0x10]) {
      puVar2[0x10] = puVar2[0x10] + -1;
      return;
    }
    (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
  }
  return;
}

// FUN_00b39b70 @ 0x00b39b70 (SporeApp(V2).c:1154379) [code_label, frame]
void FUN_00b39b70(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0137e8e0();
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
#define local_4 GHIDRA_FVAR(undefined **, 0x4)
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Simulator/cCreatureAnimalView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00e8bc80(puVar1);
    *puVar1 = &PTR_FUN_014605dc;
  }
  local_4 = (undefined **)0xd0036e08;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator/cCreatureView",0);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00e8bc80(puVar1);
  }
  local_4 = (undefined **)0x4f176642;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = uVar3;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator/cNestView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00e8ded0(puVar1);
  }
  local_4 = (undefined **)0x1b92b27;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x3c,"Simulator/cEggView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00e8e050(puVar1);
  }
  local_4 = (undefined **)0x2a0349a;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Simulator/cFruitView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00b01870(puVar1);
  }
  local_4 = (undefined **)0x2c9cc8e;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator/cInteractableObjectView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00e8eab0(puVar1);
  }
  local_4 = (undefined **)0x3a25119;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x68,"Simulator/cTribeView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00e93b80(puVar1);
  }
  local_4 = (undefined **)0xee02c7;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator/cGamePlantView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00e8d0e0(puVar1);
  }
  local_4 = (undefined **)0xaeb336b4;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x70,"Simulator/cTribeToolView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00e932a0(puVar1);
  }
  local_4 = (undefined **)0x116d858;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator/cAnimalTrapView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00e8eb70(puVar1);
  }
  local_4 = (undefined **)0x61494bd;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator/cTribeFoodMatView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00e8ec10(puVar1);
  }
  local_4 = (undefined **)0x629baec;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Simulator/cTotemPoleView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00e8ead0(puVar1);
  }
  local_4 = (undefined **)0x55cf8e3;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x88,"Simulator/cBuildingView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00e87b70(puVar1);
  }
  local_4 = (undefined **)0xe9cb8ba;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x88,"Simulator/cBuildingView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00e87b70(puVar1);
  }
  local_4 = (undefined **)0xff10521;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x88,"Simulator/cBuildingView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00e87b70(puVar1);
  }
  local_4 = (undefined **)0xecade42;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x88,"Simulator/cBuildingView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00e87b70(puVar1);
  }
  local_4 = (undefined **)0x1a55e4d;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x88,"Simulator/cBuildingView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00e87b70(puVar1);
  }
  local_4 = (undefined **)0x1007ae63;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x88,"Simulator/cBuildingView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00e87b70(puVar1);
  }
  local_4 = (undefined **)0x70704db;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator/cBundleView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00e8cc90(puVar1);
  }
  local_4 = (undefined **)0x4ffcdeda;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator/cCityFeedbackView",0);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00e88ac0(puVar1);
  }
  local_4 = (undefined **)0xee9b2232;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = uVar3;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x3c,"Simulator/cCityWallsView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00e88680(puVar1);
  }
  local_4 = (undefined **)0xed7fc07;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x50,"Simulator/cTurretView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00e92af0(puVar1);
    *puVar1 = &PTR_FUN_014608e4;
    puVar1[0x12] = 0;
    puVar1[0x13] = 0;
  }
  local_4 = (undefined **)0x436f315;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,"Simulator/cCulturalTargetView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00e89d60(puVar1);
  }
  local_4 = (undefined **)0x3d5c477;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,"Simulator/cCityTerritory",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00e87d30(puVar1);
  }
  local_4 = (undefined **)0x2450023;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator/cPlaceholderColonyEditorCursorAttachment",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00e90b50(puVar1);
  }
  local_4 = (undefined **)0x2c5c935;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator/cPlanetaryArtifact",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00e90d80(puVar1);
  }
  local_4 = (undefined **)0x2dd8c33;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator/cToolObject",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00e90d00(puVar1);
  }
  local_4 = (undefined **)0x4e3faaf;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xd0,"Simulator/cVehicleView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00e94b60(puVar1);
  }
  local_4 = (undefined **)&LAB_0137e8e0;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator/cArtilleryProjectileView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00e92af0(puVar1);
    *puVar1 = &PTR_FUN_01460600;
  }
  local_4 = (undefined **)&DAT_01428a48;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator/cArtilleryProjectileView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00e92af0(puVar1);
    *puVar1 = &PTR_FUN_01460600;
  }
  local_4 = (undefined **)0x24270c8;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator/cInteractableObjectView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00e8eab0(puVar1);
  }
  local_4 = (undefined **)0x2a8fe3c;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator/cOrnamentView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00e92af0(puVar1);
    *puVar1 = &PTR_FUN_01460634;
  }
  local_4 = (undefined **)0x175cdc9;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator/cOrnamentView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00e92af0(puVar1);
    *puVar1 = &PTR_FUN_01460634;
  }
  local_4 = (undefined **)0x283d961;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator/cSolarHitSphereView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00e92af0(puVar1);
    *puVar1 = &PTR_FUN_01460918;
  }
  local_4 = (undefined **)0x32f9777;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator/cHitSphereView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00e92af0(puVar1);
    *puVar1 = &PTR_FUN_01460668;
  }
  local_4 = (undefined **)0x2e71a5a;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,"Simulator/cMineralView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00e8efd0(puVar1);
  }
  local_4 = (undefined **)0x403df5f;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x68,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00e972e0(puVar1);
  }
  local_4 = (undefined **)0x44462a6;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xd8,"Simulator",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00e993c0(puVar1);
  }
  local_4 = (undefined **)0xb033b403;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator/cFlakProjectileView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00e92af0(puVar1);
    *puVar1 = &PTR_FUN_0146069c;
  }
  local_4 = (undefined **)0x240e3b7;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Simulator/cDefaultToolProjectileView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00e92af0(puVar1);
    *puVar1 = &PTR_FUN_014606d0;
  }
  local_4 = (undefined **)0x24270c4;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator/cDeepSpaceProjectileView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00e92af0(puVar1);
    *puVar1 = &PTR_FUN_01460704;
  }
  local_4 = (undefined **)0x24270c6;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x3c,"Simulator/cSpaceDefenseMissileView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00cc2c90(puVar1);
  }
  local_4 = (undefined **)0x244d3c0;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator/cDefaultBeamProjectileView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00cc28c0(puVar1);
  }
  local_4 = (undefined **)0x24630ce;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator/cDefaultAoEAreaView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00e92af0(puVar1);
    *puVar1 = &PTR_FUN_01460738;
  }
  local_4 = (undefined **)0x4167194;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Simulator/cCulturalProjectileView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00e92af0(puVar1);
    *puVar1 = &PTR_FUN_0146076c;
  }
  local_4 = (undefined **)0x4f76f08;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator/cResourceProjectileView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00e92af0(puVar1);
    *puVar1 = &PTR_FUN_014607a0;
  }
  local_4 = (undefined **)0x5776a28;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x3c,"Simulator/cSpaceDefenseMissileView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00cc2c90(puVar1);
  }
  local_4 = (undefined **)0x49cec5c;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator/cNanoDrone",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00c69820(puVar1);
  }
  local_4 = (undefined **)0x6ef0ec9;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator/cSpatialObjectView",0);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00e92af0(puVar1);
  }
  local_4 = (undefined **)0x74e0069;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = uVar3;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator/cSpatialObjectView",0);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00e92af0(puVar1);
  }
  local_4 = (undefined **)0x7b38ba7;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = uVar3;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,"Simulator/cGameTerrainCursorView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00e8d770(puVar1);
  }
  local_4 = &PTR_LAB_014a4edc;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"Simulator/cRotationRingView",0);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00e91c10(puVar1);
  }
  local_4 = (undefined **)0x2ee8eeb;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = uVar3;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator/cRotationBallView",0);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00e915d0(puVar1);
  }
  local_4 = (undefined **)0x7292112;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = uVar3;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator/cSpatialObjectView",0);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00e92af0(puVar1);
  }
  local_4 = (undefined **)0x7a309fb;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = uVar3;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator/cSpatialObjectView",0);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00e92af0(puVar1);
  }
  local_4 = (undefined **)0x76c67df;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = uVar3;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator/cSpatialObjectView",0);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00e92af0(puVar1);
  }
  local_4 = (undefined **)0x771ad6a;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = uVar3;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator/cSpatialObjectView",0);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00e92af0(puVar1);
  }
  local_4 = (undefined **)0x7a81824;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = uVar3;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Simulator/cSpatialObjectView",0);
  if (puVar1 == (undefined4 *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_00e92af0(puVar1);
  }
  local_4 = (undefined **)0x7abdd8d;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = uVar3;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Simulator/cCitySoundLoopView",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00e88600(puVar1);
  }
  local_4 = (undefined **)0x903c3ea3;
  puVar2 = FUN_00f41aa0(&DAT_0167ea3c,(uint *)&local_4);
  *puVar2 = (uint)puVar1;
  return;
}
#undef local_4

// FUN_00b3aaf0 @ 0x00b3aaf0 (SporeApp(V2).c:1154998) [frame]
void FUN_00b3aaf0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar2 = *(int **)((int)this + 4);
  uVar3 = (int)piVar2 - *(int *)this >> 3;
  if (uVar3 < param_1) {
    local_8[0] = 0;
    local_8[1] = 0;
    FUN_00b38690(this,piVar2,param_1 - uVar3,local_8);
    return;
  }
  piVar1 = (int *)(*(int *)this + param_1 * 8);
  piVar4 = FUN_00b36530(piVar2,piVar2,piVar1);
  FUN_00b36130(piVar4,*(int **)((int)this + 4));
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)piVar2 - (int)piVar1 >> 3) * -8;
  return;
}
#undef local_8

// FUN_00b3ab70 @ 0x00b3ab70 (SporeApp(V2).c:1155024) [ci_lift]
void FUN_00b3ab70_ghidra(int param_1, int param_2)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2 - param_1 >> 3;
  if (1 < iVar2) {
    iVar3 = (iVar2 + -2 >> 1) + 1;
    do {
      puVar1 = *(undefined4 **)(param_1 + -8 + iVar3 * 8);
      iVar3 = iVar3 + -1;
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[0x10] = puVar1[0x10] + 1;
      }
      FUN_00b39970(param_1,iVar3,iVar2,iVar3,puVar1,*(undefined4 *)(param_1 + 4 + iVar3 * 8));
    } while (iVar3 != 0);
  }
  return;
}

// FUN_00b3abd0 @ 0x00b3abd0 (SporeApp(V2).c:1155048)
void FUN_00b3abd0(int *param_1, int param_2)
{
  uint uVar1;
  
  for (uVar1 = param_2 - (int)param_1; 8 < (int)(uVar1 & 0xfffffff8); uVar1 = uVar1 - 8) {
    FUN_00b39ac0(param_1,param_2);
    param_2 = param_2 + -8;
  }
  return;
}

// FUN_00b3ac20 @ 0x00b3ac20 (SporeApp(V2).c:1155062) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_0167ea54
#define DAT_0167ea54 (*(int * *)GIMG(0x167ea54))
void FUN_00b3ac20_ghidra(int param_1)
{
  GHIDRA_FRAME(0xd8);
  extern uint LAB_00b3b177();
  undefined4 stack0xffffff6c;
  undefined4 stack0xffffff70;
  undefined4 stack0xffffff78;
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
#define ppiStack_d8 GHIDRA_FVAR(int **, 0xd8)
#define ppcStack_d4 GHIDRA_FVAR(char **, 0xd4)
#define uStack_d0 GHIDRA_FVAR(uint, 0xd0)
#define apiStack_cc GHIDRA_FARR(int *, [5], 0xcc)
#define puStack_b8 GHIDRA_FVAR(undefined *, 0xb8)
#define uStack_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define piStack_b0 GHIDRA_FVAR(int *, 0xb0)
#define uStack_ac GHIDRA_FVAR(uint, 0xac)
#define pcStack_a8 GHIDRA_FVAR(char *, 0xa8)
#define piStack_a4 GHIDRA_FVAR(int *, 0xa4)
#define piStack_a0 GHIDRA_FVAR(int *, 0xa0)
#define uStack_9c GHIDRA_FVAR(uint, 0x9c)
  
  if (*(char *)(param_1 + 0xb8) != '\0') {
    return;
  }
  *(undefined1 *)(param_1 + 0xba) = 1;
  *(undefined1 *)(param_1 + 0xb9) = 1;
  FUN_00c77b60((void *)(param_1 + 0x24),0x80);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"App/cViewManagerCommand",0);
  if (puVar1 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_FUN_0146058c;
  }
  FUN_0067de20();
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"App/cSuperHighLODCheat",0);
  if (puVar1 != (undefined4 *)0x0) {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_LAB_014607d4;
  }
  piVar2 = (int *)FUN_0067de20();
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  *(undefined1 *)(param_1 + 0xb8) = 1;
  piVar2 = (int *)SP_LightingManager();
  piVar3 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  piVar2 = DAT_0167ea54;
  if (piVar3 != DAT_0167ea54) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    DAT_0167ea54 = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  (**(code **)(*DAT_0167ea54 + 0x30))((void *)(DAT_0167ea54));
  uStack_9c = 0xb3add3;
  iVar4 = DoAllocateBuckets_e68c90(0x174,"Simulator",0);
  if (iVar4 == 0) {
    pvVar5 = (void *)0x0;
  }
  else {
    pvVar5 = (void *)FUN_007c3f70(iVar4);
  }
  *(void **)(param_1 + 0xe8) = pvVar5;
  SP_cViewer_Init(pvVar5,'\0');
  piVar2 = (int *)SP_Renderer();
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  piVar2 = (int *)FUN_007c3cd0(*(int *)(param_1 + 0xe8));
  piVar2 = FUN_00761420(*(ushort *)(piVar2 + 3),*(ushort *)(piVar2 + 3),'\x01',2,*piVar2);
  *(int **)(param_1 + 0xf0) = piVar2;
  piVar2 = (int *)SP_ModelManager();
  piVar3 = FUN_00b3d520();
  if (piVar3 == (int *)0x0) {
    puVar1 = (undefined4 *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
    uVar6 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    uStack_9c = 0x420b420;
    piStack_a0 = (int *)0xb3ae9f;
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    piStack_a0 = (int *)GIMG(0x1460ec4);
    piStack_a4 = (int *)0x64ac354;
    pcStack_a8 = (char *)0xb3aeb6;
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    pcStack_a8 = "NoShadowCast";
    uStack_ac = 0x6669387;
    piStack_b0 = (int *)0xb3aecd;
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    piStack_b0 = (int *)GIMG(0x1411e00);
    uStack_b4 = 0x7aa969b;
    puStack_b8 = (undefined *)0xb3aee4;
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    if (uVar6 < 0x40) {
      *(uint *)(&stack0xffffff70 + (uVar6 >> 5) * 4) =
           *(uint *)(&stack0xffffff70 + (uVar6 >> 5) * 4) | 1 << ((byte)uVar6 & 0x1f);
    }
    if (piStack_a0 < (int *)0x40) {
      *(uint *)(&stack0xffffff70 + ((uint)piStack_a0 >> 5) * 4) =
           *(uint *)(&stack0xffffff70 + ((uint)piStack_a0 >> 5) * 4) |
           1 << ((byte)piStack_a0 & 0x1f);
    }
    if (uStack_9c < 0x40) {
      *(uint *)(&stack0xffffff70 + (uStack_9c >> 5) * 4) =
           *(uint *)(&stack0xffffff70 + (uStack_9c >> 5) * 4) | 1 << ((byte)uStack_9c & 0x1f);
    }
    puStack_b8 = (undefined *)0x0;
    apiStack_cc[4] = (int *)&stack0xffffff70;
    apiStack_cc[3] = (int *)&stack0xffffff78;
    apiStack_cc[2] = (int *)0xb3af69;
    (**(code **)(*piStack_a4 + 0x11c))((void *)(piStack_a4));
    piVar3 = piStack_b0;
    uStack_9c = 0;
    if (uVar6 < 0x40) {
      *(uint *)(&stack0xffffff6c + (uVar6 >> 5) * 4) =
           *(uint *)(&stack0xffffff6c + (uVar6 >> 5) * 4) | 1 << ((byte)uVar6 & 0x1f);
    }
    apiStack_cc[2] = (int *)0x1;
    apiStack_cc[1] = (int *)&uStack_9c;
    apiStack_cc[0] = (int *)&stack0xffffff6c;
    uStack_d0 = 0xb3afb2;
    (**(code **)(*piStack_b0 + 0x11c))((void *)(piStack_b0));
    piStack_a0 = (int *)0x0;
    uStack_9c = 0;
    pcStack_a8 = (char *)0x0;
    piStack_a4 = (int *)0x0;
    if (puStack_b8 < (undefined *)0x40) {
      (&piStack_a0)[(uint)puStack_b8 >> 5] =
           (int *)((uint)(&piStack_a0)[(uint)puStack_b8 >> 5] | 1 << ((byte)puStack_b8 & 0x1f));
    }
    uStack_d0 = 2;
    ppcStack_d4 = &pcStack_a8;
    ppiStack_d8 = &piStack_a0;
    (**(code **)(*piVar3 + 0x11c))((void *)(piVar3));
    uStack_ac = 0;
    pcStack_a8 = (char *)0x0;
    uStack_b4 = 0;
    piStack_b0 = (int *)0x0;
    if (apiStack_cc[4] < (undefined1 *)0x40) {
      (&uStack_ac)[(uint)apiStack_cc[4] >> 5] =
           (&uStack_ac)[(uint)apiStack_cc[4] >> 5] | 1 << ((byte)apiStack_cc[4] & 0x1f);
    }
    uVar6 = 7;
    puVar8 = &uStack_ac;
    (**(code **)(*piVar3 + 0x11c))((void *)(piVar3), puVar8,&uStack_b4);
    (**(code **)(*piVar3 + 0x120))((void *)(piVar3), &puStack_b8,apiStack_cc + 3,0);
    if (uVar6 < 0x40) {
      apiStack_cc[uVar6 >> 5] =
           (int *)((uint)apiStack_cc[uVar6 >> 5] & ~(1 << ((byte)uVar6 & 0x1f)));
    }
    if (uStack_d0 < 0x40) {
      apiStack_cc[uStack_d0 >> 5] =
           (int *)((uint)apiStack_cc[uStack_d0 >> 5] | 1 << ((byte)uStack_d0 & 0x1f));
    }
    (**(code **)(*piVar3 + 0x11c))((void *)(piVar3), apiStack_cc + 2,apiStack_cc,3);
    uStack_d0 = 0;
    apiStack_cc[0] = (int *)0x0;
    ppiStack_d8 = (int **)0x0;
    ppcStack_d4 = (char **)0x0;
    if (puVar8 < (uint *)0x40) {
      (&uStack_d0)[(uint)puVar8 >> 5] = (&uStack_d0)[(uint)puVar8 >> 5] | 1 << ((byte)puVar8 & 0x1f)
      ;
    }
    (**(code **)(*piVar3 + 0x11c))((void *)(piVar3), &uStack_d0,&ppiStack_d8,4);
  }
  else {
    (**(code **)*piVar3)((void *)(piVar3));
  }
  iVar4 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  if (iVar4 == 0) {
    piVar7 = (int *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    piVar3 = *(int **)(param_1 + 0xdc);
    if (piVar7 == piVar3) goto LAB_00b3b177;
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
  }
  else {
    piVar7 = (int *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
    piVar3 = *(int **)(param_1 + 0xdc);
    if (piVar7 == piVar3) goto LAB_00b3b177;
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
  }
  *(int **)(param_1 + 0xdc) = piVar7;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
LAB_00b3b177: ;
  iVar4 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  if (iVar4 == 0) {
    uStack_9c = 0xb3b1a5;
    piVar2 = (int *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
  }
  piVar3 = *(int **)(param_1 + 0xe0);
  if (piVar2 != piVar3) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0xe0) = piVar2;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar2 = (int *)FUN_0067ddd0();
  uStack_9c = 0xb3b1e5;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
  if (piVar2 != (int *)0x0) {
    uStack_9c = 0xb3b1f7;
    (**(code **)*piVar2)((void *)(piVar2));
  }
  uStack_9c = 2;
  piStack_a0 = (int *)0xb3b202;
  (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
  piStack_a0 = (int *)0xb3b207;
  piVar2 = (int *)FUN_0067ddd0();
  piStack_a0 = (int *)0x0;
  piStack_a4 = (int *)0x23541242;
  pcStack_a8 = (char *)0xb3b216;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
  if (piVar2 != (int *)0x0) {
    pcStack_a8 = (char *)0xb3b228;
    (**(code **)*piVar2)((void *)(piVar2));
  }
  pcStack_a8 = (char *)0x2;
  uStack_ac = 0xb3b233;
  (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
  uStack_ac = 0xb3b238;
  piVar2 = (int *)FUN_0067ddd0();
  uStack_ac = 0;
  piStack_b0 = (int *)0x3701a5c;
  uStack_b4 = 0xb3b247;
  (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
  piVar2 = piStack_a0;
  uStack_b4 = 1;
  puStack_b8 = (undefined *)0x0;
  apiStack_cc[4] = DAT_0167ea54;
  apiStack_cc[3] = (int *)0xb3b261;
  (**(code **)(*piStack_a0 + 0x140))((void *)(piStack_a0));
  apiStack_cc[3] = (int *)&DAT_00000001;
  apiStack_cc[2] = (int *)0x1;
  apiStack_cc[1] = DAT_0167ea54;
  apiStack_cc[0] = (int *)0xb3b279;
  (**(code **)(*piVar2 + 0x140))((void *)(piVar2));
  apiStack_cc[0] = (int *)0x1;
  uStack_d0 = 4;
  ppcStack_d4 = (char **)DAT_0167ea54;
  ppiStack_d8 = (int **)0xb3b291;
  (**(code **)(*piVar2 + 0x140))((void *)(piVar2));
  ppiStack_d8 = (int **)0xb3b296;
  piVar3 = (int *)SP_ModelManager();
  ppiStack_d8 = (int **)0x3fbae24;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)((void *)(piVar3));
    (**(code **)(*piVar3 + 0x140))((void *)(piVar3), DAT_0167ea54,0,1);
    (**(code **)(*piVar3 + 0x140))((void *)(piVar3), DAT_0167ea54,1,1);
  }
  FUN_00b39b70();
  pvVar5 = (void *)(param_1 + 0x84);
  puStack_b8 = &DAT_0147e293;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x3596af86;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)GIMG(0x14fc194);
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x98ff936a;
  puVar1[1] = 0;
  puStack_b8 = &DAT_01511148;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xc07ea120;
  puVar1[1] = 0;
  puStack_b8 = &DAT_015b6c56;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x5faed94c;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x1b559d6;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xeab8865c;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x1b559d7;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x927be8ca;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x4c9bc66;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x6a934f8e;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x1b55d9a;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xef8f883f;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x1b55d9b;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x882f73b0;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x33ce1f4;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xa58cc82d;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x33ce359;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xf0556401;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x4fd21bbc;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x4fd21bbc;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0xd3520187;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xd3520187;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x534a52c0;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x534a52c0;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0xe4141994;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xe4141994;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0xed8c1210;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xed8c1210;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0xf7129557;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xf7129557;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x1c0ffcf;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xc07ea120;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x1d1109f;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x384e54a4;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x1d110a0;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x384e54a4;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x70f4ed3f;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x4c216c78;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x70f4ed48;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xdd480fcc;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x22941e7;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x696fc076;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x110f08c3;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x3a616fee;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x2818ee0;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x2090a5c4;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x2c4a8c2;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x13505630;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x2c4a8cf;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x2af2f191;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x2df3696;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x6f1a1f1c;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x2e5d3a1;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xb6f9b664;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x2df3697;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xb6f9b679;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x2e5d3a6;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x841a4016;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x30e8e52;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x557b9e43;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x3f970d5;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x6857b824;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x3704925;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xf42bc0ca;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x498da10;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xf3043512;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x498ef27;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x13714350;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x498ef28;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x13714350;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x498ef29;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x13714350;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x498ef2a;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xaa8e5065;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x498ef2b;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x35d90ae0;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x3967564;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x94f98b88;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x4288912;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xd409170a;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x4288913;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x2e779a5b;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x4288915;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x8c556f0f;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x4288916;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x75f3c47a;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x42a3491;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x26a290fb;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x4aef54c;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x61247e8a;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x5f2281e;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x8742f960;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x5f22835;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x3600a13c;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x9d10712a;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x9d10712a;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x631456d0;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x631456d0;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x5dfc872;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x147e73aa;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x5dfc876;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x8e205c26;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x5dfc877;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x9eea0c4d;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x674a629;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x94e81da;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x5f4d3ce;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x6cc01c53;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x5f4e0a8;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xea04f48c;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x5f4e0b2;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xb8888214;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x6257fd5;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x18d072fb;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x6257fd6;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x284f0d6d;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x64bf470;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x8b47348;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x64d02d1;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x5b83cc01;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x64d03a2;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x3a2ebdf1;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x65baa81;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x653a14b2;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x71d8ae1;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x86eac279;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x71d8ae2;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xc3e33771;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x7b11813;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x8b00b61b;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x303426c3;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x64b8ee25;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x903426cd;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xa4f9b7e1;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0xf03426e2;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xd2f96c5d;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0xf03426eb;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x59627979;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x90342700;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x236675a1;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x3034270e;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xda408635;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x90342759;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x84bf60c5;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0xf0342787;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x41fbaff5;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x70342790;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x8a3f628f;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0xb034279c;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x5c53082f;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0xb03427a8;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x5bbb080e;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x903427bf;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x3830077f;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x703427c9;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x4717946a;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0xd03427ce;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x7a23d986;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x903427da;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xffd97cda;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x303d8d78;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xc3a516aa;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0xd03d8d89;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xff9d0821;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x703d8d99;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x8618c23a;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x1046f5ef;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x70071e35;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x37ac469;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xdd64ccca;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x37ac46a;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x1f7d424b;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0xf046f5fd;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xfafe30f5;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0xf046f60a;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x81e1fb19;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x1046f612;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x118baa1;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x7046f646;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x17d5bd7b;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x7046f656;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x20f1d4ed;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0xb062b167;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x245cb231;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0xf062b161;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x68e34bd;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0xd062b171;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x1939bc61;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x3062b66b;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xc273c016;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x5062b673;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0xa2d7c12d;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x2e63e90;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x60bad155;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x2e63e91;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x63e4b4f4;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x2e63e92;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x3d2f6e8e;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x2e63e93;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x275cdfce;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x2e65455;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x62065c42;
  puVar1[1] = 0;
  puStack_b8 = (undefined *)0x11c8ccdf;
  puVar1 = (undefined4 *)eastl_hash_map_operator_idx(pvVar5,(uint *)&puStack_b8);
  *puVar1 = 0x57ad4e74;
  puVar1[1] = 0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  (**(code **)(*apiStack_cc[4] + 4))();
  (**(code **)(*apiStack_cc[3] + 4))();
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  return;
}
#undef ppiStack_d8
#undef ppcStack_d4
#undef uStack_d0
#undef apiStack_cc
#undef puStack_b8
#undef uStack_b4
#undef piStack_b0
#undef uStack_ac
#undef pcStack_a8
#undef piStack_a4
#undef piStack_a0
#undef uStack_9c
#undef DAT_0167ea54
#define DAT_0167ea54 (*(undefined4 *)GIMG(0x167ea54))

// FUN_00b3bef0 @ 0x00b3bef0 (SporeApp(V2).c:1155762) [ci_lift, vcall_this]
void FUN_00b3bef0_ghidra(uint *param_1, uint *param_2, uint *param_3)
{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  uint *puVar6;
  
  FUN_00b3ab70((int)param_1,(int)param_2);
  for (puVar6 = param_2; puVar6 < param_3; puVar6 = puVar6 + 2) {
    bVar5 = FUN_00b385d0(puVar6,param_1);
    if (bVar5) {
      puVar2 = (undefined4 *)*puVar6;
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[0x10] = puVar2[0x10] + 1;
      }
      puVar3 = (undefined4 *)*param_1;
      puVar4 = (undefined4 *)*puVar6;
      uVar1 = puVar6[1];
      if (puVar3 != puVar4) {
        if (puVar3 != (undefined4 *)0x0) {
          puVar3[0x10] = puVar3[0x10] + 1;
        }
        *puVar6 = (uint)puVar3;
        if (puVar4 != (undefined4 *)0x0) {
          if ((int)puVar4[0x10] < 2) {
            (**(code **)(*(int *)*puVar4 + 0x170))((void *)(*puVar4), puVar4,(uint)puVar4[1] >> 0x1f);
          }
          else {
            puVar4[0x10] = puVar4[0x10] + -1;
          }
        }
      }
      puVar6[1] = param_1[1];
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[0x10] = puVar2[0x10] + 1;
      }
      FUN_00b39970((int)param_1,0,(int)param_2 - (int)param_1 >> 3,0,puVar2,uVar1);
      if (puVar2 != (undefined4 *)0x0) {
        if ((int)puVar2[0x10] < 2) {
          (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
        }
        else {
          puVar2[0x10] = puVar2[0x10] + -1;
        }
      }
    }
  }
  FUN_00b3abd0((int *)param_1,(int)param_2);
  return;
}

// FUN_00b3c020 @ 0x00b3c020 (SporeApp(V2).c:1155818) [ci_lift]
void FUN_00b3c020_ghidra(uint *param_1, uint *param_2, int param_3, undefined4 param_4)
{
  uint *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  
  uVar4 = (int)param_2 - (int)param_1;
  do {
    if (((int)(uVar4 & 0xfffffff8) < 0xe1) || (param_3 < 1)) {
      if (param_3 == 0) {
        FUN_00b3bef0(param_1,param_2,param_2);
      }
      return;
    }
    puVar1 = param_1 + (((int)param_2 - (int)param_1 >> 3) - ((int)param_2 - (int)param_1 >> 0x1f)
                       >> 1) * 2;
    puVar6 = param_2 + -2;
    bVar3 = FUN_00b385d0(param_1,puVar1);
    puVar5 = param_1;
    if (bVar3) {
      bVar3 = FUN_00b385d0(puVar1,puVar6);
      if (bVar3) {
LAB_00b3c0ad: ;
        puVar5 = puVar1;
      }
      else {
        bVar3 = FUN_00b385d0(param_1,puVar6);
        if (bVar3) {
          puVar5 = puVar6;
        }
      }
    }
    else {
      bVar3 = FUN_00b385d0(param_1,puVar6);
      if ((!bVar3) && (bVar3 = FUN_00b385d0(puVar1,puVar6), puVar5 = puVar6, !bVar3))
      goto LAB_00b3c0ad;
    }
    puVar2 = (undefined4 *)*puVar5;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[0x10] = puVar2[0x10] + 1;
    }
    puVar6 = FUN_00b38b40(param_1,param_2,puVar2);
    param_3 = param_3 + -1;
    FUN_00b3c020(puVar6,param_2,param_3,param_4);
    uVar4 = (int)puVar6 - (int)param_1;
    param_2 = puVar6;
  } while( true );
}

// FUN_00b3c120 @ 0x00b3c120 (SporeApp(V2).c:1155873) [ci_lift]
void FUN_00b3c120_ghidra(uint *param_1, uint *param_2, undefined4 param_3)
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
    FUN_00b3c020(param_1,param_2,iVar2 * 2 + -2,param_3);
    if (0x1c < iVar3) {
      FUN_00b388a0(param_1,param_1 + 0x38);
      FUN_00b389f0((int *)(param_1 + 0x38),(int *)param_2);
      return;
    }
    FUN_00b388a0(param_1,param_2);
  }
  return;
}

// FUN_00b3c1a0 @ 0x00b3c1a0 (SporeApp(V2).c:1155899) [code_label, frame, vcall_this]
#undef DAT_015fd918
#undef DAT_0167ea68
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_0167ea68 (*(undefined4 *)GIMG(0x167ea68))
void FUN_00b3c1a0(int param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_00b1e520();
  extern uint LAB_00b21080();
  extern uint LAB_00b22e80();
  extern uint LAB_00b22ea0();
  extern uint LAB_00b3c276();
  extern uint LAB_00b3c421();
  extern uint LAB_00b3c8e1();
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  void *_Dst;
  uint *puVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  char cVar8;
  int iVar9;
  int *piVar10;
  undefined *puVar11;
  void *pvVar12;
  char *pcVar13;
  float *pfVar14;
  int *piVar15;
  int *piVar16;
  void *this;
  uint *puVar17;
  int iVar18;
  uint *puVar19;
  undefined4 *puVar20;
  uint *puVar21;
  float10 fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
#define local_76 GHIDRA_FVAR(char, 0x76)
#define aiStack_74 GHIDRA_FARR(int, [2], 0x74)
#define local_6c GHIDRA_FVAR(int *, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define puStack_64 GHIDRA_FVAR(uint *, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(undefined2, 0x50)
#define local_4e GHIDRA_FVAR(undefined2, 0x4e)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define pcStack_38 GHIDRA_FVAR(code *, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined1, 0x34)
#define uStack_33 GHIDRA_FVAR(undefined1, 0x33)
#define auStack_30 GHIDRA_FARR(undefined4, [3], 0x30)
#define auStack_24 GHIDRA_FARR(undefined1, [4], 0x24)
#define local_20 GHIDRA_FVAR(undefined4 ***, 0x20)
#define local_1c GHIDRA_FVAR(undefined4 ***, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
  
  local_6c = (int *)(param_1 + 0x110);
  iVar9 = *(int *)(param_1 + 0x114) - *(int *)(param_1 + 0x110) >> 3;
  iVar18 = 0;
  if (0 < iVar9) {
    do {
      puVar21 = (uint *)(*(int *)(*local_6c + iVar18 * 8) + 4);
      *puVar21 = *puVar21 & 0xffffdfff;
      iVar18 = iVar18 + 1;
    } while (iVar18 < iVar9);
  }
  piVar16 = (int *)*local_6c;
  piVar15 = *(int **)(param_1 + 0x114);
  local_68 = param_1;
  piVar10 = FUN_00b36530(piVar15,piVar15,piVar16);
  FUN_00b36130(piVar10,*(int **)(param_1 + 0x114));
  *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + ((int)piVar15 - (int)piVar16 >> 3) * -8;
  local_5c = FUN_006a2660(DAT_015fd918,0xabe88610);
  local_60 = FUN_006a2660(DAT_015fd918,0x58d9d3aa);
  fVar22 = FUN_006a2710((int)DAT_015fd918,-1.1435843e-17);
  local_58 = (float)fVar22;
  puVar11 = (undefined *)FUN_00b5b800();
  if (puVar11 == &DAT_01654c10) {
    bVar5 = FUN_006a25a0(DAT_015fd918,0xe328373f);
    local_76 = '\x01';
    if (bVar5) goto LAB_00b3c276;
  }
  local_76 = '\0';
LAB_00b3c276: ;
  bVar5 = FUN_006a25a0(DAT_015fd918,0xda4e441f);
  bVar6 = FUN_006a25a0(DAT_015fd918,0xee29756f);
  bVar7 = FUN_006a25a0(DAT_015fd918,0xc1f80d97);
  if ((((*(char *)(param_1 + 0x10c) != local_76) || ((bool)*(char *)(param_1 + 0x10d) != bVar5)) ||
      ((bool)*(char *)(param_1 + 0x10e) != bVar6)) || ((bool)*(char *)(param_1 + 0x10f) != bVar7)) {
    *(char *)(param_1 + 0x10c) = local_76;
    *(bool *)(param_1 + 0x10f) = bVar7;
    *(bool *)(param_1 + 0x10d) = bVar5;
    *(bool *)(param_1 + 0x10e) = bVar6;
    local_54 = 0x2ea8fb98;
    local_4e = 4;
    local_50 = 0x100;
    pvVar12 = (void *)FUN_00b3d300();
    pcVar13 = FUN_00b21340(pvVar12,&LAB_00b21080,&LAB_00b22e80,&LAB_00b22ea0,&LAB_00b1e520,0x1186577
                          );
    local_20 = &local_20;
    local_18 = (undefined4 *)0x0;
    local_14 = 0;
    local_10 = 0;
    puVar3 = *(undefined4 **)(pcVar13 + 8);
    local_1c = local_20;
    puVar21 = DAT_0167ea68;
    puVar19 = DAT_0167ea6c;
    for (puVar20 = *(undefined4 **)(pcVar13 + 4); DAT_0167ea68 = puVar21, DAT_0167ea6c = puVar19,
        puVar20 != puVar3; puVar20 = puVar20 + 1) {
      piVar16 = (int *)*puVar20;
      pfVar14 = (float *)(**(code **)(*piVar16 + 0x98))((void *)(piVar16));
      fStack_48 = *pfVar14;
      fStack_44 = pfVar14[1];
      fStack_40 = pfVar14[2];
      if ((local_76 != '\0') && (fStack_48 != 0.0)) {
        if (fStack_44 == 1.6668902e-17) {
          cVar8 = *(char *)(param_1 + 0x10e);
        }
        else {
          if ((fStack_44 != 5.033627e-17) && (fStack_44 != 60056.777)) goto LAB_00b3c421;
          cVar8 = *(char *)(param_1 + 0x10f);
        }
        if ((cVar8 != '\0') &&
           (piVar15 = FUN_00422b00(auStack_24,&piStack_4c,(uint *)&fStack_48),
           (undefined4 ****)*piVar15 == &local_20)) {
          piVar15 = (int *)FUN_00401010();
          (**(code **)(*piVar15 + 0x4c))((void *)(piVar15), &fStack_48,&local_54);
          puStack_64 = (uint *)((uint)puStack_64 & 0xffffff00);
          FUN_004290c0(auStack_24,aiStack_74,(uint *)&fStack_48);
        }
      }
LAB_00b3c421: ;
      (**(code **)(*piVar16 + 0x8c))((void *)(piVar16), 1);
      puVar21 = DAT_0167ea68;
      puVar19 = DAT_0167ea6c;
    }
    memcpy(puVar21,puVar19,0);
    DAT_0167ea6c = DAT_0167ea6c + -((int)puVar19 - (int)puVar21 >> 2);
    puVar20 = local_18;
    while (puVar20 != (undefined4 *)0x0) {
      FUN_004e8a30((undefined4 *)*puVar20);
      puVar3 = (undefined4 *)puVar20[1];
      FUN_00f47380((int)puVar20);
      puVar20 = puVar3;
    }
  }
  if ((local_76 != '\0') && (!bVar5)) {
    piVar16 = (int *)FUN_0067dd10();
    piVar16 = (int *)(**(code **)(*piVar16 + 0x50))((void *)(piVar16));
    this = (void *)(**(code **)(*piVar16 + 0x1c))((void *)(piVar16));
    FUN_007c3d30(this,auStack_30,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
    pvVar12 = *(void **)(param_1 + 0x30);
    _Dst = *(void **)(param_1 + 0x2c);
    piVar15 = (int *)(param_1 + 0x2c);
    memcpy(_Dst,pvVar12,0);
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + ((int)pvVar12 - (int)_Dst >> 2) * -4;
    piVar16 = FUN_00b3d520();
    piStack_4c = piVar16;
    if (piVar16 != (int *)0x0) {
      (**(code **)*piVar16)((void *)(piVar16));
      uStack_3c = 0;
      fStack_40 = 0.0;
      fStack_48 = 0.0;
      fStack_44 = 0.0;
      pcStack_38 = FUN_00b36030;
      uStack_34 = 0;
      uStack_33 = 0;
      (**(code **)(*piVar16 + 0x38))((void *)(piVar16), auStack_30,0x43000000,piVar15,&fStack_48);
    }
    piVar16 = local_6c;
    FUN_00b3aaf0(local_6c,*(int *)(param_1 + 0x30) - *piVar15 >> 2);
    iVar9 = 0;
    aiStack_74[0] = *(int *)(param_1 + 0x30) - *piVar15 >> 2;
    if (0 < aiStack_74[0]) {
      do {
        puVar20 = *(undefined4 **)(*piVar15 + iVar9 * 4);
        fVar25 = (float)puVar20[4];
        fVar1 = (float)puVar20[5];
        fVar2 = (float)puVar20[3];
        fVar26 = (float)puVar20[0x1b] * (float)puVar20[6];
        fVar23 = fVar1 * *(float *)((int)this + 0x60) + fVar25 * *(float *)((int)this + 0x50) +
                 *(float *)((int)this + 0x40) * fVar2 + *(float *)((int)this + 0x70);
        fVar24 = fVar2 * *(float *)((int)this + 0x44) + fVar25 * *(float *)((int)this + 0x54) +
                 fVar1 * *(float *)((int)this + 100) + *(float *)((int)this + 0x74);
        fVar25 = fVar25 * *(float *)((int)this + 0x58) + *(float *)((int)this + 0x48) * fVar2 +
                 fVar1 * *(float *)((int)this + 0x68) + *(float *)((int)this + 0x78);
        piVar10 = (int *)(*piVar16 + iVar9 * 8);
        if (fVar24 <= 0.0) {
          local_6c = (int *)ghidra_f2p((fVar26 / (fVar26 - fVar24) - 1.0));
        }
        else {
          local_6c = (int *)ghidra_f2p((fVar26 / fVar24));
        }
        fStack_44 = 1.0 / (fVar23 * *(float *)((int)this + 0x8c) +
                           fVar25 * *(float *)((int)this + 0xac) +
                           *(float *)((int)this + 0x9c) * fVar24 + *(float *)((int)this + 0xbc));
        fStack_48 = fStack_44 *
                    (fVar23 * *(float *)((int)this + 0x80) + fVar25 * *(float *)((int)this + 0xa0) +
                     *(float *)((int)this + 0x90) * fVar24 + *(float *)((int)this + 0xb0));
        fStack_44 = fStack_44 *
                    (*(float *)((int)this + 0x84) * fVar23 + fVar24 * *(float *)((int)this + 0x94) +
                     fVar25 * *(float *)((int)this + 0xa4) + *(float *)((int)this + 0xb4));
        puVar3 = (undefined4 *)*piVar10;
        piVar10[1] = (int)((1.0 - SQRT(fStack_44 * fStack_44 + fStack_48 * fStack_48)) +
                          ghidra_p2f((void *)(local_6c)));
        if (puVar20 != puVar3) {
          puVar20[0x10] = puVar20[0x10] + 1;
          *piVar10 = (int)puVar20;
          if (puVar3 != (undefined4 *)0x0) {
            if ((int)puVar3[0x10] < 2) {
              (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
            }
            else {
              puVar3[0x10] = puVar3[0x10] + -1;
            }
          }
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < aiStack_74[0]);
    }
    iVar9 = local_68;
    FUN_00b3c120((uint *)*piVar16,*(uint **)(local_68 + 0x114),piStack_4c);
    puVar19 = DAT_0167ea6c;
    puVar21 = DAT_0167ea68;
    memcpy(DAT_0167ea68,DAT_0167ea6c,0);
    DAT_0167ea6c = DAT_0167ea6c + -((int)puVar19 - (int)puVar21 >> 2);
    puVar21 = (uint *)*piVar16;
    aiStack_74[0] = 0;
    local_6c = (int *)0x0;
    if (puVar21 != *(uint **)(iVar9 + 0x114)) {
      puVar19 = puVar21 + 2;
      puStack_64 = puVar19;
      do {
        iVar9 = local_68;
        if (local_60 <= (int)local_6c) break;
        if (*(int **)(*puVar21 + 100) == (int *)0x0) {
          piVar15 = (int *)0x0;
        }
        else {
          piVar15 = (int *)(**(code **)(**(int **)(*puVar21 + 100) + 0xc))((void *)(*(int *)(*puVar21 + 100)), 0x1186577);
        }
        piVar15 = (int *)(**(code **)(*piVar15 + 0x98))((void *)(piVar15));
        puVar17 = (uint *)FUN_00b360d0((int *)*piVar16,(int *)puVar21,*piVar15,piVar15[1],piVar15[2]
                                      );
        if ((puVar17 != puVar21) || (aiStack_74[0] < local_5c)) {
          *(uint *)(*puVar21 + 4) = *(uint *)(*puVar21 + 4) | 0x2000;
          puVar4 = DAT_0167ea6c;
          if (local_58 < (float)puVar19[-1]) {
            local_54 = *puVar21;
            iVar9 = (int)DAT_0167ea6c - (int)DAT_0167ea68 >> 2;
            puVar19 = DAT_0167ea68;
            while (iVar18 = iVar9, 0 < iVar18) {
              iVar9 = iVar18 >> 1;
              if (puVar19[iVar9] < local_54) {
                puVar19 = puVar19 + iVar9 + 1;
                iVar9 = iVar18 + (-1 - iVar9);
              }
            }
            if (puVar19 == DAT_0167ea6c) {
              if (DAT_0167ea6c == DAT_0167ea70) goto LAB_00b3c8e1;
              puVar4 = DAT_0167ea6c + 1;
              if (DAT_0167ea6c != (uint *)0x0) {
                puVar19 = DAT_0167ea6c + 1;
                *DAT_0167ea6c = local_54;
                DAT_0167ea6c = puVar19;
                puVar4 = DAT_0167ea6c;
              }
            }
            else if (local_54 < *puVar19) {
LAB_00b3c8e1: ;
              FUN_005481d0(&DAT_0167ea68,puVar19,&local_54);
              puVar4 = DAT_0167ea6c;
            }
          }
          DAT_0167ea6c = puVar4;
          if (puVar17 == puVar21) {
            aiStack_74[0] = aiStack_74[0] + 1;
          }
          local_6c = (int *)((int)local_6c + 1);
          puVar21 = puVar21 + 2;
          puVar19 = puStack_64 + 2;
          puStack_64 = puVar19;
        }
        else {
          if (puVar19 < (uint *)piVar16[1]) {
            FUN_00b36530((int *)puVar19,(int *)piVar16[1],(int *)puVar21);
          }
          piVar16[1] = piVar16[1] + -8;
          puVar20 = *(undefined4 **)piVar16[1];
          if (puVar20 != (undefined4 *)0x0) {
            if ((int)puVar20[0x10] < 2) {
              (**(code **)(*(int *)*puVar20 + 0x170))((void *)(*puVar20), puVar20,(uint)puVar20[1] >> 0x1f);
            }
            else {
              puVar20[0x10] = puVar20[0x10] + -1;
            }
          }
        }
        iVar9 = local_68;
      } while (puVar21 != *(uint **)(local_68 + 0x114));
    }
    piVar15 = *(int **)(iVar9 + 0x114);
    piVar10 = FUN_00b36530(piVar15,(int *)piVar16[1],(int *)puVar21);
    FUN_00b36130(piVar10,(int *)piVar16[1]);
    piVar16[1] = piVar16[1] + ((int)piVar15 - (int)puVar21 >> 3) * -8;
    if (piStack_4c != (int *)0x0) {
      (**(code **)(*piStack_4c + 4))((void *)(piStack_4c));
    }
  }
  return;
}
#undef local_76
#undef aiStack_74
#undef local_6c
#undef local_68
#undef puStack_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4e
#undef piStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef uStack_3c
#undef pcStack_38
#undef uStack_34
#undef uStack_33
#undef auStack_30
#undef auStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef DAT_015fd918
#undef DAT_0167ea68
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_0167ea68 (*(uint * *)GIMG(0x167ea68))

// ModeValue @ 0x00b3ce80 (SporeApp(V2).c:1156215)
float10 ModeValue(float *param_1)
{
  undefined *puVar1;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c01) {
    return (float10)*param_1;
  }
  if (puVar1 == &DAT_01654c02) {
    return (float10)param_1[1];
  }
  if (puVar1 == &DAT_01654c04) {
    return (float10)param_1[2];
  }
  if (puVar1 == &DAT_01654c05) {
    return (float10)param_1[3];
  }
  return (float10)1;
}

// ModeValueAlt @ 0x00b3cec0 (SporeApp(V2).c:1156238)
float10 ModeValueAlt(int param_1)
{
  undefined *puVar1;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c01) {
    return (float10)*(float *)(param_1 + 0x10);
  }
  if (puVar1 == &DAT_01654c02) {
    return (float10)*(float *)(param_1 + 0x18);
  }
  if (puVar1 == &DAT_01654c04) {
    return (float10)*(float *)(param_1 + 0x20);
  }
  if (puVar1 == &DAT_01654c05) {
    return (float10)*(float *)(param_1 + 0x28);
  }
  return (float10)500.0;
}

// FUN_00b3cf00 @ 0x00b3cf00 (SporeApp(V2).c:1156261)
float10 FUN_00b3cf00(int param_1)
{
  undefined *puVar1;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c01) {
    return (float10)*(float *)(param_1 + 0x14);
  }
  if (puVar1 == &DAT_01654c02) {
    return (float10)*(float *)(param_1 + 0x1c);
  }
  if (puVar1 == &DAT_01654c04) {
    return (float10)*(float *)(param_1 + 0x24);
  }
  if (puVar1 == &DAT_01654c05) {
    return (float10)*(float *)(param_1 + 0x2c);
  }
  return (float10)1000.0;
}

// FUN_00b3cf40 @ 0x00b3cf40 (SporeApp(V2).c:1156284) [ci_lift, frame, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00b3cf40_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x68);
  extern int iRam05dfdaba;
  undefined4 stack0xfffffff4;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
  int *unaff_EDI;
#define ppppuStack_64 GHIDRA_FVAR(undefined4 ****, 0x64)
#define piStack_60 GHIDRA_FVAR(int *, 0x60)
#define ppppuStack_5c GHIDRA_FVAR(undefined4 ****, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define ppppuStack_54 GHIDRA_FVAR(undefined4 ****, 0x54)
#define piStack_50 GHIDRA_FVAR(int *, 0x50)
#define ppppuStack_4c GHIDRA_FVAR(undefined4 ****, 0x4c)
#define piStack_48 GHIDRA_FVAR(int *, 0x48)
#define ppppuStack_44 GHIDRA_FVAR(undefined4 ****, 0x44)
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define pppuStack_3c GHIDRA_FVAR(undefined4 ***, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define ppppiStack_34 GHIDRA_FVAR(int ****, 0x34)
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define ppuStack_2c GHIDRA_FVAR(undefined4 **, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define pppiStack_24 GHIDRA_FVAR(int ***, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define ppiStack_14 GHIDRA_FVAR(int **, 0x14)
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_8[0] = (int *)0x0;
  ppiStack_14 = (int **)0xb3cf54;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    ppiStack_14 = (int **)0xb3cf6d;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_14 = local_8;
  piStack_18 = (int *)0x39393837;
  puStack_1c = (undefined4 *)0xb3cf80;
  cVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  if (cVar2 != '\0') {
    if (unaff_EDI == (int *)0x0) {
      return;
    }
    puStack_1c = (undefined4 *)&stack0xfffffff4;
    piStack_20 = (int *)0x41bacb8;
    pppiStack_24 = (int ***)0xb3cfa5;
    cVar2 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI));
    if ((cVar2 != '\0') && (*(short *)((int)ppiStack_14 + 0x12) == 0xd)) {
      pppiStack_24 = (int ***)0xb3cfbd;
      puVar4 = FUN_0041ea70(ppiStack_14);
      *param_1 = *puVar4;
    }
    if (piStack_18 == (int *)0x0) {
      return;
    }
    pppiStack_24 = &ppiStack_14;
    piStack_28 = (int *)0x41b8f40;
    ppuStack_2c = (undefined4 **)0xb3cfde;
    cVar2 = (**(code **)(*piStack_18 + 0x24))((void *)(piStack_18));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_1c + 0x12) == 0xd)) {
      ppuStack_2c = (undefined4 **)0xb3cff1;
      puVar4 = FUN_0041ea70(puStack_1c);
      param_1[1] = *puVar4;
    }
    if (piStack_20 == (int *)0x0) {
      return;
    }
    ppuStack_2c = &puStack_1c;
    piStack_30 = (int *)0x41b8f45;
    ppppiStack_34 = (int ****)0xb3d013;
    cVar2 = (**(code **)(*piStack_20 + 0x24))((void *)(piStack_20));
    if ((cVar2 != '\0') && (*(short *)((int)pppiStack_24 + 0x12) == 0xd)) {
      ppppiStack_34 = (int ****)0xb3d026;
      puVar4 = FUN_0041ea70(pppiStack_24);
      param_1[2] = *puVar4;
    }
    if (piStack_28 == (int *)0x0) {
      return;
    }
    ppppiStack_34 = &pppiStack_24;
    piStack_38 = (int *)0x41b8f48;
    pppuStack_3c = (undefined4 ***)0xb3d048;
    cVar2 = (**(code **)(*piStack_28 + 0x24))((void *)(piStack_28));
    if ((cVar2 != '\0') && (*(short *)((int)ppuStack_2c + 0x12) == 0xd)) {
      pppuStack_3c = (undefined4 ***)0xb3d05b;
      puVar4 = FUN_0041ea70(ppuStack_2c);
      param_1[3] = *puVar4;
    }
    if (piStack_30 == (int *)0x0) {
      return;
    }
    pppuStack_3c = &ppuStack_2c;
    piStack_40 = (int *)0x5dfdaaa;
    ppppuStack_44 = (undefined4 ****)0xb3d07d;
    cVar2 = (**(code **)(*piStack_30 + 0x24))((void *)(piStack_30));
    if ((cVar2 != '\0') && (*(short *)((int)ppppiStack_34 + 0x12) == 0xd)) {
      ppppuStack_44 = (undefined4 ****)0xb3d090;
      puVar4 = FUN_0041ea70(ppppiStack_34);
      param_1[4] = *puVar4;
    }
    if (piStack_38 == (int *)0x0) {
      return;
    }
    ppppuStack_44 = &ppppiStack_34;
    piStack_48 = (int *)0x5dfdaae;
    ppppuStack_4c = (undefined4 ****)0xb3d0b2;
    cVar2 = (**(code **)(*piStack_38 + 0x24))((void *)(piStack_38));
    if ((cVar2 != '\0') && (*(short *)((int)pppuStack_3c + 0x12) == 0xd)) {
      ppppuStack_4c = (undefined4 ****)0xb3d0c5;
      puVar4 = FUN_0041ea70(pppuStack_3c);
      param_1[5] = *puVar4;
    }
    if (piStack_40 == (int *)0x0) {
      return;
    }
    ppppuStack_4c = &pppuStack_3c;
    piStack_50 = (int *)0x5dfdab2;
    ppppuStack_54 = (undefined4 ****)0xb3d0e7;
    cVar2 = (**(code **)(*piStack_40 + 0x24))((void *)(piStack_40));
    if ((cVar2 != '\0') && (*(short *)((int)ppppuStack_44 + 0x12) == 0xd)) {
      ppppuStack_54 = (undefined4 ****)0xb3d0fa;
      puVar4 = FUN_0041ea70(ppppuStack_44);
      param_1[6] = *puVar4;
    }
    if (piStack_48 == (int *)0x0) {
      return;
    }
    ppppuStack_54 = &ppppuStack_44;
    piStack_58 = (int *)0x5dfdab5;
    ppppuStack_5c = (undefined4 ****)0xb3d11c;
    cVar2 = (**(code **)(*piStack_48 + 0x24))((void *)(piStack_48));
    if ((cVar2 != '\0') && (*(short *)((int)ppppuStack_4c + 0x12) == 0xd)) {
      ppppuStack_5c = (undefined4 ****)0xb3d12f;
      puVar4 = FUN_0041ea70(ppppuStack_4c);
      param_1[7] = *puVar4;
    }
    if (piStack_50 == (int *)0x0) {
      return;
    }
    ppppuStack_5c = &ppppuStack_4c;
    piStack_60 = (int *)0x5dfdab8;
    ppppuStack_64 = (undefined4 ****)0xb3d151;
    cVar2 = (**(code **)(*piStack_50 + 0x24))((void *)(piStack_50));
    if ((cVar2 != '\0') && (*(short *)((int)ppppuStack_54 + 0x12) == 0xd)) {
      ppppuStack_64 = (undefined4 ****)0xb3d164;
      puVar4 = FUN_0041ea70(ppppuStack_54);
      param_1[8] = *puVar4;
    }
    if (piStack_58 == (int *)0x0) {
      return;
    }
    ppppuStack_64 = &ppppuStack_54;
    cVar2 = (**(code **)(*piStack_58 + 0x24))((void *)(piStack_58));
    if ((cVar2 != '\0') && (*(short *)((int)ppppuStack_5c + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(ppppuStack_5c);
      param_1[9] = *puVar4;
    }
    if (piStack_60 == (int *)0x0) {
      return;
    }
    cVar2 = (**(code **)(*piStack_60 + 0x24))((void *)(piStack_60), 0x5dfdabd,&ppppuStack_5c);
    if ((cVar2 != '\0') && (*(short *)((int)ppppuStack_64 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(ppppuStack_64);
      param_1[10] = *puVar4;
    }
    cVar2 = (**(code **)(iRam05dfdaba + 0x24))(0x5dfdac2,&ppppuStack_64);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puStack_1c = (undefined4 *)0xb3d1fb;
      puVar4 = FUN_0041ea70(unaff_ESI);
      param_1[0xb] = *puVar4;
    }
  }
  if (unaff_EDI != (int *)0x0) {
    puStack_1c = (undefined4 *)0xb3d20f;
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return;
}
#undef ppppuStack_64
#undef piStack_60
#undef ppppuStack_5c
#undef piStack_58
#undef ppppuStack_54
#undef piStack_50
#undef ppppuStack_4c
#undef piStack_48
#undef ppppuStack_44
#undef piStack_40
#undef pppuStack_3c
#undef piStack_38
#undef ppppiStack_34
#undef piStack_30
#undef ppuStack_2c
#undef piStack_28
#undef pppiStack_24
#undef piStack_20
#undef puStack_1c
#undef piStack_18
#undef ppiStack_14
#undef local_8

// FUN_00b3d220 @ 0x00b3d220 (SporeApp(V2).c:1156471)
undefined4 * FUN_00b3d220(void)
{
  return &DAT_0167eac0;
}

// FUN_00b3d230 @ 0x00b3d230 (SporeApp(V2).c:1156479)
undefined4 FUN_00b3d230(void)
{
  return DAT_0167eac0;
}

// FUN_00b3d240 @ 0x00b3d240 (SporeApp(V2).c:1156487)
undefined4 FUN_00b3d240(void)
{
  return DAT_0167eac4;
}

// FUN_00b3d250 @ 0x00b3d250 (SporeApp(V2).c:1156495)
undefined4 FUN_00b3d250(void)
{
  return DAT_0167ead0;
}

// FUN_00b3d260 @ 0x00b3d260 (SporeApp(V2).c:1156503)
undefined4 FUN_00b3d260(void)
{
  return DAT_0167ead8;
}

// FUN_00b3d270 @ 0x00b3d270 (SporeApp(V2).c:1156511)
undefined4 FUN_00b3d270(void)
{
  return DAT_0167eac8;
}

// FUN_00b3d280 @ 0x00b3d280 (SporeApp(V2).c:1156519)
undefined4 FUN_00b3d280(void)
{
  return DAT_0167eacc;
}

// FUN_00b3d290 @ 0x00b3d290 (SporeApp(V2).c:1156527)
undefined4 FUN_00b3d290(void)
{
  return DAT_0167ead4;
}

// FUN_00b3d2a0 @ 0x00b3d2a0 (SporeApp(V2).c:1156535)
undefined4 FUN_00b3d2a0(void)
{
  return DAT_0167eae4;
}

// FUN_00b3d2b0 @ 0x00b3d2b0 (SporeApp(V2).c:1156543)
undefined4 FUN_00b3d2b0(void)
{
  return DAT_0167eadc;
}

// FUN_00b3d2c0 @ 0x00b3d2c0 (SporeApp(V2).c:1156551)
#undef DAT_0167eae4
#define DAT_0167eae4 (*(int *)GIMG(0x167eae4))
undefined4 FUN_00b3d2c0(void)
{
  undefined *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if ((int)puVar1 < 0x1654c06) {
    if (puVar1 == &DAT_01654c05) {
LAB_00b3d2f0: ;
      uVar2 = FUN_00c4f030(DAT_0167eae4);
      return uVar2;
    }
    if ((puVar1 != &DAT_01654c02) && (puVar1 != &DAT_01654c04)) {
      return 0;
    }
  }
  else if (puVar1 != &DAT_01654c10) {
    if (puVar1 != (undefined *)0x2ccd1d2) {
      return 0;
    }
    goto LAB_00b3d2f0;
  }
  uVar2 = FUN_010212f0();
  return uVar2;
}
#undef DAT_0167eae4
#define DAT_0167eae4 (*(undefined4 *)GIMG(0x167eae4))

// FUN_00b3d300 @ 0x00b3d300 (SporeApp(V2).c:1156580)
undefined4 FUN_00b3d300(void)
{
  return DAT_0167eae0;
}

// FUN_00b3d310 @ 0x00b3d310 (SporeApp(V2).c:1156588)
undefined4 FUN_00b3d310(void)
{
  return DAT_0167eae8;
}

// FUN_00b3d320 @ 0x00b3d320 (SporeApp(V2).c:1156596)
undefined4 FUN_00b3d320(void)
{
  return DAT_0167eaec;
}

// FUN_00b3d330 @ 0x00b3d330 (SporeApp(V2).c:1156604)
undefined4 FUN_00b3d330(void)
{
  return DAT_0167eaf0;
}

// FUN_00b3d340 @ 0x00b3d340 (SporeApp(V2).c:1156612)
undefined4 FUN_00b3d340(void)
{
  return DAT_0167eaf4;
}

// FUN_00b3d350 @ 0x00b3d350 (SporeApp(V2).c:1156620)
undefined4 FUN_00b3d350(void)
{
  return DAT_0167eaf8;
}

// FUN_00b3d360 @ 0x00b3d360 (SporeApp(V2).c:1156628)
undefined4 FUN_00b3d360(void)
{
  return DAT_0167eafc;
}

// FUN_00b3d370 @ 0x00b3d370 (SporeApp(V2).c:1156636)
undefined4 FUN_00b3d370(void)
{
  return DAT_0167eb00;
}

// FUN_00b3d380 @ 0x00b3d380 (SporeApp(V2).c:1156644)
undefined4 FUN_00b3d380(void)
{
  return DAT_0167eb04;
}

// FUN_00b3d390 @ 0x00b3d390 (SporeApp(V2).c:1156652)
undefined4 FUN_00b3d390(void)
{
  return DAT_0167eb08;
}

// FUN_00b3d3a0 @ 0x00b3d3a0 (SporeApp(V2).c:1156660)
undefined4 FUN_00b3d3a0(void)
{
  return DAT_0167eb0c;
}

// FUN_00b3d3b0 @ 0x00b3d3b0 (SporeApp(V2).c:1156668)
undefined4 FUN_00b3d3b0(void)
{
  return DAT_0167eb10;
}

// FUN_00b3d3c0 @ 0x00b3d3c0 (SporeApp(V2).c:1156676)
undefined4 FUN_00b3d3c0(void)
{
  return DAT_0167eb14;
}

// FUN_00b3d3d0 @ 0x00b3d3d0 (SporeApp(V2).c:1156684)
undefined4 FUN_00b3d3d0(void)
{
  return DAT_0167eb20;
}

// FUN_00b3d3e0 @ 0x00b3d3e0 (SporeApp(V2).c:1156692)
undefined4 FUN_00b3d3e0(void)
{
  return DAT_0167eb24;
}

// FUN_00b3d3f0 @ 0x00b3d3f0 (SporeApp(V2).c:1156700)
undefined4 FUN_00b3d3f0(void)
{
  return DAT_0167eb5c;
}

// FUN_00b3d400 @ 0x00b3d400 (SporeApp(V2).c:1156708)
undefined4 FUN_00b3d400(void)
{
  return DAT_0167eb60;
}

// FUN_00b3d410 @ 0x00b3d410 (SporeApp(V2).c:1156716)
undefined4 FUN_00b3d410(void)
{
  return DAT_0167eb28;
}

// FUN_00b3d420 @ 0x00b3d420 (SporeApp(V2).c:1156724)
undefined4 FUN_00b3d420(void)
{
  return DAT_0167eb2c;
}

// FUN_00b3d430 @ 0x00b3d430 (SporeApp(V2).c:1156732)
undefined4 FUN_00b3d430(void)
{
  return DAT_0167eb30;
}

// FUN_00b3d440 @ 0x00b3d440 (SporeApp(V2).c:1156740)
undefined4 FUN_00b3d440(void)
{
  return DAT_0167eb34;
}

// FUN_00b3d450 @ 0x00b3d450 (SporeApp(V2).c:1156748)
undefined4 FUN_00b3d450(void)
{
  return DAT_0167eb38;
}

// FUN_00b3d460 @ 0x00b3d460 (SporeApp(V2).c:1156756)
undefined4 FUN_00b3d460(void)
{
  return DAT_0167eb1c;
}

// FUN_00b3d470 @ 0x00b3d470 (SporeApp(V2).c:1156764)
undefined4 FUN_00b3d470(void)
{
  return DAT_0167eb18;
}

// FUN_00b3d480 @ 0x00b3d480 (SporeApp(V2).c:1156772)
undefined4 FUN_00b3d480(void)
{
  return DAT_0167eb3c;
}

// FUN_00b3d490 @ 0x00b3d490 (SporeApp(V2).c:1156780)
undefined4 FUN_00b3d490(void)
{
  return DAT_0167eb40;
}

// FUN_00b3d4a0 @ 0x00b3d4a0 (SporeApp(V2).c:1156788)
undefined4 FUN_00b3d4a0(void)
{
  return DAT_0167eb44;
}

// FUN_00b3d4b0 @ 0x00b3d4b0 (SporeApp(V2).c:1156796)
undefined4 FUN_00b3d4b0(void)
{
  return DAT_0167eb48;
}

// FUN_00b3d4c0 @ 0x00b3d4c0 (SporeApp(V2).c:1156804)
undefined4 FUN_00b3d4c0(void)
{
  return DAT_0167eb4c;
}

// FUN_00b3d4d0 @ 0x00b3d4d0 (SporeApp(V2).c:1156812)
undefined4 FUN_00b3d4d0(void)
{
  return DAT_0167eb50;
}

// FUN_00b3d4e0 @ 0x00b3d4e0 (SporeApp(V2).c:1156820)
undefined4 FUN_00b3d4e0(void)
{
  return DAT_0167eb54;
}

// FUN_00b3d4f0 @ 0x00b3d4f0 (SporeApp(V2).c:1156828)
undefined4 FUN_00b3d4f0(void)
{
  return DAT_0167eb64;
}

// FUN_00b3d500 @ 0x00b3d500 (SporeApp(V2).c:1156836)
undefined4 FUN_00b3d500(void)
{
  return DAT_0167eb58;
}

// FUN_00b3d510 @ 0x00b3d510 (SporeApp(V2).c:1156844)
undefined4 FUN_00b3d510(void)
{
  return DAT_0167eb68;
}

// FUN_00b3d520 @ 0x00b3d520 (SporeApp(V2).c:1156852) [code_label, vcall_this]
int * FUN_00b3d520(void)
{
  extern uint LAB_00eb9968();
  int *piVar1;
  
  piVar1 = (int *)SP_ModelManager();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))((void *)(piVar1), &LAB_00eb9968);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return piVar1;
}

// FUN_00b3d550 @ 0x00b3d550 (SporeApp(V2).c:1156868)
undefined4 FUN_00b3d550(uint *param_1)
{
  undefined4 uVar1;
  
  if (((param_1[3] & 0x7fffffff) == 0) || ((param_1[3] - 0x800000 & 0x7f800000) < 0x7f000000)) {
    if (((*param_1 & 0x7fffffff) == 0) || ((*param_1 - 0x800000 & 0x7f800000) < 0x7f000000)) {
      if (((param_1[1] & 0x7fffffff) == 0) || ((param_1[1] - 0x800000 & 0x7f800000) < 0x7f000000)) {
        uVar1 = FUN_0059ab10(param_1[2]);
        if ((char)uVar1 != '\0') {
          return 1;
        }
      }
    }
  }
  return 0;
}

// FUN_00b3d5f0 @ 0x00b3d5f0 (SporeApp(V2).c:1156888)
uint FUN_00b3d5f0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) && (iVar1 != 1)) {
    if (iVar1 - 2U != 0) {
      return iVar1 - 2U & 0xffffff00;
    }
    return 1;
  }
  if ((*(char *)(*(int *)(param_1 + 0x40) + 0x75) != '\0') &&
     ((*(char *)(*(int *)(param_1 + 0x40) + 0x70) != '\0' || (*(char *)(param_1 + 0x35) != '\0'))))
  {
    return 1;
  }
  return 0;
}

// FUN_00b3d630 @ 0x00b3d630 (SporeApp(V2).c:1156910) [float_local, vcall_this]
float10 FUN_00b3d630(int param_1)
{
  int iVar1;
  float10 fVar2;
  float local_8;
  
  local_8 = 0.0;
  if (0.0 < *(float *)(param_1 + 0x18)) {
    return (float10)*(float *)(param_1 + 0x18);
  }
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) && (iVar1 != 1)) {
    if (iVar1 == 2) {
      local_8 = *(float *)(*(int *)(param_1 + 0x40) + 0x44);
    }
    return (float10)local_8 * (float10)*(float *)(param_1 + 0x10);
  }
  fVar2 = (float10)(**(code **)(**(int **)(param_1 + 0x40) + 0x70))((void *)(*(int *)(param_1 + 0x40)));
  return fVar2 * (float10)*(float *)(param_1 + 0x10);
}

// FUN_00b3d6a0 @ 0x00b3d6a0 (SporeApp(V2).c:1156934) [ci_lift, vcall_this]
int * FUN_00b3d6a0_ghidra(int param_1)
{
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 4);
  if ((iVar5 != 0) && (iVar5 != 1)) {
    if (iVar5 != 2) {
      return (int *)0x0;
    }
    iVar5 = *(int *)(param_1 + 0x40);
    pvVar1 = (void *)FUN_00b3d3c0();
    piVar2 = FUN_00b7c480(pvVar1,iVar5);
    return piVar2;
  }
  piVar2 = *(int **)(param_1 + 0x40);
  piVar3 = (int *)(**(code **)(*piVar2 + 0xb0))((void *)(piVar2));
  uVar4 = (**(code **)(*piVar2 + 0xac))((void *)(piVar2));
  pvVar1 = (void *)FUN_00b3d3c0();
  piVar2 = FUN_00b7c360(pvVar1,uVar4,piVar3);
  return piVar2;
}

// sHashContact @ 0x00b3d700 (SporeApp(V2).c:1156963)
undefined4 sHashContact(uint param_1, uint param_2)
{
  if (param_1 < param_2) {
    return CONCAT22((short)param_1,(short)param_2);
  }
  return CONCAT22((short)param_2,(short)param_1);
}

// FUN_00b3d730 @ 0x00b3d730 (SporeApp(V2).c:1156974) [vcall_this]
void FUN_00b3d730(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)SP_MessageServer();
  iVar2 = param_1 + -4;
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2,&WORD_0182c582);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2,0x1a0219e);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2,0x25630b7);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2,0x31018b9);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2,0xf62def);
  FUN_00b50ff0();
  return;
}

// FUN_00b3d7a0 @ 0x00b3d7a0 (SporeApp(V2).c:1156997)
#undef DAT_0167ece0
#define DAT_0167ece0 (*(char *)GIMG(0x167ece0))
void FUN_00b3d7a0(int param_1)
{
  FUN_00b515e0(param_1);
  FUN_00b5a2d0(param_1);
  DAT_0167ece0 = 1;
  return;
}
#undef DAT_0167ece0
#define DAT_0167ece0 (*(undefined1 *)GIMG(0x167ece0))

// thunk_FUN_00b5a750 @ 0x00b3d7c0
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'undefined4 *' {aka 'unsigned int *'} from type 'float' @@ puStack_1680 = DAT_0167ecf8; */
void thunk_FUN_00b5a750_ghidra(void)
{
  ghidra_unimplemented("thunk_FUN_00b5a750_ghidra");
}
#if 0
  int iVar1;
  char cVar2;
  int iVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  uint uVar7;
  undefined *puVar8;
  int *piVar9;
  undefined4 *puVar10;
  float *pfVar11;
  int *piVar12;
  char *pcVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  float unaff_EBX;
  float fVar16;
  undefined1 *puVar17;
  int *piStack_16a4;
  undefined4 uStack_16a0;
  int *piStack_169c;
  uint *puStack_1698;
  int iStack_1694;
  int iStack_1690;
  float fStack_168c;
  undefined4 *puStack_1688;
  float fStack_1684;
  undefined4 *puStack_1680;
  void *pvStack_167c;
  int iStack_1678;
  float fStack_1674;
  float fStack_1670;
  float fStack_166c;
  undefined4 *puStack_1668;
  int *piStack_1664;
  float fStack_1660;
  undefined4 *puStack_165c;
  float fStack_1658;
  undefined4 uStack_1654;
  float fStack_1650;
  float fStack_164c;
  undefined4 *puStack_1648;
  int *piStack_1644;
  float fStack_1640;
  undefined4 *puStack_163c;
  float fStack_1638;
  undefined4 uStack_1634;
  float fStack_1630;
  float fStack_162c;
  float fStack_1628;
  float fStack_1624;
  float fStack_1618;
  undefined4 *puStack_1614;
  float fStack_1610;
  float fStack_160c;
  float fStack_1608;
  float fStack_1604;
  float fStack_1600;
  uint uStack_15fc;
  void *pvStack_15f8;
  int iStack_15f4;
  void *pvStack_15f0;
  uint auStack_15e8 [2];
  float fStack_15e0;
  undefined4 uStack_15dc;
  undefined4 uStack_15d8;
  undefined4 uStack_15d4;
  float fStack_15d0;
  undefined4 uStack_15cc;
  uint uStack_15c8;
  undefined4 uStack_15c4;
  float fStack_15b0;
  undefined4 uStack_15ac;
  uint uStack_15a8;
  undefined4 uStack_15a4;
  int *piStack_15a0;
  undefined4 uStack_159c;
  undefined4 uStack_1598;
  undefined1 uStack_1588;
  undefined4 uStack_1578;
  undefined4 uStack_1574;
  float fStack_1570;
  undefined4 uStack_156c;
  undefined4 uStack_155c;
  undefined4 uStack_1558;
  float fStack_1554;
  undefined4 uStack_1550;
  undefined4 uStack_154c;
  undefined4 auStack_1544 [9];
  undefined4 uStack_1520;
  undefined4 *puStack_151c;
  undefined4 uStack_1484;
  undefined4 uStack_1480;
  undefined1 uStack_1470;
  undefined1 auStack_1460 [4];
  int *piStack_145c;
  uint uStack_1458;
  undefined4 uStack_1454;
  int iStack_1444;
  int *piStack_143c;
  int *piStack_1438;
  int *piStack_1430;
  undefined4 uStack_14;
  
  uStack_14 = 0xb5a760;
  if (DAT_0167ece0 != '\0') {
    DAT_0167ece0 = '\0';
    iVar3 = FUN_00b3d310();
    if (*(int *)(iVar3 + 0x20) == 0) {
      FUN_00b54640(auStack_1460,0x1683e98);
      FUN_00a1b6c0(&DAT_01683e98,DAT_01683e9c,DAT_01683ea0);
      _DAT_01683ea4 = 0;
      FUN_01087ed0(&uStack_1520);
      uStack_1480 = 0;
      uStack_1470 = 7;
      uStack_1484 = 0x3dcccccd;
      puStack_151c = (undefined4 *)0x0;
      uStack_1520 = 7;
      iVar3 = FUN_00b3d3b0();
      piStack_169c = (int *)(iVar3 + 0x17c);
      pvStack_15f8 = (void *)FUN_00b3d3c0();
      pvVar4 = (void *)FUN_00ad2800((int)pvStack_15f8);
      FUN_00594410(pvVar4,(int *)&pvStack_167c);
      pvStack_15f0 = *(void **)(*(int *)((int)pvVar4 + 4) + *(int *)((int)pvVar4 + 8) * 4);
      if (pvStack_167c != pvStack_15f0) {
        do {
          pvVar4 = pvStack_167c;
          piStack_16a4 = *(int **)((int)pvStack_167c + 8);
          cVar2 = (**(code **)(*piStack_16a4 + 0x2c))();
          piVar9 = piStack_16a4;
          if ((cVar2 == '\0') &&
             (((piStack_16a4[0x22] != 3 || ((*(byte *)(piStack_16a4 + 0xd) & 1) == 0)) &&
              (piStack_16a4[0x22] != 4)))) {
            puStack_1698 = (uint *)(piStack_16a4 + 0x18);
            sym_1_find_082850(auStack_1460,&puStack_1668,puStack_1698);
            puVar15 = puStack_1668;
            if (puStack_1668 == (undefined4 *)piStack_145c[uStack_1458]) {
              puStack_1680 = (undefined4 *)piVar9[0x13];
              puVar6 = FUN_00b73e70((int)piVar9);
              fVar16 = (float)puStack_1680 * 0.5;
              fStack_1674 = (*(float *)(puVar6 + 0x20) + *(float *)(puVar6 + 0x14)) * 0.0 +
                            *(float *)(puVar6 + 0x2c) * fVar16;
              fStack_1670 = (*(float *)(puVar6 + 0x24) + *(float *)(puVar6 + 0x18)) * 0.0 +
                            *(float *)(puVar6 + 0x30) * fVar16;
              fStack_166c = (*(float *)(puVar6 + 0x28) + *(float *)(puVar6 + 0x1c)) * 0.0 +
                            *(float *)(puVar6 + 0x34) * fVar16;
              if (((DAT_0167ecda != '\0') && (piStack_16a4[0x22] == 3)) && (piStack_16a4[0x1b] != 0)
                 ) {
                for (iVar3 = *piStack_169c; iVar3 != piStack_169c[1]; iVar3 = iVar3 + 0x24) {
                  if (*(int *)(iVar3 + 4) == piStack_16a4[0x1b]) {
                    if ((~(byte)(*(uint *)(iVar3 + 0x20) >> 1) & 1) != 0) {
                      piVar9 = (int *)SP_ModelManager();
                      puVar17 = &LAB_00eb9968;
                      puStack_1698 = (uint *)(**(code **)(*piVar9 + 0x1c))();
                      if (puStack_1698 != (uint *)0x0) {
                        (**(code **)*puStack_1698)();
                      }
                      uVar7 = DAT_01569b64;
                      if (*(int *)((int)unaff_EBX + 0x88) != 3) {
                        uVar7 = DAT_01569b54 & 0xffff62ff | 0x6200;
                      }
                      unaff_EBX = (float)(**(code **)(*puStack_1698 + 0xc))
                                                   (*(undefined4 *)((int)unaff_EBX + 0x6c),uVar7,0);
                      if (unaff_EBX != 0.0) {
                        *(int *)((int)unaff_EBX + 0x40) = *(int *)((int)unaff_EBX + 0x40) + 1;
                      }
                      uStack_15dc = DAT_01569b0c;
                      uStack_15d8 = DAT_01569b10;
                      uStack_15c8 = uStack_15c8 & 0xffffff00;
                      fStack_15e0 = unaff_EBX;
                      puVar8 = FUN_00b73e70((int)puVar17);
                      iVar3 = SP_Havok_CreateShape((int)unaff_EBX,*(float *)(puVar8 + 0x10),&fStack_15e0);
                      puVar15 = (undefined4 *)0x0;
                      if ((iVar3 != 0) && (*(undefined4 **)(iVar3 + 0xc) != (undefined4 *)0x0)) {
                        fStack_1684 = DAT_0167ecf4;
                        puStack_1680 = DAT_0167ecf8;
                        pvStack_167c = DAT_0167ecfc;
                        puVar15 = *(undefined4 **)(iVar3 + 0xc);
                      }
                      FUN_005765e0((int *)&stack0xffffe958);
                      (**(code **)(*piStack_16a4 + 4))();
                      if (puVar15 != (undefined4 *)0x0) goto LAB_00b5abe2;
                    }
                    break;
                  }
                }
              }
              if ((float)piStack_16a4[0x13] * 0.5 <= (float)piStack_16a4[0x11]) {
                pvVar4 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0x10,0x24);
                *(undefined2 *)((int)pvVar4 + 4) = 0x10;
                puVar15 = (undefined4 *)FUN_010c3770(pvVar4,piStack_16a4[0x11]);
              }
              else {
                fStack_1610 = (float)piStack_16a4[0x13] * 0.5 - (float)piStack_16a4[0x11];
                fStack_1684 = -fStack_1610;
                fStack_1618 = DAT_0167ecf4;
                puStack_1614 = DAT_0167ecf8;
                fStack_168c = DAT_0167ecf4;
                puStack_1688 = DAT_0167ecf8;
                pvVar4 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0x30);
                *(undefined2 *)((int)pvVar4 + 4) = 0x30;
                fStack_1660 = fStack_168c;
                puStack_165c = puStack_1688;
                fStack_1640 = fStack_1618;
                fStack_1658 = fStack_1684;
                puStack_163c = puStack_1614;
                uStack_1654 = 0;
                fStack_1638 = fStack_1610;
                uStack_1634 = 0;
                puVar15 = (undefined4 *)
                          FUN_010c2730(pvVar4,&fStack_1640,&fStack_1660,piStack_16a4[0x11]);
              }
LAB_00b5abe2:
              puStack_151c = puVar15;
              piVar9 = FUN_00b4d880();
              if ((*(short *)(puVar15 + 1) != 0) &&
                 (*(short *)((int)puVar15 + 6) = *(short *)((int)puVar15 + 6) + -1,
                 *(short *)((int)puVar15 + 6) == 0)) {
                (**(code **)*puVar15)(1);
              }
              pfVar11 = FUN_00472b80(&fStack_15e0,(float *)(puVar6 + 0x14),0.0);
              fStack_1600 = pfVar11[3];
              fStack_1604 = pfVar11[2];
              fStack_1608 = pfVar11[1];
              fStack_160c = *pfVar11;
              puStack_1698 = (uint *)(1.0 / SQRT(fStack_160c * fStack_160c +
                                                 fStack_1608 * fStack_1608 +
                                                 fStack_1604 * fStack_1604 +
                                                 fStack_1600 * fStack_1600));
              fStack_1630 = (float)puStack_1698 * fStack_160c;
              fStack_162c = (float)puStack_1698 * fStack_1608;
              fStack_1628 = (float)puStack_1698 * fStack_1604;
              fStack_1624 = (float)puStack_1698 * fStack_1600;
              FUN_01087840(piVar9,&fStack_1630);
              fStack_1650 = (float)piStack_16a4[0xe] + fStack_1674;
              fStack_164c = (float)piStack_16a4[0xf] + fStack_1670;
              puStack_1648 = (undefined4 *)((float)piStack_16a4[0x10] + fStack_166c);
              piStack_1644 = (int *)0x0;
              FUN_01087820(piVar9,&fStack_1650);
              piVar9[3] = (int)piStack_16a4;
              FUN_010825a0(piVar9,0,2,0);
              FUN_010825a0(piVar9,1,(int)&piStack_16a4,0);
              FUN_010825a0(piVar9,5,(piStack_16a4[0x22] == 3) + 10,0);
              FUN_01087520(piVar9,(float *)&DAT_00000007,1,0);
              addEntity(DAT_0167ecd0,piVar9,1);
              puVar15 = (undefined4 *)FUN_00b54750(&DAT_01683e98,(uint *)(piStack_16a4 + 0x18));
              *puVar15 = piVar9;
              hkWorldObject_removeReference(piVar9);
              pvVar4 = pvStack_167c;
            }
            else {
              uVar14 = puStack_1668[1];
              puVar5 = (undefined4 *)FUN_00b54750(&DAT_01683e98,puStack_1698);
              *puVar5 = uVar14;
              FUN_00b51640(auStack_1460,(int *)auStack_15e8,puVar15,piStack_1664);
            }
          }
          pvStack_167c = *(void **)((int)pvVar4 + 0x10);
          while (pvStack_167c == (void *)0x0) {
            piVar9 = (int *)(iStack_1678 + 4);
            iStack_1678 = iStack_1678 + 4;
            pvStack_167c = (void *)*piVar9;
          }
        } while (pvStack_167c != pvStack_15f0);
      }
      if ((PTR_DAT_01569b68 == PTR_DAT_01569b6c) || (DAT_0167ecdb != '\0')) {
        DAT_0167ecdb = '\0';
        pvVar4 = (void *)FUN_00b3d350();
        pvStack_167c = pvVar4;
        piVar9 = (int *)SP_ModelManager();
        (**(code **)(*piVar9 + 0x1c))(0x3fbae24);
        if ((pvVar4 == (void *)0x0) || (*(int **)((int)pvVar4 + 0x24) == (int *)0x0)) {
          iStack_1694 = 0;
        }
        else {
          iStack_1694 = (**(code **)(**(int **)((int)pvVar4 + 0x24) + 0xb0))(&iStack_15f4);
        }
        iStack_1690 = 0;
        if (0 < iStack_1694) {
          do {
            puVar5 = (undefined4 *)&DAT_0168673c;
            puVar15 = DAT_01686744;
            if (DAT_01686744 == (undefined4 *)0x0) {
LAB_00b5ae9b:
              piVar9 = *(int **)(iStack_15f4 + iStack_1690 * 4);
              if (piVar9 == (int *)0x0) {
                uStack_15fc = uStack_15fc & 0xffffff00;
                FUN_00b54ab0(&DAT_01686738,&fStack_160c,&iStack_1690);
              }
              else if (((uint)piVar9[1] >> 0xe & 1) == 0) {
                DAT_0167ece0 = '\x01';
                DAT_0167ecdb = '\x01';
              }
              else {
                iVar3 = piVar9[0x24];
                fStack_168c = *(float *)(iVar3 + 8);
                puStack_1688 = *(undefined4 **)(iVar3 + 0xc);
                fStack_1684 = *(float *)(iVar3 + 0x10);
                piStack_16a4 = (int *)0x0;
                pfVar11 = (float *)FUN_00b74f40(pvStack_15f8,(uint *)&fStack_168c);
                piVar12 = piVar9;
                if (pfVar11 == (float *)0x0) {
LAB_00b5afc2:
                  pvStack_15f0 = (void *)((uint)pvStack_15f0 & 0xffffff00);
                  FUN_00b54ab0(&DAT_01686738,&fStack_1674,&iStack_1690);
                  if (((((int *)piVar12[0x24] == (int *)0x0) ||
                       (cVar2 = (**(code **)(*(int *)piVar12[0x24] + 0x24))(0x37575e5,&puStack_1668)
                       , cVar2 == '\0')) || (*(short *)((int)puStack_1668 + 0x12) != 1)) ||
                     (pcVar13 = (char *)FUN_0041e920(puStack_1668), *pcVar13 != '\0')) {
                    FUN_0040ce80(&uStack_1558,(undefined2 *)(piVar12 + 2));
                    puStack_1680 = DAT_01569ad0;
                    puStack_1698 = DAT_01569ad4;
                    uStack_16a0 = uStack_16a0 & 0xffffff;
                    FUN_00407190((int *)piVar12[0x24],0x3f6d22a,
                                 (undefined1 *)((int)&uStack_16a0 + 3));
                    piStack_169c = (int *)0x0;
                    uVar14 = FUN_004af210((int *)piVar12[0x24],0x4ce873a,&piStack_169c);
                    if (((char)uVar14 == '\0') || (piStack_169c != (int *)0x4fc5ab9d)) {
                      if (uStack_16a0._3_1_ == '\0') {
                        uStack_159c = DAT_01569b0c;
                        uStack_1598 = DAT_01569b10;
                        uStack_1588 = 0;
                        piStack_15a0 = piVar12;
                        iVar3 = SP_Havok_CreateShape((int)piVar12,(float)piVar12[6],&piStack_15a0);
                        if ((iVar3 != 0) &&
                           (puVar15 = *(undefined4 **)(iVar3 + 0xc), puVar15 != (undefined4 *)0x0))
                        {
                          puStack_151c = puVar15;
                          piVar9 = FUN_00b4d880();
                          piStack_169c = piVar9;
                          if ((*(short *)(puVar15 + 1) != 0) &&
                             (*(short *)((int)puVar15 + 6) = *(short *)((int)puVar15 + 6) + -1,
                             *(short *)((int)puVar15 + 6) == 0)) {
                            (**(code **)*puVar15)(1);
                          }
                          FUN_0041cb40(&piStack_15a0,auStack_1544);
                          FUN_0046d660(&fStack_15b0,(float *)&piStack_15a0);
                          fStack_15d0 = fStack_15b0;
                          uStack_15cc = uStack_15ac;
                          uStack_15c8 = uStack_15a8;
                          uStack_15c4 = uStack_15a4;
                          FUN_01087840(piVar9,&fStack_15d0);
                          fStack_15e0 = fStack_1554;
                          uStack_15dc = uStack_1550;
                          uStack_15d8 = uStack_154c;
                          uStack_15d4 = 0;
                          FUN_01087820(piVar9,&fStack_15e0);
                          piVar9[3] = 0;
                          FUN_010825a0(piVar9,0,2,0);
                          FUN_010825a0(piVar9,1,0,0);
                          FUN_010825a0(piVar9,5,0xb,0);
                          FUN_01087520(piVar9,(float *)&DAT_00000007,1,0);
                          addEntity(DAT_0167ecd0,piVar9,1);
                          hkWorldObject_removeReference(piVar9);
                          NodeVector_push_back(&PTR_DAT_01569b68,&piStack_169c);
                        }
                        goto LAB_00b5b437;
                      }
                    }
                    else {
                      puStack_1698 = (uint *)piVar12[0x1b];
                      puStack_1680 = (undefined4 *)((float)puStack_1698 + _DAT_01569ae4);
                    }
                    FUN_00b7f190(pvStack_167c,&fStack_1640,&fStack_1554);
                    fStack_1624 = 0.0;
                    fStack_1628 = 0.0;
                    fStack_162c = 0.0;
                    fStack_1630 = 0.0;
                    fStack_1650 = 0.0;
                    fStack_164c = 0.0;
                    puStack_1648 = puStack_1680;
                    piStack_1644 = (int *)0x0;
                    pvVar4 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0x30,0x24);
                    *(undefined2 *)((int)pvVar4 + 4) = 0x30;
                    puVar15 = (undefined4 *)
                              FUN_010c2730(pvVar4,&fStack_1638,&fStack_1658,uStack_16a0);
                    puStack_1668 = puStack_1648;
                    piStack_1664 = piStack_1644;
                    fStack_1660 = fStack_1640;
                    puStack_165c = puStack_163c;
                    uStack_1578 = uStack_155c;
                    uStack_1574 = uStack_1558;
                    fStack_1570 = fStack_1554;
                    uStack_156c = 0;
                    hkRotation_set(&uStack_15a8,(float *)&puStack_1668);
                    pvVar4 = (void *)(**(code **)(*DAT_016e4178 + 0x10))(0x130,0x2e);
                    *(undefined2 *)((int)pvVar4 + 4) = 0x130;
                    piVar9 = FUN_0108c750(pvVar4,(int)puVar15,&piStack_15a0,10);
                    piVar9[3] = (int)piVar12;
                    piStack_169c = piVar9;
                    FUN_010825a0(piVar9,0,4,0);
                    FUN_01083320(DAT_0167ecd0,piVar9);
                    hkWorldObject_removeReference(piVar9);
                    if ((*(short *)(puVar15 + 1) != 0) &&
                       (*(short *)((int)puVar15 + 6) = *(short *)((int)puVar15 + 6) + -1,
                       *(short *)((int)puVar15 + 6) == 0)) {
                      (**(code **)*puVar15)(1);
                    }
                    FUN_00c072f0(&PTR_DAT_01569c00,&piStack_169c);
                  }
                }
                else {
                  fStack_168c = *pfVar11;
                  puStack_1688 = (undefined4 *)pfVar11[1];
                  fStack_1684 = pfVar11[2];
                  piVar12 = FUN_00b3d520();
                  iVar3 = (**(code **)(*piVar12 + 0xc))(fStack_168c,fStack_1684,0);
                  FUN_00478db0(&piStack_16a4,iVar3);
                  piVar12 = piStack_16a4;
                  if (piStack_16a4 == (int *)0x0) {
                    auStack_15e8[0] = auStack_15e8[0] & 0xffffff00;
                    FUN_00b54ab0(&DAT_01686738,&fStack_1618,&iStack_1690);
                  }
                  else {
                    if ((((uint)piStack_16a4[1] >> 0xe & 1) != 0) &&
                       (((uint)piStack_16a4[1] >> 0x12 & 1) == 0)) {
                      FUN_00537dc0(piStack_16a4 + 2,(ushort *)(piVar9 + 2));
                      goto LAB_00b5afc2;
                    }
                    DAT_0167ece0 = '\x01';
                    DAT_0167ecdb = '\x01';
                  }
                }
LAB_00b5b437:
                FUN_005765e0((int *)&piStack_16a4);
              }
            }
            else {
              do {
                if ((int)puVar15[4] < iStack_1690) {
                  puVar10 = (undefined4 *)*puVar15;
                }
                else {
                  puVar10 = (undefined4 *)puVar15[1];
                  puVar5 = puVar15;
                }
                puVar15 = puVar10;
              } while (puVar10 != (undefined4 *)0x0);
              if ((puVar5 == (undefined4 *)&DAT_0168673c) || (iStack_1690 < (int)puVar5[4]))
              goto LAB_00b5ae9b;
            }
            iStack_1690 = iStack_1690 + 1;
          } while (iStack_1690 < iStack_1694);
        }
      }
      iVar3 = *piStack_145c;
      piVar9 = piStack_145c;
      if (iVar3 == 0) {
        piVar9 = piStack_145c + 1;
        iVar3 = piStack_145c[1];
        while (iVar3 == 0) {
          piVar9 = piVar9 + 1;
          iVar3 = *piVar9;
        }
        iVar3 = *piVar9;
      }
      iVar1 = piStack_145c[uStack_1458];
      while (iVar3 != iVar1) {
        piVar12 = *(int **)(iVar3 + 4);
        if (piVar12 != (int *)0x0) {
          hkWorld_removeEntity((void *)piVar12[2],(undefined1 *)((int)&uStack_16a0 + 3),piVar12);
        }
        *(undefined4 *)(iVar3 + 4) = 0;
        iVar3 = *(int *)(iVar3 + 8);
        while (iVar3 == 0) {
          piVar12 = piVar9 + 1;
          piVar9 = piVar9 + 1;
          iVar3 = *piVar12;
        }
      }
      FUN_00a1b6c0(auStack_1460,(int)piStack_145c,uStack_1458);
      uStack_1454 = 0;
      if ((1 < uStack_1458) && (piStack_145c != piStack_1430)) {
        if ((piStack_143c <= piStack_145c) && (piStack_145c < piStack_1438)) {
          *piStack_145c = iStack_1444;
          return;
        }
        FUN_00f47380((int)piStack_145c);
      }
    }
  }
  return;
#endif

// FUN_00b3d850 @ 0x00b3d850 (SporeApp(V2).c:1157500)
int * FUN_00b3d850(int *param_1)
{
  undefined4 uVar1;
  
  do {
    *param_1 = *param_1 + 4;
    if ((int *)*param_1 == (int *)param_1[1]) {
      return param_1;
    }
    uVar1 = FUN_00c02600(*(int *)*param_1);
  } while ((char)uVar1 == '\0');
  return param_1;
}

// FUN_00b3d870 @ 0x00b3d870 (SporeApp(V2).c:1157517)
int * FUN_00b3d870(int *param_1)
{
  undefined4 uVar1;
  
  do {
    *param_1 = *param_1 + 4;
    if ((int *)*param_1 == (int *)param_1[1]) {
      return param_1;
    }
    uVar1 = FUN_00c03520(*(int *)*param_1);
  } while ((char)uVar1 == '\0');
  return param_1;
}

// FUN_00b3d890 @ 0x00b3d890 (SporeApp(V2).c:1157534) [ci_lift, unknown_ret]
undefined4 FUN_00b3d890_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 0xb) {
    if (param_3 != (undefined4 *)0x0) {
      puVar2 = param_1;
      puVar3 = param_3;
      for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    param_3 = param_3 + 0xb;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b3d8c0 @ 0x00b3d8c0 (SporeApp(V2).c:1157558)
void FUN_00b3d8c0(int param_1)
{
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}

// FUN_00b3d8d0 @ 0x00b3d8d0 (SporeApp(V2).c:1157568)
void FUN_00b3d8d0(float *param_1, float *param_2, float *param_3, double param_4_, double param_5_, double param_6_)
{
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = *param_3 - *param_2;
  fVar3 = param_3[1] - param_2[1];
  fVar4 = param_4 - *param_3;
  fVar2 = param_5 - param_3[1];
  fVar5 = param_3[2] - param_2[2];
  fVar6 = param_6 - param_3[2];
  fVar7 = fVar6 * fVar3 - fVar2 * fVar5;
  fVar2 = fVar2 * fVar1 - fVar4 * fVar3;
  fVar3 = fVar4 * fVar5 - fVar6 * fVar1;
  fVar1 = 1.0 / SQRT(fVar7 * fVar7 + fVar3 * fVar3 + fVar2 * fVar2);
  *param_1 = fVar1 * fVar7;
  param_1[1] = fVar3 * fVar1;
  param_1[2] = fVar2 * fVar1;
  return;
}

// FUN_00b3d9c0 @ 0x00b3d9c0 (SporeApp(V2).c:1157598) [ci_lift, frame, regvars, vcall_this]
void FUN_00b3d9c0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  float fVar7;
  float *unaff_retaddr;
#define local_30 GHIDRA_FARR(undefined1, [24], 0x30)
#define local_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  iVar5 = *(int *)((int)this + 4);
  if (iVar5 == 0) {
    pfVar6 = (float *)(**(code **)(**(int **)((int)this + 0x40) + 0x6c))((void *)(*(int *)((int)this + 0x40)), local_18);
    fVar7 = *pfVar6 + pfVar6[3];
  }
  else {
    if (iVar5 != 1) {
      if (iVar5 != 2) {
        return;
      }
      iVar5 = *(int *)((int)this + 0x40);
      *param_1 = *(undefined4 *)(iVar5 + 0x38);
      param_1[1] = *(undefined4 *)(iVar5 + 0x3c);
      param_1[2] = *(undefined4 *)(iVar5 + 0x40);
      return;
    }
    pfVar6 = (float *)(**(code **)(**(int **)((int)this + 0x40) + 0x6c))((void *)(*(int *)((int)this + 0x40)), local_30);
    fVar7 = pfVar6[3] + *pfVar6;
  }
  fVar1 = pfVar6[4];
  fVar2 = pfVar6[5];
  fVar3 = pfVar6[1];
  fVar4 = pfVar6[2];
  *unaff_retaddr = fVar7 * 0.5;
  unaff_retaddr[1] = (fVar1 + fVar3) * 0.5;
  unaff_retaddr[2] = (fVar2 + fVar4) * 0.5;
  return;
}
#undef local_30
#undef local_18

// FUN_00b3da90 @ 0x00b3da90 (SporeApp(V2).c:1157643) [ci_lift, frame, unknown_ret]
#undef DAT_0167ec2c
#define DAT_0167ec2c (*(undefined4 *)GIMG(0x167ec2c))
undefined4 FUN_00b3da90_ghidra(void *this, float *param_1, int param_2, void *param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  float fVar2;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = *(int *)((int)this + 0xc);
  if (-1 < iVar1) {
    if (iVar1 < 2) {
      FUN_00b3d9c0(this,&local_c);
      FUN_00b3d9c0(param_3,&local_18);
      local_10 = local_10 - local_4;
      local_14 = local_14 - local_8;
      local_18 = local_18 - local_c;
      fVar2 = 1.0 / SQRT(local_18 * local_18 + local_14 * local_14 + local_10 * local_10 + 1e-08);
      *param_1 = fVar2 * local_18;
      param_1[1] = local_14 * fVar2;
      param_1[2] = local_10 * fVar2;
      return GHIDRA_UNKNOWN_RET;
    }
    if (iVar1 == 2) {
      *param_1 = *(float *)((int)this + param_2 * 0xc + 0xf8);
      param_1[1] = *(float *)((int)this + param_2 * 0xc + 0xfc);
      param_1[2] = *(float *)((int)this + param_2 * 0xc + 0x100);
      return GHIDRA_UNKNOWN_RET;
    }
  }
  *param_1 = DAT_0167ec2c;
  param_1[1] = DAT_0167ec30;
  param_1[2] = DAT_0167ec34;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0167ec2c
#define DAT_0167ec2c (*(float *)GIMG(0x167ec2c))

// FUN_00b3dbb0 @ 0x00b3dbb0 (SporeApp(V2).c:1157684)
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#define DAT_0167eb8c (*(undefined4 *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(undefined4 *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(undefined4 *)GIMG(0x167eb94))
void FUN_00b3dbb0(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 4);
  *(undefined1 *)(param_1 + 0x37) = 0;
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x36) = 0;
    puVar2 = (undefined4 *)FUN_00d20610(*(int *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x1c) = *puVar2;
    *(undefined4 *)(param_1 + 0x20) = puVar2[1];
    *(undefined4 *)(param_1 + 0x24) = puVar2[2];
    puVar2 = (undefined4 *)FUN_00c41d50(*(int *)(param_1 + 0x40));
    *(undefined4 *)(param_1 + 0x28) = *puVar2;
    *(undefined4 *)(param_1 + 0x2c) = puVar2[1];
    *(undefined4 *)(param_1 + 0x30) = puVar2[2];
    switch(*(undefined4 *)(*(int *)(param_1 + 0x40) + 0x1f0)) {
    case 0: ;
    case 1: ;
    case 6: ;
    case 7: ;
      *(undefined1 *)(param_1 + 0x34) = 1;
      return;
    default: ;
      *(undefined1 *)(param_1 + 0x34) = 0;
    }
  }
  else {
    if (iVar1 == 1) {
      if (((*(float *)(param_1 + 0x1c) == DAT_0167eb8c) &&
          (*(float *)(param_1 + 0x20) == DAT_0167eb90)) &&
         (*(float *)(param_1 + 0x24) == DAT_0167eb94)) {
        *(undefined1 *)(param_1 + 0x36) = 0;
        return;
      }
      *(undefined1 *)(param_1 + 0x36) = 1;
      return;
    }
    if (iVar1 == 2) {
      *(undefined1 *)(param_1 + 0x36) = 0;
      *(float *)(param_1 + 0x1c) = DAT_0167eb8c;
      *(float *)(param_1 + 0x20) = DAT_0167eb90;
      *(float *)(param_1 + 0x24) = DAT_0167eb94;
      *(float *)(param_1 + 0x28) = DAT_0167eb8c;
      *(float *)(param_1 + 0x2c) = DAT_0167eb90;
      *(float *)(param_1 + 0x30) = DAT_0167eb94;
      return;
    }
  }
  return;
}
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#define DAT_0167eb8c (*(float *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(float *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(float *)GIMG(0x167eb94))

// FUN_00b3dcd0 @ 0x00b3dcd0 (SporeApp(V2).c:1157742) [vcall_this]
#undef _DAT_015695fc
#define _DAT_015695fc (*(undefined4 *)GIMG(0x15695fc))
float10 FUN_00b3dcd0(int param_1)
{
  float *pfVar1;
  float10 fVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    if (*(char *)((int)*(int **)(param_1 + 0x40) + 0x71) != '\0') {
      return (float10)0.0;
    }
    fVar2 = (float10)(**(code **)(**(int **)(param_1 + 0x40) + 0xd8))((void *)(*(int *)(param_1 + 0x40)), param_1);
    return (float10)1 / fVar2;
  }
  if ((*(int *)(param_1 + 4) == 1) && (*(char *)((int)*(int **)(param_1 + 0x40) + 0x71) == '\0')) {
    pfVar1 = (float *)(**(code **)(**(int **)(param_1 + 0x40) + 0x68))((void *)(*(int *)(param_1 + 0x40)));
    return (float10)1 /
           (((float10)pfVar1[3] - (float10)*pfVar1) * ((float10)pfVar1[4] - (float10)pfVar1[1]) *
            ((float10)pfVar1[5] - (float10)pfVar1[2]) * (float10)_DAT_015695fc);
  }
  return (float10)0;
}
#undef _DAT_015695fc

// FUN_00b3dd40 @ 0x00b3dd40 (SporeApp(V2).c:1157766) [vcall_this]
bool FUN_00b3dd40(int param_1)
{
  char cVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    return false;
  }
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x40) + 0xb8))((void *)(*(int *)(param_1 + 0x40)), 0xce9f6639);
    if (iVar2 != 0) {
      if (*(char *)(iVar2 + 0xf90) != '\0') {
        iVar2 = FUN_00c0c2f0(iVar2);
        if (iVar2 != 0) {
          return false;
        }
      }
      return true;
    }
  }
  cVar1 = (**(code **)(**(int **)(param_1 + 0x40) + 0x48))((void *)(*(int *)(param_1 + 0x40)));
  return cVar1 == '\0';
}

// FUN_00b3dda0 @ 0x00b3dda0 (SporeApp(V2).c:1157793) [ci_lift, frame, unknown_ret]
undefined4 FUN_00b3dda0_ghidra(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  char cVar7;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(int *)((int)this + 4) == 0) {
    cVar7 = *(char *)(*(int *)((int)this + 0x40) + 0x71);
  }
  else {
    if (*(int *)((int)this + 4) != 1) {
      return GHIDRA_UNKNOWN_RET;
    }
    cVar7 = *(char *)(*(int *)((int)this + 0x40) + 0x71);
  }
  if (cVar7 == '\0') {
    FUN_00b3d9c0(this,&local_c);
    fVar1 = param_2[1];
    fVar2 = *param_2;
    *(float *)((int)this + 0xe8) = param_2[2] + *(float *)((int)this + 0xe8);
    *(float *)((int)this + 0xe4) = *(float *)((int)this + 0xe4) + fVar1;
    *(float *)((int)this + 0xe0) = *(float *)((int)this + 0xe0) + fVar2;
    fVar1 = param_2[2];
    fVar2 = param_2[1];
    fVar3 = param_1[1];
    fVar4 = param_1[2];
    fVar5 = *param_1;
    fVar6 = *param_2;
    *(float *)((int)this + 0xec) =
         *(float *)((int)this + 0xec) + (fVar1 * (fVar3 - local_8) - fVar2 * (fVar4 - local_4));
    *(float *)((int)this + 0xf0) =
         *(float *)((int)this + 0xf0) + (fVar6 * (fVar4 - local_4) - fVar1 * (fVar5 - local_c));
    *(float *)((int)this + 0xf4) =
         *(float *)((int)this + 0xf4) + (fVar2 * (fVar5 - local_c) - fVar6 * (fVar3 - local_8));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00b3dec0 @ 0x00b3dec0 (SporeApp(V2).c:1157841)
void FUN_00b3dec0(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  
  fVar4 = FUN_00b3dcd0((int)this);
  fVar3 = (float)fVar4;
  if ((float10)1.5258789e-05 < fVar4) {
    if (*(int *)((int)this + 4) == 0) {
      fVar1 = param_1[1];
      fVar2 = param_1[2];
      *(float *)((int)this + 0x1c) = *(float *)((int)this + 0x1c) + *param_1 * fVar3;
      *(float *)((int)this + 0x20) = fVar1 * fVar3 + *(float *)((int)this + 0x20);
      *(float *)((int)this + 0x24) = fVar2 * fVar3 + *(float *)((int)this + 0x24);
      *(undefined1 *)((int)this + 0x36) = 1;
    }
    else if (*(int *)((int)this + 4) == 1) {
      fVar1 = param_1[1];
      fVar2 = param_1[2];
      *(float *)((int)this + 0x1c) = *param_1 * fVar3 + *(float *)((int)this + 0x1c);
      *(float *)((int)this + 0x20) = *(float *)((int)this + 0x20) + fVar1 * fVar3;
      *(float *)((int)this + 0x24) = *(float *)((int)this + 0x24) + fVar2 * fVar3;
      *(undefined1 *)((int)this + 0x36) = 1;
      return;
    }
  }
  return;
}

// FUN_00b3e3e0 @ 0x00b3e3e0 (SporeApp(V2).c:1157996) [ci_lift, frame, unknown_ret]
undefined4 FUN_00b3e3e0_ghidra(void *param_1, void *param_2, float *param_3)
{
  GHIDRA_FRAME(0x18);
  float10 fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00b3d9c0(param_1,&local_18);
  FUN_00b3d9c0(param_2,&local_c);
  fVar1 = FUN_00b3d630((int)param_1);
  fVar2 = FUN_00b3d630((int)param_2);
  fVar5 = local_8 - local_14;
  fVar6 = local_4 - local_10;
  fVar4 = local_c - local_18;
  fVar7 = (float)fVar2 + (float)fVar1;
  fVar3 = fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4;
  if (fVar3 < fVar7 * fVar7) {
    fVar3 = SQRT(fVar3);
    fVar7 = fVar7 - fVar3;
    fVar3 = 1.0 / (fVar3 + 1.5258789e-05);
    fVar4 = fVar4 * fVar3;
    fVar5 = fVar5 * fVar3;
    fVar6 = fVar6 * fVar3;
    fVar8 = (float)fVar1 - fVar7;
    *param_3 = fVar4 * fVar8 + local_18;
    fVar3 = (float)fVar2 - fVar7;
    param_3[1] = fVar5 * fVar8 + local_14;
    param_3[2] = fVar6 * fVar8 + local_10;
    param_3[0x30] = local_c - fVar4 * fVar3;
    param_3[0x31] = local_8 - fVar5 * fVar3;
    param_3[0x32] = local_4 - fVar6 * fVar3;
    param_3[0x61] = fVar4;
    param_3[0x62] = fVar5;
    param_3[0x60] = 1.4013e-45;
    param_3[99] = fVar6;
    param_3[0x65] = param_3[0x61] * fVar7;
    param_3[0x66] = param_3[0x62] * fVar7;
    param_3[0x67] = param_3[99] * fVar7;
    param_3[100] = 0.0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b3e5e0 @ 0x00b3e5e0 (SporeApp(V2).c:1158052) [ci_lift, vcall_unknown_this]
void FUN_00b3e5e0_ghidra(float *param_1)
{
  int iVar1;
  void *this;
  
  if ((int *)ghidra_f2p(param_1[0x20]) != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)ghidra_f2p(param_1[0x20]) + 0xb8))(0x4f176642);
    if (iVar1 != 0) {
      this = (void *)FUN_00c23290(iVar1);
      if (this != (void *)0x0) {
        FUN_00c015e0(this,param_1);
      }
    }
  }
  return;
}

// FUN_00b3e620 @ 0x00b3e620 (SporeApp(V2).c:1158072) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#define DAT_0167eb8c (*(undefined4 *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(undefined4 *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(undefined4 *)GIMG(0x167eb94))
void FUN_00b3e620_ghidra(int *param_1, undefined4 param_2, int param_3_, int param_4_, int param_5_, int param_6_)
{
  GHIDRA_FRAME(0x50);
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  char param_5 = (char)param_5_;
  char param_6 = (char)param_6_;
  undefined4 stack0xffffffb0;
  float *pfVar1;
  void *pvVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  float *pfVar6;
  char cVar7;
  float *pfVar8;
  float fVar9;
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define afStack_40 GHIDRA_FARR(float, [3], 0x40)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define afStack_24 GHIDRA_FARR(float, [4], 0x24)
#define afStack_14 GHIDRA_FARR(float, [5], 0x14)
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  fStack_4c = *pfVar1;
  fStack_48 = pfVar1[1];
  fStack_44 = pfVar1[2];
  if (((fStack_4c == DAT_0167eb8c) && (fStack_48 == DAT_0167eb90)) && (fStack_44 == DAT_0167eb94)) {
    fStack_4c = DAT_015696a4;
    fStack_48 = DAT_015696a8;
    fStack_44 = DAT_015696ac;
  }
  pfVar1 = &fStack_4c;
  pfVar6 = afStack_40;
  cVar7 = param_4;
  pvVar2 = (void *)FUN_00b3d350();
  pfVar1 = FUN_00b82df0(pvVar2,pfVar6,pfVar1,param_3,cVar7,param_5,param_6);
  fStack_4c = *pfVar1;
  fStack_48 = pfVar1[1];
  fStack_44 = pfVar1[2];
  (**(code **)(*param_1 + 0x38))((void *)(param_1), &fStack_4c);
  piVar4 = param_1;
  if ((param_1 != (int *)0x0) && (param_4 != '\0')) {
    pfVar1 = (float *)&stack0xffffffb0;
    cVar7 = '\x01';
    iVar3 = FUN_00b3d350();
    fVar5 = FUN_00b7e430(iVar3,pfVar1,cVar7);
    if ((float10)0 < fVar5) {
      piVar4 = (int *)&DAT_00000001;
    }
  }
  pfVar1 = (float *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
  fStack_34 = *pfVar1;
  fStack_30 = pfVar1[1];
  fStack_2c = pfVar1[2];
  fStack_28 = pfVar1[3];
  if (piVar4 == (int *)&DAT_00000001) {
    pfVar1 = &fStack_34;
    pfVar6 = (float *)&stack0xffffffb0;
    pfVar8 = afStack_14;
    pvVar2 = (void *)FUN_00b3d350();
    pfVar1 = FUN_00b7f1f0(pvVar2,pfVar8,pfVar6,pfVar1);
  }
  else if (piVar4 == (int *)0x2) {
    fVar9 = 1.0;
    pfVar1 = &fStack_34;
    pfVar6 = (float *)&stack0xffffffb0;
    pfVar8 = afStack_24;
    pvVar2 = (void *)FUN_00b3d350();
    pfVar1 = FUN_00b7f2b0(pvVar2,pfVar8,pfVar6,pfVar1,fVar9);
  }
  else {
    if (piVar4 != (int *)0x3) {
      return;
    }
    fVar9 = 1.0;
    pfVar1 = &fStack_34;
    pfVar6 = (float *)&stack0xffffffb0;
    pfVar8 = &fStack_44;
    pvVar2 = (void *)FUN_00b3d350();
    pfVar1 = FUN_00b7f320(pvVar2,pfVar8,pfVar6,pfVar1,fVar9);
  }
  fStack_34 = *pfVar1;
  fStack_30 = pfVar1[1];
  fStack_2c = pfVar1[2];
  fStack_28 = pfVar1[3];
  (**(code **)(*param_1 + 0x3c))((void *)(param_1), &fStack_34);
  return;
}
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef afStack_40
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef afStack_24
#undef afStack_14
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#define DAT_0167eb8c (*(float *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(float *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(float *)GIMG(0x167eb94))

// cSPUIPosseItem_cSPUIPosseItem @ 0x00b3e810 (SporeApp(V2).c:1158165)
void cSPUIPosseItem_cSPUIPosseItem(void *this, int *param_1)
{
  if (*(int *)((int)this + 0x20) == 0) {
    FUN_00b55680(param_1,(int *)0x0,'\0');
  }
  else if ((*(int *)((int)this + 0x20) - 1U < 2) && (*(char *)((int)param_1 + 0xa6) != '\0')) {
    FUN_00b3e620(param_1,1,'\0','\0','\0','\0');
    return;
  }
  return;
}

// FUN_00b3e860 @ 0x00b3e860 (SporeApp(V2).c:1158180)
undefined4 FUN_00b3e860(float *param_1, float *param_2, float *param_3, float *param_4, float *param_5)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = *param_3 - *param_2;
  fVar4 = param_3[1] - param_2[1];
  fVar5 = param_3[2] - param_2[2];
  fVar6 = (fVar4 * (param_1[1] - param_2[1]) + fVar5 * (param_1[2] - param_2[2]) +
          fVar3 * (*param_1 - *param_2)) / (fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3);
  if (fVar6 <= 0.0) {
    fVar6 = 0.0;
  }
  if (1.0 <= fVar6) {
    fVar6 = 1.0;
  }
  *param_4 = *param_1;
  param_4[1] = param_1[1];
  param_4[2] = param_1[2];
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *param_5 = *param_2 + fVar3 * fVar6;
  param_5[1] = fVar4 * fVar6 + fVar1;
  param_5[2] = fVar2 + fVar5 * fVar6;
  return 1;
}

// FUN_00b3f100 @ 0x00b3f100 (SporeApp(V2).c:1158474)
void FUN_00b3f100(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Simulator",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[10];
        puVar1[10] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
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

// FUN_00b3f1b0 @ 0x00b3f1b0 (SporeApp(V2).c:1158511)
void FUN_00b3f1b0(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Simulator",0);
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

// FUN_00b3f260 @ 0x00b3f260 (SporeApp(V2).c:1158548)
void FUN_00b3f260(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar1 = param_4 + 7;
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        puVar1[-6] = param_2[1];
        puVar1[-5] = param_2[2];
        puVar1[-4] = param_2[3];
        puVar1[-3] = param_2[4];
        puVar1[-2] = param_2[5];
        puVar1[-1] = param_2[6];
        *puVar1 = param_2[7];
        puVar1[1] = param_2[8];
        puVar1[2] = param_2[9];
        puVar1[3] = param_2[10];
        puVar1[4] = param_2[0xb];
        puVar1[5] = param_2[0xc];
        puVar1[6] = param_2[0xd];
        *(undefined1 *)(puVar1 + 7) = *(undefined1 *)(param_2 + 0xe);
      }
      param_2 = param_2 + 0xf;
      param_4 = param_4 + 0xf;
      puVar1 = puVar1 + 0xf;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_00b3f300 @ 0x00b3f300 (SporeApp(V2).c:1158586) [frame, vcall_this]
float * FUN_00b3f300(void *this, float *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined *puVar2;
  float *pfVar3;
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  iVar1 = *(int *)((int)this + 4);
  if ((iVar1 == 0) || (iVar1 == 1)) {
    pfVar3 = (float *)(**(code **)(**(int **)((int)this + 0x40) + 0x30))((void *)(*(int *)((int)this + 0x40)));
  }
  else {
    if (iVar1 != 2) {
      *param_1 = DAT_015696d8;
      param_1[1] = DAT_015696dc;
      param_1[2] = DAT_015696e0;
      param_1[3] = DAT_015696e4;
      return param_1;
    }
    puVar2 = FUN_00b73e70(*(int *)((int)this + 0x40));
    pfVar3 = FUN_00472b80(local_10,(float *)(puVar2 + 0x14),0.0);
  }
  *param_1 = *pfVar3;
  param_1[1] = pfVar3[1];
  param_1[2] = pfVar3[2];
  param_1[3] = pfVar3[3];
  return param_1;
}
#undef local_10

// FUN_00b3f3a0 @ 0x00b3f3a0 (SporeApp(V2).c:1158618) [frame, vcall_this]
void * FUN_00b3f3a0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  undefined2 *puVar2;
  float *pfVar3;
#define local_38 GHIDRA_FARR(undefined1, [20], 0x38)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  iVar1 = *(int *)((int)this + 4);
  if ((iVar1 != 0) && (iVar1 != 1)) {
    if (iVar1 != 2) {
      FUN_0041cb40(param_1,&DAT_0167ec08);
      return param_1;
    }
    puVar2 = (undefined2 *)FUN_00b73e70(*(int *)((int)this + 0x40));
    FUN_0040ce80(local_38,puVar2);
    FUN_0041cb40(param_1,local_24);
    return param_1;
  }
  pfVar3 = (float *)(**(code **)(**(int **)((int)this + 0x40) + 0x30))((void *)(*(int *)((int)this + 0x40)));
  FUN_0059c190(param_1,pfVar3);
  return param_1;
}
#undef local_38
#undef local_24

// FUN_00b3f420 @ 0x00b3f420 (SporeApp(V2).c:1158645) [frame, vcall_this]
#undef DAT_0167ec2c
#define DAT_0167ec2c (*(undefined4 *)GIMG(0x167ec2c))
void FUN_00b3f420(void *this, float *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar1 = *(int *)((int)this + 4);
  if (iVar1 == 0) {
    pfVar2 = (float *)(**(code **)(**(int **)((int)this + 0x40) + 0x68))((void *)(*(int *)((int)this + 0x40)));
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        fVar7 = *(float *)(*(int *)((int)this + 0x40) + 0x44);
        fVar5 = fVar7 * DAT_0167ec2c;
        fVar3 = fVar7 * DAT_0167ec34;
        fVar7 = fVar7 * DAT_0167ec30;
        fVar4 = *(float *)(*(int *)((int)this + 0x40) + 0x44);
        fVar6 = fVar4 * DAT_0167ec44;
        fVar8 = fVar4 * DAT_0167ec48;
        fVar4 = fVar4 * DAT_0167ec4c;
        local_18 = fVar5;
        local_14 = fVar7;
        local_10 = fVar3;
        local_c = fVar6;
        local_8 = fVar8;
        local_4 = fVar4;
        FUN_0041bd50(param_1,&local_18);
        local_18 = -fVar5;
        local_14 = -fVar7;
        local_10 = -fVar3;
        FUN_0041bd50(param_1,&local_18);
        FUN_0041bd50(param_1,&local_c);
        local_c = -fVar6;
        local_8 = -fVar8;
        local_4 = -fVar4;
        FUN_0041bd50(param_1,&local_c);
        local_4 = *(float *)(*(int *)((int)this + 0x40) + 0x4c);
        local_c = local_4 * DAT_0167ec38;
        local_8 = local_4 * DAT_0167ec3c;
        local_4 = local_4 * DAT_0167ec40;
        FUN_0041bd50(param_1,&local_c);
      }
      goto LAB_00b3f5f5;
    }
    pfVar2 = (float *)(**(code **)(**(int **)((int)this + 0x40) + 0x68))((void *)(*(int *)((int)this + 0x40)));
  }
  param_1[3] = pfVar2[3];
  param_1[4] = pfVar2[4];
  param_1[5] = pfVar2[5];
  *param_1 = *pfVar2;
  param_1[1] = pfVar2[1];
  param_1[2] = pfVar2[2];
LAB_00b3f5f5: ;
  fVar7 = *(float *)((int)this + 0x14);
  fVar4 = (*param_1 + param_1[3]) * 0.5;
  fVar3 = (param_1[4] + param_1[1]) * 0.5;
  fVar5 = (param_1[5] + param_1[2]) * 0.5;
  *param_1 = (*param_1 - fVar4) * fVar7 + fVar4;
  param_1[1] = (param_1[1] - fVar3) * fVar7 + fVar3;
  param_1[2] = (param_1[2] - fVar5) * fVar7 + fVar5;
  param_1[3] = (param_1[3] - fVar4) * fVar7 + fVar4;
  param_1[4] = (param_1[4] - fVar3) * fVar7 + fVar3;
  param_1[5] = (param_1[5] - fVar5) * fVar7 + fVar5;
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0167ec2c
#define DAT_0167ec2c (*(float *)GIMG(0x167ec2c))

// FUN_00b3f6c0 @ 0x00b3f6c0 (SporeApp(V2).c:1158726)
void FUN_00b3f6c0(void *this, ushort *param_1)
{
  int iVar1;
  ushort *puVar2;
  
  iVar1 = *(int *)((int)this + 4);
  if (iVar1 == 0) {
    FUN_00c897e0(*(void **)((int)this + 0x40),param_1);
    return;
  }
  if (iVar1 == 1) {
    FUN_00c897e0(*(void **)((int)this + 0x40),param_1);
    return;
  }
  if (iVar1 == 2) {
    puVar2 = (ushort *)FUN_00b73e70(*(int *)((int)this + 0x40));
    FUN_00537dc0(param_1,puVar2);
    if ((*(byte *)(*(int *)((int)this + 0x40) + 0x34) & 4) != 0) {
      param_1[1] = param_1[1] + 1;
      param_1[8] = 0;
      param_1[9] = 0x3f80;
    }
  }
  return;
}

// FUN_00b3f730 @ 0x00b3f730 (SporeApp(V2).c:1158755) [frame, vcall_this]
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#define DAT_0167eb8c (*(undefined4 *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(undefined4 *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(undefined4 *)GIMG(0x167eb94))
float * FUN_00b3f730(void *this, float *param_1)
{
  GHIDRA_FRAME(0x68);
  float fVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_50 GHIDRA_FARR(undefined1, [24], 0x50)
#define local_38 GHIDRA_FARR(ushort, [2], 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  *param_1 = 3.4028235e+38;
  param_1[1] = 3.4028235e+38;
  local_68 = 0xff7fffff;
  param_1[3] = -3.4028235e+38;
  param_1[2] = 3.4028235e+38;
  local_64 = 0xff7fffff;
  local_60 = 0xff7fffff;
  param_1[4] = -3.4028235e+38;
  param_1[5] = -3.4028235e+38;
  iVar2 = *(int *)((int)this + 4);
  if (iVar2 == 0) {
    pfVar3 = (float *)(**(code **)(**(int **)((int)this + 0x40) + 0x6c))((void *)(*(int *)((int)this + 0x40)), local_50);
  }
  else {
    if (iVar2 != 1) {
      if (iVar2 == 2) {
        FUN_00b3f420(this,param_1);
        local_34 = DAT_0167eb8c;
        local_30 = DAT_0167eb90;
        local_38[1] = 0;
        local_2c = DAT_0167eb94;
        local_38[0] = 0;
        local_28 = 0x3f800000;
        FUN_0041cb40(local_24,&DAT_0167ec08);
        FUN_00b3f6c0(this,local_38);
        FUN_00409dd0(param_1,local_38);
        return param_1;
      }
      goto LAB_00b3f876;
    }
    pfVar3 = (float *)(**(code **)(**(int **)((int)this + 0x40) + 0x6c))((void *)(*(int *)((int)this + 0x40)), &local_68);
  }
  param_1[3] = pfVar3[3];
  param_1[4] = pfVar3[4];
  param_1[5] = pfVar3[5];
  *param_1 = *pfVar3;
  param_1[1] = pfVar3[1];
  param_1[2] = pfVar3[2];
LAB_00b3f876: ;
  fVar1 = *(float *)((int)this + 0x14);
  fVar4 = (param_1[3] + *param_1) * 0.5;
  fVar5 = (param_1[4] + param_1[1]) * 0.5;
  fVar6 = (param_1[5] + param_1[2]) * 0.5;
  *param_1 = (*param_1 - fVar4) * fVar1 + fVar4;
  param_1[1] = (param_1[1] - fVar5) * fVar1 + fVar5;
  param_1[2] = (param_1[2] - fVar6) * fVar1 + fVar6;
  param_1[3] = (param_1[3] - fVar4) * fVar1 + fVar4;
  param_1[4] = (param_1[4] - fVar5) * fVar1 + fVar5;
  param_1[5] = (param_1[5] - fVar6) * fVar1 + fVar6;
  return param_1;
}
#undef local_68
#undef local_64
#undef local_60
#undef local_50
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#define DAT_0167eb8c (*(float *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(float *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(float *)GIMG(0x167eb94))

// FUN_00b3f940 @ 0x00b3f940 (SporeApp(V2).c:1158829)
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#define DAT_0167eb8c (*(undefined4 *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(undefined4 *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(undefined4 *)GIMG(0x167eb94))
void FUN_00b3f940(int param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  
  fVar4 = FUN_00b3dcd0(param_1);
  fVar3 = (float)fVar4;
  if ((float10)0 < fVar4) {
    *(float *)(param_1 + 0x1c) = *(float *)(param_1 + 0x1c) + *(float *)(param_1 + 0x44) * fVar3;
    *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x48) * fVar3;
    *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x4c) * fVar3;
    fVar3 = *(float *)(param_1 + 0x58);
    fVar1 = *(float *)(param_1 + 0x54);
    fVar2 = *(float *)(param_1 + 0x50);
    *(float *)(param_1 + 0x2c) =
         *(float *)(param_1 + 0xa8) * fVar2 + *(float *)(param_1 + 0xb4) * fVar1 +
         *(float *)(param_1 + 0xc0) * fVar3 + *(float *)(param_1 + 0x2c);
    *(float *)(param_1 + 0x30) =
         *(float *)(param_1 + 0xac) * fVar2 + *(float *)(param_1 + 0xb8) * fVar1 +
         *(float *)(param_1 + 0xc4) * fVar3 + *(float *)(param_1 + 0x30);
    *(float *)(param_1 + 0x28) =
         *(float *)(param_1 + 0x28) +
         *(float *)(param_1 + 0xb0) * fVar1 + *(float *)(param_1 + 0xbc) * fVar3 +
         *(float *)(param_1 + 0xa4) * fVar2;
    *(undefined4 *)(param_1 + 0x44) = DAT_0167eb8c;
    *(undefined4 *)(param_1 + 0x48) = DAT_0167eb90;
    *(undefined4 *)(param_1 + 0x4c) = DAT_0167eb94;
    *(undefined4 *)(param_1 + 0x50) = DAT_0167eb8c;
    *(undefined4 *)(param_1 + 0x54) = DAT_0167eb90;
    *(undefined4 *)(param_1 + 0x58) = DAT_0167eb94;
  }
  return;
}
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#define DAT_0167eb8c (*(float *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(float *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(float *)GIMG(0x167eb94))

// FUN_00b3faa0 @ 0x00b3faa0 (SporeApp(V2).c:1158868) [ci_lift, frame, unknown_ret]
undefined4 FUN_00b3faa0_ghidra(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  undefined4 uVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar3 = FUN_00b3dcd0((int)this);
  fVar4 = (float)fVar3;
  if (((float10)1.5258789e-05 < fVar3) && (*(uint *)((int)this + 4) < 2)) {
    fVar5 = *param_2;
    fVar1 = param_2[2];
    *(float *)((int)this + 0x20) = *(float *)((int)this + 0x20) + param_2[1] * fVar4;
    *(float *)((int)this + 0x1c) = *(float *)((int)this + 0x1c) + fVar5 * fVar4;
    *(float *)((int)this + 0x24) = *(float *)((int)this + 0x24) + fVar1 * fVar4;
    FUN_00b3d9c0(this,&local_c);
    fVar5 = param_1[1] - local_8;
    fVar4 = *param_1 - local_c;
    local_c = param_2[2] * fVar5 - param_2[1] * (param_1[2] - local_4);
    local_8 = *param_2 * (param_1[2] - local_4) - param_2[2] * fVar4;
    local_4 = param_2[1] * fVar4 - *param_2 * fVar5;
    uVar2 = FUN_0059ab70((uint *)&local_c);
    if ((char)uVar2 != '\0') {
      *(float *)((int)this + 0x28) =
           *(float *)((int)this + 0xbc) * local_4 + *(float *)((int)this + 0xb0) * local_8 +
           *(float *)((int)this + 0xa4) * local_c + *(float *)((int)this + 0x28);
      *(float *)((int)this + 0x2c) =
           *(float *)((int)this + 0x2c) +
           *(float *)((int)this + 0xc0) * local_4 + *(float *)((int)this + 0xb4) * local_8 +
           *(float *)((int)this + 0xa8) * local_c;
      *(float *)((int)this + 0x30) =
           *(float *)((int)this + 0x30) +
           *(float *)((int)this + 0xc4) * local_4 + *(float *)((int)this + 0xb8) * local_8 +
           *(float *)((int)this + 0xac) * local_c;
    }
    *(undefined1 *)((int)this + 0x36) = 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00b3fc80 @ 0x00b3fc80 (SporeApp(V2).c:1158915) [ci_lift, frame]
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int * *)GIMG(0x167eb70))
uint FUN_00b3fc80_ghidra(double param_1_)
{
  GHIDRA_FRAME(0x20);
  float param_1 = (float)param_1_;
  float fVar1;
  int iVar2;
  float fVar3;
  void *this;
  void *this_00;
  void *pvVar4;
  float *pfVar5;
  float fVar6;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar3 = param_1;
  this = (void *)FUN_00b721d0((void *)(DAT_0167eb70 + 0x3c),*(uint *)((int)param_1 + 4));
  this_00 = (void *)FUN_00b721d0((void *)(DAT_0167eb70 + 0x3c),*(uint *)((int)fVar3 + 8));
  pvVar4 = this_00;
  if ((this != (void *)0x0) && (this_00 != (void *)0x0)) {
    iVar2 = *(int *)((int)this + 4);
    if ((iVar2 == 0) || (iVar2 == 1)) {
      pvVar4 = *(void **)((int)this + 0x40);
      if ((*(char *)((int)pvVar4 + 0x75) == '\0') ||
         ((*(char *)((int)pvVar4 + 0x70) == '\0' && (*(char *)((int)this + 0x35) == '\0'))))
      return (uint)pvVar4 & 0xffffff00;
    }
    else {
      pvVar4 = (void *)(iVar2 + -2);
      if (pvVar4 != (void *)0x0) return (uint)pvVar4 & 0xffffff00;
    }
    pvVar4 = (void *)FUN_00b3d5f0((int)this_00);
    if ((char)pvVar4 != '\0') {
      fVar6 = *(float *)(DAT_0167eb70 + 0xb0) - 1.0;
      fVar1 = *(float *)((int)fVar3 + 0x28);
      local_1c = (*(float *)((int)fVar3 + 0x20) *
                  (*(float *)((int)this_00 + 0x24) - *(float *)((int)this + 0x24)) * fVar6 +
                  *(float *)((int)fVar3 + 0x1c) *
                  (*(float *)((int)this_00 + 0x20) - *(float *)((int)this + 0x20)) * fVar6 +
                  *(float *)((int)fVar3 + 0x18) *
                  (*(float *)((int)this_00 + 0x1c) - *(float *)((int)this + 0x1c)) * fVar6 +
                 *(float *)((int)fVar3 + 0x34)) * *(float *)((int)fVar3 + 0x30) + fVar1;
      param_1 = 0.0;
      pfVar5 = &param_1;
      if (0.0 <= local_1c) {
        pfVar5 = &local_1c;
      }
      local_4 = *pfVar5;
      *(float *)((int)fVar3 + 0x28) = local_4;
      local_4 = local_4 - fVar1;
      local_c = *(float *)((int)fVar3 + 0x18) * local_4;
      local_8 = *(float *)((int)fVar3 + 0x1c) * local_4;
      local_4 = *(float *)((int)fVar3 + 0x20) * local_4;
      if (0.0 <= *(float *)((int)fVar3 + 0x20) * local_4 + *(float *)((int)fVar3 + 0x1c) * local_8 +
                 local_c * *(float *)((int)fVar3 + 0x18)) {
        local_18 = -local_c;
        local_14 = -local_8;
        local_10 = -local_4;
        FUN_00b3faa0(this,(float *)((int)fVar3 + 0xc),&local_18);
        pfVar5 = (float *)FUN_00b3faa0(this_00,(float *)((int)fVar3 + 0xc),&local_c);
      }
      return CONCAT31((int3)((uint)pfVar5 >> 8),1);
    }
  }
  return (uint)pvVar4 & 0xffffff00;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int *)GIMG(0x167eb70))

// FUN_00b40a20 @ 0x00b40a20 (SporeApp(V2).c:1159247) [ci_lift, code_label, frame, unknown_ret]
undefined4 FUN_00b40a20_ghidra(void *param_1, void *param_2, float *param_3)
{
  GHIDRA_FRAME(0xa0);
  extern uint LAB_00b40ebf();
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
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
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
  
  FUN_00b3d9c0(param_1,&local_6c);
  FUN_00b3d9c0(param_2,&local_78);
  fVar7 = FUN_00b3d630((int)param_1);
  local_80 = (float)fVar7;
  fVar7 = FUN_00b3d630((int)param_2);
  local_8c = local_78 - local_6c;
  local_84 = local_70 - local_64;
  local_88 = local_74 - local_68;
  local_60 = (float)fVar7 + local_80;
  fVar8 = local_8c * local_8c + local_84 * local_84 + local_88 * local_88;
  if (local_60 * local_60 <= fVar8) {
    return GHIDRA_UNKNOWN_RET;
  }
  if (*(int *)((int)param_2 + 4) == 0) {
    cVar2 = *(char *)(*(int *)((int)param_2 + 0x40) + 0x71);
LAB_00b40b10: ;
    if (cVar2 == '\0') goto LAB_00b40ebf;
  }
  else if (*(int *)((int)param_2 + 4) == 1) {
    cVar2 = *(char *)(*(int *)((int)param_2 + 0x40) + 0x71);
    goto LAB_00b40b10;
  }
  local_98 = local_8c;
  local_94 = local_88;
  local_90 = local_84;
  piVar4 = FUN_00b3d6a0((int)param_2);
  if ((piVar4 != (int *)0x0) && (2 < (uint)((piVar4[0x14] - piVar4[0x13]) / 0xc))) {
    FUN_00409930(&local_38);
    FUN_00b3f6c0(param_2,&local_38);
    local_28 = 0x3f800000;
    local_98 = local_6c;
    local_94 = local_68;
    iVar5 = 1;
    local_36 = local_36 + 1;
    local_90 = local_64;
    FUN_004ff6d0(&local_38,&local_98);
    fVar8 = local_90;
    SP_cAppModeEditorBase_Shutdown(&local_50);
    FUN_00b3f420(param_2,&local_50);
    if (fVar8 <= local_3c - local_48) {
      pfVar6 = (float *)piVar4[0x13];
      local_90 = 0.0;
      local_78 = *pfVar6;
      local_74 = pfVar6[1];
      local_70 = pfVar6[2];
      iVar1 = (piVar4[0x14] - (int)pfVar6) / 0xc;
      local_a0 = 0.0;
      local_7c = 3.4028235e+38;
      if (1 < iVar1) {
        local_9c = 0xc;
        do {
          pfVar6 = (float *)(piVar4[0x13] + local_9c);
          fVar7 = FUN_00698b30(&local_98,&local_78,pfVar6);
          local_60 = (float)fVar7;
          if (fVar7 < (float10)local_7c) {
            local_a0 = (float)iVar5;
            local_7c = local_60;
          }
          local_78 = *pfVar6;
          local_9c = local_9c + 0xc;
          local_74 = pfVar6[1];
          local_70 = pfVar6[2];
          iVar5 = iVar5 + 1;
        } while (iVar5 < iVar1);
        if ((local_a0 != 0.0) && (local_7c < local_80)) {
          pfVar6 = (float *)(piVar4[0x13] + (int)local_a0 * 0xc);
          FUN_00698e00(&local_5c,&local_98,pfVar6 + -3,pfVar6);
          local_50 = local_5c - local_98;
          local_4c = local_58 - local_94;
          local_48 = local_54 - local_90;
          FUN_00449c20(&local_8c,&local_50);
          local_a0 = local_80 - local_7c;
          bVar3 = FUN_0069a050(piVar4[0x13],(piVar4[0x14] - piVar4[0x13]) / 0xc,&local_98);
          if (bVar3) {
            local_8c = local_8c * -1.0;
            local_88 = local_88 * -1.0;
            local_84 = local_84 * -1.0;
            local_a0 = local_7c;
          }
          FUN_0049d640(&local_38,&local_8c);
          local_80 = local_80 - local_a0;
          *param_3 = local_8c * local_80 + local_6c;
          param_3[1] = local_88 * local_80 + local_68;
          param_3[2] = local_84 * local_80 + local_64;
          param_3[0x30] = *param_3;
          param_3[0x31] = param_3[1];
          param_3[0x61] = local_8c;
          param_3[0x32] = param_3[2];
          param_3[0x62] = local_88;
          param_3[0x60] = 1.4013e-45;
          param_3[99] = local_84;
          param_3[0x65] = param_3[0x61] * local_a0;
          param_3[0x66] = param_3[0x62] * local_a0;
          param_3[0x67] = param_3[99] * local_a0;
          param_3[100] = 0.0;
        }
      }
    }
    return GHIDRA_UNKNOWN_RET;
  }
LAB_00b40ebf: ;
  fVar8 = SQRT(fVar8);
  local_60 = local_60 - fVar8;
  fVar8 = 1.0 / (fVar8 + 1.5258789e-05);
  local_88 = local_88 * fVar8;
  local_84 = local_84 * fVar8;
  fVar8 = fVar8 * local_8c;
  local_80 = local_80 - local_60;
  *param_3 = fVar8 * local_80 + local_6c;
  fVar9 = (float)fVar7 - local_60;
  param_3[1] = local_88 * local_80 + local_68;
  param_3[2] = local_84 * local_80 + local_64;
  param_3[0x31] = local_74 - local_88 * fVar9;
  param_3[0x30] = local_78 - fVar8 * fVar9;
  param_3[0x32] = local_70 - local_84 * fVar9;
  param_3[0x61] = fVar8;
  param_3[0x62] = local_88;
  param_3[0x60] = 1.4013e-45;
  param_3[99] = local_84;
  param_3[0x65] = param_3[0x61] * local_60;
  param_3[0x66] = param_3[0x62] * local_60;
  param_3[0x67] = param_3[99] * local_60;
  param_3[100] = 0.0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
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
#undef local_3c
#undef local_38
#undef local_36
#undef local_28

// FUN_00b41020 @ 0x00b41020 (SporeApp(V2).c:1159418) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr]
#undef DAT_01569650
#undef DAT_01569654
#undef DAT_0156965c
#undef DAT_01569678
#undef DAT_01569680
#undef _DAT_015695f0
#undef _DAT_015695f4
#undef _DAT_0156964c
#undef _DAT_01569684
#undef _DAT_01569688
#undef _DAT_0156968c
#undef _DAT_01569690
#undef _DAT_01569694
#define DAT_01569650 (*(float *)GIMG(0x1569650))
#define DAT_01569654 (*(float *)GIMG(0x1569654))
#define DAT_0156965c (*(float *)GIMG(0x156965c))
#define DAT_01569678 (*(float *)GIMG(0x1569678))
#define DAT_01569680 (*(float *)GIMG(0x1569680))
#define _DAT_015695f0 (*(undefined4 *)GIMG(0x15695f0))
#define _DAT_015695f4 (*(undefined4 *)GIMG(0x15695f4))
#define _DAT_0156964c (*(undefined4 *)GIMG(0x156964c))
#define _DAT_01569684 (*(undefined4 *)GIMG(0x1569684))
#define _DAT_01569688 (*(undefined4 *)GIMG(0x1569688))
#define _DAT_0156968c (*(undefined4 *)GIMG(0x156968c))
#define _DAT_01569690 (*(undefined4 *)GIMG(0x1569690))
#define _DAT_01569694 (*(undefined4 *)GIMG(0x1569694))
void FUN_00b41020_ghidra(void)
{
  GHIDRA_FRAME(0x70);
  undefined4 stack0x00000000;
  undefined4 stack0xfffffff4;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
#define puStack_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define ppuStack_68 GHIDRA_FVAR(undefined4 **, 0x68)
#define puStack_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define ppuStack_60 GHIDRA_FVAR(undefined4 **, 0x60)
#define puStack_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define ppuStack_58 GHIDRA_FVAR(undefined4 **, 0x58)
#define puStack_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define ppuStack_50 GHIDRA_FVAR(undefined4 **, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define ppuStack_48 GHIDRA_FVAR(undefined4 **, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define ppuStack_40 GHIDRA_FVAR(undefined4 **, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define ppuStack_38 GHIDRA_FVAR(undefined4 **, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define ppuStack_30 GHIDRA_FVAR(undefined4 **, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define ppuStack_28 GHIDRA_FVAR(undefined4 **, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define ppuStack_20 GHIDRA_FVAR(undefined4 **, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define ppiStack_10 GHIDRA_FVAR(int **, 0x10)
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_8[0] = (int *)0x0;
  ppiStack_10 = (int **)0xb41031;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    ppiStack_10 = (int **)0xb4104a;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_10 = local_8;
  puStack_14 = (undefined4 *)0x93e8e9b7;
  piStack_18 = (int *)0xb4105d;
  cVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  if (cVar2 != '\0') {
    if (ppiStack_10 == (int **)0x0) {
      return;
    }
    piStack_18 = (int *)&stack0xfffffff4;
    puStack_1c = (undefined4 *)0x319c4a93;
    ppuStack_20 = (undefined4 **)0xb41082;
    cVar2 = (*(code *)(*ppiStack_10)[9])((void *)(ppiStack_10));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_14 + 0x12) == 0xd)) {
      ppuStack_20 = (undefined4 **)0xb4109a;
      puVar4 = FUN_0041ea70(puStack_14);
      _DAT_0156964c = *puVar4;
    }
    if (piStack_18 == (int *)0x0) {
      return;
    }
    ppuStack_20 = &puStack_14;
    puStack_24 = (undefined4 *)0x119c4ad5;
    ppuStack_28 = (undefined4 **)0xb410c3;
    cVar2 = (**(code **)(*piStack_18 + 0x24))((void *)(piStack_18));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_1c + 0x12) == 0xd)) {
      ppuStack_28 = (undefined4 **)0xb410d6;
      puVar4 = FUN_0041ea70(puStack_1c);
      DAT_01569650 = *puVar4;
    }
    if (ppuStack_20 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_28 = &puStack_1c;
    puStack_2c = (undefined4 *)0x519c4ad7;
    ppuStack_30 = (undefined4 **)0xb410ff;
    cVar2 = (*(code *)(*ppuStack_20)[9])((void *)(ppuStack_20));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_24 + 0x12) == 0xd)) {
      ppuStack_30 = (undefined4 **)0xb41112;
      puVar4 = FUN_0041ea70(puStack_24);
      DAT_01569654 = *puVar4;
    }
    if (ppuStack_28 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_30 = &puStack_24;
    puStack_34 = (undefined4 *)0x519c4ad9;
    ppuStack_38 = (undefined4 **)0xb4113b;
    cVar2 = (*(code *)(*ppuStack_28)[9])((void *)(ppuStack_28));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_2c + 0x12) == 0xd)) {
      ppuStack_38 = (undefined4 **)0xb4114e;
      puVar4 = FUN_0041ea70(puStack_2c);
      DAT_0156965c = *puVar4;
    }
    if (ppuStack_30 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_38 = &puStack_2c;
    puStack_3c = (undefined4 *)0xd19da711;
    ppuStack_40 = (undefined4 **)0xb41177;
    cVar2 = (*(code *)(*ppuStack_30)[9])((void *)(ppuStack_30));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_34 + 0x12) == 0xd)) {
      ppuStack_40 = (undefined4 **)0xb4118a;
      puVar4 = FUN_0041ea70(puStack_34);
      _DAT_015695f0 = *puVar4;
    }
    if (ppuStack_38 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_40 = &puStack_34;
    puStack_44 = (undefined4 *)0x31b02eea;
    ppuStack_48 = (undefined4 **)0xb411b3;
    cVar2 = (*(code *)(*ppuStack_38)[9])((void *)(ppuStack_38));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_3c + 0x12) == 0xd)) {
      ppuStack_48 = (undefined4 **)0xb411c6;
      puVar4 = FUN_0041ea70(puStack_3c);
      _DAT_015695f4 = *puVar4;
    }
    if (ppuStack_40 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_48 = &puStack_3c;
    puStack_4c = (undefined4 *)0xd1b02eec;
    ppuStack_50 = (undefined4 **)0xb411ef;
    cVar2 = (*(code *)(*ppuStack_40)[9])((void *)(ppuStack_40));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_44 + 0x12) == 0xd)) {
      ppuStack_50 = (undefined4 **)0xb41202;
      puVar4 = FUN_0041ea70(puStack_44);
      DAT_01569678 = *puVar4;
    }
    if (ppuStack_48 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_50 = &puStack_44;
    puStack_54 = (undefined4 *)0x51d13278;
    ppuStack_58 = (undefined4 **)0xb4122b;
    cVar2 = (*(code *)(*ppuStack_48)[9])((void *)(ppuStack_48));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_4c + 0x12) == 0xd)) {
      ppuStack_58 = (undefined4 **)0xb4123e;
      puVar4 = FUN_0041ea70(puStack_4c);
      DAT_01569680 = *puVar4;
    }
    if (ppuStack_50 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_58 = &puStack_4c;
    puStack_5c = (undefined4 *)0x31d2512f;
    ppuStack_60 = (undefined4 **)0xb41267;
    cVar2 = (*(code *)(*ppuStack_50)[9])((void *)(ppuStack_50));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_54 + 0x12) == 0xd)) {
      ppuStack_60 = (undefined4 **)0xb4127a;
      puVar4 = FUN_0041ea70(puStack_54);
      _DAT_01569684 = *puVar4;
    }
    if (ppuStack_58 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_60 = &puStack_54;
    puStack_64 = (undefined4 *)0x11d27e35;
    ppuStack_68 = (undefined4 **)0xb412a3;
    cVar2 = (*(code *)(*ppuStack_58)[9])((void *)(ppuStack_58));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_5c + 0x12) == 0xd)) {
      ppuStack_68 = (undefined4 **)0xb412b6;
      puVar4 = FUN_0041ea70(puStack_5c);
      _DAT_01569688 = *puVar4;
    }
    if (ppuStack_60 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_68 = &puStack_5c;
    puStack_6c = (undefined4 *)0x11d39e51;
    cVar2 = (*(code *)(*ppuStack_60)[9])((void *)(ppuStack_60));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_64 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puStack_64);
      _DAT_0156968c = *puVar4;
    }
    if (ppuStack_68 == (undefined4 **)0x0) {
      return;
    }
    cVar2 = (*(code *)(*ppuStack_68)[9])((void *)(ppuStack_68), 0x11d3a085);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_6c + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puStack_6c);
      _DAT_01569690 = *puVar4;
    }
    if (&stack0x00000000 == (undefined1 *)0x64) {
      return;
    }
    cVar2 = (*(code *)puStack_64[9])(0xb1d3a61b,&puStack_6c);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      piStack_18 = (int *)0xb41362;
      puVar4 = FUN_0041ea70(unaff_ESI);
      _DAT_01569694 = *puVar4;
    }
  }
  if (ppiStack_10 != (int **)0x0) {
    piStack_18 = (int *)0xb4137d;
    (*(code *)(*ppiStack_10)[1])((void *)(ppiStack_10));
  }
  return;
}
#undef puStack_6c
#undef ppuStack_68
#undef puStack_64
#undef ppuStack_60
#undef puStack_5c
#undef ppuStack_58
#undef puStack_54
#undef ppuStack_50
#undef puStack_4c
#undef ppuStack_48
#undef puStack_44
#undef ppuStack_40
#undef puStack_3c
#undef ppuStack_38
#undef puStack_34
#undef ppuStack_30
#undef puStack_2c
#undef ppuStack_28
#undef puStack_24
#undef ppuStack_20
#undef puStack_1c
#undef piStack_18
#undef puStack_14
#undef ppiStack_10
#undef local_8
#undef DAT_01569650
#undef DAT_01569654
#undef DAT_0156965c
#undef DAT_01569678
#undef DAT_01569680
#undef _DAT_015695f0
#undef _DAT_015695f4
#undef _DAT_0156964c
#undef _DAT_01569684
#undef _DAT_01569688
#undef _DAT_0156968c
#undef _DAT_01569690
#undef _DAT_01569694
#define DAT_01569650 (*(undefined4 *)GIMG(0x1569650))
#define DAT_01569654 (*(undefined4 *)GIMG(0x1569654))
#define DAT_0156965c (*(undefined4 *)GIMG(0x156965c))
#define DAT_01569678 (*(undefined4 *)GIMG(0x1569678))
#define DAT_01569680 (*(undefined4 *)GIMG(0x1569680))

// FUN_00b41390 @ 0x00b41390
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float' from type 'undefined4 *' {aka 'unsigned int *'} @@ if ((sVar1 == 0xd) || (DAT_015695f8 = DAT_015d9c6c, sVar1 == 0x10)) { */
undefined4 FUN_00b41390_ghidra(void *this, int *param_1)
{
  ghidra_unimplemented("FUN_00b41390_ghidra");
  return (undefined4)0;
}
#if 0
  short sVar1;
  int *piVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_EBX;
  
  piVar2 = param_1;
  FUN_00b51460(param_1);
  FUN_00b4d930((int)this);
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0x21859677,&param_1), cVar3 == '\0')) {
    uVar4 = 0;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 1) || (uVar4 = DAT_015d9c70, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        uVar4 = *(undefined1 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        uVar4 = *(undefined1 *)*param_1;
      }
    }
  }
  *(undefined1 *)((int)this + 0x31) = uVar4;
  *(undefined1 *)((int)this + 0x32) = 1;
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0xc03f2383,&param_1), cVar3 == '\0')) {
    uVar5 = 0x3f800000;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 0xd) || (uVar5 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        uVar5 = *(undefined4 *)*param_1;
      }
    }
  }
  *(undefined4 *)(DAT_0167eb70 + 0xa8) = uVar5;
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0xa098ae0a,&param_1), cVar3 == '\0')) {
    uVar5 = 0x3c23d70a;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 0xd) || (uVar5 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        uVar5 = *(undefined4 *)*param_1;
      }
    }
  }
  *(undefined4 *)(DAT_0167eb70 + 0xac) = uVar5;
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0xfb8c381c,&param_1), cVar3 == '\0')) {
    uVar5 = 0;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 0xd) || (uVar5 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        uVar5 = *(undefined4 *)*param_1;
      }
    }
  }
  *(undefined4 *)(DAT_0167eb70 + 0xb0) = uVar5;
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0x96b2b086,&param_1), cVar3 == '\0')) {
    uVar5 = 10;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 9) || (uVar5 = DAT_015d9c68, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        uVar5 = *(undefined4 *)*param_1;
      }
    }
  }
  *(undefined4 *)(DAT_0167eb70 + 0xb8) = uVar5;
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0x182b28da,&param_1), cVar3 == '\0')) {
    uVar5 = 0x40000000;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 0xd) || (uVar5 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        uVar5 = *(undefined4 *)*param_1;
      }
    }
  }
  *(undefined4 *)(DAT_0167eb70 + 0xb4) = uVar5;
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0x45b2dc22,&param_1), cVar3 == '\0')) {
    _DAT_015695fc = 0x42c80000;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 0xd) || (_DAT_015695fc = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        _DAT_015695fc = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        _DAT_015695fc = *(undefined4 *)*param_1;
      }
    }
  }
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0x85a22616,&param_1), cVar3 == '\0')) {
    _DAT_0167eb78 = 0;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 0xd) || (_DAT_0167eb78 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        _DAT_0167eb78 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        _DAT_0167eb78 = *(undefined4 *)*param_1;
      }
    }
  }
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0xb06ebb0e,&param_1), cVar3 == '\0')) {
    DAT_015695f8 = 0;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 0xd) || (DAT_015695f8 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        DAT_015695f8 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        DAT_015695f8 = *(undefined4 *)*param_1;
      }
    }
  }
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0x1cd0a1f,&param_1), cVar3 == '\0')) {
    _DAT_0167eb7c = 0x3f800000;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 0xd) || (_DAT_0167eb7c = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        _DAT_0167eb7c = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        _DAT_0167eb7c = *(undefined4 *)*param_1;
      }
    }
  }
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0xd087a9d6,&param_1), cVar3 == '\0')) {
    _DAT_0167eb80 = 0x3f800000;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 0xd) || (_DAT_0167eb80 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        _DAT_0167eb80 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        _DAT_0167eb80 = *(undefined4 *)*param_1;
      }
    }
  }
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0xaf48a431,&param_1), cVar3 == '\0')) {
    _DAT_0167eb84 = 0x3f800000;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 0xd) || (_DAT_0167eb84 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        _DAT_0167eb84 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        _DAT_0167eb84 = *(undefined4 *)*param_1;
      }
    }
  }
  if ((piVar2 != (int *)0x0) &&
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0x617d0eea,&param_1), cVar3 != '\0')) {
    sVar1 = *(short *)((int)unaff_EBX + 0x12);
    if ((sVar1 != 0xd) && (sVar1 != 0x10)) {
      _DAT_01569648 = DAT_015d9c6c;
      return;
    }
    if ((*(byte *)(unaff_EBX + 4) & 0x30) == 0) {
      _DAT_01569648 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)unaff_EBX);
      return;
    }
    _DAT_01569648 = *(undefined4 *)*unaff_EBX;
    return;
  }
  _DAT_01569648 = 0x42480000;
  return;
#endif

// FUN_00b41a40 @ 0x00b41a40 (SporeApp(V2).c:1159901)
int * FUN_00b41a40(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)*param_1;
  *(int **)this = piVar1;
  piVar2 = (int *)param_1[1];
  *(int **)((int)this + 4) = piVar2;
  if (piVar1 != piVar2) {
    uVar3 = FUN_00c02600(*piVar1);
    if ((char)uVar3 == '\0') {
      FUN_00b3d850(this);
    }
  }
  return this;
}

// FUN_00b41a80 @ 0x00b41a80 (SporeApp(V2).c:1159923) [ci_lift, regvars]
void * FUN_00b41a80_ghidra(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x800,8,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x800;
  *(undefined4 *)((int)this + 0x2c) = 8;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = eastl_prime_rehash_policy_GetNextBucketCount((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = FUN_00ef7b90(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00b41b30 @ 0x00b41b30 (SporeApp(V2).c:1159958) [ci_lift, code_label, unknown_ret]
undefined4 FUN_00b41b30_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00b41b69();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0;
      local_8 = (uint *)local_8[10]) {
    if (*param_2 == *local_8) goto LAB_00b41b69;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00b41b69: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b41b90 @ 0x00b41b90 (SporeApp(V2).c:1159983) [frame]
void FUN_00b41b90(void *this, undefined4 *param_1, uint *param_2)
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
      puVar5 = (uint *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        puVar5[1] = param_2[1];
      }
      puVar5[2] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_00b3f1b0(this,local_4);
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

// FUN_00b41c80 @ 0x00b41c80 (SporeApp(V2).c:1160034) [vcall_this]
undefined4 * FUN_00b41c80(void *this, undefined4 *param_1)
{
  size_t _Size;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *_Dst;
  undefined4 *puVar4;
  uint local_4;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  if (*(int *)((int)this + 0xc) == 0) {
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    return this;
  }
  _Size = *(int *)((int)this + 8) * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Simulator",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  *(void **)((int)this + 4) = _Dst;
  local_4 = 0;
  if (param_1[2] == 0) {
    return this;
  }
  do {
    puVar3 = (undefined4 *)(*(int *)((int)this + 4) + local_4 * 4);
    for (puVar1 = *(undefined4 **)(local_4 * 4 + param_1[1]); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[2]) {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *puVar1;
        puVar2 = (undefined4 *)puVar1[1];
        puVar4[1] = puVar2;
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)((void *)(puVar2));
        }
      }
      puVar4[2] = 0;
      *puVar3 = puVar4;
      puVar3 = puVar4 + 2;
    }
    local_4 = local_4 + 1;
  } while (local_4 < (uint)param_1[2]);
  return this;
}

// FUN_00b41dc0 @ 0x00b41dc0 (SporeApp(V2).c:1160091) [vcall_this]
int * FUN_00b41dc0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0x1c);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"Simulator",0);
  }
  else {
    *(int *)((int)this + 0x1c) = *piVar2;
  }
  if (piVar2 != (int *)0x0) {
    piVar1 = (int *)*param_1;
    *piVar2 = (int)piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
    }
  }
  piVar2[1] = 0;
  return piVar2;
}

// FUN_00b41e20 @ 0x00b41e20 (SporeApp(V2).c:1160117) [vcall_this]
void FUN_00b41e20(void *this, int param_1, uint param_2)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      piVar1 = *(int **)(param_1 + uVar3 * 4);
      while (piVar2 = piVar1, piVar2 != (int *)0x0) {
        piVar1 = (int *)piVar2[1];
        if ((int *)*piVar2 != (int *)0x0) {
          (**(code **)(*(int *)*piVar2 + 0xc0))((void *)(*piVar2));
        }
        if (piVar2 != *(int **)((int)this + 0x30)) {
          if ((piVar2 < *(int **)((int)this + 0x24)) || (*(int **)((int)this + 0x28) <= piVar2)) {
            FUN_00f47380((int)piVar2);
          }
          else {
            *piVar2 = *(int *)((int)this + 0x1c);
            *(int **)((int)this + 0x1c) = piVar2;
          }
        }
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00b41ea0 @ 0x00b41ea0 (SporeApp(V2).c:1160152) [ci_lift, unknown_ret]
undefined4 FUN_00b41ea0_ghidra(int param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 - param_1 >> 3;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (*(int *)(param_1 + iVar1 * 8) < *param_3) {
        param_1 = param_1 + 8 + iVar1 * 8;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b41ee0 @ 0x00b41ee0 (SporeApp(V2).c:1160174) [frame, vcall_this]
undefined4 FUN_00b41ee0(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  void *this;
  undefined4 *puVar5;
  uint uVar6;
#define aiStack_8 GHIDRA_FARR(int, [2], 0x8)
  
  puVar5 = param_2;
  uVar1 = 0;
  if (param_2 != (undefined4 *)0x0) {
    uVar1 = *param_2;
    param_2 = (undefined4 *)0x0;
    puVar2 = (undefined *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    if ((int)puVar2 < 0x2a8fb40) {
      if (puVar2 == (undefined *)0x2a8fb3f) {
        iVar4 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
        param_2 = (undefined4 *)FUN_0096b8f0(~-(uint)(iVar4 != 0x2a8fb3f) & (uint)param_1);
      }
      else if ((int)puVar2 < 0x18c8f0d) {
        if (puVar2 == &DAT_018c8f0c) {
          piVar3 = FUN_00ac80d0(param_1,0x18c8f0c);
          iVar4 = (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
          if (iVar4 == 0) {
            uVar1 = 0;
          }
        }
        else if (puVar2 == &DAT_018c6de8) {
          piVar3 = FUN_00ac80d0(param_1,0x18c6de8);
          iVar4 = piVar3[0x2c7];
          if (iVar4 == 0) {
            param_2 = (undefined4 *)0x28346586;
          }
          else if (iVar4 == 1) {
            param_2 = (undefined4 *)0x9e3c3dfa;
          }
          else if (iVar4 == 2) {
            param_2 = (undefined4 *)0x3e9c273b;
          }
        }
        else if (puVar2 == &DAT_018c88e4) {
          piVar3 = FUN_00ac80d0(param_1,0x18c88e4);
          if (piVar3[0xe] == 0) {
            if (piVar3[0x8a] == 0x5d97f762) {
              param_2 = (undefined4 *)0x5d97f762;
            }
            else {
              uVar1 = 0;
            }
          }
          else {
            param_2 = (undefined4 *)FUN_00f21a90(piVar3 + 0xd);
          }
        }
      }
      else if (((puVar2 == (undefined *)0x18eb45e) &&
               (piVar3 = FUN_00ac80d0(param_1,0x18eb45e), ((uint)piVar3[0x2d6] >> 9 & 1) != 0)) &&
              (puVar2 = (undefined *)FUN_00b5b800(), puVar2 == &DAT_01654c05)) {
        param_2 = (undefined4 *)0xd8c67022;
      }
    }
    else if (puVar2 == (undefined *)0x3a2511e) {
      iVar4 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
      uVar6 = ~-(uint)(iVar4 != 0x3a2511e) & (uint)param_1;
      if (*(int *)(uVar6 + 0x134) == 0) {
        param_2 = (undefined4 *)FUN_0096b8f0(uVar6);
        if (param_2 == (undefined4 *)0x0) {
          switch(*(undefined4 *)(uVar6 + 0x110)) {
          case 1: ;
            param_2 = (undefined4 *)0xe1c134a8;
            break;
          case 2: ;
            param_2 = (undefined4 *)0x67fe5dc7;
            break;
          case 3: ;
            param_2 = (undefined4 *)0x6b7a9a63;
            break;
          case 6: ;
            param_2 = (undefined4 *)0x713c33f8;
            break;
          case 7: ;
            param_2 = (undefined4 *)0x2081b4f5;
          }
        }
      }
      else {
        puVar2 = &DAT_018c88e4;
        this = (void *)FUN_00b3d310();
        puVar5 = (undefined4 *)FUN_00b532f0(this,(uint)puVar2);
        param_2 = (undefined4 *)FUN_00f21a90((int *)(uVar6 + 0x130));
      }
    }
    else if (puVar2 == (undefined *)0x629bafe) {
      piVar3 = FUN_00ac80d0(param_1,0x629bafe);
      iVar4 = FUN_00c90460(piVar3[0x43]);
      if (iVar4 == 0) {
        uVar1 = 0;
      }
    }
    else if ((puVar2 == (undefined *)0x52aa6122) &&
            (iVar4 = FUN_00b3d310(), *(int *)(iVar4 + 0x20) != 0)) {
      uVar1 = 0;
    }
    sym_1_find_082850(puVar5 + 1,aiStack_8,(uint *)&param_2);
    if (aiStack_8[0] != *(int *)(puVar5[2] + puVar5[3] * 4)) {
      return *(undefined4 *)(aiStack_8[0] + 4);
    }
  }
  return uVar1;
}
#undef aiStack_8

// FUN_00b421b0 @ 0x00b421b0 (SporeApp(V2).c:1160293) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_var, vcall_unknown_this]
#undef _DAT_0167eb78
#define _DAT_0167eb78 (*(undefined4 *)GIMG(0x167eb78))
void FUN_00b421b0_ghidra(int *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffa0;
  uint uVar1;
  code *pcVar2;
  int *piVar3;
  float *pfVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float10 fVar11;
  float *pfVar12;
#define uStack_3c GHIDRA_FVAR(ushort, 0x3c)
#define sStack_3a GHIDRA_FVAR(short, 0x3a)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define auStack_28 GHIDRA_FARR(undefined4, [10], 0x28)
  
  piVar3 = param_1;
  uVar1 = param_1[0x14];
  if ((char)param_2 == '\0') {
    param_1[0x14] = uVar1 & 0xffffefff;
    return;
  }
  param_1[0x14] = uVar1 | 0x1000;
  if ((uVar1 & 0x1000) != 0x1000) {
    iVar6 = FUN_01021260();
    fVar11 = FUN_00c70a20(iVar6);
    param_2 = (float *)ghidra_f2p((float)fVar11);
    piVar7 = FUN_01049a10();
    fVar11 = FUN_01049bf0(piVar7);
    if ((float10)ghidra_p2f((void *)(param_2)) <= fVar11) {
      piVar7 = (int *)(**(code **)(*piVar3 + 0xb8))((void *)(piVar3), 0xce9f6639);
      cVar5 = (**(code **)(*piVar3 + 0x48))((void *)(piVar3));
      pfVar4 = param_2;
      if ((((cVar5 != '\0') && (param_2 != (float *)0x0)) && (param_3 != (float *)0x0)) &&
         ((piVar7 == (int *)0x0 || ((char)piVar7[0x3e4] != '\0')))) {
        cVar5 = '\x01';
        pfVar12 = param_2;
        iVar6 = FUN_00b3d350();
        fVar11 = FUN_00b7e430(iVar6,pfVar12,cVar5);
        if ((float10)_DAT_0167eb78 < fVar11) {
          param_1 = (int *)0x0;
          piVar8 = (int *)FUN_0067ddd0();
          iVar6 = *piVar8;
          piVar8 = FUN_00a16f40((int *)&param_1);
          cVar5 = (**(code **)(iVar6 + 0x2c))(0x7484a8e4,0,piVar8);
          if (cVar5 != '\0') {
            FUN_00434040(&uStack_3c);
            FUN_00571d40(&uStack_3c,pfVar4);
            FUN_0059c190(&stack0xffffffa0,param_3);
            pcVar2 = *(code **)(*piVar3 + 0x74);
            puVar9 = (undefined4 *)&stack0xffffffa0;
            puVar10 = auStack_28;
            for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar10 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
            }
            uStack_3c = uStack_3c | 2;
            sStack_3a = sStack_3a + 1;
            fVar11 = (float10)(*pcVar2)((void *)(piVar3));
            sStack_3a = sStack_3a + 1;
            fStack_2c = (float)fVar11;
            (**(code **)(*param_1 + 0x18))((void *)(param_1), &uStack_3c);
            (**(code **)(*piVar7 + 8))((void *)(piVar7), 0);
          }
          if (param_1 != (int *)0x0) {
            (**(code **)(*param_1 + 4))((void *)(param_1));
          }
        }
      }
      if (piVar7 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00b4234f. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar7 + 0x5c))((void *)(piVar7));
        return;
      }
    }
  }
  return;
}
#undef uStack_3c
#undef sStack_3a
#undef fStack_2c
#undef auStack_28
#undef _DAT_0167eb78

// FUN_00b42370 @ 0x00b42370 (SporeApp(V2).c:1160380) [frame]
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#define DAT_0167eb8c (*(undefined4 *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(undefined4 *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(undefined4 *)GIMG(0x167eb94))
void FUN_00b42370(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  float fVar3;
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_34 = DAT_0167eb8c;
  local_30 = DAT_0167eb90;
  local_2c = DAT_0167eb94;
  local_38 = 0;
  local_28 = 1.0;
  FUN_0041cb40(&local_24,&DAT_0167ec08);
  FUN_00b3f6c0(this,(ushort *)&local_38);
  *param_1 = *(float *)((int)this + 0x11c);
  param_1[1] = *(float *)((int)this + 0x120);
  param_1[2] = *(float *)((int)this + 0x124);
  *param_2 = *(float *)((int)this + 0x128);
  param_2[1] = *(float *)((int)this + 300);
  param_2[2] = *(float *)((int)this + 0x130);
  if ((local_38 & 2) != 0) {
    fVar1 = param_1[1];
    fVar2 = *param_1;
    fVar3 = param_1[2];
    *param_1 = fVar2 * local_24 + fVar1 * local_18 + fVar3 * local_c;
    param_1[1] = fVar2 * local_20 + fVar1 * local_14 + fVar3 * local_8;
    param_1[2] = fVar3 * local_4 + fVar2 * local_1c + fVar1 * local_10;
  }
  *param_1 = *param_1 * local_28 + local_34;
  param_1[1] = param_1[1] * local_28 + local_30;
  param_1[2] = local_28 * param_1[2] + local_2c;
  if ((short)(local_38 & 2) != 0) {
    fVar1 = param_2[1];
    fVar2 = *param_2;
    fVar3 = param_2[2];
    param_2[2] = fVar3 * local_4 + fVar2 * local_1c + fVar1 * local_10;
    *param_2 = fVar2 * local_24 + fVar1 * local_18 + fVar3 * local_c;
    param_2[1] = fVar2 * local_20 + fVar1 * local_14 + fVar3 * local_8;
  }
  *param_2 = *param_2 * local_28 + local_34;
  param_2[1] = local_28 * param_2[1] + local_30;
  param_2[2] = param_2[2] * local_28 + local_2c;
  return;
}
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
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#define DAT_0167eb8c (*(float *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(float *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(float *)GIMG(0x167eb94))

// FUN_00b425b0 @ 0x00b425b0 (SporeApp(V2).c:1160441) [frame]
void FUN_00b425b0(void *this, float *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x28);
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00b3d9c0(this,&local_24);
  local_18 = 3.4028235e+38;
  local_c = -3.4028235e+38;
  local_14 = 3.4028235e+38;
  local_10 = 3.4028235e+38;
  local_8 = -3.4028235e+38;
  local_4 = -3.4028235e+38;
  FUN_00b3f420(this,&local_18);
  if (*(int *)((int)this + 0xc) == 2) {
    fVar1 = (float10)((local_4 - local_10) * 0.5);
    fVar2 = (float10)((local_8 - local_14) * 0.5);
    fVar3 = (float10)((local_c - local_18) * 0.5);
  }
  else {
    fVar1 = FUN_00b3d630((int)this);
    fVar2 = fVar1;
    fVar3 = fVar1;
  }
  *param_2 = param_1[1] * local_20 + param_1[2] * local_1c + *param_1 * local_24;
  fVar4 = (float10)*param_1;
  *param_3 = (float)(ABS((float10)*(float *)((int)this + 0x104) * fVar4 +
                         (float10)*(float *)((int)this + 0x10c) * (float10)param_1[2] +
                         (float10)*(float *)((int)this + 0x108) * (float10)param_1[1]) * fVar2 +
                     ABS(fVar4 * (float10)*(float *)((int)this + 0x110) +
                         (float10)*(float *)((int)this + 0x114) * (float10)param_1[1] +
                         (float10)*(float *)((int)this + 0x118) * (float10)param_1[2]) * fVar1 +
                    ABS((float10)*(float *)((int)this + 0xfc) * (float10)param_1[1] +
                        (float10)*(float *)((int)this + 0x100) * (float10)param_1[2] +
                        (float10)*(float *)((int)this + 0xf8) * fVar4) * fVar3);
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b42760 @ 0x00b42760 (SporeApp(V2).c:1160494) [ci_lift, frame, regvars]
#undef _DAT_0167ec58
#undef _DAT_0167ec5c
#undef _DAT_0167ec60
#undef _DAT_0167ec88
#undef _DAT_0167ec8c
#undef _DAT_0167ec90
#undef _DAT_0167ec94
#undef _DAT_0167ec98
#undef _DAT_0167ec9c
#undef _DAT_0167eca0
#undef _DAT_0167eca4
#undef _DAT_0167eca8
#undef _DAT_0167ecb8
#define _DAT_0167ec58 (*(undefined4 *)GIMG(0x167ec58))
#define _DAT_0167ec5c (*(undefined4 *)GIMG(0x167ec5c))
#define _DAT_0167ec60 (*(undefined4 *)GIMG(0x167ec60))
#define _DAT_0167ec88 (*(undefined4 *)GIMG(0x167ec88))
#define _DAT_0167ec8c (*(undefined4 *)GIMG(0x167ec8c))
#define _DAT_0167ec90 (*(undefined4 *)GIMG(0x167ec90))
#define _DAT_0167ec94 (*(undefined4 *)GIMG(0x167ec94))
#define _DAT_0167ec98 (*(undefined4 *)GIMG(0x167ec98))
#define _DAT_0167ec9c (*(undefined4 *)GIMG(0x167ec9c))
#define _DAT_0167eca0 (*(undefined4 *)GIMG(0x167eca0))
#define _DAT_0167eca4 (*(undefined4 *)GIMG(0x167eca4))
#define _DAT_0167eca8 (*(undefined4 *)GIMG(0x167eca8))
#define _DAT_0167ecb8 (*(undefined4 *)GIMG(0x167ecb8))
undefined8 FUN_00b42760_ghidra(void *this, float *param_1, float *param_2, void *param_3)
{
  GHIDRA_FRAME(0x40);
  float fVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  undefined4 extraout_EDX;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FARR(float, [12], 0x30)
  
  if ((*(int *)((int)this + 0xc) != 0) && (*(int *)((int)this + 0xc) != 1)) {
    if ((_DAT_0167ecb8 & 1) == 0) {
      _DAT_0167ecb8 = _DAT_0167ecb8 | 1;
      _DAT_0167ec58 = 0xbf800000;
      _DAT_0167ec5c = 0xbf800000;
      _DAT_0167ec60 = 0xbf800000;
      DAT_0167ec64 = 0x3f800000;
      DAT_0167ec68 = 0xbf800000;
      DAT_0167ec6c = 0xbf800000;
      DAT_0167ec70 = 0x3f800000;
      DAT_0167ec74 = 0xbf800000;
      DAT_0167ec78 = 0x3f800000;
      DAT_0167ec7c = 0xbf800000;
      DAT_0167ec80 = 0xbf800000;
      DAT_0167ec84 = 0x3f800000;
      _DAT_0167ec88 = 0xbf800000;
      _DAT_0167ec8c = 0x3f800000;
      _DAT_0167ec90 = 0xbf800000;
      _DAT_0167ec94 = 0x3f800000;
      _DAT_0167ec98 = 0x3f800000;
      _DAT_0167ec9c = 0xbf800000;
      _DAT_0167eca0 = 0x3f800000;
      _DAT_0167eca4 = 0x3f800000;
      _DAT_0167eca8 = 0x3f800000;
      DAT_0167ecac = 0xbf800000;
      DAT_0167ecb0 = 0x3f800000;
      DAT_0167ecb4 = 0x3f800000;
    }
    local_30[3] = 3.4028235e+38;
    local_30[9] = -3.4028235e+38;
    local_30[4] = 3.4028235e+38;
    local_30[10] = -3.4028235e+38;
    local_30[6] = -3.4028235e+38;
    local_30[5] = 3.4028235e+38;
    local_30[0xb] = -3.4028235e+38;
    local_30[7] = -3.4028235e+38;
    local_30[8] = -3.4028235e+38;
    FUN_00b3f420(this,local_30 + 3);
    local_30[0] = (local_30[6] - local_30[3]) * 0.5;
    local_30[1] = (local_30[7] - local_30[4]) * 0.5;
    local_30[2] = (local_30[8] - local_30[5]) * 0.5;
    local_30[9] = local_30[0];
    local_30[10] = local_30[1];
    local_30[0xb] = local_30[2];
    FUN_00b3d9c0(this,&local_3c);
    fVar14 = param_1[2];
    fVar8 = param_1[1];
    fVar12 = *param_1;
    iVar2 = 0;
    pfVar3 = (float *)((int)this + 0xfc);
    do {
      fVar7 = pfVar3[-1] * fVar12 + pfVar3[1] * fVar14 + fVar8 * *pfVar3;
      local_30[iVar2 + 3] = fVar7;
      if (0.9999 < ABS(fVar7)) {
        if (0.0 <= fVar7) {
          iVar2 = iVar2 * 2 + 1;
        }
        else {
          iVar2 = iVar2 * 2;
        }
        iVar2 = iVar2 * 0x10;
        iVar4 = *(int *)(&UNK_01461150 + iVar2);
        fVar10 = -(local_30[0xb] * *(float *)(&DAT_0167ec60 + iVar4 * 0xc));
        fVar11 = -(local_30[10] * *(float *)(&DAT_0167ec5c + iVar4 * 0xc));
        fVar14 = *(float *)((int)this + 0x114);
        fVar8 = *(float *)((int)this + 0x118);
        fVar12 = *(float *)((int)this + 0x108);
        fVar7 = *(float *)((int)this + 0x10c);
        fVar13 = -(local_30[9] * *(float *)(&DAT_0167ec58 + iVar4 * 0xc));
        fVar1 = *(float *)((int)this + 0x100);
        fVar9 = *(float *)((int)this + 0xfc);
        *param_2 = local_3c + *(float *)((int)this + 0xf8) * fVar13 +
                   fVar11 * *(float *)((int)this + 0x104) + *(float *)((int)this + 0x110) * fVar10;
        param_2[1] = local_38 + fVar9 * fVar13 + fVar12 * fVar11 + fVar14 * fVar10;
        param_2[2] = local_34 + fVar1 * fVar13 + fVar7 * fVar11 + fVar8 * fVar10;
        iVar4 = *(int *)(&UNK_01461154 + iVar2);
        fVar10 = -(local_30[0xb] * *(float *)(&DAT_0167ec60 + iVar4 * 0xc));
        fVar14 = *(float *)((int)this + 0x114);
        fVar11 = -(local_30[10] * *(float *)(&DAT_0167ec5c + iVar4 * 0xc));
        fVar13 = -(local_30[9] * *(float *)(&DAT_0167ec58 + iVar4 * 0xc));
        fVar8 = *(float *)((int)this + 0x118);
        fVar12 = *(float *)((int)this + 0x108);
        fVar7 = *(float *)((int)this + 0x10c);
        fVar1 = *(float *)((int)this + 0x100);
        fVar9 = *(float *)((int)this + 0xfc);
        param_2[3] = local_3c + *(float *)((int)this + 0xf8) * fVar13 +
                     fVar11 * *(float *)((int)this + 0x104) + *(float *)((int)this + 0x110) * fVar10
        ;
        param_2[4] = local_38 + fVar9 * fVar13 + fVar12 * fVar11 + fVar14 * fVar10;
        param_2[5] = local_34 + fVar1 * fVar13 + fVar7 * fVar11 + fVar8 * fVar10;
        iVar4 = *(int *)(&UNK_01461158 + iVar2);
        fVar10 = -(local_30[0xb] * *(float *)(&DAT_0167ec60 + iVar4 * 0xc));
        fVar14 = *(float *)((int)this + 0x114);
        fVar11 = -(local_30[10] * *(float *)(&DAT_0167ec5c + iVar4 * 0xc));
        fVar8 = *(float *)((int)this + 0x118);
        fVar12 = *(float *)((int)this + 0x108);
        fVar7 = *(float *)((int)this + 0x10c);
        fVar13 = -(local_30[9] * *(float *)(&DAT_0167ec58 + iVar4 * 0xc));
        fVar1 = *(float *)((int)this + 0x100);
        fVar9 = *(float *)((int)this + 0xfc);
        param_2[6] = local_3c + *(float *)((int)this + 0xf8) * fVar13 +
                     fVar11 * *(float *)((int)this + 0x104) + *(float *)((int)this + 0x110) * fVar10
        ;
        param_2[7] = local_38 + fVar9 * fVar13 + fVar12 * fVar11 + fVar14 * fVar10;
        param_2[8] = local_34 + fVar1 * fVar13 + fVar7 * fVar11 + fVar8 * fVar10;
        iVar2 = *(int *)(&UNK_0146115c + iVar2);
        fVar14 = *(float *)((int)this + 0x10c);
        fVar8 = *(float *)((int)this + 0x118);
        fVar11 = -(local_30[10] * *(float *)(&DAT_0167ec5c + iVar2 * 0xc));
        fVar12 = *(float *)((int)this + 0x114);
        fVar10 = -(local_30[9] * *(float *)(&DAT_0167ec58 + iVar2 * 0xc));
        fVar13 = -(local_30[0xb] * *(float *)(&DAT_0167ec60 + iVar2 * 0xc));
        fVar7 = *(float *)((int)this + 0x108);
        fVar1 = *(float *)((int)this + 0xfc);
        fVar9 = *(float *)((int)this + 0x100);
        param_2[9] = local_3c + *(float *)((int)this + 0xf8) * fVar10 +
                     fVar11 * *(float *)((int)this + 0x104) + *(float *)((int)this + 0x110) * fVar13
        ;
        param_2[10] = local_38 + fVar1 * fVar10 + fVar7 * fVar11 + fVar12 * fVar13;
        param_2[0xb] = local_34 + fVar9 * fVar10 + fVar14 * fVar11 + fVar8 * fVar13;
        return CONCAT44(&DAT_0167ec58 + iVar4 * 0xc,4);
      }
      iVar2 = iVar2 + 1;
      pfVar3 = pfVar3 + 3;
    } while (iVar2 < 3);
    iVar2 = 0;
    do {
      if (ABS(local_30[iVar2 + 3]) < 0.0026) {
        iVar4 = (iVar2 + 1) % 3;
        iVar5 = (iVar2 + 2) % 3;
        if (0.0 < local_30[iVar5 + 3] || local_30[iVar5 + 3] == 0.0) {
          fVar14 = 1.0;
        }
        else {
          fVar14 = -1.0;
        }
        fVar14 = -(local_30[iVar5] * fVar14);
        if (0.0 < local_30[iVar4 + 3] || local_30[iVar4 + 3] == 0.0) {
          fVar8 = 1.0;
        }
        else {
          fVar8 = -1.0;
        }
        fVar9 = -(local_30[iVar4] * fVar8);
        fVar8 = *(float *)((int)this + iVar5 * 0xc + 0x100);
        fVar12 = *(float *)((int)this + iVar4 * 0xc + 0x100);
        fVar10 = *(float *)((int)this + iVar4 * 0xc + 0xf8) * fVar9 + local_3c +
                 fVar14 * *(float *)((int)this + iVar5 * 0xc + 0xf8);
        fVar13 = -local_30[iVar2];
        fVar11 = *(float *)((int)this + iVar4 * 0xc + 0xfc) * fVar9 + local_38 +
                 *(float *)((int)this + iVar5 * 0xc + 0xfc) * fVar14;
        fVar7 = *(float *)((int)this + iVar2 * 0xc + 0xfc);
        fVar1 = *(float *)((int)this + iVar2 * 0xc + 0x100);
        pfVar3 = (float *)((int)this + iVar2 * 0xc + 0xf8);
        *param_2 = *(float *)((int)this + iVar2 * 0xc + 0xf8) * fVar13 + fVar10;
        param_2[1] = fVar7 * fVar13 + fVar11;
        fVar12 = fVar12 * fVar9 + local_34 + fVar8 * fVar14;
        param_2[2] = fVar1 * fVar13 + fVar12;
        fVar14 = pfVar3[1];
        fVar8 = pfVar3[2];
        param_2[3] = fVar10 - *pfVar3 * fVar13;
        param_2[4] = fVar11 - fVar14 * fVar13;
        param_2[5] = fVar12 - fVar8 * fVar13;
        return CONCAT44(iVar5 * 3,2);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 3);
    fVar14 = -1.0;
    if (0.0 <= local_30[5]) {
      fVar8 = 1.0;
    }
    else {
      fVar8 = -1.0;
    }
    fVar8 = -(local_30[0xb] * fVar8);
    if (0.0 <= local_30[4]) {
      fVar12 = 1.0;
    }
    else {
      fVar12 = -1.0;
    }
    fVar12 = -(local_30[10] * fVar12);
    if (0.0 <= local_30[3]) {
      fVar14 = 1.0;
    }
    fVar7 = *(float *)((int)this + 0x114);
    fVar1 = *(float *)((int)this + 0x118);
    fVar9 = *(float *)((int)this + 0x108);
    fVar10 = *(float *)((int)this + 0x10c);
    fVar13 = -(local_30[9] * fVar14);
    fVar14 = *(float *)((int)this + 0x100);
    fVar11 = *(float *)((int)this + 0xfc);
    *param_2 = *(float *)((int)this + 0xf8) * fVar13 + local_3c +
               *(float *)((int)this + 0x104) * fVar12 + fVar8 * *(float *)((int)this + 0x110);
    fVar14 = fVar14 * fVar13 + local_34 + fVar10 * fVar12 + fVar1 * fVar8;
    param_2[1] = fVar11 * fVar13 + local_38 + fVar9 * fVar12 + fVar7 * fVar8;
    param_2[2] = fVar14;
    return CONCAT44(fVar14,1);
  }
  FUN_00b3d9c0(this,local_30 + 9);
  FUN_00b3d9c0(param_3,local_30);
  local_30[2] = local_30[2] - local_30[0xb];
  local_30[1] = local_30[1] - local_30[10];
  local_30[0] = local_30[0] - local_30[9];
  local_30[5] = 1.0 / SQRT(local_30[0] * local_30[0] +
                           local_30[1] * local_30[1] + local_30[2] * local_30[2] + 1e-08);
  local_30[3] = local_30[5] * local_30[0];
  local_30[4] = local_30[1] * local_30[5];
  local_30[5] = local_30[2] * local_30[5];
  fVar6 = FUN_00b3d630((int)this);
  fVar14 = (float)fVar6;
  *param_2 = local_30[3] * fVar14 + local_30[9];
  param_2[1] = local_30[4] * fVar14 + local_30[10];
  param_2[2] = local_30[5] * fVar14 + local_30[0xb];
  return CONCAT44(extraout_EDX,1);
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef _DAT_0167ec58
#undef _DAT_0167ec5c
#undef _DAT_0167ec60
#undef _DAT_0167ec88
#undef _DAT_0167ec8c
#undef _DAT_0167ec90
#undef _DAT_0167ec94
#undef _DAT_0167ec98
#undef _DAT_0167ec9c
#undef _DAT_0167eca0
#undef _DAT_0167eca4
#undef _DAT_0167eca8
#undef _DAT_0167ecb8
