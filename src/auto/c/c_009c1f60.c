/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_009c1f60 @ 0x009c1f60 (SporeApp(V2).c:924080)
undefined2 * FUN_009c1f60(undefined2 *param_1)
{
  *(undefined4 *)(param_1 + 0x1c2) = 0;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  *(undefined4 *)(param_1 + 0x1c6) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(undefined4 *)(param_1 + 0x1ce) = 0;
  *(undefined4 *)(param_1 + 0x1d0) = 0;
  *(undefined4 *)(param_1 + 0x196) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x192) = 0;
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0x19a) = 0;
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined4 *)(param_1 + 0x1a2) = 0;
  *(undefined4 *)(param_1 + 0x1a0) = 0;
  *(undefined4 *)(param_1 + 0x19e) = 0;
  *(undefined4 *)(param_1 + 0x1da) = 0;
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  *(undefined4 *)(param_1 + 0x1de) = 0;
  *(undefined4 *)(param_1 + 0x1b0) = 0;
  *(undefined4 *)(param_1 + 0x1ae) = 0;
  *(undefined4 *)(param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x1e6) = 0;
  *(undefined4 *)(param_1 + 0x1e8) = 0;
  *(undefined4 *)(param_1 + 0x1ea) = 0;
  *(undefined4 *)(param_1 + 0x1b6) = 0;
  *(undefined4 *)(param_1 + 0x1b4) = 0;
  *(undefined4 *)(param_1 + 0x1b2) = 0;
  *(undefined4 *)(param_1 + 0x1fc) = 0;
  *(undefined4 *)(param_1 + 0x1fe) = 0;
  *(undefined4 *)(param_1 + 0x200) = 0;
  *(undefined4 *)(param_1 + 0x1a4) = 0;
  FUN_009c1dc0(param_1);
  return param_1;
}

// FUN_009c2050 @ 0x009c2050 (SporeApp(V2).c:924120)
void FUN_009c2050(undefined2 *param_1)
{
  int iVar1;
  
  FUN_009c1dc0(param_1);
  iVar1 = *(int *)(param_1 + 0x1fc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x1e6);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x1da);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x1cc);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x1c2);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_009c20e0 @ 0x009c20e0 (SporeApp(V2).c:924151) [frame]
void FUN_009c20e0(int *param_1)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int *this;
  int iVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = (int *)FUN_00ad2800((int)(param_1 + 0x56e));
  uVar9 = *(int *)(*param_1 + 0x3d0) - *(int *)(*param_1 + 0x3cc) >> 3;
  nSPCreatureAnim_sp_goal_vector_reserve(this,uVar9);
  local_40 = 0;
  if (uVar9 != 0) {
    local_44 = 0;
    do {
      iVar4 = *(int *)(*(int *)(*(int *)(*param_1 + 0x3cc) + local_40 * 8) + 0x1f8);
      local_30 = *(int *)(*param_1 + 0x3cc) + local_40 * 8;
      piVar10 = (int *)(iVar4 * 700 + param_1[0xb9]);
      piVar8 = (int *)this[1];
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      local_10 = 0x3f800000;
      local_c = 0;
      local_8 = 0;
      local_4 = 0x3f800000;
      local_2c = piVar10;
      if (piVar8 < (int *)this[2]) {
        this[1] = (int)(piVar8 + 0xc);
        if (piVar8 != (int *)0x0) {
          *piVar8 = local_30;
          piVar8[1] = (int)piVar10;
          piVar8[2] = 0;
          piVar8[3] = 0;
          piVar8[4] = 0;
          piVar8[5] = 0;
          piVar8[6] = 0;
          piVar8[7] = 0;
          piVar8[8] = 0x3f800000;
          piVar8[9] = 0;
          piVar8[10] = 0;
          piVar8[0xb] = 0x3f800000;
        }
      }
      else {
        FUN_009c0f60(this,piVar8,&local_30);
      }
      iVar6 = *this + local_44;
      fVar1 = (float)param_1[0x1c];
      iVar7 = **(int **)(iVar6 + 4);
      fVar2 = *(float *)(iVar7 + 0x110);
      fVar3 = *(float *)(iVar7 + 0x114);
      *(float *)(iVar6 + 8) = *(float *)(iVar7 + 0x10c) * fVar1;
      *(float *)(iVar6 + 0xc) = fVar2 * fVar1;
      *(float *)(iVar6 + 0x10) = fVar3 * fVar1;
      if (*(char *)(*param_1 + 0x3f5) == '\0') {
        *(float *)(iVar6 + 0x10) = *(float *)(iVar7 + 0x140) * (float)param_1[0x1c];
      }
      iVar7 = **(int **)(iVar6 + 4);
      *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(iVar7 + 0x118);
      *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(iVar7 + 0x11c);
      *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(iVar7 + 0x120);
      iVar5 = *piVar10;
      *(undefined4 *)(iVar6 + 0x20) = *(undefined4 *)(iVar7 + 0x124);
      if ((*(byte *)(iVar5 + 0x150) & 0x10) != 0) {
        iVar7 = FUN_009d7d10(param_1 + 0x56e,param_1,(float *)(iVar6 + 8),
                             (undefined4 *)(iVar6 + 0x14));
        param_1[0x590] = iVar7 + 1;
        piVar8 = (int *)GetFeet((int)(param_1 + 0x56e));
        *(int *)(iVar7 * 0x108 + 0x58 + *piVar8) = iVar4;
      }
      local_44 = local_44 + 0x30;
      local_40 = local_40 + 1;
    } while (local_40 < uVar9);
  }
  return;
}
#undef local_44
#undef local_40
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
#undef local_4

// FUN_009c2300 @ 0x009c2300 (SporeApp(V2).c:924255) [regvars]
undefined4 FUN_009c2300(void *this, int *param_1, int param_2_, int param_3_)
{
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  int *this_00;
  int iVar1;
  int iVar2;
  undefined4 *this_01;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  float10 fVar7;
  float10 extraout_ST0;
  float fVar8;
  float fVar9;
  float fVar10;
  uint local_14;
  int local_10;
  uint local_4;
  
  this_00 = (int *)((int)this + 0x3b4);
  uVar3 = (*(int *)((int)this + 0x3b8) - *(int *)((int)this + 0x3b4)) / 0x3c;
  local_4 = 0xffffffff;
  local_14 = 0;
  uVar4 = 0xffffffff;
  if (uVar3 != 0) {
    fVar7 = (float10)0.01;
    fVar10 = 0.0;
    local_10 = 0;
    do {
      piVar6 = (int *)(*this_00 + local_10);
      if ((param_1[1] == piVar6[1]) && (param_1[2] == piVar6[2])) {
        iVar2 = *(int *)(*(int *)((int)this + 900) + 0x1fc + *param_1 * 0x468);
        iVar1 = *(int *)(*piVar6 * 0x468 + 0x1fc + *(int *)((int)this + 900));
        if (DAT_0166c130 == 0) {
          fVar9 = (float)piVar6[4];
        }
        else if (DAT_0166c130 == 1) {
          fVar9 = (float)piVar6[5];
        }
        else {
          fVar9 = fVar10;
          if (DAT_0166c130 == 2) {
            fVar9 = (float)piVar6[6];
          }
        }
        if (DAT_0166c130 == 0) {
          fVar8 = (float)param_1[4];
        }
        else if (DAT_0166c130 == 1) {
          fVar8 = (float)param_1[5];
        }
        else {
          fVar8 = fVar10;
          if (DAT_0166c130 == 2) {
            fVar8 = (float)param_1[6];
          }
        }
        if ((((param_2 != '\0') && (piVar6[3] == param_1[3])) &&
            (ABS((float10)fVar9 - (float10)fVar8) < fVar7)) &&
           (uVar4 = FUN_009b3150(*(int *)((int)this + 900) + 0x150 + *piVar6 * 0x468,
                                 *(int *)((int)this + 900) + 0x150 + *param_1 * 0x468),
           fVar7 = extraout_ST0, (char)uVar4 != '\0')) {
          *(undefined1 *)(param_1 + 0xe) = 1;
          *(undefined1 *)(piVar6 + 0xe) = 1;
        }
        if (((param_3 == '\0') || (iVar2 != iVar1)) &&
           ((param_2 == '\0' || ((char)param_1[0xe] == '\0')))) {
          if (((uint)param_1[3] <= (uint)piVar6[3]) && (fVar8 <= fVar9)) {
            return piVar6[3] & 0xffffff00;
          }
          local_4 = local_14;
        }
      }
      local_10 = local_10 + 0x3c;
      local_14 = local_14 + 1;
      uVar4 = local_4;
    } while (local_14 < uVar3);
  }
  uVar5 = FUN_009ba590((int)this,param_1);
  if (uVar4 != 0xffffffff) {
    uVar5 = sym_4creature_body_wiggle_static_data((void *)(*this_00 + uVar4 * 0x3c),param_1);
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  this_01 = *(undefined4 **)((int)this + 0x3b8);
  if (this_01 < *(undefined4 **)((int)this + 0x3bc)) {
    *(undefined4 **)((int)this + 0x3b8) = this_01 + 0xf;
    if (this_01 != (undefined4 *)0x0) {
      uVar5 = sym_4creature_body_wiggle_static_data(this_01,param_1);
      return CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
  }
  else {
    uVar5 = FUN_009c10c0(this_00,this_01,param_1);
  }
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_009c2520 @ 0x009c2520 (SporeApp(V2).c:924355) [frame]
void FUN_009c2520(void *this, uint param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar2 = ((int)puVar1 - *(int *)this) / 0x30;
  if (uVar2 < param_1) {
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0x3f800000;
    local_20 = 0x3f800000;
    local_30 = 0x3f800000;
    local_4 = 0;
    local_8 = 0;
    local_c = 0;
    FUN_009c11e0(this,puVar1,param_1 - uVar2,&local_30);
    return;
  }
  puVar4 = (undefined4 *)(param_1 * 0x30 + *(int *)this);
  FUN_009b4550(puVar1,puVar1,puVar4);
  iVar3 = (int)((ulonglong)((longlong)((int)puVar1 - (int)puVar4) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 3) - (iVar3 >> 0x1f)) * 0x30;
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
#undef local_c
#undef local_8
#undef local_4

// FUN_009c25f0 @ 0x009c25f0 (SporeApp(V2).c:924402) [frame]
void FUN_009c25f0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
#define local_2c GHIDRA_FARR(undefined4, [2], 0x2c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar2 = ((int)puVar1 - *(int *)this) / 0x2c;
  if (uVar2 < param_1) {
    local_1c = 0;
    local_20 = 0;
    local_24 = 0;
    local_10 = 0;
    local_14 = 0;
    local_18 = 0;
    local_4 = 0;
    local_8 = 0;
    local_c = 0;
    FUN_009c13a0(this,puVar1,param_1 - uVar2,local_2c);
    return;
  }
  puVar3 = (undefined4 *)(param_1 * 0x2c + *(int *)this);
  FUN_009b4a20(puVar1,puVar1,puVar3);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar1 - (int)puVar3) * -0x2e8ba2e9) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x2c;
  return;
}
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009c26a0 @ 0x009c26a0 (SporeApp(V2).c:924444) [frame]
int FUN_009c26a0(undefined2 *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar1 = local_8;
  local_8[0] = *(int *)(param_1 + 0x1a4) + -1;
  local_8[1] = 0;
  if (*(int *)(param_1 + 0x1a4) + -1 < 1) {
    piVar1 = local_8 + 1;
  }
  iVar2 = *piVar1;
  *(int *)(param_1 + 0x1a4) = iVar2;
  if (iVar2 < 1) {
    *(undefined4 *)(param_1 + 0x1a4) = 1;
    FUN_009c2050(param_1);
    FUN_00f47380((int)param_1);
    iVar2 = 0;
  }
  return iVar2;
}
#undef local_8

// FUN_009c26f0 @ 0x009c26f0 (SporeApp(V2).c:924472) [ci_lift, code_label, frame]
void FUN_009c26f0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18b8);
  extern uint LAB_009c2a9d();
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int ****ppppiVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  float fVar12;
  float fVar13;
#define local_18b8 GHIDRA_FVAR(uint, 0x18b8)
#define local_18b4 GHIDRA_FVAR(int *, 0x18b4)
#define local_18b0 GHIDRA_FVAR(uint, 0x18b0)
#define local_18ac GHIDRA_FVAR(undefined4, 0x18ac)
#define local_18a8 GHIDRA_FVAR(undefined4, 0x18a8)
#define local_18a4 GHIDRA_FVAR(uint, 0x18a4)
#define local_18a0 GHIDRA_FVAR(int, 0x18a0)
#define local_189c GHIDRA_FVAR(uint, 0x189c)
#define local_1898 GHIDRA_FARR(int, [2], 0x1898)
#define local_1890 GHIDRA_FVAR(undefined1 *, 0x1890)
#define local_188c GHIDRA_FVAR(undefined1 *, 0x188c)
#define local_1888 GHIDRA_FVAR(undefined4, 0x1888)
#define local_1884 GHIDRA_FARR(int, [7], 0x1884)
#define local_1868 GHIDRA_FVAR(undefined4, 0x1868)
#define local_1864 GHIDRA_FVAR(undefined4, 0x1864)
#define local_1860 GHIDRA_FVAR(undefined4, 0x1860)
#define local_185c GHIDRA_FVAR(undefined4, 0x185c)
#define local_1858 GHIDRA_FVAR(undefined4, 0x1858)
#define local_1854 GHIDRA_FVAR(undefined4, 0x1854)
#define local_1850 GHIDRA_FVAR(undefined4, 0x1850)
#define local_1848 GHIDRA_FARR(undefined4, [2], 0x1848)
#define local_1840 GHIDRA_FVAR(uint *, 0x1840)
#define local_183c GHIDRA_FVAR(uint *, 0x183c)
#define local_1838 GHIDRA_FVAR(uint *, 0x1838)
#define local_1830 GHIDRA_FVAR(uint *, 0x1830)
#define local_1828 GHIDRA_FARR(uint, [255], 0x1828)
#define local_142c GHIDRA_FVAR(uint, 0x142c)
#define local_1428 GHIDRA_FVAR(int ***, 0x1428)
#define local_1424 GHIDRA_FVAR(int ***, 0x1424)
#define local_1420 GHIDRA_FVAR(undefined4 *, 0x1420)
#define local_141c GHIDRA_FVAR(uint, 0x141c)
#define local_1418 GHIDRA_FVAR(undefined4, 0x1418)
#define local_1414 GHIDRA_FARR(undefined4, [2], 0x1414)
#define local_140c GHIDRA_FVAR(int, 0x140c)
#define local_1408 GHIDRA_FVAR(int, 0x1408)
#define local_1404 GHIDRA_FVAR(undefined4, 0x1404)
#define local_1400 GHIDRA_FARR(undefined1, [5100], 0x1400)
#define local_14 GHIDRA_FARR(undefined1, [16], 0x14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x9c26fa;
  puVar1 = *(undefined4 **)((int)param_1 + 0x3b4);
  puVar2 = *(undefined4 **)((int)param_1 + 0x3b8);
  local_18ac = CONCAT31(GHIDRA_PART(uint3, local_18ac, 1),*(char *)((int)param_1 + 0x3f4) == '\0');
  local_18a8 = CONCAT31(GHIDRA_PART(uint3, local_18a8, 1),*(char *)((int)param_1 + 0x3f4));
  FUN_009b43f0(puVar2,puVar2,puVar1);
  uVar4 = local_18ac;
  iVar10 = (int)puVar2 - (int)puVar1;
  iVar10 = (int)((ulonglong)((longlong)iVar10 * 0x77777777) >> 0x20) - iVar10;
  *(int *)((int)param_1 + 0x3b8) =
       *(int *)((int)param_1 + 0x3b8) + ((iVar10 >> 5) - (iVar10 >> 0x1f)) * 0x3c;
  iVar6 = *(int *)((int)param_1 + 0x388) - *(int *)((int)param_1 + 900);
  iVar10 = iVar6 >> 0x1f;
  iVar6 = iVar6 / 0x468 + iVar10;
  uVar9 = 0;
  if (iVar6 != iVar10) {
    do {
      local_1860 = 0;
      local_1864 = 0;
      local_1868 = 0;
      local_1854 = 0;
      local_1858 = 0;
      local_185c = 0;
      local_1850 = 0x3f800000;
      uVar3 = FUN_009ba4c0((uint)param_1,uVar9,local_1884,0,'\x01','\x01',(char)local_18a8,'\0','\0'
                          );
      if ((char)uVar3 != '\0') {
        FUN_009c2300(param_1,local_1884,(char)uVar4,'\x01');
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)(iVar6 - iVar10));
  }
  local_1898[0] = 0;
  eastl_fixed_pool_base_init(local_1898,(int)local_1400,0x13ec,0x14,4);
  iVar10 = local_1898[0];
  local_1890 = local_1400;
  local_188c = local_14;
  local_1888 = 0x14;
  local_1428 = (int ***)0x0;
  local_1424 = (int ***)0x0;
  local_1420 = (undefined4 *)0x0;
  local_141c = 0;
  local_1418 = 0;
  local_1414[0] = 0;
  eastl_fixed_pool_base_init(local_1414,local_1898[0],0x13ec,0x14,4);
  local_140c = iVar10;
  local_1840 = local_1828;
  local_1408 = iVar10 + 0x13ec;
  local_1428 = (int ***)&local_1428;
  local_1424 = (int ***)&local_1428;
  local_1420 = (undefined4 *)0x0;
  local_1418 = 0;
  local_1838 = &local_142c;
  local_18b0 = (*(int *)((int)param_1 + 0x3b8) - *(int *)((int)param_1 + 0x3b4)) / 0x3c;
  local_1404 = 0x14;
  local_141c = local_141c & 0xffffff00;
  local_18b8 = 0;
  local_183c = local_1840;
  local_1830 = local_1840;
  if (local_18b0 != 0) {
    do {
      uVar9 = local_18b8;
      piVar7 = *(int **)((int)param_1 + 0x3b4);
      iVar10 = *(int *)((int)param_1 + 900);
      local_18b4 = piVar7 + local_18b8 * 0xf;
      local_189c = *(uint *)(*local_18b4 * 0x468 + 0x1fc + iVar10);
      local_18a0 = *local_18b4 * 0x468 + iVar10;
      if (DAT_0166c130 == 0) {
        fVar13 = (float)local_18b4[4];
      }
      else if (DAT_0166c130 == 1) {
        fVar13 = (float)local_18b4[5];
      }
      else {
        fVar13 = 0.0;
        if (DAT_0166c130 == 2) {
          fVar13 = (float)local_18b4[6];
        }
      }
      uVar8 = 0;
      do {
        if ((local_18b8 != uVar8) && (local_189c == *(uint *)(*piVar7 * 0x468 + 0x1fc + iVar10))) {
          if (DAT_0166c130 == 0) {
            fVar12 = (float)piVar7[4];
          }
          else if (DAT_0166c130 == 1) {
            fVar12 = (float)piVar7[5];
          }
          else {
            fVar12 = 0.0;
            if (DAT_0166c130 == 2) {
              fVar12 = (float)piVar7[6];
            }
          }
          if (((char)local_18ac == '\0') || ((char)local_18b4[0xe] == '\0')) {
            if (((char)piVar7[0xe] == '\0') &&
               (((uint)local_18b4[3] < (uint)piVar7[3] || (fVar13 < fVar12)))) {
              if (local_1838 <= local_183c) goto LAB_009c2a9d;
              puVar11 = local_183c + 1;
              if (local_183c != (uint *)0x0) {
                *local_183c = local_18b8;
              }
              break;
            }
          }
          else if ((*(uint *)(local_18a0 + 0x154) >> 2 & 1) == 0) {
            local_18a4 = local_18a4 & 0xffffff00;
            FUN_009c1700(&local_142c,local_1848,&local_189c);
            if (local_183c < local_1838) {
              puVar11 = local_183c + 1;
              if (local_183c != (uint *)0x0) {
                *local_183c = uVar9;
              }
            }
            else {
LAB_009c2a9d: ;
              FUN_00899480(&local_1840,local_183c,&local_18b8);
              uVar9 = local_18b8;
              puVar11 = local_183c;
            }
            break;
          }
        }
        uVar8 = uVar8 + 1;
        piVar7 = piVar7 + 0xf;
        puVar11 = local_183c;
      } while (uVar8 < local_18b0);
      local_183c = puVar11;
      local_18b8 = uVar9 + 1;
    } while (local_18b8 < local_18b0);
  }
  iVar10 = (int)local_183c - (int)local_1840 >> 2;
  puVar11 = local_1840;
  ppppiVar5 = (int ****)local_1424;
  while (iVar10 = iVar10 + -1, local_1424 = (int ***)ppppiVar5, -1 < iVar10) {
    puVar2 = (undefined4 *)(*(int *)((int)param_1 + 0x3b4) + puVar11[iVar10] * 0x3c);
    puVar1 = puVar2 + 0xf;
    if (puVar1 < *(undefined4 **)((int)param_1 + 0x3b8)) {
      FUN_009b43f0(puVar1,*(undefined4 **)((int)param_1 + 0x3b8),puVar2);
      puVar11 = local_1840;
    }
    *(int *)((int)param_1 + 0x3b8) = *(int *)((int)param_1 + 0x3b8) + -0x3c;
    ppppiVar5 = (int ****)local_1424;
  }
  if ((DAT_01550c2d != '\0') && (ppppiVar5 != &local_1428)) {
    do {
      local_1860 = 0;
      local_1864 = 0;
      local_1868 = 0;
      local_1854 = 0;
      local_1858 = 0;
      local_185c = 0;
      local_1850 = 0x3f800000;
      uVar4 = FUN_009ba4c0((uint)param_1,(uint)ppppiVar5[4],local_1884,0,'\0','\x01',
                           (char)local_18a8,'\0','\0');
      if ((char)uVar4 != '\0') {
        FUN_009c2300(param_1,local_1884,'\0','\0');
      }
      ppppiVar5 = (int ****)eastl_RBTreeIncrement((int *)ppppiVar5);
      puVar11 = local_1840;
    } while (ppppiVar5 != &local_1428);
  }
  if ((puVar11 != (uint *)0x0) && (puVar11 != local_1830)) {
    FUN_00f47380((int)puVar11);
  }
  FUN_00d3b370(&local_142c,local_1420);
  return;
}
#undef local_18b8
#undef local_18b4
#undef local_18b0
#undef local_18ac
#undef local_18a8
#undef local_18a4
#undef local_18a0
#undef local_189c
#undef local_1898
#undef local_1890
#undef local_188c
#undef local_1888
#undef local_1884
#undef local_1868
#undef local_1864
#undef local_1860
#undef local_185c
#undef local_1858
#undef local_1854
#undef local_1850
#undef local_1848
#undef local_1840
#undef local_183c
#undef local_1838
#undef local_1830
#undef local_1828
#undef local_142c
#undef local_1428
#undef local_1424
#undef local_1420
#undef local_141c
#undef local_1418
#undef local_1414
#undef local_140c
#undef local_1408
#undef local_1404
#undef local_1400
#undef local_14
#undef uStack_4

// FUN_009c2c20 @ 0x009c2c20 (SporeApp(V2).c:924699)
void FUN_009c2c20(uint *param_1)
{
  uint *this;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  int local_14;
  
  this = param_1 + 0x5a5;
  FUN_009c25f0(this,(*(int *)(*param_1 + 0x3b8) - *(int *)(*param_1 + 0x3b4)) / 0x3c);
  local_14 = (int)(param_1[0x5a6] - *this) / 0x2c;
  if (local_14 != 0) {
    iVar12 = 0;
    iVar11 = 0;
    do {
      iVar7 = *(int *)(*param_1 + 0x3b4);
      uVar8 = *this;
      *(undefined1 *)(uVar8 + 4 + iVar11) = 0;
      *(undefined1 *)(uVar8 + 5 + iVar11) = 0;
      puVar9 = (undefined4 *)(uVar8 + iVar11);
      piVar10 = (int *)(iVar7 + iVar12);
      *puVar9 = piVar10;
      fVar14 = (float)param_1[0x1c];
      iVar7 = *(int *)(*piVar10 * 700 + param_1[0xb9]);
      fVar13 = *(float *)(iVar7 + 0x110) * fVar14;
      fVar15 = fVar14 * *(float *)(iVar7 + 0x10c);
      fVar14 = *(float *)(iVar7 + 0x114) * fVar14;
      puVar9[2] = 0;
      puVar9[3] = 0;
      puVar9[4] = 0;
      fVar1 = (float)param_1[0x12];
      fVar2 = (float)param_1[0x10];
      fVar3 = (float)param_1[0x11];
      fVar4 = (float)param_1[0xf];
      fVar5 = (float)param_1[6];
      fVar6 = (float)param_1[8];
      puVar9[6] = (float)param_1[7] +
                  ((fVar2 * fVar4 + fVar3 * fVar1) * fVar15 +
                   (-(fVar3 * fVar3) + -(fVar4 * fVar4)) * fVar13 +
                  (fVar3 * fVar2 - fVar4 * fVar1) * fVar14) * 2.0 + fVar13;
      puVar9[7] = fVar6 + ((fVar3 * fVar4 - fVar2 * fVar1) * fVar15 +
                           (-(fVar2 * fVar2) + -(fVar4 * fVar4)) * fVar14 +
                          (fVar3 * fVar2 + fVar4 * fVar1) * fVar13) * 2.0 + fVar14;
      puVar9[5] = fVar5 + ((-(fVar3 * fVar3) + -(fVar2 * fVar2)) * fVar15 +
                           (fVar3 * fVar4 + fVar2 * fVar1) * fVar14 +
                          (fVar2 * fVar4 - fVar3 * fVar1) * fVar13) * 2.0 + fVar15;
      puVar9[8] = puVar9[5];
      iVar11 = iVar11 + 0x2c;
      iVar12 = iVar12 + 0x3c;
      puVar9[9] = puVar9[6];
      local_14 = local_14 + -1;
      puVar9[10] = puVar9[7];
    } while (local_14 != 0);
  }
  param_1[0x5aa] = 0;
  *(undefined1 *)(param_1 + 0x5c1) = 0;
  *(undefined1 *)((int)param_1 + 0x1705) = 1;
  param_1[0x5c0] = (uint)(param_1 + 0x5b1);
  FUN_009ba4c0(*param_1,0,param_1 + 0x5cb,1,'\0','\0','\0','\0','\0');
  param_1[0x5da] = (uint)(param_1 + 0x5cb);
  *(undefined1 *)(param_1 + 0x5db) = 0;
  *(undefined1 *)((int)param_1 + 0x176d) = 1;
  *(undefined1 *)((int)param_1 + 0x168e) = 1;
  param_1[0x5a4] = 0;
  return;
}

// FUN_009c2ef0 @ 0x009c2ef0 (SporeApp(V2).c:924781) [frame]
void FUN_009c2ef0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x110);
  undefined4 *puVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
#define local_10c GHIDRA_FARR(undefined4, [7], 0x10c)
#define local_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define local_ec GHIDRA_FVAR(undefined4, 0xec)
#define local_e8 GHIDRA_FVAR(undefined4, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined4, 0xe4)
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
#define local_b0 GHIDRA_FVAR(undefined4, 0xb0)
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define local_94 GHIDRA_FVAR(undefined4, 0x94)
#define local_90 GHIDRA_FVAR(undefined4, 0x90)
#define local_8c GHIDRA_FVAR(undefined4, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar2 = ((int)puVar1 - *(int *)this) / 0x10c;
  if (uVar2 < param_1) {
    local_e8 = 0;
    local_ec = 0;
    local_f0 = 0;
    local_dc = 0;
    local_e0 = 0;
    local_e4 = 0;
    local_d0 = 0;
    local_d4 = 0;
    local_d8 = 0;
    local_c4 = 0;
    local_c8 = 0;
    local_cc = 0;
    local_b8 = 0;
    local_bc = 0;
    local_c0 = 0;
    local_ac = 0;
    local_b0 = 0;
    local_b4 = 0;
    local_a0 = 0;
    local_a4 = 0;
    local_a8 = 0;
    local_94 = 0;
    local_98 = 0;
    local_9c = 0;
    local_88 = 0;
    local_8c = 0;
    local_90 = 0;
    FUN_009c1790(this,puVar1,param_1 - uVar2,local_10c);
    return;
  }
  pvVar3 = (void *)(param_1 * 0x10c + *(int *)this);
  FUN_009bf540(puVar1,puVar1,pvVar3);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar1 - (int)pvVar3) * -0x7a44c6b) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x10c;
  return;
}
#undef local_10c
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

// FUN_009c3040 @ 0x009c3040 (SporeApp(V2).c:924859) [frame]
void FUN_009c3040(void *this, uint param_1)
{
  GHIDRA_FRAME(0x2c0);
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
#define local_2bc GHIDRA_FARR(undefined4, [175], 0x2bc)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if ((uint)(((int)puVar1 - *(int *)this) / 700) < param_1) {
    puVar1 = FUN_009bf680(local_2bc);
    FUN_009c1980(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 700,puVar1);
    return;
  }
  pvVar3 = (void *)(param_1 * 700 + *(int *)this);
  FUN_009bf5c0(puVar1,puVar1,pvVar3);
  iVar2 = (int)((ulonglong)((longlong)((int)puVar1 - (int)pvVar3) * -0x5d9f7391) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 8) - (iVar2 >> 0x1f)) * 700;
  return;
}
#undef local_2bc

// FUN_009c30f0 @ 0x009c30f0 (SporeApp(V2).c:924883)
void FUN_009c30f0(void *this, uint param_1, undefined4 *param_2)
{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 2;
  if (uVar1 < param_1) {
    FUN_0089a8e0(this,_Src,param_1 - uVar1,param_2);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 4);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_009c3150 @ 0x009c3150 (SporeApp(V2).c:924904)
undefined4 FUN_009c3150(int param_1, int *param_2, int *param_3, int param_4)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = param_4 * 0x468 + *(int *)(param_1 + 900);
  iVar2 = *(int *)(iVar4 + 0x204);
  *(int *)(iVar4 + 0x204) = param_2[1] - *param_2 >> 2;
  iVar1 = *(int *)(iVar4 + 0x208);
  *(int *)(iVar4 + 0x20c) = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  param_4 = iVar2 * 4;
  FUN_009c1b70(param_2,(void *)param_2[1],(void *)(*param_3 + param_4),
               (void *)(*param_3 + param_4 + iVar1 * 4));
  uVar3 = 0;
  if (*(int *)(iVar4 + 0x208) != 0) {
    do {
      iVar2 = FUN_009c3150(param_1,param_2,param_3,*(int *)(*param_3 + param_4));
      *(int *)(iVar4 + 0x20c) = *(int *)(iVar4 + 0x20c) + iVar2;
      param_4 = param_4 + 4;
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(iVar4 + 0x208));
  }
  return *(undefined4 *)(iVar4 + 0x20c);
}

// FUN_009c3210 @ 0x009c3210 (SporeApp(V2).c:924937)
int * FUN_009c3210(void *this, uint param_1, undefined4 *param_2)
{
  int iVar1;
  
  iVar1 = (int)this + 0x18;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x414;
  FUN_009c30f0(this,param_1,param_2);
  return this;
}

