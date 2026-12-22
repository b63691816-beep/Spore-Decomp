/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c41d00 @ 0x00c41d00 (SporeApp(V2).c:1328170)
void * FUN_00c41d00(void *this, undefined *param_1)
{
  void *pvVar1;
  
  if (param_1 != (undefined *)0x116dd1b) {
    pvVar1 = (void *)FUN_00c884f0(this,param_1);
    return pvVar1;
  }
  return this;
}

// FUN_00c41d60 @ 0x00c41d60 (SporeApp(V2).c:1328209)
void FUN_00c41d60(void *this, undefined4 *param_1)
{
  *(undefined4 *)((int)this + 0x1c8) = *param_1;
  *(undefined4 *)((int)this + 0x1cc) = param_1[1];
  *(undefined4 *)((int)this + 0x1d0) = param_1[2];
  return;
}

// FUN_00c41dc0 @ 0x00c41dc0 (SporeApp(V2).c:1328231) [ci_lift, regvars, stackref]
void FUN_00c41dc0_ghidra(float *param_1)
{
  undefined4 stack0x00000008;
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  char cVar4;
  float10 fVar5;
  float10 fVar6;
  float *in_stack_00000014;
  float *in_stack_00000018;
  
  pfVar3 = param_1;
  pfVar1 = param_1 + 3;
  fVar5 = FUN_00698b30((float *)&stack0x00000008,param_1,pfVar1);
  pfVar2 = param_1 + 6;
  fVar6 = FUN_00698b30((float *)&stack0x00000008,pfVar1,pfVar2);
  cVar4 = fVar6 < (float10)(float)fVar5;
  param_1 = (float *)ghidra_f2p((float)fVar5);
  if ((bool)cVar4) {
    param_1 = (float *)ghidra_f2p((float)fVar6);
  }
  fVar5 = FUN_00698b30((float *)&stack0x00000008,pfVar2,pfVar3);
  if (fVar5 < (float10)ghidra_p2f((void *)(param_1))) {
    cVar4 = '\x02';
  }
  if (cVar4 != '\0') {
    if (cVar4 != '\x01') {
      *in_stack_00000014 = *pfVar2;
      in_stack_00000014[1] = pfVar3[7];
      in_stack_00000014[2] = pfVar3[8];
      *in_stack_00000018 = *pfVar3;
      in_stack_00000018[1] = pfVar3[1];
      in_stack_00000018[2] = pfVar3[2];
      return;
    }
    *in_stack_00000014 = *pfVar1;
    in_stack_00000014[1] = pfVar3[4];
    in_stack_00000014[2] = pfVar3[5];
    *in_stack_00000018 = *pfVar2;
    in_stack_00000018[1] = pfVar3[7];
    in_stack_00000018[2] = pfVar3[8];
    return;
  }
  *in_stack_00000014 = *pfVar3;
  in_stack_00000014[1] = pfVar3[1];
  in_stack_00000014[2] = pfVar3[2];
  *in_stack_00000018 = *pfVar1;
  in_stack_00000018[1] = pfVar3[4];
  in_stack_00000018[2] = pfVar3[5];
  return;
}

// FUN_00c41ec0 @ 0x00c41ec0 (SporeApp(V2).c:1328286)
int FUN_00c41ec0(int param_1)
{
  return param_1 + 500;
}

// FUN_00c41ed0 @ 0x00c41ed0 (SporeApp(V2).c:1328294)
undefined4 FUN_00c41ed0(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  if ((param_2 * param_2 < param_1) &&
     ((*(float *)((int)this + 0x260) <= 0.0 ||
      (*(float *)((int)this + 0x254) * *(float *)((int)this + 0x254) < param_1)))) {
    return 0;
  }
  return 1;
}

// FUN_00c420d0 @ 0x00c420d0 (SporeApp(V2).c:1328398)
int FUN_00c420d0(int param_1)
{
  return param_1 + 0x278;
}

// FUN_00c42140 @ 0x00c42140 (SporeApp(V2).c:1328422) [ci_lift, unknown_ret]
undefined4 FUN_00c42140_ghidra(void *this, int param_1)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = 0;
  if (*(int *)((int)this + 0x494) - *(int *)((int)this + 0x490) >> 2 != 0) {
    piVar3 = *(int **)((int)this + 0x490);
    while (param_1 != *piVar3) {
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 1;
      if ((uint)(*(int *)((int)this + 0x494) - *(int *)((int)this + 0x490) >> 2) <= uVar2) {
        return GHIDRA_UNKNOWN_RET;
      }
    }
    iVar1 = *(int *)((int)this + 0x490);
    *(undefined4 *)(iVar1 + uVar2 * 4) =
         *(undefined4 *)(iVar1 + -4 + (*(int *)((int)this + 0x494) - iVar1 >> 2) * 4);
    *(int *)((int)this + 0x494) = *(int *)((int)this + 0x494) + -4;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c421b0 @ 0x00c421b0 (SporeApp(V2).c:1328449) [vcall_this]
void FUN_00c421b0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x4cc);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x4cc) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00c421f0 @ 0x00c421f0 (SporeApp(V2).c:1328469)
int FUN_00c421f0(int param_1)
{
  if (*(int *)(param_1 + 500) == *(int *)(param_1 + 0x1f8)) {
    return param_1 + 0x208;
  }
  return *(int *)(param_1 + 0x1f8) + -0x3c;
}

// FUN_00c423c0 @ 0x00c423c0 (SporeApp(V2).c:1328553)
int * FUN_00c423c0(int *param_1)
{
  if (*param_1 == param_1[1]) {
    return param_1 + 5;
  }
  return (int *)(param_1[1] + -0x3c);
}

