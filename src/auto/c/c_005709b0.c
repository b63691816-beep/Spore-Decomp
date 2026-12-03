/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005709b0 @ 0x005709b0 (SporeApp(V2).c:175330) [frame]
float10 FUN_005709b0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x68);
  float10 fVar1;
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(uint, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
  
  if (*(char *)(param_1 + 0x50) == '\0') {
    switch(*(undefined4 *)(param_1 + 0x54)) {
    case 0: ;
      fVar1 = FUN_005704c0(param_2,param_3);
      break;
    case 1: ;
      fVar1 = FUN_00570c40(param_1,param_2,param_3);
      break;
    case 2: ;
      fVar1 = FUN_00570e50(param_2,param_3);
      break;
    case 3: ;
      fVar1 = FUN_00571100(param_2,param_3);
      break;
    default: ;
switchD_005709ef_default: ;
      fVar1 = (float10)4.2949673e+09;
    }
  }
  else {
    FUN_00571640(&local_20);
    FUN_00571640(&local_3c);
    FUN_00571720(&local_20,param_2);
    FUN_00571720(&local_3c,param_3);
    FUN_00571530(&local_20,(undefined4 *)(param_1 + 0x38));
    FUN_00571530(&local_3c,(undefined4 *)(param_1 + 0x38));
    switch(*(undefined4 *)(param_1 + 0x54)) {
    case 0: ;
      fVar1 = FUN_005704c0(&local_20,&local_3c);
      for (local_58 = local_3c; local_58 < local_38; local_58 = local_58 + 0xc) {
      }
      FUN_005719a0((int *)&local_3c);
      for (local_5c = local_20; local_5c < local_1c; local_5c = local_5c + 0xc) {
      }
      FUN_005719a0((int *)&local_20);
      fVar1 = (float10)(float)fVar1;
      break;
    case 1: ;
      fVar1 = FUN_00570c40(param_1,&local_20,&local_3c);
      for (local_60 = local_3c; local_60 < local_38; local_60 = local_60 + 0xc) {
      }
      FUN_005719a0((int *)&local_3c);
      for (local_64 = local_20; local_64 < local_1c; local_64 = local_64 + 0xc) {
      }
      FUN_005719a0((int *)&local_20);
      fVar1 = (float10)(float)fVar1;
      break;
    case 2: ;
      fVar1 = FUN_00570e50(&local_20,&local_3c);
      FUN_00564470(&local_3c);
      FUN_00564470(&local_20);
      fVar1 = (float10)(float)fVar1;
      break;
    case 3: ;
      fVar1 = FUN_00571100(&local_20,&local_3c);
      FUN_00564470(&local_3c);
      FUN_00564470(&local_20);
      fVar1 = (float10)(float)fVar1;
      break;
    default: ;
      FUN_00564470(&local_3c);
      FUN_00564470(&local_20);
      goto switchD_005709ef_default;
    }
  }
  return fVar1;
}
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_3c
#undef local_38
#undef local_20
#undef local_1c

// FUN_00570c40 @ 0x00570c40 (SporeApp(V2).c:175413) [frame]
float10 FUN_00570c40(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x50);
  bool bVar1;
  uint uVar2;
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(uint *, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
  
  local_8 = (void *)FUN_005716c0(param_2);
  local_20 = (void *)FUN_005716c0(param_3);
  local_c = (void *)FUN_005716e0((int)param_2);
  local_14 = (void *)FUN_005716e0((int)param_3);
  local_18 = 0.0;
  local_10 = (uint *)FUN_005716c0((undefined4 *)(param_1 + 0x1c));
  local_1c = (uint *)FUN_005716e0(param_1 + 0x1c);
  for (; local_10 != local_1c; local_10 = local_10 + 3) {
    local_24 = local_10;
    local_28 = 0.0;
    local_2c = 0;
    if ((local_8 != local_c) && (bVar1 = FUN_005715d0(local_8,local_10), bVar1)) {
      local_8 = (void *)((int)local_8 + 0xc);
    }
    if ((local_20 != local_14) && (bVar1 = FUN_005715d0(local_20,local_24), bVar1)) {
      local_20 = (void *)((int)local_20 + 0xc);
    }
    FUN_00555980(&DAT_015e4a1c,&local_34,local_24);
    if (local_34 == local_30) {
      local_50 = DAT_015e4a20;
    }
    else {
      local_50 = local_34;
    }
    if (local_50 != DAT_015e4a20) {
      if ((local_8 == local_c) ||
         (uVar2 = FUN_00571610(local_8,(int *)local_24), (uVar2 & 0xff) == 0)) {
        if ((local_20 != local_14) &&
           (uVar2 = FUN_00571610(local_20,(int *)local_24), (uVar2 & 0xff) != 0)) {
          local_18 = *(float *)((int)local_20 + 8) * (float)local_24[2] + local_18;
        }
      }
      else {
        local_28 = *(float *)((int)local_8 + 8);
        if ((local_20 == local_14) ||
           (uVar2 = FUN_00571610(local_20,(int *)local_24), (uVar2 & 0xff) == 0)) {
          local_18 = local_28 * (float)local_24[2] + local_18;
        }
        else {
          local_18 = ABS(local_28 - *(float *)((int)local_20 + 8)) * (float)local_24[2] + local_18;
        }
      }
    }
  }
  return (float10)local_18;
}
#undef local_50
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

// FUN_00570e50 @ 0x00570e50 (SporeApp(V2).c:175481) [frame]
float10 FUN_00570e50(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x98);
  bool bVar1;
  uint uVar2;
  float10 fVar3;
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_2d GHIDRA_FVAR(undefined1, 0x2d)
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(uint *, 0x1c)
#define local_18 GHIDRA_FVAR(uint *, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
  
  local_8 = (uint *)FUN_005716c0(param_1);
  local_1c = (uint *)FUN_005716c0(param_2);
  local_c = (uint *)FUN_005716e0((int)param_1);
  local_18 = (uint *)FUN_005716e0((int)param_2);
  local_14 = 0.0;
  local_20 = 0.0;
  local_10 = 0.0;
  while ((local_8 != local_c && (local_1c != local_18))) {
    while (((local_8 != local_c && (local_1c != local_18)) &&
           (bVar1 = FUN_005715d0(local_8,local_1c), bVar1))) {
      local_24 = local_8;
      FUN_00555980(&DAT_015e4a1c,&local_38,local_8);
      if (local_38 == local_34) {
        local_48 = DAT_015e4a20;
        local_4c = DAT_015e4a20;
      }
      else {
        local_4c = local_38;
      }
      local_50 = DAT_015e4a20;
      if (local_4c != DAT_015e4a20) {
        local_14 = local_14 + 1.0;
      }
      local_8 = local_8 + 3;
    }
    while (((local_8 != local_c && (local_1c != local_18)) &&
           (bVar1 = FUN_005715d0(local_1c,local_8), bVar1))) {
      local_28 = local_1c;
      FUN_00555980(&DAT_015e4a1c,&local_58,local_1c);
      if (local_58 == local_54) {
        local_68 = DAT_015e4a20;
        local_6c = DAT_015e4a20;
      }
      else {
        local_6c = local_58;
      }
      local_70 = DAT_015e4a20;
      if (local_6c != DAT_015e4a20) {
        local_20 = local_20 + 1.0;
      }
      local_1c = local_1c + 3;
    }
    while (((uVar2 = FUN_00571610(local_8,(int *)local_1c), (uVar2 & 0xff) != 0 &&
            (local_8 != local_c)) && (local_1c != local_18))) {
      local_2c = local_8;
      FUN_00555980(&DAT_015e4a1c,&local_78,local_8);
      if (local_78 == local_74) {
        local_94 = DAT_015e4a20;
      }
      else {
        local_94 = local_78;
      }
      if (local_94 != DAT_015e4a20) {
        local_10 = local_10 + 1.0;
        local_14 = local_14 + 1.0;
        local_20 = local_20 + 1.0;
      }
      local_8 = local_8 + 3;
      local_1c = local_1c + 3;
    }
  }
  local_2d = 0;
  fVar3 = FUN_005704c0(param_1,param_2);
  return (((float10)local_14 + (float10)local_20) * fVar3) / ((float10)2.0 * (float10)local_10);
}
#undef local_94
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_38
#undef local_34
#undef local_2d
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

// FUN_00571100 @ 0x00571100 (SporeApp(V2).c:175580) [ci_lift, frame]
float10 FUN_00571100_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0xb0);
  bool bVar1;
  uint uVar2;
  float10 fVar3;
#define local_b0 GHIDRA_FVAR(int, 0xb0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(int, 0x8c)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(int, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int, 0x60)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(uint *, 0x38)
#define local_34 GHIDRA_FVAR(uint *, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(uint *, 0x2c)
#define local_28 GHIDRA_FVAR(uint *, 0x28)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(uint *, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
  
  local_8 = (uint *)FUN_005716c0(param_1);
  local_1c = (uint *)FUN_005716c0(param_2);
  local_c = (uint *)FUN_005716e0((int)param_1);
  local_10 = (uint *)FUN_005716e0((int)param_2);
  local_14 = 0.0;
  local_18 = 0.0;
  local_20 = 0.0;
  while ((local_8 != local_c && (local_1c != local_10))) {
    while (((local_8 != local_c && (local_1c != local_10)) &&
           (bVar1 = FUN_005715d0(local_8,local_1c), bVar1))) {
      local_24 = local_8;
      FUN_00555980(&DAT_015e4a1c,&local_40,local_8);
      if (local_40 == local_3c) {
        local_44 = DAT_015e4a20;
        local_48 = DAT_015e4a20;
      }
      else {
        local_48 = local_40;
      }
      local_4c = DAT_015e4a20;
      if (local_48 != DAT_015e4a20) {
        local_18 = (float)local_24[2] * (float)local_24[2] + local_18;
      }
      local_8 = local_8 + 3;
    }
    while (((local_8 != local_c && (local_1c != local_10)) &&
           (bVar1 = FUN_005715d0(local_1c,local_8), bVar1))) {
      local_28 = local_1c;
      FUN_00555980(&DAT_015e4a1c,&local_54,local_1c);
      if (local_54 == local_50) {
        local_58 = DAT_015e4a20;
        local_5c = DAT_015e4a20;
      }
      else {
        local_5c = local_54;
      }
      local_60 = DAT_015e4a20;
      if (local_5c != DAT_015e4a20) {
        local_20 = (float)local_28[2] * (float)local_28[2] + local_20;
      }
      local_1c = local_1c + 3;
    }
    while (((uVar2 = FUN_00571610(local_8,(int *)local_1c), (uVar2 & 0xff) != 0 &&
            (local_8 != local_c)) && (local_1c != local_10))) {
      local_2c = local_8;
      local_30 = (float)local_1c[2];
      FUN_00555980(&DAT_015e4a1c,&local_68,local_8);
      if (local_68 == local_64) {
        local_6c = DAT_015e4a20;
        local_70 = DAT_015e4a20;
      }
      else {
        local_70 = local_68;
      }
      local_74 = DAT_015e4a20;
      if (local_70 != DAT_015e4a20) {
        local_14 = (float)local_2c[2] * local_30 + local_14;
        local_18 = (float)local_2c[2] * (float)local_2c[2] + local_18;
        local_20 = local_30 * local_30 + local_20;
      }
      local_8 = local_8 + 3;
      local_1c = local_1c + 3;
    }
  }
  while ((local_8 != local_c && (local_1c == local_10))) {
    local_34 = local_8;
    FUN_00555980(&DAT_015e4a1c,&local_7c,local_8);
    if (local_7c == local_78) {
      local_8c = DAT_015e4a20;
      local_90 = DAT_015e4a20;
    }
    else {
      local_90 = local_7c;
    }
    local_94 = DAT_015e4a20;
    if (local_90 != DAT_015e4a20) {
      local_18 = (float)local_34[2] * (float)local_34[2] + local_18;
    }
    local_8 = local_8 + 3;
  }
  for (; (local_8 == local_c && (local_1c != local_10)); local_1c = local_1c + 3) {
    local_38 = local_1c;
    FUN_00555980(&DAT_015e4a1c,&local_9c,local_1c);
    if (local_9c == local_98) {
      local_b0 = DAT_015e4a20;
    }
    else {
      local_b0 = local_9c;
    }
    if (local_b0 != DAT_015e4a20) {
      local_20 = (float)local_38[2] * (float)local_38[2] + local_20;
    }
  }
  ghidra_CIsqrt();
  ghidra_CIsqrt();
  fVar3 = (float10)ghidra_CIacos();
  return (float10)(float)fVar3;
}
#undef local_b0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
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

// FUN_00571530 @ 0x00571530 (SporeApp(V2).c:175724)
uint FUN_00571530(undefined4 *param_1, undefined4 *param_2)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *local_14;
  uint *local_10;
  
  local_14 = (uint *)*param_2;
  puVar1 = (uint *)param_2[1];
  local_10 = (uint *)*param_1;
  puVar2 = (uint *)param_1[1];
  while( true ) {
    if (local_10 == puVar2) {
      return CONCAT31((int3)((uint)local_10 >> 8),1);
    }
    for (; (local_14 != puVar1 && (*local_14 < *local_10)); local_14 = local_14 + 2) {
    }
    puVar3 = local_14;
    if ((local_14 == puVar1) || (puVar3 = (uint *)*local_14, puVar3 != (uint *)*local_10)) break;
    local_10[2] = (uint)((float)local_10[2] * (float)local_14[1]);
    local_10 = local_10 + 3;
  }
  return (uint)puVar3 & 0xffffff00;
}

