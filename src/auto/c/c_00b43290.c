/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b43290 @ 0x00b43290 (SporeApp(V2).c:1160736) [ci_lift, frame]
void FUN_00b43290_ghidra(void *param_1)
{
  GHIDRA_FRAME(0xa8);
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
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
#define local_48 GHIDRA_FARR(float, [4], 0x48)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(float, [5], 0x24)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00b3f3a0(param_1,&local_a8);
  FUN_004fc990(&local_70,&local_a8,&local_80);
  local_4c = *(float *)((int)param_1 + 0x68);
  fVar1 = *(float *)((int)param_1 + 0x5c);
  local_80 = *(float *)((int)param_1 + 0x74);
  local_7c = *(float *)((int)param_1 + 0x6c);
  fVar8 = fVar1 * local_a8 + local_4c * local_a4 + local_80 * local_a0;
  fVar2 = *(float *)((int)param_1 + 0x78);
  local_84 = *(float *)((int)param_1 + 0x70);
  local_78 = *(float *)((int)param_1 + 0x60);
  fVar10 = local_78 * local_a8 + local_7c * local_a4 + fVar2 * local_a0;
  fVar3 = *(float *)((int)param_1 + 0x7c);
  local_74 = *(float *)((int)param_1 + 100);
  fVar11 = local_74 * local_a8 + local_84 * local_a4 + fVar3 * local_a0;
  fVar9 = fVar1 * local_9c + local_4c * local_98 + local_80 * local_94;
  fVar12 = local_78 * local_9c + local_7c * local_98 + fVar2 * local_94;
  local_10 = local_74 * local_9c + local_84 * local_98 + fVar3 * local_94;
  local_c = fVar1 * local_90 + local_4c * local_8c + local_80 * local_88;
  local_8 = local_78 * local_90 + local_7c * local_8c + fVar2 * local_88;
  local_4 = local_74 * local_90 + local_84 * local_8c + fVar3 * local_88;
  local_48[0] = fVar10 * local_64 + fVar11 * local_58 + fVar8 * local_70;
  local_48[1] = fVar8 * local_6c + fVar10 * local_60 + fVar11 * local_54;
  local_48[2] = fVar8 * local_68 + fVar10 * local_5c + fVar11 * local_50;
  local_48[3] = fVar12 * local_64 + local_10 * local_58 + fVar9 * local_70;
  local_34 = fVar9 * local_68 + fVar12 * local_5c + local_10 * local_50;
  local_38 = fVar9 * local_6c + fVar12 * local_60 + local_10 * local_54;
  local_30 = local_8 * local_64 + local_4 * local_58 + local_c * local_70;
  pfVar7 = (float *)((int)param_1 + 0xa4);
  local_2c = local_c * local_6c + local_8 * local_60 + local_4 * local_54;
  local_28 = local_c * local_68 + local_8 * local_5c + local_4 * local_50;
  pfVar4 = local_48;
  pfVar6 = pfVar7;
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar6 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar6 = pfVar6 + 1;
  }
  FUN_00b3dcd0((int)param_1);
  pfVar4 = FUN_00477820(local_24,pfVar7);
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar7 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    pfVar7 = pfVar7 + 1;
  }
  *(float *)((int)param_1 + 0xf8) = local_a8;
  *(float *)((int)param_1 + 0xfc) = local_a4;
  *(float *)((int)param_1 + 0x100) = local_a0;
  *(float *)((int)param_1 + 0x104) = local_9c;
  *(float *)((int)param_1 + 0x108) = local_98;
  *(float *)((int)param_1 + 0x10c) = local_94;
  *(float *)((int)param_1 + 0x110) = local_90;
  *(float *)((int)param_1 + 0x114) = local_8c;
  *(float *)((int)param_1 + 0x118) = local_88;
  return;
}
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
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b43710 @ 0x00b43710 (SporeApp(V2).c:1160845) [ci_lift, frame, regvars, stackref]
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int * *)GIMG(0x167eb70))
void FUN_00b43710_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  uint *puVar1;
  int iVar2;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar2 = DAT_0167eb70;
  sym_1_find_082850((void *)(DAT_0167eb70 + 0x58),&local_8,(uint *)&stack0x00000004);
  if (local_8 != *(int *)(*(int *)(iVar2 + 0x5c) + *(int *)(iVar2 + 0x60) * 4)) {
    puVar1 = *(uint **)(local_8 + 4);
    thunk_FUN_00bbc210(*(int **)(iVar2 + 4),puVar1[2]);
    FUN_00b72260((void *)(DAT_0167eb70 + 0x3c),*puVar1);
    FUN_01068380((void *)(DAT_0167eb70 + 0x58),&local_8,local_8,local_4);
  }
  return;
}
#undef local_8
#undef local_4
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int *)GIMG(0x167eb70))

// FUN_00b43790 @ 0x00b43790 (SporeApp(V2).c:1160866) [ci_lift, frame, unknown_ret]
undefined4 FUN_00b43790_ghidra(void *param_1, void *param_2, float *param_3)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FARR(float, [3], 0x24)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  FUN_00b3d9c0(param_1,&local_30);
  FUN_00b42370(param_2,local_c,local_24);
  fVar2 = FUN_00b3d630((int)param_1);
  fVar4 = *(float *)((int)param_2 + 0x134) * *(float *)((int)param_2 + 0x10) + (float)fVar2;
  fVar3 = FUN_00698b30(&local_30,local_c,local_24);
  if ((float)fVar3 <= fVar4) {
    FUN_00698e00(&local_18,&local_30,local_c,local_24);
    local_10 = local_10 - local_28;
    local_14 = local_14 - local_2c;
    local_18 = local_18 - local_30;
    param_3[0x60] = 1.4013e-45;
    fVar1 = 1.0 / SQRT(local_18 * local_18 + local_14 * local_14 + local_10 * local_10 + 1e-08);
    fVar4 = fVar4 - (float)fVar3;
    fVar5 = (float)fVar2 - fVar4;
    *param_3 = fVar1 * local_18 * fVar5 + local_30;
    param_3[1] = local_14 * fVar1 * fVar5 + local_2c;
    param_3[2] = local_10 * fVar1 * fVar5 + local_28;
    param_3[0x30] = *param_3;
    param_3[0x31] = param_3[1];
    param_3[0x61] = fVar1 * local_18;
    param_3[0x32] = param_3[2];
    param_3[0x62] = local_14 * fVar1;
    param_3[99] = local_10 * fVar1;
    param_3[0x65] = param_3[0x61] * fVar4;
    param_3[0x66] = param_3[0x62] * fVar4;
    param_3[0x67] = param_3[99] * fVar4;
    param_3[100] = 0.0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00b43990 @ 0x00b43990 (SporeApp(V2).c:1160916) [frame]
void FUN_00b43990(void *param_1, void *param_2, float *param_3)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FARR(float, [3], 0x30)
#define local_24 GHIDRA_FARR(float, [3], 0x24)
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  FUN_00b42370(param_1,local_c,local_18);
  FUN_00b42370(param_2,local_24,local_30);
  fVar4 = *(float *)((int)param_2 + 0x134) * *(float *)((int)param_2 + 0x10);
  fVar3 = *(float *)((int)param_1 + 0x134) * *(float *)((int)param_1 + 0x10);
  fVar5 = fVar4 + fVar3;
  fVar2 = FUN_00b3dfa0(local_c,local_18,local_24,local_30,&local_48,&local_3c);
  if ((float)fVar2 <= fVar5) {
    fVar7 = local_34 - local_40;
    fVar6 = local_38 - local_44;
    fVar8 = local_3c - local_48;
    fVar5 = fVar5 - (float)fVar2;
    fVar3 = fVar3 - fVar5;
    fVar1 = 1.0 / SQRT(fVar8 * fVar8 + fVar6 * fVar6 + fVar7 * fVar7 + 1e-08);
    fVar8 = fVar1 * fVar8;
    fVar6 = fVar6 * fVar1;
    fVar7 = fVar7 * fVar1;
    *param_3 = fVar8 * fVar3 + local_48;
    fVar4 = fVar4 - fVar5;
    param_3[1] = fVar6 * fVar3 + local_44;
    param_3[2] = fVar7 * fVar3 + local_40;
    param_3[0x31] = local_38 - fVar6 * fVar4;
    param_3[0x32] = local_34 - fVar7 * fVar4;
    param_3[0x30] = local_3c - fVar8 * fVar4;
    param_3[0x61] = fVar8;
    param_3[0x62] = fVar6;
    param_3[0x60] = 1.4013e-45;
    param_3[99] = fVar7;
    param_3[0x65] = fVar5 * param_3[0x61];
    param_3[0x66] = param_3[0x62] * fVar5;
    param_3[0x67] = param_3[99] * fVar5;
    param_3[100] = 0.0;
  }
  return;
}
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_24
#undef local_18
#undef local_c

// FUN_00b43bc0 @ 0x00b43bc0 (SporeApp(V2).c:1160975) [frame]
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#define DAT_0167eb8c (*(undefined4 *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(undefined4 *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(undefined4 *)GIMG(0x167eb94))
void FUN_00b43bc0(void *param_1, void *param_2, float *param_3)
{
  GHIDRA_FRAME(0x68);
  char cVar1;
  float fVar2;
#define local_68 GHIDRA_FARR(float, [3], 0x68)
#define local_5c GHIDRA_FARR(float, [3], 0x5c)
#define local_50 GHIDRA_FARR(float, [6], 0x50)
#define local_38 GHIDRA_FARR(ushort, [2], 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  FUN_00b42370(param_1,local_68,local_5c);
  fVar2 = *(float *)((int)param_1 + 0x134) * *(float *)((int)param_1 + 0x10);
  local_50[0] = 3.4028235e+38;
  local_50[2] = 3.4028235e+38;
  local_50[3] = -3.4028235e+38;
  local_50[1] = 3.4028235e+38;
  local_50[5] = -3.4028235e+38;
  local_50[4] = -3.4028235e+38;
  FUN_00b3f420(param_2,local_50);
  local_34 = DAT_0167eb8c;
  local_30 = DAT_0167eb90;
  local_38[1] = 0;
  local_2c = DAT_0167eb94;
  local_38[0] = 0;
  local_28 = 0x3f800000;
  FUN_0041cb40(local_24,&DAT_0167ec08);
  FUN_00b3f6c0(param_2,local_38);
  if ((*(char *)((int)param_1 + 0x34) == '\0') || (*(char *)((int)param_2 + 0x34) == '\0')) {
    cVar1 = '\x01';
  }
  else {
    cVar1 = '\0';
  }
  FUN_00b3fe40(local_68,fVar2,local_50,local_38,cVar1,param_3);
  if (param_3[0x60] == 0.0) {
    if ((*(char *)((int)param_1 + 0x34) == '\0') || (*(char *)((int)param_2 + 0x34) == '\0')) {
      cVar1 = '\x01';
    }
    else {
      cVar1 = '\0';
    }
    FUN_00b3fe40(local_5c,fVar2,local_50,local_38,cVar1,param_3);
  }
  return;
}
#undef local_68
#undef local_5c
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

// FUN_00b43d50 @ 0x00b43d50 (SporeApp(V2).c:1161028) [code_label, frame]
void FUN_00b43d50(void *param_1, void *param_2, float *param_3)
{
  GHIDRA_FRAME(0xd0);
  extern uint LAB_00b44326();
  float fVar1;
  float fVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  float *pfVar8;
  float10 fVar9;
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(int, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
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
#define local_48 GHIDRA_FARR(float, [4], 0x48)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
  
  FUN_00b42370(param_1,&local_90,&local_60);
  local_b4 = *(float *)((int)param_1 + 0x134) * *(float *)((int)param_1 + 0x10);
  FUN_00b3d9c0(param_2,&local_54);
  fVar9 = FUN_00b3d630((int)param_2);
  local_ac = (float)(fVar9 + (float10)local_b4);
  fVar9 = FUN_00698b30(&local_54,&local_90,&local_60);
  local_b0 = (float)fVar9;
  if ((float10)local_ac < fVar9) {
    return;
  }
  if (*(int *)((int)param_2 + 4) == 0) {
    cVar4 = *(char *)(*(int *)((int)param_2 + 0x40) + 0x71);
LAB_00b43deb: ;
    if (cVar4 == '\0') goto LAB_00b44326;
  }
  else if (*(int *)((int)param_2 + 4) == 1) {
    cVar4 = *(char *)(*(int *)((int)param_2 + 0x40) + 0x71);
    goto LAB_00b43deb;
  }
  piVar6 = FUN_00b3d6a0((int)param_2);
  if ((piVar6 != (int *)0x0) && (2 < (uint)((piVar6[0x14] - piVar6[0x13]) / 0xc))) {
    FUN_00409930(&local_38);
    FUN_00b3f6c0(param_2,&local_38);
    local_28 = 0x3f800000;
    local_a8 = local_90;
    local_a4 = local_8c;
    local_a0 = local_88;
    local_9c = local_60;
    local_98 = local_5c;
    iVar7 = 1;
    local_36 = local_36 + 1;
    local_94 = local_58;
    FUN_004ff6d0(&local_38,&local_a8);
    FUN_004ff6d0(&local_38,&local_9c);
    pfVar8 = &local_94;
    if (local_a0 <= local_94) {
      pfVar8 = &local_a0;
    }
    local_48[0] = 0.0;
    if (0.0 <= *pfVar8 - local_b4) {
      local_48[0] = *pfVar8 - local_b4;
    }
    SP_cAppModeEditorBase_Shutdown(&local_cc);
    FUN_00b3f420(param_2,&local_cc);
    if (local_48[0] <= local_b8 - local_c4) {
      pfVar8 = (float *)piVar6[0x13];
      local_a0 = 0.0;
      local_94 = 0.0;
      local_6c = *pfVar8;
      local_68 = pfVar8[1];
      local_64 = pfVar8[2];
      iVar3 = (piVar6[0x14] - (int)pfVar8) / 0xc;
      local_74 = 0;
      local_b0 = 0.0;
      local_d0 = 3.4028235e+38;
      if (1 < iVar3) {
        local_78 = 0xc;
        do {
          pfVar8 = (float *)(piVar6[0x13] + local_78);
          fVar9 = FUN_00698b30(&local_a8,&local_6c,pfVar8);
          local_ac = (float)fVar9;
          fVar9 = FUN_00698b30(&local_9c,&local_6c,pfVar8);
          local_70 = (float)fVar9;
          if (local_d0 <= local_ac) {
            if (local_70 < local_d0) {
              local_b0 = 1.4013e-45;
              local_d0 = local_70;
              local_74 = iVar7;
            }
          }
          else {
            local_b0 = 0.0;
            local_d0 = local_ac;
            local_74 = iVar7;
          }
          fVar1 = local_b0;
          local_6c = *pfVar8;
          local_78 = local_78 + 0xc;
          local_68 = pfVar8[1];
          local_64 = pfVar8[2];
          iVar7 = iVar7 + 1;
        } while (iVar7 < iVar3);
        if (local_74 != 0) {
          pfVar8 = (float *)(piVar6[0x13] + local_74 * 0xc);
          if (local_b0 == 0.0) {
            pfVar8 = (float *)FUN_00698e00(local_48,&local_a8,pfVar8 + -3,pfVar8);
            local_cc = *pfVar8 - local_a8;
            local_c8 = pfVar8[1] - local_a4;
            local_c4 = pfVar8[2] - local_a0;
            pfVar8 = FUN_00449c20(local_48,&local_cc);
            local_cc = *pfVar8;
            local_c8 = pfVar8[1];
            local_c4 = pfVar8[2];
            iVar7 = (piVar6[0x14] - piVar6[0x13]) / 6 + (piVar6[0x14] - piVar6[0x13] >> 0x1f);
            pfVar8 = &local_a8;
          }
          else {
            pfVar8 = (float *)FUN_00698e00(local_48,&local_9c,pfVar8 + -3,pfVar8);
            local_cc = *pfVar8 - local_9c;
            local_c8 = pfVar8[1] - local_98;
            local_c4 = pfVar8[2] - local_94;
            pfVar8 = FUN_00449c20(local_48,&local_cc);
            local_cc = *pfVar8;
            local_c8 = pfVar8[1];
            local_c4 = pfVar8[2];
            iVar7 = (piVar6[0x14] - piVar6[0x13]) / 6 + (piVar6[0x14] - piVar6[0x13] >> 0x1f);
            pfVar8 = &local_9c;
          }
          bVar5 = FUN_0069a050(piVar6[0x13],(iVar7 >> 1) - (iVar7 >> 0x1f),pfVar8);
          if (bVar5) {
            local_cc = local_cc * -1.0;
            local_c8 = local_c8 * -1.0;
            local_c4 = local_c4 * -1.0;
          }
          else {
            local_d0 = local_b4 - local_d0;
          }
          if (0.0 <= local_d0) {
            FUN_0049d640(&local_38,&local_cc);
            local_b4 = local_b4 - local_d0;
            pfVar8 = &local_90;
            if (fVar1 != 0.0) {
              pfVar8 = &local_60;
            }
            fVar1 = *pfVar8;
            fVar2 = pfVar8[2];
            param_3[1] = pfVar8[1] + local_c8 * local_b4;
            *param_3 = fVar1 + local_cc * local_b4;
            param_3[2] = fVar2 + local_c4 * local_b4;
            param_3[0x30] = *param_3;
            param_3[0x31] = param_3[1];
            param_3[0x61] = local_cc;
            param_3[0x32] = param_3[2];
            param_3[0x62] = local_c8;
            param_3[0x60] = 1.4013e-45;
            param_3[99] = local_c4;
            param_3[0x65] = param_3[0x61] * local_d0;
            param_3[0x66] = param_3[0x62] * local_d0;
            param_3[0x67] = param_3[99] * local_d0;
            param_3[100] = 0.0;
          }
        }
      }
    }
    return;
  }
LAB_00b44326: ;
  FUN_00698e00(&local_84,&local_54,&local_90,&local_60);
  local_7c = local_4c - local_7c;
  local_80 = local_50 - local_80;
  local_84 = local_54 - local_84;
  param_3[0x60] = 1.4013e-45;
  fVar1 = 1.0 / SQRT(local_84 * local_84 + local_80 * local_80 + local_7c * local_7c + 1e-08);
  local_ac = local_ac - local_b0;
  local_b4 = local_b4 - local_ac;
  param_3[2] = local_7c * fVar1 * local_b4 + local_4c;
  *param_3 = fVar1 * local_84 * local_b4 + local_54;
  param_3[1] = local_80 * fVar1 * local_b4 + local_50;
  param_3[0x30] = *param_3;
  param_3[0x31] = param_3[1];
  param_3[0x61] = fVar1 * local_84;
  param_3[0x32] = param_3[2];
  param_3[0x62] = local_80 * fVar1;
  param_3[99] = local_7c * fVar1;
  param_3[0x65] = param_3[0x61] * local_ac;
  param_3[0x66] = param_3[0x62] * local_ac;
  param_3[0x67] = param_3[99] * local_ac;
  param_3[100] = 0.0;
  return;
}
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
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
#undef local_38
#undef local_36
#undef local_28

// FUN_00b444c0 @ 0x00b444c0 (SporeApp(V2).c:1161250) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0167eb74
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#define DAT_0167eb74 (*(undefined1 *)GIMG(0x167eb74))
#define DAT_0167eb8c (*(undefined4 *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(undefined4 *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(undefined4 *)GIMG(0x167eb94))
void FUN_00b444c0_ghidra(float *param_1, int *param_2)
{
  GHIDRA_FRAME(0x1e8);
  extern uint LAB_00b448c1();
  extern uint LAB_00b449dc();
  extern uint LAB_00b44c13();
  extern uint LAB_00b44d39();
  float fVar1;
  bool bVar2;
  void *this;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  float *pfVar6;
  undefined4 uVar7;
  code *pcVar8;
  float *unaff_ESI;
  float *unaff_EDI;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float *unaff_retaddr;
  float *pfVar12;
  undefined3 uVar13;
#define local_1e8 GHIDRA_FVAR(float, 0x1e8)
#define fStack_1e4 GHIDRA_FVAR(float, 0x1e4)
#define local_1e0 GHIDRA_FVAR(float, 0x1e0)
#define local_1dc GHIDRA_FVAR(float, 0x1dc)
#define local_1d8 GHIDRA_FVAR(float, 0x1d8)
#define local_1d4 GHIDRA_FVAR(float, 0x1d4)
#define local_1d0 GHIDRA_FVAR(float, 0x1d0)
#define fStack_1cc GHIDRA_FVAR(float, 0x1cc)
#define fStack_1c8 GHIDRA_FVAR(float, 0x1c8)
#define fStack_1c4 GHIDRA_FVAR(float, 0x1c4)
#define fStack_1c0 GHIDRA_FVAR(float, 0x1c0)
#define fStack_1bc GHIDRA_FVAR(float, 0x1bc)
#define fStack_1b8 GHIDRA_FVAR(float, 0x1b8)
#define fStack_1b4 GHIDRA_FVAR(float, 0x1b4)
#define fStack_1b0 GHIDRA_FVAR(float, 0x1b0)
#define fStack_1ac GHIDRA_FVAR(float, 0x1ac)
#define fStack_1a8 GHIDRA_FVAR(float, 0x1a8)
#define fStack_1a4 GHIDRA_FVAR(float, 0x1a4)
#define fStack_1a0 GHIDRA_FVAR(float, 0x1a0)
#define fStack_19c GHIDRA_FVAR(float, 0x19c)
#define fStack_198 GHIDRA_FVAR(float, 0x198)
#define local_190 GHIDRA_FVAR(float, 0x190)
#define local_18c GHIDRA_FVAR(float, 0x18c)
#define local_188 GHIDRA_FVAR(float, 0x188)
#define fStack_184 GHIDRA_FVAR(float, 0x184)
#define fStack_180 GHIDRA_FVAR(float, 0x180)
#define fStack_17c GHIDRA_FVAR(float, 0x17c)
#define fStack_178 GHIDRA_FVAR(float, 0x178)
#define fStack_174 GHIDRA_FVAR(float, 0x174)
#define fStack_170 GHIDRA_FVAR(float, 0x170)
#define fStack_16c GHIDRA_FVAR(float, 0x16c)
#define fStack_168 GHIDRA_FVAR(float, 0x168)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define fStack_15c GHIDRA_FVAR(float, 0x15c)
#define afStack_158 GHIDRA_FARR(float, [15], 0x158)
#define afStack_11c GHIDRA_FARR(float, [2], 0x11c)
#define afStack_114 GHIDRA_FARR(float, [4], 0x114)
#define local_104 GHIDRA_FARR(float, [2], 0x104)
#define afStack_fc GHIDRA_FARR(float, [4], 0xfc)
#define afStack_ec GHIDRA_FARR(float, [2], 0xec)
#define afStack_e4 GHIDRA_FARR(float, [4], 0xe4)
#define local_d4 GHIDRA_FARR(float, [2], 0xd4)
#define afStack_cc GHIDRA_FARR(float, [4], 0xcc)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define afStack_b8 GHIDRA_FARR(float, [5], 0xb8)
#define local_a4 GHIDRA_FARR(float, [3], 0xa4)
#define local_98 GHIDRA_FARR(float, [3], 0x98)
#define local_8c GHIDRA_FARR(float, [3], 0x8c)
#define local_80 GHIDRA_FARR(float, [3], 0x80)
#define local_74 GHIDRA_FARR(float, [3], 0x74)
#define afStack_68 GHIDRA_FARR(float, [3], 0x68)
#define local_5c GHIDRA_FARR(float, [3], 0x5c)
#define afStack_50 GHIDRA_FARR(float, [3], 0x50)
#define afStack_44 GHIDRA_FARR(float, [4], 0x44)
#define afStack_34 GHIDRA_FARR(float, [4], 0x34)
#define afStack_24 GHIDRA_FARR(float, [5], 0x24)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  this = (void *)FUN_00b3d350();
  iVar3 = FUN_01021080();
  if (((iVar3 == 0) && (this != (void *)0x0)) && (bVar2 = FUN_00b7ec40((int)this), bVar2)) {
    fVar9 = FUN_00b7e390((int)this);
    local_1e8 = (float)fVar9;
    iVar3 = param_2[0x7c];
  }
  else {
    local_1e8 = 0.0;
    iVar3 = 4;
  }
  uVar13 = (undefined3)((uint)unaff_ESI >> 8);
  switch(iVar3) {
  case 0: ;
    if (DAT_0167eb74 == '\0') {
      fVar9 = FUN_00b7ef70((int)this,param_1);
      local_1e0 = (float)fVar9;
      iVar3 = (**(code **)(*param_2 + 0x68))((void *)(param_2));
      fStack_1e4 = local_1e8 - (*(float *)(iVar3 + 0x14) - *(float *)(iVar3 + 8)) * 0.55;
      pfVar5 = &fStack_1e4;
      if (fStack_1e4 <= local_1e0) {
        pfVar5 = &local_1e0;
      }
      fStack_1e4 = *pfVar5;
      pfVar5 = FUN_00449c20(afStack_68,param_1);
      pcVar8 = *(code **)(*param_2 + 0x38);
      fStack_16c = *pfVar5 * fStack_1e4;
      fStack_168 = pfVar5[1] * fStack_1e4;
      fStack_164 = pfVar5[2] * fStack_1e4;
      pfVar5 = &fStack_16c;
    }
    else {
      iVar3 = *param_2;
      pfVar5 = (float *)FUN_00b81630(this,local_5c,param_1);
      pcVar8 = *(code **)(iVar3 + 0x38);
    }
    (*pcVar8)();
    iVar3 = *param_2;
    uVar7 = (**(code **)(iVar3 + 0x30))();
    pfVar6 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2), uVar7);
    pfVar5 = FUN_00b7f1f0(this,afStack_50,pfVar6,pfVar5);
    pcVar8 = *(code **)(iVar3 + 0x3c);
    break;
  case 1: ;
    if (DAT_0167eb74 == '\0') {
      fVar9 = FUN_00b7ef70((int)this,param_1);
      local_1e0 = (float)fVar9;
      iVar3 = (**(code **)(*param_2 + 0x68))((void *)(param_2));
      fStack_1e4 = local_1e8 - (*(float *)(iVar3 + 0x14) - *(float *)(iVar3 + 8)) * 0.55;
      pfVar5 = &fStack_1e4;
      if (fStack_1e4 <= local_1e0) {
        pfVar5 = &local_1e0;
      }
      fStack_1e4 = *pfVar5;
      pfVar6 = FUN_00449c20(afStack_11c,param_1);
      pfVar5 = &fStack_160;
      fStack_160 = *pfVar6 * fStack_1e4;
      fStack_15c = pfVar6[1] * fStack_1e4;
      afStack_158[0] = pfVar6[2] * fStack_1e4;
      (**(code **)(*param_2 + 0x38))((void *)(param_2));
    }
    else {
      iVar3 = *param_2;
      pfVar5 = (float *)FUN_00b81630(this,local_104,param_1);
      (**(code **)(iVar3 + 0x38))();
    }
    iVar3 = *param_2;
    pfVar12 = (float *)0x40a00000;
    uVar7 = (**(code **)(iVar3 + 0x30))();
    pfVar6 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2), uVar7);
    pfVar5 = FUN_00b7f2b0(this,afStack_10,pfVar6,pfVar12,ghidra_p2f((void *)(pfVar5)));
    pcVar8 = *(code **)(iVar3 + 0x3c);
    break;
  case 2: ;
    pfVar5 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
    fStack_1cc = *pfVar5;
    fStack_1c8 = pfVar5[1];
    fStack_1c4 = pfVar5[2];
    FUN_00436ce0(&local_1dc,param_1);
    pfVar6 = FUN_00436ce0(afStack_ec,&fStack_1cc);
    pcVar8 = *(code **)(*param_2 + 0x38);
    fStack_1e4 = SQRT(fStack_1c8 * fStack_1c8 + fStack_1c4 * fStack_1c4 + fStack_1cc * fStack_1cc);
    pfVar5 = &fStack_178;
    fVar11 = fStack_1e4 / (pfVar6[1] * local_1d8 + pfVar6[2] * local_1d4 + local_1dc * *pfVar6) -
             fStack_1e4;
    fStack_178 = *param_1 - local_1dc * fVar11;
    fStack_174 = param_1[1] - fVar11 * local_1d8;
    fStack_170 = param_1[2] - fVar11 * local_1d4;
    break;
  case 3: ;
    local_1d0 = param_1[1] * param_1[1] + param_1[2] * param_1[2] + *param_1 * *param_1;
    fVar9 = FUN_00b7ef70((int)this,param_1);
    local_1e0 = (float)fVar9;
    if (local_1d0 < local_1e0 * local_1e0) {
LAB_00b448c1: ;
      pfVar5 = (float *)FUN_00d20610((int)param_2);
      pfVar5 = FUN_00436ce0(local_80,pfVar5);
      fVar9 = FUN_00455cc0(param_1,pfVar5);
      if (fVar9 < (float10)0) {
        if (DAT_0167eb74 == '\0') {
          pfVar5 = FUN_00449c20(local_98,param_1);
          local_1e8 = local_1e0;
        }
        else {
          pfVar5 = FUN_00449c20(local_d4,param_1);
        }
        local_1dc = *pfVar5 * local_1e8;
        local_1d8 = pfVar5[1] * local_1e8;
        local_1d4 = pfVar5[2] * local_1e8;
        local_190 = local_1dc;
        local_18c = local_1d8;
        local_188 = local_1d4;
        (**(code **)(*param_2 + 0x38))((void *)(param_2), &local_190);
        iVar3 = *param_2;
        pfVar5 = (float *)(**(code **)(iVar3 + 0x30))();
        pfVar6 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
        pfVar5 = FUN_00b7f1f0(this,afStack_24,pfVar6,pfVar5);
        (**(code **)(iVar3 + 0x3c))(pfVar5);
        if (DAT_0167eb74 == '\0') {
          pfVar5 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
          fVar9 = FUN_004885d0(pfVar5);
          fVar10 = (float10)ghidra_p2f((void *)(unaff_EDI));
          unaff_EDI = (float *)CONCAT31((int3)((uint)unaff_EDI >> 8),1);
          if (fVar9 <= fVar10 * fVar10) goto LAB_00b449dc;
        }
        unaff_EDI = (float *)((uint)unaff_EDI & 0xffffff00);
LAB_00b449dc: ;
        uVar7 = (**(code **)(*param_2 + 0x30))((void *)(param_2));
        pfVar5 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2), uVar7);
        FUN_00b421b0(param_2,unaff_EDI,pfVar5);
        *(undefined1 *)((int)param_2 + 0x77) = 1;
        return;
      }
LAB_00b44a0c: ;
      if (DAT_0167eb74 != '\0') {
        (**(code **)(*param_2 + 0x38))((void *)(param_2), param_1);
        (**(code **)(*param_2 + 0x30))((void *)(param_2));
        (**(code **)(*param_2 + 0x2c))((void *)(param_2));
        param_2[0x14] = param_2[0x14] & 0xffffefff;
        return;
      }
    }
    else if (DAT_0167eb74 != '\0') {
      if (local_1d0 < local_1e8 * local_1e8) goto LAB_00b448c1;
      goto LAB_00b44a0c;
    }
    if ((char)param_2[0x9a] == '\0') {
      pcVar8 = *(code **)(*param_2 + 0x38);
    }
    else {
      iVar3 = (**(code **)(*param_2 + 0x68))((void *)(param_2));
      fStack_1e4 = local_1e8 - (*(float *)(iVar3 + 0x14) - *(float *)(iVar3 + 8)) * 0.55;
      pfVar5 = &fStack_1e4;
      if (fStack_1e4 <= local_1e0) {
        pfVar5 = &local_1e0;
      }
      fStack_1e4 = *pfVar5;
      if (fStack_1e4 * fStack_1e4 < local_1d0) {
        (**(code **)(*param_2 + 0x38))((void *)(param_2));
        goto LAB_00b44adf;
      }
      pfVar5 = FUN_00449c20(&fStack_bc,param_1);
      pcVar8 = *(code **)(*param_2 + 0x38);
      fStack_184 = fStack_1e4 * *pfVar5;
      param_1 = &fStack_184;
      fStack_180 = pfVar5[1] * fStack_1e4;
      fStack_17c = pfVar5[2] * fStack_1e4;
    }
    (*pcVar8)(param_1);
LAB_00b44adf: ;
    pfVar5 = (float *)(**(code **)(*param_2 + 0x68))((void *)(param_2));
    FUN_00409930((undefined2 *)afStack_158);
    FUN_00c897e0(param_2,(ushort *)afStack_158);
    local_1e0 = DAT_0167eb8c;
    local_1dc = DAT_0167eb90;
    local_1d8 = (float)DAT_0167eb94;
    FUN_004ff6d0(afStack_158,&local_1e0);
    uVar7 = FUN_00743fb0(&local_1e0,ghidra_p2f((void *)(unaff_ESI)),pfVar5);
    uVar4 = (**(code **)(*param_2 + 0x30))((void *)(param_2));
    pfVar5 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2), uVar4);
    FUN_00b421b0(param_2,(float *)CONCAT31(uVar13,(char)uVar7),pfVar5);
    return;
  case 4: ;
    pcVar8 = *(code **)(*param_2 + 0x38);
    pfVar5 = param_1;
    break;
  case 5: ;
    (**(code **)(*param_2 + 0x38))((void *)(param_2), param_1);
    return;
  case 6: ;
    iVar3 = *param_2;
    uVar7 = FUN_00b81630(this,local_8c,param_1);
    (**(code **)(iVar3 + 0x38))(uVar7);
    iVar3 = *param_2;
    pfVar5 = (float *)(**(code **)(iVar3 + 0x30))();
    pfVar6 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
    pfVar5 = FUN_00b7f1f0(this,afStack_44,pfVar6,pfVar5);
    (**(code **)(iVar3 + 0x3c))(pfVar5);
    uVar7 = (**(code **)(*param_2 + 0x30))((void *)(param_2));
    pfVar5 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2), uVar7);
    FUN_00b421b0(param_2,(float *)(uint)(DAT_0167eb74 == '\0'),pfVar5);
    return;
  case 7: ;
    if (DAT_0167eb74 == '\0') {
      uVar7 = FUN_00b815a0(this,local_74,param_1);
    }
    else {
      uVar7 = FUN_00b81630(this,local_a4,param_1);
    }
    (**(code **)(*param_2 + 0x38))((void *)(param_2), uVar7);
    if (DAT_0167eb74 == '\0') {
      pfVar5 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
      fVar9 = FUN_004885d0(pfVar5);
      fVar10 = (float10)ghidra_p2f((void *)(unaff_ESI));
      unaff_ESI = (float *)CONCAT31(uVar13,1);
      if (fVar9 <= fVar10 * fVar10) goto LAB_00b44d39;
    }
    unaff_ESI = (float *)((uint)unaff_ESI & 0xffffff00);