// FUN_009c3240 @ 0x009c3240 (SporeApp(V2).c:924953)
void FUN_009c3240(uint param_1, uint param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x104) {
    iVar1 = *(int *)(param_1 + 0xbc);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    uVar2 = *(uint *)(param_1 + 0x50);
    for (uVar3 = *(uint *)(param_1 + 0x4c); uVar3 < uVar2; uVar3 = uVar3 + 0x38) {
      iVar1 = *(int *)(uVar3 + 4);
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
    }
    iVar1 = *(int *)(param_1 + 0x4c);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_009c32c0 @ 0x009c32c0 (SporeApp(V2).c:924985) [ci_lift, code_label, frame]
#undef _DAT_01550a78
#define _DAT_01550a78 (*(undefined4 *)GIMG(0x1550a78))
uint FUN_009c32c0_ghidra(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x1530);
  float param_2 = (float)param_2_;
  extern uint LAB_009c34a4();
  extern uint LAB_009c3996();
  extern uint LAB_009c3bcb();
  extern uint LAB_009c3f97();
  extern uint LAB_009c449a();
  extern uint LAB_009c44a2();
  void *_Dst;
  undefined4 uVar1;
  undefined4 uVar2;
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
  float fVar14;
  int iVar15;
  float *pfVar16;
  uint uVar17;
  float *pfVar18;
  int iVar19;
  undefined4 *puVar20;
  uint *puVar21;
  int iVar22;
  int *piVar23;
  uint uVar24;
  int iVar25;
  float fVar26;
  uint *puVar27;
  undefined4 *puVar28;
  int *piVar29;
  undefined4 uVar30;
  float *pfVar31;
  int iVar32;
  float fVar33;
  float fVar34;
#define local_152c GHIDRA_FVAR(float, 0x152c)
#define local_1528 GHIDRA_FVAR(float, 0x1528)
#define local_1521 GHIDRA_FVAR(char, 0x1521)
#define local_1520 GHIDRA_FVAR(float, 0x1520)
#define local_151c GHIDRA_FVAR(float, 0x151c)
#define local_1515 GHIDRA_FVAR(char, 0x1515)
#define local_1514 GHIDRA_FVAR(float, 0x1514)
#define local_1510 GHIDRA_FVAR(float, 0x1510)
#define local_150c GHIDRA_FVAR(int, 0x150c)
#define local_1508 GHIDRA_FVAR(float, 0x1508)
#define local_1504 GHIDRA_FVAR(float, 0x1504)
#define local_1500 GHIDRA_FVAR(float, 0x1500)
#define local_14fc GHIDRA_FVAR(float, 0x14fc)
#define local_14f8 GHIDRA_FVAR(float, 0x14f8)
#define local_14f4 GHIDRA_FVAR(float, 0x14f4)
#define local_14f0 GHIDRA_FVAR(float, 0x14f0)
#define local_14ec GHIDRA_FVAR(float, 0x14ec)
#define local_14e8 GHIDRA_FVAR(float, 0x14e8)
#define local_14e4 GHIDRA_FVAR(float, 0x14e4)
#define local_14e0 GHIDRA_FVAR(float, 0x14e0)
#define local_14dc GHIDRA_FVAR(float, 0x14dc)
#define local_14d8 GHIDRA_FVAR(float, 0x14d8)
#define local_14d4 GHIDRA_FVAR(float, 0x14d4)
#define local_14d0 GHIDRA_FVAR(float, 0x14d0)
#define local_14cc GHIDRA_FARR(int, [3], 0x14cc)
#define local_14c0 GHIDRA_FVAR(float, 0x14c0)
#define local_14b8 GHIDRA_FARR(float, [21], 0x14b8)
#define local_1464 GHIDRA_FVAR(float *, 0x1464)
#define local_1460 GHIDRA_FVAR(float *, 0x1460)
#define local_145c GHIDRA_FVAR(undefined1 **, 0x145c)
#define local_1454 GHIDRA_FVAR(float *, 0x1454)
#define local_144c GHIDRA_FARR(float, [255], 0x144c)
#define local_1050 GHIDRA_FVAR(undefined1 *, 0x1050)
#define local_104c GHIDRA_FVAR(undefined1 *, 0x104c)
#define local_1048 GHIDRA_FVAR(undefined4 **, 0x1048)
#define local_1040 GHIDRA_FVAR(undefined1 *, 0x1040)
#define local_1038 GHIDRA_FARR(undefined1, [1020], 0x1038)
#define local_c3c GHIDRA_FVAR(undefined4 *, 0xc3c)
#define local_c38 GHIDRA_FVAR(undefined4 *, 0xc38)
#define local_c34 GHIDRA_FVAR(float **, 0xc34)
#define local_c2c GHIDRA_FVAR(undefined4 *, 0xc2c)
#define local_c24 GHIDRA_FARR(undefined4, [255], 0xc24)
#define local_828 GHIDRA_FVAR(float *, 0x828)
#define local_824 GHIDRA_FVAR(float *, 0x824)
#define local_820 GHIDRA_FVAR(float *, 0x820)
#define local_818 GHIDRA_FVAR(float *, 0x818)
#define local_810 GHIDRA_FARR(float, [255], 0x810)
#define local_414 GHIDRA_FVAR(float, 0x414)
#define local_410 GHIDRA_FVAR(undefined4 *, 0x410)
#define local_404 GHIDRA_FVAR(float, 0x404)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x9c32ca;
  fVar34 = *(float *)(param_1 + 900);
  fVar14 = fVar34;
  if ((fVar34 == *(float *)(param_1 + 0x388)) ||
     (fVar14 = param_2, (uint)((*(int *)(param_1 + 0x388) - (int)fVar34) / 0x468) <= (uint)param_2))
  goto LAB_009c3ecf;
  iVar25 = *(int *)(param_1 + 900);
  fVar14 = (float)((int)param_2 * 0x468);
  if (((*(byte *)((int)fVar14 + 0x154U + iVar25) & 8) == 0) ||
     (*(int *)((int)fVar14 + 0x1fcU + iVar25) != -1)) goto LAB_009c3ecf;
  iVar15 = (*(int *)(param_1 + 0x388) - iVar25) / 0x468;
  *(int *)(param_1 + 0x37c) = iVar15;
  uVar17 = 0;
  while ((iVar15 != 0 && (*(int *)(*(int *)(param_1 + 0x37c) * 0x468 + -0x24c + iVar25) == -1))) {
    iVar15 = *(int *)(param_1 + 0x37c) + -1;
    *(int *)(param_1 + 0x37c) = iVar15;
  }
  local_1050 = local_1038;
  local_1048 = &local_c3c;
  local_1520 = 0.0;
  local_151c = fVar14;
  local_104c = local_1050;
  local_1040 = local_1050;
  FUN_009c3210(&local_414,(*(int *)(param_1 + 0x388) - iVar25) / 0x468,&local_1520);
  iVar15 = *(int *)(param_1 + 0x388) - *(int *)(param_1 + 900);
  iVar25 = iVar15 >> 0x1f;
  iVar15 = iVar15 / 0x468 + iVar25;
  local_1514 = -ghidra_nanf;
  local_152c = 0.0;
  if (iVar15 != iVar25) {
    iVar32 = 0;
    do {
      iVar19 = *(int *)(param_1 + 900);
      if ((*(byte *)(iVar32 + 0x150 + iVar19) & 1) != 0) {
        local_1514 = local_152c;
        break;
      }
      if ((*(byte *)(iVar32 + 0x154 + iVar19) & 4) != 0) {
        local_1528 = *(float *)(iVar32 + 0x1fc + iVar19);
        while ((local_1528 != -ghidra_nanf &&
               (iVar22 = (int)local_1528 * 0x468 + iVar19, (*(byte *)(iVar22 + 0x154) & 8) == 0))) {
          local_1528 = *(float *)(iVar22 + 0x1fc);
        }
        piVar29 = (int *)((int)local_414 + (int)local_1528 * 4);
        *piVar29 = *piVar29 + 1;
        uVar24 = *(uint *)((int)local_414 + (int)local_1528 * 4);
        if (uVar17 < uVar24) {
          FUN_0089cb60(&local_1050,0);
          uVar17 = uVar24;
        }
        else if (uVar24 != uVar17) goto LAB_009c34a4;
        FUN_00886db0(&local_1050,&local_1528);
      }
LAB_009c34a4: ;
      local_152c = (float)((int)local_152c + 1);
      iVar32 = iVar32 + 0x468;
    } while ((uint)local_152c < (uint)(iVar15 - iVar25));
  }
  *(undefined4 *)(param_1 + 0x3b0) = 0;
  *(undefined4 *)(param_1 + 0x3ac) = 0;
  FUN_009c2520((void *)(param_1 + 0x3f8),*(uint *)(param_1 + 0x37c));
  local_1528 = (float)((*(int *)(param_1 + 0x388) - *(int *)(param_1 + 900)) / 0x468);
  local_152c = 0.0;
  if (local_1528 != 0.0) {
    do {
      iVar25 = (int)local_152c * 0x468 + *(int *)(param_1 + 900);
      uVar17 = *(uint *)(iVar25 + 0x21c);
      if (uVar17 < *(uint *)(param_1 + 0x37c)) {
        fVar34 = *(float *)(iVar25 + 0x118);
        fVar14 = *(float *)(iVar25 + 0x124);
        fVar26 = *(float *)(iVar25 + 0x11c);
        local_14ec = -(fVar34 * fVar14);
        local_14e0 = -(*(float *)(iVar25 + 0x120) * fVar14);
        fVar33 = *(float *)(iVar25 + 0x120) * fVar34;
        local_14e8 = -(fVar34 * fVar34);
        local_14f0 = *(float *)(iVar25 + 0x120) * fVar26;
        local_14d8 = -(*(float *)(iVar25 + 0x120) * *(float *)(iVar25 + 0x120));
        local_14d0 = -(fVar26 * fVar14);
        fVar14 = *(float *)(iVar25 + 0x110);
        local_1508 = -(((local_14d8 + -(fVar26 * fVar26)) * *(float *)(iVar25 + 0x10c) +
                        (fVar33 + local_14d0) * *(float *)(iVar25 + 0x114) +
                       (fVar26 * fVar34 - local_14e0) * *(float *)(iVar25 + 0x110)) * 2.0 +
                      *(float *)(iVar25 + 0x10c));
        local_1504 = -(((fVar26 * fVar34 + local_14e0) * *(float *)(iVar25 + 0x10c) +
                        (local_14f0 - local_14ec) * *(float *)(iVar25 + 0x114) +
                       (local_14d8 + local_14e8) * fVar14) * 2.0 + fVar14);
        local_1500 = -(((fVar33 - local_14d0) * *(float *)(iVar25 + 0x10c) +
                        (-(fVar26 * fVar26) + local_14e8) * *(float *)(iVar25 + 0x114) +
                       (local_14f0 + local_14ec) * fVar14) * 2.0 + *(float *)(iVar25 + 0x114));
        local_14c0 = *(float *)(iVar25 + 0x124);
        fVar34 = -*(float *)(iVar25 + 0x11c);
        local_1510 = -*(float *)(iVar25 + 0x118);
        local_1520 = local_1510 * local_1510;
        fVar14 = -*(float *)(iVar25 + 0x120);
        local_14e4 = local_1510 * fVar34;
        local_14d4 = local_1510 * fVar14;
        local_14dc = fVar34 * fVar14;
        local_1510 = local_1510 * local_14c0;
        local_14b8[1] = (local_14e4 - local_14c0 * fVar14) * 2.0;
        local_14b8[0] = 1.0 - (fVar14 * fVar14 + fVar34 * fVar34) * 2.0;
        local_14b8[2] = (local_14c0 * fVar34 + local_14d4) * 2.0;
        local_14b8[3] = (local_14c0 * fVar14 + local_14e4) * 2.0;
        local_14b8[4] = 1.0 - (fVar14 * fVar14 + local_1520) * 2.0;
        local_14b8[5] = (local_14dc - local_1510) * 2.0;
        local_14b8[6] = (local_14d4 - local_14c0 * fVar34) * 2.0;
        local_14b8[7] = (local_1510 + local_14dc) * 2.0;
        local_14b8[8] = 1.0 - (fVar34 * fVar34 + local_1520) * 2.0;
        iVar15 = 0;
        do {
          iVar32 = iVar15 + 4;
          *(undefined4 *)((int)local_14b8 + iVar15 + 0x24) =
               *(undefined4 *)((int)local_14b8 + iVar15);
          *(undefined4 *)((int)local_14b8 + iVar15 + 0x30) =
               *(undefined4 *)((int)local_14b8 + iVar15 + 0xc);
          *(undefined4 *)((int)local_14b8 + iVar15 + 0x3c) =
               *(undefined4 *)((int)local_14b8 + iVar15 + 0x18);
          iVar15 = iVar32;
        } while (iVar32 < 0xc);
        pfVar16 = (float *)(uVar17 * 0x30 + *(int *)(param_1 + 0x3f8));
        pfVar31 = local_14b8 + 9;
        pfVar18 = pfVar16;
        for (iVar15 = 9; iVar15 != 0; iVar15 = iVar15 + -1) {
          *pfVar18 = *pfVar31;
          pfVar31 = pfVar31 + 1;
          pfVar18 = pfVar18 + 1;
        }
        pfVar16[9] = local_1508;
        pfVar16[10] = local_1504;
        pfVar16[0xb] = local_1500;
      }
      if ((*(byte *)(iVar25 + 0x154) & 8) != 0) {
        pfVar31 = (float *)(param_1 + 0x3b0);
        pfVar18 = pfVar31;
        if ((uint)*pfVar31 <= (uint)local_152c) {
          pfVar18 = &local_152c;
        }
        *pfVar31 = *pfVar18;
      }
      if (*(int *)(iVar25 + 0x200) == -2) {
        local_14f8 = *(float *)(iVar25 + 0x110);
        local_14f4 = *(float *)(iVar25 + 0x114);
        local_14fc = -*(float *)(iVar25 + 0x10c);
        fVar34 = 0.0;
        local_150c = 0;
        do {
          if ((local_152c != fVar34) &&
             (iVar15 = *(int *)(param_1 + 900) + local_150c,
             fVar26 = *(float *)(iVar15 + 0x10c) - -*(float *)(iVar25 + 0x10c),
             fVar33 = *(float *)(iVar15 + 0x110) - *(float *)(iVar25 + 0x110),
             fVar14 = *(float *)(iVar15 + 0x114) - *(float *)(iVar25 + 0x114),
             fVar14 * fVar14 + fVar33 * fVar33 + fVar26 * fVar26 < 1e-05)) {
            uVar17 = 0;
            piVar29 = (int *)(iVar25 + 0x158);
            piVar23 = (int *)(iVar15 + 0x158);
LAB_009c397c: ;
            if (*piVar29 == 0) goto LAB_009c3996;
            if (*piVar29 == *piVar23) goto code_r0x009c398a;
          }
          local_150c = local_150c + 0x468;
          fVar34 = (float)((int)fVar34 + 1);
        } while ((uint)fVar34 < (uint)local_1528);
LAB_009c39a4: ;
        if (fVar34 == local_1528) {
          *(undefined4 *)(iVar25 + 0x200) = 0xffffffff;
        }
      }
      local_152c = (float)((int)local_152c + 1);
    } while ((uint)local_152c < (uint)local_1528);
  }
  if (DAT_0166c004 == 0) {
LAB_009c3bcb: ;
    local_152c = local_1514;
  }
  else {
    fVar34 = 3.4028235e+38;
    iVar25 = (*(int *)(param_1 + 0x388) - *(int *)(param_1 + 900)) / 0x468;
    local_152c = -ghidra_nanf;
    fVar14 = 0.0;
    if (3 < iVar25) {
      pfVar31 = (float *)(*(int *)(param_1 + 900) + 0x10c);
      fVar26 = 2.8026e-45;
      pfVar18 = (float *)(*(int *)(param_1 + 900) + 0x578);
      do {
        if ((((uint)pfVar31[0x11] & 8) != 0) &&
           (fVar33 = *pfVar31 * *pfVar31 + pfVar18[-0x11a] * pfVar18[-0x11a] +
                     pfVar18[-0x119] * pfVar18[-0x119], fVar33 < fVar34)) {
          local_152c = fVar14;
          fVar34 = fVar33;
        }
        if ((((uint)pfVar18[0x10] & 8) != 0) &&
           (fVar33 = pfVar18[-1] * pfVar18[-1] + pfVar18[1] * pfVar18[1] + *pfVar18 * *pfVar18,
           fVar33 < fVar34)) {
          local_152c = (float)((int)fVar26 - 1);
          fVar34 = fVar33;
        }
        if ((((uint)pfVar18[0x12a] & 8) != 0) &&
           (fVar33 = pfVar18[0x119] * pfVar18[0x119] + pfVar18[0x11a] * pfVar18[0x11a] +
                     pfVar18[0x11b] * pfVar18[0x11b], fVar33 < fVar34)) {
          local_152c = fVar26;
          fVar34 = fVar33;
        }
        if ((((uint)pfVar18[0x244] & 8) != 0) &&
           (fVar33 = pfVar18[0x233] * pfVar18[0x233] + pfVar18[0x234] * pfVar18[0x234] +
                     pfVar18[0x235] * pfVar18[0x235], fVar33 < fVar34)) {
          local_152c = (float)((int)fVar26 + 1);
          fVar34 = fVar33;
        }
        fVar14 = (float)((int)fVar14 + 4);
        pfVar31 = pfVar31 + 0x468;
        pfVar18 = pfVar18 + 0x468;
        fVar26 = (float)((int)fVar26 + 4);
      } while ((int)fVar14 < iVar25 + -3);
    }
    if ((int)fVar14 < iVar25) {
      pfVar31 = (float *)((int)fVar14 * 0x468 + 0x110 + *(int *)(param_1 + 900));
      do {
        if ((((uint)pfVar31[0x10] & 8) != 0) &&
           (fVar26 = pfVar31[-1] * pfVar31[-1] + pfVar31[1] * pfVar31[1] + *pfVar31 * *pfVar31,
           fVar26 < fVar34)) {
          local_152c = fVar14;
          fVar34 = fVar26;
        }
        fVar14 = (float)((int)fVar14 + 1);
        pfVar31 = pfVar31 + 0x11a;
      } while ((int)fVar14 < iVar25);
    }
    if (local_152c == -ghidra_nanf) goto LAB_009c3bcb;
  }
  *(bool *)(param_1 + 0x3f4) = local_1050 == local_104c;
  if (local_152c == -ghidra_nanf) {
    if (local_1050 == local_104c) {
      local_152c = 0.0;
      if (DAT_01550a84 != 0) {
        fVar34 = (float)((*(int *)(param_1 + 0x388) - *(int *)(param_1 + 900)) / 0x468);
        pfVar31 = local_810;
        local_820 = &local_414;
        local_1514 = 0.0;
        pfVar18 = pfVar31;
        local_828 = pfVar31;
        local_824 = pfVar31;
        local_818 = pfVar31;
        if (fVar34 != 0.0) {
          do {
            pfVar31 = pfVar18;
            if ((*(byte *)((int)local_1514 * 0x468 + 0x154 + *(int *)(param_1 + 900)) & 8) != 0) {
              if (pfVar18 < local_820) {
                local_824 = pfVar18 + 1;
                pfVar31 = local_824;
                if (pfVar18 != (float *)0x0) {
                  *pfVar18 = local_1514;
                }
              }
              else {
                FUN_00899480(&local_828,pfVar18,&local_1514);
                pfVar31 = local_824;
              }
            }
            local_1514 = (float)((int)local_1514 + 1);
            pfVar18 = pfVar31;
          } while ((uint)local_1514 < (uint)fVar34);
        }
        uVar17 = (int)pfVar31 - (int)local_828 >> 2;
        if (2 < uVar17) {
          local_c3c = local_c24;
          local_c34 = &local_828;
          local_1510 = 0.0;
          local_c38 = local_c3c;
          local_c2c = local_c3c;
          if (fVar34 == 0.0) {
            memcpy(local_c24,local_c24,0);
            local_c38 = local_c38 + -((int)local_c24 - (int)local_c24 >> 2);
          }
          else {
            FUN_0089a8e0(&local_c3c,local_c3c,(uint)fVar34,&local_1510);
            iVar25 = 0;
            do {
              iVar15 = *(int *)(*(int *)(param_1 + 900) + 0x1fc + iVar25);
              if ((iVar15 != -1) && ((*(byte *)(*(int *)(param_1 + 900) + iVar25 + 0x154) & 8) != 0)
                 ) {
                local_c3c[iVar15] = local_c3c[iVar15] + 1;
              }
              iVar25 = iVar25 + 0x468;
              fVar34 = (float)((int)fVar34 - 1);
            } while (fVar34 != 0.0);
          }
          uVar24 = 0;
          if (uVar17 != 0) {
            do {
              fVar34 = local_828[uVar24];
              if (local_c3c[(int)fVar34] == 0) {
                if (fVar34 != -ghidra_nanf) {
                  uVar24 = 0;
                  goto LAB_009c3dd1;
                }
                break;
              }
              uVar24 = uVar24 + 1;
            } while (uVar24 < uVar17);
          }
          goto LAB_009c3df9;
        }
        goto LAB_009c3e1d;
      }
    }
    else {
      fVar34 = -3.4028235e+38;
      uVar17 = (int)local_104c - (int)local_1050 >> 2;
      uVar24 = 0;
      if (uVar17 != 0) {
        do {
          fVar14 = *(float *)((int)*(float *)(local_1050 + uVar24 * 4) * 0x468 + 0x110 +
                             *(int *)(param_1 + 900));
          if (fVar34 < fVar14) {
            fVar34 = fVar14;
            local_152c = *(float *)(local_1050 + uVar24 * 4);
          }
          uVar24 = uVar24 + 1;
        } while (uVar24 < uVar17);
      }
    }
  }
  goto LAB_009c3e7a;
code_r0x009c398a: ;
  uVar17 = uVar17 + 1;
  piVar23 = piVar23 + 1;
  piVar29 = piVar29 + 1;
  if (0x1f < uVar17) {
LAB_009c3996: ;
    *(float *)(iVar25 + 0x200) = fVar34;
    goto LAB_009c39a4;
  }
  goto LAB_009c397c;
  while( true ) {
    fVar34 = *(float *)((int)fVar34 * 0x468 + 0x1fc + *(int *)(param_1 + 900));
    uVar24 = uVar24 + 1;
    if (fVar34 == -ghidra_nanf) break;
LAB_009c3dd1: ;
    if (uVar17 >> 1 <= uVar24) {
      if (fVar34 != -ghidra_nanf) {
        local_152c = fVar34;
      }
      break;
    }
  }
LAB_009c3df9: ;
  if ((local_c3c != (undefined4 *)0x0) && (local_c3c != local_c2c)) {
    FUN_00f47380((int)local_c3c);
  }
LAB_009c3e1d: ;
  if ((local_828 != (float *)0x0) && (local_828 != local_818)) {
    FUN_00f47380((int)local_828);
  }
LAB_009c3e7a: ;
  iVar25 = *(int *)(param_1 + 900) + (int)local_152c * 0x468;
  if ((*(byte *)(iVar25 + 0x154) & 8) != 0) {
    puVar21 = (uint *)(iVar25 + 0x158);
    uVar17 = 0;
    puVar27 = puVar21;
    do {
      if (*puVar27 == 0x746f6f72) {
LAB_009c3f14: ;
        *(undefined1 *)(uVar17 + 0x1d8 + iVar25) = 1;
        break;
      }
      if (*puVar27 == 0) {
        *(undefined4 *)(iVar25 + 0x158 + uVar17 * 4) = 0x746f6f72;
        goto LAB_009c3f14;
      }
      uVar17 = uVar17 + 1;
      puVar27 = puVar27 + 1;
    } while (uVar17 < 0x20);
    *(undefined4 *)(iVar25 + 0x154) = 0;
    *(undefined4 *)(iVar25 + 0x150) = 0;
    uVar17 = 0;
    do {
      uVar24 = *puVar21;
      if (uVar24 == 0) break;
      if (uVar24 < 0x74667371) {
        if (uVar24 == 0x74667370) {
          uVar24 = 0x10;
        }
        else if (uVar24 < 0x70737268) {
          if (uVar24 == 0x70737267) {
            uVar24 = 0x40;
          }
          else if (uVar24 == 0x626d696c) {
            uVar24 = 2;
          }
          else {
            if (uVar24 != 0x6e697073) goto LAB_009c3f97;
            uVar24 = 8;
          }
        }
        else if (uVar24 == 0x7274736e) {
          uVar24 = 0x80;
        }
        else {
LAB_009c3f97: ;
          uVar24 = 0;
        }
      }
      else if (uVar24 == 0x746f6f66) {
        uVar24 = 4;
      }
      else if (uVar24 == 0x746f6f72) {
        uVar24 = 1;
      }
      else {
        if (uVar24 != 0x74756f6d) goto LAB_009c3f97;
        uVar24 = 0x20;
      }
      *(uint *)(iVar25 + 0x150) = *(uint *)(iVar25 + 0x150) | uVar24;
      if (*(char *)(uVar17 + 0x1d8 + iVar25) != '\0') {
        *(uint *)(iVar25 + 0x154) = *(uint *)(iVar25 + 0x154) | uVar24;
      }
      uVar17 = uVar17 + 1;
      puVar21 = puVar21 + 1;
    } while (uVar17 < 0x20);
    if (local_152c != param_2) {
      fVar34 = *(float *)(iVar25 + 0x350);
      fVar14 = *(float *)(iVar25 + 0x354);
      uVar30 = *(undefined4 *)(iVar25 + 0x358);
      uVar13 = *(undefined4 *)(iVar25 + 0x344);
      fVar26 = *(float *)(iVar25 + 0x348);
      fVar33 = *(float *)(iVar25 + 0x34c);
      fVar3 = -ghidra_nanf;
      fVar4 = local_152c;
      while (fVar4 != -ghidra_nanf) {
        iVar15 = (int)fVar4 * 0x468 + *(int *)(param_1 + 900);
        fVar12 = *(float *)(iVar15 + 0x1fc);
        *(float *)(iVar15 + 0x1fc) = fVar3;
        local_1504 = *(float *)(iVar15 + 0x348);
        uVar1 = *(undefined4 *)(iVar15 + 0x344);
        local_1500 = *(float *)(iVar15 + 0x34c);
        local_14fc = *(float *)(iVar15 + 0x350);
        local_14f8 = *(float *)(iVar15 + 0x354);
        uVar2 = *(undefined4 *)(iVar15 + 0x358);
        *(float *)(iVar15 + 0x344) = fVar34;
        *(float *)(iVar15 + 0x348) = fVar14;
        *(undefined4 *)(iVar15 + 0x34c) = uVar30;
        *(undefined4 *)(iVar15 + 0x350) = uVar13;
        *(float *)(iVar15 + 0x354) = fVar26;
        *(float *)(iVar15 + 0x358) = fVar33;
        fVar34 = *(float *)(iVar15 + 0x348);
        if ((*(byte *)(iVar15 + 0x150) & 8) == 0) {
          fVar14 = *(float *)(iVar15 + 0x344);
          fVar26 = *(float *)(iVar15 + 0x34c);
        }
        else {
          fVar14 = *(float *)(iVar15 + 0x344) - *(float *)(iVar15 + 0x144);
          fVar34 = fVar34 - *(float *)(iVar15 + 0x148);
          fVar26 = *(float *)(iVar15 + 0x34c) - *(float *)(iVar15 + 0x14c);
        }
        *(float *)(iVar15 + 0x35c) = fVar14;
        *(float *)(iVar15 + 0x360) = fVar34;
        *(float *)(iVar15 + 0x364) = fVar26;
        *(float *)(iVar15 + 0x368) =
             SQRT(*(float *)(iVar15 + 0x35c) * *(float *)(iVar15 + 0x35c) +
                  *(float *)(iVar15 + 0x360) * *(float *)(iVar15 + 0x360) +
                  *(float *)(iVar15 + 0x364) * *(float *)(iVar15 + 0x364));
        fVar34 = local_14fc;
        fVar14 = local_14f8;
        uVar30 = uVar2;
        uVar13 = uVar1;
        fVar26 = local_1504;
        fVar33 = local_1500;
        fVar3 = fVar4;
        fVar4 = fVar12;
      }
      piVar29 = (int *)((int)local_151c + 0x208U + *(int *)(param_1 + 900));
      *piVar29 = *piVar29 + -1;
      *(int *)(iVar25 + 0x208) = *(int *)(iVar25 + 0x208) + 1;
      param_2 = local_152c;
    }
    *(undefined4 *)(iVar25 + 0x350) = 0;
    *(undefined4 *)(iVar25 + 0x354) = 0;
    *(undefined4 *)(iVar25 + 0x358) = 0;
    *(undefined4 *)(iVar25 + 0x344) = 0;
    *(undefined4 *)(iVar25 + 0x348) = 0;
    *(undefined4 *)(iVar25 + 0x34c) = 0;
    *(undefined4 *)(iVar25 + 0x35c) = 0;
    *(undefined4 *)(iVar25 + 0x360) = 0;
    *(undefined4 *)(iVar25 + 0x364) = 0;
    *(undefined4 *)(iVar25 + 0x368) = 0;
    piVar29 = (int *)(param_1 + 900);
    uVar17 = (*(int *)(param_1 + 0x388) - *(int *)(param_1 + 900)) / 0x468;
    local_1464 = local_144c;
    local_145c = &local_1050;
    local_1460 = local_1464;
    local_1454 = local_1464;
    if (uVar17 == 0) {
      memcpy(local_144c,local_144c,0);
      local_1460 = local_1460 + -((int)local_144c - (int)local_144c >> 2);
    }
    else {
      local_151c = 0.0;
      FUN_0089a8e0(&local_1464,local_144c,uVar17,&local_151c);
    }
    pfVar31 = local_1460;
    if ((int)local_1460 - (int)local_1464 >> 2 == 0) {
      local_151c = 0.0;
      FUN_0089a8e0(&local_1464,local_1460,1,&local_151c);
    }
    else {
      pfVar18 = local_1464 + 1;
      memcpy(pfVar18,local_1460,0);
      local_1460 = local_1460 + -((int)pfVar31 - (int)pfVar18 >> 2);
    }
    puVar28 = local_410;
    *local_1464 = param_2;
    uVar17 = (*(int *)(param_1 + 0x388) - *piVar29) / 0x468;
    uVar24 = (int)local_410 - (int)local_414 >> 2;
    if (uVar24 < uVar17) {
      local_151c = 0.0;
      FUN_0089a8e0(&local_414,local_410,uVar17 - uVar24,&local_151c);
    }
    else {
      _Dst = (void *)((int)local_414 + uVar17 * 4);
      memcpy(_Dst,local_410,0);
      local_410 = local_410 + -((int)puVar28 - (int)_Dst >> 2);
    }
    iVar25 = (*(int *)(param_1 + 0x388) - *piVar29) / 0x468;
    iVar15 = 1;
    if (iVar25 != 0) {
      iVar32 = 0;
      do {
        iVar19 = *piVar29 + iVar32;
        *(int *)(iVar19 + 0x204) = iVar15;
        iVar15 = iVar15 + *(int *)(iVar19 + 0x208);
        iVar32 = iVar32 + 0x468;
        iVar25 = iVar25 + -1;
        *(undefined4 *)(iVar19 + 0x208) = 0;
      } while (iVar25 != 0);
    }
    local_1528 = (float)((*(int *)(param_1 + 0x388) - *piVar29) / 0x468);
    local_152c = 0.0;
    if (local_1528 != 0.0) {
      local_1520 = 0.0;
      do {
        iVar25 = *piVar29;
        iVar15 = *(int *)((int)local_1520 + 0x1fc + iVar25);
        if (iVar15 != -1) {
          iVar15 = iVar15 * 0x468 + iVar25;
          iVar32 = *(int *)(iVar15 + 0x208) + *(int *)(iVar15 + 0x204);
          *(float *)((int)local_414 + iVar32 * 4) = local_152c;
          local_151c = *(float *)(iVar15 + 0x208);
          if ((local_151c != 0.0) && ((*(byte *)((int)local_1520 + 0x150 + iVar25) & 8) != 0)) {
            if (*(int *)(iVar15 + 0x1fc) == -1) {
              puVar28 = (undefined4 *)((int)local_414 + *(int *)(iVar15 + 0x204) * 4);
              if ((*(byte *)(*(int *)((int)local_414 + *(int *)(iVar15 + 0x204) * 4) * 0x468 + 0x150
                            + *piVar29) & 8) == 0) goto LAB_009c449a;
              if ((uint)local_151c < 2) goto LAB_009c44a2;
              puVar20 = (undefined4 *)((int)local_414 + iVar32 * 4);
              uVar30 = puVar28[1];
              puVar28[1] = *(undefined4 *)((int)local_414 + iVar32 * 4);
            }
            else {
              puVar28 = (undefined4 *)((int)local_414 + *(int *)(iVar15 + 0x204) * 4);
LAB_009c449a: ;
              puVar20 = (undefined4 *)((int)local_414 + iVar32 * 4);
              uVar30 = *puVar28;
              *puVar28 = *puVar20;
            }
            *puVar20 = uVar30;
          }
LAB_009c44a2: ;
          *(int *)(iVar15 + 0x208) = *(int *)(iVar15 + 0x208) + 1;
        }
        local_152c = (float)((int)local_152c + 1);
        local_1520 = (float)((int)local_1520 + 0x468);
      } while ((uint)local_152c < (uint)local_1528);
    }
    FUN_009c3150(param_1,(int *)&local_1464,(int *)&local_414,(int)param_2);
    nSPCreatureAnim_sp_body_static_vector_Ctor(local_14cc,(*(int *)(param_1 + 0x388) - *(int *)(param_1 + 900)) / 0x468);
    iVar15 = *(int *)(param_1 + 0x388) - *(int *)(param_1 + 900);
    iVar25 = iVar15 >> 0x1f;
    iVar15 = iVar15 / 0x468 + iVar25;
    fVar34 = 0.0;
    local_1515 = '\0';
    local_1521 = '\0';
    if (iVar15 != iVar25) {
      pfVar31 = (float *)(local_14cc[0] + 0x120);
      do {
        local_1520 = local_1464[(int)fVar34];
        iVar32 = (int)local_1520 * 0x468 + *(int *)(param_1 + 900);
        creature_body_static_view_operator_assign(pfVar31 + -0x48,iVar32);
        pfVar31[0x36] = fVar34;
        *(float *)(iVar32 + 0x1fc) = fVar34;
        if (pfVar31[0x37] != -ghidra_nanf) {
          fVar14 = *(float *)((int)pfVar31[0x37] * 0x468 + 0x1fc + *(int *)(param_1 + 900));
          pfVar31[0x37] = fVar14;
          iVar32 = (int)fVar14 * 0x468;
          fVar14 = pfVar31[-2];
          fVar26 = pfVar31[1];
          fVar33 = pfVar31[-1];
          fVar3 = *(float *)(iVar32 + 0x124 + local_14cc[0]);
          fVar4 = *pfVar31;
          pfVar18 = (float *)(iVar32 + 0x118 + local_14cc[0]);
          fVar12 = pfVar18[1];
          fVar5 = pfVar18[2];
          fVar6 = *pfVar18;
          local_1528 = (fVar14 * pfVar18[1] - fVar26 * pfVar18[2]) - fVar33 * *pfVar18;
          fVar7 = pfVar18[3];
          fVar8 = pfVar18[1];
          fVar9 = *pfVar18;
          fVar10 = pfVar18[3];
          fVar11 = pfVar18[2];
          pfVar31[2] = ((fVar14 * fVar3 - fVar26 * *(float *)(iVar32 + 0x118 + local_14cc[0])) +
                       fVar33 * pfVar18[2]) - fVar4 * fVar12;
          pfVar31[3] = ((fVar33 * fVar3 - fVar26 * fVar12) - fVar14 * fVar5) + fVar4 * fVar6;
          pfVar31[4] = local_1528 + fVar4 * fVar7;
          pfVar31[5] = fVar33 * fVar8 + fVar14 * fVar9 + fVar26 * fVar10 + fVar4 * fVar11;
        }
        if ((local_1515 == '\0') && (*(float *)(param_1 + 0x3ac) == local_1520)) {
          *(float *)(param_1 + 0x3ac) = fVar34;
          local_1515 = '\x01';
        }
        if ((local_1521 == '\0') && (*(float *)(param_1 + 0x3b0) == local_1520)) {
          *(float *)(param_1 + 0x3b0) = fVar34;
          local_1521 = '\x01';
        }
        fVar34 = (float)((int)fVar34 + 1);
        pfVar31 = pfVar31 + 0x11a;
      } while ((uint)fVar34 < (uint)(iVar15 - iVar25));
    }
    uVar17 = (*(int *)(param_1 + 0x388) - *(int *)(param_1 + 900)) / 0x468;
    if (uVar17 != 0) {
      puVar21 = (uint *)(local_14cc[0] + 0x200);
      uVar24 = uVar17;
      do {
        if (*puVar21 < uVar17) {
          *puVar21 = *(uint *)(*puVar21 * 0x468 + 0x1fc + *(int *)(param_1 + 900));
        }
        puVar21 = puVar21 + 0x11a;
        uVar24 = uVar24 - 1;
      } while (uVar24 != 0);
    }
    piVar29 = (int *)(param_1 + 900);
    FUN_009c0ed0(piVar29,local_14cc);
    if (*(char *)(param_1 + 0x3f4) == '\0') {
      FUN_009b5f90(param_1);
      FUN_009b5f90(param_1);
    }
    iVar15 = *(int *)(param_1 + 0x388) - *piVar29;
    iVar25 = iVar15 >> 0x1f;
    iVar15 = iVar15 / 0x468 + iVar25;
    uVar17 = 0;
    if (iVar15 != iVar25) {
      do {
        iVar32 = uVar17 * 0x468 + *piVar29;
        if (uVar17 == 0) {
          iVar19 = 0;
        }
        else {
          iVar19 = *(int *)(iVar32 + 0x1fc) * 0x468 + *piVar29;
        }
        *(int *)(iVar32 + 0x214) = iVar19;
        if (*(int *)(iVar32 + 0x208) == 0) {
          iVar19 = 0;
        }
        else {
          iVar19 = *(int *)(iVar32 + 0x204) * 0x468 + *piVar29;
        }
        uVar17 = uVar17 + 1;
        *(int *)(iVar32 + 0x218) = iVar19;
        *(undefined1 *)(iVar32 + 0x464) = 0;
      } while (uVar17 < (uint)(iVar15 - iVar25));
    }
    iVar15 = *(int *)(param_1 + 0x388) - *piVar29;
    iVar25 = iVar15 >> 0x1f;
    iVar15 = iVar15 / 0x468 + iVar25;
    uVar17 = 0;
    if (iVar15 != iVar25) {
      do {
        iVar32 = uVar17 * 0x468 + *piVar29;
        if (uVar17 == 0) {
          *(undefined4 *)(iVar32 + 0x36c) = 0x40400000;
        }
        else {
          if (*(int *)(iVar32 + 0x1fc) == 0) {
            local_1520 = 0.0;
          }
          else {
            local_1520 = *(float *)(*(int *)(iVar32 + 0x214) + 0x36c);
          }
          iVar19 = *(int *)(iVar32 + 0x214);
          fVar34 = *(float *)(iVar19 + 0x10c) - *(float *)(iVar32 + 0x10c);
          local_151c = *(float *)(iVar19 + 0x110) - *(float *)(iVar32 + 0x110);
          local_1510 = *(float *)(iVar19 + 0x114) - *(float *)(iVar32 + 0x114);
          *(float *)(iVar32 + 0x36c) =
               (DAT_01550a10 + 1.0) *
               SQRT(local_1510 * local_1510 + local_151c * local_151c + fVar34 * fVar34) *
               _DAT_01550a78 + local_1520;
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 < (uint)(iVar15 - iVar25));
    }
    iVar25 = (*(int *)(param_1 + 0x388) - *piVar29) / 0x468 + -1;
    if (-1 < iVar25) {
      iVar15 = iVar25 * 0x468;
      do {
        iVar32 = *piVar29 + iVar15;
        if ((*(char *)(iVar32 + 0x464) == '\0') && ((*(byte *)(iVar32 + 0x150) & 4) == 0)) {
          *(undefined1 *)(iVar32 + 0x464) = 0;
        }
        else {
          *(undefined1 *)(iVar32 + 0x464) = 1;
          if (*(int *)(iVar32 + 0x214) != 0) {
            *(undefined1 *)(*(int *)(iVar32 + 0x214) + 0x464) = 1;
          }
        }
        iVar25 = iVar25 + -1;
        iVar15 = iVar15 + -0x468;
      } while (-1 < iVar25);
    }
    FUN_009b5c50(param_1);
    if ((local_14cc[0] != 0) && (*(int *)(local_14cc[0] + -4) != 0)) {
      FUN_00f47380(local_14cc[0]);
    }
    if ((local_1464 != (float *)0x0) && (local_1464 != local_1454)) {
      FUN_00f47380((int)local_1464);
    }
    if ((local_414 != 0.0) && (local_414 != local_404)) {
      FUN_00f47380((int)local_414);
    }
    if ((local_1050 != (undefined1 *)0x0) && (local_1050 != local_1040)) {
      local_1050 = (undefined1 *)FUN_00f47380((int)local_1050);
    }
    return CONCAT31((int3)((uint)local_1050 >> 8),1);
  }
  fVar14 = local_414;
  if ((local_414 != 0.0) && (local_414 != local_404)) {
    fVar14 = (float)FUN_00f47380((int)local_414);
  }
  if ((local_1050 != (undefined1 *)0x0) && (local_1050 != local_1040)) {
    fVar14 = (float)FUN_00f47380((int)local_1050);
  }
LAB_009c3ecf: ;
  return (uint)fVar14 & 0xffffff00;
}
#undef local_152c
#undef local_1528
#undef local_1521
#undef local_1520
#undef local_151c
#undef local_1515
#undef local_1514
#undef local_1510
#undef local_150c
#undef local_1508
#undef local_1504
#undef local_1500
#undef local_14fc
#undef local_14f8
#undef local_14f4
#undef local_14f0
#undef local_14ec
#undef local_14e8
#undef local_14e4
#undef local_14e0
#undef local_14dc
#undef local_14d8
#undef local_14d4
#undef local_14d0
#undef local_14cc
#undef local_14c0
#undef local_14b8
#undef local_1464
#undef local_1460
#undef local_145c
#undef local_1454
#undef local_144c
#undef local_1050
#undef local_104c
#undef local_1048
#undef local_1040
#undef local_1038
#undef local_c3c
#undef local_c38
#undef local_c34
#undef local_c2c
#undef local_c24
#undef local_828
#undef local_824
#undef local_820
#undef local_818
#undef local_810
#undef local_414
#undef local_410
#undef local_404
#undef uStack_4
#undef _DAT_01550a78

// FUN_009c4a30 @ 0x009c4a30 (SporeApp(V2).c:925818) [ci_lift, frame, regvars]
uint FUN_009c4a30_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  void *extraout_ECX;
  float10 fVar2;
  float fVar3;
  float fVar4;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  uVar1 = FUN_009c32c0((int)param_1,0.0);
  if ((char)uVar1 != '\0') {
    local_10 = 0.0;
    local_14 = 0.0;
    local_18 = 0.0;
    local_4 = 0.0;
    local_8 = 0.0;
    local_c = 0.0;
    FUN_009b6b10(&local_18,&local_c,(int)param_1);
    *(float *)((int)param_1 + 0x358) = local_18;
    local_c = local_c - local_18;
    *(float *)((int)param_1 + 0x35c) = local_14;
    fVar3 = local_8 - local_14;
    fVar4 = local_4 - local_10;
    *(float *)((int)param_1 + 0x360) = local_10;
    *(float *)((int)param_1 + 0x364) = local_c;
    *(float *)((int)param_1 + 0x368) = fVar3;
    *(float *)((int)param_1 + 0x36c) = fVar4;
    *(float *)((int)param_1 + 0x370) = SQRT(local_c * local_c + fVar4 * fVar4 + fVar3 * fVar3);
    FUN_009c1d30((int)param_1);
    FUN_009b54a0((int)param_1);
    if (*(int *)((int)param_1 + 0x3c8) == 0) {
      FUN_009b5580((int)param_1);
      FUN_009b5930(extraout_ECX);
    }
    FUN_009bfa20((int)param_1);
    FUN_009c26f0(param_1);
    fVar2 = FUN_009b5360((int)param_1);
    *(float *)((int)param_1 + 0x374) = (float)fVar2;
    FUN_009b5ce0((uint)param_1);
    return (uint)((uint)((*(int *)((int)param_1 + 0x388) - *(int *)((int)param_1 + 900)) / 0x468) <
                 0x100);
  }
  return uVar1 & 0xffffff00;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009c4b90 @ 0x009c4b90 (SporeApp(V2).c:925871)
void FUN_009c4b90(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x38);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x24);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_009c3240(*(uint *)(param_1 + 0x10),*(uint *)(param_1 + 0x14));
  iVar1 = *(int *)(param_1 + 0x10);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_009c4bf0 @ 0x009c4bf0 (SporeApp(V2).c:925894)
