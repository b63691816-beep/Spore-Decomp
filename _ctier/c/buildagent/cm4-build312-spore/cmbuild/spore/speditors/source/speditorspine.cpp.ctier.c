/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005cd670 @ 0x005cd670 (SporeApp(V2).c:227376) [frame]
void FUN_005cd670(undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
#define local_20 GHIDRA_FARR(float, [7], 0x20)
  
  fVar1 = (float)param_1[param_2 * 4 + 2];
  fVar8 = (float)param_1[param_2 * 4 + 1];
  fVar2 = (float)param_1[param_2 * 4];
  pfVar7 = (float *)(param_1 + param_2 * 4);
  local_20[2] = 0.0;
  local_20[1] = 0.0;
  local_20[0] = 0.0;
  local_20[3] = 0.0;
  local_20[param_2] = 1.0;
  if (fVar1 * local_20[2] + fVar8 * local_20[1] + fVar2 * local_20[0] < 1e-06) {
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[0xb] = 0;
    *param_1 = 0x3f800000;
    param_1[5] = 0x3f800000;
    param_1[10] = 0x3f800000;
    return;
  }
  iVar6 = (param_2 + 1) % 3;
  pfVar7[2] = local_20[2];
  *pfVar7 = local_20[0];
  pfVar7[1] = local_20[1];
  pfVar7[3] = local_20[3];
  pfVar5 = (float *)(param_1 + iVar6 * 4);
  param_1[param_2 + iVar6 * 4] = 0;
  fVar1 = pfVar5[1];
  fVar8 = *pfVar5;
  fVar2 = pfVar5[2];
  fVar9 = fVar8 * fVar8 + fVar1 * fVar1 + fVar2 * fVar2;
  if (fVar9 == 0.0) {
    fVar9 = 0.0;
  }
  else {
    fVar9 = 1.0 / SQRT(fVar9);
  }
  pfVar5[2] = fVar2 * fVar9;
  fVar8 = fVar8 * fVar9;
  *pfVar5 = fVar8;
  pfVar5[3] = pfVar5[3] * fVar9;
  pfVar5[1] = fVar1 * fVar9;
  fVar1 = *pfVar7;
  fVar2 = pfVar7[2];
  fVar9 = pfVar5[2];
  fVar3 = pfVar7[1];
  fVar4 = pfVar5[1];
  pfVar7 = (float *)(param_1 + ((param_2 + 2) % 3) * 4);
  *pfVar7 = fVar3 * pfVar5[2] - fVar4 * fVar2;
  pfVar7[1] = fVar8 * fVar2 - fVar1 * fVar9;
  pfVar7[2] = fVar4 * fVar1 - fVar3 * fVar8;
  pfVar7[3] = 0.0;
  return;
}
#undef local_20

// FUN_005cd870 @ 0x005cd870 (SporeApp(V2).c:227451)
void FUN_005cd870(void *this, double param_1_, double param_2_, float *param_3, float *param_4)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  
  fVar1 = ((param_1 + param_2) * 0.5) / *(float *)((int)this + 0x98);
  if (fVar1 <= 0.0) {
    fVar1 = 0.0;
  }
  if (1.0 <= fVar1) {
    fVar1 = 1.0;
  }
  fVar1 = (*(float *)((int)this + 0x94) - *(float *)((int)this + 0x90)) * (1.0 - fVar1) +
          *(float *)((int)this + 0x90);
  *param_3 = *(float *)((int)this + 0x88) * fVar1;
  *param_4 = *(float *)((int)this + 0x8c) * fVar1;
  return;
}

// FUN_005cd9a0 @ 0x005cd9a0 (SporeApp(V2).c:227519) [frame, vcall_this]
undefined4 FUN_005cd9a0(void *this, double param_1_)
{
  GHIDRA_FRAME(0x58);
  float param_1 = (float)param_1_;
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float10 fVar4;
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define afStack_48 GHIDRA_FARR(float, [6], 0x48)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_18 GHIDRA_FVAR(float, 0x18)
  
  fVar4 = FUN_004a5b70(param_1);
  local_54 = (float)fVar4;
  local_20 = *(float *)((int)this + 0x11c) * 2.0 * *(float *)((int)this + 0x70) * 0.25 + local_54;
  local_28 = param_1 * -0.15993178;
  local_30 = 0;
  local_2c = 0;
  local_24 = 0;
  local_18 = local_20;
  pvVar1 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x30,0x24);
  *(undefined2 *)((int)pvVar1 + 4) = 0x30;
  fStack_58 = local_28;
  afStack_48[0] = -local_28;
  local_54 = 0.0;
  uStack_50 = 0;
  uStack_4c = 0;
  afStack_48[1] = 0.0;
  afStack_48[2] = 0.0;
  afStack_48[3] = 0.0;
  puVar2 = (undefined4 *)FUN_010c2730(pvVar1,afStack_48,&fStack_58,local_20);
  pvVar1 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x30,0x24);
  *(undefined2 *)((int)pvVar1 + 4) = 0x30;
  uVar3 = FUN_010bfeb0(pvVar1,(int)puVar2,afStack_48 + 2);
  if ((*(short *)(puVar2 + 1) != 0) &&
     (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
     *(short *)((int)puVar2 + 6) == 0)) {
    (**(code **)*puVar2)((void *)(puVar2), 1);
  }
  return uVar3;
}
#undef fStack_58
#undef local_54
#undef uStack_50
#undef uStack_4c
#undef afStack_48
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_18

// FUN_005cdbf0 @ 0x005cdbf0 (SporeApp(V2).c:227606) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_005cdbf0_ghidra(void *this, float *param_1, undefined4 *param_2, void *param_3)
{
  GHIDRA_FRAME(0xd0);
  undefined4 stack0xffffff20;
  void *pvVar1;
  int *piVar2;
  undefined4 *unaff_ESI;
#define local_d0 GHIDRA_FARR(undefined4, [2], 0xd0)
#define uStack_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define uStack_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define uStack_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define uStack_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_20 GHIDRA_FVAR(undefined1, 0x20)
  
  FUN_01087ed0(local_d0);
  local_30 = 0;
  local_20 = 7;
  pvVar1 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x20,0x24);
  *(undefined2 *)((int)pvVar1 + 4) = 0x20;
  FUN_010c05d0(pvVar1,param_1,0x3c23d70a);
  uStack_c8 = *param_2;
  uStack_c4 = param_2[1];
  uStack_c0 = param_2[2];
  uStack_bc = param_2[3];
  pvVar1 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0xd0,0x2a);
  *(undefined2 *)((int)pvVar1 + 4) = 0xd0;
  piVar2 = FUN_010878b0(pvVar1,(undefined4 *)&stack0xffffff20);
  if ((*(short *)(unaff_ESI + 1) != 0) &&
     (*(short *)((int)unaff_ESI + 6) = *(short *)((int)unaff_ESI + 6) + -1,
     *(short *)((int)unaff_ESI + 6) == 0)) {
    (**(code **)*unaff_ESI)((void *)(unaff_ESI), 1);
  }
  piVar2[0x19] = *(int *)((int)this + 0x60);
  piVar2[0xe] = 1;
  addEntity(param_3,piVar2,1);
  hkWorldObject_removeReference(piVar2);
  return;
}
#undef local_d0
#undef uStack_c8
#undef uStack_c4
#undef uStack_c0
#undef uStack_bc
#undef local_30
#undef local_20

// FUN_005cdd00 @ 0x005cdd00 (SporeApp(V2).c:227647) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 * FUN_005cdd00_ghidra(void *this, double param_1_, undefined4 param_2)
{
  GHIDRA_FRAME(0x160);
  float param_1 = (float)param_1_;
  undefined4 *puVar1;
  void *this_00;
  undefined4 *this_01;
#define local_160 GHIDRA_FVAR(undefined4, 0x160)
#define local_15c GHIDRA_FVAR(undefined4, 0x15c)
#define local_150 GHIDRA_FVAR(undefined4, 0x150)
#define local_14c GHIDRA_FVAR(undefined4, 0x14c)
#define local_148 GHIDRA_FVAR(undefined4, 0x148)
#define local_144 GHIDRA_FVAR(undefined4, 0x144)
#define local_140 GHIDRA_FVAR(undefined4, 0x140)
#define local_13c GHIDRA_FVAR(undefined4, 0x13c)
#define local_138 GHIDRA_FVAR(undefined4, 0x138)
#define local_134 GHIDRA_FVAR(undefined4, 0x134)
#define local_130 GHIDRA_FVAR(undefined4, 0x130)
#define local_12c GHIDRA_FVAR(undefined4, 0x12c)
#define local_128 GHIDRA_FVAR(undefined4, 0x128)
#define local_124 GHIDRA_FVAR(undefined4, 0x124)
#define local_120 GHIDRA_FVAR(undefined4, 0x120)
#define local_11c GHIDRA_FVAR(undefined4, 0x11c)
#define local_118 GHIDRA_FVAR(undefined4, 0x118)
#define local_114 GHIDRA_FVAR(undefined4, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define auStack_108 GHIDRA_FARR(undefined1, [12], 0x108)
#define uStack_fc GHIDRA_FVAR(undefined4, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define uStack_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define uStack_ec GHIDRA_FVAR(undefined4, 0xec)
#define uStack_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define uStack_e4 GHIDRA_FVAR(undefined4, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define auStack_d8 GHIDRA_FARR(undefined4, [2], 0xd8)
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define local_cc GHIDRA_FVAR(undefined4 *, 0xcc)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined1, 0x20)
#define local_1f GHIDRA_FVAR(undefined1, 0x1f)
  
  puVar1 = (undefined4 *)FUN_005cd9a0(this,param_1);
  FUN_01087ed0(&local_d0);
  local_24 = *(undefined4 *)((int)this + 100);
  local_38 = *(undefined4 *)((int)this + 0xac);
  local_3c = *(undefined4 *)((int)this + 0xa8);
  local_20 = 1;
  local_30 = 0;
  local_160 = 0;
  local_15c = 0;
  local_144 = 0;
  local_148 = 0;
  local_14c = 0;
  local_150 = 0;
  local_140 = 0;
  local_13c = 0;
  local_138 = 0;
  local_134 = 0;
  local_130 = 0;
  local_12c = 0;
  local_128 = 0;
  local_124 = 0;
  local_120 = 0;
  local_11c = 0;
  local_118 = 0;
  local_114 = 0;
  local_cc = puVar1;
  FUN_01127680((float *)puVar1[4],1.0,&local_160);
  local_50 = local_150;
  local_4c = local_14c;
  local_48 = local_148;
  local_44 = local_144;
  if (param_1 <= *(float *)((int)this + 0x40)) {
    param_1 = *(float *)((int)this + 0x40);
  }
  local_110 = param_1;
  if (*(float *)((int)this + 0x44) <= param_1) {
    local_110 = *(float *)((int)this + 0x44);
  }
  local_40 = ((local_110 - *(float *)((int)this + 0x40)) /
             (*(float *)((int)this + 0x44) - *(float *)((int)this + 0x40))) *
             (*(float *)((int)this + 0x68) - 1.0) + 1.0;
  local_80 = local_140;
  local_7c = local_13c;
  local_78 = local_138;
  local_74 = local_134;
  local_70 = local_130;
  local_6c = local_12c;
  local_68 = local_128;
  local_64 = local_124;
  local_60 = local_120;
  local_5c = local_11c;
  local_58 = local_118;
  local_54 = local_114;
  hkMatrix3_mul(&local_80,*(float *)((int)this + 0x6c) * local_40);
  local_1f = 1;
  this_00 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0xd0,0x2a);
  *(undefined2 *)((int)this_00 + 4) = 0xd0;
  this_01 = FUN_010878b0(this_00,auStack_d8);
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  this_01[0x19] = *(undefined4 *)((int)this + 0x60);
  FUN_01087890(this_01,param_2);
  if (*(char *)((int)this + 0x78) != '\0') {
    (**(code **)(*(int *)this_01[0x16] + 0x3c))(auStack_108);
    uStack_f0 = 0;
    uStack_f4 = 0;
    uStack_f8 = 0;
    uStack_fc = 0;
    uStack_e0 = 0;
    uStack_e4 = 0;
    uStack_e8 = 0;
    uStack_ec = 0;
    setInertiaInvLocal_af1c40((int)this_01);
  }
  return this_01;
}
#undef local_160
#undef local_15c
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
#undef auStack_108
#undef uStack_fc
#undef uStack_f8
#undef uStack_f4
#undef uStack_f0
#undef uStack_ec
#undef uStack_e8
#undef uStack_e4
#undef uStack_e0
#undef auStack_d8
#undef local_d0
#undef local_cc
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
#undef local_30
#undef local_24
#undef local_20
#undef local_1f

// FUN_005ce0c0 @ 0x005ce0c0 (SporeApp(V2).c:227812) [frame, vcall_this]
int FUN_005ce0c0(undefined4 param_1)
{
  GHIDRA_FRAME(0x88);
  undefined4 *puVar1;
  int iVar2;
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define auStack_34 GHIDRA_FARR(undefined1, [48], 0x34)
  
  puVar1 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x4c,0x29);
  *(undefined2 *)(puVar1 + 1) = 0x4c;
  iVar2 = FUN_0108aa40(puVar1);
  FUN_01089280(auStack_34,iVar2);
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  FUN_01089550(auStack_34,&uStack_88);
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  FUN_010895e0(auStack_34,&uStack_78);
  uStack_68 = 0x3f800000;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uStack_58 = 0;
  uStack_54 = 0x3f800000;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_40 = 0x3f800000;
  uStack_3c = 0;
  FUN_010892c0(auStack_34,&uStack_68,0);
  FUN_010892c0(auStack_34,&uStack_58,1);
  FUN_010892c0(auStack_34,&uStack_48,2);
  FUN_01089390(auStack_34,param_1);
  FUN_01089420((int)auStack_34);
  FUN_01089460((int)auStack_34);
  FUN_010894a0(auStack_34,param_1);
  FUN_01089670((int)auStack_34);
  return iVar2;
}
#undef uStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef auStack_34

