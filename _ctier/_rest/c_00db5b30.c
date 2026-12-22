/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00db5b30 @ 0x00db5b30 (SporeApp(V2).c:1544897)
int * FUN_00db5b30(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  
  piVar6 = param_1;
  if (param_1 != this) {
    piVar1 = (int *)*param_1;
    piVar2 = *(int **)this;
    piVar3 = (int *)param_1[1];
    uVar8 = (int)piVar3 - (int)piVar1 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)piVar2 >> 2) < uVar8) {
      iVar5 = FUN_00db48a0(uVar8,piVar1,piVar3);
      FUN_00ad80d0(*(int **)this,*(int **)((int)this + 4));
      iVar4 = *(int *)this;
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        FUN_00f47380(iVar4);
      }
      *(uint *)((int)this + 8) = iVar5 + uVar8 * 4;
      *(uint *)((int)this + 4) = iVar5 + uVar8 * 4;
      *(int *)this = iVar5;
      return this;
    }
    uVar7 = *(int *)((int)this + 4) - (int)piVar2 >> 2;
    if (uVar7 < uVar8) {
      FUN_00c83c90(piVar1,piVar1 + uVar7,piVar2);
      FUN_00bdaa40((int *)&param_1,
                   (int *)(*piVar6 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4),
                   (int *)piVar6[1],*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar8 * 4;
      return this;
    }
    piVar6 = FUN_00c83c90(piVar1,piVar3,piVar2);
    FUN_00ad80d0(piVar6,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar8 * 4;
  }
  return this;
}

// FUN_00db5c20 @ 0x00db5c20 (SporeApp(V2).c:1544945) [ci_lift, frame]
void * FUN_00db5c20_ghidra(void *param_1)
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
  eastl_fixed_pool_base_init(&local_18,(int)param_1 + 0x5c,0xa0,0x14,4);
  local_4 = (int)param_1 + 0x34;
  local_c = (int)param_1 + 0xfc;
  local_8 = 0x14;
  local_10 = (int)param_1 + 0x5c;
  uVar1 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00db3cf0(param_1,uVar1);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)param_1 + 0x10) = 0x461c4000;
  *(undefined4 *)((int)param_1 + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  uVar1 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)param_1 + 0xc));
  if (*(uint *)((int)param_1 + 8) < uVar1) {
    FUN_00daee00(param_1,uVar1);
  }
  return param_1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00db5cf0 @ 0x00db5cf0 (SporeApp(V2).c:1544979) [frame]
int FUN_00db5cf0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FARR(int, [3], 0x1c)
#define local_10 GHIDRA_FARR(uint, [4], 0x10)
  
  FUN_00db4780(this,local_1c,param_1);
  if (local_1c[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_10[0] = *param_1;
    local_1c[0] = 0;
    local_10[1] = 0;
    local_1c[1] = 0;
    local_10[3] = 0xffffffff;
    local_10[2] = 0;
    FUN_00db47e0(this,local_1c,local_10);
  }
  return local_1c[0] + 4;
}
#undef local_1c
#undef local_10

// FUN_00db5d70 @ 0x00db5d70 (SporeApp(V2).c:1545000) [ci_lift, frame]
void FUN_00db5d70_ghidra(void *this, uint *param_1, uint *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
#define local_14 GHIDRA_FARR(char, [4], 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  fVar1 = (float)eastl_distance((int)param_1,(int *)param_2,(int)param_3);
  eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_14,*(int *)((int)this + 8),
               *(float *)((int)this + 0xc),fVar1);
  if (local_14[0] != '\0') {
    FUN_00daee00(this,local_10);
  }
  while (param_1 != param_3) {
    FUN_00db47e0(this,local_c,param_1);
    param_1 = (uint *)param_1[4];
    while (param_1 == (uint *)0x0) {
      param_2 = param_2 + 1;
      param_1 = (uint *)*param_2;
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00db5e20 @ 0x00db5e20 (SporeApp(V2).c:1545027) [ci_lift]
void * FUN_00db5e20_ghidra(void *this, void *param_1)
{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  
  if (this != param_1) {
    FUN_005941f0(this,*(int *)((int)this + 4),*(uint *)((int)this + 8));
    *(undefined4 *)((int)this + 0xc) = 0;
    puVar3 = *(uint **)((int)param_1 + 4);
    puVar4 = (uint *)*puVar3;
    puVar1 = puVar3 + *(int *)((int)param_1 + 8);
    if (puVar4 == (uint *)0x0) {
      puVar3 = puVar3 + 1;
      uVar2 = *puVar3;
      while (uVar2 == 0) {
        puVar3 = puVar3 + 1;
        uVar2 = *puVar3;
      }
      puVar4 = (uint *)*puVar3;
    }
    FUN_00db5d70(this,puVar4,puVar3,(uint *)*puVar1);
  }
  return this;
}

// FUN_00db6fa0 @ 0x00db6fa0 (SporeApp(V2).c:1545790) [ci_lift, frame, regvars, stackref]
void FUN_00db6fa0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
  char *pcVar1;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  FUN_00db4780((void *)(param_1 + 0x54),&local_8,(uint *)&stack0x00000004);
  if (local_8 != *(undefined4 **)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x5c) * 4)) {
    if (local_8[3] != 0xffffffff) {
      pcVar1 = (char *)FUN_00af9ff0((void *)(param_1 + 0x1d4),local_8[3]);
      if (((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) && (*(int *)(pcVar1 + 8) == 0)) {
        FUN_00afa0a0(pcVar1);
      }
    }
    FUN_00db3da0((void *)(param_1 + 0x54),(int *)&local_8,local_8,local_4);
  }
  FUN_00afc4b0((int *)(param_1 + 0x1c),(int *)&stack0x00000004);
  *(undefined1 *)(param_1 + 0x1d0) = 1;
  return;
}
#undef local_8
#undef local_4

// FUN_00db7030 @ 0x00db7030 (SporeApp(V2).c:1545814)
undefined4 * FUN_00db7030(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00db6db0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00db7190 @ 0x00db7190
/* GHIDRA-STUB: body failed to compile as C: invalid operands to binary / (have 'uint *' {aka 'unsigned int *'} and 'int') @@ if ((uVar15 < (uint)((DAT_0159d54c - DAT_0159d548) / 0x250)) && */
uint FUN_00db7190_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00db7190_ghidra");
  return (uint)0;
}
#if 0
  int *piVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  void *this;
  uint *puVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  float10 fVar17;
  float fVar18;
  uint in_stack_00000014;
  float *in_stack_00000018;
  char cStack00000020;
  undefined3 uStack00000021;
  float fVar19;
  float *pfVar20;
  float fVar21;
  void *pvStack_48;
  int *local_44;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float afStack_20 [3];
  int *piStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (param_1 == (int *)0x0) {
LAB_00db71b3:
    local_44 = (int *)0x0;
  }
  else {
    iVar6 = (**(code **)(*param_1 + 0x20))();
    local_44 = param_1;
    if (iVar6 != 0x18eb4b7) goto LAB_00db71b3;
  }
  pfVar10 = in_stack_00000018;
  iVar6 = *(int *)(param_1[0x2d3] + 0x600);
  uVar14 = *(uint *)(iVar6 + 0x1a4);
  uVar15 = uVar14 & 0xbfffffff;
  if ((uVar15 < (uint)((DAT_0159d54c - DAT_0159d548) / 0x250)) &&
     (iVar16 = uVar15 * 0x250, -1 < *(int *)(iVar16 + DAT_0159d548))) {
    pvStack_48 = (void *)(iVar16 + DAT_0159d548 + 4);
  }
  else {
    pvStack_48 = (void *)0x0;
  }
  fVar18 = *in_stack_00000018;
  *in_stack_00000018 = fVar18 - _cStack00000020;
  if (fVar18 - _cStack00000020 < 0.0) {
    *in_stack_00000018 = 1.0;
    uStack_c = *(undefined4 *)((int)pvStack_48 + 0x194);
    uStack_8 = *(undefined4 *)((int)pvStack_48 + 0x198);
    uStack_4 = *(undefined4 *)((int)pvStack_48 + 0x19c);
    uStack_10 = *(undefined4 *)((int)pvStack_48 + 400);
    piStack_14 = param_1;
    uVar7 = FUN_00bca2a0(param_1[0x2d3]);
    if (((char)uVar7 == '\0') &&
       (uVar7 = FUN_00bcb510((void *)param_1[0x2d3],(int)param_1,(int)pfVar10,(int)&piStack_14),
       (char)uVar7 != '\0')) {
      iVar6 = FUN_00db3c40(&DAT_0159d548,uVar14);
      if (iVar6 != 0) {
        FUN_00db6fa0(iVar6);
      }
      iVar6 = *(int *)(param_1[0x2d3] + 0x600);
      pvStack_48 = (void *)FUN_00db3c40(&DAT_0159d548,*(uint *)(iVar6 + 0x1a4));
      FUN_00db6ef0(pvStack_48,param_1 + 0x30);
    }
  }
  pfVar10[1] = pfVar10[1] - _cStack00000020;
  pfVar10[2] = pfVar10[2] - _cStack00000020;
  if ((*(char *)((int)param_1 + 0x137) == '\0') || ((param_1[0x44] & 0x1000U) != 0)) {
    pfVar10[3] = _cStack00000020 + pfVar10[3];
  }
  piVar1 = param_1 + 0x30;
  _cStack00000020 = (float)(CONCAT31(uStack00000021,(char)(in_stack_00000014 >> 2)) & 0xffffff01);
  uVar7 = FUN_00c42e20(piVar1);
  iVar16 = (**(code **)(*param_1 + 0x20))();
  if ((iVar16 == 0x18eb4b7) && (piVar8 = (int *)SP_FIGHT_memory_block_GetPrimaryAgent(iVar6), param_1 == piVar8)) {
    pfVar9 = (float *)FUN_00bca2c0(param_1[0x2d3]);
    if ((pfVar9 != (float *)0x0) &&
       ((*pfVar9 == pfVar10[6] && (*(short *)((int)pfVar9 + 0x4b) == 0x31)))) {
      pfVar10 = (float *)FUN_00cce910((undefined4 *)((int)pfVar9 + 0x39));
      fStack_38 = *pfVar10;
      fStack_34 = pfVar10[1];
      fStack_30 = pfVar10[2];
      uVar11 = FUN_0041dd30(&fStack_38,(float *)((int)pvStack_48 + 0x194));
      if ((char)uVar11 != '\0') {
        *(float *)((int)pvStack_48 + 0x194) = fStack_38;
        *(float *)((int)pvStack_48 + 0x198) = fStack_34;
        *(undefined1 *)((int)pvStack_48 + 0x1d1) = 1;
        *(float *)((int)pvStack_48 + 0x19c) = fStack_30;
        piVar2 = *(int **)((int)pvStack_48 + 400);
        if (piVar2 != (int *)0x0) {
          *(undefined4 *)((int)pvStack_48 + 400) = 0;
          (**(code **)(*piVar2 + 0xc0))();
        }
      }
    }
    cVar4 = (**(code **)(*piVar1 + 0x58))();
    if (cVar4 != '\0') {
      pfVar10 = (float *)(**(code **)(*piVar1 + 0x2c))();
      if (*(int *)((int)pvStack_48 + 0x248) == 0) {
        iVar6 = FUN_00c23750((int)piVar8);
        if (iVar6 != 0) {
          iVar6 = FUN_00cd40b0();
          iVar6 = FUN_00bc2240(*(int *)(iVar6 + 0x1c8));
          *(int *)((int)pvStack_48 + 0x248) = iVar6;
        }
      }
      else {
        fVar18 = *pfVar10;
        fVar19 = pfVar10[1];
        fVar21 = pfVar10[2];
        iVar6 = FUN_00cd40b0();
        FUN_00bc23d0(*(void **)(iVar6 + 0x1c8),*(int *)((int)pvStack_48 + 0x248),fVar18,fVar19,
                     fVar21);
      }
    }
  }
  bVar3 = false;
  iVar6 = (**(code **)(*param_1 + 0x20))();
  piVar1 = local_44;
  if (iVar6 != 0x18eb4b7) goto LAB_00db769e;
  iVar6 = FUN_00c26170(local_44);
  bVar5 = FUN_00c25480(piVar1,iVar6,(int *)&DAT_00000001);
  if (!bVar5) {
    bVar3 = true;
    goto LAB_00db769e;
  }
  puVar12 = FUN_00c0e040((int)param_1);
  uVar11 = FUN_00c42e20(param_1 + 0x30);
  if ((((puVar12 == (undefined4 *)0x25b3bc0) || (puVar12 == (undefined4 *)0x5261d56)) ||
      (puVar12 == (undefined4 *)0x5261d78)) ||
     (((puVar12 == (undefined4 *)0x772ff58 || (puVar12 == (undefined4 *)0x77300f2)) ||
      ((puVar12 == (undefined4 *)0x77300fb ||
       ((puVar12 == (undefined4 *)0x7995fdc || (puVar12 == (undefined4 *)0x7982fb2)))))))) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  if ((param_1[0x2d6] & 0x1000U) != 0) {
    if ((char)uVar11 != '\0') {
      FUN_00c13a30(param_1,'\0');
    }
    goto LAB_00db769e;
  }
  if ((bVar5) || ((*(char *)((int)param_1 + 0x137) == '\0' && ((param_1[0x44] & 0x1000U) == 0))))
  goto LAB_00db769e;
  if ((char)uVar11 == '\0') {
    if (cStack00000020 == '\0') {
      if ((in_stack_00000014 >> 3 & 1) == 0) {
        puVar13 = FUN_00bc96a0((void *)(param_1[0x2d3] + 8),0,0x80);
        piVar8 = FUN_00d999d0((int)puVar13);
        piVar8 = FUN_00d99470(piVar8);
        if ((piVar8 != (int *)0x0) &&
           (fVar17 = FUN_00bfc490(param_1 + 0x16a), fVar17 * (float10)100.0 < (float10)DAT_01687a10)
           ) {
          piVar8 = (int *)0x2c38d92;
          goto LAB_00db75eb;
        }
        goto LAB_00db768e;
      }
      piVar8 = (int *)0x62eed44;
      iVar6 = FUN_00c22dd0((int)piVar1);
      bVar5 = iVar6 == 2;
LAB_00db75c7:
      if (bVar5) {
        iVar6 = FUN_00c22dc0((int)piVar1);
        iVar6 = FUN_00c9cec0(iVar6);
        piVar2 = *(int **)(iVar6 + 0x34);
        if ((piVar2 != (int *)0x0) && (piVar8 = piVar2, piVar2 == (int *)0xffffffff))
        goto LAB_00db768e;
      }
    }
    else {
      piVar8 = (int *)0x591b056;
      bVar5 = FUN_00c232d0((int)piVar1);
      if (!bVar5) {
        iVar6 = FUN_00c22dd0((int)piVar1);
        bVar5 = iVar6 == 1;
        goto LAB_00db75c7;
      }
      piVar8 = (int *)0x62ff867;
    }
LAB_00db75eb:
    uVar14 = FUN_00c0e0c0((int)param_1);
    if ((char)uVar14 == '\0') {
      FUN_00c12310(param_1,piVar8);
      FUN_00a02ab0((void *)param_1[0x2d5],*(uint *)(param_1[0x2d5] + 0x18c));
      *(undefined4 *)(param_1[0x2d5] + 0x18c) = 0;
    }
    else {
      uVar14 = FUN_00c0e120(param_1,(int)piVar8);
      if ((char)uVar14 == '\0') {
        FUN_00c12190(param_1,piVar8);
      }
    }
  }
  else {
LAB_00db768e:
    FUN_00c14750(param_1,'\0');
  }
