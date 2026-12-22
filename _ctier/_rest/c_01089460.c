/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_01089460 @ 0x01089460 (SporeApp(V2).c:1995059)
void FUN_01089460(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    reserveMore((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0xb;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  *(undefined1 *)(param_1 + 0x17) = 1;
  return;
}

// FUN_010894a0 @ 0x010894a0 (SporeApp(V2).c:1995076)
void FUN_010894a0(void *this, undefined4 param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    reserveMore((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0xc;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)((int)this + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    reserveMore((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = param_1;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)((int)this + 4);
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 4;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x20;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  iVar1 = *(int *)((int)this + 4);
  *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 4;
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 0x20;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + 1;
  return;
}

// FUN_01089550 @ 0x01089550 (SporeApp(V2).c:1995106)
undefined4 FUN_01089550(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)((int)this + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    reserveMore((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 1;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)((int)this + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    reserveMore((int *)(iVar1 + 0x10),0x10);
  }
  puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x14) * 0x10 + *(int *)(iVar1 + 0x10));
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *puVar3 = *param_1;
  puVar3[1] = param_1[1];
  puVar3[2] = param_1[2];
  puVar3[3] = param_1[3];
  *(undefined1 *)((int)this + 0x18) = 1;
  return uVar2;
}

// FUN_010895e0 @ 0x010895e0 (SporeApp(V2).c:1995136)
undefined4 FUN_010895e0(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)((int)this + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    reserveMore((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 2;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  iVar1 = *(int *)((int)this + 4);
  uVar2 = *(undefined4 *)(iVar1 + 0x14);
  if (*(uint *)(iVar1 + 0x14) == (*(uint *)(iVar1 + 0x18) & 0x3fffffff)) {
    reserveMore((int *)(iVar1 + 0x10),0x10);
  }
  puVar3 = (undefined4 *)(*(int *)(iVar1 + 0x14) * 0x10 + *(int *)(iVar1 + 0x10));
  *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  *puVar3 = *param_1;
  puVar3[1] = param_1[1];
  puVar3[2] = param_1[2];
  puVar3[3] = param_1[3];
  *(undefined1 *)((int)this + 0x19) = 1;
  return uVar2;
}

// FUN_01089670 @ 0x01089670 (SporeApp(V2).c:1995166)
void FUN_01089670(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if (*(uint *)(iVar1 + 0x20) == (*(uint *)(iVar1 + 0x24) & 0x3fffffff)) {
    reserveMore((int *)(iVar1 + 0x1c),4);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x1c) + *(int *)(iVar1 + 0x20) * 4) = 0;
  *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
  return;
}

// FUN_01089700 @ 0x01089700 (SporeApp(V2).c:1995182) [ci_lift, frame, regvars, unknown_ret]
undefined4 FUN_01089700_ghidra(void)
{
  GHIDRA_FRAME(0x40);
  float *in_stack_00000010;
  int in_stack_00000014;
  undefined4 *in_stack_00000018;
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_38 = in_stack_00000010[2];
  local_40 = *in_stack_00000010;
  local_3c = in_stack_00000010[1];
  local_2c = in_stack_00000010[5];
  local_34 = in_stack_00000010[3];
  local_30 = in_stack_00000010[4];
  local_28 = in_stack_00000010[6];
  local_24 = in_stack_00000010[7];
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 0x3f800000;
  hk1dLinearFrictionBuildJacobian(&local_40,in_stack_00000014,in_stack_00000018);
  local_20 = 0;
  local_1c = 0x3f800000;
  hk1dLinearFrictionBuildJacobian(&local_40,in_stack_00000014,in_stack_00000018);
  local_1c = 0;
  local_18 = 0x3f800000;
  hk1dLinearFrictionBuildJacobian(&local_40,in_stack_00000014,in_stack_00000018);
  in_stack_00000010[0x2e] = (float)((int)in_stack_00000010[0x2e] + 3);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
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

// FUN_01089870 @ 0x01089870 (SporeApp(V2).c:1995266) [ci_lift, unknown_ret]
undefined4 FUN_01089870_ghidra(int param_1, int param_2)
{
  int iVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  
  iVar3 = (*(int *)(&DAT_015b9b88 + param_1 * 4) + 8) * 0x10;
  pfVar4 = (float *)(iVar3 + param_2);
  iVar1 = (*(int *)(&DAT_015b9b84 + param_1 * 4) + 5) * 0x10;
  pfVar2 = (float *)(iVar1 + param_2);
  pfVar5 = (float *)((*(int *)(&DAT_015b9b84 + param_1 * 4) + 8) * 0x10 + param_2);
  hkMath_atan2fApproximation(*pfVar4 * *pfVar2 +
               pfVar4[1] * pfVar2[1] +
               *(float *)(iVar3 + 8 + param_2) * *(float *)(iVar1 + 8 + param_2),
               *pfVar5 * *pfVar2 + pfVar5[1] * pfVar2[1] + pfVar5[2] * pfVar2[2]);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01089a20 @ 0x01089a20 (SporeApp(V2).c:1995353) [ci_lift, frame, regvars, unknown_ret]
undefined4 FUN_01089a20_ghidra(void)
{
  GHIDRA_FRAME(0x70);
  int in_stack_00000010;
  int in_stack_00000014;
  int *in_stack_00000018;
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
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
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  local_40 = *(float *)(in_stack_00000010 + 0x50);
  local_3c = *(undefined4 *)(in_stack_00000010 + 0x54);
  local_38 = *(undefined4 *)(in_stack_00000010 + 0x58);
  local_34 = *(undefined4 *)(in_stack_00000010 + 0x5c);
  local_18 = *(undefined4 *)(in_stack_00000010 + 0x98);
  local_20 = *(undefined4 *)(in_stack_00000010 + 0x90);
  local_1c = *(undefined4 *)(in_stack_00000010 + 0x94);
  local_2c = *(undefined4 *)(in_stack_00000010 + 0x74);
  local_14 = *(undefined4 *)(in_stack_00000010 + 0x9c);
  local_30 = *(float *)(in_stack_00000010 + 0x70);
  local_28 = *(undefined4 *)(in_stack_00000010 + 0x78);
  local_24 = *(undefined4 *)(in_stack_00000010 + 0x7c);
  hk1dAngularBilateralConstraintBuildJacobian(&local_40,in_stack_00000014,in_stack_00000018);
  local_70 = *(float *)(in_stack_00000010 + 0x60);
  local_6c = *(undefined4 *)(in_stack_00000010 + 100);
  local_68 = *(undefined4 *)(in_stack_00000010 + 0x68);
  local_64 = *(undefined4 *)(in_stack_00000010 + 0x6c);
  local_48 = *(undefined4 *)(in_stack_00000010 + 0xa8);
  local_50 = *(undefined4 *)(in_stack_00000010 + 0xa0);
  local_4c = *(undefined4 *)(in_stack_00000010 + 0xa4);
  local_44 = *(undefined4 *)(in_stack_00000010 + 0xac);
  local_5c = local_3c;
  local_60 = local_40;
  local_58 = local_38;
  local_54 = local_34;
  hk1dAngularBilateralConstraintBuildJacobian(&local_70,in_stack_00000014,in_stack_00000018);
  local_50 = *(undefined4 *)(in_stack_00000010 + 0x80);
  local_4c = *(undefined4 *)(in_stack_00000010 + 0x84);
  local_48 = *(undefined4 *)(in_stack_00000010 + 0x88);
  local_44 = *(undefined4 *)(in_stack_00000010 + 0x8c);
  local_60 = local_70;
  local_5c = local_6c;
  local_58 = local_68;
  local_54 = local_64;
  local_6c = local_2c;
  local_70 = local_30;
  local_68 = local_28;
  local_64 = local_24;
  hk1dAngularBilateralConstraintBuildJacobian(&local_70,in_stack_00000014,in_stack_00000018);
  *(int *)(in_stack_00000010 + 0xb8) = *(int *)(in_stack_00000010 + 0xb8) + 3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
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

// FUN_01089c60 @ 0x01089c60 (SporeApp(V2).c:1995476) [ci_lift, frame, unknown_ret]
undefined4 FUN_01089c60_ghidra(int *param_1, int *param_2, undefined4 param_3, int param_4, int param_5, int *param_6)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float10 fVar4;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  iVar1 = *param_1;
  *param_1 = iVar1 + 4;
  iVar1 = *(int *)(iVar1 + 4);
  pfVar3 = (float *)((iVar1 + 5) * 0x10 + param_4);
  local_14 = 0x3f000000;
  local_30 = *pfVar3;
  local_2c = pfVar3[1];
  local_28 = pfVar3[2];
  local_24 = pfVar3[3];
  fVar4 = (float10)FUN_01089870(iVar1,param_4);
  local_18 = (float)fVar4;
  puVar2 = (undefined4 *)*param_2;
  *param_2 = (int)(puVar2 + 4);
  local_20 = *puVar2;
  local_1c = puVar2[1];
  if (((fVar4 < (float10)0.0) && (0.0 < (float)puVar2[2])) &&
     ((float10)3.1415927 < (float10)(float)puVar2[2] - fVar4)) {
    fVar4 = fVar4 + (float10)6.2831855;
    local_18 = (float)fVar4;
  }
  if ((((float10)0.0 < fVar4) && ((float)puVar2[2] < 0.0)) &&
     ((float10)3.1415927 < fVar4 - (float10)(float)puVar2[2])) {
    fVar4 = fVar4 - (float10)6.2831855;
    local_18 = (float)fVar4;
  }
  puVar2[2] = (float)fVar4;
  C_0BN_PNAEOMIL_hkLimitedHingeConstraintData_AA(&local_30,param_5,param_6);
  *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_01089d70 @ 0x01089d70 (SporeApp(V2).c:1995525) [ci_lift, frame, unknown_ret]
undefined4 FUN_01089d70_ghidra(int *param_1, int *param_2, undefined4 param_3, int param_4, int param_5, int *param_6)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 *puVar8;
  float fVar9;
  float *pfVar10;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  iVar1 = *param_1;
  *param_1 = iVar1 + 4;
  iVar1 = *(int *)(iVar1 + 4);
  pfVar10 = (float *)((iVar1 + 5) * 0x10 + param_4);
  fVar2 = *pfVar10;
  fVar3 = pfVar10[1];
  fVar4 = pfVar10[2];
  pfVar10 = (float *)((iVar1 + 8) * 0x10 + param_4);
  fVar5 = *pfVar10;
  fVar6 = pfVar10[1];
  fVar7 = pfVar10[2];
  local_14 = 0x3f000000;
  local_30 = fVar7 * fVar3 - fVar6 * fVar4;
  local_2c = fVar4 * fVar5 - fVar7 * fVar2;
  local_28 = fVar6 * fVar2 - fVar3 * fVar5;
  fVar9 = local_30 * local_30 + local_2c * local_2c + local_28 * local_28;
  if (1.1920929e-07 <= fVar9) {
    if (fVar9 == 0.0) {
      local_24 = 0.0;
    }
    else {
      local_24 = 1.0 / SQRT(fVar9);
    }
    local_30 = local_24 * local_30;
    puVar8 = (undefined4 *)*param_2;
    *param_2 = (int)(puVar8 + 4);
    local_2c = local_2c * local_24;
    local_28 = local_28 * local_24;
    local_24 = local_24 * 0.0;
    local_18 = fVar5 * fVar2 + fVar6 * fVar3 + fVar4 * fVar7;
    local_20 = *puVar8;
    local_1c = puVar8[1];
    C_0BN_PNAEOMIL_hkLimitedHingeConstraintData_AA(&local_30,param_5,param_6);
    *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_01089f10 @ 0x01089f10 (SporeApp(V2).c:1995588) [ci_lift, frame, unknown_ret]
undefined4 FUN_01089f10_ghidra(int *param_1, int *param_2, undefined4 param_3, int param_4, int param_5, int *param_6)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FARR(float, [5], 0x18)
  
  iVar1 = *param_1;
  piVar4 = (int *)(iVar1 + 4);
  *param_1 = (int)piVar4;
  iVar2 = *piVar4;
  piVar4 = (int *)(iVar1 + 8);
  *param_1 = (int)piVar4;
  iVar1 = *piVar4;
  local_18[1] = 0.5;
  hkInternalConstraintUtils_calcRelativeAngle((float *)((iVar2 + 5) * 0x10 + param_4),(float *)((iVar2 + 8) * 0x10 + param_4),
               (float *)((iVar1 + 5) * 0x10 + param_4),(float *)((iVar1 + 8) * 0x10 + param_4),
               local_30,local_18);
  puVar3 = (undefined4 *)*param_2;
  *param_2 = (int)(puVar3 + 4);
  local_20 = *puVar3;
  local_1c = puVar3[1];
  C_0BN_PNAEOMIL_hkLimitedHingeConstraintData_AA(local_30,param_5,param_6);
  *(int *)(param_4 + 0xb8) = *(int *)(param_4 + 0xb8) + 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_30
#undef local_20
#undef local_1c
#undef local_18

// FUN_0108a180 @ 0x0108a180 (SporeApp(V2).c:1995696) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_0108a180_ghidra(int *param_1, int *param_2, int param_3, float *param_4, float *param_5, int *param_6)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  float fVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  ulonglong uVar8;
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FARR(undefined1, [36], 0x28)
  
  iVar1 = *param_1;
  *param_1 = iVar1 + 4;
  fVar2 = param_5[0x11];
  iVar1 = *(int *)(iVar1 + 4);
  *param_2 = *param_2 + 0x10;
  uVar8 = FUN_011e0846();
  piVar3 = *(int **)(*(int *)(param_3 + 0x34) + (int)uVar8 * 4);
  pfVar7 = param_4 + (iVar1 + 2) * 4;
  local_50 = *pfVar7;
  local_4c = pfVar7[1];
  local_48 = pfVar7[2];
  local_44 = pfVar7[3];
  fVar5 = local_48 * (param_4[2] - param_4[6]);
  fVar6 = local_4c * (param_4[1] - param_4[5]);
  fVar4 = local_50 * (*param_4 - param_4[4]);
  if (piVar3 != (int *)0x0) {
    local_38 = 0;
    local_34 = 0;
    C_0BK_GANMLJAB_hkPrismaticConstraintData_AA(&local_50,param_4 + 4,(int)param_5,(float *)*param_6,&local_40);
    local_2c = -(fVar4 + fVar6 + fVar5);
    local_38 = *(undefined4 *)((int)fVar2 + (int)param_4[0x2e] * 8);
    local_34 = *(undefined4 *)((int)fVar2 + 4 + (int)param_4[0x2e] * 8);
    local_30 = 0.0;
    local_3c = param_5;
    (**(code **)(*piVar3 + 8))((void *)(piVar3), &local_40,local_28);
    FUN_010aa180(&local_30,param_5,param_6);
  }
  param_4[0x2e] = (float)((int)param_4[0x2e] + 1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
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

// FUN_0108a3f0 @ 0x0108a3f0 (SporeApp(V2).c:1995821) [ci_lift, frame, vcall_this]
void FUN_0108a3f0_ghidra(void *this, int param_1, float *param_2, int *param_3)
{
  GHIDRA_FRAME(0x128);
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  undefined4 *puVar7;
  float10 fVar8;
#define local_128 GHIDRA_FVAR(float *, 0x128)
#define local_124 GHIDRA_FVAR(undefined4 *, 0x124)
#define local_120 GHIDRA_FVAR(undefined4 *, 0x120)
#define local_11c GHIDRA_FVAR(void *, 0x11c)
#define local_118 GHIDRA_FARR(float, [6], 0x118)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define local_e8 GHIDRA_FVAR(float *, 0xe8)
#define local_e4 GHIDRA_FVAR(float *, 0xe4)
#define local_d0 GHIDRA_FARR(float, [4], 0xd0)
#define auStack_c0 GHIDRA_FARR(undefined1, [16], 0xc0)
#define afStack_b0 GHIDRA_FARR(float, [12], 0xb0)
#define auStack_80 GHIDRA_FARR(undefined1, [48], 0x80)
#define auStack_50 GHIDRA_FARR(undefined1, [48], 0x50)
#define local_20 GHIDRA_FVAR(float *, 0x20)
#define local_1c GHIDRA_FVAR(float *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
  
  pfVar6 = param_2;
  pfVar4 = local_118;
  for (iVar5 = 0x12; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar4 = *pfVar6;
    pfVar6 = pfVar6 + 1;
    pfVar4 = pfVar4 + 1;
  }
  local_1c = local_e4;
  puVar7 = *(undefined4 **)(param_1 + 0x1c);
  local_20 = local_e8;
  local_120 = *(undefined4 **)(param_1 + 0x28);
  local_18 = 0;
  pfVar6 = *(float **)(param_1 + 0x10);
  local_128 = *(float **)(param_1 + 0x10);
  local_11c = this;
LAB_0108a44b: ;
  local_124 = puVar7;
  switch(*puVar7) {
  case 0: ;
    goto switchD_0108a45a_caseD_0;
  case 1: ;
    setTransformedPos(local_d0,local_20,pfVar6);
    pfVar6 = pfVar6 + 4;
    puVar7 = puVar7 + 1;
    local_128 = pfVar6;
    goto LAB_0108a44b;
  case 2: ;
    setTransformedPos(auStack_c0,local_1c,pfVar6);
    pfVar6 = pfVar6 + 4;
    puVar7 = puVar7 + 1;
    local_128 = pfVar6;
    goto LAB_0108a44b;
  case 3: ;
    pfVar4 = local_20;
    break;
  case 4: ;
    pfVar4 = local_1c;
    break;
  case 5: ;
    iVar5 = puVar7[1];
    afStack_b0[iVar5 * 4] = *pfVar6;
    afStack_b0[iVar5 * 4 + 1] = pfVar6[1];
    afStack_b0[iVar5 * 4 + 2] = pfVar6[2];
    pfVar4 = pfVar6 + 3;
    pfVar6 = pfVar6 + 4;
    afStack_b0[iVar5 * 4 + 3] = *pfVar4;
    puVar7 = puVar7 + 2;
    local_128 = pfVar6;
    goto LAB_0108a44b;
  case 6: ;
    FUN_010897d0((int *)&local_124,&local_128,param_1,local_d0,(int)local_118,param_3);
    puVar7 = local_124 + 1;
    goto LAB_0108a44b;
  case 7: ;
    FUN_01089700();
    puVar7 = puVar7 + 1;
    goto LAB_0108a44b;
  case 8: ;
    local_128 = pfVar6 + 0xc;
    setMul(auStack_80,local_20,pfVar6);
    puVar7 = puVar7 + 1;
    pfVar6 = pfVar6 + 0xc;
    goto LAB_0108a44b;
  case 9: ;
    local_128 = pfVar6 + 0xc;
    setMul(auStack_50,local_1c,pfVar6);
    puVar7 = puVar7 + 1;
    pfVar6 = pfVar6 + 0xc;
    goto LAB_0108a44b;
  case 10: ;
    FUN_0048daf0(auStack_80,local_20);
    puVar7 = puVar7 + 1;
    goto LAB_0108a44b;
  case 0xb: ;
    FUN_0048daf0(auStack_50,local_1c);
    puVar7 = puVar7 + 1;
    goto LAB_0108a44b;
  case 0xc: ;
    FUN_010898f0((int *)&local_124,&local_128,param_1,(int)local_d0,(int)local_118,param_3);
    puVar7 = local_124 + 1;
    goto LAB_0108a44b;
  case 0xd: ;
    FUN_01089a20();
    puVar7 = puVar7 + 1;
    goto LAB_0108a44b;
  case 0xe: ;
    FUN_01089fc0((int *)&local_124,(int *)&local_128,param_1,(int)local_d0,local_118,param_3);
    puVar7 = local_124 + 1;
    pfVar6 = local_128;
    goto LAB_0108a44b;
  case 0xf: ;
    FUN_0108a180((int *)&local_124,(int *)&local_128,param_1,local_d0,local_118,param_3);
    puVar7 = local_124 + 1;
    pfVar6 = local_128;
    goto LAB_0108a44b;
  case 0x10: ;
    FUN_01089ba0((int *)&local_124,(int *)&local_128,param_1,local_d0,(int)local_118,param_3);
    puVar7 = local_124 + 1;
    pfVar6 = local_128;
    goto LAB_0108a44b;
  case 0x11: ;
    FUN_01089c60((int *)&local_124,(int *)&local_128,param_1,(int)local_d0,(int)local_118,param_3);
    puVar7 = local_124 + 1;
    pfVar6 = local_128;
    goto LAB_0108a44b;
  case 0x12: ;
    FUN_01089d70((int *)&local_124,(int *)&local_128,param_1,(int)local_d0,(int)local_118,param_3);
    puVar7 = local_124 + 1;
    pfVar6 = local_128;
    goto LAB_0108a44b;
  case 0x13: ;
    FUN_01089f10((int *)&local_124,(int *)&local_128,param_1,(int)local_d0,(int)local_118,param_3);
    puVar7 = local_124 + 1;
    pfVar6 = local_128;
    goto LAB_0108a44b;
  case 0x14: ;
    FUN_0108a2b0((int *)&local_124,(int *)&local_128,param_1,(int)local_d0,local_118,param_3);
    puVar7 = local_124 + 1;
    pfVar6 = local_128;
    goto LAB_0108a44b;
  case 0x15: ;
    FUN_0108a330((int *)&local_124,(int *)&local_128,param_1,local_d0,local_118,param_3);
    puVar7 = local_124 + 1;
    pfVar6 = local_128;
    goto LAB_0108a44b;
  case 0x16: ;
    fStack_100 = fStack_100 * *pfVar6;
    pfVar6 = pfVar6 + 4;
    puVar7 = puVar7 + 1;
    local_128 = pfVar6;
    goto LAB_0108a44b;
  case 0x17: ;
    fStack_100 = param_2[6];
    puVar7 = puVar7 + 1;
    goto LAB_0108a44b;
  case 0x18: ;
    (**(code **)(*(int *)*local_120 + 4))((void *)(*local_120), local_d0,puVar7[1]);
    goto LAB_0108a8f1;
  case 0x19: ;
    fVar8 = (float10)(**(code **)(*(int *)*local_120 + 8))((void *)(*local_120), local_d0,puVar7[1]);
    local_124 = (undefined4 *)ghidra_f2p((float)fVar8);
    FUN_010aa050(ghidra_p2f((void *)(local_124)),(int)local_118,param_3,1);
LAB_0108a8f1: ;
    puVar7 = puVar7 + 1;
    local_120 = local_120 + 1;
switchD_0108a45a_default: ;
    puVar7 = puVar7 + 1;
    goto LAB_0108a44b;
  default: ;
    goto switchD_0108a45a_default;
  }
  fVar1 = *pfVar6;
  iVar5 = puVar7[1];
  fVar2 = pfVar6[1];
  fVar3 = pfVar6[2];
  pfVar6 = pfVar6 + 4;
  puVar7 = puVar7 + 2;
  afStack_b0[iVar5 * 4] = fVar1 * *pfVar4 + fVar2 * pfVar4[4] + fVar3 * pfVar4[8];
  afStack_b0[iVar5 * 4 + 1] = fVar1 * pfVar4[1] + fVar2 * pfVar4[5] + fVar3 * pfVar4[9];
  afStack_b0[iVar5 * 4 + 2] = fVar1 * pfVar4[2] + fVar2 * pfVar4[6] + fVar3 * pfVar4[10];
  afStack_b0[iVar5 * 4 + 3] = 0.0;
  local_128 = pfVar6;
  goto LAB_0108a44b;
switchD_0108a45a_caseD_0: ;
  return;
}
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef fStack_100
#undef local_e8
#undef local_e4
#undef local_d0
#undef auStack_c0
#undef afStack_b0
#undef auStack_80
#undef auStack_50
#undef local_20
#undef local_1c
#undef local_18

// FUN_0108a980 @ 0x0108a980 (SporeApp(V2).c:1996018)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_0108a980(int param_1)
{
  LPVOID pvVar1;
  
  if ((*(uint *)(param_1 + 0x3c) & 0x80000000) == 0) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,*(undefined4 **)(param_1 + 0x34),*(int *)(param_1 + 0x3c) << 2,0x14);
  }
  if ((*(uint *)(param_1 + 0x30) & 0x80000000) == 0) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,*(undefined4 **)(param_1 + 0x28),*(int *)(param_1 + 0x30) << 2,0x14);
  }
  if ((*(uint *)(param_1 + 0x24) & 0x80000000) == 0) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,*(undefined4 **)(param_1 + 0x1c),*(int *)(param_1 + 0x24) << 2,0x14);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x80000000) == 0) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,*(undefined4 **)(param_1 + 0x10),*(int *)(param_1 + 0x18) << 4,0x14);
  }
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0108aa40 @ 0x0108aa40 (SporeApp(V2).c:1996044) [ci_lift, unknown_ret]
undefined4 FUN_0108aa40_ghidra(undefined4 *param_1)
{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = &PTR_FUN_0149e140;
  param_1[2] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0x80000000;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0x80000000;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0x80000000;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0x80000000;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[5] = 0x18;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0108aaa0 @ 0x0108aaa0 (SporeApp(V2).c:1996072) [vcall_this]
void FUN_0108aaa0(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  *param_1 = &PTR_FUN_0149e140;
  if (0 < (int)param_1[0x11]) {
    do {
      puVar1 = *(undefined4 **)(param_1[0x10] + iVar2 * 4);
      if ((*(short *)(puVar1 + 1) != 0) &&
         (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
         *(short *)((int)puVar1 + 6) == 0)) {
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[0x11]);
  }
  FUN_0108a980((int)(param_1 + 3));
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_0108aaf0 @ 0x0108aaf0 (SporeApp(V2).c:1996098)
void FUN_0108aaf0(void *this, float *param_1, int *param_2)
{
  FUN_010aa080((int)param_1,param_2,param_1[0x11],8);
  FUN_0108a3f0(this,(int)this + 0xc,param_1,param_2);
  return;
}

// FUN_0108ab20 @ 0x0108ab20 (SporeApp(V2).c:1996108) [global_type_by_use, vcall_this]
undefined4 * FUN_0108ab20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0108aaa0(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x29);
  }
  return this;
}

// FUN_0108ac00 @ 0x0108ac00 (SporeApp(V2).c:1996120) [global_type_by_use, vcall_this]
undefined4 * FUN_0108ac00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0108bec0(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x29);
  }
  return this;
}

// FUN_0108ac30 @ 0x0108ac30 (SporeApp(V2).c:1996132)
void FUN_0108ac30(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x2c);
  if ((iVar1 < 2) && (*(int *)((int)this + iVar1 * 4 + 0x10) == 0)) {
    *(int *)((int)this + iVar1 * 4 + 0x10) = param_1;
    FUN_01082590(param_1);
  }
  if (*(uint *)((int)this + 0x2c) == (*(uint *)((int)this + 0x30) & 0x3fffffff)) {
    reserveMore((int *)((int)this + 0x28),4);
  }
  *(int *)(*(int *)((int)this + 0x28) + *(int *)((int)this + 0x2c) * 4) = param_1;
  *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + 1;
  FUN_01082590(param_1);
  return;
}

// FUN_0108acb0 @ 0x0108acb0 (SporeApp(V2).c:1996153) [global_type_by_use, vcall_this]
undefined4 * FUN_0108acb0(void *this, int param_1)
{
  undefined4 *puVar1;
  
  FUN_0108bf80(this,1);
  *(undefined ***)this = &PTR_FUN_0149e1b0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0x80000000;
  *(int *)((int)this + 0xc) = param_1;
  if (*(short *)(param_1 + 4) != 0) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  }
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  puVar1 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x1c,0x26);
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = this;
  *(undefined2 *)(puVar1 + 1) = 0x1c;
  *(undefined2 *)((int)puVar1 + 6) = 1;
  *puVar1 = &PTR_LAB_0149e17c;
  *(undefined4 **)((int)this + 0x34) = puVar1;
  return this;
}

// FUN_0108ad30 @ 0x0108ad30 (SporeApp(V2).c:1996184) [vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_0108ad30(undefined4 *param_1)
{
  undefined4 *puVar1;
  LPVOID this;
  int iVar2;
  
  iVar2 = 0;
  *param_1 = &PTR_FUN_0149e1b0;
  if (0 < (int)param_1[0xb]) {
    do {
      hkWorldObject_removeReference(*(undefined4 **)(param_1[10] + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[0xb]);
  }
  puVar1 = (undefined4 *)param_1[0xd];
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  if (-1 < (int)param_1[0xc]) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,(undefined4 *)param_1[10],param_1[0xc] << 2,0x14);
  }
  FUN_0108bec0(param_1);
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0108adb0 @ 0x0108adb0 (SporeApp(V2).c:1996215) [global_type_by_use, vcall_this]
undefined4 * FUN_0108adb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0108ad30(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x29);
  }
  return this;
}

