/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00554c30 @ 0x00554c30 (SporeApp(V2).c:159430)
void FUN_00554c30(void *this, int *param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *local_a4;
  int local_a0;
  int *local_30;
  int *local_2c;
  int *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_a0 = *(int *)((int)this + 4) - *(int *)this >> 4;
    if (local_a0 == 0) {
      local_a0 = 1;
    }
    else {
      local_a0 = local_a0 << 1;
    }
    if (local_a0 == 0) {
      local_a4 = (undefined4 *)0x0;
    }
    else {
      local_a4 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_a0 << 4,4,0);
    }
    puVar3 = FUN_00549e40(*(int **)this,param_1,local_a4);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      FUN_00423820(puVar3,(void *)*param_2,param_2[1]);
    }
    puVar3 = FUN_00549e40(param_1,*(int **)((int)this + 4),puVar3 + 4);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = local_a4;
    *(undefined4 **)((int)this + 4) = puVar3;
    *(undefined4 **)((int)this + 8) = local_a4 + local_a0 * 4;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(int **)((int)this + 4))) {
      local_8 = param_2 + 4;
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    if (puVar3 != (undefined4 *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      FUN_00423820(puVar3,*(void **)(iVar1 + -0x10),*(int *)(iVar1 + -0xc));
    }
    local_30 = *(int **)((int)this + 4);
    piVar2 = (int *)(*(int *)((int)this + 4) + -0x10);
    while (local_2c = piVar2, local_2c != param_1) {
      piVar2 = local_2c + -4;
      local_30 = local_30 + -4;
      if (piVar2 != local_30) {
        FUN_00423650(local_30,(void *)*piVar2,(undefined2 *)local_2c[-3]);
      }
    }
    if (local_8 != param_1) {
      FUN_00423650(param_1,(void *)*local_8,(undefined2 *)local_8[1]);
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
  }
  return;
}

// FUN_00554f20 @ 0x00554f20 (SporeApp(V2).c:159504)
int FUN_00554f20(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)this;
  if ((param_1 == *(undefined4 **)((int)this + 4)) &&
     (*(int *)((int)this + 4) != *(int *)((int)this + 8))) {
    puVar2 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
    }
  }
  else {
    FUN_005481d0(this,param_1,param_2);
  }
  return *(int *)this + ((int)param_1 - iVar1 >> 2) * 4;
}

// FUN_00554fb0 @ 0x00554fb0 (SporeApp(V2).c:159527)
undefined1 FUN_00554fb0(int *param_1, int *param_2)
{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  if (param_1[1] - *param_1 == param_2[1] - *param_2) {
    iVar1 = param_1[1] - *param_1;
    bVar4 = true;
    pcVar2 = (char *)*param_1;
    pcVar3 = (char *)*param_2;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar4);
    if (bVar4) {
      return 1;
    }
  }
  return 0;
}

// FUN_00555020 @ 0x00555020 (SporeApp(V2).c:159556)
undefined1 FUN_00555020(int *param_1, char *param_2)
{
  char cVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  char *local_10;
  
  local_10 = param_2;
  do {
    cVar1 = *local_10;
    local_10 = local_10 + 1;
  } while (cVar1 != '\0');
  iVar2 = (int)local_10 - (int)(param_2 + 1);
  if (param_1[1] - *param_1 == iVar2) {
    bVar4 = true;
    pcVar3 = (char *)*param_1;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar4 = *pcVar3 == *param_2;
      pcVar3 = pcVar3 + 1;
      param_2 = param_2 + 1;
    } while (bVar4);
    if (bVar4) {
      return 1;
    }
  }
  return 0;
}

// FUN_005550a0 @ 0x005550a0 (SporeApp(V2).c:159590) [frame]
void FUN_005550a0(void *this, void **param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x118);
  void **ppvVar1;
  int iVar2;
  void **ppvVar3;
#define local_114 GHIDRA_FVAR(undefined4 *, 0x114)
#define local_110 GHIDRA_FVAR(uint, 0x110)
#define local_10c GHIDRA_FVAR(uint, 0x10c)
#define local_90 GHIDRA_FVAR(void **, 0x90)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_60 GHIDRA_FVAR(void **, 0x60)
#define local_5c GHIDRA_FVAR(void **, 0x5c)
#define local_58 GHIDRA_FVAR(void **, 0x58)
#define local_53 GHIDRA_FVAR(undefined1, 0x53)
#define local_52 GHIDRA_FVAR(undefined1, 0x52)
#define local_51 GHIDRA_FVAR(undefined1, 0x51)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(void **, 0x8)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 4) < param_2) {
    local_28 = *(int *)((int)this + 4) - *(int *)this >> 4;
    if (local_28 == 0) {
      local_10c = 1;
    }
    else {
      local_10c = local_28 << 1;
    }
    local_30 = local_10c;
    if (local_28 + param_2 < local_10c) {
      local_110 = local_10c;
    }
    else {
      local_110 = local_28 + param_2;
    }
    local_20 = local_110;
    if (local_110 == 0) {
      local_114 = (undefined4 *)0x0;
    }
    else {
      local_114 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_110 << 4,4,0);
    }
    local_2c = local_114;
    local_24 = FUN_005554e0(*(undefined4 **)this,param_1,local_114);
    FUN_00555b40(local_24,param_2,param_3);
    local_24 = FUN_005554e0(param_1,*(undefined4 **)((int)this + 4),local_24 + param_2 * 4);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)this = local_2c;
    *(undefined4 **)((int)this + 4) = local_24;
    *(undefined4 **)((int)this + 8) = local_2c + local_20 * 4;
  }
  else if (param_2 != 0) {
    local_18 = (void *)0x0;
    local_14 = (undefined1 *)0x0;
    local_10 = 0;
    FUN_0047d390(&local_18,(void *)*param_3,param_3[1]);
    local_1c = *(int *)((int)this + 4) - (int)param_1 >> 4;
    local_8 = *(void ***)((int)this + 4);
    if (param_2 < local_1c) {
      local_50 = *(undefined4 **)((int)this + 4);
      local_4c = *(undefined4 **)((int)this + 4);
      local_48 = (undefined4 *)(*(int *)((int)this + 4) + param_2 * -0x10);
      local_44 = local_48;
      local_40 = local_4c;
      local_3c = local_50;
      FUN_00555aa0(&local_34,local_48,local_4c,local_50);
      *(uint *)((int)this + 4) = param_2 * 0x10 + *(int *)((int)this + 4);
      local_52 = 0;
      local_51 = 0;
      local_53 = 0;
      local_5c = local_8;
      ppvVar3 = local_8 + param_2 * -4;
      while (local_58 = ppvVar3, local_58 != param_1) {
        ppvVar3 = local_58 + -4;
        local_5c = local_5c + -4;
        if (ppvVar3 != local_5c) {
          ppvVar1 = local_58 + -3;
          local_58 = ppvVar3;
          FUN_00454cb0(local_5c,*ppvVar3,*ppvVar1);
          ppvVar3 = local_58;
        }
      }
      for (local_60 = param_1; local_60 != param_1 + param_2 * 4; local_60 = local_60 + 4) {
        if (&local_18 != local_60) {
          FUN_00454cb0(local_60,local_18,local_14);
        }
      }
    }
    else {
      local_6c = *(undefined4 **)((int)this + 4);
      local_68 = local_6c;
      FUN_00555b40(local_6c,param_2 - local_1c,&local_18);
      *(uint *)((int)this + 4) = (param_2 - local_1c) * 0x10 + *(int *)((int)this + 4);
      FUN_00555aa0(&local_70,param_1,local_8,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = local_1c * 0x10 + *(int *)((int)this + 4);
      for (local_90 = param_1; local_90 != local_8; local_90 = local_90 + 4) {
        if (&local_18 != local_90) {
          FUN_00454cb0(local_90,local_18,local_14);
        }
      }
    }
    FUN_00530670((int *)&local_18);
  }
  return;
}
#undef local_114
#undef local_110
#undef local_10c
#undef local_90
#undef local_70
#undef local_6c
#undef local_68
#undef local_60
#undef local_5c
#undef local_58
#undef local_53
#undef local_52
#undef local_51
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
#undef local_8

// FUN_005554e0 @ 0x005554e0 (SporeApp(V2).c:159718)
undefined4 * FUN_005554e0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *local_24;
  
  puVar1 = eastl_uninitialized_copy_ptr(param_1,param_2,param_3);
  for (local_24 = param_1; local_24 != param_2; local_24 = local_24 + 4) {
    FUN_00429410(local_24,0);
  }
  return puVar1;
}

// FUN_00555540 @ 0x00555540 (SporeApp(V2).c:159733) [frame]
void FUN_00555540(void *this, void **param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x118);
  void **ppvVar1;
  int iVar2;
  void **ppvVar3;
#define local_114 GHIDRA_FVAR(undefined4 *, 0x114)
#define local_110 GHIDRA_FVAR(uint, 0x110)
#define local_10c GHIDRA_FVAR(uint, 0x10c)
#define local_90 GHIDRA_FVAR(void **, 0x90)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_60 GHIDRA_FVAR(void **, 0x60)
#define local_5c GHIDRA_FVAR(void **, 0x5c)
#define local_58 GHIDRA_FVAR(void **, 0x58)
#define local_53 GHIDRA_FVAR(undefined1, 0x53)
#define local_52 GHIDRA_FVAR(undefined1, 0x52)
#define local_51 GHIDRA_FVAR(undefined1, 0x51)
#define local_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(undefined2 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(void **, 0x8)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 4) < param_2) {
    local_28 = *(int *)((int)this + 4) - *(int *)this >> 4;
    if (local_28 == 0) {
      local_10c = 1;
    }
    else {
      local_10c = local_28 << 1;
    }
    local_30 = local_10c;
    if (local_28 + param_2 < local_10c) {
      local_110 = local_10c;
    }
    else {
      local_110 = local_28 + param_2;
    }
    local_20 = local_110;
    if (local_110 == 0) {
      local_114 = (undefined4 *)0x0;
    }
    else {
      local_114 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_110 << 4,4,0);
    }
    local_2c = local_114;
    local_24 = FUN_00549e40(*(int **)this,(int *)param_1,local_114);
    FUN_00555c40(local_24,param_2,param_3);
    local_24 = FUN_00549e40((int *)param_1,*(int **)((int)this + 4),local_24 + param_2 * 4);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)this = local_2c;
    *(undefined4 **)((int)this + 4) = local_24;
    *(undefined4 **)((int)this + 8) = local_2c + local_20 * 4;
  }
  else if (param_2 != 0) {
    local_18 = (void *)0x0;
    local_14 = (undefined2 *)0x0;
    local_10 = 0;
    FUN_00423820(&local_18,(void *)*param_3,param_3[1]);
    local_1c = *(int *)((int)this + 4) - (int)param_1 >> 4;
    local_8 = *(void ***)((int)this + 4);
    if (param_2 < local_1c) {
      local_50 = *(undefined4 **)((int)this + 4);
      local_4c = *(undefined4 **)((int)this + 4);
      local_48 = (undefined4 *)(*(int *)((int)this + 4) + param_2 * -0x10);
      local_44 = local_48;
      local_40 = local_4c;
      local_3c = local_50;
      FUN_0054b510(&local_34,local_48,local_4c,local_50);
      *(uint *)((int)this + 4) = param_2 * 0x10 + *(int *)((int)this + 4);
      local_52 = 0;
      local_51 = 0;
      local_53 = 0;
      local_5c = local_8;
      ppvVar3 = local_8 + param_2 * -4;
      while (local_58 = ppvVar3, local_58 != param_1) {
        ppvVar3 = local_58 + -4;
        local_5c = local_5c + -4;
        if (ppvVar3 != local_5c) {
          ppvVar1 = local_58 + -3;
          local_58 = ppvVar3;
          FUN_00423650(local_5c,*ppvVar3,*ppvVar1);
          ppvVar3 = local_58;
        }
      }
      for (local_60 = param_1; local_60 != param_1 + param_2 * 4; local_60 = local_60 + 4) {
        if (&local_18 != local_60) {
          FUN_00423650(local_60,local_18,local_14);
        }
      }
    }
    else {
      local_6c = *(undefined4 **)((int)this + 4);
      local_68 = local_6c;
      FUN_00555c40(local_6c,param_2 - local_1c,&local_18);
      *(uint *)((int)this + 4) = (param_2 - local_1c) * 0x10 + *(int *)((int)this + 4);
      FUN_0054b510(&local_70,param_1,local_8,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = local_1c * 0x10 + *(int *)((int)this + 4);
      for (local_90 = param_1; local_90 != local_8; local_90 = local_90 + 4) {
        if (&local_18 != local_90) {
          FUN_00423650(local_90,local_18,local_14);
        }
      }
    }
    FUN_004237d0((int *)&local_18);
  }
  return;
}
#undef local_114
#undef local_110
#undef local_10c
#undef local_90
#undef local_70
#undef local_6c
#undef local_68
#undef local_60
#undef local_5c
#undef local_58
#undef local_53
#undef local_52
#undef local_51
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
#undef local_8

// FUN_00555980 @ 0x00555980 (SporeApp(V2).c:159861)
undefined4 * FUN_00555980(void *this, undefined4 *param_1, uint *param_2)
{
  uint *puVar1;
  
  puVar1 = FUN_00555a20(*(uint **)this,*(int *)((int)this + 4),param_2);
  if ((puVar1 == *(uint **)((int)this + 4)) || (*param_2 < *puVar1)) {
    *param_1 = puVar1;
    param_1[1] = puVar1;
  }
  else {
    *param_1 = puVar1;
    param_1[1] = puVar1 + 1;
  }
  return param_1;
}

// FUN_00555a20 @ 0x00555a20 (SporeApp(V2).c:159880)
uint * FUN_00555a20(uint *param_1, int param_2, uint *param_3)
{
  int iVar1;
  int local_8;
  
  iVar1 = param_2 - (int)param_1 >> 2;
  while (local_8 = iVar1, 0 < local_8) {
    iVar1 = local_8 >> 1;
    if (param_1[iVar1] < *param_3) {
      param_1 = param_1 + iVar1 + 1;
      iVar1 = local_8 - (iVar1 + 1);
    }
  }
  return param_1;
}

// FUN_00555aa0 @ 0x00555aa0 (SporeApp(V2).c:159899)
undefined4 * FUN_00555aa0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 4) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = 0;
      local_8[1] = 0;
      local_8[2] = 0;
      FUN_0047d390(local_8,(void *)*param_2,param_2[1]);
    }
    local_8 = local_8 + 4;
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_00555b40 @ 0x00555b40 (SporeApp(V2).c:159921)
void FUN_00555b40(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  undefined4 *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = 0;
      local_8[1] = 0;
      local_8[2] = 0;
      FUN_0047d390(local_8,(void *)*param_3,param_3[1]);
    }
    local_8 = local_8 + 4;
  }
  return;
}

// eastl_uninitialized_copy_ptr @ 0x00555bc0 (SporeApp(V2).c:159941)
undefined4 * eastl_uninitialized_copy_ptr(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
      param_3[1] = 0;
      param_3[2] = 0;
      FUN_0047d390(param_3,(void *)*param_1,param_1[1]);
    }
    param_3 = param_3 + 4;
  }
  return param_3;
}

// FUN_00555c40 @ 0x00555c40 (SporeApp(V2).c:159958)
void FUN_00555c40(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  undefined4 *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = 0;
      local_8[1] = 0;
      local_8[2] = 0;
      FUN_00423820(local_8,(void *)*param_3,param_3[1]);
    }
    local_8 = local_8 + 4;
  }
  return;
}

// SP_W1G2_55_cModelPartSummary_SaveAssetDir @ 0x00555cc0 (SporeApp(V2).c:159978)
void SP_W1G2_55_cModelPartSummary_SaveAssetDir(void)
{
  int iVar1;
  
  iVar1 = FUN_0067cb30();
  FUN_0054f1a0(*(int *)(iVar1 + 0x58));
  return;
}

// SP_W1G2_55_GetModelMeta @ 0x00555cf0 (SporeApp(V2).c:159992) [frame, vcall_this]
undefined4 SP_W1G2_55_GetModelMeta(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)0x0;
  piVar3 = (int *)FUN_0067dcd0();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  local_c = param_1[2];
  local_14 = *param_1;
  local_10 = 0x30bdee3;
  cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &local_14,&local_8,0,0,0,0);
  if (cVar2 == '\0') {
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_00421f60((int *)&local_8);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
  }
  return uVar4;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// SP_W1G2_55_GetPartPropertyId @ 0x00555dd0 (SporeApp(V2).c:160034) [frame, vcall_this]
undefined4 SP_W1G2_55_GetPartPropertyId(undefined4 param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_c = 0;
  local_8 = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar4 = 0xf865c777;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,0xf865c777,&local_8);
  if (cVar2 != '\0') {
    FUN_006a12a0(local_8,0x54d95164,&local_c,param_1,uVar4);
  }
  uVar4 = local_c;
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return uVar4;
}
#undef local_c
#undef local_8

// SP_W1G2_55_GetPartPropertyVector @ 0x00555e80 (SporeApp(V2).c:160068) [frame, vcall_this]
void SP_W1G2_55_GetPartPropertyVector(undefined4 param_1, void *param_2)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_1,0xf865c777,&local_8);
  if (cVar2 != '\0') {
    local_c = 0;
    local_10 = 0;
    uVar4 = FUN_006a0ae0(local_8,(int *)0x54d95163,(int)&local_10,&local_c,param_1);
    if ((uVar4 & 0xff) != 0) {
      for (local_14 = 0; local_14 < local_10; local_14 = local_14 + 1) {
        local_18 = *(undefined4 *)(local_c + local_14 * 0xc);
        push_back_0173a0(param_2,&local_18);
      }
    }
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// SP_W1G2_55_SummarizeVehiclePart @ 0x00555f70 (SporeApp(V2).c:160108) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00555f70_ghidra(undefined4 *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x60);
  int iVar1;
  int *piVar2;
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = SP_W1G2_55_GetPartPropertyId(param_2);
  if ((local_8 != 0) && ((param_1[1] == 0x2b978c46 || (param_1[1] == 0x3d97a8e4)))) {
    local_c = (int *)SP_W1G2_55_GetModelMeta(param_1);
    if (local_c != (int *)0x0) {
      (**(code **)*local_c)((void *)(local_c));
    }
    if (local_c != (int *)0x0) {
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
      ByteFixedBuf_Identity(local_18);
      local_28 = 0;
      local_2c = FUN_00550a30((int)local_c);
      for (; (int)local_28 < local_2c; local_28 = local_28 + 1) {
        local_30 = FUN_00550a60(local_c,local_28);
        iVar1 = SP_W1G2_55_GetPartPropertyId(local_30);
        if (iVar1 == local_8) {
          push_back_0173a0(&local_24,&local_30);
        }
      }
      iVar1 = local_20 - local_24;
      for (local_34 = 0; local_34 < iVar1 >> 2; local_34 = local_34 + 1) {
        FUN_00550b30((int)local_c);
      }
      FUN_00550b00((int)local_c);
      piVar2 = (int *)FUN_0067dcd0();
      local_10 = (**(code **)(*piVar2 + 0x58))((void *)(piVar2), local_c + 2);
      if (local_10 != 0) {
        piVar2 = (int *)FUN_0067dcd0();
        (**(code **)(*piVar2 + 0x20))((void *)(piVar2), local_c,0,local_10,0,0);
      }
      for (local_5c = local_24; local_5c < local_20; local_5c = local_5c + 4) {
      }
      FUN_00425990((int *)&local_24);
    }
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 4))((void *)(local_c));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_5c
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// SP_W1G2_55_FindModelPart @ 0x00556140 (SporeApp(V2).c:160170) [vcall_this]
undefined4 SP_W1G2_55_FindModelPart(undefined4 *param_1, int param_2)
{
  int *this;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_10;
  undefined4 local_8;
  
  local_8 = 0;
  if ((param_1[1] == 0x2b978c46) || (param_1[1] == 0x3d97a8e4)) {
    this = (int *)SP_W1G2_55_GetModelMeta(param_1);
    uVar2 = local_8;
    if (this != (int *)0x0) {
      (**(code **)*this)((void *)(this));
      local_10 = 0;
      iVar1 = FUN_00550a30((int)this);
      for (; uVar2 = local_8, (int)local_10 < iVar1; local_10 = local_10 + 1) {
        uVar2 = FUN_00550a60(this,local_10);
        iVar3 = SP_W1G2_55_GetPartPropertyId(uVar2);
        if (iVar3 == param_2) break;
      }
    }
    local_8 = uVar2;
    if (this != (int *)0x0) {
      (**(code **)(*this + 4))((void *)(this));
    }
  }
  return local_8;
}

// SP_W1G2_55_KeyHasAxis @ 0x00556210 (SporeApp(V2).c:160206) [ci_lift, regvars, vcall_this]
uint FUN_00556210_ghidra(undefined4 *param_1)
{
  bool bVar1;
  int *piVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 uVar3;
  
  if (param_1[1] == 0x2b978c46) {
    piVar2 = (int *)SP_W1G2_55_GetModelMeta(param_1);
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
      bVar1 = FUN_00550aa0((int)piVar2);
      uVar3 = extraout_var;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
        uVar3 = extraout_var_00;
      }
      return CONCAT31(uVar3,bVar1);
    }
    param_1 = (undefined4 *)0x0;
  }
  return (uint)param_1 & 0xffffff00;
}

// SP_W1G2_55_KeyResetAxis @ 0x005562a0 (SporeApp(V2).c:160234) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_005562a0_ghidra(undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  int *piVar2;
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FARR(undefined1, [8], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if ((param_1[1] == 0x2b978c46) || (param_1[1] == 0x3d97a8e4)) {
    local_8 = (int *)SP_W1G2_55_GetModelMeta(param_1);
    if (local_8 != (int *)0x0) {
      (**(code **)*local_8)((void *)(local_8));
    }
    if (local_8 != (int *)0x0) {
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      ByteFixedBuf_Identity(local_14);
      local_24 = 0;
      local_28 = FUN_00550a30((int)local_8);
      for (; (int)local_24 < local_28; local_24 = local_24 + 1) {
        local_2c = FUN_00550a60(local_8,local_24);
        iVar1 = SP_W1G2_55_GetPartPropertyId(local_2c);
        if (iVar1 == param_2) {
          push_back_0173a0(&local_20,&local_2c);
        }
      }
      iVar1 = local_1c - local_20;
      for (local_30 = 0; local_30 < iVar1 >> 2; local_30 = local_30 + 1) {
        FUN_00550b30((int)local_8);
      }
      piVar2 = (int *)FUN_0067dcd0();
      local_c = (**(code **)(*piVar2 + 0x58))((void *)(piVar2), local_8 + 2);
      if (local_c != 0) {
        piVar2 = (int *)FUN_0067dcd0();
        (**(code **)(*piVar2 + 0x20))((void *)(piVar2), local_8,0,local_c,0,0);
      }
      for (local_58 = local_20; local_58 < local_1c; local_58 = local_58 + 4) {
      }
      FUN_00425990((int *)&local_20);
    }
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_58
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef local_8

// SP_W1G2_55_KeyCombine @ 0x00556440 (SporeApp(V2).c:160293)
undefined4 SP_W1G2_55_KeyCombine(int param_1, int param_2, int param_3, int param_4)
{
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_10 = 0;
  local_14 = 0;
  local_c = 0;
  local_8 = 0;
  if (param_1 < 1) {
    if (param_1 == 0) {
      local_10 = 0;
    }
    else if (param_1 == -0x57139067) {
      local_10 = 3;
    }
    else if (param_1 == -0x304fe46d) {
      local_10 = 1;
    }
  }
  else if (param_1 == 0x5ece4770) {
    local_10 = 2;
  }
  if (param_2 < 1) {
    if (param_2 == 0) {
      local_14 = 0;
    }
    else if (param_2 == -0x4621ea0e) {
      local_14 = 2;
    }
    else if (param_2 == -0x2ea626f) {
      local_14 = 3;
    }
  }
  else if (param_2 == 0x17e5ef84) {
    local_14 = 1;
  }
  if (param_3 < 0xcac124e) {
    if (param_3 == 0xcac124d) {
      local_c = 1;
    }
    else if (param_3 == -0x3d356b6b) {
      local_c = 2;
    }
    else if (param_3 == 0) {
      local_c = 0;
    }
  }
  else if (param_3 == 0x60a78928) {
    local_c = 3;
  }
  if (param_4 < 0x33607280) {
    if (param_4 == 0x3360727f) {
      local_8 = 2;
    }
    else if (param_4 == 0) {
      local_8 = 0;
    }
    else if (param_4 == 0xa35d0f5) {
      local_8 = 1;
    }
  }
  else if (param_4 == 0x6aeb96a1) {
    local_8 = 3;
  }
  return *(undefined4 *)
          (&DAT_013f3e00 + local_14 * 4 + local_10 * 0x10 + local_c * 0x40 + local_8 * 0x100);
}

// FUN_005565e0 @ 0x005565e0 (SporeApp(V2).c:160369) [frame, vcall_this]
float10 FUN_005565e0(double param_1_, double param_2_, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x48);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_18 = 0x41a00000;
  local_10 = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_10;
  if (local_10 != (int *)0x0) {
    local_20 = local_10;
    local_10 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  (**(code **)(*piVar3 + 0x30))((void *)(piVar3), 0xcc271289,&local_10);
  if ((((local_10 != (int *)0x0) && (local_10 != (int *)0x0)) &&
      (cVar2 = (**(code **)(*local_10 + 0x24))((void *)(local_10), 0x6087cb5,&local_24), cVar2 != '\0')) &&
     (*(short *)((int)local_24 + 0x12) == 0xd)) {
    puVar4 = FUN_0041ea70(local_24);
    local_18 = *puVar4;
  }
  local_14 = param_1;
  if (param_3 <= param_4) {
    if (param_3 <= param_2) {
      local_3c = param_3;
    }
    else {
      local_3c = param_2;
    }
    local_38 = local_3c;
  }
  else {
    if (param_4 <= param_2) {
      local_34 = param_4;
    }
    else {
      local_34 = param_2;
    }
    local_38 = local_34;
  }
  local_c = local_38;
  if (param_4 <= param_3) {
    if (param_2 <= param_3) {
      local_48 = param_3;
    }
    else {
      local_48 = param_2;
    }
    local_44 = local_48;
  }
  else {
    if (param_2 <= param_4) {
      local_40 = param_4;
    }
    else {
      local_40 = param_2;
    }
    local_44 = local_40;
  }
  local_8 = local_44;
  if (20.0 < local_44 / local_38) {
    local_14 = 0.0;
  }
  local_1c = local_14;
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  return (float10)local_1c;
}
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_005567c0 @ 0x005567c0 (SporeApp(V2).c:160458)
undefined4 FUN_005567c0(int param_1)
{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x24682294;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// FUN_005567e0 @ 0x005567e0 (SporeApp(V2).c:160476) [ci_lift, code_label, frame, vcall_this]
#undef DAT_015da9c8
#undef _DAT_015e3c44
#define DAT_015da9c8 (*(undefined4 *)GIMG(0x15da9c8))
#define _DAT_015e3c44 (*(undefined4 *)GIMG(0x15e3c44))
undefined1 FUN_005567e0_ghidra(undefined4 param_1, void *param_2)
{
  GHIDRA_FRAME(0xf8);
  extern uint LAB_00556840();
  extern uint LAB_00556a63();
  uint uVar1;
  int iVar2;
  float fVar3;
  char cVar4;
  bool bVar5;
  int *piVar6;
  undefined4 *puVar7;
  float10 fVar8;
#define local_f4 GHIDRA_FARR(undefined1, [12], 0xf4)
#define local_e8 GHIDRA_FARR(undefined1, [12], 0xe8)
#define local_dc GHIDRA_FARR(undefined1, [12], 0xdc)
#define local_d0 GHIDRA_FARR(undefined1, [12], 0xd0)
#define local_c4 GHIDRA_FARR(undefined1, [12], 0xc4)
#define local_b8 GHIDRA_FARR(undefined1, [12], 0xb8)
#define local_ac GHIDRA_FARR(undefined1, [12], 0xac)
#define local_a0 GHIDRA_FARR(undefined1, [12], 0xa0)
#define local_94 GHIDRA_FARR(undefined1, [15], 0x94)
#define local_85 GHIDRA_FVAR(undefined1, 0x85)
#define local_84 GHIDRA_FARR(uint, [4], 0x84)
#define local_71 GHIDRA_FVAR(undefined1, 0x71)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  local_24 = 0;
  local_28 = (int *)FUN_0067dcd0();
  local_34 = (int *)0x0;
  if (local_28 == (int *)0x0) {
LAB_00556840: ;
    local_71 = 0;
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))((void *)(local_34));
    }
    if (local_24 != 0) {
      FUN_00453540((undefined4 *)(local_24 + 4));
    }
    return local_71;
  }
  piVar6 = FUN_0041d870((int *)&local_34);
  cVar4 = (**(code **)(*local_28 + 0xc))((void *)(local_28), param_1,piVar6,0,0,0,0);
  if (cVar4 == '\0') goto LAB_00556840;
  local_c = local_34;
  FUN_004bac30(local_34,local_84,DAT_015da9c8);
  bVar5 = FUN_004f3d60();
  if (!bVar5) {
    local_85 = 1;
    if (local_34 != (int *)0x0) {
      (**(code **)(*local_34 + 4))((void *)(local_34));
    }
    if (local_24 == 0) {
      return local_85;
    }
    FUN_00453540((undefined4 *)(local_24 + 4));
    return local_85;
  }
  FUN_00540470(&local_20);
  FUN_00433210((int)local_c,(int *)&local_20);
  local_64 = 0.0;
  local_8 = -1.0;
  local_6c = (int)(local_1c - local_20) >> 3;
  for (local_68 = 0; local_68 < local_6c; local_68 = local_68 + 1) {
    if (*(float *)(local_20 + 4 + local_68 * 8) != _DAT_015e3c44) {
      local_70 = *(float *)(local_20 + 4 + local_68 * 8) * 0.2;
      uVar1 = *(uint *)(local_20 + local_68 * 8);
      if (uVar1 < 0x11b78a72) {
        if (uVar1 == 0x11b78a71) {
          puVar7 = FUN_00558b90(local_94,0x429d47d,local_70);
          FUN_004e19a0(param_2,puVar7);
          local_64 = local_64 + local_70;
        }
        else if (0x6329467 < uVar1) {
          if (uVar1 < 0x632946b) goto LAB_00556a63;
          if (uVar1 == 0x11b78a70) {
            puVar7 = FUN_00558b90(local_a0,0x429d47e,local_70);
            FUN_004e19a0(param_2,puVar7);
            local_64 = local_64 + local_70;
          }
        }
      }
      else if (uVar1 == 0x11b78a72) {
LAB_00556a63: ;
        fVar3 = local_70;
        if (0.0 <= local_8) {
          fVar3 = local_8 + local_70;
        }
        local_8 = fVar3;
        local_64 = local_64 + local_70;
      }
    }
  }
  if (0.0 <= local_8) {
    puVar7 = FUN_00558b90(local_ac,0x429d47c,local_8);
    FUN_004e19a0(param_2,puVar7);
  }
  puVar7 = FUN_00558b90(local_b8,0x5b950d7,local_64);
  FUN_004e19a0(param_2,puVar7);
  iVar2 = local_c[6];
  if (0x1f2a25b6 < iVar2) {
    if (iVar2 < 0x441cd3e7) {
      if ((iVar2 != 0x441cd3e6) && (iVar2 != 0x2090a11b)) {
        if (iVar2 != 0x2a5147a9) goto LAB_00556c67;
        goto LAB_00556c29;
      }
    }
    else if (iVar2 != 0x449c040f) {
      if (iVar2 != 0x7d433fad) goto LAB_00556c67;
      goto LAB_00556c09;
    }
LAB_00556c49: ;
    puVar7 = FUN_00558bc0(local_dc,0x5c96ff0,0x5c972f1);
    FUN_004e19a0(param_2,puVar7);
    goto LAB_00556c67;
  }
  if (iVar2 == 0x1f2a25b6) {
LAB_00556c29: ;
    puVar7 = FUN_00558bc0(local_d0,0x5c96ff0,0x5c972ee);
    FUN_004e19a0(param_2,puVar7);
  }
  else {
    if (iVar2 < -0x3ea96a25) {
      if ((iVar2 == -0x3ea96a26) || (iVar2 == -0x7069c235)) goto LAB_00556c29;
      if ((iVar2 != -0x65282b56) && (iVar2 != -0x43efbe1a)) goto LAB_00556c67;
    }
    else if (iVar2 != -0x98f55bd) {
      if (iVar2 != 0x1a4e0708) goto LAB_00556c67;
      goto LAB_00556c49;
    }
LAB_00556c09: ;
    puVar7 = FUN_00558bc0(local_c4,0x5c96ff0,0x5c972ea);
    FUN_004e19a0(param_2,puVar7);
  }
LAB_00556c67: ;
  local_30 = 0.0;
  FUN_00471ec0(&local_5c,(int)local_c,&local_30);
  local_3c = ABS(fStack_50 - local_5c);
  local_60 = ABS(fStack_4c - fStack_58);
  local_38 = ABS(fStack_48 - fStack_54);
  local_44 = local_3c * local_60 * local_38;
  local_2c = local_30 / local_44;
  fVar8 = FUN_005565e0(local_2c,local_3c,local_38,local_60);
  local_40 = (float)fVar8;
  puVar7 = FUN_00558b90(local_e8,0x5e62409,local_40);
  FUN_004e19a0(param_2,puVar7);
  puVar7 = FUN_00558b90(local_f4,0x5de94ea,fStack_48);
  FUN_004e19a0(param_2,puVar7);
  FUN_004cddd0(&local_20);
  if (local_34 != (int *)0x0) {
    (**(code **)(*local_34 + 4))((void *)(local_34));
  }
  if (local_24 != 0) {
    FUN_00453540((undefined4 *)(local_24 + 4));
  }
  return 1;
}
#undef local_f4
#undef local_e8
#undef local_dc
#undef local_d0
#undef local_c4
#undef local_b8
#undef local_ac
#undef local_a0
#undef local_94
#undef local_85
#undef local_84
#undef local_71
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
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
#undef local_c
#undef local_8
#undef DAT_015da9c8
#undef _DAT_015e3c44
#define DAT_015da9c8 (*(uint *)GIMG(0x15da9c8))