// FUN_005715d0 @ 0x005715d0 (SporeApp(V2).c:175753)
bool FUN_005715d0(void *this, uint *param_1)
{
  bool bVar1;
  
  if (*(uint *)this < *param_1) {
    bVar1 = true;
  }
  else if (*(uint *)this == *param_1) {
    bVar1 = *(uint *)((int)this + 4) < param_1[1];
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}

// FUN_00571610 @ 0x00571610 (SporeApp(V2).c:175772)
uint FUN_00571610(void *this, int *param_1)
{
  uint uVar1;
  
  if (*(int *)this == *param_1) {
    uVar1 = (uint)(*(int *)((int)this + 4) == param_1[1]);
  }
  else {
    uVar1 = (uint)this & 0xffffff00;
  }
  return uVar1;
}

// FUN_00571640 @ 0x00571640 (SporeApp(V2).c:175788)
undefined4 * FUN_00571640(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  return param_1;
}

// FUN_00571680 @ 0x00571680 (SporeApp(V2).c:175800)
void FUN_00571680(undefined4 *param_1)
{
  FUN_0050f740(param_1,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  param_1[6] = 0;
  return;
}

// FUN_005716c0 @ 0x005716c0 (SporeApp(V2).c:175810)
undefined4 FUN_005716c0(undefined4 *param_1)
{
  return *param_1;
}

// FUN_005716e0 @ 0x005716e0 (SporeApp(V2).c:175818)
undefined4 FUN_005716e0(int param_1)
{
  return *(undefined4 *)(param_1 + 4);
}

// FUN_00571700 @ 0x00571700 (SporeApp(V2).c:175826) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00571700_ghidra(int *param_1)
{
  return (undefined4)FUN_00526430(param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00571720 @ 0x00571720 (SporeApp(V2).c:175835) [frame]
void FUN_00571720(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x58);
#define local_58 GHIDRA_FVAR(uint *, 0x58)
#define local_2c GHIDRA_FARR(int, [2], 0x2c)
#define local_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(uint *, 0x20)
  
  FUN_0050f740(this,*(undefined4 **)this,*(undefined4 **)((int)this + 4));
  local_20 = (uint *)param_1[1];
  local_58 = (uint *)*param_1;
  local_24 = local_58;
  for (; local_58 != local_20; local_58 = local_58 + 3) {
    FUN_00571840(this,local_2c,local_58);
  }
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  return;
}
#undef local_58
#undef local_2c
#undef local_24
#undef local_20

// FUN_00571790 @ 0x00571790 (SporeApp(V2).c:175856) [frame]
float10 FUN_00571790(void *param_1, uint *param_2, double param_3_)
{
  GHIDRA_FRAME(0x20);
  float param_3 = (float)param_3_;
  float *pfVar1;
  float10 fVar2;
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(char, 0xc)
  
  if (ABS(param_3) <= 1.5258789e-05) {
    fVar2 = (float10)0;
  }
  else {
    local_1c = *param_2;
    local_18 = param_2[1];
    local_14 = param_3;
    FUN_00571840(param_1,&local_10,&local_1c);
    pfVar1 = (float *)(local_10 + 8);
    if (local_c == '\0') {
      *pfVar1 = *pfVar1 + param_3;
    }
    *(float *)((int)param_1 + 0x18) = *(float *)((int)param_1 + 0x18) + param_3;
    fVar2 = (float10)*pfVar1;
  }
  return fVar2;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00571840 @ 0x00571840 (SporeApp(V2).c:175887)
int * FUN_00571840(void *this, int *param_1, uint *param_2)
{
  bool bVar1;
  uint *puVar2;
  int iVar3;
  
  puVar2 = (uint *)FUN_00571c40(*(int *)this,*(int *)((int)this + 4),param_2);
  if ((puVar2 != *(uint **)((int)this + 4)) && (bVar1 = FUN_005715d0(param_2,puVar2), !bVar1)) {
    *param_1 = (int)puVar2;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  iVar3 = FUN_005718f0(this,puVar2,param_2);
  *param_1 = iVar3;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_005718f0 @ 0x005718f0 (SporeApp(V2).c:175908)
int FUN_005718f0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)this;
  if ((param_1 == *(undefined4 **)((int)this + 4)) &&
     (*(int *)((int)this + 4) != *(int *)((int)this + 8))) {
    puVar2 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      puVar2[2] = param_2[2];
    }
  }
  else {
    FUN_005719f0(this,param_1,param_2);
  }
  return (((int)param_1 - iVar1) / 0xc) * 0xc + *(int *)this;
}

// FUN_005719a0 @ 0x005719a0 (SporeApp(V2).c:175933)
void FUN_005719a0(int *param_1)
{
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  return;
}

// FUN_005719f0 @ 0x005719f0 (SporeApp(V2).c:175944)
void FUN_005719f0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_90;
  int local_8c;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_8c = (*(int *)((int)this + 4) - *(int *)this) / 0xc;
    if (local_8c == 0) {
      local_8c = 1;
    }
    else {
      local_8c = local_8c << 1;
    }
    if (local_8c == 0) {
      local_90 = (undefined4 *)0x0;
    }
    else {
      local_90 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_8c * 0xc,4,0);
    }
    puVar2 = FUN_0050f8b0(*(undefined4 **)this,param_1,local_90);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      puVar2[2] = param_2[2];
    }
    puVar2 = FUN_0050f8b0(param_1,*(undefined4 **)((int)this + 4),puVar2 + 3);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(undefined4 **)this = local_90;
    *(undefined4 **)((int)this + 4) = puVar2;
    *(undefined4 **)((int)this + 8) = local_90 + local_8c * 3;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 3;
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    if (puVar2 != (undefined4 *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      *puVar2 = *(undefined4 *)(iVar1 + -0xc);
      puVar2[1] = *(undefined4 *)(iVar1 + -8);
      puVar2[2] = *(undefined4 *)(iVar1 + -4);
    }
    local_2c = *(undefined4 **)((int)this + 4);
    local_28 = (undefined4 *)(*(int *)((int)this + 4) + -0xc);
    while (local_28 != param_1) {
      local_2c[-3] = local_28[-3];
      local_2c[-2] = local_28[-2];
      local_2c[-1] = local_28[-1];
      local_2c = local_2c + -3;
      local_28 = local_28 + -3;
    }
    *param_1 = *local_8;
    param_1[1] = local_8[1];
    param_1[2] = local_8[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
  }
  return;
}

// FUN_00571c40 @ 0x00571c40 (SporeApp(V2).c:176014)
int FUN_00571c40(int param_1, int param_2, uint *param_3)
{
  bool bVar1;
  int iVar2;
  void *this;
  int local_8;
  
  iVar2 = (param_2 - param_1) / 0xc;
  while (local_8 = iVar2, 0 < local_8) {
    iVar2 = local_8 >> 1;
    this = (void *)(iVar2 * 0xc + param_1);
    bVar1 = FUN_005715d0(this,param_3);
    if (bVar1) {
      param_1 = (int)this + 0xc;
      iVar2 = local_8 - (iVar2 + 1);
    }
  }
  return param_1;
}

// FUN_00571cc0 @ 0x00571cc0
/* GHIDRA-STUB: body failed to compile as C: cast specifies array type @@ auVar3 = (undefined1  [10])fscale((float10)1 + fVar2,fVar1); */
float10 FUN_00571cc0_ghidra(double param_1_)
{
  ghidra_unimplemented("FUN_00571cc0_ghidra");
  return (float10)0;
}
#if 0
  float10 fVar1;
  float10 fVar2;
  undefined1 auVar3 [10];
  
  fVar1 = ROUND((float10)1.4426950408889634 * (float10)param_1);
  fVar2 = (float10)f2xm1((float10)1.4426950408889634 * (float10)param_1 - fVar1);
  auVar3 = (undefined1  [10])fscale((float10)1 + fVar2,fVar1);
  return auVar3;
#endif

// FUN_00571ce0 @ 0x00571ce0 (SporeApp(V2).c:176052)
float10 FUN_00571ce0(double param_1_)
{
  float param_1 = (float)param_1_;
  return ABS((float10)param_1);
}

// FUN_00571cf0 @ 0x00571cf0 (SporeApp(V2).c:176060) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00571cf0_ghidra(byte *param_1)
{
  return (undefined4)EA_Hash_FNV1_String8(param_1,0x811c9dc5,1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00571d10 @ 0x00571d10 (SporeApp(V2).c:176069)
void FUN_00571d10(int param_1)
{
  FUN_00f47380(param_1);
  return;
}

// FUN_00571d20 @ 0x00571d20 (SporeApp(V2).c:176078)
void FUN_00571d20(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((int)this + 0x14);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  *(ushort *)this = *(ushort *)this | 2;
  *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
  return;
}

// FUN_00571d40 @ 0x00571d40 (SporeApp(V2).c:176097) [ci_lift, unknown_ret]
undefined4 FUN_00571d40_ghidra(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *(undefined4 *)((int)this + 4) = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[1];
  uVar1 = param_1[2];
  *(ushort *)this = *(ushort *)this | 4;
  *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
  *(undefined4 *)((int)this + 0xc) = uVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// sym_4cBoundingBox @ 0x00571d60 (SporeApp(V2).c:176113)
void sym_4cBoundingBox(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  return;
}

// FUN_00571d90 @ 0x00571d90 (SporeApp(V2).c:176127) [vcall_this]
void FUN_00571d90(undefined4 *param_1)
{
  (**(code **)(*(int *)*param_1 + 0x16c))((void *)(*param_1), param_1,0);
  return;
}

// FUN_00571db0 @ 0x00571db0 (SporeApp(V2).c:176136) [vcall_this]
undefined1 FUN_00571db0(int *param_1, undefined4 param_2, int param_3, uint param_4, undefined4 param_5)
{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined1 local_1;
  
  uVar3 = 0;
  local_1 = 1;
  uVar2 = 1;
  if (param_4 != 0) {
    do {
      cVar1 = (**(code **)(*param_1 + 0x2c))((void *)(param_1), param_2,*(undefined4 *)(param_3 + uVar3 * 4),param_5);
      if (cVar1 == '\0') {
        local_1 = 0;
      }
      uVar3 = uVar3 + 1;
      uVar2 = local_1;
    } while (uVar3 < param_4);
  }
  return uVar2;
}

// FUN_00571e00 @ 0x00571e00 (SporeApp(V2).c:176163)
int FUN_00571e00(short *param_1)
{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  return (int)psVar2 - (int)param_1 >> 1;
}

// FUN_00571e20 @ 0x00571e20 (SporeApp(V2).c:176180)
undefined4 * FUN_00571e20(undefined4 *param_1, int param_2, uint param_3_)
{
  undefined2 param_3 = (undefined2)param_3_;
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  
  puVar1 = (undefined4 *)((int)param_1 + param_2 * 2);
  if (param_1 < puVar1) {
    uVar2 = ((uint)((int)puVar1 + (-1 - (int)param_1)) >> 1) + 1;
    for (uVar3 = uVar2 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
      *param_1 = CONCAT22(param_3,param_3);
      param_1 = param_1 + 1;
    }
    for (uVar2 = (uint)((uVar2 & 1) != 0); uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined2 *)param_1 = param_3;
      param_1 = (undefined4 *)((int)param_1 + 2);
    }
  }
  return puVar1;
}

// FUN_00571e60 @ 0x00571e60 (SporeApp(V2).c:176204) [frame]
LARGE_INTEGER FUN_00571e60(void)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  QueryPerformanceCounter(&local_8);
  return local_8;
}
#undef local_8

// FUN_00571e80 @ 0x00571e80 (SporeApp(V2).c:176215) [ci_lift, frame, unknown_ret]
undefined4 FUN_00571e80_ghidra(DWORD *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined8 uVar1;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  if (param_1[4] == 1) {
    uVar1 = rdtsc();
    *param_1 = (DWORD)uVar1;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[1] = (DWORD)((ulonglong)uVar1 >> 0x20);
    return GHIDRA_UNKNOWN_RET;
  }
  QueryPerformanceCounter(&local_8);
  *param_1 = local_8.s.LowPart;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = local_8.s.HighPart;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8

// FUN_00571ed0 @ 0x00571ed0 (SporeApp(V2).c:176239)
void FUN_00571ed0(uint param_1)
{
  FUN_00a68fb0(&DAT_01601760,param_1);
  return;
}

// FUN_00571ee0 @ 0x00571ee0 (SporeApp(V2).c:176248)
void FUN_00571ee0(void *param_1)
{
  if ((*(byte *)((int)param_1 + 0x10) & 4) != 0) {
    FUN_0093db80(param_1,'\0');
  }
  return;
}

// FUN_00571ef0 @ 0x00571ef0 (SporeApp(V2).c:176259)
uint FUN_00571ef0(int param_1)
{
  if ((*(byte *)(param_1 + 0x10) & 0x30) != 0) {
    return *(uint *)(param_1 + 8);
  }
  return (uint)(*(short *)(param_1 + 0x12) != 0);
}

// FUN_00571f10 @ 0x00571f10 (SporeApp(V2).c:176270) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00571f10_ghidra(int *param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  param_2 = param_2 != '\0';
  return (undefined4)FUN_0093a9a0(param_1,&param_2,1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00571f40 @ 0x00571f40 (SporeApp(V2).c:176280) [vcall_this]
int * FUN_00571f40(int *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = param_1;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_1 = (int *)*param_2;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
  return piVar1;
}

// FUN_00571f80 @ 0x00571f80 (SporeApp(V2).c:176296) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_00571f80_ghidra(void)
{
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  undefined4 uVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    uVar3 = 0x3475365;
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3475365);
    uVar2 = 0x3475381;
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475381,unaff_retaddr);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,unaff_ESI);
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x3475391,uVar3);
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x3475395,unaff_retaddr);
    (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x3475398,uVar2);
                    // WARNING: Could not recover jumptable at 0x0057200e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00572020 @ 0x00572020 (SporeApp(V2).c:176325) [ci_lift, regvars, vcall_this]
void FUN_00572020_ghidra(void)
{
  int *piVar1;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x347536b);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,unaff_retaddr);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x34753a0,unaff_ESI);
                    // WARNING: Could not recover jumptable at 0x00572068. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00572070 @ 0x00572070 (SporeApp(V2).c:176347) [ci_lift, regvars, vcall_this]
void FUN_00572070_ghidra(undefined4 param_1, undefined4 param_2, char *param_3)
{
  char cVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 unaff_ESI;
  undefined4 unaff_retaddr;
  
  piVar2 = (int *)EA_Audio_GetSystemAT();
  if ((piVar2 != (int *)0x0) && (param_3 != (char *)0x0)) {
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x347537a);
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,unaff_retaddr);
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,unaff_ESI);
    pcVar3 = param_3;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    (**(code **)(*piVar2 + 0x4c))((void *)(piVar2), 0x34753b0,param_3,pcVar3 + (1 - (int)(param_3 + 1)));
                    // WARNING: Could not recover jumptable at 0x005720e3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
    return;
  }
  return;
}

// FUN_005720f0 @ 0x005720f0 (SporeApp(V2).c:176377)
#undef DAT_016f923c
#undef DAT_016fa38c
#define DAT_016f923c (*(undefined4 *)GIMG(0x16f923c))
#define DAT_016fa38c (*(undefined4 *)GIMG(0x16fa38c))
void FUN_005720f0(int param_1)
{
  DAT_016fa38c = DAT_016fa38c | 0x10000;
  DAT_016f923c = (uint)(param_1 == 0) * 4 + 4;
  return;
}
#undef DAT_016f923c
#undef DAT_016fa38c
#define DAT_016f923c (*(int *)GIMG(0x16f923c))
#define DAT_016fa38c (*(uint *)GIMG(0x16fa38c))

// SaveTypeToGroup_d41eb0 @ 0x00572110 (SporeApp(V2).c:176387)
undefined4 SaveTypeToGroup_d41eb0(uint param_1)
{
  if (param_1 < 0x3d97a8e5) {
    if (param_1 == 0x3d97a8e4) {
      return DAT_0150ce74;
    }
    if (param_1 == 0x2399be55) {
      return DAT_0150ce7c;
    }
    if (param_1 == 0x24682294) {
      return DAT_0150ce80;
    }
  }
  else {
    if (param_1 == 0x438f6347) {
      return DAT_0150ce88;
    }
    if (param_1 == 0x476a98c7) {
      return DAT_0150ce84;
    }
  }
  return DAT_0150ce78;
}

// FUN_00572160 @ 0x00572160 (SporeApp(V2).c:176414) [ci_lift, unknown_ret]
#undef DAT_015dac10
#define DAT_015dac10 (*(uint *)GIMG(0x15dac10))
undefined4 FUN_00572160_ghidra(undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = DAT_015dac14;
  *param_1 = DAT_015dac10;
  uVar2 = DAT_015dac18;
  param_1[1] = uVar1;
  uVar1 = DAT_015dac1c;
  param_1[2] = uVar2;
  param_1[3] = uVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015dac10
#define DAT_015dac10 (*(undefined4 *)GIMG(0x15dac10))

// FUN_00572190 @ 0x00572190 (SporeApp(V2).c:176432) [ci_lift, unknown_ret]
undefined4 FUN_00572190_ghidra(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = *(undefined4 *)((int)this + 0x48);
  param_1[1] = *(undefined4 *)((int)this + 0x4c);
  uVar1 = *(undefined4 *)((int)this + 0x54);
  param_1[2] = *(undefined4 *)((int)this + 0x50);
  param_1[3] = uVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005721b0 @ 0x005721b0 (SporeApp(V2).c:176447) [ci_lift, unknown_ret]
undefined4 FUN_005721b0_ghidra(void)
{
  uint uVar1;
  int iVar2;
  void *this;
  
  uVar1 = FUN_004f3b40();
  if (uVar1 != 0x1c) {
    iVar2 = FUN_004f3c40(uVar1);
    this = (void *)FUN_0067cac0();
    FUN_0067c830(this,iVar2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00572220 @ 0x00572220 (SporeApp(V2).c:176465)
void FUN_00572220(void *param_1)
{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  
  if (param_1 != (void *)0x0) {
    uVar3 = 0;
    iVar1 = FUN_004accf0((int)param_1);
    if (0 < iVar1) {
      do {
        pvVar2 = (void *)FUN_004accb0(param_1,uVar3);
        FUN_00436060(pvVar2);
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < iVar1);
    }
  }
  return;
}

// FUN_00572260 @ 0x00572260 (SporeApp(V2).c:176488) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00572260_ghidra(int param_1)
{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar1 = FUN_00401040();
  if (*(char *)(iVar1 + 0x1c) != '\0') {
    pvVar2 = (void *)FUN_00401040();
    return (undefined4)FUN_0064ab20(pvVar2);
  }
  iVar1 = FUN_00401030();
  uVar3 = FUN_00644df0(iVar1);
  if ((char)uVar3 == '\0') {
    piVar4 = (int *)WindowManager();
    iVar1 = (**(code **)(*piVar4 + 0x84))((void *)(piVar4));
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0x31c);
      if (iVar1 == 0) {
        iVar1 = *(int *)(param_1 + 0x214);
      }
      else if (iVar1 == 1) {
        iVar1 = *(int *)(param_1 + 0x21c);
      }
      else {
        if (iVar1 != 2) {
          return GHIDRA_UNKNOWN_RET;
        }
        iVar1 = *(int *)(param_1 + 0x218);
      }
      if (iVar1 != 0) {
        FUN_0064aba0(iVar1);
      }
    }
    return GHIDRA_UNKNOWN_RET;
  }
  iVar1 = FUN_00401030();
  return (undefined4)FUN_0064b6a0(iVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005722f0 @ 0x005722f0 (SporeApp(V2).c:176534)
void FUN_005722f0(void *this, int param_1)
{
  float fVar1;
  
  *(int *)((int)this + 0x34c) = param_1;
  if (*(char *)((int)this + 0x20e) != '\0') {
    fVar1 = (float)param_1;
    if (param_1 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    FUN_00435f40(0x1d6253c0,0xac23893f,fVar1,0);
  }
  return;
}

// FUN_00572330 @ 0x00572330 (SporeApp(V2).c:176552) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00572330_ghidra(void *this, void *param_1)
{
  char cVar1;
  int *piVar2;
  
  if (param_1 != (void *)0x0) {
    FUN_0043ea40(param_1,0);
    *(undefined1 *)((int)this + 0x385) = 1;
    if (*(int *)((int)this + 0x31c) == 0) {
      WindowManager();
      piVar2 = (int *)WindowManager();
      piVar2 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
      cVar1 = (**(code **)(*piVar2 + 0xfc))((void *)(piVar2), 1);
      if (cVar1 != '\0') {
        *(undefined4 *)((int)this + 0x480) = *(undefined4 *)((int)this + 0x28);
        *(undefined4 *)((int)this + 0x484) = *(undefined4 *)((int)this + 0x2c);
        piVar2 = (int *)FUN_00401060();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), 0x1012,0x3f800000,0x3e4ccccd,1);
        }
        *(undefined1 *)((int)this + 0x4d4) = 1;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005723e0 @ 0x005723e0 (SporeApp(V2).c:176582)
undefined4 FUN_005723e0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x2fc);
}

// FUN_005723f0 @ 0x005723f0 (SporeApp(V2).c:176590)
undefined4 FUN_005723f0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x300);
}

// FUN_00572400 @ 0x00572400 (SporeApp(V2).c:176598) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00572400_ghidra(void)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x6771a60);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00572430 @ 0x00572430 (SporeApp(V2).c:176612) [vcall_this]
void FUN_00572430(undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x73e46f6,param_1,0);
  return;
}

// FUN_00572450 @ 0x00572450 (SporeApp(V2).c:176624)
void FUN_00572450(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  *(undefined4 *)((int)this + 0x270) = *param_1;
  *(undefined4 *)((int)this + 0x274) = param_1[1];
  *(undefined4 *)((int)this + 0x260) = *param_2;
  *(undefined4 *)((int)this + 0x264) = param_2[1];
  *(undefined4 *)((int)this + 0x268) = *param_3;
  *(undefined4 *)((int)this + 0x26c) = param_3[1];
  return;
}

// SP_cAppModeEditorBase_ShowCursor @ 0x005724a0 (SporeApp(V2).c:176638) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005724a0_ghidra(int param_1)
{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x4d4) != '\0') {
    piVar1 = (int *)FUN_00401060();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), 0x1002,0,0,1);
    }
    *(undefined1 *)(param_1 + 0x4d4) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005724e0 @ 0x005724e0 (SporeApp(V2).c:176655) [ci_lift, frame, reloc_const]