LAB_00db769e:
  pfVar10 = in_stack_00000018;
  if ((((char)uVar7 == '\0') && (cStack00000020 == '\0')) && (!bVar3)) {
    if ((*(int *)(param_1[0x2c8] + 0x61c) == 0) ||
       ((0.0 < in_stack_00000018[1] || in_stack_00000018[1] == 0.0 &&
        (in_stack_00000018[3] <= DAT_01581230)))) {
      if ((*(char *)((int)param_1 + 0x137) == '\0') ||
         (((*(int *)(param_1[0x2c8] + 0x610) == 0 ||
           (0.0 < in_stack_00000018[1] || in_stack_00000018[1] == 0.0)) ||
          (uVar7 = FUN_00c0c0e0((int)param_1), (char)uVar7 != '\0')))) {
        if ((*(char *)((int)pvStack_48 + 0x244) != '\0') &&
           (in_stack_00000018[2] <= 0.0 && in_stack_00000018[2] != 0.0)) {
          in_stack_00000018[2] = 1.0;
          in_stack_00000018 = (float *)(param_1 + 0x30);
          iVar6 = FUN_00db5cf0((void *)((int)pvStack_48 + 0x54),(uint *)&stack0x00000018);
          in_stack_00000018 = *(float **)(iVar6 + 4);
          _cStack00000020 = *(float *)((int)pvStack_48 + 0x1c8);
          if (((float)in_stack_00000018 <= _cStack00000020) ||
             (SQRT((float)in_stack_00000018) - SQRT(_cStack00000020) <= _DAT_01581264)) {
            *(undefined1 *)((int)pfVar10 + 0x11) = 0;
            FUN_00c1ad10(param_1,'\0');
          }
          else {
            *(undefined1 *)((int)pfVar10 + 0x11) = 1;
            FUN_00c1ad10(param_1,'\x01');
          }
        }
      }
      else {
        piVar8 = param_1 + 0x30;
        iVar6 = FUN_00c41ec0((int)piVar8);
        local_44 = *(int **)(iVar6 + 0x14);
        fStack_40 = *(float *)(iVar6 + 0x18);
        fStack_3c = *(float *)(iVar6 + 0x1c);
        pfVar9 = (float *)(**(code **)(*piVar8 + 0x2c))();
        fStack_30 = fStack_3c - pfVar9[2];
        fStack_34 = fStack_40 - pfVar9[1];
        fStack_38 = (float)local_44 - *pfVar9;
        in_stack_00000018 =
             (float *)SQRT(fStack_38 * fStack_38 + fStack_34 * fStack_34 + fStack_30 * fStack_30);
        fVar18 = 1.0 / (float)in_stack_00000018;
        fStack_38 = fVar18 * fStack_38;
        fStack_34 = fStack_34 * fVar18;
        fStack_30 = fStack_30 * fVar18;
        pfVar9 = (float *)(**(code **)(*piVar8 + 0x5c))(&fStack_2c);
        if (pfVar9[2] * fStack_30 + pfVar9[1] * fStack_34 + *pfVar9 * fStack_38 <= 0.8) {
          pfVar10[1] = DAT_0158123c * 0.5;
        }
        else {
          _cStack00000020 = DAT_0158122c;
          pfVar9 = (float *)&stack0x00000018;
          if (DAT_0158122c <= (float)in_stack_00000018) {
            pfVar9 = (float *)&stack0x00000020;
          }
          fVar18 = *pfVar9;
          fStack_38 = fStack_38 * fVar18;
          fStack_34 = fStack_34 * fVar18;
          fStack_30 = fStack_30 * fVar18;
          pfVar9 = (float *)(**(code **)(*piVar8 + 0x2c))();
          fStack_2c = fStack_38 + *pfVar9;
          fStack_24 = pfVar9[2] + fStack_30;
          fStack_28 = pfVar9[1] + fStack_34;
          pfVar9 = &fStack_2c;
          pfVar20 = afStack_20;
          this = (void *)FUN_00b3d350();
          puVar12 = (undefined4 *)FUN_00b81630(this,pfVar20,pfVar9);
          local_44 = (int *)*puVar12;
          fStack_40 = (float)puVar12[1];
          fStack_3c = (float)puVar12[2];
          fVar17 = FUN_004df2d0(&DAT_0158123c);
          pfVar10[1] = (float)fVar17;
          FUN_00c190e0(param_1,(float *)0x0,(float *)&local_44,&DAT_0169f3b8,0.0,'\0');
        }
      }
    }
    else if ((param_1[0x2d6] & 0x1000U) == 0) {
      fVar17 = FUN_004df2d0((float *)&DAT_01581234);
      in_stack_00000018[1] = (float)fVar17;
      in_stack_00000018[3] = 0.0;
      FUN_00c13a30(param_1,'\x01');
    }
    else if (DAT_01581230 < in_stack_00000018[3]) {
      fVar17 = FUN_004df2d0((float *)&DAT_01581234);
      in_stack_00000018[1] = (float)fVar17;
      in_stack_00000018[3] = 0.0;
      FUN_00c13a30(param_1,'\0');
    }
  }
  in_stack_00000018 = (float *)(param_1 + 0x30);
  puVar13 = (uint *)FUN_00db4780((void *)((int)pvStack_48 + 0x54),&local_44,(uint *)&stack0x00000018
                                );
  uVar14 = *puVar13;
  if ((uVar14 != *(uint *)(*(int *)((int)pvStack_48 + 0x58) + *(int *)((int)pvStack_48 + 0x5c) * 4))
     && (0.0 < *(float *)(uVar14 + 4))) {
    if (piVar1 == (int *)0x0) {
      return uVar14 & 0xffffff00;
    }
    cVar4 = (**(code **)(piVar1[0x30] + 0x58))();
    if (cVar4 != '\0') {
      (**(code **)(*piVar1 + 0xf0))(0x29c);
    }
    FUN_00bc97f0((void *)(piVar1[0x2d3] + 8),0,0x20,0x7f7fffff,(int *)0x0);
    uVar14 = FUN_00da6270(piVar1,(int)pfVar10[6]);
    return uVar14;
  }
  if (piVar1 == (int *)0x0) {
    iVar6 = (**(code **)(*param_1 + 0x20))();
    if (((iVar6 == 0x18eb45e) && (iVar6 = (**(code **)(*param_1 + 0xc))(0xd0036e08), iVar6 != 0)) &&
       (0.0 < *(float *)(iVar6 + 0x169c))) {
      iVar6 = FUN_00c1ad10(param_1,'\x01');
    }
  }
  else {
    iVar6 = (**(code **)(piVar1[0x30] + 0x58))();
    if (((char)iVar6 != '\0') && (iVar6 = 0, (*(uint *)(piVar1[0x2d3] + 0x1cc) & 0x80) != 0)) {
      uVar7 = FUN_00c1ad10(piVar1,'\x01');
      return CONCAT31((int3)((uint)uVar7 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
#endif

// FUN_00db7fc0 @ 0x00db7fc0 (SporeApp(V2).c:1546332) [ci_lift, frame]
void * FUN_00db7fc0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_18 = 0;
  eastl_fixed_pool_base_init(&local_18,(int)this + 0x5c,0xa0,0x14,4);
  local_4 = (int)this + 0x34;
  local_c = (int)this + 0xfc;
  local_8 = 0x14;
  local_10 = (int)this + 0x5c;
  uVar2 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
  FUN_00db3cf0(this,uVar2);
  local_18 = 0x461c4000;
  local_14 = 0x40000000;
  *(undefined4 *)((int)this + 0x10) = 0x461c4000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  local_10 = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  uVar2 = eastl_prime_rehash_policy_GetBucketCount(&local_18,*(uint *)((int)this + 0xc));
  if (*(uint *)((int)this + 8) < uVar2) {
    FUN_00daee00(this,uVar2);
  }
  puVar3 = *(uint **)(param_1 + 4);
  puVar1 = puVar3 + *(int *)(param_1 + 8);
  puVar4 = (uint *)*puVar3;
  if (puVar4 == (uint *)0x0) {
    puVar3 = puVar3 + 1;
    uVar2 = *puVar3;
    while (uVar2 == 0) {
      puVar3 = puVar3 + 1;
      uVar2 = *puVar3;
    }
    puVar4 = (uint *)*puVar3;
  }
  FUN_00db5d70(this,puVar4,puVar3,(uint *)*puVar1);
  return this;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00db80c0 @ 0x00db80c0 (SporeApp(V2).c:1546382) [frame, vcall_this]
#undef DAT_0169f3b8
#undef DAT_0169f3bc
#undef DAT_0169f3c0
#define DAT_0169f3b8 (*(float *)GIMG(0x169f3b8))
#define DAT_0169f3bc (*(float *)GIMG(0x169f3bc))
#define DAT_0169f3c0 (*(float *)GIMG(0x169f3c0))
void FUN_00db80c0(void *this, float *param_1)
{
  GHIDRA_FRAME(0x98);
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  float *pfVar6;
  uint **ppuVar7;
  uint *puVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  float fVar12;
  float fVar13;
  float fVar14;
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_90 GHIDRA_FVAR(uint *, 0x90)
#define local_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(uint *, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define uStack_6c GHIDRA_FVAR(uint, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define puStack_44 GHIDRA_FVAR(uint *, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define puStack_3c GHIDRA_FVAR(uint *, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define apuStack_c GHIDRA_FARR(uint *, [3], 0xc)
  
  local_8c = *(undefined4 **)((int)this + 0x20);
  puVar11 = *(undefined4 **)((int)this + 0x1c);
  iVar3 = *(int *)((int)this + 0x20) - *(int *)((int)this + 0x1c) >> 2;
  local_88 = DAT_0169f3b8;
  local_84 = DAT_0169f3bc;
  local_80 = DAT_0169f3c0;
  if (puVar11 != local_8c) {
    do {
      puVar8 = (uint *)*puVar11;
      local_90 = puVar8;
      iVar4 = FUN_00db5cf0((void *)((int)this + 0x54),(uint *)&local_90);
      if ((((*(uint *)(iVar4 + 8) != 0xffffffff) &&
           (pcVar5 = (char *)FUN_00af9ff0((void *)((int)this + 0x1d4),*(uint *)(iVar4 + 8)),
           pcVar5 != (char *)0x0)) && (*pcVar5 != '\0')) && (*(int *)(pcVar5 + 8) == 0)) {
        FUN_00afa0a0(pcVar5);
      }
      *(undefined4 *)(iVar4 + 8) = 0xffffffff;
      pfVar6 = (float *)(**(code **)(*puVar8 + 0x2c))((void *)(puVar8));
      local_88 = local_88 + *pfVar6;
      local_84 = pfVar6[1] + local_84;
      local_80 = pfVar6[2] + local_80;
      puVar11 = puVar11 + 1;
    } while (puVar11 != local_8c);
  }
  fVar12 = (float)iVar3;
  if (iVar3 < 0) {
    fVar12 = fVar12 + 4.2949673e+09;
  }
  local_90 = (uint *)ghidra_f2p((1.0 / fVar12));
  local_88 = local_88 * ghidra_p2f((void *)(local_90));
  local_84 = local_84 * ghidra_p2f((void *)(local_90));
  local_80 = local_80 * ghidra_p2f((void *)(local_90));
  local_7c = (uint *)iVar3;
  FUN_00c7dac0(*(int **)((int)this + 0x1c),*(int **)((int)this + 0x20),local_88,local_84,local_80);
  local_90 = *(uint **)((int)this + 0x1c);
  local_7c = *(uint **)((int)this + 0x20);
  if (local_90 == local_7c) {
    return;
  }
while (true) {
    piVar9 = (int *)*local_90;
    pfVar6 = (float *)(**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
    fStack_4c = pfVar6[2];
    fStack_5c = param_1[1];
    fStack_60 = param_1[2];
    fStack_68 = *param_1;
    fVar12 = *pfVar6 - local_88;
    fVar13 = pfVar6[1] - local_84;
    fStack_28 = fStack_68 * fVar12 + (fStack_4c - local_80) * fStack_60 + fVar13 * fStack_5c;
    fStack_24 = param_1[5] * (fStack_4c - local_80) + param_1[4] * fVar13 + param_1[3] * fVar12;
    fStack_70 = 1.0 / SQRT(fStack_24 * fStack_24 + fStack_28 * fStack_28 + 1e-08);
    fStack_78 = fStack_70 * fStack_28;
    fStack_74 = fStack_24 * fStack_70;
    fStack_70 = fStack_70 * 0.0;
    if (((fStack_78 == DAT_0169f3b8) && (fStack_74 == DAT_0169f3bc)) && (fStack_70 == DAT_0169f3c0)) {
      fStack_58 = *pfVar6 - *(float *)((int)this + 0x194);
      fStack_50 = fStack_4c - *(float *)((int)this + 0x19c);
      fStack_54 = pfVar6[1] - *(float *)((int)this + 0x198);
      fVar12 = 1.0 / SQRT(fStack_54 * fStack_54 + fStack_50 * fStack_50 + fStack_58 * fStack_58 +
                          1e-08);
      fVar13 = fStack_50 * fVar12;
      fVar14 = fStack_54 * fVar12;
      fVar12 = fVar12 * fStack_58;
      fStack_78 = param_1[3] * fVar14 + fVar13 * param_1[6] + fStack_68 * fVar12;
      fStack_70 = param_1[8] * fVar13 + param_1[5] * fVar14 + fStack_60 * fVar12;
      fStack_74 = param_1[7] * fVar13 + param_1[4] * fVar14 + fStack_5c * fVar12;
    }
    local_94 = 0xffffffff;
    uVar10 = 0;
    local_8c = (undefined4 *)0x0;
    do {
      uVar1 = (*(int *)((int)this + 0x228) - *(int *)((int)this + 0x224)) / 0x18;
      if (uVar10 < uVar1) {
        pcVar5 = (char *)(*(int *)((int)this + 0x224) + uVar10 * 0x18);
        pfVar6 = (float *)(pcVar5 + 0x14);
        do {
          if (*pcVar5 == '\0') {
            fStack_64 = pfVar6[-2];
            if (((fStack_64 == DAT_0169f3b8) && (pfVar6[-1] == DAT_0169f3bc)) &&
               (uVar2 = uVar10, *pfVar6 == DAT_0169f3c0)) break;
            fStack_48 = 1.0 / SQRT(pfVar6[-1] * pfVar6[-1] + fStack_64 * fStack_64 + *pfVar6 * *pfVar6
                                  );
            puVar11 = (undefined4 *)ghidra_f2p(
                      ((fStack_64 * fStack_48 * fStack_78 + *pfVar6 * fStack_48 * fStack_70 +
                        fStack_48 * pfVar6[-1] * fStack_74 + 1.0) * fStack_48));
            if (ghidra_p2f((void *)(local_8c)) < ghidra_p2f((void *)(puVar11))) {
              local_8c = puVar11;
              local_94 = uVar10;
            }
          }
          uVar10 = uVar10 + 1;
          pcVar5 = pcVar5 + 0x18;
          pfVar6 = pfVar6 + 6;
          uVar2 = local_94;
        } while (uVar10 < uVar1);
        local_94 = uVar2;
        if (local_94 != 0xffffffff) break;
      }
      *(undefined4 *)((int)this + 0x1ac) = 0;
      FUN_00afcc80((void *)((int)this + 0x1d4),1);
    } while( true );
    uVar10 = *(uint *)((int)this + 0x5c);
    iVar3 = *(int *)((int)this + 0x58);
    for (puVar8 = *(uint **)(iVar3 + ((uint)piVar9 % uVar10) * 4); puVar8 != (uint *)0x0;
        puVar8 = (uint *)puVar8[4]) {
      if (piVar9 == (int *)*puVar8) {
        puStack_44 = puVar8;
        iStack_40 = iVar3 + ((uint)piVar9 % uVar10) * 4;
        ppuVar7 = &puStack_44;
        goto LAB_00db85a1;
      }
    }
    iStack_38 = iVar3 + uVar10 * 4;
    puStack_3c = *(uint **)(iVar3 + uVar10 * 4);
    ppuVar7 = &puStack_3c;
  LAB_00db85a1: ;
    puVar8 = *ppuVar7;
    if (*ppuVar7 == *(uint **)(iVar3 + uVar10 * 4)) {
      uStack_34 = 0;
      uStack_10 = 0xffffffff;
      uStack_30 = 0;
      uStack_18 = 0;
      uStack_6c = uStack_6c & 0xffffff00;
      uStack_14 = 0;
      piStack_1c = piVar9;
      FUN_00db47e0((void *)((int)this + 0x54),(int *)apuStack_c,(uint *)&piStack_1c);
      puVar8 = apuStack_c[0];
    }
    iVar3 = *(int *)((int)this + 0x224);
    puVar8[3] = local_94;
    piVar9 = (int *)(**(code **)(*piVar9 + 0xb8))((void *)(piVar9), 0x17f243b);
    FUN_00afa030((void *)(iVar3 + local_94 * 0x18),piVar9);
    local_90 = local_90 + 1;
    if (local_90 == local_7c) {
      return;
    }
}
}
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef uStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef puStack_44
#undef iStack_40
#undef puStack_3c
#undef iStack_38
#undef uStack_34
#undef uStack_30
#undef fStack_28
#undef fStack_24
#undef piStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef apuStack_c
#undef DAT_0169f3b8
#undef DAT_0169f3bc
#undef DAT_0169f3c0
#define DAT_0169f3b8 (*(undefined4 *)GIMG(0x169f3b8))
#define DAT_0169f3bc (*(undefined4 *)GIMG(0x169f3bc))
#define DAT_0169f3c0 (*(undefined4 *)GIMG(0x169f3c0))

// FUN_00db97f0 @ 0x00db97f0 (SporeApp(V2).c:1547049) [vcall_this]
undefined4 * FUN_00db97f0(void *this, int param_1)
{
  int *piVar1;
  
  *(undefined ***)this = &PTR_FUN_01459e40;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined ***)this = &PTR_FUN_0147c2bc;
  FUN_00b45c10((void *)((int)this + 8),(int *)(param_1 + 8));
  *(int *)((int)this + 0x1c) = (int)this + 0x34;
  *(int *)((int)this + 0x20) = (int)this + 0x34;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(int *)((int)this + 0x24) = (int)this + 0x54;
  FUN_00db5b30((int *)((int)this + 0x1c),(int *)(param_1 + 0x1c));
  FUN_00db7fc0((void *)((int)this + 0x54),param_1 + 0x54);
  piVar1 = *(int **)(param_1 + 0x18c);
  *(int **)((int)this + 0x18c) = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 400);
  *(int **)((int)this + 400) = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
  }
  *(undefined4 *)((int)this + 0x194) = *(undefined4 *)(param_1 + 0x194);
  *(undefined4 *)((int)this + 0x198) = *(undefined4 *)(param_1 + 0x198);
  *(undefined4 *)((int)this + 0x19c) = *(undefined4 *)(param_1 + 0x19c);
  *(undefined4 *)((int)this + 0x1a0) = *(undefined4 *)(param_1 + 0x1a0);
  *(undefined4 *)((int)this + 0x1a4) = *(undefined4 *)(param_1 + 0x1a4);
  *(undefined4 *)((int)this + 0x1a8) = *(undefined4 *)(param_1 + 0x1a8);
  *(undefined4 *)((int)this + 0x1ac) = *(undefined4 *)(param_1 + 0x1ac);
  *(undefined4 *)((int)this + 0x1b0) = *(undefined4 *)(param_1 + 0x1b0);
  *(undefined4 *)((int)this + 0x1b4) = *(undefined4 *)(param_1 + 0x1b4);
  *(undefined4 *)((int)this + 0x1b8) = *(undefined4 *)(param_1 + 0x1b8);
  *(undefined4 *)((int)this + 0x1bc) = *(undefined4 *)(param_1 + 0x1bc);
  *(undefined4 *)((int)this + 0x1c0) = *(undefined4 *)(param_1 + 0x1c0);
  *(undefined4 *)((int)this + 0x1c4) = *(undefined4 *)(param_1 + 0x1c4);
  *(undefined4 *)((int)this + 0x1c8) = *(undefined4 *)(param_1 + 0x1c8);
  *(undefined4 *)((int)this + 0x1cc) = *(undefined4 *)(param_1 + 0x1cc);
  *(undefined1 *)((int)this + 0x1d0) = *(undefined1 *)(param_1 + 0x1d0);
  *(undefined1 *)((int)this + 0x1d1) = *(undefined1 *)(param_1 + 0x1d1);
  FUN_00c278e0((void *)((int)this + 0x1d4),(undefined4 *)(param_1 + 0x1d4));
  *(undefined4 *)((int)this + 0x238) = *(undefined4 *)(param_1 + 0x238);
  *(undefined1 *)((int)this + 0x23c) = *(undefined1 *)(param_1 + 0x23c);
  *(undefined4 *)((int)this + 0x240) = *(undefined4 *)(param_1 + 0x240);
  *(undefined1 *)((int)this + 0x244) = *(undefined1 *)(param_1 + 0x244);
  *(undefined4 *)((int)this + 0x248) = *(undefined4 *)(param_1 + 0x248);
  return this;
}

// SP_TRIBE_HEAL_OTHER_Tick @ 0x00db99a0 (SporeApp(V2).c:1547102)
int * SP_TRIBE_HEAL_OTHER_Tick(int *param_1, int *param_2, int *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (((param_3 != (int *)0x0) && (*param_3 = *param_1, -1 < *param_1)) &&
       (param_3 != (int *)0xfffffffc)) {
      FUN_00db97f0(param_3 + 1,(int)(param_1 + 1));
    }
    param_1 = param_1 + 0x94;
    param_3 = param_3 + 0x94;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00db9f60 @ 0x00db9f60 (SporeApp(V2).c:1547121) [frame]
void FUN_00db9f60(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x418);
  void *this;
  undefined1 **ppuVar1;
  uint uVar2;
  float fVar3;
  char cVar4;
  float *pfVar5;
  char cVar6;
#define local_418 GHIDRA_FVAR(undefined1 *, 0x418)
#define local_414 GHIDRA_FVAR(undefined1 *, 0x414)
#define local_400 GHIDRA_FARR(undefined1, [1024], 0x400)
  
  cVar6 = '\0';
  pfVar5 = (float *)0x0;
  local_418 = local_400;
  cVar4 = '\0';
  fVar3 = *(float *)(*(int *)(param_1 + 0xc) + 0xa8);
  uVar2 = 6;
  ppuVar1 = &local_418;
  local_414 = local_418;
  this = (void *)FUN_00b3d440();
  FUN_00b0a0c0(this,param_2,ppuVar1,uVar2,fVar3,cVar4,pfVar5,cVar6);
  FUN_00d01790((void *)(param_1 + 0x14),(int)local_414 - (int)local_418 >> 2);
  FUN_00ebf480((void *)(param_1 + 0x14),(int *)&local_418);
  if ((local_418 != (undefined1 *)0x0) && (*(int *)(local_418 + -4) != 0)) {
    FUN_00f47380((int)local_418);
  }
  return;
}
#undef local_418
#undef local_414
#undef local_400

// FUN_00dba000 @ 0x00dba000 (SporeApp(V2).c:1547155) [ci_lift, regvars, vcall_this]
uint FUN_00dba000_ghidra(void *param_1)
{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  float *pfVar4;
  uint *in_stack_00000018;
  
  uVar1 = in_stack_00000018[1];
  if (uVar1 == 0) {
    FUN_00c196a0(param_1,*in_stack_00000018,'\x01');
    uVar1 = *(int *)(in_stack_00000018[3] + 0x4c) - *(int *)(in_stack_00000018[3] + 0x48) >> 2;
    if (uVar1 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_00a68fb0(&DAT_01601760,uVar1);
    }
    piVar3 = (int *)FUN_004d3cd0((void *)in_stack_00000018[3],uVar1);
    uVar1 = FUN_00c12310(param_1,piVar3);
    in_stack_00000018[2] = uVar1;
    uVar1 = in_stack_00000018[3];
    if (*(int *)(uVar1 + 8) == 0x35) {
      pfVar4 = (float *)(**(code **)(*(int *)((int)param_1 + 0xc0) + 0x2c))((void *)((int)param_1 + 0xc0));
      FUN_00db9f60((int)in_stack_00000018,pfVar4);
      uVar1 = FUN_00dae730((int)in_stack_00000018);
    }
    in_stack_00000018[1] = 1;
  }
  else if (uVar1 == 1) {
    uVar1 = thunk_FUN_00c0e2c0(param_1,in_stack_00000018[2]);
    if ((char)uVar1 != '\0') {
      uVar2 = FUN_00db2c00((int)in_stack_00000018);
      *(undefined1 *)(in_stack_00000018 + 4) = 1;
      in_stack_00000018[1] = 2;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  else {
    uVar1 = uVar1 - 2;
    if (uVar1 == 0) {
      if ((*(int *)(in_stack_00000018[3] + 8) == 0x35) && ((char)in_stack_00000018[4] == '\0')) {
        FUN_00db2c00((int)in_stack_00000018);
        *(undefined1 *)(in_stack_00000018 + 4) = 1;
      }
      FUN_00bc97f0((void *)(*(int *)((int)param_1 + 0xb4c) + 8),0,0x20,0x7f7fffff,(int *)0x0);
      uVar1 = FUN_00da6270(param_1,0x16);
      return uVar1;
    }
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}

// FUN_00dba120 @ 0x00dba120 (SporeApp(V2).c:1547211) [vcall_this]
int FUN_00dba120(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  FUN_00c1b790((void *)((int)this + 8),(int *)(param_1 + 8));
  FUN_00db5b30((void *)((int)this + 0x1c),(int *)(param_1 + 0x1c));
  FUN_00db5e20((void *)((int)this + 0x54),(void *)(param_1 + 0x54));
  piVar1 = *(int **)(param_1 + 0x18c);
  piVar2 = *(int **)((int)this + 0x18c);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
    }
    *(int **)((int)this + 0x18c) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
    }
  }
  piVar1 = *(int **)(param_1 + 400);
  piVar2 = *(int **)((int)this + 400);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
    }
    *(int **)((int)this + 400) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
    }
  }
  *(undefined4 *)((int)this + 0x194) = *(undefined4 *)(param_1 + 0x194);
  *(undefined4 *)((int)this + 0x198) = *(undefined4 *)(param_1 + 0x198);
  *(undefined4 *)((int)this + 0x19c) = *(undefined4 *)(param_1 + 0x19c);
  *(undefined4 *)((int)this + 0x1a0) = *(undefined4 *)(param_1 + 0x1a0);
  *(undefined4 *)((int)this + 0x1a4) = *(undefined4 *)(param_1 + 0x1a4);
  *(undefined4 *)((int)this + 0x1a8) = *(undefined4 *)(param_1 + 0x1a8);
  *(undefined4 *)((int)this + 0x1ac) = *(undefined4 *)(param_1 + 0x1ac);
  *(undefined4 *)((int)this + 0x1b0) = *(undefined4 *)(param_1 + 0x1b0);
  *(undefined4 *)((int)this + 0x1b4) = *(undefined4 *)(param_1 + 0x1b4);
  *(undefined4 *)((int)this + 0x1b8) = *(undefined4 *)(param_1 + 0x1b8);
  *(undefined4 *)((int)this + 0x1bc) = *(undefined4 *)(param_1 + 0x1bc);
  *(undefined4 *)((int)this + 0x1c0) = *(undefined4 *)(param_1 + 0x1c0);
  *(undefined4 *)((int)this + 0x1c4) = *(undefined4 *)(param_1 + 0x1c4);
  *(undefined4 *)((int)this + 0x1c8) = *(undefined4 *)(param_1 + 0x1c8);
  *(undefined4 *)((int)this + 0x1cc) = *(undefined4 *)(param_1 + 0x1cc);
  *(undefined1 *)((int)this + 0x1d0) = *(undefined1 *)(param_1 + 0x1d0);
  *(undefined1 *)((int)this + 0x1d1) = *(undefined1 *)(param_1 + 0x1d1);
  FUN_00d5d4b0((void *)((int)this + 0x1d4),(undefined4 *)(param_1 + 0x1d4));
  *(undefined4 *)((int)this + 0x238) = *(undefined4 *)(param_1 + 0x238);
  *(undefined1 *)((int)this + 0x23c) = *(undefined1 *)(param_1 + 0x23c);
  *(undefined4 *)((int)this + 0x240) = *(undefined4 *)(param_1 + 0x240);
  *(undefined1 *)((int)this + 0x244) = *(undefined1 *)(param_1 + 0x244);
  *(undefined4 *)((int)this + 0x248) = *(undefined4 *)(param_1 + 0x248);
  return (int)this;
}

