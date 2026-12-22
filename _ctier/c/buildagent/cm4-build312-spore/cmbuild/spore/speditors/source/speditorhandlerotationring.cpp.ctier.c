/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0044b640 @ 0x0044b640 (SporeApp(V2).c:38256) [frame]
void FUN_0044b640(void *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FARR(float, [6], 0x1c)
  
  FUN_0044ae00(param_1,local_1c,2,'\0','\0');
  for (local_20 = 0; local_20 < 3; local_20 = local_20 + 1) {
    if (*(int *)((int)param_1 + local_20 * 4 + 0x154) != 0) {
      FUN_00485200(*(void **)((int)param_1 + local_20 * 4 + 0x154),local_1c);
    }
  }
  return;
}
#undef local_20
#undef local_1c

// FUN_00483ec0 @ 0x00483ec0 (SporeApp(V2).c:62575)
void * FUN_00483ec0(void *this, int param_1)
{
  if (((param_1 != -0x11c0ae92) && (param_1 != 0x50a1fe5)) && (param_1 != 0x50a2ed2)) {
    this = (void *)0x0;
  }
  return this;
}

// FUN_00483f10 @ 0x00483f10 (SporeApp(V2).c:62586) [ci_lift, dup_call_resolved, frame]
#undef DAT_015d5a38
#define DAT_015d5a38 (*(float *)GIMG(0x15d5a38))
void FUN_00483f10_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x148);
  float *pfVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float *pfVar6;