void FUN_005724e0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x150d100)),0x1a80d26);
  FUN_00692900(local_a14,param_1);
  return;
}
#undef local_a14

// FUN_00572520 @ 0x00572520 (SporeApp(V2).c:176667) [vcall_this]
undefined4 FUN_00572520(void)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  piVar1 = (int *)WindowManager();
  iVar2 = (**(code **)(*piVar1 + 0x84))((void *)(piVar1));
  uVar3 = 0;
  if (iVar2 != 0) {
    uVar3 = FUN_00401030();
    if (*(char *)(uVar3 + 0x1c) == '\0') {
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_00572580 @ 0x00572580 (SporeApp(V2).c:176688)
int FUN_00572580(void *this, int param_1)
{
  return (int)(void *)((int)this + param_1 * 4);
}

// FUN_00572590 @ 0x00572590 (SporeApp(V2).c:176696)
undefined4 FUN_00572590(undefined4 param_1)
{
  return param_1;
}

// FUN_005725a0 @ 0x005725a0 (SporeApp(V2).c:176704)
void FUN_005725a0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// AtomicRefPtr_AtomicRefPtr @ 0x005725b0 (SporeApp(V2).c:176713)
void AtomicRefPtr_AtomicRefPtr(void *this, int param_1)
{
  *(int *)this = param_1;
  if (param_1 != 0) {
    LOCK();
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    UNLOCK();
  }
  return;
}

// ObjectPtr_ObjectPtr @ 0x005725d0 (SporeApp(V2).c:176727) [vcall_this]
int * ObjectPtr_ObjectPtr(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  *(int **)this = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return this;
}

// FUN_005725f0 @ 0x005725f0 (SporeApp(V2).c:176742)
void FUN_005725f0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_00572600 @ 0x00572600 (SporeApp(V2).c:176751) [ci_lift, unknown_ret]
undefined4 FUN_00572600_ghidra(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00572620 @ 0x00572620 (SporeApp(V2).c:176763) [vcall_this]
int * FUN_00572620(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)this = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  return this;
}

// FUN_00572660 @ 0x00572660 (SporeApp(V2).c:176783) [vcall_this]
undefined4 * FUN_00572660(void *this, undefined4 *param_1)
{
  *(undefined4 **)this = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  return this;
}

// FUN_00572680 @ 0x00572680 (SporeApp(V2).c:176795) [vcall_this]
int * FUN_00572680(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)this;
  if (param_1 != puVar1) {
    if (param_1 != (undefined4 *)0x0) {
      param_1[1] = param_1[1] + 1;
    }
    *(undefined4 **)this = param_1;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  return this;
}

// FUN_005726c0 @ 0x005726c0 (SporeApp(V2).c:176818) [ci_lift, unknown_ret]
undefined4 FUN_005726c0_ghidra(undefined4 *param_1)
{
  if ((undefined2 *)*param_1 != (undefined2 *)param_1[1]) {
    *(undefined2 *)*param_1 = 0;
    param_1[1] = *param_1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005726e0 @ 0x005726e0 (SporeApp(V2).c:176830) [vcall_this]
void FUN_005726e0(void *this, int param_1, undefined4 *param_2)
{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 1 << ((byte)param_1 & 0x1f);
  if (((*(uint *)((int)this + 0x38) & uVar2) != 0) &&
     (piVar1 = *(int **)((int)this + param_1 * 8 + 8), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  *(undefined4 **)((int)this + param_1 * 8 + 8) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)((void *)(param_2));
  }
  *(uint *)((int)this + 0x38) = *(uint *)((int)this + 0x38) | uVar2;
  return;
}

// FUN_00572730 @ 0x00572730 (SporeApp(V2).c:176851) [vcall_this]
undefined4 FUN_00572730(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4c5b3ba);
    return uVar1;
  }
  return 0;
}

// FUN_00572750 @ 0x00572750 (SporeApp(V2).c:176865) [vcall_this]
undefined4 FUN_00572750(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x50a993c);
    return uVar1;
  }
  return 0;
}

// FUN_00572770 @ 0x00572770 (SporeApp(V2).c:176879) [vcall_this]
undefined4 FUN_00572770(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x50a993c);
    return uVar1;
  }
  return 0;
}

// FUN_00572790 @ 0x00572790 (SporeApp(V2).c:176893) [vcall_this]
undefined4 FUN_00572790(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x29da727);
    return uVar1;
  }
  return 0;
}

// FUN_005727b0 @ 0x005727b0 (SporeApp(V2).c:176907)
undefined4 * FUN_005727b0(undefined4 *param_1)
{
  short sVar1;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 10) && (sVar1 != 0x10)) {
    return &DAT_015d1164;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined4 *)*param_1;
  }
  return (undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
}

// FUN_005727e0 @ 0x005727e0 (SporeApp(V2).c:176924)
#undef DAT_015d1168
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
undefined4 * FUN_005727e0(undefined4 *param_1)
{
  short sVar1;
  
  sVar1 = *(short *)((int)param_1 + 0x12);
  if ((sVar1 != 0xd) && (sVar1 != 0x10)) {
    return &DAT_015d1168;
  }
  if ((*(byte *)(param_1 + 4) & 0x30) != 0) {
    return (undefined4 *)*param_1;
  }
  return (undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
}
#undef DAT_015d1168
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))

// CharTypeStringRFindFirstOf @ 0x005728f0 (SporeApp(V2).c:176941)
int CharTypeStringRFindFirstOf(int param_1, int param_2, short *param_3, short *param_4)
{
  short *psVar1;
  
  do {
    if (param_1 == param_2) {
      return param_2;
    }
    if (param_3 != param_4) {
      psVar1 = param_3;
      do {
        if (*(short *)(param_1 + -2) == *psVar1) {
          return param_1;
        }
        psVar1 = psVar1 + 1;
      } while (psVar1 != param_4);
    }
    param_1 = param_1 + -2;
  } while( true );
}

// FUN_00572930 @ 0x00572930 (SporeApp(V2).c:176965)
int FUN_00572930(ushort *param_1, ushort *param_2, int param_3)
{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  
  while( true ) {
    if (param_3 == 0) {
      return 0;
    }
    uVar1 = *param_1;
    if (uVar1 < 0x100) {
      iVar3 = tolower(uVar1 & 0xff);
      uVar1 = (ushort)iVar3;
    }
    uVar2 = *param_2;
    if (uVar2 < 0x100) {
      iVar3 = tolower(uVar2 & 0xff);
      uVar2 = (ushort)iVar3;
    }
    if (uVar1 != uVar2) break;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    param_3 = param_3 + -1;
  }
  return (-(uint)(uVar1 < uVar2) & 0xfffffffe) + 1;
}

// FUN_005729b0 @ 0x005729b0 (SporeApp(V2).c:176996)
void FUN_005729b0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = param_3 + 3;
    puVar2 = param_1 + 3;
    do {
      *puVar1 = *puVar2;
      puVar1[1] = puVar2[1];
      puVar1[2] = puVar2[2];
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_1 = param_1 + 6;
      param_3 = param_3 + 6;
      puVar1 = puVar1 + 6;
      puVar2 = puVar2 + 6;
    } while (param_1 != param_2);
  }
  return;
}