void FUN_009c4bf0(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_00a1b6c0(param_1 + 0x5e8,param_1[0x5e9],param_1[0x5ea]);
  puVar1 = (undefined4 *)param_1[0x5e9];
  param_1[0x5eb] = 0;
  if ((1 < (uint)param_1[0x5ea]) && (puVar1 != (undefined4 *)param_1[0x5f4])) {
    if ((puVar1 < (undefined4 *)param_1[0x5f1]) || ((undefined4 *)param_1[0x5f2] <= puVar1)) {
      FUN_00f47380((int)puVar1);
    }
    else {
      *puVar1 = param_1[0x5ef];
      param_1[0x5ef] = puVar1;
    }
  }
  iVar2 = param_1[0x5a5];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_009c4b90((int)(param_1 + 0x56e));
  FUN_009b59c0((int)(param_1 + 0xbe));
  iVar2 = param_1[0xb9];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((undefined4 *)param_1[0xa5] != (undefined4 *)0x0) {
    FUN_009c4cc0((undefined4 *)param_1[0xa5]);
  }
  iVar2 = param_1[0x93];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((undefined2 *)*param_1 != (undefined2 *)0x0) {
    FUN_009c26a0((undefined2 *)*param_1);
    return;
  }
  return;
}

// FUN_009c4cc0 @ 0x009c4cc0 (SporeApp(V2).c:925938) [frame]
int FUN_009c4cc0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar1 = local_8;
  local_8[0] = param_1[5] + -1;
  local_8[1] = 0;
  if (param_1[5] + -1 < 1) {
    piVar1 = local_8 + 1;
  }
  iVar2 = *piVar1;
  param_1[5] = iVar2;
  if (iVar2 < 1) {
    param_1[5] = 1;
    FUN_009c4bf0(param_1);
    FUN_00f47380((int)param_1);
    iVar2 = 0;
  }
  return iVar2;
}
#undef local_8

// FUN_009c4d10 @ 0x009c4d10 (SporeApp(V2).c:925964)
void FUN_009c4d10(int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x294);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x294) = 0;
    FUN_009c4cc0(puVar1);
  }
  FUN_009cb4f0(param_1);
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}

// FUN_009c4d40 @ 0x009c4d40 (SporeApp(V2).c:925981)
void FUN_009c4d40(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined2 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  if (param_1 != '\0') {
    puVar1 = *(undefined2 **)this;
    *(undefined4 *)((int)this + 0x2c0) = 0;
    if (puVar1 != (undefined2 *)0x0) {
      *(undefined4 *)this = 0;
      FUN_009c26a0(puVar1);
    }
    *(undefined1 *)((int)this + 0xc) = 0;
  }
  puVar1 = *(undefined2 **)this;
  *(undefined4 *)((int)this + 0x2c0) = 0;
  if (puVar1 != (undefined2 *)0x0) {
    *(undefined4 *)this = 0;
    FUN_009c26a0(puVar1);
  }
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  pvVar2 = *(void **)((int)this + 0x2e4);
  puVar3 = *(undefined4 **)((int)this + 0x2e8);
  FUN_009bf5c0(puVar3,puVar3,pvVar2);
  iVar5 = (int)((ulonglong)((longlong)((int)puVar3 - (int)pvVar2) * -0x5d9f7391) >> 0x20);
  *(int *)((int)this + 0x2e8) = *(int *)((int)this + 0x2e8) + ((iVar5 >> 8) - (iVar5 >> 0x1f)) * 700
  ;
  *(uint *)((int)this + 0x10) = (uint)this >> 4;
  *(undefined1 *)((int)this + 0xc) = 0;
  FUN_009cb4f0((int)this);
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)((int)this + 0x34);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)((int)this + 0x38);
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)((int)this + 0x1c);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)((int)this + 0x20);
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0x3f800000;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x60);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)((int)this + 100);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)((int)this + 0x68);
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x40);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 0x44);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x48);
  *(undefined4 *)((int)this + 0x6c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x70) = 0x3f800000;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)((int)this + 0xb4);
  *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)((int)this + 0xb8);
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)((int)this + 0x9c);
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)((int)this + 0xa0);
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)((int)this + 0x90);
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)((int)this + 0x94);
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)((int)this + 0x84);
  *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)((int)this + 0x88);
  *(undefined4 *)((int)this + 200) = 0;
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0x3f800000;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xe0) = 0;
  *(undefined4 *)((int)this + 0xe4) = 0;
  *(undefined4 *)((int)this + 0x110) = 0;
  *(undefined4 *)((int)this + 0x114) = 0;
  *(float *)((int)this + 0x118) = 0.0;
  *(undefined4 *)((int)this + 0x11c) = 0;
  *(undefined4 *)((int)this + 0x120) = 0;
  *(undefined4 *)((int)this + 0x124) = 0;
  *(undefined4 *)((int)this + 0x128) = 0;
  *(undefined4 *)((int)this + 300) = 0;
  *(undefined4 *)((int)this + 0x130) = 0;
  *(undefined4 *)((int)this + 0x134) = 0;
  *(undefined4 *)((int)this + 0x138) = 0;
  FUN_0099ce40((float *)((int)this + 0x118));
  *(undefined4 *)((int)this + 0x13c) = 0;
  *(undefined4 *)((int)this + 0x140) = 0;
  *(undefined4 *)((int)this + 0x144) = 0;
  *(undefined4 *)((int)this + 0x148) = 0;
  *(undefined4 *)((int)this + 0x14c) = 0;
  *(undefined4 *)((int)this + 0x150) = 0;
  *(undefined4 *)((int)this + 0x154) = 0;
  *(undefined4 *)((int)this + 0x158) = 0;
  *(undefined4 *)((int)this + 0x15c) = 0;
  *(undefined4 *)((int)this + 0x160) = 0;
  *(undefined4 *)((int)this + 0x164) = 0;
  *(undefined4 *)((int)this + 0x168) = 0;
  *(undefined4 *)((int)this + 0x16c) = 0;
  *(undefined4 *)((int)this + 0x170) = 0;
  *(undefined4 *)((int)this + 0x174) = 0;
  *(undefined4 *)((int)this + 0x178) = 0;
  *(undefined4 *)((int)this + 0x17c) = 0;
  *(undefined4 *)((int)this + 0x180) = 0;
  *(undefined4 *)((int)this + 0x184) = 0;
  *(undefined4 *)((int)this + 0x188) = 0;
  *(undefined4 *)((int)this + 0x18c) = 0;
  *(undefined4 *)((int)this + 400) = 0;
  *(undefined4 *)((int)this + 0x194) = 0;
  *(undefined4 *)((int)this + 0x198) = 0;
  *(undefined4 *)((int)this + 0x19c) = 0;
  *(undefined4 *)((int)this + 0x1a0) = 0;
  *(undefined4 *)((int)this + 0x1a4) = 0;
  *(undefined4 *)((int)this + 0x274) = 0;
  *(undefined4 *)((int)this + 0x27c) = 0xc1200000;
  *(undefined4 *)((int)this + 0x280) = 0x40000000;
  *(undefined4 *)((int)this + 0x278) = 0;
  *(undefined4 *)((int)this + 0x284) = 0;
  *(undefined4 *)((int)this + 0x288) = 0;
  *(undefined4 *)((int)this + 0x28c) = 0;
  *(undefined4 *)((int)this + 0x290) = 0x3f800000;
  puVar3 = *(undefined4 **)((int)this + 0x294);
  if (puVar3 != (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0x294) = 0;
    FUN_009c4cc0(puVar3);
  }
  *(undefined4 *)((int)this + 0x2b0) = 0;
  *(undefined4 *)((int)this + 0x2b8) = 0;
  *(undefined4 *)((int)this + 700) = 0;
  *(undefined4 *)((int)this + 0x2b4) = 0xc;
  *(undefined4 *)((int)this + 0x2a8) = 0;
  *(undefined4 *)((int)this + 0x2ac) = 0xffffffff;
  *(undefined1 *)((int)this + 0x260) = 1;
  *(undefined1 *)((int)this + 0x261) = 0;
  *(undefined1 *)((int)this + 0x262) = 1;
  *(undefined1 *)((int)this + 0x263) = 0;
  *(undefined4 *)((int)this + 0x26c) = 0;
  *(undefined4 *)((int)this + 0x264) = 0;
  *(undefined4 *)((int)this + 0x268) = 0;
  FUN_009e3f70((void *)((int)this + 0x2f8),6,4);
  *(undefined4 *)((int)this + 0x1640) = 0;
  *(undefined4 *)((int)this + 0x1650) = 0;
  *(undefined4 *)((int)this + 0x1654) = 0;
  *(undefined4 *)((int)this + 0x1658) = 0;
  *(undefined4 *)((int)this + 0x165c) = 0x3f800000;
  *(undefined1 *)((int)this + 0x168c) = 1;
  *(undefined1 *)((int)this + 0x168d) = 1;
  *(undefined1 *)((int)this + 0x168e) = 1;
  *(undefined4 *)((int)this + 0x1690) = 0;
  puVar3 = *(undefined4 **)((int)this + 0x1694);
  puVar4 = *(undefined4 **)((int)this + 0x1698);
  FUN_009b4a20(puVar4,puVar4,puVar3);
  iVar5 = (int)((ulonglong)((longlong)((int)puVar4 - (int)puVar3) * -0x2e8ba2e9) >> 0x20);
  *(int *)((int)this + 0x1698) =
       *(int *)((int)this + 0x1698) + ((iVar5 >> 3) - (iVar5 >> 0x1f)) * 0x2c;
  *(undefined1 *)((int)this + 0x1704) = 0;
  *(undefined1 *)((int)this + 0x176c) = 0;
  *(undefined1 *)((int)this + 0x1794) = 1;
  *(undefined4 *)((int)this + 0x1798) = 0;
  *(undefined1 *)((int)this + 0x179c) = 0;
  *(undefined1 *)((int)this + 0x1680) = 1;
  *(undefined4 *)((int)this + 0x1684) = 0;
  *(undefined4 *)((int)this + 0x2d0) = 0xffffffff;
  *(undefined1 *)((int)this + 0x2d4) = 1;
  *(undefined1 *)((int)this + 0x2d5) = 0;
  *(undefined4 *)((int)this + 0x2dc) = 0;
  *(undefined4 *)((int)this + 0x2d8) = 0;
  *(undefined1 *)((int)this + 0x2e0) = 1;
  *(undefined4 *)((int)this + 0x1ac) = 0;
  FUN_009c2ef0((void *)((int)this + 0x24c),0);
  *(undefined4 *)((int)this + 0x238) = 0;
  *(undefined4 *)((int)this + 0x23c) = 0;
  *(undefined4 *)((int)this + 0x240) = 0;
  *(undefined4 *)((int)this + 0x244) = 0x3f800000;
  *(undefined4 *)((int)this + 0x248) = 0x3f800000;
  memset((void *)((int)this + 0x1f8),0xaa,0x40);
  memset((void *)((int)this + 0x1b8),0,0x40);
  return;
}

// FUN_009c56c0 @ 0x009c56c0 (SporeApp(V2).c:926359) [ci_lift]
undefined4 * FUN_009c56c0_ghidra(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0x3f800000;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0x3f800000;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0x3f800000;
  param_1[0x1b] = 0x3f800000;
  param_1[0x1c] = 0x3f800000;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x34] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  param_1[0x35] = 0x3f800000;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x37] = 0;
  param_1[0x3c] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  param_1[0x3f] = 0;
  param_1[0x3e] = 0;
  param_1[0x3d] = 0;
  param_1[0x42] = 0;
  param_1[0x41] = 0;
  param_1[0x40] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x90] = 0;
  param_1[0x8f] = 0;
  param_1[0x8e] = 0;
  param_1[0x91] = 0x3f800000;
  param_1[0x9a] = 0;
  param_1[0x99] = 0;
  param_1[0xa0] = 0;
  param_1[0x9f] = 0;
  param_1[0x9e] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0xa3] = 0;
  param_1[0xa2] = 0;
  param_1[0xa1] = 0;
  param_1[0xa4] = 0x3f800000;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  param_1[0xb3] = 0;
  param_1[0xb2] = 0;
  param_1[0xb1] = 0;
  param_1[0xb9] = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  FUN_009e3ec0(param_1 + 0xbe);
  param_1[0x583] = 0;
  param_1[0x582] = 0;
  param_1[0x581] = 0;
  param_1[0x586] = 0;
  param_1[0x585] = 0;
  param_1[0x584] = 0;
  param_1[0x593] = 0;
  param_1[0x592] = 0;
  param_1[0x591] = 0;
  param_1[0x572] = 0;
  param_1[0x573] = 0;
  param_1[0x574] = 0;
  param_1[0x596] = 0;
  param_1[0x595] = 0;
  param_1[0x594] = 0;
  param_1[0x597] = 0x3f800000;
  param_1[0x577] = 0;
  param_1[0x578] = 0;
  param_1[0x579] = 0;
  param_1[0x59a] = 0;
  param_1[0x599] = 0;
  param_1[0x598] = 0;
  param_1[0x57c] = 0;
  param_1[0x57d] = 0;
  param_1[0x57e] = 0;
  param_1[0x59e] = 0;
  param_1[0x59d] = 0;
  param_1[0x59c] = 0;
  param_1[0x5af] = 0;
  param_1[0x5ae] = 0;
  param_1[0x5ad] = 0;
  param_1[0x5ba] = 0;
  param_1[0x5b9] = 0;
  param_1[0x5b8] = 0;
  param_1[0x5bd] = 0;
  param_1[0x5bc] = 0;
  param_1[0x5bb] = 0;
  param_1[0x5be] = 0x3f800000;
  param_1[0x5c4] = 0;
  param_1[0x5c3] = 0;
  param_1[0x5c2] = 0;
  param_1[0x5c7] = 0;
  param_1[0x5c6] = 0;
  param_1[0x5c5] = 0;
  param_1[0x5ca] = 0;
  param_1[0x5c9] = 0;
  param_1[0x5c8] = 0;
  param_1[0x5d4] = 0;
  param_1[0x5d3] = 0;
  param_1[0x5d2] = 0;
  param_1[0x5d7] = 0;
  param_1[0x5d6] = 0;
  param_1[0x5d5] = 0;
  param_1[0x5d8] = 0x3f800000;
  param_1[0x5de] = 0;
  param_1[0x5dd] = 0;
  param_1[0x5dc] = 0;
  param_1[0x5e1] = 0;
  param_1[0x5e0] = 0;
  param_1[0x5df] = 0;
  param_1[0x5a5] = 0;
  param_1[0x5a6] = 0;
  param_1[0x5a7] = 0;
  param_1[0x5e4] = 0;
  param_1[0x5e3] = 0;
  param_1[0x5e2] = 0;
  FUN_009c1630(param_1 + 0x5e8);
  param_1[5] = 0;
  FUN_009c4d40(param_1,'\x01');
  return param_1;
}

// nSPCreatureAnim_creature_mesh_instance_data_mesh_data_bone_37f110 @ 0x009c5c80 (SporeApp(V2).c:926561) [ci_lift, unknown_ret]
undefined4 nSPCreatureAnim_creature_mesh_instance_data_mesh_data_bone_37f110_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 0xc) {
    if (param_3 != (undefined4 *)0x0) {
      puVar2 = param_1;
      puVar3 = param_3;
      for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    param_3 = param_3 + 0xc;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009c5cb0 @ 0x009c5cb0 (SporeApp(V2).c:926585) [ci_lift, frame, regvars, vcall_this]
void FUN_009c5cb0_ghidra(void *this, int param_1, int param_2, double param_3_)
{
  GHIDRA_FRAME(0x10);
  float param_3 = (float)param_3_;
  int iVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  float unaff_ESI;
  float fVar7;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  fVar2 = param_3;
  iVar1 = param_2;
  local_8 = *(uint *)(param_1 + 0xa0);
  uVar5 = 0;
  fVar7 = 0.0;
  local_c = 0.0;
  if (3 < (int)local_8) {
    iVar4 = (local_8 - 4 >> 2) + 1;
    pfVar3 = (float *)(param_1 + 0xb4);
    uVar5 = iVar4 * 4;
    do {
      if (((uint)pfVar3[-3] & 1) == 0) {
        fVar7 = *pfVar3 + fVar7;
      }
      if (((uint)pfVar3[2] & 1) == 0) {
        fVar7 = pfVar3[5] + fVar7;
      }
      if (((uint)pfVar3[7] & 1) == 0) {
        fVar7 = pfVar3[10] + fVar7;
      }
      if (((uint)pfVar3[0xc] & 1) == 0) {
        fVar7 = pfVar3[0xf] + fVar7;
      }
      pfVar3 = pfVar3 + 0x14;
      iVar4 = iVar4 + -1;
      local_c = fVar7;
    } while (iVar4 != 0);
  }
  if (uVar5 < local_8) {
    pfVar3 = (float *)(param_1 + (uVar5 * 5 + 0x2d) * 4);
    iVar4 = local_8 - uVar5;
    do {
      if (((uint)pfVar3[-3] & 1) == 0) {
        local_c = *pfVar3 + local_c;
      }
      pfVar3 = pfVar3 + 5;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  if (local_8 != 0) {
    puVar6 = (uint *)(param_1 + 0xa8);
    do {
      if ((*puVar6 & 1) == 0) {
        uVar5 = puVar6[-1];
        if ((*puVar6 & 2) != 0) {
          fpatan((float10)(float)puVar6[2],(float10)(float)puVar6[1]);
        }
        if (local_c <= 0.0) {
          param_3 = 0.0;
        }
        else {
          param_3 = (float)puVar6[3] / local_c;
        }
        iVar4 = iVar1;
        (**(code **)(**(int **)((int)this + 4) + 0x80))((void *)(*(int *)((int)this + 4)), iVar1,uVar5,local_4,&param_2);
        (**(code **)(**(int **)((int)fVar2 + 4) + 0x74))
                  ((void *)(*(int *)((int)fVar2 + 4)), iVar1,uVar5,(local_c - unaff_ESI) * ghidra_p2f((void *)(this)) + unaff_ESI,fVar2);
        (**(code **)(**(int **)(iVar4 + 4) + 0x78))((void *)(*(int *)(iVar4 + 4)), iVar1,uVar5,unaff_ESI,fVar2);
      }
      puVar6 = puVar6 + 5;
      local_8 = local_8 - 1;
    } while (local_8 != 0);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_009c5e90 @ 0x009c5e90
/* GHIDRA-STUB: body failed to compile as C: assignment to expression with array type @@ auVar24 = *(undefined1 (*) [16])(param_2 + 8); */
void FUN_009c5e90_ghidra(undefined4 param_1, float *param_2, undefined4 param_3, int param_4)
{
  ghidra_unimplemented("FUN_009c5e90_ghidra");
}
#if 0
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  float10 fVar8;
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
  float fVar26;
  float fVar27;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  
  fStack_b8 = 0.0;
  fStack_bc = 0.0;
  local_c0 = 0.0;
  FUN_009cd580(param_4,&local_c0,(float *)0x0,0);
  fStack_bc = fStack_bc - *(float *)(param_4 + 0x1c);
  fVar1 = *(float *)(param_4 + 0x3c);
  fVar2 = *(float *)(param_4 + 0x48);
  fVar3 = *(float *)(param_4 + 0x40);
  fVar12 = *(float *)(param_4 + 0x44);
  fStack_b8 = fStack_b8 - *(float *)(param_4 + 0x20);
  local_c0 = local_c0 - *(float *)(param_4 + 0x18);
  fVar10 = ((-(fVar12 * fVar12) + -(fVar3 * fVar3)) * local_c0 +
            (fVar3 * fVar1 - -(fVar12 * fVar2)) * fStack_bc +
           (fVar12 * fVar1 + -(fVar3 * fVar2)) * fStack_b8) * 2.0 + local_c0;
  fVar9 = ((fVar3 * fVar1 + -(fVar12 * fVar2)) * local_c0 +
           (-(fVar12 * fVar12) + -(fVar1 * fVar1)) * fStack_bc +
          (fVar12 * fVar3 - -(fVar1 * fVar2)) * fStack_b8) * 2.0 + fStack_bc;
  fVar5 = param_2[4];
  fVar6 = param_2[5];
  fVar7 = param_2[6];
  auVar24 = *(undefined1 (*) [16])(param_2 + 8);
  fStack_b8 = ((fVar12 * fVar1 - -(fVar3 * fVar2)) * local_c0 +
               (-(fVar3 * fVar3) + -(fVar1 * fVar1)) * fStack_b8 +
              (fVar12 * fVar3 + -(fVar1 * fVar2)) * fStack_bc) * 2.0 + fStack_b8;
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar22 = auVar24._0_4_;
  fVar26 = auVar24._4_4_;
  fVar27 = auVar24._8_4_;
  fVar11 = DAT_0166c350 * fVar1 + DAT_0166c354 * fVar5 + DAT_0166c358 * fVar22;
  fVar13 = DAT_0166c350 * fVar2 + DAT_0166c354 * fVar6 + DAT_0166c358 * fVar26;
  fVar14 = DAT_0166c350 * fVar3 + DAT_0166c354 * fVar7 + DAT_0166c358 * fVar27;
  fVar12 = fVar14 * fVar14 + fVar13 * fVar13 + fVar11 * fVar11;
  auVar4._4_4_ = fVar12;
  auVar4._0_4_ = fVar12;
  auVar4._8_4_ = fVar12;
  auVar4._12_4_ = fVar12;
  auVar24 = rsqrtps(auVar24,auVar4);
  fVar17 = auVar24._0_4_;
  fVar19 = auVar24._4_4_;
  fVar21 = auVar24._8_4_;
  fVar17 = (1.0 - fVar17 * fVar17 * fVar12) * fVar17 * 0.5 + fVar17;
  fVar19 = (1.0 - fVar19 * fVar19 * fVar12) * fVar19 * 0.5 + fVar19;
  fVar21 = (1.0 - fVar21 * fVar21 * fVar12) * fVar21 * 0.5 + fVar21;
  fVar11 = ((1.0 - fVar17 * fVar17 * fVar12) * fVar17 * 0.5 + fVar17) * fVar11;
  fVar13 = ((1.0 - fVar19 * fVar19 * fVar12) * fVar19 * 0.5 + fVar19) * fVar13;
  fVar14 = ((1.0 - fVar21 * fVar21 * fVar12) * fVar21 * 0.5 + fVar21) * fVar14;
  if (fStack_b8 * fStack_b8 + fVar9 * fVar9 + fVar10 * fVar10 < 1e-08) {
    fVar13 = 0.0;
    fVar12 = 1.0;
    fVar11 = 0.0;
    fVar21 = 0.0;
    fVar19 = 1.0;
    fVar17 = 0.0;
    fVar14 = 1.0;
    fVar9 = fVar13;
    fVar10 = fVar13;
  }
  else {
    fVar18 = fVar13 * fStack_b8 - fVar14 * fVar9;
    fVar20 = fVar14 * fVar10 - fVar11 * fStack_b8;
    fVar9 = fVar11 * fVar9 - fVar13 * fVar10;
    fVar12 = fVar18 * fVar18;
    auVar25._4_4_ = fVar12;
    auVar25._0_4_ = fVar20 * fVar20;
    auVar25._8_4_ = fVar12;
    auVar25._12_4_ = fVar12;
    fVar12 = fVar9 * fVar9 + fVar20 * fVar20 + fVar12;
    auVar24._4_4_ = fVar12;
    auVar24._0_4_ = fVar12;
    auVar24._8_4_ = fVar12;
    auVar24._12_4_ = fVar12;
    auVar24 = rsqrtps(auVar25,auVar24);
    fVar10 = auVar24._0_4_;
    fVar11 = auVar24._4_4_;
    fVar13 = auVar24._8_4_;
    fVar10 = (1.0 - fVar10 * fVar10 * fVar12) * fVar10 * 0.5 + fVar10;
    fVar11 = (1.0 - fVar11 * fVar11 * fVar12) * fVar11 * 0.5 + fVar11;
    fVar13 = (1.0 - fVar13 * fVar13 * fVar12) * fVar13 * 0.5 + fVar13;
    fVar18 = ((1.0 - fVar10 * fVar10 * fVar12) * fVar10 * 0.5 + fVar10) * fVar18;
    fVar20 = ((1.0 - fVar11 * fVar11 * fVar12) * fVar11 * 0.5 + fVar11) * fVar20;
    fVar9 = ((1.0 - fVar13 * fVar13 * fVar12) * fVar13 * 0.5 + fVar13) * fVar9;
    fVar8 = (float10)fsin((float10)DAT_01550fb0);
    fVar10 = (float)fVar8;
    fVar8 = (float10)fcos((float10)DAT_01550fb0);
    fVar12 = (float)fVar8;
    fVar15 = 1.0 - fVar12;
    fVar23 = fVar20 * fVar15;
    fVar16 = fVar18 * fVar15;
    fVar15 = fVar9 * fVar15;
    fVar19 = fVar9 * fVar15 + fVar12;
    fVar21 = fVar20 * fVar15 - fVar18 * fVar10;
    fVar17 = fVar9 * fVar23 + fVar18 * fVar10;
    fVar14 = fVar20 * fVar23 + fVar12;
    fVar13 = fVar9 * fVar16 - fVar20 * fVar10;
    fVar11 = fVar20 * fVar16 + fVar9 * fVar10;
    fVar12 = fVar18 * fVar16 + fVar12;
    fVar9 = fVar18 * fVar23 - fVar9 * fVar10;
    fVar10 = fVar15 * fVar18 + fVar20 * fVar10;
  }
  *param_2 = fVar2 * fVar9 + fVar1 * fVar12 + fVar3 * fVar10;
  param_2[1] = fVar2 * fVar14 + fVar1 * fVar11 + fVar3 * fVar21;
  param_2[2] = fVar2 * fVar17 + fVar1 * fVar13 + fVar3 * fVar19;
  param_2[3] = fVar2 * fVar9 + fVar1 * fVar12 + fVar3 * fVar10;
  param_2[4] = fVar5 * fVar12 + fVar6 * fVar9 + fVar7 * fVar10;
  param_2[5] = fVar5 * fVar11 + fVar6 * fVar14 + fVar7 * fVar21;
  param_2[6] = fVar5 * fVar13 + fVar6 * fVar17 + fVar7 * fVar19;
  param_2[7] = fVar5 * fVar12 + fVar6 * fVar9 + fVar7 * fVar10;
  param_2[8] = fVar22 * fVar12 + fVar26 * fVar9 + fVar27 * fVar10;
  param_2[9] = fVar22 * fVar11 + fVar26 * fVar14 + fVar27 * fVar21;
  param_2[10] = fVar22 * fVar13 + fVar26 * fVar17 + fVar27 * fVar19;
  param_2[0xb] = fVar22 * fVar12 + fVar26 * fVar9 + fVar27 * fVar10;
  return;
#endif

// FUN_009c6440 @ 0x009c6440 (SporeApp(V2).c:926820) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_009c6440_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = (*(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28)) / 0x14;
  if (iVar2 != 0) {
    iVar3 = 0;
    do {
      if (*(int *)(iVar3 + 0xc + *(int *)((int)this + 0x28)) != 0) {
        puVar1 = *(undefined4 **)(iVar3 + 0xc + *(int *)((int)this + 0x28));
        (**(code **)(*(int *)*puVar1 + 0x16c))((void *)(*puVar1), puVar1,param_3);
      }
      iVar3 = iVar3 + 0x14;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if (*(int *)((int)this + 8) != 0) {
    (**(code **)(*(int *)**(undefined4 **)((int)this + 8) + 0x16c))
              (*(undefined4 **)((int)this + 8),param_3);
  }
  return;
}

// FUN_009c64c0 @ 0x009c64c0 (SporeApp(V2).c:926848)
void FUN_009c64c0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        puVar2 = param_2;
        puVar3 = param_4;
        for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      param_2 = param_2 + 0xc;
      param_4 = param_4 + 0xc;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_009c6500 @ 0x009c6500 (SporeApp(V2).c:926878)
void FUN_009c6500(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  int iVar1;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        param_4[1] = param_2[1];
        param_4[2] = param_2[2];
        iVar1 = param_2[3];
        param_4[3] = iVar1;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
        }
        param_4[4] = param_2[4];
      }
      param_2 = param_2 + 5;
      param_4 = param_4 + 5;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_009c6560 @ 0x009c6560 (SporeApp(V2).c:926908)
void FUN_009c6560(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 != 0) {
    puVar2 = (undefined4 *)(param_1 + 8);
    do {
      if (puVar2 != (undefined4 *)&DAT_00000008) {
        puVar2[-2] = *param_3;
        puVar2[-1] = param_3[1];
        *puVar2 = param_3[2];
        iVar1 = param_3[3];
        puVar2[1] = iVar1;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
        }
        puVar2[2] = param_3[4];
      }
      param_2 = param_2 + -1;
      puVar2 = puVar2 + 5;
    } while (param_2 != 0);
  }
  return;
}

// nSPCreatureAnim_creature_mesh_instance_data_body_mesh_data_37fa10 @ 0x009c65b0 (SporeApp(V2).c:926937) [ci_lift, unknown_ret]
undefined4 nSPCreatureAnim_creature_mesh_instance_data_body_mesh_data_37fa10_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      iVar1 = param_1[3];
      param_3[3] = iVar1;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
      }
      param_3[4] = param_1[4];
    }
    param_3 = param_3 + 5;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009c6600 @ 0x009c6600 (SporeApp(V2).c:926961) [vcall_this]
int FUN_009c6600(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    puVar1 = *(undefined4 **)(param_1 + 0xc);
    if (puVar1 != (undefined4 *)0x0) {
      if ((int)puVar1[0x10] < 2) {
        (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
      }
      else {
        puVar1[0x10] = puVar1[0x10] + -1;
      }
    }
    param_1 = param_1 + 0x14;
    param_3 = param_3 + 0x14;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_009c6660 @ 0x009c6660 (SporeApp(V2).c:926987) [ci_lift, unknown_ret]
undefined4 FUN_009c6660_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  *param_1 = *param_2;
  param_1[3] = param_2[1];
  param_1[6] = param_2[2];
  param_1[1] = param_2[3];
  param_1[4] = param_2[4];
  param_1[7] = param_2[5];
  param_1[2] = param_2[6];
  param_1[5] = param_2[7];
  param_1[8] = param_2[8];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009c66a0 @ 0x009c66a0 (SporeApp(V2).c:927004) [ci_lift, frame, regvars, vcall_this]
undefined4 * FUN_009c66a0_ghidra(undefined4 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 unaff_EBX;
  int *piVar6;
  int *piVar7;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar7 = param_2;
  puVar3 = param_1;
  if ((param_1 != (undefined4 *)0x0) && (param_2 != (int *)0x0)) {
    piVar1 = (int *)*param_1;
    piVar6 = local_8;
    (**(code **)(*piVar1 + 0x50))((void *)(piVar1), param_1,piVar6,&param_1);
    puVar4 = (undefined4 *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), unaff_EBX,local_8[0],2);
    FUN_00537dc0(puVar4 + 2,(ushort *)(puVar3 + 2));
    puVar4[1] = puVar4[1] & 0xffffc000 | puVar3[1] & 0x3fff;
    puVar4[0x13] = puVar3[0x13];
    puVar4[0x14] = puVar3[0x14];
    puVar4[0x15] = puVar3[0x15];
    puVar4[0x16] = puVar3[0x16];
    *(undefined1 *)(puVar4 + 0x17) = *(undefined1 *)(puVar3 + 0x17);
    piVar7 = (int *)puVar4[0x19];
    piVar2 = (int *)puVar3[0x19];
    if (piVar2 != piVar7) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      puVar4[0x19] = piVar2;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
    puVar4[0x1f] = puVar3[0x1f];
    puVar4[0x20] = puVar3[0x20];
    puVar4[0x21] = puVar3[0x21];
    puVar4[0x1c] = puVar3[0x1c];
    puVar4[0x1d] = puVar3[0x1d];
    puVar4[0x1e] = puVar3[0x1e];
    puVar4[0x1b] = puVar3[0x1b];
    (**(code **)(*(int *)*puVar4 + 0x16c))((void *)(*puVar4), puVar4,0);
    iVar5 = (**(code **)(*piVar1 + 0xa8))((void *)(piVar1), puVar3,0xffffffff);
    if (iVar5 != 0) {
      (**(code **)(*piVar6 + 0xa4))((void *)(piVar6), puVar4,iVar5,0xffffffff);
    }
    *piVar7 = *(ushort *)(puVar4 + 0x1a) - 1;
    return puVar4;
  }
  return (undefined4 *)0x0;
}
#undef local_8

// FUN_009c67e0 @ 0x009c67e0 (SporeApp(V2).c:927062) [vcall_this]
void FUN_009c67e0(uint param_1, uint param_2)
{
  undefined4 *puVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x14) {
    puVar1 = *(undefined4 **)(param_1 + 0xc);
    if (puVar1 != (undefined4 *)0x0) {
      if ((int)puVar1[0x10] < 2) {
        (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
      }
      else {
        puVar1[0x10] = puVar1[0x10] + -1;
      }
    }
  }
  return;
}

// FUN_009c6830 @ 0x009c6830 (SporeApp(V2).c:927083)
void FUN_009c6830(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      puVar2 = param_3;
      puVar3 = param_1;
      for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    param_1 = param_1 + 0xc;
  }
  return;
}

// FUN_009c6860 @ 0x009c6860 (SporeApp(V2).c:927107) [vcall_this]
undefined4 * FUN_009c6860(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    puVar1 = (undefined4 *)param_1[3];
    puVar2 = (undefined4 *)param_3[3];
    if (puVar1 != puVar2) {
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[0x10] = puVar1[0x10] + 1;
      }
      param_3[3] = puVar1;
      if (puVar2 != (undefined4 *)0x0) {
        if ((int)puVar2[0x10] < 2) {
          (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
        }
        else {
          puVar2[0x10] = puVar2[0x10] + -1;
        }
      }
    }
    param_3[4] = param_1[4];
    param_1 = param_1 + 5;
    param_3 = param_3 + 5;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_009c68f0 @ 0x009c68f0 (SporeApp(V2).c:927145) [vcall_this]
undefined4 * FUN_009c68f0(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar4 = param_2 + -0x14;
    puVar3 = param_3 + -5;
    *puVar3 = *(undefined4 *)(param_2 + -0x14);
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    puVar1 = *(undefined4 **)(param_2 + -8);
    puVar2 = (undefined4 *)param_3[-2];
    if (puVar1 != puVar2) {
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[0x10] = puVar1[0x10] + 1;
      }
      param_3[-2] = puVar1;
      if (puVar2 != (undefined4 *)0x0) {
        if ((int)puVar2[0x10] < 2) {
          (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
        }
        else {
          puVar2[0x10] = puVar2[0x10] + -1;
        }
      }
    }
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = puVar3;
    param_2 = iVar4;
  } while (iVar4 != param_1);
  return puVar3;
}

// FUN_009c6970 @ 0x009c6970 (SporeApp(V2).c:927187) [vcall_this]
void FUN_009c6970(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
    param_1[2] = param_3[2];
    puVar1 = (undefined4 *)param_3[3];
    puVar2 = (undefined4 *)param_1[3];
    if (puVar1 != puVar2) {
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[0x10] = puVar1[0x10] + 1;
      }
      param_1[3] = puVar1;
      if (puVar2 != (undefined4 *)0x0) {
        if ((int)puVar2[0x10] < 2) {
          (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
        }
        else {
          puVar2[0x10] = puVar2[0x10] + -1;
        }
      }
    }
    param_1[4] = param_3[4];
  }
  return;
}

// eastl_sp_vector_allocator_erase_c87d60 @ 0x009c69f0 (SporeApp(V2).c:927220)
undefined4 * eastl_sp_vector_allocator_erase_c87d60(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = param_2;
  while (puVar3 != puVar1) {
    puVar4 = puVar3 + 0xc;
    puVar6 = puVar2 + 0xc;
    puVar7 = puVar3;
    puVar8 = puVar2;
    for (iVar5 = 0xc; puVar2 = puVar6, puVar3 = puVar4, iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  iVar5 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar5 >> 3) - (iVar5 >> 0x1f)) * 0x30;
  return param_1;
}

// FUN_009c6a60 @ 0x009c6a60 (SporeApp(V2).c:927253) [frame]
void FUN_009c6a60(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x30);
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
#define local_30 GHIDRA_FARR(undefined4, [12], 0x30)
  
  uVar1 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x30) < param_2) {
    iVar7 = (*(int *)((int)this + 4) - *(int *)this) / 0x30;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x30,"EASTL",0);
    }
    puVar3 = (undefined4 *)nSPCreatureAnim_creature_mesh_instance_data_mesh_data_bone_37f110(*(undefined4 **)this,param_1,puVar2);
    FUN_009c6830(puVar3,uVar1,param_3);
    uVar4 = nSPCreatureAnim_creature_mesh_instance_data_mesh_data_bone_37f110(param_1,*(undefined4 **)((int)this + 4),puVar3 + uVar1 * 0xc);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar2;
    *(undefined4 *)((int)this + 4) = uVar4;
    *(undefined4 **)((int)this + 8) = puVar2 + param_2 * 0xc;
  }
  else if (param_2 != 0) {
    iVar7 = *(int *)((int)this + 4);
    puVar2 = param_3;
    puVar3 = local_30;
    for (iVar5 = 0xc; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar6 = (iVar7 - (int)param_1) / 0x30;
    if (param_2 < uVar6) {
      iVar5 = param_2 * 0x30;
      iVar7 = param_2 * -0xc;
      FUN_009c64c0(&param_3,puVar2 + iVar7,puVar2,puVar2);
      puVar3 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar5;
      FUN_00714f70(param_1,puVar2 + iVar7,puVar2);
      FUN_00714850(puVar3,puVar3 + uVar1 * 0xc,local_30);
      return;
    }
    iVar7 = param_2 - uVar6;
    FUN_009c6830(puVar2,iVar7,local_30);
    puVar3 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x30;
    FUN_009c64c0(&param_1,param_1,puVar2,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x30;
    FUN_00714850(puVar3,puVar2,local_30);
    return;
  }
  return;
}
#undef local_30

// FUN_009c6c30 @ 0x009c6c30 (SporeApp(V2).c:927328) [vcall_this]
void FUN_009c6c30(int *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    *param_1 = 0;
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  param_1[1] = 0;
  eastl_sp_vector_allocator_erase_c87d60(param_1 + 2,(undefined4 *)param_1[2],(undefined4 *)param_1[3]);
  return;
}

// FUN_009c6c90 @ 0x009c6c90 (SporeApp(V2).c:927350) [frame]
void FUN_009c6c90(void *this, uint param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  int iVar2;
#define local_30 GHIDRA_FARR(undefined4, [12], 0x30)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0x30) < param_1) {
    memset(local_30,0,0x30);
    FUN_009c6a60(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0x30,local_30);
    return;
  }
  eastl_sp_vector_allocator_erase_c87d60(this,(undefined4 *)(param_1 * 0x30 + iVar2),puVar1);
  return;
}
#undef local_30