// FUN_00dba2f0 @ 0x00dba2f0 (SporeApp(V2).c:1547271) [ci_lift, code_label, regvars, vcall_this]
float10 FUN_00dba2f0_ghidra(int param_1)
{
  extern uint LAB_00ae72d0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_0137e8e0();
  int *piVar1;
  char cVar2;
  void *this;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  
  cVar2 = (**(code **)(*(int *)(param_1 + 0xc0) + 0x48))((void *)(param_1 + 0xc0));
  if (cVar2 != '\0') {
    this = (void *)FUN_00b3d300();
    pcVar3 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ae72d0,&LAB_00b1e500,0x18c6de8);
    if (*(int *)(pcVar3 + 4) != *(int *)(pcVar3 + 8)) {
      puVar4 = (undefined4 *)FUN_00c420d0(param_1 + 0xc0);
      piVar6 = (int *)*puVar4;
      piVar1 = (int *)puVar4[1];
      while( true ) {
        if (piVar6 == piVar1) {
          return (float10)0;
        }
        if (((int *)*piVar6 != (int *)0x0) &&
           (iVar5 = (**(code **)(*(int *)*piVar6 + 0xb8))((void *)(*piVar6), &LAB_0137e8e0), iVar5 != 0)) break;
        piVar6 = piVar6 + 1;
      }
      if (in_stack_00000014 != (undefined4 *)0x0) {
        FUN_00d997e0(in_stack_00000014);
      }
      in_stack_00000014[1] = iVar5 + 0x508;
      *in_stack_00000018 = 1;
      return (float10)1;
    }
  }
  return (float10)0;
}

// FUN_00dba580 @ 0x00dba580 (SporeApp(V2).c:1547313) [vcall_this]
int * FUN_00dba580(void *this, int *param_1)
{
  void *this_00;
  
  if ((*param_1 < 0) && (-1 < *(int *)this)) {
    (*(code *)**(undefined4 **)((int)this + 4))((void *)((int)this + 4), 0);
    *(int *)this = *param_1;
    return this;
  }
  if (-1 < *param_1) {
    this_00 = (void *)((int)this + 4);
    if (*(int *)this < 0) {
      if (this_00 != (void *)0x0) {
        FUN_00db97f0(this_00,(int)(param_1 + 1));
        *(int *)this = *param_1;
        return this;
      }
    }
    else {
      FUN_00dba120(this_00,(int)(param_1 + 1));
    }
  }
  *(int *)this = *param_1;
  return this;
}

// FUN_00dba5f0 @ 0x00dba5f0 (SporeApp(V2).c:1547342)
void * FUN_00dba5f0(int *param_1, int *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x94;
    param_3 = (void *)((int)param_3 + -0x250);
    FUN_00dba580(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00dba630 @ 0x00dba630 (SporeApp(V2).c:1547358) [code_label, frame, vcall_this]
#undef DAT_0157206c
#undef DAT_01572070
#define DAT_0157206c (*(float *)GIMG(0x157206c))
#define DAT_01572070 (*(undefined4 *)GIMG(0x1572070))
int FUN_00dba630(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x40);
  float param_2 = (float)param_2_;
  extern uint LAB_00dba8d1();
  int *piVar1;
  int this;
  float fVar2;
  int *piVar3;
  void *this_00;
  int iVar4;
  float *pfVar5;
  undefined4 uVar6;
  float10 fVar7;
  float fVar8;
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  this = param_1;
  if ((*(byte *)(param_1 + 0x330) & 4) != 0) {
    return -1;
  }
  piVar1 = (int *)(param_1 + 0xc0);
  param_1 = -1;
  piVar3 = (int *)FUN_00c41ec0((int)piVar1);
  this_00 = (void *)FUN_00c22f50(this);
  fVar2 = param_2;
  iVar4 = FUN_00c97c40(this_00,(uint)param_2,this);
  pfVar5 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  fStack_30 = *pfVar5;
  fStack_2c = pfVar5[1];
  fStack_28 = pfVar5[2];
  fStack_3c = DAT_01572070;
  fVar7 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
  fStack_40 = (float)fVar7;
  if (iVar4 == -1) {
    pfVar5 = FUN_00c979e0(this_00,&fStack_c,fVar2);
    fStack_30 = *pfVar5;
    fStack_2c = pfVar5[1];
    fStack_28 = pfVar5[2];
    fVar7 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
    fStack_34 = (float)fVar7;
    pfVar5 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    fVar8 = fStack_34 * 3.0;
    if (fVar8 * fVar8 <=
        (fStack_28 - pfVar5[2]) * (fStack_28 - pfVar5[2]) +
        (fStack_2c - pfVar5[1]) * (fStack_2c - pfVar5[1]) +
        (fStack_30 - *pfVar5) * (fStack_30 - *pfVar5)) {
      fStack_40 = fStack_34 * 4.0;
      fStack_3c = fVar8;
    }
    else {
      FUN_00c97ca0(this_00,(int *)ghidra_f2p(fVar2),(int *)this);
      pfVar5 = FUN_00c97b10(this_00,&fStack_c,fVar2,this);
      fStack_30 = *pfVar5;
      fStack_2c = pfVar5[1];
      fStack_28 = pfVar5[2];
    }
  }
  else {
    pfVar5 = FUN_00c97b10(this_00,&fStack_c,fVar2,this);
    fStack_30 = *pfVar5;
    fStack_2c = pfVar5[1];
    fStack_28 = pfVar5[2];
  }
  if (piVar3[0x17] == 0) {
    pfVar5 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    fVar8 = (*pfVar5 - fStack_30) * (*pfVar5 - fStack_30) +
            (pfVar5[2] - fStack_28) * (pfVar5[2] - fStack_28) +
            (pfVar5[1] - fStack_2c) * (pfVar5[1] - fStack_2c);
  }
  else {
    pfVar5 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    if (2500.0 <= (pfVar5[2] - fStack_28) * (pfVar5[2] - fStack_28) +
                  (pfVar5[1] - fStack_2c) * (pfVar5[1] - fStack_2c) +
                  (*pfVar5 - fStack_30) * (*pfVar5 - fStack_30)) goto LAB_00dba8d1;
    pfVar5 = (float *)FUN_00c423c0(piVar3);
    fVar8 = (fStack_28 - pfVar5[2]) * (fStack_28 - pfVar5[2]) +
            (fStack_2c - pfVar5[1]) * (fStack_2c - pfVar5[1]) +
            (fStack_30 - *pfVar5) * (fStack_30 - *pfVar5);
  }
  if (1.0 < fVar8) {
    FUN_00c1c1d0((void *)this,2,&fStack_30,fStack_3c,fStack_40);
  }
LAB_00dba8d1: ;
  if (iVar4 == 0) {
    uVar6 = FUN_00c42e20(piVar1);
    if ((char)uVar6 != '\0') {
      pfVar5 = FUN_00c986d0(this_00,(uint)fVar2,&param_1,(int *)this);
      fStack_30 = *pfVar5;
      fStack_2c = pfVar5[1];
      fStack_28 = pfVar5[2];
      if (param_1 != -1) {
        FUN_00c97d40(this_00,(uint)fVar2);
        fStack_34 = fVar2;
        iVar4 = FUN_00c27d20((void *)((int)this_00 + 0x394),(uint *)&fStack_34);
        fStack_34 = *(float *)(iVar4 + 0xc);
        fStack_24 = *(float *)(iVar4 + 0x14);
        fStack_20 = *(float *)(iVar4 + 0x18);
        fStack_1c = *(float *)(iVar4 + 0x1c);
        fVar7 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
        fStack_c = fStack_24 - fStack_30;
        fStack_8 = fStack_20 - fStack_2c;
        fStack_4 = fStack_1c - fStack_28;
        fStack_34 = (float)(fVar7 + (float10)fStack_34 + (float10)0.1);
        FUN_00449c20(&fStack_18,&fStack_c);
        fStack_30 = fStack_24 - fStack_18 * fStack_34;
        fStack_2c = fStack_20 - fStack_14 * fStack_34;
        fStack_28 = fStack_1c - fStack_10 * fStack_34;
        FUN_00c1c5c0((void *)this,2,&fStack_30,&fStack_18,DAT_01572070,DAT_0157206c);
      }
    }
  }
  return param_1;
}
#undef fStack_40
#undef fStack_3c
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4
#undef DAT_0157206c
#undef DAT_01572070
#define DAT_0157206c (*(undefined4 *)GIMG(0x157206c))
#define DAT_01572070 (*(float *)GIMG(0x1572070))

// FUN_00dba649 @ 0x00dba649 (SporeApp(V2).c:1547487) [ci_lift, code_label, regvars, stackref, vcall_this]
#undef DAT_0157206c
#undef DAT_01572070
#define DAT_0157206c (*(float *)GIMG(0x157206c))
#define DAT_01572070 (*(undefined4 *)GIMG(0x1572070))
int FUN_00dba649_ghidra(void)
{
  extern uint LAB_00dba8d1();
  undefined4 stack0x00000014;
  undefined4 stack0x00000018;
  undefined4 stack0x00000030;
  undefined4 stack0x0000003c;
  undefined4 stack0x0000004c;
  int *piVar1;
  void *this;
  float *pfVar2;
  undefined4 uVar3;
  int iVar4;
  int *unaff_EDI;
  float10 fVar5;
  float fVar6;
  int *piStack00000004;
  float fStack00000008;
  float fStack0000000c;
  int iStack00000010;
  int *in_stack_00000014;
  float fStack00000018;
  float fStack0000001c;
  float fStack00000020;
  float fStack00000024;
  float fStack00000028;
  float fStack0000002c;
  float in_stack_00000030;
  float in_stack_00000034;
  float in_stack_00000038;
  float fStack0000003c;
  float fStack00000040;
  float fStack00000044;
  int iStack0000004c;
  int *in_stack_00000050;
  
  piVar1 = unaff_EDI + 0x30;
  iStack0000004c = -1;
  piStack00000004 = (int *)FUN_00c41ec0((int)piVar1);
  this = (void *)FUN_00c22f50((int)unaff_EDI);
  iStack00000010 = FUN_00c97c40(this,(uint)in_stack_00000050,(int)unaff_EDI);
  pfVar2 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  fStack00000018 = *pfVar2;
  fStack0000001c = pfVar2[1];
  fStack00000020 = pfVar2[2];
  fStack0000000c = DAT_01572070;
  fVar5 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
  fStack00000008 = (float)fVar5;
  if (iStack00000010 == -1) {
    pfVar2 = FUN_00c979e0(this,&stack0x0000003c,ghidra_p2f((void *)(in_stack_00000050)));
    fStack00000018 = *pfVar2;
    fStack0000001c = pfVar2[1];
    fStack00000020 = pfVar2[2];
    fVar5 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
    in_stack_00000014 = (int *)ghidra_f2p((float)fVar5);
    pfVar2 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    fVar6 = ghidra_p2f((void *)(in_stack_00000014)) * 3.0;
    if (fVar6 * fVar6 <=
        (fStack00000020 - pfVar2[2]) * (fStack00000020 - pfVar2[2]) +
        (fStack0000001c - pfVar2[1]) * (fStack0000001c - pfVar2[1]) +
        (fStack00000018 - *pfVar2) * (fStack00000018 - *pfVar2)) {
      fStack00000008 = ghidra_p2f((void *)(in_stack_00000014)) * 4.0;
      fStack0000000c = fVar6;
    }
    else {
      FUN_00c97ca0(this,in_stack_00000050,unaff_EDI);
      pfVar2 = FUN_00c97b10(this,&stack0x0000003c,ghidra_p2f((void *)(in_stack_00000050)),(int)unaff_EDI);
      fStack00000018 = *pfVar2;
      fStack0000001c = pfVar2[1];
      fStack00000020 = pfVar2[2];
    }
  }
  else {
    pfVar2 = FUN_00c97b10(this,&stack0x0000003c,ghidra_p2f((void *)(in_stack_00000050)),(int)unaff_EDI);
    fStack00000018 = *pfVar2;
    fStack0000001c = pfVar2[1];
    fStack00000020 = pfVar2[2];
  }
  if (piStack00000004[0x17] == 0) {
    pfVar2 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    fVar6 = (*pfVar2 - fStack00000018) * (*pfVar2 - fStack00000018) +
            (pfVar2[2] - fStack00000020) * (pfVar2[2] - fStack00000020) +
            (pfVar2[1] - fStack0000001c) * (pfVar2[1] - fStack0000001c);
  }
  else {
    pfVar2 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
    if (2500.0 <= (pfVar2[2] - fStack00000020) * (pfVar2[2] - fStack00000020) +
                  (pfVar2[1] - fStack0000001c) * (pfVar2[1] - fStack0000001c) +
                  (*pfVar2 - fStack00000018) * (*pfVar2 - fStack00000018)) goto LAB_00dba8d1;
    pfVar2 = (float *)FUN_00c423c0(piStack00000004);
    fVar6 = (fStack00000020 - pfVar2[2]) * (fStack00000020 - pfVar2[2]) +
            (fStack0000001c - pfVar2[1]) * (fStack0000001c - pfVar2[1]) +
            (fStack00000018 - *pfVar2) * (fStack00000018 - *pfVar2);
  }
  if (1.0 < fVar6) {
    FUN_00c1c1d0(unaff_EDI,2,&stack0x00000018,fStack0000000c,fStack00000008);
  }
LAB_00dba8d1: ;
  if (iStack00000010 == 0) {
    uVar3 = FUN_00c42e20(piVar1);
    if ((char)uVar3 != '\0') {
      pfVar2 = FUN_00c986d0(this,(uint)in_stack_00000050,&stack0x0000004c,unaff_EDI);
      fStack00000018 = *pfVar2;
      fStack0000001c = pfVar2[1];
      fStack00000020 = pfVar2[2];
      if (iStack0000004c != -1) {
        FUN_00c97d40(this,(uint)in_stack_00000050);
        in_stack_00000014 = in_stack_00000050;
        iVar4 = FUN_00c27d20((void *)((int)this + 0x394),(uint *)&stack0x00000014);
        in_stack_00000014 = *(int **)(iVar4 + 0xc);
        fStack00000024 = *(float *)(iVar4 + 0x14);
        fStack00000028 = *(float *)(iVar4 + 0x18);
        fStack0000002c = *(float *)(iVar4 + 0x1c);
        fVar5 = (float10)(**(code **)(*piVar1 + 0x74))((void *)(piVar1));
        fStack0000003c = fStack00000024 - fStack00000018;
        fStack00000040 = fStack00000028 - fStack0000001c;
        fStack00000044 = fStack0000002c - fStack00000020;
        in_stack_00000014 = (int *)ghidra_f2p((float)(fVar5 + (float10)ghidra_p2f((void *)(in_stack_00000014)) + (float10)0.1))
        ;
        FUN_00449c20(&stack0x00000030,&stack0x0000003c);
        fStack00000018 = fStack00000024 - in_stack_00000030 * ghidra_p2f((void *)(in_stack_00000014));
        fStack0000001c = fStack00000028 - in_stack_00000034 * ghidra_p2f((void *)(in_stack_00000014));
        fStack00000020 = fStack0000002c - in_stack_00000038 * ghidra_p2f((void *)(in_stack_00000014));
        FUN_00c1c5c0(unaff_EDI,2,&stack0x00000018,&stack0x00000030,DAT_01572070,DAT_0157206c);
      }
    }
  }
  return iStack0000004c;
}
#undef DAT_0157206c
#undef DAT_01572070
#define DAT_0157206c (*(undefined4 *)GIMG(0x157206c))
#define DAT_01572070 (*(float *)GIMG(0x1572070))

// FUN_00dbaa40 @ 0x00dbaa40 (SporeApp(V2).c:1547614) [code_label, vcall_this]
int * FUN_00dbaa40(int *param_1)
{
  extern uint LAB_00dbaaec();
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  byte bVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int *local_8;
  int *local_4;
  
  piVar2 = param_1;
  local_8 = (int *)0x0;
  local_4 = (int *)0x0;
  piVar5 = (int *)(**(code **)(*param_1 + 0xbc))((void *)(param_1));
  puVar8 = (undefined4 *)*piVar5;
  puVar1 = (undefined4 *)piVar5[1];
  piVar5 = (int *)0x0;
  if (puVar8 == puVar1) {
LAB_00dbaaec: ;
    local_8 = piVar5;
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
      goto LAB_00dbab02;
    }
  }
  else {
    do {
      piVar5 = (int *)*puVar8;
      bVar4 = (**(code **)(*piVar5 + 0x58))((void *)(piVar5));
      piVar3 = local_4;
      if (((1 << (bVar4 & 0x1f) & 0x3feU) != 0) &&
         (iVar6 = FUN_008e7f80((int)(piVar5 + 0x48)), iVar6 != 2)) {
        param_1 = (int *)(**(code **)(*piVar5 + 0x58))((void *)(piVar5));
        iVar6 = FUN_00c27d20(piVar2 + 0xe5,(uint *)&param_1);
        uVar7 = FUN_00af9f30(iVar6);
        if ((uVar7 != 0) && (iVar6 = FUN_00c9d110(piVar5), piVar3 = piVar5, iVar6 == 1)) {
          local_8 = piVar5;
          piVar3 = local_4;
        }
      }
      local_4 = piVar3;
      puVar8 = puVar8 + 1;
    } while (puVar8 != puVar1);
    piVar5 = local_4;
    if (local_8 == (int *)0x0) goto LAB_00dbaaec;
  }
  piVar5 = local_8 + 0x48;
LAB_00dbab02: ;
  if (local_8 == (int *)0x0) {
    iVar6 = (**(code **)(*piVar2 + 0xac))((void *)(piVar2));
    iVar6 = FUN_008e7f80(iVar6 + 0x120);
    if (iVar6 != 2) {
      iVar6 = (**(code **)(*piVar2 + 0xac))((void *)(piVar2));
      if (iVar6 == 0) {
        return (int *)0x0;
      }
      return (int *)(iVar6 + 0x120);
    }
  }
  return piVar5;
}