// FUN_00572a10 @ 0x00572a10 (SporeApp(V2).c:177023) [ci_lift, unknown_ret]
undefined4 FUN_00572a10_ghidra(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = FUN_009360d0((int *)&DAT_01601760);
  fVar2 = (float10)param_1;
  fVar1 = fVar1 * ((float10)param_2 - fVar2) + fVar2;
  if ((fVar1 < (float10)param_2) && (fVar2 <= fVar1)) {
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00572a60 @ 0x00572a60 (SporeApp(V2).c:177040) [ci_lift, unknown_ret]
undefined4 FUN_00572a60_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = FUN_009360d0((int *)&DAT_01601760);
  fVar2 = (float10)-param_1;
  fVar1 = fVar1 * ((float10)param_1 - fVar2) + fVar2;
  if ((fVar1 < (float10)param_1) && (fVar2 <= fVar1)) {
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00572ab0 @ 0x00572ab0 (SporeApp(V2).c:177057)
void FUN_00572ab0(undefined4 *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    *param_1 = 0;
    FUN_00571db0(piVar1,param_1[1],param_1[2],param_1[3],param_1[4]);
  }
  return;
}

// FUN_00572ae0 @ 0x00572ae0 (SporeApp(V2).c:177072) [ci_lift, unknown_ret]
undefined4 FUN_00572ae0_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_LAB_014774a8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00572b10 @ 0x00572b10 (SporeApp(V2).c:177092)
int FUN_00572b10(int param_1)
{
  return (*(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c)) / 0x8c;
}

// FUN_00572b30 @ 0x00572b30 (SporeApp(V2).c:177100) [ci_lift, frame]
float10 FUN_00572b30_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int *piVar2;
  int **ppiVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_8 = param_1[1] - *param_1 >> 2;
  local_14 = 0;
  local_10 = 0;
  param_1 = (int *)*param_1;
  if (0 < local_8) {
    do {
      iVar7 = 0;
      iVar1 = (*(int *)(*param_1 + 0x20) - *(int *)(*param_1 + 0x1c)) / 0x8c;
      iVar8 = 0;
      iVar6 = 0;
      iVar5 = 0;
      local_c = 0;
      if (1 < iVar1) {
        piVar2 = *(int **)(*param_1 + 0x1c);
        iVar4 = (iVar1 - 2U >> 1) + 1;
        local_c = iVar4 * 2;
        do {
          iVar7 = iVar7 + piVar2[4];
          iVar8 = iVar8 + *piVar2;
          iVar5 = iVar5 + piVar2[0x27];
          iVar6 = iVar6 + piVar2[0x23];
          piVar2 = piVar2 + 0x46;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      if (local_c < iVar1) {
        local_14 = local_14 + *(int *)(local_c * 0x8c + 0x10 + *(int *)(*param_1 + 0x1c));
        local_10 = local_10 + *(int *)(local_c * 0x8c + *(int *)(*param_1 + 0x1c));
      }
      param_1 = param_1 + 1;
      local_10 = local_10 + iVar6 + iVar8;
      local_14 = local_14 + iVar5 + iVar7;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  local_4 = (int *)ghidra_f2p(((float)local_14 * 0.001));
  ppiVar3 = &param_1;
  if ((float)local_10 * 0.0002 <= (float)local_14 * 0.001) {
    ppiVar3 = &local_4;
  }
  return (float10)ghidra_p2f((void *)(*ppiVar3));
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00572c50 @ 0x00572c50 (SporeApp(V2).c:177162) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00572c50_ghidra(ushort *param_1)
{
  return (undefined4)EA_Hash_FNV1_String16(param_1,0x811c9dc5,1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00572c90 @ 0x00572c90 (SporeApp(V2).c:177171)
int FUN_00572c90(int *param_1)
{
  return param_1[1] - *param_1 >> 2;
}

// FUN_00572cf0 @ 0x00572cf0 (SporeApp(V2).c:177179) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015e5024
#define DAT_015e5024 (*(undefined4 *)GIMG(0x15e5024))
float10 FUN_00572cf0_ghidra(double param_1_, undefined4 param_2, undefined4 *param_3, float *param_4)
{
  GHIDRA_FRAME(0x58);
  float param_1 = (float)param_1_;
  undefined4 stack0xffffffa4;
  int *piVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  float10 fVar7;
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_2c GHIDRA_FARR(undefined1, [12], 0x2c)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar3 = DAT_015e5024;
  local_58 = 0.0;
  local_50 = DAT_015e5028;
  local_4c = DAT_015e502c;
  if (param_1 != 0.0) {
    piVar1 = *(int **)((int)param_1 + 0x84);
    if (piVar1 != (int *)0x0) {
      local_48 = *param_3;
      local_44 = param_3[1];
      local_18 = 0;
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      uVar5 = (uint)local_4 >> 8;
      local_34 = 0x43fa0000;
      local_40 = 0xc1200000;
      local_4 = (float)CONCAT31((uint3)uVar5 & 0xffff00,4);
      local_3c = local_48;
      local_38 = local_44;
      if (*(int *)((int)param_1 + 0x31c) != 2) {
        if (param_4 != (float *)0x0) {
          *param_4 = DAT_015e5024;
          param_4[1] = DAT_015e5028;
          param_4[2] = DAT_015e502c;
        }
        iVar6 = FUN_0059cac0(*(int *)((int)param_1 + 0x360));
        if (iVar6 != 0) {
          return (float10)*(float *)(iVar6 + 0x34);
        }
        return (float10)0;
      }
      piVar4 = (int *)SP_ModelManager();
      uVar5 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 0x26f3933,0);
      if (uVar5 < 0x40) {
        (&uStack_20)[uVar5 >> 5] = (&uStack_20)[uVar5 >> 5] | 1 << ((byte)uVar5 & 0x1f);
      }
      fVar7 = FUN_00628a40(*(int *)((int)param_1 + 0x7c));
      local_4 = (float)fVar7;
      iVar6 = (**(code **)(*piVar1 + 0x24))
                        ((void *)(piVar1), &local_44,&local_50,0,local_2c,&stack0xffffffa4,&uStack_20,0,0);
      if (iVar6 != 0) {
        local_58 = fStack_1c + param_1;
      }
    }
    fVar2 = 1.0 / SQRT(fVar3 * fVar3 + local_4c * local_4c + local_50 * local_50);
    if (param_4 != (float *)0x0) {
      *param_4 = fVar2 * fVar3;
      param_4[1] = fVar2 * local_50;
      param_4[2] = fVar2 * local_4c;
    }
  }
  return (float10)local_58;
}
#undef local_58
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_2c
#undef uStack_20
#undef fStack_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_015e5024
#define DAT_015e5024 (*(float *)GIMG(0x15e5024))

// FUN_00573050 @ 0x00573050 (SporeApp(V2).c:177265)
undefined4 FUN_00573050(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1cc);
  if (iVar1 != 0) {
    return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0x34));
  }
  return 1;
}

// FUN_00573070 @ 0x00573070 (SporeApp(V2).c:177279) [code_label, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
uint FUN_00573070(void *this, int param_1)
{
  extern uint LAB_005731c2();
  extern uint LAB_0057322d();
  extern uint LAB_005732a7();
  int iVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined3 extraout_var;
  uint uVar6;
  char cVar7;
  bool bVar8;
  
  iVar1 = *(int *)(param_1 + 0x18);
  cVar7 = '\0';
  iVar4 = FUN_00432f10(iVar1);
  iVar5 = (**(code **)(*(int *)this + 0x44))((void *)(this));
  if (iVar4 != iVar5) {
    cVar7 = '\x01';
    iVar4 = (**(code **)(*(int *)this + 0x44))((void *)(this));
    if (iVar4 < -0x1b93c7e1) {
      if (iVar4 == -0x1b93c7e2) {
LAB_005731c2: ;
        if ((iVar1 != -0x615cfce6) || (cVar3 = FUN_005580e0(param_1,0xe46c381e,'\0'), cVar3 == '\0')
           ) goto LAB_0057322d;
      }
      else if (iVar4 < -0x43efbe19) {
        if (iVar4 == -0x43efbe1a) {
          if (((iVar1 != 0x7d433fad) && (iVar1 != -0x98f55bd)) && (iVar1 != -0x65282b56)) {
            bVar8 = iVar1 == -0x43efbe1a;
LAB_00573229: ;
            if (!bVar8) goto LAB_0057322d;
          }
        }
        else if (iVar4 == -0x6520ff57) {
          if ((iVar1 != -0x615cfce6) && (iVar1 != 0x372e2c04)) {
            bVar8 = iVar1 == -0x333ca3ba;
            goto LAB_00573229;
          }
        }
        else {
          if (iVar4 != -0x5a9a9809) goto LAB_0057322d;
          if ((((iVar1 != -0x615cfce6) && (iVar1 != 0x372e2c04)) && (iVar1 != -0x333ca3ba)) &&
             (iVar1 != 0x65672ade)) {
            bVar8 = iVar1 == 0x4178b8e8;
            goto LAB_00573229;
          }
        }
      }
      else {
        if (iVar4 != -0x3ea96a26) goto LAB_0057322d;
        if (((iVar1 != -0x7069c235) && (iVar1 != 0x2a5147a9)) && (iVar1 != 0x1f2a25b6)) {
          bVar8 = iVar1 == -0x3ea96a26;
          goto LAB_00573229;
        }
      }
    }
    else if (iVar4 < 0x2090a11c) {
      if (iVar4 == 0x2090a11b) {
        if (((iVar1 != 0x441cd3e6) && (iVar1 != 0x1a4e0708)) && (iVar1 != 0x449c040f)) {
          bVar8 = iVar1 == 0x2090a11b;
          goto LAB_00573229;
        }
      }
      else {
        if (iVar4 == -0x2b6fd43) goto LAB_005731c2;
        if (iVar4 != 0x156276d1) goto LAB_0057322d;
        if (iVar1 != -0x615cfce6) {
          bVar8 = iVar1 == 0x372e2c04;
          goto LAB_00573229;
        }
      }
    }
    else {
      if (iVar4 != 0x37e82da1) goto LAB_0057322d;
      if (((iVar1 != -0x615cfce6) && (iVar1 != 0x372e2c04)) && (iVar1 != -0x333ca3ba)) {
        bVar8 = iVar1 == 0x65672ade;
        goto LAB_00573229;
      }
    }
    cVar7 = '\0';
  }
LAB_0057322d: ;
  uVar6 = *(uint *)((int)this + 0x1cc);
  if ((uVar6 != 0) && (*(char *)(uVar6 + 0x6f) != '\0')) {
    bVar8 = FUN_006a25a0(DAT_015fd918,0x677d3ea);
    uVar6 = CONCAT31(extraout_var,bVar8);
    if ((bVar8) && (uVar6 = FUN_008d3200(0x10,0x3ff), (char)uVar6 != '\0')) {
      uVar2 = *(uint *)(param_1 + 0xc);
      uVar6 = *(uint *)((int)this + 0x2a8);
      bVar8 = uVar2 == uVar6;
      if (((uVar6 == 0x476a98c7) && (uVar2 == 0x24682294)) ||
         ((uVar6 == 0x24682294 && (uVar2 == 0x476a98c7)))) {
        bVar8 = true;
      }
      if ((*(char *)((int)this + 0x2f6) == '\0') && (bVar8)) goto LAB_005732a7;
    }
  }
  if (cVar7 != '\0') {
    return CONCAT31((int3)(uVar6 >> 8),cVar7);
  }
LAB_005732a7: ;
  uVar6 = FUN_005bf0a0((undefined4 *)(*(int *)((int)this + 0x98) + 0xc));
  if (((char)uVar6 == '\0') &&
     (uVar6 = FUN_005bf0a0((undefined4 *)(param_1 + 8)), (char)uVar6 == '\0')) {
    return uVar6;
  }
  return CONCAT31((int3)(uVar6 >> 8),1);
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_005732f0 @ 0x005732f0 (SporeApp(V2).c:177391) [vcall_this]
void FUN_005732f0(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x308);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x308) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x30c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x30c) = 0;
                    // WARNING: Could not recover jumptable at 0x00573328. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00573330 @ 0x00573330 (SporeApp(V2).c:177414) [ci_lift]
void FUN_00573330_ghidra(int param_1)
{
  char cVar1;
  int iVar2;
  void *this;
  undefined1 uVar3;
  
  if (*(void **)(param_1 + 0x98) != (void *)0x0) {
    cVar1 = FUN_004a0ac0(*(void **)(param_1 + 0x98));
    if ((cVar1 == '\0') && (*(int *)(param_1 + 0x360) != 0)) {
      iVar2 = FUN_0059ca70(*(int *)(param_1 + 0x360));
      if (iVar2 != 0) {
        uVar3 = 0;
        this = (void *)FUN_0059ca70(*(int *)(param_1 + 0x360));
        FUN_00a04a90(this,uVar3);
      }
    }
  }
  return;
}

// FUN_00573390 @ 0x00573390 (SporeApp(V2).c:177438) [ci_lift, unknown_ret]
undefined4 FUN_00573390_ghidra(int param_1)
{
  int iVar1;
  void *this;
  undefined1 uVar2;
  
  if (*(int *)(param_1 + 0x360) != 0) {
    iVar1 = FUN_0059ca70(*(int *)(param_1 + 0x360));
    if (iVar1 != 0) {
      uVar2 = 1;
      this = (void *)FUN_0059ca70(*(int *)(param_1 + 0x360));
      FUN_00a04a90(this,uVar2);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005733d0 @ 0x005733d0 (SporeApp(V2).c:177458) [vcall_this]
void FUN_005733d0(int param_1)
{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  void *this;
  
  iVar2 = FUN_0067cab0();
  uVar3 = cSPUICursorManager_GetLocalCursor(iVar2);
  if (uVar3 == 0x1001) {
    return;
  }
  if ((0x1011 < uVar3) && (uVar3 < 0x101b)) {
    return;
  }
  cVar1 = FUN_005dc450(*(int *)(param_1 + 0x78));
  if (cVar1 == '\0') {
    uVar4 = 0x1003;
    goto LAB_0057345c;
  }
  piVar5 = (int *)WindowManager();
  iVar2 = (**(code **)(*piVar5 + 0x84))((void *)(piVar5));
  if (iVar2 == 0) {
    if ((*(uint *)(param_1 + 0x3c) & 0x10) != 0) {
      uVar4 = 0x1010;
      goto LAB_0057345c;
    }
    if ((*(uint *)(param_1 + 0x3c) & 1) != 0) {
      uVar4 = 0x100f;
      goto LAB_0057345c;
    }
    if (*(int *)(param_1 + 0x150) != 0) {
      cVar1 = FUN_004c58b0(*(int *)(param_1 + 0x150));
      uVar4 = 0x1024;
      if (cVar1 != '\0') goto LAB_0057345c;
    }
  }
  uVar4 = 0x1002;
LAB_0057345c: ;
  if (uVar4 != uVar3) {
    this = (void *)FUN_0067cab0();
    FUN_00801bb0(this,uVar4);
  }
  *(undefined1 *)(param_1 + 0x4d4) = 0;
  return;
}

// FUN_00573480 @ 0x00573480 (SporeApp(V2).c:177510)
void FUN_00573480(void *this, int param_1)
{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  
  if (*(int *)((int)this + 0x3c4) != 0) {
    uVar1 = FUN_005ca920(*(int *)((int)this + 0x3c4));
    if ((char)uVar1 != '\0') {
      if ((*(int *)((int)this + 0x78) != 0) && (param_1 != *(int *)((int)this + 0x44))) {
        *(int *)((int)this + 0x44) = param_1;
      }
      if (param_1 == 0) {
        iVar3 = 0x2671afcc;
        pvVar2 = (void *)FUN_0067cac0();
        FUN_0067c830(pvVar2,iVar3);
        *(int *)((int)this + 0x3c) = *(int *)((int)this + 0x3c) + 0x60;
      }
      else {
        if (param_1 == 1) {
          iVar3 = 0x7f4de3ba;
          pvVar2 = (void *)FUN_0067cac0();
          FUN_0067c830(pvVar2,iVar3);
          *(uint *)((int)this + 0x3c) = (*(uint *)((int)this + 0x3c) & 0xffffffbf) + 0x20;
          return;
        }
        if (param_1 == 2) {
          iVar3 = 0x33c35a06;
          pvVar2 = (void *)FUN_0067cac0();
          FUN_0067c830(pvVar2,iVar3);
          *(uint *)((int)this + 0x3c) = (*(uint *)((int)this + 0x3c) & 0xffffffdf) + 0x40;
          return;
        }
      }
    }
  }
  return;
}

// FUN_00573520 @ 0x00573520 (SporeApp(V2).c:177552) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00573520_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0x00000000;
  undefined4 stack0xffffffb8;
  uint uVar1;
  char cVar2;
  int iVar3;
  void *pvVar4;
  void *this_00;
  int *piVar5;
  int *piVar6;
  float *pfVar7;
  float unaff_EBX;
  float unaff_retaddr;
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define auStack_1c GHIDRA_FARR(undefined1, [28], 0x1c)
  
  if ((((param_1 == 0) || (*(int *)((int)this + 0x434) == 0)) ||
      (uVar1 = *(uint *)(param_1 + 0xdc8), (uVar1 >> 7 & 1) != 0)) ||
     ((((uVar1 >> 0xb & 1) != 0 || ((uVar1 >> 1 & 1) != 0)) ||
      (cVar2 = FUN_0044c030(param_1), cVar2 == '\0')))) {
    iVar3 = FUN_00401020();
    pvVar4 = (void *)png_get_error_ptr_240dc0(iVar3);
    if (pvVar4 != (void *)0x0) {
      FUN_005ed6c0(pvVar4);
    }
    return;
  }
  FUN_00438f20(*(void **)((int)this + 0xcc),&local_40,-1,0);
  (**(code **)(**(int **)((int)this + 0x434) + 8))((void *)(*(int *)((int)this + 0x434)), &local_40);
  iVar3 = FUN_00401020();
  pvVar4 = (void *)png_get_error_ptr_240dc0(iVar3);
  if (pvVar4 == (void *)0x0) {
    return;
  }
  this_00 = (void *)DoAllocateBuckets_e68c90(100,"Editor",0);
  if (this_00 == (void *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_0059f030(this_00,uStack_44,local_40,uStack_3c,
                          *(int *)(*(int *)((int)this + 0x98) + 0x58),0x14880158,0,1);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  FUN_005ed750(pvVar4,&uStack_44,(char)piVar5,(char)*(undefined4 *)((int)this + 0x434));
  FUN_005ed320(pvVar4,2);
  piVar6 = (int *)WindowManager();
  piVar6 = (int *)(**(code **)(*piVar6 + 4))((void *)(piVar6));
  pfVar7 = (float *)(**(code **)(*piVar6 + 0x34))((void *)(piVar6));
  fStack_2c = *pfVar7;
  fStack_28 = pfVar7[1];
  fStack_24 = pfVar7[2];
  fStack_20 = pfVar7[3];
  pfVar7 = FUN_0044ae00(*(void **)((int)this + 0xcc),auStack_1c,0,'\0','\0');
  fStack_38 = (pfVar7[3] + *pfVar7) * 0.5;
  fStack_34 = (pfVar7[4] + pfVar7[1]) * 0.5;
  fStack_30 = (pfVar7[5] + pfVar7[2]) * 0.5;
  FUN_004a3760(&fStack_38,(float *)&stack0xffffffb8,(float *)&stack0x00000000);
  FUN_008283a0(pvVar4,unaff_EBX,unaff_retaddr,(fStack_24 - fStack_2c) * 0.025,
               (fStack_20 - fStack_28) * 0.0);
  if (piVar5 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar5 + 8))((void *)(piVar5));
  return;
}
#undef uStack_44
#undef local_40
#undef uStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef auStack_1c

// FUN_00573780 @ 0x00573780 (SporeApp(V2).c:177631)
void FUN_00573780(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (param_1 != *(char *)((int)this + 0x470)) {
    *(char *)((int)this + 0x470) = param_1;
    if (*(void **)((int)this + 0x98) != (void *)0x0) {
      SetSkinNeedsUpdating(*(void **)((int)this + 0x98),param_1);
    }
    if ((*(int *)((int)this + 0x148) == 0) && (*(void **)((int)this + 0xd4) != (void *)0x0)) {
      FUN_0043cfc0(*(void **)((int)this + 0xd4),0,'\x01');
      FUN_0043cad0(*(int *)((int)this + 0xd4));
    }
  }
  return;
}

// FUN_005737d0 @ 0x005737d0 (SporeApp(V2).c:177649) [vcall_this]
undefined1 FUN_005737d0(void *this, double param_1_, double param_2_, uint param_3)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int *piVar4;
  
  if (*(char *)((int)this + 0x397) != '\0') {
    return 0;
  }
  *(float *)((int)this + 0x28) = param_1;
  *(float *)((int)this + 0x2c) = param_2;
  *(uint *)((int)this + 0x30) = param_3;
  *(undefined1 *)((int)this + 0x38) = 1;
  if (*(char *)((int)this + 0x2b3) == '\0') {
    iVar1 = *(int *)((int)this + 0x31c);
    if ((iVar1 == 2) && ((param_3 & 0x38) != 0)) {
      (**(code **)(**(int **)((int)this + 0x7c) + 0x18))((void *)(*(int *)((int)this + 0x7c)), param_1,param_2,param_3);
      return 0;
    }
    iVar2 = *(int *)((int)this + 0x34);
    if (((iVar2 == 0x3e9) || (iVar2 == 0x3ea)) ||
       ((iVar2 == 1000 && (*(int *)((int)this + 0x148) == 0)))) {
      if (3.0 < ABS(param_1 - (float)*(int *)((int)this + 0xc0))) {
        *(undefined1 *)((int)this + 0x2b4) = 0;
        return 0;
      }
      if (ABS(param_2 - (float)*(int *)((int)this + 0xc4)) <= 3.0) {
        return 0;
      }
      *(undefined1 *)((int)this + 0x2b4) = 0;
      return 0;
    }
    if (iVar1 == 0) {
      if (*(int **)((int)this + 0x148) != (int *)0x0) {
        uVar3 = (**(code **)(**(int **)((int)this + 0x148) + 0x1c))((void *)(*(int *)((int)this + 0x148)), param_1,param_2,param_3);
        piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x148) + 0x28))((void *)(*(int *)((int)this + 0x148)));
        FUN_004b09b0((void *)((int)this + 0xd0),piVar4);
        SetInStarManagerStressTest(*(void **)((int)this + 0x98),1);
        return uVar3;
      }
    }
    else if (iVar1 == 2) {
      (**(code **)(**(int **)((int)this + 0x7c) + 0x18))((void *)(*(int *)((int)this + 0x7c)), param_1,param_2,param_3);
      return 1;
    }
  }
  else {
    *(undefined1 *)((int)this + 0x2b3) = 0;
  }
  return 1;
}

// FUN_00573950 @ 0x00573950 (SporeApp(V2).c:177705)
undefined4 FUN_00573950(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1cc);
  if (iVar1 != 0) {
    return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0x6d));
  }
  return 0;
}

// FUN_00573970 @ 0x00573970 (SporeApp(V2).c:177719) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00573970_ghidra(int param_1)
{
  undefined4 *puVar1;
  int *this;
  
  if ((*(char *)(param_1 + 0x385) != '\0') && (*(float *)(param_1 + 0x70) == 0.0)) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
    if (puVar1 == (undefined4 *)0x0) {
      this = (int *)0x0;
    }
    else {
      this = (int *)FUN_0059d960(puVar1);
      if (this != (int *)0x0) {
        (**(code **)(*this + 4))((void *)(this));
      }
    }
    FUN_0059d840(this,0x6581b78e,0,0,0,0,0,0,0xffffffff,0x3f800000);
    *(undefined4 *)(param_1 + 0x70) = 0x437a0000;
    if (this != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00573a02. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*this + 8))((void *)(this));
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00573a10 @ 0x00573a10 (SporeApp(V2).c:177750)
uint FUN_00573a10(int param_1)
{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xcc);
  if ((uVar1 == 0) &&
     (((*(int *)(param_1 + 0xe4) == 0 ||
       (uVar1 = FUN_0047e6c0(*(int *)(param_1 + 0xe4)), uVar1 == 0)) ||
      (*(int *)(uVar1 + 0x3ec) != *(int *)(param_1 + 0xe4))))) {
    return 0;
  }
  return ~-(uint)((*(uint *)(uVar1 + 0xdc8) >> 7 & 1) != 0) & uVar1;
}

// FUN_00573a60 @ 0x00573a60 (SporeApp(V2).c:177767) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_00573a60_ghidra(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x40);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  extern uint LAB_00573bee();
  undefined4 stack0xffffffbc;
  int *piVar1;
  void *this_00;
  uint uVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define auStack_20 GHIDRA_FARR(uint, [7], 0x20)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
#define uStack_3 GHIDRA_FVAR(undefined1, 0x3)
  
  piVar1 = (int *)FUN_0067dd10();
  pfVar5 = &local_30;
  pfVar4 = &local_3c;
  this_00 = (void *)(**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  FUN_007c4510(this_00,param_1,param_2,pfVar4,pfVar5);
  if (*(void **)((int)this + 0x150) != (void *)0x0) {
    local_30 = local_30 - local_3c;
    fStack_2c = fStack_2c - fStack_38;
    fStack_28 = fStack_28 - fStack_34;
    fVar3 = 1.0 / SQRT(local_30 * local_30 + fStack_2c * fStack_2c + fStack_28 * fStack_28 + 1e-08);
    uVar2 = FUN_004c4a30(*(void **)((int)this + 0x150),1,local_3c,fStack_38,fStack_34,
                         fVar3 * local_30,fVar3 * fStack_2c,fVar3 * fStack_28,auStack_20 + 2,
                         &uStack_24,(float *)0x0,1);
    if ((char)uVar2 != '\0') goto LAB_00573bee;
  }
  piVar1 = (int *)SP_ModelManager();
  auStack_20[2] = 0;
  auStack_20[3] = 0;
  auStack_20[4] = 0;
  auStack_20[5] = 0;
  auStack_20[6] = 0;
  uStack_4 = 4;
  uStack_3 = 1;
  uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 0x9138fd8d,0);
  if (uVar2 < 0x40) {
    auStack_20[uVar2 >> 5] = auStack_20[uVar2 >> 5] | 1 << ((byte)uVar2 & 0x1f);
  }
  uVar2 = (**(code **)(**(int **)((int)this + 0x84) + 0x24))
                    ((void *)(*(int *)((int)this + 0x84)), &stack0xffffffbc,&fStack_38,0,0,0,auStack_20,0,0);
  if (uVar2 == 0) {
    return 0;
  }
LAB_00573bee: ;
  return CONCAT31((int3)(uVar2 >> 8),1);
}
#undef local_3c
#undef fStack_38
#undef fStack_34
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef uStack_24
#undef auStack_20
#undef uStack_4
#undef uStack_3