// FUN_00556e10 @ 0x00556e10 (SporeApp(V2).c:160657)
undefined4 FUN_00556e10(int param_1)
{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0x2399be55;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// FUN_00556e30 @ 0x00556e30 (SporeApp(V2).c:160673) [ci_lift, frame, vcall_this]
#undef DAT_015da9c8
#define DAT_015da9c8 (*(undefined4 *)GIMG(0x15da9c8))
undefined1 FUN_00556e30_ghidra(undefined4 param_1, void *param_2)
{
  GHIDRA_FRAME(0x70);
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  float10 fVar5;
#define local_6c GHIDRA_FARR(undefined1, [15], 0x6c)
#define local_5d GHIDRA_FVAR(undefined1, 0x5d)
#define local_5c GHIDRA_FARR(uint, [4], 0x5c)
#define local_49 GHIDRA_FVAR(undefined1, 0x49)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_c = 0;
  local_10 = (int *)FUN_0067dcd0();
  local_1c = (int *)0x0;
  if (local_10 != (int *)0x0) {
    piVar3 = FUN_0041d870((int *)&local_1c);
    cVar1 = (**(code **)(*local_10 + 0xc))((void *)(local_10), param_1,piVar3,0,0,0,0);
    if (cVar1 != '\0') {
      local_8 = local_1c;
      FUN_004bac30(local_1c,local_5c,DAT_015da9c8);
      bVar2 = FUN_004f3d60();
      if (bVar2) {
        local_18 = 0.0;
        FUN_00471ec0(&local_44,(int)local_8,&local_18);
        local_24 = ABS(fStack_38 - local_44);
        local_48 = ABS(fStack_34 - fStack_40);
        local_20 = ABS(fStack_30 - fStack_3c);
        local_2c = local_24 * local_48 * local_20;
        local_14 = local_18 / local_2c;
        fVar5 = FUN_005565e0(local_14,local_24,local_20,local_48);
        local_28 = (float)fVar5;
        puVar4 = FUN_00558b90(local_6c,0x5e62409,local_28);
        FUN_004e19a0(param_2,puVar4);
        if (local_1c != (int *)0x0) {
          (**(code **)(*local_1c + 4))((void *)(local_1c));
        }
        if (local_c != 0) {
          FUN_00453540((undefined4 *)(local_c + 4));
        }
        return 1;
      }
      local_5d = 1;
      if (local_1c != (int *)0x0) {
        (**(code **)(*local_1c + 4))((void *)(local_1c));
      }
      if (local_c == 0) {
        return local_5d;
      }
      FUN_00453540((undefined4 *)(local_c + 4));
      return local_5d;
    }
  }
  local_49 = 0;
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))((void *)(local_1c));
  }
  if (local_c != 0) {
    FUN_00453540((undefined4 *)(local_c + 4));
  }
  return local_49;
}
#undef local_6c
#undef local_5d
#undef local_5c
#undef local_49
#undef local_48
#undef local_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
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
#undef DAT_015da9c8
#define DAT_015da9c8 (*(uint *)GIMG(0x15da9c8))

