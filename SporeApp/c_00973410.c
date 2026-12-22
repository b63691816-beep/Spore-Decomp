/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// EA_UTFWinControls_WinGrid_SetScrollBarDrawableVertical @ 0x00973410 (SporeApp(V2).c:877297) [regvars, vcall_this]
undefined4 EA_UTFWinControls_WinGrid_SetScrollBarDrawableVertical(void *this, int *param_1)
{
  int *piVar1;
  undefined4 in_EAX;
  undefined4 uVar2;
  
  piVar1 = *(int **)((int)this + 0x1f8);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      in_EAX = (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x1f8) = param_1;
    if (piVar1 != (int *)0x0) {
      in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)((int)this + 0x1f0);
  if (piVar1 != (int *)0x0) {
    if (*(int **)((int)this + 0x1f8) != (int *)0x0) {
      uVar2 = (**(code **)(**(int **)((int)this + 0x1f8) + 0xc))((void *)(*(int *)((int)this + 0x1f8)), 0x6ec581fd);
      uVar2 = (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), uVar2);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    in_EAX = (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00973490 @ 0x00973490 (SporeApp(V2).c:877328) [ci_lift, regvars, vcall_this, vcall_this_var, vcall_unknown_this]
undefined4 FUN_00973490_ghidra(void *this, int param_1_, int param_2_)
{
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  int *piVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  int *in_EAX;
  int *piVar5;
  undefined4 uVar6;
  
  cVar4 = '\0';
  if (((param_1 != '\0') && ((*(byte *)((int)this + 0x210) & 4) != 0)) &&
     (piVar1 = (int *)((int)this + 0x3f8), *(int *)((int)this + 0x3f8) == 0)) {
    piVar5 = EA_UTFWinControls_WinScrollbar_CreateDefault(2);
    in_EAX = FUN_00b5f950(piVar1,piVar5);
    if ((int *)*piVar1 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
      (**(code **)(*piVar5 + 0x50))((void *)(piVar5), 0x1a7c4511);
      piVar5 = (int *)(**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 0x200,1);
      if (*(int *)((int)this + 0x400) != 0) {
        iVar2 = *(int *)*piVar1;
        uVar6 = FUN_00972db0((int *)((int)this + 0x400));
        (**(code **)(iVar2 + 0x5c))(uVar6);
      }
      iVar2 = *(int *)((int)this + 4);
      uVar6 = (**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
      in_EAX = (int *)(**(code **)(iVar2 + 0xd8))(uVar6);
      cVar4 = (char)in_EAX;
    }
  }
  if (((param_2 != '\0') && ((*(byte *)((int)this + 0x210) & 2) != 0)) &&
     (piVar1 = (int *)((int)this + 0x3fc), *(int *)((int)this + 0x3fc) == 0)) {
    piVar5 = EA_UTFWinControls_WinScrollbar_CreateDefault(1);
    in_EAX = FUN_00b5f950(piVar1,piVar5);
    if ((int *)*piVar1 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
      (**(code **)(*piVar5 + 0x50))((void *)(piVar5), 0x1a7c4510);
      piVar5 = (int *)(**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 0x200,1);
      if (*(int *)((int)this + 0x404) != 0) {
        iVar2 = *(int *)*piVar1;
        uVar6 = FUN_00972db0((int *)((int)this + 0x404));
        (**(code **)(iVar2 + 0x5c))(uVar6);
      }
      iVar2 = *(int *)((int)this + 4);
      uVar6 = (**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
      in_EAX = (int *)(**(code **)(iVar2 + 0xd8))(uVar6);
      cVar4 = (char)in_EAX;
    }
  }
  if (cVar4 != '\0') {
    pcVar3 = *(code **)(*(int *)((int)this + 4) + 0x7c);
    *(undefined1 *)((int)this + 0x214) = 1;
    in_EAX = (int *)(*pcVar3)((void *)((int)this + 4), 8,1);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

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

// FUN_009741c0 @ 0x009741c0 (SporeApp(V2).c:878046) [ci_lift, code_label, frame, regvars, vcall_this, vcall_this_var]
uint FUN_009741c0_ghidra(void *this, int param_1, undefined4 param_2, uint param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00974305();
  uint uVar1;
  uint in_EAX;
  undefined4 uVar2;
  code *pcVar3;
  int iVar4;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 != 0) {
switchD_009741f6_caseD_29: ;
    return in_EAX & 0xffffff00;
  }
  in_EAX = param_3 >> 2 & 0xffffff01;
  switch(param_2) {
  case 0x21: ;
    if ((char)in_EAX != '\0') {
      uVar2 = FUN_00970f80((int)this);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    uVar2 = FUN_00970f30((int)this);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0x22: ;
    if ((char)in_EAX != '\0') {
      uVar2 = FUN_00970fb0((int)this);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    uVar2 = FUN_00970f60((int)this);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0x23: ;
    break;
  case 0x24: ;
    uVar2 = (**(code **)(*(int *)((int)this + 0x20c) + 0x90))((void *)((int)this + 0x20c), 0,0);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0x25: ;
  case 0x26: ;
  case 0x27: ;
  case 0x28: ;
    uVar2 = FUN_00972e90(this,(char)param_2);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  default: ;
    goto switchD_009741f6_caseD_29;
  case 0x2d: ;
    uVar1 = *(uint *)((int)this + 0x210);
    if ((char)uVar1 < '\0') {
      *(uint *)((int)this + 0x210) = uVar1 & 0xffffff7f;
      return CONCAT31((int3)((uVar1 & 0xffffff7f) >> 8),1);
    }
    *(uint *)((int)this + 0x210) = uVar1 | 0x80;
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  if (((*(uint *)((int)this + 0x210) & 0x10000) == 0) ||
     ((*(uint *)((int)this + 0x210) & 0x8000) == 0)) {
    (**(code **)(*(int *)((int)this + 0x20c) + 0xc4))((void *)((int)this + 0x20c), &local_10);
  }
  if ((*(uint *)((int)this + 0x210) & 0x8000) == 0) {
    pcVar3 = *(code **)(*(int *)((int)this + 0x20c) + 0x88);
    iVar4 = local_8;
  }
  else {
    iVar4 = *(int *)((int)this + 0x264);
    if ((iVar4 == -1) || (iVar4 == 0)) goto LAB_00974305;
    iVar4 = iVar4 + -1;
    pcVar3 = *(code **)(*(int *)((int)this + 0x20c) + 0x88);
  }
  (*pcVar3)((void *)((int)this + 0x20c), iVar4);
LAB_00974305: ;
  if ((*(uint *)((int)this + 0x210) & 0x10000) == 0) {
    uVar2 = (**(code **)(*(int *)((int)this + 0x20c) + 0x8c))((void *)((int)this + 0x20c), local_4);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  iVar4 = *(int *)((int)this + 0x268);
  if ((iVar4 != -1) && (iVar4 != 0)) {
    iVar4 = (**(code **)(*(int *)((int)this + 0x20c) + 0x8c))((void *)((int)this + 0x20c), iVar4 + -1);
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00974460 @ 0x00974460 (SporeApp(V2).c:878134) [code_label, regvars, vcall_this]
uint FUN_00974460(void *this, undefined4 param_1, undefined4 param_2)
{
  char cVar1;
  int *in_EAX;
  int iVar2;
  
  if (*(int *)((int)this + 0xa4) < 1) {
    return (uint)in_EAX & 0xffffff00;
  }
  cVar1 = (**(code **)(*(int *)this + 0xb0))((void *)(this), param_1,param_2);
  if (cVar1 != '\0') {
    in_EAX = *(int **)((int)this + 0xa8);
    iVar2 = 0;
    if (in_EAX != (int *)((int)this + 0xa8)) {
      do {
        in_EAX = (int *)*in_EAX;
        iVar2 = iVar2 + 1;
      } while (in_EAX != (int *)((int)this + 0xa8));
      if (iVar2 == 1) return (uint)in_EAX & 0xffffff00;
    }
  }
  (**(code **)(*(int *)this + 0xb4))((void *)(this));
  (**(code **)(*(int *)this + 0xac))((void *)(this), param_1,param_2,1);
  (**(code **)(*(int *)((int)this + -0x208) + 0x90))((void *)((int)this + -0x208));
  *(undefined4 *)((int)this + 400) = 0;
  *(undefined4 *)((int)this + 0x194) = 0xffffffff;
  *(undefined4 *)((int)this + 0x198) = 0xffffffff;
  return 1;
}

// FUN_009745b0 @ 0x009745b0 (SporeApp(V2).c:878168) [frame]
bool FUN_009745b0(void *this, int param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  undefined4 uVar1;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_4 = (undefined4 *)0x0;
  uVar1 = FUN_00973a90((void *)((int)this + 0x114),param_1,param_2,(int *)&local_4);
  if ((char)uVar1 != '\0') {
    *param_3 = *(undefined4 *)*local_4;
  }
  return local_4 != (undefined4 *)0x0;
}
#undef local_4

// FUN_00974a60 @ 0x00974a60 (SporeApp(V2).c:878348) [frame, vcall_this]
void FUN_00974a60(void *this, undefined4 param_1, undefined4 param_2, int *param_3)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int *piVar2;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = param_3;
  if (param_3 != (int *)0x0) {
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    local_18 = param_2;
    local_1c = 1;
    local_14 = param_1;
    local_10 = param_3;
    sym_1_find_114970((void *)((int)this + 0x380),(int *)&param_3,(int)&local_1c);
    piVar2 = param_3;
    if (param_3 != (int *)((int)this + 900)) {
      *(int *)((int)this + 0x394) = *(int *)((int)this + 0x394) + -1;
      eastl_RBTreeIncrement(param_3);
      RBTreeErase(piVar2,(int *)((int)this + 900));
      FUN_00f47380((int)piVar2);
      (**(code **)(*(int *)((int)this + 4) + 0xe0))((void *)((int)this + 4), piVar1);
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

// FUN_00974b00 @ 0x00974b00 (SporeApp(V2).c:878385) [ci_lift]
void FUN_00974b00_ghidra(void *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  piVar5 = *(int **)((int)param_1 + 0x388);
  if (piVar5 != (int *)((int)param_1 + 900)) {
    do {
      if (piVar5[4] == 1) {
        puVar1 = (undefined4 *)((int)param_1 + 0x324);
        puVar7 = *(undefined4 **)((int)param_1 + 0x32c);
        puVar6 = puVar1;
        while (puVar4 = puVar7, puVar4 != (undefined4 *)0x0) {
          if ((int)puVar4[4] < piVar5[6]) {
            puVar7 = (undefined4 *)*puVar4;
          }
          else {
            puVar7 = (undefined4 *)puVar4[1];
            puVar6 = puVar4;
          }
        }
        if ((puVar6 == puVar1) || (piVar5[6] < (int)puVar6[4])) {
          puVar6 = puVar1;
        }
        if (puVar6 != puVar1) {
          puVar1 = puVar6 + 7;
          puVar4 = (undefined4 *)puVar6[9];
          puVar7 = puVar1;
          while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
            if ((int)puVar3[4] < piVar5[5]) {
              puVar4 = (undefined4 *)*puVar3;
            }
            else {
              puVar4 = (undefined4 *)puVar3[1];
              puVar7 = puVar3;
            }
          }
          if ((puVar7 == puVar1) || (piVar5[5] < (int)puVar7[4])) {
            puVar7 = puVar1;
          }
          if (((puVar7 != puVar6 + 7) && (iVar2 = puVar7[6], iVar2 != 0)) &&
             (*(int **)(iVar2 + 0xc) != (int *)0x0)) {
            FUN_009720a0(param_1,*(int *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),
                         *(int **)(iVar2 + 0xc));
          }
        }
      }
      piVar5 = eastl_RBTreeIncrement(piVar5);
    } while (piVar5 != (int *)((int)param_1 + 900));
  }
  return;
}

// FUN_00974d80 @ 0x00974d80 (SporeApp(V2).c:878446) [ci_lift, frame, regvars, vcall_this, vcall_this_var, vcall_unknown_this]
undefined4 FUN_00974d80_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int in_EAX;
  undefined4 uVar4;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if ((*(uint *)((int)param_1 + 0x210) & 4) == 0) {
    if (*(int **)((int)param_1 + 0x3f8) != (int *)0x0) {
      iVar1 = *(int *)((int)param_1 + 4);
      uVar4 = (**(code **)(**(int **)((int)param_1 + 0x3f8) + 0x10))((void *)(*(int *)((int)param_1 + 0x3f8)));
      (**(code **)(iVar1 + 0xe0))(uVar4);
      piVar2 = *(int **)((int)param_1 + 0x3f8);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x3f8) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      pcVar3 = *(code **)(*(int *)((int)param_1 + 4) + 0x7c);
      *(undefined1 *)((int)param_1 + 0x214) = 1;
      in_EAX = (*pcVar3)((void *)((int)param_1 + 4), 8,1);
    }
  }
  else {
    in_EAX = *(int *)((int)param_1 + 0x268);
    if (((in_EAX != -1) && (in_EAX != 0)) || ((*(uint *)((int)param_1 + 0x2c) & 0x10000) == 0)) {
      if ((*(uint *)((int)param_1 + 0x210) & 0x10000) == 0) {
        local_10 = 0;
        local_c = 0;
        local_8 = 0;
        local_4 = 0;
        (**(code **)(*(int *)((int)param_1 + 0x20c) + 0xc4))((void *)((int)param_1 + 0x20c), &local_10);
        in_EAX = local_4 + 1;
      }
      if ((float)in_EAX < *(float *)((int)param_1 + 0x260) ||
          (float)in_EAX == *(float *)((int)param_1 + 0x260)) {
        if (*(int *)((int)param_1 + 0x3f8) != 0) {
          in_EAX = FUN_00972600(param_1,'\x01','\0');
        }
        goto LAB_00974e6a;
      }
    }
    if (*(int *)((int)param_1 + 0x3f8) == 0) {
      in_EAX = FUN_00973490(param_1,'\x01','\0');
    }
  }
LAB_00974e6a: ;
  if ((*(uint *)((int)param_1 + 0x210) & 2) == 0) {
    if (*(int **)((int)param_1 + 0x3fc) != (int *)0x0) {
      iVar1 = *(int *)((int)param_1 + 4);
      uVar4 = (**(code **)(**(int **)((int)param_1 + 0x3fc) + 0x10))((void *)(*(int *)((int)param_1 + 0x3fc)));
      (**(code **)(iVar1 + 0xe0))(uVar4);
      piVar2 = *(int **)((int)param_1 + 0x3fc);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x3fc) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      pcVar3 = *(code **)(*(int *)((int)param_1 + 4) + 0x7c);
      *(undefined1 *)((int)param_1 + 0x214) = 1;
      in_EAX = (*pcVar3)((void *)((int)param_1 + 4), 8,1);
    }
  }
  else {
    in_EAX = *(int *)((int)param_1 + 0x268);
    if (((in_EAX != -1) && (in_EAX != 0)) || ((*(uint *)((int)param_1 + 0x2c) & 0x10000) == 0)) {
      in_EAX = *(int *)((int)param_1 + 0x264);
      if ((*(uint *)((int)param_1 + 0x210) & 0x10000) == 0) {
        local_10 = 0;
        local_c = 0;
        local_8 = 0;
        local_4 = 0;
        (**(code **)(*(int *)((int)param_1 + 0x20c) + 0xc4))((void *)((int)param_1 + 0x20c), &local_10);
        in_EAX = local_8 + 1;
      }
      if ((float)in_EAX < *(float *)((int)param_1 + 0x25c) ||
          (float)in_EAX == *(float *)((int)param_1 + 0x25c)) {
        if (*(int **)((int)param_1 + 0x3fc) != (int *)0x0) {
          iVar1 = *(int *)((int)param_1 + 4);
          uVar4 = (**(code **)(**(int **)((int)param_1 + 0x3fc) + 0x10))((void *)(*(int *)((int)param_1 + 0x3fc)));
          (**(code **)(iVar1 + 0xe0))(uVar4);
          piVar2 = *(int **)((int)param_1 + 0x3fc);
          if (piVar2 != (int *)0x0) {
            *(undefined4 *)((int)param_1 + 0x3fc) = 0;
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
          pcVar3 = *(code **)(*(int *)((int)param_1 + 4) + 0x7c);
          *(undefined1 *)((int)param_1 + 0x214) = 1;
          in_EAX = (*pcVar3)((void *)((int)param_1 + 4), 8,1);
        }
        goto LAB_00974f95;
      }
    }
    if (*(int *)((int)param_1 + 0x3fc) == 0) {
      in_EAX = FUN_00973490(param_1,'\0','\x01');
    }
  }
LAB_00974f95: ;
  if ((*(int *)((int)param_1 + 0x3f8) != 0) || (*(int *)((int)param_1 + 0x3fc) != 0)) {
    FUN_009726c0((int)param_1);
    in_EAX = FUN_00972910((int)param_1);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00974fc0 @ 0x00974fc0 (SporeApp(V2).c:878557) [ci_lift, frame, vcall_this, vcall_unknown_this]
float10 FUN_00974fc0_ghidra(int param_1, int param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x38);
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  void *this;
  undefined4 *puVar4;
  int iVar5;
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FARR(undefined4, [9], 0x30)
#define cStack_c GHIDRA_FVAR(char, 0xc)
  
  local_34 = *(float *)(param_1 + 0x270);
  piVar3 = param_4;
  if ((param_4 != (int *)0x0) ||
     ((uVar2 = FUN_00973a90((void *)(param_1 + 800),param_2,param_3,(int *)&param_4),
      (char)uVar2 != '\0' && (piVar3 = (int *)*param_4, piVar3 != (int *)0x0)))) {
    iVar5 = *piVar3;
    if (iVar5 == 1) {
      if ((int *)piVar3[3] != (int *)0x0) {
        iVar5 = (**(code **)(*(int *)piVar3[3] + 0x38))();
        local_34 = *(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4);
      }
    }
    else if (iVar5 == 2) {
      piVar3 = (int *)piVar3[3];
      if ((piVar3 != (int *)0x0) && ((piVar3[1] - *piVar3 & 0xfffffffeU) != 0)) {
        EA_UTFWinControls_IWinGrid_CellFormat_CellFormat(local_30);
        cVar1 = (**(code **)(*(int *)(param_1 + 0x20c) + 0x134))((void *)(param_1 + 0x20c), param_2,param_3,local_30);
        if ((cVar1 != '\0') &&
           ((this = (void *)FUN_00885bd0('\x01'), this != (void *)0x0 &&
            (puVar4 = FUN_00894670(this,local_30[0],(undefined4 *)0x0), puVar4 != (undefined4 *)0x0)
            ))) {
          param_4 = (int *)puVar4[0x94];
          if (cStack_c == '\0') {
            puVar4[0x94] = 0;
          }
          FUN_0089cbc0(param_1 + 0x9b4);
          FUN_0089dc00((void *)(param_1 + 0x484),*piVar3,piVar3[1] - *piVar3 >> 1,0.0,0.0,10000.0,
                       10000.0,puVar4,(void *)(param_1 + 0x9b4),0);
          local_34 = (float)*(int *)(param_1 + 0xa5c);
          if (*(int *)(param_1 + 0xa5c) < 0) {
            local_34 = local_34 + 4.2949673e+09;
          }
          local_34 = local_34 * (*(float *)(param_1 + 0xa54) - *(float *)(param_1 + 0xa58));
          puVar4[0x94] = param_4;
        }
      }
    }
    else if ((iVar5 == 4) && (piVar3[3] != 0)) {
      local_34 = (float)*(int *)(piVar3[3] + 0x20);
    }
  }
  return (float10)*(float *)(param_1 + 0x238) + (float10)*(float *)(param_1 + 0x230) +
         (float10)local_34;
}
#undef local_34
#undef local_30
#undef cStack_c

// FUN_00975180 @ 0x00975180 (SporeApp(V2).c:878617) [ci_lift, frame, vcall_this, vcall_unknown_this]
float10 FUN_00975180_ghidra(int param_1, int param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  void *this;
  undefined4 *puVar5;
  float *pfVar6;
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FARR(undefined4, [12], 0x30)
  
  local_34 = *(float *)(param_1 + 0x26c);
  piVar4 = param_4;
  if ((param_4 != (int *)0x0) ||
     ((uVar3 = FUN_00973a90((void *)(param_1 + 800),param_2,param_3,(int *)&param_4),
      (char)uVar3 != '\0' && (piVar4 = (int *)*param_4, piVar4 != (int *)0x0)))) {
    iVar1 = *piVar4;
    if (iVar1 == 1) {
      if ((int *)piVar4[3] != (int *)0x0) {
        pfVar6 = (float *)(**(code **)(*(int *)piVar4[3] + 0x38))();
        local_34 = pfVar6[2] - *pfVar6;
      }
    }
    else if (iVar1 == 2) {
      piVar4 = (int *)piVar4[3];
      if ((piVar4 != (int *)0x0) && ((piVar4[1] - *piVar4 & 0xfffffffeU) != 0)) {
        EA_UTFWinControls_IWinGrid_CellFormat_CellFormat(local_30);
        cVar2 = (**(code **)(*(int *)(param_1 + 0x20c) + 0x134))((void *)(param_1 + 0x20c), param_2,param_3,local_30);
        if ((cVar2 != '\0') &&
           ((this = (void *)FUN_00885bd0('\x01'), this != (void *)0x0 &&
            (puVar5 = FUN_00894670(this,local_30[0],(undefined4 *)0x0), puVar5 != (undefined4 *)0x0)
            ))) {
          FUN_0089cbc0(param_1 + 0x9b4);
          FUN_0089dc00((void *)(param_1 + 0x484),*piVar4,piVar4[1] - *piVar4 >> 1,0.0,0.0,
                       *(float *)(param_1 + 0x26c),*(float *)(param_1 + 0x270),puVar5,
                       (void *)(param_1 + 0x9b4),0);
          local_34 = *(float *)(param_1 + 0xa4c);
        }
      }
    }
    else if ((iVar1 == 4) && (piVar4[3] != 0)) {
      local_34 = (float)*(int *)(piVar4[3] + 0x1c);
    }
  }
  return (float10)*(float *)(param_1 + 0x234) + (float10)*(float *)(param_1 + 0x22c) +
         (float10)local_34;
}
#undef local_34
#undef local_30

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

// FUN_00975a80 @ 0x00975a80 (SporeApp(V2).c:878945) [ci_lift, frame, vcall_this]
undefined4 FUN_00975a80_ghidra(void *this, int param_1, int param_2, int param_3_)
{
  GHIDRA_FRAME(0x10);
  char param_3 = (char)param_3_;
  uint uVar1;
  undefined4 uVar2;
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  uVar1 = *(uint *)((int)this + 4) & 0xfffc2ba6;
  *(int *)((int)this + 0x58) = param_1;
  *(uint *)((int)this + 4) = uVar1 | 0x2ba6;
  *(undefined4 *)((int)this + 0x5c) = 0xffffffff;
  *(undefined4 *)((int)this + 0xa0) = 1;
  *(int *)((int)this + 0xa4) = param_2;
  if (param_3 != '\0') {
    uVar1 = uVar1 | 0x3ba6;
    *(uint *)((int)this + 4) = uVar1;
    return CONCAT31((int3)(uVar1 >> 8),1);
  }
  if (param_2 < 1) {
    puStack_10 = (undefined1 *)0x975b21;
    uVar2 = (**(code **)(*(int *)this + 0xb4))((void *)(this));
  }
  else {
    puStack_10 = local_4;
    uVar2 = (**(code **)(*(int *)this + 0xa4))((void *)(this), local_8);
    if ((char)uVar2 == '\0') {
      puStack_10 = (undefined1 *)0x0;
      uVar2 = FUN_00975300((void *)((int)this + 0xa8),(int *)&puStack_10);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef puStack_10
#undef local_8
#undef local_4

// FUN_00975b30 @ 0x00975b30 (SporeApp(V2).c:878983) [ci_lift, regvars, stackref, vcall_this]
undefined1 FUN_00975b30_ghidra(void *this, int param_1, int param_2)
{
  undefined4 stack0xfffffff0;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  undefined4 unaff_EBP;
  undefined1 uVar8;
  
  iVar4 = param_2;
  iVar3 = param_1;
  uVar8 = (undefined1)((uint)unaff_EBP >> 0x18);
  cVar5 = (**(code **)(*(int *)this + 0xb0))((void *)(this), param_1,param_2);
  if (cVar5 != (char)param_1) {
    piVar2 = (int *)((int)this + 0xa8);
    iVar7 = 0;
    for (piVar6 = *(int **)((int)this + 0xa8); piVar6 != piVar2; piVar6 = (int *)*piVar6) {
      iVar7 = iVar7 + 1;
    }
    if ((char)param_1 == '\0') {
      if (*(int *)((int)this + 0xa0) == 0) {
        piVar6 = (int *)*piVar2;
        do {
          if (piVar6 == piVar2) goto LAB_00975c26;
          piVar1 = piVar6 + 2;
          piVar6 = (int *)*piVar6;
        } while (iVar3 != *piVar1);
      }
      else {
        piVar6 = (int *)*piVar2;
        if (*(int *)((int)this + 0xa0) != 1) {
          for (; piVar6 != piVar2; piVar6 = (int *)*piVar6) {
            if ((iVar3 == piVar6[2]) && (iVar4 == piVar6[3])) {
              FUN_00fdc4b0(&param_1,piVar6);
              goto LAB_00975c21;
            }
          }
          goto LAB_00975c26;
        }
        do {
          if (piVar6 == piVar2) goto LAB_00975c26;
          piVar1 = piVar6 + 3;
          piVar6 = (int *)*piVar6;
        } while (iVar4 != *piVar1);
      }
      piVar2 = (int *)piVar6[1];
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      FUN_00f47380((int)piVar2);
    }
    else {
      if (*(int *)((int)this + 0xa4) <= iVar7) goto LAB_00975c26;
      FUN_00975300(piVar2,(int *)&stack0xfffffff0);
    }
LAB_00975c21: ;
    uVar8 = 1;
  }
LAB_00975c26: ;
  (**(code **)(*(int *)((int)this + -0x208) + 0x90))((void *)((int)this + -0x208));
  return uVar8;
}

// FUN_00975c50 @ 0x00975c50 (SporeApp(V2).c:879051) [ci_lift, code_label, vcall_unknown_this]
undefined4 FUN_00975c50_ghidra(void *this, int param_1, int param_2, int *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  extern uint LAB_00975cf5();
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  
  piVar5 = param_3;
  if (param_3 == (int *)0x0) {
    uVar3 = FUN_00973a90((void *)((int)this + 800),param_1,param_2,(int *)&param_3);
    if (((char)uVar3 == '\0') || (piVar5 = (int *)*param_3, piVar5 == (int *)0x0)) {
      return uVar3 & 0xffffff00;
    }
  }
  iVar1 = *piVar5;
  if (iVar1 == 1) {
    if ((int *)piVar5[3] != (int *)0x0) {
      FUN_00974a60(this,param_1,param_2,(int *)piVar5[3]);
    }
  }
  else if (iVar1 == 2) {
    piVar2 = (int *)piVar5[3];
    if (piVar2 != (int *)0x0) {
      iVar1 = *piVar2;
      if ((2 < (int)(piVar2[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
        FUN_00f47380(iVar1);
      }
      FUN_00f47380((int)piVar2);
    }
  }
  else {
    if (iVar1 != 4) goto LAB_00975cf5;
    if ((int *)piVar5[3] != (int *)0x0) {
      (**(code **)(*(int *)piVar5[3] + 4))();
    }
  }
  piVar5[3] = 0;
LAB_00975cf5: ;
  uVar4 = 0;
  if (piVar5[4] != 0) {
    uVar4 = FUN_00f47380(piVar5[4]);
    piVar5[4] = 0;
  }
  if (piVar5[5] != 0) {
    piVar5[5] = 0;
  }
  if (param_4 != '\0') {
    uVar4 = FUN_00f47380((int)piVar5);
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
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

// FUN_00975ea0 @ 0x00975ea0 (SporeApp(V2).c:879181) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00975ea0_ghidra(void *this, undefined4 param_1, undefined4 param_2, int *param_3)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffd8;
  char cVar1;
  int unaff_retaddr;
#define aiStack_20 GHIDRA_FARR(int, [2], 0x20)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (param_3 != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)((int)this + 4) + 0xd8))((void *)((int)this + 4), param_3);
    if (cVar1 != '\0') {
      uStack_10 = 0;
      uStack_c = 0;
      uStack_8 = 0;
      aiStack_20[0] = 1;
      uStack_18 = param_1;
      piStack_14 = param_3;
      FUN_009753f0((void *)((int)this + 0x380),(undefined4 *)&stack0xffffffd8,aiStack_20);
      FUN_009720a0(this,unaff_retaddr,param_1,param_3);
    }
  }
  return;
}
#undef aiStack_20
#undef uStack_18
#undef piStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8

// FUN_00975f30 @ 0x00975f30 (SporeApp(V2).c:879211) [ci_lift, regvars, stackref, vcall_this_var]
undefined4 FUN_00975f30_ghidra(void *this, undefined4 param_1)
{
  undefined4 stack0x00000000;
  code *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  pcVar1 = *(code **)(*(int *)this + 0xcc);
  *(undefined4 *)((int)this + 0x9c) = 1;
  uVar2 = (*pcVar1)((void *)(this), param_1);
  if ((char)uVar2 != '\0') {
    puVar3 = (undefined4 *)sym_0_operator_0f4250((void *)((int)this + 0x1c8),(uint *)&stack0x00000000);
    *puVar3 = param_1;
    return CONCAT31((int3)((uint)puVar3 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

// FUN_00975fa0 @ 0x00975fa0 (SporeApp(V2).c:879231) [ci_lift, regvars, stackref, vcall_this_var]
undefined4 FUN_00975fa0_ghidra(void *this, undefined4 param_1)
{
  undefined4 stack0x00000000;
  code *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  pcVar1 = *(code **)(*(int *)this + 0xd0);
  *(undefined4 *)((int)this + 0x9c) = 1;
  uVar2 = (*pcVar1)((void *)(this), param_1);
  if ((char)uVar2 != '\0') {
    puVar3 = (undefined4 *)sym_0_operator_0f4250((void *)((int)this + 0x1a8),(uint *)&stack0x00000000);
    *puVar3 = param_1;
    return CONCAT31((int3)((uint)puVar3 >> 8),1);
  }
  return uVar2 & 0xffffff00;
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

// FUN_00976c60 @ 0x00976c60 (SporeApp(V2).c:879796) [code_label, frame, vcall_this, vcall_this_var]
undefined4 FUN_00976c60(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00976cf9();
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  undefined4 uVar5;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = (int *)0x0;
  uVar5 = FUN_00973a90((void *)((int)this + 0x114),param_1,(int)param_2,(int *)&local_4);
  piVar4 = local_4;
  if ((((char)uVar5 != '\0') && (local_4 != (int *)0x0)) &&
     (piVar1 = *(int **)(*local_4 + 0x10), piVar1 != (int *)0x0)) {
    iVar2 = *piVar1;
    FUN_00f47380((int)piVar1);
    *(undefined4 *)(*piVar4 + 0x10) = 0;
    if (*(int *)(*piVar4 + 0xc) == 0) {
      FUN_009768e0((void *)((int)this + 0x114),param_1,param_2,(int *)0x0);
    }
    else if (iVar2 == 0) goto LAB_00976cf9;
    pcVar3 = *(code **)(*(int *)((int)this + -0x208) + 0x7c);
    *(undefined1 *)((int)this + 8) = 1;
    (*pcVar3)((void *)((int)this + -0x208), 8,1);
  }
LAB_00976cf9: ;
  uVar5 = (**(code **)(*(int *)((int)this + -0x208) + 0x90))((void *)((int)this + -0x208));
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef local_4

// FUN_00976d20 @ 0x00976d20 (SporeApp(V2).c:879829)
undefined4 FUN_00976d20(void *param_1)
{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  lVar1 = (ulonglong)*(uint *)((int)param_1 + 0x33c) * 0xc;
  iVar2 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,"UTFWin/Grid",0);
  if (iVar2 != 0) {
    iVar3 = FUN_00973b90((void *)((int)param_1 + 800),0,0x7fffffff,0,0x7fffffff,iVar2);
    if (0 < iVar3) {
      piVar4 = (int *)(iVar2 + 4);
      do {
        FUN_00975c50(param_1,piVar4[-1],*piVar4,(int *)piVar4[1],'\x01');
        piVar4 = piVar4 + 3;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    FUN_00f47380(iVar2);
  }
  FUN_00976450(*(undefined4 **)((int)param_1 + 0x32c));
  iVar2 = (int)param_1 + 0x324;
  *(int *)((int)param_1 + 0x328) = iVar2;
  *(undefined4 *)((int)param_1 + 0x32c) = 0;
  *(undefined4 *)((int)param_1 + 0x334) = 0;
  *(undefined4 *)((int)param_1 + 0x33c) = 0;
  *(undefined1 *)((int)param_1 + 0x330) = 0;
  *(int *)iVar2 = iVar2;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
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

// FUN_009770e0 @ 0x009770e0 (SporeApp(V2).c:880014) [vcall_this]
undefined4 * FUN_009770e0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00962a10(param_1);
  param_1[0x83] = &PTR_purecall_01442998;
  *param_1 = &PTR_thunk_FUN_0095f990_01442f00;
  param_1[1] = &PTR_LAB_01442de0;
  param_1[0x83] = &PTR_LAB_01442bc0;
  param_1[0x84] = 0x19be6;
  *(undefined1 *)(param_1 + 0x85) = 1;
  param_1[0x86] = 0;
  param_1[0x87] = 0x40a00000;
  param_1[0x88] = 0x40a00000;
  param_1[0x89] = 0x40a00000;
  param_1[0x8a] = 0x40a00000;
  param_1[0x8b] = 0x3f800000;
  param_1[0x8c] = 0x3f800000;
  param_1[0x8d] = 0x3f800000;
  param_1[0x8e] = 0x3f800000;
  param_1[0x90] = 0x42a00000;
  param_1[0x8f] = 0x41a00000;
  param_1[0x91] = 0x3f800000;
  param_1[0x92] = 0x3f800000;
  param_1[0x93] = 0x3f800000;
  param_1[0x94] = 0x3f800000;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0x3f800000;
  param_1[0x98] = 0x3f800000;
  param_1[0x99] = 0xffffffff;
  param_1[0x9a] = 0xffffffff;
  param_1[0x9b] = 0x42c80000;
  param_1[0x9c] = 0x41a00000;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0x3f800000;
  param_1[0xa1] = 0x3f800000;
  param_1[0xa2] = 0xffffffff;
  param_1[0xa3] = 0xffffffff;
  FUN_0093a560(param_1 + 0xa4,4,'\0');
  param_1[0xaa] = 0;
  param_1[0xab] = 1;
  param_1[0xac] = 0x7fffffff;
  puVar1 = param_1 + 0xad;
  *puVar1 = puVar1;
  param_1[0xae] = puVar1;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  puVar1 = param_1 + 0xb1;
  *puVar1 = puVar1;
  param_1[0xb2] = puVar1;
  puVar1 = param_1 + 0xbd;
  param_1[0xb3] = 0;
  *(undefined1 *)(param_1 + 0xb4) = 0;
  param_1[0xb5] = 0;
  param_1[0xb7] = 0;
  param_1[0xb8] = 0x80000001;
  param_1[0xb9] = 0x7fffffff;
  param_1[0xba] = 0x80000001;
  param_1[0xbb] = 0x7fffffff;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xc0] = 0;
  *puVar1 = puVar1;
  param_1[0xbe] = puVar1;
  param_1[0xc5] = 0x7fffffff;
  param_1[199] = 0x7fffffff;
  param_1[0xbf] = 0;
  *(undefined1 *)(param_1 + 0xc0) = 0;
  param_1[0xc1] = 0;
  param_1[0xc3] = 0;
  param_1[0xc4] = 0x80000001;
  param_1[0xc6] = 0x80000001;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  param_1[0xcc] = 0;
  param_1[0xd1] = 0x7fffffff;
  param_1[0xd3] = 0x7fffffff;
  param_1[0xcb] = 0;
  *(undefined1 *)(param_1 + 0xcc) = 0;
  param_1[0xcd] = 0;
  param_1[0xcf] = 0;
  param_1[0xd0] = 0x80000001;
  param_1[0xd2] = 0x80000001;
  puVar1 = param_1 + 0xc9;
  *puVar1 = puVar1;
  param_1[0xca] = puVar1;
  param_1[0xd4] = 0;
  *(undefined1 *)(param_1 + 0xdd) = 0xff;
  *(undefined1 *)((int)param_1 + 0x375) = 0;
  *(undefined1 *)((int)param_1 + 0x376) = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = 0;
  param_1[0xd5] = 0;
  param_1[0xd6] = 0;
  param_1[0xd7] = 0;
  param_1[0xd8] = 0;
  param_1[0xdb] = 0;
  param_1[0xdc] = 0;
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  param_1[0xe2] = 0;
  param_1[0xe3] = 0;
  param_1[0xe4] = 0;
  param_1[0xe3] = 0;
  *(undefined1 *)(param_1 + 0xe4) = 0;
  param_1[0xe5] = 0;
  puVar1 = param_1 + 0xe1;
  *puVar1 = puVar1;
  param_1[0xe2] = puVar1;
  param_1[0xe7] = 0;
  param_1[0xe8] = 0xffffffff;
  param_1[0xe9] = 0xffffffff;
  param_1[0xea] = 0;
  param_1[0xeb] = 0xffffffff;
  param_1[0xec] = 0xffffffff;
  param_1[0xf1] = 0x3f800000;
  param_1[0xf2] = 0x40000000;
  param_1[0xf0] = 0;
  param_1[0xf3] = 0;
  param_1[0xef] = 1;
  param_1[0xee] = &DAT_0154df28;
  param_1[0xf9] = 0x3f800000;
  param_1[0xfa] = 0x40000000;
  param_1[0xf7] = 1;
  param_1[0xf6] = &DAT_0154df28;
  param_1[0xf8] = 0;
  param_1[0xfb] = 0;
  param_1[0xfd] = 0;
  param_1[0xfe] = 0;
  param_1[0xff] = 0;
  param_1[0x100] = 0;
  param_1[0x101] = 0;
  param_1[0x109] = 0x3f800000;
  param_1[0x10a] = 0x40000000;
  param_1[0x107] = 1;
  param_1[0x106] = &DAT_0154df28;
  param_1[0x108] = 0;
  param_1[0x10b] = 0;
  param_1[0x111] = 0x3f800000;
  param_1[0x112] = 0x40000000;
  param_1[0x10e] = &DAT_0154df28;
  param_1[0x10f] = 1;
  param_1[0x110] = 0;
  param_1[0x113] = 0;
  param_1[0x115] = 0;
  *(undefined1 *)(param_1 + 0x11e) = 0xff;
  *(undefined1 *)((int)param_1 + 0x479) = 0;
  *(undefined1 *)((int)param_1 + 0x47a) = 0;
  param_1[0x11f] = 0;
  param_1[0x120] = 0;
  param_1[0x116] = 0;
  param_1[0x117] = 0;
  param_1[0x118] = 0;
  param_1[0x119] = 0;
  param_1[0x11c] = 0;
  param_1[0x11d] = 0;
  param_1[0x11a] = 0;
  param_1[0x11b] = 0;
  FUN_0089d820(param_1 + 0x121,0);
  FUN_00898bd0(param_1 + 0x26d,0);
  param_1[0x299] = 0;
  param_1[0x29a] = 2;
  param_1[0x29b] = 3;
  param_1[0x29e] = 0;
  param_1[0x29f] = 0;
  param_1[0x29c] = 0;
  param_1[0x29d] = 0;
  param_1[0x2a2] = 0;
  SetStrength(param_1 + 0x299,2);
  FUN_009702b0((int)param_1);
  param_1[0xd4] = 1;
  param_1[0x115] = 1;
  *(undefined1 *)(param_1 + 0x85) = 1;
  (**(code **)(param_1[1] + 0x7c))((void *)(param_1 + 1), 8,1);
  return param_1;
}

// FUN_00977600 @ 0x00977600 (SporeApp(V2).c:880198) [ci_lift, vcall_unknown_this]
void FUN_00977600_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_thunk_FUN_0095f990_01442f00;
  param_1[1] = &PTR_LAB_01442de0;
  param_1[0x83] = &PTR_LAB_01442bc0;
  FUN_008323d0((int)(param_1 + 0x26d));
  FUN_0089c540((int)(param_1 + 0x121));
  FUN_0068d420(param_1[0x10e],param_1[0x10f]);
  param_1[0x110] = 0;
  if (1 < (uint)param_1[0x10f]) {
    FUN_00f47380(param_1[0x10e]);
  }
  FUN_0068d420(param_1[0x106],param_1[0x107]);
  param_1[0x108] = 0;
  if (1 < (uint)param_1[0x107]) {
    FUN_00f47380(param_1[0x106]);
  }
  if ((int *)param_1[0x101] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x101] + 4))();
  }
  if ((int *)param_1[0x100] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x100] + 4))();
  }
  if ((int *)param_1[0xff] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xff] + 4))();
  }
  if ((int *)param_1[0xfe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xfe] + 4))();
  }
  FUN_00693230(param_1[0xf6],param_1[0xf7]);
  param_1[0xf8] = 0;
  if (1 < (uint)param_1[0xf7]) {
    FUN_00f47380(param_1[0xf6]);
  }
  FUN_00693230(param_1[0xee],param_1[0xef]);
  param_1[0xf0] = 0;
  if (1 < (uint)param_1[0xef]) {
    FUN_00f47380(param_1[0xee]);
  }
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0xe3]);
  FUN_00976450((undefined4 *)param_1[0xcb]);
  FUN_00976450((undefined4 *)param_1[0xbf]);
  FUN_00976450((undefined4 *)param_1[0xb3]);
  puVar2 = (undefined4 *)param_1[0xad];
  while (puVar2 != param_1 + 0xad) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_00f47380((int)puVar2);
    puVar2 = puVar1;
  }
  param_1[0x83] = &PTR_purecall_013eb938;
  FUN_00962740(param_1);
  return;
}

// FUN_009777c0 @ 0x009777c0 (SporeApp(V2).c:880258) [vcall_this]
void FUN_009777c0(void *param_1)
{
  int *piVar1;
  
  FUN_00976d20(param_1);
  piVar1 = *(int **)((int)param_1 + 0x3f8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x3f8) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)param_1 + 0x3fc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x3fc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)param_1 + 0x400);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x400) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)param_1 + 0x404);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x404) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00961e80((int)param_1);
  return;
}

// FUN_00977ab0 @ 0x00977ab0 (SporeApp(V2).c:880290) [code_label, frame]
undefined1 FUN_00977ab0(void *this, int param_1, int param_2, uint param_3_, uint param_4_)
{
  GHIDRA_FRAME(0x40);
  undefined1 param_3 = (undefined1)param_3_;
  undefined1 param_4 = (undefined1)param_4_;
  extern uint LAB_00977b59();
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
#define local_39 GHIDRA_FVAR(undefined1, 0x39)
#define local_38 GHIDRA_FARR(int, [9], 0x38)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_13 GHIDRA_FVAR(undefined1, 0x13)
#define local_12 GHIDRA_FVAR(undefined1, 0x12)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar7 = param_2 + param_1;
  local_39 = 1;
  if (iVar7 <= param_1) {
    return 1;
  }
  do {
    puVar1 = (undefined4 *)((int)this + 0xb8);
    puVar4 = *(undefined4 **)((int)this + 0xc0);
    puVar6 = puVar1;
    while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
      if ((int)puVar3[4] < 0) {
        puVar4 = (undefined4 *)*puVar3;
      }
      else {
        puVar4 = (undefined4 *)puVar3[1];
        puVar6 = puVar3;
      }
    }
    if ((puVar6 == puVar1) || (0 < (int)puVar6[4])) {
      puVar6 = puVar1;
    }
    if (puVar6 == puVar1) {
LAB_00977b59: ;
      local_12 = param_4;
      local_38[0] = 0;
      local_14 = 0xff;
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
      local_4 = 0xbf800000;
      local_13 = param_3;
      uVar5 = FUN_00976dd0((void *)((int)this + 0xb4),param_1,0,local_38,(undefined4 *)0x0);
      if ((char)uVar5 == '\0') {
        local_39 = 0;
      }
    }
    else {
      puVar1 = puVar6 + 7;
      puVar3 = (undefined4 *)puVar6[9];
      puVar4 = puVar1;
      while (puVar2 = puVar3, puVar2 != (undefined4 *)0x0) {
        if ((int)puVar2[4] < param_1) {
          puVar3 = (undefined4 *)*puVar2;
        }
        else {
          puVar3 = (undefined4 *)puVar2[1];
          puVar4 = puVar2;
        }
      }
      if ((puVar4 == puVar1) || (param_1 < (int)puVar4[4])) {
        puVar4 = puVar1;
      }
      if (puVar4 == puVar6 + 7) goto LAB_00977b59;
      *(undefined1 *)((int)puVar4 + 0x3d) = param_3;
      *(undefined1 *)((int)puVar4 + 0x3e) = param_4;
    }
    param_1 = param_1 + 1;
    if (iVar7 <= param_1) {
      return local_39;
    }
  } while( true );
}
#undef local_39
#undef local_38
#undef local_14
#undef local_13
#undef local_12
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00977be0 @ 0x00977be0 (SporeApp(V2).c:880384) [code_label, frame]
undefined1 FUN_00977be0(void *this, int param_1, int param_2, uint param_3_, uint param_4_)
{
  GHIDRA_FRAME(0x40);
  undefined1 param_3 = (undefined1)param_3_;
  undefined1 param_4 = (undefined1)param_4_;
  extern uint LAB_00977c89();
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
#define local_39 GHIDRA_FVAR(undefined1, 0x39)
#define local_38 GHIDRA_FARR(int, [9], 0x38)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_13 GHIDRA_FVAR(undefined1, 0x13)
#define local_12 GHIDRA_FVAR(undefined1, 0x12)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar7 = param_2 + param_1;
  local_39 = 1;
  if (iVar7 <= param_1) {
    return 1;
  }
  do {
    puVar1 = (undefined4 *)((int)this + 0xe8);
    puVar4 = *(undefined4 **)((int)this + 0xf0);
    puVar6 = puVar1;
    while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
      if ((int)puVar3[4] < param_1) {
        puVar4 = (undefined4 *)*puVar3;
      }
      else {
        puVar4 = (undefined4 *)puVar3[1];
        puVar6 = puVar3;
      }
    }
    if ((puVar6 == puVar1) || (param_1 < (int)puVar6[4])) {
      puVar6 = puVar1;
    }
    if (puVar6 == puVar1) {
LAB_00977c89: ;
      local_12 = param_4;
      local_38[0] = 0;
      local_14 = 0xff;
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
      local_4 = 0xbf800000;
      local_13 = param_3;
      uVar5 = FUN_00976dd0((void *)((int)this + 0xe4),0,param_1,local_38,(undefined4 *)0x0);
      if ((char)uVar5 == '\0') {
        local_39 = 0;
      }
    }
    else {
      puVar1 = puVar6 + 7;
      puVar3 = (undefined4 *)puVar6[9];
      puVar4 = puVar1;
      while (puVar2 = puVar3, puVar2 != (undefined4 *)0x0) {
        if ((int)puVar2[4] < 0) {
          puVar3 = (undefined4 *)*puVar2;
        }
        else {
          puVar3 = (undefined4 *)puVar2[1];
          puVar4 = puVar2;
        }
      }
      if ((puVar4 == puVar1) || (0 < (int)puVar4[4])) {
        puVar4 = puVar1;
      }
      if (puVar4 == puVar6 + 7) goto LAB_00977c89;
      *(undefined1 *)((int)puVar4 + 0x3d) = param_3;
      *(undefined1 *)((int)puVar4 + 0x3e) = param_4;
    }
    param_1 = param_1 + 1;
    if (iVar7 <= param_1) {
      return local_39;
    }
  } while( true );
}
#undef local_39
#undef local_38
#undef local_14
#undef local_13
#undef local_12
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00977d10 @ 0x00977d10 (SporeApp(V2).c:880478) [code_label, frame]
undefined1 FUN_00977d10(void *this, int param_1, int param_2, double param_3_)
{
  GHIDRA_FRAME(0x40);
  float param_3 = (float)param_3_;
  extern uint LAB_00977dcc();
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
#define local_39 GHIDRA_FVAR(undefined1, 0x39)
#define local_38 GHIDRA_FARR(int, [9], 0x38)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_13 GHIDRA_FVAR(undefined1, 0x13)
#define local_12 GHIDRA_FVAR(undefined1, 0x12)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_39 = 1;
  if (param_3 < 0.0) {
    param_3 = 0.0;
  }
  iVar8 = param_2 + param_1;
  uVar4 = 1;
  if (param_1 < iVar8) {
    do {
      puVar1 = (undefined4 *)((int)this + 0xb8);
      puVar6 = *(undefined4 **)((int)this + 0xc0);
      puVar7 = puVar1;
      while (puVar3 = puVar6, puVar3 != (undefined4 *)0x0) {
        if ((int)puVar3[4] < 0) {
          puVar6 = (undefined4 *)*puVar3;
        }
        else {
          puVar6 = (undefined4 *)puVar3[1];
          puVar7 = puVar3;
        }
      }
      if ((puVar7 == puVar1) || (0 < (int)puVar7[4])) {
        puVar7 = puVar1;
      }
      if (puVar7 == puVar1) {
LAB_00977dcc: ;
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
        local_4 = 0xbf800000;
        local_8 = param_3;
        uVar5 = FUN_00976dd0((void *)((int)this + 0xb4),param_1,0,local_38,(undefined4 *)0x0);
        if ((char)uVar5 == '\0') {
          local_39 = 0;
        }
      }
      else {
        puVar1 = puVar7 + 7;
        puVar3 = (undefined4 *)puVar7[9];
        puVar6 = puVar1;
        while (puVar2 = puVar3, puVar2 != (undefined4 *)0x0) {
          if ((int)puVar2[4] < param_1) {
            puVar3 = (undefined4 *)*puVar2;
          }
          else {
            puVar3 = (undefined4 *)puVar2[1];
            puVar6 = puVar2;
          }
        }
        if ((puVar6 == puVar1) || (param_1 < (int)puVar6[4])) {
          puVar6 = puVar1;
        }
        if (puVar6 == puVar7 + 7) goto LAB_00977dcc;
        puVar6[0x12] = param_3;
      }
      param_1 = param_1 + 1;
      uVar4 = local_39;
    } while (param_1 < iVar8);
  }
  return uVar4;
}
#undef local_39
#undef local_38
#undef local_14
#undef local_13
#undef local_12
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00977e50 @ 0x00977e50 (SporeApp(V2).c:880573) [code_label, frame]
undefined1 FUN_00977e50(void *this, int param_1, int param_2, double param_3_)
{
  GHIDRA_FRAME(0x40);
  float param_3 = (float)param_3_;
  extern uint LAB_00977f0c();
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
#define local_39 GHIDRA_FVAR(undefined1, 0x39)
#define local_38 GHIDRA_FARR(int, [9], 0x38)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_13 GHIDRA_FVAR(undefined1, 0x13)
#define local_12 GHIDRA_FVAR(undefined1, 0x12)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_39 = 1;
  if (param_3 < 0.0) {
    param_3 = 0.0;
  }
  iVar8 = param_2 + param_1;
  uVar4 = 1;
  if (param_1 < iVar8) {
    do {
      puVar1 = (undefined4 *)((int)this + 0xe8);
      puVar6 = *(undefined4 **)((int)this + 0xf0);
      puVar7 = puVar1;
      while (puVar3 = puVar6, puVar3 != (undefined4 *)0x0) {
        if ((int)puVar3[4] < param_1) {
          puVar6 = (undefined4 *)*puVar3;
        }
        else {
          puVar6 = (undefined4 *)puVar3[1];
          puVar7 = puVar3;
        }
      }
      if ((puVar7 == puVar1) || (param_1 < (int)puVar7[4])) {
        puVar7 = puVar1;
      }
      if (puVar7 == puVar1) {
LAB_00977f0c: ;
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
        local_4 = 0xbf800000;
        local_8 = param_3;
        uVar5 = FUN_00976dd0((void *)((int)this + 0xe4),0,param_1,local_38,(undefined4 *)0x0);
        if ((char)uVar5 == '\0') {
          local_39 = 0;
        }
      }
      else {
        puVar1 = puVar7 + 7;
        puVar3 = (undefined4 *)puVar7[9];
        puVar6 = puVar1;
        while (puVar2 = puVar3, puVar2 != (undefined4 *)0x0) {
          if ((int)puVar2[4] < 0) {
            puVar3 = (undefined4 *)*puVar2;
          }
          else {
            puVar3 = (undefined4 *)puVar2[1];
            puVar6 = puVar2;
          }
        }
        if ((puVar6 == puVar1) || (0 < (int)puVar6[4])) {
          puVar6 = puVar1;
        }
        if (puVar6 == puVar7 + 7) goto LAB_00977f0c;
        puVar6[0x12] = param_3;
      }
      param_1 = param_1 + 1;
      uVar4 = local_39;
    } while (param_1 < iVar8);
  }
  return uVar4;
}
#undef local_39
#undef local_38
#undef local_14
#undef local_13
#undef local_12
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00977f90 @ 0x00977f90 (SporeApp(V2).c:880668) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00977f90_ghidra(void *this, int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00978152();
  undefined4 in_EAX;
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int unaff_EBX;
  undefined4 unaff_EBP;
  void *pvVar7;
  int *piVar8;
  int unaff_retaddr;
  char cVar9;
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FARR(int, [9], 0x38)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_13 GHIDRA_FVAR(undefined1, 0x13)
#define local_12 GHIDRA_FVAR(undefined1, 0x12)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  piVar5 = param_2;
  cVar9 = (char)((uint)unaff_EBP >> 0x18);
  piStack_44 = (int *)(uint)(uint3)piStack_44;
  local_3c = 0;
  local_40 = this;
  if (param_1 == (int *)0xffffffff) {
    if (param_2 == (int *)0xffffffff) {
      piVar5 = (int *)((int)this + 0x144);
      for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
        *piVar5 = *param_3;
        param_3 = param_3 + 1;
        piVar5 = piVar5 + 1;
      }
      return CONCAT31((int3)((uint)in_EAX >> 8),1);
    }
    pvVar7 = (void *)((int)this + 0xe4);
    param_2 = (int *)0x0;
    uVar1 = FUN_00973a90(pvVar7,0,(int)piVar5,(int *)&param_2);
    piVar8 = param_2;
    if ((char)uVar1 == '\0') {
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
      local_4 = (undefined4 *)0xbf800000;
      FUN_00976dd0(pvVar7,0,(int)piVar5,local_38,(undefined4 *)0x0);
      uVar1 = FUN_00973a90(pvVar7,0,(int)piVar5,(int *)&param_2);
      piVar8 = param_2;
    }
  }
  else {
    if (param_2 != (int *)0xffffffff) {
      uVar1 = (**(code **)(*(int *)this + 0xd4))((void *)(this), param_1,param_2);
      if ((char)uVar1 == '\0') return uVar1 & 0xffffff00;
      uVar2 = FUN_00973a90((void *)((int)this + 0x114),(int)param_1,(int)piVar5,(int *)&piStack_44);
      piVar5 = piStack_44;
      if (((char)uVar2 == '\0') || (piStack_44 == (int *)0x0)) {
        puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"UTFWin/Grid",0);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          *puVar3 = 0;
          puVar3[1] = 0;
          puVar3[2] = 0;
          puVar3[3] = 0;
          puVar3[4] = 0;
          puVar3[5] = 0;
          puVar3[6] = 0;
        }
        local_4 = puVar3;
        puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"UTFWin/Grid",0);
        if (puVar4 == (undefined4 *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)EA_UTFWinControls_IWinGrid_CellFormat_CellFormat(puVar4);
        }
        puVar3[4] = piVar5;
        piVar8 = param_1;
        for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
          *piVar5 = *piVar8;
          piVar8 = piVar8 + 1;
          piVar5 = piVar5 + 1;
        }
        FUN_00976f90((void *)(unaff_EBX + 0x114),(int)param_1,unaff_retaddr,&local_4,
                     (undefined4 *)0x0);
        cVar9 = '\x01';
        goto LAB_009781f3;
      }
      if (*(int **)(*piStack_44 + 0x10) == (int *)0x0) {
        puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"UTFWin/Grid",0);
        if (puVar3 == (undefined4 *)0x0) {
          uVar2 = 0;
        }
        else {
          uVar2 = EA_UTFWinControls_IWinGrid_CellFormat_CellFormat(puVar3);
        }
        *(undefined4 *)(*piVar5 + 0x10) = uVar2;
