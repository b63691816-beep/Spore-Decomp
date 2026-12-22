/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0047fa30 @ 0x0047fa30 (SporeApp(V2).c:60801)
undefined4 * FUN_0047fa30(undefined4 *param_1)
{
  int *piVar1;
  
  FUN_0047d6a0(param_1);
  *param_1 = &PTR_FUN_013ef270;
  param_1[1] = &PTR_LAB_013ef25c;
  FUN_00409930((undefined2 *)(param_1 + 0x15));
  param_1[0x2b] = 0x95f07f3d;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  piVar1 = param_1 + 0x47;
  *piVar1 = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  *piVar1 = (int)&_Src_01667bac;
  param_1[0x48] = *piVar1;
  param_1[0x49] = *piVar1 + 1;
  param_1[0x4b] = DAT_015d4fd8;
  param_1[0x4c] = DAT_015d4fdc;
  param_1[0x4d] = DAT_015d4fe0;
  param_1[0x4e] = DAT_015d4fd8;
  param_1[0x4f] = DAT_015d4fdc;
  param_1[0x50] = DAT_015d4fe0;
  param_1[0x51] = DAT_015d4fd8;
  param_1[0x52] = DAT_015d4fdc;
  param_1[0x53] = DAT_015d4fe0;
  param_1[0x61] = 0x3f000000;
  FUN_004e8f70(param_1 + 0x62);
  *(undefined1 *)((int)param_1 + 0x1d5) = 0;
  return param_1;
}

// FUN_00480030 @ 0x00480030 (SporeApp(V2).c:61008) [vcall_this]
void FUN_00480030(void *this, int *param_1, int param_2, undefined4 *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  uint *puVar1;
  int iVar2;
  uint uVar3;
  
  FUN_0047fda0((void *)((int)this + 0x50),param_3);
  FUN_0047db30(this,param_2,param_4,0,0);
  if (*(int *)((int)this + 0x14) != 0) {
    iVar2 = *(int *)((int)this + 0x14);
    uVar3 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x1ba53ea,0);
    if (uVar3 < 0x40) {
      puVar1 = (uint *)(iVar2 + 0x44 + (uVar3 >> 5) * 4);
      *puVar1 = 1 << (sbyte)((ulonglong)uVar3 % 0x20) | *puVar1;
    }
  }
  if (*(int *)((int)this + 0x18) != 0) {
    iVar2 = *(int *)((int)this + 0x18);
    uVar3 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x1ba53eb,0);
    if (uVar3 < 0x40) {
      puVar1 = (uint *)(iVar2 + 0x44 + (uVar3 >> 5) * 4);
      *puVar1 = 1 << (sbyte)((ulonglong)uVar3 % 0x20) | *puVar1;
    }
    iVar2 = *(int *)((int)this + 0x18);
    uVar3 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x22fff11,0);
    if (uVar3 < 0x40) {
      puVar1 = (uint *)(iVar2 + 0x44 + (uVar3 >> 5) * 4);
      *puVar1 = 1 << (sbyte)((ulonglong)uVar3 % 0x20) | *puVar1;
    }
  }
  *(undefined1 *)((int)this + 0x1d4) = 0;
  FUN_0047fd30(this,param_3,'\0');
  return;
}

// FUN_00480e90 @ 0x00480e90 (SporeApp(V2).c:61342) [ci_lift, dup_call_resolved, frame, vcall_this, vcall_unknown_this]
uint FUN_00480e90_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x4b0);
  char param_1 = (char)param_1_;
  int *piVar1;
  uint uVar2;
  undefined2 *puVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  ushort *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  float10 fVar13;