// FUN_009c6d20 @ 0x009c6d20 (SporeApp(V2).c:927370)
undefined4 * FUN_009c6d20(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_009c6860(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_009c67e0((uint)puVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 3) - (iVar2 >> 0x1f)) * 0x14;
  return param_1;
}

// FUN_009c6d70 @ 0x009c6d70 (SporeApp(V2).c:927385) [frame, vcall_this]
void FUN_009c6d70(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar4 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x14) < param_2) {
    iVar7 = (*(int *)((int)this + 4) - *(int *)this) / 0x14;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x14,"EASTL",0);
    }
    puVar3 = param_1;
    puVar1 = *(undefined4 **)this;
    param_1 = (undefined4 *)nSPCreatureAnim_creature_mesh_instance_data_body_mesh_data_37fa10(puVar1,param_1,puVar5);
    FUN_009c6600((int)puVar1,(int)puVar3,(int)puVar5);
    FUN_009c6560((int)param_1,uVar4,param_3);
    puVar1 = param_1 + uVar4 * 5;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = (undefined4 *)nSPCreatureAnim_creature_mesh_instance_data_body_mesh_data_37fa10(puVar3,param_1,puVar1);
    FUN_009c6600((int)puVar3,(int)param_1,(int)puVar1);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)((int)this + 4) = param_3;
    *(undefined4 **)this = puVar5;
    *(undefined4 **)((int)this + 8) = puVar5 + param_2 * 5;
  }
  else if (param_2 != 0) {
    local_14 = *param_3;
    local_8 = (undefined4 *)param_3[3];
    local_10 = param_3[1];
    local_c = param_3[2];
    if (local_8 != (undefined4 *)0x0) {
      local_8[0x10] = local_8[0x10] + 1;
    }
    local_4 = param_3[4];
    puVar5 = *(undefined4 **)((int)this + 4);
    uVar6 = (*(int *)((int)this + 4) - (int)param_1) / 0x14;
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0x14;
      iVar2 = param_2 * -5;
      FUN_009c6500(&param_3,puVar5 + iVar2,puVar5,puVar5);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_009c68f0((int)param_1,(int)(puVar5 + iVar2),puVar5);
      FUN_009c6970(puVar1,puVar1 + uVar4 * 5,&local_14);
    }
    else {
      iVar7 = param_2 - uVar6;
      FUN_009c6560((int)puVar5,iVar7,&local_14);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x14;
      FUN_009c6500(&param_1,param_1,puVar5,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x14;
      FUN_009c6970(puVar1,puVar5,&local_14);
    }
    if (local_8 != (undefined4 *)0x0) {
      if (1 < (int)local_8[0x10]) {
        local_8[0x10] = local_8[0x10] + -1;
        return;
      }
      (**(code **)(*(int *)*local_8 + 0x170))((void *)(*local_8), local_8,(uint)local_8[1] >> 0x1f);
      return;
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009c7ff0 @ 0x009c7ff0 (SporeApp(V2).c:927988)
void FUN_009c7ff0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *(undefined1 *)(param_1 + 9) = 0;
  *param_1 = 0;
  FUN_009c6c30(param_1 + 2);
  puVar1 = (undefined4 *)param_1[10];
  puVar2 = (undefined4 *)param_1[0xb];
  puVar3 = FUN_009c6860(puVar2,puVar2,puVar1);
  FUN_009c67e0((uint)puVar3,param_1[0xb]);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x66666667) >> 0x20);
  param_1[0xb] = param_1[0xb] + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x14;
  return;
}

// FUN_009c8050 @ 0x009c8050 (SporeApp(V2).c:928010) [ci_lift, frame, regvars, vcall_this]
uint FUN_009c8050_ghidra(void *this, undefined4 param_1, int *param_2, undefined4 param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined1 unaff_retaddr;
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined2, 0x10)
#define uStack_e GHIDRA_FVAR(undefined2, 0xe)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  FUN_009c7ff0(this);
  *(undefined4 *)this = param_1;
  piVar2 = *(int **)((int)this + 4);
  if (param_2 != piVar2) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)((int)this + 4) = param_2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  local_4 = param_4[2];
  local_c = *param_4;
  local_8 = param_4[1];
  if ((undefined **)(local_4 & 0xff0000) == &PTR_caseD_1_00620000) {
    SP_SetKeyVariant((int)&local_c,0);
  }
  piVar2 = (int *)FUN_00401010();
  uStack_e = 4;
  uStack_10 = 0;
  uStack_14 = 0x609b763;
  uVar3 = (**(code **)(*piVar2 + 0x4c))((void *)(piVar2), &local_c,&uStack_14);
  if ((char)uVar3 != '\0') {
    piVar2 = (int *)((int)this + 8);
    iVar4 = (**(code **)(**(int **)((int)this + 4) + 0xc))((void *)(*(int *)((int)this + 4)), *param_4,param_4[2],0);
    FUN_00478db0(piVar2,iVar4);
    puVar1 = (undefined4 *)*piVar2;
    if (puVar1 != (undefined4 *)0x0) {
      *(uint *)((int)this + 0xc) = *(ushort *)(puVar1 + 0x1a) - 1;
      (**(code **)(*(int *)*puVar1 + 0x16c))((void *)(*puVar1), puVar1,0);
      if ((param_4[2] & 0xff0000) == 0x610000) {
        *(uint *)(*piVar2 + 4) = *(uint *)(*piVar2 + 4) | 0x1000;
      }
    }
    *(undefined1 *)((int)this + 0x25) = unaff_retaddr;
    return (uint)(*piVar2 != 0);
  }
  return uVar3 & 0xffffff00;
}
#undef uStack_14
#undef uStack_10
#undef uStack_e
#undef local_c
#undef local_8
#undef local_4

// FUN_009c8170 @ 0x009c8170 (SporeApp(V2).c:928069) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_009c8170_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int iVar2;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0x14) < param_1) {
    local_c = 0;
    local_10 = 0;
    local_14 = 0;
    local_8 = 0;
    FUN_009c6d70(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0x14,&local_14);
    return GHIDRA_UNKNOWN_RET;
  }
  return (undefined4)FUN_009c6d20(this,(undefined4 *)(iVar2 + param_1 * 0x14),puVar1);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_009c8200 @ 0x009c8200 (SporeApp(V2).c:928095)
undefined4 * FUN_009c8200(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  FUN_009c7ff0(param_1);
  return param_1;
}

// FUN_009c8230 @ 0x009c8230 (SporeApp(V2).c:928112) [ci_lift, vcall_this]
undefined4 FUN_009c8230_ghidra(void *this, int param_1, int *param_2, int *param_3)
{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint *puVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *puVar13;
  int iVar14;
  int iStack_4;
  
  FUN_009c7ff0(this);
  *(int *)this = param_1;
  piVar6 = *(int **)((int)this + 4);
  if (param_2 != piVar6) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)((int)this + 4) = param_2;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  piVar6 = (int *)((int)this + 8);
  puVar9 = FUN_009c66a0((undefined4 *)param_3[1],*(int **)((int)this + 4));
  FUN_00478db0(piVar6,(int)puVar9);
  puVar10 = (uint *)(*piVar6 + 4);
  if ((char)param_3[0xd] == '\0') {
    *puVar10 = *puVar10 & 0xffffefff;
  }
  else {
    *puVar10 = *puVar10 | 0x1000;
  }
  (**(code **)(**(int **)((int)this + 4) + 0xa4))((void *)(*(int *)((int)this + 4)), *piVar6,param_3[2],0xffffffff);
  uVar8 = (*(int *)(*param_3 + 0x9c) - *(int *)(*param_3 + 0x98)) / 0x8c;
  iStack_4 = (*(int *)(*(int *)this + 0x2e8) - *(int *)(*(int *)this + 0x2e4)) / 700;
  uVar11 = FUN_009c8170((void *)((int)this + 0x28),uVar8);
  if (iStack_4 != 0) {
    iVar14 = 0;
    do {
      iVar12 = *(int *)(**(int **)this + 900) + iVar14;
      uVar7 = *(uint *)(iVar12 + 0x21c);
      if ((uVar7 < uVar8) && (*(int *)(param_3[3] + uVar7 * 4) != 0)) {
        fVar2 = *(float *)(iVar12 + 0x328);
        fVar3 = *(float *)(iVar12 + 0x32c);
        fVar4 = *(float *)(iVar12 + 0x148);
        fVar5 = *(float *)(iVar12 + 0x14c);
        pfVar1 = (float *)(*(int *)((int)this + 0x28) + uVar7 * 0x14);
        *pfVar1 = *(float *)(iVar12 + 0x324) + *(float *)(iVar12 + 0x144);
        pfVar1[1] = fVar2 + fVar4;
        pfVar1[2] = fVar3 + fVar5;
        puVar13 = FUN_009c66a0(*(undefined4 **)(param_3[3] + uVar7 * 4),*(int **)((int)this + 4));
        puVar9 = (undefined4 *)ghidra_f2p(pfVar1[3]);
        if (puVar13 != puVar9) {
          if (puVar13 != (undefined4 *)0x0) {
            puVar13[0x10] = puVar13[0x10] + 1;
          }
          pfVar1[3] = ghidra_p2f((void *)(puVar13));
          if (puVar9 != (undefined4 *)0x0) {
            if ((int)puVar9[0x10] < 2) {
              (**(code **)(*(int *)*puVar9 + 0x170))((void *)(*puVar9), puVar9,(uint)puVar9[1] >> 0x1f);
            }
            else {
              puVar9[0x10] = puVar9[0x10] + -1;
            }
          }
        }
        puVar10 = (uint *)((int)pfVar1[3] + 4);
        if ((char)param_3[0xd] == '\0') {
          *puVar10 = *puVar10 & 0xffffefff;
        }
        else {
          *puVar10 = *puVar10 | 0x1000;
        }
        iVar12 = param_3[8];
        if (iVar12 != param_3[9]) {
          iVar12 = (**(code **)(**(int **)((int)this + 4) + 0xa4))
                             ((void *)(*(int *)((int)this + 4)), pfVar1[3],*(undefined4 *)(iVar12 + uVar7 * 4),0xffffffff);
        }
      }
      iVar14 = iVar14 + 0x468;
      iStack_4 = iStack_4 + -1;
    } while (iStack_4 != 0);
    *(undefined1 *)((int)this + 0x25) = (undefined1)param_1;
    return CONCAT31((int3)((uint)iVar12 >> 8),1);
  }
  *(undefined1 *)((int)this + 0x25) = (undefined1)param_1;
  return CONCAT31((int3)((uint)uVar11 >> 8),1);
}

// FUN_009c8460 @ 0x009c8460 (SporeApp(V2).c:928212) [ci_lift]
void FUN_009c8460_ghidra(int param_1)
{
  if (*(int *)(param_1 + 0x94) != 0) {
    if ((*(char *)(param_1 + 0x30) == '\0') || ((*(uint *)(param_1 + 0x34) & 0x800020) != 0x800000))
    {
      thunk_FUN_009fbd70();
    }
    FUN_009fbe00(*(undefined4 *)(param_1 + 0x94));
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
  return;
}

// FUN_009c84d0 @ 0x009c84d0 (SporeApp(V2).c:928228)
void * FUN_009c84d0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_009b3e40(param_3,param_1);
    }
    param_1 = param_1 + 0x11a;
    param_3 = (void *)((int)param_3 + 0x468);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_009c8510 @ 0x009c8510 (SporeApp(V2).c:928246) [ci_lift, unknown_ret]
undefined4 FUN_009c8510_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 5;
    puVar1 = param_1 + 5;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-4] = puVar1[-4];
        puVar2[-3] = puVar1[-3];
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        puVar2[3] = puVar1[3];
        puVar2[4] = puVar1[4];
      }
      param_1 = param_1 + 10;
      puVar1 = puVar1 + 10;
      param_3 = param_3 + 10;
      puVar2 = puVar2 + 10;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009c8580 @ 0x009c8580 (SporeApp(V2).c:928279)
void * FUN_009c8580(int param_1, int param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x468;
    param_3 = (void *)((int)param_3 + -0x468);
    creature_body_static_view_operator_assign(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_009c85c0 @ 0x009c85c0 (SporeApp(V2).c:928295)
void FUN_009c85c0(int param_1, int param_2, int param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_2 != param_1) {
    puVar1 = (undefined4 *)(param_2 + 0x14);
    puVar2 = (undefined4 *)(param_3 + 0x14);
    do {
      *(undefined4 *)(param_3 + -0x28) = *(undefined4 *)(param_2 + -0x28);
      puVar2[-0xe] = puVar1[-0xe];
      puVar2[-0xd] = puVar1[-0xd];
      param_2 = param_2 + -0x28;
      puVar2[-0xc] = puVar1[-0xc];
      param_3 = param_3 + -0x28;
      puVar2[-0xb] = puVar1[-0xb];
      puVar2[-10] = puVar1[-10];
      puVar2[-9] = puVar1[-9];
      puVar2[-8] = puVar1[-8];
      puVar2[-7] = puVar1[-7];
      puVar2[-6] = puVar1[-6];
      puVar1 = puVar1 + -10;
      puVar2 = puVar2 + -10;
    } while (param_2 != param_1);
  }
  return;
}

// FUN_009c8630 @ 0x009c8630 (SporeApp(V2).c:928326)
float * FUN_009c8630(float *param_1, int param_2)
{
  float *pfVar1;
  int iVar2;
  float fVar3;
  
  iVar2 = *(int *)(param_2 + 0x388) - *(int *)(param_2 + 900);
  pfVar1 = (float *)(iVar2 * 0x3a196b1f);
  iVar2 = iVar2 / 0x468;
  if (0 < iVar2) {
    pfVar1 = (float *)(*(int *)(param_2 + 900) + 0x140);
    do {
      if (((uint)pfVar1[4] & 8) != 0) {
        fVar3 = pfVar1[-0xb] -
                (pfVar1[-1] * ABS(pfVar1[-3]) + *pfVar1 * ABS(pfVar1[-2]) +
                pfVar1[-2] * ABS(pfVar1[-4]));
        if (fVar3 < *param_1) {
          *param_1 = fVar3;
        }
      }
      pfVar1 = pfVar1 + 0x11a;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return pfVar1;
}

// FUN_009c86e0 @ 0x009c86e0 (SporeApp(V2).c:928356)
int * FUN_009c86e0(float *param_1, int *param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  
  iVar2 = *(int *)(param_3 + 0x388) - *(int *)(param_3 + 900);
  piVar1 = (int *)(iVar2 * 0x3a196b1f);
  iVar2 = iVar2 / 0x468;
  iVar3 = 0;
  if (0 < iVar2) {
    iVar4 = 0;
    do {
      piVar1 = (int *)(*(int *)(param_3 + 900) + iVar4);
      if ((((piVar1[0x82] == 0) && ((piVar1[0x54] & 2U) != 0)) && ((piVar1[0x54] & 4U) == 0)) &&
         (fVar5 = (float)piVar1[0x45] -
                  ((float)piVar1[0x4f] * ABS((float)piVar1[0x4d]) +
                   (float)piVar1[0x50] * ABS((float)piVar1[0x4e]) +
                  ABS((float)piVar1[0x4c]) * (float)piVar1[0x4e]), fVar5 < *param_1)) {
        *param_1 = fVar5;
        *param_2 = iVar3;
        piVar1 = param_2;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x468;
    } while (iVar3 < iVar2);
  }
  return piVar1;
}

// FUN_009c87e0 @ 0x009c87e0 (SporeApp(V2).c:928391) [frame]
void FUN_009c87e0(float *param_1, undefined4 *param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if ((*(byte *)(param_3 + 0x150) & 0x60) == 0) {
    *param_2 = *(undefined4 *)(param_3 + 0x1f8);
    pfVar5 = (float *)FUN_0099c1a0(local_c,(float *)(param_3 + 0x118),(float *)(param_3 + 0x144));
    fVar1 = *(float *)(param_3 + 0x110);
    fVar2 = *(float *)(param_3 + 0x114);
    fVar3 = pfVar5[1];
    fVar4 = pfVar5[2];
    *param_1 = *(float *)(param_3 + 0x10c) - *pfVar5;
    param_1[1] = fVar1 - fVar3;
    param_1[2] = fVar2 - fVar4;
    return;
  }
  *param_2 = *(undefined4 *)(param_3 + 0x1fc);
  *param_1 = *(float *)(param_3 + 0x10c);
  param_1[1] = *(float *)(param_3 + 0x110);
  param_1[2] = *(float *)(param_3 + 0x114);
  return;
}
#undef local_c

// FUN_009c8890 @ 0x009c8890 (SporeApp(V2).c:928422) [vcall_this]
void FUN_009c8890(int param_1)
{
  int *piVar1;
  undefined1 local_4;
  
  if (((*(char *)(param_1 + 0x30) == '\0') || ((*(uint *)(param_1 + 0x34) & 0x800020) != 0x800000))
     && (*(int **)(param_1 + 0x8c) != (int *)0x0)) {
    local_4 = '\x01';
    if ((*(char *)(param_1 + 0x30) != '\0') && ((*(byte *)(param_1 + 0x34) & 0x10) != 0)) {
      local_4 = '\0';
    }
    nSPCreatureAnim_StopEffect(*(int **)(param_1 + 0x8c),local_4);
  }
  piVar1 = *(int **)(param_1 + 0x8c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x8c) = 0;
                    // WARNING: Could not recover jumptable at 0x009c88f5. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_009c8900 @ 0x009c8900 (SporeApp(V2).c:928449) [ci_lift]
void FUN_009c8900_ghidra(int param_1)
{
  char local_4;
  
  if (*(int *)(param_1 + 0x94) != 0) {
    thunk_FUN_009fbd70();
  }
  if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
    local_4 = '\x01';
    if ((*(char *)(param_1 + 0x30) != '\0') && ((*(byte *)(param_1 + 0x34) & 0x10) != 0)) {
      local_4 = '\0';
    }
    nSPCreatureAnim_StopEffect(*(int **)(param_1 + 0x8c),local_4);
  }
  return;
}

// FUN_009c8970 @ 0x009c8970 (SporeApp(V2).c:928469)
void FUN_009c8970(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 != param_2) {
    puVar1 = param_1 + 5;
    do {
      *param_1 = *param_3;
      puVar1[-4] = param_3[1];
      puVar1[-3] = param_3[2];
      param_1 = param_1 + 10;
      puVar1[-2] = param_3[3];
      puVar1[-1] = param_3[4];
      *puVar1 = param_3[5];
      puVar1[1] = param_3[6];
      puVar1[2] = param_3[7];
      puVar1[3] = param_3[8];
      puVar1[4] = param_3[9];
      puVar1 = puVar1 + 10;
    } while (param_1 != param_2);
  }
  return;
}

// FUN_009c89d0 @ 0x009c89d0 (SporeApp(V2).c:928496)
void FUN_009c89d0(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_2 != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x14);
    do {
      if (puVar1 != (undefined4 *)0x14) {
        puVar1[-5] = *param_3;
        puVar1[-4] = param_3[1];
        puVar1[-3] = param_3[2];
        puVar1[-2] = param_3[3];
        puVar1[-1] = param_3[4];
        *puVar1 = param_3[5];
        puVar1[1] = param_3[6];
        puVar1[2] = param_3[7];
        puVar1[3] = param_3[8];
        puVar1[4] = param_3[9];
      }
      param_2 = param_2 + -1;
      puVar1 = puVar1 + 10;
    } while (param_2 != 0);
  }
  return;
}

// FUN_009c8a30 @ 0x009c8a30 (SporeApp(V2).c:928525) [vcall_this]
void FUN_009c8a30(void *this, void *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x44) + 0x3f0) = uVar2;
  return;
}

// FUN_009c8a60 @ 0x009c8a60 (SporeApp(V2).c:928539) [vcall_this]
void FUN_009c8a60(void *this, void *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x44) + 0x378) = uVar2;
  return;
}

// FUN_009c8a90 @ 0x009c8a90 (SporeApp(V2).c:928553) [frame]
void FUN_009c8a90(void *this, int param_1_)
{
  GHIDRA_FRAME(0x18);
  char param_1 = (char)param_1_;
  int *piVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  byte *_Str;
  float *pfVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
  
  if (param_1 == '\0') {
    iVar7 = *(int *)((int)this + 0x30);
    local_18 = (*(float *)(iVar7 + 0x34) + *(float *)(iVar7 + 0x28)) * 0.5;
    _Str = *(byte **)(iVar7 + 0x40);
    pfVar2 = (float *)(_Str + 0x118);
    local_14 = (*(float *)(iVar7 + 0x38) + *(float *)(iVar7 + 0x2c)) * 0.5;
    local_10 = (*(float *)(iVar7 + 0x3c) + *(float *)(iVar7 + 0x30)) * 0.5;
    pfVar8 = (float *)FUN_0099c1a0(&local_c,pfVar2,&local_18);
    iVar7 = *(int *)((int)this + 0x30);
    local_14 = *(float *)(iVar7 + 0x14) + pfVar8[1];
    local_10 = *(float *)(iVar7 + 0x18) + pfVar8[2];
    *(float *)(_Str + 0x10c) = *pfVar8 + *(float *)(iVar7 + 0x10);
    *(float *)(_Str + 0x110) = local_14;
    *(float *)(_Str + 0x114) = local_10;
    local_18 = *(float *)(iVar7 + 0x10) - *(float *)(_Str + 0x10c);
    local_14 = *(float *)(iVar7 + 0x14) - local_14;
    local_10 = *(float *)(iVar7 + 0x18) - local_10;
    puVar9 = (undefined4 *)FUN_0099c310(&local_c,pfVar2,&local_18);
    *(undefined4 *)(_Str + 0x144) = *puVar9;
    *(undefined4 *)(_Str + 0x148) = puVar9[1];
    iVar7 = *(int *)((int)this + 0x30);
    *(undefined4 *)(_Str + 0x14c) = puVar9[2];
    fVar3 = *(float *)(iVar7 + 0x38);
    fVar4 = *(float *)(iVar7 + 0x3c);
    fVar5 = *(float *)(iVar7 + 0x2c);
    fVar6 = *(float *)(iVar7 + 0x30);
    *(float *)(_Str + 0x138) = (*(float *)(iVar7 + 0x34) - *(float *)(iVar7 + 0x28)) * 0.5;
    *(float *)(_Str + 0x13c) = (fVar3 - fVar5) * 0.5;
    *(float *)(_Str + 0x140) = (fVar4 - fVar6) * 0.5;
    if (*(float *)(_Str + 0x138) <= 0.0) {
      _Str[0x138] = 0;
      _Str[0x139] = 0;
      _Str[0x13a] = 0;
      _Str[0x13b] = 0x3f;
    }
    if (*(float *)(_Str + 0x13c) <= 0.0) {
      _Str[0x13c] = 0;
      _Str[0x13d] = 0;
      _Str[0x13e] = 0;
      _Str[0x13f] = 0x3f;
    }
    if (*(float *)(_Str + 0x140) <= 0.0) {
      _Str[0x140] = 0;
      _Str[0x141] = 0;
      _Str[0x142] = 0;
      _Str[0x143] = 0x3f;
    }
    FUN_009fc220((undefined4 *)(_Str + 0x150));
    _Str[0x204] = 0xff;
    _Str[0x205] = 0xff;
    _Str[0x206] = 0xff;
    _Str[0x207] = 0xff;
    _Str[0x208] = 0;
    _Str[0x209] = 0;
    _Str[0x20a] = 0;
    _Str[0x20b] = 0;
    if (*(int *)(_Str + 0x1fc) != -1) {
      iVar10 = *(int *)(_Str + 0x1fc) * 0x468 +
               *(int *)(*(int *)(*(int *)((int)this + 0x30) + 0x44) + 900);
      *(int *)(iVar10 + 0x208) = *(int *)(iVar10 + 0x208) + 1;
      iVar7 = *(int *)((int)this + 0x30);
      fVar12 = *(float *)(iVar7 + 0x1c) - *(float *)(iVar10 + 0x10c);
      fVar3 = *(float *)(iVar10 + 0x124);
      fVar4 = *(float *)(iVar10 + 0x11c);
      fVar13 = *(float *)(iVar7 + 0x20) - *(float *)(iVar10 + 0x110);
      fVar14 = *(float *)(iVar7 + 0x24) - *(float *)(iVar10 + 0x114);
      fVar5 = *(float *)(iVar10 + 0x118);
      fVar6 = *(float *)(iVar10 + 0x120);
      local_8 = ((-(fVar6 * fVar6) + -(fVar5 * fVar5)) * fVar13 +
                 (fVar6 * fVar4 - -(fVar5 * fVar3)) * fVar14 +
                (fVar4 * fVar5 + -(fVar6 * fVar3)) * fVar12) * 2.0 + fVar13;
      *(float *)(_Str + 0x350) =
           ((fVar4 * fVar5 - -(fVar6 * fVar3)) * fVar13 +
            (fVar6 * fVar5 + -(fVar4 * fVar3)) * fVar14 +
           (-(fVar6 * fVar6) + -(fVar4 * fVar4)) * fVar12) * 2.0 + fVar12;
      *(float *)(_Str + 0x354) = local_8;
      *(float *)(_Str + 0x358) =
           ((-(fVar4 * fVar4) + -(fVar5 * fVar5)) * fVar14 +
            (fVar6 * fVar4 + -(fVar5 * fVar3)) * fVar13 +
           (fVar6 * fVar5 - -(fVar4 * fVar3)) * fVar12) * 2.0 + fVar14;
      local_18 = *(float *)(iVar7 + 0x1c) - *(float *)(_Str + 0x10c);
      fVar3 = *(float *)(_Str + 0x124);
      fVar4 = *(float *)(_Str + 0x11c);
      local_14 = *(float *)(iVar7 + 0x20) - *(float *)(_Str + 0x110);
      local_10 = *(float *)(iVar7 + 0x24) - *(float *)(_Str + 0x114);
      fVar5 = *pfVar2;
      fVar6 = *(float *)(_Str + 0x120);
      *(float *)(_Str + 0x344) =
           ((fVar4 * fVar5 - -(fVar6 * fVar3)) * local_14 +
            (fVar6 * fVar5 + -(fVar4 * fVar3)) * local_10 +
           (-(fVar6 * fVar6) + -(fVar4 * fVar4)) * local_18) * 2.0 + local_18;
      *(float *)(_Str + 0x348) =
           ((-(fVar6 * fVar6) + -(fVar5 * fVar5)) * local_14 +
            (fVar6 * fVar4 - -(fVar5 * fVar3)) * local_10 +
           (fVar4 * fVar5 + -(fVar6 * fVar3)) * local_18) * 2.0 + local_14;
      *(float *)(_Str + 0x34c) =
           ((-(fVar4 * fVar4) + -(fVar5 * fVar5)) * local_10 +
            (fVar6 * fVar4 + -(fVar5 * fVar3)) * local_14 +
           (fVar6 * fVar5 - -(fVar4 * fVar3)) * local_18) * 2.0 + local_10;
      puVar9 = (undefined4 *)FUN_009b53f0(&local_c,(int)_Str,1.0);
      *(undefined4 *)(_Str + 0x35c) = *puVar9;
      *(undefined4 *)(_Str + 0x360) = puVar9[1];
      *(undefined4 *)(_Str + 0x364) = puVar9[2];
      *(float *)(_Str + 0x368) =
           SQRT(*(float *)(_Str + 0x35c) * *(float *)(_Str + 0x35c) +
                *(float *)(_Str + 0x360) * *(float *)(_Str + 0x360) +
                *(float *)(_Str + 0x364) * *(float *)(_Str + 0x364));
    }
    _Str[0x36c] = 0xff;
    _Str[0x36d] = 0xff;
    _Str[0x36e] = 0x7f;
    _Str[0x36f] = 0x7f;
    if (*(int *)(_Str + 0x104) == -1) {
      if ((*_Str == 0x30) && (_Str[1] == 0x78)) {
        uVar11 = strtol((char *)_Str,(char **)0x0,0x10);
      }
      else {
        uVar11 = EA_Hash_FNV1_String8(_Str,0x811c9dc5,1);
      }
      *(uint *)(_Str + 0x104) = uVar11;
    }
    fVar3 = *(float *)(_Str + 0x378);
    iVar7 = *(int *)((int)this + 0x30);
    *(float *)(_Str + 0x330) = *(float *)(_Str + 0x330) * fVar3;
    *(float *)(_Str + 0x334) = fVar3 * *(float *)(_Str + 0x334);
    *(float *)(_Str + 0x338) = *(float *)(_Str + 0x338) * fVar3;
    *(float *)(_Str + 0x330) = *(float *)(_Str + 0x144) + *(float *)(_Str + 0x330);
    *(float *)(_Str + 0x334) = *(float *)(_Str + 0x148) + *(float *)(_Str + 0x334);
    *(float *)(_Str + 0x338) = *(float *)(_Str + 0x14c) + *(float *)(_Str + 0x338);
    piVar1 = (int *)(iVar7 + 4);
    *piVar1 = *piVar1 + 1;
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_009c90d0 @ 0x009c90d0 (SporeApp(V2).c:928714)
void FUN_009c90d0(void *this, void *param_1)
{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *pcVar4;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  pcVar3 = (char *)*puVar2;
  pcVar4 = *(char **)(*(int *)((int)this + 0xc) + 0x40);
  do {
    cVar1 = *pcVar3;
    *pcVar4 = cVar1;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  return;
}

// FUN_009c9100 @ 0x009c9100 (SporeApp(V2).c:928736) [vcall_this]
void FUN_009c9100(void *this, void *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  uVar2 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x40) + 0x104) = uVar2;
  return;
}

// FUN_009c9140 @ 0x009c9140 (SporeApp(V2).c:928750) [vcall_this]
void FUN_009c9140(void *this, void *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x40) + 0x200) = uVar2;
  return;
}

// FUN_009c9170 @ 0x009c9170 (SporeApp(V2).c:928764) [vcall_this]
void FUN_009c9170(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,3);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)((int)this + 0xc) + 0x1c) = (float)fVar2;
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[1]);
  *(float *)(*(int *)((int)this + 0xc) + 0x20) = (float)fVar2;
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[2]);
  *(float *)(*(int *)((int)this + 0xc) + 0x24) = (float)fVar2;
  return;
}

// FUN_009c91d0 @ 0x009c91d0 (SporeApp(V2).c:928782) [vcall_this]
void FUN_009c91d0(void *this, void *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x40) + 0x33c) = uVar2;
  return;
}

// FUN_009c9200 @ 0x009c9200 (SporeApp(V2).c:928796) [vcall_this]
void FUN_009c9200(void *this, void *param_1)
{
  undefined1 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  uVar1 = (**(code **)(**(int **)((int)this + 4) + 0x94))((void *)(*(int *)((int)this + 4)), *puVar2);
  *(undefined1 *)(*(int *)(*(int *)((int)this + 0xc) + 0x40) + 0x340) = uVar1;
  return;
}

// FUN_009c9230 @ 0x009c9230 (SporeApp(V2).c:928810)
void FUN_009c9230(void *this, void *param_1)
{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *pcVar4;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  pcVar4 = (char *)*puVar2;
  pcVar3 = (char *)(*(int *)(*(int *)((int)this + 0xc) + 0x40) + 0x220);
  do {
    cVar1 = *pcVar4;
    *pcVar3 = cVar1;
    pcVar4 = pcVar4 + 1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  return;
}

// FUN_009c9260 @ 0x009c9260 (SporeApp(V2).c:928832) [vcall_this]
void FUN_009c9260(void *this, void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  float10 fVar3;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,3);
  iVar1 = *(int *)(*(int *)((int)this + 0xc) + 0x40);
  fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar2);
  *(float *)(iVar1 + 0x324) = (float)fVar3;
  iVar1 = *(int *)(*(int *)((int)this + 0xc) + 0x40);
  fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar2[1]);
  *(float *)(iVar1 + 0x328) = (float)fVar3;
  iVar1 = *(int *)(*(int *)((int)this + 0xc) + 0x40);
  fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar2[2]);
  *(float *)(iVar1 + 0x32c) = (float)fVar3;
  return;
}

// FUN_009c92e0 @ 0x009c92e0 (SporeApp(V2).c:928854) [vcall_this]
void FUN_009c92e0(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,3);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)((int)this + 0xc) + 0x10) = (float)fVar2;
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[1]);
  *(float *)(*(int *)((int)this + 0xc) + 0x14) = (float)fVar2;
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[2]);
  *(float *)(*(int *)((int)this + 0xc) + 0x18) = (float)fVar2;
  return;
}

// FUN_009c9340 @ 0x009c9340 (SporeApp(V2).c:928872) [vcall_this]
void FUN_009c9340(void *this, void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  float10 fVar3;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,3);
  iVar1 = *(int *)(*(int *)((int)this + 0xc) + 0x40);
  fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar2);
  *(float *)(iVar1 + 0x330) = (float)fVar3;
  iVar1 = *(int *)(*(int *)((int)this + 0xc) + 0x40);
  fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar2[1]);
  *(float *)(iVar1 + 0x334) = (float)fVar3;
  iVar1 = *(int *)(*(int *)((int)this + 0xc) + 0x40);
  fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar2[2]);
  *(float *)(iVar1 + 0x338) = (float)fVar3;
  return;
}

// FUN_009c93c0 @ 0x009c93c0 (SporeApp(V2).c:928894) [ci_lift, regvars, vcall_this]
void FUN_009c93c0_ghidra(void *this, void *param_1)
{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 unaff_EDI;
  float10 fVar4;
  undefined4 uVar5;
  
  puVar3 = (undefined4 *)FUN_00838320(param_1,4);
  uVar5 = *puVar3;
  (**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)));
  uVar1 = puVar3[1];
  (**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)));
  (**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[2]);
  fVar4 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[3]);
  iVar2 = *(int *)(*(int *)((int)this + 0xc) + 0x40);
  *(undefined4 *)(iVar2 + 0x118) = uVar1;
  *(undefined4 *)(iVar2 + 0x11c) = uVar5;
  *(undefined4 *)(iVar2 + 0x120) = unaff_EDI;
  *(float *)(iVar2 + 0x124) = (float)fVar4;
  return;
}

// FUN_009c9460 @ 0x009c9460 (SporeApp(V2).c:928921) [vcall_this]
void FUN_009c9460(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,3);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)((int)this + 0xc) + 0x28) = (float)fVar2;
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[1]);
  *(float *)(*(int *)((int)this + 0xc) + 0x2c) = (float)fVar2;
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[2]);
  *(float *)(*(int *)((int)this + 0xc) + 0x30) = (float)fVar2;
  return;
}

// FUN_009c94c0 @ 0x009c94c0 (SporeApp(V2).c:928939) [vcall_this]
void FUN_009c94c0(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,3);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)((int)this + 0xc) + 0x34) = (float)fVar2;
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[1]);
  *(float *)(*(int *)((int)this + 0xc) + 0x38) = (float)fVar2;
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[2]);
  *(float *)(*(int *)((int)this + 0xc) + 0x3c) = (float)fVar2;
  return;
}

// FUN_009c9520 @ 0x009c9520 (SporeApp(V2).c:928957) [vcall_this]
void FUN_009c9520(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)((int)this + 0xc) + 0xc) = (float)fVar2;
  return;
}