LAB_00978152: ;
        cVar9 = '\x01';
      }
      else if (**(int **)(*piStack_44 + 0x10) != 0) goto LAB_00978152;
      piVar8 = param_1;
      piVar5 = *(int **)(*piVar5 + 0x10);
      for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
        *piVar5 = *piVar8;
        piVar8 = piVar8 + 1;
        piVar5 = piVar5 + 1;
      }
LAB_009781f3: ;
      if ((*param_1 != 0) || (cVar9 != '\0')) {
        FUN_00970c50((void *)(unaff_EBX + -0x20c),1);
      }
      uVar2 = (**(code **)(*(int *)(unaff_EBX + -0x208) + 0x90))((void *)(unaff_EBX + -0x208));
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    pvVar7 = (void *)((int)this + 0xb4);
    param_2 = (int *)0x0;
    uVar1 = FUN_00973a90(pvVar7,(int)param_1,0,(int *)&param_2);
    piVar8 = param_2;
    if ((char)uVar1 == '\0') {
      EA_UTFWinControls_IWinGrid_CellFormatExtra_CellFormatExtra(local_38);
      FUN_00976dd0(pvVar7,(int)param_1,0,local_38,(undefined4 *)0x0);
      uVar1 = FUN_00973a90(pvVar7,(int)param_1,0,(int *)&param_2);
      piVar8 = param_2;
    }
  }
  if (piVar8 != (int *)0x0) {
    param_2 = piVar8;
    uVar2 = FUN_00970210(local_38,param_3);
    piVar5 = local_38;
    for (iVar6 = 0xe; iVar6 != 0; iVar6 = iVar6 + -1) {
      *piVar8 = *piVar5;
      piVar5 = piVar5 + 1;
      piVar8 = piVar8 + 1;
    }
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef piStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_14
#undef local_13
#undef local_12
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00978250 @ 0x00978250 (SporeApp(V2).c:880840) [ci_lift, regvars, stackref, vcall_this, vcall_this_var]
undefined4 FUN_00978250_ghidra(void *this, int param_1, int param_2)
{
  undefined4 stack0xfffffff0;
  code *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int unaff_EBP;
  
  uVar2 = (**(code **)(*(int *)this + 0xd4))((void *)(this), param_1,param_2);
  if ((char)uVar2 != '\0') {
    FUN_00973a90((void *)((int)this + 0x114),param_1,param_2,(int *)&stack0xfffffff0);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"UTFWin/Grid",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
    }
    piVar4 = (int *)DoAllocateBuckets_e68c90(0x30,"UTFWin/Grid",0);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      *piVar4 = 0;
      *(undefined1 *)(piVar4 + 9) = 0xff;
      *(undefined1 *)((int)piVar4 + 0x25) = 0;
      *(undefined1 *)((int)piVar4 + 0x26) = 0;
      piVar4[10] = 0;
      piVar4[0xb] = 0;
      piVar4[1] = 0;
      piVar4[2] = 0;
      piVar4[3] = 0;
      piVar4[4] = 0;
      piVar4[7] = 0;
      piVar4[8] = 0;
      piVar4[5] = 0;
      piVar4[6] = 0;
    }
    puVar3[4] = piVar4;
    *piVar4 = param_1;
    uVar5 = FUN_00976f90((void *)((int)this + 0x114),(int)this,param_2,
                         (undefined4 *)&stack0xfffffff0,(undefined4 *)0x0);
    if (param_1 != 0) {
      pcVar1 = *(code **)(*(int *)(unaff_EBP + -0x208) + 0x7c);
      *(undefined1 *)(unaff_EBP + 8) = 1;
      uVar5 = (*pcVar1)((void *)(unaff_EBP + -0x208), 8,1);
    }
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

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

// FUN_00978b50 @ 0x00978b50 (SporeApp(V2).c:881011) [code_label, frame]
void FUN_00978b50(void *this, int param_1, int param_2, double param_3_)
{
  GHIDRA_FRAME(0x50);
  float param_3 = (float)param_3_;
  extern uint LAB_00978c9a();
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FARR(int, [9], 0x38)
#define local_14 GHIDRA_FVAR(undefined1, 0x14)
#define local_13 GHIDRA_FVAR(undefined1, 0x13)
#define local_12 GHIDRA_FVAR(undefined1, 0x12)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar2 = *(int *)((int)this + 0x264);
  iVar5 = 0x7fffffff;
  if ((iVar2 != -1) && (iVar2 != 0)) {
    iVar5 = iVar2 + -1;
  }
  if (param_2 == 0x7fffffff) {
    param_2 = 0x7fffffff - param_1;
    if (iVar5 < param_1 + param_2) {
      param_2 = (iVar5 - param_1) + 1;
    }
    if (param_3 == -1.0) {
      FUN_00973740((void *)((int)this + 0x2c0),&local_44,0);
      FUN_009737a0((void *)((int)this + 0x2c0),&local_50,0);
      do {
        if (local_40 == 0) {
          bVar8 = local_4c == 0;
LAB_00978bee: ;
          if (bVar8) {
            return;
          }
        }
        else if (local_40 == local_4c) {
          bVar8 = local_3c == local_48;
          goto LAB_00978bee;
        }
        local_3c[0x13] = -0x40800000;
        local_3c = eastl_RBTreeIncrement(local_3c);
      } while( true );
    }
  }
  if (param_2 != 0) {
    do {
      param_2 = param_2 + -1;
      puVar1 = (undefined4 *)((int)this + 0x2c4);
      puVar7 = *(undefined4 **)((int)this + 0x2cc);
      puVar6 = puVar1;
      while (puVar4 = puVar7, puVar4 != (undefined4 *)0x0) {
        if ((int)puVar4[4] < 0) {
          puVar7 = (undefined4 *)*puVar4;
        }
        else {
          puVar7 = (undefined4 *)puVar4[1];
          puVar6 = puVar4;
        }
      }
      if ((puVar6 == puVar1) || (0 < (int)puVar6[4])) {
        puVar6 = puVar1;
      }
      if (puVar6 == puVar1) {
LAB_00978c9a: ;
        if (1.1920929e-07 < ABS(-1.0 - param_3)) {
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
          FUN_00976dd0((void *)((int)this + 0x2c0),param_1,0,local_38,(undefined4 *)0x0);
        }
      }
      else {
        puVar1 = puVar6 + 7;
        puVar4 = (undefined4 *)puVar6[9];
        puVar7 = puVar1;
        while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
          if ((int)puVar3[4] < param_1) {
            puVar4 = (undefined4 *)*puVar3;
          }
          else {
            puVar4 = (undefined4 *)puVar3[1];
            puVar7 = puVar3;
          }
        }
        if ((puVar7 == puVar1) || (param_1 < (int)puVar7[4])) {
          puVar7 = puVar1;
        }
        if (puVar7 == puVar6 + 7) goto LAB_00978c9a;
        puVar7[0x13] = param_3;
      }
      param_1 = param_1 + 1;
    } while (param_2 != 0);
  }
  return;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_14
#undef local_13
#undef local_12
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00978d30 @ 0x00978d30 (SporeApp(V2).c:881134) [ci_lift, regvars, stackref, vcall_this_var]
undefined4 FUN_00978d30_ghidra(void *this, int param_1, int param_2)
{
  undefined4 stack0x00000000;
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *unaff_retaddr;
  
  pcVar1 = *(code **)(*(int *)this + 0xd4);
  *(undefined4 *)((int)this + 0x9c) = 1;
  uVar2 = (*pcVar1)((void *)(this), param_1,param_2);
  if ((char)uVar2 == '\0') {
    return uVar2 & 0xffffff00;
  }
  piVar3 = (int *)FUN_00973a90((void *)((int)this + 0x114),param_1,param_2,(int *)&stack0x00000000);
  if (((char)piVar3 == '\0') || (piVar3 = unaff_retaddr, *unaff_retaddr == 0)) {
    unaff_retaddr = piVar3;
    if (param_1 != 0) {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"UTFWin/Grid",0);
      unaff_retaddr = (int *)0x0;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = 0;
        puVar4[6] = 0;
        puVar4[5] = param_1;
        uVar5 = FUN_00976f90((void *)((int)this + 0x114),param_1,param_2,
                             (undefined4 *)&stack0x00000000,(undefined4 *)0x0);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
    }
  }
  else {
    *(int *)(*unaff_retaddr + 0x14) = param_1;
  }
  return CONCAT31((int3)((uint)unaff_retaddr >> 8),1);
}