// FUN_005ce250 @ 0x005ce250 (SporeApp(V2).c:227890) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_005ce250_ghidra(int param_1)
{
  return (undefined4)FUN_004a5970(*(int *)(param_1 + 0xe8));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005ce270 @ 0x005ce270 (SporeApp(V2).c:227907)
undefined4 FUN_005ce270(void *this, int param_1)
{
  if (*(int *)((int)this + 0xe8) == param_1) {
    return *(undefined4 *)((int)this + 0xf4);
  }
  if (*(int *)((int)this + 0xec) == param_1) {
    return *(undefined4 *)((int)this + 0xf8);
  }
  return 0;
}

// FUN_005ce300 @ 0x005ce300 (SporeApp(V2).c:227938) [ci_lift, code_label, frame, ramvar, regvars, stackref, unknown_ret, vcall_this, vcall_this_arr, vcall_unknown_this]
#undef DAT_01517fd4
#define DAT_01517fd4 (*(undefined4 *)GIMG(0x1517fd4))
undefined4 FUN_005ce300_ghidra(int param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_005ce658();
  extern int iRam9a54b3da;
  undefined4 stack0xfffffff0;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *unaff_EDI;
#define pppuStack_60 GHIDRA_FVAR(undefined4 ***, 0x60)
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define pppuStack_58 GHIDRA_FVAR(undefined4 ***, 0x58)
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define pppuStack_50 GHIDRA_FVAR(undefined4 ***, 0x50)
#define piStack_4c GHIDRA_FVAR(int *, 0x4c)
#define pppuStack_48 GHIDRA_FVAR(undefined4 ***, 0x48)
#define piStack_44 GHIDRA_FVAR(int *, 0x44)
#define pppuStack_40 GHIDRA_FVAR(undefined4 ***, 0x40)
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define pppuStack_38 GHIDRA_FVAR(undefined4 ***, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define ppuStack_30 GHIDRA_FVAR(undefined4 **, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define ppuStack_28 GHIDRA_FVAR(undefined4 **, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define ppiStack_14 GHIDRA_FVAR(int **, 0x14)
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  *(undefined4 *)(param_1 + 0x4c) = 0x3f666666;
  *(undefined4 *)(param_1 + 0xbc) = 0x3fc00000;
  *(undefined4 *)(param_1 + 0xc0) = 0x3d4ccccd;
  *(undefined4 *)(param_1 + 0xac) = 0x41200000;
  *(undefined4 *)(param_1 + 0xa0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xa4) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xb0) = 0x40000000;
  *(undefined4 *)(param_1 + 0x9c) = 3;
  *(undefined4 *)(param_1 + 0xa8) = 0x41f00000;
  *(undefined4 *)(param_1 + 0xb4) = 0x3f000000;
  *(undefined4 *)(param_1 + 0xb8) = 0x41f00000;
  local_8[0] = (int *)0x0;
  ppiStack_14 = (int **)0x5ce3ab;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    ppiStack_14 = (int **)0x5ce3c4;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_14 = local_8;
  puStack_18 = DAT_01517fd4;
  piStack_1c = (int *)0xbef6f201;
  puStack_20 = (undefined4 *)0x5ce3de;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if (cVar2 != '\0') {
    if (ppiStack_14 == (int **)0x0) goto LAB_005ce658;
    puStack_20 = (undefined4 *)&stack0xfffffff0;
    piStack_24 = (int *)0x1cbb8a7;
    ppuStack_28 = (undefined4 **)0x5ce403;
    cVar2 = (*(code *)(*ppiStack_14)[9])((void *)(ppiStack_14));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_18 + 0x12) == 0xd)) {
      ppuStack_28 = (undefined4 **)0x5ce41b;
      puVar4 = FUN_0041ea70(puStack_18);
      *(undefined4 *)(param_1 + 0x4c) = *puVar4;
    }
    if (piStack_1c == (int *)0x0) goto LAB_005ce658;
    ppuStack_28 = &puStack_18;
    piStack_2c = (int *)0x62e4dba8;
    ppuStack_30 = (undefined4 **)0x5ce43d;
    cVar2 = (**(code **)(*piStack_1c + 0x24))((void *)(piStack_1c));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_20 + 0x12) == 0xd)) {
      ppuStack_30 = (undefined4 **)0x5ce450;
      puVar4 = FUN_0041ea70(puStack_20);
      *(undefined4 *)(param_1 + 0xbc) = *puVar4;
    }
    if (piStack_24 == (int *)0x0) goto LAB_005ce658;
    ppuStack_30 = &puStack_20;
    piStack_34 = (int *)0x64553361;
    pppuStack_38 = (undefined4 ***)0x5ce475;
    cVar2 = (**(code **)(*piStack_24 + 0x24))((void *)(piStack_24));
    if ((cVar2 != '\0') && (*(short *)((int)ppuStack_28 + 0x12) == 0xd)) {
      pppuStack_38 = (undefined4 ***)0x5ce488;
      puVar4 = FUN_0041ea70(ppuStack_28);
      *(undefined4 *)(param_1 + 0xc0) = *puVar4;
    }
    if (piStack_2c == (int *)0x0) goto LAB_005ce658;
    pppuStack_38 = &ppuStack_28;
    piStack_3c = (int *)0x5446ac96;
    pppuStack_40 = (undefined4 ***)0x5ce4ad;
    cVar2 = (**(code **)(*piStack_2c + 0x24))((void *)(piStack_2c));
    if ((cVar2 != '\0') && (*(short *)((int)ppuStack_30 + 0x12) == 9)) {
      pppuStack_40 = (undefined4 ***)0x5ce4c1;
      puVar4 = FUN_0041e990(ppuStack_30);
      *(undefined4 *)(param_1 + 0x9c) = *puVar4;
    }
    if (piStack_34 == (int *)0x0) goto LAB_005ce658;
    pppuStack_40 = &ppuStack_30;
    piStack_44 = (int *)0xbcbd7e27;
    pppuStack_48 = (undefined4 ***)0x5ce4e6;
    cVar2 = (**(code **)(*piStack_34 + 0x24))((void *)(piStack_34));
    if ((cVar2 != '\0') && (*(short *)((int)pppuStack_38 + 0x12) == 0xd)) {
      pppuStack_48 = (undefined4 ***)0x5ce4f9;
      puVar4 = FUN_0041ea70(pppuStack_38);
      *(undefined4 *)(param_1 + 0xa0) = *puVar4;
    }
    if (piStack_3c == (int *)0x0) goto LAB_005ce658;
    pppuStack_48 = &pppuStack_38;
    piStack_4c = (int *)0x7cb94bf4;
    pppuStack_50 = (undefined4 ***)0x5ce51e;
    cVar2 = (**(code **)(*piStack_3c + 0x24))((void *)(piStack_3c));
    if ((cVar2 != '\0') && (*(short *)((int)pppuStack_40 + 0x12) == 0xd)) {
      pppuStack_50 = (undefined4 ***)0x5ce531;
      puVar4 = FUN_0041ea70(pppuStack_40);
      *(undefined4 *)(param_1 + 0xa4) = *puVar4;
    }
    if (piStack_44 == (int *)0x0) goto LAB_005ce658;
    pppuStack_50 = &pppuStack_40;
    piStack_54 = (int *)0x98cef991;
    pppuStack_58 = (undefined4 ***)0x5ce556;
    cVar2 = (**(code **)(*piStack_44 + 0x24))((void *)(piStack_44));
    if ((cVar2 != '\0') && (*(short *)((int)pppuStack_48 + 0x12) == 0xd)) {
      pppuStack_58 = (undefined4 ***)0x5ce569;
      puVar4 = FUN_0041ea70(pppuStack_48);
      *(undefined4 *)(param_1 + 0xa8) = *puVar4;
    }
    if (piStack_4c == (int *)0x0) goto LAB_005ce658;
    pppuStack_58 = &pppuStack_48;
    piStack_5c = (int *)0x874a0e6e;
    pppuStack_60 = (undefined4 ***)0x5ce58e;
    cVar2 = (**(code **)(*piStack_4c + 0x24))((void *)(piStack_4c));
    if ((cVar2 != '\0') && (*(short *)((int)pppuStack_50 + 0x12) == 0xd)) {
      pppuStack_60 = (undefined4 ***)0x5ce5a1;
      puVar4 = FUN_0041ea70(pppuStack_50);
      *(undefined4 *)(param_1 + 0xac) = *puVar4;
    }
    if (piStack_54 == (int *)0x0) goto LAB_005ce658;
    pppuStack_60 = &pppuStack_50;
    cVar2 = (**(code **)(*piStack_54 + 0x24))((void *)(piStack_54));
    if ((cVar2 != '\0') && (*(short *)((int)pppuStack_58 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(pppuStack_58);
      *(undefined4 *)(param_1 + 0xb0) = *puVar4;
    }
    if (piStack_5c == (int *)0x0) goto LAB_005ce658;
    cVar2 = (**(code **)(*piStack_5c + 0x24))((void *)(piStack_5c), 0x3cd0684f,&pppuStack_58);
    if ((cVar2 != '\0') && (*(short *)((int)pppuStack_60 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(pppuStack_60);
      *(undefined4 *)(param_1 + 0xb4) = *puVar4;
    }
    cVar2 = (**(code **)(iRam9a54b3da + 0x24))(0x71b632f5,&pppuStack_60);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 0xd)) {
      puStack_20 = (undefined4 *)0x5ce641;
      puVar4 = FUN_0041ea70(unaff_EDI);
      *(undefined4 *)(param_1 + 0xb8) = *puVar4;
    }
  }
  if (ppiStack_14 != (int **)0x0) {
    puStack_20 = (undefined4 *)0x5ce658;
    (*(code *)(*ppiStack_14)[1])((void *)(ppiStack_14));
  }
LAB_005ce658: ;
  DAT_015ba0d0 = *(undefined4 *)(param_1 + 0xbc);
  DAT_015ba0d4 = *(undefined4 *)(param_1 + 0xc0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef pppuStack_60
#undef piStack_5c
#undef pppuStack_58
#undef piStack_54
#undef pppuStack_50
#undef piStack_4c
#undef pppuStack_48
#undef piStack_44
#undef pppuStack_40
#undef piStack_3c
#undef pppuStack_38
#undef piStack_34
#undef ppuStack_30
#undef piStack_2c
#undef ppuStack_28
#undef piStack_24
#undef puStack_20
#undef piStack_1c
#undef puStack_18
#undef ppiStack_14
#undef local_8
#undef DAT_01517fd4
#define DAT_01517fd4 (*(undefined4 * *)GIMG(0x1517fd4))

// FUN_005ce680 @ 0x005ce680 (SporeApp(V2).c:228106)
void FUN_005ce680(void *this, double param_1_, byte *param_2, float *param_3)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar3 = FUN_004a5b70(param_1);
  fVar5 = 0.0;
  fVar4 = param_1 * -0.15993178;
  fVar6 = 0.0;
  fVar2 = (float)(((float10)*(float *)((int)this + 0x11c) + (float10)*(float *)((int)this + 0x11c))
                  * (float10)*(float *)((int)this + 0x70) * (float10)0.25 + fVar3);
  if ((*param_2 & 2) != 0) {
    fVar5 = (*(float *)(param_2 + 0x20) + *(float *)(param_2 + 0x14)) * 0.0 +
            *(float *)(param_2 + 0x2c) * fVar4;
    fVar6 = (*(float *)(param_2 + 0x24) + *(float *)(param_2 + 0x18)) * 0.0 +
            *(float *)(param_2 + 0x30) * fVar4;
    fVar4 = (*(float *)(param_2 + 0x28) + *(float *)(param_2 + 0x1c)) * 0.0 +
            *(float *)(param_2 + 0x34) * fVar4;
  }
  fVar1 = *(float *)(param_2 + 0x10);
  fVar5 = *(float *)(param_2 + 4) + fVar1 * fVar5;
  fVar6 = *(float *)(param_2 + 8) + fVar1 * fVar6;
  fVar4 = *(float *)(param_2 + 0xc) + fVar1 * fVar4;
  *param_3 = fVar5 - fVar2;
  param_3[1] = fVar6 - fVar2;
  param_3[2] = fVar4 - fVar2;
  param_3[3] = fVar5 + fVar2;
  param_3[4] = fVar6 + fVar2;
  param_3[5] = fVar4 + fVar2;
  return;
}

// FUN_005ce9b0 @ 0x005ce9b0 (SporeApp(V2).c:228223) [ci_lift, code_label, frame, regvars]
undefined4 FUN_005ce9b0_ghidra(int *param_1, int *param_2, int param_3, double param_4_, double param_5_, int param_6_)
{
  GHIDRA_FRAME(0xb8);
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  char param_6 = (char)param_6_;
  uint *this;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  char cVar7;
  float10 extraout_ST0;
  float10 fVar8;
  float10 fVar9;
  float10 extraout_ST0_00;
#define local_b8 GHIDRA_FVAR(int, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(uint *, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_7c GHIDRA_FVAR(uint, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
  
  this = (uint *)(*param_2 + param_3 * 0x24);
  local_a8 = param_4;
  local_a4 = param_5;
  uVar5 = *this;
  FUN_005d53e0(this,&local_a8,param_6,(int *)&local_98);
  iVar2 = local_98[4];
  fVar8 = extraout_ST0;
  while( true ) {
    if (iVar2 == 2) {
      local_80 = this[1];
      local_7c = this[2];
      uVar3 = cPathSegmentList_AddArc(param_1,&local_80,this[3],&local_a8,(float)fVar8);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    local_ac = (uint *)0x0;
    if (iVar2 == 0) {
      local_ac = (uint *)*local_98;
      if (*local_ac == uVar5) {
        local_ac = (uint *)local_98[1];
      }
      local_18 = this[1];
      local_14 = this[2];
      cPathSegmentList_AddArc(param_1,&local_18,this[3],&local_a8,(float)fVar8);
      local_a8 = (float)local_98[2];
      local_a4 = (float)local_98[3];
    }
    else if (iVar2 == 1) {
      uVar5 = *(uint *)local_98[1];
      puVar6 = (uint *)(*param_2 + uVar5 * 0x24);
      do {
        puVar4 = puVar6;
        if ((uint)((param_2[1] - *param_2) / 0x24) <= uVar5) return (uint)puVar4 & 0xffffff00;
        local_1c = (float)puVar4[1] - (float)this[1];
        local_28 = (float)puVar4[2] - (float)this[2];
        local_58 = local_1c * local_1c + local_28 * local_28;
        uVar5 = uVar5 + 1;
        puVar6 = puVar4 + 9;
      } while (SQRT(local_58) < (float)this[3]);
      local_64 = (float)puVar4[3];
      local_5c = (float)this[3];
      local_54 = local_5c;
      local_4c = local_64;
      fVar8 = (float10)ghidra_CIacos();
      fStack_b0 = (float)fVar8;
      if (local_54 < local_4c) {
        fStack_b0 = DAT_01517f28 - fStack_b0;
      }
      if (param_6 == '\0') {
        fStack_b0 = -fStack_b0;
      }
      fVar8 = (float10)fcos((float10)fStack_b0);
      fVar9 = (float10)fsin((float10)fStack_b0);
      fStack_2c = local_1c * (float)fVar9 + local_28 * (float)fVar8;
      fStack_30 = local_1c * (float)fVar8 - local_28 * (float)fVar9;
      fStack_60 = fStack_2c * fStack_2c + fStack_30 * fStack_30 + 1e-08;
      fStack_30 = (1.0 / SQRT(fStack_60)) * fStack_30;
      fStack_2c = (1.0 / SQRT(fStack_60)) * fStack_2c;
      fStack_a0 = (float)this[1] + fStack_30 * local_54;
      fStack_9c = (float)this[2] + fStack_2c * local_54;
      fStack_84 = (float)puVar4[1] + fStack_30 * (float)puVar4[3];
      fStack_88 = (float)puVar4[2] + fStack_2c * (float)puVar4[3];
      fStack_68 = local_a8 - (float)this[1];
      fStack_50 = local_a4 - (float)this[2];
      fStack_20 = fStack_68 * fStack_68 + fStack_50 * fStack_50 + 1e-08;
      fStack_50 = (1.0 / SQRT(fStack_20)) * fStack_50;
      fStack_68 = (1.0 / SQRT(fStack_20)) * fStack_68;
      fStack_10 = (float)this[1];
      uStack_c = this[2];
      uVar3 = IsOnRightOf(&fStack_10,&local_a8,&fStack_a0);
      cVar7 = (char)uVar3;
      if (param_6 == '\0') {
        cVar7 = cVar7 == '\0';
      }
      if (cVar7 == '\0') {
        fStack_a0 = local_a8;
        fStack_9c = local_a4;
      }
      else {
        fVar8 = (float10)ghidra_CIacos();
        fStack_b4 = (float)fVar8;
        if (param_6 == '\0') {
          fStack_b4 = -fStack_b4;
        }
        local_80 = this[1];
        local_7c = this[2];
        cPathSegmentList_AddArc(param_1,&local_80,this[3],&local_a8,fStack_b4);
      }
      fStack_3c = fStack_84 - fStack_a0;
      fStack_24 = fStack_88 - fStack_9c;
      fStack_48 = fStack_3c * fStack_3c + fStack_24 * fStack_24;
      iVar2 = *param_2;
      fStack_b0 = SQRT(fStack_48);
      fStack_94 = fStack_84;
      fStack_90 = fStack_88;
      fStack_b4 = 0.0;
      iVar1 = param_2[1] - iVar2 >> 0x1f;
      local_ac = puVar4;
      if ((param_2[1] - iVar2) / 0x24 + iVar1 != iVar1) {
        local_b8 = 0;
        do {
          if (fStack_b4 != (float)*this) {
            puVar6 = (uint *)(iVar2 + local_b8);
            iVar2 = CircleLineIntersection(fStack_a0,fStack_9c,fStack_84,fStack_88,(float)puVar6[1],
                                 (float)puVar6[2],*(float *)(iVar2 + 0xc + local_b8),&fStack_78);
            if (iVar2 == 2) {
              fStack_40 = fStack_74 - fStack_9c;
              fStack_44 = fStack_78 - fStack_a0;
              if (((-1.5258789e-05 < fStack_40 * fStack_24 + fStack_44 * fStack_3c) &&
                  (fStack_8c = SQRT(fStack_44 * fStack_44 + fStack_40 * fStack_40),
                  1.5258789e-05 < fStack_8c)) && (fStack_8c < fStack_b0)) {
                fStack_94 = fStack_78;
                fStack_90 = fStack_74;
                fStack_b0 = fStack_8c;
                local_ac = puVar6;
              }
              fStack_34 = fStack_6c - fStack_9c;
              fStack_38 = fStack_70 - fStack_a0;
              if (((-1.5258789e-05 < fStack_34 * fStack_24 + fStack_38 * fStack_3c) &&
                  (fStack_8c = SQRT(fStack_38 * fStack_38 + fStack_34 * fStack_34),
                  1.5258789e-05 < fStack_8c)) && (fStack_8c < fStack_b0)) {
                fStack_94 = fStack_70;
                fStack_90 = fStack_6c;
                fStack_b0 = fStack_8c;
                local_ac = puVar6;
              }
            }
          }
          iVar2 = *param_2;
          fStack_b4 = (float)((int)fStack_b4 + 1);
          local_b8 = local_b8 + 0x24;
        } while ((uint)fStack_b4 < (uint)((param_2[1] - iVar2) / 0x24));
      }
      FUN_005d5ad0(param_1,&fStack_a0,&fStack_94);
      local_a8 = fStack_94;
      local_a4 = fStack_90;
    }
    puVar4 = (uint *)param_1;
    if (((param_2[1] - *param_2) / 0x24) * 4 < param_1[1] - *param_1 >> 2) break;
    uVar5 = *local_ac;
    FUN_005d53e0(local_ac,&local_a8,param_6,(int *)&local_98);
    iVar2 = local_98[4];
    this = local_ac;
    fVar8 = extraout_ST0_00;
  }
  return (uint)puVar4 & 0xffffff00;
}
#undef local_b8
#undef fStack_b4
#undef fStack_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef fStack_a0
#undef fStack_9c
#undef local_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef local_80
#undef local_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef local_64
#undef fStack_60
#undef local_5c
#undef local_58
#undef local_54
#undef fStack_50
#undef local_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef local_28
#undef fStack_24
#undef fStack_20
#undef local_1c
#undef local_18
#undef local_14
#undef fStack_10
#undef uStack_c

// FUN_005cf110 @ 0x005cf110 (SporeApp(V2).c:228434) [frame]
float * FUN_005cf110(void *this, float *param_1, int param_2)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 uVar4;
  float fVar5;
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
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
  
  if ((*(int *)((int)this + 0x120) == 0) || (*(int *)((int)this + 0x124) == 0)) {
    return param_1;
  }
  local_30 = *(float *)(param_2 + 0x4c);
  local_2c = *(float *)(param_2 + 0x50);
  if ((*(uint *)(param_2 + 0xdc8) >> 7 & 1) != 0) {
    pfVar2 = FUN_004a5d10(&local_20,param_2);
    local_14 = *pfVar2;
    local_30 = pfVar2[1];
    local_2c = pfVar2[2];
    local_10 = local_30;
    local_c = local_2c;
  }
  local_40 = 0.0;
  local_3c = 1e+06;
  local_44 = 0.05;
  do {
    FUN_005d5050(*(void **)((int)this + 0x120),&local_14,local_44);
    FUN_005d5050(*(void **)((int)this + 0x124),&local_28,local_44);
    FUN_0069b650(&local_20,&local_30,&local_14,&local_28);
    local_38 = SQRT((local_1c - local_2c) * (local_1c - local_2c) +
                    (local_20 - local_30) * (local_20 - local_30));
    if (local_38 < local_3c) {
      local_40 = local_44;
      local_3c = local_38;
    }
    local_44 = local_44 + 0.05;
  } while (local_44 < 0.99);
  local_38 = local_40 - 0.15;
  local_3c = 0.0;
  pfVar2 = &local_38;
  if (local_40 - 0.15 <= 0.0) {
    pfVar2 = &local_3c;
  }
  local_38 = local_40 + 0.15;
  local_3c = *pfVar2;
  local_40 = 1.0;
  pfVar3 = &local_38;
  if (1.0 <= local_38) {
    pfVar3 = &local_40;
  }
  local_40 = *pfVar3;
  fVar5 = (local_40 + *pfVar2) * 0.5;
  FUN_005d5050(*(void **)((int)this + 0x120),&local_38,fVar5);
  FUN_005d5050(*(void **)((int)this + 0x124),&local_28,fVar5);
  FUN_0069b650(&local_20,&local_30,&local_38,&local_28);
  fVar1 = (local_1c - local_2c) * (local_1c - local_2c) +
          (local_20 - local_30) * (local_20 - local_30);
  do {
    if (SQRT(fVar1) <= 0.001) {
      fVar5 = local_38 - local_28;
      local_28 = local_34 - local_24;
      fVar1 = (local_34 - local_1c) * (local_34 - local_1c) +
              (local_38 - local_20) * (local_38 - local_20);
LAB_005cf49d: ;
      *param_1 = (local_40 + local_3c) * 0.5;
      param_1[1] = SQRT(fVar1) / SQRT(local_28 * local_28 + fVar5 * fVar5);
      return param_1;
    }
    uVar4 = IsOnRightOf(&local_30,&local_28,&local_38);
    fVar1 = fVar5;
    if ((char)uVar4 != '\0') {
      fVar1 = local_40;
      local_3c = fVar5;
    }
    local_40 = fVar1;
    if (local_40 - local_3c < 1e-05) {
      local_28 = local_38 - local_28;
      fVar5 = local_34 - local_24;
      fVar1 = (local_34 - local_1c) * (local_34 - local_1c) +
              (local_38 - local_20) * (local_38 - local_20);
      goto LAB_005cf49d;
    }
    fVar5 = (local_40 + local_3c) * 0.5;
    FUN_005d5050(*(void **)((int)this + 0x120),&local_38,fVar5);
    FUN_005d5050(*(void **)((int)this + 0x124),&local_28,fVar5);
    FUN_0069b650(&local_20,&local_30,&local_38,&local_28);
    fVar1 = (local_1c - local_2c) * (local_1c - local_2c) +
            (local_20 - local_30) * (local_20 - local_30);
  } while( true );
}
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
#undef local_10
#undef local_c

// FUN_005cf4f0 @ 0x005cf4f0 (SporeApp(V2).c:228541) [ci_lift, frame]
void FUN_005cf4f0_ghidra(void *this, int *param_1, double param_2_)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  float *pfVar1;
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  FUN_005d5050(*(void **)((int)this + 0x120),&local_20,param_2);
  FUN_005d5050(*(void **)((int)this + 0x124),&local_28,param_2);
  local_14 = (local_28 - local_20) * 0.5 + local_20;
  local_10 = local_1c + (local_24 - local_1c) * 0.5;
  if (*(float *)(*(int *)((int)this + 0xe8) + 0xdc0) <= param_2) {
    pfVar1 = (float *)(*(int *)((int)this + 0xec) + 0xdc0);
    if (param_2 < *pfVar1 || param_2 == *pfVar1) {
      local_18 = 0.0;
    }
    else {
      pfVar1 = FUN_004a5d10(local_c,*(int *)((int)this + 0xec));
      local_18 = *pfVar1;
      local_14 = pfVar1[1];
      local_10 = pfVar1[2];
      FUN_004a5bd0(*(int *)((int)this + 0xec));
    }
  }
  else {
    pfVar1 = FUN_004a5d10(local_c,*(int *)((int)this + 0xe8));
    local_18 = *pfVar1;
    local_14 = pfVar1[1];
    local_10 = pfVar1[2];
    FUN_004a5bd0(*(int *)((int)this + 0xe8));
  }
  FUN_0044f220((int)param_1);
  FUN_0049d6b0(param_1);
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_005cf830 @ 0x005cf830 (SporeApp(V2).c:228630) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_01517fd4
#define DAT_01517fd4 (*(undefined4 *)GIMG(0x1517fd4))
void FUN_005cf830_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_005cfdc8();
  undefined4 stack0xfffffff0;
  undefined1 uVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *unaff_ESI;
  int *unaff_EDI;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  uVar1 = DAT_015ee380;
  *(undefined4 *)(param_1 + 0x60) = 0x3e4ccccd;
  *(undefined4 *)(param_1 + 100) = 0x3c23d70a;
  *(undefined4 *)(param_1 + 0x68) = 0x41200000;
  *(undefined4 *)(param_1 + 0x6c) = 0x41200000;
  *(undefined4 *)(param_1 + 0x70) = 0x40400000;
  *(undefined4 *)(param_1 + 0x7c) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x84) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x88) = DAT_015180dc;
  *(undefined4 *)(param_1 + 0x8c) = DAT_015180e0;
  *(undefined4 *)(param_1 + 0x58) = 0x3f666666;
  *(undefined4 *)(param_1 + 0x90) = 0x3e99999a;
  *(undefined1 *)(param_1 + 0x48) = uVar1;
  *(undefined4 *)(param_1 + 0x50) = 8;
  *(undefined4 *)(param_1 + 0x54) = 4;
  *(undefined4 *)(param_1 + 0x5c) = 0x3f8ccccd;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0x615c643;
  *(undefined4 *)(param_1 + 0x80) = 0x3f8ccccd;
  *(undefined4 *)(param_1 + 0x94) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x98) = 0x3f8ccccd;
  local_8[0] = (int *)0x0;
  piVar4 = (int *)PropertyManager();
  piVar2 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  cVar3 = (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0xbef6f201,DAT_01517fd4,local_8);
  if (cVar3 != '\0') {
    if (unaff_EDI != (int *)0x0) {
      cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x7aee00e7,&stack0xfffffff0);
      if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 1)) {
        puVar5 = FUN_0041e920(unaff_ESI);
        *(undefined1 *)(param_1 + 0x48) = *(undefined1 *)puVar5;
      }
      if (unaff_EDI != (int *)0x0) {
        cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x628b4bf5,&stack0xfffffff0);
        if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 9)) {
          puVar5 = FUN_0041e990(unaff_ESI);
          *(undefined4 *)(param_1 + 0x50) = *puVar5;
        }
        if (unaff_EDI != (int *)0x0) {
          cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0xd8fb24c0,&stack0xfffffff0);
          if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 9)) {
            puVar5 = FUN_0041e990(unaff_ESI);
            *(undefined4 *)(param_1 + 0x54) = *puVar5;
          }
          if (unaff_EDI != (int *)0x0) {
            cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0xa5f5a154,&stack0xfffffff0);
            if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
              puVar5 = FUN_0041ea70(unaff_ESI);
              *(undefined4 *)(param_1 + 0x58) = *puVar5;
            }
            if (unaff_EDI != (int *)0x0) {
              cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0xdd658204,&stack0xfffffff0);
              if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
                puVar5 = FUN_0041ea70(unaff_ESI);
                *(undefined4 *)(param_1 + 0x5c) = *puVar5;
              }
              if (unaff_EDI != (int *)0x0) {
                cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0xb9da0713,&stack0xfffffff0);
                if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 1)) {
                  puVar5 = FUN_0041e920(unaff_ESI);
                  *(undefined1 *)(param_1 + 0x78) = *(undefined1 *)puVar5;
                }
                if (unaff_EDI != (int *)0x0) {
                  cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0xb34fe5dc,&stack0xfffffff0);
                  if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
                    puVar5 = FUN_0041ea70(unaff_ESI);
                    *(undefined4 *)(param_1 + 0x60) = *puVar5;
                  }
                  if (unaff_EDI != (int *)0x0) {
                    cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x23179da5,&stack0xfffffff0);
                    if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
                      puVar5 = FUN_0041ea70(unaff_ESI);
                      *(undefined4 *)(param_1 + 100) = *puVar5;
                    }
                    if (unaff_EDI != (int *)0x0) {
                      cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0xba032ba7,&stack0xfffffff0);
                      if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
                        puVar5 = FUN_0041ea70(unaff_ESI);
                        *(undefined4 *)(param_1 + 0x68) = *puVar5;
                      }
                      if (unaff_EDI != (int *)0x0) {
                        cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0xb6b96595,&stack0xfffffff0);
                        if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
                          puVar5 = FUN_0041ea70(unaff_ESI);
                          *(undefined4 *)(param_1 + 0x6c) = *puVar5;
                        }
                        if (unaff_EDI != (int *)0x0) {
                          cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x8a450c3a,&stack0xfffffff0);
                          if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
                            puVar5 = FUN_0041ea70(unaff_ESI);
                            *(undefined4 *)(param_1 + 0x70) = *puVar5;
                          }
                          if (unaff_EDI != (int *)0x0) {
                            cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x615c643,&stack0xfffffff0);
                            if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 9)) {
                              puVar5 = FUN_0041e990(unaff_ESI);
                              *(undefined4 *)(param_1 + 0x74) = *puVar5;
                            }
                            if (unaff_EDI != (int *)0x0) {
                              cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0xbcaa69c5,&stack0xfffffff0);
                              if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
                                puVar5 = FUN_0041ea70(unaff_ESI);
                                *(undefined4 *)(param_1 + 0x7c) = *puVar5;
                              }
                              if (unaff_EDI != (int *)0x0) {
                                cVar3 = (**(code **)(*unaff_EDI + 0x24))
                                                  ((void *)(unaff_EDI), 0x6b2f4d59,&stack0xfffffff0);
                                if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
                                  puVar5 = FUN_0041ea70(unaff_ESI);
                                  *(undefined4 *)(param_1 + 0x80) = *puVar5;
                                }
                                if (unaff_EDI != (int *)0x0) {
                                  cVar3 = (**(code **)(*unaff_EDI + 0x24))
                                                    ((void *)(unaff_EDI), 0xb24a724a,&stack0xfffffff0);
                                  if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd))
                                  {
                                    puVar5 = FUN_0041ea70(unaff_ESI);
                                    *(undefined4 *)(param_1 + 0x84) = *puVar5;
                                  }
                                  if (((unaff_EDI != (int *)0x0) &&
                                      (cVar3 = (**(code **)(*unaff_EDI + 0x24))
                                                         ((void *)(unaff_EDI), 0x8d4d3fcf,&stack0xfffffff0),
                                      cVar3 != '\0')) && (*(short *)((int)unaff_ESI + 0x12) == 0xd))
                                  {
                                    puVar5 = FUN_0041ea70(unaff_ESI);
                                    *(undefined4 *)(param_1 + 0x88) = *puVar5;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    *(float *)(param_1 + 0x88) = *(float *)(param_1 + 0x88) * 0.017453292;
    if (((unaff_EDI != (int *)0x0) &&
        (cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x1631804d,&stack0xfffffff0), cVar3 != '\0')) &&
       (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(unaff_ESI);
      *(undefined4 *)(param_1 + 0x8c) = *puVar5;
    }
    *(float *)(param_1 + 0x8c) = *(float *)(param_1 + 0x8c) * 0.017453292;
    if (unaff_EDI == (int *)0x0) goto LAB_005cfdc8;
    cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0xb05ca6b1,&stack0xfffffff0);
    if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(unaff_ESI);
      *(undefined4 *)(param_1 + 0x90) = *puVar5;
    }
    if (unaff_EDI == (int *)0x0) goto LAB_005cfdc8;
    cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0xb5046f83,&stack0xfffffff0);
    if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(unaff_ESI);
      *(undefined4 *)(param_1 + 0x94) = *puVar5;
    }
    if (unaff_EDI == (int *)0x0) goto LAB_005cfdc8;
    cVar3 = (**(code **)(*unaff_EDI + 0x24))((void *)(unaff_EDI), 0x5382e2d7,&stack0xfffffff0);
    if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puVar5 = FUN_0041ea70(unaff_ESI);
      *(undefined4 *)(param_1 + 0x98) = *puVar5;
    }
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
LAB_005cfdc8: ;
  FUN_005ce300(param_1);
  return;
}
#undef local_8
#undef DAT_01517fd4
#define DAT_01517fd4 (*(undefined4 * *)GIMG(0x1517fd4))