// FUN_0108ae30 @ 0x0108ae30 (SporeApp(V2).c:1996227) [ci_lift, unknown_ret]
undefined4 FUN_0108ae30_ghidra(undefined4 *param_1)
{
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  *param_1 = &PTR_LAB_0149e208;
  param_1[3] = 0xc0490fdb;
  param_1[4] = 0x40490fdb;
  param_1[5] = 0;
  param_1[6] = 0x3f800000;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0108b2f0 @ 0x0108b2f0 (SporeApp(V2).c:1996368) [frame]
void FUN_0108b2f0(void *this, float *param_1, int *param_2)
{
  GHIDRA_FRAME(0xb0);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float10 fVar21;
#define local_b0 GHIDRA_FVAR(undefined4 **, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(float *, 0xa0)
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
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float *, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(float *, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(float *, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  FUN_010aa080((int)param_1,param_2,param_1[0x11],8);
  pfVar9 = (float *)ghidra_f2p(param_1[0xc]);
  fVar10 = pfVar9[5];
  fVar1 = *pfVar9;
  fVar2 = pfVar9[1];
  fVar11 = pfVar9[2];
  fVar3 = pfVar9[4];
  fVar12 = pfVar9[9];
  fVar4 = pfVar9[8];
  fVar5 = *(float *)((int)this + 0x20);
  fVar6 = *(float *)((int)this + 0x24);
  fVar13 = *(float *)((int)this + 0x28);
  fVar14 = pfVar9[6];
  fVar15 = pfVar9[10];
  fVar16 = *(float *)((int)this + 0x38);
  fVar7 = *(float *)((int)this + 0x30);
  fVar8 = *(float *)((int)this + 0x34);
  local_40 = (float *)ghidra_f2p((fVar7 * fVar1 + fVar3 * fVar8 + fVar4 * fVar16));
  local_3c = fVar2 * fVar7 + fVar10 * fVar8 + fVar12 * fVar16;
  fVar17 = *(float *)((int)this + 0x48);
  fVar18 = *(float *)((int)this + 0x50);
  fVar19 = *(float *)((int)this + 0x58);
  local_34 = 0;
  fVar20 = *(float *)((int)this + 0x54);
  local_24 = 0;
  local_38 = fVar11 * fVar7 + fVar14 * fVar8 + fVar15 * fVar16;
  fVar7 = *(float *)((int)this + 0x40);
  fVar8 = *(float *)((int)this + 0x44);
  local_a0 = (float *)ghidra_f2p((fVar7 * fVar1 + fVar3 * fVar8 + fVar4 * fVar17));
  local_9c = fVar2 * fVar7 + fVar10 * fVar8 + fVar12 * fVar17;
  local_98 = fVar11 * fVar7 + fVar14 * fVar8 + fVar15 * fVar17;
  local_b0 = (undefined4 **)ghidra_f2p((fVar18 * fVar1 + fVar3 * fVar20 + fVar4 * fVar19));
  local_ac = fVar2 * fVar18 + fVar10 * fVar20 + fVar12 * fVar19;
  local_a8 = fVar11 * fVar18 + fVar14 * fVar20 + fVar15 * fVar19;
  local_14 = 0;
  local_50 = fVar5 * fVar1 + fVar3 * fVar6 + fVar4 * fVar13 + pfVar9[0xc];
  local_4c = fVar2 * fVar5 + fVar10 * fVar6 + fVar12 * fVar13 + pfVar9[0xd];
  local_48 = fVar11 * fVar5 + fVar14 * fVar6 + fVar15 * fVar13 + pfVar9[0xe];
  local_44 = pfVar9[0xf];
  pfVar9 = (float *)ghidra_f2p(param_1[0xd]);
  fVar1 = *pfVar9;
  fVar10 = pfVar9[5];
  fVar2 = pfVar9[1];
  fVar3 = pfVar9[4];
  fVar11 = pfVar9[2];
  fVar4 = pfVar9[8];
  fVar12 = pfVar9[9];
  fVar5 = *(float *)((int)this + 0x60);
  fVar6 = *(float *)((int)this + 100);
  fVar13 = *(float *)((int)this + 0x68);
  fVar14 = pfVar9[6];
  fVar15 = pfVar9[10];
  fVar16 = *(float *)((int)this + 0x78);
  fVar7 = *(float *)((int)this + 0x70);
  fVar8 = *(float *)((int)this + 0x74);
  local_90 = fVar7 * fVar1 + fVar3 * fVar8 + fVar4 * fVar16;
  local_8c = fVar2 * fVar7 + fVar10 * fVar8 + fVar12 * fVar16;
  fVar17 = *(float *)((int)this + 0x80);
  fVar18 = *(float *)((int)this + 0x84);
  fVar19 = *(float *)((int)this + 0x88);
  local_64 = 0.0;
  local_54 = 0;
  local_94 = 0.0;
  local_88 = fVar11 * fVar7 + fVar14 * fVar8 + fVar15 * fVar16;
  local_a4 = 0;
  local_84 = 0.0;
  local_60 = fVar17 * fVar1 + fVar3 * fVar18 + fVar4 * fVar19;
  local_5c = fVar2 * fVar17 + fVar10 * fVar18 + fVar12 * fVar19;
  local_58 = fVar11 * fVar17 + fVar14 * fVar18 + fVar15 * fVar19;
  local_80 = fVar5 * fVar1 + fVar3 * fVar6 + fVar4 * fVar13 + pfVar9[0xc];
  local_7c = fVar2 * fVar5 + fVar10 * fVar6 + fVar12 * fVar13 + pfVar9[0xd];
  local_78 = fVar11 * fVar5 + fVar14 * fVar6 + fVar15 * fVar13 + pfVar9[0xe];
  local_74 = pfVar9[0xf];
  local_70 = local_90;
  local_6c = local_8c;
  local_68 = local_88;
  local_30 = local_a0;
  local_2c = local_9c;
  local_28 = local_98;
  local_20 = (float *)local_b0;
  local_1c = local_ac;
  local_18 = local_a8;
  hk1dAngularBilateralConstraintBuildJacobian((float *)&local_b0,(int)param_1,param_2);
  local_90 = -local_70;
  local_8c = -local_6c;
  local_98 = local_18;
  local_a0 = local_20;
  local_88 = -local_68;
  local_9c = local_1c;
  local_84 = -local_64;
  local_ac = local_2c;
  local_94 = (float)local_14;
  local_b0 = (undefined4 **)local_30;
  local_a8 = local_28;
  local_a4 = local_24;
  hk1dAngularBilateralConstraintBuildJacobian((float *)&local_b0,(int)param_1,param_2);
  local_94 = param_1[0xe] * *(float *)((int)this + 0x18);
  fVar1 = param_1[0x11];
  local_b0 = (undefined4 **)local_40;
  local_ac = local_3c;
  local_a0 = *(float **)((int)this + 0xc);
  local_a8 = local_38;
  local_9c = *(float *)((int)this + 0x10);
  local_a4 = local_34;
  fVar21 = hkMath_atan2fApproximation(local_5c * local_2c + local_58 * local_28 + local_60 * ghidra_p2f((void *)(local_30)),
                        (local_58 * local_70 - local_60 * local_68) * local_2c +
                        (local_60 * local_6c - local_5c * local_70) * local_28 +
                        (local_5c * local_68 - local_58 * local_6c) * ghidra_p2f((void *)(local_30)));
  if ((float10)*(float *)((int)fVar1 + 0x38) - fVar21 <= (float10)3.1415927) {
    if ((float10)3.1415927 < fVar21 - (float10)*(float *)((int)fVar1 + 0x38)) {
      fVar21 = fVar21 - (float10)6.2831855;
    }
  }
  else {
    fVar21 = fVar21 + (float10)6.2831855;
  }
  local_98 = (float)fVar21;
  *(float *)((int)fVar1 + 0x38) = (float)fVar21;
  C_0BN_PNAEOMIL_hkLimitedHingeConstraintData_AA((float *)&local_b0,(int)param_1,param_2);
  FUN_010ab2d0(&local_50,&local_80,(int)param_1,param_2);
  if (*(float *)((int)this + 0x14) != 0.0) {
    local_a8 = *(float *)((int)this + 0x14);
    local_b0 = &local_40;
    local_ac = (float)((int)fVar1 + 0x30);
    local_a4 = 1;
    hk1dAngularFrictionBuildJacobian(&local_b0,param_1,param_2);
  }
  return;
}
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

// FUN_0108ba70 @ 0x0108ba70 (SporeApp(V2).c:1996565)
void FUN_0108ba70(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 0x10) == (*(uint *)((int)this + 0x14) & 0x3fffffff)) {
    reserveMore((int *)((int)this + 0xc),0x20);
  }
  puVar1 = (undefined4 *)(*(int *)((int)this + 0x10) * 0x20 + *(int *)((int)this + 0xc));
  *(int *)((int)this + 0x10) = *(int *)((int)this + 0x10) + 1;
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  puVar1[3] = param_1[3];
  puVar1[4] = *param_2;
  puVar1[5] = param_2[1];
  puVar1[6] = param_2[2];
  puVar1[7] = param_2[3];
  return;
}

// FUN_0108bb00 @ 0x0108bb00 (SporeApp(V2).c:1996588) [ci_lift, unknown_ret]
undefined4 FUN_0108bb00_ghidra(undefined4 *param_1)
{
  *(undefined2 *)((int)param_1 + 6) = 1;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0149e250;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0x80000000;
  param_1[6] = 0x3f19999a;
  param_1[7] = 0x3f800000;
  param_1[8] = 0x324ccccd;
  param_1[9] = 0x3dcccccd;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0108bb40 @ 0x0108bb40 (SporeApp(V2).c:1996606) [global_type_by_use, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined4 * FUN_0108bb40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  LPVOID this_00;
  
  *(undefined ***)this = &PTR_FUN_0149e250;
  if (-1 < *(int *)((int)this + 0x14)) {
    this_00 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this_00,*(undefined4 **)((int)this + 0xc),*(int *)((int)this + 0x14) << 5,0x14);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x29);
  }
  return this;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0108bba0 @ 0x0108bba0 (SporeApp(V2).c:1996625) [frame]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_0108bba0(void *this, undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x130);
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  LPVOID this_00;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
#define local_130 GHIDRA_FVAR(int, 0x130)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(undefined4, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define local_e8 GHIDRA_FARR(undefined4, [5], 0xe8)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define local_c0 GHIDRA_FVAR(int, 0xc0)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(float *, 0xb8)
#define local_b4 GHIDRA_FVAR(float *, 0xb4)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FVAR(uint, 0x9c)
#define local_98 GHIDRA_FVAR(uint, 0x98)
#define local_94 GHIDRA_FARR(int, [36], 0x94)
  
  FUN_010aa080((int)param_1,param_2,param_1[0x11],8);
  iVar4 = param_2[1];
  puVar10 = param_1;
  puVar12 = local_e8;
  for (iVar9 = 0x12; iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar12 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar12 = puVar12 + 1;
  }
  local_a8 = 0;
  local_a4 = 0;
  iVar9 = *param_2;
  local_a0 = local_94;
  iVar5 = param_1[0x10];
  local_98 = 0x80000020;
  iVar11 = param_1[10] - *(int *)(*(int *)(*(int *)(iVar5 + 0x10) + 0x58) + 8);
  uVar7 = *(int *)(iVar5 + 0x2c) - 1;
  iVar13 = *(int *)(**(int **)(iVar5 + 0x28) + 0x58);
  local_bc = *(int *)(iVar13 + 8) + iVar11;
  local_94[0] = local_bc - iVar11;
  local_b4 = (float *)(iVar13 + 0x10);
  local_d4 = local_e8[1];
  iVar13 = 0;
  local_9c = 1;
  local_d0 = 0x3f800000;
  if (0 < (int)uVar7) {
    local_130 = 0;
    do {
      local_b8 = local_b4;
      iVar6 = *(int *)(*(int *)(*(int *)(iVar5 + 0x28) + 4 + iVar13 * 4) + 0x58);
      iVar8 = *(int *)(iVar6 + 8) + iVar11;
      local_c0 = local_bc;
      local_bc = iVar8;
      if (local_9c == (local_98 & 0x3fffffff)) {
        reserveMore(&local_a0,4);
      }
      local_a0[local_9c] = iVar8 - iVar11;
      iVar8 = *(int *)((int)this + 0xc);
      local_9c = local_9c + 1;
      local_b4 = (float *)(iVar6 + 0x10);
      fVar1 = *(float *)(local_130 + iVar8);
      fVar2 = *(float *)(local_130 + 4 + iVar8);
      iVar8 = local_130 + iVar8;
      fVar3 = *(float *)(iVar8 + 8);
      local_100 = fVar1 * *local_b8 + fVar2 * local_b8[4] + fVar3 * local_b8[8] + local_b8[0xc];
      local_fc = fVar1 * local_b8[1] + fVar2 * local_b8[5] + fVar3 * local_b8[9] + local_b8[0xd];
      local_f8 = fVar1 * local_b8[2] + fVar2 * local_b8[6] + fVar3 * local_b8[10] + local_b8[0xe];
      local_f4 = 0;
      fVar1 = *(float *)(iVar8 + 0x10);
      fVar2 = *(float *)(iVar8 + 0x14);
      fVar3 = *(float *)(iVar8 + 0x18);
      local_110 = fVar1 * *local_b4 +
                  fVar2 * *(float *)(iVar6 + 0x20) + fVar3 * *(float *)(iVar6 + 0x30) +
                  *(float *)(iVar6 + 0x40);
      local_10c = fVar1 * *(float *)(iVar6 + 0x14) +
                  fVar2 * *(float *)(iVar6 + 0x24) + fVar3 * *(float *)(iVar6 + 0x34) +
                  *(float *)(iVar6 + 0x44);
      local_108 = fVar1 * *(float *)(iVar6 + 0x18) +
                  fVar2 * *(float *)(iVar6 + 0x28) + fVar3 * *(float *)(iVar6 + 0x38) +
                  *(float *)(iVar6 + 0x48);
      local_104 = 0;
      sys_gui();
      FUN_010acbf0(&local_100,&local_110,*(float *)((int)this + 0x24),(int)local_e8,param_2);
      param_2[1] = iVar4;
      iVar13 = iVar13 + 1;
      local_130 = local_130 + 0x20;
    } while (iVar13 < (int)uVar7);
  }
  FUN_010ad020(uVar7,*(uint *)((int)this + 0x18),*(uint *)((int)this + 0x1c),
               *(float *)((int)this + 0x20),local_a0,iVar11,iVar9,param_1,param_2);
  if (-1 < (int)local_98) {
    this_00 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this_00,local_a0,local_98 << 2,0x14);
  }
  return;
}
#undef local_130
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_e8
#undef local_d4
#undef local_d0
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0108bec0 @ 0x0108bec0 (SporeApp(V2).c:1996744) [vcall_this]
void FUN_0108bec0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = &PTR_FUN_0149e198;
  if ((undefined4 *)param_1[4] != (undefined4 *)0x0) {
    hkWorldObject_removeReference((undefined4 *)param_1[4]);
  }
  if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
    hkWorldObject_removeReference((undefined4 *)param_1[5]);
  }
  puVar1 = (undefined4 *)param_1[3];
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_0108bf10 @ 0x0108bf10 (SporeApp(V2).c:1996768)
undefined4 * FUN_0108bf10(void *this, int param_1, undefined4 param_2, undefined4 param_3, uint param_4_)
{
  undefined1 param_4 = (undefined1)param_4_;
  short *psVar1;
  
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_FUN_0149e198;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = param_3;
  *(undefined1 *)((int)this + 0x18) = param_4;
  *(undefined1 *)((int)this + 0x19) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(int *)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0x14) = param_2;
  FUN_01082590(param_1);
  if (*(int *)((int)this + 0x14) != 0) {
    FUN_01082590(*(int *)((int)this + 0x14));
  }
  if (*(short *)(*(int *)((int)this + 0xc) + 4) != 0) {
    psVar1 = (short *)(*(int *)((int)this + 0xc) + 6);
    *psVar1 = *psVar1 + 1;
  }
  return this;
}

// FUN_0108bf80 @ 0x0108bf80 (SporeApp(V2).c:1996798)
void FUN_0108bf80(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_FUN_0149e198;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined1 *)((int)this + 0x18) = param_1;
  *(undefined1 *)((int)this + 0x19) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  return;
}

// FUN_0108bfb0 @ 0x0108bfb0 (SporeApp(V2).c:1996814)
void FUN_0108bfb0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0x18) = param_1;
  if (*(int *)((int)this + 0x24) != 0) {
    *(undefined1 *)(*(int *)((int)this + 0x24) + 0x10) = param_1;
  }
  return;
}

// FUN_0108bff0 @ 0x0108bff0 (SporeApp(V2).c:1996826)
void FUN_0108bff0(int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  
  iVar3 = 2;
  puVar4 = (uint *)(param_1 + 0x10);
  do {
    if (((*puVar4 == 0) &&
        (uVar2 = *(uint *)(param_1 + 0x14) ^ *(uint *)(param_1 + 0x10), uVar2 != 0)) &&
       (iVar1 = *(int *)(uVar2 + 8), iVar1 != 0)) {
      uVar2 = *(uint *)(iVar1 + 0x34);
      *puVar4 = uVar2;
      FUN_01082590(uVar2);
    }
    puVar4 = puVar4 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

// FUN_0108c050 @ 0x0108c050 (SporeApp(V2).c:1996852) [global_type_by_use, vcall_this]
undefined4 * FUN_0108c050(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01092d80(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x29);
  }
  return this;
}

// FUN_0108c080 @ 0x0108c080 (SporeApp(V2).c:1996864) [global_type_by_use, vcall_this]
undefined4 * FUN_0108c080(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_010ef4b0(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x29);
  }
  return this;
}

// fireCollidableAdded @ 0x0108c0b0 (SporeApp(V2).c:1996876) [frame, vcall_this]
undefined4 fireCollidableAdded(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 *puVar2;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = *(int *)((int)this + 0x5c);
  local_4 = 0;
  local_c = this;
  local_8 = param_1;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    puVar2 = *(undefined4 **)(*(int *)((int)this + 0x58) + iVar1 * 4);
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2), &local_c);
    }
  }
  return local_4;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0108c100 @ 0x0108c100 (SporeApp(V2).c:1996900) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_0108c100_ghidra(void *this, undefined4 param_1, uint param_2_)
{
  GHIDRA_FRAME(0x10);
  undefined1 param_2 = (undefined1)param_2_;
  int iVar1;
  int *piVar2;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  iVar1 = *(int *)((int)this + 0x5c);
  local_c = this;
  local_8 = param_1;
  local_4 = param_2;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)((int)this + 0x58) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2), &local_c);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0108c140 @ 0x0108c140 (SporeApp(V2).c:1996924) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_0108c140_ghidra(void *this, float *param_1, float *param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x80);
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
  
  *(float *)((int)this + 0xa0) = *param_1;
  *(float *)((int)this + 0xa4) = param_1[1];
  *(float *)((int)this + 0xa8) = param_1[2];
  *(float *)((int)this + 0xac) = param_1[3];
  (**(code **)(**(int **)((int)this + 0x1c) + 0xc))
            ((void *)(*(int *)((int)this + 0x1c)), (int)this + 0x70,
             *(float *)(*(int *)(*(int *)((int)this + 8) + 0x78) + 8) * 0.5 + param_2[5],&local_60);
  fStack_3c = *param_2 - *param_1;
  fStack_38 = param_2[1] - param_1[1];
  fStack_34 = param_2[2] - param_1[2];
  fStack_30 = param_2[3] - param_1[3];
  fStack_7c = fStack_3c;
  if (0.0 < fStack_3c) {
    fStack_7c = 0.0;
  }
  fVar5 = fStack_38;
  if (0.0 < fStack_38) {
    fVar5 = 0.0;
  }
  fVar6 = fStack_34;
  if (0.0 < fStack_34) {
    fVar6 = 0.0;
  }
  fVar7 = fStack_30;
  if (0.0 < fStack_30) {
    fVar7 = 0.0;
  }
  fVar8 = fStack_3c;
  if (fStack_3c < 0.0) {
    fVar8 = 0.0;
  }
  fVar9 = fStack_38;
  if (fStack_38 < 0.0) {
    fVar9 = 0.0;
  }
  fVar10 = fStack_34;
  if (fStack_34 < 0.0) {
    fVar10 = 0.0;
  }
  fVar11 = fStack_30;
  if (fStack_30 < 0.0) {
    fVar11 = 0.0;
  }
  fStack_6c = fStack_7c + fStack_6c;
  fStack_68 = fStack_68 + fVar5;
  fStack_64 = fStack_64 + fVar6;
  local_60 = local_60 + fVar7;
  fStack_5c = fStack_5c + fVar8;
  fStack_58 = fStack_58 + fVar9;
  fStack_54 = fStack_54 + fVar10;
  fStack_50 = fStack_50 + fVar11;
  FUN_0108e680(this,(int *)&fStack_6c);
  puVar1 = *(undefined4 **)(*(int *)((int)this + 8) + 0x78);
  uStack_4c = *puVar1;
  uStack_48 = puVar1[1];
  uStack_40 = puVar1[3];
  fStack_28 = SQRT(fStack_3c * fStack_3c + fStack_38 * fStack_38 + fStack_34 * fStack_34);
  uStack_24 = puVar1[8];
  fStack_44 = param_2[5];
  fStack_2c = param_2[4];
  iVar2 = *(int *)((int)this + 0x124);
  iVar3 = *(int *)(*(int *)((int)this + 8) + 0x80);
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    iVar4 = *(int *)((int)this + 0x120);
    iVar12 = (**(code **)(*(int *)**(undefined4 **)(iVar4 + iVar2 * 4) + 8))();
    iVar13 = (**(code **)(**(int **)((int)this + 0x1c) + 8))((void *)(*(int *)((int)this + 0x1c)));
    (**(code **)(iVar3 + (*(byte *)(iVar13 * 0x20 + iVar12 + 400 + iVar3) + 0x7b) * 0x14))
              ((int)this + 0x1c,*(undefined4 *)(iVar4 + iVar2 * 4),&uStack_4c,param_3,param_4);
  }
  return;
}
#undef fStack_7c
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef local_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef uStack_4c
#undef uStack_48
#undef fStack_44
#undef uStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef uStack_24

// getClosestPoints_af59e0 @ 0x0108c430 (SporeApp(V2).c:1997036) [ci_lift, vcall_this, vcall_unknown_this]
void getClosestPoints_af59e0_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar1 = *(int **)(*(int *)((int)this + 8) + 0x78);
  iVar2 = *piVar1;
  iVar6 = *(int *)((int)this + 0x124) + -1;
  if (-1 < iVar6) {
    do {
      iVar3 = *(int *)((int)this + 0x120);
      iVar4 = (**(code **)(*(int *)**(undefined4 **)(iVar3 + iVar6 * 4) + 8))();
      iVar5 = (**(code **)(**(int **)((int)this + 0x1c) + 8))((void *)(*(int *)((int)this + 0x1c)));
      (**(code **)(iVar2 + 0x998 + (uint)*(byte *)(iVar5 * 0x20 + iVar4 + 400 + iVar2) * 0x14))
                ((undefined4 *)((int)this + 0x1c),*(undefined4 *)(iVar3 + iVar6 * 4),piVar1,param_1)
      ;
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
  }
  return;
}

// getPenetrations_af5a70 @ 0x0108c4c0 (SporeApp(V2).c:1997065) [ci_lift, vcall_this, vcall_unknown_this]
void getPenetrations_af5a70_ghidra(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar1 = *(int **)(*(int *)((int)this + 8) + 0x78);
  iVar2 = *piVar1;
  iVar4 = *(int *)((int)this + 0x124) + -1;
  if (-1 < iVar4) {
    do {
      iVar3 = *(int *)((int)this + 0x120);
      iVar5 = (**(code **)(*(int *)**(undefined4 **)(iVar3 + iVar4 * 4) + 8))();
      iVar6 = (**(code **)(**(int **)((int)this + 0x1c) + 8))((void *)(*(int *)((int)this + 0x1c)));
      (**(code **)(iVar2 + 0x994 + (uint)*(byte *)(iVar6 * 0x20 + iVar5 + 400 + iVar2) * 0x14))
                ((undefined4 *)((int)this + 0x1c),*(undefined4 *)(iVar3 + iVar4 * 4),piVar1,param_1)
      ;
      if (*(char *)(param_1 + 4) != '\0') {
        return;
      }
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  return;
}

// FUN_0108c590 @ 0x0108c590 (SporeApp(V2).c:1997097) [frame, vcall_this]
void FUN_0108c590(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  int iVar3;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  if (*param_1 != 0) {
    iVar3 = *(int *)((int)this + 0x124) + -1;
    if (-1 < iVar3) {
      piVar1 = (int *)(*(int *)((int)this + 0x120) + iVar3 * 4);
      do {
        if ((int *)*piVar1 == param_1) {
          FUN_0108c100(this,param_1,1);
          iVar2 = *(int *)((int)this + 0x124) + -1;
          *(int *)((int)this + 0x124) = iVar2;
          *(undefined4 *)(*(int *)((int)this + 0x120) + iVar3 * 4) =
               *(undefined4 *)(*(int *)((int)this + 0x120) + iVar2 * 4);
          return;
        }
        iVar3 = iVar3 + -1;
        piVar1 = piVar1 + -1;
      } while (-1 < iVar3);
    }
    iVar3 = *(int *)((int)this + 0x5c);
    local_4 = 0;
    local_c = this;
    local_8 = param_1;
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      piVar1 = *(int **)(*(int *)((int)this + 0x58) + iVar3 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1), &local_c);
      }
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0108c6d0 @ 0x0108c6d0 (SporeApp(V2).c:1997140) [global_type_by_use, vcall_this]
undefined4 * FUN_0108c6d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0108e550(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x2e);
  }
  return this;
}

// FUN_0108c700 @ 0x0108c700 (SporeApp(V2).c:1997152)
void FUN_0108c700(undefined4 *param_1)
{
  if (param_1 != (undefined4 *)0x0) {
    FUN_010826e0(param_1,1);
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0x80000000;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0x80000000;
    *param_1 = &PTR_FUN_0149e3a8;
    param_1[0x48] = 0;
    param_1[0x49] = 0;
    param_1[0x4a] = 0x80000000;
  }
  return;
}

// FUN_0108c750 @ 0x0108c750 (SporeApp(V2).c:1997173)
undefined4 * FUN_0108c750(void *this, int param_1, undefined4 *param_2, undefined4 param_3)
{
  FUN_0108dd40(this,param_1,param_2);
  *(undefined ***)this = &PTR_FUN_0149e3a8;
  *(undefined4 *)((int)this + 0x120) = 0;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x128) = 0x80000000;
  *(undefined4 *)((int)this + 0x38) = param_3;
  return this;
}

// FUN_0108c790 @ 0x0108c790 (SporeApp(V2).c:1997187)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_0108c790(undefined4 *param_1)
{
  LPVOID this;
  
  *param_1 = &PTR_FUN_0149e3a8;
  if (-1 < (int)param_1[0x4a]) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,(undefined4 *)param_1[0x48],param_1[0x4a] << 2,0x14);
  }
  FUN_0108e550(param_1);
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0108c7e0 @ 0x0108c7e0 (SporeApp(V2).c:1997203) [global_type_by_use, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined4 * FUN_0108c7e0(int param_1)
{
  undefined4 *this;
  LPVOID pvVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  this = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x130,0x2e);
  *(undefined2 *)(this + 1) = 0x130;
  uVar2 = *(undefined4 *)(param_1 + 0x38);
  FUN_0108dd40(this,*(int *)(param_1 + 0x1c),(undefined4 *)(param_1 + 0x70));
  *this = &PTR_FUN_0149e3a8;
  this[0x48] = 0;
  this[0x49] = 0;
  this[0x4a] = 0x80000000;
  this[0xe] = uVar2;
  if ((int)(this[0x18] & 0x3fffffff) < *(int *)(param_1 + 0x5c)) {
    if (-1 < (int)this[0x18]) {
      pvVar1 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)this[0x16],this[0x18] << 2,0x14);
    }
    pvVar1 = TlsGetValue(DAT_016e4174);
    uVar2 = allocateChunk(pvVar1,*(int *)(param_1 + 0x5c) << 2,0x14);
    this[0x16] = uVar2;
    this[0x18] = this[0x18] & 0x40000000 | *(uint *)(param_1 + 0x5c);
  }
  iVar4 = *(int *)(param_1 + 0x5c);
  puVar3 = (undefined4 *)this[0x16];
  this[0x17] = iVar4;
  if (0 < iVar4) {
    iVar5 = *(int *)(param_1 + 0x58) - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar5 + (int)puVar3);
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if ((int)(this[0x1b] & 0x3fffffff) < *(int *)(param_1 + 0x68)) {
    if (-1 < (int)this[0x1b]) {
      pvVar1 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)this[0x19],this[0x1b] << 2,0x14);
    }
    pvVar1 = TlsGetValue(DAT_016e4174);
    uVar2 = allocateChunk(pvVar1,*(int *)(param_1 + 0x68) << 2,0x14);
    this[0x19] = uVar2;
    this[0x1b] = this[0x1b] & 0x40000000 | *(uint *)(param_1 + 0x68);
  }
  iVar4 = *(int *)(param_1 + 0x68);
  puVar3 = (undefined4 *)this[0x19];
  this[0x1a] = iVar4;
  if (0 < iVar4) {
    iVar5 = *(int *)(param_1 + 100) - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar5 + (int)puVar3);
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  FUN_01087ca0(this,param_1);
  return this;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0108c950 @ 0x0108c950 (SporeApp(V2).c:1997270)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_0108c950(int param_1)
{
  LPVOID this;
  
  if (*(int *)(param_1 + 0x124) == 0) {
    if (-1 < *(int *)(param_1 + 0x128)) {
      this = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(this,*(undefined4 **)(param_1 + 0x120),*(int *)(param_1 + 0x128) << 2,0x14);
    }
    *(undefined4 *)(param_1 + 0x120) = 0;
    *(undefined4 *)(param_1 + 0x124) = 0;
    *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) & 0xc0000000 | 0x80000000;
  }
  thunk_FUN_0108e5e0(param_1);
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0108c9d0 @ 0x0108c9d0 (SporeApp(V2).c:1997290) [global_type_by_use, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined4 * FUN_0108c9d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  LPVOID this_00;
  
  *(undefined ***)this = &PTR_FUN_0149e3a8;
  if (-1 < *(int *)((int)this + 0x128)) {
    this_00 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this_00,*(undefined4 **)((int)this + 0x120),*(int *)((int)this + 0x128) << 2,0x14);
  }
  FUN_0108e550(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x2e);
  }
  return this;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0108ca40 @ 0x0108ca40 (SporeApp(V2).c:1997309) [frame, vcall_this]
void FUN_0108ca40(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  LPCRITICAL_SECTION lpCriticalSection;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)(param_1 + 0x10) == DAT_016e4518) {
    if (param_2 == *(int *)(param_1 + 0x84)) {
      local_14 = param_5;
    }
    else {
      local_14 = param_4;
      param_4 = param_5;
    }
    *(undefined4 *)(param_1 + 0x40) = local_14;
    *(undefined4 *)(param_1 + 0x3c) = param_4;
    piVar1 = *(int **)(param_1 + 0x7c);
    if (piVar1 != (int *)0x0) {
      local_10 = 0;
      local_4 = 0;
      local_8 = 0x20;
      local_c = 0x40;
      lpCriticalSection = *(LPCRITICAL_SECTION *)(piVar1[7] + 0xac);
      if (lpCriticalSection != (LPCRITICAL_SECTION)0x0) {
        hkCriticalSection_enter(lpCriticalSection);
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1), param_1 + 0x74,&local_10);
        lpCriticalSection[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0xffffffff;
        lpCriticalSection[1].LockCount = -1;
        LeaveCriticalSection(lpCriticalSection);
        *(undefined4 *)(param_1 + 0x10) = DAT_016e43e0;
        return;
      }
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1), param_1 + 0x74,&local_10);
    }
    *(undefined4 *)(param_1 + 0x10) = DAT_016e43e0;
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0108cb20 @ 0x0108cb20 (SporeApp(V2).c:1997356)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_0108cb20(undefined4 *param_1)
{
  LPVOID pvVar1;
  
  if (-1 < (int)param_1[0x10]) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)param_1[0xe],(param_1[0x10] & 0x3fffffff) * 0x14,0x14);
  }
  if (-1 < (int)param_1[10]) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)param_1[8],param_1[10] << 5,0x14);
  }
  if (-1 < (int)param_1[5]) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)param_1[3],param_1[5] & 0x3fffffff,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0108cbb0 @ 0x0108cbb0 (SporeApp(V2).c:1997379)
void FUN_0108cbb0(void *this, int *param_1)
{
  FUN_010a3e70(this,param_1);
  param_1[2] = param_1[2] + 0x20;
  param_1[1] = param_1[1] + 0x20;
  return;
}

// toiCollisionResponseBeginCallback_af35b0 @ 0x0108cbe0 (SporeApp(V2).c:1997390) [ci_lift, regvars]
void toiCollisionResponseBeginCallback_af35b0_ghidra(void *this, int param_1)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_stack_00000014;
  
  pfVar1 = *(float **)((int)this + 0x2c);
  fVar2 = *(float *)((int)this + 0x30);
  fVar4 = *pfVar1 * fVar2;
  fVar5 = pfVar1[1] * fVar2;
  fVar3 = pfVar1[3];
  fVar7 = pfVar1[2] * fVar2;
  fVar6 = fVar4 * *(float *)(param_1 + 0x10) +
          fVar5 * *(float *)(param_1 + 0x14) + fVar7 * *(float *)(param_1 + 0x18);
  *in_stack_00000014 = (fVar4 - fVar6 * fVar4) + *in_stack_00000014;
  in_stack_00000014[1] = (fVar5 - fVar6 * fVar5) + in_stack_00000014[1];
  in_stack_00000014[2] = (fVar7 - fVar7 * fVar6) + in_stack_00000014[2];
  in_stack_00000014[3] = (fVar3 * fVar2 - fVar3 * fVar2 * fVar6) + in_stack_00000014[3];
  return;
}

// toiCollisionResponseEndCallback_af3690 @ 0x0108ccc0 (SporeApp(V2).c:1997419) [ci_lift, regvars]
void toiCollisionResponseEndCallback_af3690_ghidra(void *this, int param_1)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_stack_00000018;
  
  pfVar1 = *(float **)((int)this + 0x2c);
  fVar2 = *(float *)((int)this + 0x30);
  fVar4 = *pfVar1 * fVar2;
  fVar5 = pfVar1[1] * fVar2;
  fVar3 = pfVar1[3];
  fVar7 = pfVar1[2] * fVar2;
  fVar6 = fVar4 * *(float *)(param_1 + 0x10) +
          fVar5 * *(float *)(param_1 + 0x14) + fVar7 * *(float *)(param_1 + 0x18);
  *in_stack_00000018 = *in_stack_00000018 - (fVar4 - fVar6 * fVar4);
  in_stack_00000018[1] = in_stack_00000018[1] - (fVar5 - fVar6 * fVar5);
  in_stack_00000018[2] = in_stack_00000018[2] - (fVar7 - fVar7 * fVar6);
  in_stack_00000018[3] = in_stack_00000018[3] - (fVar3 * fVar2 - fVar3 * fVar2 * fVar6);
  return;
}

// FUN_0108cdb0 @ 0x0108cdb0 (SporeApp(V2).c:1997448) [frame]
void FUN_0108cdb0(void *this, float *param_1, int *param_2)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  float fVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  FUN_010a76d0((int)param_1,*(undefined4 *)((int)this + 0x38),0x14,param_2);
  iVar1 = *(int *)((int)this + 0x20);
  local_18 = *(float *)(iVar1 + 0x18);
  local_14 = *(float *)(iVar1 + 0x1c);
  fVar2 = *(float *)((int)this + 0x30);
  pfVar3 = *(float **)((int)this + 0x2c);
  fVar4 = param_1[10];
  fVar5 = *(float *)(iVar1 + 0x14) * pfVar3[1] +
          local_18 * pfVar3[2] + *(float *)(iVar1 + 0x10) * *pfVar3;
  local_30 = -((*pfVar3 - *(float *)(iVar1 + 0x10) * fVar5) * fVar2);
  local_2c = -((pfVar3[1] - *(float *)(iVar1 + 0x14) * fVar5) * fVar2);
  local_28 = -((pfVar3[2] - local_18 * fVar5) * fVar2);
  local_24 = -((pfVar3[3] - local_14 * fVar5) * fVar2);
  FUN_010acbb0(&local_30,param_1,param_2);
  *(float *)((int)fVar4 + 0x10) = local_30 + *(float *)((int)fVar4 + 0x10);
  *(float *)((int)fVar4 + 0x14) = local_2c + *(float *)((int)fVar4 + 0x14);
  *(float *)((int)fVar4 + 0x18) = local_28 + *(float *)((int)fVar4 + 0x18);
  *(float *)((int)fVar4 + 0x1c) = local_24 + *(float *)((int)fVar4 + 0x1c);
  FUN_010a3ed0(this,param_1,param_2);
  *(float *)((int)fVar4 + 0x10) = *(float *)((int)fVar4 + 0x10) - local_30;
  *(float *)((int)fVar4 + 0x14) = *(float *)((int)fVar4 + 0x14) - local_2c;
  *(float *)((int)fVar4 + 0x18) = *(float *)((int)fVar4 + 0x18) - local_28;
  *(float *)((int)fVar4 + 0x1c) = *(float *)((int)fVar4 + 0x1c) - local_24;
  local_30 = -local_30;
  local_2c = -local_2c;
  local_28 = -local_28;
  local_24 = -local_24;
  FUN_010acbb0(&local_30,param_1,param_2);
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_18
#undef local_14

// FUN_0108cf60 @ 0x0108cf60 (SporeApp(V2).c:1997496) [global_type_by_use, vcall_this]
undefined4 * FUN_0108cf60(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0108cb20(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x29);
  }
  return this;
}

// FUN_0108cf90 @ 0x0108cf90 (SporeApp(V2).c:1997508)
void FUN_0108cf90(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  iVar3 = *(int *)((int)this + 0x58);
  fVar1 = *param_1 - *(float *)(iVar3 + 0x60);
  fVar7 = param_1[1] - *(float *)(iVar3 + 100);
  fVar6 = param_1[2] - *(float *)(iVar3 + 0x68);
  fVar5 = fVar1 * *(float *)(iVar3 + 0xe8) - fVar6 * *(float *)(iVar3 + 0xe0);
  fVar4 = fVar7 * *(float *)(iVar3 + 0xe0) - fVar1 * *(float *)(iVar3 + 0xe4);
  fVar1 = *(float *)(iVar3 + 0xe4);
  fVar2 = *(float *)(iVar3 + 0xe8);
  param_2[1] = fVar5;
  param_2[2] = fVar4;
  param_2[3] = 0.0;
  *param_2 = fVar6 * fVar1 - fVar7 * fVar2;
  *param_2 = *(float *)(iVar3 + 0xd0) + *param_2;
  param_2[1] = fVar5 + *(float *)(iVar3 + 0xd4);
  param_2[2] = fVar4 + *(float *)(iVar3 + 0xd8);
  param_2[3] = *(float *)(iVar3 + 0xdc);
  return;
}

// FUN_0108d040 @ 0x0108d040 (SporeApp(V2).c:1997540)
int FUN_0108d040(int param_1)
{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    return 0xffff;
  }
  iVar1 = *(int *)(param_1 + 0x20);
  iVar2 = *(int *)(iVar1 + 0x10) + -1;
  if (-1 < iVar2) {
    do {
      if ((uint)*(byte *)(*(int *)(iVar1 + 0xc) + iVar2) ==
          *(int *)(param_1 + 0xc) - *(int *)(iVar1 + 0x20) >> 5) {
        return iVar2;
      }
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
  }
  return iVar2;
}