// FUN_005570d0 @ 0x005570d0 (SporeApp(V2).c:160759) [frame, vcall_this]
undefined4 * FUN_005570d0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x150);
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
#define local_150 GHIDRA_FVAR(undefined4 *, 0x150)
#define local_14c GHIDRA_FVAR(int, 0x14c)
#define local_148 GHIDRA_FVAR(int, 0x148)
#define local_144 GHIDRA_FVAR(undefined4, 0x144)
#define local_140 GHIDRA_FVAR(int *, 0x140)
#define local_13c GHIDRA_FVAR(undefined4 *, 0x13c)
#define local_138 GHIDRA_FVAR(int, 0x138)
#define local_134 GHIDRA_FVAR(int, 0x134)
#define local_130 GHIDRA_FVAR(undefined4, 0x130)
#define local_12c GHIDRA_FVAR(int *, 0x12c)
#define local_128 GHIDRA_FVAR(undefined4 *, 0x128)
#define local_124 GHIDRA_FVAR(int, 0x124)
#define local_120 GHIDRA_FVAR(int, 0x120)
#define local_11c GHIDRA_FVAR(undefined4, 0x11c)
#define local_118 GHIDRA_FVAR(int *, 0x118)
#define local_114 GHIDRA_FVAR(undefined4 *, 0x114)
#define local_110 GHIDRA_FVAR(int, 0x110)
#define local_10c GHIDRA_FVAR(int, 0x10c)
#define local_108 GHIDRA_FVAR(undefined4, 0x108)
#define local_104 GHIDRA_FVAR(int *, 0x104)
#define local_100 GHIDRA_FVAR(undefined4 *, 0x100)
#define local_fc GHIDRA_FVAR(int, 0xfc)
#define local_f8 GHIDRA_FVAR(int, 0xf8)
#define local_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define local_f0 GHIDRA_FVAR(int *, 0xf0)
#define local_ec GHIDRA_FVAR(undefined4 *, 0xec)
#define local_e8 GHIDRA_FVAR(int, 0xe8)
#define local_e4 GHIDRA_FVAR(int, 0xe4)
#define local_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define local_dc GHIDRA_FVAR(int *, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined4 *, 0xd8)
#define local_d4 GHIDRA_FVAR(int, 0xd4)
#define local_d0 GHIDRA_FVAR(int, 0xd0)
#define local_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c8 GHIDRA_FVAR(int *, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4 *, 0xc4)
#define local_c0 GHIDRA_FVAR(int *, 0xc0)
#define local_bc GHIDRA_FVAR(undefined4 *, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4 *, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4 *, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4 *, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4 *, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4 *, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4 *, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4 *, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4 *, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  *param_1 = &PTR_FUN_013ec458;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013f0958;
  *param_1 = &PTR_FUN_013f4250;
  local_9c = param_1 + 2;
  *local_9c = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  local_a0 = param_1 + 5;
  *local_a0 = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  local_a4 = param_1 + 8;
  *local_a4 = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  local_a8 = param_1 + 0xb;
  *local_a8 = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  local_ac = param_1 + 0xe;
  *local_ac = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  local_b0 = param_1 + 0x11;
  *local_b0 = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  local_b4 = param_1 + 0x14;
  *local_b4 = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  local_b8 = param_1 + 0x17;
  *local_b8 = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  local_bc = param_1 + 0x1a;
  *local_bc = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  local_8 = 0x280852f1;
  local_10 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  local_c0 = FUN_0041d870((int *)&local_10);
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x280852f1,0x2ae0c7e,local_c0);
  if (local_10 != (int *)0x0) {
    local_2c = 0x4ea8a07;
    local_14 = 0;
    local_c8 = local_10;
    if (((local_10 != (int *)0x0) &&
        (cVar1 = (**(code **)(*local_10 + 0x24))((void *)(local_10), 0x4ea8a07,&local_c4), cVar1 != '\0')) &&
       (*(short *)((int)local_c4 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(local_c4);
      local_14 = *piVar2;
    }
    local_cc = 0x40656200;
    local_d0 = local_14 >> 0x1f;
    local_d4 = local_14;
    local_44 = local_14;
    local_40 = 0x476a98c7;
    param_1[5] = local_14;
    param_1[6] = 0x476a98c7;
    param_1[7] = 0x40656200;
    local_24 = 0x4ea8f1a;
    local_20 = 0x65cce6d;
    local_1c = 0x65cce70;
    local_18 = 0x65cce73;
    local_38 = 0x65cf1b6;
    local_30 = 0x65e3a82;
    local_34 = 0x65e3a85;
    local_28 = 0;
    local_dc = local_10;
    local_3c = local_cc;
    if (((local_10 != (int *)0x0) &&
        (cVar1 = (**(code **)(*local_10 + 0x24))((void *)(local_10), 0x4ea8f1a,&local_d8), cVar1 != '\0')) &&
       (*(short *)((int)local_d8 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(local_d8);
      local_28 = *piVar2;
    }
    local_e0 = 0x40636200;
    local_e4 = local_28 >> 0x1f;
    local_e8 = local_28;
    local_50 = local_28;
    local_4c = 0x2399be55;
    param_1[8] = local_28;
    param_1[9] = 0x2399be55;
    param_1[10] = 0x40636200;
    local_f0 = local_10;
    local_48 = local_e0;
    if (((local_10 != (int *)0x0) &&
        (cVar1 = (**(code **)(*local_10 + 0x24))((void *)(local_10), local_20,&local_ec), cVar1 != '\0')) &&
       (*(short *)((int)local_ec + 0x12) == 9)) {
      piVar2 = FUN_0041e990(local_ec);
      local_28 = *piVar2;
    }
    local_f4 = 0x40636200;
    local_f8 = local_28 >> 0x1f;
    local_fc = local_28;
    local_5c = local_28;
    local_58 = 0x2399be55;
    param_1[0xb] = local_28;
    param_1[0xc] = 0x2399be55;
    param_1[0xd] = 0x40636200;
    local_104 = local_10;
    local_54 = local_f4;
    if (((local_10 != (int *)0x0) &&
        (cVar1 = (**(code **)(*local_10 + 0x24))((void *)(local_10), local_1c,&local_100), cVar1 != '\0')) &&
       (*(short *)((int)local_100 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(local_100);
      local_28 = *piVar2;
    }
    local_108 = 0x40636200;
    local_10c = local_28 >> 0x1f;
    local_110 = local_28;
    local_68 = local_28;
    local_64 = 0x2399be55;
    param_1[0xe] = local_28;
    param_1[0xf] = 0x2399be55;
    param_1[0x10] = 0x40636200;
    local_118 = local_10;
    local_60 = local_108;
    if (((local_10 != (int *)0x0) &&
        (cVar1 = (**(code **)(*local_10 + 0x24))((void *)(local_10), local_18,&local_114), cVar1 != '\0')) &&
       (*(short *)((int)local_114 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(local_114);
      local_28 = *piVar2;
    }
    local_11c = 0x40636200;
    local_120 = local_28 >> 0x1f;
    local_124 = local_28;
    local_74 = local_28;
    local_70 = 0x2399be55;
    param_1[0x11] = local_28;
    param_1[0x12] = 0x2399be55;
    param_1[0x13] = 0x40636200;
    local_12c = local_10;
    local_6c = local_11c;
    if (((local_10 != (int *)0x0) &&
        (cVar1 = (**(code **)(*local_10 + 0x24))((void *)(local_10), local_38,&local_128), cVar1 != '\0')) &&
       (*(short *)((int)local_128 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(local_128);
      local_28 = *piVar2;
    }
    local_130 = 0x40646200;
    local_134 = local_28 >> 0x1f;
    local_138 = local_28;
    local_80 = local_28;
    local_7c = 0x24682294;
    param_1[0x14] = local_28;
    param_1[0x15] = 0x24682294;
    param_1[0x16] = 0x40646200;
    local_140 = local_10;
    local_78 = local_130;
    if (((local_10 != (int *)0x0) &&
        (cVar1 = (**(code **)(*local_10 + 0x24))((void *)(local_10), local_34,&local_13c), cVar1 != '\0')) &&
       (*(short *)((int)local_13c + 0x12) == 9)) {
      piVar2 = FUN_0041e990(local_13c);
      local_28 = *piVar2;
    }
    local_144 = 0x40646200;
    local_148 = local_28 >> 0x1f;
    local_14c = local_28;
    local_8c = local_28;
    local_88 = 0x24682294;
    param_1[0x17] = local_28;
    param_1[0x18] = 0x24682294;
    param_1[0x19] = 0x40646200;
    local_84 = local_144;
    if (((local_10 != (int *)0x0) &&
        (cVar1 = (**(code **)(*local_10 + 0x24))((void *)(local_10), local_30,&local_150), cVar1 != '\0')) &&
       (*(short *)((int)local_150 + 0x12) == 9)) {
      piVar2 = FUN_0041e990(local_150);
      local_28 = *piVar2;
    }
    local_90 = 0x40646200;
    local_98 = local_28;
    local_94 = 0x24682294;
    param_1[0x1a] = local_28;
    param_1[0x1b] = 0x24682294;
    param_1[0x1c] = 0x40646200;
  }
  piVar2 = local_10;
  if ((local_10 != (int *)0x0) && (local_10 = (int *)0x0, piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)PropertyManager();
  piVar3 = FUN_0041d870((int *)&local_10);
  uVar5 = 0x2ae0c7e;
  uVar4 = 0xcdf8d12f;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0xcdf8d12f,0x2ae0c7e,piVar3);
  local_c = 0x195e035;
  FUN_006a1250(local_10,0x195e035,param_1 + 2,uVar4,uVar5);
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  return param_1;
}
#undef local_150
#undef local_14c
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
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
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
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// anon_cGrobModelSummarizer_GetID @ 0x00557c70 (SporeApp(V2).c:161051)
undefined4 anon_cGrobModelSummarizer_GetID(void)
{
  return 0x4f65904;
}

// FUN_00557c80 @ 0x00557c80 (SporeApp(V2).c:161059)
undefined4 FUN_00557c80(void)
{
  return 4;
}

// FUN_00557c90 @ 0x00557c90 (SporeApp(V2).c:161067)
undefined4 FUN_00557c90(undefined4 param_1)
{
  undefined4 uVar1;
  
  switch(param_1) {
  case 0: ;
    uVar1 = 0x476a98c7;
    break;
  case 1: ;
    uVar1 = 0x2399be55;
    break;
  case 2: ;
    uVar1 = 0x2b978c46;
    break;
  case 3: ;
    uVar1 = 0x24682294;
    break;
  default: ;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// FUN_00557cf0 @ 0x00557cf0 (SporeApp(V2).c:161093) [frame]
uint FUN_00557cf0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x50);
  bool bVar1;
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_34 GHIDRA_FVAR(int *, 0x34)
  
  local_34 = (int *)*param_1;
  if (((local_34 == *(int **)((int)this + 0x14)) &&
      (local_34 = (int *)param_1[1], local_34 == *(int **)((int)this + 0x18))) &&
     (local_34 = (int *)param_1[2], local_34 == *(int **)((int)this + 0x1c))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (!bVar1) {
    if (((*param_1 == *(int *)((int)this + 0x20)) && (param_1[1] == *(int *)((int)this + 0x24))) &&
       (param_1[2] == *(int *)((int)this + 0x28))) {
      local_34 = (int *)&DAT_00000001;
    }
    else {
      local_34 = (int *)0x0;
    }
    if (local_34 == (int *)0x0) {
      local_34 = (int *)((int)this + 0x2c);
      if (((*param_1 == *local_34) && (param_1[1] == *(int *)((int)this + 0x30))) &&
         (param_1[2] == *(int *)((int)this + 0x34))) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (!bVar1) {
        local_34 = (int *)*param_1;
        if (((local_34 == *(int **)((int)this + 0x38)) &&
            (local_34 = (int *)param_1[1], local_34 == *(int **)((int)this + 0x3c))) &&
           (local_34 = (int *)param_1[2], local_34 == *(int **)((int)this + 0x40))) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        if (!bVar1) {
          if (((*param_1 == *(int *)((int)this + 0x44)) &&
              (param_1[1] == *(int *)((int)this + 0x48))) &&
             (param_1[2] == *(int *)((int)this + 0x4c))) {
            local_40 = (int *)&DAT_00000001;
          }
          else {
            local_40 = (int *)0x0;
          }
          local_34 = local_40;
          if (local_40 == (int *)0x0) {
            local_34 = (int *)((int)this + 0x50);
            if (((*param_1 == *local_34) && (param_1[1] == *(int *)((int)this + 0x54))) &&
               (param_1[2] == *(int *)((int)this + 0x58))) {
              bVar1 = true;
            }
            else {
              bVar1 = false;
            }
            if (!bVar1) {
              local_34 = (int *)*param_1;
              if (((local_34 == *(int **)((int)this + 0x5c)) &&
                  (local_34 = (int *)param_1[1], local_34 == *(int **)((int)this + 0x60))) &&
                 (local_34 = (int *)param_1[2], local_34 == *(int **)((int)this + 100))) {
                bVar1 = true;
              }
              else {
                bVar1 = false;
              }
              if (!bVar1) {
                if (((*param_1 == *(int *)((int)this + 0x68)) &&
                    (param_1[1] == *(int *)((int)this + 0x6c))) &&
                   (param_1[2] == *(int *)((int)this + 0x70))) {
                  local_4c = (int *)&DAT_00000001;
                }
                else {
                  local_4c = (int *)0x0;
                }
                local_34 = local_4c;
                if (local_4c == (int *)0x0) {
                  local_34 = (int *)((int)this + 8);
                  if (((*param_1 == *local_34) && (param_1[1] == *(int *)((int)this + 0xc))) &&
                     (param_1[2] == *(int *)((int)this + 0x10))) {
                    bVar1 = true;
                  }
                  else {
                    bVar1 = false;
                  }
                  if (!bVar1) {
                    return CONCAT31((int3)((uint)local_34 >> 8),1);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (uint)local_34 & 0xffffff00;
}
#undef local_4c
#undef local_40
#undef local_34

// FUN_00557fc0 @ 0x00557fc0 (SporeApp(V2).c:161201)
undefined4 * FUN_00557fc0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013ec458;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013f0958;
  *param_1 = &PTR_FUN_013f4274;
  return param_1;
}

// FUN_00558000 @ 0x00558000 (SporeApp(V2).c:161213)
undefined4 FUN_00558000(void)
{
  return 0x52da273;
}

// FUN_00558010 @ 0x00558010 (SporeApp(V2).c:161221)
undefined4 FUN_00558010(void)
{
  return 0xb;
}

// FUN_00558020 @ 0x00558020 (SporeApp(V2).c:161229)
undefined4 FUN_00558020(void)
{
  return 5;
}

// FUN_00558030 @ 0x00558030 (SporeApp(V2).c:161237)
undefined4 * FUN_00558030(void *this, uint param_1)
{
  FUN_00558060(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00558060 @ 0x00558060 (SporeApp(V2).c:161249)
void FUN_00558060(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f4274;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00558080 @ 0x00558080 (SporeApp(V2).c:161259)
undefined4 FUN_00558080(undefined4 param_1)
{
  undefined4 uVar1;
  
  switch(param_1) {
  case 0: ;
    uVar1 = 0x3d97a8e4;
    break;
  case 1: ;
    uVar1 = 0x2b978c46;
    break;
  case 2: ;
    uVar1 = 0x2399be55;
    break;
  case 3: ;
    uVar1 = 0x24682294;
    break;
  case 4: ;
    uVar1 = 0x476a98c7;
    break;
  default: ;
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// FUN_005580e0 @ 0x005580e0 (SporeApp(V2).c:161288) [frame, vcall_this]
undefined1 FUN_005580e0(int param_1, undefined4 param_2, int param_3_)
{
  GHIDRA_FRAME(0x50);
  char param_3 = (char)param_3_;
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
#define local_50 GHIDRA_FVAR(undefined1, 0x50)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_2d GHIDRA_FVAR(undefined1, 0x2d)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_19 GHIDRA_FVAR(char, 0x19)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_b GHIDRA_FVAR(char, 0xb)
#define local_a GHIDRA_FVAR(bool, 0xa)
#define local_9 GHIDRA_FVAR(undefined1, 0x9)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar5 = local_8;
  if (local_8 != (int *)0x0) {
    local_34 = local_8;
    local_8 = (int *)0x0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  uVar6 = DAT_015e3c28;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_2,DAT_015e3c28,&local_8);
  local_9 = 0;
  if (local_8 != (int *)0x0) {
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_19 = '\0';
    local_38 = local_8;
    uVar3 = FUN_006a1250(local_8,0xf5cbe065,&local_28,param_2,uVar6);
    if ((uVar3 & 0xff) != 0) {
      uVar4 = FUN_004ef880(param_1,local_28,(uint *)0x0);
      local_19 = (char)uVar4;
    }
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_b = '\0';
    local_3c = local_8;
    uVar3 = FUN_006a1250(local_8,0x7a926123,&local_18,param_2,uVar6);
    if ((uVar3 & 0xff) != 0) {
      local_b = FUN_004efb20(param_1,local_18,(uint *)0x0);
    }
    local_a = false;
    if (param_3 == '\0') {
      local_a = true;
    }
    else {
      local_2c = 0;
      if (local_8 != (int *)0x0) {
        cVar1 = (**(code **)(*local_8 + 0x24))((void *)(local_8), 0xb1b76a19,&local_40);
        if ((cVar1 != '\0') && (*(short *)((int)local_40 + 0x12) == 9)) {
          piVar5 = FUN_0041e990(local_40);
          local_2c = *piVar5;
        }
      }
      local_a = FUN_004f21e0(param_1,local_2c);
    }
    if (((local_19 == '\0') || (local_b == '\0')) || (local_a == false)) {
      local_50 = 0;
    }
    else {
      local_50 = 1;
    }
    local_9 = local_50;
  }
  local_2d = local_9;
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return local_2d;
}
#undef local_50
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_2d
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_19
#undef local_18
#undef local_14
#undef local_10
#undef local_b
#undef local_a
#undef local_9
#undef local_8

// FUN_005582a0 @ 0x005582a0 (SporeApp(V2).c:161381) [ci_lift, frame, vcall_this]
undefined1 FUN_005582a0_ghidra(undefined4 param_1, void *param_2)
{
  GHIDRA_FRAME(0x118);
  undefined1 uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
#define local_118 GHIDRA_FVAR(uint, 0x118)
#define local_114 GHIDRA_FVAR(uint, 0x114)
#define local_108 GHIDRA_FVAR(uint, 0x108)
#define local_b4 GHIDRA_FARR(undefined1, [16], 0xb4)
#define local_a4 GHIDRA_FARR(undefined1, [12], 0xa4)
#define local_98 GHIDRA_FARR(undefined1, [12], 0x98)
#define local_8c GHIDRA_FARR(undefined1, [12], 0x8c)
#define local_80 GHIDRA_FARR(undefined1, [12], 0x80)
#define local_74 GHIDRA_FARR(undefined1, [15], 0x74)
#define local_65 GHIDRA_FVAR(undefined1, 0x65)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FARR(int, [3], 0x5c)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_41 GHIDRA_FVAR(char, 0x41)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FARR(uint, [4], 0x3c)
#define local_2a GHIDRA_FVAR(char, 0x2a)
#define local_29 GHIDRA_FVAR(undefined1, 0x29)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_21 GHIDRA_FVAR(char, 0x21)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_19 GHIDRA_FVAR(char, 0x19)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(undefined1, [8], 0xc)
  
  local_28 = 0;
  local_40 = (int *)FUN_0067dcd0();
  local_20 = (int *)0x0;
  if (local_40 != (int *)0x0) {
    piVar3 = FUN_0041d870((int *)&local_20);
    cVar2 = (**(code **)(*local_40 + 0xc))((void *)(local_40), param_1,piVar3,0,0,0,0);
    if (cVar2 != '\0') {
      local_48 = local_20;
      FUN_004babe0(local_20,local_3c);
      local_2a = FUN_004f3d60();
      local_21 = FUN_004f3d60();
      local_19 = FUN_004f3d60();
      local_29 = FUN_004f3d60();
      local_41 = FUN_004f3d60();
      if (local_2a != '\0') {
        local_5c[0] = local_48[2];
        local_5c[2] = local_48[4];
        local_5c[1] = 0x30bdee3;
        local_50 = (int *)0x0;
        piVar3 = (int *)FUN_0067dcd0();
        piVar4 = FUN_0041d870((int *)&local_50);
        cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), local_5c,piVar4,0,0,0,0);
        if (cVar2 != '\0') {
          local_60 = FUN_00421f60((int *)&local_50);
          uVar6 = FUN_005508a0(local_60);
          local_118 = (uint)uVar6;
          local_114 = (uint)((ulonglong)uVar6 >> 0x20);
          if (((local_118 & local_114) == 0xffffffff) && (local_48[6] == -0x205260af)) {
            local_2a = '\0';
            local_21 = '\0';
          }
        }
        if (local_50 != (int *)0x0) {
          (**(code **)(*local_50 + 4))((void *)(local_50));
        }
      }
      if (((local_48[6] == 0x37148141) || (local_48[6] == -0x47996137)) ||
         (local_48[6] == -0x4328c177)) {
        local_2a = '\0';
        local_19 = '\0';
        local_29 = 1;
        local_41 = '\x01';
        local_21 = '\0';
      }
      puVar5 = FUN_00558bc0(local_74,0x54a32960,(uint)(local_2a != '\0'));
      FUN_004e19a0(param_2,puVar5);
      puVar5 = FUN_00558bc0(local_80,0x54a32961,(uint)(local_19 != '\0'));
      FUN_004e19a0(param_2,puVar5);
      puVar5 = FUN_00558bc0(local_8c,0x665f917,(uint)(local_41 != '\0'));
      FUN_004e19a0(param_2,puVar5);
      puVar5 = FUN_00558bc0(local_98,0x67b82d8,(uint)(local_21 != '\0'));
      FUN_004e19a0(param_2,puVar5);
      local_4c = local_48[6];
      if (((local_4c == -0x205260af) && (local_2a != '\0')) &&
         (cVar2 = FUN_005580e0((int)local_48,0xef18a560,'\x01'), cVar2 != '\0')) {
        puVar5 = FUN_00558bc0(local_a4,0x52def3f,0x2f01d6d3);
        FUN_004e19a0(param_2,puVar5);
      }
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      ByteFixedBuf_Identity(local_c);
      cVar2 = FUN_004f5720((int)local_48,&local_18);
      if (cVar2 != '\0') {
        for (local_64 = 0; local_64 < (uint)((int)(local_14 - local_18) >> 2);
            local_64 = local_64 + 1) {
          puVar5 = FUN_00558bc0(local_b4,0x17a1c72d,*(undefined4 *)(local_18 + local_64 * 4));
          FUN_004e19a0(param_2,puVar5);
        }
      }
      uVar1 = local_29;
      for (local_108 = local_18; local_108 < local_14; local_108 = local_108 + 4) {
      }
      FUN_00425990((int *)&local_18);
      if (local_20 != (int *)0x0) {
        (**(code **)(*local_20 + 4))((void *)(local_20));
      }
      if (local_28 == 0) {
        return uVar1;
      }
      FUN_00453540((undefined4 *)(local_28 + 4));
      return uVar1;
    }
  }
  local_65 = 0;
  if (local_20 != (int *)0x0) {
    (**(code **)(*local_20 + 4))((void *)(local_20));
  }
  if (local_28 != 0) {
    FUN_00453540((undefined4 *)(local_28 + 4));
  }
  return local_65;
}
#undef local_118
#undef local_114
#undef local_108
#undef local_b4
#undef local_a4
#undef local_98
#undef local_8c
#undef local_80
#undef local_74
#undef local_65
#undef local_64
#undef local_60
#undef local_5c
#undef local_50
#undef local_4c
#undef local_48
#undef local_41
#undef local_40
#undef local_3c
#undef local_2a
#undef local_29
#undef local_28
#undef local_21
#undef local_20
#undef local_19
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_005587f0 @ 0x005587f0 (SporeApp(V2).c:161516)
int FUN_005587f0(int param_1)
{
  *(undefined4 *)(param_1 + 4) = 0x2e1a9d3;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return param_1;
}

// FUN_00558830 @ 0x00558830 (SporeApp(V2).c:161528)
int FUN_00558830(int param_1)
{
  *(undefined4 *)(param_1 + 4) = 0x2e1a9d3;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  return param_1;
}

// FUN_00558880 @ 0x00558880 (SporeApp(V2).c:161540)
undefined4 * FUN_00558880(void *this, undefined4 param_1, undefined4 param_2, double param_3_, double param_4_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0x2e1a7ff;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(float *)((int)this + 8) = param_3 - param_4;
  *(float *)((int)this + 0xc) = param_3 + param_4;
  return this;
}

// FUN_005588f0 @ 0x005588f0 (SporeApp(V2).c:161556)
undefined4 * FUN_005588f0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0x2e1a7ff;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 8) = param_3;
  *(undefined4 *)((int)this + 0xc) = param_4;
  return this;
}

// FUN_00558960 @ 0x00558960 (SporeApp(V2).c:161572)
undefined4 * FUN_00558960(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0x2e1a75d;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(int *)((int)this + 8) = param_3;
  *(int *)((int)this + 0xc) = param_3 + 1;
  return this;
}

// FUN_005589c0 @ 0x005589c0 (SporeApp(V2).c:161587)
undefined4 * FUN_005589c0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0x2e1a75d;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 8) = param_3;
  *(undefined4 *)((int)this + 0xc) = param_4;
  return this;
}

// FUN_00558a20 @ 0x00558a20 (SporeApp(V2).c:161603) [frame]
int FUN_00558a20(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x50);
#define local_4c GHIDRA_FARR(undefined4, [4], 0x4c)
#define local_3c GHIDRA_FARR(uint, [5], 0x3c)
#define local_28 GHIDRA_FARR(undefined4, [4], 0x28)
#define local_18 GHIDRA_FARR(uint, [5], 0x18)
  
  *(undefined4 *)((int)this + 4) = 0xcba453f7;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  FUN_005589c0(local_28,param_1,0,0x80000000,param_3);
  FUN_005589c0(local_4c,param_1,0,param_3 + 1,0x7fffffff);
  FUN_004e18e0((void *)((int)this + 0x10),local_28);
  FUN_004e18e0((void *)((int)this + 0x10),local_4c);
  FUN_004e1780(local_3c);
  FUN_004e1780(local_18);
  return (int)this;
}
#undef local_4c
#undef local_3c
#undef local_28
#undef local_18

// FUN_00558ae0 @ 0x00558ae0 (SporeApp(V2).c:161626) [ci_lift, regvars, stackref]
int FUN_00558ae0_ghidra(int param_1)
{
  undefined4 stack0x00000008;
  *(undefined4 *)(param_1 + 4) = 0xcba453f7;
  eastl_ConstraintVector_ConstraintVector((void *)(param_1 + 0x10),(int *)&stack0x00000008);
  FUN_004e1780((uint *)&stack0x00000008);
  return param_1;
}

// FUN_00558b20 @ 0x00558b20 (SporeApp(V2).c:161637)
undefined1 FUN_00558b20(int param_1)
{
  undefined1 local_c;
  
  if (((*(int *)(param_1 + 4) == 0x2e1a75d) || (*(int *)(param_1 + 4) == 0x2e1a7ff)) ||
     (*(int *)(param_1 + 4) == -0x345bac09)) {
    local_c = 0;
  }
  else {
    local_c = 1;
  }
  return local_c;
}

// FUN_00558b70 @ 0x00558b70 (SporeApp(V2).c:161654)
int FUN_00558b70(int param_1)
{
  *(undefined4 *)(param_1 + 4) = 0x2e1a9d3;
  return param_1;
}

// FUN_00558b90 @ 0x00558b90 (SporeApp(V2).c:161663)
undefined4 * FUN_00558b90(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0x2e1a7ff;
  *(undefined4 *)((int)this + 8) = param_2;
  return this;
}

// FUN_00558bc0 @ 0x00558bc0 (SporeApp(V2).c:161674)
undefined4 * FUN_00558bc0(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = 0x2e1a75d;
  *(undefined4 *)((int)this + 8) = param_2;
  return this;
}

// FUN_00558bf0 @ 0x00558bf0 (SporeApp(V2).c:161687) [frame, vcall_this]
bool FUN_00558bf0(undefined4 param_1, uint param_2)
{
  GHIDRA_FRAME(0x38);
  char cVar1;
  int *piVar2;
#define local_38 GHIDRA_FVAR(char, 0x38)
#define local_34 GHIDRA_FVAR(char, 0x34)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_11 GHIDRA_FVAR(char, 0x11)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_11 = '\0';
  local_10 = param_1;
  local_c = 0x2d5c9b0;
  local_8 = 0x11ac19c;
  piVar2 = (int *)FUN_0067dcd0();
  local_18 = (int *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2), &local_10);
  if (local_18 != (int *)0x0) {
    local_1c = (int *)0x0;
    cVar1 = (**(code **)(*local_18 + 0x34))((void *)(local_18), &local_10,&local_1c,1,3,1,0);
    if (cVar1 != '\0') {
      local_20 = (int *)(**(code **)(*local_1c + 0x18))((void *)(local_1c));
      cVar1 = FUN_0093a780(local_20,&local_24,1,0);
      if ((cVar1 == '\0') || (local_24 != param_2)) {
        local_34 = '\0';
      }
      else {
        local_34 = '\x01';
      }
      local_11 = local_34;
      if (((local_34 == '\0') || (cVar1 = FUN_0093a780(local_20,&local_24,1,0), cVar1 == '\0')) ||
         (local_24 != 4)) {
        local_38 = '\0';
      }
      else {
        local_38 = '\x01';
      }
      local_11 = local_38;
      (**(code **)(*local_18 + 0x3c))((void *)(local_18), local_1c);
    }
    if (local_1c != (int *)0x0) {
      (**(code **)(*local_1c + 8))((void *)(local_1c));
    }
  }
  return (bool)('\x01' - (local_11 != '\0'));
}
#undef local_38
#undef local_34
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_11
#undef local_10
#undef local_c
#undef local_8

// FUN_00558d50 @ 0x00558d50 (SporeApp(V2).c:161743) [ci_lift, frame, vcall_this]
void FUN_00558d50_ghidra(undefined4 param_1, uint param_2)
{
  GHIDRA_FRAME(0x28);
  char cVar1;
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FARR(uint, [2], 0x24)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_18 = (int *)FUN_006b1f90();
  local_8 = 0x11ac19c;
  local_c = 0x2d5c9b0;
  local_10 = param_1;
  local_14 = (int *)0x0;
  cVar1 = (**(code **)(*local_18 + 0x34))((void *)(local_18), &local_10,&local_14,2,2,1,0);
  if (cVar1 != '\0') {
    local_1c = (int *)(**(code **)(*local_14 + 0x18))((void *)(local_14));
    local_24[0] = param_2;
    FUN_0093aa70(local_1c,local_24,1,0);
    local_28 = 4;
    FUN_0093aa70(local_1c,&local_28,1,0);
    (**(code **)(*local_18 + 0x3c))((void *)(local_18), local_14);
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))((void *)(local_14));
  }
  return;
}
#undef local_28
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00558e40 @ 0x00558e40 (SporeApp(V2).c:161778)
void * FUN_00558e40(void *this, int param_1)
{
  if (param_1 != 0x670da17) {
    this = (void *)FUN_006abe20(this,param_1);
  }
  return this;
}

// FUN_00558e70 @ 0x00558e70 (SporeApp(V2).c:161789)
undefined4 FUN_00558e70(undefined4 *param_1, int param_2)
{
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 == 0) {
      return 0;
    }
    *param_1 = 0x2d5c9af;
  }
  return 1;
}

// FUN_00558eb0 @ 0x00558eb0 (SporeApp(V2).c:161803)
undefined1 FUN_00558eb0(int param_1, int param_2)
{
  undefined1 local_c;
  
  if ((param_1 == 0x2d5c9af) && (param_2 == 0x2d5c9af)) {
    local_c = 1;
  }
  else {
    local_c = 0;
  }
  return local_c;
}

// FUN_00558ef0 @ 0x00558ef0 (SporeApp(V2).c:161822) [regvars, vcall_this]
uint FUN_00558ef0(void *this, int *param_1, undefined4 *param_2, undefined4 param_3, int param_4)
{
  char cVar1;
  uint in_EAX;
  int *piVar2;
  int *local_18;
  int *local_8;
  
  if (param_4 == 0x2d5c9af) {
    local_8 = (int *)0x0;
    local_18 = (int *)DoAllocateBuckets_e68c90(0x2c,"OTDB/ParameterResource",0);
    if (local_18 == (int *)0x0) {
      local_18 = (int *)0x0;
    }
    else {
      FUN_004329e0(local_18);
      *local_18 = (int)&PTR_FUN_013ebcc8;
      local_18[5] = 0;
      *local_18 = (int)&PTR_FUN_013f4440;
      FUN_00540470(local_18 + 6);
    }
    if (local_18 != (int *)0x0) {
      if (local_18 != (int *)0x0) {
        (**(code **)*local_18)((void *)(local_18));
      }
      local_8 = local_18;
    }
    cVar1 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,local_8,param_3,0x2d5c9af);
    if (cVar1 != '\0') {
      piVar2 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
      local_8[2] = *piVar2;
      local_8[3] = piVar2[1];
      local_8[4] = piVar2[2];
      *param_2 = local_8;
      return CONCAT31((int3)((uint)local_8 >> 8),1);
    }
    in_EAX = 0;
    if (local_8 != (int *)0x0) {
      in_EAX = (**(code **)(*local_8 + 4))((void *)(local_8));
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00559050 @ 0x00559050 (SporeApp(V2).c:161870)
undefined4 * FUN_00559050(void *this, uint param_1)
{
  uint local_8;
  
  for (local_8 = *(uint *)((int)this + 0x18); local_8 < *(uint *)((int)this + 0x1c);
      local_8 = local_8 + 0xc) {
  }
  FUN_005156b0((int *)((int)this + 0x18));
  *(undefined ***)this = &PTR_Reference_013ebcdc;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005590c0 @ 0x005590c0 (SporeApp(V2).c:161889) [vcall_this]
char FUN_005590c0(void *this, int *param_1, int *param_2)
{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_00564f20(this,param_2);
  if (iVar2 == 0) {
    cVar1 = '\0';
  }
  else {
    piVar3 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1), this);
    cVar1 = FUN_0055cb50(piVar3,(undefined4 *)(iVar2 + 0x18),(int *)0x0);
  }
  return cVar1;
}

// FUN_00559110 @ 0x00559110 (SporeApp(V2).c:161909) [vcall_this]
undefined4 * FUN_00559110(undefined4 *param_1)
{
  int *piVar1;
  
  FUN_005594e0(param_1);
  *param_1 = &PTR_purecall_013f4578;
  FUN_005594e0(param_1 + 1);
  param_1[1] = &PTR_purecall_013f4544;
  param_1[2] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_FUN_013eb384;
  param_1[3] = &PTR_FUN_013ef094;
  param_1[4] = 0;
  *param_1 = &PTR_FUN_013f44b8;
  param_1[1] = &PTR_LAB_013f4480;
  param_1[2] = &PTR_LAB_013f4470;
  param_1[3] = &PTR_LAB_013f446c;
  FUN_00540470(param_1 + 5);
  FUN_00540470(param_1 + 10);
  *(undefined1 *)(param_1 + 0x10) = 0;
  piVar1 = param_1 + 0x11;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    FUN_0068f950(*piVar1);
  }
  FUN_004b5980((int)(param_1 + 0x12));
  FUN_00540470(param_1 + 0x19);
  FUN_00540470(param_1 + 0x1f);
  FUN_00540470(param_1 + 0x25);
  FUN_00540470(param_1 + 0x2b);
  FUN_00540470(param_1 + 0x31);
  FUN_00540470(param_1 + 0x37);
  FUN_004b5980((int)(param_1 + 0x3d));
  FUN_004b5980((int)(param_1 + 0x44));
  FUN_00540470(param_1 + 0x4b);
  FUN_00540470(param_1 + 0x51);
  FUN_00540470(param_1 + 0x57);
  FUN_00570870(param_1 + 0x5d);
  FUN_00936090(param_1 + 0x73,-1);
  *(undefined1 *)(param_1 + 0x74) = 0;
  FUN_0056dec0(param_1 + 0x75);
  FUN_004b5980((int)(param_1 + 0x7b));
  FUN_004b5980((int)(param_1 + 0x82));
  piVar1 = param_1 + 0x89;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
  }
  FUN_00540470(param_1 + 0x8a);
  FUN_00540470(param_1 + 0x90);
  FUN_00540470(param_1 + 0x96);
  piVar1 = param_1 + 0x9b;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
  }
  return param_1;
}

// FUN_005594e0 @ 0x005594e0 (SporeApp(V2).c:161970)
undefined4 * FUN_005594e0(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013f1ab0;
  return param_1;
}

// FUN_00559500 @ 0x00559500 (SporeApp(V2).c:161980)
int FUN_00559500(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  return iVar1 + 1;
}

// FUN_00559540 @ 0x00559540 (SporeApp(V2).c:161992)
void FUN_00559540(int param_1)
{
  FUN_00453540((undefined4 *)(param_1 + 0xc));
  return;
}

// FUN_00559560 @ 0x00559560 (SporeApp(V2).c:162001)
undefined4 * FUN_00559560(void *this, uint param_1)
{
  FUN_00559590(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00559590 @ 0x00559590 (SporeApp(V2).c:162013) [ci_lift, vcall_unknown_this]
#undef DAT_015e3f00
#define DAT_015e3f00 (*(int * *)GIMG(0x15e3f00))
void FUN_00559590_ghidra(undefined4 *param_1)
{
  uint local_50;
  uint local_40;
  uint local_38;
  uint local_30;
  uint local_28;
  
  *param_1 = &PTR_FUN_013f44b8;
  param_1[1] = &PTR_LAB_013f4480;
  param_1[2] = &PTR_LAB_013f4470;
  param_1[3] = &PTR_LAB_013f446c;
  DAT_015e3f00 = 0;
  if (param_1[0x9b] != 0) {
    (**(code **)(*(int *)param_1[0x9b] + 8))();
  }
  eastl_vector2_DoDestroyValues(param_1[0x96],param_1[0x97]);
  FUN_00567070(param_1 + 0x96);
  FUN_00564580(param_1 + 0x90);
  FUN_00553fb0(param_1 + 0x8a);
  if (param_1[0x89] != 0) {
    (**(code **)(*(int *)param_1[0x89] + 8))();
  }
  eastl_rbtree_DoNukeSubtree_566ce0(param_1 + 0x82,(undefined4 *)param_1[0x85]);
  eastl_rbtree_DoNukeSubtree_566ce0(param_1 + 0x7b,(undefined4 *)param_1[0x7e]);
  FUN_00564580(param_1 + 0x75);
  FUN_00564580(param_1 + 0x6b);
  FUN_00564470(param_1 + 100);
  FUN_00564470(param_1 + 0x5d);
  FUN_00553fb0(param_1 + 0x57);
  FUN_00553fb0(param_1 + 0x51);
  FUN_00553fb0(param_1 + 0x4b);
  eastl_rbtree_DoNukeSubtree_566ad0((undefined4 *)param_1[0x47]);
  eastl_rbtree_DoNukeSubtree_566ad0((undefined4 *)param_1[0x40]);
  FUN_00564580(param_1 + 0x37);
  FUN_00564580(param_1 + 0x31);
  for (local_28 = param_1[0x2b]; local_28 < (uint)param_1[0x2c]; local_28 = local_28 + 8) {
  }
  FUN_00426c70(param_1 + 0x2b);
  for (local_30 = param_1[0x25]; local_30 < (uint)param_1[0x26]; local_30 = local_30 + 4) {
  }
  FUN_00548400(param_1 + 0x25);
  for (local_38 = param_1[0x1f]; local_38 < (uint)param_1[0x20]; local_38 = local_38 + 4) {
  }
  FUN_00548400(param_1 + 0x1f);
  for (local_40 = param_1[0x19]; local_40 < (uint)param_1[0x1a]; local_40 = local_40 + 4) {
  }
  FUN_00548400(param_1 + 0x19);
  FUN_004e8a30((undefined4 *)param_1[0x15]);
  if (param_1[0x11] != 0) {
    FUN_00690120(param_1[0x11]);
  }
  for (local_50 = param_1[10]; local_50 < (uint)param_1[0xb]; local_50 = local_50 + 4) {
  }
  FUN_00548400(param_1 + 10);
  FUN_005646b0(param_1 + 5);
  param_1[3] = &PTR_FUN_013ef094;
  param_1[2] = &PTR_FUN_013eb394;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}
#undef DAT_015e3f00
#define DAT_015e3f00 (*(undefined4 *)GIMG(0x15e3f00))

// FUN_005598b0 @ 0x005598b0 (SporeApp(V2).c:162082) [frame, vcall_this]
#undef DAT_015e3f00
#define DAT_015e3f00 (*(int * *)GIMG(0x15e3f00))
uint FUN_005598b0(int *param_1)
{
  GHIDRA_FRAME(0x220);
  char cVar1;
  byte bVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
#define local_220 GHIDRA_FVAR(undefined4 *, 0x220)
#define local_21c GHIDRA_FVAR(undefined4 *, 0x21c)
#define local_214 GHIDRA_FVAR(int *, 0x214)
#define local_20c GHIDRA_FVAR(int *, 0x20c)
#define local_208 GHIDRA_FVAR(int *, 0x208)
#define local_204 GHIDRA_FVAR(int *, 0x204)
#define local_200 GHIDRA_FVAR(int *, 0x200)
#define local_1fc GHIDRA_FVAR(int *, 0x1fc)
#define local_1f8 GHIDRA_FVAR(int *, 0x1f8)
#define local_1f4 GHIDRA_FVAR(int *, 0x1f4)
#define local_1f0 GHIDRA_FVAR(int *, 0x1f0)
#define local_1ec GHIDRA_FVAR(int *, 0x1ec)
#define local_1e8 GHIDRA_FVAR(int *, 0x1e8)
#define local_1a4 GHIDRA_FVAR(int, 0x1a4)
#define local_1a0 GHIDRA_FVAR(uint, 0x1a0)
#define local_19c GHIDRA_FVAR(undefined4 *, 0x19c)
#define local_190 GHIDRA_FVAR(uint, 0x190)
#define local_128 GHIDRA_FVAR(int *, 0x128)
#define local_118 GHIDRA_FARR(undefined1, [16], 0x118)
#define local_108 GHIDRA_FARR(uint, [5], 0x108)
#define local_f4 GHIDRA_FARR(undefined1, [16], 0xf4)
#define local_e4 GHIDRA_FARR(uint, [5], 0xe4)
#define local_d0 GHIDRA_FARR(undefined1, [16], 0xd0)
#define local_c0 GHIDRA_FARR(uint, [5], 0xc0)
#define local_ac GHIDRA_FARR(int, [2], 0xac)
#define local_a4 GHIDRA_FVAR(uint, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FARR(int, [2], 0x9c)
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define local_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define local_84 GHIDRA_FARR(int, [2], 0x84)
#define local_7c GHIDRA_FARR(int, [2], 0x7c)
#define local_74 GHIDRA_FVAR(uint, 0x74)
#define local_70 GHIDRA_FARR(int, [2], 0x70)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint *, 0x44)
#define local_3d GHIDRA_FVAR(char, 0x3d)
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(uint *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  DAT_015e3f00 = FUN_008de1a0();
  local_8 = FUN_0067de20();
  if ((local_8 != 0) &&
     (local_64 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Editor/OTDB",0), local_64 != (undefined4 *)0x0)) {
    FUN_005640d0(local_64);
    *local_64 = &PTR_FUN_013f4688;
  }
  piVar3 = (int *)GetServer();
  if ((DAT_015e3f00 != 0) && (piVar3 != (int *)0x0)) {
    if (param_1 == (int *)0x0) {
      local_1e8 = (int *)0x0;
    }
    else {
      local_1e8 = param_1 + 2;
    }
    local_c = piVar3;
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), local_1e8,0xca665fa7);
    if (param_1 == (int *)0x0) {
      local_1ec = (int *)0x0;
    }
    else {
      local_1ec = param_1 + 2;
    }
    (**(code **)(*local_c + 0x20))((void *)(local_c), local_1ec,&DAT_0165e841);
    if (param_1 == (int *)0x0) {
      local_1f0 = (int *)0x0;
    }
    else {
      local_1f0 = param_1 + 2;
    }
    (**(code **)(*local_c + 0x20))((void *)(local_c), local_1f0,0x1a7f758);
    if (param_1 == (int *)0x0) {
      local_1f4 = (int *)0x0;
    }
    else {
      local_1f4 = param_1 + 2;
    }
    (**(code **)(*local_c + 0x20))((void *)(local_c), local_1f4,0x5132ed1);
    if (param_1 == (int *)0x0) {
      local_1f8 = (int *)0x0;
    }
    else {
      local_1f8 = param_1 + 2;
    }
    (**(code **)(*local_c + 0x20))((void *)(local_c), local_1f8,0x5132eec);
    if (param_1 == (int *)0x0) {
      local_1fc = (int *)0x0;
    }
    else {
      local_1fc = param_1 + 2;
    }
    (**(code **)(*local_c + 0x20))((void *)(local_c), local_1fc,0x3743e04);
    if (param_1 == (int *)0x0) {
      local_200 = (int *)0x0;
    }
    else {
      local_200 = param_1 + 2;
    }
    (**(code **)(*local_c + 0x20))((void *)(local_c), local_200,0x212d3e7);
    if (param_1 == (int *)0x0) {
      local_204 = (int *)0x0;
    }
    else {
      local_204 = param_1 + 2;
    }
    (**(code **)(*local_c + 0x20))((void *)(local_c), local_204,0x680c633);
    if (param_1 == (int *)0x0) {
      local_208 = (int *)0x0;
    }
    else {
      local_208 = param_1 + 2;
    }
    (**(code **)(*local_c + 0x20))((void *)(local_c), local_208,0x4c6f86a);
    if (param_1 == (int *)0x0) {
      local_20c = (int *)0x0;
    }
    else {
      local_20c = param_1 + 2;
    }
    (**(code **)(*local_c + 0x20))((void *)(local_c), local_20c,0x64e331c);
    local_14 = 1;
    piVar3 = (int *)FUN_006895b0();
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), &DAT_0150cbc0,local_14);
    for (local_20 = 0; local_20 < local_14; local_20 = local_20 + 1) {
      if (param_1 == (int *)0x0) {
        local_214 = (int *)0x0;
      }
      else {
        local_214 = param_1 + 2;
      }
      (**(code **)(*local_c + 0x20))((void *)(local_c), local_214,*(undefined4 *)(&DAT_0150cbc0 + local_20 * 0xc));
    }
    local_68 = FUN_00926020(8,&DAT_013f4680,0);
    if (local_68 == (int *)0x0) {
      local_128 = (int *)0x0;
    }
    else {
      FUN_0055bf10(local_68);
      *local_68 = (int)&PTR_FUN_013f464c;
      local_128 = local_68;
    }
    piVar3 = param_1 + 0x9b;
    if (local_128 != (int *)*piVar3) {
      piVar4 = (int *)*piVar3;
      if (local_128 != (int *)0x0) {
        (**(code **)(*local_128 + 4))((void *)(local_128));
      }
      *piVar3 = (int)local_128;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    piVar3 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar3 + 0x44))((void *)(piVar3), 1,param_1[0x9b],0);
    FUN_00554020(param_1 + 0x25,local_70,(uint *)&DAT_013f4308);
    local_74 = 0x52def3f;
    FUN_00554020(param_1 + 0x25,local_7c,&local_74);
    FUN_00554020(param_1 + 0x25,local_84,(uint *)&DAT_013f4318);
    local_88 = (undefined4 *)SP_cRegistry_GetCacheType(8);
    if (local_88 == (undefined4 *)0x0) {
      local_21c = (undefined4 *)0x0;
    }
    else {
      FUN_0055bf50(local_88);
      *local_88 = &PTR_FUN_013f4628;
      local_21c = local_88;
    }
    (**(code **)(*param_1 + 0x7c))((void *)(param_1), local_21c);
    local_8c = (undefined4 *)SP_cRegistry_GetCacheType(8);
    if (local_8c == (undefined4 *)0x0) {
      local_220 = (undefined4 *)0x0;
    }
    else {
      FUN_0055bf50(local_8c);
      *local_8c = &PTR_FUN_013f4604;
      local_220 = local_8c;
    }
    (**(code **)(*param_1 + 0x7c))((void *)(param_1), local_220);
    local_18 = (int *)0x0;
    piVar3 = (int *)PropertyManager();
    piVar4 = FUN_0041d870((int *)&local_18);
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x21d4b8c,0x21403e6,piVar4);
    if ((local_18 != (int *)0x0) &&
       (cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0x4598a6f,&local_10), cVar1 != '\0')) {
      if ((local_10[4] & 0x30) == 0) {
        if (*(short *)((int)local_10 + 0x12) == 0) {
          local_2c = (uint *)0x0;
        }
        else {
          local_2c = local_10;
        }
      }
      else {
        local_2c = (uint *)*local_10;
      }
      if ((local_10[4] & 0x30) == 0) {
        if (*(short *)((int)local_10 + 0x12) == 0) {
          local_24 = 0;
        }
        else {
          local_24 = 0;
        }
      }
      else {
        local_24 = local_10[2];
      }
      local_24 = local_24 & 0xfffffffe;
      local_28 = local_2c + local_24;
      while (local_2c != local_28) {
        local_94 = *local_2c;
        local_90 = local_2c[1];
        local_2c = local_2c + 2;
        local_34 = local_94;
        local_30 = local_90;
        FUN_00564960(param_1 + 0x31,local_9c,&local_94);
      }
    }
    SP_Traits_cClassifierRegistry_RegisterFactories(param_1 + 0x75);
    piVar3 = (int *)PropertyManager();
    piVar4 = FUN_0041d870((int *)&local_18);
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x52f1b79,0x21403e6,piVar4);
    if ((local_18 != (int *)0x0) &&
       (cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0x52f1c91,&local_1c), cVar1 != '\0')) {
      local_3d = '\0';
      local_48 = 0;
      uVar5 = FUN_004af210(local_18,0x534676f,&local_48);
      if ((uVar5 & 0xff) != 0) {
        local_3d = FUN_00558bf0(0x534676f,local_48);
      }
      if ((local_1c[4] & 0x30) == 0) {
        if (*(short *)((int)local_1c + 0x12) == 0) {
          local_44 = (uint *)0x0;
        }
        else {
          local_44 = local_1c;
        }
      }
      else {
        local_44 = (uint *)*local_1c;
      }
      if ((local_1c[4] & 0x30) == 0) {
        if (*(short *)((int)local_1c + 0x12) == 0) {
          local_190 = 0;
        }
        else {
          local_190 = 1;
        }
      }
      else {
        local_190 = local_1c[2];
      }
      local_3c = local_44 + local_190;
      for (; local_44 != local_3c; local_44 = local_44 + 1) {
        local_50 = *local_44;
        local_4c = (int *)0x0;
        uVar5 = FUN_0056def0(param_1 + 0x75,local_50,&local_4c);
        if ((uVar5 & 0xff) != 0) {
          local_54 = (int *)0x0;
          piVar4 = (int *)PropertyManager();
          piVar3 = local_54;
          if (local_54 != (int *)0x0) {
            local_54 = (int *)0x0;
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
          (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), local_50,0x21403e6,&local_54);
          if ((local_54 != (int *)0x0) &&
             (cVar1 = (**(code **)(*local_54 + 0x24))((void *)(local_54), 0x52f2304,&local_58), cVar1 != '\0')) {
            if ((*(ushort *)(local_58 + 4) & 0x30) == 0) {
              if (*(short *)((int)local_58 + 0x12) == 0) {
                local_19c = (undefined4 *)0x0;
              }
              else {
                local_19c = local_58;
              }
            }
            else {
              local_19c = (undefined4 *)*local_58;
            }
            if ((*(ushort *)(local_58 + 4) & 0x30) == 0) {
              if (*(short *)((int)local_58 + 0x12) == 0) {
                local_1a0 = 0;
              }
              else {
                local_1a0 = 1;
              }
            }
            else {
              local_1a0 = local_58[2];
            }
            FUN_0055d9e0(param_1,local_4c,local_1a0,(int)local_19c,local_3d);
            FUN_00570480(local_50,'\x01');
          }
          if (local_54 != (int *)0x0) {
            (**(code **)(*local_54 + 4))((void *)(local_54));
          }
        }
        if (local_4c != (int *)0x0) {
          (**(code **)(*local_4c + 8))((void *)(local_4c));
        }
      }
      cVar1 = (**(code **)(*local_18 + 0x24))((void *)(local_18), 0x52f2455,&local_38);
      if (cVar1 != '\0') {
        if ((local_1c[4] & 0x30) == 0) {
          if (*(short *)((int)local_1c + 0x12) == 0) {
            local_44 = (uint *)0x0;
          }
          else {
            local_44 = local_1c;
          }
        }
        else {
          local_44 = (uint *)*local_1c;
        }
        if ((*(ushort *)(local_38 + 4) & 0x30) == 0) {
          if (*(short *)((int)local_38 + 0x12) == 0) {
            local_60 = (undefined4 *)0x0;
          }
          else {
            local_60 = local_38;
          }
        }
        else {
          local_60 = (undefined4 *)*local_38;
        }
        if ((*(ushort *)(local_38 + 4) & 0x30) == 0) {
          if (*(short *)((int)local_38 + 0x12) == 0) {
            local_1a4 = 0;
          }
          else {
            local_1a4 = 1;
          }
        }
        else {
          local_1a4 = local_38[2];
        }
        local_5c = local_60 + local_1a4;
        for (; (local_60 != local_5c && (local_44 != local_3c)); local_44 = local_44 + 1) {
          local_a0 = *local_60;
          local_a4 = *local_44;
          FUN_00564960(param_1 + 0x90,local_ac,&local_a4);
          local_60 = local_60 + 1;
        }
      }
      FUN_00558d50(0x534676f,local_48);
    }
    uVar7 = 0;
    puVar6 = FUN_00558960(local_d0,0x5dc0b88,0,0);
    FUN_00562680(param_1,puVar6,uVar7);
    FUN_004e1780(local_c0);
    uVar7 = 0;
    puVar6 = FUN_00558960(local_f4,0x5dc0b88,0,1);
    FUN_00562680(param_1,puVar6,uVar7);
    FUN_004e1780(local_e4);
    uVar7 = 0;
    puVar6 = FUN_00558960(local_118,0x5dc0b88,0,2);
    FUN_00562680(param_1,puVar6,uVar7);
    FUN_004e1780(local_108);
    bVar2 = FUN_0055ff10(param_1);
    uVar5 = (uint)bVar2;
    if (uVar5 != 0) {
      if (local_18 != (int *)0x0) {
        uVar5 = (**(code **)(*local_18 + 4))((void *)(local_18));
      }
      return CONCAT31((int3)(uVar5 >> 8),1);
    }
    piVar3 = (int *)0x0;
    if (local_18 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*local_18 + 4))((void *)(local_18));
    }
  }
  return (uint)piVar3 & 0xffffff00;
}
#undef local_220
#undef local_21c
#undef local_214
#undef local_20c
#undef local_208
#undef local_204
#undef local_200
#undef local_1fc
#undef local_1f8
#undef local_1f4
#undef local_1f0
#undef local_1ec
#undef local_1e8
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_190
#undef local_128
#undef local_118
#undef local_108
#undef local_f4
#undef local_e4
#undef local_d0
#undef local_c0
#undef local_ac
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_7c
#undef local_74
#undef local_70
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_3d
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
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015e3f00
#define DAT_015e3f00 (*(undefined4 *)GIMG(0x15e3f00))

// FUN_0055a530 @ 0x0055a530 (SporeApp(V2).c:162489)
undefined4 FUN_0055a530(void)
{
  return 0x55a63a0;
}

// FUN_0055a540 @ 0x0055a540 (SporeApp(V2).c:162497)
undefined4 FUN_0055a540(void)
{
  return 8;
}

// FUN_0055a550 @ 0x0055a550 (SporeApp(V2).c:162505)
undefined4 FUN_0055a550(uint param_1)
{
  undefined4 uVar1;
  
  if (param_1 < 8) {
    uVar1 = *(undefined4 *)(&DAT_013f431c + param_1 * 4);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// FUN_0055a580 @ 0x0055a580 (SporeApp(V2).c:162523) [code_label, frame, vcall_this]
undefined1 FUN_0055a580(uint *param_1, void *param_2)
{
  GHIDRA_FRAME(0x100);
  extern uint LAB_0055a91a();
  ushort uVar1;
  char cVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  bool bVar8;
  undefined8 uVar9;
#define local_100 GHIDRA_FVAR(int, 0x100)
#define local_f8 GHIDRA_FVAR(ushort *, 0xf8)
#define local_f4 GHIDRA_FVAR(ushort *, 0xf4)
#define local_ec GHIDRA_FVAR(char, 0xec)
#define local_a4 GHIDRA_FARR(undefined1, [12], 0xa4)
#define local_98 GHIDRA_FARR(undefined1, [12], 0x98)
#define local_8c GHIDRA_FARR(undefined1, [15], 0x8c)
#define local_7d GHIDRA_FVAR(undefined1, 0x7d)
#define local_7c GHIDRA_FARR(undefined1, [12], 0x7c)
#define local_70 GHIDRA_FARR(undefined1, [12], 0x70)
#define local_64 GHIDRA_FARR(undefined1, [12], 0x64)
#define local_58 GHIDRA_FVAR(ushort *, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(byte *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_39 GHIDRA_FVAR(char, 0x39)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FARR(uint, [3], 0x1c)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
  undefined1 uVar10;
  
  local_10 = (int *)FUN_0067dcd0();
  puVar3 = FUN_00558bc0(local_64,0x2dd90af,param_1[1]);
  FUN_004e19a0(param_2,puVar3);
  local_1c[0] = *param_1;
  local_1c[2] = param_1[2];
  local_1c[1] = 0x30bdee3;
  local_c = (int *)0x0;
  uVar10 = 0;
  if (local_10 != (int *)0x0) {
    local_c = (int *)0x0;
    local_1c[1] = 0x30bdee3;
    cVar2 = (**(code **)(*local_10 + 0xc))((void *)(local_10), local_1c,&local_c,0,0,0,0);
    if (cVar2 != '\0') {
      local_34 = (void *)FUN_00421f60((int *)&local_c);
      uVar10 = 1;
      cVar2 = FUN_00550970((int)local_34);
      puVar3 = FUN_00558bc0(local_70,0x5fb4759,(uint)(cVar2 != '\0'));
      FUN_004e19a0(param_2,puVar3);
      local_40 = FUN_005508e0((int)local_34);
      local_20 = 0;
      local_39 = '\x01';
      for (local_44 = 0; local_44 < local_40; local_44 = local_44 + 1) {
        local_4c = FUN_00550910(local_34,local_44);
        uVar4 = EA_Hash_FNV1_String8(local_4c,0x811c9dc5,1);
        puVar3 = FUN_00558bc0(local_7c,0x3cc89b1,uVar4);
        FUN_004e19a0(param_2,puVar3);
        local_48 = FUN_005419c0((char *)local_4c);
        local_50 = 2;
        if (3 < local_48) {
          if (local_48 < 7) {
            local_50 = 1;
          }
          else if (local_48 == 9) {
            local_50 = 0;
          }
        }
        if (local_20 < local_50) {
          local_20 = local_50;
        }
        switch(local_48) {
        case 0: ;
        case 1: ;
        case 3: ;
        case 4: ;
        case 5: ;
        case 6: ;
          local_39 = '\0';
        }
      }
      if ((local_39 == '\0') && (cVar2 = FUN_00550970((int)local_34), cVar2 == '\0')) {
        local_ec = '\0';
      }
      else {
        local_ec = '\x01';
      }
      local_39 = local_ec;
      piVar5 = (int *)FUN_0067dd30();
      iVar6 = (**(code **)(*piVar5 + 0x30))((void *)(piVar5), 0x5de7b4a);
      if ((iVar6 == 1) && (local_39 == '\0')) {
        local_7d = 0;
        if (local_c == (int *)0x0) {
          return 1;
        }
        (**(code **)(*local_c + 4))((void *)(local_c));
        return 1;
      }
      puVar3 = FUN_00558bc0(local_8c,0x5dc0b88,local_20);
      FUN_004e19a0(param_2,puVar3);
      puVar7 = (uint *)FUN_00550860((int)local_34);
      local_2c = *puVar7;
      local_28 = puVar7[1];
      uVar9 = __aulldiv(local_2c + 0x40f326f0,(local_28 - 0xe) - (uint)(local_2c < 0xbf0cd910),0xe10
                        ,0);
      local_38 = (undefined4)uVar9;
      puVar3 = FUN_00558bc0(local_98,0x61ef9b1,local_38);
      FUN_004e19a0(param_2,puVar3);
      local_24 = 0;
      local_30 = FUN_005509b0((int)local_34);
      for (local_54 = 0; local_54 < local_30; local_54 = local_54 + 1) {
        local_58 = (ushort *)FUN_005509e0(local_34,local_54);
        if (local_58 != (ushort *)0x0) {
          local_f4 = (ushort *)PTR_DAT_0150cbcc;
          local_f8 = local_58;
          do {
            uVar1 = *local_f8;
            bVar8 = uVar1 < *local_f4;
            if (uVar1 != *local_f4) {
LAB_0055a91a: ;
              local_100 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
              goto LAB_0055a925;
            }
            if (uVar1 == 0) break;
            uVar1 = local_f8[1];
            bVar8 = uVar1 < local_f4[1];
            if (uVar1 != local_f4[1]) goto LAB_0055a91a;
            local_f8 = local_f8 + 2;
            local_f4 = local_f4 + 2;
          } while (uVar1 != 0);
          local_100 = 0;
LAB_0055a925: ;
          if (local_100 == 0) {
            local_24 = 1;
            break;
          }
        }
      }
      puVar3 = FUN_00558bc0(local_a4,0xcd6e902c,local_24);
      FUN_004e19a0(param_2,puVar3);
    }
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 4))((void *)(local_c));
  }
  return uVar10;
}
#undef local_100
#undef local_f8
#undef local_f4
#undef local_ec
#undef local_a4
#undef local_98
#undef local_8c
#undef local_7d
#undef local_7c
#undef local_70
#undef local_64
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_39
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_10
#undef local_c

// FUN_0055a9a0 @ 0x0055a9a0 (SporeApp(V2).c:162684)
undefined4 FUN_0055a9a0(void)
{
  return 0x2dc95b4;
}

// FUN_0055a9b0 @ 0x0055a9b0 (SporeApp(V2).c:162692)
undefined4 FUN_0055a9b0(void)
{
  return 9;
}

// FUN_0055a9c0 @ 0x0055a9c0 (SporeApp(V2).c:162700)
undefined4 FUN_0055a9c0(void)
{
  return 6;
}

// FUN_0055a9d0 @ 0x0055a9d0 (SporeApp(V2).c:162708)
undefined4 FUN_0055a9d0(uint param_1)
{
  undefined4 uVar1;
  
  if (param_1 < 6) {
    uVar1 = *(undefined4 *)(&DAT_013f433c + param_1 * 4);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// FUN_0055aa00 @ 0x0055aa00 (SporeApp(V2).c:162726) [frame, vcall_this]
undefined1 FUN_0055aa00(undefined4 param_1, void *param_2)
{
  GHIDRA_FRAME(0x20);
  undefined1 uVar1;
  char cVar2;
  undefined4 *puVar3;
#define local_20 GHIDRA_FARR(undefined1, [12], 0x20)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_10 = (int *)FUN_0067dcd0();
  local_c = (int *)0x0;
  local_5 = 0;
  if (local_10 != (int *)0x0) {
    local_5 = 0;
    local_c = (int *)0x0;
    cVar2 = (**(code **)(*local_10 + 0xc))((void *)(local_10), param_1,&local_c,0,0,0,0);
    if ((cVar2 != '\0') && (local_14 = FUN_00421eb0((int *)&local_c), local_14 != 0)) {
      puVar3 = FUN_00558bc0(local_20,0x2dc9d1e,*(undefined4 *)(local_14 + 0x18));
      FUN_004e19a0(param_2,puVar3);
      local_5 = 1;
    }
  }
  uVar1 = local_5;
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 4))((void *)(local_c));
  }
  return uVar1;
}
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_0055aac0 @ 0x0055aac0 (SporeApp(V2).c:162762) [ci_lift, frame, vcall_this, vcall_this_explicit]
void FUN_0055aac0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x5c8);
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  ulong **ppuVar8;
  undefined4 *puVar9;
  float10 fVar10;