// FUN_009c9550 @ 0x009c9550 (SporeApp(V2).c:928971) [vcall_this]
void FUN_009c9550(void *this, void *param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar2 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(float *)(*(int *)(*(int *)((int)this + 0xc) + 0x40) + 0x378) = (float)fVar2;
  return;
}

// FUN_009c9580 @ 0x009c9580 (SporeApp(V2).c:928985) [vcall_this]
void FUN_009c9580(void *this, void *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  uVar2 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x40) + 0x424) = uVar2;
  return;
}

// FUN_009c95b0 @ 0x009c95b0 (SporeApp(V2).c:928999) [vcall_this]
void FUN_009c95b0(void *this, void *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  uVar2 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), *puVar1);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x40) + 0x428) = uVar2;
  return;
}

// FUN_009c95e0 @ 0x009c95e0 (SporeApp(V2).c:929013) [vcall_this]
void FUN_009c95e0(void *this, void *param_1)
{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar4 = (undefined4 *)FUN_00838320(param_1,2);
  iVar2 = *(int *)((int)this + 0xc);
  if (*(int *)(iVar2 + 8) < 0x20) {
    uVar5 = FUN_009fc0f0((byte *)*puVar4);
    *(undefined4 *)(*(int *)(iVar2 + 0x40) + 0x158 + *(int *)(iVar2 + 8) * 4) = uVar5;
    iVar2 = *(int *)((int)this + 0xc);
    uVar3 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), puVar4[1]);
    *(undefined1 *)(*(int *)(iVar2 + 0x40) + 0x1d8 + *(int *)(iVar2 + 8)) = uVar3;
    piVar1 = (int *)(*(int *)((int)this + 0xc) + 8);
    *piVar1 = *piVar1 + 1;
  }
  return;
}

// FUN_009c9650 @ 0x009c9650 (SporeApp(V2).c:929038) [vcall_this]
void FUN_009c9650(void *this, void *param_1)
{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  float10 fVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  
  puVar2 = (uint *)FUN_00838320(param_1,2);
  piVar1 = *(int **)((int)this + 4);
  fVar4 = (float10)(**(code **)(*piVar1 + 0x98))((void *)(piVar1), puVar2[1],0x3f800000);
  uVar5 = *puVar2;
  fVar7 = (float)fVar4;
  fVar6 = 0.0;
  uVar3 = (**(code **)(*piVar1 + 0x9c))((void *)(piVar1));
  FUN_0099c4a0((void *)(*(int *)(*(int *)((int)this + 0xc) + 0x40) + 0x380),uVar3,uVar5,fVar6,fVar7)
  ;
  return;
}

// FUN_009c96b0 @ 0x009c96b0 (SporeApp(V2).c:929063) [vcall_this]
void FUN_009c96b0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (param_1 == '\0') {
    FUN_009c8890((int)this);
    FUN_009c8460((int)this);
    puVar1 = *(undefined4 **)((int)this + 0x90);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)((int)this + 0x90) = 0;
      if ((int)puVar1[0x10] < 2) {
        (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
      }
      else {
        puVar1[0x10] = puVar1[0x10] + -1;
      }
    }
    piVar2 = *(int **)((int)this + 0xa4);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)this + 0xa4) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(undefined4 *)((int)this + 0xa8) = 0;
  }
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined1 *)((int)this + 0x29) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0x3f800000;
  *(undefined1 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  puVar1 = *(undefined4 **)((int)this + 0x54);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0x54) = 0;
    FUN_009c4cc0(puVar1);
  }
  puVar1 = *(undefined4 **)((int)this + 0x54);
  puVar3 = *(undefined4 **)((int)this + 0x50);
  if (puVar1 != puVar3) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00a17060((int)puVar1);
    }
    *(undefined4 **)((int)this + 0x50) = puVar1;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_009c4cc0(puVar3);
    }
  }
  puVar1 = *(undefined4 **)((int)this + 0x50);
  puVar3 = *(undefined4 **)((int)this + 0x4c);
  if (puVar1 != puVar3) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00a17060((int)puVar1);
    }
    *(undefined4 **)((int)this + 0x4c) = puVar1;
    if (puVar3 != (undefined4 *)0x0) {
      FUN_009c4cc0(puVar3);
    }
  }
  *(undefined4 *)((int)this + 0x60) = 0xffffffff;
  *(undefined4 *)((int)this + 0x5c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x58) = 0xffffffff;
  puVar1 = *(undefined4 **)((int)this + 0x78);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0x78) = 0;
    FUN_009c4cc0(puVar1);
  }
  *(undefined4 *)((int)this + 0x7c) = 0xffffffff;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0x3f800000;
  piVar2 = *(int **)((int)this + 0xa4);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xa4) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  *(undefined4 *)((int)this + 0xa8) = 0;
  piVar2 = *(int **)((int)this + 0x8c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x8c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  puVar1 = *(undefined4 **)((int)this + 0x90);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 0x90) = 0;
    if (1 < (int)puVar1[0x10]) {
      puVar1[0x10] = puVar1[0x10] + -1;
      *(undefined4 *)((int)this + 0x94) = 0;
      return;
    }
    (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
  }
  *(undefined4 *)((int)this + 0x94) = 0;
  return;
}

// FUN_009c9870 @ 0x009c9870 (SporeApp(V2).c:929170) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_009c9870_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *param_1 = 0xffffffff;
  FUN_009c96b0(param_1,'\0');
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 4))();
  }
  puVar1 = (undefined4 *)param_1[0x24];
  if (puVar1 != (undefined4 *)0x0) {
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  if ((int *)param_1[0x23] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x23] + 4))();
  }
  if ((undefined4 *)param_1[0x1e] != (undefined4 *)0x0) {
    FUN_009c4cc0((undefined4 *)param_1[0x1e]);
  }
  if ((undefined4 *)param_1[0x15] != (undefined4 *)0x0) {
    FUN_009c4cc0((undefined4 *)param_1[0x15]);
  }
  if ((undefined4 *)param_1[0x14] != (undefined4 *)0x0) {
    FUN_009c4cc0((undefined4 *)param_1[0x14]);
  }
  if ((undefined4 *)param_1[0x13] != (undefined4 *)0x0) {
    FUN_009c4cc0((undefined4 *)param_1[0x13]);
    return;
  }
  return;
}

// FUN_009c9910 @ 0x009c9910 (SporeApp(V2).c:929212) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined1 FUN_009c9910_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0xd0);
  short sVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  char cVar5;
  undefined4 uVar6;
  uint uVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  float10 fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
#define uStack_cc GHIDRA_FVAR(undefined4, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(uint, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define afStack_84 GHIDRA_FARR(float, [9], 0x84)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define uStack_58 GHIDRA_FVAR(uint, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_4c GHIDRA_FARR(float, [3], 0x4c)
#define local_40 GHIDRA_FARR(float, [2], 0x40)
#define afStack_38 GHIDRA_FARR(float, [10], 0x38)
#define afStack_10 GHIDRA_FARR(float, [4], 0x10)
  
  uVar4 = (ushort)uStack_cc;
  GHIDRA_PART(uint3, uStack_cc, 0) = (uint3)(ushort)uStack_cc;
  if (*(char *)(param_1 + 0x30) == '\0') {
    if (*(uint *)(param_1 + 8) <
        (uint)((*(int *)((int)this + 0x2e8) - *(int *)((int)this + 0x2e4)) / 700)) {
      local_c8 = *(float *)(param_1 + 0xc);
      iVar10 = *(uint *)(param_1 + 8) * 700 + *(int *)((int)this + 0x2e4);
      local_c4 = *(float *)(param_1 + 0x10);
      local_c0 = *(float *)(param_1 + 0x14);
      if (*(char *)(param_1 + 0x29) != '\0') {
        fVar14 = *(float *)((int)this + 0x70);
        local_c8 = fVar14 * local_c8;
        local_c4 = local_c4 * fVar14;
        local_c0 = local_c0 * fVar14;
      }
      pfVar8 = (float *)FUN_0099c1a0(local_40,(float *)(iVar10 + 0x1c),&local_c8);
      local_b0 = *(float *)(iVar10 + 0x10) + *pfVar8;
      local_ac = pfVar8[1] + *(float *)(iVar10 + 0x14);
      local_a8 = pfVar8[2] + *(float *)(iVar10 + 0x18);
      pfVar8 = (float *)FUN_0099c1a0(local_4c,(float *)((int)this + 0x3c),&local_b0);
      local_c8 = *pfVar8 + *(float *)((int)this + 0x18);
      local_c4 = pfVar8[1] + *(float *)((int)this + 0x1c);
      local_c0 = pfVar8[2] + *(float *)((int)this + 0x20);
      fVar14 = *(float *)((int)this + 0x3c);
      local_bc = *(float *)((int)this + 0x40);
      fVar16 = *(float *)(iVar10 + 0x1c);
      fVar18 = *(float *)((int)this + 0x48);
      fVar2 = *(float *)(iVar10 + 0x24);
      fVar19 = ((fVar16 * fVar18 + fVar14 * *(float *)(iVar10 + 0x28)) -
               *(float *)((int)this + 0x44) * *(float *)(iVar10 + 0x20)) + local_bc * fVar2;
      fVar15 = (*(float *)((int)this + 0x44) * fVar16 + *(float *)(iVar10 + 0x20) * fVar18 +
               local_bc * *(float *)(iVar10 + 0x28)) - fVar2 * fVar14;
      fVar17 = (*(float *)((int)this + 0x44) * *(float *)(iVar10 + 0x28) - local_bc * fVar16) +
               fVar2 * fVar18 + *(float *)(iVar10 + 0x20) * fVar14;
      fVar3 = *(float *)(param_1 + 0x18);
      fVar14 = ((fVar18 * *(float *)(iVar10 + 0x28) - fVar16 * fVar14) -
               local_bc * *(float *)(iVar10 + 0x20)) - fVar2 * *(float *)((int)this + 0x44);
      local_a4 = ((fVar14 * fVar3 + *(float *)(param_1 + 0x24) * fVar19) -
                 fVar17 * *(float *)(param_1 + 0x1c)) + fVar15 * *(float *)(param_1 + 0x20);
      local_a0 = (fVar14 * *(float *)(param_1 + 0x1c) + fVar17 * fVar3 +
                 fVar15 * *(float *)(param_1 + 0x24)) - *(float *)(param_1 + 0x20) * fVar19;
      local_b8 = fVar17 * *(float *)(param_1 + 0x24) - fVar15 * fVar3;
      local_9c = local_b8 + fVar14 * *(float *)(param_1 + 0x20) +
                 *(float *)(param_1 + 0x1c) * fVar19;
      local_98 = ((fVar14 * *(float *)(param_1 + 0x24) - fVar3 * fVar19) -
                 fVar15 * *(float *)(param_1 + 0x1c)) - fVar17 * *(float *)(param_1 + 0x20);
    }
    else {
      pfVar8 = (float *)((int)this + 0x3c);
      pfVar9 = (float *)FUN_0099c1a0(local_40,pfVar8,(float *)(param_1 + 0xc));
      local_c8 = *(float *)((int)this + 0x18) + *pfVar9;
      local_c4 = *(float *)((int)this + 0x1c) + pfVar9[1];
      local_c0 = *(float *)((int)this + 0x20) + pfVar9[2];
      fVar14 = *(float *)((int)this + 0x40);
      fVar16 = *(float *)(param_1 + 0x18);
      fVar18 = *(float *)((int)this + 0x48);
      fVar2 = *(float *)(param_1 + 0x20);
      local_a4 = ((fVar16 * fVar18 + *pfVar8 * *(float *)(param_1 + 0x24)) -
                 *(float *)((int)this + 0x44) * *(float *)(param_1 + 0x1c)) + fVar14 * fVar2;
      local_a0 = (*(float *)((int)this + 0x44) * fVar16 + *(float *)(param_1 + 0x1c) * fVar18 +
                 fVar14 * *(float *)(param_1 + 0x24)) - fVar2 * *pfVar8;
      local_b4 = (*(float *)((int)this + 0x44) * *(float *)(param_1 + 0x24) - fVar14 * fVar16) +
                 fVar2 * fVar18;
      local_b8 = *(float *)(param_1 + 0x1c) * *pfVar8;
      local_9c = local_b4 + local_b8;
      local_98 = ((fVar18 * *(float *)(param_1 + 0x24) - fVar16 * *pfVar8) -
                 fVar14 * *(float *)(param_1 + 0x1c)) - fVar2 * *(float *)((int)this + 0x44);
    }
    local_a4 = -local_a4;
    local_a0 = -local_a0;
    local_9c = -local_9c;
    FUN_009a46a0(afStack_38 + 1,&local_a4);
    if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
      cVar5 = (**(code **)(**(int **)(param_1 + 0x8c) + 0x10))((void *)(*(int *)(param_1 + 0x8c)));
      if (cVar5 != '\0') {
        GHIDRA_PART(uint3, uStack_cc, 0) = CONCAT12(1,uVar4);
        FUN_00434040((undefined2 *)&uStack_94);
        (**(code **)(**(int **)(param_1 + 0x8c) + 0x20))((void *)(*(int *)(param_1 + 0x8c)), &uStack_94);
        fStack_8c = local_c4;
        uStack_94 = uStack_cc;
        fStack_90 = local_c8;
        pfVar8 = afStack_38;
        pfVar9 = afStack_84;
        for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
          *pfVar9 = *pfVar8;
          pfVar8 = pfVar8 + 1;
          pfVar9 = pfVar9 + 1;
        }
        sVar1 = GHIDRA_PART(ushort, local_98, 2) + 2;
        if (*(char *)(param_1 + 0x29) != '\0') {
          fStack_88 = *(float *)((int)this + 0x70) * *(float *)(param_1 + 0x2c);
          sVar1 = GHIDRA_PART(ushort, local_98, 2) + 3;
        }
        local_98 = (float)(CONCAT22(sVar1,SUB42(local_98,0)) | 6);
        (**(code **)(**(int **)(param_1 + 0x8c) + 0x18))((void *)(*(int *)(param_1 + 0x8c)), &local_98);
      }
    }
    if ((*(int *)(param_1 + 0xa4) != 0) && (*(code **)(param_1 + 0xa8) != (code *)0x0)) {
      cVar5 = (**(code **)(param_1 + 0xa8))(*(int *)(param_1 + 0xa4),&local_c8,afStack_38 + 1);
      if (cVar5 != '\0') {
        uStack_cc = 0x10000;
      }
    }
    if (*(int *)(param_1 + 0x94) != 0) {
      uVar6 = FUN_009fbdd0(*(int *)(param_1 + 0x94));
      if (((char)uVar6 != '\0') &&
         (fVar16 = local_c4 - *(float *)(param_1 + 0x9c),
         fVar18 = local_c0 - *(float *)(param_1 + 0xa0),
         fVar14 = local_c8 - *(float *)(param_1 + 0x98), uStack_cc = 0x10000,
         0.25 <= fVar16 * fVar16 + fVar18 * fVar18 + fVar14 * fVar14)) {
        FUN_009fbe50();
        *(float *)(param_1 + 0x98) = local_c8;
        *(float *)(param_1 + 0x9c) = local_c4;
        *(float *)(param_1 + 0xa0) = local_c0;
      }
    }
    iVar10 = *(int *)(param_1 + 0x90);
    if (iVar10 != 0) {
      *(float *)(iVar10 + 0xc) = local_c8;
      *(float *)(iVar10 + 0x10) = local_c4;
      *(ushort *)(iVar10 + 8) = *(ushort *)(iVar10 + 8) | 4;
      *(float *)(iVar10 + 0x14) = local_c0;
      *(short *)(iVar10 + 10) = *(short *)(iVar10 + 10) + 1;
      iVar10 = *(int *)(param_1 + 0x90);
      pfVar8 = afStack_38;
      pfVar9 = (float *)(iVar10 + 0x1c);
      for (iVar12 = 9; pfVar8 = (float *)((int)pfVar8 + 4), iVar12 != 0; iVar12 = iVar12 + -1) {
        *pfVar9 = *pfVar8;
        pfVar9 = pfVar9 + 1;
      }
      *(ushort *)(iVar10 + 8) = *(ushort *)(iVar10 + 8) | 2;
      *(short *)(iVar10 + 10) = *(short *)(iVar10 + 10) + 1;
      uStack_cc = 0x10000;
    }
  }
  else {
    if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
      cVar5 = (**(code **)(**(int **)(param_1 + 0x8c) + 0x10))((void *)(*(int *)(param_1 + 0x8c)));
      if (cVar5 != '\0') {
        GHIDRA_PART(uint3, uStack_cc, 0) = CONCAT12(1,uVar4);
      }
    }
    if (*(int *)(param_1 + 0x94) != 0) {
      uVar6 = FUN_009fbdd0(*(int *)(param_1 + 0x94));
      if ((char)uVar6 != '\0') {
        GHIDRA_PART(uint3, uStack_cc, 0) = CONCAT12(1,(ushort)uStack_cc);
      }
    }
    piVar11 = *(int **)(param_1 + 0x4c);
    if ((((piVar11 != (int *)0x0) && ((char)piVar11[3] == '\0')) ||
        ((*(int *)(param_1 + 0x50) != 0 && (*(char *)(*(int *)(param_1 + 0x50) + 0xc) == '\0')))) ||
       ((*(int *)(param_1 + 0x54) != 0 && (*(char *)(*(int *)(param_1 + 0x54) + 0xc) == '\0')))) {
      GHIDRA_PART(uint3, uStack_cc, 0) = (uint3)(ushort)uStack_cc;
    }
    if ((*(int *)(param_1 + 0x78) != 0) && (*(char *)(*(int *)(param_1 + 0x78) + 0xc) == '\0')) {
      return 0;
    }
    if (GHIDRA_PART(uchar, uStack_cc, 2) != '\0') {
      uVar7 = *(uint *)(param_1 + 0x34);
      local_bc = 1.0;
      local_b8 = 1.0;
      if ((uVar7 & 0x105800) != 0) {
        if (((uVar7 & 0x8000) == 0) ||
           (uStack_cc = uStack_cc & 0xffffff, *(int *)(param_1 + 0x70) == 0)) {
          uStack_cc = CONCAT13(1,(uint3)uStack_cc);
        }
        FUN_009a59e0('\0',uVar7,*(uint *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x48),(int)this,
                     piVar11,*(uint *)(param_1 + 0x58),&local_c8,
                     (float *)(-(uint)(GHIDRA_PART(uchar, uStack_cc, 3) != '\0') & (uint)&local_b0),
                     (float *)(~-(uint)(*(int *)(param_1 + 0x70) != 0) & (uint)&fStack_5c),
                     (float *)(~-(uint)(*(int *)(param_1 + 0x74) != 0) & (uint)&local_bc),
                     (float *)(param_1 + 100),&local_c8,&local_b0,0);
        if (*(int *)(param_1 + 0x70) == 1) {
          FUN_009a59e0('\0',*(undefined4 *)(param_1 + 0x34),*(uint *)(param_1 + 0x3c),
                       *(undefined4 *)(param_1 + 0x48),(int)this,*(int **)(param_1 + 0x50),
                       *(uint *)(param_1 + 0x5c),(float *)0x0,
                       (float *)((GHIDRA_PART(uchar, uStack_cc, 3) != '\0') - 1 & (uint)&local_b0),&fStack_5c,
                       (float *)(~-(uint)(*(int *)(param_1 + 0x74) != 1) & (uint)&local_bc),
                       (float *)0x0,&local_c8,&local_b0,0);
        }
        if (*(int *)(param_1 + 0x74) == 2) {
          FUN_009a59e0('\0',*(undefined4 *)(param_1 + 0x34),*(uint *)(param_1 + 0x3c),
                       *(undefined4 *)(param_1 + 0x48),(int)this,*(int **)(param_1 + 0x50),
                       *(uint *)(param_1 + 0x5c),(float *)0x0,(float *)0x0,(float *)0x0,&local_bc,
                       (float *)0x0,&local_c8,&local_b0,0);
        }
      }
      if ((*(uint *)(param_1 + 0x34) & 0x2000) != 0) {
        FUN_009a59e0('\0',*(uint *)(param_1 + 0x34),*(uint *)(param_1 + 0x44),
                     *(undefined4 *)(param_1 + 0x48),(int)this,*(int **)(param_1 + 0x78),
                     *(uint *)(param_1 + 0x7c),local_4c,local_40,afStack_10,&local_b8,
                     (float *)(param_1 + 0x80),local_4c,local_40,0);
      }
      if (*(int *)(param_1 + 0x8c) != 0) {
        if ((*(uint *)(param_1 + 0x34) & 0x104800) != 0) {
          FUN_00434040((undefined2 *)&uStack_94);
          (**(code **)(**(int **)(param_1 + 0x8c) + 0x20))((void *)(*(int *)(param_1 + 0x8c)), &uStack_94);
          uVar7 = *(uint *)(param_1 + 0x34);
          if ((uVar7 & 0x800) != 0) {
            local_98 = (float)(CONCAT22(GHIDRA_PART(ushort, local_98, 2) + 1,SUB42(local_98,0)) | 4);
            uStack_94 = uStack_cc;
            fStack_90 = local_c8;
            fStack_8c = local_c4;
          }
          if ((uVar7 & 0x4000) != 0) {
            local_a8 = -fStack_60;
            local_a4 = -fStack_5c;
            local_a0 = (float)(uStack_58 ^ 0x80000000);
            local_9c = (float)uStack_54;
            FUN_009a46a0(afStack_38,&local_a8);
            uVar7 = *(uint *)(param_1 + 0x34);
            pfVar8 = afStack_38;
            pfVar9 = afStack_84;
            for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
              *pfVar9 = *pfVar8;
              pfVar8 = pfVar8 + 1;
              pfVar9 = pfVar9 + 1;
            }
            local_98 = (float)(CONCAT22(GHIDRA_PART(ushort, local_98, 2) + 1,SUB42(local_98,0)) | 2);
          }
          if ((uVar7 & 0x100000) != 0) {
            local_98 = (float)CONCAT22(GHIDRA_PART(ushort, local_98, 2) + 1,(undefined2)local_98);
            fStack_88 = local_c0;
          }
          (**(code **)(**(int **)(param_1 + 0x8c) + 0x18))((void *)(*(int *)(param_1 + 0x8c)), &local_98);
        }
        if ((*(uint *)(param_1 + 0x34) & 0x1000) != 0) {
          ChangeEffectScale(*(int **)(param_1 + 0x8c));
        }
        if ((*(uint *)(param_1 + 0x34) & 0x2000) != 0) {
          MoveEffectAttractor(*(int **)(param_1 + 0x8c),local_4c);
          ChangeEffectAttractorIntensity(*(int **)(param_1 + 0x8c));
        }
      }
      if (*(int *)(param_1 + 0x94) != 0) {
        if (((*(uint *)(param_1 + 0x34) & 0x800) != 0) &&
           (fVar14 = local_c8 - *(float *)(param_1 + 0x98),
           fVar16 = local_c4 - *(float *)(param_1 + 0x9c),
           fVar18 = local_c0 - *(float *)(param_1 + 0xa0),
           0.25 <= fVar14 * fVar14 + fVar16 * fVar16 + fVar18 * fVar18)) {
          FUN_009fbe50();
          *(float *)(param_1 + 0x98) = local_c8;
          *(float *)(param_1 + 0x9c) = local_c4;
          *(float *)(param_1 + 0xa0) = local_c0;
        }
        if ((*(uint *)(param_1 + 0x34) & 0x400) != 0) {
          if ((*(uint *)(param_1 + 0x58) <
               (uint)((*(int *)((int)this + 0x2e8) - *(int *)((int)this + 0x2e4)) / 700)) &&
             (piVar11 = (int *)(*(uint *)(param_1 + 0x58) * 700 + *(int *)((int)this + 0x2e4)),
             (*(byte *)(*piVar11 + 0x154) & 0x20) != 0)) {
            local_b4 = 1.0;
            if ((*(uint *)(param_1 + 0x34) & 0x300) == 0x200) {
              local_b4 = *(float *)(param_1 + 0x48);
            }
            fVar13 = FUN_009fbe20(*(undefined4 *)(param_1 + 0x94));
            FUN_0099c4a0(piVar11 + 0x28,0x4d5bf589,1,(float)fVar13,local_b4);
            return GHIDRA_PART(uchar, uStack_cc, 2);
          }
        }
      }
    }
  }
  return GHIDRA_PART(uchar, uStack_cc, 2);
}
#undef uStack_cc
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
#undef uStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef afStack_84
#undef fStack_60
#undef fStack_5c
#undef uStack_58
#undef uStack_54
#undef local_4c
#undef local_40
#undef afStack_38
#undef afStack_10

// FUN_009ca480 @ 0x009ca480 (SporeApp(V2).c:929529)
void FUN_009ca480(void *param_1, void *param_2, int param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x468)) {
    creature_body_static_view_operator_assign(param_1,param_3);
  }
  return;
}

// FUN_009caa40 @ 0x009caa40 (SporeApp(V2).c:929540) [vcall_this]
void FUN_009caa40(void *this, int *param_1, undefined4 param_2, undefined4 param_3)
{
  int *piVar1;
  
  FUN_009c96b0(this,'\0');
  *(undefined4 *)((int)this + 4) = param_3;
  *(undefined4 *)((int)this + 8) = param_2;
  piVar1 = *(int **)((int)this + 0x8c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x8c) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_009caa90 @ 0x009caa90 (SporeApp(V2).c:929563)
void FUN_009caa90(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  FUN_009c96b0(this,'\0');
  *(undefined4 *)((int)this + 4) = param_3;
  *(undefined4 *)((int)this + 8) = param_2;
  *(undefined4 *)((int)this + 0x94) = param_1;
  return;
}

// FUN_009caac0 @ 0x009caac0 (SporeApp(V2).c:929575)
void * FUN_009caac0(void *param_1)
{
  *(undefined4 *)((int)param_1 + 0x14) = 0;
  *(undefined4 *)((int)param_1 + 0x10) = 0;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  *(undefined4 *)((int)param_1 + 0x20) = 0;
  *(undefined4 *)((int)param_1 + 0x1c) = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  *(undefined4 *)((int)param_1 + 0x24) = 0x3f800000;
  *(undefined4 *)((int)param_1 + 0x4c) = 0;
  *(undefined4 *)((int)param_1 + 0x50) = 0;
  *(undefined4 *)((int)param_1 + 0x54) = 0;
  *(undefined4 *)((int)param_1 + 0x6c) = 0;
  *(undefined4 *)((int)param_1 + 0x68) = 0;
  *(undefined4 *)((int)param_1 + 100) = 0;
  *(undefined4 *)((int)param_1 + 0x78) = 0;
  *(undefined4 *)((int)param_1 + 0x88) = 0;
  *(undefined4 *)((int)param_1 + 0x84) = 0;
  *(undefined4 *)((int)param_1 + 0x80) = 0;
  *(undefined4 *)((int)param_1 + 0x8c) = 0;
  *(undefined4 *)((int)param_1 + 0x90) = 0;
  *(undefined4 *)((int)param_1 + 0xa0) = 0;
  *(undefined4 *)((int)param_1 + 0x9c) = 0;
  *(undefined4 *)((int)param_1 + 0x98) = 0;
  *(undefined4 *)((int)param_1 + 0xa4) = 0;
  FUN_009c96b0(param_1,'\x01');
  return param_1;
}

// FUN_009cab60 @ 0x009cab60 (SporeApp(V2).c:929607) [frame]
undefined4 FUN_009cab60(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_082850((void *)((int)this + 0x17a0),local_8,&param_1);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0x17a4) + *(int *)((int)this + 0x17a8) * 4)) {
    return *(undefined4 *)(local_8[0] + 4);
  }
  return 0;
}
#undef local_8

// FUN_009cabb0 @ 0x009cabb0 (SporeApp(V2).c:929621)
void FUN_009cabb0(undefined4 *param_1)
{
  if (param_1 != (undefined4 *)0x0) {
    FUN_009c9870(param_1);
    FUN_00f47380((int)param_1);
  }
  return;
}

// FUN_009cabd0 @ 0x009cabd0 (SporeApp(V2).c:929633) [vcall_this]
undefined4 * FUN_009cabd0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined1 *)((int)this + 0x28) = *(undefined1 *)(param_1 + 10);
  *(undefined1 *)((int)this + 0x29) = *(undefined1 *)((int)param_1 + 0x29);
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined1 *)((int)this + 0x30) = *(undefined1 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  puVar1 = (undefined4 *)param_1[0x13];
  puVar2 = *(undefined4 **)((int)this + 0x4c);
  if (puVar1 != puVar2) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00a17060((int)puVar1);
    }
    *(undefined4 **)((int)this + 0x4c) = puVar1;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_009c4cc0(puVar2);
    }
  }
  puVar1 = (undefined4 *)param_1[0x14];
  puVar2 = *(undefined4 **)((int)this + 0x50);
  if (puVar1 != puVar2) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00a17060((int)puVar1);
    }
    *(undefined4 **)((int)this + 0x50) = puVar1;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_009c4cc0(puVar2);
    }
  }
  puVar1 = (undefined4 *)param_1[0x15];
  puVar2 = *(undefined4 **)((int)this + 0x54);
  if (puVar1 != puVar2) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00a17060((int)puVar1);
    }
    *(undefined4 **)((int)this + 0x54) = puVar1;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_009c4cc0(puVar2);
    }
  }
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  *(undefined4 *)((int)this + 0x6c) = param_1[0x1b];
  *(undefined4 *)((int)this + 0x70) = param_1[0x1c];
  *(undefined4 *)((int)this + 0x74) = param_1[0x1d];
  puVar1 = (undefined4 *)param_1[0x1e];
  puVar2 = *(undefined4 **)((int)this + 0x78);
  if (puVar1 != puVar2) {
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00a17060((int)puVar1);
    }
    *(undefined4 **)((int)this + 0x78) = puVar1;
    if (puVar2 != (undefined4 *)0x0) {
      FUN_009c4cc0(puVar2);
    }
  }
  *(undefined4 *)((int)this + 0x7c) = param_1[0x1f];
  *(undefined4 *)((int)this + 0x80) = param_1[0x20];
  *(undefined4 *)((int)this + 0x84) = param_1[0x21];
  *(undefined4 *)((int)this + 0x88) = param_1[0x22];
  piVar3 = (int *)param_1[0x23];
  piVar4 = *(int **)((int)this + 0x8c);
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)this + 0x8c) = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  FUN_00478db0((void *)((int)this + 0x90),param_1[0x24]);
  *(undefined4 *)((int)this + 0x94) = param_1[0x25];
  *(undefined4 *)((int)this + 0x98) = param_1[0x26];
  *(undefined4 *)((int)this + 0x9c) = param_1[0x27];
  *(undefined4 *)((int)this + 0xa0) = param_1[0x28];
  piVar3 = (int *)param_1[0x29];
  piVar4 = *(int **)((int)this + 0xa4);
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)this + 0xa4) = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  *(undefined4 *)((int)this + 0xa8) = param_1[0x2a];
  return this;
}

// FUN_009cae00 @ 0x009cae00 (SporeApp(V2).c:929751) [frame]
undefined4 * FUN_009cae00(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
               *(float *)((int)this + 0xc),1.4013e-45);
  if (local_8[0] != '\0') {
    sym_1_DoRehash_082320(this,local_4);
  }
  uVar2 = *param_2;
  uVar3 = *(uint *)((int)this + 8);
  puVar5 = *(uint **)((int)this + 0x1c);
  if (puVar5 == (uint *)0x0) {
    puVar5 = (uint *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x2c),"EASTL",0);
  }
  else {
    *(uint *)((int)this + 0x1c) = *puVar5;
  }
  if (puVar5 != (uint *)0x0) {
    *puVar5 = *param_2;
    puVar5[1] = param_2[1];
  }
  puVar5[2] = 0;
  iVar1 = (uVar2 % uVar3) * 4;
  puVar4 = *(uint **)(iVar1 + *(int *)((int)this + 4));
  if (puVar4 != (uint *)0x0) {
    puVar6 = puVar4;
    do {
      if (*param_2 == *puVar6) {
        puVar5[2] = puVar6[2];
        puVar6[2] = (uint)puVar5;
        goto LAB_009caeb5;
      }
      puVar6 = (uint *)puVar6[2];
    } while (puVar6 != (uint *)0x0);
  }
  puVar5[2] = (uint)puVar4;
  *(uint **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
LAB_009caeb5: ;
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
  *param_1 = puVar5;
  param_1[1] = *(int *)((int)this + 4) + iVar1;
  return param_1;
}
#undef local_8
#undef local_4

// FUN_009caee0 @ 0x009caee0 (SporeApp(V2).c:929806) [frame]
void FUN_009caee0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x470);
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  uint uVar5;
#define local_46c GHIDRA_FVAR(uint, 0x46c)
#define local_468 GHIDRA_FARR(undefined4, [282], 0x468)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x468) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0x468;
    uVar5 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar5 = 1;
    }
    local_46c = iVar2 + param_2;
    if (local_46c < uVar5) {
      local_46c = uVar5;
    }
    if (local_46c == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = (void *)DoAllocateBuckets_e68c90(local_46c * 0x468,"EASTL",0);
    }
    pvVar4 = FUN_009c84d0(*(undefined4 **)this,param_1,pvVar3);
    FUN_009c0a70(pvVar4,param_2,param_3);
    pvVar4 = FUN_009c84d0(param_1,*(undefined4 **)((int)this + 4),
                          (void *)(param_2 * 0x468 + (int)pvVar4));
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = pvVar3;
    *(void **)((int)this + 4) = pvVar4;
    *(void **)((int)this + 8) = (void *)(local_46c * 0x468 + (int)pvVar3);
  }
  else if (param_2 != 0) {
    FUN_009b3e40(local_468,param_3);
    puVar1 = *(undefined4 **)((int)this + 4);
    uVar5 = (*(int *)((int)this + 4) - (int)param_1) / 0x468;
    if (uVar5 <= param_2) {
      FUN_009c0a70(puVar1,param_2 - uVar5,local_468);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - uVar5) * 0x468;
      FUN_009be710((int *)&local_46c,param_1,puVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x468;
      FUN_009ca480(param_1,puVar1,(int)local_468);
      return;
    }
    FUN_009be710((int *)&local_46c,puVar1 + param_2 * -0x11a,puVar1,(int)puVar1);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 0x468;
    FUN_009c8580((int)param_1,(int)(puVar1 + param_2 * -0x11a),puVar1);
    FUN_009ca480(param_1,param_1 + param_2 * 0x11a,(int)local_468);
    return;
  }
  return;
}
#undef local_46c
#undef local_468

// FUN_009cb0d0 @ 0x009cb0d0 (SporeApp(V2).c:929868) [frame]
void FUN_009cb0d0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar3 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar7) / 0x28) < param_2) {
    iVar7 = (iVar7 - *(int *)this) / 0x28;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x28,"EASTL",0);
    }
    iVar7 = FUN_009c8510(*(undefined4 **)this,param_1,puVar4);
    FUN_009c89d0(iVar7,uVar3,param_3);
    uVar5 = FUN_009c8510(param_1,*(undefined4 **)((int)this + 4),
                         (undefined4 *)(iVar7 + uVar3 * 0x28));
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar4 + param_2 * 10;
  }
  else if (param_2 != 0) {
    local_20 = param_3[2];
    local_28 = *param_3;
    local_1c = param_3[3];
    local_18 = param_3[4];
    local_14 = param_3[5];
    local_10 = param_3[6];
    puVar4 = *(undefined4 **)((int)this + 4);
    local_c = param_3[7];
    local_8 = param_3[8];
    local_24 = param_3[1];
    local_4 = param_3[9];
    uVar6 = (iVar7 - (int)param_1) / 0x28;
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0x28;
      iVar1 = param_2 * -10;
      FUN_009be750(&param_3,puVar4 + iVar1,puVar4,puVar4);
      puVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_009c85c0((int)param_1,(int)(puVar4 + iVar1),(int)puVar4);
      FUN_009c8970(puVar2,puVar2 + uVar3 * 10,&local_28);
      return;
    }
    iVar7 = param_2 - uVar6;
    FUN_009c89d0((int)puVar4,iVar7,&local_28);
    puVar2 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x28;
    FUN_009be750(&param_1,param_1,puVar4,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0x28;
    FUN_009c8970(puVar2,puVar4,&local_28);
    return;
  }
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
#undef local_8
#undef local_4