// FUN_00979bc0 @ 0x00979bc0 (SporeApp(V2).c:881182) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00979bc0_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xffffffec;
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 unaff_EBP;
  int *piVar6;
  void *this_00;
  undefined4 *unaff_EDI;
  int *piVar7;
  int unaff_retaddr;
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar6 = (int *)((int)this + 0x20c);
  uVar2 = (**(code **)(*(int *)((int)this + 0x20c) + 0xd4))((void *)((int)this + 0x20c), param_1);
  if ((char)uVar2 == '\0') {
    return uVar2 & 0xffffff00;
  }
  if (piStack_4 != param_1) {
    cVar1 = (**(code **)(*piVar6 + 0xd4))((void *)(piVar6), param_1,param_2);
    if (cVar1 != '\0') {
      this_00 = (void *)((int)this + 800);
      FUN_009768e0(this_00,unaff_EBP,param_2,(int *)&piStack_4);
      if (piStack_4 != (int *)0x0) {
        uVar3 = FUN_00973a90(this_00,(int)param_1,unaff_retaddr,(int *)&stack0xffffffec);
        if ((char)uVar3 == '\0') {
          piVar4 = (int *)DoAllocateBuckets_e68c90(0x1c,"UTFWin/Grid",0);
          piVar6 = (int *)0x0;
          if (piVar4 != (int *)0x0) {
            *piVar4 = 0;
            piVar4[1] = 0;
            piVar4[2] = 0;
            piVar4[3] = 0;
            piVar4[4] = 0;
            piVar4[5] = 0;
            piVar4[6] = 0;
            piVar6 = piVar4;
          }
          FUN_00976f90(this_00,(int)param_1,unaff_retaddr,(undefined4 *)&stack0xffffffec,
                       (undefined4 *)0x0);
        }
        else {
          piVar6 = (int *)*unaff_EDI;
        }
        FUN_00975c50(param_2,(int)param_1,unaff_retaddr,piVar6,'\0');
        piVar4 = piStack_4;
        piVar7 = piVar6;
        for (iVar5 = 7; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar7 = *piVar4;
          piVar4 = piVar4 + 1;
          piVar7 = piVar7 + 1;
        }
        piVar6[1] = (int)param_1;
        piVar6[2] = unaff_retaddr;
        if (*piVar6 == 1) {
          FUN_00973330(param_2,piVar6);
        }
        uVar3 = FUN_00f47380((int)piStack_4);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      uVar3 = (**(code **)(*piVar6 + 0x164))((void *)(piVar6), param_1,unaff_retaddr);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar2 = (**(code **)(*piVar6 + 0x164))((void *)(piVar6), unaff_EBP,param_2);
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}
#undef piStack_4

// FUN_00979db0 @ 0x00979db0 (SporeApp(V2).c:881255)
float10 FUN_00979db0(void *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  float fVar7;
  int local_8;
  
  fVar1 = param_2;
  uVar2 = FUN_00973a90((void *)((int)param_1 + 0x2c0),(int)param_2,0,(int *)&param_2);
  if ((char)uVar2 == '\0') {
    iVar4 = FUN_009739e0((void *)((int)param_1 + 800),(int)fVar1);
    if (iVar4 == 0) {
      return (float10)*(float *)((int)param_1 + 0x26c);
    }
  }
  else {
    fVar7 = *(float *)((int)param_2 + 0x30);
    if ((fVar7 != -1.0) || (fVar7 = *(float *)((int)param_2 + 0x34), fVar7 != -1.0)) {
      return (float10)fVar7;
    }
  }
  param_2 = *(float *)((int)param_1 + 0x26c);
  uVar3 = FUN_009739e0((void *)((int)param_1 + 800),(int)fVar1);
  if ((uVar3 != 0) &&
     (iVar4 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)uVar3 * 0xc >> 0x20) != 0) |
                           (uint)((ulonglong)uVar3 * 0xc),"UTFWin/Grid",0), iVar4 != 0)) {
    local_8 = FUN_00973b90((void *)((int)param_1 + 800),(int)fVar1,(int)fVar1,-0x80000000,0x7fffffff
                           ,iVar4);
    if (0 < local_8) {
      piVar5 = (int *)(iVar4 + 4);
      do {
        fVar6 = FUN_00975180((int)param_1,piVar5[-1],*piVar5,(int *)piVar5[1]);
        if ((float10)param_2 < fVar6) {
          param_2 = (float)fVar6;
        }
        piVar5 = piVar5 + 3;
        local_8 = local_8 + -1;
      } while (local_8 != 0);
    }
    FUN_00f47380(iVar4);
  }
  FUN_00978b50(param_1,(int)fVar1,1,param_2);
  return (float10)param_2;
}