// FUN_00c42710 @ 0x00c42710 (SporeApp(V2).c:1328658) [frame]
#undef DAT_0168e7e4
#undef DAT_0168e7e8
#undef DAT_0168e7ec
#define DAT_0168e7e4 (*(int *)GIMG(0x168e7e4))
#define DAT_0168e7e8 (*(int *)GIMG(0x168e7e8))
#define DAT_0168e7ec (*(int *)GIMG(0x168e7ec))
float * FUN_00c42710(float *param_1, float *param_2)
{
  GHIDRA_FRAME(0xb8);
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(int, 0x94)
#define local_90 GHIDRA_FARR(float, [3], 0x90)
#define local_84 GHIDRA_FARR(float, [3], 0x84)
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
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_10 GHIDRA_FVAR(float, 0x10)
  
  local_94 = ((int)param_2[0x22] - (int)param_2[0x21]) / 0x2c;
  *param_1 = DAT_0168e7e4;
  param_1[1] = DAT_0168e7e8;
  param_1[2] = DAT_0168e7ec;
  if (local_94 != 0) {
    local_9c = 0;
    do {
      puVar3 = (undefined4 *)((int)param_2[0x21] + local_9c);
      fVar6 = DAT_0168e7e8;
      fVar8 = DAT_0168e7ec;
      fVar9 = DAT_0168e7e4;
      switch(*puVar3) {
      case 0: ;
        local_70 = param_2[2] - (float)puVar3[4];
        local_74 = param_2[1] - (float)puVar3[3];
        local_78 = *param_2 - (float)puVar3[2];
        local_98 = (float)puVar3[6];
        local_5c = (float)puVar3[7];
        fVar7 = SQRT(local_78 * local_78 + local_74 * local_74 + local_70 * local_70);
        local_20 = fVar7;
        if (fVar7 <= local_98) {
          local_20 = local_98;
        }
        if (local_5c <= local_20) {
          local_20 = local_5c;
        }
        fVar5 = (local_20 - local_98) / (local_5c - local_98);
        fVar5 = (3.0 - fVar5 * 2.0) * fVar5 * fVar5;
        if (fVar5 != 0.0) {
          fVar7 = 1.0 / (fVar7 + 1e-08);
          fVar9 = (float)puVar3[5];
          fVar6 = local_74 * fVar7 * fVar5 * fVar9;
          fVar8 = local_70 * fVar7 * fVar5 * fVar9;
          fVar9 = fVar9 * fVar7 * local_78 * fVar5;
        }
        break;
      case 1: ;
        local_68 = *param_2 - (float)puVar3[2];
        local_60 = param_2[2] - (float)puVar3[4];
        local_64 = param_2[1] - (float)puVar3[3];
        local_4c = (float)puVar3[6];
        local_48 = (float)puVar3[7];
        fVar7 = SQRT(local_64 * local_64 + local_60 * local_60 + local_68 * local_68);
        local_30 = fVar7;
        if (fVar7 <= local_4c) {
          local_30 = local_4c;
        }
        if (local_48 <= local_30) {
          local_30 = local_48;
        }
        fVar5 = (local_30 - local_4c) / (local_48 - local_4c);
        fVar5 = 1.0 - (3.0 - fVar5 * 2.0) * fVar5 * fVar5;
        if (fVar5 != 0.0) {
          fVar7 = 1.0 / (fVar7 + 1e-08);
          fVar9 = (float)puVar3[5];
          fVar6 = local_64 * fVar7 * fVar5 * fVar9;
          fVar8 = local_60 * fVar7 * fVar5 * fVar9;
          fVar9 = fVar9 * fVar7 * local_68 * fVar5;
        }
        break;
      case 2: ;
        fVar6 = (float)puVar3[3];
        fVar8 = (float)puVar3[4];
        fVar9 = (float)puVar3[2];
        break;
      case 3: ;
        local_b8 = (float)puVar3[2];
        local_b4 = (float)puVar3[3];
        local_b0 = (float)puVar3[4];
        local_a8 = (float)puVar3[5];
        local_a4 = (float)puVar3[6];
        local_a0 = (float)puVar3[7];
        fVar4 = FUN_00698ca0(param_2,&local_b8,&local_a8,&local_ac);
        fVar7 = (float)fVar4;
        local_40 = (float)puVar3[9];
        local_44 = (float)puVar3[10];
        local_10 = fVar7;
        if (fVar7 <= local_40) {
          local_10 = local_40;
        }
        if (local_44 <= local_10) {
          local_10 = local_44;
        }
        fVar6 = (local_10 - local_40) / (local_44 - local_40);
        local_6c = 1.0 - (3.0 - fVar6 * 2.0) * fVar6 * fVar6;
        fVar6 = DAT_0168e7e8;
        fVar8 = DAT_0168e7ec;
        fVar9 = DAT_0168e7e4;
        if (local_6c != 0.0) {
          if (local_ac == 0) {
            local_3c = local_a8 - local_b8;
            local_38 = local_a4 - local_b4;
            local_34 = local_a0 - local_b0;
            pfVar1 = FUN_00449c20(local_90,&local_b8);
            pfVar2 = FUN_00449c20(local_84,&local_3c);
            local_b8 = (pfVar2[1] * pfVar1[2] - pfVar2[2] * pfVar1[1]) * fVar7;
            local_b4 = (*pfVar1 * pfVar2[2] - *pfVar2 * pfVar1[2]) * fVar7;
            local_b0 = (*pfVar2 * pfVar1[1] - *pfVar1 * pfVar2[1]) * fVar7;
          }
          else if (local_ac == 1) {
            local_b8 = *param_2 - local_b8;
            local_b4 = param_2[1] - local_b4;
            local_b0 = param_2[2] - local_b0;
          }
          else {
            local_b8 = *param_2 - local_a8;
            local_b4 = param_2[1] - local_a4;
            local_b0 = param_2[2] - local_a0;
          }
          fVar7 = 1.0 / (fVar7 + 1e-08);
          fVar9 = (float)puVar3[8];
          fVar6 = local_b4 * fVar7 * local_6c * fVar9;
          fVar8 = local_b0 * fVar7 * local_6c * fVar9;
          fVar9 = fVar9 * fVar7 * local_b8 * local_6c;
        }
        break;
      case 4: ;
        local_58 = *param_2 - (float)puVar3[2];
        local_54 = param_2[1] - (float)puVar3[3];
        local_50 = param_2[2] - (float)puVar3[4];
        fVar7 = 1.0 / SQRT(local_58 * local_58 + local_54 * local_54 + local_50 * local_50 + 1e-08);
        fVar9 = (float)puVar3[5];
        fVar6 = local_54 * fVar7 * fVar9;
        fVar8 = local_50 * fVar7 * fVar9;
        fVar9 = fVar7 * local_58 * fVar9;
      }
      local_9c = local_9c + 0x2c;
      local_94 = local_94 + -1;
      param_1[1] = fVar6 + param_1[1];
      *param_1 = *param_1 + fVar9;
      param_1[2] = param_1[2] + fVar8;
    } while (local_94 != 0);
  }
  return param_1;
}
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
#undef local_84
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
#undef local_20
#undef local_10
#undef DAT_0168e7e4
#undef DAT_0168e7e8
#undef DAT_0168e7ec
#define DAT_0168e7e4 (*(float *)GIMG(0x168e7e4))
#define DAT_0168e7e8 (*(float *)GIMG(0x168e7e8))
#define DAT_0168e7ec (*(float *)GIMG(0x168e7ec))