#define auStack_5c8 GHIDRA_FARR(undefined4, [5], 0x5c8)
#define uStack_5b4 GHIDRA_FVAR(undefined4, 0x5b4)
#define apuStack_5a4 GHIDRA_FARR(ulong *, [4], 0x5a4)
  float fVar11;
#define local_52c GHIDRA_FVAR(uint, 0x52c)
#define local_404 GHIDRA_FARR(undefined1, [16], 0x404)
#define local_3f4 GHIDRA_FARR(uint, [5], 0x3f4)
#define local_3e0 GHIDRA_FARR(undefined1, [16], 0x3e0)
#define local_3d0 GHIDRA_FVAR(void *, 0x3d0)
#define local_3cc GHIDRA_FVAR(void *, 0x3cc)
#define local_3bc GHIDRA_FARR(undefined1, [16], 0x3bc)
#define local_3ac GHIDRA_FVAR(void *, 0x3ac)
#define local_3a8 GHIDRA_FVAR(void *, 0x3a8)
#define local_398 GHIDRA_FARR(undefined1, [16], 0x398)
#define local_388 GHIDRA_FVAR(void *, 0x388)
#define local_384 GHIDRA_FVAR(void *, 0x384)
#define local_374 GHIDRA_FARR(undefined1, [16], 0x374)
#define local_364 GHIDRA_FVAR(void *, 0x364)
#define local_360 GHIDRA_FVAR(void *, 0x360)
#define local_350 GHIDRA_FARR(undefined1, [16], 0x350)
#define local_340 GHIDRA_FVAR(void *, 0x340)
#define local_33c GHIDRA_FVAR(void *, 0x33c)
#define local_32c GHIDRA_FARR(undefined1, [16], 0x32c)
#define local_31c GHIDRA_FVAR(void *, 0x31c)
#define local_318 GHIDRA_FVAR(void *, 0x318)
#define local_308 GHIDRA_FARR(undefined1, [16], 0x308)
#define local_2f8 GHIDRA_FVAR(void *, 0x2f8)
#define local_2f4 GHIDRA_FVAR(void *, 0x2f4)
#define local_2e4 GHIDRA_FARR(undefined1, [16], 0x2e4)
#define local_2d4 GHIDRA_FVAR(void *, 0x2d4)
#define local_2d0 GHIDRA_FVAR(void *, 0x2d0)
#define local_2c0 GHIDRA_FARR(undefined1, [16], 0x2c0)
#define local_2b0 GHIDRA_FVAR(void *, 0x2b0)
#define local_2ac GHIDRA_FVAR(void *, 0x2ac)
#define local_29c GHIDRA_FARR(undefined1, [16], 0x29c)
#define local_28c GHIDRA_FVAR(void *, 0x28c)
#define local_288 GHIDRA_FVAR(void *, 0x288)
#define local_278 GHIDRA_FARR(undefined1, [16], 0x278)
#define local_268 GHIDRA_FVAR(void *, 0x268)
#define local_264 GHIDRA_FVAR(void *, 0x264)
#define local_254 GHIDRA_FARR(undefined1, [16], 0x254)
#define local_244 GHIDRA_FVAR(void *, 0x244)
#define local_240 GHIDRA_FVAR(void *, 0x240)
#define local_230 GHIDRA_FARR(undefined1, [16], 0x230)
#define local_220 GHIDRA_FVAR(void *, 0x220)
#define local_21c GHIDRA_FVAR(void *, 0x21c)
#define local_20c GHIDRA_FARR(undefined1, [16], 0x20c)
#define local_1fc GHIDRA_FVAR(void *, 0x1fc)
#define local_1f8 GHIDRA_FVAR(void *, 0x1f8)
#define local_1e8 GHIDRA_FARR(undefined1, [16], 0x1e8)
#define local_1d8 GHIDRA_FVAR(void *, 0x1d8)
#define local_1d4 GHIDRA_FVAR(void *, 0x1d4)
#define local_1c4 GHIDRA_FARR(undefined1, [16], 0x1c4)
#define local_1b4 GHIDRA_FVAR(void *, 0x1b4)
#define local_1b0 GHIDRA_FVAR(void *, 0x1b0)
#define local_1a0 GHIDRA_FARR(undefined1, [16], 0x1a0)
#define local_190 GHIDRA_FVAR(void *, 0x190)
#define local_18c GHIDRA_FVAR(void *, 0x18c)
#define local_17c GHIDRA_FARR(undefined1, [16], 0x17c)
#define local_16c GHIDRA_FVAR(void *, 0x16c)
#define local_168 GHIDRA_FVAR(void *, 0x168)
#define local_158 GHIDRA_FARR(undefined1, [16], 0x158)
#define local_148 GHIDRA_FVAR(void *, 0x148)
#define local_144 GHIDRA_FVAR(void *, 0x144)
#define local_130 GHIDRA_FARR(undefined1, [16], 0x130)
#define local_120 GHIDRA_FARR(uint, [5], 0x120)
#define local_10a GHIDRA_FVAR(char, 0x10a)
#define local_108 GHIDRA_FARR(undefined1, [16], 0x108)
#define local_f8 GHIDRA_FARR(uint, [5], 0xf8)
#define local_e4 GHIDRA_FARR(undefined1, [16], 0xe4)
#define local_d4 GHIDRA_FARR(uint, [6], 0xd4)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(uint, 0xb8)
#define local_b4 GHIDRA_FVAR(uint, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4 *, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4 *, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FARR(undefined1, [8], 0xa0)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_90 GHIDRA_FVAR(uint, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FARR(undefined1, [8], 0x88)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FARR(ulong, [3], 0x74)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(undefined *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined *, 0x58)
#define local_54 GHIDRA_FVAR(undefined *, 0x54)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FARR(undefined1, [8], 0x2c)
#define local_24 GHIDRA_FVAR(undefined8, 0x24)
#define local_15 GHIDRA_FVAR(char, 0x15)
#define local_14 GHIDRA_FARR(ulong, [3], 0x14)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  local_15 = '\0';
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  uVar3 = FUN_00837ee0(param_1,"get_key_params");
  if (((uVar3 & 0xff) != 0) &&
     (local_8 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"get_key_params",1), local_8 != (undefined4 *)0x0
     )) {
    uVar3 = FUN_0068d5a0(local_14,(byte *)*local_8,0,0);
    if ((uVar3 & 0xff) == 0) {
      FUN_00841000(*(int **)((int)this + 4),"Couldn\'t parse %s as a key\n");
    }
    else {
      local_15 = '\x01';
    }
  }
  uVar3 = FUN_00837ee0(param_1,"get_id_params");
  if (((uVar3 & 0xff) != 0) &&
     (local_8 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"get_id_params",1), local_8 != (undefined4 *)0x0)
     ) {
    local_24 = StrtoU648((byte *)*local_8,(undefined4 *)0x0,10);
    iVar4 = FUN_0067cb30();
    uVar3 = FUN_0054e460(*(void **)(iVar4 + 0x58),(undefined4)local_24,GHIDRA_PART(uint, local_24, 4),local_14);
    if ((uVar3 & 0xff) == 0) {
      FUN_00841000(*(int **)((int)this + 4),
                   "That server ID (%s) doesn\'t seem to have been downloaded yet. Try:\npollen -get %s\n"
                  );
    }
    else {
      local_15 = '\x01';
    }
  }
  uVar3 = FUN_00837ee0(param_1,"query");
  if (((uVar3 & 0xff) != 0) &&
     (local_8 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"query",1), local_8 != (undefined4 *)0x0)) {
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    ByteFixedBuf_Identity(local_2c);
    iVar4 = sscanf((char *)*local_8,"%x=%x");
    if (iVar4 == 2) {
      piVar5 = (int *)FUN_0067cb40();
      puVar6 = (undefined4 *)FUN_00558830((int)local_e4);
      ppuVar8 = apuStack_5a4;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *ppuVar8 = (ulong *)*puVar6;
        puVar6 = puVar6 + 1;
        ppuVar8 = ppuVar8 + 1;
      }
      uStack_5b4 = 0x55acb3;
      puVar6 = FUN_00558960(local_108,local_40,0,local_3c);
      puVar9 = auStack_5c8;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar9 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar9 = puVar9 + 1;
      }
      (**(code **)(*piVar5 + 0x28))(piVar5,&local_38);
      FUN_004e1780(local_f8);
      FUN_004e1780(local_d4);
    }
    bVar1 = FUN_00526430((int *)&local_38);
    if (bVar1) {
      FUN_00841000(*(int **)((int)this + 4),"Query returned no matches\n");
    }
    else {
      local_48 = local_34;
      for (local_44 = local_38; local_44 != local_48; local_44 = local_44 + 0xc) {
        local_4c = local_44;
        local_5c = &_Src_01667bac;
        local_58 = &_Src_01667bac;
        local_54 = &DAT_01667bad;
        FUN_00563de0();
        apuStack_5a4[3] = (ulong *)0x55ad91;
        FUN_00841000(*(int **)((int)this + 4),"Asset (T:0x%08x G:0x%08x I:0x%08x)\n");
        if (local_5c == local_58) {
          FUN_00841000(*(int **)((int)this + 4),"Couldn\'t find metadata\n\n");
        }
        else {
          FUN_00841000(*(int **)((int)this + 4),&DAT_013f47c4);
        }
        FUN_00530670((int *)&local_5c);
      }
    }
    FUN_00540520(&local_38);
  }
  uVar3 = FUN_00837ee0(param_1,"test_asset");
  if (((((uVar3 & 0xff) != 0) &&
       (local_8 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"test_asset",2), local_8 != (undefined4 *)0x0))
      && (uVar3 = FUN_0068d5a0(local_14,(byte *)*local_8,0,0), (uVar3 & 0xff) != 0)) &&
     (iVar4 = sscanf((char *)local_8[1],"%x=%x"), iVar4 == 2)) {
    piVar5 = (int *)FUN_0067cb40();
    FUN_00558960(local_130,local_64,0,local_60);
    local_10a = (**(code **)(*piVar5 + 0x84))((void *)(piVar5));
    FUN_004e1780(local_120);
    if (local_10a == '\0') {
      FUN_00841000(*(int **)((int)this + 4),&DAT_013f4770);
    }
    else {
      FUN_00841000(*(int **)((int)this + 4),"Yes\n\n");
    }
  }
  uVar3 = FUN_00837ee0(param_1,"touch");
  if ((((uVar3 & 0xff) != 0) &&
      (local_8 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"touch",1), local_8 != (undefined4 *)0x0)) &&
     (uVar3 = FUN_0068d5a0(local_14,(byte *)*local_8,0,0), (uVar3 & 0xff) != 0)) {
    piVar5 = (int *)FUN_0067cb40();
    (**(code **)(*piVar5 + 0x60))((void *)(piVar5));
  }
  if (local_15 != '\0') {
    local_74[0] = local_14[0];
    local_74[2] = local_14[2];
    local_74[1] = 0x2d5c9af;
    local_68 = (int *)0x0;
    piVar7 = (int *)FUN_0067dcd0();
    piVar5 = local_68;
    if (local_68 != (int *)0x0) {
      local_68 = (int *)0x0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    apuStack_5a4[3] = local_74;
    apuStack_5a4[2] = (ulong *)0x55b00a;
    cVar2 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7));
    if (cVar2 == '\0') {
      FUN_00841000(*(int **)((int)this + 4),"Asset %s is not in the OTDB\n");
    }
    else {
      local_80 = FUN_00564ed0((int *)&local_68);
      piVar5 = (int *)FUN_005507a0(local_80);
      local_78 = *piVar5;
      iVar4 = FUN_005507a0(local_80);
      local_7c = *(int *)(iVar4 + 4);
      if (local_78 == local_7c) {
        FUN_00841000(*(int **)((int)this + 4),
                     "That\'s weird. Asset %s is in the OTDB, but has no parameters\n");
      }
      else {
        for (; local_78 != local_7c; local_78 = local_78 + 0xc) {
          if (*(int *)(local_78 + 4) == 0x2e1a75d) {
            FUN_00841000(*(int **)((int)this + 4),"0x%08x  =  %d\n");
          }
          else {
            apuStack_5a4[3] = (ulong *)0x55b0ca;
            FUN_00841000(*(int **)((int)this + 4),"0x%08x  =  %f\n");
          }
        }
      }
    }
    if (local_68 != (int *)0x0) {
      (**(code **)(*local_68 + 4))((void *)(local_68));
    }
  }
  uVar3 = HasFlag(param_1,"reindex");
  if ((uVar3 & 0xff) != 0) {
    piVar5 = (int *)FUN_0067cb40();
    (**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  }
  uVar3 = HasFlag(param_1,"stress");
  if ((uVar3 & 0xff) != 0) {
    FUN_00936090(&local_98,1);
    local_ac = (undefined4 *)0x0;
    local_a8 = (undefined4 *)0x0;
    local_a4 = 0;
    ByteFixedBuf_Identity(local_a0);
    local_94 = 0;
    local_90 = 0;
    local_8c = 0;
    ByteFixedBuf_Identity(local_88);
    for (local_b4 = 0; local_b4 < 0x14; local_b4 = local_b4 + 1) {
      FUN_00565b50(&local_ac,local_ac,local_a8);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)2.5);
      puVar6 = FUN_005588f0(local_158,0x7358629a,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_148,local_144);
      FUN_004ab0d0((int *)&local_148);
      fVar11 = 1e-05;
      uVar3 = FUN_00a68fb0(&local_98,2);
      puVar6 = FUN_00558880(local_17c,0x2f05c58,0,(float)uVar3,fVar11);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_16c,local_168);
      FUN_004ab0d0((int *)&local_16c);
      fVar11 = 1e-05;
      uVar3 = FUN_00a68fb0(&local_98,2);
      puVar6 = FUN_00558880(local_1a0,0x2f05c59,0,(float)uVar3,fVar11);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_190,local_18c);
      FUN_004ab0d0((int *)&local_190);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)16.0 + (float10)9.5);
      puVar6 = FUN_005588f0(local_1c4,0x2f05c5e,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_1b4,local_1b0);
      FUN_004ab0d0((int *)&local_1b4);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_1e8,0x2f05c5f,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_1d8,local_1d4);
      FUN_004ab0d0((int *)&local_1d8);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_20c,0x2f05c60,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_1fc,local_1f8);
      FUN_004ab0d0((int *)&local_1fc);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_230,0x2f05c61,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_220,local_21c);
      FUN_004ab0d0((int *)&local_220);
      iVar4 = FUN_00a68fb0(&local_98,3);
      local_b0 = (float)(uint)(iVar4 << 1);
      puVar6 = FUN_005588f0(local_254,0x3fea1c0,0,local_b0 - 0.5,local_b0 + 0.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_244,local_240);
      FUN_004ab0d0((int *)&local_244);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_278,0x3fea210,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_268,local_264);
      FUN_004ab0d0((int *)&local_268);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_29c,0x3fea1a0,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_28c,local_288);
      FUN_004ab0d0((int *)&local_28c);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_2c0,0x4ab3bd8,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_2b0,local_2ac);
      FUN_004ab0d0((int *)&local_2b0);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_2e4,0x4ab3bd9,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_2d4,local_2d0);
      FUN_004ab0d0((int *)&local_2d4);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_308,0x4ab3bda,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_2f8,local_2f4);
      FUN_004ab0d0((int *)&local_2f8);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_32c,0x4ab3bdb,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_31c,local_318);
      FUN_004ab0d0((int *)&local_31c);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_350,0xf42136d5,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_340,local_33c);
      FUN_004ab0d0((int *)&local_340);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_374,0xf42136d6,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_364,local_360);
      FUN_004ab0d0((int *)&local_364);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_398,0xf42136d7,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_388,local_384);
      FUN_004ab0d0((int *)&local_388);
      fVar10 = FUN_009360d0(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_3bc,0xf42136d8,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      FUN_004e39a0(local_3ac,local_3a8);
      FUN_004ab0d0((int *)&local_3ac);
      piVar5 = (int *)FUN_0067cb40();
      (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
    }
    for (local_b8 = 0; local_b8 < 0xf; local_b8 = local_b8 + 1) {
      for (local_bc = 0; *(int *)(&DAT_013f4358 + local_bc * 8) != -1; local_bc = local_bc + 1) {
        FUN_00565b50(&local_ac,local_ac,local_a8);
        puVar6 = FUN_00558960(local_3e0,0x2dd90af,0,*(int *)(&DAT_013f4358 + local_bc * 8));
        FUN_004e18e0(&local_ac,puVar6);
        FUN_004e39a0(local_3d0,local_3cc);
        FUN_004ab0d0((int *)&local_3d0);
        puVar6 = FUN_00558960(local_404,0x2dc9d1e,0,*(int *)(&DAT_013f435c + local_bc * 8));
        FUN_004e18e0(&local_ac,puVar6);
        FUN_004e1780(local_3f4);
        piVar5 = (int *)FUN_0067cb40();
        (**(code **)(*piVar5 + 0x24))((void *)(piVar5));
      }
    }
    for (local_52c = local_94; local_52c < local_90; local_52c = local_52c + 0xc) {
    }
    FUN_005156b0((int *)&local_94);
    FUN_004e1780((uint *)&local_ac);
  }
  return;
}
#undef auStack_5c8
#undef uStack_5b4
#undef apuStack_5a4
#undef local_52c
#undef local_404
#undef local_3f4
#undef local_3e0
#undef local_3d0
#undef local_3cc
#undef local_3bc
#undef local_3ac
#undef local_3a8
#undef local_398
#undef local_388
#undef local_384
#undef local_374
#undef local_364
#undef local_360
#undef local_350
#undef local_340
#undef local_33c
#undef local_32c
#undef local_31c
#undef local_318
#undef local_308
#undef local_2f8
#undef local_2f4
#undef local_2e4
#undef local_2d4
#undef local_2d0
#undef local_2c0
#undef local_2b0
#undef local_2ac
#undef local_29c
#undef local_28c
#undef local_288
#undef local_278
#undef local_268
#undef local_264
#undef local_254
#undef local_244
#undef local_240
#undef local_230
#undef local_220
#undef local_21c
#undef local_20c
#undef local_1fc
#undef local_1f8
#undef local_1e8
#undef local_1d8
#undef local_1d4
#undef local_1c4
#undef local_1b4
#undef local_1b0
#undef local_1a0
#undef local_190
#undef local_18c
#undef local_17c
#undef local_16c
#undef local_168
#undef local_158
#undef local_148
#undef local_144
#undef local_130
#undef local_120
#undef local_10a
#undef local_108
#undef local_f8
#undef local_e4
#undef local_d4
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_24
#undef local_15
#undef local_14
#undef local_8

// FUN_0055beb0 @ 0x0055beb0 (SporeApp(V2).c:163188)
char * FUN_0055beb0(int param_1)
{
  char *pcVar1;
  
  if (param_1 == 0) {
    pcVar1 = "Used to debug OTDB parameters";
  }
  else {
    pcVar1 = 
    "\n-get_key_params <SPID key name>\n   dump otdb parameters associated with the given file/key\n-get_id_params <SPID key name>\n   dump otdb parameters associated with the given server id, if that asset has been downloaded.\n-query <parameter GUID=Value>\n   list all assets that satisfy the equal constraint\n-test_asset <SPID key name> <parameter GUID=Value>\n   check to see if the given asset key satisfies the given equality constraint\n-touch <SPID key name>\n   touch asset\'s last access date time\n-reindex\n   force otdb re-index.\n"
    ;
  }
  return pcVar1;
}

// FUN_0055bee0 @ 0x0055bee0 (SporeApp(V2).c:163206)
undefined1 FUN_0055bee0(void)
{
  return 1;
}

// FUN_0055bef0 @ 0x0055bef0 (SporeApp(V2).c:163214)
undefined4 FUN_0055bef0(void)
{
  return 0x670b158;
}

// FUN_0055bf00 @ 0x0055bf00 (SporeApp(V2).c:163222)
undefined1 FUN_0055bf00(void)
{
  return 0;
}

// FUN_0055bf10 @ 0x0055bf10 (SporeApp(V2).c:163230)
undefined4 * FUN_0055bf10(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013effb8;
  *param_1 = &PTR_FUN_013effa8;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_013eff74;
  return param_1;
}

// FUN_0055bf50 @ 0x0055bf50 (SporeApp(V2).c:163244)
undefined4 * FUN_0055bf50(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013ec458;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013f0958;
  return param_1;
}

// FUN_0055bf80 @ 0x0055bf80 (SporeApp(V2).c:163255)
undefined4 * FUN_0055bf80(void *this, uint param_1)
{
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0055bfb0 @ 0x0055bfb0 (SporeApp(V2).c:163269) [ci_lift, vcall_this]
undefined4 FUN_0055bfb0_ghidra(int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_50;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_14;
  
  piVar1 = (int *)FUN_0067de20();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), "otdb_test");
  }
  piVar1 = (int *)GetServer();
  if (piVar1 != (int *)0x0) {
    if (param_1 == 0) {
      local_24 = 0;
    }
    else {
      local_24 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_24,0xca665fa7,0xffffd8f1);
    if (param_1 == 0) {
      local_28 = 0;
    }
    else {
      local_28 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_28,0x1a7f758,0xffffd8f1);
    if (param_1 == 0) {
      local_2c = 0;
    }
    else {
      local_2c = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_2c,&DAT_0165e841,0xffffd8f1);
    if (param_1 == 0) {
      local_30 = 0;
    }
    else {
      local_30 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_30,0x5132ed1,0xffffd8f1);
    if (param_1 == 0) {
      local_34 = 0;
    }
    else {
      local_34 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_34,0x5132eec,0xffffd8f1);
    if (param_1 == 0) {
      local_38 = 0;
    }
    else {
      local_38 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_38,0x3743e04,0xffffd8f1);
    if (param_1 == 0) {
      local_3c = 0;
    }
    else {
      local_3c = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_3c,0x212d3e7,0xffffd8f1);
    if (param_1 == 0) {
      local_40 = 0;
    }
    else {
      local_40 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_40,0x680c633,0xffffd8f1);
    if (param_1 == 0) {
      local_44 = 0;
    }
    else {
      local_44 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_44,0x4c6f86a,0xffffd8f1);
    if (param_1 == 0) {
      local_48 = 0;
    }
    else {
      local_48 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), local_48,0x64e331c,0xffffd8f1);
  }
  piVar2 = (int *)FUN_006895b0();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), &DAT_0150cbc0,1);
  for (local_14 = 0; local_14 < 1; local_14 = local_14 + 1) {
    if (param_1 == 0) {
      local_50 = 0;
    }
    else {
      local_50 = param_1 + 8;
    }
    (**(code **)(*piVar1 + 0x2c))
              ((void *)(piVar1), local_50,*(undefined4 *)(&DAT_0150cbc0 + local_14 * 0xc),0xffffd8f1);
  }
  piVar1 = (int *)(param_1 + 0x26c);
  if (*piVar1 != 0) {
    piVar2 = (int *)*piVar1;
    *piVar1 = 0;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  FUN_00564cd0((void *)(param_1 + 0x1ec));
  *(undefined1 *)(param_1 + 0x40) = 0;
  uVar3 = cSPSkinPaintClearEffect_Unbind();
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_0055c2e0 @ 0x0055c2e0 (SporeApp(V2).c:163393) [frame]
bool FUN_0055c2e0(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  int iVar6;
  undefined4 *puVar7;
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_c = (undefined4 *)*param_1;
  puVar1 = (undefined4 *)param_1[1];
  local_8 = 0;
  for (; (local_8 != param_2 && (local_c != puVar1)); local_c = local_c + 3) {
    iVar6 = FUN_00a68fb0((void *)((int)this + 0x1cc),((int)puVar1 - (int)local_c) / 0xc);
    puVar7 = local_c + iVar6 * 3;
    uVar2 = *local_c;
    uVar3 = local_c[1];
    uVar4 = local_c[2];
    *local_c = *puVar7;
    local_c[1] = puVar7[1];
    local_c[2] = puVar7[2];
    *puVar7 = uVar2;
    puVar7[1] = uVar3;
    puVar7[2] = uVar4;
    local_8 = local_8 + 1;
  }
  if (local_c != puVar1) {
    FUN_004548d0(param_1,param_2);
  }
  bVar5 = FUN_00526430(param_1);
  return (bool)('\x01' - bVar5);
}
#undef local_c
#undef local_8

// FUN_0055c3c0 @ 0x0055c3c0 (SporeApp(V2).c:163432) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_0055c3c0_ghidra(void *this, undefined *param_1, int *param_2)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_0055c5d2();
  bool bVar1;
  int *piVar2;
  undefined3 extraout_var;
#define local_58 GHIDRA_FVAR(uint *, 0x58)
#define local_3c GHIDRA_FARR(int, [2], 0x3c)
#define local_34 GHIDRA_FVAR(uint *, 0x34)
#define local_30 GHIDRA_FVAR(uint *, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_1 < (undefined *)0x4c6f86b) {
    if (param_1 == (undefined *)0x4c6f86a) {
      local_2c = param_2;
      local_28 = param_2[2];
      param_1 = (undefined *)cSPSkinPaintClearEffect_Unbind();
      goto LAB_0055c638;
    }
    if ((undefined *)0x212d3e7 < param_1) {
      if (param_1 == (undefined *)0x264a132) {
        FUN_0055e190((void *)((int)this + -8),'\x01','\0');
        local_24 = param_2;
        piVar2 = (int *)(**(code **)(*param_2 + 0x14))((void *)(param_2));
        param_1 = (undefined *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0);
      }
      else if (param_1 == (undefined *)0x3743e04) {
        FUN_00561bd0((int)this + -8);
        bVar1 = FUN_00526430((int *)((int)this + 0x74));
        param_1 = (undefined *)CONCAT31(extraout_var,bVar1);
        if (!bVar1) {
          local_30 = *(uint **)((int)this + 0x78);
          local_58 = *(uint **)((int)this + 0x74);
          local_34 = local_58;
          for (; local_58 != local_30; local_58 = local_58 + 1) {
            FUN_00554020((void *)((int)this + 0x5c),local_3c,local_58);
          }
          param_1 = FUN_004769b0((undefined4 *)((int)this + 0x74),*(void **)((int)this + 0x74),
                                 *(void **)((int)this + 0x78));
        }
      }
      goto LAB_0055c638;
    }
    if (param_1 == (undefined *)0x212d3e7) goto LAB_0055c5d2;
    if ((param_1 != &DAT_0165e841) && (param_1 != (undefined *)0x1a7f758)) goto LAB_0055c638;
  }
  else if (param_1 < (undefined *)0x64e331d) {
    if (param_1 == (undefined *)0x64e331c) {
      local_14 = param_2;
      param_1 = (undefined *)FUN_00561220((void *)((int)this + -8),param_2);
      goto LAB_0055c638;
    }
    if (param_1 != (undefined *)0x5132ed1) {
      if (param_1 == (undefined *)0x5132eec) {
        local_20 = *param_2;
        local_1c = param_2[1];
        local_18 = param_2[2];
        param_1 = (undefined *)(**(code **)(*(int *)((int)this + -8) + 0x78))((void *)((int)this + -8), &local_20,0);
      }
      goto LAB_0055c638;
    }
  }
  else {
    if (param_1 == (undefined *)0x680c633) {
LAB_0055c5d2: ;
      if (*(char *)((int)this + 0x1c8) != '\0') {
        FUN_00560470((int)this + -8);
        *(undefined1 *)((int)this + 0x1c8) = 0;
      }
      piVar2 = (int *)FUN_006b1f90();
      param_1 = (undefined *)(**(code **)(*piVar2 + 0x24))((void *)(piVar2));
      goto LAB_0055c638;
    }
    if (param_1 != (undefined *)0xca665fa7) goto LAB_0055c638;
  }
  local_10 = *param_2;
  local_c = param_2[1];
  local_8 = param_2[2];
  param_1 = (undefined *)(**(code **)(*(int *)((int)this + -8) + 0x70))((void *)((int)this + -8), &local_10);
  if (((uint)param_1 & 0xff) != 0) {
    piVar2 = (int *)SP_MessageServer();
    param_1 = (undefined *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x9421c619,param_2,0);
  }