// FUN_00573c00 @ 0x00573c00 (SporeApp(V2).c:177825) [ci_lift, code_label, unknown_ret, vcall_this]
undefined4 FUN_00573c00_ghidra(void *this, int *param_1, int param_2)
{
  extern uint LAB_00573d28();
  int *this_00;
  int *piVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  
  piVar1 = *(int **)((int)this + 0xcc);
  this_00 = (int *)((int)this + 0xcc);
  if ((param_1 == piVar1) && ((param_1 == (int *)0x0 || (param_2 == *(int *)((int)this + 0x3b0)))))
  goto LAB_00573d5a;
  *(int *)((int)this + 0x3b0) = param_2;
  *(int *)((int)this + 0x3b4) = param_2;
  if (piVar1 == param_1) goto LAB_00573d5a;
  if (piVar1 != (int *)0x0) {
    bVar2 = FUN_004a60a0((int)param_1,(int)piVar1);
    if ((*(int *)((int)this + 0xe4) != 0) && (!bVar2)) {
      iVar3 = FUN_0047e6c0(*(int *)((int)this + 0xe4));
      FUN_004a60a0(iVar3,*this_00);
    }
    FUN_0043a830((void *)*this_00,'\0');
  }
  if (param_1 == (int *)0x0) {
    if ((*(uint *)(*this_00 + 0xdc8) >> 3 & 1) != 0) {
      FUN_0043e2b0((void *)*this_00);
    }
    piVar1 = (int *)*this_00;
    if (piVar1 != (int *)0x0) {
      *this_00 = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
    if (*(int *)((int)this + 0x498) != 0) {
      FUN_005cc690(*(int *)((int)this + 0x498));
    }
  }
  else if (((uint)param_1[0x372] >> 1 & 1) == 0) {
    FUN_004b09b0(this_00,param_1);
    uVar4 = FUN_004a2060((int)param_1);
    if (((char)uVar4 == '\0') && (*(int *)((int)this + 0x498) != 0)) {
      FUN_005cc690(*(int *)((int)this + 0x498));
    }
    if (*(int *)((int)this + 0x31c) == 1) {
      if ((*(int *)((int)this + 0x3c4) != 0) &&
         (uVar4 = FUN_005ca920(*(int *)((int)this + 0x3c4)), (char)uVar4 != '\0')) {
LAB_00573d28: ;
        FUN_004a88d0(0xbb58117e);
        FUN_0043a830((void *)*this_00,'\x01');
      }
    }
    else if (((*(uint *)(*this_00 + 0xdc8) >> 0xb & 1) == 0) ||
            ((*(uint *)(*this_00 + 0xdc8) >> 10 & 1) == 0)) goto LAB_00573d28;
  }
  if ((*(int *)((int)this + 0x31c) == 0) && ((*(uint *)((int)this + 0x3c) & 0x100) != 0)) {
    FUN_00573520(this,*this_00);
  }
LAB_00573d5a: ;
  *(bool *)((int)this + 0x398) = *this_00 != 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00573d70 @ 0x00573d70 (SporeApp(V2).c:177889) [ci_lift, vcall_this]
void FUN_00573d70_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  char cVar7;
  
  if ((param_1 == (int *)0x0) && (*(char *)((int)this + 0x140) == '\0')) {
    *(undefined1 *)((int)this + 0x140) = 1;
  }
  piVar2 = *(int **)((int)this + 0xe4);
  piVar1 = (int *)((int)this + 0xe4);
  if ((param_1 != piVar2) ||
     ((piVar2 != (int *)0x0 && (iVar3 = FUN_0047ec20((int)piVar2), iVar3 != 0)))) {
    if ((*(int **)((int)this + 0xf4) != (int *)0x0) && (*(int **)((int)this + 0xf4) != param_1)) {
      if (*(char *)((int)this + 0x140) == '\0') {
        *(undefined1 *)((int)this + 0x140) = 1;
      }
      *(undefined4 *)((int)this + 0xf4) = 0;
    }
    if ((int *)*piVar1 != param_1) {
      if (((param_1 != (int *)0x0) && (iVar3 = FUN_0047e6c0((int)param_1), iVar3 != 0)) &&
         ((*(uint *)(iVar3 + 0xdc8) >> 0xb & 1) != 0)) {
        *(undefined1 *)((int)this + 0x140) = 0;
      }
      if (((int *)*piVar1 != (int *)0x0) &&
         ((**(code **)(*(int *)*piVar1 + 0x30))((void *)(*piVar1), 3,1), *(char *)((int)this + 0x141) != '\0')) {
        if (((int *)*piVar1 != (int *)0x0) &&
           ((iVar3 = (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 0x50a993c), iVar3 != 0 &&
            (iVar4 = FUN_0047e6c0(iVar3), iVar4 != 0)))) {
          pvVar5 = (void *)FUN_0047e6c0(iVar3);
          cVar7 = '\x01';
          uVar6 = FUN_0043c3d0(pvVar5,iVar3);
          FUN_0043e7e0(pvVar5,uVar6,cVar7);
        }
        *(undefined1 *)((int)this + 0x141) = 0;
      }
      piVar2 = (int *)*piVar1;
      if (param_1 != piVar2) {
        if (param_1 != (int *)0x0) {
          (**(code **)*param_1)((void *)(param_1));
        }
        *piVar1 = (int)param_1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      if (*piVar1 == 0) {
        FUN_00572020();
      }
      else {
        FUN_00435ed0(0xd2cfe2ad,this);
        FUN_00573c00(this,(int *)0x0,-1);
        (**(code **)(*(int *)*piVar1 + 0x30))((void *)(*piVar1), 0,1);
        iVar3 = (**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1));
        if ((iVar3 == 0x50a993c) && (*(char *)((int)this + 0x140) != '\0')) {
          iVar4 = FUN_00572770(piVar1);
          pvVar5 = (void *)FUN_0047e6c0(iVar4);
          iVar3 = *piVar1;
          uVar6 = FUN_0043c3d0(pvVar5,iVar4);
          pvVar5 = (void *)FUN_0047e6c0(iVar3);
          FUN_0043e760(pvVar5,uVar6);
          *(undefined1 *)((int)this + 0x141) = 1;
          return;
        }
      }
    }
  }
  return;
}

// FUN_00573f20 @ 0x00573f20 (SporeApp(V2).c:177966) [vcall_this]
void FUN_00573f20(void *this, uint param_1)
{
  void *this_00;
  int *piVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = 1;
    this_00 = (void *)FUN_00401050();
    piVar1 = (int *)FUN_0045ae10(this_00,param_1,iVar2);
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
      *(undefined4 *)((int)this + 0x1a0) = 1;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  *(undefined4 *)((int)this + 0x1a0) = 0;
  return;
}

// FUN_00573f70 @ 0x00573f70 (SporeApp(V2).c:177990)
void FUN_00573f70(void *this, uint param_1)
{
  char cVar1;
  void *this_00;
  
  cVar1 = FUN_005dc450(*(int *)((int)this + 0x78));
  if (cVar1 != (char)param_1) {
    FUN_005dd090(*(void **)((int)this + 0x78),(char)param_1);
    FUN_005de690(*(void **)((int)this + 0x78),param_1,'\x01');
  }
  cVar1 = '\x01';
  this_00 = (void *)FUN_0067cac0();
  FUN_0067c420(this_00,(char)param_1,cVar1);
  return;
}

// FUN_00573fb0 @ 0x00573fb0 (SporeApp(V2).c:178009) [vcall_this]
void FUN_00573fb0(int param_1)
{
  char cVar1;
  int *piVar2;
  void *this;
  int iVar3;
  char cVar4;
  
  piVar2 = (int *)FUN_00607a60();
  cVar1 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
  if (cVar1 == '\0') {
    if (param_1 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = param_1 + 0x10;
    }
    piVar2 = (int *)SP_MessageServer();
    *(int **)(param_1 + 0x5e8) = piVar2;
    *(int *)(param_1 + 0x5ec) = iVar3;
    *(undefined **)(param_1 + 0x5f0) = &DAT_013f5620;
    *(undefined4 *)(param_1 + 0x5f4) = 1;
    *(undefined4 *)(param_1 + 0x5f8) = 0;
    if ((piVar2 != (int *)0x0) && (iVar3 != 0)) {
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar3,0x68cd252);
    }
    iVar3 = *(int *)(param_1 + 0x98);
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x73e46f6,iVar3 + 0xc,0);
    cVar1 = FUN_005dc450(*(int *)(param_1 + 0x78));
    if (cVar1 != '\0') {
      FUN_005dd090(*(void **)(param_1 + 0x78),'\0');
      FUN_005de690(*(void **)(param_1 + 0x78),0,'\x01');
    }
    cVar4 = '\x01';
    cVar1 = '\0';
    this = (void *)FUN_0067cac0();
    FUN_0067c420(this,cVar1,cVar4);
    FUN_00571e80((DWORD *)(param_1 + 0x5a8));
    return;
  }
  return;
}

// FUN_00574080 @ 0x00574080 (SporeApp(V2).c:178056) [vcall_this]
void FUN_00574080(void *this, int param_1)
{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = (**(code **)(**(int **)((int)this + 0x434) + 4))((void *)(*(int *)((int)this + 0x434)), 0);
    *(undefined4 *)(param_1 + 8) = uVar1;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((int)this + 0x31c);
    if ((*(int *)((int)this + 0x2a0) == 0) || (*(char *)((int)this + 0x2f1) != '\0')) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(*(int *)((int)this + 0x2a0) + 0x144);
    }
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    *(undefined1 *)(param_1 + 0x14) = *(undefined1 *)((int)this + 0x4b2);
    *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)((int)this + 0x4b3);
  }
  return;
}

// FUN_005740e0 @ 0x005740e0 (SporeApp(V2).c:178080)
undefined4 FUN_005740e0(void *this, int param_1)
{
  int *piVar1;
  
  for (piVar1 = *(int **)((int)this + 800);
      (piVar1 != *(int **)((int)this + 0x324) && (*piVar1 != param_1)); piVar1 = piVar1 + 1) {
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),piVar1 != *(int **)((int)this + 0x324));
}

// FUN_00574110 @ 0x00574110 (SporeApp(V2).c:178093) [ci_lift, code_label, unknown_ret, vcall_this]
undefined4 FUN_00574110_ghidra(void *this, double param_1_, undefined4 param_2, undefined4 param_3, double param_4_)
{
  float param_1 = (float)param_1_;
  float param_4 = (float)param_4_;
  extern uint LAB_005742be();
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  float fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  int *local_1c;
  int local_18;
  float local_14;
  float local_10;
  
  fVar4 = param_1;
  iVar3 = (*(int *)((int)this + 0x370) - *(int *)((int)this + 0x36c)) / 0x30;
  iVar6 = FUN_00a68fb0(&DAT_01601760,iVar3 - 1);
  iVar9 = 0;
  local_10 = 0.0;
  local_14 = -ghidra_nanf;
  local_18 = 0;
  fVar10 = param_1;
  if (0 < iVar3) {
    do {
      puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
      if (puVar7 == (undefined4 *)0x0) {
        local_1c = (int *)0x0;
      }
      else {
        local_1c = (int *)FUN_0059d960(puVar7);
        if (local_1c != (int *)0x0) {
          (**(code **)(*local_1c + 4))((void *)(local_1c));
        }
      }
      if ((iVar3 < 3) || (local_18 != iVar6)) {
        fVar11 = FUN_009360d0((int *)&DAT_01601760);
        fVar12 = (float10)1.75;
        fVar13 = fVar11 * (float10)0.5499999523162842 + fVar12;
        fVar11 = (float10)2.299999952316284;
        if (((float10)2.299999952316284 <= fVar13) || (fVar11 = fVar13, fVar12 <= fVar13)) {
          fVar12 = fVar11;
        }
        param_1 = (float)fVar12;
      }
      else {
        fVar11 = FUN_009360d0((int *)&DAT_01601760);
        fVar12 = (float10)4.0;
        fVar13 = fVar11 * (float10)1.5 + fVar12;
        fVar11 = (float10)5.5;
        if ((fVar11 <= fVar13) || (fVar11 = fVar13, fVar12 <= fVar13)) {
          param_1 = (float)fVar11;
          local_10 = (float)fVar11;
        }
        else {
          param_1 = (float)fVar12;
          local_10 = (float)fVar12;
        }
      }
      if ((uint)fVar10 < 0x43773b7c) {
        if (fVar10 == 247.23235) goto LAB_005742be;
        if (fVar10 == 3.1869586e-36) {
          param_1 = param_1 + param_4;
        }
        else if ((fVar10 == 2.4705998e-35) || (fVar10 == 4.8541564e-18)) goto LAB_005742be;
      }
      else {
        if (((fVar10 != 7.9380025e+20) && (fVar10 != -2.3383664e+23)) && (fVar10 != -1.17174e+24))
        goto LAB_0057425d;
LAB_005742be: ;
        param_1 = param_1 + 0.5;
      }
LAB_0057425d: ;
      fVar5 = local_14;
      if (fVar4 == 3.2727035e+29) {
        do {
          uVar8 = FUN_00a68fb0(&DAT_01601760,6);
          switch(uVar8) {
          case 0: ;
            fVar10 = 3.2727035e+29;
            break;
          case 1: ;
            fVar10 = 3.0364704e+24;
            break;
          case 2: ;
            fVar10 = 5.902283e-30;
            break;
          case 3: ;
            fVar10 = 2.717662e+09;
            break;
          case 4: ;
            fVar10 = -7.7856e-08;
            break;
          case 5: ;
            fVar10 = -7.129372e+29;
          }
          fVar5 = fVar10;
        } while (fVar10 == local_14);
      }
      local_14 = fVar5;
      if (fVar10 == -3.3770724e-32) {
        *(undefined1 *)(iVar9 + 0x1b + *(int *)((int)this + 0x36c)) = 1;
        *(float *)(iVar9 + 0x24 + *(int *)((int)this + 0x36c)) = param_1;
      }
      else if (fVar10 == 2.3127258e+17) {
        *(undefined1 *)(iVar9 + 0x1c + *(int *)((int)this + 0x36c)) = 1;
        *(float *)(iVar9 + 0x24 + *(int *)((int)this + 0x36c)) = param_1;
      }
      else {
        FUN_0059d840(local_1c,fVar10,0,0,*(undefined4 *)(iVar9 + *(int *)((int)this + 0x36c)),1,
                     param_1,0,param_2,param_3);
      }
      *(undefined4 *)(iVar9 + 4 + *(int *)((int)this + 0x36c)) = 0;
      *(float *)(iVar9 + 8 + *(int *)((int)this + 0x36c)) = param_1;
      *(float *)(iVar9 + 0x20 + *(int *)((int)this + 0x36c)) = param_1;
      if (2 < iVar3) {
        *(float *)(iVar9 + 8 + *(int *)((int)this + 0x36c)) = local_10;
      }
      pfVar1 = (float *)(iVar9 + 8 + *(int *)((int)this + 0x36c));
      fVar12 = FUN_009360d0((int *)&DAT_01601760);
      fVar11 = (float10)1;
      fVar13 = fVar12 * (float10)3.0 + fVar11;
      fVar12 = (float10)4.0;
      if (((float10)4.0 <= fVar13) || (fVar12 = fVar13, fVar11 <= fVar13)) {
        fVar11 = fVar12;
      }
      iVar2 = *(int *)((int)this + 0x36c);
      *pfVar1 = (float)(fVar11 + (float10)*pfVar1);
      *(undefined1 *)(iVar9 + 0x1a + iVar2) = 1;
      if (local_1c != (int *)0x0) {
        (**(code **)(*local_1c + 8))((void *)(local_1c));
      }
      local_18 = local_18 + 1;
      iVar9 = iVar9 + 0x30;
    } while (local_18 < iVar3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00574460 @ 0x00574460 (SporeApp(V2).c:178241)
int FUN_00574460(void *this, int param_1)
{
  int iVar1;
  uint3 uVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = (*(int *)((int)this + 0x370) - *(int *)((int)this + 0x36c)) / 0x30;
  iVar4 = 0;
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (0 < iVar1) {
    piVar3 = *(int **)((int)this + 0x36c);
    do {
      if (*piVar3 == param_1) {
        return CONCAT31(uVar2,1);
      }
      iVar4 = iVar4 + 1;
      piVar3 = piVar3 + 0xc;
    } while (iVar4 < iVar1);
  }
  return (uint)uVar2 << 8;
}

// FUN_005744b0 @ 0x005744b0 (SporeApp(V2).c:178267) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_005744b0_ghidra(void *this, int param_1)
{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  
  iVar1 = FUN_00401050();
  cContentValidationSummarizer_Stop(iVar1);
  iVar1 = FUN_00401050();
  cContentValidationSummarizer_Stop(iVar1);
  if (*(int *)((int)this + 0x3c4) != 0) {
    uVar2 = FUN_005ca920(*(int *)((int)this + 0x3c4));
    if ((char)uVar2 != '\0') {
      iVar1 = FUN_00401050();
      iVar1 = FUN_0045b210(iVar1);
      if (iVar1 == 0) {
        iVar1 = 1;
        uVar2 = 0x3f1eaf3;
        pvVar3 = (void *)FUN_00401050();
        FUN_0045ae10(pvVar3,uVar2,iVar1);
      }
      else {
        iVar1 = FUN_00401050();
        cContentValidationSummarizer_Start(iVar1);
      }
    }
  }
  if (param_1 == 0) {
    iVar1 = FUN_00401050();
    iVar1 = FUN_0045b210(iVar1);
    if (iVar1 == 0) {
      iVar1 = 1;
      uVar2 = 0x3f1eaf1;
      pvVar3 = (void *)FUN_00401050();
      return (undefined4)FUN_0045ae10(pvVar3,uVar2,iVar1);
    }
    iVar1 = FUN_00401050();
    cContentValidationSummarizer_Start(iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00574570 @ 0x00574570 (SporeApp(V2).c:178313)
undefined4 FUN_00574570(int param_1)
{
  if (*(int *)(param_1 + 0x1cc) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x1cc) + 0x1c);
  }
  return 0xffffffff;
}

// FUN_00574590 @ 0x00574590 (SporeApp(V2).c:178324) [vcall_this]
undefined4 FUN_00574590(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x50))((void *)(*(int *)(param_1 + 0x20)));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x29da727);
    return uVar2;
  }
  return 0;
}