#define local_144 GHIDRA_FARR(float, [3], 0x144)
#define local_138 GHIDRA_FARR(float, [3], 0x138)
#define local_12c GHIDRA_FARR(uint, [3], 0x12c)
#define local_120 GHIDRA_FARR(uint, [3], 0x120)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FARR(float, [6], 0xe8)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(ushort, 0xc0)
#define local_be GHIDRA_FVAR(short, 0xbe)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FARR(undefined4, [9], 0xac)
#define local_88 GHIDRA_FARR(float, [4], 0x88)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FARR(float, [4], 0x4c)
#define local_3c GHIDRA_FVAR(ushort, 0x3c)
#define local_3a GHIDRA_FVAR(short, 0x3a)
#define local_28 GHIDRA_FARR(float, [9], 0x28)
  
  if (*(int *)((int)param_1 + 0x14) != 0) {
    FUN_0041cb40(&local_110,(undefined4 *)(*(int *)((int)param_1 + 0x10) + 0x60));
    local_60 = *(float *)(*(int *)((int)param_1 + 0x10) + 0x1d8);
    FUN_0044ae00(*(void **)((int)param_1 + 0x10),local_e8,2,'\0','\0');
    FUN_00409930(&local_c0);
    puVar4 = &DAT_015d5908;
    puVar5 = local_ac;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    local_bc = DAT_015d5a38;
    local_b8 = DAT_015d5a3c;
    local_b4 = DAT_015d5a40;
    local_c0 = local_c0 | 6;
    local_b0 = local_60;
    local_be = local_be + 3;
    FUN_00409dd0(local_e8,&local_c0);
    FUN_004098a0(&local_5c,(undefined4 *)(*(int *)((int)param_1 + 0x10) + 0x48));
    FUN_004098a0(local_4c,&DAT_015d5a38);
    FUN_0041cb40(local_88,&local_110);
    local_50 = 0;
    iVar2 = *(int *)((int)param_1 + 0x6c);
    if (iVar2 == 0x1d369ee) {
      local_50 = 2;
      local_88[0] = local_110;
      local_88[1] = local_10c;
      local_88[2] = local_108;
      local_88[3] = local_f8;
      local_78 = local_f4;
      local_74 = local_f0;
      pfVar1 = (float *)FUN_00422020(local_12c,(uint *)&local_104);
      local_70 = *pfVar1;
      local_6c = pfVar1[1];
      local_68 = pfVar1[2];
      local_4c[2] = *(float *)((int)param_1 + 0x80) * local_60;
    }
    else if (iVar2 == 0x67489dc) {
      local_50 = 0;
      pfVar1 = (float *)FUN_00422020(local_120,(uint *)&local_104);
      local_88[0] = *pfVar1;
      local_88[1] = pfVar1[1];
      local_88[2] = pfVar1[2];
      local_88[3] = local_110;
      local_78 = local_10c;
      local_74 = local_108;
      local_70 = local_f8;
      local_6c = local_f4;
      local_68 = local_f0;
      local_4c[0] = *(float *)((int)param_1 + 0x80) * local_60;
    }
    else if (iVar2 == 0x3bc16bcd) {
      local_50 = 1;
      local_88[0] = local_110;
      local_88[1] = local_10c;
      local_88[2] = local_108;
      local_88[3] = local_104;
      local_78 = local_100;
      local_74 = local_fc;
      local_70 = local_f8;
      local_6c = local_f4;
      local_68 = local_f0;
      local_4c[1] = *(float *)((int)param_1 + 0x80) * local_60;
    }
    local_c4 = local_e8[local_50];
    local_114 = local_e8[local_50 + 3];
    local_ec = *(float *)(*(int *)((int)param_1 + 0x14) + 0x74) *
               *(float *)(*(int *)((int)param_1 + 0x14) + 0x18);
    local_64 = *(float *)(*(int *)((int)param_1 + 0x14) + 0x80) *
               *(float *)(*(int *)((int)param_1 + 0x14) + 0x18);
    local_4c[3] = (local_ec + local_64) / 2.0;
    iVar2 = *(int *)((int)param_1 + 0x70);
    if (iVar2 == 0x406ccc4a) {
      local_4c[local_50] = (local_114 - local_64) + local_4c[local_50];
    }
    else if (iVar2 == 0x76822486) {
      local_4c[local_50] = ((local_114 + local_c4) / 2.0 - local_4c[3]) + local_4c[local_50];
    }
    else if (iVar2 == -0x179b45a0) {
      local_4c[local_50] = (local_c4 - local_ec) + local_4c[local_50];
    }
    pfVar1 = _Unchecked_idl0_T(local_138,local_4c,&local_110);
    local_d0 = *pfVar1;
    local_cc = pfVar1[1];
    local_c8 = pfVar1[2];
    FUN_0041ddb0(&local_5c,local_e8 + 6);
    FUN_00409930(&local_3c);
    pfVar1 = local_88;
    pfVar6 = local_28;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pfVar6 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      pfVar6 = pfVar6 + 1;
    }
    local_3c = local_3c | 2;
    local_3a = local_3a + 1;
    pfVar1 = FUN_00484e40(param_1,local_144,'\x01');
    FUN_006baba0(&local_3c,pfVar1);
    iVar2 = *(int *)((int)param_1 + 0x14);
    pfVar1 = local_28;
    pfVar6 = (float *)(iVar2 + 0x1c);
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pfVar6 = *pfVar1;
      pfVar1 = pfVar1 + 1;
      pfVar6 = pfVar6 + 1;
    }
    *(ushort *)(iVar2 + 8) = *(ushort *)(iVar2 + 8) | 2;
    *(short *)(iVar2 + 10) = *(short *)(iVar2 + 10) + 1;
    iVar2 = *(int *)((int)param_1 + 0x14);
    *(float *)(iVar2 + 0xc) = local_5c;
    *(undefined4 *)(iVar2 + 0x10) = local_58;
    *(undefined4 *)(iVar2 + 0x14) = local_54;
    *(ushort *)(iVar2 + 8) = *(ushort *)(iVar2 + 8) | 4;
    *(short *)(iVar2 + 10) = *(short *)(iVar2 + 10) + 1;
  }
  return;
}
#undef local_144
#undef local_138
#undef local_12c
#undef local_120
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
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_be
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_88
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
#undef local_3c
#undef local_3a
#undef local_28
#undef DAT_015d5a38
#define DAT_015d5a38 (*(undefined4 *)GIMG(0x15d5a38))

