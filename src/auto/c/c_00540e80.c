/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00540e80 @ 0x00540e80 (SporeApp(V2).c:148324)
void * FUN_00540e80(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *local_34;
  void *local_1c;
  
  local_1c = param_3;
  for (local_34 = param_1; local_34 != param_2; local_34 = local_34 + 6) {
    if (local_1c != (void *)0x0) {
      FUN_00540f20(local_1c,local_34);
    }
    local_1c = (void *)((int)local_1c + 0x18);
  }
  return local_1c;
}

// FUN_00540f20 @ 0x00540f20 (SporeApp(V2).c:148342)
undefined4 * FUN_00540f20(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  return this;
}

// FUN_00540f90 @ 0x00540f90 (SporeApp(V2).c:148356)
void * FUN_00540f90(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *local_28;
  void *local_20;
  undefined4 *local_1c;
  
  local_20 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 6) {
    if (local_20 != (void *)0x0) {
      FUN_00540f20(local_20,local_1c);
    }
    local_20 = (void *)((int)local_20 + 0x18);
  }
  for (local_28 = param_1; local_28 != param_2; local_28 = local_28 + 6) {
  }
  return local_20;
}

// FUN_00541030 @ 0x00541030 (SporeApp(V2).c:148377) [frame]
void FUN_00541030(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x100);
  int iVar1;
#define local_100 GHIDRA_FVAR(undefined4 *, 0x100)
#define local_fc GHIDRA_FVAR(uint, 0xfc)
#define local_f8 GHIDRA_FVAR(uint, 0xf8)
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define local_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0xc) < param_2) {
    local_24 = (*(int *)((int)this + 4) - *(int *)this) / 0xc;
    if (local_24 == 0) {
      local_f8 = 1;
    }
    else {
      local_f8 = local_24 << 1;
    }
    local_2c = local_f8;
    if (local_24 + param_2 < local_f8) {
      local_fc = local_f8;
    }
    else {
      local_fc = local_24 + param_2;
    }
    local_1c = local_fc;
    if (local_fc == 0) {
      local_100 = (undefined4 *)0x0;
    }
    else {
      local_100 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_fc * 0xc,4,0);
    }
    local_28 = local_100;
    local_20 = FUN_0050f8b0(*(undefined4 **)this,param_1,local_100);
    FUN_00457450(local_20,param_2,param_3);
    local_20 = FUN_0050f8b0(param_1,*(undefined4 **)((int)this + 4),local_20 + param_2 * 3);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = local_28;
    *(undefined4 **)((int)this + 4) = local_20;
    *(undefined4 **)((int)this + 8) = local_28 + local_1c * 3;
  }
  else if (param_2 != 0) {
    local_14 = *param_3;
    local_10 = param_3[1];
    local_c = param_3[2];
    local_18 = (*(int *)((int)this + 4) - (int)param_1) / 0xc;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_18) {
      FUN_00512050(&local_30,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -0xc),
                   *(undefined4 **)((int)this + 4),*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = param_2 * 0xc + *(int *)((int)this + 4);
      local_58 = local_8;
      local_54 = local_8 + param_2 * -3;
      while (local_54 != param_1) {
        local_58[-3] = local_54[-3];
        local_58[-2] = local_54[-2];
        local_58[-1] = local_54[-1];
        local_58 = local_58 + -3;
        local_54 = local_54 + -3;
      }
      for (local_5c = param_1; local_5c != param_1 + param_2 * 3; local_5c = local_5c + 3) {
        *local_5c = local_14;
        local_5c[1] = local_10;
        local_5c[2] = local_c;
      }
    }
    else {
      FUN_00457450(*(undefined4 **)((int)this + 4),param_2 - local_18,&local_14);
      *(uint *)((int)this + 4) = (param_2 - local_18) * 0xc + *(int *)((int)this + 4);
      FUN_0050eb40(param_1,local_8,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = local_18 * 0xc + *(int *)((int)this + 4);
      for (local_98 = param_1; local_98 != local_8; local_98 = local_98 + 3) {
        *local_98 = local_14;
        local_98[1] = local_10;
        local_98[2] = local_c;
      }
    }
  }
  return;
}
#undef local_100
#undef local_fc
#undef local_f8
#undef local_98
#undef local_5c
#undef local_58
#undef local_54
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

// FUN_00541420 @ 0x00541420 (SporeApp(V2).c:148476)
void * FUN_00541420(void *param_1, int param_2, void *param_3)
{
  void *pvVar1;
  
  pvVar1 = memcpy(param_3,param_1,param_2 - (int)param_1);
  return (void *)((int)pvVar1 + (param_2 - (int)param_1 >> 2) * 4);
}

// FUN_00541450 @ 0x00541450 (SporeApp(V2).c:148487)
undefined4 * FUN_00541450(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  undefined4 uVar1;
  undefined4 *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 2) {
    if (local_8 != (undefined4 *)0x0) {
      uVar1 = param_2[1];
      *local_8 = *param_2;
      local_8[1] = uVar1;
    }
    local_8 = local_8 + 2;
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_005414d0 @ 0x005414d0 (SporeApp(V2).c:148509)
undefined4 * FUN_005414d0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, void *param_4)
{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 6) {
    if (local_8 != (void *)0x0) {
      FUN_00540f20(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x18);
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_00541550 @ 0x00541550 (SporeApp(V2).c:148528)
void FUN_00541550(void *param_1, int param_2, undefined4 *param_3)
{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_00540f20(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x18);
  }
  return;
}

// FUN_005415b0 @ 0x005415b0 (SporeApp(V2).c:148545)
void * FUN_005415b0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 6) {
    if (param_3 != (void *)0x0) {
      FUN_00540f20(param_3,param_1);
    }
    param_3 = (void *)((int)param_3 + 0x18);
  }
  return param_3;
}

// FUN_00541600 @ 0x00541600 (SporeApp(V2).c:148559)
void FUN_00541600(uint param_1)
{
  FUN_009289f0(DAT_016c8b44,param_1,0);
  return;
}

// FUN_00541630 @ 0x00541630 (SporeApp(V2).c:148568)
void FUN_00541630(int *param_1, uint param_2)
{
  FUN_00928a80(DAT_016c8b44,param_1,param_2,0);
  return;
}

// FUN_00541660 @ 0x00541660 (SporeApp(V2).c:148577)
void FUN_00541660(int param_1)
{
  FUN_009276c0(DAT_016c8b44,param_1);
  return;
}

// FUN_00541680 @ 0x00541680 (SporeApp(V2).c:148586) [frame, reloc_const_scaled]
char FUN_00541680(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  uint uVar2;
  int iVar3;
#define local_3c GHIDRA_FVAR(short *, 0x3c)
#define local_38 GHIDRA_FVAR(short *, 0x38)
#define local_34 GHIDRA_FVAR(short *, 0x34)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_11 GHIDRA_FVAR(char, 0x11)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(wchar_t *, 0x8)
  
  local_11 = '\0';
  FUN_0092e3d0(&local_24,1);
  local_8 = (wchar_t *)*param_1;
  iVar1 = swscanf(local_8,L"%d-%d-%d",&local_1c,&local_18,&local_c);
  if (iVar1 == 3) {
    for (local_34 = &DAT_013f3a00; *local_34 != 0; local_34 = local_34 + 1) {
    }
    uVar2 = WVec_find(param_1,&DAT_013f3a00,0,(int)(local_34 + -(int)((uint)GIMG(0x13f3a00) / 2u)) >> 1);
    if ((uVar2 != 0xffffffff) &&
       (iVar1 = swscanf(local_8 + uVar2 + 1,L"%d:%d:%d",&local_2c,&local_10,&local_28), iVar1 == 3))
    {
      FUN_0092e200(&local_24,local_1c,local_18,local_c,local_2c,local_10,local_28);
      for (local_38 = &DAT_013f39e4; *local_38 != 0; local_38 = local_38 + 1) {
      }
      iVar1 = WVec_find(param_1,&DAT_013f39e4,uVar2,(int)(local_38 + -(int)((uint)GIMG(0x13f39e4) / 2u)) >> 1);
      if (iVar1 == -1) {
        for (local_3c = &DAT_013f39dc; *local_3c != 0; local_3c = local_3c + 1) {
        }
        iVar1 = WVec_find(param_1,&DAT_013f39dc,uVar2,(int)(local_3c + -(int)((uint)GIMG(0x13f39dc) / 2u)) >> 1);
        iVar3 = swscanf(local_8 + iVar1 + 1,L"%d:%d",&local_2c,&local_10);
        if (iVar3 == 2) {
          local_11 = '\x01';
        }
        else {
          iVar3 = swscanf(local_8 + iVar1 + 1,(wchar_t *)&_Format_013f01bc,&local_2c);
          if (iVar3 == 1) {
            local_10 = local_2c % 100;
            local_2c = local_2c / 100;
            local_11 = '\x01';
          }
        }
        if (local_11 != '\0') {
          if (local_8[iVar1] == L'-') {
            FUN_0092e470(&local_24,8,local_2c);
            FUN_0092e470(&local_24,9,local_10);
          }
          else {
            FUN_0092e470(&local_24,8,-local_2c);
            FUN_0092e470(&local_24,9,-local_10);
          }
        }
      }
      else {
        local_11 = '\x01';
      }
    }
  }
  *param_2 = local_24;
  param_2[1] = local_20;
  return local_11;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_11
#undef local_10
#undef local_c
#undef local_8

// FUN_005418c0 @ 0x005418c0 (SporeApp(V2).c:148660)
longlong FUN_005418c0(byte *param_1)
{
  int iVar1;
  longlong lVar2;
  byte *local_10;
  byte *local_c;
  byte *local_8;
  
  local_8 = param_1;
  if (param_1 != (byte *)0x0) {
    local_c = (byte *)GIMG(0x13f34dc);
    for (; (*local_c != 0 && (*local_8 == *local_c)); local_8 = local_8 + 1) {
      local_c = local_c + 1;
    }
    if (*local_c == 0) {
      iVar1 = isdigit((uint)*local_8);
      if (iVar1 != 0) {
        lVar2 = StrtoU648(local_8,(undefined4 *)0x0,10);
        return lVar2;
      }
      local_10 = &DAT_013f34b8;
      for (; (*local_10 != 0 && (*local_8 == *local_10)); local_8 = local_8 + 1) {
        local_10 = local_10 + 1;
      }
      if (*local_10 == 0) {
        lVar2 = StrtoU648(local_8,(undefined4 *)0x0,10);
        return lVar2;
      }
    }
  }
  return -1;
}

// FUN_005419c0 @ 0x005419c0 (SporeApp(V2).c:148696)
undefined4 FUN_005419c0(char *param_1)
{
  char *local_30;
  char *local_2c;
  char *local_28;
  char *local_24;
  char *local_20;
  char *local_1c;
  char *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  char *local_8;
  
  local_8 = param_1;
  if (param_1 != (char *)0x0) {
    local_10 = "tag:spore.com,2006:";
    for (; (*local_10 != '\0' && (*local_8 == *local_10)); local_8 = local_8 + 1) {
      local_10 = local_10 + 1;
    }
    if (*local_10 == '\0') {
      local_14 = "aggregator/";
      for (local_c = local_8; (*local_14 != '\0' && (*local_c == *local_14)); local_c = local_c + 1)
      {
        local_14 = local_14 + 1;
      }
      if (*local_14 == '\0') {
        return 1;
      }
      local_18 = "user/";
      for (local_c = local_8; (*local_18 != '\0' && (*local_c == *local_18)); local_c = local_c + 1)
      {
        local_18 = local_18 + 1;
      }
      if (*local_18 == '\0') {
        return 2;
      }
      local_1c = "tag/";
      for (local_c = local_8; (*local_1c != '\0' && (*local_c == *local_1c)); local_c = local_c + 1)
      {
        local_1c = local_1c + 1;
      }
      if (*local_1c == '\0') {
        return 3;
      }
      local_20 = "randomCity/";
      for (local_c = local_8; (*local_20 != '\0' && (*local_c == *local_20)); local_c = local_c + 1)
      {
        local_20 = local_20 + 1;
      }
      if (*local_20 == '\0') {
        return 4;
      }
      local_24 = "randomAsset/";
      for (local_c = local_8; (*local_24 != '\0' && (*local_c == *local_24)); local_c = local_c + 1)
      {
        local_24 = local_24 + 1;
      }
      if (*local_24 == '\0') {
        return 5;
      }
      local_28 = "creatureMatch/";
      for (local_c = local_8; (*local_28 != '\0' && (*local_c == *local_28)); local_c = local_c + 1)
      {
        local_28 = local_28 + 1;
      }
      if (*local_28 == '\0') {
        return 6;
      }
      local_2c = "AssembledContent";
      for (local_c = local_8; (*local_2c != '\0' && (*local_c == *local_2c)); local_c = local_c + 1)
      {
        local_2c = local_2c + 1;
      }
      if (*local_2c == '\0') {
        return 9;
      }
      local_30 = "ImportedContent";
      for (local_c = local_8; (*local_30 != '\0' && (*local_c == *local_30)); local_c = local_c + 1)
      {
        local_30 = local_30 + 1;
      }
      if (*local_30 == '\0') {
        return 10;
      }
    }
  }
  return 0;
}

// FUN_00541d10 @ 0x00541d10 (SporeApp(V2).c:148789)
#undef DAT_015e2d9c
#define DAT_015e2d9c (*(undefined1 *)GIMG(0x15e2d9c))
undefined4 * FUN_00541d10(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_013ec458;
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_013f3a68;
  *param_1 = &PTR_FUN_013f3a58;
  param_1[2] = &PTR_LAB_013f3a1c;
  param_1[3] = 0;
  piVar1 = param_1 + 4;
  *piVar1 = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[5] = *piVar1;
  param_1[6] = *piVar1 + 2;
  piVar1 = param_1 + 8;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
  }
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[10] = 0;
  piVar1 = param_1 + 0xb;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
  }
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 1;
  param_1[0xf] = 0;
  if (DAT_015e2d9c == '\0') {
    FUN_00543f00();
  }
  return param_1;
}
#undef DAT_015e2d9c
#define DAT_015e2d9c (*(char *)GIMG(0x15e2d9c))

// FUN_00541e60 @ 0x00541e60 (SporeApp(V2).c:148830)
undefined4 * FUN_00541e60(void *this, uint param_1)
{
  *(undefined ***)this = &PTR_FUN_013f3a68;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00541e90 @ 0x00541e90 (SporeApp(V2).c:148842)
undefined4 FUN_00541e90(void)
{
  return 0x2fbed71;
}

// FUN_00541ea0 @ 0x00541ea0 (SporeApp(V2).c:148850)
undefined1 FUN_00541ea0(void)
{
  return 1;
}

// FUN_00541eb0 @ 0x00541eb0 (SporeApp(V2).c:148858)
undefined1 FUN_00541eb0(void *this, int param_1, int param_2)
{
  undefined1 local_c;
  
  if (((param_2 == 0) && (param_1 == *(int *)((int)this + 0x34))) ||
     ((param_2 == 1 && (param_1 == 0)))) {
    local_c = 1;
  }
  else {
    local_c = 0;
  }
  return local_c;
}

// FUN_00541ef0 @ 0x00541ef0 (SporeApp(V2).c:148875)
undefined4 * FUN_00541ef0(void *this, uint param_1)
{
  FUN_00541f20(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00541f20 @ 0x00541f20 (SporeApp(V2).c:148887)
void FUN_00541f20(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f3a58;
  param_1[2] = &PTR_LAB_013f3a1c;
  if (*(char *)(param_1 + 0xd) != '\0') {
    FUN_00542200((int)(param_1 + 2));
  }
  sym_0_fixed_string_W_0IA_00_eastl_QAE_XZ(param_1[3]);
  if (param_1[0xb] != 0) {
    FUN_00453540((undefined4 *)param_1[0xb]);
  }
  if (param_1[8] != 0) {
    FUN_00453540((undefined4 *)param_1[8]);
  }
  FUN_004237d0(param_1 + 4);
  param_1[2] = &PTR_FUN_013f3a68;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00541fc0 @ 0x00541fc0 (SporeApp(V2).c:148910)
undefined4 FUN_00541fc0(void *this, int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)((int)this + 0x20);
  piVar3 = piVar2;
  if (param_1 != *piVar2) {
    puVar1 = (undefined4 *)*piVar2;
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
      piVar3 = (int *)param_1;
    }
    *piVar2 = param_1;
    if (puVar1 != (undefined4 *)0x0) {
      piVar3 = (int *)FUN_00453540(puVar1);
    }
  }
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}

// FUN_00542030 @ 0x00542030 (SporeApp(V2).c:148935) [frame]
undefined1 FUN_00542030(int param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    ParseBuffer_AtomParser_Feed_SP_QAE_NPBDI_Z(*(int *)(param_1 + 0xc),local_10);
    if (local_10[0] != 0) {
      FUN_0090a870(*(int *)(param_1 + 0xc));
      XML_SetUserData_08d0a0(*(int **)(param_1 + 0xc),param_1);
      XML_SetUserData(*(int *)(param_1 + 0xc),FUN_00545220,FUN_005452b0);
      XML_SetCharacterDataHandler(*(int *)(param_1 + 0xc),FUN_00546600);
    }
    local_5 = 1;
  }
  return local_5;
}
#undef local_10
#undef local_5

// FUN_005420c0 @ 0x005420c0 (SporeApp(V2).c:148957)
undefined1 FUN_005420c0(int param_1)
{
  void *pvVar1;
  
  if ((*(char *)(param_1 + 0x34) == '\0') && (*(int *)(param_1 + 0x20) != 0)) {
    if (*(int *)(param_1 + 0xc) == 0) {
      pvVar1 = FUN_0090aed0(0,&DAT_015e2d90,(undefined2 *)0x0);
      *(void **)(param_1 + 0xc) = pvVar1;
      XML_SetUserData_08d0a0(*(int **)(param_1 + 0xc),param_1);
      XML_SetUserData(*(int *)(param_1 + 0xc),FUN_00545220,FUN_005452b0);
      XML_SetCharacterDataHandler(*(int *)(param_1 + 0xc),FUN_00546600);
    }
    else {
      FUN_00542030(param_1);
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      *(undefined1 *)(param_1 + 0x34) = 1;
      *(undefined4 *)(param_1 + 0x38) = 1;
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
  }
  return *(undefined1 *)(param_1 + 0x34);
}

// FUN_00542190 @ 0x00542190 (SporeApp(V2).c:148984)
bool FUN_00542190(void *this, void *param_1, size_t param_2)
{
  undefined4 uVar1;
  bool bVar2;
  
  if ((*(char *)((int)this + 0x2c) == '\0') || (*(int *)((int)this + 0x18) == 0)) {
    bVar2 = false;
  }
  else {
    uVar1 = FUN_00905740(*(int *)((int)this + 4),param_1,param_2,0);
    *(undefined4 *)((int)this + 0x30) = uVar1;
    *(size_t *)((int)this + 0x34) = *(int *)((int)this + 0x34) + param_2;
    bVar2 = *(int *)((int)this + 0x30) == 1;
  }
  return bVar2;
}

// FUN_00542200 @ 0x00542200 (SporeApp(V2).c:149004)
bool FUN_00542200(int param_1)
{
  undefined4 uVar1;
  bool bVar2;
  
  if ((*(char *)(param_1 + 0x2c) == '\0') || (*(int *)(param_1 + 0x18) == 0)) {
    bVar2 = *(int *)(param_1 + 0x18) != 0;
  }
  else {
    uVar1 = FUN_00905740(*(int *)(param_1 + 4),(void *)0x0,0,1);
    *(undefined4 *)(param_1 + 0x30) = uVar1;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    bVar2 = *(int *)(param_1 + 0x30) == 1;
  }
  return bVar2;
}

// FUN_00542270 @ 0x00542270 (SporeApp(V2).c:149024)
undefined4 FUN_00542270(int param_1)
{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x2c) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}

// FUN_005422a0 @ 0x005422a0 (SporeApp(V2).c:149040)
undefined4 FUN_005422a0(int param_1)
{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x2c) == '\0') {
    uVar1 = 0xfffffffe;
  }
  else if (*(int *)(param_1 + 0x30) == 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00903b40(*(int *)(param_1 + 4));
  }
  return uVar1;
}

// FUN_005422e0 @ 0x005422e0 (SporeApp(V2).c:149059)
undefined4 FUN_005422e0(void *this, int param_1)
{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = *(undefined4 *)((int)this + 0x34);
  }
  else if (param_1 == 1) {
    uVar1 = 0;
  }
  else if (param_1 == 2) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// FUN_00542330 @ 0x00542330 (SporeApp(V2).c:149083)