// FUN_005d07f0 @ 0x005d07f0 (SporeApp(V2).c:229114) [ci_lift, frame, vcall_this]
void FUN_005d07f0_ghidra(void *this, int param_1, void *param_2)
{
  GHIDRA_FRAME(0x68);
  float fVar1;
  float fVar2;
  undefined1 uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  float fVar11;
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  FUN_005ce300((int)this);
  fVar11 = (float)param_1;
  if (param_1 < 0) {
    fVar11 = fVar11 + 4.2949673e+09;
  }
  fVar11 = fVar11 * 0.001 + *(float *)((int)this + 200);
  *(float *)((int)this + 200) = fVar11;
  if (0.033333335 < fVar11) {
    *(undefined4 *)((int)this + 200) = 0x3d088889;
  }
  fVar11 = *(float *)((int)this + 200);
  while (0.016666668 <= fVar11) {
    FUN_01082a90(*(void **)((int)this + 0x14),0x3c888889);
    fVar11 = *(float *)((int)this + 200) - 0.016666668;
    *(float *)((int)this + 200) = fVar11;
  }
  if (*(char *)((int)this + 0xc5) == '\0') {
    piVar5 = (int *)((int)this + 0xd0);
    for (piVar4 = *(int **)((int)this + 0xd4); piVar4 != piVar5; piVar4 = eastl_RBTreeIncrement(piVar4)) {
      iVar6 = piVar4[5];
      local_60 = 0.0;
      local_5c = 0.0;
      local_58 = 0.0;
      local_54 = 0.0;
      hkEntity_activate(iVar6);
      (**(code **)(**(int **)(iVar6 + 0x58) + 0x58))((void *)(*(int *)(iVar6 + 0x58)), &local_60);
      iVar6 = piVar4[5];
      hkEntity_activate(iVar6);
      (**(code **)(**(int **)(iVar6 + 0x58) + 0x5c))((void *)(*(int *)(iVar6 + 0x58)), &local_64);
      FUN_01087520((void *)piVar4[5],(float *)0x6,1,0);
    }
    piVar4 = *(int **)((int)this + 0xd4);
    if (piVar4 != piVar5) {
      do {
        iVar6 = piVar4[4];
        uStack_4c = 0;
        uStack_48 = 0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_24 = 0;
        uStack_50 = 0x3f800000;
        uStack_3c = 0x3f800000;
        uStack_28 = 0x3f800000;
        uStack_20 = *(undefined4 *)(iVar6 + 0x48);
        uStack_1c = *(undefined4 *)(iVar6 + 0x4c);
        uStack_18 = *(undefined4 *)(iVar6 + 0x50);
        uStack_14 = 0;
        FUN_004a92c0((undefined4 *)(iVar6 + 0x60),&uStack_50);
        FUN_005cd670(&uStack_50,0);
        FUN_01087890((void *)piVar4[5],&uStack_50);
        piVar4 = eastl_RBTreeIncrement(piVar4);
      } while (piVar4 != piVar5);
      return;
    }
  }
  else {
    piVar5 = *(int **)((int)this + 0xd4);
    if (piVar5 != (int *)((int)this + 0xd0)) {
      do {
        iVar6 = piVar5[5];
        iVar7 = *(int *)(iVar6 + 0x58);
        fVar11 = *(float *)(iVar7 + 0xd0);
        fVar1 = *(float *)(iVar7 + 0xd4);
        fVar2 = *(float *)(iVar7 + 0xd8);
        fVar10 = fVar2 * fVar2 + fVar1 * fVar1 + fVar11 * fVar11;
        if (0.0001 < fVar10) {
          fVar8 = SQRT((float10)fVar10);
          fVar10 = 1.0 / (float)fVar8;
          fVar9 = (float10)1.4426950408889634 * fVar8 * (float10)-0.6666667;
          fVar8 = ROUND(fVar9);
          fVar9 = (float10)f2xm1(fVar9 - fVar8);
          fVar8 = (float10)fscale((float10)1 + fVar9,fVar8);
          local_64 = (float)(((float10)1 - fVar8) * (float10)1.5);
          local_60 = local_64 * fVar11 * fVar10;
          local_5c = fVar1 * fVar10 * local_64;
          local_58 = fVar2 * fVar10 * local_64;
          local_54 = *(float *)(iVar7 + 0xdc) * fVar10 * local_64;
          hkEntity_activate(iVar6);
          (**(code **)(**(int **)(iVar6 + 0x58) + 0x58))((void *)(*(int *)(iVar6 + 0x58)), &local_60);
        }
        iVar7 = *(int *)(iVar6 + 0x58);
        local_60 = *(float *)(iVar7 + 0xe0);
        local_5c = *(float *)(iVar7 + 0xe4);
        local_58 = *(float *)(iVar7 + 0xe8);
        fVar11 = local_58 * local_58 + local_5c * local_5c + local_60 * local_60;
        local_54 = *(float *)(iVar7 + 0xec);
        if (0.0001 < fVar11) {
          fVar8 = SQRT((float10)fVar11);
          fVar11 = 1.0 / (float)fVar8;
          fVar9 = (float10)1.4426950408889634 * fVar8 * (float10)-0.6666667;
          fVar8 = ROUND(fVar9);
          fVar9 = (float10)f2xm1(fVar9 - fVar8);
          fVar8 = (float10)fscale((float10)1 + fVar9,fVar8);
          local_64 = (float)(((float10)1 - fVar8) * (float10)1.5);
          local_60 = local_64 * fVar11 * local_60;
          local_5c = local_5c * fVar11 * local_64;
          local_58 = local_58 * fVar11 * local_64;
          local_54 = local_54 * fVar11 * local_64;
          hkEntity_activate(iVar6);
          (**(code **)(**(int **)(iVar6 + 0x58) + 0x5c))((void *)(*(int *)(iVar6 + 0x58)), &local_60);
        }
        piVar5 = eastl_RBTreeIncrement(piVar5);
      } while (piVar5 != (int *)((int)this + 0xd0));
    }
    FUN_005d02d0((int)this);
    uVar3 = FUN_004adc40((int)param_2);
    local_64 = (float)CONCAT31(GHIDRA_PART(uint3, local_64, 1),uVar3);
    FUN_004adc20(param_2,0);
    iVar7 = 0;
    iVar6 = *(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2;
    if (0 < iVar6) {
      do {
        FUN_004890e0(*(void **)(*(int *)((int)this + 0x108) + iVar7 * 4),'\x01');
        FUN_00489ae0(*(void **)(*(int *)((int)this + 0x108) + iVar7 * 4));
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar6);
    }
    FUN_004adc20(param_2,SUB41(local_64,0));
    if ((*(int **)((int)this + 0xf4) != (int *)0x0) && (*(int *)((int)this + 0xf8) != 0)) {
      (**(code **)(**(int **)((int)this + 0xf4) + 0x14))((void *)(*(int *)((int)this + 0xf4)));
      (**(code **)(**(int **)((int)this + 0xf8) + 0x14))((void *)(*(int *)((int)this + 0xf8)));
    }
  }
  return;
}
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14

// FUN_005d0ce0 @ 0x005d0ce0 (SporeApp(V2).c:229282) [frame]
int FUN_005d0ce0(int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  FUN_004a0020(*(int *)(param_1 + 0xe8),&local_14,'\x01');
  iVar3 = 0;
  uVar4 = 0;
  if (local_10 - local_14 >> 2 != 0) {
    do {
      iVar1 = *(int *)(local_14 + uVar4 * 4);
      iVar2 = FUN_004a9840(iVar1);
      if ((iVar2 != 0) &&
         ((iVar3 == 0 ||
          (*(float *)(iVar1 + 0xdc0) <= *(float *)(iVar3 + 0xdc0) &&
           *(float *)(iVar3 + 0xdc0) != *(float *)(iVar1 + 0xdc0))))) {
        iVar3 = iVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(local_10 - local_14 >> 2));
  }
  if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
    FUN_00f47380(local_14);
  }
  return iVar3;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_005d0d90 @ 0x005d0d90 (SporeApp(V2).c:229320) [frame]
int FUN_005d0d90(int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  FUN_004a0020(*(int *)(param_1 + 0xe8),&local_14,'\x01');
  iVar3 = 0;
  uVar4 = 0;
  if (local_10 - local_14 >> 2 != 0) {
    do {
      iVar1 = *(int *)(local_14 + uVar4 * 4);
      iVar2 = FUN_004a9840(iVar1);
      if ((iVar2 != 0) &&
         ((iVar3 == 0 ||
          (*(float *)(iVar3 + 0xdc0) <= *(float *)(iVar1 + 0xdc0) &&
           *(float *)(iVar1 + 0xdc0) != *(float *)(iVar3 + 0xdc0))))) {
        iVar3 = iVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(local_10 - local_14 >> 2));
  }
  if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
    FUN_00f47380(local_14);
  }
  return iVar3;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_005d0ea0 @ 0x005d0ea0 (SporeApp(V2).c:229375) [ci_lift, frame, vcall_this]
undefined4 * FUN_005d0ea0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x198);
  undefined4 uVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define fStack_198 GHIDRA_FVAR(float, 0x198)
#define auStack_178 GHIDRA_FARR(undefined1, [8], 0x178)
#define local_170 GHIDRA_FARR(undefined4, [4], 0x170)
#define local_160 GHIDRA_FVAR(undefined4, 0x160)
#define local_15c GHIDRA_FVAR(undefined4, 0x15c)
#define local_158 GHIDRA_FVAR(undefined4, 0x158)
#define local_154 GHIDRA_FVAR(undefined4, 0x154)
#define local_120 GHIDRA_FVAR(undefined4, 0x120)
#define local_108 GHIDRA_FVAR(undefined1, 0x108)
#define local_104 GHIDRA_FVAR(undefined4, 0x104)
#define local_100 GHIDRA_FVAR(undefined4, 0x100)
#define local_fc GHIDRA_FVAR(undefined4, 0xfc)
#define auStack_f0 GHIDRA_FARR(undefined4, [3], 0xf0)
#define puStack_e4 GHIDRA_FVAR(undefined4 *, 0xe4)
#define uStack_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define local_db GHIDRA_FVAR(undefined1, 0xdb)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define uStack_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define uStack_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_38 GHIDRA_FVAR(undefined1, 0x38)
  
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_013f1ab0;
  param_1[0x10] = 0x3f800000;
  param_1[0x11] = 0x3f800000;
  param_1[0x32] = 0;
  uVar1 = DAT_015180d0;
  *param_1 = &PTR_FUN_013f89d4;
  param_1[2] = &PTR_FUN_013f89c4;
  param_1[5] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)((int)param_1 + 0xc5) = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  *(undefined1 *)(param_1 + 0x37) = 0;
  param_1[0x38] = 0;
  puVar3 = param_1 + 0x34;
  *puVar3 = puVar3;
  param_1[0x35] = puVar3;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x47] = uVar1;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[3] = DAT_015ba0d0;
  param_1[4] = DAT_015ba0d4;
  FUN_005cf830((int)param_1);
  FUN_010880e0(local_170);
  local_160 = 0;
  local_15c = 0;
  local_158 = 0;
  local_154 = 0;
  fStack_198 = 8.54639e-39;
  hkWorldCinfo_setBroadPhaseWorldSize(local_170,DAT_015180c0);
  local_104 = param_1[0x16];
  local_100 = param_1[0x17];
  local_db = (undefined1)param_1[0x15];
  local_fc = param_1[0x14];
  local_108 = 2;
  local_120 = 0x3c23d70a;
  fStack_198 = 1.05378e-42;
  pvVar2 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178));
  *(undefined2 *)((int)pvVar2 + 4) = 0x2f0;
  puVar3 = FUN_010840e0(pvVar2,(int)auStack_178,0x765c);
  param_1[5] = puVar3;
  FUN_010c25a0((void *)puVar3[0x20]);
  puVar3 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x9c,0x24);
  *(undefined2 *)(puVar3 + 1) = 0x9c;
  puVar3 = (undefined4 *)FUN_005effe0(puVar3);
  FUN_01086f80((void *)param_1[5],(int)puVar3,'\x01',0,1);
  puVar3[6] = puVar3[6] + 1;
  param_1[0xd] = puVar3[6];
  FUN_005effa0(puVar3,0xfffffffe,0xfffffffe);
  FUN_005eff70(puVar3,1,2);
  if ((*(short *)(puVar3 + 1) != 0) &&
     (*(short *)((int)puVar3 + 6) = *(short *)((int)puVar3 + 6) + -1,
     *(short *)((int)puVar3 + 6) == 0)) {
    (**(code **)*puVar3)((void *)(puVar3), 1);
  }
  puVar3 = (undefined4 *)SP_cRegistry_GetCacheType(8);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = &PTR_LAB_013f89a4;
    puVar3[1] = 0;
  }
  param_1[6] = puVar3;
  FUN_01087ed0(&uStack_e0);
  pvVar2 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x20,0x24);
  *(undefined2 *)((int)pvVar2 + 4) = 0x20;
  puVar3 = FUN_010c05d0(pvVar2,&fStack_198,DAT_015ba104);
  uStack_38 = 6;
  uStack_d8 = 0;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_48 = 0;
  puStack_e4 = puVar3;
  pvVar2 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0xd0,0x2a);
  *(undefined2 *)((int)pvVar2 + 4) = 0xd0;
  puVar4 = FUN_010878b0(pvVar2,auStack_f0);
  param_1[7] = puVar4;
  if ((*(short *)(puVar3 + 1) != 0) &&
     (*(short *)((int)puVar3 + 6) = *(short *)((int)puVar3 + 6) + -1,
     *(short *)((int)puVar3 + 6) == 0)) {
    (**(code **)*puVar3)((void *)(puVar3), 1);
  }
  *(undefined4 *)(param_1[7] + 0x38) = 3;
  addEntity((void *)param_1[5],(int *)param_1[7],1);
  uVar1 = DAT_015180ac;
  param_1[0x40] = 0;
  param_1[0x3f] = 0xd05c53a3;
  param_1[0x41] = uVar1;
  return param_1;
}
#undef fStack_198
#undef auStack_178
#undef local_170
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_120
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef auStack_f0
#undef puStack_e4
#undef uStack_e0
#undef local_db
#undef uStack_d8
#undef uStack_d4
#undef uStack_d0
#undef uStack_cc
#undef uStack_48
#undef uStack_38

