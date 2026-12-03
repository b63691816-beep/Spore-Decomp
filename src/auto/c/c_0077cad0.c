/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0077cad0 @ 0x0077cad0 (SporeApp(V2).c:539106)
int FUN_0077cad0(void *this, int param_1_)
{
  short param_1 = (short)param_1_;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0xc) - *(int *)((int)this + 8) >> 2;
  iVar1 = 0;
  if (0 < iVar3) {
    piVar2 = *(int **)((int)this + 8);
    do {
      if (*(short *)(*piVar2 + 4) == param_1) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < iVar3);
  }
  return -1;
}

// FUN_0077cb10 @ 0x0077cb10 (SporeApp(V2).c:539130)
int FUN_0077cb10(void *this, undefined4 param_1, int param_2)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)((*(int *)((int)this + 0xc) + 1) * 0x10 + (int)this);
  *puVar1 = param_1;
  FUN_00576650(puVar1 + 1,param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
  return *(int *)((int)this + 0xc) + -1;
}

// FUN_0077cb40 @ 0x0077cb40 (SporeApp(V2).c:539144) [frame, vcall_this, vcall_this_explicit]
#undef DAT_016f8914
#define DAT_016f8914 (*(int *)GIMG(0x16f8914))
void FUN_0077cb40(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0xa8);
  float fVar1;
  float *pfVar2;
  void *this;
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define local_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FARR(undefined4, [2], 0x70)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FARR(undefined4, [12], 0x50)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
  
  pfVar2 = DAT_016f6ebc;
  local_a4 = *DAT_016f6e60;
  local_a0 = DAT_016f6e60[1];
  local_9c = DAT_016f6e60[2];
  local_98 = DAT_016f6e60[3];
  if (local_98 == 0.0) {
    local_80 = 3.0;
    local_7c = 3.0;
    local_78 = 2.0;
    local_94 = 0.3;
    local_90 = 0.3;
    local_8c = 0.3;
    local_60 = *(undefined4 *)(DAT_016f8914 + 0x20);
    uStack_5c = *(undefined4 *)(DAT_016f8914 + 0x24);
    uStack_58 = *(undefined4 *)(DAT_016f8914 + 0x28);
    uStack_54 = *(undefined4 *)(DAT_016f8914 + 0x2c);
    local_74 = 1.0;
    local_88 = 1.0;
    FUN_011fca60(local_70,&local_60);
    if (fStack_68 <= 0.2) {
      local_a4 = local_94;
      local_a0 = local_90;
      local_9c = local_8c;
      local_98 = local_88;
    }
    else {
      local_a4 = local_80;
      local_a0 = local_7c;
      local_9c = local_78;
      local_98 = local_74;
    }
  }
  else {
    if (local_98 == 0.5) {
      if (DAT_016f6ebc != (float *)0x0) {
        local_98 = *DAT_016f6ebc;
        goto LAB_0077cd15;
      }
    }
    else if (DAT_016f6ebc != (float *)0x0) {
      this = (void *)FUN_011f1120();
      FUN_007779e0(this,local_50);
      local_84 = 0x3f800000;
      fVar1 = (SQRT(local_20 * local_20 + local_1c * local_1c + local_18 * local_18) - pfVar2[1]) /
              (pfVar2[2] - pfVar2[1]);
      local_94 = 0.0;
      if (0.0 <= fVar1) {
        local_94 = fVar1;
      }
      if (1.0 <= local_94) {
        local_94 = 1.0;
      }
      local_98 = (local_94 * 0.975 + 0.025) * *pfVar2;
      goto LAB_0077cd15;
    }
    local_98 = 1.0;
  }
LAB_0077cd15: ;
  if (param_3 == 0) {
    (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1,&local_a4,1);
    return;
  }
  (**(code **)(*DAT_016f89d0 + 0x178))((void *)(DAT_016f89d0));
  return;
}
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
#undef fStack_68
#undef local_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef local_50
#undef local_20
#undef local_1c
#undef local_18
#undef DAT_016f8914
#define DAT_016f8914 (*(undefined4 *)GIMG(0x16f8914))

// sym_0cShaderDataTint @ 0x0077d130 (SporeApp(V2).c:539242)
void sym_0cShaderDataTint(undefined4 *param_1)
{
  *param_1 = DAT_01632e28;
  param_1[1] = DAT_01632e2c;
  param_1[2] = DAT_01632e30;
  param_1[3] = DAT_01632e34;
  return;
}

// FUN_0077d170 @ 0x0077d170 (SporeApp(V2).c:539254)
void FUN_0077d170(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  return;
}

// FUN_0077d1d0 @ 0x0077d1d0 (SporeApp(V2).c:539278) [ci_lift, unknown_ret]
undefined4 FUN_0077d1d0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013ef094;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_0140e878;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0077d200 @ 0x0077d200 (SporeApp(V2).c:539294) [frame, vcall_this_explicit]
#undef DAT_016f85ac
#define DAT_016f85ac (*(float * *)GIMG(0x16f85ac))
void FUN_0077d200(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0xc0);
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
#define local_c0 GHIDRA_FVAR(undefined4, 0xc0)
#define local_bc GHIDRA_FVAR(undefined4, 0xbc)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined4, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(float, 0x90)
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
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
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
  
  if (DAT_016f6dd0 != (float *)0x0) {
    local_90 = *DAT_016f85ac;
    local_8c = DAT_016f85ac[1];
    local_88 = DAT_016f85ac[2];
    local_78 = DAT_016f85ac[6];
    local_7c = DAT_016f85ac[5];
    local_80 = DAT_016f85ac[4];
    local_68 = DAT_016f85ac[10];
    local_6c = DAT_016f85ac[9];
    local_70 = DAT_016f85ac[8];
    local_84 = 0;
    local_74 = 0;
    local_64 = 0;
    fVar9 = DAT_016f85ac[0xc];
    fVar10 = DAT_016f85ac[0xd];
    fVar11 = DAT_016f85ac[0xe];
    fVar12 = DAT_016f85ac[0xf];
    fVar5 = DAT_016f85ac[0xc];
    fVar6 = DAT_016f85ac[0xd];
    fVar7 = DAT_016f85ac[0xe];
    fVar8 = DAT_016f85ac[0xf];
    fVar1 = DAT_016f85ac[0xc];
    fVar2 = DAT_016f85ac[0xd];
    fVar3 = DAT_016f85ac[0xe];
    fVar4 = DAT_016f85ac[0xf];
    local_54 = 0x3f800000;
    local_60 = fVar1;
    local_5c = fVar6;
    local_58 = fVar11;
    FUN_0045eac0(&local_50,&local_90,DAT_016f6dd0);
    local_c0 = local_50;
    local_bc = local_40;
    local_b8 = local_30;
    local_b4 = local_20;
    local_b0 = local_4c;
    local_ac = local_3c;
    local_a8 = local_2c;
    local_a4 = local_1c;
    local_a0 = local_48;
    local_9c = local_38;
    local_98 = local_28;
    local_94 = local_18;
    if (param_3 != 0) {
      (**(code **)(*DAT_016f89d0 + 0x178))(DAT_016f89d0,param_1,&local_c0);
      return;
    }
    (**(code **)(*DAT_016f89d0 + 0x1b4))
              (DAT_016f89d0,param_1,&local_c0,3,fVar1,fVar2,fVar3,fVar4,fVar5,fVar6,fVar7,fVar8,
               fVar9,fVar10,fVar11,fVar12);
  }
  return;
}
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
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef DAT_016f85ac
#define DAT_016f85ac (*(int *)GIMG(0x16f85ac))

// FUN_0077d450 @ 0x0077d450 (SporeApp(V2).c:539405)
undefined4 * FUN_0077d450(undefined4 *param_1, undefined4 *param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 *puVar6;
  
  *param_1 = *param_2;
  puVar6 = (undefined1 *)((int)param_2 + 0xd);
  piVar4 = param_1 + 2;
  iVar5 = (int)param_2 - (int)param_1;
  param_2 = (undefined4 *)0x6;
  do {
    piVar4[-1] = *(int *)(puVar6 + -9);
    iVar2 = *(int *)((int)piVar4 + iVar5);
    iVar3 = *piVar4;
    if (iVar2 != iVar3) {
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
        UNLOCK();
      }
      *piVar4 = iVar2;
      if (iVar3 != 0) {
        piVar1 = (int *)(iVar3 + 8);
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar2 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    *(undefined1 *)(piVar4 + 1) = puVar6[-1];
    *(undefined1 *)((int)piVar4 + 5) = *puVar6;
    *(undefined1 *)((int)piVar4 + 6) = puVar6[1];
    *(undefined1 *)((int)piVar4 + 7) = puVar6[2];
    *(undefined1 *)(piVar4 + 2) = puVar6[3];
    puVar6 = puVar6 + 0x10;
    piVar4 = piVar4 + 4;
    param_2 = (undefined4 *)((int)param_2 + -1);
  } while (param_2 != (undefined4 *)0x0);
  return param_1;
}

// FUN_0077d510 @ 0x0077d510 (SporeApp(V2).c:539466) [frame]
void FUN_0077d510(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = param_2;
  iVar6 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar6 >> 4) < param_2) {
    iVar6 = iVar6 - *(int *)this >> 4;
    uVar2 = iVar6 * 2;
    if (iVar6 == 0) {
      uVar2 = 1;
    }
    param_2 = iVar6 + param_2;
    if (param_2 < uVar2) {
      param_2 = uVar2;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 << 4,"Graphics",0);
    }
    puVar4 = FUN_0047c1c0(*(undefined4 **)this,param_1,puVar3);
    uninitialized_fill_n_impl(puVar4,uVar1,param_3);
    puVar4 = FUN_0047c1c0(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar1 * 4);
    iVar6 = *(int *)this;
    if ((iVar6 != 0) && (iVar6 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar6);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 **)((int)this + 4) = puVar4;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 4;
  }
  else if (param_2 != 0) {
    local_10 = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_c = param_3[1];
    uVar2 = iVar6 - (int)param_1 >> 4;
    local_8 = param_3[2];
    local_4 = param_3[3];
    if (uVar2 <= param_2) {
      iVar6 = param_2 - uVar2;
      uninitialized_fill_n_impl(puVar3,iVar6,&local_10);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6 * 0x10;
      FUN_0047a500(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x10;
      FUN_00898580(puVar4,puVar3,&local_10);
      return;
    }
    iVar5 = param_2 * 0x10;
    iVar6 = param_2 * -4;
    FUN_0047a500(&param_3,puVar3 + iVar6,puVar3,puVar3);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar5;
    do_copy_c7ead0((int)param_1,(int)(puVar3 + iVar6),puVar3);
    FUN_00898580(puVar4,puVar4 + uVar1 * 4,&local_10);
    return;
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0077d6c0 @ 0x0077d6c0 (SporeApp(V2).c:539540)
undefined4 * FUN_0077d6c0(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)FUN_00f473d0(param_1 << 4,0x10,0,"Graphics",0);
  }
  FUN_00706ab0(param_2,param_3,puVar1);
  return puVar1;
}

// FUN_0077d710 @ 0x0077d710 (SporeApp(V2).c:539557) [code_label, regvars]
undefined4 * FUN_0077d710(int param_1)
{
  extern uint LAB_012139da();
  undefined2 uVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012139da;
  local_c = ExceptionList;
  if (*(short *)(param_1 + 4) == 0x200) {
    return (undefined4 *)0x0;
  }
  puVar5 = (undefined4 *)0x0;
  if (*(short *)(param_1 + 4) != 0x20d) {
    ExceptionList = &local_c;
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(*(ushort *)(param_1 + 6) + 0xc,"Graphics",0);
    if (puVar3 != (undefined4 *)0x0) {
      uVar1 = *(undefined2 *)(param_1 + 6);
      uVar2 = *(undefined2 *)(param_1 + 4);
      puVar3[2] = 0;
      *puVar3 = &PTR_FUN_013ef094;
      *(undefined2 *)(puVar3 + 1) = uVar2;
      *(undefined2 *)((int)puVar3 + 6) = uVar1;
      puVar5 = puVar3;
    }
    puVar5[2] = puVar5 + 3;
    memcpy(puVar5 + 3,*(void **)(param_1 + 8),(uint)*(ushort *)(param_1 + 6));
    ExceptionList = local_c;
    return puVar5;
  }
  puVar3 = *(undefined4 **)(param_1 + 8);
  ExceptionList = &local_c;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x70,"Graphics",0);
  local_4 = 0;
  if (puVar4 != (undefined4 *)0x0) {
    puVar5 = FUN_0040d010(puVar4);
  }
  FUN_0077d450(puVar5 + 3,puVar3);
  ExceptionList = local_c;
  return puVar5;
}

// FUN_0077d800 @ 0x0077d800 (SporeApp(V2).c:539607)
void FUN_0077d800(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  
  puVar4 = *(undefined4 **)this;
  uVar8 = (int)param_2 - (int)param_1 >> 4;
  if ((uint)(*(int *)((int)this + 8) - (int)puVar4 >> 4) < uVar8) {
    puVar4 = FUN_0077d6c0(uVar8,(int)param_1,(int)param_2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 8) = puVar4 + uVar8 * 4;
    *(undefined4 **)((int)this + 4) = puVar4 + uVar8 * 4;
    return;
  }
  uVar5 = *(int *)((int)this + 4) - (int)puVar4 >> 4;
  if (uVar8 <= uVar5) {
    for (; param_1 != param_2; param_1 = param_1 + 4) {
      uVar7 = param_1[1];
      uVar2 = param_1[2];
      uVar3 = param_1[3];
      *puVar4 = *param_1;
      puVar4[1] = uVar7;
      puVar4[2] = uVar2;
      puVar4[3] = uVar3;
      puVar4 = puVar4 + 4;
    }
    *(undefined4 **)((int)this + 4) = puVar4;
    return;
  }
  puVar6 = param_1 + uVar5 * 4;
  for (; param_1 != puVar6; param_1 = param_1 + 4) {
    uVar7 = param_1[1];
    uVar2 = param_1[2];
    uVar3 = param_1[3];
    *puVar4 = *param_1;
    puVar4[1] = uVar7;
    puVar4[2] = uVar2;
    puVar4[3] = uVar3;
    puVar4 = puVar4 + 4;
  }
  uVar7 = FUN_00706ab0((int)puVar6,(int)param_2,*(undefined4 **)((int)this + 4));
  *(undefined4 *)((int)this + 4) = uVar7;
  return;
}

// FUN_0077d8c0 @ 0x0077d8c0 (SporeApp(V2).c:539665) [code_label, regvars, vcall_this]
void FUN_0077d8c0(undefined4 *param_1)
{
  extern uint LAB_01213893();
  undefined4 *puVar1;
  void *_Src;
  void *_Dst;
  int iVar2;
  int iVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01213893;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140e878;
  iVar2 = 0;
  iVar3 = (int)(param_1[3] - param_1[2]) >> 2;
  local_4 = 1;
  if (0 < iVar3) {
    do {
      puVar1 = *(undefined4 **)(param_1[2] + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1), 1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  _Src = (void *)param_1[3];
  _Dst = (void *)param_1[2];
  memcpy(_Dst,_Src,0);
  param_1[3] = param_1[3] + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar2 = param_1[2];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *param_1 = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_0077d970 @ 0x0077d970 (SporeApp(V2).c:539708)
int FUN_0077d970(void *this, undefined4 param_1)
{
  int *this_00;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0xc);
  this_00 = (int *)((int)this + 8);
  if (puVar1 < *(undefined4 **)((int)this + 0x10)) {
    *(undefined4 **)((int)this + 0xc) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      return (*(int *)((int)this + 0xc) - *this_00 >> 2) + -1;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(this_00,puVar1,&param_1);
  }
  return (*(int *)((int)this + 0xc) - *this_00 >> 2) + -1;
}

// FUN_0077d9c0 @ 0x0077d9c0 (SporeApp(V2).c:539731)
void FUN_0077d9c0(void *this, uint param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar3 = (int)puVar1 - *(int *)this >> 4;
  if (uVar3 < param_1) {
    FUN_0077d510(this,puVar1,param_1 - uVar3,param_2);
    return;
  }
  puVar2 = (undefined4 *)(param_1 * 0x10 + *(int *)this);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1,puVar1,puVar2);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar1 - (int)puVar2 >> 4) * -0x10;
  return;
}

// FUN_0077e240 @ 0x0077e240 (SporeApp(V2).c:539752)
undefined4 * FUN_0077e240(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0077d8c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0077e260 @ 0x0077e260 (SporeApp(V2).c:539764) [code_label, regvars]
int * FUN_0077e260(void *this, uint param_1, undefined4 *param_2)
{
  extern uint LAB_01212a18();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x18;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x118;
  local_4 = 0;
  FUN_0077d9c0(this,param_1,param_2);
  ExceptionList = local_c;
  return this;
}

// FUN_0077e2c0 @ 0x0077e2c0 (SporeApp(V2).c:539788) [code_label, regvars]
int * FUN_0077e2c0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_01212a18();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x20;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x60;
  local_4 = 0;
  FUN_0077d800(this,param_1,param_2);
  ExceptionList = local_c;
  return this;
}

// FUN_0077e4a0 @ 0x0077e4a0 (SporeApp(V2).c:539814) [code_label, frame, ramvar, regvars, vcall_this_explicit]
#undef DAT_016f85ac
#undef DAT_016f9120
#undef _DAT_01632c90
#undef _DAT_01632ca0
#undef _DAT_01632cb0
#undef _DAT_01632cc0
#undef _DAT_01633b90
#undef _DAT_01633ba0
#undef _DAT_01633bb0
#undef _DAT_01633bc0
#undef fRam01633b94
#undef fRam01633b98
#undef fRam01633b9c
#undef fRam01633ba4
#undef fRam01633ba8
#undef fRam01633bac
#undef fRam01633bb4
#undef fRam01633bb8
#undef fRam01633bbc
#undef uRam01632c94
#undef uRam01632c98
#undef uRam01632c9c
#undef uRam01632ca4
#undef uRam01632ca8
#undef uRam01632cac
#undef uRam01632cb4
#undef uRam01632cb8
#undef uRam01632cbc
#undef uRam01632cc4
#undef uRam01632cc8
#undef uRam01632ccc
#define DAT_016f85ac (*(float * *)GIMG(0x16f85ac))
#define DAT_016f9120 (*(undefined * *)GIMG(0x16f9120))
#define _DAT_01632c90 (*(undefined4 *)GIMG(0x1632c90))
#define _DAT_01632ca0 (*(undefined4 *)GIMG(0x1632ca0))
#define _DAT_01632cb0 (*(undefined4 *)GIMG(0x1632cb0))
#define _DAT_01632cc0 (*(undefined4 *)GIMG(0x1632cc0))
#define _DAT_01633b90 (*(undefined4 *)GIMG(0x1633b90))
#define _DAT_01633ba0 (*(undefined4 *)GIMG(0x1633ba0))
#define _DAT_01633bb0 (*(undefined4 *)GIMG(0x1633bb0))
#define _DAT_01633bc0 (*(undefined4 *)GIMG(0x1633bc0))
#define fRam01633b94 (*(float *)GIMG(0x1633b94))
#define fRam01633b98 (*(float *)GIMG(0x1633b98))
#define fRam01633b9c (*(float *)GIMG(0x1633b9c))
#define fRam01633ba4 (*(float *)GIMG(0x1633ba4))
#define fRam01633ba8 (*(float *)GIMG(0x1633ba8))
#define fRam01633bac (*(float *)GIMG(0x1633bac))
#define fRam01633bb4 (*(float *)GIMG(0x1633bb4))
#define fRam01633bb8 (*(float *)GIMG(0x1633bb8))
#define fRam01633bbc (*(float *)GIMG(0x1633bbc))
#define uRam01632c94 (*(undefined4 *)GIMG(0x1632c94))
#define uRam01632c98 (*(undefined4 *)GIMG(0x1632c98))
#define uRam01632c9c (*(undefined4 *)GIMG(0x1632c9c))
#define uRam01632ca4 (*(undefined4 *)GIMG(0x1632ca4))
#define uRam01632ca8 (*(undefined4 *)GIMG(0x1632ca8))
#define uRam01632cac (*(undefined4 *)GIMG(0x1632cac))
#define uRam01632cb4 (*(undefined4 *)GIMG(0x1632cb4))
#define uRam01632cb8 (*(undefined4 *)GIMG(0x1632cb8))
#define uRam01632cbc (*(undefined4 *)GIMG(0x1632cbc))
#define uRam01632cc4 (*(undefined4 *)GIMG(0x1632cc4))
#define uRam01632cc8 (*(undefined4 *)GIMG(0x1632cc8))
#define uRam01632ccc (*(undefined4 *)GIMG(0x1632ccc))
void FUN_0077e4a0(undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0xf8);
  extern uint LAB_012138cb();
  int iVar1;
  undefined4 *puVar2;
#define local_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define local_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define local_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define local_ec GHIDRA_FVAR(undefined4, 0xec)
#define local_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define local_e4 GHIDRA_FARR(float, [9], 0xe4)
#define local_c0 GHIDRA_FARR(float *, [4], 0xc0)
#define pfStack_b0 GHIDRA_FVAR(float *, 0xb0)
#define local_60 GHIDRA_FARR(float, [17], 0x60)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  iVar1 = DAT_016f6e0c;
  local_14 = 0xffffffff;
  puStack_18 = &LAB_012138cb;
  local_1c = ExceptionList;
  if ((DAT_016f6e0c != 0) && (3 < *(byte *)(DAT_016f6e0c + 1))) {
    _DAT_01632c90 = *DAT_016f85ac;
    uRam01632c94 = DAT_016f85ac[1];
    uRam01632c98 = DAT_016f85ac[2];
    uRam01632c9c = DAT_016f85ac[3];
    _DAT_01632ca0 = DAT_016f85ac[4];
    uRam01632ca4 = DAT_016f85ac[5];
    uRam01632ca8 = DAT_016f85ac[6];
    uRam01632cac = DAT_016f85ac[7];
    _DAT_01632cb0 = DAT_016f85ac[8];
    uRam01632cb4 = DAT_016f85ac[9];
    uRam01632cb8 = DAT_016f85ac[10];
    uRam01632cbc = DAT_016f85ac[0xb];
    _DAT_01632cc0 = DAT_016f85ac[0xc];
    uRam01632cc4 = DAT_016f85ac[0xd];
    uRam01632cc8 = DAT_016f85ac[0xe];
    uRam01632ccc = DAT_016f85ac[0xf];
    ExceptionList = &local_1c;
    puVar2 = (undefined4 *)FUN_00778060(local_60,(float *)&DAT_01632c90,DAT_016f8b50);
    _DAT_01632c90 = *puVar2;
    uRam01632c94 = puVar2[1];
    uRam01632c98 = puVar2[2];
    uRam01632c9c = puVar2[3];
    _DAT_01632ca0 = puVar2[4];
    uRam01632ca4 = puVar2[5];
    uRam01632ca8 = puVar2[6];
    uRam01632cac = puVar2[7];
    _DAT_01632cb0 = puVar2[8];
    uRam01632cb4 = puVar2[9];
    uRam01632cb8 = puVar2[10];
    uRam01632cbc = puVar2[0xb];
    _DAT_01632cc0 = puVar2[0xc];
    uRam01632cc4 = puVar2[0xd];
    uRam01632cc8 = puVar2[0xe];
    uRam01632ccc = puVar2[0xf];
    local_f4 = DAT_01632bfc;
    local_f0 = DAT_01632c00;
    local_ec = DAT_01632c04;
    DAT_016f9120 = &DAT_01632c90;
    local_f8 = (undefined *)0x0;
    local_e8 = 0x3f800000;
    FUN_0041cb40(local_e4,&DAT_01632d7c);
    FUN_006b92d0(&local_f8,(undefined4 *)&DAT_01632c90);
    local_f8 = (undefined *)CONCAT22(GHIDRA_PART(ushort, local_f8, 2) + 1,(undefined2)local_f8);
    local_e8 = 0x3f800000;
    if ((_DAT_01633bc0 & 1) == 0) {
      _DAT_01633bc0 = _DAT_01633bc0 | 1;
    }
    FUN_0077e2c0(local_c0,(undefined4 *)(iVar1 + 0x30),(undefined4 *)(iVar1 + 0x70));
    local_14 = 0;
    FUN_00783830(2,local_c0[0]);
    thunk_FUN_007864c0(local_e4,2,local_c0[0],(undefined4 *)&DAT_01633b80);
    FUN_00783590(2,(float *)&DAT_01633b80);
    _DAT_01633b90 = _DAT_01633b90 * 0.6666667;
    fRam01633b94 = fRam01633b94 * 0.6666667;
    fRam01633b98 = fRam01633b98 * 0.6666667;
    fRam01633b9c = fRam01633b9c * 0.6666667;
    _DAT_01633ba0 = _DAT_01633ba0 * 0.6666667;
    fRam01633ba4 = fRam01633ba4 * 0.6666667;
    fRam01633ba8 = fRam01633ba8 * 0.6666667;
    fRam01633bac = fRam01633bac * 0.6666667;
    local_f4 = 4;
    _DAT_01633bb0 = _DAT_01633bb0 * 0.6666667;
    fRam01633bb4 = fRam01633bb4 * 0.6666667;
    fRam01633bb8 = fRam01633bb8 * 0.6666667;
    fRam01633bbc = fRam01633bbc * 0.6666667;
    local_f8 = &DAT_01633b80;
    if (param_3 == 0) {
      (**(code **)(*DAT_016f89d0 + 0x1b4))(DAT_016f89d0,param_1);
    }
    else {
      (**(code **)(*DAT_016f89d0 + 0x178))(DAT_016f89d0,param_1);
    }
    if ((local_c0[0] != (float *)0x0) && (local_c0[0] != pfStack_b0)) {
      FUN_00f47380((int)local_c0[0]);
    }
  }
  ExceptionList = local_1c;
  return;
}
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_c0
#undef pfStack_b0
#undef local_60
#undef local_1c
#undef puStack_18
#undef local_14
#undef DAT_016f85ac
#undef DAT_016f9120
#undef _DAT_01632c90
#undef _DAT_01632ca0
#undef _DAT_01632cb0
#undef _DAT_01632cc0
#undef _DAT_01633b90
#undef _DAT_01633ba0
#undef _DAT_01633bb0
#undef _DAT_01633bc0
#undef fRam01633b94
#undef fRam01633b98
#undef fRam01633b9c
#undef fRam01633ba4
#undef fRam01633ba8
#undef fRam01633bac
#undef fRam01633bb4
#undef fRam01633bb8
#undef fRam01633bbc
#undef uRam01632c94
#undef uRam01632c98
#undef uRam01632c9c
#undef uRam01632ca4
#undef uRam01632ca8
#undef uRam01632cac
#undef uRam01632cb4
#undef uRam01632cb8
#undef uRam01632cbc
#undef uRam01632cc4
#undef uRam01632cc8
#undef uRam01632ccc
#define DAT_016f85ac (*(int *)GIMG(0x16f85ac))
#define DAT_016f9120 (*(float * *)GIMG(0x16f9120))

// FUN_0077e6d0 @ 0x0077e6d0 (SporeApp(V2).c:539921) [code_label]
#undef _DAT_016326f4
#undef _DAT_016326f8
#undef _DAT_016326fc
#undef _DAT_01632700
#undef _DAT_01632704
#undef _DAT_01632708
#undef _DAT_01632710
#undef _DAT_01632714
#undef _DAT_01632718
#undef _DAT_0163271c
#undef _DAT_01632720
#undef _DAT_01632724
#undef _DAT_01632728
#undef _DAT_0163272c
#undef _DAT_01632730
#undef _DAT_01632734
#undef _DAT_01632738
#undef _DAT_0163273c
#undef _DAT_01632748
#undef _DAT_0163274c
#undef _DAT_01632760
#undef _DAT_01632768
#undef _DAT_01632770
#undef _DAT_0163277c
#undef _DAT_01632780
#undef _DAT_01632788
#undef _DAT_016327a4
#undef _DAT_016327a8
#undef _DAT_016327ac
#undef _DAT_016327b0
#undef _DAT_016327b4
#undef _DAT_016327b8
#undef _DAT_016327cc
#undef _DAT_016327dc
#undef _DAT_01632800
#undef _DAT_01632804
#undef _DAT_01632808
#undef _DAT_0163280c
#undef _DAT_01632810
#undef _DAT_01632844
#undef _DAT_01632848
#define _DAT_016326f4 (*(undefined4 *)GIMG(0x16326f4))
#define _DAT_016326f8 (*(undefined4 *)GIMG(0x16326f8))
#define _DAT_016326fc (*(undefined4 *)GIMG(0x16326fc))
#define _DAT_01632700 (*(undefined4 *)GIMG(0x1632700))
#define _DAT_01632704 (*(undefined4 *)GIMG(0x1632704))
#define _DAT_01632708 (*(undefined4 *)GIMG(0x1632708))
#define _DAT_01632710 (*(undefined4 *)GIMG(0x1632710))
#define _DAT_01632714 (*(undefined4 *)GIMG(0x1632714))
#define _DAT_01632718 (*(undefined4 *)GIMG(0x1632718))
#define _DAT_0163271c (*(undefined4 *)GIMG(0x163271c))
#define _DAT_01632720 (*(undefined4 *)GIMG(0x1632720))
#define _DAT_01632724 (*(undefined4 *)GIMG(0x1632724))
#define _DAT_01632728 (*(undefined4 *)GIMG(0x1632728))
#define _DAT_0163272c (*(undefined4 *)GIMG(0x163272c))
#define _DAT_01632730 (*(undefined4 *)GIMG(0x1632730))
#define _DAT_01632734 (*(undefined4 *)GIMG(0x1632734))
#define _DAT_01632738 (*(undefined4 *)GIMG(0x1632738))
#define _DAT_0163273c (*(undefined4 *)GIMG(0x163273c))
#define _DAT_01632748 (*(undefined4 *)GIMG(0x1632748))
#define _DAT_0163274c (*(undefined4 *)GIMG(0x163274c))
#define _DAT_01632760 (*(undefined4 *)GIMG(0x1632760))
#define _DAT_01632768 (*(undefined4 *)GIMG(0x1632768))
#define _DAT_01632770 (*(undefined4 *)GIMG(0x1632770))
#define _DAT_0163277c (*(undefined4 *)GIMG(0x163277c))
#define _DAT_01632780 (*(undefined4 *)GIMG(0x1632780))
#define _DAT_01632788 (*(undefined4 *)GIMG(0x1632788))
#define _DAT_016327a4 (*(undefined4 *)GIMG(0x16327a4))
#define _DAT_016327a8 (*(undefined4 *)GIMG(0x16327a8))
#define _DAT_016327ac (*(undefined4 *)GIMG(0x16327ac))
#define _DAT_016327b0 (*(undefined4 *)GIMG(0x16327b0))
#define _DAT_016327b4 (*(undefined4 *)GIMG(0x16327b4))
#define _DAT_016327b8 (*(undefined4 *)GIMG(0x16327b8))
#define _DAT_016327cc (*(undefined4 *)GIMG(0x16327cc))
#define _DAT_016327dc (*(undefined4 *)GIMG(0x16327dc))
#define _DAT_01632800 (*(undefined4 *)GIMG(0x1632800))
#define _DAT_01632804 (*(undefined4 *)GIMG(0x1632804))
#define _DAT_01632808 (*(undefined4 *)GIMG(0x1632808))
#define _DAT_0163280c (*(undefined4 *)GIMG(0x163280c))
#define _DAT_01632810 (*(undefined4 *)GIMG(0x1632810))
#define _DAT_01632844 (*(undefined4 *)GIMG(0x1632844))
#define _DAT_01632848 (*(undefined4 *)GIMG(0x1632848))
void FUN_0077e6d0(void)
{
  extern uint LAB_00777cb0();
  extern uint LAB_00777d60();
  extern uint LAB_00777e10();
  extern uint LAB_00777e30();
  extern uint LAB_00777e50();
  extern uint LAB_00777e90();
  extern uint LAB_00777ed0();
  extern uint LAB_00777f00();
  extern uint LAB_00777f40();
  extern uint LAB_00778ab0();
  extern uint LAB_00778c50();
  extern uint LAB_00778cc0();
  extern uint LAB_00778d70();
  extern uint LAB_00778de0();
  extern uint LAB_00778ea0();
  extern uint LAB_00778f50();
  extern uint LAB_00778fd0();
  extern uint LAB_00779030();
  extern uint LAB_007790a0();
  extern uint LAB_00779130();
  extern uint LAB_00779560();
  extern uint LAB_00779670();
  extern uint LAB_00779710();
  extern uint LAB_00779790();
  extern uint LAB_00779b60();
  extern uint LAB_0077cd50();
  extern uint LAB_0077da20();
  extern uint LAB_0077daf0();
  extern uint LAB_0077dbc0();
  extern uint LAB_0077dc90();
  extern uint LAB_0077dd60();
  extern uint LAB_0077de30();
  extern uint LAB_0077df00();
  extern uint LAB_0077dfd0();
  extern uint LAB_0077e0a0();
  extern uint LAB_0077e170();
  extern uint LAB_0077e320();
  extern uint LAB_011fb1c0();
  extern uint LAB_011fb1f0();
  SetShaderDef(0x200,&LAB_00777e10,&LAB_00777e30,&LAB_00777e30,&LAB_00778ab0);
  memset(&_Dst_01631ef0,0,0xd00);
  SetShaderDef(4,&LAB_011fb1c0,&LAB_011fb1f0,&LAB_011fb1f0,&LAB_00777cb0);
  SetShaderDef(3,FUN_011fb220,FUN_011fb220,FUN_011fb220,&LAB_00777d60);
  SetShaderDef(0x201,sys_gui,sys_gui,sys_gui,0);
  _DAT_016326f4 = 8;
  SetShaderDef(0x202,sys_gui,sys_gui,sys_gui,&LAB_00778c50);
  _DAT_016326f8 = 0x14;
  SetShaderDef(0x203,sys_gui,sys_gui,sys_gui,&LAB_00778cc0);
  _DAT_016326fc = 8;
  SetShaderDef(0x204,sys_gui,sys_gui,sys_gui,&LAB_00778d70);
  _DAT_01632700 = 0x10;
  SetShaderDef(0x205,sys_gui,sys_gui,sys_gui,&LAB_00779670);
  _DAT_01632704 = 0x14;
  SetShaderDef(0x206,sys_gui,sys_gui,sys_gui,&LAB_0077da20);
  _DAT_01632708 = 0x100;
  SetShaderDef(0x207,0,0,0,0);
  SetShaderDef(0x208,sys_gui,sys_gui,sys_gui,0);
  _DAT_01632710 = 8;
  SetShaderDef(0x209,sys_gui,sys_gui,sys_gui,0);
  _DAT_01632714 = 4;
  SetShaderDef(0x20a,sys_gui,sys_gui,sys_gui,FUN_0077d200);
  _DAT_01632718 = 0x40;
  SetShaderDef(0x20b,sys_gui,sys_gui,sys_gui,&LAB_0077daf0);
  _DAT_0163271c = 0x40;
  SetShaderDef(0x20c,sys_gui,sys_gui,sys_gui,&LAB_00778de0);
  _DAT_01632720 = 0x10;
  SetShaderDef(0x20d,sys_gui,sys_gui,sys_gui,0);
  _DAT_01632724 = 100;
  SetShaderDef(0x20e,sys_gui,sys_gui,sys_gui,0);
  _DAT_01632728 = 8;
  SetShaderDef(0x20f,sys_gui,sys_gui,sys_gui,&LAB_00778f50);
  _DAT_0163272c = 8;
  SetShaderDef(0x210,sys_gui,sys_gui,sys_gui,&LAB_007790a0);
  _DAT_01632730 = 0x14;
  SetShaderDef(0x211,sys_gui,sys_gui,sys_gui,&LAB_00777e50);
  _DAT_01632734 = 0x14;
  SetShaderDef(0x212,sys_gui,sys_gui,sys_gui,&LAB_00777e90);
  _DAT_01632738 = 0x20;
  SetShaderDef(0x213,sys_gui,sys_gui,sys_gui,&LAB_00778ea0);
  _DAT_0163273c = 0x30;
  SetShaderDef(0x214,0,0,0,FUN_00779290);
  SetShaderDef(0x215,0,0,0,FUN_007793e0);
  SetShaderDef(0x216,sys_gui,sys_gui,sys_gui,0);
  _DAT_01632748 = 1;
  SetShaderDef(0x217,sys_gui,sys_gui,sys_gui,0);
  _DAT_0163274c = 1;
  SetShaderDef(0x219,0,0,0,&LAB_00779560);
  SetShaderDef(0x21a,0,0,0,&LAB_0077e320);
  SetShaderDef(0x254,0,0,0,FUN_0077e4a0);
  SetShaderDef(0x21b,0,0,0,FUN_007795a0);
  SetShaderDef(0x21c,sys_gui,sys_gui,sys_gui,&LAB_0077dbc0);
  _DAT_01632760 = 0x20;
  SetShaderDef(0x21e,sys_gui,sys_gui,sys_gui,&LAB_0077dc90);
  _DAT_01632768 = 0x10;
  SetShaderDef(0x21f,0,0,0,&LAB_00779710);
  SetShaderDef(0x220,sys_gui,sys_gui,sys_gui,&LAB_00777ed0);
  _DAT_01632770 = 0x10;
  SetShaderDef(0x221,0,0,0,&LAB_00779790);
  SetShaderDef(0x222,0,0,0,FUN_007799f0);
  SetShaderDef(0x223,sys_gui,sys_gui,sys_gui,&LAB_00779b60);
  _DAT_0163277c = 0xa4;
  SetShaderDef(0x224,sys_gui,sys_gui,sys_gui,&LAB_0077dd60);
  _DAT_01632780 = 0x98;
  SetShaderDef(0x225,0,0,0,FUN_00779c10);
  SetShaderDef(0x226,sys_gui,sys_gui,sys_gui,&LAB_0077de30);
  _DAT_01632788 = 0x10;
  SetShaderDef(0x23e,0,0,0,FUN_00779f20);
  SetShaderDef(0x227,0,0,0,FUN_0077a160);
  SetShaderDef(0x228,0,0,0,FUN_0077af70);
  SetShaderDef(0x229,0,0,0,FUN_0077bc10);
  SetShaderDef(0x24b,0,0,0,&LAB_00777f00);
  SetShaderDef(0x252,0,0,0,&LAB_00777f40);
  SetShaderDef(0x22d,sys_gui,sys_gui,sys_gui,&LAB_0077df00);
  _DAT_016327a4 = 0x10;
  SetShaderDef(0x22e,sys_gui,sys_gui,sys_gui,&LAB_0077dfd0);
  _DAT_016327a8 = 0x10;
  SetShaderDef(0x22f,sys_gui,sys_gui,sys_gui,&LAB_0077cd50);
  _DAT_016327ac = 0x3fcc;
  SetShaderDef(0x230,sys_gui,sys_gui,sys_gui,&LAB_00778fd0);
  _DAT_016327b0 = 4;
  SetShaderDef(0x231,sys_gui,sys_gui,sys_gui,&LAB_00779030);
  _DAT_016327b4 = 0xc;
  SetShaderDef(0x232,sys_gui,sys_gui,sys_gui,0);
  _DAT_016327b8 = 1;
  SetShaderDef(0x237,sys_gui,sys_gui,sys_gui,0);
  _DAT_016327cc = 1;
  SetShaderDef(0x23b,sys_gui,sys_gui,sys_gui,&LAB_00779130);
  _DAT_016327dc = 0x60;
  SetShaderDef(0x244,sys_gui,sys_gui,sys_gui,0);
  _DAT_01632800 = 1;
  SetShaderDef(0x22e,sys_gui,sys_gui,sys_gui,FUN_0077cb40);
  _DAT_016327a8 = 0x10;
  SetShaderDef(0x245,sys_gui,sys_gui,sys_gui,sys_gui);
  _DAT_01632804 = 0xc;
  SetShaderDef(0x246,sys_gui,sys_gui,sys_gui,sys_gui);
  _DAT_01632808 = 0x14;
  SetShaderDef(0x247,sys_gui,sys_gui,sys_gui,&LAB_0077e0a0);
  _DAT_0163280c = 0x10;
  SetShaderDef(0x248,sys_gui,sys_gui,sys_gui,&LAB_0077e170);
  _DAT_01632810 = 0x10;
  SetShaderDef(0x255,sys_gui,sys_gui,sys_gui,FUN_00777f80);
  _DAT_01632844 = 0x20;
  SetShaderDef(0x256,sys_gui,sys_gui,sys_gui,FUN_0077c8b0);
  _DAT_01632848 = 0x10;
  return;
}
#undef _DAT_016326f4
#undef _DAT_016326f8
#undef _DAT_016326fc
#undef _DAT_01632700
#undef _DAT_01632704
#undef _DAT_01632708
#undef _DAT_01632710
#undef _DAT_01632714
#undef _DAT_01632718
#undef _DAT_0163271c
#undef _DAT_01632720
#undef _DAT_01632724
#undef _DAT_01632728
#undef _DAT_0163272c
#undef _DAT_01632730
#undef _DAT_01632734
#undef _DAT_01632738
#undef _DAT_0163273c
#undef _DAT_01632748
#undef _DAT_0163274c
#undef _DAT_01632760
#undef _DAT_01632768
#undef _DAT_01632770
#undef _DAT_0163277c
#undef _DAT_01632780
#undef _DAT_01632788
#undef _DAT_016327a4
#undef _DAT_016327a8
#undef _DAT_016327ac
#undef _DAT_016327b0
#undef _DAT_016327b4
#undef _DAT_016327b8
#undef _DAT_016327cc
#undef _DAT_016327dc
#undef _DAT_01632800
#undef _DAT_01632804
#undef _DAT_01632808
#undef _DAT_0163280c
#undef _DAT_01632810
#undef _DAT_01632844
#undef _DAT_01632848

// FUN_0077eef0 @ 0x0077eef0 (SporeApp(V2).c:540034)
float10 FUN_0077eef0(int param_1, float *param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  int iVar1;
  float10 fVar2;
  float fVar3;
  
  if (param_1 == 1) {
    return (float10)*param_2;
  }
  fVar3 = (float)(param_1 + -1) * param_3;
  iVar1 = (int)ROUND(fVar3);
  if (fVar3 < (float)iVar1) {
    iVar1 = iVar1 + -1;
  }
  fVar2 = (float10)param_2[iVar1];
  if (0.0 < fVar3 - (float)iVar1) {
    fVar2 = ((float10)param_2[iVar1 + 1] - fVar2) * (float10)(fVar3 - (float)iVar1) + fVar2;
  }
  return fVar2;
}

// FUN_0077f010 @ 0x0077f010 (SporeApp(V2).c:540058)
void FUN_0077f010(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x21c) = param_1;
  return;
}

// FUN_0077f040 @ 0x0077f040 (SporeApp(V2).c:540067) [ci_lift, code_label, frame, partial_var, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 * FUN_0077f040_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 *param_3, int param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0121391a();
  void *this_00;
  char cVar1;
  int *piVar2;
  void *this_01;
#define local_1c GHIDRA_FARR(ushort, [4], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
#define uStack_3 GHIDRA_FVAR(undefined3, 0x3)
  
  puStack_8 = &LAB_0121391a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  this_01 = (void *)((int)this + 0xc);
  local_4 = 1;
  uStack_3 = 0;
  *(undefined ***)this = &PTR_FUN_0140e954;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0140e950;
  _eh_vector_constructor_iterator_(this_01,0x174,2,FUN_007c3f70,FUN_007c4000);
  this_00 = (void *)((int)this + 0x2f8);
  local_4 = 2;
  *(undefined4 *)((int)this + 0x2f4) = param_1;
  FUN_007c3f70((int)this_00);
  *(undefined1 *)((int)this + 0x46c) = GHIDRA_PART(uchar, param_3, 0);
  local_4 = CONCAT31(uStack_3,3);
  *(int *)((int)this + 0x470) = param_4;
  *(undefined4 *)((int)this + 0x474) = 0;
  *(undefined1 *)((int)this + 0x478) = 0;
  local_1c[0] = 0;
  local_1c[1] = 0;
  local_1c[2] = 0;
  local_1c[3] = 0;
  local_14 = param_2;
  local_10 = param_2;
  param_3 = (undefined4 *)0x0;
  if (0 < param_4) {
    do {
      SP_cViewer_Init(this_01,'\0');
      FUN_007c4a60(this_01,local_1c);
      FUN_007c3ce0(this_01,10,0);
      SP_cViewer_SetClearColor(this_01,(undefined4 *)&DAT_0153a208);
      FUN_007c4b00(this_01,1.0,1.0);
      piVar2 = (int *)(*(int *)((int)this + 0x2f4) + 0xfc);
      if (*piVar2 != -1) {
        FUN_007c4be0(this_01,piVar2);
        SetDepthRaster(this_01,*(undefined4 *)(*(int *)((int)this + 0x2f4) + 0xe8));
      }
      param_3 = (undefined4 *)((int)param_3 + 1);
      this_01 = (void *)((int)this_01 + 0x174);
    } while ((int)param_3 < *(int *)((int)this + 0x470));
  }
  SP_cViewer_Init(this_00,'\0');
  FUN_007c4a60(this_00,local_1c);
  SP_cViewer_SetClearColor(this_00,(undefined4 *)&DAT_0153a208);
  SetDepthRaster(this_00,0);
  if (DAT_015fd918 != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x688fe4b,&param_3);
    if ((cVar1 != '\0') && (*(short *)((int)param_3 + 0x12) == 1)) {
      if ((*(byte *)(param_3 + 4) & 0x30) != 0) {
        param_3 = (undefined4 *)*param_3;
      }
      *(undefined1 *)((int)this + 0x478) = *(undefined1 *)param_3;
    }
  }
  ExceptionList = local_c;
  return this;
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4
#undef uStack_3
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0077f210 @ 0x0077f210 (SporeApp(V2).c:540145) [code_label, regvars]
void FUN_0077f210(undefined4 *param_1)
{
  extern uint LAB_0121396a();
  undefined4 *puVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121396a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0140e954;
  param_1[1] = &PTR_LAB_0140e950;
  iVar2 = 0;
  local_4 = 3;
  if (0 < (int)param_1[0x11c]) {
    puVar1 = param_1 + 3;
    do {
      FUN_007c3ba0((int)puVar1);
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 0x5d;
    } while (iVar2 < (int)param_1[0x11c]);
  }
  FUN_007c3ba0((int)(param_1 + 0xbe));
  GHIDRA_PART(uchar, local_4, 0) = 2;
  FUN_007c4000((int)(param_1 + 0xbe));
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  _eh_vector_destructor_iterator_(param_1 + 3,0x174,2,FUN_007c4000);
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}

// FUN_0077f2c0 @ 0x0077f2c0 (SporeApp(V2).c:540182) [frame, vcall_this]
int FUN_0077f2c0(void *this, int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = (void *)(param_1 * 0x174 + 0xc + (int)this);
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  FUN_007c3c50(local_10,7);
  FUN_00777ae0(0x223,*(int *)((int)this + 0x2f4) + 0x44,'\0');
  iVar4 = *(int *)(*(int *)((int)this + 0x2f4) + 0x20) -
          *(int *)(*(int *)((int)this + 0x2f4) + 0x1c);
  iVar3 = iVar4 * 0x2aaaaaab;
  iVar4 = iVar4 / 0xc;
  iVar5 = 0;
  if (0 < iVar4) {
    local_14 = 0;
    do {
      puVar1 = (undefined4 *)(*(int *)(*(int *)((int)this + 0x2f4) + 0x1c) + local_14);
      if (param_1 == 0) {
        uVar2 = puVar1[1];
      }
      else {
        uVar2 = puVar1[2];
      }
      iVar3 = (**(code **)(*(int *)*puVar1 + 0xc))((void *)(*puVar1), uVar2,iVar5,&local_10,param_2);
      local_14 = local_14 + 0xc;
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  return iVar3;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0077f380 @ 0x0077f380 (SporeApp(V2).c:540227) [ci_lift, regvars, vcall_this]
void FUN_0077f380_ghidra(void *this, int param_1, int param_2)
{
  void *this_00;
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_retaddr;
  
  iVar1 = *(int *)(&DAT_01633e34 + (param_2 + param_1 * 2) * 4);
  if (iVar1 != -1) {
    piVar2 = (int *)FUN_0067dd70();
    iVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), iVar1);
    iVar1 = param_2 + unaff_retaddr * 4;
    this_00 = (void *)((int)this + 0x2f8);
    FUN_007c4be0(this_00,(undefined4 *)(*(int *)((int)this + 0x2f4) + 300 + iVar1 * 8));
    FUN_007c3c50(this_00,7);
    uVar4 = FUN_007c4fd0(this_00);
    if ((char)uVar4 != '\0') {
      FUN_00777ae0(0x201,0,'\0');
      FUN_006de020(iVar3,*(int **)(*(int *)((int)this + 0x2f4) + 0xf4),param_2);
      FUN_007c3c10();
    }
    if (*(char *)((int)this + 0x46c) != '\0') {
      piVar2 = (int *)FUN_0067dd70();
      iVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x52d76551);
      FUN_007c4be0(this_00,(undefined4 *)(*(int *)((int)this + 0x2f4) + 0x13c + iVar1 * 8));
      uVar4 = FUN_007c4fd0(this_00);
      if ((char)uVar4 != '\0') {
        FUN_006de020(iVar3,*(int **)(*(int *)((int)this + 0x2f4) + 0x10c + iVar1 * 4),param_1);
        FUN_007c3c10();
      }
      piVar2 = (int *)FUN_0067dd70();
      iVar3 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x356a4c94);
      FUN_007c4be0(this_00,(undefined4 *)(*(int *)((int)this + 0x2f4) + 300 + iVar1 * 8));
      uVar4 = FUN_007c4fd0(this_00);
      if ((char)uVar4 != '\0') {
        FUN_006de020(iVar3,*(int **)(*(int *)((int)this + 0x2f4) + 0x114 + iVar1 * 4),unaff_retaddr)
        ;
        FUN_007c3c10();
      }
    }
  }
  return;
}

// FUN_0077f4f0 @ 0x0077f4f0 (SporeApp(V2).c:540276)
undefined4 * FUN_0077f4f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0077f210(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0077f640 @ 0x0077f640 (SporeApp(V2).c:540288) [vcall_this]
void FUN_0077f640(int param_1)
{
  int *piVar1;
  
  if ((*(char *)(param_1 + 0xd) != '\0') && (*(int *)(param_1 + 0x1bc) != 0)) {
    if ((*(char *)(param_1 + 0xc) != '\0') && (*(char *)(param_1 + 0xe) != '\0')) {
      piVar1 = (int *)SP_Renderer();
      (**(code **)(*piVar1 + 0x4c))
                ((void *)(piVar1), *(undefined4 *)(param_1 + 0x1bc),*(undefined4 *)(param_1 + 0x220),0);
      return;
    }
    piVar1 = (int *)SP_Renderer();
    (**(code **)(*piVar1 + 0x50))((void *)(piVar1), *(undefined4 *)(param_1 + 0x220));
  }
  return;
}

// FUN_0077f6a0 @ 0x0077f6a0 (SporeApp(V2).c:540308) [ci_lift, regvars, vcall_this]
void FUN_0077f6a0_ghidra(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int *piVar3;
  
  *(undefined4 *)(param_1 + 0x1c8) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x1d8) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  *(undefined4 *)(param_1 + 0x1fc) = 1;
  *(undefined **)(param_1 + 0x200) = &DAT_0140e914;
  *(undefined4 *)(param_1 + 0x1cc) = 0x42c80000;
  *(undefined4 *)(param_1 + 0x204) = 0xc0000000;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x208) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x20c) = 0xbf800000;
  *(undefined4 *)(param_1 + 0x210) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x214) = 0x3dcccccd;
  *(undefined4 *)(param_1 + 0x218) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 2;
  *(undefined **)(param_1 + 0x1e0) = &DAT_0140e8fc;
  *(undefined4 *)(param_1 + 0x1e4) = 2;
  *(undefined **)(param_1 + 0x1e8) = &DAT_0140e904;
  *(undefined4 *)(param_1 + 0x1ec) = 1;
  *(undefined **)(param_1 + 0x1f0) = &DAT_0140e90c;
  *(undefined4 *)(param_1 + 500) = 1;
  *(undefined **)(param_1 + 0x1f8) = &DAT_0140e910;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x18) + 0x38))((void *)(*(int *)(param_1 + 0x18)));
    uVar2 = FUN_006a08b0(piVar1,(int *)0x27f36bb,param_1 + 0x1e4,param_1 + 0x1e8,unaff_EDI);
    *(char *)(param_1 + 0xe) = (char)uVar2;
    if ((char)uVar2 != '\0') {
      piVar3 = piVar1;
      FUN_006a10c0(piVar1,0x27f36b9,param_1 + 0x1c8,unaff_EDI,unaff_ESI);
      FUN_006a08b0(piVar1,(int *)0x27f36ba,param_1 + 0x1dc,param_1 + 0x1e0,piVar3);
      if (*(char *)(param_1 + 0xe) != '\0') {
        piVar3 = piVar1;
        FUN_006a08b0(piVar1,(int *)0x5d1b951,param_1 + 0x1ec,param_1 + 0x1f0,unaff_EDI);
        FUN_006a08b0(piVar1,(int *)0x5d1b952,param_1 + 500,param_1 + 0x1f8,piVar3);
        if (*(char *)(param_1 + 0x14) != '\0') {
          FUN_006a08b0(piVar1,(int *)0x614a8f1,param_1 + 0x1dc,param_1 + 0x1e0,unaff_EDI);
        }
        uVar2 = 0x6148bad;
        piVar3 = piVar1;
        FUN_006a08b0(piVar1,(int *)0x6148bad,param_1 + 0x1fc,param_1 + 0x200,unaff_EDI);
        FUN_006a10c0(piVar1,0x68ce755,(undefined4 *)(param_1 + 0x1d0),piVar3,uVar2);
        uVar2 = 0x692e9aa;
        piVar3 = piVar1;
        FUN_0040cf10(piVar1,0x692e9aa,(undefined4 *)(param_1 + 0x1d8));
        FUN_006a10c0(piVar1,0x625e847,(undefined4 *)(param_1 + 0x204),piVar3,uVar2);
        FUN_0040cf10(piVar1,0x681a110,(undefined4 *)(param_1 + 0x20c));
        FUN_0040cf10(piVar1,0x5879278,(undefined4 *)(param_1 + 0x210));
        FUN_0040cf10(piVar1,0x5879279,(undefined4 *)(param_1 + 0x214));
        FUN_0040cf10(piVar1,0x587927a,(undefined4 *)(param_1 + 0x218));
        FUN_0040cf10(piVar1,0x587927b,(undefined4 *)(param_1 + 0x21c));
      }
    }
  }
  return;
}

// FUN_0077f980 @ 0x0077f980 (SporeApp(V2).c:540378)
#undef _DAT_016fa154
#undef _DAT_016fa158
#undef _DAT_016fa164
#undef _DAT_016fa168
#undef _DAT_016fa16c
#undef _DAT_016fa18c
#undef _DAT_016fa190
#undef _DAT_016fa19c
#undef _DAT_016fa1a0
#undef _DAT_016fa1a4
#define _DAT_016fa154 (*(undefined4 *)GIMG(0x16fa154))
#define _DAT_016fa158 (*(undefined4 *)GIMG(0x16fa158))
#define _DAT_016fa164 (*(undefined4 *)GIMG(0x16fa164))
#define _DAT_016fa168 (*(undefined4 *)GIMG(0x16fa168))
#define _DAT_016fa16c (*(undefined4 *)GIMG(0x16fa16c))
#define _DAT_016fa18c (*(undefined4 *)GIMG(0x16fa18c))
#define _DAT_016fa190 (*(undefined4 *)GIMG(0x16fa190))
#define _DAT_016fa19c (*(undefined4 *)GIMG(0x16fa19c))
#define _DAT_016fa1a0 (*(undefined4 *)GIMG(0x16fa1a0))
#define _DAT_016fa1a4 (*(undefined4 *)GIMG(0x16fa1a4))
void FUN_0077f980(int param_1)
{
  *(uint *)(param_1 + 0x44) = (uint)(*(char *)(param_1 + 0x14) != '\0');
  if (*(int *)(param_1 + 0xfc) == -1) {
    DAT_016f966c = 0;
  }
  else {
    DAT_016f966c = **(undefined4 **)(param_1 + 0xf4);
    DAT_016f954c = DAT_016f954c | 0x73;
    _DAT_016fa154 = 3;
    _DAT_016fa158 = 3;
    _DAT_016fa168 = 2;
    _DAT_016fa164 = 2;
    _DAT_016fa16c = 2;
  }
  if (*(int *)(param_1 + 0x104) != -1) {
    DAT_016fa3a8 = DAT_016fa3a8 | 0x180;
    DAT_016f9670 = **(undefined4 **)(param_1 + 0xf8);
    _DAT_016fa18c = 3;
    _DAT_016fa190 = 3;
    _DAT_016fa1a0 = 2;
    _DAT_016fa19c = 2;
    DAT_016f9550 = DAT_016f9550 | 0x73;
    _DAT_016fa1a4 = 2;
    return;
  }
  DAT_016fa3a8 = DAT_016fa3a8 | 0x180;
  DAT_016f9670 = 0;
  return;
}
#undef _DAT_016fa154
#undef _DAT_016fa158
#undef _DAT_016fa164
#undef _DAT_016fa168
#undef _DAT_016fa16c
#undef _DAT_016fa18c
#undef _DAT_016fa190
#undef _DAT_016fa19c
#undef _DAT_016fa1a0
#undef _DAT_016fa1a4

// FUN_0077fa70 @ 0x0077fa70 (SporeApp(V2).c:540412) [code_label, regvars, vcall_this]
int * FUN_0077fa70(int *param_1, int *param_2, int *param_3, int param_4)
{
  extern uint LAB_0120f991();
  int *piVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 3) {
    piVar1 = (int *)*param_1;
    local_4 = 0;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_2;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
      piVar1[1] = param_2[1];
      piVar1[2] = param_2[2];
    }
    *param_1 = *param_1 + 0xc;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_0077fb10 @ 0x0077fb10 (SporeApp(V2).c:540445) [code_label, frame, regvars, vcall_this]
int * FUN_0077fb10(int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  undefined4 *puVar1;
  void **ppvVar2;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar2 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar2;
    local_4 = 0;
    if (param_3 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_1;
      *param_3 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
    }
    param_1 = param_1 + 3;
    param_3 = param_3 + 3;
    ppvVar2 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0077fbb0 @ 0x0077fbb0 (SporeApp(V2).c:540482) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_0077fbb0_ghidra(void)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_01213988();
  undefined4 stack0xffffff98;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define aiStack_48 GHIDRA_FARR(int, [7], 0x48)
#define pvStack_2c GHIDRA_FVAR(void *, 0x2c)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01213988;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar1 = (int *)FUN_0067dd60();
  uVar5 = 0;
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x3c))((void *)(piVar1), 0x7543c109,DAT_0153a2e8,0x40,2,1,8,0x15,0);
  if (puVar2 != (undefined4 *)0x0) {
    LOCK();
    puVar2[2] = puVar2[2] + 1;
    UNLOCK();
  }
  uStack_24 = 0;
  if ((*(byte *)(puVar2 + 1) & 1) == 0) {
    piVar1 = (int *)FUN_0067dd60();
    (**(code **)(*piVar1 + 0x34))((void *)(piVar1), puVar2);
  }
  iVar3 = FUN_011ef750((void *)*puVar2,2,0);
  if (iVar3 != 0) {
    do {
      fVar11 = ((float)(int)uVar5 + 0.5) * 0.03125;
      fVar6 = (float10)(DAT_0153a108 * fVar11);
      fcos(fVar6);
      fVar7 = (float10)(DAT_0153a108 * fVar11 * 3.0);
      fcos(fVar7);
      fsin(fVar6);
      fsin(fVar7);
      uVar4 = FUN_004580c0((float *)&stack0xffffff98);
      fVar11 = DAT_0153a108 * fVar11;
      fVar7 = (float10)(fVar11 * 5.0);
      fVar8 = (float10)fcos(fVar7);
      *(uint *)(aiStack_48[0] + uVar5 * 4) = uVar4;
      fVar6 = (float10)1;
      fVar9 = (float10)0.5;
      fStack_58 = (float)((fVar8 + fVar6) * fVar9);
      fVar8 = (float10)(fVar11 * 7.0);
      fVar10 = (float10)fcos(fVar8);
      fStack_54 = (float)((fVar10 + fVar6) * fVar9);
      fVar7 = (float10)fsin(fVar7);
      fStack_50 = (float)((fVar7 + fVar6) * fVar9);
      fVar7 = (float10)fsin(fVar8);
      fStack_4c = (float)(fVar9 * (fVar7 + fVar6));
      uVar4 = FUN_004580c0(&fStack_58);
      *(uint *)(aiStack_48[0] + 0x100 + uVar5 * 4) = uVar4;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x40);
    if ((*(byte *)(puVar2 + 1) & 1) == 0) {
      piVar1 = (int *)FUN_0067dd60();
      (**(code **)(*piVar1 + 0x34))((void *)(piVar1), puVar2);
    }
    rw_graphics_Raster_Unlock((void *)*puVar2,(int)aiStack_48);
  }
  piVar1 = puVar2 + 2;
  LOCK();
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  LOCK();
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  LOCK();
  iVar3 = *piVar1;
  *piVar1 = *piVar1;
  UNLOCK();
  if (iVar3 < 1) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    ExceptionList = pvStack_2c;
    return;
  }
  LOCK();
  *piVar1 = *piVar1;
  UNLOCK();
  ExceptionList = pvStack_2c;
  return;
}
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef aiStack_48
#undef pvStack_2c
#undef uStack_24
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_0077fde0 @ 0x0077fde0 (SporeApp(V2).c:540586) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_0077fde0_ghidra(void)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_012139a8();
  undefined4 stack0xffffffb8;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_EDI;
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define pvStack_2c GHIDRA_FVAR(void *, 0x2c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012139a8;
  pvStack_c = ExceptionList;
  fStack_4c = 1.1019542e-38;
  ExceptionList = &pvStack_c;
  piVar1 = (int *)FUN_0067dd60();
  uVar5 = 0;
  fStack_4c = 0.0;
  fStack_50 = 2.94273e-44;
  fStack_54 = 1.12104e-44;
  fStack_58 = 1.4013e-45;
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x3c))((void *)(piVar1), DAT_01633c90,DAT_0153a2e8,0x40,1);
  if (puVar2 != (undefined4 *)0x0) {
    LOCK();
    puVar2[2] = puVar2[2] + 1;
    UNLOCK();
  }
  if ((*(byte *)(puVar2 + 1) & 1) == 0) {
    piVar1 = (int *)FUN_0067dd60();
    (**(code **)(*piVar1 + 0x34))((void *)(piVar1), puVar2);
  }
  iVar3 = FUN_011ef750((void *)*puVar2,2,0);
  if (iVar3 != 0) {
    do {
      fStack_58 = ((float)(int)uVar5 + 0.5) * 0.015625;
      fStack_54 = fStack_58 * fStack_58;
      fStack_50 = fStack_54 * fStack_58;
      fStack_4c = fStack_50 * fStack_58;
      uVar4 = FUN_004580c0(&fStack_58);
      *(uint *)(unaff_EDI + uVar5 * 4) = uVar4;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x40);
    if ((*(byte *)(puVar2 + 1) & 1) == 0) {
      piVar1 = (int *)FUN_0067dd60();
      (**(code **)(*piVar1 + 0x34))((void *)(piVar1), puVar2);
    }
    rw_graphics_Raster_Unlock((void *)*puVar2,(int)&stack0xffffffb8);
  }
  piVar1 = puVar2 + 2;
  LOCK();
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  LOCK();
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  LOCK();
  iVar3 = *piVar1;
  *piVar1 = *piVar1;
  UNLOCK();
  if (0 < iVar3) {
    LOCK();
    *piVar1 = *piVar1;
    UNLOCK();
    ExceptionList = pvStack_2c;
    return;
  }
  LOCK();
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  ExceptionList = pvStack_2c;
  return;
}
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef pvStack_2c
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00780270 @ 0x00780270 (SporeApp(V2).c:540669) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00780270_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_012139da();
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 unaff_EBX;
  undefined4 uVar9;
  int *piVar10;
  int *piVar11;
  void *pvVar12;
  int unaff_ESI;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 uVar18;
  undefined4 uVar19;
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define pvStack_3c GHIDRA_FVAR(void *, 0x3c)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define pvStack_2c GHIDRA_FVAR(void *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define auStack_1c GHIDRA_FARR(undefined1, [16], 0x1c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar5 = DAT_015fd918;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012139da;
  pvStack_c = ExceptionList;
  uVar9 = 0x200;
  local_30 = 0x200;
  ExceptionList = &pvStack_c;
  local_28 = param_1;
  if (((DAT_015fd918 != (int *)0x0) &&
      (ExceptionList = &pvStack_c, cVar2 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x276ac00,&local_20),
      cVar2 != '\0')) && (*(short *)((int)local_20 + 0x12) == 9)) {
    puVar4 = FUN_0041e990(local_20);
    uVar9 = *puVar4;
    local_30 = uVar9;
  }
  local_34 = 0x200;
  if (((piVar5 != (int *)0x0) &&
      (cVar2 = (**(code **)(*piVar5 + 0x24))((void *)(piVar5), 0x33cb1dad,&local_20), cVar2 != '\0')) &&
     (*(short *)((int)local_20 + 0x12) == 9)) {
    puVar4 = FUN_0041e990(local_20);
    local_34 = *puVar4;
  }
  piVar5 = FUN_00761420((ushort)uVar9,(ushort)uVar9,'\x01',2,0x50);
  *(int **)(param_1 + 0xe8) = piVar5;
  piVar5 = (int *)FUN_0067dda0();
  uVar19 = 0;
  uVar18 = 0xd24f7;
  puVar4 = (undefined4 *)(**(code **)(*piVar5 + 0x10))((void *)(piVar5), auStack_1c,uVar9,uVar9,0x15,0,0xd24f7);
  *(undefined4 *)(param_1 + 0xfc) = *puVar4;
  *(undefined4 *)(param_1 + 0x100) = puVar4[1];
  (**(code **)(*piVar5 + 0x48))((void *)(piVar5), *puVar4,puVar4[1],"ShadowMap");
  iVar6 = (**(code **)(*piVar5 + 0x1c))
                    ((void *)(piVar5), *(undefined4 *)(param_1 + 0xfc),*(undefined4 *)(param_1 + 0x100));
  FUN_00576650((void *)(param_1 + 0xf4),iVar6);
  bVar3 = FUN_006a25a0(DAT_015fd918,0x5879277);
  puVar4 = (undefined4 *)CONCAT31((int3)((uint)unaff_EBX >> 8),bVar3);
  uVar9 = 0x15;
  if (*(char *)(param_1 + 0x15) != '\0') {
    uVar9 = 0x72;
  }
  iVar6 = 0;
  pvVar12 = pvStack_2c;
  if (0 < (int)pvStack_2c) {
    piVar11 = (int *)(param_1 + 0x13c);
    iVar14 = 0;
    puVar15 = (undefined4 *)&DAT_0140e928;
    do {
      iVar17 = 2;
      if (iVar6 == (int)pvVar12 + -1) {
        iVar17 = 1;
      }
      iVar13 = 0;
      if (iVar17 != 0) {
        puVar16 = puVar15 + -2;
        piVar10 = piVar11 + -4;
        do {
          (**(code **)(*piVar5 + 0x10))((void *)(piVar5), &iStack_4c,uVar18,uVar18,uVar9,0,*puVar16,0);
          if (iStack_4c != -1) {
            (**(code **)(*piVar5 + 0x48))((void *)(piVar5), iStack_4c,iStack_48,"WorldShadowBasisMap");
            iVar7 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), unaff_ESI,iVar6);
            piVar1 = (int *)(param_1 + 0x10c + (iVar14 + iVar13) * 4);
            iVar8 = *piVar1;
            if (iVar7 != iVar8) {
              if (iVar7 != 0) {
                LOCK();
                *(int *)(iVar7 + 8) = *(int *)(iVar7 + 8) + 1;
                UNLOCK();
                param_1 = unaff_ESI;
              }
              *piVar1 = iVar7;
              if (iVar8 != 0) {
                piVar1 = (int *)(iVar8 + 8);
                LOCK();
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                LOCK();
                iVar8 = *piVar1;
                *piVar1 = *piVar1;
                UNLOCK();
                if (iVar8 < 1) {
                  LOCK();
                  *piVar1 = *piVar1 + 1;
                  UNLOCK();
                }
                else {
                  LOCK();
                  *piVar1 = *piVar1;
                  UNLOCK();
                }
              }
            }
            *piVar10 = iStack_4c;
            piVar10[1] = iStack_48;
          }
          puVar16 = puVar16 + 1;
          iVar13 = iVar13 + 1;
          piVar10 = piVar10 + 2;
          pvVar12 = pvStack_2c;
        } while (iVar13 < iVar17);
      }
      piVar10 = piVar11;
      if (bVar3) {
        iVar17 = 2;
        puVar16 = puVar15;
        do {
          (**(code **)(*piVar5 + 0x10))((void *)(piVar5), &iStack_44,uVar18,uVar18,uVar9,0,*puVar16,0);
          if (iStack_44 != -1) {
            (**(code **)(*piVar5 + 0x48))((void *)(piVar5), iStack_44,iStack_40,"WorldShadowBasisMapBlur");
            iVar8 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), puVar4,iStack_4c);
            piVar1 = (int *)(param_1 + 0x10c + (iVar14 + iVar17) * 4);
            iVar13 = *piVar1;
            if (iVar8 != iVar13) {
              if (iVar8 != 0) {
                LOCK();
                *(int *)(iVar8 + 8) = *(int *)(iVar8 + 8) + 1;
                UNLOCK();
                param_1 = unaff_ESI;
              }
              *piVar1 = iVar8;
              if (iVar13 != 0) {
                piVar1 = (int *)(iVar13 + 8);
                LOCK();
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                LOCK();
                iVar13 = *piVar1;
                *piVar1 = *piVar1;
                UNLOCK();
                if (iVar13 < 1) {
                  LOCK();
                  *piVar1 = *piVar1 + 1;
                  UNLOCK();
                }
                else {
                  LOCK();
                  *piVar1 = *piVar1;
                  UNLOCK();
                }
              }
            }
            *piVar11 = iStack_44;
            piVar11[1] = iStack_40;
          }
          puVar16 = puVar16 + 1;
          iVar17 = iVar17 + 1;
          piVar11 = piVar11 + 2;
          pvVar12 = pvStack_2c;
        } while (iVar17 < 4);
      }
      iVar14 = iVar14 + 4;
      puVar15 = puVar15 + 4;
      piVar11 = piVar10 + 8;
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)pvVar12);
  }
  piVar5 = (int *)0x0;
  pvStack_2c = (void *)DoAllocateBuckets_e68c90(0x47c,"Graphics",0);
  local_34 = 0;
  if (pvStack_2c != (void *)0x0) {
    piVar5 = FUN_0077f040(pvStack_2c,param_1,uVar19,puVar4,(int)pvVar12);
  }
  piVar11 = *(int **)(param_1 + 0x1bc);
  local_34 = 0xffffffff;
  if (piVar5 != piVar11) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)(param_1 + 0x1bc) = piVar5;
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 4))((void *)(piVar11));
    }
  }
  ExceptionList = pvStack_3c;
  return;
}
#undef iStack_4c
#undef iStack_48
#undef iStack_44
#undef iStack_40
#undef pvStack_3c
#undef local_34
#undef local_30
#undef pvStack_2c
#undef local_28
#undef local_20
#undef auStack_1c
#undef pvStack_c
#undef puStack_8
#undef uStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_007806a0 @ 0x007806a0 (SporeApp(V2).c:540886) [vcall_this]
void FUN_007806a0(int param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int iStack_4;
  
  if (*(char *)(param_1 + 0xd) != '\0') {
    FUN_00777ae0(0x223,0,'\0');
    if (*(int *)(param_1 + 0x1bc) != 0) {
      piVar2 = (int *)SP_Renderer();
      (**(code **)(*piVar2 + 0x50))((void *)(piVar2), *(undefined4 *)(param_1 + 0x220));
    }
  }
  piVar2 = *(int **)(param_1 + 0x1bc);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1bc) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = (int *)FUN_0067dda0();
  if (*(int *)(param_1 + 0xe8) != 0) {
    FUN_00761110(*(int *)(param_1 + 0xe8));
    *(undefined4 *)(param_1 + 0xe8) = 0;
  }
  puVar4 = (undefined4 *)(param_1 + 0xfc);
  puVar6 = (undefined4 *)(param_1 + 300);
  piVar8 = (int *)(param_1 + 0x10c);
  piVar5 = (int *)(param_1 + 0xf4);
  iStack_4 = 2;
  do {
    if (*piVar5 != 0) {
      if (*piVar5 != 0) {
        piVar3 = (int *)(*piVar5 + 8);
        *piVar5 = 0;
        LOCK();
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        LOCK();
        iVar7 = *piVar3;
        *piVar3 = *piVar3;
        UNLOCK();
        if (iVar7 < 1) {
          LOCK();
          *piVar3 = *piVar3 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar3 = *piVar3;
          UNLOCK();
        }
      }
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), *puVar4,puVar4[1]);
    }
    iVar7 = 4;
    do {
      if (*piVar8 != 0) {
        if (*piVar8 != 0) {
          piVar3 = (int *)(*piVar8 + 8);
          *piVar8 = 0;
          LOCK();
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          LOCK();
          iVar1 = *piVar3;
          *piVar3 = *piVar3;
          UNLOCK();
          if (iVar1 < 1) {
            LOCK();
            *piVar3 = *piVar3 + 1;
            UNLOCK();
          }
          else {
            LOCK();
            *piVar3 = *piVar3;
            UNLOCK();
          }
        }
        (**(code **)(*piVar2 + 0x14))((void *)(piVar2), *puVar6,puVar6[1]);
      }
      piVar8 = piVar8 + 1;
      puVar6 = puVar6 + 2;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    puVar4 = puVar4 + 2;
    piVar5 = piVar5 + 1;
    iStack_4 = iStack_4 + -1;
  } while (iStack_4 != 0);
  return;
}

// FUN_00780810 @ 0x00780810 (SporeApp(V2).c:540987) [ci_lift, code_label, regvars, vcall_this]
#undef _DAT_016f9558
#undef _DAT_016f955c
#undef _DAT_016f9678
#undef _DAT_016fa164
#undef _DAT_016fa168
#undef _DAT_016fa16c
#undef _DAT_016fa19c
#undef _DAT_016fa1a0
#undef _DAT_016fa1a4
#undef _DAT_016fa20c
#undef _DAT_016fa210
#undef _DAT_016fa214
#undef _DAT_016fa244
#undef _DAT_016fa248
#undef _DAT_016fa24c
#define _DAT_016f9558 (*(undefined4 *)GIMG(0x16f9558))
#define _DAT_016f955c (*(undefined4 *)GIMG(0x16f955c))
#define _DAT_016f9678 (*(undefined4 *)GIMG(0x16f9678))
#define _DAT_016fa164 (*(undefined4 *)GIMG(0x16fa164))
#define _DAT_016fa168 (*(undefined4 *)GIMG(0x16fa168))
#define _DAT_016fa16c (*(undefined4 *)GIMG(0x16fa16c))
#define _DAT_016fa19c (*(undefined4 *)GIMG(0x16fa19c))
#define _DAT_016fa1a0 (*(undefined4 *)GIMG(0x16fa1a0))
#define _DAT_016fa1a4 (*(undefined4 *)GIMG(0x16fa1a4))
#define _DAT_016fa20c (*(undefined4 *)GIMG(0x16fa20c))
#define _DAT_016fa210 (*(undefined4 *)GIMG(0x16fa210))
#define _DAT_016fa214 (*(undefined4 *)GIMG(0x16fa214))
#define _DAT_016fa244 (*(undefined4 *)GIMG(0x16fa244))
#define _DAT_016fa248 (*(undefined4 *)GIMG(0x16fa248))
#define _DAT_016fa24c (*(undefined4 *)GIMG(0x16fa24c))
void FUN_00780810_ghidra(int param_1)
{
  extern uint LAB_012146d8();
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  void *unaff_ESI;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012146d8;
  pvStack_c = ExceptionList;
  if ((*(char *)(param_1 + 0x14) == '\0') || (*(float *)(param_1 + 0x1ac) < 1.5)) {
    ExceptionList = &pvStack_c;
    *(undefined4 *)(param_1 + 0x44) = 2;
  }
  else {
    ExceptionList = &pvStack_c;
    *(undefined4 *)(param_1 + 0x44) = 3;
  }
  uVar2 = DAT_016fa3a8;
  DAT_016f966c = **(undefined4 **)(param_1 + 0x10c);
  DAT_016fa3a8 = DAT_016fa3a8 | 0x80;
  DAT_016f954c = DAT_016f954c | 0x70;
  _DAT_016fa168 = 2;
  _DAT_016fa164 = 2;
  _DAT_016fa16c = 2;
  if (*(char *)(param_1 + 0x14) != '\0') {
    DAT_016f9670 = **(undefined4 **)(param_1 + 0x110);
    DAT_016f9550 = DAT_016f9550 | 0x70;
    _DAT_016fa1a0 = 2;
    _DAT_016fa19c = 2;
    _DAT_016fa1a4 = 2;
    DAT_016f967c = **(undefined4 **)(param_1 + 0x11c);
    DAT_016fa3a8 = uVar2 | 0x980;
    _DAT_016f955c = _DAT_016f955c | 0x70;
    _DAT_016fa248 = 2;
    _DAT_016fa244 = 2;
    _DAT_016fa24c = 2;
  }
  piVar3 = (int *)FUN_0067dd60();
  puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3), 0x7543c109,DAT_0153a2e8,0);
  if (puVar4 != (undefined4 *)0x0) {
    LOCK();
    puVar4[2] = puVar4[2] + 1;
    UNLOCK();
    if ((*(byte *)(puVar4 + 1) & 1) == 0) {
      piVar3 = (int *)FUN_0067dd60();
      (**(code **)(*piVar3 + 0x34))((void *)(piVar3), puVar4);
    }
    _DAT_016f9678 = *puVar4;
    DAT_016fa3a8 = DAT_016fa3a8 | 0x400;
    _DAT_016f9558 = _DAT_016f9558 | 0x70;
    piVar3 = puVar4 + 2;
    _DAT_016fa210 = 2;
    _DAT_016fa20c = 2;
    _DAT_016fa214 = 0;
    LOCK();
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar3;
    *piVar3 = *piVar3;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar3 = *piVar3 + 1;
      UNLOCK();
      ExceptionList = unaff_ESI;
      return;
    }
    LOCK();
    *piVar3 = *piVar3;
    UNLOCK();
  }
  ExceptionList = unaff_ESI;
  return;
}
#undef _DAT_016f9558
#undef _DAT_016f955c
#undef _DAT_016f9678
#undef _DAT_016fa164
#undef _DAT_016fa168
#undef _DAT_016fa16c
#undef _DAT_016fa19c
#undef _DAT_016fa1a0
#undef _DAT_016fa1a4
#undef _DAT_016fa20c
#undef _DAT_016fa210
#undef _DAT_016fa214
#undef _DAT_016fa244
#undef _DAT_016fa248
#undef _DAT_016fa24c

// sym_1_DoDestroyValues_fbdc00 @ 0x007809c0 (SporeApp(V2).c:541071) [vcall_this]
void sym_1_DoDestroyValues_fbdc00(int *param_1, int *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 3) {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    }
  }
  return;
}

// FUN_007809f0 @ 0x007809f0 (SporeApp(V2).c:541084)
int FUN_007809f0(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0xc,"Graphics",0);
  }
  FUN_0077fa70(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00780a50 @ 0x00780a50 (SporeApp(V2).c:541101) [vcall_this]
int * FUN_00780a50(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -0xc);
    piVar2 = (int *)param_3[-3];
    iVar3 = param_2 + -0xc;
    piVar4 = param_3 + -3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar4 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_3[-2] = *(int *)(param_2 + -8);
    param_3[-1] = *(int *)(param_2 + -4);
    param_2 = iVar3;
    param_3 = piVar4;
  } while (iVar3 != param_1);
  return piVar4;
}

// FUN_00780ab0 @ 0x00780ab0 (SporeApp(V2).c:541136) [ci_lift, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00780ab0_ghidra(int param_1)
{
  void *pvVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  
  piVar4 = (int *)FUN_0067dd60();
  cVar2 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 0x7543c109,DAT_0153a2e8);
  if (cVar2 == '\0') {
    FUN_0077fbb0();
    FUN_0077fde0();
  }
  pvVar1 = DAT_015fd918;
  bVar3 = FUN_006a25a0(DAT_015fd918,0x276abef);
  if (((bVar3) && (bVar3 = FUN_006a25a0(pvVar1,0x276abf0), pvVar1 = DAT_015fd918, bVar3)) &&
     (*(int *)(param_1 + 0x1bc) == 0)) {
    *(undefined1 *)(param_1 + 0xd) = 1;
    *(undefined4 *)(param_1 + 0x10) = 0;
    bVar3 = FUN_006a25a0(pvVar1,0x33cb1dac);
    *(bool *)(param_1 + 0x1c4) = bVar3;
    bVar3 = FUN_006a25a0(pvVar1,0x276abf8);
    *(bool *)(param_1 + 0x14) = bVar3;
    bVar3 = FUN_006a25a0(pvVar1,0x65a8c87);
    *(bool *)(param_1 + 0x15) = bVar3;
    if (*(char *)(param_1 + 0x1c4) != '\0') {
      FUN_00780270(param_1);
    }
  }
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00780b70 @ 0x00780b70 (SporeApp(V2).c:541173) [ci_lift, code_label, frame, vcall_this]
#undef DAT_015fd918
#undef DAT_01633bd0
#undef DAT_01633bd4
#undef DAT_01633bd8
#undef _DAT_0153a2f0
#undef _DAT_01633bc4
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
#define DAT_01633bd0 (*(undefined4 *)GIMG(0x1633bd0))
#define DAT_01633bd4 (*(undefined4 *)GIMG(0x1633bd4))
#define DAT_01633bd8 (*(undefined4 *)GIMG(0x1633bd8))
#define _DAT_0153a2f0 (*(undefined4 *)GIMG(0x153a2f0))
#define _DAT_01633bc4 (*(undefined4 *)GIMG(0x1633bc4))
float FUN_00780b70_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x108);
  extern uint LAB_00780bb1();
  float *pfVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  void *pvVar7;
  int iVar8;
  undefined4 *puVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_101 GHIDRA_FVAR(char, 0x101)
#define fStack_100 GHIDRA_FVAR(float, 0x100)
#define fStack_fc GHIDRA_FVAR(float, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f1 GHIDRA_FVAR(char, 0xf1)
#define fStack_f0 GHIDRA_FVAR(float, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define uStack_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define iStack_98 GHIDRA_FVAR(int, 0x98)
#define iStack_94 GHIDRA_FVAR(int, 0x94)
#define iStack_90 GHIDRA_FVAR(int, 0x90)
#define iStack_8c GHIDRA_FVAR(int, 0x8c)
#define iStack_88 GHIDRA_FVAR(int, 0x88)
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define iStack_80 GHIDRA_FVAR(int, 0x80)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define iStack_78 GHIDRA_FVAR(int, 0x78)
#define iStack_74 GHIDRA_FVAR(int, 0x74)
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define iStack_6c GHIDRA_FVAR(int, 0x6c)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define auStack_50 GHIDRA_FARR(undefined1, [76], 0x50)
  
  pvVar7 = DAT_015fd918;
  bVar2 = FUN_006a25a0(DAT_015fd918,0x276abef);
  if (bVar2) {
    bVar2 = FUN_006a25a0(pvVar7,0x276abf0);
    local_101 = '\x01';
    if (bVar2) goto LAB_00780bb1;
  }
  local_101 = '\0';
LAB_00780bb1: ;
  if (local_101 != *(char *)((int)param_1 + 5)) {
    if (local_101 == '\0') {
      if (param_1[0x6d] != 0) {
        FUN_007806a0((int)(param_1 + -2));
      }
    }
    else if (param_1[0x6d] == 0) {
      FUN_00780ab0((int)(param_1 + -2));
    }
    *(char *)((int)param_1 + 5) = local_101;
  }
  if ((*(char *)((int)param_1 + 5) == '\0') || ((char)param_1[1] == '\0')) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
    FUN_0077f6a0((int)(param_1 + -2));
  }
  FUN_0077f640((int)(param_1 + -2));
  pvVar7 = DAT_015fd918;
  if ((bVar2) && (*(char *)((int)param_1 + 6) != '\0')) {
    if (*(int *)((int)DAT_015fd918 + 0x30) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_006237a0(*(int *)((int)DAT_015fd918 + 0x30));
    }
    iVar8 = *(int *)((int)pvVar7 + 0x34);
    if (param_1[0x6e] != iVar4 + iVar8) {
      if (*(int *)((int)pvVar7 + 0x30) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_006237a0(*(int *)((int)pvVar7 + 0x30));
      }
      param_1[0x6e] = iVar4 + iVar8;
      bVar2 = FUN_006a25a0(pvVar7,0x276abf8);
      local_f1 = FUN_006a25a0(pvVar7,0x5879277);
      bVar3 = FUN_006a25a0(pvVar7,0x65a8c87);
      if ((((bool)(char)param_1[3] != bVar2) || (*(char *)(param_1[0x6d] + 0x46c) != local_f1)) ||
         ((bool)*(char *)((int)param_1 + 0xd) != bVar3)) {
        FUN_007806a0((int)(param_1 + -2));
        FUN_00780ab0((int)(param_1 + -2));
        piVar5 = (int *)SP_Renderer();
        (**(code **)(*piVar5 + 0x4c))((void *)(piVar5), param_1[0x6d],param_1[0x86],0);
      }
    }
    pfVar1 = (float *)(param_1 + 0x5f);
    local_e8 = (float)param_1[0x65] - *pfVar1;
    local_e4 = (float)param_1[0x66] - (float)param_1[0x60];
    local_e0 = (float)param_1[0x67] - (float)param_1[0x61];
    fStack_ec = SQRT(local_e0 * local_e0 + local_e4 * local_e4 + local_e8 * local_e8);
    fVar14 = (fStack_ec - (float)param_1[0x70]) / ((float)param_1[0x71] - (float)param_1[0x70]);
    fStack_c4 = 0.0;
    if (0.0 <= fVar14) {
      fStack_c4 = fVar14;
    }
    if (1.0 <= fStack_c4) {
      fStack_c4 = 1.0;
    }
    fVar10 = FUN_0077eef0(param_1[0x77],(float *)param_1[0x78],fStack_c4);
    fStack_ac = (float)fVar10;
    fVar10 = FUN_0077eef0(param_1[0x75],(float *)param_1[0x76],fStack_c4);
    if ((float10)(float)param_1[0x85] < ABS((float10)(float)param_1[0x68] - fVar10)) {
      param_1[0x68] = (int)(float)fVar10;
    }
    fVar14 = (float)param_1[0x84];
    fVar12 = 1.0 - (float)param_1[0x84];
    fVar13 = (float)param_1[0x5c] * fVar14 + (float)param_1[0x59] * fVar12;
    fStack_c8 = (float)param_1[0x5d] * fVar14 + (float)param_1[0x5a] * fVar12;
    fStack_b4 = (float)param_1[0x5e] * fVar14 + (float)param_1[0x5b] * fVar12;
    param_1[0x5b] = (int)fStack_b4;
    param_1[0x5a] = (int)fStack_c8;
    param_1[0x59] = (int)fVar13;
    fStack_d4 = 1.0 / SQRT(fStack_b4 * fStack_b4 + fStack_c8 * fStack_c8 + fVar13 * fVar13);
    param_1[0x59] = (int)(fStack_d4 * fVar13);
    fStack_d0 = fStack_d4 * fStack_b4;
    fStack_d4 = fStack_d4 * fStack_c8;
    param_1[0x5a] = (int)fStack_d4;
    param_1[0x5b] = (int)fStack_d0;
    fVar12 = (float)param_1[0x5b] * (float)param_1[100] + (float)param_1[0x5a] * (float)param_1[99]
             + (float)param_1[0x59] * (float)param_1[0x62];
    fVar14 = ABS(fVar12) * _DAT_0153a2f0;
    fStack_d8 = 0.0;
    if (0.0 <= fVar14) {
      fStack_d8 = fVar14;
    }
    if (1.0 <= fStack_d8) {
      fStack_d8 = 1.0;
    }
    fStack_ac = fStack_d8 * fStack_ac;
    if (fVar12 < (float)param_1[0x81]) {
      param_1[0x59] = param_1[0x62];
      param_1[0x5a] = param_1[99];
      param_1[0x5b] = param_1[100];
    }
    fVar10 = FUN_0077eef0(param_1[0x7b],(float *)param_1[0x7c],fStack_c4);
    fStack_fc = (float)fVar10;
    fVar10 = FUN_0077eef0(param_1[0x79],(float *)param_1[0x7a],fStack_c4);
    fStack_f0 = (float)fVar10;
    if (fStack_f0 - 0.01 < fStack_fc) {
      fStack_fc = fStack_f0 - 0.01;
    }
    fStack_d8 = fStack_ec;
    if (fStack_fc <= fStack_ec) {
      fStack_d8 = fStack_fc;
    }
    fStack_54 = (float)param_1[0x68];
    fVar11 = (float10)fptan((float10)DAT_0153a108 * (float10)0.0027777778 * (float10)fStack_54);
    fStack_64 = (float)(fVar11 * fVar10);
    if (fStack_d8 <= fStack_64) {
      fStack_d8 = fStack_64;
    }
    fStack_f8 = fStack_f0 + fStack_fc;
    fVar13 = (float)param_1[99] * local_e4 + (float)param_1[100] * local_e0 +
             (float)param_1[0x62] * local_e8;
    fVar12 = fStack_ec * fStack_ec - fVar13 * fVar13;
    fVar14 = 0.0;
    if (0.0 <= fVar12) {
      fVar14 = fVar12;
    }
    fVar14 = (float)(fVar11 * fVar10 * (float10)(float)param_1[0x74] - SQRT((float10)fVar14));
    fVar12 = 0.0;
    if (0.0 <= fVar14) {
      fVar12 = fVar14;
    }
    fVar14 = 1.0 / (fStack_ec + 1e-06);
    local_e8 = -(local_e8 - (float)param_1[0x62] * fVar13) * fVar12 * fVar14;
    local_e4 = -(local_e4 - (float)param_1[99] * fVar13) * fVar12 * fVar14;
    local_e0 = -(local_e0 - (float)param_1[100] * fVar13) * fVar12 * fVar14;
    if ((float)param_1[0x82] * (float)param_1[0x82] <
        (local_e0 - (float)param_1[0x6c]) * (local_e0 - (float)param_1[0x6c]) +
        (local_e4 - (float)param_1[0x6b]) * (local_e4 - (float)param_1[0x6b]) +
        (local_e8 - (float)param_1[0x6a]) * (local_e8 - (float)param_1[0x6a])) {
      param_1[0x6a] = (int)local_e8;
      param_1[0x6b] = (int)local_e4;
      param_1[0x6c] = (int)local_e0;
    }
    iVar4 = param_1[0x6d];
    fStack_b4 = ((float)param_1[0x5b] * (float)param_1[0x6c] +
                 (float)param_1[0x5a] * (float)param_1[0x6b] +
                (float)param_1[0x6a] * (float)param_1[0x59]) * _DAT_01633bc4;
    fStack_fc = fStack_b4 + (fStack_f0 - fStack_fc);
    fStack_f8 = fStack_b4 + fStack_f8;
    fStack_b0 = fStack_b4 + (fStack_f0 - fStack_d8);
    fVar14 = fStack_b4 + fStack_d8 + fStack_f0;
    fStack_c8 = 0.0;
    fStack_100 = 0.0;
    if ((*(char *)(iVar4 + 0x478) == '\0') ||
       (*(int *)(iVar4 + 0x474) % *(int *)(iVar4 + 0x470) == 0)) {
      if ((char)param_1[3] == '\0') {
        param_1[0x69] = 0x3f800000;
        fStack_ec = fVar14;
      }
      else {
        fVar12 = (float)param_1[0x72];
        if ((float)param_1[0x73] <= fVar12) {
          fStack_ec = fVar14;
          fVar10 = FUN_0077eef0(param_1[0x7d],(float *)param_1[0x7e],fStack_c4);
          param_1[0x69] = (int)(float)fVar10;
        }
        else {
          fVar13 = fStack_ec - fVar12;
          fStack_ec = fVar14;
          fVar10 = SP_cSPEditorComplexityMeter_AsInterface(fVar13 / ((float)param_1[0x73] - fVar12));
          fVar10 = FUN_0077eef0(param_1[0x7d],(float *)param_1[0x7e],(float)fVar10);
          param_1[0x69] = (int)(float)((float10)1 / fVar10);
        }
      }
      fStack_60 = 1.0 / (float)param_1[0x69];
      fStack_a4 = DAT_01633bd0;
      fStack_a0 = DAT_01633bd4;
      uStack_a8 = 0;
      fStack_9c = DAT_01633bd8;
      iStack_98 = 0x3f800000;
      FUN_0041cb40(&iStack_94,&DAT_01633d14);
      local_e8 = -(float)param_1[0x59];
      local_e4 = -(float)param_1[0x5a];
      local_e0 = -(float)param_1[0x5b];
      FUN_006bac90(&uStack_a8,(float *)&DAT_0153a124,&local_e8);
      uStack_a8 = CONCAT22(GHIDRA_PART(ushort, uStack_a8, 2) + 1,(short)uStack_a8) | 4;
      fStack_a4 = (float)param_1[0x59] * fStack_f0 + *pfVar1 + (float)param_1[0x6a] + fStack_a4;
      fStack_a0 = (float)param_1[0x6b] + (float)param_1[0x60] + (float)param_1[0x5a] * fStack_f0 +
                  fStack_a0;
      fStack_9c = (float)param_1[0x6c] + (float)param_1[0x61] + (float)param_1[0x5b] * fStack_f0 +
                  fStack_9c;
      fStack_f0 = 0.0;
      if (0 < *(int *)(param_1[0x6d] + 0x470)) {
        fStack_5c = fStack_b4 + fStack_fc;
        fStack_58 = fStack_b4 + fStack_f8;
        do {
          iVar4 = (int)fStack_f0 * 0x174;
          FUN_007c4d00((void *)(param_1[0x6d] + 0xc + iVar4),&uStack_a8);
          FUN_007c4ba0((void *)(param_1[0x6d] + 0xc + iVar4),fStack_5c);
          FUN_007c4bc0((void *)(param_1[0x6d] + 0xc + iVar4),fStack_58);
          if (DAT_0153a2ec == '\0') {
            FUN_007c53d0((void *)(param_1[0x6d] + 0xc + iVar4),fStack_54);
          }
          else {
            FUN_007c5440((void *)(param_1[0x6d] + 0xc + iVar4),fStack_64,fStack_64);
          }
          fVar14 = fStack_f0;
          if ((fStack_f0 == 0.0) && (1.5 <= (float)param_1[0x69])) {
            FUN_007c40c0((void *)(param_1[0x6d] + 0xc),&fStack_fc,&fStack_f8);
            fStack_fc = fStack_fc * fStack_60;
            fStack_f8 = fStack_f8 * fStack_60;
            FUN_007c4b00((void *)(param_1[0x6d] + 0xc),fStack_fc,fStack_f8);
            pvVar7 = (void *)(param_1[0x6d] + 0xc);
            if ((float)param_1[0x74] <= 0.0) {
              fVar12 = 0.0;
              fVar13 = 0.0;
            }
            else {
              ProjectPoint(pvVar7,&fStack_d8,pfVar1);
              local_e8 = *pfVar1 + (float)param_1[0x6a];
              local_e4 = (float)param_1[0x60] + (float)param_1[0x6b];
              local_e0 = (float)param_1[0x61] + (float)param_1[0x6c];
              ProjectPoint((void *)(param_1[0x6d] + 0xc),&fStack_c4,&local_e8);
              fStack_100 = fStack_d4 - fStack_c0;
              fStack_c8 = fStack_d8 - fStack_c4;
              fVar12 = -(fStack_f8 * fStack_100);
              fVar13 = -(fStack_fc * fStack_c8);
              pvVar7 = (void *)(param_1[0x6d] + 0xc);
            }
            FUN_007c4ad0(pvVar7,fVar13,fVar12);
          }
          fStack_f0 = (float)((int)fVar14 + 1);
        } while ((int)fStack_f0 < *(int *)(param_1[0x6d] + 0x470));
      }
      (**(code **)(*param_1 + 0x50))((void *)(param_1), param_1[4]);
      fVar14 = fStack_ec;
    }
    fStack_ec = fVar14;
    iVar4 = param_1[0x6d];
    if ((*(char *)(iVar4 + 0x478) == '\0') ||
       (fVar14 = (float)(*(int *)(iVar4 + 0x474) / *(int *)(iVar4 + 0x470)),
       *(int *)(iVar4 + 0x474) % *(int *)(iVar4 + 0x470) == 1)) {
      puVar6 = (undefined4 *)(iVar4 + 0xcc);
      puVar9 = &uStack_a8;
      for (iVar8 = 0x10; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar9 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar9 = puVar9 + 1;
      }
      puVar6 = (undefined4 *)FUN_006ffdc0((int)auStack_50,(int)&uStack_a8);
      puVar9 = &uStack_a8;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar9 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar9 = puVar9 + 1;
      }
      param_1[0x1c] = uStack_a8;
      param_1[0x1d] = (int)fStack_a4;
      param_1[0x1e] = (int)fStack_a0;
      param_1[0x20] = iStack_98;
      param_1[0x21] = iStack_94;
      param_1[0x1f] = (int)fStack_9c;
      param_1[0x24] = iStack_88;
      param_1[0x22] = iStack_90;
      param_1[0x23] = iStack_8c;
      param_1[0x25] = iStack_84;
      param_1[0x26] = iStack_80;
      param_1[0x28] = iStack_78;
      param_1[0x27] = iStack_7c;
      param_1[0x29] = iStack_74;
      param_1[0x2a] = iStack_70;
      param_1[0x2b] = iStack_6c;
      puVar6 = (undefined4 *)(param_1[0x6d] + 0x4c);
      puVar9 = &uStack_a8;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar9 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar9 = puVar9 + 1;
      }
      puVar6 = (undefined4 *)FUN_006ffdc0((int)auStack_50,(int)&uStack_a8);
      puVar9 = &uStack_a8;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar9 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar9 = puVar9 + 1;
      }
      param_1[0x2c] = uStack_a8;
      param_1[0x2d] = (int)fStack_a4;
      param_1[0x2e] = (int)fStack_a0;
      param_1[0x30] = iStack_98;
      param_1[0x2f] = (int)fStack_9c;
      param_1[0x31] = iStack_94;
      param_1[0x32] = iStack_90;
      param_1[0x33] = iStack_8c;
      param_1[0x34] = iStack_88;
      param_1[0x35] = iStack_84;
      param_1[0x36] = iStack_80;
      param_1[0x37] = iStack_7c;
      param_1[0x10] = (int)(fStack_b4 + fStack_b0);
      param_1[0x13] = 0x3f800000;
      param_1[0x11] = (int)(1.0 / (fStack_ec - fStack_b0));
      param_1[0x12] = (int)fStack_ac;
      fVar14 = 1.0 / (float)param_1[0x69];
      param_1[0x18] = (int)fVar14;
      param_1[0x19] = (int)fVar14;
      param_1[0x1a] = (int)fStack_c8;
      param_1[0x1b] = (int)fStack_100;
    }
    fVar12 = (float)param_1[0x80];
    param_1[0x14] = (int)(fVar12 * (float)param_1[0x59]);
    param_1[0x15] = (int)((float)param_1[0x5a] * fVar12);
    param_1[0x16] = (int)((float)param_1[0x5b] * fVar12);
    param_1[0x17] = (int)-((float)param_1[0x7f] * (float)param_1[0x80]);
    return fVar14;
  }
  fVar14 = (float)FUN_00777ae0(0x223,0,'\0');
  return fVar14;
}
#undef local_101
#undef fStack_100
#undef fStack_fc
#undef fStack_f8
#undef local_f1
#undef fStack_f0
#undef fStack_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef uStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef iStack_98
#undef iStack_94
#undef iStack_90
#undef iStack_8c
#undef iStack_88
#undef iStack_84
#undef iStack_80
#undef iStack_7c
#undef iStack_78
#undef iStack_74
#undef iStack_70
#undef iStack_6c
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef auStack_50
#undef DAT_015fd918
#undef DAT_01633bd0
#undef DAT_01633bd4
#undef DAT_01633bd8
#undef _DAT_0153a2f0
#undef _DAT_01633bc4
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
#define DAT_01633bd0 (*(float *)GIMG(0x1633bd0))
#define DAT_01633bd4 (*(float *)GIMG(0x1633bd4))
#define DAT_01633bd8 (*(float *)GIMG(0x1633bd8))

// FUN_007819d0 @ 0x007819d0 (SporeApp(V2).c:541557) [ci_lift]
void FUN_007819d0_ghidra(void *this, int param_1)
{
  if (*(int *)((int)this + 8) == 0) {
    if ((((*(int *)((int)this + 0x10) != 0) && (param_1 == *(int *)((int)this + 0x10))) &&
        (*(char *)((int)this + 5) != '\0')) &&
       ((*(char *)((int)this + 4) != '\0' && (*(char *)((int)this + 6) != '\0')))) {
      FUN_00777ae0(0x20a,0,'\0');
      FUN_00777ae0(0x20b,0,'\0');
      FUN_00777ae0(0x223,(int)this + 0x3c,'\x01');
      if (*(char *)((int)this + 0x1bc) != '\0') {
        FUN_00780810((int)this + -8);
        return;
      }
      FUN_0077f980((int)this + -8);
      return;
    }
    FUN_00777ae0(0x223,0,'\0');
  }
  return;
}

// FUN_00781a60 @ 0x00781a60 (SporeApp(V2).c:541581) [code_label, regvars]
int * FUN_00781a60(void *this, int *param_1)
{
  extern uint LAB_0120f188();
  int iVar1;
  int *piVar2;
  int iVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  iVar1 = (param_1[1] - *param_1) / 0xc;
  if (iVar1 == 0) {
    iVar3 = 0;
    ExceptionList = &local_c;
  }
  else {
    ExceptionList = &local_c;
    iVar3 = DoAllocateBuckets_e68c90(iVar1 * 0xc,"Graphics",0);
  }
  *(int *)this = iVar3;
  *(int *)((int)this + 4) = iVar3;
  *(int *)((int)this + 8) = iVar3 + iVar1 * 0xc;
  local_4 = 0;
  FUN_0077fa70((int *)&param_1,(int *)*piVar2,(int *)piVar2[1],iVar3);
  *(int **)((int)this + 4) = param_1;
  ExceptionList = local_c;
  return this;
}

// FUN_00781b10 @ 0x00781b10 (SporeApp(V2).c:541616) [code_label, frame, regvars, vcall_this]
void FUN_00781b10(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120f188();
  int *piVar1;
  int iVar2;
  void **ppvVar3;
  int *piVar4;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f188;
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  local_4 = 0;
  ppvVar3 = &pvStack_c;
  pvStack_c = ExceptionList;
  for (; ExceptionList = ppvVar3, piVar4 < piVar1; piVar4 = piVar4 + 3) {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
    }
    ppvVar3 = ExceptionList;
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00781b80 @ 0x00781b80 (SporeApp(V2).c:541649) [code_label, frame, regvars]
undefined4 * FUN_00781b80(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      FUN_00781a60(param_3 + 1,param_1 + 1);
      param_3[6] = param_1[6];
      *(undefined1 *)(param_3 + 7) = *(undefined1 *)(param_1 + 7);
      param_3[8] = param_1[8];
    }
    param_1 = param_1 + 9;
    param_3 = param_3 + 9;
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00781c30 @ 0x00781c30 (SporeApp(V2).c:541683) [ci_lift, code_label, regvars, stackref]
undefined4 * FUN_00781c30_ghidra(void *this, undefined4 param_1)
{
  extern uint LAB_012139f8();
  undefined4 stack0x00000008;
  undefined4 in_stack_0000001c;
  undefined1 in_stack_00000020;
  undefined4 in_stack_00000024;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012139f8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  *(undefined4 *)this = param_1;
  FUN_00781a60((void *)((int)this + 4),(int *)&stack0x00000008);
  *(undefined4 *)((int)this + 0x20) = in_stack_00000024;
  *(undefined4 *)((int)this + 0x18) = in_stack_0000001c;
  *(undefined1 *)((int)this + 0x1c) = in_stack_00000020;
  local_4 = 0xffffffff;
  FUN_00781b10((int *)&stack0x00000008);
  ExceptionList = local_c;
  return this;
}

// FUN_00781ca0 @ 0x00781ca0 (SporeApp(V2).c:541710)
void FUN_00781ca0(int param_1)
{
  FUN_00781b10((int *)(param_1 + 4));
  return;
}

// FUN_00781cb0 @ 0x00781cb0 (SporeApp(V2).c:541719)
int FUN_00781cb0(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00781b10((int *)(param_1 + 4));
    param_1 = param_1 + 0x24;
    param_3 = param_3 + 0x24;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00781cf0 @ 0x00781cf0 (SporeApp(V2).c:541735) [code_label, frame, regvars]
void FUN_00781cf0(uint *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120f188();
  uint uVar1;
  void **ppvVar2;
  uint uVar3;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120f188;
  uVar1 = param_1[1];
  uVar3 = *param_1;
  local_4 = 0;
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar2, uVar3 < uVar1; uVar3 = uVar3 + 0x24) {
    FUN_00781b10((int *)(uVar3 + 4));
    ppvVar2 = ExceptionList;
  }
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00781d60 @ 0x00781d60 (SporeApp(V2).c:541765) [code_label, partial_var, regvars]
#undef DAT_01633bd0
#undef DAT_01633bd4
#undef DAT_01633bd8
#define DAT_01633bd0 (*(undefined4 *)GIMG(0x1633bd0))
#define DAT_01633bd4 (*(undefined4 *)GIMG(0x1633bd4))
#define DAT_01633bd8 (*(undefined4 *)GIMG(0x1633bd8))
undefined4 * FUN_00781d60(undefined4 *param_1)
{
  extern uint LAB_01213a5c();
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int local_1c;
  int local_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_01213a5c;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_01444e80;
  *param_1 = &PTR_FUN_0140e9fc;
  param_1[2] = &PTR_FUN_0140e9a8;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  local_4 = 4;
  uStack_3 = 0;
  memset(param_1 + 0x11,0,0xa4);
  param_1[0x3a] = 0;
  piVar5 = param_1 + 0x3d;
  param_1[0x3b] = 0xffffffff;
  param_1[0x3c] = 0xffffffff;
  _eh_vector_constructor_iterator_(piVar5,4,2,FUN_00743b50,FUN_00576620);
  local_4 = CONCAT31(uStack_3,5);
  param_1[0x3f] = 0xffffffff;
  param_1[0x40] = 0xffffffff;
  param_1[0x41] = 0xffffffff;
  param_1[0x42] = 0xffffffff;
  _eh_vector_constructor_iterator_(param_1 + 0x43,4,8,FUN_00743b50,FUN_00576620);
  param_1[0x4b] = 0xffffffff;
  param_1[0x4c] = 0xffffffff;
  param_1[0x4d] = 0xffffffff;
  param_1[0x4e] = 0xffffffff;
  param_1[0x4f] = 0xffffffff;
  param_1[0x50] = 0xffffffff;
  param_1[0x51] = 0xffffffff;
  param_1[0x52] = 0xffffffff;
  param_1[0x53] = 0xffffffff;
  param_1[0x54] = 0xffffffff;
  param_1[0x55] = 0xffffffff;
  param_1[0x56] = 0xffffffff;
  param_1[0x57] = 0xffffffff;
  param_1[0x58] = 0xffffffff;
  param_1[0x59] = 0xffffffff;
  param_1[0x5a] = 0xffffffff;
  param_1[0x5b] = DAT_0153a130;
  param_1[0x5c] = DAT_0153a134;
  param_1[0x5d] = DAT_0153a138;
  param_1[0x5e] = DAT_0153a130;
  param_1[0x5f] = DAT_0153a134;
  param_1[0x60] = DAT_0153a138;
  param_1[0x61] = DAT_01633bd0;
  param_1[0x62] = DAT_01633bd4;
  param_1[99] = DAT_01633bd8;
  param_1[100] = DAT_0153a130;
  param_1[0x65] = DAT_0153a134;
  param_1[0x66] = DAT_0153a138;
  param_1[0x67] = DAT_01633bd0;
  param_1[0x68] = DAT_01633bd4;
  param_1[0x69] = DAT_01633bd8;
  param_1[0x6a] = 0x40000000;
  param_1[0x6b] = 0x3f800000;
  param_1[0x6c] = DAT_01633bd0;
  param_1[0x6d] = DAT_01633bd4;
  param_1[0x6e] = DAT_01633bd8;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  *(undefined1 *)(param_1 + 0x71) = 0;
  param_1[0x72] = 0x40a00000;
  param_1[0x73] = 0x42c80000;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x77] = 2;
  param_1[0x79] = 2;
  param_1[0x76] = 0;
  param_1[0x78] = &DAT_0140e8fc;
  param_1[0x7a] = &DAT_0140e904;
  param_1[0x7b] = 1;
  param_1[0x7c] = &DAT_0140e90c;
  param_1[0x7d] = 1;
  param_1[0x7e] = &DAT_0140e910;
  param_1[0x7f] = 1;
  param_1[0x80] = &DAT_0140e914;
  param_1[0x81] = 0xc0000000;
  param_1[0x82] = 0x3f800000;
  piVar4 = param_1 + 0x43;
  param_1[0x83] = 0xbf800000;
  param_1[0x84] = 0x3f800000;
  param_1[0x85] = 0x3dcccccd;
  param_1[0x86] = 0x3f800000;
  param_1[0x87] = 0;
  param_1[0x88] = 1;
  param_1[0x89] = 0;
  local_10 = 2;
  do {
    if (*piVar5 != 0) {
      piVar2 = (int *)(*piVar5 + 8);
      *piVar5 = 0;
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
      }
      else {
        LOCK();
        *piVar2 = *piVar2;
        UNLOCK();
      }
    }
    local_1c = 2;
    piVar2 = piVar4;
    do {
      if (*piVar2 != 0) {
        piVar3 = (int *)(*piVar2 + 8);
        *piVar2 = 0;
        LOCK();
        *piVar3 = *piVar3 + -1;
        UNLOCK();
        LOCK();
        iVar1 = *piVar3;
        *piVar3 = *piVar3;
        UNLOCK();
        if (iVar1 < 1) {
          LOCK();
          *piVar3 = *piVar3 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar3 = *piVar3;
          UNLOCK();
        }
      }
      piVar2 = piVar2 + 1;
      local_1c = local_1c + -1;
    } while (local_1c != 0);
    piVar5 = piVar5 + 1;
    piVar4 = piVar4 + 4;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  ExceptionList = local_c;
  return param_1;
}
#undef DAT_01633bd0
#undef DAT_01633bd4
#undef DAT_01633bd8
#define DAT_01633bd0 (*(float *)GIMG(0x1633bd0))
#define DAT_01633bd4 (*(float *)GIMG(0x1633bd4))
#define DAT_01633bd8 (*(float *)GIMG(0x1633bd8))

// FUN_007821b0 @ 0x007821b0 (SporeApp(V2).c:541936) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007821b0_ghidra(undefined4 *param_1)
{
  extern uint LAB_01213ad4();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01213ad4;
  pvStack_c = ExceptionList;
  local_4 = 6;
  ExceptionList = &pvStack_c;
  if ((int *)param_1[0x6f] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x6f] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 5;
  _eh_vector_destructor_iterator_(param_1 + 0x43,4,8,FUN_00576620);
  GHIDRA_PART(uchar, local_4, 0) = 4;
  _eh_vector_destructor_iterator_(param_1 + 0x3d,4,2,FUN_00576620);
  GHIDRA_PART(uchar, local_4, 0) = 3;
  FUN_00781cf0(param_1 + 0xc);
  GHIDRA_PART(uchar, local_4, 0) = 2;
  FUN_00781b10(param_1 + 7);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  *param_1 = &PTR_FUN_013ef094;
  param_1[2] = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00782270 @ 0x00782270 (SporeApp(V2).c:541971)
int * FUN_00782270(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  
  piVar7 = param_1;
  if (param_1 != this) {
    piVar1 = (int *)*param_1;
    uVar4 = (param_1[1] - (int)piVar1) / 0xc;
    piVar2 = *(int **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)piVar2) / 0xc) < uVar4) {
      iVar6 = FUN_007809f0(uVar4,piVar1,(int *)param_1[1]);
      sym_1_DoDestroyValues_fbdc00(*(int **)this,*(int **)((int)this + 4));
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(uint *)((int)this + 8) = iVar6 + uVar4 * 0xc;
      *(int *)this = iVar6;
      *(uint *)((int)this + 4) = iVar6 + uVar4 * 0xc;
      return this;
    }
    uVar5 = (*(int *)((int)this + 4) - (int)piVar2) / 0xc;
    if (uVar5 < uVar4) {
      SP_copy_triples(piVar1,piVar1 + uVar5 * 3,piVar2);
      param_1 = (int *)piVar7[1];
      FUN_0077fa70((int *)&param_1,
                   (int *)(*piVar7 + ((*(int *)((int)this + 4) - *(int *)this) / 0xc) * 0xc),param_1
                   ,*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 0xc;
      return this;
    }
    piVar7 = SP_copy_triples(piVar1,(int *)param_1[1],piVar2);
    sym_1_DoDestroyValues_fbdc00(piVar7,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 0xc;
  }
  return this;
}

// FUN_007823b0 @ 0x007823b0 (SporeApp(V2).c:542018) [vcall_this]
int * FUN_007823b0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = SP_copy_triples(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 3) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 1) - (iVar3 >> 0x1f)) * 0xc;
  return param_1;
}

// FUN_00782420 @ 0x00782420 (SporeApp(V2).c:542039)
undefined4 * FUN_00782420(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    FUN_00782270(param_3 + 1,param_1 + 1);
    param_3[6] = param_1[6];
    *(undefined1 *)(param_3 + 7) = *(undefined1 *)(param_1 + 7);
    param_3[8] = param_1[8];
    param_1 = param_1 + 9;
    param_3 = param_3 + 9;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00782470 @ 0x00782470 (SporeApp(V2).c:542059)
undefined4 * FUN_00782470(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x24;
    puVar2 = param_3 + -9;
    *puVar2 = *(undefined4 *)(param_2 + -0x24);
    FUN_00782270(param_3 + -8,(int *)(param_2 + -0x20));
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    *(undefined1 *)(param_3 + -2) = *(undefined1 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_007824c0 @ 0x007824c0 (SporeApp(V2).c:542084)
undefined4 * FUN_007824c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007821b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007824e0 @ 0x007824e0 (SporeApp(V2).c:542096) [ci_lift, vcall_this, vcall_this_var]
void FUN_007824e0_ghidra(int *param_1)
{
  int iVar1;
  code *pcVar2;
  
  iVar1 = param_1[0xb];
  (**(code **)(*param_1 + 0x10))((void *)(param_1), *(undefined4 *)(iVar1 + -0x24));
  FUN_00782270(param_1 + 5,(int *)(iVar1 + -0x20));
  pcVar2 = *(code **)(*param_1 + 0x14);
  param_1[0x87] = *(int *)(iVar1 + -0xc);
  (*pcVar2)((void *)(param_1), *(undefined4 *)(iVar1 + -4));
  (**(code **)(*param_1 + 0x28))((void *)(param_1), *(undefined1 *)(iVar1 + -8));
  FUN_0077f6a0((int)(param_1 + -2));
  param_1[0xb] = param_1[0xb] + -0x24;
  FUN_00781b10((int *)(param_1[0xb] + 4));
  return;
}

// FUN_00782540 @ 0x00782540 (SporeApp(V2).c:542117) [code_label, regvars, vcall_this]
void FUN_00782540(void *this, int *param_1)
{
  extern uint LAB_0120f721();
  int *piVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = piVar1 + 3;
    local_4 = 0;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_1;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
      piVar1[1] = param_1[1];
      piVar1[2] = param_1[2];
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_00760ca0(this,piVar1,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_007825d0 @ 0x007825d0 (SporeApp(V2).c:542156) [code_label, frame, regvars, vcall_this]
void FUN_007825d0(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0120c0d8();
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120c0d8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piStack_18 = (int *)(**(code **)(*param_1 + 0x13c))((void *)(param_1));
  if (piStack_18 != (int *)0x0) {
    (**(code **)*piStack_18)((void *)(piStack_18));
  }
  uStack_4 = 0;
  uStack_14 = param_2 | 0x11d00;
  uStack_10 = param_2 | 0x11d00;
  FUN_00782540((void *)((int)this + 0x14),(int *)&piStack_18);
  uStack_4 = 0xffffffff;
  if (piStack_18 != (int *)0x0) {
    (**(code **)(*piStack_18 + 4))((void *)(piStack_18));
  }
  ExceptionList = pvStack_c;
  return;
}
#undef piStack_18
#undef uStack_14
#undef uStack_10
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_00782660 @ 0x00782660 (SporeApp(V2).c:542188) [code_label, frame, regvars, vcall_this]
void FUN_00782660(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01213b02();
  int *piVar1;
  int iVar2;
  int *piVar3;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213b02;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x10,"Graphics",0);
  local_4 = 0;
  if (piVar1 == (int *)0x0) {
    local_18 = (int *)0x0;
  }
  else {
    piVar3 = piVar1;
    iVar2 = (**(code **)(*param_1 + 0xa0))((void *)(param_1));
    piVar1[1] = (int)&PTR_FUN_013ef094;
    piVar1[2] = 0;
    *piVar1 = (int)&PTR_FUN_0140e940;
    piVar1[1] = (int)&PTR_LAB_014188c0;
    piVar1[3] = iVar2;
    local_18 = piVar1;
    piVar1 = piVar3;
  }
  local_4 = 0xffffffff;
  if (local_18 != (int *)0x0) {
    (**(code **)*local_18)((void *)(local_18));
  }
  uStack_14 = param_2;
  uStack_10 = param_2 | 0x40000;
  local_4 = 1;
  FUN_00782540((void *)((int)this + 0x14),(int *)&local_18);
  local_4 = 0xffffffff;
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 4))((void *)(local_18), piVar1);
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_18
#undef uStack_14
#undef uStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00782740 @ 0x00782740 (SporeApp(V2).c:542239) [code_label, frame, regvars, vcall_this]
void FUN_00782740(void *this, int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0120c0d8();
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c0d8;
  pvStack_c = ExceptionList;
  local_18 = param_1;
  ExceptionList = &pvStack_c;
  if (param_1 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)*param_1)((void *)(param_1));
  }
  local_14 = param_2;
  local_10 = param_2;
  local_4 = 0;
  FUN_00782540((void *)((int)this + 0x14),(int *)&local_18);
  local_4 = 0xffffffff;
  if (local_18 != (int *)0x0) {
    (**(code **)(*local_18 + 4))((void *)(local_18));
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007827c0 @ 0x007827c0 (SporeApp(V2).c:542272) [ci_lift, vcall_this]
void FUN_007827c0_ghidra(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_007823b0((void *)(param_1 + 0x14),*(int **)(param_1 + 0x14),*(int **)(param_1 + 0x18));
  FUN_0077f6a0(param_1 + -8);
  return;
}

// FUN_00782800 @ 0x00782800 (SporeApp(V2).c:542289)
undefined4 * FUN_00782800(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = FUN_00782420(param_2,*(undefined4 **)((int)this + 4),param_1);
  puVar1 = *(undefined4 **)((int)this + 4);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 9) {
    FUN_00781b10(puVar2 + 1);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x38e38e39) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 3) - (iVar3 >> 0x1f)) * 0x24;
  return param_1;
}

// FUN_00782860 @ 0x00782860 (SporeApp(V2).c:542308) [code_label, regvars]
void FUN_00782860(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_01219c95();
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 9;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = &local_c;
      *puVar1 = puVar1[-9];
      FUN_00781a60(puVar1 + 1,puVar1 + -8);
      puVar1[6] = puVar1[-3];
      *(undefined1 *)(puVar1 + 7) = *(undefined1 *)(puVar1 + -2);
      puVar1[8] = puVar1[-1];
    }
    local_4 = 0xffffffff;
    FUN_00782470((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -9),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    FUN_00782270(param_1 + 1,param_2 + 1);
    param_1[6] = param_2[6];
    *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 7);
    param_1[8] = param_2[8];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x24;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)puVar1 - *(int *)this) / 0x24;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (undefined4 *)0x0;
      ExceptionList = &local_c;
      goto LAB_0078298b;
    }
  }
  ExceptionList = &local_c;
  local_18 = (undefined4 *)DoAllocateBuckets_e68c90(local_14 * 0x24,"Graphics",0);
LAB_0078298b: ;
  puVar1 = *(undefined4 **)this;
  puVar3 = FUN_00781b80(puVar1,param_1,local_18);
  FUN_00781cb0((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    FUN_00781a60(puVar3 + 1,param_2 + 1);
    puVar3[6] = param_2[6];
    *(undefined1 *)(puVar3 + 7) = *(undefined1 *)(param_2 + 7);
    puVar3[8] = param_2[8];
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  local_4 = 0xffffffff;
  puVar4 = FUN_00781b80(param_1,puVar1,puVar3 + 9);
  FUN_00781cb0((int)param_1,(int)puVar1,(int)(puVar3 + 9));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)this = local_18;
  *(undefined4 **)((int)this + 8) = local_18 + local_14 * 9;
  ExceptionList = local_c;
  return;
}

// FUN_00782a60 @ 0x00782a60 (SporeApp(V2).c:542394) [code_label, regvars]
void FUN_00782a60(void *this, undefined4 *param_1)
{
  extern uint LAB_0120f721();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(undefined4 **)((int)this + 4) = puVar1 + 9;
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      FUN_00781a60(puVar1 + 1,param_1 + 1);
      puVar1[6] = param_1[6];
      *(undefined1 *)(puVar1 + 7) = *(undefined1 *)(param_1 + 7);
      puVar1[8] = param_1[8];
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_00782860(this,puVar1,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_00782b00 @ 0x00782b00 (SporeApp(V2).c:542430) [vcall_this]
void FUN_00782b00(int param_1)
{
  FUN_007806a0(param_1);
  FUN_00782800((void *)(param_1 + 0x30),*(undefined4 **)(param_1 + 0x30),
               *(undefined4 **)(param_1 + 0x34));
                    // WARNING: Could not recover jumptable at 0x00782b22. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(param_1 + 8) + 0x24))((void *)(param_1 + 8));
  return;
}

// FUN_00782b30 @ 0x00782b30 (SporeApp(V2).c:542444) [ci_lift, code_label, frame, regvars]
void FUN_00782b30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_01213b18();
  undefined4 *puVar1;
#define auStack_58 GHIDRA_FARR(undefined1, [20], 0x58)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(uint, 0x40)
#define local_30 GHIDRA_FARR(undefined1, [4], 0x30)
#define local_2c GHIDRA_FARR(int, [8], 0x2c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213b18;
  local_c = ExceptionList;
  uStack_40 = (uint)*(byte *)(param_1 + 4);
  uStack_44 = *(undefined4 *)(param_1 + 0x21c);
  ExceptionList = &local_c;
  FUN_00781a60(auStack_58,(int *)(param_1 + 0x14));
  puVar1 = FUN_00781c30(local_30,*(undefined4 *)(param_1 + 0x10));
  local_4 = 0;
  uStack_40 = 0x782b8e;
  FUN_00782a60((void *)(param_1 + 0x28),puVar1);
  local_4 = 0xffffffff;
  FUN_00781b10(local_2c);
  ExceptionList = local_c;
  return;
}
#undef auStack_58
#undef uStack_44
#undef uStack_40
#undef local_30
#undef local_2c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_00782bb0 @ 0x00782bb0 (SporeApp(V2).c:542476)
float10 FUN_00782bb0(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  if (param_1 < 0xd) {
    fVar8 = (float10)*(int *)(&DAT_0153a2fc + param_1 * 4);
    if (*(int *)(&DAT_0153a2fc + param_1 * 4) < 0) {
      return fVar8 + (float10)4.2949673e+09;
    }
  }
  else {
    fVar11 = (float)DAT_0153a32c;
    if (DAT_0153a32c < 0) {
      fVar11 = fVar11 + 4.2949673e+09;
    }
    if (7 < param_1 + -0xc) {
      iVar7 = param_1 + -2;
      do {
        iVar1 = iVar7 + 1;
        fVar10 = (float)param_1;
        fVar9 = (float)iVar7;
        iVar2 = iVar7 + -1;
        iVar3 = iVar7 + -2;
        iVar4 = iVar7 + -3;
        iVar5 = iVar7 + -4;
        iVar6 = iVar7 + -5;
        param_1 = param_1 + -8;
        iVar7 = iVar7 + -8;
        fVar11 = fVar10 * fVar11 * (float)iVar1 * fVar9 * (float)iVar2 * (float)iVar3 * (float)iVar4
                 * (float)iVar5 * (float)iVar6;
      } while (0x13 < param_1);
    }
    for (; 0xc < param_1; param_1 = param_1 + -1) {
      fVar11 = (float)param_1 * fVar11;
    }
    fVar8 = (float10)fVar11;
  }
  return fVar8;
}

// FUN_00782c90 @ 0x00782c90 (SporeApp(V2).c:542529) [ci_lift, unknown_ret]
undefined4 FUN_00782c90_ghidra(float *param_1, float *param_2, float *param_3)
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
  
  fVar1 = param_3[1];
  fVar4 = param_2[5];
  fVar5 = param_2[6];
  fVar6 = param_2[7];
  fVar7 = param_2[1];
  fVar8 = param_2[2];
  fVar9 = param_2[3];
  fVar2 = *param_3;
  fVar10 = param_2[9];
  fVar11 = param_2[10];
  fVar12 = param_2[0xb];
  fVar3 = param_3[2];
  *param_1 = fVar1 * param_2[4] + fVar2 * *param_2 + fVar3 * param_2[8];
  param_1[1] = fVar1 * fVar4 + fVar2 * fVar7 + fVar3 * fVar10;
  param_1[2] = fVar1 * fVar5 + fVar2 * fVar8 + fVar3 * fVar11;
  param_1[3] = fVar1 * fVar6 + fVar2 * fVar9 + fVar3 * fVar12;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00782ce0 @ 0x00782ce0 (SporeApp(V2).c:542566)
void FUN_00782ce0(float *param_1, int param_2, float *param_3, float *param_4)
{
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar10 = *param_4;
  iVar6 = param_2 + -1;
  fVar7 = fVar10 * *param_3;
  fVar8 = fVar10 * param_3[1];
  fVar9 = fVar10 * param_3[2];
  fVar10 = fVar10 * param_3[3];
  *param_1 = fVar7;
  param_1[1] = fVar8;
  param_1[2] = fVar9;
  param_1[3] = fVar10;
  if (0 < iVar6) {
    do {
      fVar2 = param_4[1];
      pfVar1 = param_3 + 4;
      pfVar3 = param_3 + 5;
      pfVar4 = param_3 + 6;
      pfVar5 = param_3 + 7;
      param_4 = param_4 + 1;
      param_3 = param_3 + 4;
      iVar6 = iVar6 + -1;
      fVar7 = fVar2 * *pfVar1 + fVar7;
      fVar8 = fVar2 * *pfVar3 + fVar8;
      fVar9 = fVar2 * *pfVar4 + fVar9;
      fVar10 = fVar2 * *pfVar5 + fVar10;
    } while (0 < iVar6);
    *param_1 = fVar7;
    param_1[1] = fVar8;
    param_1[2] = fVar9;
    param_1[3] = fVar10;
  }
  return;
}

// FUN_00782d40 @ 0x00782d40 (SporeApp(V2).c:542615)
float10 FUN_00782d40(int param_1, int param_2)
{
  float10 fVar1;
  float10 fVar2;
  
  if (param_2 == 0) {
    return SQRT((float10)(param_1 * 2 + 1) / ((float10)DAT_0153ae10 * (float10)4.0));
  }
  fVar1 = FUN_00782bb0(param_1 - param_2);
  fVar2 = FUN_00782bb0(param_1 + param_2);
  return SQRT((float10)(float)(fVar1 * (float10)(param_1 * 2 + 1)) /
              ((float10)DAT_0153ae10 * (float10)4.0 * fVar2));
}

// FUN_00782db0 @ 0x00782db0 (SporeApp(V2).c:542632)
float10 FUN_00782db0(double param_1_, uint param_2, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_3 = (float)param_3_;
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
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
  float local_8;
  
  fVar12 = param_1;
  fVar13 = 1.0;
  fVar16 = 1.0;
  local_8 = 1.0;
  if (0 < (int)param_2) {
    iVar6 = 1;
    fVar11 = SQRT((1.0 - param_3) * (param_3 + 1.0));
    if (7 < (int)param_2) {
      uVar4 = param_2 >> 3;
      iVar6 = uVar4 * 8 + 1;
      do {
        uVar4 = uVar4 - 1;
        fVar14 = fVar13 + 2.0 + 2.0;
        fVar15 = fVar14 + 2.0;
        fVar17 = fVar15 + 2.0;
        fVar18 = fVar17 + 2.0;
        fVar19 = fVar18 + 2.0;
        fVar20 = fVar19 + 2.0;
        fVar16 = -fVar20 * fVar11 *
                 -fVar19 * fVar11 *
                 -fVar18 * fVar11 *
                 -fVar17 * fVar11 *
                 -fVar15 * fVar11 *
                 -fVar14 * fVar11 * -(fVar13 + 2.0) * fVar11 * -fVar13 * fVar11 * fVar16;
        fVar13 = fVar20 + 2.0;
        local_8 = fVar16;
      } while (uVar4 != 0);
    }
    if (iVar6 <= (int)param_2) {
      iVar6 = (param_2 - iVar6) + 1;
      do {
        iVar6 = iVar6 + -1;
        local_8 = -fVar13 * fVar11 * local_8;
        fVar13 = fVar13 + 2.0;
      } while (iVar6 != 0);
    }
  }
  if (param_1 != (float)param_2) {
    fVar13 = (float)(int)(param_2 * 2 + 1) * local_8 * param_3;
    bVar10 = param_1 != (float)(param_2 + 1);
    param_1 = fVar13;
    if (bVar10) {
      iVar6 = param_2 + 2;
      param_1 = 0.0;
      if (iVar6 <= (int)fVar12) {
        if (7 < ((int)fVar12 - iVar6) + 1) {
          iVar7 = iVar6 + param_2;
          iVar5 = (iVar6 - param_2) + 2;
          iVar9 = (((int)fVar12 - iVar6) - 7U >> 3) + 1;
          iVar8 = param_2 + 3 + iVar6;
          iVar6 = iVar6 + iVar9 * 8;
          do {
            fVar16 = ((float)(iVar8 + -2) * fVar13 * param_3 - (float)(iVar7 + -1) * local_8) /
                     (float)(iVar5 + -2);
            fVar11 = ((float)iVar8 * fVar16 * param_3 - (float)iVar7 * fVar13) / (float)(iVar5 + -1)
            ;
            fVar13 = ((float)(iVar8 + 2) * fVar11 * param_3 - (float)(iVar7 + 1) * fVar16) /
                     (float)iVar5;
            fVar16 = ((float)(iVar8 + 4) * fVar13 * param_3 - (float)(iVar7 + 2) * fVar11) /
                     (float)(iVar5 + 1);
            fVar13 = ((float)(iVar8 + 6) * fVar16 * param_3 - (float)(iVar7 + 3) * fVar13) /
                     (float)(iVar5 + 2);
            fVar16 = ((float)(iVar8 + 8) * fVar13 * param_3 - (float)(iVar7 + 4) * fVar16) /
                     (float)(iVar5 + 3);
            local_8 = ((float)(iVar8 + 10) * fVar16 * param_3 - (float)(iVar7 + 5) * fVar13) /
                      (float)(iVar5 + 4);
            iVar1 = iVar8 + 0xc;
            iVar2 = iVar7 + 6;
            iVar3 = iVar5 + 5;
            iVar7 = iVar7 + 8;
            iVar8 = iVar8 + 0x10;
            iVar5 = iVar5 + 8;
            iVar9 = iVar9 + -1;
            fVar13 = ((float)iVar1 * local_8 * param_3 - (float)iVar2 * fVar16) / (float)iVar3;
            param_1 = fVar13;
          } while (iVar9 != 0);
        }
        if (iVar6 <= (int)fVar12) {
          iVar5 = iVar6 - param_2;
          iVar8 = iVar6 + -1 + param_2;
          iVar7 = iVar6 * 2 + -1;
          iVar6 = ((int)fVar12 - iVar6) + 1;
          do {
            fVar12 = fVar13;
            param_1 = ((float)iVar7 * fVar12 * param_3 - (float)iVar8 * local_8) / (float)iVar5;
            iVar7 = iVar7 + 2;
            iVar8 = iVar8 + 1;
            iVar5 = iVar5 + 1;
            iVar6 = iVar6 + -1;
            fVar13 = param_1;
            local_8 = fVar12;
          } while (iVar6 != 0);
        }
      }
    }
    return (float10)param_1;
  }
  return (float10)local_8;
}

// FUN_00783130 @ 0x00783130 (SporeApp(V2).c:542761)
#undef _DAT_01633e44
#undef _DAT_01633e48
#define _DAT_01633e44 (*(undefined4 *)GIMG(0x1633e44))
#define _DAT_01633e48 (*(undefined4 *)GIMG(0x1633e48))
float10 FUN_00783130(double param_1_, uint param_2, double param_3_, double param_4_)
{
  float param_1 = (float)param_1_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  uint uVar1;
  float10 fVar2;
  float10 fVar3;
  
  if ((_DAT_01633e48 & 1) == 0) {
    _DAT_01633e48 = _DAT_01633e48 | 1;
    _DAT_01633e44 = 1.4142135;
  }
  fVar2 = (float10)fcos((float10)param_3);
  uVar1 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
  fVar2 = FUN_00782db0(param_1,uVar1,(float)fVar2);
  fVar3 = FUN_00782d40((int)param_1,uVar1);
  fVar3 = fVar3 * (float10)(float)fVar2;
  if (param_2 != 0) {
    fVar2 = (float10)(int)uVar1 * (float10)(DAT_0153ae10 + param_4);
    if (0 < (int)param_2) {
      fVar2 = (float10)fcos(fVar2);
      return fVar2 * (float10)_DAT_01633e44 * fVar3;
    }
    fVar2 = (float10)fsin(fVar2);
    fVar3 = fVar2 * (float10)_DAT_01633e44 * fVar3;
  }
  return fVar3;
}
#undef _DAT_01633e44
#undef _DAT_01633e48

// FUN_007831d0 @ 0x007831d0 (SporeApp(V2).c:542793)
#undef _DAT_01634090
#undef _DAT_016340a0
#undef _DAT_016340d8
#define _DAT_01634090 (*(undefined4 *)GIMG(0x1634090))
#define _DAT_016340a0 (*(undefined4 *)GIMG(0x16340a0))
#define _DAT_016340d8 (*(undefined4 *)GIMG(0x16340d8))
void FUN_007831d0(double param_1_, float *param_2)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = DAT_0153ae10;
  fVar5 = param_1 * param_1;
  fVar3 = fVar5 * param_1;
  *param_2 = (1.0 - param_1) * DAT_016340e0 * DAT_0153ae10 * 2.0;
  fVar2 = DAT_0153ae10;
  fVar6 = (1.0 - fVar5) * DAT_016341d8;
  fVar4 = (0.5 - (fVar5 * 7.5 + (fVar3 * fVar3 * 10.5 - fVar5 * fVar5 * 17.5))) * _DAT_01634090;
  param_2[1] = (1.0 - fVar5) * DAT_01634068 * fVar1;
  param_2[5] = fVar4 * fVar2 * 2.0;
  param_2[2] = fVar6 * fVar1 * param_1 * 2.0;
  fVar4 = ((fVar3 * 10.0 - fVar3 * fVar5 * 7.0) - param_1 * 3.0) * _DAT_016340d8;
  param_2[3] = ((6.0 - fVar5 * 5.0) * fVar5 - 1.0) * DAT_01634108 * fVar1 * 0.5;
  param_2[4] = fVar4 * fVar1 * 2.0;
  param_2[6] = -((fVar3 * 35.0 + (fVar5 * fVar5 * fVar3 * 33.0 - fVar3 * fVar5 * 63.0)) -
                param_1 * 5.0) * _DAT_016340a0 * fVar2 * 2.0;
  return;
}
#undef _DAT_01634090
#undef _DAT_016340a0
#undef _DAT_016340d8

// FUN_00783380 @ 0x00783380 (SporeApp(V2).c:542825)
#undef _DAT_01633e54
#undef _DAT_01633e58
#undef _DAT_01633e5c
#undef _DAT_01633e60
#undef _DAT_01633e64
#undef _DAT_01633e68
#define _DAT_01633e54 (*(undefined4 *)GIMG(0x1633e54))
#define _DAT_01633e58 (*(undefined4 *)GIMG(0x1633e58))
#define _DAT_01633e5c (*(undefined4 *)GIMG(0x1633e5c))
#define _DAT_01633e60 (*(undefined4 *)GIMG(0x1633e60))
#define _DAT_01633e64 (*(undefined4 *)GIMG(0x1633e64))
#define _DAT_01633e68 (*(undefined4 *)GIMG(0x1633e68))
void FUN_00783380(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((_DAT_01633e68 & 1) == 0) {
    _DAT_01633e68 = _DAT_01633e68 | 1;
    DAT_01633e4c = SQRT(DAT_0153ae10);
    _DAT_01633e54 = 0;
    _DAT_01633e5c = 0;
    _DAT_01633e64 = 0;
    DAT_01633e50 = SQRT(DAT_0153ae10 * 0.75);
    _DAT_01633e58 = -SQRT(DAT_0153ae10 * 0.109375);
    _DAT_01633e60 = SQRT(DAT_0153ae10 * 0.04296875);
  }
  puVar2 = &DAT_01633e4c;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}
#undef _DAT_01633e54
#undef _DAT_01633e58
#undef _DAT_01633e5c
#undef _DAT_01633e60
#undef _DAT_01633e64
#undef _DAT_01633e68

// FUN_00783410 @ 0x00783410 (SporeApp(V2).c:542852) [frame]
void FUN_00783410(double param_1_, int param_2, int param_3)
{
  GHIDRA_FRAME(0x420);
  float param_1 = (float)param_1_;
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
  float *pfVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  float10 fVar18;
  float10 fVar19;
#define local_41c GHIDRA_FVAR(int, 0x41c)
#define local_418 GHIDRA_FVAR(float *, 0x418)
#define local_410 GHIDRA_FARR(float, [259], 0x410)
  
  if (1 < param_2) {
    fVar18 = (float10)fcos((float10)param_1);
    fVar3 = *(float *)(param_3 + 0x30);
    fVar4 = *(float *)(param_3 + 0x34);
    fVar5 = *(float *)(param_3 + 0x38);
    fVar6 = *(float *)(param_3 + 0x3c);
    pfVar17 = (float *)(param_3 + 0x10);
    fVar19 = (float10)fsin((float10)param_1);
    local_410[1] = (float)fVar19;
    fVar1 = (float)fVar19;
    fVar2 = (float)fVar18;
    *(float *)(param_3 + 0x30) = fVar2 * fVar3 - *(float *)(param_3 + 0x10) * fVar1;
    *(float *)(param_3 + 0x34) = fVar2 * fVar4 - *(float *)(param_3 + 0x14) * fVar1;
    *(float *)(param_3 + 0x38) = fVar2 * fVar5 - *(float *)(param_3 + 0x18) * fVar1;
    *(float *)(param_3 + 0x3c) = fVar2 * fVar6 - *(float *)(param_3 + 0x1c) * fVar1;
    *pfVar17 = *(float *)(param_3 + 0x10) * fVar2 + fVar3 * fVar1;
    *(float *)(param_3 + 0x14) = *(float *)(param_3 + 0x14) * fVar2 + fVar4 * fVar1;
    *(float *)(param_3 + 0x18) = *(float *)(param_3 + 0x18) * fVar2 + fVar5 * fVar1;
    *(float *)(param_3 + 0x1c) = *(float *)(param_3 + 0x1c) * fVar2 + fVar6 * fVar1;
    if (2 < param_2) {
      iVar15 = 2;
      if (2 < param_2) {
        local_418 = local_410;
        local_41c = 0x40;
        pfVar11 = local_410 + 1;
        do {
          local_418 = local_418 + 2;
          pfVar11[1] = pfVar11[-1] * (float)fVar18 - *pfVar11 * local_410[1];
          pfVar11[2] = pfVar11[-1] * local_410[1] + *pfVar11 * (float)fVar18;
          pfVar11 = pfVar11 + 2;
          pfVar17 = (float *)((int)pfVar17 + local_41c + -0x10);
          if (0 < iVar15) {
            pfVar13 = (float *)(local_41c + (int)pfVar17);
            pfVar12 = local_418;
            pfVar14 = pfVar17;
            iVar16 = iVar15;
            do {
              fVar3 = *pfVar13;
              fVar4 = pfVar13[1];
              fVar5 = pfVar13[2];
              fVar6 = pfVar13[3];
              fVar7 = *pfVar14;
              fVar8 = pfVar14[1];
              fVar9 = pfVar14[2];
              fVar10 = pfVar14[3];
              fVar1 = pfVar12[1];
              fVar2 = *pfVar12;
              *pfVar13 = fVar2 * fVar3 - fVar1 * fVar7;
              pfVar13[1] = fVar2 * fVar4 - fVar1 * fVar8;
              pfVar13[2] = fVar2 * fVar5 - fVar1 * fVar9;
              pfVar13[3] = fVar2 * fVar6 - fVar1 * fVar10;
              *pfVar14 = fVar1 * fVar3 + fVar2 * fVar7;
              pfVar14[1] = fVar1 * fVar4 + fVar2 * fVar8;
              pfVar14[2] = fVar1 * fVar5 + fVar2 * fVar9;
              pfVar14[3] = fVar1 * fVar6 + fVar2 * fVar10;
              pfVar12 = pfVar12 + -2;
              pfVar13 = pfVar13 + -4;
              pfVar14 = pfVar14 + 4;
              iVar16 = iVar16 + -1;
            } while (iVar16 != 0);
          }
          iVar15 = iVar15 + 1;
          local_41c = local_41c + 0x20;
        } while (iVar15 < param_2);
      }
    }
  }
  return;
}
#undef local_41c
#undef local_418
#undef local_410

// FUN_00783590 @ 0x00783590 (SporeApp(V2).c:542950)
void FUN_00783590(int param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = DAT_01634100 * param_2[1];
  fVar2 = DAT_01634100 * param_2[2];
  fVar3 = DAT_01634100 * param_2[3];
  *param_2 = DAT_01634100 * *param_2;
  param_2[1] = fVar1;
  param_2[2] = fVar2;
  param_2[3] = fVar3;
  fVar1 = DAT_0163414c;
  if (1 < param_1) {
    fVar2 = DAT_0163414c * param_2[5];
    fVar3 = DAT_0163414c * param_2[6];
    fVar4 = DAT_0163414c * param_2[7];
    param_2[4] = DAT_0163414c * param_2[4];
    param_2[5] = fVar2;
    param_2[6] = fVar3;
    param_2[7] = fVar4;
    param_2[8] = fVar1 * param_2[8];
    param_2[9] = fVar1 * param_2[9];
    param_2[10] = fVar1 * param_2[10];
    param_2[0xb] = fVar1 * param_2[0xb];
    param_2[0xc] = fVar1 * param_2[0xc];
    param_2[0xd] = fVar1 * param_2[0xd];
    param_2[0xe] = fVar1 * param_2[0xe];
    param_2[0xf] = fVar1 * param_2[0xf];
    if (2 < param_1) {
      fVar1 = DAT_016340a4 * param_2[0x11];
      fVar2 = DAT_016340a4 * param_2[0x12];
      fVar3 = DAT_016340a4 * param_2[0x13];
      param_2[0x10] = DAT_016340a4 * param_2[0x10];
      param_2[0x11] = fVar1;
      param_2[0x12] = fVar2;
      param_2[0x13] = fVar3;
      fVar1 = DAT_01634088 * param_2[0x15];
      fVar2 = DAT_01634088 * param_2[0x16];
      fVar3 = DAT_01634088 * param_2[0x17];
      param_2[0x14] = DAT_01634088 * param_2[0x14];
      param_2[0x15] = fVar1;
      param_2[0x16] = fVar2;
      param_2[0x17] = fVar3;
      fVar1 = DAT_01634058 * param_2[0x19];
      fVar2 = DAT_01634058 * param_2[0x1a];
      fVar3 = DAT_01634058 * param_2[0x1b];
      param_2[0x18] = DAT_01634058 * param_2[0x18];
      param_2[0x19] = fVar1;
      param_2[0x1a] = fVar2;
      param_2[0x1b] = fVar3;
      fVar1 = DAT_01634138 * param_2[0x1d];
      fVar2 = DAT_01634138 * param_2[0x1e];
      fVar3 = DAT_01634138 * param_2[0x1f];
      param_2[0x1c] = DAT_01634138 * param_2[0x1c];
      param_2[0x1d] = fVar1;
      param_2[0x1e] = fVar2;
      param_2[0x1f] = fVar3;
      fVar1 = DAT_0163406c * param_2[0x21];
      fVar2 = DAT_0163406c * param_2[0x22];
      fVar3 = DAT_0163406c * param_2[0x23];
      param_2[0x20] = DAT_0163406c * param_2[0x20];
      param_2[0x21] = fVar1;
      param_2[0x22] = fVar2;
      param_2[0x23] = fVar3;
      if (3 < param_1) {
        fVar1 = DAT_01634050 * param_2[0x25];
        fVar2 = DAT_01634050 * param_2[0x26];
        fVar3 = DAT_01634050 * param_2[0x27];
        param_2[0x24] = DAT_01634050 * param_2[0x24];
        param_2[0x25] = fVar1;
        param_2[0x26] = fVar2;
        param_2[0x27] = fVar3;
        fVar1 = DAT_016340c4 * param_2[0x29];
        fVar2 = DAT_016340c4 * param_2[0x2a];
        fVar3 = DAT_016340c4 * param_2[0x2b];
        param_2[0x28] = DAT_016340c4 * param_2[0x28];
        param_2[0x29] = fVar1;
        param_2[0x2a] = fVar2;
        param_2[0x2b] = fVar3;
        fVar1 = DAT_016340f4 * param_2[0x2d];
        fVar2 = DAT_016340f4 * param_2[0x2e];
        fVar3 = DAT_016340f4 * param_2[0x2f];
        param_2[0x2c] = DAT_016340f4 * param_2[0x2c];
        param_2[0x2d] = fVar1;
        param_2[0x2e] = fVar2;
        param_2[0x2f] = fVar3;
        fVar1 = DAT_01634118 * param_2[0x31];
        fVar2 = DAT_01634118 * param_2[0x32];
        fVar3 = DAT_01634118 * param_2[0x33];
        param_2[0x30] = DAT_01634118 * param_2[0x30];
        param_2[0x31] = fVar1;
        param_2[0x32] = fVar2;
        param_2[0x33] = fVar3;
        fVar1 = DAT_01634060 * param_2[0x35];
        fVar2 = DAT_01634060 * param_2[0x36];
        fVar3 = DAT_01634060 * param_2[0x37];
        param_2[0x34] = DAT_01634060 * param_2[0x34];
        param_2[0x35] = fVar1;
        param_2[0x36] = fVar2;
        param_2[0x37] = fVar3;
        fVar1 = DAT_0163416c * param_2[0x39];
        fVar2 = DAT_0163416c * param_2[0x3a];
        fVar3 = DAT_0163416c * param_2[0x3b];
        param_2[0x38] = DAT_0163416c * param_2[0x38];
        param_2[0x39] = fVar1;
        param_2[0x3a] = fVar2;
        param_2[0x3b] = fVar3;
        fVar1 = DAT_016340f0 * param_2[0x3d];
        fVar2 = DAT_016340f0 * param_2[0x3e];
        fVar3 = DAT_016340f0 * param_2[0x3f];
        param_2[0x3c] = DAT_016340f0 * param_2[0x3c];
        param_2[0x3d] = fVar1;
        param_2[0x3e] = fVar2;
        param_2[0x3f] = fVar3;
        if (4 < param_1) {
          fVar1 = DAT_0163408c * param_2[0x41];
          fVar2 = DAT_0163408c * param_2[0x42];
          fVar3 = DAT_0163408c * param_2[0x43];
          param_2[0x40] = DAT_0163408c * param_2[0x40];
          param_2[0x41] = fVar1;
          param_2[0x42] = fVar2;
          param_2[0x43] = fVar3;
          fVar1 = DAT_01634128 * param_2[0x45];
          fVar2 = DAT_01634128 * param_2[0x46];
          fVar3 = DAT_01634128 * param_2[0x47];
          param_2[0x44] = DAT_01634128 * param_2[0x44];
          param_2[0x45] = fVar1;
          param_2[0x46] = fVar2;
          param_2[0x47] = fVar3;
          fVar1 = DAT_016341e4 * param_2[0x49];
          fVar2 = DAT_016341e4 * param_2[0x4a];
          fVar3 = DAT_016341e4 * param_2[0x4b];
          param_2[0x48] = DAT_016341e4 * param_2[0x48];
          param_2[0x49] = fVar1;
          param_2[0x4a] = fVar2;
          param_2[0x4b] = fVar3;
          fVar1 = DAT_01634070 * param_2[0x4d];
          fVar2 = DAT_01634070 * param_2[0x4e];
          fVar3 = DAT_01634070 * param_2[0x4f];
          param_2[0x4c] = DAT_01634070 * param_2[0x4c];
          param_2[0x4d] = fVar1;
          param_2[0x4e] = fVar2;
          param_2[0x4f] = fVar3;
          fVar1 = DAT_0163400c * param_2[0x51];
          fVar2 = DAT_0163400c * param_2[0x52];
          fVar3 = DAT_0163400c * param_2[0x53];
          param_2[0x50] = DAT_0163400c * param_2[0x50];
          param_2[0x51] = fVar1;
          param_2[0x52] = fVar2;
          param_2[0x53] = fVar3;
          fVar1 = DAT_016340b8 * param_2[0x55];
          fVar2 = DAT_016340b8 * param_2[0x56];
          fVar3 = DAT_016340b8 * param_2[0x57];
          param_2[0x54] = DAT_016340b8 * param_2[0x54];
          param_2[0x55] = fVar1;
          param_2[0x56] = fVar2;
          param_2[0x57] = fVar3;
          fVar1 = DAT_016341f0 * param_2[0x59];
          fVar2 = DAT_016341f0 * param_2[0x5a];
          fVar3 = DAT_016341f0 * param_2[0x5b];
          param_2[0x58] = DAT_016341f0 * param_2[0x58];
          param_2[0x59] = fVar1;
          param_2[0x5a] = fVar2;
          param_2[0x5b] = fVar3;
          fVar1 = DAT_0163412c * param_2[0x5d];
          fVar2 = DAT_0163412c * param_2[0x5e];
          fVar3 = DAT_0163412c * param_2[0x5f];
          param_2[0x5c] = DAT_0163412c * param_2[0x5c];
          param_2[0x5d] = fVar1;
          param_2[0x5e] = fVar2;
          param_2[0x5f] = fVar3;
          fVar1 = DAT_01634110 * param_2[0x61];
          fVar2 = DAT_01634110 * param_2[0x62];
          fVar3 = DAT_01634110 * param_2[99];
          param_2[0x60] = DAT_01634110 * param_2[0x60];
          param_2[0x61] = fVar1;
          param_2[0x62] = fVar2;
          param_2[99] = fVar3;
        }
      }
    }
  }
  return;
}

// FUN_00783830 @ 0x00783830 (SporeApp(V2).c:543141)
void FUN_00783830(int param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  
  fVar1 = 1.0 / DAT_01634100;
  *param_2 = fVar1 * *param_2;
  param_2[1] = fVar1 * param_2[1];
  param_2[2] = fVar1 * param_2[2];
  param_2[3] = fVar1 * param_2[3];
  if (1 < param_1) {
    fVar1 = 1.0 / DAT_0163414c;
    param_2[4] = fVar1 * param_2[4];
    param_2[5] = fVar1 * param_2[5];
    param_2[6] = fVar1 * param_2[6];
    param_2[7] = fVar1 * param_2[7];
    param_2[8] = fVar1 * param_2[8];
    param_2[9] = fVar1 * param_2[9];
    param_2[10] = fVar1 * param_2[10];
    param_2[0xb] = fVar1 * param_2[0xb];
    param_2[0xc] = fVar1 * param_2[0xc];
    param_2[0xd] = fVar1 * param_2[0xd];
    param_2[0xe] = fVar1 * param_2[0xe];
    param_2[0xf] = fVar1 * param_2[0xf];
    if (2 < param_1) {
      fVar1 = 1.0 / DAT_016340a4;
      param_2[0x10] = fVar1 * param_2[0x10];
      param_2[0x11] = fVar1 * param_2[0x11];
      param_2[0x12] = fVar1 * param_2[0x12];
      param_2[0x13] = fVar1 * param_2[0x13];
      fVar1 = 1.0 / DAT_01634088;
      param_2[0x14] = fVar1 * param_2[0x14];
      param_2[0x15] = fVar1 * param_2[0x15];
      param_2[0x16] = fVar1 * param_2[0x16];
      param_2[0x17] = fVar1 * param_2[0x17];
      fVar1 = 1.0 / DAT_01634058;
      param_2[0x18] = fVar1 * param_2[0x18];
      param_2[0x19] = fVar1 * param_2[0x19];
      param_2[0x1a] = fVar1 * param_2[0x1a];
      param_2[0x1b] = fVar1 * param_2[0x1b];
      fVar1 = 1.0 / DAT_01634138;
      param_2[0x1c] = fVar1 * param_2[0x1c];
      param_2[0x1d] = fVar1 * param_2[0x1d];
      param_2[0x1e] = fVar1 * param_2[0x1e];
      param_2[0x1f] = fVar1 * param_2[0x1f];
      fVar1 = 1.0 / DAT_0163406c;
      param_2[0x20] = fVar1 * param_2[0x20];
      param_2[0x21] = fVar1 * param_2[0x21];
      param_2[0x22] = fVar1 * param_2[0x22];
      param_2[0x23] = fVar1 * param_2[0x23];
      if (3 < param_1) {
        fVar1 = 1.0 / DAT_01634050;
        param_2[0x24] = fVar1 * param_2[0x24];
        param_2[0x25] = fVar1 * param_2[0x25];
        param_2[0x26] = fVar1 * param_2[0x26];
        param_2[0x27] = fVar1 * param_2[0x27];
        fVar1 = 1.0 / DAT_016340c4;
        param_2[0x28] = fVar1 * param_2[0x28];
        param_2[0x29] = fVar1 * param_2[0x29];
        param_2[0x2a] = fVar1 * param_2[0x2a];
        param_2[0x2b] = fVar1 * param_2[0x2b];
        fVar1 = 1.0 / DAT_016340f4;
        param_2[0x2c] = fVar1 * param_2[0x2c];
        param_2[0x2d] = fVar1 * param_2[0x2d];
        param_2[0x2e] = fVar1 * param_2[0x2e];
        param_2[0x2f] = fVar1 * param_2[0x2f];
        fVar1 = 1.0 / DAT_01634118;
        param_2[0x30] = fVar1 * param_2[0x30];
        param_2[0x31] = fVar1 * param_2[0x31];
        param_2[0x32] = fVar1 * param_2[0x32];
        param_2[0x33] = fVar1 * param_2[0x33];
        fVar1 = 1.0 / DAT_01634060;
        param_2[0x34] = fVar1 * param_2[0x34];
        param_2[0x35] = fVar1 * param_2[0x35];
        param_2[0x36] = fVar1 * param_2[0x36];
        param_2[0x37] = fVar1 * param_2[0x37];
        fVar1 = 1.0 / DAT_0163416c;
        param_2[0x38] = fVar1 * param_2[0x38];
        param_2[0x39] = fVar1 * param_2[0x39];
        param_2[0x3a] = fVar1 * param_2[0x3a];
        param_2[0x3b] = fVar1 * param_2[0x3b];
        fVar1 = 1.0 / DAT_016340f0;
        param_2[0x3c] = fVar1 * param_2[0x3c];
        param_2[0x3d] = fVar1 * param_2[0x3d];
        param_2[0x3e] = fVar1 * param_2[0x3e];
        param_2[0x3f] = fVar1 * param_2[0x3f];
        if (4 < param_1) {
          fVar1 = 1.0 / DAT_0163408c;
          param_2[0x40] = fVar1 * param_2[0x40];
          param_2[0x41] = fVar1 * param_2[0x41];
          param_2[0x42] = fVar1 * param_2[0x42];
          param_2[0x43] = fVar1 * param_2[0x43];
          fVar1 = 1.0 / DAT_01634128;
          param_2[0x44] = fVar1 * param_2[0x44];
          param_2[0x45] = fVar1 * param_2[0x45];
          param_2[0x46] = fVar1 * param_2[0x46];
          param_2[0x47] = fVar1 * param_2[0x47];
          fVar1 = 1.0 / DAT_016341e4;
          param_2[0x48] = fVar1 * param_2[0x48];
          param_2[0x49] = fVar1 * param_2[0x49];
          param_2[0x4a] = fVar1 * param_2[0x4a];
          param_2[0x4b] = fVar1 * param_2[0x4b];
          fVar1 = 1.0 / DAT_01634070;
          param_2[0x4c] = fVar1 * param_2[0x4c];
          param_2[0x4d] = fVar1 * param_2[0x4d];
          param_2[0x4e] = fVar1 * param_2[0x4e];
          param_2[0x4f] = fVar1 * param_2[0x4f];
          fVar1 = 1.0 / DAT_0163400c;
          param_2[0x50] = fVar1 * param_2[0x50];
          param_2[0x51] = fVar1 * param_2[0x51];
          param_2[0x52] = fVar1 * param_2[0x52];
          param_2[0x53] = fVar1 * param_2[0x53];
          fVar1 = 1.0 / DAT_016340b8;
          param_2[0x54] = fVar1 * param_2[0x54];
          param_2[0x55] = fVar1 * param_2[0x55];
          param_2[0x56] = fVar1 * param_2[0x56];
          param_2[0x57] = fVar1 * param_2[0x57];
          fVar1 = 1.0 / DAT_016341f0;
          param_2[0x58] = fVar1 * param_2[0x58];
          param_2[0x59] = fVar1 * param_2[0x59];
          param_2[0x5a] = fVar1 * param_2[0x5a];
          param_2[0x5b] = fVar1 * param_2[0x5b];
          fVar2 = 1.0 / DAT_0163412c;
          fVar1 = 1.0 / DAT_01634110;
          param_2[0x5c] = fVar2 * param_2[0x5c];
          param_2[0x5d] = fVar2 * param_2[0x5d];
          param_2[0x5e] = fVar2 * param_2[0x5e];
          param_2[0x5f] = fVar2 * param_2[0x5f];
          param_2[0x60] = fVar1 * param_2[0x60];
          param_2[0x61] = fVar1 * param_2[0x61];
          param_2[0x62] = fVar1 * param_2[0x62];
          param_2[99] = fVar1 * param_2[99];
        }
      }
    }
  }
  return;
}

// FUN_00783b20 @ 0x00783b20 (SporeApp(V2).c:543283)
void FUN_00783b20(int param_1, float *param_2, float *param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar7 = param_3[1];
  fVar8 = param_3[2];
  fVar9 = param_3[3];
  fVar10 = param_2[1];
  fVar1 = param_2[2];
  fVar2 = param_2[3];
  *param_4 = (*param_2 + *param_3) * *param_4;
  param_4[1] = (fVar10 + fVar7) * param_4[1];
  param_4[2] = (fVar1 + fVar8) * param_4[2];
  param_4[3] = (fVar2 + fVar9) * param_4[3];
  if (1 < param_1) {
    fVar7 = *param_2 * 0.6666667 + *param_3;
    fVar8 = param_2[1] * 0.6666667 + param_3[1];
    fVar9 = param_2[2] * 0.6666667 + param_3[2];
    fVar10 = param_2[3] * 0.6666667 + param_3[3];
    param_4[4] = param_4[4] * fVar7;
    param_4[5] = param_4[5] * fVar8;
    param_4[6] = param_4[6] * fVar9;
    param_4[7] = param_4[7] * fVar10;
    param_4[8] = param_4[8] * fVar7;
    param_4[9] = param_4[9] * fVar8;
    param_4[10] = param_4[10] * fVar9;
    param_4[0xb] = param_4[0xb] * fVar10;
    param_4[0xc] = param_4[0xc] * fVar7;
    param_4[0xd] = param_4[0xd] * fVar8;
    param_4[0xe] = param_4[0xe] * fVar9;
    param_4[0xf] = param_4[0xf] * fVar10;
    if (2 < param_1) {
      fVar7 = *param_2 * 0.25 + *param_3;
      fVar8 = param_2[1] * 0.25 + param_3[1];
      fVar9 = param_2[2] * 0.25 + param_3[2];
      fVar10 = param_2[3] * 0.25 + param_3[3];
      param_4[0x10] = fVar7 * param_4[0x10];
      param_4[0x11] = fVar8 * param_4[0x11];
      param_4[0x12] = fVar9 * param_4[0x12];
      param_4[0x13] = fVar10 * param_4[0x13];
      param_4[0x14] = param_4[0x14] * fVar7;
      param_4[0x15] = param_4[0x15] * fVar8;
      param_4[0x16] = param_4[0x16] * fVar9;
      param_4[0x17] = param_4[0x17] * fVar10;
      param_4[0x18] = param_4[0x18] * fVar7;
      param_4[0x19] = param_4[0x19] * fVar8;
      param_4[0x1a] = param_4[0x1a] * fVar9;
      param_4[0x1b] = param_4[0x1b] * fVar10;
      param_4[0x1c] = param_4[0x1c] * fVar7;
      param_4[0x1d] = param_4[0x1d] * fVar8;
      param_4[0x1e] = param_4[0x1e] * fVar9;
      param_4[0x1f] = param_4[0x1f] * fVar10;
      param_4[0x20] = param_4[0x20] * fVar7;
      param_4[0x21] = param_4[0x21] * fVar8;
      param_4[0x22] = param_4[0x22] * fVar9;
      param_4[0x23] = param_4[0x23] * fVar10;
      if (3 < param_1) {
        pfVar5 = param_4 + 0x24;
        iVar6 = 7;
        do {
          fVar7 = param_3[1];
          fVar8 = param_3[2];
          fVar9 = param_3[3];
          *pfVar5 = *param_3 * *pfVar5;
          pfVar5[1] = fVar7 * pfVar5[1];
          pfVar5[2] = fVar8 * pfVar5[2];
          pfVar5[3] = fVar9 * pfVar5[3];
          pfVar5 = pfVar5 + 4;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
        if (4 < param_1) {
          fVar7 = *param_2;
          fVar8 = param_2[1];
          fVar9 = param_2[2];
          fVar10 = param_2[3];
          fVar1 = *param_3;
          fVar2 = param_3[1];
          fVar3 = param_3[2];
          fVar4 = param_3[3];
          pfVar5 = param_4 + 0x40;
          iVar6 = 9;
          do {
            *pfVar5 = (fVar7 * -0.041666668 + fVar1) * *pfVar5;
            pfVar5[1] = (fVar8 * -0.041666668 + fVar2) * pfVar5[1];
            pfVar5[2] = (fVar9 * -0.041666668 + fVar3) * pfVar5[2];
            pfVar5[3] = (fVar10 * -0.041666668 + fVar4) * pfVar5[3];
            pfVar5 = pfVar5 + 4;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
          if ((5 < param_1) && (0x19 < param_1 * param_1)) {
            pfVar5 = param_4 + 100;
            iVar6 = param_1 * param_1 + -0x19;
            do {
              fVar7 = param_3[1];
              fVar8 = param_3[2];
              fVar9 = param_3[3];
              *pfVar5 = *pfVar5 * *param_3;
              pfVar5[1] = pfVar5[1] * fVar7;
              pfVar5[2] = pfVar5[2] * fVar8;
              pfVar5[3] = pfVar5[3] * fVar9;
              pfVar5 = pfVar5 + 4;
              iVar6 = iVar6 + -1;
            } while (iVar6 != 0);
          }
        }
      }
    }
  }
  return;
}

// FUN_00783c90 @ 0x00783c90 (SporeApp(V2).c:543406)
void FUN_00783c90(int param_1, int param_2)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  iVar7 = 0;
  if (0 < param_1) {
    do {
      iVar8 = -iVar7;
      if (-iVar7 == iVar7 || iVar8 < iVar7) {
        bVar9 = false;
        do {
          if (bVar9) {
            iVar5 = ((iVar7 + 1) * iVar7 + iVar8) * 0x10;
            pfVar1 = (float *)(iVar5 + param_2);
            fVar2 = pfVar1[1];
            fVar3 = pfVar1[2];
            fVar4 = pfVar1[3];
            pfVar6 = (float *)(iVar5 + param_2);
            *pfVar6 = 0.0 - *pfVar1;
            pfVar6[1] = 0.0 - fVar2;
            pfVar6[2] = 0.0 - fVar3;
            pfVar6[3] = 0.0 - fVar4;
          }
          iVar8 = iVar8 + 1;
          bVar9 = (bool)(bVar9 ^ 1);
        } while (iVar8 <= iVar7);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_1);
  }
  return;
}

// FUN_00783cf0 @ 0x00783cf0 (SporeApp(V2).c:543450)
void FUN_00783cf0(int param_1, int param_2, int param_3, void *param_4, char *param_5)
{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  char cVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  
  memset(param_4,0,param_1 << 4);
  cVar4 = *param_5;
  do {
    if (cVar4 < '\0') {
      return;
    }
    cVar4 = param_5[1];
    if (*param_5 == cVar4) {
      fVar14 = *(float *)(param_5 + 4);
      pfVar10 = (float *)(*param_5 * 0x10 + param_2);
      fVar15 = pfVar10[1];
      fVar16 = pfVar10[2];
      fVar17 = pfVar10[3];
      pfVar1 = (float *)(param_5[1] * 0x10 + param_3);
      fVar18 = pfVar1[1];
      fVar19 = pfVar1[2];
      fVar20 = pfVar1[3];
      pfVar9 = (float *)(param_5[2] * 0x10 + (int)param_4);
      *pfVar9 = fVar14 * *pfVar10 * *pfVar1 + *pfVar9;
      pfVar9[1] = fVar14 * fVar15 * fVar18 + pfVar9[1];
      pfVar9[2] = fVar14 * fVar16 * fVar19 + pfVar9[2];
      pfVar9[3] = fVar14 * fVar17 * fVar20 + pfVar9[3];
      if (param_5[1] != param_5[2]) {
        iVar12 = param_5[1] * 0x10;
        pfVar9 = (float *)(*param_5 * 0x10 + (int)param_4);
        iVar13 = param_5[2] * 0x10;
        pfVar10 = (float *)(iVar12 + param_3);
        pfVar1 = (float *)(iVar13 + param_2);
        fVar18 = *pfVar10 * *pfVar1;
        fVar19 = pfVar10[1] * pfVar1[1];
        fVar20 = pfVar10[2] * pfVar1[2];
        fVar21 = pfVar10[3] * pfVar1[3];
        pfVar10 = (float *)(iVar12 + param_2);
        fVar14 = *pfVar10;
        fVar15 = pfVar10[1];
        fVar16 = pfVar10[2];
        fVar17 = pfVar10[3];
        goto LAB_00783f07;
      }
    }
    else {
      pfVar10 = (float *)(*param_5 * 0x10 + (int)param_4);
      if (cVar4 == param_5[2]) {
        fVar14 = *(float *)(param_5 + 4);
        iVar13 = cVar4 * 0x10;
        pfVar1 = (float *)(iVar13 + param_2);
        fVar15 = pfVar1[1];
        fVar16 = pfVar1[2];
        fVar17 = pfVar1[3];
        pfVar9 = (float *)(iVar13 + param_3);
        fVar18 = pfVar9[1];
        fVar19 = pfVar9[2];
        fVar20 = pfVar9[3];
        *pfVar10 = fVar14 * *pfVar1 * *pfVar9 + *pfVar10;
        pfVar10[1] = fVar14 * fVar15 * fVar18 + pfVar10[1];
        pfVar10[2] = fVar14 * fVar16 * fVar19 + pfVar10[2];
        pfVar10[3] = fVar14 * fVar17 * fVar20 + pfVar10[3];
        iVar13 = param_5[2] * 0x10;
        pfVar9 = (float *)(param_5[1] * 0x10 + (int)param_4);
        pfVar10 = (float *)(*param_5 * 0x10 + param_3);
        pfVar1 = (float *)(iVar13 + param_2);
        fVar18 = *pfVar10 * *pfVar1;
        fVar19 = pfVar10[1] * pfVar1[1];
        fVar20 = pfVar10[2] * pfVar1[2];
        fVar21 = pfVar10[3] * pfVar1[3];
        pfVar10 = (float *)(*param_5 * 0x10 + param_2);
        fVar14 = *pfVar10;
        fVar15 = pfVar10[1];
        fVar16 = pfVar10[2];
        fVar17 = pfVar10[3];
      }
      else {
        iVar13 = cVar4 * 0x10;
        pfVar1 = (float *)(iVar13 + param_3);
        fVar15 = pfVar1[1];
        fVar16 = pfVar1[2];
        fVar17 = pfVar1[3];
        pfVar9 = (float *)(param_5[2] * 0x10 + param_2);
        fVar18 = pfVar9[1];
        fVar19 = pfVar9[2];
        fVar20 = pfVar9[3];
        pfVar2 = (float *)(iVar13 + param_2);
        fVar21 = pfVar2[1];
        fVar3 = pfVar2[2];
        fVar5 = pfVar2[3];
        pfVar11 = (float *)(param_5[2] * 0x10 + param_3);
        fVar6 = pfVar11[1];
        fVar7 = pfVar11[2];
        fVar8 = pfVar11[3];
        fVar14 = *(float *)(param_5 + 4);
        *pfVar10 = (*pfVar1 * *pfVar9 + *pfVar2 * *pfVar11) * fVar14 + *pfVar10;
        pfVar10[1] = (fVar15 * fVar18 + fVar21 * fVar6) * fVar14 + pfVar10[1];
        pfVar10[2] = (fVar16 * fVar19 + fVar3 * fVar7) * fVar14 + pfVar10[2];
        pfVar10[3] = (fVar17 * fVar20 + fVar5 * fVar8) * fVar14 + pfVar10[3];
        pfVar10 = (float *)(*param_5 * 0x10 + param_3);
        fVar15 = pfVar10[1];
        fVar16 = pfVar10[2];
        fVar17 = pfVar10[3];
        pfVar1 = (float *)(param_5[2] * 0x10 + param_2);
        fVar18 = pfVar1[1];
        fVar19 = pfVar1[2];
        fVar20 = pfVar1[3];
        pfVar9 = (float *)(*param_5 * 0x10 + param_2);
        fVar21 = pfVar9[1];
        fVar3 = pfVar9[2];
        fVar5 = pfVar9[3];
        pfVar2 = (float *)(param_5[2] * 0x10 + param_3);
        fVar6 = pfVar2[1];
        fVar7 = pfVar2[2];
        fVar8 = pfVar2[3];
        fVar14 = *(float *)(param_5 + 4);
        pfVar11 = (float *)(param_5[1] * 0x10 + (int)param_4);
        *pfVar11 = (*pfVar10 * *pfVar1 + *pfVar9 * *pfVar2) * fVar14 + *pfVar11;
        pfVar11[1] = (fVar15 * fVar18 + fVar21 * fVar6) * fVar14 + pfVar11[1];
        pfVar11[2] = (fVar16 * fVar19 + fVar3 * fVar7) * fVar14 + pfVar11[2];
        pfVar11[3] = (fVar17 * fVar20 + fVar5 * fVar8) * fVar14 + pfVar11[3];
        pfVar9 = (float *)(param_5[2] * 0x10 + (int)param_4);
        iVar13 = *param_5 * 0x10;
        pfVar10 = (float *)(param_5[1] * 0x10 + param_3);
        pfVar1 = (float *)(iVar13 + param_2);
        fVar18 = *pfVar10 * *pfVar1;
        fVar19 = pfVar10[1] * pfVar1[1];
        fVar20 = pfVar10[2] * pfVar1[2];
        fVar21 = pfVar10[3] * pfVar1[3];
        pfVar10 = (float *)(param_5[1] * 0x10 + param_2);
        fVar14 = *pfVar10;
        fVar15 = pfVar10[1];
        fVar16 = pfVar10[2];
        fVar17 = pfVar10[3];
      }
LAB_00783f07: ;
      pfVar10 = (float *)(iVar13 + param_3);
      fVar5 = pfVar10[1];
      fVar6 = pfVar10[2];
      fVar7 = pfVar10[3];
      fVar3 = *(float *)(param_5 + 4);
      *pfVar9 = (fVar18 + fVar14 * *pfVar10) * fVar3 + *pfVar9;
      pfVar9[1] = (fVar19 + fVar15 * fVar5) * fVar3 + pfVar9[1];
      pfVar9[2] = (fVar20 + fVar16 * fVar6) * fVar3 + pfVar9[2];
      pfVar9[3] = (fVar21 + fVar17 * fVar7) * fVar3 + pfVar9[3];
    }
    param_5 = param_5 + 8;
    cVar4 = *param_5;
  } while( true );
}

// FUN_00783f40 @ 0x00783f40 (SporeApp(V2).c:543623)
void FUN_00783f40(int param_1, int param_2, int param_3, void *param_4)
{
  if (param_1 == 3) {
    FUN_00783cf0(9,param_2,param_3,param_4,&DAT_0153a330);
  }
  else {
    if (param_1 == 4) {
      FUN_00783cf0(0x10,param_2,param_3,param_4,&DAT_0153a400);
      return;
    }
    if (param_1 == 5) {
      FUN_00783cf0(0x19,param_2,param_3,param_4,&DAT_0153a670);
      return;
    }
  }
  return;
}

// FUN_00783fb0 @ 0x00783fb0 (SporeApp(V2).c:543644) [ci_lift, unknown_ret]
undefined4 FUN_00783fb0_ghidra(int param_1, int param_2, float *param_3)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  float *pfVar10;
  byte *pbVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  unkbyte10 Var17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  byte *local_dc;
  int local_d8;
  int local_d4;
  
  iVar5 = *(int *)(param_1 + 0x1c);
  iVar6 = *(int *)(param_1 + 0x20);
  fVar18 = (DAT_0153ae10 * 2.0) / (float)iVar5;
  local_d8 = 0;
  if (0 < iVar6) {
    local_dc = (byte *)(*(int *)(param_1 + 0x28) + 1);
    do {
      local_d4 = 0;
      fVar7 = 1.0 - ((float)local_d8 + 0.5 + (float)local_d8 + 0.5) / (float)iVar6;
      if (0 < iVar5) {
        pbVar11 = local_dc;
        do {
          fVar12 = ((float10)local_d4 + (float10)0.5 + (float10)local_d4 + (float10)0.5) /
                   (float10)iVar5 - (float10)1.0;
          fVar19 = (float)fVar12;
          fVar19 = fVar19 * fVar19 + fVar7 * fVar7;
          if (fVar19 <= 1.0) {
            fVar13 = SQRT((float10)fVar19) * (float10)DAT_0153ae10;
            Var17 = fpatan((float10)fVar7,fVar12);
            fVar12 = (float10)fsin(fVar13);
            fsin(Var17);
            fVar14 = (float10)fcos(fVar13);
            fVar15 = (float10)fcos(Var17);
            fVar15 = (float10)fpatan(-fVar14,fVar15 * fVar12);
            fVar14 = (float10)ghidra_CIacos();
            bVar1 = pbVar11[1];
            bVar2 = *pbVar11;
            bVar3 = pbVar11[-1];
            bVar4 = pbVar11[2];
            iVar9 = 0;
            fVar19 = 0.0;
            pfVar10 = param_3;
            if (0 < param_2) {
              do {
                fVar20 = (float)((int)fVar19 + 1);
                if (fVar20 * fVar20 <= (float)iVar9) {
                  fVar19 = (float)((int)fVar19 + 1);
                }
                fVar16 = FUN_00783130(fVar19,iVar9 - ((int)fVar19 + 1) * (int)fVar19,(float)fVar14,
                                      (float)fVar15);
                fVar16 = fVar16 * (float10)(float)((fVar12 / fVar13) * (float10)(fVar18 * fVar18));
                iVar9 = iVar9 + 1;
                fVar21 = (float)((float10)((float)bVar1 * 0.003921569) * fVar16) + *pfVar10;
                fVar20 = pfVar10[2];
                fVar8 = pfVar10[3];
                *pfVar10 = fVar21;
                pfVar10[1] = pfVar10[1];
                pfVar10[2] = fVar20;
                pfVar10[3] = fVar8;
                fVar22 = (float)((float10)((float)bVar2 * 0.003921569) * fVar16) + pfVar10[1];
                *pfVar10 = fVar21;
                pfVar10[1] = fVar22;
                pfVar10[2] = fVar20;
                pfVar10[3] = fVar8;
                fVar20 = (float)((float10)((float)bVar3 * 0.003921569) * fVar16) + pfVar10[2];
                *pfVar10 = fVar21;
                pfVar10[1] = fVar22;
                pfVar10[2] = fVar20;
                pfVar10[3] = fVar8;
                *pfVar10 = fVar21;
                pfVar10[1] = fVar22;
                pfVar10[2] = fVar20;
                pfVar10[3] = (float)(fVar16 * (float10)((float)bVar4 * 0.003921569)) + pfVar10[3];
                pfVar10 = pfVar10 + 4;
              } while (iVar9 < param_2);
            }
          }
          local_d4 = local_d4 + 1;
          pbVar11 = pbVar11 + 4;
        } while (local_d4 < iVar5);
      }
      local_d8 = local_d8 + 1;
      local_dc = local_dc + iVar5 * 4;
    } while (local_d8 < iVar6);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00784330 @ 0x00784330 (SporeApp(V2).c:543753)
void FUN_00784330(double param_1_, float *param_2, int param_3, float *param_4)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int local_18;
  
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar5 = param_2[3];
  if (0 < param_3) {
    local_18 = 1;
    do {
      fVar1 = (float)local_18;
      local_18 = local_18 + 2;
      param_3 = param_3 + -1;
      fVar1 = SQRT(fVar1 * DAT_0153ae10 * 4.0);
      *param_4 = fVar1 * fVar2;
      param_4[1] = fVar1 * fVar3;
      param_4[2] = fVar1 * fVar4;
      param_4[3] = fVar1 * fVar5;
      fVar2 = param_1 * fVar2;
      fVar3 = param_1 * fVar3;
      fVar4 = param_1 * fVar4;
      fVar5 = param_1 * fVar5;
      param_4 = param_4 + 4;
    } while (param_3 != 0);
  }
  return;
}

// FUN_007843a0 @ 0x007843a0 (SporeApp(V2).c:543790)
void FUN_007843a0(double param_1_, float *param_2, int param_3, float *param_4)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int local_18;
  
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar5 = param_2[3];
  if (0 < param_3) {
    local_18 = 1;
    do {
      fVar1 = (float)local_18;
      local_18 = local_18 + 2;
      param_3 = param_3 + -1;
      fVar1 = SQRT(fVar1 * DAT_0153ae10 * 4.0);
      *param_4 = fVar1 * fVar2 + *param_4;
      param_4[1] = fVar1 * fVar3 + param_4[1];
      param_4[2] = fVar1 * fVar4 + param_4[2];
      param_4[3] = fVar1 * fVar5 + param_4[3];
      fVar2 = param_1 * fVar2;
      fVar3 = param_1 * fVar3;
      fVar4 = param_1 * fVar4;
      fVar5 = param_1 * fVar5;
      param_4 = param_4 + 4;
    } while (param_3 != 0);
  }
  return;
}

// FUN_00784420 @ 0x00784420 (SporeApp(V2).c:543827) [frame]
void FUN_00784420(int param_1, float *param_2, float *param_3, float *param_4)
{
  GHIDRA_FRAME(0x350);
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  char *pcVar10;
#define local_34c GHIDRA_FARR(undefined4, [7], 0x34c)
#define local_330 GHIDRA_FARR(undefined4, [100], 0x330)
#define local_1a0 GHIDRA_FARR(float, [103], 0x1a0)
  
  uVar7 = param_1 * param_1;
  FUN_00783380(local_34c);
  memset(local_330,0,uVar7 * 0x10);
  iVar6 = 0;
  if (0 < param_1) {
    do {
      uVar2 = local_34c[iVar6];
      iVar1 = iVar6 + 1;
      iVar6 = iVar1 * iVar6;
      local_330[iVar6 * 4] = uVar2;
      local_330[iVar6 * 4 + 1] = uVar2;
      local_330[iVar6 * 4 + 2] = uVar2;
      local_330[iVar6 * 4 + 3] = uVar2;
      iVar6 = iVar1;
    } while (iVar1 < param_1);
  }
  if (param_1 == 3) {
    pcVar10 = &DAT_0153a330;
    iVar6 = 9;
  }
  else {
    if (param_1 != 4) {
      if (param_1 == 5) {
        FUN_00783cf0(0x19,(int)param_2,(int)local_330,local_1a0,&DAT_0153a670);
      }
      goto LAB_007844fb;
    }
    pcVar10 = &DAT_0153a400;
    iVar6 = 0x10;
  }
  FUN_00783cf0(iVar6,(int)param_2,(int)local_330,local_1a0,pcVar10);
LAB_007844fb: ;
  if (0 < (int)uVar7) {
    pfVar8 = local_1a0;
    pfVar9 = param_2;
    for (iVar6 = (uVar7 & 0xfffffff) * 4; iVar6 != 0; iVar6 = iVar6 + -1) {
      *pfVar9 = *pfVar8;
      pfVar8 = pfVar8 + 1;
      pfVar9 = pfVar9 + 1;
    }
  }
  FUN_00783c90(param_1,(int)param_2);
  FUN_00783b20(param_1,param_3,param_4,param_2);
  if (0 < (int)uVar7) {
    iVar6 = (int)local_1a0 - (int)param_2;
    do {
      pfVar8 = (float *)((int)param_2 + iVar6);
      fVar3 = pfVar8[1];
      fVar4 = pfVar8[2];
      fVar5 = pfVar8[3];
      *param_2 = *pfVar8 + *param_2;
      param_2[1] = fVar3 + param_2[1];
      param_2[2] = fVar4 + param_2[2];
      param_2[3] = fVar5 + param_2[3];
      param_2 = param_2 + 4;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  return;
}
#undef local_34c
#undef local_330
#undef local_1a0

// FUN_00784560 @ 0x00784560
/* GHIDRA-STUB: body failed to compile as C: '_DAT_016340cc' undeclared (first use in this function); did you mean 'DAT_016340cc'? @@ _DAT_016340cc; */
void FUN_00784560_ghidra(float *param_1, int param_2, undefined4 *param_3, undefined4 *param_4)
{
  ghidra_unimplemented("FUN_00784560_ghidra");
}
#if 0
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float *pfVar12;
  int iVar13;
  float local_10c [16];
  float local_cc [50];
  
  uVar9 = param_3[1];
  uVar10 = param_3[2];
  uVar11 = param_3[3];
  *param_4 = *param_3;
  param_4[1] = uVar9;
  param_4[2] = uVar10;
  param_4[3] = uVar11;
  if (1 < param_2) {
    fVar1 = param_1[1];
    fVar5 = (float)param_3[4];
    fVar6 = (float)param_3[5];
    fVar7 = (float)param_3[6];
    fVar8 = (float)param_3[7];
    fVar2 = param_1[2];
    fVar3 = *param_1;
    param_4[4] = fVar1 * fVar5;
    param_4[5] = fVar1 * fVar6;
    param_4[6] = fVar1 * fVar7;
    param_4[7] = fVar1 * fVar8;
    param_4[8] = fVar2 * fVar5;
    param_4[9] = fVar2 * fVar6;
    param_4[10] = fVar2 * fVar7;
    param_4[0xb] = fVar2 * fVar8;
    param_4[0xc] = fVar3 * fVar5;
    param_4[0xd] = fVar3 * fVar6;
    param_4[0xe] = fVar3 * fVar7;
    param_4[0xf] = fVar3 * fVar8;
    if (2 < param_2) {
      local_10c[0] = fVar3 * fVar1 * 2.0 * DAT_01634104;
      local_10c[1] = fVar2 * fVar1 * 2.0 * DAT_01634104;
      local_10c[2] = fVar2 * fVar2 - (fVar1 * fVar1 + fVar3 * fVar3) * DAT_016340dc;
      pfVar12 = (float *)(param_4 + 0x10);
      local_10c[3] = fVar3 * fVar2 * 2.0 * DAT_01634104;
      local_10c[4] = (fVar3 * fVar3 - fVar1 * fVar1) * DAT_01634104;
      fVar5 = (float)param_3[8];
      fVar6 = (float)param_3[9];
      fVar7 = (float)param_3[10];
      fVar8 = (float)param_3[0xb];
      iVar13 = 0;
      do {
        fVar4 = local_10c[iVar13];
        *pfVar12 = fVar4 * fVar5;
        pfVar12[1] = fVar4 * fVar6;
        pfVar12[2] = fVar4 * fVar7;
        pfVar12[3] = fVar4 * fVar8;
        iVar13 = iVar13 + 1;
        pfVar12 = pfVar12 + 4;
      } while (iVar13 < 5);
      if (3 < param_2) {
        local_cc[0] = (local_10c[4] * fVar1 + local_10c[0] * fVar3) * DAT_01634078;
        local_cc[1] = (local_10c[1] * fVar3 + local_10c[3] * fVar1 + local_10c[0] * fVar2) *
                      _DAT_016340cc;
        local_cc[2] = (DAT_016341e0 * local_10c[1] * fVar2 -
                      (local_10c[0] * fVar3 - local_10c[4] * fVar1) * DAT_016341b0) +
                      DAT_01634150 * local_10c[2] * fVar1;
        local_cc[3] = local_10c[2] * fVar2 -
                      (local_10c[1] * fVar1 + local_10c[3] * fVar3) * DAT_016340b0;
        local_cc[4] = (DAT_01634150 * local_10c[2] * fVar3 -
                      (local_10c[0] * fVar1 + local_10c[4] * fVar3) * DAT_016341b0) +
                      DAT_016341e0 * local_10c[3] * fVar2;
        local_cc[5] = ((local_10c[3] * fVar3 - local_10c[1] * fVar1) + local_10c[4] * fVar2) *
                      _DAT_016340cc;
        local_cc[6] = (local_10c[4] * fVar3 - local_10c[0] * fVar1) * DAT_01634078;
        pfVar12 = (float *)(param_4 + 0x24);
        fVar5 = (float)param_3[0xc];
        fVar6 = (float)param_3[0xd];
        fVar7 = (float)param_3[0xe];
        fVar8 = (float)param_3[0xf];
        iVar13 = 0;
        do {
          fVar4 = local_cc[iVar13];
          *pfVar12 = fVar4 * fVar5;
          pfVar12[1] = fVar4 * fVar6;
          pfVar12[2] = fVar4 * fVar7;
          pfVar12[3] = fVar4 * fVar8;
          iVar13 = iVar13 + 1;
          pfVar12 = pfVar12 + 4;
        } while (iVar13 < 7);
        if (4 < param_2) {
          local_10c[0] = (local_cc[6] * fVar1 + local_cc[0] * fVar3) * DAT_016340fc;
          local_10c[1] = (local_cc[5] * fVar1 + local_cc[1] * fVar3) * _DAT_0163409c +
                         DAT_016341dc * local_cc[0] * fVar2;
          local_10c[2] = ((local_cc[2] * fVar3 + local_cc[4] * fVar1) * DAT_016340d4 -
                         (local_cc[0] * fVar3 - local_cc[6] * fVar1) * DAT_01634130) +
                         DAT_01634104 * local_cc[1] * fVar2;
          local_10c[3] = (DAT_016340e8 * local_cc[2] * fVar2 -
                         (local_cc[1] * fVar3 - local_cc[5] * fVar1) * DAT_01634074) +
                         DAT_016340ec * local_cc[3] * fVar1;
          local_10c[4] = local_cc[3] * fVar2 -
                         (local_cc[2] * fVar1 + local_cc[4] * fVar3) * DAT_016340f8;
          local_10c[5] = (DAT_016340ec * local_cc[3] * fVar3 -
                         (local_cc[1] * fVar1 + local_cc[5] * fVar3) * DAT_01634074) +
                         DAT_016340e8 * local_cc[4] * fVar2;
          pfVar12 = (float *)(param_4 + 0x40);
          local_10c[6] = ((local_cc[4] * fVar3 - local_cc[2] * fVar1) * DAT_016340d4 -
                         (local_cc[0] * fVar1 + local_cc[6] * fVar3) * DAT_01634130) +
                         DAT_01634104 * local_cc[5] * fVar2;
          local_10c[7] = (local_cc[5] * fVar3 - local_cc[1] * fVar1) * _DAT_0163409c +
                         DAT_016341dc * local_cc[6] * fVar2;
          fVar5 = (float)param_3[0x10];
          fVar6 = (float)param_3[0x11];
          fVar7 = (float)param_3[0x12];
          fVar8 = (float)param_3[0x13];
          local_10c[8] = (local_cc[6] * fVar3 - local_cc[0] * fVar1) * DAT_016340fc;
          iVar13 = 0;
          do {
            fVar4 = local_10c[iVar13];
            *pfVar12 = fVar4 * fVar5;
            pfVar12[1] = fVar4 * fVar6;
            pfVar12[2] = fVar4 * fVar7;
            pfVar12[3] = fVar4 * fVar8;
            iVar13 = iVar13 + 1;
            pfVar12 = pfVar12 + 4;
          } while (iVar13 < 9);
          if (5 < param_2) {
            pfVar12 = (float *)(param_4 + 100);
            local_cc[0] = (local_10c[8] * fVar1 + local_10c[0] * fVar3) * 0.94868326;
            local_cc[1] = fVar2 * local_10c[0] * 0.6 +
                          (local_10c[7] * fVar1 + local_10c[1] * fVar3) * _DAT_01634134;
            local_cc[2] = local_10c[1] * fVar2 * 0.8 +
                          ((local_10c[6] * fVar1 + local_10c[2] * fVar3) * _DAT_0163410c -
                          (local_10c[0] * fVar3 - local_10c[8] * fVar1) * _DAT_01634168);
            local_cc[3] = local_10c[2] * fVar2 * 0.9165151 +
                          ((local_10c[5] * fVar1 + local_10c[3] * fVar3) * _DAT_016340e4 -
                          (local_10c[1] * fVar3 - local_10c[7] * fVar1) * _DAT_016340a8);
            local_cc[4] = local_10c[3] * fVar2 * 0.9797959 +
                          (local_10c[4] * _DAT_01634064 * fVar1 -
                          (local_10c[2] * fVar3 - local_10c[6] * fVar1) * _DAT_0163405c);
            local_cc[5] = local_10c[4] * fVar2 -
                          (local_10c[3] * fVar1 + local_10c[5] * fVar3) * 0.6324555;
            local_cc[6] = local_10c[5] * fVar2 * 0.9797959 +
                          (local_10c[4] * _DAT_01634064 * fVar3 -
                          (local_10c[2] * fVar1 + local_10c[6] * fVar3) * _DAT_0163405c);
            local_cc[7] = local_10c[6] * fVar2 * 0.9165151 +
                          ((local_10c[5] * fVar3 - local_10c[3] * fVar1) * _DAT_016340e4 -
                          (local_10c[1] * fVar1 + local_10c[7] * fVar3) * _DAT_016340a8);
            local_cc[8] = local_10c[7] * fVar2 * 0.8 +
                          ((local_10c[6] * fVar3 - local_10c[2] * fVar1) * _DAT_0163410c -
                          (local_10c[0] * fVar1 + local_10c[8] * fVar3) * _DAT_01634168);
            fVar5 = (float)param_3[0x14];
            fVar6 = (float)param_3[0x15];
            fVar7 = (float)param_3[0x16];
            fVar8 = (float)param_3[0x17];
            iVar13 = 0;
            local_cc[9] = local_10c[8] * fVar2 * 0.6 +
                          (local_10c[7] * fVar3 - local_10c[1] * fVar1) * _DAT_01634134;
            local_cc[10] = (local_10c[8] * fVar3 - local_10c[0] * fVar1) * 0.94868326;
            do {
              fVar4 = local_cc[iVar13];
              *pfVar12 = fVar4 * fVar5;
              pfVar12[1] = fVar4 * fVar6;
              pfVar12[2] = fVar4 * fVar7;
              pfVar12[3] = fVar4 * fVar8;
              iVar13 = iVar13 + 1;
              pfVar12 = pfVar12 + 4;
            } while (iVar13 < 0xb);
            if (param_2 < 7) {
              return;
            }
            pfVar12 = (float *)(param_4 + 0x90);
            local_10c[0] = (local_cc[0] * fVar3 + local_cc[10] * fVar1) * 0.95742714;
            local_10c[1] = local_cc[0] * fVar2 * 0.5527708 +
                           (local_cc[9] * fVar1 + local_cc[1] * fVar3) * 0.8740074;
            local_10c[2] = (local_cc[1] * _DAT_016340cc * fVar2 +
                           (local_cc[8] * fVar1 + local_cc[2] * fVar3) * DAT_016340ec) -
                           (local_cc[0] * fVar3 - local_cc[10] * fVar1) * 0.11785113;
            local_10c[3] = local_cc[2] * DAT_01634104 * fVar2 +
                           ((local_cc[3] * fVar3 + local_cc[7] * fVar1) * 0.70710677 -
                           (local_cc[1] * fVar3 - local_cc[9] * fVar1) * 0.20412415);
            local_10c[4] = local_cc[3] * DAT_016341e0 * fVar2 +
                           ((local_cc[6] * fVar1 + local_cc[4] * fVar3) * 0.62360954 -
                           (local_cc[2] * fVar3 - local_cc[8] * fVar1) * _DAT_0163407c);
            local_10c[5] = fVar1 * local_cc[5] * 0.7637626 +
                           (local_cc[4] * fVar2 * 0.9860133 -
                           (local_cc[3] * fVar3 - local_cc[7] * fVar1) * 0.37267798);
            local_10c[6] = local_cc[5] * fVar2 -
                           (local_cc[4] * fVar1 + local_cc[6] * fVar3) * 0.6454972;
            local_10c[7] = local_cc[6] * fVar2 * 0.9860133 +
                           (fVar3 * local_cc[5] * 0.7637626 -
                           (local_cc[3] * fVar1 + local_cc[7] * fVar3) * 0.37267798);
            fVar5 = (float)param_3[0x18];
            fVar6 = (float)param_3[0x19];
            fVar7 = (float)param_3[0x1a];
            fVar8 = (float)param_3[0x1b];
            iVar13 = 0;
            local_10c[8] = local_cc[7] * DAT_016341e0 * fVar2 +
                           ((local_cc[6] * fVar3 - local_cc[4] * fVar1) * 0.62360954 -
                           (local_cc[2] * fVar1 + local_cc[8] * fVar3) * _DAT_0163407c);
            local_10c[9] = local_cc[8] * DAT_01634104 * fVar2 +
                           ((local_cc[7] * fVar3 - local_cc[3] * fVar1) * 0.70710677 -
                           (local_cc[1] * fVar1 + local_cc[9] * fVar3) * 0.20412415);
            local_10c[10] =
                 (local_cc[9] * _DAT_016340cc * fVar2 +
                 (local_cc[8] * fVar3 - local_cc[2] * fVar1) * DAT_016340ec) -
                 (local_cc[0] * fVar1 + local_cc[10] * fVar3) * 0.11785113;
            local_10c[0xb] =
                 local_cc[10] * fVar2 * 0.5527708 +
                 (local_cc[9] * fVar3 - local_cc[1] * fVar1) * 0.8740074;
            local_10c[0xc] = (local_cc[10] * fVar3 - local_cc[0] * fVar1) * 0.95742714;
            do {
              fVar4 = local_10c[iVar13];
              *pfVar12 = fVar4 * fVar5;
              pfVar12[1] = fVar4 * fVar6;
              pfVar12[2] = fVar4 * fVar7;
              pfVar12[3] = fVar4 * fVar8;
              iVar13 = iVar13 + 1;
              pfVar12 = pfVar12 + 4;
            } while (iVar13 < 0xd);
            if (7 < param_2) {
              pfVar12 = (float *)(param_4 + 0xc4);
              local_cc[0] = (local_10c[0] * fVar3 + local_10c[0xc] * fVar1) * 0.9636241;
              local_cc[1] = local_10c[0] * fVar2 * 0.5150787 +
                            (local_10c[1] * fVar3 + local_10c[0xb] * fVar1) * 0.89214253;
              local_cc[2] = local_10c[1] * fVar2 * 0.6998542 +
                            ((local_10c[2] * fVar3 + local_10c[10] * fVar1) * 0.82065177 -
                            (local_10c[0] * fVar3 - local_10c[0xc] * fVar1) * 0.101015255);
              local_cc[3] = local_10c[2] * fVar2 * 0.82065177 +
                            ((local_10c[3] * fVar3 + local_10c[9] * fVar1) * 0.7491492 -
                            (local_10c[1] * fVar3 - local_10c[0xb] * fVar1) * 0.17496355);
              local_cc[4] = local_10c[3] * fVar2 * 0.9035079 +
                            ((local_10c[4] * fVar3 + local_10c[8] * fVar1) * 0.6776309 -
                            (local_10c[2] * fVar3 - local_10c[10] * fVar1) * 0.24743582);
              local_cc[5] = local_10c[4] * fVar2 * 0.95831484 +
                            ((local_10c[7] * fVar1 + local_10c[5] * fVar3) * 0.60609156 -
                            (local_10c[3] * fVar3 - local_10c[9] * fVar1) * 0.31943828);
              local_cc[6] = fVar1 * local_10c[6] * 0.75592893 +
                            (local_10c[5] * fVar2 * 0.98974335 -
                            (local_10c[4] * fVar3 - local_10c[8] * fVar1) * 0.3912304);
              local_cc[7] = local_10c[6] * fVar2 -
                            (local_10c[5] * fVar1 + local_10c[7] * fVar3) * 0.65465367;
              local_cc[8] = local_10c[7] * fVar2 * 0.98974335 +
                            (fVar3 * local_10c[6] * 0.75592893 -
                            (local_10c[4] * fVar1 + local_10c[8] * fVar3) * 0.3912304);
              local_cc[9] = fVar2 * local_10c[8] * 0.95831484 +
                            ((local_10c[7] * fVar3 - local_10c[5] * fVar1) * 0.60609156 -
                            (local_10c[3] * fVar1 + local_10c[9] * fVar3) * 0.31943828);
              local_cc[10] = local_10c[9] * fVar2 * 0.9035079 +
                             ((local_10c[8] * fVar3 - local_10c[4] * fVar1) * 0.6776309 -
                             (local_10c[2] * fVar1 + local_10c[10] * fVar3) * 0.24743582);
              fVar5 = (float)param_3[0x1c];
              fVar6 = (float)param_3[0x1d];
              fVar7 = (float)param_3[0x1e];
              fVar8 = (float)param_3[0x1f];
              iVar13 = 0;
              local_cc[0xb] =
                   fVar2 * local_10c[10] * 0.82065177 +
                   ((local_10c[9] * fVar3 - local_10c[3] * fVar1) * 0.7491492 -
                   (local_10c[1] * fVar1 + local_10c[0xb] * fVar3) * 0.17496355);
              local_cc[0xc] =
                   local_10c[0xb] * fVar2 * 0.6998542 +
                   ((local_10c[10] * fVar3 - local_10c[2] * fVar1) * 0.82065177 -
                   (local_10c[0] * fVar1 + local_10c[0xc] * fVar3) * 0.101015255);
              local_cc[0xd] =
                   local_10c[0xc] * fVar2 * 0.5150787 +
                   (local_10c[0xb] * fVar3 - local_10c[1] * fVar1) * 0.89214253;
              local_cc[0xe] = (local_10c[0xc] * fVar3 - local_10c[0] * fVar1) * 0.9636241;
              do {
                fVar1 = local_cc[iVar13];
                *pfVar12 = fVar1 * fVar5;
                pfVar12[1] = fVar1 * fVar6;
                pfVar12[2] = fVar1 * fVar7;
                pfVar12[3] = fVar1 * fVar8;
                iVar13 = iVar13 + 1;
                pfVar12 = pfVar12 + 4;
              } while (iVar13 < 0xf);
              return;
            }
          }
        }
      }
    }
  }
  return;
#endif

// FUN_00785500 @ 0x00785500
/* GHIDRA-STUB: body failed to compile as C: '_DAT_016340cc' undeclared (first use in this function); did you mean 'DAT_016340cc'? @@ _DAT_016340cc; */
void FUN_00785500_ghidra(float *param_1, int param_2, float *param_3, float *param_4)
{
  ghidra_unimplemented("FUN_00785500_ghidra");
}
#if 0
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float local_13c [15];
  undefined8 local_100;
  float fStack_f8;
  float fStack_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_5c [22];
  
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  fVar3 = param_3[3];
  *param_4 = *param_3 + *param_4;
  param_4[1] = fVar1 + param_4[1];
  param_4[2] = fVar2 + param_4[2];
  param_4[3] = fVar3 + param_4[3];
  if (1 < param_2) {
    fVar1 = param_1[1];
    fVar6 = param_3[4];
    fVar7 = param_3[5];
    fVar4 = param_3[6];
    fVar8 = param_3[7];
    fVar2 = param_1[2];
    fVar3 = *param_1;
    param_4[4] = fVar1 * fVar6 + param_4[4];
    param_4[5] = fVar1 * fVar7 + param_4[5];
    param_4[6] = fVar1 * fVar4 + param_4[6];
    param_4[7] = fVar1 * fVar8 + param_4[7];
    param_4[8] = fVar2 * fVar6 + param_4[8];
    param_4[9] = fVar2 * fVar7 + param_4[9];
    param_4[10] = fVar2 * fVar4 + param_4[10];
    param_4[0xb] = fVar2 * fVar8 + param_4[0xb];
    param_4[0xc] = fVar3 * fVar6 + param_4[0xc];
    param_4[0xd] = fVar3 * fVar7 + param_4[0xd];
    param_4[0xe] = fVar3 * fVar4 + param_4[0xe];
    param_4[0xf] = fVar3 * fVar8 + param_4[0xf];
    if (2 < param_2) {
      local_13c[0] = fVar3 * fVar1 * 2.0 * DAT_01634104;
      local_13c[1] = fVar2 * fVar1 * 2.0 * DAT_01634104;
      local_13c[2] = fVar2 * fVar2 - (fVar1 * fVar1 + fVar3 * fVar3) * DAT_016340dc;
      local_13c[4] = (fVar3 * fVar3 - fVar1 * fVar1) * DAT_01634104;
      pfVar9 = param_4 + 0x10;
      fVar6 = param_3[8];
      fVar7 = param_3[9];
      fStack_f8 = param_3[10];
      fStack_f4 = param_3[0xb];
      local_13c[3] = fVar3 * fVar2 * 2.0 * DAT_01634104;
      iVar10 = 0;
      local_100 = *(undefined8 *)(param_3 + 8);
      do {
        fVar4 = local_13c[iVar10];
        *pfVar9 = fVar4 * fVar6 + *pfVar9;
        pfVar9[1] = fVar4 * fVar7 + pfVar9[1];
        pfVar9[2] = fVar4 * fStack_f8 + pfVar9[2];
        pfVar9[3] = fVar4 * fStack_f4 + pfVar9[3];
        iVar10 = iVar10 + 1;
        pfVar9 = pfVar9 + 4;
      } while (iVar10 < 5);
      if (3 < param_2) {
        fVar11 = (local_13c[4] * fVar1 + local_13c[0] * fVar3) * DAT_01634078;
        fVar12 = (local_13c[1] * fVar3 + local_13c[3] * fVar1 + local_13c[0] * fVar2) *
                 _DAT_016340cc;
        fStack_f8 = (DAT_016341e0 * local_13c[1] * fVar2 -
                    (local_13c[0] * fVar3 - local_13c[4] * fVar1) * DAT_016341b0) +
                    DAT_01634150 * local_13c[2] * fVar1;
        fStack_f4 = local_13c[2] * fVar2 -
                    (local_13c[1] * fVar1 + local_13c[3] * fVar3) * DAT_016340b0;
        local_f0 = (DAT_01634150 * local_13c[2] * fVar3 -
                   (local_13c[0] * fVar1 + local_13c[4] * fVar3) * DAT_016341b0) +
                   DAT_016341e0 * local_13c[3] * fVar2;
        local_ec = ((local_13c[3] * fVar3 - local_13c[1] * fVar1) + local_13c[4] * fVar2) *
                   _DAT_016340cc;
        local_e8 = (local_13c[4] * fVar3 - local_13c[0] * fVar1) * DAT_01634078;
        pfVar9 = param_4 + 0x24;
        fVar6 = param_3[0xc];
        fVar7 = param_3[0xd];
        fVar4 = param_3[0xe];
        fVar8 = param_3[0xf];
        local_100 = CONCAT44(fVar12,fVar11);
        iVar10 = 0;
        do {
          fVar5 = *(float *)((int)&local_100 + iVar10 * 4);
          *pfVar9 = fVar5 * fVar6;
          pfVar9[1] = fVar5 * fVar7;
          pfVar9[2] = fVar5 * fVar4;
          pfVar9[3] = fVar5 * fVar8;
          iVar10 = iVar10 + 1;
          pfVar9 = pfVar9 + 4;
        } while (iVar10 < 7);
        if (4 < param_2) {
          local_13c[0] = (local_e8 * fVar1 + fVar11 * fVar3) * DAT_016340fc;
          local_13c[1] = (local_ec * fVar1 + fVar12 * fVar3) * _DAT_0163409c +
                         DAT_016341dc * fVar11 * fVar2;
          local_13c[2] = ((fStack_f8 * fVar3 + local_f0 * fVar1) * DAT_016340d4 -
                         (fVar11 * fVar3 - local_e8 * fVar1) * DAT_01634130) +
                         DAT_01634104 * fVar12 * fVar2;
          local_13c[3] = (DAT_016340e8 * fStack_f8 * fVar2 -
                         (fVar12 * fVar3 - local_ec * fVar1) * DAT_01634074) +
                         DAT_016340ec * fStack_f4 * fVar1;
          local_13c[4] = fStack_f4 * fVar2 - (fStack_f8 * fVar1 + local_f0 * fVar3) * DAT_016340f8;
          local_13c[5] = (DAT_016340ec * fStack_f4 * fVar3 -
                         (fVar12 * fVar1 + local_ec * fVar3) * DAT_01634074) +
                         DAT_016340e8 * local_f0 * fVar2;
          pfVar9 = param_4 + 0x40;
          local_13c[6] = ((local_f0 * fVar3 - fStack_f8 * fVar1) * DAT_016340d4 -
                         (fVar11 * fVar1 + local_e8 * fVar3) * DAT_01634130) +
                         DAT_01634104 * local_ec * fVar2;
          local_13c[7] = (local_ec * fVar3 - fVar12 * fVar1) * _DAT_0163409c +
                         DAT_016341dc * local_e8 * fVar2;
          fVar6 = param_3[0x10];
          fVar7 = param_3[0x11];
          fVar4 = param_3[0x12];
          fVar8 = param_3[0x13];
          local_13c[8] = (local_e8 * fVar3 - fVar11 * fVar1) * DAT_016340fc;
          iVar10 = 0;
          do {
            fVar11 = local_13c[iVar10];
            *pfVar9 = fVar11 * fVar6;
            pfVar9[1] = fVar11 * fVar7;
            pfVar9[2] = fVar11 * fVar4;
            pfVar9[3] = fVar11 * fVar8;
            iVar10 = iVar10 + 1;
            pfVar9 = pfVar9 + 4;
          } while (iVar10 < 9);
          if (5 < param_2) {
            pfVar9 = param_4 + 100;
            fVar12 = (local_13c[8] * fVar1 + local_13c[0] * fVar3) * 0.94868326;
            fVar11 = fVar2 * local_13c[0] * 0.6 +
                     (local_13c[7] * fVar1 + local_13c[1] * fVar3) * _DAT_01634134;
            local_100 = CONCAT44(fVar11,fVar12);
            fStack_f8 = local_13c[1] * fVar2 * 0.8 +
                        ((local_13c[6] * fVar1 + local_13c[2] * fVar3) * _DAT_0163410c -
                        (local_13c[0] * fVar3 - local_13c[8] * fVar1) * _DAT_01634168);
            fStack_f4 = local_13c[2] * fVar2 * 0.9165151 +
                        ((local_13c[5] * fVar1 + local_13c[3] * fVar3) * _DAT_016340e4 -
                        (local_13c[1] * fVar3 - local_13c[7] * fVar1) * _DAT_016340a8);
            local_f0 = local_13c[3] * fVar2 * 0.9797959 +
                       (local_13c[4] * _DAT_01634064 * fVar1 -
                       (local_13c[2] * fVar3 - local_13c[6] * fVar1) * _DAT_0163405c);
            local_ec = local_13c[4] * fVar2 -
                       (local_13c[3] * fVar1 + local_13c[5] * fVar3) * 0.6324555;
            local_e8 = local_13c[5] * fVar2 * 0.9797959 +
                       (local_13c[4] * _DAT_01634064 * fVar3 -
                       (local_13c[2] * fVar1 + local_13c[6] * fVar3) * _DAT_0163405c);
            local_e4 = local_13c[6] * fVar2 * 0.9165151 +
                       ((local_13c[5] * fVar3 - local_13c[3] * fVar1) * _DAT_016340e4 -
                       (local_13c[1] * fVar1 + local_13c[7] * fVar3) * _DAT_016340a8);
            local_e0 = local_13c[7] * fVar2 * 0.8 +
                       ((local_13c[6] * fVar3 - local_13c[2] * fVar1) * _DAT_0163410c -
                       (local_13c[0] * fVar1 + local_13c[8] * fVar3) * _DAT_01634168);
            fVar6 = param_3[0x14];
            fVar7 = param_3[0x15];
            fVar4 = param_3[0x16];
            fVar8 = param_3[0x17];
            iVar10 = 0;
            local_dc = local_13c[8] * fVar2 * 0.6 +
                       (local_13c[7] * fVar3 - local_13c[1] * fVar1) * _DAT_01634134;
            local_d8 = (local_13c[8] * fVar3 - local_13c[0] * fVar1) * 0.94868326;
            do {
              fVar5 = *(float *)((int)&local_100 + iVar10 * 4);
              *pfVar9 = fVar5 * fVar6;
              pfVar9[1] = fVar5 * fVar7;
              pfVar9[2] = fVar5 * fVar4;
              pfVar9[3] = fVar5 * fVar8;
              iVar10 = iVar10 + 1;
              pfVar9 = pfVar9 + 4;
            } while (iVar10 < 0xb);
            if (param_2 < 7) {
              return;
            }
            pfVar9 = param_4 + 0x90;
            local_13c[0] = (fVar12 * fVar3 + local_d8 * fVar1) * 0.95742714;
            local_13c[1] = fVar12 * fVar2 * 0.5527708 +
                           (local_dc * fVar1 + fVar11 * fVar3) * 0.8740074;
            local_13c[2] = (fVar11 * _DAT_016340cc * fVar2 +
                           (local_e0 * fVar1 + fStack_f8 * fVar3) * DAT_016340ec) -
                           (fVar12 * fVar3 - local_d8 * fVar1) * 0.11785113;
            local_13c[3] = fStack_f8 * DAT_01634104 * fVar2 +
                           ((fStack_f4 * fVar3 + local_e4 * fVar1) * 0.70710677 -
                           (fVar11 * fVar3 - local_dc * fVar1) * 0.20412415);
            local_13c[4] = fStack_f4 * DAT_016341e0 * fVar2 +
                           ((local_e8 * fVar1 + local_f0 * fVar3) * 0.62360954 -
                           (fStack_f8 * fVar3 - local_e0 * fVar1) * _DAT_0163407c);
            local_13c[5] = fVar1 * local_ec * 0.7637626 +
                           (local_f0 * fVar2 * 0.9860133 -
                           (fStack_f4 * fVar3 - local_e4 * fVar1) * 0.37267798);
            local_13c[6] = local_ec * fVar2 - (local_f0 * fVar1 + local_e8 * fVar3) * 0.6454972;
            local_13c[7] = local_e8 * fVar2 * 0.9860133 +
                           (fVar3 * local_ec * 0.7637626 -
                           (fStack_f4 * fVar1 + local_e4 * fVar3) * 0.37267798);
            fVar6 = param_3[0x18];
            fVar7 = param_3[0x19];
            fVar4 = param_3[0x1a];
            fVar8 = param_3[0x1b];
            iVar10 = 0;
            local_13c[8] = local_e4 * DAT_016341e0 * fVar2 +
                           ((local_e8 * fVar3 - local_f0 * fVar1) * 0.62360954 -
                           (fStack_f8 * fVar1 + local_e0 * fVar3) * _DAT_0163407c);
            local_13c[9] = local_e0 * DAT_01634104 * fVar2 +
                           ((local_e4 * fVar3 - fStack_f4 * fVar1) * 0.70710677 -
                           (fVar11 * fVar1 + local_dc * fVar3) * 0.20412415);
            local_13c[10] =
                 (local_dc * _DAT_016340cc * fVar2 +
                 (local_e0 * fVar3 - fStack_f8 * fVar1) * DAT_016340ec) -
                 (fVar12 * fVar1 + local_d8 * fVar3) * 0.11785113;
            local_13c[0xb] =
                 local_d8 * fVar2 * 0.5527708 + (local_dc * fVar3 - fVar11 * fVar1) * 0.8740074;
            local_13c[0xc] = (local_d8 * fVar3 - fVar12 * fVar1) * 0.95742714;
            do {
              fVar11 = local_13c[iVar10];
              *pfVar9 = fVar11 * fVar6;
              pfVar9[1] = fVar11 * fVar7;
              pfVar9[2] = fVar11 * fVar4;
              pfVar9[3] = fVar11 * fVar8;
              iVar10 = iVar10 + 1;
              pfVar9 = pfVar9 + 4;
            } while (iVar10 < 0xd);
            if (7 < param_2) {
              pfVar9 = param_4 + 0xc4;
              local_5c[0] = (local_13c[0] * fVar3 + local_13c[0xc] * fVar1) * 0.9636241;
              local_100 = 0x3fe07b8660000000;
              local_5c[1] = local_13c[0] * fVar2 * 0.5150787 +
                            (local_13c[1] * fVar3 + local_13c[0xb] * fVar1) * 0.89214253;
              local_5c[2] = local_13c[1] * fVar2 * 0.6998542 +
                            ((local_13c[2] * fVar3 + local_13c[10] * fVar1) * 0.82065177 -
                            (local_13c[0] * fVar3 - local_13c[0xc] * fVar1) * 0.101015255);
              local_5c[3] = local_13c[2] * fVar2 * 0.82065177 +
                            ((local_13c[3] * fVar3 + local_13c[9] * fVar1) * 0.7491492 -
                            (local_13c[1] * fVar3 - local_13c[0xb] * fVar1) * 0.17496355);
              local_5c[4] = local_13c[3] * fVar2 * 0.9035079 +
                            ((local_13c[4] * fVar3 + local_13c[8] * fVar1) * 0.6776309 -
                            (local_13c[2] * fVar3 - local_13c[10] * fVar1) * 0.24743582);
              local_5c[5] = local_13c[4] * fVar2 * 0.95831484 +
                            ((local_13c[7] * fVar1 + local_13c[5] * fVar3) * 0.60609156 -
                            (local_13c[3] * fVar3 - local_13c[9] * fVar1) * 0.31943828);
              local_5c[6] = fVar1 * local_13c[6] * 0.75592893 +
                            (local_13c[5] * fVar2 * 0.98974335 -
                            (local_13c[4] * fVar3 - local_13c[8] * fVar1) * 0.3912304);
              local_5c[7] = local_13c[6] * fVar2 -
                            (local_13c[5] * fVar1 + local_13c[7] * fVar3) * 0.65465367;
              local_5c[8] = local_13c[7] * fVar2 * 0.98974335 +
                            (fVar3 * local_13c[6] * 0.75592893 -
                            (local_13c[4] * fVar1 + local_13c[8] * fVar3) * 0.3912304);
              local_5c[9] = fVar2 * local_13c[8] * 0.95831484 +
                            ((local_13c[7] * fVar3 - local_13c[5] * fVar1) * 0.60609156 -
                            (local_13c[3] * fVar1 + local_13c[9] * fVar3) * 0.31943828);
              local_5c[10] = local_13c[9] * fVar2 * 0.9035079 +
                             ((local_13c[8] * fVar3 - local_13c[4] * fVar1) * 0.6776309 -
                             (local_13c[2] * fVar1 + local_13c[10] * fVar3) * 0.24743582);
              fVar6 = param_3[0x1c];
              fVar7 = param_3[0x1d];
              fVar4 = param_3[0x1e];
              fVar8 = param_3[0x1f];
              iVar10 = 0;
              local_5c[0xb] =
                   fVar2 * local_13c[10] * 0.82065177 +
                   ((local_13c[9] * fVar3 - local_13c[3] * fVar1) * 0.7491492 -
                   (local_13c[1] * fVar1 + local_13c[0xb] * fVar3) * 0.17496355);
              local_5c[0xc] =
                   local_13c[0xb] * fVar2 * 0.6998542 +
                   ((local_13c[10] * fVar3 - local_13c[2] * fVar1) * 0.82065177 -
                   (local_13c[0] * fVar1 + local_13c[0xc] * fVar3) * 0.101015255);
              local_5c[0xd] =
                   local_13c[0xc] * fVar2 * 0.5150787 +
                   (local_13c[0xb] * fVar3 - local_13c[1] * fVar1) * 0.89214253;
              local_5c[0xe] = (local_13c[0xc] * fVar3 - local_13c[0] * fVar1) * 0.9636241;
              do {
                fVar1 = local_5c[iVar10];
                *pfVar9 = fVar1 * fVar6;
                pfVar9[1] = fVar1 * fVar7;
                pfVar9[2] = fVar1 * fVar4;
                pfVar9[3] = fVar1 * fVar8;
                iVar10 = iVar10 + 1;
                pfVar9 = pfVar9 + 4;
              } while (iVar10 < 0xf);
              return;
            }
          }
        }
      }
    }
  }
  return;
#endif

// FUN_00794610 @ 0x00794610 (SporeApp(V2).c:544519) [code_label]
void FUN_00794610(int param_1, int param_2, int param_3, void *param_4, char *param_5)
{
  extern uint LAB_007948b3();
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  char cVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
  memset(param_4,0,param_1 << 4);
  cVar6 = *param_5;
  do {
    if (cVar6 < '\0') {
      return;
    }
    iVar10 = (int)ROUND(SQRT((float)(int)cVar6));
    if (SQRT((float)(int)cVar6) < (float)iVar10) {
      iVar10 = iVar10 + -1;
    }
    iVar11 = (int)ROUND(SQRT((float)(int)param_5[1]));
    if (SQRT((float)(int)param_5[1]) < (float)iVar11) {
      iVar11 = iVar11 + -1;
    }
    iVar12 = (int)ROUND(SQRT((float)(int)param_5[2]));
    if (SQRT((float)(int)param_5[2]) < (float)iVar12) {
      iVar12 = iVar12 + -1;
    }
    if ((((iVar10 + 1) * iVar10 - (int)*param_5 == 0) &&
        ((iVar11 + 1) * iVar11 - (int)param_5[1] == 0)) &&
       ((iVar12 + 1) * iVar12 - (int)param_5[2] == 0)) {
      fVar5 = *(float *)(param_5 + 4);
      iVar13 = iVar10 * 0x10;
      if (iVar10 == iVar11) {
        pfVar1 = (float *)(iVar13 + param_3);
        fVar19 = pfVar1[1];
        fVar20 = pfVar1[2];
        fVar21 = pfVar1[3];
        fVar16 = *(float *)(param_2 + iVar10 * 4) * fVar5;
        iVar11 = iVar12 * 0x10;
        pfVar2 = (float *)(iVar11 + (int)param_4);
        fVar22 = pfVar2[1];
        fVar23 = pfVar2[2];
        fVar24 = pfVar2[3];
        pfVar3 = (float *)(iVar11 + (int)param_4);
        *pfVar3 = fVar16 * *pfVar1 + *pfVar2;
        pfVar3[1] = fVar16 * fVar19 + fVar22;
        pfVar3[2] = fVar16 * fVar20 + fVar23;
        pfVar3[3] = fVar16 * fVar21 + fVar24;
        if (iVar10 == iVar12) goto LAB_007948b3;
        fVar19 = *(float *)(param_2 + iVar12 * 4);
        pfVar1 = (float *)(iVar13 + param_3);
        pfVar2 = (float *)(iVar11 + param_3);
        fVar21 = *pfVar2;
        fVar22 = pfVar2[1];
        fVar23 = pfVar2[2];
        fVar24 = pfVar2[3];
        fVar16 = fVar19 * *pfVar1;
        fVar17 = fVar19 * pfVar1[1];
        fVar18 = fVar19 * pfVar1[2];
        fVar19 = fVar19 * pfVar1[3];
        fVar20 = *(float *)(param_2 + iVar10 * 4);
        iVar14 = iVar13;
      }
      else if (iVar11 == iVar12) {
        fVar16 = fVar5 * *(float *)(param_2 + iVar11 * 4);
        iVar14 = iVar11 * 0x10;
        pfVar1 = (float *)(iVar14 + param_3);
        fVar19 = pfVar1[1];
        fVar20 = pfVar1[2];
        fVar21 = pfVar1[3];
        pfVar2 = (float *)(iVar13 + (int)param_4);
        fVar22 = pfVar2[1];
        fVar23 = pfVar2[2];
        fVar24 = pfVar2[3];
        pfVar3 = (float *)(iVar13 + (int)param_4);
        *pfVar3 = fVar16 * *pfVar1 + *pfVar2;
        pfVar3[1] = fVar16 * fVar19 + fVar22;
        pfVar3[2] = fVar16 * fVar20 + fVar23;
        pfVar3[3] = fVar16 * fVar21 + fVar24;
        fVar19 = *(float *)(param_2 + iVar10 * 4);
        pfVar1 = (float *)(iVar14 + param_3);
        pfVar2 = (float *)(iVar13 + param_3);
        fVar21 = *pfVar2;
        fVar22 = pfVar2[1];
        fVar23 = pfVar2[2];
        fVar24 = pfVar2[3];
        fVar16 = fVar19 * *pfVar1;
        fVar17 = fVar19 * pfVar1[1];
        fVar18 = fVar19 * pfVar1[2];
        fVar19 = fVar19 * pfVar1[3];
        fVar20 = *(float *)(param_2 + iVar11 * 4);
      }
      else {
        iVar14 = iVar12 * 0x10;
        iVar15 = iVar11 * 0x10;
        fVar19 = *(float *)(param_2 + iVar12 * 4);
        pfVar1 = (float *)(iVar15 + param_3);
        fVar21 = pfVar1[1];
        fVar22 = pfVar1[2];
        fVar23 = pfVar1[3];
        fVar20 = *(float *)(param_2 + iVar11 * 4);
        pfVar2 = (float *)(iVar14 + param_3);
        fVar24 = pfVar2[1];
        fVar16 = pfVar2[2];
        fVar17 = pfVar2[3];
        pfVar3 = (float *)(iVar13 + (int)param_4);
        fVar18 = pfVar3[1];
        fVar7 = pfVar3[2];
        fVar8 = pfVar3[3];
        pfVar4 = (float *)(iVar13 + (int)param_4);
        *pfVar4 = (fVar19 * *pfVar1 + fVar20 * *pfVar2) * fVar5 + *pfVar3;
        pfVar4[1] = (fVar19 * fVar21 + fVar20 * fVar24) * fVar5 + fVar18;
        pfVar4[2] = (fVar19 * fVar22 + fVar20 * fVar16) * fVar5 + fVar7;
        pfVar4[3] = (fVar19 * fVar23 + fVar20 * fVar17) * fVar5 + fVar8;
        fVar19 = *(float *)(param_2 + iVar12 * 4);
        pfVar1 = (float *)(iVar13 + param_3);
        fVar21 = pfVar1[1];
        fVar22 = pfVar1[2];
        fVar23 = pfVar1[3];
        pfVar2 = (float *)(iVar14 + param_3);
        fVar24 = pfVar2[1];
        fVar16 = pfVar2[2];
        fVar17 = pfVar2[3];
        fVar20 = *(float *)(param_2 + iVar10 * 4);
        pfVar3 = (float *)(iVar15 + (int)param_4);
        fVar18 = pfVar3[1];
        fVar7 = pfVar3[2];
        fVar8 = pfVar3[3];
        pfVar4 = (float *)(iVar15 + (int)param_4);
        *pfVar4 = (fVar19 * *pfVar1 + fVar20 * *pfVar2) * fVar5 + *pfVar3;
        pfVar4[1] = (fVar19 * fVar21 + fVar20 * fVar24) * fVar5 + fVar18;
        pfVar4[2] = (fVar19 * fVar22 + fVar20 * fVar16) * fVar5 + fVar7;
        pfVar4[3] = (fVar19 * fVar23 + fVar20 * fVar17) * fVar5 + fVar8;
        pfVar1 = (float *)(iVar15 + param_3);
        fVar19 = *(float *)(param_2 + iVar10 * 4);
        pfVar2 = (float *)(iVar13 + param_3);
        fVar21 = *pfVar2;
        fVar22 = pfVar2[1];
        fVar23 = pfVar2[2];
        fVar24 = pfVar2[3];
        fVar16 = fVar19 * *pfVar1;
        fVar17 = fVar19 * pfVar1[1];
        fVar18 = fVar19 * pfVar1[2];
        fVar19 = fVar19 * pfVar1[3];
        fVar20 = *(float *)(param_2 + iVar11 * 4);
      }
      pfVar1 = (float *)(iVar14 + (int)param_4);
      fVar7 = pfVar1[1];
      fVar8 = pfVar1[2];
      fVar9 = pfVar1[3];
      pfVar2 = (float *)(iVar14 + (int)param_4);
      *pfVar2 = (fVar16 + fVar20 * fVar21) * fVar5 + *pfVar1;
      pfVar2[1] = (fVar17 + fVar20 * fVar22) * fVar5 + fVar7;
      pfVar2[2] = (fVar18 + fVar20 * fVar23) * fVar5 + fVar8;
      pfVar2[3] = (fVar19 + fVar20 * fVar24) * fVar5 + fVar9;
    }
LAB_007948b3: ;
    param_5 = param_5 + 8;
    cVar6 = *param_5;
  } while( true );
}

// FUN_007948d0 @ 0x007948d0 (SporeApp(V2).c:544702) [ci_lift, unknown_ret]
undefined4 FUN_007948d0_ghidra(float *param_1, int param_2, float *param_3, float *param_4)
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
  float fVar13;
  float fVar14;
  
  fVar1 = DAT_01634100 * param_1[1];
  fVar2 = DAT_01634100 * param_1[2];
  fVar3 = DAT_01634100 * param_1[3];
  *param_4 = DAT_01634100 * *param_1 + *param_4;
  param_4[1] = fVar1 + param_4[1];
  param_4[2] = fVar2 + param_4[2];
  param_4[3] = fVar3 + param_4[3];
  fVar7 = DAT_0163414c;
  fVar1 = param_3[1];
  fVar2 = *param_3;
  fVar3 = param_3[2];
  fVar11 = param_1[1] * DAT_0163414c;
  fVar12 = param_1[2] * DAT_0163414c;
  fVar13 = param_1[3] * DAT_0163414c;
  param_4[4] = *param_1 * DAT_0163414c * fVar1 + param_4[4];
  param_4[5] = fVar11 * fVar1 + param_4[5];
  param_4[6] = fVar12 * fVar1 + param_4[6];
  param_4[7] = fVar13 * fVar1 + param_4[7];
  fVar12 = param_1[1];
  fVar13 = param_1[2];
  fVar4 = param_1[3];
  fVar11 = param_3[2];
  param_4[8] = *param_1 * fVar7 * fVar11 + param_4[8];
  param_4[9] = fVar12 * fVar7 * fVar11 + param_4[9];
  param_4[10] = fVar13 * fVar7 * fVar11 + param_4[10];
  param_4[0xb] = fVar4 * fVar7 * fVar11 + param_4[0xb];
  fVar12 = param_1[1];
  fVar13 = param_1[2];
  fVar4 = param_1[3];
  fVar11 = *param_3;
  fVar2 = fVar2 * fVar2;
  fVar1 = fVar1 * fVar1;
  fVar3 = fVar3 * fVar3;
  param_4[0xc] = *param_1 * fVar7 * fVar11 + param_4[0xc];
  param_4[0xd] = fVar12 * fVar7 * fVar11 + param_4[0xd];
  param_4[0xe] = fVar13 * fVar7 * fVar11 + param_4[0xe];
  param_4[0xf] = fVar4 * fVar7 * fVar11 + param_4[0xf];
  if (2 < param_2) {
    fVar11 = *param_3 * param_3[2];
    fVar7 = *param_3 * param_3[1];
    fVar8 = param_3[2] * param_3[1];
    fVar12 = DAT_016340a4 * param_1[1];
    fVar13 = DAT_016340a4 * param_1[2];
    fVar4 = DAT_016340a4 * param_1[3];
    param_4[0x10] = DAT_016340a4 * *param_1 * fVar7 + param_4[0x10];
    param_4[0x11] = fVar12 * fVar7 + param_4[0x11];
    param_4[0x12] = fVar13 * fVar7 + param_4[0x12];
    param_4[0x13] = fVar4 * fVar7 + param_4[0x13];
    fVar12 = DAT_01634088 * param_1[1];
    fVar13 = DAT_01634088 * param_1[2];
    fVar4 = DAT_01634088 * param_1[3];
    param_4[0x14] = DAT_01634088 * *param_1 * fVar8 + param_4[0x14];
    param_4[0x15] = fVar12 * fVar8 + param_4[0x15];
    param_4[0x16] = fVar13 * fVar8 + param_4[0x16];
    param_4[0x17] = fVar4 * fVar8 + param_4[0x17];
    fVar12 = DAT_01634058 * param_1[1];
    fVar13 = DAT_01634058 * param_1[2];
    fVar4 = DAT_01634058 * param_1[3];
    fVar9 = fVar3 * 3.0 - 1.0;
    param_4[0x18] = DAT_01634058 * *param_1 * fVar9 + param_4[0x18];
    param_4[0x19] = fVar12 * fVar9 + param_4[0x19];
    param_4[0x1a] = fVar13 * fVar9 + param_4[0x1a];
    param_4[0x1b] = fVar4 * fVar9 + param_4[0x1b];
    fVar12 = DAT_01634138 * param_1[1];
    fVar13 = DAT_01634138 * param_1[2];
    fVar4 = DAT_01634138 * param_1[3];
    param_4[0x1c] = DAT_01634138 * *param_1 * fVar11 + param_4[0x1c];
    param_4[0x1d] = fVar12 * fVar11 + param_4[0x1d];
    param_4[0x1e] = fVar13 * fVar11 + param_4[0x1e];
    param_4[0x1f] = fVar4 * fVar11 + param_4[0x1f];
    fVar9 = fVar2 - fVar1;
    fVar12 = DAT_0163406c * param_1[1];
    fVar13 = DAT_0163406c * param_1[2];
    fVar4 = DAT_0163406c * param_1[3];
    param_4[0x20] = DAT_0163406c * *param_1 * fVar9 + param_4[0x20];
    param_4[0x21] = fVar12 * fVar9 + param_4[0x21];
    param_4[0x22] = fVar13 * fVar9 + param_4[0x22];
    param_4[0x23] = fVar4 * fVar9 + param_4[0x23];
    if (3 < param_2) {
      fVar13 = DAT_01634050 * param_1[1];
      fVar4 = DAT_01634050 * param_1[2];
      fVar5 = DAT_01634050 * param_1[3];
      fVar12 = param_3[1];
      fVar10 = fVar2 * 3.0 - fVar1;
      param_4[0x24] = DAT_01634050 * *param_1 * fVar10 * fVar12 + param_4[0x24];
      param_4[0x25] = fVar13 * fVar10 * fVar12 + param_4[0x25];
      param_4[0x26] = fVar4 * fVar10 * fVar12 + param_4[0x26];
      param_4[0x27] = fVar5 * fVar10 * fVar12 + param_4[0x27];
      fVar13 = DAT_016340c4 * param_1[1];
      fVar4 = DAT_016340c4 * param_1[2];
      fVar5 = DAT_016340c4 * param_1[3];
      fVar12 = param_3[2];
      param_4[0x28] = DAT_016340c4 * *param_1 * fVar7 * fVar12 + param_4[0x28];
      param_4[0x29] = fVar13 * fVar7 * fVar12 + param_4[0x29];
      param_4[0x2a] = fVar4 * fVar7 * fVar12 + param_4[0x2a];
      param_4[0x2b] = fVar5 * fVar7 * fVar12 + param_4[0x2b];
      fVar13 = fVar3 * 5.0 - 1.0;
      fVar4 = DAT_016340f4 * param_1[1];
      fVar5 = DAT_016340f4 * param_1[2];
      fVar6 = DAT_016340f4 * param_1[3];
      fVar12 = param_3[1];
      param_4[0x2c] = DAT_016340f4 * *param_1 * fVar13 * fVar12 + param_4[0x2c];
      param_4[0x2d] = fVar4 * fVar13 * fVar12 + param_4[0x2d];
      param_4[0x2e] = fVar5 * fVar13 * fVar12 + param_4[0x2e];
      param_4[0x2f] = fVar6 * fVar13 * fVar12 + param_4[0x2f];
      fVar4 = DAT_01634118 * param_1[1];
      fVar5 = DAT_01634118 * param_1[2];
      fVar6 = DAT_01634118 * param_1[3];
      fVar14 = fVar3 * 5.0 - 3.0;
      fVar12 = param_3[2];
      param_4[0x30] = DAT_01634118 * *param_1 * fVar14 * fVar12 + param_4[0x30];
      param_4[0x31] = fVar4 * fVar14 * fVar12 + param_4[0x31];
      param_4[0x32] = fVar5 * fVar14 * fVar12 + param_4[0x32];
      param_4[0x33] = fVar6 * fVar14 * fVar12 + param_4[0x33];
      fVar4 = DAT_01634060 * param_1[1];
      fVar5 = DAT_01634060 * param_1[2];
      fVar6 = DAT_01634060 * param_1[3];
      fVar12 = *param_3;
      param_4[0x34] = DAT_01634060 * *param_1 * fVar13 * fVar12 + param_4[0x34];
      param_4[0x35] = fVar4 * fVar13 * fVar12 + param_4[0x35];
      param_4[0x36] = fVar5 * fVar13 * fVar12 + param_4[0x36];
      param_4[0x37] = fVar6 * fVar13 * fVar12 + param_4[0x37];
      fVar13 = DAT_0163416c * param_1[1];
      fVar4 = DAT_0163416c * param_1[2];
      fVar5 = DAT_0163416c * param_1[3];
      fVar12 = param_3[2];
      param_4[0x38] = DAT_0163416c * *param_1 * fVar9 * fVar12 + param_4[0x38];
      param_4[0x39] = fVar13 * fVar9 * fVar12 + param_4[0x39];
      param_4[0x3a] = fVar4 * fVar9 * fVar12 + param_4[0x3a];
      param_4[0x3b] = fVar5 * fVar9 * fVar12 + param_4[0x3b];
      fVar13 = fVar2 - fVar1 * 3.0;
      fVar4 = DAT_016340f0 * param_1[1];
      fVar5 = DAT_016340f0 * param_1[2];
      fVar6 = DAT_016340f0 * param_1[3];
      fVar12 = *param_3;
      param_4[0x3c] = DAT_016340f0 * *param_1 * fVar13 * fVar12 + param_4[0x3c];
      param_4[0x3d] = fVar4 * fVar13 * fVar12 + param_4[0x3d];
      param_4[0x3e] = fVar5 * fVar13 * fVar12 + param_4[0x3e];
      param_4[0x3f] = fVar6 * fVar13 * fVar12 + param_4[0x3f];
      if (4 < param_2) {
        fVar12 = DAT_0163408c * param_1[1];
        fVar4 = DAT_0163408c * param_1[2];
        fVar5 = DAT_0163408c * param_1[3];
        param_4[0x40] = DAT_0163408c * *param_1 * fVar9 * fVar7 + param_4[0x40];
        param_4[0x41] = fVar12 * fVar9 * fVar7 + param_4[0x41];
        param_4[0x42] = fVar4 * fVar9 * fVar7 + param_4[0x42];
        param_4[0x43] = fVar5 * fVar9 * fVar7 + param_4[0x43];
        fVar12 = DAT_01634128 * param_1[1];
        fVar4 = DAT_01634128 * param_1[2];
        fVar5 = DAT_01634128 * param_1[3];
        param_4[0x44] = DAT_01634128 * *param_1 * fVar10 * fVar8 + param_4[0x44];
        param_4[0x45] = fVar12 * fVar10 * fVar8 + param_4[0x45];
        param_4[0x46] = fVar4 * fVar10 * fVar8 + param_4[0x46];
        param_4[0x47] = fVar5 * fVar10 * fVar8 + param_4[0x47];
        fVar12 = fVar3 * 7.0 - 1.0;
        fVar10 = fVar3 * 7.0 - 3.0;
        fVar4 = DAT_016341e4 * param_1[1];
        fVar5 = DAT_016341e4 * param_1[2];
        fVar6 = DAT_016341e4 * param_1[3];
        param_4[0x48] = DAT_016341e4 * *param_1 * fVar12 * fVar7 + param_4[0x48];
        param_4[0x49] = fVar4 * fVar12 * fVar7 + param_4[0x49];
        param_4[0x4a] = fVar5 * fVar12 * fVar7 + param_4[0x4a];
        param_4[0x4b] = fVar6 * fVar12 * fVar7 + param_4[0x4b];
        fVar4 = DAT_01634070 * param_1[1];
        fVar7 = DAT_01634070 * param_1[2];
        fVar5 = DAT_01634070 * param_1[3];
        param_4[0x4c] = DAT_01634070 * *param_1 * fVar10 * fVar8 + param_4[0x4c];
        param_4[0x4d] = fVar4 * fVar10 * fVar8 + param_4[0x4d];
        param_4[0x4e] = fVar7 * fVar10 * fVar8 + param_4[0x4e];
        param_4[0x4f] = fVar5 * fVar10 * fVar8 + param_4[0x4f];
        fVar4 = DAT_0163400c * param_1[1];
        fVar7 = DAT_0163400c * param_1[2];
        fVar8 = DAT_0163400c * param_1[3];
        fVar3 = (3.0 - fVar3 * 30.0) + fVar3 * fVar3 * 35.0;
        param_4[0x50] = DAT_0163400c * *param_1 * fVar3 + param_4[0x50];
        param_4[0x51] = fVar4 * fVar3 + param_4[0x51];
        param_4[0x52] = fVar7 * fVar3 + param_4[0x52];
        param_4[0x53] = fVar8 * fVar3 + param_4[0x53];
        fVar3 = DAT_016340b8 * param_1[1];
        fVar4 = DAT_016340b8 * param_1[2];
        fVar7 = DAT_016340b8 * param_1[3];
        param_4[0x54] = DAT_016340b8 * *param_1 * fVar10 * fVar11 + param_4[0x54];
        param_4[0x55] = fVar3 * fVar10 * fVar11 + param_4[0x55];
        param_4[0x56] = fVar4 * fVar10 * fVar11 + param_4[0x56];
        param_4[0x57] = fVar7 * fVar10 * fVar11 + param_4[0x57];
        fVar3 = DAT_016341f0 * param_1[1];
        fVar4 = DAT_016341f0 * param_1[2];
        fVar7 = DAT_016341f0 * param_1[3];
        param_4[0x58] = DAT_016341f0 * *param_1 * fVar12 * fVar9 + param_4[0x58];
        param_4[0x59] = fVar3 * fVar12 * fVar9 + param_4[0x59];
        param_4[0x5a] = fVar4 * fVar12 * fVar9 + param_4[0x5a];
        param_4[0x5b] = fVar7 * fVar12 * fVar9 + param_4[0x5b];
        fVar3 = DAT_0163412c * param_1[1];
        fVar12 = DAT_0163412c * param_1[2];
        fVar4 = DAT_0163412c * param_1[3];
        param_4[0x5c] = DAT_0163412c * *param_1 * fVar13 * fVar11 + param_4[0x5c];
        param_4[0x5d] = fVar3 * fVar13 * fVar11 + param_4[0x5d];
        param_4[0x5e] = fVar12 * fVar13 * fVar11 + param_4[0x5e];
        param_4[0x5f] = fVar4 * fVar13 * fVar11 + param_4[0x5f];
        fVar3 = DAT_01634110 * param_1[1];
        fVar11 = DAT_01634110 * param_1[2];
        fVar12 = DAT_01634110 * param_1[3];
        fVar1 = (fVar2 * fVar2 - fVar1 * fVar2 * 6.0) + fVar1 * fVar1;
        param_4[0x60] = DAT_01634110 * *param_1 * fVar1 + param_4[0x60];
        param_4[0x61] = fVar3 * fVar1 + param_4[0x61];
        param_4[0x62] = fVar11 * fVar1 + param_4[0x62];
        param_4[99] = fVar12 * fVar1 + param_4[99];
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// thunk_FUN_00784560 @ 0x00794e60
/* GHIDRA-STUB: body failed to compile as C: '_DAT_016340cc' undeclared (first use in this function); did you mean 'DAT_016340cc'? @@ _DAT_016340cc; */
void thunk_FUN_00784560_ghidra(float *param_1, int param_2, undefined4 *param_3, undefined4 *param_4)
{
  ghidra_unimplemented("thunk_FUN_00784560_ghidra");
}
#if 0
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float *pfVar12;
  int iVar13;
  float afStack_10c [16];
  float afStack_cc [50];
  
  uVar9 = param_3[1];
  uVar10 = param_3[2];
  uVar11 = param_3[3];
  *param_4 = *param_3;
  param_4[1] = uVar9;
  param_4[2] = uVar10;
  param_4[3] = uVar11;
  if (1 < param_2) {
    fVar1 = param_1[1];
    fVar5 = (float)param_3[4];
    fVar6 = (float)param_3[5];
    fVar7 = (float)param_3[6];
    fVar8 = (float)param_3[7];
    fVar2 = param_1[2];
    fVar3 = *param_1;
    param_4[4] = fVar1 * fVar5;
    param_4[5] = fVar1 * fVar6;
    param_4[6] = fVar1 * fVar7;
    param_4[7] = fVar1 * fVar8;
    param_4[8] = fVar2 * fVar5;
    param_4[9] = fVar2 * fVar6;
    param_4[10] = fVar2 * fVar7;
    param_4[0xb] = fVar2 * fVar8;
    param_4[0xc] = fVar3 * fVar5;
    param_4[0xd] = fVar3 * fVar6;
    param_4[0xe] = fVar3 * fVar7;
    param_4[0xf] = fVar3 * fVar8;
    if (2 < param_2) {
      afStack_10c[0] = fVar3 * fVar1 * 2.0 * DAT_01634104;
      afStack_10c[1] = fVar2 * fVar1 * 2.0 * DAT_01634104;
      afStack_10c[2] = fVar2 * fVar2 - (fVar1 * fVar1 + fVar3 * fVar3) * DAT_016340dc;
      pfVar12 = (float *)(param_4 + 0x10);
      afStack_10c[3] = fVar3 * fVar2 * 2.0 * DAT_01634104;
      afStack_10c[4] = (fVar3 * fVar3 - fVar1 * fVar1) * DAT_01634104;
      fVar5 = (float)param_3[8];
      fVar6 = (float)param_3[9];
      fVar7 = (float)param_3[10];
      fVar8 = (float)param_3[0xb];
      iVar13 = 0;
      do {
        fVar4 = afStack_10c[iVar13];
        *pfVar12 = fVar4 * fVar5;
        pfVar12[1] = fVar4 * fVar6;
        pfVar12[2] = fVar4 * fVar7;
        pfVar12[3] = fVar4 * fVar8;
        iVar13 = iVar13 + 1;
        pfVar12 = pfVar12 + 4;
      } while (iVar13 < 5);
      if (3 < param_2) {
        afStack_cc[0] = (afStack_10c[4] * fVar1 + afStack_10c[0] * fVar3) * DAT_01634078;
        afStack_cc[1] =
             (afStack_10c[1] * fVar3 + afStack_10c[3] * fVar1 + afStack_10c[0] * fVar2) *
             _DAT_016340cc;
        afStack_cc[2] =
             (DAT_016341e0 * afStack_10c[1] * fVar2 -
             (afStack_10c[0] * fVar3 - afStack_10c[4] * fVar1) * DAT_016341b0) +
             DAT_01634150 * afStack_10c[2] * fVar1;
        afStack_cc[3] =
             afStack_10c[2] * fVar2 -
             (afStack_10c[1] * fVar1 + afStack_10c[3] * fVar3) * DAT_016340b0;
        afStack_cc[4] =
             (DAT_01634150 * afStack_10c[2] * fVar3 -
             (afStack_10c[0] * fVar1 + afStack_10c[4] * fVar3) * DAT_016341b0) +
             DAT_016341e0 * afStack_10c[3] * fVar2;
        afStack_cc[5] =
             ((afStack_10c[3] * fVar3 - afStack_10c[1] * fVar1) + afStack_10c[4] * fVar2) *
             _DAT_016340cc;
        afStack_cc[6] = (afStack_10c[4] * fVar3 - afStack_10c[0] * fVar1) * DAT_01634078;
        pfVar12 = (float *)(param_4 + 0x24);
        fVar5 = (float)param_3[0xc];
        fVar6 = (float)param_3[0xd];
        fVar7 = (float)param_3[0xe];
        fVar8 = (float)param_3[0xf];
        iVar13 = 0;
        do {
          fVar4 = afStack_cc[iVar13];
          *pfVar12 = fVar4 * fVar5;
          pfVar12[1] = fVar4 * fVar6;
          pfVar12[2] = fVar4 * fVar7;
          pfVar12[3] = fVar4 * fVar8;
          iVar13 = iVar13 + 1;
          pfVar12 = pfVar12 + 4;
        } while (iVar13 < 7);
        if (4 < param_2) {
          afStack_10c[0] = (afStack_cc[6] * fVar1 + afStack_cc[0] * fVar3) * DAT_016340fc;
          afStack_10c[1] =
               (afStack_cc[5] * fVar1 + afStack_cc[1] * fVar3) * _DAT_0163409c +
               DAT_016341dc * afStack_cc[0] * fVar2;
          afStack_10c[2] =
               ((afStack_cc[2] * fVar3 + afStack_cc[4] * fVar1) * DAT_016340d4 -
               (afStack_cc[0] * fVar3 - afStack_cc[6] * fVar1) * DAT_01634130) +
               DAT_01634104 * afStack_cc[1] * fVar2;
          afStack_10c[3] =
               (DAT_016340e8 * afStack_cc[2] * fVar2 -
               (afStack_cc[1] * fVar3 - afStack_cc[5] * fVar1) * DAT_01634074) +
               DAT_016340ec * afStack_cc[3] * fVar1;
          afStack_10c[4] =
               afStack_cc[3] * fVar2 -
               (afStack_cc[2] * fVar1 + afStack_cc[4] * fVar3) * DAT_016340f8;
          afStack_10c[5] =
               (DAT_016340ec * afStack_cc[3] * fVar3 -
               (afStack_cc[1] * fVar1 + afStack_cc[5] * fVar3) * DAT_01634074) +
               DAT_016340e8 * afStack_cc[4] * fVar2;
          pfVar12 = (float *)(param_4 + 0x40);
          afStack_10c[6] =
               ((afStack_cc[4] * fVar3 - afStack_cc[2] * fVar1) * DAT_016340d4 -
               (afStack_cc[0] * fVar1 + afStack_cc[6] * fVar3) * DAT_01634130) +
               DAT_01634104 * afStack_cc[5] * fVar2;
          afStack_10c[7] =
               (afStack_cc[5] * fVar3 - afStack_cc[1] * fVar1) * _DAT_0163409c +
               DAT_016341dc * afStack_cc[6] * fVar2;
          fVar5 = (float)param_3[0x10];
          fVar6 = (float)param_3[0x11];
          fVar7 = (float)param_3[0x12];
          fVar8 = (float)param_3[0x13];
          afStack_10c[8] = (afStack_cc[6] * fVar3 - afStack_cc[0] * fVar1) * DAT_016340fc;
          iVar13 = 0;
          do {
            fVar4 = afStack_10c[iVar13];
            *pfVar12 = fVar4 * fVar5;
            pfVar12[1] = fVar4 * fVar6;
            pfVar12[2] = fVar4 * fVar7;
            pfVar12[3] = fVar4 * fVar8;
            iVar13 = iVar13 + 1;
            pfVar12 = pfVar12 + 4;
          } while (iVar13 < 9);
          if (5 < param_2) {
            pfVar12 = (float *)(param_4 + 100);
            afStack_cc[0] = (afStack_10c[8] * fVar1 + afStack_10c[0] * fVar3) * 0.94868326;
            afStack_cc[1] =
                 fVar2 * afStack_10c[0] * 0.6 +
                 (afStack_10c[7] * fVar1 + afStack_10c[1] * fVar3) * _DAT_01634134;
            afStack_cc[2] =
                 afStack_10c[1] * fVar2 * 0.8 +
                 ((afStack_10c[6] * fVar1 + afStack_10c[2] * fVar3) * _DAT_0163410c -
                 (afStack_10c[0] * fVar3 - afStack_10c[8] * fVar1) * _DAT_01634168);
            afStack_cc[3] =
                 afStack_10c[2] * fVar2 * 0.9165151 +
                 ((afStack_10c[5] * fVar1 + afStack_10c[3] * fVar3) * _DAT_016340e4 -
                 (afStack_10c[1] * fVar3 - afStack_10c[7] * fVar1) * _DAT_016340a8);
            afStack_cc[4] =
                 afStack_10c[3] * fVar2 * 0.9797959 +
                 (afStack_10c[4] * _DAT_01634064 * fVar1 -
                 (afStack_10c[2] * fVar3 - afStack_10c[6] * fVar1) * _DAT_0163405c);
            afStack_cc[5] =
                 afStack_10c[4] * fVar2 -
                 (afStack_10c[3] * fVar1 + afStack_10c[5] * fVar3) * 0.6324555;
            afStack_cc[6] =
                 afStack_10c[5] * fVar2 * 0.9797959 +
                 (afStack_10c[4] * _DAT_01634064 * fVar3 -
                 (afStack_10c[2] * fVar1 + afStack_10c[6] * fVar3) * _DAT_0163405c);
            afStack_cc[7] =
                 afStack_10c[6] * fVar2 * 0.9165151 +
                 ((afStack_10c[5] * fVar3 - afStack_10c[3] * fVar1) * _DAT_016340e4 -
                 (afStack_10c[1] * fVar1 + afStack_10c[7] * fVar3) * _DAT_016340a8);
            afStack_cc[8] =
                 afStack_10c[7] * fVar2 * 0.8 +
                 ((afStack_10c[6] * fVar3 - afStack_10c[2] * fVar1) * _DAT_0163410c -
                 (afStack_10c[0] * fVar1 + afStack_10c[8] * fVar3) * _DAT_01634168);
            fVar5 = (float)param_3[0x14];
            fVar6 = (float)param_3[0x15];
            fVar7 = (float)param_3[0x16];
            fVar8 = (float)param_3[0x17];
            iVar13 = 0;
            afStack_cc[9] =
                 afStack_10c[8] * fVar2 * 0.6 +
                 (afStack_10c[7] * fVar3 - afStack_10c[1] * fVar1) * _DAT_01634134;
            afStack_cc[10] = (afStack_10c[8] * fVar3 - afStack_10c[0] * fVar1) * 0.94868326;
            do {
              fVar4 = afStack_cc[iVar13];
              *pfVar12 = fVar4 * fVar5;
              pfVar12[1] = fVar4 * fVar6;
              pfVar12[2] = fVar4 * fVar7;
              pfVar12[3] = fVar4 * fVar8;
              iVar13 = iVar13 + 1;
              pfVar12 = pfVar12 + 4;
            } while (iVar13 < 0xb);
            if (param_2 < 7) {
              return;
            }
            pfVar12 = (float *)(param_4 + 0x90);
            afStack_10c[0] = (afStack_cc[0] * fVar3 + afStack_cc[10] * fVar1) * 0.95742714;
            afStack_10c[1] =
                 afStack_cc[0] * fVar2 * 0.5527708 +
                 (afStack_cc[9] * fVar1 + afStack_cc[1] * fVar3) * 0.8740074;
            afStack_10c[2] =
                 (afStack_cc[1] * _DAT_016340cc * fVar2 +
                 (afStack_cc[8] * fVar1 + afStack_cc[2] * fVar3) * DAT_016340ec) -
                 (afStack_cc[0] * fVar3 - afStack_cc[10] * fVar1) * 0.11785113;
            afStack_10c[3] =
                 afStack_cc[2] * DAT_01634104 * fVar2 +
                 ((afStack_cc[3] * fVar3 + afStack_cc[7] * fVar1) * 0.70710677 -
                 (afStack_cc[1] * fVar3 - afStack_cc[9] * fVar1) * 0.20412415);
            afStack_10c[4] =
                 afStack_cc[3] * DAT_016341e0 * fVar2 +
                 ((afStack_cc[6] * fVar1 + afStack_cc[4] * fVar3) * 0.62360954 -
                 (afStack_cc[2] * fVar3 - afStack_cc[8] * fVar1) * _DAT_0163407c);
            afStack_10c[5] =
                 fVar1 * afStack_cc[5] * 0.7637626 +
                 (afStack_cc[4] * fVar2 * 0.9860133 -
                 (afStack_cc[3] * fVar3 - afStack_cc[7] * fVar1) * 0.37267798);
            afStack_10c[6] =
                 afStack_cc[5] * fVar2 - (afStack_cc[4] * fVar1 + afStack_cc[6] * fVar3) * 0.6454972
            ;
            afStack_10c[7] =
                 afStack_cc[6] * fVar2 * 0.9860133 +
                 (fVar3 * afStack_cc[5] * 0.7637626 -
                 (afStack_cc[3] * fVar1 + afStack_cc[7] * fVar3) * 0.37267798);
            fVar5 = (float)param_3[0x18];
            fVar6 = (float)param_3[0x19];
            fVar7 = (float)param_3[0x1a];
            fVar8 = (float)param_3[0x1b];
            iVar13 = 0;
            afStack_10c[8] =
                 afStack_cc[7] * DAT_016341e0 * fVar2 +
                 ((afStack_cc[6] * fVar3 - afStack_cc[4] * fVar1) * 0.62360954 -
                 (afStack_cc[2] * fVar1 + afStack_cc[8] * fVar3) * _DAT_0163407c);
            afStack_10c[9] =
                 afStack_cc[8] * DAT_01634104 * fVar2 +
                 ((afStack_cc[7] * fVar3 - afStack_cc[3] * fVar1) * 0.70710677 -
                 (afStack_cc[1] * fVar1 + afStack_cc[9] * fVar3) * 0.20412415);
            afStack_10c[10] =
                 (afStack_cc[9] * _DAT_016340cc * fVar2 +
                 (afStack_cc[8] * fVar3 - afStack_cc[2] * fVar1) * DAT_016340ec) -
                 (afStack_cc[0] * fVar1 + afStack_cc[10] * fVar3) * 0.11785113;
            afStack_10c[0xb] =
                 afStack_cc[10] * fVar2 * 0.5527708 +
                 (afStack_cc[9] * fVar3 - afStack_cc[1] * fVar1) * 0.8740074;
            afStack_10c[0xc] = (afStack_cc[10] * fVar3 - afStack_cc[0] * fVar1) * 0.95742714;
            do {
              fVar4 = afStack_10c[iVar13];
              *pfVar12 = fVar4 * fVar5;
              pfVar12[1] = fVar4 * fVar6;
              pfVar12[2] = fVar4 * fVar7;
              pfVar12[3] = fVar4 * fVar8;
              iVar13 = iVar13 + 1;
              pfVar12 = pfVar12 + 4;
            } while (iVar13 < 0xd);
            if (7 < param_2) {
              pfVar12 = (float *)(param_4 + 0xc4);
              afStack_cc[0] = (afStack_10c[0] * fVar3 + afStack_10c[0xc] * fVar1) * 0.9636241;
              afStack_cc[1] =
                   afStack_10c[0] * fVar2 * 0.5150787 +
                   (afStack_10c[1] * fVar3 + afStack_10c[0xb] * fVar1) * 0.89214253;
              afStack_cc[2] =
                   afStack_10c[1] * fVar2 * 0.6998542 +
                   ((afStack_10c[2] * fVar3 + afStack_10c[10] * fVar1) * 0.82065177 -
                   (afStack_10c[0] * fVar3 - afStack_10c[0xc] * fVar1) * 0.101015255);
              afStack_cc[3] =
                   afStack_10c[2] * fVar2 * 0.82065177 +
                   ((afStack_10c[3] * fVar3 + afStack_10c[9] * fVar1) * 0.7491492 -
                   (afStack_10c[1] * fVar3 - afStack_10c[0xb] * fVar1) * 0.17496355);
              afStack_cc[4] =
                   afStack_10c[3] * fVar2 * 0.9035079 +
                   ((afStack_10c[4] * fVar3 + afStack_10c[8] * fVar1) * 0.6776309 -
                   (afStack_10c[2] * fVar3 - afStack_10c[10] * fVar1) * 0.24743582);
              afStack_cc[5] =
                   afStack_10c[4] * fVar2 * 0.95831484 +
                   ((afStack_10c[7] * fVar1 + afStack_10c[5] * fVar3) * 0.60609156 -
                   (afStack_10c[3] * fVar3 - afStack_10c[9] * fVar1) * 0.31943828);
              afStack_cc[6] =
                   fVar1 * afStack_10c[6] * 0.75592893 +
                   (afStack_10c[5] * fVar2 * 0.98974335 -
                   (afStack_10c[4] * fVar3 - afStack_10c[8] * fVar1) * 0.3912304);
              afStack_cc[7] =
                   afStack_10c[6] * fVar2 -
                   (afStack_10c[5] * fVar1 + afStack_10c[7] * fVar3) * 0.65465367;
              afStack_cc[8] =
                   afStack_10c[7] * fVar2 * 0.98974335 +
                   (fVar3 * afStack_10c[6] * 0.75592893 -
                   (afStack_10c[4] * fVar1 + afStack_10c[8] * fVar3) * 0.3912304);
              afStack_cc[9] =
                   fVar2 * afStack_10c[8] * 0.95831484 +
                   ((afStack_10c[7] * fVar3 - afStack_10c[5] * fVar1) * 0.60609156 -
                   (afStack_10c[3] * fVar1 + afStack_10c[9] * fVar3) * 0.31943828);
              afStack_cc[10] =
                   afStack_10c[9] * fVar2 * 0.9035079 +
                   ((afStack_10c[8] * fVar3 - afStack_10c[4] * fVar1) * 0.6776309 -
                   (afStack_10c[2] * fVar1 + afStack_10c[10] * fVar3) * 0.24743582);
              fVar5 = (float)param_3[0x1c];
              fVar6 = (float)param_3[0x1d];
              fVar7 = (float)param_3[0x1e];
              fVar8 = (float)param_3[0x1f];
              iVar13 = 0;
              afStack_cc[0xb] =
                   fVar2 * afStack_10c[10] * 0.82065177 +
                   ((afStack_10c[9] * fVar3 - afStack_10c[3] * fVar1) * 0.7491492 -
                   (afStack_10c[1] * fVar1 + afStack_10c[0xb] * fVar3) * 0.17496355);
              afStack_cc[0xc] =
                   afStack_10c[0xb] * fVar2 * 0.6998542 +
                   ((afStack_10c[10] * fVar3 - afStack_10c[2] * fVar1) * 0.82065177 -
                   (afStack_10c[0] * fVar1 + afStack_10c[0xc] * fVar3) * 0.101015255);
              afStack_cc[0xd] =
                   afStack_10c[0xc] * fVar2 * 0.5150787 +
                   (afStack_10c[0xb] * fVar3 - afStack_10c[1] * fVar1) * 0.89214253;
              afStack_cc[0xe] = (afStack_10c[0xc] * fVar3 - afStack_10c[0] * fVar1) * 0.9636241;
              do {
                fVar1 = afStack_cc[iVar13];
                *pfVar12 = fVar1 * fVar5;
                pfVar12[1] = fVar1 * fVar6;
                pfVar12[2] = fVar1 * fVar7;
                pfVar12[3] = fVar1 * fVar8;
                iVar13 = iVar13 + 1;
                pfVar12 = pfVar12 + 4;
              } while (iVar13 < 0xf);
              return;
            }
          }
        }
      }
    }
  }
  return;
#endif

// thunk_FUN_00785500 @ 0x00794e70
/* GHIDRA-STUB: body failed to compile as C: '_DAT_016340cc' undeclared (first use in this function); did you mean 'DAT_016340cc'? @@ _DAT_016340cc; */
void thunk_FUN_00785500_ghidra(float *param_1, int param_2, float *param_3, float *param_4)
{
  ghidra_unimplemented("thunk_FUN_00785500_ghidra");
}
#if 0
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float afStack_13c [15];
  undefined8 uStack_100;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float afStack_5c [22];
  
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  fVar3 = param_3[3];
  *param_4 = *param_3 + *param_4;
  param_4[1] = fVar1 + param_4[1];
  param_4[2] = fVar2 + param_4[2];
  param_4[3] = fVar3 + param_4[3];
  if (1 < param_2) {
    fVar1 = param_1[1];
    fVar6 = param_3[4];
    fVar7 = param_3[5];
    fVar4 = param_3[6];
    fVar8 = param_3[7];
    fVar2 = param_1[2];
    fVar3 = *param_1;
    param_4[4] = fVar1 * fVar6 + param_4[4];
    param_4[5] = fVar1 * fVar7 + param_4[5];
    param_4[6] = fVar1 * fVar4 + param_4[6];
    param_4[7] = fVar1 * fVar8 + param_4[7];
    param_4[8] = fVar2 * fVar6 + param_4[8];
    param_4[9] = fVar2 * fVar7 + param_4[9];
    param_4[10] = fVar2 * fVar4 + param_4[10];
    param_4[0xb] = fVar2 * fVar8 + param_4[0xb];
    param_4[0xc] = fVar3 * fVar6 + param_4[0xc];
    param_4[0xd] = fVar3 * fVar7 + param_4[0xd];
    param_4[0xe] = fVar3 * fVar4 + param_4[0xe];
    param_4[0xf] = fVar3 * fVar8 + param_4[0xf];
    if (2 < param_2) {
      afStack_13c[0] = fVar3 * fVar1 * 2.0 * DAT_01634104;
      afStack_13c[1] = fVar2 * fVar1 * 2.0 * DAT_01634104;
      afStack_13c[2] = fVar2 * fVar2 - (fVar1 * fVar1 + fVar3 * fVar3) * DAT_016340dc;
      afStack_13c[4] = (fVar3 * fVar3 - fVar1 * fVar1) * DAT_01634104;
      pfVar9 = param_4 + 0x10;
      fVar6 = param_3[8];
      fVar7 = param_3[9];
      fStack_f8 = param_3[10];
      fStack_f4 = param_3[0xb];
      afStack_13c[3] = fVar3 * fVar2 * 2.0 * DAT_01634104;
      iVar10 = 0;
      uStack_100 = *(undefined8 *)(param_3 + 8);
      do {
        fVar4 = afStack_13c[iVar10];
        *pfVar9 = fVar4 * fVar6 + *pfVar9;
        pfVar9[1] = fVar4 * fVar7 + pfVar9[1];
        pfVar9[2] = fVar4 * fStack_f8 + pfVar9[2];
        pfVar9[3] = fVar4 * fStack_f4 + pfVar9[3];
        iVar10 = iVar10 + 1;
        pfVar9 = pfVar9 + 4;
      } while (iVar10 < 5);
      if (3 < param_2) {
        fVar11 = (afStack_13c[4] * fVar1 + afStack_13c[0] * fVar3) * DAT_01634078;
        fVar12 = (afStack_13c[1] * fVar3 + afStack_13c[3] * fVar1 + afStack_13c[0] * fVar2) *
                 _DAT_016340cc;
        fStack_f8 = (DAT_016341e0 * afStack_13c[1] * fVar2 -
                    (afStack_13c[0] * fVar3 - afStack_13c[4] * fVar1) * DAT_016341b0) +
                    DAT_01634150 * afStack_13c[2] * fVar1;
        fStack_f4 = afStack_13c[2] * fVar2 -
                    (afStack_13c[1] * fVar1 + afStack_13c[3] * fVar3) * DAT_016340b0;
        fStack_f0 = (DAT_01634150 * afStack_13c[2] * fVar3 -
                    (afStack_13c[0] * fVar1 + afStack_13c[4] * fVar3) * DAT_016341b0) +
                    DAT_016341e0 * afStack_13c[3] * fVar2;
        fStack_ec = ((afStack_13c[3] * fVar3 - afStack_13c[1] * fVar1) + afStack_13c[4] * fVar2) *
                    _DAT_016340cc;
        fStack_e8 = (afStack_13c[4] * fVar3 - afStack_13c[0] * fVar1) * DAT_01634078;
        pfVar9 = param_4 + 0x24;
        fVar6 = param_3[0xc];
        fVar7 = param_3[0xd];
        fVar4 = param_3[0xe];
        fVar8 = param_3[0xf];
        uStack_100 = CONCAT44(fVar12,fVar11);
        iVar10 = 0;
        do {
          fVar5 = *(float *)((int)&uStack_100 + iVar10 * 4);
          *pfVar9 = fVar5 * fVar6;
          pfVar9[1] = fVar5 * fVar7;
          pfVar9[2] = fVar5 * fVar4;
          pfVar9[3] = fVar5 * fVar8;
          iVar10 = iVar10 + 1;
          pfVar9 = pfVar9 + 4;
        } while (iVar10 < 7);
        if (4 < param_2) {
          afStack_13c[0] = (fStack_e8 * fVar1 + fVar11 * fVar3) * DAT_016340fc;
          afStack_13c[1] =
               (fStack_ec * fVar1 + fVar12 * fVar3) * _DAT_0163409c + DAT_016341dc * fVar11 * fVar2;
          afStack_13c[2] =
               ((fStack_f8 * fVar3 + fStack_f0 * fVar1) * DAT_016340d4 -
               (fVar11 * fVar3 - fStack_e8 * fVar1) * DAT_01634130) + DAT_01634104 * fVar12 * fVar2;
          afStack_13c[3] =
               (DAT_016340e8 * fStack_f8 * fVar2 -
               (fVar12 * fVar3 - fStack_ec * fVar1) * DAT_01634074) +
               DAT_016340ec * fStack_f4 * fVar1;
          afStack_13c[4] =
               fStack_f4 * fVar2 - (fStack_f8 * fVar1 + fStack_f0 * fVar3) * DAT_016340f8;
          afStack_13c[5] =
               (DAT_016340ec * fStack_f4 * fVar3 -
               (fVar12 * fVar1 + fStack_ec * fVar3) * DAT_01634074) +
               DAT_016340e8 * fStack_f0 * fVar2;
          pfVar9 = param_4 + 0x40;
          afStack_13c[6] =
               ((fStack_f0 * fVar3 - fStack_f8 * fVar1) * DAT_016340d4 -
               (fVar11 * fVar1 + fStack_e8 * fVar3) * DAT_01634130) +
               DAT_01634104 * fStack_ec * fVar2;
          afStack_13c[7] =
               (fStack_ec * fVar3 - fVar12 * fVar1) * _DAT_0163409c +
               DAT_016341dc * fStack_e8 * fVar2;
          fVar6 = param_3[0x10];
          fVar7 = param_3[0x11];
          fVar4 = param_3[0x12];
          fVar8 = param_3[0x13];
          afStack_13c[8] = (fStack_e8 * fVar3 - fVar11 * fVar1) * DAT_016340fc;
          iVar10 = 0;
          do {
            fVar11 = afStack_13c[iVar10];
            *pfVar9 = fVar11 * fVar6;
            pfVar9[1] = fVar11 * fVar7;
            pfVar9[2] = fVar11 * fVar4;
            pfVar9[3] = fVar11 * fVar8;
            iVar10 = iVar10 + 1;
            pfVar9 = pfVar9 + 4;
          } while (iVar10 < 9);
          if (5 < param_2) {
            pfVar9 = param_4 + 100;
            fVar12 = (afStack_13c[8] * fVar1 + afStack_13c[0] * fVar3) * 0.94868326;
            fVar11 = fVar2 * afStack_13c[0] * 0.6 +
                     (afStack_13c[7] * fVar1 + afStack_13c[1] * fVar3) * _DAT_01634134;
            uStack_100 = CONCAT44(fVar11,fVar12);
            fStack_f8 = afStack_13c[1] * fVar2 * 0.8 +
                        ((afStack_13c[6] * fVar1 + afStack_13c[2] * fVar3) * _DAT_0163410c -
                        (afStack_13c[0] * fVar3 - afStack_13c[8] * fVar1) * _DAT_01634168);
            fStack_f4 = afStack_13c[2] * fVar2 * 0.9165151 +
                        ((afStack_13c[5] * fVar1 + afStack_13c[3] * fVar3) * _DAT_016340e4 -
                        (afStack_13c[1] * fVar3 - afStack_13c[7] * fVar1) * _DAT_016340a8);
            fStack_f0 = afStack_13c[3] * fVar2 * 0.9797959 +
                        (afStack_13c[4] * _DAT_01634064 * fVar1 -
                        (afStack_13c[2] * fVar3 - afStack_13c[6] * fVar1) * _DAT_0163405c);
            fStack_ec = afStack_13c[4] * fVar2 -
                        (afStack_13c[3] * fVar1 + afStack_13c[5] * fVar3) * 0.6324555;
            fStack_e8 = afStack_13c[5] * fVar2 * 0.9797959 +
                        (afStack_13c[4] * _DAT_01634064 * fVar3 -
                        (afStack_13c[2] * fVar1 + afStack_13c[6] * fVar3) * _DAT_0163405c);
            fStack_e4 = afStack_13c[6] * fVar2 * 0.9165151 +
                        ((afStack_13c[5] * fVar3 - afStack_13c[3] * fVar1) * _DAT_016340e4 -
                        (afStack_13c[1] * fVar1 + afStack_13c[7] * fVar3) * _DAT_016340a8);
            fStack_e0 = afStack_13c[7] * fVar2 * 0.8 +
                        ((afStack_13c[6] * fVar3 - afStack_13c[2] * fVar1) * _DAT_0163410c -
                        (afStack_13c[0] * fVar1 + afStack_13c[8] * fVar3) * _DAT_01634168);
            fVar6 = param_3[0x14];
            fVar7 = param_3[0x15];
            fVar4 = param_3[0x16];
            fVar8 = param_3[0x17];
            iVar10 = 0;
            fStack_dc = afStack_13c[8] * fVar2 * 0.6 +
                        (afStack_13c[7] * fVar3 - afStack_13c[1] * fVar1) * _DAT_01634134;
            fStack_d8 = (afStack_13c[8] * fVar3 - afStack_13c[0] * fVar1) * 0.94868326;
            do {
              fVar5 = *(float *)((int)&uStack_100 + iVar10 * 4);
              *pfVar9 = fVar5 * fVar6;
              pfVar9[1] = fVar5 * fVar7;
              pfVar9[2] = fVar5 * fVar4;
              pfVar9[3] = fVar5 * fVar8;
              iVar10 = iVar10 + 1;
              pfVar9 = pfVar9 + 4;
            } while (iVar10 < 0xb);
            if (param_2 < 7) {
              return;
            }
            pfVar9 = param_4 + 0x90;
            afStack_13c[0] = (fVar12 * fVar3 + fStack_d8 * fVar1) * 0.95742714;
            afStack_13c[1] =
                 fVar12 * fVar2 * 0.5527708 + (fStack_dc * fVar1 + fVar11 * fVar3) * 0.8740074;
            afStack_13c[2] =
                 (fVar11 * _DAT_016340cc * fVar2 +
                 (fStack_e0 * fVar1 + fStack_f8 * fVar3) * DAT_016340ec) -
                 (fVar12 * fVar3 - fStack_d8 * fVar1) * 0.11785113;
            afStack_13c[3] =
                 fStack_f8 * DAT_01634104 * fVar2 +
                 ((fStack_f4 * fVar3 + fStack_e4 * fVar1) * 0.70710677 -
                 (fVar11 * fVar3 - fStack_dc * fVar1) * 0.20412415);
            afStack_13c[4] =
                 fStack_f4 * DAT_016341e0 * fVar2 +
                 ((fStack_e8 * fVar1 + fStack_f0 * fVar3) * 0.62360954 -
                 (fStack_f8 * fVar3 - fStack_e0 * fVar1) * _DAT_0163407c);
            afStack_13c[5] =
                 fVar1 * fStack_ec * 0.7637626 +
                 (fStack_f0 * fVar2 * 0.9860133 -
                 (fStack_f4 * fVar3 - fStack_e4 * fVar1) * 0.37267798);
            afStack_13c[6] = fStack_ec * fVar2 - (fStack_f0 * fVar1 + fStack_e8 * fVar3) * 0.6454972
            ;
            afStack_13c[7] =
                 fStack_e8 * fVar2 * 0.9860133 +
                 (fVar3 * fStack_ec * 0.7637626 -
                 (fStack_f4 * fVar1 + fStack_e4 * fVar3) * 0.37267798);
            fVar6 = param_3[0x18];
            fVar7 = param_3[0x19];
            fVar4 = param_3[0x1a];
            fVar8 = param_3[0x1b];
            iVar10 = 0;
            afStack_13c[8] =
                 fStack_e4 * DAT_016341e0 * fVar2 +
                 ((fStack_e8 * fVar3 - fStack_f0 * fVar1) * 0.62360954 -
                 (fStack_f8 * fVar1 + fStack_e0 * fVar3) * _DAT_0163407c);
            afStack_13c[9] =
                 fStack_e0 * DAT_01634104 * fVar2 +
                 ((fStack_e4 * fVar3 - fStack_f4 * fVar1) * 0.70710677 -
                 (fVar11 * fVar1 + fStack_dc * fVar3) * 0.20412415);
            afStack_13c[10] =
                 (fStack_dc * _DAT_016340cc * fVar2 +
                 (fStack_e0 * fVar3 - fStack_f8 * fVar1) * DAT_016340ec) -
                 (fVar12 * fVar1 + fStack_d8 * fVar3) * 0.11785113;
            afStack_13c[0xb] =
                 fStack_d8 * fVar2 * 0.5527708 + (fStack_dc * fVar3 - fVar11 * fVar1) * 0.8740074;
            afStack_13c[0xc] = (fStack_d8 * fVar3 - fVar12 * fVar1) * 0.95742714;
            do {
              fVar11 = afStack_13c[iVar10];
              *pfVar9 = fVar11 * fVar6;
              pfVar9[1] = fVar11 * fVar7;
              pfVar9[2] = fVar11 * fVar4;
              pfVar9[3] = fVar11 * fVar8;
              iVar10 = iVar10 + 1;
              pfVar9 = pfVar9 + 4;
            } while (iVar10 < 0xd);
            if (7 < param_2) {
              pfVar9 = param_4 + 0xc4;
              afStack_5c[0] = (afStack_13c[0] * fVar3 + afStack_13c[0xc] * fVar1) * 0.9636241;
              uStack_100 = 0x3fe07b8660000000;
              afStack_5c[1] =
                   afStack_13c[0] * fVar2 * 0.5150787 +
                   (afStack_13c[1] * fVar3 + afStack_13c[0xb] * fVar1) * 0.89214253;
              afStack_5c[2] =
                   afStack_13c[1] * fVar2 * 0.6998542 +
                   ((afStack_13c[2] * fVar3 + afStack_13c[10] * fVar1) * 0.82065177 -
                   (afStack_13c[0] * fVar3 - afStack_13c[0xc] * fVar1) * 0.101015255);
              afStack_5c[3] =
                   afStack_13c[2] * fVar2 * 0.82065177 +
                   ((afStack_13c[3] * fVar3 + afStack_13c[9] * fVar1) * 0.7491492 -
                   (afStack_13c[1] * fVar3 - afStack_13c[0xb] * fVar1) * 0.17496355);
              afStack_5c[4] =
                   afStack_13c[3] * fVar2 * 0.9035079 +
                   ((afStack_13c[4] * fVar3 + afStack_13c[8] * fVar1) * 0.6776309 -
                   (afStack_13c[2] * fVar3 - afStack_13c[10] * fVar1) * 0.24743582);
              afStack_5c[5] =
                   afStack_13c[4] * fVar2 * 0.95831484 +
                   ((afStack_13c[7] * fVar1 + afStack_13c[5] * fVar3) * 0.60609156 -
                   (afStack_13c[3] * fVar3 - afStack_13c[9] * fVar1) * 0.31943828);
              afStack_5c[6] =
                   fVar1 * afStack_13c[6] * 0.75592893 +
                   (afStack_13c[5] * fVar2 * 0.98974335 -
                   (afStack_13c[4] * fVar3 - afStack_13c[8] * fVar1) * 0.3912304);
              afStack_5c[7] =
                   afStack_13c[6] * fVar2 -
                   (afStack_13c[5] * fVar1 + afStack_13c[7] * fVar3) * 0.65465367;
              afStack_5c[8] =
                   afStack_13c[7] * fVar2 * 0.98974335 +
                   (fVar3 * afStack_13c[6] * 0.75592893 -
                   (afStack_13c[4] * fVar1 + afStack_13c[8] * fVar3) * 0.3912304);
              afStack_5c[9] =
                   fVar2 * afStack_13c[8] * 0.95831484 +
                   ((afStack_13c[7] * fVar3 - afStack_13c[5] * fVar1) * 0.60609156 -
                   (afStack_13c[3] * fVar1 + afStack_13c[9] * fVar3) * 0.31943828);
              afStack_5c[10] =
                   afStack_13c[9] * fVar2 * 0.9035079 +
                   ((afStack_13c[8] * fVar3 - afStack_13c[4] * fVar1) * 0.6776309 -
                   (afStack_13c[2] * fVar1 + afStack_13c[10] * fVar3) * 0.24743582);
              fVar6 = param_3[0x1c];
              fVar7 = param_3[0x1d];
              fVar4 = param_3[0x1e];
              fVar8 = param_3[0x1f];
              iVar10 = 0;
              afStack_5c[0xb] =
                   fVar2 * afStack_13c[10] * 0.82065177 +
                   ((afStack_13c[9] * fVar3 - afStack_13c[3] * fVar1) * 0.7491492 -
                   (afStack_13c[1] * fVar1 + afStack_13c[0xb] * fVar3) * 0.17496355);
              afStack_5c[0xc] =
                   afStack_13c[0xb] * fVar2 * 0.6998542 +
                   ((afStack_13c[10] * fVar3 - afStack_13c[2] * fVar1) * 0.82065177 -
                   (afStack_13c[0] * fVar1 + afStack_13c[0xc] * fVar3) * 0.101015255);
              afStack_5c[0xd] =
                   afStack_13c[0xc] * fVar2 * 0.5150787 +
                   (afStack_13c[0xb] * fVar3 - afStack_13c[1] * fVar1) * 0.89214253;
              afStack_5c[0xe] = (afStack_13c[0xc] * fVar3 - afStack_13c[0] * fVar1) * 0.9636241;
              do {
                fVar1 = afStack_5c[iVar10];
                *pfVar9 = fVar1 * fVar6;
                pfVar9[1] = fVar1 * fVar7;
                pfVar9[2] = fVar1 * fVar4;
                pfVar9[3] = fVar1 * fVar8;
                iVar10 = iVar10 + 1;
                pfVar9 = pfVar9 + 4;
              } while (iVar10 < 0xf);
              return;
            }
          }
        }
      }
    }
  }
  return;
#endif

// FUN_00794e80 @ 0x00794e80
/* GHIDRA-STUB: body failed to compile as C: '_DAT_016340cc' undeclared (first use in this function); did you mean 'DAT_016340cc'? @@ _DAT_016340cc; */
void FUN_00794e80_ghidra(float *param_1, int param_2, float *param_3, float *param_4, float *param_5)
{
  ghidra_unimplemented("FUN_00794e80_ghidra");
}
#if 0
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_114 [16];
  float local_d4 [52];
  
  fVar3 = *param_3;
  fVar4 = param_3[1];
  fVar5 = param_3[2];
  fVar6 = param_3[3];
  fVar11 = *param_4;
  *param_5 = fVar11 * fVar3 + *param_5;
  param_5[1] = fVar11 * fVar4 + param_5[1];
  param_5[2] = fVar11 * fVar5 + param_5[2];
  param_5[3] = fVar11 * fVar6 + param_5[3];
  if (1 < param_2) {
    fVar11 = param_4[1];
    fVar9 = param_1[1];
    fVar1 = param_1[2];
    fVar2 = *param_1;
    fVar10 = fVar11 * fVar9;
    param_5[4] = fVar10 * fVar3 + param_5[4];
    param_5[5] = fVar10 * fVar4 + param_5[5];
    param_5[6] = fVar10 * fVar5 + param_5[6];
    param_5[7] = fVar10 * fVar6 + param_5[7];
    fVar10 = fVar11 * fVar1;
    fVar11 = fVar11 * fVar2;
    param_5[8] = fVar10 * fVar3 + param_5[8];
    param_5[9] = fVar10 * fVar4 + param_5[9];
    param_5[10] = fVar10 * fVar5 + param_5[10];
    param_5[0xb] = fVar10 * fVar6 + param_5[0xb];
    param_5[0xc] = fVar11 * fVar3 + param_5[0xc];
    param_5[0xd] = fVar11 * fVar4 + param_5[0xd];
    param_5[0xe] = fVar11 * fVar5 + param_5[0xe];
    param_5[0xf] = fVar11 * fVar6 + param_5[0xf];
    if (2 < param_2) {
      local_114[0] = fVar2 * fVar9 * 2.0 * DAT_01634104;
      local_114[1] = fVar1 * fVar9 * 2.0 * DAT_01634104;
      local_114[2] = fVar1 * fVar1 - (fVar9 * fVar9 + fVar2 * fVar2) * DAT_016340dc;
      local_114[4] = (fVar2 * fVar2 - fVar9 * fVar9) * DAT_01634104;
      fVar11 = param_4[2];
      local_114[3] = fVar2 * fVar1 * 2.0 * DAT_01634104;
      iVar8 = 0;
      pfVar7 = param_5 + 0x10;
      do {
        fVar10 = local_114[iVar8] * fVar11;
        iVar8 = iVar8 + 1;
        *pfVar7 = fVar10 * fVar3 + *pfVar7;
        pfVar7[1] = fVar10 * fVar4 + pfVar7[1];
        pfVar7[2] = fVar10 * fVar5 + pfVar7[2];
        pfVar7[3] = fVar10 * fVar6 + pfVar7[3];
        pfVar7 = pfVar7 + 4;
      } while (iVar8 < 5);
      if (3 < param_2) {
        local_d4[0] = (local_114[4] * fVar9 + local_114[0] * fVar2) * DAT_01634078;
        local_d4[1] = (local_114[1] * fVar2 + local_114[0] * fVar1 + local_114[3] * fVar9) *
                      _DAT_016340cc;
        local_d4[2] = (DAT_016341e0 * local_114[1] * fVar1 -
                      (local_114[0] * fVar2 - local_114[4] * fVar9) * DAT_016341b0) +
                      DAT_01634150 * local_114[2] * fVar9;
        local_d4[3] = local_114[2] * fVar1 -
                      (local_114[1] * fVar9 + local_114[3] * fVar2) * DAT_016340b0;
        local_d4[4] = (DAT_01634150 * local_114[2] * fVar2 -
                      (local_114[0] * fVar9 + local_114[4] * fVar2) * DAT_016341b0) +
                      DAT_016341e0 * local_114[3] * fVar1;
        local_d4[6] = (local_114[4] * fVar2 - local_114[0] * fVar9) * DAT_01634078;
        local_d4[5] = ((local_114[4] * fVar1 + local_114[3] * fVar2) - local_114[1] * fVar9) *
                      _DAT_016340cc;
        fVar11 = param_4[3];
        iVar8 = 0;
        pfVar7 = param_5 + 0x24;
        do {
          fVar10 = local_d4[iVar8] * fVar11;
          iVar8 = iVar8 + 1;
          *pfVar7 = fVar10 * fVar3;
          pfVar7[1] = fVar10 * fVar4;
          pfVar7[2] = fVar10 * fVar5;
          pfVar7[3] = fVar10 * fVar6;
          pfVar7 = pfVar7 + 4;
        } while (iVar8 < 7);
        if (4 < param_2) {
          local_114[0] = (local_d4[6] * fVar9 + local_d4[0] * fVar2) * DAT_016340fc;
          local_114[1] = (local_d4[5] * fVar9 + local_d4[1] * fVar2) * _DAT_0163409c +
                         DAT_016341dc * local_d4[0] * fVar1;
          local_114[2] = ((local_d4[2] * fVar2 + local_d4[4] * fVar9) * DAT_016340d4 -
                         (local_d4[0] * fVar2 - local_d4[6] * fVar9) * DAT_01634130) +
                         DAT_01634104 * local_d4[1] * fVar1;
          local_114[3] = (DAT_016340e8 * local_d4[2] * fVar1 -
                         (local_d4[1] * fVar2 - local_d4[5] * fVar9) * DAT_01634074) +
                         DAT_016340ec * local_d4[3] * fVar9;
          local_114[4] = local_d4[3] * fVar1 -
                         (local_d4[2] * fVar9 + local_d4[4] * fVar2) * DAT_016340f8;
          local_114[5] = (DAT_016340ec * local_d4[3] * fVar2 -
                         (local_d4[1] * fVar9 + local_d4[5] * fVar2) * DAT_01634074) +
                         DAT_016340e8 * local_d4[4] * fVar1;
          local_114[6] = ((local_d4[4] * fVar2 - local_d4[2] * fVar9) * DAT_016340d4 -
                         (local_d4[0] * fVar9 + local_d4[6] * fVar2) * DAT_01634130) +
                         DAT_01634104 * local_d4[5] * fVar1;
          fVar11 = param_4[4];
          local_114[8] = (local_d4[6] * fVar2 - local_d4[0] * fVar9) * DAT_016340fc;
          local_114[7] = (local_d4[5] * fVar2 - local_d4[1] * fVar9) * _DAT_0163409c +
                         DAT_016341dc * local_d4[6] * fVar1;
          iVar8 = 0;
          pfVar7 = param_5 + 0x40;
          do {
            fVar10 = local_114[iVar8] * fVar11;
            iVar8 = iVar8 + 1;
            *pfVar7 = fVar10 * fVar3;
            pfVar7[1] = fVar10 * fVar4;
            pfVar7[2] = fVar10 * fVar5;
            pfVar7[3] = fVar10 * fVar6;
            pfVar7 = pfVar7 + 4;
          } while (iVar8 < 9);
          if (5 < param_2) {
            local_d4[0] = (local_114[8] * fVar9 + local_114[0] * fVar2) * 0.94868326;
            local_d4[1] = fVar1 * local_114[0] * 0.6 +
                          (local_114[7] * fVar9 + local_114[1] * fVar2) * _DAT_01634134;
            local_d4[2] = local_114[1] * fVar1 * 0.8 +
                          ((local_114[6] * fVar9 + local_114[2] * fVar2) * _DAT_0163410c -
                          (local_114[0] * fVar2 - local_114[8] * fVar9) * _DAT_01634168);
            local_d4[3] = local_114[2] * fVar1 * 0.9165151 +
                          ((local_114[5] * fVar9 + local_114[3] * fVar2) * _DAT_016340e4 -
                          (local_114[1] * fVar2 - local_114[7] * fVar9) * _DAT_016340a8);
            local_d4[4] = local_114[3] * fVar1 * 0.9797959 +
                          (local_114[4] * _DAT_01634064 * fVar9 -
                          (local_114[2] * fVar2 - local_114[6] * fVar9) * _DAT_0163405c);
            local_d4[5] = local_114[4] * fVar1 -
                          (local_114[3] * fVar9 + local_114[5] * fVar2) * 0.6324555;
            local_d4[6] = local_114[5] * fVar1 * 0.9797959 +
                          (local_114[4] * _DAT_01634064 * fVar2 -
                          (local_114[2] * fVar9 + local_114[6] * fVar2) * _DAT_0163405c);
            local_d4[7] = local_114[6] * fVar1 * 0.9165151 +
                          ((local_114[5] * fVar2 - local_114[3] * fVar9) * _DAT_016340e4 -
                          (local_114[1] * fVar9 + local_114[7] * fVar2) * _DAT_016340a8);
            local_d4[8] = local_114[7] * fVar1 * 0.8 +
                          ((local_114[6] * fVar2 - local_114[2] * fVar9) * _DAT_0163410c -
                          (local_114[0] * fVar9 + local_114[8] * fVar2) * _DAT_01634168);
            fVar11 = param_4[5];
            iVar8 = 0;
            local_d4[9] = local_114[8] * fVar1 * 0.6 +
                          (local_114[7] * fVar2 - local_114[1] * fVar9) * _DAT_01634134;
            local_d4[10] = (local_114[8] * fVar2 - local_114[0] * fVar9) * 0.94868326;
            pfVar7 = param_5 + 100;
            do {
              fVar10 = local_d4[iVar8] * fVar11;
              iVar8 = iVar8 + 1;
              *pfVar7 = fVar10 * fVar3;
              pfVar7[1] = fVar10 * fVar4;
              pfVar7[2] = fVar10 * fVar5;
              pfVar7[3] = fVar10 * fVar6;
              pfVar7 = pfVar7 + 4;
            } while (iVar8 < 0xb);
            if (param_2 < 7) {
              return;
            }
            local_114[0] = (local_d4[0] * fVar2 + local_d4[10] * fVar9) * 0.95742714;
            local_114[1] = local_d4[0] * fVar1 * 0.5527708 +
                           (local_d4[9] * fVar9 + local_d4[1] * fVar2) * 0.8740074;
            local_114[2] = (local_d4[1] * _DAT_016340cc * fVar1 +
                           (local_d4[8] * fVar9 + local_d4[2] * fVar2) * DAT_016340ec) -
                           (local_d4[0] * fVar2 - local_d4[10] * fVar9) * 0.11785113;
            local_114[3] = local_d4[2] * DAT_01634104 * fVar1 +
                           ((local_d4[3] * fVar2 + local_d4[7] * fVar9) * 0.70710677 -
                           (local_d4[1] * fVar2 - local_d4[9] * fVar9) * 0.20412415);
            local_114[4] = local_d4[3] * DAT_016341e0 * fVar1 +
                           ((local_d4[6] * fVar9 + local_d4[4] * fVar2) * 0.62360954 -
                           (local_d4[2] * fVar2 - local_d4[8] * fVar9) * _DAT_0163407c);
            local_114[5] = fVar9 * local_d4[5] * 0.7637626 +
                           (local_d4[4] * fVar1 * 0.9860133 -
                           (local_d4[3] * fVar2 - local_d4[7] * fVar9) * 0.37267798);
            local_114[6] = local_d4[5] * fVar1 -
                           (local_d4[4] * fVar9 + local_d4[6] * fVar2) * 0.6454972;
            local_114[7] = local_d4[6] * fVar1 * 0.9860133 +
                           (fVar2 * local_d4[5] * 0.7637626 -
                           (local_d4[3] * fVar9 + local_d4[7] * fVar2) * 0.37267798);
            fVar11 = param_4[6];
            iVar8 = 0;
            local_114[8] = local_d4[7] * DAT_016341e0 * fVar1 +
                           ((local_d4[6] * fVar2 - local_d4[4] * fVar9) * 0.62360954 -
                           (local_d4[2] * fVar9 + local_d4[8] * fVar2) * _DAT_0163407c);
            local_114[9] = local_d4[8] * DAT_01634104 * fVar1 +
                           ((local_d4[7] * fVar2 - local_d4[3] * fVar9) * 0.70710677 -
                           (local_d4[1] * fVar9 + local_d4[9] * fVar2) * 0.20412415);
            local_114[10] =
                 (local_d4[9] * _DAT_016340cc * fVar1 +
                 (local_d4[8] * fVar2 - local_d4[2] * fVar9) * DAT_016340ec) -
                 (local_d4[0] * fVar9 + local_d4[10] * fVar2) * 0.11785113;
            local_114[0xb] =
                 local_d4[10] * fVar1 * 0.5527708 +
                 (local_d4[9] * fVar2 - local_d4[1] * fVar9) * 0.8740074;
            local_114[0xc] = (local_d4[10] * fVar2 - local_d4[0] * fVar9) * 0.95742714;
            pfVar7 = param_5 + 0x90;
            do {
              fVar10 = local_114[iVar8] * fVar11;
              iVar8 = iVar8 + 1;
              *pfVar7 = fVar10 * fVar3;
              pfVar7[1] = fVar10 * fVar4;
              pfVar7[2] = fVar10 * fVar5;
              pfVar7[3] = fVar10 * fVar6;
              pfVar7 = pfVar7 + 4;
            } while (iVar8 < 0xd);
            if (7 < param_2) {
              local_d4[0] = (local_114[0] * fVar2 + local_114[0xc] * fVar9) * 0.9636241;
              local_d4[1] = local_114[0] * fVar1 * 0.5150787 +
                            (local_114[1] * fVar2 + local_114[0xb] * fVar9) * 0.89214253;
              local_d4[2] = local_114[1] * fVar1 * 0.6998542 +
                            ((local_114[2] * fVar2 + local_114[10] * fVar9) * 0.82065177 -
                            (local_114[0] * fVar2 - local_114[0xc] * fVar9) * 0.101015255);
              local_d4[3] = local_114[2] * fVar1 * 0.82065177 +
                            ((local_114[9] * fVar9 + local_114[3] * fVar2) * 0.7491492 -
                            (local_114[1] * fVar2 - local_114[0xb] * fVar9) * 0.17496355);
              local_d4[4] = local_114[3] * fVar1 * 0.9035079 +
                            ((local_114[8] * fVar9 + local_114[4] * fVar2) * 0.6776309 -
                            (local_114[2] * fVar2 - local_114[10] * fVar9) * 0.24743582);
              local_d4[5] = local_114[4] * fVar1 * 0.95831484 +
                            ((local_114[7] * fVar9 + local_114[5] * fVar2) * 0.60609156 -
                            (local_114[3] * fVar2 - local_114[9] * fVar9) * 0.31943828);
              local_d4[6] = fVar9 * local_114[6] * 0.75592893 +
                            (local_114[5] * fVar1 * 0.98974335 -
                            (local_114[4] * fVar2 - local_114[8] * fVar9) * 0.3912304);
              local_d4[7] = local_114[6] * fVar1 -
                            (local_114[5] * fVar9 + local_114[7] * fVar2) * 0.65465367;
              local_d4[8] = local_114[7] * fVar1 * 0.98974335 +
                            (fVar2 * local_114[6] * 0.75592893 -
                            (local_114[4] * fVar9 + local_114[8] * fVar2) * 0.3912304);
              local_d4[9] = fVar1 * local_114[8] * 0.95831484 +
                            ((local_114[7] * fVar2 - local_114[5] * fVar9) * 0.60609156 -
                            (local_114[3] * fVar9 + local_114[9] * fVar2) * 0.31943828);
              local_d4[10] = local_114[9] * fVar1 * 0.9035079 +
                             ((local_114[8] * fVar2 - local_114[4] * fVar9) * 0.6776309 -
                             (local_114[2] * fVar9 + local_114[10] * fVar2) * 0.24743582);
              fVar11 = param_4[7];
              iVar8 = 0;
              local_d4[0xb] =
                   fVar1 * local_114[10] * 0.82065177 +
                   ((local_114[9] * fVar2 - local_114[3] * fVar9) * 0.7491492 -
                   (local_114[1] * fVar9 + local_114[0xb] * fVar2) * 0.17496355);
              local_d4[0xc] =
                   local_114[0xb] * fVar1 * 0.6998542 +
                   ((local_114[10] * fVar2 - local_114[2] * fVar9) * 0.82065177 -
                   (local_114[0] * fVar9 + local_114[0xc] * fVar2) * 0.101015255);
              local_d4[0xd] =
                   local_114[0xc] * fVar1 * 0.5150787 +
                   (local_114[0xb] * fVar2 - local_114[1] * fVar9) * 0.89214253;
              local_d4[0xe] = (local_114[0xc] * fVar2 - local_114[0] * fVar9) * 0.9636241;
              pfVar7 = param_5 + 0xc4;
              do {
                fVar9 = local_d4[iVar8] * fVar11;
                iVar8 = iVar8 + 1;
                *pfVar7 = fVar9 * fVar3;
                pfVar7[1] = fVar9 * fVar4;
                pfVar7[2] = fVar9 * fVar5;
                pfVar7[3] = fVar9 * fVar6;
                pfVar7 = pfVar7 + 4;
              } while (iVar8 < 0xf);
              return;
            }
          }
        }
      }
    }
  }
  return;
#endif

// FUN_00795ec0 @ 0x00795ec0 (SporeApp(V2).c:545890) [ci_lift, frame, regvars, reloc_const, unknown_ret]
undefined4 FUN_00795ec0_ghidra(int param_1, int param_2, float *param_3)
{
  GHIDRA_FRAME(0x88);
  int iVar1;
  float fVar2;
  float fVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  float10 fVar15;
  float10 extraout_ST1;
  float fVar16;
#define local_84 GHIDRA_FVAR(int *, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(ushort *, 0x7c)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_4c GHIDRA_FARR(float, [4], 0x4c)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  iVar6 = *(int *)(param_1 + 0x1c);
  uVar8 = (int)(iVar6 + (iVar6 >> 0x1f & 3U)) >> 2;
  if ((((uVar8 & uVar8 - 1) == 0) && (uVar8 * 4 - iVar6 == 0)) &&
     (uVar8 * 3 == *(int *)(param_1 + 0x20))) {
    fVar10 = (float10)0.5;
    iVar7 = *(int *)(param_1 + 0x28);
    fVar11 = (float10)2.0;
    fVar12 = (float10)1;
    uStack_34 = 0;
    local_68 = 0;
    local_84 = &DAT_0140eae8;
    do {
      local_7c = (ushort *)(iVar7 + (local_84[1] * iVar6 * 3 + *local_84 * 3) * uVar8 * 2);
      local_80 = 0;
      if (0 < (int)uVar8) {
        iVar1 = ((int)local_68 >> 1) * 4;
        do {
          local_70 = 0;
          fVar14 = (float10)1 - (((float10)local_80 + fVar10) * fVar11) / (float10)(int)uVar8;
          fVar2 = (float)fVar14;
          puVar9 = local_7c;
          do {
            fVar13 = (((float10)local_70 + fVar10) * fVar11) / (float10)(int)uVar8 - (float10)1.0;
            fVar15 = (float10)(float)local_84[2] * fVar13 + (float10)(float)local_84[3] * fVar14;
            fStack_38 = (6.103609e-05 / ((float)(int)uVar8 * (float)(int)uVar8)) /
                        ((float)fVar13 * (float)fVar13 + fVar2 * fVar2 + 1.0);
            local_4c[3] = (float)*puVar9 * fStack_38;
            fVar14 = (float10)(float)local_84[5] * fVar14 + (float10)(float)local_84[4] * fVar13;
            fStack_3c = (float)puVar9[1] * fStack_38;
            fStack_38 = (float)puVar9[2] * fStack_38;
            uStack_24 = uStack_34;
            fVar3 = (float)(fVar12 / SQRT(fVar14 * fVar14 + fVar15 * fVar15 + fVar12));
            fVar16 = fVar3;
            if ((local_68 & 1) != 0) {
              fVar16 = -fVar3;
            }
            bVar4 = (&DAT_0140eac5)[iVar1];
            bVar5 = (&DAT_0140eac6)[iVar1];
            local_30 = local_4c[3];
            fStack_2c = fStack_3c;
            fStack_28 = fStack_38;
            local_20 = fStack_38;
            fStack_1c = fStack_38;
            fStack_18 = fStack_38;
            fStack_14 = fStack_38;
            local_4c[(byte)(&DAT_0140eac4)[iVar1]] = fVar16 * (float)fVar15;
            local_4c[bVar4] = fVar3 * (float)fVar14;
            local_4c[bVar5] = fVar16;
            fVar14 = (float10)FUN_007948d0(local_4c + 3,param_2,local_4c,param_3);
            local_70 = local_70 + 1;
            puVar9 = puVar9 + 3;
            fVar12 = extraout_ST1;
          } while (local_70 < (int)uVar8);
          local_7c = local_7c + iVar6 * 3;
          local_80 = local_80 + 1;
        } while (local_80 < (int)uVar8);
      }
      local_84 = local_84 + 6;
      local_68 = local_68 + 1;
    } while ((int)local_84 < ((int)GIMG(0x140eb78)));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_84
#undef local_80
#undef local_7c
#undef local_70
#undef local_68
#undef local_4c
#undef fStack_3c
#undef fStack_38
#undef uStack_34
#undef local_30
#undef fStack_2c
#undef fStack_28
#undef uStack_24
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14

// FUN_00796420 @ 0x00796420 (SporeApp(V2).c:546102) [ci_lift, frame, regvars]
void FUN_00796420_ghidra(int param_1, float *param_2, int param_3, void *param_4)
{
  GHIDRA_FRAME(0xa0);
  float *extraout_EDX;
  int extraout_EDX_00;
  float *pfVar1;
  int iVar2;
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_80 GHIDRA_FARR(float, [31], 0x80)
  
  if (0 < param_1) {
    local_a0 = *param_2;
    fStack_9c = param_2[1];
    fStack_98 = param_2[2];
    fStack_94 = param_2[3];
    FUN_00784330(param_2[3],&local_a0,7,local_80);
    param_2 = extraout_EDX;
  }
  if (1 < param_1) {
    pfVar1 = param_2 + 7;
    iVar2 = param_1 + -1;
    do {
      fStack_94 = *pfVar1;
      local_a0 = pfVar1[-3];
      fStack_9c = pfVar1[-2];
      fStack_98 = pfVar1[-1];
      FUN_007843a0(fStack_94,&local_a0,7,local_80);
      pfVar1 = (float *)(extraout_EDX_00 + 0x10);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  local_a0 = 1.7724532;
  fStack_9c = 1.5144709;
  fStack_98 = -6.083372e-05;
  fStack_94 = -0.5401834;
  local_90 = 0x38b36b33;
  local_8c = 0x3e988119;
  local_88 = 0xb9e65c49;
  if (param_3 == 3) {
    FUN_00794610(3,(int)&local_a0,(int)local_80,param_4,&DAT_0153a330);
  }
  else {
    if (param_3 == 4) {
      FUN_00794610(4,(int)&local_a0,(int)local_80,param_4,&DAT_0153a400);
      return;
    }
    if (param_3 == 5) {
      FUN_00794610(5,(int)&local_a0,(int)local_80,param_4,&DAT_0153a670);
      return;
    }
  }
  return;
}
#undef local_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_80

// FUN_00796650 @ 0x00796650 (SporeApp(V2).c:546164) [ci_lift, unknown_ret]
#undef DAT_01634370
#define DAT_01634370 (*(int *)GIMG(0x1634370))
undefined4 FUN_00796650_ghidra(void *param_1)
{
  if (param_1 != (void *)0x0) {
    DAT_01634370 = GetBoneInfo(param_1,&DAT_01634374);
    return GHIDRA_UNKNOWN_RET;
  }
  DAT_01634370 = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01634370
#define DAT_01634370 (*(undefined4 *)GIMG(0x1634370))

// FUN_00796680 @ 0x00796680 (SporeApp(V2).c:546177)
#undef DAT_01634378
#undef DAT_01634380
#define DAT_01634378 (*(undefined * *)GIMG(0x1634378))
#define DAT_01634380 (*(int *)GIMG(0x1634380))
void FUN_00796680(undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  DAT_01634378 = param_1;
  DAT_0163437c = param_2;
  DAT_01634380 = param_3;
  return;
}
#undef DAT_01634378
#undef DAT_01634380
#define DAT_01634378 (*(undefined4 *)GIMG(0x1634378))
#define DAT_01634380 (*(undefined4 *)GIMG(0x1634380))

// FUN_007966a0 @ 0x007966a0 (SporeApp(V2).c:546188)
void FUN_007966a0(int param_1)
{
  undefined4 *_Dst;
  int iVar1;
  
  _Dst = (undefined4 *)**(undefined4 **)(param_1 + 8);
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0xc);
  memset(_Dst,0,iVar1 * 0x30);
  if (0 < iVar1) {
    do {
      *_Dst = 0x3f800000;
      _Dst[5] = 0x3f800000;
      _Dst[10] = 0x3f800000;
      _Dst = _Dst + 0xc;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}

// FUN_007966f0 @ 0x007966f0 (SporeApp(V2).c:546213) [ci_lift, ramvar, unknown_ret]
#undef _DAT_016342f0
#undef _DAT_01634300
#undef _DAT_01634310
#undef _DAT_01634320
#undef fRam016342f4
#undef fRam016342f8
#undef fRam016342fc
#undef fRam01634304
#undef fRam01634308
#undef fRam0163430c
#undef fRam01634314
#undef fRam01634318
#undef fRam0163431c
#undef uRam01634324
#undef uRam01634328
#undef uRam0163432c
#define _DAT_016342f0 (*(undefined4 *)GIMG(0x16342f0))
#define _DAT_01634300 (*(undefined4 *)GIMG(0x1634300))
#define _DAT_01634310 (*(undefined4 *)GIMG(0x1634310))
#define _DAT_01634320 (*(undefined4 *)GIMG(0x1634320))
#define fRam016342f4 (*(float *)GIMG(0x16342f4))
#define fRam016342f8 (*(float *)GIMG(0x16342f8))
#define fRam016342fc (*(float *)GIMG(0x16342fc))
#define fRam01634304 (*(float *)GIMG(0x1634304))
#define fRam01634308 (*(float *)GIMG(0x1634308))
#define fRam0163430c (*(float *)GIMG(0x163430c))
#define fRam01634314 (*(float *)GIMG(0x1634314))
#define fRam01634318 (*(float *)GIMG(0x1634318))
#define fRam0163431c (*(float *)GIMG(0x163431c))
#define uRam01634324 (*(undefined4 *)GIMG(0x1634324))
#define uRam01634328 (*(undefined4 *)GIMG(0x1634328))
#define uRam0163432c (*(undefined4 *)GIMG(0x163432c))
undefined4 FUN_007966f0_ghidra(int param_1)
{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x10);
  _DAT_016342f0 = *(float *)(param_1 + 0x14) * fVar1;
  _DAT_01634300 = *(float *)(param_1 + 0x20) * fVar1;
  _DAT_01634310 = *(float *)(param_1 + 0x2c) * fVar1;
  fRam016342f4 = *(float *)(param_1 + 0x18) * fVar1;
  fRam016342f8 = *(float *)(param_1 + 0x1c) * fVar1;
  fRam016342fc = _DAT_016342f0;
  fRam01634304 = *(float *)(param_1 + 0x24) * fVar1;
  fRam01634308 = *(float *)(param_1 + 0x28) * fVar1;
  fRam0163430c = _DAT_01634300;
  fRam01634314 = *(float *)(param_1 + 0x30) * fVar1;
  fRam01634318 = *(float *)(param_1 + 0x34) * fVar1;
  fRam0163431c = _DAT_01634310;
  _DAT_01634320 = *(undefined4 *)(param_1 + 4);
  uRam01634324 = *(undefined4 *)(param_1 + 8);
  uRam01634328 = *(undefined4 *)(param_1 + 0xc);
  uRam0163432c = *(undefined4 *)(param_1 + 4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef _DAT_016342f0
#undef _DAT_01634300
#undef _DAT_01634310
#undef _DAT_01634320
#undef fRam016342f4
#undef fRam016342f8
#undef fRam016342fc
#undef fRam01634304
#undef fRam01634308
#undef fRam0163430c
#undef fRam01634314
#undef fRam01634318
#undef fRam0163431c
#undef uRam01634324
#undef uRam01634328
#undef uRam0163432c

// FUN_00796800 @ 0x00796800 (SporeApp(V2).c:546242) [ramvar]
#undef DAT_01634384
#undef _DAT_01634330
#undef _DAT_01634340
#undef _DAT_01634350
#undef _DAT_01634360
#undef fRam01634334
#undef fRam01634338
#undef fRam0163433c
#undef fRam01634344
#undef fRam01634348
#undef fRam0163434c
#undef fRam01634354
#undef fRam01634358
#undef fRam0163435c
#undef uRam01634364
#undef uRam01634368
#undef uRam0163436c
#define DAT_01634384 (*(char *)GIMG(0x1634384))
#define _DAT_01634330 (*(undefined4 *)GIMG(0x1634330))
#define _DAT_01634340 (*(undefined4 *)GIMG(0x1634340))
#define _DAT_01634350 (*(undefined4 *)GIMG(0x1634350))
#define _DAT_01634360 (*(undefined4 *)GIMG(0x1634360))
#define fRam01634334 (*(float *)GIMG(0x1634334))
#define fRam01634338 (*(float *)GIMG(0x1634338))
#define fRam0163433c (*(float *)GIMG(0x163433c))
#define fRam01634344 (*(float *)GIMG(0x1634344))
#define fRam01634348 (*(float *)GIMG(0x1634348))
#define fRam0163434c (*(float *)GIMG(0x163434c))
#define fRam01634354 (*(float *)GIMG(0x1634354))
#define fRam01634358 (*(float *)GIMG(0x1634358))
#define fRam0163435c (*(float *)GIMG(0x163435c))
#define uRam01634364 (*(undefined4 *)GIMG(0x1634364))
#define uRam01634368 (*(undefined4 *)GIMG(0x1634368))
#define uRam0163436c (*(undefined4 *)GIMG(0x163436c))
void FUN_00796800(int param_1)
{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x10);
  _DAT_01634330 = *(float *)(param_1 + 0x14) * fVar1;
  _DAT_01634340 = *(float *)(param_1 + 0x20) * fVar1;
  _DAT_01634350 = *(float *)(param_1 + 0x2c) * fVar1;
  fRam01634334 = *(float *)(param_1 + 0x18) * fVar1;
  fRam01634338 = *(float *)(param_1 + 0x1c) * fVar1;
  fRam0163433c = _DAT_01634330;
  DAT_01634384 = 1;
  fRam01634344 = *(float *)(param_1 + 0x24) * fVar1;
  fRam01634348 = *(float *)(param_1 + 0x28) * fVar1;
  fRam0163434c = _DAT_01634340;
  fRam01634354 = *(float *)(param_1 + 0x30) * fVar1;
  fRam01634358 = *(float *)(param_1 + 0x34) * fVar1;
  fRam0163435c = _DAT_01634350;
  _DAT_01634360 = *(undefined4 *)(param_1 + 4);
  uRam01634364 = *(undefined4 *)(param_1 + 8);
  uRam01634368 = *(undefined4 *)(param_1 + 0xc);
  uRam0163436c = *(undefined4 *)(param_1 + 4);
  return;
}
#undef DAT_01634384
#undef _DAT_01634330
#undef _DAT_01634340
#undef _DAT_01634350
#undef _DAT_01634360
#undef fRam01634334
#undef fRam01634338
#undef fRam0163433c
#undef fRam01634344
#undef fRam01634348
#undef fRam0163434c
#undef fRam01634354
#undef fRam01634358
#undef fRam0163435c
#undef uRam01634364
#undef uRam01634368
#undef uRam0163436c
#define DAT_01634384 (*(undefined1 *)GIMG(0x1634384))

// SP_cNounCOMFactory_RegisterClasses_26_cNounMaker_cPlayer_MakeNoun @ 0x00796910 (SporeApp(V2).c:546272) [ci_lift, frame, global_type_by_use]
#undef DAT_01634378
#undef DAT_01634380
#define DAT_01634378 (*(code * *)GIMG(0x1634378))
#define DAT_01634380 (*(int *)GIMG(0x1634380))
undefined4 FUN_00796910_ghidra(int *param_1, int *param_2, void *param_3, int *param_4, float *param_5, float *param_6)
{
  GHIDRA_FRAME(0x11e8);
  uint uVar1;
  int iVar2;
  float fVar3;
  float *pfVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  uint uVar8;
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
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
#define local_11e8 GHIDRA_FVAR(int, 0x11e8)
#define local_11e0 GHIDRA_FVAR(float, 0x11e0)
#define fStack_11dc GHIDRA_FVAR(float, 0x11dc)
#define fStack_11d8 GHIDRA_FVAR(float, 0x11d8)
#define fStack_11d4 GHIDRA_FVAR(float, 0x11d4)
#define local_11d0 GHIDRA_FVAR(float, 0x11d0)
#define fStack_11cc GHIDRA_FVAR(float, 0x11cc)
#define fStack_11c8 GHIDRA_FVAR(float, 0x11c8)
#define fStack_11c4 GHIDRA_FVAR(float, 0x11c4)
#define local_11c0 GHIDRA_FVAR(float, 0x11c0)
#define fStack_11bc GHIDRA_FVAR(float, 0x11bc)
#define fStack_11b8 GHIDRA_FVAR(float, 0x11b8)
#define fStack_11b4 GHIDRA_FVAR(float, 0x11b4)
#define local_11b0 GHIDRA_FVAR(float, 0x11b0)
#define fStack_11ac GHIDRA_FVAR(float, 0x11ac)
#define fStack_11a8 GHIDRA_FVAR(float, 0x11a8)
#define fStack_11a4 GHIDRA_FVAR(float, 0x11a4)
#define local_11a0 GHIDRA_FVAR(float, 0x11a0)
#define fStack_119c GHIDRA_FVAR(float, 0x119c)
#define fStack_1198 GHIDRA_FVAR(float, 0x1198)
#define fStack_1194 GHIDRA_FVAR(float, 0x1194)
#define local_1190 GHIDRA_FVAR(float, 0x1190)
#define fStack_118c GHIDRA_FVAR(float, 0x118c)
#define fStack_1188 GHIDRA_FVAR(float, 0x1188)
#define fStack_1184 GHIDRA_FVAR(float, 0x1184)
#define local_1180 GHIDRA_FVAR(float, 0x1180)
#define fStack_117c GHIDRA_FVAR(float, 0x117c)
#define fStack_1178 GHIDRA_FVAR(float, 0x1178)
#define fStack_1174 GHIDRA_FVAR(float, 0x1174)
#define local_1170 GHIDRA_FVAR(float, 0x1170)
#define fStack_116c GHIDRA_FVAR(float, 0x116c)
#define fStack_1168 GHIDRA_FVAR(float, 0x1168)
#define fStack_1164 GHIDRA_FVAR(float, 0x1164)
#define fStack_1160 GHIDRA_FVAR(float, 0x1160)
#define fStack_115c GHIDRA_FVAR(float, 0x115c)
#define fStack_1158 GHIDRA_FVAR(float, 0x1158)
#define fStack_1154 GHIDRA_FVAR(float, 0x1154)
#define local_1150 GHIDRA_FVAR(float, 0x1150)
#define fStack_114c GHIDRA_FVAR(float, 0x114c)
#define fStack_1148 GHIDRA_FVAR(float, 0x1148)
#define fStack_1144 GHIDRA_FVAR(float, 0x1144)
#define fStack_1140 GHIDRA_FVAR(float, 0x1140)
#define fStack_113c GHIDRA_FVAR(float, 0x113c)
#define fStack_1138 GHIDRA_FVAR(float, 0x1138)
#define fStack_1134 GHIDRA_FVAR(float, 0x1134)
#define fStack_1130 GHIDRA_FVAR(float, 0x1130)
#define fStack_112c GHIDRA_FVAR(float, 0x112c)
#define fStack_1128 GHIDRA_FVAR(float, 0x1128)
#define fStack_1124 GHIDRA_FVAR(float, 0x1124)
#define fStack_1120 GHIDRA_FVAR(float, 0x1120)
#define fStack_111c GHIDRA_FVAR(float, 0x111c)
#define fStack_1118 GHIDRA_FVAR(float, 0x1118)
#define fStack_1114 GHIDRA_FVAR(float, 0x1114)
#define fStack_1110 GHIDRA_FVAR(float, 0x1110)
#define fStack_110c GHIDRA_FVAR(float, 0x110c)
#define fStack_1108 GHIDRA_FVAR(float, 0x1108)
#define fStack_1104 GHIDRA_FVAR(float, 0x1104)
#define fStack_1100 GHIDRA_FVAR(float, 0x1100)
#define fStack_10fc GHIDRA_FVAR(float, 0x10fc)
#define fStack_10f8 GHIDRA_FVAR(float, 0x10f8)
#define fStack_10f4 GHIDRA_FVAR(float, 0x10f4)
#define fStack_10f0 GHIDRA_FVAR(float, 0x10f0)
#define fStack_10ec GHIDRA_FVAR(float, 0x10ec)
#define fStack_10e8 GHIDRA_FVAR(float, 0x10e8)
#define fStack_10e4 GHIDRA_FVAR(float, 0x10e4)
#define fStack_10e0 GHIDRA_FVAR(float, 0x10e0)
#define fStack_10dc GHIDRA_FVAR(float, 0x10dc)
#define fStack_10d8 GHIDRA_FVAR(float, 0x10d8)
#define fStack_10d4 GHIDRA_FVAR(float, 0x10d4)
#define fStack_10d0 GHIDRA_FVAR(float, 0x10d0)
#define fStack_10cc GHIDRA_FVAR(float, 0x10cc)
#define fStack_10c8 GHIDRA_FVAR(float, 0x10c8)
#define fStack_10c4 GHIDRA_FVAR(float, 0x10c4)
#define fStack_10c0 GHIDRA_FVAR(float, 0x10c0)
#define fStack_10bc GHIDRA_FVAR(float, 0x10bc)
#define fStack_10b8 GHIDRA_FVAR(float, 0x10b8)
#define fStack_10b4 GHIDRA_FVAR(float, 0x10b4)
#define fStack_10b0 GHIDRA_FVAR(float, 0x10b0)
#define fStack_10ac GHIDRA_FVAR(float, 0x10ac)
#define fStack_10a8 GHIDRA_FVAR(float, 0x10a8)
#define fStack_10a4 GHIDRA_FVAR(float, 0x10a4)
#define local_10a0 GHIDRA_FVAR(float, 0x10a0)
#define fStack_109c GHIDRA_FVAR(float, 0x109c)
#define fStack_1098 GHIDRA_FVAR(float, 0x1098)
#define uStack_1094 GHIDRA_FVAR(undefined4, 0x1094)
#define local_1090 GHIDRA_FVAR(float, 0x1090)
#define fStack_108c GHIDRA_FVAR(float, 0x108c)
#define fStack_1088 GHIDRA_FVAR(float, 0x1088)
#define fStack_1084 GHIDRA_FVAR(float, 0x1084)
#define local_1080 GHIDRA_FVAR(float, 0x1080)
#define fStack_107c GHIDRA_FVAR(float, 0x107c)
#define fStack_1078 GHIDRA_FVAR(float, 0x1078)
#define uStack_1074 GHIDRA_FVAR(undefined4, 0x1074)
#define fStack_1070 GHIDRA_FVAR(float, 0x1070)
#define fStack_106c GHIDRA_FVAR(float, 0x106c)
#define fStack_1068 GHIDRA_FVAR(float, 0x1068)
#define fStack_1064 GHIDRA_FVAR(float, 0x1064)
#define fStack_1060 GHIDRA_FVAR(float, 0x1060)
#define fStack_105c GHIDRA_FVAR(float, 0x105c)
#define fStack_1058 GHIDRA_FVAR(float, 0x1058)
#define fStack_1054 GHIDRA_FVAR(float, 0x1054)
#define fStack_1030 GHIDRA_FVAR(float, 0x1030)
#define fStack_102c GHIDRA_FVAR(float, 0x102c)
#define fStack_1028 GHIDRA_FVAR(float, 0x1028)
#define fStack_1024 GHIDRA_FVAR(float, 0x1024)
#define local_fd0 GHIDRA_FARR(float, [1007], 0xfd0)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uStack_14 = 0x796920;
  pfVar7 = (float *)*param_4;
  local_11e0 = *param_5;
  fStack_11dc = param_5[1];
  fStack_11d8 = param_5[2];
  fStack_11d4 = param_5[3];
  local_11d0 = param_5[4];
  fStack_11cc = param_5[5];
  fStack_11c8 = param_5[6];
  fStack_11c4 = param_5[7];
  local_11c0 = param_5[8];
  fStack_11bc = param_5[9];
  fStack_11b8 = param_5[10];
  fStack_11b4 = param_5[0xb];
  local_11b0 = param_5[0xc];
  fStack_11ac = param_5[0xd];
  fStack_11a8 = param_5[0xe];
  fStack_11a4 = param_5[0xf];
  uVar1 = *(uint *)((int)param_3 + 0x14);
  uVar8 = 0;
  if (uVar1 != 0) {
    local_1090 = 1.4142135;
    fStack_108c = 1.4142135;
    fStack_1088 = 1.4142135;
    fStack_1084 = 1.4142135;
    local_10a0 = 0.0;
    fStack_109c = 0.0;
    fStack_1098 = 0.0;
    uStack_1094 = 0;
    local_1080 = 0.5;
    fStack_107c = 0.5;
    fStack_1078 = 0.5;
    uStack_1074 = 0x3f000000;
    local_1150 = 1.0;
    fStack_114c = 1.0;
    fStack_1148 = 1.0;
    fStack_1144 = 1.0;
    local_11e8 = 0;
    pfVar6 = local_fd0;
    do {
      pfVar4 = (float *)GetNode(param_3,uVar8);
      fVar9 = local_1090 * *pfVar4;
      fVar10 = fStack_108c * pfVar4[1];
      fVar11 = fStack_1088 * pfVar4[2];
      fVar12 = fStack_1084 * pfVar4[3];
      fVar13 = (local_10a0 - fVar9) * fVar9 + local_1080;
      fVar14 = (fStack_109c - fVar10) * fVar10 + fStack_107c;
      fVar15 = (fStack_1098 - fVar11) * fVar11 + fStack_1078;
      fVar16 = fVar12 * fVar11 + fVar10 * fVar9;
      fVar18 = fVar12 * fVar9 + fVar11 * fVar10;
      fVar20 = fVar12 * fVar10 + fVar9 * fVar11;
      fVar22 = fVar10 * fVar9 - fVar12 * fVar11;
      fVar23 = fVar11 * fVar10 - fVar12 * fVar9;
      fVar12 = fVar9 * fVar11 - fVar12 * fVar10;
      fVar24 = fVar14 + fVar13;
      fVar14 = fVar15 + fVar14;
      fVar13 = fVar13 + fVar15;
      fVar9 = pfVar4[4];
      fVar10 = pfVar4[5];
      fVar11 = pfVar4[6];
      local_11a0 = fVar16 * local_11d0 + fVar14 * local_11e0 + fVar12 * local_11c0;
      fStack_119c = fVar16 * fStack_11cc + fVar14 * fStack_11dc + fVar12 * fStack_11bc;
      fStack_1198 = fVar16 * fStack_11c8 + fVar14 * fStack_11d8 + fVar12 * fStack_11b8;
      fStack_1194 = fVar16 * fStack_11c4 + fVar14 * fStack_11d4 + fVar12 * fStack_11b4;
      local_1190 = fVar13 * local_11d0 + fVar22 * local_11e0 + fVar18 * local_11c0;
      fStack_118c = fVar13 * fStack_11cc + fVar22 * fStack_11dc + fVar18 * fStack_11bc;
      fStack_1188 = fVar13 * fStack_11c8 + fVar22 * fStack_11d8 + fVar18 * fStack_11b8;
      fStack_1184 = fVar13 * fStack_11c4 + fVar22 * fStack_11d4 + fVar18 * fStack_11b4;
      local_1180 = fVar23 * local_11d0 + fVar20 * local_11e0 + fVar24 * local_11c0;
      fStack_117c = fVar23 * fStack_11cc + fVar20 * fStack_11dc + fVar24 * fStack_11bc;
      fStack_1178 = fVar23 * fStack_11c8 + fVar20 * fStack_11d8 + fVar24 * fStack_11b8;
      fStack_1174 = fVar23 * fStack_11c4 + fVar20 * fStack_11d4 + fVar24 * fStack_11b4;
      local_1170 = fVar10 * local_11d0 + fVar9 * local_11e0 + fVar11 * local_11c0 +
                   local_11b0 * local_1150;
      fStack_116c = fVar10 * fStack_11cc + fVar9 * fStack_11dc + fVar11 * fStack_11bc +
                    fStack_11ac * fStack_114c;
      fStack_1168 = fVar10 * fStack_11c8 + fVar9 * fStack_11d8 + fVar11 * fStack_11b8 +
                    fStack_11a8 * fStack_1148;
      fStack_1164 = fVar10 * fStack_11c4 + fVar9 * fStack_11d4 + fVar11 * fStack_11b4 +
                    fStack_11a4 * fStack_1144;
      iVar2 = *(int *)(param_2[2] + uVar8 * 4);
      if ((DAT_01634380 == -1) || (DAT_01634380 == iVar2)) {
        (*DAT_01634378)(iVar2,&local_11a0,0,DAT_0163437c);
      }
      pfVar4 = (float *)(*param_1 + local_11e8);
      fVar9 = *pfVar4;
      fVar10 = pfVar4[1];
      fVar11 = pfVar4[2];
      fVar12 = pfVar4[6];
      fVar13 = pfVar4[4];
      fVar14 = fVar9 * local_11a0 + fVar10 * local_1190 + fVar11 * local_1180;
      fVar15 = fVar9 * fStack_119c + fVar10 * fStack_118c + fVar11 * fStack_117c;
      fVar16 = fVar9 * fStack_1198 + fVar10 * fStack_1188 + fVar11 * fStack_1178;
      fVar18 = fVar9 * fStack_1194 + fVar10 * fStack_1184 + fVar11 * fStack_1174;
      fVar9 = pfVar4[5];
      fVar10 = pfVar4[9];
      fVar11 = pfVar4[10];
      fVar20 = fVar13 * local_11a0 + fVar9 * local_1190 + fVar12 * local_1180;
      fVar22 = fVar13 * fStack_119c + fVar9 * fStack_118c + fVar12 * fStack_117c;
      fVar23 = fVar13 * fStack_1198 + fVar9 * fStack_1188 + fVar12 * fStack_1178;
      fVar24 = fVar13 * fStack_1194 + fVar9 * fStack_1184 + fVar12 * fStack_1174;
      fVar9 = pfVar4[8];
      fVar12 = pfVar4[0xc];
      fVar13 = pfVar4[0xd];
      fVar17 = fVar9 * local_11a0 + fVar10 * local_1190 + fVar11 * local_1180;
      fVar19 = fVar9 * fStack_119c + fVar10 * fStack_118c + fVar11 * fStack_117c;
      fVar21 = fVar9 * fStack_1198 + fVar10 * fStack_1188 + fVar11 * fStack_1178;
      fVar10 = fVar9 * fStack_1194 + fVar10 * fStack_1184 + fVar11 * fStack_1174;
      fVar9 = pfVar4[0xe];
      fStack_1100 = fVar12 * local_11a0 + fVar13 * local_1190 + fVar9 * local_1180 +
                    local_1170 * local_1150;
      fStack_10fc = fVar12 * fStack_119c + fVar13 * fStack_118c + fVar9 * fStack_117c +
                    fStack_116c * fStack_114c;
      fStack_10f8 = fVar12 * fStack_1198 + fVar13 * fStack_1188 + fVar9 * fStack_1178 +
                    fStack_1168 * fStack_1148;
      fStack_10f4 = fVar12 * fStack_1194 + fVar13 * fStack_1184 + fVar9 * fStack_1174 +
                    fStack_1164 * fStack_1144;
      fStack_1110 = fVar14;
      fStack_110c = fVar15;
      fStack_1108 = fVar16;
      fStack_1104 = fVar18;
      fStack_1140 = fVar20;
      fStack_113c = fVar22;
      fStack_1138 = fVar23;
      fStack_1134 = fVar24;
      fStack_1130 = fVar17;
      fStack_112c = fVar19;
      fStack_1128 = fVar21;
      fStack_1124 = fVar10;
      if (param_6 != (float *)0x0) {
        fVar9 = *param_6;
        fVar11 = param_6[1];
        fVar12 = param_6[2];
        fVar13 = param_6[4];
        fVar3 = param_6[6];
        fStack_1110 = fVar11 * fVar20 + fVar9 * fVar14 + fVar12 * fVar17;
        fStack_110c = fVar11 * fVar22 + fVar9 * fVar15 + fVar12 * fVar19;
        fStack_1108 = fVar11 * fVar23 + fVar9 * fVar16 + fVar12 * fVar21;
        fStack_1104 = fVar11 * fVar24 + fVar9 * fVar18 + fVar12 * fVar10;
        fVar9 = param_6[5];
        fVar11 = param_6[9];
        fVar12 = param_6[8];
        fStack_1140 = fVar9 * fVar20 + fVar13 * fVar14 + fVar3 * fVar17;
        fStack_113c = fVar9 * fVar22 + fVar13 * fVar15 + fVar3 * fVar19;
        fStack_1138 = fVar9 * fVar23 + fVar13 * fVar16 + fVar3 * fVar21;
        fStack_1134 = fVar9 * fVar24 + fVar13 * fVar18 + fVar3 * fVar10;
        fStack_1160 = fVar11 * fVar20 + fVar12 * fVar14;
        fStack_115c = fVar11 * fVar22 + fVar12 * fVar15;
        fStack_1158 = fVar11 * fVar23 + fVar12 * fVar16;
        fStack_1154 = fVar11 * fVar24 + fVar12 * fVar18;
        fVar9 = param_6[10];
        fStack_1130 = fStack_1160 + fVar9 * fVar17;
        fStack_112c = fStack_115c + fVar9 * fVar19;
        fStack_1128 = fStack_1158 + fVar9 * fVar21;
        fStack_1124 = fStack_1154 + fVar9 * fVar10;
        fVar9 = param_6[0xd];
        fVar11 = param_6[0xc];
        fVar12 = param_6[0xe];
        fStack_1100 = fVar9 * fVar20 + fVar11 * fVar14 + fVar12 * fVar17 + fStack_1100 * local_1150;
        fStack_10fc = fVar9 * fVar22 + fVar11 * fVar15 + fVar12 * fVar19 + fStack_10fc * fStack_114c
        ;
        fStack_10f8 = fVar9 * fVar23 + fVar11 * fVar16 + fVar12 * fVar21 + fStack_10f8 * fStack_1148
        ;
        fStack_10f4 = fVar9 * fVar24 + fVar11 * fVar18 + fVar12 * fVar10 + fStack_10f4 * fStack_1144
        ;
        fStack_1030 = fStack_1130;
        fStack_102c = fStack_112c;
        fStack_1028 = fStack_1128;
        fStack_1024 = fStack_1124;
      }
      iVar2 = *param_2;
      pfVar7[8] = fStack_1108;
      pfVar7[1] = fStack_1140;
      pfVar7[5] = fStack_113c;
      pfVar7[9] = fStack_1138;
      pfVar7[2] = fStack_1130;
      pfVar7[6] = fStack_112c;
      pfVar7[10] = fStack_1128;
      pfVar7[3] = fStack_1100;
      *pfVar7 = fStack_1110;
      pfVar7[7] = fStack_10fc;
      pfVar7[4] = fStack_110c;
      pfVar7[0xb] = fStack_10f8;
      uVar5 = *(uint *)(iVar2 + uVar8 * 4) & 3;
      pfVar4 = pfVar6;
      if (uVar5 == 0) {
LAB_00796e53: ;
        local_11e0 = local_11a0;
        fStack_11dc = fStack_119c;
        fStack_11d8 = fStack_1198;
        fStack_11d4 = fStack_1194;
        local_11d0 = local_1190;
        fStack_11cc = fStack_118c;
        fStack_11c8 = fStack_1188;
        fStack_11c4 = fStack_1184;
        local_11c0 = local_1180;
        fStack_11bc = fStack_117c;
        fStack_11b8 = fStack_1178;
        fStack_11b4 = fStack_1174;
        local_11b0 = local_1170;
        fStack_11ac = fStack_116c;
        fStack_11a8 = fStack_1168;
        fStack_11a4 = fStack_1164;
      }
      else if (uVar5 == 1) {
        local_11e0 = pfVar6[-0x10];
        fStack_11dc = pfVar6[-0xf];
        fStack_11d8 = pfVar6[-0xe];
        fStack_11d4 = pfVar6[-0xd];
        pfVar4 = pfVar6 + -0x10;
        local_11d0 = pfVar6[-0xc];
        fStack_11cc = pfVar6[-0xb];
        fStack_11c8 = pfVar6[-10];
        fStack_11c4 = pfVar6[-9];
        local_11c0 = pfVar6[-8];
        fStack_11bc = pfVar6[-7];
        fStack_11b8 = pfVar6[-6];
        fStack_11b4 = pfVar6[-5];
        local_11b0 = pfVar6[-4];
        fStack_11ac = pfVar6[-3];
        fStack_11a8 = pfVar6[-2];
        fStack_11a4 = pfVar6[-1];
      }
      else if (uVar5 == 2) {
        *pfVar6 = local_11e0;
        pfVar6[1] = fStack_11dc;
        pfVar6[2] = fStack_11d8;
        pfVar6[3] = fStack_11d4;
        pfVar6[4] = local_11d0;
        pfVar6[5] = fStack_11cc;
        pfVar6[6] = fStack_11c8;
        pfVar6[7] = fStack_11c4;
        pfVar6[8] = local_11c0;
        pfVar6[9] = fStack_11bc;
        pfVar6[10] = fStack_11b8;
        pfVar6[0xb] = fStack_11b4;
        pfVar4 = pfVar6 + 0x10;
        pfVar6[0xc] = local_11b0;
        pfVar6[0xd] = fStack_11ac;
        pfVar6[0xe] = fStack_11a8;
        pfVar6[0xf] = fStack_11a4;
        goto LAB_00796e53;
      }
      local_11e8 = local_11e8 + 0x40;
      uVar8 = uVar8 + 1;
      pfVar7 = pfVar7 + 0xc;
      pfVar6 = pfVar4;
      fStack_1120 = fStack_1130;
      fStack_111c = fStack_112c;
      fStack_1118 = fStack_1128;
      fStack_1114 = fStack_1124;
      fStack_10f0 = fStack_1140;
      fStack_10ec = fStack_113c;
      fStack_10e8 = fStack_1138;
      fStack_10e4 = fStack_1134;
      fStack_10e0 = fStack_1100;
      fStack_10dc = fStack_10fc;
      fStack_10d8 = fStack_10f8;
      fStack_10d4 = fStack_10f4;
      fStack_10d0 = fStack_1140;
      fStack_10cc = fStack_113c;
      fStack_10c8 = fStack_1138;
      fStack_10c4 = fStack_1134;
      fStack_10c0 = fStack_1100;
      fStack_10bc = fStack_10fc;
      fStack_10b8 = fStack_10f8;
      fStack_10b4 = fStack_10f4;
      fStack_10b0 = fStack_1110;
      fStack_10ac = fStack_110c;
      fStack_10a8 = fStack_1108;
      fStack_10a4 = fStack_1104;
      fStack_1070 = fStack_1110;
      fStack_106c = fStack_110c;
      fStack_1068 = fStack_1108;
      fStack_1064 = fStack_1104;
      fStack_1060 = fStack_1130;
      fStack_105c = fStack_112c;
      fStack_1058 = fStack_1128;
      fStack_1054 = fStack_1124;
    } while (uVar8 < uVar1);
  }
  return 1;
}
#undef local_11e8
#undef local_11e0
#undef fStack_11dc
#undef fStack_11d8
#undef fStack_11d4
#undef local_11d0
#undef fStack_11cc
#undef fStack_11c8
#undef fStack_11c4
#undef local_11c0
#undef fStack_11bc
#undef fStack_11b8
#undef fStack_11b4
#undef local_11b0
#undef fStack_11ac
#undef fStack_11a8
#undef fStack_11a4
#undef local_11a0
#undef fStack_119c
#undef fStack_1198
#undef fStack_1194
#undef local_1190
#undef fStack_118c
#undef fStack_1188
#undef fStack_1184
#undef local_1180
#undef fStack_117c
#undef fStack_1178
#undef fStack_1174
#undef local_1170
#undef fStack_116c
#undef fStack_1168
#undef fStack_1164
#undef fStack_1160
#undef fStack_115c
#undef fStack_1158
#undef fStack_1154
#undef local_1150
#undef fStack_114c
#undef fStack_1148
#undef fStack_1144
#undef fStack_1140
#undef fStack_113c
#undef fStack_1138
#undef fStack_1134
#undef fStack_1130
#undef fStack_112c
#undef fStack_1128
#undef fStack_1124
#undef fStack_1120
#undef fStack_111c
#undef fStack_1118
#undef fStack_1114
#undef fStack_1110
#undef fStack_110c
#undef fStack_1108
#undef fStack_1104
#undef fStack_1100
#undef fStack_10fc
#undef fStack_10f8
#undef fStack_10f4
#undef fStack_10f0
#undef fStack_10ec
#undef fStack_10e8
#undef fStack_10e4
#undef fStack_10e0
#undef fStack_10dc
#undef fStack_10d8
#undef fStack_10d4
#undef fStack_10d0
#undef fStack_10cc
#undef fStack_10c8
#undef fStack_10c4
#undef fStack_10c0
#undef fStack_10bc
#undef fStack_10b8
#undef fStack_10b4
#undef fStack_10b0
#undef fStack_10ac
#undef fStack_10a8
#undef fStack_10a4
#undef local_10a0
#undef fStack_109c
#undef fStack_1098
#undef uStack_1094
#undef local_1090
#undef fStack_108c
#undef fStack_1088
#undef fStack_1084
#undef local_1080
#undef fStack_107c
#undef fStack_1078
#undef uStack_1074
#undef fStack_1070
#undef fStack_106c
#undef fStack_1068
#undef fStack_1064
#undef fStack_1060
#undef fStack_105c
#undef fStack_1058
#undef fStack_1054
#undef fStack_1030
#undef fStack_102c
#undef fStack_1028
#undef fStack_1024
#undef local_fd0
#undef uStack_14
#undef DAT_01634378
#undef DAT_01634380
#define DAT_01634378 (*(undefined4 *)GIMG(0x1634378))
#define DAT_01634380 (*(undefined4 *)GIMG(0x1634380))

// FUN_00796ed0 @ 0x00796ed0 (SporeApp(V2).c:546696) [ci_lift, frame, global_type_by_use]
#undef DAT_01634378
#undef DAT_01634380
#define DAT_01634378 (*(code * *)GIMG(0x1634378))
#define DAT_01634380 (*(int *)GIMG(0x1634380))
undefined4 FUN_00796ed0_ghidra(int *param_1, int *param_2, void *param_3, int *param_4, float *param_5, float *param_6)
{
  GHIDRA_FRAME(0x1738);
  int iVar1;
  float *pfVar2;
  uint uVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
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
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
#define local_1734 GHIDRA_FVAR(float *, 0x1734)
#define local_1730 GHIDRA_FVAR(int, 0x1730)
#define local_172c GHIDRA_FVAR(float, 0x172c)
#define local_1728 GHIDRA_FVAR(float, 0x1728)
#define local_1724 GHIDRA_FVAR(float, 0x1724)
#define local_1720 GHIDRA_FVAR(float, 0x1720)
#define fStack_171c GHIDRA_FVAR(float, 0x171c)
#define fStack_1718 GHIDRA_FVAR(float, 0x1718)
#define fStack_1714 GHIDRA_FVAR(float, 0x1714)
#define local_1704 GHIDRA_FVAR(uint, 0x1704)
#define local_1700 GHIDRA_FVAR(float, 0x1700)
#define fStack_16fc GHIDRA_FVAR(float, 0x16fc)
#define fStack_16f8 GHIDRA_FVAR(float, 0x16f8)
#define fStack_16f4 GHIDRA_FVAR(float, 0x16f4)
#define local_16f0 GHIDRA_FVAR(float, 0x16f0)
#define fStack_16ec GHIDRA_FVAR(float, 0x16ec)
#define fStack_16e8 GHIDRA_FVAR(float, 0x16e8)
#define fStack_16e4 GHIDRA_FVAR(float, 0x16e4)
#define local_16e0 GHIDRA_FVAR(float, 0x16e0)
#define fStack_16dc GHIDRA_FVAR(float, 0x16dc)
#define fStack_16d8 GHIDRA_FVAR(float, 0x16d8)
#define fStack_16d4 GHIDRA_FVAR(float, 0x16d4)
#define local_16d0 GHIDRA_FVAR(float, 0x16d0)
#define fStack_16cc GHIDRA_FVAR(float, 0x16cc)
#define fStack_16c8 GHIDRA_FVAR(float, 0x16c8)
#define fStack_16c4 GHIDRA_FVAR(float, 0x16c4)
#define local_16c0 GHIDRA_FVAR(float, 0x16c0)
#define fStack_16bc GHIDRA_FVAR(float, 0x16bc)
#define fStack_16b8 GHIDRA_FVAR(float, 0x16b8)
#define fStack_16b4 GHIDRA_FVAR(float, 0x16b4)
#define local_16b0 GHIDRA_FVAR(float, 0x16b0)
#define fStack_16ac GHIDRA_FVAR(float, 0x16ac)
#define fStack_16a8 GHIDRA_FVAR(float, 0x16a8)
#define fStack_16a4 GHIDRA_FVAR(float, 0x16a4)
#define local_16a0 GHIDRA_FVAR(float, 0x16a0)
#define fStack_169c GHIDRA_FVAR(float, 0x169c)
#define fStack_1698 GHIDRA_FVAR(float, 0x1698)
#define fStack_1694 GHIDRA_FVAR(float, 0x1694)
#define local_1690 GHIDRA_FVAR(float, 0x1690)
#define fStack_168c GHIDRA_FVAR(float, 0x168c)
#define fStack_1688 GHIDRA_FVAR(float, 0x1688)
#define fStack_1684 GHIDRA_FVAR(float, 0x1684)
#define local_1680 GHIDRA_FVAR(float, 0x1680)
#define fStack_167c GHIDRA_FVAR(float, 0x167c)
#define fStack_1678 GHIDRA_FVAR(float, 0x1678)
#define fStack_1674 GHIDRA_FVAR(float, 0x1674)
#define local_1670 GHIDRA_FVAR(float, 0x1670)
#define fStack_166c GHIDRA_FVAR(float, 0x166c)
#define fStack_1668 GHIDRA_FVAR(float, 0x1668)
#define fStack_1664 GHIDRA_FVAR(float, 0x1664)
#define fStack_1660 GHIDRA_FVAR(float, 0x1660)
#define fStack_165c GHIDRA_FVAR(float, 0x165c)
#define fStack_1658 GHIDRA_FVAR(float, 0x1658)
#define fStack_1654 GHIDRA_FVAR(float, 0x1654)
#define fStack_1650 GHIDRA_FVAR(float, 0x1650)
#define fStack_164c GHIDRA_FVAR(float, 0x164c)
#define fStack_1648 GHIDRA_FVAR(float, 0x1648)
#define fStack_1644 GHIDRA_FVAR(float, 0x1644)
#define fStack_1640 GHIDRA_FVAR(float, 0x1640)
#define fStack_163c GHIDRA_FVAR(float, 0x163c)
#define fStack_1638 GHIDRA_FVAR(float, 0x1638)
#define fStack_1634 GHIDRA_FVAR(float, 0x1634)
#define fStack_1630 GHIDRA_FVAR(float, 0x1630)
#define fStack_162c GHIDRA_FVAR(float, 0x162c)
#define fStack_1628 GHIDRA_FVAR(float, 0x1628)
#define fStack_1624 GHIDRA_FVAR(float, 0x1624)
#define fStack_1620 GHIDRA_FVAR(float, 0x1620)
#define fStack_161c GHIDRA_FVAR(float, 0x161c)
#define fStack_1618 GHIDRA_FVAR(float, 0x1618)
#define fStack_1614 GHIDRA_FVAR(float, 0x1614)
#define fStack_1610 GHIDRA_FVAR(float, 0x1610)
#define fStack_160c GHIDRA_FVAR(float, 0x160c)
#define fStack_1608 GHIDRA_FVAR(float, 0x1608)
#define fStack_1604 GHIDRA_FVAR(float, 0x1604)
#define fStack_1600 GHIDRA_FVAR(float, 0x1600)
#define fStack_15fc GHIDRA_FVAR(float, 0x15fc)
#define fStack_15f8 GHIDRA_FVAR(float, 0x15f8)
#define fStack_15f4 GHIDRA_FVAR(float, 0x15f4)
#define fStack_15f0 GHIDRA_FVAR(float, 0x15f0)
#define fStack_15ec GHIDRA_FVAR(float, 0x15ec)
#define fStack_15e8 GHIDRA_FVAR(float, 0x15e8)
#define fStack_15e4 GHIDRA_FVAR(float, 0x15e4)
#define fStack_15e0 GHIDRA_FVAR(float, 0x15e0)
#define fStack_15dc GHIDRA_FVAR(float, 0x15dc)
#define fStack_15d8 GHIDRA_FVAR(float, 0x15d8)
#define fStack_15d4 GHIDRA_FVAR(float, 0x15d4)
#define local_15d0 GHIDRA_FVAR(float, 0x15d0)
#define fStack_15cc GHIDRA_FVAR(float, 0x15cc)
#define fStack_15c8 GHIDRA_FVAR(float, 0x15c8)
#define fStack_15c4 GHIDRA_FVAR(float, 0x15c4)
#define fStack_15c0 GHIDRA_FVAR(float, 0x15c0)
#define fStack_15bc GHIDRA_FVAR(float, 0x15bc)
#define fStack_15b8 GHIDRA_FVAR(float, 0x15b8)
#define fStack_15b4 GHIDRA_FVAR(float, 0x15b4)
#define fStack_15b0 GHIDRA_FVAR(float, 0x15b0)
#define fStack_15ac GHIDRA_FVAR(float, 0x15ac)
#define fStack_15a8 GHIDRA_FVAR(float, 0x15a8)
#define fStack_15a4 GHIDRA_FVAR(float, 0x15a4)
#define local_15a0 GHIDRA_FVAR(float, 0x15a0)
#define fStack_159c GHIDRA_FVAR(float, 0x159c)
#define fStack_1598 GHIDRA_FVAR(float, 0x1598)
#define fStack_1594 GHIDRA_FVAR(float, 0x1594)
#define fStack_1590 GHIDRA_FVAR(float, 0x1590)
#define fStack_158c GHIDRA_FVAR(float, 0x158c)
#define fStack_1588 GHIDRA_FVAR(float, 0x1588)
#define fStack_1584 GHIDRA_FVAR(float, 0x1584)
#define local_1580 GHIDRA_FVAR(float, 0x1580)
#define fStack_157c GHIDRA_FVAR(float, 0x157c)
#define fStack_1578 GHIDRA_FVAR(float, 0x1578)
#define uStack_1574 GHIDRA_FVAR(undefined4, 0x1574)
#define fStack_1570 GHIDRA_FVAR(float, 0x1570)
#define fStack_156c GHIDRA_FVAR(float, 0x156c)
#define fStack_1568 GHIDRA_FVAR(float, 0x1568)
#define fStack_1564 GHIDRA_FVAR(float, 0x1564)
#define fStack_1560 GHIDRA_FVAR(float, 0x1560)
#define fStack_155c GHIDRA_FVAR(float, 0x155c)
#define fStack_1558 GHIDRA_FVAR(float, 0x1558)
#define fStack_1554 GHIDRA_FVAR(float, 0x1554)
#define fStack_1550 GHIDRA_FVAR(float, 0x1550)
#define fStack_154c GHIDRA_FVAR(float, 0x154c)
#define fStack_1548 GHIDRA_FVAR(float, 0x1548)
#define fStack_1544 GHIDRA_FVAR(float, 0x1544)
#define fStack_1540 GHIDRA_FVAR(float, 0x1540)
#define fStack_153c GHIDRA_FVAR(float, 0x153c)
#define fStack_1538 GHIDRA_FVAR(float, 0x1538)
#define fStack_1534 GHIDRA_FVAR(float, 0x1534)
#define fStack_1530 GHIDRA_FVAR(float, 0x1530)
#define fStack_152c GHIDRA_FVAR(float, 0x152c)
#define fStack_1528 GHIDRA_FVAR(float, 0x1528)
#define fStack_1524 GHIDRA_FVAR(float, 0x1524)
#define fStack_1520 GHIDRA_FVAR(float, 0x1520)
#define fStack_151c GHIDRA_FVAR(float, 0x151c)
#define fStack_1518 GHIDRA_FVAR(float, 0x1518)
#define fStack_1514 GHIDRA_FVAR(float, 0x1514)
#define local_1500 GHIDRA_FVAR(float, 0x1500)
#define fStack_14fc GHIDRA_FVAR(float, 0x14fc)
#define fStack_14f8 GHIDRA_FVAR(float, 0x14f8)
#define fStack_14f4 GHIDRA_FVAR(float, 0x14f4)
#define local_14f0 GHIDRA_FVAR(float, 0x14f0)
#define fStack_14ec GHIDRA_FVAR(float, 0x14ec)
#define fStack_14e8 GHIDRA_FVAR(float, 0x14e8)
#define fStack_14e4 GHIDRA_FVAR(float, 0x14e4)
#define fStack_14d0 GHIDRA_FVAR(float, 0x14d0)
#define fStack_14cc GHIDRA_FVAR(float, 0x14cc)
#define fStack_14c8 GHIDRA_FVAR(float, 0x14c8)
#define fStack_14c4 GHIDRA_FVAR(float, 0x14c4)
#define fStack_14c0 GHIDRA_FVAR(float, 0x14c0)
#define fStack_14bc GHIDRA_FVAR(float, 0x14bc)
#define fStack_14b8 GHIDRA_FVAR(float, 0x14b8)
#define fStack_14b4 GHIDRA_FVAR(float, 0x14b4)
#define fStack_14b0 GHIDRA_FVAR(float, 0x14b0)
#define fStack_14ac GHIDRA_FVAR(float, 0x14ac)
#define fStack_14a8 GHIDRA_FVAR(float, 0x14a8)
#define fStack_14a4 GHIDRA_FVAR(float, 0x14a4)
#define fStack_1480 GHIDRA_FVAR(float, 0x1480)
#define fStack_147c GHIDRA_FVAR(float, 0x147c)
#define fStack_1478 GHIDRA_FVAR(float, 0x1478)
#define fStack_1474 GHIDRA_FVAR(float, 0x1474)
#define fStack_1470 GHIDRA_FVAR(float, 0x1470)
#define fStack_146c GHIDRA_FVAR(float, 0x146c)
#define fStack_1468 GHIDRA_FVAR(float, 0x1468)
#define fStack_1464 GHIDRA_FVAR(float, 0x1464)
#define local_1430 GHIDRA_FVAR(float, 0x1430)
#define fStack_142c GHIDRA_FVAR(float, 0x142c)
#define fStack_1428 GHIDRA_FVAR(float, 0x1428)
#define fStack_1424 GHIDRA_FVAR(float, 0x1424)
#define local_1400 GHIDRA_FARR(float, [268], 0x1400)
#define local_fd0 GHIDRA_FARR(float, [1007], 0xfd0)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uStack_14 = 0x796ee0;
  pfVar5 = (float *)*param_4;
  local_16b0 = *param_5;
  fStack_16ac = param_5[1];
  fStack_16a8 = param_5[2];
  fStack_16a4 = param_5[3];
  local_16a0 = param_5[4];
  fStack_169c = param_5[5];
  fStack_1698 = param_5[6];
  fStack_1694 = param_5[7];
  local_1690 = param_5[8];
  fStack_168c = param_5[9];
  fStack_1688 = param_5[10];
  fStack_1684 = param_5[0xb];
  local_1680 = param_5[0xc];
  fStack_167c = param_5[0xd];
  fStack_1678 = param_5[0xe];
  fStack_1674 = param_5[0xf];
  local_1704 = *(uint *)((int)param_3 + 0x14);
  uVar6 = 0;
  local_1734 = local_1400;
  local_1670 = 1.0;
  fStack_166c = 1.0;
  fStack_1668 = 1.0;
  fStack_1664 = 1.0;
  if (local_1704 != 0) {
    local_15a0 = 1.4142135;
    fStack_159c = 1.4142135;
    fStack_1598 = 1.4142135;
    fStack_1594 = 1.4142135;
    local_1580 = 0.5;
    fStack_157c = 0.5;
    fStack_1578 = 0.5;
    uStack_1574 = 0x3f000000;
    local_15d0 = 0.0;
    fStack_15cc = 0.0;
    fStack_15c8 = 0.0;
    fStack_15c4 = 0.0;
    local_1720 = 1.0;
    fStack_171c = 1.0;
    fStack_1718 = 1.0;
    fStack_1714 = 1.0;
    local_1730 = 0;
    pfVar4 = local_fd0;
    do {
      pfVar2 = (float *)GetNode(param_3,uVar6);
      local_172c = pfVar2[7];
      local_1728 = pfVar2[8];
      local_1724 = pfVar2[9];
      fVar7 = local_15a0 * *pfVar2;
      fVar8 = fStack_159c * pfVar2[1];
      fVar9 = fStack_1598 * pfVar2[2];
      fVar10 = fStack_1594 * pfVar2[3];
      fStack_14fc = (local_15d0 - fVar7) * fVar7 + local_1580;
      fVar16 = (fStack_15cc - fVar8) * fVar8 + fStack_157c;
      fVar18 = (fStack_15c8 - fVar9) * fVar9 + fStack_1578;
      fStack_14f4 = fVar10 * fVar9 + fVar8 * fVar7;
      fStack_14f8 = fVar10 * fVar7 + fVar9 * fVar8;
      local_14f0 = fVar10 * fVar8 + fVar7 * fVar9;
      local_1500 = fVar8 * fVar7 - fVar10 * fVar9;
      fStack_14ec = fVar9 * fVar8 - fVar10 * fVar7;
      fVar22 = fVar7 * fVar9 - fVar10 * fVar8;
      fStack_14e8 = fVar16 + fStack_14fc;
      fVar16 = fVar18 + fVar16;
      fStack_14fc = fStack_14fc + fVar18;
      fVar7 = local_172c * fVar16 + fStack_15cc * local_1500 + fStack_15c8 * local_14f0;
      fVar8 = local_172c * fStack_14f4 + fStack_15cc * fStack_14fc + fStack_15c8 * fStack_14ec;
      fVar9 = local_172c * fVar22 + fStack_15cc * fStack_14f8 + fStack_15c8 * fStack_14e8;
      fVar15 = local_15d0 * fVar16 + local_1728 * local_1500 + fStack_15c8 * local_14f0;
      fVar17 = local_15d0 * fStack_14f4 + local_1728 * fStack_14fc + fStack_15c8 * fStack_14ec;
      fVar19 = local_15d0 * fVar22 + local_1728 * fStack_14f8 + fStack_15c8 * fStack_14e8;
      fVar20 = local_15d0 * fVar16 + fStack_15cc * local_1500 + local_1724 * local_14f0;
      fVar21 = local_15d0 * fStack_14f4 + fStack_15cc * fStack_14fc + local_1724 * fStack_14ec;
      fVar23 = local_15d0 * fVar22 + fStack_15cc * fStack_14f8 + local_1724 * fStack_14e8;
      fVar10 = local_15d0 * fVar16 + fStack_15cc * local_1500 + fStack_15c8 * local_14f0 +
               local_1720 * local_15d0;
      fVar16 = local_15d0 * fStack_14f4 + fStack_15cc * fStack_14fc + fStack_15c8 * fStack_14ec +
               fStack_171c * fStack_15cc;
      fVar18 = local_15d0 * fVar22 + fStack_15cc * fStack_14f8 + fStack_15c8 * fStack_14e8 +
               fStack_1718 * fStack_15c8;
      fVar22 = fVar8 * local_15d0 + fVar7 * local_1670 + fVar9 * local_15d0;
      fVar11 = fVar8 * fStack_166c + fVar7 * fStack_15cc + fVar9 * fStack_15cc;
      fVar12 = fVar8 * fStack_15c8 + fVar7 * fStack_15c8 + fVar9 * fStack_1668;
      fVar13 = fVar17 * local_15d0 + fVar15 * local_1670 + fVar19 * local_15d0;
      fVar14 = fVar17 * fStack_166c + fVar15 * fStack_15cc + fVar19 * fStack_15cc;
      fVar15 = fVar17 * fStack_15c8 + fVar15 * fStack_15c8 + fVar19 * fStack_1668;
      local_1430 = fVar21 * local_15d0 + fVar20 * local_1670 + fVar23 * local_15d0;
      fStack_142c = fVar21 * fStack_166c + fVar20 * fStack_15cc + fVar23 * fStack_15cc;
      fStack_1428 = fVar21 * fStack_15c8 + fVar20 * fStack_15c8 + fVar23 * fStack_1668;
      fStack_1424 = fVar21 * fStack_15c4 + fVar20 * fStack_15c4 + fVar23 * fStack_15c4;
      fVar7 = fVar16 * local_15d0 + fVar10 * local_1670 + fVar18 * local_15d0 +
              local_1720 * local_15d0;
      fVar8 = fVar16 * fStack_166c + fVar10 * fStack_15cc + fVar18 * fStack_15cc +
              fStack_171c * fStack_15cc;
      fVar9 = fVar16 * fStack_15c8 + fVar10 * fStack_15c8 + fVar18 * fStack_1668 +
              fStack_1718 * fStack_15c8;
      fStack_16b4 = pfVar2[4];
      local_16c0 = pfVar2[4];
      fStack_16bc = pfVar2[5];
      fStack_16b8 = pfVar2[6];
      fVar17 = fVar11 * local_15d0 + fVar22 * local_1720 + fVar12 * local_15d0;
      fVar19 = fVar11 * fStack_171c + fVar22 * fStack_15cc + fVar12 * fStack_15cc;
      fVar20 = fVar11 * fStack_15c8 + fVar22 * fStack_15c8 + fVar12 * fStack_1718;
      fVar18 = fVar14 * local_15d0 + fVar13 * local_1720 + fVar15 * local_15d0;
      fVar22 = fVar14 * fStack_171c + fVar13 * fStack_15cc + fVar15 * fStack_15cc;
      fVar11 = fVar14 * fStack_15c8 + fVar13 * fStack_15c8 + fVar15 * fStack_1718;
      fVar12 = fStack_142c * local_15d0 + local_1430 * local_1720 + fStack_1428 * local_15d0;
      fVar13 = fStack_142c * fStack_171c + local_1430 * fStack_15cc + fStack_1428 * fStack_15cc;
      fVar14 = fStack_142c * fStack_15c8 + local_1430 * fStack_15c8 + fStack_1428 * fStack_1718;
      fVar10 = fVar8 * local_15d0 + fVar7 * local_1720 + fVar9 * local_15d0 +
               local_1720 * local_16c0;
      fVar16 = fVar8 * fStack_171c + fVar7 * fStack_15cc + fVar9 * fStack_15cc +
               fStack_171c * fStack_16bc;
      fVar7 = fVar8 * fStack_15c8 + fVar7 * fStack_15c8 + fVar9 * fStack_1718 +
              fStack_1718 * fStack_16b8;
      local_1700 = fVar19 * local_16a0 + fVar17 * local_16b0 + fVar20 * local_1690;
      fStack_16fc = fVar19 * fStack_169c + fVar17 * fStack_16ac + fVar20 * fStack_168c;
      fStack_16f8 = fVar19 * fStack_1698 + fVar17 * fStack_16a8 + fVar20 * fStack_1688;
      fStack_16f4 = fVar19 * fStack_1694 + fVar17 * fStack_16a4 + fVar20 * fStack_1684;
      local_16f0 = fVar22 * local_16a0 + fVar18 * local_16b0 + fVar11 * local_1690;
      fStack_16ec = fVar22 * fStack_169c + fVar18 * fStack_16ac + fVar11 * fStack_168c;
      fStack_16e8 = fVar22 * fStack_1698 + fVar18 * fStack_16a8 + fVar11 * fStack_1688;
      fStack_16e4 = fVar22 * fStack_1694 + fVar18 * fStack_16a4 + fVar11 * fStack_1684;
      local_16e0 = fVar13 * local_16a0 + fVar12 * local_16b0 + fVar14 * local_1690;
      fStack_16dc = fVar13 * fStack_169c + fVar12 * fStack_16ac + fVar14 * fStack_168c;
      fStack_16d8 = fVar13 * fStack_1698 + fVar12 * fStack_16a8 + fVar14 * fStack_1688;
      fStack_16d4 = fVar13 * fStack_1694 + fVar12 * fStack_16a4 + fVar14 * fStack_1684;
      local_16d0 = fVar16 * local_16a0 + fVar10 * local_16b0 + fVar7 * local_1690 +
                   local_1720 * local_1680;
      fStack_16cc = fVar16 * fStack_169c + fVar10 * fStack_16ac + fVar7 * fStack_168c +
                    fStack_171c * fStack_167c;
      fStack_16c8 = fVar16 * fStack_1698 + fVar10 * fStack_16a8 + fVar7 * fStack_1688 +
                    fStack_1718 * fStack_1678;
      fStack_16c4 = fVar16 * fStack_1694 + fVar10 * fStack_16a4 + fVar7 * fStack_1684 +
                    fStack_1714 * fStack_1674;
      iVar1 = *(int *)(param_2[2] + uVar6 * 4);
      fStack_14e4 = fStack_14e8;
      if ((DAT_01634380 == -1) || (DAT_01634380 == iVar1)) {
        (*DAT_01634378)(iVar1,&local_1700,&local_172c,DAT_0163437c);
      }
      pfVar2 = (float *)(*param_1 + local_1730);
      fVar7 = *pfVar2;
      fVar8 = pfVar2[1];
      fVar9 = pfVar2[2];
      fVar10 = pfVar2[5];
      fStack_1630 = fVar8 * local_16f0 + fVar7 * local_1700 + fVar9 * local_16e0;
      fStack_162c = fVar8 * fStack_16ec + fVar7 * fStack_16fc + fVar9 * fStack_16dc;
      fStack_1628 = fVar8 * fStack_16e8 + fVar7 * fStack_16f8 + fVar9 * fStack_16d8;
      fStack_1624 = fVar8 * fStack_16e4 + fVar7 * fStack_16f4 + fVar9 * fStack_16d4;
      fVar7 = pfVar2[4];
      fVar8 = pfVar2[6];
      fVar9 = pfVar2[8];
      fStack_1480 = fVar10 * local_16f0 + fVar7 * local_1700 + fVar8 * local_16e0;
      fStack_147c = fVar10 * fStack_16ec + fVar7 * fStack_16fc + fVar8 * fStack_16dc;
      fStack_1478 = fVar10 * fStack_16e8 + fVar7 * fStack_16f8 + fVar8 * fStack_16d8;
      fStack_1474 = fVar10 * fStack_16e4 + fVar7 * fStack_16f4 + fVar8 * fStack_16d4;
      fVar7 = pfVar2[9];
      fVar8 = pfVar2[10];
      fVar10 = pfVar2[0xc];
      fStack_1470 = fVar7 * local_16f0 + fVar9 * local_1700 + fVar8 * local_16e0;
      fStack_146c = fVar7 * fStack_16ec + fVar9 * fStack_16fc + fVar8 * fStack_16dc;
      fStack_1468 = fVar7 * fStack_16e8 + fVar9 * fStack_16f8 + fVar8 * fStack_16d8;
      fStack_1464 = fVar7 * fStack_16e4 + fVar9 * fStack_16f4 + fVar8 * fStack_16d4;
      fVar7 = pfVar2[0xd];
      fVar8 = pfVar2[0xe];
      fStack_15b0 = fVar7 * local_16f0 + fVar10 * local_1700 + fVar8 * local_16e0 +
                    local_1720 * local_16d0;
      fStack_15ac = fVar7 * fStack_16ec + fVar10 * fStack_16fc + fVar8 * fStack_16dc +
                    fStack_171c * fStack_16cc;
      fStack_15a8 = fVar7 * fStack_16e8 + fVar10 * fStack_16f8 + fVar8 * fStack_16d8 +
                    fStack_1718 * fStack_16c8;
      fStack_15a4 = fVar7 * fStack_16e4 + fVar10 * fStack_16f4 + fVar8 * fStack_16d4 +
                    fStack_1714 * fStack_16c4;
      fStack_1610 = fStack_1480;
      fStack_160c = fStack_147c;
      fStack_1608 = fStack_1478;
      fStack_1604 = fStack_1474;
      fStack_1660 = fStack_1470;
      fStack_165c = fStack_146c;
      fStack_1658 = fStack_1468;
      fStack_1654 = fStack_1464;
      if (param_6 != (float *)0x0) {
        fVar7 = *param_6;
        fVar8 = param_6[1];
        fVar9 = param_6[2];
        fStack_14d0 = fVar8 * fStack_1480 + fVar7 * fStack_1630 + fVar9 * fStack_1470;
        fStack_14cc = fVar8 * fStack_147c + fVar7 * fStack_162c + fVar9 * fStack_146c;
        fStack_14c8 = fVar8 * fStack_1478 + fVar7 * fStack_1628 + fVar9 * fStack_1468;
        fStack_14c4 = fVar8 * fStack_1474 + fVar7 * fStack_1624 + fVar9 * fStack_1464;
        fVar7 = param_6[5];
        fVar8 = param_6[4];
        fVar9 = param_6[6];
        fStack_14c0 = fVar7 * fStack_1480 + fVar8 * fStack_1630 + fVar9 * fStack_1470;
        fStack_14bc = fVar7 * fStack_147c + fVar8 * fStack_162c + fVar9 * fStack_146c;
        fStack_14b8 = fVar7 * fStack_1478 + fVar8 * fStack_1628 + fVar9 * fStack_1468;
        fStack_14b4 = fVar7 * fStack_1474 + fVar8 * fStack_1624 + fVar9 * fStack_1464;
        fVar7 = param_6[9];
        fVar8 = param_6[8];
        fVar9 = param_6[10];
        fStack_14b0 = fVar7 * fStack_1480 + fVar8 * fStack_1630 + fVar9 * fStack_1470;
        fStack_14ac = fVar7 * fStack_147c + fVar8 * fStack_162c + fVar9 * fStack_146c;
        fStack_14a8 = fVar7 * fStack_1478 + fVar8 * fStack_1628 + fVar9 * fStack_1468;
        fStack_14a4 = fVar7 * fStack_1474 + fVar8 * fStack_1624 + fVar9 * fStack_1464;
        fVar7 = param_6[0xd];
        fVar8 = param_6[0xc];
        fVar9 = param_6[0xe];
        fStack_15b0 = fVar7 * fStack_1480 + fVar8 * fStack_1630 + fVar9 * fStack_1470 +
                      local_1720 * fStack_15b0;
        fStack_15ac = fVar7 * fStack_147c + fVar8 * fStack_162c + fVar9 * fStack_146c +
                      fStack_171c * fStack_15ac;
        fStack_15a8 = fVar7 * fStack_1478 + fVar8 * fStack_1628 + fVar9 * fStack_1468 +
                      fStack_1718 * fStack_15a8;
        fStack_15a4 = fVar7 * fStack_1474 + fVar8 * fStack_1624 + fVar9 * fStack_1464 +
                      fStack_1714 * fStack_15a4;
        fStack_1630 = fStack_14d0;
        fStack_162c = fStack_14cc;
        fStack_1628 = fStack_14c8;
        fStack_1624 = fStack_14c4;
        fStack_1610 = fStack_14c0;
        fStack_160c = fStack_14bc;
        fStack_1608 = fStack_14b8;
        fStack_1604 = fStack_14b4;
        fStack_1660 = fStack_14b0;
        fStack_165c = fStack_14ac;
        fStack_1658 = fStack_14a8;
        fStack_1654 = fStack_14a4;
      }
      iVar1 = *param_2;
      pfVar5[8] = fStack_1628;
      pfVar5[1] = fStack_1610;
      pfVar5[5] = fStack_160c;
      pfVar5[9] = fStack_1608;
      pfVar5[2] = fStack_1660;
      pfVar5[6] = fStack_165c;
      pfVar5[10] = fStack_1658;
      pfVar5[3] = fStack_15b0;
      *pfVar5 = fStack_1630;
      pfVar5[7] = fStack_15ac;
      pfVar5[4] = fStack_162c;
      pfVar5[0xb] = fStack_15a8;
      uVar3 = *(uint *)(iVar1 + uVar6 * 4) & 3;
      if (uVar3 == 0) {
        fStack_15c0 = local_172c;
        fStack_15bc = local_1728;
        fStack_15b8 = local_1724;
        fStack_15b4 = local_172c;
        fStack_15e0 = local_172c;
        fStack_15dc = local_1728;
        fStack_15d8 = local_1724;
        fStack_15d4 = local_172c;
        fStack_1600 = local_172c;
        fStack_15fc = local_1728;
        fStack_15f8 = local_1724;
        fStack_15f4 = local_172c;
LAB_007979e3: ;
        fStack_1674 = fStack_16c4;
        fStack_1678 = fStack_16c8;
        fStack_167c = fStack_16cc;
        local_1680 = local_16d0;
        fStack_1684 = fStack_16d4;
        fStack_1688 = fStack_16d8;
        fStack_168c = fStack_16dc;
        local_1690 = local_16e0;
        fStack_1694 = fStack_16e4;
        fStack_1698 = fStack_16e8;
        fStack_169c = fStack_16ec;
        local_16a0 = local_16f0;
        fStack_16a4 = fStack_16f4;
        fStack_16a8 = fStack_16f8;
        fStack_16ac = fStack_16fc;
        local_16b0 = local_1700;
        fStack_166c = 1.0 / local_1728;
        local_1670 = 1.0 / local_172c;
        fStack_1668 = 1.0 / local_1724;
        pfVar2 = pfVar4;
        fStack_1664 = fStack_1668;
      }
      else if (uVar3 == 1) {
        local_16b0 = pfVar4[-0x10];
        fStack_16ac = pfVar4[-0xf];
        fStack_16a8 = pfVar4[-0xe];
        fStack_16a4 = pfVar4[-0xd];
        pfVar2 = pfVar4 + -0x10;
        local_16a0 = pfVar4[-0xc];
        fStack_169c = pfVar4[-0xb];
        fStack_1698 = pfVar4[-10];
        fStack_1694 = pfVar4[-9];
        local_1690 = pfVar4[-8];
        fStack_168c = pfVar4[-7];
        fStack_1688 = pfVar4[-6];
        fStack_1684 = pfVar4[-5];
        local_1680 = pfVar4[-4];
        fStack_167c = pfVar4[-3];
        fStack_1678 = pfVar4[-2];
        fStack_1674 = pfVar4[-1];
        local_1670 = local_1734[-4];
        fStack_166c = local_1734[-3];
        fStack_1668 = local_1734[-2];
        fStack_1664 = local_1734[-1];
        local_1734 = local_1734 + -4;
      }
      else {
        pfVar2 = pfVar4;
        if (uVar3 == 2) {
          pfVar4[8] = local_1690;
          pfVar4[9] = fStack_168c;
          pfVar4[10] = fStack_1688;
          pfVar4[0xb] = fStack_1684;
          pfVar4[0xc] = local_1680;
          pfVar4[0xd] = fStack_167c;
          pfVar4[0xe] = fStack_1678;
          pfVar4[0xf] = fStack_1674;
          *pfVar4 = local_16b0;
          pfVar4[1] = fStack_16ac;
          pfVar4[2] = fStack_16a8;
          pfVar4[3] = fStack_16a4;
          pfVar4[4] = local_16a0;
          pfVar4[5] = fStack_169c;
          pfVar4[6] = fStack_1698;
          pfVar4[7] = fStack_1694;
          *local_1734 = local_1670;
          local_1734[1] = fStack_166c;
          local_1734[2] = fStack_1668;
          local_1734[3] = fStack_1664;
          pfVar4 = pfVar4 + 0x10;
          local_1734 = local_1734 + 4;
          fStack_1620 = local_172c;
          fStack_161c = local_1728;
          fStack_1618 = local_1724;
          fStack_1614 = local_172c;
          fStack_1640 = local_172c;
          fStack_163c = local_1728;
          fStack_1638 = local_1724;
          fStack_1634 = local_172c;
          fStack_1650 = local_172c;
          fStack_164c = local_1728;
          fStack_1648 = local_1724;
          fStack_1644 = local_172c;
          goto LAB_007979e3;
        }
      }
      local_1730 = local_1730 + 0x40;
      uVar6 = uVar6 + 1;
      pfVar5 = pfVar5 + 0xc;
      pfVar4 = pfVar2;
      fStack_15f0 = fStack_1610;
      fStack_15ec = fStack_160c;
      fStack_15e8 = fStack_1608;
      fStack_15e4 = fStack_1604;
      fStack_1590 = fStack_15b0;
      fStack_158c = fStack_15ac;
      fStack_1588 = fStack_15a8;
      fStack_1584 = fStack_15a4;
      fStack_1570 = fStack_1630;
      fStack_156c = fStack_162c;
      fStack_1568 = fStack_1628;
      fStack_1564 = fStack_1624;
      fStack_1560 = fStack_15b0;
      fStack_155c = fStack_15ac;
      fStack_1558 = fStack_15a8;
      fStack_1554 = fStack_15a4;
      fStack_1550 = fStack_1660;
      fStack_154c = fStack_165c;
      fStack_1548 = fStack_1658;
      fStack_1544 = fStack_1654;
      fStack_1540 = fStack_1630;
      fStack_153c = fStack_162c;
      fStack_1538 = fStack_1628;
      fStack_1534 = fStack_1624;
      fStack_1530 = fStack_1660;
      fStack_152c = fStack_165c;
      fStack_1528 = fStack_1658;
      fStack_1524 = fStack_1654;
      fStack_1520 = fStack_1610;
      fStack_151c = fStack_160c;
      fStack_1518 = fStack_1608;
      fStack_1514 = fStack_1604;
    } while (uVar6 < local_1704);
  }
  return 1;
}
#undef local_1734
#undef local_1730
#undef local_172c
#undef local_1728
#undef local_1724
#undef local_1720
#undef fStack_171c
#undef fStack_1718
#undef fStack_1714
#undef local_1704
#undef local_1700
#undef fStack_16fc
#undef fStack_16f8
#undef fStack_16f4
#undef local_16f0
#undef fStack_16ec
#undef fStack_16e8
#undef fStack_16e4
#undef local_16e0
#undef fStack_16dc
#undef fStack_16d8
#undef fStack_16d4
#undef local_16d0
#undef fStack_16cc
#undef fStack_16c8
#undef fStack_16c4
#undef local_16c0
#undef fStack_16bc
#undef fStack_16b8
#undef fStack_16b4
#undef local_16b0
#undef fStack_16ac
#undef fStack_16a8
#undef fStack_16a4
#undef local_16a0
#undef fStack_169c
#undef fStack_1698
#undef fStack_1694
#undef local_1690
#undef fStack_168c
#undef fStack_1688
#undef fStack_1684
#undef local_1680
#undef fStack_167c
#undef fStack_1678
#undef fStack_1674
#undef local_1670
#undef fStack_166c
#undef fStack_1668
#undef fStack_1664
#undef fStack_1660
#undef fStack_165c
#undef fStack_1658
#undef fStack_1654
#undef fStack_1650
#undef fStack_164c
#undef fStack_1648
#undef fStack_1644
#undef fStack_1640
#undef fStack_163c
#undef fStack_1638
#undef fStack_1634
#undef fStack_1630
#undef fStack_162c
#undef fStack_1628
#undef fStack_1624
#undef fStack_1620
#undef fStack_161c
#undef fStack_1618
#undef fStack_1614
#undef fStack_1610
#undef fStack_160c
#undef fStack_1608
#undef fStack_1604
#undef fStack_1600
#undef fStack_15fc
#undef fStack_15f8
#undef fStack_15f4
#undef fStack_15f0
#undef fStack_15ec
#undef fStack_15e8
#undef fStack_15e4
#undef fStack_15e0
#undef fStack_15dc
#undef fStack_15d8
#undef fStack_15d4
#undef local_15d0
#undef fStack_15cc
#undef fStack_15c8
#undef fStack_15c4
#undef fStack_15c0
#undef fStack_15bc
#undef fStack_15b8
#undef fStack_15b4
#undef fStack_15b0
#undef fStack_15ac
#undef fStack_15a8
#undef fStack_15a4
#undef local_15a0
#undef fStack_159c
#undef fStack_1598
#undef fStack_1594
#undef fStack_1590
#undef fStack_158c
#undef fStack_1588
#undef fStack_1584
#undef local_1580
#undef fStack_157c
#undef fStack_1578
#undef uStack_1574
#undef fStack_1570
#undef fStack_156c
#undef fStack_1568
#undef fStack_1564
#undef fStack_1560
#undef fStack_155c
#undef fStack_1558
#undef fStack_1554
#undef fStack_1550
#undef fStack_154c
#undef fStack_1548
#undef fStack_1544
#undef fStack_1540
#undef fStack_153c
#undef fStack_1538
#undef fStack_1534
#undef fStack_1530
#undef fStack_152c
#undef fStack_1528
#undef fStack_1524
#undef fStack_1520
#undef fStack_151c
#undef fStack_1518
#undef fStack_1514
#undef local_1500
#undef fStack_14fc
#undef fStack_14f8
#undef fStack_14f4
#undef local_14f0
#undef fStack_14ec
#undef fStack_14e8
#undef fStack_14e4
#undef fStack_14d0
#undef fStack_14cc
#undef fStack_14c8
#undef fStack_14c4
#undef fStack_14c0
#undef fStack_14bc
#undef fStack_14b8
#undef fStack_14b4
#undef fStack_14b0
#undef fStack_14ac
#undef fStack_14a8
#undef fStack_14a4
#undef fStack_1480
#undef fStack_147c
#undef fStack_1478
#undef fStack_1474
#undef fStack_1470
#undef fStack_146c
#undef fStack_1468
#undef fStack_1464
#undef local_1430
#undef fStack_142c
#undef fStack_1428
#undef fStack_1424
#undef local_1400
#undef local_fd0
#undef uStack_14
#undef DAT_01634378
#undef DAT_01634380
#define DAT_01634378 (*(undefined4 *)GIMG(0x1634378))
#define DAT_01634380 (*(undefined4 *)GIMG(0x1634380))

// FUN_00798d30 @ 0x00798d30 (SporeApp(V2).c:548088) [ramvar]
#undef DAT_01634370
#undef DAT_01634378
#undef DAT_01634380
#undef DAT_01634384
#undef _DAT_016342f0
#undef _DAT_01634300
#undef _DAT_01634310
#undef _DAT_01634320
#undef uRam016342f4
#undef uRam016342f8
#undef uRam016342fc
#undef uRam01634304
#undef uRam01634308
#undef uRam0163430c
#undef uRam01634314
#undef uRam01634318
#undef uRam0163431c
#undef uRam01634324
#undef uRam01634328
#undef uRam0163432c
#define DAT_01634370 (*(int *)GIMG(0x1634370))
#define DAT_01634378 (*(undefined * *)GIMG(0x1634378))
#define DAT_01634380 (*(int *)GIMG(0x1634380))
#define DAT_01634384 (*(char *)GIMG(0x1634384))
#define _DAT_016342f0 (*(undefined4 *)GIMG(0x16342f0))
#define _DAT_01634300 (*(undefined4 *)GIMG(0x1634300))
#define _DAT_01634310 (*(undefined4 *)GIMG(0x1634310))
#define _DAT_01634320 (*(undefined4 *)GIMG(0x1634320))
#define uRam016342f4 (*(undefined4 *)GIMG(0x16342f4))
#define uRam016342f8 (*(undefined4 *)GIMG(0x16342f8))
#define uRam016342fc (*(undefined4 *)GIMG(0x16342fc))
#define uRam01634304 (*(undefined4 *)GIMG(0x1634304))
#define uRam01634308 (*(undefined4 *)GIMG(0x1634308))
#define uRam0163430c (*(undefined4 *)GIMG(0x163430c))
#define uRam01634314 (*(undefined4 *)GIMG(0x1634314))
#define uRam01634318 (*(undefined4 *)GIMG(0x1634318))
#define uRam0163431c (*(undefined4 *)GIMG(0x163431c))
#define uRam01634324 (*(undefined4 *)GIMG(0x1634324))
#define uRam01634328 (*(undefined4 *)GIMG(0x1634328))
#define uRam0163432c (*(undefined4 *)GIMG(0x163432c))
void FUN_00798d30(int *param_1, undefined4 *param_2)
{
  void *pvVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  
  if (param_1 == (int *)0x0) {
    param_1 = (int *)param_2[2];
  }
  pfVar4 = (float *)0x0;
  if (DAT_01634384 != '\0') {
    pfVar4 = (float *)&DAT_01634330;
  }
  pvVar1 = (void *)*param_2;
  piVar2 = (int *)param_2[3];
  piVar3 = (int *)param_2[4];
  if (DAT_01634370 == 0) {
    if (*(int *)((int)pvVar1 + 0x10) == 0x30) {
      FUN_00796ed0(piVar3,piVar2,pvVar1,param_1,(float *)&DAT_016342f0,pfVar4);
    }
    else {
      SP_cNounCOMFactory_RegisterClasses_26_cNounMaker_cPlayer_MakeNoun(piVar3,piVar2,pvVar1,param_1,(float *)&DAT_016342f0,pfVar4);
    }
  }
  else {
    FUN_00797a20(piVar3,piVar2,pvVar1,param_1,(float *)&DAT_016342f0,pfVar4,DAT_01634370);
  }
  DAT_01634384 = 0;
  DAT_01634370 = 0;
  DAT_01634374 = 0;
  DAT_0163437c = 0;
  DAT_01634380 = 0;
  _DAT_016342f0 = 0x3f800000;
  uRam016342f4 = 0;
  uRam016342f8 = 0;
  uRam016342fc = 0;
  _DAT_01634300 = 0;
  uRam01634304 = 0x3f800000;
  uRam01634308 = 0;
  uRam0163430c = 0;
  _DAT_01634310 = 0;
  uRam01634314 = 0;
  uRam01634318 = 0x3f800000;
  uRam0163431c = 0;
  _DAT_01634320 = 0;
  uRam01634324 = 0;
  uRam01634328 = 0;
  uRam0163432c = 0;
  DAT_01634378 = sys_gui;
  return;
}
#undef DAT_01634370
#undef DAT_01634378
#undef DAT_01634380
#undef DAT_01634384
#undef _DAT_016342f0
#undef _DAT_01634300
#undef _DAT_01634310
#undef _DAT_01634320
#undef uRam016342f4
#undef uRam016342f8
#undef uRam016342fc
#undef uRam01634304
#undef uRam01634308
#undef uRam0163430c
#undef uRam01634314
#undef uRam01634318
#undef uRam0163431c
#undef uRam01634324
#undef uRam01634328
#undef uRam0163432c
#define DAT_01634370 (*(undefined4 *)GIMG(0x1634370))
#define DAT_01634378 (*(undefined4 *)GIMG(0x1634378))
#define DAT_01634380 (*(undefined4 *)GIMG(0x1634380))
#define DAT_01634384 (*(undefined1 *)GIMG(0x1634384))

// FUN_00798e40 @ 0x00798e40 (SporeApp(V2).c:548144)
void FUN_00798e40(undefined4 param_1, double param_2_, float *param_3, float *param_4, float *param_5)
{
  float param_2 = (float)param_2_;
  switch(param_1) {
  case 1: ;
    *param_5 = (1.0 - param_2) * *param_3 + *param_4 * param_2;
    return;
  default: ;
    return;
  case 3: ;
    if (param_2 <= 0.5) {
      *param_5 = *param_3;
      return;
    }
switchD_00798e4a_caseD_5: ;
    *param_5 = *param_4;
    return;
  case 4: ;
    *param_5 = *param_3;
    return;
  case 5: ;
    goto switchD_00798e4a_caseD_5;
  }
}

// FUN_00798ed0 @ 0x00798ed0 (SporeApp(V2).c:548172)
void FUN_00798ed0(undefined4 param_1, double param_2_, int *param_3, int *param_4, int *param_5)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  int local_8;
  
  switch(param_1) {
  case 1: ;
    fVar1 = (float)*param_3;
    if (*param_3 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    fVar2 = (float)*param_4;
    if (*param_4 < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    local_8 = (int)(longlong)ROUND(fVar2 * param_2 + fVar1 * (1.0 - param_2));
    *param_5 = local_8;
    return;
  default: ;
    return;
  case 3: ;
    break;
  case 4: ;
    *param_5 = *param_3;
    return;
  case 5: ;
    *param_5 = *param_4;
    return;
  }
  if (param_2 <= 0.5) {
    *param_5 = *param_3;
    return;
  }
  *param_5 = *param_4;
  return;
}

// FUN_00798fb0 @ 0x00798fb0 (SporeApp(V2).c:548213)
void FUN_00798fb0(undefined4 param_1, double param_2_, int *param_3, int *param_4, int *param_5)
{
  float param_2 = (float)param_2_;
  switch(param_1) {
  case 1: ;
    *param_5 = (int)((1.0 - param_2) * (float)*param_3 + (float)*param_4 * param_2);
    return;
  default: ;
    return;
  case 3: ;
    break;
  case 4: ;
    *param_5 = *param_3;
    return;
  case 5: ;
    *param_5 = *param_4;
    return;
  }
  if (param_2 <= 0.5) {
    *param_5 = *param_3;
    return;
  }
  *param_5 = *param_4;
  return;
}

// FUN_00799050 @ 0x00799050 (SporeApp(V2).c:548241) [code_label]
void FUN_00799050(int param_1, double param_2_, undefined4 *param_3, undefined4 *param_4, undefined4 *param_5)
{
  float param_2 = (float)param_2_;
  extern uint LAB_00799087();
  if (param_1 == 3) {
    if (0.5 < param_2) goto LAB_00799087;
  }
  else if (param_1 != 4) {
    if (param_1 != 5) {
      return;
    }
    *param_5 = *param_4;
    return;
  }
  param_4 = param_3;
LAB_00799087: ;
  *param_5 = *param_4;
  return;
}

// FUN_00799090 @ 0x00799090 (SporeApp(V2).c:548263) [code_label]
void FUN_00799090(int param_1, double param_2_, undefined4 *param_3, undefined4 *param_4, undefined4 *param_5)
{
  float param_2 = (float)param_2_;
  extern uint LAB_007990cd();
  if (param_1 == 3) {
    if (0.5 < param_2) goto LAB_007990cd;
  }
  else if (param_1 != 4) {
    if (param_1 != 5) {
      return;
    }
    *param_5 = *param_4;
    param_5[1] = param_4[1];
    return;
  }
  param_4 = param_3;
LAB_007990cd: ;
  *param_5 = *param_4;
  param_5[1] = param_4[1];
  return;
}

// FUN_007990e0 @ 0x007990e0 (SporeApp(V2).c:548287) [vcall_this]
void FUN_007990e0(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0xc);
  if (puVar1 != *(undefined4 **)((int)this + 0x10)) {
    do {
      (**(code **)(*(int *)*puVar1 + 4))((void *)(*puVar1), param_1);
      puVar1 = puVar1 + 1;
    } while (puVar1 != *(undefined4 **)((int)this + 0x10));
  }
  return;
}

// FUN_00799110 @ 0x00799110 (SporeApp(V2).c:548304) [frame]
void FUN_00799110(undefined4 param_1, double param_2_, float *param_3, float *param_4, float *param_5)
{
  GHIDRA_FRAME(0x18);
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  switch(param_1) {
  case 1: ;
    fVar5 = param_3[1];
    fVar1 = param_3[2];
    fVar2 = param_4[1];
    fVar3 = param_4[2];
    fVar4 = 1.0 - param_2;
    *param_5 = *param_4 * param_2 + *param_3 * fVar4;
    param_5[1] = fVar2 * param_2 + fVar5 * fVar4;
    param_5[2] = fVar3 * param_2 + fVar1 * fVar4;
    return;
  case 2: ;
    fVar5 = 1.0 - param_2;
    local_18 = *param_4 * param_2 + *param_3 * fVar5;
    local_14 = param_4[1] * param_2 + param_3[1] * fVar5;
    local_10 = param_4[2] * param_2 + param_3[2] * fVar5;
    param_4 = FUN_00436ce0(local_c,&local_18);
    break;
  case 3: ;
    if (param_2 <= 0.5) {
      *param_5 = *param_3;
      param_5[1] = param_3[1];
      param_5[2] = param_3[2];
      return;
    }
    *param_5 = *param_4;
    param_5[1] = param_4[1];
    param_5[2] = param_4[2];
    return;
  case 4: ;
    param_4 = param_3;
    break;
  case 5: ;
    break;
  default: ;
    goto switchD_00799121_default;
  }
  *param_5 = *param_4;
  param_5[1] = param_4[1];
  param_5[2] = param_4[2];
switchD_00799121_default: ;
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00799290 @ 0x00799290 (SporeApp(V2).c:548364)
void FUN_00799290(int *param_1, int *param_2, int *param_3, int param_4)
{
  int *piVar1;
  int iVar2;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 2) {
    piVar1 = (int *)*param_1;
    if (piVar1 != (int *)0x0) {
      iVar2 = *param_2;
      *piVar1 = iVar2;
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        UNLOCK();
      }
      piVar1[1] = param_2[1];
    }
    *param_1 = *param_1 + 8;
  }
  return;
}

// FUN_007992e0 @ 0x007992e0 (SporeApp(V2).c:548390) [ci_lift, unknown_ret]
undefined4 FUN_007992e0_ghidra(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (int *)0x0) {
      iVar1 = *param_1;
      *param_3 = iVar1;
      if (iVar1 != 0) {
        LOCK();
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        UNLOCK();
      }
      param_3[1] = param_1[1];
    }
    param_3 = param_3 + 2;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00799320 @ 0x00799320 (SporeApp(V2).c:548413) [ci_lift, unknown_ret]
undefined4 FUN_00799320_ghidra(float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar5 = 1.0 / SQRT(fVar1 * fVar1 + param_2[1] * param_2[1] + param_2[2] * param_2[2] +
                     param_2[3] * param_2[3]);
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  *param_1 = fVar1 * fVar5;
  param_1[1] = fVar2 * fVar5;
  param_1[2] = fVar5 * fVar3;
  param_1[3] = fVar5 * fVar4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007993a0 @ 0x007993a0 (SporeApp(V2).c:548437)
undefined1 * FUN_007993a0(undefined1 *param_1)
{
  *param_1 = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = DAT_01634510;
  *(undefined4 *)(param_1 + 0xc) = DAT_01634514;
  *(undefined4 *)(param_1 + 0x10) = DAT_01634518;
  *(undefined4 *)(param_1 + 0x14) = 0x3f800000;
  FUN_0041cb40(param_1 + 0x18,&DAT_01634650);
  *(undefined2 *)(param_1 + 0x3c) = 0;
  *(undefined2 *)(param_1 + 0x3e) = 0;
  *(undefined4 *)(param_1 + 0x40) = DAT_01634510;
  *(undefined4 *)(param_1 + 0x44) = DAT_01634514;
  *(undefined4 *)(param_1 + 0x48) = DAT_01634518;
  *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
  FUN_0041cb40(param_1 + 0x50,&DAT_01634650);
  return param_1;
}

// FUN_00799450 @ 0x00799450 (SporeApp(V2).c:548460)
undefined1 * FUN_00799450(void *this, undefined1 *param_1)
{
  *(undefined1 *)this = *param_1;
  *(undefined2 *)((int)this + 4) = *(undefined2 *)(param_1 + 4);
  *(undefined2 *)((int)this + 6) = *(undefined2 *)(param_1 + 6);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  FUN_0041cb40((void *)((int)this + 0x18),(undefined4 *)(param_1 + 0x18));
  *(undefined2 *)((int)this + 0x3c) = *(undefined2 *)(param_1 + 0x3c);
  *(undefined2 *)((int)this + 0x3e) = *(undefined2 *)(param_1 + 0x3e);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  FUN_0041cb40((void *)((int)this + 0x50),(undefined4 *)(param_1 + 0x50));
  return this;
}

// FUN_007994d0 @ 0x007994d0 (SporeApp(V2).c:548483)
void FUN_007994d0(undefined4 param_1, double param_2_, float *param_3, float *param_4, float *param_5)
{
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  
  switch(param_1) {
  case 1: ;
    fVar1 = param_3[1];
    fVar2 = param_4[1];
    *param_5 = *param_4 * param_2 + *param_3 * (1.0 - param_2);
    param_5[1] = fVar2 * param_2 + fVar1 * (1.0 - param_2);
    return;
  case 2: ;
    fVar2 = param_4[1] * param_2 + param_3[1] * (1.0 - param_2);
    fVar1 = *param_4 * param_2 + *param_3 * (1.0 - param_2);
    fVar3 = 1.0 / SQRT(fVar1 * fVar1 + fVar2 * fVar2);
    *param_5 = fVar3 * fVar1;
    param_5[1] = fVar3 * fVar2;
    return;
  case 3: ;
    if (param_2 <= 0.5) {
      *param_5 = *param_3;
      param_5[1] = param_3[1];
      return;
    }
    break;
  case 4: ;
    *param_5 = *param_3;
    param_5[1] = param_3[1];
    return;
  case 5: ;
    break;
  default: ;
    goto switchD_007994e1_default;
  }
  *param_5 = *param_4;
  param_5[1] = param_4[1];
switchD_007994e1_default: ;
  return;
}

// FUN_00799640 @ 0x00799640 (SporeApp(V2).c:548529) [frame]
void FUN_00799640(undefined4 param_1, double param_2_, float *param_3, float *param_4, float *param_5)
{
  GHIDRA_FRAME(0x20);
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  switch(param_1) {
  case 1: ;
    fVar7 = param_3[1];
    fVar1 = param_3[2];
    fVar2 = param_3[3];
    fVar3 = param_4[2];
    fVar4 = param_4[3];
    fVar6 = 1.0 - param_2;
    fVar5 = param_4[1];
    *param_5 = *param_4 * param_2 + *param_3 * fVar6;
    param_5[1] = fVar5 * param_2 + fVar7 * fVar6;
    param_5[2] = fVar3 * param_2 + fVar1 * fVar6;
    param_5[3] = fVar4 * param_2 + fVar2 * fVar6;
    return;
  case 2: ;
    fVar7 = 1.0 - param_2;
    local_14 = param_4[3] * param_2 + param_3[3] * fVar7;
    local_20 = *param_4 * param_2 + *param_3 * fVar7;
    local_1c = param_4[1] * param_2 + param_3[1] * fVar7;
    local_18 = param_4[2] * param_2 + param_3[2] * fVar7;
    param_3 = (float *)FUN_00799320(local_10,&local_20);
    break;
  case 3: ;
    param_3 = param_3;
    if (0.5 < param_2) {
      param_3 = param_4;
    }
    break;
  case 4: ;
    break;
  case 5: ;
    param_3 = param_4;
    break;
  default: ;
    goto switchD_00799651_default;
  }
  *param_5 = *param_3;
  param_5[1] = param_3[1];
  param_5[2] = param_3[2];
  param_5[3] = param_3[3];
switchD_00799651_default: ;
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_007997f0 @ 0x007997f0 (SporeApp(V2).c:548592) [ci_lift, unknown_ret]
undefined4 FUN_007997f0_ghidra(void *this, undefined4 *param_1)
{
  *(undefined ***)this = &PTR_FUN_013ebc60;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 4;
  *(undefined4 *)((int)this + 0xc) = *param_1;
  *(undefined4 *)((int)this + 0x10) = param_1[1];
  *(undefined4 *)((int)this + 0x14) = param_1[2];
  *(undefined4 *)((int)this + 0x18) = param_1[3];
  *(undefined ***)this = &PTR_FUN_0140f558;
  *(undefined4 *)((int)this + 0x1c) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00799840 @ 0x00799840 (SporeApp(V2).c:548609)
int * FUN_00799840(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 2,"Graphics",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1 + param_1 * 2;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_007998a0 @ 0x007998a0 (SporeApp(V2).c:548629)
float10 FUN_007998a0(float *param_1, float *param_2, float *param_3)
{
  return ((float10)param_1[3] -
         ((float10)*param_1 * (float10)*param_2 +
         (float10)param_1[1] * (float10)param_2[1] + (float10)param_1[2] * (float10)param_2[2])) /
         ((float10)param_1[2] * (float10)(param_3[2] - param_2[2]) +
         (float10)param_1[1] * (float10)(param_3[1] - param_2[1]) +
         (float10)*param_1 * (float10)(*param_3 - *param_2));
}

// FUN_00799940 @ 0x00799940 (SporeApp(V2).c:548642) [ci_lift, unknown_ret]
undefined4 FUN_00799940_ghidra(void *this, undefined4 *param_1)
{
  *(undefined ***)this = &PTR_FUN_013ebc60;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 4;
  *(undefined4 *)((int)this + 0xc) = *param_1;
  *(undefined4 *)((int)this + 0x10) = param_1[1];
  *(undefined4 *)((int)this + 0x14) = param_1[2];
  *(undefined4 *)((int)this + 0x18) = param_1[3];
  *(undefined4 *)((int)this + 0x1c) = param_1[4];
  *(undefined4 *)((int)this + 0x20) = param_1[5];
  *(undefined4 *)((int)this + 0x24) = param_1[6];
  *(undefined ***)this = &PTR_FUN_0140f560;
  *(undefined4 *)((int)this + 0x28) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007999a0 @ 0x007999a0 (SporeApp(V2).c:548662)
float10 FUN_007999a0(float *param_1, float *param_2, float *param_3)
{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar7 = *param_2 - *param_1;
  fVar9 = param_2[2] - param_1[2];
  fVar10 = *param_3 - *param_1;
  fVar8 = param_2[1] - param_1[1];
  fVar11 = param_3[1] - param_1[1];
  fVar12 = param_3[2] - param_1[2];
  fVar5 = param_1[5] * fVar9 + param_1[4] * fVar8 + param_1[3] * fVar7;
  fVar6 = param_1[5] * fVar12 + param_1[4] * fVar11 + param_1[3] * fVar10;
  fVar1 = (float10)(fVar9 - param_1[5] * fVar5);
  fVar2 = (float10)(fVar8 - param_1[4] * fVar5);
  fVar3 = (float10)(fVar7 - param_1[3] * fVar5);
  fVar1 = ABS(SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1) - SQRT((float10)param_1[6]));
  fVar2 = (float10)(fVar12 - param_1[5] * fVar6);
  fVar3 = (float10)(fVar11 - param_1[4] * fVar6);
  fVar4 = (float10)(fVar10 - fVar6 * param_1[3]);
  return fVar1 / (ABS(SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2) -
                      SQRT((float10)param_1[6])) + fVar1);
}

// FUN_00799b00 @ 0x00799b00 (SporeApp(V2).c:548699) [ci_lift, unknown_ret]
undefined4 FUN_00799b00_ghidra(void *this, undefined4 *param_1)
{
  *(undefined ***)this = &PTR_FUN_013ebc60;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 4;
  *(undefined4 *)((int)this + 0xc) = *param_1;
  *(undefined4 *)((int)this + 0x10) = param_1[1];
  *(undefined4 *)((int)this + 0x14) = param_1[2];
  *(undefined4 *)((int)this + 0x18) = param_1[3];
  *(undefined ***)this = &PTR_FUN_0140f568;
  *(undefined4 *)((int)this + 0x1c) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00799b50 @ 0x00799b50 (SporeApp(V2).c:548716)
float10 FUN_00799b50(float *param_1, float *param_2, float *param_3)
{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar11 = param_3[2] - param_2[2];
  fVar9 = *param_3 - *param_2;
  fVar1 = (float10)fVar11;
  fVar10 = param_3[1] - param_2[1];
  fVar2 = (float10)fVar9;
  fVar6 = param_2[2] - param_1[2];
  fVar7 = *param_2 - *param_1;
  fVar8 = param_2[1] - param_1[1];
  fVar3 = (float10)fVar10;
  fVar5 = (float10)1 / SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
  fVar1 = (float10)((fVar6 * fVar11 + fVar7 * fVar9 + fVar8 * fVar10) * (float)fVar5);
  fVar2 = (float10)fVar6;
  fVar3 = (float10)fVar8;
  fVar4 = (float10)fVar7;
  return (-fVar1 - SQRT(fVar1 * fVar1 -
                        ((fVar4 * fVar4 + fVar3 * fVar3 + fVar2 * fVar2) - (float10)param_1[3]))) *
         fVar5;
}

// FUN_00799c30 @ 0x00799c30 (SporeApp(V2).c:548752) [ci_lift, unknown_ret]
undefined4 FUN_00799c30_ghidra(void *this, undefined4 *param_1)
{
  *(undefined ***)this = &PTR_FUN_013ebc60;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 4;
  *(undefined4 *)((int)this + 0xc) = *param_1;
  *(undefined4 *)((int)this + 0x10) = param_1[1];
  *(undefined4 *)((int)this + 0x14) = param_1[2];
  *(undefined4 *)((int)this + 0x18) = param_1[3];
  *(undefined ***)this = &PTR_FUN_0140f570;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00799c70 @ 0x00799c70 (SporeApp(V2).c:548768) [ci_lift, unknown_ret]
undefined4 FUN_00799c70_ghidra(void *this, undefined4 *param_1)
{
  *(undefined ***)this = &PTR_FUN_013ebc60;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 4;
  *(undefined4 *)((int)this + 0xc) = *param_1;
  *(undefined4 *)((int)this + 0x10) = param_1[1];
  *(undefined4 *)((int)this + 0x14) = param_1[2];
  *(undefined4 *)((int)this + 0x18) = param_1[3];
  *(undefined4 *)((int)this + 0x1c) = param_1[4];
  *(undefined4 *)((int)this + 0x20) = param_1[5];
  *(undefined4 *)((int)this + 0x24) = param_1[6];
  *(undefined ***)this = &PTR_FUN_0140f578;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00799cc0 @ 0x00799cc0 (SporeApp(V2).c:548787) [ci_lift, unknown_ret]
undefined4 FUN_00799cc0_ghidra(void *this, undefined4 *param_1)
{
  *(undefined ***)this = &PTR_FUN_013ebc60;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 4;
  *(undefined4 *)((int)this + 0xc) = *param_1;
  *(undefined4 *)((int)this + 0x10) = param_1[1];
  *(undefined4 *)((int)this + 0x14) = param_1[2];
  *(undefined4 *)((int)this + 0x18) = param_1[3];
  *(undefined ***)this = &PTR_FUN_0140f580;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00799d00 @ 0x00799d00 (SporeApp(V2).c:548803)
int * FUN_00799d00(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 8,"Graphics",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1 + param_1 * 8;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_00799d60 @ 0x00799d60 (SporeApp(V2).c:548823)
int FUN_00799d60(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 8,"Graphics",0);
  }
  FUN_00799290(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// do_move_start_f25bf0 @ 0x00799dc0 (SporeApp(V2).c:548840)
undefined4 * do_move_start_f25bf0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      FUN_00799450(param_3 + 1,(undefined1 *)(param_1 + 1));
    }
    param_1 = param_1 + 0x1e;
    param_3 = param_3 + 0x1e;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00799e00 @ 0x00799e00 (SporeApp(V2).c:548859) [vcall_this]
int * FUN_00799e00(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar3 = *(undefined4 **)(param_2 + -8);
    puVar4 = (undefined4 *)param_3[-2];
    iVar6 = param_2 + -8;
    piVar5 = param_3 + -2;
    if (puVar3 != puVar4) {
      if (puVar3 != (undefined4 *)0x0) {
        LOCK();
        puVar3[1] = puVar3[1] + 1;
        UNLOCK();
      }
      *piVar5 = (int)puVar3;
      if (puVar4 != (undefined4 *)0x0) {
        piVar1 = puVar4 + 1;
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (iVar2 == 1) {
          LOCK();
          *piVar1 = 1;
          UNLOCK();
          (**(code **)*puVar4)((void *)(puVar4), 1);
        }
      }
    }
    param_3[-1] = *(int *)(param_2 + -4);
    param_3 = piVar5;
    param_2 = iVar6;
  } while (iVar6 != param_1);
  return piVar5;
}

// FUN_0079a0d0 @ 0x0079a0d0 (SporeApp(V2).c:548956) [frame]
void FUN_0079a0d0(void *this, byte *param_1)
{
  GHIDRA_FRAME(0x28);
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
  undefined4 uVar13;
  int iVar14;
  undefined4 *puVar15;
  float *pfVar16;
  undefined4 *puVar17;
  float *pfVar18;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  puVar15 = &DAT_01634650;
  puVar17 = (undefined4 *)((int)this + 0x50);
  for (iVar14 = 9; iVar14 != 0; iVar14 = iVar14 + -1) {
    *puVar17 = *puVar15;
    puVar15 = puVar15 + 1;
    puVar17 = puVar17 + 1;
  }
  *(undefined4 *)((int)this + 0x4c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x40) = DAT_01634510;
  *(undefined4 *)((int)this + 0x44) = DAT_01634514;
  *(undefined4 *)((int)this + 0x48) = DAT_01634518;
  *(undefined2 *)((int)this + 0x3e) = 0;
  *(undefined2 *)((int)this + 0x3c) = 0;
  uVar13 = *(undefined4 *)(param_1 + 0x10);
  *(short *)((int)this + 0x3e) = *(short *)((int)this + 0x3e) + 1;
  *(undefined4 *)((int)this + 0x4c) = uVar13;
  if ((*(byte *)this & 1) != 0) {
    *(ushort *)((int)this + 0x3c) = *(ushort *)((int)this + 0x3c) | 1;
    *(short *)((int)this + 0x3e) = *(short *)((int)this + 0x3e) + 1;
    *(float *)((int)this + 0x4c) = *(float *)((int)this + 0x14) * *(float *)((int)this + 0x4c);
  }
  if ((*(byte *)((int)this + 4) >> 2 & 1) != 0) {
    *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 8);
    *(undefined4 *)((int)this + 0x44) = *(undefined4 *)((int)this + 0xc);
    *(ushort *)((int)this + 0x3c) = *(ushort *)((int)this + 0x3c) | 4;
    *(short *)((int)this + 0x3e) = *(short *)((int)this + 0x3e) + 1;
    *(undefined4 *)((int)this + 0x48) = *(undefined4 *)((int)this + 0x10);
  }
  if (((*(byte *)this & 2) != 0) && ((*param_1 >> 2 & 1) != 0)) {
    fVar1 = *(float *)(param_1 + 8);
    fVar2 = *(float *)(param_1 + 0xc);
    *(float *)((int)this + 0x40) = *(float *)((int)this + 0x40) + *(float *)(param_1 + 4);
    *(float *)((int)this + 0x44) = fVar1 + *(float *)((int)this + 0x44);
    *(float *)((int)this + 0x48) = fVar2 + *(float *)((int)this + 0x48);
    *(ushort *)((int)this + 0x3c) = *(ushort *)((int)this + 0x3c) | 4;
    *(short *)((int)this + 0x3e) = *(short *)((int)this + 0x3e) + 1;
  }
  if ((*(byte *)((int)this + 4) >> 1 & 1) == 0) {
    if ((*param_1 >> 1 & 1) == 0) {
      return;
    }
    pfVar16 = (float *)(param_1 + 0x14);
  }
  else if ((*param_1 >> 1 & 1) == 0) {
    pfVar16 = (float *)((int)this + 0x18);
  }
  else {
    fVar1 = *(float *)((int)this + 0x1c);
    fVar2 = *(float *)(param_1 + 0x20);
    fVar3 = *(float *)(param_1 + 0x14);
    fVar4 = *(float *)(param_1 + 0x2c);
    local_24 = fVar3 * *(float *)((int)this + 0x18) + fVar2 * fVar1 +
               fVar4 * *(float *)((int)this + 0x20);
    fVar5 = *(float *)(param_1 + 0x30);
    fVar6 = *(float *)(param_1 + 0x24);
    fVar7 = *(float *)(param_1 + 0x18);
    fVar8 = *(float *)(param_1 + 0x34);
    local_20 = fVar7 * *(float *)((int)this + 0x18) + fVar6 * fVar1 +
               fVar5 * *(float *)((int)this + 0x20);
    fVar9 = *(float *)(param_1 + 0x28);
    fVar10 = *(float *)(param_1 + 0x1c);
    local_1c = fVar10 * *(float *)((int)this + 0x18) + fVar9 * fVar1 +
               fVar8 * *(float *)((int)this + 0x20);
    local_18 = fVar3 * *(float *)((int)this + 0x24) + fVar2 * *(float *)((int)this + 0x28) +
               fVar4 * *(float *)((int)this + 0x2c);
    local_14 = fVar7 * *(float *)((int)this + 0x24) + fVar6 * *(float *)((int)this + 0x28) +
               fVar5 * *(float *)((int)this + 0x2c);
    local_10 = fVar10 * *(float *)((int)this + 0x24) + fVar9 * *(float *)((int)this + 0x28) +
               fVar8 * *(float *)((int)this + 0x2c);
    fVar1 = *(float *)((int)this + 0x34);
    fVar11 = *(float *)((int)this + 0x30);
    fVar12 = *(float *)((int)this + 0x38);
    local_c = fVar3 * fVar11 + fVar2 * fVar1 + fVar4 * fVar12;
    local_8 = fVar7 * fVar11 + fVar6 * fVar1 + fVar5 * fVar12;
    local_4 = fVar10 * fVar11 + fVar9 * fVar1 + fVar8 * fVar12;
    pfVar16 = &local_24;
  }
  pfVar18 = (float *)((int)this + 0x50);
  for (iVar14 = 9; iVar14 != 0; iVar14 = iVar14 + -1) {
    *pfVar18 = *pfVar16;
    pfVar16 = pfVar16 + 1;
    pfVar18 = pfVar18 + 1;
  }
  *(ushort *)((int)this + 0x3c) = *(ushort *)((int)this + 0x3c) | 2;
  *(short *)((int)this + 0x3e) = *(short *)((int)this + 0x3e) + 1;
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0079a3f0 @ 0x0079a3f0 (SporeApp(V2).c:549077)
void FUN_0079a3f0(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x14) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x14,"Graphics",0);
    }
    EA_Audio_ResponseCurve_ResponseCurveData_3bbb80(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x14) * 5;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 5;
  }
  return;
}

// FUN_0079a4a0 @ 0x0079a4a0 (SporeApp(V2).c:549105)
int * FUN_0079a4a0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = param_1;
  FUN_00799d00(this,param_1[1] - *param_1 >> 3);
  FUN_00799290((int *)&param_1,(int *)*piVar1,(int *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_0079a4f0 @ 0x0079a4f0 (SporeApp(V2).c:549119)
void FUN_0079a4f0(void *this, uint param_1)
{
  int iVar1;
  void *_Dst;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x14) < param_1) {
    if (param_1 == 0) {
      _Dst = (void *)0x0;
    }
    else {
      _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 0x14,"Graphics",0);
    }
    memcpy(_Dst,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = _Dst;
    *(void **)((int)this + 4) =
         (void *)((int)_Dst + ((*(int *)((int)this + 4) - iVar1) / 0x14) * 0x14);
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 0x14);
  }
  return;
}

// FUN_0079a5a0 @ 0x0079a5a0 (SporeApp(V2).c:549148)
undefined4 FUN_0079a5a0(int param_1, undefined4 *param_2)
{
  void *pvVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    pvVar1 = (void *)DoAllocateBuckets_e68c90(0x1c,"Graphics",0);
    if (pvVar1 != (void *)0x0) {
      uVar2 = FUN_00799c30(pvVar1,param_2);
      return uVar2;
    }
  }
  else if (param_1 == 1) {
    pvVar1 = (void *)DoAllocateBuckets_e68c90(0x1c,"Graphics",0);
    if (pvVar1 != (void *)0x0) {
      uVar2 = FUN_00799cc0(pvVar1,param_2);
      return uVar2;
    }
  }
  else if (param_1 == 2) {
    pvVar1 = (void *)DoAllocateBuckets_e68c90(0x28,"Graphics",0);
    if (pvVar1 != (void *)0x0) {
      uVar2 = FUN_00799c70(pvVar1,param_2);
      return uVar2;
    }
  }
  return 0;
}

// FUN_0079a630 @ 0x0079a630 (SporeApp(V2).c:549180)
undefined4 FUN_0079a630(int param_1, undefined4 *param_2)
{
  void *pvVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    pvVar1 = (void *)DoAllocateBuckets_e68c90(0x20,"Graphics",0);
    if (pvVar1 != (void *)0x0) {
      uVar2 = FUN_007997f0(pvVar1,param_2);
      return uVar2;
    }
  }
  else if (param_1 == 1) {
    pvVar1 = (void *)DoAllocateBuckets_e68c90(0x20,"Graphics",0);
    if (pvVar1 != (void *)0x0) {
      uVar2 = FUN_00799b00(pvVar1,param_2);
      return uVar2;
    }
  }
  else if (param_1 == 2) {
    pvVar1 = (void *)DoAllocateBuckets_e68c90(0x2c,"Graphics",0);
    if (pvVar1 != (void *)0x0) {
      uVar2 = FUN_00799940(pvVar1,param_2);
      return uVar2;
    }
  }
  return 0;
}

// FUN_0079a6c0 @ 0x0079a6c0 (SporeApp(V2).c:549212)
undefined4 * FUN_0079a6c0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = param_1;
  FUN_00799d00(this,param_1[1] - *param_1 >> 3);
  FUN_0076ffd0(&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(undefined4 **)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_0079a710 @ 0x0079a710 (SporeApp(V2).c:549226) [code_label, frame, regvars]
int * FUN_0079a710(int *param_1, int *param_2, int *param_3, int param_4)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0120f721();
  int *piVar1;
  int iVar2;
  int iVar3;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f721;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 5) {
    piVar1 = (int *)*param_1;
    local_4 = 0;
    if (piVar1 != (int *)0x0) {
      iVar3 = param_2[1] - *param_2 >> 3;
      local_14 = piVar1;
      local_10 = piVar1;
      if (iVar3 == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = DoAllocateBuckets_e68c90(iVar3 * 8,"Graphics",0);
      }
      *piVar1 = iVar2;
      piVar1[1] = iVar2;
      piVar1[2] = iVar2 + iVar3 * 8;
      FUN_00799290(&local_18,(int *)*param_2,(int *)param_2[1],iVar2);
      piVar1[1] = local_18;
    }
    *param_1 = *param_1 + 0x14;
  }
  ExceptionList = local_c;
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0079a800 @ 0x0079a800 (SporeApp(V2).c:549270) [code_label, regvars]
int * FUN_0079a800(int *param_1, int *param_2, int *param_3, int param_4)
{
  extern uint LAB_0120f721();
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f721;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 5) {
    puVar1 = (undefined4 *)*param_1;
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      iVar4 = param_2[1] - *param_2 >> 3;
      if (iVar4 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar4 * 8,"Graphics",0);
      }
      *puVar1 = puVar2;
      puVar1[1] = puVar2;
      puVar1[2] = puVar2 + iVar4 * 2;
      iVar4 = param_2[1];
      if (*param_2 != iVar4) {
        iVar3 = *param_2 - (int)puVar2;
        do {
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = *(undefined4 *)(iVar3 + (int)puVar2);
            puVar2[1] = *(undefined4 *)(iVar3 + 4 + (int)puVar2);
          }
          puVar2 = puVar2 + 2;
        } while (iVar3 + (int)puVar2 != iVar4);
      }
      puVar1[1] = puVar2;
    }
    *param_1 = *param_1 + 0x14;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_0079a8f0 @ 0x0079a8f0 (SporeApp(V2).c:549320) [code_label, frame, regvars]
void FUN_0079a8f0(undefined4 *param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210971();
  void **ppvVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210971;
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar1, param_2 != 0; param_2 = param_2 + -1) {
    local_4 = 0;
    if (param_1 != (undefined4 *)0x0) {
      iVar4 = param_3[1] - *param_3 >> 3;
      if (iVar4 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar4 * 8,"Graphics",0);
      }
      *param_1 = puVar2;
      param_1[1] = puVar2;
      param_1[2] = puVar2 + iVar4 * 2;
      iVar4 = param_3[1];
      if (*param_3 != iVar4) {
        iVar3 = *param_3 - (int)puVar2;
        do {
          if (puVar2 != (undefined4 *)0x0) {
            *puVar2 = *(undefined4 *)(iVar3 + (int)puVar2);
            puVar2[1] = *(undefined4 *)(iVar3 + 4 + (int)puVar2);
          }
          puVar2 = puVar2 + 2;
        } while (iVar3 + (int)puVar2 != iVar4);
      }
      param_1[1] = puVar2;
    }
    param_1 = param_1 + 5;
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0079a9d0 @ 0x0079a9d0 (SporeApp(V2).c:549369) [code_label, frame, regvars]
void FUN_0079a9d0(int *param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120f721();
  int *piVar1;
  void **ppvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = param_3;
  puStack_8 = &LAB_0120f721;
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  for (iVar4 = param_2; ExceptionList = ppvVar2, iVar4 != 0; iVar4 = iVar4 + -1) {
    local_4 = 0;
    if (param_1 != (int *)0x0) {
      iVar5 = piVar1[1] - *piVar1 >> 3;
      if (iVar5 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = DoAllocateBuckets_e68c90(iVar5 * 8,"Graphics",0);
      }
      *param_1 = iVar3;
      param_1[1] = iVar3;
      param_1[2] = iVar3 + iVar5 * 8;
      FUN_00799290(&param_2,(int *)*piVar1,(int *)piVar1[1],iVar3);
      param_1[1] = param_2;
    }
    param_1 = param_1 + 5;
    ppvVar2 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0079aaa0 @ 0x0079aaa0 (SporeApp(V2).c:549410)
undefined4 * FUN_0079aaa0(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  
  if (param_2 != param_1) {
    puVar2 = (ushort *)(param_2 + 0x40);
    puVar3 = param_3 + 0x10;
    do {
      puVar1 = (undefined4 *)(param_2 + -0x78);
      param_2 = param_2 + -0x78;
      param_3 = param_3 + -0x1e;
      *param_3 = *puVar1;
      *(char *)(puVar3 + -0x2d) = (char)puVar2[-0x5a];
      FUN_00537dc0(puVar3 + -0x2c,puVar2 + -0x58);
      FUN_00537dc0(puVar3 + -0x1e,puVar2 + -0x3c);
      puVar2 = puVar2 + -0x3c;
      puVar3 = puVar3 + -0x1e;
    } while (param_2 != param_1);
    return param_3;
  }
  return param_3;
}

// FUN_0079ab00 @ 0x0079ab00 (SporeApp(V2).c:549438)
void * FUN_0079ab00(int *param_1, int *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_007552e0(param_3,param_1);
    param_1 = param_1 + 5;
    param_3 = (void *)((int)param_3 + 0x14);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_0079ab40 @ 0x0079ab40 (SporeApp(V2).c:549454)
void * FUN_0079ab40(int *param_1, int *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -5;
    param_3 = (void *)((int)param_3 + -0x14);
    FUN_007552e0(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_0079ab90 @ 0x0079ab90 (SporeApp(V2).c:549470) [ci_lift, unknown_ret]
undefined4 FUN_0079ab90_ghidra(int param_1, int param_2, undefined4 *param_3, undefined4 param_4)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = FUN_0079a630(param_2,param_3);
  }
  else if (param_1 == 1) {
    iVar1 = FUN_0079a630(param_2,param_3);
    if ((param_2 == 0) || (param_2 == 1)) {
      *(undefined4 *)(iVar1 + 0x1c) = 0;
    }
    else if (param_2 == 2) {
      *(undefined4 *)(iVar1 + 0x28) = 0;
    }
  }
  else {
    if (param_1 != 2) {
      return GHIDRA_UNKNOWN_RET;
    }
    iVar1 = FUN_0079a5a0(param_2,param_3);
  }
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = param_4;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0079ac10 @ 0x0079ac10 (SporeApp(V2).c:549501)
undefined4 * FUN_0079ac10(int param_1, int param_2)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"Graphics",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1[1] = &PTR_FUN_013ef094;
    puVar1[2] = 0;
    *puVar1 = &PTR_FUN_0140f58c;
    puVar1[1] = &PTR_LAB_0140f588;
    puVar1[3] = param_1;
    if (param_1 != 0) {
      *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    }
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[9] = param_2;
    if (param_2 != 0) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
      return puVar1;
    }
  }
  return puVar1;
}

// FUN_0079ac70 @ 0x0079ac70 (SporeApp(V2).c:549533) [vcall_this]
void FUN_0079ac70(int *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_01023030((int *)param_1[6],(int *)param_1[7]);
  iVar2 = param_1[6];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[1];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  puVar3 = (undefined4 *)*param_1;
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  return;
}

// FUN_0079ace0 @ 0x0079ace0 (SporeApp(V2).c:549570)
void FUN_0079ace0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 4;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-4];
      puVar3[1] = puVar3[-3];
      puVar3[2] = puVar3[-2];
      puVar3[3] = puVar3[-1];
    }
    do_copy_c7ead0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 4;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_0079ad8a;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 << 4,"Graphics",0);
LAB_0079ad8a: ;
  puVar4 = (undefined4 *)do_move_start_1c1e80(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[3] = param_2[3];
  }
  uVar5 = do_move_start_1c1e80(param_1,*(undefined4 **)((int)this + 4),puVar4 + 4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 4;
  *(undefined4 **)this = puVar3;
  return;
}