// FUN_0108d1c0 @ 0x0108d1c0 (SporeApp(V2).c:1997625) [ci_lift, frame, vcall_this]
uint FUN_0108d1c0_ghidra(void *this, int param_1, int param_2, undefined4 param_3, float *param_4)
{
  GHIDRA_FRAME(0x78);
  LPCRITICAL_SECTION p_Var1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  void *this_00;
  void *this_01;
#define local_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define local_70 GHIDRA_FVAR(float *, 0x70)
#define local_6c GHIDRA_FVAR(undefined2, 0x6c)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_28 GHIDRA_FVAR(float *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(undefined2, 0x14)
#define local_12 GHIDRA_FVAR(undefined2, 0x12)
  
  iVar4 = (uint)*(ushort *)((int)this + 0xc) + *(int *)((int)this + 0x4c);
  if (iVar4 < 0xff) {
    iVar3 = *(int *)(param_1 + 0xc);
    iVar4 = param_1;
    while (iVar2 = iVar3, iVar2 != 0) {
      iVar4 = iVar2;
      iVar3 = *(int *)(iVar2 + 0xc);
    }
    this_01 = (void *)(*(int *)(iVar4 + 0x10) + iVar4);
    iVar3 = *(int *)(param_2 + 0xc);
    iVar4 = param_2;
    while (iVar2 = iVar3, iVar2 != 0) {
      iVar4 = iVar2;
      iVar3 = *(int *)(iVar2 + 0xc);
    }
    this_00 = (void *)(*(int *)(iVar4 + 0x10) + iVar4);
    if (*(int *)((int)this + 0x4c) == 0) {
      p_Var1 = *(LPCRITICAL_SECTION *)(*(int *)((int)this + 8) + 0xac);
      if (p_Var1 == (LPCRITICAL_SECTION)0x0) {
        FUN_0109f930(*(int *)((int)this + 8),(int)this + 0x74,1);
      }
      else {
        hkCriticalSection_enter(p_Var1);
        FUN_0109f930(*(int *)((int)this + 8),(int)this + 0x74,1);
        p_Var1 = *(LPCRITICAL_SECTION *)(*(int *)((int)this + 8) + 0xac);
        p_Var1[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0xffffffff;
        p_Var1[1].LockCount = -1;
        LeaveCriticalSection(p_Var1);
      }
    }
    uVar5 = FUN_010a42f0((int)this + 0x10);
    *local_70 = *param_4;
    local_70[1] = param_4[1];
    local_70[2] = param_4[2];
    local_70[3] = param_4[3];
    local_70[4] = param_4[4];
    local_70[5] = param_4[5];
    local_70[6] = param_4[6];
    local_70[7] = param_4[7];
    FUN_0108cf90(this_01,param_4,&local_60);
    FUN_0108cf90(this_00,param_4,&local_50);
    local_20 = (local_60 - local_50) * param_4[4] +
               (local_5c - local_4c) * param_4[5] + (local_58 - local_48) * param_4[6];
    local_6c = (undefined2)
               (int)ROUND(SQRT(*(float *)((int)this_00 + 100) * *(float *)((int)this_01 + 100)) *
                          256.0);
    *(undefined2 *)(local_78 + 3) = local_6c;
    GHIDRA_PART(uchar, local_70, 0) =
         (undefined1)
         (int)ROUND(SQRT(*(float *)((int)this_00 + 0x68) * *(float *)((int)this_01 + 0x68)) * 128.0)
    ;
    *(undefined1 *)((int)local_78 + 0xe) = GHIDRA_PART(uchar, local_70, 0);
    *local_78 = 0;
    local_38 = param_1;
    local_24 = local_78 + 2;
    local_1c = 0;
    local_12 = 0;
    local_34 = param_2;
    local_28 = param_4;
    local_30 = 1;
    local_18 = this;
    local_14 = (short)uVar5;
    FUN_0109f040(*(int *)((int)this + 8),(int)&local_38);
    if (*(int *)((int)this_01 + 0xa0) != 0) {
      FUN_0109e7c0((int)this_01,(int)&local_38);
    }
    if (*(int *)((int)this_00 + 0xa0) != 0) {
      this_00 = (void *)FUN_0109e7c0((int)this_00,(int)&local_38);
    }
    if (local_1c != 1) {
      *(undefined2 *)((int)this + 0xe) = local_12;
      return CONCAT22((short)((uint)this_00 >> 0x10),(short)uVar5);
    }
    iVar4 = (**(code **)(*(int *)this + 0x10))((void *)(this), uVar5);
  }
  return CONCAT22((short)((uint)iVar4 >> 0x10),0xffff);
}
#undef local_78
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_50
#undef local_4c
#undef local_48
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_12

// FUN_0108d420 @ 0x0108d420 (SporeApp(V2).c:1997735) [frame, vcall_this]
void FUN_0108d420(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  LPCRITICAL_SECTION p_Var3;
  ushort uVar4;
#define local_18 GHIDRA_FARR(ushort, [2], 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  iVar1 = *(int *)((int)this + 0x88);
  iVar2 = *(int *)((int)this + 0x84);
  local_14 = *(int *)((int)this + 0x48) +
             (uint)*(byte *)(*(int *)((int)this + 0x1c) + (param_1 & 0xffff)) * 0x14;
  if (local_14 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = local_14 + 8;
  }
  uVar4 = (ushort)param_1;
  local_18[0] = uVar4;
  local_10 = iVar2;
  local_c = iVar1;
  local_4 = this;
  if (uVar4 != 0xffff) {
    local_14 = (**(code **)(*(int *)this + 0x20))((void *)(this), param_1);
    if (local_14 == 0) {
      local_14 = 0;
    }
    else {
      local_14 = local_14 + 8;
    }
  }
  fireContactPointRemoved_b16cd0(*(int *)((int)this + 8),(int)local_18);
  if (*(int *)(iVar2 + 0xa0) != 0) {
    fireContactPointRemovedInternal(iVar2,(int)local_18);
  }
  if (*(int *)(iVar1 + 0xa0) != 0) {
    fireContactPointRemovedInternal(iVar1,(int)local_18);
  }
  FUN_010a4420((void *)((int)this + 0x10),uVar4);
  if (*(int *)((int)this + 0x4c) == 0) {
    p_Var3 = *(LPCRITICAL_SECTION *)(*(int *)((int)this + 8) + 0xac);
    if (p_Var3 == (LPCRITICAL_SECTION)0x0) {
      FUN_0109fa10(*(int *)((int)this + 8),(undefined4 *)((int)this + 0x74),1);
      return;
    }
    hkCriticalSection_enter(p_Var3);
    FUN_0109fa10(*(int *)((int)this + 8),(undefined4 *)((int)this + 0x74),1);
    p_Var3 = *(LPCRITICAL_SECTION *)(*(int *)((int)this + 8) + 0xac);
    p_Var3[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0xffffffff;
    p_Var3[1].LockCount = -1;
    LeaveCriticalSection(p_Var3);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_0108d850 @ 0x0108d850 (SporeApp(V2).c:1997798) [ci_lift, unknown_ret]
undefined4 FUN_0108d850_ghidra(void *this, undefined4 param_1)
{
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_LAB_0149e484;
  *(undefined4 *)((int)this + 8) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0108d8a0 @ 0x0108d8a0 (SporeApp(V2).c:1997809)
void FUN_0108d8a0(void *this, int *param_1)
{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)((int)this + 4)) {
    do {
      if (*(char *)(iVar1 + *(int *)this) != -1) {
        if (param_1[1] == (param_1[2] & 0x3fffffffU)) {
          reserveMore(param_1,2);
        }
        *(short *)(*param_1 + param_1[1] * 2) = (short)iVar1;
        param_1[1] = param_1[1] + 1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)((int)this + 4));
  }
  return;
}

// FUN_0108d9a0 @ 0x0108d9a0 (SporeApp(V2).c:1997832)
undefined4 * FUN_0108d9a0(void *this, int param_1, int param_2, int param_3)
{
  void *this_00;
  
  this_00 = (void *)((int)this + 0x74);
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_FUN_0149e4b0;
  FUN_010a45b0((void *)((int)this + 0x10),this_00);
  FUN_0108bf80(this_00,1);
  *(void **)((int)this + 0x80) = (void *)((int)this + 0x10);
  *(int *)((int)this + 0x84) = param_2;
  *(int *)((int)this + 0x88) = param_3;
  *(int *)((int)this + 8) = param_1;
  *(undefined2 *)((int)this + 0xe) = 0;
  *(undefined2 *)((int)this + 0xc) = 0;
  *(undefined2 *)((int)this + 0x14) = 0;
  *(undefined2 *)((int)this + 0x78) = 0;
  FUN_0108bfb0(this_00,(char)*(undefined2 *)
                              (*(char *)((uint)*(ushort *)(param_3 + 0x36) +
                                         *(int *)(param_1 + 0x80) + 0x19d4 +
                                        (uint)*(ushort *)(param_2 + 0x36) * 8) * 0x3c + 0x1a4c +
                              *(int *)(param_1 + 0x80)));
  return this;
}

// FUN_0108da50 @ 0x0108da50 (SporeApp(V2).c:1997860)
void FUN_0108da50(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0149e4b0;
  if (param_1[0x13] != 0) {
    FUN_0109fa10(param_1[2],param_1 + 0x1d,1);
  }
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x20] = 0;
  FUN_0108bec0(param_1 + 0x1d);
  FUN_0108cb20(param_1 + 4);
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_0108db00 @ 0x0108db00 (SporeApp(V2).c:1997878) [global_type_by_use, vcall_this]
undefined4 * FUN_0108db00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0108da50(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x1f);
  }
  return this;
}

// FUN_0108db30 @ 0x0108db30 (SporeApp(V2).c:1997890)
int FUN_0108db30(int param_1)
{
  return param_1 + 0x70;
}

// thunk_FUN_0108e5e0 @ 0x? (SporeApp(V2).c:1997898)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void thunk_FUN_0108e5e0(int param_1)
{
  LPVOID pvVar1;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    if (-1 < *(int *)(param_1 + 0x60)) {
      pvVar1 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar1,*(undefined4 **)(param_1 + 0x58),*(int *)(param_1 + 0x60) << 2,0x14);
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xc0000000 | 0x80000000;
  }
  if (*(int *)(param_1 + 0x68) == 0) {
    if (-1 < *(int *)(param_1 + 0x6c)) {
      pvVar1 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar1,*(undefined4 **)(param_1 + 100),*(int *)(param_1 + 0x6c) << 2,0x14);
    }
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) & 0xc0000000 | 0x80000000;
  }
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0108db50 @ 0x0108db50 (SporeApp(V2).c:1997926) [ci_lift, frame, vcall_this]
void FUN_0108db50_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x30);
#define local_30 GHIDRA_FARR(int, [11], 0x30)
  
  FUN_01088410((void *)((int)this + 0x70),param_1);
  if (*(int *)((int)this + 8) != 0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 0xc))
              ((void *)(*(int *)((int)this + 0x1c)), param_1,*(float *)(*(int *)(*(int *)((int)this + 8) + 0x78) + 8) * 0.5,local_30);
    FUN_0108e680(this,local_30);
  }
  return;
}
#undef local_30

// FUN_0108dbb0 @ 0x0108dbb0 (SporeApp(V2).c:1997942) [ci_lift, frame, vcall_this]
void FUN_0108dbb0_ghidra(void *this, undefined4 *param_1, double param_2_)
{
  GHIDRA_FRAME(0x30);
  float param_2 = (float)param_2_;
#define local_30 GHIDRA_FARR(int, [11], 0x30)
  
  *(undefined4 *)((int)this + 0xa0) = *param_1;
  *(undefined4 *)((int)this + 0xa4) = param_1[1];
  *(undefined4 *)((int)this + 0xa8) = param_1[2];
  *(undefined4 *)((int)this + 0xac) = param_1[3];
  if (*(int *)((int)this + 8) != 0) {
    (**(code **)(**(int **)((int)this + 0x1c) + 0xc))
              ((void *)(*(int *)((int)this + 0x1c)), (int)this + 0x70,
               *(float *)(*(int *)(*(int *)((int)this + 8) + 0x78) + 8) * 0.5 + param_2,local_30);
    FUN_0108e680(this,local_30);
  }
  return;
}
#undef local_30

// calcAabb_b1af60 @ 0x0108dc20 (SporeApp(V2).c:1997962) [vcall_this]
void calcAabb_b1af60(void *this, undefined4 param_1)
{
  (**(code **)(**(int **)((int)this + 0x1c) + 0xc))
            ((void *)(*(int *)((int)this + 0x1c)), (int)this + 0x70,*(float *)(*(int *)(*(int *)((int)this + 8) + 0x78) + 8) * 0.5,param_1
            );
  return;
}

// FUN_0108dc50 @ 0x0108dc50 (SporeApp(V2).c:1997973) [ci_lift, frame, vcall_this]
undefined4 FUN_0108dc50_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  void *this_00;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  this_00 = *(void **)((int)this + 8);
  if (this_00 != (void *)0x0) {
    if (*(int *)((int)this_00 + 0x8c) != 0) {
      local_c[0] = 5;
      local_4 = param_1;
      local_8 = this;
      FUN_010829d0(this_00,(undefined4 *)local_c);
      return 0;
    }
    if (this_00 != (void *)0x0) {
      *(int *)((int)this_00 + 0x8c) = *(int *)((int)this_00 + 0x8c) + 1;
      FUN_010a0f20(*(int *)((int)this + 8),(int)this);
    }
  }
  puVar1 = *(undefined4 **)((int)this + 0x1c);
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *(int *)((int)this + 0x1c) = param_1;
  if (*(short *)(param_1 + 4) != 0) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  }
  if (*(int *)((int)this + 8) != 0) {
    firePhantomShapeSet_b16a00(*(int *)((int)this + 8),this);
  }
  FUN_0108e3e0((int)this);
  if (*(int *)((int)this + 8) != 0) {
    FUN_010a0d10(*(int *)((int)this + 8),this);
    iVar2 = *(int *)((int)this + 8);
    iVar3 = *(int *)(iVar2 + 0x8c) + -1;
    *(int *)(iVar2 + 0x8c) = iVar3;
    if (((iVar3 == 0) && (*(int *)(iVar2 + 0x88) != 0)) && (*(char *)(iVar2 + 0x94) == '\0')) {
      FUN_01082bf0(iVar2);
    }
  }
  return 1;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_0108dd40 @ 0x0108dd40 (SporeApp(V2).c:1998026)
undefined4 * FUN_0108dd40(void *this, int param_1, undefined4 *param_2)
{
  FUN_01082800(this,param_1,2);
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0x80000000;
  *(undefined4 *)((int)this + 0x6c) = 0x80000000;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0xffffffe4;
  *(undefined ***)this = &PTR_FUN_0149e36c;
  *(void **)((int)this + 0x24) = (void *)((int)this + 0x70);
  FUN_01088410((void *)((int)this + 0x70),param_2);
  return this;
}

// FUN_0108dde0 @ 0x0108dde0 (SporeApp(V2).c:1998045) [ci_lift]
void FUN_0108dde0_ghidra(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x70) = *param_1;
  *(undefined4 *)((int)this + 0x74) = param_1[1];
  *(undefined4 *)((int)this + 0x78) = param_1[2];
  *(undefined4 *)((int)this + 0x7c) = param_1[3];
  *(undefined4 *)((int)this + 0x80) = param_1[4];
  *(undefined4 *)((int)this + 0x84) = param_1[5];
  *(undefined4 *)((int)this + 0x88) = param_1[6];
  *(undefined4 *)((int)this + 0x8c) = param_1[7];
  FUN_0108e680(this,(int *)((int)this + 0x70));
  return;
}

// FUN_0108de70 @ 0x0108de70 (SporeApp(V2).c:1998062) [code_label]
void FUN_0108de70(void *this, int param_1)
{
  extern uint LAB_0108de9f();
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = 0;
  if (0 < *(int *)((int)this + 0x94)) {
    piVar3 = *(int **)((int)this + 0x90);
    do {
      if (*piVar3 == param_1) goto LAB_0108de9f;
      iVar1 = iVar1 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar1 < *(int *)((int)this + 0x94));
  }
  iVar1 = -1;
LAB_0108de9f: ;
  FUN_0108c100(this,param_1,-1 < iVar1);
  if (-1 < iVar1) {
    iVar2 = *(int *)((int)this + 0x94) + -1;
    *(int *)((int)this + 0x94) = iVar2;
    *(undefined4 *)(*(int *)((int)this + 0x90) + iVar1 * 4) =
         *(undefined4 *)(*(int *)((int)this + 0x90) + iVar2 * 4);
  }
  return;
}

// FUN_0108df90 @ 0x0108df90 (SporeApp(V2).c:1998092)
void FUN_0108df90(undefined4 *param_1)
{
  if (param_1 != (undefined4 *)0x0) {
    FUN_010826e0(param_1,1);
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0x80000000;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0x80000000;
    *param_1 = &PTR_FUN_0149e50c;
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    param_1[0x26] = 0x80000000;
  }
  return;
}

// FUN_0108dfe0 @ 0x0108dfe0 (SporeApp(V2).c:1998113)
undefined4 * FUN_0108dfe0(void *this, undefined4 *param_1, undefined4 param_2)
{
  FUN_01082800(this,0,2);
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0x80000000;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0x80000000;
  *(undefined4 *)((int)this + 0x2c) = 0xffffffe4;
  *(undefined ***)this = &PTR_FUN_0149e50c;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0x80000000;
  *(undefined4 *)((int)this + 0x70) = *param_1;
  *(undefined4 *)((int)this + 0x74) = param_1[1];
  *(undefined4 *)((int)this + 0x78) = param_1[2];
  *(undefined4 *)((int)this + 0x7c) = param_1[3];
  *(undefined4 *)((int)this + 0x80) = param_1[4];
  *(undefined4 *)((int)this + 0x84) = param_1[5];
  *(undefined4 *)((int)this + 0x88) = param_1[6];
  *(undefined4 *)((int)this + 0x8c) = param_1[7];
  *(undefined4 *)((int)this + 0x38) = param_2;
  return this;
}

// FUN_0108e080 @ 0x0108e080 (SporeApp(V2).c:1998142) [global_type_by_use, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined4 * FUN_0108e080(int param_1)
{
  void *this;
  undefined4 *this_00;
  LPVOID pvVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  this = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0xa0,0x2e);
  *(undefined2 *)((int)this + 4) = 0xa0;
  this_00 = FUN_0108dfe0(this,(undefined4 *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x38));
  if ((int)(this_00[0x18] & 0x3fffffff) < *(int *)(param_1 + 0x5c)) {
    if (-1 < (int)this_00[0x18]) {
      pvVar1 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)this_00[0x16],this_00[0x18] << 2,0x14);
    }
    pvVar1 = TlsGetValue(DAT_016e4174);
    uVar2 = allocateChunk(pvVar1,*(int *)(param_1 + 0x5c) << 2,0x14);
    this_00[0x16] = uVar2;
    this_00[0x18] = this_00[0x18] & 0x40000000 | *(uint *)(param_1 + 0x5c);
  }
  iVar4 = *(int *)(param_1 + 0x5c);
  puVar3 = (undefined4 *)this_00[0x16];
  this_00[0x17] = iVar4;
  if (0 < iVar4) {
    iVar5 = *(int *)(param_1 + 0x58) - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar5 + (int)puVar3);
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if ((int)(this_00[0x1b] & 0x3fffffff) < *(int *)(param_1 + 0x68)) {
    if (-1 < (int)this_00[0x1b]) {
      pvVar1 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)this_00[0x19],this_00[0x1b] << 2,0x14);
    }
    pvVar1 = TlsGetValue(DAT_016e4174);
    uVar2 = allocateChunk(pvVar1,*(int *)(param_1 + 0x68) << 2,0x14);
    this_00[0x19] = uVar2;
    this_00[0x1b] = this_00[0x1b] & 0x40000000 | *(uint *)(param_1 + 0x68);
  }
  iVar4 = *(int *)(param_1 + 0x68);
  puVar3 = (undefined4 *)this_00[0x19];
  this_00[0x1a] = iVar4;
  if (0 < iVar4) {
    iVar5 = *(int *)(param_1 + 100) - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar5 + (int)puVar3);
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  FUN_01087ca0(this_00,param_1);
  return this_00;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0108e1d0 @ 0x0108e1d0 (SporeApp(V2).c:1998204)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_0108e1d0(int param_1)
{
  LPVOID this;
  
  if (*(int *)(param_1 + 0x94) == 0) {
    if (-1 < *(int *)(param_1 + 0x98)) {
      this = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(this,*(undefined4 **)(param_1 + 0x90),*(int *)(param_1 + 0x98) << 2,0x14);
    }
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined4 *)(param_1 + 0x94) = 0;
    *(uint *)(param_1 + 0x98) = *(uint *)(param_1 + 0x98) & 0xc0000000 | 0x80000000;
  }
  FUN_0108e5e0(param_1);
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0108e250 @ 0x0108e250 (SporeApp(V2).c:1998224) [global_type_by_use, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined4 * FUN_0108e250(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  LPVOID this_00;
  
  *(undefined ***)this = &PTR_FUN_0149e50c;
  if (-1 < *(int *)((int)this + 0x98)) {
    this_00 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this_00,*(undefined4 **)((int)this + 0x90),*(int *)((int)this + 0x98) << 2,0x14);
  }
  FUN_0108e550(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x2e);
  }
  return this;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0108e2c0 @ 0x0108e2c0 (SporeApp(V2).c:1998243) [ci_lift, regvars]
void FUN_0108e2c0_ghidra(void)
{
  int iVar1;
  int iVar2;
  int *in_EAX;
  int iVar3;
  
  iVar1 = in_EAX[1];
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if ((*(int *)(*in_EAX + iVar1 * 4) == 0) &&
       (iVar2 = in_EAX[1], in_EAX[1] = iVar2 + -1, iVar3 = iVar1, iVar1 < iVar2 + -1)) {
      do {
        *(undefined4 *)(*in_EAX + iVar3 * 4) = *(undefined4 *)(*in_EAX + 4 + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < in_EAX[1]);
    }
  }
  return;
}

// firePhantomRemoved @ 0x0108e300 (SporeApp(V2).c:1998266) [vcall_this]
void firePhantomRemoved(int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x68);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 100) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2), param_1);
    }
  }
  iVar1 = *(int *)(param_1 + 0x68);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if ((*(int *)(*(int *)(param_1 + 100) + iVar1 * 4) == 0) &&
       (iVar3 = *(int *)(param_1 + 0x68) + -1, *(int *)(param_1 + 0x68) = iVar3, iVar4 = iVar1,
       iVar1 < iVar3)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 100) + iVar4 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 100) + 4 + iVar4 * 4);
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(param_1 + 0x68));
    }
  }
  return;
}

// firePhantomAdded @ 0x0108e370 (SporeApp(V2).c:1998298) [vcall_this]
void firePhantomAdded(int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x68);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 100) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2), param_1);
    }
  }
  iVar1 = *(int *)(param_1 + 0x68);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if ((*(int *)(*(int *)(param_1 + 100) + iVar1 * 4) == 0) &&
       (iVar3 = *(int *)(param_1 + 0x68) + -1, *(int *)(param_1 + 0x68) = iVar3, iVar4 = iVar1,
       iVar1 < iVar3)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 100) + iVar4 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 100) + 4 + iVar4 * 4);
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(param_1 + 0x68));
    }
  }
  return;
}

// FUN_0108e3e0 @ 0x0108e3e0 (SporeApp(V2).c:1998330) [vcall_this]
void FUN_0108e3e0(int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x68);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 100) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2), param_1);
    }
  }
  iVar1 = *(int *)(param_1 + 0x68);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if ((*(int *)(*(int *)(param_1 + 100) + iVar1 * 4) == 0) &&
       (iVar3 = *(int *)(param_1 + 0x68) + -1, *(int *)(param_1 + 0x68) = iVar3, iVar4 = iVar1,
       iVar1 < iVar3)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 100) + iVar4 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 100) + 4 + iVar4 * 4);
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(param_1 + 0x68));
    }
  }
  return;
}

// FUN_0108e450 @ 0x0108e450 (SporeApp(V2).c:1998362) [code_label]
void FUN_0108e450(void *this, int param_1)
{
  extern uint LAB_0108e471();
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0;
  if (0 < *(int *)((int)this + 0x5c)) {
    piVar2 = *(int **)((int)this + 0x58);
    do {
      if (*piVar2 == param_1) goto LAB_0108e471;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)((int)this + 0x5c));
  }
  iVar1 = -1;
LAB_0108e471: ;
  iVar3 = *(int *)((int)this + 0x5c) + -1;
  *(int *)((int)this + 0x5c) = iVar3;
  if (iVar1 < iVar3) {
    do {
      *(undefined4 *)(*(int *)((int)this + 0x58) + iVar1 * 4) =
           *(undefined4 *)(*(int *)((int)this + 0x58) + 4 + iVar1 * 4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)((int)this + 0x5c));
  }
  return;
}

// FUN_0108e4a0 @ 0x0108e4a0 (SporeApp(V2).c:1998394)
void FUN_0108e4a0(void *this, undefined4 param_1)
{
  if (*(uint *)((int)this + 0x5c) == (*(uint *)((int)this + 0x60) & 0x3fffffff)) {
    reserveMore((int *)((int)this + 0x58),4);
  }
  *(undefined4 *)(*(int *)((int)this + 0x58) + *(int *)((int)this + 0x5c) * 4) = param_1;
  *(int *)((int)this + 0x5c) = *(int *)((int)this + 0x5c) + 1;
  return;
}

// FUN_0108e4e0 @ 0x0108e4e0 (SporeApp(V2).c:1998407) [vcall_this]
void FUN_0108e4e0(void *this, int *param_1)
{
  calcStatistics_af3ee0(this,param_1);
  if (-1 < *(int *)((int)this + 0x60)) {
    (**(code **)(*param_1 + 8))
              ((void *)(param_1), "OvrlapLisPtr",4,*(undefined4 *)((int)this + 0x58),*(int *)((int)this + 0x5c) << 2,
               *(int *)((int)this + 0x60) << 2);
  }
  if (-1 < *(int *)((int)this + 0x6c)) {
    (**(code **)(*param_1 + 8))
              ((void *)(param_1), "PhantmLisPtr",4,*(undefined4 *)((int)this + 100),*(int *)((int)this + 0x68) << 2,
               *(int *)((int)this + 0x6c) << 2);
  }
  return;
}

// FUN_0108e550 @ 0x0108e550 (SporeApp(V2).c:1998426) [vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_0108e550(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  LPVOID pvVar3;
  
  iVar1 = param_1[0x1a];
  *param_1 = &PTR_FUN_0149e33c;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(param_1[0x19] + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x10))((void *)(piVar2), param_1);
    }
  }
  if (-1 < (int)param_1[0x1b]) {
    pvVar3 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar3,(undefined4 *)param_1[0x19],param_1[0x1b] << 2,0x14);
  }
  if (-1 < (int)param_1[0x18]) {
    pvVar3 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar3,(undefined4 *)param_1[0x16],param_1[0x18] << 2,0x14);
  }
  FUN_01082770(param_1);
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0108e5e0 @ 0x0108e5e0 (SporeApp(V2).c:1998455)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_0108e5e0(int param_1)
{
  LPVOID pvVar1;
  
  if (*(int *)(param_1 + 0x5c) == 0) {
    if (-1 < *(int *)(param_1 + 0x60)) {
      pvVar1 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar1,*(undefined4 **)(param_1 + 0x58),*(int *)(param_1 + 0x60) << 2,0x14);
    }
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xc0000000 | 0x80000000;
  }
  if (*(int *)(param_1 + 0x68) == 0) {
    if (-1 < *(int *)(param_1 + 0x6c)) {
      pvVar1 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar1,*(undefined4 **)(param_1 + 100),*(int *)(param_1 + 0x6c) << 2,0x14);
    }
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) & 0xc0000000 | 0x80000000;
  }
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0108e680 @ 0x0108e680 (SporeApp(V2).c:1998483) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_0108e680_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffcc;
  uint uVar1;
  void *this_00;
  uint uVar2;
  int iVar3;
  int *piVar4;
  LPVOID pvVar5;
  uint uVar6;
  int *unaff_ESI;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(void *, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  this_00 = *(void **)((int)this + 8);
  if (this_00 != (void *)0x0) {
    if (*(int *)((int)this_00 + 0x90) + *(int *)((int)this_00 + 0x8c) != 0) {
      local_2c = CONCAT31(GHIDRA_PART(uint3, local_2c, 1),0x11);
      local_24 = param_1;
      local_28 = this;
      FUN_010829d0(this_00,&local_2c);
      return;
    }
    *(int *)((int)this_00 + 0x8c) = *(int *)((int)this_00 + 0x8c) + 1;
    uVar2 = *(uint *)(*(int *)((int)this + 8) + 0x2e8);
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0x80000000;
    piVar4 = TlsGetValue(DAT_016e4174);
    local_10[3] = piVar4[8];
    uVar6 = uVar2 * 8 + 0x10 & 0xfffffff0;
    uVar1 = local_10[3] + uVar6;
    if ((uint)piVar4[0xb] < uVar1) {
      local_10[3] = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), uVar6);
    }
    else {
      piVar4[8] = uVar1;
    }
    local_10[2] = uVar2 | 0x80000000;
    uVar2 = *(uint *)(*(int *)((int)this + 8) + 0x2e8);
    local_20 = 0;
    local_1c = 0;
    local_18 = 0x80000000;
    local_10[0] = local_10[3];
    piVar4 = TlsGetValue(DAT_016e4174);
    local_14 = piVar4[8];
    uVar6 = uVar2 * 8 + 0x10 & 0xfffffff0;
    uVar1 = local_14 + uVar6;
    if ((uint)piVar4[0xb] < uVar1) {
      local_14 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), uVar6);
    }
    else {
      piVar4[8] = uVar1;
    }
    local_30 = (int)this + 0x30;
    local_18 = uVar2 | 0x80000000;
    local_20 = local_14;
    (**(code **)(**(int **)(*(int *)((int)this + 8) + 8) + 0x38))((void *)(*(int *)(*(int *)((int)this + 8) + 8)));
    (**(code **)(**(int **)(*(int *)((int)this + 8) + 100) + 0x1c))
              ((void *)(*(int *)(*(int *)((int)this + 8) + 100)), &local_30,param_1,1,local_10,&local_20);
    if ((local_20 != 0) || (local_30 != 0)) {
      FUN_010cc560((int *)&local_24,(int *)&stack0xffffffcc);
      removePairs(*(void **)(*(int *)((int)this + 8) + 0x68),unaff_ESI,local_30);
      iVar3 = *(int *)(*(int *)((int)this + 8) + 0x7c);
      if (iVar3 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(iVar3 + 8);
      }
      addPairs(*(void **)(*(int *)((int)this + 8) + 0x68),local_24,local_20,piVar4);
      FUN_0108e2c0();
    }
    (**(code **)(**(int **)(*(int *)((int)this + 8) + 8) + 0x3c))((void *)(*(int *)(*(int *)((int)this + 8) + 8)));
    iVar3 = *(int *)((int)this + 8);
    piVar4 = (int *)(iVar3 + 0x8c);
    *piVar4 = *piVar4 + -1;
    if (((*piVar4 == 0) && (*(int *)(iVar3 + 0x88) != 0)) && (*(char *)(iVar3 + 0x94) == '\0')) {
      FUN_01082bf0(iVar3);
    }
    piVar4 = TlsGetValue(DAT_016e4174);
    piVar4[8] = (int)local_28;
    if (local_28 == (void *)piVar4[10]) {
      (**(code **)(*piVar4 + 0x10))((void *)(piVar4), local_28);
    }
    if ((local_2c & 0x80000000) == 0) {
      pvVar5 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar5,unaff_ESI,local_2c << 3,0x14);
    }
    uVar1 = local_18;
    piVar4 = TlsGetValue(DAT_016e4174);
    piVar4[8] = uVar1;
    if (uVar1 == piVar4[10]) {
      (**(code **)(*piVar4 + 0x10))((void *)(piVar4), uVar1);
    }
    if ((local_1c & 0x80000000) == 0) {
      pvVar5 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar5,local_24,local_1c << 3,0x14);
    }
  }
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0108eb30 @ 0x0108eb30 (SporeApp(V2).c:1998595) [frame]
void FUN_0108eb30(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0xd0);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
  
  FUN_010aa080(param_1,param_2,*(undefined4 *)(param_1 + 0x44),8);
  pfVar5 = *(float **)(param_1 + 0x30);
  fVar1 = *(float *)((int)this + 0x10);
  fVar6 = *(float *)((int)this + 0x18);
  fVar2 = *(float *)((int)this + 0x14);
  fVar7 = *(float *)((int)this + 0x24);
  fVar8 = *(float *)((int)this + 0x20);
  fVar9 = *(float *)((int)this + 0x28);
  local_d0 = fVar8 * *pfVar5 + pfVar5[4] * fVar7 + pfVar5[8] * fVar9;
  local_cc = pfVar5[1] * fVar8 + pfVar5[5] * fVar7 + pfVar5[9] * fVar9;
  local_84 = pfVar5[0xf];
  local_c8 = pfVar5[2] * fVar8 + pfVar5[6] * fVar7 + pfVar5[10] * fVar9;
  local_90 = fVar1 * *pfVar5 + pfVar5[4] * fVar2 + pfVar5[8] * fVar6 + pfVar5[0xc];
  local_8c = pfVar5[1] * fVar1 + pfVar5[5] * fVar2 + pfVar5[9] * fVar6 + pfVar5[0xd];
  local_88 = pfVar5[2] * fVar1 + pfVar5[6] * fVar2 + pfVar5[10] * fVar6 + pfVar5[0xe];
  pfVar5 = *(float **)(param_1 + 0x34);
  fVar10 = pfVar5[5];
  fVar11 = pfVar5[9];
  fVar1 = *pfVar5;
  fVar2 = pfVar5[1];
  fVar12 = *(float *)((int)this + 0x38);
  fVar6 = pfVar5[4];
  fVar7 = pfVar5[8];
  fVar13 = pfVar5[2];
  fVar8 = *(float *)((int)this + 0x30);
  fVar9 = *(float *)((int)this + 0x34);
  fVar14 = pfVar5[6];
  fVar15 = pfVar5[10];
  fVar16 = *(float *)((int)this + 0x48);
  fVar3 = *(float *)((int)this + 0x40);
  fVar4 = *(float *)((int)this + 0x44);
  fVar17 = *(float *)((int)this + 0x58);
  fVar18 = *(float *)((int)this + 0x68);
  local_b0 = fVar3 * fVar1 + fVar6 * fVar4 + fVar7 * fVar16;
  local_ac = fVar2 * fVar3 + fVar10 * fVar4 + fVar11 * fVar16;
  local_a8 = fVar13 * fVar3 + fVar14 * fVar4 + fVar15 * fVar16;
  fVar3 = *(float *)((int)this + 0x50);
  fVar4 = *(float *)((int)this + 0x54);
  local_50 = fVar3 * fVar1 + fVar6 * fVar4 + fVar7 * fVar17;
  local_4c = fVar2 * fVar3 + fVar10 * fVar4 + fVar11 * fVar17;
  local_48 = fVar13 * fVar3 + fVar14 * fVar4 + fVar15 * fVar17;
  fVar3 = *(float *)((int)this + 0x60);
  fVar4 = *(float *)((int)this + 100);
  local_40 = fVar3 * fVar1 + fVar6 * fVar4 + fVar7 * fVar18;
  local_3c = fVar2 * fVar3 + fVar10 * fVar4 + fVar11 * fVar18;
  fVar16 = *(float *)((int)this + 0x70);
  fVar17 = *(float *)((int)this + 0x74);
  fVar19 = *(float *)((int)this + 0x78);
  local_38 = fVar13 * fVar3 + fVar14 * fVar4 + fVar15 * fVar18;
  local_b4 = 0.0;
  local_c4 = 0.0;
  local_30 = fVar16 * fVar1 + fVar6 * fVar17 + fVar7 * fVar19;
  local_2c = fVar2 * fVar16 + fVar10 * fVar17 + fVar11 * fVar19;
  local_28 = fVar13 * fVar16 + fVar14 * fVar17 + fVar15 * fVar19;
  local_70 = fVar8 * fVar1 + fVar6 * fVar9 + fVar7 * fVar12 + pfVar5[0xc];
  local_6c = fVar2 * fVar8 + fVar10 * fVar9 + fVar11 * fVar12 + pfVar5[0xd];
  local_68 = fVar13 * fVar8 + fVar14 * fVar9 + fVar15 * fVar12 + pfVar5[0xe];
  local_64 = pfVar5[0xf];
  local_c0 = local_a8 * local_cc - local_ac * local_c8;
  local_bc = local_c8 * local_b0 - local_a8 * local_d0;
  local_b8 = local_ac * local_d0 - local_cc * local_b0;
  local_a4 = 0;
  local_80 = local_d0;
  local_7c = local_cc;
  local_78 = local_c8;
  local_60 = local_b0;
  local_5c = local_ac;
  local_58 = local_a8;
  hk1dAngularBilateralConstraintBuildJacobian(&local_d0,param_1,param_2);
  local_c0 = -local_60;
  local_bc = -local_5c;
  local_d0 = local_80;
  local_b0 = local_50;
  local_b8 = -local_58;
  local_cc = local_7c;
  local_c8 = local_78;
  local_b4 = 0.0;
  local_c4 = 0.0;
  local_ac = local_4c;
  local_a8 = local_48;
  local_a4 = 0;
  hk1dAngularBilateralConstraintBuildJacobian(&local_d0,param_1,param_2);
  local_d0 = local_90;
  local_cc = local_8c;
  local_c8 = local_88;
  local_c4 = local_84;
  fVar1 = local_3c * (local_8c - local_6c) +
          local_38 * (local_88 - local_68) + (local_90 - local_70) * local_40;
  local_c0 = local_40 * fVar1 + local_70;
  local_bc = local_3c * fVar1 + local_6c;
  local_b8 = local_38 * fVar1 + local_68;
  local_b4 = fVar1 * 0.0 + local_64;
  local_b0 = local_30;
  local_ac = local_2c;
  local_a8 = local_28;
  local_a4 = 0;
  hk1dLinearFrictionBuildJacobian(&local_d0,param_1,param_2);
  fVar1 = local_38 * local_b0;
  local_a4 = 0;
  fVar2 = local_ac * local_40;
  fVar6 = local_3c * local_b0;
  local_b0 = local_a8 * local_3c - local_ac * local_38;
  local_ac = fVar1 - local_a8 * local_40;
  local_a8 = fVar2 - fVar6;
  hk1dLinearFrictionBuildJacobian(&local_d0,param_1,param_2);
  local_cc = local_8c;
  local_d0 = local_90;
  local_c0 = local_70;
  local_c8 = local_88;
  local_c4 = local_84;
  local_b4 = local_64;
  local_bc = local_6c;
  local_a0 = *(undefined4 *)((int)this + 0x90);
  local_b8 = local_68;
  local_9c = *(undefined4 *)((int)this + 0x94);
  local_b0 = local_40;
  local_ac = local_3c;
  local_a8 = local_38;
  local_a4 = 0;
  hk1dLinearLimitBuildJacobian(&local_d0,param_1,param_2);
  local_d0 = local_90;
  local_cc = local_8c;
  local_c8 = local_88;
  local_c4 = local_84;
  local_c0 = local_70;
  local_bc = local_6c;
  local_b4 = local_64;
  local_b8 = local_68;
  local_a8 = local_38;
  local_b0 = local_40;
  local_a0 = *(undefined4 *)((int)this + 0x98);
  local_ac = local_3c;
  local_9c = *(undefined4 *)((int)this + 0x9c);
  local_a4 = 0;
  C_0BG_JPHCFLM_hkWheelConstraintData_AA(&local_d0,param_1,param_2);
  return;
}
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
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_28

