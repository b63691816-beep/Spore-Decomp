/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00973640 @ 0x00973640 (SporeApp(V2).c:877390)
int * FUN_00973640(int *param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = eastl_RBTreeIncrement((int *)param_1[1]);
  param_1[1] = (int)piVar2;
  if (piVar2 != (int *)(*param_1 + 4)) {
    do {
      iVar1 = param_1[1];
      for (piVar2 = *(int **)(iVar1 + 0x20); piVar2 != (int *)(iVar1 + 0x1c);
          piVar2 = eastl_RBTreeIncrement(piVar2)) {
        if (piVar2[5] == *(int *)param_1[2]) {
          param_1[2] = (int)(piVar2 + 5);
          return param_1;
        }
      }
      piVar2 = eastl_RBTreeIncrement((int *)param_1[1]);
      param_1[1] = (int)piVar2;
    } while (piVar2 != (int *)(*param_1 + 4));
  }
  param_1[2] = 0;
  return param_1;
}

// FUN_009736c0 @ 0x009736c0 (SporeApp(V2).c:877418)
int * FUN_009736c0(int *param_1)
{
  int *piVar1;
  
  piVar1 = eastl_RBTreeIncrement((int *)param_1[2]);
  param_1[2] = (int)piVar1;
  if (piVar1 == (int *)(param_1[1] + 0x1c)) {
    param_1[2] = 0;
    piVar1 = eastl_RBTreeIncrement((int *)param_1[1]);
    param_1[1] = (int)piVar1;
    if (param_1[1] != *param_1 + 4) {
      while (*(int *)(param_1[1] + 0x2c) == 0) {
        piVar1 = eastl_RBTreeIncrement((int *)param_1[1]);
        param_1[1] = (int)piVar1;
        if (piVar1 == (int *)(*param_1 + 4)) {
          return param_1;
        }
      }
      param_1[2] = *(int *)(param_1[1] + 0x20);
    }
  }
  return param_1;
}

// FUN_00973740 @ 0x00973740 (SporeApp(V2).c:877445) [frame]
void FUN_00973740(void *this, undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  FUN_00e39fb0(this,(int *)&local_4,&param_2);
  if (local_4 != (void *)((int)this + 4)) {
    uVar1 = *(undefined4 *)((int)local_4 + 0x20);
    *param_1 = this;
    param_1[1] = (int)local_4 + 0x14;
    param_1[2] = uVar1;
    return;
  }
  *param_1 = this;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}
#undef local_4

// FUN_009737a0 @ 0x009737a0 (SporeApp(V2).c:877468) [frame]
void FUN_009737a0(void *this, undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  FUN_00e39fb0(this,(int *)&local_4,&param_2);
  if (local_4 != (void *)((int)this + 4)) {
    param_1[1] = (int)local_4 + 0x14;
    *param_1 = this;
    param_1[2] = (int)local_4 + 0x1c;
    return;
  }
  *param_1 = this;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}
#undef local_4

// FUN_00973800 @ 0x00973800 (SporeApp(V2).c:877489)
uint FUN_00973800(void *this, int param_1, int *param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined3 uVar6;
  int *piVar4;
  int *piVar5;
  int *piVar7;
  int *piVar8;
  
  *param_2 = 0x7fffffff;
  *param_3 = -0x80000000;
  piVar3 = *(int **)((int)this + 8);
  piVar5 = (int *)((int)this + 4);
  if (piVar3 == piVar5) {
    return (uint)piVar3 & 0xffffff00;
  }
  while( true ) {
    piVar8 = piVar3 + 7;
    piVar4 = (int *)piVar3[9];
    piVar7 = piVar8;
    while (piVar2 = piVar4, piVar2 != (int *)0x0) {
      if (piVar2[4] < param_1) {
        piVar4 = (int *)*piVar2;
      }
      else {
        piVar4 = (int *)piVar2[1];
        piVar7 = piVar2;
      }
    }
    if ((piVar7 == piVar8) || (param_1 < piVar7[4])) {
      piVar7 = piVar8;
    }
    if (piVar7 != piVar3 + 7) break;
    piVar3 = eastl_RBTreeIncrement(piVar3);
    if (piVar3 == piVar5) {
      return (uint)piVar3 & 0xffffff00;
    }
  }
  *param_2 = piVar3[5];
  iVar1 = piVar3[5];
  *param_3 = iVar1;
  uVar6 = (undefined3)((uint)iVar1 >> 8);
  if (piVar5 != *(int **)((int)this + 8)) {
    do {
      piVar4 = eastl_RBTreeDecrement(piVar5);
      piVar3 = piVar4 + 7;
      piVar7 = (int *)piVar4[9];
      piVar8 = piVar3;
      while (piVar2 = piVar7, piVar2 != (int *)0x0) {
        if (piVar2[4] < param_1) {
          piVar7 = (int *)*piVar2;
        }
        else {
          piVar7 = (int *)piVar2[1];
          piVar8 = piVar2;
        }
      }
      if ((piVar8 == piVar3) || (param_1 < piVar8[4])) {
        piVar8 = piVar3;
      }
      if (piVar8 != piVar4 + 7) {
        *param_3 = piVar4[5];
        return CONCAT31((int3)((uint)param_3 >> 8),1);
      }
      piVar5 = eastl_RBTreeDecrement(piVar5);
    } while (piVar5 != *(int **)((int)this + 8));
    uVar6 = (undefined3)((uint)piVar5 >> 8);
  }
  return CONCAT31(uVar6,1);
}

// FUN_00973930 @ 0x00973930 (SporeApp(V2).c:877565)
int FUN_00973930(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = -0x80000000;
  *param_1 = -0x80000000;
  for (piVar2 = *(int **)((int)this + 8); piVar2 != (int *)((int)this + 4);
      piVar2 = eastl_RBTreeIncrement(piVar2)) {
    iVar1 = *(int *)(piVar2[8] + 0x14);
    if ((iVar1 < iVar3) || (iVar3 == -0x80000000)) {
      *param_1 = piVar2[5];
      iVar3 = iVar1;
    }
  }
  return iVar3;
}

// FUN_00973980 @ 0x00973980 (SporeApp(V2).c:877587)
int FUN_00973980(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = -0x80000000;
  *param_1 = -0x80000000;
  for (piVar3 = *(int **)((int)this + 8); piVar3 != (int *)((int)this + 4);
      piVar3 = eastl_RBTreeIncrement(piVar3)) {
    piVar2 = eastl_RBTreeDecrement(piVar3 + 7);
    iVar1 = piVar2[5];
    if ((iVar4 < iVar1) || (iVar4 == -0x80000000)) {
      *param_1 = piVar3[5];
      iVar4 = iVar1;
    }
  }
  return iVar4;
}