// FUN_00dbe140 @ 0x00dbe140 (SporeApp(V2).c:1548726)
void FUN_00dbe140(void *this, uint param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x250) < param_1) {
    if (param_1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)DoAllocateBuckets_e68c90(param_1 * 0x250,"Simulator",0);
    }
    piVar1 = *(int **)this;
    piVar2 = *(int **)((int)this + 4);
    SP_TRIBE_HEAL_OTHER_Tick(piVar1,piVar2,piVar4);
    FUN_00da82a0(piVar1,piVar2,(int)piVar4);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    iVar3 = *(int *)this;
    *(int **)this = piVar4;
    *(int **)((int)this + 4) = piVar4 + ((*(int *)((int)this + 4) - iVar3) / 0x250) * 0x94;
    *(int **)((int)this + 8) = piVar4 + param_1 * 0x94;
  }
  return;
}

// FUN_00dbe200 @ 0x00dbe200 (SporeApp(V2).c:1548758)
void FUN_00dbe200(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 0x94;
    }
    if (((piVar1 != (int *)0x0) && (*piVar1 = piVar1[-0x94], -1 < piVar1[-0x94])) &&
       (piVar1 + 1 != (int *)0x0)) {
      FUN_00db97f0(piVar1 + 1,(int)(piVar1 + -0x93));
    }
    FUN_00dba5f0(param_1,(int *)((int)*(void **)((int)this + 4) + -0x250),*(void **)((int)this + 4))
    ;
    FUN_00dba580(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x250;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x250;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_00dbe2e0;
    }
  }
  local_8 = (int *)DoAllocateBuckets_e68c90(local_4 * 0x250,"Simulator",0);
LAB_00dbe2e0: ;
  piVar1 = *(int **)this;
  piVar2 = SP_TRIBE_HEAL_OTHER_Tick(piVar1,param_1,local_8);
  FUN_00da82a0(piVar1,param_1,(int)local_8);
  if (piVar2 != (int *)0x0) {
    *piVar2 = *param_2;
    if ((-1 < *param_2) && (piVar2 + 1 != (int *)0x0)) {
      FUN_00db97f0(piVar2 + 1,(int)(param_2 + 1));
    }
  }
  piVar1 = *(int **)((int)this + 4);
  piVar3 = SP_TRIBE_HEAL_OTHER_Tick(param_1,piVar1,piVar2 + 0x94);
  FUN_00da82a0(param_1,piVar1,(int)(piVar2 + 0x94));
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(int **)this = local_8;
  *(int **)((int)this + 4) = piVar3;
  *(int **)((int)this + 8) = local_8 + local_4 * 0x94;
  return;
}

// FUN_00dbe380 @ 0x00dbe380 (SporeApp(V2).c:1548818) [frame]
void FUN_00dbe380(void *param_1)
{
  GHIDRA_FRAME(0x250);
  int *piVar1;
#define local_250 GHIDRA_FVAR(int, 0x250)
#define local_24c GHIDRA_FVAR(undefined4 *, 0x24c)
  
  piVar1 = *(int **)((int)param_1 + 4);
  if (piVar1 < *(int **)((int)param_1 + 8)) {
    *(int **)((int)param_1 + 4) = piVar1 + 0x94;
    if (piVar1 != (int *)0x0) {
      *piVar1 = -0x80000000;
      return;
    }
  }
  else {
    local_250 = -0x80000000;
    FUN_00dbe200(param_1,piVar1,&local_250);
    if (-1 < local_250) {
      (*(code *)*local_24c)(0);
    }
  }
  return;
}
#undef local_250
#undef local_24c

// FUN_00dbe3e0 @ 0x00dbe3e0 (SporeApp(V2).c:1548845) [frame]
uint FUN_00dbe3e0(void *this, int param_1)
{
  GHIDRA_FRAME(0x250);
  void *pvVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
#define local_24c GHIDRA_FARR(undefined4, [147], 0x24c)
  
  uVar4 = *(uint *)((int)this + 0x18);
  if (uVar4 == 0x3fffffff) {
    FUN_00db97f0(local_24c,param_1);
    uVar4 = (*(int *)((int)this + 4) - *(int *)this) / 0x250;
    FUN_00dbe380(this);
    if (uVar4 != 0) {
      puVar3 = (uint *)(uVar4 * 0x250 + -0x250 + *(int *)this);
      *puVar3 = *puVar3 & 0xbfffffff;
    }
    iVar2 = uVar4 * 0x250;
    *(uint *)(*(int *)this + iVar2) = *(uint *)(*(int *)this + iVar2) | 0x40000000;
    *(uint *)(*(int *)this + iVar2) = *(uint *)(*(int *)this + iVar2) & 0x7fffffff;
    pvVar1 = (void *)(iVar2 + 4 + *(int *)this);
    if (pvVar1 != (void *)0x0) {
      FUN_00db97f0(pvVar1,(int)local_24c);
    }
    FUN_00db6db0(local_24c);
  }
  else {
    iVar2 = uVar4 * 0x250;
    puVar3 = (uint *)(*(int *)this + iVar2);
    *(uint *)((int)this + 0x18) = *(uint *)(*(int *)this + iVar2) & 0x3fffffff;
    *puVar3 = *puVar3 & 0x7fffffff;
    pvVar1 = (void *)(iVar2 + 4 + *(int *)this);
    if (pvVar1 != (void *)0x0) {
      FUN_00db97f0(pvVar1,param_1);
    }
  }
  if (uVar4 < *(uint *)((int)this + 0x14)) {
    *(uint *)((int)this + 0x14) = uVar4;
  }
  return uVar4;
}
#undef local_24c

// FUN_00dbe4e0 @ 0x00dbe4e0 (SporeApp(V2).c:1548890) [frame]
uint FUN_00dbe4e0(void *param_1)
{
  GHIDRA_FRAME(0x250);
  undefined4 *puVar1;
  uint uVar2;
#define local_24c GHIDRA_FARR(undefined4, [147], 0x24c)
  
  puVar1 = FUN_00db6c50(local_24c);
  uVar2 = FUN_00dbe3e0(param_1,(int)puVar1);
  FUN_00db6db0(local_24c);
  return uVar2 | 0x40000000;
}
#undef local_24c

// FUN_00dbf230 @ 0x00dbf230 (SporeApp(V2).c:1548905) [ci_lift, regvars, stackref]
int * FUN_00dbf230_ghidra(int *param_1, int *param_2, int *param_3)
{
  undefined4 stack0x00000010;
  int iVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  
  if (*param_2 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(*param_2 + 0x120);
  }
  if (*param_1 == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(*param_1 + 0x120);
  }
  bVar2 = FUN_00ac0730(&stack0x00000010,piVar3,piVar4);
  iVar1 = *param_3;
  if (bVar2) {
    if (iVar1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(iVar1 + 0x120);
    }
    if (*param_2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(*param_2 + 0x120);
    }
    bVar2 = FUN_00ac0730(&stack0x00000010,piVar3,piVar4);
    if (!bVar2) {
      if (*param_3 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(*param_3 + 0x120);
      }
      if (*param_1 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(*param_1 + 0x120);
      }
      bVar2 = FUN_00ac0730(&stack0x00000010,piVar3,piVar4);
      if (!bVar2) {
        return param_1;
      }
      return param_3;
    }
  }
  else {
    if (iVar1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(iVar1 + 0x120);
    }
    if (*param_1 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(*param_1 + 0x120);
    }
    bVar2 = FUN_00ac0730(&stack0x00000010,piVar3,piVar4);
    if (bVar2) {
      return param_1;
    }
    if (*param_3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(*param_3 + 0x120);
    }
    if (*param_2 == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(*param_2 + 0x120);
    }
    bVar2 = FUN_00ac0730(&stack0x00000010,piVar3,piVar4);
    if (bVar2) {
      return param_3;
    }
  }
  return param_2;
}

// FUN_00dbf920 @ 0x00dbf920 (SporeApp(V2).c:1549000) [vcall_this]
float10 FUN_00dbf920(int *param_1, undefined4 param_2, undefined4 param_3, uint param_4)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_00ffbe50();
  piVar2 = (int *)FUN_00bddd10(iVar1);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0x5c))((void *)(piVar2), 0xb033b403);
  }
  iVar1 = FUN_00ffbe50();
  iVar1 = FUN_00ffc320(iVar1);
  if (piVar2 == (int *)0x0) {
    if ((iVar1 != 0) && ((param_4 >> 0xc & 1) != 0)) {
      return (float10)1;
    }
  }
  else {
    uVar3 = FUN_0102aa50(piVar2,param_1,(byte)(param_4 >> 0xc) & 1);
    if (((char)uVar3 != '\0') && (piVar2 != (int *)param_1[0x1a3])) {
      return (float10)1;
    }
  }
  return (float10)0;
}

// FUN_00dc00a0 @ 0x00dc00a0 (SporeApp(V2).c:1549170) [vcall_this]
#undef DAT_0169f444
#undef DAT_0169f448
#undef DAT_0169f44c
#undef _DAT_0159d578
#define DAT_0169f444 (*(float *)GIMG(0x169f444))
#define DAT_0169f448 (*(float *)GIMG(0x169f448))
#define DAT_0169f44c (*(float *)GIMG(0x169f44c))
#define _DAT_0159d578 (*(undefined4 *)GIMG(0x159d578))
undefined4 * FUN_00dc00a0(undefined4 *param_1, uint param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  undefined4 uVar6;
  byte bVar7;
  
  *param_1 = DAT_0169f444;
  param_1[1] = DAT_0169f448;
  param_1[2] = DAT_0169f44c;
  iVar1 = FUN_00ffbe50();
  piVar2 = (int *)FUN_00a1ad60(iVar1);
  bVar7 = (byte)(param_2 >> 0xc) & 1;
  piVar3 = FUN_0102bc90(piVar2,bVar7,'\0');
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 8))((void *)(piVar3));
    pfVar4 = (float *)(**(code **)(piVar2[0xd] + 0x2c))((void *)(piVar2 + 0xd));
    pfVar5 = (float *)(**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
    if (SQRT((pfVar5[2] - pfVar4[2]) * (pfVar5[2] - pfVar4[2]) +
             (pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1]) +
             (*pfVar5 - *pfVar4) * (*pfVar5 - *pfVar4)) < _DAT_0159d578) {
      return param_1;
    }
  }
  if (((int *)piVar2[0x1c4] != (int *)0x0) &&
     (uVar6 = FUN_0102aa50((int *)piVar2[0x1c4],param_3,bVar7), (char)uVar6 != '\0')) {
    return param_1;
  }
  uVar6 = DAT_0159d5e8;
  if ((param_2 >> 0xc & 1) == 0) {
    *param_1 = 0;
    param_1[1] = uVar6;
    param_1[2] = 0;
  }
  return param_1;
}
#undef DAT_0169f444
#undef DAT_0169f448
#undef DAT_0169f44c
#undef _DAT_0159d578
#define DAT_0169f444 (*(undefined4 *)GIMG(0x169f444))
#define DAT_0169f448 (*(undefined4 *)GIMG(0x169f448))
#define DAT_0169f44c (*(undefined4 *)GIMG(0x169f44c))

