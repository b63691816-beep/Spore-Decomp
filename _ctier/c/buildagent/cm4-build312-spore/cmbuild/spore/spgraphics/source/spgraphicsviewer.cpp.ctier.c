/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_004b8c10 @ 0x004b8c10 (SporeApp(V2).c:87348) [frame, vcall_this]
void FUN_004b8c10(int param_1)
{
  GHIDRA_FRAME(0x118);
  void *this;
  undefined4 *puVar1;
  undefined1 uVar2;
#define puStack_118 GHIDRA_FVAR(undefined4 *, 0x118)
#define puStack_f8 GHIDRA_FVAR(undefined4 *, 0xf8)
#define auStack_c8 GHIDRA_FARR(undefined1, [4], 0xc8)
#define local_c4 GHIDRA_FVAR(uint, 0xc4)
#define local_c0 GHIDRA_FARR(undefined4, [4], 0xc0)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(uint, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
  local_14 = param_1;
  FUN_004b9140(param_1);
  FUN_010880e0(local_c0);
  hkWorldCinfo_setupSolverInfo(local_c0,5);
  local_c4 = *(uint *)(local_14 + 0x10) ^ 0x80000000;
  local_b0 = 0;
  local_ac = 0;
  local_a4 = 0;
  local_a8 = local_c4;
  hkWorldCinfo_setBroadPhaseWorldSize(local_c0,300.0);
  this = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178));
  *(undefined2 *)((int)this + 4) = 0x2f0;
  if (this == (void *)0x0) {
    puStack_f8 = (undefined4 *)0x0;
  }
  else {
    puStack_f8 = FUN_010840e0(this,(int)auStack_c8,0x765c);
  }
  *(undefined4 **)(iStack_1c + 8) = puStack_f8;
  *(undefined1 *)(*(int *)(iStack_1c + 8) + 0xb5) = 0;
  FUN_010c25a0(*(void **)(*(int *)(iStack_1c + 8) + 0x80));
  puVar1 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178));
  *(undefined2 *)(puVar1 + 1) = 0x18;
  if (puVar1 == (undefined4 *)0x0) {
    puStack_118 = (undefined4 *)0x0;
  }
  else {
    FUN_004b9010(puVar1);
    *puVar1 = &PTR_FUN_013ef854;
    puVar1[2] = &PTR_LAB_013ef81c;
    puVar1[3] = &PTR_FUN_013ef814;
    puVar1[4] = &PTR_FUN_013ef80c;
    puVar1[5] = &PTR_LAB_013ef804;
    puStack_118 = puVar1;
  }
                    // WARNING: Ignoring partial resolution of indirect
  uVar2 = 1;
  FUN_01086f80(*(void **)(iStack_24 + 8),(int)puStack_118,(char)puVar1,0,1);
  if (((*(short *)(puStack_118 + 1) != 0) &&
      (*(short *)((int)puStack_118 + 6) = *(short *)((int)puStack_118 + 6) + -1,
      *(short *)((int)puStack_118 + 6) == 0)) && (puStack_118 != (undefined4 *)0x0)) {
    (**(code **)*puStack_118)((void *)(puStack_118));
  }
  *(undefined4 *)(iStack_24 + 0x14) = 0;
  FUN_004b91e0(0x41700000);
  return;
}
#undef puStack_118
#undef puStack_f8
#undef auStack_c8
#undef local_c4
#undef local_c0
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef iStack_24
#undef iStack_1c
#undef local_14

// FUN_006e3000 @ 0x006e3000 (SporeApp(V2).c:423639)
void FUN_006e3000(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_14;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2];
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = uVar1;
  *(undefined4 *)((int)this + 8) = uVar2;
  *(undefined4 *)((int)this + 0xc) = local_14;
  uVar1 = param_1[4];
  uVar2 = param_1[5];
  *(undefined4 *)((int)this + 0x10) = param_1[3];
  *(undefined4 *)((int)this + 0x14) = uVar1;
  *(undefined4 *)((int)this + 0x18) = uVar2;
  *(undefined4 *)((int)this + 0x1c) = local_14;
  uVar1 = param_1[7];
  uVar2 = param_1[8];
  *(undefined4 *)((int)this + 0x20) = param_1[6];
  *(undefined4 *)((int)this + 0x24) = uVar1;
  *(undefined4 *)((int)this + 0x28) = uVar2;
  *(undefined4 *)((int)this + 0x2c) = local_14;
  uVar1 = param_1[10];
  uVar2 = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[9];
  *(undefined4 *)((int)this + 0x34) = uVar1;
  *(undefined4 *)((int)this + 0x38) = uVar2;
  *(undefined4 *)((int)this + 0x3c) = local_14;
  return;
}