void FUN_00542330(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    iVar1 = *(int *)(param_1 + 0x20);
    piVar3 = (int *)(iVar1 + 0x78);
    if (*piVar3 != *(int *)(iVar1 + 0x7c)) {
      *(undefined2 *)*piVar3 = 0;
      *(int *)(iVar1 + 0x7c) = *piVar3;
    }
    *(undefined4 *)(param_1 + 0x28) = 0;
    piVar3 = (int *)(param_1 + 0x2c);
    if (*piVar3 != 0) {
      puVar2 = (undefined4 *)*piVar3;
      *piVar3 = 0;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_00453540(puVar2);
      }
    }
    *(undefined1 *)(param_1 + 0x24) = 1;
  }
  return;
}

// FUN_005423f0 @ 0x005423f0 (SporeApp(V2).c:149115)
void FUN_005423f0(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  *(undefined4 *)(param_1 + 0x28) = 0;
  piVar2 = (int *)(param_1 + 0x2c);
  if (*piVar2 != 0) {
    puVar1 = (undefined4 *)*piVar2;
    *piVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00453540(puVar1);
    }
  }
  *(undefined1 *)(param_1 + 0x24) = 0;
  return;
}

// FUN_00542460 @ 0x00542460 (SporeApp(V2).c:149136)
void FUN_00542460(int param_1)
{
  FUN_00546b70((void *)(*(int *)(param_1 + 0x20) + 0x60));
  *(int *)(param_1 + 0x28) = *(int *)(*(int *)(param_1 + 0x20) + 100) + -0x118;
  FUN_004e4350((void *)(*(int *)(param_1 + 0x28) + 0xa4),(int *)(*(int *)(param_1 + 0x20) + 0x4c));
  return;
}

// FUN_005424e0 @ 0x005424e0 (SporeApp(V2).c:149147)
void FUN_005424e0(int param_1)
{
  int iVar1;
  int iVar2;
  
  if (((*(int *)(param_1 + 0x28) != 0) && (*(int *)(*(int *)(param_1 + 0x28) + 0x30) == -1)) &&
     (*(int *)(*(int *)(param_1 + 0x28) + 0x34) == 0x7fffffff)) {
    iVar1 = *(int *)(param_1 + 0x28);
    iVar2 = *(int *)(param_1 + 0x28);
    *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(iVar1 + 0x28);
    *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)(iVar1 + 0x2c);
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  return;
}

// FUN_00542540 @ 0x00542540 (SporeApp(V2).c:149166)
void FUN_00542540(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *local_28;
  
  puVar1 = (undefined4 *)SP_cRegistry_GetCacheType(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    local_28 = (undefined4 *)0x0;
  }
  else {
    local_28 = FUN_00542610(puVar1);
  }
  piVar2 = (int *)(param_1 + 0x2c);
  if (local_28 != (undefined4 *)*piVar2) {
    puVar1 = (undefined4 *)*piVar2;
    if (local_28 != (undefined4 *)0x0) {
      local_28[1] = local_28[1] + 1;
    }
    *piVar2 = (int)local_28;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00453540(puVar1);
    }
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    FUN_004e4350((void *)(*(int *)(param_1 + 0x20) + 0x4c),(int *)(param_1 + 0x2c));
  }
  else {
    FUN_004e4350((void *)(*(int *)(param_1 + 0x28) + 0xa4),(int *)(param_1 + 0x2c));
  }
  return;
}

// FUN_00542610 @ 0x00542610 (SporeApp(V2).c:149202)
undefined4 * FUN_00542610(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_013ef094;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013f3aa4;
  piVar1 = param_1 + 2;
  *piVar1 = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[3] = *piVar1;
  param_1[4] = *piVar1 + 2;
  return param_1;
}

// FUN_00542690 @ 0x00542690 (SporeApp(V2).c:149222)
undefined4 * FUN_00542690(void *this, uint param_1)
{
  FUN_004237d0((int *)((int)this + 8));
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005426d0 @ 0x005426d0 (SporeApp(V2).c:149237)
void FUN_005426d0(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 0x2c);
  if (*piVar2 != 0) {
    puVar1 = (undefined4 *)*piVar2;
    *piVar2 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00453540(puVar1);
    }
  }
  return;
}

// FUN_00542730 @ 0x00542730 (SporeApp(V2).c:149256) [code_label, frame]
void FUN_00542730(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa0);
  extern uint LAB_005427e4();
  extern uint LAB_00542889();
  ushort uVar1;
  short *psVar2;
  int *piVar3;
  bool bVar4;
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_94 GHIDRA_FVAR(ushort *, 0x94)
#define local_90 GHIDRA_FVAR(ushort *, 0x90)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_80 GHIDRA_FVAR(ushort *, 0x80)
#define local_7c GHIDRA_FVAR(ushort *, 0x7c)
#define local_70 GHIDRA_FVAR(short *, 0x70)
#define local_68 GHIDRA_FVAR(short *, 0x68)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(short *, 0xc)
#define local_8 GHIDRA_FVAR(short *, 0x8)
  
  if (*(char *)((int)this + 0x24) != '\0') {
    local_10 = param_1;
    local_8 = (short *)0x0;
    local_c = (short *)0x0;
    psVar2 = local_8;
    while (local_8 = psVar2, *local_10 != 0) {
      local_94 = (ushort *)*local_10;
      piVar3 = local_10 + 1;
      local_10 = local_10 + 2;
      local_7c = &DAT_013f3868;
      local_80 = local_94;
      do {
        uVar1 = *local_80;
        bVar4 = uVar1 < *local_7c;
        if (uVar1 != *local_7c) {
LAB_005427e4: ;
          local_88 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
          goto LAB_005427ef;
        }
        if (uVar1 == 0) break;
        uVar1 = local_80[1];
        bVar4 = uVar1 < local_7c[1];
        if (uVar1 != local_7c[1]) goto LAB_005427e4;
        local_80 = local_80 + 2;
        local_7c = local_7c + 2;
      } while (uVar1 != 0);
      local_88 = 0;
LAB_005427ef: ;
      psVar2 = (short *)*piVar3;
      if (local_88 != 0) {
        local_90 = &DAT_013f36bc;
        do {
          uVar1 = *local_94;
          bVar4 = uVar1 < *local_90;
          if (uVar1 != *local_90) {
LAB_00542889: ;
            local_9c = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
            goto LAB_00542894;
          }
          if (uVar1 == 0) break;
          uVar1 = local_94[1];
          bVar4 = uVar1 < local_90[1];
          if (uVar1 != local_90[1]) goto LAB_00542889;
          local_94 = local_94 + 2;
          local_90 = local_90 + 2;
        } while (uVar1 != 0);
        local_9c = 0;
LAB_00542894: ;
        psVar2 = local_8;
        if (local_9c == 0) {
          local_c = (short *)*piVar3;
        }
      }
    }
    if (((*(int *)((int)this + 0x28) != 0) && (local_8 != (short *)0x0)) &&
       (local_c != (short *)0x0)) {
      FUN_00546800((void *)(*(int *)((int)this + 0x28) + 0x78));
      *(int *)((int)this + 0x30) = *(int *)(*(int *)((int)this + 0x28) + 0x7c) + -0x34;
      for (local_68 = local_8; *local_68 != 0; local_68 = local_68 + 1) {
      }
      FUN_00423650(*(void **)((int)this + 0x30),local_8,
                   local_8 + ((int)local_68 - (int)local_8 >> 1));
      for (local_70 = local_c; *local_70 != 0; local_70 = local_70 + 1) {
      }
      FUN_00423650((void *)(*(int *)((int)this + 0x30) + 0x10),local_c,
                   local_c + ((int)local_70 - (int)local_c >> 1));
    }
  }
  return;
}
#undef local_9c
#undef local_94
#undef local_90
#undef local_88
#undef local_80
#undef local_7c
#undef local_70
#undef local_68
#undef local_10
#undef local_c
#undef local_8

// FUN_00542980 @ 0x00542980 (SporeApp(V2).c:149348) [code_label, frame]
void FUN_00542980(int param_1)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_00542a28();
  extern uint LAB_00542af0();
  ushort uVar1;
  wchar_t wVar2;
  int iVar3;
  bool bVar4;
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_88 GHIDRA_FVAR(wchar_t *, 0x88)
#define local_84 GHIDRA_FVAR(wchar_t *, 0x84)
#define local_7c GHIDRA_FVAR(int, 0x7c)
#define local_74 GHIDRA_FVAR(ushort *, 0x74)
#define local_70 GHIDRA_FVAR(ushort *, 0x70)
#define local_20 GHIDRA_FARR(undefined4, [4], 0x20)
#define local_10 GHIDRA_FVAR(ushort, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (*(int *)(param_1 + 0x30) != 0) {
    local_10 = 0;
    local_e = 0;
    FUN_00542b80((void *)(*(int *)(param_1 + 0x30) + 0x20),local_20);
    if ((local_10 & 4) != 0) {
      FUN_0093db80(local_20,'\0');
    }
    local_74 = *(ushort **)(*(int *)(param_1 + 0x30) + 0x10);
    local_70 = &DAT_013f3abc;
    do {
      uVar1 = *local_74;
      bVar4 = uVar1 < *local_70;
      if (uVar1 != *local_70) {
LAB_00542a28: ;
        local_7c = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
        goto LAB_00542a30;
      }
      if (uVar1 == 0) break;
      uVar1 = local_74[1];
      bVar4 = uVar1 < local_70[1];
      if (uVar1 != local_70[1]) goto LAB_00542a28;
      local_74 = local_74 + 2;
      local_70 = local_70 + 2;
    } while (uVar1 != 0);
    local_7c = 0;
LAB_00542a30: ;
    if (local_7c == 0) {
      iVar3 = swscanf(*(wchar_t **)(param_1 + 0x10),(wchar_t *)&_Format_013f01bc,&local_8);
      if (iVar3 == 1) {
        FUN_00422eb0((void *)(*(int *)(param_1 + 0x30) + 0x20),&local_8);
      }
    }
    else {
      local_88 = *(wchar_t **)(*(int *)(param_1 + 0x30) + 0x10);
      local_84 = L"float";
      do {
        wVar2 = *local_88;
        bVar4 = (ushort)wVar2 < (ushort)*local_84;
        if (wVar2 != *local_84) {
LAB_00542af0: ;
          local_90 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
          goto LAB_00542afb;
        }
        if (wVar2 == L'\0') break;
        wVar2 = local_88[1];
        bVar4 = (ushort)wVar2 < (ushort)local_84[1];
        if (wVar2 != local_84[1]) goto LAB_00542af0;
        local_88 = local_88 + 2;
        local_84 = local_84 + 2;
      } while (wVar2 != L'\0');
      local_90 = 0;
LAB_00542afb: ;
      if ((local_90 == 0) &&
         (iVar3 = swscanf(*(wchar_t **)(param_1 + 0x10),(wchar_t *)&_Format_013f3aa8,&local_c),
         iVar3 == 1)) {
        FUN_00428060((void *)(*(int *)(param_1 + 0x30) + 0x20),&local_c);
      }
    }
    if (*(short *)(*(int *)(param_1 + 0x30) + 0x32) == 0) {
      FUN_00546880((void *)(*(int *)(param_1 + 0x28) + 0x78),*(undefined4 **)(param_1 + 0x30));
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return;
}
#undef local_90
#undef local_88
#undef local_84
#undef local_7c
#undef local_74
#undef local_70
#undef local_20
#undef local_10
#undef local_e
#undef local_c
#undef local_8

// FUN_00542b80 @ 0x00542b80 (SporeApp(V2).c:149435)
undefined4 * FUN_00542b80(void *this, undefined4 *param_1)
{
  if ((*(ushort *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  if (((*(ushort *)(param_1 + 4) & 8) == 0) &&
     (((*(ushort *)((int)this + 0x10) & 2) == 0 ||
      (*(short *)((int)this + 0x12) == *(short *)((int)param_1 + 0x12))))) {
    *(undefined4 *)this = *param_1;
    *(undefined4 *)((int)this + 4) = param_1[1];
    *(undefined4 *)((int)this + 8) = param_1[2];
    *(undefined4 *)((int)this + 0xc) = param_1[3];
    *(undefined2 *)((int)this + 0x12) = *(undefined2 *)((int)param_1 + 0x12);
    *(ushort *)((int)this + 0x10) =
         *(ushort *)(param_1 + 4) & 0xfffd | *(ushort *)((int)this + 0x10) & 2;
  }
  else {
    FUN_00542c30(this,param_1,0);
  }
  return this;
}

// FUN_00542c30 @ 0x00542c30 (SporeApp(V2).c:149460)
void FUN_00542c30(void *this, undefined4 *param_1, uint param_2_)
{
  ushort param_2 = (ushort)param_2_;
  if ((*(ushort *)(param_1 + 4) & 0x30) == 0) {
    FUN_0093dd80(this,*(short *)((int)param_1 + 0x12),(uint)(*(ushort *)(param_1 + 4) | param_2),
                 param_1,0x10,1);
  }
  else {
    FUN_0093dd80(this,*(short *)((int)param_1 + 0x12),(uint)(*(ushort *)(param_1 + 4) | param_2),
                 (void *)*param_1,param_1[1],param_1[2]);
  }
  return;
}

// FUN_00542cb0 @ 0x00542cb0 (SporeApp(V2).c:149476) [code_label, frame]
void FUN_00542cb0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00542d65();
  extern uint LAB_00542dd7();
  wchar_t wVar1;
  wchar_t *_Src;
  int iVar2;
  wchar_t *pwVar3;
  bool bVar4;
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_44 GHIDRA_FVAR(wchar_t *, 0x44)
#define local_40 GHIDRA_FVAR(wchar_t *, 0x40)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_30 GHIDRA_FVAR(wchar_t *, 0x30)
#define local_2c GHIDRA_FVAR(wchar_t *, 0x2c)
#define local_20 GHIDRA_FVAR(wchar_t *, 0x20)
#define local_14 GHIDRA_FVAR(wchar_t *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  if (*(char *)((int)this + 0x24) != '\0') {
    local_10 = param_1;
    local_14 = (wchar_t *)0x0;
    local_c = 0xffffffff;
    local_8 = 0xffffffff;
    pwVar3 = local_14;
    while (local_14 = pwVar3, *local_10 != 0) {
      local_44 = (wchar_t *)*local_10;
      _Src = (wchar_t *)local_10[1];
      local_10 = local_10 + 2;
      local_2c = L"screenname";
      local_30 = local_44;
      do {
        wVar1 = *local_30;
        bVar4 = (ushort)wVar1 < (ushort)*local_2c;
        if (wVar1 != *local_2c) {
LAB_00542d65: ;
          local_38 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
          goto LAB_00542d6d;
        }
        if (wVar1 == L'\0') break;
        wVar1 = local_30[1];
        bVar4 = (ushort)wVar1 < (ushort)local_2c[1];
        if (wVar1 != local_2c[1]) goto LAB_00542d65;
        local_30 = local_30 + 2;
        local_2c = local_2c + 2;
      } while (wVar1 != L'\0');
      local_38 = 0;
LAB_00542d6d: ;
      pwVar3 = _Src;
      if (local_38 != 0) {
        local_40 = L"parentAuthorId";
        do {
          wVar1 = *local_44;
          bVar4 = (ushort)wVar1 < (ushort)*local_40;
          if (wVar1 != *local_40) {
LAB_00542dd7: ;
            local_4c = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
            goto LAB_00542ddf;
          }
          if (wVar1 == L'\0') break;
          wVar1 = local_44[1];
          bVar4 = (ushort)wVar1 < (ushort)local_40[1];
          if (wVar1 != local_40[1]) goto LAB_00542dd7;
          local_44 = local_44 + 2;
          local_40 = local_40 + 2;
        } while (wVar1 != L'\0');
        local_4c = 0;
LAB_00542ddf: ;
        pwVar3 = local_14;
        if ((local_4c == 0) && (_Src != (wchar_t *)0x0)) {
          swscanf(_Src,L"%I64d",&local_c);
        }
      }
    }
    if (*(int *)((int)this + 0x28) != 0) {
      if (local_14 != (wchar_t *)0x0) {
        for (local_20 = local_14; *local_20 != L'\0'; local_20 = local_20 + 1) {
        }
        FUN_00423650((void *)(*(int *)((int)this + 0x28) + 0x48),local_14,
                     local_14 + ((int)local_20 - (int)local_14 >> 1));
      }
      if ((local_c & local_8) != 0xffffffff) {
        iVar2 = *(int *)((int)this + 0x28);
        *(uint *)(iVar2 + 0x40) = local_c;
        *(uint *)(iVar2 + 0x44) = local_8;
      }
    }
  }
  return;
}
#undef local_4c
#undef local_44
#undef local_40
#undef local_38
#undef local_30
#undef local_2c
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00542e80 @ 0x00542e80 (SporeApp(V2).c:149570) [frame]
void FUN_00542e80(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (*(int *)(param_1 + 0x28) != 0) {
    local_c = 0xffffffff;
    local_8 = 0xffffffff;
    iVar1 = swscanf(*(wchar_t **)(param_1 + 0x10),L"%I64d",&local_c);
    if (iVar1 == 1) {
      iVar1 = *(int *)(param_1 + 0x28);
      *(undefined4 *)(iVar1 + 0x38) = local_c;
      *(undefined4 *)(iVar1 + 0x3c) = local_8;
    }
  }
  return;
}
#undef local_c
#undef local_8

// FUN_00542ee0 @ 0x00542ee0 (SporeApp(V2).c:149592) [code_label, frame]
void FUN_00542ee0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00542f95();
  extern uint LAB_00543007();
  wchar_t wVar1;
  wchar_t *_Src;
  int iVar2;
  wchar_t *pwVar3;
  bool bVar4;
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_48 GHIDRA_FVAR(wchar_t *, 0x48)
#define local_44 GHIDRA_FVAR(wchar_t *, 0x44)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_34 GHIDRA_FVAR(wchar_t *, 0x34)
#define local_30 GHIDRA_FVAR(wchar_t *, 0x30)
#define local_24 GHIDRA_FVAR(wchar_t *, 0x24)
#define local_18 GHIDRA_FVAR(wchar_t *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if (*(char *)((int)this + 0x24) != '\0') {
    local_8 = param_1;
    local_18 = (wchar_t *)0x0;
    local_14 = 0xffffffff;
    local_10 = 0xffffffff;
    pwVar3 = local_18;
    while (local_18 = pwVar3, *local_8 != 0) {
      local_48 = (wchar_t *)*local_8;
      _Src = (wchar_t *)local_8[1];
      local_8 = local_8 + 2;
      local_30 = L"screenname";
      local_34 = local_48;
      do {
        wVar1 = *local_34;
        bVar4 = (ushort)wVar1 < (ushort)*local_30;
        if (wVar1 != *local_30) {
LAB_00542f95: ;
          local_3c = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
          goto LAB_00542f9d;
        }
        if (wVar1 == L'\0') break;
        wVar1 = local_34[1];
        bVar4 = (ushort)wVar1 < (ushort)local_30[1];
        if (wVar1 != local_30[1]) goto LAB_00542f95;
        local_34 = local_34 + 2;
        local_30 = local_30 + 2;
      } while (wVar1 != L'\0');
      local_3c = 0;
LAB_00542f9d: ;
      pwVar3 = _Src;
      if (local_3c != 0) {
        local_44 = L"originalAuthorId";
        do {
          wVar1 = *local_48;
          bVar4 = (ushort)wVar1 < (ushort)*local_44;
          if (wVar1 != *local_44) {
LAB_00543007: ;
            local_50 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
            goto LAB_0054300f;
          }
          if (wVar1 == L'\0') break;
          wVar1 = local_48[1];
          bVar4 = (ushort)wVar1 < (ushort)local_44[1];
          if (wVar1 != local_44[1]) goto LAB_00543007;
          local_48 = local_48 + 2;
          local_44 = local_44 + 2;
        } while (wVar1 != L'\0');
        local_50 = 0;
LAB_0054300f: ;
        pwVar3 = local_18;
        if ((local_50 == 0) && (_Src != (wchar_t *)0x0)) {
          swscanf(_Src,L"%I64d",&local_14);
        }
      }
    }
    if (*(int *)((int)this + 0x28) != 0) {
      if (local_18 != (wchar_t *)0x0) {
        for (local_24 = local_18; *local_24 != L'\0'; local_24 = local_24 + 1) {
        }
        FUN_00423650((void *)(*(int *)((int)this + 0x28) + 0x68),local_18,
                     local_18 + ((int)local_24 - (int)local_18 >> 1));
      }
      if ((local_14 & local_10) != 0xffffffff) {
        iVar2 = *(int *)((int)this + 0x28);
        *(uint *)(iVar2 + 0x60) = local_14;
        *(uint *)(iVar2 + 100) = local_10;
      }
    }
  }
  return;
}
#undef local_50
#undef local_48
#undef local_44
#undef local_3c
#undef local_34
#undef local_30
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef local_8