// FUN_005d12c0 @ 0x005d12c0 (SporeApp(V2).c:229541)
int * FUN_005d12c0(void *this, int *param_1)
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
    uVar3 = (param_1[1] - (int)puVar6) / 0x14;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x14) < uVar3) {
      puVar6 = FUN_005d0e40(uVar3,puVar6,(undefined4 *)param_1[1]);
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(undefined4 **)((int)this + 8) = puVar6 + uVar3 * 5;
      *(undefined4 **)this = puVar6;
      *(undefined4 **)((int)this + 4) = puVar6 + uVar3 * 5;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0x14;
    if (uVar4 < uVar3) {
      EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar6,puVar6 + uVar4 * 5,puVar1);
      param_1 = (int *)piVar5[1];
      FUN_005cf7a0(&param_1,(undefined4 *)
                            (*piVar5 +
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x14) * 0x14),
                   param_1,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x14;
      return this;
    }
    EA_Audio_ResponseCurve_ResponseCurveData_3bbbf0(puVar6,(undefined4 *)param_1[1],puVar1);
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x14;
  }
  return this;
}

// FUN_005d1600 @ 0x005d1600 (SporeApp(V2).c:229723) [ci_lift, unknown_ret]
undefined4 FUN_005d1600_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  if (param_1 == '\0') {
    if (*(char *)((int)this + 0xc5) != '\0') {
      FUN_005d14a0((int)this);
      *(undefined1 *)((int)this + 0xc5) = 0;
    }
  }
  else if (*(char *)((int)this + 0xc5) == '\0') {
    FUN_005d1530((int)this);
    *(undefined1 *)((int)this + 0xc5) = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005d19e0 @ 0x005d19e0 (SporeApp(V2).c:229914) [ci_lift, frame, vcall_this]
void FUN_005d19e0_ghidra(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x58);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
#define piStack_54 GHIDRA_FVAR(int *, 0x54)
#define local_50 GHIDRA_FVAR(void *, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_20 GHIDRA_FARR(int, [8], 0x20)
  
  piVar5 = (int *)0x0;
  local_4c = 0;
  local_48 = (int *)0x0;
  local_44 = (int *)0x0;
  if ((*(int *)((int)this + 0x120) != 0) && (*(int *)((int)this + 0x124) != 0)) {
    iVar3 = *(int *)((int)this + 0xe8);
    local_50 = this;
    iVar2 = local_4c;
    while (local_4c = iVar2, iVar3 != 0) {
      local_38 = local_20;
      local_34 = local_38;
      FUN_00453f20(&local_38,(int *)(iVar3 + 0x340));
      uVar4 = 0;
      piVar6 = piVar5;
      if ((int)local_34 - (int)local_38 >> 2 != 0) {
        do {
          piVar1 = (int *)local_38[uVar4];
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
          piVar5 = piVar6;
          if (((((uint)piVar1[0x372] >> 7 & 1) == 0) && (param_1 <= (float)piVar1[0x370])) &&
             ((float)piVar1[0x370] <= param_2)) {
            piStack_54 = piVar1;
            if (piVar6 < local_44) {
              local_48 = piVar6 + 1;
              piVar5 = local_48;
              if (piVar6 != (int *)0x0) {
                *piVar6 = (int)piVar1;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30(&local_4c,piVar6,&piStack_54);
              piVar5 = local_48;
            }
          }
          (**(code **)(*piVar1 + 8))((void *)(piVar1));
          uVar4 = uVar4 + 1;
          piVar6 = piVar5;
        } while (uVar4 < (uint)((int)local_34 - (int)local_38 >> 2));
      }
      iVar3 = FUN_004a5970(iVar3);
      piVar1 = local_34;
      for (piVar6 = local_38; piVar6 < piVar1; piVar6 = piVar6 + 1) {
        if ((int *)*piVar6 != (int *)0x0) {
          (**(code **)(*(int *)*piVar6 + 8))((void *)(*piVar6));
        }
      }
      iVar2 = local_4c;
      if ((local_38 != (int *)0x0) && (local_38[-1] != 0)) {
        FUN_00f47380((int)local_38);
        iVar2 = local_4c;
      }
    }
    uVar7 = (int)piVar5 - iVar2 >> 2;
    uVar4 = 0;
    if (uVar7 != 0) {
      do {
        piVar5 = *(int **)(iVar2 + uVar4 * 4);
        FUN_005cf4f0(local_50,piVar5,(float)piVar5[0x370]);
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar7);
    }
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
  }
  return;
}
#undef piStack_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_38
#undef local_34
#undef local_20

// FUN_005d1d40 @ 0x005d1d40 (SporeApp(V2).c:230093) [frame, regvars]
void FUN_005d1d40(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  float fVar7;
  undefined4 *puVar8;
  undefined2 in_FPUControlWord;
  float10 fVar9;
  float10 fVar10;
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(longlong, 0x8)
  
  fVar7 = *(float *)(param_1 + 0xe8);
  local_c = 0;
  iVar2 = local_c;
  while (local_c = iVar2, fVar7 != 0.0) {
    puVar1 = (undefined4 *)(param_1 + 0xd0);
    puVar4 = *(undefined4 **)(param_1 + 0xd8);
    puVar8 = puVar1;
    while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
      if ((uint)puVar3[4] < (uint)fVar7) {
        puVar4 = (undefined4 *)*puVar3;
      }
      else {
        puVar4 = (undefined4 *)puVar3[1];
        puVar8 = puVar3;
      }
    }
    if ((puVar8 == puVar1) || ((uint)fVar7 < (uint)puVar8[4])) {
      puVar8 = puVar1;
    }
    if (puVar8 == (undefined4 *)(param_1 + 0xd0)) {
      piVar5 = (int *)0x0;
    }
    else {
      local_10 = fVar7;
      piVar5 = FUN_00632e90((void *)(param_1 + 0xcc),(uint *)&local_10);
    }
    piVar5[3] = iVar2;
    local_10 = *(float *)((int)fVar7 + 0x1d8);
    uVar6 = FUN_005efd70(iVar2);
    fVar9 = FUN_004a5b70(local_10);
    fVar10 = (float10)*(float *)(param_1 + 0x11c);
    local_10 = (float)CONCAT22(GHIDRA_PART(ushort, local_10, 2),in_FPUControlWord);
    local_8 = (longlong)
              ROUND((fVar9 * (float10)-0.5) / ((fVar10 + fVar10) * (float10)0.25 + fVar10));
    *(uint *)(*piVar5 + 0x38) =
         (*(int *)(param_1 + 0x74) - (int)local_8) * 0x400 |
         (*(int *)(param_1 + 0x34) << 0xb | uVar6) << 5 | 2;
    fVar7 = (float)FUN_004a5970((int)fVar7);
    iVar2 = local_c + 1;
  }
  FUN_010869e0(*(void **)(param_1 + 0x14),0,1);
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_005d1f30 @ 0x005d1f30 (SporeApp(V2).c:230212) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef _DAT_015180d8
#define _DAT_015180d8 (*(undefined4 *)GIMG(0x15180d8))
void FUN_005d1f30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_005d2015();
  undefined4 stack0xffffff97;
  undefined4 stack0xffffff98;
  float fVar1;
  undefined4 *puVar2;
  bool bVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  void *pvVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *piVar11;
  float10 fVar12;
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define puStack_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
  
  FUN_005d1e70(param_1);
  puVar5 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x28,0x29);
  *(undefined2 *)(puVar5 + 1) = 0x28;
  puVar5 = (undefined4 *)FUN_0108bb00(puVar5);
  bVar3 = false;
  puStack_60 = puVar5;
  FUN_005d1d40(param_1);
  piVar8 = *(int **)(param_1 + 0xe8);