LAB_00b44d39: ;
    uVar7 = (**(code **)(*param_2 + 0x30))((void *)(param_2));
    pfVar5 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2), uVar7);
    FUN_00b421b0(param_2,unaff_ESI,pfVar5);
    return;
  case 8: ;
    fVar9 = (float10)(**(code **)(*param_2 + 0x74))((void *)(param_2));
    local_1e0 = (float)fVar9;
    (**(code **)(*param_2 + 0x5c))((void *)(param_2), &fStack_1c0);
    FUN_00449c20(&local_1d0,unaff_retaddr);
    fStack_1b8 = fStack_1c0 * fStack_1c8 - fStack_1bc * fStack_1cc;
    fStack_1b4 = local_1d0 * fStack_1bc - fStack_1c4 * fStack_1c8;
    fStack_1b0 = fStack_1c4 * fStack_1cc - local_1d0 * fStack_1c0;
    local_1d4 = *unaff_retaddr;
    fStack_1a0 = fStack_1c4 * fStack_1e4 + local_1d4;
    fVar11 = unaff_retaddr[1];
    fStack_19c = fVar11 + fStack_1e4 * fStack_1c0;
    fVar1 = unaff_retaddr[2];
    fStack_198 = fVar1 + fStack_1e4 * fStack_1bc;
    local_1e0 = fStack_1b8 - fStack_1c4;
    local_1dc = fStack_1b4 - fStack_1c0;
    local_1d8 = fStack_1b0 - fStack_1bc;
    pfVar5 = FUN_00449c20(afStack_114,&local_1e0);
    local_1e0 = fStack_1e4 * *pfVar5 + local_1d4;
    local_1dc = fVar11 + pfVar5[1] * fStack_1e4;
    local_1d8 = fVar1 + pfVar5[2] * fStack_1e4;
    fStack_1ac = -fStack_1b8 - fStack_1c4;
    fStack_1a8 = -fStack_1b4 - fStack_1c0;
    fStack_1a4 = -fStack_1b0 - fStack_1bc;
    pfVar5 = FUN_00449c20(afStack_fc,&fStack_1ac);
    local_1e0 = fStack_1a0 - local_1e0;
    fStack_1ac = fStack_1a0 - (*pfVar5 * fStack_1e4 + local_1d4);
    local_1dc = fStack_19c - local_1dc;
    fStack_1a8 = fStack_19c - (fVar11 + pfVar5[1] * fStack_1e4);
    local_1d8 = fStack_198 - local_1d8;
    fStack_1a4 = fStack_198 - (fVar1 + pfVar5[2] * fStack_1e4);
    pfVar5 = FUN_00449c20(afStack_e4,&fStack_1ac);
    pfVar6 = FUN_00449c20(afStack_cc,&local_1e0);
    fStack_1c8 = -(*pfVar6 * pfVar5[1] - *pfVar5 * pfVar6[1]);
    local_1d0 = -(pfVar6[1] * pfVar5[2] - pfVar6[2] * pfVar5[1]);
    fStack_1cc = -(*pfVar5 * pfVar6[2] - *pfVar6 * pfVar5[2]);
    local_1e0 = fStack_1c8 * fStack_1c0 - fStack_1cc * fStack_1bc;
    local_1dc = local_1d0 * fStack_1bc - fStack_1c4 * fStack_1c8;
    local_1d8 = fStack_1c4 * fStack_1cc - local_1d0 * fStack_1c0;
    fStack_1b8 = local_1e0;
    fStack_1b4 = local_1dc;
    fStack_1b0 = local_1d8;
    FUN_00afa0c0(afStack_158,&fStack_1c4,&local_1d0,&fStack_1b8);
    iVar3 = *param_2;
    pfVar5 = FUN_0046d660(afStack_34,afStack_158);
    (**(code **)(iVar3 + 0x3c))(pfVar5);
    iVar3 = *param_2;
    uVar7 = FUN_00b815a0(this,afStack_b8,unaff_retaddr);
    (**(code **)(iVar3 + 0x38))(uVar7);
  default: ;
    return;
  }
  (*pcVar8)(pfVar5);
  if (DAT_0167eb74 == '\0') {
    pfVar5 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2));
    fVar9 = FUN_004885d0(pfVar5);
    fVar10 = (float10)ghidra_p2f((void *)(unaff_ESI));
    unaff_ESI = (float *)CONCAT31(uVar13,1);
    if (fVar9 <= fVar10 * fVar10) goto LAB_00b44c13;
  }
  unaff_ESI = (float *)((uint)unaff_ESI & 0xffffff00);
LAB_00b44c13: ;
  uVar7 = (**(code **)(*param_2 + 0x30))((void *)(param_2));
  pfVar5 = (float *)(**(code **)(*param_2 + 0x2c))((void *)(param_2), uVar7);
  FUN_00b421b0(param_2,unaff_ESI,pfVar5);
  return;
}
#undef local_1e8
#undef fStack_1e4
#undef local_1e0
#undef local_1dc
#undef local_1d8
#undef local_1d4
#undef local_1d0
#undef fStack_1cc
#undef fStack_1c8
#undef fStack_1c4
#undef fStack_1c0
#undef fStack_1bc
#undef fStack_1b8
#undef fStack_1b4
#undef fStack_1b0
#undef fStack_1ac
#undef fStack_1a8
#undef fStack_1a4
#undef fStack_1a0
#undef fStack_19c
#undef fStack_198
#undef local_190
#undef local_18c
#undef local_188
#undef fStack_184
#undef fStack_180
#undef fStack_17c
#undef fStack_178
#undef fStack_174
#undef fStack_170
#undef fStack_16c
#undef fStack_168
#undef fStack_164
#undef fStack_160
#undef fStack_15c
#undef afStack_158
#undef afStack_11c
#undef afStack_114
#undef local_104
#undef afStack_fc
#undef afStack_ec
#undef afStack_e4
#undef local_d4
#undef afStack_cc
#undef fStack_bc
#undef afStack_b8
#undef local_a4
#undef local_98
#undef local_8c
#undef local_80
#undef local_74
#undef afStack_68
#undef local_5c
#undef afStack_50
#undef afStack_44
#undef afStack_34
#undef afStack_24
#undef afStack_10
#undef DAT_0167eb74
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#define DAT_0167eb74 (*(char *)GIMG(0x167eb74))
#define DAT_0167eb8c (*(float *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(float *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(float *)GIMG(0x167eb94))

// FUN_00b45170 @ 0x00b45170 (SporeApp(V2).c:1161622)
void FUN_00b45170(int param_1)
{
  if (*(int *)(param_1 + 0x90) != 0) {
    FUN_00f47380(*(int *)(param_1 + 0x90));
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_00f47380(*(int *)(param_1 + 0x78));
  }
  FUN_00693230(*(int *)(param_1 + 0x5c),*(uint *)(param_1 + 0x60));
  *(undefined4 *)(param_1 + 100) = 0;
  if (1 < *(uint *)(param_1 + 0x60)) {
    FUN_00f47380(*(int *)(param_1 + 0x5c));
  }
  sys_gui();
  if (*(int *)(param_1 + 0x24) != 0) {
    FUN_00f47380(*(int *)(param_1 + 0x24));
  }
  sys_gui();
  return;
}

// FUN_00b451f0 @ 0x00b451f0 (SporeApp(V2).c:1161646) [vcall_this]
void FUN_00b451f0(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = SP_MessageServer();
  if (iVar1 != 0) {
    piVar2 = (int *)SP_MessageServer();
    iVar1 = param_1 + -4;
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar1,&WORD_0182c582,0xffffd8f1);
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar1,0x1a0219e,0xffffd8f1);
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar1,0x25630b7,0xffffd8f1);
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar1,0x31018b9,0xffffd8f1);
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar1,0xf62def,0xffffd8f1);
  }
  FUN_00b4d720();
  FUN_007611f0(*(int *)(param_1 + 0x40),*(uint *)(param_1 + 0x44));
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}

// FUN_00b452b0 @ 0x00b452b0 (SporeApp(V2).c:1161674) [ci_lift, unknown_ret]
undefined4 FUN_00b452b0_ghidra(int param_1)
{
  if (DAT_0167eb75 != '\0') {
    DAT_0167eb75 = '\0';
  }
  FUN_00b5a390(param_1);
  FUN_007611f0(*(int *)(param_1 + 0x44),*(uint *)(param_1 + 0x48));
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b452f0 @ 0x00b452f0 (SporeApp(V2).c:1161688) [frame, vcall_this]
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int * *)GIMG(0x167eb70))
void FUN_00b452f0(void *this, int *param_1, float *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  void *pvVar3;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar2 = param_1;
  if (*(int *)((int)this + 0x20) == 0) {
    FUN_00b54340(param_1,param_2,(char)param_3);
    return;
  }
  if (param_1 != (int *)0x0) {
    pvVar3 = (void *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x116dd1b);
    if (pvVar3 != (void *)0x0) {
      FUN_00c446d0(pvVar3,param_2,'\0');
      return;
    }
  }
  iVar1 = DAT_0167eb70;
  if (*(int *)((int)this + 0x20) == 1) {
    param_1 = piVar2;
    sym_1_find_082850((void *)(DAT_0167eb70 + 0x58),local_8,(uint *)&param_1);
    if (local_8[0] != *(int *)(*(int *)(iVar1 + 0x5c) + *(int *)(iVar1 + 0x60) * 4)) {
      pvVar3 = *(void **)(local_8[0] + 4);
      FUN_00b3dec0(pvVar3,param_2);
      *(undefined1 *)((int)pvVar3 + 0x34) = 0;
    }
  }
  return;
}
#undef local_8
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int *)GIMG(0x167eb70))

// FUN_00b453a0 @ 0x00b453a0 (SporeApp(V2).c:1161723) [ci_lift, frame, unknown_ret]
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int * *)GIMG(0x167eb70))
undefined4 FUN_00b453a0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  iVar1 = DAT_0167eb70;
  if (*(int *)((int)this + 0x20) == 0) {
    FUN_00b544c0(param_1,0);
  }
  else if (*(int *)((int)this + 0x20) == 1) {
    sym_1_find_082850((void *)(DAT_0167eb70 + 0x58),local_8,(uint *)&param_1);
    if (local_8[0] != *(int *)(*(int *)(iVar1 + 0x5c) + *(int *)(iVar1 + 0x60) * 4)) {
      *(undefined4 *)(*(int *)(local_8[0] + 4) + 0x38) =
           *(undefined4 *)(*(int *)(local_8[0] + 4) + 0x3c);
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int *)GIMG(0x167eb70))

// FUN_00b45410 @ 0x00b45410 (SporeApp(V2).c:1161746) [ci_lift, frame, unknown_ret]
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int * *)GIMG(0x167eb70))
undefined4 FUN_00b45410_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  iVar1 = DAT_0167eb70;
  if (*(int *)((int)this + 0x20) == 0) {
    FUN_00b544f0(param_1,0);
  }
  else if (*(int *)((int)this + 0x20) == 1) {
    sym_1_find_082850((void *)(DAT_0167eb70 + 0x58),local_8,(uint *)&param_1);
    if (local_8[0] != *(int *)(*(int *)(iVar1 + 0x5c) + *(int *)(iVar1 + 0x60) * 4)) {
      *(undefined4 *)(*(int *)(local_8[0] + 4) + 0x38) = 0;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int *)GIMG(0x167eb70))

// FUN_00b45480 @ 0x00b45480 (SporeApp(V2).c:1161768) [frame]
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int * *)GIMG(0x167eb70))
uint FUN_00b45480(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  iVar1 = DAT_0167eb70;
  if (*(int *)((int)this + 0x20) == 0) {
    uVar2 = FUN_00b54520(param_1);
    return uVar2;
  }
  uVar2 = *(int *)((int)this + 0x20) - 1;
  if (uVar2 == 0) {
    sym_1_find_082850((void *)(DAT_0167eb70 + 0x58),local_8,(uint *)&param_1);
    uVar2 = local_8[0];
    if (local_8[0] != *(uint *)(*(int *)(iVar1 + 0x5c) + *(int *)(iVar1 + 0x60) * 4)) {
      iVar1 = *(int *)(local_8[0] + 4);
      if (1.5258789e-05 <
          *(float *)(iVar1 + 0x1c) * *(float *)(iVar1 + 0x1c) +
          *(float *)(iVar1 + 0x20) * *(float *)(iVar1 + 0x20) +
          *(float *)(iVar1 + 0x24) * *(float *)(iVar1 + 0x24)) {
        return 1;
      }
      return 0;
    }
  }
  return uVar2 & 0xffffff00;
}
#undef local_8
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int *)GIMG(0x167eb70))

// FUN_00b45540 @ 0x00b45540 (SporeApp(V2).c:1161800) [frame]
undefined4 FUN_00b45540(void *this, void *param_1, void *param_2, float *param_3, float *param_4, float *param_5)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  float *pfVar14;
  float *pfVar15;
  int iVar16;
  float *pfVar17;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar17 = (float *)((int)this + 4);
  local_c = -param_5[0x61];
  local_8 = -param_5[0x62];
  local_4 = -param_5[99];
  uVar13 = FUN_00b42760(param_1,&local_c,pfVar17,param_2);
  *(int *)((int)this + 0x304) = (int)uVar13;
  pfVar15 = (float *)((int)this + 0x184);
  uVar13 = FUN_00b42760(param_2,param_5 + 0x61,pfVar15,param_1);
  iVar3 = 0;
  *(int *)((int)this + 0x308) = (int)uVar13;
  pfVar1 = this;
  if (0 < *(int *)((int)this + 0x304)) {
    do {
      pfVar14 = pfVar1 + 3;
      fVar2 = param_5[100];
      fVar5 = param_3[1];
      fVar7 = param_3[2];
      pfVar1[1] = pfVar1[1] + *param_3 * fVar2;
      pfVar1[2] = pfVar1[2] + fVar5 * fVar2;
      *pfVar14 = fVar7 * fVar2 + *pfVar14;
      iVar3 = iVar3 + 1;
      pfVar1 = pfVar14;
    } while (iVar3 < *(int *)((int)this + 0x304));
  }
  iVar3 = 0;
  if (0 < *(int *)((int)this + 0x308)) {
    pfVar1 = (float *)((int)this + 0x18c);
    do {
      fVar2 = param_5[100];
      fVar5 = param_4[1];
      fVar7 = param_4[2];
      pfVar1[-2] = pfVar1[-2] + *param_4 * fVar2;
      pfVar1[-1] = fVar5 * fVar2 + pfVar1[-1];
      *pfVar1 = fVar7 * fVar2 + *pfVar1;
      iVar3 = iVar3 + 1;
      pfVar1 = pfVar1 + 3;
    } while (iVar3 < *(int *)((int)this + 0x308));
  }
  iVar3 = *(int *)((int)this + 0x304);
  if (iVar3 != 1) {
    if (iVar3 == 2) {
      iVar3 = *(int *)((int)this + 0x308);
      if (iVar3 == 1) {
        fVar2 = (float)FUN_00b3e860(pfVar15,pfVar17,(float *)((int)this + 0x10),param_5 + 0x30,
                                    param_5);
        param_5[0x60] = fVar2;
        return CONCAT31((int3)((uint)fVar2 >> 8),1);
      }
      if (iVar3 == 2) {
        fVar2 = (float)FUN_00b3e980(pfVar17,(float *)((int)this + 0x10),pfVar15,
                                    (float *)((int)this + 400),param_5,param_5 + 0x30);
        param_5[0x60] = fVar2;
        return CONCAT31((int3)((uint)fVar2 >> 8),1);
      }
      iVar16 = 2;
      pfVar14 = pfVar15;
      pfVar15 = pfVar17;
      pfVar17 = param_5 + 0x30;
      pfVar1 = param_5;
    }
    else {
      iVar16 = *(int *)((int)this + 0x308);
      if (iVar16 == 1) {
        fVar2 = *(float *)((int)this + 0x18) - *(float *)((int)this + 0xc);
        fVar10 = *(float *)((int)this + 0x1c) - *(float *)((int)this + 0x10);
        fVar11 = *(float *)((int)this + 0x10) - *pfVar17;
        fVar9 = *(float *)((int)this + 0x24) - *(float *)((int)this + 0x18);
        fVar5 = *(float *)((int)this + 0x20) - *(float *)((int)this + 0x14);
        fVar7 = *(float *)((int)this + 0x14) - *(float *)((int)this + 8);
        fVar8 = fVar2 * fVar10 - fVar9 * fVar11;
        fVar4 = fVar5 * fVar11 - fVar7 * fVar10;
        fVar6 = fVar9 * fVar7 - fVar5 * fVar2;
        fVar7 = 1.0 / SQRT(fVar6 * fVar6 + fVar8 * fVar8 + fVar4 * fVar4);
        fVar8 = fVar8 * fVar7;
        fVar2 = *(float *)((int)this + 0x18c);
        fVar6 = fVar7 * fVar6;
        fVar5 = *(float *)((int)this + 0x188);
        fVar4 = fVar4 * fVar7;
        fVar7 = *(float *)((int)this + 8);
        fVar9 = *pfVar15;
        fVar10 = *(float *)((int)this + 0xc);
        fVar11 = *pfVar17;
        param_5[0x30] = *pfVar15;
        param_5[0x31] = *(float *)((int)this + 0x188);
        fVar12 = *(float *)((int)this + 0x18c);
        fVar7 = (fVar2 * fVar4 + fVar5 * fVar8 + fVar9 * fVar6) -
                (fVar10 * fVar4 + fVar7 * fVar8 + fVar6 * fVar11);
        param_5[0x32] = fVar12;
        fVar2 = *(float *)((int)this + 0x188);
        fVar5 = *(float *)((int)this + 0x18c);
        *param_5 = *pfVar15 - fVar7 * fVar6;
        param_5[1] = fVar2 - fVar8 * fVar7;
        param_5[2] = fVar5 - fVar4 * fVar7;
        param_5[0x60] = 1.4013e-45;
        return CONCAT31((int3)((uint)fVar12 >> 8),1);
      }
      pfVar1 = param_5 + 0x30;
      pfVar14 = pfVar17;
      pfVar17 = param_5;
    }
    fVar2 = (float)FUN_00b41900(pfVar14,iVar3,pfVar15,iVar16,pfVar17,pfVar1);
    param_5[0x60] = fVar2;
    return CONCAT31((int3)((uint)fVar2 >> 8),1);
  }
  if (*(int *)((int)this + 0x308) == 1) {
    *param_5 = *pfVar17;
    param_5[1] = *(float *)((int)this + 8);
    param_5[2] = *(float *)((int)this + 0xc);
    param_5[0x30] = *pfVar15;
    fVar2 = *(float *)((int)this + 0x188);
    param_5[0x31] = fVar2;
    param_5[0x32] = *(float *)((int)this + 0x18c);
    param_5[0x60] = 1.4013e-45;
    return CONCAT31((int3)((uint)fVar2 >> 8),1);
  }
  if (*(int *)((int)this + 0x308) != 2) {
    fVar2 = *(float *)((int)this + 0x198) - *(float *)((int)this + 0x18c);
    fVar10 = *(float *)((int)this + 0x19c) - *(float *)((int)this + 400);
    fVar5 = *(float *)((int)this + 0x1a0) - *(float *)((int)this + 0x194);
    fVar12 = *(float *)((int)this + 400) - *pfVar15;
    fVar9 = *(float *)((int)this + 0x1a4) - *(float *)((int)this + 0x198);
    fVar7 = *(float *)((int)this + 0x194) - *(float *)((int)this + 0x188);
    fVar11 = fVar9 * fVar7 - fVar5 * fVar2;
    fVar6 = fVar5 * fVar12 - fVar7 * fVar10;
    fVar4 = fVar2 * fVar10 - fVar9 * fVar12;
    fVar8 = 1.0 / SQRT(fVar4 * fVar4 + fVar6 * fVar6 + fVar11 * fVar11);
    fVar4 = fVar4 * fVar8;
    fVar2 = *pfVar17;
    fVar6 = fVar6 * fVar8;
    fVar5 = *(float *)((int)this + 0x188);
    fVar8 = fVar8 * fVar11;
    fVar7 = *(float *)((int)this + 0xc);
    fVar9 = *(float *)((int)this + 8);
    fVar10 = *(float *)((int)this + 0x18c);
    fVar11 = *pfVar15;
    *param_5 = *pfVar17;
    fVar12 = *(float *)((int)this + 8);
    param_5[1] = fVar12;
    fVar7 = (fVar2 * fVar8 + fVar6 * fVar7 + fVar4 * fVar9) -
            (fVar10 * fVar6 + fVar5 * fVar4 + fVar8 * fVar11);
    param_5[2] = *(float *)((int)this + 0xc);
    fVar2 = *(float *)((int)this + 8);
    fVar5 = *(float *)((int)this + 0xc);
    param_5[0x30] = *pfVar17 - fVar7 * fVar8;
    param_5[0x31] = fVar2 - fVar4 * fVar7;
    param_5[0x32] = fVar5 - fVar6 * fVar7;
    param_5[0x60] = 1.4013e-45;
    return CONCAT31((int3)((uint)fVar12 >> 8),1);
  }
  fVar2 = (float)FUN_00b3e860(pfVar17,pfVar15,(float *)((int)this + 400),param_5,param_5 + 0x30);
  param_5[0x60] = fVar2;
  return CONCAT31((int3)((uint)fVar2 >> 8),1);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00b45ab0 @ 0x00b45ab0 (SporeApp(V2).c:1161981) [vcall_this]
int FUN_00b45ab0(void *this, uint *param_1)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  
  iVar1 = *(int *)((int)this + 0xc);
  uVar3 = *param_1 % *(uint *)((int)this + 8);
  puVar4 = (uint *)(*(int *)((int)this + 4) + uVar3 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar3 * 4) != 0) {
    do {
      puVar2 = (uint *)*puVar4;
      if (*param_1 == *puVar2) break;
      puVar4 = puVar2 + 1;
    } while (puVar2[1] != 0);
    uVar3 = *puVar4;
    while ((uVar3 != 0 && (puVar2 = (uint *)*puVar4, *param_1 == *puVar2))) {
      *puVar4 = puVar2[1];
      if ((int *)*puVar2 != (int *)0x0) {
        (**(code **)(*(int *)*puVar2 + 0xc0))((void *)(*puVar2));
      }
      if (puVar2 != *(uint **)((int)this + 0x30)) {
        if ((puVar2 < *(uint **)((int)this + 0x24)) || (*(uint **)((int)this + 0x28) <= puVar2)) {
          FUN_00f47380((int)puVar2);
        }
        else {
          *puVar2 = *(uint *)((int)this + 0x1c);
          *(uint **)((int)this + 0x1c) = puVar2;
        }
      }
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      uVar3 = *puVar4;
    }
  }
  return iVar1 - *(int *)((int)this + 0xc);
}

// FUN_00b45b50 @ 0x00b45b50 (SporeApp(V2).c:1162022) [frame]
void FUN_00b45b50(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar7 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar7 * 4);
  puVar4 = (uint *)*puVar1;
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      piVar6 = FUN_00b41dc0(this,(int *)param_2);
      if (local_8[0] != '\0') {
        uVar7 = uVar3 % local_4;
        FUN_00ef7c00(this,local_4);
      }
      iVar2 = uVar7 * 4;
      piVar6[1] = *(int *)(iVar2 + *(int *)((int)this + 4));
      *(int **)(iVar2 + *(int *)((int)this + 4)) = piVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = piVar6;
      param_1[1] = iVar5 + iVar2;
      *(undefined1 *)(param_1 + 2) = 1;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[1];
  }
  *param_1 = puVar4;
  param_1[1] = puVar1;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}
#undef local_8
#undef local_4

// FUN_00b45c10 @ 0x00b45c10 (SporeApp(V2).c:1162069)
undefined4 * FUN_00b45c10(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = param_1;
  iVar1 = (param_1[1] - *param_1) / 0x3c;
  if (iVar1 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar1 * 0x3c,"Simulator",0);
  }
  *(undefined4 **)((int)this + 8) = puVar3 + iVar1 * 0xf;
  *(undefined4 **)this = puVar3;
  *(undefined4 **)((int)this + 4) = puVar3;
  FUN_00b3f260(&param_1,(undefined4 *)*piVar2,(undefined4 *)piVar2[1],puVar3);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00b45ca0 @ 0x00b45ca0 (SporeApp(V2).c:1162094) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#define DAT_0167eb8c (*(undefined4 *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(undefined4 *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(undefined4 *)GIMG(0x167eb94))
void FUN_00b45ca0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x60);
  float param_1 = (float)param_1_;
  extern uint LAB_00b465c2();
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  bool bVar5;
  void *this_00;
  float *pfVar6;
  float *pfVar7;
  undefined4 uVar8;
  float *pfVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_60 GHIDRA_FVAR(void *, 0x60)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar10 = FUN_00b3dcd0((int)this);
  local_54 = (float)fVar10;
  if (fVar10 <= (float10)0) {
    return;
  }
  this_00 = (void *)FUN_00b3d350();
  fVar10 = FUN_00b7e490();
  local_60 = (void *)ghidra_f2p((float)fVar10);
  FUN_00b3d9c0(this,&local_50);
  if (*(int *)((int)this + 4) == 1) {
    if (*(char *)((int)this + 0x34) == '\0') {
      fVar11 = SQRT(local_48 * local_48 + local_4c * local_4c + local_50 * local_50);
      if (1.5258789e-05 < fVar11) {
        fVar11 = 1.0 / fVar11;
        local_20 = fVar11 * local_50 * ghidra_p2f((void *)(local_60));
        local_1c = local_4c * fVar11 * ghidra_p2f((void *)(local_60));
        local_18 = local_48 * fVar11 * ghidra_p2f((void *)(local_60));
        goto LAB_00b45e9d;
      }
    }
    else if (((*(float *)((int)this + 0x1c) != DAT_0167eb8c) ||
             (*(float *)((int)this + 0x20) != DAT_0167eb90)) ||
            (*(float *)((int)this + 0x24) != DAT_0167eb94)) {
      pfVar6 = FUN_00b7e3b0(this_00,&local_44,&local_50);
      FUN_00436ce0(&local_20,pfVar6);
      pfVar6 = FUN_00436ce0(&local_44,&local_50);
      local_60 = (void *)ghidra_f2p((-local_20 * ghidra_p2f((void *)(local_60)) * *pfVar6 +
                          -local_18 * pfVar6[2] * ghidra_p2f((void *)(local_60)) +
                         -local_1c * pfVar6[1] * ghidra_p2f((void *)(local_60))));
      pfVar6 = FUN_00436ce0(&local_44,(float *)((int)this + 0x1c));
      local_20 = -*pfVar6 * ghidra_p2f((void *)(local_60));
      local_1c = -pfVar6[1] * ghidra_p2f((void *)(local_60));
      local_18 = -pfVar6[2] * ghidra_p2f((void *)(local_60));
LAB_00b45e9d: ;
      FUN_00b3dda0(this,&local_50,&local_20);
    }
  }
  FUN_00b3f940((int)this);
  *(float *)((int)this + 0xcc) = *(float *)((int)this + 0xe4) * local_54;
  *(float *)((int)this + 0xd0) = *(float *)((int)this + 0xe8) * local_54;
  *(float *)((int)this + 200) = *(float *)((int)this + 0xe0) * local_54;
  fVar11 = *(float *)((int)this + 0xf4);
  fVar2 = *(float *)((int)this + 0xf0);
  fVar3 = *(float *)((int)this + 0xec);
  *(float *)((int)this + 0xd4) =
       *(float *)((int)this + 0xb0) * fVar2 + *(float *)((int)this + 0xbc) * fVar11 +
       fVar3 * *(float *)((int)this + 0xa4);
  *(float *)((int)this + 0xd8) =
       *(float *)((int)this + 0xa8) * fVar3 + *(float *)((int)this + 0xb4) * fVar2 +
       *(float *)((int)this + 0xc0) * fVar11;
  *(float *)((int)this + 0xdc) =
       *(float *)((int)this + 0xac) * fVar3 + *(float *)((int)this + 0xb8) * fVar2 +
       *(float *)((int)this + 0xc4) * fVar11;
  fVar11 = param_1 * param_1 * 0.5;
  pfVar6 = (float *)((int)this + 0x1c);
  local_50 = *(float *)((int)this + 0x1c) * param_1 + *(float *)((int)this + 200) * fVar11 +
             local_50;
  local_4c = *(float *)((int)this + 0x20) * param_1 + *(float *)((int)this + 0xcc) * fVar11 +
             local_4c;
  local_48 = *(float *)((int)this + 0x24) * param_1 + *(float *)((int)this + 0xd0) * fVar11 +
             local_48;
  FUN_00b3f300(this,&local_10);
  fVar11 = *(float *)((int)this + 0x2c);
  fVar2 = *(float *)((int)this + 0x28);
  fVar3 = *(float *)((int)this + 0x30);
  pfVar1 = (float *)((int)this + 0x28);
  local_14 = (local_4 * 0.0 - (local_8 * fVar3 + local_c * fVar11 + local_10 * fVar2)) * 0.5 *
             param_1 + local_4;
  fVar12 = (local_8 * 0.0 + local_4 * fVar3 + (local_c * fVar2 - fVar11 * local_10)) * 0.5 * param_1
           + local_8;
  fVar13 = (local_c * 0.0 + local_4 * fVar11 + (fVar3 * local_10 - local_8 * fVar2)) * 0.5 * param_1
           + local_c;
  local_10 = (local_10 * 0.0 + local_4 * fVar2 + (local_8 * fVar11 - local_c * fVar3)) * 0.5 *
             param_1 + local_10;
  fVar11 = 1.0 / SQRT(local_10 * local_10 + fVar13 * fVar13 + fVar12 * fVar12 + local_14 * local_14)
  ;
  local_c = fVar13 * fVar11;
  local_8 = fVar12 * fVar11;
  local_14 = local_14 * fVar11;
  *pfVar1 = *(float *)((int)this + 0xd4) * param_1 + *pfVar1;
  *(float *)((int)this + 0x2c) =
       *(float *)((int)this + 0xd8) * param_1 + *(float *)((int)this + 0x2c);
  *(float *)((int)this + 0x30) =
       *(float *)((int)this + 0xdc) * param_1 + *(float *)((int)this + 0x30);
  local_10 = fVar11 * local_10;
  local_44 = 3.4028235e+38;
  local_20 = -3.4028235e+38;
  local_38 = -3.4028235e+38;
  local_40 = 3.4028235e+38;
  local_3c = 3.4028235e+38;
  local_1c = -3.4028235e+38;
  local_18 = -3.4028235e+38;
  *pfVar6 = *(float *)((int)this + 200) * param_1 + *pfVar6;
  *(float *)((int)this + 0x20) =
       *(float *)((int)this + 0xcc) * param_1 + *(float *)((int)this + 0x20);
  *(float *)((int)this + 0x24) =
       *(float *)((int)this + 0xd0) * param_1 + *(float *)((int)this + 0x24);
  local_34 = -3.4028235e+38;
  local_30 = -3.4028235e+38;
  param_1 = fVar11;
  local_4 = local_14;
  FUN_00b3f420(this,&local_44);
  local_20 = (local_38 + local_44) * 0.5;
  local_1c = (local_34 + local_40) * 0.5;
  local_18 = (local_30 + local_3c) * 0.5;
  pfVar7 = FUN_0059c190(&local_44,&local_10);
  local_50 = local_50 - (pfVar7[6] * local_18 + pfVar7[3] * local_1c + local_20 * *pfVar7);
  local_4c = local_4c - (pfVar7[7] * local_18 + pfVar7[4] * local_1c + pfVar7[1] * local_20);
  local_48 = local_48 - (pfVar7[8] * local_18 + pfVar7[5] * local_1c + pfVar7[2] * local_20);
  if (*(int *)((int)this + 4) == 0) {
    FUN_00c41d60(*(void **)((int)this + 0x40),pfVar6);
    SetColorizeColor_f0ed10(*(void **)((int)this + 0x40),pfVar1);
    fVar10 = (float10)(**(code **)(**(int **)((int)this + 0x40) + 200))((void *)(*(int *)((int)this + 0x40)));
    if (fVar10 == (float10)0) {
      (**(code **)(**(int **)((int)this + 0x40) + 0x3c))((void *)(*(int *)((int)this + 0x40)), &local_10);
    }
    FUN_00b444c0(&local_50,*(int **)((int)this + 0x40));
  }
  else if (*(int *)((int)this + 4) == 1) {
    (**(code **)(**(int **)((int)this + 0x40) + 0x38))((void *)(*(int *)((int)this + 0x40)), &local_50);
    (**(code **)(**(int **)((int)this + 0x40) + 0x3c))((void *)(*(int *)((int)this + 0x40)), &local_14);
    if (*(char *)((int)this + 0x34) == '\0') {
      fVar10 = FUN_00b7e390((int)this_00);
      param_1 = (float)fVar10;
      fVar10 = FUN_00b7ef70((int)this_00,&local_50);
      local_54 = (float)fVar10;
      pfVar7 = &param_1;
      if ((float10)param_1 <= fVar10) {
        pfVar7 = &local_54;
      }
      bVar5 = *pfVar7 - SQRT(local_48 * local_48 + local_4c * local_4c + local_50 * local_50) <
              1.5258789e-05;
      *(bool *)((int)this + 0x34) = bVar5;
      if (!bVar5) goto LAB_00b465c2;
    }
    iVar4 = **(int **)((int)this + 0x40);
    uVar8 = FUN_00b81630(this_00,&local_20,&local_50);
    (**(code **)(iVar4 + 0x38))(uVar8);
    iVar4 = **(int **)((int)this + 0x40);
    pfVar7 = &local_14;
    pfVar9 = (float *)(**(code **)(iVar4 + 0x2c))();
    pfVar7 = FUN_00b7f1f0(local_60,&local_48,pfVar9,pfVar7);
    (**(code **)(iVar4 + 0x3c))(pfVar7);
    if ((1.5258789e-05 <
         *pfVar1 * *pfVar1 + *(float *)((int)this + 0x2c) * *(float *)((int)this + 0x2c) +
         *(float *)((int)this + 0x30) * *(float *)((int)this + 0x30)) ||
       (1.5258789e-05 <
        *pfVar6 * *pfVar6 + *(float *)((int)this + 0x20) * *(float *)((int)this + 0x20) +
        *(float *)((int)this + 0x24) * *(float *)((int)this + 0x24))) {
      *(undefined1 *)((int)this + 0x36) = 1;
    }
    else {
      *(undefined1 *)((int)this + 0x36) = 0;
    }
  }
LAB_00b465c2: ;
  *(float *)((int)this + 200) = DAT_0167eb8c;
  *(float *)((int)this + 0xcc) = DAT_0167eb90;
  *(float *)((int)this + 0xd0) = DAT_0167eb94;
  *(float *)((int)this + 0xd4) = DAT_0167eb8c;
  *(float *)((int)this + 0xd8) = DAT_0167eb90;
  *(float *)((int)this + 0xdc) = DAT_0167eb94;
  *(float *)((int)this + 0xe0) = DAT_0167eb8c;
  *(float *)((int)this + 0xe4) = DAT_0167eb90;
  *(float *)((int)this + 0xe8) = DAT_0167eb94;
  *(float *)((int)this + 0xec) = DAT_0167eb8c;
  *(float *)((int)this + 0xf0) = DAT_0167eb90;
  *(float *)((int)this + 0xf4) = DAT_0167eb94;
  FUN_00b43290(this);
  return;
}
#undef local_60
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