// FUN_005430b0 @ 0x005430b0 (SporeApp(V2).c:149686) [frame]
void FUN_005430b0(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  if (*(int *)(param_1 + 0x28) != 0) {
    local_c = 0xffffffff;
    local_8 = 0xffffffff;
    iVar1 = swscanf(*(wchar_t **)(param_1 + 0x10),L"%I64d",&local_c);
    if (iVar1 == 1) {
      iVar1 = *(int *)(param_1 + 0x28);
      *(undefined4 *)(iVar1 + 0x58) = local_c;
      *(undefined4 *)(iVar1 + 0x5c) = local_8;
    }
  }
  return;
}
#undef local_c
#undef local_8

// FUN_00543110 @ 0x00543110 (SporeApp(V2).c:149708)
void FUN_00543110(int param_1)
{
  undefined4 *puVar1;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x20) + 0x1c);
    if ((undefined4 *)(param_1 + 0x10) != puVar1) {
      FUN_00423650(puVar1,*(void **)(param_1 + 0x10),*(undefined2 **)(param_1 + 0x14));
    }
  }
  else {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x28) + 0x18);
    if ((undefined4 *)(param_1 + 0x10) != puVar1) {
      FUN_00423650(puVar1,*(void **)(param_1 + 0x10),*(undefined2 **)(param_1 + 0x14));
    }
  }
  return;
}

// FUN_005431a0 @ 0x005431a0 (SporeApp(V2).c:149730)
void FUN_005431a0(int param_1)
{
  undefined4 *this;
  
  if (*(char *)(param_1 + 0x24) != '\0') {
    this = (undefined4 *)(*(int *)(param_1 + 0x20) + 0x2c);
    if ((undefined4 *)(param_1 + 0x10) != this) {
      FUN_00423650(this,*(void **)(param_1 + 0x10),*(undefined2 **)(param_1 + 0x14));
    }
  }
  return;
}

// FUN_005431f0 @ 0x005431f0 (SporeApp(V2).c:149746)
void FUN_005431f0(int param_1)
{
  int iVar1;
  ulong uVar2;
  
  if (*(char *)(param_1 + 0x24) != '\0') {
    iVar1 = *(int *)(param_1 + 0x20);
    uVar2 = wcstoul(*(wchar_t **)(param_1 + 0x10),(wchar_t **)0x0,10);
    *(ulong *)(iVar1 + 0x48) = uVar2;
  }
  return;
}

// FUN_00543240 @ 0x00543240 (SporeApp(V2).c:149762)
void FUN_00543240(int param_1)
{
  ulong uVar1;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = wcstoul(*(wchar_t **)(param_1 + 0x10),(wchar_t **)0x0,0x10);
    *(ulong *)(*(int *)(param_1 + 0x28) + 0xcc) = uVar1;
  }
  return;
}

// FUN_00543280 @ 0x00543280 (SporeApp(V2).c:149776)
void FUN_00543280(int param_1)
{
  undefined4 *this;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    this = (undefined4 *)(*(int *)(param_1 + 0x2c) + 8);
    if ((undefined4 *)(param_1 + 0x10) != this) {
      FUN_00423650(this,*(void **)(param_1 + 0x10),*(undefined2 **)(param_1 + 0x14));
    }
  }
  return;
}

// FUN_005432e0 @ 0x005432e0 (SporeApp(V2).c:149792)
void FUN_005432e0(int param_1)
{
  int iVar1;
  longlong lVar2;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    iVar1 = *(int *)(param_1 + 0x2c);
    lVar2 = FUN_0092d710(*(wint_t **)(param_1 + 0x10),(undefined4 *)0x0,10);
    *(longlong *)(iVar1 + 0x18) = lVar2;
  }
  return;
}

// FUN_00543330 @ 0x00543330 (SporeApp(V2).c:149808) [ci_lift]
void FUN_00543330_ghidra(int param_1)
{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  
  if (*(int *)(param_1 + 0x28) == 0) {
    FUN_00472fe0((undefined4 *)(*(int *)(param_1 + 0x20) + 8),&DAT_013ef064);
    iVar1 = *(int *)(param_1 + 0x20);
    uVar2 = EA_Hash_FNV1_String8(*(byte **)(*(int *)(param_1 + 0x20) + 8),0x811c9dc5,1);
    *(uint *)(iVar1 + 0x18) = uVar2;
  }
  else {
    FUN_00472fe0(*(undefined4 **)(param_1 + 0x28),&DAT_013ef064);
    lVar3 = FUN_005418c0((byte *)**(undefined4 **)(param_1 + 0x28));
    *(longlong *)(*(int *)(param_1 + 0x28) + 0x10) = lVar3;
  }
  return;
}

// FUN_005433f0 @ 0x005433f0 (SporeApp(V2).c:149831)
void FUN_005433f0(int param_1)
{
  undefined4 *this;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    this = (undefined4 *)(*(int *)(param_1 + 0x28) + 0xd0);
    if ((undefined4 *)(param_1 + 0x10) != this) {
      FUN_00423650(this,*(void **)(param_1 + 0x10),*(undefined2 **)(param_1 + 0x14));
    }
  }
  return;
}

// FUN_00543440 @ 0x00543440 (SporeApp(V2).c:149847)
void FUN_00543440(int param_1)
{
  if (*(int *)(param_1 + 0x20) != 0) {
    if (*(int *)(param_1 + 0x28) == 0) {
      FUN_00541680((undefined4 *)(param_1 + 0x10),(undefined4 *)(*(int *)(param_1 + 0x20) + 0x40));
    }
    else {
      FUN_00541680((undefined4 *)(param_1 + 0x10),(undefined4 *)(*(int *)(param_1 + 0x28) + 0x28));
    }
  }
  return;
}

// FUN_005434a0 @ 0x005434a0 (SporeApp(V2).c:149863)
void FUN_005434a0(int param_1)
{
  if ((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x28) != 0)) {
    FUN_00541680((undefined4 *)(param_1 + 0x10),(undefined4 *)(*(int *)(param_1 + 0x28) + 0x30));
  }
  return;
}

// FUN_005434e0 @ 0x005434e0 (SporeApp(V2).c:149874)
void FUN_005434e0(int param_1)
{
  if ((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x28) != 0)) {
    *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x110) = 1;
  }
  return;
}

// FUN_00543520 @ 0x00543520 (SporeApp(V2).c:149885)
void FUN_00543520(int param_1)
{
  undefined4 *this;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x20) + 0x74) = 1;
    this = (undefined4 *)(*(int *)(param_1 + 0x20) + 0x78);
    if ((undefined4 *)(param_1 + 0x10) != this) {
      FUN_00423650(this,*(void **)(param_1 + 0x10),*(undefined2 **)(param_1 + 0x14));
    }
  }
  return;
}

// FUN_00543590 @ 0x00543590 (SporeApp(V2).c:149902) [ci_lift, code_label, frame]
#undef DAT_015e2f58
#define DAT_015e2f58 (*(undefined4 * *)GIMG(0x15e2f58))
void FUN_00543590_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_00543648();
  extern uint LAB_005436ba();
  extern uint LAB_0054375a();
  extern uint LAB_0054380d();
  extern uint LAB_00543975();
  ushort uVar1;
  wchar_t wVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  bool bVar5;
#define local_c0 GHIDRA_FVAR(int, 0xc0)
#define local_b8 GHIDRA_FVAR(wchar_t *, 0xb8)
#define local_b4 GHIDRA_FVAR(wchar_t *, 0xb4)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a4 GHIDRA_FVAR(wchar_t *, 0xa4)
#define local_a0 GHIDRA_FVAR(wchar_t *, 0xa0)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_90 GHIDRA_FVAR(ushort *, 0x90)
#define local_8c GHIDRA_FVAR(ushort *, 0x8c)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_7c GHIDRA_FVAR(ushort *, 0x7c)
#define local_78 GHIDRA_FVAR(ushort *, 0x78)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_68 GHIDRA_FVAR(ushort *, 0x68)
#define local_64 GHIDRA_FVAR(ushort *, 0x64)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(ushort *, 0x1c)
#define local_18 GHIDRA_FVAR(wchar_t *, 0x18)
#define local_14 GHIDRA_FVAR(wchar_t *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(wchar_t *, 0xc)
#define local_8 GHIDRA_FVAR(wchar_t *, 0x8)
  
  if (*(char *)((int)this + 0x24) != '\0') {
    local_10 = param_1;
    local_14 = (wchar_t *)0x0;
    local_c = (wchar_t *)0x0;
    local_8 = (wchar_t *)0x0;
    pwVar3 = local_14;
    pwVar4 = local_8;
    while (local_8 = pwVar4, local_14 = pwVar3, *local_10 != 0) {
      local_1c = (ushort *)*local_10;
      local_18 = (wchar_t *)local_10[1];
      local_10 = local_10 + 2;
      local_64 = &DAT_013f36bc;
      local_68 = local_1c;
      do {
        uVar1 = *local_68;
        bVar5 = uVar1 < *local_64;
        if (uVar1 != *local_64) {
LAB_00543648: ;
          local_70 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
          goto LAB_00543650;
        }
        if (uVar1 == 0) break;
        uVar1 = local_68[1];
        bVar5 = uVar1 < local_64[1];
        if (uVar1 != local_64[1]) goto LAB_00543648;
        local_68 = local_68 + 2;
        local_64 = local_64 + 2;
      } while (uVar1 != 0);
      local_70 = 0;
LAB_00543650: ;
      pwVar3 = local_18;
      pwVar4 = local_8;
      if (local_70 != 0) {
        local_78 = &DAT_013f36a8;
        local_7c = local_1c;
        do {
          uVar1 = *local_7c;
          bVar5 = uVar1 < *local_78;
          if (uVar1 != *local_78) {
LAB_005436ba: ;
            local_84 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
            goto LAB_005436c2;
          }
          if (uVar1 == 0) break;
          uVar1 = local_7c[1];
          bVar5 = uVar1 < local_78[1];
          if (uVar1 != local_78[1]) goto LAB_005436ba;
          local_7c = local_7c + 2;
          local_78 = local_78 + 2;
        } while (uVar1 != 0);
        local_84 = 0;
LAB_005436c2: ;
        pwVar3 = local_14;
        pwVar4 = local_18;
        if (local_84 != 0) {
          local_8c = &DAT_013f36b0;
          local_90 = local_1c;
          do {
            uVar1 = *local_90;
            bVar5 = uVar1 < *local_8c;
            if (uVar1 != *local_8c) {
LAB_0054375a: ;
              local_98 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
              goto LAB_00543765;
            }
            if (uVar1 == 0) break;
            uVar1 = local_90[1];
            bVar5 = uVar1 < local_8c[1];
            if (uVar1 != local_8c[1]) goto LAB_0054375a;
            local_90 = local_90 + 2;
            local_8c = local_8c + 2;
          } while (uVar1 != 0);
          local_98 = 0;
LAB_00543765: ;
          pwVar4 = local_8;
          if (local_98 == 0) {
            local_c = local_18;
          }
        }
      }
    }
    if (*(int *)((int)this + 0x28) == 0) {
      if (*(int *)((int)this + 0x20) != 0) {
        local_b4 = L"self";
        local_b8 = local_8;
        do {
          wVar2 = *local_b8;
          bVar5 = (ushort)wVar2 < (ushort)*local_b4;
          if (wVar2 != *local_b4) {
LAB_00543975: ;
            local_c0 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
            goto LAB_00543980;
          }
          if (wVar2 == L'\0') break;
          wVar2 = local_b8[1];
          bVar5 = (ushort)wVar2 < (ushort)local_b4[1];
          if (wVar2 != local_b4[1]) goto LAB_00543975;
          local_b8 = local_b8 + 2;
          local_b4 = local_b4 + 2;
        } while (wVar2 != L'\0');
        local_c0 = 0;
LAB_00543980: ;
        if ((local_c0 == 0) && (local_c != (wchar_t *)0x0)) {
          FUN_00472fe0((undefined4 *)(*(int *)((int)this + 0x20) + 0x50),&DAT_013ef064);
        }
      }
    }
    else {
      local_a0 = L"enclosure";
      local_a4 = local_8;
      do {
        wVar2 = *local_a4;
        bVar5 = (ushort)wVar2 < (ushort)*local_a0;
        if (wVar2 != *local_a0) {
LAB_0054380d: ;
          local_ac = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
          goto LAB_00543818;
        }
        if (wVar2 == L'\0') break;
        wVar2 = local_a4[1];
        bVar5 = (ushort)wVar2 < (ushort)local_a0[1];
        if (wVar2 != local_a0[1]) goto LAB_0054380d;
        local_a4 = local_a4 + 2;
        local_a0 = local_a0 + 2;
      } while (wVar2 != L'\0');
      local_ac = 0;
LAB_00543818: ;
      if (((local_ac == 0) && (local_14 != (wchar_t *)0x0)) && (local_c != (wchar_t *)0x0)) {
        FUN_00548910(&DAT_015e2f54,&local_2c,&local_14);
        if (local_2c == local_28) {
          local_20 = DAT_015e2f58;
        }
        else {
          local_20 = local_2c;
        }
        if (local_20 != DAT_015e2f58) {
          local_24 = *(int *)(local_20 + 4);
          if (local_24 == 0x2f7d0004) {
            FUN_00472fe0((undefined4 *)(*(int *)((int)this + 0x28) + 0xa8),&DAT_013ef064);
          }
          else {
            FUN_00472fe0((undefined4 *)(*(int *)((int)this + 0x28) + 0xb8),&DAT_013ef064);
            *(int *)(*(int *)((int)this + 0x28) + 200) = local_24;
          }
        }
      }
    }
  }
  return;
}
#undef local_c0
#undef local_b8
#undef local_b4
#undef local_ac
#undef local_a4
#undef local_a0
#undef local_98
#undef local_90
#undef local_8c
#undef local_84
#undef local_7c
#undef local_78
#undef local_70
#undef local_68
#undef local_64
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
#undef DAT_015e2f58
#define DAT_015e2f58 (*(int *)GIMG(0x15e2f58))

// FUN_005439d0 @ 0x005439d0 (SporeApp(V2).c:150089) [code_label, frame]
void FUN_005439d0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_00543a6d();
  extern uint LAB_00543add();
  wchar_t wVar1;
  wchar_t *pwVar2;
  int *piVar3;
  bool bVar4;
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_70 GHIDRA_FVAR(wchar_t *, 0x70)
#define local_6c GHIDRA_FVAR(wchar_t *, 0x6c)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_5c GHIDRA_FVAR(wchar_t *, 0x5c)
#define local_58 GHIDRA_FVAR(wchar_t *, 0x58)
#define local_30 GHIDRA_FARR(ulong, [2], 0x30)
#define local_28 GHIDRA_FARR(int, [4], 0x28)
#define local_18 GHIDRA_FVAR(wchar_t *, 0x18)
#define local_14 GHIDRA_FVAR(wchar_t *, 0x14)
#define local_10 GHIDRA_FVAR(wchar_t *, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if (*(int *)((int)this + 0x28) != 0) {
    local_8 = param_1;
    pwVar2 = local_10;
    while (local_10 = pwVar2, *local_8 != 0) {
      local_18 = (wchar_t *)*local_8;
      local_14 = (wchar_t *)local_8[1];
      local_8 = local_8 + 2;
      local_58 = L"term";
      local_5c = local_18;
      do {
        wVar1 = *local_5c;
        bVar4 = (ushort)wVar1 < (ushort)*local_58;
        if (wVar1 != *local_58) {
LAB_00543a6d: ;
          local_64 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
          goto LAB_00543a75;
        }
        if (wVar1 == L'\0') break;
        wVar1 = local_5c[1];
        bVar4 = (ushort)wVar1 < (ushort)local_58[1];
        if (wVar1 != local_58[1]) goto LAB_00543a6d;
        local_5c = local_5c + 2;
        local_58 = local_58 + 2;
      } while (wVar1 != L'\0');
      local_64 = 0;
LAB_00543a75: ;
      pwVar2 = local_14;
      if (local_64 != 0) {
        local_6c = L"scheme";
        local_70 = local_18;
        do {
          wVar1 = *local_70;
          bVar4 = (ushort)wVar1 < (ushort)*local_6c;
          if (wVar1 != *local_6c) {
LAB_00543add: ;
            local_78 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
            goto LAB_00543ae5;
          }
          if (wVar1 == L'\0') break;
          wVar1 = local_70[1];
          bVar4 = (ushort)wVar1 < (ushort)local_6c[1];
          if (wVar1 != local_6c[1]) goto LAB_00543add;
          local_70 = local_70 + 2;
          local_6c = local_6c + 2;
        } while (wVar1 != L'\0');
        local_78 = 0;
LAB_00543ae5: ;
        pwVar2 = local_10;
        if (local_78 == 0) {
          local_c = EA_Hash_FNV1_String16((ushort *)local_14,0x811c9dc5,1);
          pwVar2 = local_10;
        }
      }
    }
    if (local_c == 0x326cb657) {
      piVar3 = FUN_0041df50(local_28,local_10);
      FUN_00546a60((void *)(*(int *)((int)this + 0x28) + 0xe0),piVar3);
      FUN_004237d0(local_28);
    }
    else if (local_c == 0x9a5acf10) {
      local_30[0] = wcstoul(local_10,(wchar_t **)0x0,0x10);
      FUN_00546b00((void *)(*(int *)((int)this + 0x28) + 0xf8),local_30);
    }
  }
  return;
}
#undef local_78
#undef local_70
#undef local_6c
#undef local_64
#undef local_5c
#undef local_58
#undef local_30
#undef local_28
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00543b90 @ 0x00543b90 (SporeApp(V2).c:150179) [ci_lift]
void FUN_00543b90_ghidra(void *this, int *param_1)
{
  FUN_00543c10(this,param_1);
  return;
}

// FUN_00543bb0 @ 0x00543bb0 (SporeApp(V2).c:150188) [ci_lift]
void FUN_00543bb0_ghidra(void *this, int *param_1)
{
  FUN_00543c10(this,param_1);
  return;
}

// FUN_00543bd0 @ 0x00543bd0 (SporeApp(V2).c:150197) [ci_lift]
void FUN_00543bd0_ghidra(void *this, int *param_1)
{
  FUN_00543c10(this,param_1);
  return;
}

// FUN_00543bf0 @ 0x00543bf0 (SporeApp(V2).c:150206) [ci_lift]
void FUN_00543bf0_ghidra(void *this, int *param_1)
{
  FUN_00543c10(this,param_1);
  return;
}

// FUN_00543c10 @ 0x00543c10 (SporeApp(V2).c:150215) [ci_lift, code_label, frame, regvars, stackref]
#undef DAT_015e2f58
#define DAT_015e2f58 (*(undefined4 * *)GIMG(0x15e2f58))
void FUN_00543c10_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xe0);
  extern uint LAB_00543cee();
  extern uint LAB_00543d93();
  undefined4 stack0x00000008;
  ushort uVar1;
  int iVar2;
  uint *puVar3;
  uint *this_00;
  bool bVar4;