// FUN_0108f390 @ 0x0108f390 (SporeApp(V2).c:1998795) [global_type_by_use, vcall_this]
void FUN_0108f390(int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x1c,0x29);
  *puVar1 = &PTR_LAB_014a17f8;
  *(undefined2 *)(puVar1 + 1) = 0x1c;
  *(undefined2 *)((int)puVar1 + 6) = 1;
  puVar1[2] = *(undefined4 *)(param_1 + 8);
  puVar1[3] = *(undefined4 *)(param_1 + 0xc);
  *puVar1 = &PTR_LAB_014a180c;
  puVar1[4] = *(undefined4 *)(param_1 + 0x10);
  puVar1[5] = *(undefined4 *)(param_1 + 0x14);
  *(undefined1 *)(puVar1 + 6) = *(undefined1 *)(param_1 + 0x18);
  return;
}

// FUN_0108f3e0 @ 0x0108f3e0 (SporeApp(V2).c:1998815)
undefined4 * FUN_0108f3e0(void *this, undefined4 *param_1, float *param_2)
{
  FUN_01098140(this,param_1,param_2);
  *(undefined ***)this = &PTR_LAB_014a1828;
  return this;
}

// FUN_0108f420 @ 0x0108f420 (SporeApp(V2).c:1998825) [frame]
int FUN_0108f420(void *this, undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x50);
  float *this_00;
  float *this_01;
  float fVar1;
  float fVar2;
  float fVar3;
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FARR(float, [7], 0x20)
  
  *(undefined4 *)((int)this + 0xd0) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)((int)this + 0xd4) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)((int)this + 0xd8) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)((int)this + 0xdc) = *(undefined4 *)(param_2 + 0x4c);
  fVar1 = *(float *)(param_2 + 0x50);
  fVar2 = *(float *)(param_2 + 0x54);
  this_00 = (float *)((int)this + 0x10);
  fVar3 = *(float *)(param_2 + 0x58);
  this_01 = (float *)((int)this + 0xe0);
  *this_01 = fVar1 * *this_00 +
             fVar2 * *(float *)((int)this + 0x20) + fVar3 * *(float *)((int)this + 0x30);
  *(float *)((int)this + 0xe4) =
       fVar1 * *(float *)((int)this + 0x14) +
       fVar2 * *(float *)((int)this + 0x24) + fVar3 * *(float *)((int)this + 0x34);
  *(float *)((int)this + 0xe8) =
       fVar1 * *(float *)((int)this + 0x18) +
       fVar2 * *(float *)((int)this + 0x28) + fVar3 * *(float *)((int)this + 0x38);
  *(undefined4 *)((int)this + 0xec) = 0;
  *(undefined2 *)((int)this + 0xbe) = *(undefined2 *)(param_2 + 4);
  setRotatedInverseDir_ae4810(&local_30,this_00,this_01);
  local_38 = 1.0 / *(float *)((int)this + 0xf8);
  local_30 = local_30 * (1.0 / *(float *)((int)this + 0xf0));
  local_2c = local_2c * (1.0 / *(float *)((int)this + 0xf4));
  local_28 = local_28 * local_38;
  local_24 = local_24 * 0.0;
  FUN_010814a0(local_20,this_00,&local_30);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x60);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 100);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x68);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)this + 0x6c);
  *(undefined4 *)((int)this + 0x5c) = *param_1;
  fVar1 = *(float *)((int)this + 0xd8) * *(float *)((int)this + 0xd8) +
          *(float *)((int)this + 0xd4) * *(float *)((int)this + 0xd4) +
          *(float *)((int)this + 0xd0) * *(float *)((int)this + 0xd0);
  if (*(float *)((int)this + 0xb4) * *(float *)((int)this + 0xb4) < fVar1) {
    fVar1 = *(float *)((int)this + 0xb4) / SQRT(fVar1);
    *(float *)((int)this + 0xd0) = fVar1 * *(float *)((int)this + 0xd0);
    *(float *)((int)this + 0xd4) = fVar1 * *(float *)((int)this + 0xd4);
    *(float *)((int)this + 0xd8) = fVar1 * *(float *)((int)this + 0xd8);
    *(float *)((int)this + 0xdc) = fVar1 * *(float *)((int)this + 0xdc);
  }
  fVar1 = (float)param_1[2];
  *(float *)((int)this + 0x60) = fVar1 * *(float *)((int)this + 0xd0) + *(float *)((int)this + 0x60)
  ;
  *(float *)((int)this + 100) = fVar1 * *(float *)((int)this + 0xd4) + *(float *)((int)this + 100);
  *(float *)((int)this + 0x68) = fVar1 * *(float *)((int)this + 0xd8) + *(float *)((int)this + 0x68)
  ;
  *(float *)((int)this + 0x6c) = fVar1 * *(float *)((int)this + 0xdc) + *(float *)((int)this + 0x6c)
  ;
  *(undefined4 *)((int)this + 0x6c) = param_1[3];
  local_30 = *(float *)((int)this + 0x80);
  local_2c = *(float *)((int)this + 0x84);
  local_28 = *(float *)((int)this + 0x88);
  local_24 = *(float *)((int)this + 0x8c);
  *(float *)((int)this + 0x70) = local_30;
  *(float *)((int)this + 0x74) = local_2c;
  *(float *)((int)this + 0x78) = local_28;
  *(float *)((int)this + 0x7c) = local_24;
  local_38 = (float)param_1[2] * 0.5;
  local_40 = local_38 * *this_01;
  local_3c = local_38 * *(float *)((int)this + 0xe4);
  local_38 = local_38 * *(float *)((int)this + 0xe8);
  local_4c = (local_3c * local_3c + local_38 * local_38 + local_40 * local_40) * 0.4052847;
  fVar1 = *(float *)((int)this + 0xb8) * (float)param_1[2];
  if (0.9 < fVar1) {
    fVar1 = 0.9;
  }
  fVar2 = fVar1 * fVar1;
  if (local_4c < fVar2 == (local_4c == fVar2)) {
    fVar1 = fVar1 / SQRT(local_4c);
    *this_01 = fVar1 * *this_01;
    *(float *)((int)this + 0xe4) = fVar1 * *(float *)((int)this + 0xe4);
    *(float *)((int)this + 0xe8) = fVar1 * *(float *)((int)this + 0xe8);
    *(float *)((int)this + 0xec) = fVar1 * *(float *)((int)this + 0xec);
    local_40 = local_40 * fVar1;
    local_3c = local_3c * fVar1;
    local_38 = local_38 * fVar1;
    local_4c = fVar2;
  }
  local_34 = ((1.0 - local_4c * 0.822948) - local_4c * local_4c * 0.130529) -
             local_4c * local_4c * local_4c * 0.044408;
  hkQuaternion_setMul(&local_30,&local_40,&local_30);
  hkQuaternion_normalize(&local_30);
  *(float *)((int)this + 0xa0) = local_40 + local_40;
  *(float *)((int)this + 0xa4) = local_3c + local_3c;
  *(float *)((int)this + 0xa8) = local_38 + local_38;
  *(float *)((int)this + 0xac) = local_34 + local_34;
  *(float *)((int)this + 0xac) = SQRT(local_4c) * 3.1415927;
  *(float *)((int)this + 0x80) = local_30;
  *(float *)((int)this + 0x84) = local_2c;
  *(float *)((int)this + 0x8c) = local_24;
  *(float *)((int)this + 0x88) = local_28;
  hkRotation_set(this_00,(float *)((int)this + 0x80));
  fVar1 = *(float *)((int)this + 0x90);
  fVar2 = *(float *)((int)this + 0x94);
  fVar3 = *(float *)((int)this + 0x98);
  local_30 = fVar1 * *this_00 +
             fVar2 * *(float *)((int)this + 0x20) + fVar3 * *(float *)((int)this + 0x30);
  local_2c = fVar1 * *(float *)((int)this + 0x14) +
             fVar2 * *(float *)((int)this + 0x24) + fVar3 * *(float *)((int)this + 0x34);
  *(float *)((int)this + 0x40) = *(float *)((int)this + 0x60) - local_30;
  *(float *)((int)this + 0x44) = *(float *)((int)this + 100) - local_2c;
  *(float *)((int)this + 0x48) =
       *(float *)((int)this + 0x68) -
       (fVar1 * *(float *)((int)this + 0x18) +
       fVar2 * *(float *)((int)this + 0x28) + fVar3 * *(float *)((int)this + 0x38));
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x6c);
  *(undefined4 *)((int)this + 0xd0) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((int)this + 0xd4) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)((int)this + 0xd8) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)((int)this + 0xdc) = *(undefined4 *)(param_2 + 0x1c);
  setRotatedInverseDir_ae4810(&local_30,this_00,local_20);
  local_30 = local_30 * *(float *)((int)this + 0xf0);
  local_2c = local_2c * *(float *)((int)this + 0xf4);
  local_28 = local_28 * *(float *)((int)this + 0xf8);
  local_24 = local_24 * *(float *)((int)this + 0xfc);
  FUN_010814a0(this_01,this_00,&local_30);
  return param_2 + 0x80;
}
#undef local_4c
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20

// FUN_0108f950 @ 0x0108f950 (SporeApp(V2).c:1998966) [frame]
#undef DAT_015b9b20
#undef DAT_015b9b24
#undef DAT_015b9b28
#undef DAT_015b9b2c
#define DAT_015b9b20 (*(float *)GIMG(0x15b9b20))
#define DAT_015b9b24 (*(undefined4 *)GIMG(0x15b9b24))
#define DAT_015b9b28 (*(undefined4 *)GIMG(0x15b9b28))
#define DAT_015b9b2c (*(undefined4 *)GIMG(0x15b9b2c))
void FUN_0108f950(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x58);
#define local_58 GHIDRA_FVAR(float, 0x58)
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
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  FUN_010aa080(param_1,param_2,*(undefined4 *)(param_1 + 0x44),8);
  setTransformedPos(&local_40,*(float **)(param_1 + 0x30),(float *)((int)this + 0x10));
  setTransformedPos(&local_30,*(float **)(param_1 + 0x34),(float *)((int)this + 0x20));
  local_40 = local_40 - local_30;
  local_1c = local_3c - local_2c;
  local_38 = local_38 - local_28;
  local_58 = SQRT(local_40 * local_40 + local_1c * local_1c + local_38 * local_38);
  local_14 = 1.0 / local_58;
  local_20 = local_14 * local_40;
  local_1c = local_1c * local_14;
  local_18 = local_38 * local_14;
  local_14 = (local_34 - local_24) * local_14;
  if (local_58 <= 0.0) {
    local_20 = DAT_015b9b20;
    local_1c = DAT_015b9b24;
    local_18 = DAT_015b9b28;
    local_14 = DAT_015b9b2c;
    local_58 = 0.0;
  }
  hk1dLinearFrictionBuildJacobian(&local_40,param_1,param_2);
  FUN_010aa050(*(float *)((int)this + 0xc) - local_58,param_1,param_2,1);
  return;
}
#undef local_58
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
#undef DAT_015b9b20
#undef DAT_015b9b24
#undef DAT_015b9b28
#undef DAT_015b9b2c
#define DAT_015b9b20 (*(undefined4 *)GIMG(0x15b9b20))
#define DAT_015b9b24 (*(float *)GIMG(0x15b9b24))
#define DAT_015b9b28 (*(float *)GIMG(0x15b9b28))
#define DAT_015b9b2c (*(float *)GIMG(0x15b9b2c))

// FUN_0108fb40 @ 0x0108fb40 (SporeApp(V2).c:1999009) [global_type_by_use, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined4 * FUN_0108fb40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  LPVOID this_00;
  
  *(undefined ***)this = &PTR_FUN_014a194c;
  if (-1 < *(int *)((int)this + 0x14)) {
    this_00 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this_00,*(undefined4 **)((int)this + 0xc),
                 (*(uint *)((int)this + 0x14) & 0x3fffffff) * 0x30,0x14);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x29);
  }
  return this;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0108fba0 @ 0x0108fba0 (SporeApp(V2).c:1999029) [frame]
#undef DAT_015b9b20
#undef DAT_015b9b24
#undef DAT_015b9b28
#undef DAT_015b9b2c
#undef DAT_016e4174
#define DAT_015b9b20 (*(float *)GIMG(0x15b9b20))
#define DAT_015b9b24 (*(undefined4 *)GIMG(0x15b9b24))
#define DAT_015b9b28 (*(undefined4 *)GIMG(0x15b9b28))
#define DAT_015b9b2c (*(undefined4 *)GIMG(0x15b9b2c))
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_0108fba0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x158);
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  LPVOID this_00;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(int, 0x154)
#define local_134 GHIDRA_FVAR(int, 0x134)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_e8 GHIDRA_FARR(undefined4, [5], 0xe8)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define local_c0 GHIDRA_FVAR(int, 0xc0)
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define local_b8 GHIDRA_FVAR(float *, 0xb8)
#define local_b4 GHIDRA_FVAR(float *, 0xb4)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(int *, 0xa0)
#define local_9c GHIDRA_FVAR(uint, 0x9c)
#define local_98 GHIDRA_FVAR(uint, 0x98)
#define local_94 GHIDRA_FARR(int, [36], 0x94)
  
  FUN_010aa080((int)param_1,(int *)param_2,param_1[0x11],8);
  uVar1 = param_2[1];
  puVar7 = param_1;
  puVar9 = local_e8;
  for (iVar6 = 0x12; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar9 = puVar9 + 1;
  }
  local_a8 = 0;
  local_a4 = 0;
  uVar2 = *param_2;
  iVar6 = param_1[0x10];
  local_a0 = local_94;
  local_98 = 0x80000020;
  iVar8 = param_1[10] - *(int *)(*(int *)(*(int *)(iVar6 + 0x10) + 0x58) + 8);
  uVar4 = *(int *)(iVar6 + 0x2c) - 1;
  iVar3 = *(int *)(**(int **)(iVar6 + 0x28) + 0x58);
  local_bc = *(int *)(iVar3 + 8) + iVar8;
  local_94[0] = local_bc - iVar8;
  local_b4 = (float *)(iVar3 + 0x10);
  local_d4 = local_e8[1];
  local_9c = 1;
  local_d0 = 0x3f800000;
  local_134 = 0;
  if (0 < (int)uVar4) {
    local_154 = 0;
    do {
      local_b8 = local_b4;
      iVar3 = *(int *)(*(int *)(*(int *)(iVar6 + 0x28) + 4 + local_134 * 4) + 0x58);
      iVar5 = *(int *)(iVar3 + 8) + iVar8;
      local_c0 = local_bc;
      local_bc = iVar5;
      if (local_9c == (local_98 & 0x3fffffff)) {
        reserveMore(&local_a0,4);
      }
      local_a0[local_9c] = iVar5 - iVar8;
      local_9c = local_9c + 1;
      local_b4 = (float *)(iVar3 + 0x10);
      setTransformedPos(&local_120,local_b8,(float *)(*(int *)((int)this + 0xc) + local_154));
      setTransformedPos(&local_110,local_b4,(float *)(*(int *)((int)this + 0xc) + 0x10 + local_154));
      local_100 = local_120 - local_110;
      local_fc = local_11c - local_10c;
      local_f8 = local_118 - local_108;
      local_158 = SQRT(local_100 * local_100 + local_fc * local_fc + local_f8 * local_f8);
      local_f4 = 1.0 / local_158;
      local_100 = local_100 * local_f4;
      local_fc = local_fc * local_f4;
      local_f8 = local_f8 * local_f4;
      local_f4 = (local_114 - local_104) * local_f4;
      if (local_158 <= 0.0) {
        local_100 = DAT_015b9b20;
        local_fc = DAT_015b9b24;
        local_f8 = DAT_015b9b28;
        local_f4 = DAT_015b9b2c;
        local_158 = 0.0;
      }
      sys_gui();
      hk1dLinearFrictionBuildJacobian(&local_120,(int)local_e8,param_2);
      param_2[1] = uVar1;
      FUN_010aa050(*(float *)(*(int *)((int)this + 0xc) + 0x20 + local_154) - local_158,
                   (int)local_e8,(int *)param_2,1);
      local_134 = local_134 + 1;
      local_154 = local_154 + 0x30;
    } while (local_134 < (int)uVar4);
  }
  FUN_010ad0b0(uVar4,*(uint *)((int)this + 0x18),*(uint *)((int)this + 0x1c),
               *(float *)((int)this + 0x20),local_a0,iVar8,uVar2,param_1,param_2);
  if (-1 < (int)local_98) {
    this_00 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this_00,local_a0,local_98 << 2,0x14);
  }
  return;
}
#undef local_158
#undef local_154
#undef local_134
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
#undef local_e8
#undef local_d4
#undef local_d0
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef DAT_015b9b20
#undef DAT_015b9b24
#undef DAT_015b9b28
#undef DAT_015b9b2c
#undef DAT_016e4174
#define DAT_015b9b20 (*(undefined4 *)GIMG(0x15b9b20))
#define DAT_015b9b24 (*(float *)GIMG(0x15b9b24))
#define DAT_015b9b28 (*(float *)GIMG(0x15b9b28))
#define DAT_015b9b2c (*(float *)GIMG(0x15b9b2c))
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0108ff50 @ 0x0108ff50 (SporeApp(V2).c:1999148) [global_type_by_use, vcall_this]
#undef DAT_016e42d0
#define DAT_016e42d0 (*(float *)GIMG(0x16e42d0))
undefined4 * FUN_0108ff50(int param_1)
{
  undefined4 *this;
  
  this = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0xf0,0x2b);
  *(undefined2 *)(this + 1) = 0xf0;
  FUN_01088500(this,&DAT_016e42d0,(float *)&DAT_015b9b50);
  *this = &PTR_LAB_0149df80;
  memCpy(this + 2,(undefined4 *)(param_1 + 8),0xe8);
  return this;
}
#undef DAT_016e42d0
#define DAT_016e42d0 (*(undefined4 *)GIMG(0x16e42d0))

// FUN_0108ffc0 @ 0x0108ffc0 (SporeApp(V2).c:1999163) [frame]
int FUN_0108ffc0(void *this, undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  float fVar3;
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  *(undefined4 *)((int)this + 0xd0) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)((int)this + 0xd4) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)((int)this + 0xd8) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)((int)this + 0xdc) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)((int)this + 0xe0) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)((int)this + 0xe4) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)((int)this + 0xe8) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)((int)this + 0xec) = *(undefined4 *)(param_2 + 0x5c);
  *(undefined2 *)((int)this + 0xbe) = *(undefined2 *)(param_2 + 4);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x60);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 100);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x68);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)this + 0x6c);
  *(undefined4 *)((int)this + 0x5c) = *param_1;
  fVar1 = *(float *)((int)this + 0xd8) * *(float *)((int)this + 0xd8) +
          *(float *)((int)this + 0xd4) * *(float *)((int)this + 0xd4) +
          *(float *)((int)this + 0xd0) * *(float *)((int)this + 0xd0);
  if (*(float *)((int)this + 0xb4) * *(float *)((int)this + 0xb4) < fVar1) {
    fVar1 = *(float *)((int)this + 0xb4) / SQRT(fVar1);
    *(float *)((int)this + 0xd0) = fVar1 * *(float *)((int)this + 0xd0);
    *(float *)((int)this + 0xd4) = fVar1 * *(float *)((int)this + 0xd4);
    *(float *)((int)this + 0xd8) = fVar1 * *(float *)((int)this + 0xd8);
    *(float *)((int)this + 0xdc) = fVar1 * *(float *)((int)this + 0xdc);
  }
  fVar1 = (float)param_1[2];
  *(float *)((int)this + 0x60) = fVar1 * *(float *)((int)this + 0xd0) + *(float *)((int)this + 0x60)
  ;
  *(float *)((int)this + 100) = fVar1 * *(float *)((int)this + 0xd4) + *(float *)((int)this + 100);
  *(float *)((int)this + 0x68) = fVar1 * *(float *)((int)this + 0xd8) + *(float *)((int)this + 0x68)
  ;
  *(float *)((int)this + 0x6c) = fVar1 * *(float *)((int)this + 0xdc) + *(float *)((int)this + 0x6c)
  ;
  *(undefined4 *)((int)this + 0x6c) = param_1[3];
  local_20 = *(float *)((int)this + 0x80);
  local_1c = *(undefined4 *)((int)this + 0x84);
  local_18 = *(undefined4 *)((int)this + 0x88);
  local_14 = *(undefined4 *)((int)this + 0x8c);
  *(undefined4 *)((int)this + 0x74) = local_1c;
  *(undefined4 *)((int)this + 0x7c) = local_14;
  *(float *)((int)this + 0x70) = local_20;
  *(undefined4 *)((int)this + 0x78) = local_18;
  local_28 = (float)param_1[2] * 0.5;
  local_30 = local_28 * *(float *)((int)this + 0xe0);
  local_2c = local_28 * *(float *)((int)this + 0xe4);
  local_28 = local_28 * *(float *)((int)this + 0xe8);
  local_38 = (local_30 * local_30 + local_2c * local_2c + local_28 * local_28) * 0.4052847;
  fVar1 = *(float *)((int)this + 0xb8) * (float)param_1[2];
  if (0.9 < fVar1) {
    fVar1 = 0.9;
  }
  fVar2 = fVar1 * fVar1;
  if (local_38 < fVar2 == (local_38 == fVar2)) {
    fVar1 = fVar1 / SQRT(local_38);
    *(float *)((int)this + 0xe0) = fVar1 * *(float *)((int)this + 0xe0);
    *(float *)((int)this + 0xe4) = fVar1 * *(float *)((int)this + 0xe4);
    *(float *)((int)this + 0xe8) = fVar1 * *(float *)((int)this + 0xe8);
    *(float *)((int)this + 0xec) = fVar1 * *(float *)((int)this + 0xec);
    local_30 = local_30 * fVar1;
    local_2c = local_2c * fVar1;
    local_28 = local_28 * fVar1;
    local_38 = fVar2;
  }
  local_24 = ((1.0 - local_38 * 0.822948) - local_38 * local_38 * 0.130529) -
             local_38 * local_38 * local_38 * 0.044408;
  hkQuaternion_setMul(&local_20,&local_30,&local_20);
  hkQuaternion_normalize(&local_20);
  *(float *)((int)this + 0xa0) = local_30 + local_30;
  *(float *)((int)this + 0xa4) = local_2c + local_2c;
  *(float *)((int)this + 0xa8) = local_28 + local_28;
  *(float *)((int)this + 0xac) = local_24 + local_24;
  *(float *)((int)this + 0xac) = SQRT(local_38) * 3.1415927;
  *(float *)((int)this + 0x80) = local_20;
  *(undefined4 *)((int)this + 0x84) = local_1c;
  *(undefined4 *)((int)this + 0x8c) = local_14;
  *(undefined4 *)((int)this + 0x88) = local_18;
  hkRotation_set((float *)((int)this + 0x10),(float *)((int)this + 0x80));
  fVar1 = *(float *)((int)this + 0x90);
  fVar2 = *(float *)((int)this + 0x94);
  fVar3 = *(float *)((int)this + 0x98);
  *(float *)((int)this + 0x40) =
       *(float *)((int)this + 0x60) -
       (fVar1 * *(float *)((int)this + 0x10) +
       fVar2 * *(float *)((int)this + 0x20) + fVar3 * *(float *)((int)this + 0x30));
  *(float *)((int)this + 0x44) =
       *(float *)((int)this + 100) -
       (fVar1 * *(float *)((int)this + 0x14) +
       fVar2 * *(float *)((int)this + 0x24) + fVar3 * *(float *)((int)this + 0x34));
  *(float *)((int)this + 0x48) =
       *(float *)((int)this + 0x68) -
       (fVar1 * *(float *)((int)this + 0x18) +
       fVar2 * *(float *)((int)this + 0x28) + fVar3 * *(float *)((int)this + 0x38));
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x6c);
  return param_2 + 0x80;
}
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_01090370 @ 0x01090370 (SporeApp(V2).c:1999276)
undefined4 * FUN_01090370(void *this, undefined4 *param_1, float *param_2)
{
  FUN_01098140(this,param_1,param_2);
  *(undefined ***)this = &PTR_LAB_014a1980;
  return this;
}

// FUN_01090390 @ 0x01090390 (SporeApp(V2).c:1999286) [global_type_by_use, vcall_this]
#undef DAT_016e42d0
#define DAT_016e42d0 (*(float *)GIMG(0x16e42d0))
undefined4 * FUN_01090390(int param_1)
{
  undefined4 *this;
  
  this = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x100,0x2b);
  *(undefined2 *)(this + 1) = 0x100;
  FUN_01098140(this,&DAT_016e42d0,(float *)&DAT_015b9b50);
  *this = &PTR_LAB_014a1980;
  memCpy(this + 2,(undefined4 *)(param_1 + 8),0xf8);
  return this;
}
#undef DAT_016e42d0
#define DAT_016e42d0 (*(undefined4 *)GIMG(0x16e42d0))

// FUN_01090400 @ 0x01090400 (SporeApp(V2).c:1999301) [frame]
int FUN_01090400(void *this, undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  float *this_00;
  float fVar1;
  float fVar2;
  float fVar3;
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  *(undefined4 *)((int)this + 0xd0) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)((int)this + 0xd4) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)((int)this + 0xd8) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)((int)this + 0xdc) = *(undefined4 *)(param_2 + 0x4c);
  fVar1 = *(float *)(param_2 + 0x50);
  fVar2 = *(float *)(param_2 + 0x54);
  this_00 = (float *)((int)this + 0x10);
  fVar3 = *(float *)(param_2 + 0x58);
  *(float *)((int)this + 0xe0) =
       fVar1 * *this_00 +
       fVar2 * *(float *)((int)this + 0x20) + fVar3 * *(float *)((int)this + 0x30);
  *(float *)((int)this + 0xe4) =
       fVar1 * *(float *)((int)this + 0x14) +
       fVar2 * *(float *)((int)this + 0x24) + fVar3 * *(float *)((int)this + 0x34);
  *(float *)((int)this + 0xe8) =
       fVar1 * *(float *)((int)this + 0x18) +
       fVar2 * *(float *)((int)this + 0x28) + fVar3 * *(float *)((int)this + 0x38);
  *(undefined4 *)((int)this + 0xec) = 0;
  *(undefined2 *)((int)this + 0xbe) = *(undefined2 *)(param_2 + 4);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x60);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 100);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x68);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)this + 0x6c);
  *(undefined4 *)((int)this + 0x5c) = *param_1;
  fVar1 = *(float *)((int)this + 0xd8) * *(float *)((int)this + 0xd8) +
          *(float *)((int)this + 0xd4) * *(float *)((int)this + 0xd4) +
          *(float *)((int)this + 0xd0) * *(float *)((int)this + 0xd0);
  if (*(float *)((int)this + 0xb4) * *(float *)((int)this + 0xb4) < fVar1) {
    fVar1 = *(float *)((int)this + 0xb4) / SQRT(fVar1);
    *(float *)((int)this + 0xd0) = fVar1 * *(float *)((int)this + 0xd0);
    *(float *)((int)this + 0xd4) = fVar1 * *(float *)((int)this + 0xd4);
    *(float *)((int)this + 0xd8) = fVar1 * *(float *)((int)this + 0xd8);
    *(float *)((int)this + 0xdc) = fVar1 * *(float *)((int)this + 0xdc);
  }
  fVar1 = (float)param_1[2];
  *(float *)((int)this + 0x60) = fVar1 * *(float *)((int)this + 0xd0) + *(float *)((int)this + 0x60)
  ;
  *(float *)((int)this + 100) = fVar1 * *(float *)((int)this + 0xd4) + *(float *)((int)this + 100);
  *(float *)((int)this + 0x68) = fVar1 * *(float *)((int)this + 0xd8) + *(float *)((int)this + 0x68)
  ;
  *(float *)((int)this + 0x6c) = fVar1 * *(float *)((int)this + 0xdc) + *(float *)((int)this + 0x6c)
  ;
  *(undefined4 *)((int)this + 0x6c) = param_1[3];
  local_20 = *(float *)((int)this + 0x80);
  local_1c = *(undefined4 *)((int)this + 0x84);
  local_18 = *(undefined4 *)((int)this + 0x88);
  local_14 = *(undefined4 *)((int)this + 0x8c);
  *(undefined4 *)((int)this + 0x74) = local_1c;
  *(undefined4 *)((int)this + 0x7c) = local_14;
  *(float *)((int)this + 0x70) = local_20;
  *(undefined4 *)((int)this + 0x78) = local_18;
  local_28 = (float)param_1[2] * 0.5;
  local_30 = local_28 * *(float *)((int)this + 0xe0);
  local_2c = local_28 * *(float *)((int)this + 0xe4);
  local_28 = local_28 * *(float *)((int)this + 0xe8);
  local_38 = (local_30 * local_30 + local_2c * local_2c + local_28 * local_28) * 0.4052847;
  fVar1 = *(float *)((int)this + 0xb8) * (float)param_1[2];
  if (0.9 < fVar1) {
    fVar1 = 0.9;
  }
  fVar2 = fVar1 * fVar1;
  if (local_38 < fVar2 == (local_38 == fVar2)) {
    fVar1 = fVar1 / SQRT(local_38);
    *(float *)((int)this + 0xe0) = fVar1 * *(float *)((int)this + 0xe0);
    *(float *)((int)this + 0xe4) = fVar1 * *(float *)((int)this + 0xe4);
    *(float *)((int)this + 0xe8) = fVar1 * *(float *)((int)this + 0xe8);
    *(float *)((int)this + 0xec) = fVar1 * *(float *)((int)this + 0xec);
    local_30 = local_30 * fVar1;
    local_2c = local_2c * fVar1;
    local_28 = local_28 * fVar1;
    local_38 = fVar2;
  }
  local_24 = ((1.0 - local_38 * 0.822948) - local_38 * local_38 * 0.130529) -
             local_38 * local_38 * local_38 * 0.044408;
  hkQuaternion_setMul(&local_20,&local_30,&local_20);
  hkQuaternion_normalize(&local_20);
  *(float *)((int)this + 0xa0) = local_30 + local_30;
  *(float *)((int)this + 0xa4) = local_2c + local_2c;
  *(float *)((int)this + 0xa8) = local_28 + local_28;
  *(float *)((int)this + 0xac) = local_24 + local_24;
  *(float *)((int)this + 0xac) = SQRT(local_38) * 3.1415927;
  *(float *)((int)this + 0x80) = local_20;
  *(undefined4 *)((int)this + 0x84) = local_1c;
  *(undefined4 *)((int)this + 0x8c) = local_14;
  *(undefined4 *)((int)this + 0x88) = local_18;
  hkRotation_set(this_00,(float *)((int)this + 0x80));
  fVar1 = *(float *)((int)this + 0x90);
  fVar2 = *(float *)((int)this + 0x94);
  fVar3 = *(float *)((int)this + 0x98);
  *(float *)((int)this + 0x40) =
       *(float *)((int)this + 0x60) -
       (fVar1 * *this_00 +
       fVar2 * *(float *)((int)this + 0x20) + fVar3 * *(float *)((int)this + 0x30));
  *(float *)((int)this + 0x44) =
       *(float *)((int)this + 100) -
       (fVar1 * *(float *)((int)this + 0x14) +
       fVar2 * *(float *)((int)this + 0x24) + fVar3 * *(float *)((int)this + 0x34));
  *(float *)((int)this + 0x48) =
       *(float *)((int)this + 0x68) -
       (fVar1 * *(float *)((int)this + 0x18) +
       fVar2 * *(float *)((int)this + 0x28) + fVar3 * *(float *)((int)this + 0x38));
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x6c);
  return param_2 + 0x80;
}
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_010908c0 @ 0x010908c0 (SporeApp(V2).c:1999425) [global_type_by_use, vcall_this]
void FUN_010908c0(int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x18,0x29);
  *puVar1 = &PTR_LAB_014a17f8;
  *(undefined2 *)(puVar1 + 1) = 0x18;
  *(undefined2 *)((int)puVar1 + 6) = 1;
  puVar1[2] = *(undefined4 *)(param_1 + 8);
  puVar1[3] = *(undefined4 *)(param_1 + 0xc);
  *puVar1 = &PTR_LAB_014a19fc;
  puVar1[4] = *(undefined4 *)(param_1 + 0x10);
  puVar1[5] = *(undefined4 *)(param_1 + 0x14);
  return;
}