// FUN_00b46660 @ 0x00b46660 (SporeApp(V2).c:1162305) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this, vcall_this_var, vcall_unknown_this]
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#define DAT_0167eb8c (*(undefined4 *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(undefined4 *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(undefined4 *)GIMG(0x167eb94))
undefined4 FUN_00b46660_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0xb0);
  float param_1 = (float)param_1_;
  undefined4 stack0xffffff40;
  uint *puVar1;
  float fVar2;
  float fVar3;
  code *pcVar4;
  int iVar5;
  int *piVar6;
  void *this_00;
  float *pfVar7;
  undefined4 uVar8;
  float *pfVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float unaff_retaddr;
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define afStack_80 GHIDRA_FARR(float, [2], 0x80)
#define afStack_78 GHIDRA_FARR(float, [4], 0x78)
#define afStack_68 GHIDRA_FARR(float, [3], 0x68)
#define afStack_5c GHIDRA_FARR(float, [3], 0x5c)
#define afStack_50 GHIDRA_FARR(float, [2], 0x50)
#define afStack_48 GHIDRA_FARR(float, [6], 0x48)
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define afStack_20 GHIDRA_FARR(float, [4], 0x20)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  fVar10 = FUN_00b3dcd0((int)this);
  if (((float10)1.5258789e-05 < fVar10) && (*(char *)((int)this + 0x36) != '\0')) {
    if (*(int *)((int)this + 4) == 0) {
      if (((*(float *)((int)this + 0x1c) != DAT_0167eb8c) ||
          (*(float *)((int)this + 0x20) != DAT_0167eb90)) ||
         (*(float *)((int)this + 0x24) != DAT_0167eb94)) {
        FUN_00c41d60(*(void **)((int)this + 0x40),(float *)((int)this + 0x1c));
        SetColorizeColor_f0ed10(*(void **)((int)this + 0x40),(float *)((int)this + 0x28));
        FUN_00b3f300(this,&local_b0);
        local_9c = *(float *)((int)this + 0x28);
        local_98 = *(float *)((int)this + 0x2c);
        local_94 = *(float *)((int)this + 0x30);
        local_90 = 0.0;
        pfVar9 = (float *)FUN_007dcb00(local_30,&local_9c,&local_b0);
        local_b0 = *pfVar9 * 0.5 * param_1 + local_b0;
        local_ac = local_ac + pfVar9[1] * 0.5 * param_1;
        local_a8 = local_a8 + pfVar9[2] * 0.5 * param_1;
        local_a4 = local_a4 + pfVar9[3] * 0.5 * param_1;
        pfVar9 = (float *)FUN_00799320(local_10,&local_b0);
        local_b0 = *pfVar9;
        local_ac = pfVar9[1];
        local_a8 = pfVar9[2];
        local_a4 = pfVar9[3];
        fVar10 = (float10)(**(code **)(**(int **)((int)this + 0x40) + 200))((void *)(*(int *)((int)this + 0x40)));
        if (fVar10 == (float10)0) {
          (**(code **)(**(int **)((int)this + 0x40) + 0x3c))((void *)(*(int *)((int)this + 0x40)), &local_b0);
        }
        pfVar9 = (float *)(**(code **)(**(int **)((int)this + 0x40) + 0x2c))((void *)(*(int *)((int)this + 0x40)));
        fStack_8c = *(float *)((int)this + 0x1c) * param_1 + *pfVar9;
        fStack_88 = *(float *)((int)this + 0x20) * param_1 + pfVar9[1];
        fStack_84 = *(float *)((int)this + 0x24) * param_1 + pfVar9[2];
        FUN_00b444c0(&fStack_8c,*(int **)((int)this + 0x40));
        return GHIDRA_UNKNOWN_RET;
      }
    }
    else if ((*(int *)((int)this + 4) == 1) &&
            (((pfVar9 = (float *)((int)this + 0x1c), *(float *)((int)this + 0x1c) != DAT_0167eb8c ||
              (*(float *)((int)this + 0x20) != DAT_0167eb90)) ||
             (*(float *)((int)this + 0x24) != DAT_0167eb94)))) {
      this_00 = (void *)FUN_00b3d350();
      fVar10 = FUN_00b7e490();
      fVar12 = (float)fVar10;
      pcVar4 = *(code **)(**(int **)((int)this + 0x40) + 0x2c);
      if (*(char *)((int)this + 0x34) == '\0') {
        (*pcVar4)((void *)(*(int *)((int)this + 0x40)));
        fVar10 = FUN_0040ae50();
        fStack_a0 = (float)fVar10;
        if (fVar10 <= (float10)1.5258789e-05) {
          *(undefined1 *)((int)this + 0x34) = 1;
        }
        else {
          pfVar7 = (float *)(**(code **)(**(int **)((int)this + 0x40) + 0x2c))((void *)(*(int *)((int)this + 0x40)));
          fVar2 = pfVar7[1];
          fVar3 = pfVar7[2];
          fVar13 = 1.0 / fStack_a0;
          *pfVar9 = fVar13 * *pfVar7 * fVar12 * param_1 + *pfVar9;
          *(float *)((int)this + 0x20) =
               fVar2 * fVar13 * fVar12 * param_1 + *(float *)((int)this + 0x20);
          *(float *)((int)this + 0x24) =
               fVar3 * fVar13 * fVar12 * param_1 + *(float *)((int)this + 0x24);
        }
      }
      else {
        pfVar7 = (float *)(*pcVar4)((void *)(*(int *)((int)this + 0x40)));
        pfVar7 = FUN_00b7e3b0(this_00,afStack_68,pfVar7);
        FUN_00436ce0(&local_9c,pfVar7);
        pfVar7 = (float *)(**(code **)(**(int **)((int)this + 0x40) + 0x2c))((void *)(*(int *)((int)this + 0x40)));
        pfVar7 = FUN_00436ce0(afStack_5c,pfVar7);
        fVar12 = (-local_94 * pfVar7[2] * fVar12 + -local_98 * pfVar7[1] * fVar12 +
                 -local_9c * *pfVar7 * fVar12) * param_1;
        fStack_a0 = fVar12 * fVar12;
        fVar10 = FUN_004885d0(pfVar9);
        if (fVar10 < (float10)fStack_a0) {
          *pfVar9 = DAT_0167eb8c;
          *(float *)((int)this + 0x20) = DAT_0167eb90;
          *(float *)((int)this + 0x24) = DAT_0167eb94;
          *(float *)((int)this + 0x28) = DAT_0167eb8c;
          *(float *)((int)this + 0x2c) = DAT_0167eb90;
          *(float *)((int)this + 0x30) = DAT_0167eb94;
          *(undefined1 *)((int)this + 0x36) = 0;
        }
        else {
          pfVar7 = FUN_00436ce0(afStack_80,pfVar9);
          fVar2 = pfVar7[1];
          fVar3 = pfVar7[2];
          *pfVar9 = *pfVar9 + -*pfVar7 * fVar12;
          *(float *)((int)this + 0x20) = -fVar2 * fVar12 + *(float *)((int)this + 0x20);
          *(float *)((int)this + 0x24) = -fVar3 * fVar12 + *(float *)((int)this + 0x24);
        }
      }
      FUN_00b3f300(this,&local_b0);
      local_9c = *(float *)((int)this + 0x28);
      local_98 = *(float *)((int)this + 0x2c);
      local_94 = *(float *)((int)this + 0x30);
      local_90 = 0.0;
      pfVar7 = (float *)FUN_007dcb00(afStack_50,&local_9c,&local_b0);
      local_b0 = *pfVar7 * 0.5 * param_1 + local_b0;
      local_ac = local_ac + pfVar7[1] * 0.5 * param_1;
      local_a8 = local_a8 + pfVar7[2] * 0.5 * param_1;
      local_a4 = local_a4 + pfVar7[3] * 0.5 * param_1;
      pfVar7 = (float *)FUN_00799320(afStack_20,&local_b0);
      local_b0 = *pfVar7;
      local_ac = pfVar7[1];
      local_a8 = pfVar7[2];
      local_a4 = pfVar7[3];
      (**(code **)(**(int **)((int)this + 0x40) + 0x3c))((void *)(*(int *)((int)this + 0x40)), &local_b0);
      pfVar7 = (float *)(**(code **)(**(int **)((int)this + 0x40) + 0x2c))((void *)(*(int *)((int)this + 0x40)));
      local_90 = *pfVar9 * unaff_retaddr + *pfVar7;
      fStack_8c = *(float *)((int)this + 0x20) * unaff_retaddr + pfVar7[1];
      fStack_88 = *(float *)((int)this + 0x24) * unaff_retaddr + pfVar7[2];
      iVar5 = **(int **)((int)this + 0x40);
      uVar8 = FUN_00b815a0(this_00,afStack_78,&local_90);
      (**(code **)(iVar5 + 0x38))(uVar8);
      piVar6 = *(int **)((int)this + 0x40);
      iVar5 = *piVar6;
      pfVar9 = (float *)(**(code **)(iVar5 + 0x30))();
      pfVar7 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
      pfVar9 = FUN_00b7f1f0(this_00,afStack_48,pfVar7,pfVar9);
      (**(code **)(iVar5 + 0x3c))(pfVar9);
      puVar1 = (uint *)(*(int *)((int)this + 0x40) + 0x50);
      *puVar1 = *puVar1 & 0xfffffffe;
      if (*(char *)((int)this + 0x34) == '\0') {
        pfVar9 = (float *)(**(code **)(**(int **)((int)this + 0x40) + 0x2c))((void *)(*(int *)((int)this + 0x40)));
        fVar10 = FUN_00b7e390((int)this_00);
        fVar11 = FUN_00b7ef70((int)this_00,pfVar9);
        local_ac = (float)fVar11;
        pfVar9 = (float *)&stack0xffffff40;
        if ((float10)(float)fVar10 <= fVar11) {
          pfVar9 = &local_ac;
        }
        fVar10 = FUN_0040ae50();
        if (ABS((float10)*pfVar9 - fVar10) < (float10)1.5258789e-05) {
          *(undefined1 *)((int)this + 0x34) = 1;
          return GHIDRA_UNKNOWN_RET;
        }
        *(undefined1 *)((int)this + 0x34) = 0;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef fStack_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef afStack_80
#undef afStack_78
#undef afStack_68
#undef afStack_5c
#undef afStack_50
#undef afStack_48
#undef local_30
#undef afStack_20
#undef local_10
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#define DAT_0167eb8c (*(float *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(float *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(float *)GIMG(0x167eb94))

// FUN_00b46d10 @ 0x00b46d10 (SporeApp(V2).c:1162489) [code_label, frame]
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int * *)GIMG(0x167eb70))
void FUN_00b46d10(double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  extern uint LAB_00b46d61();
  int iVar1;
  void *this;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = FUN_00e31100();
  this = (void *)FUN_00b72230((void *)(DAT_0167eb70 + 0x3c),&local_4);
  do {
    if (this == (void *)0x0) {
      return;
    }
    iVar1 = *(int *)((int)this + 4);
    if ((iVar1 == 0) || (iVar1 == 1)) {
      if ((*(char *)(*(int *)((int)this + 0x40) + 0x75) != '\0') &&
         ((*(char *)(*(int *)((int)this + 0x40) + 0x70) != '\0' ||
          (*(char *)((int)this + 0x35) != '\0')))) goto LAB_00b46d61;
    }
    else if (iVar1 == 2) {
LAB_00b46d61: ;
      FUN_00b46660(this,param_1);
    }
    this = (void *)FUN_00b72230((void *)(DAT_0167eb70 + 0x3c),&local_4);
  } while( true );
}
#undef local_4
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int *)GIMG(0x167eb70))

// FUN_00b46d90 @ 0x00b46d90 (SporeApp(V2).c:1162518)
void * FUN_00b46d90(void *this, int *param_1)
{
  FUN_00b45c10(this,param_1);
  FUN_00ac1ff0((void *)((int)this + 0x14),param_1 + 5);
  *(int *)((int)this + 0x50) = param_1[0x14];
  *(int *)((int)this + 0x54) = param_1[0x15];
  *(int *)((int)this + 0x58) = param_1[0x16];
  *(int *)((int)this + 0x5c) = param_1[0x17];
  *(int *)((int)this + 0x60) = param_1[0x18];
  *(int *)((int)this + 100) = param_1[0x19];
  *(int *)((int)this + 0x68) = param_1[0x1a];
  *(int *)((int)this + 0x6c) = param_1[0x1b];
  *(int *)((int)this + 0x70) = param_1[0x1c];
  return this;
}

// FUN_00b46df0 @ 0x00b46df0 (SporeApp(V2).c:1162537) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_0167ec2c
#define DAT_0167ec2c (*(undefined4 *)GIMG(0x167ec2c))
float10 FUN_00b46df0_ghidra(int *param_1, float *param_2, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x40);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  BADSPACEBASE *register0x00000010 = 0;
  undefined4 stack0xffffffbc;
  int *piVar1;
  float *pfVar2;
  int **ppiVar3;
  int **ppiVar4;
  undefined4 uVar5;
  float10 fVar6;
  float fVar7;
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define afStack_14 GHIDRA_FARR(float, [5], 0x14)
  
  piVar1 = param_1;
  FUN_00d58510(&local_20,param_1,param_2);
  (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), &local_3c);
  pfVar2 = (float *)FUN_0059aed0(&fStack_34,(float *)&DAT_0167ec2c,&fStack_24);
  param_1 = (int *)ghidra_f2p((fStack_38 * pfVar2[2] + local_3c * pfVar2[1] + fStack_40 * *pfVar2));
  ppiVar3 = &param_1;
  if (1.0 <= ghidra_p2f((void *)(param_1))) {
    ppiVar3 = (int **)register0x00000010;
  }
  if (ghidra_p2f((void *)(*ppiVar3)) <= -1.0) {
    ppiVar3 = (int **)&stack0xffffffbc;
  }
  param_1 = (int *)0x0;
  ppiVar4 = (int **)register0x00000010;
  if (ghidra_p2f((void *)(*ppiVar3)) <= 0.0) {
    ppiVar4 = &param_1;
  }
  param_1 = (int *)ghidra_f2p((ghidra_p2f((void *)(*ppiVar4)) * param_3));
  fVar6 = (float10)ghidra_CIacos();
  param_3 = (float)fVar6;
  if ((ABS((float)fVar6) == 0.0) || (((int)(float)fVar6 - 0x800000U & 0x7f800000) < 0x7f000000)) {
    if (param_3 <= 0.0) {
      fVar7 = 1.0;
    }
    else {
      fVar7 = (ghidra_p2f((void *)(param_2)) * param_4) / param_3;
      param_3 = 1.0;
      pfVar2 = (float *)register0x00000010;
      if (1.0 <= fVar7) {
        pfVar2 = &param_3;
      }
      fVar7 = *pfVar2;
    }
    pfVar2 = (float *)(**(code **)(*piVar1 + 0x30))((void *)(piVar1));
    pfVar2 = FUN_005b2500(afStack_14,pfVar2,&fStack_24,fVar7);
    fStack_34 = *pfVar2;
    fStack_30 = pfVar2[1];
    fStack_2c = pfVar2[2];
    fStack_28 = pfVar2[3];
    fStack_24 = fStack_34;
    local_20 = fStack_30;
    fStack_1c = fStack_2c;
    fStack_18 = fStack_28;
    uVar5 = FUN_00b3d550((uint *)&fStack_24);
    if ((char)uVar5 != '\0') {
      (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), &fStack_24);
    }
  }
  return (float10)ghidra_p2f((void *)(param_1));
}
#undef fStack_40
#undef local_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef afStack_14
#undef DAT_0167ec2c
#define DAT_0167ec2c (*(float *)GIMG(0x167ec2c))

// FUN_00b46ff0 @ 0x00b46ff0 (SporeApp(V2).c:1162613)
int FUN_00b46ff0(int param_1)
{
  FUN_00743b50((undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  FUN_00743b50((undefined4 *)(param_1 + 0x3c));
  *(undefined4 *)(param_1 + 0x68) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x6c) = 0x40000000;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x60) = 1;
  *(undefined4 **)(param_1 + 0x5c) = &DAT_0154df28;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  return param_1;
}

// FUN_00b47060 @ 0x00b47060 (SporeApp(V2).c:1162638)
void FUN_00b47060(int param_1)
{
  if (*(int *)(param_1 + 0x3c) != -1) {
    switch(*(int *)(param_1 + 0x3c)) {
    case 0x1654c00: ;
    case 0x1654c01: ;
    case 0x1654c02: ;
    case 0x1654c04: ;
    case 0x1654c05: ;
    case 0x1654c10: ;
      FUN_00b452b0(param_1);
    }
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  }
  return;
}

// FUN_00b470b0 @ 0x00b470b0 (SporeApp(V2).c:1162658) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined4 * *)GIMG(0x167ecd0))
void FUN_00b470b0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int unaff_EBX;
  int iVar6;
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  local_8 = this;
  iVar2 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
  if (iVar2 == 0x3ed8573) {
    (**(code **)(*param_1 + 0x20))((void *)(param_1));
    FUN_00b43710();
    return;
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
  local_8 = piVar3;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
  }
  iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x116dd1b);
  if (piVar3 != (int *)0x0) {
    if (iVar2 == 0) {
      FUN_00b45ab0((void *)((int)this + 0x47c),&uStack_c);
    }
    else {
      iVar6 = 0;
      iVar4 = *(int *)((int)this + 100) - *(int *)((int)this + 0x60) >> 2;
      if (0 < iVar4) {
        piVar5 = *(int **)((int)this + 0x60);
        do {
          if (*piVar5 == iVar2) {
            iVar1 = *(int *)((int)this + 0x60);
            piVar3 = *(int **)(iVar1 + -4 + iVar4 * 4);
            piVar5 = *(int **)(iVar1 + iVar6 * 4);
            if (piVar3 != piVar5) {
              if (piVar3 != (int *)0x0) {
                (**(code **)(*piVar3 + 0xbc))((void *)(piVar3));
              }
              *(int **)(iVar1 + iVar6 * 4) = piVar3;
              if (piVar5 != (int *)0x0) {
                (**(code **)(*piVar5 + 0xc0))((void *)(piVar5));
              }
            }
            *(int *)(unaff_EBX + 100) = *(int *)(unaff_EBX + 100) + -4;
            piVar3 = piStack_4;
            if ((int *)**(int **)(unaff_EBX + 100) != (int *)0x0) {
              (**(code **)(*(int *)**(int **)(unaff_EBX + 100) + 0xc0))();
              piVar3 = piStack_4;
            }
            break;
          }
          iVar6 = iVar6 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar6 < iVar4);
      }
    }
    FUN_00b43710();
    if (DAT_0167ecd0 != 0) {
      FUN_00b530e0(piVar3,iVar2);
    }
    (**(code **)(*piVar3 + 0xc0))((void *)(piVar3));
  }
  return;
}
#undef uStack_c
#undef local_8
#undef piStack_4
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined * *)GIMG(0x167ecd0))

// FUN_00b474c0 @ 0x00b474c0 (SporeApp(V2).c:1162814) [frame]
int FUN_00b474c0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  sym_1_find_082850(this,local_14,param_1);
  if (local_14[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14[0] = *param_1;
    local_14[1] = 0;
    FUN_00b41b90(this,local_14 + 2,local_14);
    local_14[0] = local_14[2];
  }
  return local_14[0] + 4;
}
#undef local_14

// FUN_00b47520 @ 0x00b47520 (SporeApp(V2).c:1162831)
undefined4 * FUN_00b47520(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = param_1 + 0xf;
  puVar5 = param_1;
  if (puVar1 <= puVar3) {
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x3c;
    return param_1;
  }
  do {
    puVar4 = puVar3 + 0xf;
    puVar6 = puVar5;
    for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar3 = puVar4;
    puVar5 = puVar5 + 0xf;
  } while (puVar4 != puVar1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x3c;
  return param_1;
}

// FUN_00b47570 @ 0x00b47570 (SporeApp(V2).c:1162865)
int * FUN_00b47570(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)((int)this + 4);
  piVar2 = (int *)FUN_00b41ea0(*(int *)this,(int)piVar1,param_1);
  if (((piVar2 == piVar1) || (*param_1 < *piVar2)) || (piVar2 == piVar2 + 2)) {
    piVar2 = piVar1;
  }
  return piVar2;
}

// FUN_00b475b0 @ 0x00b475b0 (SporeApp(V2).c:1162881)
void FUN_00b475b0(int param_1, int *param_2, void *param_3)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(param_1 + 4);
  if (piVar2 < param_2) {
    iVar3 = (int)piVar2 - param_1;
    do {
      iVar1 = FUN_00a68fb0(param_3,(iVar3 >> 2) + 1);
      FUN_010216a0(piVar2,(int *)(param_1 + iVar1 * 4));
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + 4;
    } while (piVar2 < param_2);
  }
  return;
}

// FUN_00b47600 @ 0x00b47600 (SporeApp(V2).c:1162903)
void FUN_00b47600(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0xb;
    }
    if (puVar1 != (undefined4 *)0x0) {
      puVar5 = puVar1 + -0xb;
      for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar1 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar1 = puVar1 + 1;
      }
    }
    puVar5 = *(undefined4 **)((int)this + 4);
    puVar1 = puVar5 + -0xb;
    while (puVar1 != param_1) {
      puVar1 = puVar1 + -0xb;
      puVar5 = puVar5 + -0xb;
      puVar6 = puVar1;
      puVar7 = puVar5;
      for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    for (iVar3 = 0xb; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x2c;
    return;
  }
  iVar3 = ((int)puVar1 - *(int *)this) / 0x2c;
  if (iVar3 == 0) {
    iVar3 = 1;
  }
  else {
    iVar3 = iVar3 * 2;
    if (iVar3 == 0) {
      local_4 = (undefined4 *)0x0;
      goto LAB_00b476c8;
    }
  }
  local_4 = (undefined4 *)DoAllocateBuckets_e68c90(iVar3 * 0x2c,"Simulator",0);
LAB_00b476c8: ;
  puVar1 = (undefined4 *)FUN_00b3d890(*(undefined4 **)this,param_1,local_4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar5 = puVar1;
    for (iVar4 = 0xb; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *param_2;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  uVar2 = FUN_00b3d890(param_1,*(undefined4 **)((int)this + 4),puVar1 + 0xb);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  *(undefined4 *)((int)this + 4) = uVar2;
  *(undefined4 **)this = local_4;
  *(undefined4 **)((int)this + 8) = local_4 + iVar3 * 0xb;
  return;
}

// FUN_00b47e00 @ 0x00b47e00 (SporeApp(V2).c:1163214) [vcall_this]
void FUN_00b47e00(int *param_1, int *param_2, undefined4 *param_3)
{
  char cVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  
  if (param_2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*param_2 + 0xb8))((void *)(param_2), 0x17f243b);
  }
  piVar2 = (int *)FUN_00b41ee0(piVar2,param_3);
  if (piVar2 == (int *)0x0) {
    return;
  }
  (**(code **)*piVar2)((void *)(piVar2));
  if (((*(byte *)(param_2 + 0x14) & 0x80) == 0) &&
     (cVar1 = FUN_0064f350(piVar2,0xcf3b981d,1), cVar1 != '\0')) {
    iVar3 = param_2[0x16];
    if (iVar3 == 0) {
      iVar3 = param_2[0x15];
    }
    iVar3 = FUN_00ac8fa0(piVar2,0x93336c12,iVar3);
    param_2[0x15] = iVar3;
    piVar5 = param_2;
    if (param_1 != (int *)0x0) {
      piVar5 = param_1;
    }
    pvVar4 = FUN_00b47730(param_2,(int)piVar5,(uint)(param_1 == (int *)0x0),1,piVar2,0);
    if (pvVar4 != (void *)0x0) {
      iVar3 = (**(code **)(*param_2 + 0xb8))((void *)(param_2), 0xe9cb8ba);
      *(bool *)((int)pvVar4 + 0x35) = iVar3 != 0;
    }
                    // WARNING: Could not recover jumptable at 0x00b47ec2. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00b47ecd. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  return;
}

// FUN_00b47ee0 @ 0x00b47ee0 (SporeApp(V2).c:1163264) [frame, vcall_this]
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int * *)GIMG(0x167eb70))
void FUN_00b47ee0(int *param_1)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  void *this;
  undefined4 *puVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  piVar4 = param_1;
  iVar2 = DAT_0167eb70;
  sym_1_find_082850((void *)(DAT_0167eb70 + 0x58),&local_30,(uint *)&param_1);
  if ((*(char *)((int)piVar4 + 0x75) == '\0') || ((char)piVar4[0x1c] == '\0')) {
    if (local_30 != *(int *)(*(int *)(iVar2 + 0x5c) + *(int *)(iVar2 + 0x60) * 4)) {
      puVar3 = *(uint **)(local_30 + 4);
      thunk_FUN_00bbc210(*(int **)(iVar2 + 4),puVar3[2]);
      FUN_00b72260((void *)(DAT_0167eb70 + 0x3c),*puVar3);
      FUN_01068380((void *)(DAT_0167eb70 + 0x58),&local_30,local_30,local_2c);
    }
  }
  else {
    if (local_30 != *(int *)(*(int *)(iVar2 + 0x5c) + *(int *)(iVar2 + 0x60) * 4)) {
      (**(code **)(*piVar4 + 0x6c))((void *)(piVar4), &local_18);
      iVar2 = *(int *)(local_30 + 4);
      fVar1 = *(float *)(iVar2 + 0x14);
      fVar11 = (fStack_8 + fStack_14) * 0.5;
      fVar9 = (fStack_10 + fStack_1c) * 0.5;
      fVar10 = (fStack_c + local_18) * 0.5;
      fStack_24 = (local_18 - fVar10) * fVar1 + fVar10;
      local_2c = (int *)ghidra_f2p(((fStack_14 - fVar11) * fVar1));
      fStack_14 = ghidra_p2f((void *)(local_2c)) + fVar11;
      fStack_1c = (fStack_1c - fVar9) * fVar1 + fVar9;
      fStack_10 = (fStack_10 - fVar9) * fVar1 + fVar9;
      fStack_c = (fStack_c - fVar10) * fVar1 + fVar10;
      fStack_8 = (fStack_8 - fVar11) * fVar1 + fVar11;
      local_18 = fStack_24;
      thunk_FUN_00bbc0f0(*(int **)(DAT_0167eb70 + 4),*(float **)(iVar2 + 8),(int)&fStack_1c,
                         &fStack_10);
      FUN_00b3dbb0(iVar2);
      return;
    }
    piVar5 = (int *)(**(code **)(*piVar4 + 0xb8))((void *)(piVar4), 0x17f243b);
    piVar6 = (int *)(**(code **)(*piVar4 + 0xb8))((void *)(piVar4), 0x116dd1b);
    if (piVar5 != (int *)0x0) {
      uVar7 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
      this = (void *)FUN_00b3d310();
      puVar8 = (undefined4 *)FUN_00b532f0(this,uVar7);
      FUN_00b47e00(piVar6,piVar4,puVar8);
      return;
    }
  }
  return;
}
#undef local_30
#undef local_2c
#undef fStack_24
#undef fStack_1c
#undef local_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int *)GIMG(0x167eb70))

// FUN_00b48770 @ 0x00b48770 (SporeApp(V2).c:1163338) [ci_lift, regvars, stackref, unknown_ret, vcall_this]
#undef DAT_0167eb70
#undef _DAT_0167ecc0
#define DAT_0167eb70 (*(int * *)GIMG(0x167eb70))
#define _DAT_0167ecc0 (*(undefined4 *)GIMG(0x167ecc0))
undefined4 FUN_00b48770_ghidra(void *this, int *param_1)
{
  undefined4 stack0x00000000;
  undefined4 stack0xfffffff0;
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  uint unaff_EBX;
  
  piVar8 = param_1;
  if (param_1 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x116dd1b);
    if (piVar3 != (int *)0x0) {
      piVar7 = *(int **)((int)this + 100);
      piVar4 = *(int **)((int)this + 0x60);
      if (piVar4 == piVar7) {
        return GHIDRA_UNKNOWN_RET;
      }
      do {
        if ((int *)*piVar4 == piVar3) break;
        piVar4 = piVar4 + 1;
      } while (piVar4 != piVar7);
      if (piVar4 == piVar7) {
        return GHIDRA_UNKNOWN_RET;
      }
    }
  }
  if ((_DAT_0167ecc0 & 1) == 0) {
    _DAT_0167ecc0 = _DAT_0167ecc0 | 1;
    DAT_0167ecbc = EA_Hash_FNV1_String8((byte *)GIMG(0x14611c0),0x811c9dc5,1);
  }
  uVar5 = (**(code **)(*piVar8 + 0x20))((void *)(piVar8));
  puVar6 = (undefined4 *)FUN_00b532f0(this,uVar5);
  piVar7 = (int *)FUN_00b41ee0(piVar8,puVar6);
  if ((piVar7 != (int *)0x0) &&
     (((cVar2 = FUN_0064f350(piVar7,0xcf3b981d,1), cVar2 != '\0' ||
       (cVar2 = FUN_0064f350(piVar7,DAT_0167ecbc,0), cVar2 != '\0')) &&
      (piVar8 = (int *)(**(code **)(*piVar8 + 0xc))((void *)(piVar8), 0x1186577), piVar8 != (int *)0x0)))) {
    if (piVar3 == (int *)0x0) {
      (**(code **)(*piVar8 + 0xbc))((void *)(piVar8));
      unaff_EBX = unaff_EBX & 0xffffff00;
      FUN_00b45b50((void *)((int)this + 0x47c),(undefined4 *)&stack0xfffffff0,
                   (uint *)&stack0x00000000);
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 0xc0))((void *)(piVar8));
      }
    }
    iVar1 = DAT_0167eb70;
    if (*(int *)((int)this + 0x20) == 0) {
      if ((char)param_1 != '\0') {
        FUN_00b5a260(this,piVar8,piVar3);
        return GHIDRA_UNKNOWN_RET;
      }
      FUN_00b539e0(piVar8);
    }
    else if ((*(int *)((int)this + 0x20) == 1) &&
            (param_1 = piVar8,
            sym_1_find_082850((void *)(DAT_0167eb70 + 0x58),(undefined4 *)&stack0xfffffff0,
                         (uint *)&param_1),
            unaff_EBX != *(uint *)(*(int *)(iVar1 + 0x5c) + *(int *)(iVar1 + 0x60) * 4))) {
      FUN_00b43710();
      FUN_00b47ee0(piVar8);
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0167eb70
#undef _DAT_0167ecc0
#define DAT_0167eb70 (*(int *)GIMG(0x167eb70))

// FUN_00b48920 @ 0x00b48920 (SporeApp(V2).c:1163415) [frame, vcall_this]
void FUN_00b48920(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar2 = (undefined *)FUN_00b5b800();
  iVar3 = DAT_01569a88;
  if (puVar2 != &DAT_01654c10) {
    iVar3 = 10;
  }
  iVar1 = *(int *)(param_1 + 0x478);
  local_8 = iVar1 + iVar3;
  local_4 = *(int *)(param_1 + 100) - *(int *)(param_1 + 0x60) >> 2;
  piVar4 = &local_8;
  if (local_4 <= iVar1 + iVar3) {
    piVar4 = &local_4;
  }
  iVar3 = *piVar4;
  while (iVar1 < iVar3) {
    piVar4 = *(int **)(*(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x478) * 4);
    if (*(char *)((int)piVar4 + 0x75) != '\0') {
      (**(code **)(*piVar4 + 0xf0))((void *)(piVar4));
    }
    *(int *)(param_1 + 0x478) = *(int *)(param_1 + 0x478) + 1;
    iVar1 = *(int *)(param_1 + 0x478);
  }
  if (iVar3 == *(int *)(param_1 + 100) - *(int *)(param_1 + 0x60) >> 2) {
    *(undefined4 *)(param_1 + 0x478) = 0;
    FUN_00b475b0(*(int *)(param_1 + 0x60),*(int **)(param_1 + 100),&DAT_01601760);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00b48e00 @ 0x00b48e00 (SporeApp(V2).c:1163638) [frame]
void FUN_00b48e00(void *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
  
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  if (puVar1 < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = puVar1 + 0xb;
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = 1;
      return;
    }
  }
  else {
    local_28 = 1;
    FUN_00b47600(param_1,puVar1,&local_2c);
  }
  return;
}
#undef local_2c
#undef local_28

// FUN_00b48e40 @ 0x00b48e40 (SporeApp(V2).c:1163662) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00b48e40_ghidra(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_00c83c90(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0xc0))((void *)(*piVar2));
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b48ea0 @ 0x00b48ea0 (SporeApp(V2).c:1163681)
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int * *)GIMG(0x167eb70))
void FUN_00b48ea0(double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  
  iVar5 = *(int *)(DAT_0167eb70 + 0x78);
  if (iVar5 != *(int *)(DAT_0167eb70 + 0x7c)) {
    puVar6 = (undefined4 *)(iVar5 + 8);
    do {
      fVar1 = (float)puVar6[-1];
      puVar6[-1] = fVar1 - param_1;
      if (0.0 < fVar1 - param_1) {
        iVar5 = iVar5 + 8;
        puVar6 = puVar6 + 2;
      }
      else {
        puVar2 = *(undefined4 **)(DAT_0167eb70 + 0x7c);
        piVar7 = (int *)(DAT_0167eb70 + 0x7c);
        if (puVar6 < puVar2) {
          puVar4 = puVar6 + -2;
          puVar3 = puVar6;
          do {
            *puVar4 = *puVar3;
            puVar4[1] = puVar3[1];
            puVar3 = puVar3 + 2;
            puVar4 = puVar4 + 2;
          } while (puVar3 != puVar2);
        }
        *piVar7 = *piVar7 + -8;
      }
    } while (iVar5 != *(int *)(DAT_0167eb70 + 0x7c));
  }
  return;
}
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int *)GIMG(0x167eb70))

// FUN_00b48f20 @ 0x00b48f20 (SporeApp(V2).c:1163724) [ci_lift, frame, vcall_unknown_this]
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#define DAT_0167eb8c (*(undefined4 *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(undefined4 *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(undefined4 *)GIMG(0x167eb94))
void FUN_00b48f20_ghidra(float *param_1, double param_2_, float *param_3, double param_4_)
{
  GHIDRA_FRAME(0x40);
  float param_2 = (float)param_2_;
  float param_4 = (float)param_4_;
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  pfVar1 = param_3;
  local_30 = *param_3 - *param_1;
  pfVar5 = (float *)ghidra_f2p((param_2 + param_4));
  pfVar3 = param_3 + 1;
  param_3 = pfVar5;
  local_2c = *pfVar3 - param_1[1];
  param_2 = ghidra_p2f((void *)(pfVar5)) + 2.0;
  param_4 = ghidra_p2f((void *)(pfVar5)) * 1.5;
  pfVar3 = &param_2;
  local_28 = pfVar1[2] - param_1[2];
  fVar7 = SQRT(local_28 * local_28 + local_2c * local_2c + local_30 * local_30);
  if (ghidra_p2f((void *)(pfVar5)) * 1.5 <= ghidra_p2f((void *)(pfVar5)) + 2.0) {
    pfVar3 = &param_4;
  }
  param_2 = *pfVar3;
  fVar4 = (float10)(**(code **)(*(int *)ghidra_f2p(param_1[0x20]) + 200))();
  param_4 = (float)fVar4;
  if (fVar7 < param_2) {
    fStack_1c = 1.0 / fVar7;
    fStack_24 = fStack_1c * local_30;
    fStack_20 = local_2c * fStack_1c;
    fStack_1c = local_28 * fStack_1c;
    iVar2 = FUN_00c41ec0((int)param_1[0x20]);
    if (*(int *)(iVar2 + 0x5c) != 0) {
      fVar6 = *pfVar1 - *(float *)(iVar2 + 0x14);
      fVar9 = pfVar1[2] - *(float *)(iVar2 + 0x1c);
      fVar8 = pfVar1[1] - *(float *)(iVar2 + 0x18);
      if ((fVar6 * fVar6 + fVar9 * fVar9 + fVar8 * fVar8 < ghidra_p2f((void *)(param_3)) * ghidra_p2f((void *)(param_3))) &&
         (fVar6 = *param_1 - *(float *)(iVar2 + 0x14), fVar9 = param_1[2] - *(float *)(iVar2 + 0x1c)
         , fVar8 = param_1[1] - *(float *)(iVar2 + 0x18),
         fVar6 * fVar6 + fVar9 * fVar9 + fVar8 * fVar8 < fVar7 * fVar7)) {
        return;
      }
      FUN_00b48e00(param_1 + 0x21);
      fVar6 = param_1[0x22];
      *(undefined4 *)((int)fVar6 + -0x18) = 0x3e99999a;
      *(undefined4 *)((int)fVar6 + -0x2c) = 1;
      *(float *)((int)fVar6 + -0x24) = *pfVar1;
      *(float *)((int)fVar6 + -0x20) = pfVar1[1];
      *(float *)((int)fVar6 + -0x1c) = pfVar1[2];
      *(float **)((int)fVar6 + -0x14) = param_3;
      *(float *)((int)fVar6 + -0x10) = param_2;
    }
    pfVar3 = (float *)FUN_00d20610((int)param_1[0x20]);
    fStack_3c = *pfVar3;
    fStack_38 = pfVar3[1];
    fStack_34 = pfVar3[2];
    if ((SQRT(fStack_38 * fStack_38 + fStack_34 * fStack_34 + fStack_3c * fStack_3c) < param_4) &&
       (*(int *)(iVar2 + 0x5c) != 0)) {
      fStack_3c = *(float *)(iVar2 + 0x14) - *param_1;
      fStack_38 = *(float *)(iVar2 + 0x18) - param_1[1];
      fStack_34 = *(float *)(iVar2 + 0x1c) - param_1[2];
      if ((fStack_3c == DAT_0167eb8c) &&
         ((fStack_38 == DAT_0167eb90 && (fStack_34 == DAT_0167eb94)))) {
        return;
      }
      pfVar3 = FUN_00436ce0(&fStack_18,&fStack_3c);
      fStack_3c = *pfVar3;
      fStack_38 = pfVar3[1];
      fStack_34 = pfVar3[2];
      if (1.0 < param_4) {
        fStack_3c = fStack_3c * param_4;
        fStack_38 = fStack_38 * param_4;
        fStack_34 = fStack_34 * param_4;
      }
    }
    param_2 = fStack_38 * local_2c + fStack_3c * local_30 + fStack_34 * local_28;
    if (0.0 < param_2) {
      local_30 = *param_1;
      local_2c = param_1[1];
      local_28 = param_1[2];
      if ((fVar7 < ghidra_p2f((void *)(param_3))) && (1.5258789e-05 < fVar7)) {
        fVar7 = (ghidra_p2f((void *)(param_3)) - fVar7) + 0.1;
        local_30 = local_30 - fStack_24 * fVar7;
        local_2c = local_2c - fStack_20 * fVar7;
        local_28 = local_28 - fStack_1c * fVar7;
      }
      FUN_00699800(&fStack_18,pfVar1,ghidra_p2f((void *)(param_3)),&local_30,&fStack_3c);
      if (((fStack_18 != DAT_0167eb8c) || (fStack_14 != DAT_0167eb90)) ||
         (fStack_10 != DAT_0167eb94)) {
        fStack_24 = fStack_18 - local_30;
        fStack_20 = fStack_14 - local_2c;
        fStack_1c = fStack_10 - local_28;
        pfVar3 = FUN_00449c20(afStack_c,&fStack_24);
        fStack_24 = param_2 * *pfVar3;
        fStack_20 = pfVar3[1] * param_2;
        fStack_1c = pfVar3[2] * param_2;
        FUN_00b48e00(param_1 + 0x21);
        fVar7 = param_1[0x22];
        *(undefined4 *)((int)fVar7 + -0x2c) = 2;
        *(float *)((int)fVar7 + -0x24) = fStack_24;
        *(float *)((int)fVar7 + -0x20) = fStack_20;
        *(float *)((int)fVar7 + -0x1c) = fStack_1c;
      }
    }
  }
  return;
}
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef local_30
#undef local_2c
#undef local_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#define DAT_0167eb8c (*(float *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(float *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(float *)GIMG(0x167eb94))