#define local_e0 GHIDRA_FVAR(int, 0xe0)
#define local_d8 GHIDRA_FVAR(ushort *, 0xd8)
#define local_d4 GHIDRA_FVAR(ushort *, 0xd4)
#define local_cc GHIDRA_FVAR(int, 0xcc)
#define local_c4 GHIDRA_FVAR(ushort *, 0xc4)
#define local_c0 GHIDRA_FVAR(ushort *, 0xc0)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_31 GHIDRA_FVAR(undefined1, 0x31)
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(ushort *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (*(char *)((int)this + 0x24) != '\0') {
    local_c = param_1;
    local_10 = 0;
    local_8 = 0;
    iVar2 = local_10;
    while (local_10 = iVar2, *local_c != 0) {
      local_18 = (ushort *)*local_c;
      local_14 = local_c[1];
      local_c = local_c + 2;
      local_c0 = &DAT_013f36bc;
      local_c4 = local_18;
      do {
        uVar1 = *local_c4;
        bVar4 = uVar1 < *local_c0;
        if (uVar1 != *local_c0) {
LAB_00543cee: ;
          local_cc = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
          goto LAB_00543cf9;
        }
        if (uVar1 == 0) break;
        uVar1 = local_c4[1];
        bVar4 = uVar1 < local_c0[1];
        if (uVar1 != local_c0[1]) goto LAB_00543cee;
        local_c4 = local_c4 + 2;
        local_c0 = local_c0 + 2;
      } while (uVar1 != 0);
      local_cc = 0;
LAB_00543cf9: ;
      iVar2 = local_14;
      if (local_cc != 0) {
        local_d4 = &DAT_013f36b0;
        local_d8 = local_18;
        do {
          uVar1 = *local_d8;
          bVar4 = uVar1 < *local_d4;
          if (uVar1 != *local_d4) {
LAB_00543d93: ;
            local_e0 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
            goto LAB_00543d9e;
          }
          if (uVar1 == 0) break;
          uVar1 = local_d8[1];
          bVar4 = uVar1 < local_d4[1];
          if (uVar1 != local_d4[1]) goto LAB_00543d93;
          local_d8 = local_d8 + 2;
          local_d4 = local_d4 + 2;
        } while (uVar1 != 0);
        local_e0 = 0;
LAB_00543d9e: ;
        iVar2 = local_10;
        if (local_e0 == 0) {
          local_8 = local_14;
        }
      }
    }
    if (((*(int *)((int)this + 0x28) != 0) && (local_10 != 0)) && (local_8 != 0)) {
      FUN_00548910(&DAT_015e2f54,&local_3c,&local_10);
      if (local_3c == local_38) {
        local_1c = DAT_015e2f58;
      }
      else {
        local_1c = local_3c;
      }
      if ((local_1c != DAT_015e2f58) && (local_20 = *(int *)(local_1c + 4), local_20 == 0x2f7d0004))
      {
        local_31 = 0;
        puVar3 = FUN_00472f50(local_30,0,"%ls");
        this_00 = FUN_00546930((void *)(*(int *)((int)this + 0x28) + 0x8c),(uint *)&stack0x00000008)
        ;
        if (puVar3 != this_00) {
          FUN_00454cb0(this_00,(void *)*puVar3,(undefined1 *)puVar3[1]);
        }
        if ((1 < local_28 - local_30[0]) && (local_30[0] != 0)) {
          FUN_00f47380(local_30[0]);
        }
      }
    }
  }
  return;
}
#undef local_e0
#undef local_d8
#undef local_d4
#undef local_cc
#undef local_c4
#undef local_c0
#undef local_3c
#undef local_38
#undef local_31
#undef local_30
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015e2f58
#define DAT_015e2f58 (*(int *)GIMG(0x15e2f58))

// FUN_00543f00 @ 0x00543f00 (SporeApp(V2).c:150327) [frame]
#undef DAT_015e2d9c
#undef DAT_015e2dac
#undef DAT_015e2e4c
#undef DAT_015e2f58
#undef _DAT_015e2d90
#undef _DAT_015e2d94
#undef _DAT_015e2d98
#define DAT_015e2d9c (*(undefined1 *)GIMG(0x15e2d9c))
#define DAT_015e2dac (*(int *)GIMG(0x15e2dac))
#define DAT_015e2e4c (*(int *)GIMG(0x15e2e4c))
#define DAT_015e2f58 (*(undefined4 * *)GIMG(0x15e2f58))
#define _DAT_015e2d90 (*(undefined4 *)GIMG(0x15e2d90))
#define _DAT_015e2d94 (*(undefined4 *)GIMG(0x15e2d94))
#define _DAT_015e2d98 (*(undefined4 *)GIMG(0x15e2d98))
void FUN_00543f00(void)
{
  GHIDRA_FRAME(0x558);
#define local_554 GHIDRA_FARR(int, [2], 0x554)
#define local_54c GHIDRA_FVAR(wchar_t *, 0x54c)
#define local_548 GHIDRA_FVAR(undefined4, 0x548)
#define local_544 GHIDRA_FVAR(wchar_t *, 0x544)
#define local_540 GHIDRA_FVAR(undefined4, 0x540)
#define local_53c GHIDRA_FARR(int, [2], 0x53c)
#define local_534 GHIDRA_FVAR(wchar_t *, 0x534)
#define local_530 GHIDRA_FVAR(undefined4, 0x530)
#define local_52c GHIDRA_FVAR(wchar_t *, 0x52c)
#define local_528 GHIDRA_FVAR(undefined4, 0x528)
#define local_524 GHIDRA_FARR(int, [2], 0x524)
#define local_51c GHIDRA_FVAR(wchar_t *, 0x51c)
#define local_518 GHIDRA_FVAR(undefined4, 0x518)
#define local_514 GHIDRA_FARR(int, [2], 0x514)
#define local_50c GHIDRA_FVAR(wchar_t *, 0x50c)
#define local_508 GHIDRA_FVAR(undefined4, 0x508)
#define local_504 GHIDRA_FARR(int, [2], 0x504)
#define local_4fc GHIDRA_FVAR(wchar_t *, 0x4fc)
#define local_4f8 GHIDRA_FVAR(undefined4, 0x4f8)
#define local_4f4 GHIDRA_FARR(int, [2], 0x4f4)
#define local_4ec GHIDRA_FVAR(wchar_t *, 0x4ec)
#define local_4e8 GHIDRA_FVAR(undefined4, 0x4e8)
#define local_4e4 GHIDRA_FARR(int, [2], 0x4e4)
#define local_4dc GHIDRA_FVAR(wchar_t *, 0x4dc)
#define local_4d8 GHIDRA_FVAR(undefined4, 0x4d8)
#define local_4d4 GHIDRA_FARR(int, [2], 0x4d4)
#define local_4cc GHIDRA_FVAR(wchar_t *, 0x4cc)
#define local_4c8 GHIDRA_FVAR(undefined4, 0x4c8)
#define local_4c4 GHIDRA_FARR(int, [2], 0x4c4)
#define local_4bc GHIDRA_FVAR(wchar_t *, 0x4bc)
#define local_4b8 GHIDRA_FVAR(undefined4, 0x4b8)
#define local_4b4 GHIDRA_FARR(int, [2], 0x4b4)
#define local_4ac GHIDRA_FARR(wchar_t *, [2], 0x4ac)
#define local_4a4 GHIDRA_FVAR(code *, 0x4a4)
#define local_4a0 GHIDRA_FVAR(undefined4, 0x4a0)
#define local_49c GHIDRA_FVAR(code *, 0x49c)
#define local_498 GHIDRA_FVAR(undefined4, 0x498)
#define local_494 GHIDRA_FVAR(code *, 0x494)
#define local_490 GHIDRA_FVAR(undefined4, 0x490)
#define local_48c GHIDRA_FARR(int, [2], 0x48c)
#define local_484 GHIDRA_FARR(wchar_t *, [2], 0x484)
#define local_47c GHIDRA_FVAR(code *, 0x47c)
#define local_478 GHIDRA_FVAR(undefined4, 0x478)
#define local_474 GHIDRA_FVAR(code *, 0x474)
#define local_470 GHIDRA_FVAR(undefined4, 0x470)
#define local_46c GHIDRA_FVAR(code *, 0x46c)
#define local_468 GHIDRA_FVAR(undefined4, 0x468)
#define local_464 GHIDRA_FARR(int, [2], 0x464)
#define local_45c GHIDRA_FARR(wchar_t *, [2], 0x45c)
#define local_454 GHIDRA_FVAR(code *, 0x454)
#define local_450 GHIDRA_FVAR(undefined4, 0x450)
#define local_44c GHIDRA_FVAR(code *, 0x44c)
#define local_448 GHIDRA_FVAR(undefined4, 0x448)
#define local_444 GHIDRA_FVAR(code *, 0x444)
#define local_440 GHIDRA_FVAR(undefined4, 0x440)
#define local_43c GHIDRA_FARR(int, [2], 0x43c)
#define local_434 GHIDRA_FARR(wchar_t *, [2], 0x434)
#define local_42c GHIDRA_FVAR(code *, 0x42c)
#define local_428 GHIDRA_FVAR(undefined4, 0x428)
#define local_424 GHIDRA_FVAR(code *, 0x424)
#define local_420 GHIDRA_FVAR(undefined4, 0x420)
#define local_41c GHIDRA_FVAR(code *, 0x41c)
#define local_418 GHIDRA_FVAR(undefined4, 0x418)
#define local_414 GHIDRA_FARR(int, [2], 0x414)
#define local_40c GHIDRA_FARR(wchar_t *, [2], 0x40c)
#define local_404 GHIDRA_FVAR(code *, 0x404)
#define local_400 GHIDRA_FVAR(undefined4, 0x400)
#define local_3fc GHIDRA_FVAR(code *, 0x3fc)
#define local_3f8 GHIDRA_FVAR(undefined4, 0x3f8)
#define local_3f4 GHIDRA_FVAR(code *, 0x3f4)
#define local_3f0 GHIDRA_FVAR(undefined4, 0x3f0)
#define local_3ec GHIDRA_FARR(int, [2], 0x3ec)
#define local_3e4 GHIDRA_FARR(wchar_t *, [2], 0x3e4)
#define local_3dc GHIDRA_FVAR(code *, 0x3dc)
#define local_3d8 GHIDRA_FVAR(undefined4, 0x3d8)
#define local_3d4 GHIDRA_FVAR(code *, 0x3d4)
#define local_3d0 GHIDRA_FVAR(undefined4, 0x3d0)
#define local_3cc GHIDRA_FVAR(code *, 0x3cc)
#define local_3c8 GHIDRA_FVAR(undefined4, 0x3c8)
#define local_3c4 GHIDRA_FARR(int, [2], 0x3c4)
#define local_3bc GHIDRA_FARR(wchar_t *, [2], 0x3bc)
#define local_3b4 GHIDRA_FVAR(code *, 0x3b4)
#define local_3b0 GHIDRA_FVAR(undefined4, 0x3b0)
#define local_3ac GHIDRA_FVAR(code *, 0x3ac)
#define local_3a8 GHIDRA_FVAR(undefined4, 0x3a8)
#define local_3a4 GHIDRA_FVAR(code *, 0x3a4)
#define local_3a0 GHIDRA_FVAR(undefined4, 0x3a0)
#define local_39c GHIDRA_FARR(int, [2], 0x39c)
#define local_394 GHIDRA_FARR(wchar_t *, [2], 0x394)
#define local_38c GHIDRA_FVAR(code *, 0x38c)
#define local_388 GHIDRA_FVAR(undefined4, 0x388)
#define local_384 GHIDRA_FVAR(code *, 0x384)
#define local_380 GHIDRA_FVAR(undefined4, 0x380)
#define local_37c GHIDRA_FVAR(code *, 0x37c)
#define local_378 GHIDRA_FVAR(undefined4, 0x378)
#define local_374 GHIDRA_FARR(int, [2], 0x374)
#define local_36c GHIDRA_FARR(wchar_t *, [2], 0x36c)
#define local_364 GHIDRA_FVAR(code *, 0x364)
#define local_360 GHIDRA_FVAR(undefined4, 0x360)
#define local_35c GHIDRA_FVAR(code *, 0x35c)
#define local_358 GHIDRA_FVAR(undefined4, 0x358)
#define local_354 GHIDRA_FVAR(code *, 0x354)
#define local_350 GHIDRA_FVAR(undefined4, 0x350)
#define local_34c GHIDRA_FARR(int, [2], 0x34c)
#define local_344 GHIDRA_FARR(undefined *, [2], 0x344)
#define local_33c GHIDRA_FVAR(code *, 0x33c)
#define local_338 GHIDRA_FVAR(undefined4, 0x338)
#define local_334 GHIDRA_FVAR(code *, 0x334)
#define local_330 GHIDRA_FVAR(undefined4, 0x330)
#define local_32c GHIDRA_FVAR(code *, 0x32c)
#define local_328 GHIDRA_FVAR(undefined4, 0x328)
#define local_324 GHIDRA_FARR(int, [2], 0x324)
#define local_31c GHIDRA_FARR(undefined *, [2], 0x31c)
#define local_314 GHIDRA_FVAR(code *, 0x314)
#define local_310 GHIDRA_FVAR(undefined4, 0x310)
#define local_30c GHIDRA_FVAR(code *, 0x30c)
#define local_308 GHIDRA_FVAR(undefined4, 0x308)
#define local_304 GHIDRA_FVAR(code *, 0x304)
#define local_300 GHIDRA_FVAR(undefined4, 0x300)
#define local_2fc GHIDRA_FARR(int, [2], 0x2fc)
#define local_2f4 GHIDRA_FARR(undefined2 *, [2], 0x2f4)
#define local_2ec GHIDRA_FVAR(code *, 0x2ec)
#define local_2e8 GHIDRA_FVAR(undefined4, 0x2e8)
#define local_2e4 GHIDRA_FVAR(code *, 0x2e4)
#define local_2e0 GHIDRA_FVAR(undefined4, 0x2e0)
#define local_2dc GHIDRA_FVAR(code *, 0x2dc)
#define local_2d8 GHIDRA_FVAR(undefined4, 0x2d8)
#define local_2d4 GHIDRA_FARR(int, [2], 0x2d4)
#define local_2cc GHIDRA_FARR(wchar_t *, [2], 0x2cc)
#define local_2c4 GHIDRA_FVAR(code *, 0x2c4)
#define local_2c0 GHIDRA_FVAR(undefined4, 0x2c0)
#define local_2bc GHIDRA_FVAR(code *, 0x2bc)
#define local_2b8 GHIDRA_FVAR(undefined4, 0x2b8)
#define local_2b4 GHIDRA_FVAR(code *, 0x2b4)
#define local_2b0 GHIDRA_FVAR(undefined4, 0x2b0)
#define local_2ac GHIDRA_FARR(int, [2], 0x2ac)
#define local_2a4 GHIDRA_FARR(wchar_t *, [2], 0x2a4)
#define local_29c GHIDRA_FVAR(code *, 0x29c)
#define local_298 GHIDRA_FVAR(undefined4, 0x298)
#define local_294 GHIDRA_FVAR(code *, 0x294)
#define local_290 GHIDRA_FVAR(undefined4, 0x290)
#define local_28c GHIDRA_FVAR(code *, 0x28c)
#define local_288 GHIDRA_FVAR(undefined4, 0x288)
#define local_284 GHIDRA_FARR(int, [2], 0x284)
#define local_27c GHIDRA_FARR(wchar_t *, [2], 0x27c)
#define local_274 GHIDRA_FVAR(code *, 0x274)
#define local_270 GHIDRA_FVAR(undefined4, 0x270)
#define local_26c GHIDRA_FVAR(code *, 0x26c)
#define local_268 GHIDRA_FVAR(undefined4, 0x268)
#define local_264 GHIDRA_FVAR(code *, 0x264)
#define local_260 GHIDRA_FVAR(undefined4, 0x260)
#define local_25c GHIDRA_FARR(int, [2], 0x25c)
#define local_254 GHIDRA_FARR(wchar_t *, [2], 0x254)
#define local_24c GHIDRA_FVAR(code *, 0x24c)
#define local_248 GHIDRA_FVAR(undefined4, 0x248)
#define local_244 GHIDRA_FVAR(code *, 0x244)
#define local_240 GHIDRA_FVAR(undefined4, 0x240)
#define local_23c GHIDRA_FVAR(code *, 0x23c)
#define local_238 GHIDRA_FVAR(undefined4, 0x238)
#define local_234 GHIDRA_FARR(int, [2], 0x234)
#define local_22c GHIDRA_FARR(wchar_t *, [2], 0x22c)
#define local_224 GHIDRA_FVAR(code *, 0x224)
#define local_220 GHIDRA_FVAR(undefined4, 0x220)
#define local_21c GHIDRA_FVAR(code *, 0x21c)
#define local_218 GHIDRA_FVAR(undefined4, 0x218)
#define local_214 GHIDRA_FVAR(code *, 0x214)
#define local_210 GHIDRA_FVAR(undefined4, 0x210)
#define local_20c GHIDRA_FARR(int, [2], 0x20c)
#define local_204 GHIDRA_FARR(wchar_t *, [2], 0x204)
#define local_1fc GHIDRA_FVAR(code *, 0x1fc)
#define local_1f8 GHIDRA_FVAR(undefined4, 0x1f8)
#define local_1f4 GHIDRA_FVAR(code *, 0x1f4)
#define local_1f0 GHIDRA_FVAR(undefined4, 0x1f0)
#define local_1ec GHIDRA_FVAR(code *, 0x1ec)
#define local_1e8 GHIDRA_FVAR(undefined4, 0x1e8)
#define local_1e4 GHIDRA_FARR(int, [2], 0x1e4)
#define local_1dc GHIDRA_FARR(wchar_t *, [2], 0x1dc)
#define local_1d4 GHIDRA_FVAR(code *, 0x1d4)
#define local_1d0 GHIDRA_FVAR(undefined4, 0x1d0)
#define local_1cc GHIDRA_FVAR(code *, 0x1cc)
#define local_1c8 GHIDRA_FVAR(undefined4, 0x1c8)
#define local_1c4 GHIDRA_FVAR(code *, 0x1c4)
#define local_1c0 GHIDRA_FVAR(undefined4, 0x1c0)
#define local_1bc GHIDRA_FARR(int, [2], 0x1bc)
#define local_1b4 GHIDRA_FARR(wchar_t *, [2], 0x1b4)
#define local_1ac GHIDRA_FVAR(code *, 0x1ac)
#define local_1a8 GHIDRA_FVAR(undefined4, 0x1a8)
#define local_1a4 GHIDRA_FVAR(code *, 0x1a4)
#define local_1a0 GHIDRA_FVAR(undefined4, 0x1a0)
#define local_19c GHIDRA_FVAR(code *, 0x19c)
#define local_198 GHIDRA_FVAR(undefined4, 0x198)
#define local_194 GHIDRA_FARR(int, [2], 0x194)
#define local_18c GHIDRA_FARR(wchar_t *, [2], 0x18c)
#define local_184 GHIDRA_FVAR(code *, 0x184)
#define local_180 GHIDRA_FVAR(undefined4, 0x180)
#define local_17c GHIDRA_FVAR(code *, 0x17c)
#define local_178 GHIDRA_FVAR(undefined4, 0x178)
#define local_174 GHIDRA_FVAR(code *, 0x174)
#define local_170 GHIDRA_FVAR(undefined4, 0x170)
#define local_16c GHIDRA_FARR(int, [2], 0x16c)
#define local_164 GHIDRA_FARR(wchar_t *, [2], 0x164)
#define local_15c GHIDRA_FVAR(code *, 0x15c)
#define local_158 GHIDRA_FVAR(undefined4, 0x158)
#define local_154 GHIDRA_FVAR(code *, 0x154)
#define local_150 GHIDRA_FVAR(undefined4, 0x150)
#define local_14c GHIDRA_FVAR(code *, 0x14c)
#define local_148 GHIDRA_FVAR(undefined4, 0x148)
#define local_144 GHIDRA_FARR(int, [2], 0x144)
#define local_13c GHIDRA_FARR(wchar_t *, [2], 0x13c)
#define local_134 GHIDRA_FVAR(code *, 0x134)
#define local_130 GHIDRA_FVAR(undefined4, 0x130)
#define local_12c GHIDRA_FVAR(code *, 0x12c)
#define local_128 GHIDRA_FVAR(undefined4, 0x128)
#define local_124 GHIDRA_FVAR(code *, 0x124)
#define local_120 GHIDRA_FVAR(undefined4, 0x120)
#define local_11c GHIDRA_FARR(int, [2], 0x11c)
#define local_114 GHIDRA_FARR(wchar_t *, [2], 0x114)
#define local_10c GHIDRA_FVAR(code *, 0x10c)
#define local_108 GHIDRA_FVAR(undefined4, 0x108)
#define local_104 GHIDRA_FVAR(code *, 0x104)
#define local_100 GHIDRA_FVAR(undefined4, 0x100)
#define local_fc GHIDRA_FVAR(code *, 0xfc)
#define local_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define local_f4 GHIDRA_FARR(int, [2], 0xf4)
#define local_ec GHIDRA_FARR(wchar_t *, [2], 0xec)
#define local_e4 GHIDRA_FVAR(code *, 0xe4)
#define local_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define local_dc GHIDRA_FVAR(code *, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define local_d4 GHIDRA_FVAR(code *, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define local_cc GHIDRA_FARR(int, [2], 0xcc)
#define local_c4 GHIDRA_FARR(wchar_t *, [2], 0xc4)
#define local_bc GHIDRA_FVAR(code *, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(code *, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(code *, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FARR(int, [2], 0xa4)
#define local_9c GHIDRA_FARR(wchar_t *, [2], 0x9c)
#define local_94 GHIDRA_FVAR(code *, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(code *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(code *, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FARR(int, [2], 0x7c)
#define local_74 GHIDRA_FARR(wchar_t *, [2], 0x74)
#define local_6c GHIDRA_FVAR(code *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(code *, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(code *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FARR(int, [2], 0x54)
#define local_4c GHIDRA_FARR(wchar_t *, [2], 0x4c)
#define local_44 GHIDRA_FVAR(code *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(code *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(code *, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FARR(int, [2], 0x2c)
#define local_24 GHIDRA_FARR(wchar_t *, [2], 0x24)
#define local_1c GHIDRA_FVAR(code *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  FUN_00548690(&DAT_015e2e48,DAT_015e2e48,DAT_015e2e4c);
  FUN_00547240(&DAT_015e2e48,6);
  local_c = FUN_00542330;
  local_8 = 0;
  local_14 = FUN_00542330;
  local_10 = 0;
  local_24[0] = L"feed";
  local_1c = FUN_00542330;
  local_18 = 0;
  FUN_00547320(&DAT_015e2e48,local_2c,local_24);
  local_34 = FUN_00542460;
  local_30 = 0;
  local_3c = FUN_00542460;
  local_38 = 0;
  local_4c[0] = L"entry";
  local_44 = FUN_00542460;
  local_40 = 0;
  FUN_00547320(&DAT_015e2e48,local_54,local_4c);
  local_5c = FUN_00542540;
  local_58 = 0;
  local_64 = FUN_00542540;
  local_60 = 0;
  local_74[0] = L"author";
  local_6c = FUN_00542540;
  local_68 = 0;
  FUN_00547320(&DAT_015e2e48,local_7c,local_74);
  local_84 = FUN_00542cb0;
  local_80 = 0;
  local_8c = FUN_00542cb0;
  local_88 = 0;
  local_9c[0] = L"sp:parent";
  local_94 = FUN_00542cb0;
  local_90 = 0;
  FUN_00547320(&DAT_015e2e48,local_a4,local_9c);
  local_ac = FUN_00542ee0;
  local_a8 = 0;
  local_b4 = FUN_00542ee0;
  local_b0 = 0;
  local_c4[0] = L"sp:original";
  local_bc = FUN_00542ee0;
  local_b8 = 0;
  FUN_00547320(&DAT_015e2e48,local_cc,local_c4);
  local_d4 = FUN_00542730;
  local_d0 = 0;
  local_dc = FUN_00542730;
  local_d8 = 0;
  local_ec[0] = L"sp:stat";
  local_e4 = FUN_00542730;
  local_e0 = 0;
  FUN_00547320(&DAT_015e2e48,local_f4,local_ec);
  local_fc = FUN_00543590;
  local_f8 = 0;
  local_104 = FUN_00543590;
  local_100 = 0;
  local_114[0] = L"link";
  local_10c = FUN_00543590;
  local_108 = 0;
  FUN_00547320(&DAT_015e2e48,local_11c,local_114);
  local_124 = FUN_005439d0;
  local_120 = 0;
  local_12c = FUN_005439d0;
  local_128 = 0;
  local_13c[0] = L"category";
  local_134 = FUN_005439d0;
  local_130 = 0;
  FUN_00547320(&DAT_015e2e48,local_144,local_13c);
  local_14c = FUN_00543b90;
  local_148 = 0;
  local_154 = FUN_00543b90;
  local_150 = 0;
  local_164[0] = L"sp:image_1";
  local_15c = FUN_00543b90;
  local_158 = 0;
  FUN_00547320(&DAT_015e2e48,local_16c,local_164);
  local_174 = FUN_00543bb0;
  local_170 = 0;
  local_17c = FUN_00543bb0;
  local_178 = 0;
  local_18c[0] = L"sp:image_2";
  local_184 = FUN_00543bb0;
  local_180 = 0;
  FUN_00547320(&DAT_015e2e48,local_194,local_18c);
  local_19c = FUN_00543bd0;
  local_198 = 0;
  local_1a4 = FUN_00543bd0;
  local_1a0 = 0;
  local_1b4[0] = L"sp:image_3";
  local_1ac = FUN_00543bd0;
  local_1a8 = 0;
  FUN_00547320(&DAT_015e2e48,local_1bc,local_1b4);
  local_1c4 = FUN_00543bf0;
  local_1c0 = 0;
  local_1cc = FUN_00543bf0;
  local_1c8 = 0;
  local_1dc[0] = L"sp:image_4";
  local_1d4 = FUN_00543bf0;
  local_1d0 = 0;
  FUN_00547320(&DAT_015e2e48,local_1e4,local_1dc);
  FUN_00548690(&DAT_015e2da8,DAT_015e2da8,DAT_015e2dac);
  FUN_00547240(&DAT_015e2da8,0xe);
  local_1ec = FUN_005423f0;
  local_1e8 = 0;
  local_1f4 = FUN_005423f0;
  local_1f0 = 0;
  local_204[0] = L"feed";
  local_1fc = FUN_005423f0;
  local_1f8 = 0;
  FUN_00547320(&DAT_015e2da8,local_20c,local_204);
  local_214 = FUN_005424e0;
  local_210 = 0;
  local_21c = FUN_005424e0;
  local_218 = 0;
  local_22c[0] = L"entry";
  local_224 = FUN_005424e0;
  local_220 = 0;
  FUN_00547320(&DAT_015e2da8,local_234,local_22c);
  local_23c = FUN_005426d0;
  local_238 = 0;
  local_244 = FUN_005426d0;
  local_240 = 0;
  local_254[0] = L"author";
  local_24c = FUN_005426d0;
  local_248 = 0;
  FUN_00547320(&DAT_015e2da8,local_25c,local_254);
  local_264 = FUN_00543110;
  local_260 = 0;
  local_26c = FUN_00543110;
  local_268 = 0;
  local_27c[0] = L"title";
  local_274 = FUN_00543110;
  local_270 = 0;
  FUN_00547320(&DAT_015e2da8,local_284,local_27c);
  local_28c = FUN_005431a0;
  local_288 = 0;
  local_294 = FUN_005431a0;
  local_290 = 0;
  local_2a4[0] = L"subtitle";
  local_29c = FUN_005431a0;
  local_298 = 0;
  FUN_00547320(&DAT_015e2da8,local_2ac,local_2a4);
  local_2b4 = FUN_005431f0;
  local_2b0 = 0;
  local_2bc = FUN_005431f0;
  local_2b8 = 0;
  local_2cc[0] = L"subcount";
  local_2c4 = FUN_005431f0;
  local_2c0 = 0;
  FUN_00547320(&DAT_015e2da8,local_2d4,local_2cc);
  local_2dc = FUN_00543280;
  local_2d8 = 0;
  local_2e4 = FUN_00543280;
  local_2e0 = 0;
  local_2f4[0] = &DAT_013f3868;
  local_2ec = FUN_00543280;
  local_2e8 = 0;
  FUN_00547320(&DAT_015e2da8,local_2fc,local_2f4);
  local_304 = FUN_005432e0;
  local_300 = 0;
  local_30c = FUN_005432e0;
  local_308 = 0;
  local_31c[0] = &DAT_013f3860;
  local_314 = FUN_005432e0;
  local_310 = 0;
  FUN_00547320(&DAT_015e2da8,local_324,local_31c);
  local_32c = FUN_00543330;
  local_328 = 0;
  local_334 = FUN_00543330;
  local_330 = 0;
  local_344[0] = &_Str2_013f3858;
  local_33c = FUN_00543330;
  local_338 = 0;
  FUN_00547320(&DAT_015e2da8,local_34c,local_344);
  local_354 = FUN_00542e80;
  local_350 = 0;
  local_35c = FUN_00542e80;
  local_358 = 0;
  local_36c[0] = L"sp:parent";
  local_364 = FUN_00542e80;
  local_360 = 0;
  FUN_00547320(&DAT_015e2da8,local_374,local_36c);
  local_37c = FUN_005430b0;
  local_378 = 0;
  local_384 = FUN_005430b0;
  local_380 = 0;
  local_394[0] = L"sp:original";
  local_38c = FUN_005430b0;
  local_388 = 0;
  FUN_00547320(&DAT_015e2da8,local_39c,local_394);
  local_3a4 = FUN_00543440;
  local_3a0 = 0;
  local_3ac = FUN_00543440;
  local_3a8 = 0;
  local_3bc[0] = L"updated";
  local_3b4 = FUN_00543440;
  local_3b0 = 0;
  FUN_00547320(&DAT_015e2da8,local_3c4,local_3bc);
  local_3cc = FUN_005434a0;
  local_3c8 = 0;
  local_3d4 = FUN_005434a0;
  local_3d0 = 0;
  local_3e4[0] = L"published";
  local_3dc = FUN_005434a0;
  local_3d8 = 0;
  FUN_00547320(&DAT_015e2da8,local_3ec,local_3e4);
  local_3f4 = FUN_005433f0;
  local_3f0 = 0;
  local_3fc = FUN_005433f0;
  local_3f8 = 0;
  local_40c[0] = L"summary";
  local_404 = FUN_005433f0;
  local_400 = 0;
  FUN_00547320(&DAT_015e2da8,local_414,local_40c);
  local_41c = FUN_00542980;
  local_418 = 0;
  local_424 = FUN_00542980;
  local_420 = 0;
  local_434[0] = L"sp:stat";
  local_42c = FUN_00542980;
  local_428 = 0;
  FUN_00547320(&DAT_015e2da8,local_43c,local_434);
  local_444 = FUN_00543520;
  local_440 = 0;
  local_44c = FUN_00543520;
  local_448 = 0;
  local_45c[0] = L"sp:notify";
  local_454 = FUN_00543520;
  local_450 = 0;
  FUN_00547320(&DAT_015e2da8,local_464,local_45c);
  local_46c = FUN_005434e0;
  local_468 = 0;
  local_474 = FUN_005434e0;
  local_470 = 0;
  local_484[0] = L"sp:maxis-made";
  local_47c = FUN_005434e0;
  local_478 = 0;
  FUN_00547320(&DAT_015e2da8,local_48c,local_484);
  local_494 = FUN_00543240;
  local_490 = 0;
  local_49c = FUN_00543240;
  local_498 = 0;
  local_4ac[0] = L"modeltype";
  local_4a4 = FUN_00543240;
  local_4a0 = 0;
  FUN_00547320(&DAT_015e2da8,local_4b4,local_4ac);
  FUN_00530c80(&DAT_015e2f54,DAT_015e2f54,DAT_015e2f58);
  FUN_00547440(&DAT_015e2f54,9);
  local_4bc = L"application/x-cell+xml";
  local_4b8 = 0x3d97a8e4;
  FUN_00547520(&DAT_015e2f54,local_4c4,&local_4bc);
  local_4cc = L"application/x-creature+xml";
  local_4c8 = 0x2b978c46;
  FUN_00547520(&DAT_015e2f54,local_4d4,&local_4cc);
  local_4dc = L"application/x-building+xml";
  local_4d8 = 0x2399be55;
  FUN_00547520(&DAT_015e2f54,local_4e4,&local_4dc);
  local_4ec = L"application/x-vehicle+xml";
  local_4e8 = 0x24682294;
  FUN_00547520(&DAT_015e2f54,local_4f4,&local_4ec);
  local_4fc = L"application/x-ufo+xml";
  local_4f8 = 0x476a98c7;
  FUN_00547520(&DAT_015e2f54,local_504,&local_4fc);
  local_50c = L"application/x-flora+xml";
  local_508 = 0x438f6347;
  FUN_00547520(&DAT_015e2f54,local_514,&local_50c);
  local_51c = L"application/x-adventure+xml";
  local_518 = 0x366a930d;
  FUN_00547520(&DAT_015e2f54,local_524,&local_51c);
  local_534 = L"image/png";
  local_530 = 0x2f7d0004;
  local_52c = L"image/png";
  local_528 = 0x2f7d0004;
  FUN_00547520(&DAT_015e2f54,local_53c,&local_52c);
  local_54c = L"img/png";
  local_548 = 0x2f7d0004;
  local_544 = L"img/png";
  local_540 = 0x2f7d0004;
  FUN_00547520(&DAT_015e2f54,local_554,&local_544);
  _DAT_015e2d90 = FUN_00541600;
  _DAT_015e2d94 = FUN_00541630;
  _DAT_015e2d98 = FUN_00541660;
  DAT_015e2d9c = 1;
  return;
}
#undef local_554
#undef local_54c
#undef local_548
#undef local_544
#undef local_540
#undef local_53c
#undef local_534
#undef local_530
#undef local_52c
#undef local_528
#undef local_524
#undef local_51c
#undef local_518
#undef local_514
#undef local_50c
#undef local_508
#undef local_504
#undef local_4fc
#undef local_4f8
#undef local_4f4
#undef local_4ec
#undef local_4e8
#undef local_4e4
#undef local_4dc
#undef local_4d8
#undef local_4d4
#undef local_4cc
#undef local_4c8
#undef local_4c4
#undef local_4bc
#undef local_4b8
#undef local_4b4
#undef local_4ac
#undef local_4a4
#undef local_4a0
#undef local_49c
#undef local_498
#undef local_494
#undef local_490
#undef local_48c
#undef local_484
#undef local_47c
#undef local_478
#undef local_474
#undef local_470
#undef local_46c
#undef local_468
#undef local_464
#undef local_45c
#undef local_454
#undef local_450
#undef local_44c
#undef local_448
#undef local_444
#undef local_440
#undef local_43c
#undef local_434
#undef local_42c
#undef local_428
#undef local_424
#undef local_420
#undef local_41c
#undef local_418
#undef local_414
#undef local_40c
#undef local_404
#undef local_400
#undef local_3fc
#undef local_3f8
#undef local_3f4
#undef local_3f0
#undef local_3ec
#undef local_3e4
#undef local_3dc
#undef local_3d8
#undef local_3d4
#undef local_3d0
#undef local_3cc
#undef local_3c8
#undef local_3c4
#undef local_3bc
#undef local_3b4
#undef local_3b0
#undef local_3ac
#undef local_3a8
#undef local_3a4
#undef local_3a0
#undef local_39c
#undef local_394
#undef local_38c
#undef local_388
#undef local_384
#undef local_380
#undef local_37c
#undef local_378
#undef local_374
#undef local_36c
#undef local_364
#undef local_360
#undef local_35c
#undef local_358
#undef local_354
#undef local_350
#undef local_34c
#undef local_344
#undef local_33c
#undef local_338
#undef local_334
#undef local_330
#undef local_32c
#undef local_328
#undef local_324
#undef local_31c
#undef local_314
#undef local_310
#undef local_30c
#undef local_308
#undef local_304
#undef local_300
#undef local_2fc
#undef local_2f4
#undef local_2ec
#undef local_2e8
#undef local_2e4
#undef local_2e0
#undef local_2dc
#undef local_2d8
#undef local_2d4
#undef local_2cc
#undef local_2c4
#undef local_2c0
#undef local_2bc
#undef local_2b8
#undef local_2b4
#undef local_2b0
#undef local_2ac
#undef local_2a4
#undef local_29c
#undef local_298
#undef local_294
#undef local_290
#undef local_28c
#undef local_288
#undef local_284
#undef local_27c
#undef local_274
#undef local_270
#undef local_26c
#undef local_268
#undef local_264
#undef local_260
#undef local_25c
#undef local_254
#undef local_24c
#undef local_248
#undef local_244
#undef local_240
#undef local_23c
#undef local_238
#undef local_234
#undef local_22c
#undef local_224
#undef local_220
#undef local_21c
#undef local_218
#undef local_214
#undef local_210
#undef local_20c
#undef local_204
#undef local_1fc
#undef local_1f8
#undef local_1f4
#undef local_1f0
#undef local_1ec
#undef local_1e8
#undef local_1e4
#undef local_1dc
#undef local_1d4
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef local_1c4
#undef local_1c0
#undef local_1bc
#undef local_1b4
#undef local_1ac
#undef local_1a8
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_198
#undef local_194
#undef local_18c
#undef local_184
#undef local_180
#undef local_17c
#undef local_178
#undef local_174
#undef local_170
#undef local_16c
#undef local_164
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_13c
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_114
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_ec
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c4
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_9c
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_74
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_4c
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015e2d9c
#undef DAT_015e2dac
#undef DAT_015e2e4c
#undef DAT_015e2f58
#undef _DAT_015e2d90
#undef _DAT_015e2d94
#undef _DAT_015e2d98
#define DAT_015e2d9c (*(char *)GIMG(0x15e2d9c))
#define DAT_015e2dac (*(undefined4 * *)GIMG(0x15e2dac))
#define DAT_015e2e4c (*(undefined4 * *)GIMG(0x15e2e4c))
#define DAT_015e2f58 (*(int *)GIMG(0x15e2f58))