LAB_0055c638: ;
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}
#undef local_58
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

// FUN_0055c640 @ 0x0055c640 (SporeApp(V2).c:163530)
undefined4 * FUN_0055c640(void)
{
  undefined4 *puVar1;
  undefined4 *local_c;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x270,"Editor/ObjectTemplateDB",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_c = (undefined4 *)0x0;
  }
  else {
    local_c = FUN_00559110(puVar1);
  }
  return local_c;
}

// FUN_0055c690 @ 0x0055c690 (SporeApp(V2).c:163548)
int FUN_0055c690(void *this, int param_1)
{
  void *local_10;
  
  if (param_1 != 0x4ed03fd) {
    if (param_1 == 0x4ed5013) {
      if (this == (void *)0x0) {
        local_10 = (void *)0x0;
        this = local_10;
      }
      else {
        this = (void *)((int)this + 4);
      }
    }
    else if (param_1 != -0x11c0ae92) {
      this = (void *)0x0;
    }
  }
  return (int)this;
}

// FUN_0055c6f0 @ 0x0055c6f0 (SporeApp(V2).c:163574) [ci_lift, code_label, frame, vcall_this]
undefined1 FUN_0055c6f0_ghidra(undefined4 *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_0055c7fa();
  extern uint LAB_0055c875();
  extern uint LAB_0055c8b7();
  extern uint LAB_0055c919();
  extern uint LAB_0055c961();
  char cVar1;
  uint uVar2;
#define local_6c GHIDRA_FVAR(undefined1, 0x6c)
#define local_68 GHIDRA_FVAR(char, 0x68)
#define local_64 GHIDRA_FVAR(char, 0x64)
#define local_5c GHIDRA_FVAR(char, 0x5c)
#define local_58 GHIDRA_FVAR(char, 0x58)
#define local_54 GHIDRA_FVAR(char, 0x54)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FARR(uint, [2], 0x34)
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = 0;
  local_c = (int *)FUN_006b1f90();
  if (local_c == (int *)0x0) {
    return local_5;
  }
  local_18 = *param_1;
  local_10 = param_1[2];
  local_14 = 0x2d5c9af;
  local_1c = (int *)0x0;
  cVar1 = (**(code **)(*local_c + 0x34))((void *)(local_c), &local_18,&local_1c,2,2,1,0);
  if (cVar1 != '\0') {
    local_20 = (int *)(**(code **)(*local_1c + 0x18))((void *)(local_1c));
    local_34[0] = 4;
    local_5 = FUN_0093aa70(local_20,local_34,1,0);
    if (local_5 == '\0') {
  LAB_0055c7fa: ;
      local_54 = '\0';
    }
    else {
      local_3c = (param_2[1] - *param_2) / 0xc;
      local_38 = local_3c;
      cVar1 = FUN_0093aa70(local_20,&local_3c,1,0);
      if (cVar1 == '\0') goto LAB_0055c7fa;
      local_54 = '\x01';
    }
    local_5 = local_54;
    local_24 = (uint *)*param_2;
    local_28 = (uint *)param_2[1];
    while ((local_24 != local_28 && (local_5 != '\0'))) {
      local_2c = local_24;
      if (local_5 == '\0') {
  LAB_0055c875: ;
        local_58 = '\0';
      }
      else {
        local_40 = *local_24;
        cVar1 = FUN_0093aa70(local_20,&local_40,1,0);
        if (cVar1 == '\0') goto LAB_0055c875;
        local_58 = '\x01';
      }
      local_5 = local_58;
      if (local_58 == '\0') {
  LAB_0055c8b7: ;
        local_5c = '\0';
      }
      else {
        local_44 = local_2c[1];
        cVar1 = FUN_0093aa70(local_20,&local_44,1,0);
        if (cVar1 == '\0') goto LAB_0055c8b7;
        local_5c = '\x01';
      }
      local_5 = local_5c;
      if (local_2c[1] == 0x2e1a75d) {
        if (local_5c == '\0') {
  LAB_0055c919: ;
          local_64 = '\0';
        }
        else {
          local_48 = local_2c[2];
          cVar1 = FUN_0093aa70(local_20,&local_48,1,0);
          if (cVar1 == '\0') goto LAB_0055c919;
          local_64 = '\x01';
        }
        local_5 = local_64;
      }
      else if (local_2c[1] == 0x2e1a7ff) {
        if (local_5c == '\0') {
  LAB_0055c961: ;
          local_68 = '\0';
        }
        else {
          local_4c = local_2c[2];
          cVar1 = FUN_0093aa70(local_20,&local_4c,1,0);
          if (cVar1 == '\0') goto LAB_0055c961;
          local_68 = '\x01';
        }
        local_5 = local_68;
      }
      else {
        local_5 = '\0';
      }
      local_24 = local_24 + 3;
    }
    if ((local_5 == '\0') || (uVar2 = FUN_0055c9e0(local_20,param_3), (uVar2 & 0xff) == 0)) {
      local_6c = 0;
    }
    else {
      local_6c = 1;
    }
    local_5 = local_6c;
    (**(code **)(*local_1c + 0x24))((void *)(local_1c));
  }
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 8))((void *)(local_1c));
  }
  return local_5;
}
#undef local_6c
#undef local_68
#undef local_64
#undef local_5c
#undef local_58
#undef local_54
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_5

// FUN_0055c9e0 @ 0x0055c9e0 (SporeApp(V2).c:163703) [code_label, frame]
undefined4 FUN_0055c9e0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_0055caad();
  extern uint LAB_0055caef();
  extern uint LAB_0055cb35();
  char cVar1;
#define local_38 GHIDRA_FVAR(bool, 0x38)
#define local_34 GHIDRA_FVAR(char, 0x34)
#define local_30 GHIDRA_FVAR(char, 0x30)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint *, 0x18)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_d GHIDRA_FVAR(bool, 0xd)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_d = true;
  local_1c = (param_2[1] - *param_2) / 0xc;
  local_8 = local_1c;
  cVar1 = FUN_0093aa70(param_1,&local_1c,1,0);
  local_d = cVar1 != '\0';
  local_18 = (uint *)*param_2;
  local_c = (uint *)param_2[1];
  do {
    if ((local_d == false) || (local_18 == local_c)) {
      return CONCAT31((int3)((uint)local_18 >> 8),local_d);
    }
    local_14 = local_18;
    if (local_d == false) {
LAB_0055caad: ;
      local_30 = '\0';
    }
    else {
      local_20 = *local_18;
      cVar1 = FUN_0093aa70(param_1,&local_20,1,0);
      if (cVar1 == '\0') goto LAB_0055caad;
      local_30 = '\x01';
    }
    local_d = (bool)local_30;
    if (local_30 == '\0') {
LAB_0055caef: ;
      local_34 = '\0';
    }
    else {
      local_24 = local_18[1];
      cVar1 = FUN_0093aa70(param_1,&local_24,1,0);
      if (cVar1 == '\0') goto LAB_0055caef;
      local_34 = '\x01';
    }
    local_d = (bool)local_34;
    if (local_34 == '\0') {
LAB_0055cb35: ;
      local_38 = false;
    }
    else {
      local_28 = local_18[2];
      cVar1 = FUN_0093aa70(param_1,&local_28,1,0);
      if (cVar1 == '\0') goto LAB_0055cb35;
      local_38 = true;
    }
    local_d = local_38;
    local_18 = local_14 + 3;
  } while( true );
}
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_d
#undef local_c
#undef local_8

// FUN_0055cb50 @ 0x0055cb50 (SporeApp(V2).c:163771) [frame]
char FUN_0055cb50(int *param_1, undefined4 *param_2, int *param_3)
{
  GHIDRA_FRAME(0x68);
  uint *puVar1;
  char cVar2;
#define local_64 GHIDRA_FVAR(char, 0x64)
#define local_60 GHIDRA_FVAR(bool, 0x60)
#define local_5c GHIDRA_FVAR(bool, 0x5c)
#define local_54 GHIDRA_FVAR(char, 0x54)
#define local_50 GHIDRA_FVAR(char, 0x50)
#define local_4c GHIDRA_FVAR(char, 0x4c)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint *, 0x18)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_9 GHIDRA_FVAR(bool, 0x9)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_9 = false;
  cVar2 = FUN_0093a780(param_1,&local_8,1,0);
  if ((cVar2 == '\0') || (local_8 < 4)) {
    local_4c = '\0';
  }
  else {
    local_4c = '\x01';
  }
  local_9 = (bool)local_4c;
  if (local_4c == '\0') {
    local_9 = false;
  }
  else {
    if ((local_4c != '\0') && (cVar2 = FUN_0093a780(param_1,&local_10,1,0), cVar2 != '\0')) {
      FUN_00564350(param_2,local_10);
      local_9 = local_10 != 0;
      local_14 = (uint *)*param_2;
      local_18 = (uint *)param_2[1];
      while ((puVar1 = local_14, local_14 != local_18 && (local_9 != false))) {
        if ((local_9 == false) || (cVar2 = FUN_0093a780(param_1,local_14,1,0), cVar2 == '\0')) {
          local_50 = '\0';
        }
        else {
          local_50 = '\x01';
        }
        local_9 = (bool)local_50;
        if ((local_50 == '\0') || (cVar2 = FUN_0093a780(param_1,&local_1c,1,0), cVar2 == '\0')) {
          local_54 = '\0';
        }
        else {
          local_54 = '\x01';
        }
        local_9 = (bool)local_54;
        puVar1[1] = local_1c;
        if (puVar1[1] == 0x2e1a75d) {
          if ((local_54 == '\0') || (cVar2 = FUN_0093a780(param_1,puVar1 + 2,1,0), cVar2 == '\0')) {
            local_5c = false;
          }
          else {
            local_5c = true;
          }
          local_9 = local_5c;
        }
        else if (puVar1[1] == 0x2e1a7ff) {
          if ((local_54 == '\0') || (cVar2 = FUN_0093a780(param_1,puVar1 + 2,1,0), cVar2 == '\0')) {
            local_60 = false;
          }
          else {
            local_60 = true;
          }
          local_9 = local_60;
        }
        else {
          local_9 = false;
        }
        local_14 = local_14 + 3;
      }
    }
    if (param_3 != (int *)0x0) {
      if ((local_9 == false) || (cVar2 = FUN_0055ce80(param_1,param_3), cVar2 == '\0')) {
        local_64 = '\0';
        local_9 = (bool)local_64;
      }
      else {
        local_64 = '\x01';
        local_9 = (bool)local_64;
      }
    }
  }
  return local_9;
}
#undef local_64
#undef local_60
#undef local_5c
#undef local_54
#undef local_50
#undef local_4c
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_9
#undef local_8

// FUN_0055cd90 @ 0x0055cd90 (SporeApp(V2).c:163865) [frame, vcall_this]
char FUN_0055cd90(undefined4 param_1, undefined4 *param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  char cVar1;
  int *piVar2;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_5 GHIDRA_FVAR(char, 0x5)
  
  local_5 = '\0';
  FUN_0050f740(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
  piVar2 = (int *)FUN_0067dcd0();
  local_c = (int *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2), param_1);
  if (local_c != (int *)0x0) {
    local_10 = (int *)0x0;
    cVar1 = (**(code **)(*local_c + 0x34))((void *)(local_c), param_1,&local_10,1,3,1,0);
    if (cVar1 != '\0') {
      piVar2 = (int *)(**(code **)(*local_10 + 0x18))((void *)(local_10));
      local_5 = FUN_0055cb50(piVar2,param_2,param_3);
      (**(code **)(*local_10 + 0x24))((void *)(local_10));
    }
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 8))((void *)(local_10));
    }
  }
  return local_5;
}
#undef local_10
#undef local_c
#undef local_5

// FUN_0055ce80 @ 0x0055ce80 (SporeApp(V2).c:163895) [frame]
char FUN_0055ce80(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  bool bVar2;
  char cVar3;
  uint *puVar4;
#define local_54 GHIDRA_FVAR(bool, 0x54)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_9 GHIDRA_FVAR(bool, 0x9)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  cVar3 = FUN_0093a780(param_1,&local_8,1,0);
  local_9 = cVar3 != '\0';
  if (local_9) {
    FUN_005644e0(param_2,local_8);
  }
  iVar1 = *param_2;
  for (local_14 = 0; (local_9 != false && (local_14 < local_8)); local_14 = local_14 + 1) {
    puVar4 = (uint *)(local_14 * 0xc + iVar1);
    if ((local_9 == false) || (cVar3 = FUN_0093a780(param_1,puVar4,1,0), cVar3 == '\0')) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if ((bVar2) && (cVar3 = FUN_0093a780(param_1,puVar4 + 1,1,0), cVar3 != '\0')) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if ((bVar2) && (cVar3 = FUN_0093a780(param_1,puVar4 + 2,1,0), cVar3 != '\0')) {
      local_54 = true;
    }
    else {
      local_54 = false;
    }
    local_9 = local_54;
    param_2[6] = (int)((float)param_2[6] + (float)puVar4[2]);
  }
  return local_9;
}
#undef local_54
#undef local_14
#undef local_9
#undef local_8

// FUN_0055cff0 @ 0x0055cff0 (SporeApp(V2).c:163941) [frame, vcall_this]
char FUN_0055cff0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0xa8);
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
#define local_a4 GHIDRA_FVAR(uint, 0xa4)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_55 GHIDRA_FVAR(char, 0x55)
#define local_54 GHIDRA_FARR(int, [3], 0x54)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_11 GHIDRA_FVAR(char, 0x11)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_11 = '\x01';
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = param_1[2];
  local_5c = param_1[2];
  local_48 = local_5c;
  local_c = FUN_004bbd20(local_5c >> 0x10 & 0xff,'\x01');
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_30 = FUN_00560c30(this,&local_10);
  local_2c = local_30 * 0x50 + *(int *)((int)this + 0x14);
  cVar1 = FUN_0055cd90(param_1,&local_28,(int *)(local_2c + 0x10));
  if (cVar1 == '\0') {
    local_11 = '\0';
  }
  else {
    local_3c = local_10;
    local_34 = local_8;
    local_38 = 0x1a99b06b;
    piVar2 = (int *)FUN_0067dcd0();
    iVar3 = (**(code **)(*piVar2 + 0x58))((void *)(piVar2), &local_10);
    if (iVar3 == 0) {
      piVar2 = (int *)FUN_0067dcd0();
      (**(code **)(*piVar2 + 0x58))((void *)(piVar2), &local_3c);
    }
    uVar4 = FUN_0055d230(this,local_30,&local_28);
    if ((uVar4 & 0xff) == 0) {
      local_11 = '\0';
    }
    else {
      FUN_00561850(this,local_30);
      local_44 = 0;
      FUN_0056f3e0((void *)((int)this + 0xdc),&local_64,&local_c);
      if (local_64 == local_60) {
        local_40 = *(int *)((int)this + 0xe0);
      }
      else {
        local_40 = local_64;
      }
      if (local_40 != *(int *)((int)this + 0xe0)) {
        local_44 = *(uint *)(local_40 + 4);
      }
      FUN_005708d0((void *)((int)this + 0x174),'\x01',(undefined4 *)(local_2c + 0x10),local_44);
    }
  }
  if (local_11 == '\0') {
    FUN_00554020((void *)((int)this + 0x28),local_54,&local_30);
  }
  local_55 = local_11;
  for (local_a4 = local_28; local_a4 < local_24; local_a4 = local_a4 + 0xc) {
  }
  FUN_005156b0((int *)&local_28);
  return local_55;
}
#undef local_a4
#undef local_64
#undef local_60
#undef local_5c
#undef local_55
#undef local_54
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
#undef local_11
#undef local_10
#undef local_c
#undef local_8

// FUN_0055d230 @ 0x0055d230 (SporeApp(V2).c:164030) [ci_lift, frame]
undefined4 FUN_0055d230_ghidra(void *this, uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x270);
  int iVar1;
#define local_270 GHIDRA_FVAR(uint, 0x270)
#define local_260 GHIDRA_FARR(uint, [6], 0x260)
#define local_248 GHIDRA_FVAR(uint *, 0x248)
#define local_240 GHIDRA_FVAR(undefined1 *, 0x240)
#define local_23c GHIDRA_FVAR(undefined1 *, 0x23c)
#define local_235 GHIDRA_FVAR(undefined1, 0x235)
#define local_234 GHIDRA_FVAR(undefined1 *, 0x234)
#define local_230 GHIDRA_FVAR(uint, 0x230)
#define local_22c GHIDRA_FARR(undefined1, [12], 0x22c)
#define local_220 GHIDRA_FVAR(undefined4 *, 0x220)
#define local_210 GHIDRA_FVAR(undefined1 *, 0x210)
#define local_1f8 GHIDRA_FVAR(int, 0x1f8)
#define local_1f4 GHIDRA_FVAR(int, 0x1f4)
#define local_1f0 GHIDRA_FVAR(void *, 0x1f0)
#define local_1ec GHIDRA_FVAR(int, 0x1ec)
#define local_1e8 GHIDRA_FVAR(int, 0x1e8)
#define local_1e4 GHIDRA_FVAR(int, 0x1e4)
#define local_1cd GHIDRA_FVAR(undefined1, 0x1cd)
#define local_1cc GHIDRA_FVAR(undefined1 *, 0x1cc)
#define local_1c8 GHIDRA_FVAR(uint, 0x1c8)
#define local_1c4 GHIDRA_FARR(uint, [6], 0x1c4)
#define local_1ac GHIDRA_FVAR(uint *, 0x1ac)
#define local_1a4 GHIDRA_FVAR(undefined1 *, 0x1a4)
#define local_1a0 GHIDRA_FVAR(undefined1 *, 0x1a0)
#define local_199 GHIDRA_FVAR(undefined1, 0x199)
#define local_198 GHIDRA_FVAR(undefined1 *, 0x198)
#define local_194 GHIDRA_FVAR(uint, 0x194)
#define local_190 GHIDRA_FARR(undefined1, [12], 0x190)
#define local_184 GHIDRA_FVAR(undefined4 *, 0x184)
#define local_174 GHIDRA_FVAR(undefined1 *, 0x174)
#define local_16c GHIDRA_FARR(int, [2], 0x16c)
#define local_164 GHIDRA_FARR(int, [2], 0x164)
#define local_15c GHIDRA_FVAR(float, 0x15c)
#define local_158 GHIDRA_FVAR(uint, 0x158)
#define local_154 GHIDRA_FVAR(uint, 0x154)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FARR(uint, [6], 0x134)
#define local_11c GHIDRA_FARR(int, [2], 0x11c)
#define local_114 GHIDRA_FARR(undefined1, [4], 0x114)
#define local_110 GHIDRA_FARR(undefined1, [12], 0x110)
#define local_104 GHIDRA_FVAR(undefined4 *, 0x104)
#define local_f0 GHIDRA_FVAR(uint, 0xf0)
#define local_ec GHIDRA_FARR(undefined1, [12], 0xec)
#define local_e0 GHIDRA_FVAR(undefined4 *, 0xe0)
#define local_d0 GHIDRA_FARR(int, [2], 0xd0)
#define local_c8 GHIDRA_FVAR(uint, 0xc8)
#define local_c4 GHIDRA_FARR(int, [2], 0xc4)
#define local_bc GHIDRA_FARR(int, [2], 0xbc)
#define local_b4 GHIDRA_FARR(undefined1, [4], 0xb4)
#define local_b0 GHIDRA_FARR(uint, [8], 0xb0)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FARR(uint, [6], 0x8c)
#define local_74 GHIDRA_FARR(int, [2], 0x74)
#define local_6c GHIDRA_FARR(undefined1, [4], 0x6c)
#define local_68 GHIDRA_FARR(undefined1, [12], 0x68)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FARR(undefined1, [12], 0x44)
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_28 GHIDRA_FVAR(void *, 0x28)
#define local_24 GHIDRA_FVAR(void *, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define local_18 GHIDRA_FVAR(uint *, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_d GHIDRA_FVAR(undefined1, 0xd)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
  
  local_d = 0;
  local_14 = (void *)(*(int *)((int)this + 0x14) + 0x2c + param_1 * 0x50);
  local_c = (uint *)param_2[1];
  for (local_8 = (uint *)*param_2; local_8 != local_c; local_8 = local_8 + 3) {
    local_18 = local_8;
    if (local_8[1] == 0x2e1a75d) {
      local_174 = local_190;
      FUN_00564cb0((int)local_174);
      local_194 = *local_18;
      eastl_pair_pair(local_6c,&local_194,(int)local_190);
      FUN_00566900(local_184);
      local_198 = local_6c;
      FUN_005659a0(local_44,(int)local_68);
      local_199 = 0;
      FUN_00566740((void *)((int)this + 0xf4),local_74,&local_48);
      iVar1 = FUN_00564f50(local_74);
      local_1c = (void *)(iVar1 + 4);
      local_1a0 = local_44;
      FUN_00566900(local_38);
      local_1a4 = local_68;
      FUN_00566900(local_5c);
      local_1ac = local_1c4;
      FUN_00540470(local_1ac);
      local_1c8 = local_18[2];
      eastl_pair_pair_567110(local_b4,&local_1c8,(int *)local_1c4);
      FUN_00553fb0(local_1c4);
      local_1cc = local_b4;
      FUN_00564690(local_8c,(int *)local_b0);
      local_1cd = 0;
      FUN_00566600(local_1c,local_bc,&local_90);
      iVar1 = FUN_00564f50(local_bc);
      local_20 = (void *)(iVar1 + 4);
      FUN_00553fb0(local_8c);
      FUN_00553fb0(local_b0);
      FUN_00554020(local_20,local_c4,&param_1);
      if (*local_18 == 0x2dc9d1e) {
        *(uint *)(*(int *)((int)this + 0x14) + 0xc + param_1 * 0x50) = local_18[2];
      }
      local_1f0 = (void *)((int)this + 0x94);
      FUN_00555980(local_1f0,&local_1e8,local_18);
      if (local_1e8 == local_1e4) {
        local_1f4 = *(int *)((int)local_1f0 + 4);
        local_1ec = local_1f4;
      }
      else {
        local_1f4 = local_1e8;
      }
      local_1f8 = *(int *)((int)this + 0x98);
      if (local_1f4 != local_1f8) {
        local_c8 = local_18[2];
        FUN_00554020(local_14,local_d0,&local_c8);
      }
      local_d = 1;
    }
    else if (local_8[1] == 0x2e1a7ff) {
      local_210 = local_22c;
      FUN_00564cb0((int)local_210);
      local_230 = *local_18;
      eastl_pair_pair_567150(local_114,&local_230,(int)local_22c);
      FUN_00566900(local_220);
      local_234 = local_114;
      FUN_005659c0(local_ec,(int)local_110);
      local_235 = 0;
      FUN_00566b10((void *)((int)this + 0x110),local_11c,&local_f0);
      iVar1 = FUN_00564f50(local_11c);
      local_24 = (void *)(iVar1 + 4);
      local_23c = local_ec;
      FUN_00566900(local_e0);
      local_240 = local_110;
      FUN_00566900(local_104);
      local_248 = local_260;
      FUN_00540470(local_248);
      local_15c = (float)local_18[2];
      FUN_00564690(&local_158,(int *)local_260);
      FUN_00553fb0(local_260);
      local_138 = local_15c;
      FUN_00564690(local_134,(int *)&local_158);
      eastl_rbtree_DoInsertKey(local_24,local_164,&local_138);
      iVar1 = FUN_00564f50(local_164);
      local_28 = (void *)(iVar1 + 4);
      FUN_00553fb0(local_134);
      for (local_270 = local_158; local_270 < local_154; local_270 = local_270 + 4) {
      }
      FUN_00548400((int *)&local_158);
      FUN_00554020(local_28,local_16c,&param_1);
      local_d = 1;
    }
  }
  return CONCAT31((int3)((uint)local_8 >> 8),local_d);
}
#undef local_270
#undef local_260
#undef local_248
#undef local_240
#undef local_23c
#undef local_235
#undef local_234
#undef local_230
#undef local_22c
#undef local_220
#undef local_210
#undef local_1f8
#undef local_1f4
#undef local_1f0
#undef local_1ec
#undef local_1e8
#undef local_1e4
#undef local_1cd
#undef local_1cc
#undef local_1c8
#undef local_1c4
#undef local_1ac
#undef local_1a4
#undef local_1a0
#undef local_199
#undef local_198
#undef local_194
#undef local_190
#undef local_184
#undef local_174
#undef local_16c
#undef local_164
#undef local_15c
#undef local_158
#undef local_154
#undef local_138
#undef local_134
#undef local_11c
#undef local_114
#undef local_110
#undef local_104
#undef local_f0
#undef local_ec
#undef local_e0
#undef local_d0
#undef local_c8
#undef local_c4
#undef local_bc
#undef local_b4
#undef local_b0
#undef local_90
#undef local_8c
#undef local_74
#undef local_6c
#undef local_68
#undef local_5c
#undef local_48
#undef local_44
#undef local_38
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_d
#undef local_c
#undef local_8

// FUN_0055d790 @ 0x0055d790 (SporeApp(V2).c:164196) [ci_lift, frame, regvars, stackref]
undefined4 FUN_0055d790_ghidra(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0xd0);
  undefined4 stack0xffffff28;
  bool bVar1;
  int iVar2;
#define local_cc GHIDRA_FARR(undefined4, [20], 0xcc)
#define local_7c GHIDRA_FARR(undefined4, [10], 0x7c)
#define local_54 GHIDRA_FARR(undefined1, [8], 0x54)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FARR(undefined1, [8], 0x44)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_d GHIDRA_FVAR(char, 0xd)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
  
  bVar1 = FUN_00526430(param_2);
  local_d = '\x01' - bVar1;
  local_c = (uint *)param_2[1];
  for (local_8 = (uint *)*param_2; local_8 != local_c; local_8 = local_8 + 3) {
    local_14 = local_8;
    if (local_8[1] == 0x2e1a75d) {
      FUN_00564b50((void *)((int)this + 0xf4),&local_18,local_8);
      eastl_rbtree_iterator_rbtree_iterator(&local_38,(int)this + 0xf8);
      if (local_18 == local_38) {
        local_d = '\0';
      }
      else {
        iVar2 = FUN_00564f50(&local_18);
        local_20 = (void *)(iVar2 + 4);
        FUN_00564ab0(local_20,&local_1c,(int *)(local_14 + 2));
        eastl_rbtree_iterator_rbtree_iterator(&local_3c,(int)local_20 + 4);
        if (local_1c != local_3c) {
          iVar2 = FUN_00564f50(&local_1c);
          local_24 = (int *)(iVar2 + 4);
          FUN_005540d0(local_24,&param_1);
          bVar1 = FUN_00526430(local_24);
          if (bVar1) {
            eastl_rbtree_iterator_rbtree_iterator_5673e0(local_7c,&local_1c);
            eastl_rbtree_iterator_rbtree_iterator_5673e0(&stack0xffffff28,local_7c);
            FUN_00566570(local_20,local_44);
          }
        }
      }
    }
    else if (local_8[1] == 0x2e1a7ff) {
      FUN_00564b50((void *)((int)this + 0x110),&local_28,local_8);
      eastl_rbtree_iterator_rbtree_iterator(&local_48,(int)this + 0x114);
      if (local_28 == local_48) {
        local_d = '\0';
      }
      else {
        iVar2 = FUN_00564f50(&local_28);
        local_30 = (void *)(iVar2 + 4);
        FUN_00564bf0(local_30,&local_2c,(float *)(local_14 + 2));
        eastl_rbtree_iterator_rbtree_iterator(&local_4c,(int)local_30 + 4);
        if (local_2c != local_4c) {
          iVar2 = FUN_00564f50(&local_2c);
          local_34 = (int *)(iVar2 + 4);
          FUN_005540d0(local_34,&param_1);
          bVar1 = FUN_00526430(local_34);
          if (bVar1) {
            eastl_rbtree_iterator_rbtree_iterator_5673e0(local_cc,&local_2c);
            eastl_rbtree_iterator_rbtree_iterator_5673e0(&stack0xffffff28,local_cc);
            FUN_00566570(local_30,local_54);
          }
        }
      }
    }
    else {
      local_d = '\0';
    }
  }
  return CONCAT31((int3)((uint)local_8 >> 8),local_d);
}
#undef local_cc
#undef local_7c
#undef local_54
#undef local_4c
#undef local_48
#undef local_44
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
#undef local_d
#undef local_c
#undef local_8

// FUN_0055d9e0 @ 0x0055d9e0 (SporeApp(V2).c:164284) [frame, vcall_this]
undefined1 FUN_0055d9e0(void *this, int *param_1, uint param_2, int param_3, int param_4_)
{
  GHIDRA_FRAME(0x70);
  char param_4 = (char)param_4_;
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
#define local_70 GHIDRA_FVAR(char, 0x70)
#define local_2c GHIDRA_FARR(int, [2], 0x2c)
#define local_24 GHIDRA_FARR(undefined1, [4], 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_6 GHIDRA_FVAR(char, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = 0;
  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (param_4 == '\0') {
    uVar2 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
    uVar3 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
    bVar1 = FUN_00558bf0(uVar3,uVar2);
    if (!bVar1) {
      local_70 = '\0';
      goto LAB_0055da3a;
    }
  }
  local_70 = '\x01';
LAB_0055da3a: ;
  local_6 = local_70;
  for (local_c = 0; local_c < param_2; local_c = local_c + 1) {
    local_20 = *(uint *)(param_3 + local_c * 4);
    local_1c = param_1;
    local_14 = param_1;
    local_18 = local_20;
    local_10 = local_20;
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    eastl_rbtree_multi_DoInsertKey((void *)((int)this + 0x208),local_24,&local_18);
    if (local_14 != (int *)0x0) {
      (**(code **)(*local_14 + 8))((void *)(local_14));
    }
    if (local_6 != '\0') {
      FUN_00554020((void *)((int)this + 0x228),local_2c,&local_10);
    }
    local_5 = 1;
  }
  return local_5;
}
#undef local_70
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_6
#undef local_5