// FUN_00dc0230 @ 0x00dc0230 (SporeApp(V2).c:1549213) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00dc0230_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffd8;
  int in_EAX;
  float *pfVar1;
  int iVar2;
  float10 fVar3;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  if ((*(char *)((int)param_1 + 0x74c) != '\0') &&
     (in_EAX = *(int *)((int)param_1 + 0x68c), *(char *)(in_EAX + 0x74c) != '\0')) {
    pfVar1 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
    fStack_24 = *pfVar1 * 2.0;
    fStack_20 = pfVar1[1] * 2.0;
    fStack_1c = pfVar1[2] * 2.0;
    pfVar1 = (float *)(**(code **)(*(int *)(in_EAX + 0x34) + 0x2c))((void *)(in_EAX + 0x34));
    fStack_18 = *pfVar1 - fStack_24;
    fStack_14 = pfVar1[1] - fStack_20;
    fStack_10 = pfVar1[2] - fStack_1c;
    pfVar1 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
    fStack_24 = fStack_18 + *pfVar1;
    fStack_1c = pfVar1[2] + fStack_10;
    fStack_20 = pfVar1[1] + fStack_14;
    FUN_00c3be70(param_1,&fStack_24);
    fVar3 = FUN_00c37120(*(int *)((int)param_1 + 0x68c));
    in_EAX = FUN_00c3daa0(param_1,(float)fVar3);
    *(undefined1 *)((int)param_1 + 0x624) = 1;
  }
  if (*(char *)(*(int *)((int)param_1 + 0x68c) + 0x74c) == '\0') {
    pfVar1 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x5c))((void *)((int)param_1 + 0x34), local_c);
    fStack_1c = *pfVar1 * 100.0;
    fStack_18 = pfVar1[1] * 100.0;
    fStack_14 = pfVar1[2] * 100.0;
    iVar2 = (**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
    fStack_20 = *(float *)(iVar2 + 8) + fStack_14;
    fStack_24 = *(float *)(iVar2 + 4) + fStack_18;
    FUN_00c3be70(param_1,(float *)&stack0xffffffd8);
    fVar3 = FUN_00c37120(*(int *)((int)param_1 + 0x68c));
    in_EAX = FUN_00c3daa0(param_1,(float)fVar3);
    *(undefined1 *)((int)param_1 + 0x624) = 1;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef local_c

// FUN_00dc07d0 @ 0x00dc07d0 (SporeApp(V2).c:1549267) [ci_lift, frame, regvars, vcall_this]
#undef _DAT_0159d614
#define _DAT_0159d614 (*(undefined4 *)GIMG(0x159d614))
void FUN_00dc07d0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 uVar1;
  float *pfVar2;
  void *this;
  float *pfVar3;
  undefined4 *in_stack_00000018;
  float *pfVar4;
  float fVar5;
  float fVar6;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  *in_stack_00000018 = DAT_0159d604;
  in_stack_00000018[1] = DAT_0159d608;
  pfVar2 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
  fVar6 = 100.0;
  pfVar3 = &fStack_18;
  pfVar4 = afStack_c;
  fVar5 = 20.0;
  fStack_18 = *pfVar2 * -1.0;
  fStack_14 = pfVar2[1] * -1.0;
  fStack_10 = pfVar2[2] * -1.0;
  this = (void *)FUN_00b3d350();
  pfVar3 = (float *)FUN_00b81780(this,pfVar4,pfVar3,fVar5,fVar6);
  fStack_18 = *pfVar3;
  fStack_14 = pfVar3[1];
  fStack_10 = pfVar3[2];
  FUN_00c3be70(param_1,&fStack_18);
  FUN_00c3daa0(param_1,_DAT_0159d614);
  *(undefined4 *)((int)param_1 + 0x6b4) = DAT_0159d60c;
  uVar1 = DAT_0159d610;
  *(undefined1 *)((int)param_1 + 0x624) = 1;
  *(undefined4 *)((int)param_1 + 0x6b8) = uVar1;
  if (*(int *)((int)param_1 + 0x714) == 5) {
    *(undefined4 *)((int)param_1 + 0x6b4) = DAT_0159d630;
    *(undefined4 *)((int)param_1 + 0x6b8) = DAT_0159d634;
  }
  return;
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c
#undef _DAT_0159d614

// FUN_00dc08f0 @ 0x00dc08f0 (SporeApp(V2).c:1549315) [ci_lift, regvars, vcall_this]
#undef _DAT_0159d628
#define _DAT_0159d628 (*(undefined4 *)GIMG(0x159d628))
void FUN_00dc08f0_ghidra(void *param_1)
{
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  float *pfVar4;
  undefined4 *in_stack_00000018;
  
  piVar2 = (int *)FUN_00c38b80((int)param_1);
  if ((piVar2 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x1186577), piVar2 != (int *)0x0)) {
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
    *in_stack_00000018 = *puVar3;
    in_stack_00000018[1] = puVar3[1];
    in_stack_00000018[2] = puVar3[2];
    pfVar4 = (float *)(**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
    FUN_00c3be70(param_1,pfVar4);
  }
  FUN_00c3daa0(param_1,_DAT_0159d628);
  *(undefined4 *)((int)param_1 + 0x6b4) = DAT_0159d638;
  uVar1 = DAT_0159d63c;
  *(undefined1 *)((int)param_1 + 0x624) = 1;
  *(undefined4 *)((int)param_1 + 0x6b8) = uVar1;
  return;
}
#undef _DAT_0159d628

// FUN_00dc1060 @ 0x00dc1060 (SporeApp(V2).c:1549566) [frame, vcall_this]
undefined4 FUN_00dc1060(void *param_1)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  float10 fVar7;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  if (*(int *)((int)param_1 + 0x68c) == 0) {
    return 0;
  }
  pfVar3 = (float *)(**(code **)(*(int *)(*(int *)((int)param_1 + 0x68c) + 0x34) + 0x30))((void *)(*(int *)((int)param_1 + 0x68c) + 0x34));
  pfVar3 = (float *)FUN_0059aed0(&fStack_18,(float *)&DAT_0169fa18,pfVar3);
  fVar1 = pfVar3[1];
  fVar2 = pfVar3[2];
  *(float *)((int)param_1 + 0x694) = *pfVar3 * -50.0;
  *(float *)((int)param_1 + 0x698) = fVar1 * -50.0;
  *(float *)((int)param_1 + 0x69c) = fVar2 * -50.0;
  fVar7 = FUN_00c37120(*(int *)((int)param_1 + 0x68c));
  FUN_00c3daa0(param_1,(float)(fVar7 + (float10)*(float *)((int)param_1 + 0x6ac)));
  iVar5 = *(int *)((int)param_1 + 0x68c);
  pfVar3 = (float *)(**(code **)(*(int *)(iVar5 + 0x34) + 0x30))((void *)(iVar5 + 0x34));
  pfVar3 = (float *)FUN_0059aed0(afStack_c,(float *)((int)param_1 + 0x694),pfVar3);
  pfVar4 = (float *)(**(code **)(*(int *)(iVar5 + 0x34) + 0x2c))((void *)(iVar5 + 0x34));
  fStack_18 = *pfVar4 + *pfVar3;
  fStack_14 = pfVar4[1] + pfVar3[1];
  fStack_10 = pfVar4[2] + pfVar3[2];
  FUN_00c3be70(param_1,&fStack_18);
  *(undefined1 *)((int)param_1 + 0x624) = 1;
  if (*(int *)((int)param_1 + 0x68c) == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = *(int *)((int)param_1 + 0x68c) + 0x508;
  }
  uVar6 = (**(code **)(*(int *)((int)param_1 + 0x508) + 0x50))((void *)((int)param_1 + 0x508), iVar5);
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef afStack_c

// FUN_00dc1190 @ 0x00dc1190 (SporeApp(V2).c:1549614) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_var]
undefined4 FUN_00dc1190_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffd4;
  float *pfVar1;
  code *pcVar2;
  int *piVar3;
  uint uVar4;
  float *pfVar5;
  undefined4 uVar6;
  float unaff_EDI;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float in_stack_0000001c;
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  piVar3 = (int *)FUN_00c38b00((int)param_1);
  uVar4 = 0;
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xee9b2232);
    uVar4 = 0;
    if (piVar3 != (int *)0x0) {
      uVar4 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      if ((char)uVar4 == '\0') {
        uVar4 = FUN_00c004c0(piVar3,0);
        if (((char)uVar4 != '\0') || (0.0 < (float)piVar3[0x88])) {
          pfVar5 = (float *)(**(code **)(piVar3[0x48] + 0x2c))((void *)(piVar3 + 0x48));
          fVar9 = *pfVar5;
          pfVar1 = (float *)((int)param_1 + 0x6a0);
          fVar8 = 1.0 / SQRT(fVar9 * fVar9 + pfVar5[1] * pfVar5[1] + pfVar5[2] * pfVar5[2]);
          fVar7 = (float10)fsin((float10)in_stack_0000001c * (float10)0.5);
          fStack_c = (float)fVar7;
          fVar7 = (float10)fcos((float10)in_stack_0000001c * (float10)0.5);
          fStack_14 = fStack_c * fVar9 * fVar8;
          fStack_10 = fVar8 * pfVar5[1] * fStack_c;
          fStack_c = fVar8 * pfVar5[2] * fStack_c;
          fStack_8 = (float)fVar7;
          pfVar5 = (float *)FUN_0059aed0(&fStack_20,pfVar1,&fStack_14);
          *pfVar1 = *pfVar5;
          *(float *)((int)param_1 + 0x6a4) = pfVar5[1];
          *(float *)((int)param_1 + 0x6a8) = pfVar5[2];
          pfVar5 = (float *)(**(code **)(piVar3[0x48] + 0x2c))((void *)(piVar3 + 0x48));
          fStack_18 = pfVar5[2] + *(float *)((int)param_1 + 0x6a8);
          fVar10 = pfVar5[1] + *(float *)((int)param_1 + 0x6a4);
          fVar8 = *pfVar1 + *pfVar5;
          fStack_20 = fVar8;
          fStack_1c = fVar10;
          FUN_00c3daa0(param_1,SQRT(fVar8 * fVar8 + fVar10 * fVar10 + fStack_18 * fStack_18));
          FUN_00c3be70(param_1,(float *)&stack0xffffffd4);
          pcVar2 = *(code **)(*(int *)((int)param_1 + 0x508) + 0x50);
          *(undefined1 *)((int)param_1 + 0x624) = 1;
          uVar6 = (*pcVar2)((void *)((int)param_1 + 0x508), 0);
          fVar9 = *(float *)((int)param_1 + 0x718) - unaff_EDI;
          fVar8 = *(float *)((int)param_1 + 0x71c) - fVar8;
          fVar10 = *(float *)((int)param_1 + 0x720) - fVar10;
          if (SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10) < 10.0) {
            *(undefined4 *)((int)param_1 + 0x6b4) = 0x3f800000;
            *(undefined4 *)((int)param_1 + 0x6b8) = 0x3f800000;
          }
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
    }
  }
  return uVar4 & 0xffffff00;
}
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8

// FUN_00dc14a0 @ 0x00dc14a0 (SporeApp(V2).c:1549690) [ci_lift, regvars, vcall_this]
bool FUN_00dc14a0_ghidra(void *param_1)
{
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  int *in_stack_00000018;
  
  if (in_stack_00000018 != (int *)0x0) {
    *in_stack_00000018 = 0;
  }
  puVar2 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0x6c8) + 8),1,0);
  piVar3 = (int *)GetInterfaceFromStimulus((int)puVar2,&PTR_LAB_013f94d4);
  piVar1 = (int *)*in_stack_00000018;
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x60))((void *)(piVar3));
    }
    *in_stack_00000018 = (int)piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 100))((void *)(piVar1));
    }
  }
  if (*in_stack_00000018 != 0) {
    FUN_00c3b5c0(param_1,(undefined4 *)&DAT_0169f574);
    in_stack_00000018[1] = 0;
  }
  FUN_00bc98f0((void *)(*(int *)((int)param_1 + 0x6c8) + 8),1,0);
  return *in_stack_00000018 != 0;
}

// FUN_00dc1710 @ 0x00dc1710 (SporeApp(V2).c:1549723) [ci_lift, regvars, stackref, vcall_this]
void FUN_00dc1710_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0x0000000c;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  
  piVar3 = param_1;
  if (param_1 != param_2) {
    while (piVar3 = piVar3 + 1, piVar3 != param_2) {
      piVar1 = (int *)*piVar3;
      piVar2 = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      for (; piVar2 != param_1; piVar2 = piVar2 + -1) {
        if (piVar2[-1] == 0) {
          piVar6 = (int *)0x0;
        }
        else {
          piVar6 = (int *)(piVar2[-1] + 0x120);
        }
        if (piVar1 == (int *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = piVar1 + 0x48;
        }
        bVar4 = FUN_00ac0730(&stack0x0000000c,piVar5,piVar6);
        if (!bVar4) break;
        piVar6 = (int *)piVar2[-1];
        piVar5 = (int *)*piVar2;
        if (piVar6 != piVar5) {
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)((void *)(piVar6));
          }
          *piVar2 = (int)piVar6;
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 4))((void *)(piVar5));
          }
        }
      }
      piVar6 = (int *)*piVar2;
      if (piVar1 != piVar6) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *piVar2 = (int)piVar1;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_00dc1800 @ 0x00dc1800 (SporeApp(V2).c:1549788) [ci_lift, regvars, stackref, vcall_this]
void FUN_00dc1800_ghidra(int *param_1, int *param_2)
{
  undefined4 stack0x0000000c;
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_1;
    piVar5 = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    while( true ) {
      if (piVar5[-1] == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(piVar5[-1] + 0x120);
      }
      if (piVar1 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = piVar1 + 0x48;
      }
      bVar2 = FUN_00ac0730(&stack0x0000000c,piVar3,piVar4);
      if (!bVar2) break;
      piVar4 = (int *)piVar5[-1];
      piVar3 = (int *)*piVar5;
      if (piVar4 != piVar3) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        *piVar5 = (int)piVar4;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      piVar5 = piVar5 + -1;
    }
    piVar4 = (int *)*piVar5;
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar5 = (int)piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00dc2e40 @ 0x00dc2e40 (SporeApp(V2).c:1549973) [ci_lift, regvars, stackref, vcall_this]
int * FUN_00dc2e40_ghidra(int *param_1, int *param_2, int *param_3)
{
  undefined4 stack0x00000010;
  bool bVar1;
  int *piVar2;
  int *piVar3;
  
  while( true ) {
    while( true ) {
      if (param_3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = param_3 + 0x48;
      }
      if (*param_1 == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)(*param_1 + 0x120);
      }
      bVar1 = FUN_00ac0730(&stack0x00000010,piVar2,piVar3);
      if (!bVar1) break;
      param_1 = param_1 + 1;
    }
    do {
      piVar3 = param_2 + -1;
      param_2 = param_2 + -1;
      if (*piVar3 == 0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(*piVar3 + 0x120);
      }
      if (param_3 == (int *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = param_3 + 0x48;
      }
      bVar1 = FUN_00ac0730(&stack0x00000010,piVar2,piVar3);
    } while (bVar1);
    if (param_2 <= param_1) break;
    SwapRefs(param_1,param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))((void *)(param_3));
  }
  return param_1;
}

// FUN_00dc3170 @ 0x00dc3170 (SporeApp(V2).c:1550128) [ci_lift]
void FUN_00dc3170_ghidra(int *param_1, int *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00dc3040(param_1,param_2,iVar2 * 2 + -2,param_3,param_4,param_5);
    if (0x1c < iVar3) {
      FUN_00dc1710(param_1,param_1 + 0x1c);
      FUN_00dc1800(param_1 + 0x1c,param_2);
      return;
    }
    FUN_00dc1710(param_1,param_2);
  }
  return;
}

// FUN_00dc3e10 @ 0x00dc3e10 (SporeApp(V2).c:1550155) [ci_lift, code_label, regvars]
char * FUN_00dc3e10_ghidra(void)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  void *pvVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  
  pvVar2 = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  puVar4 = *(undefined4 **)(pcVar3 + 4);
  puVar1 = *(undefined4 **)(pcVar3 + 8);
  pcVar3 = pcVar3 + 4;
  while( true ) {
    if (puVar4 == puVar1) {
      return pcVar3;
    }
    pvVar2 = (void *)*puVar4;
    pcVar3 = *(char **)((int)pvVar2 + 0x224);
    if (((int)pcVar3 < DAT_0159d580) &&
       ((pcVar3 = (char *)FUN_00c004c0(pvVar2,0), (char)pcVar3 != '\0' ||
        (0.0 < *(float *)((int)pvVar2 + 0x220))))) break;
    puVar4 = puVar4 + 1;
  }
  if (in_stack_00000014 != (undefined4 *)0x0) {
    pcVar3 = (char *)FUN_00d997e0(in_stack_00000014);
  }
  in_stack_00000014[2] = pvVar2;
  *in_stack_00000018 = 1;
  return pcVar3;
}

// FUN_00dc3f10 @ 0x00dc3f10 (SporeApp(V2).c:1550191) [ci_lift, code_label, regvars, vcall_this]
float10 FUN_00dc3f10_ghidra(int param_1)
{
  extern uint LAB_00ad48b0();
  extern uint LAB_00ad4930();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00dc404d();
  int iVar1;
  float fVar2;
  void *this;
  char *pcVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  undefined4 *in_stack_00000014;
  undefined1 *in_stack_00000018;
  int local_1c;
  int local_18;
  float local_14;
  
  this = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad4930,&LAB_00b1e500,0x2dd8c42);
  piVar9 = (int *)(pcVar3 + 4);
  iVar7 = *(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2;
  local_18 = 0;
  local_14 = 999999.0;
  local_1c = 0;
  if (0 < iVar7) {
    do {
      iVar8 = *(int *)(*piVar9 + local_1c * 4);
      if (*(int *)(iVar8 + 0x658) == 4) {
        pfVar4 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
        pfVar5 = (float *)(**(code **)(*(int *)(iVar8 + 0x34) + 0x2c))((void *)(iVar8 + 0x34));
        fVar2 = SQRT((pfVar5[2] - pfVar4[2]) * (pfVar5[2] - pfVar4[2]) +
                     (pfVar5[1] - pfVar4[1]) * (pfVar5[1] - pfVar4[1]) +
                     (*pfVar5 - *pfVar4) * (*pfVar5 - *pfVar4));
        if (fVar2 <= local_14) {
          pcVar3 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad48b0,&LAB_00b1e500,
                                0x18ebadc);
          iVar10 = *(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2;
          iVar8 = 0;
          if (0 < iVar10) {
            do {
              iVar6 = *(int *)(*(int *)(pcVar3 + 4) + iVar8 * 4);
              if ((param_1 != iVar6) &&
                 (iVar1 = *(int *)(*piVar9 + local_1c * 4), iVar6 = FUN_00c38b80(iVar6),
                 iVar6 == iVar1)) goto LAB_00dc404d;
              iVar8 = iVar8 + 1;
            } while (iVar8 < iVar10);
          }
          local_18 = *(int *)(*piVar9 + local_1c * 4);
          local_14 = fVar2;
        }
      }
LAB_00dc404d: ;
      local_1c = local_1c + 1;
    } while (local_1c < iVar7);
    if (local_18 != 0) {
      if (in_stack_00000014 != (undefined4 *)0x0) {
        FUN_00d997e0(in_stack_00000014);
      }
      in_stack_00000014[2] = local_18;
      *in_stack_00000018 = 1;
      return (float10)1;
    }
  }
  return (float10)0;
}

// FUN_00dc4460 @ 0x00dc4460 (SporeApp(V2).c:1550379) [code_label, frame, vcall_this]
#undef _DAT_0159d5dc
#define _DAT_0159d5dc (*(undefined4 *)GIMG(0x159d5dc))
undefined4 FUN_00dc4460(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *this;
  void *this_00;
  char *pcVar1;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  if (*(char *)((int)param_1 + 0x74c) != '\0') {
    this = (void *)FUN_00b3d350();
    FUN_00b81720(this,&local_18);
    if (*(int *)((int)param_1 + 0x714) == 6) {
      this_00 = (void *)FUN_00b3d300();
      pcVar1 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,
                            0x18c43e8);
      if (*(int *)(pcVar1 + 4) != *(int *)(pcVar1 + 8)) {
        iVar2 = FUN_00a68fb0(&DAT_01601760,*(int *)(pcVar1 + 8) - *(int *)(pcVar1 + 4) >> 2);
        fVar5 = 0.0;
        fVar6 = _DAT_0159d5dc;
        pfVar3 = (float *)(**(code **)(*(int *)(*(int *)(*(int *)(pcVar1 + 4) + iVar2 * 4) + 0x120)
                                      + 0x2c))((void *)(*(int *)(*(int *)(pcVar1 + 4) + iVar2 * 4) + 0x120));
        pfVar3 = (float *)FUN_00b81780(this,afStack_c,pfVar3,fVar5,fVar6);
        local_18 = *pfVar3;
        fStack_14 = pfVar3[1];
        fStack_10 = pfVar3[2];
      }
    }
    FUN_00c3be70(param_1,&local_18);
    *(undefined1 *)((int)param_1 + 0x624) = 1;
  }
  uVar4 = (**(code **)(*(int *)((int)param_1 + 0x508) + 0x50))((void *)((int)param_1 + 0x508), 0);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef local_18
#undef fStack_14
#undef fStack_10
#undef afStack_c
#undef _DAT_0159d5dc

// FUN_00dc4560 @ 0x00dc4560 (SporeApp(V2).c:1550423) [ci_lift, vcall_this]
void FUN_00dc4560_ghidra(void)
{
  int *piVar1;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  }
  FUN_00571f80();
  return;
}

// FUN_00dc45a0 @ 0x00dc45a0 (SporeApp(V2).c:1550438) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00dc45a0_ghidra(int param_1)
{
  undefined *puVar1;
  int *piVar2;
  
  (**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 != &DAT_01654c10) {
    piVar2 = (int *)EA_Audio_GetSystemAT();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
    }
    FUN_00571f80();
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00dc4610 @ 0x00dc4610 (SporeApp(V2).c:1550458) [ci_lift, vcall_this]
void FUN_00dc4610_ghidra(int param_1)
{
  int *piVar1;
  
  (**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  }
  FUN_00571f80();
  return;
}

// FUN_00dc4720 @ 0x00dc4720 (SporeApp(V2).c:1550474) [ci_lift, frame, regvars, stackref]
undefined1 FUN_00dc4720_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0x00000008;
  char cVar1;
  void *pvVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float *in_stack_00000014;
  float in_stack_00000018;
  float in_stack_0000001c;
  float fVar6;
  float fVar7;
#define local_18 GHIDRA_FARR(float, [3], 0x18)
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar5 = 5;
  do {
    pfVar4 = (float *)&stack0x00000008;
    pfVar3 = local_18;
    fVar6 = in_stack_00000018;
    fVar7 = in_stack_0000001c;
    pvVar2 = (void *)FUN_00b3d350();
    pfVar3 = (float *)FUN_00b81780(pvVar2,pfVar3,pfVar4,fVar6,fVar7);
    *in_stack_00000014 = *pfVar3;
    in_stack_00000014[1] = pfVar3[1];
    pfVar4 = local_c;
    in_stack_00000014[2] = pfVar3[2];
    pfVar3 = in_stack_00000014;
    pvVar2 = (void *)FUN_00b3d350();
    pfVar4 = (float *)FUN_00b81630(pvVar2,pfVar4,pfVar3);
    *in_stack_00000014 = *pfVar4;
    in_stack_00000014[1] = pfVar4[1];
    in_stack_00000014[2] = pfVar4[2];
    cVar1 = FUN_00c9e940(param_1,in_stack_00000014);
    if (cVar1 != '\0') {
      return 1;
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return 0;
}
#undef local_18
#undef local_c

// FUN_00dc47b0 @ 0x00dc47b0 (SporeApp(V2).c:1550519)
void FUN_00dc47b0(void *param_1)
{
  FUN_00ca80e0(param_1,0x16);
  FUN_00ca80e0(param_1,0x17);
  return;
}

// FUN_00dc4b70 @ 0x00dc4b70 (SporeApp(V2).c:1550529) [reloc_const]
void FUN_00dc4b70(int param_1)
{
  undefined *puVar1;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 != &DAT_01654c10) {
    if (DAT_0169fa31 == '\0') {
      FUN_00bc8fa0(((int)GIMG(0x15a2560)));
      DAT_0169fa31 = '\x01';
    }
    FUN_00bcb660(*(void **)(param_1 + 0xaf0),((int)GIMG(0x15a2560)));
    return;
  }
  if (DAT_0169fa30 == '\0') {
    FUN_00bc8fa0(((int)GIMG(0x15a25e8)));
    DAT_0169fa30 = '\x01';
  }
  FUN_00bcb660(*(void **)(param_1 + 0xaf0),((int)GIMG(0x15a25e8)));
  return;
}

// FUN_00dc4c60 @ 0x00dc4c60 (SporeApp(V2).c:1550553) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00dc4c60_ghidra(int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  *param_1 = 0;
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00dc4c73. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00dc4c80 @ 0x00dc4c80 (SporeApp(V2).c:1550571) [vcall_this]
undefined4 FUN_00dc4c80(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x3df2cb9);
    return uVar1;
  }
  return 0;
}