// FUN_00545220 @ 0x00545220 (SporeApp(V2).c:150888) [ci_lift, frame, vcall_unknown_this]
#undef DAT_015e2e4c
#define DAT_015e2e4c (*(int *)GIMG(0x15e2e4c))
void FUN_00545220_ghidra(int param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = param_1;
  local_10 = *(int *)(param_1 + 0x20);
  if (local_10 != 0) {
    FUN_00429520((void *)(param_1 + 0x10),0);
    FUN_00548740(&DAT_015e2e48,&local_18,&param_2);
    if (local_18 == local_14) {
      local_c = DAT_015e2e4c;
    }
    else {
      local_c = local_18;
    }
    if (local_c != DAT_015e2e4c) {
      (**(code **)(local_c + 8))(param_3);
    }
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015e2e4c
#define DAT_015e2e4c (*(undefined4 * *)GIMG(0x15e2e4c))

// FUN_005452b0 @ 0x005452b0 (SporeApp(V2).c:150917) [ci_lift, frame, regvars, reloc_const_scaled, stackref, vcall_unknown_this]
#undef DAT_015e2dac
#define DAT_015e2dac (*(int *)GIMG(0x15e2dac))
void FUN_005452b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0x00000008;
  uint uVar1;
  int iVar2;
#define local_4c GHIDRA_FVAR(short *, 0x4c)
#define local_40 GHIDRA_FVAR(short *, 0x40)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = param_1;
  local_14 = *(int *)(param_1 + 0x20);
  if (local_14 != 0) {
    FUN_00548740(&DAT_015e2da8,&local_1c,(undefined4 *)&stack0x00000008);
    if (local_1c == local_18) {
      local_c = DAT_015e2dac;
    }
    else {
      local_c = local_1c;
    }
    if (local_c != DAT_015e2dac) {
      local_10 = (void *)(local_8 + 0x10);
      for (local_40 = &DAT_013f3ae0; *local_40 != 0; local_40 = local_40 + 1) {
      }
      uVar1 = FUN_00547900(local_10,&DAT_013f3ae0,0,(int)(local_40 + -(int)((uint)GIMG(0x13f3ae0) / 2u)) >> 1);
      WString_Erase(local_10,0,uVar1);
      for (local_4c = &DAT_013f3ae0; *local_4c != 0; local_4c = local_4c + 1) {
      }
      uVar1 = 0xffffffff;
      iVar2 = FUN_00547970(local_10,&DAT_013f3ae0,0xffffffff,(int)(local_4c + -(int)((uint)GIMG(0x13f3ae0) / 2u)) >> 1);
      WString_Erase(local_10,iVar2 + 1,uVar1);
      (**(code **)(local_c + 8))();
    }
  }
  return;
}
#undef local_4c
#undef local_40
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015e2dac
#define DAT_015e2dac (*(undefined4 * *)GIMG(0x15e2dac))

// FUN_005453c0 @ 0x005453c0 (SporeApp(V2).c:150962)
#undef _DAT_015e2d90
#undef _DAT_015e2d94
#undef _DAT_015e2d98
#define _DAT_015e2d90 (*(undefined4 *)GIMG(0x15e2d90))
#define _DAT_015e2d94 (*(undefined4 *)GIMG(0x15e2d94))
#define _DAT_015e2d98 (*(undefined4 *)GIMG(0x15e2d98))
undefined4 * FUN_005453c0(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_013ec458;
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_013f3a68;
  *param_1 = &PTR_FUN_013f3b28;
  param_1[2] = &PTR_LAB_013f3aec;
  param_1[3] = 0;
  piVar1 = param_1 + 4;
  *piVar1 = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[5] = *piVar1;
  param_1[6] = *piVar1 + 2;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  param_1[0x11] = 1;
  param_1[0x12] = 0;
  _DAT_015e2d90 = FUN_00541600;
  _DAT_015e2d94 = FUN_00541630;
  _DAT_015e2d98 = FUN_00541660;
  return param_1;
}
#undef _DAT_015e2d90
#undef _DAT_015e2d94
#undef _DAT_015e2d98

// FUN_005454f0 @ 0x005454f0 (SporeApp(V2).c:151000)
int FUN_005454f0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return iVar1 + 1;
}