// FUN_00979f10 @ 0x00979f10 (SporeApp(V2).c:881307) [frame]
float10 FUN_00979f10(void *param_1, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  float10 fVar6;
  float fVar7;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar3 = *(int *)((int)param_1 + 0x268);
  local_c = *(float *)((int)param_1 + 0x270);
  if ((iVar3 != 0) && (iVar3 != -1)) {
    local_c = *(float *)((int)param_1 + 0x250) / (float)iVar3;
  }
  uVar2 = FUN_00973a90((void *)((int)param_1 + 0x2f0),0,(int)param_2,(int *)&local_8);
  if ((char)uVar2 == '\0') {
    local_8 = param_2;
    FUN_00e39fb0((void *)((int)param_1 + 800),(int *)&local_4,(int *)&local_8);
    if ((local_4 == (float)((int)param_1 + 0x324)) || (*(int *)((int)local_4 + 0x2c) == 0)) {
      return (float10)*(float *)((int)param_1 + 0x270);
    }
  }
  else {
    fVar7 = *(float *)((int)local_8 + 0x30);
    if ((fVar7 != -1.0) || (fVar7 = *(float *)((int)local_8 + 0x34), fVar7 != -1.0)) {
      return (float10)fVar7;
    }
  }
  local_4 = param_2;
  FUN_00e39fb0((void *)((int)param_1 + 800),(int *)&local_8,(int *)&local_4);
  if (((local_8 != (float)((int)param_1 + 0x324)) && (0 < (int)*(uint *)((int)local_8 + 0x2c))) &&
     (lVar1 = (ulonglong)*(uint *)((int)local_8 + 0x2c) * 0xc,
     iVar3 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)lVar1 >> 0x20) != 0) | (uint)lVar1,"UTFWin/Grid",
                          0), iVar3 != 0)) {
    iVar4 = FUN_00973b90((void *)((int)param_1 + 800),-0x80000000,0x7fffffff,(int)param_2,
                         (int)param_2,iVar3);
    if (0 < iVar4) {
      piVar5 = (int *)(iVar3 + 4);
      do {
        fVar6 = FUN_00974fc0((int)param_1,piVar5[-1],*piVar5,(int *)piVar5[1]);
        local_4 = (float)fVar6;
        if ((float10)local_c < fVar6) {
          local_c = local_4;
        }
        piVar5 = piVar5 + 3;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    FUN_00f47380(iVar3);
  }
  FUN_009789a0(param_1,(int)param_2,1,local_c);
  return (float10)local_c;
}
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

// FUN_0097b110 @ 0x0097b110 (SporeApp(V2).c:881380) [ci_lift, code_label, frame, regvars, vcall_this, vcall_this_var]
undefined4 FUN_0097b110_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  extern uint LAB_0097b1f8();
  int iVar1;
  int iVar2;
  code *pcVar3;
  float extraout_EAX;
  float fVar4;
  int iVar5;
  float fVar6;
  float10 fVar7;
  float fVar8;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar5 = *(int *)((int)this + 0x5c);
  iVar1 = *(int *)((int)this + 0x4c);
  if (((iVar5 == -1) || (iVar5 == 0)) && ((*(uint *)((int)this + 4) & 0x10000) != 0)) {
    *(int *)((int)this + 0x4c) = iVar1 + (int)param_1;
    fVar4 = param_1;
  }
  else {
    if ((*(uint *)((int)this + 4) & 0x10000) == 0) {
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      (**(code **)(*(int *)this + 0xc4))((void *)(this), &local_10);
      iVar5 = local_4 + 1;
    }
    *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + (int)param_1;
    fVar4 = *(float *)((int)this + 0x4c);
    if ((int)fVar4 < iVar5) {
      if ((int)fVar4 < 0) {
        *(undefined4 *)((int)this + 0x4c) = 0;
      }
    }
    else {
      *(int *)((int)this + 0x4c) = iVar5 + -1;
    }
    iVar2 = *(int *)((int)this + 0x4c);
    if (iVar2 < 1) goto LAB_0097b1f8;
    fVar8 = 0.0;
    fVar6 = *(float *)((int)this + 0x44);
    do {
      if (fVar6 <= fVar8) break;
      fVar6 = *(float *)((int)this + 0x4c);
      fVar8 = 0.0;
      param_1 = 0.0;
      if ((int)fVar6 < iVar5) {
        do {
          fVar7 = FUN_00979f10((void *)((int)this + -0x20c),fVar6);
          fVar8 = (float)(fVar7 + (float10)param_1);
          fVar4 = extraout_EAX;
          if ((float10)*(float *)((int)this + 0x44) <= fVar7 + (float10)param_1) break;
          fVar6 = (float)((int)fVar6 + 1);
          param_1 = fVar8;
        } while ((int)fVar6 < iVar5);
      }
      fVar6 = *(float *)((int)this + 0x44);
      if (fVar8 < fVar6) {
        *(int *)((int)this + 0x4c) = *(int *)((int)this + 0x4c) + -1;
      }
    } while (-1 < *(int *)((int)this + 0x4c));
  }
  iVar2 = *(int *)((int)this + 0x4c);
LAB_0097b1f8: ;
  if (iVar2 < 0) {
    *(undefined4 *)((int)this + 0x4c) = 0;
  }
  if (iVar1 != *(int *)((int)this + 0x4c)) {
    pcVar3 = *(code **)(*(int *)((int)this + -0x208) + 0x7c);
    *(undefined1 *)((int)this + 8) = 1;
    fVar4 = (float)(*pcVar3)((void *)((int)this + -0x208), 8,1);
  }
  return CONCAT31((int3)((uint)fVar4 >> 8),1);
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0097b230 @ 0x0097b230 (SporeApp(V2).c:881462) [frame, vcall_this, vcall_this_var]
undefined4 FUN_0097b230(void *this, double param_1_)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float10 fVar6;
  float fVar7;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar4 = *(int *)((int)this + 0x58);
  iVar3 = *(int *)((int)this + 0x48);
  if (((iVar4 == -1) || (iVar4 == 0)) && ((*(uint *)((int)this + -0x1e0) & 0x8000) != 0)) {
    *(int *)((int)this + 0x48) = iVar3 + (int)param_1;
  }
  else {
    if ((*(uint *)((int)this + 4) & 0x10000) == 0) {
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      (**(code **)(*(int *)this + 0xc4))((void *)(this), &local_10);
      iVar4 = local_8 + 1;
    }
    *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) + (int)param_1;
    if (iVar4 <= *(int *)((int)this + 0x48)) {
      *(int *)((int)this + 0x48) = iVar4 + -1;
    }
    iVar1 = *(int *)((int)this + 0x48);
    if (iVar1 < 0) {
      *(undefined4 *)((int)this + 0x48) = 0;
    }
    if (0 < iVar1) {
      fVar7 = 0.0;
      fVar5 = *(float *)((int)this + 0x40);
      do {
        if (fVar5 <= fVar7) break;
        fVar5 = *(float *)((int)this + 0x48);
        fVar7 = 0.0;
        param_1 = 0.0;
        if ((int)fVar5 < iVar4) {
          do {
            fVar6 = FUN_00979db0((void *)((int)this + -0x20c),fVar5);
            fVar7 = (float)(fVar6 + (float10)param_1);
            if ((float10)*(float *)((int)this + 0x40) <= fVar6 + (float10)param_1) break;
            fVar5 = (float)((int)fVar5 + 1);
            param_1 = fVar7;
          } while ((int)fVar5 < iVar4);
        }
        fVar5 = *(float *)((int)this + 0x40);
        if (fVar7 < fVar5) {
          *(int *)((int)this + 0x48) = *(int *)((int)this + 0x48) + -1;
        }
      } while (-1 < *(int *)((int)this + 0x48));
    }
  }
  if (*(int *)((int)this + 0x48) < 0) {
    *(undefined4 *)((int)this + 0x48) = 0;
  }
  if (iVar3 != *(int *)((int)this + 0x48)) {
    pcVar2 = *(code **)(*(int *)((int)this + -0x208) + 0x7c);
    *(undefined1 *)((int)this + 8) = 1;
    iVar3 = (*pcVar2)((void *)((int)this + -0x208), 8,1);
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0097b350 @ 0x0097b350 (SporeApp(V2).c:881536) [ci_lift, code_label, frame, regvars, vcall_this_var]
undefined4 FUN_0097b350_ghidra(void *this, int *param_1, int *param_2, int param_3, int param_4_)
{
  GHIDRA_FRAME(0x50);
  char param_4 = (char)param_4_;
  extern uint LAB_0097b609();
  void *this_00;
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  undefined4 in_EAX;
  undefined4 uVar6;
  int **ppiVar7;
  uint **ppuVar8;
  uint *puVar9;
  undefined4 *puVar10;
  undefined4 *this_01;
  int *piVar11;
  int *piVar12;
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FARR(uint, [2], 0x1c)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_c GHIDRA_FARR(uint *, [3], 0xc)
  
  piVar12 = param_1;
  if (param_1 != param_2) {
    piVar11 = (int *)(param_3 + -1 + (int)param_1);
    piVar2 = (int *)((int)param_2 + param_3 + -1);
    param_1 = (int *)0x0;
    if (((int)piVar11 < (int)param_2) || ((int)piVar2 < (int)piVar12)) {
      param_1 = (int *)&DAT_00000001;
    }
    else if ((int)piVar2 < (int)piVar12 || (int)piVar11 < (int)piVar2) {
      param_2 = (int *)0x0;
      piVar12 = (int *)0x0;
      if ((int)piVar11 <= (int)piVar2) {
        param_1 = (int *)0xffffffff;
        param_2 = piVar2;
        piVar12 = piVar11;
      }
    }
    else {
      param_1 = (int *)&DAT_00000001;
    }
    local_40 = (int *)((param_3 + -1) * (int)param_1 + (int)piVar12);
    param_3 = (int)param_2 - (int)piVar12;
    param_2 = piVar2;
    do {
      uVar6 = FUN_00973800((void *)((int)this + 0x114),(int)piVar12,(int *)&local_50,(int *)&param_2
                          );
      if (((char)uVar6 != '\0') && ((int)local_50 <= (int)param_2)) {
        piVar11 = local_50;
        do {
          FUN_009789a0((void *)((int)this + -0x20c),(int)piVar11,1,-1.0);
          FUN_00979bc0((void *)((int)this + -0x20c),piVar12,piVar11);
          piVar11 = (int *)((int)piVar11 + 1);
        } while ((int)piVar11 <= (int)param_2);
      }
      uVar3 = *(uint *)((int)this + 0x1d0);
      iVar4 = *(int *)((int)this + 0x1cc);
      for (piVar11 = *(int **)(iVar4 + ((uint)piVar12 % uVar3) * 4); piVar11 != (int *)0x0;
          piVar11 = (int *)piVar11[2]) {
        if (piVar12 == (int *)*piVar11) {
          local_3c = piVar11;
          local_38 = iVar4 + ((uint)piVar12 % uVar3) * 4;
          ppiVar7 = &local_3c;
          goto LAB_0097b481;
        }
      }
      local_34 = *(int **)(iVar4 + uVar3 * 4);
      local_30 = iVar4 + uVar3 * 4;
      ppiVar7 = &local_34;
LAB_0097b481: ;
      local_14 = *ppiVar7;
      uVar3 = *(uint *)((int)this + 0x1d0);
      if (local_14 != *(int **)(*(int *)((int)this + 0x1cc) + uVar3 * 4)) {
        uVar1 = param_3 + (int)piVar12;
        iVar4 = *(int *)((int)this + 0x1cc);
        for (puVar9 = *(uint **)(iVar4 + (uVar1 % uVar3) * 4); puVar9 != (uint *)0x0;
            puVar9 = (uint *)puVar9[2]) {
          if (uVar1 == *puVar9) {
            local_2c = puVar9;
            local_28 = iVar4 + (uVar1 % uVar3) * 4;
            ppuVar8 = &local_2c;
            goto LAB_0097b4e1;
          }
        }
        local_20 = iVar4 + uVar3 * 4;
        local_24 = *(uint **)(iVar4 + uVar3 * 4);
        ppuVar8 = &local_24;
LAB_0097b4e1: ;
        puVar9 = *ppuVar8;
        if (*ppuVar8 == *(uint **)(iVar4 + uVar3 * 4)) {
          local_4c = local_4c & 0xffffff00;
          local_1c[1] = 0;
          local_1c[0] = uVar1;
          sym_1_DoInsertValue_0f3a10((void *)((int)this + 0x1c8),local_c,local_1c);
          puVar9 = local_c[0];
        }
        puVar9[1] = local_14[1];
        if (param_4 == '\x01') {
          local_48 = piVar12;
          FUN_00a460d0((void *)((int)this + 0x1c8),(uint *)&local_48);
        }
      }
      local_44 = (int *)(param_3 + (int)piVar12);
      this_00 = (void *)((int)this + 0x208);
      local_48 = piVar12;
      puVar10 = (undefined4 *)FUN_0068d340(this_00,(uint *)&local_48);
      this_01 = (undefined4 *)FUN_0068d340(this_00,(uint *)&local_44);
      if (puVar10 != this_01) {
        FUN_00423650(this_01,(void *)*puVar10,(undefined2 *)puVar10[1]);
      }
      if (param_4 == '\x01') {
        local_44 = piVar12;
        FUN_006b5110(this_00,(uint *)&local_44);
      }
      if (piVar12 == local_40) goto LAB_0097b609;
      piVar12 = (int *)((int)piVar12 + (int)param_1);
    } while( true );
  }
LAB_0097b623: ;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
LAB_0097b609: ;
  pcVar5 = *(code **)(*(int *)((int)this + -0x208) + 0x7c);
  *(undefined1 *)((int)this + 8) = 1;
  in_EAX = (*pcVar5)((void *)((int)this + -0x208), 8,1);
  goto LAB_0097b623;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_c

// FUN_0097b630 @ 0x0097b630 (SporeApp(V2).c:881679) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_0097b630_ghidra(void *this, int *param_1, int *param_2, int param_3, int param_4_)
{
  GHIDRA_FRAME(0x40);
  char param_4 = (char)param_4_;
  extern uint LAB_0097b8de();
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_EAX;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int **ppiVar7;
  uint **ppuVar8;
  uint *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  void *this_00;
  int *piVar13;
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(uint *, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FARR(uint, [2], 0x14)
#define local_c GHIDRA_FARR(uint *, [3], 0xc)
  
  piVar13 = param_1;
  if (param_1 != param_2) {
    piVar12 = (int *)(param_3 + -1 + (int)param_1);
    piVar6 = (int *)((int)param_2 + param_3 + -1);
    param_1 = (int *)0x0;
    if ((((int)piVar12 < (int)param_2) || ((int)piVar6 < (int)piVar13)) ||
       ((int)piVar13 <= (int)piVar6 && (int)piVar6 <= (int)piVar12)) {
      param_1 = (int *)&DAT_00000001;
    }
    else {
      param_2 = (int *)0x0;
      piVar13 = (int *)0x0;
      if ((int)piVar12 <= (int)piVar6) {
        param_1 = (int *)0xffffffff;
        param_2 = piVar6;
        piVar13 = piVar12;
      }
    }
    local_38 = (int *)((param_3 + -1) * (int)param_1 + (int)piVar13);
    iVar4 = (int)param_2 - (int)piVar13;
    do {
      puVar10 = (undefined4 *)((int)this + 0x118);
      puVar11 = *(undefined4 **)((int)this + 0x120);
      if (*(undefined4 **)((int)this + 0x120) != (undefined4 *)0x0) {
        do {
          if ((int)puVar11[4] < (int)piVar13) {
            puVar5 = (undefined4 *)*puVar11;
          }
          else {
            puVar5 = (undefined4 *)puVar11[1];
            puVar10 = puVar11;
          }
          puVar11 = puVar5;
        } while (puVar5 != (undefined4 *)0x0);
        if ((puVar10 != (undefined4 *)((int)this + 0x118)) && ((int)puVar10[4] <= (int)piVar13)) {
          iVar2 = puVar10[8];
          piVar6 = eastl_RBTreeDecrement(puVar10 + 7);
          piVar12 = *(int **)(iVar2 + 0x14);
          iVar2 = piVar6[5];
          if ((int)piVar12 <= iVar2) {
            do {
              FUN_00978b50((void *)((int)this + -0x20c),(int)piVar12,1,-1.0);
              FUN_00979bc0((void *)((int)this + -0x20c),piVar12,piVar13);
              piVar12 = (int *)((int)piVar12 + 1);
            } while ((int)piVar12 <= iVar2);
          }
        }
      }
      uVar3 = *(uint *)((int)this + 0x1b0);
      iVar2 = *(int *)((int)this + 0x1ac);
      for (piVar12 = *(int **)(iVar2 + ((uint)piVar13 % uVar3) * 4); piVar12 != (int *)0x0;
          piVar12 = (int *)piVar12[2]) {
        if (piVar13 == (int *)*piVar12) {
          local_34 = piVar12;
          local_30 = iVar2 + ((uint)piVar13 % uVar3) * 4;
          ppiVar7 = &local_34;
          goto LAB_0097b796;
        }
      }
      local_2c = *(int **)(iVar2 + uVar3 * 4);
      local_28 = iVar2 + uVar3 * 4;
      ppiVar7 = &local_2c;
LAB_0097b796: ;
      piVar12 = *ppiVar7;
      uVar3 = *(uint *)((int)this + 0x1b0);
      if (piVar12 != *(int **)(*(int *)((int)this + 0x1ac) + uVar3 * 4)) {
        uVar1 = iVar4 + (int)piVar13;
        iVar2 = *(int *)((int)this + 0x1ac);
        for (puVar9 = *(uint **)(iVar2 + (uVar1 % uVar3) * 4); puVar9 != (uint *)0x0;
            puVar9 = (uint *)puVar9[2]) {
          if (uVar1 == *puVar9) {
            local_24 = puVar9;
            local_20 = iVar2 + (uVar1 % uVar3) * 4;
            ppuVar8 = &local_24;
            goto LAB_0097b7f1;
          }
        }
        local_18 = iVar2 + uVar3 * 4;
        local_1c = *(uint **)(iVar2 + uVar3 * 4);
        ppuVar8 = &local_1c;
LAB_0097b7f1: ;
        puVar9 = *ppuVar8;
        if (*ppuVar8 == *(uint **)(iVar2 + uVar3 * 4)) {
          local_14[1] = 0;
          local_14[0] = uVar1;
          sym_1_DoInsertValue_0f3a10((void *)((int)this + 0x1a8),local_14 + 2,local_14);
          puVar9 = local_c[0];
        }
        puVar9[1] = piVar12[1];
        if (param_4 == '\x01') {
          local_40 = piVar13;
          FUN_00a460d0((void *)((int)this + 0x1a8),(uint *)&local_40);
        }
      }
      local_3c = (int *)(iVar4 + (int)piVar13);
      this_00 = (void *)((int)this + 0x228);
      local_40 = piVar13;
      puVar10 = (undefined4 *)FUN_0068d340(this_00,(uint *)&local_40);
      puVar11 = (undefined4 *)FUN_0068d340(this_00,(uint *)&local_3c);
      if (puVar10 != puVar11) {
        FUN_00423650(puVar11,(void *)*puVar10,(undefined2 *)puVar10[1]);
      }
      if (param_4 == '\x01') {
        local_3c = piVar13;
        FUN_006b5110(this_00,(uint *)&local_3c);
      }
      if (piVar13 == local_38) goto LAB_0097b8de;
      piVar13 = (int *)((int)piVar13 + (int)param_1);
    } while( true );
  }
LAB_0097b8fd: ;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
LAB_0097b8de: ;
  *(undefined1 *)((int)this + 8) = 1;
  in_EAX = (**(code **)(*(int *)((int)this + -0x208) + 0x7c))((void *)((int)this + -0x208), 8,1);
  goto LAB_0097b8fd;
}
#undef local_40
#undef local_3c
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
#undef local_c

// FUN_0097b910 @ 0x0097b910 (SporeApp(V2).c:881831) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_0097b910_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 uVar1;
  float unaff_EBX;
  float unaff_EDI;
  float10 fVar2;
  float fVar3;
  float unaff_retaddr;
#define afStack_20 GHIDRA_FARR(float, [8], 0x20)
  
  fVar2 = (float10)(**(code **)(*(int *)this + 0xfc))((void *)(this), 0,param_1);
  *param_1 = (float)fVar2;
  fVar2 = FUN_00979db0((void *)((int)this + -0x20c),ghidra_p2f((void *)(param_1)));
  param_1[2] = (float)(fVar2 + (float10)*param_1);
  if (*(int *)((int)this + 0x48) != 0) {
    (**(code **)(*(int *)this + 0xfc))((void *)(this), 0,*(int *)((int)this + 0x48));
  }
  fVar2 = (float10)(**(code **)(*(int *)this + 0x100))((void *)(this), 0,unaff_retaddr);
  param_1[1] = (float)fVar2;
  fVar2 = FUN_00979f10((void *)((int)this + -0x20c),unaff_retaddr);
  param_1[3] = (float)(fVar2 + (float10)param_1[1]);
  if (*(int *)((int)this + 0x4c) == 0) {
    fVar3 = 0.0;
  }
  else {
    fVar2 = (float10)(**(code **)(*(int *)this + 0x100))((void *)(this), 0,*(int *)((int)this + 0x4c));
    fVar3 = (float)fVar2;
  }
  *param_1 = *param_1 + -unaff_EDI;
  param_1[1] = param_1[1] + -fVar3;
  param_1[2] = param_1[2] + -unaff_EDI;
  param_1[3] = param_1[3] + -fVar3;
  uVar1 = (**(code **)(*(int *)this + 0x20))((void *)(this), afStack_20);
  *param_1 = *param_1 + unaff_EBX;
  param_1[1] = param_1[1] + afStack_20[0];
  param_1[2] = param_1[2] + unaff_EBX;
  param_1[3] = param_1[3] + afStack_20[0];
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef afStack_20

// FUN_0097ba60 @ 0x0097ba60 (SporeApp(V2).c:881874) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_0097ba60_ghidra(void *this, double param_1_, int param_2)
{
  GHIDRA_FRAME(0x50);
  float param_1 = (float)param_1_;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  bool bVar4;
  undefined4 *puVar5;
  float *pfVar6;
  undefined4 *puVar7;
  float fVar8;
  undefined4 *puVar9;
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_44 GHIDRA_FARR(int, [2], 0x44)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define aiStack_38 GHIDRA_FARR(int, [9], 0x38)
#define uStack_14 GHIDRA_FVAR(undefined1, 0x14)
#define uStack_13 GHIDRA_FVAR(undefined1, 0x13)
#define uStack_12 GHIDRA_FVAR(undefined1, 0x12)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4c = (undefined4 *)0x0;
  bVar4 = false;
  fVar8 = param_1;
  if (param_2 != 0) {
    do {
      param_2 = param_2 + -1;
      param_1 = -1.0;
      FUN_00973c30((void *)((int)this + 0x114),local_44,(int)fVar8);
      while (local_3c != 0) {
        piVar2 = *(int **)(local_3c + 4);
        if (((piVar2 != (int *)0x0) && (*piVar2 == 1)) && ((int *)piVar2[3] != (int *)0x0)) {
          pfVar6 = (float *)(**(code **)(*(int *)piVar2[3] + 0x38))();
          if ((param_1 == -1.0) || (param_1 < pfVar6[2] - *pfVar6)) {
            param_1 = pfVar6[2] - *pfVar6;
          }
        }
        FUN_00973640(local_44);
      }
      if (param_1 != -1.0) {
        puVar1 = (undefined4 *)((int)this + 0xb8);
        puVar9 = *(undefined4 **)((int)this + 0xc0);
        puVar7 = puVar1;
        while (puVar5 = puVar9, puVar5 != (undefined4 *)0x0) {
          if ((int)puVar5[4] < 0) {
            puVar9 = (undefined4 *)*puVar5;
          }
          else {
            puVar9 = (undefined4 *)puVar5[1];
            puVar7 = puVar5;
          }
        }
        if ((puVar7 == puVar1) || (0 < (int)puVar7[4])) {
          puVar7 = puVar1;
        }
        if (puVar7 != puVar1) {
          puVar1 = puVar7 + 7;
          puVar5 = (undefined4 *)puVar7[9];
          puVar9 = puVar1;
          while (puVar3 = puVar5, puVar3 != (undefined4 *)0x0) {
            if ((int)puVar3[4] < (int)fVar8) {
              puVar5 = (undefined4 *)*puVar3;
            }
            else {
              puVar5 = (undefined4 *)puVar3[1];
              puVar9 = puVar3;
            }
          }
          if ((puVar9 == puVar1) || ((int)fVar8 < (int)puVar9[4])) {
            puVar9 = puVar1;
          }
          if (puVar9 != puVar7 + 7) {
            local_4c = puVar9 + 6;
            if (((float)puVar9[0x13] == -1.0) || ((float)puVar9[0x13] < param_1)) {
              puVar9[0x13] = param_1;
              bVar4 = true;
            }
            goto LAB_0097bc13;
          }
        }
        aiStack_38[0] = 0;
        uStack_14 = 0xff;
        uStack_13 = 0;
        uStack_12 = 0;
        uStack_10 = 0;
        uStack_c = 0;
        aiStack_38[1] = 0;
        aiStack_38[2] = 0;
        aiStack_38[3] = 0;
        aiStack_38[4] = 0;
        aiStack_38[7] = 0;
        aiStack_38[8] = 0;
        aiStack_38[5] = 0;
        aiStack_38[6] = 0;
        uStack_8 = 0xbf800000;
        uStack_4 = 0xbf800000;
        local_4c[0xd] = param_1;
        bVar4 = true;
        FUN_00976dd0((void *)((int)this + 0xb4),(int)fVar8,0,aiStack_38,(undefined4 *)0x0);
      }
LAB_0097bc13: ;
      fVar8 = (float)((int)fVar8 + 1);
    } while (param_2 != 0);
    if (bVar4) {
      FUN_009789a0((void *)((int)this + -0x20c),0,0x7fffffff,-1.0);
      *(undefined1 *)((int)this + 8) = 1;
                    // WARNING: Could not recover jumptable at 0x0097bc6c. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*(int *)((int)this + -0x208) + 0x7c))((void *)((int)this + -0x208));
      return;
    }
  }
  return;
}
#undef local_4c
#undef local_44
#undef local_3c
#undef aiStack_38
#undef uStack_14
#undef uStack_13
#undef uStack_12
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_0097bc80 @ 0x0097bc80 (SporeApp(V2).c:881994) [frame, regvars, vcall_this, vcall_this_var]
undefined4 FUN_0097bc80(void *param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined4 in_EAX;
  int iVar4;
  float fVar5;
  float10 fVar6;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if (1 < DAT_0166b20c) {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  DAT_0166b20c = DAT_0166b20c + 1;
  (**(code **)(*(int *)((int)param_1 + 4) + 0x90))((void *)((int)param_1 + 4));
  if (*(int *)((int)param_1 + 0x218) < 1) {
    piVar1 = (int *)((int)param_1 + 0x20c);
    (**(code **)(*(int *)((int)param_1 + 0x20c) + 0x1c))((void *)((int)param_1 + 0x20c), &fStack_20);
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1), &fStack_14);
    iVar4 = *(int *)((int)param_1 + 0x264);
    fVar5 = *(float *)((int)param_1 + 0x254);
    *(float *)((int)param_1 + 0x244) = fStack_18 - fStack_20;
    *(float *)((int)param_1 + 0x248) = fStack_14 - fStack_1c;
    *(float *)((int)param_1 + 0x24c) = fStack_8 - fStack_10;
    *(float *)((int)param_1 + 0x250) = fStack_4 - fStack_c;
    *(undefined4 *)((int)param_1 + 0x25c) = 0;
    fStack_3c = 0.0;
    if ((iVar4 == -1) || (iVar4 == 0)) {
      iVar4 = 0x7fffffff;
    }
    if ((*(uint *)((int)param_1 + 0x210) & 0x8000) == 0) {
      uStack_30 = 0;
      uStack_2c = 0;
      iStack_28 = 0;
      iStack_24 = 0;
      (**(code **)(*piVar1 + 0xc4))((void *)(piVar1), &uStack_30);
      if (iStack_28 <= iVar4) {
        iVar4 = iStack_28 + 1;
      }
    }
    for (; (int)fVar5 < iVar4; fVar5 = (float)((int)fVar5 + 1)) {
      fVar6 = FUN_00979db0(param_1,fVar5);
      fVar6 = fVar6 + (float10)fStack_3c;
      if ((float10)*(float *)((int)param_1 + 0x24c) < fVar6) {
        fVar6 = ((float10)*(float *)((int)param_1 + 0x24c) - (float10)fStack_3c) /
                (fVar6 - (float10)fStack_3c);
        if ((float10)0.05 < ABS(fVar6)) {
          *(float *)((int)param_1 + 0x25c) = *(float *)((int)param_1 + 0x25c) + (float)fVar6;
        }
        break;
      }
      *(float *)((int)param_1 + 0x25c) = *(float *)((int)param_1 + 0x25c) + 1.0;
      fStack_3c = (float)fVar6;
    }
    iVar4 = *(int *)((int)param_1 + 0x268);
    fVar5 = *(float *)((int)param_1 + 600);
    *(undefined4 *)((int)param_1 + 0x260) = 0;
    fStack_3c = 0.0;
    if ((iVar4 == -1) || (iVar4 == 0)) {
      iVar4 = 0x7fffffff;
    }
    if ((*(uint *)((int)param_1 + 0x210) & 0x10000) == 0) {
      uStack_30 = 0;
      uStack_2c = 0;
      iStack_28 = 0;
      iStack_24 = 0;
      (**(code **)(*piVar1 + 0xc4))((void *)(piVar1), &uStack_30);
      if (iStack_24 <= iVar4) {
        iVar4 = iStack_24 + 1;
      }
    }
    for (; (int)fVar5 < iVar4; fVar5 = (float)((int)fVar5 + 1)) {
      fVar6 = FUN_00979f10(param_1,fVar5);
      fVar6 = fVar6 + (float10)fStack_3c;
      if ((float10)*(float *)((int)param_1 + 0x250) < fVar6) {
        fVar6 = ((float10)*(float *)((int)param_1 + 0x250) - (float10)fStack_3c) /
                (fVar6 - (float10)fStack_3c);
        if ((float10)0.05 < ABS(fVar6)) {
          *(float *)((int)param_1 + 0x260) = *(float *)((int)param_1 + 0x260) + (float)fVar6;
        }
        break;
      }
      *(float *)((int)param_1 + 0x260) = *(float *)((int)param_1 + 0x260) + 1.0;
      fStack_3c = (float)fVar6;
    }
    iVar4 = *(int *)((int)param_1 + 0x3f8);
    iVar2 = *(int *)((int)param_1 + 0x3fc);
    FUN_00974d80(param_1);
    if ((iVar2 != 0 | -(iVar4 != 0) & 2U) !=
        (-(*(int *)((int)param_1 + 0x3f8) != 0) & 2U | *(int *)((int)param_1 + 0x3fc) != 0)) {
      FUN_0097bc80(param_1);
    }
    if (DAT_0166b20c == 1) {
      FUN_00974b00(param_1);
    }
  }
  iVar4 = DAT_0166b20c + -1;
  DAT_0166b20c = iVar4;
  if (iVar4 < 1) {
    pcVar3 = *(code **)(*(int *)((int)param_1 + 4) + 0x7c);
    *(undefined1 *)((int)param_1 + 0x214) = 0;
    iVar4 = (*pcVar3)((void *)((int)param_1 + 4), 8,0);
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}
#undef fStack_3c
#undef uStack_30
#undef uStack_2c
#undef iStack_28
#undef iStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_0097bfb0 @ 0x0097bfb0 (SporeApp(V2).c:882116) [ci_lift, vcall_this_var]
uint FUN_0097bfb0_ghidra(void *this, int *param_1, int *param_2, undefined4 *param_3, int param_4)
{
  code *pcVar1;
  int iVar2;
  int **ppiVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  
  puVar6 = param_3;
  piVar8 = param_2;
  iVar2 = param_4;
  if (param_4 == 0) {
    iVar2 = 1;
  }
  switch(iVar2 - 1U) {
  case 0: ;
    if (0 < (int)param_3) {
      FUN_009789a0(this,(int)param_2,1,-1.0);
      piVar7 = param_1;
      uVar5 = FUN_00973a90((void *)((int)this + 800),(int)param_1,(int)piVar8,(int *)&param_3);
      puVar6 = param_3;
      if ((char)uVar5 != '\0') {
        FUN_00975c50(this,(int)piVar7,(int)piVar8,(int *)*param_3,'\x01');
        *puVar6 = 0;
      }
    }
    break;
  case 1: ;
    if ((int)param_3 < 1) {
      if ((int)param_3 < 0) {
        puVar6 = (undefined4 *)-(int)param_3;
        param_3 = puVar6;
        FUN_009789a0(this,(int)param_2,1,-1.0);
        uVar4 = FUN_00975350((void *)((int)this + 800),piVar8,&param_4,(int *)&param_2);
        if (((char)uVar4 != '\0') &&
           (piVar7 = (int *)((int)param_1 + (int)puVar6), (int)piVar7 <= (int)param_2)) {
          do {
            FUN_00978b50(this,(int)piVar7,1,-1.0);
            FUN_00979bc0(this,piVar7,piVar8);
            piVar7 = (int *)((int)piVar7 + 1);
          } while ((int)piVar7 <= (int)param_2);
        }
      }
    }
    else {
      FUN_009789a0(this,(int)param_2,1,-1.0);
      uVar4 = FUN_00975350((void *)((int)this + 800),piVar8,&param_4,(int *)&param_2);
      if ((char)uVar4 != '\0') {
        param_3 = (undefined4 *)0x0;
        param_2 = (int *)(param_4 - (int)puVar6);
        ppiVar3 = &param_3;
        if (-1 < param_4 - (int)puVar6) {
          ppiVar3 = &param_2;
        }
        piVar7 = *ppiVar3;
        param_3 = (undefined4 *)((int)param_1 + -1);
        if ((int)piVar7 <= (int)param_3) {
          do {
            FUN_00978b50(this,(int)piVar7,1,-1.0);
            FUN_00979bc0(this,(int *)((int)piVar7 + (int)puVar6),piVar8);
            piVar7 = (int *)((int)piVar7 + 1);
          } while ((int)piVar7 <= (int)param_3);
        }
      }
    }
    break;
  case 2: ;
    if ((int)param_3 < 1) {
      if ((int)param_3 < 0) {
        puVar6 = (undefined4 *)-(int)param_3;
        param_3 = puVar6;
        FUN_009789a0(this,(int)param_2,1,-1.0);
        piVar7 = param_1;
        uVar5 = FUN_00973800((void *)((int)this + 800),(int)param_1,&param_4,(int *)&param_1);
        if (((char)uVar5 != '\0') &&
           (piVar8 = (int *)((int)piVar8 + (int)puVar6), (int)piVar8 <= (int)param_1)) {
          do {
            FUN_009789a0(this,(int)piVar8,1,-1.0);
            FUN_00979bc0(this,piVar7,piVar8);
            piVar8 = (int *)((int)piVar8 + 1);
          } while ((int)piVar8 <= (int)param_1);
        }
      }
    }
    else {
      FUN_009789a0(this,(int)param_2,1,-1.0);
      piVar8 = param_1;
      uVar5 = FUN_00973800((void *)((int)this + 800),(int)param_1,&param_4,(int *)&param_1);
      if ((char)uVar5 != '\0') {
        param_1 = (int *)(param_4 - (int)puVar6);
        param_3 = (undefined4 *)0x0;
        ppiVar3 = &param_3;
        if (-1 < param_4 - (int)puVar6) {
          ppiVar3 = &param_1;
        }
        piVar7 = *ppiVar3;
        param_3 = (undefined4 *)((int)param_2 + -1);
        if ((int)piVar7 <= (int)param_3) {
          do {
            FUN_009789a0(this,(int)piVar7,1,-1.0);
            FUN_00979bc0(this,piVar8,(int *)((int)piVar7 + (int)puVar6));
            piVar7 = (int *)((int)piVar7 + 1);
          } while ((int)piVar7 <= (int)param_3);
        }
      }
    }
    break;
  case 3: ;
    if ((int)param_3 < 1) {
      if ((int)param_3 < 0) {
        FUN_009789a0(this,(int)param_2,1,-1.0);
        uVar4 = FUN_00975350((void *)((int)this + 800),piVar8,&param_2,&param_4);
        if (((char)uVar4 != '\0') &&
           (piVar7 = (int *)((int)param_1 + -1), (int)param_2 <= (int)piVar7)) {
          do {
            FUN_00978b50(this,(int)piVar7,1,-1.0);
            FUN_00979bc0(this,piVar7,piVar8);
            piVar7 = (int *)((int)piVar7 + -1);
          } while ((int)param_2 <= (int)piVar7);
        }
      }
    }
    else {
      FUN_009789a0(this,(int)param_2,1,-1.0);
      uVar4 = FUN_00975350((void *)((int)this + 800),piVar8,&param_2,&param_4);
      if ((char)uVar4 != '\0') {
        iVar9 = (int)puVar6 + param_4;
        iVar2 = *(int *)((int)this + 0x264);
        if ((iVar2 != -1) && (iVar2 < iVar9)) {
          iVar9 = iVar2;
        }
        if ((int)param_1 <= iVar9) {
          piVar7 = (int *)(iVar9 - (int)param_3);
          do {
            FUN_00978b50(this,iVar9,1,-1.0);
            FUN_00979bc0(this,piVar7,piVar8);
            iVar9 = iVar9 + -1;
            piVar7 = (int *)((int)piVar7 + -1);
          } while ((int)param_1 <= iVar9);
        }
      }
    }
    break;
  case 4: ;
    if ((int)param_3 < 1) {
      if ((int)param_3 < 0) {
        FUN_009789a0(this,(int)param_2,1,-1.0);
        piVar7 = param_1;
        uVar5 = FUN_00973800((void *)((int)this + 800),(int)param_1,(int *)&param_1,&param_4);
        if (((char)uVar5 != '\0') &&
           (piVar8 = (int *)((int)piVar8 + -1), (int)param_1 <= (int)piVar8)) {
          do {
            FUN_009789a0(this,(int)piVar8,1,-1.0);
            FUN_00979bc0(this,piVar7,piVar8);
            piVar8 = (int *)((int)piVar8 + -1);
          } while ((int)param_1 <= (int)piVar8);
        }
      }
    }
    else {
      FUN_009789a0(this,(int)param_2,1,-1.0);
      piVar7 = param_1;
      uVar5 = FUN_00973800((void *)((int)this + 800),(int)param_1,(int *)&param_1,&param_4);
      if ((char)uVar5 != '\0') {
        iVar9 = (int)puVar6 + param_4;
        iVar2 = *(int *)((int)this + 0x268);
        if ((iVar2 != -1) && (iVar2 < iVar9)) {
          iVar9 = iVar2;
        }
        if ((int)piVar8 <= iVar9) {
          piVar8 = (int *)(iVar9 - (int)param_3);
          do {
            FUN_009789a0(this,iVar9,1,-1.0);
            FUN_00979bc0(this,piVar7,piVar8);
            iVar9 = iVar9 + -1;
            piVar8 = (int *)((int)piVar8 + -1);
          } while ((int)param_2 <= iVar9);
        }
      }
    }
    break;
  default: ;
    return iVar2 - 1U & 0xffffff00;
  }
  pcVar1 = *(code **)(*(int *)((int)this + 4) + 0x7c);
  *(undefined1 *)((int)this + 0x214) = 1;
  uVar5 = (*pcVar1)((void *)((int)this + 4), 8,1);
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_0097c4f0 @ 0x0097c4f0 (SporeApp(V2).c:882313) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_0097c4f0_ghidra(void *this, undefined4 *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
  int iVar2;
  int *unaff_EBX;
  int *unaff_retaddr;
#define local_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  if (param_3 == 0) {
    param_3 = 3;
  }
  else if (((param_3 != 1) && (param_3 != 3)) && (param_3 != 5)) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (**(code **)(*(int *)((int)this + 0x20c) + 0xc4))((void *)((int)this + 0x20c), local_10);
  if (((char)uVar1 != '\0') && ((int)unaff_EBX <= iStack_c)) {
    do {
      iVar2 = FUN_009739e0((void *)((int)this + 800),(int)unaff_EBX);
      uVar1 = 0;
      if (iVar2 != 0) {
        uVar1 = FUN_0097bfb0(this,unaff_EBX,unaff_retaddr,param_1,param_3);
      }
      unaff_EBX = (int *)((int)unaff_EBX + 1);
    } while ((int)unaff_EBX <= iStack_c);
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_10
#undef iStack_c

// FUN_0097c580 @ 0x0097c580 (SporeApp(V2).c:882346) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_0097c580_ghidra(void *this, undefined4 *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  uint in_EAX;
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *unaff_retaddr;
#define local_10 GHIDRA_FARR(int *, [2], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_3 == 0) {
    param_3 = 2;
  }
  else if (((param_3 != 1) && (param_3 != 2)) && (param_3 != 4)) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (**(code **)(*(int *)((int)this + 0x20c) + 0xc4))((void *)((int)this + 0x20c), local_10);
  if (((char)uVar1 != '\0') && ((int)local_10[0] <= iStack_8)) {
    piVar5 = local_10[0];
    do {
      uVar1 = 0;
      puVar2 = *(undefined4 **)((int)this + 0x32c);
      puVar4 = (undefined4 *)((int)this + 0x324);
      if (*(undefined4 **)((int)this + 0x32c) != (undefined4 *)0x0) {
        do {
          if ((int)puVar2[4] < (int)piVar5) {
            puVar3 = (undefined4 *)*puVar2;
          }
          else {
            puVar3 = (undefined4 *)puVar2[1];
            puVar4 = puVar2;
          }
          puVar2 = puVar3;
        } while (puVar3 != (undefined4 *)0x0);
        uVar1 = 0;
        if (((puVar4 != (undefined4 *)((int)this + 0x324)) && ((int)puVar4[4] <= (int)piVar5)) &&
           (puVar4[0xb] != 0)) {
          uVar1 = FUN_0097bfb0(this,unaff_retaddr,piVar5,param_1,param_3);
        }
      }
      piVar5 = (int *)((int)piVar5 + 1);
    } while ((int)piVar5 <= iStack_8);
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_10
#undef iStack_8

// FUN_0097c6d0 @ 0x0097c6d0 (SporeApp(V2).c:882397) [regvars]
undefined4 FUN_0097c6d0(void *param_1)
{
  char cVar1;
  uint3 extraout_var;
  undefined4 uVar2;
  
  cVar1 = FUN_00b1fbf0();
  if (cVar1 != '\0') {
    uVar2 = FUN_0097bc80(param_1);
    return uVar2;
  }
  return (uint)extraout_var << 8;
}

// FUN_0097c710 @ 0x0097c710 (SporeApp(V2).c:882414) [code_label, vcall_this_var]
undefined4 FUN_0097c710(void *this, undefined4 *param_1, int param_2, int param_3)
{
  extern uint LAB_0097c88f();
  extern uint LAB_0097c8b0();
  void *this_00;
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  puVar3 = param_1;
  if (param_3 == 0) {
    param_3 = 2;
  }
  else if (((param_3 != 2) && (param_3 != 4)) && (param_3 != 1)) {
    param_3 = 1;
  }
  if (param_2 < 0) {
    return param_2 & 0xffffff00;
  }
  if (param_2 < 1) goto LAB_0097c8b0;
  iVar1 = (int)param_1 + param_2 + -1;
  this_00 = (void *)((int)this + 0x114);
  uVar4 = FUN_00973b00(this_00,(int)param_1,iVar1,0,0x7fffffff);
  iVar5 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)uVar4 * 0xc >> 0x20) != 0) |
                       (uint)((ulonglong)uVar4 * 0xc),"UTFWin/Grid",0);
  if (iVar5 != 0) {
    param_1 = (undefined4 *)FUN_00973b90(this_00,(int)param_1,iVar1,0,0x7fffffff,iVar5);
    if (0 < (int)param_1) {
      piVar6 = (int *)(iVar5 + 4);
      do {
        FUN_00975c50((void *)((int)this + -0x20c),piVar6[-1],*piVar6,(int *)piVar6[1],'\x01');
        piVar6 = piVar6 + 3;
        param_1 = (undefined4 *)((int)param_1 + -1);
      } while (param_1 != (undefined4 *)0x0);
    }
    FUN_00f47380(iVar5);
  }
  FUN_00976a40(this_00,(int)puVar3,param_2);
  if (param_3 == 1) {
    FUN_00978b50((void *)((int)this + -0x20c),(int)puVar3,1,-1.0);
  }
  else {
    if (param_3 == 2) {
      FUN_00978b50((void *)((int)this + -0x20c),(int)puVar3,0x7fffffff,-1.0);
    }
    else if (param_3 == 4) {
      FUN_00978b50((void *)((int)this + -0x20c),0,(int)puVar3 + 1,-1.0);
    }
    else if ((param_3 != 2) && (param_3 != 4)) goto LAB_0097c88f;
    FUN_0097c580((void *)((int)this + -0x20c),puVar3,-param_2,param_3);
  }
LAB_0097c88f: ;
  pcVar2 = *(code **)(*(int *)((int)this + -0x208) + 0x7c);
  *(undefined1 *)((int)this + 8) = 1;
  param_2 = (*pcVar2)((void *)((int)this + -0x208), 8,1);
LAB_0097c8b0: ;
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}

// FUN_0097c8c0 @ 0x0097c8c0 (SporeApp(V2).c:882477) [ci_lift, code_label, vcall_this_var]
undefined4 FUN_0097c8c0_ghidra(void *this, undefined4 *param_1, int param_2, int param_3)
{
  extern uint LAB_0097ca3f();
  extern uint LAB_0097ca60();
  void *this_00;
  int iVar1;
  code *pcVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  puVar3 = param_1;
  if (param_3 == 0) {
    param_3 = 3;
  }
  else if (((param_3 != 3) && (param_3 != 5)) && (param_3 != 1)) {
    param_3 = 1;
  }
  if (param_2 < 0) {
    return param_2 & 0xffffff00;
  }
  if (param_2 < 1) goto LAB_0097ca60;
  iVar1 = (int)param_1 + param_2 + -1;
  this_00 = (void *)((int)this + 0x114);
  uVar4 = FUN_00973b00(this_00,0,0x7fffffff,(int)param_1,iVar1);
  iVar5 = DoAllocateBuckets_e68c90(-(uint)((int)((ulonglong)uVar4 * 0xc >> 0x20) != 0) |
                       (uint)((ulonglong)uVar4 * 0xc),"UTFWin/Grid",0);
  if (iVar5 != 0) {
    param_1 = (undefined4 *)FUN_00973b90(this_00,0,0x7fffffff,(int)param_1,iVar1,iVar5);
    if (0 < (int)param_1) {
      piVar6 = (int *)(iVar5 + 4);
      do {
        FUN_00975c50((void *)((int)this + -0x20c),piVar6[-1],*piVar6,(int *)piVar6[1],'\x01');
        piVar6 = piVar6 + 3;
        param_1 = (undefined4 *)((int)param_1 + -1);
      } while (param_1 != (undefined4 *)0x0);
    }
    FUN_00f47380(iVar5);
  }
  FUN_00976980(this_00,(int)puVar3,param_2);
  if (param_3 == 1) {
    FUN_009789a0((void *)((int)this + -0x20c),(int)puVar3,1,-1.0);
  }
  else {
    if (param_3 == 3) {
      FUN_009789a0((void *)((int)this + -0x20c),(int)puVar3,0x7fffffff,-1.0);
    }
    else if (param_3 == 5) {
      FUN_009789a0((void *)((int)this + -0x20c),0,(int)puVar3 + 1,-1.0);
    }
    else if ((param_3 != 3) && (param_3 != 5)) goto LAB_0097ca3f;
    FUN_0097c4f0((void *)((int)this + -0x20c),puVar3,-param_2,param_3);
  }
LAB_0097ca3f: ;
  pcVar2 = *(code **)(*(int *)((int)this + -0x208) + 0x7c);
  *(undefined1 *)((int)this + 8) = 1;
  param_2 = (*pcVar2)((void *)((int)this + -0x208), 8,1);
LAB_0097ca60: ;
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}

// FUN_0097ca70 @ 0x0097ca70 (SporeApp(V2).c:882540) [vcall_this]
undefined4 FUN_0097ca70(void *this, int param_1, int param_2)
{
  undefined4 uVar1;
  
  if (*(char *)((int)this + 8) != '\0') {
    FUN_0097bc80((void *)((int)this + -0x20c));
  }
  uVar1 = (**(code **)(*(int *)this + 0x184))((void *)(this), param_1,param_2);
  if ((char)uVar1 == '\0') {
    (**(code **)(*(int *)this + 0x78))((void *)(this), param_2 - *(int *)((int)this + 0x4c));
    uVar1 = (**(code **)(*(int *)this + 0x184))((void *)(this), param_1,param_2);
    if ((char)uVar1 == '\0') {
      uVar1 = (**(code **)(*(int *)this + 0x7c))((void *)(this), param_1 - *(int *)((int)this + 0x48));
    }
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_0097d090 @ 0x0097d090 (SporeApp(V2).c:882561) [vcall_this]
void FUN_0097d090(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f680,0);
  return;
}

// FUN_0097d0c0 @ 0x0097d0c0 (SporeApp(V2).c:882573)
int FUN_0097d0c0(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 == -0x113a7c7e) {
    if (this != (void *)0x0) {
      return (int)this + 4;
    }
  }
  else {
    if (param_1 != -0x10c3b831) {
      iVar1 = FUN_00951240(this,param_1);
      return iVar1;
    }
    if (this != (void *)0x0) {
      return (int)this + 0xc;
    }
  }
  return 0;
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

// FUN_0097d270 @ 0x0097d270 (SporeApp(V2).c:882621) [frame, vcall_this]
void FUN_0097d270(void *this, void *param_1, float *param_2)
{
  GHIDRA_FRAME(0xc0);
  int iVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define uStack_ac GHIDRA_FVAR(uint, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define afStack_a4 GHIDRA_FARR(float, [9], 0xa4)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define uStack_50 GHIDRA_FVAR(uint, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define lStack_14 GHIDRA_FVAR(longlong, 0x14)
  
  if (*(int *)((int)this + 0x24) != 0) {
    piVar2 = (int *)FUN_0095bc10(param_1,0);
    (**(code **)(*piVar2 + 4))((void *)(piVar2), 0xffffffff);
    fStack_bc = *param_2;
    fStack_b8 = param_2[1];
    fStack_b4 = param_2[2];
    fStack_b0 = param_2[3];
    if ((*(uint *)((int)this + 0x14) & 1) != 0) {
      iVar1 = *(int *)((int)this + 0x1c);
      fVar4 = (float)*(int *)(*(int *)((int)this + 0x24) + 0x1c) * *(float *)((int)this + 0x10);
      if (iVar1 != 1) {
        if (iVar1 == 2) {
          fStack_bc = fStack_b4 - fVar4;
        }
        else if (iVar1 == 3) {
          fStack_bc = ((fStack_b4 - fStack_bc) - fVar4) * 0.5 + fStack_bc;
        }
      }
      fStack_b4 = fStack_bc + fVar4;
    }
    if ((*(uint *)((int)this + 0x14) & 2) != 0) {
      iVar1 = *(int *)((int)this + 0x20);
      fVar4 = (float)*(int *)(*(int *)((int)this + 0x24) + 0x20) * *(float *)((int)this + 0x10);
      if (iVar1 != 1) {
        if (iVar1 == 2) {
          fStack_b8 = fStack_b0 - fVar4;
        }
        else if (iVar1 == 3) {
          fStack_b8 = ((fStack_b0 - param_2[1]) - fVar4) * 0.5 + param_2[1];
        }
      }
      fStack_b0 = fStack_b8 + fVar4;
    }
    uStack_74 = 0;
    uStack_70 = 2;
    uStack_6c = 3;
    fStack_60 = 0.0;
    fStack_5c = 0.0;
    fStack_68 = 0.0;
    fStack_64 = 0.0;
    uStack_50 = 0;
    SetStrength(&uStack_74,2);
    FUN_0096e3a0(&uStack_74,(undefined4 *)((int)this + 0x28),0);
    fVar4 = fStack_5c;
    fStack_24 = fStack_68;
    fStack_28 = fStack_64;
    fVar5 = -fStack_5c;
    fStack_c0 = -fStack_60;
    fStack_20 = (fVar5 + fStack_5c) * 0.5;
    fStack_18 = (fStack_c0 + fStack_60) * 0.5;
    fStack_4c = (fStack_60 - fStack_18) * (fStack_60 - fStack_18) +
                (fStack_5c - fStack_20) * (fStack_5c - fStack_20) + 1.0;
    uStack_ac = uStack_50 & 0xffffff;
    fStack_1c = fStack_60;
    fStack_a8 = SQRT(fStack_5c * fStack_5c + fStack_60 * fStack_60) + 1.0;
    fStack_38 = (*param_2 - fStack_a8) - fStack_68;
    fStack_34 = (param_2[1] - fStack_a8) - fStack_64;
    fStack_30 = param_2[2] + fStack_a8 + fStack_68;
    fStack_2c = param_2[3] + fStack_a8 + fStack_64;
    fStack_3c = fVar5;
    if (fStack_c0 <= fStack_60) {
      do {
        if (fVar5 <= fVar4) {
          dVar6 = floor((double)(fStack_c0 + fStack_24));
          fStack_48 = (float)dVar6;
          fVar3 = fVar5;
          do {
            dVar6 = floor((double)(fVar3 + fStack_28));
            fStack_40 = (float)dVar6;
            if ((fStack_48 != 0.0) || (fStack_40 != 0.0)) {
              fStack_80 = param_2[1] + fStack_40;
              afStack_a4[8] = *param_2 + fStack_48;
              fStack_78 = param_2[3] + fStack_40;
              fStack_7c = param_2[2] + fStack_48;
              fStack_44 = (fStack_54 / fStack_a8) *
                          (1.0 - ((fStack_c0 - fStack_18) * (fStack_c0 - fStack_18) +
                                 (fVar3 - fStack_20) * (fVar3 - fStack_20)) / fStack_4c) + fStack_58
              ;
              if (0.0 <= fStack_44) {
                if (1.0 < fStack_44) {
                  fStack_44 = 1.0;
                }
              }
              else {
                fStack_44 = 0.0;
              }
              fStack_44 = fStack_44 * 255.0;
              lStack_14 = (longlong)ROUND(fStack_44);
              (**(code **)(*piVar2 + 4))((void *)(piVar2));
              if (*(int *)((int)this + 0x18) == 2) {
                afStack_a4[4] = 0.33333334;
                afStack_a4[5] = 0.33333334;
                afStack_a4[6] = 0.6666667;
                afStack_a4[7] = 0.6666667;
                afStack_a4[0] = 0.0;
                afStack_a4[1] = 0.0;
                afStack_a4[2] = 1.0;
                afStack_a4[3] = 1.0;
                FUN_0095ca40(piVar2,afStack_a4 + 8,afStack_a4,*(undefined4 ***)((int)this + 0x24),
                             afStack_a4 + 4,*(float *)((int)this + 0x10),
                             *(float *)((int)this + 0x10));
              }
              else if (*(int *)((int)this + 0x18) == 1) {
                FUN_0095c420(piVar2,afStack_a4 + 8,*(int *)((int)this + 0x24),
                             *(float *)((int)this + 0x10),*(float *)((int)this + 0x10),0.0,0.0);
              }
              else {
                FUN_0095c0d0(piVar2,afStack_a4 + 8,*(undefined4 *)((int)this + 0x24),&fStack_38);
              }
            }
            fVar3 = fVar3 + 1.0;
            fVar5 = fStack_3c;
          } while (fVar3 <= fVar4);
        }
        fStack_c0 = fStack_c0 + 1.0;
      } while (fStack_c0 <= fStack_1c);
    }
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    if (*(int *)((int)this + 0x18) == 2) {
      fStack_a8 = 0.33333334;
      afStack_a4[0] = 0.33333334;
      afStack_a4[1] = 0.6666667;
      afStack_a4[2] = 0.6666667;
      afStack_a4[3] = 0.0;
      afStack_a4[4] = 0.0;
      afStack_a4[5] = 1.0;
      afStack_a4[6] = 1.0;
      FUN_0095ca40(piVar2,&fStack_c0,afStack_a4 + 3,*(undefined4 ***)((int)this + 0x24),&fStack_a8,
                   *(float *)((int)this + 0x10),*(float *)((int)this + 0x10));
      return;
    }
    if (*(int *)((int)this + 0x18) == 1) {
      FUN_0095c420(piVar2,&fStack_c0,*(int *)((int)this + 0x24),*(float *)((int)this + 0x10),
                   *(float *)((int)this + 0x10),0.0,0.0);
      return;
    }
    FUN_0095c0d0(piVar2,&fStack_c0,*(undefined4 *)((int)this + 0x24),&fStack_3c);
  }
  return;
}
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef uStack_ac
#undef fStack_a8
#undef afStack_a4
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef uStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef lStack_14

// FUN_0097d8d0 @ 0x0097d8d0 (SporeApp(V2).c:882810)
undefined4 * FUN_0097d8d0(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  param_1[3] = &PTR_purecall_01443040;
  param_1[4] = 0x3f800000;
  *param_1 = &PTR_thunk_FUN_0083f5d0_014430e8;
  param_1[1] = &PTR_LAB_014430d0;
  param_1[3] = &PTR_FUN_01443088;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[7] = 3;
  param_1[8] = 3;
  param_1[10] = 0;
  param_1[0xb] = 2;
  param_1[0xc] = 3;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x13] = 0;
  SetStrength(param_1 + 10,2);
  return param_1;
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

// FUN_0097da40 @ 0x0097da40 (SporeApp(V2).c:882871) [vcall_this]
int FUN_0097da40(int *param_1)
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

// FUN_0097dad0 @ 0x0097dad0 (SporeApp(V2).c:882888)
undefined4 * FUN_0097dad0(undefined4 *param_1)
{
  undefined4 *this;
  
  FUN_00962a10(param_1);
  this = param_1 + 1;
  *param_1 = &PTR_FUN_01443308;
  *this = &PTR_FUN_014431e8;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  FUN_00961760(this,0x40,'\x01');
  FUN_00961760(this,0x10,'\x01');
  FUN_00961760(this,0x200,'\x01');
  return param_1;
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

// FUN_0097e140 @ 0x0097e140 (SporeApp(V2).c:883155) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_0097e140_ghidra(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  uint *puVar6;
  uint *puVar7;
  
  iVar1 = *(int *)(param_1 + 4);
  puVar7 = *(uint **)(param_2 + 4);
  iVar2 = *(int *)(param_2 + 8);
  uVar5 = FUN_0097e030((void *)(iVar1 + 0xc),*(int *)(iVar1 + 0x10),*(uint *)(iVar1 + 0x14));
  *(undefined4 *)(iVar1 + 0x18) = 0;
  for (; iVar2 != 0; iVar2 = iVar2 + -1) {
    piVar3 = (int *)puVar7[3];
    if (piVar3 != (int *)0x0) {
      param_2 = *puVar7;
      puVar6 = (uint *)FUN_0097e0b0((void *)(iVar1 + 0xc),&param_2);
      piVar4 = (int *)puVar6[2];
      if (piVar3 != piVar4) {
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
        }
        puVar6[2] = (uint)piVar3;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      *puVar6 = puVar7[1];
      puVar6[1] = puVar7[2];
      uVar5 = (**(code **)(*(int *)puVar7[3] + 4))();
    }
    puVar7 = puVar7 + 4;
  }
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_0097e1f0 @ 0x0097e1f0 (SporeApp(V2).c:883197) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_0097e1f0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_014433a8;
  param_1[1] = &PTR_LAB_01443390;
  piVar1 = (int *)param_1[0x1d7];
  if (piVar1 != (int *)0x0) {
    param_1[0x1d7] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if ((int *)param_1[0x1d7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1d7] + 4))();
  }
  FUN_0097e030(param_1 + 3,param_1[4],param_1[5]);
  puVar2 = (undefined4 *)param_1[4];
  param_1[6] = 0;
  if ((1 < (uint)param_1[5]) && (puVar2 != (undefined4 *)param_1[0xf])) {
    if (((undefined4 *)param_1[0xc] <= puVar2) && (puVar2 < (undefined4 *)param_1[0xd])) {
      *puVar2 = param_1[10];
      param_1[10] = puVar2;
      *param_1 = &PTR_purecall_013eb938;
      param_1[1] = &PTR_purecall_013eb938;
      return;
    }
    FUN_00f47380((int)puVar2);
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_purecall_013eb938;
  return;
}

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

// EA_UTFWinControls_ImageCursorProvider_ImageCursorProvider_189b60 @ 0x0097e380 (SporeApp(V2).c:883267) [ci_lift, vcall_this]
undefined4 * EA_UTFWinControls_ImageCursorProvider_ImageCursorProvider_189b60_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  
  param_1[1] = &PTR_purecall_013fa72c;
  *param_1 = &PTR_FUN_014433a8;
  param_1[1] = &PTR_LAB_01443390;
  param_1[2] = 0;
  FUN_0097e2b0(param_1 + 3);
  param_1[0x1d7] = 0;
  piVar2 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x218,4,"ImageCursorProvider/CursorWindow",piVar2);
  if (puVar3 == (uint *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_0097dad0(puVar3);
  }
  piVar1 = (int *)param_1[0x1d7];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    param_1[0x1d7] = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return param_1;
}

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

// FUN_0097e480 @ 0x0097e480 (SporeApp(V2).c:883315) [vcall_this]
void FUN_0097e480(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f7d0,0);
  return;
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

// FUN_0097e690 @ 0x0097e690 (SporeApp(V2).c:883382)
undefined4 * FUN_0097e690(undefined4 *param_1)
{
  FUN_00963db0(param_1);
  param_1[0x18] = &PTR_purecall_01442690;
  *param_1 = &PTR_thunk_FUN_0083f5d0_014434c0;
  param_1[1] = &PTR_LAB_014434a8;
  param_1[3] = &PTR_FUN_0144346c;
  param_1[0x18] = &PTR_LAB_01443590;
  param_1[0x19] = 0x3f800000;
  return param_1;
}

// FUN_0097e780 @ 0x0097e780 (SporeApp(V2).c:883397) [vcall_this]
void FUN_0097e780(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_COM_GetFactoryRegistry();
  (**(code **)(*piVar1 + 4))((void *)(piVar1), &PTR_PTR_0154f800,0);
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

// FUN_0097ec90 @ 0x0097ec90 (SporeApp(V2).c:883502) [vcall_this]
void FUN_0097ec90(int *param_1)
{
  (**(code **)(param_1[0xce] + 0x80))((void *)(param_1 + 0xce));
  (**(code **)(param_1[0xce] + 0x88))((void *)(param_1 + 0xce));
  FUN_0096b380(param_1);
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

// FUN_0097ef70 @ 0x0097ef70 (SporeApp(V2).c:883529) [vcall_this]
void FUN_0097ef70(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_014438bc;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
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

// FUN_0097f390 @ 0x0097f390 (SporeApp(V2).c:883643) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_0097f390_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb8;
  char cVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  float unaff_ESI;
  float fVar11;
  float fVar12;
  undefined *puVar13;
  wchar_t *pwVar14;
  undefined4 uVar15;
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define auStack_30 GHIDRA_FARR(undefined1, [4], 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
  
  uVar2 = FUN_0096c6f0(param_1);
  if ((char)uVar2 == '\0') {
    return uVar2 & 0xffffff00;
  }
  if (param_1[0xe0] != param_1[0xe1]) goto switchD_0097f3c8_default;
  switch(param_1[0xcf]) {
  case 1: ;
    iVar7 = param_1[0xce];
    uVar15 = 1;
    uVar4 = 0;
    pwVar14 = L"OK";
    goto LAB_0097f467;
  case 2: ;
    uVar15 = 1;
    uVar4 = 0;
    puVar13 = &DAT_014439ac;
    break;
  case 3: ;
    (**(code **)(param_1[0xce] + 0x7c))((void *)(param_1 + 0xce), &DAT_014439a4,1,0,1);
    uVar4 = 2;
    pwVar14 = L"No";
    goto LAB_0097f463;
  case 4: ;
    (**(code **)(param_1[0xce] + 0x7c))((void *)(param_1 + 0xce), &DAT_014439a4,1,0,1);
    uVar15 = 0;
    uVar4 = 2;
    puVar13 = &DAT_0144399c;
    break;
  default: ;
    goto switchD_0097f3c8_default;
  }
  (**(code **)(param_1[0xce] + 0x7c))((void *)(param_1 + 0xce), puVar13,uVar4,0,uVar15);
  uVar4 = 3;
  pwVar14 = L"Cancel";
LAB_0097f463: ;
  uVar15 = 0;
  iVar7 = param_1[0xce];
LAB_0097f467: ;
  (**(code **)(iVar7 + 0x7c))(pwVar14,uVar4,0,uVar15);
switchD_0097f3c8_default: ;
  if ((param_1[0xed] == param_1[0xee]) || (param_1[0xf1] == 0)) {
    if ((int *)param_1[0xf3] != (int *)0x0) {
      piVar9 = (int *)(**(code **)(*(int *)param_1[0xf3] + 0x10))();
      (**(code **)(*piVar9 + 0x7c))((void *)(piVar9), 1,0);
    }
  }
  else {
    piVar9 = param_1 + 0xf3;
    if (param_1[0xf3] == 0) {
      piVar3 = EA_UTFWinControls_WinText_CreateDefault(0xffffffff);
      FUN_00b5f950(piVar9,piVar3);
      if ((int *)*piVar9 != (int *)0x0) {
        iVar7 = param_1[1];
        uVar4 = (**(code **)(*(int *)*piVar9 + 0x10))((void *)(*piVar9));
        (**(code **)(iVar7 + 0xd8))(uVar4);
      }
    }
    if ((int *)*piVar9 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*(int *)*piVar9 + 0x10))((void *)(*piVar9));
      (**(code **)(*piVar3 + 0x80))((void *)(piVar3), param_1[0xed]);
      piVar3 = (int *)(**(code **)(*(int *)*piVar9 + 0x10))((void *)(*piVar9));
      (**(code **)(*piVar3 + 0x84))((void *)(piVar3), param_1[0xf1]);
      piVar3 = (int *)(**(code **)(*(int *)*piVar9 + 0x10))((void *)(*piVar9));
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      piVar3 = (int *)(**(code **)(*(int *)*piVar9 + 0x10))((void *)(*piVar9));
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 0x200,1);
      piVar3 = (int *)(**(code **)(*(int *)*piVar9 + 0x10))((void *)(*piVar9));
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 0x10,1);
      (**(code **)(*(int *)*piVar9 + 0x28))((void *)(*piVar9), param_1[0xf2]);
      (**(code **)(*(int *)*piVar9 + 0x38))((void *)(*piVar9), param_1[0xd1],param_1[0xd2],param_1[0xd3],param_1[0xd4])
      ;
    }
  }
  piVar9 = param_1 + 0xf3;
  param_1[0xdd] = 0;
  param_1[0xdc] = 0;
  if (param_1[0xe0] != param_1[0xe1]) {
    piStack_3c = (int *)param_1[0xe0];
    param_1[0xdd] = param_1[0xda];
    param_1[0xdc] = param_1[0xd9];
    if (piStack_3c != (int *)param_1[0xe1]) {
      do {
        piVar3 = (int *)*piStack_3c;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x54))((void *)(piVar3), param_1[0xd5],param_1[0xd6],param_1[0xd7],param_1[0xd8]);
          piVar5 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
          (**(code **)(*piVar5 + 0x84))((void *)(piVar5), param_1[0xde]);
          if (param_1[0xf4] != 0) {
            (**(code **)(*piVar3 + 0x60))((void *)(piVar3), param_1[0xf4]);
          }
          piVar5 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
          pfVar6 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
          fVar11 = pfVar6[2] - *pfVar6;
          piVar5 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
          iVar7 = (**(code **)(*piVar5 + 0x38))((void *)(piVar5));
          fVar12 = *(float *)(iVar7 + 0xc) - *(float *)(iVar7 + 4);
          piVar5 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
          if (piVar5 != (int *)0x0) {
            puStack_18 = &stack0xffffffb8;
            fStack_28 = 3.08286e-44;
            fStack_24 = 0.0;
            iVar7 = (**(code **)(*piVar5 + 0x14))((void *)(piVar5));
            if (iVar7 != 0) {
              piVar8 = (int *)(**(code **)(*piVar5 + 0x14))((void *)(piVar5));
              cVar1 = (**(code **)(*piVar8 + 0x10))((void *)(piVar8), piVar5,piVar5,auStack_30,0);
              if (cVar1 != '\0') {
                fVar11 = unaff_ESI;
              }
            }
          }
          if ((float)param_1[0xdc] <= fVar11 && fVar11 != (float)param_1[0xdc]) {
            param_1[0xdc] = (int)fVar11;
          }
          if ((float)param_1[0xdd] <= fVar12 && fVar12 != (float)param_1[0xdd]) {
            param_1[0xdd] = (int)fVar12;
          }
          piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
          fStack_40 = 0.0;
          piStack_3c = (int *)0x0;
          fStack_38 = (float)param_1[0xdc];
          fStack_34 = (float)param_1[0xdd];
          (**(code **)(*piVar3 + 0x60))((void *)(piVar3), &fStack_40);
        }
        piStack_3c = piStack_3c + 1;
      } while (piStack_3c != (int *)param_1[0xe1]);
    }
    piVar3 = (int *)param_1[0xe0];
    if (piVar3 != (int *)param_1[0xe1]) {
      do {
        if ((int *)*piVar3 != (int *)0x0) {
          piVar5 = (int *)(**(code **)(*(int *)*piVar3 + 0x10))((void *)(*piVar3));
          fStack_2c = 0.0;
          fStack_28 = 0.0;
          fStack_24 = (float)param_1[0xdc];
          fStack_20 = (float)param_1[0xdd];
          (**(code **)(*piVar5 + 0x60))((void *)(piVar5), &fStack_2c);
        }
        piVar3 = piVar3 + 1;
      } while (piVar3 != (int *)param_1[0xe1]);
    }
    iVar7 = (param_1[0xe1] - param_1[0xe0] >> 2) + -1;
    fVar11 = (float)iVar7;
    if (iVar7 < 0) {
      fVar11 = fVar11 + 4.2949673e+09;
    }
    fStack_34 = (float)(param_1[0xe1] - param_1[0xe0] >> 2);
    fVar12 = (float)(int)fStack_34;
    if ((int)fStack_34 < 0) {
      fVar12 = fVar12 + 4.2949673e+09;
    }
    param_1[0xdc] = (int)(fVar12 * (float)param_1[0xdc] + fVar11 * (float)param_1[0xdb]);
  }
  if ((int *)*piVar9 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*(int *)*piVar9 + 0x10))((void *)(*piVar9));
    uVar2 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    if ((uVar2 & 1) != 0) {
      fStack_38 = (float)param_1[0xd0];
      fStack_34 = ((float)param_1[0xb7] - (float)param_1[0xdd]) - fStack_38 * 2.0;
      fStack_40 = (float)param_1[0xb6] - fStack_38;
      piStack_3c = (int *)ghidra_f2p(((float)param_1[0xb5] + fStack_38));
      fStack_38 = (float)param_1[0xb4] + fStack_38;
      piVar3 = (int *)(**(code **)(*(int *)*piVar9 + 0x10))((void *)(*piVar9));
      fStack_2c = fStack_38;
      fStack_28 = ghidra_p2f((void *)(piStack_3c));
      fStack_24 = fStack_40;
      fStack_20 = fStack_34;
      (**(code **)(*piVar3 + 0x60))((void *)(piVar3), &fStack_2c);
    }
  }
  pfVar6 = (float *)param_1[0xe0];
  if (pfVar6 != (float *)param_1[0xe1]) {
    piStack_3c = (int *)ghidra_f2p(((float)param_1[0xb5] + (float)param_1[0xd0]));
    if ((int *)*piVar9 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*(int *)*piVar9 + 0x10))((void *)(*piVar9));
      uVar2 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
      if ((uVar2 & 1) != 0) {
        piVar9 = (int *)(**(code **)(*(int *)*piVar9 + 0x10))((void *)(*piVar9));
        iVar7 = (**(code **)(*piVar9 + 0x38))((void *)(piVar9));
        piStack_3c = (int *)ghidra_f2p((*(float *)(iVar7 + 0xc) + (float)param_1[0xd0]));
      }
    }
    fVar11 = (float)param_1[0xd0];
    iVar7 = param_1[0xdf];
    piStack_3c = (int *)ghidra_f2p((((((float)param_1[0xb7] - ghidra_p2f((void *)(piStack_3c))) - (float)param_1[0xdd]) -
                         fVar11) * 0.5 + ghidra_p2f((void *)(piStack_3c))));
    fStack_40 = (float)param_1[0xb4];
    if (iVar7 == 1) {
      fStack_40 = fStack_40 + fVar11;
      pfVar6 = (float *)0x0;
    }
    else if (iVar7 == 2) {
      fStack_40 = ((float)param_1[0xb6] - (float)param_1[0xdc]) - fVar11;
      pfVar6 = (float *)0x0;
    }
    else {
      pfVar6 = (float *)(iVar7 + -3);
      if (pfVar6 == (float *)0x0) {
        fStack_40 = ((((float)param_1[0xb6] - fStack_40) - (float)param_1[0xdc]) - fVar11 * 2.0) *
                    0.5 + fStack_40 + fVar11;
      }
    }
    puVar10 = (undefined4 *)param_1[0xe0];
    if (puVar10 != (undefined4 *)param_1[0xe1]) {
      do {
        piVar9 = (int *)(**(code **)(*(int *)*puVar10 + 0x10))((void *)(*puVar10));
        if (piVar9 != (int *)0x0) {
          iVar7 = (**(code **)(*piVar9 + 0x38))((void *)(piVar9));
          fStack_34 = (*(float *)(iVar7 + 0xc) - *(float *)(iVar7 + 4)) + ghidra_p2f((void *)(piStack_3c));
          pfVar6 = (float *)(**(code **)(*piVar9 + 0x38))((void *)(piVar9));
          fStack_24 = (pfVar6[2] - *pfVar6) + fStack_40;
          fStack_2c = fStack_40;
          fStack_28 = ghidra_p2f((void *)(piStack_3c));
          fStack_20 = fStack_34;
          (**(code **)(*piVar9 + 0x60))((void *)(piVar9), &fStack_2c);
        }
        pfVar6 = (float *)(**(code **)(*piVar9 + 0x38))((void *)(piVar9));
        fStack_40 = (pfVar6[2] - *pfVar6) + (float)param_1[0xdb] + fStack_40;
        puVar10 = puVar10 + 1;
      } while (puVar10 != (undefined4 *)param_1[0xe1]);
    }
  }
  return CONCAT31((int3)((uint)pfVar6 >> 8),1);
}
#undef fStack_40
#undef piStack_3c
#undef fStack_38
#undef fStack_34
#undef auStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef puStack_18