// FUN_004845d0 @ 0x004845d0 (SporeApp(V2).c:62760) [frame]
float * FUN_004845d0(void *this, float *param_1)
{
  GHIDRA_FRAME(0x20);
  float *pfVar1;
#define local_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FARR(float, [3], 0x14)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  FUN_00484f80(this,(uint *)local_14,'\0');
  local_8 = *(float *)((int)this + 0x84);
  pfVar1 = FUN_0041dca0(local_20,local_14,&local_8);
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  return param_1;
}
#undef local_20
#undef local_14
#undef local_8

// FUN_00484640 @ 0x00484640 (SporeApp(V2).c:62779) [frame]
#undef DAT_015d5a38
#define DAT_015d5a38 (*(float *)GIMG(0x15d5a38))
float10 FUN_00484640(void *param_1)
{
  GHIDRA_FRAME(0x98);
  float *pfVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float10 fVar6;
#define local_94 GHIDRA_FARR(float, [3], 0x94)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FARR(float, [3], 0x7c)
#define local_70 GHIDRA_FARR(undefined1, [24], 0x70)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(ushort, 0x4c)
#define local_4a GHIDRA_FVAR(short, 0x4a)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FARR(undefined4, [9], 0x38)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
  
  if ((*(int *)((int)param_1 + 0x14) == 0) || (*(int *)((int)param_1 + 0x10) == 0)) {
    fVar6 = (float10)0;
  }
  else {
    FUN_0044ae00(*(void **)((int)param_1 + 0x10),local_70,2,'\0','\0');
    FUN_00409930(&local_4c);
    puVar4 = &DAT_015d5908;
    puVar5 = local_38;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    local_48 = DAT_015d5a38;
    local_44 = DAT_015d5a3c;
    local_40 = DAT_015d5a40;
    local_4c = local_4c | 6;
    local_3c = 0x3f800000;
    local_4a = local_4a + 3;
    FUN_00409dd0(local_70,&local_4c);
    FUN_00484f80(param_1,(uint *)local_7c,'\0');
    local_88 = DAT_015d5a38;
    local_84 = DAT_015d5a3c;
    local_80 = DAT_015d5a40;
    local_54 = 100.0;
    pfVar1 = FUN_0041dca0(local_94,local_7c,&local_54);
    local_14 = *pfVar1;
    local_10 = pfVar1[1];
    local_c = pfVar1[2];
    local_50 = *(float *)((int)param_1 + 0x84);
    uVar2 = SP_LineIntersectsBox(&local_14,&local_88,(int)local_70,&local_58);
    if ((uVar2 & 0xff) != 0) {
      local_50 = (1.0 - local_58) * local_54;
    }
    fVar6 = (float10)(local_50 + *(float *)((int)param_1 + 0x98));
  }
  return fVar6;
}
#undef local_94
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_70
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_4a
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_14
#undef local_10
#undef local_c
#undef DAT_015d5a38
#define DAT_015d5a38 (*(undefined4 *)GIMG(0x15d5a38))

// FUN_00484820 @ 0x00484820 (SporeApp(V2).c:62849) [frame]
#undef DAT_015d5a38
#define DAT_015d5a38 (*(float *)GIMG(0x15d5a38))
void FUN_00484820(void *param_1)
{
  GHIDRA_FRAME(0x90);
  float *pfVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
#define local_8c GHIDRA_FARR(float, [3], 0x8c)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FARR(float, [3], 0x74)
#define local_68 GHIDRA_FARR(undefined1, [24], 0x68)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(ushort, 0x48)
#define local_46 GHIDRA_FVAR(short, 0x46)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FARR(undefined4, [9], 0x34)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (*(int *)((int)param_1 + 0x10) != 0) {
    FUN_0044ae00(*(void **)((int)param_1 + 0x10),local_68,2,'\0','\0');
    FUN_00409930(&local_48);
    puVar4 = &DAT_015d5908;
    puVar5 = local_34;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    local_44 = DAT_015d5a38;
    local_40 = DAT_015d5a3c;
    local_3c = DAT_015d5a40;
    local_48 = local_48 | 6;
    local_38 = 0x3f800000;
    local_46 = local_46 + 3;
    FUN_00409dd0(local_68,&local_48);
    FUN_00484f80(param_1,(uint *)local_74,'\0');
    local_4c = 100.0;
    local_80 = DAT_015d5a38;
    local_7c = DAT_015d5a3c;
    local_78 = DAT_015d5a40;
    pfVar1 = FUN_0041dca0(local_8c,local_74,&local_4c);
    local_10 = *pfVar1;
    local_c = pfVar1[1];
    local_8 = pfVar1[2];
    uVar2 = SP_LineIntersectsBox(&local_10,&local_80,(int)local_68,&local_50);
    if ((uVar2 & 0xff) == 0) {
      *(undefined4 *)((int)param_1 + 0x98) = 0;
    }
    else {
      *(float *)((int)param_1 + 0x98) =
           *(float *)((int)param_1 + 0x84) - (1.0 - local_50) * local_4c;
    }
  }
  return;
}
#undef local_8c
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_68
#undef local_50
#undef local_4c
#undef local_48
#undef local_46
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015d5a38
#define DAT_015d5a38 (*(undefined4 *)GIMG(0x15d5a38))