// FUN_00545520 @ 0x00545520 (SporeApp(V2).c:151012)
undefined1 FUN_00545520(void *this, int param_1, int param_2)
{
  undefined1 local_c;
  
  if (((param_2 == 0) && (param_1 == *(int *)((int)this + 0x40))) ||
     ((param_2 == 1 && (param_1 == 0)))) {
    local_c = 1;
  }
  else {
    local_c = 0;
  }
  return local_c;
}

// FUN_00545560 @ 0x00545560 (SporeApp(V2).c:151029)
undefined4 FUN_00545560(void)
{
  return 0xffffffff;
}

// FUN_00545570 @ 0x00545570 (SporeApp(V2).c:151037)
undefined4 FUN_00545570(void)
{
  return 0xffffffff;
}

// FUN_00545580 @ 0x00545580 (SporeApp(V2).c:151045)
undefined4 * FUN_00545580(void *this, uint param_1)
{
  FUN_005455b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005455b0 @ 0x005455b0 (SporeApp(V2).c:151057)
void FUN_005455b0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f3b28;
  param_1[2] = &PTR_LAB_013f3aec;
  if (*(char *)((int)param_1 + 0x41) != '\0') {
    FUN_00545850((int)(param_1 + 2));
  }
  sym_0_fixed_string_W_0IA_00_eastl_QAE_XZ(param_1[3]);
  FUN_004237d0(param_1 + 4);
  param_1[2] = &PTR_FUN_013f3a68;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00545620 @ 0x00545620 (SporeApp(V2).c:151074)
undefined1 FUN_00545620(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined1 local_c;
  
  *(undefined4 *)((int)this + 0x20) = param_1;
  *(undefined4 *)((int)this + 0x24) = param_2;
  *(undefined4 *)((int)this + 0x28) = param_3;
  *(undefined4 *)((int)this + 0x2c) = param_4;
  if ((*(int *)((int)this + 0x20) == 0) || (*(int *)((int)this + 0x24) == 0)) {
    local_c = 0;
  }
  else {
    local_c = 1;
  }
  return local_c;
}

// FUN_00545680 @ 0x00545680 (SporeApp(V2).c:151095) [frame]
undefined1 FUN_00545680(int param_1)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_5 GHIDRA_FVAR(undefined1, 0x5)
  
  local_5 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    ParseBuffer_AtomParser_Feed_SP_QAE_NPBDI_Z(*(int *)(param_1 + 0xc),local_10);
    if (local_10[0] != 0) {
      FUN_0090a870(*(int *)(param_1 + 0xc));
      XML_SetUserData_08d0a0(*(int **)(param_1 + 0xc),param_1);
      XML_SetUserData(*(int *)(param_1 + 0xc),FUN_00546160,FUN_005462f0);
      XML_SetCharacterDataHandler(*(int *)(param_1 + 0xc),FUN_00546600);
    }
    local_5 = 1;
  }
  return local_5;
}
#undef local_10
#undef local_5

// FUN_00545710 @ 0x00545710 (SporeApp(V2).c:151117)
undefined1 FUN_00545710(int param_1)
{
  void *pvVar1;
  
  if (((*(char *)(param_1 + 0x41) == '\0') && (*(int *)(param_1 + 0x20) != 0)) &&
     (*(int *)(param_1 + 0x24) != 0)) {
    if (*(int *)(param_1 + 0xc) == 0) {
      pvVar1 = FUN_0090aed0(0,&DAT_015e2d90,(undefined2 *)0x0);
      *(void **)(param_1 + 0xc) = pvVar1;
      XML_SetUserData_08d0a0(*(int **)(param_1 + 0xc),param_1);
      XML_SetUserData(*(int *)(param_1 + 0xc),FUN_00546160,FUN_005462f0);
      XML_SetCharacterDataHandler(*(int *)(param_1 + 0xc),FUN_00546600);
    }
    else {
      FUN_00545680(param_1);
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      *(undefined1 *)(param_1 + 0x41) = 1;
      *(undefined4 *)(param_1 + 0x44) = 1;
      *(undefined4 *)(param_1 + 0x48) = 0;
    }
  }
  return *(undefined1 *)(param_1 + 0x41);
}

// FUN_005457e0 @ 0x005457e0 (SporeApp(V2).c:151145)
bool FUN_005457e0(void *this, void *param_1, size_t param_2)
{
  undefined4 uVar1;
  bool bVar2;
  
  if (((*(char *)((int)this + 0x39) == '\0') || (*(int *)((int)this + 0x18) == 0)) ||
     (*(int *)((int)this + 0x1c) == 0)) {
    bVar2 = false;
  }
  else {
    uVar1 = FUN_00905740(*(int *)((int)this + 4),param_1,param_2,0);
    *(undefined4 *)((int)this + 0x3c) = uVar1;
    *(size_t *)((int)this + 0x40) = *(int *)((int)this + 0x40) + param_2;
    bVar2 = *(int *)((int)this + 0x3c) == 1;
  }
  return bVar2;
}

// FUN_00545850 @ 0x00545850 (SporeApp(V2).c:151166)
bool FUN_00545850(int param_1)
{
  undefined4 uVar1;
  undefined1 local_c;
  
  if (((*(char *)(param_1 + 0x39) == '\0') || (*(int *)(param_1 + 0x18) == 0)) ||
     (*(int *)(param_1 + 0x1c) == 0)) {
    if ((*(int *)(param_1 + 0x18) == 0) || (*(int *)(param_1 + 0x1c) == 0)) {
      local_c = false;
    }
    else {
      local_c = true;
    }
  }
  else {
    uVar1 = FUN_00905740(*(int *)(param_1 + 4),(void *)0x0,0,1);
    *(undefined4 *)(param_1 + 0x3c) = uVar1;
    *(undefined1 *)(param_1 + 0x39) = 0;
    local_c = *(int *)(param_1 + 0x3c) == 1;
  }
  return local_c;
}

// FUN_005458e0 @ 0x005458e0 (SporeApp(V2).c:151192)
undefined4 FUN_005458e0(int param_1)
{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x39) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}

// FUN_00545910 @ 0x00545910 (SporeApp(V2).c:151208)
undefined4 FUN_00545910(int param_1)
{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x39) == '\0') {
    uVar1 = 0xfffffffe;
  }
  else if (*(int *)(param_1 + 0x3c) == 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00903b40(*(int *)(param_1 + 4));
  }
  return uVar1;
}

// FUN_00545950 @ 0x00545950 (SporeApp(V2).c:151227)
undefined4 FUN_00545950(void *this, int param_1)
{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = *(undefined4 *)((int)this + 0x40);
  }
  else if (param_1 == 1) {
    uVar1 = 0;
  }
  else if (param_1 == 2) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

// FUN_005459a0 @ 0x005459a0 (SporeApp(V2).c:151249)
void FUN_005459a0(int param_1)
{
  undefined4 *puVar1;
  
  if (((*(int *)(param_1 + 0x20) == 0) || (*(int *)(param_1 + 0x24) == 0)) ||
     (*(int *)(param_1 + 0x28) == 0)) {
    XML_StopParser(*(int *)(param_1 + 0xc),'\0');
  }
  else {
    puVar1 = *(undefined4 **)(param_1 + 0x20);
    FUN_00548a30(puVar1,(int *)*puVar1,(undefined4 *)puVar1[1]);
    puVar1 = *(undefined4 **)(param_1 + 0x24);
    FUN_00548a30(puVar1,(int *)*puVar1,(undefined4 *)puVar1[1]);
    puVar1 = *(undefined4 **)(param_1 + 0x28);
    FUN_00548a30(puVar1,(int *)*puVar1,(undefined4 *)puVar1[1]);
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined1 *)(param_1 + 0x30) = 1;
  }
  return;
}

// FUN_00545aa0 @ 0x00545aa0 (SporeApp(V2).c:151275)
void FUN_00545aa0(int param_1)
{
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  return;
}

// FUN_00545ad0 @ 0x00545ad0 (SporeApp(V2).c:151286) [ci_lift, unknown_ret]
undefined4 FUN_00545ad0_ghidra(int param_1)
{
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_00547640(*(void **)(param_1 + 0x34));
    *(int *)(param_1 + 0x38) = *(int *)(*(int *)(param_1 + 0x34) + 4) + -0x70;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00545b20 @ 0x00545b20 (SporeApp(V2).c:151298)
void FUN_00545b20(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    uVar1 = FUN_005419c0(*(char **)(*(int *)(param_1 + 0x38) + 0x54));
    *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x68) = uVar1;
    if (*(int *)(*(int *)(param_1 + 0x38) + 0x68) == 2) {
      if ((*(int *)(*(int *)(param_1 + 0x38) + 0x10) == *(int *)(*(int *)(param_1 + 0x2c) + 0x18))
         && (*(int *)(*(int *)(param_1 + 0x38) + 0x14) == *(int *)(*(int *)(param_1 + 0x2c) + 0x1c))
         ) {
        *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x68) = 7;
      }
    }
    if (*(int *)(param_1 + 0x3c) == 0x725b8629) {
      *(undefined4 *)(*(int *)(param_1 + 0x38) + 0x68) = 0xb;
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  return;
}

// FUN_00545bd0 @ 0x00545bd0 (SporeApp(V2).c:151323)
void FUN_00545bd0(int param_1)
{
  *(undefined1 *)(param_1 + 0x40) = 1;
  return;
}

// FUN_00545bf0 @ 0x00545bf0 (SporeApp(V2).c:151332) [ci_lift, unknown_ret]
undefined4 FUN_00545bf0_ghidra(int param_1)
{
  *(undefined1 *)(param_1 + 0x40) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00545c10 @ 0x00545c10 (SporeApp(V2).c:151341)
void FUN_00545c10(int param_1)
{
  if (*(int *)(param_1 + 0x38) != 0) {
    if ((undefined4 *)(param_1 + 0x10) != *(undefined4 **)(param_1 + 0x38)) {
      FUN_00423650(*(undefined4 **)(param_1 + 0x38),*(void **)(param_1 + 0x10),
                   *(undefined2 **)(param_1 + 0x14));
    }
  }
  return;
}

// FUN_00545c60 @ 0x00545c60 (SporeApp(V2).c:151355) [ci_lift, unknown_ret]
undefined4 FUN_00545c60_ghidra(int param_1)
{
  longlong lVar1;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    lVar1 = FUN_0092d710(*(wint_t **)(param_1 + 0x10),(undefined4 *)0x0,10);
    *(longlong *)(*(int *)(param_1 + 0x38) + 0x10) = lVar1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00545ca0 @ 0x00545ca0 (SporeApp(V2).c:151369)
void FUN_00545ca0(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 0x34) = param_1;
  *(undefined4 *)((int)this + 0x3c) = param_2;
  return;
}

// FUN_00545cc0 @ 0x00545cc0 (SporeApp(V2).c:151379) [ci_lift, unknown_ret]
undefined4 FUN_00545cc0_ghidra(int param_1)
{
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00545ce0 @ 0x00545ce0 (SporeApp(V2).c:151389) [ci_lift, unknown_ret]
undefined4 FUN_00545ce0_ghidra(int param_1)
{
  undefined4 *this;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    this = (undefined4 *)(*(int *)(param_1 + 0x38) + 0x18);
    if ((undefined4 *)(param_1 + 0x10) != this) {
      FUN_00423650(this,*(void **)(param_1 + 0x10),*(undefined2 **)(param_1 + 0x14));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00545d30 @ 0x00545d30 (SporeApp(V2).c:151405)
void FUN_00545d30(int param_1)
{
  undefined4 *this;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    this = (undefined4 *)(*(int *)(param_1 + 0x38) + 0x28);
    if ((undefined4 *)(param_1 + 0x10) != this) {
      FUN_00423650(this,*(void **)(param_1 + 0x10),*(undefined2 **)(param_1 + 0x14));
    }
  }
  return;
}

// FUN_00545d80 @ 0x00545d80 (SporeApp(V2).c:151421) [ci_lift, unknown_ret]
undefined4 FUN_00545d80_ghidra(int param_1)
{
  ulong uVar1;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    uVar1 = wcstoul(*(wchar_t **)(param_1 + 0x10),(wchar_t **)0x0,10);
    *(ulong *)(*(int *)(param_1 + 0x38) + 0x40) = uVar1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00545dc0 @ 0x00545dc0 (SporeApp(V2).c:151435) [ci_lift, code_label, unknown_ret]
undefined4 FUN_00545dc0_ghidra(void *this, int *param_1)
{
  extern uint LAB_00545e72();
  extern uint LAB_00545ee5();
  extern uint LAB_00545f55();
  ushort uVar1;
  int *piVar2;
  bool bVar3;
  int local_58;
  ushort *local_50;
  ushort *local_4c;
  int local_44;
  ushort *local_3c;
  ushort *local_38;
  int local_30;
  ushort *local_28;
  ushort *local_24;
  int *local_10;
  int local_c;
  
  if (*(int *)((int)this + 0x38) != 0) {
    local_10 = param_1;
    local_c = 0;
    while (*local_10 != 0) {
      local_50 = (ushort *)*local_10;
      piVar2 = local_10 + 1;
      local_10 = local_10 + 2;
      local_24 = &DAT_013f36bc;
      local_28 = local_50;
      do {
        uVar1 = *local_28;
        bVar3 = uVar1 < *local_24;
        if (uVar1 != *local_24) {
LAB_00545e72: ;
          local_30 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
          goto LAB_00545e7a;
        }
        if (uVar1 == 0) break;
        uVar1 = local_28[1];
        bVar3 = uVar1 < local_24[1];
        if (uVar1 != local_24[1]) goto LAB_00545e72;
        local_28 = local_28 + 2;
        local_24 = local_24 + 2;
      } while (uVar1 != 0);
      local_30 = 0;
LAB_00545e7a: ;
      if (local_30 != 0) {
        local_38 = &DAT_013f36a8;
        local_3c = local_50;
        do {
          uVar1 = *local_3c;
          bVar3 = uVar1 < *local_38;
          if (uVar1 != *local_38) {
LAB_00545ee5: ;
            local_44 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
            goto LAB_00545eed;
          }
          if (uVar1 == 0) break;
          uVar1 = local_3c[1];
          bVar3 = uVar1 < local_38[1];
          if (uVar1 != local_38[1]) goto LAB_00545ee5;
          local_3c = local_3c + 2;
          local_38 = local_38 + 2;
        } while (uVar1 != 0);
        local_44 = 0;
LAB_00545eed: ;
        if (local_44 != 0) {
          local_4c = &DAT_013f36b0;
          do {
            uVar1 = *local_50;
            bVar3 = uVar1 < *local_4c;
            if (uVar1 != *local_4c) {
LAB_00545f55: ;
              local_58 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
              goto LAB_00545f5d;
            }
            if (uVar1 == 0) break;
            uVar1 = local_50[1];
            bVar3 = uVar1 < local_4c[1];
            if (uVar1 != local_4c[1]) goto LAB_00545f55;
            local_50 = local_50 + 2;
            local_4c = local_4c + 2;
          } while (uVar1 != 0);
          local_58 = 0;
LAB_00545f5d: ;
          if (local_58 == 0) {
            local_c = *piVar2;
          }
        }
      }
    }
    if (local_c != 0) {
      FUN_00472fe0((undefined4 *)(*(int *)((int)this + 0x38) + 0x44),&DAT_013ef064);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00545fa0 @ 0x00545fa0 (SporeApp(V2).c:151533) [ci_lift, unknown_ret]
undefined4 FUN_00545fa0_ghidra(int param_1)
{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_00472fe0((undefined4 *)(*(int *)(param_1 + 0x38) + 0x54),&DAT_013ef064);
    uVar1 = EA_Hash_FNV1_String8(*(byte **)(*(int *)(param_1 + 0x38) + 0x54),0x811c9dc5,1);
    *(uint *)(*(int *)(param_1 + 0x38) + 100) = uVar1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00546020 @ 0x00546020 (SporeApp(V2).c:151548) [ci_lift, unknown_ret]
undefined4 FUN_00546020_ghidra(int param_1)
{
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_00541680((undefined4 *)(param_1 + 0x10),(undefined4 *)(*(int *)(param_1 + 0x38) + 0x38));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00546050 @ 0x00546050 (SporeApp(V2).c:151559)
void FUN_00546050(int param_1)
{
  longlong lVar1;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    lVar1 = FUN_0092d710(*(wint_t **)(param_1 + 0x10),(undefined4 *)0x0,10);
    *(longlong *)(*(int *)(param_1 + 0x2c) + 0x10) = lVar1;
  }
  return;
}

// FUN_00546090 @ 0x00546090 (SporeApp(V2).c:151573)
void FUN_00546090(int param_1)
{
  longlong lVar1;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    lVar1 = FUN_0092d710(*(wint_t **)(param_1 + 0x10),(undefined4 *)0x0,10);
    *(longlong *)(*(int *)(param_1 + 0x2c) + 0x18) = lVar1;
  }
  return;
}

// FUN_005460d0 @ 0x005460d0 (SporeApp(V2).c:151587)
void FUN_005460d0(int param_1)
{
  long lVar1;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    lVar1 = wcstol(*(wchar_t **)(param_1 + 0x10),(wchar_t **)0x0,10);
    *(long *)(*(int *)(param_1 + 0x2c) + 0x20) = lVar1;
  }
  return;
}

// FUN_00546110 @ 0x00546110 (SporeApp(V2).c:151601)
void FUN_00546110(int param_1)
{
  if (*(int *)(param_1 + 0x2c) != 0) {
    if ((undefined4 *)(param_1 + 0x10) != *(undefined4 **)(param_1 + 0x2c)) {
      FUN_00423650(*(undefined4 **)(param_1 + 0x2c),*(void **)(param_1 + 0x10),
                   *(undefined2 **)(param_1 + 0x14));
    }
  }
  return;
}

// FUN_00546160 @ 0x00546160 (SporeApp(V2).c:151615) [code_label]
void FUN_00546160(void *param_1, ushort *param_2, int *param_3)
{
  extern uint LAB_005462c7();
  uint uVar1;
  
  FUN_00429520((void *)((int)param_1 + 0x10),0);
  uVar1 = EA_Hash_FNV1_String16(param_2,0x811c9dc5,0);
  if (uVar1 < 0x8231a2b4) {
    if (uVar1 == 0x8231a2b3) {
LAB_005462bd: ;
      FUN_00545ad0((int)param_1);
      return;
    }
    if (0x5cca0010 < uVar1) {
      if (uVar1 == 0x603ddcb1) {
        FUN_00545ca0(param_1,*(undefined4 *)((int)param_1 + 0x24),0x603ddcb1);
        return;
      }
      if (uVar1 != 0x725b8629) {
        return;
      }
      uVar1 = FUN_00685520(2);
      if ((uVar1 & 0xff) == 0) {
        return;
      }
      FUN_00545ca0(param_1,*(undefined4 *)((int)param_1 + 0x24),0x725b8629);
      return;
    }
    if (uVar1 == 0x5cca0010) {
      FUN_005459a0((int)param_1);
      return;
    }
    if (uVar1 == 0x820aba1) {
LAB_005462c7: ;
      FUN_00545dc0(param_1,param_3);
      return;
    }
    if (uVar1 != 0xedb4507) {
      return;
    }
  }
  else {
    if (uVar1 < 0xe1c70ecf) {
      if (uVar1 == 0xe1c70ece) goto LAB_005462c7;
      if (uVar1 != 0xc3753dfe) {
        if (uVar1 != 0xca02b5a2) {
          return;
        }
        FUN_00545ca0(param_1,*(undefined4 *)((int)param_1 + 0x28),0xca02b5a2);
        return;
      }
      goto LAB_005462bd;
    }
    if (uVar1 != 0xecce3150) {
      if (uVar1 != 0xffb4ae9f) {
        return;
      }
      FUN_00545ca0(param_1,*(undefined4 *)((int)param_1 + 0x20),0xffb4ae9f);
      return;
    }
  }
  FUN_00545bd0((int)param_1);
  return;
}

// FUN_005462f0 @ 0x005462f0 (SporeApp(V2).c:151682) [code_label, reloc_const_scaled]
void FUN_005462f0(int param_1, ushort *param_2)
{
  extern uint LAB_0054658c();
  extern uint LAB_005465b4();
  extern uint LAB_005465dc();
  extern uint LAB_005465e6();
  uint uVar1;
  int iVar2;
  void *this;
  short *local_20;
  short *local_14;
  
  this = (void *)(param_1 + 0x10);
  for (local_14 = &DAT_013f3ae0; *local_14 != 0; local_14 = local_14 + 1) {
  }
  uVar1 = FUN_00547900(this,&DAT_013f3ae0,0,(int)(local_14 + -(int)((uint)GIMG(0x13f3ae0) / 2u)) >> 1);
  WString_Erase(this,0,uVar1);
  for (local_20 = &DAT_013f3ae0; *local_20 != 0; local_20 = local_20 + 1) {
  }
  uVar1 = 0xffffffff;
  iVar2 = FUN_00547970(this,&DAT_013f3ae0,0xffffffff,(int)(local_20 + -(int)((uint)GIMG(0x13f3ae0) / 2u)) >> 1);
  WString_Erase(this,iVar2 + 1,uVar1);
  uVar1 = EA_Hash_FNV1_String16(param_2,0x811c9dc5,0);
  if (0x714baa66 < uVar1) {
    if (uVar1 < 0xce191a63) {
      if (uVar1 != 0xce191a62) {
        if (uVar1 < 0x97bbab5d) {
          if (uVar1 == 0x97bbab5c) goto LAB_005465b4;
          if (uVar1 == 0x725b8629) goto LAB_0054658c;
          if (uVar1 != 0x8231a2b3) {
            if (uVar1 != 0x845b3524) {
              return;
            }
            FUN_00546050(param_1);
            return;
          }
        }
        else if (uVar1 != 0xc3753dfe) {
          if (uVar1 != 0xcb74142a) {
            return;
          }
LAB_005465dc: ;
          FUN_00546020(param_1);
          return;
        }
        FUN_00545b20(param_1);
        return;
      }
    }
    else {
      if (0xe647c99b < uVar1) {
        if (uVar1 == 0xecce3150) {
LAB_005465a0: ;
          FUN_00545bf0(param_1);
          return;
        }
        if (uVar1 != 0xffb4ae9f) {
          return;
        }
LAB_0054658c: ;
        FUN_00545cc0(param_1);
        return;
      }
      if (uVar1 == 0xe647c99b) {
        FUN_00546110(param_1);
        return;
      }
      if (uVar1 != 0xd6360d71) {
        if (uVar1 != 0xdce0e62d) {
          return;
        }
LAB_005465be: ;
        FUN_00545ce0(param_1);
        return;
      }
    }
    FUN_00545d30(param_1);
    return;
  }
  if (uVar1 == 0x714baa66) {
LAB_005465e6: ;
    FUN_00545d80(param_1);
    return;
  }
  if (uVar1 < 0x2f8b3bf5) {
    if (uVar1 != 0x2f8b3bf4) {
      if (0x13f23f45 < uVar1) {
        if (uVar1 != 0x1966dc85) {
          if (uVar1 != 0x1ea2edbc) {
            return;
          }
          goto LAB_005465be;
        }
        goto LAB_005465d2;
      }
      if (uVar1 == 0x13f23f45) goto LAB_005465e6;
      if (uVar1 == 0x214b72f) goto LAB_005465dc;
      if (uVar1 != 0x7319b23) {
        if (uVar1 != 0xedb4507) {
          return;
        }
        goto LAB_005465a0;
      }
    }
    FUN_00545c10(param_1);
  }
  else {
    if (uVar1 < 0x5cca0011) {
      if (uVar1 == 0x5cca0010) {
        FUN_00545aa0(param_1);
        return;
      }
      if (uVar1 != 0x3b6a85ad) {
        if (uVar1 == 0x4cc1948a) {
          FUN_00546090(param_1);
          return;
        }
        if (uVar1 != 0x5be92a85) {
          return;
        }
        FUN_005460d0(param_1);
        return;
      }
LAB_005465b4: ;
      FUN_00545c60(param_1);
      return;
    }
    if (uVar1 == 0x603ddcb1) goto LAB_0054658c;
    if (uVar1 != 0x687720a6) {
      return;
    }
LAB_005465d2: ;
    FUN_00545fa0(param_1);
  }
  return;
}

// FUN_00546600 @ 0x00546600 (SporeApp(V2).c:151818)
void FUN_00546600(int param_1, undefined2 *param_2, int param_3)
{
  FUN_00429580((void *)(param_1 + 0x10),param_2,param_2 + param_3);
  return;
}

// FUN_00546630 @ 0x00546630 (SporeApp(V2).c:151827)
int * FUN_00546630(int *param_1)
{
  int *piVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = (int)&_Src_01667bac;
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 2;
  param_1[4] = -1;
  param_1[5] = -1;
  piVar1 = param_1 + 6;
  *piVar1 = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[7] = *piVar1;
  param_1[8] = *piVar1 + 2;
  piVar1 = param_1 + 10;
  *piVar1 = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0xb] = *piVar1;
  param_1[0xc] = *piVar1 + 2;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = -1;
  piVar1 = param_1 + 0x11;
  *piVar1 = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0x12] = *piVar1;
  param_1[0x13] = *piVar1 + 1;
  piVar1 = param_1 + 0x15;
  *piVar1 = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0x16] = *piVar1;
  param_1[0x17] = *piVar1 + 1;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  return param_1;
}

// FUN_005467e0 @ 0x005467e0 (SporeApp(V2).c:151878)
undefined4 FUN_005467e0(int param_1)
{
  return *(undefined4 *)(param_1 + 100);
}

// FUN_00546800 @ 0x00546800 (SporeApp(V2).c:151886) [frame]
void FUN_00546800(void *param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
#define local_3c GHIDRA_FARR(int, [13], 0x3c)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if (*(uint *)((int)param_1 + 4) < *(uint *)((int)param_1 + 8)) {
    local_8 = *(int **)((int)param_1 + 4);
    *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + 0x34;
    if (local_8 != (int *)0x0) {
      SP_Feed_Link_Link(local_8);
    }
  }
  else {
    piVar1 = SP_Feed_Link_Link(local_3c);
    FUN_00547a10(param_1,*(int **)((int)param_1 + 4),piVar1);
    SP_Feed_Link_dtor_Link(local_3c);
  }
  return;
}
#undef local_3c
#undef local_8

// FUN_00546880 @ 0x00546880 (SporeApp(V2).c:151912)
undefined4 * FUN_00546880(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *local_18;
  undefined4 *local_14;
  
  if (param_1 + 0xd < *(undefined4 **)((int)this + 4)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    local_18 = param_1;
    local_14 = param_1;
    while (local_14 = local_14 + 0xd, local_14 != puVar1) {
      FUN_00548e70(local_18,local_14);
      local_18 = local_18 + 0xd;
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x34;
  SP_Feed_Link_dtor_Link(*(int **)((int)this + 4));
  return param_1;
}

// FUN_00546930 @ 0x00546930 (SporeApp(V2).c:151939) [frame, reloc_const]
uint * FUN_00546930(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FARR(uint, [6], 0x20)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
  
  local_8 = FUN_00549dc0(*(uint **)this,*(int *)((int)this + 4),param_1);
  if ((local_8 == *(uint **)((int)this + 4)) || (*param_1 < *local_8)) {
    local_20[0] = *param_1;
    local_20[1] = 0;
    local_20[2] = 0;
    local_20[3] = 0;
    FUN_0047d390(local_20 + 1,&_Src_01667bac,((int)GIMG(0x1667bac)));
    local_8 = FUN_00547d80(this,local_8,local_20);
    FUN_005477e0((int)local_20);
  }
  return local_8 + 1;
}
#undef local_20
#undef local_8

// FUN_00546a60 @ 0x00546a60 (SporeApp(V2).c:151960)
void FUN_00546a60(void *this, int *param_1)
{
  undefined4 *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    if (this_00 != (undefined4 *)0x0) {
      *this_00 = 0;
      this_00[1] = 0;
      this_00[2] = 0;
      FUN_00423820(this_00,(void *)*param_1,param_1[1]);
    }
  }
  else {
    FUN_00547e90(this,*(int **)((int)this + 4),param_1);
  }
  return;
}

// FUN_00546b00 @ 0x00546b00 (SporeApp(V2).c:151983)
void FUN_00546b00(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
    }
  }
  else {
    FUN_005481d0(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_00546b70 @ 0x00546b70 (SporeApp(V2).c:152003) [frame]
void FUN_00546b70(void *param_1)
{
  GHIDRA_FRAME(0x128);
  int *piVar1;
#define local_124 GHIDRA_FARR(int, [71], 0x124)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if (*(uint *)((int)param_1 + 4) < *(uint *)((int)param_1 + 8)) {
    local_8 = *(int **)((int)param_1 + 4);
    *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + 0x118;
    if (local_8 != (int *)0x0) {
      FUN_00546c20(local_8);
    }
  }
  else {
    piVar1 = FUN_00546c20(local_124);
    FUN_00548450(param_1,*(int **)((int)param_1 + 4),piVar1);
    FUN_00546f80(local_124);
  }
  return;
}
#undef local_124
#undef local_8

// FUN_00546c20 @ 0x00546c20 (SporeApp(V2).c:152027)
int * FUN_00546c20(int *param_1)
{
  int *piVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = (int)&_Src_01667bac;
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 1;
  param_1[4] = -1;
  param_1[5] = -1;
  piVar1 = param_1 + 6;
  *piVar1 = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[7] = *piVar1;
  param_1[8] = *piVar1 + 2;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = -1;
  param_1[0xd] = 0x7fffffff;
  param_1[0xe] = -1;
  param_1[0xf] = -1;
  param_1[0x10] = -1;
  param_1[0x11] = -1;
  piVar1 = param_1 + 0x12;
  *piVar1 = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0x13] = *piVar1;
  param_1[0x14] = *piVar1 + 2;
  param_1[0x16] = -1;
  param_1[0x17] = -1;
  param_1[0x18] = -1;
  param_1[0x19] = -1;
  piVar1 = param_1 + 0x1a;
  *piVar1 = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0x1b] = *piVar1;
  param_1[0x1c] = *piVar1 + 2;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  ByteFixedBuf_Identity(param_1 + 0x21);
  FUN_00540470(param_1 + 0x23);
  piVar1 = param_1 + 0x29;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
  }
  piVar1 = param_1 + 0x2a;
  *piVar1 = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0x2b] = *piVar1;
  param_1[0x2c] = *piVar1 + 1;
  piVar1 = param_1 + 0x2e;
  *piVar1 = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0x2f] = *piVar1;
  param_1[0x30] = *piVar1 + 1;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  piVar1 = param_1 + 0x34;
  *piVar1 = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0x35] = *piVar1;
  param_1[0x36] = *piVar1 + 2;
  FUN_00540470(param_1 + 0x38);
  FUN_0056dec0(param_1 + 0x3e);
  *(undefined1 *)(param_1 + 0x44) = 0;
  return param_1;
}