joined_r0x005d1f82: ;
  piStack_64 = piVar8;
  if (piVar8 != (int *)0x0) {
    puVar5 = (undefined4 *)(param_1 + 0xd0);
    piStack_5c = (int *)0x0;
    puVar4 = *(undefined4 **)(param_1 + 0xd8);
    puVar10 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      if ((int *)puVar2[4] < piVar8) {
        puVar4 = (undefined4 *)*puVar2;
      }
      else {
        puVar4 = (undefined4 *)puVar2[1];
        puVar10 = puVar2;
      }
    }
    if ((puVar10 == puVar5) || (piVar8 < (int *)puVar10[4])) {
      puVar10 = puVar5;
    }
    if (puVar10 == (undefined4 *)(param_1 + 0xd0)) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = FUN_00632e90((void *)(param_1 + 0xcc),(uint *)&stack0xffffff98);
    }
    if (((*(char *)(param_1 + 0x78) == '\0') || (piVar8 == *(int **)(param_1 + 0xe8))) ||
       (piVar11 = piVar8, piVar8 == *(int **)(param_1 + 0xec))) goto LAB_005d2015;
    goto LAB_005d20ac;
  }
LAB_005d233a: ;
  if (bVar3) {
    if ((*(short *)(puVar5 + 1) != 0) &&
       (*(short *)((int)puVar5 + 6) = *(short *)((int)puVar5 + 6) + -1,
       *(short *)((int)puVar5 + 6) == 0)) {
      (**(code **)*puVar5)((void *)(puVar5), 1);
    }
    *(undefined4 *)(param_1 + 0x38) = 0;
    return;
  }
  puVar5[6] = *(undefined4 *)(param_1 + 0x7c);
  puVar5[7] = *(undefined4 *)(param_1 + 0x80);
  pvVar7 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x38,0x29);
  *(undefined2 *)((int)pvVar7 + 4) = 0x38;
  piVar8 = FUN_0108acb0(pvVar7,(int)puVar5);
  piStack_64 = piVar8;
  if ((*(short *)(puVar5 + 1) != 0) &&
     (*(short *)((int)puVar5 + 6) = *(short *)((int)puVar5 + 6) + -1,
     *(short *)((int)puVar5 + 6) == 0)) {
    (**(code **)*puVar5)((void *)(puVar5), 1);
  }
  uVar9 = *(uint *)(param_1 + 0xe8);
  if (uVar9 != 0) {
    do {
      puVar5 = (undefined4 *)(param_1 + 0xd0);
      puVar4 = *(undefined4 **)(param_1 + 0xd8);
      puVar10 = puVar5;
      while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
        if ((uint)puVar2[4] < uVar9) {
          puVar4 = (undefined4 *)*puVar2;
        }
        else {
          puVar4 = (undefined4 *)puVar2[1];
          puVar10 = puVar2;
        }
      }
      if ((puVar10 == puVar5) || (uVar9 < (uint)puVar10[4])) {
        puVar10 = puVar5;
      }
      if (puVar10 == (undefined4 *)(param_1 + 0xd0)) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = FUN_00632e90((void *)(param_1 + 0xcc),(uint *)&stack0xffffff98);
      }
      FUN_0108ac30(piStack_64,*piVar8);
      uVar9 = FUN_004a5970(uVar9);
      piVar8 = piStack_64;
    } while (uVar9 != 0);
  }
  FUN_01086da0(*(void **)(param_1 + 0x14),piVar8);
  if (((short)piVar8[1] != 0) &&
     (*(short *)((int)piVar8 + 6) = *(short *)((int)piVar8 + 6) + -1,
     *(short *)((int)piVar8 + 6) == 0)) {
    (**(code **)*piVar8)((void *)(piVar8), 1);
  }
  FUN_005d1ba0(param_1);
  *(int **)(param_1 + 0x38) = piVar8;
  return;
LAB_005d2015: ;
  puVar5 = (undefined4 *)FUN_005ce0c0(0);
  pvVar7 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x28,0x29);
  *(undefined2 *)((int)pvVar7 + 4) = 0x28;
  piVar8 = FUN_0108bf10(pvVar7,*(int *)(param_1 + 0x1c),*piVar6,puVar5,1);
  if ((*(short *)(puVar5 + 1) != 0) &&
     (*(short *)((int)puVar5 + 6) = *(short *)((int)puVar5 + 6) + -1,
     *(short *)((int)puVar5 + 6) == 0)) {
    (**(code **)*puVar5)((void *)(puVar5), 1);
  }
  FUN_01086da0(*(void **)(param_1 + 0x14),piVar8);
  if (((short)piVar8[1] != 0) &&
     (*(short *)((int)piVar8 + 6) = *(short *)((int)piVar8 + 6) + -1,
     *(short *)((int)piVar8 + 6) == 0)) {
    (**(code **)*piVar8)((void *)(piVar8), 1);
  }
  piVar6[2] = (int)piVar8;
  piVar11 = piStack_64;
  piVar8 = piStack_5c;
  puVar5 = puStack_60;
  if (piStack_64 != *(int **)(param_1 + 0xec)) {
LAB_005d20ac: ;
    piStack_64 = (int *)FUN_004a5970((int)piVar11);
    puVar5 = (undefined4 *)(param_1 + 0xd0);
    puVar4 = *(undefined4 **)(param_1 + 0xd8);
    puVar10 = puVar5;
    while (puVar2 = puVar4, puVar2 != (undefined4 *)0x0) {
      if ((int *)puVar2[4] < piStack_64) {
        puVar4 = (undefined4 *)*puVar2;
      }
      else {
        puVar4 = (undefined4 *)puVar2[1];
        puVar10 = puVar2;
      }
    }
    if ((puVar10 == puVar5) || (piStack_64 < (int *)puVar10[4])) {
      puVar10 = puVar5;
    }
    piStack_5c = piStack_64;
    if ((puVar10 == (undefined4 *)(param_1 + 0xd0)) ||
       (piStack_64 = FUN_00632e90((void *)(param_1 + 0xcc),(uint *)&piStack_64),
       piStack_64 == (int *)0x0)) {
      bVar3 = true;
      puVar5 = puStack_60;
      goto LAB_005d233a;
    }
    fVar1 = *(float *)(param_1 + 0x11c);
    fStack_44 = fVar1 * 2.0 * 0.25;
    fStack_54 = fStack_44 + fVar1;
    fStack_50 = fVar1 - _DAT_015180d8;
    fStack_44 = -fVar1 - fStack_44;
    uStack_58 = 0;
    uStack_4c = 0;
    uStack_48 = 0;
    uStack_3c = 0;
    fStack_40 = fStack_50;
    FUN_0108ba70(puStack_60,&uStack_58,&uStack_48);
    if ((int *)piVar6[1] != (int *)0x0) {
      FUN_01086e90(*(void **)(param_1 + 0x14),&stack0xffffff97,(int *)piVar6[1]);
      piVar6[1] = 0;
    }
    puVar5 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x90,0x29);
    *(undefined2 *)(puVar5 + 1) = 0x90;
    puVar5 = (undefined4 *)FUN_0108ae30(puVar5);
    fStack_30 = 1.0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0;
    fStack_40 = 0.0;
    uStack_3c = 0x3f800000;
    uStack_38 = 0;
    uStack_34 = 0;
    FUN_0108aec0(puVar5,&puStack_60,&fStack_50,&fStack_30,&fStack_30,&fStack_40,&fStack_40);
    puVar5[3] = *(undefined4 *)(param_1 + 0x88);
    puVar5[4] = *(undefined4 *)(param_1 + 0x8c);
    puVar5[8] = puStack_60;
    puVar5[9] = piStack_5c;
    puVar5[10] = uStack_58;
    puVar5[0xb] = fStack_54;
    puVar5[0x18] = fStack_50;
    puVar5[0x19] = uStack_4c;
    puVar5[0x1a] = uStack_48;
    puVar5[0x1b] = fStack_44;
    fVar12 = hkRigidMotion_getMass(*(int *)(*piVar6 + 0x58));
    puVar5[5] = (float)(fVar12 * (float10)0.7);
    puVar5[6] = *(undefined4 *)(param_1 + 0x84);
    pvVar7 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x28,0x29);
    *(undefined2 *)((int)pvVar7 + 4) = 0x28;
    piStack_64 = FUN_0108bf10(pvVar7,*piVar6,*piStack_64,puVar5,1);
    if ((*(short *)(puVar5 + 1) != 0) &&
       (*(short *)((int)puVar5 + 6) = *(short *)((int)puVar5 + 6) + -1,
       *(short *)((int)puVar5 + 6) == 0)) {
      (**(code **)*puVar5)((void *)(puVar5), 1);
    }
    FUN_01086da0(*(void **)(param_1 + 0x14),piStack_64);
    piVar6[1] = (int)piStack_64;
    piVar8 = piStack_5c;
    puVar5 = puStack_60;
  }
  goto joined_r0x005d1f82;
}
#undef piStack_64
#undef puStack_60
#undef piStack_5c
#undef uStack_58
#undef fStack_54
#undef fStack_50
#undef uStack_4c
#undef uStack_48
#undef fStack_44
#undef fStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef fStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef _DAT_015180d8

// FUN_005d2790 @ 0x005d2790 (SporeApp(V2).c:230610)
void FUN_005d2790(void *param_1)
{
  int *piVar1;
  
  FUN_005d1e70((int)param_1);
  for (piVar1 = *(int **)((int)param_1 + 0xd4); piVar1 != (int *)((int)param_1 + 0xd0);
      piVar1 = eastl_RBTreeIncrement(piVar1)) {
    FUN_005d2480(param_1,(float)piVar1[4]);
  }
  FUN_005d1f30((int)param_1);
  return;
}