// FUN_01090910 @ 0x01090910 (SporeApp(V2).c:1999444) [ci_lift, unknown_ret]
undefined4 FUN_01090910_ghidra(void *this, float *param_1)
{
  float fVar1;
  
  fVar1 = 1.0 / *(float *)((int)this + 0xc4);
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  param_1[10] = 0.0;
  param_1[0xb] = 0.0;
  *param_1 = fVar1;
  param_1[5] = fVar1;
  param_1[10] = fVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_01090a20 @ 0x01090a20 (SporeApp(V2).c:1999470) [ci_lift, unknown_ret]
undefined4 FUN_01090a20_ghidra(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)((int)this + 0xc4);
  uVar2 = *(undefined4 *)((int)this + 0xc4);
  uVar3 = *(undefined4 *)((int)this + 0xc4);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = uVar3;
  param_1[5] = uVar2;
  param_1[10] = uVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// applyPointImpulse @ 0x01090a70 (SporeApp(V2).c:1999500) [ci_lift, unknown_ret]
undefined4 applyPointImpulse_ghidra(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *(float *)((int)this + 0xc0);
  *(float *)((int)this + 0xd0) = fVar1 * *param_1 + *(float *)((int)this + 0xd0);
  *(float *)((int)this + 0xd4) = fVar1 * param_1[1] + *(float *)((int)this + 0xd4);
  *(float *)((int)this + 0xd8) = fVar1 * param_1[2] + *(float *)((int)this + 0xd8);
  *(float *)((int)this + 0xdc) = fVar1 * param_1[3] + *(float *)((int)this + 0xdc);
  fVar6 = *param_2 - *(float *)((int)this + 0x60);
  fVar8 = param_2[1] - *(float *)((int)this + 100);
  fVar7 = param_2[2] - *(float *)((int)this + 0x68);
  fVar1 = *param_1;
  fVar2 = param_1[2];
  fVar3 = param_1[1];
  fVar4 = *param_1;
  fVar5 = *(float *)((int)this + 0xc4);
  *(float *)((int)this + 0xe0) =
       (fVar8 * param_1[2] - fVar7 * param_1[1]) * fVar5 + *(float *)((int)this + 0xe0);
  *(float *)((int)this + 0xe4) =
       (fVar7 * fVar1 - fVar6 * fVar2) * fVar5 + *(float *)((int)this + 0xe4);
  *(float *)((int)this + 0xe8) =
       (fVar6 * fVar3 - fVar8 * fVar4) * fVar5 + *(float *)((int)this + 0xe8);
  *(float *)((int)this + 0xec) = fVar5 * 0.0 + *(float *)((int)this + 0xec);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// hkSphereMotionEx_applyAngularImpulseScaled @ 0x01090ba0 (SporeApp(V2).c:1999537) [frame, vcall_this]
void hkSphereMotionEx_applyAngularImpulseScaled(void *this, double param_1_, float *param_2)
{
  GHIDRA_FRAME(0x20);
  float param_1 = (float)param_1_;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  local_20 = param_1 * *param_2;
  local_1c = param_1 * param_2[1];
  local_18 = param_1 * param_2[2];
  local_14 = param_1 * param_2[3];
  (**(code **)(*(int *)this + 0x68))((void *)(this), &local_20);
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// applyForcesAndBuildAccumulator_afa010 @ 0x01090bf0 (SporeApp(V2).c:1999555)
undefined1 * applyForcesAndBuildAccumulator_afa010(void *this, float *param_1, undefined1 *param_2)
{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  
  fVar1 = param_1[2];
  fVar3 = 1.0 - fVar1 * *(float *)((int)this + 200);
  if (fVar3 < 0.0) {
    fVar3 = 0.0;
  }
  *(float *)((int)this + 0xd0) = fVar3 * *(float *)((int)this + 0xd0);
  *(float *)((int)this + 0xd4) = fVar3 * *(float *)((int)this + 0xd4);
  *(float *)((int)this + 0xd8) = fVar3 * *(float *)((int)this + 0xd8);
  *(float *)((int)this + 0xdc) = fVar3 * *(float *)((int)this + 0xdc);
  fVar1 = 1.0 - fVar1 * *(float *)((int)this + 0xcc);
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  *(float *)((int)this + 0xe0) = fVar1 * *(float *)((int)this + 0xe0);
  *(float *)((int)this + 0xe4) = fVar1 * *(float *)((int)this + 0xe4);
  *(float *)((int)this + 0xe8) = fVar1 * *(float *)((int)this + 0xe8);
  *(float *)((int)this + 0xec) = fVar1 * *(float *)((int)this + 0xec);
  *param_2 = 0;
  uVar2 = *(undefined4 *)((int)this + 0xc4);
  *(undefined4 *)(param_2 + 0x30) = uVar2;
  *(undefined4 *)(param_2 + 0x34) = uVar2;
  *(undefined4 *)(param_2 + 0x38) = uVar2;
  *(undefined4 *)(param_2 + 0x3c) = uVar2;
  *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)((int)this + 0xc0);
  fVar1 = (*param_1 - *(float *)((int)this + 0x5c)) * *(float *)((int)this + 0x6c);
  fVar3 = 1.0 - fVar1;
  *(float *)(param_2 + 0x40) =
       fVar1 * *(float *)((int)this + 0x60) + fVar3 * *(float *)((int)this + 0x50);
  *(float *)(param_2 + 0x44) =
       fVar1 * *(float *)((int)this + 100) + fVar3 * *(float *)((int)this + 0x54);
  *(float *)(param_2 + 0x48) =
       fVar1 * *(float *)((int)this + 0x68) + fVar3 * *(float *)((int)this + 0x58);
  *(float *)(param_2 + 0x4c) =
       fVar1 * *(float *)((int)this + 0x6c) + fVar3 * *(float *)((int)this + 0x5c);
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)((int)this + 0xe0);
  *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)((int)this + 0xe4);
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)((int)this + 0xe8);
  *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)((int)this + 0xec);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)((int)this + 0xd0);
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)((int)this + 0xd4);
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)((int)this + 0xd8);
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)((int)this + 0xdc);
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(undefined4 *)(param_2 + 0x54) = 0;
  *(undefined4 *)(param_2 + 0x58) = 0;
  *(undefined4 *)(param_2 + 0x5c) = 0;
  *(undefined4 *)(param_2 + 0x60) = 0;
  *(undefined4 *)(param_2 + 100) = 0;
  *(undefined4 *)(param_2 + 0x68) = 0;
  *(undefined4 *)(param_2 + 0x6c) = 0;
  *(undefined4 *)(param_2 + 0x70) = 0;
  *(undefined4 *)(param_2 + 0x74) = 0;
  *(undefined4 *)(param_2 + 0x78) = 0;
  *(undefined4 *)(param_2 + 0x7c) = 0;
  *(undefined4 *)(param_2 + 0x50) = 0x3f800000;
  *(undefined4 *)(param_2 + 100) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x78) = 0x3f800000;
  param_2[0xc] = 1;
  *(uint *)(param_2 + 8) = (uint)*(ushort *)((int)this + 0xbc);
  *(uint *)(param_2 + 4) = (uint)*(ushort *)((int)this + 0xbe);
  return param_2 + 0x80;
}

// hkSphereMotionEx_clone @ 0x01090dc0 (SporeApp(V2).c:1999627) [global_type_by_use, vcall_this]
#undef DAT_016e42d0
#define DAT_016e42d0 (*(float *)GIMG(0x16e42d0))
undefined4 * hkSphereMotionEx_clone(int param_1)
{
  undefined4 *this;
  
  this = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0xf0,0x2b);
  *(undefined2 *)(this + 1) = 0xf0;
  FUN_01088500(this,&DAT_016e42d0,(float *)&DAT_015b9b50);
  *this = &PTR_LAB_0149df00;
  memCpy(this + 2,(undefined4 *)(param_1 + 8),0xe8);
  return this;
}
#undef DAT_016e42d0
#define DAT_016e42d0 (*(undefined4 *)GIMG(0x16e42d0))

// FUN_01090e30 @ 0x01090e30 (SporeApp(V2).c:1999642) [frame]
void FUN_01090e30(void *this, undefined4 *param_1, float *param_2)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  float fVar3;
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  *(float *)((int)this + 0xd0) = *(float *)((int)this + 0xd0) + *param_2;
  *(float *)((int)this + 0xd4) = param_2[1] + *(float *)((int)this + 0xd4);
  *(float *)((int)this + 0xd8) = param_2[2] + *(float *)((int)this + 0xd8);
  *(float *)((int)this + 0xdc) = param_2[3] + *(float *)((int)this + 0xdc);
  fVar1 = (float)param_1[2];
  fVar2 = 1.0 - fVar1 * *(float *)((int)this + 200);
  if (fVar2 < 0.0) {
    fVar2 = 0.0;
  }
  *(float *)((int)this + 0xd0) = fVar2 * *(float *)((int)this + 0xd0);
  *(float *)((int)this + 0xd4) = fVar2 * *(float *)((int)this + 0xd4);
  *(float *)((int)this + 0xd8) = fVar2 * *(float *)((int)this + 0xd8);
  *(float *)((int)this + 0xdc) = fVar2 * *(float *)((int)this + 0xdc);
  fVar1 = 1.0 - fVar1 * *(float *)((int)this + 0xcc);
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  *(float *)((int)this + 0xe0) = fVar1 * *(float *)((int)this + 0xe0);
  *(float *)((int)this + 0xe4) = fVar1 * *(float *)((int)this + 0xe4);
  *(float *)((int)this + 0xe8) = fVar1 * *(float *)((int)this + 0xe8);
  *(float *)((int)this + 0xec) = fVar1 * *(float *)((int)this + 0xec);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x60);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 100);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x68);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)this + 0x6c);
  *(undefined4 *)((int)this + 0x5c) = *param_1;
  fVar1 = *(float *)((int)this + 0xd0) * *(float *)((int)this + 0xd0) +
          *(float *)((int)this + 0xd8) * *(float *)((int)this + 0xd8) +
          *(float *)((int)this + 0xd4) * *(float *)((int)this + 0xd4);
  if (*(float *)((int)this + 0xb4) * *(float *)((int)this + 0xb4) < fVar1) {
    fVar1 = *(float *)((int)this + 0xb4) / SQRT(fVar1);
    *(float *)((int)this + 0xd0) = fVar1 * *(float *)((int)this + 0xd0);
    *(float *)((int)this + 0xd4) = fVar1 * *(float *)((int)this + 0xd4);
    *(float *)((int)this + 0xd8) = fVar1 * *(float *)((int)this + 0xd8);
    *(float *)((int)this + 0xdc) = fVar1 * *(float *)((int)this + 0xdc);
  }
  fVar1 = (float)param_1[2];
  *(float *)((int)this + 0x60) = fVar1 * *(float *)((int)this + 0xd0) + *(float *)((int)this + 0x60)
  ;
  *(float *)((int)this + 100) = fVar1 * *(float *)((int)this + 0xd4) + *(float *)((int)this + 100);
  *(float *)((int)this + 0x68) = fVar1 * *(float *)((int)this + 0xd8) + *(float *)((int)this + 0x68)
  ;
  *(float *)((int)this + 0x6c) = fVar1 * *(float *)((int)this + 0xdc) + *(float *)((int)this + 0x6c)
  ;
  *(undefined4 *)((int)this + 0x6c) = param_1[3];
  local_20 = *(float *)((int)this + 0x80);
  local_1c = *(undefined4 *)((int)this + 0x84);
  local_18 = *(undefined4 *)((int)this + 0x88);
  local_14 = *(undefined4 *)((int)this + 0x8c);
  *(float *)((int)this + 0x70) = local_20;
  *(undefined4 *)((int)this + 0x74) = local_1c;
  *(undefined4 *)((int)this + 0x78) = local_18;
  *(undefined4 *)((int)this + 0x7c) = local_14;
  local_28 = (float)param_1[2] * 0.5;
  local_30 = local_28 * *(float *)((int)this + 0xe0);
  local_2c = local_28 * *(float *)((int)this + 0xe4);
  local_28 = local_28 * *(float *)((int)this + 0xe8);
  local_38 = (local_30 * local_30 + local_2c * local_2c + local_28 * local_28) * 0.4052847;
  fVar1 = *(float *)((int)this + 0xb8) * (float)param_1[2];
  if (0.9 < fVar1) {
    fVar1 = 0.9;
  }
  fVar2 = fVar1 * fVar1;
  if (local_38 < fVar2 == (local_38 == fVar2)) {
    fVar1 = fVar1 / SQRT(local_38);
    *(float *)((int)this + 0xe0) = fVar1 * *(float *)((int)this + 0xe0);
    *(float *)((int)this + 0xe4) = fVar1 * *(float *)((int)this + 0xe4);
    *(float *)((int)this + 0xe8) = fVar1 * *(float *)((int)this + 0xe8);
    *(float *)((int)this + 0xec) = fVar1 * *(float *)((int)this + 0xec);
    local_30 = local_30 * fVar1;
    local_2c = local_2c * fVar1;
    local_28 = local_28 * fVar1;
    local_38 = fVar2;
  }
  local_24 = ((1.0 - local_38 * 0.822948) - local_38 * local_38 * 0.130529) -
             local_38 * local_38 * local_38 * 0.044408;
  hkQuaternion_setMul(&local_20,&local_30,&local_20);
  hkQuaternion_normalize(&local_20);
  *(float *)((int)this + 0xa0) = local_30 + local_30;
  *(float *)((int)this + 0xa4) = local_2c + local_2c;
  *(float *)((int)this + 0xa8) = local_28 + local_28;
  *(float *)((int)this + 0xac) = local_24 + local_24;
  *(float *)((int)this + 0xac) = SQRT(local_38) * 3.1415927;
  *(float *)((int)this + 0x80) = local_20;
  *(undefined4 *)((int)this + 0x84) = local_1c;
  *(undefined4 *)((int)this + 0x8c) = local_14;
  *(undefined4 *)((int)this + 0x88) = local_18;
  hkRotation_set((float *)((int)this + 0x10),(float *)((int)this + 0x80));
  fVar1 = *(float *)((int)this + 0x90);
  fVar2 = *(float *)((int)this + 0x94);
  fVar3 = *(float *)((int)this + 0x98);
  *(float *)((int)this + 0x40) =
       *(float *)((int)this + 0x60) -
       (fVar1 * *(float *)((int)this + 0x10) +
       fVar2 * *(float *)((int)this + 0x20) + fVar3 * *(float *)((int)this + 0x30));
  *(float *)((int)this + 0x44) =
       *(float *)((int)this + 100) -
       (fVar1 * *(float *)((int)this + 0x14) +
       fVar2 * *(float *)((int)this + 0x24) + fVar3 * *(float *)((int)this + 0x34));
  *(float *)((int)this + 0x48) =
       *(float *)((int)this + 0x68) -
       (fVar1 * *(float *)((int)this + 0x18) +
       fVar2 * *(float *)((int)this + 0x28) + fVar3 * *(float *)((int)this + 0x38));
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x6c);
  return;
}
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_01091270 @ 0x01091270 (SporeApp(V2).c:1999767) [frame]
int FUN_01091270(void *this, undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  float fVar3;
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  *(undefined4 *)((int)this + 0xd0) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)((int)this + 0xd4) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)((int)this + 0xd8) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)((int)this + 0xdc) = *(undefined4 *)(param_2 + 0x4c);
  *(undefined4 *)((int)this + 0xe0) = *(undefined4 *)(param_2 + 0x50);
  *(undefined4 *)((int)this + 0xe4) = *(undefined4 *)(param_2 + 0x54);
  *(undefined4 *)((int)this + 0xe8) = *(undefined4 *)(param_2 + 0x58);
  *(undefined4 *)((int)this + 0xec) = *(undefined4 *)(param_2 + 0x5c);
  *(undefined2 *)((int)this + 0xbe) = *(undefined2 *)(param_2 + 4);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x60);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 100);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x68);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)this + 0x6c);
  *(undefined4 *)((int)this + 0x5c) = *param_1;
  fVar1 = *(float *)((int)this + 0xd8) * *(float *)((int)this + 0xd8) +
          *(float *)((int)this + 0xd4) * *(float *)((int)this + 0xd4) +
          *(float *)((int)this + 0xd0) * *(float *)((int)this + 0xd0);
  if (*(float *)((int)this + 0xb4) * *(float *)((int)this + 0xb4) < fVar1) {
    fVar1 = *(float *)((int)this + 0xb4) / SQRT(fVar1);
    *(float *)((int)this + 0xd0) = fVar1 * *(float *)((int)this + 0xd0);
    *(float *)((int)this + 0xd4) = fVar1 * *(float *)((int)this + 0xd4);
    *(float *)((int)this + 0xd8) = fVar1 * *(float *)((int)this + 0xd8);
    *(float *)((int)this + 0xdc) = fVar1 * *(float *)((int)this + 0xdc);
  }
  fVar1 = (float)param_1[2];
  *(float *)((int)this + 0x60) = fVar1 * *(float *)((int)this + 0xd0) + *(float *)((int)this + 0x60)
  ;
  *(float *)((int)this + 100) = fVar1 * *(float *)((int)this + 0xd4) + *(float *)((int)this + 100);
  *(float *)((int)this + 0x68) = fVar1 * *(float *)((int)this + 0xd8) + *(float *)((int)this + 0x68)
  ;
  *(float *)((int)this + 0x6c) = fVar1 * *(float *)((int)this + 0xdc) + *(float *)((int)this + 0x6c)
  ;
  *(undefined4 *)((int)this + 0x6c) = param_1[3];
  local_20 = *(float *)((int)this + 0x80);
  local_1c = *(undefined4 *)((int)this + 0x84);
  local_18 = *(undefined4 *)((int)this + 0x88);
  local_14 = *(undefined4 *)((int)this + 0x8c);
  *(undefined4 *)((int)this + 0x74) = local_1c;
  *(float *)((int)this + 0x70) = local_20;
  *(undefined4 *)((int)this + 0x7c) = local_14;
  *(undefined4 *)((int)this + 0x78) = local_18;
  local_28 = (float)param_1[2] * 0.5;
  local_30 = local_28 * *(float *)((int)this + 0xe0);
  local_2c = local_28 * *(float *)((int)this + 0xe4);
  local_28 = local_28 * *(float *)((int)this + 0xe8);
  local_38 = (local_30 * local_30 + local_2c * local_2c + local_28 * local_28) * 0.4052847;
  fVar1 = *(float *)((int)this + 0xb8) * (float)param_1[2];
  if (0.9 < fVar1) {
    fVar1 = 0.9;
  }
  fVar2 = fVar1 * fVar1;
  if (local_38 < fVar2 == (local_38 == fVar2)) {
    fVar1 = fVar1 / SQRT(local_38);
    *(float *)((int)this + 0xe0) = fVar1 * *(float *)((int)this + 0xe0);
    *(float *)((int)this + 0xe4) = fVar1 * *(float *)((int)this + 0xe4);
    *(float *)((int)this + 0xe8) = fVar1 * *(float *)((int)this + 0xe8);
    *(float *)((int)this + 0xec) = fVar1 * *(float *)((int)this + 0xec);
    local_30 = local_30 * fVar1;
    local_2c = local_2c * fVar1;
    local_28 = local_28 * fVar1;
    local_38 = fVar2;
  }
  local_24 = ((1.0 - local_38 * 0.822948) - local_38 * local_38 * 0.130529) -
             local_38 * local_38 * local_38 * 0.044408;
  hkQuaternion_setMul(&local_20,&local_30,&local_20);
  hkQuaternion_normalize(&local_20);
  *(float *)((int)this + 0xa0) = local_30 + local_30;
  *(float *)((int)this + 0xa4) = local_2c + local_2c;
  *(float *)((int)this + 0xa8) = local_28 + local_28;
  *(float *)((int)this + 0xac) = local_24 + local_24;
  *(float *)((int)this + 0xac) = SQRT(local_38) * 3.1415927;
  *(float *)((int)this + 0x80) = local_20;
  *(undefined4 *)((int)this + 0x84) = local_1c;
  *(undefined4 *)((int)this + 0x8c) = local_14;
  *(undefined4 *)((int)this + 0x88) = local_18;
  hkRotation_set((float *)((int)this + 0x10),(float *)((int)this + 0x80));
  fVar1 = *(float *)((int)this + 0x90);
  fVar2 = *(float *)((int)this + 0x94);
  fVar3 = *(float *)((int)this + 0x98);
  *(float *)((int)this + 0x40) =
       *(float *)((int)this + 0x60) -
       (fVar1 * *(float *)((int)this + 0x10) +
       fVar2 * *(float *)((int)this + 0x20) + fVar3 * *(float *)((int)this + 0x30));
  *(float *)((int)this + 0x44) =
       *(float *)((int)this + 100) -
       (fVar1 * *(float *)((int)this + 0x14) +
       fVar2 * *(float *)((int)this + 0x24) + fVar3 * *(float *)((int)this + 0x34));
  *(float *)((int)this + 0x48) =
       *(float *)((int)this + 0x68) -
       (fVar1 * *(float *)((int)this + 0x18) +
       fVar2 * *(float *)((int)this + 0x28) + fVar3 * *(float *)((int)this + 0x38));
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x6c);
  *(undefined4 *)((int)this + 0xd0) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((int)this + 0xd4) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)((int)this + 0xd8) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)((int)this + 0xdc) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)((int)this + 0xe0) = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)((int)this + 0xe4) = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)((int)this + 0xe8) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)((int)this + 0xec) = *(undefined4 *)(param_2 + 0x2c);
  return param_2 + 0x80;
}
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_01091670 @ 0x01091670 (SporeApp(V2).c:1999888) [ci_lift, unknown_ret]
undefined4 FUN_01091670_ghidra(undefined4 *param_1)
{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = &PTR_LAB_014a1a18;
  param_1[0x14] = 0xbf800000;
  param_1[0x15] = 0x3c23d70a;
  param_1[0x16] = 0x3ba3d70a;
  param_1[0x17] = 0x3dcccccd;
  param_1[0x18] = 0x3e4ccccd;
  param_1[4] = 0x7f7fffee;
  param_1[5] = 0x7f7fffee;
  param_1[6] = 0x7f7fffee;
  param_1[7] = 0x7f7fffee;
  param_1[0xc] = 0x7f7fffee;
  param_1[0xd] = 0x7f7fffee;
  param_1[0xe] = 0x7f7fffee;
  param_1[0xf] = 0x7f7fffee;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0x3f800000;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0x3f800000;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// shouldDeactivateHighFrequency_afabf0 @ 0x010916e0 (SporeApp(V2).c:1999919) [ci_lift, unknown_ret]
undefined4 shouldDeactivateHighFrequency_afabf0_ghidra(void *this, undefined1 *param_1, int param_2)
{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  iVar1 = *(int *)(param_2 + 0x58);
  fVar2 = *(float *)((int)this + 0x10) - *(float *)(iVar1 + 0x60);
  fVar4 = *(float *)((int)this + 0x14) - *(float *)(iVar1 + 100);
  fVar3 = *(float *)((int)this + 0x18) - *(float *)(iVar1 + 0x68);
  fVar5 = *(float *)((int)this + 0x20) - *(float *)(iVar1 + 0x80);
  fVar6 = *(float *)((int)this + 0x24) - *(float *)(iVar1 + 0x84);
  fVar7 = *(float *)((int)this + 0x28) - *(float *)(iVar1 + 0x88);
  fVar8 = *(float *)((int)this + 0x2c) - *(float *)(iVar1 + 0x8c);
  if ((fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3 <
       *(float *)((int)this + 0x54) * *(float *)((int)this + 0x54)) &&
     ((fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8) * *(float *)(iVar1 + 0xb0) *
      *(float *)(iVar1 + 0xb0) < *(float *)((int)this + 0x58) * *(float *)((int)this + 0x58))) {
    *param_1 = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(iVar1 + 0x60);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(iVar1 + 100);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(iVar1 + 0x68);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(iVar1 + 0x6c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(iVar1 + 0x80);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(iVar1 + 0x84);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(iVar1 + 0x88);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(iVar1 + 0x8c);
  *param_1 = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// shouldDeactivateLowFrequency_afacf0 @ 0x010917e0 (SporeApp(V2).c:1999960) [ci_lift, unknown_ret]
undefined4 shouldDeactivateLowFrequency_afacf0_ghidra(void *this, undefined1 *param_1, int param_2)
{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  iVar1 = *(int *)(param_2 + 0x58);
  fVar2 = *(float *)((int)this + 0x30) - *(float *)(iVar1 + 0x60);
  fVar4 = *(float *)((int)this + 0x34) - *(float *)(iVar1 + 100);
  fVar3 = *(float *)((int)this + 0x38) - *(float *)(iVar1 + 0x68);
  fVar5 = *(float *)((int)this + 0x40) - *(float *)(iVar1 + 0x80);
  fVar6 = *(float *)((int)this + 0x44) - *(float *)(iVar1 + 0x84);
  fVar7 = *(float *)((int)this + 0x48) - *(float *)(iVar1 + 0x88);
  fVar8 = *(float *)((int)this + 0x4c) - *(float *)(iVar1 + 0x8c);
  if ((fVar2 * fVar2 + fVar4 * fVar4 + fVar3 * fVar3 <
       *(float *)((int)this + 0x5c) * *(float *)((int)this + 0x5c)) &&
     ((fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8) * *(float *)(iVar1 + 0xb0) *
      *(float *)(iVar1 + 0xb0) < *(float *)((int)this + 0x60) * *(float *)((int)this + 0x60))) {
    *param_1 = 1;
    return GHIDRA_UNKNOWN_RET;
  }
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(iVar1 + 0x60);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(iVar1 + 100);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(iVar1 + 0x68);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(iVar1 + 0x6c);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(iVar1 + 0x80);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(iVar1 + 0x84);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(iVar1 + 0x88);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(iVar1 + 0x8c);
  *param_1 = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// setMulInverse @ 0x01091970 (SporeApp(V2).c:2000001)
void setMulInverse(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar5 = *param_1 * param_2[2] - param_1[2] * *param_2;
  fVar6 = param_1[1] * *param_2 - *param_1 * param_2[1];
  fVar1 = param_1[2];
  fVar2 = param_2[1];
  fVar3 = param_1[1];
  fVar4 = param_2[2];
  *(undefined4 *)((int)this + 0xc) = 0;
  *(float *)this = fVar1 * fVar2 - fVar3 * fVar4;
  *(float *)((int)this + 4) = fVar5;
  *(float *)((int)this + 8) = fVar6;
  fVar1 = param_1[3];
  *(float *)this = *(float *)this - fVar1 * *param_2;
  *(float *)((int)this + 4) = fVar5 - fVar1 * param_2[1];
  *(float *)((int)this + 8) = fVar6 - fVar1 * param_2[2];
  *(float *)((int)this + 0xc) = -(fVar1 * param_2[3]);
  fVar1 = param_2[3];
  *(float *)this = fVar1 * *param_1 + *(float *)this;
  *(float *)((int)this + 4) = fVar1 * param_1[1] + *(float *)((int)this + 4);
  *(float *)((int)this + 8) = fVar1 * param_1[2] + *(float *)((int)this + 8);
  *(float *)((int)this + 0xc) = fVar1 * param_1[3] + *(float *)((int)this + 0xc);
  *(float *)((int)this + 0xc) =
       param_1[2] * param_2[2] +
       param_2[3] * param_1[3] + param_1[1] * param_2[1] + *param_1 * *param_2;
  return;
}

// FUN_01091a60 @ 0x01091a60 (SporeApp(V2).c:2000039) [frame]
#undef DAT_015b9b20
#undef DAT_015b9b24
#undef DAT_015b9b28
#undef DAT_015b9b2c
#define DAT_015b9b20 (*(float *)GIMG(0x15b9b20))
#define DAT_015b9b24 (*(undefined4 *)GIMG(0x15b9b24))
#define DAT_015b9b28 (*(undefined4 *)GIMG(0x15b9b28))
#define DAT_015b9b2c (*(undefined4 *)GIMG(0x15b9b2c))
void FUN_01091a60(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x150);
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FVAR(float, 0x144)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_f8 GHIDRA_FVAR(int, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(undefined4, 0xe0)
#define local_dc GHIDRA_FVAR(undefined4, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined4, 0xd0)
#define local_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined4, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined4, 0xc4)
#define local_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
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
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float, 0x54)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_30 GHIDRA_FARR(float, [6], 0x30)
#define local_18 GHIDRA_FVAR(float, 0x18)
  
  FUN_010aa080(param_1,param_2,*(undefined4 *)(param_1 + 0x44),8);
  FUN_01082490(local_30,*(void **)(param_1 + 0x30));
  FUN_01082490(&local_130,*(void **)(param_1 + 0x34));
  hkQuaternion_setMul(&local_150,local_30,(float *)((int)this + 0x10));
  local_134 = local_144 * local_144;
  iVar7 = 2;
  pfVar6 = (float *)&DAT_015b9b28;
  local_f8 = 3;
  local_f4 = local_144 * 0.0;
  do {
    local_e0 = 0xbf000000;
    local_dc = 0xbf000000;
    local_d8 = 0xbf000000;
    local_58 = local_134 + -0.5;
    local_d4 = 0xbf000000;
    local_54 = local_134 + -0.5;
    local_114 = local_54 * pfVar6[1];
    fVar1 = local_14c * pfVar6[-1] + local_150 * pfVar6[-2] + local_148 * *pfVar6;
    local_18 = local_150 * pfVar6[-1] - local_14c * pfVar6[-2];
    local_120 = local_144 * (local_14c * *pfVar6 - local_148 * pfVar6[-1]) +
                fVar1 * local_150 + (local_134 + -0.5) * pfVar6[-2];
    local_11c = (local_148 * pfVar6[-2] - local_150 * *pfVar6) * local_144 +
                local_14c * fVar1 + (local_134 + -0.5) * pfVar6[-1];
    local_118 = local_18 * local_144 + local_148 * fVar1 + local_58 * *pfVar6;
    local_84 = local_144 * fVar1 + local_114 + local_f4;
    iVar3 = (iVar7 + -1) % 3;
    local_90 = local_120 + local_120;
    local_8c = local_11c + local_11c;
    local_88 = local_118 + local_118;
    local_84 = local_84 + local_84;
    local_c0 = 0xbf000000;
    local_bc = 0xbf000000;
    local_b8 = 0xbf000000;
    local_b4 = 0xbf000000;
    local_68 = local_134 + -0.5;
    local_64 = local_134 + -0.5;
    pfVar4 = (float *)(&DAT_015b9b20 + iVar3 * 4);
    local_104 = local_64 * (float)(&DAT_015b9b2c)[iVar3 * 4];
    fVar1 = local_14c * (float)(&DAT_015b9b24)[iVar3 * 4] +
            local_148 * (float)(&DAT_015b9b28)[iVar3 * 4] + local_150 * *pfVar4;
    local_d0 = 0xbf000000;
    local_cc = 0xbf000000;
    local_c4 = 0xbf000000;
    iVar5 = iVar7 % 3;
    local_48 = local_150 * (float)(&DAT_015b9b24)[iVar3 * 4] - local_14c * *pfVar4;
    local_110 = (local_14c * (float)(&DAT_015b9b28)[iVar3 * 4] -
                local_148 * (float)(&DAT_015b9b24)[iVar3 * 4]) * local_144 +
                fVar1 * local_150 + (local_134 + -0.5) * *pfVar4;
    local_10c = (local_148 * *pfVar4 - local_150 * (float)(&DAT_015b9b28)[iVar3 * 4]) * local_144 +
                local_14c * fVar1 + (local_134 + -0.5) * (float)(&DAT_015b9b24)[iVar3 * 4];
    local_c8 = 0xbf000000;
    local_108 = local_48 * local_144 +
                local_148 * fVar1 + local_68 * (float)(&DAT_015b9b28)[iVar3 * 4];
    local_94 = fVar1 * local_144 + local_104 + local_f4;
    local_a0 = local_110 + local_110;
    local_9c = local_10c + local_10c;
    local_98 = local_108 + local_108;
    pfVar4 = (float *)(&DAT_015b9b20 + iVar5 * 4);
    local_94 = local_94 + local_94;
    fVar1 = local_124 * local_124;
    local_ac = fVar1 + -0.5;
    local_a8 = fVar1 + -0.5;
    local_a4 = fVar1 + -0.5;
    local_e8 = local_a8 * (float)(&DAT_015b9b28)[iVar5 * 4];
    fVar2 = local_12c * (float)(&DAT_015b9b24)[iVar5 * 4] +
            local_128 * (float)(&DAT_015b9b28)[iVar5 * 4] + local_130 * *pfVar4;
    local_e4 = local_124 * fVar2 + local_a4 * (float)(&DAT_015b9b2c)[iVar5 * 4];
    local_38 = local_130 * (float)(&DAT_015b9b24)[iVar5 * 4] - local_12c * *pfVar4;
    local_f0 = local_124 *
               (local_12c * (float)(&DAT_015b9b28)[iVar5 * 4] -
               local_128 * (float)(&DAT_015b9b24)[iVar5 * 4]) +
               fVar2 * local_130 + (fVar1 + -0.5) * *pfVar4;
    local_ec = (local_128 * *pfVar4 - local_130 * (float)(&DAT_015b9b28)[iVar5 * 4]) * local_124 +
               local_12c * fVar2 + local_ac * (float)(&DAT_015b9b24)[iVar5 * 4];
    local_78 = local_38 * local_124 + local_128 * fVar2 + local_e8;
    local_74 = local_124 * 0.0 + local_e4;
    local_80 = local_f0 + local_f0;
    local_7c = local_ec + local_ec;
    local_78 = local_78 + local_78;
    local_74 = local_74 + local_74;
    hk1dAngularBilateralConstraintBuildJacobian(&local_a0,param_1,param_2);
    pfVar6 = pfVar6 + 4;
    iVar7 = iVar7 + 1;
    local_f8 = local_f8 + -1;
  } while (local_f8 != 0);
  return;
}
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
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
#undef local_68
#undef local_64
#undef local_58
#undef local_54
#undef local_48
#undef local_38
#undef local_30
#undef local_18
#undef DAT_015b9b20
#undef DAT_015b9b24
#undef DAT_015b9b28
#undef DAT_015b9b2c
#define DAT_015b9b20 (*(undefined4 *)GIMG(0x15b9b20))
#define DAT_015b9b24 (*(float *)GIMG(0x15b9b24))
#define DAT_015b9b28 (*(float *)GIMG(0x15b9b28))
#define DAT_015b9b2c (*(float *)GIMG(0x15b9b2c))

// FUN_01092090 @ 0x01092090 (SporeApp(V2).c:2000198) [frame]
void FUN_01092090(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x60);
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
  
  FUN_010aa080(param_1,param_2,*(undefined4 *)(param_1 + 0x44),8);
  fVar1 = *(float *)((int)this + 0x20);
  pfVar4 = *(float **)(param_1 + 0x30);
  fVar2 = *(float *)((int)this + 0x24);
  fVar3 = *(float *)((int)this + 0x28);
  local_40 = *(undefined4 *)((int)this + 0x40);
  local_60 = fVar1 * *pfVar4 + fVar2 * pfVar4[4] + fVar3 * pfVar4[8] + pfVar4[0xc];
  local_5c = fVar1 * pfVar4[1] + fVar2 * pfVar4[5] + fVar3 * pfVar4[9] + pfVar4[0xd];
  local_58 = fVar1 * pfVar4[2] + fVar2 * pfVar4[6] + fVar3 * pfVar4[10] + pfVar4[0xe];
  pfVar4 = *(float **)(param_1 + 0x34);
  local_54 = 0;
  fVar1 = *(float *)((int)this + 0x30);
  fVar2 = *(float *)((int)this + 0x34);
  fVar3 = *(float *)((int)this + 0x38);
  local_50 = fVar1 * *pfVar4 + fVar2 * pfVar4[4] + fVar3 * pfVar4[8] + pfVar4[0xc];
  local_4c = fVar1 * pfVar4[1] + fVar2 * pfVar4[5] + fVar3 * pfVar4[9] + pfVar4[0xd];
  local_48 = fVar1 * pfVar4[2] + fVar2 * pfVar4[6] + fVar3 * pfVar4[10] + pfVar4[0xe];
  local_44 = 0;
  local_3c = *(undefined4 *)((int)this + 0x44);
  local_38 = *(undefined4 *)((int)this + 0x48);
  local_30 = *(undefined4 *)((int)this + 0x50);
  local_34 = *(undefined4 *)((int)this + 0x4c);
  local_24 = *(undefined4 *)((int)this + 0x5c);
  local_2c = *(undefined4 *)((int)this + 0x54);
  local_28 = *(undefined4 *)((int)this + 0x58);
  local_20 = *(undefined4 *)((int)this + 0xc);
  local_1c = *(undefined4 *)((int)this + 0x10);
  FUN_010ab5d0(&local_60,param_1,param_2);
  return;
}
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

// FUN_010921f0 @ 0x010921f0 (SporeApp(V2).c:2000257) [global_type_by_use, vcall_this]
undefined4 * FUN_010921f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0xc);
  *(undefined ***)this = &PTR_FUN_014a1a98;
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x29);
  }
  return this;
}