// FUN_005745c0 @ 0x005745c0 (SporeApp(V2).c:178341) [frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
float10 FUN_005745c0(int param_1)
{
  GHIDRA_FRAME(0x38);
  bool bVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (*(int *)(param_1 + 0x98) != 0) {
    bVar1 = FUN_006a25a0(DAT_015fd918,0x677d3ea);
    FUN_004acd20(*(void **)(param_1 + 0x98),&local_28,&local_34,&local_38,&local_30,&local_2c);
    local_20 = 0.0;
    local_1c = 0.0;
    local_18 = 0.0;
    local_14 = 0.0;
    local_24 = 0.0;
    if (!bVar1) {
      if ((*(int *)(param_1 + 0x2dc) != -1) && ((*(byte *)(param_1 + 0x2d8) & 1) != 0)) {
        local_20 = (float)local_28 / (float)*(int *)(param_1 + 0x2dc);
      }
      if ((*(int *)(param_1 + 0x2e0) != -1) && ((*(byte *)(param_1 + 0x2d8) & 2) != 0)) {
        local_1c = (float)local_34 / (float)*(int *)(param_1 + 0x2e0);
      }
    }
    if ((*(int *)(param_1 + 0x2e4) != -1) && ((*(byte *)(param_1 + 0x2d8) & 4) != 0)) {
      local_18 = (float)local_38 / (float)*(int *)(param_1 + 0x2e4);
    }
    if (((!bVar1) && (0.0 < *(float *)(param_1 + 0x2ec))) && ((*(byte *)(param_1 + 0x2d8) & 8) != 0)
       ) {
      local_14 = local_30 / *(float *)(param_1 + 0x2ec);
    }
    if (*(int *)(param_1 + 0x2e8) != -1) {
      local_24 = (float)local_2c / (float)*(int *)(param_1 + 0x2e8);
    }
    if (*(int **)(param_1 + 0x434) != (int *)0x0) {
      if (!bVar1) {
        if (*(int *)(param_1 + 0x2dc) != -1) {
          (**(code **)(**(int **)(param_1 + 0x434) + 0x24))((void *)(*(int *)(param_1 + 0x434)), 1,*(int *)(param_1 + 0x2dc) - local_28);
        }
        if (*(int *)(param_1 + 0x2e0) != -1) {
          (**(code **)(**(int **)(param_1 + 0x434) + 0x24))((void *)(*(int *)(param_1 + 0x434)), 2,*(int *)(param_1 + 0x2e0) - local_34);
        }
      }
      if (*(int *)(param_1 + 0x2e4) != -1) {
        (**(code **)(**(int **)(param_1 + 0x434) + 0x24))((void *)(*(int *)(param_1 + 0x434)), 3,*(int *)(param_1 + 0x2e4) - local_38);
      }
      if ((!bVar1) && (0.0 < *(float *)(param_1 + 0x2ec))) {
        local_10[0] = *(float *)(param_1 + 0x2ec) - local_30;
        iVar2 = (int)ROUND(local_10[0]);
        if (local_10[0] < (float)iVar2) {
          iVar2 = iVar2 + -1;
        }
        (**(code **)(**(int **)(param_1 + 0x434) + 0x24))((void *)(*(int *)(param_1 + 0x434)), 4,iVar2);
      }
      if (*(int *)(param_1 + 0x2e8) != -1) {
        (**(code **)(**(int **)(param_1 + 0x434) + 0x24))((void *)(*(int *)(param_1 + 0x434)), 5,*(int *)(param_1 + 0x2e8) - local_2c);
      }
    }
    local_10[0] = local_20;
    local_10[1] = local_1c;
    local_10[2] = local_18;
    local_10[3] = local_14;
    pfVar3 = local_10 + 1;
    if (local_1c <= local_20) {
      pfVar3 = local_10;
    }
    if (*pfVar3 <= local_18 && local_18 != *pfVar3) {
      pfVar3 = local_10 + 2;
    }
    if (*pfVar3 <= local_14 && local_14 != *pfVar3) {
      pfVar3 = local_10 + 3;
    }
    local_14 = *pfVar3;
    pfVar4 = &local_24;
    if (local_24 <= *pfVar3) {
      pfVar4 = &local_14;
    }
    return (float10)*pfVar4;
  }
  return (float10)0;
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
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00574850 @ 0x00574850 (SporeApp(V2).c:178436) [ci_lift, frame, regvars, vcall_this]
void FUN_00574850_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float *pfVar8;
  undefined4 *puVar9;
  float *pfVar10;
#define local_34 GHIDRA_FARR(undefined1, [4], 0x34)
#define auStack_30 GHIDRA_FARR(undefined4, [3], 0x30)
#define auStack_24 GHIDRA_FARR(undefined4, [3], 0x24)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar1 = param_1;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x5e4) != 0) {
      if (*(int **)((int)this + 0x24) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x24) + 0x24))((void *)(*(int *)((int)this + 0x24)), 0xb3a88b0b,local_34);
      }
      param_1 = 0;
      uVar2 = FUN_006a12a0(*(int **)((int)this + 0x24),0xd3a86350,&param_1,unaff_EDI,unaff_ESI);
      if ((char)uVar2 != '\0') {
        piVar3 = (int *)FUN_0067dd10();
        puVar9 = (undefined4 *)0x0;
        puVar7 = (undefined4 *)0x0;
        puVar6 = auStack_30;
        puVar5 = auStack_24;
        pvVar4 = (void *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
        FUN_007c3d30(pvVar4,puVar5,puVar6,puVar7,puVar9);
        piVar3 = (int *)FUN_0067dd10();
        pfVar10 = afStack_18;
        pfVar8 = afStack_c;
        pvVar4 = (void *)(**(code **)(*piVar3 + 0x58))((void *)(piVar3));
        FUN_007c4900(pvVar4,pfVar8,pfVar10);
      }
    }
    (**(code **)(**(int **)((int)this + 0x434) + 0x38))((void *)(*(int *)((int)this + 0x434)), iVar1,0);
  }
  return;
}
#undef local_34
#undef auStack_30
#undef auStack_24
#undef afStack_18
#undef afStack_c

// FUN_00574900 @ 0x00574900 (SporeApp(V2).c:178487) [ci_lift, frame, regvars, unknown_ret]
undefined4 FUN_00574900_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_EDI;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = 0;
  local_4 = 0;
  uVar2 = FUN_006a0ae0(*(int **)((int)this + 0x24),(int *)0x503d2f60,(int)&local_8,&local_4,
                       unaff_EDI);
  if (((char)uVar2 != '\0') && (0 < (int)local_8)) {
    iVar3 = FUN_00a68fb0(&DAT_01601760,local_8);
    *(int *)((int)this + 0x4cc) = iVar3;
    iVar1 = local_4 + iVar3 * 0xc;
    *param_1 = *(undefined4 *)(local_4 + iVar3 * 0xc);
    uVar2 = *(undefined4 *)(iVar1 + 8);
    param_1[1] = *(undefined4 *)(iVar1 + 4);
    param_1[2] = uVar2;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4

// FUN_00574990 @ 0x00574990 (SporeApp(V2).c:178519) [ci_lift, frame, regvars, unknown_ret]
undefined4 FUN_00574990_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 unaff_EDI;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = 0;
  local_4 = 0;
  uVar2 = FUN_006a0ae0(*(int **)((int)this + 0x24),(int *)0x503d2f60,(int)&local_8,&local_4,
                       unaff_EDI);
  if (((char)uVar2 != '\0') && (0 < local_8)) {
    local_8 = (*(int *)((int)this + 0x4cc) + 1) % local_8;
    puVar1 = (undefined4 *)(local_4 + local_8 * 0xc);
    *(int *)((int)this + 0x4cc) = local_8;
    *param_1 = *puVar1;
    uVar2 = puVar1[2];
    param_1[1] = puVar1[1];
    param_1[2] = uVar2;
    return GHIDRA_UNKNOWN_RET;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4

// FUN_00574a20 @ 0x00574a20 (SporeApp(V2).c:178550)
undefined4 FUN_00574a20(void *this, void *param_1)
{
  undefined4 uVar1;
  
  if ((param_1 == (void *)0x0) && (param_1 = *(void **)((int)this + 0x150), param_1 == (void *)0x0))
  {
    return 0;
  }
  uVar1 = FUN_004c49e0(param_1,1);
  return uVar1;
}

// FUN_00574a60 @ 0x00574a60 (SporeApp(V2).c:178565) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00574a60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00572f00();
  int *piVar1;
  void *pvVar2;
  undefined4 uVar3;
  float unaff_ESI;
  float unaff_EDI;
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  pvVar2 = (void *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  FUN_005a2260(pvVar2,&uStack_10,&fStack_14,&uStack_18,afStack_c);
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x34))((void *)(piVar1), 0x3d437f9);
  piVar1 = (int *)FUN_0067dd10();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
  pvVar2 = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x6771a60);
  if (pvVar2 != (void *)0x0) {
    uVar3 = FUN_0059ca70(*(int *)(param_1 + 0x360));
    FUN_00627060(pvVar2,uVar3);
    FUN_00626b50(pvVar2,uStack_18,unaff_ESI,unaff_EDI,&fStack_14);
    FUN_00625350(pvVar2,&LAB_00572f00,param_1);
  }
  return;
}
#undef uStack_18
#undef fStack_14
#undef uStack_10
#undef afStack_c

// FUN_00574b40 @ 0x00574b40 (SporeApp(V2).c:178600) [frame, vcall_this]
int FUN_00574b40(int param_1)
{
  GHIDRA_FRAME(0x30);
  char cVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  float10 fVar7;
  float fVar8;
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define pfStack_20 GHIDRA_FVAR(float *, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar2 = FUN_004accf0(*(int *)(param_1 + 0x98));
  local_28 = 100.0;
  local_2c = 1.0;
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar1 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))((void *)(*(int *)(param_1 + 0x24)), 0x542ed1b,&local_24), cVar1 != '\0')
      ) && (*(short *)((int)local_24 + 0x12) == 0xd)) {
    pfVar3 = (float *)FUN_0041ea70(local_24);
    local_2c = *pfVar3;
  }
  FUN_004ad550(*(void **)(param_1 + 0x98),&local_18,'\0');
  fStack_1c = fStack_c - local_18;
  if (fStack_c - local_18 < fStack_8 - fStack_14) {
    fStack_1c = fStack_8 - fStack_14;
  }
  if (fStack_1c < fStack_4 - fStack_10) {
    fStack_1c = fStack_4 - fStack_10;
  }
  fStack_1c = 2.0 / fStack_1c;
  local_24 = (undefined4 *)ghidra_f2p((fStack_1c / local_2c));
  uVar6 = 0;
  if (iVar2 < 1) {
    local_28 = 100.0;
  }
  else {
    do {
      iVar4 = FUN_004accb0(*(void **)(param_1 + 0x98),uVar6);
      if ((*(uint *)(iVar4 + 0xdc8) >> 7 & 1) == 0) {
        iVar4 = FUN_004accb0(*(void **)(param_1 + 0x98),uVar6);
        if ((*(uint *)(iVar4 + 0xdc8) >> 0xb & 1) == 0) {
          iVar4 = FUN_004accb0(*(void **)(param_1 + 0x98),uVar6);
          local_2c = 1.0;
          if (((*(int **)(iVar4 + 0xc) != (int *)0x0) &&
              (cVar1 = (**(code **)(**(int **)(iVar4 + 0xc) + 0x24))((void *)(*(int *)(iVar4 + 0xc)), 0xfba614,&pfStack_20),
              cVar1 != '\0')) && (*(short *)((int)pfStack_20 + 0x12) == 0xd)) {
            pfVar3 = pfStack_20;
            if (((uint)pfStack_20[4] & 0x30) != 0) {
              pfVar3 = (float *)ghidra_f2p(*pfStack_20);
            }
            local_2c = *pfVar3;
          }
          iVar4 = FUN_004accb0(*(void **)(param_1 + 0x98),uVar6);
          fVar8 = (*(float *)(iVar4 + 0x1d8) / local_2c) * fStack_1c;
        }
        else {
          pvVar5 = (void *)FUN_004accb0(*(void **)(param_1 + 0x98),uVar6);
          FUN_0043f250(pvVar5);
          iVar4 = FUN_004accb0(*(void **)(param_1 + 0x98),uVar6);
          fVar7 = FUN_0043f4d0(iVar4);
          fVar8 = (float)(fVar7 * (float10)ghidra_p2f((void *)(local_24)));
        }
      }
      else {
        iVar4 = FUN_004accb0(*(void **)(param_1 + 0x98),uVar6);
        fVar7 = (float10)FUN_004a5c40(iVar4);
        fVar8 = (float)(fVar7 * (float10)ghidra_p2f((void *)(local_24)));
      }
      if (fVar8 < local_28) {
        local_28 = fVar8;
      }
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < iVar2);
  }
  iVar2 = (int)(local_28 * 100.0);
  if (0xff < iVar2) {
    iVar2 = 0xff;
  }
  return iVar2;
}
#undef local_2c
#undef local_28
#undef local_24
#undef pfStack_20
#undef fStack_1c
#undef local_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00574d60 @ 0x00574d60 (SporeApp(V2).c:178694)
undefined4 FUN_00574d60(int param_1)
{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x4b0) == '\0') {
    return 0;
  }
  if ((*(char *)(param_1 + 0x4b7) == '\0') &&
     (uVar1 = FUN_00641900((undefined4 *)(*(int *)(param_1 + 0x98) + 0xc)), (char)uVar1 != '\0')) {
    return 0;
  }
  return 1;
}

// FUN_00574da0 @ 0x00574da0 (SporeApp(V2).c:178711) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00574da0_ghidra(void *this, undefined4 param_1, int param_2_)
{
  GHIDRA_FRAME(0x28);
  char param_2 = (char)param_2_;
  undefined4 stack0xffffffe8;
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *unaff_EBX;
  undefined4 uVar4;
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
  
  uStack_20 = 0x574dad;
  piVar2 = (int *)SP_ModelManager();
  uStack_20 = 0;
  if (*(char *)((int)this + 0x2f1) == '\0') {
    uStack_24 = 0x9138fd8d;
    uStack_28 = 0x574e4a;
    uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    if (uVar3 < 0x40) {
      *(uint *)(&stack0xffffffe8 + (uVar3 >> 5) * 4) =
           *(uint *)(&stack0xffffffe8 + (uVar3 >> 5) * 4) | 1 << ((byte)uVar3 & 0x1f);
    }
    uStack_28 = 0;
    uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x4fe3913);
    if (uVar3 < 0x40) {
      (&uStack_20)[uVar3 >> 5] = (&uStack_20)[uVar3 >> 5] | 1 << ((byte)uVar3 & 0x1f);
    }
    uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0xfeb8df2,0);
    if (uVar3 < 0x40) {
      (&uStack_20)[uVar3 >> 5] = (&uStack_20)[uVar3 >> 5] | 1 << ((byte)uVar3 & 0x1f);
    }
    uVar4 = 0xfe39de0;
  }
  else {
    if (param_2 == '\0') {
      uStack_24 = 0x509991e6;
      uStack_28 = 0x574dec;
      uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    }
    else {
      uStack_24 = 0x509991e7;
      uStack_28 = 0x574dde;
      uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
    }
    if (uVar3 < 0x40) {
      *(uint *)(&stack0xffffffe8 + (uVar3 >> 5) * 4) =
           *(uint *)(&stack0xffffffe8 + (uVar3 >> 5) * 4) | 1 << ((byte)uVar3 & 0x1f);
    }
    uStack_28 = 0;
    uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0xfe39de0);
    if (uVar3 < 0x40) {
      *(uint *)(&stack0xffffffe8 + (uVar3 >> 5) * 4) =
           *(uint *)(&stack0xffffffe8 + (uVar3 >> 5) * 4) | 1 << ((byte)uVar3 & 0x1f);
    }
    uVar4 = 0x26f3933;
  }
  uVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), uVar4,0);
  if (uVar3 < 0x40) {
    (&uStack_20)[uVar3 >> 5] = (&uStack_20)[uVar3 >> 5] | 1 << ((byte)uVar3 & 0x1f);
  }
  (**(code **)(*unaff_EBX + 0x11c))((void *)(unaff_EBX), &uStack_28,&uStack_20,4);
  iVar1 = *unaff_EBX;
  uVar4 = (**(code **)(iVar1 + 0x144))(0,4,1);
  (**(code **)(iVar1 + 0x140))(uVar4);
  return;
}
#undef uStack_28
#undef uStack_24
#undef uStack_20