// FUN_009739e0 @ 0x009739e0 (SporeApp(V2).c:877611)
int FUN_009739e0(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = 0;
  for (piVar4 = *(int **)((int)this + 8); piVar4 != (int *)((int)this + 4);
      piVar4 = eastl_RBTreeIncrement(piVar4)) {
    piVar1 = piVar4 + 7;
    piVar3 = (int *)piVar4[9];
    piVar5 = piVar1;
    while (piVar2 = piVar3, piVar2 != (int *)0x0) {
      if (piVar2[4] < param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar5 = piVar2;
      }
    }
    if ((piVar5 == piVar1) || (param_1 < piVar5[4])) {
      piVar5 = piVar1;
    }
    if (piVar5 != piVar4 + 7) {
      iVar6 = iVar6 + 1;
    }
  }
  return iVar6;
}

// FUN_00973a40 @ 0x00973a40 (SporeApp(V2).c:877648) [frame]
undefined4 FUN_00973a40(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  void *pvVar1;
  uint uVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  uVar2 = FUN_00e39fb0(this,(int *)&local_4,&param_2);
  pvVar1 = local_4;
  if (local_4 != (void *)((int)this + 4)) {
    uVar2 = FUN_00e39fb0((void *)((int)local_4 + 0x18),&param_2,&param_1);
    if (param_2 != (int)pvVar1 + 0x1c) {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}
#undef local_4

// FUN_00973a90 @ 0x00973a90 (SporeApp(V2).c:877669) [frame]
undefined4 FUN_00973a90(void *this, int param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  void *pvVar1;
  void *pvVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  FUN_00e39fb0(this,(int *)&local_4,&param_2);
  pvVar1 = local_4;
  pvVar2 = (void *)((int)this + 4U);
  if (local_4 != (void *)((int)this + 4U)) {
    param_2 = param_1;
    FUN_00e39fb0((void *)((int)local_4 + 0x18),&param_1,&param_2);
    pvVar2 = (void *)param_1;
    if (param_1 != (int)pvVar1 + 0x1cU) {
      if (param_3 != (int *)0x0) {
        param_1 = param_1 + 0x18;
        *param_3 = param_1;
      }
      return CONCAT31((int3)((uint)param_1 >> 8),1);
    }
  }
  return (uint)pvVar2 & 0xffffff00;
}
#undef local_4

// FUN_00973b00 @ 0x00973b00 (SporeApp(V2).c:877697)
int FUN_00973b00(void *this, int param_1, int param_2, int param_3, int param_4)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = *(int **)((int)this + 8);
  iVar3 = 0;
  if (piVar2 == (int *)((int)this + 4)) {
    return 0;
  }
  do {
    if (param_3 <= piVar2[5]) {
      if (param_4 < piVar2[5]) {
        return iVar3;
      }
      for (piVar1 = (int *)piVar2[8]; piVar1 != piVar2 + 7; piVar1 = eastl_RBTreeIncrement(piVar1)) {
        if (param_1 <= piVar1[5]) {
          if (param_2 < piVar1[5]) break;
          iVar3 = iVar3 + 1;
        }
      }
    }
    piVar2 = eastl_RBTreeIncrement(piVar2);
    if (piVar2 == (int *)((int)this + 4)) {
      return iVar3;
    }
  } while( true );
}

// FUN_00973b90 @ 0x00973b90 (SporeApp(V2).c:877730)
int FUN_00973b90(void *this, int param_1, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  piVar3 = *(int **)((int)this + 8);
  iVar4 = 0;
  if (piVar3 == (int *)((int)this + 4)) {
    return 0;
  }
  do {
    if (param_3 <= piVar3[5]) {
      if (param_4 < piVar3[5]) {
        return iVar4;
      }
      piVar2 = (int *)piVar3[8];
      if (piVar2 != piVar3 + 7) {
        piVar5 = (int *)(param_5 + 8 + iVar4 * 0xc);
        do {
          iVar1 = piVar2[5];
          if (param_1 <= iVar1) {
            if (param_2 < iVar1) break;
            if (param_5 != 0) {
              piVar5[-2] = iVar1;
              piVar5[-1] = piVar3[5];
              *piVar5 = piVar2[6];
            }
            iVar4 = iVar4 + 1;
            piVar5 = piVar5 + 3;
          }
          piVar2 = eastl_RBTreeIncrement(piVar2);
        } while (piVar2 != piVar3 + 7);
      }
    }
    piVar3 = eastl_RBTreeIncrement(piVar3);
    if (piVar3 == (int *)((int)this + 4)) {
      return iVar4;
    }
  } while( true );
}

// FUN_00973c30 @ 0x00973c30 (SporeApp(V2).c:877777)
void FUN_00973c30(void *this, int *param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 8);
  do {
    if (piVar2 == (int *)((int)this + 4)) {
      *param_1 = (int)this;
      param_1[1] = (int)this + 4;
      param_1[2] = 0;
      return;
    }
    for (piVar1 = (int *)piVar2[8]; piVar1 != piVar2 + 7; piVar1 = eastl_RBTreeIncrement(piVar1)) {
      if (piVar1[5] == param_2) {
        *param_1 = (int)this;
        param_1[1] = (int)piVar2;
        param_1[2] = (int)(piVar1 + 5);
        return;
      }
    }
    piVar2 = eastl_RBTreeIncrement(piVar2);
  } while( true );
}

// FUN_00973cc0 @ 0x00973cc0 (SporeApp(V2).c:877805)
int * FUN_00973cc0(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 8);
  while( true ) {
    if (piVar2 == (int *)((int)this + 4)) {
      *param_1 = (int)this;
      param_1[1] = (int)this + 4;
      param_1[2] = 0;
      return param_1;
    }
    if (piVar2[0xb] != 0) break;
    piVar2 = eastl_RBTreeIncrement(piVar2);
  }
  iVar1 = piVar2[8];
  *param_1 = (int)this;
  param_1[1] = (int)piVar2;
  param_1[2] = iVar1;
  return param_1;
}

// FUN_00973d10 @ 0x00973d10 (SporeApp(V2).c:877831) [ci_lift, unknown_ret]
undefined4 FUN_00973d10_ghidra(undefined4 *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  
  while (param_2 != param_3) {
    param_2 = (int *)*param_2;
    piVar1 = (int *)param_2[1];
    *(int *)piVar1[1] = *piVar1;
    *(int *)(*piVar1 + 4) = piVar1[1];
    FUN_00f47380((int)piVar1);
  }
  *param_1 = param_3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00973d60 @ 0x00973d60 (SporeApp(V2).c:877849)
void FUN_00973d60(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    piVar1 = (int *)DoAllocateBuckets_e68c90(0x10,"EASTL",0);
    if (piVar1 + 2 != (int *)0x0) {
      piVar1[2] = param_2[2];
      piVar1[3] = param_2[3];
    }
    *piVar1 = param_1;
    piVar1[1] = *(int *)(param_1 + 4);
    **(int **)(param_1 + 4) = (int)piVar1;
    *(int **)(param_1 + 4) = piVar1;
  }
  return;
}