// FUN_007c3f70 @ 0x007c3f70 (SporeApp(V2).c:578032) [ci_lift, unknown_ret]
undefined4 FUN_007c3f70_ghidra(int param_1)
{
  *(undefined4 *)(param_1 + 0x140) = DAT_01635db8;
  *(undefined4 *)(param_1 + 0x144) = DAT_01635dbc;
  *(undefined4 *)(param_1 + 0x148) = DAT_01635dc0;
  *(undefined4 *)(param_1 + 0x14c) = DAT_01635dc4;
  *(undefined4 *)(param_1 + 0x150) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0x461c4000;
  *(undefined4 *)(param_1 + 0x160) = 0x461c4000;
  *(undefined4 *)(param_1 + 0x164) = 0x461c4000;
  *(undefined4 *)(param_1 + 0x168) = 0x461c4000;
  *(undefined1 *)(param_1 + 0x16c) = 1;
  *(undefined4 *)(param_1 + 0x170) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007c4000 @ 0x007c4000 (SporeApp(V2).c:578053)
void FUN_007c4000(int param_1)
{
  if (*(int *)(param_1 + 0x170) != 0) {
    FUN_007c3ba0(param_1);
    return;
  }
  return;
}

// FUN_007c4010 @ 0x007c4010 (SporeApp(V2).c:578065) [ci_lift, unknown_ret]
undefined4 FUN_007c4010_ghidra(void *this, uint *param_1)
{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  
  iVar4 = *(int *)((int)this + 0x170);
  uVar1 = *(ushort *)(iVar4 + 0x78);
  uVar2 = *(ushort *)(iVar4 + 0x7c);
  uVar3 = *(ushort *)(iVar4 + 0x84);
  param_1[2] = (uint)*(ushort *)(iVar4 + 0x80) + (uint)uVar1;
  param_1[1] = (uint)uVar2;
  *param_1 = (uint)uVar1;
  param_1[3] = (uint)uVar3 + (uint)uVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007c40a0 @ 0x007c40a0 (SporeApp(V2).c:578106)
#undef _DAT_0153c7a8
#define _DAT_0153c7a8 (*(undefined4 *)GIMG(0x153c7a8))
float10 FUN_007c40a0(int param_1)
{
  float10 fVar1;
  
  fVar1 = (float10)fpatan((float10)*(float *)(*(int *)(param_1 + 0x170) + 0x60),(float10)1);
  return ((float10)360.0 / (float10)_DAT_0153c7a8) * fVar1;
}
#undef _DAT_0153c7a8

// GetAspectRatio @ 0x007c40e0 (SporeApp(V2).c:578130)
float10 GetAspectRatio(int param_1)
{
  return (float10)*(float *)(*(int *)(param_1 + 0x170) + 0x5c) /
         (float10)*(float *)(*(int *)(param_1 + 0x170) + 0x60);
}

// FUN_007c40f0 @ 0x007c40f0 (SporeApp(V2).c:578139) [frame]
void FUN_007c40f0(void *this, ushort *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  ushort *puVar4;
#define local_24 GHIDRA_FARR(undefined4, [4], 0x24)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_24[0] = *(undefined4 *)this;
  local_24[1] = *(undefined4 *)((int)this + 4);
  local_24[2] = *(undefined4 *)((int)this + 8);
  local_24[3] = *(undefined4 *)((int)this + 0x10);
  local_14 = *(undefined4 *)((int)this + 0x14);
  local_10 = *(undefined4 *)((int)this + 0x18);
  local_c = *(undefined4 *)((int)this + 0x20);
  local_4 = *(undefined4 *)((int)this + 0x28);
  local_8 = *(undefined4 *)((int)this + 0x24);
  *param_1 = *param_1 | 2;
  param_1[1] = param_1[1] + 1;
  puVar3 = local_24;
  puVar4 = param_1 + 10;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 2;
  }
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)((int)this + 0x30);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)this + 0x34);
  uVar1 = *(undefined4 *)((int)this + 0x38);
  param_1[1] = param_1[1] + 1;
  *(undefined4 *)(param_1 + 6) = uVar1;
  *param_1 = *param_1 | 4;
  return;
}
#undef local_24
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// ProjectPoint @ 0x007c4180 (SporeApp(V2).c:578182) [ci_lift, unknown_ret]
undefined4 ProjectPoint_ghidra(void *this, float *param_1, float *param_2)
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
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar3 = *param_2;
  fVar4 = *(float *)((int)this + 0xd4);
  fVar5 = *(float *)((int)this + 0xd8);
  fVar6 = *(float *)((int)this + 0xe4);
  fVar7 = *(float *)((int)this + 0xc4);
  fVar8 = *(float *)((int)this + 0xe8);
  fVar9 = *(float *)((int)this + 0xf4);
  fVar10 = *(float *)((int)this + 200);
  fVar11 = *(float *)((int)this + 0xf8);
  fVar12 = 1.0 / (*(float *)((int)this + 0xec) * fVar2 + *(float *)((int)this + 0xdc) * fVar1 +
                  *(float *)((int)this + 0xcc) * fVar3 + *(float *)((int)this + 0xfc));
  *param_1 = fVar12 * (*(float *)((int)this + 0xe0) * fVar2 + *(float *)((int)this + 0xd0) * fVar1 +
                       *(float *)((int)this + 0xc0) * fVar3 + *(float *)((int)this + 0xf0));
  param_1[1] = fVar12 * (fVar6 * fVar2 + fVar4 * fVar1 + fVar7 * fVar3 + fVar9);
  param_1[2] = fVar12 * (fVar8 * fVar2 + fVar5 * fVar1 + fVar10 * fVar3 + fVar11);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007c4510 @ 0x007c4510 (SporeApp(V2).c:578350)