// FUN_00b493e0 @ 0x00b493e0 (SporeApp(V2).c:1163851) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#define DAT_0167eb8c (*(undefined4 *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(undefined4 *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(undefined4 *)GIMG(0x167eb94))
void FUN_00b493e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00b495e4();
  int *piVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  undefined *puVar6;
  uint *puVar7;
  undefined4 *puVar8;
  float unaff_ESI;
  int *piVar9;
  float10 fVar10;
  float *unaff_retaddr;
  float fVar11;
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  if (*(int **)(param_1 + 0x80) == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x80) + 0xb8))((void *)(*(int *)(param_1 + 0x80)), 0xce9f6639);
    if (piVar2 != (int *)0x0) {
      if ((char)piVar2[0x3e4] == '\0') {
        return;
      }
      iVar3 = FUN_00c0c2f0((int)piVar2);
      if (iVar3 < 2) {
        return;
      }
    }
  }
  pfVar4 = (float *)FUN_00d20610(*(int *)(param_1 + 0x80));
  if (((*pfVar4 != DAT_0167eb8c) || (pfVar4[1] != DAT_0167eb90)) || (pfVar4[2] != DAT_0167eb94)) {
    (**(code **)(**(int **)(param_1 + 0x80) + 0x74))((void *)(*(int *)(param_1 + 0x80)));
    (**(code **)(**(int **)(param_1 + 0x80) + 0x5c))((void *)(*(int *)(param_1 + 0x80)), auStack_c);
    if ((piVar2 == (int *)0x0) || (iVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2)), iVar3 != 0x18eb45e)) {
      puVar8 = (undefined4 *)FUN_00c420d0(*(int *)(param_1 + 0x80));
      piVar9 = (int *)puVar8[1];
      for (piVar2 = (int *)*puVar8; piVar2 != piVar9; piVar2 = piVar2 + 1) {
        piVar1 = (int *)*piVar2;
        if ((((char)piVar1[0x1c] != '\0') && (*(char *)((int)piVar1 + 0x75) != '\0')) &&
           ((*(byte *)(piVar1 + 0x14) & 0x10) == 0)) {
          fVar10 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
          pfVar4 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
          FUN_00b48f20(unaff_retaddr,unaff_ESI,pfVar4,(float)fVar10);
        }
      }
    }
    else {
      iVar3 = FUN_00b3d310();
      if (*(int *)(iVar3 + 0x20) == 0) {
        if ((((((uint)piVar2[0x2d6] >> 8 & 1) == 0) &&
             (puVar6 = (undefined *)FUN_00b5b800(), puVar6 == &DAT_01654c01)) &&
            (puVar7 = FUN_00bc96a0((void *)(piVar2[0x2d3] + 8),0x4000000,0), puVar7 != (uint *)0x0))
           && (piVar9 = FUN_00d99980((int)puVar7), piVar9 != (int *)0x0)) {
          fVar10 = (float10)(**(code **)(piVar9[0x30] + 0x74))((void *)(piVar9 + 0x30));
          fVar11 = (float)(fVar10 * (float10)5.0);
          pfVar4 = (float *)(**(code **)(piVar9[0x30] + 0x2c))((void *)(piVar9 + 0x30));
          FUN_00b48f20(unaff_retaddr,unaff_ESI,pfVar4,fVar11);
        }
      }
      else {
        FUN_00b41a40(&piStack_1c,piVar2 + 0x449);
        if (piStack_1c != piStack_18) {
          do {
            if (*(int *)(*piStack_1c + 8) == 0) {
              piVar9 = (int *)0x0;
            }
            else {
              piVar9 = (int *)(*(int *)(*piStack_1c + 8) + 0xc0);
            }
            if ((char)piVar9[0x1c] != '\0') {
              fVar10 = (float10)(**(code **)(*piVar9 + 0x74))((void *)(piVar9));
              pfVar4 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
              FUN_00b48f20(unaff_retaddr,unaff_ESI,pfVar4,(float)fVar10);
            }
            do {
              piStack_1c = piStack_1c + 1;
              if (piStack_1c == piStack_18) goto LAB_00b495e4;
              uVar5 = FUN_00c02600(*piStack_1c);
            } while ((char)uVar5 == '\0');
          } while (piStack_1c != piStack_18);
        }
      }
LAB_00b495e4: ;
      piStack_28 = (int *)piVar2[0x503];
      piStack_24 = (int *)piVar2[0x504];
      if (piStack_28 != piStack_24) {
        uVar5 = FUN_00c03520(*piStack_28);
        if ((char)uVar5 == '\0') {
          FUN_00b3d870((int *)&piStack_28);
        }
        if (piStack_28 != piStack_24) {
          do {
            if (*(int **)(*piStack_28 + 8) == (int *)0x0) {
              piVar2 = (int *)0x0;
            }
            else {
              piVar2 = (int *)(**(code **)(**(int **)(*piStack_28 + 8) + 0xc))((void *)(*(int *)(*piStack_28 + 8)), 0x1186577);
            }
            if ((char)piVar2[0x1c] != '\0') {
              fVar10 = (float10)(**(code **)(*piVar2 + 0x74))((void *)(piVar2));
              pfVar4 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
              FUN_00b48f20(unaff_retaddr,unaff_ESI,pfVar4,(float)fVar10);
            }
            do {
              piStack_28 = piStack_28 + 1;
              if (piStack_28 == piStack_24) {
                return;
              }
              uVar5 = FUN_00c03520(*piStack_28);
            } while ((char)uVar5 == '\0');
          } while (piStack_28 != piStack_24);
          return;
        }
      }
    }
  }
  return;
}
#undef piStack_28
#undef piStack_24
#undef piStack_1c
#undef piStack_18
#undef auStack_c
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#define DAT_0167eb8c (*(float *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(float *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(float *)GIMG(0x167eb94))

// FUN_00b49730 @ 0x00b49730
/* GHIDRA-STUB: body failed to compile as C: pointer value used where a floating-point was expected @@ pfVar3[0x22] = (float)(puVar1 + 0xb); */
void FUN_00b49730_ghidra(float *param_1)
{
  ghidra_unimplemented("FUN_00b49730_ghidra");
}
#if 0
  undefined4 *puVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  void *this;
  undefined *puVar5;
  float **ppfVar6;
  float10 fVar7;
  float *pfVar8;
  float *pfStack_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  pfVar3 = param_1;
  if ((int *)param_1[0x20] == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (**(code **)(*(int *)param_1[0x20] + 0xb8))(0xd0036e08);
    if (iVar4 != 0) {
      if (*(int *)(iVar4 + 0x2b0) == 3) {
        return;
      }
      if (*(char *)(iVar4 + 0xf90) == '\0') {
        return;
      }
    }
  }
  this = (void *)FUN_00b3d350();
  fVar7 = FUN_00b7e430((int)this,pfVar3,'\0');
  pfStack_48 = (float *)(float)fVar7;
  if ((float10)-1.0 < fVar7) {
    FUN_00b7ee70(this,&fStack_38,pfVar3);
    param_1 = (float *)0x3f000000;
    pfVar8 = (float *)0x3f000000;
    if (((*(uint *)(iVar4 + 0xb58) >> 9 & 1) != 0) &&
       (puVar5 = (undefined *)FUN_00b5b800(), pfVar8 = param_1, puVar5 == &DAT_01654c05)) {
      pfVar8 = (float *)0x40a00000;
    }
    param_1 = (float *)((-1.0 - (float)pfStack_48) * -1.0);
    pfStack_48 = (float *)0x3f800000;
    ppfVar6 = &param_1;
    if (1.0 <= (float)param_1) {
      ppfVar6 = &pfStack_48;
    }
    puVar1 = (undefined4 *)pfVar3[0x22];
    fStack_3c = (float)*ppfVar6 * (float)pfVar8;
    fStack_44 = fStack_38 * fStack_3c;
    fStack_40 = fStack_34 * fStack_3c;
    fStack_3c = fStack_30 * fStack_3c;
    if (puVar1 < (undefined4 *)pfVar3[0x23]) {
      pfVar3[0x22] = (float)(puVar1 + 0xb);
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[1] = 1;
      }
    }
    else {
      uStack_28 = 1;
      FUN_00b47600(pfVar3 + 0x21,puVar1,&uStack_2c);
    }
    fVar2 = pfVar3[0x22];
    *(undefined4 *)((int)fVar2 + -0x2c) = 2;
    *(float *)((int)fVar2 + -0x24) = fStack_44;
    *(float *)((int)fVar2 + -0x20) = fStack_40;
    *(float *)((int)fVar2 + -0x1c) = fStack_3c;
  }
  return;
#endif

// FUN_00b49a50 @ 0x00b49a50 (SporeApp(V2).c:1164062) [ci_lift, frame, vcall_this]
#undef DAT_01569650
#undef DAT_01569654
#undef DAT_0156965c
#undef DAT_01569678
#undef DAT_01569680
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#undef _DAT_015695f4
#undef _DAT_0156964c
#define DAT_01569650 (*(float *)GIMG(0x1569650))
#define DAT_01569654 (*(float *)GIMG(0x1569654))
#define DAT_0156965c (*(float *)GIMG(0x156965c))
#define DAT_01569678 (*(float *)GIMG(0x1569678))
#define DAT_01569680 (*(float *)GIMG(0x1569680))
#define DAT_0167eb8c (*(undefined4 *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(undefined4 *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(undefined4 *)GIMG(0x167eb94))
#define _DAT_015695f4 (*(undefined4 *)GIMG(0x15695f4))
#define _DAT_0156964c (*(undefined4 *)GIMG(0x156964c))
void FUN_00b49a50_ghidra(int param_1)
{
  GHIDRA_FRAME(0x110);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *puVar8;
  void *this;
  int *piVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define iStack_d8 GHIDRA_FVAR(int, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define iStack_9c GHIDRA_FVAR(int, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define pfStack_90 GHIDRA_FVAR(float *, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define iStack_88 GHIDRA_FVAR(int, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define afStack_4c GHIDRA_FARR(float, [3], 0x4c)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
  
  if (*(int **)(param_1 + 0x80) == (int *)0x0) {
    return;
  }
  iVar4 = (**(code **)(**(int **)(param_1 + 0x80) + 0xb8))((void *)(*(int *)(param_1 + 0x80)), 0xce9f6639);
  if (iVar4 == 0) {
    return;
  }
  piVar1 = (int *)(iVar4 + 0xc0);
  iStack_d8 = iVar4;
  fVar10 = FUN_00c422c0(piVar1);
  if (((fVar10 < (float10)_DAT_015695f4) && (iVar5 = FUN_00c0b750(iVar4), iVar5 != 0)) ||
     ((iVar5 = FUN_00c0c2f0(iVar4), iVar5 < 2 && (*(char *)(iVar4 + 0xf90) == '\0')))) {
    *(undefined1 *)(iVar4 + 0x25c) = 0;
    *(float *)(iVar4 + 0x250) = DAT_0167eb8c;
    *(float *)(iVar4 + 0x254) = DAT_0167eb90;
    *(float *)(iVar4 + 600) = DAT_0167eb94;
    return;
  }
  pfVar6 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  pfStack_90 = pfVar6;
  pfVar7 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  iVar4 = FUN_00c41ec0((int)piVar1);
  fVar11 = *(float *)(iVar4 + 0x1c) - pfVar7[2];
  fStack_b8 = *(float *)(iVar4 + 0x18) - pfVar7[1];
  fStack_bc = *(float *)(iVar4 + 0x14) - *pfVar7;
  iStack_9c = 0;
  fStack_b4 = 1.0 / SQRT(fStack_bc * fStack_bc + fStack_b8 * fStack_b8 + fVar11 * fVar11 + 1e-08);
  fStack_bc = fStack_b4 * fStack_bc;
  fStack_b8 = fStack_b4 * fStack_b8;
  fStack_b4 = fStack_b4 * fVar11;
  fStack_e4 = DAT_0167eb8c;
  fStack_e0 = DAT_0167eb90;
  fStack_dc = DAT_0167eb94;
  fStack_d4 = DAT_0167eb8c;
  fStack_d0 = DAT_0167eb90;
  fStack_cc = DAT_0167eb94;
  fStack_f0 = DAT_0167eb8c;
  fStack_ec = DAT_0167eb90;
  fStack_e8 = DAT_0167eb94;
  fStack_ac = DAT_0167eb8c;
  fStack_a8 = DAT_0167eb90;
  fStack_a4 = DAT_0167eb94;
  fStack_100 = DAT_0167eb8c;
  fStack_fc = DAT_0167eb90;
  fStack_f8 = DAT_0167eb94;
  puVar8 = (undefined4 *)FUN_00c420d0(*(int *)(param_1 + 0x80));
  piVar3 = (int *)puVar8[1];
  iVar4 = 0;
  for (piVar9 = (int *)*puVar8; piVar9 != piVar3; piVar9 = piVar9 + 1) {
    if (((int *)*piVar9 != (int *)0x0) &&
       (iStack_88 = (**(code **)(*(int *)*piVar9 + 0xb8))((void *)(*piVar9), 0xce9f6639), iStack_88 != 0)) {
      piVar2 = (int *)(iStack_88 + 0xc0);
      pfVar7 = (float *)(**(code **)(*(int *)(iStack_88 + 0xc0) + 0x2c))((void *)(iStack_88 + 0xc0));
      fStack_64 = pfVar6[2] - pfVar7[2];
      fStack_68 = pfVar6[1] - pfVar7[1];
      fStack_6c = *pfVar6 - *pfVar7;
      fStack_8c = fStack_64 * fStack_64 + fStack_68 * fStack_68 + fStack_6c * fStack_6c;
      fStack_f4 = SQRT(fStack_8c);
      fVar10 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
      fStack_a0 = 0.0;
      fVar10 = (float10)fStack_f4 - (fVar10 + fVar10);
      fStack_f4 = (float)fVar10;
      if ((float10)1.5258789e-05 < fVar10) {
        uStack_74 = 0;
        fStack_5c = fStack_f4;
        if (fStack_f4 <= 0.0) {
          fStack_5c = 0.0;
        }
        if (DAT_01569650 <= fStack_5c) {
          fStack_5c = DAT_01569650;
        }
        fStack_a0 = fStack_5c / DAT_01569650;
        fStack_a0 = (3.0 - fStack_a0 * 2.0) * fStack_a0 * fStack_a0;
      }
      if (fStack_f4 < DAT_01569680) {
        iVar4 = FUN_00c0bbd0(iStack_88);
        iVar5 = FUN_00c0bbd0(iStack_d8);
        pfVar6 = pfStack_90;
        if (iVar4 == iVar5) {
          fStack_94 = DAT_01569678 * 0.017453292;
          fStack_c0 = 1.0 / SQRT(fStack_8c + 1e-08);
          fStack_c8 = fStack_6c * fStack_c0;
          fStack_c4 = fStack_68 * fStack_c0;
          fStack_c0 = fStack_c0 * fStack_64;
          pfVar6 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
          iVar4 = FUN_00c41ec0((int)piVar2);
          fVar11 = *(float *)(iVar4 + 0x14) - *pfVar6;
          fVar13 = *(float *)(iVar4 + 0x1c) - pfVar6[2];
          fVar12 = *(float *)(iVar4 + 0x18) - pfVar6[1];
          fStack_f4 = 1.0 / SQRT(fVar12 * fVar12 + fVar13 * fVar13 + fVar11 * fVar11 + 1e-08);
          fStack_84 = fStack_f4 * fVar13 * fStack_b4 + fStack_f4 * fVar12 * fStack_b8 +
                      fStack_f4 * fVar11 * fStack_bc;
          uStack_60 = 0xbf800000;
          uStack_70 = 0x3f800000;
          if (fStack_84 <= -1.0) {
            fStack_84 = -1.0;
          }
          if (1.0 <= fStack_84) {
            fStack_84 = 1.0;
          }
          fVar10 = (float10)ghidra_CIacos();
          fStack_f4 = (float)fVar10;
          pfVar6 = pfStack_90;
          if (((fVar10 < (float10)fStack_94) && (*(char *)(iStack_88 + 0xb5e) == '\0')) &&
             (iVar4 = FUN_00c41ec0((int)piVar2), pfVar6 = pfStack_90, *(int *)(iVar4 + 0x5c) != 0))
          {
            pfVar6 = (float *)FUN_00d20610((int)piVar2);
            fVar10 = FUN_004885d0(pfVar6);
            pfVar6 = pfStack_90;
            if ((float10)1.5258789e-05 < fVar10) {
              iVar4 = FUN_00c41ec0((int)piVar2);
              fStack_fc = *(float *)(iVar4 + 0x18) + fStack_fc;
              fStack_f8 = *(float *)(iVar4 + 0x1c) + fStack_f8;
              fStack_100 = *(float *)(iVar4 + 0x14) + fStack_100;
              fStack_98 = 0.0;
              if (1.5258789e-05 < fStack_f4) {
                fVar10 = FUN_00b0f060(0.0,fStack_94,fStack_f4);
                fStack_98 = (float)((float10)1 - fVar10);
              }
              fStack_b0 = (1.0 - fStack_a0) * fStack_98;
              iStack_9c = iStack_9c + 1;
              fStack_f0 = fStack_c8 * fStack_b0 + fStack_f0;
              fStack_ec = fStack_c4 * fStack_b0 + fStack_ec;
              fStack_e8 = fStack_c0 * fStack_b0 + fStack_e8;
              pfVar6 = (float *)FUN_00d20610((int)piVar2);
              pfVar6 = FUN_00449c20(afStack_4c,pfVar6);
              fStack_dc = pfVar6[2] * fStack_b0 + fStack_dc;
              fStack_e0 = pfVar6[1] * fStack_b0 + fStack_e0;
              fStack_e4 = *pfVar6 * fStack_b0 + fStack_e4;
              fVar11 = fStack_98 * fStack_a0;
              fStack_d4 = -fStack_c8 * fVar11 + fStack_d4;
              fStack_d0 = fVar11 * -fStack_c4 + fStack_d0;
              fStack_cc = fVar11 * -fStack_c0 + fStack_cc;
              pfVar6 = pfStack_90;
            }
          }
        }
      }
    }
    iVar4 = iStack_9c;
  }
  fStack_110 = 0.0;
  if (0 < iVar4) {
    fStack_110 = 1.0 / (float)iVar4;
  }
  iVar5 = FUN_00c41ec0((int)piVar1);
  fStack_100 = fStack_100 + *(float *)(iVar5 + 0x14);
  fStack_fc = *(float *)(iVar5 + 0x18) + fStack_fc;
  fStack_f8 = *(float *)(iVar5 + 0x1c) + fStack_f8;
  if (((fStack_100 == DAT_0167eb8c) && (fStack_fc == DAT_0167eb90)) && (fStack_f8 == DAT_0167eb94))
  {
    *(undefined1 *)(iStack_d8 + 0x25c) = 0;
    *(float *)(iStack_d8 + 0x250) = DAT_0167eb8c;
    *(float *)(iStack_d8 + 0x254) = DAT_0167eb90;
    fVar11 = DAT_0167eb94;
  }
  else {
    this = (void *)FUN_00b3d350();
    fVar11 = 1.0 / ((float)iVar4 + 1.0);
    fStack_100 = fVar11 * fStack_100;
    fStack_fc = fVar11 * fStack_fc;
    fStack_f8 = fVar11 * fStack_f8;
    FUN_00b81630(this,&fStack_c8,&fStack_100);
    pfVar6 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    fVar12 = fStack_c8 - *pfVar6;
    fVar14 = fStack_c0 - pfVar6[2];
    fVar13 = fStack_c4 - pfVar6[1];
    fVar11 = 1.0 / SQRT(fVar13 * fVar13 + fVar14 * fVar14 + fVar12 * fVar12 + 1e-08);
    fStack_84 = fVar11 * fVar12 * fStack_bc + fVar11 * fVar14 * fStack_b4 +
                fVar11 * fVar13 * fStack_b8;
    fStack_b0 = -1.0;
    if (fStack_84 <= -1.0) {
      fStack_84 = -1.0;
    }
    if (1.0 <= fStack_84) {
      fStack_84 = 1.0;
    }
    fVar10 = (float10)ghidra_CIacos();
    if ((float10)DAT_01569678 * (float10)0.017453292 <= fVar10) {
      *(undefined1 *)(iStack_d8 + 0x25c) = 0;
      *(float *)(iStack_d8 + 0x250) = DAT_0167eb8c;
      *(float *)(iStack_d8 + 0x254) = DAT_0167eb90;
      *(float *)(iStack_d8 + 600) = DAT_0167eb94;
      goto LAB_00b4a391;
    }
    *(float *)(iStack_d8 + 0x250) = fStack_c8;
    *(undefined1 *)(iStack_d8 + 0x25c) = 1;
    *(float *)(iStack_d8 + 0x254) = fStack_c4;
    fVar11 = fStack_c0;
  }
  *(float *)(iStack_d8 + 600) = fVar11;
LAB_00b4a391: ;
  fStack_e4 = fStack_e4 * fStack_110;
  fVar15 = fStack_d4 * fStack_110;
  fVar12 = fStack_110 * fStack_d0;
  fVar11 = fStack_110 * fStack_cc;
  fVar13 = fStack_110 * fStack_e0;
  fStack_ec = fStack_110 * fStack_ec;
  fStack_f0 = fStack_f0 * fStack_110;
  fStack_e8 = fStack_110 * fStack_e8;
  fStack_110 = fStack_110 * fStack_dc;
  fVar14 = fVar11 * fVar11 + fVar12 * fVar12 + fVar15 * fVar15;
  if (1.0 < fVar14) {
    fVar14 = 1.0 / SQRT(fVar14 + 1e-08);
    fVar15 = fVar14 * fVar15;
    fVar12 = fVar14 * fVar12;
    fVar11 = fVar14 * fVar11;
    fStack_d4 = fVar15;
    fStack_d0 = fVar12;
    fStack_cc = fVar11;
  }
  fVar14 = fStack_110 * fStack_110 + fVar13 * fVar13 + fStack_e4 * fStack_e4;
  if (1.0 < fVar14) {
    fVar14 = 1.0 / SQRT(fVar14 + 1e-08);
    fStack_e4 = fVar14 * fStack_e4;
    fStack_110 = fVar14 * fStack_110;
    fVar13 = fVar14 * fVar13;
    fStack_e0 = fVar13;
    fStack_dc = fStack_110;
  }
  fVar14 = fStack_e8 * fStack_e8 + fStack_ec * fStack_ec + fStack_f0 * fStack_f0;
  if (1.0 < fVar14) {
    fVar14 = 1.0 / SQRT(fVar14 + 1e-08);
    fStack_f0 = fVar14 * fStack_f0;
    fStack_ec = fVar14 * fStack_ec;
    fStack_e8 = fVar14 * fStack_e8;
  }
  fStack_e4 = fStack_e4 * DAT_0156965c;
  fVar14 = *(float *)(iStack_d8 + 0x248) * _DAT_0156964c;
  puVar8 = *(undefined4 **)(param_1 + 0x88);
  fStack_f0 = fStack_f0 * fVar14;
  fStack_ac = fStack_ac + fVar15 * DAT_01569654 + fStack_e4 + fStack_f0;
  fStack_a8 = fStack_a8 + fVar12 * DAT_01569654 + fVar13 * DAT_0156965c + fVar14 * fStack_ec;
  fStack_a4 = fStack_a4 + fVar11 * DAT_01569654 + fStack_110 * DAT_0156965c + fVar14 * fStack_e8;
  if (puVar8 < *(undefined4 **)(param_1 + 0x8c)) {
    *(undefined4 **)(param_1 + 0x88) = puVar8 + 0xb;
    if (puVar8 != (undefined4 *)0x0) {
      puVar8[1] = 1;
    }
  }
  else {
    uStack_3c = 1;
    FUN_00b47600((void *)(param_1 + 0x84),puVar8,&uStack_40);
  }
  iVar4 = *(int *)(param_1 + 0x88);
  *(undefined4 *)(iVar4 + -0x2c) = 2;
  *(float *)(iVar4 + -0x24) = fStack_ac;
  *(float *)(iVar4 + -0x20) = fStack_a8;
  *(float *)(iVar4 + -0x1c) = fStack_a4;
  return;
}
#undef fStack_110
#undef fStack_100
#undef fStack_fc
#undef fStack_f8
#undef fStack_f4
#undef fStack_f0
#undef fStack_ec
#undef fStack_e8
#undef fStack_e4
#undef fStack_e0
#undef fStack_dc
#undef iStack_d8
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef iStack_9c
#undef fStack_98
#undef fStack_94
#undef pfStack_90
#undef fStack_8c
#undef iStack_88
#undef fStack_84
#undef uStack_74
#undef uStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef uStack_60
#undef fStack_5c
#undef afStack_4c
#undef uStack_40
#undef uStack_3c
#undef DAT_01569650
#undef DAT_01569654
#undef DAT_0156965c
#undef DAT_01569678
#undef DAT_01569680
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#undef _DAT_015695f4
#undef _DAT_0156964c
#define DAT_01569650 (*(undefined4 *)GIMG(0x1569650))
#define DAT_01569654 (*(undefined4 *)GIMG(0x1569654))
#define DAT_0156965c (*(undefined4 *)GIMG(0x156965c))
#define DAT_01569678 (*(undefined4 *)GIMG(0x1569678))
#define DAT_01569680 (*(undefined4 *)GIMG(0x1569680))
#define DAT_0167eb8c (*(float *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(float *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(float *)GIMG(0x167eb94))

// FUN_00b4a720 @ 0x00b4a720 (SporeApp(V2).c:1164382) [ci_lift, code_label, frame, vcall_this]
#undef DAT_0167eb74
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#define DAT_0167eb74 (*(undefined1 *)GIMG(0x167eb74))
#define DAT_0167eb8c (*(undefined4 *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(undefined4 *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(undefined4 *)GIMG(0x167eb94))
void FUN_00b4a720_ghidra(int *param_1, int param_2, int param_3_)
{
  GHIDRA_FRAME(0x40);
  char param_3 = (char)param_3_;
  extern uint LAB_00b4ac9a();
  float fVar1;
  bool bVar2;
  char cVar3;
  bool bVar4;
  float *pfVar5;
  undefined4 uVar6;
  void *this;
  float *pfVar7;
  int *piVar8;
  int iVar9;
  char cVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  local_3c = (float)param_2;
  if (param_2 < 0) {
    local_3c = local_3c + 4.2949673e+09;
  }
  local_3c = local_3c * 0.001;
  local_34 = local_3c;
  pfVar5 = (float *)FUN_00d20610((int)param_1);
  local_18 = *pfVar5;
  local_14 = pfVar5[1];
  local_10 = pfVar5[2];
  bVar4 = false;
  local_24 = DAT_0167eb8c;
  local_20 = DAT_0167eb90;
  local_1c = DAT_0167eb94;
  for (pfVar5 = (float *)param_1[0x3c]; pfVar5 != (float *)param_1[0x3d]; pfVar5 = pfVar5 + 4) {
    if (pfVar5[3] == 0.0) {
LAB_00b4a7c2: ;
      local_24 = local_24 + *pfVar5;
      local_20 = pfVar5[1] + local_20;
      local_1c = pfVar5[2] + local_1c;
    }
    else if (pfVar5[3] == 1.4013e-45) {
      bVar4 = true;
      goto LAB_00b4a7c2;
    }
  }
  param_1[0x3d] = param_1[0x3d] + (param_1[0x3d] - param_1[0x3c] >> 4) * -0x10;
  uVar6 = FUN_0059ab70((uint *)&local_24);
  if ((char)uVar6 == '\0') {
    local_24 = DAT_0167eb8c;
    local_20 = DAT_0167eb90;
    local_1c = DAT_0167eb94;
  }
  this = (void *)FUN_00b3d350();
  cVar10 = *(char *)((int)param_1 + 0x77);
  switch(param_1[0x7c]) {
  case 0: ;
  case 1: ;
    param_3 = '\0';
    iVar9 = FUN_01021080();
    if (((iVar9 == 0) && (this != (void *)0x0)) && (bVar2 = FUN_00b7ec40((int)this), bVar2)) {
      pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
      fVar11 = FUN_00b7ef70((int)this,pfVar5);
      fStack_38 = (float)fVar11;
      fVar11 = FUN_00b7e390((int)this);
      fStack_40 = (float)fVar11;
      iVar9 = (**(code **)(*param_1 + 0x68))((void *)(param_1));
      if (fStack_38 <= fStack_40 - (*(float *)(iVar9 + 0x14) - *(float *)(iVar9 + 8)) * 0.55) {
LAB_00b4aa33: ;
        cVar10 = '\0';
        goto LAB_00b4aa35;
      }
      cVar10 = '\x01';
      *(undefined1 *)((int)param_1 + 0x77) = 1;
    }
    else {
      *(undefined1 *)((int)param_1 + 0x77) = 1;
    }
    break;
  case 2: ;
  case 3: ;
    pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
    if (this != (void *)0x0) {
      fVar11 = FUN_00b7ef70((int)this,pfVar5);
      fStack_40 = (float)fVar11;
      if (DAT_0167eb74 != '\0') {
        fVar11 = FUN_00b7e390((int)this);
        fStack_38 = (float)fVar11;
        pfVar7 = &fStack_38;
        if (fVar11 <= (float10)fStack_40) {
          pfVar7 = &fStack_40;
        }
        fStack_40 = *pfVar7;
      }
      if (((fStack_40 + 1.5258789e-05) * (fStack_40 + 1.5258789e-05) <
           *pfVar5 * *pfVar5 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2]) ||
         (pfVar7 = (float *)FUN_00d20610((int)param_1),
         0.0 < (*pfVar7 + local_24) * *pfVar5 + (pfVar7[2] + local_1c) * pfVar5[2] +
               (pfVar7[1] + local_20) * pfVar5[1])) {
        cVar10 = '\0';
      }
      else {
        cVar10 = '\x01';
      }
      if (DAT_0167eb74 == '\0') {
        fVar11 = FUN_00b7e390((int)this);
        fStack_38 = (float)fVar11;
        iVar9 = (**(code **)(*param_1 + 0x68))((void *)(param_1));
        if (fStack_40 < fStack_38 - (*(float *)(iVar9 + 0x14) - *(float *)(iVar9 + 8)) * 0.55)
        goto LAB_00b4aa33;
      }
    }
LAB_00b4aa35: ;
    *(char *)((int)param_1 + 0x77) = cVar10;
    break;
  case 4: ;
    *(undefined1 *)((int)param_1 + 0x77) = 0;
    break;
  case 5: ;
    *(undefined1 *)((int)param_1 + 0x77) = 0;
  case 6: ;
    param_3 = '\0';
  }
  cVar3 = (**(code **)(*param_1 + 0xf8))((void *)(param_1));
  if (cVar3 == '\0') {
    if (cVar10 != '\0') {
      FUN_00c41d60(param_1,&DAT_0167eb8c);
      goto LAB_00b4aa80;
    }
  }
  else if ((char)param_1[0x9a] != '\0') {
    FUN_00c431a0(param_1,param_2);
LAB_00b4aa80: ;
    SetColorizeColor_f0ed10(param_1,&DAT_0167eb8c);
  }
  if (bVar4) {
    local_18 = 0.0;
    local_14 = 0.0;
    local_10 = 0.0;
    fStack_30 = 0.0;
    fStack_2c = 0.0;
    fStack_28 = 0.0;
  }
  else {
    pfVar5 = (float *)FUN_00d20610((int)param_1);
    fStack_30 = *pfVar5;
    fStack_2c = pfVar5[1];
    fStack_28 = pfVar5[2];
  }
  piVar8 = (int *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0xce9f6639);
  iVar9 = FUN_00b3d310();
  if ((*(char *)(iVar9 + 0x31) == '\0') && (piVar8 != (int *)0x0)) {
    iVar9 = (**(code **)(*piVar8 + 0x20))((void *)(piVar8));
    if (iVar9 != 0x18eb45e) {
      iVar9 = (**(code **)(*piVar8 + 0x20))((void *)(piVar8));
      bVar4 = FUN_00c232c0(~-(uint)(iVar9 != 0x18eb4b7) & (uint)piVar8);
      if (!bVar4) goto LAB_00b4ac9a;
    }
    fStack_8 = 1.0 / fStack_38;
    local_10 = (local_34 - local_1c) * fStack_8;
    fStack_c = (fStack_30 - local_18) * fStack_8;
    fStack_8 = (fStack_2c - local_14) * fStack_8;
    fVar12 = fStack_8 * fStack_8 + fStack_c * fStack_c + local_10 * local_10;
    if ((0.0 < fStack_c * local_18 + fStack_8 * local_14 + local_10 * local_1c) &&
       (fVar11 = (float10)(**(code **)(*param_1 + 0xd0))((void *)(param_1)), fVar11 < (float10)SQRT(fVar12))) {
      fVar11 = (float10)(**(code **)(*param_1 + 0xd0))((void *)(param_1));
      fVar13 = (float)fVar11;
      fVar12 = 1.0 / SQRT(fVar12 + 1e-08);
      local_34 = fVar12 * local_10 * fVar13 * fStack_40 + local_1c;
      fStack_30 = fStack_c * fVar12 * fVar13 * fStack_40 + local_18;
      fStack_2c = fStack_8 * fVar12 * fVar13 * fStack_40 + local_14;
    }
  }
LAB_00b4ac9a: ;
  local_34 = local_34 + fStack_28;
  fStack_30 = fStack_30 + local_24;
  fStack_2c = fStack_2c + local_20;
  if (((this != (void *)0x0) && ((param_1[0x14] & 0x100U) == 0)) &&
     (*(char *)((int)param_1 + 0x71) == '\0')) {
    fVar11 = FUN_00b7e490();
    fVar12 = (float)fVar11;
    if ((((char)param_1[0x9a] == '\0') || (param_1[0x133] == 0)) &&
       (*(char *)((int)param_1 + 0x77) != '\0')) {
      pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
      pfVar5 = FUN_00b7e3b0(this,&local_1c,pfVar5);
      local_10 = *pfVar5;
      fStack_8 = 1.0 / SQRT(local_10 * local_10 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2]);
      fStack_c = fStack_8 * pfVar5[1];
      local_10 = fStack_8 * local_10;
      fStack_8 = fStack_8 * pfVar5[2];
      pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
      fVar13 = *pfVar5;
      fVar1 = 1.0 / SQRT(fVar13 * fVar13 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2]);
      fVar12 = (-fStack_8 * pfVar5[2] * fVar1 * fVar12 + -fStack_c * pfVar5[1] * fVar1 * fVar12 +
               -local_10 * fVar1 * fVar13 * fVar12) * fStack_40;
      fVar13 = fStack_2c * fStack_2c + fStack_30 * fStack_30 + local_34 * local_34;
      if (fVar13 < fVar12 * fVar12) {
        local_34 = DAT_0167eb8c;
        fStack_30 = DAT_0167eb90;
        fStack_2c = DAT_0167eb94;
      }
      else {
        fVar13 = 1.0 / SQRT(fVar13);
        local_34 = -(fVar13 * local_34) * fVar12 + local_34;
        fStack_30 = -(fStack_30 * fVar13) * fVar12 + fStack_30;
        fStack_2c = -(fStack_2c * fVar13) * fVar12 + fStack_2c;
      }
    }
    else if (((char)param_2 != '\0') && (*(char *)((int)param_1 + 0x77) == '\0')) {
      pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
      fVar13 = SQRT(*pfVar5 * *pfVar5 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2]);
      if (1.5258789e-05 < fVar13) {
        pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
        fVar13 = 1.0 / fVar13;
        local_34 = fVar13 * *pfVar5 * fVar12 * fStack_40 + local_34;
        fStack_30 = pfVar5[1] * fVar13 * fVar12 * fStack_40 + fStack_30;
        fStack_2c = pfVar5[2] * fVar13 * fVar12 * fStack_40 + fStack_2c;
      }
    }
  }
  FUN_00c41d60(param_1,&local_34);
  if (param_3 != '\0') {
    pfVar5 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
    local_10 = local_34 * fStack_40 + *pfVar5;
    fStack_c = fStack_30 * fStack_40 + pfVar5[1];
    fStack_8 = fStack_2c * fStack_40 + pfVar5[2];
    FUN_00b444c0(&local_10,param_1);
  }
  return;
}
#undef fStack_40
#undef local_3c
#undef fStack_38
#undef local_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef fStack_c
#undef fStack_8
#undef DAT_0167eb74
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#define DAT_0167eb74 (*(char *)GIMG(0x167eb74))
#define DAT_0167eb8c (*(float *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(float *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(float *)GIMG(0x167eb94))