// FUN_005d27e0 @ 0x005d27e0 (SporeApp(V2).c:230626) [ci_lift, frame, regvars, stackref, vcall_this]
int * FUN_005d27e0_ghidra(void *this, int *param_1, float *param_2, float *param_3)
{
  GHIDRA_FRAME(0x298);
  undefined4 stack0xfffffd68;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 *puVar8;
  int *piVar9;
  void *this_00;
  uint uVar10;
  void *pvVar11;
  int *piVar12;
  undefined4 *puVar13;
  float *pfVar14;
  LPVOID this_01;
  int iVar15;
  undefined4 unaff_ESI;
  char cVar16;
  float *pfVar17;
  float10 fVar18;
  float10 fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  char cVar24;
  char cVar25;
  undefined1 *puVar26;
#define local_294 GHIDRA_FVAR(undefined1 *, 0x294)
#define iStack_290 GHIDRA_FVAR(int, 0x290)
#define local_27c GHIDRA_FVAR(float, 0x27c)
#define local_278 GHIDRA_FVAR(float, 0x278)
#define local_274 GHIDRA_FVAR(void *, 0x274)
#define local_270 GHIDRA_FVAR(float, 0x270)
#define local_26c GHIDRA_FVAR(float, 0x26c)
#define local_268 GHIDRA_FVAR(float, 0x268)
#define local_260 GHIDRA_FVAR(float, 0x260)
#define piStack_25c GHIDRA_FVAR(int *, 0x25c)
#define apiStack_258 GHIDRA_FARR(int *, [3], 0x258)
#define local_24c GHIDRA_FVAR(float, 0x24c)
#define local_248 GHIDRA_FVAR(float, 0x248)
#define local_244 GHIDRA_FVAR(float, 0x244)
#define local_240 GHIDRA_FVAR(undefined4, 0x240)
#define local_23c GHIDRA_FVAR(undefined4, 0x23c)
#define local_238 GHIDRA_FVAR(undefined4, 0x238)
#define local_234 GHIDRA_FVAR(undefined4, 0x234)
#define local_230 GHIDRA_FVAR(undefined4, 0x230)
#define local_22c GHIDRA_FVAR(undefined4, 0x22c)
#define local_228 GHIDRA_FVAR(undefined4, 0x228)
#define local_224 GHIDRA_FVAR(undefined4, 0x224)
#define local_220 GHIDRA_FVAR(undefined4, 0x220)
#define local_21c GHIDRA_FVAR(undefined4, 0x21c)
#define local_218 GHIDRA_FVAR(undefined4, 0x218)
#define local_214 GHIDRA_FVAR(undefined4, 0x214)
#define local_210 GHIDRA_FVAR(float, 0x210)
#define local_20c GHIDRA_FVAR(float, 0x20c)
#define local_208 GHIDRA_FVAR(float, 0x208)
#define local_204 GHIDRA_FVAR(undefined4, 0x204)
#define local_1f8 GHIDRA_FARR(float, [4], 0x1f8)
#define local_1e8 GHIDRA_FVAR(float, 0x1e8)
#define local_1e4 GHIDRA_FVAR(float, 0x1e4)
#define local_1e0 GHIDRA_FVAR(float, 0x1e0)
#define local_1dc GHIDRA_FVAR(float, 0x1dc)
#define local_1d8 GHIDRA_FVAR(float, 0x1d8)
#define local_1d4 GHIDRA_FARR(float, [6], 0x1d4)
#define ppuStack_1bc GHIDRA_FVAR(undefined **, 0x1bc)
#define ppuStack_1b8 GHIDRA_FVAR(undefined **, 0x1b8)
#define uStack_1b4 GHIDRA_FVAR(undefined4, 0x1b4)
#define puStack_1ac GHIDRA_FVAR(undefined4 *, 0x1ac)
#define puStack_1a8 GHIDRA_FVAR(undefined1 *, 0x1a8)
#define uStack_1a4 GHIDRA_FVAR(uint, 0x1a4)
#define uStack_1a0 GHIDRA_FVAR(undefined4, 0x1a0)
#define auStack_198 GHIDRA_FARR(undefined1, [404], 0x198)
  
  cVar16 = (char)((uint)unaff_ESI >> 0x18);
  if ((param_1 != *(int **)((int)this + 0xe8)) && (param_1 != *(int **)((int)this + 0xec))) {
    return (int *)0x0;
  }
  local_260 = (float)param_1[0x76] * *(float *)((int)this + 0x4c);
  if (local_260 <= (float)param_1[0x78]) {
    local_260 = (float)param_1[0x78];
  }
  if ((float)param_1[0x79] <= local_260) {
    local_260 = (float)param_1[0x79];
  }
  fVar20 = *(float *)((int)this + 0x11c) * 2.0 * 0.25 + *(float *)((int)this + 0x11c);
  fVar21 = param_2[1] * fVar20;
  fVar22 = param_2[2] * fVar20;
  fVar20 = *param_2 * fVar20;
  fVar23 = param_3[1];
  fVar1 = param_3[5];
  fVar2 = param_3[8];
  fVar3 = param_3[2];
  local_26c = (float)param_1[0x13] + fVar21 +
              fVar21 * param_3[4] + fVar22 * param_3[7] + fVar20 * fVar23;
  local_268 = (float)param_1[0x14] + fVar22 + fVar21 * fVar1 + fVar22 * fVar2 + fVar20 * fVar3;
  fVar4 = (float)param_1[0x1a];
  local_270 = fVar20 + (float)param_1[0x12] +
              fVar21 * param_3[3] + fVar22 * param_3[6] + fVar20 * *param_3;
  local_27c = *param_3;
  fVar20 = (float)param_1[0x18];
  fVar21 = (float)param_1[0x19];
  local_278 = param_3[3];
  fVar22 = param_3[6];
  fVar5 = param_3[4];
  local_1f8[0] = fVar20 * local_27c + fVar21 * local_278 + fVar4 * fVar22;
  puVar13 = (undefined4 *)ghidra_f2p(param_3[7]);
  fVar6 = (float)param_1[0x1c];
  local_1f8[1] = fVar20 * fVar23 + fVar21 * fVar5 + fVar4 * ghidra_p2f((void *)(puVar13));
  fVar7 = (float)param_1[0x1d];
  local_1f8[2] = fVar20 * fVar3 + fVar21 * fVar1 + fVar4 * fVar2;
  fVar4 = (float)param_1[0x1b];
  local_1f8[3] = fVar4 * local_27c + fVar6 * local_278 + fVar7 * fVar22;
  fVar20 = (float)param_1[0x1f];
  local_1e8 = fVar4 * fVar23 + fVar6 * fVar5 + fVar7 * ghidra_p2f((void *)(puVar13));
  fVar21 = (float)param_1[0x20];
  local_1e4 = fVar4 * fVar3 + fVar6 * fVar1 + fVar7 * fVar2;
  fVar4 = (float)param_1[0x1e];
  local_1e0 = fVar4 * local_27c + fVar20 * local_278 + fVar21 * fVar22;
  local_1dc = fVar4 * fVar23 + fVar20 * fVar5 + fVar21 * ghidra_p2f((void *)(puVar13));
  local_240 = 0x3f800000;
  local_22c = 0x3f800000;
  local_218 = 0x3f800000;
  local_1d8 = fVar4 * fVar3 + fVar20 * fVar1 + fVar21 * fVar2;
  pfVar14 = local_1f8;
  pfVar17 = local_1d4;
  for (iVar15 = 9; iVar15 != 0; iVar15 = iVar15 + -1) {
    *pfVar17 = *pfVar14;
    pfVar14 = pfVar14 + 1;
    pfVar17 = pfVar17 + 1;
  }
  local_23c = 0;
  local_238 = 0;
  local_234 = 0;
  local_230 = 0;
  local_228 = 0;
  local_224 = 0;
  local_220 = 0;
  local_21c = 0;
  local_214 = 0;
  local_204 = 0;
  local_274 = this;
  local_24c = local_270;
  local_248 = local_26c;
  local_244 = local_268;
  local_210 = local_270;
  local_20c = local_26c;
  local_208 = local_268;
  FUN_004a92c0(local_1d4,&local_240);
  FUN_005cd670(&local_240,0);
  this_00 = local_274;
  FUN_005cd9a0(local_274,local_260);
  if (param_1 == *(int **)((int)this_00 + 0xe8)) {
    iVar15 = -1;
  }
  else {
    iVar15 = *(int *)((int)this_00 + 0xe0);
  }
  uVar10 = FUN_005cdb30(this_00,local_260,iVar15);
  pvVar11 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x130,0x2e);
  *(undefined2 *)((int)pvVar11 + 4) = 0x130;
  piVar12 = FUN_0108c750(pvVar11,(int)fVar5,&local_248,uVar10);
  apiStack_258[0] = piVar12;
  FUN_01083320(*(void **)((int)this_00 + 0x14),piVar12);
  hkWorldObject_removeReference(piVar12);
  puStack_1a8 = auStack_198;
  ppuStack_1b8 = &PTR_FUN_013ef55c;
  uStack_1a0 = 0x80000008;
  uStack_1a4 = 0;
  uStack_1b4 = 0x7f7fffee;
  (**(code **)(*piVar12 + 0x34))((void *)(piVar12), &ppuStack_1b8);
  if (0 < (int)puStack_1a8) {
    puVar26 = (undefined1 *)0x0;
    iStack_290 = 0;
    local_294 = puStack_1a8;
    do {
      fVar23 = *(float *)(iStack_290 + 0x1c + (int)puStack_1ac);
      if (fVar23 < 0.0) {
        puVar8 = *(undefined4 **)(iStack_290 + 0x20 + (int)puStack_1ac);
        fVar23 = ABS(fVar23);
        if ((((byte)puVar8[7] & 0x1f) == 2) &&
           (piVar12 = (int *)(iStack_290 + 0x28 + (int)puStack_1ac),
           ((byte)*(undefined4 *)(*piVar12 + 0x1c) & 0x1f) == 2)) {
          fVar19 = FUN_005cd910((int *)*puVar8);
          fVar18 = FUN_005cd910(*(int **)*piVar12);
          if ((fVar23 < (float)fVar19) && (fVar23 < (float)fVar18)) {
            puVar26 = puVar26 + 1;
          }
        }
      }
      else {
        puVar26 = puVar26 + 1;
      }
      iStack_290 = iStack_290 + 0x30;
      local_294 = local_294 + -1;
    } while (local_294 != (undefined1 *)0x0);
    if ((puVar26 != puStack_1a8) || (piVar12 = piStack_25c, 1 < (int)puStack_1a8))
    goto LAB_005d2dd0;
  }
  piStack_25c = piVar12;
  cVar16 = '\x01';
LAB_005d2dd0: ;
  FUN_01083400(*(void **)((int)this_00 + 0x14),piStack_25c);
  if ((*(short *)(puVar13 + 1) != 0) &&
     (*(short *)((int)puVar13 + 6) = *(short *)((int)puVar13 + 6) + -1,
     *(short *)((int)puVar13 + 6) == 0)) {
    (**(code **)*puVar13)((void *)(puVar13), 1);
  }
  piVar12 = (int *)0x0;
  if (cVar16 != '\0') {
    pvVar11 = (void *)param_1[10];
    FUN_005ce060(this_00,(int *)&local_27c,local_26c,&local_24c);
    puVar13 = (undefined4 *)DoAllocateBuckets_e68c90(0xe08,"Editor",0);
    if (puVar13 == (undefined4 *)0x0) {
      piVar12 = (int *)0x0;
    }
    else {
      piVar12 = FUN_004346b0(puVar13);
    }
    cVar25 = '\x01';
    cVar24 = '\x01';
    cVar16 = '\x01';
    fVar19 = FUN_004adaa0((int)pvVar11);
    fVar23 = (float)fVar19;
    iVar15 = FUN_004ad450((int)pvVar11);
    iVar15 = FUN_004b91c0(iVar15);
    FUN_00441440(piVar12,*(int *)((int)this_00 + 0xfc),*(int *)((int)this_00 + 0x104),
                 *(undefined4 **)((int)this_00 + 0xf0),iVar15,(int)fVar23,cVar16,cVar24,cVar25);
    SP_ModelManager();
    if (piVar12[4] != 0) {
      *(undefined4 *)(piVar12[4] + 0x58) = 0;
    }
    FUN_00448e90(piVar12,(float *)apiStack_258,'\0');
    FUN_00449420(&local_1e0,0);
    FUN_00440090(piVar12,local_26c,'\0');
    FUN_00440020(piVar12,local_26c,'\x01');
    pfVar14 = (float *)FUN_00632e90((void *)((int)this_00 + 0xcc),(uint *)&stack0xfffffd68);
    *pfVar14 = local_27c;
    pfVar14[1] = local_278;
    pfVar14[2] = ghidra_p2f((void *)(local_274));
    pfVar14[3] = local_270;
    if (param_1 == *(int **)((int)this_00 + 0xe8)) {
      FUN_00438700(piVar12,*(int **)((int)this_00 + 0xe8));
      FUN_004abaf0(pvVar11,piVar12);
      piVar9 = *(int **)((int)this_00 + 0xe8);
      if (piVar12 != piVar9) {
        (**(code **)(*piVar12 + 4))((void *)(piVar12));
        *(int **)((int)this_00 + 0xe8) = piVar12;
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 8))((void *)(piVar9));
        }
      }
      iVar15 = *(int *)((int)this_00 + 0xe8);
      pvVar11 = *(void **)((int)this_00 + 0xf4);
    }
    else {
      FUN_00438700(*(void **)((int)this_00 + 0xec),piVar12);
      FUN_004abaf0(pvVar11,piVar12);
      piVar9 = *(int **)((int)this_00 + 0xec);
      if (piVar12 != piVar9) {
        (**(code **)(*piVar12 + 4))((void *)(piVar12));
        *(int **)((int)this_00 + 0xec) = piVar12;
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 8))((void *)(piVar9));
        }
      }
      iVar15 = *(int *)((int)this_00 + 0xec);
      pvVar11 = *(void **)((int)this_00 + 0xf8);
    }
    SP_cSPEditorHandleSpine_SetVertebra(pvVar11,iVar15);
    FUN_005d2790(this_00);
  }
  ppuStack_1bc = &PTR_FUN_013ef55c;
  if (-1 < (int)uStack_1a4) {
    uVar10 = uStack_1a4 & 0x3fffffff;
    this_01 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this_01,puStack_1ac,uVar10 * 0x30,0x14);
  }
  return piVar12;
}
#undef local_294
#undef iStack_290
#undef local_27c
#undef local_278
#undef local_274
#undef local_270
#undef local_26c
#undef local_268
#undef local_260
#undef piStack_25c
#undef apiStack_258
#undef local_24c
#undef local_248
#undef local_244
#undef local_240
#undef local_23c
#undef local_238
#undef local_234
#undef local_230
#undef local_22c
#undef local_228
#undef local_224
#undef local_220
#undef local_21c
#undef local_218
#undef local_214
#undef local_210
#undef local_20c
#undef local_208
#undef local_204
#undef local_1f8
#undef local_1e8
#undef local_1e4
#undef local_1e0
#undef local_1dc
#undef local_1d8
#undef local_1d4
#undef ppuStack_1bc
#undef ppuStack_1b8
#undef uStack_1b4
#undef puStack_1ac
#undef puStack_1a8
#undef uStack_1a4
#undef uStack_1a0
#undef auStack_198

// FUN_005d3100 @ 0x005d3100 (SporeApp(V2).c:230975) [frame]
float10 FUN_005d3100(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  float10 fVar8;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_8 = 0.0;
  if (*(uint *)(param_1 + 0xe8) != 0) {
    uVar7 = *(uint *)(param_1 + 0xe8);
    do {
      uVar6 = 0;
      puVar1 = (undefined4 *)(param_1 + 0xd0);
      puVar3 = *(undefined4 **)(param_1 + 0xd8);
      puVar5 = puVar1;
      while (puVar2 = puVar3, puVar2 != (undefined4 *)0x0) {
        if ((uint)puVar2[4] < uVar7) {
          puVar3 = (undefined4 *)*puVar2;
        }
        else {
          puVar3 = (undefined4 *)puVar2[1];
          puVar5 = puVar2;
        }
      }
      if ((puVar5 == puVar1) || (uVar7 < (uint)puVar5[4])) {
        puVar5 = puVar1;
      }
      local_4 = uVar7;
      if (puVar5 == (undefined4 *)(param_1 + 0xd0)) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = FUN_00632e90((void *)(param_1 + 0xcc),&local_4);
      }
      fVar8 = hkRigidMotion_getMass(*(int *)(*piVar4 + 0x58));
      local_8 = (float)(fVar8 + (float10)local_8);
      if (uVar7 != *(uint *)(param_1 + 0xec)) {
        uVar6 = FUN_004a5970(uVar7);
      }
      uVar7 = uVar6;
    } while (uVar6 != 0);
  }
  return (float10)local_8;
}
#undef local_8
#undef local_4