undefined4 FUN_007c4510(void *this, double param_1_, double param_2_, float *param_3, float *param_4)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  iVar3 = *(int *)((int)this + 0x170);
  fVar4 = ((param_1 - (float)*(ushort *)(iVar3 + 0x78)) * 2.0) / (float)*(ushort *)(iVar3 + 0x80) -
          1.0;
  fVar6 = 1.0 - ((param_2 - (float)*(ushort *)(iVar3 + 0x7c)) * 2.0) /
                (float)*(ushort *)(iVar3 + 0x84);
  fVar5 = *(float *)((int)this + 0x134) +
          *(float *)((int)this + 0x104) * fVar4 + *(float *)((int)this + 0x114) * fVar6;
  fVar1 = *(float *)((int)this + 0x120);
  fVar9 = *(float *)((int)this + 0x13c) +
          *(float *)((int)this + 0x10c) * fVar4 + *(float *)((int)this + 0x11c) * fVar6;
  fVar8 = *(float *)((int)this + 0x130) +
          fVar4 * *(float *)((int)this + 0x100) + *(float *)((int)this + 0x110) * fVar6;
  fVar2 = *(float *)((int)this + 0x124);
  fVar6 = *(float *)((int)this + 0x138) +
          *(float *)((int)this + 0x108) * fVar4 + *(float *)((int)this + 0x118) * fVar6;
  fVar4 = *(float *)((int)this + 0x128);
  fVar7 = 1.0 / (*(float *)((int)this + 300) + fVar9);
  fVar9 = 1.0 / fVar9;
  *param_3 = fVar9 * fVar8;
  param_3[1] = fVar5 * fVar9;
  param_3[2] = fVar6 * fVar9;
  *param_4 = fVar7 * (fVar1 + fVar8);
  param_4[1] = (fVar2 + fVar5) * fVar7;
  param_4[2] = (fVar4 + fVar6) * fVar7;
  return CONCAT31((int3)((uint)param_4 >> 8),1);
}

// FUN_007c46f0 @ 0x007c46f0 (SporeApp(V2).c:578393) [vcall_this]
void FUN_007c46f0(void *this, float *param_1, float *param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)SP_Renderer();
  iVar2 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  FUN_007c4510(this,(float)*(int *)(iVar2 + 8),(float)*(int *)(iVar2 + 0xc),param_1,param_2);
  return;
}