// FUN_00dc4ca0 @ 0x00dc4ca0 (SporeApp(V2).c:1550585) [vcall_this]
undefined4 FUN_00dc4ca0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xb8))((void *)(param_1), 0x1a55e4d);
    return uVar1;
  }
  return 0;
}

// FUN_00dc4cc0 @ 0x00dc4cc0 (SporeApp(V2).c:1550599)
int FUN_00dc4cc0(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00afbde0(param_1);
    param_1 = param_1 + 0x5e;
    param_3 = param_3 + 0x178;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00dc4d00 @ 0x00dc4d00 (SporeApp(V2).c:1550615) [vcall_this]
void FUN_00dc4d00(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xb7c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0xbc))((void *)(param_1));
    }
    *(int **)((int)this + 0xb7c) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00dc59d0 @ 0x00dc59d0 (SporeApp(V2).c:1551079) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00dc59d0_ghidra(void *param_1)
{
  undefined4 stack0x00000018;
  void *this;
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  undefined4 uVar4;
  float10 fVar5;
  undefined4 *in_stack_00000018;
  float fVar6;
  void *pvVar7;
  float fVar8;
  
  this = param_1;
  if (in_stack_00000018 != (undefined4 *)0x0) {
    *in_stack_00000018 = 0;
  }
  piVar1 = (int *)FUN_00c9fee0((int)param_1);
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  in_stack_00000018 = (undefined4 *)0x41000000;
  fVar5 = FUN_00bfc400((int *)((int)this + 0x508));
  param_1 = (void *)ghidra_f2p((float)(fVar5 * (float10)0.75));
  fVar5 = FUN_00bfc400((int *)((int)this + 0x508));
  fVar8 = (float)(fVar5 - (float10)1.0);
  FUN_00dc4ed0((float *)&stack0x00000018,(float *)&param_1,(int)this,piVar1);
  fVar6 = ghidra_p2f((void *)(in_stack_00000018));
  pvVar7 = param_1;
  piVar2 = (int *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  FUN_00ca97a0(this,piVar2,fVar6,ghidra_p2f((void *)(pvVar7)));
  fVar6 = ghidra_p2f((void *)(in_stack_00000018));
  pfVar3 = (float *)(**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  uVar4 = FUN_00c9fb40(this,*pfVar3,pfVar3[1],pfVar3[2],fVar6,fVar8);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// FUN_00dc5d40 @ 0x00dc5d40 (SporeApp(V2).c:1551119) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
uint FUN_00dc5d40_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  char cVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  undefined2 extraout_var;
  uint extraout_EAX;
  void *this;
  undefined4 uVar10;
  int *piVar11;
  float10 fVar12;
  float10 fVar13;
  float fVar14;
  float *in_stack_00000018;
  float in_stack_00000020;
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  puVar3 = FUN_00bc96a0((void *)(*(int *)((int)param_1 + 0xaf0) + 8),0x10000,0);
  uVar4 = 0;
  if (puVar3 != (uint *)0x0) {
    uVar4 = FUN_00c9f1c0((int)param_1);
    if (*(int *)(uVar4 + 0x4b8) != 1) {
      if ((int *)puVar3[0xb] == (int *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(**(code **)(*(int *)puVar3[0xb] + 0xc))(&PTR_LAB_013f94d4);
      }
      uVar4 = FUN_008e7f80((int)piVar5);
      if (uVar4 != 2) {
        piVar6 = (int *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
        pfVar7 = (float *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
        piVar11 = (int *)((int)param_1 + 0x34);
        pfVar8 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
        fStack_24 = *pfVar8 - *pfVar7;
        fStack_20 = pfVar8[1] - pfVar7[1];
        fStack_1c = pfVar8[2] - pfVar7[2];
        fVar14 = SQRT(fStack_1c * fStack_1c + fStack_20 * fStack_20 + fStack_24 * fStack_24);
        iVar9 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5));
        fVar12 = FUN_00f264b0(iVar9);
        fVar13 = (float10)0;
        uVar4 = (uint)CONCAT21(extraout_var,
                               (fVar12 == fVar13) << 6 | (NAN(fVar12) || NAN(fVar13)) << 2 | 2U |
                               fVar12 < fVar13) << 8;
        if (fVar12 == fVar13) {
          fVar12 = FUN_00f264b0((int)param_1);
          uVar4 = extraout_EAX;
        }
        fStack_2c = (float)fVar12;
        fStack_2c = fStack_2c * 1.2;
        if (fStack_2c < fVar14) {
          return uVar4 & 0xffffff00;
        }
        fVar1 = *in_stack_00000018;
        *in_stack_00000018 = fVar1 + in_stack_00000020;
        if (2.0 < fVar1 + in_stack_00000020) {
          *in_stack_00000018 = 0.0;
          fVar14 = 1.0 / fVar14;
          fStack_18 = fVar14 * fStack_24;
          fStack_14 = fStack_20 * fVar14;
          fStack_10 = fVar14 * fStack_1c;
          fVar13 = (float10)(**(code **)(*piVar11 + 0xcc))((void *)(piVar11));
          fStack_4 = (float)(fVar13 * (float10)2.5);
          fStack_c = fStack_18 * fStack_4;
          fStack_8 = fStack_14 * fStack_4;
          fStack_4 = fStack_10 * fStack_4;
          pfVar7 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11));
          fStack_24 = *pfVar7 + fStack_c;
          fStack_20 = pfVar7[1] + fStack_8;
          fStack_1c = pfVar7[2] + fStack_4;
          pfVar7 = &fStack_24;
          pfVar8 = &fStack_c;
          this = (void *)FUN_00b3d350();
          pfVar7 = (float *)FUN_00b815a0(this,pfVar8,pfVar7);
          fStack_24 = *pfVar7;
          fStack_20 = pfVar7[1];
          fStack_1c = pfVar7[2];
          cVar2 = FUN_00c9e940(param_1,&fStack_24);
          if (cVar2 != '\0') {
            uVar10 = (**(code **)(*piVar11 + 0xe0))((void *)(piVar11), &fStack_24,0x3f800000,0x40000000,0);
            return CONCAT31((int3)((uint)uVar10 >> 8),1);
          }
          fVar14 = fStack_2c + 32.0;
          piVar5 = (int *)(**(code **)(*piVar6 + 0x2c))((void *)(piVar6));
          in_stack_00000018 = (float *)FUN_00ca97a0(param_1,piVar5,fStack_2c,fVar14);
        }
        return CONCAT31((int3)((uint)in_stack_00000018 >> 8),1);
      }
    }
  }
  return uVar4 & 0xffffff00;
}
#undef fStack_2c
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00dc6370 @ 0x00dc6370 (SporeApp(V2).c:1551230)
void FUN_00dc6370(int param_1)
{
  int *piVar1;
  int iVar2;
  ulonglong uVar3;
  
  if (((param_1 != 0) && (*(int **)(param_1 + 0xaf0) != (int *)0x0)) &&
     (**(int **)(param_1 + 0xaf0) != 0)) {
    iVar2 = FUN_00b3d380();
    if (iVar2 != 0) {
      iVar2 = FUN_00b3d380();
      uVar3 = FUN_00b316c0(iVar2);
      piVar1 = *(int **)(param_1 + 0xaf0);
      Grid_ResetEntry((-(double)(longlong)((uVar3 >> 0x20 & 0x80000000) << 0x20) +
                   (double)(uVar3 & 0x7fffffffffffffff)) * 0.0010000000474974513,*piVar1,param_1,
                   piVar1 + 0x74,(undefined4 *)piVar1[0x17a],piVar1[0x17f]);
      FUN_00bcb3d0(*(undefined4 **)(param_1 + 0xaf0));
      return;
    }
  }
  return;
}

// FUN_00dc65b0 @ 0x00dc65b0 (SporeApp(V2).c:1551287) [vcall_this]
void FUN_00dc65b0(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0xac) == '\0') {
    *(undefined1 *)(param_1 + 0xac) = 1;
    uVar2 = (**(code **)(**(int **)(param_1 + 0x9c) + 8))((void *)(*(int *)(param_1 + 0x9c)), 0x64be2be,0);
    *(undefined4 *)(param_1 + 0xa8) = uVar2;
    (**(code **)(**(int **)(param_1 + 0x9c) + 0xc))((void *)(*(int *)(param_1 + 0x9c)), uVar2,1);
    (**(code **)(**(int **)(param_1 + 0x9c) + 0x18))((void *)(*(int *)(param_1 + 0x9c)), *(undefined4 *)(param_1 + 0xa8));
    if (*(int **)(param_1 + 0xa4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0xa4) + 0xc))((void *)(*(int *)(param_1 + 0xa4)), 0);
      piVar1 = *(int **)(param_1 + 0xa4);
      *(undefined4 *)(param_1 + 0xa4) = 0;
      if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00dc662e. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
        return;
      }
    }
  }
  return;
}

// FUN_00dc6640 @ 0x00dc6640 (SporeApp(V2).c:1551316)
undefined4 FUN_00dc6640(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = (int *)param_1[1];
  piVar2 = (int *)*param_1;
  if (piVar2 != piVar1) {
    do {
      if (*param_2 == 0) {
        iVar3 = 0;
      }
      else {
        iVar3 = *param_2 + 0x34;
      }
    } while ((*piVar2 != iVar3) && (piVar2 = piVar2 + 1, piVar2 != piVar1));
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),piVar2 != piVar1);
}

// FUN_00dc6680 @ 0x00dc6680 (SporeApp(V2).c:1551340) [vcall_this]
int FUN_00dc6680(int *param_1, float *param_2)
{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  float fVar5;
  float local_8;
  int local_4;
  
  piVar1 = (int *)param_1[1];
  piVar4 = (int *)*param_1;
  local_4 = 0;
  local_8 = 3.4028235e+38;
  if (piVar4 == piVar1) {
    return 0;
  }
  do {
    iVar2 = *piVar4;
    pfVar3 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
    fVar5 = (*pfVar3 - *param_2) * (*pfVar3 - *param_2) +
            (pfVar3[1] - param_2[1]) * (pfVar3[1] - param_2[1]) +
            (pfVar3[2] - param_2[2]) * (pfVar3[2] - param_2[2]);
    if (fVar5 < local_8) {
      local_8 = fVar5;
      local_4 = iVar2;
    }
    piVar4 = piVar4 + 1;
  } while (piVar4 != piVar1);
  return local_4;
}

// FUN_00dc6730 @ 0x00dc6730 (SporeApp(V2).c:1551375) [vcall_this]
int * FUN_00dc6730(int *param_1, int *param_2, int *param_3, int param_4)
{
  int *piVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    if ((int *)*param_1 != (int *)0x0) {
      piVar1 = (int *)*param_2;
      *(int *)*param_1 = (int)piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
      }
    }
    *param_1 = *param_1 + 4;
  }
  return param_1;
}

// FUN_00dc6780 @ 0x00dc6780 (SporeApp(V2).c:1551396) [vcall_this]
void FUN_00dc6780(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_3;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x60))((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 100))((void *)(piVar2));
      }
    }
  }
  return;
}

// FUN_00dc7150 @ 0x00dc7150 (SporeApp(V2).c:1551558) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00dc7150_ghidra(void *param_1)
{
  undefined4 stack0xffffff84;
  undefined *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_EDI;
  undefined4 *in_stack_00000018;
  
  piVar2 = (int *)((int)param_1 + 0x34);
  *in_stack_00000018 = 0;
  *(undefined1 *)(in_stack_00000018 + 1) = 0;
  (**(code **)(*piVar2 + 0xc4))((void *)(piVar2), 0,0);
  (**(code **)(*piVar2 + 0xdc))((void *)(piVar2), &stack0xffffff84);
  if ((unaff_EDI != 0) && (*(int *)(unaff_EDI + -4) != 0)) {
    FUN_00f47380(unaff_EDI);
  }
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c10) {
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
    piVar2 = (int *)EA_Audio_GetSystemAT();
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
    }
    uVar3 = FUN_00571f80();
  }
  else {
    uVar3 = (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
    if ((char)uVar3 != '\0') {
      piVar2 = (int *)EA_Audio_GetSystemAT();
      if (piVar2 == (int *)0x0) {
        uVar3 = 0;
      }
      else {
        uVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      }
      uVar3 = FUN_00435ed0(*(undefined4 *)(&DAT_0147c424 + *(int *)((int)param_1 + 0xb20) * 4),uVar3
                          );
    }
  }
  if (*(int *)((int)param_1 + 0xd04) != 0) {
    uVar3 = FUN_00ca03a0(param_1,0x2481db4);
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00dc7300 @ 0x00dc7300 (SporeApp(V2).c:1551606) [ci_lift, regvars, vcall_unknown_this]
void FUN_00dc7300_ghidra(void *param_1)
{
  int *in_stack_00000018;
  
  if (*in_stack_00000018 == 4) {
    FUN_00ca80e0(param_1,0xe);
  }
  if (*in_stack_00000018 == 6) {
    FUN_00ca80e0(param_1,0x11);
  }
  if ((void *)in_stack_00000018[1] != (void *)0x0) {
    FUN_00bff290((void *)in_stack_00000018[1],(int)param_1);
  }
  EA_XHTML_Layout_PickingContext_RemoveCompletedFloats(param_1,1);
  if ((int *)in_stack_00000018[1] != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00dc734a. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)in_stack_00000018[1] + 4))();
    return;
  }
  return;
}

// FUN_00dc76e0 @ 0x00dc76e0 (SporeApp(V2).c:1551792) [vcall_this]
void FUN_00dc76e0(undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)*param_1;
  piVar2 = (int *)param_1[0x16];
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
    }
    param_1[0x16] = piVar1;
    if (piVar2 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00dc7716. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
      return;
    }
  }
  return;
}

// FUN_00dc7730 @ 0x00dc7730 (SporeApp(V2).c:1551817)
#undef DAT_01699ab8
#define DAT_01699ab8 (*(undefined * *)GIMG(0x1699ab8))
undefined4 * FUN_00dc7730(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0147c460;
  *(undefined ***)((int)this + 8) = &PTR_FUN_0147c43c;
  FUN_00b5b690((int)this);
  if (DAT_01699ab8 == this) {
    DAT_01699ab8 = (void *)0x0;
  }
  *(undefined ***)((int)this + 8) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}
#undef DAT_01699ab8
#define DAT_01699ab8 (*(undefined4 * *)GIMG(0x1699ab8))

// FUN_00dc7780 @ 0x00dc7780 (SporeApp(V2).c:1551836)
void FUN_00dc7780(int *param_1, float *param_2)
{
  FUN_00dc6680(param_1,param_2);
  return;
}

// FUN_00dc7940 @ 0x00dc7940 (SporeApp(V2).c:1551926)
float10 FUN_00dc7940(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_00c9f1c0(param_1);
  if (*(int *)(iVar1 + 0x4b8) == 5) {
    piVar2 = FUN_00dc77d0(param_1);
    if (piVar2 != (int *)0x0) {
      return (float10)1;
    }
  }
  return (float10)0;
}

// FUN_00dc7970 @ 0x00dc7970 (SporeApp(V2).c:1551944) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
#undef DAT_0169fa68
#undef DAT_0169fa6c
#undef DAT_0169fa70
#define DAT_0169fa68 (*(undefined4 *)GIMG(0x169fa68))
#define DAT_0169fa6c (*(undefined4 *)GIMG(0x169fa6c))
#define DAT_0169fa70 (*(undefined4 *)GIMG(0x169fa70))
uint FUN_00dc7970_ghidra(void *param_1)
{
  extern uint LAB_00dc7ae5();
  extern uint LAB_00dc7aed();
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float10 fVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float *in_stack_00000018;
  float in_stack_00000020;
  
  pfVar3 = (float *)FUN_00b5b800();
  if ((*(byte *)((int)param_1 + 0x2a4) & 8) != 0) {
    FUN_00ca7250(param_1,"(22) Vehicle Movement Tracking : path failure");
    uVar4 = FUN_00caa900((int)param_1);
    return uVar4 & 0xffffff00;
  }
  in_stack_00000018[1] = in_stack_00000018[1] + in_stack_00000020;
  in_stack_00000018[2] = in_stack_00000020 + in_stack_00000018[2];
  if ((int *)ghidra_f2p(*in_stack_00000018) != (int *)0x0) {
    piVar5 = (int *)(**(code **)(*(int *)ghidra_f2p(*in_stack_00000018) + 0xb8))((void *)ghidra_f2p((*in_stack_00000018)), 0x17f243b);
    pfVar3 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
    if ((char)pfVar3 == '\0') {
      iVar6 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), &PTR_LAB_013f94d4);
      pfVar3 = (float *)0x0;
      if (iVar6 != 0) {
        pfVar3 = (float *)FUN_008e7f80(iVar6);
        if (pfVar3 == (float *)0x2) {
          piVar5 = (int *)ghidra_f2p(*in_stack_00000018);
          if (piVar5 != (int *)0x0) {
            *in_stack_00000018 = 0.0;
            (**(code **)(*piVar5 + 0xc0))((void *)(piVar5));
          }
          pfVar3 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0xec))((void *)((int)param_1 + 0x34));
          *(undefined1 *)(in_stack_00000018 + 3) = 1;
        }
      }
    }
    else {
      piVar5 = (int *)ghidra_f2p(*in_stack_00000018);
      if (piVar5 != (int *)0x0) {
        *in_stack_00000018 = 0.0;
        pfVar3 = (float *)(**(code **)(*piVar5 + 0xc0))((void *)(piVar5));
      }
    }
  }
  if (in_stack_00000018[1] <= 2.0) goto LAB_00dc7aed;
  pfVar7 = (float *)FUN_00dc77d0((int)param_1);
  pfVar3 = (float *)0x0;
  if ((pfVar7 != (float *)0x0) && (pfVar3 = (float *)ghidra_f2p(*in_stack_00000018), pfVar7 != pfVar3)) {
    if (pfVar3 != (float *)0x0) {
      pfVar8 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
      pfVar3 = (float *)(**(code **)((int)*pfVar7 + 0x2c))();
      if (32.0 <= SQRT((*pfVar3 - *pfVar8) * (*pfVar3 - *pfVar8) +
                       (pfVar3[1] - pfVar8[1]) * (pfVar3[1] - pfVar8[1]) +
                       (pfVar3[2] - pfVar8[2]) * (pfVar3[2] - pfVar8[2]))) goto LAB_00dc7ae5;
    }
    pfVar3 = (float *)FUN_00c70110(in_stack_00000018,(int *)pfVar7);
  }
LAB_00dc7ae5: ;
  in_stack_00000018[1] = 0.0;