// FUN_00c42e20 @ 0x00c42e20 (SporeApp(V2).c:1328866) [ci_lift, frame, regvars, vcall_this]
#undef _DAT_0168e818
#define _DAT_0168e818 (*(undefined4 *)GIMG(0x168e818))
int FUN_00c42e20_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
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
  undefined4 in_EAX;
  uint3 uVar16;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  undefined4 uVar15;
  float10 fVar17;
  float10 fVar18;
  float10 fVar19;
  float fVar20;
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define afStack_30 GHIDRA_FARR(float, [3], 0x30)
#define afStack_24 GHIDRA_FARR(float, [3], 0x24)
#define afStack_18 GHIDRA_FARR(float, [3], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  uVar16 = (uint3)((uint)in_EAX >> 8);
  if ((*(byte *)(param_1 + 0x9c) & 6) != 0) {
    return (uint)uVar16 << 8;
  }
  if (param_1[0x94] == 0) {
    return CONCAT31(uVar16,1);
  }
  if (param_1[0x7d] == param_1[0x7e]) {
    pfVar13 = (float *)(param_1 + 0x82);
  }
  else {
    pfVar13 = (float *)(param_1[0x7e] + -0x3c);
  }
  if (pfVar13[4] == 0.0) {
    fVar1 = pfVar13[3];
    pfVar14 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
    iVar12 = param_1[0x94] + -1;
    fVar20 = (pfVar13[2] - pfVar14[2]) * (pfVar13[2] - pfVar14[2]) +
             (pfVar13[1] - pfVar14[1]) * (pfVar13[1] - pfVar14[1]) +
             (*pfVar13 - *pfVar14) * (*pfVar13 - *pfVar14);
    switch(iVar12) {
    case 0: ;
    case 1: ;
      uVar15 = FUN_00c41ed0(param_1,fVar20,fVar1);
      return uVar15;
    case 2: ;
    case 3: ;
      uVar15 = FUN_00c41ed0(param_1,fVar20,fVar1);
      if ((char)uVar15 == '\0') {
        return 0;
      }
      pfVar13 = afStack_c;
      pfVar14 = (float *)(**(code **)(*param_1 + 0x5c))((void *)(param_1), pfVar13,param_1 + 0x91);
      fVar17 = FUN_00455cc0(pfVar14,pfVar13);
      if (fVar17 <= (float10)(float)param_1[0x96]) {
        return 0;
      }
      return 1;
    }
  }
  else {
    iVar12 = (int)pfVar13[4] + -1;
    if (iVar12 == 0) {
      fVar1 = pfVar13[5];
      fVar20 = pfVar13[6];
      fVar2 = pfVar13[7];
      fVar3 = pfVar13[8];
      fVar4 = pfVar13[9];
      fVar5 = pfVar13[10];
      fVar6 = pfVar13[0xb];
      fVar7 = pfVar13[0xc];
      fVar8 = pfVar13[0xd];
      pfVar13 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
      fVar9 = *pfVar13;
      fVar10 = pfVar13[1];
      fVar11 = pfVar13[2];
      fStack_3c = fVar1 - fVar9;
      fStack_38 = fVar20 - fVar10;
      fStack_34 = fVar2 - fVar11;
      FUN_00449c20(afStack_30,&fStack_3c);
      fStack_3c = fVar3 - fVar9;
      fStack_38 = fVar4 - fVar10;
      fStack_34 = fVar5 - fVar11;
      FUN_00449c20(afStack_24,&fStack_3c);
      fStack_3c = fVar6 - fVar9;
      fStack_38 = fVar7 - fVar10;
      fStack_34 = fVar8 - fVar11;
      FUN_00449c20(afStack_18,&fStack_3c);
      fVar17 = (float10)ghidra_CIacos();
      fVar18 = (float10)ghidra_CIacos();
      fVar19 = (float10)ghidra_CIacos();
      if ((float10)0.01 <=
          ABS((fVar19 + (float10)(float)(fVar18 + (float10)(float)fVar17)) - (float10)_DAT_0168e818)
         ) {
        return 0;
      }
      return 1;
    }
  }
  return CONCAT31((int3)((uint)iVar12 >> 8),1);
}
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef afStack_30
#undef afStack_24
#undef afStack_18
#undef afStack_c
#undef _DAT_0168e818