// FUN_009cb300 @ 0x009cb300 (SporeApp(V2).c:929956) [frame, global_type_by_use]
undefined4 * FUN_009cb300(void *this, uint param_1, uint param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  uint uVar2;
  char cVar3;
  void *pvVar4;
  uint *puVar5;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar2 = param_1;
  sym_1_find_082850((void *)((int)this + 0x17a0),&local_8,&param_1);
  cVar3 = (char)param_2;
  if ((char)param_2 == '\0') {
    if (local_8 != *(int *)(*(int *)((int)this + 0x17a4) + *(int *)((int)this + 0x17a8) * 4)) {
      if (param_3 != (int *)0x0) {
        piVar1 = (int *)(*(int *)((int)this + 0x17a4) + *(int *)((int)this + 0x17a8) * 4);
        *param_3 = *piVar1;
        param_3[1] = (int)piVar1;
      }
      return (undefined4 *)0x0;
    }
  }
  if (*DAT_0166c068 == DAT_0166c068[1]) {
    pvVar4 = (void *)DoAllocateBuckets_e68c90(0xac,"Anim/cid/new_ce",0);
    if (pvVar4 == (void *)0x0) {
      puVar5 = (uint *)0x0;
    }
    else {
      puVar5 = FUN_009caac0(pvVar4);
    }
  }
  else {
    puVar5 = *(uint **)(DAT_0166c068[1] + -4);
    DAT_0166c068[1] = DAT_0166c068[1] + -4;
  }
  param_2 = param_2 & 0xffffff00;
  local_10 = uVar2;
  local_c = puVar5;
  FUN_009cae00((void *)((int)this + 0x17a0),&local_8,&local_10);
  if (param_3 != (int *)0x0) {
    *param_3 = local_8;
    param_3[1] = local_4;
  }
  *puVar5 = uVar2;
  *(char *)(puVar5 + 10) = cVar3;
  return puVar5;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009cb3f0 @ 0x009cb3f0 (SporeApp(V2).c:930010)
#undef DAT_0166c068
#define DAT_0166c068 (*(undefined * *)GIMG(0x166c068))
int * FUN_009cb3f0(void *this, int *param_1, undefined4 *param_2, int *param_3)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)DAT_0166c068 + 4);
  if (puVar1 < *(undefined4 **)((int)DAT_0166c068 + 8)) {
    *(undefined4 **)((int)DAT_0166c068 + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_2[1];
    }
  }
  else {
    SP_SimpleVector_DoInsertValue(DAT_0166c068,puVar1,param_2 + 1);
  }
  FUN_009c96b0((void *)param_2[1],'\0');
  FUN_00b51640((void *)((int)this + 0x17a0),param_1,param_2,param_3);
  return param_1;
}
#undef DAT_0166c068
#define DAT_0166c068 (*(int * *)GIMG(0x166c068))

// FUN_009cb460 @ 0x009cb460 (SporeApp(V2).c:930032) [ci_lift, frame, unknown_ret]
undefined4 FUN_009cb460_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  uint *puVar2;
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  puVar2 = param_1;
  if (param_1 != (uint *)0x0) {
    param_1 = (uint *)*param_1;
    FUN_009a6dd0((void *)((int)this + 0x17a0),&local_10,(uint *)&param_1);
    if ((local_10 !=
         *(undefined4 **)(*(int *)((int)this + 0x17a4) + *(int *)((int)this + 0x17a8) * 4)) &&
       (local_10 != local_8)) {
      while ((uint *)local_10[1] != puVar2) {
        local_10 = (undefined4 *)local_10[2];
        while (local_10 == (undefined4 *)0x0) {
          piVar1 = local_c + 1;
          local_c = local_c + 1;
          local_10 = (undefined4 *)*piVar1;
        }
        if (local_10 == local_8) {
          return GHIDRA_UNKNOWN_RET;
        }
      }
      FUN_009cb3f0(this,(int *)&local_10,local_10,local_c);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_009cb4cb @ 0x009cb4cb (SporeApp(V2).c:930067) [ci_lift, regvars, stackref]
void FUN_009cb4cb_ghidra(int *param_1)
{
  undefined4 stack0x0000000c;
  undefined4 *in_EAX;
  void *unaff_EBX;
  
  FUN_009cb3f0(unaff_EBX,(int *)&stack0x0000000c,in_EAX,param_1);
  return;
}

// FUN_009cb4f0 @ 0x009cb4f0 (SporeApp(V2).c:930079) [frame]
#undef DAT_0166c068
#define DAT_0166c068 (*(undefined * *)GIMG(0x166c068))
void FUN_009cb4f0(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  piVar5 = *(int **)(param_1 + 0x17a4);
  puVar4 = (undefined4 *)*piVar5;
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = piVar5 + 1;
    iVar2 = *piVar5;
    while (iVar2 == 0) {
      piVar5 = piVar5 + 1;
      iVar2 = *piVar5;
    }
    puVar4 = (undefined4 *)*piVar5;
  }
  local_8 = *(undefined4 **)(*(int *)(param_1 + 0x17a4) + *(int *)(param_1 + 0x17a8) * 4);
  if (puVar4 != local_8) {
    do {
      puVar3 = *(undefined4 **)((int)DAT_0166c068 + 4);
      puVar1 = puVar4 + 1;
      if (puVar3 < *(undefined4 **)((int)DAT_0166c068 + 8)) {
        *(undefined4 **)((int)DAT_0166c068 + 4) = puVar3 + 1;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *puVar1;
        }
      }
      else {
        SP_SimpleVector_DoInsertValue(DAT_0166c068,puVar3,puVar1);
      }
      FUN_009c96b0((void *)*puVar1,'\0');
      FUN_00b51640((void *)(param_1 + 0x17a0),(int *)&local_10,puVar4,piVar5);
      puVar4 = local_10;
      piVar5 = local_c;
    } while (local_10 != local_8);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef DAT_0166c068
#define DAT_0166c068 (*(int * *)GIMG(0x166c068))

// FUN_009cb760 @ 0x009cb760 (SporeApp(V2).c:930215) [frame]
#undef DAT_0166c068
#define DAT_0166c068 (*(undefined * *)GIMG(0x166c068))
void FUN_009cb760(void *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  char cVar5;
  undefined4 *puVar6;
  int *piVar7;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar7 = *(int **)((int)param_1 + 0x17a4);
  puVar6 = (undefined4 *)*piVar7;
  if (puVar6 == (undefined4 *)0x0) {
    piVar7 = piVar7 + 1;
    iVar3 = *piVar7;
    while (iVar3 == 0) {
      piVar7 = piVar7 + 1;
      iVar3 = *piVar7;
    }
    puVar6 = (undefined4 *)*piVar7;
  }
  if (puVar6 != *(undefined4 **)
                 (*(int *)((int)param_1 + 0x17a4) + *(int *)((int)param_1 + 0x17a8) * 4)) {
    do {
      puVar1 = puVar6 + 1;
      if ((puVar6[1] == 0) || (cVar5 = FUN_009c9910(param_1,puVar6[1]), cVar5 == '\0')) {
        puVar4 = *(undefined4 **)((int)DAT_0166c068 + 4);
        if (puVar4 < *(undefined4 **)((int)DAT_0166c068 + 8)) {
          *(undefined4 **)((int)DAT_0166c068 + 4) = puVar4 + 1;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = *puVar1;
          }
        }
        else {
          SP_SimpleVector_DoInsertValue(DAT_0166c068,puVar4,puVar1);
        }
        FUN_009c96b0((void *)*puVar1,'\0');
        FUN_00b51640((void *)((int)param_1 + 0x17a0),(int *)&local_8,puVar6,piVar7);
        puVar6 = local_8;
        piVar7 = local_4;
      }
      else {
        puVar6 = (undefined4 *)puVar6[2];
        while (puVar6 == (undefined4 *)0x0) {
          piVar2 = piVar7 + 1;
          piVar7 = piVar7 + 1;
          puVar6 = (undefined4 *)*piVar2;
        }
      }
    } while (puVar6 != *(undefined4 **)
                        (*(int *)((int)param_1 + 0x17a4) + *(int *)((int)param_1 + 0x17a8) * 4));
  }
  return;
}
#undef local_8
#undef local_4
#undef DAT_0166c068
#define DAT_0166c068 (*(int * *)GIMG(0x166c068))

// FUN_009cb840 @ 0x009cb840 (SporeApp(V2).c:930275) [frame]
void FUN_009cb840(void *this, uint param_1)
{
  GHIDRA_FRAME(0x468);
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
#define local_468 GHIDRA_FARR(undefined1, [1128], 0x468)
  
  iVar2 = *(int *)((int)this + 4);
  if ((uint)((iVar2 - *(int *)this) / 0x468) < param_1) {
    puVar1 = (undefined4 *)FUN_009b3cd0((int)local_468);
    FUN_009caee0(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x468,puVar1);
    return;
  }
  pvVar3 = (void *)(param_1 * 0x468 + *(int *)this);
  FUN_009b4310(iVar2,iVar2,pvVar3);
  iVar2 = (int)((ulonglong)((longlong)(iVar2 - (int)pvVar3) * -0x3a196b1f) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 8) - (iVar2 >> 0x1f)) * 0x468;
  return;
}
#undef local_468

// FUN_009cb8f0 @ 0x009cb8f0 (SporeApp(V2).c:930299) [frame]
void FUN_009cb8f0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
#define local_28 GHIDRA_FARR(undefined4, [3], 0x28)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar2 = *(undefined4 **)((int)this + 4);
  uVar3 = ((int)puVar2 - *(int *)this) / 0x28;
  if (uVar3 < param_1) {
    local_14 = 0;
    local_18 = 0;
    local_1c = 0;
    local_8 = 0;
    local_c = 0;
    local_10 = 0;
    local_4 = 0x3f800000;
    FUN_009cb0d0(this,puVar2,param_1 - uVar3,local_28);
    return;
  }
  puVar1 = (undefined4 *)(*(int *)this + param_1 * 0x28);
  FUN_009bed40(puVar2,puVar2,puVar1);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x66666667) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar4 >> 4) - (iVar4 >> 0x1f)) * 0x28;
  return;
}
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_009cb9b0 @ 0x009cb9b0 (SporeApp(V2).c:930337) [vcall_this]
void FUN_009cb9b0(void *this, void *param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  uVar2 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), *puVar1);
  FUN_009cb840((void *)(*(int *)(*(int *)((int)this + 0xc) + 0x44) + 900),uVar2);
  return;
}

// SP_EditorUtils_GetNullFoot @ 0x009cb9f0 (SporeApp(V2).c:930351) [ci_lift]
void FUN_009cb9f0_ghidra(uint *param_1, int *param_2, int param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int *this;
  uint uVar9;
  undefined1 *puVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  this = (int *)(param_3 + 900);
  iVar5 = *(int *)(*param_2 * 0x468 + 0x200 + *(int *)(param_3 + 900));
  iVar11 = (*(int *)(param_3 + 0x388) - *(int *)(param_3 + 900)) / 0x468;
  uVar9 = iVar11 + (iVar5 != -1) + 1;
  FUN_009cb840(this,uVar9);
  bVar6 = false;
  if ((int)uVar9 <= iVar11) {
    *(undefined1 *)(param_3 + 0x3f5) = 0;
    return;
  }
  iVar7 = iVar11 * 0x468;
  do {
    puVar10 = (undefined1 *)(*this + iVar7);
    FUN_009b3180(puVar10);
    FUN_009384e0((int)puVar10,0x104,&_Format_013f5b98);
    FUN_009384e0((int)(puVar10 + 0x220),0x104,"fake_foot_b%d");
    *(undefined4 *)(puVar10 + 0x378) = 0x3f800000;
    *(undefined4 *)(puVar10 + 0x108) = 0x40600000;
    *(undefined4 *)(puVar10 + 0x104) = 0x6b2c0771;
    *(int *)(puVar10 + 0x1f8) = iVar11;
    *(undefined4 *)(puVar10 + 0x21c) = 0xffffffff;
    *(undefined4 *)(puVar10 + 0x37c) = 0x3f000000;
    if (iVar5 == -1) {
      iVar8 = *param_2;
      *(undefined4 *)(puVar10 + 0x200) = 0xffffffff;
      *(int *)(puVar10 + 0x1fc) = iVar8;
    }
    else {
      iVar8 = iVar5;
      if (!bVar6) {
        iVar8 = *param_2;
      }
      *(int *)(puVar10 + 0x1fc) = iVar8;
      iVar8 = uVar9 - 2;
      if (!bVar6) {
        iVar8 = uVar9 - 1;
      }
      *(int *)(puVar10 + 0x200) = iVar8;
    }
    *(uint *)(puVar10 + 0x10c) = *param_1;
    *(uint *)(puVar10 + 0x110) = param_1[1];
    *(uint *)(puVar10 + 0x114) = param_1[2];
    if (bVar6) {
      *(uint *)(puVar10 + 0x10c) = *param_1 ^ 0x80000000;
    }
    *(undefined4 *)(puVar10 + 0x138) = 0x3c23d70a;
    *(undefined4 *)(puVar10 + 0x13c) = 0x3c23d70a;
    *(undefined4 *)(puVar10 + 0x140) = 0x3c23d70a;
    FUN_009b3090(puVar10 + 0x150,0x746f6f66,1);
    *(undefined4 *)(puVar10 + 0x36c) = 0x7f7fffff;
    iVar8 = *(int *)(puVar10 + 0x1fc) * 0x468 + *this;
    *(int *)(iVar8 + 0x208) = *(int *)(iVar8 + 0x208) + 1;
    fVar12 = *(float *)(puVar10 + 0x10c) - *(float *)(iVar8 + 0x10c);
    fVar1 = *(float *)(iVar8 + 0x124);
    fVar2 = *(float *)(iVar8 + 0x11c);
    fVar13 = *(float *)(puVar10 + 0x110) - *(float *)(iVar8 + 0x110);
    fVar14 = *(float *)(puVar10 + 0x114) - *(float *)(iVar8 + 0x114);
    fVar3 = *(float *)(iVar8 + 0x118);
    fVar4 = *(float *)(iVar8 + 0x120);
    iVar7 = iVar7 + 0x468;
    *(float *)(puVar10 + 0x350) =
         ((fVar2 * fVar3 - -(fVar4 * fVar1)) * fVar13 + (fVar4 * fVar3 + -(fVar2 * fVar1)) * fVar14
         + (-(fVar4 * fVar4) + -(fVar2 * fVar2)) * fVar12) * 2.0 + fVar12;
    *(float *)(puVar10 + 0x354) =
         ((-(fVar4 * fVar4) + -(fVar3 * fVar3)) * fVar13 +
          (fVar4 * fVar2 - -(fVar3 * fVar1)) * fVar14 + (fVar2 * fVar3 + -(fVar4 * fVar1)) * fVar12)
         * 2.0 + fVar13;
    *(float *)(puVar10 + 0x358) =
         ((-(fVar2 * fVar2) + -(fVar3 * fVar3)) * fVar14 +
          (fVar4 * fVar2 + -(fVar3 * fVar1)) * fVar13 + (fVar4 * fVar3 - -(fVar2 * fVar1)) * fVar12)
         * 2.0 + fVar14;
    *(int *)(param_3 + 0x3c8) = *(int *)(param_3 + 0x3c8) + 1;
    iVar11 = iVar11 + 1;
    bVar6 = true;
  } while (iVar11 < (int)uVar9);
  *(undefined1 *)(param_3 + 0x3f5) = 0;
  return;
}

// FUN_009cbdb0 @ 0x009cbdb0 (SporeApp(V2).c:930453) [frame]
#undef _DAT_0155123c
#define _DAT_0155123c (*(undefined4 *)GIMG(0x155123c))
void FUN_009cbdb0(int param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  float fVar2;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar2 = 3.4028235e+38;
  local_14 = 3.4028235e+38;
  FUN_009c8630(&local_14,param_1);
  local_18 = -1;
  local_1c = fVar2;
  FUN_009c86e0(&local_1c,&local_18,param_1);
  local_10 = local_1c;
  if (local_18 != -1) {
    fVar2 = 0.0;
    do {
      if (local_14 <= local_1c) {
        return;
      }
      if ((local_14 - local_10) * _DAT_0155123c <= local_1c - local_10) {
        return;
      }
      iVar1 = local_18 * 0x468 + *(int *)(param_1 + 900);
      local_18 = -1;
      local_c = fVar2;
      local_8 = fVar2;
      local_4 = fVar2;
      if ((*(byte *)(iVar1 + 0x150) & 2) != 0) {
        FUN_009c87e0(&local_c,&local_18,iVar1);
        if (local_18 != -1) {
          SP_EditorUtils_GetNullFoot((uint *)&local_c,&local_18,param_1);
        }
        fVar2 = 0.0;
      }
      local_1c = 3.4028235e+38;
      local_18 = -1;
      FUN_009c86e0(&local_1c,&local_18,param_1);
    } while (local_18 != -1);
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_0155123c

// nSPCreatureAnim_InitCreatureStaticDataFromResource @ 0x009cbee0
/* GHIDRA-STUB: body failed to compile as C: cannot convert to a pointer type @@ local_4b0 = (LPCWSTR)-(fVar22 * fVar1); */
uint nSPCreatureAnim_InitCreatureStaticDataFromResource_ghidra(LPCWSTR param_1, int param_2)
{
  ghidra_unimplemented("nSPCreatureAnim_InitCreatureStaticDataFromResource_ghidra");
  return (uint)0;
}
#if 0
  float fVar1;
  float fVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  float *pfVar8;
  LPCWSTR pWVar9;
  LPCWSTR pWVar10;
  LPCWSTR *ppWVar11;
  uint uVar12;
  uint *puVar13;
  int *piVar14;
  LPCWSTR pWVar15;
  int iVar16;
  int iVar17;
  undefined1 *puVar18;
  float fVar19;
  uint uVar20;
  int *piVar21;
  float fVar22;
  float fVar23;
  int local_4bc;
  uint local_4b8;
  uint local_4b4;
  LPCWSTR local_4b0;
  float local_4ac;
  float local_4a8;
  float local_4a4;
  float local_4a0;
  float local_49c;
  float local_498;
  float local_494;
  float local_490;
  float local_48c;
  float local_488;
  float local_484;
  LPCWSTR local_480;
  float local_47c;
  float local_478;
  float local_474;
  float local_470;
  float local_46c;
  uint local_468;
  float local_464 [3];
  int local_458 [7];
  float local_43c;
  float local_438;
  float local_434;
  float local_42c;
  float local_428;
  float local_424;
  float local_420;
  float local_41c;
  undefined4 local_418;
  undefined4 local_414;
  uint local_410;
  float local_40c [4];
  uint auStack_3fc [255];
  
  FUN_009c1dc0(param_1);
  *(undefined4 *)(param_1 + 0x18c) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x18e) = *(undefined4 *)(param_2 + 0x10);
  uVar4 = FUN_004bb860(*(uint *)(param_2 + 0x18));
  *(undefined4 *)(param_1 + 400) = uVar4;
  local_418 = *(undefined4 *)(param_2 + 8);
  local_410 = *(uint *)(param_2 + 0x10) & 0xe0ffffff;
  local_414 = 0x30bdee3;
  iVar5 = FUN_00552580(&local_418);
  if (iVar5 == 0) {
    FUN_0092cb90(param_1,L"No Pollen Metadata",0x104);
  }
  else {
    FUN_009399c0((int)param_1);
  }
  FUN_006b8db0(param_1,param_1 + 0x104,0x100);
  iVar5 = 3;
  puVar7 = (undefined4 *)(param_2 + 0x40);
  pWVar15 = param_1 + 0x196;
  do {
    *(undefined4 *)(pWVar15 + -4) = puVar7[-2];
    iVar5 = iVar5 + -1;
    *(undefined4 *)(pWVar15 + -2) = puVar7[-1];
    *(undefined4 *)pWVar15 = *puVar7;
    puVar7 = puVar7 + 3;
    pWVar15 = pWVar15 + 6;
  } while (iVar5 != 0);
  fVar19 = (float)((*(int *)(param_2 + 0x9c) - *(int *)(param_2 + 0x98)) / 0x8c);
  pWVar15 = param_1 + 0x1c2;
  local_47c = fVar19;
  FUN_009cb840(pWVar15,(uint)fVar19);
  local_468 = 0;
  if ((fVar19 != 0.0) && (sVar3 = *(short *)(*(int *)(param_2 + 0x98) + 4), sVar3 != -1)) {
    local_468 = (uint)sVar3;
    param_1[0x1f8] = L'\x01';
    param_1[0x1f9] = L'\0';
  }
  *(uint *)(param_1 + 0x1bc) = local_468;
  *(undefined1 *)(param_1 + 0x1c0) = 0;
  *(byte *)((int)param_1 + 0x3f5) = *(byte *)(param_2 + 0x110) & 1;
  local_4b4 = 0;
  if (0 < (int)fVar19) {
    local_4b0 = (LPCWSTR)0x8;
    local_4bc = 0;
    do {
      iVar5 = *(int *)(param_2 + 0x98) + local_4bc;
      if ((int)local_4b4 < (int)local_468) {
        uVar12 = local_4b4 + 1;
      }
      else {
        uVar12 = -(uint)(local_4b4 != local_468) & local_4b4;
      }
      puVar18 = (undefined1 *)(uVar12 * 0x468 + *(int *)pWVar15);
      FUN_009b3180(puVar18);
      *(undefined4 *)(puVar18 + 0x108) = *(undefined4 *)(iVar5 + 0x84);
      *(undefined4 *)(puVar18 + 0x104) = *(undefined4 *)(iVar5 + 0x88);
      *(uint *)(puVar18 + 0x1f8) = uVar12;
      *(uint *)(puVar18 + 0x21c) = local_4b4;
      FUN_009384e0((int)puVar18,0x104,"0x%08x!0x%08x.prop");
      FUN_009384e0((int)(puVar18 + 0x220),0x104,"joint_b%d_n%d");
      *(undefined4 *)(puVar18 + 0x424) = 0;
      *(undefined4 *)(puVar18 + 0x428) = 0;
      puVar18[0x42c] = 0;
      if ((*(byte *)(iVar5 + 8) & 0x20) != 0) {
        *(undefined4 *)(puVar18 + 0x424) = *(undefined4 *)(iVar5 + 0x80);
      }
      if ((*(byte *)(iVar5 + 8) & 0x40) != 0) {
        *(undefined4 *)(puVar18 + 0x428) = *(undefined4 *)(iVar5 + 0x80);
      }
      if ((*(ushort *)(iVar5 + 8) & 0x400) != 0) {
        puVar18[0x42c] = 1;
      }
      puVar18[0x370] = ~(byte)((ushort)*(undefined2 *)(iVar5 + 8) >> 9) & 1;
      puVar18[0x371] = (byte)((ushort)*(undefined2 *)(iVar5 + 8) >> 0xb) & 1;
      *(undefined4 *)(puVar18 + 0x378) = *(undefined4 *)(iVar5 + 0x2c);
      *(undefined4 *)(puVar18 + 0x37c) = *(undefined4 *)(iVar5 + 0x6c);
      local_42c = *(float *)(iVar5 + 0x54);
      local_428 = *(float *)(iVar5 + 0x58);
      local_424 = *(float *)(iVar5 + 0x5c);
      local_498 = *(float *)(iVar5 + 0x2c);
      local_48c = *(float *)(iVar5 + 0x14) * local_498;
      local_488 = *(float *)(iVar5 + 0x18) * local_498;
      local_484 = *(float *)(iVar5 + 0x1c) * local_498;
      local_4a0 = *(float *)(iVar5 + 0x20) * local_498;
      local_49c = *(float *)(iVar5 + 0x24) * local_498;
      local_498 = *(float *)(iVar5 + 0x28) * local_498;
      local_464[2] = 0.0;
      local_458[0] = 0;
      local_458[1] = 0;
      local_458[3] = 0;
      local_458[4] = 0;
      local_458[5] = 0;
      local_458[6] = 0x3f800000;
      local_458[2] = 0x3f800000;
      local_464[1] = 1.0;
      iVar16 = 0;
      piVar14 = (int *)(iVar5 + 0x38);
      do {
        iVar6 = iVar16 + 1;
        local_464[iVar6] = (float)piVar14[-2];
        local_458[iVar6] = piVar14[-1];
        local_458[iVar16 + 4] = *piVar14;
        iVar16 = iVar6;
        piVar14 = piVar14 + 3;
      } while (iVar6 < 3);
      puVar7 = (undefined4 *)FUN_009a4f10(local_40c,local_464 + 1);
      *(undefined4 *)(puVar18 + 0x118) = *puVar7;
      *(undefined4 *)(puVar18 + 0x11c) = puVar7[1];
      *(undefined4 *)(puVar18 + 0x120) = puVar7[2];
      *(undefined4 *)(puVar18 + 0x124) = puVar7[3];
      fVar19 = *(float *)(puVar18 + 0x11c);
      local_434 = (local_49c + local_488) * 0.5;
      local_438 = (local_4a0 + local_48c) * 0.5;
      fVar23 = (local_498 + local_484) * 0.5;
      local_43c = *(float *)(puVar18 + 0x124);
      fVar1 = *(float *)(puVar18 + 0x118);
      local_41c = fVar19 * local_43c;
      local_420 = fVar1 * local_43c;
      fVar2 = *(float *)(puVar18 + 0x120);
      local_43c = fVar2 * local_43c;
      local_478 = -(fVar1 * fVar1);
      local_46c = fVar2 * fVar1;
      local_470 = fVar2 * fVar19;
      fVar22 = ((-(fVar19 * fVar19) + local_478) * fVar23 + (local_470 + local_420) * local_434 +
               (local_46c - local_41c) * local_438) * 2.0 + fVar23 + local_424;
      local_4a4 = local_424 - fVar22;
      *(float *)(puVar18 + 0x114) = fVar22;
      fVar22 = ((local_46c + local_41c) * fVar23 + (fVar19 * fVar1 - local_43c) * local_434 +
               (-(fVar2 * fVar2) + -(fVar19 * fVar19)) * local_438) * 2.0 + local_438 + local_42c;
      local_4ac = local_42c - fVar22;
      local_4a8 = ((-(fVar2 * fVar2) + local_478) * local_434 + (local_470 - local_420) * fVar23 +
                  (fVar19 * fVar1 + local_43c) * local_438) * 2.0 + local_434 + local_428;
      *(float *)(puVar18 + 0x10c) = fVar22;
      *(float *)(puVar18 + 0x110) = local_4a8;
      fVar19 = *(float *)(puVar18 + 0x118);
      local_4a8 = local_428 - local_4a8;
      fVar1 = *(float *)(puVar18 + 0x124);
      local_494 = -(fVar19 * fVar1);
      fVar2 = *(float *)(puVar18 + 0x11c);
      local_490 = -(fVar2 * fVar1);
      fVar22 = *(float *)(puVar18 + 0x120);
      local_474 = -(fVar19 * fVar19);
      local_464[0] = -(fVar22 * fVar1);
      *(float *)(puVar18 + 0x144) =
           ((-(fVar22 * fVar22) + -(fVar2 * fVar2)) * local_4ac +
            (fVar2 * fVar19 - local_464[0]) * local_4a8 + (fVar22 * fVar19 + local_490) * local_4a4)
           * 2.0 + local_4ac;
      *(float *)(puVar18 + 0x148) =
           ((fVar2 * fVar19 + local_464[0]) * local_4ac +
            (-(fVar22 * fVar22) + local_474) * local_4a8 + (fVar22 * fVar2 - local_494) * local_4a4)
           * 2.0 + local_4a8;
      *(float *)(puVar18 + 0x14c) =
           ((fVar22 * fVar19 - local_490) * local_4ac + (-(fVar2 * fVar2) + local_474) * local_4a4 +
           (fVar22 * fVar2 + local_494) * local_4a8) * 2.0 + local_4a4;
      *(float *)(puVar18 + 0x138) = (local_4a0 - local_48c) * 0.5;
      *(float *)(puVar18 + 0x140) = (local_498 - local_484) * 0.5;
      *(float *)(puVar18 + 0x13c) = (local_49c - local_488) * 0.5;
      *(undefined4 *)(puVar18 + 0x324) = 0;
      *(undefined4 *)(puVar18 + 0x328) = 0;
      *(undefined4 *)(puVar18 + 0x32c) = 0;
      fVar19 = *(float *)(iVar5 + 0x2c);
      fVar1 = *(float *)(iVar5 + 100);
      fVar2 = *(float *)(iVar5 + 0x68);
      pfVar8 = (float *)(puVar18 + 0x138);
      *(float *)(puVar18 + 0x330) = *(float *)(iVar5 + 0x60) * fVar19 + *(float *)(puVar18 + 0x144);
      *(float *)(puVar18 + 0x334) = *(float *)(puVar18 + 0x148) + fVar1 * fVar19;
      *(float *)(puVar18 + 0x338) = *(float *)(puVar18 + 0x14c) + fVar2 * fVar19;
      iVar16 = 3;
      do {
        if (*pfVar8 <= 0.0) {
          *pfVar8 = 0.1;
        }
        pfVar8 = pfVar8 + 1;
        iVar16 = iVar16 + -1;
      } while (iVar16 != 0);
      local_480 = (LPCWSTR)(uint)*(byte *)(iVar5 + 0x10);
      if (local_480 != (LPCWSTR)0x0) {
        puVar7 = (undefined4 *)(puVar18 + 0x158);
        pWVar9 = (LPCWSTR)0x0;
        do {
          *puVar7 = *(undefined4 *)
                     (*(int *)(param_2 + 0xac) + ((uint)*(ushort *)(iVar5 + 0xc) + (int)pWVar9) * 4)
          ;
          pWVar10 = (LPCWSTR)((int)pWVar9 + 1);
          puVar18[(int)(pWVar9 + 0xec)] =
               *(undefined1 *)
                ((uint)*(ushort *)(iVar5 + 0xc) + *(int *)(param_2 + 0xc0) + -1 + (int)pWVar10);
          puVar7 = puVar7 + 1;
          pWVar9 = pWVar10;
        } while (pWVar10 < local_480);
      }
      FUN_009fc220((undefined4 *)(puVar18 + 0x150));
      if ((puVar18[0x154] & 4) != 0) {
        *(int *)(param_1 + 0x1e4) = *(int *)(param_1 + 0x1e4) + 1;
      }
      if (*(byte *)(iVar5 + 10) == 0) {
        uVar12 = 0xffffffff;
      }
      else {
        uVar12 = (uint)*(byte *)(iVar5 + 10);
      }
      *(uint *)(puVar18 + 0x33c) = uVar12;
      puVar18[0x340] = *(byte *)(iVar5 + 9) & 1;
      local_480 = (LPCWSTR)(uint)*(byte *)(iVar5 + 0x11);
      ppWVar11 = &local_4b0;
      if ((LPCWSTR)(uint)*(byte *)(iVar5 + 0x11) < (LPCWSTR)0x9) {
        ppWVar11 = &local_480;
      }
      uVar12 = 0;
      *(LPCWSTR *)(puVar18 + 0x380) = *ppWVar11;
      if (*(char *)(iVar5 + 0x11) != '\0') {
        puVar7 = (undefined4 *)(puVar18 + 0x394);
        do {
          puVar7[-2] = *(undefined4 *)
                        (*(int *)(param_2 + 0xe8) + (*(ushort *)(iVar5 + 0xe) + uVar12) * 4);
          *puVar7 = *(undefined4 *)
                     (*(int *)(param_2 + 0xfc) + (*(ushort *)(iVar5 + 0xe) + uVar12) * 4);
          iVar16 = *(int *)(*(int *)(param_2 + 0xd4) + (*(ushort *)(iVar5 + 0xe) + uVar12) * 4);
          puVar7[-4] = iVar16;
          if (iVar16 == 0) {
            *(undefined1 *)(param_1 + 0x1c0) = 1;
          }
          uVar12 = uVar12 + 1;
          puVar7 = puVar7 + 5;
        } while (uVar12 < *(byte *)(iVar5 + 0x11));
      }
      if (*(short *)(iVar5 + 4) == -1) {
        *(undefined4 *)(puVar18 + 0x1fc) = 0xffffffff;
      }
      else {
        uVar12 = (uint)*(short *)(iVar5 + 4);
        if ((int)uVar12 < (int)local_468) {
          *(uint *)(puVar18 + 0x1fc) = uVar12 + 1;
        }
        else {
          *(uint *)(puVar18 + 0x1fc) = -(uint)(uVar12 != local_468) & uVar12;
        }
      }
      local_4bc = local_4bc + 0x8c;
      *(int *)(puVar18 + 0x200) = (int)*(short *)(iVar5 + 6);
      local_4b4 = local_4b4 + 1;
      *(undefined4 *)(puVar18 + 0x204) = 0xffffffff;
      *(undefined4 *)(puVar18 + 0x208) = 0;
      *(undefined4 *)(puVar18 + 0x36c) = 0x7f7fffff;
      fVar19 = local_47c;
    } while ((int)local_4b4 < (int)local_47c);
  }
  if (fVar19 != 0.0) {
    local_4bc = 0;
    local_478 = fVar19;
    do {
      iVar16 = *(int *)pWVar15;
      iVar5 = local_4bc + iVar16;
      iVar6 = *(int *)(local_4bc + 0x21c + iVar16) * 0x8c + *(int *)(param_2 + 0x98);
      if (*(int *)(iVar5 + 0x1fc) != -1) {
        iVar17 = *(int *)(iVar5 + 0x1fc) * 0x468;
        piVar14 = (int *)(iVar17 + 0x208 + iVar16);
        *piVar14 = *piVar14 + 1;
        local_48c = *(float *)(iVar6 + 0x54);
        local_488 = *(float *)(iVar6 + 0x58);
        local_484 = *(float *)(iVar6 + 0x5c);
        iVar17 = iVar17 + iVar16;
        if ((*(char *)(iVar6 + 0xb) == '\x05') && (-1 < *(short *)(iVar6 + 4))) {
          iVar16 = *(int *)(param_2 + 0x98);
          iVar6 = *(short *)(iVar6 + 4) * 0x8c;
          local_488 = (*(float *)(iVar6 + 0x58 + iVar16) + local_488) * 0.5;
          local_484 = (*(float *)(iVar6 + 0x5c + iVar16) + local_484) * 0.5;
          local_48c = (local_48c + *(float *)(iVar6 + 0x54 + iVar16)) * 0.5;
        }
        local_4a8 = local_488 - *(float *)(iVar17 + 0x110);
        local_4ac = local_48c - *(float *)(iVar17 + 0x10c);
        fVar19 = *(float *)(iVar17 + 0x11c);
        local_4a4 = local_484 - *(float *)(iVar17 + 0x114);
        fVar1 = *(float *)(iVar17 + 0x124);
        fVar2 = *(float *)(iVar17 + 0x118);
        local_474 = -(fVar2 * fVar1);
        fVar22 = *(float *)(iVar17 + 0x120);
        local_47c = -(fVar2 * fVar2);
        local_4b0 = (LPCWSTR)-(fVar22 * fVar1);
        local_494 = fVar22 * fVar19;
        local_480 = (LPCWSTR)-(fVar19 * fVar1);
        *(float *)(iVar5 + 0x350) =
             ((fVar19 * fVar2 - (float)local_4b0) * local_4a8 +
              (fVar22 * fVar2 + (float)local_480) * local_4a4 +
             (-(fVar22 * fVar22) + -(fVar19 * fVar19)) * local_4ac) * 2.0 + local_4ac;
        *(float *)(iVar5 + 0x354) =
             ((-(fVar22 * fVar22) + local_47c) * local_4a8 + (local_494 - local_474) * local_4a4 +
             (fVar19 * fVar2 + (float)local_4b0) * local_4ac) * 2.0 + local_4a8;
        *(float *)(iVar5 + 0x358) =
             ((fVar22 * fVar2 - (float)local_480) * local_4ac +
              (-(fVar19 * fVar19) + local_47c) * local_4a4 + (local_494 + local_474) * local_4a8) *
             2.0 + local_4a4;
        local_4a0 = local_48c - *(float *)(iVar5 + 0x10c);
        fVar19 = *(float *)(iVar5 + 0x124);
        fVar1 = *(float *)(iVar5 + 0x11c);
        local_49c = local_488 - *(float *)(iVar5 + 0x110);
        local_498 = local_484 - *(float *)(iVar5 + 0x114);
        fVar2 = *(float *)(iVar5 + 0x118);
        local_470 = -(fVar2 * fVar19);
        fVar22 = *(float *)(iVar5 + 0x120);
        local_490 = -(fVar22 * fVar19);
        local_46c = -(fVar2 * fVar2);
        local_464[0] = -(fVar1 * fVar19);
        *(float *)(iVar5 + 0x344) =
             ((fVar1 * fVar2 - local_490) * local_49c + (fVar22 * fVar2 + local_464[0]) * local_498
             + (-(fVar22 * fVar22) + -(fVar1 * fVar1)) * local_4a0) * 2.0 + local_4a0;
        *(float *)(iVar5 + 0x348) =
             ((-(fVar22 * fVar22) + local_46c) * local_49c +
              (fVar22 * fVar1 - local_470) * local_498 + (fVar1 * fVar2 + local_490) * local_4a0) *
             2.0 + local_49c;
        *(float *)(iVar5 + 0x34c) =
             ((-(fVar1 * fVar1) + local_46c) * local_498 + (fVar22 * fVar1 + local_470) * local_49c
             + (fVar22 * fVar2 - local_464[0]) * local_4a0) * 2.0 + local_498;
        puVar7 = (undefined4 *)FUN_009b53f0(&local_42c,iVar5,1.0);
        *(undefined4 *)(iVar5 + 0x35c) = *puVar7;
        *(undefined4 *)(iVar5 + 0x360) = puVar7[1];
        *(undefined4 *)(iVar5 + 0x364) = puVar7[2];
        *(float *)(iVar5 + 0x368) =
             SQRT(*(float *)(iVar5 + 0x35c) * *(float *)(iVar5 + 0x35c) +
                  *(float *)(iVar5 + 0x360) * *(float *)(iVar5 + 0x360) +
                  *(float *)(iVar5 + 0x364) * *(float *)(iVar5 + 0x364));
      }
      local_4bc = local_4bc + 0x468;
      local_478 = (float)((int)local_478 - 1);
    } while (local_478 != 0.0);
  }
  if ((*(int *)(param_1 + 0x1e4) == 0) && (*(int *)(param_1 + 0x1f8) == 0)) {
    FUN_009cbdb0((int)param_1);
  }
  uVar12 = FUN_009c4a30(param_1);
  if ((char)param_1[0x1fa] == '\0') {
    *(undefined1 *)((int)param_1 + 0x3f5) = 0;
  }
  if ((char)uVar12 != '\0') {
    iVar5 = *(int *)(param_1 + 0x1c4) - *(int *)pWVar15 >> 0x1f;
    uVar20 = 0;
    if ((*(int *)(param_1 + 0x1c4) - *(int *)pWVar15) / 0x468 + iVar5 != iVar5) {
      puVar13 = (uint *)(*(int *)pWVar15 + 0x21c);
      do {
        if (*puVar13 < 0xff) {
          auStack_3fc[*puVar13] = puVar13[-9];
        }
        puVar13 = puVar13 + 0x11a;
        uVar20 = uVar20 + 1;
      } while (uVar20 < (uint)((*(int *)(param_1 + 0x1c4) - *(int *)pWVar15) / 0x468));
    }
    local_4b8 = (*(int *)(param_2 + 0x118) - *(int *)(param_2 + 0x114)) / 0x38;
    pWVar9 = param_1 + 0x1cc;
    local_4b0 = pWVar9;
    FUN_009cb8f0(pWVar9,local_4b8);
    piVar14 = (int *)0x0;
    if (local_4b8 != 0) {
      local_4b4 = 0;
      local_4bc = 0;
      do {
        piVar14 = (int *)(*(int *)(param_2 + 0x114) + local_4bc);
        piVar21 = (int *)(*(int *)pWVar9 + local_4b4);
        iVar16 = *piVar14 * 0x8c + *(int *)(param_2 + 0x98);
        iVar5 = auStack_3fc[*piVar14] * 0x468 + *(int *)pWVar15;
        piVar21[1] = auStack_3fc[*piVar14];
        *piVar21 = piVar14[1];
        piVar21[2] = *(int *)(iVar16 + 0x2c);
        fVar19 = *(float *)(iVar16 + 0x2c);
        fVar1 = (float)piVar14[3];
        fVar2 = (float)piVar14[4];
        fVar22 = *(float *)(iVar5 + 0x148);
        fVar23 = *(float *)(iVar5 + 0x14c);
        piVar21[3] = (int)(*(float *)(iVar5 + 0x144) + fVar19 * (float)piVar14[2]);
        piVar21[4] = (int)(fVar22 + fVar1 * fVar19);
        piVar21[5] = (int)(fVar23 + fVar2 * fVar19);
        local_464[2] = 0.0;
        local_458[0] = 0;
        local_458[1] = 0;
        local_458[3] = 0;
        local_458[4] = 0;
        local_458[5] = 0;
        local_458[6] = 0x3f800000;
        local_458[2] = 0x3f800000;
        local_464[1] = 1.0;
        iVar5 = 0;
        piVar14 = piVar14 + 7;
        do {
          iVar16 = iVar5 + 1;
          local_464[iVar16] = (float)piVar14[-2];
          local_458[iVar16] = piVar14[-1];
          local_458[iVar5 + 4] = *piVar14;
          iVar5 = iVar16;
          piVar14 = piVar14 + 3;
        } while (iVar16 < 3);
        piVar14 = (int *)FUN_009a4f10(local_40c,local_464 + 1);
        local_4bc = local_4bc + 0x38;
        piVar21[6] = *piVar14;
        local_4b4 = local_4b4 + 0x28;
        piVar21[7] = piVar14[1];
        local_4b8 = local_4b8 - 1;
        piVar21[8] = piVar14[2];
        piVar21[9] = piVar14[3];
        pWVar9 = local_4b0;
      } while (local_4b8 != 0);
    }
    uVar12 = CONCAT31((int3)((uint)piVar14 >> 8),(char)uVar12);
  }
  return uVar12;
#endif

// FUN_009ccfe0 @ 0x009ccfe0 (SporeApp(V2).c:930975) [ci_lift, regvars, stackref, vcall_this]
void FUN_009ccfe0_ghidra(void *this, void *param_1)
{
  undefined4 stack0x00000000;
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  iVar2 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), *puVar1);
  if (iVar2 == -1) {
    *(undefined4 *)(*(int *)(*(int *)((int)this + 0xc) + 0x40) + 0x1fc) = 0xffffffff;
    return;
  }
  piVar3 = A_map_3ede70((void *)(*(int *)((int)this + 0xc) + 0x48),(uint *)&stack0x00000000);
  *(int *)(*(int *)(*(int *)((int)this + 0xc) + 0x40) + 0x1fc) = *piVar3;
  return;
}