// FUN_0055db30 @ 0x0055db30 (SporeApp(V2).c:164341) [frame, vcall_this]
undefined1 FUN_0055db30(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define local_28 GHIDRA_FARR(undefined1, [4], 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_6 GHIDRA_FVAR(char, 0x6)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = 0;
  if (param_1 != (int *)0x0) {
    iVar2 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
    if ((iVar2 == 0x55a63a0) && (piVar5 = (int *)((int)this + 0x224), param_1 != (int *)*piVar5)) {
      piVar1 = (int *)*piVar5;
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      *piVar5 = (int)param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    uVar3 = (**(code **)(*param_1 + 0x14))((void *)(param_1));
    uVar4 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
    local_6 = FUN_00558bf0(uVar4,uVar3);
    local_c = (**(code **)(*param_1 + 0x18))((void *)(param_1));
    local_5 = local_c != 0;
    for (local_10 = 0; local_10 < local_c; local_10 = local_10 + 1) {
      local_24 = (**(code **)(*param_1 + 0x1c))((void *)(param_1), local_10);
      local_20 = param_1;
      local_18 = param_1;
      local_1c = local_24;
      local_14 = local_24;
      if (param_1 != (int *)0x0) {
        (**(code **)(*param_1 + 4))((void *)(param_1));
      }
      eastl_rbtree_multi_DoInsertKey((void *)((int)this + 0x1ec),local_28,&local_1c);
      if (local_18 != (int *)0x0) {
        (**(code **)(*local_18 + 8))((void *)(local_18));
      }
      if (local_6 != '\0') {
        FUN_00554020((void *)((int)this + 0x228),local_30,&local_14);
      }
    }
  }
  return local_5;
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
#undef local_6
#undef local_5

// FUN_0055dce0 @ 0x0055dce0 (SporeApp(V2).c:164404) [frame, vcall_this]
void FUN_0055dce0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x38);
  char cVar1;
  int *piVar2;
#define local_38 GHIDRA_FARR(int, [2], 0x38)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_25 GHIDRA_FVAR(char, 0x25)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  FUN_004769b0(param_1,(void *)*param_1,(void *)param_1[1]);
  local_14 = 0x727e3e7;
  local_10 = 0x727e3e7;
  local_c = 0x11ac19c;
  piVar2 = (int *)FUN_0067dcd0();
  local_8 = (int *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2), &local_14);
  if (local_8 != (int *)0x0) {
    local_18 = (int *)0x0;
    cVar1 = (**(code **)(*local_8 + 0x34))((void *)(local_8), &local_14,&local_18,1,3,1,0);
    if (cVar1 != '\0') {
      local_20 = (int *)(**(code **)(*local_18 + 0x18))((void *)(local_18));
      cVar1 = FUN_0093a780(local_20,&local_1c,1,0);
      if (((cVar1 != '\0') && (local_1c == 0)) &&
         (cVar1 = FUN_0093a780(local_20,&local_24,1,0), cVar1 != '\0')) {
        local_25 = '\x01';
        for (local_2c = 0; (local_25 != '\0' && (local_2c < local_24)); local_2c = local_2c + 1) {
          local_25 = FUN_0093a780(local_20,&local_30,1,0);
          if (local_25 != '\0') {
            FUN_00554020(param_1,local_38,&local_30);
          }
        }
      }
      (**(code **)(*local_8 + 0x3c))((void *)(local_8), local_18);
    }
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 8))((void *)(local_18));
    }
  }
  return;
}
#undef local_38
#undef local_30
#undef local_2c
#undef local_25
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0055de60 @ 0x0055de60 (SporeApp(V2).c:164457) [ci_lift, frame, vcall_this]
void FUN_0055de60_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  char cVar1;
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FARR(uint, [3], 0x38)
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_21 GHIDRA_FVAR(char, 0x21)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = (int *)FUN_006b1f90();
  local_c = (int *)0x0;
  local_10 = 0x11ac19c;
  local_14 = 0x727e3e7;
  local_18 = 0x727e3e7;
  cVar1 = (**(code **)(*local_8 + 0x34))((void *)(local_8), &local_18,&local_c,2,2,1,0);
  if (cVar1 != '\0') {
    local_1c = (int *)(**(code **)(*local_c + 0x18))((void *)(local_c));
    local_38[1] = 0;
    cVar1 = FUN_0093aa70(local_1c,local_38 + 1,1,0);
    if (cVar1 != '\0') {
      local_38[0] = param_1[1] - *param_1 >> 2;
      local_20 = local_38[0];
      cVar1 = FUN_0093aa70(local_1c,local_38,1,0);
      if (cVar1 != '\0') {
        local_21 = '\x01';
        local_2c = (uint *)param_1[1];
        for (local_28 = (uint *)*param_1; (local_21 != '\0' && (local_28 != local_2c));
            local_28 = local_28 + 1) {
          local_3c = *local_28;
          local_21 = FUN_0093aa70(local_1c,&local_3c,1,0);
        }
      }
    }
    local_40 = 4;
    FUN_0093aa70(local_1c,&local_40,1,0);
    (**(code **)(*local_8 + 0x3c))((void *)(local_8), local_c);
  }
  if (local_c != (int *)0x0) {
    (**(code **)(*local_c + 8))((void *)(local_c));
  }
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_2c
#undef local_28
#undef local_21
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0055dfe0 @ 0x0055dfe0 (SporeApp(V2).c:164511) [frame]
undefined4 FUN_0055dfe0(void)
{
  GHIDRA_FRAME(0x98);
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define local_90 GHIDRA_FVAR(int *, 0x90)
#define local_88 GHIDRA_FVAR(int *, 0x88)
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define local_50 GHIDRA_FARR(int, [2], 0x50)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  uVar2 = FUN_0067dea0();
  local_28 = (int *)FUN_00572590(uVar2);
  local_24 = local_28[1] - *local_28 >> 2;
  FUN_00540470(&local_20);
  local_8 = (undefined4 *)local_28[1];
  for (local_44 = (undefined4 *)*local_28; local_44 != local_8; local_44 = local_44 + 1) {
    local_48 = *(uint *)*local_44;
    FUN_00554020(&local_20,local_50,&local_48);
  }
  FUN_00540470(&local_40);
  FUN_0055dce0(&local_40);
  if ((int)local_3c - (int)local_40 >> 2 == (int)local_1c - (int)local_20 >> 2) {
    local_88 = local_20;
    for (local_84 = local_40; local_84 != local_3c; local_84 = local_84 + 1) {
      if (*local_84 != *local_88) {
        bVar1 = false;
        goto LAB_0055e0f1;
      }
      local_88 = local_88 + 1;
    }
    bVar1 = true;
LAB_0055e0f1: ;
    if (bVar1) {
      FUN_00553fb0((uint *)&local_40);
      uVar3 = FUN_00553fb0((uint *)&local_20);
      return uVar3 & 0xffffff00;
    }
  }
  FUN_0055de60((int *)&local_20);
  for (local_90 = local_40; local_90 < local_3c; local_90 = local_90 + 1) {
  }
  FUN_00548400((int *)&local_40);
  for (local_94 = local_20; local_94 < local_1c; local_94 = local_94 + 1) {
  }
  uVar2 = FUN_00548400((int *)&local_20);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_94
#undef local_90
#undef local_88
#undef local_84
#undef local_50
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_8

// FUN_0055e190 @ 0x0055e190 (SporeApp(V2).c:164572) [ci_lift, frame, vcall_this]
undefined1 FUN_0055e190_ghidra(void *this, int param_1_, int param_2_)
{
  GHIDRA_FRAME(0x1e8);
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
#define local_1e4 GHIDRA_FVAR(int, 0x1e4)
#define local_1d8 GHIDRA_FVAR(int, 0x1d8)
#define local_1d4 GHIDRA_FVAR(int, 0x1d4)
#define local_1c9 GHIDRA_FVAR(undefined1, 0x1c9)
#define local_1c8 GHIDRA_FVAR(uint, 0x1c8)
#define local_1c4 GHIDRA_FVAR(uint *, 0x1c4)
#define local_1c0 GHIDRA_FVAR(uint *, 0x1c0)
#define local_1b4 GHIDRA_FVAR(void *, 0x1b4)
#define local_1b0 GHIDRA_FVAR(int, 0x1b0)
#define local_1ac GHIDRA_FVAR(int *, 0x1ac)
#define local_1a5 GHIDRA_FVAR(undefined1, 0x1a5)
#define local_1a4 GHIDRA_FVAR(void *, 0x1a4)
#define local_1a0 GHIDRA_FVAR(uint *, 0x1a0)
#define local_19c GHIDRA_FVAR(int, 0x19c)
#define local_198 GHIDRA_FVAR(int, 0x198)
#define local_194 GHIDRA_FVAR(uint *, 0x194)
#define local_190 GHIDRA_FVAR(int *, 0x190)
#define local_18c GHIDRA_FVAR(int *, 0x18c)
#define local_188 GHIDRA_FVAR(uint *, 0x188)
#define local_181 GHIDRA_FVAR(undefined1, 0x181)
#define local_180 GHIDRA_FVAR(int, 0x180)
#define local_17c GHIDRA_FVAR(undefined4, 0x17c)
#define local_178 GHIDRA_FVAR(int, 0x178)
#define local_174 GHIDRA_FVAR(int, 0x174)
#define local_170 GHIDRA_FVAR(uint *, 0x170)
#define local_16c GHIDRA_FVAR(int *, 0x16c)
#define local_168 GHIDRA_FVAR(int *, 0x168)
#define local_164 GHIDRA_FVAR(undefined4, 0x164)
#define local_15d GHIDRA_FVAR(undefined1, 0x15d)
#define local_15c GHIDRA_FARR(undefined4, [3], 0x15c)
#define local_150 GHIDRA_FVAR(uint, 0x150)
#define local_14c GHIDRA_FVAR(undefined4, 0x14c)
#define local_148 GHIDRA_FVAR(uint, 0x148)
#define local_144 GHIDRA_FVAR(undefined4, 0x144)
#define local_140 GHIDRA_FVAR(undefined4, 0x140)
#define local_13c GHIDRA_FVAR(undefined4, 0x13c)
#define local_138 GHIDRA_FARR(undefined4, [3], 0x138)
#define local_12c GHIDRA_FVAR(uint, 0x12c)
#define local_128 GHIDRA_FVAR(undefined4, 0x128)
#define local_124 GHIDRA_FVAR(uint, 0x124)
#define local_120 GHIDRA_FVAR(undefined4, 0x120)
#define local_11c GHIDRA_FVAR(undefined4, 0x11c)
#define local_118 GHIDRA_FARR(undefined4, [2], 0x118)
#define local_110 GHIDRA_FARR(undefined4, [2], 0x110)
#define local_108 GHIDRA_FARR(undefined4, [2], 0x108)
#define local_100 GHIDRA_FVAR(uint, 0x100)
#define local_f8 GHIDRA_FVAR(void *, 0xf8)
#define local_f4 GHIDRA_FVAR(uint *, 0xf4)
#define local_e8 GHIDRA_FVAR(void *, 0xe8)
#define local_e4 GHIDRA_FVAR(uint *, 0xe4)
#define local_dd GHIDRA_FVAR(undefined1, 0xdd)
#define local_dc GHIDRA_FVAR(int, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define local_cc GHIDRA_FVAR(int, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_c1 GHIDRA_FVAR(undefined1, 0xc1)
#define local_c0 GHIDRA_FVAR(int *, 0xc0)
#define local_bc GHIDRA_FVAR(int *, 0xbc)
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4 *, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4 *, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4 *, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4 *, 0xa8)
#define local_a4 GHIDRA_FVAR(int, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FARR(undefined1, [4], 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(uint *, 0x6c)
#define local_68 GHIDRA_FVAR(uint *, 0x68)
#define local_64 GHIDRA_FVAR(undefined **, 0x64)
#define local_60 GHIDRA_FARR(uint, [5], 0x60)
#define local_4c GHIDRA_FVAR(uint *, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(uint *, 0x3c)
#define local_38 GHIDRA_FVAR(uint *, 0x38)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [4], 0x20)
#define local_1c GHIDRA_FARR(undefined1, [4], 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  uVar2 = FUN_0055dfe0();
  if (((uVar2 & 0xff) != 0) || (param_1 != '\0')) {
    local_c1 = 0;
    local_164 = *(undefined4 *)((int)this + 0x228);
    local_cc = (int)this + 0x228;
    local_168 = &local_174;
    local_c8 = local_164;
    eastl_rbtree_iterator_rbtree_iterator(local_168,(int)this + 0x1f0);
    local_16c = &local_178;
    eastl_rbtree_iterator_rbtree_iterator(local_16c,*(undefined4 *)((int)this + 500));
    local_181 = local_c1;
    local_180 = local_cc;
    local_17c = local_c8;
    while (local_178 != local_174) {
      local_170 = (uint *)FUN_00564f50(&local_178);
      FUN_00565a80(&local_180,local_170);
      FUN_00422c50(&local_178);
    }
    local_dc = local_180;
    local_d8 = local_17c;
    local_dd = 0;
    local_188 = *(uint **)((int)this + 0x228);
    local_e8 = (void *)((int)this + 0x228);
    local_18c = &local_198;
    local_e4 = local_188;
    eastl_rbtree_iterator_rbtree_iterator(local_18c,(int)this + 0x20c);
    local_190 = &local_19c;
    eastl_rbtree_iterator_rbtree_iterator(local_190,*(undefined4 *)((int)this + 0x210));
    local_1a5 = local_dd;
    local_1a4 = local_e8;
    local_1a0 = local_e4;
    while (local_19c != local_198) {
      local_194 = (uint *)FUN_00564f50(&local_19c);
      iVar3 = FUN_00566060(local_1a4,local_1a0,local_194);
      local_1a0 = (uint *)(iVar3 + 4);
      FUN_00422c50(&local_19c);
    }
    local_f8 = local_1a4;
    local_f4 = local_1a0;
  }
  FUN_004b5980((int)local_20);
  bVar1 = FUN_00526430((int *)((int)this + 0x228));
  if (!bVar1) {
    if (param_2 == '\0') {
      FUN_00540470(&local_3c);
      local_1ac = (int *)((int)this + 0x228);
      local_1b0 = *(int *)((int)this + 0x22c) - *local_1ac >> 2;
      local_1b4 = *(void **)((int)this + 0x228);
      FUN_0055eae0(&local_64,local_1b4,local_1b0);
      piVar4 = (int *)FUN_0067dcd0();
      (**(code **)(*piVar4 + 0x38))((void *)(piVar4), &local_3c,&local_64,0);
      local_1c0 = local_38;
      local_1c4 = local_3c;
      FUN_004f6b70(local_3c,local_38);
      local_48 = 0;
      local_44 = 0;
      local_40 = 0;
      local_68 = local_38;
      for (local_4c = local_3c; local_4c != local_68; local_4c = local_4c + 3) {
        if ((local_4c[2] != 0) && ((local_4c[2] != local_40 || (*local_4c != local_48)))) {
          local_48 = *local_4c;
          local_44 = local_4c[1];
          local_40 = local_4c[2];
          local_1c8 = local_4c[2];
          local_100 = local_1c8;
          local_44 = FUN_004bbd20(local_1c8 >> 0x10 & 0xff,'\x01');
          local_1c9 = 0;
          FUN_004290c0(local_20,local_108,&local_48);
        }
      }
      FUN_004e1bf0(local_60);
      local_64 = &PTR_FUN_013eb394;
      FUN_00540520((uint *)&local_3c);
    }
    local_28 = *(uint **)((int)this + 0x18);
    for (local_24 = *(uint **)((int)this + 0x14); local_24 != local_28; local_24 = local_24 + 0x14)
    {
      local_6c = local_24;
      FUN_00555980((void *)((int)this + 0x228),&local_1d8,local_24 + 1);
      if (local_1d8 == local_1d4) {
        local_1e4 = *(int *)((int)this + 0x22c);
      }
      else {
        local_1e4 = local_1d8;
      }
      if (local_1e4 != *(int *)((int)this + 0x22c)) {
        FUN_004290c0(local_20,local_110,local_6c);
      }
    }
    FUN_004769b0((undefined4 *)((int)this + 0x228),*(void **)((int)this + 0x228),
                 *(void **)((int)this + 0x22c));
  }
  if (local_c != 0) {
    eastl_rbtree_iterator_rbtree_iterator(&local_a4,local_18);
    eastl_rbtree_iterator_rbtree_iterator(&local_94,local_1c);
    while (local_a4 != local_94) {
      local_b8 = FUN_00564f50(&local_a4);
      (**(code **)(*(int *)this + 0x74))((void *)(this), local_b8,0);
      (**(code **)(*(int *)this + 0x70))((void *)(this), local_b8);
      FUN_00422c50(&local_a4);
    }
    FUN_005640f0(local_90);
    eastl_rbtree_iterator_rbtree_iterator(local_118,*(undefined4 *)((int)this + 500));
    eastl_rbtree_iterator_rbtree_iterator_5673e0(&local_a0,local_118);
    eastl_rbtree_iterator_rbtree_iterator(&local_11c,(int)this + 0x1f0);
    eastl_rbtree_iterator_rbtree_iterator_5673e0(&local_9c,&local_11c);
    while (local_a0 != local_9c) {
      iVar3 = FUN_00564f50(&local_a0);
      local_bc = *(int **)(iVar3 + 4);
      uVar5 = (**(code **)(*local_bc + 0x14))((void *)(local_bc));
      local_12c = (**(code **)(*local_bc + 0x10))((void *)(local_bc));
      local_128 = uVar5;
      local_124 = local_12c;
      local_120 = uVar5;
      FUN_00421a50(local_90,local_138,&local_124);
      FUN_00422c50(&local_a0);
    }
    eastl_rbtree_iterator_rbtree_iterator(&local_13c,*(undefined4 *)((int)this + 0x210));
    eastl_rbtree_iterator_rbtree_iterator_5673e0(&local_70,&local_13c);
    eastl_rbtree_iterator_rbtree_iterator(&local_140,(int)this + 0x20c);
    eastl_rbtree_iterator_rbtree_iterator_5673e0(&local_98,&local_140);
    while (local_70 != local_98) {
      iVar3 = FUN_00564f50(&local_70);
      local_c0 = *(int **)(iVar3 + 4);
      uVar5 = (**(code **)(*local_c0 + 0x14))((void *)(local_c0));
      local_150 = (**(code **)(*local_c0 + 0x10))((void *)(local_c0));
      local_14c = uVar5;
      local_148 = local_150;
      local_144 = uVar5;
      FUN_00421a50(local_90,local_15c,&local_148);
      FUN_00422c50(&local_70);
    }
    FUN_00564140(local_90,(int *)&local_b4);
    local_a8 = (undefined4 *)(local_8c + local_88 * 4);
    local_ac = (undefined4 *)*local_a8;
    while (local_b4 != local_ac) {
      FUN_00558d50(*local_b4,local_b4[1]);
      local_b4 = (undefined4 *)local_b4[2];
      while (local_b4 == (undefined4 *)0x0) {
        local_b0 = local_b0 + 1;
        local_b4 = (undefined4 *)*local_b0;
      }
    }
    piVar4 = (int *)FUN_006b1f90();
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    FUN_005534b0((int)local_90);
  }
  local_15d = 0;
  FUN_004e8a30(local_14);
  return local_15d;
}
#undef local_1e4
#undef local_1d8
#undef local_1d4
#undef local_1c9
#undef local_1c8
#undef local_1c4
#undef local_1c0
#undef local_1b4
#undef local_1b0
#undef local_1ac
#undef local_1a5
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_194
#undef local_190
#undef local_18c
#undef local_188
#undef local_181
#undef local_180
#undef local_17c
#undef local_178
#undef local_174
#undef local_170
#undef local_16c
#undef local_168
#undef local_164
#undef local_15d
#undef local_15c
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_13c
#undef local_138
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_110
#undef local_108
#undef local_100
#undef local_f8
#undef local_f4
#undef local_e8
#undef local_e4
#undef local_dd
#undef local_dc
#undef local_d8
#undef local_cc
#undef local_c8
#undef local_c1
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
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c

// FUN_0055eae0 @ 0x0055eae0 (SporeApp(V2).c:164824)
undefined4 * FUN_0055eae0(void *this, void *param_1, int param_2)
{
  *(undefined ***)this = &PTR_FUN_013eb394;
  *(undefined ***)this = &PTR_FUN_013f4af0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  FUN_00568740((undefined4 *)((int)this + 4),param_1,(int)((int)param_1 + param_2 * 4));
  FUN_0050f0d0(*(uint **)((int)this + 4),*(uint **)((int)this + 8));
  return this;
}

// FUN_0055eb70 @ 0x0055eb70 (SporeApp(V2).c:164839) [frame]
undefined1 FUN_0055eb70(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  uint *puVar1;
  uint *puVar2;
#define local_24 GHIDRA_FVAR(undefined1, 0x24)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_8 = *(uint *)(param_1 + 4);
  if (local_8 == 0x1a99b06b) {
    local_8 = FUN_004bbd20(*(uint *)(param_1 + 8) >> 0x10 & 0xff,'\x01');
  }
  puVar1 = *(uint **)((int)this + 8);
  puVar2 = eastl_lower_bound(*(uint **)((int)this + 4),(int)puVar1,&local_8);
  if ((puVar2 == puVar1) || (local_8 < *puVar2)) {
    local_24 = 0;
  }
  else {
    local_24 = 1;
  }
  return local_24;
}
#undef local_24
#undef local_8

// FUN_0055ec10 @ 0x0055ec10 (SporeApp(V2).c:164864)
undefined4 * FUN_0055ec10(void *this, uint param_1)
{
  uint local_8;
  
  for (local_8 = *(uint *)((int)this + 4); local_8 < *(uint *)((int)this + 8); local_8 = local_8 + 4
      ) {
  }
  FUN_00425990((int *)((int)this + 4));
  *(undefined ***)this = &PTR_FUN_013eb394;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0055ec70 @ 0x0055ec70 (SporeApp(V2).c:164882) [frame, vcall_this]
#undef DAT_015e3f00
#define DAT_015e3f00 (*(int * *)GIMG(0x15e3f00))
char FUN_0055ec70(void *this, int param_1_, int param_2_)
{
  GHIDRA_FRAME(0x250);
  char param_1 = (char)param_1_;
  char param_2 = (char)param_2_;
  bool bVar1;
  char cVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
#define local_250 GHIDRA_FVAR(char, 0x250)
#define local_240 GHIDRA_FVAR(char, 0x240)
#define local_23c GHIDRA_FVAR(uint *, 0x23c)
#define local_224 GHIDRA_FVAR(uint *, 0x224)
#define local_200 GHIDRA_FVAR(uint *, 0x200)
#define local_1dc GHIDRA_FVAR(LARGE_INTEGER, 0x1dc)
#define local_1d4 GHIDRA_FVAR(uint, 0x1d4)
#define local_1d0 GHIDRA_FVAR(int, 0x1d0)
#define local_1c9 GHIDRA_FVAR(undefined1, 0x1c9)
#define local_1bc GHIDRA_FVAR(int, 0x1bc)
#define local_1b8 GHIDRA_FVAR(int, 0x1b8)
#define local_1b4 GHIDRA_FVAR(void *, 0x1b4)
#define local_1b0 GHIDRA_FVAR(int, 0x1b0)
#define local_1ac GHIDRA_FVAR(int, 0x1ac)
#define local_1a8 GHIDRA_FVAR(int, 0x1a8)
#define local_1a4 GHIDRA_FVAR(uint, 0x1a4)
#define local_1a0 GHIDRA_FVAR(uint *, 0x1a0)
#define local_19c GHIDRA_FVAR(uint, 0x19c)
#define local_198 GHIDRA_FVAR(int, 0x198)
#define local_194 GHIDRA_FVAR(int, 0x194)
#define local_190 GHIDRA_FVAR(undefined4 *, 0x190)
#define local_18c GHIDRA_FVAR(uint *, 0x18c)
#define local_185 GHIDRA_FVAR(undefined1, 0x185)
#define local_184 GHIDRA_FVAR(uint, 0x184)
#define local_180 GHIDRA_FVAR(uint *, 0x180)
#define local_17c GHIDRA_FVAR(uint *, 0x17c)
#define local_170 GHIDRA_FVAR(void *, 0x170)
#define local_16c GHIDRA_FVAR(int, 0x16c)
#define local_168 GHIDRA_FVAR(int *, 0x168)
#define local_164 GHIDRA_FVAR(int, 0x164)
#define local_15d GHIDRA_FVAR(undefined1, 0x15d)
#define local_15c GHIDRA_FVAR(int, 0x15c)
#define local_158 GHIDRA_FVAR(undefined4, 0x158)
#define local_154 GHIDRA_FVAR(int, 0x154)
#define local_150 GHIDRA_FVAR(int, 0x150)
#define local_14c GHIDRA_FVAR(uint *, 0x14c)
#define local_148 GHIDRA_FVAR(int *, 0x148)
#define local_144 GHIDRA_FVAR(int *, 0x144)
#define local_140 GHIDRA_FVAR(undefined4, 0x140)
#define local_139 GHIDRA_FVAR(undefined1, 0x139)
#define local_138 GHIDRA_FVAR(int, 0x138)
#define local_134 GHIDRA_FVAR(undefined4, 0x134)
#define local_130 GHIDRA_FVAR(int, 0x130)
#define local_12c GHIDRA_FVAR(int, 0x12c)
#define local_128 GHIDRA_FVAR(uint *, 0x128)
#define local_124 GHIDRA_FVAR(int *, 0x124)
#define local_120 GHIDRA_FVAR(int *, 0x120)
#define local_11c GHIDRA_FVAR(undefined4, 0x11c)
#define local_117 GHIDRA_FVAR(char, 0x117)
#define local_116 GHIDRA_FVAR(char, 0x116)
#define local_115 GHIDRA_FVAR(char, 0x115)
#define local_114 GHIDRA_FVAR(undefined4, 0x114)
#define local_110 GHIDRA_FVAR(int *, 0x110)
#define local_10c GHIDRA_FVAR(int, 0x10c)
#define local_108 GHIDRA_FARR(undefined4, [2], 0x108)
#define local_100 GHIDRA_FVAR(uint, 0x100)
#define local_fc GHIDRA_FVAR(uint, 0xfc)
#define local_f8 GHIDRA_FARR(uint, [2], 0xf8)
#define local_f0 GHIDRA_FARR(undefined4, [2], 0xf0)
#define local_e8 GHIDRA_FVAR(uint, 0xe8)
#define local_e0 GHIDRA_FVAR(int, 0xe0)
#define local_dc GHIDRA_FVAR(undefined4, 0xdc)
#define local_d0 GHIDRA_FVAR(int, 0xd0)
#define local_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c5 GHIDRA_FVAR(undefined1, 0xc5)
#define local_c4 GHIDRA_FVAR(int, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define local_b4 GHIDRA_FVAR(int, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_a9 GHIDRA_FVAR(undefined1, 0xa9)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_a4 GHIDRA_FVAR(uint *, 0xa4)
#define local_9d GHIDRA_FVAR(char, 0x9d)
#define local_9c GHIDRA_FVAR(uint, 0x9c)
#define local_98 GHIDRA_FVAR(uint, 0x98)
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_90 GHIDRA_FVAR(uint *, 0x90)
#define local_8c GHIDRA_FVAR(uint *, 0x8c)
#define local_88 GHIDRA_FVAR(uint, 0x88)
#define local_84 GHIDRA_FVAR(uint *, 0x84)
#define local_80 GHIDRA_FVAR(undefined **, 0x80)
#define local_7c GHIDRA_FARR(uint, [5], 0x7c)
#define local_68 GHIDRA_FVAR(uint *, 0x68)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(uint *, 0x58)
#define local_54 GHIDRA_FVAR(uint *, 0x54)
#define local_44 GHIDRA_FVAR(undefined **, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FARR(undefined1, [24], 0x3c)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_19 GHIDRA_FVAR(char, 0x19)
#define local_18 GHIDRA_FVAR(uint *, 0x18)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(undefined1, [8], 0xc)
  
  local_19 = '\x01';
  FUN_0093a560(local_3c,5,'\0');
  FUN_0093a480(local_3c,5,'\x01');
  uVar3 = FUN_0055dfe0();
  if (((uVar3 & 0xff) != 0) || (param_1 != '\0')) {
    local_a9 = 0;
    local_11c = *(undefined4 *)((int)this + 0x228);
    local_b4 = (int)this + 0x228;
    local_120 = &local_12c;
    local_b0 = local_11c;
    eastl_rbtree_iterator_rbtree_iterator(local_120,(int)this + 0x1f0);
    local_124 = &local_130;
    eastl_rbtree_iterator_rbtree_iterator(local_124,*(undefined4 *)((int)this + 500));
    local_139 = local_a9;
    local_138 = local_b4;
    local_134 = local_b0;
    while (local_130 != local_12c) {
      local_128 = (uint *)FUN_00564f50(&local_130);
      FUN_00565a80(&local_138,local_128);
      FUN_00422c50(&local_130);
    }
    local_c4 = local_138;
    local_c0 = local_134;
    local_c5 = 0;
    local_140 = *(undefined4 *)((int)this + 0x228);
    local_d0 = (int)this + 0x228;
    local_144 = &local_150;
    local_cc = local_140;
    eastl_rbtree_iterator_rbtree_iterator(local_144,(int)this + 0x20c);
    local_148 = &local_154;
    eastl_rbtree_iterator_rbtree_iterator(local_148,*(undefined4 *)((int)this + 0x210));
    local_15d = local_c5;
    local_15c = local_d0;
    local_158 = local_cc;
    while (local_154 != local_150) {
      local_14c = (uint *)FUN_00564f50(&local_154);
      FUN_00565a80(&local_15c,local_14c);
      FUN_00422c50(&local_154);
    }
    local_e0 = local_15c;
    local_dc = local_158;
  }
  local_164 = (int)this + 0x48;
  FUN_004e8a30(*(undefined4 **)((int)this + 0x54));
  FUN_004b5a20(local_164);
  bVar1 = FUN_00526430((int *)((int)this + 0x228));
  if ((!bVar1) && (param_2 == '\0')) {
    FUN_00540470(&local_58);
    local_168 = (int *)((int)this + 0x228);
    local_16c = *(int *)((int)this + 0x22c) - *local_168 >> 2;
    local_170 = *(void **)((int)this + 0x228);
    FUN_0055eae0(&local_80,local_170,local_16c);
    piVar4 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar4 + 0x38))((void *)(piVar4), &local_58,&local_80,0);
    local_17c = local_54;
    local_180 = local_58;
    FUN_004f6b70(local_58,local_54);
    local_64 = 0;
    local_60 = 0;
    local_5c = 0;
    local_84 = local_54;
    for (local_68 = local_58; local_68 != local_84; local_68 = local_68 + 3) {
      if ((local_68[2] != 0) && ((local_68[2] != local_5c || (*local_68 != local_64)))) {
        local_64 = *local_68;
        local_60 = local_68[1];
        local_5c = local_68[2];
        local_184 = local_68[2];
        local_e8 = local_184;
        local_60 = FUN_004bbd20(local_184 >> 0x10 & 0xff,'\x01');
        local_185 = 0;
        FUN_004290c0((void *)((int)this + 0x48),local_f0,&local_64);
      }
    }
    FUN_004e1bf0(local_7c);
    local_80 = &PTR_FUN_013eb394;
    for (local_18c = local_58; local_18c < local_54; local_18c = local_18c + 3) {
    }
    FUN_005156b0((int *)&local_58);
  }
  local_190 = (undefined4 *)((int)this + 0x14);
  FUN_005660e0(local_190,(void *)*local_190,*(undefined4 **)((int)this + 0x18));
  local_194 = (int)this + 0xf4;
  eastl_rbtree_DoNukeSubtree_566ad0(*(undefined4 **)((int)this + 0x100));
  FUN_004b5a20(local_194);
  local_198 = (int)this + 0x110;
  eastl_rbtree_DoNukeSubtree_566ad0(*(undefined4 **)((int)this + 0x11c));
  FUN_004b5a20(local_198);
  local_18 = (uint *)0x0;
  local_14 = (uint *)0x0;
  local_10 = 0;
  ByteFixedBuf_Identity(local_c);
  local_44 = &PTR_FUN_013eb428;
  local_40 = 0x2d5c9af;
  if ((DAT_015e3f00 != (int *)0x0) &&
     (iVar5 = (**(code **)(*DAT_015e3f00 + 0x38))((void *)(DAT_015e3f00), &local_18,&local_44,0), iVar5 != 0)) {
    local_19c = *(uint *)((int)this + 0x5c);
    local_fc = ((int)local_14 - (int)local_18) / 0xc;
    if (local_fc < local_19c) {
      local_23c = local_f8;
    }
    else {
      local_23c = &local_fc;
    }
    local_1a0 = local_23c;
    local_88 = (*local_23c >> 3) + *local_23c;
    local_f8[0] = local_19c;
    FUN_00564720((void *)((int)this + 0x14),local_88);
    local_8c = local_14;
    for (local_90 = local_18; local_90 != local_8c; local_90 = local_90 + 3) {
      local_a4 = local_90;
      local_9c = *local_90;
      local_98 = local_90[1];
      local_94 = local_90[2];
      local_1a4 = local_90[2];
      local_100 = local_1a4;
      local_98 = FUN_004bbd20(local_1a4 >> 0x10 & 0xff,'\x01');
      local_9d = '\x01';
      local_1b4 = (void *)((int)this + 0x228);
      FUN_00555980(local_1b4,&local_1ac,&local_98);
      if (local_1ac == local_1a8) {
        local_1b8 = *(int *)((int)local_1b4 + 4);
        local_1b0 = local_1b8;
      }
      else {
        local_1b8 = local_1ac;
      }
      local_1bc = *(int *)((int)this + 0x22c);
      if (local_1b8 == local_1bc) {
        FUN_005648c0((void *)((int)this + 0x48),&local_9c);
        local_9d = FUN_0055cff0(this,local_a4);
      }
      else if (param_2 != '\0') {
        local_1c9 = 0;
        FUN_004290c0((void *)((int)this + 0x48),local_108,&local_9c);
      }
      if ((local_19 == '\0') || (local_9d == '\0')) {
        local_240 = '\0';
      }
      else {
        local_240 = '\x01';
      }
      local_19 = local_240;
    }
  }
  while (*(int *)((int)this + 0x5c) != 0) {
    if (param_1 == '\0') {
      QueryPerformanceCounter(&local_1dc);
      local_1d4 = local_1dc.s.LowPart;
      local_1d0 = local_1dc.s.HighPart;
      iVar5 = (local_20 - GHIDRA_PART(uint, local_1dc, 4)) - (uint)(local_24 < local_1dc.s.LowPart);
      if ((iVar5 < 1) && (iVar5 < 0)) {
        bVar1 = true;
      }
      else {
        bVar1 = false;
      }
      if (bVar1) break;
    }
    eastl_rbtree_iterator_rbtree_iterator(&local_10c,*(undefined4 *)((int)this + 0x50));
    local_a8 = FUN_00564f50(&local_10c);
    cVar2 = (**(code **)(*(int *)this + 0x70))((void *)(this), local_a8);
    if ((cVar2 == '\0') || (local_19 == '\0')) {
      local_250 = '\0';
    }
    else {
      local_250 = '\x01';
    }
    local_19 = local_250;
    eastl_rbtree_iterator_rbtree_iterator(&local_110,*(undefined4 *)((int)this + 0x50));
    FUN_00566510((void *)((int)this + 0x48),&local_114,local_110);
  }
  if (*(int *)((int)this + 0x5c) == 0) {
    bVar1 = FUN_00526430((int *)((int)this + 0x228));
    if (!bVar1) {
      FUN_004769b0((undefined4 *)((int)this + 0x228),*(void **)((int)this + 0x228),
                   *(void **)((int)this + 0x22c));
      FUN_00563e10((int)this);
    }
    *(undefined1 *)((int)this + 0x40) = 1;
    local_117 = local_19;
    local_44 = &PTR_FUN_013eb394;
    for (local_224 = local_18; local_224 < local_14; local_224 = local_224 + 3) {
    }
    FUN_005156b0((int *)&local_18);
    local_115 = local_117;
  }
  else {
    piVar4 = (int *)FUN_0068f4d0();
    piVar6 = (int *)((int)this + 0x44);
    if (*piVar6 != 0) {
      iVar5 = *piVar6;
      *piVar6 = 0;
      FUN_00690120(iVar5);
    }
    cVar2 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4), piVar6);
    if (cVar2 == '\0') {
      local_115 = '\0';
      local_44 = &PTR_FUN_013eb394;
      FUN_00540520((uint *)&local_18);
    }
    else {
      *(undefined4 *)(*(int *)((int)this + 0x44) + 0x18) = 1;
      FUN_00564f70(*(void **)((int)this + 0x44),this);
      FUN_006909b0(*(int *)((int)this + 0x44));
      local_116 = '\0';
      local_44 = &PTR_FUN_013eb394;
      for (local_200 = local_18; local_200 < local_14; local_200 = local_200 + 3) {
      }
      FUN_005156b0((int *)&local_18);
      local_115 = local_116;
    }
  }
  return local_115;
}
#undef local_250
#undef local_240
#undef local_23c
#undef local_224
#undef local_200
#undef local_1dc
#undef local_1d4
#undef local_1d0
#undef local_1c9
#undef local_1bc
#undef local_1b8
#undef local_1b4
#undef local_1b0
#undef local_1ac
#undef local_1a8
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_194
#undef local_190
#undef local_18c
#undef local_185
#undef local_184
#undef local_180
#undef local_17c
#undef local_170
#undef local_16c
#undef local_168
#undef local_164
#undef local_15d
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_140
#undef local_139
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_117
#undef local_116
#undef local_115
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f0
#undef local_e8
#undef local_e0
#undef local_dc
#undef local_d0
#undef local_cc
#undef local_c5
#undef local_c4
#undef local_c0
#undef local_b4
#undef local_b0
#undef local_a9
#undef local_a8
#undef local_a4
#undef local_9d
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_44
#undef local_40
#undef local_3c
#undef local_24
#undef local_20
#undef local_19
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_015e3f00
#define DAT_015e3f00 (*(undefined4 *)GIMG(0x15e3f00))