// FUN_00c432e0 @ 0x00c432e0 (SporeApp(V2).c:1329059) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00c432e0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_LAB_0146cf38;
  param_1[0x35] = &PTR_LAB_0146cf2c;
  piVar1 = (int *)param_1[0x133];
  if (piVar1 != (int *)0x0) {
    param_1[0x133] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if ((int *)param_1[0x133] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x133] + 4))();
  }
  iVar2 = param_1[0x12e];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x124];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_00ad92d0(param_1 + 0x9e);
  iVar2 = param_1[0x7d];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x3c];
  if ((iVar2 != 0) && (iVar2 != param_1[0x40])) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[0x37];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  cPathFinderHandle_dtor_cPathFinderHandle(param_1 + 0x35);
  FUN_00c8a420(param_1);
  return;
}

// FUN_00c436a0 @ 0x00c436a0 (SporeApp(V2).c:1329132) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0168e7e4
#undef DAT_0168e7e8
#undef DAT_0168e7ec
#define DAT_0168e7e4 (*(int *)GIMG(0x168e7e4))
#define DAT_0168e7e8 (*(int *)GIMG(0x168e7e8))
#define DAT_0168e7ec (*(int *)GIMG(0x168e7ec))
void FUN_00c436a0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x78);
  int unaff_EBX;
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_28 GHIDRA_FVAR(undefined1, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_60 = DAT_0168e7e4;
  local_5c = DAT_0168e7e8;
  local_58 = DAT_0168e7ec;
  local_14 = 0x40000000;
  local_54 = 0x3f800000;
  local_10 = 0x3f666666;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_50 = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_c = 0x7f7fffff;
  local_8 = 0;
  local_4 = 0;
  (**(code **)(*param_1 + 0xdc))((void *)(param_1), &local_74);
  if ((unaff_EBX != 0) && (*(int *)(unaff_EBX + -4) != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  (**(code **)(*param_1 + 0xc4))((void *)(param_1), 0,1);
  param_1[0x9c] = 0;
  return;
}
#undef local_74
#undef local_70
#undef local_6c
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0168e7e4
#undef DAT_0168e7e8
#undef DAT_0168e7ec
#define DAT_0168e7e4 (*(float *)GIMG(0x168e7e4))
#define DAT_0168e7e8 (*(float *)GIMG(0x168e7e8))
#define DAT_0168e7ec (*(float *)GIMG(0x168e7ec))

// FUN_00c43860 @ 0x00c43860 (SporeApp(V2).c:1329239)
#undef DAT_0168e7e4
#undef DAT_0168e7e8
#undef DAT_0168e7ec
#define DAT_0168e7e4 (*(int *)GIMG(0x168e7e4))
#define DAT_0168e7e8 (*(int *)GIMG(0x168e7e8))
#define DAT_0168e7ec (*(int *)GIMG(0x168e7ec))
undefined4 * FUN_00c43860(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  FUN_00c89630(param_1);
  VtblObj_VtblObj(param_1 + 0x35);
  *param_1 = &PTR_LAB_0146cf38;
  param_1[0x35] = &PTR_LAB_0146cf2c;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  puVar1 = param_1 + 0x42;
  param_1[0x40] = puVar1;
  param_1[0x3d] = puVar1;
  param_1[0x3c] = puVar1;
  param_1[0x3e] = param_1 + 0x62;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = DAT_0168e7e4;
  param_1[0x65] = DAT_0168e7e8;
  param_1[0x66] = DAT_0168e7ec;
  *(undefined1 *)(param_1 + 0x67) = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = DAT_0168e7e4;
  param_1[0x6b] = DAT_0168e7e8;
  param_1[0x6c] = DAT_0168e7ec;
  param_1[0x6d] = DAT_0168e7e4;
  param_1[0x6e] = DAT_0168e7e8;
  param_1[0x6f] = DAT_0168e7ec;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = DAT_0168e7e4;
  param_1[0x73] = DAT_0168e7e8;
  param_1[0x74] = DAT_0168e7ec;
  uVar2 = DAT_0157424c;
  param_1[0x75] = DAT_0168e7e4;
  param_1[0x76] = DAT_0168e7e8;
  param_1[0x77] = DAT_0168e7ec;
  param_1[0x78] = 0;
  param_1[0x79] = 0x3f800000;
  param_1[0x7a] = uVar2;
  param_1[0x7b] = 0;
  param_1[0x7c] = 1;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x82] = DAT_0168e7e4;
  param_1[0x83] = DAT_0168e7e8;
  param_1[0x84] = DAT_0168e7ec;
  param_1[0x85] = 0x3f800000;
  param_1[0x86] = 0;
  *(undefined1 *)(param_1 + 0x90) = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x95] = 0x40000000;
  param_1[0x96] = 0x3f666666;
  param_1[0x98] = 0;
  param_1[0x94] = 0;
  param_1[0x97] = 0x7f7fffff;
  param_1[0x99] = 0;
  *(undefined1 *)(param_1 + 0x9a) = 1;
  param_1[0x9b] = 0x41a00000;
  param_1[0x9c] = 0;
  *(undefined1 *)(param_1 + 0x9d) = 0;
  param_1[0x9e] = param_1 + 0xa4;
  param_1[0x9f] = param_1 + 0xa4;
  param_1[0xa3] = 0;
  param_1[0xa0] = param_1 + 0x124;
  param_1[0x124] = param_1 + 0x12a;
  param_1[0x125] = param_1 + 0x12a;
  param_1[0x129] = 0;
  param_1[0x126] = param_1 + 0x12e;
  param_1[0x12e] = 0;
  param_1[0x12f] = 0;
  param_1[0x130] = 0;
  param_1[0x133] = 0;
  fVar3 = FUN_009360d0((int *)&DAT_0167ec50);
  fVar4 = FUN_009360d0((int *)&DAT_0167ec50);
  fVar5 = FUN_009360d0((int *)&DAT_0167ec50);
  param_1[0x62] =
       (float)((fVar5 + (float10)(float)fVar4 + (float10)(float)fVar3) * (float10)0.6666667 *
               (float10)0.2 + (float10)0.8);
  fVar3 = FUN_009360d0((int *)&DAT_0167ec50);
  fVar4 = FUN_009360d0((int *)&DAT_0167ec50);
  fVar5 = FUN_009360d0((int *)&DAT_0167ec50);
  *(undefined1 *)((int)param_1 + 0xa6) = 0;
  *(undefined1 *)((int)param_1 + 0x71) = 0;
  param_1[99] = (float)((fVar5 + (float10)(float)fVar4 + (float10)(float)fVar3) * (float10)0.6666667
                        * (float10)0.3 + (float10)(float)0x3f333333);
  return param_1;
}
#undef DAT_0168e7e4
#undef DAT_0168e7e8
#undef DAT_0168e7ec
#define DAT_0168e7e4 (*(float *)GIMG(0x168e7e4))
#define DAT_0168e7e8 (*(float *)GIMG(0x168e7e8))
#define DAT_0168e7ec (*(float *)GIMG(0x168e7ec))