// FUN_00546f80 @ 0x00546f80 (SporeApp(V2).c:152116)
void FUN_00546f80(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint local_1c;
  
  piVar3 = param_1 + 0x29;
  if (*piVar3 != 0) {
    puVar1 = (undefined4 *)*piVar3;
    *piVar3 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00453540(puVar1);
    }
  }
  for (local_1c = param_1[0x3e]; local_1c < (uint)param_1[0x3f]; local_1c = local_1c + 4) {
  }
  FUN_00548400(param_1 + 0x3e);
  FUN_00547e50((int *)param_1[0x38],(int *)param_1[0x39]);
  FUN_00548180(param_1 + 0x38);
  FUN_004237d0(param_1 + 0x34);
  if ((1 < param_1[0x30] - param_1[0x2e]) && (iVar2 = param_1[0x2e], iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((1 < param_1[0x2c] - param_1[0x2a]) && (iVar2 = param_1[0x2a], iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  if (param_1[0x29] != 0) {
    FUN_00453540((undefined4 *)param_1[0x29]);
  }
  FUN_00547cf0(param_1[0x23],param_1[0x24]);
  FUN_00547d30(param_1 + 0x23);
  eastl_vector_dtor_vector(param_1 + 0x1e);
  FUN_004237d0(param_1 + 0x1a);
  FUN_004237d0(param_1 + 0x12);
  FUN_004237d0(param_1 + 6);
  if ((1 < param_1[2] - *param_1) && (*param_1 != 0)) {
    FUN_00f47380(*param_1);
  }
  return;
}

// eastl_vector_dtor_vector @ 0x005471e0 (SporeApp(V2).c:152163)
void eastl_vector_dtor_vector(int *param_1)
{
  int *piVar1;
  int *local_24;
  
  piVar1 = (int *)param_1[1];
  for (local_24 = (int *)*param_1; local_24 < piVar1; local_24 = local_24 + 0xd) {
    SP_Feed_Link_dtor_Link(local_24);
  }
  FUN_00547c90(param_1);
  return;
}

// FUN_00547240 @ 0x00547240 (SporeApp(V2).c:152179)
void FUN_00547240(void *this, uint param_1)
{
  int iVar1;
  undefined4 *local_40;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < param_1) {
    if (param_1 == 0) {
      local_40 = (undefined4 *)0x0;
    }
    else {
      local_40 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 4,8,0);
    }
    FUN_004fdcb0(*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_40);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = local_40;
    *(undefined4 **)((int)this + 4) = local_40 + (*(int *)((int)this + 4) - iVar1 >> 4) * 4;
    *(uint *)((int)this + 8) = param_1 * 0x10 + *(int *)this;
  }
  return;
}

// FUN_00547320 @ 0x00547320 (SporeApp(V2).c:152206) [code_label]
int * FUN_00547320(void *this, int *param_1, undefined4 *param_2)
{
  extern uint LAB_005473d5();
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  int local_48;
  ushort *local_40;
  ushort *local_3c;
  
  puVar2 = FUN_00549f80(*(undefined4 **)this,*(int *)((int)this + 4),param_2);
  if (puVar2 != *(undefined4 **)((int)this + 4)) {
    local_3c = (ushort *)*puVar2;
    local_40 = (ushort *)*param_2;
    do {
      uVar1 = *local_40;
      bVar4 = uVar1 < *local_3c;
      if (uVar1 != *local_3c) {
LAB_005473d5: ;
        local_48 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
        goto LAB_005473dd;
      }
      if (uVar1 == 0) break;
      uVar1 = local_40[1];
      bVar4 = uVar1 < local_3c[1];
      if (uVar1 != local_3c[1]) goto LAB_005473d5;
      local_40 = local_40 + 2;
      local_3c = local_3c + 2;
    } while (uVar1 != 0);
    local_48 = 0;
LAB_005473dd: ;
    if (-1 < local_48) {
      *param_1 = (int)puVar2;
      *(undefined1 *)(param_1 + 1) = 0;
      return param_1;
    }
  }
  iVar3 = FUN_00548860(this,puVar2,param_2);
  *param_1 = iVar3;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00547440 @ 0x00547440 (SporeApp(V2).c:152252)
void FUN_00547440(void *this, uint param_1)
{
  int iVar1;
  undefined4 *local_40;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < param_1) {
    if (param_1 == 0) {
      local_40 = (undefined4 *)0x0;
    }
    else {
      local_40 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 3,4,0);
    }
    FUN_004554f0(*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_40);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = local_40;
    *(undefined4 **)((int)this + 4) = local_40 + (*(int *)((int)this + 4) - iVar1 >> 3) * 2;
    *(uint *)((int)this + 8) = *(int *)this + param_1 * 8;
  }
  return;
}

// FUN_00547520 @ 0x00547520 (SporeApp(V2).c:152279) [code_label]
int * FUN_00547520(void *this, int *param_1, undefined4 *param_2)
{
  extern uint LAB_005475d5();
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  int local_48;
  ushort *local_40;
  ushort *local_3c;
  
  puVar2 = FUN_0054a2d0(*(undefined4 **)this,*(int *)((int)this + 4),param_2);
  if (puVar2 != *(undefined4 **)((int)this + 4)) {
    local_3c = (ushort *)*puVar2;
    local_40 = (ushort *)*param_2;
    do {
      uVar1 = *local_40;
      bVar4 = uVar1 < *local_3c;
      if (uVar1 != *local_3c) {
LAB_005475d5: ;
        local_48 = (1 - (uint)bVar4) - (uint)(bVar4 != 0);
        goto LAB_005475dd;
      }
      if (uVar1 == 0) break;
      uVar1 = local_40[1];
      bVar4 = uVar1 < local_3c[1];
      if (uVar1 != local_3c[1]) goto LAB_005475d5;
      local_40 = local_40 + 2;
      local_3c = local_3c + 2;
    } while (uVar1 != 0);
    local_48 = 0;
LAB_005475dd: ;
    if (-1 < local_48) {
      *param_1 = (int)puVar2;
      *(undefined1 *)(param_1 + 1) = 0;
      return param_1;
    }
  }
  iVar3 = FUN_00565c80(this,puVar2,param_2);
  *param_1 = iVar3;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00547640 @ 0x00547640 (SporeApp(V2).c:152325) [frame]
void FUN_00547640(void *param_1)
{
  GHIDRA_FRAME(0x80);
  int *piVar1;
#define local_7c GHIDRA_FARR(int, [29], 0x7c)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if (*(uint *)((int)param_1 + 4) < *(uint *)((int)param_1 + 8)) {
    local_8 = *(int **)((int)param_1 + 4);
    *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + 0x70;
    if (local_8 != (int *)0x0) {
      FUN_00546630(local_8);
    }
  }
  else {
    piVar1 = FUN_00546630(local_7c);
    FUN_00548b10(param_1,*(int **)((int)param_1 + 4),piVar1);
    SP_Feed_FeedDescription_dtor_FeedDescription(local_7c);
  }
  return;
}
#undef local_7c
#undef local_8

// SP_Feed_Link_Link @ 0x005476e0 (SporeApp(V2).c:152349)
int * SP_Feed_Link_Link(int *param_1)
{
  int *piVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = (int)&_Src_01667bac;
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 2;
  piVar1 = param_1 + 4;
  *piVar1 = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[5] = *piVar1;
  param_1[6] = *piVar1 + 2;
  *(undefined2 *)(param_1 + 0xc) = 0;
  *(undefined2 *)((int)param_1 + 0x32) = 0;
  return param_1;
}

// SP_Feed_Link_dtor_Link @ 0x005477a0 (SporeApp(V2).c:152374)
void SP_Feed_Link_dtor_Link(int *param_1)
{
  if ((*(ushort *)(param_1 + 0xc) & 4) != 0) {
    FUN_0093db80(param_1 + 8,'\0');
  }
  FUN_004237d0(param_1 + 4);
  FUN_004237d0(param_1);
  return;
}