// FUN_00973dd0 @ 0x00973dd0 (SporeApp(V2).c:877870) [ci_lift, partial_var, unknown_ret]
undefined4 FUN_00973dd0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (((param_4 != '\0') || (param_2 == (undefined4 *)((int)this + 4))) ||
     (param_4 = 1, (uint)param_3[3] < (uint)param_2[7])) {
    param_4 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x2c,"EASTL",0);
  if (piVar1 + 4 != (int *)0x0) {
    piVar3 = piVar1 + 4;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar3 = *param_3;
      param_3 = param_3 + 1;
      piVar3 = piVar3 + 1;
    }
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),param_4);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00973e60 @ 0x00973e60 (SporeApp(V2).c:877899) [ci_lift, partial_var, unknown_ret]
undefined4 FUN_00973e60_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (((param_4 != '\0') || (param_2 == (undefined4 *)((int)this + 4))) ||
     (param_4 = 1, *param_3 < (int)param_2[4])) {
    param_4 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x50,"EASTL",0);
  if (piVar1 + 4 != (int *)0x0) {
    piVar3 = piVar1 + 4;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *piVar3 = *param_3;
      param_3 = param_3 + 1;
      piVar3 = piVar3 + 1;
    }
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),param_4);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00973ef0 @ 0x00973ef0 (SporeApp(V2).c:877928) [ci_lift, unknown_ret]
undefined4 FUN_00973ef0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3, int param_4_)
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
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x1c,"EASTL",0);
  if (piVar1 + 4 != (int *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    piVar1[6] = param_3[2];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00973f80 @ 0x00973f80 (SporeApp(V2).c:877956)
undefined4 * FUN_00973f80(int *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  
  puVar1 = (undefined4 *)FUN_00972dd0((int)param_1,param_2);
  if ((int *)*param_1 != (int *)0x0) {
    puVar2 = FUN_00973f80((int *)*param_1,puVar1);
    *puVar1 = puVar2;
  }
  puVar2 = (undefined4 *)param_1[1];
  param_2 = puVar1;
  if (puVar2 == (undefined4 *)0x0) {
    return puVar1;
  }
  do {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x50,"EASTL",0);
    if (puVar3 + 4 != (undefined4 *)0x0) {
      puVar4 = puVar2 + 4;
      puVar6 = puVar3 + 4;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar6 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = param_2;
    *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(puVar2 + 3);
    param_2[1] = puVar3;
    if ((int *)*puVar2 != (int *)0x0) {
      puVar4 = FUN_00973f80((int *)*puVar2,puVar3);
      *puVar3 = puVar4;
    }
    puVar2 = (undefined4 *)puVar2[1];
    param_2 = puVar3;
  } while (puVar2 != (undefined4 *)0x0);
  return puVar1;
}

// FUN_00974050 @ 0x00974050 (SporeApp(V2).c:878004)
undefined4 * FUN_00974050(int *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)FUN_00972e30((int)param_1,param_2);
  if ((int *)*param_1 != (int *)0x0) {
    puVar2 = FUN_00974050((int *)*param_1,puVar1);
    *puVar1 = puVar2;
  }
  puVar2 = (undefined4 *)param_1[1];
  puVar4 = puVar1;
  if (puVar2 != (undefined4 *)0x0) {
    do {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"EASTL",0);
      if (puVar3 + 4 != (undefined4 *)0x0) {
        puVar3[4] = puVar2[4];
        puVar3[5] = puVar2[5];
        puVar3[6] = puVar2[6];
      }
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = puVar4;
      *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(puVar2 + 3);
      puVar4[1] = puVar3;
      if ((int *)*puVar2 != (int *)0x0) {
        puVar4 = FUN_00974050((int *)*puVar2,puVar3);
        *puVar3 = puVar4;
      }
      puVar2 = (undefined4 *)puVar2[1];
      puVar4 = puVar3;
    } while (puVar2 != (undefined4 *)0x0);
    return puVar1;
  }
  return puVar1;
}

// FUN_00975300 @ 0x00975300 (SporeApp(V2).c:878669) [ci_lift, unknown_ret]
undefined4 FUN_00975300_ghidra(void *this, int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"EASTL",0);
  if (puVar1 + 2 != (int *)0x0) {
    puVar1[2] = *param_1;
    puVar1[3] = param_1[1];
  }
  *puVar1 = this;
  puVar1[1] = *(undefined4 *)((int)this + 4);
  **(int **)((int)this + 4) = (int)puVar1;
  *(undefined4 **)((int)this + 4) = puVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00975350 @ 0x00975350 (SporeApp(V2).c:878688)
uint FUN_00975350(void *this, undefined4 param_1, undefined4 *param_2, int *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = param_3;
  puVar2 = param_2;
  *param_2 = 0x7fffffff;
  *param_3 = -0x80000000;
  FUN_00e39fb0(this,(int *)&param_2,&param_1);
  if (param_2 != (undefined4 *)((int)this + 4)) {
    iVar1 = param_2[8];
    piVar4 = eastl_RBTreeDecrement(param_2 + 7);
    *puVar2 = *(undefined4 *)(iVar1 + 0x14);
    iVar1 = piVar4[5];
    *piVar3 = iVar1;
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  }
  return (uint)param_2 & 0xffffff00;
}

// FUN_009753c0 @ 0x009753c0 (SporeApp(V2).c:878714) [ci_lift, unknown_ret]
undefined4 FUN_009753c0_ghidra(void *this, undefined4 param_1)
{
  int iVar1;
  
  *(undefined4 *)this = param_1;
  iVar1 = (int)this + 8;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0xc) = iVar1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009753f0 @ 0x009753f0 (SporeApp(V2).c:878734) [code_label]