// FUN_0097fb60 @ 0x0097fb60 (SporeApp(V2).c:883899) [ci_lift, vcall_unknown_this]
void FUN_0097fb60_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_LAB_01443bd8;
  param_1[1] = &PTR_LAB_01443ab8;
  param_1[0x83] = &PTR_LAB_01443a48;
  param_1[0xce] = &PTR_LAB_014439b8;
  if ((int *)param_1[0xf4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf4] + 4))();
  }
  if ((int *)param_1[0xf3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf3] + 4))();
  }
  iVar1 = param_1[0xed];
  if ((2 < (int)(param_1[0xef] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00693230(param_1[0xe6],param_1[0xe7]);
  param_1[0xe8] = 0;
  if (1 < (uint)param_1[0xe7]) {
    FUN_00f47380(param_1[0xe6]);
  }
  FUN_00ae6970(param_1 + 0xe0);
  param_1[0xce] = &PTR_purecall_013eb938;
  FUN_0096e260(param_1);
  return;
}

// FUN_0097fd00 @ 0x0097fd00 (SporeApp(V2).c:883931)
void FUN_0097fd00(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x7c),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  *(undefined1 *)((int)this + -0x128) = 1;
  return;
}

// FUN_0097fd40 @ 0x0097fd40 (SporeApp(V2).c:883950)
undefined4 * FUN_0097fd40(undefined4 *param_1)
{
  FUN_0096e0c0(param_1);
  param_1[0xce] = &PTR_purecall_01443900;
  param_1[0xd0] = 0x40a00000;
  *param_1 = &PTR_LAB_01443bd8;
  param_1[1] = &PTR_LAB_01443ab8;
  param_1[0x83] = &PTR_LAB_01443a48;
  param_1[0xce] = &PTR_LAB_014439b8;
  param_1[0xcf] = 1;
  param_1[0xd1] = 0x40a00000;
  param_1[0xd2] = 0x40a00000;
  param_1[0xd3] = 0x40a00000;
  param_1[0xd4] = 0x40a00000;
  param_1[0xd5] = 0x40a00000;
  param_1[0xd6] = 0x40a00000;
  param_1[0xd7] = 0x40a00000;
  param_1[0xd8] = 0x40a00000;
  param_1[0xd9] = 0x428c0000;
  param_1[0xda] = 0x41f00000;
  param_1[0xdb] = 0x41200000;
  param_1[0xdc] = 0;
  param_1[0xdd] = 0;
  param_1[0xdf] = 3;
  param_1[0xde] = 0;
  param_1[0xe0] = 0;
  param_1[0xe1] = 0;
  param_1[0xe2] = 0;
  param_1[0xe9] = 0x3f800000;
  param_1[0xea] = 0x40000000;
  param_1[0xe7] = 1;
  param_1[0xe8] = 0;
  param_1[0xeb] = 0;
  param_1[0xe6] = &DAT_0154df28;
  param_1[0xef] = &DAT_01667bae;
  param_1[0xed] = &_Src_01667bac;
  param_1[0xee] = &_Src_01667bac;
  param_1[0xf1] = 0;
  param_1[0xf2] = 0;
  param_1[0xf3] = 0;
  param_1[0xf4] = 0;
  return param_1;
}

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

// FUN_0097ff10 @ 0x0097ff10 (SporeApp(V2).c:884009) [vcall_this]
void FUN_0097ff10(int param_1)
{
  int *piVar1;
  
  FUN_00e25bd0((void *)(param_1 + 0x380),*(int **)(param_1 + 0x380),*(int **)(param_1 + 900));
  piVar1 = *(int **)(param_1 + 0x3cc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x3cc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x3d0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x3d0) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_0096bd00(param_1);
  return;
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

// FUN_00980250 @ 0x00980250 (SporeApp(V2).c:884076) [vcall_this]
void FUN_00980250(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_01443e0c;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// thunk_FUN_0083f5d0 @ 0x? (SporeApp(V2).c:884091)
undefined4 thunk_FUN_0083f5d0(int param_1)
{
  undefined4 uVar1;
  
  uVar1 = EA_ArgScript_cBlockCommandBase_AddRef(param_1);
  return uVar1;
}

// FUN_00980330 @ 0x00980330 (SporeApp(V2).c:884102)
int FUN_00980330(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != -0x1079a282) {
    iVar1 = FUN_00950eb0(this,param_1);
    return iVar1;
  }
  if (this != (void *)0x0) {
    return (int)this + 0xc;
  }
  return 0;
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