// FUN_005477e0 @ 0x005477e0 (SporeApp(V2).c:152387)
void FUN_005477e0(int param_1)
{
  int iVar1;
  
  if (1 < *(int *)(param_1 + 0xc) - *(int *)(param_1 + 4)) {
    iVar1 = *(int *)(param_1 + 4);
    if (iVar1 != 0) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// SP_Feed_FeedDescription_dtor_FeedDescription @ 0x00547840 (SporeApp(V2).c:152403)
void SP_Feed_FeedDescription_dtor_FeedDescription(int *param_1)
{
  int iVar1;
  
  if (1 < param_1[0x17] - param_1[0x15]) {
    iVar1 = param_1[0x15];
    if (iVar1 != 0) {
      FUN_00f47380(iVar1);
    }
  }
  if (1 < param_1[0x13] - param_1[0x11]) {
    iVar1 = param_1[0x11];
    if (iVar1 != 0) {
      FUN_00f47380(iVar1);
    }
  }
  FUN_004237d0(param_1 + 10);
  FUN_004237d0(param_1 + 6);
  FUN_004237d0(param_1);
  return;
}

// FUN_00547900 @ 0x00547900 (SporeApp(V2).c:152428)
int FUN_00547900(void *this, short *param_1, uint param_2, int param_3)
{
  short *psVar1;
  
  if ((param_2 <= (uint)(*(int *)((int)this + 4) - *(int *)this >> 1)) &&
     (psVar1 = FUN_005497e0((short *)(*(int *)this + param_2 * 2),*(short **)((int)this + 4),param_1
                            ,param_1 + param_3), psVar1 != *(short **)((int)this + 4))) {
    return (int)psVar1 - *(int *)this >> 1;
  }
  return -1;
}

// FUN_00547970 @ 0x00547970 (SporeApp(V2).c:152443) [ci_lift, frame]
int FUN_00547970_ghidra(void *this, short *param_1, uint param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
#define local_20 GHIDRA_FVAR(uint *, 0x20)
#define local_14 GHIDRA_FARR(uint, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = *(int *)((int)this + 4) - *(int *)this >> 1;
  if (local_8 != 0) {
    local_14[0] = local_8 - 1;
    if (param_2 < local_14[0]) {
      local_20 = &param_2;
    }
    else {
      local_20 = local_14;
    }
    local_c = *(int *)this + 2 + *local_20 * 2;
    iVar1 = FUN_00549840(local_c,*(int *)this,param_1,param_1 + param_3);
    if (iVar1 != *(int *)this) {
      return (iVar1 + -2) - *(int *)this >> 1;
    }
  }
  return -1;
}
#undef local_20
#undef local_14
#undef local_c
#undef local_8

// FUN_00547a10 @ 0x00547a10 (SporeApp(V2).c:152472)
void FUN_00547a10(void *this, int *param_1, int *param_2)
{
  int iVar1;
  void *pvVar2;
  void *local_bc;
  int local_b8;
  void *local_2c;
  int *local_28;
  int *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_b8 = (*(int *)((int)this + 4) - *(int *)this) / 0x34;
    if (local_b8 == 0) {
      local_b8 = 1;
    }
    else {
      local_b8 = local_b8 << 1;
    }
    if (local_b8 == 0) {
      local_bc = (void *)0x0;
    }
    else {
      local_bc = (void *)FUN_0042dee0((int)this + 0xc,local_b8 * 0x34,4,0);
    }
    pvVar2 = FUN_00549c70(*(int **)this,param_1,local_bc);
    if (pvVar2 != (void *)0x0) {
      FUN_00548d90(pvVar2,param_2);
    }
    pvVar2 = FUN_00549c70(param_1,*(int **)((int)this + 4),(void *)((int)pvVar2 + 0x34));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_bc;
    *(void **)((int)this + 4) = pvVar2;
    *(void **)((int)this + 8) = (void *)(local_b8 * 0x34 + (int)local_bc);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(int **)((int)this + 4))) {
      local_8 = param_2 + 0xd;
    }
    if (*(void **)((int)this + 4) != (void *)0x0) {
      FUN_00548d90(*(void **)((int)this + 4),(undefined4 *)(*(int *)((int)this + 4) + -0x34));
    }
    local_2c = *(void **)((int)this + 4);
    local_28 = (int *)(*(int *)((int)this + 4) + -0x34);
    while (local_28 != param_1) {
      local_28 = local_28 + -0xd;
      local_2c = (void *)((int)local_2c + -0x34);
      FUN_00548e70(local_2c,local_28);
    }
    FUN_00548e70(param_1,local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x34;
  }
  return;
}

// FUN_00547c90 @ 0x00547c90 (SporeApp(V2).c:152533)
void FUN_00547c90(int *param_1)
{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_00547cf0 @ 0x00547cf0 (SporeApp(V2).c:152548)
void FUN_00547cf0(uint param_1, uint param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0x14) {
    FUN_005477e0(param_1);
  }
  return;
}

// FUN_00547d30 @ 0x00547d30 (SporeApp(V2).c:152559)
void FUN_00547d30(int *param_1)
{
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  return;
}

// FUN_00547d80 @ 0x00547d80 (SporeApp(V2).c:152570)
uint * FUN_00547d80(void *this, uint *param_1, uint *param_2)
{
  int *local_8;
  
  if ((param_1 == *(uint **)((int)this + 4)) || (*param_1 <= *param_2)) {
    local_8 = FUN_00549dc0(param_1,*(int *)((int)this + 4),param_2);
  }
  else {
    local_8 = FUN_00549dc0(*(uint **)this,(int)param_1,param_2);
  }
  if ((local_8 == *(uint **)((int)this + 4)) || (*param_2 < *local_8)) {
    local_8 = (uint *)FUN_00549d20(this,local_8,param_2);
  }
  return local_8;
}

// FUN_00547e50 @ 0x00547e50 (SporeApp(V2).c:152591)
void FUN_00547e50(int *param_1, int *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 4) {
    FUN_004237d0(param_1);
  }
  return;
}

// FUN_00547e90 @ 0x00547e90 (SporeApp(V2).c:152602)
void FUN_00547e90(void *this, int *param_1, int *param_2)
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
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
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

// FUN_00548180 @ 0x00548180 (SporeApp(V2).c:152675)
void FUN_00548180(int *param_1)
{
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  return;
}

// FUN_005481d0 @ 0x005481d0 (SporeApp(V2).c:152686) [ci_lift, unknown_ret]
undefined4 FUN_005481d0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  void *local_60;
  int local_5c;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_5c = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_5c == 0) {
      local_5c = 1;
    }
    else {
      local_5c = local_5c << 1;
    }
    if (local_5c == 0) {
      local_60 = (void *)0x0;
    }
    else {
      local_60 = (void *)FUN_0042dee0((int)this + 0xc,local_5c << 2,4,0);
    }
    pvVar4 = *(void **)this;
    pvVar3 = memcpy(local_60,pvVar4,(int)param_1 - (int)pvVar4);
    puVar1 = (undefined4 *)((int)pvVar3 + ((int)param_1 - (int)pvVar4 >> 2) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
    }
    iVar2 = *(int *)((int)this + 4);
    pvVar4 = memcpy(puVar1 + 1,param_1,iVar2 - (int)param_1);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(void **)this = local_60;
    *(void **)((int)this + 4) = (void *)((int)pvVar4 + (iVar2 - (int)param_1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_60 + local_5c * 4);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 1;
    }
    if (*(undefined4 **)((int)this + 4) != (undefined4 *)0x0) {
      **(undefined4 **)((int)this + 4) = *(undefined4 *)(*(int *)((int)this + 4) + -4);
    }
    iVar2 = *(int *)((int)this + 4) + -4;
    memmove((void *)(*(int *)((int)this + 4) + (iVar2 - (int)param_1 >> 2) * -4),param_1,
            iVar2 - (int)param_1);
    *param_1 = *local_8;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00548400 @ 0x00548400 (SporeApp(V2).c:152745) [ci_lift, unknown_ret]
undefined4 FUN_00548400_ghidra(int *param_1)
{
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00548450 @ 0x00548450 (SporeApp(V2).c:152756)
void FUN_00548450(void *this, int *param_1, int *param_2)
{
  int iVar1;
  void *pvVar2;
  void *local_88;
  int local_84;
  void *local_34;
  int *local_30;
  int *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_84 = (*(int *)((int)this + 4) - *(int *)this) / 0x118;
    if (local_84 == 0) {
      local_84 = 1;
    }
    else {
      local_84 = local_84 << 1;
    }
    if (local_84 == 0) {
      local_88 = (void *)0x0;
    }
    else {
      local_88 = (void *)FUN_0042dee0((int)this + 0xc,local_84 * 0x118,8,0);
    }
    pvVar2 = FUN_00549ec0(*(int **)this,param_1,local_88);
    if (pvVar2 != (void *)0x0) {
      FUN_00548ee0(pvVar2,param_2);
    }
    pvVar2 = FUN_00549ec0(param_1,*(int **)((int)this + 4),(void *)((int)pvVar2 + 0x118));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_88;
    *(void **)((int)this + 4) = pvVar2;
    *(void **)((int)this + 8) = (void *)(local_84 * 0x118 + (int)local_88);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(int **)((int)this + 4))) {
      local_8 = param_2 + 0x46;
    }
    if (*(void **)((int)this + 4) != (void *)0x0) {
      FUN_00548ee0(*(void **)((int)this + 4),(undefined4 *)(*(int *)((int)this + 4) + -0x118));
    }
    local_34 = *(void **)((int)this + 4);
    local_30 = (int *)(*(int *)((int)this + 4) + -0x118);
    while (local_30 != param_1) {
      local_30 = local_30 + -0x46;
      local_34 = (void *)((int)local_34 + -0x118);
      FUN_00549250(local_34,local_30);
    }
    FUN_00549250(param_1,local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x118;
  }
  return;
}

// FUN_00548690 @ 0x00548690 (SporeApp(V2).c:152817)
undefined4 * FUN_00548690(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *local_1c;
  undefined4 *local_14;
  undefined4 *local_10;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_14 = param_1;
  for (local_10 = param_2; local_10 != puVar1; local_10 = local_10 + 4) {
    *local_14 = *local_10;
    local_14[1] = local_10[1];
    local_14[2] = local_10[2];
    local_14[3] = local_10[3];
    local_14 = local_14 + 4;
  }
  for (local_1c = local_14; local_1c < *(undefined4 **)((int)this + 4); local_1c = local_1c + 4) {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 4) * -0x10;
  return param_1;
}

// FUN_00548740 @ 0x00548740 (SporeApp(V2).c:152842) [code_label]
undefined4 * FUN_00548740(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_005487f5();
  ushort uVar1;
  undefined4 *puVar2;
  bool bVar3;
  int local_38;
  ushort *local_30;
  ushort *local_2c;
  
  puVar2 = FUN_00549f80(*(undefined4 **)this,*(int *)((int)this + 4),param_2);
  if (puVar2 != *(undefined4 **)((int)this + 4)) {
    local_2c = (ushort *)*puVar2;
    local_30 = (ushort *)*param_2;
    do {
      uVar1 = *local_30;
      bVar3 = uVar1 < *local_2c;
      if (uVar1 != *local_2c) {
LAB_005487f5: ;
        local_38 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
        goto LAB_005487fd;
      }
      if (uVar1 == 0) break;
      uVar1 = local_30[1];
      bVar3 = uVar1 < local_2c[1];
      if (uVar1 != local_2c[1]) goto LAB_005487f5;
      local_30 = local_30 + 2;
      local_2c = local_2c + 2;
    } while (uVar1 != 0);
    local_38 = 0;
LAB_005487fd: ;
    if (-1 < local_38) {
      *param_1 = puVar2;
      param_1[1] = puVar2 + 4;
      return param_1;
    }
  }
  *param_1 = puVar2;
  param_1[1] = puVar2;
  return param_1;
}

// FUN_00548860 @ 0x00548860 (SporeApp(V2).c:152886)
int FUN_00548860(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)this;
  if ((param_1 == *(undefined4 **)((int)this + 4)) &&
     (*(int *)((int)this + 4) != *(int *)((int)this + 8))) {
    puVar2 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      puVar2[2] = param_2[2];
      puVar2[3] = param_2[3];
    }
  }
  else {
    FUN_0054a070(this,param_1,param_2);
  }
  return ((int)param_1 - iVar1 >> 4) * 0x10 + *(int *)this;
}

// FUN_00548910 @ 0x00548910 (SporeApp(V2).c:152912) [code_label]
undefined4 * FUN_00548910(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_005489c5();
  ushort uVar1;
  undefined4 *puVar2;
  bool bVar3;
  int local_38;
  ushort *local_30;
  ushort *local_2c;
  
  puVar2 = FUN_0054a2d0(*(undefined4 **)this,*(int *)((int)this + 4),param_2);
  if (puVar2 != *(undefined4 **)((int)this + 4)) {
    local_2c = (ushort *)*puVar2;
    local_30 = (ushort *)*param_2;
    do {
      uVar1 = *local_30;
      bVar3 = uVar1 < *local_2c;
      if (uVar1 != *local_2c) {
LAB_005489c5: ;
        local_38 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
        goto LAB_005489cd;
      }
      if (uVar1 == 0) break;
      uVar1 = local_30[1];
      bVar3 = uVar1 < local_2c[1];
      if (uVar1 != local_2c[1]) goto LAB_005489c5;
      local_30 = local_30 + 2;
      local_2c = local_2c + 2;
    } while (uVar1 != 0);
    local_38 = 0;
LAB_005489cd: ;
    if (-1 < local_38) {
      *param_1 = puVar2;
      param_1[1] = puVar2 + 2;
      return param_1;
    }
  }
  *param_1 = puVar2;
  param_1[1] = puVar2;
  return param_1;
}

// FUN_00548a30 @ 0x00548a30 (SporeApp(V2).c:152958)
int * FUN_00548a30(void *this, int *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  int *local_80;
  int *local_34;
  undefined4 *local_30;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_34 = param_1;
  for (local_30 = param_2; local_30 != puVar1; local_30 = local_30 + 0x1c) {
    FUN_005496a0(local_34,local_30);
    local_34 = local_34 + 0x1c;
  }
  piVar2 = *(int **)((int)this + 4);
  for (local_80 = local_34; local_80 < piVar2; local_80 = local_80 + 0x1c) {
    SP_Feed_FeedDescription_dtor_FeedDescription(local_80);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x70) * -0x70
  ;
  return param_1;
}

// FUN_00548b10 @ 0x00548b10 (SporeApp(V2).c:152984)
void FUN_00548b10(void *this, int *param_1, int *param_2)
{
  int iVar1;
  void *pvVar2;
  void *local_a4;
  int local_a0;
  void *local_2c;
  int *local_28;
  int *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_a0 = (*(int *)((int)this + 4) - *(int *)this) / 0x70;
    if (local_a0 == 0) {
      local_a0 = 1;
    }
    else {
      local_a0 = local_a0 << 1;
    }
    if (local_a0 == 0) {
      local_a4 = (void *)0x0;
    }
    else {
      local_a4 = (void *)FUN_0042dee0((int)this + 0xc,local_a0 * 0x70,8,0);
    }
    pvVar2 = FUN_0054a3c0(*(int **)this,param_1,local_a4);
    if (pvVar2 != (void *)0x0) {
      FUN_00549500(pvVar2,param_2);
    }
    pvVar2 = FUN_0054a3c0(param_1,*(int **)((int)this + 4),(void *)((int)pvVar2 + 0x70));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_a4;
    *(void **)((int)this + 4) = pvVar2;
    *(void **)((int)this + 8) = (void *)(local_a0 * 0x70 + (int)local_a4);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(int **)((int)this + 4))) {
      local_8 = param_2 + 0x1c;
    }
    if (*(void **)((int)this + 4) != (void *)0x0) {
      FUN_00549500(*(void **)((int)this + 4),(undefined4 *)(*(int *)((int)this + 4) + -0x70));
    }
    local_2c = *(void **)((int)this + 4);
    local_28 = (int *)(*(int *)((int)this + 4) + -0x70);
    while (local_28 != param_1) {
      local_28 = local_28 + -0x1c;
      local_2c = (void *)((int)local_2c + -0x70);
      FUN_005496a0(local_2c,local_28);
    }
    FUN_005496a0(param_1,local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x70;
  }
  return;
}

// FUN_00548d90 @ 0x00548d90 (SporeApp(V2).c:153047)
undefined4 * FUN_00548d90(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  FUN_00423820(this,(void *)*param_1,param_1[1]);
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  FUN_00423820((undefined4 *)((int)this + 0x10),(void *)param_1[4],param_1[5]);
  *(undefined2 *)((int)this + 0x30) = 0;
  *(undefined2 *)((int)this + 0x32) = 0;
  FUN_00542b80((void *)((int)this + 0x20),param_1 + 8);
  return this;
}

// FUN_00548e70 @ 0x00548e70 (SporeApp(V2).c:153066)
undefined4 * FUN_00548e70(void *this, undefined4 *param_1)
{
  if (param_1 != this) {
    FUN_00423650(this,(void *)*param_1,(undefined2 *)param_1[1]);
  }
  if (param_1 + 4 != (undefined4 *)((int)this + 0x10)) {
    FUN_00423650((undefined4 *)((int)this + 0x10),(void *)param_1[4],(undefined2 *)param_1[5]);
  }
  FUN_00542b80((void *)((int)this + 0x20),param_1 + 8);
  return this;
}

// FUN_00548ee0 @ 0x00548ee0 (SporeApp(V2).c:153081)
undefined4 * FUN_00548ee0(void *this, undefined4 *param_1)
{
  int *piVar1;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  FUN_0047d390(this,(void *)*param_1,param_1[1]);
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  FUN_00423820((undefined4 *)((int)this + 0x18),(void *)param_1[6],param_1[7]);
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  FUN_00423820((undefined4 *)((int)this + 0x48),(void *)param_1[0x12],param_1[0x13]);
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  FUN_00423820((undefined4 *)((int)this + 0x68),(void *)param_1[0x1a],param_1[0x1b]);
  FUN_005498a0((void *)((int)this + 0x78),param_1 + 0x1e);
  FUN_0054a5d0((void *)((int)this + 0x8c),param_1 + 0x23);
  *(undefined1 *)((int)this + 0xa0) = *(undefined1 *)(param_1 + 0x28);
  piVar1 = (int *)((int)this + 0xa4);
  *piVar1 = param_1[0x29];
  if (*piVar1 != 0) {
    *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
  }
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  FUN_0047d390((undefined4 *)((int)this + 0xa8),(void *)param_1[0x2a],param_1[0x2b]);
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  FUN_0047d390((undefined4 *)((int)this + 0xb8),(void *)param_1[0x2e],param_1[0x2f]);
  *(undefined4 *)((int)this + 200) = param_1[0x32];
  *(undefined4 *)((int)this + 0xcc) = param_1[0x33];
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  FUN_00423820((undefined4 *)((int)this + 0xd0),(void *)param_1[0x34],param_1[0x35]);
  FUN_0054aba0((void *)((int)this + 0xe0),param_1 + 0x38);
  FUN_0050d440((void *)((int)this + 0xf8),param_1 + 0x3e);
  *(undefined1 *)((int)this + 0x110) = *(undefined1 *)(param_1 + 0x44);
  return this;
}

// FUN_00549250 @ 0x00549250 (SporeApp(V2).c:153146)
undefined4 * FUN_00549250(void *this, undefined4 *param_1)
{
  if (param_1 != this) {
    FUN_00454cb0(this,(void *)*param_1,(undefined1 *)param_1[1]);
  }
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  if (param_1 + 6 != (undefined4 *)((int)this + 0x18)) {
    FUN_00423650((undefined4 *)((int)this + 0x18),(void *)param_1[6],(undefined2 *)param_1[7]);
  }
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  if (param_1 + 0x12 != (undefined4 *)((int)this + 0x48)) {
    FUN_00423650((undefined4 *)((int)this + 0x48),(void *)param_1[0x12],(undefined2 *)param_1[0x13])
    ;
  }
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  if (param_1 + 0x1a != (undefined4 *)((int)this + 0x68)) {
    FUN_00423650((undefined4 *)((int)this + 0x68),(void *)param_1[0x1a],(undefined2 *)param_1[0x1b])
    ;
  }
  FUN_00549940((void *)((int)this + 0x78),param_1 + 0x1e);
  FUN_0054a670((void *)((int)this + 0x8c),param_1 + 0x23);
  *(undefined1 *)((int)this + 0xa0) = *(undefined1 *)(param_1 + 0x28);
  FUN_004e4350((void *)((int)this + 0xa4),param_1 + 0x29);
  if (param_1 + 0x2a != (undefined4 *)((int)this + 0xa8)) {
    FUN_00454cb0((undefined4 *)((int)this + 0xa8),(void *)param_1[0x2a],(undefined1 *)param_1[0x2b])
    ;
  }
  if (param_1 + 0x2e != (undefined4 *)((int)this + 0xb8)) {
    FUN_00454cb0((undefined4 *)((int)this + 0xb8),(void *)param_1[0x2e],(undefined1 *)param_1[0x2f])
    ;
  }
  *(undefined4 *)((int)this + 200) = param_1[0x32];
  *(undefined4 *)((int)this + 0xcc) = param_1[0x33];
  if (param_1 + 0x34 != (undefined4 *)((int)this + 0xd0)) {
    FUN_00423650((undefined4 *)((int)this + 0xd0),(void *)param_1[0x34],(undefined2 *)param_1[0x35])
    ;
  }
  FUN_0054ac70((void *)((int)this + 0xe0),param_1 + 0x38);
  FUN_0054afe0((void *)((int)this + 0xf8),param_1 + 0x3e);
  *(undefined1 *)((int)this + 0x110) = *(undefined1 *)(param_1 + 0x44);
  return this;
}

// FUN_00549500 @ 0x00549500 (SporeApp(V2).c:153203)
undefined4 * FUN_00549500(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  FUN_00423820(this,(void *)*param_1,param_1[1]);
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  FUN_00423820((undefined4 *)((int)this + 0x18),(void *)param_1[6],param_1[7]);
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  FUN_00423820((undefined4 *)((int)this + 0x28),(void *)param_1[10],param_1[0xb]);
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  FUN_0047d390((undefined4 *)((int)this + 0x44),(void *)param_1[0x11],param_1[0x12]);
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  FUN_0047d390((undefined4 *)((int)this + 0x54),(void *)param_1[0x15],param_1[0x16]);
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  return this;
}