undefined4 * FUN_009753f0(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_00975445();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  piVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = (uint)param_2[3] < (uint)piVar2[7];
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00975445;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if ((uint)piVar1[3] <= (uint)piVar3[7]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00975445: ;
  FUN_00973dd0(this,&param_2,piVar2,piVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00975480 @ 0x00975480 (SporeApp(V2).c:878777) [code_label]
undefined4 * FUN_00975480(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_009754d5();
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
    if (piVar3 == *(int **)((int)this + 8)) goto LAB_009754d5;
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if (*piVar2 <= piVar4[4]) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_009754d5: ;
  FUN_00973e60(this,&param_2,piVar3,piVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00975510 @ 0x00975510 (SporeApp(V2).c:878820) [code_label]
undefined4 * FUN_00975510(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_00975565();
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
    if (piVar3 == *(int **)((int)this + 8)) goto LAB_00975565;
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if (*piVar2 <= piVar4[4]) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00975565: ;
  FUN_00973ef0(this,&param_2,piVar3,piVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_009755a0 @ 0x009755a0 (SporeApp(V2).c:878863)
int FUN_009755a0(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)((int)this + 8) = 0;
  puVar1 = (undefined4 *)((int)this + 4);
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *puVar1 = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    puVar5 = FUN_00973f80(*(int **)(param_1 + 0xc),puVar1);
    *(undefined4 **)((int)this + 0xc) = puVar5;
    puVar4 = (undefined4 *)*puVar5;
    puVar3 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar2;
      puVar4 = (undefined4 *)*puVar2;
    }
    *puVar1 = puVar3;
    puVar1 = (undefined4 *)puVar5[1];
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
      puVar5 = puVar3;
      puVar1 = (undefined4 *)puVar3[1];
    }
    *(undefined4 **)((int)this + 8) = puVar5;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return (int)this;
}

// FUN_00975610 @ 0x00975610 (SporeApp(V2).c:878904)
int FUN_00975610(void *this, int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)((int)this + 8) = 0;
  puVar1 = (undefined4 *)((int)this + 4);
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *puVar1 = puVar1;
  *(undefined4 **)((int)this + 8) = puVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (*(int **)(param_1 + 0xc) != (int *)0x0) {
    puVar5 = FUN_00974050(*(int **)(param_1 + 0xc),puVar1);
    *(undefined4 **)((int)this + 0xc) = puVar5;
    puVar4 = (undefined4 *)*puVar5;
    puVar3 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      puVar3 = puVar2;
      puVar4 = (undefined4 *)*puVar2;
    }
    *puVar1 = puVar3;
    puVar1 = (undefined4 *)puVar5[1];
    while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
      puVar5 = puVar3;
      puVar1 = (undefined4 *)puVar3[1];
    }
    *(undefined4 **)((int)this + 8) = puVar5;
    *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  return (int)this;
}

// sym_0_operator_0f4250 @ 0x00975d40 (SporeApp(V2).c:879107) [frame]
int sym_0_operator_0f4250(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  sym_1_find_082850(this,local_14,param_1);
  if (local_14[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14[0] = *param_1;
    local_14[1] = 0;
    sym_1_DoInsertValue_0f3a10(this,local_14 + 2,local_14);
    local_14[0] = local_14[2];
  }
  return local_14[0] + 4;
}
#undef local_14

// FUN_00975da0 @ 0x00975da0 (SporeApp(V2).c:879124)
undefined4 * FUN_00975da0(void *this, undefined4 *param_1, int *param_2)
{
  FUN_00975480(this,param_1,param_2);
  return param_1;
}

// FUN_00975dd0 @ 0x00975dd0 (SporeApp(V2).c:879133)
undefined4 * FUN_00975dd0(void *this, undefined4 *param_1, int *param_2)
{
  FUN_00975510(this,param_1,param_2);
  return param_1;
}

// FUN_00976390 @ 0x00976390 (SporeApp(V2).c:879422)
undefined4 * FUN_00976390(void *this, undefined4 *param_1, undefined4 *param_2)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = *param_2;
  FUN_009755a0((void *)((int)this + 8),(int)(param_2 + 1));
  return this;
}

// FUN_009763c0 @ 0x009763c0 (SporeApp(V2).c:879433)
undefined4 * FUN_009763c0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = *param_2;
  FUN_00975610((void *)((int)this + 8),(int)(param_2 + 1));
  return this;
}

// FUN_00976450 @ 0x00976450 (SporeApp(V2).c:879444)
void FUN_00976450(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00976450((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    puVar3 = (undefined4 *)param_1[9];
    while (puVar3 != (undefined4 *)0x0) {
      sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar3);
      puVar2 = (undefined4 *)puVar3[1];
      FUN_00f47380((int)puVar3);
      puVar3 = puVar2;
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar1;
  }
  return;
}

// FUN_009764c0 @ 0x009764c0 (SporeApp(V2).c:879469) [ci_lift, unknown_ret]
undefined4 FUN_009764c0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3, int param_4_)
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
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x34,"EASTL",0);
  if (piVar1 + 4 != (int *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    FUN_009755a0(piVar1 + 6,(int)(param_3 + 2));
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00976550 @ 0x00976550 (SporeApp(V2).c:879497) [ci_lift, unknown_ret]
undefined4 FUN_00976550_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, int *param_3, int param_4_)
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
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x34,"EASTL",0);
  if (piVar1 + 4 != (int *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    FUN_00975610(piVar1 + 6,(int)(param_3 + 2));
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00976770 @ 0x00976770 (SporeApp(V2).c:879525) [ci_lift, unknown_ret]
undefined4 FUN_00976770_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar1 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_2[9]);
  FUN_00f47380((int)param_2);
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009767c0 @ 0x009767c0 (SporeApp(V2).c:879541) [code_label]
undefined4 * FUN_009767c0(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_00976815();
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
    if (piVar3 == *(int **)((int)this + 8)) goto LAB_00976815;
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if (*piVar2 <= piVar4[4]) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00976815: ;
  FUN_009764c0(this,&param_2,piVar3,piVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00976850 @ 0x00976850 (SporeApp(V2).c:879584) [code_label]
undefined4 * FUN_00976850(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_009768a5();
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
    if (piVar3 == *(int **)((int)this + 8)) goto LAB_009768a5;
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if (*piVar2 <= piVar4[4]) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_009768a5: ;
  FUN_00976550(this,&param_2,piVar3,piVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_009768e0 @ 0x009768e0 (SporeApp(V2).c:879627) [frame]
undefined4 FUN_009768e0(void *this, undefined4 param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = this;
  uVar3 = FUN_00e39fb0(this,(int *)&local_4,(int *)&param_2);
  piVar2 = local_4;
  if (local_4 != (int *)((int)this + 4)) {
    uVar3 = FUN_00e39fb0(local_4 + 6,(int *)&param_2,&param_1);
    piVar1 = param_2;
    if (param_2 != piVar2 + 7) {
      if (param_3 != (int *)0x0) {
        *param_3 = param_2[6];
      }
      piVar2[0xb] = piVar2[0xb] + -1;
      eastl_RBTreeIncrement(param_2);
      RBTreeErase(piVar1,piVar2 + 7);
      uVar4 = FUN_00f47380((int)piVar1);
      *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + -1;
      if (piVar2[0xb] == 0) {
        uVar4 = FUN_00976770(this,&param_2,piVar2);
      }
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}
#undef local_4

// FUN_00976980 @ 0x00976980 (SporeApp(V2).c:879662)
undefined4 FUN_00976980(void *this, int param_1, int param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  iVar6 = param_2 + param_1;
  iVar5 = param_1;
  for (; param_1 < iVar6; param_1 = param_1 + 1) {
    piVar7 = (int *)((int)this + 4);
    iVar5 = 0;
    piVar3 = *(int **)((int)this + 0xc);
    if (*(int **)((int)this + 0xc) != (int *)0x0) {
      do {
        if (piVar3[4] < param_1) {
          piVar4 = (int *)*piVar3;
        }
        else {
          piVar4 = (int *)piVar3[1];
          piVar7 = piVar3;
        }
        piVar3 = piVar4;
      } while (piVar4 != (int *)0x0);
      iVar5 = 0;
      if ((piVar7 != (int *)((int)this + 4)) && (piVar7[4] <= param_1)) {
        *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) - piVar7[0xb];
        *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
        eastl_RBTreeIncrement(piVar7);
        RBTreeErase(piVar7,(int *)((int)this + 4));
        puVar2 = (undefined4 *)piVar7[9];
        while (puVar2 != (undefined4 *)0x0) {
          sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar2);
          puVar1 = (undefined4 *)puVar2[1];
          FUN_00f47380((int)puVar2);
          puVar2 = puVar1;
        }
        iVar5 = FUN_00f47380((int)piVar7);
      }
    }
  }
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}

// FUN_00976a40 @ 0x00976a40 (SporeApp(V2).c:879712)
undefined4 FUN_00976a40(void *this, int param_1, int param_2)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  
  if (*(int **)((int)this + 8) != (int *)((int)this + 4)) {
    iVar2 = param_1;
    piVar8 = *(int **)((int)this + 8);
    do {
      for (; iVar2 < param_1 + param_2; iVar2 = iVar2 + 1) {
        piVar7 = piVar8 + 7;
        piVar6 = (int *)piVar8[9];
        piVar4 = piVar7;
        while (piVar3 = piVar6, piVar3 != (int *)0x0) {
          if (piVar3[4] < iVar2) {
            piVar6 = (int *)*piVar3;
          }
          else {
            piVar6 = (int *)piVar3[1];
            piVar4 = piVar3;
          }
        }
        if ((piVar4 != piVar7) && (piVar4[4] <= iVar2)) {
          piVar7 = piVar4;
        }
        if (piVar7 != piVar8 + 7) {
          piVar8[0xb] = piVar8[0xb] + -1;
          eastl_RBTreeIncrement(piVar7);
          RBTreeErase(piVar7,piVar8 + 7);
          FUN_00f47380((int)piVar7);
          *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + -1;
        }
      }
      if (piVar8[0xb] == 0) {
        piVar7 = eastl_RBTreeIncrement(piVar8);
        *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
        eastl_RBTreeIncrement(piVar8);
        RBTreeErase(piVar8,(int *)((int)this + 4));
        puVar5 = (undefined4 *)piVar8[9];
        while (puVar5 != (undefined4 *)0x0) {
          sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar5);
          puVar1 = (undefined4 *)puVar5[1];
          FUN_00f47380((int)puVar5);
          puVar5 = puVar1;
        }
        FUN_00f47380((int)piVar8);
      }
      else {
        piVar7 = eastl_RBTreeIncrement(piVar8);
      }
      iVar2 = param_1;
      piVar8 = piVar7;
    } while (piVar7 != (int *)((int)this + 4));
  }
  return CONCAT31((int3)((uint)((int)this + 4) >> 8),1);
}

// FUN_00976b60 @ 0x00976b60 (SporeApp(V2).c:879778)
undefined4 * FUN_00976b60(void *this, undefined4 *param_1, int *param_2)
{
  FUN_009767c0(this,param_1,param_2);
  return param_1;
}

// FUN_00976b90 @ 0x00976b90 (SporeApp(V2).c:879787)
undefined4 * FUN_00976b90(void *this, undefined4 *param_1, int *param_2)
{
  FUN_00976850(this,param_1,param_2);
  return param_1;
}

// FUN_00976dd0 @ 0x00976dd0 (SporeApp(V2).c:879864) [frame, regvars]
undefined4 FUN_00976dd0(void *this, int param_1, int param_2, int *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0xc8);
  int iVar1;
  uint in_EAX;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
#define local_c8 GHIDRA_FVAR(int, 0xc8)
#define local_c4 GHIDRA_FARR(void *, [2], 0xc4)
#define local_bc GHIDRA_FARR(int, [4], 0xbc)
#define local_ac GHIDRA_FVAR(undefined4 *, 0xac)
#define local_7c GHIDRA_FARR(int, [5], 0x7c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FARR(int, [15], 0x3c)
  
  iVar5 = param_2;
  iVar4 = param_1;
  if ((((param_2 < *(int *)((int)this + 0x20)) || (param_1 < *(int *)((int)this + 0x28))) ||
      (*(int *)((int)this + 0x24) < param_2)) || (*(int *)((int)this + 0x2c) < param_1)) {
    return in_EAX & 0xffffff00;
  }
  FUN_00e39fb0(this,&local_c8,&param_2);
  iVar1 = local_c8;
  if (local_c8 == (int)this + 4) {
    puVar2 = (undefined4 *)FUN_009753c0(local_bc,iVar5);
    FUN_00976390(local_7c,&param_2,puVar2);
    sym_1_DoNukeSubtree_12a3b0(local_ac);
    FUN_00976b60(this,local_c4,local_7c);
    local_bc[0] = iVar4;
    piVar7 = local_bc;
    piVar6 = param_3;
    for (iVar5 = 0xe; piVar7 = piVar7 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar7 = *piVar6;
      piVar6 = piVar6 + 1;
    }
    local_40 = iVar4;
    piVar7 = local_bc;
    piVar6 = local_3c;
    for (iVar4 = 0xf; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar6 = *piVar7;
      piVar7 = piVar7 + 1;
      piVar6 = piVar6 + 1;
    }
    FUN_00975da0((void *)((int)local_c4[0] + 0x18),local_c4,&local_40);
    *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 1;
    uVar3 = sym_1_DoNukeSubtree_12a3b0(local_68);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  local_c4[0] = (void *)(local_c8 + 0x18);
  FUN_00e39fb0(local_c4[0],&local_c8,&param_1);
  if (local_c8 != iVar1 + 0x1c) {
    if (param_4 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)(local_c8 + 0x18);
      for (iVar4 = 0xe; iVar4 != 0; iVar4 = iVar4 + -1) {
        *param_4 = *puVar2;
        puVar2 = puVar2 + 1;
        param_4 = param_4 + 1;
      }
    }
    piVar7 = (int *)(local_c8 + 0x18);
    for (iVar4 = 0xe; iVar4 != 0; iVar4 = iVar4 + -1) {
      *piVar7 = *param_3;
      param_3 = param_3 + 1;
      piVar7 = piVar7 + 1;
    }
    return CONCAT31((int3)((uint)local_c8 >> 8),1);
  }
  local_7c[0] = iVar4;
  piVar7 = local_7c;
  piVar6 = param_3;
  for (iVar5 = 0xe; piVar7 = piVar7 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
    *piVar7 = *piVar6;
    piVar6 = piVar6 + 1;
  }
  local_bc[0] = iVar4;
  piVar7 = local_bc;
  piVar6 = local_7c;
  for (iVar4 = 0xf; piVar7 = piVar7 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
    *piVar7 = *piVar6;
    piVar6 = piVar6 + 1;
  }
  puVar2 = FUN_00975da0(local_c4[0],local_c4,local_bc);
  *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 1;
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}
#undef local_c8
#undef local_c4
#undef local_bc
#undef local_ac
#undef local_7c
#undef local_68
#undef local_40
#undef local_3c

// FUN_00976f90 @ 0x00976f90 (SporeApp(V2).c:879958) [frame, regvars]
undefined4 FUN_00976f90(void *this, int param_1, int param_2, undefined4 *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  int iVar2;
  uint in_EAX;
  undefined4 *puVar3;
  undefined4 uVar4;
#define local_58 GHIDRA_FARR(int, [2], 0x58)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FARR(undefined1, [16], 0x44)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_24 GHIDRA_FARR(int, [5], 0x24)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
  
  iVar2 = param_2;
  iVar1 = param_1;
  if ((((param_2 < *(int *)((int)this + 0x20)) || (param_1 < *(int *)((int)this + 0x28))) ||
      (*(int *)((int)this + 0x24) < param_2)) || (*(int *)((int)this + 0x2c) < param_1)) {
    return in_EAX & 0xffffff00;
  }
  FUN_00e39fb0(this,local_58,&param_2);
  if (local_58[0] == (int)this + 4) {
    puVar3 = (undefined4 *)FUN_009753c0(local_44,iVar2);
    FUN_009763c0(local_24,&param_2,puVar3);
    sym_1_DoNukeSubtree_12a3b0(local_34);
    FUN_00976b90(this,local_58,local_24);
    local_48 = *param_3;
    local_50 = iVar1;
    local_4c = iVar1;
    FUN_00975dd0((void *)(local_58[0] + 0x18),local_58,&local_50);
    *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 1;
    uVar4 = sym_1_DoNukeSubtree_12a3b0(local_10);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  FUN_00e39fb0((void *)(local_58[0] + 0x18),&param_2,&param_1);
  if (param_2 != local_58[0] + 0x1c) {
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(param_2 + 0x18);
    }
    *(undefined4 *)(param_2 + 0x18) = *param_3;
    return CONCAT31((int3)((uint)param_2 >> 8),1);
  }
  local_48 = *param_3;
  local_50 = iVar1;
  local_4c = iVar1;
  puVar3 = FUN_00975dd0((void *)(local_58[0] + 0x18),local_58,&local_50);
  *(int *)((int)this + 0x1c) = *(int *)((int)this + 0x1c) + 1;
  return CONCAT31((int3)((uint)puVar3 >> 8),1);
}
#undef local_58
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_34
#undef local_24
#undef local_10

// FUN_009789a0 @ 0x009789a0 (SporeApp(V2).c:880902) [code_label, frame]
void FUN_009789a0(void *this, int param_1, int param_2, double param_3_)
{
  GHIDRA_FRAME(0x50);
  float param_3 = (float)param_3_;
  extern uint LAB_00978acf();
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
#define local_50 GHIDRA_FARR(int, [2], 0x50)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_38 GHIDRA_FARR(int, [9], 0x38)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_13 GHIDRA_FVAR(undefined1, 0x13)
#define local_12 GHIDRA_FVAR(undefined1, 0x12)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar2 = *(int *)((int)this + 0x268);
  iVar5 = 0x7fffffff;
  if ((iVar2 != -1) && (iVar2 != 0)) {
    iVar5 = iVar2 + -1;
  }
  if (param_2 == 0x7fffffff) {
    param_2 = 0x7fffffff - param_1;
    if (iVar5 < param_2 + param_1) {
      param_2 = (iVar5 - param_1) + 1;
    }
    if (ABS(-1.0 - param_3) < 1.1920929e-07) {
      FUN_00973c30((void *)((int)this + 0x2f0),local_50,0);
      local_40 = (int)this + 0x2f4;
      while (local_48 != 0) {
        *(undefined4 *)(local_48 + 0x38) = 0xbf800000;
        FUN_00973640(local_50);
      }
      return;
    }
  }
  if (param_2 != 0) {
    do {
      param_2 = param_2 + -1;
      puVar1 = (undefined4 *)((int)this + 0x2f4);
      puVar7 = *(undefined4 **)((int)this + 0x2fc);
      puVar6 = puVar1;
      while (puVar4 = puVar7, puVar4 != (undefined4 *)0x0) {
        if ((int)puVar4[4] < param_1) {
          puVar7 = (undefined4 *)*puVar4;
        }
        else {
          puVar7 = (undefined4 *)puVar4[1];
          puVar6 = puVar4;
        }
      }
      if ((puVar6 == puVar1) || (param_1 < (int)puVar6[4])) {
        puVar6 = puVar1;
      }
      if (puVar6 == puVar1) {
LAB_00978acf: ;
        if (param_3 != -1.0) {
          local_38[0] = 0;
          local_14 = 0xff;
          local_13 = 0;
          local_12 = 0;
          local_10 = 0;
          local_c = 0;
          local_38[1] = 0;
          local_38[2] = 0;
          local_38[3] = 0;
          local_38[4] = 0;
          local_38[7] = 0;
          local_38[8] = 0;
          local_38[5] = 0;
          local_38[6] = 0;
          local_8 = 0xbf800000;
          local_4 = param_3;
          FUN_00976dd0((void *)((int)this + 0x2f0),0,param_1,local_38,(undefined4 *)0x0);
        }
      }
      else {
        puVar1 = puVar6 + 7;
        puVar4 = (undefined4 *)puVar6[9];
        puVar7 = puVar1;
        while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
          if ((int)puVar3[4] < 0) {
            puVar4 = (undefined4 *)*puVar3;
          }
          else {
            puVar4 = (undefined4 *)puVar3[1];
            puVar7 = puVar3;
          }
        }
        if ((puVar7 == puVar1) || (0 < (int)puVar7[4])) {
          puVar7 = puVar1;
        }
        if (puVar7 == puVar6 + 7) goto LAB_00978acf;
        puVar7[0x13] = param_3;
      }
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}
#undef local_50
#undef local_48
#undef local_40
#undef local_38
#undef local_14
#undef local_13
#undef local_12
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0097a110 @ 0x0097a110 (SporeApp(V2).c:881368)
undefined4 * FUN_0097a110(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00977600(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0097d090 @ 0x0097d090 (SporeApp(V2).c:882561) [vcall_this]
void FUN_0097d090(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f680,0);
  return;
}

// FUN_0097d160 @ 0x0097d160 (SporeApp(V2).c:882597)
void FUN_0097d160(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x14) = param_1;
  return;
}

// FUN_0097d200 @ 0x0097d200 (SporeApp(V2).c:882606) [vcall_this]
void FUN_0097d200(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_01442ffc;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_0097d950 @ 0x0097d950 (SporeApp(V2).c:882839) [vcall_this]
undefined4 * FUN_0097d950(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_014430e8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014430d0;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_01443088;
  if (*(int **)((int)this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x24) + 4))((void *)(*(int *)((int)this + 0x24)));
  }
  *(undefined ***)((int)this + 0xc) = &PTR_purecall_013eb938;
  *(undefined ***)((int)this + 4) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0097d9e0 @ 0x0097d9e0 (SporeApp(V2).c:882859) [vcall_this]
void FUN_0097d9e0(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f758,0);
  return;
}

// FUN_0097db90 @ 0x0097db90 (SporeApp(V2).c:882908) [frame]
void FUN_0097db90(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = (float)*(int *)((int)this + 0x210);
  local_8 = (float)*(int *)((int)this + 0x214);
  local_4 = 0;
  FUN_0095e890(param_1,&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0097dbd0 @ 0x0097dbd0 (SporeApp(V2).c:882924) [vcall_this]
void FUN_0097dbd0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_014431a0;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_0097dc30 @ 0x0097dc30 (SporeApp(V2).c:882939)
void FUN_0097dc30(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar4 = FUN_00a21e40(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar5 * 4) = puVar1[4];
        puVar1[4] = puVar4[uVar2 % param_1];
        puVar4[uVar2 % param_1] = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar3 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar3 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar3) &&
       (puVar3 < *(undefined4 **)((int)this + 0x28))) {
      *puVar3 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar3;
      *(undefined4 **)((int)this + 4) = puVar4;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    FUN_00f47380((int)puVar3);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_0097dcd0 @ 0x0097dcd0 (SporeApp(V2).c:882982) [ci_lift, regvars]
void * FUN_0097dcd0_ghidra(void *this, uint param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x500,0x14,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x500;
  *(undefined4 *)((int)this + 0x2c) = 0x14;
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
  puVar2 = FUN_00a21e40(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_0097dd80 @ 0x0097dd80 (SporeApp(V2).c:883017) [vcall_this]
undefined4 * FUN_0097dd80(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)((int)this + 0x1c);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"EASTL",0);
  }
  else {
    *(undefined4 *)((int)this + 0x1c) = *puVar2;
  }
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
    puVar2[1] = param_1[1];
    puVar2[2] = param_1[2];
    puVar1 = (undefined4 *)param_1[3];
    puVar2[3] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar2[4] = 0;
  return puVar2;
}

// FUN_0097df70 @ 0x0097df70 (SporeApp(V2).c:883046) [frame]
void FUN_0097df70(void *this, undefined4 *param_1, uint *param_2)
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
      puVar5 = FUN_0097dd80(this,param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        FUN_0097dc30(this,local_4);
      }
      iVar1 = uVar6 * 4;
      puVar5[4] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if (uVar2 == *puVar3) break;
    puVar3 = (uint *)puVar3[4];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar5;
  return;
}
#undef local_8
#undef local_4

// FUN_0097e030 @ 0x0097e030 (SporeApp(V2).c:883092) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_0097e030_ghidra(void *this, int param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + uVar3 * 4);
      while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar2[4];
        if ((int *)puVar2[3] != (int *)0x0) {
          (**(code **)(*(int *)puVar2[3] + 4))();
        }
        if (puVar2 != *(undefined4 **)((int)this + 0x30)) {
          if ((puVar2 < *(undefined4 **)((int)this + 0x24)) ||
             (*(undefined4 **)((int)this + 0x28) <= puVar2)) {
            FUN_00f47380((int)puVar2);
          }
          else {
            *puVar2 = *(undefined4 *)((int)this + 0x1c);
            *(undefined4 **)((int)this + 0x1c) = puVar2;
          }
        }
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0097e0b0 @ 0x0097e0b0 (SporeApp(V2).c:883128) [frame, vcall_this]
int FUN_0097e0b0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00db4780(this,&local_1c,param_1);
  if (local_1c != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_1c + 4;
  }
  local_10 = *param_1;
  local_c = local_1c;
  local_8 = local_18;
  local_4 = (int *)0x0;
  FUN_0097df70(this,&local_1c,&local_10);
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))((void *)(local_4));
  }
  return local_1c + 4;
}
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0097e2b0 @ 0x0097e2b0 (SporeApp(V2).c:883233) [ci_lift, frame]
void * FUN_0097e2b0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x138,0x500,0x14,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0x638;
  local_8 = 0x14;
  local_10 = (int)param_1 + 0x138;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_0097dcd0(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_0097dc30(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0097e420 @ 0x0097e420 (SporeApp(V2).c:883303)
undefined4 * FUN_0097e420(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0097e1f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0097e5a0 @ 0x0097e5a0 (SporeApp(V2).c:883327)
undefined4 * FUN_0097e5a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_014434c0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014434a8;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_0144346c;
  *(undefined ***)((int)this + 0x60) = &PTR_purecall_013eb938;
  FUN_00980420(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0097e5e0 @ 0x0097e5e0 (SporeApp(V2).c:883343) [frame]
// upstream: UTFWin::BiStateEffect::func88h (vtable_names.txt)
void UTFWin_BiStateEffect_func88h(void *this, undefined4 param_1, void *param_2, double param_3_)
{
  GHIDRA_FRAME(0x10);
  float param_3 = (float)param_3_;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = (*(float *)((int)this + 100) - 1.0) * param_3 + 1.0;
  if (0.03 <= ABS(local_c)) {
    if (ABS(1.0 - local_c) < 0.03) {
      local_c = 1.0;
    }
  }
  else {
    local_c = 0.03;
  }
  local_4 = 0x3f800000;
  local_8 = local_c;
  EA_UTFWin_Transform_Scale(param_2,&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0097e660 @ 0x0097e660 (SporeApp(V2).c:883367) [vcall_this]
void FUN_0097e660(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_0144354c;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_0097e7d0 @ 0x0097e7d0 (SporeApp(V2).c:883409) [vcall_this]
void FUN_0097e7d0(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f804,0);
  return;
}

// FUN_0097e850 @ 0x0097e850 (SporeApp(V2).c:883421)
int FUN_0097e850(int param_1)
{
  return param_1 + 0x10;
}

// FUN_0097e8a0 @ 0x0097e8a0 (SporeApp(V2).c:883429) [frame, vcall_this]
void FUN_0097e8a0(void *this, int *param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar2 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
  uStack_10 = *puVar3;
  uStack_c = puVar3[1];
  uStack_8 = puVar3[2];
  uStack_4 = puVar3[3];
  (**(code **)(*(int *)((int)this + 0xc) + 0x14))((void *)((int)this + 0xc), &uStack_10,param_2);
  fVar1 = *param_2;
  if (param_2[2] <= fVar1 && fVar1 != param_2[2]) {
    param_2[2] = fVar1;
  }
  fVar1 = param_2[1];
  if (param_2[3] <= fVar1 && fVar1 != param_2[3]) {
    param_2[3] = fVar1;
  }
  return;
}
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_0097ea20 @ 0x0097ea20 (SporeApp(V2).c:883460) [vcall_this]
void FUN_0097ea20(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_01443650;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_0097eb60 @ 0x0097eb60 (SporeApp(V2).c:883475) [vcall_this]
void FUN_0097eb60(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_01443670;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_0097ec60 @ 0x0097ec60 (SporeApp(V2).c:883490) [vcall_this]
void FUN_0097ec60(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f82c,0);
  return;
}

// GetBounds_c0a220 @ 0x0097eeb0 (SporeApp(V2).c:883513)
float10 GetBounds_c0a220(int param_1)
{
  return (float10)*(float *)(param_1 + 0x34);
}

// FUN_0097ef00 @ 0x0097ef00 (SporeApp(V2).c:883521)
float10 FUN_0097ef00(int param_1)
{
  return (float10)*(float *)(param_1 + 8);
}

// FUN_0097efa0 @ 0x0097efa0 (SporeApp(V2).c:883544) [vcall_this]
void FUN_0097efa0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x98);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x98) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(undefined1 *)((int)this + -0x128) = 1;
  return;
}

// FUN_0097f130 @ 0x0097f130 (SporeApp(V2).c:883565) [frame, vcall_this]
void FUN_0097f130(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  float fVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
#define puStack_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define auStack_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  piVar1 = (int *)(param_1 + -0x20c);
  (**(code **)(*(int *)(param_1 + -0x20c) + 0x8c))((void *)(param_1 + -0x20c));
  puVar8 = auStack_10;
  (**(code **)(*piVar1 + 0x98))((void *)(piVar1), puVar8,auStack_c);
  puVar11 = auStack_10;
  (**(code **)(*piVar1 + 0x9c))((void *)(piVar1), puVar11,auStack_c);
  fVar6 = *(float *)(param_1 + 0x134) * 2.0;
  puVar7 = *(undefined1 **)(param_1 + 0x164);
  if (fVar6 + ghidra_p2f((void *)(*(undefined1 **)(param_1 + 0x164))) < ghidra_p2f((void *)(puStack_20))) {
    puVar7 = puStack_20;
  }
  fVar9 = *(float *)(param_1 + 0x168);
  if (fVar6 + *(float *)(param_1 + 0x168) < fStack_1c) {
    fVar9 = fStack_1c;
  }
  if (*(int **)(param_1 + 0x1c0) != (int *)0x0) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x1c0) + 0x10))((void *)(*(int *)(param_1 + 0x1c0)));
    uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    if ((uVar3 & 1) != 0) {
      uVar10 = 0;
      (**(code **)(**(int **)(param_1 + 0x1c0) + 0x1c))((void *)(*(int *)(param_1 + 0x1c0)), 0);
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x1c0) + 0x10))((void *)(*(int *)(param_1 + 0x1c0)));
      pfVar4 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x1c0) + 0x10))
                                ((void *)(*(int *)(param_1 + 0x1c0)), uVar10,puVar11,pfVar4[2] - *pfVar4);
      iVar5 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      fVar6 = *(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4);
      if (ghidra_p2f((void *)(puVar7)) < ghidra_p2f((void *)(puVar8))) {
        do {
          if (ghidra_p2f((void *)(puVar8)) <= fVar6 * 4.0) break;
          puVar11 = puStack_18;
          if ((ghidra_p2f((void *)(puVar8)) <= ghidra_p2f((void *)(puStack_18))) &&
             (puVar11 = (undefined1 *)ghidra_f2p((ghidra_p2f((void *)(puVar8)) - 10.0)), ghidra_p2f((void *)(puVar8)) - 10.0 < ghidra_p2f((void *)(puVar7))))
          {
            puVar11 = puVar7;
          }
          puVar8 = puVar11;
          piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x1c0) + 0x10))((void *)(*(int *)(param_1 + 0x1c0)));
          (**(code **)(*piVar2 + 0x68))((void *)(piVar2), puVar8,fVar6);
          (**(code **)(**(int **)(param_1 + 0x1c0) + 0x1c))((void *)(*(int *)(param_1 + 0x1c0)), 1);
          piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x1c0) + 0x10))((void *)(*(int *)(param_1 + 0x1c0)));
          iVar5 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
          fVar6 = *(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4);
        } while (ghidra_p2f((void *)(puVar7)) < ghidra_p2f((void *)(puVar8)));
      }
      fVar9 = *(float *)(param_1 + 0x134) + fVar6 + fVar9;
      if (ghidra_p2f((void *)(puVar7)) < ghidra_p2f((void *)(puVar8))) {
        puVar7 = puVar8;
      }
    }
  }
  fVar6 = *(float *)(param_1 + 0x134) * 2.0;
  (**(code **)(*piVar1 + 0x94))((void *)(piVar1), fVar6 + ghidra_p2f((void *)(puVar7)),fVar6 + fVar9);
  return;
}
#undef puStack_20
#undef fStack_1c
#undef puStack_18
#undef auStack_10
#undef auStack_c