// FUN_007c4730 @ 0x007c4730 (SporeApp(V2).c:578407)
undefined4 FUN_007c4730(void *this, double param_1_, double param_2_, float *param_3, float *param_4)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  iVar5 = *(int *)((int)this + 0x170);
  uVar1 = *(ushort *)(iVar5 + 0x78);
  uVar2 = *(ushort *)(iVar5 + 0x80);
  uVar3 = *(ushort *)(iVar5 + 0x7c);
  uVar4 = *(ushort *)(iVar5 + 0x84);
  *param_3 = *(float *)((int)this + 0x30);
  param_3[1] = *(float *)((int)this + 0x34);
  param_3[2] = *(float *)((int)this + 0x38);
  fVar6 = ((param_1 - (float)uVar1) * 2.0) / (float)uVar2 - 1.0;
  fVar9 = 1.0 - ((param_2 - (float)uVar3) * 2.0) / (float)uVar4;
  fVar10 = 1.0 / (*(float *)((int)this + 0x11c) * fVar9 + *(float *)((int)this + 0x10c) * fVar6 +
                  *(float *)((int)this + 0x13c) + *(float *)((int)this + 300));
  fVar8 = (*(float *)((int)this + 0x118) * fVar9 + *(float *)((int)this + 0x108) * fVar6 +
           *(float *)((int)this + 0x138) + *(float *)((int)this + 0x128)) * fVar10 - param_3[2];
  fVar7 = (*(float *)((int)this + 0x114) * fVar9 + *(float *)((int)this + 0x104) * fVar6 +
           *(float *)((int)this + 0x134) + *(float *)((int)this + 0x124)) * fVar10 - param_3[1];
  fVar9 = (*(float *)((int)this + 0x110) * fVar9 + *(float *)((int)this + 0x100) * fVar6 +
           *(float *)((int)this + 0x130) + *(float *)((int)this + 0x120)) * fVar10 - *param_3;
  fVar6 = 1.0 / SQRT(fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8 + 1e-08);
  *param_4 = fVar6 * fVar9;
  param_4[1] = fVar7 * fVar6;
  param_4[2] = fVar8 * fVar6;
  return CONCAT31((int3)((uint)param_4 >> 8),1);
}

// FUN_007c4900 @ 0x007c4900 (SporeApp(V2).c:578449) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_007c4900_ghidra(void *this, float *param_1, float *param_2)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)SP_Renderer();
  iVar2 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  return (undefined4)FUN_007c4730(this,(float)*(int *)(iVar2 + 8),(float)*(int *)(iVar2 + 0xc),param_1,param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007c4940 @ 0x007c4940 (SporeApp(V2).c:578463) [ci_lift, frame, unknown_ret]
undefined4 FUN_007c4940_ghidra(float *param_1)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  float *pfVar2;
  float *pfVar3;
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FARR(float, [16], 0x40)
  
  FUN_0045df90(local_40,param_1,&local_54);
  pfVar2 = local_40;
  pfVar3 = param_1 + 0x10;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar3 + 1;
  }
  FUN_007c42a0(param_1,param_1 + 0x20);
  local_50 = param_1[0x24];
  local_4c = param_1[0x25];
  local_48 = param_1[0x26];
  local_44 = param_1[0x27];
  param_1[0x24] = param_1[0x28];
  param_1[0x25] = param_1[0x29];
  param_1[0x26] = param_1[0x2a];
  param_1[0x27] = param_1[0x2b];
  param_1[0x28] = local_50;
  param_1[0x29] = local_4c;
  param_1[0x2a] = local_48;
  param_1[0x2b] = local_44;
  FUN_0045eac0(local_40,param_1 + 0x10,param_1 + 0x20);
  pfVar2 = local_40;
  pfVar3 = param_1 + 0x30;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar3 + 1;
  }
  FUN_0045df90(local_40,param_1 + 0x30,&local_54);
  pfVar2 = local_40;
  pfVar3 = param_1 + 0x40;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *pfVar3 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar3 = pfVar3 + 1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40