// FUN_00574f30 @ 0x00574f30 (SporeApp(V2).c:178781) [ci_lift, frame, vcall_this]
void FUN_00574f30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 uVar5;
  uint uVar6;
  bool bVar7;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  bVar7 = *(int *)(param_1 + 0x31c) == 2;
  local_18 = 0;
  local_c = 0.0;
  if ((bVar7) && (*(int *)(param_1 + 0x98) != 0)) {
    local_4 = FUN_004accf0(*(int *)(param_1 + 0x98));
    uVar6 = 0;
    if (0 < local_4) {
      do {
        iVar2 = FUN_004accb0(*(void **)(param_1 + 0x98),uVar6);
        if (*(int *)(iVar2 + 0x33c) != 0) {
          piVar3 = (int *)FUN_00401010();
          piVar3 = (int *)(**(code **)(*piVar3 + 0x58))
                                    ((void *)(piVar3), *(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(iVar2 + 0x20));
          if (piVar3 != (int *)0x0) {
            puStack_10 = (undefined4 *)0x0;
            puStack_14 = (undefined4 *)0x0;
            cVar1 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3), 0x46d0560,&puStack_10);
            if ((cVar1 != '\0') &&
               (cVar1 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3), 0x46d0572,&puStack_14), cVar1 != '\0')) {
              pfVar4 = (float *)FUN_005727e0(puStack_14);
              fStack_8 = (*(float *)(iVar2 + 0x1d8) /
                         (*(float *)(iVar2 + 0x1e4) - *(float *)(iVar2 + 0x1e0))) * *pfVar4;
              if (local_c < fStack_8) {
                piVar3 = FUN_005727b0(puStack_10);
                local_18 = *piVar3;
                local_c = fStack_8;
              }
            }
          }
        }
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 < local_4);
    }
  }
  iVar2 = *(int *)(param_1 + 0x4c4);
  if ((iVar2 != 0) && ((!bVar7 || (local_18 != *(int *)(param_1 + 0x4c0))))) {
    piVar3 = (int *)EA_Audio_GetSystemAT();
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x38))((void *)(piVar3), 0x347536b);
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x3475385,iVar2);
      (**(code **)(*piVar3 + 0x40))((void *)(piVar3), 0x34753a0,0);
      (**(code **)(*piVar3 + 0x58))((void *)(piVar3));
    }
    *(undefined4 *)(param_1 + 0x4c4) = 0;
    *(undefined4 *)(param_1 + 0x4c0) = 0;
  }
  if ((*(int *)(param_1 + 0x4c4) == 0) && (local_18 != 0)) {
    piVar3 = (int *)EA_Audio_GetSystemAT();
    if (piVar3 == (int *)0x0) {
      uVar5 = 0;
    }
    else {
      uVar5 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    }
    *(undefined4 *)(param_1 + 0x4c4) = uVar5;
    *(int *)(param_1 + 0x4c0) = local_18;
    FUN_00571f80();
  }
  return;
}
#undef local_18
#undef puStack_14
#undef puStack_10
#undef local_c
#undef fStack_8
#undef local_4

// FUN_00575120 @ 0x00575120 (SporeApp(V2).c:178861)
void FUN_00575120(int param_1)
{
  int *piVar1;
  char cVar2;
  void *this;
  char cVar3;
  
  FUN_0093a2e0((uint *)(param_1 + 0x5a8));
  *(uint *)(param_1 + 0x5a8) = 0;
  *(undefined4 *)(param_1 + 0x5ac) = 0;
  *(undefined4 *)(param_1 + 0x5b0) = 0;
  *(undefined4 *)(param_1 + 0x5b4) = 0;
  piVar1 = *(int **)(param_1 + 0x5e8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x5e8) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x5ec),*(int *)(param_1 + 0x5f0),
                 *(uint *)(param_1 + 0x5f4),*(undefined4 *)(param_1 + 0x5f8));
  }
  cVar2 = FUN_005dc450(*(int *)(param_1 + 0x78));
  if (cVar2 != '\x01') {
    FUN_005dd090(*(void **)(param_1 + 0x78),'\x01');
    FUN_005de690(*(void **)(param_1 + 0x78),1,'\x01');
  }
  cVar3 = '\x01';
  cVar2 = '\x01';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar2,cVar3);
  return;
}

// FUN_005751b0 @ 0x005751b0 (SporeApp(V2).c:178896)
#undef _DAT_015e5178
#undef _DAT_015e517c
#define _DAT_015e5178 (*(undefined4 *)GIMG(0x15e5178))
#define _DAT_015e517c (*(undefined4 *)GIMG(0x15e517c))
void FUN_005751b0(void)
{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined *puVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  
  if ((_DAT_015e517c & 1) == 0) {
    _DAT_015e517c = _DAT_015e517c | 1;
    _DAT_015e5178 = &PTR_FUN_013f51a8;
  }
  piVar12 = (int *)0x0;
  uVar11 = 0;
  uVar10 = 0;
  uVar9 = 0xbf800000;
  uVar8 = 0xbf800000;
  piVar7 = (int *)0x0;
  uVar5 = 0;
  uVar2 = DAT_0150d090;
  uVar3 = DAT_0150d094;
  uVar4 = DAT_0150d098;
  pvVar1 = (void *)FUN_0067caf0();
  FUN_0067aaf0(pvVar1,uVar2,uVar3,uVar4,uVar5,piVar7,uVar8,uVar9,uVar10,uVar11,piVar12);
  piVar12 = (int *)0x0;
  uVar10 = 0;
  uVar9 = 0;
  uVar8 = 0xbf800000;
  uVar5 = 0xbf800000;
  piVar7 = (int *)0x0;
  puVar6 = &DAT_015e5178;
  uVar2 = DAT_0150d09c;
  uVar3 = DAT_0150d0a0;
  uVar4 = DAT_0150d0a4;
  pvVar1 = (void *)FUN_0067caf0();
  FUN_0067aaf0(pvVar1,uVar2,uVar3,uVar4,puVar6,piVar7,uVar5,uVar8,uVar9,uVar10,piVar12);
  return;
}
#undef _DAT_015e5178
#undef _DAT_015e517c

// FUN_00575270 @ 0x00575270 (SporeApp(V2).c:178945) [frame, vcall_this, vcall_this_var]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_00575270(int param_1)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  code *pcVar5;
#define local_14 GHIDRA_FARR(undefined4 *, [5], 0x14)
  
  FUN_006a25a0(DAT_015fd918,0x677d3ea);
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))((void *)(*(int *)(param_1 + 0x24)), 0x9187aee3,local_14), cVar2 != '\0')
      ) && (*(short *)((int)local_14[0] + 0x12) == 9)) {
    puVar3 = FUN_0041e990(local_14[0]);
    *(undefined4 *)(param_1 + 0x2dc) = *puVar3;
  }
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))((void *)(*(int *)(param_1 + 0x24)), 0x47c1d1b,local_14), cVar2 != '\0'))
     && (*(short *)((int)local_14[0] + 0x12) == 9)) {
    puVar3 = FUN_0041e990(local_14[0]);
    *(undefined4 *)(param_1 + 0x2e0) = *puVar3;
  }
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))((void *)(*(int *)(param_1 + 0x24)), 0x4dbc51f,local_14), cVar2 != '\0'))
     && (*(short *)((int)local_14[0] + 0x12) == 9)) {
    puVar3 = FUN_0041e990(local_14[0]);
    *(undefined4 *)(param_1 + 0x2e4) = *puVar3;
  }
  *(undefined4 *)(param_1 + 0x2ec) = 0;
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))((void *)(*(int *)(param_1 + 0x24)), 0x66f72ae,local_14), cVar2 != '\0'))
     && (*(short *)((int)local_14[0] + 0x12) == 0xd)) {
    puVar3 = FUN_0041ea70(local_14[0]);
    *(undefined4 *)(param_1 + 0x2ec) = *puVar3;
  }
  *(undefined4 *)(param_1 + 0x2e8) = 0xffffffff;
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))((void *)(*(int *)(param_1 + 0x24)), 0x684a675,local_14), cVar2 != '\0'))
     && (*(short *)((int)local_14[0] + 0x12) == 9)) {
    puVar3 = FUN_0041e990(local_14[0]);
    *(undefined4 *)(param_1 + 0x2e8) = *puVar3;
  }
  if (*(int *)(param_1 + 0x2dc) == 0) {
    *(undefined4 *)(param_1 + 0x2dc) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x2e0) == 0) {
    *(undefined4 *)(param_1 + 0x2e0) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x2e4) == 0) {
    *(undefined4 *)(param_1 + 0x2e4) = 0xffffffff;
  }
  iVar4 = *(int *)(param_1 + 0x2dc);
  if (iVar4 == -1) {
    iVar4 = 0x7fffffff;
  }
  (**(code **)(**(int **)(param_1 + 0x434) + 0x24))((void *)(*(int *)(param_1 + 0x434)), 1,iVar4);
  iVar4 = *(int *)(param_1 + 0x2e0);
  if (iVar4 == -1) {
    iVar4 = 0x7fffffff;
  }
  (**(code **)(**(int **)(param_1 + 0x434) + 0x24))((void *)(*(int *)(param_1 + 0x434)), 2,iVar4);
  iVar4 = *(int *)(param_1 + 0x2e4);
  if (iVar4 == -1) {
    iVar4 = 0x7fffffff;
  }
  (**(code **)(**(int **)(param_1 + 0x434) + 0x24))((void *)(*(int *)(param_1 + 0x434)), 3,iVar4);
  fVar1 = *(float *)(param_1 + 0x2ec);
  if (fVar1 <= 0.0) {
    pcVar5 = *(code **)(**(int **)(param_1 + 0x434) + 0x24);
    iVar4 = 0x7fffffff;
  }
  else {
    iVar4 = (int)ROUND(fVar1);
    if (fVar1 < (float)iVar4) {
      iVar4 = iVar4 + -1;
    }
    pcVar5 = *(code **)(**(int **)(param_1 + 0x434) + 0x24);
  }
  (*pcVar5)((void *)(*(int *)(param_1 + 0x434)), 4,iVar4);
  if (*(int *)(param_1 + 0x2e8) == -1) {
    (**(code **)(**(int **)(param_1 + 0x434) + 0x24))((void *)(*(int *)(param_1 + 0x434)), 5,0x7fffffff);
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x434) + 0x24))((void *)(*(int *)(param_1 + 0x434)), 5,*(int *)(param_1 + 0x2e8));
  return;
}
#undef local_14
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_005754c0 @ 0x005754c0 (SporeApp(V2).c:179035) [vcall_this]
void FUN_005754c0(int param_1)
{
  short sVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = *(int **)(param_1 + 0x434);
  puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))((void *)(*(int *)(param_1 + 0x24)), 0xb1b76a19);
  sVar1 = *(short *)((int)puVar3 + 0x12);
  if ((sVar1 == 9) || (sVar1 == 0x10)) {
    if ((*(byte *)(puVar3 + 4) & 0x30) == 0) {
      puVar3 = (undefined4 *)(-(uint)(sVar1 != 0) & (uint)puVar3);
    }
    else {
      puVar3 = (undefined4 *)*puVar3;
    }
  }
  else {
    puVar3 = &DAT_015d1160;
  }
  (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0,*puVar3);
  FUN_00575270(param_1);
  return;
}

// FUN_00575520 @ 0x00575520 (SporeApp(V2).c:179063) [code_label, frame, vcall_this]
void FUN_00575520(void *this, double param_1_)
{
  GHIDRA_FRAME(0x28);
  float param_1 = (float)param_1_;
  extern uint LAB_00575545();
  extern uint LAB_0057556e();
  float fVar1;
  float fVar2;
  int *piVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  void *this_00;
  float fVar9;
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int **)((int)this + 0x148) == (int *)0x0) {
LAB_00575545: ;
    bVar4 = false;
  }
  else {
    iVar6 = (**(code **)(**(int **)((int)this + 0x148) + 0xc))((void *)(*(int *)((int)this + 0x148)), 0x5fde642e);
    bVar4 = true;
    if (iVar6 == 0) goto LAB_00575545;
  }
  if (*(int **)((int)this + 0x148) != (int *)0x0) {
    iVar6 = (**(code **)(**(int **)((int)this + 0x148) + 0xc))((void *)(*(int *)((int)this + 0x148)), 0xbb46d99a);
    bVar5 = true;
    if (iVar6 != 0) goto LAB_0057556e;
  }
  bVar5 = false;
LAB_0057556e: ;
  piVar3 = *(int **)((int)this + 0x324);
  for (piVar7 = *(int **)((int)this + 800); (piVar7 != piVar3 && (*piVar7 != -0x44b92666));
      piVar7 = piVar7 + 1) {
  }
  iVar6 = FUN_00401070();
  puVar8 = (undefined4 *)(iVar6 + 0x50);
  if (((*(char *)((int)this + 0xe9) != '\0') || (bVar4)) || (bVar5)) {
    puVar8 = (undefined4 *)(iVar6 + 0x30);
  }
  else if (*(char *)((int)this + 0xe8) != '\0') {
    puVar8 = (undefined4 *)(iVar6 + 0x20);
  }
  fVar1 = (float)puVar8[3];
  uStack_18 = *puVar8;
  uStack_14 = puVar8[1];
  uStack_10 = puVar8[2];
  if (*(float *)(iVar6 + 0xb4) == 0.0) {
    param_1 = 1.0;
  }
  else {
    fVar9 = (float)(int)param_1;
    if ((int)param_1 < 0) {
      fVar9 = fVar9 + 4.2949673e+09;
    }
    param_1 = (fVar9 * 0.001) / *(float *)(iVar6 + 0xb4);
  }
  for (this_00 = *(void **)(*(int *)((int)this + 0x14c) + 0xe8); this_00 != (void *)0x0;
      this_00 = (void *)FUN_004a5970((int)this_00)) {
    fVar9 = fVar1;
    uStack_24 = uStack_18;
    uStack_20 = uStack_14;
    uStack_1c = uStack_10;
    if (this_00 == *(void **)((int)this + 0xcc)) {
      uStack_24 = *(undefined4 *)(iVar6 + 0x40);
      fVar9 = *(float *)(iVar6 + 0x4c);
      uStack_20 = *(undefined4 *)(iVar6 + 0x44);
      uStack_1c = *(undefined4 *)(iVar6 + 0x48);
      uStack_c = uStack_24;
      uStack_8 = uStack_20;
      uStack_4 = uStack_1c;
    }
    fVar2 = *(float *)(*(int *)((int)this_00 + 0x10) + 0x58);
    if (param_1 <= ABS(fVar9 - fVar2)) {
      if (fVar9 <= fVar2) {
        fVar9 = fVar2 - param_1;
      }
      else {
        fVar9 = fVar2 + param_1;
      }
    }
    FUN_00440c00(this_00,fVar9);
    FUN_00440bc0(this_00,&uStack_24);
  }
  if ((piVar7 != piVar3) && ((bVar5 || (*(char *)((int)this + 0xe9) != '\0')))) {
    FUN_005ce210(*(void **)((int)this + 0x14c),1);
    return;
  }
  FUN_005ce210(*(void **)((int)this + 0x14c),0);
  return;
}
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00575790 @ 0x00575790 (SporeApp(V2).c:179165)
void FUN_00575790(int param_1)
{
  if (*(void **)(param_1 + 0xd4) != (void *)0x0) {
    FUN_0043cfc0(*(void **)(param_1 + 0xd4),0,'\x01');
  }
  return;
}

// FUN_005757b0 @ 0x005757b0 (SporeApp(V2).c:179176) [vcall_this]
void FUN_005757b0(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0xd4) != 0) {
    FUN_0043cad0(*(int *)(param_1 + 0xd4));
    FUN_0043c710(*(int *)(param_1 + 0xd4));
  }
  if (*(char *)(param_1 + 0x4d4) != '\0') {
    piVar1 = (int *)FUN_00401060();
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), 0x1002,0,0,1);
    }
    *(undefined1 *)(param_1 + 0x4d4) = 0;
  }
  return;
}

// FUN_00575ea0 @ 0x00575ea0 (SporeApp(V2).c:179197)
undefined4 FUN_00575ea0(int param_1)
{
  return *(undefined4 *)(param_1 + 0xa4);
}