LAB_00dc7aed: ;
  if (((int *)ghidra_f2p(*in_stack_00000018) != (int *)0x0) && (1.0 < in_stack_00000018[2])) {
    pfVar7 = (float *)(**(code **)(*(int *)ghidra_f2p(*in_stack_00000018) + 0x2c))((void *)ghidra_f2p((*in_stack_00000018)));
    piVar5 = (int *)((int)param_1 + 0x34);
    fVar9 = (float10)(**(code **)(*(int *)ghidra_f2p(*in_stack_00000018) + 0x74))((void *)ghidra_f2p((*in_stack_00000018)));
    fVar10 = (float10)(**(code **)(*piVar5 + 0x74))((void *)(piVar5));
    fVar1 = (float)(fVar10 + (float10)(float)fVar9);
    pfVar3 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
    fVar12 = *pfVar7;
    fVar14 = pfVar7[1];
    fVar16 = pfVar7[2];
    fVar11 = fVar12 - *pfVar3;
    fVar13 = fVar14 - pfVar3[1];
    fVar15 = fVar16 - pfVar3[2];
    if (4.0 <= SQRT(fVar11 * fVar11 + fVar13 * fVar13 + fVar15 * fVar15) - fVar1) {
      pfVar8 = in_stack_00000018 + 4;
      pfVar3 = (float *)FUN_004232c0(pfVar8,(float *)&DAT_0169fa68);
      pfVar2 = DAT_0169fa68;
      if ((char)pfVar3 == '\0') {
        fVar16 = fVar16 - in_stack_00000018[6];
        fVar14 = fVar14 - in_stack_00000018[5];
        fVar12 = fVar12 - *pfVar8;
        if (256.0 < fVar16 * fVar16 + fVar14 * fVar14 + fVar12 * fVar12) {
          *pfVar8 = (float)DAT_0169fa68;
          in_stack_00000018[5] = DAT_0169fa6c;
          in_stack_00000018[6] = DAT_0169fa70;
          pfVar3 = pfVar2;
        }
      }
      else {
        *pfVar8 = *pfVar7;
        in_stack_00000018[5] = pfVar7[1];
        in_stack_00000018[6] = pfVar7[2];
        FUN_00ca97a0(param_1,(int *)pfVar7,0.0,fVar1 + 4.0);
        pfVar3 = (float *)FUN_00c9fb40(param_1,*pfVar7,pfVar7[1],pfVar7[2],fVar1,fVar1 + 8.0);
        *(undefined1 *)(in_stack_00000018 + 3) = 0;
      }
    }
    else if (*(char *)(in_stack_00000018 + 3) == '\0') {
      pfVar3 = (float *)(**(code **)(*piVar5 + 0xec))((void *)(piVar5));
      *(undefined1 *)(in_stack_00000018 + 3) = 1;
    }
    in_stack_00000018[2] = 0.0;
  }
  return CONCAT31((int3)((uint)pfVar3 >> 8),1);
}
#undef DAT_0169fa68
#undef DAT_0169fa6c
#undef DAT_0169fa70
#define DAT_0169fa68 (*(float *)GIMG(0x169fa68))
#define DAT_0169fa6c (*(float *)GIMG(0x169fa6c))
#define DAT_0169fa70 (*(float *)GIMG(0x169fa70))

// FUN_00dc7cc0 @ 0x00dc7cc0 (SporeApp(V2).c:1552065)
#undef DAT_01699ab8
#define DAT_01699ab8 (*(undefined * *)GIMG(0x1699ab8))
void FUN_00dc7cc0(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_0147c4d0;
  param_1[2] = &PTR_FUN_0147c4ac;
  FUN_00ad92d0(param_1 + 0xe);
  iVar1 = param_1[9];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00ae6970(param_1 + 4);
  *param_1 = &PTR_FUN_0147c460;
  param_1[2] = &PTR_FUN_0147c43c;
  FUN_00b5b690((int)param_1);
  if (DAT_01699ab8 == param_1) {
    DAT_01699ab8 = (undefined4 *)0x0;
  }
  *param_1 = &PTR_FUN_013ec458;
  param_1[2] = &PTR_purecall_013eb938;
  return;
}
#undef DAT_01699ab8
#define DAT_01699ab8 (*(undefined4 * *)GIMG(0x1699ab8))

// FUN_00dc7d50 @ 0x00dc7d50 (SporeApp(V2).c:1552091)
undefined4 * FUN_00dc7d50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00dc7cc0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00dc8a60 @ 0x00dc8a60 (SporeApp(V2).c:1552168)
undefined4 * FUN_00dc8a60(void *this, undefined4 *param_1)
{
  size_t _Size;
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *_Dst;
  undefined4 *puVar5;
  
  puVar4 = param_1;
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  if (*(int *)((int)this + 0xc) != 0) {
    _Size = *(int *)((int)this + 8) * 4;
    _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Simulator",0);
    memset(_Dst,0,_Size);
    *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
    *(void **)((int)this + 4) = _Dst;
    param_1 = (undefined4 *)0x0;
    if (puVar4[2] != 0) {
      do {
        puVar3 = (undefined4 *)(*(int *)((int)this + 4) + (int)param_1 * 4);
        for (puVar1 = *(undefined4 **)((int)param_1 * 4 + puVar4[1]); puVar1 != (undefined4 *)0x0;
            puVar1 = (undefined4 *)puVar1[8]) {
          puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Simulator",0);
          if (puVar5 != (undefined4 *)0x0) {
            uVar2 = *puVar1;
            puVar5[1] = puVar1[1];
            *puVar5 = uVar2;
            puVar5[2] = puVar1[2];
            puVar5[3] = puVar1[3];
            puVar5[4] = puVar1[4];
            puVar5[5] = puVar1[5];
            puVar5[6] = puVar1[6];
            puVar5[7] = puVar1[7];
          }
          puVar5[8] = 0;
          *puVar3 = puVar5;
          puVar3 = puVar5 + 8;
        }
        param_1 = (undefined4 *)((int)param_1 + 1);
      } while (param_1 < (undefined4 *)puVar4[2]);
    }
    return this;
  }
  *(undefined4 *)((int)this + 8) = 1;
  *(undefined4 **)((int)this + 4) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  return this;
}

// FUN_00dc8ba0 @ 0x00dc8ba0 (SporeApp(V2).c:1552228)
void FUN_00dc8ba0(void *this, int param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)((int)this + 0x10);
  uVar2 = *(undefined4 *)((int)this + 0x14);
  uVar3 = *(undefined4 *)((int)this + 0x18);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 0x14) = uVar2;
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  uVar1 = *(undefined4 *)((int)this + 4);
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = uVar1;
  uVar1 = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = uVar1;
  uVar1 = *(undefined4 *)((int)this + 0xc);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  return;
}

// FUN_00dc8c50 @ 0x00dc8c50 (SporeApp(V2).c:1552277) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00dc8c50_ghidra(void *this, void *param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  FUN_00ca0000(param_1,(int *)0x0);
  cVar2 = (**(code **)(*(int *)this + 0x2c))((void *)(this));
  if (cVar2 == '\0') {
    piVar1 = *(int **)((int)this + 0x54);
    piVar3 = *(int **)((int)this + 0x50);
    if (piVar3 != piVar1) {
      do {
        if ((void *)*piVar3 == param_1) break;
        piVar3 = piVar3 + 1;
      } while (piVar3 != piVar1);
      if (piVar3 != piVar1) {
        if (piVar3 + 1 < *(int **)((int)this + 0x54)) {
          FUN_006782c0(piVar3 + 1,*(int **)((int)this + 0x54),piVar3);
        }
        *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + -4;
        if ((int *)**(int **)((int)this + 0x54) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)this + 0x54) + 4))();
        }
      }
    }
    iVar5 = (*(int *)((int)this + 0x80) - *(int *)((int)this + 0x7c)) / 0x178;
    if (0 < iVar5) {
      iVar6 = 0;
      do {
        if (param_1 == (void *)0x0) {
          uVar4 = 0;
        }
        else {
          uVar4 = (int)param_1 + 0x34;
        }
        FUN_00afedf0((void *)(*(int *)((int)this + 0x7c) + iVar6),uVar4);
        iVar6 = iVar6 + 0x178;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  return;
}

// FUN_00dc8d10 @ 0x00dc8d10 (SporeApp(V2).c:1552328) [vcall_this]
void FUN_00dc8d10(void *this, int *param_1, void *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  size_t sVar8;
  
  pvVar5 = param_2;
  if ((void *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    iVar3 = *(int *)((int)this + 4) - *(int *)this >> 2;
    uVar6 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar6 = 1;
    }
    uVar4 = iVar3 + (int)param_2;
    if (uVar4 < uVar6) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar4 * 4,"Simulator",0);
    }
    piVar2 = param_1;
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar7 = memcpy(param_2,*(void **)this,sVar8);
    piVar1 = (int *)((int)pvVar7 + ((int)sVar8 >> 2) * 4);
    FUN_00b0ce40(piVar1,(int)pvVar5,param_3);
    sVar8 = *(int *)((int)this + 4) - (int)piVar2;
    pvVar5 = memcpy(piVar1 + (int)pvVar5,piVar2,sVar8);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar4 * 4);
  }
  else if (param_2 != (void *)0x0) {
    param_3 = (int *)*param_3;
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 0x60))((void *)(param_3));
    }
    piVar1 = *(int **)((int)this + 4);
    pvVar7 = (void *)(*(int *)((int)this + 4) - (int)param_1 >> 2);
    if (pvVar5 < pvVar7) {
      FUN_00dc6730((int *)&param_2,piVar1 + -(int)pvVar5,piVar1,(int)piVar1);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar5 * 4;
      FUN_00ae68d0((int)param_1,(int)(piVar1 + -(int)pvVar5),piVar1);
      FUN_00dc6780(piVar2,piVar2 + (int)pvVar5,(int *)&param_3);
    }
    else {
      FUN_00b0ce40(piVar1,(int)pvVar5 - (int)pvVar7,(int *)&param_3);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar5 - (int)pvVar7) * 4;
      FUN_00dc6730((int *)&param_1,param_1,piVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar7 * 4;
      FUN_00dc6780(piVar2,piVar1,(int *)&param_3);
    }
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 100))((void *)(param_3));
      return;
    }
  }
  return;
}

// FUN_00dc8ed0 @ 0x00dc8ed0 (SporeApp(V2).c:1552404) [frame]
undefined4 * FUN_00dc8ed0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FARR(undefined1, [4], 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  if (this != param_1) {
    FUN_00dc8a60(local_20,param_1);
    FUN_00dc8ba0(this,(int)local_20);
    FUN_00ba2980(local_1c,local_18);
    local_14 = 0;
    if (1 < local_18) {
      FUN_00f47380(local_1c);
    }
  }
  return this;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_00dc9680 @ 0x00dc9680 (SporeApp(V2).c:1552722) [vcall_this]
#undef DAT_016a0058
#define DAT_016a0058 (*(undefined4 *)GIMG(0x16a0058))
void FUN_00dc9680(int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  if (DAT_016a005c < DAT_016a0060) {
    piVar1 = DAT_016a005c + 1;
    if (DAT_016a005c != (int *)0x0) {
      *DAT_016a005c = (int)piVar2;
      DAT_016a005c = piVar1;
      if (piVar2 == (int *)0x0) {
        return;
      }
      (**(code **)*piVar2)((void *)(piVar2));
      piVar1 = DAT_016a005c;
    }
  }
  else {
    FUN_00aea5d0(&DAT_016a0058,DAT_016a005c,(int *)&param_1);
    piVar2 = param_1;
    piVar1 = DAT_016a005c;
  }
  DAT_016a005c = piVar1;
  if (piVar2 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00dc96e2. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  return;
}
#undef DAT_016a0058
#define DAT_016a0058 (*(int * *)GIMG(0x16a0058))

// Node96f0 @ 0x00dc96f0 (SporeApp(V2).c:1552761) [ci_lift, regvars, vcall_this]
void FUN_00dc96f0_ghidra(void *param_1)
{
  int *this;
  char cVar1;
  float *pfVar2;
  int *in_stack_00000018;
  
  this = (int *)*in_stack_00000018;
  if (this != (int *)0x0) {
    cVar1 = (**(code **)(*this + 0x2c))((void *)(this));
    if (cVar1 == '\0') {
      FUN_00dc8c50(this,param_1);
    }
  }
  if ((int *)*in_stack_00000018 != (int *)0x0) {
    (**(code **)(*(int *)*in_stack_00000018 + 4))((void *)(*in_stack_00000018));
  }
  (**(code **)(*(int *)((int)param_1 + 0x508) + 0x50))((void *)((int)param_1 + 0x508), 0);
  (**(code **)(*(int *)((int)param_1 + 0x34) + 0xc4))((void *)((int)param_1 + 0x34), 0,0);
  pfVar2 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
  FUN_00ca33b0(param_1,pfVar2);
  FUN_00c9ee50((int)param_1);
  return;
}

// FUN_00dcc0a0 @ 0x00dcc0a0 (SporeApp(V2).c:1553070) [ci_lift, frame, partial_var, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_00dcc0a0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000018;
  int iVar1;
  undefined4 in_EAX;
  float *pfVar2;
  void *this;
  undefined4 uVar3;
  uint uVar4;
  undefined4 unaff_EBX;
  float unaff_EBP;
  float10 fVar5;
  char cStack00000018;
  float in_stack_00000020;
  float *pfVar6;
  float fVar7;
  float fVar8;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = cStack00000018;
  if ((*(byte *)((int)param_1 + 0x2a4) & 8) != 0) {
    fVar8 = 8.0;
    *(undefined1 *)(cStack00000018 + 0x21) = 1;
    fVar7 = 1.0;
    pfVar2 = (float *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
    pfVar6 = &local_c;
    this = (void *)FUN_00b3d350();
    FUN_00b81780(this,pfVar6,pfVar2,fVar7,fVar8);
LAB_00dcc0f1: ;
    iVar1 = *(int *)((int)param_1 + 0x34);
    fVar5 = (float10)(**(code **)(iVar1 + 0x74))();
    (**(code **)(iVar1 + 0xe4))(&local_c,(float)fVar5);
    fVar5 = (float10)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x74))((void *)((int)param_1 + 0x34));
    uVar3 = FUN_00c9fb40(param_1,unaff_EBP,unaff_EBX,local_c,0,(float)fVar5);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  if (*(char *)(cStack00000018 + 0x20) == '\0') {
    uVar3 = FUN_00c42e20((int *)((int)param_1 + 0x34));
    if (((char)uVar3 == '\0') && (*(float *)(iVar1 + 4) <= 120.0)) {
      *(float *)(iVar1 + 4) = *(float *)(iVar1 + 4) + in_stack_00000020;
      uVar4 = FUN_00dc95b0(param_1);
      return uVar4;
    }
    *(undefined1 *)(iVar1 + 0x20) = 1;
    if (*(char *)(iVar1 + 0x21) != '\0') {
      *(undefined1 *)(iVar1 + 0x21) = 0;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar4 = FUN_00d99630((uint *)((int)param_1 + 0xb04),(int *)((int)param_1 + 0xb08),
                         &stack0x00000018,(*(int *)(iVar1 + 0xc) - *(int *)(iVar1 + 8)) / 0xc,
                         *(int *)(iVar1 + 0x1c));
    if ((char)uVar4 == '\0') {
      *(int *)((int)param_1 + 0xb00) = *(int *)((int)param_1 + 0xb00) + 1;
      *(uint *)((int)param_1 + 0xb04) = 0;
      *(int *)((int)param_1 + 0xb08) = 1;
      return uVar4;
    }
    if (cStack00000018 == '\x01') {
      fVar5 = (float10)FUN_00572a10(0.1,0.3);
      *(float *)(iVar1 + 4) = (float)fVar5;
      uVar3 = FUN_00dc45a0((int)param_1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    *(undefined4 *)(iVar1 + 4) = 0;
    in_EAX = FUN_00dc45a0((int)param_1);
  }
  else {
    fVar7 = *(float *)(cStack00000018 + 4) - in_stack_00000020;
    *(float *)(cStack00000018 + 4) = fVar7;
    if ((fVar7 <= 0.0) || (*(int *)((int)param_1 + 0xb1c) == 2)) {
      *(undefined1 *)(cStack00000018 + 0x20) = 0;
      *(undefined4 *)(cStack00000018 + 4) = 0;
      local_c = *(float *)(*(int *)(cStack00000018 + 8) + *(int *)((int)param_1 + 0xb04) * 0xc);
      iVar1 = *(int *)(cStack00000018 + 8) + *(int *)((int)param_1 + 0xb04) * 0xc;
      local_8 = *(undefined4 *)(iVar1 + 4);
      local_4 = *(undefined4 *)(iVar1 + 8);
      goto LAB_00dcc0f1;
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00dcc2c0 @ 0x00dcc2c0 (SporeApp(V2).c:1553156)
void FUN_00dcc2c0(int param_1)
{
  void *this;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  FUN_00b48e40((void *)(param_1 + 0x38),*(int **)(param_1 + 0x38),*(int **)(param_1 + 0x3c));
  iVar2 = 0;
  iVar1 = *(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) >> 2;
  if (0 < iVar1) {
    do {
      piVar3 = *(int **)(*(int *)(param_1 + 0x10) + iVar2 * 4);
      this = (void *)FUN_00b3d300();
      FUN_00b225d0(this,piVar3);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

// FUN_00dcc300 @ 0x00dcc300 (SporeApp(V2).c:1553180)
void FUN_00dcc300(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)((int)this + 0x28);
  piVar2 = *(int **)((int)this + 0x24);
  if (piVar2 != piVar1) {
    do {
      if (*piVar2 == param_1) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar1);
    if (piVar2 != piVar1) {
      return;
    }
  }
  if (piVar1 < *(int **)((int)this + 0x2c)) {
    *(int **)((int)this + 0x28) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_1;
      return;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x24),piVar1,&param_1);
  }
  return;
}

// FUN_00dcc5c0 @ 0x00dcc5c0 (SporeApp(V2).c:1553331)
#undef DAT_01699ab8
#define DAT_01699ab8 (*(undefined * *)GIMG(0x1699ab8))
void FUN_00dcc5c0(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 0xb20);
  if (DAT_01699ab8 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/SimSingleton",0);
    if (puVar2 == (undefined4 *)0x0) {
      DAT_01699ab8 = (undefined4 *)0x0;
    }
    else {
      DAT_01699ab8 = FUN_00dc7d70(puVar2);
    }
  }
  FUN_00dcc300(DAT_01699ab8,*(int *)(&DAT_0147c700 + iVar1 * 4));
  return;
}
#undef DAT_01699ab8
#define DAT_01699ab8 (*(undefined4 * *)GIMG(0x1699ab8))

// FUN_00dcd220 @ 0x00dcd220 (SporeApp(V2).c:1553633) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
undefined4 FUN_00dcd220_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  extern undefined4 _DAT_00000004;
  extern undefined4 _DAT_00000008;
  extern undefined4 _DAT_0000000c;
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  void *this;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *in_stack_00000018;
  float *pfVar10;
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FARR(undefined1, [12], 0x18)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  if (in_stack_00000018 != (undefined4 *)0x0) {
    *in_stack_00000018 = 0;
    in_stack_00000018[1] = 0;
    in_stack_00000018[2] = 0;
    in_stack_00000018[3] = 0;
    in_stack_00000018[4] = 0;
    *(undefined1 *)((int)in_stack_00000018 + 0x21) = 0;
  }
  iVar4 = FUN_006c0200(param_1);
  if (iVar4 == 0) {
    puVar3 = (undefined4 *)in_stack_00000018[3];
    if (puVar3 < (undefined4 *)in_stack_00000018[4]) {
      in_stack_00000018[3] = puVar3 + 3;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = _DAT_00000004;
        puVar3[1] = _DAT_00000008;
        puVar3[2] = _DAT_0000000c;
      }
    }
    else {
      FUN_004b5ad0(in_stack_00000018 + 2,puVar3,(undefined4 *)&DAT_00000004);
    }
    iVar4 = (**(code **)(*(int *)(param_1 + 0x34) + 0x5c))((void *)(param_1 + 0x34), local_18);
    fVar1 = *(float *)(iVar4 + 4);
    fVar2 = *(float *)(iVar4 + 8);
    pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
    fStack_24 = *pfVar6 + fVar1 * 64.0;
    fStack_20 = pfVar6[1] + fVar2 * 64.0;
    fStack_1c = pfVar6[2] + fStack_28;
    pfVar6 = &fStack_24;
    pfVar10 = afStack_c;
    this = (void *)FUN_00b3d350();
    puVar7 = (undefined4 *)FUN_00b815a0(this,pfVar10,pfVar6);
    puVar3 = (undefined4 *)in_stack_00000018[3];
    if (puVar3 < (undefined4 *)in_stack_00000018[4]) {
      in_stack_00000018[3] = puVar3 + 3;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *puVar7;
        puVar3[1] = puVar7[1];
        puVar3[2] = puVar7[2];
      }
    }
    else {
      FUN_004b5ad0(in_stack_00000018 + 2,puVar3,puVar7);
    }
  }
  else {
    puVar3 = (undefined4 *)in_stack_00000018[3];
    if (puVar3 < (undefined4 *)in_stack_00000018[4]) {
      in_stack_00000018[3] = puVar3 + 3;
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *(undefined4 *)(iVar4 + 4);
        puVar3[1] = *(undefined4 *)(iVar4 + 8);
        puVar3[2] = *(undefined4 *)(iVar4 + 0xc);
      }
    }
    else {
      FUN_004b5ad0(in_stack_00000018 + 2,puVar3,(undefined4 *)(iVar4 + 4));
    }
    iVar9 = *(int *)(*(int *)(DAT_016c7aa4 + 0x78) + 0xb8) * 0x34;
    iVar5 = iVar9 + *(int *)(iVar4 + 0x28);
    FUN_00510350(in_stack_00000018 + 2,(undefined4 *)in_stack_00000018[3],
                 *(undefined4 **)(iVar5 + 0x1c),*(undefined4 **)(iVar5 + 0x20));
    iVar5 = FUN_00c9f1c0(param_1);
    if (*(int *)(iVar5 + 0x4b8) == 4) {
      in_stack_00000018[7] = (*(int *)(iVar9 + 0x30 + *(int *)(iVar4 + 0x28)) != 2) - 1 & 2;
      goto LAB_00dcd40b;
    }
    if (*(int *)(iVar5 + 0x4b8) == 6) {
      in_stack_00000018[7] = 1;
      goto LAB_00dcd40b;
    }
  }
  in_stack_00000018[7] = 0;
LAB_00dcd40b: ;
  *(undefined1 *)(in_stack_00000018 + 8) = 1;
  uVar8 = (**(code **)(*(int *)(param_1 + 0x34) + 0xec))((void *)(param_1 + 0x34));
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef local_18
#undef afStack_c
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00dcd590 @ 0x00dcd590 (SporeApp(V2).c:1553820) [vcall_this]
int * FUN_00dcd590(void *this, int *param_1)
{
  int *piVar1;
  
  *(int *)this = (int)this + 0x18;
  *(int *)((int)this + 4) = (int)this + 0x18;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(int *)((int)this + 8) = (int)this + 0x38;
  FUN_00db5b30(this,param_1);
  FUN_00dc8a60((void *)((int)this + 0x38),param_1 + 0xe);
  piVar1 = (int *)param_1[0x16];
  *(int **)((int)this + 0x58) = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x17];
  *(int **)((int)this + 0x5c) = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x18];
  *(int **)((int)this + 0x60) = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
  }
  *(int *)((int)this + 100) = param_1[0x19];
  *(int *)((int)this + 0x68) = param_1[0x1a];
  *(int *)((int)this + 0x6c) = param_1[0x1b];
  *(int *)((int)this + 0x70) = param_1[0x1c];
  *(int *)((int)this + 0x74) = param_1[0x1d];
  *(int *)((int)this + 0x78) = param_1[0x1e];
  *(int *)((int)this + 0x7c) = param_1[0x1f];
  *(int *)((int)this + 0x80) = param_1[0x20];
  *(int *)((int)this + 0x84) = param_1[0x21];
  *(int *)((int)this + 0x88) = param_1[0x22];
  *(int *)((int)this + 0x8c) = param_1[0x23];
  *(int *)((int)this + 0x90) = param_1[0x24];
  *(int *)((int)this + 0x94) = param_1[0x25];
  *(char *)((int)this + 0x98) = (char)param_1[0x26];
  *(int *)((int)this + 0x9c) = param_1[0x27];
  FUN_00c278e0((void *)((int)this + 0xa0),param_1 + 0x28);
  FUN_00c278e0((void *)((int)this + 0x104),param_1 + 0x41);
  *(int *)((int)this + 0x168) = param_1[0x5a];
  *(int *)((int)this + 0x16c) = param_1[0x5b];
  *(int *)((int)this + 0x170) = param_1[0x5c];
  *(int *)((int)this + 0x174) = param_1[0x5d];
  return this;
}