// FUN_00b4b040 @ 0x00b4b040 (SporeApp(V2).c:1164628)
void FUN_00b4b040(int *param_1, int param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  FUN_00b4a720(param_1,param_2,param_3);
  return;
}

// FUN_00b4b1d0 @ 0x00b4b1d0 (SporeApp(V2).c:1164691) [ci_lift, frame]
void * FUN_00b4b1d0_ghidra(void *param_1)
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
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x43c,0x800,8,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0xc3c;
  local_8 = 8;
  local_10 = (int)param_1 + 0x43c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00b41a80(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00ef7c00(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b4b2b0 @ 0x00b4b2b0 (SporeApp(V2).c:1164725)
undefined4 FUN_00b4b2b0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)((int)this + 4);
  piVar2 = (int *)FUN_00b41ea0(*(int *)this,(int)piVar1,param_1);
  if (((piVar2 == piVar1) || (*param_1 < *piVar2)) || (piVar2 == piVar2 + 2)) {
    piVar2 = piVar1;
  }
  if (piVar2 == piVar1) {
    return 0;
  }
  piVar3 = piVar2 + 2;
  if (piVar3 < piVar1) {
    do {
      *piVar2 = *piVar3;
      piVar2[1] = piVar3[1];
      piVar3 = piVar3 + 2;
      piVar2 = piVar2 + 2;
    } while (piVar3 != piVar1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -8;
  return 1;
}

// FUN_00b4b320 @ 0x00b4b320 (SporeApp(V2).c:1164755) [ci_lift, frame, ret_tailcall, unknown_ret]
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#define DAT_0167eb8c (*(undefined4 *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(undefined4 *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(undefined4 *)GIMG(0x167eb94))
undefined4 FUN_00b4b320_ghidra(void *param_1, void *param_2, float *param_3, double param_4_)
{
  GHIDRA_FRAME(0x60);
  float param_4 = (float)param_4_;
  char cVar1;
  float10 fVar2;
#define local_5c GHIDRA_FARR(float, [3], 0x5c)
#define local_50 GHIDRA_FARR(float, [6], 0x50)
#define local_38 GHIDRA_FARR(ushort, [2], 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  FUN_00b3d9c0(param_1,local_5c);
  fVar2 = FUN_00b3d630((int)param_1);
  if (DAT_0167ecc4 != '\0') {
    FUN_00b4b060(&DAT_015696f0,param_1,param_2,(float *)((int)param_1 + 0x1c),
                 (float *)((int)param_2 + 0x1c),param_4,param_4,param_3);
    return GHIDRA_UNKNOWN_RET;
  }
  local_50[0] = 3.4028235e+38;
  local_50[2] = 3.4028235e+38;
  local_50[3] = -3.4028235e+38;
  local_50[1] = 3.4028235e+38;
  local_50[5] = -3.4028235e+38;
  local_50[4] = -3.4028235e+38;
  FUN_00b3f420(param_2,local_50);
  local_34 = DAT_0167eb8c;
  local_30 = DAT_0167eb90;
  local_38[1] = 0;
  local_2c = DAT_0167eb94;
  local_38[0] = 0;
  local_28 = 0x3f800000;
  FUN_0041cb40(local_24,&DAT_0167ec08);
  FUN_00b3f6c0(param_2,local_38);
  if ((*(char *)((int)param_1 + 0x34) == '\0') || (*(char *)((int)param_2 + 0x34) == '\0')) {
    cVar1 = '\x01';
  }
  else {
    cVar1 = '\0';
  }
  return (undefined4)FUN_00b3fe40(local_5c,(float)fVar2,local_50,local_38,cVar1,param_3);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_5c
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

// FUN_00b4b4a0 @ 0x00b4b4a0 (SporeApp(V2).c:1164803) [frame]
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int * *)GIMG(0x167eb70))
void FUN_00b4b4a0(void)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  uint uVar6;
  undefined2 uVar7;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar3 = DAT_0167eb70 + 0x2e;
  local_8 = 1;
  if ((int)*puVar3 < 2) {
    puVar3 = &local_8;
  }
  uVar6 = *puVar3;
  if (0 < (int)uVar6) {
    do {
      local_8 = FUN_00e31100();
      puVar3 = (uint *)FUN_00b72230(DAT_0167eb70 + 2,&local_8);
      while (puVar3 != (uint *)0x0) {
        if ((puVar3[0xe] != *DAT_0167eb70) ||
           (uVar4 = FUN_00b3fc80(ghidra_p2f((void *)(puVar3))), (char)uVar4 == '\0')) {
          uVar1 = puVar3[1];
          uVar2 = puVar3[2];
          FUN_00b72260(DAT_0167eb70 + 2,*puVar3);
          uVar7 = (undefined2)uVar1;
          uVar5 = (undefined2)uVar2;
          if (uVar1 < uVar2) {
            local_4 = CONCAT22(uVar7,uVar5);
          }
          else {
            local_4 = CONCAT22(uVar5,uVar7);
          }
          FUN_00b4b2b0(DAT_0167eb70 + 9,&local_4);
        }
        puVar3 = (uint *)FUN_00b72230(DAT_0167eb70 + 2,&local_8);
      }
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  return;
}
#undef local_8
#undef local_4
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int *)GIMG(0x167eb70))

// FUN_00b4b590 @ 0x00b4b590 (SporeApp(V2).c:1164854) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_0167eb70
#undef _DAT_0167eccc
#define DAT_0167eb70 (*(int * *)GIMG(0x167eb70))
#define _DAT_0167eccc (*(undefined4 *)GIMG(0x167eccc))
void FUN_00b4b590_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xffffffe8;
  undefined4 stack0xffffffec;
  char cVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int unaff_EBP;
  int unaff_ESI;
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  if ((*(int *)((int)this + 0x20) == 1) &&
     (iVar2 = (**(code **)(*param_1 + 0x20))((void *)(param_1)), iVar2 == 0x3ed8573)) {
    puVar3 = (undefined *)FUN_00b5b800();
    if (puVar3 != &DAT_01654c05) {
      iVar2 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
      uVar4 = ~-(uint)(iVar2 != 0x3ed8573) & (uint)param_1;
      if (-1 < *(int *)(uVar4 + 100)) {
        uVar8 = 3;
        iVar2 = 7;
        if (*(int *)(uVar4 + 0x88) < 3) {
          iVar2 = 6;
          uVar8 = 0;
        }
        FUN_00b47730(uVar4,uVar4,2,iVar2,(int *)0x0,uVar8);
        return;
      }
    }
  }
  else if (param_1 != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
    piVar6 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x116dd1b);
    if (piVar5 != (int *)0x0) {
      if (piVar6 != (int *)0x0) {
        piStack_4 = piVar6;
        (**(code **)(*piVar6 + 0xbc))((void *)(piVar6));
        FUN_00afc470((void *)((int)this + 0x60),(int *)&piStack_4);
        if (piStack_4 != (int *)0x0) {
          (**(code **)(*piStack_4 + 0xc0))((void *)(piStack_4));
        }
      }
      if ((_DAT_0167eccc & 1) == 0) {
        _DAT_0167eccc = _DAT_0167eccc | 1;
        DAT_0167ecc8 = EA_Hash_FNV1_String8((byte *)GIMG(0x14611c0),0x811c9dc5,1);
      }
      uVar4 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
      piStack_4 = (int *)FUN_00b532f0(this,uVar4);
      piVar7 = (int *)FUN_00b41ee0(param_1,piStack_4);
      if ((piVar7 != (int *)0x0) &&
         ((cVar1 = FUN_0064f350(piVar7,0xcf3b981d,1), cVar1 != '\0' ||
          (cVar1 = FUN_0064f350(piVar7,DAT_0167ecc8,0), cVar1 != '\0')))) {
        iVar2 = DAT_0167eb70;
        if (*(int *)(unaff_ESI + 0x20) == 0) {
          FUN_00b56090((int)param_1,piVar5,piVar6,piStack_4);
        }
        else if (((*(int *)(unaff_ESI + 0x20) == 1) && (*(char *)((int)piVar5 + 0x75) != '\0')) &&
                (sym_1_find_082850((void *)(DAT_0167eb70 + 0x58),(undefined4 *)&stack0xffffffec,
                              (uint *)&stack0xffffffe8),
                unaff_EBP == *(int *)(*(int *)(iVar2 + 0x5c) + *(int *)(iVar2 + 0x60) * 4))) {
          FUN_00b47e00(piVar6,piVar5,piStack_4);
        }
        if (piVar6 == (int *)0x0) {
          piStack_4 = piVar5;
          (**(code **)(*piVar5 + 0xbc))((void *)(piVar5));
          FUN_00b45b50((void *)(unaff_ESI + 0x47c),(undefined4 *)&stack0xffffffec,(uint *)&piStack_4
                      );
          if (piStack_4 != (int *)0x0) {
            (**(code **)(*piStack_4 + 0xc0))((void *)(piStack_4));
          }
        }
      }
    }
  }
  return;
}
#undef piStack_4
#undef DAT_0167eb70
#undef _DAT_0167eccc
#define DAT_0167eb70 (*(int *)GIMG(0x167eb70))

// FUN_00b4b7b0 @ 0x00b4b7b0 (SporeApp(V2).c:1164936)
void FUN_00b4b7b0(int param_1)
{
  FUN_00b48e40((void *)(param_1 + 0x60),*(int **)(param_1 + 0x60),*(int **)(param_1 + 100));
  FUN_00b41e20((void *)(param_1 + 0x47c),*(int *)(param_1 + 0x480),*(uint *)(param_1 + 0x484));
  *(undefined4 *)(param_1 + 0x488) = 0;
  return;
}

// FUN_00b4b7f0 @ 0x00b4b7f0 (SporeApp(V2).c:1164947) [frame]
int * FUN_00b4b7f0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar1 = *(int **)this;
  piVar2 = *(int **)((int)this + 4);
  piVar4 = (int *)FUN_00b41ea0((int)piVar1,(int)piVar2,param_1);
  if ((piVar4 == piVar2) || (*param_1 < *piVar4)) {
    iVar3 = *param_1;
    local_8[1] = 0;
    piVar5 = piVar4;
    piVar6 = piVar2;
    if ((piVar4 != piVar2) && (iVar3 < *piVar4)) {
      piVar5 = piVar1;
      piVar6 = piVar4;
    }
    local_8[0] = iVar3;
    piVar4 = (int *)FUN_00b41ea0((int)piVar5,(int)piVar6,local_8);
    if ((piVar4 == piVar2) || (iVar3 < *piVar4)) {
      piVar4 = (int *)FUN_00c797b0(this,piVar4,local_8);
    }
  }
  return piVar4 + 1;
}
#undef local_8

// FUN_00b4b880 @ 0x00b4b880 (SporeApp(V2).c:1164981) [frame]
int * FUN_00b4b880(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar1 = *(int **)this;
  piVar2 = *(int **)((int)this + 4);
  piVar4 = (int *)FUN_00b41ea0((int)piVar1,(int)piVar2,param_1);
  if ((piVar4 == piVar2) || (*param_1 < *piVar4)) {
    iVar3 = *param_1;
    local_8[1] = 0;
    piVar5 = piVar4;
    piVar6 = piVar2;
    if ((piVar4 != piVar2) && (iVar3 < *piVar4)) {
      piVar5 = piVar1;
      piVar6 = piVar4;
    }
    local_8[0] = iVar3;
    piVar4 = (int *)FUN_00b41ea0((int)piVar5,(int)piVar6,local_8);
    if ((piVar4 == piVar2) || (iVar3 < *piVar4)) {
      piVar4 = (int *)FUN_00c72d00(this,piVar4,local_8);
    }
  }
  return piVar4 + 1;
}
#undef local_8

// FUN_00b4b910 @ 0x00b4b910 (SporeApp(V2).c:1165015) [frame]
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int * *)GIMG(0x167eb70))
void FUN_00b4b910(void)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  FUN_00530c80((void *)(DAT_0167eb70 + 0x90),*(undefined4 **)(DAT_0167eb70 + 0x90),
               *(undefined4 **)(DAT_0167eb70 + 0x94));
  local_4 = 0;
  puVar1 = FUN_00564a10((void *)(DAT_0167eb70 + 0x90),&local_4);
  *puVar1 = 0;
  local_4 = 1;
  puVar1 = FUN_00564a10((void *)(DAT_0167eb70 + 0x90),&local_4);
  *puVar1 = *puVar1 | 0xfde;
  local_4 = 2;
  puVar1 = FUN_00564a10((void *)(DAT_0167eb70 + 0x90),&local_4);
  *puVar1 = *puVar1 | 0xfde;
  local_4 = 3;
  puVar1 = FUN_00564a10((void *)(DAT_0167eb70 + 0x90),&local_4);
  *puVar1 = *puVar1 | 0xfde;
  local_4 = 8;
  puVar1 = FUN_00564a10((void *)(DAT_0167eb70 + 0x90),&local_4);
  *puVar1 = *puVar1 | 0xfde;
  local_4 = 7;
  puVar1 = FUN_00564a10((void *)(DAT_0167eb70 + 0x90),&local_4);
  *puVar1 = *puVar1 | 0xfde;
  local_4 = 4;
  puVar1 = FUN_00564a10((void *)(DAT_0167eb70 + 0x90),&local_4);
  *puVar1 = *puVar1 | 0x9ae;
  local_4 = 10;
  puVar1 = FUN_00564a10((void *)(DAT_0167eb70 + 0x90),&local_4);
  *puVar1 = *puVar1 | 0x98e;
  local_4 = 9;
  puVar1 = FUN_00564a10((void *)(DAT_0167eb70 + 0x90),&local_4);
  *puVar1 = *puVar1 | 0x9ae;
  local_4 = 6;
  puVar1 = FUN_00564a10((void *)(DAT_0167eb70 + 0x90),&local_4);
  *puVar1 = *puVar1 | 0x9ee;
  local_4 = 5;
  puVar1 = FUN_00564a10((void *)(DAT_0167eb70 + 0x90),&local_4);
  *puVar1 = *puVar1 | 0xa10;
  local_4 = 0xb;
  puVar1 = FUN_00564a10((void *)(DAT_0167eb70 + 0x90),&local_4);
  *puVar1 = *puVar1 | 0xffe;
  return;
}
#undef local_4
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int *)GIMG(0x167eb70))

// FUN_00b4bae0 @ 0x00b4bae0 (SporeApp(V2).c:1165064) [frame]
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int * *)GIMG(0x167eb70))
uint FUN_00b4bae0(uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
  void *this;
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar3 = DAT_0167eb70;
  if (param_1 < param_2) {
    iVar2 = CONCAT22((short)param_1,(short)param_2);
  }
  else {
    iVar2 = CONCAT22((short)param_2,(short)param_1);
  }
  this = (void *)(DAT_0167eb70 + 0x24);
  piVar1 = *(int **)(DAT_0167eb70 + 0x28);
  local_4 = iVar2;
  piVar4 = (int *)FUN_00b41ea0(*(int *)(DAT_0167eb70 + 0x24),(int)piVar1,&local_4);
  if (((piVar4 == piVar1) || (iVar2 < *piVar4)) || (piVar4 == piVar4 + 2)) {
    piVar4 = piVar1;
  }
  if (piVar4 != *(int **)(iVar3 + 0x28)) {
    puVar5 = (uint *)FUN_00b4b7f0(this,&local_4);
    uVar6 = FUN_00b721d0((void *)(DAT_0167eb70 + 8),*puVar5);
    if (((uVar6 != 0) && (*(uint *)(uVar6 + 4) == param_1)) && (*(uint *)(uVar6 + 8) == param_2)) {
      return uVar6;
    }
    FUN_00b4b2b0((void *)(DAT_0167eb70 + 0x24),&local_4);
  }
  return 0;
}
#undef local_4
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int *)GIMG(0x167eb70))

// FUN_00b4bba0 @ 0x00b4bba0 (SporeApp(V2).c:1165103)
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int * *)GIMG(0x167eb70))
int FUN_00b4bba0(uint param_1, uint param_2)
{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  uVar1 = FUN_00b72160((int *)(DAT_0167eb70 + 8));
  iVar2 = FUN_00b72210((void *)(DAT_0167eb70 + 8),uVar1);
  *(uint *)(iVar2 + 4) = param_1;
  *(uint *)(iVar2 + 8) = param_2;
  *(undefined4 *)(iVar2 + 0x24) = 0;
  if (param_1 < param_2) {
    param_1 = CONCAT22((short)param_1,(short)param_2);
  }
  else {
    param_1 = CONCAT22((short)param_2,(short)param_1);
  }
  puVar3 = (uint *)FUN_00b4b7f0((void *)(DAT_0167eb70 + 0x24),(int *)&param_1);
  *puVar3 = uVar1;
  return iVar2;
}
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int *)GIMG(0x167eb70))

// FUN_00b4bd40 @ 0x00b4bd40 (SporeApp(V2).c:1165181) [code_label, regvars]
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int * *)GIMG(0x167eb70))
uint FUN_00b4bd40(uint *param_1, uint *param_2)
{
  extern uint LAB_00b4bd71();
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  char cVar4;
  bool bVar5;
  uint in_EAX;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  int *piVar6;
  uint *puVar7;
  
  puVar3 = param_2;
  puVar2 = param_1;
  if ((param_1 == (uint *)0x0) || (param_2 == (uint *)0x0)) return in_EAX & 0xffffff00;
  if (param_1[1] == 0) {
    cVar4 = *(char *)(param_1[0x10] + 0x71);
LAB_00b4bd6d: ;
    if (cVar4 != '\0') goto LAB_00b4bd71;
  }
  else {
    if (param_1[1] == 1) {
      cVar4 = *(char *)(param_1[0x10] + 0x71);
      goto LAB_00b4bd6d;
    }
LAB_00b4bd71: ;
    if (param_2[1] == 0) {
      in_EAX = CONCAT31((int3)(param_2[0x10] >> 8),*(undefined1 *)(param_2[0x10] + 0x71));
    }
    else {
      in_EAX = param_2[1] - 1;
      if (in_EAX != 0) return in_EAX & 0xffffff00;
      in_EAX = (uint)*(byte *)(param_2[0x10] + 0x71);
    }
    if ((char)in_EAX != '\0') return in_EAX & 0xffffff00;
  }
  bVar5 = FUN_00b3dd40((int)param_1);
  in_EAX = CONCAT31(extraout_var,bVar5);
  if (!bVar5) {
    bVar5 = FUN_00b3dd40((int)puVar3);
    in_EAX = CONCAT31(extraout_var_00,bVar5);
    if (!bVar5) {
      in_EAX = FUN_00b3d5f0((int)puVar2);
      if ((char)in_EAX != '\0') {
        in_EAX = FUN_00b3d5f0((int)puVar3);
        if ((char)in_EAX != '\0') {
          param_1 = (uint *)sHashContact(*puVar2,*puVar3);
          iVar1 = DAT_0167eb70;
          piVar6 = FUN_00b47570((void *)(DAT_0167eb70 + 0x78),(int *)&param_1);
          if (piVar6 == *(int **)(iVar1 + 0x7c)) {
            puVar7 = FUN_00564a10((void *)(iVar1 + 0x90),puVar2 + 0xe);
            piVar6 = (int *)*puVar7;
            if (((uint)piVar6 & 1 << ((byte)puVar3[0xe] & 0x1f)) != 0) {
              if ((puVar2[1] == 0) && (puVar3[1] == 0)) {
                piVar6 = (int *)puVar2[0x10];
                piVar6[0x68] = 0x7f7fffff;
                *(undefined4 *)(puVar3[0x10] + 0x1a0) = 0x7f7fffff;
              }
              return CONCAT31((int3)((uint)piVar6 >> 8),1);
            }
          }
          return (uint)piVar6 & 0xffffff00;
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int *)GIMG(0x167eb70))

// FUN_00b4be50 @ 0x00b4be50 (SporeApp(V2).c:1165255) [ci_lift, frame, regvars, stackref]
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#define DAT_0167eb8c (*(undefined4 *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(undefined4 *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(undefined4 *)GIMG(0x167eb94))
void FUN_00b4be50_ghidra(uint *param_1, uint *param_2, double param_3_)
{
  GHIDRA_FRAME(0x1a0);
  float param_3 = (float)param_3_;
  undefined4 stack0xfffffe54;
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
#define local_1a0 GHIDRA_FARR(float, [96], 0x1a0)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FARR(undefined4, [4], 0x1c)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  uVar4 = FUN_00b4bd40(param_1,param_2);
  if ((char)uVar4 == '\0') {
    return;
  }
  puVar8 = param_2;
  if (param_2 < param_1) {
    puVar8 = param_1;
    param_1 = param_2;
  }
  puVar7 = puVar8;
  if ((int)puVar8[3] < (int)param_1[3]) {
    puVar7 = param_1;
    param_1 = puVar8;
  }
  local_c = DAT_0167eb8c;
  local_8 = DAT_0167eb90;
  local_20 = 0;
  local_4 = DAT_0167eb94;
  puVar8 = puVar7;
  switch(param_1[3]) {
  case 0: ;
    switch(puVar7[3]) {
    case 0: ;
      goto LAB_00b4c038;
    case 1: ;
      FUN_00b43790(param_1,puVar7,local_1a0);
      break;
    case 2: ;
      FUN_00b4b320(param_1,puVar7,local_1a0,param_3);
      break;
    case 3: ;
      FUN_00b40a20(param_1,puVar7,local_1a0);
      break;
    default: ;
      goto switchD_00b4beda_default;
    }
    break;
  case 1: ;
    uVar4 = puVar7[3];
    if (uVar4 == 1) {
      FUN_00b43990(param_1,puVar7,local_1a0);
    }
    else if (uVar4 == 2) {
      FUN_00b43bc0(param_1,puVar7,local_1a0);
    }
    else {
      if (uVar4 != 3) {
        return;
      }
      FUN_00b43d50(param_1,puVar7,local_1a0);
    }
    break;
  case 2: ;
    if (puVar7[3] == 2) {
      uVar4 = FUN_00b4b060(&DAT_015696f0,param_1,puVar7,(float *)(param_1 + 7),(float *)(puVar7 + 7)
                           ,param_3,param_3,local_1a0);
      if ((char)uVar4 == '\0') {
        return;
      }
    }
    else {
      if (puVar7[3] != 3) {
        return;
      }
      FUN_00b4b320(puVar7,param_1,local_1a0,param_3);
      puVar8 = param_1;
      param_1 = puVar7;
    }
    break;
  case 3: ;
LAB_00b4c038: ;
    FUN_00b3e3e0(param_1,puVar7,local_1a0);
    break;
  default: ;
    goto switchD_00b4beda_default;
  }
  puVar5 = (undefined4 *)&stack0xfffffe54;
  if (0 < local_20) {
    fVar1 = local_8 * local_8;
    fVar3 = local_4 * local_4;
    fVar2 = local_c * local_c;
    iVar6 = local_20;
    do {
      puVar5 = puVar5 + 3;
      FUN_00b4bc20(param_1,puVar8,puVar5,local_1c,SQRT(fVar2 + fVar3 + fVar1),param_3);
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
switchD_00b4beda_default: ;
  return;
}
#undef local_1a0
#undef local_20
#undef local_1c
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#define DAT_0167eb8c (*(float *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(float *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(float *)GIMG(0x167eb94))

// FUN_00b4c0e0 @ 0x00b4c0e0 (SporeApp(V2).c:1165367) [frame]
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int * *)GIMG(0x167eb70))
void FUN_00b4c0e0(double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  uint *puVar1;
  uint *puVar2;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = StarGridCount(*(int *)(DAT_0167eb70 + 4));
  puVar1 = (uint *)FUN_00bbbe20(*(int *)(DAT_0167eb70 + 4),&local_4);
  while (puVar1 != (uint *)0x0) {
    puVar2 = (uint *)FUN_00b721d0((void *)(DAT_0167eb70 + 0x3c),*puVar1);
    puVar1 = (uint *)FUN_00b721d0((void *)(DAT_0167eb70 + 0x3c),puVar1[1]);
    if ((puVar2 != (uint *)0x0) && (puVar1 != (uint *)0x0)) {
      FUN_00b4be50(puVar2,puVar1,param_1);
    }
    puVar1 = (uint *)FUN_00bbbe20(*(int *)(DAT_0167eb70 + 4),&local_4);
  }
  return;
}
#undef local_4
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int *)GIMG(0x167eb70))

// FUN_00b4c170 @ 0x00b4c170 (SporeApp(V2).c:1165389)
#undef DAT_01569ab8
#undef DAT_0167eb88
#define DAT_01569ab8 (*(char *)GIMG(0x1569ab8))
#define DAT_0167eb88 (*(undefined * *)GIMG(0x167eb88))
void FUN_00b4c170(void *this, int param_1)
{
  if (*(int *)((int)this + 0x3c) != param_1) {
    *(undefined1 *)((int)this + 0x24) = 1;
    *(undefined4 *)((int)this + 0x2c) = 1;
    DAT_0167eb88 = 0;
    switch(param_1) {
    default: ;
      *(undefined4 *)((int)this + 0x20) = 2;
      break;
    case 0x1654c01: ;
      *(undefined4 *)((int)this + 0x20) = 0;
      *(undefined1 *)((int)this + 0x25) = 1;
      *(undefined1 *)((int)this + 0x26) = 0;
      *(undefined1 *)((int)this + 0x27) = 1;
      *(undefined1 *)((int)this + 0x28) = 0;
      DAT_01569ab8 = 1;
      *(undefined4 *)((int)this + 0x2c) = 0;
      break;
    case 0x1654c02: ;
      *(undefined4 *)((int)this + 0x20) = 1;
      break;
    case 0x1654c10: ;
      *(undefined4 *)((int)this + 0x20) = 0;
      *(undefined1 *)((int)this + 0x25) = 1;
      *(undefined1 *)((int)this + 0x26) = 1;
      *(undefined1 *)((int)this + 0x27) = 0;
      *(undefined1 *)((int)this + 0x28) = 1;
      DAT_01569ab8 = DAT_015acb40 == '\0';
      *(undefined4 *)((int)this + 0x2c) = 0;
    }
    FUN_00b4b910();
    *(int *)((int)this + 0x3c) = param_1;
    switch(param_1) {
    case 0x1654c00: ;
    case 0x1654c01: ;
    case 0x1654c02: ;
    case 0x1654c04: ;
    case 0x1654c05: ;
    case 0x1654c10: ;
      if (DAT_0167eb75 == '\0') {
        DAT_0167eb75 = '\x01';
      }
    }
  }
  return;
}
#undef DAT_01569ab8
#undef DAT_0167eb88
#define DAT_01569ab8 (*(undefined1 *)GIMG(0x1569ab8))
#define DAT_0167eb88 (*(undefined4 *)GIMG(0x167eb88))

// FUN_00b4c270 @ 0x00b4c270 (SporeApp(V2).c:1165440) [code_label, frame, vcall_this]
#undef DAT_0167eb70
#undef DAT_0167eb74
#undef DAT_0167ecd0
#define DAT_0167eb70 (*(int * *)GIMG(0x167eb70))
#define DAT_0167eb74 (*(undefined1 *)GIMG(0x167eb74))
#define DAT_0167ecd0 (*(undefined4 * *)GIMG(0x167ecd0))
void FUN_00b4c270(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00b4c4ce();
  extern uint LAB_00b4c55d();
  undefined4 *puVar1;
  uint uVar2;
  float fVar3;
  char cVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  void *this_00;
  undefined4 *puVar8;
  bool bVar9;
  float10 fVar10;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  local_c = param_1;
  fVar3 = (float)(int)param_1;
  if ((int)param_1 < 0) {
    fVar3 = fVar3 + 4.2949673e+09;
  }
  fVar3 = fVar3 * 0.001;
  iVar5 = FUN_01021260();
  if (iVar5 != 0) {
    iVar5 = FUN_01021260();
    fVar10 = FUN_00c70a20(iVar5);
    local_c = (int *)ghidra_f2p((float)fVar10);
    piVar6 = FUN_01049a10();
    fVar10 = FUN_01049c40(piVar6);
    DAT_0167eb74 = 1;
    if (fVar10 <= (float10)ghidra_p2f((void *)(local_c))) {
      DAT_0167eb74 = 0;
    }
  }
  if ((*(int *)((int)this + 0x20) == 0) && (DAT_0167ecd0 != 0)) {
    FUN_00b54b80();
  }
  if (*(char *)((int)this + 0x24) != '\0') {
    FUN_00db90c0(fVar3);
    if (*(int *)((int)this + 0x20) == 0) {
      if (DAT_0167ecd0 != 0) {
        FUN_00b57c40(this,(int)param_1);
      }
    }
    else if (*(int *)((int)this + 0x20) == 1) {
      *DAT_0167eb70 = *DAT_0167eb70 + 1;
      puVar1 = *(undefined4 **)((int)this + 100);
      for (puVar8 = *(undefined4 **)((int)this + 0x60); puVar8 != puVar1; puVar8 = puVar8 + 1) {
        piVar6 = (int *)*puVar8;
        if (((piVar6 != (int *)0x0) && (*(char *)((int)piVar6 + 0x75) != '\0')) &&
           (iVar5 = *(int *)(DAT_0167eb70[0x17] + DAT_0167eb70[0x18] * 4), local_c = piVar6,
           piVar7 = (int *)sym_1_find_082850(DAT_0167eb70 + 0x16,local_8,(uint *)&local_c),
           *piVar7 == iVar5)) {
          FUN_00b4a720(piVar6,(int)param_1,*(char *)((int)this + 0x30));
        }
      }
      piVar6 = *(int **)((int)this + 0x480);
      puVar8 = (undefined4 *)*piVar6;
      if (puVar8 == (undefined4 *)0x0) {
        piVar6 = piVar6 + 1;
        iVar5 = *piVar6;
        while (iVar5 == 0) {
          piVar6 = piVar6 + 1;
          iVar5 = *piVar6;
        }
        puVar8 = (undefined4 *)*piVar6;
      }
      puVar1 = *(undefined4 **)(*(int *)((int)this + 0x480) + *(int *)((int)this + 0x484) * 4);
      while (puVar8 != puVar1) {
        piVar7 = (int *)*puVar8;
        uVar2 = piVar7[0x14];
        if (((uVar2 & 1) != 0) && (((uVar2 & 0x10) == 0 || ((uVar2 & 0x20) != 0)))) {
          FUN_00b47ee0(piVar7);
          piVar7[0x14] = piVar7[0x14] & 0xfffffffe;
        }
        puVar8 = (undefined4 *)puVar8[1];
        while (puVar8 == (undefined4 *)0x0) {
          piVar7 = piVar6 + 1;
          piVar6 = piVar6 + 1;
          puVar8 = (undefined4 *)*piVar7;
        }
      }
      puVar1 = *(undefined4 **)((int)this + 100);
      for (puVar8 = *(undefined4 **)((int)this + 0x60); puVar8 != puVar1; puVar8 = puVar8 + 1) {
        uVar2 = ((int *)*puVar8)[0x14];
        if (((uVar2 & 1) != 0) && (((uVar2 & 0x10) == 0 || ((uVar2 & 0x20) != 0)))) {
          FUN_00b47ee0((int *)*puVar8);
        }
      }
      local_c = (int *)FUN_00e31100();
      this_00 = (void *)FUN_00b72230(DAT_0167eb70 + 0xf,(uint *)&local_c);
      while (this_00 != (void *)0x0) {
        iVar5 = *(int *)((int)this_00 + 4);
        if ((iVar5 == 0) || (iVar5 == 1)) {
          if ((*(char *)(*(int *)((int)this_00 + 0x40) + 0x75) != '\0') &&
             ((*(char *)(*(int *)((int)this_00 + 0x40) + 0x70) != '\0' ||
              (*(char *)((int)this_00 + 0x35) != '\0')))) goto LAB_00b4c4ce;
        }
        else if (iVar5 == 2) {
LAB_00b4c4ce: ;
          if (iVar5 == 0) {
            if ((*(int **)((int)this_00 + 0x40) == (int *)0x0) ||
               (iVar5 = (**(code **)(**(int **)((int)this_00 + 0x40) + 0xb8))((void *)(*(int *)((int)this_00 + 0x40)), 0xce9f6639),
               iVar5 == 0)) {
              cVar4 = (**(code **)(**(int **)((int)this_00 + 0x40) + 0x48))((void *)(*(int *)((int)this_00 + 0x40)));
              bVar9 = cVar4 == '\0';
            }
            else if ((*(char *)(iVar5 + 0xf90) == '\0') || (iVar5 = FUN_00c0c2f0(iVar5), iVar5 == 0)
                    ) {
              bVar9 = true;
            }
            else {
              bVar9 = false;
            }
            FUN_00b4a720(*(int **)((int)this_00 + 0x40),(int)param_1,*(char *)((int)this + 0x30));
            FUN_00b3dbb0((int)this_00);
            if (bVar9) goto LAB_00b4c55d;
          }
          else {
            FUN_00b3dbb0((int)this_00);
          }
          FUN_00b45ca0(this_00,fVar3);
        }
LAB_00b4c55d: ;
        this_00 = (void *)FUN_00b72230(DAT_0167eb70 + 0xf,(uint *)&local_c);
      }
      FUN_00b4c0e0(fVar3);
      FUN_00b4b4a0();
      FUN_00b46d10(fVar3);
      FUN_00b48ea0(fVar3);
    }
    else {
      puVar1 = *(undefined4 **)((int)this + 100);
      for (puVar8 = *(undefined4 **)((int)this + 0x60); puVar8 != puVar1; puVar8 = puVar8 + 1) {
        piVar6 = (int *)*puVar8;
        if ((piVar6 != (int *)0x0) && (*(char *)((int)piVar6 + 0x75) != '\0')) {
          FUN_00b4a720(piVar6,(int)param_1,*(char *)((int)this + 0x30));
        }
      }
    }
    iVar5 = FUN_01021080();
    if (iVar5 == 0) {
      FUN_00b48920((int)this);
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef DAT_0167eb70
#undef DAT_0167eb74
#undef DAT_0167ecd0
#define DAT_0167eb70 (*(int *)GIMG(0x167eb70))
#define DAT_0167eb74 (*(char *)GIMG(0x167eb74))
#define DAT_0167ecd0 (*(undefined * *)GIMG(0x167ecd0))

// FUN_00b4c600 @ 0x00b4c600 (SporeApp(V2).c:1165591) [frame]
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int * *)GIMG(0x167eb70))
void FUN_00b4c600(void *this, int *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  void *this_00;
  int iVar1;
  int *piVar2;
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  iVar1 = DAT_0167eb70;
  if (*(int *)((int)this + 0x20) == 0) {
    FUN_00b57bf0(param_1,param_2,param_3);
    return;
  }
  if (*(int *)((int)this + 0x20) == 1) {
    this_00 = (void *)(DAT_0167eb70 + 0x58);
    sym_1_find_082850(this_00,local_10,(uint *)&param_1);
    sym_1_find_082850(this_00,local_8,(uint *)&param_2);
    if ((local_10[0] != *(int *)(*(int *)(iVar1 + 0x5c) + *(int *)(iVar1 + 0x60) * 4)) &&
       (local_8[0] != *(int *)(*(int *)(iVar1 + 0x5c) + *(int *)(iVar1 + 0x60) * 4))) {
      param_2 = (int *)sHashContact(**(uint **)(local_10[0] + 4),**(uint **)(local_8[0] + 4));
      piVar2 = FUN_00b4b880((void *)(iVar1 + 0x78),(int *)&param_2);
      *piVar2 = param_3;
    }
  }
  return;
}
#undef local_10
#undef local_8
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int *)GIMG(0x167eb70))

// FUN_00b4c6d0 @ 0x00b4c6d0 (SporeApp(V2).c:1165621) [vcall_this]
undefined4 * FUN_00b4c6d0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x2c,"Simulator",0);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_1;
    puVar1 = (undefined4 *)param_1[1];
    puVar2[1] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
    FUN_00b41c80(puVar2 + 2,param_1 + 2);
  }
  puVar2[10] = 0;
  return puVar2;
}

// FUN_00b4c730 @ 0x00b4c730 (SporeApp(V2).c:1165643) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_00b4c730_ghidra(float *param_1)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  float *pfVar4;
  
  if ((int *)ghidra_f2p(param_1[0x20]) == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*(int *)ghidra_f2p(param_1[0x20]) + 0xb8))(0xce9f6639);
  }
  pvVar2 = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  pfVar4 = (float *)(**(code **)(*(int *)(iVar1 + 0xc0) + 0x2c))((void *)(iVar1 + 0xc0));
  pvVar2 = (void *)FUN_00ac9310((int *)(pcVar3 + 4),pfVar4);
  if (pvVar2 != (void *)0x0) {
    FUN_00c01350(pvVar2,param_1);
  }
  return;
}