// FUN_0097feb0 @ 0x0097feb0 (SporeApp(V2).c:883997)
undefined4 * FUN_0097feb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0097fb60(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_009800c0 @ 0x009800c0 (SporeApp(V2).c:884031) [vcall_this]
void FUN_009800c0(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f990,0);
  return;
}

// FUN_009800e0 @ 0x009800e0 (SporeApp(V2).c:884043) [vcall_this]
int FUN_009800e0(int *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 2;
  *piVar1 = *piVar1 + -1;
  iVar2 = param_1[2];
  if (*piVar1 == 0) {
    (**(code **)(*param_1 + 8))((void *)(param_1), 1);
  }
  return iVar2;
}

// FUN_00980210 @ 0x00980210 (SporeApp(V2).c:884060)
undefined4 * FUN_00980210(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_01443d80;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01443d64;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_01443d28;
  *(undefined ***)((int)this + 0x60) = &PTR_purecall_013eb938;
  FUN_00980420(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// EA_UTFWinControls_Navigator_DoMessage @ 0x00980360 (SporeApp(V2).c:884119) [ci_lift, code_label, vcall_this, vcall_unknown_this]
uint EA_UTFWinControls_Navigator_DoMessage_ghidra(void *this, int *param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)(*(int *)(param_2 + 8) + -1);
  if ((piVar2 == (int *)0x0) &&
     (piVar2 = *(int **)(param_2 + 0x10), piVar2 == *(int **)((int)this + 0x10))) {
    piVar2 = (int *)(**(code **)(*param_1 + 0x14))((void *)(param_1));
    piVar2 = (int *)(**(code **)(*piVar2 + 0x48))((void *)(piVar2), 0);
    iVar1 = *(int *)((int)this + 0x14);
    if (iVar1 == 1) {
      if (piVar2 != param_1) return (uint)piVar2 & 0xffffff00;
    }
    else if (iVar1 == 2) {
      if (piVar2 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
        if (piVar2 != param_1) {
          return (uint)piVar2 & 0xffffff00;
        }
      }
    }
    else if ((iVar1 == 3) && (piVar2 == param_1)) {
      return (uint)piVar2 & 0xffffff00;
    }
    iVar1 = *(int *)this;
    uVar3 = (**(code **)(*param_1 + 0x14))((void *)(param_1), 0);
    piVar2 = (int *)(**(code **)(iVar1 + 0x80))(uVar3);
  }
  return (uint)piVar2 & 0xffffff00;
}

// FUN_009803f0 @ 0x009803f0 (SporeApp(V2).c:884156) [vcall_this]
void FUN_009803f0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_01443f08;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}