// FUN_00c43c10 @ 0x00c43c10 (SporeApp(V2).c:1329352) [ci_lift, frame, reloc_const, vcall_this]
uint FUN_00c43c10_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,&uStack_a18,1,0);
  FUN_00c88b00(this,param_1);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x1574258)),0x1a80d26);
  uVar2 = FUN_00693e10(auStack_a14,param_1);
  FUN_00b3d310();
  piVar3 = FUN_00c14350();
  piVar1 = *(int **)((int)this + 0x4cc);
  piVar4 = piVar3;
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      piVar4 = (int *)(**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)this + 0x4cc) = piVar3;
    if (piVar1 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),(char)uVar2);
}
#undef uStack_a18
#undef auStack_a14

// FUN_00c43f90 @ 0x00c43f90 (SporeApp(V2).c:1329543) [vcall_this]
void FUN_00c43f90(void *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)param_1 + 0x4cc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x4cc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00b48e40((void *)((int)param_1 + 0x278),*(int **)((int)param_1 + 0x278),
               *(int **)((int)param_1 + 0x27c));
  FUN_00ac5330((int)param_1 + 0xd4);
  FUN_00c8b2e0(param_1);
  return;
}

// FUN_00c43fe0 @ 0x00c43fe0 (SporeApp(V2).c:1329562)
void FUN_00c43fe0(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)((int)this + 0x494);
  piVar2 = *(int **)((int)this + 0x490);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar1);
    if (piVar2 != piVar1) {
      return;
    }
  }
  if (piVar1 < *(int **)((int)this + 0x498)) {
    *(int **)((int)this + 0x494) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_1;
      return;
    }
  }
  else {
    FUN_00b96600((void *)((int)this + 0x490),piVar1,&param_1);
  }
  return;
}