// FUN_00484e00 @ 0x00484e00 (SporeApp(V2).c:63020)
undefined4 * FUN_00484e00(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = FUN_00401070();
  *param_1 = *(undefined4 *)(iVar1 + 0xa8);
  param_1[1] = *(undefined4 *)(iVar1 + 0xac);
  param_1[2] = *(undefined4 *)(iVar1 + 0xb0);
  return param_1;
}

// FUN_00484f80 @ 0x00484f80 (SporeApp(V2).c:63080) [ci_lift, frame]
uint * FUN_00484f80_ghidra(void *this, uint *param_1, int param_2_)
{
  GHIDRA_FRAME(0x58);
  char param_2 = (char)param_2_;
  float *pfVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
#define local_54 GHIDRA_FARR(uint, [3], 0x54)
#define local_48 GHIDRA_FARR(float, [3], 0x48)
#define local_3c GHIDRA_FVAR(ushort, 0x3c)
#define local_3a GHIDRA_FVAR(short, 0x3a)
#define local_28 GHIDRA_FARR(uint, [9], 0x28)
  
  FUN_00409930(&local_3c);
  if (param_2 == '\0') {
    puVar2 = &DAT_015d5908;
    puVar4 = local_28;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  else {
    puVar2 = (uint *)(*(int *)((int)this + 0x10) + 0x60);
    puVar4 = local_28;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  local_3a = local_3a + 1;
  local_3c = local_3c | 2;
  pfVar1 = FUN_00484e40(this,local_48,'\x01');
  FUN_006baba0(&local_3c,pfVar1);
  iVar3 = *(int *)((int)this + 0x6c);
  if (iVar3 == 0x1d369ee) {
    *param_1 = local_28[0];
    param_1[1] = local_28[1];
    param_1[2] = local_28[2];
  }
  else if (iVar3 == 0x67489dc) {
    puVar2 = FUN_00422020(local_54,local_28 + 3);
    *param_1 = *puVar2;
    param_1[1] = puVar2[1];
    param_1[2] = puVar2[2];
  }
  else if (iVar3 == 0x3bc16bcd) {
    *param_1 = local_28[0];
    param_1[1] = local_28[1];
    param_1[2] = local_28[2];
  }
  else {
    *param_1 = local_28[0];
    param_1[1] = local_28[1];
    param_1[2] = local_28[2];
  }
  return param_1;
}
#undef local_54
#undef local_48
#undef local_3c
#undef local_3a
#undef local_28

// FUN_00485200 @ 0x00485200 (SporeApp(V2).c:63176) [ci_lift, frame]
void FUN_00485200_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  uint uVar2;
  float10 fVar3;
#define local_44 GHIDRA_FVAR(float *, 0x44)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (*param_1 < param_1[3] || *param_1 == param_1[3]) {
    local_1c = *param_1;
    local_18 = param_1[1];
    local_14 = param_1[2];
    local_10 = param_1[3];
    local_c = param_1[4];
    local_8 = param_1[5];
    iVar1 = *(int *)((int)this + 0x6c);
    if (iVar1 == 0x1d369ee) {
      local_14 = 0.0;
      local_8 = 0.0;
    }
    else if (iVar1 == 0x67489dc) {
      local_1c = 0.0;
      local_10 = 0.0;
    }
    else if (iVar1 == 0x3bc16bcd) {
      local_18 = 0.0;
      local_c = 0.0;
    }
    fVar3 = FUN_0040ae50();
    local_20 = (float)fVar3;
    fVar3 = FUN_0040ae50();
    local_24 = (float)fVar3;
    if (local_20 <= local_24) {
      local_44 = &local_24;
    }
    else {
      local_44 = &local_20;
    }
    *(float *)((int)this + 0x78) = *local_44;
  }
  else {
    *(undefined4 *)((int)this + 0x78) = 0;
  }
  if ((*(float *)((int)this + 0x78) <= 0.0) || (100.0 < *(float *)((int)this + 0x78))) {
    *(undefined4 *)((int)this + 0x78) = 0;
  }
  fVar3 = FUN_00484640(this);
  *(float *)((int)this + 0x94) = (float)fVar3;
  FUN_00485650((int)this);
  uVar2 = FUN_0047f290((uint)this);
  if ((uVar2 & 0xff) == 0) {
    *(undefined4 *)((int)this + 0x88) = 0xbf800000;
  }
  else {
    FUN_00485550((uint)this);
  }
  return;
}
#undef local_44
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00485420 @ 0x00485420 (SporeApp(V2).c:63245) [frame, vcall_this]
float10 FUN_00485420(int param_1)
{
  GHIDRA_FRAME(0x38);
  float10 fVar1;
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_c = 0.85714287;
  local_8 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  if ((local_8 == (int *)0x0) || (*(int *)(param_1 + 0x14) == 0)) {
    fVar1 = (float10)0;
  }
  else {
    fVar1 = FUN_00435c00(*(int *)(param_1 + 0x10));
    if (fVar1 == (float10)0) {
      local_34 = 1.0;
    }
    else {
      fVar1 = FUN_00435c00(*(int *)(param_1 + 0x10));
      local_34 = (float)(fVar1 * (float10)0.5);
    }
    local_18[0] = 0.0;
    local_1c = 0.0;
    (**(code **)(*local_8 + 0x80))
              ((void *)(local_8), *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x74),local_18,&local_1c,0)
    ;
    fVar1 = FUN_00485110(param_1);
    fVar1 = (float10)((local_1c - local_18[0]) * (float)fVar1 * 0.333 * (1.0 / local_34) * local_c +
                     local_18[0]);
  }
  return fVar1;
}
#undef local_34
#undef local_1c
#undef local_18
#undef local_c
#undef local_8