// FUN_00b4c7c0 @ 0x00b4c7c0 (SporeApp(V2).c:1165669) [ci_lift, code_label, vcall_this, vcall_unknown_this]
void FUN_00b4c7c0_ghidra(float *param_1)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  float *pfVar4;
  
  if ((int *)ghidra_f2p(param_1[0x20]) == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*(int *)ghidra_f2p(param_1[0x20]) + 0xb8))(0xce9f6639);
  }
  pvVar2 = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  pfVar4 = (float *)(**(code **)(*(int *)(iVar1 + 0xc0) + 0x2c))((void *)(iVar1 + 0xc0));
  pvVar2 = (void *)FUN_00ac9310((int *)(pcVar3 + 4),pfVar4);
  if (pvVar2 != (void *)0x0) {
    FUN_00c015e0(pvVar2,param_1);
  }
  return;
}

// FUN_00b4c850 @ 0x00b4c850 (SporeApp(V2).c:1165697) [ci_lift, code_label, regvars, vcall_this]
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#undef _DAT_01569698
#define DAT_0167eb8c (*(undefined4 *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(undefined4 *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(undefined4 *)GIMG(0x167eb94))
#define _DAT_01569698 (*(undefined4 *)GIMG(0x1569698))
void FUN_00b4c850_ghidra(int param_1)
{
  extern uint LAB_00ad48b0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int iVar1;
  int iVar2;
  float *pfVar3;
  void *this;
  char *pcVar4;
  int iVar5;
  float10 fVar6;
  float *unaff_retaddr;
  float fVar7;
  int iVar8;
  
  if (((*(int **)(param_1 + 0x80) != (int *)0x0) &&
      (iVar2 = (**(code **)(**(int **)(param_1 + 0x80) + 0xb8))((void *)(*(int *)(param_1 + 0x80)), 0xb033b403), iVar2 != 0)) &&
     ((pfVar3 = (float *)FUN_00d20610(*(int *)(param_1 + 0x80)), *pfVar3 != DAT_0167eb8c ||
      ((pfVar3[1] != DAT_0167eb90 || (pfVar3[2] != DAT_0167eb94)))))) {
    this = (void *)FUN_00b3d300();
    pcVar4 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,0x18ebadc);
    iVar5 = *(int *)(pcVar4 + 8) - *(int *)(pcVar4 + 4) >> 2;
    iVar8 = 0;
    if (0 < iVar5) {
      do {
        iVar1 = *(int *)(*(int *)(pcVar4 + 4) + iVar8 * 4);
        if ((((iVar1 != 0) && (iVar1 != iVar2)) && (*(char *)(iVar1 + 0xa4) != '\0')) &&
           ((*(char *)(iVar1 + 0xa9) != '\0' && ((*(byte *)(iVar1 + 0x84) & 0x10) == 0)))) {
          pfVar3 = (float *)(**(code **)(*(int *)(iVar1 + 0x34) + 0x2c))((void *)(iVar1 + 0x34));
          fVar6 = (float10)(**(code **)(*(int *)(iVar1 + 0x34) + 0x34))((void *)(iVar1 + 0x34));
          fVar7 = (float)(fVar6 * (float10)_DAT_01569698);
          fVar6 = (float10)(**(code **)(*(int *)(iVar2 + 0x34) + 0x34))((void *)(iVar2 + 0x34));
          FUN_00b48f20(unaff_retaddr,(float)(fVar6 * (float10)_DAT_01569698),pfVar3,fVar7);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar5);
    }
  }
  return;
}
#undef DAT_0167eb8c
#undef DAT_0167eb90
#undef DAT_0167eb94
#undef _DAT_01569698
#define DAT_0167eb8c (*(float *)GIMG(0x167eb8c))
#define DAT_0167eb90 (*(float *)GIMG(0x167eb90))
#define DAT_0167eb94 (*(float *)GIMG(0x167eb94))

// FUN_00b4c9a0 @ 0x00b4c9a0 (SporeApp(V2).c:1165739) [frame]
void FUN_00b4c9a0(void *this, undefined4 *param_1, uint *param_2)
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
      puVar5 = FUN_00b4c6d0(param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        FUN_00b3f100(this,local_4);
      }
      iVar1 = uVar6 * 4;
      puVar5[10] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if (uVar2 == *puVar3) break;
    puVar3 = (uint *)puVar3[10];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar5;
  return;
}
#undef local_8
#undef local_4

// FUN_00b4ca60 @ 0x00b4ca60 (SporeApp(V2).c:1165785) [vcall_this]
void FUN_00b4ca60(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x28);
        FUN_00961d60(*(int *)(iVar2 + 0xc),*(uint *)(iVar2 + 0x10));
        *(undefined4 *)(iVar2 + 0x14) = 0;
        if (1 < *(uint *)(iVar2 + 0x10)) {
          FUN_00f47380(*(int *)(iVar2 + 0xc));
        }
        if (*(int **)(iVar2 + 4) != (int *)0x0) {
          (**(code **)(**(int **)(iVar2 + 4) + 4))((void *)(*(int *)(iVar2 + 4)));
        }
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00b4caf0 @ 0x00b4caf0 (SporeApp(V2).c:1165818) [frame, reloc_const, vcall_this]
int FUN_00b4caf0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x58);
#define local_58 GHIDRA_FARR(int, [3], 0x58)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FARR(undefined1, [4], 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
  
  FUN_00b41b30(this,local_58,param_1);
  if (local_58[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_58[0] + 4;
  }
  local_28 = *param_1;
  local_38 = 0x3f800000;
  local_4c = 0;
  local_34 = 0x40000000;
  local_40 = 1;
  local_44 = &DAT_0154df28;
  local_3c = 0;
  local_30 = 0;
  local_24 = (int *)0x0;
  FUN_00b41c80(local_20,&local_48);
  FUN_00b4c9a0(this,local_58,&local_28);
  FUN_00961d60(local_1c,local_18);
  if (1 < local_18) {
    FUN_00f47380(local_1c);
  }
  if (local_24 != (int *)0x0) {
    (**(code **)(*local_24 + 4))((void *)(local_24));
  }
  FUN_00961d60(((int)GIMG(0x154df28)),1);
  return local_58[0] + 4;
}
#undef local_58
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18

// FUN_00b4cbf0 @ 0x00b4cbf0 (SporeApp(V2).c:1165864) [ci_lift, regvars, ret_tailcall, stackref, unknown_ret, vcall_this]
#undef DAT_0164dc58
#define DAT_0164dc58 (*(undefined4 * *)GIMG(0x164dc58))
undefined4 FUN_00b4cbf0_ghidra(void *this, int *param_1, int param_2)
{
  undefined4 stack0x00000000;
  short sVar1;
  char cVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  
  piVar5 = param_1;
  if ((param_1 == (int *)0x0) ||
     (cVar2 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0x100e7b1c,&param_1), cVar2 == '\0')) {
    piVar3 = (int *)0x0;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 10) || (piVar3 = DAT_0164dc58, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        piVar3 = *(int **)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        piVar3 = *(int **)*param_1;
      }
    }
  }
  if (piVar3 != (int *)0x0) {
    param_1 = piVar3;
    pvVar4 = (void *)FUN_00b4caf0((void *)((int)this + 0x14c8),(uint *)&param_1);
    if (param_2 == 1) {
      FUN_004535d0(pvVar4,piVar5);
    }
    else if ((param_2 == 3) && (cVar2 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), 0x2e8a5149), cVar2 != '\0')) {
      FUN_004e1c30(piVar5,0x2e8a5149,0);
      pvVar4 = (void *)FUN_00b6ff20((void *)((int)pvVar4 + 4),(uint *)&stack0x00000000);
      return (undefined4)FUN_004535d0(pvVar4,piVar5);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0164dc58
#define DAT_0164dc58 (*(undefined4 *)GIMG(0x164dc58))

// FUN_00b4ccc0 @ 0x00b4ccc0 (SporeApp(V2).c:1165907)
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int * *)GIMG(0x167eb70))
void FUN_00b4ccc0(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_01461228;
  param_1[1] = &PTR_LAB_014611d8;
  param_1[2] = &PTR_LAB_014611d4;
  FUN_00b4d8c0();
  if (DAT_0167eb70 != 0) {
    FUN_00b720e0((int *)(DAT_0167eb70 + 0x3c));
    FUN_00b720e0((int *)(DAT_0167eb70 + 8));
    thunk_FUN_00bbad50(*(int *)(DAT_0167eb70 + 4));
    iVar2 = DAT_0167eb70;
    if (DAT_0167eb70 != 0) {
      FUN_00b45170(DAT_0167eb70);
      FUN_00f47380(iVar2);
    }
    DAT_0167eb70 = 0;
  }
  FUN_00b4ca60(param_1[0x533],param_1[0x534]);
  param_1[0x535] = 0;
  if (1 < (uint)param_1[0x534]) {
    FUN_00f47380(param_1[0x533]);
  }
  FUN_00b41e20(param_1 + 0x11f,param_1[0x120],param_1[0x121]);
  puVar1 = (undefined4 *)param_1[0x120];
  param_1[0x122] = 0;
  if ((1 < (uint)param_1[0x121]) && (puVar1 != (undefined4 *)param_1[299])) {
    if ((puVar1 < (undefined4 *)param_1[0x128]) || ((undefined4 *)param_1[0x129] <= puVar1)) {
      FUN_00f47380((int)puVar1);
    }
    else {
      *puVar1 = param_1[0x126];
      param_1[0x126] = puVar1;
    }
  }
  FUN_00ad92d0(param_1 + 0x18);
  FUN_007611f0(param_1[0x11],param_1[0x12]);
  param_1[0x13] = 0;
  if (1 < (uint)param_1[0x12]) {
    FUN_00f47380(param_1[0x11]);
  }
  FUN_00b5b9a0(param_1 + 1);
  *param_1 = &PTR_FUN_013eb394;
  return;
}
#undef DAT_0167eb70
#define DAT_0167eb70 (*(int *)GIMG(0x167eb70))

// SP_cGonzagoPhysics_HandleMessage @ 0x00b4ce30 (SporeApp(V2).c:1165958) [ci_lift, vcall_this]
#undef DAT_015d9c68
#define DAT_015d9c68 (*(undefined4 * *)GIMG(0x15d9c68))
void FUN_00b4ce30_ghidra(void *this, int *param_1)
{
  short sVar1;
  int *piVar2;
  char cVar3;
  uint *puVar4;
  uint uVar5;
  
  piVar2 = param_1;
  if ((param_1 == (int *)0x0) ||
     (cVar3 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0xa55a5cee,&param_1), cVar3 == '\0')) {
    uVar5 = 1;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 9) || (sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        puVar4 = (uint *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        puVar4 = (uint *)*param_1;
      }
    }
    else {
      puVar4 = &DAT_015d9c68;
    }
    uVar5 = *puVar4;
    if (3 < uVar5) {
      return;
    }
  }
  switch(uVar5) {
  case 0: ;
    FUN_00b41390(this,piVar2);
    return;
  default: ;
    FUN_00b4cbf0(this,piVar2,1);
    return;
  case 2: ;
    FUN_00b4fd80(piVar2);
    return;
  case 3: ;
    FUN_00b4cbf0(this,piVar2,3);
    return;
  }
}
#undef DAT_015d9c68
#define DAT_015d9c68 (*(undefined4 *)GIMG(0x15d9c68))

// FUN_00b4d120 @ 0x00b4d120 (SporeApp(V2).c:1166008)
undefined4 * FUN_00b4d120(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b4ccc0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b4d140 @ 0x00b4d140 (SporeApp(V2).c:1166020) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00b4d140_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffd8;
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  void *unaff_EBX;
  int *unaff_EBP;
  undefined4 *puVar5;
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  if (param_1[0x535] == 0) {
    piVar3 = (int *)PropertyManager();
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    piVar4 = (int *)PropertyManager();
    (**(code **)(*piVar4 + 0x48))((void *)(piVar4), 0x2a8cb47,&local_14);
    for (puVar5 = param_1; puVar5 != puStack_18; puVar5 = puVar5 + 1) {
      uVar1 = *puVar5;
      if (unaff_EBP != (int *)0x0) {
        (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
      }
      unaff_EBP = (int *)0x0;
      cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uVar1,0x2a8cb47,&stack0xffffffd8);
      if (cVar2 != '\0') {
        SP_cGonzagoPhysics_HandleMessage(unaff_EBX,(int *)0x0);
      }
    }
    if ((param_1 != (undefined4 *)0x0) && (param_1[-1] != 0)) {
      FUN_00f47380((int)param_1);
    }
    if (unaff_EBP != (int *)0x0) {
      (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
    }
  }
  return;
}
#undef puStack_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00b4d220 @ 0x00b4d220 (SporeApp(V2).c:1166065) [ci_lift]
#undef DAT_0167eb70
#undef DAT_0167eb88
#define DAT_0167eb70 (*(int * *)GIMG(0x167eb70))
#define DAT_0167eb88 (*(undefined * *)GIMG(0x167eb88))
undefined4 * FUN_00b4d220_ghidra(undefined4 *param_1)
{
  int iVar1;
  uint *puVar2;
  
  *param_1 = &PTR_FUN_013eb384;
  FUN_00b5b960(param_1 + 1);
  param_1[0xd] = 0x40a00000;
  param_1[0xe] = 0x41a00000;
  param_1[1] = &PTR_LAB_014611d8;
  *param_1 = &PTR_FUN_01461228;
  param_1[2] = &PTR_LAB_014611d4;
  param_1[8] = 2;
  *(undefined1 *)(param_1 + 9) = 1;
  *(undefined1 *)((int)param_1 + 0x25) = 1;
  *(undefined1 *)((int)param_1 + 0x27) = 1;
  *(undefined1 *)(param_1 + 0xc) = 1;
  *(undefined1 *)((int)param_1 + 0x32) = 1;
  param_1[0xf] = 0xffffffff;
  *(undefined1 *)((int)param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  param_1[0x14] = 0x3f800000;
  param_1[0x15] = 0x40000000;
  param_1[0x11] = &DAT_0154df28;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x12] = 1;
  param_1[0x18] = param_1 + 0x1e;
  param_1[0x19] = param_1 + 0x1e;
  param_1[0x1a] = param_1 + 0x11e;
  param_1[0x1d] = 0;
  param_1[0x11e] = 0;
  FUN_00b4b1d0(param_1 + 0x11f);
  param_1[0x536] = 0x3f800000;
  param_1[0x537] = 0x40000000;
  param_1[0x534] = 1;
  param_1[0x533] = &DAT_0154df28;
  param_1[0x535] = 0;
  param_1[0x538] = 0;
  DAT_0167eb88 = 0;
  FUN_00b5a410();
  FUN_00b4d930((int)param_1);
  iVar1 = DoAllocateBuckets_e68c90(0xbc,"Simulator/cPhysics",0);
  if (iVar1 == 0) {
    DAT_0167eb70 = (undefined4 *)0x0;
  }
  else {
    DAT_0167eb70 = (undefined4 *)FUN_00b46ff0(iVar1);
  }
  *DAT_0167eb70 = 0;
  puVar2 = thunk_FUN_00bbb500(0x1000,0x1000);
  DAT_0167eb70[1] = puVar2;
  FUN_00b72080(DAT_0167eb70 + 2,0x3c,0x800);
  FUN_00b72080(DAT_0167eb70 + 0xf,0x138,0x1000);
  FUN_00b4d140(param_1);
  FUN_00b41020();
  return param_1;
}
#undef DAT_0167eb70
#undef DAT_0167eb88
#define DAT_0167eb70 (*(int *)GIMG(0x167eb70))
#define DAT_0167eb88 (*(undefined4 *)GIMG(0x167eb88))

// FUN_00b4d3f0 @ 0x00b4d3f0 (SporeApp(V2).c:1166128)
void FUN_00b4d3f0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  return;
}

// FUN_00b4d470 @ 0x00b4d470 (SporeApp(V2).c:1166154)
void FUN_00b4d470(int param_1, undefined4 *param_2)
{
  *(undefined4 *)(param_1 + 4) = param_2[0x1c];
  *(undefined4 *)(param_1 + 8) = param_2[4];
  *(undefined4 *)(param_1 + 0xc) = param_2[5];
  *(undefined4 *)(param_1 + 0x10) = param_2[6];
  *(undefined4 *)(param_1 + 0x14) = *param_2;
  *(undefined4 *)(param_1 + 0x18) = param_2[1];
  *(undefined4 *)(param_1 + 0x1c) = param_2[2];
  *(undefined4 *)(param_1 + 0x20) = param_2[0x20];
  *(undefined4 *)(param_1 + 0x24) = param_2[0x21];
  *(undefined4 *)(param_1 + 0x28) = param_2[0x22];
  *(undefined4 *)(param_1 + 0x2c) = param_2[0x24];
  *(undefined4 *)(param_1 + 0x30) = param_2[0x25];
  *(undefined4 *)(param_1 + 0x34) = param_2[0x26];
  *(undefined4 *)(param_1 + 0x38) = param_2[8];
  *(undefined4 *)(param_1 + 0x3c) = param_2[9];
  *(undefined4 *)(param_1 + 0x40) = param_2[10];
  *(undefined4 *)(param_1 + 0x44) = param_2[0xc];
  *(undefined4 *)(param_1 + 0x48) = param_2[0xd];
  *(undefined4 *)(param_1 + 0x4c) = param_2[0xe];
  *(undefined4 *)(param_1 + 0x50) = param_2[0x10];
  *(undefined4 *)(param_1 + 0x54) = param_2[0x11];
  *(undefined4 *)(param_1 + 0x58) = param_2[0x12];
  *(undefined4 *)(param_1 + 0x5c) = param_2[0x14];
  *(undefined4 *)(param_1 + 0x60) = param_2[0x15];
  *(undefined4 *)(param_1 + 100) = param_2[0x16];
  *(undefined4 *)(param_1 + 0x70) = param_2[0x18];
  *(undefined4 *)(param_1 + 0x74) = param_2[0x19];
  *(undefined1 *)(param_1 + 0x78) = *(undefined1 *)(param_2 + 0x1b);
  *(undefined1 *)(param_1 + 0x79) = *(undefined1 *)((int)param_2 + 0x6d);
  return;
}

// FUN_00b4d540 @ 0x00b4d540 (SporeApp(V2).c:1166191)
void FUN_00b4d540(undefined4 *param_1)
{
  param_1[4] = 0x3f800000;
  param_1[5] = 2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  return;
}

// FUN_00b4d670 @ 0x00b4d670 (SporeApp(V2).c:1166261)
float10 FUN_00b4d670(float *param_1, double param_2_, float *param_3, double param_4_, float *param_5)
{
  float param_2 = (float)param_2_;
  float param_4 = (float)param_4_;
  float fVar1;
  
  fVar1 = -(param_2 + 1.0);
  fVar1 = param_1[2] * param_3[2] * fVar1 + param_1[1] * param_3[1] * fVar1 +
          *param_1 * *param_3 * fVar1;
  *param_5 = *param_1 * fVar1;
  param_5[1] = param_1[1] * fVar1;
  param_5[2] = param_1[2] * fVar1;
  param_5[3] = param_1[3] * fVar1;
  return (float10)fVar1 * (float10)param_4;
}

// FUN_00b4d720 @ 0x00b4d720 (SporeApp(V2).c:1166279) [vcall_this]
void FUN_00b4d720(void)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)FUN_0067dcd0();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x48))((void *)(piVar1), 0x448ae7e2,0xffffffff);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1));
    if (iVar2 == 0x532db75) {
      piVar3 = (int *)FUN_0067dcd0();
      (**(code **)(*piVar3 + 0x44))((void *)(piVar3), 0,piVar1,0);
    }
  }
  return;
}

// FUN_00b4d770 @ 0x00b4d770 (SporeApp(V2).c:1166300) [ci_lift, unknown_ret]
undefined4 FUN_00b4d770_ghidra(int param_1)
{
  int iVar1;
  
  do {
    iVar1 = *(int *)(param_1 + 0x18);
    if (iVar1 == 0) {
      iVar1 = *(int *)(param_1 + 0xc);
    }
    if (*(short *)(iVar1 + 4) != 0) {
      *(short *)(iVar1 + 6) = *(short *)(iVar1 + 6) + 1;
    }
    param_1 = *(int *)(param_1 + 0x70);
  } while (param_1 != 0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b4d7a0 @ 0x00b4d7a0 (SporeApp(V2).c:1166320) [ci_lift]
void FUN_00b4d7a0_ghidra(void *param_1, int param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  float10 fVar1;
  
  FUN_010825a0(param_1,2,param_2,0);
  fVar1 = (float10)ghidra_CIpow();
  FUN_010825a0(param_1,3,(int)(float)fVar1,0);
  FUN_010825a0(param_1,8,(uint)(param_3 != '\0'),0);
  return;
}

// FUN_00b4d820 @ 0x00b4d820 (SporeApp(V2).c:1166334)
undefined4 * FUN_00b4d820(void *this, int param_1, undefined4 *param_2, undefined4 param_3)
{
  FUN_0108c750(this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR_FUN_01461328;
  *(undefined1 *)((int)this + 0x130) = 0;
  return this;
}

// FUN_00b4d880 @ 0x00b4d880 (SporeApp(V2).c:1166345) [ci_lift, global_type_by_use, regvars, vcall_this]
undefined4 * FUN_00b4d880_ghidra(void)
{
  void *this;
  undefined4 *this_00;
  undefined4 *unaff_ESI;
  
  this = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0xd0,0x2a);
  *(undefined2 *)((int)this + 4) = 0xd0;
  this_00 = FUN_010878b0(this,unaff_ESI);
  FUN_01088c20(this_00,&PTR_PTR_01569cdc);
  return this_00;
}

// FUN_00b4d8c0 @ 0x00b4d8c0 (SporeApp(V2).c:1166361)
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined4 * *)GIMG(0x167ecd0))
void FUN_00b4d8c0(void)
{
  if (DAT_0167ecd0 != 0) {
    DAT_0167ecd0 = 0;
  }
  return;
}
#undef DAT_0167ecd0
#define DAT_0167ecd0 (*(undefined * *)GIMG(0x167ecd0))

// FUN_00b4d8e0 @ 0x00b4d8e0 (SporeApp(V2).c:1166372) [ci_lift, vcall_this]
void FUN_00b4d8e0_ghidra(int *param_1)
{
  int iVar1;
  
  if ((*(byte *)(param_1 + 0x14) & 0x80) == 0) {
    iVar1 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x116dd1b);
    iVar1 = (-(uint)(iVar1 != 0) & 0xfffffffe) + 4;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x116dd1b);
    iVar1 = (-(uint)(iVar1 != 0) & 0xfffffffe) + 5;
  }
  if (param_1[2] != 0) {
    param_1[0xe] = iVar1;
    FUN_01084fa0((void *)param_1[2],(int)param_1,0,1);
  }
  return;
}

// FUN_00b4d930 @ 0x00b4d930 (SporeApp(V2).c:1166394)
#undef DAT_0167ecd8
#define DAT_0167ecd8 (*(undefined1 *)GIMG(0x167ecd8))
void FUN_00b4d930(int param_1)
{
  undefined4 uVar1;
  
  if (DAT_0167ecd8 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = 0x3d088889;
  }
  *(undefined4 *)(param_1 + 0x14e8) = uVar1;
  *(undefined4 *)(param_1 + 0x14ec) = 0x3f800000;
  return;
}
#undef DAT_0167ecd8
#define DAT_0167ecd8 (*(char *)GIMG(0x167ecd8))

// FUN_00b4d960 @ 0x00b4d960 (SporeApp(V2).c:1166412) [vcall_this]
undefined4 FUN_00b4d960(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0xd0036e08);
    return uVar1;
  }
  return 0;
}

// FUN_00b4d980 @ 0x00b4d980 (SporeApp(V2).c:1166426)
undefined4 * FUN_00b4d980(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  FUN_00b4d3f0((void *)((int)this + 0x30),param_1 + 0xc);
  *(undefined4 *)((int)this + 0x80) = param_1[0x20];
  return this;
}

// FUN_00b4d9f0 @ 0x00b4d9f0 (SporeApp(V2).c:1166446)
void FUN_00b4d9f0(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x90);
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00b4da40 @ 0x00b4da40 (SporeApp(V2).c:1166471)
undefined4 FUN_00b4da40(float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar7 = param_1[0x11] - param_1[0x15];
  fVar8 = param_1[0x12] - param_1[0x16];
  fVar4 = param_1[0x10] - param_1[0x14];
  fVar2 = fVar8 * fVar8 + fVar7 * fVar7 + fVar4 * fVar4;
  fVar1 = 0.0;
  if (fVar2 != 0.0) {
    fVar1 = 1.0 / SQRT(fVar2);
  }
  fVar9 = param_1[8] - param_1[0xc];
  fVar2 = (param_1[0x13] - param_1[0x17]) * fVar1;
  fVar4 = fVar1 * fVar4;
  fVar5 = param_1[10] - param_1[0xe];
  fVar3 = param_1[9] - param_1[0xd];
  fVar7 = fVar7 * fVar1;
  fVar8 = fVar8 * fVar1;
  param_1[0x28] = SQRT(fVar9 * fVar9 + fVar3 * fVar3 + fVar5 * fVar5);
  fVar1 = -(param_1[0x1a] + 1.0);
  fVar6 = 1.0 / param_1[0x19] + 1.0 / param_1[0x18];
  fVar1 = (fVar5 * fVar1 * fVar8 + fVar3 * fVar1 * fVar7 + fVar1 * fVar9 * fVar4) /
          (param_1[2] * param_1[2] * fVar6 + param_1[1] * param_1[1] * fVar6 +
          *param_1 * *param_1 * fVar6);
  param_1[0x1c] = fVar1;
  fVar1 = fVar1 * (1.0 / param_1[0x18]);
  param_1[0x20] = fVar1 * fVar4;
  param_1[0x21] = fVar7 * fVar1;
  param_1[0x22] = fVar8 * fVar1;
  param_1[0x23] = fVar2 * fVar1;
  fVar1 = -(param_1[0x1c] * (1.0 / param_1[0x19]));
  param_1[0x24] = fVar1 * fVar4;
  param_1[0x25] = fVar7 * fVar1;
  param_1[0x27] = fVar2 * fVar1;
  param_1[0x26] = fVar8 * fVar1;
  if (param_1[0x22] * fVar8 + param_1[0x21] * fVar7 + param_1[0x20] * fVar4 < 0.0) {
    param_1[0x23] = 0.0;
    param_1[0x22] = 0.0;
    param_1[0x21] = 0.0;
    param_1[0x20] = 0.0;
  }
  if (0.0 < param_1[0x26] * fVar8 + param_1[0x25] * fVar7 + param_1[0x24] * fVar4) {
    param_1[0x27] = 0.0;
    param_1[0x26] = 0.0;
    param_1[0x25] = 0.0;
    param_1[0x24] = 0.0;
  }
  if (param_1[0x1c] != 0.0) {
    return 1;
  }
  return 0;
}

// FUN_00b4dd70 @ 0x00b4dd70 (SporeApp(V2).c:1166536) [frame, vcall_this, vcall_this_var]
#undef DAT_0167ecf4
#define DAT_0167ecf4 (*(undefined4 *)GIMG(0x167ecf4))
void FUN_00b4dd70(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x28);
  code *pcVar1;
  void *this;
  float *pfVar2;
  void *this_00;
  uint *puVar3;
  undefined4 uVar4;
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  if (param_2 != (void *)0x0) {
    if (param_1 == (int *)0x0) {
      this = (void *)0x0;
    }
    else {
      this = (void *)(**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x116dd1b);
    }
    if ((char)param_1[0x29] == '\x01') {
      pfVar2 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
      fStack_1c = pfVar2[1];
      fStack_18 = pfVar2[2];
      fStack_20 = *pfVar2;
      uStack_14 = 0;
      FUN_00aef7e0(param_2,&fStack_20);
    }
    else {
      pfVar2 = (float *)FUN_0097e850((int)param_2);
      fStack_20 = *pfVar2;
      fStack_1c = pfVar2[1];
      fStack_18 = pfVar2[2];
      uVar4 = FUN_0059ab70((uint *)&fStack_20);
      if ((char)uVar4 != '\0') {
        (**(code **)(*param_1 + 0x38))((void *)(param_1), &fStack_20);
      }
      *(bool *)((int)param_1 + 0x77) = 0 < *(int *)((int)param_2 + 0xcc);
    }
    pcVar1 = *(code **)(*param_1 + 0xb8);
    *(undefined1 *)(param_1 + 0x29) = 0;
    this_00 = (void *)(*pcVar1)((void *)(param_1), 0xce9f6639);
    if (this_00 != (void *)0x0) {
      FUN_00c0dd70(this_00,(undefined4 *)((int)param_2 + 0x100),
                   *(undefined4 *)((int)param_2 + 0x140));
    }
    if (this != (void *)0x0) {
      puVar3 = (uint *)FUN_00aef400((int)param_2);
      uStack_24 = *puVar3;
      fStack_20 = (float)puVar3[1];
      fStack_1c = (float)puVar3[2];
      uVar4 = FUN_0059ab70(&uStack_24);
      puVar3 = &uStack_24;
      if ((char)uVar4 == '\0') {
        puVar3 = &DAT_0167ecf4;
      }
      FUN_00c41d60(this,puVar3);
    }
  }
  return;
}
#undef uStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef uStack_14
#undef DAT_0167ecf4
#define DAT_0167ecf4 (*(float *)GIMG(0x167ecf4))

// FUN_00b4dee0 @ 0x00b4dee0 (SporeApp(V2).c:1166602) [frame, vcall_this]
void FUN_00b4dee0(int *param_1, int param_2_, float *param_3)
{
  GHIDRA_FRAME(0x28);
  char param_2 = (char)param_2_;
  float *pfVar1;
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define afStack_1c GHIDRA_FARR(float, [6], 0x1c)
  
  if (param_2 == '\0') {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x68))((void *)(param_1));
    fStack_28 = (*pfVar1 + pfVar1[3]) * 0.5;
    fStack_24 = (pfVar1[4] + pfVar1[1]) * 0.5;
    fStack_20 = (pfVar1[5] + pfVar1[2]) * 0.5;
    pfVar1 = (float *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
    pfVar1 = (float *)FUN_0059aed0(afStack_1c,&fStack_28,pfVar1);
    fStack_28 = *pfVar1;
    fStack_24 = pfVar1[1];
    fStack_20 = pfVar1[2];
    pfVar1 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
    fStack_28 = *pfVar1 + fStack_28;
    fStack_24 = pfVar1[1] + fStack_24;
    fStack_20 = pfVar1[2] + fStack_20;
  }
  else {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
    fStack_28 = *pfVar1;
    fStack_24 = pfVar1[1];
    fStack_20 = pfVar1[2];
  }
  *param_3 = fStack_28;
  param_3[3] = 0.0;
  param_3[2] = fStack_20;
  param_3[1] = fStack_24;
  return;
}
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef afStack_1c

// FUN_00b4dfe0 @ 0x00b4dfe0 (SporeApp(V2).c:1166641) [frame, vcall_this]
void FUN_00b4dfe0(int *param_1, void *param_2, float *param_3)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar3 = *(int *)((int)param_2 + 0x58);
  *param_3 = *(float *)(iVar3 + 0x40);
  param_3[1] = *(float *)(iVar3 + 0x44);
  param_3[2] = *(float *)(iVar3 + 0x48);
  piVar4 = FUN_00496140(param_2,&local_18,6);
  if (*piVar4 == 0) {
    pfVar5 = (float *)(**(code **)(*param_1 + 0x68))((void *)(param_1));
    local_18 = (pfVar5[3] + *pfVar5) * 0.5;
    fStack_14 = (pfVar5[4] + pfVar5[1]) * 0.5;
    fStack_10 = (pfVar5[5] + pfVar5[2]) * 0.5;
    pfVar5 = (float *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
    pfVar5 = (float *)FUN_0059aed0(afStack_c,&local_18,pfVar5);
    fVar1 = *pfVar5;
    fVar2 = pfVar5[2];
    param_3[1] = param_3[1] - pfVar5[1];
    *param_3 = *param_3 - fVar1;
    param_3[2] = param_3[2] - fVar2;
  }
  return;
}
#undef local_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00b4e0c0 @ 0x00b4e0c0 (SporeApp(V2).c:1166677) [frame, vcall_this]
void FUN_00b4e0c0(int *param_1, void *param_2, float *param_3)
{
  GHIDRA_FRAME(0x30);
  int *piVar1;
  float *pfVar2;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define afStack_1c GHIDRA_FARR(float, [6], 0x1c)
  
  piVar1 = FUN_00496140(param_2,&local_30,6);
  if (*piVar1 == 0) {
    pfVar2 = (float *)(**(code **)(*param_1 + 0x68))((void *)(param_1));
    local_30 = (*pfVar2 + pfVar2[3]) * 0.5;
    fStack_2c = (pfVar2[4] + pfVar2[1]) * 0.5;
    fStack_28 = (pfVar2[5] + pfVar2[2]) * 0.5;
    pfVar2 = (float *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
    pfVar2 = (float *)FUN_0059aed0(afStack_1c,&local_30,pfVar2);
    local_30 = *pfVar2;
    fStack_2c = pfVar2[1];
    fStack_28 = pfVar2[2];
    pfVar2 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
    local_30 = *pfVar2 + local_30;
    fStack_2c = pfVar2[1] + fStack_2c;
    fStack_28 = pfVar2[2] + fStack_28;
  }
  else {
    pfVar2 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
    local_30 = *pfVar2;
    fStack_2c = pfVar2[1];
    fStack_28 = pfVar2[2];
  }
  *param_3 = local_30;
  param_3[3] = 0.0;
  param_3[2] = fStack_28;
  param_3[1] = fStack_2c;
  return;
}
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef afStack_1c

// FUN_00b4e1d0 @ 0x00b4e1d0 (SporeApp(V2).c:1166718) [frame, vcall_this]
void FUN_00b4e1d0(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0xc0);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  char *pcVar8;
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define uStack_a1 GHIDRA_FVAR(undefined1, 0xa1)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  piVar6 = FUN_00496140(param_2,&local_c0,6);
  local_c0 = (float)CONCAT31(GHIDRA_PART(uint3, local_c0, 1),*piVar6 != 0);
  pfVar7 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  fStack_9c = pfVar7[1];
  fStack_98 = pfVar7[2];
  fStack_a0 = *pfVar7;
  fStack_94 = 0.0;
  FUN_00b4dee0(param_1,SUB41(local_c0,0),&fStack_a0);
  pfVar7 = (float *)(**(code **)(*param_1 + 0x30))((void *)(param_1));
  fVar1 = *pfVar7;
  fVar2 = pfVar7[1];
  fVar3 = pfVar7[2];
  fVar4 = pfVar7[3];
  fStack_84 = fVar3 * fVar1;
  fStack_88 = fVar4 * fVar1;
  local_c0 = fVar1 * fVar1;
  fStack_80 = 1.0 - (fVar3 * fVar3 + fVar2 * fVar2) * 2.0;
  fStack_78 = (fStack_84 - fVar4 * fVar2) * 2.0;
  fStack_70 = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
  fStack_7c = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
  fStack_6c = 1.0 - (fVar3 * fVar3 + local_c0) * 2.0;
  fStack_60 = (fVar4 * fVar2 + fStack_84) * 2.0;
  fStack_68 = (fStack_88 + fVar3 * fVar2) * 2.0;
  fStack_5c = (fVar3 * fVar2 - fStack_88) * 2.0;
  fStack_58 = 1.0 - (fVar2 * fVar2 + local_c0) * 2.0;
  uStack_74 = 0;
  uStack_64 = 0;
  uStack_54 = 0;
  fStack_50 = fStack_80;
  fStack_48 = fStack_78;
  fStack_44 = fStack_70;
  fStack_38 = fStack_60;
  pcVar8 = (char *)hkMatrix3_isApproximatelyEqual(*(void **)((int)param_2 + 0x24),&uStack_a1,&fStack_80,0.001);
  if (*pcVar8 == '\0') {
    fStack_20 = fStack_a0;
    fStack_1c = fStack_9c;
    fStack_18 = fStack_98;
    fStack_14 = fStack_94;
    fStack_50 = fStack_80;
    fStack_4c = fStack_7c;
    fStack_48 = fStack_78;
    fStack_44 = (float)uStack_74;
    fStack_40 = fStack_70;
    fStack_3c = fStack_6c;
    fStack_38 = fStack_68;
    uStack_34 = uStack_64;
    fStack_30 = fStack_60;
    fStack_2c = fStack_5c;
    fStack_28 = fStack_58;
    uStack_24 = uStack_54;
    FUN_0108db50(param_2,&fStack_50);
    return;
  }
  iVar5 = *(int *)((int)param_2 + 0x24);
  local_c0 = fStack_a0 - *(float *)(iVar5 + 0x30);
  fStack_bc = ABS(fStack_9c - *(float *)(iVar5 + 0x34));
  fStack_b8 = ABS(fStack_98 - *(float *)(iVar5 + 0x38));
  fStack_b4 = ABS(fStack_94 - *(float *)(iVar5 + 0x3c));
  if ((0.001 < fStack_b8 || 0.001 < fStack_bc) || 0.001 < ABS(local_c0)) {
    FUN_0108dbb0(param_2,&fStack_a0,0.0);
  }
  return;
}
#undef local_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef uStack_a1
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef uStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef uStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef uStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef uStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef uStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14