#define local_4ac GHIDRA_FVAR(int, 0x4ac)
#define local_448 GHIDRA_FARR(float, [3], 0x448)
#define local_43c GHIDRA_FARR(float, [3], 0x43c)
#define local_430 GHIDRA_FARR(float, [3], 0x430)
#define local_424 GHIDRA_FARR(float, [3], 0x424)
#define local_418 GHIDRA_FARR(float, [3], 0x418)
#define local_40c GHIDRA_FVAR(float, 0x40c)
#define local_408 GHIDRA_FVAR(float, 0x408)
#define local_404 GHIDRA_FVAR(float, 0x404)
#define local_400 GHIDRA_FARR(undefined1, [36], 0x400)
#define local_3dc GHIDRA_FARR(float, [9], 0x3dc)
#define local_3b8 GHIDRA_FARR(float, [3], 0x3b8)
#define local_3ac GHIDRA_FARR(float, [3], 0x3ac)
#define local_3a0 GHIDRA_FVAR(float, 0x3a0)
#define local_39c GHIDRA_FVAR(float, 0x39c)
#define local_398 GHIDRA_FVAR(float, 0x398)
#define local_394 GHIDRA_FARR(undefined1, [36], 0x394)
#define local_370 GHIDRA_FARR(float, [9], 0x370)
#define local_34c GHIDRA_FARR(float, [3], 0x34c)
#define local_340 GHIDRA_FARR(float, [3], 0x340)
#define local_334 GHIDRA_FVAR(float, 0x334)
#define local_330 GHIDRA_FVAR(float, 0x330)
#define local_32c GHIDRA_FVAR(float, 0x32c)
#define local_328 GHIDRA_FARR(undefined1, [36], 0x328)
#define local_304 GHIDRA_FARR(float, [9], 0x304)
#define local_2e0 GHIDRA_FARR(float, [3], 0x2e0)
#define local_2d4 GHIDRA_FARR(float, [3], 0x2d4)
#define local_2c8 GHIDRA_FARR(float, [3], 0x2c8)
#define local_2bc GHIDRA_FARR(float, [3], 0x2bc)
#define local_2b0 GHIDRA_FVAR(float, 0x2b0)
#define local_2ac GHIDRA_FVAR(float, 0x2ac)
#define local_2a8 GHIDRA_FVAR(float, 0x2a8)
#define local_2a4 GHIDRA_FARR(undefined1, [36], 0x2a4)
#define local_280 GHIDRA_FARR(float, [9], 0x280)
#define local_25c GHIDRA_FARR(float, [3], 0x25c)
#define local_250 GHIDRA_FARR(float, [3], 0x250)
#define local_244 GHIDRA_FARR(float, [3], 0x244)
#define local_238 GHIDRA_FARR(float, [3], 0x238)
#define local_22c GHIDRA_FARR(float, [3], 0x22c)
#define local_220 GHIDRA_FARR(float, [3], 0x220)
#define local_214 GHIDRA_FARR(float, [3], 0x214)
#define local_208 GHIDRA_FARR(float, [3], 0x208)
#define local_1fc GHIDRA_FARR(float, [3], 0x1fc)
#define local_1f0 GHIDRA_FARR(float, [7], 0x1f0)
#define local_1d4 GHIDRA_FVAR(float, 0x1d4)
#define local_1d0 GHIDRA_FVAR(undefined4, 0x1d0)
#define local_1cc GHIDRA_FVAR(undefined4, 0x1cc)
#define local_1bc GHIDRA_FARR(undefined2, [32], 0x1bc)
#define local_17c GHIDRA_FARR(int *, [2], 0x17c)
#define local_174 GHIDRA_FARR(float, [4], 0x174)
#define local_161 GHIDRA_FVAR(undefined1, 0x161)
#define local_160 GHIDRA_FVAR(float, 0x160)
#define local_15c GHIDRA_FVAR(float, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FARR(float, [3], 0x144)
#define local_138 GHIDRA_FARR(float, [3], 0x138)
#define local_12c GHIDRA_FARR(float, [3], 0x12c)
#define local_120 GHIDRA_FARR(float, [9], 0x120)
#define local_fc GHIDRA_FVAR(undefined4, 0xfc)
#define local_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define local_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define local_f0 GHIDRA_FARR(undefined4, [3], 0xf0)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define local_dc GHIDRA_FVAR(undefined4, 0xdc)
#define local_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FARR(undefined1, [12], 0xbc)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FARR(int, [3], 0xa4)
#define local_98 GHIDRA_FARR(undefined1, [8], 0x98)
#define local_90 GHIDRA_FARR(undefined1, [24], 0x90)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FARR(ushort, [29], 0x58)
#define local_1d GHIDRA_FVAR(undefined1, 0x1d)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  FUN_0040ce80(local_58,(undefined2 *)(*(int *)(*(int *)((int)this + 0x10) + 0x10) + 8));
  iVar10 = *(int *)(*(int *)((int)this + 0x10) + 0x10);
  puVar11 = &DAT_015d4ea8;
  puVar12 = (undefined4 *)(iVar10 + 0x1c);
  for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar12 = *puVar11;
    puVar11 = puVar11 + 1;
    puVar12 = puVar12 + 1;
  }
  *(undefined4 *)(iVar10 + 0x18) = 0x3f800000;
  *(undefined4 *)(iVar10 + 0xc) = DAT_015d4fd8;
  *(undefined4 *)(iVar10 + 0x10) = DAT_015d4fdc;
  *(undefined4 *)(iVar10 + 0x14) = DAT_015d4fe0;
  *(undefined2 *)(iVar10 + 8) = 0;
  *(undefined2 *)(iVar10 + 10) = 0;
  FUN_00480cf0(this);
  local_c = 0xffffffff;
  local_1d = 0;
  uVar2 = FUN_00481f00((uint *)((int)this + 0xc4));
  if (((uVar2 & 0xff) != 0) ||
     (*(float *)((int)this + 0xc4) * *(float *)((int)this + 0xc4) +
      *(float *)((int)this + 200) * *(float *)((int)this + 200) +
      *(float *)((int)this + 0xcc) * *(float *)((int)this + 0xcc) < 0.9)) {
    param_1 = '\0';
  }
  local_5c = *(int **)(*(int *)((int)this + 0x10) + 0x18);
  local_10 = *(int *)(*(int *)((int)this + 0x10) + 0x10);
  if (param_1 != '\0') {
    local_a4[0] = 0;
    local_a4[1] = 0;
    local_a4[2] = 0;
    ByteFixedBuf_Identity(local_98);
    local_17c[0] = *(int **)((int)this + 0x10);
    if (local_17c[0] != (int *)0x0) {
      (**(code **)(*local_17c[0] + 4))();
    }
    FUN_004541f0(local_a4,(int *)local_17c);
    if (local_17c[0] != (int *)0x0) {
      (**(code **)(*local_17c[0] + 8))();
    }
    FUN_0044ae00(*(void **)((int)this + 0x10),local_90,0,'\0','\0');
    local_78 = 4;
    local_6c = 0.05;
    local_70 = 0;
    for (local_74 = 0; (local_70 == 0 && (local_74 < DAT_0150c4d0)); local_74 = local_74 + 1) {
      local_70 = FUN_004a4840(local_a4);
      if (local_70 == 0) {
        FUN_004809c0(this,local_6c);
      }
      local_6c = local_6c * 2.0;
    }
    if (((local_70 == 0) || (local_10 == 0)) || (local_5c == (int *)0x0)) {
      piVar9 = (int *)((int)this + 0x18c);
      if (*piVar9 != 0) {
        piVar1 = (int *)*piVar9;
        *piVar9 = 0;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
    }
    else {
      piVar9 = (int *)((int)this + 0x18c);
      if (*piVar9 != 0) {
        piVar1 = (int *)*piVar9;
        *piVar9 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      (**(code **)(*local_5c + 0x114))((void *)(local_5c));
    }
    FUN_00453eb0(local_a4);
  }
  local_8 = *(int **)((int)this + 0x18c);
  if (local_8 == (int *)0x0) {
    puVar7 = FUN_00537dc0((void *)(*(int *)(*(int *)((int)this + 0x10) + 0x10) + 8),local_58);
    uVar2 = (uint)puVar7 & 0xffffff00;
  }
  else {
    *(undefined4 *)((int)this + 0x188) = *(undefined4 *)((int)this + 0x10);
    local_4ac = 3;
    do {
      local_4ac = local_4ac + -1;
    } while (-1 < local_4ac);
    (**(code **)(*local_8 + 0xc))((void *)(local_8));
    pfVar4 = local_144;
    puVar3 = FUN_004363d0(*(void **)((int)this + 0x10),local_1bc);
    FUN_0049ef80(puVar3,(int)pfVar4);
    local_cc = *(undefined4 *)(*(int *)((int)this + 0x10) + 0x10);
    FUN_00499f10(local_f0);
    if (param_1 != '\0') {
      local_1d4 = local_e4;
      local_1d0 = local_e0;
      local_1cc = local_dc;
      fVar13 = FUN_00455cc0(local_144,&local_1d4);
      FUN_0044e410(local_174,local_1d4,local_1d0,local_1cc,(float)-fVar13);
      local_161 = FUN_0044e640((float *)((int)this + 0xb8),(float *)((int)this + 0xc4),local_174,
                               &local_148);
      FUN_00499b40(&local_154);
      pfVar4 = FUN_0041dca0(local_1f0,local_12c,&local_14c);
      pfVar5 = FUN_0041dca0(local_1fc,local_138,&local_150);
      pfVar6 = FUN_0041dca0(local_208,local_144,&local_154);
      pfVar5 = FUN_0041dc10(local_214,pfVar6,pfVar5);
      pfVar4 = FUN_0041dc10(local_220,pfVar5,pfVar4);
      local_160 = *pfVar4;
      local_15c = pfVar4[1];
      local_158 = pfVar4[2];
      *(float *)((int)this + 0x19c) = local_154;
      *(float *)((int)this + 0x1a0) = local_150;
      *(float *)((int)this + 0x1a4) = local_14c;
    }
    pfVar4 = FUN_0041dca0(local_22c,local_12c,(float *)((int)this + 0x1a4));
    pfVar5 = FUN_0041dca0(local_238,local_138,(float *)((int)this + 0x1a0));
    pfVar6 = FUN_0041dca0(local_244,local_144,(float *)((int)this + 0x19c));
    pfVar5 = FUN_0041dc10(local_250,pfVar6,pfVar5);
    pfVar4 = FUN_0041dc10(local_25c,pfVar5,pfVar4);
    local_1c = *pfVar4;
    local_18 = pfVar4[1];
    local_14 = pfVar4[2];
    FUN_0041cb40(local_120,local_f0);
    local_c8 = local_1c;
    local_c4 = local_18;
    local_c0 = local_14;
    local_fc = *(undefined4 *)((int)this + 0x174);
    local_f8 = *(undefined4 *)((int)this + 0x178);
    local_f4 = *(undefined4 *)((int)this + 0x17c);
    *(undefined4 *)((int)this + 0x100) = local_fc;
    *(undefined4 *)((int)this + 0x104) = local_f8;
    *(undefined4 *)((int)this + 0x108) = local_f4;
    pfVar4 = FUN_0041ded0(local_2a4,(int)local_120);
    pfVar5 = local_280;
    for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
      *pfVar5 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar5 = pfVar5 + 1;
    }
    pfVar4 = FUN_0041db10(local_2bc,(float *)((int)this + 0xe8),&local_c8);
    local_2b0 = *pfVar4;
    local_2ac = pfVar4[1];
    local_2a8 = pfVar4[2];
    pfVar4 = _Unchecked_idl0_T(local_2c8,&local_2b0,local_280);
    *(float *)((int)this + 0x15c) = *pfVar4;
    *(float *)((int)this + 0x160) = pfVar4[1];
    *(float *)((int)this + 0x164) = pfVar4[2];
    if ((*(int *)((int)this + 0xac) == 0x11f10cfa) || (*(int *)((int)this + 0xac) == -0x6191a9e4)) {
      pfVar4 = FUN_0041db10(local_2d4,(float *)((int)this + 0xe8),&local_c8);
      *(float *)((int)this + 0x144) = *pfVar4;
      *(float *)((int)this + 0x148) = pfVar4[1];
      *(float *)((int)this + 0x14c) = pfVar4[2];
      pfVar4 = FUN_0041db10(local_2e0,(float *)((int)this + 0x100),&local_c8);
      *(float *)((int)this + 0xf4) = *pfVar4;
      *(float *)((int)this + 0xf8) = pfVar4[1];
      *(float *)((int)this + 0xfc) = pfVar4[2];
    }
    else {
      pfVar4 = FUN_0041ded0(local_328,(int)local_120);
      pfVar5 = local_304;
      for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
        *pfVar5 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        pfVar5 = pfVar5 + 1;
      }
      pfVar4 = FUN_0041db10(local_340,(float *)((int)this + 0xe8),&local_c8);
      local_334 = *pfVar4;
      local_330 = pfVar4[1];
      local_32c = pfVar4[2];
      pfVar4 = _Unchecked_idl0_T(local_34c,&local_334,local_304);
      *(float *)((int)this + 0x144) = *pfVar4;
      *(float *)((int)this + 0x148) = pfVar4[1];
      *(float *)((int)this + 0x14c) = pfVar4[2];
      pfVar4 = FUN_0041ded0(local_394,(int)local_120);
      pfVar5 = local_370;
      for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
        *pfVar5 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        pfVar5 = pfVar5 + 1;
      }
      pfVar4 = FUN_0041db10(local_3ac,(float *)((int)this + 0x100),&local_c8);
      local_3a0 = *pfVar4;
      local_39c = pfVar4[1];
      local_398 = pfVar4[2];
      pfVar4 = _Unchecked_idl0_T(local_3b8,&local_3a0,local_370);
      *(float *)((int)this + 0xf4) = *pfVar4;
      *(float *)((int)this + 0xf8) = pfVar4[1];
      *(float *)((int)this + 0xfc) = pfVar4[2];
    }
    pfVar4 = FUN_0041ded0(local_400,(int)local_120);
    FUN_00402ab0(local_3dc);
    pfVar5 = local_3dc;
    for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
      *pfVar5 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      pfVar5 = pfVar5 + 1;
    }
    pfVar4 = FUN_0041db10(local_418,(float *)((int)this + 0x10c),(float *)((int)this + 0xe8));
    local_40c = *pfVar4;
    local_408 = pfVar4[1];
    local_404 = pfVar4[2];
    pfVar4 = _Unchecked_idl0_T(local_424,&local_40c,local_3dc);
    local_b0 = *pfVar4;
    local_ac = pfVar4[1];
    local_a8 = pfVar4[2];
    pfVar4 = FUN_00436ce0(local_430,&local_b0);
    *(float *)((int)this + 0x150) = *pfVar4;
    *(float *)((int)this + 0x154) = pfVar4[1];
    *(float *)((int)this + 0x158) = pfVar4[2];
    *(float *)((int)this + 0x138) = local_c8;
    *(float *)((int)this + 0x13c) = local_c4;
    *(float *)((int)this + 0x140) = local_c0;
    pfVar4 = &local_c8;
    pfVar5 = _Unchecked_idl0_T(local_43c,(float *)((int)this + 0xf4),local_120);
    pfVar4 = FUN_0041dc10(local_448,pfVar5,pfVar4);
    FUN_004098a0(local_bc,pfVar4);
    puVar7 = FUN_00537dc0((void *)(*(int *)(*(int *)((int)this + 0x10) + 0x10) + 8),local_58);
    uVar2 = CONCAT31((int3)((uint)puVar7 >> 8),1);
  }
  return uVar2;
}
#undef local_4ac
#undef local_448
#undef local_43c
#undef local_430
#undef local_424
#undef local_418
#undef local_40c
#undef local_408
#undef local_404
#undef local_400
#undef local_3dc
#undef local_3b8
#undef local_3ac
#undef local_3a0
#undef local_39c
#undef local_398
#undef local_394
#undef local_370
#undef local_34c
#undef local_340
#undef local_334
#undef local_330
#undef local_32c
#undef local_328
#undef local_304
#undef local_2e0
#undef local_2d4
#undef local_2c8
#undef local_2bc
#undef local_2b0
#undef local_2ac
#undef local_2a8
#undef local_2a4
#undef local_280
#undef local_25c
#undef local_250
#undef local_244
#undef local_238
#undef local_22c
#undef local_220
#undef local_214
#undef local_208
#undef local_1fc
#undef local_1f0
#undef local_1d4
#undef local_1d0
#undef local_1cc
#undef local_1bc
#undef local_17c
#undef local_174
#undef local_161
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
#undef local_138
#undef local_12c
#undef local_120
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_98
#undef local_90
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_5c
#undef local_58
#undef local_1d
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