// FUN_009cd040 @ 0x009cd040 (SporeApp(V2).c:930995) [vcall_this]
void FUN_009cd040(void *this, void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  *(undefined4 *)(*(int *)((int)this + 0x30) + 8) = 0;
  iVar1 = *(int *)((int)this + 0x30);
  *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 4) * 0x468 + *(int *)(*(int *)(iVar1 + 0x44) + 900);
  FUN_009b3180(*(undefined1 **)(*(int *)((int)this + 0x30) + 0x40));
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x30) + 0x40) + 0x108) = 0x40626000;
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x30) + 0x40) + 0x104) = 0xffffffff;
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x30) + 0x40) + 0x1f8) =
       *(undefined4 *)(*(int *)((int)this + 0x30) + 4);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x30) + 0x40) + 0x200) = 0xfffffffe;
  uVar3 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), *puVar2);
  *(undefined4 *)(*(int *)(*(int *)((int)this + 0x30) + 0x40) + 0x21c) = uVar3;
  iVar1 = *(int *)(*(int *)((int)this + 0x30) + 0x40);
  piVar4 = A_map_3ede70((void *)(*(int *)((int)this + 0x30) + 0x48),(uint *)(iVar1 + 0x21c));
  *piVar4 = *(int *)(iVar1 + 0x1f8);
  (**(code **)(**(int **)((int)this + 4) + 0x8c))((void *)(*(int *)((int)this + 4)), this);
  return;
}

// FUN_009cd110 @ 0x009cd110 (SporeApp(V2).c:931024) [frame, vcall_this]
undefined1 FUN_009cd110(short *param_1, char *param_2)
{
  GHIDRA_FRAME(0x680);
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  FILE *pFVar5;
  char *pcVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  uint *puVar10;
  uint uVar11;
  short *psVar12;
  int iVar13;
  int iVar14;
  char **_Format;
#define local_679 GHIDRA_FVAR(undefined1, 0x679)
#define local_678 GHIDRA_FVAR(char *, 0x678)
#define local_674 GHIDRA_FVAR(undefined4, 0x674)
#define local_670 GHIDRA_FVAR(undefined4, 0x670)
#define local_66c GHIDRA_FVAR(undefined4, 0x66c)
#define local_664 GHIDRA_FVAR(undefined4, 0x664)
#define local_660 GHIDRA_FVAR(undefined4, 0x660)
#define local_65c GHIDRA_FVAR(undefined4, 0x65c)
#define local_658 GHIDRA_FVAR(undefined4, 0x658)
#define local_654 GHIDRA_FVAR(undefined4, 0x654)
#define local_650 GHIDRA_FVAR(undefined4, 0x650)
#define local_64c GHIDRA_FVAR(undefined4, 0x64c)
#define local_648 GHIDRA_FVAR(undefined4, 0x648)
#define local_644 GHIDRA_FVAR(undefined4, 0x644)
#define local_640 GHIDRA_FVAR(undefined4, 0x640)
#define local_63c GHIDRA_FVAR(undefined4, 0x63c)
#define local_638 GHIDRA_FVAR(undefined4, 0x638)
#define local_634 GHIDRA_FVAR(undefined4, 0x634)
#define local_630 GHIDRA_FVAR(short *, 0x630)
#define local_62c GHIDRA_FARR(undefined1, [4], 0x62c)
#define local_628 GHIDRA_FVAR(undefined4 ***, 0x628)
#define local_624 GHIDRA_FVAR(undefined4 ***, 0x624)
#define local_620 GHIDRA_FVAR(undefined4 *, 0x620)
#define local_61c GHIDRA_FVAR(undefined4, 0x61c)
#define local_618 GHIDRA_FVAR(undefined4, 0x618)
#define local_610 GHIDRA_FARR(char, [16], 0x610)
#define local_600 GHIDRA_FARR(CHAR, [456], 0x600)
#define acStack_438 GHIDRA_FARR(char, [1036], 0x438)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
  
  local_679 = 0;
  pFVar5 = fopen(param_2,"r");
  if (pFVar5 == (FILE *)0x0) {
    return 0;
  }
  fgets(local_610,0xd,pFVar5);
  fclose(pFVar5);
  FUN_009c1dc0(param_1);
  pcVar6 = param_2;
  do {
    cVar4 = *pcVar6;
    pcVar6[(int)param_1 + (0x208 - (int)param_2)] = cVar4;
    pcVar6 = pcVar6 + 1;
  } while (cVar4 != '\0');
  FUN_009a9b70(param_2,0x200,local_600,&local_678);
  pcVar6 = strrchr(local_678,0x2e);
  *pcVar6 = '\0';
  psVar12 = param_1;
  for (; local_678 != pcVar6 + 1; local_678 = local_678 + 1) {
    *psVar12 = (short)*local_678;
    psVar12 = psVar12 + 1;
  }
  local_628 = &local_628;
  local_674 = 0x1ff0ee3;
  local_670 = 0;
  local_66c = 0;
  local_65c = 0;
  local_660 = 0;
  local_664 = 0;
  local_650 = 0;
  local_654 = 0;
  local_658 = 0;
  local_644 = 0;
  local_648 = 0;
  local_64c = 0;
  local_638 = 0;
  local_63c = 0;
  local_640 = 0;
  local_634 = 0;
  local_630 = param_1;
  local_620 = (undefined4 *)0x0;
  local_61c = 0;
  local_618 = 0;
  local_624 = local_628;
  pcVar6 = strstr(local_610,"group blocks");
  puVar8 = local_620;
  if (pcVar6 == (char *)0x0) {
    piVar7 = FUN_008408d0();
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    (**(code **)(*piVar7 + 8))((void *)(piVar7));
    (**(code **)(*piVar7 + 0x10))((void *)(piVar7), &local_674);
    (**(code **)(*piVar7 + 0x28))((void *)(piVar7), 4,5);
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Anim/crncmd",0);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar8);
      *puVar8 = &PTR_LAB_014474e8;
    }
    (**(code **)(*piVar7 + 0x14))((void *)(piVar7), PTR_DAT_01550fe4,puVar8);
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Anim/isplantcmd",0);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar8);
      *puVar8 = &PTR_FUN_0144744c;
    }
    (**(code **)(*piVar7 + 0x14))((void *)(piVar7), PTR_s_isplant_01550fec,puVar8);
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Anim/calrtblkicmd",0);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar8);
      *puVar8 = &PTR_FUN_01447464;
    }
    (**(code **)(*piVar7 + 0x14))((void *)(piVar7), PTR_s_cal3DRootBlockIndex_01550fcc,puVar8);
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Anim/numblkcmd",0);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      EA_ArgScript_cCommandBase_cCommandBase_022040(puVar8);
      *puVar8 = &PTR_FUN_0144747c;
    }
    (**(code **)(*piVar7 + 0x14))((void *)(piVar7), PTR_s_numBlocks_01550ff0,puVar8);
    puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Anim/blkblkcmd",0);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)0x0;
    }
    else {
      FUN_0083cdd0(puVar8);
      *puVar8 = &PTR_FUN_01447494;
    }
    (**(code **)(*piVar7 + 0x14))((void *)(piVar7), PTR_s_block_01550fc4,puVar8);
    (**(code **)(*piVar7 + 0x30))((void *)(piVar7));
    cVar4 = (**(code **)(*piVar7 + 0x48))((void *)(piVar7), uStack_2c);
    if (cVar4 == '\0') {
      uVar9 = (**(code **)(*piVar7 + 0x58))((void *)(piVar7));
      sprintf(acStack_438,"error occurred: \'%s\'\n",uVar9);
      pcVar6 = acStack_438;
      _Format = &_Format_013f5b98;
      pFVar5 = __iob_func();
      fprintf(pFVar5 + 2,(char *)_Format,pcVar6);
    }
    (**(code **)(*piVar7 + 0x34))((void *)(piVar7), cVar4 == '\0');
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7));
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    iVar13 = (*(int *)(param_1 + 0x1c4) - *(int *)(param_1 + 0x1c2)) / 0x468;
    if (iVar13 != 0) {
      iVar14 = 0;
      do {
        puVar1 = (uint *)(*(int *)(param_1 + 0x1c2) + iVar14 + 0x200);
        if ((*puVar1 != 0xfffffffe) && (*puVar1 != 0xffffffff)) {
          puVar10 = (uint *)A_map_3ede70(local_62c,puVar1);
          *puVar1 = *puVar10;
        }
        iVar14 = iVar14 + 0x468;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
      cVar4 = '\0';
    }
    puVar8 = local_620;
    if (cVar4 != '\0') {
      iVar13 = (*(int *)(param_1 + 0x1c4) - *(int *)(param_1 + 0x1c2)) / 0x468;
      if (iVar13 != 0) {
        iVar14 = 0;
        do {
          iVar2 = *(int *)(param_1 + 0x1c2);
          FUN_009b3010((undefined4 *)(iVar2 + iVar14 + 0x150));
          if ((*(byte *)(iVar2 + iVar14 + 0x154) & 4) != 0) {
            *(int *)(param_1 + 0x1e4) = *(int *)(param_1 + 0x1e4) + 1;
          }
          iVar14 = iVar14 + 0x468;
          iVar13 = iVar13 + -1;
        } while (iVar13 != 0);
      }
      if ((*(int *)(param_1 + 0x1e4) == 0) && (*(int *)(param_1 + 0x1f8) == 0)) {
        FUN_009cbdb0((int)param_1);
      }
      uVar11 = FUN_009c4a30(param_1);
      local_679 = (undefined1)uVar11;
      puVar8 = local_620;
    }
  }
  while (puVar8 != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puVar8);
    puVar3 = (undefined4 *)puVar8[1];
    FUN_00f47380((int)puVar8);
    puVar8 = puVar3;
  }
  return local_679;
}
#undef local_679
#undef local_678
#undef local_674
#undef local_670
#undef local_66c
#undef local_664
#undef local_660
#undef local_65c
#undef local_658
#undef local_654
#undef local_650
#undef local_64c
#undef local_648
#undef local_644
#undef local_640
#undef local_63c
#undef local_638
#undef local_634
#undef local_630
#undef local_62c
#undef local_628
#undef local_624
#undef local_620
#undef local_61c
#undef local_618
#undef local_610
#undef local_600
#undef acStack_438
#undef uStack_2c

// FUN_009cd580 @ 0x009cd580 (SporeApp(V2).c:931234) [frame]
void FUN_009cd580(int param_1, float *param_2, float *param_3, int param_4)
{
  GHIDRA_FRAME(0x50);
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
  int iVar15;
  int *piVar16;
  int iVar17;
  float *pfVar18;
  uint uVar19;
  float *pfVar20;
  undefined4 *puVar21;
  float *pfVar22;
  int *piVar23;
  float fVar24;
  float fVar25;
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FARR(float, [3], 0x44)
#define local_38 GHIDRA_FARR(float, [3], 0x38)
#define local_2c GHIDRA_FARR(float, [3], 0x2c)
#define local_20 GHIDRA_FARR(float, [4], 0x20)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  pfVar18 = param_2;
  iVar17 = param_1;
  iVar15 = *(int *)(param_1 + 0x274);
  if (iVar15 == 0) {
    if (param_2 != (float *)0x0) {
      pfVar20 = (float *)FUN_0099c1a0(local_2c,(float *)(param_1 + 0x3c),(float *)(param_1 + 0x278))
      ;
      fVar24 = *(float *)(iVar17 + 0x1c);
      fVar25 = *(float *)(iVar17 + 0x20);
      fVar1 = pfVar20[1];
      fVar2 = pfVar20[2];
      *pfVar18 = *(float *)(iVar17 + 0x18) + *pfVar20;
      pfVar18[1] = fVar24 + fVar1;
      pfVar18[2] = fVar25 + fVar2;
    }
    if (param_3 != (float *)0x0) {
      fVar24 = *(float *)(iVar17 + 0x3c);
      fVar25 = *(float *)(iVar17 + 0x284);
      fVar1 = *(float *)(iVar17 + 0x290);
      fVar2 = *(float *)(iVar17 + 0x40);
      fVar3 = *(float *)(iVar17 + 0x28c);
      fVar4 = *(float *)(iVar17 + 0x44);
      fVar5 = *(float *)(iVar17 + 0x288);
      fVar6 = *(float *)(iVar17 + 0x48);
      fVar7 = *(float *)(iVar17 + 0x44);
      fVar8 = *(float *)(iVar17 + 0x284);
      fVar9 = *(float *)(iVar17 + 0x288);
      fVar10 = *(float *)(iVar17 + 0x48);
      fVar11 = *(float *)(iVar17 + 0x48);
      fVar12 = *(float *)(iVar17 + 0x284);
      fVar13 = *(float *)(iVar17 + 0x288);
      fVar14 = *(float *)(iVar17 + 0x44);
      *param_3 = ((fVar24 * fVar1 + fVar25 * *(float *)(iVar17 + 0x48)) -
                 *(float *)(iVar17 + 0x44) * *(float *)(iVar17 + 0x288)) + fVar2 * fVar3;
      param_3[1] = (fVar2 * fVar1 + fVar4 * fVar25 + fVar5 * fVar6) - fVar3 * fVar24;
      param_3[2] = (fVar7 * fVar1 - fVar2 * fVar8) + fVar9 * fVar24 + fVar3 * fVar10;
      param_3[3] = ((fVar1 * fVar11 - fVar24 * fVar12) - fVar2 * fVar13) - fVar3 * fVar14;
      return;
    }
  }
  else if (iVar15 == 1) {
    if (param_2 != (float *)0x0) {
      *param_2 = *(float *)(param_1 + 0x278);
      param_2[1] = *(float *)(param_1 + 0x27c);
      param_2[2] = *(float *)(param_1 + 0x280);
    }
    if (param_3 != (float *)0x0) {
      *param_3 = *(float *)(param_1 + 0x284);
      param_3[1] = *(float *)(param_1 + 0x288);
      param_3[2] = *(float *)(param_1 + 0x28c);
      param_3[3] = *(float *)(param_1 + 0x290);
      return;
    }
  }
  else if ((((iVar15 == 2) && (piVar16 = *(int **)(param_1 + 0x294), piVar16 != (int *)0x0)) &&
           (*piVar16 != 0)) &&
          (uVar19 = FUN_009b2340(&param_1,1,*piVar16,(uint *)(param_1 + 0x298),0,'\0'),
          iVar15 = param_4, pfVar18 = param_2, uVar19 != 0)) {
    piVar23 = (int *)(param_1 * 700 + piVar16[0xb9]);
    if (param_2 != (float *)0x0) {
      if (param_4 == 0) {
        pfVar20 = (float *)FUN_0099c1a0(local_38,(float *)(piVar16 + 0xf),(float *)(piVar23 + 4));
        fVar24 = (float)piVar16[7] + pfVar20[1];
        fVar25 = (float)piVar16[8] + pfVar20[2];
      }
      else {
        iVar17 = *piVar23;
        local_48 = (float)piVar16[0x1c];
        local_50 = *(float *)(iVar17 + 0x10c) * local_48;
        local_4c = *(float *)(iVar17 + 0x110) * local_48;
        local_48 = *(float *)(iVar17 + 0x114) * local_48;
        pfVar20 = (float *)FUN_0099c1a0(local_44,(float *)(piVar16 + 0xf),&local_50);
        fVar24 = pfVar20[1] + (float)piVar16[7];
        fVar25 = pfVar20[2] + (float)piVar16[8];
      }
      fVar1 = *pfVar20;
      fVar2 = (float)piVar16[6];
      pfVar18[2] = fVar25;
      pfVar18[1] = fVar24;
      *pfVar18 = fVar1 + fVar2;
    }
    pfVar18 = param_3;
    if (param_3 != (float *)0x0) {
      if (iVar15 == 0) {
        pfVar22 = (float *)(piVar23 + 7);
        pfVar20 = local_10;
      }
      else {
        pfVar22 = (float *)(*piVar23 + 0x118);
        pfVar20 = local_20;
      }
      puVar21 = (undefined4 *)FUN_0099c0b0(pfVar20,(float *)(piVar16 + 0xf),pfVar22);
      FUN_00572600(pfVar18,puVar21);
    }
  }
  else {
    if (param_2 != (float *)0x0) {
      *param_2 = 0.0;
      param_2[1] = 0.0;
      param_2[2] = 0.0;
    }
    if (param_3 != (float *)0x0) {
      *param_3 = 0.0;
      param_3[1] = 0.0;
      param_3[2] = 0.0;
      param_3[3] = 1.0;
      return;
    }
  }
  return;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_38
#undef local_2c
#undef local_20
#undef local_10

// FUN_009cd930 @ 0x009cd930 (SporeApp(V2).c:931385) [frame]
void FUN_009cd930(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x18);
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  int *piVar6;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  if ((((*(int *)(param_1 + 0x274) == 2) &&
       (piVar2 = *(int **)(param_1 + 0x294), piVar2 != (int *)0x0)) && (*piVar2 != 0)) &&
     (uVar4 = FUN_009b2340(&param_1,1,*piVar2,(uint *)(param_1 + 0x298),0,'\0'), uVar4 != 0)) {
    local_18 = *param_2 - (float)piVar2[6];
    piVar6 = (int *)(param_1 * 700 + piVar2[0xb9]);
    local_14 = param_2[1] - (float)piVar2[7];
    local_10 = param_2[2] - (float)piVar2[8];
    pfVar5 = (float *)FUN_0099c310(local_c,(float *)(piVar2 + 0xf),&local_18);
    piVar6[0x16] = (int)((float)piVar6[0x16] + *pfVar5);
    piVar6[0x17] = (int)(pfVar5[1] + (float)piVar6[0x17]);
    piVar6[0x18] = (int)(pfVar5[2] + (float)piVar6[0x18]);
    iVar3 = *piVar6;
    piVar6[0x19] = (int)((float)piVar6[0x19] + 1.0);
    piVar6[0x1a] = *(int *)(iVar3 + 0x118);
    piVar6[0x1b] = *(int *)(iVar3 + 0x11c);
    piVar6[0x1c] = *(int *)(iVar3 + 0x120);
    piVar6[0x1d] = *(int *)(iVar3 + 0x124);
    piVar6[0x1e] = 0x3f800000;
    uVar4 = *(int *)(*piVar6 + 0x1f8) * 2;
    pbVar1 = (byte *)(piVar6[1] + 0x1b8 + (uVar4 >> 3));
    *pbVar1 = *pbVar1 | '\x01' << ((byte)uVar4 & 7);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_009cda70 @ 0x009cda70 (SporeApp(V2).c:931426)
float * FUN_009cda70(float *param_1, float *param_2)
{
  float10 fVar1;
  float10 fVar2;
  float fVar3;
  
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  *param_1 = 0.0;
  fVar3 = -param_2[6];
  fVar1 = (float10)fVar3;
  fVar2 = SQRT((float10)1 - fVar1 * fVar1);
  fVar1 = (float10)fpatan(fVar1,fVar2);
  param_1[1] = (float)fVar1;
  if ((fVar3 != 1.0) && (fVar3 != -1.0)) {
    fVar2 = (float10)1 / fVar2;
    fVar1 = (float10)fpatan((float10)param_2[7] * fVar2,(float10)param_2[8] * fVar2);
    *param_1 = (float)fVar1;
    fVar1 = (float10)fpatan((float10)param_2[3] * fVar2,fVar2 * (float10)*param_2);
    param_1[2] = (float)fVar1;
    return param_1;
  }
  fVar1 = (float10)fpatan(-(float10)param_2[5],(float10)param_2[4]);
  *param_1 = (float)fVar1;
  fVar1 = (float10)fpatan((float10)0,(float10)1);
  param_1[2] = (float)fVar1;
  return param_1;
}

// FUN_009cdb20 @ 0x009cdb20 (SporeApp(V2).c:931458) [ci_lift]
void FUN_009cdb20_ghidra(double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  if (1.0 <= ABS(param_2)) {
    if (0.0 <= param_2) {
      _CIpow((double)param_1);
      ghidra_CIpow();
    }
    else {
      ghidra_CIpow();
      ghidra_CIpow();
    }
  }
  return;
}

// FUN_009cdbe0 @ 0x009cdbe0 (SporeApp(V2).c:931476)
float10 FUN_009cdbe0(double param_1_, double param_2_, double param_3_, double param_4_, double param_5_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = param_5 - param_4;
  fVar1 = param_2;
  if (param_2 < param_1) {
    fVar1 = param_1;
  }
  param_1 = fVar1;
  if (param_3 < fVar1) {
    param_1 = param_3;
  }
  fVar1 = ABS((param_1 - param_2) / (param_3 - param_2));
  fVar2 = param_4;
  if (ABS(fVar3 * 1e-06) < fVar1) {
    fVar2 = ((fVar1 * 6.0 - 15.0) * fVar1 + 10.0) * fVar1 * fVar1 * fVar1 * fVar3 + param_4;
  }
  if (fVar3 <= 0.0) {
    if (fVar2 <= param_5) {
      fVar2 = param_5;
    }
    if (param_4 < fVar2) {
      return (float10)param_4;
    }
  }
  else {
    if (fVar2 <= param_4) {
      fVar2 = param_4;
    }
    if (param_5 < fVar2) {
      return (float10)param_5;
    }
  }
  return (float10)fVar2;
}

// FUN_009cdce0 @ 0x009cdce0 (SporeApp(V2).c:931518) [ci_lift]
float10 FUN_009cdce0_ghidra(double param_1_, double param_2_, double param_3_, double param_4_, double param_5_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float fVar1;
  float fVar2;
  float10 fVar3;
  float fVar4;
  
  fVar1 = param_3 - param_2;
  if (ABS(fVar1) <= 1e-06) {
    return (float10)((param_4 + param_5) * 0.5);
  }
  fVar4 = (param_1 - param_2) / fVar1;
  fVar2 = 0.0;
  if ((fVar4 <= 0.0) || (fVar2 = 1.0, 1.0 < fVar4)) {
    fVar4 = fVar2;
  }
  if (fVar4 < 1e-06) {
    fVar3 = (float10)param_2;
  }
  else {
    fVar3 = (float10)_CIpow(fVar4);
    fVar3 = fVar3 * (float10)fVar1 + (float10)param_2;
  }
  fVar3 = FUN_009cdbe0((float)fVar3,param_2,param_3,param_4,param_5);
  return fVar3;
}

// FUN_009cddc0 @ 0x009cddc0 (SporeApp(V2).c:931548) [ci_lift, regvars, unknown_ret]
undefined4 FUN_009cddc0_ghidra(void)
{
  float in_XMM1_Da;
  
  if (in_XMM1_Da < 1e-06) {
    return GHIDRA_UNKNOWN_RET;
  }
  if (1e-06 < in_XMM1_Da) {
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009cdfb0 @ 0x009cdfb0 (SporeApp(V2).c:931629) [frame]
float10 FUN_009cdfb0(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x38);
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
#define local_38 GHIDRA_FARR(undefined4, [7], 0x38)
#define local_1c GHIDRA_FARR(undefined4, [7], 0x1c)
  
  puVar3 = FUN_009dd440((void *)(*(int *)(param_1 + 100) + 0x2c),local_38,param_2);
  fVar1 = *(float *)(param_1 + 0x60);
  fVar2 = (float)puVar3[2];
  puVar3 = FUN_009dd440((void *)(*(int *)(param_1 + 0x68) + 0x2c),local_1c,param_2);
  return (float10)(float)puVar3[2] * (float10)*(float *)(param_1 + 0x60) +
         (float10)((1.0 - fVar1) * fVar2);
}
#undef local_38
#undef local_1c

// FUN_009ce010 @ 0x009ce010 (SporeApp(V2).c:931648) [ci_lift, regvars]
void FUN_009ce010_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *in_EAX;
  float10 fVar7;
  
  fVar1 = in_EAX[3];
  fVar2 = in_EAX[2];
  fVar3 = *in_EAX;
  fVar4 = in_EAX[1];
  fVar7 = (float10)fsin((float10)param_1 * (float10)0.5);
  fVar5 = (float)fVar7;
  fVar7 = (float10)fcos((float10)param_1 * (float10)0.5);
  fVar6 = (float)fVar7;
  *in_EAX = ((fVar3 * fVar6 + fVar1 * 0.0) - fVar2 * 0.0) + fVar4 * fVar5;
  in_EAX[1] = (fVar4 * fVar6 + fVar2 * 0.0 + fVar1 * 0.0) - fVar3 * fVar5;
  in_EAX[2] = (fVar2 * fVar6 - fVar4 * 0.0) + fVar1 * fVar5 + fVar3 * 0.0;
  in_EAX[3] = ((fVar1 * fVar6 - fVar3 * 0.0) - fVar4 * 0.0) - fVar2 * fVar5;
  return;
}

// FUN_009ce100 @ 0x009ce100 (SporeApp(V2).c:931677)
float10 FUN_009ce100(int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  if (param_2 != '\0') {
    return (float10)((1.0 - *(float *)(param_1 + 0x104)) + *(float *)(param_1 + 0x100));
  }
  return (float10)(*(float *)(param_1 + 0x104) - *(float *)(param_1 + 0x100));
}

// FUN_009ce150 @ 0x009ce150 (SporeApp(V2).c:931688) [ci_lift, regvars, stackref]
float10 FUN_009ce150_ghidra(int param_1, int param_2, int *param_3)
{
  undefined4 stack0x0000000c;
  float fVar1;
  bool bVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  
  fVar4 = *(float *)(&stack0x0000000c + param_2 * 4) + *(float *)(param_1 + 0x98);
  dVar6 = floor((double)fVar4);
  fVar4 = fVar4 - (float)dVar6;
  fVar5 = *(float *)(param_1 + 0x100);
  fVar1 = *(float *)(param_1 + 0x104);
  if ((fVar4 < fVar5) || (fVar1 <= fVar4)) {
    bVar2 = true;
    if (fVar4 < fVar5) {
      fVar4 = (1.0 - fVar1) + fVar4;
      fVar5 = (1.0 - fVar1) + fVar5;
      goto LAB_009ce210;
    }
    if (fVar1 <= fVar4) {
      fVar4 = fVar4 - fVar1;
      fVar5 = (1.0 - fVar1) + fVar5;
      goto LAB_009ce210;
    }
  }
  else {
    bVar2 = false;
  }
  fVar4 = fVar4 - fVar5;
  if (bVar2) {
    fVar5 = (1.0 - fVar1) + fVar5;
  }
  else {
    fVar5 = fVar1 - fVar5;
  }
LAB_009ce210: ;
  fVar4 = fVar4 / fVar5;
  if (0.0 < fVar4) {
    if (1.0 < fVar4) {
      fVar4 = 1.0;
    }
  }
  else {
    fVar4 = 0.0;
  }
  if (param_2 == 0) {
    if (bVar2) {
      fVar3 = (float10)fpatan((float10)((fVar4 - 0.5) * *(float *)(param_1 + 0xd4) * 2.0 +
                                       *(float *)(param_1 + 0x80)),
                              (float10)*(float *)(param_1 + 0x7c));
      return fVar3;
    }
    fVar3 = (float10)fcos((float10)fVar4 * (float10)3.1415927);
    fVar3 = (float10)fpatan(fVar3 * (float10)*(float *)(param_1 + 0xd4) +
                            (float10)*(float *)(param_1 + 0x80),(float10)*(float *)(param_1 + 0x7c))
    ;
    return fVar3;
  }
  if (param_2 == 1) {
    if (bVar2) {
      fVar3 = (float10)fpatan((float10)*(float *)(*param_3 + 0x18),
                              (float10)((fVar4 - 0.5) * *(float *)(param_1 + 0xd4) * 2.0 +
                                       *(float *)(param_1 + 0x80)));
      return fVar3;
    }
    fVar3 = (float10)fcos((float10)fVar4 * (float10)3.1415927);
    fVar3 = (float10)fpatan((float10)*(float *)(*param_3 + 0x18),
                            fVar3 * (float10)*(float *)(param_1 + 0xd4) +
                            (float10)*(float *)(param_1 + 0x80));
    return fVar3;
  }
  if (param_2 == 2) {
    if (bVar2) {
      fVar3 = (float10)fpatan((float10)*(float *)(param_1 + 0x84),
                              (float10)*(float *)(param_1 + 0x7c));
      return fVar3;
    }
    fVar3 = (float10)fsin((float10)fVar4 * (float10)3.1415927);
    fVar3 = (float10)fpatan(fVar3 * (float10)*(float *)(param_1 + 0xf4) +
                            (float10)*(float *)(param_1 + 0x84),(float10)*(float *)(param_1 + 0x7c))
    ;
    return fVar3;
  }
  return (float10)0.0;
}

// FUN_009ce370 @ 0x009ce370 (SporeApp(V2).c:931781) [ci_lift]
#undef _DAT_0155145c
#define _DAT_0155145c (*(undefined4 *)GIMG(0x155145c))
undefined4 * FUN_009ce370_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar2 = 0;
  pfVar3 = (float *)((int)this + 0x9c);
  do {
    fVar1 = *pfVar3;
    fVar4 = FUN_009ce150((int)this,iVar2,param_2);
    fVar4 = FUN_009b3c10((float)fVar4 - fVar1,_DAT_0155145c);
    param_1[iVar2] = (float)fVar4;
    iVar2 = iVar2 + 1;
    pfVar3 = pfVar3 + 1;
  } while (iVar2 < 3);
  return param_1;
}
#undef _DAT_0155145c

// FUN_009ce410 @ 0x009ce410 (SporeApp(V2).c:931807)
undefined4 FUN_009ce410(int param_1)
{
  return *(undefined4 *)(param_1 + 0xb8);
}

// FUN_009ce420 @ 0x009ce420 (SporeApp(V2).c:931815)
int FUN_009ce420(int param_1)
{
  return param_1 + 0xbc;
}

// FUN_009ce430 @ 0x009ce430 (SporeApp(V2).c:931823) [ci_lift, regvars]
void FUN_009ce430_ghidra(int param_1, int param_2)
{
  int in_EAX;
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  int unaff_EDI;
  float in_XMM0_Da;
  float fVar4;
  
  iVar3 = 1;
  if (1 < param_2) {
    if (3 < param_2 + -1) {
      pfVar2 = (float *)(param_1 + 0xc);
      fVar4 = 1.0 - in_XMM0_Da;
      pfVar1 = (float *)(unaff_EDI + 8);
      do {
        pfVar2[-2] = *(float *)(in_EAX + iVar3 * 4) * fVar4 + pfVar1[-1] * in_XMM0_Da;
        *(float *)((int)pfVar1 + (param_1 - unaff_EDI)) =
             *(float *)((in_EAX - unaff_EDI) + (int)pfVar1) * fVar4 + *pfVar1 * in_XMM0_Da;
        *pfVar2 = *(float *)((int)pfVar2 + (in_EAX - param_1)) * fVar4 + pfVar1[1] * in_XMM0_Da;
        pfVar2[1] = *(float *)(in_EAX + 0xc + iVar3 * 4) * fVar4 + pfVar1[2] * in_XMM0_Da;
        iVar3 = iVar3 + 4;
        pfVar1 = pfVar1 + 4;
        pfVar2 = pfVar2 + 4;
      } while (iVar3 < param_2 + -3);
    }
    if (iVar3 < param_2) {
      pfVar2 = (float *)(unaff_EDI + iVar3 * 4);
      iVar3 = param_2 - iVar3;
      do {
        *(float *)((int)pfVar2 + (param_1 - unaff_EDI)) =
             *(float *)((int)pfVar2 + (in_EAX - unaff_EDI)) * (1.0 - in_XMM0_Da) +
             in_XMM0_Da * *pfVar2;
        pfVar2 = pfVar2 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
  }
  return;
}

// FUN_009ce560 @ 0x009ce560 (SporeApp(V2).c:931868) [ci_lift, regvars]
void FUN_009ce560_ghidra(void)
{
  float *pfVar1;
  float fVar2;
  float *in_EAX;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int unaff_EDI;
  float fVar6;
  
  iVar5 = 1;
  *in_EAX = 1.0;
  if (1 < unaff_EDI) {
    if (3 < unaff_EDI + -1) {
      iVar4 = (unaff_EDI - 5U >> 2) + 1;
      pfVar3 = in_EAX + 3;
      iVar5 = iVar4 * 4 + 1;
      do {
        fVar6 = *in_EAX;
        fVar2 = pfVar3[-2];
        *in_EAX = fVar6 - fVar2;
        fVar6 = (fVar6 - fVar2) - pfVar3[-1];
        *in_EAX = fVar6;
        fVar6 = fVar6 - *pfVar3;
        *in_EAX = fVar6;
        pfVar1 = pfVar3 + 1;
        pfVar3 = pfVar3 + 4;
        iVar4 = iVar4 + -1;
        *in_EAX = fVar6 - *pfVar1;
      } while (iVar4 != 0);
    }
    for (; iVar5 < unaff_EDI; iVar5 = iVar5 + 1) {
      *in_EAX = *in_EAX - in_EAX[iVar5];
    }
  }
  return;
}

// FUN_009ce5e0 @ 0x009ce5e0 (SporeApp(V2).c:931910)
void FUN_009ce5e0(undefined4 *param_1)
{
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0x3f800000;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0x3f800000;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0x3f800000;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x36] = 0;
  param_1[0x35] = 0;
  param_1[0x34] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x37] = 0;
  return;
}

// FUN_009ce700 @ 0x009ce700 (SporeApp(V2).c:931958)
float10 FUN_009ce700(double param_1_)
{
  float param_1 = (float)param_1_;
  return ((float10)param_1 * (float10)0.2) /
         ((float10)(float)0x3f333333 + (float10)param_1 * (float10)0.2);
}

// nSPCreatureAnim_dynamics_walking_GetMotionState @ 0x009ce720 (SporeApp(V2).c:931967)
void nSPCreatureAnim_dynamics_walking_GetMotionState(void *this, undefined4 *param_1, undefined4 *param_2)
{
  *param_1 = *(undefined4 *)this;
  *param_2 = *(undefined4 *)((int)this + 4);
  return;
}

// FUN_009ce740 @ 0x009ce740 (SporeApp(V2).c:931977)
void FUN_009ce740(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  
  fVar1 = 1.0 - param_1 * param_1;
  if (fVar1 <= DAT_01551474) {
    fVar1 = DAT_01551474;
  }
  if (1.0 < fVar1) {
    *(undefined4 *)((int)this + 0x80) = 0x3f800000;
    return;
  }
  *(float *)((int)this + 0x80) = fVar1;
  return;
}

// FUN_009ce790 @ 0x009ce790 (SporeApp(V2).c:931996)
void FUN_009ce790(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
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
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined1 *)((int)this + 0x5c) = *(undefined1 *)(param_1 + 0x17);
  *(undefined1 *)((int)this + 0x5d) = *(undefined1 *)((int)param_1 + 0x5d);
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  *(undefined4 *)((int)this + 0x6c) = param_1[0x1b];
  *(undefined4 *)((int)this + 0x70) = param_1[0x1c];
  *(undefined4 *)((int)this + 0x74) = param_1[0x1d];
  *(undefined4 *)((int)this + 0x78) = param_1[0x1e];
  *(undefined4 *)((int)this + 0x7c) = param_1[0x1f];
  *(undefined4 *)((int)this + 0x80) = param_1[0x20];
  *(undefined4 *)((int)this + 0x84) = param_1[0x21];
  *(undefined4 *)((int)this + 0x88) = param_1[0x22];
  *(undefined4 *)((int)this + 0x8c) = param_1[0x23];
  *(undefined4 *)((int)this + 0x90) = param_1[0x24];
  *(undefined4 *)((int)this + 0x94) = param_1[0x25];
  *(undefined4 *)((int)this + 0x98) = param_1[0x26];
  *(undefined4 *)((int)this + 0x9c) = param_1[0x27];
  *(undefined4 *)((int)this + 0xa0) = param_1[0x28];
  *(undefined4 *)((int)this + 0xa4) = param_1[0x29];
  *(undefined4 *)((int)this + 0xa8) = param_1[0x2a];
  *(undefined4 *)((int)this + 0xac) = param_1[0x2b];
  *(undefined4 *)((int)this + 0xb0) = param_1[0x2c];
  *(undefined4 *)((int)this + 0xb4) = param_1[0x2d];
  *(undefined4 *)((int)this + 0xb8) = param_1[0x2e];
  *(undefined4 *)((int)this + 0xbc) = param_1[0x2f];
  *(undefined4 *)((int)this + 0xc0) = param_1[0x30];
  *(undefined4 *)((int)this + 0xc4) = param_1[0x31];
  *(undefined4 *)((int)this + 200) = param_1[0x32];
  *(undefined4 *)((int)this + 0xcc) = param_1[0x33];
  *(undefined4 *)((int)this + 0xd0) = param_1[0x34];
  *(undefined4 *)((int)this + 0xd4) = param_1[0x35];
  *(undefined4 *)((int)this + 0xd8) = param_1[0x36];
  *(undefined4 *)((int)this + 0xdc) = param_1[0x37];
  *(undefined4 *)((int)this + 0xe0) = param_1[0x38];
  *(undefined4 *)((int)this + 0xe4) = param_1[0x39];
  *(undefined4 *)((int)this + 0xe8) = param_1[0x3a];
  *(undefined4 *)((int)this + 0xec) = param_1[0x3b];
  *(undefined4 *)((int)this + 0xf0) = param_1[0x3c];
  *(undefined4 *)((int)this + 0xf4) = param_1[0x3d];
  *(undefined4 *)((int)this + 0xf8) = param_1[0x3e];
  *(undefined4 *)((int)this + 0xfc) = param_1[0x3f];
  *(undefined4 *)((int)this + 0x100) = param_1[0x40];
  *(undefined4 *)((int)this + 0x104) = param_1[0x41];
  return;
}