// FUN_0055f7a0 @ 0x0055f7a0 (SporeApp(V2).c:165207) [frame, vcall_this]
undefined1 FUN_0055f7a0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if (*(int *)((int)this + 0x5c) == 0) {
    FUN_00563e10((int)this);
    *(undefined1 *)((int)this + 0x40) = 1;
    uVar2 = 1;
  }
  else {
    eastl_rbtree_iterator_rbtree_iterator(&local_14,*(undefined4 *)((int)this + 0x50));
    local_10 = FUN_00564f50(&local_14);
    local_c = (int *)0x0;
    local_8 = (int *)0x0;
    piVar3 = (int *)FUN_0067dcd0();
    piVar1 = local_8;
    if (local_8 != (int *)0x0) {
      local_8 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = local_c;
    if (local_c != (int *)0x0) {
      local_c = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar3 + 0x10))((void *)(piVar3), local_10,&local_c,&local_8,0,0,0,0,0);
    iVar4 = FUN_00564ea0(local_c,local_c);
    if (iVar4 != 0) {
      iVar4 = Type_0b52a0(iVar4);
      FUN_006913c0(param_1,iVar4);
    }
    uVar2 = FUN_00564f90(param_1,this);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))((void *)(local_8));
    }
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 4))((void *)(local_c));
    }
  }
  return uVar2;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0055f8e0 @ 0x0055f8e0 (SporeApp(V2).c:165259) [frame, vcall_this]
undefined4 FUN_0055f8e0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 uVar1;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (*(int *)((int)this + 0x5c) == 0) {
    uVar1 = FUN_00563e10((int)this);
    *(undefined1 *)((int)this + 0x40) = 1;
    uVar1 = CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  else {
    eastl_rbtree_iterator_rbtree_iterator(&local_c,*(undefined4 *)((int)this + 0x50));
    local_8 = FUN_00564f50(&local_c);
    (**(code **)(*(int *)this + 0x70))((void *)(this), local_8);
    eastl_rbtree_iterator_rbtree_iterator(&local_10,*(undefined4 *)((int)this + 0x50));
    local_20 = local_10;
    local_18 = local_10;
    *(int *)((int)this + 0x5c) = *(int *)((int)this + 0x5c) + -1;
    FUN_00422c50(&local_20);
    RBTreeErase(local_18,(int *)((int)this + 0x4c));
    local_1c = local_18;
    FUN_00f47380((int)local_18);
    local_14 = local_20;
    uVar1 = FUN_00564fb0(param_1,this);
  }
  return uVar1;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0055f9c0 @ 0x0055f9c0 (SporeApp(V2).c:165296)
undefined1 FUN_0055f9c0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x40);
}

// FUN_0055f9e0 @ 0x0055f9e0 (SporeApp(V2).c:165304)
void FUN_0055f9e0(int param_1)
{
  if ((*(char *)(param_1 + 0x40) == '\0') && (*(int *)(param_1 + 0x44) != 0)) {
    FUN_006926b0(*(int *)(param_1 + 0x44));
  }
  return;
}

// FUN_0055fa20 @ 0x0055fa20 (SporeApp(V2).c:165315) [frame]
undefined4 FUN_0055fa20(void *this, int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x50);
  char param_2 = (char)param_2_;
  int *piVar1;
  void *pvVar2;
  undefined4 uVar3;
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(void *, 0x48)
#define local_24 GHIDRA_FARR(int, [2], 0x24)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define local_15 GHIDRA_FVAR(char, 0x15)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_8 = FUN_005631e0(this,param_1);
  if (local_8 == 0xffffffff) {
    uVar3 = 0xffffff00;
  }
  else {
    if (param_2 == '\0') {
      FUN_00555980((void *)((int)this + 100),&local_4c,&local_8);
      if (local_4c == local_48) {
        local_1c = *(void **)((int)this + 0x68);
      }
      else {
        local_1c = local_4c;
      }
      pvVar2 = *(void **)((int)this + 0x68);
      if (local_1c != pvVar2) {
        FUN_0048c720((void *)((int)this + 100),local_1c);
        pvVar2 = (void *)FUN_00561850(this,local_8);
      }
    }
    else {
      piVar1 = FUN_00554020((void *)((int)this + 100),local_24,&local_8);
      local_15 = (char)piVar1[1];
      if (local_15 != '\0') {
        FUN_00561970(this,local_8);
        *(undefined1 *)((int)this + 0x1d0) = 1;
      }
      FUN_0092e3d0(&local_14,1);
      pvVar2 = *(void **)((int)this + 0x14);
      *(undefined4 *)((int)pvVar2 + local_8 * 0x50 + 0x48) = local_14;
      *(undefined4 *)((int)pvVar2 + local_8 * 0x50 + 0x4c) = local_10;
    }
    uVar3 = CONCAT31((int3)((uint)pvVar2 >> 8),1);
  }
  return uVar3;
}
#undef local_4c
#undef local_48
#undef local_24
#undef local_1c
#undef local_15
#undef local_14
#undef local_10
#undef local_8

// FUN_0055fb30 @ 0x0055fb30 (SporeApp(V2).c:165368) [frame]
uint FUN_0055fb30(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
  
  local_8 = (void *)FUN_005631e0(this,param_1);
  if (local_8 != (void *)0xffffffff) {
    FUN_00555980((void *)((int)this + 100),&local_10,(uint *)&local_8);
    if (local_10 == local_c) {
      local_30 = *(int *)((int)this + 0x68);
    }
    else {
      local_30 = local_10;
    }
    local_8 = this;
    if (local_30 != *(int *)((int)this + 0x68)) {
      return CONCAT31((int3)((uint)this >> 8),1);
    }
  }
  return (uint)local_8 & 0xffffff00;
}
#undef local_30
#undef local_10
#undef local_c
#undef local_8

// FUN_0055fbb0 @ 0x0055fbb0 (SporeApp(V2).c:165395) [frame]
undefined4 FUN_0055fbb0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  undefined4 uVar2;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = FUN_005631e0(this,param_1);
  if (local_8 == -1) {
    uVar2 = 0xffffff00;
  }
  else {
    FUN_0092e3d0(&local_14,1);
    local_8 = local_8 * 0x50;
    iVar1 = *(int *)((int)this + 0x14);
    *(undefined4 *)(iVar1 + 0x48 + local_8) = local_14;
    *(undefined4 *)(iVar1 + 0x4c + local_8) = local_10;
    uVar2 = CONCAT31((int3)((uint)local_8 >> 8),1);
  }
  return uVar2;
}
#undef local_14
#undef local_10
#undef local_8

// FUN_0055fc10 @ 0x0055fc10 (SporeApp(V2).c:165421) [code_label, frame, vcall_this]
void FUN_0055fc10(void *this, uint param_1, undefined4 *param_2, int param_3)
{
  GHIDRA_FRAME(0x98);
  extern uint LAB_0055fca9();
  int iVar1;
#define local_94 GHIDRA_FARR(int, [2], 0x94)
#define local_8c GHIDRA_FVAR(uint, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_6c GHIDRA_FARR(int, [2], 0x6c)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_00540470(&local_30);
  FUN_00547240(&local_30,param_1);
  local_38 = 0;
  local_10 = (int *)FUN_0067dcd0();
  local_c = *(int *)((int)this + 0x14);
  local_18 = *(int *)((int)this + 0x18);
  local_8 = local_c;
  do {
    if (local_8 == local_18) {
      FUN_0050f740(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
      FUN_0041e4d0(param_2,(int)(local_2c - local_30) >> 4);
      local_14 = local_2c;
      for (local_34 = local_30; local_34 != local_14; local_34 = local_34 + 0x10) {
        local_40 = *(int *)(local_34 + 8);
        FUN_004e19a0(param_2,(undefined4 *)(local_40 * 0x50 + *(int *)((int)this + 0x14)));
      }
      FUN_00564fd0(&local_30);
      return;
    }
    local_3c = local_8;
    if (param_3 == 0) {
LAB_0055fca9: ;
      if (local_38 < param_1) {
        local_5c = (local_8 - local_c) / 0x50;
        local_64 = *(uint *)(local_3c + 0x48);
        local_60 = *(undefined4 *)(local_3c + 0x4c);
        local_54 = local_64;
        local_50 = local_60;
        local_4c = local_5c;
        FUN_00565040(&local_30,local_6c,&local_54);
        local_38 = local_38 + 1;
      }
      else if ((*(int *)(local_3c + 0x4c) <= *(int *)(local_2c - 0xc)) &&
              ((*(int *)(local_3c + 0x4c) < *(int *)(local_2c - 0xc) ||
               (*(uint *)(local_3c + 0x48) < *(uint *)(local_2c - 0x10))))) {
        local_2c = local_2c - 0x10;
        local_84 = (local_8 - local_c) / 0x50;
        local_8c = *(uint *)(local_3c + 0x48);
        local_88 = *(undefined4 *)(local_3c + 0x4c);
        local_7c = local_8c;
        local_78 = local_88;
        local_74 = local_84;
        FUN_00565040(&local_30,local_94,&local_7c);
      }
    }
    else {
      iVar1 = (**(code **)(*local_10 + 0x30))((void *)(local_10), local_8,0,param_3);
      if (iVar1 != 0) goto LAB_0055fca9;
    }
    local_8 = local_8 + 0x50;
  } while( true );
}
#undef local_94
#undef local_8c
#undef local_88
#undef local_84
#undef local_7c
#undef local_78
#undef local_74
#undef local_6c
#undef local_64
#undef local_60
#undef local_5c
#undef local_54
#undef local_50
#undef local_4c
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0055fe60 @ 0x0055fe60 (SporeApp(V2).c:165506) [frame]
void FUN_0055fe60(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x20);
  uint *puVar1;
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(uint, [2], 0xc)
  
  local_14 = param_1;
  local_10 = 0;
  local_c[0] = param_1;
  local_c[1] = 0;
  FUN_00564960((void *)((int)this + 0xac),local_1c,local_c);
  puVar1 = FUN_00564a10((void *)((int)this + 0xc4),&param_1);
  *puVar1 = param_2;
  return;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c

// FUN_0055fed0 @ 0x0055fed0 (SporeApp(V2).c:165527)
void FUN_0055fed0(void *param_1)
{
  FUN_004769b0((undefined4 *)((int)param_1 + 100),*(void **)((int)param_1 + 100),
               *(void **)((int)param_1 + 0x68));
  FUN_00561cc0(param_1);
  return;
}

// FUN_0055ff10 @ 0x0055ff10 (SporeApp(V2).c:165541) [ci_lift, frame, vcall_this]
char FUN_0055ff10_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xf0);
  char cVar1;
  int iVar2;
#define local_f0 GHIDRA_FVAR(char, 0xf0)
#define local_ec GHIDRA_FVAR(char, 0xec)
#define local_e8 GHIDRA_FVAR(char, 0xe8)
#define local_e4 GHIDRA_FVAR(char, 0xe4)
#define local_e0 GHIDRA_FVAR(char, 0xe0)
#define local_dc GHIDRA_FVAR(char, 0xdc)
#define local_d8 GHIDRA_FVAR(char, 0xd8)
#define local_d4 GHIDRA_FVAR(char, 0xd4)
#define local_d0 GHIDRA_FVAR(char, 0xd0)
#define local_58 GHIDRA_FARR(int, [2], 0x58)
#define local_50 GHIDRA_FARR(int, [2], 0x50)
#define local_46 GHIDRA_FVAR(char, 0x46)
#define local_45 GHIDRA_FVAR(char, 0x45)
#define local_44 GHIDRA_FARR(uint, [5], 0x44)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_9 GHIDRA_FVAR(char, 0x9)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  FUN_0092e3d0(&local_14,1);
  local_9 = '\x01';
  local_20 = (int *)FUN_006b1f90();
  local_24 = (int *)0x0;
  if (local_20 != (int *)0x0) {
    local_24 = (int *)0x0;
    cVar1 = (**(code **)(*local_20 + 0x34))((void *)(local_20), &DAT_015e3f18,&local_24,1,3,1,0);
    if (cVar1 == '\0') {
      local_45 = '\x01';
      if (local_24 == (int *)0x0) {
        return '\x01';
      }
      (**(code **)(*local_24 + 8))((void *)(local_24));
      return local_45;
    }
    local_8 = (int *)(**(code **)(*local_24 + 0x18))((void *)(local_24));
    local_9 = local_8 != (int *)0x0;
  }
  if (local_9 == '\0') {
    local_46 = local_9;
    if (local_24 != (int *)0x0) {
      (**(code **)(*local_24 + 8))((void *)(local_24));
    }
  }
  else {
    (**(code **)(*local_8 + 0x30))((void *)(local_8), &local_1c,4);
    local_9 = '\x01' - (4 < local_1c);
    if ((local_9 == '\0') || (iVar2 = (**(code **)(*local_8 + 0x30))((void *)(local_8), &local_18,4), iVar2 != 4)) {
      local_d0 = '\0';
    }
    else {
      local_d0 = '\x01';
    }
    local_9 = local_d0;
    if (local_d0 != '\0') {
      FUN_004769b0((undefined4 *)((int)param_1 + 100),*(void **)((int)param_1 + 100),
                   *(void **)((int)param_1 + 0x68));
      for (; (local_9 != '\0' && (local_18 != 0)); local_18 = local_18 + -1) {
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        if ((local_9 == '\0') || (iVar2 = (**(code **)(*local_8 + 0x30))((void *)(local_8), &local_2c,4), iVar2 != 4))
        {
          local_d4 = '\0';
        }
        else {
          local_d4 = '\x01';
        }
        local_9 = local_d4;
        if ((local_d4 == '\0') || (iVar2 = (**(code **)(*local_8 + 0x30))((void *)(local_8), &local_28,4), iVar2 != 4))
        {
          local_d8 = '\0';
        }
        else {
          local_d8 = '\x01';
        }
        local_9 = local_d8;
        if ((local_d8 == '\0') || (iVar2 = (**(code **)(*local_8 + 0x30))((void *)(local_8), &local_30,4), iVar2 != 4))
        {
          local_dc = '\0';
        }
        else {
          local_dc = '\x01';
        }
        local_9 = local_dc;
        if ((local_dc != '\0') && (local_44[4] = FUN_005631e0(param_1,&local_30), local_44[4] != -1)
           ) {
          FUN_00554020((void *)((int)param_1 + 100),local_50,local_44 + 4);
          FUN_00561970(param_1,local_44[4]);
          if (local_1c < 3) {
            iVar2 = *(int *)((int)param_1 + 0x14);
            *(undefined4 *)(iVar2 + 0x48 + local_44[4] * 0x50) = local_14;
            *(undefined4 *)(iVar2 + 0x4c + local_44[4] * 0x50) = local_10;
          }
          else {
            if ((local_9 == '\0') ||
               (iVar2 = (**(code **)(*local_8 + 0x30))
                                  ((void *)(local_8), local_44[4] * 0x50 + *(int *)((int)param_1 + 0x14) + 0x48,8),
               iVar2 != 8)) {
              local_e0 = '\0';
            }
            else {
              local_e0 = '\x01';
            }
            local_9 = local_e0;
          }
        }
      }
    }
    if ((local_9 != '\0') &&
       (FUN_004769b0((undefined4 *)((int)param_1 + 0x7c),*(void **)((int)param_1 + 0x7c),
                     *(void **)((int)param_1 + 0x80)), 3 < local_1c)) {
      if ((local_9 == '\0') || (iVar2 = (**(code **)(*local_8 + 0x30))((void *)(local_8), &local_18,4), iVar2 != 4)) {
        local_e4 = '\0';
      }
      else {
        local_e4 = '\x01';
      }
      local_9 = local_e4;
      for (; (local_9 != '\0' && (local_18 != 0)); local_18 = local_18 + -1) {
        local_44[1] = 0;
        local_44[2] = 0;
        local_44[3] = 0;
        if ((local_9 == '\0') ||
           (iVar2 = (**(code **)(*local_8 + 0x30))((void *)(local_8), local_44 + 2,4), iVar2 != 4)) {
          local_e8 = '\0';
        }
        else {
          local_e8 = '\x01';
        }
        local_9 = local_e8;
        if ((local_e8 == '\0') ||
           (iVar2 = (**(code **)(*local_8 + 0x30))((void *)(local_8), local_44 + 3,4), iVar2 != 4)) {
          local_ec = '\0';
        }
        else {
          local_ec = '\x01';
        }
        local_9 = local_ec;
        if ((local_ec == '\0') ||
           (iVar2 = (**(code **)(*local_8 + 0x30))((void *)(local_8), local_44 + 1,4), iVar2 != 4)) {
          local_f0 = '\0';
        }
        else {
          local_f0 = '\x01';
        }
        local_9 = local_f0;
        if ((local_f0 != '\0') &&
           (local_44[0] = FUN_005631e0(param_1,(int *)(local_44 + 1)), local_44[0] != 0xffffffff)) {
          FUN_00554020((void *)((int)param_1 + 0x7c),local_58,local_44);
        }
      }
    }
    (**(code **)(*local_24 + 0x24))((void *)(local_24));
    local_46 = local_9;
    if (local_24 != (int *)0x0) {
      (**(code **)(*local_24 + 8))((void *)(local_24));
    }
  }
  return local_46;
}
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_58
#undef local_50
#undef local_46
#undef local_45
#undef local_44
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_9
#undef local_8

// FUN_00560470 @ 0x00560470 (SporeApp(V2).c:165718) [ci_lift, frame, vcall_this]
char FUN_00560470_ghidra(int param_1)
{
  GHIDRA_FRAME(0x80);
  int *piVar1;
  char cVar2;
  int iVar3;
#define local_7c GHIDRA_FVAR(char, 0x7c)
#define local_78 GHIDRA_FVAR(char, 0x78)
#define local_74 GHIDRA_FVAR(char, 0x74)
#define local_70 GHIDRA_FVAR(char, 0x70)
#define local_6c GHIDRA_FVAR(char, 0x6c)
#define local_68 GHIDRA_FVAR(char, 0x68)
#define local_64 GHIDRA_FVAR(char, 0x64)
#define local_60 GHIDRA_FVAR(char, 0x60)
#define local_5c GHIDRA_FVAR(char, 0x5c)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_9 GHIDRA_FVAR(char, 0x9)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_9 = '\0';
  local_14 = (int *)FUN_006b1f90();
  local_18 = (int *)0x0;
  if (local_14 != (int *)0x0) {
    local_18 = (int *)0x0;
    cVar2 = (**(code **)(*local_14 + 0x34))((void *)(local_14), &DAT_015e3f18,&local_18,2,2,1,0);
    if (cVar2 != '\0') {
      local_8 = (int *)(**(code **)(*local_18 + 0x18))((void *)(local_18));
      local_9 = local_8 != (int *)0x0;
    }
  }
  if (local_9 == '\0') {
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 8))((void *)(local_18));
    }
    cVar2 = '\0';
  }
  else {
    local_10 = 4;
    local_9 = (**(code **)(*local_8 + 0x38))((void *)(local_8), &local_10,4);
    if (local_9 != '\0') {
      local_20 = *(int *)(param_1 + 0x68) - *(int *)(param_1 + 100) >> 2;
      if ((local_9 == '\0') || (cVar2 = (**(code **)(*local_8 + 0x38))((void *)(local_8), &local_20,4), cVar2 == '\0'))
      {
        local_5c = '\0';
      }
      else {
        local_5c = '\x01';
      }
      local_9 = local_5c;
      local_24 = *(int **)(param_1 + 0x68);
      for (local_1c = *(int **)(param_1 + 100); (local_9 != '\0' && (local_1c != local_24));
          local_1c = local_1c + 1) {
        local_2c = *local_1c * 0x50 + *(int *)(param_1 + 0x14);
        local_28 = local_2c;
        if ((local_9 == '\0') ||
           (cVar2 = (**(code **)(*local_8 + 0x38))((void *)(local_8), local_2c + 4,4), cVar2 == '\0')) {
          local_60 = '\0';
        }
        else {
          local_60 = '\x01';
        }
        local_9 = local_60;
        if ((local_60 == '\0') ||
           (cVar2 = (**(code **)(*local_8 + 0x38))((void *)(local_8), local_2c + 8,4), cVar2 == '\0')) {
          local_64 = '\0';
        }
        else {
          local_64 = '\x01';
        }
        local_9 = local_64;
        if ((local_64 == '\0') ||
           (cVar2 = (**(code **)(*local_8 + 0x38))((void *)(local_8), local_2c,4), cVar2 == '\0')) {
          local_68 = '\0';
        }
        else {
          local_68 = '\x01';
        }
        local_9 = local_68;
        if ((local_68 == '\0') ||
           (cVar2 = (**(code **)(*local_8 + 0x38))((void *)(local_8), local_28 + 0x48,8), cVar2 == '\0')) {
          local_6c = '\0';
        }
        else {
          local_6c = '\x01';
        }
        local_9 = local_6c;
      }
    }
    if (local_9 != '\0') {
      local_34 = *(int *)(param_1 + 0x80) - *(int *)(param_1 + 0x7c) >> 2;
      if ((local_9 == '\0') || (cVar2 = (**(code **)(*local_8 + 0x38))((void *)(local_8), &local_34,4), cVar2 == '\0'))
      {
        local_70 = '\0';
      }
      else {
        local_70 = '\x01';
      }
      local_9 = local_70;
      piVar1 = *(int **)(param_1 + 0x80);
      for (local_30 = *(int **)(param_1 + 0x7c); (local_9 != '\0' && (local_30 != piVar1));
          local_30 = local_30 + 1) {
        iVar3 = *local_30 * 0x50 + *(int *)(param_1 + 0x14);
        if ((local_9 == '\0') ||
           (cVar2 = (**(code **)(*local_8 + 0x38))((void *)(local_8), iVar3 + 4,4), cVar2 == '\0')) {
          local_74 = '\0';
        }
        else {
          local_74 = '\x01';
        }
        local_9 = local_74;
        if ((local_74 == '\0') ||
           (cVar2 = (**(code **)(*local_8 + 0x38))((void *)(local_8), iVar3 + 8,4), cVar2 == '\0')) {
          local_78 = '\0';
        }
        else {
          local_78 = '\x01';
        }
        local_9 = local_78;
        if ((local_78 == '\0') || (cVar2 = (**(code **)(*local_8 + 0x38))((void *)(local_8), iVar3,4), cVar2 == '\0'))
        {
          local_7c = '\0';
        }
        else {
          local_7c = '\x01';
        }
        local_9 = local_7c;
      }
    }
    (**(code **)(*local_18 + 0x24))((void *)(local_18));
    cVar2 = local_9;
    if (local_18 != (int *)0x0) {
      (**(code **)(*local_18 + 8))((void *)(local_18));
    }
  }
  return cVar2;
}
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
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
#undef local_9
#undef local_8

// FUN_00560880 @ 0x00560880 (SporeApp(V2).c:165866)
bool FUN_00560880(void *this, int *param_1, undefined4 *param_2)
{
  int iVar1;
  
  iVar1 = FUN_005631e0(this,param_1);
  if (iVar1 != -1) {
    *param_2 = *(undefined4 *)(iVar1 * 0x50 + *(int *)((int)this + 0x14) + 0xc);
  }
  return iVar1 != -1;
}

// FUN_005608d0 @ 0x005608d0 (SporeApp(V2).c:165880)
uint FUN_005608d0(void *this, int *param_1, uint *param_2)
{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *local_8;
  
  FUN_004769b0((undefined4 *)((int)this + 0x144),*(void **)((int)this + 0x144),
               *(void **)((int)this + 0x148));
  FUN_00562280(this,(int *)((int)this + 0x144),param_2);
  local_8 = *(int **)((int)this + 0x144);
  while( true ) {
    if (local_8 == *(int **)((int)this + 0x148)) {
      return (uint)local_8 & 0xffffff00;
    }
    piVar3 = (int *)(*local_8 * 0x50 + *(int *)((int)this + 0x14));
    iVar2 = *piVar3;
    if (((iVar2 == *param_1) && (iVar2 = piVar3[1], iVar2 == param_1[1])) &&
       (iVar2 = piVar3[2], iVar2 == param_1[2])) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) break;
    local_8 = local_8 + 1;
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

// FUN_005609a0 @ 0x005609a0 (SporeApp(V2).c:165915) [frame, vcall_this]
#undef DAT_015e3f00
#define DAT_015e3f00 (*(int * *)GIMG(0x15e3f00))
undefined1 FUN_005609a0(void *this, uint *param_1, int param_2_)
{
  GHIDRA_FRAME(0x88);
  char param_2 = (char)param_2_;
  char cVar1;
  void *this_00;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
#define local_88 GHIDRA_FVAR(uint, 0x88)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_52 GHIDRA_FVAR(undefined1, 0x52)
#define local_50 GHIDRA_FARR(int, [2], 0x50)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FARR(uint, [3], 0x44)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_20 GHIDRA_FARR(uint, [3], 0x20)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  if (param_2 != '\0') {
    puVar4 = param_1;
    this_00 = (void *)FUN_0067cb30();
    FUN_00610d40(this_00,puVar4);
  }
  local_8 = FUN_005631e0(this,(int *)param_1);
  if (local_8 != 0xffffffff) {
    local_14 = local_8 * 0x50 + *(int *)((int)this + 0x14);
    FUN_00561970(this,local_8);
    local_10 = 0;
    FUN_0056f3e0((void *)((int)this + 0xdc),&local_5c,param_1 + 1);
    if (local_5c == local_58) {
      local_c = *(int *)((int)this + 0xe0);
    }
    else {
      local_c = local_5c;
    }
    if (local_c != *(int *)((int)this + 0xe0)) {
      local_10 = *(uint *)(local_c + 4);
    }
    FUN_005708d0((void *)((int)this + 0x174),'\0',(undefined4 *)(local_14 + 0x10),local_10);
    piVar2 = FUN_00554020((void *)((int)this + 0x28),local_50,&local_8);
    if ((char)piVar2[1] != '\0') {
      local_20[0] = *param_1;
      local_20[2] = param_1[2];
      local_20[1] = 0x2d5c9af;
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      cVar1 = FUN_0055cd90(local_20,&local_34,(int *)0x0);
      if (cVar1 != '\0') {
        FUN_0055d790(this,local_8,(int *)&local_34);
        local_38 = (int *)(**(code **)(*DAT_015e3f00 + 0x58))((void *)(DAT_015e3f00), local_20);
        if ((local_38 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_38 + 0x20))((void *)(local_38)), (uVar3 & 2) != 0)) {
          (**(code **)(*local_38 + 0x40))((void *)(local_38), local_20);
        }
        local_44[0] = *param_1;
        local_44[2] = param_1[2];
        local_44[1] = 0x2d5c9af;
        local_48 = (int *)0x0;
        cVar1 = (**(code **)(*DAT_015e3f00 + 0x14))((void *)(DAT_015e3f00), local_44,&local_48);
        if (cVar1 != '\0') {
          (**(code **)(*DAT_015e3f00 + 0x6c))((void *)(DAT_015e3f00), local_48,0);
        }
        FUN_00571680((undefined4 *)(local_14 + 0x10));
        if (local_48 != (int *)0x0) {
          (**(code **)(*local_48 + 4))((void *)(local_48));
        }
      }
      local_52 = 1;
      for (local_88 = local_34; local_88 < local_30; local_88 = local_88 + 0xc) {
      }
      FUN_005156b0((int *)&local_34);
      return local_52;
    }
  }
  return 0;
}
#undef local_88
#undef local_5c
#undef local_58
#undef local_52
#undef local_50
#undef local_48
#undef local_44
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015e3f00
#define DAT_015e3f00 (*(undefined4 *)GIMG(0x15e3f00))

// FUN_00560c30 @ 0x00560c30 (SporeApp(V2).c:166002)
int FUN_00560c30(void *this, undefined4 *param_1)
{
  bool bVar1;
  undefined4 *puVar2;
  int local_8;
  
  bVar1 = FUN_00526430((int *)((int)this + 0x28));
  if (bVar1) {
    local_8 = (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14)) / 0x50;
    FUN_00564820((void *)((int)this + 0x14));
  }
  else {
    local_8 = **(int **)((int)this + 0x28);
    FUN_0048c720((void *)((int)this + 0x28),*(void **)((int)this + 0x28));
  }
  puVar2 = (undefined4 *)(local_8 * 0x50 + *(int *)((int)this + 0x14));
  *puVar2 = *param_1;
  puVar2[1] = param_1[1];
  puVar2[2] = param_1[2];
  puVar2[3] = 0xffffffff;
  FUN_00571680(puVar2 + 4);
  puVar2[0x12] = 0xffffffff;
  puVar2[0x13] = 0xffffffff;
  return local_8;
}

// FUN_00560d20 @ 0x00560d20 (SporeApp(V2).c:166031)
uint FUN_00560d20(void *this, int *param_1)
{
  uint uVar1;
  uint3 uVar2;
  
  if (*(int *)this == *param_1) {
    uVar2 = (uint3)((uint)this >> 8);
    if (*(int *)((int)this + 8) == param_1[2]) {
      uVar1 = CONCAT31(uVar2,1);
    }
    else {
      uVar1 = (uint)uVar2 << 8;
    }
  }
  else {
    uVar1 = (uint)this & 0xffffff00;
  }
  return uVar1;
}