// FUN_00b4e820 @ 0x00b4e820 (SporeApp(V2).c:1166882) [frame, vcall_this]
void FUN_00b4e820(int *param_1, int param_2_, int param_3_, float *param_4)
{
  GHIDRA_FRAME(0x80);
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  undefined *puVar1;
  int iVar2;
  int iVar3;
#define local_7c GHIDRA_FARR(int, [26], 0x7c)
#define local_14 GHIDRA_FVAR(int *, 0x14)
  
  if (param_3 != '\0') {
    puVar1 = (undefined *)FUN_00b5b800();
    if (puVar1 == &DAT_01654c10) {
      FUN_00b3d8c0((int)local_7c);
      FUN_00b4d470((int)local_7c,param_4);
      local_7c[0] = 0;
      local_14 = param_1;
      FUN_00f31220(local_7c);
    }
    iVar2 = FUN_0067cb00();
    if (iVar2 != 0) {
      if (param_1 == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
      }
      iVar3 = *(int *)(iVar2 + 0x58);
      if (iVar3 == 0) {
        iVar3 = *(int *)(iVar2 + 0x54);
      }
      if (param_2 != '\0') {
        FUN_00b4e620(iVar3,-(param_4[10] * param_4[2] + param_4[9] * param_4[1] +
                            param_4[8] * *param_4),param_4[0x18] * *(float *)(iVar2 + 0x8c),3,0.0,
                     0.0,param_4 + 4);
        return;
      }
      FUN_00b4e620(iVar3,param_4[0xe] * param_4[2] + param_4[0xd] * param_4[1] +
                         param_4[0xc] * *param_4,param_4[0x19] * *(float *)(iVar2 + 0x8c),3,0.0,0.0,
                   param_4 + 4);
    }
  }
  return;
}
#undef local_7c
#undef local_14

// FUN_00b4e980 @ 0x00b4e980 (SporeApp(V2).c:1166928) [frame, global_type_by_use, vcall_this]
#undef DAT_0167eb88
#define DAT_0167eb88 (*(code * *)GIMG(0x167eb88))
void FUN_00b4e980(int *param_1, undefined4 param_2, int param_3, int param_4_, int param_5_, float *param_6)
{
  GHIDRA_FRAME(0x80);
  char param_4 = (char)param_4_;
  char param_5 = (char)param_5_;
  int iVar1;
  int iVar2;
#define local_7c GHIDRA_FARR(undefined4, [26], 0x7c)
#define local_14 GHIDRA_FVAR(int *, 0x14)
  
  if (param_5 != '\0') {
    if (DAT_0167eb88 != (code *)0x0) {
      FUN_00b3d8c0((int)local_7c);
      FUN_00b4d470((int)local_7c,param_6);
      local_7c[0] = 1;
      local_14 = param_1;
      (*DAT_0167eb88)(local_7c);
    }
    iVar1 = FUN_0067cb00();
    if (iVar1 != 0) {
      if (param_1 == (int *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
      }
      iVar2 = *(int *)(iVar1 + 0x58);
      if (iVar2 == 0) {
        iVar2 = *(int *)(iVar1 + 0x54);
      }
      if (param_4 != '\0') {
        FUN_00b4e620(iVar2,-(param_6[10] * param_6[2] + param_6[9] * param_6[1] +
                            param_6[8] * *param_6),param_6[0x18] * *(float *)(iVar1 + 0x8c),param_3,
                     0.0,0.0,param_6 + 4);
        return;
      }
      FUN_00b4e620(iVar2,param_6[0xe] * param_6[2] + param_6[0xd] * param_6[1] +
                         param_6[0xc] * *param_6,param_6[0x19] * *(float *)(iVar1 + 0x8c),param_3,
                   0.0,0.0,param_6 + 4);
    }
  }
  return;
}
#undef local_7c
#undef local_14
#undef DAT_0167eb88
#define DAT_0167eb88 (*(undefined4 *)GIMG(0x167eb88))

// FUN_00b4ead0 @ 0x00b4ead0 (SporeApp(V2).c:1166973) [frame, global_type_by_use, vcall_this]
#undef DAT_0167eb88
#define DAT_0167eb88 (*(code * *)GIMG(0x167eb88))
void FUN_00b4ead0(int *param_1, int *param_2, int param_3_, float *param_4)
{
  GHIDRA_FRAME(0x80);
  char param_3 = (char)param_3_;
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
#define local_7c GHIDRA_FARR(int, [26], 0x7c)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
  
  if (param_3 != '\0') {
    puVar1 = (undefined *)FUN_00b5b800();
    if (puVar1 == &DAT_01654c10) {
      FUN_00b3d8c0((int)local_7c);
      FUN_00b4d470((int)local_7c,param_4);
      local_7c[0] = 2;
      local_14 = param_1;
      local_10 = param_2;
      FUN_00f31220(local_7c);
    }
    if (DAT_0167eb88 != (code *)0x0) {
      FUN_00b3d8c0((int)local_7c);
      FUN_00b4d470((int)local_7c,param_4);
      local_7c[0] = 2;
      local_14 = param_1;
      local_10 = param_2;
      (*DAT_0167eb88)(local_7c);
    }
    iVar2 = FUN_0067cb00();
    if (iVar2 != 0) {
      if (param_1 == (int *)0x0) {
        iVar2 = 0;
      }
      else {
        iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
      }
      if (param_2 == (int *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0x1186577);
      }
      iVar5 = *(int *)(iVar2 + 0x58);
      if (iVar5 == 0) {
        iVar5 = *(int *)(iVar2 + 0x54);
      }
      iVar4 = *(int *)(iVar3 + 0x58);
      if (iVar4 == 0) {
        iVar4 = *(int *)(iVar3 + 0x54);
      }
      FUN_00b4e620(iVar5,-(param_4[9] * param_4[1] + param_4[10] * param_4[2] +
                          *param_4 * param_4[8]),*(float *)(iVar2 + 0x8c) * param_4[0x18],iVar4,
                   param_4[0xd] * param_4[1] + param_4[0xe] * param_4[2] + param_4[0xc] * *param_4,
                   *(float *)(iVar3 + 0x8c) * param_4[0x19],param_4 + 4);
    }
  }
  return;
}
#undef local_7c
#undef local_14
#undef local_10
#undef DAT_0167eb88
#define DAT_0167eb88 (*(undefined4 *)GIMG(0x167eb88))

// FUN_00b4ec70 @ 0x00b4ec70 (SporeApp(V2).c:1167036) [regvars]
#undef DAT_015695f8
#define DAT_015695f8 (*(float *)GIMG(0x15695f8))
undefined4 FUN_00b4ec70(float *param_1, double param_2_, double param_3_, double param_4_, float *param_5, double param_6_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_6 = (float)param_6_;
  uint in_EAX;
  float fVar1;
  
  if (0.0 < param_2) {
    fVar1 = param_4 - (param_2 - param_3);
    if (1.5258789e-05 < fVar1) {
      if (0.0 <= fVar1) {
        if (param_3 * 2.0 < fVar1) {
          fVar1 = param_3 * 2.0;
        }
      }
      else {
        fVar1 = 0.0;
      }
      fVar1 = -((fVar1 * fVar1 * param_3 * 3.0 - fVar1 * fVar1 * fVar1) * DAT_01569b18 * 0.33333334
                * DAT_015695f8 * param_6);
      *param_1 = *param_5 * fVar1;
      param_1[1] = param_5[1] * fVar1;
      param_1[2] = param_5[2] * fVar1;
      param_1[3] = param_5[3] * fVar1;
      return CONCAT31((int3)((uint)param_5 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef DAT_015695f8
#define DAT_015695f8 (*(undefined4 *)GIMG(0x15695f8))

// FUN_00b4ed50 @ 0x00b4ed50 (SporeApp(V2).c:1167070) [frame, vcall_this]
#undef _DAT_01569ac4
#undef _DAT_0167eb7c
#undef _DAT_0167eb80
#undef _DAT_0167eb84
#define _DAT_01569ac4 (*(undefined4 *)GIMG(0x1569ac4))
#define _DAT_0167eb7c (*(undefined4 *)GIMG(0x167eb7c))
#define _DAT_0167eb80 (*(undefined4 *)GIMG(0x167eb80))
#define _DAT_0167eb84 (*(undefined4 *)GIMG(0x167eb84))
undefined1 FUN_00b4ed50(double param_1_, int *param_2, int param_3, void *param_4, double param_5_, double param_6_)
{
  GHIDRA_FRAME(0x78);
  float param_1 = (float)param_1_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  bool bVar1;
  void *this;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  int iVar9;
  undefined4 uVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
#define local_76 GHIDRA_FVAR(undefined1, 0x76)
#define local_75 GHIDRA_FVAR(undefined1, 0x75)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define local_5c GHIDRA_FVAR(void *, 0x5c)
#define local_58 GHIDRA_FARR(undefined4, [2], 0x58)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define auStack_30 GHIDRA_FARR(undefined4, [3], 0x30)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
  
  if (((param_4 == (void *)0x0) || (*(char *)((int)param_4 + 0x99) != '\0')) ||
     (*(char *)((int)param_2 + 0x75) == '\0')) {
    return 0;
  }
  local_76 = 0;
  puVar2 = FUN_00496140(param_4,local_58,4);
  local_5c = (void *)*puVar2;
  pcVar3 = (char *)FUN_01088ac0(param_4,&local_75);
  if ((*pcVar3 != '\0') &&
     ((iVar4 = FUN_00b3d310(), *(char *)(iVar4 + 0x26) != '\0' ||
      (fVar11 = FUN_00c887c0((int)param_2), fVar11 < (float10)_DAT_01569ac4)))) {
    pfVar5 = (float *)FUN_00496140(param_4,&local_70,3);
    local_70 = *pfVar5;
    iVar4 = *(int *)((int)param_4 + 0x58);
    pfVar5 = (float *)(iVar4 + 0x40);
    iVar6 = (**(code **)(*param_2 + 0x68))((void *)(param_2));
    fStack_40 = *pfVar5;
    fStack_34 = 0.0;
    fVar13 = fStack_40 * fStack_40 + *(float *)(iVar4 + 0x44) * *(float *)(iVar4 + 0x44) +
             *(float *)(iVar4 + 0x48) * *(float *)(iVar4 + 0x48);
    if (fVar13 != 0.0) {
      fStack_34 = 1.0 / SQRT(fVar13);
    }
    fStack_40 = fStack_40 * fStack_34;
    fStack_3c = *(float *)(iVar4 + 0x44) * fStack_34;
    fStack_38 = *(float *)(iVar4 + 0x48) * fStack_34;
    fStack_34 = *(float *)(iVar4 + 0x4c) * fStack_34;
    fStack_74 = (*(float *)(iVar6 + 0x14) - *(float *)(iVar6 + 8)) * 0.5 + *(float *)(iVar6 + 8);
    piVar7 = FUN_00496140(param_4,&fStack_50,8);
    if (*piVar7 == 0) {
      iVar9 = *(int *)((int)param_4 + 0x58);
      fStack_74 = SQRT(*(float *)(iVar9 + 0x60) * *(float *)(iVar9 + 0x60) +
                       *(float *)(iVar9 + 100) * *(float *)(iVar9 + 100) +
                       *(float *)(iVar9 + 0x68) * *(float *)(iVar9 + 0x68));
    }
    else {
      pfVar8 = (float *)(**(code **)(*param_2 + 0x6c))((void *)(param_2), auStack_30);
      fStack_50 = (*pfVar8 + pfVar8[3]) * 0.5;
      fStack_48 = (pfVar8[5] + pfVar8[2]) * 0.5;
      fStack_4c = (pfVar8[4] + pfVar8[1]) * 0.5;
      fStack_74 = SQRT(fStack_4c * fStack_4c + fStack_48 * fStack_48 + fStack_50 * fStack_50) -
                  fStack_74;
    }
    pfVar8 = pfVar5;
    iVar9 = FUN_00b3d350();
    FUN_00b7ef70(iVar9,pfVar8);
    if (((*(float *)(iVar6 + 0x14) - *(float *)(iVar6 + 8)) * 0.5 +
         (param_5 -
         SQRT(*pfVar5 * *pfVar5 + *(float *)(iVar4 + 0x44) * *(float *)(iVar4 + 0x44) +
              *(float *)(iVar4 + 0x48) * *(float *)(iVar4 + 0x48))) <= 0.0) ||
       (uVar10 = FUN_00b4ec70(&local_70,fStack_74,local_70,param_5,&fStack_40,param_6),
       this = local_5c, (char)uVar10 == '\0')) {
      return 0;
    }
    fStack_50 = local_70 * param_1;
    fStack_4c = fStack_6c * param_1;
    fStack_48 = fStack_68 * param_1;
    fStack_44 = fStack_64 * param_1;
    local_76 = 1;
    *(undefined1 *)((int)param_2 + 0x77) = 0;
    if (local_5c != (void *)0x0) {
      *(undefined4 *)((int)local_5c + 0xcc) = 0;
      *(undefined1 *)((int)local_5c + 200) = 1;
      if ((param_3 == 0) || (iVar4 = FUN_00c41ec0(param_3), *(int *)(iVar4 + 0x5c) != 0)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if ((DAT_01569ab9 == '\0') || (bVar1)) {
        fVar11 = hkRigidMotion_getMass(*(int *)((int)param_4 + 0x58));
        local_5c = (void *)ghidra_f2p((float)fVar11);
        pfVar5 = (float *)FUN_00aef400((int)this);
        fVar12 = -(ghidra_p2f((void *)(local_5c)) * _DAT_0167eb7c * param_1);
        fStack_50 = *pfVar5 * fVar12 + fStack_50;
        fStack_4c = pfVar5[1] * fVar12 + fStack_4c;
        fStack_48 = pfVar5[2] * fVar12 + fStack_48;
        fVar13 = pfVar5[3];
      }
      else {
        pfVar5 = (float *)FUN_00aef400((int)this);
        fStack_24 = pfVar5[3];
        fStack_64 = *pfVar5 * fStack_40 + pfVar5[2] * fStack_38 + pfVar5[1] * fStack_3c;
        local_70 = fStack_64 * fStack_40;
        fStack_6c = fStack_3c * fStack_64;
        fStack_68 = fStack_38 * fStack_64;
        fStack_64 = fStack_34 * fStack_64;
        fStack_40 = *pfVar5 - local_70;
        fStack_3c = pfVar5[1] - fStack_6c;
        fStack_38 = pfVar5[2] - fStack_68;
        fStack_34 = fStack_24 - fStack_64;
        fVar11 = hkRigidMotion_getMass(*(int *)((int)param_4 + 0x58));
        local_5c = (void *)ghidra_f2p((float)fVar11);
        fVar13 = -(ghidra_p2f((void *)(local_5c)) * _DAT_0167eb7c * param_1);
        fStack_50 = fVar13 * local_70 + fStack_50;
        fStack_4c = fStack_6c * fVar13 + fStack_4c;
        fStack_48 = fStack_68 * fVar13 + fStack_48;
        fStack_44 = fStack_64 * fVar13 + fStack_44;
        fVar11 = hkRigidMotion_getMass(*(int *)((int)param_4 + 0x58));
        local_5c = (void *)ghidra_f2p((float)fVar11);
        fVar12 = -(ghidra_p2f((void *)(local_5c)) * _DAT_0167eb80 * param_1);
        fStack_50 = fVar12 * fStack_40 + fStack_50;
        fStack_4c = fStack_3c * fVar12 + fStack_4c;
        fStack_48 = fStack_38 * fVar12 + fStack_48;
        fVar13 = fStack_34;
      }
      fStack_44 = fVar13 * fVar12 + fStack_44;
      FUN_00aef570(this,&fStack_50);
      return 1;
    }
    fVar11 = hkRigidMotion_getMass(*(int *)((int)param_4 + 0x58));
    local_5c = (void *)ghidra_f2p((float)fVar11);
    pfVar5 = (float *)FUN_00b658c0(auStack_30,param_4);
    fVar13 = -(ghidra_p2f((void *)(local_5c)) * _DAT_0167eb7c * param_1);
    fStack_50 = *pfVar5 * fVar13 + fStack_50;
    fStack_4c = pfVar5[1] * fVar13 + fStack_4c;
    fStack_48 = pfVar5[2] * fVar13 + fStack_48;
    fStack_44 = pfVar5[3] * fVar13 + fStack_44;
    fVar11 = hkRigidMotion_getMass(*(int *)((int)param_4 + 0x58));
    local_5c = (void *)ghidra_f2p((float)fVar11);
    pfVar5 = (float *)FUN_00b65950(auStack_30,param_4);
    fStack_34 = -(ghidra_p2f((void *)(local_5c)) * _DAT_0167eb84 * param_1);
    fStack_40 = fStack_34 * *pfVar5;
    fStack_3c = pfVar5[1] * fStack_34;
    fStack_38 = pfVar5[2] * fStack_34;
    fStack_34 = pfVar5[3] * fStack_34;
    hkEntity_activate((int)param_4);
    (**(code **)(**(int **)((int)param_4 + 0x58) + 0x60))((void *)(*(int *)((int)param_4 + 0x58)), &fStack_50);
    hkEntity_activate((int)param_4);
    (**(code **)(**(int **)((int)param_4 + 0x58) + 0x68))((void *)(*(int *)((int)param_4 + 0x58)), &fStack_44);
  }
  return local_76;
}
#undef local_76
#undef local_75
#undef fStack_74
#undef local_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef local_5c
#undef local_58
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef auStack_30
#undef fStack_24
#undef _DAT_01569ac4
#undef _DAT_0167eb7c
#undef _DAT_0167eb80
#undef _DAT_0167eb84

// FUN_00b4f470 @ 0x00b4f470 (SporeApp(V2).c:1167244) [ci_lift, frame, global_type_by_use, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_0167ecf4
#undef DAT_0167ecf8
#undef DAT_0167ecfc
#define DAT_0167ecf4 (*(undefined4 *)GIMG(0x167ecf4))
#define DAT_0167ecf8 (*(float *)GIMG(0x167ecf8))
#define DAT_0167ecfc (*(float *)GIMG(0x167ecfc))
undefined4 FUN_00b4f470_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x50);
  float fVar1;
  float fVar2;
  float fVar3;
  void *this;
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
  
  local_3c = DAT_0167ecf4;
  local_38 = DAT_0167ecf8;
  local_48 = DAT_0167ecf4;
  fVar1 = param_1[1];
  local_44 = DAT_0167ecf8;
  fVar2 = param_1[2];
  local_34 = DAT_0167ecfc;
  local_40 = DAT_0167ecfc;
  if ((fVar2 <= fVar1) || (fVar2 <= *param_1)) {
    fVar3 = *param_1;
    if (fVar1 <= fVar3) {
      local_4c = (fVar1 + fVar2) * 0.25;
      local_3c = fVar3 * 0.5 - local_4c;
      local_48 = -local_3c;
    }
    else {
      local_4c = (fVar3 + fVar2) * 0.25;
      local_38 = fVar1 * 0.5 - local_4c;
      local_44 = -local_38;
    }
  }
  else {
    local_4c = (*param_1 + fVar1) * 0.25;
    local_34 = fVar2 * 0.5 - local_4c;
    local_40 = -local_34;
  }
  this = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x30);
  *(undefined2 *)((int)this + 4) = 0x30;
  local_34 = local_4c;
  fStack_28 = local_44;
  fStack_30 = local_48;
  fStack_24 = local_40;
  uStack_2c = 0;
  fStack_20 = local_3c;
  uStack_1c = 0;
  return (undefined4)FUN_010c2730(this,&fStack_28,&local_38,0x24);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef fStack_30
#undef uStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef uStack_1c
#undef DAT_0167ecf4
#undef DAT_0167ecf8
#undef DAT_0167ecfc
#define DAT_0167ecf4 (*(float *)GIMG(0x167ecf4))
#define DAT_0167ecf8 (*(undefined4 * *)GIMG(0x167ecf8))
#define DAT_0167ecfc (*(undefined * *)GIMG(0x167ecfc))

// FUN_00b4f610 @ 0x00b4f610 (SporeApp(V2).c:1167306)
undefined4 * FUN_00b4f610(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  FUN_00b4d3f0((void *)((int)this + 0x20),param_1 + 8);
  *(undefined4 *)((int)this + 0x70) = param_1[0x1c];
  return this;
}

// FUN_00b4f660 @ 0x00b4f660 (SporeApp(V2).c:1167323)
undefined4 * FUN_00b4f660(undefined4 *param_1, undefined4 param_2, uint *param_3, int param_4)
{
  undefined4 *puVar1;
  
  if (((param_1 != (undefined4 *)0x0) && (((uint)param_1[1] >> 0xe & 1) != 0)) &&
     (((uint)param_1[1] >> 0x12 & 1) == 0)) {
    if (param_4 == 3) {
      puVar1 = FUN_00b653d0(param_1,DAT_01569af8,param_2,param_3);
      return puVar1;
    }
    if (param_4 == 6) {
      puVar1 = (undefined4 *)FUN_00b65250(param_1,DAT_01569afc,param_2,param_3);
      return puVar1;
    }
  }
  return (undefined4 *)0x0;
}

// FUN_00b4f6d0 @ 0x00b4f6d0 (SporeApp(V2).c:1167344) [frame, vcall_this]
void FUN_00b4f6d0(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x50);
#define local_49 GHIDRA_FVAR(undefined1, 0x49)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  if (param_2 != (int *)0x0) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x6c))((void *)(param_1), &local_48);
      local_48 = local_48 - 1.0;
      fStack_44 = fStack_44 - 1.0;
      fStack_40 = fStack_40 - 1.0;
      fStack_3c = fStack_3c + 1.0;
      fStack_38 = fStack_38 + 1.0;
      fStack_34 = fStack_34 + 1.0;
      uStack_24 = 0;
      uStack_14 = 0;
      fStack_30 = local_48;
      fStack_2c = fStack_44;
      fStack_28 = fStack_40;
      fStack_20 = fStack_3c;
      fStack_1c = fStack_38;
      fStack_18 = fStack_34;
      FUN_01083ff0((void *)param_2[2],&fStack_30);
    }
    hkWorld_removeEntity((void *)param_2[2],&local_49,param_2);
  }
  return;
}
#undef local_49
#undef local_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef uStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef uStack_14

// FUN_00b4f7c0 @ 0x00b4f7c0 (SporeApp(V2).c:1167389) [global_type_by_use, vcall_this]
undefined4 * FUN_00b4f7c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0108c790(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x2e);
  }
  return this;
}

// FUN_00b4f7f0 @ 0x00b4f7f0 (SporeApp(V2).c:1167401) [ci_lift, frame, global_type_by_use, unknown_ret]
undefined4 FUN_00b4f7f0_ghidra(void)
{
  GHIDRA_FRAME(0x18);
#define local_11 GHIDRA_FARR(undefined1, [13], 0x11)
  
  if (DAT_0167ecd4 != (int *)0x0) {
    hkWorldObject_removeReference(DAT_0167ecd4);
    if (DAT_0167ecd4 != (int *)0x0) {
      hkWorld_removeEntity((void *)DAT_0167ecd4[2],local_11,DAT_0167ecd4);
    }
    DAT_0167ecd4 = (int *)0x0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_11

// FUN_00b4f830 @ 0x00b4f830 (SporeApp(V2).c:1167418)
undefined4 * FUN_00b4f830(void *this, undefined4 *param_1, undefined4 *param_2)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0x10) = *param_2;
  *(undefined4 *)((int)this + 0x14) = param_2[1];
  *(undefined4 *)((int)this + 0x18) = param_2[2];
  *(undefined4 *)((int)this + 0x1c) = param_2[3];
  *(undefined4 *)((int)this + 0x20) = param_2[4];
  *(undefined4 *)((int)this + 0x24) = param_2[5];
  *(undefined4 *)((int)this + 0x28) = param_2[6];
  FUN_00b4d3f0((void *)((int)this + 0x30),param_2 + 8);
  *(undefined4 *)((int)this + 0x80) = param_2[0x1c];
  return this;
}

// FUN_00b4f8a0 @ 0x00b4f8a0 (SporeApp(V2).c:1167438)
int * FUN_00b4f8a0(void *this, int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0x90);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 != param_2) {
    for (iVar2 = *(int *)(iVar1 + 0x90); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 0x90)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 0x90) = *(undefined4 *)(iVar2 + 0x90);
    FUN_00f47380(param_2);
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
    return param_1;
  }
  *param_3 = *(int *)(iVar1 + 0x90);
  FUN_00f47380(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_00b4f930 @ 0x00b4f930 (SporeApp(V2).c:1167470)
int * FUN_00b4f930(void *this, int *param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_2 + 0x10);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 != param_2) {
    for (iVar2 = *(int *)(iVar1 + 0x10); iVar2 != param_2; iVar2 = *(int *)(iVar2 + 0x10)) {
      iVar1 = iVar2;
    }
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
    FUN_00f47380(param_2);
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
    return param_1;
  }
  *param_3 = *(int *)(iVar1 + 0x10);
  FUN_00f47380(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_00b4f9b0 @ 0x00b4f9b0 (SporeApp(V2).c:1167502)
int FUN_00b4f9b0(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)((int)this + 4) = 0;
  iVar1 = (int)this + 4;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  iVar2 = *param_1;
  *(undefined4 *)((int)this + 0x18) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x18),iVar2,0x280,0x14,4);
  *(int *)((int)this + 0x20) = iVar2;
  *(undefined4 *)((int)this + 0x28) = 0x14;
  *(int *)((int)this + 0x24) = iVar2 + 0x280;
  *(int *)((int)this + 8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  return (int)this;
}

// FUN_00b4fa20 @ 0x00b4fa20 (SporeApp(V2).c:1167530)
void FUN_00b4fa20(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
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
        uVar2 = (puVar1[2] ^ *puVar1) % param_1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[0x24];
        puVar1[0x24] = *(uint *)((int)_Dst + uVar2 * 4);
        *(uint **)((int)_Dst + uVar2 * 4) = puVar1;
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

// FUN_00b4fae0 @ 0x00b4fae0 (SporeApp(V2).c:1167567)
int * FUN_00b4fae0(int *param_1, int *param_2)
{
  if (param_1 != (int *)0x0) {
    do {
      if (((*param_2 == *param_1) && (param_2[1] == param_1[1])) && (param_2[2] == param_1[2])) {
        return param_1;
      }
      param_1 = (int *)param_1[0x24];
    } while (param_1 != (int *)0x0);
  }
  return (int *)0x0;
}

// FUN_00b4fb20 @ 0x00b4fb20 (SporeApp(V2).c:1167583)
void FUN_00b4fb20(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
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
        uVar2 = (puVar1[2] ^ *puVar1) % param_1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[4];
        puVar1[4] = *(uint *)((int)_Dst + uVar2 * 4);
        *(uint **)((int)_Dst + uVar2 * 4) = puVar1;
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

// FUN_00b4fbd0 @ 0x00b4fbd0 (SporeApp(V2).c:1167620)
void FUN_00b4fbd0(void *this, uint param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  puVar3 = FUN_00c763d0(this,param_1);
  uVar5 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      piVar1 = *(int **)(*(int *)((int)this + 4) + uVar5 * 4);
      while (piVar1 != (int *)0x0) {
        uVar4 = (uint)(piVar1[1] + *piVar1) % param_1;
        *(int *)(*(int *)((int)this + 4) + uVar5 * 4) = piVar1[3];
        piVar1[3] = puVar3[uVar4];
        puVar3[uVar4] = piVar1;
        piVar1 = *(int **)(*(int *)((int)this + 4) + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)((int)this + 8));
  }
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((1 < *(uint *)((int)this + 8)) && (puVar2 != *(undefined4 **)((int)this + 0x30))) {
    if ((*(undefined4 **)((int)this + 0x24) <= puVar2) &&
       (puVar2 < *(undefined4 **)((int)this + 0x28))) {
      *puVar2 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = puVar2;
      *(undefined4 **)((int)this + 4) = puVar3;
      *(uint *)((int)this + 8) = param_1;
      return;
    }
    FUN_00f47380((int)puVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar3;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// SP_Havok_UpdateRigidBodyInfoFromPropertyList @ 0x00b4fc80 (SporeApp(V2).c:1167663) [frame]
void SP_Havok_UpdateRigidBodyInfoFromPropertyList(int param_1, undefined4 param_2, int *param_3)
{
  GHIDRA_FRAME(0x20);
  undefined4 uVar1;
  uint uVar2;
  float10 fVar3;
  int *piVar4;
  undefined4 uVar5;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  if (param_3 != (int *)0x0) {
    fVar3 = FUN_004e1c70(param_3,0x635002bd,*(float *)(param_1 + 0x98));
    *(float *)(param_1 + 0x98) = (float)fVar3;
    fVar3 = FUN_004e1c70(param_3,0x959b621c,*(float *)(param_1 + 0x94));
    *(float *)(param_1 + 0x94) = (float)fVar3;
    fVar3 = FUN_004e1c70(param_3,0xfe64124b,*(float *)(param_1 + 0x9c));
    *(float *)(param_1 + 0x9c) = (float)fVar3;
    fVar3 = FUN_004e1c70(param_3,0xc09b2ebf,*(float *)(param_1 + 0xa0));
    *(float *)(param_1 + 0xa0) = (float)fVar3;
    uVar5 = 0x57a59e5f;
    piVar4 = param_3;
    uVar1 = FUN_004e1c30(param_3,0x57a59e5f,(int)*(char *)(param_1 + 0xb0));
    *(char *)(param_1 + 0xb0) = (char)uVar1;
    uVar2 = FUN_006a1110(param_3,0xfc485e65,&local_1c,piVar4,uVar5);
    if ((char)uVar2 != '\0') {
      *(undefined4 *)(param_1 + 0x80) = local_1c;
      *(undefined4 *)(param_1 + 0x84) = local_18;
      *(undefined4 *)(param_1 + 0x88) = local_14;
      *(undefined4 *)(param_1 + 0x8c) = 0;
    }
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14

// FUN_00b4fd80 @ 0x00b4fd80
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float' from type 'undefined4 *' {aka 'unsigned int *'} @@ if ((sVar1 == 0xd) || (fVar4 = DAT_015d9c6c, sVar1 == 0x10)) { */
undefined4 FUN_00b4fd80_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00b4fd80_ghidra");
  return (undefined4)0;
}
#if 0
  short sVar1;
  int *piVar2;
  char cVar3;
  undefined4 *unaff_EBX;
  float fVar4;
  
  piVar2 = param_1;
  if ((param_1 == (int *)0x0) ||
     (cVar3 = (**(code **)(*param_1 + 0x24))(0x7a2456e2,&param_1), cVar3 == '\0')) {
    DAT_0167ece4 = 0x3759d899;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 10) || (DAT_0167ece4 = DAT_0164dc58, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        DAT_0167ece4 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        DAT_0167ece4 = *(undefined4 *)*param_1;
      }
    }
  }
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0x19b1e0f2,&param_1), cVar3 == '\0')) {
    _DAT_01569ae8 = 1.0;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 0xd) || (_DAT_01569ae8 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        _DAT_01569ae8 = *(float *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        _DAT_01569ae8 = *(float *)*param_1;
      }
    }
  }
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0x9c9f1c1b,&param_1), cVar3 == '\0')) {
    fVar4 = 20.0;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 0xd) || (fVar4 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        fVar4 = *(float *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        fVar4 = *(float *)*param_1;
      }
    }
  }
  DAT_01569aec = fVar4 * fVar4;
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0x421ce80f,&param_1), cVar3 == '\0')) {
    fVar4 = 100.0;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 0xd) || (fVar4 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        fVar4 = *(float *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        fVar4 = *(float *)*param_1;
      }
    }
  }
  DAT_01569af0 = fVar4 * fVar4;
  if ((piVar2 != (int *)0x0) &&
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0x8ca0ae12,&param_1), cVar3 != '\0')) {
    sVar1 = *(short *)((int)unaff_EBX + 0x12);
    if ((sVar1 != 0xd) && (sVar1 != 0x10)) {
      DAT_01569af4 = DAT_015d9c6c;
      return;
    }
    if ((*(byte *)(unaff_EBX + 4) & 0x30) == 0) {
      DAT_01569af4 = (float)*(undefined4 *)(-(uint)(sVar1 != 0) & (uint)unaff_EBX);
      return;
    }
    DAT_01569af4 = (float)*(undefined4 *)*unaff_EBX;
    return;
  }
  DAT_01569af4 = 100.0;
  return;
#endif

// FUN_00b4ffb0 @ 0x00b4ffb0 (SporeApp(V2).c:1167795) [vcall_this]
undefined4 * FUN_00b4ffb0(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)((int)this + 0x34) = param_1;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_01461388;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  iVar4 = (**(code **)(**(int **)(*(int *)((int)this + 0x34) + 0x24) + 0xc))((void *)(*(int *)(*(int *)((int)this + 0x34) + 0x24)));
  puVar1 = *(undefined4 **)((int)this + 0x38);
  puVar2 = *(undefined4 **)(iVar4 + 0xc);
  if (puVar2 != puVar1) {
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = puVar2[1] + 1;
    }
    *(undefined4 **)((int)this + 0x38) = puVar2;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar3 = puVar1[1], puVar1[1] = iVar3 + -1, iVar3 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  puVar1 = *(undefined4 **)(iVar4 + 8);
  puVar2 = *(undefined4 **)((int)this + 0x3c);
  if (puVar1 != puVar2) {
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
    }
    *(undefined4 **)((int)this + 0x3c) = puVar1;
    if ((puVar2 != (undefined4 *)0x0) &&
       (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
      puVar2[1] = 1;
      (**(code **)*puVar2)((void *)(puVar2), 1);
    }
  }
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(*(int *)((int)this + 0x3c) + 0x10);
  iVar3 = *(int *)(*(int *)((int)this + 0x3c) + 8);
  *(int *)((int)this + 0x44) = iVar3;
  *(int *)((int)this + 0x48) = iVar3 * iVar3;
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(iVar4 + 0x38);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(iVar4 + 0x34);
  *(undefined4 *)((int)this + 0x10) = 0xc3480000;
  *(undefined4 *)((int)this + 0x14) = 0xc3480000;
  *(undefined4 *)((int)this + 0x18) = 0xc3480000;
  *(undefined4 *)((int)this + 0x1c) = 0xc3480000;
  *(undefined4 *)((int)this + 0x20) = 0x43480000;
  *(undefined4 *)((int)this + 0x24) = 0x43480000;
  *(undefined4 *)((int)this + 0x28) = 0x43480000;
  *(undefined4 *)((int)this + 0x2c) = 0x43480000;
  return this;
}

// FUN_00b500e0 @ 0x00b500e0 (SporeApp(V2).c:1167856)
void FUN_00b500e0(void *this, float *param_1, undefined4 param_2, void *param_3)
{
  float fVar1;
  float fVar2;
  
  fVar2 = *(float *)((int)this + 0x50) + *(float *)((int)this + 0x4c);
  if (fVar2 != *(float *)((int)this + 0x30)) {
    *(float *)((int)this + 0x20) = fVar2;
    *(float *)((int)this + 0x24) = fVar2;
    *(float *)((int)this + 0x28) = fVar2;
    *(undefined4 *)((int)this + 0x2c) = 0;
    fVar1 = fVar2 * -1.0;
    *(float *)((int)this + 0x10) = fVar1;
    *(float *)((int)this + 0x14) = fVar1;
    *(float *)((int)this + 0x18) = fVar1;
    *(undefined4 *)((int)this + 0x1c) = 0;
    *(float *)((int)this + 0x30) = fVar2;
  }
  setTransformedPos(param_3,param_1,(float *)((int)this + 0x10));
  setTransformedPos((void *)((int)param_3 + 0x10),param_1,(float *)((int)this + 0x20));
  return;
}

// FUN_00b501a0 @ 0x00b501a0 (SporeApp(V2).c:1167882)
void FUN_00b501a0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  return;
}

// FUN_00b507d0 @ 0x00b507d0 (SporeApp(V2).c:1168077) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00b507d0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  undefined1 *local_8;
  
  local_8 = (undefined1 *)((uint)local_8 & 0xffffff00);
  (**(code **)(*(int *)this + 0x18))((void *)(this), param_2,0);
  *local_8 = 0xf0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b50820 @ 0x00b50820 (SporeApp(V2).c:1168090) [frame, vcall_this]