// FUN_00c44080 @ 0x00c44080 (SporeApp(V2).c:1329611) [ci_lift, code_label, frame, reloc_const, vcall_this]
#undef _DAT_0168e7c8
#undef _DAT_0168e7e0
#define _DAT_0168e7c8 (*(undefined4 *)GIMG(0x168e7c8))
#define _DAT_0168e7e0 (*(undefined4 *)GIMG(0x168e7e0))
void FUN_00c44080_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_00c4455a();
  extern uint LAB_013c3900();
  float *pfVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define iStack_78 GHIDRA_FVAR(int, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define afStack_50 GHIDRA_FARR(float, [3], 0x50)
#define afStack_44 GHIDRA_FARR(float, [3], 0x44)
#define afStack_38 GHIDRA_FARR(float, [3], 0x38)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  if ((_DAT_0168e7e0 & 1) == 0) {
    _DAT_0168e7e0 = _DAT_0168e7e0 | 1;
    FUN_00c433f0(((int)GIMG(0x168e748)));
    _atexit((_func_4879 *)&LAB_013c3900);
  }
  pfVar1 = (float *)(**(code **)(*(int *)this + 0x2c))((void *)(this));
  DAT_0168e748 = *pfVar1;
  DAT_0168e74c = pfVar1[1];
  DAT_0168e750 = pfVar1[2];
  FUN_00c43de0(&DAT_0168e754,(int *)((int)this + 500));
  _DAT_0168e7c8 = this;
  FUN_00fea240(&DAT_0168e7cc,DAT_0168e7cc,DAT_0168e7d0);
  if (*(int *)((int)this + 0x250) != 0) {
    fVar11 = *(float *)((int)this + 0x20c) - DAT_0168e74c;
    fVar10 = *(float *)((int)this + 0x208) - DAT_0168e748;
    fVar12 = *(float *)((int)this + 0x210) - DAT_0168e750;
    fVar10 = fVar10 * fVar10 + fVar11 * fVar11 + fVar12 * fVar12;
    if ((*(int *)((int)this + 0x250) == 3) &&
       (fVar10 <= *(float *)((int)this + 0x214) * *(float *)((int)this + 0x214))) {
      *param_1 = *(float *)((int)this + 0x244);
      param_1[1] = *(float *)((int)this + 0x248);
      param_1[2] = *(float *)((int)this + 0x24c);
      return;
    }
    if (DAT_0168e7d0 < DAT_0168e7d4) {
      puVar9 = DAT_0168e7d0 + 0xb;
      if (DAT_0168e7d0 != (undefined4 *)0x0) {
        puVar9 = DAT_0168e7d0 + 1;
        DAT_0168e7d0 = DAT_0168e7d0 + 0xb;
        *puVar9 = 1;
        puVar9 = DAT_0168e7d0;
      }
    }
    else {
      uStack_28 = 1;
      FUN_00b47600(&DAT_0168e7cc,DAT_0168e7d0,&fStack_2c);
      puVar9 = DAT_0168e7d0;
    }
    DAT_0168e7d0 = puVar9;
    puVar9 = DAT_0168e7d0;
    puVar4 = DAT_0168e7d0 + -0xb;
    DAT_0168e7d0[-10] = 1;
    if ((*(int *)((int)this + 0x218) == 0) || (900.0 < fVar10)) {
      *puVar4 = 4;
      puVar4 = (undefined4 *)FUN_00c42de0((int)this);
      puVar9[-9] = *puVar4;
      puVar9[-8] = puVar4[1];
      puVar9[-7] = puVar4[2];
      puVar9[-6] = 0xbf800000;
    }
    else {
      pfVar1 = (float *)FUN_00c42de0((int)this);
      fStack_68 = *pfVar1;
      fStack_2c = *(float *)((int)this + 0x21c);
      uStack_28 = *(undefined4 *)((int)this + 0x220);
      fStack_64 = pfVar1[1];
      fStack_60 = pfVar1[2];
      uStack_24 = *(undefined4 *)((int)this + 0x224);
      uStack_20 = *(undefined4 *)((int)this + 0x228);
      uStack_1c = *(undefined4 *)((int)this + 0x22c);
      uStack_14 = *(undefined4 *)((int)this + 0x234);
      uStack_10 = *(undefined4 *)((int)this + 0x238);
      uStack_18 = *(undefined4 *)((int)this + 0x230);
      uStack_c = *(undefined4 *)((int)this + 0x23c);
      FUN_00c41dc0(&fStack_2c);
      fStack_5c = DAT_0168e748;
      fStack_58 = DAT_0168e74c;
      fStack_54 = DAT_0168e750;
      if (*(int *)((int)this + 500) == *(int *)((int)this + 0x1f8)) {
        fStack_74 = fStack_68;
        fStack_70 = fStack_64;
        fStack_6c = fStack_60;
      }
      else {
        iVar7 = *(int *)((int)this + 0x1f8);
        fStack_74 = *(float *)(iVar7 + -0x3c);
        fStack_70 = *(float *)(iVar7 + -0x38);
        fStack_6c = *(float *)(iVar7 + -0x34);
      }
      *puVar4 = 4;
      puVar9[-6] = 0xbf800000;
      uVar2 = FUN_00c42650(&fStack_74,&fStack_5c,afStack_44,afStack_50,afStack_38);
      if ((char)uVar2 == '\0') {
        puVar9[-9] = fStack_68;
        puVar9[-8] = fStack_64;
        puVar9[-7] = fStack_60;
      }
      else {
        puVar9[-9] = fStack_74;
        puVar9[-8] = fStack_70;
        puVar9[-7] = fStack_6c;
      }
    }
  }
  if ((*(int *)((int)this + 0x250) != 3) ||
     (uVar3 = FUN_00c42210(this,*(float *)((int)this + 0x214)), (char)uVar3 == '\0')) {
    puVar4 = *(undefined4 **)((int)this + 0x494);
    for (puVar9 = *(undefined4 **)((int)this + 0x490); puVar9 != puVar4; puVar9 = puVar9 + 1) {
      (*(code *)*puVar9)(&DAT_0168e748);
    }
  }
  if (DAT_0168e7cc == DAT_0168e7d0) {
    if (DAT_0168e7d0 < DAT_0168e7d4) {
      puVar9 = DAT_0168e7d0 + 0xb;
      if (DAT_0168e7d0 != (undefined4 *)0x0) {
        puVar9 = DAT_0168e7d0 + 1;
        DAT_0168e7d0 = DAT_0168e7d0 + 0xb;
        *puVar9 = 1;
        puVar9 = DAT_0168e7d0;
      }
    }
    else {
      uStack_28 = 1;
      FUN_00b47600(&DAT_0168e7cc,DAT_0168e7d0,&fStack_2c);
      puVar9 = DAT_0168e7d0;
    }
    DAT_0168e7d0 = puVar9;
    puVar9 = DAT_0168e7d0;
    DAT_0168e7d0[-0xb] = 2;
    puVar4 = (undefined4 *)(**(code **)(*(int *)this + 0x5c))((void *)(this), afStack_38);
    puVar9[-9] = *puVar4;
    puVar9[-8] = puVar4[1];
    puVar9[-7] = puVar4[2];
  }
  iStack_78 = 0;
  iVar7 = 0;
  while( true ) {
    pfVar1 = FUN_00c42710(afStack_38,&DAT_0168e748);
    fStack_74 = *pfVar1;
    fStack_70 = pfVar1[1];
    fStack_6c = pfVar1[2];
    iVar5 = FUN_00b3d310();
    if ((*(int *)(iVar5 + 0x20) == 0) ||
       (0.1 <= SQRT(fStack_70 * fStack_70 + fStack_6c * fStack_6c + fStack_74 * fStack_74)))
    goto LAB_00c445ed;
    if (DAT_0168e7cc == DAT_0168e7d0) break;
    iVar5 = ((int)DAT_0168e7d0 - (int)DAT_0168e7cc) / 0x2c;
    iVar8 = 0;
    if (0 < iVar5) {
      piVar6 = DAT_0168e7cc + 1;
LAB_00c44530: ;
      if (*piVar6 != iVar7) goto code_r0x00c44534;
      puVar9 = DAT_0168e7d0 + -0xb;
      puVar4 = DAT_0168e7cc + iVar8 * 0xb;
      for (iVar7 = 0xb; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar4 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar4 = puVar4 + 1;
      }
      DAT_0168e7d0 = DAT_0168e7d0 + -0xb;
      iVar7 = iStack_78;
    }
LAB_00c4455a: ;
    if (iVar8 == iVar5) {
      if (iVar7 != 0) {
        *param_1 = fStack_74;
        param_1[1] = fStack_70;
        param_1[2] = fStack_6c;
        return;
      }
      iStack_78 = 1;
      iVar7 = iStack_78;
    }
  }
  pfVar1 = (float *)(**(code **)(*(int *)this + 0x5c))((void *)(this), afStack_38);
  fStack_74 = *pfVar1 * 0.1;
  fStack_70 = pfVar1[1] * 0.1;
  fStack_6c = pfVar1[2] * 0.1;