// FUN_00dcd6e0 @ 0x00dcd6e0 (SporeApp(V2).c:1553872)
void * FUN_00dcd6e0(int *param_1, int *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00dcd590(param_3,param_1);
    }
    param_1 = param_1 + 0x5e;
    param_3 = (void *)((int)param_3 + 0x178);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00dcea90 @ 0x00dcea90 (SporeApp(V2).c:1554254) [vcall_this]
void * FUN_00dcea90(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  FUN_00db5b30(this,param_1);
  FUN_00dc8ed0((void *)((int)this + 0x38),param_1 + 0xe);
  piVar1 = (int *)param_1[0x16];
  piVar2 = *(int **)((int)this + 0x58);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
    }
    *(int **)((int)this + 0x58) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
    }
  }
  piVar1 = (int *)param_1[0x17];
  piVar2 = *(int **)((int)this + 0x5c);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
    }
    *(int **)((int)this + 0x5c) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
    }
  }
  piVar1 = (int *)param_1[0x18];
  piVar2 = *(int **)((int)this + 0x60);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xbc))((void *)(piVar1));
    }
    *(int **)((int)this + 0x60) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
    }
  }
  *(int *)((int)this + 100) = param_1[0x19];
  *(int *)((int)this + 0x68) = param_1[0x1a];
  *(int *)((int)this + 0x6c) = param_1[0x1b];
  *(int *)((int)this + 0x70) = param_1[0x1c];
  *(int *)((int)this + 0x74) = param_1[0x1d];
  *(int *)((int)this + 0x78) = param_1[0x1e];
  *(int *)((int)this + 0x7c) = param_1[0x1f];
  *(int *)((int)this + 0x80) = param_1[0x20];
  *(int *)((int)this + 0x84) = param_1[0x21];
  *(int *)((int)this + 0x88) = param_1[0x22];
  *(int *)((int)this + 0x8c) = param_1[0x23];
  *(int *)((int)this + 0x90) = param_1[0x24];
  *(int *)((int)this + 0x94) = param_1[0x25];
  *(char *)((int)this + 0x98) = (char)param_1[0x26];
  *(int *)((int)this + 0x9c) = param_1[0x27];
  FUN_00d5d4b0((void *)((int)this + 0xa0),param_1 + 0x28);
  FUN_00d5d4b0((void *)((int)this + 0x104),param_1 + 0x41);
  *(int *)((int)this + 0x168) = param_1[0x5a];
  *(int *)((int)this + 0x16c) = param_1[0x5b];
  *(int *)((int)this + 0x170) = param_1[0x5c];
  *(int *)((int)this + 0x174) = param_1[0x5d];
  return this;
}

// FUN_00dcec20 @ 0x00dcec20 (SporeApp(V2).c:1554321)
void * FUN_00dcec20(int *param_1, int *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00dcea90(param_3,param_1);
    param_1 = param_1 + 0x5e;
    param_3 = (void *)((int)param_3 + 0x178);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00dcec60 @ 0x00dcec60 (SporeApp(V2).c:1554337)
void * FUN_00dcec60(int *param_1, int *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x5e;
    param_3 = (void *)((int)param_3 + -0x178);
    FUN_00dcea90(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_00dceca0 @ 0x00dceca0 (SporeApp(V2).c:1554353) [code_label, frame, vcall_this]
int * FUN_00dceca0(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ace0f0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00dced6f();
  undefined4 *this;
  int iVar1;
  void *this_00;
  char *pcVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
#define local_c GHIDRA_FARR(int *, [2], 0xc)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  this = (undefined4 *)(param_1 + 0x38);
  FUN_00b48e40(this,(int *)*this,*(int **)(param_1 + 0x3c));
  this_00 = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace0f0,&LAB_00b1e500,0x18eb45e);
  piVar5 = *(int **)(pcVar2 + 8);
  piVar4 = *(int **)(pcVar2 + 4);
  piVar3 = (int *)(pcVar2 + 4);
  local_4 = piVar5;
  if (piVar4 != piVar5) {
    do {
      iVar1 = *piVar4;
      if (((iVar1 != 0) && (*(char *)(iVar1 + 0x135) != '\0')) &&
         (piVar3 = (int *)FUN_00c0c0e0(iVar1), (char)piVar3 != '\0')) {
        piVar6 = (int *)(iVar1 + 0xc0);
        local_c[0] = piVar6;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 0xbc))((void *)(piVar6));
          piVar5 = local_4;
        }
        piVar3 = *(int **)(param_1 + 0x3c);
        if (piVar3 < *(int **)(param_1 + 0x40)) {
          *(int **)(param_1 + 0x3c) = piVar3 + 1;
          if (piVar3 != (int *)0x0) {
            *piVar3 = (int)piVar6;
            if (piVar6 == (int *)0x0) goto LAB_00dced6f;
            piVar3 = (int *)(**(code **)(*piVar6 + 0xbc))((void *)(piVar6));
          }
        }
        else {
          piVar3 = (int *)FUN_00bab900(this,piVar3,(int *)local_c);
          piVar6 = local_c[0];
        }
        if (piVar6 != (int *)0x0) {
          piVar3 = (int *)(**(code **)(*piVar6 + 0xc0))((void *)(piVar6));
        }
      }
LAB_00dced6f: ;
      piVar4 = piVar4 + 1;
    } while (piVar4 != piVar5);
  }
  return piVar3;
}
#undef local_c
#undef local_4

// FUN_00dced90 @ 0x00dced90 (SporeApp(V2).c:1554412)
void FUN_00dced90(int param_1)
{
  FUN_00dceca0(param_1);
  *(undefined4 *)(param_1 + 0x50) = 1000;
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}

// FUN_00dcf110 @ 0x00dcf110 (SporeApp(V2).c:1554558)
void * FUN_00dcf110(void *this, void *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = FUN_00dcec20(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 0x5e) {
    FUN_00afbde0(piVar2);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x51b3bea3) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 8) - (iVar3 >> 0x1f)) * 0x178;
  return param_1;
}

// FUN_00dcf180 @ 0x00dcf180 (SporeApp(V2).c:1554578)
void FUN_00dcf180(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 0x5e;
    }
    if (piVar1 != (int *)0x0) {
      FUN_00dcd590(piVar1,piVar1 + -0x5e);
    }
    FUN_00dcec60(param_1,(int *)((int)*(void **)((int)this + 4) + -0x178),*(void **)((int)this + 4))
    ;
    FUN_00dcea90(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x178;
    return;
  }
  local_4 = ((int)piVar1 - *(int *)this) / 0x178;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00dcf242;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x178,"Simulator",0);
LAB_00dcf242: ;
  piVar1 = *(int **)this;
  this_00 = FUN_00dcd6e0(piVar1,param_1,local_8);
  FUN_00dc4cc0(piVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00dcd590(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  pvVar3 = FUN_00dcd6e0(param_1,piVar1,(void *)((int)this_00 + 0x178));
  FUN_00dc4cc0(param_1,piVar1,(int)this_00 + 0x178);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x178 + (int)local_8);
  return;
}

// FUN_00dcfc40 @ 0x00dcfc40 (SporeApp(V2).c:1554636)
void FUN_00dcfc40(int param_1)
{
  int iVar1;
  
  FUN_00e25bd0((void *)(param_1 + 0x50),*(int **)(param_1 + 0x50),*(int **)(param_1 + 0x54));
  FUN_00eb6280(*(undefined4 **)(param_1 + 0x40));
  iVar1 = param_1 + 0x38;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x3c) = iVar1;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  FUN_00dcf110((undefined4 *)(param_1 + 0x7c),*(void **)(param_1 + 0x7c),*(int **)(param_1 + 0x80));
  return;
}

// FUN_00dd0180 @ 0x00dd0180 (SporeApp(V2).c:1554832) [vcall_this]
void FUN_00dd0180(int param_1)
{
  int iVar1;
  int *piVar2;
  char cVar3;
  
  FUN_00e25bd0((void *)(param_1 + 0x50),*(int **)(param_1 + 0x50),*(int **)(param_1 + 0x54));
  FUN_00eb6280(*(undefined4 **)(param_1 + 0x40));
  iVar1 = param_1 + 0x38;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x3c) = iVar1;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  FUN_00dcf110((undefined4 *)(param_1 + 0x7c),*(void **)(param_1 + 0x7c),*(int **)(param_1 + 0x80));
  if (*(int **)(param_1 + 0x94) != (int *)0x0) {
    cVar3 = (**(code **)(**(int **)(param_1 + 0x94) + 0x2c))((void *)(*(int *)(param_1 + 0x94)));
    if (cVar3 == '\0') {
      FUN_00be3230(*(void **)(param_1 + 0x94),*(int *)(param_1 + 0x78));
    }
  }
  piVar2 = *(int **)(param_1 + 0x94);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x94) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00dc6530(param_1);
  piVar2 = *(int **)(param_1 + 0xa0);
  *(undefined4 *)(param_1 + 0xa0) = 0;
  if (piVar2 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00dd021f. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    return;
  }
  return;
}

// FUN_00dd0550 @ 0x00dd0550 (SporeApp(V2).c:1555044)
undefined4 FUN_00dd0550(int param_1)
{
  void *this;
  undefined4 uVar1;
  
  this = (void *)FUN_00b3d2a0();
  if ((this != (void *)0x0) && (*(uint *)(param_1 + 0x80) != 0)) {
    uVar1 = FUN_00ba6dc0(this,*(uint *)(param_1 + 0x80));
    return uVar1;
  }
  return 0;
}

// FUN_00dd06a0 @ 0x00dd06a0 (SporeApp(V2).c:1555060)
uint FUN_00dd06a0(int param_1)
{
  undefined4 uVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x84) == 1) {
    return (-(uint)(*(int *)(param_1 + 0x88) != 2) & 0xff577f34) - 0xfbb;
  }
  if (*(int *)(param_1 + 0x88) != -0xa89087) {
    uVar1 = FUN_00b6e250();
    if ((char)uVar1 != '\0') {
      uVar2 = FUN_00b6f0d0(*(uint *)(param_1 + 0x88));
      return uVar2;
    }
  }
  return 0xff576f79;
}

// FUN_00dd07f0 @ 0x00dd07f0 (SporeApp(V2).c:1555081)
void FUN_00dd07f0(int param_1)
{
  char cVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  
  iVar2 = *(int *)(param_1 + 0x98);
  if (iVar2 != 0) {
    if (*(int *)(*(int *)(iVar2 + 0xc) + 0x10) == 6) {
      *(undefined4 *)(param_1 + 0x8c) = 0xfffffffe;
      return;
    }
    *(undefined4 *)(param_1 + 0x8c) = 3;
    iVar2 = *(int *)(*(int *)(iVar2 + 0xc) + 0x20);
    if (iVar2 == -1) {
      *(undefined4 *)(param_1 + 0x8c) = 0xfffffffd;
      return;
    }
    iVar4 = 4;
    switch(*(undefined4 *)(param_1 + 0x84)) {
    case 1: ;
      switch(iVar2) {
      case 0: ;
      case 3: ;
switchD_00dd08a3_caseD_2: ;
        *(undefined4 *)(param_1 + 0x8c) = 3;
        return;
      case 1: ;
        *(undefined4 *)(param_1 + 0x8c) = 2;
        return;
      case 2: ;
switchD_00dd08a3_caseD_1: ;
        *(undefined4 *)(param_1 + 0x8c) = 1;
        return;
      case 4: ;
        goto switchD_00dd08a3_caseD_3;
      case 5: ;
switchD_00dd08a3_caseD_0: ;
        *(undefined4 *)(param_1 + 0x8c) = 0;
        return;
      case 6: ;
      case 7: ;
        piVar5 = (int *)(param_1 + 4);
        iVar2 = FUN_00401090();
        piVar3 = (int *)FUN_004df400(iVar2);
        cVar1 = FUN_004eb930(piVar3,piVar5);
        *(uint *)(param_1 + 0x8c) = (-(uint)(cVar1 != '\0') & 0x7ffffffa) + 5;
        return;
      default: ;
        break;
      }
    case 2: ;
    case 4: ;
    case 5: ;
      switch(iVar2) {
      case 0: ;
        goto switchD_00dd08a3_caseD_0;
      case 1: ;
        goto switchD_00dd08a3_caseD_1;
      case 2: ;
        goto switchD_00dd08a3_caseD_2;
      case 3: ;
        break;
      case 4: ;
        iVar4 = (-(uint)(*(int *)(param_1 + 0x88) != 0x53dbcf1) & 0x80000006) + 0x7fffffff;
        break;
      default: ;
        goto switchD_00dd084b_caseD_3;
      }
switchD_00dd08a3_caseD_3: ;
      *(int *)(param_1 + 0x8c) = iVar4;
    }
  }
switchD_00dd084b_caseD_3: ;
  return;
}

// FUN_00dd0b50 @ 0x00dd0b50 (SporeApp(V2).c:1555163)
undefined4 * FUN_00dd0b50(undefined4 *param_1)
{
  FUN_00642100(param_1);
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x26] = 0;
  *param_1 = &PTR_FUN_0147c9f0;
  param_1[4] = &PTR_FUN_0147c9e0;
  param_1[5] = &PTR_LAB_0147cc70;
  param_1[0x20] = 0xffffffff;
  param_1[0x23] = 0x7fffffff;
  param_1[0x24] = 0xbf800000;
  return param_1;
}

// FUN_00dd0bc0 @ 0x00dd0bc0 (SporeApp(V2).c:1555183)
undefined4 * FUN_00dd0bc0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0147c9f0;
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_0147c9e0;
  *(undefined ***)((int)this + 0x14) = &PTR_LAB_0147cc70;
  FUN_00642190(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00dd0ca0 @ 0x00dd0ca0 (SporeApp(V2).c:1555198)
undefined4 * FUN_00dd0ca0(undefined4 *param_1)
{
  FUN_00dd0b50(param_1);
  *param_1 = &PTR_FUN_0147cba8;
  param_1[4] = &PTR_FUN_0147cb98;
  param_1[5] = &PTR_LAB_0147cb88;
  FUN_006b5060(param_1 + 0x27);
  return param_1;
}