// FUN_00485550 @ 0x00485550 (SporeApp(V2).c:63283) [vcall_this]
void FUN_00485550(uint param_1)
{
  float fVar1;
  int *piVar2;
  uint uVar3;
  
  piVar2 = *(int **)(*(int *)(param_1 + 0x10) + 0x18);
  if ((piVar2 != (int *)0x0) && (*(int *)(param_1 + 0x74) != 0)) {
    fVar1 = *(float *)(param_1 + 0x8c);
    if (1.5258789e-05 < ABS(fVar1 - *(float *)(param_1 + 0x88))) {
      uVar3 = FUN_0047f290(param_1);
      if ((uVar3 & 0xff) == 0) {
        *(undefined4 *)(param_1 + 0x88) = 0xbf800000;
      }
      else {
        *(float *)(param_1 + 0x88) = fVar1;
        (**(code **)(*piVar2 + 0x74))
                  ((void *)(piVar2), *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x74),fVar1,0);
        (**(code **)(*piVar2 + 0x10c))((void *)(piVar2), *(undefined4 *)(param_1 + 0x14),0);
      }
    }
  }
  return;
}

// FUN_00485690 @ 0x00485690 (SporeApp(V2).c:63325)
void FUN_00485690(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  uint uVar1;
  
  FUN_0047ec40(this,param_1,param_2);
  uVar1 = FUN_0047f290((uint)this);
  if ((uVar1 & 0xff) != 0) {
    FUN_00485550((uint)this);
  }
  return;
}