// FUN_01092360 @ 0x01092360 (SporeApp(V2).c:2000278) [frame, vcall_this]
void FUN_01092360(void *this, float *param_1, int *param_2)
{
  GHIDRA_FRAME(0xf0);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 *puVar21;
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4 *, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float *, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  pfVar9 = (float *)ghidra_f2p(param_1[0xc]);
  fVar1 = *pfVar9;
  fVar10 = pfVar9[2];
  fVar2 = pfVar9[1];
  fVar3 = pfVar9[4];
  fVar11 = pfVar9[5];
  fVar12 = pfVar9[6];
  fVar4 = pfVar9[8];
  fVar13 = pfVar9[9];
  fVar5 = *(float *)((int)this + 0x10);
  fVar6 = *(float *)((int)this + 0x14);
  fVar14 = *(float *)((int)this + 0x18);
  fVar15 = pfVar9[10];
  fVar16 = *(float *)((int)this + 0x28);
  fVar7 = *(float *)((int)this + 0x20);
  fVar8 = *(float *)((int)this + 0x24);
  local_80 = fVar7 * fVar1 + fVar3 * fVar8 + fVar4 * fVar16;
  local_7c = fVar2 * fVar7 + fVar11 * fVar8 + fVar13 * fVar16;
  fVar17 = *(float *)((int)this + 0x38);
  fVar18 = *(float *)((int)this + 0x48);
  fVar19 = *(float *)((int)this + 0x50);
  local_78 = fVar10 * fVar7 + fVar12 * fVar8 + fVar15 * fVar16;
  fVar16 = *(float *)((int)this + 0x58);
  local_74 = 0;
  local_64 = 0;
  local_54 = 0;
  fVar7 = *(float *)((int)this + 0x30);
  fVar8 = *(float *)((int)this + 0x34);
  local_70 = fVar7 * fVar1 + fVar3 * fVar8 + fVar4 * fVar17;
  local_6c = fVar2 * fVar7 + fVar11 * fVar8 + fVar13 * fVar17;
  fVar20 = *(float *)((int)this + 0x54);
  local_68 = fVar10 * fVar7 + fVar12 * fVar8 + fVar15 * fVar17;
  fVar7 = *(float *)((int)this + 0x40);
  fVar8 = *(float *)((int)this + 0x44);
  local_60 = fVar7 * fVar1 + fVar3 * fVar8 + fVar4 * fVar18;
  local_5c = fVar2 * fVar7 + fVar11 * fVar8 + fVar13 * fVar18;
  local_58 = fVar10 * fVar7 + fVar12 * fVar8 + fVar15 * fVar18;
  local_44 = 0;
  local_50 = fVar19 * fVar1 + fVar3 * fVar20 + fVar4 * fVar16;
  local_4c = fVar2 * fVar19 + fVar11 * fVar20 + fVar13 * fVar16;
  local_48 = fVar10 * fVar19 + fVar12 * fVar20 + fVar15 * fVar16;
  local_90 = fVar5 * fVar1 + fVar3 * fVar6 + fVar4 * fVar14 + pfVar9[0xc];
  local_8c = fVar2 * fVar5 + fVar11 * fVar6 + fVar13 * fVar14 + pfVar9[0xd];
  local_88 = fVar10 * fVar5 + fVar12 * fVar6 + fVar15 * fVar14 + pfVar9[0xe];
  local_84 = pfVar9[0xf];
  pfVar9 = (float *)ghidra_f2p(param_1[0xd]);
  local_bc = pfVar9[5];
  fVar1 = *pfVar9;
  fVar2 = pfVar9[1];
  local_c8 = pfVar9[2];
  fVar3 = pfVar9[4];
  local_ac = (undefined4 *)ghidra_f2p(pfVar9[9]);
  fVar4 = pfVar9[8];
  fVar5 = *(float *)((int)this + 0x60);
  fVar6 = *(float *)((int)this + 100);
  fVar10 = *(float *)((int)this + 0x68);
  local_b8 = pfVar9[6];
  local_a8 = pfVar9[10];
  fVar11 = *(float *)((int)this + 0x78);
  fVar12 = *(float *)((int)this + 0x80);
  fVar13 = *(float *)((int)this + 0x84);
  fVar14 = *(float *)((int)this + 0x88);
  local_e4 = 0.0;
  local_d4 = 0;
  fVar7 = *(float *)((int)this + 0x70);
  fVar8 = *(float *)((int)this + 0x74);
  local_f0 = fVar7 * fVar1 + fVar3 * fVar8 + fVar4 * fVar11;
  local_ec = fVar2 * fVar7 + local_bc * fVar8 + ghidra_p2f((void *)(local_ac)) * fVar11;
  local_e8 = local_c8 * fVar7 + local_b8 * fVar8 + local_a8 * fVar11;
  local_e0 = fVar12 * fVar1 + fVar3 * fVar13 + fVar4 * fVar14;
  local_dc = fVar2 * fVar12 + local_bc * fVar13 + ghidra_p2f((void *)(local_ac)) * fVar14;
  local_d8 = local_c8 * fVar12 + local_b8 * fVar13 + local_a8 * fVar14;
  fVar3 = fVar5 * fVar1 + fVar3 * fVar6 + fVar4 * fVar10 + pfVar9[0xc];
  fVar2 = fVar2 * fVar5 + local_bc * fVar6 + ghidra_p2f((void *)(local_ac)) * fVar10 + pfVar9[0xd];
  puVar21 = (undefined4 *)ghidra_f2p(param_1[0x11]);
  fVar4 = local_c8 * fVar5 + local_b8 * fVar6 + local_a8 * fVar10 + pfVar9[0xe];
  fVar1 = pfVar9[0xf];
  if (*(char *)(puVar21 + 0xf) == '\0') {
    puVar21[0xe] = *(undefined4 *)((int)this + 0x9c);
    *(undefined1 *)(puVar21 + 0xf) = 1;
  }
  if (*(int *)((int)this + 0xc) == 0) {
    if (*(float *)((int)this + 0x98) <= 0.0) {
      FUN_010aa080((int)param_1,param_2,puVar21 + 2,8);
    }
    else {
      FUN_010aa080((int)param_1,param_2,puVar21,8);
      local_d0 = local_90;
      local_cc = local_8c;
      local_c4 = local_84;
      local_c0 = local_f0;
      local_b8 = local_e8;
      local_c8 = local_88;
      local_b4 = local_e4;
      local_bc = local_ec;
      local_b0 = *(float *)((int)this + 0x98);
      local_ac = puVar21;
      hk1dLinearFrictionBuildJacobian_b22450(&local_d0,param_1,param_2);
    }
  }
  else {
    FUN_010aa080((int)param_1,param_2,puVar21,8);
    local_38 = 0.0;
    local_34 = 0;
    C_0BK_GANMLJAB_hkPrismaticConstraintData_AA(&local_f0,&local_90,(int)param_1,(float *)*param_2,&local_40);
    local_34 = puVar21[1];
    local_38 = (float)*puVar21;
    local_30 = *(float *)((int)this + 0x9c) - (float)puVar21[0xe];
    local_3c = param_1;
    local_2c = (float)puVar21[0xe] -
               (local_ec * (local_8c - fVar2) +
               local_e8 * (local_88 - fVar4) + (local_90 - fVar3) * local_f0);
    (**(code **)(**(int **)((int)this + 0xc) + 8))((void *)(*(int *)((int)this + 0xc)), &local_40,&local_d0);
    FUN_010aa180(&local_d0,param_1,param_2);
    puVar21[0xe] = *(undefined4 *)((int)this + 0x9c);
  }
  puVar21 = (undefined4 *)ghidra_f2p(param_1[0xd]);
  local_40 = local_70;
  local_3c = (float *)ghidra_f2p(local_6c);
  local_38 = local_68;
  local_34 = local_64;
  local_20 = puVar21[4];
  local_1c = puVar21[5];
  local_18 = puVar21[6];
  uStack_14 = puVar21[7];
  local_2c = local_4c;
  fStack_28 = local_48;
  local_30 = local_50;
  uStack_24 = local_44;
  hk1dAngularBilateralConstraintBuildJacobian(&local_40,(int)param_1,param_2);
  local_d0 = local_60;
  local_cc = local_5c;
  local_c8 = local_58;
  local_c4 = (float)local_54;
  local_b0 = (float)puVar21[8];
  local_ac = (undefined4 *)puVar21[9];
  local_a8 = (float)puVar21[10];
  fStack_a4 = (float)puVar21[0xb];
  local_bc = ghidra_p2f((void *)(local_3c));
  local_b8 = local_38;
  local_c0 = local_40;
  local_b4 = (float)local_34;
  hk1dAngularBilateralConstraintBuildJacobian(&local_d0,(int)param_1,param_2);
  local_c0 = local_d0;
  local_bc = local_cc;
  local_b8 = local_c8;
  local_b4 = local_c4;
  local_d0 = local_30;
  local_cc = local_2c;
  local_c8 = fStack_28;
  local_c4 = (float)uStack_24;
  local_b0 = (float)*puVar21;
  local_ac = (undefined4 *)puVar21[1];
  local_a8 = (float)puVar21[2];
  fStack_a4 = (float)puVar21[3];
  hk1dAngularBilateralConstraintBuildJacobian(&local_d0,(int)param_1,param_2);
  local_c8 = local_88;
  local_d0 = local_90;
  local_cc = local_8c;
  local_ac = (undefined4 *)ghidra_f2p(local_dc);
  local_c4 = local_84;
  local_b0 = local_e0;
  fVar5 = (local_8c - fVar2) * local_ec +
          (local_88 - fVar4) * local_e8 + (local_90 - fVar3) * local_f0;
  local_a8 = local_d8;
  fStack_a4 = (float)local_d4;
  local_c0 = local_f0 * fVar5 + fVar3;
  local_bc = local_ec * fVar5 + fVar2;
  local_b8 = local_e8 * fVar5 + fVar4;
  local_b4 = local_e4 * fVar5 + fVar1;
  hk1dLinearFrictionBuildJacobian(&local_d0,(int)param_1,param_2);
  fVar5 = local_e8 * local_b0;
  fVar6 = ghidra_p2f((void *)(local_ac)) * local_f0;
  fVar7 = local_ec * local_b0;
  local_b0 = local_a8 * local_ec - ghidra_p2f((void *)(local_ac)) * local_e8;
  fStack_a4 = 0.0;
  local_ac = (undefined4 *)ghidra_f2p((fVar5 - local_a8 * local_f0));
  local_a8 = fVar6 - fVar7;
  hk1dLinearFrictionBuildJacobian(&local_d0,(int)param_1,param_2);
  local_c8 = local_88;
  local_d0 = local_90;
  local_cc = local_8c;
  uStack_a0 = *(undefined4 *)((int)this + 0x90);
  local_c4 = local_84;
  uStack_9c = *(undefined4 *)((int)this + 0x94);
  local_ac = (undefined4 *)ghidra_f2p(local_ec);
  local_b0 = local_f0;
  local_a8 = local_e8;
  fStack_a4 = local_e4;
  local_c0 = fVar3;
  local_bc = fVar2;
  local_b8 = fVar4;
  local_b4 = fVar1;
  hk1dLinearLimitBuildJacobian(&local_d0,(int)param_1,param_2);
  return;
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
#undef fStack_a4
#undef uStack_a0
#undef uStack_9c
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
#undef fStack_28
#undef uStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef uStack_14

// FUN_01092d80 @ 0x01092d80 (SporeApp(V2).c:2000556) [vcall_this]
void FUN_01092d80(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[0x26];
  *param_1 = &PTR_FUN_0149e2b8;
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_01092e10 @ 0x01092e10 (SporeApp(V2).c:2000574) [code_label, frame, vcall_this]
void FUN_01092e10(void *this, float *param_1, int *param_2)
{
  GHIDRA_FRAME(0x100);
  extern uint LAB_01093322();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  char *pcVar20;
  float10 fVar21;
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined4, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_58 GHIDRA_FVAR(float *, 0x58)
#define local_54 GHIDRA_FVAR(float *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  pfVar9 = (float *)ghidra_f2p(param_1[0xc]);
  fVar1 = *pfVar9;
  fVar10 = pfVar9[2];
  fVar2 = pfVar9[1];
  fVar3 = pfVar9[4];
  fVar11 = pfVar9[5];
  fVar12 = pfVar9[6];
  fVar4 = pfVar9[8];
  fVar13 = pfVar9[9];
  fVar5 = *(float *)((int)this + 0x20);
  fVar6 = *(float *)((int)this + 0x24);
  fVar14 = *(float *)((int)this + 0x28);
  fVar15 = pfVar9[10];
  fVar16 = *(float *)((int)this + 0x38);
  fVar7 = *(float *)((int)this + 0x30);
  fVar8 = *(float *)((int)this + 0x34);
  local_c0 = fVar7 * fVar1 + fVar3 * fVar8 + fVar4 * fVar16;
  local_bc = fVar2 * fVar7 + fVar11 * fVar8 + fVar13 * fVar16;
  fVar17 = *(float *)((int)this + 0x48);
  fVar18 = *(float *)((int)this + 0x50);
  fVar19 = *(float *)((int)this + 0x54);
  local_b8 = fVar10 * fVar7 + fVar12 * fVar8 + fVar15 * fVar16;
  fVar16 = *(float *)((int)this + 0x58);
  local_b4 = 0;
  local_a4 = 0;
  local_94 = 0;
  fVar7 = *(float *)((int)this + 0x40);
  fVar8 = *(float *)((int)this + 0x44);
  local_b0 = fVar7 * fVar1 + fVar3 * fVar8 + fVar4 * fVar17;
  local_ac = fVar2 * fVar7 + fVar11 * fVar8 + fVar13 * fVar17;
  local_a8 = fVar10 * fVar7 + fVar12 * fVar8 + fVar15 * fVar17;
  local_a0 = fVar18 * fVar1 + fVar3 * fVar19 + fVar4 * fVar16;
  local_9c = fVar2 * fVar18 + fVar11 * fVar19 + fVar13 * fVar16;
  local_98 = fVar10 * fVar18 + fVar12 * fVar19 + fVar15 * fVar16;
  local_d0 = fVar5 * fVar1 + fVar3 * fVar6 + fVar4 * fVar14 + pfVar9[0xc];
  local_cc = fVar2 * fVar5 + fVar11 * fVar6 + fVar13 * fVar14 + pfVar9[0xd];
  local_c8 = fVar10 * fVar5 + fVar12 * fVar6 + fVar15 * fVar14 + pfVar9[0xe];
  local_c4 = pfVar9[0xf];
  pfVar9 = (float *)ghidra_f2p(param_1[0xd]);
  fVar1 = *pfVar9;
  fVar2 = pfVar9[1];
  fVar10 = pfVar9[2];
  fVar3 = pfVar9[4];
  fVar11 = pfVar9[5];
  local_78 = pfVar9[6];
  fVar4 = pfVar9[8];
  local_6c = pfVar9[9];
  fVar5 = *(float *)((int)this + 0x60);
  fVar6 = *(float *)((int)this + 100);
  fVar12 = *(float *)((int)this + 0x68);
  local_68 = pfVar9[10];
  fVar13 = *(float *)((int)this + 0x78);
  fVar7 = *(float *)((int)this + 0x70);
  fVar8 = *(float *)((int)this + 0x74);
  local_f0 = fVar7 * fVar1 + fVar3 * fVar8 + fVar4 * fVar13;
  local_ec = fVar2 * fVar7 + fVar11 * fVar8 + local_6c * fVar13;
  fVar14 = *(float *)((int)this + 0x80);
  fVar15 = *(float *)((int)this + 0x84);
  fVar16 = *(float *)((int)this + 0x88);
  local_e8 = fVar10 * fVar7 + local_78 * fVar8 + local_68 * fVar13;
  local_e4 = 0.0;
  local_d4 = 0;
  pcVar20 = (char *)ghidra_f2p(param_1[0x11]);
  local_e0 = fVar14 * fVar1 + fVar3 * fVar15 + fVar4 * fVar16;
  local_dc = fVar2 * fVar14 + fVar11 * fVar15 + local_6c * fVar16;
  local_d8 = fVar10 * fVar14 + local_78 * fVar15 + local_68 * fVar16;
  local_100 = fVar5 * fVar1 + fVar3 * fVar6 + fVar4 * fVar12 + pfVar9[0xc];
  local_fc = fVar2 * fVar5 + fVar11 * fVar6 + local_6c * fVar12 + pfVar9[0xd];
  local_f8 = fVar10 * fVar5 + local_78 * fVar6 + local_68 * fVar12 + pfVar9[0xe];
  local_f4 = pfVar9[0xf];
  local_74 = param_1[0xe] * *(float *)((int)this + 0x18);
  local_80 = *(undefined4 *)((int)this + 0xc);
  local_7c = *(undefined4 *)((int)this + 0x10);
  local_84 = 0;
  local_90 = local_c0;
  local_8c = local_bc;
  local_88 = local_b8;
  fVar21 = hkMath_atan2fApproximation(-(local_e0 * local_b0 + local_dc * local_ac + local_d8 * local_a8),
                        -(local_ac * (local_d8 * local_f0 - local_e0 * local_e8) +
                         local_a8 * (local_e0 * local_ec - local_dc * local_f0) +
                         (local_dc * local_e8 - local_d8 * local_ec) * local_b0));
  local_78 = (float)(fVar21 + (float10)3.1415927);
  fVar21 = (fVar21 + (float10)3.1415927) - (float10)*(float *)(pcVar20 + 0x40);
  if ((float10)-3.1415927 <= fVar21) {
    if (fVar21 <= (float10)3.1415927) goto LAB_01093322;
    fVar1 = *(float *)(pcVar20 + 0x44) - 1.0;
  }
  else {
    fVar1 = *(float *)(pcVar20 + 0x44) + 1.0;
  }
  *(float *)(pcVar20 + 0x44) = fVar1;
LAB_01093322: ;
  *(float *)(pcVar20 + 0x40) = local_78;
  local_78 = *(float *)(pcVar20 + 0x44) * 6.2831855 + local_78;
  if ((*(int *)((int)this + 0x98) == 0) || (*(char *)((int)this + 0x90) == '\0')) {
    if (*(float *)((int)this + 0x14) == 0.0) {
      FUN_010aa080((int)param_1,param_2,pcVar20 + 0x10,8);
    }
    else {
      FUN_010aa080((int)param_1,param_2,pcVar20 + 8,8);
      local_50 = *(undefined4 *)((int)this + 0x14);
      local_58 = &local_c0;
      local_54 = (float *)(pcVar20 + 8);
      local_4c = 1;
      hk1dAngularFrictionBuildJacobian(&local_58,param_1,param_2);
    }
  }
  else {
    if (*pcVar20 == '\0') {
      *(float *)(pcVar20 + 4) = local_78;
      *pcVar20 = '\x01';
    }
    FUN_010aa080((int)param_1,param_2,pcVar20 + 8,8);
    local_50 = 0;
    local_4c = 0;
    hk1dAngularVelocityMotorBeginJacobian_b245b0(&local_c0,(int)param_1,(float *)*param_2,(float *)&local_58);
    local_48 = *(float *)((int)this + 0x94) - *(float *)(pcVar20 + 4);
    local_4c = *(undefined4 *)(pcVar20 + 0xc);
    local_50 = *(undefined4 *)(pcVar20 + 8);
    local_44 = *(float *)(pcVar20 + 4) - local_78;
    local_54 = param_1;
    (**(code **)(**(int **)((int)this + 0x98) + 8))((void *)(*(int *)((int)this + 0x98)), &local_58,&local_40);
    hk1dAngularVelocityMotorBeginJacobian(&local_40,param_1,param_2);
  }
  local_30 = local_b0;
  local_2c = local_ac;
  local_24 = local_a4;
  local_40 = local_a0;
  local_38 = local_98;
  local_28 = local_a8;
  local_34 = local_94;
  fStack_1c = local_ec;
  fStack_3c = local_9c;
  fStack_18 = local_e8;
  fStack_20 = local_f0;
  fStack_14 = local_e4;
  hk1dAngularBilateralConstraintBuildJacobian(&local_40,(int)param_1,param_2);
  fStack_20 = -local_f0;
  fStack_1c = -local_ec;
  local_30 = local_a0;
  local_28 = local_98;
  fStack_18 = -local_e8;
  local_24 = local_94;
  fStack_3c = local_ac;
  fStack_14 = -local_e4;
  local_2c = local_9c;
  local_38 = local_a8;
  local_40 = local_b0;
  local_34 = local_a4;
  hk1dAngularBilateralConstraintBuildJacobian(&local_40,(int)param_1,param_2);
  FUN_010ab2d0(&local_d0,&local_100,(int)param_1,param_2);
  if (*(char *)((int)this + 0x91) == '\0') {
    local_74 = param_1[0xe] * *(float *)((int)this + 0x18);
    C_0BN_PNAEOMIL_hkLimitedHingeConstraintData_AA(&local_90,(int)param_1,param_2);
    *(undefined4 *)(pcVar20 + 4) = *(undefined4 *)((int)this + 0x94);
    return;
  }
  *(undefined4 *)(pcVar20 + 4) = *(undefined4 *)((int)this + 0x94);
  return;
}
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
#undef local_6c
#undef local_68
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef fStack_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14

// FUN_010936c0 @ 0x010936c0 (SporeApp(V2).c:2000818) [ci_lift, regvars]
void FUN_010936c0_ghidra(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *in_EAX;
  
  fVar5 = *in_EAX * param_1[2] - in_EAX[2] * *param_1;
  fVar6 = *param_1 * in_EAX[1] - param_1[1] * *in_EAX;
  fVar1 = in_EAX[2];
  fVar2 = param_1[1];
  fVar3 = in_EAX[1];
  fVar4 = param_1[2];
  *(undefined4 *)((int)this + 0xc) = 0;
  *(float *)this = fVar1 * fVar2 - fVar3 * fVar4;
  *(float *)((int)this + 4) = fVar5;
  *(float *)((int)this + 8) = fVar6;
  fVar1 = in_EAX[3];
  *(float *)this = fVar1 * *param_1 + *(float *)this;
  *(float *)((int)this + 4) = fVar1 * param_1[1] + fVar5;
  *(float *)((int)this + 8) = fVar1 * param_1[2] + fVar6;
  *(float *)((int)this + 0xc) = fVar1 * param_1[3];
  fVar1 = param_1[3];
  *(float *)this = *(float *)this - fVar1 * *in_EAX;
  *(float *)((int)this + 4) = *(float *)((int)this + 4) - fVar1 * in_EAX[1];
  *(float *)((int)this + 8) = *(float *)((int)this + 8) - fVar1 * in_EAX[2];
  *(float *)((int)this + 0xc) = *(float *)((int)this + 0xc) - fVar1 * in_EAX[3];
  fVar1 = *(float *)this + *(float *)this;
  *(float *)this = fVar1;
  fVar2 = *(float *)((int)this + 4) + *(float *)((int)this + 4);
  *(float *)((int)this + 4) = fVar2;
  fVar3 = *(float *)((int)this + 8) + *(float *)((int)this + 8);
  *(float *)((int)this + 8) = fVar3;
  fVar4 = *(float *)((int)this + 0xc) + *(float *)((int)this + 0xc);
  *(float *)((int)this + 0xc) = fVar4;
  if (in_EAX[2] * param_1[2] + param_1[3] * in_EAX[3] + param_1[1] * in_EAX[1] + *param_1 * *in_EAX
      < 0.0) {
    *(float *)this = -fVar1;
    *(float *)((int)this + 4) = -fVar2;
    *(float *)((int)this + 8) = -fVar3;
    *(float *)((int)this + 0xc) = -fVar4;
    return;
  }
  return;
}

// FUN_01093810 @ 0x01093810 (SporeApp(V2).c:2000870) [vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_01093810(undefined4 *param_1)
{
  undefined4 *puVar1;
  LPVOID this;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  *param_1 = &PTR_FUN_014a1adc;
  local_4 = 0;
  if (0 < (int)param_1[4]) {
    iVar3 = 0x40;
    do {
      iVar2 = 3;
      iVar4 = iVar3;
      do {
        puVar1 = *(undefined4 **)(iVar4 + param_1[3]);
        if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
           (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
           *(short *)((int)puVar1 + 6) == 0)) {
          (**(code **)*puVar1)((void *)(puVar1), 1);
        }
        iVar4 = iVar4 + 4;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      local_4 = local_4 + 1;
      iVar3 = iVar3 + 0x50;
    } while (local_4 < (int)param_1[4]);
  }
  if (-1 < (int)param_1[5]) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,(undefined4 *)param_1[3],(param_1[5] & 0x3fffffff) * 0x50,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010938b0 @ 0x010938b0 (SporeApp(V2).c:2000911) [global_type_by_use, vcall_this]
undefined4 * FUN_010938b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01093810(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x29);
  }
  return this;
}

// FUN_010938e0 @ 0x010938e0 (SporeApp(V2).c:2000925) [ci_lift, frame, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010938e0_ghidra(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0xc00);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  int iVar8;
  LPVOID pvVar9;
  int iVar10;
  float *pfVar11;
  float fVar12;
  float *pfVar13;
#define local_bfc GHIDRA_FVAR(int, 0xbfc)
#define local_bf8 GHIDRA_FVAR(int, 0xbf8)
#define local_bf4 GHIDRA_FVAR(int, 0xbf4)
#define local_bec GHIDRA_FVAR(int, 0xbec)
#define local_be8 GHIDRA_FVAR(int, 0xbe8)
#define local_be0 GHIDRA_FVAR(float, 0xbe0)
#define local_bdc GHIDRA_FVAR(undefined4, 0xbdc)
#define local_bd8 GHIDRA_FVAR(undefined4, 0xbd8)
#define local_bd4 GHIDRA_FVAR(int, 0xbd4)
#define local_bd0 GHIDRA_FVAR(float, 0xbd0)
#define local_bcc GHIDRA_FVAR(float, 0xbcc)
#define local_bc8 GHIDRA_FVAR(float, 0xbc8)
#define local_bc4 GHIDRA_FVAR(float, 0xbc4)
#define local_bbc GHIDRA_FVAR(int, 0xbbc)
#define local_bb8 GHIDRA_FVAR(int, 0xbb8)
#define local_bb4 GHIDRA_FVAR(int, 0xbb4)
#define local_bb0 GHIDRA_FVAR(float, 0xbb0)
#define local_bac GHIDRA_FVAR(float, 0xbac)
#define local_ba8 GHIDRA_FVAR(float, 0xba8)
#define local_ba4 GHIDRA_FVAR(float, 0xba4)
#define local_b9c GHIDRA_FVAR(float *, 0xb9c)
#define local_b98 GHIDRA_FVAR(float, 0xb98)
#define local_b94 GHIDRA_FARR(float, [4], 0xb94)
#define local_b84 GHIDRA_FVAR(float, 0xb84)
#define local_b80 GHIDRA_FVAR(float, 0xb80)
#define local_b7c GHIDRA_FVAR(undefined4, 0xb7c)
#define local_b78 GHIDRA_FVAR(undefined4, 0xb78)
#define local_b74 GHIDRA_FVAR(int, 0xb74)
#define local_b70 GHIDRA_FVAR(float, 0xb70)
#define local_b6c GHIDRA_FVAR(undefined4, 0xb6c)
#define local_b68 GHIDRA_FVAR(undefined4, 0xb68)
#define local_b64 GHIDRA_FVAR(int, 0xb64)
#define local_b5c GHIDRA_FVAR(float, 0xb5c)
#define puStack_b58 GHIDRA_FVAR(undefined1 *, 0xb58)
#define uStack_b54 GHIDRA_FVAR(undefined4, 0xb54)
#define uStack_b50 GHIDRA_FVAR(undefined4, 0xb50)
#define uStack_b4c GHIDRA_FVAR(undefined4, 0xb4c)
#define uStack_b48 GHIDRA_FVAR(undefined4, 0xb48)
#define local_b40 GHIDRA_FVAR(float, 0xb40)
#define local_b3c GHIDRA_FVAR(undefined4, 0xb3c)
#define local_b38 GHIDRA_FVAR(undefined4, 0xb38)
#define local_b34 GHIDRA_FVAR(int, 0xb34)
#define local_b30 GHIDRA_FVAR(float, 0xb30)
#define local_b2c GHIDRA_FVAR(float, 0xb2c)
#define local_b28 GHIDRA_FVAR(float, 0xb28)
#define local_b24 GHIDRA_FVAR(undefined4, 0xb24)
#define local_b20 GHIDRA_FVAR(float, 0xb20)
#define local_b1c GHIDRA_FVAR(float, 0xb1c)
#define local_b18 GHIDRA_FVAR(float, 0xb18)
#define local_b14 GHIDRA_FVAR(float, 0xb14)
#define local_b10 GHIDRA_FVAR(float, 0xb10)
#define local_b0c GHIDRA_FVAR(float, 0xb0c)
#define local_b08 GHIDRA_FVAR(float, 0xb08)
#define local_b04 GHIDRA_FVAR(float, 0xb04)
#define local_b00 GHIDRA_FVAR(float, 0xb00)
#define local_afc GHIDRA_FVAR(undefined4, 0xafc)
#define local_af8 GHIDRA_FVAR(undefined4, 0xaf8)
#define local_af4 GHIDRA_FVAR(undefined4, 0xaf4)
#define uStack_af0 GHIDRA_FVAR(undefined4, 0xaf0)
#define uStack_aec GHIDRA_FVAR(undefined4, 0xaec)
#define uStack_ae8 GHIDRA_FVAR(undefined4, 0xae8)
#define puStack_ae4 GHIDRA_FVAR(undefined4 *, 0xae4)
#define iStack_ae0 GHIDRA_FVAR(int, 0xae0)
#define puStack_adc GHIDRA_FVAR(undefined4 *, 0xadc)
#define uStack_ad8 GHIDRA_FVAR(undefined4, 0xad8)
#define iStack_ad4 GHIDRA_FVAR(int, 0xad4)
#define fStack_ad0 GHIDRA_FVAR(float, 0xad0)
#define auStack_abc GHIDRA_FARR(undefined1, [4], 0xabc)
#define local_ab8 GHIDRA_FARR(float, [5], 0xab8)
#define local_aa4 GHIDRA_FVAR(undefined4, 0xaa4)
#define local_aa0 GHIDRA_FVAR(undefined4, 0xaa0)
#define local_a90 GHIDRA_FVAR(int, 0xa90)
#define local_a8c GHIDRA_FVAR(int, 0xa8c)
#define local_a88 GHIDRA_FVAR(float *, 0xa88)
#define local_a84 GHIDRA_FVAR(float *, 0xa84)
#define local_a78 GHIDRA_FVAR(undefined4, 0xa78)
#define local_a74 GHIDRA_FVAR(undefined4, 0xa74)
#define local_a70 GHIDRA_FVAR(undefined4 *, 0xa70)
#define local_a6c GHIDRA_FVAR(uint, 0xa6c)
#define local_a68 GHIDRA_FVAR(uint, 0xa68)
#define local_a64 GHIDRA_FARR(undefined4, [33], 0xa64)
#define local_9e0 GHIDRA_FARR(undefined1, [16], 0x9e0)
#define local_9d0 GHIDRA_FARR(undefined1, [20], 0x9d0)
#define auStack_9bc GHIDRA_FARR(undefined1, [4], 0x9bc)
#define afStack_9b8 GHIDRA_FARR(float, [6], 0x9b8)
#define local_9a0 GHIDRA_FVAR(undefined4 *, 0x9a0)
#define local_99c GHIDRA_FVAR(float, 0x99c)
#define local_998 GHIDRA_FVAR(uint, 0x998)
#define local_994 GHIDRA_FARR(undefined4, [612], 0x994)
  
  FUN_010aa080((int)param_1,(int *)param_2,param_1[0x11],8);
  fVar3 = param_2[1];
  local_a6c = 0;
  pfVar11 = param_1;
  pfVar13 = local_ab8;
  for (iVar10 = 0x12; iVar10 != 0; iVar10 = iVar10 + -1) {
    *pfVar13 = *pfVar11;
    pfVar11 = pfVar11 + 1;
    pfVar13 = pfVar13 + 1;
  }
  local_a78 = 0;
  local_a74 = 0;
  local_b5c = *param_2;
  local_a70 = local_a64;
  local_a68 = 0x80000020;
  fVar4 = param_1[0x10];
  local_bbc = (int)param_1[10] - *(int *)(*(int *)(*(int *)((int)fVar4 + 0x10) + 0x58) + 8);
  fVar12 = (float)(*(int *)((int)fVar4 + 0x2c) - 1);
  local_9a0 = local_994;
  local_99c = 0.0;
  local_998 = 0x80000020;
  if (0x20 < (int)fVar12) {
    fVar7 = 8.96831e-44;
    if (0x3f < (int)fVar12) {
      fVar7 = fVar12;
    }
    FUN_0107f4a0(&local_9a0,(uint)fVar7,0x4c);
  }
  iVar10 = *(int *)(**(int **)((int)fVar4 + 0x28) + 0x58);
  local_a8c = *(int *)(iVar10 + 8) + local_bbc;
  local_a70[local_a6c] = local_a8c - local_bbc;
  local_a6c = local_a6c + 1;
  local_a84 = (float *)(iVar10 + 0x10);
  local_b98 = (float)((int)fVar12 * 0x90 + (int)*param_2);
  local_aa4 = local_ab8[1];
  local_aa0 = 0x3f800000;
  local_bec = 0;
  local_b94[0] = param_2[1];
  local_99c = fVar12;
  if (0 < (int)fVar12) {
    local_be8 = 0;
    local_bb4 = 0;
    local_bf8 = 0x18;
    do {
      local_a88 = local_a84;
      local_a90 = local_a8c;
      iVar10 = *(int *)(*(int *)(*(int *)((int)fVar4 + 0x28) + 4 + local_bec * 4) + 0x58);
      local_a8c = *(int *)(iVar10 + 8) + local_bbc;
      iVar8 = local_a8c - local_bbc;
      if (local_a6c == (local_a68 & 0x3fffffff)) {
        reserveMore(&local_a70,4);
      }
      local_a70[local_a6c] = iVar8;
      iVar8 = *(int *)((int)this + 0xc);
      local_a84 = (float *)(iVar10 + 0x10);
      local_a6c = local_a6c + 1;
      fVar7 = *(float *)(local_be8 + iVar8);
      fVar1 = *(float *)(local_be8 + 4 + iVar8);
      iVar8 = local_be8 + iVar8;
      fVar2 = *(float *)(iVar8 + 8);
      local_b20 = fVar7 * *local_a88 + fVar1 * local_a88[4] + fVar2 * local_a88[8] + local_a88[0xc];
      local_b1c = fVar7 * local_a88[1] + fVar1 * local_a88[5] + fVar2 * local_a88[9] +
                  local_a88[0xd];
      local_b18 = fVar7 * local_a88[2] + fVar1 * local_a88[6] + fVar2 * local_a88[10] +
                  local_a88[0xe];
      local_b14 = 0.0;
      fVar7 = *(float *)(iVar8 + 0x10);
      fVar1 = *(float *)(iVar8 + 0x14);
      fVar2 = *(float *)(iVar8 + 0x18);
      local_b30 = fVar7 * *local_a84 +
                  fVar1 * *(float *)(iVar10 + 0x20) + fVar2 * *(float *)(iVar10 + 0x30) +
                  *(float *)(iVar10 + 0x40);
      local_b2c = fVar7 * *(float *)(iVar10 + 0x14) +
                  fVar1 * *(float *)(iVar10 + 0x24) + fVar2 * *(float *)(iVar10 + 0x34) +
                  *(float *)(iVar10 + 0x44);
      local_b28 = fVar7 * *(float *)(iVar10 + 0x18) +
                  fVar1 * *(float *)(iVar10 + 0x28) + fVar2 * *(float *)(iVar10 + 0x38) +
                  *(float *)(iVar10 + 0x48);
      local_b24 = 0;
      sys_gui();
      FUN_010acbf0(&local_b20,&local_b30,*(float *)((int)this + 0x30),(int)local_ab8,param_2);
      param_2[1] = fVar3;
      FUN_01082490(&local_b80,local_a88);
      FUN_01082490(&local_be0,local_a84);
      iVar10 = local_b74;
      uVar6 = local_b78;
      uVar5 = local_b7c;
      fVar7 = local_b80;
      iVar8 = local_be8 + *(int *)((int)this + 0xc);
      if (*(char *)(local_be8 + 0x4c + *(int *)((int)this + 0xc)) != '\0') {
        local_b70 = local_b80;
        local_b6c = local_b7c;
        local_b68 = local_b78;
        local_b64 = local_b74;
        local_b80 = local_be0;
        local_b7c = local_bdc;
        local_b78 = local_bd8;
        local_b74 = local_bd4;
        local_be0 = fVar7;
        local_bdc = uVar5;
        local_bd8 = uVar6;
        local_bd4 = iVar10;
      }
      hkQuaternion_setMul(&local_b40,&local_be0,(float *)(iVar8 + 0x30));
      local_bd8 = local_b38;
      local_bdc = local_b3c;
      pfVar11 = (float *)(iVar8 + 0x20);
      local_be0 = local_b40;
      iVar10 = (local_bec + *(int *)((int)this + 0x10) * 3) * 0x10 +
               (*(int *)((int)this + 0x10) + 3U & 0xfffffffc);
      local_bd4 = local_b34;
      fVar7 = param_1[0x11];
      local_bc8 = *(float *)(iVar10 + 8 + (int)fVar7);
      local_bcc = *(float *)(iVar10 + 4 + (int)fVar7);
      pfVar13 = (float *)(iVar10 + (int)fVar7);
      local_bd0 = *pfVar13;
      local_bc4 = pfVar13[3];
      if (local_bcc * local_bcc +
          local_bc8 * local_bc8 + local_bc4 * local_bc4 + local_bd0 * local_bd0 == 0.0) {
        local_bd0 = *pfVar11;
        local_bcc = *(float *)(iVar8 + 0x24);
        local_bc8 = *(float *)(iVar8 + 0x28);
        local_bc4 = *(float *)(iVar8 + 0x2c);
      }
      hkQuaternion_setMul(local_9e0,&local_b80,pfVar11);
      hkQuaternion_setMul(local_9d0,&local_b80,&local_bd0);
      *pfVar13 = *pfVar11;
      pfVar13[1] = *(float *)(iVar8 + 0x24);
      pfVar13[2] = *(float *)(iVar8 + 0x28);
      pfVar13[3] = *(float *)(iVar8 + 0x2c);
      FUN_010936c0(&local_bb0,&local_be0);
      FUN_010936c0(local_b94 + 1,&local_be0);
      local_bb0 = local_bb0 - local_b94[1];
      local_bac = local_bac - local_b94[2];
      local_ba8 = local_ba8 - local_b94[3];
      local_ba4 = local_ba4 - local_b84;
      if (*(char *)(local_be8 + 0x4c + *(int *)((int)this + 0xc)) != '\0') {
        local_bb0 = -local_bb0;
        local_bac = -local_bac;
        local_ba8 = -local_ba8;
        local_b94[1] = -local_b94[1];
        local_b94[2] = -local_b94[2];
        local_b94[3] = -local_b94[3];
      }
      hkRotation_set(&local_b00,&local_be0);
      local_bb8 = local_be8 + 0x40;
      local_b9c = &local_b00;
      local_bfc = local_bb4;
      iVar8 = 0;
      iVar10 = local_bf8;
      do {
        local_b10 = *local_b9c;
        local_b0c = local_b9c[1];
        local_b08 = local_b9c[2];
        local_b04 = local_b9c[3];
        local_b64 = (**(code **)(*(int *)this + 0x14))
                              ((void *)(this), *(undefined4 *)(*(int *)((int)fVar4 + 0x24) + 0x18));
        uStack_b54 = 0;
        uStack_b50 = 0;
        hk1dAngularVelocityMotorBeginJacobian_b245b0(&local_b14,(int)auStack_abc,local_b9c,&local_b5c);
        uStack_b4c = *(undefined4 *)((int)&local_bb4 + iVar8);
        uStack_b54 = *(undefined4 *)(iVar10 + local_b64);
        uStack_b48 = *(undefined4 *)((int)local_b94 + iVar8);
        uStack_b50 = *(undefined4 *)(iVar10 + 4 + local_b64);
        puStack_b58 = auStack_abc;
        (**(code **)(**(int **)(local_bbc + *(int *)((int)this + 0xc)) + 8))((void *)(*(int *)(local_bbc + *(int *)((int)this + 0xc))), &local_b5c,auStack_9bc)
        ;
        hk1dAngularVelocityMotorCommitJacobianInMotorInfo_b219d0(afStack_9b8,local_ab8,(int *)&local_b98,
                     (float *)(local_bfc + 4 + (int)local_9a0));
        local_b9c = local_b9c + 4;
        iVar8 = iVar8 + 4;
        local_bb8 = local_bb8 + 4;
        local_bfc = local_bfc + 0x18;
        iVar10 = iVar10 + 8;
        local_b94[0] = fVar3;
      } while (iVar8 < 0xc);
      local_bb4 = local_bb4 + 0x4c;
      local_bec = local_bec + 1;
      local_be8 = local_be8 + 0x50;
      local_bf8 = local_bf8 + 0x30;
    } while (local_bec < (int)fVar12);
  }
  *param_2 = local_b98;
  iStack_ad4 = *(int *)((int)this + 0x10) * 0x30 + *(int *)(*(int *)((int)fVar4 + 0x24) + 0x18);
  local_bf4 = 0;
  if (0 < (int)fVar12) {
    iVar10 = 0;
    do {
      *(undefined1 *)(iVar10 + (int)local_9a0) = *(undefined1 *)(local_bf4 + iStack_ad4);
      local_bf4 = local_bf4 + 1;
      iVar10 = iVar10 + 0x4c;
    } while (local_bf4 < (int)fVar12);
  }
  local_afc = *(undefined4 *)((int)this + 0x18);
  local_af8 = *(undefined4 *)((int)this + 0x1c);
  local_af4 = *(undefined4 *)((int)this + 0x20);
  uStack_af0 = *(undefined4 *)((int)this + 0x24);
  uStack_aec = *(undefined4 *)((int)this + 0x28);
  uStack_ae8 = *(undefined4 *)((int)this + 0x2c);
  puStack_ae4 = local_a70;
  iStack_ae0 = local_bbc;
  puStack_adc = local_9a0;
  uStack_ad8 = 0;
  fStack_ad0 = local_b5c;
  local_b00 = fVar12;
  FUN_010b1bf0((uint *)&local_b00,param_1,(int *)param_2);
  if ((local_998 & 0x80000000) == 0) {
    pvVar9 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar9,local_9a0,(local_998 & 0x3fffffff) * 0x4c,0x14);
  }
  if ((local_a68 & 0x80000000) == 0) {
    pvVar9 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar9,local_a70,local_a68 << 2,0x14);
  }
  return;
}
#undef local_bfc
#undef local_bf8
#undef local_bf4
#undef local_bec
#undef local_be8
#undef local_be0
#undef local_bdc
#undef local_bd8
#undef local_bd4
#undef local_bd0
#undef local_bcc
#undef local_bc8
#undef local_bc4
#undef local_bbc
#undef local_bb8
#undef local_bb4
#undef local_bb0
#undef local_bac
#undef local_ba8
#undef local_ba4
#undef local_b9c
#undef local_b98
#undef local_b94
#undef local_b84
#undef local_b80
#undef local_b7c
#undef local_b78
#undef local_b74
#undef local_b70
#undef local_b6c
#undef local_b68
#undef local_b64
#undef local_b5c
#undef puStack_b58
#undef uStack_b54
#undef uStack_b50
#undef uStack_b4c
#undef uStack_b48
#undef local_b40
#undef local_b3c
#undef local_b38
#undef local_b34
#undef local_b30
#undef local_b2c
#undef local_b28
#undef local_b24
#undef local_b20
#undef local_b1c
#undef local_b18
#undef local_b14
#undef local_b10
#undef local_b0c
#undef local_b08
#undef local_b04
#undef local_b00
#undef local_afc
#undef local_af8
#undef local_af4
#undef uStack_af0
#undef uStack_aec
#undef uStack_ae8
#undef puStack_ae4
#undef iStack_ae0
#undef puStack_adc
#undef uStack_ad8
#undef iStack_ad4
#undef fStack_ad0
#undef auStack_abc
#undef local_ab8
#undef local_aa4
#undef local_aa0
#undef local_a90
#undef local_a8c
#undef local_a88
#undef local_a84
#undef local_a78
#undef local_a74
#undef local_a70
#undef local_a6c
#undef local_a68
#undef local_a64
#undef local_9e0
#undef local_9d0
#undef auStack_9bc
#undef afStack_9b8
#undef local_9a0
#undef local_99c
#undef local_998
#undef local_994
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010942e0 @ 0x010942e0 (SporeApp(V2).c:2001250) [global_type_by_use, vcall_this]
void FUN_010942e0(int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x20,0x29);
  *puVar1 = &PTR_LAB_014a17f8;
  *(undefined2 *)(puVar1 + 1) = 0x20;
  *(undefined2 *)((int)puVar1 + 6) = 1;
  puVar1[2] = *(undefined4 *)(param_1 + 8);
  puVar1[3] = *(undefined4 *)(param_1 + 0xc);
  *puVar1 = &PTR_LAB_014a1b04;
  puVar1[4] = *(undefined4 *)(param_1 + 0x10);
  puVar1[5] = *(undefined4 *)(param_1 + 0x14);
  puVar1[6] = *(undefined4 *)(param_1 + 0x18);
  puVar1[7] = *(undefined4 *)(param_1 + 0x1c);
  return;
}