// FUN_007c4a60 @ 0x007c4a60 (SporeApp(V2).c:578518)
void FUN_007c4a60(void *this, ushort *param_1)
{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  
  uVar1 = param_1[2];
  uVar2 = param_1[6];
  uVar3 = *param_1;
  uVar4 = param_1[4];
  iVar5 = *(int *)((int)this + 0x170);
  *(uint *)(iVar5 + 0x7c) = (uint)uVar1;
  *(uint *)(iVar5 + 0x80) = (uint)(ushort)(uVar4 - uVar3);
  *(undefined4 *)(iVar5 + 0x88) = 0;
  *(uint *)(iVar5 + 0x78) = (uint)uVar3;
  *(uint *)(iVar5 + 0x84) = (uint)(ushort)(uVar2 - uVar1);
  *(undefined4 *)(iVar5 + 0x8c) = 0x3f800000;
  FUN_007c4940(this);
  return;
}

// FUN_007c4ad0 @ 0x007c4ad0 (SporeApp(V2).c:578544)
void FUN_007c4ad0(void *this, undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x170);
  *(undefined4 *)(iVar1 + 0x54) = param_1;
  *(undefined4 *)(iVar1 + 0x58) = param_2;
  FUN_007c4940(this);
  return;
}

// FUN_007c4b00 @ 0x007c4b00 (SporeApp(V2).c:578558)
void FUN_007c4b00(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x170);
  *(float *)(iVar1 + 0x5c) = param_1;
  *(float *)(iVar1 + 0x60) = param_2;
  *(float *)(iVar1 + 100) = 1.0 / param_1;
  *(float *)(iVar1 + 0x68) = 1.0 / param_2;
  FUN_007c4940(this);
  return;
}

// FUN_007c4b50 @ 0x007c4b50 (SporeApp(V2).c:578574) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_007c4b50_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)this + 0x170);
  fVar1 = *(float *)(iVar2 + 0x60);
  *(float *)(iVar2 + 0x5c) = fVar1 * param_1;
  *(float *)(iVar2 + 0x60) = fVar1;
  *(float *)(iVar2 + 100) = 1.0 / (fVar1 * param_1);
  *(float *)(iVar2 + 0x68) = 1.0 / fVar1;
  return (undefined4)FUN_007c4940(this);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007c4ba0 @ 0x007c4ba0 (SporeApp(V2).c:578592)
void FUN_007c4ba0(void *this, undefined4 param_1)
{
  *(undefined4 *)(*(int *)((int)this + 0x170) + 0x70) = param_1;
  FUN_007c4940(this);
  return;
}

// FUN_007c4bc0 @ 0x007c4bc0 (SporeApp(V2).c:578602)
void FUN_007c4bc0(void *this, undefined4 param_1)
{
  *(undefined4 *)(*(int *)((int)this + 0x170) + 0x74) = param_1;
  FUN_007c4940(this);
  return;
}

// FUN_007c4be0 @ 0x007c4be0 (SporeApp(V2).c:578612) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_007c4be0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffe8;
  int *piVar1;
  undefined4 uVar2;
  char unaff_retaddr;
#define puStack_24 GHIDRA_FVAR(undefined1 *, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
  
  uStack_1c = 0x7c4bec;
  piVar1 = (int *)FUN_0067dda0();
  uStack_1c = param_1[1];
  uStack_20 = *param_1;
  puStack_24 = (undefined1 *)0x7c4c00;
  uVar2 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  *(undefined4 *)(*(int *)((int)this + 0x170) + 0x40) = uVar2;
  if (unaff_retaddr != '\0') {
    puStack_24 = (undefined1 *)0x7c4c15;
    piVar1 = (int *)FUN_0067dda0();
    puStack_24 = &stack0xffffffe8;
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1), *param_1,param_1[1]);
    FUN_007c4a60(this,(ushort *)&puStack_24);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef puStack_24
#undef uStack_20
#undef uStack_1c