// FUN_004856d0 @ 0x004856d0 (SporeApp(V2).c:63343) [ci_lift, frame, vcall_this]
void FUN_004856d0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x90);
  int **ppiVar1;
  float10 fVar2;
#define aiStack_8c GHIDRA_FARR(int, [2], 0x8c)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define iStack_74 GHIDRA_FVAR(int, 0x74)
#define piStack_70 GHIDRA_FVAR(int *, 0x70)
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define iStack_5c GHIDRA_FVAR(int, 0x5c)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define puStack_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define puStack_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(undefined1 *, 0x44)
#define local_3c GHIDRA_FVAR(undefined1 *, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(undefined1 *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_28 = param_1[5];
  if (local_28 != 0) {
    uStack_4c = 0x4856f2;
    local_48 = param_1;
    local_c = (int *)FUN_00401060();
    local_2c = *(int **)(local_48[4] + 0x18);
    if ((local_c != (int *)0x0) && (local_2c != (int *)0x0)) {
      uStack_4c = 0x485723;
      local_8 = local_2c;
      fVar2 = FUN_00485420((int)local_48);
      local_10 = (float)fVar2;
      local_14 = 0;
      local_18 = 0;
      iStack_5c = local_48[5];
      uStack_4c = 0;
      puStack_50 = &local_18;
      puStack_54 = &local_14;
      iStack_58 = local_48[0x1d];
      uStack_60 = 0x48576e;
      local_30 = iStack_5c;
      (**(code **)(*local_8 + 0x80))((void *)(local_8));
      uStack_60 = 0x485776;
      FUN_00485550((uint)local_48);
      uStack_60 = 3;
      fStack_64 = local_10;
      uStack_68 = local_14;
      iStack_6c = local_48[0x1d];
      local_34 = (undefined1 *)&piStack_70;
      piStack_70 = local_8;
      ppiVar1 = &piStack_70;
      if (local_8 != (int *)0x0) {
        iStack_74 = 0x4857b3;
        (**(code **)*local_8)((void *)(local_8));
        ppiVar1 = (int **)local_34;
      }
      local_34 = (undefined1 *)ppiVar1;
      local_3c = (undefined1 *)&iStack_74;
      iStack_74 = local_48[5];
      if (iStack_74 != 0) {
        *(int *)(iStack_74 + 0x40) = *(int *)(iStack_74 + 0x40) + 1;
        local_38 = iStack_74;
      }
      uStack_78 = 0x4857ee;
      (**(code **)(*local_c + 0x20))((void *)(local_c));
      uStack_78 = 1;
      iStack_7c = local_48[10];
      uStack_80 = 3;
      fStack_84 = 6.643737e-39;
      fVar2 = (float10)(**(code **)(*local_48 + 0x38))((void *)(local_48));
      fStack_84 = (float)fVar2;
      aiStack_8c[1] = 4;
      local_44 = (undefined1 *)aiStack_8c;
      if (aiStack_8c[0] != 0) {
        *(int *)(aiStack_8c[0] + 0x40) = *(int *)(aiStack_8c[0] + 0x40) + 1;
      }
      (**(code **)(*local_c + 0x18))((void *)(local_c));
    }
  }
  return;
}
#undef aiStack_8c
#undef fStack_84
#undef uStack_80
#undef iStack_7c
#undef uStack_78
#undef iStack_74
#undef piStack_70
#undef iStack_6c
#undef uStack_68
#undef fStack_64
#undef uStack_60
#undef iStack_5c
#undef iStack_58
#undef puStack_54
#undef puStack_50
#undef uStack_4c
#undef local_48
#undef local_44
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004858b0 @ 0x004858b0 (SporeApp(V2).c:63456)
void FUN_004858b0(int param_1)
{
  FUN_0047e2c0(param_1);
  *(undefined1 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0xbf800000;
  return;
}