// FUN_005d31b0 @ 0x005d31b0 (SporeApp(V2).c:231029) [frame, vcall_this]
void FUN_005d31b0(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  int *piVar3;
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = param_1;
  FUN_005d14a0(param_1);
  FUN_005d1e70(param_1);
  for (piVar3 = *(int **)(param_1 + 0xd4); piVar3 != (int *)(param_1 + 0xd0);
      piVar3 = eastl_RBTreeIncrement(piVar3)) {
    hkWorld_removeEntity(*(void **)(param_1 + 0x14),(undefined1 *)((int)&uStack_4 + 3),(int *)piVar3[5]);
  }
  piVar3 = (int *)0x0;
  piVar2 = *(int **)(param_1 + 0xd8);
  while (piVar2 != (int *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*piVar2);
    piVar3 = (int *)piVar2[1];
    FUN_00f47380((int)piVar2);
    piVar2 = piVar3;
  }
  iVar1 = param_1 + 0xd0;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0xd4) = iVar1;
  *(int **)(param_1 + 0xd8) = piVar3;
  *(undefined1 *)(param_1 + 0xdc) = 0;
  *(int **)(param_1 + 0xe0) = piVar3;
  if (*(int **)(param_1 + 0xf4) != piVar3) {
    (**(code **)(**(int **)(param_1 + 0xf4) + 0x1c))((void *)(*(int *)(param_1 + 0xf4)));
    piVar2 = *(int **)(param_1 + 0xf4);
    if (piVar2 != piVar3) {
      *(int **)(param_1 + 0xf4) = piVar3;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int **)(param_1 + 0xf8) != piVar3) {
    (**(code **)(**(int **)(param_1 + 0xf8) + 0x1c))((void *)(*(int *)(param_1 + 0xf8)));
    piVar2 = *(int **)(param_1 + 0xf8);
    if (piVar2 != piVar3) {
      *(int **)(param_1 + 0xf8) = piVar3;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = *(int **)(param_1 + 0xe8);
  if (piVar2 != piVar3) {
    *(int **)(param_1 + 0xe8) = piVar3;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0xec);
  if (piVar2 != piVar3) {
    *(int **)(param_1 + 0xec) = piVar3;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  piVar2 = *(int **)(param_1 + 0x120);
  if (piVar2 != piVar3) {
    FUN_005d59c0(piVar2);
    FUN_00f47380((int)piVar2);
    *(int **)(param_1 + 0x120) = piVar3;
  }
  piVar2 = *(int **)(param_1 + 0x124);
  if (piVar2 != piVar3) {
    FUN_005d59c0(piVar2);
    FUN_00f47380((int)piVar2);
    *(int **)(param_1 + 0x124) = piVar3;
  }
  return;
}
#undef uStack_4

// FUN_005d3300 @ 0x005d3300 (SporeApp(V2).c:231101) [frame, vcall_this]
void FUN_005d3300(void *this, void *param_1)
{
  GHIDRA_FRAME(0x48);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
#define local_45 GHIDRA_FVAR(undefined1, 0x45)
#define local_44 GHIDRA_FVAR(void *, 0x44)
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define aiStack_20 GHIDRA_FARR(int, [8], 0x20)
  
  local_40 = *(void **)((int)param_1 + 0x28);
  FUN_005d1e70((int)this);
  local_44 = param_1;
  piVar3 = (int *)sym_1_find_5c3d00((void *)((int)this + 0xcc),&local_3c,(uint *)&local_44);
  if (*piVar3 == (int)this + 0xd0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00632e90((void *)((int)this + 0xcc),(uint *)&local_44);
  }
  piVar4 = (int *)0x0;
  if ((int *)piVar3[2] != (int *)0x0) {
    FUN_01086e90(*(void **)((int)this + 0x14),&local_45,(int *)piVar3[2]);
    piVar3[2] = 0;
  }
  if ((int *)*piVar3 != (int *)0x0) {
    hkWorld_removeEntity(*(void **)((int)this + 0x14),&local_45,(int *)*piVar3);
  }
  *piVar3 = 0;
  piVar3[3] = 0;
  if (param_1 == *(void **)((int)this + 0xe8)) {
    piVar3 = (int *)FUN_004a5970((int)param_1);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      piVar4 = piVar3;
    }
    piVar3 = *(int **)((int)this + 0xe8);
    if (piVar4 != piVar3) {
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      *(int **)((int)this + 0xe8) = piVar4;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
    SP_cSPEditorHandleSpine_SetVertebra(*(void **)((int)this + 0xf4),*(int *)((int)this + 0xe8));
  }
  piVar3 = piVar4;
  if (param_1 == *(void **)((int)this + 0xec)) {
    piVar5 = *(int **)((int)param_1 + 0x33c);
    if (piVar5 != piVar4) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      piVar3 = piVar5;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    piVar4 = *(int **)((int)this + 0xec);
    if (piVar3 != piVar4) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)((int)this + 0xec) = piVar3;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    SP_cSPEditorHandleSpine_SetVertebra(*(void **)((int)this + 0xf8),*(int *)((int)this + 0xec));
  }
  if ((piVar3 == (int *)0x0) && (piVar4 = *(int **)((int)param_1 + 0x33c), piVar4 != (int *)0x0)) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
    piVar3 = piVar4;
  }
  piStack_38 = aiStack_20;
  piStack_34 = piStack_38;
  FUN_00453f20(&piStack_38,(int *)((int)param_1 + 0x340));
  iVar6 = (int)piStack_34 - (int)piStack_38 >> 2;
  while (iVar6 = iVar6 + -1, -1 < iVar6) {
    piVar4 = (int *)piStack_38[iVar6];
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    if (((uint)piVar4[0x372] >> 7 & 1) == 0) {
      FUN_00438700(piVar3,piVar4);
    }
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
  }
  piVar4 = (int *)((int)this + 0xd0);
  piVar2 = *(int **)((int)this + 0xd8);
  piVar5 = piVar4;
  while (piVar1 = piVar2, piVar1 != (int *)0x0) {
    if ((void *)piVar1[4] < param_1) {
      piVar2 = (int *)*piVar1;
    }
    else {
      piVar2 = (int *)piVar1[1];
      piVar5 = piVar1;
    }
  }
  if ((piVar5 == piVar4) || (param_1 < (void *)piVar5[4])) {
    piVar5 = piVar4;
  }
  if (piVar5 != piVar4) {
    *(int *)((int)this + 0xe0) = *(int *)((int)this + 0xe0) + -1;
    eastl_RBTreeIncrement(piVar5);
    RBTreeErase(piVar5,piVar4);
    FUN_00f47380((int)piVar5);
  }
  FUN_004acab0(local_40,param_1,'\0');
  FUN_005d1f30((int)this);
  piVar5 = piStack_34;
  for (piVar4 = piStack_38; piVar4 < piVar5; piVar4 = piVar4 + 1) {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 8))((void *)(*piVar4));
    }
  }
  if ((piStack_38 != (int *)0x0) && (piStack_38[-1] != 0)) {
    FUN_00f47380((int)piStack_38);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  return;
}
#undef local_45
#undef local_44
#undef local_40
#undef local_3c
#undef piStack_38
#undef piStack_34
#undef aiStack_20

// FUN_005d36e0 @ 0x005d36e0 (SporeApp(V2).c:231291) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015ee4f4
#define DAT_015ee4f4 (*(undefined4 *)GIMG(0x15ee4f4))
void FUN_005d36e0_ghidra(void *this, int *param_1, undefined4 param_2, uint param_3)
{
  GHIDRA_FRAME(0xb8);
  undefined4 stack0xffffff48;
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  char cVar11;
  char cVar12;
  char cVar13;
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define uStack_98 GHIDRA_FVAR(uint, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
  
  *(undefined4 *)((int)this + 0xf0) = param_2;
  piVar2 = *(int **)((int)this + 0xe8);
  puVar6 = (undefined4 *)0x0;
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xe8) = 0;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  piVar2 = *(int **)((int)this + 0xec);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xec) = 0;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  FUN_004ad280(param_1);
  FUN_005d31b0((int)this);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xe08,"Editor",0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar6 = FUN_004346b0(puVar1);
  }
  FUN_00441440(puVar6,*(int *)((int)this + 0xfc),*(int *)((int)this + 0x104),
               *(undefined4 **)((int)this + 0xf0),0,0,'\0','\0','\x01');
  *(undefined4 *)((int)this + 0x40) = puVar6[0x78];
  *(undefined4 *)((int)this + 0x44) = puVar6[0x79];
  FUN_00451400(puVar6);
  (**(code **)*puVar6)((void *)(puVar6), 1);
  if (*(char *)((int)this + 0x30) == '\0') {
    fVar7 = FUN_004adaa0((int)param_1);
    fVar8 = FUN_004adb00((int)param_1);
    *(float *)((int)this + 0x2c) = (float)fVar8;
    fVar8 = FUN_004adb40((int)param_1);
    *(float *)((int)this + 0x24) = (float)fVar8;
    fStack_94 = DAT_015ee448;
    fStack_8c = DAT_015180c8;
    fVar10 = DAT_015180c8 * 2.0;
    *(float *)((int)this + 0x20) = (float)fVar7 * -0.5;
    *(float *)((int)this + 0x28) = (float)fVar7 * 0.5;
    fVar9 = *(float *)((int)this + 0x24) - *(float *)((int)this + 0x2c);
    fStack_90 = ((*(float *)((int)this + 0x28) - *(float *)((int)this + 0x20)) + fVar10) * 0.5;
    fStack_8c = fStack_8c * 0.5;
    fStack_ac = (*(float *)((int)this + 0x2c) - fStack_8c) - 0.02;
    fStack_94 = fStack_94 * 0.5;
    uStack_88 = 0;
    fStack_b4 = 0.0;
    fStack_b0 = 0.0;
    uStack_a8 = 0;
    FUN_005cdbf0(this,&fStack_94,&fStack_b4,*(void **)((int)this + 0x14));
    fStack_ac = DAT_015180c8 * 0.5 + *(float *)((int)this + 0x24) + 0.02;
    fStack_b4 = 0.0;
    fStack_b0 = 0.0;
    uStack_a8 = 0;
    FUN_005cdbf0(this,&fStack_94,&fStack_b4,*(void **)((int)this + 0x14));
    fStack_8c = (DAT_015180c8 * 2.0 + fVar9) * 0.5;
    fStack_94 = DAT_015ee448 * 0.5;
    fStack_90 = DAT_015180c8 * 0.5;
    uStack_88 = 0;
    fVar9 = fVar9 * 0.5;
    fStack_b0 = *(float *)((int)this + 0x28) + fStack_90 + 0.02;
    fStack_ac = fVar9 + *(float *)((int)this + 0x2c);
    fStack_b4 = 0.0;
    uStack_a8 = 0;
    FUN_005cdbf0(this,&fStack_94,&fStack_b4,*(void **)((int)this + 0x14));
    fStack_b0 = (*(float *)((int)this + 0x20) - DAT_015180c8 * 0.5) - 0.02;
    fStack_ac = fVar9 + *(float *)((int)this + 0x2c);
    fStack_b4 = 0.0;
    uStack_a8 = 0;
    FUN_005cdbf0(this,&fStack_94,&fStack_b4,*(void **)((int)this + 0x14));
    *(undefined1 *)((int)this + 0x30) = 1;
  }
  FUN_004adaa0((int)param_1);
  FUN_004adaa0((int)param_1);
  fVar7 = FUN_004adaa0((int)param_1);
  fStack_ac = (float)fVar7;
  fStack_7c = *(float *)((int)this + 0x11c) * 2.0 * 1.5;
  fVar9 = (float)(int)param_3;
  if ((int)param_3 < 0) {
    fVar9 = fVar9 + 4.2949673e+09;
  }
  fStack_80 = fStack_ac * 0.33333334;
  uStack_98 = 0;
  fStack_84 = fStack_7c * 0.5 - fVar9 * fStack_7c * 0.5;
  if (param_3 != 0) {
    do {
      fVar9 = (float)(int)uStack_98;
      if ((int)uStack_98 < 0) {
        fVar9 = fVar9 + 4.2949673e+09;
      }
      fStack_90 = fVar9 * fStack_7c + fStack_84;
      uStack_54 = 0x3f800000;
      uStack_40 = 0x3f800000;
      uStack_2c = 0x3f800000;
      uStack_50 = 0;
      uStack_4c = 0;
      uStack_48 = 0;
      uStack_44 = 0;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      uStack_28 = 0;
      uStack_24 = 0;
      fStack_1c = fStack_80;
      uStack_18 = 0;
      fStack_20 = fStack_90;
      piVar2 = FUN_005cdd00(this,1.0,&uStack_54);
      addEntity(*(void **)((int)this + 0x14),piVar2,1);
      hkWorldObject_removeReference(piVar2);
      FUN_01088c90(piVar2,*(undefined4 *)((int)this + 0x18));
      *(undefined2 *)((int)piVar2 + 0x96) = 0;
      puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0xe08,"Editor",0);
      if (puVar6 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = FUN_004346b0(puVar6);
      }
      cVar13 = '\x01';
      cVar12 = '\x01';
      cVar11 = '\x01';
      fVar7 = FUN_004adaa0((int)param_1);
      fVar9 = (float)fVar7;
      iVar3 = FUN_004ad450((int)param_1);
      iVar3 = FUN_004b91c0(iVar3);
      FUN_00441440(piVar4,*(int *)((int)this + 0xfc),*(int *)((int)this + 0x104),
                   *(undefined4 **)((int)this + 0xf0),iVar3,(int)fVar9,cVar11,cVar12,cVar13);
      fStack_b0 = fStack_90;
      fStack_b4 = 0.0;
      fStack_ac = fStack_80;
      FUN_00448e90(piVar4,&fStack_b4,'\0');
      piVar5 = FUN_00632e90((void *)((int)this + 0xcc),(uint *)&stack0xffffff48);
      *piVar5 = (int)piVar2;
      piVar5[1] = 0;
      piVar5[2] = 0;
      piVar5[3] = 0;
      FUN_004abaf0(param_1,piVar4);
      if (*(int *)((int)this + 0xe8) == 0) {
        piVar2 = *(int **)((int)this + 0xe8);
        if (piVar4 != piVar2) {
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
          *(int **)((int)this + 0xe8) = piVar4;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 8))((void *)(piVar2));
          }
        }
      }
      else if (*(void **)((int)this + 0xec) != (void *)0x0) {
        FUN_00438700(*(void **)((int)this + 0xec),piVar4);
      }
      piVar2 = *(int **)((int)this + 0xec);
      if (piVar4 != piVar2) {
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        *(int **)((int)this + 0xec) = piVar4;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
      }
      uStack_98 = uStack_98 + 1;
    } while (uStack_98 < param_3);
  }
  FUN_005d1e70((int)this);
  for (piVar2 = *(int **)((int)this + 0xd4); piVar2 != (int *)((int)this + 0xd0);
      piVar2 = eastl_RBTreeIncrement(piVar2)) {
    FUN_005d2480(this,(float)piVar2[4]);
  }
  FUN_005d1f30((int)this);
  iVar3 = FUN_00401070();
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x80,"Editor",0);
  if (puVar6 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_005a8ad0(puVar6);
  }
  piVar4 = *(int **)((int)this + 0xf4);
  if (piVar2 != piVar4) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0xf4) = piVar2;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  fStack_b0 = (float)(*(uint *)(iVar3 + 0x1c) ^ 0x80000000);
  fStack_b4 = 0.0;
  fStack_ac = 0.0;
  FUN_005a8970(*(void **)((int)this + 0xf4),*(int *)((int)this + 0xe8),&fStack_b4,&DAT_015ee4dc);
  uStack_78 = DAT_015ee4dc;
  fStack_b4 = DAT_015ee4f4;
  uStack_74 = DAT_015ee4e0;
  uStack_70 = DAT_015ee4e4;
  fStack_b0 = (float)DAT_015ee4f8;
  fStack_ac = (float)DAT_015ee4fc;
  uStack_64 = DAT_015ee4f0;
  uStack_6c = DAT_015ee4e8;
  fStack_60 = DAT_015ee4f4;
  uStack_5c = DAT_015ee4f8;
  uStack_68 = 0xbf800000;
  uStack_58 = 0xbf800000;
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x80,"Editor",0);
  if (puVar6 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_005a8ad0(puVar6);
  }
  piVar4 = *(int **)((int)this + 0xf8);
  if (piVar2 != piVar4) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0xf8) = piVar2;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  fStack_b0 = *(float *)(iVar3 + 0x1c);
  fStack_b4 = 0.0;
  fStack_ac = 0.0;
  FUN_005a8970(*(void **)((int)this + 0xf8),*(int *)((int)this + 0xec),&fStack_b4,&uStack_78);
  return;
}
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef uStack_a8
#undef uStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef uStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef uStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef fStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef fStack_20
#undef fStack_1c
#undef uStack_18
#undef DAT_015ee4f4
#define DAT_015ee4f4 (*(float *)GIMG(0x15ee4f4))