// FUN_01094360 @ 0x01094360 (SporeApp(V2).c:2001271)
undefined1 * FUN_01094360(void *this, undefined1 *param_1)
{
  FUN_010812f0((void *)((int)this + 0x30),param_1,0.0001);
  return param_1;
}

// FUN_010943b0 @ 0x010943b0 (SporeApp(V2).c:2001280) [frame]
void FUN_010943b0(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x40);
#define local_40 GHIDRA_FARR(float, [4], 0x40)
#define local_30 GHIDRA_FARR(undefined1, [16], 0x30)
#define local_20 GHIDRA_FARR(undefined1, [28], 0x20)
  
  FUN_010aa080(param_1,param_2,*(undefined4 *)(param_1 + 0x44),8);
  setTransformedPos(local_40,*(float **)(param_1 + 0x30),(float *)((int)this + 0x10));
  setTransformedPos(local_30,*(float **)(param_1 + 0x34),(float *)((int)this + 0x20));
  FUN_010814a0(local_20,*(float **)(param_1 + 0x30),(float *)((int)this + 0x30));
  hk1dLinearFrictionBuildJacobian(local_40,param_1,param_2);
  return;
}
#undef local_40
#undef local_30
#undef local_20

// FUN_01094470 @ 0x01094470 (SporeApp(V2).c:2001297) [global_type_by_use, vcall_this]
undefined4 * FUN_01094470(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0xc);
  *(undefined ***)this = &PTR_FUN_014a1b54;
  if (((puVar1 != (undefined4 *)0x0) && (*(short *)(puVar1 + 1) != 0)) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x29);
  }
  return this;
}

// FUN_01094510 @ 0x01094510 (SporeApp(V2).c:2001318) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_01094510_ghidra(void *this, float *param_1, int *param_2)
{
  GHIDRA_FRAME(0x178);
  undefined4 stack0xfffffe78;
  undefined4 stack0xfffffe7c;
  float fVar1;
  float fVar2;
  int iVar3;
  bool bVar4;
  float fVar5;
  float fVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  float unaff_ESI;
  float unaff_EDI;
  float10 fVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  float fVar13;
#define afStack_174 GHIDRA_FARR(float, [4], 0x174)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define afStack_15c GHIDRA_FARR(float, [2], 0x15c)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FARR(undefined1, [4], 0x150)
#define uStack_14c GHIDRA_FVAR(undefined4, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define fStack_140 GHIDRA_FVAR(float, 0x140)
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define uStack_10c GHIDRA_FVAR(undefined4, 0x10c)
#define fStack_108 GHIDRA_FVAR(float, 0x108)
#define fStack_104 GHIDRA_FVAR(float, 0x104)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define fStack_f4 GHIDRA_FVAR(float, 0xf4)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define puStack_88 GHIDRA_FVAR(undefined1 *, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define afStack_64 GHIDRA_FARR(float, [2], 0x64)
#define afStack_5c GHIDRA_FARR(float, [3], 0x5c)
#define local_50 GHIDRA_FARR(float, [19], 0x50)
  
  FUN_010aa080((int)param_1,param_2,param_1[0x11],8);
  hkTransform_setMul(local_50,(float *)ghidra_f2p(param_1[0xd]),(float *)((int)this + 0x60));
  hkTransform_setMul(&local_e0,(float *)ghidra_f2p(param_1[0xc]),(float *)((int)this + 0x20));
  fVar2 = param_1[0x11];
  setTransformedInversePos_ae4740(local_150,local_50,&local_b0);
  puVar11 = local_150;
  puVar12 = puVar11;
  fVar10 = (float10)(**(code **)(**(int **)((int)this + 0xc) + 0xc))
                              ((void *)(*(int *)((int)this + 0xc)), *(undefined4 *)((int)fVar2 + 0x38));
  *(float *)((int)fVar2 + 0x38) = (float)fVar10;
  setTransformedPos(&uStack_6c,afStack_5c,afStack_15c);
  (**(code **)(**(int **)((int)this + 0xc) + 0x10))((void *)(*(int *)((int)this + 0xc)), *(undefined4 *)((int)fVar2 + 0x38),afStack_15c);
  FUN_010814a0(afStack_174,afStack_64,&fStack_164);
  fStack_ac = ABS(afStack_174[1]);
  fStack_a8 = 2.8026e-45;
  local_b0 = ABS(afStack_174[2]);
  bVar4 = ABS(afStack_174[0]) <= fStack_ac;
  fVar1 = ABS(afStack_174[0]);
  if (!bVar4) {
    fVar1 = fStack_ac;
  }
  uVar9 = (uint)!bVar4;
  if (fVar1 <= local_b0) {
    uVar7 = 2;
  }
  else {
    uVar7 = uVar9;
    uVar9 = 2;
  }
  fVar1 = afStack_174[bVar4];
  *(undefined4 *)(&stack0xfffffe7c + uVar9 * 4) = 0;
  *(float *)(&stack0xfffffe7c + (uint)bVar4 * 4) = afStack_174[uVar7];
  *(float *)(&stack0xfffffe7c + uVar7 * 4) = -fVar1;
  fVar1 = ghidra_p2f((void *)(puVar12)) * ghidra_p2f((void *)(puVar12)) + unaff_EDI * unaff_EDI + unaff_ESI * unaff_ESI;
  if (fVar1 == 0.0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = 1.0 / SQRT(fVar1);
  }
  fVar13 = ghidra_p2f((void *)(puVar12)) * fVar1;
  fVar5 = unaff_EDI * fVar1;
  fVar6 = unaff_ESI * fVar1;
  fVar1 = fVar1 * 0.0;
  fStack_164 = fVar6 * afStack_174[1] - fVar5 * afStack_174[2];
  fStack_160 = afStack_174[2] * fVar13 - fVar6 * afStack_174[0];
  afStack_15c[0] = fVar5 * afStack_174[0] - afStack_174[1] * fVar13;
  fVar10 = (float10)(**(code **)(**(int **)((int)this + 0xc) + 0x1c))
                              ((void *)(*(int *)((int)this + 0xc)), *(undefined4 *)((int)fVar2 + 0x38));
  fVar10 = -fVar10;
  fStack_108 = (float)((float10)fVar1 * fVar10 + (float10)fStack_c8);
  fStack_104 = (float)((float10)afStack_174[0] * fVar10 + (float10)fStack_c4);
  fStack_100 = (float)((float10)afStack_174[1] * fVar10 + (float10)fStack_c0);
  fStack_fc = (float)((float10)afStack_174[2] * fVar10 + (float10)fStack_bc);
  if (0.0 < *(float *)((int)this + 0x10)) {
    fStack_134 = afStack_174[0];
    fStack_12c = afStack_174[2];
    fStack_130 = afStack_174[1];
    fStack_128 = *(float *)((int)this + 0x10);
    fStack_148 = fStack_108;
    fStack_144 = fStack_104;
    fStack_140 = fStack_100;
    fStack_13c = fStack_fc;
    fStack_138 = fVar1;
    fStack_124 = fVar2;
    hk1dLinearFrictionBuildJacobian_b22450(&fStack_148,param_1,param_2);
  }
  fStack_a8 = fStack_c8;
  fStack_a4 = fStack_c4;
  fStack_9c = fStack_bc;
  uStack_98 = uStack_78;
  uStack_90 = uStack_70;
  fStack_a0 = fStack_c0;
  uStack_8c = uStack_6c;
  uStack_94 = uStack_74;
  puStack_88 = puVar11;
  fStack_84 = fVar13;
  fStack_80 = fVar5;
  fStack_7c = fVar6;
  hk1dLinearFrictionBuildJacobian(&fStack_a8,(int)param_1,param_2);
  puStack_88 = (undefined1 *)ghidra_f2p(afStack_174[3]);
  fStack_84 = fStack_164;
  fStack_80 = fStack_160;
  fStack_7c = 0.0;
  hk1dLinearFrictionBuildJacobian(&fStack_a8,(int)param_1,param_2);
  if ('\x01' < *(char *)((int)this + 0x14)) {
    fStack_144 = afStack_174[0];
    fStack_13c = afStack_174[2];
    fStack_128 = fStack_d8;
    fStack_120 = fStack_d0;
    fStack_140 = afStack_174[1];
    fStack_11c = fStack_cc;
    fStack_134 = fStack_e4;
    fStack_124 = fStack_d4;
    fStack_130 = local_e0;
    fStack_138 = fStack_e8;
    fStack_12c = fStack_dc;
    fStack_148 = fVar1;
    hk1dAngularBilateralConstraintBuildJacobian(&fStack_148,(int)param_1,param_2);
    fStack_138 = -fStack_d8;
    fStack_134 = -fStack_d4;
    fStack_124 = fStack_e4;
    fStack_130 = -fStack_d0;
    fStack_120 = local_e0;
    fStack_128 = fStack_e8;
    fStack_12c = -fStack_cc;
    fStack_11c = fStack_dc;
    hk1dAngularBilateralConstraintBuildJacobian(&fStack_148,(int)param_1,param_2);
    if (*(char *)((int)this + 0x14) == '\x03') {
      (**(code **)(**(int **)((int)this + 0xc) + 0x20))
                ((void *)(*(int *)((int)this + 0xc)), *(undefined4 *)((int)fVar2 + 0x38),&stack0xfffffe78);
      FUN_010814a0(afStack_174 + 3,&fStack_68,(float *)&stack0xfffffe78);
      fStack_128 = -afStack_174[3];
      fStack_124 = -fStack_164;
      fStack_148 = fStack_d8;
      fStack_140 = fStack_d0;
      fStack_120 = -fStack_160;
      fStack_13c = fStack_cc;
      fStack_134 = fStack_f4;
      fStack_11c = -afStack_15c[0];
      fStack_144 = fStack_d4;
      fStack_130 = fStack_f0;
      fStack_138 = fStack_f8;
      fStack_12c = fStack_ec;
      hk1dAngularBilateralConstraintBuildJacobian(&fStack_148,(int)param_1,param_2);
    }
  }
  pcVar8 = (char *)(**(code **)(**(int **)((int)this + 0xc) + 0x24))((void *)(*(int *)((int)this + 0xc)), (int)&uStack_14c + 3);
  if (*pcVar8 == '\0') {
    fStack_148 = fStack_c8;
    uStack_14c = fStack_cc;
    fStack_13c = (float)uStack_10c;
    fStack_144 = fStack_c4;
    fStack_140 = fStack_c0;
    fStack_130 = fStack_100;
    fStack_138 = fStack_108;
    fStack_134 = fStack_104;
    iVar3 = **(int **)((int)this + 0xc);
    fVar10 = (float10)(**(code **)(**(int **)((int)this + 0xc) + 0x14))((void *)(*(int *)((int)this + 0xc)));
    fVar10 = (float10)(**(code **)(iVar3 + 0x1c))((float)fVar10);
    fStack_120 = (float)fVar10;
    iVar3 = **(int **)((int)this + 0xc);
    fVar10 = (float10)(**(code **)(**(int **)((int)this + 0xc) + 0x18))((void *)(*(int *)((int)this + 0xc)));
    fVar10 = (float10)(**(code **)(iVar3 + 0x1c))((float)fVar10);
    fStack_120 = (float)fVar10;
    fStack_134 = fVar13;
    fStack_130 = fVar5;
    fStack_12c = fVar6;
    fStack_128 = fVar1;
    hk1dLinearLimitBuildJacobian(&fStack_154,(int)param_1,param_2);
  }
  return;
}
#undef afStack_174
#undef fStack_164
#undef fStack_160
#undef afStack_15c
#undef fStack_154
#undef local_150
#undef uStack_14c
#undef fStack_148
#undef fStack_144
#undef fStack_140
#undef fStack_13c
#undef fStack_138
#undef fStack_134
#undef fStack_130
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef fStack_120
#undef fStack_11c
#undef uStack_10c
#undef fStack_108
#undef fStack_104
#undef fStack_100
#undef fStack_fc
#undef fStack_f8
#undef fStack_f4
#undef fStack_f0
#undef fStack_ec
#undef fStack_e8
#undef fStack_e4
#undef local_e0
#undef fStack_dc
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef local_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef uStack_98
#undef uStack_94
#undef uStack_90
#undef uStack_8c
#undef puStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef uStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef fStack_68
#undef afStack_64
#undef afStack_5c
#undef local_50

// FUN_01094bc0 @ 0x01094bc0 (SporeApp(V2).c:2001555) [vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_01094bc0(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  LPVOID pvVar3;
  int iVar4;
  
  iVar1 = param_1[3];
  iVar4 = 0;
  *param_1 = &PTR_FUN_014a1b78;
  if (0 < iVar1) {
    do {
      hkWorldObject_removeReference(*(undefined4 **)(param_1[2] + iVar4 * 4));
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  iVar1 = param_1[0xc];
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      hkWorldObject_removeReference(*(undefined4 **)(param_1[0xb] + iVar4 * 4));
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  iVar1 = param_1[6];
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      puVar2 = *(undefined4 **)(param_1[5] + iVar4 * 4);
      if ((*(short *)(puVar2 + 1) != 0) &&
         (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
         *(short *)((int)puVar2 + 6) == 0)) {
        (**(code **)*puVar2)((void *)(puVar2), 1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  iVar1 = param_1[9];
  iVar4 = 0;
  if (0 < iVar1) {
    do {
      puVar2 = *(undefined4 **)(param_1[8] + iVar4 * 4);
      if (((puVar2 != (undefined4 *)0x0) && (*(short *)(puVar2 + 1) != 0)) &&
         (*(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + -1,
         *(short *)((int)puVar2 + 6) == 0)) {
        (**(code **)*puVar2)((void *)(puVar2), 1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  if ((param_1[0xd] & 0x80000000) == 0) {
    pvVar3 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar3,(undefined4 *)param_1[0xb],param_1[0xd] << 2,0x14);
  }
  if ((param_1[10] & 0x80000000) == 0) {
    pvVar3 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar3,(undefined4 *)param_1[8],param_1[10] << 2,0x14);
  }
  if ((param_1[7] & 0x80000000) == 0) {
    pvVar3 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar3,(undefined4 *)param_1[5],param_1[7] << 2,0x14);
  }
  if ((param_1[4] & 0x80000000) == 0) {
    pvVar3 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar3,(undefined4 *)param_1[2],param_1[4] << 2,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_01094d20 @ 0x01094d20 (SporeApp(V2).c:2001628) [global_type_by_use, vcall_this]
undefined4 * FUN_01094d20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01094bc0(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x2c);
  }
  return this;
}

// hkMalleableConstraintData_buildJacobian @ 0x01094d90 (SporeApp(V2).c:2001640) [frame, vcall_this]
void hkMalleableConstraintData_buildJacobian(void *this, undefined4 *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x48);
  int iVar1;
  undefined4 *puVar2;
#define local_48 GHIDRA_FARR(undefined4, [6], 0x48)
#define local_30 GHIDRA_FVAR(float, 0x30)
  
  puVar2 = local_48;
  for (iVar1 = 0x12; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  local_30 = local_30 * *(float *)((int)this + 0x10);
  (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc)), local_48,param_2);
  return;
}
#undef local_48
#undef local_30

// FUN_01094e10 @ 0x01094e10 (SporeApp(V2).c:2001661) [global_type_by_use, vcall_this]
undefined4 * FUN_01094e10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0xc);
  *(undefined ***)this = &PTR_FUN_014a1b80;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x29);
  }
  return this;
}

// FUN_01094f40 @ 0x01094f40 (SporeApp(V2).c:2001682) [code_label, vcall_this]
void FUN_01094f40(void *this, double param_1_, float *param_2, float *param_3)
{
  float param_1 = (float)param_1_;
  extern uint LAB_0109522d();
  int iVar1;
  int iVar2;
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
  float fVar13;
  float fVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  float *pfVar18;
  float *pfVar19;
  float local_5c;
  int local_58;
  
  if (param_1 < 0.0) {
    param_1 = 0.0;
  }
  iVar15 = hkFloatToInt((uint)param_1);
  iVar1 = *(int *)((int)this + 0x24);
  iVar17 = iVar15 + 1;
  if (iVar1 <= iVar17) {
    iVar17 = iVar1 + -1;
    iVar15 = iVar1 + -2;
  }
  iVar2 = *(int *)((int)this + 0x20);
  local_58 = iVar17 + 1;
  iVar16 = iVar17 << 4;
  pfVar18 = (float *)(iVar2 + iVar15 * 0x10);
  pfVar19 = (float *)(iVar15 * 0x10 + iVar2);
  while( true ) {
    while( true ) {
      fVar4 = *(float *)(iVar16 + iVar2) - *pfVar19;
      fVar5 = *(float *)(iVar16 + 4 + iVar2) - pfVar19[1];
      fVar6 = *(float *)(iVar16 + 8 + iVar2) - pfVar19[2];
      local_5c = ((*param_2 - *pfVar18) * fVar4 +
                 (param_2[1] - pfVar18[1]) * fVar5 + (param_2[2] - pfVar18[2]) * fVar6) /
                 (fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6);
      if (0.0 <= local_5c) break;
      if (iVar15 == 0) goto LAB_0109522d;
      iVar15 = iVar15 + -1;
      pfVar19 = pfVar19 + -4;
      pfVar18 = pfVar18 + -4;
      iVar17 = iVar17 + -1;
      local_58 = local_58 + -1;
      iVar16 = iVar16 + -0x10;
    }
    fVar7 = *param_2 - *(float *)(iVar16 + iVar2);
    fVar8 = param_2[1] - *(float *)(iVar16 + 4 + iVar2);
    fVar9 = param_2[2] - *(float *)(iVar16 + 8 + iVar2);
    fVar10 = fVar7 * fVar4 + fVar8 * fVar5 + fVar9 * fVar6;
    if ((fVar10 < 0.0 != (fVar10 == 0.0)) || (iVar1 <= local_58)) goto LAB_0109522d;
    iVar3 = *(int *)((int)this + 0x20);
    fVar10 = *(float *)(iVar16 + 0x10 + iVar3) - *(float *)(iVar16 + iVar3);
    fVar11 = *(float *)(iVar16 + 0x14 + iVar3) - *(float *)(iVar16 + 4 + iVar3);
    fVar12 = *(float *)(iVar16 + 0x18 + iVar3) - *(float *)(iVar16 + 8 + iVar3);
    if (fVar10 * fVar7 + fVar11 * fVar8 + fVar12 * fVar9 <= 0.0) break;
    iVar15 = iVar15 + 1;
    pfVar19 = pfVar19 + 4;
    pfVar18 = pfVar18 + 4;
    iVar17 = iVar17 + 1;
    local_58 = local_58 + 1;
    iVar16 = iVar16 + 0x10;
  }
  fVar13 = fVar4 * fVar4 + fVar5 * fVar5 + fVar6 * fVar6;
  if (fVar13 == 0.0) {
    fVar13 = 0.0;
  }
  else {
    fVar13 = 1.0 / SQRT(fVar13);
  }
  fVar14 = fVar10 * fVar10 + fVar11 * fVar11 + fVar12 * fVar12;
  if (fVar14 == 0.0) {
    fVar14 = 0.0;
  }
  else {
    fVar14 = 1.0 / SQRT(fVar14);
  }
  if (-(fVar10 * fVar14 * fVar7 + fVar11 * fVar14 * fVar8 + fVar9 * fVar12 * fVar14) <=
      fVar7 * fVar4 * fVar13 + fVar8 * fVar5 * fVar13 + fVar9 * fVar13 * fVar6) {
    iVar15 = iVar15 + 1;
    iVar17 = iVar17 + 1;
    local_5c = 0.01;
  }
  else {
    local_5c = 0.99;
  }
LAB_0109522d: ;
  fVar4 = (float)iVar15 + local_5c;
  pfVar19 = (float *)(iVar15 * 0x10 + *(int *)((int)this + 0x20));
  fVar5 = 1.0 - local_5c;
  pfVar18 = (float *)(iVar17 * 0x10 + *(int *)((int)this + 0x20));
  *param_3 = local_5c * *pfVar18 + fVar5 * *pfVar19;
  param_3[1] = local_5c * pfVar18[1] + fVar5 * pfVar19[1];
  param_3[2] = local_5c * pfVar18[2] + fVar5 * pfVar19[2];
  param_3[3] = local_5c * pfVar18[3] + fVar5 * pfVar19[3];
  if (*(char *)((int)this + 0xc) != '\0') {
    fVar5 = (float)(*(int *)((int)this + 0x24) + -1);
    if (fVar4 < 0.25) {
      (**(code **)(*(int *)this + 0xc))((void *)(this), fVar5 - (1.0 - fVar4),param_2,param_3);
      return;
    }
    if (fVar5 - 0.25 < fVar4) {
      (**(code **)(*(int *)this + 0xc))((void *)(this), 1.0 - (fVar5 - fVar4),param_2,param_3);
      return;
    }
  }
  return;
}