LAB_00c445ed: ;
  *param_1 = fStack_74;
  param_1[1] = fStack_70;
  param_1[2] = fStack_6c;
  return;
code_r0x00c44534: ;
  iVar8 = iVar8 + 1;
  piVar6 = piVar6 + 0xb;
  if (iVar5 <= iVar8) goto LAB_00c4455a;
  goto LAB_00c44530;
}
#undef iStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef afStack_50
#undef afStack_44
#undef afStack_38
#undef fStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef _DAT_0168e7c8
#undef _DAT_0168e7e0

// FUN_00c44610 @ 0x00c44610 (SporeApp(V2).c:1329833) [reloc_const_func, vcall_this]
#undef DAT_0168e7e4
#undef DAT_0168e7e8
#undef DAT_0168e7ec
#undef _DAT_01574244
#define DAT_0168e7e4 (*(int *)GIMG(0x168e7e4))
#define DAT_0168e7e8 (*(int *)GIMG(0x168e7e8))
#define DAT_0168e7ec (*(int *)GIMG(0x168e7ec))
#define _DAT_01574244 (*(undefined4 *)GIMG(0x1574244))
void FUN_00c44610(int *param_1)
{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  if (((param_1 != (int *)0x0) && (iVar2 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0xce9f6639), iVar2 != 0))
     && ((*(uint *)(iVar2 + 0xb58) >> 9 & 1) == 0)) {
    cVar1 = FUN_00c0b700(iVar2);
    if ((cVar1 != '\0') && (fVar4 = FUN_00c422c0(param_1), (float10)_DAT_01574244 < fVar4)) {
      uVar3 = FUN_00c426e0(param_1,((int)FUN_00b49a50));
      if ((char)uVar3 != '\0') {
        return;
      }
      FUN_00c43fe0(param_1,((int)FUN_00b49a50));
      return;
    }
    uVar3 = FUN_00c426e0(param_1,((int)FUN_00b49a50));
    if ((char)uVar3 != '\0') {
      FUN_00c42140(param_1,((int)FUN_00b49a50));
      *(undefined1 *)(param_1 + 0x67) = 0;
      param_1[100] = DAT_0168e7e4;
      param_1[0x65] = DAT_0168e7e8;
      param_1[0x66] = DAT_0168e7ec;
    }
  }
  return;
}
#undef DAT_0168e7e4
#undef DAT_0168e7e8
#undef DAT_0168e7ec
#undef _DAT_01574244
#define DAT_0168e7e4 (*(float *)GIMG(0x168e7e4))
#define DAT_0168e7e8 (*(float *)GIMG(0x168e7e8))
#define DAT_0168e7ec (*(float *)GIMG(0x168e7ec))