// FUN_009cea00 @ 0x009cea00 (SporeApp(V2).c:932071) [frame]
void FUN_009cea00(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x318);
  undefined4 *puVar1;
  undefined4 *this;
  undefined4 *puVar2;
#define local_318 GHIDRA_FARR(undefined4, [66], 0x318)
#define local_210 GHIDRA_FARR(undefined1, [172], 0x210)
#define local_164 GHIDRA_FVAR(float, 0x164)
#define local_108 GHIDRA_FARR(undefined1, [172], 0x108)
#define local_5c GHIDRA_FVAR(float, 0x5c)
  
  puVar2 = param_1;
  if (param_1 != param_2) {
    while (puVar2 = puVar2 + 0x42, puVar2 != param_2) {
      FUN_009ce790(local_318,puVar2);
      this = puVar2;
      while (this != param_1) {
        puVar1 = this + -0x42;
        FUN_009ce790(local_108,puVar1);
        FUN_009ce790(local_210,local_318);
        if (local_164 <= local_5c) break;
        FUN_009ce790(this,puVar1);
        this = puVar1;
      }
      FUN_009ce790(this,local_318);
    }
  }
  return;
}
#undef local_318
#undef local_210
#undef local_164
#undef local_108
#undef local_5c

// FUN_009ceab0 @ 0x009ceab0 (SporeApp(V2).c:932104) [frame]
void FUN_009ceab0(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x318);
  undefined4 *this;
  undefined4 *puVar1;
#define local_318 GHIDRA_FARR(undefined4, [66], 0x318)
#define local_210 GHIDRA_FARR(undefined1, [172], 0x210)
#define local_164 GHIDRA_FVAR(float, 0x164)
#define local_108 GHIDRA_FARR(undefined1, [172], 0x108)
#define local_5c GHIDRA_FVAR(float, 0x5c)
  
  for (; param_1 != param_2; param_1 = param_1 + 0x42) {
    FUN_009ce790(local_318,param_1);
    this = param_1;
    puVar1 = param_1;
    while( true ) {
      puVar1 = puVar1 + -0x42;
      FUN_009ce790(local_108,puVar1);
      FUN_009ce790(local_210,local_318);
      if (local_164 <= local_5c) break;
      FUN_009ce790(this,puVar1);
      this = this + -0x42;
    }
    FUN_009ce790(this,local_318);
  }
  return;
}
#undef local_318
#undef local_210
#undef local_164
#undef local_108
#undef local_5c

// FUN_009ceb50 @ 0x009ceb50 (SporeApp(V2).c:932134) [frame]
undefined4 * FUN_009ceb50(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x210);
#define local_210 GHIDRA_FARR(undefined1, [172], 0x210)
#define local_164 GHIDRA_FVAR(float, 0x164)
#define local_108 GHIDRA_FARR(undefined1, [172], 0x108)
#define local_5c GHIDRA_FVAR(float, 0x5c)
  
  FUN_009ce790(local_108,param_2);
  FUN_009ce790(local_210,param_1);
  if (local_164 <= local_5c) {
    FUN_009ce790(local_210,param_3);
    FUN_009ce790(local_108,param_1);
    if (local_164 < local_5c) {
      return param_1;
    }
    FUN_009ce790(local_210,param_3);
    FUN_009ce790(local_108,param_2);
    if (local_164 < local_5c) {
      return param_3;
    }
  }
  else {
    FUN_009ce790(local_210,param_3);
    FUN_009ce790(local_108,param_2);
    if (local_5c <= local_164) {
      FUN_009ce790(local_210,param_3);
      FUN_009ce790(local_108,param_1);
      if (local_5c <= local_164) {
        return param_1;
      }
      return param_3;
    }
  }
  return param_2;
}
#undef local_210
#undef local_164
#undef local_108
#undef local_5c

// FUN_009cec70 @ 0x009cec70 (SporeApp(V2).c:932173)
void * FUN_009cec70(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_009ce790(param_3,param_1);
    }
    param_1 = param_1 + 0x42;
    param_3 = (void *)((int)param_3 + 0x108);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_009cecb0 @ 0x009cecb0 (SporeApp(V2).c:932191)
void * FUN_009cecb0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_009ce790(param_3,param_1);
    param_1 = param_1 + 0x42;
    param_3 = (void *)((int)param_3 + 0x108);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_009cecf0 @ 0x009cecf0 (SporeApp(V2).c:932207)
void * FUN_009cecf0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x42;
    param_3 = (void *)((int)param_3 + -0x108);
    FUN_009ce790(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_009ced30 @ 0x009ced30 (SporeApp(V2).c:932223) [ci_lift, frame, regvars, stackref]
void FUN_009ced30_ghidra(int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x210);
  undefined4 stack0x00000010;
  undefined4 *puVar1;
  int iVar2;
#define local_210 GHIDRA_FARR(undefined1, [172], 0x210)
#define local_164 GHIDRA_FVAR(float, 0x164)
#define local_108 GHIDRA_FARR(undefined1, [172], 0x108)
#define local_5c GHIDRA_FVAR(float, 0x5c)
  
  while (param_2 < param_3) {
    iVar2 = param_3 + -1 >> 1;
    FUN_009ce790(local_108,(undefined4 *)&stack0x00000010);
    puVar1 = (undefined4 *)(iVar2 * 0x108 + param_1);
    FUN_009ce790(local_210,puVar1);
    if (local_164 <= local_5c) break;
    FUN_009ce790((void *)(param_3 * 0x108 + param_1),puVar1);
    param_3 = iVar2;
  }
  FUN_009ce790((void *)(param_3 * 0x108 + param_1),(undefined4 *)&stack0x00000010);
  return;
}
#undef local_210
#undef local_164
#undef local_108
#undef local_5c

// FUN_009cede0 @ 0x009cede0 (SporeApp(V2).c:932248) [frame]
float * FUN_009cede0(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x88);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  float fVar7;
#define local_88 GHIDRA_FARR(undefined4, [17], 0x88)
#define local_44 GHIDRA_FARR(undefined4, [17], 0x44)
  
  fVar7 = 1.0 - *(float *)((int)this + 0x60);
  puVar6 = FUN_009dcc50((void *)(*(int *)((int)this + 0x68) + 4),local_88,param_2);
  fVar1 = *(float *)((int)this + 0x60);
  fVar2 = (float)puVar6[2];
  fVar3 = (float)puVar6[3];
  fVar4 = (float)puVar6[4];
  puVar6 = FUN_009dcc50((void *)(*(int *)((int)this + 100) + 4),local_44,param_2);
  fVar5 = (float)puVar6[3];
  *param_1 = (float)puVar6[2] * fVar7 + fVar1 * fVar2;
  fVar2 = (float)puVar6[4];
  param_1[1] = fVar5 * fVar7 + fVar3 * fVar1;
  param_1[2] = fVar2 * fVar7 + fVar4 * fVar1;
  return param_1;
}
#undef local_88
#undef local_44

// FUN_009ceec0 @ 0x009ceec0 (SporeApp(V2).c:932278) [frame]
float * FUN_009ceec0(void *this, float *param_1, double param_2_)
{
  GHIDRA_FRAME(0xe8);
  float param_2 = (float)param_2_;
  float *pfVar1;
  float *pfVar2;
  float fVar3;
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FVAR(float, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FARR(float, [22], 0xb0)
#define local_58 GHIDRA_FARR(float, [22], 0x58)
  
  fVar3 = *(float *)((int)this + 0x60);
  pfVar1 = FUN_009dd0c0((void *)(*(int *)((int)this + 0x68) + 0x18),local_b0,param_2);
  pfVar1 = pfVar1 + 2;
  pfVar2 = FUN_009dd0c0((void *)(*(int *)((int)this + 100) + 0x18),local_58,param_2);
  FUN_0099cc70(&local_e4,pfVar2 + 2,pfVar1,fVar3);
  local_d4 = 1.0 - (local_dc * local_dc + local_e0 * local_e0) * 2.0;
  local_d0 = (local_e4 * local_e0 - local_d8 * local_dc) * 2.0;
  local_cc = (local_d8 * local_e0 + local_dc * local_e4) * 2.0;
  local_c8 = (local_d8 * local_dc + local_e4 * local_e0) * 2.0;
  local_c4 = 1.0 - (local_dc * local_dc + local_e4 * local_e4) * 2.0;
  local_c0 = (local_dc * local_e0 - local_d8 * local_e4) * 2.0;
  local_bc = (local_dc * local_e4 - local_d8 * local_e0) * 2.0;
  local_b8 = (local_d8 * local_e4 + local_dc * local_e0) * 2.0;
  local_b4 = 1.0 - (local_e0 * local_e0 + local_e4 * local_e4) * 2.0;
  FUN_009cda70(param_1,&local_d4);
  return param_1;
}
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
#undef local_58

// FUN_009cf080 @ 0x009cf080 (SporeApp(V2).c:932322)
#undef _DAT_0155125c
#define _DAT_0155125c (*(undefined4 *)GIMG(0x155125c))
void FUN_009cf080(void *this, double param_1_, double param_2_, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  
  if (((DAT_015515dc == 0) || (*(int *)((int)this + 100) == 0)) || (*(int *)((int)this + 0x68) == 0)
     ) {
    fVar4 = 0.5 - *(float *)((int)param_1 + 0xdc) * *(float *)((int)param_1 + 0x70) *
                  *(float *)((int)param_1 + 0x68);
    if (0.0 < fVar4) {
      if (1.0 < fVar4) {
        fVar4 = 1.0;
      }
    }
    else {
      fVar4 = 0.0;
    }
    fVar1 = *(float *)((int)param_1 + 0x6c);
    fVar5 = *(float *)((int)param_1 + 0x74) * fVar1;
    fVar6 = 0.0;
    fVar3 = (1.0 - fVar1) * *(float *)((int)param_1 + 0x78) + fVar1;
    if ((fVar5 < param_2) && (param_2 < fVar3)) {
      param_1 = 0.0;
      if (fVar1 <= param_2) {
        if (1e-06 < fVar3 - fVar1) {
          param_1 = (fVar3 - param_2) / (fVar3 - fVar1);
        }
      }
      else if (1e-06 < fVar1 - fVar5) {
        param_1 = (param_2 - fVar5) / (fVar1 - fVar5);
      }
      fVar2 = (float10)fsin((float10)param_1 * (float10)1.5707964);
      fVar6 = (float)(fVar2 * fVar2);
    }
    fVar4 = (1.0 - fVar6) * (ABS(param_3) * 0.31830987 + 0.5) + fVar6 * fVar4;
  }
  else {
    fVar1 = *(float *)((int)this + 0x98) - *(float *)((int)this + 0x78) * 0.5;
    dVar7 = floor((double)fVar1);
    fVar4 = *(float *)((int)param_1 + 0xdc);
    fVar2 = FUN_009cdfb0((int)this,(fVar1 - (float)dVar7) * _DAT_0155125c);
    fVar4 = (float)(((float10)1 - (float10)fVar4) * (float10)0.5 + fVar2 * (float10)fVar4);
  }
  if (ABS(fVar4) < 1e-06) {
    fVar4 = 0.0;
  }
  *(undefined4 *)((int)this + 0x44) = 0x47f0b3dc;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(float *)((int)this + 0x4c) = fVar4;
  *(undefined4 *)((int)this + 0x54) = 0x3f800000;
  return;
}
#undef _DAT_0155125c

// FUN_009cf240 @ 0x009cf240 (SporeApp(V2).c:932385) [ci_lift, code_label, regvars]
#undef _DAT_01551478
#undef _DAT_0155147c
#define _DAT_01551478 (*(undefined4 *)GIMG(0x1551478))
#define _DAT_0155147c (*(undefined4 *)GIMG(0x155147c))
void FUN_009cf240_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_009cf31e();
  float fVar1;
  bool bVar2;
  int extraout_EDX;
  int iVar3;
  float10 fVar4;
  float fVar5;
  double dVar6;
  
  fVar5 = *(float *)((int)this + 0x6c) + param_1;
  dVar6 = floor((double)fVar5);
  fVar5 = fVar5 - (float)dVar6;
  fVar1 = *(float *)((int)this + 0x100);
  if ((fVar5 < fVar1) || (bVar2 = false, *(float *)((int)this + 0x104) <= fVar5)) {
    bVar2 = true;
  }
  iVar3 = *(int *)((int)this + 200);
  if (bVar2) {
    if (*(int *)(iVar3 + 0x15b8) == 0) {
      return;
    }
    if (*(int *)(iVar3 + 0x15b8) == 2) {
      return;
    }
    goto LAB_009cf2c0;
  }
  if (iVar3 == 0) {
    return;
  }
  if ((*(int *)(iVar3 + 0x15bc) != *(int *)(iVar3 + 0x15b8)) && (*(int *)(iVar3 + 0x15bc) == 0)) {
    fVar4 = FUN_009ce100((int)this,'\0');
    fVar4 = (float10)(fVar5 - fVar1) / fVar4;
    fVar1 = (float)fVar4;
    if (fVar4 <= (float10)0) {
      fVar1 = 0.0;
LAB_009cf31e: ;
      fVar5 = fVar1;
    }
    else {
      fVar5 = 1.0;
      if (fVar1 <= 1.0) goto LAB_009cf31e;
    }
    iVar3 = extraout_EDX;
    if (fVar5 <= _DAT_0155147c) {
      *(undefined4 *)((int)this + 0xb0) = 3;
    }
    else {
      *(undefined4 *)((int)this + 0xb0) = 0;
    }
  }
  if ((*(int *)(iVar3 + 0x15b8) != 0) && (*(int *)(iVar3 + 0x15b8) != 2)) {
    return;
  }
  fVar1 = *(float *)this - *(float *)((int)this + 0x7c);
  fVar5 = *(float *)((int)this + 4) - *(float *)((int)this + 0x80);
  if ((SQRT(fVar5 * fVar5 + fVar1 * fVar1) < *(float *)((int)this + 0xac) * _DAT_01551478) &&
     (ABS(*(float *)((int)this + 8) - *(float *)((int)this + 0x84)) < 1e-06)) {
    *(undefined4 *)((int)this + 0xb0) = 0;
    return;
  }
LAB_009cf2c0: ;
  *(undefined4 *)((int)this + 0xb0) = 3;
  return;
}
#undef _DAT_01551478
#undef _DAT_0155147c

// FUN_009cf3c0 @ 0x009cf3c0 (SporeApp(V2).c:932456) [ci_lift, frame, regvars, unknown_ret]
#undef _DAT_01551480
#define _DAT_01551480 (*(undefined4 *)GIMG(0x1551480))
undefined4 FUN_009cf3c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  float10 fVar5;
  float10 extraout_ST0;
  float10 fVar6;
  float10 extraout_ST0_00;
  float fVar7;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  puVar1 = *(undefined4 **)(param_1 + 200);
  iVar2 = *(int *)(*(int *)(param_1 + 0x58) * 700 + puVar1[0xb9]);
  local_14 = 1.0;
  if ((DAT_01551254 != '\0') && (1e-06 < *(float *)(iVar2 + 0x434))) {
    local_14 = (*(float *)(iVar2 + 0x43c) / *(float *)(iVar2 + 0x434)) *
               (DAT_0155148c - DAT_01551488) + DAT_01551488;
    if (0.0 < local_14) {
      if (1.5 < local_14) {
        local_14 = 1.5;
      }
    }
    else {
      local_14 = 0.0;
    }
  }
  local_c = 1.0;
  if (((DAT_01551255 != '\0') && (1e-06 < *(float *)(iVar2 + 0x434))) &&
     (fVar7 = *(float *)(iVar2 + 0x438) / *(float *)(iVar2 + 0x434), DAT_01551484 < fVar7)) {
    local_c = ((fVar7 - DAT_01551484) / (1.0 - DAT_01551484)) * DAT_01550a10 + 1.0;
  }
  if ((DAT_01551256 != '\0') && (1e-06 < *(float *)(iVar2 + 0x434))) {
    fVar7 = 1.0 / *(float *)(iVar2 + 0x434);
    local_8 = *(float *)(iVar2 + 0x43c) * fVar7;
    local_10 = (*(float *)(iVar2 + 0x438) * fVar7 - 0.75) * 4.0;
    if (0.0 < local_10) {
      if (1.0 < local_10) {
        local_10 = 1.0;
      }
    }
    else {
      local_10 = 0.0;
    }
    fVar5 = (float10)ghidra_CIpow();
    local_8 = (float)fVar5;
    if (fVar5 <= (float10)0) {
      local_8 = 0.0;
    }
    else if (1.0 < local_8) {
      local_8 = 1.0;
    }
    pfVar3 = &local_8;
    if (local_10 <= local_8) {
      pfVar3 = &local_10;
    }
    *(float *)(param_1 + 0xc0) = *pfVar3;
  }
  FUN_009b5080((void *)*puVar1,1.0 - *(float *)(param_1 + 0xc0),*(undefined4 *)(iVar2 + 0x1f8),
               *(int *)(iVar2 + 0x430));
  local_8 = (float)extraout_ST0;
  fVar5 = FUN_009b51c0(**(int **)(param_1 + 200),1.0 - *(float *)(param_1 + 0xc0),
                       *(int *)(iVar2 + 0x1f8),*(int *)(iVar2 + 0x430));
  local_8 = *(float *)(iVar2 + 0x434) * *(float *)(iVar2 + 0x434) - local_8;
  local_10 = 0.0;
  pfVar3 = &local_8;
  fVar6 = (float10)0.25 * SQRT(fVar5);
  fStack_4 = (float)fVar6;
  if (local_8 <= 0.0) {
    pfVar3 = &local_10;
  }
  pfVar4 = &local_8;
  fVar5 = (SQRT((float10)*pfVar3) - SQRT(fVar5)) * (float10)local_c * (float10)local_14;
  fVar5 = fVar5 + fVar5;
  local_8 = (float)fVar5;
  if (fVar5 <= fVar6) {
    pfVar4 = &fStack_4;
  }
  *(float *)(param_1 + 0xac) = *pfVar4;
  local_10 = *(float *)(param_1 + 0xc0) * _DAT_01551480 + 1.0;
  FUN_009b5100((void *)**(undefined4 **)(param_1 + 200),1.0 - *(float *)(param_1 + 0xc0),
               *(undefined4 *)(iVar2 + 0x1f8),*(int *)(iVar2 + 0x430));
  local_8 = (float)extraout_ST0_00;
  fVar5 = FUN_009b5180(**(int **)(param_1 + 200),1.0 - *(float *)(param_1 + 0xc0),
                       *(int *)(iVar2 + 0x1f8),*(int *)(iVar2 + 0x430));
  pfVar3 = &local_8;
  fStack_4 = (float)SQRT(fVar5) * 0.25;
  fVar5 = (SQRT((float10)*(float *)(iVar2 + 0x434) * (float10)*(float *)(iVar2 + 0x434) -
                (float10)local_8) - SQRT(fVar5)) * (float10)local_10 * (float10)local_c *
          (float10)local_14;
  local_8 = (float)(fVar5 + fVar5);
  if (local_8 <= fStack_4) {
    pfVar3 = &fStack_4;
  }
  *(float *)(param_1 + 0xa8) = *pfVar3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef fStack_4
#undef _DAT_01551480

// FUN_009cf740 @ 0x009cf740 (SporeApp(V2).c:932562)
float10 FUN_009cf740(int param_1, int param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  int iVar1;
  int iVar2;
  float10 fVar3;
  float fVar4;
  
  iVar1 = **(int **)(param_1 + 200);
  iVar2 = *(int *)(param_1 + 0x58) * 0x468 + *(int *)(iVar1 + 900);
  fVar3 = FUN_009b33f0(iVar2);
  if ((*(byte *)(iVar2 + 0x154) & 8) == 0) {
    fVar4 = *(float *)(*(int *)(iVar2 + 0x430) * 0x468 + 0x114 + *(int *)(iVar1 + 900));
  }
  else {
    fVar4 = *(float *)(param_1 + 0x84);
  }
  return (((float10)param_3 * (float10)0.2) /
         ((float10)(float)0x3f333333 + (float10)param_3 * (float10)0.2)) * ((float10)fVar4 + fVar3)
         * (float10)*(float *)(param_2 + 0x60) * (float10)0.5;
}

// FUN_009cfd40 @ 0x009cfd40 (SporeApp(V2).c:932763) [frame]
void FUN_009cfd40(void *this, float *param_1, float *param_2, double param_3_)
{
  GHIDRA_FRAME(0x10);
  float param_3 = (float)param_3_;
  void *this_00;
  float fVar1;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  this_00 = *(void **)((int)this + 4);
  if (*(float *)((int)this_00 + 0x48) < param_3) {
    fVar1 = param_3 - *(float *)((int)this_00 + 0x48);
    *(float *)((int)this_00 + 0x4c) = fVar1;
    local_c = *(float *)(*(int *)((int)this_00 + 4) + 0x70);
    local_8 = param_1[1] * local_c;
    local_4 = param_1[2] * local_c;
    local_c = *param_1 * local_c;
    FUN_009b5ab0(this_00,fVar1,&local_c,param_2);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_009d00a0 @ 0x009d00a0 (SporeApp(V2).c:932949) [code_label, frame]
#undef _DAT_015514a8
#define _DAT_015514a8 (*(undefined4 *)GIMG(0x15514a8))
void FUN_009d00a0(void *this, undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_009d0205();
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float *pfVar7;
  uint uVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  fVar10 = 0.0;
  fVar1 = *(float *)(param_2 + 0x18);
  iVar4 = *(int *)(param_2 + 0x50);
  iVar5 = *(int *)(param_2 + 0x4c);
  uVar2 = *(undefined4 *)(param_2 + 0x14);
  uVar9 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2;
  uVar3 = *(undefined4 *)(param_2 + 0x10);
  uVar8 = 0;
  fVar11 = 0.0;
  fVar12 = 0.0;
  local_18 = 0.0;
  local_14 = 0.0;
  local_10 = 0.0;
  if (uVar9 != 0) {
    do {
      pfVar7 = (float *)FUN_009cfa90(*(void **)(*(int *)((int)this + 4) + uVar8 * 4),local_c,this,
                                     fVar1,uVar2,uVar3,*(undefined4 *)(param_2 + 0x24));
      fVar10 = *pfVar7 + local_18;
      fVar11 = pfVar7[1] + local_14;
      fVar12 = pfVar7[2] + local_10;
      uVar8 = uVar8 + 1;
      local_18 = fVar10;
      local_14 = fVar11;
      local_10 = fVar12;
    } while (uVar8 < uVar9);
  }
  fVar1 = DAT_015514a0;
  if (uVar9 < 2) {
    if ((uint)((iVar4 - iVar5) / 0x38) < 2) goto LAB_009d0205;
    fVar10 = DAT_015514a4 * fVar10;
    fVar13 = DAT_015514a4;
  }
  else {
    fVar6 = (float)(int)uVar9;
    if ((int)uVar9 < 0) {
      fVar6 = fVar6 + 4.2949673e+09;
    }
    fVar6 = 1.0 / fVar6;
    fVar11 = fVar11 * fVar6;
    fVar12 = fVar12 * fVar6;
    fVar13 = 1.0 - *(float *)((int)this + 0x34) * _DAT_015514a8;
    fVar10 = fVar13 * fVar6 * fVar10;
  }
  fVar12 = fVar12 * fVar13;
  fVar11 = fVar11 * fVar13;
LAB_009d0205: ;
  fVar13 = 1.0 - DAT_015514a0;
  *(float *)((int)this + 0x18) = *(float *)((int)this + 0x18) * DAT_015514a0 + fVar10 * fVar13;
  *(float *)((int)this + 0x1c) = *(float *)((int)this + 0x1c) * fVar1 + fVar11 * fVar13;
  *(float *)((int)this + 0x20) = *(float *)((int)this + 0x20) * fVar1 + fVar12 * fVar13;
  *param_1 = *(undefined4 *)((int)this + 0x18);
  param_1[1] = *(undefined4 *)((int)this + 0x1c);
  param_1[2] = *(undefined4 *)((int)this + 0x20);
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef _DAT_015514a8

// FUN_009d0280 @ 0x009d0280 (SporeApp(V2).c:933028) [frame]
void FUN_009d0280(int param_1)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float *pfVar10;
  float fVar11;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FARR(float, [7], 0x1c)
  
  iVar6 = **(int **)(param_1 + 4);
  iVar7 = (*(int **)(param_1 + 4))[1];
  iVar6 = **(int **)(*(int *)(*(int *)(iVar6 + 200) + 0x2e4) + 8 + *(int *)(iVar6 + 0x58) * 700);
  fVar1 = *(float *)(iVar6 + 0x354);
  fVar4 = *(float *)(iVar6 + 0x350);
  fVar11 = *(float *)(iVar6 + 0x358);
  iVar6 = **(int **)(*(int *)(*(int *)(iVar7 + 200) + 0x2e4) + 8 + *(int *)(iVar7 + 0x58) * 700);
  fVar5 = *(float *)(iVar6 + 0x350);
  fVar2 = *(float *)(iVar6 + 0x354);
  fVar3 = *(float *)(iVar6 + 0x358);
  pfVar10 = (float *)(param_1 + 0x28);
  fVar8 = SQRT(fVar11 * fVar11 + fVar1 * fVar1 + fVar4 * fVar4);
  fVar9 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar5 * fVar5);
  if (pfVar10 != (float *)0x0) {
    *pfVar10 = SQRT((fVar5 - fVar4) * (fVar5 - fVar4) + (fVar2 - fVar1) * (fVar2 - fVar1) +
                    (fVar3 - fVar11) * (fVar3 - fVar11));
  }
  fVar1 = *pfVar10;
  if (1e-06 < fVar1) {
    fVar11 = ((fVar8 * fVar8 - fVar9 * fVar9) + fVar1 * fVar1) / (fVar1 * fVar8 * 2.0);
    if (-1.0 < fVar11) {
      if (1.0 < fVar11) {
        fVar11 = 1.0;
      }
    }
    else {
      fVar11 = -1.0;
    }
    local_20 = 1.0 - fVar11 * fVar11;
    local_1c[0] = 0.0;
    pfVar10 = local_1c;
    if (0.0 <= local_20) {
      pfVar10 = &local_20;
    }
    fVar2 = *pfVar10;
    *(float *)(param_1 + 0x2c) = (fVar11 / fVar1) * fVar8;
    *(float *)(param_1 + 0x30) = SQRT(fVar2) * fVar8;
    return;
  }
  *pfVar10 = 0.0;
  *(undefined4 *)(param_1 + 0x2c) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}
#undef local_20
#undef local_1c

// FUN_009d0460 @ 0x009d0460 (SporeApp(V2).c:933094) [ci_lift, frame, unknown_ret]
#undef _DAT_015514b0
#define _DAT_015514b0 (*(undefined4 *)GIMG(0x15514b0))
undefined4 FUN_009d0460_ghidra(void *this, int *param_1, double param_2_)
{
  GHIDRA_FRAME(0x38);
  float param_2 = (float)param_2_;
  int iVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  int *piVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pfVar4 = (float *)**(undefined4 **)((int)this + 4);
  pfVar3 = (float *)(*(undefined4 **)((int)this + 4))[1];
  piVar2 = (int *)((int)pfVar4[0x16] * 700 + *(int *)((int)pfVar4[0x32] + 0x2e4));
  piVar5 = (int *)((int)pfVar3[0x16] * 700 + *(int *)((int)pfVar3[0x32] + 0x2e4));
  iVar1 = *(int *)piVar2[2];
  local_2c = pfVar4[1];
  fVar11 = pfVar3[1] - local_2c;
  local_28 = pfVar4[2];
  fVar12 = pfVar3[2] - local_28;
  fVar13 = *pfVar3 - *pfVar4;
  fVar9 = *(float *)(*piVar2 + 0x434) -
          SQRT(*(float *)(iVar1 + 0x350) * *(float *)(iVar1 + 0x350) +
               *(float *)(iVar1 + 0x354) * *(float *)(iVar1 + 0x354) +
               *(float *)(iVar1 + 0x358) * *(float *)(iVar1 + 0x358));
  iVar1 = *(int *)piVar5[2];
  local_34 = fVar9;
  fVar8 = *(float *)(*piVar5 + 0x434) -
          SQRT(*(float *)(iVar1 + 0x350) * *(float *)(iVar1 + 0x350) +
               *(float *)(iVar1 + 0x354) * *(float *)(iVar1 + 0x354) +
               *(float *)(iVar1 + 0x358) * *(float *)(iVar1 + 0x358));
  fVar10 = SQRT(fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11);
  if (fVar10 != 0.0) {
    fVar7 = 1.0 / fVar10;
    fVar11 = fVar11 * fVar7;
    fVar13 = fVar13 * fVar7;
    fVar12 = fVar12 * fVar7;
  }
  fVar7 = *(float *)((int)this + 0x28);
  if (fVar10 <= fVar7) {
    fVar10 = fVar7 - fVar10;
  }
  else {
    fVar10 = fVar10 - fVar7;
  }
  if (fVar10 <= 1e-06) {
    fVar10 = 0.0;
    fVar8 = 1.0;
  }
  else {
    fVar8 = ((fVar9 * fVar9 - fVar8 * fVar8) + fVar10 * fVar10) / (fVar10 * fVar9 * 2.0);
    fVar10 = -1.0;
    if ((-1.0 < fVar8) && (fVar10 = fVar8, 1.0 < fVar8)) {
      fVar10 = 1.0;
    }
    local_34 = 0.0;
    local_30 = 1.0 - fVar10 * fVar10;
    pfVar3 = &local_34;
    if (0.0 <= local_30) {
      pfVar3 = &local_30;
    }
    fVar8 = SQRT(*pfVar3);
  }
  piVar2 = *(int **)this;
  local_30 = fVar8 * fVar9 - *(float *)((int)this + 0x30);
  fVar9 = *(float *)((int)this + 0x2c) * *(float *)((int)this + 0x28) + fVar10 * fVar9;
  local_24 = *pfVar4 + fVar13 * fVar9;
  local_1c = local_28 + fVar12 * fVar9;
  local_20 = local_2c + fVar11 * fVar9;
  if ((float)piVar2[0x22] <= 1e-06) {
    iVar1 = *piVar2;
    fVar9 = *(float *)(piVar2[1] + 0x70);
    local_18 = *(float *)(iVar1 + 0x10c) * fVar9;
    local_14 = *(float *)(iVar1 + 0x110) * fVar9;
    local_4 = *(float *)(iVar1 + 0x114);
  }
  else {
    fVar9 = 1.0 / (float)piVar2[0x22];
    local_18 = (float)piVar2[0x1f] * fVar9;
    local_14 = (float)piVar2[0x20] * fVar9;
    local_4 = (float)piVar2[0x21];
  }
  local_4 = local_4 * fVar9;
  local_c = local_18;
  local_8 = local_14;
  fVar9 = (local_18 - local_24) * fVar13 + (local_4 - local_1c) * fVar12 +
          (local_14 - local_20) * fVar11;
  local_14 = (local_14 - local_20) - fVar11 * fVar9;
  local_10 = (local_4 - local_1c) - fVar12 * fVar9;
  local_18 = (local_18 - local_24) - fVar13 * fVar9;
  local_28 = local_10 * local_10 + local_14 * local_14 + local_18 * local_18;
  if (local_30 * local_30 <= local_28) {
    local_28 = SQRT(local_28);
    if (local_28 != 0.0) {
      fVar9 = 1.0 / local_28;
      local_18 = fVar9 * local_18;
      local_14 = fVar9 * local_14;
      local_10 = local_10 * fVar9;
    }
    local_18 = local_18 * local_30;
    local_14 = local_14 * local_30;
    local_10 = local_10 * local_30;
  }
  else {
    local_28 = (local_30 * local_30 - local_18 * local_18) - local_14 * local_14;
    local_2c = 0.0;
    pfVar4 = &local_28;
    if (local_28 <= 0.0) {
      pfVar4 = &local_2c;
    }
    local_10 = SQRT(*pfVar4);
  }
  local_10 = local_10 + local_1c;
  local_14 = local_14 + local_20;
  local_18 = local_18 + local_24;
  fVar8 = 0.0;
  fVar6 = FUN_009cdbe0(param_2,0.0,DAT_015514b8,0.0,1.0);
  local_28 = (float)fVar6;
  fVar9 = (param_2 - DAT_015514b8) / (DAT_015514b4 - DAT_015514b8);
  param_2 = fVar8;
  if ((fVar8 < fVar9) && (param_2 = fVar9, 1.0 < fVar9)) {
    param_2 = 1.0;
  }
  fVar12 = 0.5;
  fVar11 = 1.0;
  fVar10 = 1.0;
  fVar8 = 0.0;
  FUN_009cdb20(param_2,_DAT_015514b0);
  fVar6 = FUN_009cdbe0(fVar9,fVar8,fVar10,fVar11,fVar12);
  fVar9 = (float)(fVar6 * (float10)local_28);
  fVar11 = 1.0 - DAT_015514ac;
  fVar8 = *(float *)((int)this + 0x1c) * DAT_015514ac;
  fVar10 = *(float *)((int)this + 0x20) * DAT_015514ac;
  *(float *)((int)this + 0x18) =
       *(float *)((int)this + 0x18) * DAT_015514ac + (local_18 - local_c) * fVar9 * fVar11;
  *(float *)((int)this + 0x1c) = fVar8 + (local_14 - local_8) * fVar9 * fVar11;
  *(float *)((int)this + 0x20) = fVar10 + (local_10 - local_4) * fVar9 * fVar11;
  *param_1 = *(int *)((int)this + 0x18);
  param_1[1] = *(int *)((int)this + 0x1c);
  param_1[2] = *(int *)((int)this + 0x20);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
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
#undef local_4
#undef _DAT_015514b0