// FUN_01095320 @ 0x01095320 (SporeApp(V2).c:2001804) [frame]
void FUN_01095320(void *this, double param_1_, float *param_2)
{
  GHIDRA_FRAME(0x30);
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  int iVar11;
  int iVar12;
  int iVar13;
#define local_2c GHIDRA_FVAR(int, 0x2c)
  
  fVar3 = *(float *)((int)this + 8);
  iVar11 = hkFloatToInt((uint)param_1);
  iVar4 = *(int *)((int)this + 0x24);
  local_2c = iVar11 + 1;
  if (local_2c < iVar4) {
    if (iVar11 < 0) {
      iVar11 = 0;
      local_2c = 1;
    }
  }
  else {
    local_2c = iVar4 + -1;
    iVar11 = iVar4 + -2;
  }
  iVar4 = *(int *)((int)this + 0x20);
  iVar12 = local_2c * 0x10;
  iVar13 = iVar11 * 0x10;
  *param_2 = *(float *)(iVar12 + iVar4) - *(float *)(iVar4 + iVar13);
  param_2[1] = *(float *)(iVar12 + 4 + iVar4) - *(float *)(iVar4 + 4 + iVar13);
  param_2[2] = *(float *)(iVar12 + 8 + iVar4) - *(float *)(iVar4 + 8 + iVar13);
  param_2[3] = *(float *)(iVar12 + 0xc + iVar4) - *(float *)(iVar4 + 0xc + iVar13);
  fVar1 = param_2[2] * param_2[2] + param_2[1] * param_2[1] + *param_2 * *param_2;
  if (fVar1 == 0.0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = 1.0 / SQRT(fVar1);
  }
  *param_2 = fVar1 * *param_2;
  param_2[1] = fVar1 * param_2[1];
  param_2[2] = fVar1 * param_2[2];
  param_2[3] = fVar1 * param_2[3];
  if ((param_1 - (float)iVar11 < fVar3) && (0 < iVar11)) {
    iVar13 = (iVar11 + -1) * 0x10;
    iVar4 = *(int *)((int)this + 0x20);
    local_2c = local_2c + -1;
    iVar12 = local_2c * 0x10;
    fVar5 = *(float *)(iVar4 + iVar12) - *(float *)(iVar4 + iVar13);
    fVar6 = *(float *)(iVar4 + 4 + iVar12) - *(float *)(iVar4 + 4 + iVar13);
    fVar9 = *(float *)(iVar4 + 8 + iVar12) - *(float *)(iVar4 + 8 + iVar13);
    fVar1 = *(float *)(iVar4 + 0xc + iVar12);
    fVar2 = *(float *)(iVar4 + 0xc + iVar13);
    fVar8 = fVar5 * fVar5 + fVar6 * fVar6 + fVar9 * fVar9;
    if (fVar8 == 0.0) {
      fVar8 = 0.0;
    }
    else {
      fVar8 = 1.0 / SQRT(fVar8);
    }
    fVar10 = (fVar3 - (param_1 - (float)iVar11)) * (1.0 / fVar3) * 0.5;
    fVar7 = 1.0 - fVar10;
    *param_2 = fVar10 * fVar5 * fVar8 + fVar7 * *param_2;
    param_2[1] = fVar7 * param_2[1] + fVar6 * fVar8 * fVar10;
    param_2[2] = fVar9 * fVar8 * fVar10 + fVar7 * param_2[2];
    param_2[3] = (fVar1 - fVar2) * fVar8 * fVar10 + fVar7 * param_2[3];
    fVar1 = param_2[2] * param_2[2] + param_2[1] * param_2[1] + *param_2 * *param_2;
    if (fVar1 == 0.0) {
      fVar1 = 0.0;
    }
    else {
      fVar1 = 1.0 / SQRT(fVar1);
    }
    *param_2 = fVar1 * *param_2;
    param_2[1] = fVar1 * param_2[1];
    param_2[2] = fVar1 * param_2[2];
    param_2[3] = fVar1 * param_2[3];
  }
  if (((float)local_2c - param_1 < fVar3) && (local_2c < *(int *)((int)this + 0x24) + -1)) {
    iVar11 = *(int *)((int)this + 0x20);
    fVar5 = *(float *)(iVar11 + 0x10 + iVar12) - *(float *)(iVar11 + 0x10 + iVar13);
    fVar6 = *(float *)(iVar11 + 0x14 + iVar12) - *(float *)(iVar11 + 0x14 + iVar13);
    fVar9 = *(float *)(iVar11 + 0x18 + iVar12) - *(float *)(iVar11 + 0x18 + iVar13);
    fVar1 = *(float *)(iVar11 + 0x1c + iVar12);
    fVar2 = *(float *)(iVar11 + 0x1c + iVar13);
    fVar8 = fVar5 * fVar5 + fVar6 * fVar6 + fVar9 * fVar9;
    if (fVar8 == 0.0) {
      fVar8 = 0.0;
    }
    else {
      fVar8 = 1.0 / SQRT(fVar8);
    }
    fVar7 = (fVar3 - ((float)local_2c - param_1)) * (1.0 / fVar3) * 0.5;
    fVar3 = 1.0 - fVar7;
    *param_2 = fVar7 * fVar5 * fVar8 + fVar3 * *param_2;
    param_2[1] = fVar3 * param_2[1] + fVar8 * fVar6 * fVar7;
    param_2[2] = fVar8 * fVar9 * fVar7 + fVar3 * param_2[2];
    param_2[3] = fVar8 * (fVar1 - fVar2) * fVar7 + fVar3 * param_2[3];
    fVar3 = param_2[2] * param_2[2] + param_2[1] * param_2[1] + *param_2 * *param_2;
    if (fVar3 == 0.0) {
      fVar3 = 0.0;
    }
    else {
      fVar3 = 1.0 / SQRT(fVar3);
    }
    *param_2 = fVar3 * *param_2;
    param_2[1] = fVar3 * param_2[1];
    param_2[2] = fVar3 * param_2[2];
    param_2[3] = fVar3 * param_2[3];
  }
  return;
}
#undef local_2c

// FUN_01095750 @ 0x01095750 (SporeApp(V2).c:2001926)
float10 FUN_01095750(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int iVar1;
  int iVar2;
  undefined4 local_4;
  
  local_4 = hkFloatToInt((uint)param_2);
  iVar2 = *(int *)(param_1 + 0x24) + -1;
  if (iVar2 <= local_4) {
    iVar1 = iVar2 * 4;
    return ((float10)param_2 - (float10)iVar2) *
           ((float10)*(float *)(*(int *)(param_1 + 0x2c) + iVar1) -
           (float10)*(float *)(*(int *)(param_1 + 0x2c) + iVar1 + -4)) +
           (float10)*(float *)(*(int *)(param_1 + 0x2c) + iVar1);
  }
  if (local_4 < 0) {
    local_4 = 0;
  }
  iVar2 = *(int *)(param_1 + 0x2c);
  iVar1 = local_4 * 4;
  return ((float10)param_2 - (float10)local_4) *
         ((float10)*(float *)(iVar2 + 4 + iVar1) - (float10)*(float *)(iVar2 + iVar1)) +
         (float10)*(float *)(iVar2 + iVar1);
}

// getBinormal @ 0x010957d0 (SporeApp(V2).c:2001954) [frame, vcall_this]
void getBinormal(void *this, undefined4 param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  uint uVar8;
  uint uVar9;
#define afStack_28 GHIDRA_FARR(float, [9], 0x28)
  
  (**(code **)(*(int *)this + 0x10))((void *)(this), param_1,afStack_28 + 2);
  if (0.98 <= DAT_015b9b34 * afStack_28[1] +
              DAT_015b9b30 * afStack_28[0] + DAT_015b9b38 * afStack_28[2]) {
    bVar7 = ABS(afStack_28[0]) <= ABS(afStack_28[1]);
    fVar1 = ABS(afStack_28[0]);
    if (!bVar7) {
      fVar1 = ABS(afStack_28[1]);
    }
    uVar8 = (uint)!bVar7;
    uVar9 = 2;
    if (ABS(afStack_28[2]) < fVar1) {
      uVar8 = 2;
      uVar9 = (uint)!bVar7;
    }
    param_2[uVar8] = 0.0;
    fVar1 = afStack_28[uVar9];
    param_2[3] = 0.0;
    param_2[bVar7] = fVar1;
    param_2[uVar9] = -afStack_28[bVar7];
  }
  else {
    fVar1 = *(float *)((int)this + 0x10);
    fVar2 = *(float *)((int)this + 0x18);
    fVar3 = *(float *)((int)this + 0x14);
    fVar4 = *(float *)((int)this + 0x10);
    fVar5 = *(float *)((int)this + 0x18);
    fVar6 = *(float *)((int)this + 0x14);
    param_2[3] = 0.0;
    *param_2 = afStack_28[1] * fVar5 - afStack_28[2] * fVar6;
    param_2[1] = afStack_28[2] * fVar1 - afStack_28[0] * fVar2;
    param_2[2] = afStack_28[0] * fVar3 - afStack_28[1] * fVar4;
  }
  fVar1 = param_2[2] * param_2[2] + param_2[1] * param_2[1] + *param_2 * *param_2;
  if (fVar1 == 0.0) {
    fVar1 = 0.0;
  }
  else {
    fVar1 = 1.0 / SQRT(fVar1);
  }
  *param_2 = fVar1 * *param_2;
  param_2[1] = fVar1 * param_2[1];
  param_2[2] = fVar1 * param_2[2];
  param_2[3] = fVar1 * param_2[3];
  return;
}
#undef afStack_28

// FUN_01095ac0 @ 0x01095ac0 (SporeApp(V2).c:2002016) [global_type_by_use, vcall_this]
undefined4 * FUN_01095ac0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01095af0(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x29);
  }
  return this;
}

// FUN_01095af0 @ 0x01095af0 (SporeApp(V2).c:2002028)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_01095af0(undefined4 *param_1)
{
  LPVOID pvVar1;
  
  if (-1 < (int)param_1[0xd]) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)param_1[0xb],param_1[0xd] << 2,0x14);
  }
  if (-1 < (int)param_1[10]) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)param_1[8],param_1[10] << 4,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_01095b60 @ 0x01095b60 (SporeApp(V2).c:2002047)
undefined4 * FUN_01095b60(void *this, undefined4 *param_1, float *param_2)
{
  FUN_01088500(this,param_1,param_2);
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined ***)this = &PTR_LAB_014a1bf8;
  return this;
}

// FUN_01095ba0 @ 0x01095ba0 (SporeApp(V2).c:2002060) [ci_lift, unknown_ret]
undefined4 FUN_01095ba0_ghidra(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// applyForcesAndBuildAccumulator_b03170 @ 0x01095be0 (SporeApp(V2).c:2002080)
undefined1 * applyForcesAndBuildAccumulator_b03170(void *this, undefined4 param_1, undefined1 *param_2)
{
  *param_2 = 1;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)((int)this + 0x60);
  *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)((int)this + 100);
  *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)((int)this + 0x68);
  *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)((int)this + 0x6c);
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)((int)this + 0xe0);
  *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)((int)this + 0xe4);
  *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)((int)this + 0xe8);
  *(undefined4 *)(param_2 + 0x2c) = *(undefined4 *)((int)this + 0xec);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)((int)this + 0xd0);
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)((int)this + 0xd4);
  *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)((int)this + 0xd8);
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)((int)this + 0xdc);
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(undefined4 *)(param_2 + 0x54) = 0;
  *(undefined4 *)(param_2 + 0x58) = 0;
  *(undefined4 *)(param_2 + 0x5c) = 0;
  *(undefined4 *)(param_2 + 0x60) = 0;
  *(undefined4 *)(param_2 + 100) = 0;
  *(undefined4 *)(param_2 + 0x68) = 0;
  *(undefined4 *)(param_2 + 0x6c) = 0;
  *(undefined4 *)(param_2 + 0x70) = 0;
  *(undefined4 *)(param_2 + 0x74) = 0;
  *(undefined4 *)(param_2 + 0x78) = 0;
  *(undefined4 *)(param_2 + 0x7c) = 0;
  *(undefined4 *)(param_2 + 0x50) = 0x3f800000;
  *(undefined4 *)(param_2 + 100) = 0x3f800000;
  *(undefined4 *)(param_2 + 0x78) = 0x3f800000;
  param_2[0xc] = 1;
  return param_2 + 0x80;
}

// FUN_01095ca0 @ 0x01095ca0 (SporeApp(V2).c:2002121) [ci_lift, global_type_by_use, vcall_this, vcall_unknown_this]
#undef DAT_016e42d0
#define DAT_016e42d0 (*(float *)GIMG(0x16e42d0))
undefined4 * FUN_01095ca0_ghidra(int param_1)
{
  undefined4 *this;
  undefined4 uVar1;
  
  this = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x100,0x2b);
  *(undefined2 *)(this + 1) = 0x100;
  FUN_01088500(this,&DAT_016e42d0,(float *)&DAT_015b9b50);
  *this = &PTR_LAB_014a1bf8;
  this[0x3c] = 0;
  this[0x31] = 0;
  this[0x30] = 0;
  memCpy(this + 2,(undefined4 *)(param_1 + 8),0xf8);
  if ((int *)this[0x3c] != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)this[0x3c] + 0x20))();
    this[0x3c] = uVar1;
  }
  return this;
}
#undef DAT_016e42d0
#define DAT_016e42d0 (*(undefined4 *)GIMG(0x16e42d0))

// FUN_01095d80 @ 0x01095d80 (SporeApp(V2).c:2002144) [frame]
int FUN_01095d80(void *this, undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  float fVar3;
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x60);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 100);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x68);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)this + 0x6c);
  *(undefined4 *)((int)this + 0x5c) = *param_1;
  fVar1 = *(float *)((int)this + 0xd8) * *(float *)((int)this + 0xd8) +
          *(float *)((int)this + 0xd4) * *(float *)((int)this + 0xd4) +
          *(float *)((int)this + 0xd0) * *(float *)((int)this + 0xd0);
  if (*(float *)((int)this + 0xb4) * *(float *)((int)this + 0xb4) < fVar1) {
    fVar1 = *(float *)((int)this + 0xb4) / SQRT(fVar1);
    *(float *)((int)this + 0xd0) = fVar1 * *(float *)((int)this + 0xd0);
    *(float *)((int)this + 0xd4) = fVar1 * *(float *)((int)this + 0xd4);
    *(float *)((int)this + 0xd8) = fVar1 * *(float *)((int)this + 0xd8);
    *(float *)((int)this + 0xdc) = fVar1 * *(float *)((int)this + 0xdc);
  }
  fVar1 = (float)param_1[2];
  *(float *)((int)this + 0x60) = fVar1 * *(float *)((int)this + 0xd0) + *(float *)((int)this + 0x60)
  ;
  *(float *)((int)this + 100) = fVar1 * *(float *)((int)this + 0xd4) + *(float *)((int)this + 100);
  *(float *)((int)this + 0x68) = fVar1 * *(float *)((int)this + 0xd8) + *(float *)((int)this + 0x68)
  ;
  *(float *)((int)this + 0x6c) = fVar1 * *(float *)((int)this + 0xdc) + *(float *)((int)this + 0x6c)
  ;
  *(undefined4 *)((int)this + 0x6c) = param_1[3];
  local_20 = *(float *)((int)this + 0x80);
  local_1c = *(undefined4 *)((int)this + 0x84);
  local_18 = *(undefined4 *)((int)this + 0x88);
  local_14 = *(undefined4 *)((int)this + 0x8c);
  *(float *)((int)this + 0x70) = local_20;
  *(undefined4 *)((int)this + 0x74) = local_1c;
  *(undefined4 *)((int)this + 0x78) = local_18;
  *(undefined4 *)((int)this + 0x7c) = local_14;
  local_28 = (float)param_1[2] * 0.5;
  local_30 = local_28 * *(float *)((int)this + 0xe0);
  local_2c = local_28 * *(float *)((int)this + 0xe4);
  local_28 = local_28 * *(float *)((int)this + 0xe8);
  local_38 = (local_30 * local_30 + local_2c * local_2c + local_28 * local_28) * 0.4052847;
  fVar1 = *(float *)((int)this + 0xb8) * (float)param_1[2];
  if (0.9 < fVar1) {
    fVar1 = 0.9;
  }
  fVar2 = fVar1 * fVar1;
  if (local_38 < fVar2 == (local_38 == fVar2)) {
    fVar1 = fVar1 / SQRT(local_38);
    *(float *)((int)this + 0xe0) = fVar1 * *(float *)((int)this + 0xe0);
    *(float *)((int)this + 0xe4) = fVar1 * *(float *)((int)this + 0xe4);
    *(float *)((int)this + 0xe8) = fVar1 * *(float *)((int)this + 0xe8);
    *(float *)((int)this + 0xec) = fVar1 * *(float *)((int)this + 0xec);
    local_30 = local_30 * fVar1;
    local_2c = local_2c * fVar1;
    local_28 = local_28 * fVar1;
    local_38 = fVar2;
  }
  local_24 = ((1.0 - local_38 * 0.822948) - local_38 * local_38 * 0.130529) -
             local_38 * local_38 * local_38 * 0.044408;
  hkQuaternion_setMul(&local_20,&local_30,&local_20);
  hkQuaternion_normalize(&local_20);
  *(float *)((int)this + 0xa0) = local_30 + local_30;
  *(float *)((int)this + 0xa4) = local_2c + local_2c;
  *(float *)((int)this + 0xa8) = local_28 + local_28;
  *(float *)((int)this + 0xac) = local_24 + local_24;
  *(float *)((int)this + 0xac) = SQRT(local_38) * 3.1415927;
  *(float *)((int)this + 0x80) = local_20;
  *(undefined4 *)((int)this + 0x84) = local_1c;
  *(undefined4 *)((int)this + 0x8c) = local_14;
  *(undefined4 *)((int)this + 0x88) = local_18;
  hkRotation_set((float *)((int)this + 0x10),(float *)((int)this + 0x80));
  fVar1 = *(float *)((int)this + 0x90);
  fVar2 = *(float *)((int)this + 0x94);
  fVar3 = *(float *)((int)this + 0x98);
  *(float *)((int)this + 0x40) =
       *(float *)((int)this + 0x60) -
       (fVar1 * *(float *)((int)this + 0x10) +
       fVar2 * *(float *)((int)this + 0x20) + fVar3 * *(float *)((int)this + 0x30));
  *(float *)((int)this + 0x44) =
       *(float *)((int)this + 100) -
       (fVar1 * *(float *)((int)this + 0x14) +
       fVar2 * *(float *)((int)this + 0x24) + fVar3 * *(float *)((int)this + 0x34));
  *(float *)((int)this + 0x48) =
       *(float *)((int)this + 0x68) -
       (fVar1 * *(float *)((int)this + 0x18) +
       fVar2 * *(float *)((int)this + 0x28) + fVar3 * *(float *)((int)this + 0x38));
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x6c);
  return param_2 + 0x80;
}
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_010960e0 @ 0x010960e0 (SporeApp(V2).c:2002248) [frame]
void FUN_010960e0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  float fVar3;
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x60);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 100);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x68);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)this + 0x6c);
  *(undefined4 *)((int)this + 0x5c) = *param_1;
  fVar1 = *(float *)((int)this + 0xd8) * *(float *)((int)this + 0xd8) +
          *(float *)((int)this + 0xd4) * *(float *)((int)this + 0xd4) +
          *(float *)((int)this + 0xd0) * *(float *)((int)this + 0xd0);
  if (*(float *)((int)this + 0xb4) * *(float *)((int)this + 0xb4) < fVar1) {
    fVar1 = *(float *)((int)this + 0xb4) / SQRT(fVar1);
    *(float *)((int)this + 0xd0) = fVar1 * *(float *)((int)this + 0xd0);
    *(float *)((int)this + 0xd4) = fVar1 * *(float *)((int)this + 0xd4);
    *(float *)((int)this + 0xd8) = fVar1 * *(float *)((int)this + 0xd8);
    *(float *)((int)this + 0xdc) = fVar1 * *(float *)((int)this + 0xdc);
  }
  fVar1 = (float)param_1[2];
  *(float *)((int)this + 0x60) = fVar1 * *(float *)((int)this + 0xd0) + *(float *)((int)this + 0x60)
  ;
  *(float *)((int)this + 100) = fVar1 * *(float *)((int)this + 0xd4) + *(float *)((int)this + 100);
  *(float *)((int)this + 0x68) = fVar1 * *(float *)((int)this + 0xd8) + *(float *)((int)this + 0x68)
  ;
  *(float *)((int)this + 0x6c) = fVar1 * *(float *)((int)this + 0xdc) + *(float *)((int)this + 0x6c)
  ;
  *(undefined4 *)((int)this + 0x6c) = param_1[3];
  local_20 = *(float *)((int)this + 0x80);
  local_1c = *(undefined4 *)((int)this + 0x84);
  local_18 = *(undefined4 *)((int)this + 0x88);
  local_14 = *(undefined4 *)((int)this + 0x8c);
  *(float *)((int)this + 0x70) = local_20;
  *(undefined4 *)((int)this + 0x74) = local_1c;
  *(undefined4 *)((int)this + 0x78) = local_18;
  *(undefined4 *)((int)this + 0x7c) = local_14;
  local_28 = (float)param_1[2] * 0.5;
  local_30 = local_28 * *(float *)((int)this + 0xe0);
  local_2c = local_28 * *(float *)((int)this + 0xe4);
  local_28 = local_28 * *(float *)((int)this + 0xe8);
  local_38 = (local_30 * local_30 + local_2c * local_2c + local_28 * local_28) * 0.4052847;
  fVar1 = *(float *)((int)this + 0xb8) * (float)param_1[2];
  if (0.9 < fVar1) {
    fVar1 = 0.9;
  }
  fVar2 = fVar1 * fVar1;
  if (local_38 < fVar2 == (local_38 == fVar2)) {
    fVar1 = fVar1 / SQRT(local_38);
    *(float *)((int)this + 0xe0) = fVar1 * *(float *)((int)this + 0xe0);
    *(float *)((int)this + 0xe4) = fVar1 * *(float *)((int)this + 0xe4);
    *(float *)((int)this + 0xe8) = fVar1 * *(float *)((int)this + 0xe8);
    *(float *)((int)this + 0xec) = fVar1 * *(float *)((int)this + 0xec);
    local_30 = local_30 * fVar1;
    local_2c = local_2c * fVar1;
    local_28 = local_28 * fVar1;
    local_38 = fVar2;
  }
  local_24 = ((1.0 - local_38 * 0.822948) - local_38 * local_38 * 0.130529) -
             local_38 * local_38 * local_38 * 0.044408;
  hkQuaternion_setMul(&local_20,&local_30,&local_20);
  hkQuaternion_normalize(&local_20);
  *(float *)((int)this + 0xa0) = local_30 + local_30;
  *(float *)((int)this + 0xa4) = local_2c + local_2c;
  *(float *)((int)this + 0xa8) = local_28 + local_28;
  *(float *)((int)this + 0xac) = local_24 + local_24;
  *(float *)((int)this + 0xac) = SQRT(local_38) * 3.1415927;
  *(float *)((int)this + 0x80) = local_20;
  *(undefined4 *)((int)this + 0x84) = local_1c;
  *(undefined4 *)((int)this + 0x8c) = local_14;
  *(undefined4 *)((int)this + 0x88) = local_18;
  hkRotation_set((float *)((int)this + 0x10),(float *)((int)this + 0x80));
  fVar1 = *(float *)((int)this + 0x90);
  fVar2 = *(float *)((int)this + 0x94);
  fVar3 = *(float *)((int)this + 0x98);
  *(float *)((int)this + 0x40) =
       *(float *)((int)this + 0x60) -
       (fVar1 * *(float *)((int)this + 0x10) +
       fVar2 * *(float *)((int)this + 0x20) + fVar3 * *(float *)((int)this + 0x30));
  *(float *)((int)this + 0x44) =
       *(float *)((int)this + 100) -
       (fVar1 * *(float *)((int)this + 0x14) +
       fVar2 * *(float *)((int)this + 0x24) + fVar3 * *(float *)((int)this + 0x34));
  *(float *)((int)this + 0x48) =
       *(float *)((int)this + 0x68) -
       (fVar1 * *(float *)((int)this + 0x18) +
       fVar2 * *(float *)((int)this + 0x28) + fVar3 * *(float *)((int)this + 0x38));
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x6c);
  return;
}
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_01096640 @ 0x01096640 (SporeApp(V2).c:2002352) [frame]
void FUN_01096640(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x90);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  int iVar17;
  float10 fVar18;
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
  
  FUN_010aa080(param_1,param_2,*(undefined4 *)(param_1 + 0x44),8);
  pfVar7 = *(float **)(param_1 + 0x30);
  fVar8 = pfVar7[2];
  fVar1 = *pfVar7;
  fVar2 = pfVar7[1];
  fVar9 = pfVar7[5];
  fVar3 = pfVar7[4];
  fVar10 = pfVar7[6];
  fVar4 = pfVar7[8];
  fVar5 = *(float *)((int)this + 0x20);
  fVar6 = *(float *)((int)this + 0x24);
  fVar11 = *(float *)((int)this + 0x28);
  fVar12 = pfVar7[9];
  fVar13 = pfVar7[10];
  fVar14 = *(float *)((int)this + 0x38);
  local_40 = fVar5 * fVar1 + fVar3 * fVar6 + fVar4 * fVar11;
  local_3c = fVar2 * fVar5 + fVar9 * fVar6 + fVar12 * fVar11;
  local_38 = fVar8 * fVar5 + fVar10 * fVar6 + fVar13 * fVar11;
  fVar5 = *(float *)((int)this + 0x30);
  fVar6 = *(float *)((int)this + 0x34);
  local_80 = fVar5 * fVar1 + fVar3 * fVar6 + fVar4 * fVar14;
  local_7c = fVar2 * fVar5 + fVar9 * fVar6 + fVar12 * fVar14;
  fVar11 = *(float *)((int)this + 0x48);
  fVar15 = *(float *)((int)this + 0x44);
  fVar16 = *(float *)((int)this + 0x40);
  pfVar7 = *(float **)(param_1 + 0x34);
  local_78 = fVar8 * fVar5 + fVar10 * fVar6 + fVar13 * fVar14;
  local_90 = fVar16 * fVar1 + fVar3 * fVar15 + fVar4 * fVar11;
  local_8c = fVar2 * fVar16 + fVar9 * fVar15 + fVar12 * fVar11;
  fVar3 = *(float *)((int)this + 0x58);
  local_88 = fVar8 * fVar16 + fVar10 * fVar15 + fVar13 * fVar11;
  fVar1 = *(float *)((int)this + 0x50);
  fVar2 = *(float *)((int)this + 0x54);
  local_70 = fVar1 * *pfVar7 + pfVar7[4] * fVar2 + pfVar7[8] * fVar3;
  local_6c = pfVar7[1] * fVar1 + pfVar7[5] * fVar2 + pfVar7[9] * fVar3;
  fVar4 = *(float *)((int)this + 0x68);
  fVar5 = *(float *)((int)this + 100);
  fVar6 = *(float *)((int)this + 0x60);
  local_68 = pfVar7[2] * fVar1 + pfVar7[6] * fVar2 + pfVar7[10] * fVar3;
  local_74 = 0.0;
  local_84 = 0;
  local_64 = 0;
  local_50 = fVar6 * *pfVar7 + pfVar7[4] * fVar5 + pfVar7[8] * fVar4;
  local_4c = pfVar7[1] * fVar6 + pfVar7[5] * fVar5 + pfVar7[9] * fVar4;
  local_48 = pfVar7[2] * fVar6 + pfVar7[6] * fVar5 + pfVar7[10] * fVar4;
  local_60 = local_70;
  local_5c = local_6c;
  local_58 = local_68;
  local_30 = local_80;
  local_2c = local_7c;
  local_28 = local_78;
  local_20 = local_90;
  local_1c = local_8c;
  local_18 = local_88;
  hk1dAngularBilateralConstraintBuildJacobian(&local_90,param_1,param_2);
  local_80 = local_20;
  local_7c = local_1c;
  local_78 = local_18;
  local_74 = 0.0;
  local_90 = local_30;
  local_70 = -local_60;
  local_6c = -local_5c;
  local_8c = local_2c;
  local_88 = local_28;
  local_68 = -local_58;
  local_84 = 0;
  local_64 = 0;
  hk1dAngularBilateralConstraintBuildJacobian(&local_90,param_1,param_2);
  local_74 = *(float *)(param_1 + 0x38) * *(float *)((int)this + 0x18);
  iVar17 = *(int *)(param_1 + 0x44);
  local_90 = local_40;
  local_80 = *(float *)((int)this + 0xc);
  local_8c = local_3c;
  local_7c = *(float *)((int)this + 0x10);
  local_88 = local_38;
  local_84 = 0;
  fVar18 = hkMath_atan2fApproximation(local_50 * local_30 + local_4c * local_2c + local_48 * local_28,
                        (local_4c * local_58 - local_48 * local_5c) * local_30 +
                        (local_48 * local_60 - local_50 * local_58) * local_2c +
                        (local_50 * local_5c - local_4c * local_60) * local_28);
  if ((float10)*(float *)(iVar17 + 0x20) - fVar18 <= (float10)3.1415927) {
    if ((float10)3.1415927 < fVar18 - (float10)*(float *)(iVar17 + 0x20)) {
      fVar18 = fVar18 - (float10)6.2831855;
    }
  }
  else {
    fVar18 = fVar18 + (float10)6.2831855;
  }
  local_78 = (float)fVar18;
  *(float *)(iVar17 + 0x20) = (float)fVar18;
  C_0BN_PNAEOMIL_hkLimitedHingeConstraintData_AA(&local_90,param_1,param_2);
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
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18

// FUN_01096c70 @ 0x01096c70 (SporeApp(V2).c:2002497) [frame]
void FUN_01096c70(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x90);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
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
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  FUN_010aa080(param_1,param_2,*(undefined4 *)(param_1 + 0x44),8);
  pfVar9 = *(float **)(param_1 + 0x30);
  fVar10 = pfVar9[5];
  fVar1 = *pfVar9;
  fVar2 = pfVar9[1];
  fVar11 = pfVar9[2];
  fVar3 = pfVar9[4];
  fVar12 = pfVar9[9];
  fVar4 = pfVar9[8];
  fVar5 = *(float *)((int)this + 0x10);
  fVar6 = *(float *)((int)this + 0x14);
  fVar13 = *(float *)((int)this + 0x18);
  fVar14 = pfVar9[6];
  fVar15 = pfVar9[10];
  fVar16 = *(float *)((int)this + 0x28);
  fVar7 = *(float *)((int)this + 0x20);
  fVar8 = *(float *)((int)this + 0x24);
  local_80 = fVar7 * fVar1 + fVar3 * fVar8 + fVar4 * fVar16;
  local_7c = fVar2 * fVar7 + fVar10 * fVar8 + fVar12 * fVar16;
  fVar17 = *(float *)((int)this + 0x30);
  fVar18 = *(float *)((int)this + 0x34);
  fVar19 = *(float *)((int)this + 0x38);
  local_74 = 0;
  local_64 = 0;
  local_78 = fVar11 * fVar7 + fVar14 * fVar8 + fVar15 * fVar16;
  local_70 = fVar17 * fVar1 + fVar3 * fVar18 + fVar4 * fVar19;
  local_6c = fVar2 * fVar17 + fVar10 * fVar18 + fVar12 * fVar19;
  local_68 = fVar11 * fVar17 + fVar14 * fVar18 + fVar15 * fVar19;
  local_90 = fVar5 * fVar1 + fVar3 * fVar6 + fVar4 * fVar13 + pfVar9[0xc];
  local_8c = fVar2 * fVar5 + fVar10 * fVar6 + fVar12 * fVar13 + pfVar9[0xd];
  local_88 = fVar11 * fVar5 + fVar14 * fVar6 + fVar15 * fVar13 + pfVar9[0xe];
  local_84 = pfVar9[0xf];
  pfVar9 = *(float **)(param_1 + 0x34);
  fVar1 = *(float *)((int)this + 0x40);
  fVar2 = *(float *)((int)this + 0x44);
  fVar3 = *(float *)((int)this + 0x48);
  fVar4 = *(float *)((int)this + 0x50);
  fVar5 = *(float *)((int)this + 0x54);
  fVar6 = *(float *)((int)this + 0x58);
  local_44 = 0.0;
  local_50 = fVar4 * *pfVar9 + pfVar9[4] * fVar5 + pfVar9[8] * fVar6;
  local_4c = pfVar9[1] * fVar4 + pfVar9[5] * fVar5 + pfVar9[9] * fVar6;
  local_48 = pfVar9[2] * fVar4 + pfVar9[6] * fVar5 + pfVar9[10] * fVar6;
  local_60 = fVar1 * *pfVar9 + pfVar9[4] * fVar2 + pfVar9[8] * fVar3 + pfVar9[0xc];
  local_5c = pfVar9[1] * fVar1 + pfVar9[5] * fVar2 + pfVar9[9] * fVar3 + pfVar9[0xd];
  local_58 = pfVar9[2] * fVar1 + pfVar9[6] * fVar2 + pfVar9[10] * fVar3 + pfVar9[0xe];
  local_54 = pfVar9[0xf];
  local_24 = 0;
  local_34 = 0;
  local_14 = 0.0;
  local_40 = local_70;
  local_3c = local_6c;
  local_38 = local_68;
  local_30 = local_80;
  local_2c = local_7c;
  local_28 = local_78;
  local_20 = local_50;
  local_1c = local_4c;
  local_18 = local_48;
  hk1dAngularBilateralConstraintBuildJacobian(&local_40,param_1,param_2);
  local_20 = -local_50;
  local_1c = -local_4c;
  local_28 = local_68;
  local_30 = local_70;
  local_18 = -local_48;
  local_2c = local_6c;
  local_14 = -local_44;
  local_3c = local_7c;
  local_24 = local_64;
  local_40 = local_80;
  local_38 = local_78;
  local_34 = local_74;
  hk1dAngularBilateralConstraintBuildJacobian(&local_40,param_1,param_2);
  FUN_010ab2d0(&local_90,&local_60,param_1,param_2);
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
#undef local_14

// FUN_01097110 @ 0x01097110 (SporeApp(V2).c:2002631)
undefined4 * FUN_01097110(void *this, undefined4 *param_1, float *param_2)
{
  FUN_01095b60(this,param_1,param_2);
  *(undefined ***)this = &PTR_FUN_014a1cf8;
  return this;
}

// FUN_01097140 @ 0x01097140 (SporeApp(V2).c:2002641) [global_type_by_use, vcall_this]
undefined4 * FUN_01097140(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005725f0(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x2b);
  }
  return this;
}

// applyForcesAndBuildAccumulator_b06b80 @ 0x01097170 (SporeApp(V2).c:2002653)
undefined1 * applyForcesAndBuildAccumulator_b06b80(undefined4 param_1, undefined1 *param_2)
{
  *param_2 = 1;
  param_2[0xc] = 1;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(undefined4 *)(param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined4 *)(param_2 + 0x4c) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(undefined4 *)(param_2 + 0x54) = 0;
  *(undefined4 *)(param_2 + 0x58) = 0;
  *(undefined4 *)(param_2 + 0x5c) = 0;
  *(undefined4 *)(param_2 + 0x60) = 0;
  *(undefined4 *)(param_2 + 100) = 0;
  *(undefined4 *)(param_2 + 0x68) = 0;
  *(undefined4 *)(param_2 + 0x6c) = 0;
  *(undefined4 *)(param_2 + 0x70) = 0;
  *(undefined4 *)(param_2 + 0x74) = 0;
  *(undefined4 *)(param_2 + 0x78) = 0;
  *(undefined4 *)(param_2 + 0x7c) = 0;
  return param_2 + 0x80;
}