void FUN_00b50820(void *this, float *param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x40);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
  
  fVar1 = param_1[4];
  fVar7 = param_1[1];
  fVar2 = param_1[2];
  fVar3 = *param_1;
  fVar4 = param_1[5];
  local_34 = SQRT(fVar2 * fVar2 + fVar7 * fVar7 + fVar3 * fVar3);
  fVar5 = param_1[6];
  local_20 = param_1[8];
  local_1c = param_1[9];
  fVar6 = 1.0 / local_34;
  local_34 = local_34 - param_1[0xc];
  local_38 = fVar2 * fVar6 * local_34;
  local_40 = fVar6 * fVar3 * local_34;
  local_3c = fVar6 * fVar7 * local_34;
  local_24 = SQRT(fVar1 * fVar1 + fVar5 * fVar5 + fVar4 * fVar4);
  local_34 = param_1[3] * fVar6 * local_34;
  fVar7 = 1.0 / local_24;
  local_24 = local_24 - param_1[0xc];
  local_30 = fVar7 * fVar1 * local_24;
  local_2c = fVar4 * fVar7 * local_24;
  local_28 = fVar5 * fVar7 * local_24;
  local_24 = param_1[7] * fVar7 * local_24;
  (**(code **)(*(int *)this + 0x24))((void *)(this), &local_40,param_2,1,param_1[0xd],param_3);
  return;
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

// FUN_00b509b0 @ 0x00b509b0 (SporeApp(V2).c:1168141) [frame]
#undef _DAT_01569b1c
#undef _DAT_01569b20
#undef _DAT_01569b24
#define _DAT_01569b1c (*(undefined4 *)GIMG(0x1569b1c))
#define _DAT_01569b20 (*(undefined4 *)GIMG(0x1569b20))
#define _DAT_01569b24 (*(undefined4 *)GIMG(0x1569b24))
void FUN_00b509b0(void *this, int *param_1, int param_2)
{
  GHIDRA_FRAME(0x90);
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  float fVar5;
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
  
  local_88 = param_1[1];
  if (0 < local_88) {
    local_84 = -0xc - param_2;
    pfVar2 = (float *)(param_2 + 0xc);
    do {
      local_78 = (float)param_1[2];
      iVar3 = *param_1 + local_84;
      local_58 = *(float *)(iVar3 + 4 + (int)pfVar2);
      local_54 = *(float *)(iVar3 + 8 + (int)pfVar2);
      local_5c = *(float *)(iVar3 + (int)pfVar2);
      local_48 = 1.0 / SQRT(local_5c * local_5c + local_54 * local_54 + local_58 * local_58 + 1e-08)
      ;
      local_7c = ABS(local_5c);
      local_4c = local_58 * local_48;
      local_90 = ABS(local_58);
      local_50 = local_48 * local_5c;
      local_80 = ABS(local_54);
      local_48 = local_54 * local_48;
      if ((local_80 < local_7c) || (local_80 < local_90)) {
        if (local_90 < local_7c) {
          local_74 = (local_58 / local_5c + 1.0) * 0.5;
          local_70 = (local_54 / local_7c + 1.0) * 0.5;
          local_6c = 2;
          if (local_5c < 0.0) {
            local_6c = 3;
          }
        }
        else {
          local_74 = (local_54 / local_58 + 1.0) * 0.5;
          local_70 = (local_5c / local_90 + 1.0) * 0.5;
          if (local_58 < 0.0) {
            local_6c = 5;
          }
          else {
            local_6c = 4;
          }
        }
      }
      else {
        local_74 = (local_5c / local_54 + 1.0) * 0.5;
        local_70 = (local_58 / local_80 + 1.0) * 0.5;
        if (local_54 < 0.0) {
          local_6c = 1;
        }
        else {
          local_6c = 0;
        }
      }
      local_44 = local_50;
      local_40 = local_4c;
      local_3c = local_48;
      fVar4 = FUN_00f8d620(*(int *)((int)this + 0x3c),&local_74);
      fVar5 = (float)(fVar4 * (float10)*(float *)((int)this + 0x50) +
                     (float10)*(float *)((int)this + 0x4c));
      local_90 = fVar5;
      if (*(char *)(*(int *)((int)this + 0x34) + 0xf0) != '\0') {
        fVar4 = FUN_00b7e390(*(int *)((int)this + 0x34));
        local_7c = (float)fVar4;
        pfVar1 = &local_7c;
        if (fVar4 <= (float10)local_90) {
          pfVar1 = &local_90;
        }
        fVar5 = *pfVar1;
      }
      local_8c = fVar5;
      if ((*(char *)(*(int *)((int)this + 0x34) + 0xf0) == '\0') ||
         (fVar4 = FUN_00b7e390(*(int *)((int)this + 0x34)), fVar4 <= (float10)local_8c)) {
        FUN_00f89e50(*(void **)((int)this + 0x38),&local_20,&local_74);
        local_38 = local_20 * 2.0 - _DAT_01569b1c;
        local_30 = local_18 * 2.0 - _DAT_01569b24;
        local_34 = local_1c * 2.0 - _DAT_01569b20;
        local_60 = 1.0 / SQRT(local_34 * local_34 + local_30 * local_30 + local_38 * local_38 +
                              1e-08);
        local_68 = local_60 * local_38;
        local_64 = local_34 * local_60;
        local_60 = local_30 * local_60;
        local_2c = local_68;
        local_28 = local_64;
        local_24 = local_60;
      }
      else {
        local_68 = local_44;
        local_64 = local_40;
        local_60 = local_3c;
      }
      fVar5 = (local_64 * local_58 + local_60 * local_54 + local_68 * local_5c +
              -(local_68 * local_50 * local_8c + local_60 * local_48 * local_8c +
               local_64 * local_4c * local_8c)) - ((float *)(iVar3 + (int)pfVar2))[3];
      if (local_78 <= fVar5) {
        fVar5 = 3.40282e+38;
      }
      else {
        pfVar2[-3] = local_68;
        pfVar2[-2] = local_64;
        pfVar2[-1] = local_60;
      }
      *pfVar2 = fVar5;
      pfVar2 = pfVar2 + 4;
      local_88 = local_88 + -1;
    } while (local_88 != 0);
  }
  return;
}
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
#undef _DAT_01569b1c
#undef _DAT_01569b20
#undef _DAT_01569b24

// FUN_00b50de0 @ 0x00b50de0 (SporeApp(V2).c:1168287) [vcall_this]
void FUN_00b50de0(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)param_1[0xf];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  puVar1 = (undefined4 *)param_1[0xe];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_00b50e30 @ 0x00b50e30 (SporeApp(V2).c:1168311) [global_type_by_use, vcall_this]
undefined4 * FUN_00b50e30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00b50de0(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x24);
  }
  return this;
}

// FUN_00b50ef0 @ 0x00b50ef0 (SporeApp(V2).c:1168323) [vcall_this]
undefined4 * FUN_00b50ef0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_Reference_014613f4;
  if (*(undefined4 **)((int)this + 0x14) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)this + 0x14))((void *)(*(int *)((int)this + 0x14)), 1);
  }
  iVar1 = *(int *)((int)this + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00b50f40 @ 0x00b50f40 (SporeApp(V2).c:1168345) [ci_lift, regvars, vcall_this]
undefined4 FUN_00b50f40_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *unaff_ESI;
  
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x2c,"Simulator/cHavokResource",0);
  uVar4 = 0;
  if (piVar2 != (int *)0x0) {
    *piVar2 = (int)&PTR_Reference_013ebcdc;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    piVar2[2] = 0;
    piVar2[3] = 0;
    piVar2[4] = 0;
    *piVar2 = (int)&PTR_Reference_014613f4;
    piVar2[5] = 0;
    piVar2[6] = 0;
    piVar2[7] = 0;
    piVar2[8] = 0;
    (**(code **)*piVar2)((void *)(piVar2));
    cVar1 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,piVar2,param_3,param_4);
    if (cVar1 != '\0') {
      *unaff_ESI = piVar2;
      (**(code **)*piVar2)((void *)(piVar2));
      uVar3 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar4 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  return uVar4 & 0xffffff00;
}

// FUN_00b50ff0 @ 0x00b50ff0 (SporeApp(V2).c:1168385) [vcall_this]
void FUN_00b50ff0(void)
{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = FUN_00926020(8,"Simulator/cHavokResourceFactory",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = &PTR_FUN_013effa8;
    LOCK();
    puVar1[1] = 0;
    UNLOCK();
    *puVar1 = &PTR_LAB_014613c0;
  }
  piVar2 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar2 + 0x44))((void *)(piVar2), 1,puVar1,0);
  return;
}

// FUN_00b51040 @ 0x00b51040 (SporeApp(V2).c:1168409)
int FUN_00b51040(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 != *(int *)(param_1 + 8)) {
    do {
      if (ABS(*(float *)(iVar1 + 0x20) - param_2) <= 1.5258789e-05) {
        return iVar1 + 0x10;
      }
      iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x90);
      *(int *)(param_1 + 0x10) = iVar1;
      while (iVar1 == 0) {
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 4;
        iVar1 = **(int **)(param_1 + 0x14);
        *(int *)(param_1 + 0x10) = iVar1;
      }
      iVar1 = *(int *)(param_1 + 0x10);
    } while (iVar1 != *(int *)(param_1 + 8));
  }
  return 0;
}

// FUN_00b510b0 @ 0x00b510b0 (SporeApp(V2).c:1168446) [frame, vcall_this]
uint FUN_00b510b0(undefined4 param_1, void *param_2)
{
  GHIDRA_FRAME(0xa0);
  int *piVar1;
  int *piVar2;
  uint uVar3;
#define local_9c GHIDRA_FARR(int *, [38], 0x9c)
  
  local_9c[0] = (int *)0x0;
  piVar2 = (int *)FUN_0067dcd0();
  piVar1 = local_9c[0];
  if (local_9c[0] != (int *)0x0) {
    local_9c[0] = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), param_1,local_9c,0,0,0);
  return uVar3 & 0xffffff00;
}
#undef local_9c

// FUN_00b512f0 @ 0x00b512f0 (SporeApp(V2).c:1168467) [ci_lift, frame, global_type_by_use, unknown_ret, vcall_this]
#undef DAT_0167ecd0
#undef DAT_0167ecd4
#define DAT_0167ecd0 (*(undefined4 * *)GIMG(0x167ecd0))
#define DAT_0167ecd4 (*(int *)GIMG(0x167ecd4))
undefined4 FUN_00b512f0_ghidra(void)
{
  GHIDRA_FRAME(0xe8);
  int iVar1;
  void *this;
  undefined4 uVar2;
  int *this_00;
#define uStack_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define puStack_d4 GHIDRA_FVAR(undefined4 *, 0xd4)
#define local_d0 GHIDRA_FARR(undefined4, [35], 0xd0)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined1, 0x28)
  
  if ((DAT_0167ecd0 != (void *)0x0) && (DAT_0167ecd4 == (int *)0x0)) {
    iVar1 = FUN_00b3d350();
    if (iVar1 != 0) {
      FUN_01087ed0(local_d0);
      this = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x60,0x24);
      *(undefined2 *)((int)this + 4) = 0x60;
      uVar2 = FUN_00b3d350();
      puStack_d4 = FUN_00b4ffb0(this,uVar2);
      uStack_40 = 0x3f800000;
      uStack_44 = 0x3f800000;
      uStack_3c = 0x3f800000;
      uStack_38 = 0;
      uStack_28 = 7;
      uStack_d8 = 1;
      uStack_2c = 0x3dcccccd;
      this_00 = FUN_00b4d880();
      if ((*(short *)(puStack_d4 + 1) != 0) &&
         (*(short *)((int)puStack_d4 + 6) = *(short *)((int)puStack_d4 + 6) + -1,
         *(short *)((int)puStack_d4 + 6) == 0)) {
        (**(code **)*puStack_d4)((void *)(puStack_d4), 1);
      }
      uStack_e8 = 0;
      uStack_e4 = 0;
      uStack_e0 = 0;
      uStack_dc = 0;
      DAT_0167ecd4 = this_00;
      FUN_01087820(this_00,&uStack_e8);
      FUN_010825a0(DAT_0167ecd4,0,1,0);
      iVar1 = FUN_00b3d350();
      FUN_010825a0(DAT_0167ecd4,1,iVar1,0);
      addEntity(DAT_0167ecd0,this_00,1);
      FUN_010869e0(DAT_0167ecd0,0,1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_e8
#undef uStack_e4
#undef uStack_e0
#undef uStack_dc
#undef uStack_d8
#undef puStack_d4
#undef local_d0
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_2c
#undef uStack_28
#undef DAT_0167ecd0
#undef DAT_0167ecd4
#define DAT_0167ecd0 (*(undefined * *)GIMG(0x167ecd0))
#define DAT_0167ecd4 (*(int * *)GIMG(0x167ecd4))

// FUN_00b51460 @ 0x00b51460 (SporeApp(V2).c:1168529)
#undef DAT_01569ad0
#undef DAT_01569ad4
#undef DAT_0167ecd8
#undef DAT_0167ecd9
#undef DAT_0167ecda
#undef _DAT_01569abc
#undef _DAT_01569ac4
#undef _DAT_01569acc
#undef _DAT_01569ae0
#undef _DAT_01569ae4
#define DAT_01569ad0 (*(float *)GIMG(0x1569ad0))
#define DAT_01569ad4 (*(float *)GIMG(0x1569ad4))
#define DAT_0167ecd8 (*(undefined1 *)GIMG(0x167ecd8))
#define DAT_0167ecd9 (*(char *)GIMG(0x167ecd9))
#define DAT_0167ecda (*(undefined1 *)GIMG(0x167ecda))
#define _DAT_01569abc (*(undefined4 *)GIMG(0x1569abc))
#define _DAT_01569ac4 (*(undefined4 *)GIMG(0x1569ac4))
#define _DAT_01569acc (*(undefined4 *)GIMG(0x1569acc))
#define _DAT_01569ae0 (*(undefined4 *)GIMG(0x1569ae0))
#define _DAT_01569ae4 (*(undefined4 *)GIMG(0x1569ae4))
void FUN_00b51460(int *param_1)
{
  float10 fVar1;
  
  DAT_0167ecd9 = FUN_0064f350(param_1,0xdaeb0c3,DAT_0167ecd9);
  fVar1 = FUN_004e1c70(param_1,0x48ae581d,_DAT_01569abc);
  _DAT_01569abc = (float)fVar1;
  fVar1 = FUN_004e1c70(param_1,0x35a44d51,_DAT_01569ac4);
  _DAT_01569ac4 = (float)fVar1;
  fVar1 = FUN_004e1c70(param_1,0x45d6c96b,DAT_01569ac8);
  DAT_01569ac8 = (float)fVar1;
  fVar1 = FUN_004e1c70(param_1,0x68e23f96,_DAT_01569acc);
  _DAT_01569acc = (float)fVar1;
  DAT_0167ecda = FUN_0064f350(param_1,0x99d89285,DAT_0167ecda);
  fVar1 = FUN_004e1c70(param_1,0x85f3d491,DAT_01569ad0);
  DAT_01569ad0 = (float)fVar1;
  fVar1 = FUN_004e1c70(param_1,0x7161041a,DAT_01569ad4);
  DAT_01569ad4 = (float)fVar1;
  fVar1 = FUN_004e1c70(param_1,0xd339bde9,DAT_01569adc);
  DAT_01569adc = (float)fVar1;
  fVar1 = FUN_004e1c70(param_1,0x9a1e6eb8,_DAT_01569ae0);
  _DAT_01569ae0 = (float)fVar1;
  fVar1 = FUN_004e1c70(param_1,0xd55b5929,DAT_01569ad8);
  DAT_01569ad8 = (float)fVar1;
  fVar1 = FUN_004e1c70(param_1,0x14750a09,_DAT_01569ae4);
  _DAT_01569ae4 = (float)fVar1;
  DAT_0167ecd8 = FUN_0064f350(param_1,0x3ac2d33a,DAT_0167ecd8);
  return;
}
#undef DAT_01569ad0
#undef DAT_01569ad4
#undef DAT_0167ecd8
#undef DAT_0167ecd9
#undef DAT_0167ecda
#undef _DAT_01569abc
#undef _DAT_01569ac4
#undef _DAT_01569acc
#undef _DAT_01569ae0
#undef _DAT_01569ae4
#define DAT_01569ad0 (*(undefined4 * *)GIMG(0x1569ad0))
#define DAT_01569ad4 (*(uint * *)GIMG(0x1569ad4))
#define DAT_0167ecd8 (*(char *)GIMG(0x167ecd8))
#define DAT_0167ecd9 (*(undefined1 *)GIMG(0x167ecd9))
#define DAT_0167ecda (*(char *)GIMG(0x167ecda))

// FUN_00b515e0 @ 0x00b515e0 (SporeApp(V2).c:1168562) [code_label, vcall_this]
#undef DAT_0167ecd0
#undef DAT_0167ecd4
#define DAT_0167ecd0 (*(undefined4 * *)GIMG(0x167ecd0))
#define DAT_0167ecd4 (*(int *)GIMG(0x167ecd4))
void FUN_00b515e0(int param_1)
{
  extern uint LAB_00b51624();
  int iVar1;
  int iVar2;
  
  if (DAT_0167ecd0 == 0) {
    return;
  }
  if (DAT_0167ecd4 != 0) {
    iVar1 = *(int *)(DAT_0167ecd4 + 0x1c);
    iVar2 = FUN_00b3d350();
    if (*(int *)(iVar1 + 0x34) == iVar2) {
      iVar2 = FUN_00b3d350();
      iVar2 = (**(code **)(**(int **)(iVar2 + 0x24) + 0xc))((void *)(*(int *)(iVar2 + 0x24)));
      if (*(int *)(iVar1 + 0x3c) != *(int *)(iVar2 + 8)) goto LAB_00b51624;
    }
    else {
  LAB_00b51624: ;
      FUN_00b4f7f0();
    }
    if (DAT_0167ecd4 != 0) {
      return;
    }
  }
  FUN_00b512f0();
  *(undefined1 *)(param_1 + 0x30) = 1;
  return;
}
#undef DAT_0167ecd0
#undef DAT_0167ecd4
#define DAT_0167ecd0 (*(undefined * *)GIMG(0x167ecd0))
#define DAT_0167ecd4 (*(int * *)GIMG(0x167ecd4))

// FUN_00b51640 @ 0x00b51640 (SporeApp(V2).c:1168594)
int * FUN_00b51640(void *this, int *param_1, undefined4 *param_2, int *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = param_2[2];
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  puVar2 = (undefined4 *)*param_3;
  if (puVar2 == param_2) {
    *param_3 = puVar2[2];
  }
  else {
    for (puVar3 = (undefined4 *)puVar2[2]; puVar3 != param_2; puVar3 = (undefined4 *)puVar3[2]) {
      puVar2 = puVar3;
    }
    puVar2[2] = puVar3[2];
  }
  if (param_2 != *(undefined4 **)((int)this + 0x30)) {
    if ((*(undefined4 **)((int)this + 0x24) <= param_2) &&
       (param_2 < *(undefined4 **)((int)this + 0x28))) {
      *param_2 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = param_2;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      return param_1;
    }
    FUN_00f47380((int)param_2);
  }
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_00b516d0 @ 0x00b516d0 (SporeApp(V2).c:1168635) [ci_lift, regvars]
void * FUN_00b516d0_ghidra(void *this, uint param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0xc00,0xc,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0xc00;
  *(undefined4 *)((int)this + 0x2c) = 0xc;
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
  puVar2 = FUN_00b5d1b0(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00b51780 @ 0x00b51780 (SporeApp(V2).c:1168670) [ci_lift, unknown_ret]
undefined4 FUN_00b51780_ghidra(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  int *piVar8;
  
  uVar2 = param_2[2];
  uVar7 = (*param_2 ^ uVar2) % *(uint *)((int)this + 8);
  piVar1 = (int *)(*(int *)((int)this + 4) + uVar7 * 4);
  piVar5 = FUN_00b4fae0(*(int **)(*(int *)((int)this + 4) + uVar7 * 4),(int *)param_2);
  if (piVar5 != (int *)0x0) {
    for (puVar6 = (uint *)piVar5[0x24];
        (((puVar6 != (uint *)0x0 && (*param_2 == *puVar6)) && (param_2[1] == puVar6[1])) &&
        (uVar2 == puVar6[2])); puVar6 = (uint *)puVar6[0x24]) {
    }
    piVar8 = piVar1;
    if (puVar6 == (uint *)0x0) {
      piVar8 = piVar1 + 1;
      iVar3 = piVar1[1];
      while (iVar3 == 0) {
        piVar8 = piVar8 + 1;
        iVar3 = *piVar8;
      }
      puVar6 = (uint *)*piVar8;
    }
    *param_1 = piVar5;
    param_1[1] = piVar1;
    param_1[2] = puVar6;
    param_1[3] = piVar8;
    return GHIDRA_UNKNOWN_RET;
  }
  uVar4 = *(undefined4 *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4);
  iVar3 = *(int *)((int)this + 4) + *(int *)((int)this + 8) * 4;
  *param_1 = uVar4;
  param_1[1] = iVar3;
  param_1[2] = uVar4;
  param_1[3] = iVar3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b51840 @ 0x00b51840 (SporeApp(V2).c:1168718) [frame]
void FUN_00b51840(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  void *this_00;
  int *piVar7;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
               *(float *)((int)this + 0xc),1.4013e-45);
  if (local_8[0] != '\0') {
    FUN_00b4fa20(this,local_4);
  }
  uVar1 = param_2[2];
  uVar2 = *param_2;
  uVar3 = *(uint *)((int)this + 8);
  this_00 = (void *)FUN_00f473d0(0xa0,0x10,0,"Simulator",0);
  if (this_00 != (void *)0x0) {
    FUN_00b4d980(this_00,param_2);
  }
  *(undefined4 *)((int)this_00 + 0x90) = 0;
  iVar6 = ((uVar1 ^ uVar2) % uVar3) * 4;
  piVar4 = *(int **)(*(int *)((int)this + 4) + iVar6);
  piVar7 = FUN_00b4fae0(piVar4,(int *)param_2);
  if (piVar7 == (int *)0x0) {
    *(int **)((int)this_00 + 0x90) = piVar4;
    *(void **)(*(int *)((int)this + 4) + iVar6) = this_00;
  }
  else {
    *(int *)((int)this_00 + 0x90) = piVar7[0x24];
    piVar7[0x24] = (int)this_00;
  }
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
  iVar5 = *(int *)((int)this + 4);
  *param_1 = this_00;
  param_1[1] = iVar5 + iVar6;
  return;
}
#undef local_8
#undef local_4

// FUN_00b51930 @ 0x00b51930 (SporeApp(V2).c:1168765) [frame]
void FUN_00b51930(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar5 = *param_2 ^ param_2[2];
  uVar4 = uVar5 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  puVar3 = *(uint **)(iVar1 + uVar4 * 4);
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar3 = (uint *)DoAllocateBuckets_e68c90(0x14,"Simulator",0);
      if (puVar3 != (uint *)0x0) {
        *puVar3 = *param_2;
        puVar3[1] = param_2[1];
        puVar3[2] = param_2[2];
        puVar3[3] = param_2[3];
      }
      puVar3[4] = 0;
      if (local_8[0] != '\0') {
        uVar4 = uVar5 % local_4;
        FUN_00b4fb20(this,local_4);
      }
      iVar1 = uVar4 * 4;
      puVar3[4] = *(uint *)(iVar1 + *(int *)((int)this + 4));
      *(uint **)(iVar1 + *(int *)((int)this + 4)) = puVar3;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar2 = *(int *)((int)this + 4);
      *param_1 = puVar3;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar2 + iVar1;
      return;
    }
    if (((*param_2 == *puVar3) && (param_2[1] == puVar3[1])) && (param_2[2] == puVar3[2])) break;
    puVar3 = (uint *)puVar3[4];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar1 + uVar4 * 4;
  return;
}
#undef local_8
#undef local_4

// FUN_00b51a50 @ 0x00b51a50 (SporeApp(V2).c:1168817) [ci_lift, regvars]
void * FUN_00b51a50_ghidra(void *this, uint param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x1000,0x10,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x1000;
  *(undefined4 *)((int)this + 0x2c) = 0x10;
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
  puVar2 = FUN_00c763d0(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00b51b00 @ 0x00b51b00 (SporeApp(V2).c:1168852) [ci_lift, regvars]
void * FUN_00b51b00_ghidra(void *this, uint param_1)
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
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x1c),iVar1,0x80,0x10,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x80;
  *(undefined4 *)((int)this + 0x2c) = 0x10;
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
  puVar2 = FUN_00c763d0(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}

// FUN_00b51bb0 @ 0x00b51bb0 (SporeApp(V2).c:1168887) [ci_lift, code_label, unknown_ret]
undefined4 FUN_00b51bb0_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_00b51bf3();
  int iVar1;
  uint uVar2;
  int *local_8;
  undefined4 *local_4;
  
  uVar2 = (uint)(*param_2 + param_2[1]) % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(int **)(iVar1 + uVar2 * 4); local_8 != (int *)0x0; local_8 = (int *)local_8[3]) {
    if ((*param_2 == *local_8) && (param_2[1] == local_8[1])) goto LAB_00b51bf3;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (int *)*local_4;
LAB_00b51bf3: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00b51c20 @ 0x00b51c20 (SporeApp(V2).c:1168911)
int FUN_00b51c20(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  iVar1 = *(int *)((int)this + 0xc);
  uVar4 = (uint)(*param_1 + param_1[1]) % *(uint *)((int)this + 8);
  piVar5 = (int *)(*(int *)((int)this + 4) + uVar4 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar4 * 4) != 0) {
    do {
      piVar2 = (int *)*piVar5;
      if ((*param_1 == *piVar2) && (param_1[1] == piVar2[1])) break;
      piVar5 = piVar2 + 3;
    } while (piVar2[3] != 0);
    iVar3 = *piVar5;
    while (((iVar3 != 0 && (piVar2 = (int *)*piVar5, *param_1 == *piVar2)) &&
           (param_1[1] == piVar2[1]))) {
      *piVar5 = piVar2[3];
      if (piVar2 != *(int **)((int)this + 0x30)) {
        if ((piVar2 < *(int **)((int)this + 0x24)) || (*(int **)((int)this + 0x28) <= piVar2)) {
          FUN_00f47380((int)piVar2);
        }
        else {
          *piVar2 = *(int *)((int)this + 0x1c);
          *(int **)((int)this + 0x1c) = piVar2;
        }
      }
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      iVar3 = *piVar5;
    }
  }
  return iVar1 - *(int *)((int)this + 0xc);
}

// FUN_00b51cc0 @ 0x00b51cc0 (SporeApp(V2).c:1168951)
int * FUN_00b51cc0(void *this, int *param_1, undefined4 *param_2, int *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = param_2[3];
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  puVar2 = (undefined4 *)*param_3;
  if (puVar2 == param_2) {
    *param_3 = puVar2[3];
  }
  else {
    for (puVar3 = (undefined4 *)puVar2[3]; puVar3 != param_2; puVar3 = (undefined4 *)puVar3[3]) {
      puVar2 = puVar3;
    }
    puVar2[3] = puVar3[3];
  }
  if (param_2 != *(undefined4 **)((int)this + 0x30)) {
    if ((*(undefined4 **)((int)this + 0x24) <= param_2) &&
       (param_2 < *(undefined4 **)((int)this + 0x28))) {
      *param_2 = *(undefined4 *)((int)this + 0x1c);
      *(undefined4 **)((int)this + 0x1c) = param_2;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      return param_1;
    }
    FUN_00f47380((int)param_2);
  }
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_00b51d50 @ 0x00b51d50 (SporeApp(V2).c:1168992) [frame]
void FUN_00b51d50(void *this, double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  int *piVar1;
  float fVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar5 = *(int **)((int)this + 0x185c);
  puVar6 = (undefined4 *)*piVar5;
  if (puVar6 == (undefined4 *)0x0) {
    piVar5 = piVar5 + 1;
    iVar3 = *piVar5;
    while (iVar3 == 0) {
      piVar5 = piVar5 + 1;
      iVar3 = *piVar5;
    }
    puVar6 = (undefined4 *)*piVar5;
  }
  puVar4 = *(undefined4 **)(*(int *)((int)this + 0x185c) + *(int *)((int)this + 0x1860) * 4);
  while (puVar6 != puVar4) {
    fVar2 = (float)puVar6[2];
    puVar6[2] = fVar2 - param_1;
    if (0.0 < fVar2 - param_1) {
      puVar6 = (undefined4 *)puVar6[3];
      while (puVar6 == (undefined4 *)0x0) {
        piVar1 = piVar5 + 1;
        piVar5 = piVar5 + 1;
        puVar6 = (undefined4 *)*piVar1;
      }
    }
    else {
      piVar5 = FUN_00b51cc0((void *)((int)this + 0x1858),local_8,puVar6,piVar5);
      puVar6 = (undefined4 *)*piVar5;
      piVar5 = (int *)piVar5[1];
    }
  }
  return;
}
#undef local_8

// FUN_00b51df0 @ 0x00b51df0 (SporeApp(V2).c:1169037) [frame]
void FUN_00b51df0(void *this, uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_8 = param_1;
  if (param_2 < param_1) {
    local_8 = param_2;
    param_2 = param_1;
  }
  local_4 = param_2;
  FUN_00b51c20((void *)((int)this + 0x1858),(int *)&local_8);
  return;
}
#undef local_8
#undef local_4

// FUN_00b51e30 @ 0x00b51e30 (SporeApp(V2).c:1169055) [ci_lift, frame, unknown_ret]
undefined4 FUN_00b51e30_ghidra(undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  undefined4 *puVar2;
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  puVar2 = (undefined4 *)FUN_00b51780(&DAT_01569c98,local_10,param_2);
  uVar1 = puVar2[1];
  *param_1 = *puVar2;
  param_1[1] = uVar1;
  uVar1 = puVar2[3];
  param_1[2] = puVar2[2];
  param_1[3] = uVar1;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[4] = *param_1;
  param_1[5] = param_1[1];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10

// FUN_00b51e80 @ 0x00b51e80 (SporeApp(V2).c:1169078) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00b51e80_ghidra(uint *param_1, double param_2_)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  undefined4 *puVar1;
#define local_28 GHIDRA_FARR(undefined4, [4], 0x28)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = (undefined4 *)FUN_00b51780(&DAT_01569c98,local_28,param_1);
  local_18 = *puVar1;
  local_14 = puVar1[1];
  local_10 = puVar1[2];
  local_c = puVar1[3];
  local_8 = local_18;
  local_4 = local_14;
  return (undefined4)FUN_00b51040((int)&local_18,param_2);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_28
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00b51ee0 @ 0x00b51ee0 (SporeApp(V2).c:1169103) [code_label, frame, vcall_this]
void FUN_00b51ee0(uint *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00b51f5a();
  int *piVar1;
  undefined4 *puVar2;
  uint *puVar3;
  short sVar4;
  bool bVar5;
#define aiStack_20 GHIDRA_FARR(int, [2], 0x20)
#define auStack_18 GHIDRA_FARR(undefined4, [2], 0x18)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar2 = (undefined4 *)param_1[6];
  if (puVar2 == (undefined4 *)0x0) {
    if (param_1[3] == 0) {
      sVar4 = 0;
    }
    else {
      sVar4 = *(short *)(param_1[3] + 6);
    }
  }
  else {
    sVar4 = *(short *)((int)puVar2 + 6);
  }
  bVar5 = sVar4 != 1;
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)param_1[3];
    if ((*(short *)(puVar2 + 1) != 0) &&
       (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
       *(short *)((int)puVar2 + 6) == 0)) {
      (**(code **)*puVar2)((void *)(puVar2), 1);
    }
    if (bVar5) goto LAB_00b51f5a;
  }
  else {
    if ((*(short *)(puVar2 + 1) != 0) &&
       (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
       *(short *)((int)puVar2 + 6) == 0)) {
      (**(code **)*puVar2)((void *)(puVar2), 1);
    }
    if (bVar5) goto LAB_00b51f5a;
    param_1[6] = 0;
  }
  param_1[3] = 0;
LAB_00b51f5a: ;
  puVar3 = (uint *)param_1[0x1c];
  if (puVar3 != (uint *)0x0) {
    if (puVar3[6] == 0) {
      if (puVar3[3] == 0) {
        sVar4 = 0;
      }
      else {
        sVar4 = *(short *)(puVar3[3] + 6);
      }
    }
    else {
      sVar4 = *(short *)(puVar3[6] + 6);
    }
    FUN_00b51ee0(puVar3);
    if (sVar4 == 1) {
      param_1[0x1c] = 0;
    }
  }
  if ((!bVar5) && (FUN_00b51e30(auStack_18,param_1), iStack_8 != iStack_10)) {
    while (*(float *)(iStack_8 + 0x20) != (float)param_1[4]) {
      iStack_8 = *(int *)(iStack_8 + 0x90);
      while (iStack_8 == 0) {
        piVar1 = piStack_4 + 1;
        piStack_4 = piStack_4 + 1;
        iStack_8 = *piVar1;
      }
      if (iStack_8 == iStack_10) {
        return;
      }
    }
    if ((iStack_8 != iStack_10) && (*(float *)(iStack_8 + 0x20) == (float)param_1[4])) {
      FUN_00b4f8a0(&DAT_01569c98,aiStack_20,iStack_8,piStack_4);
    }
  }
  return;
}
#undef aiStack_20
#undef auStack_18
#undef iStack_10
#undef iStack_8
#undef piStack_4

// FUN_00b52020 @ 0x00b52020 (SporeApp(V2).c:1169189) [frame]
#undef DAT_01569cc0
#define DAT_01569cc0 (*(uint *)GIMG(0x1569cc0))
void FUN_00b52020(uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FARR(uint, [3], 0xc)
  
  local_c[0] = *param_1;
  local_c[2] = param_1[2];
  local_c[1] = 0;
  FUN_00833840(&DAT_01569cb8,&local_14,local_c);
  if (local_14 != *(int *)(PTR_DAT_01569cbc + DAT_01569cc0 * 4)) {
    FUN_00b51ee0(*(uint **)(local_14 + 0xc));
    FUN_00b4f930(&DAT_01569cb8,&local_14,local_14,local_10);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef DAT_01569cc0
#define DAT_01569cc0 (*(int *)GIMG(0x1569cc0))

// FUN_00b520a0 @ 0x00b520a0 (SporeApp(V2).c:1169211)
#undef DAT_01569cc0
#undef _DAT_01569cc4
#define DAT_01569cc0 (*(uint *)GIMG(0x1569cc0))
#define _DAT_01569cc4 (*(undefined4 *)GIMG(0x1569cc4))
void FUN_00b520a0(void)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = *(int *)PTR_DAT_01569cbc;
  piVar4 = (int *)PTR_DAT_01569cbc;
  if (iVar3 == 0) {
    piVar4 = (int *)(PTR_DAT_01569cbc + 4);
    iVar3 = *piVar4;
    while (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    }
    iVar3 = *piVar4;
  }
  iVar2 = *(int *)(PTR_DAT_01569cbc + DAT_01569cc0 * 4);
  while (iVar3 != iVar2) {
    FUN_00b51ee0(*(uint **)(iVar3 + 0xc));
    iVar3 = *(int *)(iVar3 + 0x10);
    while (iVar3 == 0) {
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = *piVar1;
    }
  }
  FUN_007611f0((int)PTR_DAT_01569cbc,DAT_01569cc0);
  _DAT_01569cc4 = 0;
  return;
}
#undef DAT_01569cc0
#undef _DAT_01569cc4
#define DAT_01569cc0 (*(int *)GIMG(0x1569cc0))

// FUN_00b52120 @ 0x00b52120 (SporeApp(V2).c:1169247) [frame]
void FUN_00b52120(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar4 = *param_2 + param_2[1];
  uVar6 = uVar4 % *(uint *)((int)this + 8);
  iVar5 = *(int *)((int)this + 4);
  piVar2 = *(int **)(iVar5 + uVar6 * 4);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      iVar5 = FUN_00b576d0(this,param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar4 % local_4;
        FUN_00b4fbd0(this,local_4);
      }
      iVar1 = uVar6 * 4;
      *(undefined4 *)(iVar5 + 0xc) = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(int *)(iVar1 + *(int *)((int)this + 4)) = iVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar3 = *(int *)((int)this + 4);
      *param_1 = iVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar3 + iVar1;
      return;
    }
    if ((*param_2 == *piVar2) && (param_2[1] == piVar2[1])) break;
    piVar2 = (int *)piVar2[3];
  }
  *param_1 = (int)piVar2;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar5 + uVar6 * 4;
  return;
}
#undef local_8
#undef local_4