// FUN_00c446d0 @ 0x00c446d0 (SporeApp(V2).c:1329866) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00c446d0_ghidra(void *this, undefined4 *param_1, int param_2_)
{
  GHIDRA_FRAME(0x10);
  char param_2 = (char)param_2_;
  undefined4 *puVar1;
  undefined4 *this_00;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = param_1[2];
  local_4 = (uint)(param_2 != '\0');
  this_00 = (undefined4 *)((int)this + 0xf0);
  if (param_2 != '\0') {
    return (undefined4)FUN_00c43f20(this_00,(undefined4 *)*this_00,&local_10);
  }
  puVar1 = *(undefined4 **)((int)this + 0xf4);
  if (puVar1 < *(undefined4 **)((int)this + 0xf8)) {
    *(undefined4 **)((int)this + 0xf4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = local_10;
      puVar1[1] = local_c;
      puVar1[2] = local_8;
      puVar1[3] = 0;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    FUN_00c43cc0(this_00,puVar1,&local_10);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c44760 @ 0x00c44760 (SporeApp(V2).c:1329904) [ci_lift, frame, regvars, vcall_unknown_this]
void FUN_00c44760_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x78);
  char param_1 = (char)param_1_;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int unaff_ESI;
  float10 fVar4;
#define local_74 GHIDRA_FARR(undefined1, [116], 0x74)
  
  if (param_1 == '\0') {
    *(undefined4 *)((int)this + 0x19c) = 8;
    puVar3 = DAT_0168e820;
    if (DAT_0168e820 < DAT_0168e824) {
      puVar2 = DAT_0168e820 + 3;
      if (DAT_0168e820 != (undefined4 *)0x0) {
        *DAT_0168e820 = *(undefined4 *)((int)this + 0xd4);
        DAT_0168e820 = puVar2;
        puVar3[1] = *(undefined4 *)((int)this + 0xd8);
        puVar3[2] = *(undefined4 *)((int)this + 0xdc);
        puVar2 = DAT_0168e820;
      }
    }
    else {
      FUN_004b5ad0(&DAT_0168e81c,DAT_0168e820,(undefined4 *)((int)this + 0xd4));
      puVar2 = DAT_0168e820;
    }
    DAT_0168e820 = puVar2;
    puVar2 = DAT_0168e820;
    if (DAT_0168e820 < DAT_0168e824) {
      puVar3 = DAT_0168e820 + 3;
      if (DAT_0168e820 != (undefined4 *)0x0) {
        *DAT_0168e820 = *(undefined4 *)((int)this + 0xe0);
        DAT_0168e820 = puVar3;
        puVar2[1] = *(undefined4 *)((int)this + 0xe4);
        puVar2[2] = *(undefined4 *)((int)this + 0xe8);
        return;
      }
    }
    else {
      FUN_004b5ad0(&DAT_0168e81c,DAT_0168e820,(undefined4 *)((int)this + 0xe0));
      puVar3 = DAT_0168e820;
    }
  }
  else {
    puVar3 = DAT_0168e820;
    if (*(int *)((int)this + 0x3e4) != *(int *)((int)this + 1000)) {
      *(uint *)((int)this + 0x19c) = *(uint *)((int)this + 0x19c) & 0xfffffffb;
      iVar1 = *(int *)((int)this + -0xd4);
      puVar3 = FUN_00c1bad0(local_74,(int *)((int)this + 0x3e4));
      (**(code **)(iVar1 + 0xdc))(puVar3);
      if ((unaff_ESI != 0) && (*(int *)(unaff_ESI + -4) != 0)) {
        FUN_00f47380(unaff_ESI);
      }
      iVar1 = *(int *)((int)this + -0xd4);
      fVar4 = (float10)(**(code **)(iVar1 + 0xcc))(1);
      (**(code **)(iVar1 + 0xc4))((float)fVar4);
      return;
    }
  }
  DAT_0168e820 = puVar3;
  return;
}
#undef local_74

// FUN_00c448a0 @ 0x00c448a0 (SporeApp(V2).c:1329970) [ci_lift, code_label, frame, reloc_const, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00c448a0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  extern uint LAB_00c42310();
  int *piVar1;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  piVar1 = FUN_00c43810(*(int **)((int)this + 0x278),*(int **)((int)this + 0x27c),&LAB_00c42310);
  FUN_00b48e40((void *)((int)this + 0x278),piVar1,*(int **)((int)this + 0x27c));
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_a18 = 0x116dd1b;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_a18,1,0);
  FUN_00c88a90(this,param_1);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x1574258)),0x1a80d26);
  return (undefined4)FUN_00692900(auStack_a14,param_1);
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00d20610 @ 0x00d20610 (SporeApp(V2).c:1472994)
int FUN_00d20610(int param_1)
{
  return param_1 + 0x1c8;
}

// FUN_0133a3b0 @ 0x0133a3b0 (SporeApp(V2).c:2457579) [code_label, frame]
void FUN_0133a3b0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_0057ce00();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_006930b0();
  extern uint LAB_006930f0();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  extern uint LAB_00ac88c0();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  extern uint LAB_00acbba0();
  extern uint LAB_00b6e3a0();
  extern uint LAB_00b6f860();
  extern uint LAB_00bf50f0();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mDesiredSpeed";
  local_3c[1] = (char *)0x241568a;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x1e0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01574258;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mStandardSpeed";
  local_3c[1] = (char *)0x241568c;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x1e4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01574294;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mTurnRate";
  local_3c[1] = (char *)0x241568f;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x1e8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015742d0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mAngleVelocity";
  local_3c[1] = (char *)0x37d3df5;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x1ec;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157430c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbSelfPowered";
  local_3c[1] = (char *)0x2415689;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x268;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01574348;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNeighborCheckRadius";
  local_3c[1] = (char *)0x2415690;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x26c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01574384;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mVelocity";
  local_3c[1] = (char *)0x2415692;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = (code *)&LAB_00ac88c0;
  local_10 = (code *)&LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbba0;
  local_3c[2] = (char *)0x1c8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015743c0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mAngularVelocity";
  local_3c[1] = (char *)0x49489a3;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00b6e3a0;
  local_14 = (code *)&LAB_00ac88c0;
  local_10 = (code *)&LAB_006930f0;
  local_c = FUN_00695010;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbba0;
  local_3c[2] = (char *)0x1d4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015743fc;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mInTransitTime";
  local_3c[1] = (char *)0x39a844f;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x1a0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01574438;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mPlanetCorrection";
  local_3c[1] = (char *)0x4c919ab;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x1f0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01574474;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = (char *)((int)"aDmNeighbors" + 2);
  local_3c[1] = (char *)0x2415693;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00bf50f0;
  local_14 = FUN_00c43790;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f860;
  local_4 = FUN_00c6c390;
  local_3c[2] = (char *)0x278;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015744b0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