// FUN_007c4fd0 @ 0x007c4fd0 (SporeApp(V2).c:578862)
#undef _DAT_0153c98c
#define _DAT_0153c98c (*(undefined4 *)GIMG(0x153c98c))
uint FUN_007c4fd0(void *param_1)
{
  float fVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  char local_4;
  
  uVar2 = *(uint *)((int)param_1 + 0x170);
  if (*(int *)(uVar2 + 0x40) != 0) {
    fVar1 = (float)*(ushort *)(uVar2 + 0x80) / (float)*(ushort *)(uVar2 + 0x84);
    if (((_DAT_0153c98c < ABS(*(float *)(uVar2 + 0x5c) / *(float *)(uVar2 + 0x60) - fVar1)) &&
        (DAT_0153c988 != '\0')) && (*(char *)((int)param_1 + 0x16c) != '\0')) {
      FUN_007c4b50(param_1,fVar1);
    }
    iVar3 = FUN_011f3f20(*(float **)((int)param_1 + 0x170));
    uVar2 = 0;
    if (iVar3 != 0) {
      FUN_007c43e0((int)param_1);
      if ((*(int *)(*(byte **)((int)param_1 + 0x158) + 4) != *(int *)((int)param_1 + 0x150)) ||
         (local_4 = '\0', (uint)**(byte **)((int)param_1 + 0x158) != *(uint *)((int)param_1 + 0x154)
         )) {
        local_4 = '\x01';
      }
      *(int *)(*(int *)((int)param_1 + 0x158) + 4) = *(int *)((int)param_1 + 0x150);
      **(undefined1 **)((int)param_1 + 0x158) = *(undefined1 *)((int)param_1 + 0x154);
      uVar4 = FUN_00777ae0(0x201,*(int *)((int)param_1 + 0x158),local_4);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}
#undef _DAT_0153c98c

// FUN_007c50b0 @ 0x007c50b0 (SporeApp(V2).c:578898) [frame, regvars]
uint FUN_007c50b0(void *this, float *param_1, int param_2_, int param_3_)
{
  GHIDRA_FRAME(0x60);
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  undefined4 uVar1;
  float fVar2;
  void *this_00;
  float fVar3;
  uint in_EAX;
  undefined4 *puVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
#define local_60 GHIDRA_FARR(ushort, [2], 0x60)
#define local_5c GHIDRA_FVAR(ushort, 0x5c)
#define local_58 GHIDRA_FVAR(short, 0x58)
#define local_54 GHIDRA_FVAR(short, 0x54)
#define local_50 GHIDRA_FARR(undefined4, [19], 0x50)
  
  if (this != param_1) {
    if (((param_1 == (float *)0x0) || (param_1[0x5c] == 0.0)) || (*(int *)((int)this + 0x170) == 0))
    {
      return in_EAX & 0xffffff00;
    }
    this_00 = (void *)ghidra_f2p(param_1[0x5c]);
    *(undefined1 *)((int)this + 0x16c) = *(undefined1 *)(param_1 + 0x5b);
    fVar3 = param_1[0x54];
    *(float *)((int)this + 0x154) = param_1[0x55];
    *(float *)((int)this + 0x150) = fVar3;
    *(undefined4 *)(*(int *)((int)this + 0x170) + 0x6c) = *(undefined4 *)((int)this_00 + 0x6c);
    *(undefined4 *)(*(int *)((int)this + 0x170) + 0x70) = *(undefined4 *)((int)param_1[0x5c] + 0x70)
    ;
    *(undefined4 *)(*(int *)((int)this + 0x170) + 0x74) = *(undefined4 *)((int)param_1[0x5c] + 0x74)
    ;
    iVar5 = *(int *)((int)this + 0x170);
    uVar1 = *(undefined4 *)((int)this_00 + 0x58);
    *(undefined4 *)(iVar5 + 0x54) = *(undefined4 *)((int)this_00 + 0x54);
    *(undefined4 *)(iVar5 + 0x58) = uVar1;
    puVar4 = (undefined4 *)FUN_007779e0(this_00,local_50);
    FUN_007c3b70(*(void **)((int)this + 0x170),puVar4);
    pfVar6 = param_1;
    pfVar7 = this;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pfVar7 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar7 = pfVar7 + 1;
    }
    *(undefined4 *)(*(int *)((int)this + 0x170) + 0x40) = *(undefined4 *)((int)this_00 + 0x40);
    if (param_2 == '\0') {
      *(undefined4 *)(*(int *)((int)this + 0x170) + 0x50) = *(undefined4 *)((int)this_00 + 0x50);
    }
    if ((param_3 == '\0') && (*(int *)((int)this_00 + 0x44) != 0)) {
      D3D9SetRaster(*(void **)((int)this + 0x170),1,*(int *)((int)this_00 + 0x44));
    }
    FUN_007c4010(param_1,(uint *)local_60);
    SetViewport(*(void **)((int)this + 0x170),local_60[0],local_5c,local_58 - local_60[0],
                 local_54 - local_5c);
    fVar3 = *(float *)((int)param_1[0x5c] + 0x5c);
    fVar2 = *(float *)((int)param_1[0x5c] + 0x60);
    iVar5 = *(int *)((int)this + 0x170);
    *(float *)(iVar5 + 0x5c) = fVar3;
    *(float *)(iVar5 + 0x60) = fVar2;
    *(float *)(iVar5 + 100) = 1.0 / fVar3;
    *(float *)(iVar5 + 0x68) = 1.0 / fVar2;
    in_EAX = FUN_007c4940(this);
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50

// FUN_00d2a980 @ 0x00d2a980 (SporeApp(V2).c:1478228) [vcall_this]
#undef DAT_0169de85
#undef _DAT_015827ec
#undef _DAT_0169df74
#define DAT_0169de85 (*(undefined1 *)GIMG(0x169de85))
#define _DAT_015827ec (*(undefined4 *)GIMG(0x15827ec))
#define _DAT_0169df74 (*(undefined4 *)GIMG(0x169df74))
void FUN_00d2a980(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  float fVar2;
  char cVar3;
  int *piVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_20;
  
  if (*(char *)((int)this + 0x315) == '\0') {
    fVar11 = 0.0;
  }
  else {
    fVar11 = param_1 + *(float *)((int)this + 0x2b8);
  }
  *(float *)((int)this + 0x2b8) = fVar11;
  switch(*(undefined4 *)((int)this + 0x1e8)) {
  case 1: ;
    *(float *)((int)this + 0x174) = *(float *)((int)this + 0x174) - DAT_0158280c * param_1;
    goto LAB_00d2a9ea;
  case 2: ;
    *(float *)((int)this + 0x174) = DAT_0158280c * param_1 + *(float *)((int)this + 0x174);
LAB_00d2a9ea: ;
    DAT_0169de85 = 1;
    break;
  case 3: ;
    if ((_DAT_0169df74 & 1) == 0) {
      _DAT_0169df74 = _DAT_0169df74 | 1;
      DAT_0169df70 = DAT_0158280c;
    }
    fVar11 = *(float *)((int)this + 0x174);
    fVar5 = FUN_005b4f20();
    fVar7 = DAT_0169df70 * param_1;
    fVar8 = (float)fVar5;
    if ((float)fVar5 <= -fVar7) {
      fVar8 = -fVar7;
    }
    if (fVar7 <= fVar8) {
      fVar8 = fVar7;
    }
    if (ABS(fVar8) <= 1.5258789e-05) {
      fVar11 = 0.0;
    }
    else {
      fVar11 = fVar8 + fVar11;
    }
    *(float *)((int)this + 0x174) = fVar11;
    fVar7 = *(float *)((int)this + 0x114) - *(float *)((int)this + 0x48);
    fVar11 = *(float *)((int)this + 0x178);
    fVar9 = *(float *)((int)this + 0x118) - *(float *)((int)this + 0x4c);
    fVar2 = *(float *)((int)this + 0x11c) - *(float *)((int)this + 0x50);
    fVar10 = param_1;
    fVar5 = FUN_00d20620((int)this,SQRT(fVar2 * fVar2 + fVar9 * fVar9 + fVar7 * fVar7));
    fVar9 = (float)fVar5 - fVar11;
    fVar10 = *(float *)((int)this + 0x20c) * fVar10;
    fVar7 = -(ABS(*(float *)((int)this + 0x208)) * param_1);
    if (fVar9 <= fVar7) {
      fVar9 = fVar7;
    }
    if (fVar10 <= fVar9) {
      fVar9 = fVar10;
    }
    if (ABS(fVar9) <= 1.5258789e-05) {
      *(float *)((int)this + 0x178) = (float)fVar5;
    }
    else {
      *(float *)((int)this + 0x178) = fVar9 + fVar11;
    }
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0xb8);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0xbc);
    *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0xc0);
    if (ABS(fVar9) <= 1.5258789e-05 && ABS(fVar8) <= 1.5258789e-05) {
      *(undefined4 *)((int)this + 0x1e8) = 0;
    }
    break;
  case 4: ;
    *(float *)((int)this + 0x17c) = (1.0 - param_1) * *(float *)((int)this + 0x17c);
    break;
  case 5: ;
    *(float *)((int)this + 0x17c) = (param_1 + 1.0) * *(float *)((int)this + 0x17c);
    break;
  case 6: ;
    DAT_0169de85 = 1;
    fVar11 = *(float *)((int)this + 0x20c);
    fVar6 = (float10)1.4426950408889634 *
            ((float10)param_1 / (float10)_DAT_015827ec) * (float10)-0.30103;
    fVar5 = ROUND(fVar6);
    fVar6 = (float10)f2xm1(fVar6 - fVar5);
    fVar5 = (float10)fscale((float10)1 + fVar6,fVar5);
    fVar8 = (float)(((float10)fVar11 - (float10)*(float *)((int)this + 0x178)) *
                    ((float10)1 - fVar5) + (float10)*(float *)((int)this + 0x178));
    if (fVar8 <= *(float *)((int)this + 0x208)) {
      fVar8 = *(float *)((int)this + 0x208);
    }
    if (fVar11 <= fVar8) {
      fVar8 = fVar11;
    }
    *(float *)((int)this + 0x178) = fVar8;
    break;
  case 7: ;
    DAT_0169de85 = 1;
    fVar11 = *(float *)((int)this + 0x208);
    fVar6 = (float10)1.4426950408889634 *
            ((float10)param_1 / (float10)_DAT_015827ec) * (float10)-0.30103;
    fVar5 = ROUND(fVar6);
    fVar6 = (float10)f2xm1(fVar6 - fVar5);
    fVar5 = (float10)fscale((float10)1 + fVar6,fVar5);
    fVar8 = (float)(((float10)fVar11 - (float10)*(float *)((int)this + 0x178)) *
                    ((float10)1 - fVar5) + (float10)*(float *)((int)this + 0x178));
    if (fVar8 <= fVar11) {
      fVar8 = fVar11;
    }
    if (*(float *)((int)this + 0x20c) <= fVar8) {
      fVar8 = *(float *)((int)this + 0x20c);
    }
    *(float *)((int)this + 0x178) = fVar8;
  }
  if (((*(uint *)((int)this + 700) >> 0x12 & 1) == 0) ||
     ((*(uint *)((int)this + 700) >> 0x11 & 1) == 0)) {
    local_20 = *(float *)((int)this + 0x17c);
    if (*(float *)((int)this + 0x17c) <= *(float *)((int)this + 0x210)) {
      local_20 = *(float *)((int)this + 0x210);
    }
    if (*(float *)((int)this + 0x214) <= local_20) {
      local_20 = *(float *)((int)this + 0x214);
    }
  }
  else {
    local_20 = *(float *)((int)this + 0x17c);
    if (*(float *)((int)this + 0x17c) <= *(float *)((int)this + 0x220)) {
      local_20 = *(float *)((int)this + 0x220);
    }
    if (1500.0 <= local_20) {
      local_20 = 1500.0;
    }
  }
  *(float *)((int)this + 0x17c) = local_20;
  *(bool *)((int)this + 0x105) = *(char *)((int)this + 0x104) != *(char *)((int)this + 0x299);
  *(char *)((int)this + 0x104) = *(char *)((int)this + 0x299);
  piVar4 = (int *)FUN_00b3d250();
  if (piVar4 != (int *)0x0) {
    if (*(char *)((int)this + 0x2b1) != '\0') {
      cVar3 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 1);
      if (((cVar3 != '\0') || (cVar3 = (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 2), cVar3 != '\0')) &&
         (*(char *)((int)this + 0x315) == '\0')) {
        *(undefined1 *)((int)this + 0x2b4) = 0;
        *(undefined1 *)((int)this + 0x2b1) = 0;
      }
      *(undefined1 *)((int)this + 0x2b2) = 1;
    }
    *(undefined1 *)((int)this + 0x2b3) = 1;
    *(undefined1 *)((int)this + 0x2b4) = 1;
    if (*(char *)((int)this + 0x314) != '\0') {
      DAT_0169de85 = 1;
    }
  }
  iVar1 = *(int *)((int)this + 0x1ec);
  if (-1 < iVar1) {
    if (iVar1 < 2) {
      FUN_00d2a630(this,param_1);
    }
    else if (iVar1 == 2) {
      FUN_00d28300(this,param_1);
      return;
    }
  }
  return;
}
#undef DAT_0169de85
#undef _DAT_015827ec
#undef _DAT_0169df74
#define DAT_0169de85 (*(char *)GIMG(0x169de85))