// FUN_00560d60 @ 0x00560d60 (SporeApp(V2).c:166054) [frame]
undefined1 FUN_00560d60(void *this, void *param_1)
{
  GHIDRA_FRAME(0x98);
  void *pvVar1;
  undefined1 uVar2;
  char cVar3;
  uint uVar4;
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define local_6c GHIDRA_FVAR(void *, 0x6c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FARR(uint, [7], 0x44)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FARR(undefined1, [11], 0x10)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_1c = (int *)0x0;
  local_18 = (int *)0x0;
  local_14 = 0;
  ByteFixedBuf_Identity(local_10);
  FUN_00571640(local_44);
  local_5 = 0;
  local_28 = *(undefined4 *)((int)this + 0xc);
  local_20 = *(undefined4 *)((int)this + 0x14);
  local_24 = 0x2d5c9af;
  cVar3 = FUN_0055cd90(&local_28,&local_1c,(int *)local_44);
  if (cVar3 != '\0') {
    if (*(char *)((int)this + 0x2c) == '\0') {
      local_48 = local_1c;
      while (local_48 != local_18) {
        pvVar1 = *(void **)((int)this + 0x1c);
        local_6c = *(void **)((int)this + 0x18);
        while ((local_6c != pvVar1 && (uVar4 = FUN_00560d20(local_6c,local_48), (uVar4 & 0xff) == 0)
               )) {
          local_6c = (void *)((int)local_6c + 0xc);
        }
        if (local_6c == *(void **)((int)this + 0x1c)) {
          local_48 = local_48 + 3;
        }
        else {
          local_48 = FUN_005643e0(&local_1c,local_48);
        }
      }
    }
    else {
      FUN_005688f0(&local_1c,local_18,*(undefined4 **)((int)this + 0x18),
                   *(undefined4 **)((int)this + 0x1c));
    }
    local_5 = FUN_0055c6f0((undefined4 *)((int)this + 0xc),(int *)&local_1c,(int *)local_44);
  }
  FUN_0068f9b0(param_1,(int *)0x0);
  uVar2 = local_5;
  FUN_00564470(local_44);
  for (local_94 = local_1c; local_94 < local_18; local_94 = local_94 + 3) {
  }
  FUN_005156b0((int *)&local_1c);
  return uVar2;
}
#undef local_94
#undef local_6c
#undef local_48
#undef local_44
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_5

// FUN_00560f20 @ 0x00560f20 (SporeApp(V2).c:166119) [code_label, frame, vcall_this]
void FUN_00560f20(int *param_1, uint *param_2, uint param_3_)
{
  GHIDRA_FRAME(0x38);
  undefined1 param_3 = (undefined1)param_3_;
  extern uint LAB_0068f5a0();
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  local_8 = (undefined4 *)0x0;
  piVar2 = (int *)FUN_0068f4d0();
  piVar3 = FUN_0041d940((int *)&local_8);
  cVar1 = (**(code **)(*piVar2 + 0x10))((void *)(piVar2), piVar3);
  if (cVar1 == '\0') {
    if (local_8 != (undefined4 *)0x0) {
      FUN_00690120((int)local_8);
    }
  }
  else {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,&DAT_013f4680,0);
    if (puVar4 == (undefined4 *)0x0) {
      local_2c = (int *)0x0;
    }
    else {
      local_2c = FUN_00561090(puVar4);
    }
    if (local_2c != (int *)0x0) {
      (**(code **)*local_2c)((void *)(local_2c));
    }
    local_8[6] = 4;
    if (local_2c == (int *)0x0) {
      local_38 = (int *)0x0;
    }
    else {
      local_38 = local_2c + 1;
    }
    *local_8 = &LAB_0068f5a0;
    local_8[1] = local_38;
    FUN_0068f9b0(local_8,local_2c);
    local_2c[4] = *param_1;
    local_2c[5] = param_1[1];
    local_2c[6] = param_1[2];
    FUN_005641a0(local_2c + 7,param_2);
    *(undefined1 *)(local_2c + 0xc) = param_3;
    FUN_006909b0((int)local_8);
    if (local_2c != (int *)0x0) {
      (**(code **)(*local_2c + 4))((void *)(local_2c));
    }
    if (local_8 != (undefined4 *)0x0) {
      FUN_00690120((int)local_8);
    }
  }
  return;
}
#undef local_38
#undef local_2c
#undef local_8

// FUN_00561090 @ 0x00561090 (SporeApp(V2).c:166178)
undefined4 * FUN_00561090(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013f1ab0;
  param_1[1] = &PTR_purecall_0140b5a0;
  param_1[2] = &PTR_FUN_013ef094;
  LOCK();
  param_1[3] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_013f4b00;
  param_1[1] = &PTR_FUN_013f4afc;
  param_1[2] = &PTR_LAB_013f4af8;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  return param_1;
}

// FUN_00561150 @ 0x00561150 (SporeApp(V2).c:166202)
undefined4 FUN_00561150(void)
{
  return 0;
}

// FUN_00561160 @ 0x00561160 (SporeApp(V2).c:166210)
void FUN_00561160(int param_1)
{
  FUN_00404f90((undefined4 *)(param_1 + 8));
  return;
}

// FUN_00561180 @ 0x00561180 (SporeApp(V2).c:166219)
undefined4 * FUN_00561180(void *this, uint param_1)
{
  FUN_005611b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005611b0 @ 0x005611b0 (SporeApp(V2).c:166231)
void FUN_005611b0(undefined4 *param_1)
{
  uint local_8;
  
  *param_1 = &PTR_FUN_013f4b00;
  param_1[1] = &PTR_FUN_013f4afc;
  param_1[2] = &PTR_LAB_013f4af8;
  for (local_8 = param_1[7]; local_8 < (uint)param_1[8]; local_8 = local_8 + 0xc) {
  }
  FUN_005156b0(param_1 + 7);
  param_1[2] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00561220 @ 0x00561220 (SporeApp(V2).c:166249) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00561220_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 *puVar1;
  int *piVar2;
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_2c GHIDRA_FARR(undefined1, [16], 0x2c)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_8 = FUN_005631e0(this,param_1 + 2);
  if (local_8 != 0xffffffff) {
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    puVar1 = FUN_00558bc0(local_2c,0x3cc89b1,*param_1);
    FUN_004e19a0(&local_1c,puVar1);
    if ((int)param_1[1] < 1) {
      FUN_0055d790(this,local_8,(int *)&local_1c);
      FUN_00560f20(param_1 + 2,&local_1c,0);
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x64e5bda,param_1,0);
    }
    else {
      FUN_0055d230(this,local_8,&local_1c);
      FUN_00560f20(param_1 + 2,&local_1c,1);
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x64e5bda,param_1,0);
    }
    for (local_38 = local_1c; local_38 < local_18; local_38 = local_38 + 0xc) {
    }
    FUN_005156b0((int *)&local_1c);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_38
#undef local_2c
#undef local_1c
#undef local_18
#undef local_14
#undef local_8

// FUN_00561340 @ 0x00561340 (SporeApp(V2).c:166291) [frame, vcall_this]
undefined1 FUN_00561340(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x130);
  char cVar1;
  int iVar2;
  uint uVar3;
#define local_130 GHIDRA_FVAR(char, 0x130)
#define local_12c GHIDRA_FVAR(char, 0x12c)
#define local_118 GHIDRA_FVAR(int *, 0x118)
#define local_e4 GHIDRA_FVAR(int *, 0xe4)
#define local_d0 GHIDRA_FVAR(int, 0xd0)
#define local_cc GHIDRA_FVAR(int, 0xcc)
#define local_c4 GHIDRA_FVAR(undefined4 *, 0xc4)
#define local_ac GHIDRA_FVAR(undefined4 *, 0xac)
#define local_98 GHIDRA_FARR(int, [2], 0x98)
#define local_8f GHIDRA_FVAR(undefined1, 0x8f)
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define local_88 GHIDRA_FVAR(int *, 0x88)
#define local_84 GHIDRA_FARR(int, [3], 0x84)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(int *, 0x70)
#define local_6c GHIDRA_FVAR(uint, 0x6c)
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_59 GHIDRA_FVAR(undefined1, 0x59)
#define local_58 GHIDRA_FARR(uint, [3], 0x58)
#define local_4c GHIDRA_FARR(undefined1, [8], 0x4c)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_21 GHIDRA_FVAR(char, 0x21)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FARR(undefined1, [8], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_00564d20((void *)((int)this + 0x1ec),&local_c,param_1 + 1);
  if (local_c != local_8) {
    local_20 = (int *)0x0;
    local_1c = (int *)0x0;
    local_18 = 0;
    ByteFixedBuf_Identity(local_14);
    local_21 = '\x01';
    while ((local_21 != '\0' && (local_c != local_8))) {
      iVar2 = FUN_00564f50(&local_c);
      local_ac = (undefined4 *)(iVar2 + 4);
      local_28 = (int *)*local_ac;
      if ((local_21 == '\0') ||
         (cVar1 = (**(code **)(*local_28 + 0x20))((void *)(local_28), param_1,&local_20), cVar1 == '\0')) {
        local_12c = '\0';
      }
      else {
        local_12c = '\x01';
      }
      local_21 = local_12c;
      FUN_00422c50(&local_c);
    }
    if (local_21 != '\0') {
      local_38 = FUN_00560c30(this,param_1);
      local_2c = (int *)(*(int *)((int)this + 0x14) + 0x10 + local_38 * 0x50);
      FUN_00564d20((void *)((int)this + 0x208),&local_34,param_1 + 1);
      if (local_34 != local_30) {
        local_40 = (int *)FUN_0067dcd0();
        local_3c = (int *)0x0;
        if (local_40 != (int *)0x0) {
          local_3c = (int *)0x0;
          cVar1 = (**(code **)(*local_40 + 0xc))((void *)(local_40), param_1,&local_3c,0,0,0,0);
          if ((cVar1 != '\0') && (local_44 = FUN_00421eb0((int *)&local_3c), local_44 != 0)) {
            local_58[0] = 0;
            local_58[1] = 0;
            local_58[2] = 0;
            ByteFixedBuf_Identity(local_4c);
            FUN_0056a5f0(local_44,local_58);
            while ((local_21 != '\0' && (local_34 != local_30))) {
              iVar2 = FUN_00564f50(&local_34);
              local_c4 = (undefined4 *)(iVar2 + 4);
              local_60 = (int *)*local_c4;
              if ((local_21 == '\0') ||
                 (cVar1 = (**(code **)(*local_60 + 0x1c))((void *)(local_60), local_44,local_58,local_2c), cVar1 == '\0'
                 )) {
                local_130 = '\0';
              }
              else {
                local_130 = '\x01';
              }
              local_21 = local_130;
              FUN_00422c50(&local_34);
            }
            uVar3 = FUN_00571530(local_2c,(undefined4 *)((int)this + 0x240));
            local_59 = (undefined1)uVar3;
            FUN_004e1bf0(local_58);
          }
        }
        if (local_3c != (int *)0x0) {
          (**(code **)(*local_3c + 4))((void *)(local_3c));
        }
      }
      if (((local_21 != '\0') &&
          (cVar1 = FUN_0055c6f0(param_1,(int *)&local_20,local_2c), cVar1 != '\0')) &&
         (uVar3 = FUN_0055d230(this,local_38,&local_20), (uVar3 & 0xff) != 0)) {
        FUN_00561850(this,local_38);
        local_6c = 0;
        FUN_0056f3e0((void *)((int)this + 0xdc),&local_d0,param_1 + 1);
        if (local_d0 == local_cc) {
          local_64 = *(int *)((int)this + 0xe0);
        }
        else {
          local_64 = local_d0;
        }
        if (local_64 != *(int *)((int)this + 0xe0)) {
          local_6c = *(uint *)(local_64 + 4);
        }
        FUN_005708d0((void *)((int)this + 0x174),'\x01',local_2c,local_6c);
        local_88 = (int *)SP_MessageServer();
        local_84[1] = 1;
        local_84[2] = *param_1;
        local_78 = param_1[1];
        local_74 = param_1[2];
        local_68 = local_1c;
        for (local_70 = local_20; local_70 != local_68; local_70 = local_70 + 3) {
          local_8c = local_70;
          if (*local_70 == 0x3cc89b1) {
            local_84[0] = local_70[2];
            (**(code **)(*local_88 + 0x14))((void *)(local_88), 0x64e5bda,local_84,0);
          }
        }
        local_8f = 1;
        for (local_e4 = local_20; local_e4 < local_1c; local_e4 = local_e4 + 3) {
        }
        FUN_005156b0((int *)&local_20);
        return local_8f;
      }
      FUN_00554020((void *)((int)this + 0x28),local_98,&local_38);
    }
    for (local_118 = local_20; local_118 < local_1c; local_118 = local_118 + 3) {
    }
    FUN_005156b0((int *)&local_20);
  }
  return 0;
}
#undef local_130
#undef local_12c
#undef local_118
#undef local_e4
#undef local_d0
#undef local_cc
#undef local_c4
#undef local_ac
#undef local_98
#undef local_8f
#undef local_8c
#undef local_88
#undef local_84
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_59
#undef local_58
#undef local_4c
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_21
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef local_8

// FUN_00561850 @ 0x00561850 (SporeApp(V2).c:166443) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00561850_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x58);
#define local_54 GHIDRA_FARR(uint, [3], 0x54)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FARR(uint, [3], 0x44)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(char, 0x34)
#define local_30 GHIDRA_FVAR(uint *, 0x30)
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(char, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
  
  local_10 = param_1 * 0x50 + *(int *)((int)this + 0x14);
  FUN_0050d440(&local_30,(int *)(local_10 + 0x2c));
  local_c = local_2c;
  for (local_8 = local_30; local_8 != local_c; local_8 = local_8 + 1) {
    local_54[2] = *local_8;
    local_48 = 1;
    local_44[1] = 1;
    local_44[0] = local_54[2];
    local_44[2] = local_54[2];
    FUN_00564960((void *)((int)this + 0xac),&local_38,local_44);
    if (local_34 == '\0') {
      *(int *)(local_38 + 4) = *(int *)(local_38 + 4) + 1;
    }
  }
  local_54[0] = *(uint *)(local_10 + 4);
  local_54[1] = 1;
  FUN_00564960((void *)((int)this + 0xdc),&local_18,local_54);
  if (local_14 == '\0') {
    *(int *)(local_18 + 4) = *(int *)(local_18 + 4) + 1;
  }
  return (undefined4)FUN_00553fb0((uint *)&local_30);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_54
#undef local_48
#undef local_44
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00561970 @ 0x00561970 (SporeApp(V2).c:166485) [frame, vcall_this]
void FUN_00561970(void *this, int param_1)
{
  GHIDRA_FRAME(0x98);
  int *piVar1;
  int iVar2;
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_88 GHIDRA_FVAR(void *, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(void *, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(uint *, 0x30)
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_18 GHIDRA_FVAR(uint *, 0x18)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_9 GHIDRA_FVAR(char, 0x9)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_10 = param_1 * 0x50 + *(int *)((int)this + 0x14);
  FUN_0050d440(&local_30,(int *)(local_10 + 0x2c));
  piVar1 = (int *)FUN_0067dd30();
  iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x5de7b4a);
  local_9 = iVar2 != 0;
  local_14 = local_2c;
  for (local_18 = local_30; local_18 != local_14; local_18 = local_18 + 1) {
    local_38 = *local_18;
    local_68 = (void *)((int)this + 0xc4);
    FUN_0056f3e0(local_68,&local_54,&local_38);
    if (local_54 == local_50) {
      local_64 = *(int *)((int)local_68 + 4);
      local_34 = local_64;
    }
    else {
      local_34 = local_54;
    }
    local_6c = *(int *)((int)this + 200);
    if (local_34 != local_6c) {
      local_88 = (void *)((int)this + 0xac);
      FUN_0056f3e0(local_88,&local_74,&local_38);
      if (local_74 == local_70) {
        local_84 = *(int *)((int)local_88 + 4);
        local_3c = local_84;
      }
      else {
        local_3c = local_74;
      }
      local_8c = *(int *)((int)this + 0xb0);
      if ((local_3c != local_8c) && (local_40 = local_3c, *(int *)(local_3c + 4) != 0)) {
        *(int *)(local_3c + 4) = *(int *)(local_3c + 4) + -1;
        local_44 = *(int *)(local_3c + 4);
        if ((local_44 == *(int *)(local_34 + 4)) && (local_9 == '\0')) {
          local_48 = local_38;
          piVar1 = (int *)FUN_0067cb30();
          (**(code **)(*piVar1 + 4))((void *)(piVar1), 0x45883b0,&local_48);
        }
      }
    }
  }
  FUN_0056f3e0((void *)((int)this + 0xdc),&local_94,(uint *)(local_10 + 4));
  if (local_94 == local_90) {
    local_8 = *(int *)((int)this + 0xe0);
  }
  else {
    local_8 = local_94;
  }
  if ((local_8 != *(int *)((int)this + 0xe0)) && (local_4c = local_8, *(int *)(local_8 + 4) != 0)) {
    *(int *)(local_8 + 4) = *(int *)(local_8 + 4) + -1;
  }
  FUN_00553fb0((uint *)&local_30);
  return;
}
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_54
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
#undef local_18
#undef local_14
#undef local_10
#undef local_9
#undef local_8

// FUN_00561bd0 @ 0x00561bd0 (SporeApp(V2).c:166573) [frame, vcall_this]
void FUN_00561bd0(int param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int iVar2;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
  
  piVar1 = (int *)FUN_0067dd30();
  iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x5de7b4a);
  if (iVar2 == 0) {
    local_8 = *(uint **)(param_1 + 0xb0);
    for (local_c = *(uint **)(param_1 + 0xac); local_c != local_8; local_c = local_c + 2) {
      local_14 = local_c;
      FUN_0056f3e0((void *)(param_1 + 0xc4),&local_1c,local_c);
      if (local_1c == local_18) {
        local_10 = *(int *)(param_1 + 200);
      }
      else {
        local_10 = local_1c;
      }
      if ((local_10 != *(int *)(param_1 + 200)) && (local_14[1] <= *(uint *)(local_10 + 4))) {
        piVar1 = (int *)FUN_0067cb30();
        (**(code **)(*piVar1 + 4))((void *)(piVar1), 0x45883b0,local_14);
      }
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

// FUN_00561cc0 @ 0x00561cc0 (SporeApp(V2).c:166609) [frame]
void FUN_00561cc0(void *param_1)
{
  GHIDRA_FRAME(0x58);
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_28 = (undefined4 *)((int)param_1 + 0xac);
  FUN_00530c80(local_28,(undefined4 *)*local_28,*(undefined4 **)((int)param_1 + 0xb0));
  local_2c = (int *)((int)param_1 + 0x14);
  local_8 = (*(int *)((int)param_1 + 0x18) - *local_2c) / 0x50;
  for (local_c = 0; local_c < local_8; local_c = local_c + 1) {
    FUN_00555980((void *)((int)param_1 + 0x28),&local_34,&local_c);
    if (local_34 == local_30) {
      local_54 = *(int *)((int)param_1 + 0x2c);
    }
    else {
      local_54 = local_34;
    }
    if (local_54 == *(int *)((int)param_1 + 0x2c)) {
      FUN_00561850(param_1,local_c);
    }
  }
  return;
}
#undef local_54
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_c
#undef local_8

// FUN_00561d80 @ 0x00561d80 (SporeApp(V2).c:166641) [frame]
uint FUN_00561d80(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x68);
  undefined4 *this_00;
  int iVar1;
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FARR(int, [4], 0x5c)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_11 GHIDRA_FVAR(undefined1, 0x11)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  FUN_00564b50((void *)((int)this + 0x110),&local_8,&param_1);
  eastl_rbtree_iterator_rbtree_iterator(&local_10,(int)this + 0x114);
  if (local_8 == local_10) {
    local_8 = local_8 & 0xffffff00;
  }
  else {
    local_c = FUN_00564f50((int *)&local_8);
    local_c = local_c + 4;
    FUN_004769b0(param_2,(void *)*param_2,(void *)param_2[1]);
    local_11 = 0;
    local_40 = (undefined4 *)param_2[1];
    local_1c = param_2;
    local_44 = local_5c;
    local_18 = local_40;
    eastl_rbtree_iterator_rbtree_iterator(local_44,local_c + 4);
    local_48 = &local_60;
    eastl_rbtree_iterator_rbtree_iterator(local_48,*(undefined4 *)(local_c + 8));
    this_00 = local_1c;
    local_64 = local_18;
    while (local_60 != local_5c[0]) {
      local_4c = (undefined4 *)FUN_00564f50(&local_60);
      iVar1 = FUN_00565ac0(this_00,local_64,local_4c);
      local_64 = (undefined4 *)(iVar1 + 4);
      FUN_00422c50(&local_60);
    }
    local_8 = CONCAT31((int3)((uint)local_64 >> 8),1);
  }
  return local_8;
}
#undef local_64
#undef local_60
#undef local_5c
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_1c
#undef local_18
#undef local_11
#undef local_10
#undef local_c
#undef local_8

// FUN_00561ea0 @ 0x00561ea0 (SporeApp(V2).c:166692) [frame]
uint FUN_00561ea0(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x68);
  undefined4 *this_00;
  int iVar1;
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FARR(int, [4], 0x5c)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_11 GHIDRA_FVAR(undefined1, 0x11)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  FUN_00564b50((void *)((int)this + 0xf4),&local_8,&param_1);
  eastl_rbtree_iterator_rbtree_iterator(&local_10,(int)this + 0xf8);
  if (local_8 == local_10) {
    local_8 = local_8 & 0xffffff00;
  }
  else {
    local_c = FUN_00564f50((int *)&local_8);
    local_c = local_c + 4;
    FUN_004769b0(param_2,(void *)*param_2,(void *)param_2[1]);
    local_11 = 0;
    local_40 = (undefined4 *)param_2[1];
    local_1c = param_2;
    local_44 = local_5c;
    local_18 = local_40;
    eastl_rbtree_iterator_rbtree_iterator(local_44,local_c + 4);
    local_48 = &local_60;
    eastl_rbtree_iterator_rbtree_iterator(local_48,*(undefined4 *)(local_c + 8));
    this_00 = local_1c;
    local_64 = local_18;
    while (local_60 != local_5c[0]) {
      local_4c = (undefined4 *)FUN_00564f50(&local_60);
      iVar1 = eastl_vector2_insert(this_00,local_64,local_4c);
      local_64 = (undefined4 *)(iVar1 + 4);
      FUN_00422c50(&local_60);
    }
    local_8 = CONCAT31((int3)((uint)local_64 >> 8),1);
  }
  return local_8;
}
#undef local_64
#undef local_60
#undef local_5c
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_1c
#undef local_18
#undef local_11
#undef local_10
#undef local_c
#undef local_8

// FUN_00561fc0 @ 0x00561fc0 (SporeApp(V2).c:166743) [frame]
uint FUN_00561fc0(void *this, undefined4 param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  int iVar2;
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  FUN_00564b50((void *)((int)this + 0x110),&local_8,&param_1);
  eastl_rbtree_iterator_rbtree_iterator(&local_28,(int)this + 0x114);
  if (local_8 == local_28) {
    local_8 = local_8 & 0xffffff00;
  }
  else {
    local_10 = FUN_00564f50((int *)&local_8);
    local_10 = local_10 + 4;
    FUN_004769b0(param_2,(void *)*param_2,(void *)param_2[1]);
    FUN_0050f740(param_3,(undefined4 *)*param_3,(undefined4 *)param_3[1]);
    FUN_004e0880(param_2,*(uint *)(local_10 + 0x14));
    FUN_0041e4d0(param_3,*(uint *)(local_10 + 0x14));
    eastl_rbtree_iterator_rbtree_iterator(&local_c,*(undefined4 *)(local_10 + 8));
    eastl_rbtree_iterator_rbtree_iterator(&local_14,local_10 + 4);
    while (local_c != local_14) {
      puVar1 = (undefined4 *)FUN_00564f50(&local_c);
      local_1c = *puVar1;
      iVar2 = FUN_00564f50(&local_c);
      local_18 = (undefined4 *)(iVar2 + 4);
      local_24 = *(int **)(iVar2 + 8);
      for (local_20 = (int *)*local_18; local_20 != local_24; local_20 = local_20 + 1) {
        FUN_004e19a0(param_3,(undefined4 *)(*local_20 * 0x50 + *(int *)((int)this + 0x14)));
        push_back_018070(param_2,&local_1c);
      }
      FUN_00422c50(&local_c);
    }
    local_8 = 1;
  }
  return local_8;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00562120 @ 0x00562120 (SporeApp(V2).c:166791) [frame]
uint FUN_00562120(void *this, undefined4 param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  int iVar2;
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  FUN_00564b50((void *)((int)this + 0xf4),&local_8,&param_1);
  eastl_rbtree_iterator_rbtree_iterator(&local_28,(int)this + 0xf8);
  if (local_8 == local_28) {
    local_8 = local_8 & 0xffffff00;
  }
  else {
    local_10 = FUN_00564f50((int *)&local_8);
    local_10 = local_10 + 4;
    FUN_004769b0(param_2,(void *)*param_2,(void *)param_2[1]);
    FUN_0050f740(param_3,(undefined4 *)*param_3,(undefined4 *)param_3[1]);
    FUN_004e0880(param_2,*(uint *)(local_10 + 0x14));
    FUN_0041e4d0(param_3,*(uint *)(local_10 + 0x14));
    eastl_rbtree_iterator_rbtree_iterator(&local_c,*(undefined4 *)(local_10 + 8));
    eastl_rbtree_iterator_rbtree_iterator(&local_14,local_10 + 4);
    while (local_c != local_14) {
      puVar1 = (undefined4 *)FUN_00564f50(&local_c);
      local_1c = *puVar1;
      iVar2 = FUN_00564f50(&local_c);
      local_18 = (undefined4 *)(iVar2 + 4);
      local_24 = *(int **)(iVar2 + 8);
      for (local_20 = (int *)*local_18; local_20 != local_24; local_20 = local_20 + 1) {
        FUN_004e19a0(param_3,(undefined4 *)(*local_20 * 0x50 + *(int *)((int)this + 0x14)));
        push_back_0173a0(param_2,&local_1c);
      }
      FUN_00422c50(&local_c);
    }
    local_8 = 1;
  }
  return local_8;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00562280 @ 0x00562280 (SporeApp(V2).c:166839) [frame]
void FUN_00562280(void *this, int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  int iVar2;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar1 = param_2[1];
  if (uVar1 != 0xcba453f7) {
    if (uVar1 == 0x2e1a75d) {
      FUN_00564b50((void *)((int)this + 0xf4),&local_8,param_2);
      eastl_rbtree_iterator_rbtree_iterator(&local_1c,(int)this + 0xf8);
      if (local_8 == local_1c) {
        return;
      }
      iVar2 = FUN_00564f50(&local_8);
      local_c = (void *)(iVar2 + 4);
      FUN_005650b0(this,param_1,param_2[2],param_2[3],local_c);
      return;
    }
    if (uVar1 != 0x2e1a7ff) {
      return;
    }
    FUN_00564b50((void *)((int)this + 0x110),&local_10,param_2);
    eastl_rbtree_iterator_rbtree_iterator(&local_20,(int)this + 0x114);
    if (local_10 != local_20) {
      iVar2 = FUN_00564f50(&local_10);
      local_14 = (void *)(iVar2 + 4);
      FUN_00565210(this,param_1,param_2[2],param_2[3],local_14);
    }
  }
  for (local_18 = 0; local_18 < (uint)((int)(param_2[5] - param_2[4]) / 0x24);
      local_18 = local_18 + 1) {
    FUN_00562280(this,param_1,(uint *)(local_18 * 0x24 + param_2[4]));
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

// FUN_005623f0 @ 0x005623f0 (SporeApp(V2).c:166885) [frame]
void FUN_005623f0(void *this, int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x18);
  bool bVar1;
#define local_14 GHIDRA_FARR(undefined4, [2], 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
  
  bVar1 = FUN_00526430(param_1);
  if (!bVar1) {
    FUN_004769b0((undefined4 *)((int)this + 0x144),*(void **)((int)this + 0x144),
                 *(void **)((int)this + 0x148));
    FUN_00562280(this,(int *)((int)this + 0x144),param_2);
    FUN_004769b0((undefined4 *)((int)this + 0x15c),*(void **)((int)this + 0x15c),
                 *(void **)((int)this + 0x160));
    local_8 = *(uint **)((int)this + 0x15c);
    local_c = (void *)((int)this + 0x15c);
    FUN_00565380(local_14,(uint *)*param_1,(uint *)param_1[1],*(uint **)((int)this + 0x144),
                 *(uint **)((int)this + 0x148),local_c,local_8);
    FUN_00565df0(param_1,(uint *)((int)this + 0x15c));
  }
  return;
}
#undef local_14
#undef local_c
#undef local_8

// FUN_00562510 @ 0x00562510 (SporeApp(V2).c:166911)
bool FUN_00562510(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  bool bVar2;
  int *local_8;
  
  FUN_0050f740(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
  FUN_0041e4d0(param_2,param_1[1] - *param_1 >> 2);
  piVar1 = (int *)param_1[1];
  for (local_8 = (int *)*param_1; local_8 != piVar1; local_8 = local_8 + 1) {
    FUN_004e19a0(param_2,(undefined4 *)(*local_8 * 0x50 + *(int *)((int)this + 0x14)));
  }
  bVar2 = FUN_00526430(param_2);
  return (bool)('\x01' - bVar2);
}

// FUN_005625a0 @ 0x005625a0 (SporeApp(V2).c:166930) [frame]
void FUN_005625a0(void *this, undefined4 *param_1, int param_2_)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
  bool bVar1;
#define local_14 GHIDRA_FARR(undefined4, [2], 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
  
  FUN_004769b0((undefined4 *)((int)this + 0x144),*(void **)((int)this + 0x144),
               *(void **)((int)this + 0x148));
  local_8 = *(uint **)((int)this + 0x144);
  local_c = (void *)((int)this + 0x144);
  FUN_00565410(local_14,(uint *)*param_1,(uint *)param_1[1],*(uint **)((int)this + 100),
               *(uint **)((int)this + 0x68),local_c,local_8);
  if ((param_2 == '\0') && (bVar1 = FUN_00526430((int *)((int)this + 0x144)), bVar1)) {
    return;
  }
  FUN_00565df0(param_1,(uint *)((int)this + 0x144));
  return;
}
#undef local_14
#undef local_c
#undef local_8

// FUN_00562680 @ 0x00562680 (SporeApp(V2).c:166953) [frame]
void FUN_00562680(void *this, undefined4 *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x30);
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FARR(uint, [5], 0x18)
  
  local_2c = param_2;
  local_28 = *param_1;
  local_24 = param_1[1];
  local_20 = param_1[2];
  local_1c = param_1[3];
  eastl_ConstraintVector_ConstraintVector(local_18,param_1 + 4);
  FUN_00564d80((void *)((int)this + 600),&local_2c);
  FUN_004e1780(local_18);
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18

// FUN_00562710 @ 0x00562710 (SporeApp(V2).c:166976)
void FUN_00562710(void *this, int param_1)
{
  int *local_14;
  
  for (local_14 = *(int **)((int)this + 600);
      (local_14 != *(int **)((int)this + 0x25c) && (*local_14 != param_1)); local_14 = local_14 + 10
      ) {
  }
  if (local_14 != *(int **)((int)this + 0x25c)) {
    FUN_00564df0((void *)((int)this + 600),local_14);
  }
  return;
}

// FUN_00562790 @ 0x00562790 (SporeApp(V2).c:166993) [frame]
void FUN_00562790(void *this, int param_1)
{
  GHIDRA_FRAME(0x38);
#define local_38 GHIDRA_FARR(undefined4, [2], 0x38)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_28 GHIDRA_FARR(uint, [4], 0x28)
#define local_18 GHIDRA_FARR(uint, [5], 0x18)
  
  FUN_00562710(this,0x5dd2a5b);
  FUN_00558960(local_28,0x3cc89b1,0,param_1);
  FUN_00562680(this,local_28,0x5dd2a5b);
  FUN_004769b0((undefined4 *)((int)this + 300),*(void **)((int)this + 300),
               *(void **)((int)this + 0x130));
  FUN_00562280(this,(int *)((int)this + 300),local_28);
  local_2c = *(uint **)((int)this + 0x144);
  local_30 = (void *)((int)this + 0x144);
  FUN_00565410(local_38,*(uint **)((int)this + 100),*(uint **)((int)this + 0x68),
               *(uint **)((int)this + 300),*(uint **)((int)this + 0x130),local_30,local_2c);
  FUN_00568d10((void *)((int)this + 100),*(void **)((int)this + 0x144),*(int *)((int)this + 0x148));
  FUN_004e1780(local_18);
  return;
}
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_18

// FUN_005628b0 @ 0x005628b0 (SporeApp(V2).c:167019)
void FUN_005628b0(void *param_1)
{
  FUN_00562710(param_1,0x5dd2a5b);
  return;
}