// FUN_005d3f10 @ 0x005d3f10 (SporeApp(V2).c:231572) [frame, vcall_this]
#undef DAT_015ee4f4
#define DAT_015ee4f4 (*(undefined4 *)GIMG(0x15ee4f4))
void FUN_005d3f10(void *this, void *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x90);
  float fVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
#define uStack_90 GHIDRA_FVAR(uint, 0x90)
#define piStack_88 GHIDRA_FVAR(int *, 0x88)
#define uStack_84 GHIDRA_FVAR(uint, 0x84)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(uint, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  piVar2 = *(int **)((int)this + 0xe8);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xe8) = 0;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  piVar2 = *(int **)((int)this + 0xec);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xec) = 0;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  FUN_005d31b0((int)this);
  uStack_90 = 0;
  uStack_84 = FUN_004accf0((int)param_1);
  if (uStack_84 != 0) {
    do {
      piVar2 = (int *)FUN_004accb0(param_1,uStack_90);
      piStack_88 = piVar2;
      if (((uint)piVar2[0x372] >> 7 & 1) != 0) {
        fVar1 = (float)piVar2[0x76];
        uStack_4c = 0;
        uStack_48 = 0;
        uStack_44 = 0;
        uStack_40 = 0;
        uStack_38 = 0;
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_24 = 0;
        uStack_50 = 0x3f800000;
        uStack_3c = 0x3f800000;
        uStack_28 = 0x3f800000;
        iStack_20 = piVar2[0x12];
        iStack_1c = piVar2[0x13];
        iStack_18 = piVar2[0x14];
        uStack_14 = 0;
        FUN_004a92c0(piVar2 + 0x18,&uStack_50);
        FUN_005cd670(&uStack_50,0);
        piVar3 = FUN_005cdd00(this,fVar1,&uStack_50);
        addEntity(*(void **)((int)this + 0x14),piVar3,1);
        hkWorldObject_removeReference(piVar3);
        FUN_01088c90(piVar3,*(undefined4 *)((int)this + 0x18));
        *(undefined2 *)((int)piVar3 + 0x96) = 0;
        piVar4 = FUN_00632e90((void *)((int)this + 0xcc),(uint *)&piStack_88);
        *piVar4 = (int)piVar3;
        piVar4[1] = 0;
        piVar4[2] = 0;
        piVar4[3] = 0;
        if ((piVar2[0xcf] == 0) && (piVar3 = *(int **)((int)this + 0xe8), piVar2 != piVar3)) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
          *(int **)((int)this + 0xe8) = piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 8))((void *)(piVar3));
          }
        }
      }
      uStack_90 = uStack_90 + 1;
    } while (uStack_90 < uStack_84);
  }
  piVar2 = *(int **)((int)this + 0xe8);
  while ((piVar3 = piVar2, piVar3 != (int *)0x0 && (*(int *)((int)this + 0xec) == 0))) {
    piVar2 = (int *)FUN_004a5970((int)piVar3);
    if ((piVar2 == (int *)0x0) &&
       (piVar4 = *(int **)((int)this + 0xec), piVar2 = piVar3, piVar3 != piVar4)) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)((int)this + 0xec) = piVar3;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
  }
  if ((*(int *)((int)this + 0xe8) != 0) && (*(int *)((int)this + 0xec) != 0)) {
    *(undefined4 *)((int)this + 0xf0) = param_2;
    FUN_005d2790(this);
    iVar5 = FUN_00401070();
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x80,"Editor",0);
    if (puVar6 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_005a8ad0(puVar6);
    }
    piVar3 = *(int **)((int)this + 0xf4);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0xf4) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    uStack_7c = *(uint *)(iVar5 + 0x1c) ^ 0x80000000;
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_005a8970(*(void **)((int)this + 0xf4),*(int *)((int)this + 0xe8),&uStack_80,&DAT_015ee4dc);
    uStack_74 = DAT_015ee4dc;
    uStack_80 = DAT_015ee4f4;
    uStack_70 = DAT_015ee4e0;
    uStack_6c = DAT_015ee4e4;
    uStack_7c = DAT_015ee4f8;
    uStack_78 = DAT_015ee4fc;
    uStack_60 = DAT_015ee4f0;
    uStack_68 = DAT_015ee4e8;
    uStack_5c = DAT_015ee4f4;
    uStack_58 = DAT_015ee4f8;
    uStack_64 = 0xbf800000;
    uStack_54 = 0xbf800000;
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x80,"Editor",0);
    if (puVar6 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_005a8ad0(puVar6);
    }
    piVar3 = *(int **)((int)this + 0xf8);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0xf8) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    uStack_7c = *(undefined4 *)(iVar5 + 0x1c);
    uStack_80 = 0;
    uStack_78 = 0;
    FUN_005a8970(*(void **)((int)this + 0xf8),*(int *)((int)this + 0xec),&uStack_80,&uStack_74);
    return;
  }
  piVar2 = *(int **)((int)this + 0xe8);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xe8) = 0;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  piVar2 = *(int **)((int)this + 0xec);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xec) = 0;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  return;
}
#undef uStack_90
#undef piStack_88
#undef uStack_84
#undef uStack_80
#undef uStack_7c
#undef uStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef uStack_14
#undef DAT_015ee4f4
#define DAT_015ee4f4 (*(float *)GIMG(0x15ee4f4))

// FUN_005d4970 @ 0x005d4970 (SporeApp(V2).c:231993) [frame]
byte FUN_005d4970(void *param_1)
{
  GHIDRA_FRAME(0x70);
  byte bVar1;
  int iVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float *pfVar9;
  float fVar10;
  undefined4 *puVar11;
  int *piVar12;
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(void *, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FARR(int, [6], 0x1c)
  
  iVar4 = *(int *)((int)param_1 + 0xe8);
  local_40 = (undefined4 *)0x0;
  local_3c = (undefined4 *)0x0;
  local_38 = (undefined4 *)0x0;
  local_6c = 0.0;
  puVar11 = (undefined4 *)0x0;
  local_60 = param_1;
  puVar6 = local_40;
  while (local_40 = puVar6, iVar4 != 0) {
    FUN_005d57d0(&local_2c,local_6c,iVar4);
    if (puVar11 < local_38) {
      puVar6 = puVar11 + 9;
      local_3c = puVar6;
      if (puVar11 != (undefined4 *)0x0) {
        *puVar11 = local_2c;
        puVar11[1] = local_28;
        puVar11[2] = local_24;
        puVar11[3] = local_20;
        FUN_005d1240(puVar11 + 4,local_1c);
      }
    }
    else {
      FUN_005d47c0(&local_40,puVar11,&local_2c);
      puVar6 = local_3c;
    }
    iVar4 = FUN_004a5970(iVar4);
    local_6c = (float)((int)local_6c + 1);
    puVar11 = puVar6;
    puVar6 = local_40;
    if ((local_1c[0] != 0) && (*(int *)(local_1c[0] + -4) != 0)) {
      FUN_00f47380(local_1c[0]);
      puVar6 = local_40;
    }
  }
  local_68 = (int)local_3c - (int)puVar6;
  fVar3 = (float)(local_68 / 0x24);
  if (fVar3 != 0.0) {
    local_6c = 1.4013e-45;
    local_64 = fVar3;
    do {
      if ((uint)local_6c < (uint)fVar3) {
        iVar4 = (int)fVar3 - (int)local_6c;
        puVar11 = puVar6;
        do {
          puVar11 = puVar11 + 9;
          FUN_005d5be0(puVar6,(int)puVar11);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      iVar4 = (int)fVar3 + -1;
      if (iVar4 != 0) {
        pfVar9 = (float *)(local_40 + 10);
        do {
          local_50 = *pfVar9;
          local_4c = pfVar9[1];
          local_58 = pfVar9[-9];
          local_54 = pfVar9[-8];
          FUN_005d5cf0(puVar6,&local_58,&local_50,(int)(pfVar9 + -1));
          pfVar9 = pfVar9 + 9;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      local_6c = (float)((int)local_6c + 1);
      puVar6 = puVar6 + 9;
      local_64 = (float)((int)local_64 + -1);
    } while (local_64 != 0.0);
    local_64 = 0.0;
    param_1 = local_60;
  }
  puVar6 = local_3c;
  puVar11 = local_40;
  iVar4 = *(int *)((int)param_1 + 0xec);
  local_50 = *(float *)(iVar4 + 0x70) * DAT_01517f48 + *(float *)(iVar4 + 0x7c) * DAT_01517f4c +
             *(float *)(iVar4 + 100) * DAT_01517f44;
  local_4c = *(float *)(iVar4 + 0x74) * DAT_01517f48 + *(float *)(iVar4 + 0x80) * DAT_01517f4c +
             *(float *)(iVar4 + 0x68) * DAT_01517f44;
  uVar5 = FUN_005ce7b0((int *)&local_40,&local_50,(int)(local_40 + (int)fVar3 * 9 + -9),'\0',
                       &local_48,&local_64);
  if ((char)uVar5 == '\0') {
    if (puVar11 < puVar6) {
      piVar12 = puVar11 + 4;
      iVar4 = (local_68 - 1U) / 0x24 + 1;
      do {
        iVar2 = *piVar12;
        if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
          FUN_00f47380(iVar2);
        }
        piVar12 = piVar12 + 9;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  else {
    FUN_005d5b60(puVar11 + (int)local_64 * 9,(int *)&local_48,2,0);
    iVar4 = *(int *)((int)param_1 + 0xe8);
    local_58 = *(float *)(iVar4 + 100) * -DAT_01517f44 + *(float *)(iVar4 + 0x70) * -DAT_01517f48 +
               *(float *)(iVar4 + 0x7c) * -DAT_01517f4c;
    local_54 = *(float *)(iVar4 + 0x68) * -DAT_01517f44 + *(float *)(iVar4 + 0x74) * -DAT_01517f48 +
               *(float *)(iVar4 + 0x80) * -DAT_01517f4c;
    uVar5 = FUN_005ce7b0((int *)&local_40,&local_58,(int)puVar11,'\x01',&local_50,&local_6c);
    if ((char)uVar5 != '\0') {
      fVar10 = 0.0;
      if (fVar3 != 0.0) {
        pfVar9 = (float *)(puVar11 + 1);
        do {
          if (pfVar9[-1] != local_6c) {
            local_60 = (void *)ghidra_f2p(((*pfVar9 - local_50) * (*pfVar9 - local_50) +
                               (pfVar9[1] - local_4c) * (pfVar9[1] - local_4c)));
            local_5c = SQRT(ghidra_p2f((void *)(local_60)));
            if (local_5c < pfVar9[2] + 1.5258789e-05) {
              if (puVar11 < local_3c) {
                piVar12 = puVar11 + 4;
                iVar4 = (local_68 - 1U) / 0x24 + 1;
                do {
                  iVar2 = *piVar12;
                  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
                    FUN_00f47380(iVar2);
                  }
                  piVar12 = piVar12 + 9;
                  iVar4 = iVar4 + -1;
                } while (iVar4 != 0);
              }
              goto LAB_005d4be0;
            }
          }
          if (pfVar9[-1] != local_64) {
            local_58 = (*pfVar9 - local_48) * (*pfVar9 - local_48) +
                       (pfVar9[1] - local_44) * (pfVar9[1] - local_44);
            local_5c = SQRT(local_58);
            if (local_5c < pfVar9[2] + 1.5258789e-05) {
              FUN_00733030((uint)puVar11,(uint)local_3c);
              goto LAB_005d4be0;
            }
          }
          fVar10 = (float)((int)fVar10 + 1);
          pfVar9 = pfVar9 + 9;
        } while ((uint)fVar10 < (uint)fVar3);
      }
      piVar12 = *(int **)((int)param_1 + 0x120);
      if (piVar12 != (int *)0x0) {
        FUN_005d59c0(piVar12);
        FUN_00f47380((int)piVar12);
      }
      puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
      if (puVar6 == (undefined4 *)0x0) {
        uVar7 = 0;
      }
      else {
        uVar7 = FUN_005d57b0(puVar6);
      }
      fVar3 = local_6c;
      *(undefined4 *)((int)param_1 + 0x120) = uVar7;
      uVar7 = FUN_005ce9b0(*(int **)((int)param_1 + 0x120),(int *)&local_40,(int)local_6c,local_50,
                           local_4c,'\x01');
      piVar12 = *(int **)((int)param_1 + 0x124);
      if (piVar12 != (int *)0x0) {
        FUN_005d59c0(piVar12);
        FUN_00f47380((int)piVar12);
      }
      puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
      if (puVar6 == (undefined4 *)0x0) {
        uVar8 = 0;
      }
      else {
        uVar8 = FUN_005d57b0(puVar6);
      }
      *(undefined4 *)((int)param_1 + 0x124) = uVar8;
      uVar8 = FUN_005ce9b0(*(int **)((int)param_1 + 0x124),(int *)&local_40,(int)fVar3,local_50,
                           local_4c,'\0');
      bVar1 = (byte)uVar7 & 1 & (byte)uVar8;
      if (bVar1 == 0) {
        piVar12 = *(int **)((int)param_1 + 0x120);
        if (piVar12 != (int *)0x0) {
          FUN_005d59c0(piVar12);
          FUN_00f47380((int)piVar12);
        }
        piVar12 = *(int **)((int)param_1 + 0x124);
        *(undefined4 *)((int)param_1 + 0x120) = 0;
        if (piVar12 != (int *)0x0) {
          FUN_005d59c0(piVar12);
          FUN_00f47380((int)piVar12);
        }
        *(undefined4 *)((int)param_1 + 0x124) = 0;
      }
      else {
        for (iVar4 = *(int *)((int)param_1 + 0xe8); iVar4 != 0; iVar4 = FUN_004a5970(iVar4)) {
          pfVar9 = FUN_005cf110(param_1,&local_50,iVar4);
          *(float *)(iVar4 + 0xdc0) = *pfVar9;
          *(float *)(iVar4 + 0xdc4) = pfVar9[1];
        }
      }
      if (puVar11 < local_3c) {
        piVar12 = puVar11 + 4;
        iVar4 = (local_68 - 1U) / 0x24 + 1;
        do {
          iVar2 = *piVar12;
          if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
            FUN_00f47380(iVar2);
          }
          piVar12 = piVar12 + 9;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      if ((puVar11 != (undefined4 *)0x0) && (puVar11[-1] != 0)) {
        FUN_00f47380((int)puVar11);
      }
      return bVar1;
    }
    FUN_00733030((uint)puVar11,(uint)puVar6);
  }
LAB_005d4be0: ;
  if ((puVar11 != (undefined4 *)0x0) && (puVar11[-1] != 0)) {
    FUN_00f47380((int)puVar11);
  }
  return 0;
}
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
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