// FUN_00575eb0 @ 0x00575eb0 (SporeApp(V2).c:179205) [code_label, regvars, vcall_this]
undefined4 FUN_00575eb0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  uint in_EAX;
  int *piVar1;
  
  if (param_1 == '\0') {
    in_EAX = FUN_00401030();
    if (*(char *)(in_EAX + 0x1c) == '\0') {
      piVar1 = (int *)FUN_0067cb10();
      in_EAX = (**(code **)(*piVar1 + 0x30))((void *)(piVar1));
      if (((char)in_EAX == '\0') && (*(char *)(*(int *)((int)this + 0x7c) + 0x3709) == '\0')) {
        piVar1 = (int *)FUN_0067dd00();
        in_EAX = (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
        if ((char)in_EAX == '\0') {
          if (*(int *)((int)this + 0x31c) == 2) {
            in_EAX = FUN_00628930(*(int *)((int)this + 0x7c));
            if ((char)in_EAX == '\0') return in_EAX & 0xffffff00;
          }
          return CONCAT31((int3)(in_EAX >> 8),1);
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00575f20 @ 0x00575f20 (SporeApp(V2).c:179235) [vcall_this]
void FUN_00575f20(int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)WindowManager();
  (**(code **)(**(int **)(*(int *)(param_1 + 0x78) + 0x8c) + 0x7c))((void *)(*(int *)(*(int *)(param_1 + 0x78) + 0x8c)), 1,1);
  (**(code **)(*piVar1 + 0x58))((void *)(piVar1), 1,*(undefined4 *)(*(int *)(param_1 + 0x78) + 0x8c));
  (**(code **)(*piVar1 + 0x58))((void *)(piVar1), 0,*(undefined4 *)(*(int *)(param_1 + 0x78) + 0x8c));
  return;
}

// FUN_00575f70 @ 0x00575f70 (SporeApp(V2).c:179249) [ci_lift, vcall_this]
void FUN_00575f70_ghidra(int param_1)
{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  uint uVar6;
  
  if (*(char *)(param_1 + 0x2b0) != '\0') {
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x50))((void *)(*(int *)(param_1 + 0x20)));
    piVar3 = (int *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    if (piVar3 != (int *)0x0) {
      iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x29da727);
      if ((iVar4 != 0) && ((iVar2 = *(int *)(param_1 + 0x31c), iVar2 == 1 || (iVar2 == 0)))) {
        if (*(char *)(param_1 + 0x74) == '\0') {
          if (iVar2 == 0) {
            FUN_005a2400(iVar4);
          }
          else if (iVar2 == 1) {
            FUN_005a24c0(iVar4);
          }
          if (*(int *)(param_1 + 0xa0) != 0) {
            puVar1 = (uint *)(*(int *)(param_1 + 0xa0) + 4);
            *puVar1 = *puVar1 | 1;
          }
          if (*(int *)(param_1 + 0xa8) != 0) {
            puVar1 = (uint *)(*(int *)(param_1 + 0xa8) + 4);
            *puVar1 = *puVar1 | 1;
          }
          if (*(int *)(param_1 + 0xa4) != 0) {
            puVar1 = (uint *)(*(int *)(param_1 + 0xa4) + 4);
            *puVar1 = *puVar1 | 1;
          }
          iVar4 = FUN_00401050();
          iVar4 = FUN_0045b210(iVar4);
          if (iVar4 != 0) {
            iVar4 = FUN_00401050();
            FUN_0045b150(iVar4);
          }
          iVar4 = FUN_00401050();
          iVar4 = FUN_0045b210(iVar4);
          if (iVar4 != 0) {
            iVar4 = FUN_00401050();
            FUN_0045b150(iVar4);
          }
          uVar6 = *(uint *)(param_1 + 0x27c);
          if (uVar6 != 0) {
            iVar4 = 1;
            pvVar5 = (void *)FUN_00401050();
            FUN_0045ae10(pvVar5,uVar6,iVar4);
          }
          uVar6 = *(uint *)(param_1 + 0x280);
          if (uVar6 != 0) {
            iVar4 = 1;
            pvVar5 = (void *)FUN_00401050();
            FUN_0045ae10(pvVar5,uVar6,iVar4);
          }
        }
        else {
          FUN_005a2370(iVar4);
          if (*(int *)(param_1 + 0xa0) != 0) {
            puVar1 = (uint *)(*(int *)(param_1 + 0xa0) + 4);
            *puVar1 = *puVar1 & 0xfffffffe;
          }
          if (*(int *)(param_1 + 0xa8) != 0) {
            puVar1 = (uint *)(*(int *)(param_1 + 0xa8) + 4);
            *puVar1 = *puVar1 & 0xfffffffe;
          }
          if (*(int *)(param_1 + 0xa4) != 0) {
            puVar1 = (uint *)(*(int *)(param_1 + 0xa4) + 4);
            *puVar1 = *puVar1 & 0xfffffffe;
          }
          iVar4 = FUN_00401050();
          iVar4 = FUN_0045b210(iVar4);
          if (iVar4 != 0) {
            iVar4 = FUN_00401050();
            FUN_0045b150(iVar4);
          }
          iVar4 = FUN_00401050();
          iVar4 = FUN_0045b210(iVar4);
          if (iVar4 != 0) {
            iVar4 = FUN_00401050();
            FUN_0045b150(iVar4);
            *(bool *)(param_1 + 0x74) = *(char *)(param_1 + 0x74) == '\0';
            return;
          }
        }
        *(bool *)(param_1 + 0x74) = *(char *)(param_1 + 0x74) == '\0';
      }
    }
  }
  return;
}

// FUN_00576140 @ 0x00576140 (SporeApp(V2).c:179347)
undefined4 FUN_00576140(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  bool bVar3;
  
  uVar1 = 6;
  if (*(int *)(param_1 + 0x1cc) == 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x98) + 0x58);
    if (0x1a4e0708 < iVar2) {
      if (iVar2 < 0x449c0410) {
        if (iVar2 == 0x449c040f) {
          return 3;
        }
        if (iVar2 < 0x372e2c05) {
          if (iVar2 == 0x372e2c04) {
            return 4;
          }
          if (iVar2 == 0x1f2a25b6) {
            return 3;
          }
          if (iVar2 == 0x2090a11b) {
            return 3;
          }
          if (iVar2 != 0x2a5147a9) {
            return uVar1;
          }
          return 3;
        }
        bVar3 = iVar2 == 0x4178b8e8;
        goto LAB_005762e3;
      }
      if (iVar2 < 0x65672adf) {
        if (iVar2 == 0x65672ade) {
          return 4;
        }
        if (iVar2 == 0x47c10953) {
          return 2;
        }
        if (iVar2 == 0x4e3f7777) {
          return 2;
        }
        return uVar1;
      }
      goto LAB_0057641d;
    }
    if (iVar2 == 0x1a4e0708) {
      return 3;
    }
    if (-0x422ea0c3 < iVar2) {
      if (-0x333ca3ba < iVar2) {
        if (iVar2 == -0x205260af) {
          return 0;
        }
        if (iVar2 != -0x98f55bd) {
          return uVar1;
        }
        return 3;
      }
      if (iVar2 == -0x333ca3ba) {
        return 4;
      }
      if (iVar2 != -0x3f48bd79) {
        if (iVar2 != -0x3ea96a26) {
          return uVar1;
        }
        return 3;
      }
      return 3;
    }
    if (iVar2 == -0x422ea0c3) {
      return 2;
    }
    if (-0x65282b56 < iVar2) {
      if (iVar2 == -0x615cfce6) {
        return 1;
      }
      if (iVar2 != -0x43efbe1a) {
        return uVar1;
      }
      return 3;
    }
    if (iVar2 == -0x65282b56) {
      return 3;
    }
    if (iVar2 == -0x7069c235) {
      return 3;
    }
    if (iVar2 == -0x671fc3f3) {
      return 3;
    }
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 0x1cc) + 0xc);
    if (0x1d2ec0a0 < iVar2) {
      if (iVar2 < 0x3615a30c) {
        if (iVar2 == 0x3615a30b) {
          return 0;
        }
        if (iVar2 < 0x281f5961) {
          if (iVar2 != 0x281f5960) {
            if (0x2090a11b < iVar2) {
              if (iVar2 != 0x247e2615) {
                return uVar1;
              }
              return 4;
            }
            if (iVar2 == 0x2090a11b) {
              return 3;
            }
            if (iVar2 < 0x1d2ec0a4) {
              return 6;
            }
            if (iVar2 < 0x1d2ec0a8) {
              return 0;
            }
            if (iVar2 != 0x1f2a25b6) {
              return uVar1;
            }
            return 3;
          }
        }
        else if (iVar2 != 0x290adace) {
          if (iVar2 == 0x2a5147a9) {
            return 3;
          }
          if (iVar2 != 0x312e9d6a) {
            return uVar1;
          }
        }
        return 1;
      }
      if (iVar2 < 0x4e3f7778) {
        if (iVar2 == 0x4e3f7777) {
          return 2;
        }
        if (0x449c040f < iVar2) {
          if (iVar2 != 0x465c50ba) {
            return uVar1;
          }
          return 1;
        }
        if (iVar2 == 0x449c040f) {
          return 3;
        }
        bVar3 = iVar2 == 0x37e82da1;
LAB_005762e3: ;
        if (bVar3) {
          return 4;
        }
        if (iVar2 != 0x441cd3e6) {
          return uVar1;
        }
        return 3;
      }
      if (iVar2 == 0x5bf8f774) {
        return 1;
      }
LAB_0057641d: ;
      if (iVar2 == 0x72c49181) {
        return 2;
      }
      if (iVar2 == 0x7d433fad) {
        return 3;
      }
      return 6;
    }
    if (iVar2 == 0x1d2ec0a0) {
      return 0;
    }
    if (-0x43efbe1a < iVar2) {
      if (-0x98f55bd < iVar2) {
        if (iVar2 == -0x2b6fd43) {
          return 5;
        }
        if (iVar2 == 0x156276d1) {
          return 4;
        }
        if (iVar2 != 0x1a4e0708) {
          return uVar1;
        }
        return 3;
      }
      if (iVar2 == -0x98f55bd) {
        return 3;
      }
      if (iVar2 < -0x27e8329c) {
        if (iVar2 == -0x27e8329d) {
          return 2;
        }
        if (iVar2 == -0x422ea0c3) {
          return 2;
        }
        if (iVar2 != -0x3ea96a26) {
          return uVar1;
        }
        return 3;
      }
      if (iVar2 == -0x1b93c7e2) {
        return 5;
      }
      return 6;
    }
    if (iVar2 == -0x43efbe1a) {
      return 3;
    }
    if (-0x66078f77 < iVar2) {
      if (-0x5a9a9809 < iVar2) {
        if (iVar2 != -0x48507008) {
          return uVar1;
        }
        return 1;
      }
      if (iVar2 == -0x5a9a9809) {
        return 4;
      }
      if (iVar2 == -0x65282b56) {
        return 3;
      }
      if (iVar2 != -0x6520ff57) {
        return 6;
      }
      return 4;
    }
    if (iVar2 == -0x66078f77) {
      return 3;
    }
    if (iVar2 < -0x694dbe78) {
      if (iVar2 == -0x694dbe79) {
        return 3;
      }
      if (iVar2 == -0x78f84183) {
        return 2;
      }
      if (iVar2 != -0x7069c235) {
        return uVar1;
      }
      return 3;
    }
  }
  if (iVar2 == -0x6616d0fb) {
    return 2;
  }
  return 6;
}

// FUN_00576440 @ 0x00576440 (SporeApp(V2).c:179596)
void FUN_00576440(int param_1)
{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char cVar10;
  undefined4 uVar11;
  char cVar12;
  int *piVar13;
  
  iVar1 = FUN_0067caf0();
  if ((((iVar1 != 0) && (*(int *)(param_1 + 0x1cc) != 0)) &&
      (*(char *)(*(int *)(param_1 + 0x1cc) + 0x6e) != '\0')) &&
     ((iVar1 = FUN_00576140(param_1), iVar1 < 6 && (*(int *)(param_1 + 0x4f0 + iVar1 * 4) == 1)))) {
    iVar1 = FUN_0067caf0();
    FUN_0067a120(iVar1);
    iVar1 = FUN_00576140(param_1);
    uVar3 = DAT_0150cfe8;
    uVar4 = DAT_0150cfec;
    uVar5 = DAT_0150cff0;
    if ((iVar1 == 0) ||
       (uVar3 = DAT_0150d024, uVar4 = DAT_0150d028, uVar5 = DAT_0150d02c, iVar1 == 1)) {
      iVar1 = param_1 + 0x1c;
      piVar13 = (int *)0x0;
      uVar11 = 0;
      uVar9 = 0;
      uVar8 = 0xbf800000;
      uVar7 = 0xbf800000;
      piVar6 = (int *)0x0;
      pvVar2 = (void *)FUN_0067caf0();
      FUN_0067aaf0(pvVar2,uVar3,uVar4,uVar5,iVar1,piVar6,uVar7,uVar8,uVar9,uVar11,piVar13);
      cVar12 = '\x01';
      cVar10 = '\0';
      pvVar2 = (void *)FUN_0067cac0();
      FUN_0067c420(pvVar2,cVar10,cVar12);
    }
  }
  return;
}

// FUN_00576550 @ 0x00576550 (SporeApp(V2).c:179645) [vcall_this]
#undef DAT_015e4f18
#undef DAT_015e4f1c
#undef DAT_015e4f20
#define DAT_015e4f18 (*(undefined4 *)GIMG(0x15e4f18))
#define DAT_015e4f1c (*(undefined4 *)GIMG(0x15e4f1c))
#define DAT_015e4f20 (*(undefined4 *)GIMG(0x15e4f20))
int FUN_00576550(void *this, float *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x44))((void *)(this));
  if (((iVar1 != 0x465c50ba) || (*(int *)((int)this + 0x31c) != 2)) &&
     ((*param_1 - DAT_015e4f18) * (*param_1 - DAT_015e4f18) +
      (param_1[2] - DAT_015e4f20) * (param_1[2] - DAT_015e4f20) +
      (param_1[1] - DAT_015e4f1c) * (param_1[1] - DAT_015e4f1c) <
      *(float *)((int)this + 0x5a0) * *(float *)((int)this + 0x5a0))) {
    return *(int *)((int)this + 0x59c);
  }
  return 0;
}
#undef DAT_015e4f18
#undef DAT_015e4f1c
#undef DAT_015e4f20
#define DAT_015e4f18 (*(float *)GIMG(0x15e4f18))
#define DAT_015e4f1c (*(float *)GIMG(0x15e4f1c))
#define DAT_015e4f20 (*(float *)GIMG(0x15e4f20))

// FUN_005765e0 @ 0x005765e0 (SporeApp(V2).c:179663) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005765e0_ghidra(int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    if (1 < (int)puVar1[0x10]) {
      puVar1[0x10] = puVar1[0x10] + -1;
      return GHIDRA_UNKNOWN_RET;
    }
    (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00576620 @ 0x00576620
/* GHIDRA-STUB: body failed to compile as C: invalid use of void expression @@ return (undefined4)UNLOCK(); */
undefined4 FUN_00576620_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00576620_ghidra");
  return (undefined4)0;
}
#if 0
  int iVar1;
  int *piVar2;
  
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
      return;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
  }
  return;
#endif

// FUN_00576650 @ 0x00576650
/* GHIDRA-STUB: body failed to compile as C: invalid use of void expression @@ return (undefined4)UNLOCK(); */
undefined4 FUN_00576650_ghidra(void *this, int param_1)
{
  ghidra_unimplemented("FUN_00576650_ghidra");
  return (undefined4)0;
}
#if 0
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)this;
  if (param_1 != iVar1) {
    if (param_1 != 0) {
      LOCK();
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      UNLOCK();
    }
    *(int *)this = param_1;
    if (iVar1 != 0) {
      piVar2 = (int *)(iVar1 + 8);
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
        return;
      }
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  return;
#endif

// FUN_005766b0 @ 0x005766b0 (SporeApp(V2).c:179750) [vcall_this]
int * FUN_005766b0(int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if (iVar1 != 0) {
    *param_1 = 0;
    iVar2 = *(int *)(iVar1 + 8) + -1;
    *(int *)(iVar1 + 8) = iVar2;
    if (iVar2 == 0) {
      *(undefined4 *)(iVar1 + 8) = 1;
      (*(code *)**(undefined4 **)(iVar1 + 4))((void *)(iVar1 + 4), 1);
    }
  }
  return param_1;
}

// FUN_005766e0 @ 0x005766e0 (SporeApp(V2).c:179771) [vcall_this]
int * FUN_005766e0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)*param_1;
  piVar2 = *(int **)this;
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *(int **)this = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  return this;
}

// FUN_00576720 @ 0x00576720 (SporeApp(V2).c:179793)
void * FUN_00576720(void *this, undefined1 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 1;
  FUN_00422e20(this,param_1);
  return this;
}

// FUN_00576750 @ 0x00576750 (SporeApp(V2).c:179804)
void FUN_00576750(undefined4 *param_1)
{
  *param_1 = &_Src_01667bac;
  param_1[1] = &_Src_01667bac;
  param_1[2] = &DAT_01667bad;
  return;
}

// FUN_00576770 @ 0x00576770 (SporeApp(V2).c:179815)
void FUN_00576770(undefined4 *param_1)
{
  *param_1 = &_Src_01667bac;
  param_1[1] = &_Src_01667bac;
  param_1[2] = &DAT_01667bae;
  return;
}

// FUN_00576790 @ 0x00576790 (SporeApp(V2).c:179826) [vcall_this]
undefined4 FUN_00576790(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x2f4e681b);
    return uVar1;
  }
  return 0;
}

// FUN_005767b0 @ 0x005767b0 (SporeApp(V2).c:179840) [vcall_this]
undefined4 FUN_005767b0(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x72d44e3a);
    return uVar1;
  }
  return 0;
}

// FUN_005767f0 @ 0x005767f0 (SporeApp(V2).c:179854) [vcall_this]
void FUN_005767f0(int *param_1, int *param_2)
{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int *piVar5;
  int *piVar6;
  char *pcVar7;
  
  piVar6 = param_2;
  iVar2 = param_2[1];
  iVar3 = *param_2;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)(iVar2 - iVar3);
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,(uint *)&param_2,1,0);
  pcVar4 = (char *)piVar6[1];
  for (pcVar7 = (char *)*piVar6; pcVar7 != pcVar4; pcVar7 = pcVar7 + 1) {
    piVar6 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    cVar1 = *pcVar7;
    piVar6 = (int *)(**(code **)(*piVar6 + 0x18))((void *)(piVar6));
    param_2 = (int *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),cVar1 != '\0');
    FUN_0093a9a0(piVar6,&param_2,1);
  }
                    // WARNING: Could not recover jumptable at 0x0057686f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00576900 @ 0x00576900 (SporeApp(V2).c:179888)
void FUN_00576900(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined1 *)((int)this + 0x18) = *(undefined1 *)(param_1 + 6);
  *(undefined1 *)((int)this + 0x19) = *(undefined1 *)((int)param_1 + 0x19);
  *(undefined1 *)((int)this + 0x1a) = *(undefined1 *)((int)param_1 + 0x1a);
  *(undefined1 *)((int)this + 0x1b) = *(undefined1 *)((int)param_1 + 0x1b);
  *(undefined1 *)((int)this + 0x1c) = *(undefined1 *)(param_1 + 7);
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  return;
}

// FUN_00576970 @ 0x00576970 (SporeApp(V2).c:179911) [ci_lift]
uint FUN_00576970_ghidra(ushort *param_1, int param_2, ushort *param_3, int param_4)
{
  ushort *puVar1;
  uint uVar2;
  ushort **ppuVar3;
  ushort *puVar4;
  int iVar5;
  
  puVar1 = param_1;
  puVar4 = (ushort *)(param_2 - (int)param_1 >> 1);
  iVar5 = param_4 - (int)param_3 >> 1;
  param_1 = puVar4;
  param_2 = iVar5;
  ppuVar3 = (ushort **)&param_2;
  if ((int)puVar4 <= iVar5) {
    ppuVar3 = &param_1;
  }
  uVar2 = FUN_00572930(puVar1,param_3,(int)*ppuVar3);
  if (uVar2 == 0) {
    if ((int)puVar4 < iVar5) {
      return 0xffffffff;
    }
    uVar2 = (uint)(iVar5 < (int)puVar4);
  }
  return uVar2;
}
